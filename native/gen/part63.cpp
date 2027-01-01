#include "game.hpp"
// plate 11442
Value w99(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9352 = c[0]; Value y_9353 = c[1]; Value t1031 = c[2]; if (t1031.undef()) t1031 = TX(121); Value t_9354 = t1031; Value t1032 = c[3]; if (t1032.undef()) t1032 = Value(0.0); Value x_9355 = t1032; Value col_9356 = c[4]; 
const Value t1033 = listOf(element(G.plateOf_463, t_9354)); Value w_9357 = element(t1033, 0.0); Value h4_9358 = element(t1033, 1.0);
(void)({ const Value t1034 = P15_9352; ({ const Value t1035[] = {x_9355, y_9353, w_9357, h4_9358}; invoke(t1034, NM(136), SITE(477), t1035, uint32_t(4)); }); });
if (truthy(col_9356)) {
(void)({ const Value t1036 = P15_9352; ({ const Value t1037[] = {({ const Value t1038[] = {Value(((num(x_9355) - (num(w_9357) / 2.0)) + 0.6)), Value(((num(y_9353) - (num(h4_9358) / 2.0)) + 0.6)), Value((num(add(x_9355, Value((num(w_9357) / 2.0)))) - 0.6)), Value((num(add(y_9353, Value((num(h4_9358) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx3_445, undefined, t1038, uint32_t(5)); }), col_9356}; invoke(t1036, NM(116), SITE(478), t1037, uint32_t(2)); }); });
}
(void)({ const Value t1039 = P15_9352; ({ const Value t1040[] = {({ const Value t1041[] = {Value((num(x_9355) - (num(w_9357) / 2.0))), Value((num(y_9353) - (num(h4_9358) / 2.0))), add(x_9355, Value((num(w_9357) / 2.0))), add(y_9353, Value((num(h4_9358) / 2.0)))}; call(G.bx3_445, undefined, t1041, uint32_t(4)); }), Value((num(y_9353) - (num(h4_9358) / 2.0))), add(y_9353, Value((num(h4_9358) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1039, NM(127), SITE(479), t1040, uint32_t(4)); }); });
return undefined;
}
// drawHead 19792
Value f195(Value c2_10048, Value J4_10049, Value w_10050, Value o_10051) { Globals& G = *now_; if (missing(o_10051)) o_10051 = Value(object()); 
(void)({ const Value t2751 = c2_10048; invoke(t2751, NM(35), SITE(1264), nullptr, uint32_t(0)); });
(void)({ const Value t2752 = c2_10048; ({ const Value t2753[] = {element(get(J4_10049, NM(255), SITE(1265)), 0.0), element(get(J4_10049, NM(255), SITE(1266)), 1.0)}; invoke(t2752, NM(187), SITE(1267), t2753, uint32_t(2)); }); });
(void)({ const Value t2754 = c2_10048; ({ const Value t2755[] = {({ Value t2757 = get(J4_10049, NM(256), SITE(1268)); add(t2757, ({ const Value t2756 = get(o_10051, NM(278), SITE(1269)); truthy(t2756) ? t2756 : Value(0.0); })); })}; invoke(t2754, NM(279), SITE(1270), t2755, uint32_t(1)); }); });
Value F6_10052 = call(G.FACE_648, undefined, nullptr, uint32_t(0));
if (truthy(get(o_10051, NM(280), SITE(1271)))) {
{
(void)({ const Value t2758 = c2_10048; ({ const Value t2759[] = {Value(0.94), Value(0.94)}; invoke(t2758, NM(188), SITE(1272), t2759, uint32_t(2)); }); });
(void)f196(element(get(o_10051, NM(280), SITE(1273)), 0.0), o_10051, c2_10048);
(void)({ Value t2760 = element(get(o_10051, NM(280), SITE(1274)), 0.0); f197(t2760, get(w_10050, NM(281), SITE(1275)), o_10051, c2_10048); });
if (!truthy(get(o_10051, NM(212), SITE(1276)))) {
(void)({ Value t2761 = element(get(o_10051, NM(280), SITE(1277)), 1.0); f197(t2761, get(o_10051, NM(228), SITE(1278)), o_10051, c2_10048); });
}
}
} else {
{
(void)f196(get(F6_10052, NM(255), SITE(1279)), o_10051, c2_10048);
if (truthy(get(o_10051, NM(282), SITE(1280)))) {
(void)({ Value t2762 = get(F6_10052, NM(282), SITE(1281)); f197(t2762, get(w_10050, NM(283), SITE(1282)), o_10051, c2_10048); });
}
(void)({ Value t2763 = get(F6_10052, NM(255), SITE(1283)); f197(t2763, get(w_10050, NM(284), SITE(1284)), o_10051, c2_10048); });
if (truthy(get(o_10051, NM(212), SITE(1285)))) {
{
(void)f197(get(F6_10052, NM(283), SITE(1286)), undefined, o_10051, c2_10048);
(void)({ const Value t2764 = c2_10048; invoke(t2764, NM(40), SITE(1287), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(get(o_10051, NM(285), SITE(1288)))) {
{
(void)({ Value t2765 = (truthy(get(o_10051, NM(286), SITE(1291))) ? get(F6_10052, NM(286), SITE(1289)) : get(F6_10052, NM(287), SITE(1290))); f197(t2765, get(o_10051, NM(228), SITE(1292)), o_10051, c2_10048); });
}
}
if (truthy(get(w_10050, NM(281), SITE(1293)))) {
{
(void)f196(get(F6_10052, NM(288), SITE(1294)), o_10051, c2_10048);
(void)({ Value t2766 = get(F6_10052, NM(288), SITE(1295)); f197(t2766, get(w_10050, NM(281), SITE(1296)), o_10051, c2_10048); });
}
} else {
(void)({ Value t2767 = get(F6_10052, NM(283), SITE(1297)); f197(t2767, get(w_10050, NM(283), SITE(1298)), o_10051, c2_10048); });
}
if (truthy(({ const Value t2768 = get(o_10051, NM(285), SITE(1299)); !truthy(t2768) ? t2768 : Value(!truthy(get(w_10050, NM(281), SITE(1300)))); }))) {
{
(void)({ const Value t2769 = c2_10048; const Value t2771 = get(t2769, NM(30), SITE(1301)); const double t2772 = (num(t2771) * 0.8); set(t2769, NM(30), Value(t2772), SITE(1302)); t2772; });
(void)({ Value t2773 = get(F6_10052, NM(144), SITE(1303)); f197(t2773, get(w_10050, NM(284), SITE(1304)), o_10051, c2_10048); });
}
}
}
}
(void)({ const Value t2774 = c2_10048; invoke(t2774, NM(40), SITE(1305), nullptr, uint32_t(0)); });
return undefined;
}
// at19 19903
Value f207(double a2_10143, double e_10144, double b_10145, Value up6_10140, Value c2_10134, Value r4_10135, Value ax2_10141) { Globals& G = *now_; 
Value o_10146 = ({ const Value t2861[] = {({ const Value t2862[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), up6_10140, Value(std::cos(a2_10143))}; call(G.add_626, undefined, t2862, uint32_t(3)); }), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(std::sin(a2_10143))}; call(G.add_626, undefined, t2861, uint32_t(3)); });
return listed({({ const Value t2863[] = {({ const Value t2864[] = {c2_10134, o_10146, add(r4_10135, Value((1.5 * std::cos(b_10145))))}; call(G.add_626, undefined, t2864, uint32_t(3)); }), ax2_10141, Value((1.5 * std::sin(b_10145)))}; call(G.add_626, undefined, t2863, uint32_t(3)); }), ({ const Value t2865[] = {({ const Value t2866[] = {({ const Value t2867[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), o_10146, Value(std::cos(b_10145))}; call(G.add_626, undefined, t2867, uint32_t(3)); }), ax2_10141, Value(std::sin(b_10145))}; call(G.add_626, undefined, t2866, uint32_t(3)); })}; call(G.unit2_630, undefined, t2865, uint32_t(1)); })});
}
// function 23450
Value w242(const Call& c) { (void)c;   const Value items_10367 = c.fn->held_()[0];  Value t_10410 = c[0]; Value i_10411 = c[1]; 
if (!truthy(get(t_10410, NM(220), SITE(1707)))) {
return undefined;
}
Value a2_10412 = element(items_10367, (num(i_10411) - 1.0)); Value z_10413 = element(items_10367, (num(i_10411) - 2.0));
double h4_10414 = (truthy(get(a2_10412, NM(209), SITE(1713))) ? std::atan2((-1.0), 0.0) : ({ double t3385 = ({ double t3384 = ({ Value t3382 = get(a2_10412, NM(8), SITE(1708)); (num(t3382) - num(get(z_10413, NM(8), SITE(1709)))); }); std::atan2(t3384, ({ Value t3383 = get(a2_10412, NM(7), SITE(1710)); (num(t3383) - num(get(z_10413, NM(7), SITE(1711)))); })); }); (t3385 + (2.0 * std::atan(num(get(a2_10412, NM(129), SITE(1712)))))); }));
double q2_10415 = (({ double t3388 = ({ Value t3386 = get(t_10410, NM(8), SITE(1714)); (num(t3386) - num(get(a2_10412, NM(8), SITE(1715)))); }); std::atan2(t3388, ({ Value t3387 = get(t_10410, NM(7), SITE(1716)); (num(t3387) - num(get(a2_10412, NM(7), SITE(1717)))); })); }) - h4_10414);
(void)(q2_10415 = ({ double t3389 = std::sin(q2_10415); std::atan2(t3389, std::cos(q2_10415)); }));
(void)({ const double t3390 = std::tan((q2_10415 / 2.0)); set(t_10410, NM(129), Value(t3390), SITE(1718)); t3390; });
return undefined;
}
// limb 23849
Value f277(Value s2_10670) { Globals& G = *now_; 
Value P15_10671 = ({ const Value t3840 = ({ const Value t3838 = s2_10670; ({ const Value t3839[] = {TX(67)}; invoke(t3838, NM(20), SITE(1965), t3839, uint32_t(1)); }); }); ({ const Value t3841[] = {G.num3_687}; invoke(t3840, NM(16), SITE(1966), t3841, uint32_t(1)); }); }); Value n3_10672 = lengthOf(P15_10671, SITE(1967)); Value q2_10673 = Value(array()); Value p_10675 = construct(global(NM(274), SITE(1968)), nullptr, uint32_t(0));
{ double i_10680 = 0.0;
for (; ({ double t3843 = i_10680; (t3843 < (num(n3_10672) - 1.0)); }); (i_10680 = (i_10680 + 1.0))) {
{ double k_10681 = 0.0;
for (; (k_10681 < 8.0); (k_10681 = (k_10681 + 1.0))) {
{
double t_10682 = (k_10681 / 8.0); Value a2_10683 = f278((i_10680 - 1.0), P15_10671, n3_10672); Value b_10684 = f278(i_10680, P15_10671, n3_10672); Value c2_10685 = f278((i_10680 + 1.0), P15_10671, n3_10672); Value d_10686 = f278((i_10680 + 2.0), P15_10671, n3_10672);
(void)({ const Value t3845 = q2_10673; ({ const Value t3846[] = {({ const Value t3847 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t3848[] = {Value(function(w279, "", 1, {b_10684, c2_10685, a2_10683, Value(t_10682), d_10686}, 2))}; invoke(t3847, NM(16), SITE(1969), t3848, uint32_t(1)); }); })}; invoke(t3845, NM(2), SITE(1970), t3846, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t3849 = q2_10673; ({ const Value t3850[] = {element(P15_10671, (num(n3_10672) - 1.0))}; invoke(t3849, NM(2), SITE(1971), t3850, uint32_t(1)); }); });
double e_10677 = (num(lengthOf(q2_10673, SITE(1972))) - 1.0); double H7_10678 = (M_PI / 2.0);
(void)({ const Value t3851 = q2_10673; ({ const Value t3852[] = {Value(function(w281, "", 2, {p_10675, Value(H7_10678), q2_10673}, 2))}; invoke(t3851, NM(21), SITE(1973), t3852, uint32_t(1)); }); });
(void)({ const Value t3853 = p_10675; ({ const Value t3854[] = {element(element(q2_10673, e_10677), 0.0), element(element(q2_10673, e_10677), 1.0), element(element(q2_10673, e_10677), 2.0), Value((f280(Value(e_10677), q2_10673) + H7_10678)), Value((f280(Value(e_10677), q2_10673) - H7_10678)), Value(true)}; invoke(t3853, NM(275), SITE(1974), t3854, uint32_t(6)); }); });
{ double i_10695 = e_10677;
for (; (i_10695 >= 0.0); (i_10695 = (i_10695 - 1.0))) {
{
const Value t3856 = listOf(element(q2_10673, i_10695)); Value x_10696 = element(t3856, 0.0); Value y_10697 = element(t3856, 1.0); Value r4_10698 = element(t3856, 2.0);
(void)({ const Value t3857 = p_10675; ({ const Value t3858[] = {add(x_10696, Value((num(r4_10698) * std::cos((f280(Value(i_10695), q2_10673) - H7_10678))))), add(y_10697, Value((num(r4_10698) * std::sin((f280(Value(i_10695), q2_10673) - H7_10678)))))}; invoke(t3857, NM(276), SITE(1975), t3858, uint32_t(2)); }); });
}
} }
(void)({ const Value t3859 = p_10675; ({ const Value t3860[] = {element(element(q2_10673, 0.0), 0.0), element(element(q2_10673, 0.0), 1.0), element(element(q2_10673, 0.0), 2.0), Value((f280(Value(0.0), q2_10673) - H7_10678)), Value((f280(Value(0.0), q2_10673) + H7_10678)), Value(true)}; invoke(t3859, NM(275), SITE(1976), t3860, uint32_t(6)); }); });
(void)({ const Value t3861 = p_10675; invoke(t3861, NM(277), SITE(1977), nullptr, uint32_t(0)); });
return p_10675;
}
// function 23897
Value w287(const Call& c) { (void)c;     Value e_10717 = c[0]; 
return element(e_10717, 1.0);
}
// V5 37325
Value f376(Value a2_11276, Value b_11277, double s2_11273, double y_11274) { 
return glue({TX(89), Value((num(a2_11276) * s2_11273)), TX(1), Value((y_11274 + 2.4)), TX(481), Value(((less(b_11277, a2_11276, 1) ? 2.4 : (-2.4)) * s2_11273)), TX(482), Value(((num(b_11277) - (less(b_11277, a2_11276, 1) ? 2.4 : (-2.4))) * s2_11273)), TX(1), Value(y_11274), TX(483), Value(((less(b_11277, a2_11276, 1) ? 2.4 : (-2.4)) * s2_11273)), TX(484), Value(((less(b_11277, a2_11276, 1) ? 2.4 : (-2.4)) * s2_11273)), TX(485), Value(((num(b_11277) - 1.0) * s2_11273)), TX(1), Value((y_11274 + 14.0)), TX(69), Value((num(add(a2_11276, Value(1.0))) * s2_11273)), TX(1), Value((y_11274 + 14.0)), TX(91)});
}
// function 40285
Value w513(const Call& c) { (void)c;   const double mid6_12327 = num(c.fn->held_()[0]); const double o_12328 = num(c.fn->held_()[1]); const double b_12329 = num(c.fn->held_()[2]);  Value d_12342 = c[0]; 
return listed({Value((mid6_12327 + ((num(d_12342) * o_12328) * 0.56))), Value(b_12329), Value((o_12328 * 0.13)), Value(15.0)});
}
// P15 42490
Value f548(double t_12616, Value X_12599, double d_12602, double W9_12604, Value m3_12598, Value y_12600, double H7_12605) { 
return listed({add(X_12599, Value((((d_12602 * W9_12604) * t_12616) * num(m3_12598)))), Value((num(y_12600) - ((9.0 + (H7_12605 * Jpow(t_12616, 1.15))) * num(m3_12598))))});
}
// box11 43638
Value f572(double x_12838, double y_12839, double u_12840, double v_12841, Value q2_12842, double up6_12843, Value P15_12820, Value a2_12821, double b_12822, Value K2_12819, Value L5_12827, Value on14_12826) { 
return ({ const Value t8892 = P15_12820; ({ const Value t8893[] = {add(a2_12821, Value(x_12838)), Value((b_12822 + y_12839)), Value(u_12840), Value(v_12841), f569(q2_12842, up6_12843, K2_12819, L5_12827, on14_12826), Value(false)}; invoke(t8892, NM(488), SITE(5426), t8893, uint32_t(6)); }); });
}
// down5 47666
Value f625(Value x2_13275, Value Hb_13207, Box* peak3_13213, Box* top3_13214, Value run9_13271) { Globals& G = *now_; 
return add(Hb_13207, Value(({ double t9987 = (num(peak3_13213->v) - num(Hb_13207)); (t9987 * num(({ const Value t9984[] = {Value(({ double t9986 = (num(({ Value t9985 = top3_13214->v; add(t9985, element(run9_13271, 1.0)); })) - num(x2_13275)); (t9986 / num(element(run9_13271, 1.0))); }))}; call(G.clamp4_264, undefined, t9984, uint32_t(1)); }))); })));
}
// function 47825
Value w641(const Call& c) { (void)c;   const double a2_13377 = num(c.fn->held_()[0]); const Value b_13378 = c.fn->held_()[1];  Value t_13379 = c[0]; 
return Value((less(Value(a2_13377), element(t_13379, 1.0), 0) && less(b_13378, element(t_13379, 0.0), 1)));
}
// function 47649
Value w730(const Call& c) { (void)c;   const Value q2_13642 = c.fn->held_()[0];  Value o_13643 = c[0]; 
return Value((({ double t10407 = ({ Value t10406 = get(q2_13642, NM(461), SITE(6402)); (num(t10406) - num(get(o_13643, NM(461), SITE(6403)))); }); (t10407 - num(get(o_13643, NM(207), SITE(6404)))); }) > 120000.0));
}
// camera 58024
Value w1005(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3];   
(void)({ double t14170 = (num(x_15496) - 0.02); double t14171 = (num(y_15497) - 0.02); f983(Value(t14170), Value(t14171), 0.13, 0.09, ({ const Value t14169[] = {TX(648)}; call(tint4_15488, undefined, t14169, uint32_t(1)); }), undefined, area6_15491); });
(void)({ Value t14173 = add(x_15496, Value(0.11)); f983(t14173, y_15497, 0.05, 0.05, ({ const Value t14172[] = {TX(822)}; call(tint4_15488, undefined, t14172, uint32_t(1)); }), Value(false), area6_15491); });
return undefined;
}
// st7 58732
Value f1090(Value l_15740, double w_15741, double w2_15742, bool near14_15593, double m3_15586, Box* c2_15577, bool close3_15594, Value q2_15583, Value rings4_15736) { Globals& G = *now_; if (missing(w2_15742)) w2_15742 = (w_15741 * 0.35); 
double n3_15743 = (near14_15593 ? 7.0 : 4.0); Value pts3_15745 = Value(array()); Value ws_15746 = Value(array());
{ double i_15749 = 0.0;
for (; (i_15749 <= n3_15743); (i_15749 = (i_15749 + 1.0))) {
{
(void)({ const Value t15089 = pts3_15745; ({ const Value t15090[] = {f1091((i_15749 / n3_15743), l_15740)}; invoke(t15089, NM(2), SITE(9585), t15090, uint32_t(1)); }); });
(void)({ const Value t15091 = ws_15746; ({ const Value t15092[] = {Value((num(({ const Value t15093[] = {({ const Value t15094[] = {Value(w_15741), Value(w2_15742), Value((i_15749 / n3_15743))}; call(G.mix3_265, undefined, t15094, uint32_t(3)); }), Value((0.9 / m3_15586))}; call(G.max4_1912, undefined, t15093, uint32_t(2)); })) / 2.0))}; invoke(t15091, NM(2), SITE(9586), t15092, uint32_t(1)); }); });
}
} }
(void)f1080(c2_15577->v, pts3_15745, ws_15746);
if ((((close3_15594 && !truthy(get(q2_15583, NM(998), SITE(9587)))) && !equal(get(q2_15583, NM(1023), SITE(9588)), TX(940))) && !equal(get(q2_15583, NM(1023), SITE(9589)), TX(909)))) {
{ double i_15750 = 1.0;
for (; (i_15750 < 8.0); (i_15750 = (i_15750 + 1.0))) {
{
double t_15751 = (i_15750 / 9.0); Value p_15752 = f1091(t_15751, l_15740); double r4_15753 = (num(({ const Value t15096[] = {Value(w_15741), Value(w2_15742), Value(t_15751)}; call(G.mix3_265, undefined, t15096, uint32_t(3)); })) * 0.42);
(void)({ const Value t15097 = rings4_15736; ({ const Value t15098[] = {listed({Value((num(element(p_15752, 0.0)) - r4_15753)), Value((num(element(p_15752, 1.0)) - (r4_15753 * 0.4))), add(element(p_15752, 0.0), Value(r4_15753)), add(element(p_15752, 1.0), Value((r4_15753 * 0.4)))})}; invoke(t15097, NM(2), SITE(9590), t15098, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// function 58922
Value w1095(const Call& c) { (void)c;     Value l_15795 = c[0]; 
return get(l_15795, NM(57), SITE(9735));
}
// function 64252
static Sleeper g1354(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17500 = c[0]; 
Value l_17501 = ({ const Value t20699[] = {S44_17500, listed({TX(1345), TX(1121), TX(53)}), ({ const Value t20700 = S44_17500; ({ const Value t20701[] = {Value(2.0), Value(3.0)}; invoke(t20700, NM(1137), SITE(13063), t20701, uint32_t(2)); }); })}; call(G.group2_2155, undefined, t20699, uint32_t(3)); });
(void)({ const Value t20702 = l_17501; ({ const Value t20703[] = {Value(function(w1355, "", 1, {}, 2))}; invoke(t20702, NM(21), SITE(13064), t20703, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20704 = S44_17500; ({ Arr* t20705 = array(1); spread(t20705, ({ const Value t20706 = l_17501; ({ const Value t20707[] = {Value(function(w1356, "", 2, {S44_17500}, 2))}; invoke(t20706, NM(16), SITE(13065), t20707, uint32_t(1)); }); })); const Value t20705r = invoke(t20704, NM(292), SITE(13066), t20705->a, uint32_t(t20705->n)); keep(t20705); t20705r; }); })});
if (truthy(({ const Value t20708 = S44_17500; ({ const Value t20709[] = {Value(0.5)}; invoke(t20708, NM(124), SITE(13067), t20709, uint32_t(1)); }); }))) {
(void)({ const Value t20710 = S44_17500; ({ const Value t20711[] = {TX(1391), Value((-22.0)), element(l_17501, 0.0)}; invoke(t20710, NM(1122), SITE(13068), t20711, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20712 = S44_17500; ({ Arr* t20713 = array(1); spread(t20713, ({ const Value t20714 = l_17501; ({ const Value t20715[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t20714, NM(16), SITE(13069), t20715, uint32_t(1)); }); })); const Value t20713r = invoke(t20712, NM(292), SITE(13070), t20713->a, uint32_t(t20713->n)); keep(t20713); t20713r; }); })});
(void)(co_await Each{({ const Value t20716 = S44_17500; ({ Arr* t20717 = array(1); spread(t20717, ({ const Value t20718 = l_17501; ({ const Value t20719[] = {Value(function(w1358, "", 1, {}, 2))}; invoke(t20718, NM(16), SITE(13071), t20719, uint32_t(1)); }); })); const Value t20717r = invoke(t20716, NM(292), SITE(13072), t20717->a, uint32_t(t20717->n)); keep(t20717); t20717r; }); })});
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64357
Value w1375(const Call& c) { (void)c;     Value a2_17547 = c[0]; 
return ({ const Value t20949 = get(a2_17547, NM(1152), SITE(13231)); truthy(t20949) ? t20949 : get(a2_17547, NM(1144), SITE(13232)); });
}
// function 64524
Value w1409(const Call& c) { (void)c;   const Value S44_17609 = c.fn->held_()[0];  Value a2_17611 = c[0]; Value i_17612 = c[1]; 
return ({ const Value t21313 = a2_17611; ({ const Value t21314[] = {add(Value((num(get(S44_17609, NM(7), SITE(13472))) - 1.0)), i_17612), get(S44_17609, NM(522), SITE(13473))}; invoke(t21313, NM(1136), SITE(13474), t21314, uint32_t(2)); }); });
}
// function 64959
Value w1483(const Call& c) { (void)c;   const Value S44_17760 = c.fn->held_()[0];  Value d_17764 = c[0]; Value i_17765 = c[1]; 
return ({ const Value t22242 = d_17764; ({ const Value t22243[] = {Value(({ double t22244 = (num(get(S44_17760, NM(7), SITE(14132))) - 2.0); (t22244 + (num(i_17765) * 0.42)); })), get(d_17764, NM(522), SITE(14133)), made(SHAPE(271), {Value(0.8)})}; invoke(t22242, NM(1136), SITE(14134), t22243, uint32_t(3)); }); });
}
// function 65005
Value w1494(const Call& c) { (void)c;     Value a2_17783 = c[0]; 
return ({ const Value t22342 = a2_17783; ({ const Value t22343[] = {Value(1.0)}; invoke(t22342, NM(143), SITE(14202), t22343, uint32_t(1)); }); });
}
// function 66420
static Sleeper g1667(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18159 = c.fn->held_()[0]; const Value i_18171 = c.fn->held_()[1]; const Value m3_18170 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t25411 = S44_18159; ({ const Value t25412[] = {Value((num(i_18171) * 0.15))}; invoke(t25411, NM(1079), SITE(16299), t25412, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25413 = m3_18170; ({ const Value t25414[] = {add(element(get(S44_18159, NM(545), SITE(16300)), 1.0), Value(3.0)), get(m3_18170, NM(522), SITE(16301)), made(SHAPE(271), {Value(4.4)})}; invoke(t25413, NM(1136), SITE(16302), t25414, uint32_t(3)); }); })});
(void)({ const bool t25415 = true; set(m3_18170, NM(1144), Value(t25415), SITE(16303)); t25415; });
co_return undefined;
}
Value w1667(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1667(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66498
Value w1680(const Call& c) { (void)c;   const Value b_18192 = c.fn->held_()[0]; const Value z_18189 = c.fn->held_()[1];  Value q2_18196 = c[0]; Value i_18197 = c[1]; 
return ({ const Value t25602 = q2_18196; ({ const Value t25603[] = {({ Value t25604 = add(get(b_18192, NM(7), SITE(16424)), Value(0.7)); add(t25604, Value((num(i_18197) * 0.8))); }), z_18189}; invoke(t25602, NM(1136), SITE(16425), t25603, uint32_t(2)); }); });
}
// function 66698
static Sleeper g1698(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18248 = c[0]; 
Value g_18249 = ({ const Value t25870[] = {S44_18248}; call(G.truck_2165, undefined, t25870, uint32_t(1)); }); Value a2_18250 = ({ const Value t25871 = S44_18248; ({ const Value t25872[] = {TX(1138), (truthy(g_18249) ? TX(9) : ({ const Value t25873 = S44_18248; ({ const Value t25874[] = {TX(13), TX(9)}; invoke(t25873, NM(1137), SITE(16568), t25874, uint32_t(2)); }); }))}; invoke(t25871, NM(1138), SITE(16569), t25872, uint32_t(2)); }); }); const Value t25876 = listOf((truthy(g_18249) ? ({ const Value t25875[] = {S44_18248, g_18249}; call(G.ends_2166, undefined, t25875, uint32_t(2)); }) : listed({add(get(S44_18248, NM(7), SITE(16570)), Value(6.0))}))); Value b_18251 = element(t25876, 0.0);
(void)(co_await Each{({ const Value t25877 = a2_18250; ({ const Value t25878[] = {Value((num(b_18251) - 0.7)), (truthy(g_18249) ? Value(23.9) : get(G.Z_2173, NM(158), SITE(16571))), made(SHAPE(271), {Value(1.1)})}; invoke(t25877, NM(1136), SITE(16572), t25878, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25879 = a2_18250; ({ const Value t25880[] = {TX(1132), Value(1.2), made(SHAPE(273), {Value((-1.0))})}; invoke(t25879, NM(1140), SITE(16573), t25880, uint32_t(3)); }); })});
(void)({ const double t25881 = 1.0; set(a2_18250, NM(370), Value(t25881), SITE(16574)); t25881; });
(void)({ const Value t25882 = S44_18248; ({ const Value t25883[] = {TX(1660), Value((-27.0)), a2_18250, Value(0.6)}; invoke(t25882, NM(1122), SITE(16575), t25883, uint32_t(4)); }); });
Value p_18252 = ({ const Value t25884 = S44_18248; ({ const Value t25885[] = {TX(526), add(get(a2_18250, NM(7), SITE(16576)), Value(0.16)), Value((num(get(a2_18250, NM(522), SITE(16577))) - 0.02)), made(SHAPE(304), {Value(0.8)})}; invoke(t25884, NM(411), SITE(16578), t25885, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25886 = a2_18250; ({ const Value t25887[] = {TX(1661), ({ const Value t25888 = S44_18248; ({ const Value t25889[] = {Value(7.0), Value(14.0)}; invoke(t25888, NM(126), SITE(16579), t25889, uint32_t(2)); }); })}; invoke(t25886, NM(1140), SITE(16580), t25887, uint32_t(2)); }); })});
(void)({ const bool t25890 = true; set(p_18252, NM(1144), Value(t25890), SITE(16581)); t25890; });
(void)({ const Value t25891 = S44_18248; ({ const Value t25892[] = {TX(1452), add(get(a2_18250, NM(7), SITE(16582)), Value(0.4)), get(a2_18250, NM(522), SITE(16583)), Value(90.0), made(SHAPE(287), {Value(0.3)})}; invoke(t25891, NM(1149), SITE(16584), t25892, uint32_t(5)); }); });
if (truthy(({ const Value t25893 = S44_18248; ({ const Value t25894[] = {Value(0.4)}; invoke(t25893, NM(124), SITE(16585), t25894, uint32_t(1)); }); }))) {
(void)({ const Value t25895 = a2_18250; ({ const Value t25896[] = {TX(1662), Value((-22.0))}; invoke(t25895, NM(1182), SITE(16586), t25896, uint32_t(2)); }); });
}
if (truthy(({ const Value t25897 = S44_18248; ({ const Value t25898[] = {Value(0.3)}; invoke(t25897, NM(124), SITE(16587), t25898, uint32_t(1)); }); }))) {
(void)({ const Value t25899 = S44_18248; ({ const Value t25900[] = {TX(1663), Value((-20.0)), a2_18250}; invoke(t25899, NM(1122), SITE(16588), t25900, uint32_t(3)); }); });
}
(void)({ const Value t25901 = S44_18248; ({ const Value t25902[] = {TX(1664), Value((-28.0)), a2_18250, Value(0.5)}; invoke(t25901, NM(1122), SITE(16589), t25902, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25903 = a2_18250; ({ const Value t25904[] = {TX(1157), Value(0.8)}; invoke(t25903, NM(1140), SITE(16590), t25904, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25905 = a2_18250; ({ const Value t25906[] = {TX(1212), Value(1.5)}; invoke(t25905, NM(1140), SITE(16591), t25906, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25907 = a2_18250; ({ const Value t25908[] = {Value((truthy(g_18249) ? 1.0 : 0.0))}; invoke(t25907, NM(143), SITE(16592), t25908, uint32_t(1)); }); })});
co_return undefined;
}
Value w1698(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1698(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66767
Value w1706(const Call& c) { (void)c;   const Value l_18271 = c.fn->held_()[0]; const Value S44_18269 = c.fn->held_()[1];  Value a2_18275 = c[0]; Value i_18276 = c[1]; 
return ({ const Value t26013 = Value(function(w1707, "", 0, {a2_18275, i_18276, l_18271, S44_18269}, 0)); call(t26013, undefined, nullptr, uint32_t(0)); });
}
// function 66767
static Sleeper g1707(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18275 = c.fn->held_()[0]; const Value i_18276 = c.fn->held_()[1]; const Value l_18271 = c.fn->held_()[2]; const Value S44_18269 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t26014 = a2_18275; ({ const Value t26015[] = {Value(({ double t26016 = (num(get(G.WC_2129, NM(1083), SITE(16655))) - 1.1); (t26016 - (num(i_18276) * 0.75)); })), get(G.Z_2173, NM(568), SITE(16656))}; invoke(t26014, NM(1136), SITE(16657), t26015, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_18277 = lengthOf(({ const Value t26018 = l_18271; ({ const Value t26019[] = {Value(function(w1708, "", 1, {a2_18275}, 2))}; invoke(t26018, NM(70), SITE(16658), t26019, uint32_t(1)); }); }), SITE(16659));
if (!truthy(k_18277)) {
break;
}
(void)(co_await Each{({ const Value t26020 = a2_18275; ({ const Value t26021[] = {({ const Value t26022 = S44_18269; ({ const Value t26023[] = {TX(636), TX(1157), TX(635), TX(1399)}; invoke(t26022, NM(1137), SITE(16660), t26023, uint32_t(4)); }); }), ({ const Value t26024 = S44_18269; ({ const Value t26025[] = {Value(2.0), Value(4.0)}; invoke(t26024, NM(126), SITE(16661), t26025, uint32_t(2)); }); })}; invoke(t26020, NM(1140), SITE(16662), t26021, uint32_t(2)); }); })});
double to2_18278 = (({ double t26026 = (num(get(G.WC_2129, NM(1083), SITE(16663))) - 1.1); (t26026 - (num(k_18277) * 0.75)); }) + 0.75);
if (((to2_18278 - num(get(a2_18275, NM(7), SITE(16664)))) > 0.3)) {
(void)(co_await Each{({ const Value t26027 = a2_18275; ({ const Value t26028[] = {Value(to2_18278), get(G.Z_2173, NM(568), SITE(16665))}; invoke(t26027, NM(1136), SITE(16666), t26028, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t26029[] = {S44_18269, a2_18275, ({ const Value t26030 = S44_18269; ({ const Value t26031[] = {Value(9.0), Value(18.0)}; invoke(t26030, NM(126), SITE(16667), t26031, uint32_t(2)); }); })}; call(G.toilet_7529, undefined, t26029, uint32_t(3)); })});
(void)({ const bool t26032 = true; set(a2_18275, NM(1082), Value(t26032), SITE(16668)); t26032; });
(void)({ const Value t26033 = a2_18275; const Value t26035 = get(t26033, NM(7), SITE(16669)); const Value t26036 = add(t26035, Value(0.1)); set(t26033, NM(7), t26036, SITE(16670)); t26036; });
(void)(co_await Each{({ const Value t26037 = a2_18275; ({ const Value t26038[] = {add(get(a2_18275, NM(7), SITE(16671)), Value(0.8)), get(G.Z_2173, NM(784), SITE(16672))}; invoke(t26037, NM(1136), SITE(16673), t26038, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26039 = a2_18275; ({ const Value t26040[] = {Value(1.0)}; invoke(t26039, NM(143), SITE(16674), t26040, uint32_t(1)); }); })});
co_return undefined;
}
Value w1707(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1707(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66822
static Sleeper g1717(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18298 = c[0]; 
Value a2_18299 = ({ const Value t26141 = S44_18298; ({ const Value t26142[] = {({ const Value t26143 = S44_18298; ({ const Value t26144[] = {TX(1402), TX(53), TX(1122), TX(1171)}; invoke(t26143, NM(1137), SITE(16735), t26144, uint32_t(4)); }); }), TX(13)}; invoke(t26141, NM(1138), SITE(16736), t26142, uint32_t(2)); }); }); Value b_18300 = (truthy(({ const Value t26149 = S44_18298; ({ const Value t26150[] = {Value(0.5)}; invoke(t26149, NM(124), SITE(16739), t26150, uint32_t(1)); }); })) ? ({ const Value t26145 = S44_18298; ({ const Value t26146[] = {({ const Value t26147 = S44_18298; ({ const Value t26148[] = {TX(1345), TX(1122)}; invoke(t26147, NM(1137), SITE(16737), t26148, uint32_t(2)); }); }), TX(13)}; invoke(t26145, NM(1138), SITE(16738), t26146, uint32_t(2)); }); }) : null);
if (truthy(b_18300)) {
(void)({ const Value t26151 = S44_18298; ({ const Value t26152[] = {({ const Value t26153 = b_18300; ({ const Value t26154[] = {Value((G.SCOPE_2133 - 1.6)), Value(27.0)}; invoke(t26153, NM(1136), SITE(16740), t26154, uint32_t(2)); }); })}; invoke(t26151, NM(453), SITE(16741), t26152, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t26155 = a2_18299; ({ const Value t26156[] = {Value((G.SCOPE_2133 - 0.55)), Value(27.35)}; invoke(t26155, NM(1136), SITE(16742), t26156, uint32_t(2)); }); })});
(void)({ const double t26157 = 1.0; set(a2_18299, NM(370), Value(t26157), SITE(16743)); t26157; });
if (less(get(a2_18299, NM(152), SITE(16744)), Value(0.8), 0)) {
(void)({ const double t26158 = 0.0; set(a2_18299, NM(145), Value(t26158), SITE(16745)); t26158; });
}
(void)({ const Value t26159 = S44_18298; ({ const Value t26160[] = {TX(1408), Value((-28.0)), a2_18299}; invoke(t26159, NM(1122), SITE(16746), t26160, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26161 = a2_18299; ({ const Value t26162[] = {TX(1132), Value(1.0)}; invoke(t26161, NM(1140), SITE(16747), t26162, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26163 = a2_18299; ({ const Value t26164[] = {TX(1417), ({ const Value t26165 = S44_18298; ({ const Value t26166[] = {Value(9.0), Value(18.0)}; invoke(t26165, NM(126), SITE(16748), t26166, uint32_t(2)); }); })}; invoke(t26163, NM(1140), SITE(16749), t26164, uint32_t(2)); }); })});
if (truthy(b_18300)) {
{
(void)({ const double t26167 = 1.0; set(b_18300, NM(370), Value(t26167), SITE(16750)); t26167; });
(void)(co_await Each{({ const Value t26168 = S44_18298; ({ const Value t26169[] = {({ const Value t26170 = a2_18299; ({ const Value t26171[] = {TX(928), Value(2.4)}; invoke(t26170, NM(1140), SITE(16751), t26171, uint32_t(2)); }); }), ({ const Value t26172 = b_18300; ({ const Value t26173[] = {TX(1416), Value(1.6)}; invoke(t26172, NM(1140), SITE(16752), t26173, uint32_t(2)); }); })}; invoke(t26168, NM(292), SITE(16753), t26169, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t26174 = S44_18298; ({ Arr* t26175 = array(2); t26175->push(({ const Value t26176 = a2_18299; ({ const Value t26177[] = {Value((-1.0))}; invoke(t26176, NM(143), SITE(16754), t26177, uint32_t(1)); }); })); spread(t26175, (truthy(b_18300) ? listed({({ const Value t26178 = b_18300; ({ const Value t26179[] = {Value((-1.0))}; invoke(t26178, NM(143), SITE(16755), t26179, uint32_t(1)); }); })}) : Value(array()))); const Value t26175r = invoke(t26174, NM(292), SITE(16756), t26175->a, uint32_t(t26175->n)); keep(t26175); t26175r; }); })});
co_return undefined;
}
Value w1717(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1717(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 67848
static Sleeper g1826(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18641 = c[0]; Value car3_18642 = c[1]; 
Value N8_18643 = get(S44_18641, NM(219), SITE(18120)); Value work2_18644 = ({ const Value t28266 = listed({TX(1737), TX(771), TX(769), TX(1738), TX(1739)}); ({ const Value t28267[] = {get(get(car3_18642, NM(127), SITE(18121)), NM(152), SITE(18122))}; invoke(t28266, NM(443), SITE(18123), t28267, uint32_t(1)); }); }); Value who3_18645 = (truthy(({ const Value t28274 = work2_18644; !truthy(t28274) ? t28274 : ({ const Value t28272 = S44_18641; ({ const Value t28273[] = {Value(0.6)}; invoke(t28272, NM(124), SITE(18126), t28273, uint32_t(1)); }); }); })) ? ({ const Value t28268 = S44_18641; ({ const Value t28269[] = {TX(1129), TX(1138), TX(1444)}; invoke(t28268, NM(1137), SITE(18124), t28269, uint32_t(3)); }); }) : ({ const Value t28270 = S44_18641; ({ const Value t28271[] = {TX(1122), TX(1345), TX(1122), TX(1345), TX(53), TX(1121), TX(1168), TX(1371)}; invoke(t28270, NM(1137), SITE(18125), t28271, uint32_t(8)); }); })); Value d_18646 = ({ const Value t28275 = car3_18642; ({ const Value t28276[] = {who3_18645}; invoke(t28275, NM(143), SITE(18127), t28276, uint32_t(1)); }); }); Value others_18647 = (((equal(get(get(car3_18642, NM(127), SITE(18129)), NM(152), SITE(18130)), TX(259)) || equal(get(get(car3_18642, NM(127), SITE(18131)), NM(152), SITE(18132)), TX(1740))) || equal(get(get(car3_18642, NM(127), SITE(18133)), NM(152), SITE(18134)), TX(1617))) ? Value(0.0) : ({ const Value t28277 = S44_18641; ({ const Value t28278[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t28277, NM(1137), SITE(18128), t28278, uint32_t(7)); }); })); Value more8_18648 = Value(array());
{ double i_18651 = 0.0;
for (; less(Value(i_18651), others_18647, 0); (i_18651 = (i_18651 + 1.0))) {
(void)({ const Value t28280 = more8_18648; ({ const Value t28281[] = {({ const Value t28282 = S44_18641; ({ const Value t28283[] = {({ const Value t28284[] = {S44_18641, car3_18642, Value(i_18651), d_18646}; call(G.rider2_7547, undefined, t28284, uint32_t(4)); })}; invoke(t28282, NM(453), SITE(18135), t28283, uint32_t(1)); }); })}; invoke(t28280, NM(2), SITE(18136), t28281, uint32_t(1)); }); });
} }
if (truthy(({ const Value t28288 = ({ const Value t28287 = ({ const Value t28285 = S44_18641; ({ const Value t28286[] = {Value(0.22)}; invoke(t28285, NM(124), SITE(18137), t28286, uint32_t(1)); }); }); !truthy(t28287) ? t28287 : Value(!truthy(work2_18644)); }); !truthy(t28288) ? t28288 : Value(!truthy(get(get(S44_18641, NM(1093), SITE(18138)), NM(1135), SITE(18139)))); }))) {
(void)({ const Value t28289 = more8_18648; ({ const Value t28290[] = {({ const Value t28291 = S44_18641; ({ const Value t28292[] = {({ const Value t28293[] = {S44_18641, car3_18642}; call(G.walkies_7548, undefined, t28293, uint32_t(2)); })}; invoke(t28291, NM(453), SITE(18140), t28292, uint32_t(1)); }); })}; invoke(t28289, NM(2), SITE(18141), t28290, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t28294 = d_18646; ({ const Value t28295[] = {({ const Value t28296 = S44_18641; ({ const Value t28297[] = {TX(1181), TX(1510), TX(636), TX(509)}; invoke(t28296, NM(1137), SITE(18142), t28297, uint32_t(4)); }); }), ({ const Value t28298 = S44_18641; ({ const Value t28299[] = {Value(1.0), Value(3.0)}; invoke(t28298, NM(126), SITE(18143), t28299, uint32_t(2)); }); })}; invoke(t28294, NM(1140), SITE(18144), t28295, uint32_t(2)); }); })});
Value X_18649 = add(get(car3_18642, NM(158), SITE(18145)), Value(0.5)); Value F6_18650 = (less(get(car3_18642, NM(522), SITE(18148)), Value(18.0), 1) ? get(car3_18642, NM(271), SITE(18146)) : get(car3_18642, NM(271), SITE(18147)));
if (!equal(get(get(S44_18641, NM(1145), SITE(18149)), NM(83), SITE(18150)), TX(55))) {
{
(void)(co_await Each{({ const Value t28300 = d_18646; ({ const Value t28301[] = {X_18649, F6_18650}; invoke(t28300, NM(1136), SITE(18151), t28301, uint32_t(2)); }); })});
(void)({ const double t28302 = (-1.0); set(d_18646, NM(370), Value(t28302), SITE(18152)); t28302; });
(void)(co_await Each{({ const Value t28303 = d_18646; ({ const Value t28304[] = {TX(490), Value(1.5)}; invoke(t28303, NM(1140), SITE(18153), t28304, uint32_t(2)); }); })});
Value T6_18652 = ({ const Value t28305 = S44_18641; ({ const Value t28306[] = {Value(16.0), Value(44.0)}; invoke(t28305, NM(126), SITE(18154), t28306, uint32_t(2)); }); });
if (truthy(({ const Value t28307 = S44_18641; ({ const Value t28308[] = {Value(0.3)}; invoke(t28307, NM(124), SITE(18155), t28308, uint32_t(1)); }); }))) {
{
Value t0_18653 = get(S44_18641, NM(174), SITE(18156));
(void)(co_await Each{({ const Value t28309 = d_18646; ({ const Value t28310[] = {Value((num(get(car3_18642, NM(149), SITE(18157))) - 0.8)), F6_18650}; invoke(t28309, NM(1136), SITE(18158), t28310, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28311[] = {S44_18641, d_18646, car3_18642}; call(G.wash_7544, undefined, t28311, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28312 = S44_18641; ({ const Value t28313[] = {Value(function(w1827, "", 0, {S44_18641, t0_18653, T6_18652}, 2)), Value(60.0)}; invoke(t28312, NM(1151), SITE(18159), t28313, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t28314 = S44_18641; ({ const Value t28315[] = {Value(0.2)}; invoke(t28314, NM(124), SITE(18160), t28315, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28316 = d_18646; ({ const Value t28317[] = {TX(490), Value((num(T6_18652) * 0.4)), made(SHAPE(182), {TX(1538)})}; invoke(t28316, NM(1140), SITE(18161), t28317, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28318 = d_18646; ({ const Value t28319[] = {Value((num(get(car3_18642, NM(149), SITE(18162))) - 0.4)), F6_18650}; invoke(t28318, NM(1136), SITE(18163), t28319, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28320[] = {S44_18641, d_18646, car3_18642}; call(G.oil_7545, undefined, t28320, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t28321 = d_18646; ({ const Value t28322[] = {TX(490), T6_18652, made(SHAPE(361), {TX(1538), Value(60.0)})}; invoke(t28321, NM(1140), SITE(18164), t28322, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t28323 = S44_18641; ({ const Value t28324[] = {Value(0.12)}; invoke(t28323, NM(124), SITE(18165), t28324, uint32_t(1)); }); }))) {
{
(void)({ const Value t28325 = S44_18641; ({ const Value t28326[] = {TX(1443), Value((-22.0)), d_18646}; invoke(t28325, NM(1122), SITE(18166), t28326, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28327 = d_18646; ({ const Value t28328[] = {TX(1385), Value(2.2)}; invoke(t28327, NM(1140), SITE(18167), t28328, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28329 = S44_18641; ({ const Value t28330[] = {Value(0.1)}; invoke(t28329, NM(124), SITE(18168), t28330, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28331 = d_18646; ({ const Value t28332[] = {TX(1136), Value(2.0)}; invoke(t28331, NM(1140), SITE(18169), t28332, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28333 = S44_18641; ({ const Value t28334[] = {Value(0.75)}; invoke(t28333, NM(124), SITE(18170), t28334, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28335 = d_18646; ({ const Value t28336[] = {({ const Value t28337 = S44_18641; ({ const Value t28338[] = {Value(9.0), Value(34.0)}; invoke(t28337, NM(126), SITE(18171), t28338, uint32_t(2)); }); })}; invoke(t28335, NM(606), SITE(18172), t28336, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28339[] = {S44_18641, d_18646, car3_18642}; call(G.bought_7546, undefined, t28339, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t28340 = S44_18641; ({ const Value t28341[] = {Value(0.5)}; invoke(t28340, NM(124), SITE(18173), t28341, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28342 = d_18646; ({ const Value t28343[] = {({ const Value t28344 = S44_18641; ({ const Value t28345[] = {Value(14.0), Value(40.0)}; invoke(t28344, NM(126), SITE(18174), t28345, uint32_t(2)); }); })}; invoke(t28342, NM(606), SITE(18175), t28343, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t28346[] = {S44_18641, d_18646, ({ const Value t28347 = S44_18641; ({ const Value t28348[] = {Value(20.0), Value(60.0)}; invoke(t28347, NM(126), SITE(18176), t28348, uint32_t(2)); }); })}; call(G.idle_7541, undefined, t28346, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t28349 = S44_18641; ({ const Value t28350[] = {Value(function(w1828, "", 0, {more8_18648}, 2)), Value(150.0)}; invoke(t28349, NM(1151), SITE(18177), t28350, uint32_t(2)); }); })});
if (truthy(({ const Value t28351 = S44_18641; ({ const Value t28352[] = {Value(0.15)}; invoke(t28351, NM(124), SITE(18178), t28352, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28353 = d_18646; ({ const Value t28354[] = {Value((num(get(car3_18642, NM(158), SITE(18179))) - 0.5)), F6_18650}; invoke(t28353, NM(1136), SITE(18180), t28354, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28355 = d_18646; ({ const Value t28356[] = {TX(1215), Value(1.6)}; invoke(t28355, NM(1140), SITE(18181), t28356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28357 = d_18646; ({ const Value t28358[] = {TX(1212), Value(1.5)}; invoke(t28357, NM(1140), SITE(18182), t28358, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28359 = car3_18642; ({ const Value t28360[] = {d_18646}; invoke(t28359, NM(1147), SITE(18183), t28360, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28361 = S44_18641; ({ const Value t28362[] = {Value(1.0)}; invoke(t28361, NM(1079), SITE(18184), t28362, uint32_t(1)); }); })});
(void)({ const Value t28363 = car3_18642; invoke(t28363, NM(1148), SITE(18185), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t28364 = S44_18641; ({ const Value t28365[] = {Value(1.4)}; invoke(t28364, NM(1079), SITE(18186), t28365, uint32_t(1)); }); })});
(void)({ const Value t28366 = car3_18642; invoke(t28366, NM(1149), SITE(18187), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1826(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1826(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put7 69522
Value f1911(Value name_18886, Value x_18887, Value z_18888, double w_18889, double d_18890, Value o_18891, Value l_18884) { 
return ({ const Value t29733 = l_18884; ({ const Value t29734[] = {({ Obj* t29735 = object(6); t29735->put(NM(91), name_18886); t29735->put(NM(7), x_18887); t29735->put(NM(522), z_18888); t29735->put(NM(4), Value(w_18889)); t29735->put(NM(473), Value(d_18890)); copyInto(t29735, o_18891); Value{t29735}; })}; invoke(t29733, NM(2), SITE(19089), t29734, uint32_t(1)); }); });
}
// shift 72126
Value f1946(Value f3_19173, Value c2_19117, double bob_19136) { 
(void)({ const Value t30373 = c2_19117; invoke(t30373, NM(35), SITE(19651), nullptr, uint32_t(0)); });
if (truthy(bob_19136)) {
(void)({ const Value t30374 = c2_19117; ({ const Value t30375[] = {Value(0.0), Value(bob_19136)}; invoke(t30374, NM(187), SITE(19652), t30375, uint32_t(2)); }); });
}
(void)call(f3_19173, undefined, nullptr, uint32_t(0));
(void)({ const Value t30376 = c2_19117; invoke(t30376, NM(40), SITE(19653), nullptr, uint32_t(0)); });
return undefined;
}
// function 72288
Value w1958(const Call& c) { (void)c;   const Value C7_19126 = c.fn->held_()[0]; const Value c2_19117 = c.fn->held_()[1]; const Value q2_19123 = c.fn->held_()[2]; const Value o_19122 = c.fn->held_()[3];   
(void)({ const Value t30503 = get(C7_19126, NM(294), SITE(19780)); set(c2_19117, NM(289), t30503, SITE(19781)); t30503; });
(void)f1949((truthy(get(q2_19123, NM(162), SITE(19782))) ? 0.05 : 0.12), q2_19123, o_19122, c2_19117);
return undefined;
}
// function 78757
Value w2065(const Call& c) { (void)c;   const double lo_20572 = num(c.fn->held_()[0]); const double hi_20573 = num(c.fn->held_()[1]);  Value p2_20576 = c[0]; 
return ({ const Value t33143 = p2_20576; ({ const Value t33144[] = {Value((-0.13)), Value(lo_20572), Value(0.26), Value((hi_20573 - lo_20572)), TX(1887), Value(0.0), Value(0.02)}; invoke(t33143, NM(61), SITE(21393), t33144, uint32_t(7)); }); });
}
// function 80206
Value w2161(const Call& c) { (void)c;   const Value z_21261 = c.fn->held_()[0]; const Value w_21262 = c.fn->held_()[1]; const Value noise4_21234 = c.fn->held_()[2]; const Value sd_21238 = c.fn->held_()[3];  Value X_21264 = c[0]; 
return Value(({ double t34415 = (num(z_21261) - num(w_21262)); (t34415 + (0.16 * num(({ const Value t34414[] = {sd_21238, Value((1746.0 + double(i32(num(z_21261)) | i32(0.0)))), Value((num(X_21264) / 23.0))}; call(noise4_21234, undefined, t34414, uint32_t(3)); })))); }));
}
// to2 80259
Value f2173(Value X_21354, Value i_21355, Value M7_21298, Value bare6_21311, Value on14_21342, Value Q6_21297, Box* pen7_21350, Value z_21338, Value PX_21286, Value PY_21287, Value H7_21303, Value c2_21285, Box* any2_21347) { 
if (truthy(({ const Value t34553 = ({ const bool t34550 = (less(i_21355, Value(0.0), 0) || less(i_21355, M7_21298, 1)); t34550 ? Value(t34550) : element(bare6_21311, i_21355); }); truthy(t34553) ? t34553 : ({ const Value t34552 = on14_21342; !truthy(t34552) ? t34552 : Value(!truthy(({ const Value t34551[] = {element(Q6_21297, i_21355), i_21355}; call(on14_21342, undefined, t34551, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_21350->v = Value(false));
return undefined;
}
}
Value Z7_21356 = (equal(Value(kindOf(z_21338)), TX(1962)) ? z_21338 : ({ const Value t34554[] = {i_21355}; call(z_21338, undefined, t34554, uint32_t(1)); })); Value x_21357 = ({ const Value t34555[] = {X_21354, Z7_21356}; call(PX_21286, undefined, t34555, uint32_t(2)); }); Value y_21358 = ({ const Value t34556[] = {({ const Value t34557[] = {X_21354}; call(H7_21303, undefined, t34557, uint32_t(1)); }), Z7_21356}; call(PY_21287, undefined, t34556, uint32_t(2)); });
if (truthy(pen7_21350->v)) { (void)({ const Value t34558 = c2_21285; ({ const Value t34559[] = {x_21357, y_21358}; invoke(t34558, NM(276), SITE(22259), t34559, uint32_t(2)); }); });
 } else { (void)({ const Value t34560 = c2_21285; ({ const Value t34561[] = {x_21357, y_21358}; invoke(t34560, NM(326), SITE(22260), t34561, uint32_t(2)); }); });
 }
(void)(pen7_21350->v = (any2_21347->v = Value(true)));
return undefined;
}
// in2 80374
double f2210(Value q2_21452) { Globals& G = *now_; 
return (num(({ const Value t34658[] = {q2_21452}; call(G.base_295, undefined, t34658, uint32_t(1)); })) - 2.0);
}
// function 80375
Value w2211(const Call& c) { (void)c;   const Value Q6_21297 = c.fn->held_()[0];  Value i_21453 = c[0]; 
return Value(f2209(element(Q6_21297, i_21453)));
}
// mist 81341
Value f2266(Value K2_21986, double n3_21987, Value z_21988, double a2_21989, Value Y_21990, double n__21991) { Globals& G = *now_; 
if ((!truthy(({ const Value t35694 = G.ROWS4_2637; ({ const Value t35695[] = {Value(n3_21987)}; invoke(t35694, NM(84), SITE(22718), t35695, uint32_t(1)); }); })) || (a2_21989 < 0.02))) {
return undefined;
}
const Value t35696 = K2_21986; needObject(t35696); Value c2_21992 = get(t35696, NM(186), SITE(22719)); Value box11_21993 = get(t35696, NM(488), SITE(22720)); Value right2_21994 = get(t35696, NM(526), SITE(22721)); Value s2_21995 = get(t35696, NM(103), SITE(22722)); Value f3_21996 = get(t35696, NM(116), SITE(22723)); Value dz_21997 = get(t35696, NM(517), SITE(22724)); Value world_21998 = get(t35696, NM(515), SITE(22725)); Value L5_21999 = get(t35696, NM(207), SITE(22726)); Value css12_22000 = get(t35696, NM(479), SITE(22727)); Value mixc18_22001 = get(t35696, NM(480), SITE(22728)); double m3_22002 = (num(f3_21996) / num(add(z_21988, dz_21997))); double w_22003 = (num(right2_21994) - num(get(box11_21993, NM(7), SITE(22729))));
double y02_22004 = 0.0; double lo_22005 = 0.0;
{ double i_22011 = 0.0;
for (; (i_22011 < n__21991); (i_22011 = (i_22011 + 1.0))) {
(void)(y02_22004 = ({ double t35698 = y02_22004; (t35698 + (num(element(Y_21990, i_22011)) / n__21991)); }));
} }
{ double i_22012 = 0.0;
for (; (i_22012 < n__21991); (i_22012 = (i_22012 + 1.0))) {
(void)(lo_22005 = ({ double t35701 = lo_22005; (t35701 + ((Jmax(0.0, ({ Value t35700 = element(Y_21990, i_22012); (num(t35700) - y02_22004); })) * 2.0) / n__21991)); }));
} }
(void)(y02_22004 = ({ double t35702 = y02_22004; (t35702 + lo_22005); }));
double N8_22006 = 16.0; double top3_22007 = (y02_22004 - (23.0 * (0.5 + (0.5 * m3_22002)))); double low9_22008 = (y02_22004 + 30.0); Value col_22009 = ({ const Value t35703[] = {({ const Value t35704[] = {get(L5_21999, NM(506), SITE(22730)), get(L5_21999, NM(57), SITE(22731)), Value((0.55 * (1.0 - num(({ const Value t35705[] = {get(L5_21999, NM(547), SITE(22732)), Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t35705, uint32_t(3)); })))))}; call(mixc18_22001, undefined, t35704, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L5_21999, NM(502), SITE(22733))))))}; call(mixc18_22001, undefined, t35703, uint32_t(3)); }); Value g_22010 = ({ const Value t35706 = c2_21992; ({ const Value t35707[] = {Value(0.0), Value(top3_22007), Value(0.0), Value(low9_22008)}; invoke(t35706, NM(301), SITE(22734), t35707, uint32_t(4)); }); });
for (Walk t35708(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t35708.next();) { const Value t35709 = listOf(t35708.now()); Value u_22013 = element(t35709, 0.0); Value q2_22014 = element(t35709, 1.0);
(void)({ const Value t35710 = g_22010; ({ const Value t35711[] = {u_22013, ({ const Value t35712[] = {col_22009, Value((((0.5 * num(q2_22014)) * a2_21989) * ((n3_21987 == 4.0) ? 1.0 : ((n3_21987 == 6.0) ? 0.8 : 0.5))))}; call(css12_22000, undefined, t35712, uint32_t(2)); })}; invoke(t35710, NM(45), SITE(22735), t35711, uint32_t(2)); }); });
}
(void)({ const Value t35713 = g_22010; set(c2_21992, NM(27), t35713, SITE(22736)); t35713; });
for (Walk t35714(listed({Value(16.0), Value(10.0), Value(5.0)})); t35714.next();) { Value up6_22015 = t35714.now();
{
(void)({ const Value t35715 = c2_21992; invoke(t35715, NM(119), SITE(22737), nullptr, uint32_t(0)); });
{ double i_22017 = 0.0;
for (; (i_22017 <= N8_22006); (i_22017 = (i_22017 + 1.0))) {
{
Value X_22018 = add(s2_21995, Value(((((i_22017 / N8_22006) - 0.3) * w_22003) / m3_22002)));
(void)({ const Value t35717 = c2_21992; ({ const Value t35718[] = {({ Value t35719 = get(box11_21993, NM(7), SITE(22738)); add(t35719, Value(((w_22003 * i_22017) / N8_22006))); }), Value(({ double t35722 = y02_22004; (t35722 - ({ double t35721 = (num(up6_22015) * (0.5 + (0.5 * m3_22002))); (t35721 * (0.75 + (0.7 * num(({ const Value t35720[] = {get(world_21998, NM(516), SITE(22739)), Value((889.0 + n3_21987)), Value((num(X_22018) / (260.0 + (num(z_21988) * 0.4))))}; call(G.noise_269, undefined, t35720, uint32_t(3)); }))))); })); }))}; invoke(t35717, NM(276), SITE(22740), t35718, uint32_t(2)); }); });
}
} }
double y12_22016 = low9_22008;
(void)({ const Value t35723 = c2_21992; ({ const Value t35724[] = {right2_21994, Value(y12_22016)}; invoke(t35723, NM(276), SITE(22741), t35724, uint32_t(2)); }); });
(void)({ const Value t35725 = c2_21992; ({ const Value t35726[] = {get(box11_21993, NM(7), SITE(22742)), Value(y12_22016)}; invoke(t35725, NM(276), SITE(22743), t35726, uint32_t(2)); }); });
(void)({ const Value t35727 = c2_21992; invoke(t35727, NM(204), SITE(22744), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// body3 84281
Value f2404(double q2_23474, Value all6_23475, Value lay__23476, Box* c2_22158, Value l_23454, double tk_23467, Box* WX_22217, Value name_23455, double blur3_23398, Value whole3_23469, Box* behind6_22201, Box* sunX_22200, Box* w_22163) { Globals& G = *now_; if (missing(all6_23475)) all6_23475 = Value(true); if (missing(lay__23476)) lay__23476 = G.area4_2693; 
(void)({ const Value t39694 = c2_22158->v; invoke(t39694, NM(119), SITE(25244), nullptr, uint32_t(0)); });
{ double i_23477 = 0.0;
for (; ({ double t39696 = i_23477; less(Value(t39696), lengthOf(l_23454, SITE(25245)), 0); }); (void)(i_23477 = (i_23477 + 5.0))) {
{
Value T7_23478 = element(l_23454, (i_23477 + 3.0)); double e_23479 = (truthy(q2_23474) ? (tk_23467 * Jmin(2.4, (0.7 + (num(T7_23478) * 0.016)))) : 0.0); Value X_23480 = element(l_23454, (i_23477 + 1.0));
if (truthy(WX_22217->v)) {
(void)(G.BEND_2692 = ({ const Value t39697 = WX_22217->v; ({ const Value t39698[] = {X_23480, element(l_23454, (i_23477 + 4.0)), name_23455}; invoke(t39697, NM(683), SITE(25246), t39698, uint32_t(3)); }); }));
}
if (((q2_23474 == 2.0) && less(T7_23478, Value(11.0), 1))) {
{
(void)({ const Value t39699 = c2_22158->v; invoke(t39699, NM(119), SITE(25247), nullptr, uint32_t(0)); });
(void)({ const Value t39700[] = {c2_22158->v, f2403(element(l_23454, i_23477), T7_23478, whole3_23469), Value((num(X_23480) - ({ double t39701 = (tk_23467 * Jmin(2.4, (0.7 + (num(T7_23478) * 0.016)))); (t39701 * f2593(X_23480, behind6_22201, sunX_22200, w_22163)); }))), ({ Value t39702 = element(l_23454, (i_23477 + 2.0)); add(t39702, Value(((tk_23467 * Jmin(2.4, (0.7 + (num(T7_23478) * 0.016)))) * 0.45))); }), T7_23478, Value((1.0 + (blur3_23398 / ((num(T7_23478) * 0.5) + 4.0))))}; call(G.area4_2693, undefined, t39700, uint32_t(6)); });
(void)({ const Value t39703 = c2_22158->v; invoke(t39703, NM(204), SITE(25248), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t39705 = (q2_23474 < 2.0); !t39705 ? Value(t39705) : ({ const Value t39704 = all6_23475; truthy(t39704) ? t39704 : Value(less(T7_23478, Value(11.0), 2)); }); }))) {
(void)({ const Value t39706[] = {c2_22158->v, f2403(element(l_23454, i_23477), T7_23478, whole3_23469), (truthy(e_23479) ? Value((num(X_23480) - (e_23479 * f2593(X_23480, behind6_22201, sunX_22200, w_22163)))) : X_23480), (truthy(e_23479) ? add(element(l_23454, (i_23477 + 2.0)), Value((e_23479 * 0.45))) : element(l_23454, (i_23477 + 2.0))), T7_23478, Value((1.0 + (blur3_23398 / ((num(T7_23478) * 0.5) + 4.0))))}; call(lay__23476, undefined, t39706, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// function 86380
Value w2558(const Call& c) { (void)c;   Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24484 = c.fn->held_()[1]; Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_24522 = c[0]; 
return f2590(X_24522, z_24484, carX_22189, s2_22181, f3_22179, dz_22171);
}
// wetter 83026
Value f2672(Value k2_25082, Value R6_25039, Box* land2_22176, Box* n3_25033, Box* f3_22179, double i0_25036, Value R22_25070, double u2_25074, double q2_25075) { 
return ({ const Value t43636 = f2670(k2_25082, R6_25039, land2_22176, n3_25033, f3_22179, i0_25036); truthy(t43636) ? t43636 : f2671(k2_25082, R22_25070, land2_22176, n3_25033, f3_22179, u2_25074, q2_25075); });
}
Value w2672(const Call& c) { (void)c; const Value R6_25039 = c.fn->held_()[0]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25033 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_25036 = num(c.fn->held_()[4]); const Value R22_25070 = c.fn->held_()[5]; const double u2_25074 = num(c.fn->held_()[6]); const double q2_25075 = num(c.fn->held_()[7]); return Value(f2672(c[0], R6_25039, land2_22176, n3_25033, f3_22179, i0_25036, R22_25070, u2_25074, q2_25075)); }
// e 88120
Value f2745(double d_25489, Value zs_25480, Value K2_25472, Value R6_25478) { 
return ({ const Value t44339 = zs_25480; ({ const Value t44340[] = {Value(function(w2746, "", 1, {K2_25472, R6_25478, Value(d_25489)}, 2))}; invoke(t44339, NM(16), SITE(28122), t44340, uint32_t(1)); }); });
}
// function 88124
Value w2749(const Call& c) { (void)c;   const Value c2_25475 = c.fn->held_()[0];  Value p_25495 = c[0]; Value n3_25496 = c[1]; 
return ({ const Value t44357 = c2_25475; const Value t44358 = element(t44357, (truthy(n3_25496) ? TX(257) : TX(258))); ({ Arr* t44359 = array(1); spread(t44359, p_25495); const Value t44359r = call(t44358, t44357, t44359->a, uint32_t(t44359->n)); keep(t44359); t44359r; }); });
}
// hotel 92280
Value f2880(Value K2_26400, Value P15_26401, Value W9_26402, Value H7_26403, Value k_26404, double s2_26405, Value name_26406) { Globals& G = *now_; if (missing(name_26406)) name_26406 = TX(2); 
Value q2_26408 = ({ Value t46084 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t46084, double(i32((num(f2881(1.0, s2_26405)) * 7.0)) | i32(0.0))); }); Value q22_26409 = ({ const Value t46085 = q2_26408; ({ const Value t46086[] = {Value(function(w2882, "", 1, {}, 2))}; invoke(t46085, NM(16), SITE(29213), t46086, uint32_t(1)); }); }); double C7_26410 = Jmod(s2_26405, 17.0); double low9_26411 = (-30.0);
if (equal(k_26404, Value(0.0))) {
{
(void)({ const Value t46087 = P15_26401; ({ const Value t46088[] = {listed({listed({Value(0.0), Value(low9_26411)}), listed({Value(0.0), Value((num(H7_26403) * 0.94))}), listed({Value((num(W9_26402) * 0.5)), H7_26403}), listed({W9_26402, Value((num(H7_26403) * 0.94))}), listed({W9_26402, Value(low9_26411)})}), q2_26408}; invoke(t46087, NM(487), SITE(29214), t46088, uint32_t(2)); }); });
(void)({ const Value t46089 = P15_26401; ({ const Value t46090[] = {listed({listed({Value((num(W9_26402) * 0.5)), H7_26403}), listed({W9_26402, Value((num(H7_26403) * 0.94))}), listed({W9_26402, Value(low9_26411)}), listed({Value((num(W9_26402) * 0.5)), Value(low9_26411)})}), Value(0.16)}; invoke(t46089, NM(215), SITE(29215), t46090, uint32_t(2)); }); });
(void)({ const Value t46091[] = {K2_26400, P15_26401, Value(0.0), Value(0.0), W9_26402, Value((num(H7_26403) * 0.93))}; call(G.floors_2936, undefined, t46091, uint32_t(6)); });
(void)({ const Value t46092[] = {K2_26400, P15_26401, Value(0.0), Value(0.0), W9_26402, Value((num(H7_26403) * 0.9)), Value(s2_26405)}; call(G.rooms_2937, undefined, t46092, uint32_t(7)); });
(void)({ const Value t46093[] = {K2_26400, P15_26401, listed({listed({listed({Value(0.0), Value((num(H7_26403) * 0.94))}), listed({Value((num(W9_26402) * 0.5)), H7_26403}), listed({W9_26402, Value((num(H7_26403) * 0.94))})})}), Value(C7_26410)}; call(G.lightLine_2935, undefined, t46093, uint32_t(4)); });
if (truthy(name_26406)) {
(void)({ const Value t46094 = P15_26401; ({ const Value t46095[] = {name_26406, Value((num(W9_26402) * 0.5)), Value((num(H7_26403) * 0.86)), Value((num(W9_26402) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K2_26400, NM(207), SITE(29216)), NM(65), SITE(29217))))))}; invoke(t46094, NM(39), SITE(29218), t46095, uint32_t(7)); }); });
}
}
} else {
if (equal(k_26404, Value(1.0))) {
{
double n3_26417 = 3.0;
{ double e_26418 = 0.0;
for (; (e_26418 < n3_26417); (e_26418 = (e_26418 + 1.0))) {
{
double a2_26419 = ((num(W9_26402) * e_26418) / n3_26417); double h4_26420 = (num(H7_26403) * (0.8 + (0.1 * e_26418)));
(void)({ const Value t46097 = P15_26401; ({ const Value t46098[] = {Value(a2_26419), Value(low9_26411), Value(((num(W9_26402) / n3_26417) + 0.4)), Value((h4_26420 - low9_26411)), (truthy(double(i32(e_26418) & i32(1.0))) ? q22_26409 : q2_26408)}; invoke(t46097, NM(488), SITE(29219), t46098, uint32_t(5)); }); });
(void)({ const Value t46099[] = {K2_26400, P15_26401, Value(a2_26419), Value(0.0), Value((num(W9_26402) / n3_26417)), Value(h4_26420)}; call(G.floors_2936, undefined, t46099, uint32_t(6)); });
(void)({ const Value t46100[] = {K2_26400, P15_26401, Value(a2_26419), Value(0.0), Value((num(W9_26402) / n3_26417)), Value((h4_26420 - 4.0)), Value((s2_26405 + e_26418))}; call(G.rooms_2937, undefined, t46100, uint32_t(7)); });
(void)({ const Value t46101[] = {K2_26400, P15_26401, listed({listed({listed({Value(a2_26419), Value(h4_26420)}), listed({Value((a2_26419 + (num(W9_26402) / n3_26417))), Value(h4_26420)})})}), Value(double(i32((s2_26405 + e_26418)) & i32(15.0)))}; call(G.lightLine_2935, undefined, t46101, uint32_t(4)); });
}
} }
(void)({ const Value t46102 = P15_26401; ({ const Value t46103[] = {Value((num(W9_26402) * 0.92)), Value(0.0), Value((num(W9_26402) * 0.08)), H7_26403, Value(0.2)}; invoke(t46102, NM(492), SITE(29220), t46103, uint32_t(5)); }); });
}
} else {
if (equal(k_26404, Value(2.0))) {
{
Value g_26421 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_26422 = listed({listed({Value(0.0), Value(low9_26411)}), listed({Value(0.0), Value((num(H7_26403) * 0.9))})});
{ double e_26423 = 0.0;
for (; (e_26423 <= 10.0); (e_26423 = (e_26423 + 1.0))) {
(void)({ const Value t46105 = l_26422; ({ const Value t46106[] = {listed({Value(((num(W9_26402) * e_26423) / 10.0)), Value((num(H7_26403) * (0.9 + (0.1 * std::sin(((M_PI * e_26423) / 10.0))))))})}; invoke(t46105, NM(2), SITE(29221), t46106, uint32_t(1)); }); });
} }
(void)({ const Value t46107 = l_26422; ({ const Value t46108[] = {listed({W9_26402, Value(low9_26411)})}; invoke(t46107, NM(2), SITE(29222), t46108, uint32_t(1)); }); });
(void)({ const Value t46109 = P15_26401; ({ const Value t46110[] = {l_26422, (less(f2881(2.0, s2_26405), Value(0.5), 0) ? g_26421 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t46109, NM(487), SITE(29223), t46110, uint32_t(2)); }); });
(void)({ const Value t46111 = P15_26401; ({ const Value t46112[] = {listed({listed({Value((num(W9_26402) * 0.7)), Value((num(H7_26403) * 0.98))}), listed({W9_26402, Value((num(H7_26403) * 0.9))}), listed({W9_26402, Value(low9_26411)}), listed({Value((num(W9_26402) * 0.7)), Value(low9_26411)})}), Value(0.2)}; invoke(t46111, NM(215), SITE(29224), t46112, uint32_t(2)); }); });
(void)({ const Value t46113[] = {K2_26400, P15_26401, Value(0.0), Value(0.0), W9_26402, Value((num(H7_26403) * 0.9))}; call(G.floors_2936, undefined, t46113, uint32_t(6)); });
(void)({ const Value t46114 = P15_26401; ({ const Value t46115[] = {({ const Value t46116 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t46117[] = {Value(function(w2883, "", 1, {W9_26402, H7_26403}, 2))}; invoke(t46116, NM(16), SITE(29225), t46117, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t46114, NM(210), SITE(29226), t46115, uint32_t(3)); }); });
(void)({ const Value t46118[] = {K2_26400, P15_26401, Value(0.0), Value(0.0), W9_26402, Value((num(H7_26403) * 0.88)), Value(s2_26405)}; call(G.rooms_2937, undefined, t46118, uint32_t(7)); });
(void)({ const Value t46119[] = {K2_26400, P15_26401, listed({({ const Value t46120 = l_26422; ({ const Value t46121[] = {Value(1.0), Value((-1.0))}; invoke(t46120, NM(74), SITE(29227), t46121, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2935, undefined, t46119, uint32_t(4)); });
}
} else {
if (equal(k_26404, Value(3.0))) {
{
(void)({ const Value t46122 = P15_26401; ({ const Value t46123[] = {Value(0.0), Value(low9_26411), W9_26402, Value(((num(H7_26403) * 0.7) - low9_26411)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t46122, NM(488), SITE(29228), t46123, uint32_t(5)); }); });
(void)({ const Value t46124[] = {K2_26400, P15_26401, Value(0.0), Value(0.0), W9_26402, Value((num(H7_26403) * 0.7))}; call(G.floors_2936, undefined, t46124, uint32_t(6)); });
(void)({ const Value t46125[] = {K2_26400, P15_26401, Value(0.0), Value(0.0), W9_26402, Value((num(H7_26403) * 0.66)), Value(s2_26405)}; call(G.rooms_2937, undefined, t46125, uint32_t(7)); });
for (Walk t46126(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t46126.next();) { const Value t46127 = listOf(t46126.now()); Value u_26425 = element(t46127, 0.0); Value h4_26426 = element(t46127, 1.0); Value w_26427 = element(t46127, 2.0);
{
double a2_26428 = (num(W9_26402) * num(u_26425)); double w__26429 = (num(W9_26402) * num(w_26427)); Value t_26430 = ({ Value t46128 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t46128, Jmod(double(i32((s2_26405 + (num(u_26425) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t46129 = P15_26401; ({ const Value t46130[] = {Value(a2_26428), Value((num(H7_26403) * 0.6)), Value(w__26429), Value((num(H7_26403) * (num(h4_26426) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t46129, NM(488), SITE(29229), t46130, uint32_t(5)); }); });
(void)({ const Value t46131 = P15_26401; ({ const Value t46132[] = {Value((a2_26428 + (w__26429 * 0.3))), Value((num(H7_26403) * (num(h4_26426) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__26429 * 0.4)), Value((num(H7_26403) * 0.04)), Value((s2_26405 + (num(u_26425) * 30.0))), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t46131, NM(495), SITE(29230), t46132, uint32_t(10)); }); });
(void)({ const Value t46133 = P15_26401; ({ const Value t46134[] = {listed({listed({Value((a2_26428 - (w__26429 * 0.1))), Value((num(H7_26403) * (num(h4_26426) - 0.14)))}), listed({Value((a2_26428 + (w__26429 / 2.0))), Value((num(H7_26403) * num(h4_26426)))}), listed({Value((a2_26428 + (w__26429 * 1.1))), Value((num(H7_26403) * (num(h4_26426) - 0.14)))})}), t_26430}; invoke(t46133, NM(487), SITE(29231), t46134, uint32_t(2)); }); });
}
}
(void)({ const Value t46135 = P15_26401; ({ const Value t46136[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H7_26403) * 0.7))}), listed({W9_26402, Value((num(H7_26403) * 0.7))}), listed({W9_26402, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t46135, NM(493), SITE(29232), t46136, uint32_t(3)); }); });
}
} else {
if (equal(k_26404, Value(4.0))) {
{
double n3_26431 = 6.0; double st6_26432 = (num(H7_26403) / n3_26431);
{ double e_26433 = 0.0;
for (; (e_26433 < n3_26431); (e_26433 = (e_26433 + 1.0))) {
{
double u_26434 = ((e_26433 / n3_26431) * 0.44);
(void)({ const Value t46138 = P15_26401; ({ const Value t46139[] = {Value((num(W9_26402) * u_26434)), Value(({ double t46140 = (e_26433 * st6_26432); (t46140 + (truthy(e_26433) ? 0.0 : low9_26411)); })), Value((num(W9_26402) * (1.0 - (2.0 * u_26434)))), Value(((st6_26432 + 1.0) - (truthy(e_26433) ? 0.0 : low9_26411))), listed({Value((74.0 - (e_26433 * 3.0))), Value((82.0 - (e_26433 * 3.0))), Value((92.0 - (e_26433 * 3.0)))})}; invoke(t46138, NM(488), SITE(29233), t46139, uint32_t(5)); }); });
(void)({ const Value t46141[] = {K2_26400, P15_26401, listed({listed({listed({Value((num(W9_26402) * u_26434)), Value(((e_26433 + 1.0) * st6_26432))}), listed({Value((num(W9_26402) * (1.0 - u_26434))), Value(((e_26433 + 1.0) * st6_26432))})})}), Value(Jmod((s2_26405 + e_26433), 13.0))}; call(G.lightLine_2935, undefined, t46141, uint32_t(4)); });
(void)({ const Value t46142[] = {K2_26400, P15_26401, Value((num(W9_26402) * u_26434)), Value((e_26433 * st6_26432)), Value((num(W9_26402) * (1.0 - (2.0 * u_26434)))), Value(st6_26432), Value((s2_26405 + e_26433))}; call(G.rooms_2937, undefined, t46142, uint32_t(7)); });
}
} }
(void)({ const Value t46143 = P15_26401; ({ const Value t46144[] = {listed({listed({Value((num(W9_26402) * 0.5)), H7_26403}), listed({W9_26402, Value(0.0)}), listed({Value((num(W9_26402) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t46143, NM(215), SITE(29234), t46144, uint32_t(2)); }); });
}
} else {
if (equal(k_26404, Value(5.0))) {
{
(void)({ const Value t46145 = P15_26401; ({ const Value t46146[] = {Value(0.0), Value(low9_26411), W9_26402, Value((num(H7_26403) - low9_26411)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t46145, NM(488), SITE(29235), t46146, uint32_t(5)); }); });
(void)({ const Value t46147[] = {K2_26400, P15_26401, Value(0.0), Value(0.0), W9_26402, H7_26403}; call(G.floors_2936, undefined, t46147, uint32_t(6)); });
(void)({ const Value t46148[] = {K2_26400, P15_26401, Value(0.0), Value(0.0), W9_26402, Value((num(H7_26403) - 6.0)), Value(s2_26405)}; call(G.rooms_2937, undefined, t46148, uint32_t(7)); });
(void)({ const Value t46149 = P15_26401; ({ const Value t46150[] = {Value((-1.0)), Value((num(H7_26403) - 5.0)), add(W9_26402, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t46149, NM(488), SITE(29236), t46150, uint32_t(5)); }); });
(void)({ const Value t46151 = P15_26401; ({ const Value t46152[] = {Value((num(W9_26402) * 0.82)), Value(0.0), Value((num(W9_26402) * 0.18)), H7_26403, Value(0.2)}; invoke(t46151, NM(492), SITE(29237), t46152, uint32_t(5)); }); });
Value c1_26435 = ({ Value t46153 = G.NEON2_2844; element(t46153, element(G.COLS3_2879, Jmod(s2_26405, 6.0))); });
{ double e_26436 = 0.0;
for (; (e_26436 < 5.0); (e_26436 = (e_26436 + 1.0))) {
(void)({ const Value t46155[] = {K2_26400, P15_26401, listed({listed({listed({Value((num(W9_26402) * (0.14 + (0.18 * e_26436)))), Value(8.0)}), listed({Value((num(W9_26402) * (0.14 + (0.18 * e_26436)))), Value((num(H7_26403) - 8.0))})})}), c1_26435, Value(1.2)}; call(G.lightLine_2935, undefined, t46155, uint32_t(5)); });
} }
}
} else {
{
Value t_26437 = listed({listed({Value(0.0), Value((num(H7_26403) * 0.82))}), listed({Value((num(W9_26402) * 0.36)), H7_26403}), listed({Value((num(W9_26402) * 0.7)), Value((num(H7_26403) * 0.9))})});
for (Walk t46156(t_26437); t46156.next();) { const Value t46157 = listOf(t46156.now()); Value a2_26438 = element(t46157, 0.0); Value h4_26439 = element(t46157, 1.0);
{
double w_26440 = (num(W9_26402) * 0.32);
(void)({ const Value t46158 = P15_26401; ({ const Value t46159[] = {listed({listed({a2_26438, Value(low9_26411)}), listed({a2_26438, Value((num(h4_26439) - (w_26440 * 0.3)))}), listed({add(a2_26438, Value((w_26440 * 0.2))), h4_26439}), listed({add(a2_26438, Value((w_26440 * 0.8))), h4_26439}), listed({add(a2_26438, Value(w_26440)), Value((num(h4_26439) - (w_26440 * 0.3)))}), listed({add(a2_26438, Value(w_26440)), Value(low9_26411)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t46158, NM(487), SITE(29238), t46159, uint32_t(2)); }); });
(void)({ const Value t46160 = P15_26401; ({ const Value t46161[] = {listed({listed({add(a2_26438, Value((w_26440 * 0.6))), Value(0.0)}), listed({add(a2_26438, Value((w_26440 * 0.6))), h4_26439}), listed({add(a2_26438, Value((w_26440 * 0.8))), h4_26439}), listed({add(a2_26438, Value(w_26440)), Value((num(h4_26439) - (w_26440 * 0.3)))}), listed({add(a2_26438, Value(w_26440)), Value(0.0)})}), Value(0.18)}; invoke(t46160, NM(215), SITE(29239), t46161, uint32_t(2)); }); });
(void)({ const Value t46162[] = {K2_26400, P15_26401, a2_26438, Value(0.0), Value(w_26440), Value((num(h4_26439) - (w_26440 * 0.3)))}; call(G.floors_2936, undefined, t46162, uint32_t(6)); });
(void)({ const Value t46163[] = {K2_26400, P15_26401, a2_26438, Value(0.0), Value(w_26440), Value((num(h4_26439) - (w_26440 * 0.4))), add(Value(s2_26405), a2_26438)}; call(G.rooms_2937, undefined, t46163, uint32_t(7)); });
(void)({ const Value t46164[] = {K2_26400, P15_26401, listed({listed({listed({add(a2_26438, Value((w_26440 * 0.2))), h4_26439}), listed({add(a2_26438, Value((w_26440 * 0.8))), h4_26439})})}), Value(Jmod(double(i32(num(add(Value(s2_26405), a2_26438))) | i32(0.0)), 11.0))}; call(G.lightLine_2935, undefined, t46164, uint32_t(4)); });
}
}
for (Walk t46165(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t46165.next();) { const Value t46166 = listOf(t46165.now()); Value a2_26441 = element(t46166, 0.0); Value w_26442 = element(t46166, 1.0);
(void)({ const Value t46167 = P15_26401; ({ const Value t46168[] = {Value((num(W9_26402) * num(a2_26441))), Value((num(H7_26403) * 0.5)), Value((num(W9_26402) * num(w_26442))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t46167, NM(488), SITE(29240), t46168, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_26412 = ({ const Value t46169 = element(made(SHAPE(512), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_26404); truthy(t46169) ? t46169 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__26413 = (less(f2881(8.0, s2_26405), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__26413)) {
(void)f2884(K2_26400, P15_26401, glow__26413, k_26404, W9_26402, H7_26403, tops2_26412);
} else {
(void)({ const Value t46170[] = {K2_26400, P15_26401, Value(function(w2886, "", 2, {Value(C7_26410), k_26404, W9_26402, H7_26403, tops2_26412}, 2))}; call(G.alive_2630, undefined, t46170, uint32_t(3)); });
}
if (less(H7_26403, Value(60.0), 1)) {
{
(void)({ const Value t46171 = P15_26401; ({ const Value t46172[] = {Value((num(W9_26402) * 0.3)), add(H7_26403, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t46171, NM(133), SITE(29241), t46172, uint32_t(6)); }); });
(void)({ const Value t46173 = P15_26401; ({ const Value t46174[] = {Value((num(W9_26402) * 0.7)), add(H7_26403, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t46173, NM(133), SITE(29242), t46174, uint32_t(6)); }); });
}
}
return undefined;
}
// skyline2 92385
Value f2889(Value K2_26462, Value zr_26463) { Globals& G = *now_; 
const Value t46208 = K2_26462; needObject(t46208); Value world_26464 = get(t46208, NM(515), SITE(29279)); Value sd_26465 = get(world_26464, NM(516), SITE(29280)); Value on14_26466 = ({ const Value t46209[] = {K2_26462, TX(2110)}; call(G.share3_2915, undefined, t46209, uint32_t(2)); }); Value towns2_26467 = ({ const Value t46210 = get(K2_26462, NM(450), SITE(29281)); ({ const Value t46211[] = {Value(function(w2890, "", 1, {}, 2))}; invoke(t46210, NM(70), SITE(29282), t46211, uint32_t(1)); }); }); Value great__26468 = ({ const Value t46212 = towns2_26467; ({ const Value t46213[] = {Value(function(w2891, "", 1, {K2_26462}, 2))}; invoke(t46212, NM(206), SITE(29283), t46213, uint32_t(1)); }); });
Value set__26470 = (equal(zr_26463, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_26463, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t46214(set__26470); t46214.next();) { const Value t46215 = listOf(t46214.now()); Value z_26478 = element(t46215, 0.0); Value G23_26479 = element(t46215, 1.0); Value lo_26480 = element(t46215, 2.0); Value hi_26481 = element(t46215, 3.0); Value w0_26482 = element(t46215, 4.0); Value w1_26483 = element(t46215, 5.0); Value p_26484 = element(t46215, 6.0);
{
double m3_26485 = ({ Value t46216 = get(K2_26462, NM(116), SITE(29284)); (num(t46216) / num(add(z_26478, get(K2_26462, NM(517), SITE(29285))))); }); Value xl_26486 = ({ const Value t46217 = K2_26462; ({ const Value t46218[] = {get(K2_26462, NM(103), SITE(29286)), z_26478}; invoke(t46217, NM(523), SITE(29287), t46218, uint32_t(2)); }); }); double a2_26487 = (std::floor((({ Value t46219 = get(K2_26462, NM(103), SITE(29288)); (num(t46219) - ((num(xl_26486) - num(get(get(K2_26462, NM(488), SITE(29289)), NM(7), SITE(29290)))) / m3_26485)); }) / num(G23_26479))) - 2.0); double b_26488 = (std::ceil((num(({ Value t46220 = get(K2_26462, NM(103), SITE(29291)); add(t46220, Value(((num(get(K2_26462, NM(526), SITE(29292))) - num(xl_26486)) / m3_26485))); })) / num(G23_26479))) + 1.0);
{ Box* g_26489 = box(Value(a2_26487));
for (bool t46221 = false;; t46221 = true) { if (t46221) { g_26489 = box(g_26489->v); (g_26489->v = Value((num(g_26489->v) + 1.0)));
 } if (!less(g_26489->v, Value(b_26488), 2)) break;
{
Value r4_26490 = Value(function(w2895, "r4", 1, {sd_26465, zr_26463, Value(reinterpret_cast<uint64_t>(g_26489), 0)}, 2)); double X_26491 = (num(({ Value t46222 = g_26489->v; add(t46222, Value((0.24 * num(f2895(Value(1.0), sd_26465, zr_26463, g_26489))))); })) * num(G23_26479)); Value W9_26492 = ({ const Value t46223[] = {w0_26482, w1_26483, f2895(Value(2.0), sd_26465, zr_26463, g_26489)}; call(G.mix3_265, undefined, t46223, uint32_t(3)); }); Value H7_26493 = ({ const Value t46224[] = {lo_26480, hi_26481, Value(Jpow(num(f2895(Value(3.0), sd_26465, zr_26463, g_26489)), 1.3))}; call(G.mix3_265, undefined, t46224, uint32_t(3)); });
if ((((less(f2895(Value(0.0), sd_26465, zr_26463, g_26489), p_26484, 1) || less(({ const Value t46225[] = {Value((X_26491 + (num(W9_26492) / 2.0)))}; call(on14_26466, undefined, t46225, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t46226 = towns2_26467; ({ const Value t46227[] = {Value(function(w2896, "", 1, {Value(X_26491), W9_26492}, 2))}; invoke(t46226, NM(73), SITE(29293), t46227, uint32_t(1)); }); }))) || !f2892(X_26491, W9_26492, z_26478, great__26468, K2_26462))) {
continue;
}
Value x_26494 = ({ const Value t46228 = K2_26462; ({ const Value t46229[] = {Value(X_26491), z_26478}; invoke(t46228, NM(523), SITE(29294), t46229, uint32_t(2)); }); }); Value y_26495 = add(({ const Value t46230 = K2_26462; ({ const Value t46231[] = {({ const Value t46232 = get(K2_26462, NM(104), SITE(29295)); ({ const Value t46233[] = {Value((X_26491 + (num(W9_26492) / 2.0))), z_26478}; invoke(t46232, NM(81), SITE(29296), t46233, uint32_t(2)); }); }), z_26478}; invoke(t46230, NM(524), SITE(29297), t46231, uint32_t(2)); }); }), Value(2.0));
if ((less(x_26494, add(get(K2_26462, NM(526), SITE(29298)), Value(20.0)), 1) || ({ Value t46234 = add(x_26494, Value((num(W9_26492) * m3_26485))); less(t46234, Value((num(get(get(K2_26462, NM(488), SITE(29299)), NM(7), SITE(29300))) - 20.0)), 0); }))) {
continue;
}
double s2_26496 = double(i32(num(add(Value((num(g_26489->v) * 13.0)), zr_26463))) & i32(1023.0));
(void)({ const Value t46235 = K2_26462; ({ const Value t46236[] = {glue({TX(1720), zr_26463, TX(115), g_26489->v}), x_26494, y_26495, Value(m3_26485), listed({Value((-2.0)), add(H7_26493, Value(6.0)), add(W9_26492, Value(3.0)), Value((equal(zr_26463, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2897, "", 2, {zr_26463, W9_26492, H7_26493, Value(s2_26496), world_26464, Value(X_26491), towns2_26467, G23_26479, Value(reinterpret_cast<uint64_t>(g_26489), 0), sd_26465}, 2)), Value(function(w2898, "", 1, {x_26494, y_26495, Value(m3_26485), z_26478, r4_26490}, 2))}; invoke(t46235, NM(400), SITE(29301), t46236, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 93349
Value w2935(const Call& c) { (void)c;   const Value c2_26657 = c.fn->held_()[0];  Value p_26751 = c[0]; Value i_26752 = c[1]; 
return ({ const Value t46965 = c2_26657; const Value t46966 = element(t46965, (truthy(i_26752) ? TX(257) : TX(258))); ({ const Value t46967[] = {element(p_26751, 0.0), element(p_26751, 1.0)}; call(t46966, t46965, t46967, uint32_t(2)); }); });
}
// rider5 98009
Value f2986(Value P15_27084, double roll6_27085, Value o_27086, Value tint4_27087, Value load_27088) { 

(void)f2987(M_PI, ({ const Value t47639[] = {get(o_27086, NM(258), SITE(30135))}; call(tint4_27087, undefined, t47639, uint32_t(1)); }), roll6_27085, P15_27084, tint4_27087);
(void)({ Value t47641; t47641 = ({ const Value t47642 = load_27088; if (t47642.none()) goto L47640; ({ const Value t47643[] = {P15_27084}; call(t47642, undefined, t47643, uint32_t(1)); }); }); L47640: t47641; });
(void)({ const Value t47644 = P15_27084; ({ const Value t47645[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t47646[] = {get(o_27086, NM(588), SITE(30136))}; call(tint4_27087, undefined, t47646, uint32_t(1)); })}; invoke(t47644, NM(487), SITE(30137), t47645, uint32_t(2)); }); });
(void)f2987(0.0, ({ const Value t47647[] = {get(o_27086, NM(258), SITE(30138))}; call(tint4_27087, undefined, t47647, uint32_t(1)); }), roll6_27085, P15_27084, tint4_27087);
(void)({ const Value t47648 = P15_27084; ({ const Value t47649[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t47650[] = {get(o_27086, NM(588), SITE(30139))}; call(tint4_27087, undefined, t47650, uint32_t(1)); }), Value((0.09 * num(get(P15_27084, NM(302), SITE(30140)))))}; invoke(t47648, NM(210), SITE(30141), t47649, uint32_t(3)); }); });
(void)({ const Value t47651 = P15_27084; ({ const Value t47652[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t47653[] = {get(o_27086, NM(284), SITE(30142))}; call(tint4_27087, undefined, t47653, uint32_t(1)); })}; invoke(t47651, NM(349), SITE(30143), t47652, uint32_t(4)); }); });
(void)({ const Value t47654 = P15_27084; ({ const Value t47655[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t47656[] = {({ const Value t47657 = get(o_27086, NM(283), SITE(30144)); truthy(t47657) ? t47657 : TX(2163); })}; call(tint4_27087, undefined, t47656, uint32_t(1)); }), Value(false)}; invoke(t47654, NM(487), SITE(30145), t47655, uint32_t(3)); }); });
return undefined;
}
// function 98894
Value w3015(const Call& c) { (void)c;   const Value T6_27306 = c.fn->held_()[0];  Value o_27313 = c[0]; 
return ({ const Value t48131 = T6_27306; ({ const Value t48132[] = {o_27313}; invoke(t48131, NM(204), SITE(30404), t48132, uint32_t(1)); }); });
}
// function 101837
Value w3152(const Call& c) { (void)c;     Value q2_28357 = c[0]; 
return Value((truthy(get(q2_28357, NM(342), SITE(31731))) ? 1.0 : 0.0));
}
// function 112439
Value w3368(const Call& c) { (void)c;     Value v_30455 = c[0]; 
return Value(((num(v_30455) * 0.6) + 70.0));
}
// lay2 115926
Value w3419(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30844 = c[0]; Value key7_30845 = c[1]; Value w_30846 = c[2]; Value lo_30847 = c[3]; Value hi_30848 = c[4]; Value x_30849 = c[5]; Value y_30850 = c[6]; Value m3_30851 = c[7]; Value paint4_30852 = c[8]; Value t55849 = c[9]; if (t55849.undef()) t55849 = get(get(K2_30844, NM(207), SITE(34822)), NM(65), SITE(34823)); Value n3_30853 = t55849; Value t55850 = c[10]; if (t55850.undef()) t55850 = Value(object()); const Value t55851 = t55850; needObject(t55851); Value t55852 = get(t55851, NM(1004), SITE(34824)); if (t55852.undef()) t55852 = Value(false); Value down5_30854 = t55852; Value t55853 = get(t55851, NM(60), SITE(34825)); if (t55853.undef()) t55853 = Value(1.0); Value a2_30855 = t55853; Value t55854 = get(t55851, NM(1201), SITE(34826)); if (t55854.undef()) t55854 = Value(false); Value flip4_30856 = t55854; 
if (truthy(get(K2_30844, NM(1728), SITE(34827)))) {
{
(void)({ const Value t55855 = K2_30844; ({ const Value t55856[] = {TX(2297), made(SHAPE(548), {key7_30845, w_30846, lo_30847, hi_30848, x_30849, Value((1.0 / num(m3_30851))), Value((-num(y_30850))), paint4_30852, down5_30854, a2_30855, flip4_30856})}; invoke(t55855, NM(1728), SITE(34828), t55856, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t55858 = ({ Value t55857 = x_30849; add(t55857, Value(((num(w_30846) * num(m3_30851)) / 2.0))); }); less(t55858, Value((num(get(get(K2_30844, NM(488), SITE(34829)), NM(7), SITE(34830))) - 2.0)), 0); }) || ({ double t55860 = ({ Value t55859 = x_30849; (num(t55859) - ((num(w_30846) * num(m3_30851)) / 2.0)); }); less(Value(t55860), add(get(K2_30844, NM(526), SITE(34831)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t55861 = K2_30844; needObject(t55861); Value c2_30857 = get(t55861, NM(186), SITE(34832)); Value S44_30858 = f3417(key7_30845, w_30846, lo_30847, hi_30848, m3_30851, paint4_30852); Value o_30859 = get(c2_30857, NM(30), SITE(34833));
if (!truthy(S44_30858)) {
{
(void)({ const Value t55862 = c2_30857; invoke(t55862, NM(35), SITE(34834), nullptr, uint32_t(0)); });
(void)({ const Value t55863 = c2_30857; ({ const Value t55864[] = {x_30849, y_30850}; invoke(t55863, NM(187), SITE(34835), t55864, uint32_t(2)); }); });
(void)({ const Value t55865 = c2_30857; ({ const Value t55866[] = {(truthy(flip4_30856) ? Value((-num(m3_30851))) : m3_30851), (truthy(down5_30854) ? m3_30851 : Value((-num(m3_30851))))}; invoke(t55865, NM(188), SITE(34836), t55866, uint32_t(2)); }); });
(void)({ const double t55867 = (num(o_30859) * num(a2_30855)); set(c2_30857, NM(30), Value(t55867), SITE(34837)); t55867; });
(void)({ const Value t55868[] = {({ const Value t55869[] = {c2_30857, Value((less(n3_30853, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_30851)))}; construct(G.Brush_3656, t55869, uint32_t(3)); })}; call(paint4_30852, undefined, t55868, uint32_t(1)); });
(void)({ const Value t55870 = c2_30857; invoke(t55870, NM(40), SITE(34838), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t55871 = down5_30854; truthy(t55871) ? t55871 : flip4_30856; }))) {
{
(void)({ const Value t55872 = c2_30857; invoke(t55872, NM(35), SITE(34839), nullptr, uint32_t(0)); });
(void)({ const Value t55873 = c2_30857; ({ const Value t55874[] = {x_30849, y_30850}; invoke(t55873, NM(187), SITE(34840), t55874, uint32_t(2)); }); });
(void)({ const Value t55875 = c2_30857; ({ const Value t55876[] = {Value((truthy(flip4_30856) ? (-1.0) : 1.0)), Value((truthy(down5_30854) ? (-1.0) : 1.0))}; invoke(t55875, NM(188), SITE(34841), t55876, uint32_t(2)); }); });
(void)(x_30849 = (y_30850 = Value(0.0)));
}
}
double X_30860 = ({ Value t55877 = x_30849; (num(t55877) - ((num(get(S44_30858, NM(4), SITE(34842))) / 2.0) * num(m3_30851))); }); double Y_30861 = ({ Value t55878 = y_30850; (num(t55878) - (num(get(S44_30858, NM(145), SITE(34843))) * num(m3_30851))); }); double W9_30862 = (num(get(S44_30858, NM(4), SITE(34844))) * num(m3_30851)); double H7_30863 = (num(get(S44_30858, NM(140), SITE(34845))) * num(m3_30851));
(void)({ const double t55879 = (num(o_30859) * num(a2_30855)); set(c2_30857, NM(30), Value(t55879), SITE(34846)); t55879; });
if ((less(n3_30853, Value(0.995), 0) || less(a2_30855, Value(1.0), 0))) {
(void)({ const Value t55880 = c2_30857; ({ const Value t55881[] = {get(S44_30858, NM(502), SITE(34847)), Value(X_30860), Value(Y_30861), Value(W9_30862), Value(H7_30863)}; invoke(t55880, NM(47), SITE(34848), t55881, uint32_t(5)); }); });
}
if (less(n3_30853, Value(0.005), 1)) {
{
(void)({ const double t55882 = ((num(o_30859) * num(a2_30855)) * num(n3_30853)); set(c2_30857, NM(30), Value(t55882), SITE(34849)); t55882; });
(void)({ const Value t55883 = c2_30857; ({ const Value t55884[] = {get(S44_30858, NM(549), SITE(34850)), Value(X_30860), Value(Y_30861), Value(W9_30862), Value(H7_30863)}; invoke(t55883, NM(47), SITE(34851), t55884, uint32_t(5)); }); });
}
}
(void)({ const Value t55885 = o_30859; set(c2_30857, NM(30), t55885, SITE(34852)); t55885; });
if (truthy(({ const Value t55886 = down5_30854; truthy(t55886) ? t55886 : flip4_30856; }))) {
(void)({ const Value t55887 = c2_30857; invoke(t55887, NM(40), SITE(34853), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 121712
Value w3760(const Call& c) { (void)c;   const double i_33219 = num(c.fn->held_()[0]); const Value K2_33215 = c.fn->held_()[1];  Value q2_33234 = c[0]; 
return Value((!equal(q2_33234, Value(f3758((i_33219 - 1.0), K2_33215))) && !equal(q2_33234, Value(f3758((i_33219 + 1.0), K2_33215)))));
}
// function 122600
Value w3773(const Call& c) { (void)c;   const Value c2_33265 = c.fn->held_()[0]; const Value x_33276 = c.fn->held_()[1]; const double u_33277 = num(c.fn->held_()[2]); const Value far8_33272 = c.fn->held_()[3]; const Value base11_33280 = c.fn->held_()[4];  Value r4_33313 = c[0]; Value i_33314 = c[1]; 
return ({ const Value t61407 = c2_33265; const Value t61408 = element(t61407, (truthy(i_33314) ? TX(257) : TX(258))); ({ const Value t61409[] = {add(x_33276, Value((num(r4_33313) * u_33277))), Value((f3769((f3770(r4_33313, far8_33272) - 380.0), base11_33280, u_33277) - 0.3))}; call(t61408, t61407, t61409, uint32_t(2)); }); });
}
// over18 127662
Value f4039(Value K2_35409, Value n3_35410, Value z_35411, Value i0_35412, Value N8_35413, Value x02_35414, Value dx_35415, Value SP_35416, Value Y_35417) { Globals& G = *now_; 
Value A3_35418 = ({ Value t66760 = get(K2_35409, NM(619), SITE(40994)); element(t66760, get(K2_35409, NM(620), SITE(40995))); }); Value B14_35419 = ({ Value t66761 = get(K2_35409, NM(619), SITE(40996)); element(t66761, get(K2_35409, NM(622), SITE(40997))); });
(void)({ const Value t66762[] = {Value(function(w4041, "", 0, {z_35411, K2_35409, n3_35410, i0_35412, N8_35413, x02_35414, dx_35415, SP_35416, Y_35417, A3_35418, B14_35419}, 2))}; call(G.plain2_1077, undefined, t66762, uint32_t(1)); });
(void)f3934(K2_35409, n3_35410, z_35411, i0_35412, N8_35413, x02_35414, dx_35415, SP_35416, Y_35417);
if (truthy(({ const Value t66763 = f4040(TX(2189), A3_35418, B14_35419); !truthy(t66763) ? t66763 : Value(((equal(z_35411, Value(3600.0)) || equal(z_35411, Value(1800.0))) || equal(z_35411, Value(480.0)))); }))) {
(void)f3805(K2_35409, n3_35410, z_35411, i0_35412, N8_35413, x02_35414, dx_35415, SP_35416, Y_35417);
}
return undefined;
}
Value w4039(const Call& c) { (void)c;  return Value(f4039(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// wide4 130032
Value f4135(Value A3_36199, Value N8_36111) { 
return ({ const Value t68011 = A3_36199; ({ const Value t68012[] = {Value(function(w4136, "", 2, {A3_36199, N8_36111}, 2))}; invoke(t68011, NM(16), SITE(41755), t68012, uint32_t(1)); }); });
}
// function 130176
Value w4180(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36257 = c.fn->held_()[0];  Value e_36332 = c[0]; 
return ({ const Value t68245[] = {sc_36257, get(e_36332, NM(1204), SITE(42033))}; call(G.A__4230, undefined, t68245, uint32_t(2)); });
}
// function 130518
Value w4239(const Call& c) { (void)c;   const double X_36777 = num(c.fn->held_()[0]);  Value q2_36795 = c[0]; 
return Value((std::fabs((X_36777 - num(get(q2_36795, NM(103), SITE(42553))))) < 150.0));
}
// function 130530
Value w4242(const Call& c) { (void)c;   const Value r4_36776 = c.fn->held_()[0]; Box* m3_36798 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36762 = c.fn->held_()[2]; Box* i_36775 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36771 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36773 = c.fn->held_()[5];  Value e_36803 = c[0]; 
return f4237(add(e_36803, Value((60.0 * num(m3_36798->v)))), sd_36762, i_36775, j_36771, side8_36773);
}
// brush2 130564
Value w4256(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36901 = c[0]; Value out10_36902 = c[1]; Value S03_36903 = c[2]; Value S110_36904 = c[3]; Value all6_36905 = c[4]; const Value t69102 = c[5]; needObject(t69102); Value tun_36906 = get(t69102, NM(1797), SITE(42645)); Value bri_36907 = get(t69102, NM(1813), SITE(42646)); Value town2_36908 = get(t69102, NM(462), SITE(42647)); Value stops2_36909 = get(t69102, NM(1814), SITE(42648)); Value rl2_36910 = c[6]; 
Value w_36911 = get(sc_36901, NM(4), SITE(42649)); Value sd_36912 = get(w_36911, NM(516), SITE(42650)); Value was_36913 = ({ const Value t69103 = get(out10_36902, NM(1810), SITE(42651)); truthy(t69103) ? t69103 : Value(0.0); }); Value keep4_36914 = ({ const Value t69112 = ({ const Value t69106 = ({ const Value t69105 = out10_36902; Value t69104 = get(t69105, NM(400), SITE(42652)); if (!truthy(t69104)) { t69104 = construct(global(NM(653), SITE(42654)), nullptr, uint32_t(0)); set(t69105, NM(400), t69104, SITE(42653)); } t69104; }); ({ const Value t69107[] = {S03_36903}; invoke(t69106, NM(75), SITE(42655), t69107, uint32_t(1)); }); }); truthy(t69112) ? t69112 : ({ const Value t69110 = ({ const Value t69108 = get(out10_36902, NM(400), SITE(42656)); ({ const Value t69109[] = {S03_36903, f4243(sc_36901, S03_36903, S110_36904)}; invoke(t69108, NM(76), SITE(42657), t69109, uint32_t(2)); }); }); ({ const Value t69111[] = {S03_36903}; invoke(t69110, NM(75), SITE(42658), t69111, uint32_t(1)); }); }); }); Value look7_36915 = ({ Value t69114 = (less(get(sc_36901, NM(559), SITE(42659)), Value(0.25), 1) ? TX(2289) : TX(2)); add(t69114, ({ const Value t69113 = get(get(sc_36901, NM(268), SITE(42660)), NM(1468), SITE(42661)); truthy(t69113) ? t69113 : TX(2); })); });
for (Walk t69115(bri_36907); t69115.next();) { Value b_36916 = t69115.now();
{
if (truthy(({ const Value t69118 = ({ const Value t69117 = ({ const Value t69116 = get(b_36916, NM(137), SITE(42662)); truthy(t69116) ? t69116 : Value(less(get(b_36916, NM(693), SITE(42663)), Value(7.0), 0)); }); truthy(t69117) ? t69117 : Value(less(S110_36904, Value((num(get(b_36916, NM(103), SITE(42664))) - 45.0)), 0)); }); truthy(t69118) ? t69118 : Value(less(S03_36903, add(get(b_36916, NM(101), SITE(42665)), Value(45.0)), 1)); }))) {
continue;
}
const Value t69122 = listOf(({ const Value t69119 = w_36911; ({ const Value t69120[] = {Value((num(({ Value t69121 = get(b_36916, NM(103), SITE(42666)); add(t69121, get(b_36916, NM(101), SITE(42667))); })) / 2.0))}; invoke(t69119, NM(658), SITE(42668), t69120, uint32_t(1)); }); })); Value ra_36917 = element(t69122, 0.0); Value rb_36918 = element(t69122, 1.0); Value rt_36919 = element(t69122, 2.0); Value L5_36920 = ({ Value t69125 = G.BRUSH_4265; element(t69125, (truthy(({ const bool t69124 = equal(get(get(w_36911, NM(104), SITE(42671)), NM(80), SITE(42672)), TX(527)); !t69124 ? Value(t69124) : get(({ Value t69123 = get(get(sc_36901, NM(104), SITE(42673)), NM(619), SITE(42674)); element(t69123, (less(rt_36919, Value(0.5), 0) ? ra_36917 : rb_36918)); }), NM(1679), SITE(42675)); })) ? TX(1292) : get(get(w_36911, NM(104), SITE(42669)), NM(80), SITE(42670)))); });
{ Box* j_36921 = box(Value(0.0)); double d_36922 = 3.6;
for (bool t69127 = false;; t69127 = true) { if (t69127) { j_36921 = box(j_36921->v); (j_36921->v = Value((num(j_36921->v) + 1.0)));
(void)(d_36922 = ({ double t69126 = d_36922; (t69126 + (1.8 + (d_36922 * 0.1))); }));
 } if (!(d_36922 < 27.0)) break;
for (Walk t69128(listed({Value((-1.0)), Value(1.0)})); t69128.next();) { Value side8_36923 = t69128.now();
{
double G23_36924 = (1.8 + (d_36922 * 0.07));
{ Box* i_36925 = box(Value(std::ceil((Jmax(num(S03_36903), (num(get(b_36916, NM(103), SITE(42676))) - 45.0)) / G23_36924))));
for (bool t69129 = false;; t69129 = true) { if (t69129) { i_36925 = box(i_36925->v); (i_36925->v = Value((num(i_36925->v) + 1.0)));
 } if (!({ double t69130 = (num(i_36925->v) * G23_36924); (t69130 < Jmin(num(S110_36904), num(add(get(b_36916, NM(101), SITE(42677)), Value(45.0))))); })) break;
{
if (((num(({ const Value t69131 = get(out10_36902, NM(1810), SITE(42678)); truthy(t69131) ? t69131 : Value(0.0); })) - num(was_36913)) > 1000.0)) {
return undefined;
}
Value r4_36926 = Value(function(w4257, "r4", 1, {sd_36912, Value(reinterpret_cast<uint64_t>(i_36925), 0), Value(reinterpret_cast<uint64_t>(j_36921), 0), side8_36923}, 2)); double X_36927 = ({ double t69133 = (num(S110_36904) - 0.01); Jmin(t69133, (num(({ Value t69132 = i_36925->v; add(t69132, Value((0.9 * num(f4257(Value(0.0), sd_36912, i_36925, j_36921, side8_36923))))); })) * G23_36924)); }); double D11_36928 = ({ double t69134 = d_36922; (t69134 + ((num(f4257(Value(1.0), sd_36912, i_36925, j_36921, side8_36923)) - 0.3) * 1.4)); }); double away3_36929 = ({ double t69135 = (num(get(b_36916, NM(103), SITE(42679))) - X_36927); Jmax(t69135, (X_36927 - num(get(b_36916, NM(101), SITE(42680))))); }); double z_36930 = ((less(side8_36923, Value(0.0), 0) ? 36.0 : 49.0) + D11_36928);
if (truthy(({ const Value t69152 = ({ const Value t69150 = ({ const Value t69147 = ({ const bool t69143 = (((away3_36929 < 1.5) && (D11_36928 < 7.0)) || ({ Value t69140 = f4257(Value(2.0), sd_36912, i_36925, j_36921, side8_36923); less(t69140, Value(({ double t69139 = (0.9 * (1.0 - num(({ const Value t69136[] = {Value(away3_36929), Value(25.0), Value(45.0)}; call(G.ease_267, undefined, t69136, uint32_t(3)); })))); (t69139 * num(({ const Value t69137[] = {({ const Value t69138[] = {sd_36912, Value(1731.0), Value((X_36927 / 13.0)), Value((z_36930 / 9.0))}; call(G.noise2_270, undefined, t69138, uint32_t(4)); }), Value((-1.1)), Value((-0.4))}; call(G.ease_267, undefined, t69137, uint32_t(3)); }))); })), 1); })); t69143 ? Value(t69143) : ({ const Value t69141 = tun_36906; ({ const Value t69142[] = {Value(function(w4258, "", 1, {Value(X_36927)}, 2))}; invoke(t69141, NM(73), SITE(42681), t69142, uint32_t(1)); }); }); }); truthy(t69147) ? t69147 : ({ const bool t69146 = less(side8_36923, Value(0.0), 1); !t69146 ? Value(t69146) : ({ const Value t69144 = stops2_36909; ({ const Value t69145[] = {Value(function(w4259, "", 1, {Value(X_36927)}, 2))}; invoke(t69144, NM(73), SITE(42682), t69145, uint32_t(1)); }); }); }); }); truthy(t69150) ? t69150 : ({ const Value t69148 = town2_36908; ({ const Value t69149[] = {Value(function(w4260, "", 1, {Value(X_36927)}, 2))}; invoke(t69148, NM(73), SITE(42683), t69149, uint32_t(1)); }); }); }); truthy(t69152) ? t69152 : ({ const Value t69151[] = {keep4_36914, Value(X_36927), Value(D11_36928), side8_36923}; call(G.held3_4264, undefined, t69151, uint32_t(4)); }); }))) {
continue;
}
Value p_36931 = ({ const Value t69153 = sc_36901; ({ const Value t69154[] = {Value(X_36927), out10_36902}; invoke(t69153, NM(178), SITE(42684), t69154, uint32_t(2)); }); }); Value o_36932 = add((less(side8_36923, Value(0.0), 0) ? get(p_36931, NM(768), SITE(42685)) : get(p_36931, NM(774), SITE(42686))), Value(D11_36928)); Value h4_36933 = ({ const Value t69155 = sc_36901; ({ const Value t69156[] = {p_36931, side8_36923, o_36932, Value(X_36927)}; invoke(t69155, NM(775), SITE(42687), t69156, uint32_t(4)); }); }); double hx7_36934 = (num(({ const Value t69157 = sc_36901; ({ const Value t69158[] = {({ const Value t69159 = sc_36901; ({ const Value t69160[] = {Value((X_36927 + 2.0)), out10_36902}; invoke(t69159, NM(178), SITE(42688), t69160, uint32_t(2)); }); }), side8_36923, o_36932, Value((X_36927 + 2.0))}; invoke(t69157, NM(775), SITE(42689), t69158, uint32_t(4)); }); })) - num(h4_36933)); double hd_36935 = (num(({ const Value t69161 = sc_36901; ({ const Value t69162[] = {p_36931, side8_36923, add(o_36932, Value(2.0)), Value(X_36927)}; invoke(t69161, NM(775), SITE(42690), t69162, uint32_t(4)); }); })) - num(h4_36933)); Value at19_36936 = f4107(get(sc_36901, NM(104), SITE(42691)), b_36916, z_36930, side8_36923);
if (truthy(({ const Value t69175 = ({ const bool t69172 = (((Jhypot(hx7_36934, hd_36935) > 3.0) || ((!equal(at19_36936, null) && (std::fabs((X_36927 - num(at19_36936))) < 9.0)) && ({ double t69163 = (num(get(p_36931, NM(552), SITE(42692))) - num(h4_36933)); (t69163 > (num(get(b_36916, NM(693), SITE(42693))) * 0.5)); }))) || !equal(({ const Value t69164 = sc_36901; ({ const Value t69165[] = {Value(X_36927), ({ const Value t69166 = sc_36901; ({ const Value t69167[] = {p_36931, Value((num(side8_36923) * num(o_36932)))}; invoke(t69166, NM(776), SITE(42694), t69167, uint32_t(2)); }); }), h4_36933}; invoke(t69164, NM(777), SITE(42695), t69165, uint32_t(3)); }); }), null)); t69172 ? Value(t69172) : ({ const Value t69171 = ({ const bool t69168 = less(side8_36923, Value(0.0), 0); !t69168 ? Value(t69168) : lengthOf(rl2_36910, SITE(42696)); }); !truthy(t69171) ? t69171 : Value(less(({ const Value t69169 = get(sc_36901, NM(342), SITE(42697)); ({ const Value t69170[] = {rl2_36910, Value(X_36927), add(Value(30.0), o_36932)}; invoke(t69169, NM(478), SITE(42698), t69170, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69175) ? t69175 : get(({ const Value t69173 = sc_36901; ({ const Value t69174[] = {Value(X_36927), Value(z_36930), h4_36933, side8_36923}; invoke(t69173, NM(1792), SITE(42699), t69174, uint32_t(4)); }); }), NM(514), SITE(42700)); }))) {
continue;
}
Value hb_36937 = ({ const Value t69176 = sc_36901; ({ const Value t69177[] = {p_36931, side8_36923, o_36932, Value(X_36927)}; invoke(t69176, NM(1812), SITE(42701), t69177, uint32_t(4)); }); });
if (equal(hb_36937, null)) {
continue;
}
Value u_36938 = f4257(Value(4.0), sd_36912, i_36925, j_36921, side8_36923); const Value t69180 = listOf(({ const Value t69178 = L5_36920; ({ const Value t69179[] = {Value(function(w4261, "", 1, {u_36938}, 2))}; invoke(t69178, NM(208), SITE(42702), t69179, uint32_t(1)); }); })); Value name_36939 = element(t69180, 0.0); Value low9_36940 = element(t69180, 2.0);
for (Walk t69181(((Jhypot(hx7_36934, hd_36935) < 1.1) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t69181.next();) { Value cross6_36946 = t69181.now();
(void)({ Value t69186 = get(sc_36901, NM(268), SITE(42703)); double t69187 = ({ double t69183 = (num(low9_36940) * (1.0 + (0.9 * num(f4257(Value(5.0), sd_36912, i_36925, j_36921, side8_36923))))); (t69183 * (0.75 + (0.5 * num(({ const Value t69182[] = {Value(D11_36928), Value(4.0), Value(14.0)}; call(G.ease_267, undefined, t69182, uint32_t(3)); }))))); }); double t69188 = (truthy(({ const Value t69184 = G.SHRUB_4258; ({ const Value t69185[] = {name_36939}; invoke(t69184, NM(84), SITE(42704), t69185, uint32_t(1)); }); })) ? 0.16 : (equal(name_36939, TX(2388)) ? 0.1 : 0.04)); f4247(out10_36902, all6_36905, t69186, p_36931, side8_36923, o_36932, Value(X_36927), hb_36937, (hx7_36934 * 1.5), (hd_36935 * 1.5), name_36939, Value(t69187), Value(t69188), r4_36926, num(i_36925->v), look7_36915, cross6_36946, undefined, undefined); });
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
// r4 130952
Value f4327(double e_37442, Value sd_37409, Box* n3_37412, Value side8_37411, Box* i_37419) { Globals& G = *now_; 
return ({ const Value t70054[] = {sd_37409, Value(({ double t70055 = ((1900.0 + (num(n3_37412->v) * 20.0)) + e_37442); (t70055 + (less(side8_37411, Value(0.0), 1) ? 10.0 : 0.0)); })), i_37419->v}; call(G.hash_268, undefined, t70054, uint32_t(3)); });
}
// function 134861
Value w4462(const Call& c) { (void)c;   const Value out10_38527 = c.fn->held_()[0];  Value i_38578 = c[0]; Value X_38579 = c[1]; Value h4_38580 = c[2]; 
(void)({ const Value t71906 = out10_38527; ({ const Value t71907[] = {made(SHAPE(683), {listed({listed({X_38579, Value((-2.7))}), listed({add(X_38579, Value(0.6)), Value((-2.7))}), listed({add(X_38579, Value(0.6)), Value((-2.35))}), listed({X_38579, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t71906, NM(2), SITE(44228), t71907, uint32_t(1)); }); });
return undefined;
}
// function 135057
Value w4493(const Call& c) { (void)c;   const Value L5_38528 = c.fn->held_()[0]; const Value out10_38527 = c.fn->held_()[1];  Value i_38786 = c[0]; Value X_38787 = c[1]; Value h4_38788 = c[2]; 
if (less(({ const Value t72106[] = {Value(0.0)}; call(h4_38788, undefined, t72106, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t72111 = add(L5_38528, Value((9.0 * num(({ const Value t72107[] = {Value(1.0)}; call(h4_38788, undefined, t72107, uint32_t(1)); }))))); double t72112 = (1.5 + (3.0 * num(({ const Value t72108[] = {Value(2.0)}; call(h4_38788, undefined, t72108, uint32_t(1)); })))); double t72113 = (0.3 + (0.6 * num(({ const Value t72109[] = {Value(3.0)}; call(h4_38788, undefined, t72109, uint32_t(1)); })))); f4453(X_38787, t72111, t72112, t72113, (less(({ const Value t72110[] = {Value(4.0)}; call(h4_38788, undefined, t72110, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_38527); });
}
{ double k_38789 = 0.0;
for (; (k_38789 < 2.0); (k_38789 = (k_38789 + 1.0))) {
if (less(({ const Value t72115[] = {Value(5.0), Value(k_38789)}; call(h4_38788, undefined, t72115, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t72118 = add(X_38787, Value((5.0 * num(({ const Value t72116[] = {Value(6.0), Value(k_38789)}; call(h4_38788, undefined, t72116, uint32_t(2)); }))))); Value t72119 = add(L5_38528, Value((9.6 * num(({ const Value t72117[] = {Value(7.0), Value(k_38789)}; call(h4_38788, undefined, t72117, uint32_t(2)); }))))); f4453(t72118, t72119, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_38527); });
}
} }
return undefined;
}
// area6 135132
Value f4507(Value p_38848, Value f3_38849, Value lies3_38811, Value w_38806, Value A3_38812, double S03_38809, Value S110_38810, double step5_38814, Value P15_38807, Value at19_38808, Value V5_38813) { Globals& G = *now_; 
if ((less(({ Arr* t72241 = array(1); spread(t72241, f3_38849); const Value t72241r = call(G.max10_4417, undefined, t72241->a, uint32_t(t72241->n)); keep(t72241); t72241r; }), Value(1.02), 1) || (({ Value t72244 = ({ Arr* t72242 = array(1); spread(t72242, f3_38849); const Value t72242r = call(G.max10_4417, undefined, t72242->a, uint32_t(t72242->n)); keep(t72242); t72242r; }); (num(t72244) - num(({ Arr* t72243 = array(1); spread(t72243, f3_38849); const Value t72243r = call(G.min10_4416, undefined, t72243->a, uint32_t(t72243->n)); keep(t72243); t72243r; }))); }) > 0.06))) {
{
double s2_38850 = (num(({ Value t72245 = element(element(p_38848, 0.0), 0.0); add(t72245, element(element(p_38848, double(i32(num(lengthOf(p_38848, SITE(44348)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t72246 = listOf(f4504(s2_38850, w_38806)); Value n3_38851 = element(t72246, 0.0); Value g_38852 = element(t72246, 1.0); Value dark5_38854 = (truthy(({ const Value t72254 = ({ const Value t72250 = lies3_38811; !truthy(t72250) ? t72250 : Value(less(({ Arr* t72249 = array(1); spread(t72249, f3_38849); const Value t72249r = call(G.max10_4417, undefined, t72249->a, uint32_t(t72249->n)); keep(t72249); t72249r; }), Value(1.12), 0)); }); !truthy(t72254) ? t72254 : Value((({ Value t72253 = ({ Arr* t72251 = array(1); spread(t72251, f3_38849); const Value t72251r = call(G.max10_4417, undefined, t72251->a, uint32_t(t72251->n)); keep(t72251); t72251r; }); (num(t72253) - num(({ Arr* t72252 = array(1); spread(t72252, f3_38849); const Value t72252r = call(G.min10_4416, undefined, t72252->a, uint32_t(t72252->n)); keep(t72252); t72252r; }))); }) < 0.02)); })) ? listed({Value(1.0), Value(1.0), Value(1.0)}) : ({ const Value t72247 = f4505(f3_38849, s2_38850, A3_38812, w_38806); ({ const Value t72248[] = {Value(function(w4511, "", 2, {f3_38849}, 2))}; invoke(t72247, NM(16), SITE(44349), t72248, uint32_t(1)); }); }));
for (Walk t72255(listed({listed({Value((-1000.0)), Value((num(n3_38851) - 0.069)), f3_38849}), listed({Value((num(n3_38851) - 0.069)), add(n3_38851, Value(0.069)), dark5_38854}), listed({add(n3_38851, Value(0.069)), Value((num(g_38852) - 0.069)), f3_38849}), listed({Value((num(g_38852) - 0.069)), add(g_38852, Value(0.069)), dark5_38854}), listed({add(g_38852, Value(0.069)), Value(1000.0), f3_38849})})); t72255.next();) { const Value t72256 = listOf(t72255.now()); Value lo_38869 = element(t72256, 0.0); Value hi_38870 = element(t72256, 1.0); Value c2_38871 = element(t72256, 2.0);
{
Value q2_38872 = f4508(lo_38869, hi_38870, p_38848);
if (less(lengthOf(q2_38872, SITE(44350)), Value(2.0), 1)) {
(void)f4512(q2_38872, c2_38871, S03_38809, S110_38810, step5_38814, P15_38807, at19_38808, V5_38813);
}
}
}
}
} else {
(void)f4512(p_38848, f3_38849, S03_38809, S110_38810, step5_38814, P15_38807, at19_38808, V5_38813);
}
return undefined;
}
// function 135161
Value w4513(const Call& c) { (void)c;     Value x_38883 = c[0]; Value y_38884 = c[1]; 
return Value((num(x_38883) - num(y_38884)));
}
// dim15 135592
Value f4555(Value c2_39339, double k_39340) { 
return listed({Value((num(element(c2_39339, 0.0)) * k_39340)), Value((num(element(c2_39339, 1.0)) * k_39340)), Value((num(element(c2_39339, 2.0)) * k_39340))});
}
// hull32 137960
Value w4637(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39757 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_39744 = c.fn->held_()[2]; Box* col_39755 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_39734 = c.fn->held_()[4]; Box* ex_39751 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_39752 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V5_39726 = c.fn->held_()[7]; Box* at19_39750 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_39816 = 12.0; Value z_39817 = add(B14_39756->v, Value((num(D11_39757->v) / 2.0))); Value xs_39819 = ({ const Value t74137 = global(NM(122), SITE(45870)); ({ const Value t74138[] = {made(SHAPE(6), {Value((N8_39816 + 1.0))}), Value(function(w4639, "", 2, {s2_39744, Value(N8_39816)}, 2))}; invoke(t74137, NM(123), SITE(45871), t74138, uint32_t(2)); }); });
{ double i_39825 = 0.0;
for (; (i_39825 < N8_39816); (i_39825 = (i_39825 + 1.0))) {
{
Value a2_39826 = element(xs_39819, i_39825); Value b_39827 = element(xs_39819, (i_39825 + 1.0)); double ha_39828 = f4638(a2_39826, s2_39744, D11_39757); double hb_39829 = f4638(b_39827, s2_39744, D11_39757); double g_39830 = Jhypot((num(b_39827) - num(a2_39826)), (hb_39829 - ha_39828)); double nx_39831 = ((ha_39828 - hb_39829) / g_39830); double nz_39832 = ((num(b_39827) - num(a2_39826)) / g_39830);
for (Walk t74140(({ const Value t74141[] = {get(s2_39744, NM(124), SITE(45872))}; call(G.pieces2_4527, undefined, t74141, uint32_t(1)); })); t74140.next();) { Value p2_39835 = t74140.now();
{
Value q2_39836 = ({ const Value t74142[] = {p2_39835, listed({a2_39826, Value(0.0)}), listed({a2_39826, Value(1.0)}), Value((-1.0))}; call(G.half2_4525, undefined, t74142, uint32_t(4)); });
(void)(q2_39836 = ({ const Value t74144 = q2_39836; !truthy(t74144) ? t74144 : ({ const Value t74143[] = {q2_39836, listed({b_39827, Value(0.0)}), listed({b_39827, Value(1.0)}), Value(1.0)}; call(G.half2_4525, undefined, t74143, uint32_t(4)); }); }));
if (!truthy(q2_39836)) {
continue;
}

(void)({ Value t74147 = ({ const Value t74145 = q2_39836; ({ const Value t74146[] = {Value(function(w4641, "", 1, {z_39817, Value(ha_39828), Value(hb_39829), a2_39826, b_39827}, 2))}; invoke(t74145, NM(16), SITE(45873), t74146, uint32_t(1)); }); }); double t74148 = G.SKIN7_4534; f4659(t74147, t74148, col_39755->v, f4656(Value(nx_39831), 0.0, (-nz_39832), ex_39751, eb_39752), U2_39734, undefined, V5_39726, at19_39750); });
(void)({ Value t74151 = ({ const Value t74149 = q2_39836; ({ const Value t74150[] = {Value(function(w4642, "", 1, {z_39817, Value(ha_39828), Value(hb_39829), a2_39826, b_39827}, 2))}; invoke(t74149, NM(16), SITE(45874), t74150, uint32_t(1)); }); }); double t74152 = G.SKIN7_4534; f4659(t74151, t74152, col_39755->v, f4656(Value(nx_39831), 0.0, nz_39832, ex_39751, eb_39752), U2_39734, undefined, V5_39726, at19_39750); });
}
}
Value ya_39833 = element(({ const Value t74154 = ({ const Value t74153[] = {get(s2_39744, NM(124), SITE(45875)), add(a2_39826, Value(0.01))}; call(G.span22_4510, undefined, t74153, uint32_t(2)); }); truthy(t74154) ? t74154 : listed({Value(0.0), get(s2_39744, NM(369), SITE(45876))}); }), 1.0); Value yb_39834 = element(({ const Value t74156 = ({ const Value t74155[] = {get(s2_39744, NM(124), SITE(45877)), Value((num(b_39827) - 0.01))}; call(G.span22_4510, undefined, t74155, uint32_t(2)); }); truthy(t74156) ? t74156 : listed({Value(0.0), get(s2_39744, NM(369), SITE(45878))}); }), 1.0);
(void)({ Value t74158 = listed({listed({a2_39826, ya_39833, Value((num(z_39817) - ha_39828))}), listed({b_39827, yb_39834, Value((num(z_39817) - hb_39829))}), listed({b_39827, yb_39834, add(z_39817, Value(hb_39829))}), listed({a2_39826, ya_39833, add(z_39817, Value(ha_39828))})}); double t74159 = G.PLAIN6_4537; Value t74160 = ({ const Value t74157[] = {col_39755->v, Value(0.8)}; call(G.dark4_4540, undefined, t74157, uint32_t(2)); }); f4659(t74158, t74159, t74160, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39726, at19_39750); });
}
} }
Value p_39820 = ({ const Value t74161[] = {get(s2_39744, NM(124), SITE(45879))}; call(G.ccw_4523, undefined, t74161, uint32_t(1)); });
{ double i_39841 = 0.0;
for (; ({ double t74163 = i_39841; less(Value(t74163), lengthOf(p_39820, SITE(45880)), 0); }); (i_39841 = (i_39841 + 1.0))) {
{
Value a2_39842 = element(p_39820, i_39841); Value b_39843 = element(p_39820, ({ double t74164 = (i_39841 + 1.0); Jmod(t74164, num(lengthOf(p_39820, SITE(45881)))); })); double g_39844 = ({ double t74167 = ({ Value t74165 = element(b_39843, 0.0); (num(t74165) - num(element(a2_39842, 0.0))); }); Jhypot(t74167, ({ Value t74166 = element(b_39843, 1.0); (num(t74166) - num(element(a2_39842, 1.0))); })); }); double nx_39845 = ({ double t74170 = ({ Value t74168 = element(b_39843, 1.0); (num(t74168) - num(element(a2_39842, 1.0))); }); (t74170 / ({ const double t74169 = g_39844; truthy(t74169) ? t74169 : 1.0; })); });
if (((g_39844 < 0.1) || less(({ const Value t74171[] = {Value(nx_39845)}; call(G.abs10_4507, undefined, t74171, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_39846 = f4638(element(a2_39842, 0.0), s2_39744, D11_39757); double v_39847 = f4638(element(b_39843, 0.0), s2_39744, D11_39757);
(void)({ Value t74174 = listed({listed({element(a2_39842, 0.0), element(a2_39842, 1.0), Value((num(z_39817) - w_39846))}), listed({element(a2_39842, 0.0), element(a2_39842, 1.0), add(z_39817, Value(w_39846))}), listed({element(b_39843, 0.0), element(b_39843, 1.0), add(z_39817, Value(v_39847))}), listed({element(b_39843, 0.0), element(b_39843, 1.0), Value((num(z_39817) - v_39847))})}); double t74175 = G.PLAIN6_4537; Value t74176 = ({ const Value t74172[] = {col_39755->v, Value(0.9)}; call(G.dark4_4540, undefined, t74172, uint32_t(2)); }); f4659(t74174, t74175, t74176, f4656(Value(nx_39845), (({ Value t74173 = element(a2_39842, 0.0); (num(t74173) - num(element(b_39843, 0.0))); }) / g_39844), 0.0, ex_39751, eb_39752), undefined, undefined, V5_39726, at19_39750); });
}
} }
return undefined;
}
// function 137972
Value w4641(const Call& c) { (void)c;   const Value z_39817 = c.fn->held_()[0]; const double ha_39828 = num(c.fn->held_()[1]); const double hb_39829 = num(c.fn->held_()[2]); const Value a2_39826 = c.fn->held_()[3]; const Value b_39827 = c.fn->held_()[4];  Value v_39839 = c[0]; 
return listed({element(v_39839, 0.0), element(v_39839, 1.0), Value((num(z_39817) - num(f4640(element(v_39839, 0.0), ha_39828, hb_39829, a2_39826, b_39827))))});
}
// back6 138126
Value f4678(Value x_40035, Value sx_40036, Value n3_40037, Value col2_40038, double high4_40039, Value s2_39744, Value f3_39722, Box* B14_39756, Box* D11_39757, Value tone3_39725, Value V5_39726, Box* at19_39750) { Globals& G = *now_; 
Value d_40043 = add(B14_39756->v, Value((num(D11_39757->v) * (0.5 + (0.25 * num(f4679(1.0, s2_39744, sx_40036))))))); Value y_40044 = get(s2_39744, NM(368), SITE(45991)); double top3_40045 = ({ Value t74330 = get(s2_39744, NM(369), SITE(45992)); Jmin(Jmin(num(t74330), num(add(y_40044, get(s2_39744, NM(140), SITE(45993))))), high4_40039); });
(void)({ Value t74332 = add(B14_39756->v, D11_39757->v); Value t74333 = add(y_40044, Value(0.45)); f4682(B14_39756->v, t74332, y_40044, t74333, ({ const Value t74331[] = {col2_40038, Value(0.7)}; call(G.dark4_4540, undefined, t74331, uint32_t(2)); }), MISSING, x_40035, sx_40036, n3_40037, f3_39722, V5_39726, at19_39750); });
(void)({ Value t74335 = add(B14_39756->v, D11_39757->v); f4682(B14_39756->v, t74335, Value((top3_40045 - 0.28)), Value(top3_40045), ({ const Value t74334[] = {col2_40038, Value(0.82)}; call(G.dark4_4540, undefined, t74334, uint32_t(2)); }), MISSING, x_40035, sx_40036, n3_40037, f3_39722, V5_39726, at19_39750); });
(void)({ double t74337 = (num(d_40043) - 0.62); Value t74338 = add(d_40043, Value(0.62)); Value t74339 = add(y_40044, Value(2.2)); f4682(Value(t74337), t74338, y_40044, t74339, ({ const Value t74336[] = {col2_40038, Value(0.55)}; call(G.dark4_4540, undefined, t74336, uint32_t(2)); }), 2.0, x_40035, sx_40036, n3_40037, f3_39722, V5_39726, at19_39750); });
(void)({ double t74345 = (num(d_40043) - 0.5); Value t74346 = add(d_40043, Value(0.5)); Value t74347 = add(y_40044, Value(2.1)); f4682(Value(t74345), t74346, y_40044, t74347, ({ const Value t74344 = ({ Value t74341; t74341 = ({ const Value t74342 = get(tone3_39725, NM(1083), SITE(45994)); if (t74342.none()) goto L74340; element(t74342, (less(f4679(2.0, s2_39744, sx_40036), Value(0.5), 0) ? 0.0 : 1.0)); }); L74340: t74341; }); truthy(t74344) ? t74344 : ({ const Value t74343[] = {col2_40038, Value(0.7)}; call(G.dark4_4540, undefined, t74343, uint32_t(2)); }); }), 3.0, x_40035, sx_40036, n3_40037, f3_39722, V5_39726, at19_39750); });
Value e2_40046 = add(B14_39756->v, Value((num(D11_39757->v) * (0.16 + (0.14 * num(f4679(3.0, s2_39744, sx_40036)))))));
if (!truthy(({ Value t74349; t74349 = ({ const Value t74350 = get(f3_39722, NM(225), SITE(45995)); if (t74350.none()) goto L74348; ({ const Value t74351[] = {Value(function(w4683, "", 1, {x_40035, y_40044, e2_40046}, 2))}; invoke(t74350, NM(73), SITE(45996), t74351, uint32_t(1)); }); }); L74348: t74349; }))) {
(void)({ Value t74354 = add(e2_40046, Value(1.2)); Value t74355 = add(y_40044, Value(1.75)); Value t74356 = add(y_40044, Value(2.35)); f4682(e2_40046, t74354, t74355, t74356, ({ const Value t74352[] = {({ const Value t74353 = get(tone3_39725, NM(1113), SITE(45997)); truthy(t74353) ? t74353 : col2_40038; }), Value(0.38)}; call(G.dark4_4540, undefined, t74352, uint32_t(2)); }), 1.0, x_40035, sx_40036, n3_40037, f3_39722, V5_39726, at19_39750); });
}
return undefined;
}
// crew 138966
Value f4786(Value c2_40691, double m3_40692, Value H7_40693, Value tone3_40694) { Globals& G = *now_; if (missing(tone3_40694)) tone3_40694 = Value(function(w4787, "tone3", 1, {}, 2)); 
Value P15_40696 = get(H7_40693, NM(887), SITE(46870));
if (!truthy(P15_40696)) {
return undefined;
}
double w_40697 = (1.5 / m3_40692); double st6_40698 = (truthy(get(H7_40693, NM(784), SITE(46872))) ? std::sin(num(get(H7_40693, NM(784), SITE(46871)))) : 0.0); double up6_40699 = (0.02 * std::fabs(st6_40698));
(void)({ const Value t75334 = c2_40691; invoke(t75334, NM(35), SITE(46873), nullptr, uint32_t(0)); });
(void)({ const Value t75335 = c2_40691; ({ const Value t75336[] = {Value(m3_40692), Value((-m3_40692))}; invoke(t75335, NM(188), SITE(46874), t75336, uint32_t(2)); }); });
(void)({ const Value t75338 = ({ const Value t75337 = TX(225); set(c2_40691, NM(303), t75337, SITE(46875)); t75337; }); set(c2_40691, NM(325), t75338, SITE(46876)); t75338; });

for (Walk t75339(listed({Value((-1.0)), Value(1.0)})); t75339.next();) { Value s2_40709 = t75339.now();
{
double l_40710 = (Jmax(0.0, (num(s2_40709) * st6_40698)) * 0.1);
(void)({ Value t75341 = listed({listed({Value((num(s2_40709) * 0.085)), Value((0.9 + up6_40699))}), listed({Value((num(s2_40709) * 0.11)), Value((0.48 + l_40710))}), listed({Value((num(s2_40709) * 0.125)), Value((0.07 + l_40710))})}); f4788(t75341, 0.135, ({ const Value t75340[] = {G.LEGS7_4565}; call(tone3_40694, undefined, t75340, uint32_t(1)); }), tone3_40694, w_40697, c2_40691); });
(void)({ Value t75343 = listed({listed({Value((num(s2_40709) * 0.125)), Value((0.045 + l_40710))}), listed({Value((num(s2_40709) * 0.16)), Value((0.035 + l_40710))})}); f4788(t75343, 0.085, ({ const Value t75342[] = {TX(2642)}; call(tone3_40694, undefined, t75342, uint32_t(1)); }), tone3_40694, w_40697, c2_40691); });
}
}
double y_40701 = (1.42 + up6_40699);
(void)({ const Value t75344 = c2_40691; invoke(t75344, NM(119), SITE(46877), nullptr, uint32_t(0)); });
(void)({ const Value t75345 = c2_40691; ({ const Value t75346[] = {Value((-0.21)), Value(y_40701)}; invoke(t75345, NM(326), SITE(46878), t75346, uint32_t(2)); }); });
(void)({ const Value t75347 = c2_40691; ({ const Value t75348[] = {Value(0.0), Value((y_40701 + 0.07)), Value(0.21), Value(y_40701)}; invoke(t75347, NM(327), SITE(46879), t75348, uint32_t(4)); }); });
(void)({ const Value t75349 = c2_40691; ({ const Value t75350[] = {Value(0.165), Value((0.88 + up6_40699))}; invoke(t75349, NM(276), SITE(46880), t75350, uint32_t(2)); }); });
(void)({ const Value t75351 = c2_40691; ({ const Value t75352[] = {Value((-0.165)), Value((0.88 + up6_40699))}; invoke(t75351, NM(276), SITE(46881), t75352, uint32_t(2)); }); });
(void)({ const Value t75353 = c2_40691; invoke(t75353, NM(277), SITE(46882), nullptr, uint32_t(0)); });
(void)({ const Value t75355 = ({ const Value t75354[] = {G.SHIRT2_4563}; call(tone3_40694, undefined, t75354, uint32_t(1)); }); set(c2_40691, NM(27), t75355, SITE(46883)); t75355; });
(void)({ const Value t75357 = ({ const Value t75356[] = {G.DARK10_4567}; call(tone3_40694, undefined, t75356, uint32_t(1)); }); set(c2_40691, NM(289), t75357, SITE(46884)); t75357; });
(void)({ const double t75358 = w_40697; set(c2_40691, NM(290), Value(t75358), SITE(46885)); t75358; });
(void)({ const Value t75359 = c2_40691; invoke(t75359, NM(291), SITE(46886), nullptr, uint32_t(0)); });
(void)({ const Value t75360 = c2_40691; invoke(t75360, NM(204), SITE(46887), nullptr, uint32_t(0)); });
(void)({ const Value t75362 = ({ const Value t75361[] = {G.BAND2_4564}; call(tone3_40694, undefined, t75361, uint32_t(1)); }); set(c2_40691, NM(27), t75362, SITE(46888)); t75362; });
(void)({ const Value t75363 = c2_40691; ({ const Value t75364[] = {Value((-0.172)), Value((1.02 + up6_40699)), Value(0.344), Value(0.05)}; invoke(t75363, NM(46), SITE(46889), t75364, uint32_t(4)); }); });
for (Walk t75365(listed({Value((-1.0)), Value(1.0)})); t75365.next();) { Value s2_40711 = t75365.now();
(void)({ const Value t75366 = c2_40691; ({ const Value t75367[] = {Value(((num(s2_40711) * 0.115) - 0.022)), Value((1.07 + up6_40699)), Value(0.044), Value(0.36)}; invoke(t75366, NM(46), SITE(46890), t75367, uint32_t(4)); }); });
}
(void)({ const Value t75369 = ({ const Value t75368[] = {G.SKIN8_4566}; call(tone3_40694, undefined, t75368, uint32_t(1)); }); set(c2_40691, NM(27), t75369, SITE(46891)); t75369; });
(void)({ const Value t75370 = c2_40691; ({ const Value t75371[] = {Value((-0.045)), Value(y_40701), Value(0.09), Value(0.12)}; invoke(t75370, NM(46), SITE(46892), t75371, uint32_t(4)); }); });
(void)({ const Value t75372 = c2_40691; invoke(t75372, NM(119), SITE(46893), nullptr, uint32_t(0)); });
(void)({ const Value t75373 = c2_40691; ({ const Value t75374[] = {Value(0.0), Value((1.62 + up6_40699)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU57_4554)}; invoke(t75373, NM(324), SITE(46894), t75374, uint32_t(7)); }); });
(void)({ const Value t75375 = c2_40691; invoke(t75375, NM(291), SITE(46895), nullptr, uint32_t(0)); });
(void)({ const Value t75376 = c2_40691; invoke(t75376, NM(204), SITE(46896), nullptr, uint32_t(0)); });
(void)({ const Value t75377 = c2_40691; invoke(t75377, NM(119), SITE(46897), nullptr, uint32_t(0)); });
(void)({ const Value t75378 = c2_40691; ({ const Value t75379[] = {Value(0.0), Value((1.655 + up6_40699)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t75378, NM(324), SITE(46898), t75379, uint32_t(7)); }); });
(void)({ const Value t75380 = c2_40691; invoke(t75380, NM(277), SITE(46899), nullptr, uint32_t(0)); });
(void)({ const Value t75382 = ({ const Value t75381[] = {G.CAP2_4568}; call(tone3_40694, undefined, t75381, uint32_t(1)); }); set(c2_40691, NM(27), t75382, SITE(46900)); t75382; });
(void)({ const Value t75383 = c2_40691; invoke(t75383, NM(204), SITE(46901), nullptr, uint32_t(0)); });
(void)({ const Value t75384 = c2_40691; ({ const Value t75385[] = {Value((-0.1)), Value((1.635 + up6_40699)), Value(0.2), Value(0.025)}; invoke(t75384, NM(46), SITE(46902), t75385, uint32_t(4)); }); });
(void)({ const Value t75387 = ({ const Value t75386[] = {TX(2643)}; call(tone3_40694, undefined, t75386, uint32_t(1)); }); set(c2_40691, NM(289), t75387, SITE(46903)); t75387; });
(void)({ const double t75388 = 0.012; set(c2_40691, NM(290), Value(t75388), SITE(46904)); t75388; });
(void)({ const Value t75389 = c2_40691; invoke(t75389, NM(119), SITE(46905), nullptr, uint32_t(0)); });
(void)({ const Value t75390 = c2_40691; ({ const Value t75391[] = {Value((-0.028)), Value((1.565 + up6_40699))}; invoke(t75390, NM(326), SITE(46906), t75391, uint32_t(2)); }); });
(void)({ const Value t75392 = c2_40691; ({ const Value t75393[] = {Value(0.028), Value((1.565 + up6_40699))}; invoke(t75392, NM(276), SITE(46907), t75393, uint32_t(2)); }); });
(void)({ const Value t75394 = c2_40691; invoke(t75394, NM(291), SITE(46908), nullptr, uint32_t(0)); });
for (Walk t75395(listed({Value((-1.0)), Value(1.0)})); t75395.next();) { Value s2_40712 = t75395.now();
{
Value S44_40713 = listed({Value((num(s2_40712) * 0.2)), Value((y_40701 - 0.045))}); Value e_40714 = listed({({ Value t75396 = element(S44_40713, 0.0); add(t75396, Value((num(s2_40712) * num(element(get(P15_40696, NM(472), SITE(46909)), 0.0))))); }), ({ Value t75397 = element(S44_40713, 1.0); add(t75397, element(get(P15_40696, NM(472), SITE(46910)), 1.0)); })}); Value h4_40715 = listed({({ Value t75398 = element(S44_40713, 0.0); add(t75398, Value((num(s2_40712) * num(element(get(P15_40696, NM(140), SITE(46911)), 0.0))))); }), ({ Value t75399 = element(S44_40713, 1.0); add(t75399, element(get(P15_40696, NM(140), SITE(46912)), 1.0)); })});
(void)({ Value t75401 = listed({S44_40713, e_40714, h4_40715}); f4788(t75401, 0.092, ({ const Value t75400[] = {G.SHIRT2_4563}; call(tone3_40694, undefined, t75400, uint32_t(1)); }), tone3_40694, w_40697, c2_40691); });
Value f3_40716 = get(H7_40693, NM(116), SITE(46913));
(void)({ const Value t75403 = ({ const Value t75402[] = {(equal(f3_40716, Value(1.0)) ? TX(2644) : TX(2645))}; call(tone3_40694, undefined, t75402, uint32_t(1)); }); set(c2_40691, NM(27), t75403, SITE(46914)); t75403; });
(void)({ const Value t75405 = ({ const Value t75404[] = {G.DARK10_4567}; call(tone3_40694, undefined, t75404, uint32_t(1)); }); set(c2_40691, NM(289), t75405, SITE(46915)); t75405; });
(void)({ const double t75406 = w_40697; set(c2_40691, NM(290), Value(t75406), SITE(46916)); t75406; });
(void)({ const Value t75407 = c2_40691; invoke(t75407, NM(119), SITE(46917), nullptr, uint32_t(0)); });
if (equal(f3_40716, Value(1.0))) {
(void)({ const Value t75408 = c2_40691; ({ const Value t75409[] = {element(h4_40715, 0.0), add(element(h4_40715, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU57_4554)}; invoke(t75408, NM(324), SITE(46918), t75409, uint32_t(7)); }); });
} else {
if (equal(f3_40716, Value(2.0))) {
(void)({ const Value t75410 = c2_40691; ({ const Value t75411[] = {element(h4_40715, 0.0), add(element(h4_40715, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU57_4554)}; invoke(t75410, NM(324), SITE(46919), t75411, uint32_t(7)); }); });
} else {
if (equal(f3_40716, Value(3.0))) {
(void)({ const Value t75412 = c2_40691; ({ const Value t75413[] = {element(h4_40715, 0.0), add(element(h4_40715, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU57_4554)}; invoke(t75412, NM(324), SITE(46920), t75413, uint32_t(7)); }); });
} else {
(void)({ const Value t75414 = c2_40691; ({ const Value t75415[] = {element(h4_40715, 0.0), add(element(h4_40715, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P15_40696, NM(473), SITE(46921)))))), Value(0.0), Value(0.0), Value(G.TAU57_4554)}; invoke(t75414, NM(324), SITE(46922), t75415, uint32_t(7)); }); });
}
}
}
(void)({ const Value t75416 = c2_40691; invoke(t75416, NM(291), SITE(46923), nullptr, uint32_t(0)); });
(void)({ const Value t75417 = c2_40691; invoke(t75417, NM(204), SITE(46924), nullptr, uint32_t(0)); });
if (equal(f3_40716, Value(1.0))) {
{
(void)({ const double t75418 = (w_40697 * 0.7); set(c2_40691, NM(290), Value(t75418), SITE(46925)); t75418; });
(void)({ const Value t75419 = c2_40691; invoke(t75419, NM(119), SITE(46926), nullptr, uint32_t(0)); });
for (Walk t75420(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75420.next();) { Value i_40717 = t75420.now();
{
(void)({ const Value t75421 = c2_40691; ({ const Value t75422[] = {({ Value t75423 = element(h4_40715, 0.0); add(t75423, Value((num(i_40717) * 0.028))); }), add(element(h4_40715, 1.0), Value(0.05))}; invoke(t75421, NM(326), SITE(46927), t75422, uint32_t(2)); }); });
(void)({ const Value t75424 = c2_40691; ({ const Value t75425[] = {({ Value t75426 = element(h4_40715, 0.0); add(t75426, Value((num(i_40717) * 0.028))); }), add(element(h4_40715, 1.0), Value(0.085))}; invoke(t75424, NM(276), SITE(46928), t75425, uint32_t(2)); }); });
}
}
(void)({ const Value t75427 = c2_40691; invoke(t75427, NM(291), SITE(46929), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_40716, Value(3.0)) || equal(f3_40716, Value(0.0)))) {
{
(void)({ const double t75428 = (w_40697 * 0.7); set(c2_40691, NM(290), Value(t75428), SITE(46930)); t75428; });
(void)({ const Value t75429 = c2_40691; invoke(t75429, NM(119), SITE(46931), nullptr, uint32_t(0)); });
for (Walk t75430(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75430.next();) { Value i_40718 = t75430.now();
{
(void)({ const Value t75431 = c2_40691; ({ const Value t75432[] = {({ Value t75433 = element(h4_40715, 0.0); add(t75433, Value((num(i_40718) * 0.022))); }), add(element(h4_40715, 1.0), Value(0.075))}; invoke(t75431, NM(326), SITE(46932), t75432, uint32_t(2)); }); });
(void)({ const Value t75434 = c2_40691; ({ const Value t75435[] = {({ Value t75436 = element(h4_40715, 0.0); add(t75436, Value((num(i_40718) * 0.024))); }), add(element(h4_40715, 1.0), Value(0.125))}; invoke(t75434, NM(276), SITE(46933), t75435, uint32_t(2)); }); });
}
}
(void)({ const Value t75437 = c2_40691; invoke(t75437, NM(291), SITE(46934), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t75438 = c2_40691; invoke(t75438, NM(40), SITE(46935), nullptr, uint32_t(0)); });
return undefined;
}
// made 139816
Value w4830(const Call& c) { (void)c;      
return TX(52);
}
// wall4 140162
Value f4870(Value A3_41237) { 
Value H7_41238 = get(A3_41237, NM(1907), SITE(47510)); Value p_41239 = get(A3_41237, NM(1909), SITE(47511)); Value e_41240 = get(A3_41237, NM(287), SITE(47512));
if ((!truthy(({ Value t76494; t76494 = ({ const Value t76495 = H7_41238; if (t76495.none()) goto L76493; get(t76495, NM(126), SITE(47513)); }); L76493: t76494; })) || !truthy(p_41239))) {
return undefined;
}
(void)({ const Value t76496 = get(A3_41237, NM(537), SITE(47514)); ({ const Value t76497[] = {TX(624), listed({Value(({ Value t76498 = get(p_41239, NM(7), SITE(47515)); (num(t76498) - num(element(e_41240, 0.0))); })), Value(({ Value t76499 = get(p_41239, NM(8), SITE(47516)); (num(t76499) - num(element(e_41240, 1.0))); })), Value(({ Value t76500 = get(p_41239, NM(522), SITE(47517)); (num(t76500) - num(element(e_41240, 2.0))); }))})}; invoke(t76496, NM(76), SITE(47518), t76497, uint32_t(2)); }); });
(void)({ const Value t76501 = get(A3_41237, NM(537), SITE(47519)); ({ const Value t76502[] = {TX(1970), get(H7_41238, NM(116), SITE(47520)), Value((num(get(H7_41238, NM(126), SITE(47521))) * 7.0))}; invoke(t76501, NM(779), SITE(47522), t76502, uint32_t(3)); }); });
return undefined;
}
Value w4870(const Call& c) { (void)c;  return Value(f4870(c[0])); }
// function 140192
Value w4876(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_41271 = c.fn->held_()[0]; const Value A3_41266 = c.fn->held_()[1]; const Value K2_41268 = c.fn->held_()[2]; const Value tone3_41273 = c.fn->held_()[3]; const Value line10_41272 = c.fn->held_()[4]; const Value st6_41267 = c.fn->held_()[5];  Value q2_41275 = c[0]; 
const Value t76541 = listOf(({ const Value t76540 = ({ Value t76539 = G.SIZES_4608; element(t76539, get(q2_41275, NM(152), SITE(47562))); }); truthy(t76540) ? t76540 : listed({Value(1.6), Value(2.1)}); })); Value w_41276 = element(t76541, 0.0); Value h4_41277 = element(t76541, 1.0); Value X_41278 = ({ Value t76542 = get(m3_41271, NM(103), SITE(47563)); add(t76542, get(q2_41275, NM(481), SITE(47564))); }); Value k_41279 = ({ const Value t76543 = get(q2_41275, NM(111), SITE(47565)); truthy(t76543) ? t76543 : Value(1.0); }); Value H7_41280 = ({ Value t76547 = ({ const Value t76544 = get(A3_41266, NM(4), SITE(47566)); ({ const Value t76545[] = {X_41278}; invoke(t76544, NM(42), SITE(47567), t76545, uint32_t(1)); }); }); add(t76547, ({ const Value t76546 = get(q2_41275, NM(8), SITE(47568)); truthy(t76546) ? t76546 : Value(0.0); })); });
return made(SHAPE(725), {glue({get(q2_41275, NM(152), SITE(47569)), get(q2_41275, NM(80), SITE(47570))}), X_41278, get(q2_41275, NM(171), SITE(47571)), Value(((num(w_41276) * num(k_41279)) * 1.15)), Value(((num(h4_41277) * num(k_41279)) * 1.1)), Value(0.2), H7_41280, Value(({ Value t76548 = get(q2_41275, NM(784), SITE(47572)); equal(t76548, ({ 0.0; undefined; })); })), (equal(get(q2_41275, NM(152), SITE(47575)), TX(2246)) ? Value(0.0) : ({ const Value t76549[] = {(equal(get(q2_41275, NM(152), SITE(47574)), TX(1495)) ? TX(1485) : get(q2_41275, NM(152), SITE(47573))), k_41279}; call(G.fullAt_2004, undefined, t76549, uint32_t(2)); })), X_41278, Value((30.0 - num(get(q2_41275, NM(171), SITE(47576))))), Value(function(w4877, "paint", 0, {q2_41275, K2_41268, X_41278, A3_41266, tone3_41273, line10_41272, st6_41267}, 2))});
}
// Q6 140350
Value f4894(Value x_41397, Value y_41398, Value c2_41385, Value X_41387, double r4_41383) { 
return listed({({ Value t76847 = element(c2_41385, 0.0); add(t76847, Value(((num(element(X_41387, 0.0)) * num(x_41397)) * r4_41383))); }), ({ Value t76848 = element(c2_41385, 1.0); add(t76848, Value(((num(y_41398) * r4_41383) * 0.92))); }), ({ Value t76849 = element(c2_41385, 2.0); add(t76849, Value(((num(element(X_41387, 2.0)) * num(x_41397)) * r4_41383))); })});
}
// function 144139
Value w5020(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42176 = c.fn->held_()[0]; const double k_42179 = num(c.fn->held_()[1]);  Value e_42181 = c[0]; Value j_42182 = c[1]; 
return ({ const Value t77802[] = {e_42181, element(get(r4_42176, NM(124), SITE(48367)), j_42182), Value(k_42179)}; call(G.mix3_265, undefined, t77802, uint32_t(3)); });
}
// function 144211
Value w5039(const Call& c) { (void)c;     Value v_42289 = c[0]; 
return v_42289;
}
// function 144372
Value w5069(const Call& c) { (void)c;   const Value K2_42415 = c.fn->held_()[0]; const Value k_42457 = c.fn->held_()[1];  Value X_42459 = c[0]; 
return Value(((num(add(X_42459, Value((num(get(K2_42415, NM(85), SITE(48628))) / 2.0)))) * 100.0) * num(k_42457)));
}
// function 145054
Value w5206(const Call& c) { (void)c;   const double zH_42564 = num(c.fn->held_()[0]); const Value Ol_42549 = c.fn->held_()[1]; const Value len3_42541 = c.fn->held_()[2];  const Value t79780 = listOf(c[0]); Value y_43193 = element(t79780, 0.0); Value e_43194 = element(t79780, 1.0); 
return listed({add(Value(zH_42564), y_43193), add(f5101(add(Value(zH_42564), y_43193), Ol_42549, len3_42541), e_43194), Value((num(f5101(add(Value(zH_42564), y_43193), Ol_42549, len3_42541)) - 2.0))});
}
// function 145247
Value w5241(const Call& c) { (void)c;   const Value x03_43474 = c.fn->held_()[0];  Value p_43489 = c[0]; 
return listed({add(element(p_43489, 0.0), x03_43474), element(p_43489, 1.0), element(p_43489, 2.0)});
}
// function 146499
Value w5295(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43691 = c.fn->held_()[0];  Value h4_43701 = c[0]; 
return listed({add(get(h4_43701, NM(60), SITE(49682)), Value(20.0)), Value((num(get(h4_43701, NM(129), SITE(49683))) - 20.0)), Value((equal(get(h4_43701, NM(83), SITE(49685)), TX(2296)) ? 0.7 : (equal(get(h4_43701, NM(83), SITE(49684)), TX(599)) ? 1.6 : 3.0))), get(({ const Value t80154[] = {w_43691, h4_43701, Value((-1.0))}; call(G.linesOf_4501, undefined, t80154, uint32_t(3)); }), NM(1744), SITE(49686))});
}
// piece2 147890
Value f5317(Value a2_43919, Value b_43920, Value mid6_43921, Value half6_43922, Value ya_43923, Value yb_43924, Value c0_43925, Value c1_43926, Value c2_43927, Value da_43928, Value db5_43929, Value lat2_43930, Value q2_43931, Value T6_43902, Value E2_43903, Box* n3_43904) { Globals& G = *now_; 
(void)({ const Value t80562 = T6_43902; ({ const Value t80563[] = {a2_43919, G.Q4_4892}; invoke(t80562, NM(81), SITE(49922), t80563, uint32_t(2)); }); });
(void)({ const Value t80564 = T6_43902; ({ const Value t80565[] = {b_43920, G.R5_4893}; invoke(t80564, NM(81), SITE(49923), t80565, uint32_t(2)); }); });
for (Walk t80566(G.CORNER4_4901); t80566.next();) { const Value t80567 = listOf(t80566.now()); Value e_43932 = element(t80567, 0.0); Value k_43933 = element(t80567, 1.0);
(void)({ Value t80568 = (truthy(e_43932) ? G.R5_4893 : G.Q4_4892); Value t80569 = add(mid6_43921, Value((num(k_43933) * num(half6_43922)))); Value t80570 = (truthy(e_43932) ? yb_43924 : ya_43923); double t80571 = (num(k_43933) * num(half6_43922)); double t80572 = (num((truthy(e_43932) ? b_43920 : a2_43919)) - num(lat2_43930)); f5316(t80568, t80569, t80570, t80571, t80572, c0_43925, c1_43926, c2_43927, (truthy(e_43932) ? db5_43929 : da_43928), q2_43931, E2_43903, n3_43904); });
}
return undefined;
}
// function 154757
Value w5380(const Call& c) { (void)c;   const Value x_44470 = c.fn->held_()[0]; const Value P15_44485 = c.fn->held_()[1];  const Value t81853 = listOf(c[0]); Value X_44509 = element(t81853, 0.0); Value Y_44510 = element(t81853, 1.0); Value n3_44511 = c[1]; 
return ({ const Value t81854 = x_44470; const Value t81855 = element(t81854, (truthy(n3_44511) ? TX(257) : TX(258))); ({ Arr* t81856 = array(1); spread(t81856, ({ const Value t81857[] = {X_44509, Value((num(Y_44510) - 0.5))}; call(P15_44485, undefined, t81857, uint32_t(2)); })); const Value t81856r = call(t81855, t81854, t81856->a, uint32_t(t81856->n)); keep(t81856); t81856r; }); });
}
// longer 156591
Value w5424(const Call& c) { Globals& G = *now_; (void)c;     Value g_44726 = c[0]; Value name_44727 = c[1]; Value metres_44728 = c[2]; Value t82324 = c[3]; if (t82324.undef()) t82324 = Value(object()); const Value t82325 = t82324; needObject(t82325); Value t82326 = get(t82325, NM(532), SITE(51206)); if (t82326.undef()) t82326 = Value((-1.0)); Value i_44729 = t82326; Value t82327 = get(t82325, NM(729), SITE(51207)); if (t82327.undef()) t82327 = Value(false); Value wet7_44730 = t82327; 
Value G23_44731 = ({ const Value t82328 = element(G.GROUNDS_5171, name_44727); truthy(t82328) ? t82328 : get(G.GROUNDS_5171, NM(1274), SITE(51208)); });
if ((!truthy(g_44726) || ((!truthy(get(G23_44731, NM(2020), SITE(51209))) && equal(get(G23_44731, NM(183), SITE(51210)), Value(1.0))) && !truthy(wet7_44730)))) {
return Value(1.0);
}
Value m3_44732 = ({ const Value t82329 = G.kept15_5181; ({ const Value t82330[] = {g_44726}; invoke(t82329, NM(75), SITE(51211), t82330, uint32_t(1)); }); });
if (!truthy(m3_44732)) {
(void)({ const Value t82331 = G.kept15_5181; ({ const Value t82332[] = {g_44726, (m3_44732 = Value(object()))}; invoke(t82331, NM(76), SITE(51212), t82332, uint32_t(2)); }); });
}
Value id_44733 = add(add(name_44727, metres_44728), wet7_44730);
if (truthy(element(m3_44732, id_44733))) {
return element(m3_44732, id_44733);
}
Value s2_44734 = ({ const Value t82333[] = {g_44726, G23_44731, made(SHAPE(798), {i_44729, (truthy(wet7_44730) ? Value(function(w5425, "", 1, {}, 2)) : null)})}; call(G.slowed_8217, undefined, t82333, uint32_t(3)); }); Value z_44735 = ({ const Value t82335 = m3_44732; Value t82334 = get(t82335, NM(522), SITE(51213)); if (!truthy(t82334)) { t82334 = ({ const Value t82336[] = {g_44726, get(G.GROUNDS_5171, NM(1274), SITE(51215)), made(SHAPE(799), {Value(true)})}; call(G.slowed_8217, undefined, t82336, uint32_t(3)); }); set(t82335, NM(522), t82334, SITE(51214)); } t82334; }); Value t0_44736 = ({ const Value t82338 = ({ const Value t82337[] = {g_44726, Value(0.3)}; call(G.at14_5180, undefined, t82337, uint32_t(2)); }); !t82338.none() ? t82338 : Value(0.0); }); Value a2_44737 = ({ const Value t82339[] = {z_44735, metres_44728}; call(G.at14_5180, undefined, t82339, uint32_t(2)); }); Value b_44738 = ({ const Value t82340[] = {s2_44734, metres_44728}; call(G.at14_5180, undefined, t82340, uint32_t(2)); });
return Value(({ Value t82344 = m3_44732; ({ const double t82343 = (truthy(({ const Value t82342 = a2_44737; !truthy(t82342) ? t82342 : b_44738; })) ? Jmax(1.0, ({ double t82341 = (num(b_44738) - num(t0_44736)); (t82341 / (num(a2_44737) - num(t0_44736))); })) : 1.0); put(t82344, id_44733, Value(t82343)); t82343; }); }));
}
// corner3 160338
double f5460(Value d_45137, Value T6_45138, Value hum2_45139) { 
double a2_45140 = 200.0; double b_45141 = 20000.0;
if (((f5459(b_45141, T6_45138, hum2_45139) * num(d_45137)) < 12.0)) {
return b_45141;
}
{ double i_45142 = 0.0;
for (; (i_45142 < 18.0); (i_45142 = (i_45142 + 1.0))) {
{
double m3_45143 = std::sqrt(({ double t83067 = a2_45140; (t83067 * b_45141); }));
if (((f5459(m3_45143, T6_45138, hum2_45139) * num(d_45137)) < 12.0)) {
(void)(a2_45140 = m3_45143);
} else {
(void)(b_45141 = m3_45143);
}
}
} }
return a2_45140;
}
// function 165542
Value w5529(const Call& c) { (void)c;   const Value fx2_45496 = c.fn->held_()[0]; const Value i_45507 = c.fn->held_()[1]; const Value fy2_45497 = c.fn->held_()[2];  Value j_45508 = c[0]; 
return glue({TX(3000), ({ const Value t83774 = add(fx2_45496, Value((num(i_45507) * 3.0))); ({ const Value t83775[] = {Value(1.0)}; invoke(t83774, NM(437), SITE(52371), t83775, uint32_t(1)); }); }), TX(2988), ({ const Value t83777 = Value(({ double t83776 = (num(fy2_45497) - 13.0); (t83776 + (num(j_45508) * 3.5)); })); ({ const Value t83778[] = {Value(1.0)}; invoke(t83777, NM(437), SITE(52372), t83778, uint32_t(1)); }); }), TX(3001), (truthy(Jmod(num(add(i_45507, j_45508)), 2.0)) ? TX(376) : TX(2893)), TX(3002)});
}
// function 170914
Value w5544(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_45610 = c.fn->held_()[0];  Value c2_45611 = c[0]; 
return ({ const Value t84010[] = {get(q3_45610, NM(186), SITE(52540)), c2_45611}; call(G.unlike2_5678, undefined, t84010, uint32_t(2)); });
}
// heard 171466
Value f5605(Value s2_45892) { 
return ({ const Value t84583 = get(get(s2_45892, NM(2158), SITE(53223)), NM(833), SITE(53224)); truthy(t84583) ? t84583 : Value(object()); });
}
// function 171582
Value w5631(const Call& c) { (void)c;   Box* FAULTS2_45639 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_45954 = c[0]; 
return ({ const Value t84730 = listed({TX(3028), TX(3029)}); ({ const Value t84731[] = {get(element(FAULTS2_45639->v, f4_45954), NM(1946), SITE(53356))}; invoke(t84730, NM(443), SITE(53357), t84731, uint32_t(1)); }); });
}
// bark2 173008
Value f5686(Value s2_46122, Value id_46123, Value how_46124, Value m3_46125, Box* ctx_46057, Box* n3_46056, Value D11_46055) { Globals& G = *now_; if (missing(m3_46125)) m3_46125 = Value(object()); 
Value l_46126 = ({ Value t85162; t85162 = ({ const Value t85163 = element(G.BARKS_5711, id_46123); if (t85163.none()) goto L85161; element(t85163, how_46124); }); L85161: t85162; });
if (!truthy(l_46126)) {
return TX(2);
}
Value st6_46127 = get(s2_46122, NM(2212), SITE(53756)); Value x_46128 = ({ Obj* t85164 = object(4); copyInto(t85164, f5695(s2_46122, n3_46056, D11_46055)); t85164->put(NM(2226), ({ Value t85167 = ({ const Value t85165 = get(m3_46125, NM(4), SITE(53757)); truthy(t85165) ? t85165 : Value(0.0); }); add(t85167, ({ const Value t85166 = get(m3_46125, NM(117), SITE(53758)); truthy(t85166) ? t85166 : Value(0.0); })); })); t85164->put(NM(563), ({ const Value t85168 = get(m3_46125, NM(563), SITE(53759)); truthy(t85168) ? t85168 : Value(0.0); })); t85164->put(NM(1458), ({ const Value t85169 = get(m3_46125, NM(1458), SITE(53760)); !t85169.none() ? t85169 : Value(2.0); })); Value{t85164}; }); Value q2_46129 = (truthy(st6_46127) ? ({ const Value t85171 = get(st6_46127, NM(780), SITE(53761)); const Value t85172 = add(id_46123, how_46124); Value t85170 = element(t85171, t85172); if (!truthy(t85170)) { t85170 = Value(array()); put(t85171, t85172, t85170); } t85170; }) : Value(array())); Value can5_46130 = ({ const Value t85175 = ({ const Value t85173 = l_46126; ({ const Value t85174[] = {Value(function(w5687, "", 2, {}, 2))}; invoke(t85173, NM(16), SITE(53762), t85174, uint32_t(1)); }); }); ({ const Value t85176[] = {Value(function(w5688, "", 1, {l_46126, x_46128}, 2))}; invoke(t85175, NM(70), SITE(53763), t85176, uint32_t(1)); }); });
Value free4_46131 = ({ const Value t85177 = can5_46130; ({ const Value t85178[] = {Value(function(w5689, "", 1, {q2_46129}, 2))}; invoke(t85177, NM(70), SITE(53764), t85178, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_46131, SITE(53765)))) {
{
(void)({ const Value t85179 = q2_46129; ({ const Value t85180[] = {Value(0.0), Value((num(lengthOf(q2_46129, SITE(53766))) - 1.0))}; invoke(t85179, NM(540), SITE(53767), t85180, uint32_t(2)); }); });
(void)(free4_46131 = ({ const Value t85181 = can5_46130; ({ const Value t85182[] = {Value(function(w5690, "", 1, {q2_46129}, 2))}; invoke(t85181, NM(70), SITE(53768), t85182, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_46131, SITE(53769)))) {
(void)(free4_46131 = can5_46130);
}
}
}
Value own9_46132 = ({ const Value t85183 = free4_46131; ({ const Value t85184[] = {Value(function(w5691, "", 1, {l_46126}, 2))}; invoke(t85183, NM(70), SITE(53770), t85184, uint32_t(1)); }); }); Value k_46133 = (truthy(lengthOf(own9_46132, SITE(53778))) ? element(own9_46132, 0.0) : ({ Value t85191 = free4_46131; element(t85191, std::floor(({ Value t85190 = ({ const Value t85185[] = {({ const Value t85186 = get(s2_46122, NM(516), SITE(53771)); truthy(t85186) ? t85186 : Value(1.0); }), get(x_46128, NM(1463), SITE(53772)), get(get(s2_46122, NM(2104), SITE(53773)), NM(1177), SITE(53774)), ({ Value t85189 = lengthOf(id_46123, SITE(53775)); add(t85189, ({ const Value t85187 = how_46124; ({ const Value t85188[] = {Value(0.0)}; invoke(t85187, NM(738), SITE(53776), t85188, uint32_t(1)); }); })); })}; call(G.hash_268, undefined, t85185, uint32_t(4)); }); (num(t85190) * num(lengthOf(free4_46131, SITE(53777)))); }))); }));
(void)({ const Value t85192 = q2_46129; ({ const Value t85193[] = {k_46133}; invoke(t85192, NM(2), SITE(53779), t85193, uint32_t(1)); }); });
return element(element(l_46126, k_46133), 0.0);
}
Value w5686(const Call& c) { (void)c; Box* ctx_46057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46056 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46055 = c.fn->held_()[2]; return Value(f5686(c[0], c[1], c[2], c[3], ctx_46057, n3_46056, D11_46055)); }
// drop 173160
Value w5738(const Call& c) { (void)c;   const Value free4_46212 = c.fn->held_()[0]; const Value need3_46201 = c.fn->held_()[1]; const Value stamp3_46200 = c.fn->held_()[2];  Value s2_46290 = c[0]; 
(void)({ const Value t85425[] = {s2_46290}; call(free4_46212, undefined, t85425, uint32_t(1)); });
(void)({ const Value t85426[] = {({ Value t85428; t85428 = ({ const Value t85429 = get(s2_46290, NM(2090), SITE(54033)); if (t85429.none()) goto L85427; get(t85429, NM(219), SITE(54034)); }); L85427: t85428; }), TX(3296)}; call(need3_46201, undefined, t85426, uint32_t(2)); });
(void)f5731(s2_46290, stamp3_46200);
(void)({ const Value t85430 = null; set(get(s2_46290, NM(2090), SITE(54035)), NM(219), t85430, SITE(54036)); t85430; });
return undefined;
}
// tell2 174225
Value f5854(Value t_46706, Value mood_46707, Value s2_46702) { Globals& G = *now_; 
(void)({ const Value t86833[] = {s2_46702, t_46706, mood_46707}; call(G.note_5815, undefined, t86833, uint32_t(3)); });
if (truthy(get(s2_46702, NM(2255), SITE(55265)))) {
(void)({ const Value t86836 = ({ const Value t86835 = get(s2_46702, NM(2255), SITE(55268)); Value t86834 = get(t86835, NM(1884), SITE(55266)); if (!truthy(t86834)) { t86834 = Value(array()); set(t86835, NM(1884), t86834, SITE(55267)); } t86834; }); ({ const Value t86837[] = {t_46706}; invoke(t86836, NM(2), SITE(55269), t86837, uint32_t(1)); }); });
} else {
(void)({ const Value t86839 = made(SHAPE(939), {({ const Value t86838[] = {s2_46702}; call(G.stamp2_5852, undefined, t86838, uint32_t(1)); }), t_46706}); set(s2_46702, NM(2053), t86839, SITE(55270)); t86839; });
}
return undefined;
}
// yard2 177214
Value f6023(Value p_47302, Value w_47303, Value h4_47304, Value s2_47305, Value t_47306, Value where_47307) { Globals& G = *now_; 
Value d_47308 = ({ const Value t89245[] = {({ const Value t89246 = get(s2_47305, NM(633), SITE(57658)); !t89246.none() ? t89246 : Value(14.0); })}; call(G.dayOf4_6024, undefined, t89245, uint32_t(1)); }); Value dusk5_47309 = ({ const Value t89247[] = {Value((1.0 - (std::fabs((num(d_47308) - 0.45)) * 2.6)))}; call(G.clamp9_2420, undefined, t89247, uint32_t(1)); }); Value wet7_47310 = ({ const Value t89248 = get(s2_47305, NM(729), SITE(57659)); truthy(t89248) ? t89248 : Value(0.0); }); double grey2_47311 = (truthy(wet7_47310) ? 0.7 : 0.0); Value up6_47312 = ({ const Value t89249[] = {({ const Value t89250[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_47308}; call(G.mixc15_6022, undefined, t89250, uint32_t(3)); }), ({ const Value t89251 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t89252[] = {Value(function(w6024, "", 1, {d_47308}, 2))}; invoke(t89251, NM(16), SITE(57660), t89252, uint32_t(1)); }); }), Value(grey2_47311)}; call(G.mixc15_6022, undefined, t89249, uint32_t(3)); }); Value lo_47313 = ({ const Value t89253[] = {({ const Value t89254[] = {({ const Value t89255[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_47308}; call(G.mixc15_6022, undefined, t89255, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk5_47309) * (1.0 - grey2_47311)))}; call(G.mixc15_6022, undefined, t89254, uint32_t(3)); }), ({ const Value t89256 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t89257[] = {Value(function(w6025, "", 1, {d_47308}, 2))}; invoke(t89256, NM(16), SITE(57661), t89257, uint32_t(1)); }); }), Value(grey2_47311)}; call(G.mixc15_6022, undefined, t89253, uint32_t(3)); }); Value dim15_47314 = Value(function(w6026, "dim15", 1, {d_47308}, 2)); double g_47315 = (num(h4_47304) * 0.16);
(void)({ const Value t89258 = p_47302; ({ const Value t89259[] = {Value(0.0), Value(0.0), w_47303, h4_47304, Value(function(w6028, "", 1, {w_47303, h4_47304, lo_47313, up6_47312, d_47308, wet7_47310, t_47306, where_47307, Value(g_47315), dim15_47314, s2_47305}, 2))}; invoke(t89258, NM(121), SITE(57662), t89259, uint32_t(5)); }); });
Value bars7_47316 = (equal(where_47307, TX(3123)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_47342 = 1.0;
for (; ({ double t89261 = n3_47342; less(Value(t89261), element(bars7_47316, 0.0), 0); }); (n3_47342 = (n3_47342 + 1.0))) {
(void)({ const Value t89262 = p_47302; ({ const Value t89263[] = {Value((({ double t89264 = (num(w_47303) * n3_47342); (t89264 / num(element(bars7_47316, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_47304, TX(4080), Value(0.0)}; invoke(t89262, NM(61), SITE(57663), t89263, uint32_t(6)); }); });
} }
{ double n3_47343 = 1.0;
for (; ({ double t89266 = n3_47343; less(Value(t89266), element(bars7_47316, 1.0), 0); }); (n3_47343 = (n3_47343 + 1.0))) {
(void)({ const Value t89267 = p_47302; ({ const Value t89268[] = {Value(0.0), Value((({ double t89269 = (num(h4_47304) * n3_47343); (t89269 / num(element(bars7_47316, 1.0))); }) - 0.012)), w_47303, Value(0.024), TX(4080), Value(0.0)}; invoke(t89267, NM(61), SITE(57664), t89268, uint32_t(6)); }); });
} }
if (equal(where_47307, TX(3123))) {
{
(void)({ const Value t89270 = p_47302; ({ const Value t89271[] = {listed({listed({Value((num(w_47303) * 0.76)), Value((num(h4_47304) * 0.98))}), listed({Value((num(w_47303) * 0.84)), Value((num(h4_47304) * 0.8))}), listed({Value((num(w_47303) * 0.81)), Value((num(h4_47304) * 0.72))}), listed({Value((num(w_47303) * 0.93)), Value((num(h4_47304) * 0.53))})}), TX(4081), Value(0.006)}; invoke(t89270, NM(117), SITE(57665), t89271, uint32_t(3)); }); });
(void)({ const Value t89272 = p_47302; ({ const Value t89273[] = {listed({listed({Value((num(w_47303) * 0.84)), Value((num(h4_47304) * 0.8))}), listed({Value((num(w_47303) * 0.95)), Value((num(h4_47304) * 0.84))})}), TX(4082), Value(0.005)}; invoke(t89272, NM(117), SITE(57666), t89273, uint32_t(3)); }); });
(void)({ const Value t89274 = p_47302; ({ const Value t89275[] = {Value((num(w_47303) * 0.85)), Value((num(h4_47304) * 0.74)), Value(function(w6029, "", 1, {}, 2)), Value(0.5)}; invoke(t89274, NM(638), SITE(57667), t89275, uint32_t(4)); }); });
}
}
(void)({ const Value t89276 = p_47302; ({ const Value t89277[] = {listed({listed({Value((0.06 * num(w_47303))), Value((num(h4_47304) * 0.95))}), listed({Value((0.2 * num(w_47303))), Value((num(h4_47304) * 0.55))})}), TX(4083), Value(0.04)}; invoke(t89276, NM(117), SITE(57668), t89277, uint32_t(3)); }); });
return undefined;
}
// function 178771
Value w6174(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47789 = c.fn->held_()[0];  Value p2_47865 = c[0]; 
(void)({ const Value t90433 = p2_47865; ({ const Value t90434[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(4298)}; invoke(t90433, NM(61), SITE(58371), t90434, uint32_t(5)); }); });
(void)({ const Value t90435 = p2_47865; ({ const Value t90436[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4325)}; invoke(t90435, NM(61), SITE(58372), t90436, uint32_t(5)); }); });
(void)({ const Value t90437 = p2_47865; ({ const Value t90438[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4326), Value(0.0)}; invoke(t90437, NM(472), SITE(58373), t90438, uint32_t(6)); }); });
Value C7_47866 = TX(4327); Value q3_47867 = ({ const Value t90441 = ({ Value t90440 = G.SAID_6115; element(t90440, ({ const Value t90439 = get(s2_47789, NM(2437), SITE(58374)); !t90439.none() ? t90439 : Value(0.0); })); }); ({ const Value t90442[] = {TX(254)}; invoke(t90441, NM(20), SITE(58375), t90442, uint32_t(1)); }); });
(void)({ const Value t90443 = p2_47865; ({ const Value t90444[] = {element(q3_47867, 0.0), Value(0.43), Value(0.45), Value(0.095), C7_47866}; invoke(t90443, NM(174), SITE(58376), t90444, uint32_t(5)); }); });
(void)({ const Value t90445 = p2_47865; ({ const Value t90446[] = {element(q3_47867, 1.0), Value(0.43), Value(0.33), Value(0.095), C7_47866}; invoke(t90445, NM(174), SITE(58377), t90446, uint32_t(5)); }); });
(void)({ const Value t90447 = p2_47865; ({ const Value t90448[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4328), Value(0.008)}; invoke(t90447, NM(117), SITE(58378), t90448, uint32_t(3)); }); });
(void)({ const Value t90449 = p2_47865; ({ const Value t90450[] = {TX(4329), Value(0.2), Value(0.17), Value(0.06), TX(4330)}; invoke(t90449, NM(174), SITE(58379), t90450, uint32_t(5)); }); });
(void)({ const Value t90451 = p2_47865; ({ const Value t90452[] = {TX(4331), Value(0.2), Value(0.1), Value(0.06), TX(4330)}; invoke(t90451, NM(174), SITE(58380), t90452, uint32_t(5)); }); });
(void)({ const Value t90453 = p2_47865; ({ const Value t90454[] = {TX(4332), Value(0.2), Value(0.03), Value(0.06), TX(4330)}; invoke(t90453, NM(174), SITE(58381), t90454, uint32_t(5)); }); });
{ double n3_47868 = 0.0;
for (; ({ double t90457 = n3_47868; less(Value(t90457), ({ const Value t90456 = get(s2_47789, NM(2438), SITE(58382)); truthy(t90456) ? t90456 : Value(1.0); }), 0); }); (n3_47868 = (n3_47868 + 1.0))) {
{
double a2_47869 = ({ double t90458 = (0.46 + (n3_47868 * 0.035)); (t90458 + (double(i32((n3_47868 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_47868, 5.0) == 4.0)) {
(void)({ const Value t90459 = p2_47865; ({ const Value t90460[] = {listed({listed({Value((a2_47869 - 0.13)), Value(0.07)}), listed({Value((a2_47869 - 0.02)), Value(0.15)})}), C7_47866, Value(0.008)}; invoke(t90459, NM(117), SITE(58383), t90460, uint32_t(3)); }); });
} else {
(void)({ const Value t90461 = p2_47865; ({ const Value t90462[] = {listed({listed({Value(a2_47869), Value(0.06)}), listed({Value((a2_47869 + 0.004)), Value(0.16)})}), C7_47866, Value(0.008)}; invoke(t90461, NM(117), SITE(58384), t90462, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t90463 = p2_47865; ({ const Value t90464[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4333)}; invoke(t90463, NM(61), SITE(58385), t90464, uint32_t(5)); }); });
(void)({ const Value t90465 = p2_47865; ({ const Value t90466[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4334)}; invoke(t90465, NM(61), SITE(58386), t90466, uint32_t(5)); }); });
return undefined;
}
// function 179219
Value w6211(const Call& c) { (void)c;     Value p2_47966 = c[0]; 
return ({ const Value t90720 = p2_47966; ({ const Value t90721[] = {Value(0.98), Value(0.735), Value(function(w6212, "", 1, {}, 2))}; invoke(t90720, NM(638), SITE(58523), t90721, uint32_t(3)); }); });
}
// function 179685
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48076 = c.fn->held_()[0];  Value p2_48146 = c[0]; 
(void)({ const Value t91190 = p2_48146; ({ const Value t91191[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU74_6150), ({ const Value t91192[] = {TX(4422)}; call(dim15_48076, undefined, t91192, uint32_t(1)); }), Value(0.02)}; invoke(t91190, NM(275), SITE(58782), t91191, uint32_t(7)); }); });
(void)({ const Value t91193 = p2_48146; ({ const Value t91194[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t91195[] = {TX(4422)}; call(dim15_48076, undefined, t91195, uint32_t(1)); }), Value(0.02)}; invoke(t91193, NM(117), SITE(58783), t91194, uint32_t(3)); }); });
return undefined;
}
// view 181558
Value w6361(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48457 = c.fn->held_()[0];  Value t_48461 = c[0]; 
return (less(t_48461, Value(7.6), 0) ? listed({X_48457, Value(0.95), ({ const Value t92292[] = {Value(1.55), Value(1.85), ({ const Value t92293[] = {t_48461, Value(0.0), Value(6.0)}; call(G.S37_6224, undefined, t92293, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92292, uint32_t(3)); })}) : (less(t_48461, Value(12.9), 0) ? listed({({ const Value t92294[] = {add(X_48457, Value(0.02)), Value((num(X_48457) - 0.28)), ({ const Value t92295[] = {t_48461, Value(10.0), Value(11.2)}; call(G.S37_6224, undefined, t92295, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92294, uint32_t(3)); }), ({ const Value t92296[] = {Value(0.66), Value(0.36), ({ const Value t92297[] = {t_48461, Value(10.0), Value(11.2)}; call(G.S37_6224, undefined, t92297, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92296, uint32_t(3)); }), ({ const Value t92298[] = {Value(6.0), Value(8.0), ({ const Value t92299[] = {t_48461, Value(10.0), Value(11.2)}; call(G.S37_6224, undefined, t92299, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92298, uint32_t(3)); })}) : listed({Value((num(X_48457) - 0.1)), Value(0.95), Value(1.7)})));
}
// view 182187
Value w6534(const Call& c) { Globals& G = *now_; (void)c;   const double A3_48970 = num(c.fn->held_()[0]); const Value px3_48976 = c.fn->held_()[1]; const Value G23_48968 = c.fn->held_()[2]; const double D11_48973 = num(c.fn->held_()[3]); const Value drip2_48977 = c.fn->held_()[4]; const double dy_48978 = num(c.fn->held_()[5]);  Value t_48979 = c[0]; 
return (less(t_48979, Value(A3_48970), 0) ? listed({Value((num(px3_48976) - 0.62)), Value(Jmin(1.15, (num(get(G23_48968, NM(227), SITE(60024))) * 0.8))), Value(1.7)}) : (less(t_48979, Value(D11_48973), 0) ? listed({get(G23_48968, NM(186), SITE(60025)), Value(1.15), ({ const Value t93296[] = {G23_48968}; call(G.close2_6271, undefined, t93296, uint32_t(1)); })}) : listed({add(drip2_48977, Value(0.35)), Value((dy_48978 + (truthy(get(G23_48968, NM(589), SITE(60026))) ? 0.3 : 0.05))), Value((truthy(get(G23_48968, NM(589), SITE(60027))) ? 1.75 : 2.1))})));
}
// at 185158
Value w6690(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49667 = c.fn->held_()[0]; const Value a2_49659 = c.fn->held_()[1]; const double say6_49660 = num(c.fn->held_()[2]); const Value d_49655 = c.fn->held_()[3]; const bool shut3_49661 = truthy(c.fn->held_()[4]); const Value in__49666 = c.fn->held_()[5]; const Value q2_49658 = c.fn->held_()[6]; const Value c2_49654 = c.fn->held_()[7]; const Value G23_49657 = c.fn->held_()[8]; const Value s2_49665 = c.fn->held_()[9]; const Value P15_49656 = c.fn->held_()[10];  Value t_49668 = c[0]; 
Value m3_49669 = ({ const Value t94527[] = {t_49668, TX(3155), listed({listed({Value(0.0), a2_49659, TX(1382)}), listed({Value(2.3), a2_49659, TX(509)}), listed({Value((say6_49660 + 0.8)), a2_49659, (equal(get(d_49655, NM(101), SITE(60786)), TX(4868)) ? TX(1264) : (equal(get(d_49655, NM(101), SITE(60785)), TX(3489)) ? TX(1445) : TX(1385)))}), listed({Value((say6_49660 + 2.8)), a2_49659, (shut3_49661 ? TX(1240) : TX(1212))})}), made(SHAPE(273), {Value(((less(t_49668, Value(1.0), 0) || (shut3_49661 && less(t_49668, in__49666, 1))) ? (-1.0) : 1.0))})}; call(y_49667, undefined, t94527, uint32_t(4)); }); Value o_49670 = ({ const Value t94528[] = {q2_49658, c2_49654, t_49668, Value(99.0)}; call(G.props_6377, undefined, t94528, uint32_t(4)); }); Value z_49671 = ({ const Value t94529[] = {G23_49657, get(d_49655, NM(302), SITE(60787)), t_49668}; call(G.see2_6382, undefined, t94529, uint32_t(3)); }); Value r4_49672 = ({ const Value t94530 = s2_49665; ({ const Value t94531[] = {t_49668}; invoke(t94530, NM(81), SITE(60788), t94531, uint32_t(1)); }); });
if (truthy(({ const Value t94532 = r4_49672; !truthy(t94532) ? t94532 : Value(less(t_49668, Value((num(in__49666) - 0.8)), 1)); }))) {
(void)({ const double t94533 = 1.0; set(r4_49672, NM(522), Value(t94533), SITE(60789)); t94533; });
}
if ((less(t_49668, Value(1.1), 0) && !shut3_49661)) {
(void)({ double t94535 = (num(get(G23_49657, NM(166), SITE(60790))) - 0.1); f6116(m3_49669, Value(t94535), ({ const Value t94534 = get(G23_49657, NM(2419), SITE(60791)); truthy(t94534) ? t94534 : Value(0.8); }), undefined); });
}
double w_49673 = (shut3_49661 ? (less(t_49668, add(in__49666, Value(0.3)), 0) ? 1.0 : ({ double t94538 = (1.0 - num(({ const Value t94536[] = {t_49668, add(in__49666, Value(0.3)), add(in__49666, Value(2.0))}; call(G.S41_6368, undefined, t94536, uint32_t(3)); }))); Jmax(t94538, (0.16 * num(({ const Value t94537[] = {t_49668, add(in__49666, Value(2.6)), add(in__49666, Value(3.0))}; call(G.S41_6368, undefined, t94537, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1164), {Value(object()), ({ Arr* t94539 = array(3); spread(t94539, get(o_49670, NM(2426), SITE(60792))); spread(t94539, (truthy(r4_49672) ? listed({r4_49672}) : Value(array()))); t94539->push(m3_49669); Value{t94539}; }), made(SHAPE(1165), {Value(w_49673)}), ({ Arr* t94540 = array(2); spread(t94540, (shut3_49661 ? listed({Value(function(w6691, "", 1, {P15_49656, Value(w_49673)}, 2))}) : Value(array()))); spread(t94540, (shut3_49661 ? Value(array()) : get(o_49670, NM(158), SITE(60793)))); Value{t94540}; }), get(z_49671, NM(433), SITE(60794)), ({ Arr* t94541 = array(3); spread(t94541, get(z_49671, NM(159), SITE(60795))); spread(t94541, get(o_49670, NM(149), SITE(60796))); spread(t94541, ((shut3_49661 && less(t_49668, add(in__49666, Value(3.0)), 1)) ? listed({Value(function(w6693, "", 1, {P15_49656, t_49668, in__49666, d_49655}, 2))}) : Value(array()))); Value{t94541}; })});
}
// dx 185197
Value f6697(Value t_49703, Value G23_49691, Value go4_49699) { Globals& G = *now_; 
return ({ const Value t94586[] = {G23_49691, Value((num(t_49703) - num(go4_49699)))}; call(G.away_6384, undefined, t94586, uint32_t(2)); });
}
// function 185337
Value w6736(const Call& c) { Globals& G = *now_; (void)c;   const Value X_49831 = c.fn->held_()[0]; const Value Y_49830 = c.fn->held_()[1]; const double h4_49815 = num(c.fn->held_()[2]); const bool open11_49840 = truthy(c.fn->held_()[3]); const bool first4_49813 = truthy(c.fn->held_()[4]); const double g_49834 = num(c.fn->held_()[5]); const double land2_49838 = num(c.fn->held_()[6]); const double ly2_49839 = num(c.fn->held_()[7]); const Value t_49824 = c.fn->held_()[8]; const Value P15_49811 = c.fn->held_()[9];  Value p_49842 = c[0]; 
(void)({ const Value t94817 = p_49842; ({ const Value t94818[] = {X_49831, Y_49830, Value(function(w6737, "", 1, {Value(h4_49815), Value(open11_49840), Value(first4_49813)}, 2))}; invoke(t94817, NM(638), SITE(61011), t94818, uint32_t(3)); }); });
if (open11_49840) {
(void)({ const Value t94819 = p_49842; ({ const Value t94820[] = {((g_49834 < land2_49838) ? add(X_49831, Value((0.5 * g_49834))) : ({ Value t94822 = add(X_49831, Value((0.5 * land2_49838))); add(t94822, Value((0.22 * num(({ const Value t94821[] = {Value(((g_49834 - land2_49838) / 0.6))}; call(G.clamp57_6390, undefined, t94821, uint32_t(1)); }))))); })), Value(ly2_49839), Value(function(w6738, "", 1, {Value(h4_49815)}, 2)), Value(((g_49834 < land2_49838) ? (g_49834 * 5.0) : (land2_49838 * 5.0)))}; invoke(t94819, NM(638), SITE(61012), t94820, uint32_t(4)); }); });
}
if (!first4_49813) {
{ Box* n3_49845 = box(Value(0.0));
for (bool t94823 = false;; t94823 = true) { if (t94823) { n3_49845 = box(n3_49845->v); (n3_49845->v = Value((num(n3_49845->v) + 1.0)));
 } if (!less(n3_49845->v, Value(34.0), 0)) break;
{
double s2_49846 = ({ double t94824 = (num(t_49824) - 2.6); (t94824 - (Jmod(num(n3_49845->v), 9.0) * 0.16)); });
if ((s2_49846 < 0.0)) {
continue;
}
double yy_49847 = (3.1 - (s2_49846 * (0.55 + (Jmod(num(n3_49845->v), 5.0) * 0.1))));
if ((yy_49847 > 0.02)) {
(void)({ const Value t94825 = p_49842; ({ const Value t94826[] = {Value(({ double t94828 = ({ double t94827 = (num(get(P15_49811, NM(61), SITE(61013))) - 0.8); (t94827 + ((Jmod((num(n3_49845->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t94828 + (0.1 * std::sin(num(add(Value((s2_49846 * 3.0)), n3_49845->v))))); })), Value(yy_49847), Value(function(w6739, "", 1, {Value(reinterpret_cast<uint64_t>(n3_49845), 0)}, 2)), add(Value((s2_49846 * 4.0)), n3_49845->v)}; invoke(t94825, NM(638), SITE(61014), t94826, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// live 191133
Value w6795(const Call& c) { (void)c;   const double held6_50098 = num(c.fn->held_()[0]);  Value p_50104 = c[0]; Value t_50105 = c[1]; Value q2_50106 = c[2]; 
(void)({ const Value t95402 = p_50104; ({ const Value t95403[] = {Value(4.45), Value(0.12), Value(function(w6796, "", 1, {}, 2)), Value((truthy(held6_50098) ? (-0.05) : 0.34))}; invoke(t95402, NM(638), SITE(61470), t95403, uint32_t(4)); }); });
(void)({ const Value t95404 = q2_50106; ({ const Value t95405[] = {p_50104, t_50105, TX(3235), Value(2.55), (truthy(held6_50098) ? made(SHAPE(1196), {TX(636), Value(1.0)}) : made(SHAPE(1197), {TX(1082), TX(1082), Value(1.0)}))}; invoke(t95404, NM(2205), SITE(61471), t95405, uint32_t(5)); }); });
return undefined;
}
// function 191134
Value w6796(const Call& c) { (void)c;     Value p2_50107 = c[0]; 
(void)({ const Value t95406 = p2_50107; ({ const Value t95407[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t95406, NM(239), SITE(61472), t95407, uint32_t(4)); }); });
(void)({ const Value t95408 = p2_50107; ({ const Value t95409[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1198), {Value(1.0), Value(1.0), Value(false)})}; invoke(t95408, NM(1146), SITE(61473), t95409, uint32_t(5)); }); });
return undefined;
}
// function 195031
Value w6855(const Call& c) { (void)c;   Box* id_50297 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50295 = c.fn->held_()[1]; const Value set8_50298 = c.fn->held_()[2]; const Value key7_50296 = c.fn->held_()[3];  Value e_50308 = c[0]; 
(void)({ const Value t96106 = e_50308; invoke(t96106, NM(2574), SITE(62208), nullptr, uint32_t(0)); });
(void)(id_50297->v = get(e_50308, NM(2575), SITE(62209)));
{ try {
(void)({ const Value t96108 = el2_50295; ({ const Value t96109[] = {id_50297->v}; invoke(t96108, NM(2576), SITE(62210), t96109, uint32_t(1)); }); });
}
 catch (Thrown& t96107) { (void)t96107; 
} }
(void)f6854(e_50308, el2_50295, set8_50298, key7_50296);
return undefined;
}
// function 195991
Value w6863(const Call& c) { Globals& G = *now_; (void)c;     Value k_50333 = c[0]; 
return listed({k_50333, element(get(G.S43_6792, NM(2548), SITE(62367)), k_50333)});
}
// lineUp 197190
Value f6893(Value h4_50389, Value t_50390) { Globals& G = *now_; 
Value now4_50391 = ({ const Value t96699 = global(NM(218), SITE(62826)); invoke(t96699, NM(219), SITE(62827), nullptr, uint32_t(0)); }); Value L5_50392 = G.onGrid2_6846; Value e_50393 = call(G.early2_7135, undefined, nullptr, uint32_t(0)); double hold4_50394 = (truthy(({ const Value t96700 = e_50393; !truthy(t96700) ? t96700 : Value(!truthy(call(G.mine6_7136, undefined, nullptr, uint32_t(0)))); })) ? 1.0 : 0.0);
if (truthy(e_50393)) {
{
Value on14_50396 = ({ const bool t96701 = less(get(h4_50389, NM(507), SITE(62828)), Value(0.3), 1); !t96701 ? Value(t96701) : call(G.seen3_7137, undefined, nullptr, uint32_t(0)); });
if ((((!truthy(on14_50396) || ({ Value t96702 = get(L5_50392, NM(4), SITE(62829)); !equal(t96702, global(NM(9), SITE(62830))); })) || ({ Value t96703 = get(L5_50392, NM(140), SITE(62831)); !equal(t96703, global(NM(10), SITE(62832))); })) || ((num(now4_50391) - num(get(L5_50392, NM(81), SITE(62833)))) > 1000.0))) {
(void)({ const Value t96704 = h4_50389; invoke(t96704, NM(1763), SITE(62834), nullptr, uint32_t(0)); });
}
(void)({ Value t96706 = get(h4_50389, NM(219), SITE(62835)); ({ const bool t96705 = !truthy(on14_50396); set(t96706, NM(1576), Value(t96705), SITE(62836)); t96705; }); });
(void)({ const Value t96707 = global(NM(9), SITE(62837)); set(L5_50392, NM(4), t96707, SITE(62838)); t96707; });
(void)({ const Value t96708 = global(NM(10), SITE(62839)); set(L5_50392, NM(140), t96708, SITE(62840)); t96708; });
}
}
(void)({ const Value t96709 = now4_50391; set(L5_50392, NM(81), t96709, SITE(62841)); t96709; });
if (truthy(hold4_50394)) {
{
if (truthy(({ const Value t96710 = G.handOn_6891; !truthy(t96710) ? t96710 : Value(!less(G.drawn_6913, Value(0.0), 1)); }))) {
{
(void)(G.handSelf_6894 = (G.pulled_6896 = false));
(void)({ const Value t96711[] = {Value(false)}; call(G.hand6_6895, undefined, t96711, uint32_t(1)); });
}
}
if ((((((num(now4_50391) - num(get(L5_50392, NM(751), SITE(62842)))) > 900.0) && less(get(t_50390, NM(2001), SITE(62843)), Value(0.0), 1)) && !truthy(get(t_50390, NM(2607), SITE(62844)))) && !(less(get(t_50390, NM(2543), SITE(62845)), Value(0.0), 1) && equal(get(t_50390, NM(38), SITE(62846)), Value(1.0))))) {
{
(void)({ const Value t96712 = now4_50391; set(L5_50392, NM(751), t96712, SITE(62847)); t96712; });
if (less(get(t_50390, NM(2543), SITE(62848)), Value(0.0), 1)) {
(void)({ const Value t96713 = G.host4_6773; ({ const Value t96714[] = {TX(5200), made(SHAPE(1238), {Value((less(get(t_50390, NM(38), SITE(62849)), Value(1.0), 1) ? (-1.0) : 1.0)), Value(1.0)})}; invoke(t96713, NM(2539), SITE(62850), t96714, uint32_t(2)); }); });
} else {
(void)({ const Value t96715 = G.host4_6773; ({ const Value t96716[] = {TX(3503), made(SHAPE(1212), {Value(true)})}; invoke(t96715, NM(2539), SITE(62851), t96716, uint32_t(2)); }); });
}
}
}
}
}
double free4_50395 = (truthy(({ const double t96717 = hold4_50394; !truthy(t96717) ? Value(t96717) : Value(!truthy(get(get(h4_50389, NM(219), SITE(62852)), NM(1576), SITE(62853)))); })) ? 1.0 : 0.0);
if ((!equal(Value(hold4_50394), get(L5_50392, NM(1576), SITE(62854))) || !equal(Value(free4_50395), get(L5_50392, NM(710), SITE(62855))))) {
{
(void)({ const double t96718 = hold4_50394; set(L5_50392, NM(1576), Value(t96718), SITE(62856)); t96718; });
(void)({ const double t96719 = free4_50395; set(L5_50392, NM(710), Value(t96719), SITE(62857)); t96719; });
(void)call(G.pedals_6847, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 197781
Value w6904(const Call& c) { (void)c;   const Value base11_50443 = c.fn->held_()[0];  const Value t96968 = listOf(c[0]); Value a2_50445 = element(t96968, 0.0); Value q2_50446 = element(t96968, 1.0); 
return ({ const Value t96969 = q2_50446; !truthy(t96969) ? t96969 : Value(!equal(q2_50446, element(base11_50443, a2_50445))); });
}
// a2 496
double f6998(Value hz_50700, double dt_50694) { 
return (1.0 - std::exp((((-6.2832) * num(hz_50700)) * dt_50694)));
}
// setCar 555
Value w7007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50726 = c[0]; 
(void)({ const Value t98481 = ({ const Value t98480[] = {car3_50726}; call(G.channels_63, undefined, t98480, uint32_t(1)); }); set(self, NM(127), t98481, SITE(64781)); t98481; });
(void)({ const Value t98482 = Value(object()); set(self, NM(2708), t98482, SITE(64782)); t98482; });
(void)({ const Value t98483 = get(self, NM(1000), SITE(64783)); invoke(t98483, NM(478), SITE(64784), nullptr, uint32_t(0)); });
(void)({ const bool t98484 = true; set(get(self, NM(103), SITE(64785)), NM(2580), Value(t98484), SITE(64786)); t98484; });
return undefined;
}
// there 676
Value w7019(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(64870)), NM(6), SITE(64871)), NM(105), SITE(64872)), NM(545), SITE(64873)), TX(2386)));
}
// function 971
Value w7085(const Call& c) { (void)c;     Value c2_50998 = c[0]; 
return element(c2_50998, 0.0);
}
// back 2344
Value w7230(const Call& c) { (void)c; Value self = c.self;  const Value figured_51408 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4];  Value p_51855 = c[0]; Value S44_51856 = c[1]; Value D11_51857 = c[2]; 
Value W9_51858 = TX(5822); Value st6_51859 = made(SHAPE(1323), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t101074 = p_51855; ({ const Value t101075[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t101076 = p_51855; ({ const Value t101077[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5823), TX(5824), TX(684)}; invoke(t101076, NM(335), SITE(66736), t101077, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101074, NM(509), SITE(66737), t101075, uint32_t(5)); }); });
(void)({ const Value t101078 = p_51855; ({ const Value t101079[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5825), TX(5517), Value(1.2)}; invoke(t101078, NM(509), SITE(66738), t101079, uint32_t(5)); }); });
for (Walk t101080(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t101080.next();) { const Value t101081 = listOf(t101080.now()); Value X_51860 = element(t101081, 0.0); Value y_51861 = element(t101081, 1.0); Value r4_51862 = element(t101081, 2.0);
{
(void)({ const Value t101082 = p_51855; ({ const Value t101083[] = {X_51860, y_51861, add(r4_51862, Value(2.0)), TX(5517)}; invoke(t101082, NM(349), SITE(66739), t101083, uint32_t(4)); }); });
(void)({ const Value t101084 = p_51855; ({ const Value t101085[] = {X_51860, y_51861, r4_51862, TX(5826), TX(5827)}; invoke(t101084, NM(925), SITE(66740), t101085, uint32_t(5)); }); });
(void)({ const Value t101086 = p_51855; ({ const Value t101087[] = {X_51860, y_51861, Value((num(r4_51862) - 0.6)), Value(0.8), TX(5828)}; invoke(t101086, NM(48), SITE(66741), t101087, uint32_t(5)); }); });
}
}
(void)({ const Value t101088 = p_51855; ({ const Value t101089[] = {S44_51856, Value(58.0), made(SHAPE(1297), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51858, W9_51858, W9_51858}), TX(5558)})}; invoke(t101088, NM(2748), SITE(66742), t101089, uint32_t(3)); }); });
(void)({ const Value t101090 = p_51855; ({ const Value t101091[] = {S44_51856, get(S44_51856, NM(24), SITE(66743)), get(S44_51856, NM(130), SITE(66744)), Value(57.0), Value(3.2), TX(5829)}; invoke(t101090, NM(1121), SITE(66745), t101091, uint32_t(6)); }); });
(void)({ const Value t101092 = p_51855; ({ const Value t101093[] = {S44_51856, Value(41.0), Value(13.0), W9_51858, made(SHAPE(1298), {st6_51859, TX(5830)})}; invoke(t101092, NM(2749), SITE(66746), t101093, uint32_t(5)); }); });
(void)({ const Value t101094 = p_51855; ({ const Value t101095[] = {add(add(TX(5534), get(S44_51856, NM(2750), SITE(66747))), TX(2829)), Value((-98.0)), Value(42.0), Value(6.6), W9_51858, made(SHAPE(1301), {Value(46.0)})}; invoke(t101094, NM(440), SITE(66748), t101095, uint32_t(6)); }); });
(void)({ const Value t101096[] = {p_51855, Value(28.0), Value(2.0), Value(58.0), f7161(D11_51857, TOP17_51400, bodyOf3_51390), made(SHAPE(1324), {Value((-126.0)), Value(126.0), Value(8.4), st6_51859, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51408, undefined, t101096, uint32_t(6)); });
(void)({ const Value t101097 = p_51855; ({ const Value t101098[] = {get(U2_51389, NM(126), SITE(66749)), Value(28.0), Value((-17.0)), Value(6.6), W9_51858}; invoke(t101097, NM(440), SITE(66750), t101098, uint32_t(5)); }); });
for (Walk t101099(get(self, NM(1262), SITE(66751))); t101099.next();) { const Value t101100 = listOf(t101099.now()); Value X_51863 = element(t101100, 0.0); Value y_51864 = element(t101100, 1.0); Value n3_51865 = element(t101100, 2.0); Value l_51866 = element(t101100, 3.0); Value r4_51867 = element(t101100, 4.0);
{
(void)({ const Value t101101 = p_51855; ({ const Value t101102[] = {X_51863, y_51864, Value(32.0), TX(5517)}; invoke(t101101, NM(349), SITE(66752), t101102, uint32_t(4)); }); });
(void)({ const Value t101103 = p_51855; ({ const Value t101104[] = {X_51863, y_51864, Value(30.4), TX(5826), TX(5827)}; invoke(t101103, NM(925), SITE(66753), t101104, uint32_t(5)); }); });
{ double k_51868 = 0.0;
for (; (k_51868 <= 4.0); (k_51868 = (k_51868 + 1.0))) {
{
Value w_51869 = ({ const Value t101106[] = {Value(((-60.0) + (k_51868 * 30.0)))}; call(clk2_51378, undefined, t101106, uint32_t(1)); }); double c2_51870 = std::cos(num(w_51869)); double s2_51871 = std::sin(num(w_51869)); bool hot3_51872 = (equal(n3_51865, TX(5492)) ? (k_51868 == 4.0) : (k_51868 == 0.0));
(void)({ const Value t101107 = p_51855; ({ const Value t101108[] = {(hot3_51872 ? TX(5558) : W9_51858), Value((truthy(Jmod(k_51868, 2.0)) ? 1.1 : 2.2)), add(X_51863, Value((c2_51870 * 27.0))), add(add(y_51864, Value(4.0)), Value((s2_51871 * 27.0))), add(X_51863, Value((c2_51870 * 20.0))), add(add(y_51864, Value(4.0)), Value((s2_51871 * 20.0)))}; invoke(t101107, NM(49), SITE(66754), t101108, uint32_t(6)); }); });
}
} }
(void)({ const Value t101109 = p_51855; ({ const Value t101110[] = {l_51866, Value((num(X_51863) - 20.0)), add(y_51864, Value(12.0)), Value(7.0), W9_51858, st6_51859}; invoke(t101109, NM(2747), SITE(66755), t101110, uint32_t(6)); }); });
(void)({ const Value t101111 = p_51855; ({ const Value t101112[] = {r4_51867, add(X_51863, Value(20.0)), add(y_51864, Value(12.0)), Value(7.0), W9_51858, st6_51859}; invoke(t101111, NM(2747), SITE(66756), t101112, uint32_t(6)); }); });
(void)({ const Value t101113 = p_51855; ({ const Value t101114[] = {n3_51865, X_51863, add(y_51864, Value(19.0)), Value(6.0), W9_51858, made(SHAPE(1301), {Value(28.0)})}; invoke(t101113, NM(440), SITE(66757), t101114, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2925
Value w7278(const Call& c) { (void)c;   const Value p_52228 = c.fn->held_()[0]; const Value v_52231 = c.fn->held_()[1]; const Value on14_52236 = c.fn->held_()[2];  const Value t102004 = listOf(c[0]); Value x02_52237 = element(t102004, 0.0); Value y_52238 = element(t102004, 1.0); Value c2_52239 = element(t102004, 2.0); Value i_52240 = c[1]; 
Value x_52241 = (truthy(({ const bool t102005 = ((6.0 * num(get(p_52228, NM(152), SITE(67284)))) <= 5.0); !t102005 ? Value(t102005) : i_52240; })) ? Value((num(x02_52237) - 10.0)) : x02_52237);
(void)({ const Value t102006 = p_52228; ({ const Value t102007[] = {x_52241, y_52238, Value(8.6), TX(4832)}; invoke(t102006, NM(349), SITE(67285), t102007, uint32_t(4)); }); });
(void)({ const Value t102008 = p_52228; ({ const Value t102009[] = {x_52241, y_52238, Value(7.0), c2_52239, ({ const Value t102010 = get(v_52231, NM(72), SITE(67286)); truthy(t102010) ? t102010 : element(on14_52236, i_52240); }), TX(5986)}; invoke(t102008, NM(133), SITE(67287), t102009, uint32_t(6)); }); });
return undefined;
}
// function 3342
Value w7317(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52492 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value clamp66_51380 = c.fn->held_()[2]; const Value N8_52497 = c.fn->held_()[3]; const Value hub2_52498 = c.fn->held_()[4];  Value f3_52499 = c[0]; Value i_52500 = c[1]; 
const Value t102646 = listOf(element(get(self, NM(1262), SITE(67645)), i_52500)); Value X_52501 = element(t102646, 0.0); Value y_52502 = element(t102646, 1.0);
(void)({ const Value t102647 = p_52492; ({ const Value t102648[] = {X_52501, y_52502, ({ const Value t102649[] = {Value(((-56.0) + (112.0 * num(({ const Value t102650[] = {f3_52499, Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t102650, uint32_t(3)); })))))}; call(clk2_51378, undefined, t102649, uint32_t(1)); }), TX(5566), Value(19.0), Value(2.4), N8_52497, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102647, NM(1520), SITE(67646), t102648, uint32_t(9)); }); });
(void)({ const Value t102651 = p_52492; ({ const Value t102652[] = {X_52501, y_52502, Value(5.4), hub2_52498}; invoke(t102651, NM(349), SITE(67647), t102652, uint32_t(4)); }); });
return undefined;
}
// function 3387
Value w7321(const Call& c) { (void)c;   const Value clk2_51378 = c.fn->held_()[0]; const Value p_52509 = c.fn->held_()[1]; const Value W9_52512 = c.fn->held_()[2]; const Value dim15_52514 = c.fn->held_()[3];  const Value t102697 = listOf(c[0]); Value X_52524 = element(t102697, 0.0); Value y_52525 = element(t102697, 1.0); Value i_52526 = c[1]; 
{ double k_52527 = 0.0;
for (; (k_52527 <= 4.0); (k_52527 = (k_52527 + 1.0))) {
{
Value w_52528 = ({ const Value t102699[] = {Value(((-52.0) + (k_52527 * 26.0)))}; call(clk2_51378, undefined, t102699, uint32_t(1)); }); double c2_52529 = std::cos(num(w_52528)); double s2_52530 = std::sin(num(w_52528));
(void)({ const Value t102700 = p_52509; ({ const Value t102701[] = {((truthy(i_52526) ? (k_52527 == 0.0) : (k_52527 == 4.0)) ? TX(6081) : W9_52512), Value((truthy(Jmod(k_52527, 2.0)) ? 1.0 : 2.0)), add(X_52524, Value((c2_52529 * 24.0))), add(add(y_52525, Value(5.0)), Value((s2_52530 * 24.0))), add(X_52524, Value((c2_52529 * 18.5))), add(add(y_52525, Value(5.0)), Value((s2_52530 * 18.5)))}; invoke(t102700, NM(49), SITE(67671), t102701, uint32_t(6)); }); });
}
} }
(void)({ const Value t102702 = p_52509; ({ const Value t102703[] = {(truthy(i_52526) ? TX(5491) : TX(5494)), X_52524, add(y_52525, Value(17.0)), Value(6.0), dim15_52514}; invoke(t102702, NM(440), SITE(67672), t102703, uint32_t(5)); }); });
return undefined;
}
// sign 4447
Value w7372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52823 = c[0]; Value px3_52824 = c[1]; Value py2_52825 = c[2]; Value h4_52826 = c[3]; Value c2_52827 = c[4]; 
if (truthy(({ const Value t103344 = self; ({ const Value t103345[] = {px3_52824, py2_52825}; invoke(t103344, NM(1144), SITE(68074), t103345, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52828 = get(self, NM(7), SITE(68075)); double w_52829 = ({ double t103346 = (num(h4_52826) * 0.1); Jmax(t103346, (0.9 / num(get(self, NM(152), SITE(68076))))); });
(void)({ const Value t103348 = ({ const Value t103347 = TX(225); set(x_52828, NM(303), t103347, SITE(68077)); t103347; }); set(x_52828, NM(325), t103348, SITE(68078)); t103348; });
(void)({ const Value t103349 = c2_52827; set(x_52828, NM(289), t103349, SITE(68079)); t103349; });
(void)({ const double t103350 = w_52829; set(x_52828, NM(290), Value(t103350), SITE(68080)); t103350; });
(void)({ const Value t103351 = G.icons_145; const Value t103352 = element(t103351, k_52823); ({ const Value t103353[] = {self, px3_52824, py2_52825, h4_52826, c2_52827, Value(w_52829)}; call(t103352, t103351, t103353, uint32_t(6)); }); });
(void)({ const Value t103354 = TX(241); set(x_52828, NM(325), t103354, SITE(68081)); t103354; });
(void)({ const Value t103355 = TX(1791); set(x_52828, NM(303), t103355, SITE(68082)); t103355; });
return undefined;
}
// rnd5 5853
double f7513(Box* s2_53606) { 
return ((num((s2_53606->v = Value(Jmod((num(s2_53606->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// back 6751
Value w7609(const Call& c) { (void)c;     Value p_54037 = c[0]; Value S44_54038 = c[1]; Value D11_54039 = c[2]; 
(void)({ const Value t106698 = p_54037; ({ const Value t106699[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6653), TX(6654), Value(21.0)}; invoke(t106698, NM(53), SITE(70248), t106699, uint32_t(8)); }); });
(void)({ const Value t106700 = p_54037; ({ const Value t106701[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6655), Value(1.2)}; invoke(t106700, NM(488), SITE(70249), t106701, uint32_t(8)); }); });
for (Walk t106702(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t106702.next();) { const Value t106703 = listOf(t106702.now()); Value l_54042 = element(t106703, 0.0); Value w_54043 = element(t106703, 1.0);
{
(void)({ const Value t106704 = p_54037; ({ const Value t106705[] = {l_54042, Value((-72.0)), w_54043, Value(144.0), Value(9.0), TX(6656), TX(6657), Value(1.4)}; invoke(t106704, NM(488), SITE(70250), t106705, uint32_t(8)); }); });
(void)({ const Value t106706 = p_54037; ({ const Value t106707[] = {add(l_54042, Value(5.0)), Value((-67.0)), Value((num(w_54043) - 10.0)), Value(134.0), Value(14.0), ({ const Value t106708 = p_54037; ({ const Value t106709[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6658), TX(6659), TX(6658)}; invoke(t106708, NM(335), SITE(70251), t106709, uint32_t(7)); }); }), TX(6660)}; invoke(t106706, NM(488), SITE(70252), t106707, uint32_t(7)); }); });
(void)({ const Value t106710 = get(p_54037, NM(7), SITE(70253)); invoke(t106710, NM(35), SITE(70254), nullptr, uint32_t(0)); });
(void)({ const Value t106711 = get(p_54037, NM(7), SITE(70255)); invoke(t106711, NM(121), SITE(70256), nullptr, uint32_t(0)); });
(void)({ const double t106712 = 0.35; set(get(p_54037, NM(7), SITE(70257)), NM(30), Value(t106712), SITE(70258)); t106712; });
{ double y_54044 = (-66.0);
for (; (y_54044 < 67.0); (void)(y_54044 = (y_54044 + 2.4))) {
(void)({ const Value t106714 = p_54037; ({ const Value t106715[] = {l_54042, Value(y_54044), w_54043, Value(0.8), TX(15)}; invoke(t106714, NM(120), SITE(70259), t106715, uint32_t(5)); }); });
} }
(void)({ const Value t106716 = get(p_54037, NM(7), SITE(70260)); invoke(t106716, NM(40), SITE(70261), nullptr, uint32_t(0)); });
}
}
double n3_54040 = ({ Value t106717 = get(S44_54038, NM(130), SITE(70262)); (num(t106717) / num(get(S44_54038, NM(2770), SITE(70263)))); }); double e_54041 = ((((108.0 / n3_54040) * num(get(p_54037, NM(152), SITE(70264)))) < 9.6) ? 2.0 : 1.0);
{ double i_54045 = 0.0;
for (; (i_54045 <= n3_54040); (void)(i_54045 = (i_54045 + e_54041))) {
(void)({ const Value t106719 = p_54037; ({ const Value t106720[] = {Value(toStr(Value(({ double t106722 = ({ double t106721 = i_54045; (t106721 * num(get(S44_54038, NM(2770), SITE(70265)))); }); (t106722 / num(get(S44_54038, NM(2750), SITE(70266)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_54045) / n3_54040))), Value(8.4), (({ double t106724 = ({ double t106723 = i_54045; (t106723 * num(get(S44_54038, NM(2770), SITE(70267)))); }); less(Value(t106724), get(S44_54038, NM(24), SITE(70268)), 3); }) ? TX(6661) : TX(6662)), made(SHAPE(1375), {TX(5979), Value(700.0), TX(9)})}; invoke(t106719, NM(39), SITE(70269), t106720, uint32_t(6)); }); });
} }
(void)({ const Value t106725 = TX(6663); set(get(p_54037, NM(7), SITE(70270)), NM(289), t106725, SITE(70271)); t106725; });
(void)({ const double t106726 = 1.0; set(get(p_54037, NM(7), SITE(70272)), NM(290), Value(t106726), SITE(70273)); t106726; });
(void)({ const Value t106727 = get(p_54037, NM(7), SITE(70274)); ({ const Value t106728[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t106727, NM(607), SITE(70275), t106728, uint32_t(4)); }); });
(void)({ const Value t106729 = p_54037; ({ const Value t106730[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t106731 = get(S44_54038, NM(24), SITE(70276)); (num(t106731) / num(get(S44_54038, NM(130), SITE(70277)))); })))), TX(6661)}; invoke(t106729, NM(120), SITE(70278), t106730, uint32_t(5)); }); });
return undefined;
}
// lamp8 7406
Value f7665(Value px3_54408, double r4_54409, Value c2_54410, Value lit9_54411, Value x_54387, Value y_54401) { Globals& G = *now_; 
if (truthy(lit9_54411)) {
{
(void)({ const double t107671 = 0.22; set(x_54387, NM(30), Value(t107671), SITE(71260)); t107671; });
(void)({ const Value t107672 = c2_54410; set(x_54387, NM(27), t107672, SITE(71261)); t107672; });
(void)({ const Value t107673 = x_54387; invoke(t107673, NM(119), SITE(71262), nullptr, uint32_t(0)); });
(void)({ const Value t107674 = x_54387; ({ const Value t107675[] = {px3_54408, y_54401, Value((r4_54409 * 1.5)), Value(0.0), Value(G.TAU2_135)}; invoke(t107674, NM(275), SITE(71263), t107675, uint32_t(5)); }); });
(void)({ const Value t107676 = x_54387; invoke(t107676, NM(204), SITE(71264), nullptr, uint32_t(0)); });
(void)({ const double t107677 = 1.0; set(x_54387, NM(30), Value(t107677), SITE(71265)); t107677; });
}
}
(void)({ const Value t107678 = (truthy(lit9_54411) ? c2_54410 : TX(682)); set(x_54387, NM(27), t107678, SITE(71266)); t107678; });
(void)({ const Value t107679 = x_54387; invoke(t107679, NM(119), SITE(71267), nullptr, uint32_t(0)); });
(void)({ const Value t107680 = x_54387; ({ const Value t107681[] = {px3_54408, y_54401, Value(r4_54409), Value(0.0), Value(G.TAU2_135)}; invoke(t107680, NM(275), SITE(71268), t107681, uint32_t(5)); }); });
(void)({ const Value t107682 = x_54387; invoke(t107682, NM(204), SITE(71269), nullptr, uint32_t(0)); });
(void)({ const Value t107683 = (truthy(lit9_54411) ? c2_54410 : TX(5637)); set(x_54387, NM(289), t107683, SITE(71270)); t107683; });
(void)({ const double t107684 = 1.0; set(x_54387, NM(290), Value(t107684), SITE(71271)); t107684; });
(void)({ const Value t107685 = x_54387; invoke(t107685, NM(291), SITE(71272), nullptr, uint32_t(0)); });
return undefined;
}
// clamp3 7465
Value w7667(const Call& c) { (void)c;     Value x_54423 = c[0]; Value t107693 = c[1]; if (t107693.undef()) t107693 = Value(0.0); Value a2_54424 = t107693; Value t107694 = c[2]; if (t107694.undef()) t107694 = Value(1.0); Value b_54425 = t107694; 
return (less(x_54423, a2_54424, 0) ? a2_54424 : (less(x_54423, b_54425, 1) ? b_54425 : x_54423));
}
// on 7608
Value w7701(const Call& c) { Globals& G = *now_; (void)c;     Value p_54525 = c[0]; Value v_54526 = c[1]; 
(void)f8(p_54525, 0.0, 0.0, 4.7, ({ Value t107829 = get(v_54526, NM(1119), SITE(71372)); (num(t107829) / num(get(v_54526, NM(2790), SITE(71373)))); }), TX(309), TX(6204));
(void)({ const Value t107830 = p_54525; ({ const Value t107831[] = {get(v_54526, NM(1119), SITE(71374)), Value(0.0), Value(0.1), Value(2.1), TX(309)}; invoke(t107830, NM(2681), SITE(71375), t107831, uint32_t(5)); }); });
(void)({ const Value t107832 = p_54525; ({ const Value t107833[] = {get(G.U_21, NM(126), SITE(71376)), Value(0.0), Value(2.6), Value(1.05), TX(6722)}; invoke(t107832, NM(2791), SITE(71377), t107833, uint32_t(5)); }); });
return undefined;
}
// on 7746
Value w7711(const Call& c) { Globals& G = *now_; (void)c;     Value p_54576 = c[0]; Value v_54577 = c[1]; Value t_54578 = c[2]; 
double f3_54579 = ({ Value t107933 = get(v_54577, NM(0), SITE(71462)); (num(t107933) / num(get(v_54577, NM(130), SITE(71463)))); }); double R6_54580 = ({ Value t107934 = get(v_54577, NM(24), SITE(71464)); (num(t107934) / num(get(v_54577, NM(130), SITE(71465)))); });
for (Walk t107935(listed({Value((-1.0)), Value(1.0)})); t107935.next();) { Value m3_54581 = t107935.now();
{ double i_54582 = 0.0;
for (; (i_54582 < 16.0); (i_54582 = (i_54582 + 1.0))) {
{
double g_54583 = ((i_54582 + 0.5) / 16.0); double y_54584 = (7.6 - (i_54582 * 0.92)); double x02_54585 = (num(m3_54581) * (6.6 + (std::sin((g_54583 * 2.6)) * 3.4))); double w_54586 = 2.1;
(void)({ const Value t107937 = p_54576; ({ const Value t107938[] = {Value((less(m3_54581, Value(0.0), 1) ? x02_54585 : (x02_54585 - w_54586))), Value(y_54584), Value(w_54586), Value(0.68), ((g_54583 < f3_54579) ? ((g_54583 >= R6_54580) ? TX(5861) : TX(6743)) : ((g_54583 >= R6_54580) ? TX(6744) : TX(6745)))}; invoke(t107937, NM(120), SITE(71466), t107938, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t107939 = p_54576; ({ const Value t107940[] = {get(v_54577, NM(38), SITE(71467)), Value(0.0), Value((-4.0)), Value(5.0), TX(6746), made(SHAPE(1271), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t107939, NM(2681), SITE(71468), t107940, uint32_t(6)); }); });
(void)({ const Value t107941 = p_54576; ({ const Value t107942[] = {get(v_54577, NM(1119), SITE(71469)), Value(0.0), Value(2.9), Value(4.0), TX(309), G.DIN2_199}; invoke(t107941, NM(2681), SITE(71470), t107942, uint32_t(6)); }); });
(void)({ const Value t107943 = p_54576; ({ const Value t107944[] = {get(G.U_21, NM(126), SITE(71471)), Value(0.0), Value(6.4), Value(1.15), TX(6736)}; invoke(t107943, NM(2791), SITE(71472), t107944, uint32_t(5)); }); });
return undefined;
}
// digits 8542
Value w7799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55027 = c[0]; Value c2_55028 = c[1]; 
double h4_55029 = (truthy(get(c2_55028, NM(176), SITE(72485))) ? 1.15 : (truthy(get(c2_55028, NM(268), SITE(72484))) ? (num(get(c2_55028, NM(140), SITE(72482))) * 0.66) : Jmin((num(get(c2_55028, NM(140), SITE(72483))) * 0.5), 1.25)));
(void)({ const Value t108987 = self; ({ const Value t108988[] = {p_55027, get(c2_55028, NM(603), SITE(72486)), get(c2_55028, NM(7), SITE(72487)), (truthy(get(c2_55028, NM(176), SITE(72491))) ? Value(({ Value t108989 = get(c2_55028, NM(485), SITE(72488)); (num(t108989) - (num(get(c2_55028, NM(140), SITE(72489))) * 0.2)); })) : get(c2_55028, NM(485), SITE(72490))), Value(h4_55029), get(c2_55028, NM(178), SITE(72492))}; invoke(t108987, NM(233), SITE(72493), t108988, uint32_t(6)); }); });
if (truthy(get(c2_55028, NM(176), SITE(72494)))) {
(void)({ const Value t108990 = self; ({ const Value t108991[] = {p_55027, get(c2_55028, NM(176), SITE(72495)), get(c2_55028, NM(7), SITE(72496)), ({ Value t108992 = get(c2_55028, NM(485), SITE(72497)); add(t108992, Value((num(get(c2_55028, NM(140), SITE(72498))) * 0.22))); }), Value(h4_55029), get(c2_55028, NM(178), SITE(72499))}; invoke(t108990, NM(233), SITE(72500), t108991, uint32_t(6)); }); });
}
return undefined;
}
// edges 10105
Value w7941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55681 = c[0]; 
Value e_55682 = get(self, NM(452), SITE(73715));
if (less(e_55682, Value(0.02), 0)) {
return undefined;
}
const Value t110502 = K2_55681; needObject(t110502); Value c2_55683 = get(t110502, NM(186), SITE(73716)); Value f3_55684 = get(t110502, NM(116), SITE(73717)); Value dz_55685 = get(t110502, NM(517), SITE(73718)); Value PX_55686 = get(t110502, NM(523), SITE(73719)); Value world_55687 = get(t110502, NM(515), SITE(73720)); Value s2_55688 = get(t110502, NM(103), SITE(73721)); Value L5_55689 = get(t110502, NM(207), SITE(73722)); Value css12_55690 = get(t110502, NM(479), SITE(73723)); Value mixc18_55691 = get(t110502, NM(480), SITE(73724)); Value bot_55692 = get(t110502, NM(521), SITE(73725)); Value box11_55693 = get(t110502, NM(488), SITE(73726)); Value right2_55694 = get(t110502, NM(526), SITE(73727)); Value yh_55695 = get(t110502, NM(867), SITE(73728)); double w_55696 = (num(right2_55694) - num(get(box11_55693, NM(7), SITE(73729)))); double B14_55697 = Jmin(110.0, (w_55696 * 0.2)); Value leaf4_55698 = (truthy(get(get(K2_55681, NM(504), SITE(73738)), NM(695), SITE(73739))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t110503[] = {({ const Value t110504 = L5_55689; ({ const Value t110505[] = {({ const Value t110506 = K2_55681; ({ const Value t110507[] = {({ const Value t110511 = ({ const Value t110508 = K2_55681; ({ const Value t110509[] = {get(({ Value t110510 = get(K2_55681, NM(619), SITE(73730)); element(t110510, get(get(K2_55681, NM(504), SITE(73731)), NM(623), SITE(73732))); }), NM(1537), SITE(73733))}; invoke(t110508, NM(219), SITE(73734), t110509, uint32_t(1)); }); }); truthy(t110511) ? t110511 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110506, NM(575), SITE(73735), t110507, uint32_t(1)); }); })}; invoke(t110504, NM(193), SITE(73736), t110505, uint32_t(1)); }); }), get(L5_55689, NM(104), SITE(73737)), Value(0.2)}; call(mixc18_55691, undefined, t110503, uint32_t(3)); })); double sm_55699 = (std::fabs(num(get(K2_55681, NM(296), SITE(73740)))) * 0.06);
for (Walk t110512(listed({Value(0.0), Value(1.0)})); t110512.next();) { Value sd_55700 = t110512.now();
{
Value x02_55701 = (truthy(sd_55700) ? right2_55694 : get(box11_55693, NM(7), SITE(73741))); Value x12_55702 = (truthy(sd_55700) ? Value((num(right2_55694) - B14_55697)) : add(get(box11_55693, NM(7), SITE(73742)), Value(B14_55697)));
for (Walk t110513(listed({Value(0.0), Value(1.0)})); t110513.next();) { Value pass2_55703 = t110513.now();
{
Value g_55704 = ({ const Value t110514 = c2_55683; ({ const Value t110515[] = {x02_55701, Value(0.0), x12_55702, Value(0.0)}; invoke(t110514, NM(301), SITE(73743), t110515, uint32_t(4)); }); }); Value col_55705 = (truthy(pass2_55703) ? ({ const Value t110516[] = {leaf4_55698, G.WHITE_319, Value(((0.22 * num(get(L5_55689, NM(502), SITE(73744)))) + 0.06))}; call(mixc18_55691, undefined, t110516, uint32_t(3)); }) : ({ const Value t110517[] = {leaf4_55698, G.BLACK_318, Value(0.6)}; call(mixc18_55691, undefined, t110517, uint32_t(3)); }));
(void)({ const Value t110518 = g_55704; ({ const Value t110519[] = {Value(0.0), ({ const Value t110520[] = {col_55705, Value((0.34 * num(e_55682)))}; call(css12_55690, undefined, t110520, uint32_t(2)); })}; invoke(t110518, NM(45), SITE(73745), t110519, uint32_t(2)); }); });
(void)({ const Value t110521 = g_55704; ({ const Value t110522[] = {Value(1.0), ({ const Value t110523[] = {col_55705, Value(0.0)}; call(css12_55690, undefined, t110523, uint32_t(2)); })}; invoke(t110521, NM(45), SITE(73746), t110522, uint32_t(2)); }); });
(void)({ const Value t110524 = g_55704; set(c2_55683, NM(289), t110524, SITE(73747)); t110524; });
(void)({ const double t110525 = (truthy(pass2_55703) ? 1.2 : 2.0); set(c2_55683, NM(290), Value(t110525), SITE(73748)); t110525; });
(void)({ const Value t110526 = c2_55683; invoke(t110526, NM(119), SITE(73749), nullptr, uint32_t(0)); });
{ Value n3_55706 = pass2_55703;
for (; less(n3_55706, Value(22.0), 0); (void)(n3_55706 = add(n3_55706, Value(2.0)))) {
{
Value y_55707 = ({ const Value t110528[] = {add(yh_55695, Value(10.0)), bot_55692, Value(({ double t110530 = (num(add(n3_55706, Value(0.5))) / 22.0); (t110530 + (0.02 * num(({ const Value t110529[] = {Value(5.0), n3_55706}; call(G.hash_268, undefined, t110529, uint32_t(2)); })))); }))}; call(G.mix3_265, undefined, t110528, uint32_t(3)); }); double z_55708 = Jmax(9.0, (({ double t110531 = (4.6 * num(f3_55684)); (t110531 / (num(y_55707) - num(yh_55695))); }) - num(dz_55685))); double m3_55709 = (num(f3_55684) / num(add(Value(z_55708), dz_55685))); double gap3_55710 = (7.0 + (sm_55699 * 1.6)); double i0_55711 = (std::floor((num(add(s2_55688, Value((truthy(sd_55700) ? ((num(x12_55702) - num(({ const Value t110532[] = {s2_55688, Value(z_55708)}; call(PX_55686, undefined, t110532, uint32_t(2)); }))) / m3_55709) : ((num(x02_55701) - num(({ const Value t110533[] = {s2_55688, Value(z_55708)}; call(PX_55686, undefined, t110533, uint32_t(2)); }))) / m3_55709))))) / gap3_55710)) - 1.0);
{ double i_55712 = i0_55711;
for (; (i_55712 <= ((i0_55711 + std::ceil(((B14_55697 / m3_55709) / gap3_55710))) + 2.0)); (i_55712 = (i_55712 + 1.0))) {
{
Value r4_55713 = ({ const Value t110535[] = {get(world_55687, NM(516), SITE(73750)), add(Value(1560.0), n3_55706), Value(i_55712)}; call(G.hash_268, undefined, t110535, uint32_t(3)); });
if (less(r4_55713, Value(0.7), 1)) {
continue;
}
double X_55714 = (({ double t110536 = i_55712; (t110536 + (num(r4_55713) / 0.7)); }) * gap3_55710); Value a2_55715 = ({ const Value t110537[] = {Value(X_55714), Value(z_55708)}; call(PX_55686, undefined, t110537, uint32_t(2)); }); Value b_55716 = add(a2_55715, Value(((1.5 + (sm_55699 * (0.5 + (0.7 * num(({ const Value t110538[] = {get(world_55687, NM(516), SITE(73751)), Value((1561.0 + (30.0 * num(n3_55706)))), Value(i_55712)}; call(G.hash_268, undefined, t110538, uint32_t(3)); })))))) * m3_55709))); double d_55717 = ({ Value t110543 = ({ const Value t110539 = world_55687; ({ const Value t110540[] = {Value(X_55714)}; invoke(t110539, NM(42), SITE(73752), t110540, uint32_t(1)); }); }); (num(t110543) - num(({ const Value t110541 = world_55687; ({ const Value t110542[] = {s2_55688}; invoke(t110541, NM(42), SITE(73753), t110542, uint32_t(1)); }); }))); }); double yy_55718 = (num(y_55707) - (d_55717 * m3_55709));
if (less(Value(yy_55718), add(yh_55695, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t110544 = c2_55683; ({ const Value t110545[] = {({ const Value t110546[] = {a2_55715, Value(Jmin(num(x02_55701), num(x12_55702))), Value(Jmax(num(x02_55701), num(x12_55702)))}; call(G.clamp4_264, undefined, t110546, uint32_t(3)); }), Value(yy_55718)}; invoke(t110544, NM(326), SITE(73754), t110545, uint32_t(2)); }); });
(void)({ const Value t110547 = c2_55683; ({ const Value t110548[] = {({ const Value t110549[] = {b_55716, Value(Jmin(num(x02_55701), num(x12_55702))), Value(Jmax(num(x02_55701), num(x12_55702)))}; call(G.clamp4_264, undefined, t110549, uint32_t(3)); }), Value(yy_55718)}; invoke(t110547, NM(276), SITE(73755), t110548, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110550 = c2_55683; invoke(t110550, NM(291), SITE(73756), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// side 10726
Value w8013(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56024 = c[0]; Value w_56025 = c[1]; Value h4_56026 = c[2]; 
(void)({ const Value t111092 = P15_56024; ({ const Value t111093[] = {({ const Value t111094[] = {Value((-4.0)), Value((-4.0)), add(w_56025, Value(4.0)), add(h4_56026, Value(4.0))}; call(G.bx_400, undefined, t111094, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t111092, NM(116), SITE(74052), t111093, uint32_t(2)); }); });
Value d_56027 = glue({TX(6910)});
(void)({ const Value t111095 = P15_56024; ({ const Value t111096[] = {d_56027, G.HOG_408}; invoke(t111095, NM(116), SITE(74053), t111096, uint32_t(2)); }); });
(void)({ const Value t111097 = P15_56024; ({ const Value t111098[] = {d_56027, Value(8.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t111097, NM(127), SITE(74054), t111098, uint32_t(4)); }); });
(void)({ const Value t111099 = P15_56024; ({ const Value t111100[] = {TX(6911), listed({Value(190.0), Value(124.0), Value(116.0)})}; invoke(t111099, NM(116), SITE(74055), t111100, uint32_t(2)); }); });
(void)({ const Value t111101 = P15_56024; ({ const Value t111102[] = {({ const Value t111103[] = {Value(67.0), Value(28.0), Value(1.4)}; call(G.ov_401, undefined, t111103, uint32_t(3)); }), TX(70)}; invoke(t111101, NM(116), SITE(74056), t111102, uint32_t(2)); }); });
(void)({ const Value t111104[] = {P15_56024, w_56025, h4_56026, Value(9.0)}; call(G.bars_407, undefined, t111104, uint32_t(4)); });
return undefined;
}
// function 11063
Value w8045(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56167 = c.fn->held_()[0]; const Value x02_56168 = c.fn->held_()[1]; const Value y_56170 = c.fn->held_()[2]; const Value drop4_56174 = c.fn->held_()[3]; const Value w_56171 = c.fn->held_()[4]; const Value x12_56169 = c.fn->held_()[5]; const double mid6_56179 = num(c.fn->held_()[6]); const double rise_56180 = num(c.fn->held_()[7]); const Value k2_56175 = c.fn->held_()[8];  Value s2_56186 = c[0]; 
(void)({ const Value t111252[] = {K2_56167, listed({listed({x02_56168, Value((num(y_56170) - num(drop4_56174))), Value((num(s2_56186) * num(w_56171)))}), listed({x12_56169, Value((num(y_56170) - num(drop4_56174))), Value((num(s2_56186) * num(w_56171)))}), listed({x12_56169, add(y_56170, Value(0.5)), Value((num(s2_56186) * num(w_56171)))}), listed({Value(mid6_56179), add(add(y_56170, Value(rise_56180)), Value(0.5)), Value((num(s2_56186) * num(w_56171)))})}), k2_56175, listed({Value(0.0), Value(0.0), s2_56186})}; call(G.flat_431, undefined, t111252, uint32_t(4)); });
(void)({ const Value t111253[] = {K2_56167, listed({listed({x02_56168, Value((num(y_56170) - num(drop4_56174))), Value((num(s2_56186) * num(w_56171)))}), listed({Value(mid6_56179), add(add(y_56170, Value(rise_56180)), Value(0.5)), Value((num(s2_56186) * num(w_56171)))}), listed({x02_56168, add(y_56170, Value(0.5)), Value((num(s2_56186) * num(w_56171)))})}), k2_56175, listed({Value(0.0), Value(0.0), s2_56186})}; call(G.flat_431, undefined, t111253, uint32_t(4)); });
return undefined;
}
// inside3 11357
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56330 = c[0]; Value d_56331 = c[1]; Value draw5_56332 = c[2]; 
Value p_56333 = ({ const Value t111654 = G.clips_451; ({ const Value t111655[] = {d_56331}; invoke(t111654, NM(75), SITE(74206), t111655, uint32_t(1)); }); });
if (!truthy(p_56333)) {
(void)({ const Value t111656 = G.clips_451; ({ const Value t111657[] = {d_56331, (p_56333 = ({ const Value t111658[] = {d_56331}; construct(global(NM(274), SITE(74207)), t111658, uint32_t(1)); }))}; invoke(t111656, NM(76), SITE(74208), t111657, uint32_t(2)); }); });
}
(void)({ const Value t111659 = get(P15_56330, NM(186), SITE(74209)); invoke(t111659, NM(35), SITE(74210), nullptr, uint32_t(0)); });
(void)({ const Value t111660 = get(P15_56330, NM(186), SITE(74211)); ({ const Value t111661[] = {p_56333}; invoke(t111660, NM(121), SITE(74212), t111661, uint32_t(1)); }); });
(void)call(draw5_56332, undefined, nullptr, uint32_t(0));
(void)({ const Value t111662 = get(P15_56330, NM(186), SITE(74213)); invoke(t111662, NM(40), SITE(74214), nullptr, uint32_t(0)); });
return undefined;
}
// lid 12461
Value w8171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56548 = c[0]; 
(void)({ const Value t112593 = P15_56548; ({ const Value t112594[] = {({ const Value t112595[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_444, undefined, t112595, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112593, NM(116), SITE(74492), t112594, uint32_t(3)); }); });
(void)({ const Value t112596 = P15_56548; ({ const Value t112597[] = {({ const Value t112598[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_444, undefined, t112598, uint32_t(4)); }), TX(165), Value(0.5)}; invoke(t112596, NM(116), SITE(74493), t112597, uint32_t(3)); }); });
(void)({ const Value t112599 = P15_56548; ({ const Value t112600[] = {({ const Value t112601[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx3_445, undefined, t112601, uint32_t(4)); }), TX(119), Value(0.75)}; invoke(t112599, NM(116), SITE(74494), t112600, uint32_t(3)); }); });
return undefined;
}
// nose 13511
Value w8249(const Call& c) { (void)c;   const Value q2_56707 = c.fn->held_()[0];  Value P15_56708 = c[0]; 
(void)({ Value t113814 = get(q2_56707, NM(103), SITE(74831)); f119(P15_56708, t113814, get(q2_56707, NM(2755), SITE(74832))); });
return undefined;
}
// nose 14476
Value w8322(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56892 = c[0]; 
{ double x_56893 = 14.0;
for (; (x_56893 < 116.0); (void)(x_56893 = (x_56893 + 25.0))) {
(void)({ const Value t114700 = P15_56892; ({ const Value t114701[] = {glue({TX(89), Value(x_56893), TX(7127), ({ const Value t114702[] = {Value((x_56893 * 1.07))}; call(G.N2_442, undefined, t114702, uint32_t(1)); }), TX(7128)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114700, NM(128), SITE(75110), t114701, uint32_t(4)); }); });
} }
(void)({ const Value t114703 = P15_56892; ({ const Value t114704[] = {({ const Value t114705[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114705, uint32_t(5)); }), TX(113)}; invoke(t114703, NM(116), SITE(75111), t114704, uint32_t(2)); }); });
return undefined;
}
// nose 15836
Value w8419(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57172 = c[0]; 
(void)({ const Value t116365 = P15_57172; ({ const Value t116366[] = {({ const Value t116367[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_445, undefined, t116367, uint32_t(5)); }), TX(152)}; invoke(t116365, NM(116), SITE(75708), t116366, uint32_t(2)); }); });
(void)({ const Value t116368 = P15_57172; ({ const Value t116369[] = {({ const Value t116370[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_445, undefined, t116370, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t116368, NM(127), SITE(75709), t116369, uint32_t(4)); }); });
(void)({ Value t116372 = ({ const Value t116371[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx3_445, undefined, t116371, uint32_t(5)); }); f97(P15_57172, t116372, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t116373 = P15_57172; ({ const Value t116374[] = {TX(143), ({ const Value t116375[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx3_445, undefined, t116375, uint32_t(5)); })}; invoke(t116373, NM(133), SITE(75710), t116374, uint32_t(2)); }); });
(void)({ const Value t116376 = P15_57172; ({ const Value t116377[] = {({ const Value t116378[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx3_445, undefined, t116378, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t116376, NM(116), SITE(75711), t116377, uint32_t(3)); }); });
return undefined;
}
// back 16030
Value w8435(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57207 = c[0]; 
(void)({ const Value t116582[] = {P15_57207, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116582, uint32_t(5)); });
(void)({ const Value t116583[] = {P15_57207, ({ const Value t116584[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116584, uint32_t(4)); }), Value(function(w8436, "", 0, {P15_57207}, 2))}; call(G.inside3_452, undefined, t116583, uint32_t(3)); });
(void)({ const Value t116585[] = {P15_57207, TX(60), ({ const Value t116586[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t116586, uint32_t(5)); })}; call(G.strip_564, undefined, t116585, uint32_t(3)); });
(void)({ const Value t116587[] = {P15_57207, TX(143), ({ const Value t116588[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx3_445, undefined, t116588, uint32_t(5)); })}; call(G.strip_564, undefined, t116587, uint32_t(3)); });
return undefined;
}
// draw 17843
Value w8518(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57639 = c[0]; 
Value R6_57640 = ({ const Value t120098[] = {TX(7949)}; call(G.m_577, undefined, t120098, uint32_t(1)); });
(void)({ const Value t120099 = P15_57639; ({ const Value t120100[] = {R6_57640, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t120099, NM(117), SITE(76981), t120100, uint32_t(4)); }); });
(void)({ const Value t120101 = P15_57639; ({ const Value t120102[] = {({ const Value t120103[] = {TX(7950)}; call(G.s_576, undefined, t120103, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t120101, NM(128), SITE(76982), t120102, uint32_t(4)); }); });
(void)({ const Value t120104 = P15_57639; ({ const Value t120105[] = {({ const Value t120106[] = {TX(7951)}; call(G.s_576, undefined, t120106, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t120104, NM(128), SITE(76983), t120105, uint32_t(4)); }); });
(void)({ const Value t120107 = P15_57639; ({ const Value t120108[] = {TX(7952), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t120107, NM(128), SITE(76984), t120108, uint32_t(4)); }); });
Value F6_57641 = ({ const Value t120109[] = {TX(7953)}; call(G.m_577, undefined, t120109, uint32_t(1)); });
(void)({ const Value t120110 = P15_57639; ({ const Value t120111[] = {F6_57641, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t120110, NM(116), SITE(76985), t120111, uint32_t(2)); }); });
(void)({ const Value t120112 = P15_57639; ({ const Value t120113[] = {F6_57641, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t120112, NM(127), SITE(76986), t120113, uint32_t(4)); }); });
(void)({ const Value t120114 = P15_57639; ({ const Value t120115[] = {F6_57641, Value(0.35), TX(70), Value(0.8)}; invoke(t120114, NM(117), SITE(76987), t120115, uint32_t(4)); }); });
for (Walk t120116(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t120116.next();) { const Value t120117 = listOf(t120116.now()); Value x_57644 = element(t120117, 0.0); Value w_57645 = element(t120117, 1.0);
{
(void)({ const Value t120118 = P15_57639; ({ const Value t120119[] = {({ const Value t120120[] = {x_57644, Value(11.7), w_57645, Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t120120, uint32_t(5)); }), TX(70)}; invoke(t120118, NM(116), SITE(76988), t120119, uint32_t(2)); }); });
(void)({ const Value t120121 = P15_57639; ({ const Value t120122[] = {({ const Value t120123[] = {x_57644, Value(11.7), w_57645, Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t120123, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t120121, NM(117), SITE(76989), t120122, uint32_t(4)); }); });
}
}
(void)({ const Value t120124 = P15_57639; ({ const Value t120125[] = {({ const Value t120126[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120126, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t120124, NM(116), SITE(76990), t120125, uint32_t(2)); }); });
(void)({ const Value t120127 = P15_57639; ({ const Value t120128[] = {({ const Value t120129[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120129, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t120127, NM(117), SITE(76991), t120128, uint32_t(4)); }); });
(void)({ const Value t120130 = P15_57639; ({ const Value t120131[] = {({ const Value t120132[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box3_580, undefined, t120132, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t120130, NM(116), SITE(76992), t120131, uint32_t(2)); }); });
(void)({ const Value t120133 = P15_57639; ({ const Value t120134[] = {({ const Value t120135[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box3_580, undefined, t120135, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t120133, NM(117), SITE(76993), t120134, uint32_t(4)); }); });

(void)f8520((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P15_57639);
(void)f8520(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P15_57639);
(void)f8520((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P15_57639);
(void)f8520(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_57639);
(void)f8520((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_57639);
(void)f8520(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P15_57639);
(void)f8519((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57639);
(void)f8519((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P15_57639);
(void)f8519((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P15_57639);
(void)f8519(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P15_57639);
(void)f8519(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57639);
(void)f8519((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57639);
(void)f8519((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P15_57639);
(void)f8519(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P15_57639);
(void)f8519(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P15_57639);
(void)f8520((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_57639);
(void)f8520(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_57639);
(void)f8519(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P15_57639);
return undefined;
}
// function 19748
Value w8577(const Call& c) { (void)c;   const Value b_57946 = c.fn->held_()[0]; const Value c2_57947 = c.fn->held_()[1]; const Value a2_57945 = c.fn->held_()[2]; const double t_57944 = num(c.fn->held_()[3]); const Value d_57948 = c.fn->held_()[4];  Value j_57949 = c[0]; 
return Value((0.5 * ({ double t121465 = ({ double t121461 = ({ double t121457 = (2.0 * num(element(b_57946, j_57949))); (t121457 + (({ Value t121456 = element(c2_57947, j_57949); (num(t121456) - num(element(a2_57945, j_57949))); }) * t_57944)); }); (t121461 + ((({ double t121460 = ({ double t121459 = ({ double t121458 = (2.0 * num(element(a2_57945, j_57949))); (t121458 - (5.0 * num(element(b_57946, j_57949)))); }); (t121459 + (4.0 * num(element(c2_57947, j_57949)))); }); (t121460 - num(element(d_57948, j_57949))); }) * t_57944) * t_57944)); }); (t121465 + (num(({ double t121464 = ({ double t121463 = ({ double t121462 = (3.0 * num(element(b_57946, j_57949))); (t121462 - num(element(a2_57945, j_57949))); }); (t121463 - (3.0 * num(element(c2_57947, j_57949)))); }); add(Value(t121464), element(d_57948, j_57949)); })) * Jpow(t_57944, 3.0))); })));
}
// function 23375
Value w8636(const Call& c) { (void)c;     Value p_58093 = c[0]; Value q2_58094 = c[1]; Value from4_58095 = c[2]; Value to2_58096 = c[3]; Value H7_58097 = c[4]; 
double n3_58098 = (num(lengthOf(q2_58094, SITE(77695))) - 1.0); Value h4_58099 = ({ const Value t121780 = H7_58097; truthy(t121780) ? t121780 : ({ const Value t121778 = ({ const Value t121776 = q2_58094; ({ const Value t121777[] = {Value(1.0)}; invoke(t121776, NM(74), SITE(77696), t121777, uint32_t(1)); }); }); ({ const Value t121779[] = {Value(function(w8637, "", 2, {q2_58094}, 2))}; invoke(t121778, NM(16), SITE(77697), t121779, uint32_t(1)); }); }); }); Value T6_58100 = Value(object());
for (Walk t121781(listed({TX(2687), TX(6148)})); t121781.next();) { Value k_58103 = t121781.now();
{
Value s2_58104 = ({ const Value t121782 = h4_58099; ({ const Value t121783[] = {Value(function(w8638, "", 2, {q2_58094, k_58103}, 2))}; invoke(t121782, NM(16), SITE(77698), t121783, uint32_t(1)); }); }); Value A3_58105 = listed({Value(0.0)}); Value B14_58106 = listed({Value(1.0)}); Value C7_58107 = listed({Value(1.0)}); Value R6_58108 = listed({Value((2.0 * num(element(s2_58104, 0.0))))});
{ double i_58112 = 1.0;
for (; (i_58112 < n3_58098); (i_58112 = (i_58112 + 1.0))) {
{
(void)({ const Value t121785 = A3_58105; ({ const Value t121786[] = {element(h4_58099, i_58112)}; invoke(t121785, NM(2), SITE(77699), t121786, uint32_t(1)); }); });
(void)({ const Value t121787 = B14_58106; ({ const Value t121788[] = {Value((2.0 * num(({ Value t121789 = element(h4_58099, (i_58112 - 1.0)); add(t121789, element(h4_58099, i_58112)); }))))}; invoke(t121787, NM(2), SITE(77700), t121788, uint32_t(1)); }); });
(void)({ const Value t121790 = C7_58107; ({ const Value t121791[] = {element(h4_58099, (i_58112 - 1.0))}; invoke(t121790, NM(2), SITE(77701), t121791, uint32_t(1)); }); });
(void)({ const Value t121792 = R6_58108; ({ const Value t121793[] = {Value((3.0 * ({ double t121796 = ({ Value t121794 = element(h4_58099, i_58112); (num(t121794) * num(element(s2_58104, (i_58112 - 1.0)))); }); (t121796 + ({ Value t121795 = element(h4_58099, (i_58112 - 1.0)); (num(t121795) * num(element(s2_58104, i_58112))); })); })))}; invoke(t121792, NM(2), SITE(77702), t121793, uint32_t(1)); }); });
}
} }
(void)({ const Value t121797 = A3_58105; ({ const Value t121798[] = {Value(1.0)}; invoke(t121797, NM(2), SITE(77703), t121798, uint32_t(1)); }); });
(void)({ const Value t121799 = B14_58106; ({ const Value t121800[] = {Value(1.0)}; invoke(t121799, NM(2), SITE(77704), t121800, uint32_t(1)); }); });
(void)({ const Value t121801 = C7_58107; ({ const Value t121802[] = {Value(0.0)}; invoke(t121801, NM(2), SITE(77705), t121802, uint32_t(1)); }); });
(void)({ const Value t121803 = R6_58108; ({ const Value t121804[] = {Value((2.0 * num(element(s2_58104, (n3_58098 - 1.0)))))}; invoke(t121803, NM(2), SITE(77706), t121804, uint32_t(1)); }); });
if ((n3_58098 == 1.0)) {
{
(void)({ const Value t121805 = listed({element(s2_58104, 0.0), element(s2_58104, 0.0)}); put(T6_58100, k_58103, t121805); t121805; });
continue;
}
}
if ((n3_58098 > 1.0)) {
{ double i_58113 = 1.0;
for (; (i_58113 <= n3_58098); (i_58113 = (i_58113 + 1.0))) {
{
double w_58114 = ({ Value t121807 = element(A3_58105, i_58113); (num(t121807) / num(element(B14_58106, (i_58113 - 1.0)))); });
(void)({ const Value t121808 = B14_58106; const Value t121809 = Value(i_58113); const Value t121810 = element(t121808, t121809); const double t121811 = (num(t121810) - (w_58114 * num(element(C7_58107, (i_58113 - 1.0))))); put(t121808, t121809, Value(t121811)); t121811; });
(void)({ const Value t121812 = R6_58108; const Value t121813 = Value(i_58113); const Value t121814 = element(t121812, t121813); const double t121815 = (num(t121814) - (w_58114 * num(element(R6_58108, (i_58113 - 1.0))))); put(t121812, t121813, Value(t121815)); t121815; });
}
} }
}
Value t_58109 = ({ const Value t121816 = Value(array()); put(T6_58100, k_58103, t121816); t121816; });
(void)({ const double t121818 = ({ Value t121817 = element(R6_58108, n3_58098); (num(t121817) / num(element(B14_58106, n3_58098))); }); put(t_58109, Value(n3_58098), Value(t121818)); t121818; });
{ double i_58115 = (n3_58098 - 1.0);
for (; (i_58115 >= 0.0); (i_58115 = (i_58115 - 1.0))) {
(void)({ double t121824 = i_58115; ({ const double t121823 = ({ double t121822 = ({ Value t121821 = element(R6_58108, i_58115); (num(t121821) - ({ Value t121820 = element(C7_58107, i_58115); (num(t121820) * num(element(t_58109, (i_58115 + 1.0)))); })); }); (t121822 / num(element(B14_58106, i_58115))); }); put(t_58109, Value(t121824), Value(t121823)); t121823; }); });
} }
}
}
{ Value i_58116 = from4_58095;
for (; less(i_58116, to2_58096, 0); (i_58116 = Value((num(i_58116) + 1.0)))) {
{
Value a2_58117 = element(q2_58094, i_58116); Value b_58118 = element(q2_58094, add(i_58116, Value(1.0))); double d_58119 = (num(element(h4_58099, i_58116)) / 3.0);
(void)({ const Value t121826 = p_58093; ({ const Value t121827[] = {({ Value t121829 = get(a2_58117, NM(7), SITE(77707)); add(t121829, Value((num(({ Value t121828 = get(T6_58100, NM(7), SITE(77708)); element(t121828, i_58116); })) * d_58119))); }), ({ Value t121831 = get(a2_58117, NM(8), SITE(77709)); add(t121831, Value((num(({ Value t121830 = get(T6_58100, NM(8), SITE(77710)); element(t121830, i_58116); })) * d_58119))); }), Value(({ Value t121833 = get(b_58118, NM(7), SITE(77711)); (num(t121833) - (num(({ Value t121832 = get(T6_58100, NM(7), SITE(77712)); element(t121832, add(i_58116, Value(1.0))); })) * d_58119)); })), Value(({ Value t121835 = get(b_58118, NM(8), SITE(77713)); (num(t121835) - (num(({ Value t121834 = get(T6_58100, NM(8), SITE(77714)); element(t121834, add(i_58116, Value(1.0))); })) * d_58119)); })), get(b_58118, NM(7), SITE(77715)), get(b_58118, NM(8), SITE(77716))}; invoke(t121826, NM(338), SITE(77717), t121827, uint32_t(6)); }); });
}
} }
return undefined;
}
// dash 27259
Value w8795(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58721 = c[0]; 
(void)({ const Value t126003 = P15_58721; ({ const Value t126004[] = {({ const Value t126005[] = {TX(8865)}; call(G.run2_740, undefined, t126005, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126003, NM(128), SITE(79188), t126004, uint32_t(4)); }); });
Value m3_58722 = ({ const Value t126006[] = {TX(8866)}; call(G.half_737, undefined, t126006, uint32_t(1)); });
(void)({ const Value t126007 = P15_58721; ({ const Value t126008[] = {m3_58722}; invoke(t126007, NM(116), SITE(79189), t126008, uint32_t(1)); }); });
(void)({ const Value t126009 = P15_58721; ({ const Value t126010[] = {m3_58722, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1973), Value(0.8)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t126009, NM(127), SITE(79190), t126010, uint32_t(4)); }); });
(void)({ const Value t126011 = P15_58721; ({ const Value t126012[] = {m3_58722, Value(0.45), TX(123), Value(0.7)}; invoke(t126011, NM(117), SITE(79191), t126012, uint32_t(4)); }); });
Value h4_58723 = ({ const Value t126013[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box4_742, undefined, t126013, uint32_t(5)); });
(void)({ const Value t126014 = P15_58721; ({ const Value t126015[] = {h4_58723, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126014, NM(116), SITE(79192), t126015, uint32_t(2)); }); });
(void)({ const Value t126016 = P15_58721; ({ const Value t126017[] = {h4_58723, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126016, NM(127), SITE(79193), t126017, uint32_t(4)); }); });
(void)({ const Value t126018 = P15_58721; ({ const Value t126019[] = {h4_58723, Value(0.4), TX(70), Value(0.8)}; invoke(t126018, NM(117), SITE(79194), t126019, uint32_t(4)); }); });
for (Walk t126020(listed({Value((-7.4)), Value(7.4)})); t126020.next();) { Value x_58726 = t126020.now();
(void)({ const Value t126021 = P15_58721; ({ const Value t126022[] = {({ const Value t126023[] = {x_58726, Value((-36.6)), Value(0.8)}; call(G.ov4_741, undefined, t126023, uint32_t(3)); }), TX(128)}; invoke(t126021, NM(116), SITE(79195), t126022, uint32_t(2)); }); });
}
Value y_58724 = ({ const Value t126024[] = {TX(8867)}; call(G.half_737, undefined, t126024, uint32_t(1)); });
(void)({ const Value t126025 = P15_58721; ({ const Value t126026[] = {y_58724, TX(128)}; invoke(t126025, NM(116), SITE(79196), t126026, uint32_t(2)); }); });
(void)({ const Value t126027 = P15_58721; ({ const Value t126028[] = {y_58724, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126027, NM(127), SITE(79197), t126028, uint32_t(4)); }); });
(void)({ const Value t126029 = P15_58721; ({ const Value t126030[] = {y_58724, Value(0.4), TX(70), Value(0.7)}; invoke(t126029, NM(117), SITE(79198), t126030, uint32_t(4)); }); });
(void)({ const Value t126031 = P15_58721; ({ const Value t126032[] = {({ const Value t126033[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov4_741, undefined, t126033, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t126031, NM(129), SITE(79199), t126032, uint32_t(2)); }); });
(void)({ const Value t126034 = P15_58721; ({ const Value t126035[] = {({ const Value t126036[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov4_741, undefined, t126036, uint32_t(3)); }), TX(152)}; invoke(t126034, NM(129), SITE(79200), t126035, uint32_t(2)); }); });
Value t_58725 = ({ const Value t126037[] = {TX(8868)}; call(G.half_737, undefined, t126037, uint32_t(1)); });
(void)({ const Value t126038 = P15_58721; ({ const Value t126039[] = {t_58725}; invoke(t126038, NM(116), SITE(79201), t126039, uint32_t(1)); }); });
(void)({ const Value t126040 = P15_58721; ({ const Value t126041[] = {t_58725, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t126040, NM(127), SITE(79202), t126041, uint32_t(4)); }); });
(void)({ const Value t126042 = P15_58721; ({ const Value t126043[] = {t_58725, Value(0.45), TX(123), Value(0.7)}; invoke(t126042, NM(117), SITE(79203), t126043, uint32_t(4)); }); });
return undefined;
}
// dash 27309
Value w8798(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58733 = c[0]; 
(void)({ const Value t126079 = P15_58733; ({ const Value t126080[] = {({ const Value t126081[] = {TX(8878)}; call(G.run2_740, undefined, t126081, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126079, NM(128), SITE(79214), t126080, uint32_t(4)); }); });
Value h4_58734 = ({ const Value t126082[] = {TX(8879)}; call(G.shut_739, undefined, t126082, uint32_t(1)); });
(void)({ const Value t126083 = P15_58733; ({ const Value t126084[] = {h4_58734, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t126083, NM(116), SITE(79215), t126084, uint32_t(2)); }); });
(void)({ const Value t126085 = P15_58733; ({ const Value t126086[] = {h4_58734, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t126085, NM(127), SITE(79216), t126086, uint32_t(4)); }); });
(void)({ const Value t126087 = P15_58733; ({ const Value t126088[] = {h4_58734, Value(0.5), TX(70), Value(0.8)}; invoke(t126087, NM(117), SITE(79217), t126088, uint32_t(4)); }); });
(void)({ const Value t126089 = P15_58733; ({ const Value t126090[] = {({ const Value t126091[] = {TX(8880)}; call(G.shut_739, undefined, t126091, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t126089, NM(116), SITE(79218), t126090, uint32_t(2)); }); });
Value y_58735 = ({ const Value t126092[] = {TX(8881)}; call(G.half_737, undefined, t126092, uint32_t(1)); });
(void)({ const Value t126093 = P15_58733; ({ const Value t126094[] = {y_58735, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t126093, NM(116), SITE(79219), t126094, uint32_t(2)); }); });
(void)({ const Value t126095 = P15_58733; ({ const Value t126096[] = {y_58735, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t126095, NM(127), SITE(79220), t126096, uint32_t(4)); }); });
(void)({ const Value t126097 = P15_58733; ({ const Value t126098[] = {y_58735, Value(0.4), TX(70), Value(0.8)}; invoke(t126097, NM(117), SITE(79221), t126098, uint32_t(4)); }); });
(void)({ const Value t126099 = P15_58733; ({ const Value t126100[] = {({ const Value t126101[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov4_741, undefined, t126101, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t126099, NM(129), SITE(79222), t126100, uint32_t(2)); }); });
(void)({ const Value t126102 = P15_58733; ({ const Value t126103[] = {({ const Value t126104[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov4_741, undefined, t126104, uint32_t(3)); }), TX(59)}; invoke(t126102, NM(129), SITE(79223), t126103, uint32_t(2)); }); });
(void)({ const Value t126105 = P15_58733; ({ const Value t126106[] = {({ const Value t126107[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov4_741, undefined, t126107, uint32_t(3)); }), TX(128)}; invoke(t126105, NM(116), SITE(79224), t126106, uint32_t(2)); }); });
(void)({ const Value t126108 = P15_58733; ({ const Value t126109[] = {({ const Value t126110[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov4_741, undefined, t126110, uint32_t(3)); }), TX(70)}; invoke(t126108, NM(116), SITE(79225), t126109, uint32_t(2)); }); });
(void)({ const Value t126111 = P15_58733; ({ const Value t126112[] = {({ const Value t126113[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t126113, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t126111, NM(129), SITE(79226), t126112, uint32_t(2)); }); });
Value t_58736 = ({ const Value t126114[] = {TX(8882)}; call(G.half_737, undefined, t126114, uint32_t(1)); });
(void)({ const Value t126115 = P15_58733; ({ const Value t126116[] = {t_58736}; invoke(t126115, NM(116), SITE(79227), t126116, uint32_t(1)); }); });
(void)({ const Value t126117 = P15_58733; ({ const Value t126118[] = {t_58736, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t126117, NM(127), SITE(79228), t126118, uint32_t(4)); }); });
(void)({ const Value t126119 = P15_58733; ({ const Value t126120[] = {t_58736, Value(0.45), TX(123), Value(0.7)}; invoke(t126119, NM(117), SITE(79229), t126120, uint32_t(4)); }); });
return undefined;
}
// dash 28896
Value w8884(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59128 = c[0]; 
(void)({ const Value t127944 = P15_59128; ({ const Value t127945[] = {TX(9223), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t127944, NM(116), SITE(79950), t127945, uint32_t(2)); }); });
(void)({ const Value t127946 = P15_59128; ({ const Value t127947[] = {TX(9224), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t127946, NM(127), SITE(79951), t127947, uint32_t(4)); }); });
(void)({ const Value t127948 = P15_59128; ({ const Value t127949[] = {TX(9225), TX(70)}; invoke(t127948, NM(116), SITE(79952), t127949, uint32_t(2)); }); });
(void)({ const Value t127950 = P15_59128; ({ const Value t127951[] = {TX(9226), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t127950, NM(117), SITE(79953), t127951, uint32_t(4)); }); });
(void)({ const Value t127952[] = {P15_59128, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t127952, uint32_t(7)); });
(void)({ const Value t127953 = P15_59128; ({ const Value t127954[] = {({ const Value t127955[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box5_806, undefined, t127955, uint32_t(5)); }), TX(70)}; invoke(t127953, NM(116), SITE(79954), t127954, uint32_t(2)); }); });
(void)({ const Value t127956 = P15_59128; ({ const Value t127957[] = {({ const Value t127958[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127958, uint32_t(3)); }), TX(119)}; invoke(t127956, NM(116), SITE(79955), t127957, uint32_t(2)); }); });
(void)({ const Value t127959 = P15_59128; ({ const Value t127960[] = {({ const Value t127961[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127961, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127959, NM(117), SITE(79956), t127960, uint32_t(4)); }); });
(void)({ const Value t127962 = P15_59128; ({ const Value t127963[] = {TX(9227), Value(0.7), TX(152), Value(0.9)}; invoke(t127962, NM(117), SITE(79957), t127963, uint32_t(4)); }); });
(void)({ const Value t127964 = P15_59128; ({ const Value t127965[] = {TX(9228), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t127964, NM(116), SITE(79958), t127965, uint32_t(2)); }); });
(void)({ const Value t127966[] = {P15_59128, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127966, uint32_t(7)); });
(void)({ const Value t127967[] = {P15_59128, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127967, uint32_t(7)); });
(void)({ const Value t127968 = P15_59128; ({ const Value t127969[] = {TX(9229), TX(59)}; invoke(t127968, NM(116), SITE(79959), t127969, uint32_t(2)); }); });
(void)({ const Value t127970 = P15_59128; ({ const Value t127971[] = {({ const Value t127972[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box5_806, undefined, t127972, uint32_t(5)); }), TX(70)}; invoke(t127970, NM(116), SITE(79960), t127971, uint32_t(2)); }); });
(void)({ const Value t127973 = P15_59128; ({ const Value t127974[] = {({ const Value t127975[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box5_806, undefined, t127975, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t127973, NM(127), SITE(79961), t127974, uint32_t(4)); }); });
for (Walk t127976(listed({Value(28.6), Value(51.4)})); t127976.next();) { Value x_59129 = t127976.now();
(void)({ const Value t127977 = P15_59128; ({ const Value t127978[] = {({ const Value t127979[] = {x_59129, Value((-40.0)), Value(1.3)}; call(G.ell_805, undefined, t127979, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t127977, NM(116), SITE(79962), t127978, uint32_t(3)); }); });
}
for (Walk t127980(listed({Value(30.6), Value(40.0), Value(49.4)})); t127980.next();) { Value x_59130 = t127980.now();
{
(void)({ const Value t127981 = P15_59128; ({ const Value t127982[] = {({ const Value t127983[] = {x_59130, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t127983, uint32_t(3)); }), TX(70)}; invoke(t127981, NM(116), SITE(79963), t127982, uint32_t(2)); }); });
(void)({ const Value t127984 = P15_59128; ({ const Value t127985[] = {({ const Value t127986[] = {x_59130, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t127986, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127984, NM(117), SITE(79964), t127985, uint32_t(4)); }); });
}
}
(void)({ const Value t127987 = P15_59128; ({ const Value t127988[] = {TX(9230), TX(70)}; invoke(t127987, NM(116), SITE(79965), t127988, uint32_t(2)); }); });
(void)({ const Value t127989 = P15_59128; ({ const Value t127990[] = {TX(9231), Value(0.6), TX(152), Value(0.7)}; invoke(t127989, NM(117), SITE(79966), t127990, uint32_t(4)); }); });
(void)({ const Value t127991[] = {P15_59128, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127991, uint32_t(7)); });
(void)({ const Value t127992 = P15_59128; ({ const Value t127993[] = {TX(9232), Value(0.35), TX(70), Value(0.7)}; invoke(t127992, NM(117), SITE(79967), t127993, uint32_t(4)); }); });
(void)({ const Value t127994[] = {P15_59128, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror_811, undefined, t127994, uint32_t(5)); });
return undefined;
}
// rear 28949
Value w8886(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59135 = c[0]; 
Value D11_59136 = ({ const Value t128031[] = {G.B24_821}; call(G.sym_803, undefined, t128031, uint32_t(1)); });
(void)({ const Value t128032 = P15_59135; ({ const Value t128033[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t128032, NM(150), SITE(79982), t128033, uint32_t(3)); }); });
(void)({ const Value t128034[] = {P15_59135, Value(100.0), Value(27.0), Value(35.0)}; call(G.under2_809, undefined, t128034, uint32_t(4)); });
(void)({ const Value t128035 = P15_59135; ({ const Value t128036[] = {Value(48.0), Value(27.6), Value(3.4)}; invoke(t128035, NM(153), SITE(79983), t128036, uint32_t(3)); }); });
(void)({ const Value t128037 = P15_59135; ({ const Value t128038[] = {D11_59136}; invoke(t128037, NM(116), SITE(79984), t128038, uint32_t(1)); }); });
(void)({ const Value t128039[] = {P15_59135, D11_59136, Value(90.0), Value(33.0), Value(131.4)}; call(G.round6_807, undefined, t128039, uint32_t(5)); });
Value W9_59137 = TX(9241);
(void)({ const Value t128040[] = {P15_59135, W9_59137, TX(9242), Value(102.0), Value(126.0)}; call(G.pane3_810, undefined, t128040, uint32_t(5)); });
(void)({ const Value t128041 = P15_59135; ({ const Value t128042[] = {W9_59137, Value(1.0), TX(152), Value(0.95)}; invoke(t128041, NM(117), SITE(79985), t128042, uint32_t(4)); }); });
(void)({ const Value t128043 = P15_59135; ({ const Value t128044[] = {W9_59137, Value(0.3), TX(123), Value(0.4)}; invoke(t128043, NM(117), SITE(79986), t128044, uint32_t(4)); }); });
(void)({ const Value t128045 = P15_59135; ({ const Value t128046[] = {TX(9243), Value(0.5), TX(281), Value(0.5)}; invoke(t128045, NM(128), SITE(79987), t128046, uint32_t(4)); }); });
(void)({ const Value t128047 = P15_59135; ({ const Value t128048[] = {TX(9244), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t128047, NM(135), SITE(79988), t128048, uint32_t(4)); }); });
Value L5_59138 = TX(9245);
(void)({ const Value t128049 = P15_59135; ({ const Value t128050[] = {L5_59138, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t128049, NM(127), SITE(79989), t128050, uint32_t(4)); }); });
(void)({ const Value t128051 = P15_59135; ({ const Value t128052[] = {TX(9246), Value(0.5), TX(123), Value(0.85)}; invoke(t128051, NM(128), SITE(79990), t128052, uint32_t(4)); }); });
(void)({ const Value t128053 = P15_59135; ({ const Value t128054[] = {TX(9247), Value(0.5), TX(281), Value(0.3)}; invoke(t128053, NM(128), SITE(79991), t128054, uint32_t(4)); }); });
Value T6_59139 = ({ const Value t128055[] = {TX(9248)}; call(G.sym_803, undefined, t128055, uint32_t(1)); });
(void)({ const Value t128056 = P15_59135; ({ const Value t128057[] = {T6_59139, TX(281), Value(0.5)}; invoke(t128056, NM(116), SITE(79992), t128057, uint32_t(3)); }); });
(void)({ const Value t128058 = P15_59135; ({ const Value t128059[] = {T6_59139, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.42), TX(113), Value(0.3)}), listed({Value(0.47), TX(281), Value(0.5)}), listed({Value(0.75), TX(281), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t128058, NM(127), SITE(79993), t128059, uint32_t(4)); }); });
(void)({ const Value t128060 = P15_59135; ({ const Value t128061[] = {TX(9249), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t128060, NM(135), SITE(79994), t128061, uint32_t(4)); }); });
(void)({ const Value t128062 = P15_59135; ({ const Value t128063[] = {TX(9250), Value(1.5), TX(116), Value(1.0)}; invoke(t128062, NM(128), SITE(79995), t128063, uint32_t(4)); }); });
(void)({ const Value t128064 = P15_59135; ({ const Value t128065[] = {TX(9251), Value(0.3), TX(123), Value(0.5)}; invoke(t128064, NM(128), SITE(79996), t128065, uint32_t(4)); }); });
for (Walk t128066(listed({Value(53.2), Value(62.4), Value(71.6)})); t128066.next();) { Value x_59141 = t128066.now();
{

(void)({ const Value t128067 = P15_59135; ({ const Value t128068[] = {f8887(0.5, x_59141), TX(116)}; invoke(t128067, NM(129), SITE(79997), t128068, uint32_t(2)); }); });
(void)({ const Value t128069 = P15_59135; ({ const Value t128070[] = {f8887(0.6, x_59141), Value(0.3), TX(123), Value(0.7)}; invoke(t128069, NM(128), SITE(79998), t128070, uint32_t(4)); }); });
(void)({ const Value t128071 = P15_59135; ({ const Value t128072[] = {f8887((-0.7), x_59141), TX(70)}; invoke(t128071, NM(129), SITE(79999), t128072, uint32_t(2)); }); });
(void)({ const Value t128073 = P15_59135; ({ const Value t128074[] = {TX(60), f8887((-1.0), x_59141), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t128073, NM(133), SITE(80000), t128074, uint32_t(3)); }); });
(void)({ const Value t128075 = P15_59135; ({ const Value t128076[] = {glue({TX(89), add(x_59141, Value(1.0)), TX(9252), add(x_59141, Value(6.2)), TX(9253)}), Value(0.3), TX(6947), Value(0.7)}; invoke(t128075, NM(128), SITE(80001), t128076, uint32_t(4)); }); });
}
}
(void)({ const Value t128077 = P15_59135; ({ const Value t128078[] = {({ const Value t128079[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_805, undefined, t128079, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t128077, NM(116), SITE(80002), t128078, uint32_t(3)); }); });
(void)({ const Value t128080 = P15_59135; ({ const Value t128081[] = {({ const Value t128082[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_805, undefined, t128082, uint32_t(3)); }), TX(152)}; invoke(t128080, NM(116), SITE(80003), t128081, uint32_t(2)); }); });
(void)({ const Value t128083 = P15_59135; ({ const Value t128084[] = {({ const Value t128085[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_805, undefined, t128085, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t128083, NM(116), SITE(80004), t128084, uint32_t(3)); }); });
(void)({ const Value t128086 = P15_59135; ({ const Value t128087[] = {({ const Value t128088[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_805, undefined, t128088, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t128086, NM(116), SITE(80005), t128087, uint32_t(3)); }); });
(void)({ const Value t128089 = P15_59135; ({ const Value t128090[] = {({ const Value t128091[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t128091, uint32_t(3)); }), TX(116)}; invoke(t128089, NM(116), SITE(80006), t128090, uint32_t(2)); }); });
(void)({ const Value t128092 = P15_59135; ({ const Value t128093[] = {({ const Value t128094[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t128094, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128092, NM(117), SITE(80007), t128093, uint32_t(4)); }); });
(void)({ const Value t128095 = P15_59135; ({ const Value t128096[] = {({ const Value t128097[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_805, undefined, t128097, uint32_t(3)); }), TX(129)}; invoke(t128095, NM(116), SITE(80008), t128096, uint32_t(2)); }); });
(void)({ const Value t128098 = P15_59135; ({ const Value t128099[] = {({ const Value t128100[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_805, undefined, t128100, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t128098, NM(117), SITE(80009), t128099, uint32_t(4)); }); });
(void)({ const Value t128101 = P15_59135; ({ const Value t128102[] = {({ const Value t128103[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t128103, uint32_t(3)); }), TX(119)}; invoke(t128101, NM(116), SITE(80010), t128102, uint32_t(2)); }); });
(void)({ const Value t128104 = P15_59135; ({ const Value t128105[] = {({ const Value t128106[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t128106, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t128104, NM(117), SITE(80011), t128105, uint32_t(4)); }); });
(void)({ const Value t128107 = P15_59135; ({ const Value t128108[] = {({ const Value t128109[] = {TX(9254)}; call(G.sym_803, undefined, t128109, uint32_t(1)); }), TX(281), Value(0.35)}; invoke(t128107, NM(116), SITE(80012), t128108, uint32_t(3)); }); });
(void)({ const Value t128110 = P15_59135; ({ const Value t128111[] = {({ const Value t128112[] = {TX(9254)}; call(G.sym_803, undefined, t128112, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t128110, NM(127), SITE(80013), t128111, uint32_t(4)); }); });
(void)({ const Value t128113 = P15_59135; ({ const Value t128114[] = {TX(9255), TX(119)}; invoke(t128113, NM(129), SITE(80014), t128114, uint32_t(2)); }); });
(void)({ const Value t128115 = P15_59135; ({ const Value t128116[] = {TX(9256), Value(0.5), TX(129), Value(0.7)}; invoke(t128115, NM(128), SITE(80015), t128116, uint32_t(4)); }); });
(void)({ const Value t128117 = P15_59135; ({ const Value t128118[] = {({ const Value t128119[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t128119, uint32_t(5)); }), TX(70)}; invoke(t128117, NM(116), SITE(80016), t128118, uint32_t(2)); }); });
(void)({ const Value t128120 = P15_59135; ({ const Value t128121[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t128120, NM(136), SITE(80017), t128121, uint32_t(4)); }); });
(void)({ const Value t128122 = P15_59135; ({ const Value t128123[] = {({ const Value t128124[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t128124, uint32_t(3)); }), TX(116)}; invoke(t128122, NM(129), SITE(80018), t128123, uint32_t(2)); }); });
(void)({ const Value t128125 = P15_59135; ({ const Value t128126[] = {({ const Value t128127[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t128127, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t128125, NM(128), SITE(80019), t128126, uint32_t(4)); }); });
(void)({ const Value t128128 = P15_59135; ({ const Value t128129[] = {TX(144), ({ const Value t128130[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_805, undefined, t128130, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t128128, NM(133), SITE(80020), t128129, uint32_t(3)); }); });
Value M7_59140 = ({ const Value t128131[] = {TX(9257)}; call(G.sym_803, undefined, t128131, uint32_t(1)); });
(void)({ const Value t128132 = P15_59135; ({ const Value t128133[] = {M7_59140, TX(116)}; invoke(t128132, NM(116), SITE(80021), t128133, uint32_t(2)); }); });
(void)({ const Value t128134 = P15_59135; ({ const Value t128135[] = {M7_59140, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(123), Value(0.75)}), listed({Value(0.16), TX(129), Value(0.7)}), listed({Value(0.3), TX(92), Value(0.5)}), listed({Value(0.42), TX(123), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128134, NM(127), SITE(80022), t128135, uint32_t(4)); }); });
(void)({ const Value t128136 = P15_59135; ({ const Value t128137[] = {M7_59140, Value(0.4), TX(123), Value(0.8)}; invoke(t128136, NM(117), SITE(80023), t128137, uint32_t(4)); }); });
(void)({ const Value t128138 = P15_59135; ({ const Value t128139[] = {({ const Value t128140[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_805, undefined, t128140, uint32_t(3)); }), TX(129)}; invoke(t128138, NM(129), SITE(80024), t128139, uint32_t(2)); }); });
return undefined;
}
// front 33756
Value w9087(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60383 = c[0]; 
(void)({ const Value t136430 = P15_60383; ({ const Value t136431[] = {({ const Value t136432[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t136432, uint32_t(4)); }), TX(70)}; invoke(t136430, NM(116), SITE(83227), t136431, uint32_t(2)); }); });
(void)({ const Value t136433 = P15_60383; ({ const Value t136434[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t136433, NM(150), SITE(83228), t136434, uint32_t(3)); }); });
(void)({ const Value t136435[] = {P15_60383, ({ const Value t136436[] = {G.E48f_903}; call(G.half_737, undefined, t136436, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136435, uint32_t(6)); });
(void)({ const Value t136437[] = {P15_60383, ({ const Value t136438[] = {TX(10896)}; call(G.half_737, undefined, t136438, uint32_t(1)); }), ({ const Value t136439[] = {TX(10897)}; call(G.half_737, undefined, t136439, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane2_746, undefined, t136437, uint32_t(5)); });
(void)({ const Value t136440 = P15_60383; ({ const Value t136441[] = {({ const Value t136442[] = {TX(10898)}; call(G.run2_740, undefined, t136442, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136440, NM(117), SITE(83229), t136441, uint32_t(4)); }); });
(void)({ const Value t136443 = P15_60383; ({ const Value t136444[] = {({ const Value t136445[] = {TX(10899)}; call(G.run2_740, undefined, t136445, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136443, NM(117), SITE(83230), t136444, uint32_t(4)); }); });
(void)({ const Value t136446 = P15_60383; ({ const Value t136447[] = {({ const Value t136448[] = {TX(10900)}; call(G.half_737, undefined, t136448, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.3), TX(113), Value(0.42)}), listed({Value(0.62), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t136446, NM(127), SITE(83231), t136447, uint32_t(4)); }); });
(void)({ const Value t136449 = P15_60383; ({ const Value t136450[] = {({ const Value t136451[] = {TX(10901)}; call(G.shut_739, undefined, t136451, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136449, NM(135), SITE(83232), t136450, uint32_t(4)); }); });
(void)({ const Value t136452 = P15_60383; ({ const Value t136453[] = {({ const Value t136454[] = {TX(10902)}; call(G.run2_740, undefined, t136454, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t136452, NM(128), SITE(83233), t136453, uint32_t(4)); }); });
(void)({ const Value t136455 = P15_60383; ({ const Value t136456[] = {({ const Value t136457[] = {TX(10903)}; call(G.arch_738, undefined, t136457, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136455, NM(117), SITE(83234), t136456, uint32_t(4)); }); });
(void)({ const Value t136458 = P15_60383; ({ const Value t136459[] = {({ const Value t136460[] = {TX(10904)}; call(G.arch_738, undefined, t136460, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t136458, NM(117), SITE(83235), t136459, uint32_t(4)); }); });
if (truthy(({ const Value t136461[] = {P15_60383}; call(G.LIT2_752, undefined, t136461, uint32_t(1)); }))) {
{
(void)({ const Value t136462 = P15_60383; ({ const Value t136463[] = {({ const Value t136464[] = {TX(10905)}; call(G.shut_739, undefined, t136464, uint32_t(1)); }), TX(70)}; invoke(t136462, NM(129), SITE(83236), t136463, uint32_t(2)); }); });
(void)({ const Value t136465 = P15_60383; ({ const Value t136466[] = {({ const Value t136467[] = {TX(10906)}; call(G.shut_739, undefined, t136467, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t136465, NM(135), SITE(83237), t136466, uint32_t(4)); }); });
(void)({ const Value t136468 = P15_60383; ({ const Value t136469[] = {TX(117), ({ const Value t136470[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136470, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136468, NM(133), SITE(83238), t136469, uint32_t(3)); }); });
(void)({ const Value t136471 = P15_60383; ({ const Value t136472[] = {({ const Value t136473[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136473, uint32_t(5)); }), Value(0.9), TX(129), Value(0.9)}; invoke(t136471, NM(128), SITE(83239), t136472, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t136474 = P15_60383; ({ const Value t136475[] = {({ const Value t136476[] = {TX(10907)}; call(G.run2_740, undefined, t136476, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t136474, NM(128), SITE(83240), t136475, uint32_t(4)); }); });
(void)({ Value t136478; t136478 = ({ const Value t136479 = get(get(P15_60383, NM(171), SITE(83241)), NM(717), SITE(83242)); if (t136479.none()) goto L136477; ({ const Value t136480[] = {made(SHAPE(1463), {TX(117), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t136479, NM(2), SITE(83243), t136480, uint32_t(1)); }); }); L136477: t136478; });
}
}
(void)({ const Value t136481 = P15_60383; ({ const Value t136482[] = {({ const Value t136483[] = {TX(10908)}; call(G.half_737, undefined, t136483, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.6), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t136481, NM(127), SITE(83244), t136482, uint32_t(4)); }); });
(void)({ const Value t136484 = P15_60383; ({ const Value t136485[] = {({ const Value t136486[] = {TX(10909)}; call(G.arch_738, undefined, t136486, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t136484, NM(117), SITE(83245), t136485, uint32_t(4)); }); });
(void)({ const Value t136487 = P15_60383; ({ const Value t136488[] = {({ const Value t136489[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t136489, uint32_t(4)); }), TX(70)}; invoke(t136487, NM(129), SITE(83246), t136488, uint32_t(2)); }); });
(void)({ const Value t136490 = P15_60383; ({ const Value t136491[] = {({ const Value t136492[] = {TX(10910)}; call(G.half_737, undefined, t136492, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136490, NM(127), SITE(83247), t136491, uint32_t(4)); }); });
Value u_60384 = ({ const Value t136493[] = {TX(10911)}; call(G.shut_739, undefined, t136493, uint32_t(1)); });
(void)({ const Value t136494 = P15_60383; ({ const Value t136495[] = {u_60384, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t136494, NM(129), SITE(83248), t136495, uint32_t(2)); }); });
(void)({ const Value t136496 = P15_60383; ({ const Value t136497[] = {TX(7020), ({ const Value t136498[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box4_742, undefined, t136498, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t136496, NM(133), SITE(83249), t136497, uint32_t(3)); }); });
(void)({ const Value t136499 = P15_60383; ({ const Value t136500[] = {TX(143), ({ const Value t136501[] = {TX(10912)}; call(G.shut_739, undefined, t136501, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t136499, NM(133), SITE(83250), t136500, uint32_t(3)); }); });
{ double x_60387 = 34.0;
for (; (x_60387 < 65.0); (void)(x_60387 = (x_60387 + 2.2))) {
(void)({ const Value t136503 = P15_60383; ({ const Value t136504[] = {glue({TX(89), Value(x_60387), TX(10913)}), Value(0.2), TX(70), Value(0.4)}; invoke(t136503, NM(128), SITE(83251), t136504, uint32_t(4)); }); });
} }
Value f3_60385 = ({ const Value t136505[] = {TX(10914)}; call(G.shut_739, undefined, t136505, uint32_t(1)); });
(void)({ const Value t136506 = P15_60383; ({ const Value t136507[] = {f3_60385, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t136506, NM(129), SITE(83252), t136507, uint32_t(2)); }); });
(void)({ const Value t136508 = P15_60383; ({ const Value t136509[] = {({ const Value t136510[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box4_742, undefined, t136510, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t136508, NM(129), SITE(83253), t136509, uint32_t(2)); }); });
(void)({ const Value t136511 = P15_60383; ({ const Value t136512[] = {({ const Value t136513[] = {TX(10915)}; call(G.shut_739, undefined, t136513, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t136511, NM(129), SITE(83254), t136512, uint32_t(2)); }); });
{ double x_60388 = 50.0;
for (; (x_60388 < 64.0); (void)(x_60388 = (x_60388 + 2.0))) {
(void)({ const Value t136515 = P15_60383; ({ const Value t136516[] = {glue({TX(89), Value(x_60388), TX(10916)}), Value(0.2), TX(129), Value(0.8)}; invoke(t136515, NM(128), SITE(83255), t136516, uint32_t(4)); }); });
} }
(void)({ const Value t136517 = P15_60383; ({ const Value t136518[] = {f3_60385, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136517, NM(135), SITE(83256), t136518, uint32_t(4)); }); });
(void)({ const Value t136519 = P15_60383; ({ const Value t136520[] = {({ const Value t136521[] = {TX(10917)}; call(G.half_737, undefined, t136521, uint32_t(1)); }), TX(70)}; invoke(t136519, NM(116), SITE(83257), t136520, uint32_t(2)); }); });
for (Walk t136522(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t136522.next();) { const Value t136523 = listOf(t136522.now()); Value a2_60389 = element(t136523, 0.0); Value b_60390 = element(t136523, 1.0);
{
(void)({ const Value t136524 = P15_60383; ({ const Value t136525[] = {({ const Value t136526[] = {glue({TX(8485), a2_60389, TX(10918), a2_60389, TX(10919), add(a2_60389, Value(0.8)), TX(10920), Value((num(b_60390) - 0.6)), TX(10921), b_60390, TX(8487), b_60390, TX(253)})}; call(G.half_737, undefined, t136526, uint32_t(1)); }), TX(70)}; invoke(t136524, NM(116), SITE(83258), t136525, uint32_t(2)); }); });
for (Walk t136527(listed({Value(10.0), Value(30.0)})); t136527.next();) { Value x_60391 = t136527.now();
(void)({ const Value t136528 = P15_60383; ({ const Value t136529[] = {({ const Value t136530[] = {x_60391, a2_60389, Value(1.4), Value((num(b_60390) - num(a2_60389)))}; call(G.box4_742, undefined, t136530, uint32_t(4)); }), TX(281)}; invoke(t136528, NM(129), SITE(83259), t136529, uint32_t(2)); }); });
}
}
}
(void)({ const Value t136531 = P15_60383; ({ const Value t136532[] = {({ const Value t136533[] = {TX(10922)}; call(G.half_737, undefined, t136533, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t136531, NM(127), SITE(83260), t136532, uint32_t(4)); }); });
(void)({ const Value t136534 = P15_60383; ({ const Value t136535[] = {({ const Value t136536[] = {TX(10923)}; call(G.half_737, undefined, t136536, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136534, NM(116), SITE(83261), t136535, uint32_t(3)); }); });
(void)({ const Value t136537 = P15_60383; ({ const Value t136538[] = {({ const Value t136539[] = {TX(10924)}; call(G.half_737, undefined, t136539, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136537, NM(116), SITE(83262), t136538, uint32_t(3)); }); });
for (Walk t136540(listed({Value(10.0), Value(30.0)})); t136540.next();) { Value x_60392 = t136540.now();
for (Walk t136541(listed({Value(17.4), Value(23.4)})); t136541.next();) { Value y_60393 = t136541.now();
(void)({ const Value t136542 = P15_60383; ({ const Value t136543[] = {({ const Value t136544[] = {x_60392, y_60393, Value(1.5), Value(4.6)}; call(G.box4_742, undefined, t136544, uint32_t(4)); }), TX(281)}; invoke(t136542, NM(129), SITE(83263), t136543, uint32_t(2)); }); });
}
}
Value lip_60386 = ({ const Value t136545[] = {TX(10925)}; call(G.half_737, undefined, t136545, uint32_t(1)); });
(void)({ const Value t136546 = P15_60383; ({ const Value t136547[] = {lip_60386, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136546, NM(116), SITE(83264), t136547, uint32_t(2)); }); });
(void)({ const Value t136548 = P15_60383; ({ const Value t136549[] = {lip_60386, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t136548, NM(127), SITE(83265), t136549, uint32_t(4)); }); });
(void)({ const Value t136550 = P15_60383; ({ const Value t136551[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t136550, NM(136), SITE(83266), t136551, uint32_t(4)); }); });
(void)({ const Value t136552 = P15_60383; ({ const Value t136553[] = {({ const Value t136554[] = {TX(10926)}; call(G.run2_740, undefined, t136554, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136552, NM(128), SITE(83267), t136553, uint32_t(4)); }); });
return undefined;
}
// fold 35071
Value w9139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60749 = c[0]; Value d_60750 = c[1]; Value t138929 = c[2]; if (t138929.undef()) t138929 = Value(0.34); Value a2_60751 = t138929; Value t138930 = c[3]; if (t138930.undef()) t138930 = Value(1.1); Value w_60752 = t138930; 
return (truthy(get(get(P15_60749, NM(171), SITE(84106)), NM(628), SITE(84107))) ? ({ const Value t138931 = P15_60749; ({ const Value t138932[] = {d_60750, Value((num(w_60752) * 0.34)), (truthy(({ const Value t138933[] = {P15_60749}; call(G.pale_927, undefined, t138933, uint32_t(1)); })) ? TX(70) : TX(92)), Value((num(a2_60751) * (truthy(({ const Value t138934[] = {P15_60749}; call(G.pale_927, undefined, t138934, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t138931, NM(128), SITE(84103), t138932, uint32_t(4)); }); }) : (truthy(({ const Value t138939[] = {P15_60749}; call(G.pale_927, undefined, t138939, uint32_t(1)); })) ? ({ const Value t138935 = P15_60749; ({ const Value t138936[] = {d_60750, Value((num(w_60752) * 0.9)), TX(70), Value((num(a2_60751) * 0.62))}; invoke(t138935, NM(128), SITE(84104), t138936, uint32_t(4)); }); }) : ({ const Value t138937 = P15_60749; ({ const Value t138938[] = {d_60750, w_60752, TX(92), Value((num(a2_60751) * 0.8))}; invoke(t138937, NM(128), SITE(84105), t138938, uint32_t(4)); }); })));
}
// base11 35747
Value w9253(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_61327 = c.fn->held_()[0];  Value u_61340 = c[0]; 
return Value((num(({ const Value t140165 = self; ({ const Value t140166[] = {Value(Jmax(num(uf_61327), num(u_61340)))}; invoke(t140165, NM(13), SITE(84407), t140166, uint32_t(1)); }); })) - 0.7));
}
// door 36082
Value w9282(const Call& c) { (void)c;     Value D11_61465 = c[0]; 
(void)({ const Value t140604 = D11_61465; ({ const Value t140605[] = {TX(11379), Value(0.5), TX(70), Value(0.7)}; invoke(t140604, NM(117), SITE(84653), t140605, uint32_t(4)); }); });
(void)({ const Value t140606 = D11_61465; ({ const Value t140607[] = {TX(11380), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t140606, NM(116), SITE(84654), t140607, uint32_t(2)); }); });
(void)({ const Value t140608 = D11_61465; ({ const Value t140609[] = {TX(11380), Value(0.4), TX(70), Value(0.7)}; invoke(t140608, NM(48), SITE(84655), t140609, uint32_t(4)); }); });
(void)({ const Value t140610 = D11_61465; ({ const Value t140611[] = {({ const Value t140612 = D11_61465; ({ const Value t140613[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t140612, NM(488), SITE(84656), t140613, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140610, NM(116), SITE(84657), t140611, uint32_t(2)); }); });
(void)({ const Value t140614 = D11_61465; ({ const Value t140615[] = {TX(11381), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t140614, NM(127), SITE(84658), t140615, uint32_t(3)); }); });
(void)({ const Value t140616 = D11_61465; ({ const Value t140617[] = {TX(11382), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t140616, NM(116), SITE(84659), t140617, uint32_t(4)); }); });
(void)({ const Value t140618 = D11_61465; ({ const Value t140619[] = {TX(11383), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t140618, NM(117), SITE(84660), t140619, uint32_t(5)); }); });
(void)({ const Value t140620 = D11_61465; ({ const Value t140621[] = {({ const Value t140622 = D11_61465; ({ const Value t140623[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140622, NM(15), SITE(84661), t140623, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140620, NM(116), SITE(84662), t140621, uint32_t(2)); }); });
(void)({ const Value t140624 = D11_61465; ({ const Value t140625[] = {({ const Value t140626 = D11_61465; ({ const Value t140627[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140626, NM(15), SITE(84663), t140627, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140624, NM(48), SITE(84664), t140625, uint32_t(4)); }); });
return undefined;
}
// door 36460
Value w9304(const Call& c) { (void)c;     Value D11_61534 = c[0]; 
Value T6_61535 = TX(11451);
(void)({ const Value t141056 = D11_61534; ({ const Value t141057[] = {T6_61535, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t141056, NM(116), SITE(84862), t141057, uint32_t(2)); }); });
(void)({ const Value t141058 = D11_61534; ({ const Value t141059[] = {T6_61535, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141058, NM(127), SITE(84863), t141059, uint32_t(2)); }); });
(void)({ const Value t141060 = D11_61534; ({ const Value t141061[] = {TX(11452), Value(0.45), TX(70), Value(0.8)}; invoke(t141060, NM(117), SITE(84864), t141061, uint32_t(4)); }); });
(void)({ const Value t141062 = D11_61534; ({ const Value t141063[] = {TX(11432), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t141062, NM(117), SITE(84865), t141063, uint32_t(4)); }); });
(void)({ const Value t141064 = D11_61534; ({ const Value t141065[] = {({ const Value t141066 = D11_61534; ({ const Value t141067[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t141066, NM(488), SITE(84866), t141067, uint32_t(5)); }); }), TX(70)}; invoke(t141064, NM(116), SITE(84867), t141065, uint32_t(2)); }); });
(void)({ const Value t141068 = D11_61534; ({ const Value t141069[] = {TX(11453), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t141068, NM(127), SITE(84868), t141069, uint32_t(3)); }); });
(void)({ const Value t141070 = D11_61534; ({ const Value t141071[] = {TX(11454), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t141070, NM(116), SITE(84869), t141071, uint32_t(4)); }); });
(void)({ const Value t141072 = D11_61534; ({ const Value t141073[] = {TX(11455), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t141072, NM(117), SITE(84870), t141073, uint32_t(5)); }); });
return undefined;
}
// over 37504
Value w9364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61756 = c[0]; Value n3_61757 = c[1]; 
Value L5_61758 = ({ Value t142232; t142232 = ({ const Value t142234 = ({ Value t142233 = G.COWL_973; element(t142233, get(self, NM(1146), SITE(85434))); }); if (t142234.none()) goto L142231; element(t142234, n3_61757); }); L142231: t142232; });
if (!truthy(L5_61758)) {
return Value((-16.0));
}
double q2_61759 = ((({ double t142235 = (-num(x_61756)); (t142235 * num(get(self, NM(103), SITE(85435)))); }) + 60.0) / 3.0); double i_61760 = Jmax(0.0, Jmin((num(lengthOf(L5_61758, SITE(85436))) - 2.0), std::floor(q2_61759))); Value a2_61761 = element(L5_61758, i_61760); Value b_61762 = element(L5_61758, (i_61760 + 1.0)); double t_61763 = Jmax(0.0, Jmin(1.0, (q2_61759 - i_61760)));
return Value((num(add(a2_61761, Value(((num(b_61762) - num(a2_61761)) * t_61763)))) / 10.0));
}
// lookOf 37617
Value w9380(const Call& c) { Globals& G = *now_; (void)c;     Value w_61821 = c[0]; Value X_61822 = c[1]; 
Value M7_61823 = ({ const Value t142339 = w_61821; Value t142338 = get(t142339, NM(771), SITE(85509)); if (!truthy(t142338)) { t142338 = construct(global(NM(653), SITE(85511)), nullptr, uint32_t(0)); set(t142339, NM(771), t142338, SITE(85510)); } t142338; }); Value q2_61824 = ({ const Value t142340 = w_61821; ({ const Value t142341[] = {X_61822}; invoke(t142340, NM(455), SITE(85512), t142341, uint32_t(1)); }); }); Value key7_61825 = get(q2_61824, NM(461), SITE(85513));
Value e_61826 = ({ const Value t142342 = M7_61823; ({ const Value t142343[] = {key7_61825}; invoke(t142342, NM(75), SITE(85514), t142343, uint32_t(1)); }); });
if (!truthy(e_61826)) {
{
Value a2_61827 = get(({ const Value t142344 = w_61821; ({ const Value t142345[] = {Value((num(get(q2_61824, NM(461), SITE(85515))) - 5.0))}; invoke(t142344, NM(455), SITE(85516), t142345, uint32_t(1)); }); }), NM(329), SITE(85517)); Value b_61828 = get(({ const Value t142346 = w_61821; ({ const Value t142347[] = {add(get(q2_61824, NM(101), SITE(85518)), Value(5.0))}; invoke(t142346, NM(455), SITE(85519), t142347, uint32_t(1)); }); }), NM(329), SITE(85520));
(void)({ const Value t142348 = M7_61823; ({ const Value t142349[] = {key7_61825, (e_61826 = made(SHAPE(1508), {get(get(q2_61824, NM(329), SITE(85521)), NM(256), SITE(85522)), ({ Value t142350 = get(q2_61824, NM(461), SITE(85523)); add(t142350, Value((truthy(get(a2_61827, NM(256), SITE(85524))) ? 0.0 : G.OPEN_991))); }), Value(({ Value t142351 = get(q2_61824, NM(101), SITE(85525)); (num(t142351) - (truthy(get(b_61828, NM(256), SITE(85526))) ? 0.0 : G.OPEN_991)); })), get(q2_61824, NM(461), SITE(85527)), get(q2_61824, NM(101), SITE(85528)), Value((num(({ Value t142352 = get(q2_61824, NM(461), SITE(85529)); add(t142352, get(q2_61824, NM(101), SITE(85530))); })) / 2.0)), get(q2_61824, NM(329), SITE(85531)), get(get(q2_61824, NM(329), SITE(85532)), NM(1253), SITE(85533)), Value(!!truthy(get(a2_61827, NM(256), SITE(85534)))), Value(!!truthy(get(b_61828, NM(256), SITE(85535))))}))}; invoke(t142348, NM(76), SITE(85536), t142349, uint32_t(2)); }); });
if (less(get(M7_61823, NM(111), SITE(85537)), Value(60.0), 1)) {
(void)({ const Value t142353 = M7_61823; ({ const Value t142354[] = {get(({ const Value t142356 = ({ const Value t142355 = M7_61823; invoke(t142355, NM(112), SITE(85538), nullptr, uint32_t(0)); }); invoke(t142356, NM(113), SITE(85539), nullptr, uint32_t(0)); }), NM(114), SITE(85540))}; invoke(t142353, NM(115), SITE(85541), t142354, uint32_t(1)); }); });
}
}
}
return ((less(X_61822, get(e_61826, NM(60), SITE(85542)), 1) && less(X_61822, get(e_61826, NM(129), SITE(85543)), 0)) ? e_61826 : null);
}
// rotate 38704
Value w9432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_62019 = c[0]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142640 = get(G.P2_1043, NM(279), SITE(85755)); ({ const Value t142641[] = {self, a2_62019}; invoke(t142640, NM(467), SITE(85756), t142641, uint32_t(2)); }); });
return undefined;
}
// ground 38993
Value w9460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62137 = c[0]; Value z_62138 = c[1]; Value h4_62139 = c[2]; 
if (((({ Value t142844 = get(self, NM(60), SITE(85960)); equal(t142844, ({ 0.0; undefined; })); }) || less(X_62137, get(self, NM(60), SITE(85961)), 0)) || less(X_62137, get(self, NM(129), SITE(85962)), 1))) {
(void)({ const Value t142845 = self; ({ const Value t142846[] = {X_62137, X_62137}; invoke(t142845, NM(100), SITE(85963), t142846, uint32_t(2)); }); });
}
for (Walk t142847(get(self, NM(117), SITE(85964))); t142847.next();) { Value b_62140 = t142847.now();
{
double a2_62141 = ({ double t142848 = std::fabs((num(X_62137) - num(get(b_62140, NM(103), SITE(85965))))); (t142848 / num(get(b_62140, NM(295), SITE(85966)))); });
if (({ double t142850 = (a2_62141 * num(get(b_62140, NM(295), SITE(85967)))); less(Value(t142850), ({ const Value t142849[] = {b_62140}; call(G.wide_1085, undefined, t142849, uint32_t(1)); }), 1); })) {
continue;
}
double q2_62142 = (1.0 - num(({ const Value t142851[] = {Value(a2_62141), Value(1.0), Value(1.6)}; call(G.ease_267, undefined, t142851, uint32_t(3)); }))); Value S44_62143 = ({ const Value t142852 = self; ({ const Value t142853[] = {b_62140, X_62137}; invoke(t142852, NM(572), SITE(85968), t142853, uint32_t(2)); }); }); Value n3_62144 = (truthy(S44_62143) ? element(S44_62143, 0.0) : (truthy(get(get(b_62140, NM(152), SITE(85971)), NM(563), SITE(85972))) ? element(({ const Value t142854 = self; ({ const Value t142855[] = {b_62140, X_62137, Value(true)}; invoke(t142854, NM(572), SITE(85969), t142855, uint32_t(3)); }); }), 0.0) : get(b_62140, NM(58), SITE(85970)))); Value F6_62145 = (truthy(S44_62143) ? element(S44_62143, 1.0) : n3_62144); Value L5_62146 = get(b_62140, NM(207), SITE(85973));
if (truthy(({ const Value t142857 = ({ const Value t142856 = S44_62143; !truthy(t142856) ? t142856 : Value(less(z_62138, n3_62144, 3)); }); !truthy(t142857) ? t142857 : Value(less(z_62138, F6_62145, 2)); }))) {
{
(void)(h4_62139 = Value(({ double t142859 = ({ Value t142858 = h4_62139; Jmax(num(t142858), (num(L5_62146) - 9.0)); }); Jmin(t142859, (num(L5_62146) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_62140, NM(152), SITE(85974)), NM(563), SITE(85975))) && !equal(get(b_62140, NM(83), SITE(85976)), TX(2274)))) {
{
double u_62149 = ({ double t142860 = (num(X_62137) - num(get(b_62140, NM(103), SITE(85977)))); (t142860 / num(get(b_62140, NM(295), SITE(85978)))); }); double v_62150 = ({ double t142861 = std::log((num(z_62138) / num(get(b_62140, NM(58), SITE(85979))))); (t142861 / num(get(b_62140, NM(329), SITE(85980)))); }); double e_62151 = Jhypot(u_62149, v_62150); double g_62152 = (({ double t142862 = (u_62149 / num(get(b_62140, NM(295), SITE(85981)))); Jhypot(t142862, (v_62150 / (num(get(b_62140, NM(329), SITE(85982))) * num(z_62138)))); }) / Jmax(e_62151, 0.01)); double d_62153 = Jmax(0.0, ((e_62151 - 1.0) / Jmax(g_62152, 0.000001)));
(void)(h4_62139 = ({ const Value t142863[] = {h4_62139, Value(({ Value t142865 = h4_62139; Jmin(num(t142865), num(add(({ Value t142864 = add(L5_62146, Value((less(z_62138, F6_62145, 1) ? 1.6 : 0.6))); add(t142864, Value((d_62153 * (less(z_62138, get(b_62140, NM(58), SITE(85983)), 1) ? 0.2 : 0.1)))); }), Value(((d_62153 * d_62153) / 700.0))))); })), ({ const Value t142866[] = {z_62138, Value((num(get(b_62140, NM(450), SITE(85984))) * 0.6)), Value((num(get(b_62140, NM(450), SITE(85985))) * 0.95))}; call(G.ease_267, undefined, t142866, uint32_t(3)); })}; call(G.mix3_265, undefined, t142863, uint32_t(3)); }));
double D11_62154 = ({ double t142867 = (Jmax(0.0, (a2_62141 - 1.0)) * num(get(b_62140, NM(295), SITE(85986)))); (t142867 + (Jmax(0.0, (num(z_62138) - (3.0 * num(get(b_62140, NM(57), SITE(85987)))))) * 0.12)); });
(void)(h4_62139 = Value(({ Value t142868 = h4_62139; Jmax(num(t142868), ((num(add(L5_62146, Value(0.4))) - (D11_62154 * 0.12)) - ((D11_62154 * D11_62154) / 700.0))); })));
}
}
double away3_62147 = (Jmax(0.0, (a2_62141 - 1.0)) * num(get(b_62140, NM(295), SITE(85988)))); double side8_62148 = ((away3_62147 * 0.22) + ((away3_62147 * away3_62147) / 700.0));
if (less(z_62138, n3_62144, 0)) {
{
Value eye5_62155 = ({ Value t142871 = ({ const Value t142869 = get(self, NM(4), SITE(85989)); ({ const Value t142870[] = {X_62137}; invoke(t142869, NM(42), SITE(85990), t142870, uint32_t(1)); }); }); add(t142871, Value(G.EYE2_1079)); }); double cap5_62156 = ({ Value t142873 = add(L5_62146, Value(0.4)); Jmax(num(t142873), ({ double t142872 = ((num(eye5_62155) - (((num(eye5_62155) - num(L5_62146)) * num(z_62138)) / num(n3_62144))) - 0.25); (t142872 - (num(z_62138) * 0.0012)); })); });
(void)(h4_62139 = ({ const Value t142874[] = {h4_62139, Value(Jmin(num(h4_62139), cap5_62156)), Value(q2_62142)}; call(G.mix3_265, undefined, t142874, uint32_t(3)); }));
if (truthy(({ const Value t142876 = ({ const Value t142875 = get(get(b_62140, NM(152), SITE(85991)), NM(563), SITE(85992)); !truthy(t142875) ? t142875 : Value(less(z_62138, Value((num(get(b_62140, NM(450), SITE(85993))) * 0.8)), 1)); }); !truthy(t142876) ? t142876 : Value(less(z_62138, Value(60.0), 1)); }))) {
(void)(h4_62139 = ({ const Value t142877[] = {h4_62139, Value(({ Value t142879 = h4_62139; Jmin(num(t142879), num(add(({ Value t142878 = add(L5_62146, Value(0.3)); add(t142878, Value(((num(n3_62144) - num(z_62138)) * 0.03))); }), Value(side8_62148)))); })), ({ const Value t142880[] = {z_62138, Value(60.0), Value(110.0)}; call(G.ease_267, undefined, t142880, uint32_t(3)); })}; call(G.mix3_265, undefined, t142877, uint32_t(3)); }));
}
if (truthy(S44_62143)) {
(void)(h4_62139 = Value(({ Value t142881 = h4_62139; Jmax(num(t142881), num(add(L5_62146, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_62140, NM(83), SITE(85994)), TX(2274))) {
{
if (truthy(get(get(b_62140, NM(152), SITE(85995)), NM(563), SITE(85996)))) {
(void)(h4_62139 = ({ const Value t142882[] = {h4_62139, Value(({ Value t142885 = h4_62139; Jmin(num(t142885), num(add(({ Value t142884 = ({ Value t142883 = add(L5_62146, Value(1.6)); add(t142883, Value(((num(z_62138) - num(F6_62145)) * 0.2))); }); add(t142884, Value((Jpow((num(z_62138) - num(F6_62145)), 2.0) / 900.0))); }), Value(side8_62148)))); })), Value(1.0)}; call(G.mix3_265, undefined, t142882, uint32_t(3)); }));
}
if (truthy(({ const Value t142886 = get(get(b_62140, NM(152), SITE(85997)), NM(563), SITE(85998)); !truthy(t142886) ? t142886 : Value(less(z_62138, Value((num(F6_62145) * 9.0)), 0)); }))) {
(void)(h4_62139 = ({ const Value t142887[] = {h4_62139, Value(({ Value t142889 = h4_62139; Jmax(num(t142889), num(({ Value t142888 = add(L5_62146, Value(1.0)); add(t142888, Value(Jmin(7.0, ((num(z_62138) - num(F6_62145)) * 0.012)))); }))); })), Value(q2_62142)}; call(G.mix3_265, undefined, t142887, uint32_t(3)); }));
}
}
}
}
}
}
return h4_62139;
}
// function 39633
Value w9504(const Call& c) { Globals& G = *now_; (void)c;   const Value X_62427 = c.fn->held_()[0]; const Value K2_62426 = c.fn->held_()[1]; const Value h4_62428 = c.fn->held_()[2];  Value a2_62430 = c[0]; 
Value u_62431 = ({ const Value t143624[] = {Value((((num(a2_62430) - num(X_62427)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_264, undefined, t143624, uint32_t(3)); }); double j_62432 = double(i32(num(u_62431)) | i32(0.0));
return listed({({ const Value t143625 = K2_62426; ({ const Value t143626[] = {a2_62430, Value(54.0)}; invoke(t143625, NM(523), SITE(86484), t143626, uint32_t(2)); }); }), add(({ const Value t143627 = K2_62426; ({ const Value t143628[] = {({ const Value t143629[] = {element(h4_62428, j_62432), element(h4_62428, (j_62432 + 1.0)), Value((num(u_62431) - j_62432))}; call(G.mix3_265, undefined, t143629, uint32_t(3)); }), Value(54.0)}; invoke(t143627, NM(524), SITE(86485), t143628, uint32_t(2)); }); }), Value(1.0))});
}
// apse 39941
Value w9530(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62595 = c[0]; Value a2_62596 = c[1]; Value w_62597 = c[2]; Value h4_62598 = c[3]; Value q2_62599 = c[4]; Value roof6_62600 = c[5]; Value s2_62601 = c[6]; 
(void)({ const Value t143921 = P15_62595; ({ const Value t143922[] = {a2_62596, Value((-2.0)), w_62597, add(h4_62598, Value(2.0)), q2_62599}; invoke(t143921, NM(496), SITE(86712), t143922, uint32_t(5)); }); });
(void)({ const Value t143923 = P15_62595; ({ const Value t143924[] = {listed({listed({Value((num(a2_62596) - 0.4)), Value((num(h4_62598) - 0.2))}), listed({add(a2_62596, Value((num(w_62597) * 0.2))), add(h4_62598, Value((num(w_62597) * 0.26)))}), listed({add(a2_62596, Value((num(w_62597) / 2.0))), add(h4_62598, Value((num(w_62597) * 0.36)))}), listed({add(a2_62596, Value((num(w_62597) * 0.8))), add(h4_62598, Value((num(w_62597) * 0.26)))}), listed({add(add(a2_62596, w_62597), Value(0.4)), Value((num(h4_62598) - 0.2))})}), ({ const Value t143925 = P15_62595; ({ const Value t143926[] = {roof6_62600}; invoke(t143925, NM(491), SITE(86713), t143926, uint32_t(1)); }); })}; invoke(t143923, NM(487), SITE(86714), t143924, uint32_t(2)); }); });
(void)({ const Value t143927[] = {P15_62595, add(a2_62596, Value((num(w_62597) * 0.2))), Value((num(h4_62598) * 0.42)), Value(2.0), Value((num(w_62597) * 0.36)), Value((num(w_62597) * 0.18)), Value((num(h4_62598) * 0.36)), s2_62601}; call(G.win_1128, undefined, t143927, uint32_t(8)); });
return undefined;
}
// sure 40483
Value w9581(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62816 = c.fn->held_()[0]; const Value z_62818 = c.fn->held_()[1];  Value g_62831 = c[0]; 
return ({ const Value t144574[] = {K2_62816, Value((equal(z_62818, Value(900.0)) ? 620.0 : 330.0)), g_62831, Value(104.0)}; call(G.kindAt_1142, undefined, t144574, uint32_t(4)); });
}
// swept 41216
Value w9688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63205 = c[0]; Value i_63206 = c[1]; Value B14_63207 = c[2]; Value T6_63208 = c[3]; Value box11_63209 = c[4]; 
const Value t145460 = K2_63205; needObject(t145460); Value L5_63210 = get(t145460, NM(207), SITE(87638)); Value S44_63211 = G.SWEPT_1243; Value F6_63212 = ({ const Value t145461[] = {Value(24.2)}; call(box11_63209, undefined, t145461, uint32_t(1)); }); Value P15_63213 = get(T6_63208, NM(887), SITE(87639)); Value xs_63215 = get(S44_63211, NM(1820), SITE(87640)); Value lo_63216 = ({ const Value t145462 = xs_63215; ({ const Value t145463[] = {Value(function(w9690, "", 1, {S44_63211}, 2))}; invoke(t145462, NM(16), SITE(87641), t145463, uint32_t(1)); }); }); Value hi_63217 = ({ const Value t145464 = xs_63215; ({ const Value t145465[] = {Value(function(w9691, "", 1, {S44_63211}, 2))}; invoke(t145464, NM(16), SITE(87642), t145465, uint32_t(1)); }); }); Value c2_63218 = get(K2_63205, NM(186), SITE(87643));
Value leg3_63219 = Value(function(w9692, "leg3", 6, {c2_63218, F6_63212, K2_63205, P15_63213}, 2));
Value a2_63220 = listed({Value((-16.0)), Value(0.0), Value((-17.6)), ({ const Value t145466 = S44_63211; ({ const Value t145467[] = {Value((-17.6)), Value(7.0)}; invoke(t145466, NM(140), SITE(87644), t145467, uint32_t(2)); }); })}); Value b_63221 = listed({Value((-14.9)), Value(0.0), Value((-15.4)), ({ const Value t145468 = S44_63211; ({ const Value t145469[] = {Value((-15.4)), Value(7.0)}; invoke(t145468, NM(140), SITE(87645), t145469, uint32_t(2)); }); })});
{ double e_63234 = 0.0;
for (; (e_63234 < 6.0); (e_63234 = (e_63234 + 1.0))) {
{
double u_63235 = (e_63234 / 6.0); double v_63236 = ((e_63234 + 1.0) / 6.0); Value p_63237 = (truthy(double(i32(e_63234) & i32(1.0))) ? a2_63220 : b_63221); Value q3_63238 = (truthy(double(i32(e_63234) & i32(1.0))) ? b_63221 : a2_63220);
(void)({ const Value t145471[] = {({ const Value t145472[] = {element(p_63237, 0.0), element(p_63237, 2.0), Value(u_63235)}; call(G.mix3_265, undefined, t145472, uint32_t(3)); }), ({ const Value t145473[] = {Value(0.0), element(p_63237, 3.0), Value(u_63235)}; call(G.mix3_265, undefined, t145473, uint32_t(3)); }), ({ const Value t145474[] = {element(q3_63238, 0.0), element(q3_63238, 2.0), Value(v_63236)}; call(G.mix3_265, undefined, t145474, uint32_t(3)); }), ({ const Value t145475[] = {Value(0.0), element(q3_63238, 3.0), Value(v_63236)}; call(G.mix3_265, undefined, t145475, uint32_t(3)); }), Value(0.07), listed({Value(206.0), Value(200.0), Value(184.0)})}; call(leg3_63219, undefined, t145471, uint32_t(6)); });
}
} }
(void)({ Arr* t145476 = array(3); spread(t145476, a2_63220); t145476->push(Value(0.2)); t145476->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t145476r = call(leg3_63219, undefined, t145476->a, uint32_t(t145476->n)); keep(t145476); t145476r; });
(void)({ Arr* t145477 = array(3); spread(t145477, b_63221); t145477->push(Value(0.2)); t145477->push(listed({Value(230.0), Value(224.0), Value(206.0)})); const Value t145477r = call(leg3_63219, undefined, t145477->a, uint32_t(t145477->n)); keep(t145477); t145477r; });
(void)({ const Value t145478 = c2_63218; invoke(t145478, NM(119), SITE(87646), nullptr, uint32_t(0)); });
(void)({ const Value t145479 = lo_63216; ({ const Value t145480[] = {Value(function(w9693, "", 2, {c2_63218, B14_63207}, 2))}; invoke(t145479, NM(21), SITE(87647), t145480, uint32_t(1)); }); });
for (Walk t145481(({ const Value t145484 = ({ Arr* t145483 = array(1); spread(t145483, hi_63217); Value{t145483}; }); invoke(t145484, NM(59), SITE(87648), nullptr, uint32_t(0)); })); t145481.next();) { const Value t145482 = listOf(t145481.now()); Value x_63242 = element(t145482, 0.0); Value y2_63243 = element(t145482, 1.0);
(void)({ const Value t145485 = c2_63218; ({ const Value t145486[] = {({ const Value t145487 = F6_63212; ({ const Value t145488[] = {x_63242}; invoke(t145487, NM(481), SITE(87649), t145488, uint32_t(1)); }); }), ({ const Value t145489 = F6_63212; ({ const Value t145490[] = {y2_63243}; invoke(t145489, NM(485), SITE(87650), t145490, uint32_t(1)); }); })}; invoke(t145485, NM(276), SITE(87651), t145486, uint32_t(2)); }); });
}
(void)({ const Value t145491 = c2_63218; invoke(t145491, NM(277), SITE(87652), nullptr, uint32_t(0)); });
(void)({ const Value t145494 = ({ const Value t145492 = K2_63205; ({ const Value t145493[] = {f9689(listed({Value(206.0), Value(200.0), Value(184.0)}), K2_63205, P15_63213, L5_63210)}; invoke(t145492, NM(479), SITE(87653), t145493, uint32_t(1)); }); }); set(c2_63218, NM(27), t145494, SITE(87654)); t145494; });
(void)({ const Value t145495 = c2_63218; invoke(t145495, NM(204), SITE(87655), nullptr, uint32_t(0)); });
(void)({ const double t145496 = 1.0; set(c2_63218, NM(290), Value(t145496), SITE(87656)); t145496; });
(void)({ const Value t145497 = get(T6_63208, NM(190), SITE(87657)); set(c2_63218, NM(289), t145497, SITE(87658)); t145497; });
(void)({ const Value t145498 = c2_63218; invoke(t145498, NM(291), SITE(87659), nullptr, uint32_t(0)); });

(void)({ const Value t145506 = ({ const Value t145499 = K2_63205; ({ const Value t145500[] = {({ const Value t145501 = K2_63205; ({ const Value t145502[] = {({ const Value t145503[] = {listed({Value(244.0), Value(240.0), Value(224.0)})}; call(P15_63213, undefined, t145503, uint32_t(1)); }), listed({Value(255.0), Value(238.0), Value(196.0)}), ({ const Value t145504 = L5_63210; ({ const Value t145505[] = {Value(0.4), Value(1.6), Value((-2.0)), Value(1.0)}; invoke(t145504, NM(220), SITE(87660), t145505, uint32_t(4)); }); })}; invoke(t145501, NM(480), SITE(87661), t145502, uint32_t(3)); }); })}; invoke(t145499, NM(479), SITE(87662), t145500, uint32_t(1)); }); }); set(c2_63218, NM(289), t145506, SITE(87663)); t145506; });
(void)({ const double t145507 = Jmax(1.2, (0.1 * num(get(F6_63212, NM(302), SITE(87664))))); set(c2_63218, NM(290), Value(t145507), SITE(87665)); t145507; });
for (Walk t145508(listed({Value(0.2), Value(0.45), Value(0.7)})); t145508.next();) { Value u_63251 = t145508.now();
{
(void)({ const Value t145509 = c2_63218; invoke(t145509, NM(119), SITE(87666), nullptr, uint32_t(0)); });
(void)({ const Value t145510 = xs_63215; ({ const Value t145511[] = {Value(function(w9696, "", 2, {c2_63218, F6_63212, B14_63207, u_63251, hi_63217, lo_63216}, 2))}; invoke(t145510, NM(21), SITE(87667), t145511, uint32_t(1)); }); });
(void)({ const Value t145512 = c2_63218; invoke(t145512, NM(291), SITE(87668), nullptr, uint32_t(0)); });
}
}
(void)({ const double t145513 = 1.0; set(c2_63218, NM(290), Value(t145513), SITE(87669)); t145513; });
(void)({ const Value t145514 = get(T6_63208, NM(190), SITE(87670)); set(c2_63218, NM(289), t145514, SITE(87671)); t145514; });
(void)f9694(F6_63212, hi_63217, c2_63218, S44_63211, K2_63205, P15_63213, L5_63210);
(void)f9694(B14_63207, lo_63216, c2_63218, S44_63211, K2_63205, P15_63213, L5_63210);
Value q2_63223 = ({ Value t145515 = get(K2_63205, NM(515), SITE(87672)); f526(t145515, i_63206, get(T6_63208, NM(1089), SITE(87673))); }); Value y_63224 = ({ Value t145518 = ({ const Value t145516 = S44_63211; ({ const Value t145517[] = {Value(3.0), Value(19.4)}; invoke(t145516, NM(140), SITE(87674), t145517, uint32_t(2)); }); }); add(t145518, get(S44_63211, NM(68), SITE(87675))); });
if (truthy(q2_63223)) {
{
for (Walk t145519(listed({Value(1.4), Value(4.5)})); t145519.next();) { Value x_63254 = t145519.now();
(void)({ const Value t145520 = B14_63207; ({ const Value t145521[] = {x_63254, Value((num(y_63224) - 0.1)), Value(0.12), Value(0.5), ({ const Value t145522[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63213, undefined, t145522, uint32_t(1)); })}; invoke(t145520, NM(120), SITE(87676), t145521, uint32_t(5)); }); });
}
(void)f527(K2_63205, made(SHAPE(1532), {Value(function(w9697, "rect", 6, {B14_63207, y_63224}, 2)), Value(function(w9698, "text", 7, {B14_63207, y_63224}, 2))}), q2_63223);
}
}
return undefined;
}
// hex3 41686
Value w9759(const Call& c) { (void)c;     Value s2_63534 = c[0]; 
return ({ const Value t146423 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t146424[] = {Value(function(w9760, "", 1, {s2_63534}, 2))}; invoke(t146423, NM(16), SITE(88207), t146424, uint32_t(1)); }); });
}
// q2 42028
Value f9779(Value l_63651, Value f3_63652, Value c2_63636, Value X_63640, Value m3_63639, Value y_63641) { 
(void)({ const Value t146690 = c2_63636; invoke(t146690, NM(119), SITE(88410), nullptr, uint32_t(0)); });
(void)({ const Value t146691 = l_63651; ({ const Value t146692[] = {Value(function(w9780, "", 2, {c2_63636, X_63640, m3_63639, y_63641}, 2))}; invoke(t146691, NM(21), SITE(88411), t146692, uint32_t(1)); }); });
(void)({ const Value t146693 = c2_63636; invoke(t146693, NM(277), SITE(88412), nullptr, uint32_t(0)); });
(void)({ const Value t146694 = f3_63652; set(c2_63636, NM(27), t146694, SITE(88413)); t146694; });
(void)({ const Value t146695 = c2_63636; invoke(t146695, NM(204), SITE(88414), nullptr, uint32_t(0)); });
(void)({ const Value t146696 = c2_63636; invoke(t146696, NM(291), SITE(88415), nullptr, uint32_t(0)); });
return undefined;
}
// function 44131
Value w9910(const Call& c) { (void)c;     Value e_64639 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_64639)}), listed({Value(12.8), add(Value(12.8), e_64639)})});
}
// dusk 45833
Value w10056(const Call& c) { (void)c;     Value e_65575 = c[0]; 
return Value(less(get(e_65575, NM(65), SITE(92038)), Value(0.25), 1));
}
// q2 46315
Value f10085(Value u_65646, Value K2_65638) { Globals& G = *now_; 
return ({ const Value t152246 = K2_65638; ({ const Value t152247[] = {({ const Value t152248 = K2_65638; ({ const Value t152249[] = {({ const Value t152250 = get(K2_65638, NM(207), SITE(92085)); ({ const Value t152251[] = {u_65646}; invoke(t152250, NM(193), SITE(92086), t152251, uint32_t(1)); }); }), G.WARM3_1031, Value((0.5 * num(({ const Value t152252 = get(K2_65638, NM(207), SITE(92087)); ({ const Value t152253[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152252, NM(220), SITE(92088), t152253, uint32_t(4)); }); }))))}; invoke(t152248, NM(480), SITE(92089), t152249, uint32_t(3)); }); }), Value(0.75)}; invoke(t152246, NM(479), SITE(92090), t152247, uint32_t(2)); }); });
}
// function 48547
Value w10201(const Call& c) { (void)c;   const Value s2_66216 = c.fn->held_()[0];  Value g_66217 = c[0]; 
return Value((less(s2_66216, get(g_66217, NM(103), SITE(93005)), 1) && less(s2_66216, get(g_66217, NM(101), SITE(93006)), 0)));
}
// niche 49261
Value w10283(const Call& c) { (void)c;     Value q2_66631 = c[0]; 
return (equal(get(q2_66631, NM(603), SITE(93545)), TX(631)) ? made(SHAPE(1606), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_66631, NM(603), SITE(93544)), TX(632)) ? made(SHAPE(1606), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// function 49783
Value w10336(const Call& c) { (void)c;   const Value band7_66823 = c.fn->held_()[0]; const Value X0_66816 = c.fn->held_()[1]; const Value Xe_66817 = c.fn->held_()[2]; const Value c2_66805 = c.fn->held_()[3]; const Value zb_66798 = c.fn->held_()[4]; const Value edge8_66812 = c.fn->held_()[5]; const Value PX_66810 = c.fn->held_()[6]; const Value PY_66811 = c.fn->held_()[7]; const Value high4_66813 = c.fn->held_()[8]; const Value dX_66814 = c.fn->held_()[9]; const Value O2_66815 = c.fn->held_()[10];  Value a2_66886 = c[0]; Value b_66887 = c[1]; Value d0_66888 = c[2]; Value d1_66889 = c[3]; 
return ({ double t154977 = (num(a2_66886) - 0.12); f10330(Value(t154977), add(b_66887, Value(0.12)), d0_66888, d1_66889, undefined, undefined, X0_66816, Xe_66817, c2_66805, zb_66798, edge8_66812, PX_66810, PY_66811, high4_66813, dX_66814, O2_66815); });
}
// function 50070
Value w10362(const Call& c) { (void)c;   const Value n3_67037 = c.fn->held_()[0];  Value _2_67038 = c[0]; Value j_67039 = c[1]; 
return Value((less(n3_67037, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_67039, Value(0.5)))) / num(n3_67037)) - 1.0))) / (M_PI / 2.0))));
}
// warm4 51738
Value w10475(const Call& c) { (void)c;     Value n3_67384 = c[0]; 
return Value(!truthy(get(n3_67384, NM(559), SITE(94561))));
}
// constructor 51843
Value w10478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_67389 = c[0]; 
(void)({ const Value t155925 = w_67389; set(self, NM(4), t155925, SITE(94567)); t155925; });
(void)({ const Value t155926 = construct(global(NM(653), SITE(94568)), nullptr, uint32_t(0)); set(self, NM(302), t155926, SITE(94569)); t155926; });
return self;
}
// dress 51946
Value w10493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67430 = c[0]; Value k0_67431 = c[1]; Value e_67432 = c[2]; Value q2_67433 = c[3]; 
Value D11_67434 = ({ const Value t156049 = get(q2_67433, NM(1575), SITE(94707)); truthy(t156049) ? t156049 : Value(object()); });
(void)({ const Value t156051 = ({ const Value t156050 = element(G.VOICE_1722, k0_67431); truthy(t156050) ? t156050 : Value(0.0); }); set(o_67430, NM(1122), t156051, SITE(94708)); t156051; });
(void)({ const double t156052 = 760.0; set(o_67430, NM(57), Value(t156052), SITE(94709)); t156052; });
(void)({ const Value t156058 = ({ const Value t156053[] = {Value((num(({ const Value t156057 = ({ Value t156055; t156055 = ({ const Value t156056 = element(G.CAN_1714, k0_67431); if (t156056.none()) goto L156054; element(t156056, 0.0); }); L156054: t156055; }); truthy(t156057) ? t156057 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_264, undefined, t156053, uint32_t(3)); }); set(o_67430, NM(2998), t156058, SITE(94710)); t156058; });
(void)({ const double t156059 = 2.8; set(o_67430, NM(856), Value(t156059), SITE(94711)); t156059; });
(void)({ const double t156060 = 0.95; set(o_67430, NM(359), Value(t156060), SITE(94712)); t156060; });
(void)({ const double t156061 = 6.0; set(o_67430, NM(271), Value(t156061), SITE(94713)); t156061; });
(void)({ const Value t156065 = ({ Value t156064 = element(e_67432, 2.0); element(t156064, std::floor(({ Value t156063 = ({ const Value t156062 = self; invoke(t156062, NM(1391), SITE(94714), nullptr, uint32_t(0)); }); (num(t156063) * num(lengthOf(element(e_67432, 2.0), SITE(94715)))); }))); }); set(o_67430, NM(193), t156065, SITE(94716)); t156065; });
(void)({ const bool t156066 = true; set(o_67430, NM(1590), Value(t156066), SITE(94717)); t156066; });
if (({ Value t156069 = ({ const Value t156067 = self; invoke(t156067, NM(1391), SITE(94718), nullptr, uint32_t(0)); }); less(t156069, ({ const Value t156068 = get(D11_67434, NM(837), SITE(94719)); truthy(t156068) ? t156068 : Value(0.0); }), 0); })) {
(void)({ const Value t156073 = ({ Value t156072 = get(q2_67433, NM(2999), SITE(94720)); element(t156072, std::floor(({ Value t156071 = ({ const Value t156070 = self; invoke(t156070, NM(1391), SITE(94721), nullptr, uint32_t(0)); }); (num(t156071) * num(lengthOf(get(q2_67433, NM(2999), SITE(94722)), SITE(94723)))); }))); }); set(o_67430, NM(837), t156073, SITE(94724)); t156073; });
}
if (({ Value t156076 = ({ const Value t156074 = self; invoke(t156074, NM(1391), SITE(94725), nullptr, uint32_t(0)); }); less(t156076, ({ const Value t156075 = get(D11_67434, NM(839), SITE(94726)); truthy(t156075) ? t156075 : Value(0.0); }), 0); })) {
(void)({ const double t156078 = (1.0 + std::floor((num(({ const Value t156077 = self; invoke(t156077, NM(1391), SITE(94727), nullptr, uint32_t(0)); })) * 3.0))); set(o_67430, NM(839), Value(t156078), SITE(94728)); t156078; });
}
if ((({ Value t156081 = ({ const Value t156079 = self; invoke(t156079, NM(1391), SITE(94729), nullptr, uint32_t(0)); }); less(t156081, ({ const Value t156080 = get(D11_67434, NM(390), SITE(94730)); truthy(t156080) ? t156080 : Value(0.0); }), 0); }) && !truthy(({ const Value t156082 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t156083[] = {k0_67431}; invoke(t156082, NM(443), SITE(94731), t156083, uint32_t(1)); }); })))) {
(void)({ const bool t156084 = true; set(o_67430, NM(390), Value(t156084), SITE(94732)); t156084; });
}
if ((((({ Value t156087 = ({ const Value t156085 = self; invoke(t156085, NM(1391), SITE(94733), nullptr, uint32_t(0)); }); less(t156087, ({ const Value t156086 = get(D11_67434, NM(3000), SITE(94734)); truthy(t156086) ? t156086 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_67431)), TX(1962))) && !equal(k0_67431, Value(12.0))) && !equal(k0_67431, Value(1.0)))) {
(void)({ const bool t156088 = true; set(o_67430, NM(348), Value(t156088), SITE(94735)); t156088; });
}
return undefined;
}
// run 52096
Value w10504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67517 = c[0]; Value s2_67518 = c[1]; Value v_67519 = c[2]; 
Value T6_67520 = get(self, NM(807), SITE(94964)); Value c2_67521 = get(self, NM(2992), SITE(94965));
(void)({ const Value t156305 = c2_67521; const Value t156307 = get(t156305, NM(174), SITE(94966)); const Value t156308 = add(t156307, dt_67517); set(t156305, NM(174), t156308, SITE(94967)); t156308; });
(void)({ const Value t156311 = ({ const Value t156309 = get(c2_67521, NM(117), SITE(94968)); ({ const Value t156310[] = {Value(function(w10505, "", 1, {T6_67520}, 2))}; invoke(t156309, NM(70), SITE(94969), t156310, uint32_t(1)); }); }); set(c2_67521, NM(117), t156311, SITE(94970)); t156311; });
Value cops_67522 = ({ const Value t156312 = get(c2_67521, NM(117), SITE(94971)); ({ const Value t156313[] = {Value(function(w10506, "", 1, {}, 2))}; invoke(t156312, NM(70), SITE(94972), t156313, uint32_t(1)); }); }); Value last4_67523 = ({ Value t156314 = get(c2_67521, NM(117), SITE(94973)); element(t156314, (num(lengthOf(get(c2_67521, NM(117), SITE(94974)), SITE(94975))) - 1.0)); });
if (!truthy(lengthOf(cops_67522, SITE(94976)))) {
{
(void)({ const Value t156315 = null; set(self, NM(2992), t156315, SITE(94977)); t156315; });
return undefined;
}
}
for (Walk t156316(get(T6_67520, NM(117), SITE(94978))); t156316.next();) { Value o_67527 = t156316.now();
if (((({ Value t156317 = get(o_67527, NM(370), SITE(94979)); equal(t156317, get(c2_67521, NM(370), SITE(94980))); }) && !truthy(get(o_67527, NM(765), SITE(94981)))) && !truthy(get(o_67527, NM(757), SITE(94982))))) {
for (Walk t156318(get(c2_67521, NM(117), SITE(94983))); t156318.next();) { Value q2_67528 = t156318.now();
{
double x_67529 = ({ double t156320 = ({ Value t156319 = get(o_67527, NM(103), SITE(94984)); (num(t156319) - num(get(q2_67528, NM(103), SITE(94985)))); }); (t156320 * num(get(c2_67521, NM(370), SITE(94986)))); });
if (((x_67529 > (-14.0)) && (x_67529 < (num(get(q2_67528, NM(296), SITE(94987))) * 5.5)))) {
{
(void)({ const double t156322 = Jmax(num(({ const Value t156321 = get(o_67527, NM(2980), SITE(94988)); truthy(t156321) ? t156321 : Value(0.0); })), 0.8); set(o_67527, NM(2980), Value(t156322), SITE(94989)); t156322; });
break;
}
}
}
}
}
}

if (less(get(c2_67521, NM(370), SITE(94990)), Value(0.0), 0)) {
(void)f10507(get(c2_67521, NM(806), SITE(94991)), c2_67521);
}
if (less(get(c2_67521, NM(370), SITE(94992)), Value(0.0), 1)) {
{
Value tail4_67535 = ({ const Value t156323 = cops_67522; ({ const Value t156324[] = {Value(function(w10508, "", 1, {s2_67518}, 2))}; invoke(t156323, NM(208), SITE(94993), t156324, uint32_t(1)); }); });
(void)({ const Value t156325 = (truthy(tail4_67535) ? add(get(c2_67521, NM(1507), SITE(94994)), dt_67517) : Value(0.0)); set(c2_67521, NM(1507), t156325, SITE(94995)); t156325; });
if ((!truthy(get(c2_67521, NM(442), SITE(94996))) && (({ Value t156326 = add(v_67519, Value(7.0)); less(t156326, get(c2_67521, NM(13), SITE(94997)), 1); }) || ({ Value t156328 = get(c2_67521, NM(1507), SITE(94998)); less(t156328, Value((truthy(({ const Value t156327 = tail4_67535; !truthy(t156327) ? t156327 : Value(((num(get(tail4_67535, NM(296), SITE(94999))) - num(v_67519)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t156329 = true; set(c2_67521, NM(442), Value(t156329), SITE(95000)); t156329; });
}
if (truthy(get(c2_67521, NM(442), SITE(95001)))) {
for (Walk t156330(get(c2_67521, NM(117), SITE(95002))); t156330.next();) { Value o_67537 = t156330.now();
{
if (({ Value t156332 = get(o_67537, NM(103), SITE(95003)); less(t156332, Value(({ double t156331 = (num(s2_67518) - 9.0); (t156331 - (Jpow(Jmax(0.0, (num(get(o_67537, NM(296), SITE(95004))) - num(v_67519))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t156333 = 1.0; set(o_67537, NM(1144), Value(t156333), SITE(95005)); t156333; });
} else {
if (({ Value t156334 = get(o_67537, NM(103), SITE(95006)); less(t156334, Value((num(s2_67518) - 5.0)), 1); })) {
(void)({ const double t156335 = 0.0; set(o_67537, NM(1144), Value(t156335), SITE(95007)); t156335; });
}
}
}
}
}
if (!truthy(get(c2_67521, NM(442), SITE(95008)))) {
{
Value V5_67538 = ({ const Value t156336[] = {Value(({ Value t156337 = get(c2_67521, NM(806), SITE(95009)); Jmax(num(t156337), num(add(v_67519, Value(13.0)))); })), Value(25.0), get(c2_67521, NM(13), SITE(95010))}; call(G.clamp4_264, undefined, t156336, uint32_t(3)); });
for (Walk t156338(get(c2_67521, NM(117), SITE(95011))); t156338.next();) { Value o_67539 = t156338.now();
if ((({ Value t156339 = get(o_67539, NM(103), SITE(95012)); less(t156339, add(s2_67518, Value(60.0)), 0); }) && !truthy(get(o_67539, NM(838), SITE(95013))))) {
(void)({ const Value t156341 = ({ const Value t156340 = V5_67538; set(o_67539, NM(440), t156340, SITE(95014)); t156340; }); set(o_67539, NM(710), t156341, SITE(95015)); t156341; });
}
}
(void)f10507(V5_67538, c2_67521);
}
}
if (truthy(({ const Value t156343 = get(c2_67521, NM(442), SITE(95016)); !truthy(t156343) ? t156343 : Value(({ Value t156342 = get(last4_67523, NM(103), SITE(95017)); less(t156342, Value((num(s2_67518) - 420.0)), 0); })); }))) {
{
for (Walk t156344(get(c2_67521, NM(117), SITE(95018))); t156344.next();) { Value o_67540 = t156344.now();
if (truthy(get(o_67540, NM(1144), SITE(95019)))) {
(void)({ const double t156345 = 0.0; set(o_67540, NM(57), Value(t156345), SITE(95020)); t156345; });
}
}
}
}
if (truthy(({ const Value t156351 = ({ const Value t156346 = get(c2_67521, NM(117), SITE(95021)); ({ const Value t156347[] = {Value(function(w10509, "", 1, {s2_67518}, 2))}; invoke(t156346, NM(529), SITE(95022), t156347, uint32_t(1)); }); }); truthy(t156351) ? t156351 : ({ const bool t156350 = less(get(c2_67521, NM(174), SITE(95023)), Value(240.0), 1); !t156350 ? Value(t156350) : ({ const Value t156348 = get(c2_67521, NM(117), SITE(95024)); ({ const Value t156349[] = {Value(function(w10510, "", 1, {s2_67518}, 2))}; invoke(t156348, NM(529), SITE(95025), t156349, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t156353 = ({ const Value t156352 = self; invoke(t156352, NM(1391), SITE(95026), nullptr, uint32_t(0)); }); less(t156353, get(get(get(T6_67520, NM(807), SITE(95027)), NM(2992), SITE(95028)), NM(101), SITE(95029)), 0); })) {
(void)({ const Value t156354 = self; ({ const Value t156355[] = {s2_67518, v_67519, c2_67521}; invoke(t156354, NM(142), SITE(95030), t156355, uint32_t(3)); }); });
}
for (Walk t156356(get(c2_67521, NM(117), SITE(95031))); t156356.next();) { Value o_67543 = t156356.now();
{
Value i_67544 = ({ const Value t156357 = get(T6_67520, NM(117), SITE(95032)); ({ const Value t156358[] = {o_67543}; invoke(t156357, NM(229), SITE(95033), t156358, uint32_t(1)); }); });
if ((less(i_67544, Value(0.0), 3) && ({ Value t156359 = get(o_67543, NM(103), SITE(95034)); less(t156359, add(s2_67518, Value(200.0)), 1); }))) {
(void)({ const Value t156360 = get(T6_67520, NM(117), SITE(95035)); ({ const Value t156361[] = {i_67544, Value(1.0)}; invoke(t156360, NM(540), SITE(95036), t156361, uint32_t(2)); }); });
}
}
}
(void)({ const Value t156362 = null; set(self, NM(2992), t156362, SITE(95037)); t156362; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t156363 = get(c2_67521, NM(117), SITE(95038)); ({ const Value t156364[] = {Value(function(w10511, "", 1, {s2_67518}, 2))}; invoke(t156363, NM(529), SITE(95039), t156364, uint32_t(1)); }); }))) {
{
for (Walk t156365(get(c2_67521, NM(117), SITE(95040))); t156365.next();) { Value o_67546 = t156365.now();
{
Value i_67547 = ({ const Value t156366 = get(T6_67520, NM(117), SITE(95041)); ({ const Value t156367[] = {o_67546}; invoke(t156366, NM(229), SITE(95042), t156367, uint32_t(1)); }); });
if (less(i_67547, Value(0.0), 3)) {
(void)({ const Value t156368 = get(T6_67520, NM(117), SITE(95043)); ({ const Value t156369[] = {i_67547, Value(1.0)}; invoke(t156368, NM(540), SITE(95044), t156369, uint32_t(2)); }); });
}
}
}
(void)({ const Value t156370 = null; set(self, NM(2992), t156370, SITE(95045)); t156370; });
}
}
}
return undefined;
}
// slip 53082
Value w10602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68003 = c[0]; Value z_68004 = c[1]; 
return Value((less(get(o_68003, NM(370), SITE(96316)), Value(0.0), 1) ? ({ double t157563 = (num(z_68004) - G.OURS_289); (t157563 / G.LANE_288); }) : ({ double t157566 = (num(get(get(o_68003, NM(780), SITE(96313)), NM(302), SITE(96314))) - 1.0); (t157566 - ({ double t157565 = (num(z_68004) - num(({ const Value t157564[] = {get(o_68003, NM(780), SITE(96315))}; call(G.base_295, undefined, t157564, uint32_t(1)); }))); (t157565 / G.LANE_288); })); })));
}
// function 53291
Value w10629(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_68163 = c[0]; 
return ({ const Value t157882 = self; ({ const Value t157883[] = {o_68163}; invoke(t157882, NM(417), SITE(96587), t157883, uint32_t(1)); }); });
}
// own 53320
Value w10634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t157909 = get(get(self, NM(807), SITE(96612)), NM(677), SITE(96613)); truthy(t157909) ? t157909 : Value(0.0); }), Value(0.0), 1));
}
// lanes 56019
Value w10813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69353 = c[0]; Value dt_69354 = c[1]; Value s2_69355 = c[2]; Value v_69356 = c[3]; const Value t161797 = c[4]; needObject(t161797); Value want_69357 = get(t161797, NM(2537), SITE(101023)); Value lead_69358 = get(t161797, NM(1143), SITE(101024)); Value lv_69359 = get(t161797, NM(429), SITE(101025)); Value odd3_69360 = get(t161797, NM(2969), SITE(101026)); Value gap3_69361 = get(t161797, NM(359), SITE(101027)); Value idler_69362 = get(t161797, NM(2970), SITE(101028)); Value inLane2_69363 = get(t161797, NM(3119), SITE(101029)); Value hold4_69364 = get(t161797, NM(737), SITE(101030)); Value m3_69365 = get(t161797, NM(302), SITE(101031)); Value me_69366 = get(t161797, NM(1072), SITE(101032)); Value q2_69367 = get(t161797, NM(780), SITE(101033)); Value N8_69368 = get(t161797, NM(556), SITE(101034)); Value whoLead_69369 = get(t161797, NM(3120), SITE(101035)); 
if (truthy(get(o_69353, NM(3015), SITE(101036)))) {
{
if (({ Value t161798 = get(o_69353, NM(2222), SITE(101037)); !equal(t161798, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S44_69372 = ({ const Value t161799 = self; ({ const Value t161800[] = {o_69353, Value((-num(get(q2_69367, NM(302), SITE(101038))))), G.F25_1823}; invoke(t161799, NM(256), SITE(101039), t161800, uint32_t(3)); }); });
if ((less(get(S44_69372, NM(149), SITE(101040)), Value(45.0), 1) && less(get(S44_69372, NM(158), SITE(101041)), Value(4.0), 1))) {
{
(void)({ const double t161801 = 0.0; set(o_69353, NM(3015), Value(t161801), SITE(101042)); t161801; });
(void)({ const double t161802 = 0.0; set(o_69353, NM(753), Value(t161802), SITE(101043)); t161802; });
(void)({ const Value t161803 = ({ 0.0; undefined; }); set(o_69353, NM(3014), t161803, SITE(101044)); t161803; });
}
}
return undefined;
}
}
if ((less(get(o_69353, NM(370), SITE(101045)), Value(0.0), 0) && !truthy(m3_69365))) {
{
(void)({ const double t161804 = 0.0; set(o_69353, NM(753), Value(t161804), SITE(101046)); t161804; });
return undefined;
}
}
if (!equal(get(o_69353, NM(3025), SITE(101047)), N8_69368)) {
{
(void)({ const Value t161805 = N8_69368; set(o_69353, NM(3025), t161805, SITE(101048)); t161805; });
if (({ Value t161806 = get(o_69353, NM(753), SITE(101049)); less(t161806, Value((num(N8_69368) - 1.0)), 1); })) {
{
(void)({ const double t161807 = Jmax(0.0, (num(N8_69368) - 1.0)); set(o_69353, NM(753), Value(t161807), SITE(101050)); t161807; });
(void)({ const double t161808 = 0.0; set(o_69353, NM(2055), Value(t161808), SITE(101051)); t161808; });
}
}
}
}
if (truthy(get(o_69353, NM(225), SITE(101052)))) {
{
if (((({ Value t161809 = get(o_69353, NM(753), SITE(101053)); less(t161809, get(o_69353, NM(1294), SITE(101054)), 1); }) && ({ Value t161815 = get(({ const Value t161810 = self; ({ const Value t161811[] = {o_69353, ({ const Value t161812 = self; ({ const Value t161813[] = {o_69353, Value((num(get(o_69353, NM(753), SITE(101055))) - 1.0)), q2_69367}; invoke(t161812, NM(690), SITE(101056), t161813, uint32_t(3)); }); }), G.F25_1823}; invoke(t161810, NM(256), SITE(101057), t161811, uint32_t(3)); }); }), NM(149), SITE(101058)); less(t161815, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t161814 = get(o_69353, NM(296), SITE(101059)); (num(t161814) - num(get(G.F25_1823, NM(3088), SITE(101060)))); })), 2.0) / 5.0))), 1); })) && ({ Value t161817 = get(G.F25_1823, NM(158), SITE(101061)); less(t161817, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t161816 = get(G.F25_1823, NM(3094), SITE(101062)); (num(t161816) - num(get(o_69353, NM(296), SITE(101063)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t161818 = o_69353; const Value t161820 = get(t161818, NM(753), SITE(101064)); const double t161821 = (num(t161820) - 1.0); set(t161818, NM(753), Value(t161821), SITE(101065)); t161821; });
(void)({ const double t161822 = 0.0; set(o_69353, NM(2055), Value(t161822), SITE(101066)); t161822; });
}
}
if (({ Value t161823 = get(o_69353, NM(753), SITE(101067)); less(t161823, get(o_69353, NM(1294), SITE(101068)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const Value t161826 = ({ const bool t161825 = ({ Value t161824 = get(o_69353, NM(3008), SITE(101069)); !equal(t161824, ({ 0.0; undefined; })); }); t161825 ? Value(t161825) : get(o_69353, NM(15), SITE(101070)); }); truthy(t161826) ? t161826 : Value(less(get(o_69353, NM(3007), SITE(101071)), Value(1.0), 1)); }))) {
return undefined;
}
double dv3_69370 = (num(get(o_69353, NM(296), SITE(101072))) - num(lv_69359)); bool ours3_69371 = less(get(o_69353, NM(370), SITE(101073)), Value(0.0), 1);
if (truthy(({ const Value t161834 = ({ const Value t161832 = ({ const Value t161831 = ({ const bool t161827 = !ours3_69371; !t161827 ? Value(t161827) : m3_69365; }); !truthy(t161831) ? t161831 : Value(({ Value t161830 = ({ const Value t161828 = self; ({ const Value t161829[] = {get(self, NM(143), SITE(101074))}; invoke(t161828, NM(159), SITE(101075), t161829, uint32_t(1)); }); }); less(t161830, Value((num(get(q2_69367, NM(126), SITE(101076))) - 0.6)), 1); })); }); !truthy(t161832) ? t161832 : Value(less(get(o_69353, NM(103), SITE(101077)), s2_69355, 1)); }); !truthy(t161834) ? t161834 : Value(({ double t161833 = (num(get(o_69353, NM(103), SITE(101078))) - num(s2_69355)); (t161833 < (60.0 + (num(add(get(o_69353, NM(296), SITE(101079)), Value(Jmax(0.0, num(v_69356))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const bool t161836 = ((ours3_69371 && !truthy(m3_69365)) && equal(get(o_69353, NM(753), SITE(101080)), Value(0.0))); !t161836 ? Value(t161836) : ({ const Value t161835 = get(o_69353, NM(3007), SITE(101081)); truthy(t161835) ? t161835 : Value(equal(whoLead_69369, self)); }); }))) {
return undefined;
}
(void)({ const Value t161839 = ((((((ours3_69371 && equal(whoLead_69369, self)) && (std::fabs(num(v_69356)) < 12.0)) && ({ Value t161838 = get(o_69353, NM(296), SITE(101083)); less(t161838, Value(Jmax(3.0, num(add(v_69356, Value(1.5))))), 0); })) && less(want_69357, add(v_69356, Value(2.0)), 1)) && less(lead_69358, Value((14.0 + (num(v_69356) * 2.0))), 0)) ? add(({ const Value t161837 = get(o_69353, NM(3097), SITE(101082)); truthy(t161837) ? t161837 : Value(0.0); }), dt_69354) : Value(0.0)); set(o_69353, NM(3097), t161839, SITE(101084)); t161839; });
if (less(get(o_69353, NM(3097), SITE(101085)), Value(3.0), 1)) {
(void)({ const Value t161840 = get(self, NM(507), SITE(101086)); set(self, NM(3117), t161840, SITE(101087)); t161840; });
}
if (((({ Value t161841 = get(o_69353, NM(753), SITE(101088)); less(t161841, Value((num(N8_69368) - 1.0)), 0); }) && (equal(get(o_69353, NM(753), SITE(101089)), Value(0.0)) || (((equal(get(o_69353, NM(753), SITE(101090)), Value(1.0)) && !truthy(get(o_69353, NM(850), SITE(101091)))) && less(get(o_69353, NM(2055), SITE(101092)), Value(2.0), 1)) && (std::fabs(({ Value t161844 = get(o_69353, NM(81), SITE(101093)); (num(t161844) - num(({ const Value t161842 = self; ({ const Value t161843[] = {o_69353, Value(1.0), q2_69367}; invoke(t161842, NM(690), SITE(101094), t161843, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_69365) && equal(get(o_69353, NM(753), SITE(101095)), Value(0.0))))) {
{
Value L5_69373 = add(get(o_69353, NM(753), SITE(101096)), Value(1.0));
if (truthy(({ const Value t161847 = lengthOf(get(self, NM(3006), SITE(101097)), SITE(101098)); !truthy(t161847) ? t161847 : ({ const Value t161845 = get(self, NM(3006), SITE(101099)); ({ const Value t161846[] = {Value(function(w10814, "", 1, {m3_69365, o_69353}, 2))}; invoke(t161845, NM(73), SITE(101100), t161846, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t161854 = ({ const Value t161853 = ({ const bool t161852 = (!truthy(({ const bool t161848 = less(want_69357, add(lv_69359, Value(1.5)), 1); t161848 ? Value(t161848) : odd3_69360; })) || less(lead_69358, Value(((24.0 + (({ Value t161849 = get(o_69353, NM(296), SITE(101101)); (num(t161849) * num(get(o_69353, NM(359), SITE(101102)))); }) * 1.35)) + (Jmax(0.0, dv3_69370) * 7.0))), 1)); t161852 ? Value(t161852) : ({ const Value t161851 = ({ const Value t161850 = hold4_69364; !truthy(t161850) ? t161850 : Value(!truthy(odd3_69360)); }); !truthy(t161851) ? t161851 : Value(!truthy(get(o_69353, NM(2997), SITE(101103)))); }); }); truthy(t161853) ? t161853 : Value(less(get(o_69353, NM(2055), SITE(101104)), Value(1.5), 0)); }); truthy(t161854) ? t161854 : Value((less(get(o_69353, NM(2980), SITE(101105)), Value(0.0), 1) && !truthy(odd3_69360))); }))) {
{
if (less(L5_69373, Value(1.0), 1)) {
(void)({ const Value t161855 = self; ({ const Value t161856[] = {o_69353, dt_69354, s2_69355, v_69356, made(SHAPE(1680), {want_69357, odd3_69360, idler_69362, inLane2_69363, m3_69365, me_69366, q2_69367})}; invoke(t161855, NM(1004), SITE(101106), t161856, uint32_t(5)); }); });
}
return undefined;
}
}
Value B14_69374 = ({ const Value t161857 = self; ({ const Value t161858[] = {o_69353, (truthy(m3_69365) ? ({ const Value t161859 = self; ({ const Value t161860[] = {o_69353, L5_69373, q2_69367}; invoke(t161859, NM(690), SITE(101107), t161860, uint32_t(3)); }); }) : Value(1.0)), G.F25_1823}; invoke(t161857, NM(256), SITE(101108), t161858, uint32_t(3)); }); }); double dl_69375 = Jmax(1.5, (num(want_69357) - num(lv_69359))); double td_69376 = ((num(add(add(Value(Jmin(num(lead_69358), 60.0)), get(o_69353, NM(85), SITE(101109))), Value(25.0))) / dl_69375) + 3.0);
if (truthy(({ const Value t161862 = ({ const bool t161861 = ours3_69371; !t161861 ? Value(t161861) : inLane2_69363; }); !truthy(t161862) ? t161862 : Value(!truthy(odd3_69360)); }))) {
{
double ds_69378 = ({ double t161863 = ((num(get(o_69353, NM(103), SITE(101110))) - num(s2_69355)) - num(me_69366)); (t161863 - (num(get(o_69353, NM(85), SITE(101111))) / 2.0)); });
if ((((ds_69378 > (-2.0)) && less(v_69356, add(get(o_69353, NM(296), SITE(101112)), Value(0.5)), 1)) && ((ds_69378 / (num(v_69356) - num(get(o_69353, NM(296), SITE(101113))))) < (td_69376 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_69365)) {
{
if (truthy(({ const bool t161868 = ((!ours3_69371 && less(get(q2_69367, NM(126), SITE(101114)), Value(2.0), 0)) && less(({ const Value t161864 = self; ({ const Value t161865[] = {o_69353, L5_69373, q2_69367}; invoke(t161864, NM(690), SITE(101115), t161865, uint32_t(3)); }); }), Value((-1.5)), 1)); !t161868 ? Value(t161868) : ({ const Value t161866 = get(self, NM(117), SITE(101116)); ({ const Value t161867[] = {Value(function(w10815, "", 1, {o_69353}, 2))}; invoke(t161866, NM(73), SITE(101117), t161867, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t161871 = get(B14_69374, NM(149), SITE(101118)); less(t161871, Value(({ double t161870 = (6.0 + (0.3 * num(get(o_69353, NM(296), SITE(101119))))); (t161870 + (Jmax(0.0, ({ Value t161869 = get(o_69353, NM(296), SITE(101120)); (num(t161869) - num(get(B14_69374, NM(3088), SITE(101121)))); })) * 5.0)); })), 0); }) || (({ Value t161872 = get(B14_69374, NM(3088), SITE(101122)); less(t161872, add(lv_69359, Value(0.8)), 0); }) && ({ Value t161873 = get(B14_69374, NM(149), SITE(101123)); less(t161873, add(lead_69358, Value(60.0)), 0); }))) || ({ Value t161883 = get(B14_69374, NM(158), SITE(101124)); less(t161883, Value(((less(get(o_69353, NM(3097), SITE(101137)), Value(3.0), 1) && less(get(B14_69374, NM(3094), SITE(101138)), Value(15.0), 0)) ? ({ double t161877 = ({ double t161875 = (3.5 + (num(get(o_69353, NM(296), SITE(101125))) * 0.15)); (t161875 + (Jmax(0.0, ({ Value t161874 = get(B14_69374, NM(3094), SITE(101126)); (num(t161874) - num(get(o_69353, NM(296), SITE(101127)))); })) * 0.4)); }); (t161877 + (Jpow(Jmax(0.0, ({ Value t161876 = get(B14_69374, NM(3094), SITE(101128)); (num(t161876) - num(get(o_69353, NM(296), SITE(101129)))); })), 2.0) / 6.0)); }) : ({ double t161882 = (5.0 + (0.25 * num(get(o_69353, NM(296), SITE(101130))))); (t161882 + (({ Value t161881 = get(B14_69374, NM(3094), SITE(101135)); less(t161881, get(o_69353, NM(296), SITE(101136)), 1); }) ? ({ double t161880 = (({ Value t161878 = get(B14_69374, NM(3094), SITE(101131)); (num(t161878) - num(get(o_69353, NM(296), SITE(101132)))); }) * 1.4); (t161880 + (Jpow(({ Value t161879 = get(B14_69374, NM(3094), SITE(101133)); (num(t161879) - num(get(o_69353, NM(296), SITE(101134)))); }), 2.0) / 3.6)); }) : 0.0)); }))), 0); }))) {
{
if (less(L5_69373, Value(1.0), 1)) {
(void)({ const Value t161884 = self; ({ const Value t161885[] = {o_69353, dt_69354, s2_69355, v_69356, made(SHAPE(1680), {want_69357, odd3_69360, idler_69362, inLane2_69363, m3_69365, me_69366, q2_69367})}; invoke(t161884, NM(1004), SITE(101139), t161885, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t161887 = (!ours3_69371 || less(get(self, NM(143), SITE(101140)), Value(0.3), 1)); t161887 ? Value(t161887) : ({ const Value t161886 = get(get(self, NM(765), SITE(101141)), NM(2994), SITE(101142)); !truthy(t161886) ? t161886 : Value(!truthy(get(o_69353, NM(2997), SITE(101143)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t161891 = ({ const Value t161888 = odd3_69360; !truthy(t161888) ? t161888 : Value(less(v_69356, Value((-0.3)), 1)); }); !truthy(t161891) ? t161891 : ({ const Value t161889 = get(self, NM(117), SITE(101144)); ({ const Value t161890[] = {Value(function(w10816, "", 1, {o_69353, s2_69355, me_69366}, 2))}; invoke(t161889, NM(73), SITE(101145), t161890, uint32_t(1)); }); }); }))) {
return undefined;
}
double past_69380 = (truthy(odd3_69360) ? (({ double t161894 = ({ double t161892 = Jmax(0.0, (num(gap3_69361) - 40.0)); (t161892 / Jmax(3.0, (num(get(o_69353, NM(296), SITE(101146))) - num(v_69356)))); }); (t161894 + (num(add(({ Value t161893 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_69361)))), get(self, NM(85), SITE(101147))); add(t161893, get(o_69353, NM(85), SITE(101148))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_69356))))); }) + 1.0) : 0.0); Value need3_69381 = (truthy(odd3_69360) ? ({ Value t161895 = add(Value((30.0 + Jmax(0.0, num(gap3_69361)))), get(self, NM(85), SITE(101149))); add(t161895, get(o_69353, NM(85), SITE(101150))); }) : Value(({ double t161896 = (num(add(add(get(o_69353, NM(296), SITE(101151)), Value(dl_69375)), Value(25.0))) * Jmin(12.0, td_69376)); (t161896 + (truthy(get(o_69353, NM(2997), SITE(101152))) ? 0.0 : 40.0)); })));
const Value t161900 = listOf(({ const Value t161897 = self; ({ const Value t161898[] = {o_69353, add(({ Value t161899 = add(Value(Jmin(num(lead_69358), 60.0)), get(o_69353, NM(85), SITE(101153))); add(t161899, get(self, NM(85), SITE(101154))); }), Value(12.0)), Value(dl_69375), Value(dv3_69370)}; invoke(t161897, NM(3124), SITE(101155), t161898, uint32_t(4)); }); })); Value T_2_69382 = element(t161900, 0.0); Value S_3_69383 = element(t161900, 1.0); double L__69384 = ((num(({ const Value t161903 = get(({ const Value t161901 = get(self, NM(762), SITE(101156)); ({ const Value t161902[] = {add(get(o_69353, NM(103), SITE(101157)), Value(150.0))}; invoke(t161901, NM(81), SITE(101158), t161902, uint32_t(1)); }); }), NM(708), SITE(101159)); truthy(t161903) ? t161903 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_69360) && !truthy(get(o_69353, NM(2997), SITE(101160)))) && ({ double t161906 = ({ Value t161904 = add(T_2_69382, S_3_69383); (num(t161904) * num(add(add(Value(L__69384), lv_69359), Value(dl_69375)))); }); (t161906 > (({ Value t161905 = get(self, NM(57), SITE(101161)); (num(t161905) - (num(get(o_69353, NM(103), SITE(101162))) - num(s2_69355))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t161910 = ({ const Value t161907 = odd3_69360; !truthy(t161907) ? t161907 : Value(less(v_69356, Value((-0.3)), 1)); }); !truthy(t161910) ? t161910 : Value(({ Value t161909 = add(Value((past_69380 * L__69384)), need3_69381); less(t161909, Value(({ Value t161908 = get(self, NM(57), SITE(101163)); (num(t161908) - (num(get(o_69353, NM(103), SITE(101164))) - num(s2_69355))); })), 1); })); }))) {
return undefined;
}
for (Walk t161911(get(self, NM(117), SITE(101165))); t161911.next();) { Value q3_69387 = t161911.now();
if (((!equal(q3_69387, o_69353) && !truthy(get(q3_69387, NM(757), SITE(101166)))) && (less(get(q3_69387, NM(370), SITE(101179)), Value(0.0), 0) ? (({ Value t161912 = get(q3_69387, NM(103), SITE(101167)); less(t161912, Value((num(get(o_69353, NM(103), SITE(101168))) - 8.0)), 1); }) && ({ double t161921 = ({ Value t161913 = get(q3_69387, NM(103), SITE(101169)); (num(t161913) - num(get(o_69353, NM(103), SITE(101170)))); }); less(Value(t161921), add(need3_69381, Value(({ double t161920 = Jmax(past_69380, num((truthy(({ const Value t161919 = ({ const Value t161918 = odd3_69360; !truthy(t161918) ? t161918 : Value(less(v_69356, Value((-0.3)), 1)); }); !truthy(t161919) ? t161919 : Value(less(gap3_69361, Value(25.0), 0)); })) ? ({ const Value t161914 = self; ({ const Value t161915[] = {o_69353, Value(Jmax(0.0, num(gap3_69361))), ({ const Value t161916 = self; ({ const Value t161917[] = {o_69353}; invoke(t161916, NM(2467), SITE(101171), t161917, uint32_t(1)); }); })}; invoke(t161914, NM(3100), SITE(101172), t161915, uint32_t(3)); }); }) : Value(0.0)))); (t161920 * Jmax(8.0, num(get(q3_69387, NM(296), SITE(101173))))); }))), 0); })) : ((less(get(q3_69387, NM(81), SITE(101174)), Value(0.3), 1) && (std::fabs(({ Value t161922 = get(q3_69387, NM(103), SITE(101175)); (num(t161922) - num(get(o_69353, NM(103), SITE(101176)))); })) < 40.0)) && !truthy(({ const Value t161923 = get(o_69353, NM(2997), SITE(101177)); !truthy(t161923) ? t161923 : get(q3_69387, NM(2997), SITE(101178)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_69360) && less(get(o_69353, NM(103), SITE(101180)), s2_69355, 0)) && ((num(s2_69355) - num(get(o_69353, NM(103), SITE(101181)))) > (60.0 + (dv3_69370 * 9.0))))) {
return undefined;
}
Value c2_69385 = ({ const Value t161924 = get(self, NM(762), SITE(101182)); ({ const Value t161925[] = {add(get(o_69353, NM(103), SITE(101183)), Value(120.0))}; invoke(t161924, NM(81), SITE(101184), t161925, uint32_t(1)); }); });
if (truthy(({ const bool t161930 = (!truthy(odd3_69360) && !truthy(get(o_69353, NM(2997), SITE(101185)))); !t161930 ? Value(t161930) : ({ const Value t161929 = ({ const Value t161928 = ({ const Value t161927 = ({ const bool t161926 = less(get(c2_69385, NM(722), SITE(101186)), Value((1.0 / 350.0)), 1); t161926 ? Value(t161926) : get(c2_69385, NM(662), SITE(101187)); }); truthy(t161927) ? t161927 : get(c2_69385, NM(695), SITE(101188)); }); truthy(t161928) ? t161928 : get(c2_69385, NM(462), SITE(101189)); }); truthy(t161929) ? t161929 : Value(less(get(c2_69385, NM(2018), SITE(101190)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t161931 = L5_69373; set(o_69353, NM(753), t161931, SITE(101191)); t161931; });
(void)({ const double t161932 = 0.0; set(o_69353, NM(2055), Value(t161932), SITE(101192)); t161932; });
(void)({ const double t161938 = (truthy(({ const Value t161937 = ({ const Value t161935 = ({ const Value t161934 = m3_69365; !truthy(t161934) ? t161934 : Value(!truthy(get(o_69353, NM(850), SITE(101194)))); }); !truthy(t161935) ? t161935 : Value(!truthy(get(o_69353, NM(765), SITE(101195)))); }); !truthy(t161937) ? t161937 : Value(less(({ const Value t161936 = self; invoke(t161936, NM(1391), SITE(101196), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t161933 = self; invoke(t161933, NM(1391), SITE(101193), nullptr, uint32_t(0)); })))) : 0.0); set(o_69353, NM(2981), Value(t161938), SITE(101197)); t161938; });
}
} else {
if (truthy(get(o_69353, NM(753), SITE(101198)))) {
(void)({ const Value t161939 = self; ({ const Value t161940[] = {o_69353, dt_69354, s2_69355, v_69356, made(SHAPE(1680), {want_69357, odd3_69360, idler_69362, inLane2_69363, m3_69365, me_69366, q2_69367})}; invoke(t161939, NM(1004), SITE(101199), t161940, uint32_t(5)); }); });
}
}
return undefined;
}
// function 56720
Value w10855(const Call& c) { (void)c;   const double x_69509 = num(c.fn->held_()[0]);  Value t_69527 = c[0]; 
return Value((less(Value(x_69509), get(t_69527, NM(103), SITE(101513)), 1) && less(Value(x_69509), get(t_69527, NM(101), SITE(101514)), 0)));
}
// function 56853
Value w10888(const Call& c) { (void)c;   const Value q2_69684 = c.fn->held_()[0];  Value v_69686 = c[0]; 
return Value((1.0 + ({ double t162584 = (num(v_69686) - 1.0); (t162584 * num(get(q2_69684, NM(472), SITE(101696)))); })));
}
// function 56960
Value w10907(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const double S03_69599 = num(c.fn->held_()[0]); const Value on14_69625 = c.fn->held_()[1]; const double dry6_69793 = num(c.fn->held_()[2]); const Value free4_69607 = c.fn->held_()[3]; const Value N8_69600 = c.fn->held_()[4]; const Value near14_69608 = c.fn->held_()[5]; const Value far8_69609 = c.fn->held_()[6]; const Value pit3_69614 = c.fn->held_()[7];  Value h4_69794 = c[0]; 
double X_69795 = (S03_69599 + ({ Value t162793 = ({ const Value t162792[] = {Value(0.0)}; call(h4_69794, undefined, t162792, uint32_t(1)); }); (num(t162793) * G.CELL8_1858); })); double l_69796 = (6.0 + (20.0 * Jpow(num(({ const Value t162794[] = {Value(1.0)}; call(h4_69794, undefined, t162794, uint32_t(1)); })), 1.4))); double side8_69797 = (less(({ const Value t162795[] = {Value(2.0)}; call(h4_69794, undefined, t162795, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t162798 = f10893(Value(X_69795), Value((X_69795 + l_69796)), free4_69607, N8_69600); !truthy(t162798) ? t162798 : Value(!truthy(({ const Value t162796 = self; ({ const Value t162797[] = {Value(X_69795), Value((X_69795 + l_69796)), Value(side8_69797)}; invoke(t162796, NM(762), SITE(101727), t162797, uint32_t(3)); }); }))); }))) {
(void)({ double t162801 = (0.4 + (0.9 * num(({ const Value t162799[] = {Value(3.0)}; call(h4_69794, undefined, t162799, uint32_t(1)); })))); f10891(4.0, X_69795, l_69796, t162801, side8_69797, h4_69794, made(SHAPE(1491), {Value((0.75 + ((0.25 * num(({ const Value t162800[] = {Value(5.0)}; call(h4_69794, undefined, t162800, uint32_t(1)); }))) * dry6_69793)))}), near14_69608, far8_69609, pit3_69614); });
}
return undefined;
}
// bite 57039
Value w10917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69884 = c[0]; Value l_69885 = c[1]; Value d_69886 = c[2]; Value side8_69887 = c[3]; Value near14_69888 = c[4]; Value far8_69889 = c[5]; Value j_69890 = c[6]; Value u_69891 = c[7]; Value put7_69892 = c[8]; 
if (truthy(({ const bool t162904 = less(side8_69887, Value(0.0), 1); !t162904 ? Value(t162904) : ({ const Value t162902 = get(({ const Value t162900 = self; ({ const Value t162901[] = {Value(((num(j_69890) * G.CELL8_1858) + 1.0))}; invoke(t162900, NM(1485), SITE(101753), t162901, uint32_t(1)); }); }), NM(1159), SITE(101754)); ({ const Value t162903[] = {Value(function(w10918, "", 1, {X_69884, l_69885}, 2))}; invoke(t162902, NM(73), SITE(101755), t162903, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_69893 = ({ const Value t162905[] = {Value(5.0), ({ const Value t162906[] = {Value((num(l_69885) / 0.5))}; call(G.round7_1866, undefined, t162906, uint32_t(1)); })}; call(G.max2_1868, undefined, t162905, uint32_t(2)); }); Value out10_69894 = Value(array()); Value back6_69895 = Value(array()); Value id_69896 = ({ const Value t162907[] = {Value((num(u_69891) * 9999.0))}; call(G.floor_1865, undefined, t162907, uint32_t(1)); });
{ double i_69898 = 0.0;
for (; less(Value(i_69898), n3_69893, 2); (i_69898 = (i_69898 + 1.0))) {
{
Value s2_69899 = add(X_69884, Value(((num(l_69885) * i_69898) / num(n3_69893)))); Value e_69900 = (less(side8_69887, Value(0.0), 1) ? Value((num(({ const Value t162909[] = {s2_69899}; call(near14_69888, undefined, t162909, uint32_t(1)); })) - 0.02)) : add(({ const Value t162910[] = {s2_69899}; call(far8_69889, undefined, t162910, uint32_t(1)); }), Value(0.02))); double k_69901 = ({ double t162917 = (Jpow(num(({ const Value t162911[] = {Value(((M_PI * i_69898) / num(n3_69893)))}; call(G.sin2_1870, undefined, t162911, uint32_t(1)); })), 0.6) * num(d_69886)); (t162917 * ({ double t162916 = (0.5 + (0.35 * num(({ const Value t162912 = self; ({ const Value t162913[] = {Value(206.0), add(id_69896, j_69890), Value(i_69898)}; invoke(t162912, NM(140), SITE(101756), t162913, uint32_t(3)); }); })))); (t162916 + (0.6 * num(({ const Value t162914 = self; ({ const Value t162915[] = {Value(206.0), add(id_69896, j_69890), Value(double(i32(i_69898) >> (u32(2.0) & 31)))}; invoke(t162914, NM(140), SITE(101757), t162915, uint32_t(3)); }); })))); })); });
(void)({ const Value t162918 = out10_69894; ({ const Value t162919[] = {listed({s2_69899, e_69900})}; invoke(t162918, NM(2), SITE(101758), t162919, uint32_t(1)); }); });
if (truthy(({ const double t162920 = i_69898; !truthy(t162920) ? Value(t162920) : Value(less(Value(i_69898), n3_69893, 0)); }))) {
(void)({ const Value t162921 = back6_69895; ({ const Value t162922[] = {listed({s2_69899, add(e_69900, Value((num(side8_69887) * k_69901)))})}; invoke(t162921, NM(1190), SITE(101759), t162922, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t162923[] = {({ Arr* t162924 = array(2); spread(t162924, out10_69894); spread(t162924, back6_69895); Value{t162924}; })}; call(put7_69892, undefined, t162923, uint32_t(1)); });
return undefined;
}
// loose 57119
Value w10935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69974 = c[0]; 
Value w_69975 = get(self, NM(4), SITE(101808)); Value k_69976 = ({ const Value t163074 = self; ({ const Value t163075[] = {s2_69974}; invoke(t163074, NM(256), SITE(101809), t163075, uint32_t(1)); }); }); Value R6_69977 = ({ const Value t163076 = w_69975; ({ const Value t163077[] = {s2_69974}; invoke(t163076, NM(665), SITE(101810), t163077, uint32_t(1)); }); }); Value g_69978 = (equal(Value(kindOf(get(R6_69977, NM(611), SITE(101814)))), TX(505)) ? ({ const Value t163078 = R6_69977; ({ const Value t163079[] = {Value(Jmod(num(get(w_69975, NM(576), SITE(101811))), 365.0))}; invoke(t163078, NM(611), SITE(101812), t163079, uint32_t(1)); }); }) : get(R6_69977, NM(611), SITE(101813))); Value S44_69979 = ({ const Value t163080[] = {get(w_69975, NM(104), SITE(101815)), R6_69977}; call(G.soilOf_312, undefined, t163080, uint32_t(2)); }); Value G23_69980 = (truthy(({ const Value t163081 = global(NM(122), SITE(101816)); ({ const Value t163082[] = {g_69978}; invoke(t163081, NM(773), SITE(101817), t163082, uint32_t(1)); }); })) ? g_69978 : S44_69979); Value t_69981 = get(k_69976, NM(168), SITE(101818)); Value m3_69982 = ({ const Value t163083 = S44_69979; ({ const Value t163084[] = {Value(function(w10936, "", 2, {G23_69980}, 2))}; invoke(t163083, NM(16), SITE(101819), t163084, uint32_t(1)); }); }); double g3_69983 = (num(({ Value t163086 = ({ Value t163085 = element(m3_69982, 0.0); add(t163085, element(m3_69982, 1.0)); }); add(t163086, element(m3_69982, 2.0)); })) / 3.0);
return listed({({ const Value t163087 = t_69981; ({ const Value t163088[] = {Value(function(w10937, "", 2, {m3_69982, Value(g3_69983)}, 2))}; invoke(t163087, NM(16), SITE(101820), t163088, uint32_t(1)); }); }), ({ const Value t163089 = t_69981; ({ const Value t163090[] = {Value(function(w10938, "", 2, {S44_69979, G23_69980}, 2))}; invoke(t163089, NM(16), SITE(101821), t163090, uint32_t(1)); }); })});
}
// doze 57254
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value t_70086 = c[0]; 
return made(SHAPE(1712), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t163260[] = {Value((num(t_70086) * 1.3))}; call(G.sin3_1887, undefined, t163260, uint32_t(1)); })))))});
}
// function 58515
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value __70292 = c[0]; Value i_70293 = c[1]; 
double x_70294 = ((-0.8) + (1.45 * num(({ const Value t163611[] = {Value(5.0), i_70293}; call(G.hash_268, undefined, t163611, uint32_t(2)); })))); double y_70295 = (0.42 + (0.58 * num(({ const Value t163612[] = {Value(6.0), i_70293}; call(G.hash_268, undefined, t163612, uint32_t(2)); })))); double r4_70296 = (0.016 + (0.05 * Jpow(num(({ const Value t163613[] = {Value(7.0), i_70293}; call(G.hash_268, undefined, t163613, uint32_t(2)); })), 2.0)));
return glue({TX(89), Value((x_70294 - r4_70296)), TX(67), Value(y_70295), TX(72), Value(r4_70296), TX(67), Value(r4_70296), TX(2758), Value((2.0 * r4_70296)), TX(11868), Value(r4_70296), TX(67), Value(r4_70296), TX(2758), Value(((-2.0) * r4_70296)), TX(11869)});
}
// between2 60220
Value w11107(const Call& c) { (void)c;     Value a2_70345 = c[0]; Value b_70346 = c[1]; Value k_70347 = c[2]; 
return (less(k_70347, Value(0.0), 2) ? a2_70345 : (less(k_70347, Value(1.0), 3) ? b_70346 : ({ const Value t163681 = a2_70345; ({ const Value t163682[] = {Value(function(w11108, "", 2, {b_70346, k_70347}, 2))}; invoke(t163681, NM(16), SITE(101973), t163682, uint32_t(1)); }); })));
}
// function 61547
Value w11164(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_70526 = c.fn->held_()[0];  Value q2_70528 = c[0]; Value n3_70529 = c[1]; 
return (truthy(n3_70529) ? q2_70528 : made(SHAPE(168), {({ const Value t164006[] = {mid6_70526, Value(11.8), Value(33.6), Value(1.7)}; call(G.box8_2038, undefined, t164006, uint32_t(4)); }), Value(true)}));
}
// function 61746
Value w11198(const Call& c) { (void)c;     Value a2_70624 = c[0]; 
return (truthy(({ const Value t164236 = ({ const Value t164235 = a2_70624; !truthy(t164235) ? t164235 : Value(!truthy(get(a2_70624, NM(1144), SITE(102375)))); }); !truthy(t164236) ? t164236 : lengthOf(get(get(a2_70624, NM(857), SITE(102376)), NM(1623), SITE(102377)), SITE(102378)); })) ? a2_70624 : null);
}
// store 62268
Value w11227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70733 = c[0]; Value i_70734 = c[1]; Value B14_70735 = c[2]; Value T6_70736 = c[3]; 
Value P15_70737 = get(T6_70736, NM(887), SITE(102723)); Value wood5_70738 = (truthy(double(i32(num(get(i_70734, NM(516), SITE(102724)))) & i32(1.0))) ? listed({Value(156.0), Value(132.0), Value(98.0)}) : listed({Value(128.0), Value(142.0), Value(132.0)})); Value tin_70739 = (truthy(double(i32(num(get(i_70734, NM(516), SITE(102725)))) & i32(1.0))) ? listed({Value(156.0), Value(148.0), Value(134.0)}) : listed({Value(158.0), Value(116.0), Value(92.0)})); Value post2_70740 = ({ const Value t164668 = listed({TX(11887), TX(11888), TX(11889), TX(11890), TX(11891)}); ({ const Value t164669[] = {get(i_70734, NM(623), SITE(102726))}; invoke(t164668, NM(443), SITE(102727), t164669, uint32_t(1)); }); });
(void)({ const Value t164670 = B14_70735; ({ const Value t164671[] = {Value((-8.8)), Value(0.0), Value(15.6), Value(3.2), ({ const Value t164672[] = {wood5_70738}; call(P15_70737, undefined, t164672, uint32_t(1)); })}; invoke(t164670, NM(120), SITE(102728), t164671, uint32_t(5)); }); });
if (less(get(B14_70735, NM(302), SITE(102729)), Value(6.0), 1)) {
(void)({ const Value t164673 = B14_70735; ({ const Value t164674[] = {({ const Value t164675[] = {Value((-8.8)), Value(6.8), listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)})}; call(G.rows3_2089, undefined, t164675, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t164673, NM(210), SITE(102730), t164674, uint32_t(3)); }); });
}
(void)({ const Value t164676 = B14_70735; ({ const Value t164677[] = {listed({listed({Value((-9.4)), Value(3.1)}), listed({Value((-8.5)), Value(4.7)}), listed({Value(6.5), Value(4.7)}), listed({Value(7.4), Value(3.1)})}), ({ const Value t164678[] = {K2_70733, T6_70736, tin_70739}; call(G.top2_2091, undefined, t164678, uint32_t(3)); })}; invoke(t164676, NM(509), SITE(102731), t164677, uint32_t(2)); }); });
(void)({ const Value t164679 = B14_70735; ({ const Value t164680[] = {listed({listed({Value((-7.0)), Value(3.4)}), listed({Value((-6.6)), Value(4.5)}), listed({Value((-4.7)), Value(4.5)}), listed({Value((-4.9)), Value(3.4)})}), ({ const Value t164681[] = {(truthy(double(i32(num(get(i_70734, NM(516), SITE(102732)))) & i32(1.0))) ? listed({Value(148.0), Value(98.0), Value(70.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)}))}; call(P15_70737, undefined, t164681, uint32_t(1)); }), Value(false)}; invoke(t164679, NM(509), SITE(102733), t164680, uint32_t(3)); }); });
(void)({ const Value t164682 = B14_70735; ({ const Value t164683[] = {listed({listed({Value(4.0), Value(3.2)}), listed({Value(4.1), Value(4.2)}), listed({Value(6.0), Value(4.2)}), listed({Value(6.4), Value(3.2)})}), ({ const Value t164684[] = {listed({Value(132.0), Value(128.0), Value(122.0)})}; call(P15_70737, undefined, t164684, uint32_t(1)); }), Value(false)}; invoke(t164682, NM(509), SITE(102734), t164683, uint32_t(3)); }); });
(void)({ const Value t164685 = T6_70736; ({ const Value t164686[] = {B14_70735}; invoke(t164685, NM(647), SITE(102735), t164686, uint32_t(1)); }); });
(void)({ const Value t164687 = B14_70735; ({ const Value t164688[] = {listed({listed({Value((-9.2)), Value(2.45)}), listed({Value((-8.8)), Value(3.1)}), listed({Value(6.8), Value(3.1)}), listed({Value(7.2), Value(2.45)})}), ({ const Value t164689[] = {listed({Value(148.0), Value(110.0), Value(84.0)})}; call(P15_70737, undefined, t164689, uint32_t(1)); })}; invoke(t164687, NM(509), SITE(102736), t164688, uint32_t(2)); }); });
if (less(get(B14_70735, NM(302), SITE(102737)), Value(6.0), 1)) {
(void)({ const Value t164690 = B14_70735; ({ const Value t164691[] = {({ const Value t164692[] = {Value(2.5), Value(3.08), Value((-8.4)), Value(6.6), Value(0.75)}; call(G.cols_2090, undefined, t164692, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t164690, NM(210), SITE(102738), t164691, uint32_t(3)); }); });
}
(void)({ const Value t164693 = B14_70735; ({ const Value t164694[] = {listed({listed({Value((-5.9)), Value(3.0)}), listed({Value((-5.9)), Value(5.2)}), listed({Value((-4.4)), Value(5.2)}), listed({Value((-4.4)), Value(5.75)}), listed({Value(2.4), Value(5.75)}), listed({Value(2.4), Value(5.2)}), listed({Value(3.9), Value(5.2)}), listed({Value(3.9), Value(3.0)})}), ({ const Value t164695[] = {listed({Value(206.0), Value(190.0), Value(154.0)})}; call(P15_70737, undefined, t164695, uint32_t(1)); })}; invoke(t164693, NM(509), SITE(102739), t164694, uint32_t(2)); }); });
(void)({ const Value t164696[] = {K2_70733, B14_70735, T6_70736, (truthy(post2_70740) ? TX(11892) : TX(11893)), Value((-1.0)), Value(4.05), Value((truthy(post2_70740) ? 1.05 : 0.98)), listed({Value(126.0), Value(47.0), Value(44.0)})}; call(G.say2_2088, undefined, t164696, uint32_t(8)); });
(void)({ const Value t164697 = B14_70735; ({ const Value t164698[] = {listed({listed({listed({Value((-5.4)), Value(3.75)}), listed({Value(3.4), Value(3.75)})}), listed({listed({Value((-4.0)), Value(5.35)}), listed({Value(2.0), Value(5.35)})})}), Value(1.4), Value(0.9), listed({Value(84.0), Value(130.0), Value(128.0)})}; invoke(t164697, NM(210), SITE(102740), t164698, uint32_t(4)); }); });
for (Walk t164699(listed({listed({Value((-8.7)), Value(0.1)}), listed({Value((-5.6)), Value((-0.08))}), listed({Value((-2.5)), Value(0.05)}), listed({Value(0.2), Value(0.08)}), listed({Value(3.4), Value((-0.1))}), listed({Value(6.6), Value(0.05)})})); t164699.next();) { const Value t164700 = listOf(t164699.now()); Value x_70741 = element(t164700, 0.0); Value u_70742 = element(t164700, 1.0);
(void)({ const Value t164701 = B14_70735; ({ const Value t164702[] = {listed({listed({listed({x_70741, Value(0.0)}), listed({add(x_70741, u_70742), Value(2.5)})})}), Value(Jmax(1.5, (0.15 * num(get(B14_70735, NM(302), SITE(102741)))))), Value(1.0), listed({Value(126.0), Value(98.0), Value(74.0)})}; invoke(t164701, NM(210), SITE(102742), t164702, uint32_t(4)); }); });
}
(void)({ const Value t164703 = B14_70735; ({ const Value t164704[] = {Value((-9.0)), Value(0.0), Value(16.0), Value(0.18), ({ const Value t164705[] = {listed({Value(138.0), Value(112.0), Value(86.0)})}; call(P15_70737, undefined, t164705, uint32_t(1)); })}; invoke(t164703, NM(120), SITE(102743), t164704, uint32_t(5)); }); });
for (Walk t164706(listed({listed({Value((-7.7)), Value(0.55)})})); t164706.next();) { const Value t164707 = listOf(t164706.now()); Value x_70743 = element(t164707, 0.0); Value r4_70744 = element(t164707, 1.0);
{
(void)({ const Value t164708 = B14_70735; ({ const Value t164709[] = {x_70743, r4_70744, r4_70744, ({ const Value t164710[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(P15_70737, undefined, t164710, uint32_t(1)); })}; invoke(t164708, NM(349), SITE(102744), t164709, uint32_t(4)); }); });
(void)({ const Value t164711 = B14_70735; ({ const Value t164712[] = {x_70743, r4_70744, Value((num(r4_70744) - 0.11)), ({ const Value t164713[] = {wood5_70738}; call(P15_70737, undefined, t164713, uint32_t(1)); })}; invoke(t164711, NM(349), SITE(102745), t164712, uint32_t(4)); }); });
(void)({ const Value t164714 = B14_70735; ({ const Value t164715[] = {({ const Value t164716 = listed({Value(0.0), Value(0.8), Value(1.6), Value(2.4)}); ({ const Value t164717[] = {Value(function(w11228, "", 1, {x_70743, r4_70744}, 2))}; invoke(t164716, NM(16), SITE(102746), t164717, uint32_t(1)); }); }), Value(1.1), Value(1.0), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t164714, NM(210), SITE(102747), t164715, uint32_t(4)); }); });
}
}
(void)({ const Value t164718 = B14_70735; ({ const Value t164719[] = {listed({listed({Value((-1.35)), Value(2.62)}), listed({Value((-1.45)), Value(2.95)}), listed({Value((-1.0)), Value(2.95)}), listed({Value((-1.1)), Value(2.62)})}), ({ const Value t164720[] = {G.CREAM4_2084}; call(P15_70737, undefined, t164720, uint32_t(1)); }), Value(false)}; invoke(t164718, NM(509), SITE(102748), t164719, uint32_t(3)); }); });
(void)({ const Value t164721 = B14_70735; ({ const Value t164722[] = {listed({listed({listed({Value((-1.4)), Value(2.9)}), listed({Value((-1.95)), Value(3.05)}), listed({Value((-2.05)), Value(3.3)})}), listed({listed({Value((-1.05)), Value(2.9)}), listed({Value((-0.5)), Value(3.05)}), listed({Value((-0.4)), Value(3.3)})})}), Value(1.8), Value(1.0), listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t164721, NM(210), SITE(102749), t164722, uint32_t(4)); }); });
(void)({ const Value t164723 = B14_70735; ({ const Value t164724[] = {Value(5.6), Value(0.18), Value(1.2), Value(1.45), ({ const Value t164725[] = {listed({Value(222.0), Value(226.0), Value(226.0)})}; call(P15_70737, undefined, t164725, uint32_t(1)); })}; invoke(t164723, NM(120), SITE(102750), t164724, uint32_t(5)); }); });
(void)({ const Value t164726 = B14_70735; ({ const Value t164727[] = {TX(11894), Value(6.2), Value(0.75), Value(0.5), ({ const Value t164728 = K2_70733; ({ const Value t164729[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t164728, NM(479), SITE(102751), t164729, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t164726, NM(39), SITE(102752), t164727, uint32_t(7)); }); });
if (!truthy(get(T6_70736, NM(656), SITE(102753)))) {
{
Value W9_70746 = ({ const Value t164730[] = {listed({Value(138.0), Value(108.0), Value(80.0)})}; call(P15_70737, undefined, t164730, uint32_t(1)); });
(void)({ const Value t164731 = B14_70735; ({ const Value t164732[] = {listed({listed({listed({Value(10.1), Value(0.0)}), listed({Value(10.6), Value(5.0)})}), listed({listed({Value(13.1), Value(0.0)}), listed({Value(12.6), Value(5.0)})}), listed({listed({Value(11.4), Value(0.0)}), listed({Value(11.5), Value(5.0)})}), listed({listed({Value(10.2), Value(0.8)}), listed({Value(12.8), Value(3.4)})}), listed({listed({Value(13.0), Value(0.8)}), listed({Value(10.5), Value(3.4)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(12.8), Value(3.4)})})}), Value(Jmax(1.4, (0.14 * num(get(B14_70735, NM(302), SITE(102754)))))), Value(1.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; invoke(t164731, NM(210), SITE(102755), t164732, uint32_t(4)); }); });
(void)({ const Value t164733 = B14_70735; ({ const Value t164734[] = {Value(10.0), Value(5.0), Value(3.2), Value(2.7), W9_70746}; invoke(t164733, NM(120), SITE(102756), t164734, uint32_t(5)); }); });
(void)({ const Value t164735 = B14_70735; ({ const Value t164736[] = {listed({listed({listed({Value(10.0), Value(5.7)}), listed({Value(13.2), Value(5.7)})}), listed({listed({Value(10.0), Value(6.9)}), listed({Value(13.2), Value(6.9)})})}), Value(1.2), Value(0.8), listed({Value(80.0), Value(74.0), Value(70.0)})}; invoke(t164735, NM(210), SITE(102757), t164736, uint32_t(4)); }); });
(void)({ const Value t164737 = B14_70735; ({ const Value t164738[] = {listed({listed({Value(9.7), Value(7.6)}), listed({Value(11.6), Value(9.0)}), listed({Value(13.5), Value(7.6)})}), ({ const Value t164739[] = {listed({Value(134.0), Value(124.0), Value(112.0)})}; call(P15_70737, undefined, t164739, uint32_t(1)); })}; invoke(t164737, NM(509), SITE(102758), t164738, uint32_t(2)); }); });
Value q2_70747 = ({ const Value t164740[] = {listed({Value(116.0), Value(136.0), Value(132.0)})}; call(P15_70737, undefined, t164740, uint32_t(1)); });
(void)({ const Value t164741 = B14_70735; ({ const Value t164742[] = {listed({listed({Value((-15.6)), Value(0.45)}), listed({Value((-15.6)), Value(1.05)}), listed({Value((-13.4)), Value(1.05)}), listed({Value((-13.2)), Value(1.75)}), listed({Value((-11.9)), Value(1.75)}), listed({Value((-11.6)), Value(1.1)}), listed({Value((-10.3)), Value(1.0)}), listed({Value((-10.2)), Value(0.45)})}), q2_70747}; invoke(t164741, NM(509), SITE(102759), t164742, uint32_t(2)); }); });
(void)({ const Value t164743 = B14_70735; ({ const Value t164744[] = {listed({listed({Value((-13.0)), Value(1.1)}), listed({Value((-12.9)), Value(1.6)}), listed({Value((-12.1)), Value(1.6)}), listed({Value((-11.9)), Value(1.1)})}), ({ const Value t164745[] = {listed({Value(64.0), Value(66.0), Value(66.0)})}; call(P15_70737, undefined, t164745, uint32_t(1)); })}; invoke(t164743, NM(509), SITE(102760), t164744, uint32_t(2)); }); });
for (Walk t164746(listed({Value((-14.6)), Value((-11.1))})); t164746.next();) { Value x_70748 = t164746.now();
(void)({ const Value t164747 = B14_70735; ({ const Value t164748[] = {x_70748, Value(0.34), Value(0.34), ({ const Value t164749[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(P15_70737, undefined, t164749, uint32_t(1)); })}; invoke(t164747, NM(349), SITE(102761), t164748, uint32_t(4)); }); });
}
(void)({ const Value t164750 = B14_70735; ({ const Value t164751[] = {Value((-15.2)), Value(0.7), Value(1.2), Value(0.2), ({ const Value t164752[] = {listed({Value(150.0), Value(92.0), Value(64.0)})}; call(P15_70737, undefined, t164752, uint32_t(1)); }), Value(false)}; invoke(t164750, NM(120), SITE(102762), t164751, uint32_t(6)); }); });
if (equal(get(i_70734, NM(623), SITE(102763)), TX(11895))) {
(void)({ const Value t164753 = B14_70735; ({ const Value t164754[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.6)}), listed({Value((-11.35)), Value(1.8)}), listed({Value((-11.35)), Value(2.3)})}), listed({listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.45)), Value(1.6)}), listed({Value((-10.45)), Value(2.0)})})}), Value(Jmax(2.2, (0.26 * num(get(B14_70735, NM(302), SITE(102764)))))), Value(1.0), listed({Value(96.0), Value(118.0), Value(80.0)})}; invoke(t164753, NM(210), SITE(102765), t164754, uint32_t(4)); }); });
} else {
{
(void)({ const Value t164755 = B14_70735; ({ const Value t164756[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(1.9)}), listed({Value((-11.4)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.7)}), listed({Value((-10.4)), Value(2.35)})})}), Value(Jmax(1.6, (0.2 * num(get(B14_70735, NM(302), SITE(102766)))))), Value(1.0), listed({Value(122.0), Value(100.0), Value(76.0)})}; invoke(t164755, NM(210), SITE(102767), t164756, uint32_t(4)); }); });
for (Walk t164757(listed({listed({Value((-11.45)), Value(2.6)}), listed({Value((-10.35)), Value(2.45)}), listed({Value((-10.85)), Value(2.15)})})); t164757.next();) { const Value t164758 = listOf(t164757.now()); Value x_70749 = element(t164758, 0.0); Value y_70750 = element(t164758, 1.0);
{ double e_70751 = 0.0;
for (; (e_70751 < 7.0); (e_70751 = (e_70751 + 1.0))) {
{
double a2_70752 = ((-1.6) + (e_70751 * 0.53));
(void)({ const Value t164760 = B14_70735; ({ const Value t164761[] = {listed({listed({Value((num(x_70749) - 0.06)), y_70750}), listed({add(x_70749, Value((0.42 * std::sin(a2_70752)))), add(y_70750, Value((0.42 * std::cos(a2_70752))))}), listed({add(x_70749, Value(0.06)), y_70750})}), ({ const Value t164762[] = {(truthy(double(i32(e_70751) & i32(1.0))) ? listed({Value(112.0), Value(128.0), Value(84.0)}) : listed({Value(92.0), Value(112.0), Value(74.0)}))}; call(P15_70737, undefined, t164762, uint32_t(1)); }), Value(false)}; invoke(t164760, NM(509), SITE(102768), t164761, uint32_t(3)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// lampOn 62958
Value w11269(const Call& c) { (void)c;     Value q2_70992 = c[0]; Value t165471 = c[1]; if (t165471.undef()) t165471 = Value(0.66); Value k_70993 = t165471; 
return listed({Value((num(element(q2_70992, 0.0)) * num(k_70993))), Value(((num(element(q2_70992, 1.0)) * num(k_70993)) * 0.9)), Value(((num(element(q2_70992, 2.0)) * num(k_70993)) * 0.74))});
}
// function 68730
static Sleeper g11460(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71642 = c[0]; 
Value s2_71643 = ({ const Value t168674 = S44_71642; ({ const Value t168675[] = {TX(13), TX(9)}; invoke(t168674, NM(1137), SITE(105640), t168675, uint32_t(2)); }); }); Value a2_71644 = ({ const Value t168676 = S44_71642; ({ const Value t168677[] = {TX(1134), s2_71643}; invoke(t168676, NM(1138), SITE(105641), t168677, uint32_t(2)); }); });
(void)({ const Value t168680 = ({ const Value t168678 = S44_71642; ({ const Value t168679[] = {TX(11928), TX(11929), TX(647)}; invoke(t168678, NM(1137), SITE(105642), t168679, uint32_t(3)); }); }); set(a2_71644, NM(790), t168680, SITE(105643)); t168680; });
(void)({ const double t168681 = 2.0; set(a2_71644, NM(297), Value(t168681), SITE(105644)); t168681; });
(void)({ const Value t168682 = TX(1383); set(a2_71644, NM(597), t168682, SITE(105645)); t168682; });
(void)({ const Value t168683 = TX(1392); set(a2_71644, NM(84), t168683, SITE(105646)); t168683; });
(void)(co_await Each{({ const Value t168684 = a2_71644; ({ const Value t168685[] = {get(S44_71642, NM(7), SITE(105647)), get(S44_71642, NM(522), SITE(105648))}; invoke(t168684, NM(1136), SITE(105649), t168685, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168686 = a2_71644; ({ const Value t168687[] = {TX(1124), Value(5.0), made(SHAPE(182), {TX(1262)})}; invoke(t168686, NM(1140), SITE(105650), t168687, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168688 = a2_71644; ({ const Value t168689[] = {TX(1384), Value(5.0), made(SHAPE(182), {TX(1666)})}; invoke(t168688, NM(1140), SITE(105651), t168689, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168690 = a2_71644; ({ const Value t168691[] = {TX(928), Value(1.6)}; invoke(t168690, NM(1140), SITE(105652), t168691, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168692 = a2_71644; ({ const Value t168693[] = {Value((equal(s2_71643, TX(13)) ? 1.0 : (-1.0)))}; invoke(t168692, NM(143), SITE(105653), t168693, uint32_t(1)); }); })});
co_return undefined;
}
Value w11460(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11460(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68776
Value w11468(const Call& c) { (void)c;   const Value q2_71658 = c.fn->held_()[0]; const Value S44_71649 = c.fn->held_()[1];   
return ({ const Value t168794 = ({ const Value t168793 = ({ const Value t168791 = q2_71658; ({ const Value t168792[] = {Value(function(w11469, "", 1, {}, 2))}; invoke(t168791, NM(529), SITE(105715), t168792, uint32_t(1)); }); }); truthy(t168793) ? t168793 : get(get(S44_71649, NM(219), SITE(105716)), NM(1023), SITE(105717)); }); truthy(t168794) ? t168794 : Value(less(get(get(S44_71649, NM(219), SITE(105718)), NM(1162), SITE(105719)), Value(0.6), 1)); });
}
// function 69002
Value w11493(const Call& c) { (void)c;     Value a2_71731 = c[0]; 
return ({ const Value t169251 = a2_71731; ({ const Value t169252[] = {Value(1.0)}; invoke(t169251, NM(143), SITE(106040), t169252, uint32_t(1)); }); });
}
// play 70447
Value w11586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72060 = c[0]; Value spot7_72061 = c[1]; 
Value S44_72062 = ({ const Value t170438[] = {self, p_72060, spot7_72061}; construct(G.Scene_2226, t170438, uint32_t(3)); });
(void)({ const Value t170439 = self; ({ const Value t170440[] = {S44_72062, ({ const Value t170441 = p_72060; ({ const Value t170442[] = {S44_72062}; invoke(t170441, NM(1112), SITE(107092), t170442, uint32_t(1)); }); })}; invoke(t170439, NM(563), SITE(107093), t170440, uint32_t(2)); }); });
return S44_72062;
}
// clothes 70808
Value w11671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72324 = c[0]; Value a2_72325 = c[1]; 
return (!truthy(({ const Value t171124[] = {K2_72324, a2_72325}; call(G.outside_2231, undefined, t171124, uint32_t(2)); })) ? null : (truthy(get(a2_72325, NM(1161), SITE(107740))) ? ({ const Value t171122 = ({ const Value t171119[] = {({ Value t171120 = G.BEASTS_1993; element(t171120, get(a2_72325, NM(1161), SITE(107738))); })}; call(G.DRESS_2064, undefined, t171119, uint32_t(1)); }); !truthy(t171122) ? t171122 : ({ const Value t171121[] = {get(a2_72325, NM(80), SITE(107739))}; call(G.coat_2065, undefined, t171121, uint32_t(1)); }); }) : ({ const Value t171123[] = {K2_72324, a2_72325}; call(G.outfit_2067, undefined, t171123, uint32_t(2)); })));
}
// pen2 70857
Value w11674(const Call& c) { (void)c;     Value K2_72328 = c[0]; Value a2_72329 = c[1]; Value x_72330 = c[2]; Value y_72331 = c[3]; Value m3_72332 = c[4]; Value line10_72333 = c[5]; 
Value c2_72334 = get(K2_72328, NM(186), SITE(107745)); Value d_72335 = ({ const Value t171134 = get(a2_72329, NM(370), SITE(107746)); truthy(t171134) ? t171134 : Value(1.0); }); Value X_72336 = Value(function(w11675, "X", 1, {x_72330, m3_72332, d_72335}, 2)); Value Y_72337 = Value(function(w11676, "Y", 1, {y_72331, m3_72332}, 2));
return made(SHAPE(1811), {c2_72334, X_72336, Y_72337, m3_72332, Value(function(w11677, "box", 5, {c2_72334, X_72336, Y_72337, m3_72332, line10_72333, x_72330, d_72335, y_72331}, 0)), Value(function(w11678, "poly", 2, {c2_72334, X_72336, Y_72337, line10_72333, x_72330, m3_72332, d_72335, y_72331}, 0)), Value(function(w11680, "disc", 4, {c2_72334, X_72336, Y_72337, m3_72332, line10_72333, x_72330, d_72335, y_72331}, 0)), Value(function(w11681, "line", 2, {c2_72334, X_72336, Y_72337, m3_72332, x_72330, d_72335, y_72331}, 0)), Value(function(w11683, "oval", 5, {c2_72334, X_72336, Y_72337, m3_72332, x_72330, d_72335, y_72331}, 0))});
}
// poly 70875
Value w11678(const Call& c) { (void)c;   const Value c2_72334 = c.fn->held_()[0]; const Value X_72336 = c.fn->held_()[1]; const Value Y_72337 = c.fn->held_()[2]; const Value line10_72333 = c.fn->held_()[3]; const Value x_72330 = c.fn->held_()[4]; const Value m3_72332 = c.fn->held_()[5]; const Value d_72335 = c.fn->held_()[6]; const Value y_72331 = c.fn->held_()[7];  Value p_72346 = c[0]; Value col_72347 = c[1]; Value t171146 = c[2]; if (t171146.undef()) t171146 = Value(true); Value ink2_72348 = t171146; 
(void)({ const Value t171147 = c2_72334; invoke(t171147, NM(119), SITE(107754), nullptr, uint32_t(0)); });
(void)({ const Value t171148 = p_72346; ({ const Value t171149[] = {Value(function(w11679, "", 2, {c2_72334, X_72336, Y_72337, x_72330, m3_72332, d_72335, y_72331}, 2))}; invoke(t171148, NM(21), SITE(107755), t171149, uint32_t(1)); }); });
(void)({ const Value t171150 = c2_72334; invoke(t171150, NM(277), SITE(107756), nullptr, uint32_t(0)); });
if (truthy(col_72347)) {
{
(void)({ const Value t171151 = col_72347; set(c2_72334, NM(27), t171151, SITE(107757)); t171151; });
(void)({ const Value t171152 = c2_72334; invoke(t171152, NM(204), SITE(107758), nullptr, uint32_t(0)); });
}
}
if (truthy(ink2_72348)) {
{
(void)({ const Value t171153 = line10_72333; set(c2_72334, NM(289), t171153, SITE(107759)); t171153; });
(void)({ const double t171154 = 0.8; set(c2_72334, NM(290), Value(t171154), SITE(107760)); t171154; });
(void)({ const Value t171155 = c2_72334; invoke(t171155, NM(291), SITE(107761), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dart 70978
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72437 = c[0]; Value a2_72438 = c[1]; Value x_72439 = c[2]; Value y_72440 = c[3]; Value m3_72441 = c[4]; Value t_72442 = c[5]; Value line10_72443 = c[6]; 
Value P15_72444 = ({ const Value t171294[] = {K2_72437, a2_72438, x_72439, y_72440, m3_72441, line10_72443}; call(G.pen2_2234, undefined, t171294, uint32_t(6)); });
(void)({ const Value t171295 = P15_72444; ({ const Value t171296[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t171297[] = {TX(11984)}; call(t_72442, undefined, t171297, uint32_t(1)); })}; invoke(t171295, NM(509), SITE(107824), t171296, uint32_t(2)); }); });
(void)({ const Value t171298 = P15_72444; ({ const Value t171299[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t171300[] = {TX(11985)}; call(t_72442, undefined, t171300, uint32_t(1)); }), Value(0.01)}; invoke(t171298, NM(49), SITE(107825), t171299, uint32_t(3)); }); });
return undefined;
}
// function 72517
Value w11786(const Call& c) { (void)c;   const Value e_73069 = c.fn->held_()[0];  Value q2_73081 = c[0]; 
return ({ const bool t172647 = !truthy(element(q2_73081, 2.0)); t172647 ? Value(t172647) : ({ const Value t172644 = q2_73081; const Value t172645 = element(t172644, Value(2.0)); ({ const Value t172646[] = {e_73069}; call(t172645, t172644, t172646, uint32_t(1)); }); }); });
}
// nlc 73641
Value w11941(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73821 = c[0]; Value ph_73822 = c[1]; 
Value s0_73823 = ({ const Value t173716[] = {s2_73821, Value(7.0)}; call(G.hash_268, undefined, t173716, uint32_t(2)); }); Value s1_73824 = ({ const Value t173717[] = {s2_73821, Value(8.0)}; call(G.hash_268, undefined, t173717, uint32_t(2)); });
return Value(function(w11942, "", 3, {s0_73823, s1_73824, ph_73822}, 2));
}
// bell2 74049
Value w11949(const Call& c) { (void)c;     Value x_73847 = c[0]; const Value t173773 = listOf(c[1]); Value m3_73848 = element(t173773, 0.0); Value w_73849 = element(t173773, 1.0); 
return Value(std::exp((-Jpow(((num(x_73847) - num(m3_73848)) / num(w_73849)), 2.0))));
}
// small 74338
Value w11970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73938 = c[0]; Value want_73939 = c[1]; Value in__73940 = c[2]; Value swift_73941 = c[3]; 
if ((less(want_73939, Value(0.0), 2) && !truthy(({ const Value t173996 = get(self, NM(1317), SITE(109274)); ({ const Value t173997[] = {id_73938}; invoke(t173996, NM(84), SITE(109275), t173997, uint32_t(1)); }); })))) {
return Value(0.0);
}
Value q2_73942 = ({ const Value t173998 = self; ({ const Value t173999[] = {id_73938}; invoke(t173998, NM(1318), SITE(109276), t173999, uint32_t(1)); }); });
if (truthy(({ const Value t174002 = ({ const Value t174000 = get(self, NM(460), SITE(109277)); truthy(t174000) ? t174000 : Value(!truthy(in__73940)); }); truthy(t174002) ? t174002 : ({ const bool t174001 = less(get(q2_73942, NM(296), SITE(109278)), Value(0.0), 0); !t174001 ? Value(t174001) : get(self, NM(3043), SITE(109279)); }); }))) {
(void)({ const Value t174003 = want_73939; set(q2_73942, NM(296), t174003, SITE(109280)); t174003; });
} else {
{
double e_73943 = ({ Value t174005 = get(self, NM(1315), SITE(109281)); (num(t174005) / num(get(({ Value t174004 = G.PACE2_2350; element(t174004, (truthy(swift_73941) ? TX(760) : TX(5064))); }), NM(589), SITE(109282)))); });
(void)({ const double t174006 = Jmax(0.0, num(get(q2_73942, NM(296), SITE(109283)))); set(q2_73942, NM(296), Value(t174006), SITE(109284)); t174006; });
(void)({ const Value t174007 = q2_73942; const Value t174009 = get(t174007, NM(296), SITE(109285)); const Value t174010 = add(t174009, ({ const Value t174011[] = {Value((num(want_73939) - num(get(q2_73942, NM(296), SITE(109286))))), Value((-e_73943)), Value(e_73943)}; call(G.clamp4_264, undefined, t174011, uint32_t(3)); })); set(t174007, NM(296), t174010, SITE(109287)); t174010; });
}
}
return get(q2_73942, NM(296), SITE(109288));
}
// onto 74454
Value w11976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73981 = c[0]; 
return (less(get(q2_73981, NM(584), SITE(109431)), Value(0.0), 1) ? Value((G.FORMS3_2353 + 1.0)) : (({ Value t174136 = get(q2_73981, NM(628), SITE(109430)); less(t174136, Value(G.FORMS3_2353), 0); }) ? Value(({ double t174135 = G.FORMS3_2353; Jmin(t174135, ({ Value t174134 = add(get(q2_73981, NM(628), SITE(109427)), Value(1.0)); Jmax(num(t174134), std::ceil(num(get(q2_73981, NM(428), SITE(109428))))); })); })) : get(q2_73981, NM(628), SITE(109429))));
}
// function 74492
Value w11980(const Call& c) { (void)c;     Value __73991 = c[0]; Value i_73992 = c[1]; 
return Value((Jmod(num(i_73992), 32.0) == 0.0));
}
// twisters 75587
Value w12024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74226 = c[0]; Value o_74227 = c[1]; 
Value q2_74228 = get(self, NM(3200), SITE(110480));
bool on14_74229 = less(get(o_74227, NM(1466), SITE(110481)), Value(0.4), 1); Value r4_74230 = get(self, NM(1391), SITE(110482));
if (!truthy(q2_74228)) {
{
if (truthy(({ const Value t175170 = ({ const bool t175165 = !on14_74229; t175165 ? Value(t175165) : get(o_74227, NM(695), SITE(110483)); }); truthy(t175170) ? t175170 : Value((({ const Value t175166 = self; const Value t175168 = get(t175166, NM(3201), SITE(110484)); const double t175169 = (num(t175168) - num(dt_74226)); set(t175166, NM(3201), Value(t175169), SITE(110485)); t175169; }) > 0.0)); }))) {
return undefined;
}
bool near14_74234 = less(call(r4_74230, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_74235 = (near14_74234 ? ({ double t175171 = (210.0 + (160.0 * num(call(r4_74230, undefined, nullptr, uint32_t(0))))); (t175171 + (3.0 * num(get(self, NM(296), SITE(110486))))); }) : ({ double t175172 = (480.0 + (700.0 * num(call(r4_74230, undefined, nullptr, uint32_t(0))))); (t175172 + (5.0 * num(get(self, NM(296), SITE(110487))))); }));
(void)(q2_74228 = ({ const Value t175175 = made(SHAPE(1854), {Value(0.0), Value(z_74235), ({ Value t175174 = ({ Value t175173 = get(self, NM(103), SITE(110488)); add(t175173, Value(((0.14 + (0.16 * num(call(r4_74230, undefined, nullptr, uint32_t(0))))) * z_74235))); }); add(t175174, Value((num(get(self, NM(296), SITE(110489))) * 1.5))); }), Value((near14_74234 ? (9.0 + (9.0 * num(call(r4_74230, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r4_74230, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r4_74230, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r4_74230, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r4_74230, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r4_74230, undefined, nullptr, uint32_t(0))))))}); set(self, NM(3200), t175175, SITE(110490)); t175175; }));
}
}
(void)({ const Value t175176 = q2_74228; const Value t175178 = get(t175176, NM(174), SITE(110491)); const Value t175179 = add(t175178, dt_74226); set(t175176, NM(174), t175179, SITE(110492)); t175179; });
double back6_74231 = ({ Value t175180 = get(self, NM(103), SITE(110493)); (num(t175180) - num(get(q2_74228, NM(481), SITE(110494)))); });
if ((((!on14_74229 || (back6_74231 > (num(get(q2_74228, NM(522), SITE(110495))) * 0.75))) || (back6_74231 < ((-num(get(q2_74228, NM(522), SITE(110496)))) * 1.6))) && (({ Value t175181 = get(q2_74228, NM(1093), SITE(110497)); (num(t175181) - num(get(q2_74228, NM(174), SITE(110498)))); }) > 9.0))) {
(void)({ Value t175183 = q2_74228; ({ const Value t175182 = add(get(q2_74228, NM(174), SITE(110499)), Value(9.0)); set(t175183, NM(1093), t175182, SITE(110500)); t175182; }); });
}
Value n3_74232 = ({ const Value t175184[] = {get(self, NM(516), SITE(110501)), Value(121.0), ({ double t175185 = (num(get(q2_74228, NM(174), SITE(110502))) / 14.0); add(Value(t175185), get(q2_74228, NM(516), SITE(110503))); })}; call(G.noise_269, undefined, t175184, uint32_t(3)); }); Value n22_74233 = ({ const Value t175186[] = {get(self, NM(516), SITE(110504)), Value(122.0), ({ double t175187 = (num(get(q2_74228, NM(174), SITE(110505))) / 9.0); add(Value(t175187), get(q2_74228, NM(516), SITE(110506))); })}; call(G.noise_269, undefined, t175186, uint32_t(3)); });
(void)({ const Value t175188 = q2_74228; const Value t175190 = get(t175188, NM(481), SITE(110507)); const Value t175191 = add(t175190, Value((num(({ double t175199 = ({ double t175193 = ({ double t175192 = (num(get(self, NM(296), SITE(110508))) * 0.85); (t175192 + (4.0 * num(get(q2_74228, NM(370), SITE(110509))))); }); (t175193 + (9.0 * num(n3_74232))); }); add(Value(t175199), ({ const Value t175194[] = {Value((({ double t175198 = ({ Value t175197 = ({ Value t175196 = get(self, NM(103), SITE(110510)); add(t175196, Value(({ Value t175195 = get(q2_74228, NM(522), SITE(110511)); (num(t175195) * (0.1 + (0.2 * num(n22_74233)))); }))); }); (num(t175197) - num(get(q2_74228, NM(481), SITE(110512)))); }); (t175198 / num(get(q2_74228, NM(522), SITE(110513)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(296), SITE(110514)))))), Value((7.0 + (0.3 * num(get(self, NM(296), SITE(110515))))))}; call(G.clamp4_264, undefined, t175194, uint32_t(3)); })); })) * num(dt_74226)))); set(t175188, NM(481), t175191, SITE(110516)); t175191; });
(void)({ Value t175203 = q2_74228; ({ const Value t175202 = ({ const Value t175200[] = {({ Value t175201 = get(q2_74228, NM(522), SITE(110517)); add(t175201, Value(((7.0 * num(n22_74233)) * num(dt_74226)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_264, undefined, t175200, uint32_t(3)); }); set(t175203, NM(522), t175202, SITE(110518)); t175202; }); });
(void)({ Value t175208 = q2_74228; ({ const double t175207 = ({ Value t175206 = ({ const Value t175204[] = {get(q2_74228, NM(174), SITE(110519)), Value(1.0), Value(11.0)}; call(G.ease_267, undefined, t175204, uint32_t(3)); }); (num(t175206) * (1.0 - num(({ const Value t175205[] = {get(q2_74228, NM(174), SITE(110520)), Value((num(get(q2_74228, NM(1093), SITE(110521))) - 9.0)), get(q2_74228, NM(1093), SITE(110522))}; call(G.ease_267, undefined, t175205, uint32_t(3)); })))); }); set(t175208, NM(125), Value(t175207), SITE(110523)); t175207; }); });
(void)({ Value t175211 = q2_74228; ({ const Value t175210 = ({ const Value t175209[] = {get(q2_74228, NM(174), SITE(110524)), Value((num(get(q2_74228, NM(1093), SITE(110525))) - 26.0)), Value((num(get(q2_74228, NM(1093), SITE(110526))) - 4.0))}; call(G.ease_267, undefined, t175209, uint32_t(3)); }); set(t175211, NM(162), t175210, SITE(110527)); t175210; }); });
(void)({ Value t175220 = q2_74228; ({ const Value t175219 = ({ Value t175218 = ({ const Value t175212 = get(q2_74228, NM(1966), SITE(110528)); truthy(t175212) ? t175212 : Value(0.0); }); add(t175218, Value(({ double t175217 = ({ double t175216 = ({ double t175214 = (num(n3_74232) * 0.9); (t175214 + ({ double t175213 = (0.5 * num(get(q2_74228, NM(370), SITE(110529)))); (t175213 * num(get(q2_74228, NM(245), SITE(110530)))); })); }); (t175216 - num(({ const Value t175215 = get(q2_74228, NM(1966), SITE(110531)); truthy(t175215) ? t175215 : Value(0.0); }))); }); (t175217 * (1.0 - std::exp(((-num(dt_74226)) / 3.0)))); }))); }); set(t175220, NM(1966), t175219, SITE(110532)); t175219; }); });
if (({ Value t175221 = get(q2_74228, NM(174), SITE(110533)); less(t175221, get(q2_74228, NM(1093), SITE(110534)), 1); })) {
{
(void)({ const Value t175222 = null; set(self, NM(3200), t175222, SITE(110535)); t175222; });
(void)({ const double t175223 = (9.0 + (26.0 * num(call(r4_74230, undefined, nullptr, uint32_t(0))))); set(self, NM(3201), Value(t175223), SITE(110536)); t175223; });
}
}
return undefined;
}
// function 76619
Value w12107(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74619 = c.fn->held_()[0]; const Value e_74625 = c.fn->held_()[1];   
return ({ const Value t176614 = self; ({ const Value t176615[] = {K2_74619, e_74625}; invoke(t176614, NM(1155), SITE(111586), t176615, uint32_t(2)); }); });
}
// function 77088
Value w12152(const Call& c) { (void)c;     Value v_74924 = c[0]; 
return Value((num(v_74924) / 100.0));
}
// function 77222
Value w12164(const Call& c) { (void)c;   const Value R6_74979 = c.fn->held_()[0];  Value i_75034 = c[0]; 
return element(get(R6_74979, NM(1511), SITE(112407)), i_75034);
}
// fade 78021
Value w12223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75805 = c[0]; Value f3_75806 = c[1]; 
if (less(a2_75805, Value(0.005), 0)) {
return undefined;
}
Value x_75807 = get(self, NM(7), SITE(113385)); Value was_75808 = get(x_75807, NM(30), SITE(113386));
(void)({ const double t178715 = (num(was_75808) * Jmin(1.0, num(a2_75805))); set(x_75807, NM(30), Value(t178715), SITE(113387)); t178715; });
(void)({ const Value t178716[] = {self}; call(f3_75806, undefined, t178716, uint32_t(1)); });
(void)({ const Value t178717 = was_75808; set(x_75807, NM(30), t178717, SITE(113388)); t178717; });
return undefined;
}
// engineSize 78124
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75851 = c[0]; 
Value i_75852 = ({ const Value t178854[] = {place9_75851}; call(G.engineOf_128, undefined, t178854, uint32_t(1)); }); const Value t178856 = listOf(({ const Value t178855 = element(G.ENGINES_2443, i_75852); truthy(t178855) ? t178855 : listed({Value(4.0), TX(1827)}); })); Value n3_75853 = element(t178856, 0.0); Value k_75854 = element(t178856, 1.0); Value across4_75855 = element(t178856, 2.0); Value bank7_75856 = ((equal(k_75854, TX(1828)) || equal(k_75854, TX(1829))) ? Value((num(n3_75853) / 2.0)) : n3_75853);
return (truthy(({ const Value t178857 = across4_75855; !truthy(t178857) ? t178857 : Value(equal(k_75854, TX(1827))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_75854, TX(1847)) ? listed({Value((0.26 + (0.13 * num(n3_75853)))), Value(0.46)}) : (equal(k_75854, TX(1829)) ? listed({Value((0.3 + (0.12 * num(bank7_75856)))), Value(0.4)}) : (equal(k_75854, TX(17)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_75854, TX(1828)) ? listed({Value((truthy(across4_75855) ? 0.5 : (0.26 + (0.115 * num(bank7_75856))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_75856)))), Value(0.6)}))))));
}
// function 78880
Value w12330(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_76130 = c.fn->held_()[0]; const Value j_76132 = c.fn->held_()[1]; const Value o_76133 = c.fn->held_()[2];  Value p2_76134 = c[0]; 
(void)({ const Value t179717 = p2_76134; ({ const Value t179718[] = {Value((num(get(G23_76130, NM(394), SITE(113926))) - 0.2)), add(Value((0.38 - num(get(G23_76130, NM(61), SITE(113927))))), j_76132), Value(function(w12331, "", 1, {o_76133}, 2))}; invoke(t179717, NM(638), SITE(113928), t179718, uint32_t(3)); }); });
(void)({ const Value t179719 = p2_76134; ({ const Value t179720[] = {listed({listed({add(get(G23_76130, NM(394), SITE(113929)), Value(0.02)), Value((1.18 - num(get(G23_76130, NM(61), SITE(113930)))))}), listed({Value((num(get(G23_76130, NM(394), SITE(113931))) - 0.5)), Value((1.52 - num(get(G23_76130, NM(61), SITE(113932)))))})}), G.INK5_2492, Value(0.05)}; invoke(t179719, NM(117), SITE(113933), t179720, uint32_t(3)); }); });
(void)({ const Value t179721 = p2_76134; ({ const Value t179722[] = {listed({listed({add(get(G23_76130, NM(394), SITE(113934)), Value(0.02)), Value((1.18 - num(get(G23_76130, NM(61), SITE(113935)))))}), listed({Value((num(get(G23_76130, NM(394), SITE(113936))) - 0.5)), Value((1.52 - num(get(G23_76130, NM(61), SITE(113937)))))})}), ({ const Value t179723 = get(o_76133, NM(1232), SITE(113938)); truthy(t179723) ? t179723 : TX(4545); }), Value(0.034)}; invoke(t179721, NM(117), SITE(113939), t179722, uint32_t(3)); }); });
return undefined;
}
// at19 79046
Value f12355(double y_76220, Value x_76215, Value push_76216, double y12_76218, Value near14_76217) { Globals& G = *now_; 
return ({ Value t179923 = add(x_76215, Value((num(push_76216) * Jpow(std::sin((M_PI * num(({ const Value t179922[] = {Value((y_76220 / y12_76218))}; call(G.clamp10_2490, undefined, t179922, uint32_t(1)); })))), 0.7)))); add(t179923, Value((truthy(near14_76217) ? (-0.05) : 0.12))); });
}
// spread 82208
Value w12557(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_77348 = c[0]; Value i_77349 = c[1]; Value k_77350 = c[2]; 
Value a2_77351 = ({ Value t182107 = ({ double t182105 = (num(i_77349) * 0.6180339887); add(Value(t182105), ({ const Value t182104[] = {seed2_77348, Value(966.0), k_77350}; call(G.hash_268, undefined, t182104, uint32_t(3)); })); }); add(t182107, Value((0.07 * (num(({ const Value t182106[] = {seed2_77348, Value(967.0), i_77349}; call(G.hash_268, undefined, t182106, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_77351) - std::floor(num(a2_77351))));
}
// function 87595
Value w12603(const Call& c) { (void)c;     const Value t183100 = listOf(c[0]); Value x_77711 = element(t183100, 0.0); Value y_77712 = element(t183100, 1.0); 
return listed({x_77711, y_77712});
}
// h4 88002
Value f12639(Value q2_77972, Value T6_77967, Value p_77968) { Globals& G = *now_; 
return ({ const Value t183777[] = {({ double t183778 = (num(get(T6_77967, NM(127), SITE(116424))) * 7.0); add(Value(t183778), get(p_77968, NM(532), SITE(116425))); }), Value(double(i32(num(get(T6_77967, NM(522), SITE(116426)))) | i32(0.0))), q2_77972}; call(G.hash_268, undefined, t183777, uint32_t(3)); });
}
Value w12639(const Call& c) { (void)c; const Value T6_77967 = c.fn->held_()[0]; const Value p_77968 = c.fn->held_()[1]; return Value(f12639(c[0], T6_77967, p_77968)); }
// shop 89828
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78817 = c[0]; Value i_78818 = c[1]; Value B14_78819 = c[2]; Value T6_78820 = c[3]; 
const Value t185531 = K2_78817; needObject(t185531); Value c2_78821 = get(t185531, NM(186), SITE(117512)); Value css12_78822 = get(t185531, NM(479), SITE(117513));
(void)({ Value t185536 = ({ const Value t185532 = B14_78819; ({ const Value t185533[] = {Value((-9.4))}; invoke(t185532, NM(481), SITE(117514), t185533, uint32_t(1)); }); }); Value t185537 = ({ const Value t185534 = B14_78819; ({ const Value t185535[] = {Value(0.0)}; invoke(t185534, NM(485), SITE(117515), t185535, uint32_t(1)); }); }); Value t185538 = get(B14_78819, NM(302), SITE(117516)); f536(K2_78817, t185536, t185537, t185538, made(SHAPE(1923), {Value(13.0), Value(2.0), get(i_78818, NM(516), SITE(117517)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t185539 = B14_78819; ({ const Value t185540[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t185541 = T6_78820; ({ const Value t185542[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t185541, NM(887), SITE(117518), t185542, uint32_t(1)); }); })}; invoke(t185539, NM(120), SITE(117519), t185540, uint32_t(5)); }); });
(void)({ const Value t185543 = T6_78820; ({ const Value t185544[] = {B14_78819}; invoke(t185543, NM(647), SITE(117520), t185544, uint32_t(1)); }); });
(void)({ const Value t185545 = c2_78821; invoke(t185545, NM(35), SITE(117521), nullptr, uint32_t(0)); });
(void)({ const Value t185546 = B14_78819; ({ const Value t185547[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t185548 = T6_78820; ({ const Value t185549[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t185548, NM(887), SITE(117522), t185549, uint32_t(1)); }); })}; invoke(t185546, NM(120), SITE(117523), t185547, uint32_t(5)); }); });
(void)({ const Value t185550 = B14_78819; ({ const Value t185551[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t185552 = T6_78820; ({ const Value t185553[] = {(less(get(K2_78817, NM(559), SITE(117524)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t185552, NM(887), SITE(117525), t185553, uint32_t(1)); }); })}; invoke(t185550, NM(509), SITE(117526), t185551, uint32_t(2)); }); });
for (Walk t185554(listed({Value(5.0), Value(7.4)})); t185554.next();) { Value x_78823 = t185554.now();
{
(void)({ const Value t185555 = B14_78819; ({ const Value t185556[] = {x_78823, Value(0.9), Value(1.7), Value(1.3), ({ const Value t185557 = T6_78820; ({ const Value t185558[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t185557, NM(887), SITE(117527), t185558, uint32_t(1)); }); })}; invoke(t185555, NM(120), SITE(117528), t185556, uint32_t(5)); }); });
(void)({ const Value t185559 = B14_78819; ({ const Value t185560[] = {x_78823, Value(0.9), Value(1.7), Value(1.3), ({ const Value t185561 = T6_78820; ({ const Value t185562[] = {Value(0.9)}; invoke(t185561, NM(470), SITE(117529), t185562, uint32_t(1)); }); }), Value(false)}; invoke(t185559, NM(120), SITE(117530), t185560, uint32_t(6)); }); });
(void)({ const Value t185563 = B14_78819; ({ const Value t185564[] = {listed({listed({listed({add(x_78823, Value(0.85)), Value(0.9)}), listed({add(x_78823, Value(0.85)), Value(2.2)})}), listed({listed({x_78823, Value(1.6)}), listed({add(x_78823, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t185563, NM(210), SITE(117531), t185564, uint32_t(3)); }); });
for (Walk t185565(listed({Value(0.0), Value(1.0)})); t185565.next();) { Value s2_78824 = t185565.now();
(void)({ const Value t185566 = B14_78819; ({ const Value t185567[] = {listed({listed({add(x_78823, Value((num(s2_78824) * 1.7))), Value(0.9)}), listed({add(x_78823, Value((num(s2_78824) * 1.7))), Value(2.2)}), listed({add(x_78823, Value((truthy(s2_78824) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_78823, Value((truthy(s2_78824) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t185568 = T6_78820; ({ const Value t185569[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t185568, NM(887), SITE(117532), t185569, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t185566, NM(509), SITE(117533), t185567, uint32_t(4)); }); });
}
(void)({ const Value t185570 = B14_78819; ({ const Value t185571[] = {Value((num(x_78823) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t185572 = T6_78820; ({ const Value t185573[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t185572, NM(887), SITE(117534), t185573, uint32_t(1)); }); })}; invoke(t185570, NM(120), SITE(117535), t185571, uint32_t(5)); }); });
(void)({ const Value t185574 = B14_78819; ({ const Value t185575[] = {add(x_78823, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t185576 = T6_78820; ({ const Value t185577[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t185576, NM(887), SITE(117536), t185577, uint32_t(1)); }); })}; invoke(t185574, NM(120), SITE(117537), t185575, uint32_t(5)); }); });
}
}
(void)({ const Value t185578 = B14_78819; ({ const Value t185579[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t185580 = T6_78820; ({ const Value t185581[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t185580, NM(887), SITE(117538), t185581, uint32_t(1)); }); })}; invoke(t185578, NM(120), SITE(117539), t185579, uint32_t(5)); }); });
(void)({ const Value t185582 = B14_78819; ({ const Value t185583[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t185584 = T6_78820; ({ const Value t185585[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t185584, NM(887), SITE(117540), t185585, uint32_t(1)); }); })}; invoke(t185582, NM(120), SITE(117541), t185583, uint32_t(5)); }); });
(void)({ const Value t185586 = B14_78819; ({ const Value t185587[] = {(truthy(({ const bool t185593 = (Jmod(num(get(i_78818, NM(516), SITE(117544))), 3.0) == 2.0); !t185593 ? Value(t185593) : ({ const Value t185590 = listed({TX(624), TX(1160), TX(1117)}); ({ const Value t185591[] = {({ const Value t185592[] = {get(K2_78817, NM(515), SITE(117545)), get(i_78818, NM(103), SITE(117546))}; call(G.peopleAt_1189, undefined, t185592, uint32_t(2)); })}; invoke(t185590, NM(443), SITE(117547), t185591, uint32_t(1)); }); }); })) ? TX(12495) : ({ const Value t185589 = ({ const Value t185588[] = {get(K2_78817, NM(515), SITE(117542)), get(i_78818, NM(103), SITE(117543)), TX(54)}; call(G.wordAt_1196, undefined, t185588, uint32_t(3)); }); truthy(t185589) ? t185589 : TX(522); })), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t185594[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_78822, undefined, t185594, uint32_t(2)); }), Value(700.0)}; invoke(t185586, NM(39), SITE(117548), t185587, uint32_t(6)); }); });
{ double e_78825 = 0.0;
for (; (e_78825 < 5.0); (e_78825 = (e_78825 + 1.0))) {
{ double q2_78826 = 0.0;
for (; ({ double t185597 = q2_78826; (t185597 < (3.0 - double(i32(e_78825) & i32(1.0)))); }); (q2_78826 = (q2_78826 + 1.0))) {
{
(void)({ const Value t185598 = c2_78821; invoke(t185598, NM(119), SITE(117549), nullptr, uint32_t(0)); });
(void)({ const Value t185599 = c2_78821; ({ const Value t185600[] = {({ const Value t185601 = B14_78819; ({ const Value t185602[] = {Value((12.4 + (e_78825 * 0.32)))}; invoke(t185601, NM(481), SITE(117550), t185602, uint32_t(1)); }); }), ({ const Value t185603 = B14_78819; ({ const Value t185604[] = {Value((0.16 + (q2_78826 * 0.3)))}; invoke(t185603, NM(485), SITE(117551), t185604, uint32_t(1)); }); }), Value((0.15 * num(get(B14_78819, NM(302), SITE(117552))))), Value(0.0), Value(7.0)}; invoke(t185599, NM(275), SITE(117553), t185600, uint32_t(5)); }); });
(void)({ const Value t185608 = ({ const Value t185605[] = {({ const Value t185606 = T6_78820; ({ const Value t185607[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t185606, NM(887), SITE(117554), t185607, uint32_t(1)); }); })}; call(css12_78822, undefined, t185605, uint32_t(1)); }); set(c2_78821, NM(27), t185608, SITE(117555)); t185608; });
(void)({ const Value t185609 = c2_78821; invoke(t185609, NM(204), SITE(117556), nullptr, uint32_t(0)); });
(void)({ const Value t185610 = get(T6_78820, NM(190), SITE(117557)); set(c2_78821, NM(289), t185610, SITE(117558)); t185610; });
(void)({ const double t185611 = 0.6; set(c2_78821, NM(290), Value(t185611), SITE(117559)); t185611; });
(void)({ const Value t185612 = c2_78821; invoke(t185612, NM(291), SITE(117560), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t185617 = ({ const Value t185613 = B14_78819; ({ const Value t185614[] = {Value((-11.4))}; invoke(t185613, NM(481), SITE(117561), t185614, uint32_t(1)); }); }); Value t185618 = ({ const Value t185615 = B14_78819; ({ const Value t185616[] = {Value(0.0)}; invoke(t185615, NM(485), SITE(117562), t185616, uint32_t(1)); }); }); Value t185619 = get(B14_78819, NM(302), SITE(117563)); f535(K2_78817, t185617, t185618, t185619, 7.0, get(i_78818, NM(516), SITE(117564))); });
(void)({ const Value t185620 = c2_78821; invoke(t185620, NM(40), SITE(117565), nullptr, uint32_t(0)); });
return undefined;
}
// saguaro 90057
Value w12875(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78961 = c[0]; 
Value m3_78962 = listed({({ const Value t185882[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk2_2856, undefined, t185882, uint32_t(4)); })}); double n3_78963 = (1.0 + double(i32((num(({ const Value t185883[] = {s2_78961, Value(1.0)}; call(G.hash_268, undefined, t185883, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_78964 = 0.0;
for (; (i_78964 < n3_78963); (i_78964 = (i_78964 + 1.0))) {
{
double d_78965 = (truthy(double(i32(i_78964) & i32(1.0))) ? 1.0 : (-1.0)); double y_78966 = (0.3 + (0.26 * num(({ const Value t185885[] = {s2_78961, Value(i_78964), Value(2.0)}; call(G.hash_268, undefined, t185885, uint32_t(3)); })))); double r4_78967 = (0.1 + (0.05 * num(({ const Value t185886[] = {s2_78961, Value(i_78964), Value(3.0)}; call(G.hash_268, undefined, t185886, uint32_t(3)); })))); double top3_78968 = Jmin(0.94, ((y_78966 + 0.22) + (0.3 * num(({ const Value t185887[] = {s2_78961, Value(i_78964), Value(4.0)}; call(G.hash_268, undefined, t185887, uint32_t(3)); }))))); double w_78969 = 0.031;
(void)({ const Value t185888 = m3_78962; ({ const Value t185889[] = {listed({listed({Value(0.0), Value((y_78966 - w_78969))}), listed({Value(((d_78965 * r4_78967) * 0.7)), Value((y_78966 - w_78969))}), listed({Value((d_78965 * (r4_78967 + w_78969))), Value((y_78966 + 0.06))}), listed({Value((d_78965 * (r4_78967 + w_78969))), Value((top3_78968 - w_78969))}), listed({Value((d_78965 * (r4_78967 + (w_78969 * 0.6)))), Value(top3_78968)}), listed({Value((d_78965 * (r4_78967 - (w_78969 * 0.6)))), Value(top3_78968)}), listed({Value((d_78965 * (r4_78967 - w_78969))), Value((top3_78968 - w_78969))}), listed({Value((d_78965 * (r4_78967 - w_78969))), Value((y_78966 + 0.07))}), listed({Value(((d_78965 * r4_78967) * 0.5)), Value((y_78966 + w_78969))}), listed({Value(0.0), Value((y_78966 + w_78969))})})}; invoke(t185888, NM(2), SITE(117729), t185889, uint32_t(1)); }); });
}
} }
return ({ const Value t185890[] = {m3_78962}; call(G.many_2853, undefined, t185890, uint32_t(1)); });
}
// function 90978
Value w12933(const Call& c) { (void)c;   const double b_79333 = num(c.fn->held_()[0]);  Value a2_79335 = c[0]; 
return listed({listed({a2_79335, Value(0.0)}), listed({a2_79335, Value(b_79333)})});
}
// function 91723
Value w13012(const Call& c) { (void)c;   const Value g_79772 = c.fn->held_()[0];  Value q2_79773 = c[0]; Value h4_79774 = c[1]; Value S44_79775 = c[2]; 
return ({ const Value t188298[] = {q2_79773, h4_79774, S44_79775}; call(g_79772, undefined, t188298, uint32_t(3)); });
}
// function 93922
Value w13177(const Call& c) { (void)c;     Value p_80414 = c[0]; Value q2_80415 = c[1]; 
return Value(({ Value t189389 = element(p_80414, 1.0); (num(t189389) - num(element(q2_80415, 1.0))); }));
}
// function 94033
Value w13188(const Call& c) { (void)c;   const Value c2_80487 = c.fn->held_()[0]; const Value P15_80486 = c.fn->held_()[1];  Value p_80493 = c[0]; 
return ({ const Value t189610 = c2_80487; ({ const Value t189611[] = {({ const Value t189612 = P15_80486; ({ const Value t189613[] = {element(p_80493, 0.0)}; invoke(t189612, NM(481), SITE(119946), t189613, uint32_t(1)); }); }), ({ const Value t189614 = P15_80486; ({ const Value t189615[] = {element(p_80493, 1.0)}; invoke(t189614, NM(485), SITE(119947), t189615, uint32_t(1)); }); })}; invoke(t189610, NM(276), SITE(119948), t189611, uint32_t(2)); }); });
}
// swimmers 95869
Value w13378(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81627 = c[0]; Value q2_81628 = c[1]; Value T6_81629 = c[2]; 
if (!truthy(({ const Value t192665[] = {K2_81627, q2_81628}; call(G.byWater_3021, undefined, t192665, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t192666[] = {K2_81627}; call(G.out5_3023, undefined, t192666, uint32_t(1)); }))) {
return undefined;
}
Value P15_81630 = f419(K2_81627, T6_81629, undefined);
{ double e_81631 = 0.0;
for (; (e_81631 < 3.0); (e_81631 = (e_81631 + 1.0))) {
{
(void)({ const Value t192668 = P15_81630; ({ const Value t192669[] = {Value(((-4.0) + (e_81631 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t192670 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t192670, e_81631); }), Value(false)}; invoke(t192668, NM(488), SITE(121855), t192669, uint32_t(6)); }); });
(void)({ const Value t192671[] = {K2_81627, q2_81628, Value(((-3.0) + (e_81631 * 2.7))), made(SHAPE(1991), {((e_81631 == 1.0) ? TX(1416) : TX(1323)), TX(12911), Value((truthy(double(i32(e_81631) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_81631)}; call(G.one7_3026, undefined, t192671, uint32_t(5)); });
}
} }
(void)({ const Value t192672 = K2_81627; ({ const Value t192673[] = {add(get(q2_81628, NM(103), SITE(121856)), Value(5.0)), get(q2_81628, NM(522), SITE(121857)), ({ const Value t192674[] = {K2_81627, get(q2_81628, NM(532), SITE(121858)), made(SHAPE(1992), {Value(1.0), TX(12912), TX(1416)})}; call(G.kids_1040, undefined, t192674, uint32_t(3)); })}; invoke(t192672, NM(579), SITE(121859), t192673, uint32_t(3)); }); });
(void)({ const Value t192675 = P15_81630; ({ const Value t192676[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t192675, NM(349), SITE(121860), t192676, uint32_t(4)); }); });
(void)({ const Value t192677 = P15_81630; ({ const Value t192678[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t192677, NM(349), SITE(121861), t192678, uint32_t(5)); }); });
return undefined;
}
// arc2 96798
Value f13483(double u_82239, double W9_82225, double vx_82227, double vy_82228) { Globals& G = *now_; 
return ({ const Value t194373[] = {Value(16.0), Value(function(w13484, "", 1, {Value(W9_82225), Value(u_82239), Value(vx_82227), Value(vy_82228)}, 2))}; call(G.ring2_3051, undefined, t194373, uint32_t(2)); });
}
// stick2 97780
Value w13536(const Call& c) { (void)c;     Value x02_82502 = c[0]; Value y02_82503 = c[1]; Value x12_82504 = c[2]; Value y12_82505 = c[3]; Value w0_82506 = c[4]; Value t194884 = c[5]; if (t194884.undef()) t194884 = w0_82506; Value w1_82507 = t194884; 
double d_82508 = ({ const double t194886 = ({ double t194885 = (num(x12_82504) - num(x02_82502)); Jhypot(t194885, (num(y12_82505) - num(y02_82503))); }); truthy(t194886) ? t194886 : 1.0; }); double a2_82509 = ((-(num(y12_82505) - num(y02_82503))) / d_82508); double b_82510 = ((num(x12_82504) - num(x02_82502)) / d_82508);
return listed({listed({add(x02_82502, Value((a2_82509 * num(w0_82506)))), add(y02_82503, Value((b_82510 * num(w0_82506))))}), listed({add(x12_82504, Value((a2_82509 * num(w1_82507)))), add(y12_82505, Value((b_82510 * num(w1_82507))))}), listed({Value((num(x12_82504) - (a2_82509 * num(w1_82507)))), Value((num(y12_82505) - (b_82510 * num(w1_82507))))}), listed({Value((num(x02_82502) - (a2_82509 * num(w0_82506)))), Value((num(y02_82503) - (b_82510 * num(w0_82506))))})});
}
// camel 97860
Value w13547(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82604 = c[0]; 
Value L5_82606 = Value(array()); Value W9_82607 = listed({({ const Value t195003[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_3077, undefined, t195003, uint32_t(6)); })}); double n3_82608 = 5.0;
{ double i_82610 = 0.0;
for (; (i_82610 < n3_82608); (i_82610 = (i_82610 + 1.0))) {
{
double u_82611 = (((i_82610 / (n3_82608 - 1.0)) * 2.0) - 1.0); double x_82612 = (u_82611 * 0.56); double y_82613 = ((0.66 + (0.16 * (1.0 - (u_82611 * u_82611)))) + (0.06 * num(f13548((4.0 + i_82610), s2_82604))));
(void)({ const Value t195005 = W9_82607; ({ const Value t195006[] = {({ const Value t195007[] = {Value(0.05), Value(0.28), Value((x_82612 * 0.5)), Value((y_82613 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_3077, undefined, t195007, uint32_t(6)); }), ({ const Value t195008[] = {Value((x_82612 * 0.5)), Value((y_82613 - 0.2)), Value(x_82612), Value(y_82613), Value(0.02), Value(0.008)}; call(G.stick2_3077, undefined, t195008, uint32_t(6)); })}; invoke(t195005, NM(2), SITE(123252), t195006, uint32_t(2)); }); });
(void)({ const Value t195009 = L5_82606; ({ const Value t195010[] = {({ const Value t195011[] = {Value(({ double t195012 = (num(s2_82604) * 9.0); (t195012 + i_82610); })), Value(x_82612), Value((y_82613 - 0.04)), Value((0.25 + (0.06 * num(f13548((20.0 + i_82610), s2_82604))))), Value((0.2 + (0.06 * num(f13548((30.0 + i_82610), s2_82604)))))}; call(G.cushion2_3079, undefined, t195011, uint32_t(5)); })}; invoke(t195009, NM(2), SITE(123253), t195010, uint32_t(1)); }); });
}
} }
return ({ const Value t195013[] = {({ const Value t195014[] = {L5_82606, W9_82607}; call(G.many2_3076, undefined, t195014, uint32_t(2)); }), G.flat6_3081}; call(G.far4_3080, undefined, t195013, uint32_t(2)); });
}
// thorn 98005
Value w13572(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195172[] = {Value(6.0), G.thorn_3085}; call(G.set6_3075, undefined, t195172, uint32_t(2)); });
}
// some 98274
Value w13612(const Call& c) { (void)c;     Value T6_82856 = c[0]; Value n3_82857 = c[1]; Value a2_82858 = c[2]; Value b_82859 = c[3]; 
return Value(double(i32(num(add(a2_82858, Value(({ Value t195344 = ({ const Value t195342 = T6_82856; ({ const Value t195343[] = {n3_82857}; invoke(t195342, NM(61), SITE(123352), t195343, uint32_t(1)); }); }); (num(t195344) * ((num(b_82859) - num(a2_82858)) + 0.99)); }))))) | i32(0.0)));
}
// ripple 98974
Value w13725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83407 = c[0]; Value x_83408 = c[1]; Value y_83409 = c[2]; Value w_83410 = c[3]; Value t196690 = c[4]; if (t196690.undef()) t196690 = Value(3.0); Value n3_83411 = t196690; 
const Value t196691 = K2_83407; needObject(t196691); Value c2_83412 = get(t196691, NM(186), SITE(124206));
(void)({ const Value t196694 = ({ const Value t196692 = K2_83407; ({ const Value t196693[] = {G.WHITE12_3107, Value((0.35 * (0.3 + (0.7 * num(get(get(K2_83407, NM(207), SITE(124207)), NM(502), SITE(124208)))))))}; invoke(t196692, NM(479), SITE(124209), t196693, uint32_t(2)); }); }); set(c2_83412, NM(289), t196694, SITE(124210)); t196694; });
(void)({ const double t196695 = 0.8; set(c2_83412, NM(290), Value(t196695), SITE(124211)); t196695; });
(void)({ const Value t196696 = c2_83412; invoke(t196696, NM(119), SITE(124212), nullptr, uint32_t(0)); });
{ double e_83413 = 0.0;
for (; less(Value(e_83413), n3_83411, 0); (e_83413 = (e_83413 + 1.0))) {
{
Value u_83414 = ({ Value t196698 = get(K2_83407, NM(507), SITE(124213)); f379(t196698, 0.3, e_83413, n3_83411, undefined); });
(void)({ const Value t196699 = c2_83412; ({ const Value t196700[] = {Value((num(x_83408) - (num(w_83410) * num(add(Value(0.6), u_83414))))), add(y_83409, Value((num(u_83414) * 3.0)))}; invoke(t196699, NM(326), SITE(124214), t196700, uint32_t(2)); }); });
(void)({ const Value t196701 = c2_83412; ({ const Value t196702[] = {add(x_83408, Value((num(w_83410) * num(add(Value(0.6), u_83414))))), add(y_83409, Value((num(u_83414) * 3.0)))}; invoke(t196701, NM(276), SITE(124215), t196702, uint32_t(2)); }); });
}
} }
(void)({ const Value t196703 = c2_83412; invoke(t196703, NM(291), SITE(124216), nullptr, uint32_t(0)); });
return undefined;
}
// function 98996
Value w13727(const Call& c) { (void)c;   const double k_83419 = num(c.fn->held_()[0]);  Value q2_83425 = c[0]; 
return (({ double t196741 = std::fabs((num(element(q2_83425, 0.0)) - k_83419)); (t196741 < (num(element(q2_83425, 2.0)) * 0.5)); }) ? ({ Value t196740 = element(q2_83425, 1.0); add(t196740, Value(({ double t196739 = ((num(element(q2_83425, 2.0)) * 0.8) * 0.9); (t196739 * std::sqrt((1.0 - Jpow(({ double t196738 = (num(element(q2_83425, 0.0)) - k_83419); (t196738 / num(element(q2_83425, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// arm3 99009
Value f13731(double x_83438, double y_83439, Value a2_83440, double L5_83441, double t_83442, double d_83443, Value P15_83431, Value bark2_83434, Value T6_83430, Value ends4_83436) { 
double X_83444 = (x_83438 + (std::sin(num(a2_83440)) * L5_83441)); double Y_83445 = (y_83439 + (std::cos(num(a2_83440)) * L5_83441));
(void)({ const Value t196794 = P15_83431; ({ const Value t196795[] = {listed({listed({Value((x_83438 - t_83442)), Value((y_83439 - 0.2))}), listed({Value((x_83438 + t_83442)), Value((y_83439 - 0.2))}), listed({Value((X_83444 + (t_83442 * 0.45))), Value(Y_83445)}), listed({Value((X_83444 - (t_83442 * 0.45))), Value(Y_83445)})}), bark2_83434, Value(false)}; invoke(t196794, NM(487), SITE(124269), t196795, uint32_t(3)); }); });
(void)({ const Value t196796 = P15_83431; ({ const Value t196797[] = {listed({listed({listed({Value((x_83438 - t_83442)), Value(y_83439)}), listed({Value((X_83444 - (t_83442 * 0.45))), Value(Y_83445)})}), listed({listed({Value((x_83438 + t_83442)), Value(y_83439)}), listed({Value((X_83444 + (t_83442 * 0.45))), Value(Y_83445)})})}), get(T6_83430, NM(49), SITE(124270)), Value(0.7)}; invoke(t196796, NM(210), SITE(124271), t196797, uint32_t(3)); }); });
(void)({ const Value t196798 = ends4_83436; ({ const Value t196799[] = {listed({Value(X_83444), Value(Y_83445)})}; invoke(t196798, NM(2), SITE(124272), t196799, uint32_t(1)); }); });
if (truthy(d_83443)) {
for (Walk t196800(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t196800.next();) { Value e_83446 = t196800.now();
(void)f13731(X_83444, (Y_83445 - 0.05), Value(({ double t196803 = (num(a2_83440) * 0.7); (t196803 + (num(e_83446) * (0.55 + (0.2 * num(({ const Value t196801 = T6_83430; ({ const Value t196802[] = {lengthOf(ends4_83436, SITE(124273))}; invoke(t196801, NM(61), SITE(124274), t196802, uint32_t(1)); }); })))))); })), (L5_83441 * 0.56), (t_83442 * 0.46), (d_83443 - 1.0), P15_83431, bark2_83434, T6_83430, ends4_83436);
}
}
return undefined;
}
// function 99081
Value w13742(const Call& c) { (void)c;   const Value T6_83475 = c.fn->held_()[0]; const Value K2_83473 = c.fn->held_()[1]; const Value i_83474 = c.fn->held_()[2];   
return f13739(listed({listed({TX(1607), Value((-27.0)), Value(1.0)}), listed({TX(1608), Value((-22.0)), Value(1.0)}), listed({TX(1794), Value(22.0), Value((-1.0))}), listed({TX(1794), Value(25.0), Value((-1.0))}), listed({TX(1794), Value(29.0), Value((-1.0))}), listed({TX(13043), Value(12.0), Value((-1.0))}), listed({TX(13043), Value(14.5), Value((-1.0))}), listed({TX(1793), Value(36.0), Value((-1.0))}), listed({TX(13042), Value((-13.0)), Value(1.0)}), listed({TX(13042), Value((-10.0)), Value(1.0)}), listed({TX(1332), Value(3.0), Value(1.0)}), listed({TX(1334), Value((-38.0)), Value(1.0)})}), T6_83475, K2_83473, i_83474);
}
// tuft3 100361
Value w13850(const Call& c) { (void)c;     Value S44_84043 = c[0]; Value x_84044 = c[1]; Value y_84045 = c[2]; 
return ({ const Value t198717 = get(S44_84043, NM(887), SITE(125575)); ({ const Value t198718[] = {listed({listed({Value((num(x_84044) - 0.16)), y_84045}), listed({Value((num(x_84044) - 0.3)), add(y_84045, Value(0.3))}), listed({Value((num(x_84044) - 0.08)), add(y_84045, Value(0.22))}), listed({x_84044, add(y_84045, Value(0.42))}), listed({add(x_84044, Value(0.1)), add(y_84045, Value(0.22))}), listed({add(x_84044, Value(0.3)), add(y_84045, Value(0.3))}), listed({add(x_84044, Value(0.16)), y_84045})}), ({ const Value t198719 = S44_84043; ({ const Value t198720[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t198719, NM(484), SITE(125576), t198720, uint32_t(1)); }); }), Value(false)}; invoke(t198717, NM(487), SITE(125577), t198718, uint32_t(3)); }); });
}
// cloth 100418
Value w13860(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84070 = c[0]; 
const Value t198806 = S44_84070; needObject(t198806); Value P15_84071 = get(t198806, NM(887), SITE(125617));
(void)({ const Value t198807 = P15_84071; ({ const Value t198808[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S44_84070, NM(53), SITE(125618)), get(S44_84070, NM(407), SITE(125619))}; invoke(t198807, NM(210), SITE(125620), t198808, uint32_t(3)); }); });
(void)({ const Value t198809 = S44_84070; ({ const Value t198810[] = {Value(function(w13861, "", 0, {S44_84070}, 2))}; invoke(t198809, NM(233), SITE(125621), t198810, uint32_t(1)); }); });
(void)({ const Value t198811[] = {S44_84070, Value(2.6)}; call(G.seller_3174, undefined, t198811, uint32_t(2)); });
(void)({ const Value t198812[] = {S44_84070, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_3175, undefined, t198812, uint32_t(2)); });
(void)({ const Value t198813 = S44_84070; ({ const Value t198814[] = {Value(0.0), Value(2.3)}; invoke(t198813, NM(1672), SITE(125622), t198814, uint32_t(2)); }); });
return undefined;
}
// function 100578
Value w13886(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84151 = c.fn->held_()[0]; const Value P15_84152 = c.fn->held_()[1]; const Value mat5_84153 = c.fn->held_()[2];   
{ double e_84155 = 0.0;
for (; (e_84155 < 5.0); (e_84155 = (e_84155 + 1.0))) {
{
double x_84156 = ((-1.7) + (e_84155 * 0.82)); Value q2_84157 = ({ Value t199087 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t199087, Jmod(double(i32(num(({ double t199086 = e_84155; add(Value(t199086), get(S44_84151, NM(532), SITE(125796))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t199088 = P15_84152; ({ const Value t199089[] = {Value(x_84156), Value(1.68), Value(0.32), ({ const Value t199090[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_84153, undefined, t199090, uint32_t(1)); })}; invoke(t199088, NM(349), SITE(125797), t199089, uint32_t(4)); }); });
(void)({ const Value t199091 = P15_84152; ({ const Value t199092[] = {Value(x_84156), Value(1.68), Value(0.2), ({ const Value t199093[] = {q2_84157}; call(mat5_84153, undefined, t199093, uint32_t(1)); }), Value(false)}; invoke(t199091, NM(349), SITE(125798), t199092, uint32_t(5)); }); });
(void)({ const Value t199094 = P15_84152; ({ const Value t199095[] = {Value(x_84156), Value(1.68), Value(0.09), ({ const Value t199096[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_84153, undefined, t199096, uint32_t(1)); }), Value(false)}; invoke(t199094, NM(349), SITE(125799), t199095, uint32_t(5)); }); });
}
} }
(void)({ const Value t199097[] = {S44_84151, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_3165, undefined, t199097, uint32_t(4)); });
{ double e_84158 = 0.0;
for (; (e_84158 < 6.0); (e_84158 = (e_84158 + 1.0))) {
{
double x_84159 = ((-1.6) + (e_84158 * 0.62)); double k_84160 = Jmod(num(({ double t199099 = e_84158; add(Value(t199099), get(S44_84151, NM(532), SITE(125800))); })), 3.0);
if ((k_84160 == 0.0)) { (void)({ const Value t199100 = P15_84152; ({ const Value t199101[] = {listed({listed({Value((x_84159 - 0.14)), Value(0.7)}), listed({Value((x_84159 - 0.1)), Value(1.16)}), listed({Value((x_84159 + 0.1)), Value(1.16)}), listed({Value((x_84159 + 0.14)), Value(0.7)})}), ({ const Value t199102[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_84153, undefined, t199102, uint32_t(1)); })}; invoke(t199100, NM(487), SITE(125801), t199101, uint32_t(2)); }); });
 } else { if ((k_84160 == 1.0)) { (void)({ const Value t199103 = P15_84152; ({ const Value t199104[] = {listed({listed({listed({Value((x_84159 - 0.14)), Value(0.7)}), listed({Value((x_84159 - 0.12)), Value(0.94)}), listed({Value((x_84159 + 0.1)), Value(0.96)}), listed({Value((x_84159 + 0.1)), Value(0.7)})}), listed({listed({Value((x_84159 + 0.08)), Value(0.95)}), listed({Value((x_84159 + 0.16)), Value(1.24)})})}), ({ const Value t199105[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_84153, undefined, t199105, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S44_84151, NM(302), SITE(125802))))))}; invoke(t199103, NM(210), SITE(125803), t199104, uint32_t(3)); }); });
 } else { (void)f3068(S44_84151, x_84159, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f3068(S44_84151, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f3068(S44_84151, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// neonText2 100957
Value w13932(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84322 = c[0]; Value P15_84323 = c[1]; Value t_84324 = c[2]; Value a2_84325 = c[3]; Value b_84326 = c[4]; Value h4_84327 = c[5]; Value col_84328 = c[6]; Value t199545 = c[7]; if (t199545.undef()) t199545 = Value(1.0); Value on14_84329 = t199545; Value t199546 = c[8]; if (t199546.undef()) t199546 = TX(11); Value al_84330 = t199546; 
double n3_84331 = (num(get(get(K2_84322, NM(207), SITE(126072)), NM(65), SITE(126073))) * num(on14_84329)); const Value t199547 = K2_84322; needObject(t199547); Value c2_84332 = get(t199547, NM(186), SITE(126074));
if (((num(h4_84327) * num(get(P15_84323, NM(302), SITE(126075)))) < 3.4)) {
return undefined;
}
(void)({ const Value t199550 = ({ const Value t199548 = K2_84322; ({ const Value t199549[] = {Value((num(h4_84327) * num(get(P15_84323, NM(302), SITE(126076))))), Value(700.0)}; invoke(t199548, NM(514), SITE(126077), t199549, uint32_t(2)); }); }); set(c2_84332, NM(26), t199550, SITE(126078)); t199550; });
(void)({ const Value t199551 = al_84330; set(c2_84332, NM(31), t199551, SITE(126079)); t199551; });
Value q2_84333 = ({ const Value t199552[] = {Value(n3_84331), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t199552, uint32_t(3)); });
if ((n3_84331 > 0.02)) {
{
(void)({ const Value t199555 = ({ const Value t199553 = K2_84322; ({ const Value t199554[] = {col_84328, Value((0.3 * n3_84331))}; invoke(t199553, NM(479), SITE(126080), t199554, uint32_t(2)); }); }); set(c2_84332, NM(289), t199555, SITE(126081)); t199555; });
(void)({ const double t199556 = 3.0; set(c2_84332, NM(290), Value(t199556), SITE(126082)); t199556; });
(void)({ const Value t199557 = c2_84332; ({ const Value t199558[] = {t_84324, ({ const Value t199559 = P15_84323; ({ const Value t199560[] = {a2_84325}; invoke(t199559, NM(481), SITE(126083), t199560, uint32_t(1)); }); }), ({ const Value t199561 = P15_84323; ({ const Value t199562[] = {b_84326}; invoke(t199561, NM(485), SITE(126084), t199562, uint32_t(1)); }); })}; invoke(t199557, NM(1896), SITE(126085), t199558, uint32_t(3)); }); });
}
}
(void)({ const Value t199575 = ({ const Value t199563 = K2_84322; ({ const Value t199564[] = {({ const Value t199565 = K2_84322; ({ const Value t199566[] = {({ const Value t199567 = K2_84322; ({ const Value t199568[] = {({ const Value t199569 = get(K2_84322, NM(207), SITE(126086)); ({ const Value t199570[] = {({ const Value t199571 = K2_84322; ({ const Value t199572[] = {col_84328, G.WHITE14_3186, Value(0.3)}; invoke(t199571, NM(480), SITE(126087), t199572, uint32_t(3)); }); })}; invoke(t199569, NM(193), SITE(126088), t199570, uint32_t(1)); }); }), get(get(K2_84322, NM(207), SITE(126089)), NM(104), SITE(126090)), Value(0.15)}; invoke(t199567, NM(480), SITE(126091), t199568, uint32_t(3)); }); }), ({ const Value t199573 = K2_84322; ({ const Value t199574[] = {col_84328, G.WHITE14_3186, Value(0.45)}; invoke(t199573, NM(480), SITE(126092), t199574, uint32_t(3)); }); }), q2_84333}; invoke(t199565, NM(480), SITE(126093), t199566, uint32_t(3)); }); }), Value((1.0 - ((num(q2_84333) * 0.7) * (1.0 - n3_84331))))}; invoke(t199563, NM(479), SITE(126094), t199564, uint32_t(2)); }); }); set(c2_84332, NM(27), t199575, SITE(126095)); t199575; });
(void)({ const Value t199576 = c2_84332; ({ const Value t199577[] = {t_84324, ({ const Value t199578 = P15_84323; ({ const Value t199579[] = {a2_84325}; invoke(t199578, NM(481), SITE(126096), t199579, uint32_t(1)); }); }), ({ const Value t199580 = P15_84323; ({ const Value t199581[] = {b_84326}; invoke(t199580, NM(485), SITE(126097), t199581, uint32_t(1)); }); })}; invoke(t199576, NM(33), SITE(126098), t199577, uint32_t(3)); }); });
(void)({ const Value t199582 = TX(13); set(c2_84332, NM(31), t199582, SITE(126099)); t199582; });
(void)({ const double t199583 = 1.0; set(c2_84332, NM(290), Value(t199583), SITE(126100)); t199583; });
return undefined;
}
// frond 101019
Value w13943(const Call& c) { Globals& G = *now_; (void)c;     Value x_84385 = c[0]; Value y_84386 = c[1]; Value a2_84387 = c[2]; Value len3_84388 = c[3]; Value drop4_84389 = c[4]; Value w_84390 = c[5]; Value t199633 = c[6]; if (t199633.undef()) t199633 = Value(4.0); Value cut3_84391 = t199633; 
Value up6_84392 = Value(array()); Value lo_84393 = Value(array()); double n3_84394 = (truthy(G.FINE2_3207) ? 7.0 : 3.0);
{ double i_84395 = 0.0;
for (; (i_84395 <= n3_84394); (i_84395 = (i_84395 + 1.0))) {
{
double u_84396 = (i_84395 / n3_84394); Value px3_84397 = add(x_84385, Value(((std::cos(num(a2_84387)) * num(len3_84388)) * u_84396))); double py2_84398 = ({ Value t199635 = add(y_84386, Value(((std::sin(num(a2_84387)) * num(len3_84388)) * u_84396))); (num(t199635) - ((num(drop4_84389) * u_84396) * u_84396)); }); double k_84399 = (num(w_84390) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_84396 * 0.95))))));
(void)({ const Value t199636 = up6_84392; ({ const Value t199637[] = {listed({px3_84397, Value((py2_84398 + (k_84399 * 0.35)))})}; invoke(t199636, NM(2), SITE(126113), t199637, uint32_t(1)); }); });
(void)({ const Value t199638 = lo_84393; ({ const Value t199639[] = {listed({px3_84397, Value((py2_84398 - (k_84399 * (truthy(({ const Value t199640 = cut3_84391; !truthy(t199640) ? t199640 : Value(Jmod(i_84395, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t199638, NM(2), SITE(126114), t199639, uint32_t(1)); }); });
}
} }
return ({ Arr* t199641 = array(2); spread(t199641, up6_84392); spread(t199641, ({ const Value t199642 = lo_84393; invoke(t199642, NM(59), SITE(126115), nullptr, uint32_t(0)); })); Value{t199641}; });
}
// bay 102405
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84992 = c[0]; Value i_84993 = c[1]; Value T6_84994 = c[2]; 
const Value t201122 = K2_84992; needObject(t201122); Value c2_84995 = get(t201122, NM(186), SITE(126961)); Value css12_84996 = get(t201122, NM(479), SITE(126962)); Value mixc18_84997 = get(t201122, NM(480), SITE(126963)); Value L5_84998 = get(t201122, NM(207), SITE(126964)); const Value t201123 = T6_84994; needObject(t201123); Value r4_84999 = get(t201123, NM(61), SITE(126965)); double m3_85000 = Jmax(num(get(T6_84994, NM(302), SITE(126966))), 0.1); double y_85001 = ({ Value t201126 = add(get(K2_84992, NM(867), SITE(126967)), Value(1.2)); Jmax(num(t201126), num(({ const Value t201124 = K2_84992; ({ const Value t201125[] = {Value(4.0), get(i_84993, NM(522), SITE(126968))}; invoke(t201124, NM(524), SITE(126969), t201125, uint32_t(2)); }); }))); }); Value P15_85002 = ({ const Value t201127[] = {K2_84992, get(T6_84994, NM(481), SITE(126970)), Value(y_85001), Value(m3_85000), get(T6_84994, NM(49), SITE(126971))}; call(G.pen5_3196, undefined, t201127, uint32_t(5)); }); Value n3_85003 = get(L5_84998, NM(65), SITE(126972)); Value body3_85004 = ({ const Value t201128[] = {({ const Value t201129[] = {({ const Value t201130[] = {({ const Value t201131 = K2_84992; ({ const Value t201132[] = {get(i_84993, NM(522), SITE(126973))}; invoke(t201131, NM(372), SITE(126974), t201132, uint32_t(1)); }); }), get(L5_84998, NM(506), SITE(126975)), Value(0.35)}; call(mixc18_84997, undefined, t201130, uint32_t(3)); }), (less(get(L5_84998, NM(502), SITE(126977)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L5_84998, NM(104), SITE(126976))), Value(0.4)}; call(mixc18_84997, undefined, t201129, uint32_t(3)); })}; call(css12_84996, undefined, t201128, uint32_t(1)); });
(void)({ const double t201133 = 0.7; set(c2_84995, NM(290), Value(t201133), SITE(126978)); t201133; });
if (less(n3_85003, Value(0.05), 1)) {
{
(void)({ const Value t201134 = c2_84995; invoke(t201134, NM(35), SITE(126979), nullptr, uint32_t(0)); });
(void)({ const Value t201135 = c2_84995; ({ const Value t201136[] = {get(T6_84994, NM(481), SITE(126980)), Value(y_85001)}; invoke(t201135, NM(187), SITE(126981), t201136, uint32_t(2)); }); });
(void)({ const Value t201137 = c2_84995; ({ const Value t201138[] = {Value(1.0), Value(0.25)}; invoke(t201137, NM(188), SITE(126982), t201138, uint32_t(2)); }); });
(void)({ const Value t201139[] = {K2_84992, Value(0.0), Value(0.0), Value((1500.0 * m3_85000)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_85003)))}; call(G.glow3_3197, undefined, t201139, uint32_t(6)); });
(void)({ const Value t201140 = c2_84995; invoke(t201140, NM(40), SITE(126983), nullptr, uint32_t(0)); });
}
}
Value win3_85005 = Value(array());
{ double j_85006 = 0.0;
for (; (j_85006 < 34.0); (j_85006 = (j_85006 + 1.0))) {
{
double a2_85007 = ({ double t201143 = ((j_85006 - 17.0) * 42.0); (t201143 + (24.0 * num(({ const Value t201142[] = {Value(1.0), Value(j_85006)}; call(r4_84999, undefined, t201142, uint32_t(2)); })))); }); double mid6_85008 = Jmax(0.0, (1.0 - (std::fabs((j_85006 - 20.0)) / 12.0))); double h4_85009 = ({ double t201146 = (14.0 + (24.0 * num(({ const Value t201144[] = {Value(2.0), Value(j_85006)}; call(r4_84999, undefined, t201144, uint32_t(2)); })))); (t201146 + ((90.0 * mid6_85008) * Jpow(num(({ const Value t201145[] = {Value(3.0), Value(j_85006)}; call(r4_84999, undefined, t201145, uint32_t(2)); })), 2.0))); }); double w_85010 = (20.0 + (22.0 * num(({ const Value t201147[] = {Value(4.0), Value(j_85006)}; call(r4_84999, undefined, t201147, uint32_t(2)); }))));
(void)({ const Value t201148 = P15_85002; ({ const Value t201149[] = {Value(a2_85007), Value((-8.0)), Value(w_85010), Value((h4_85009 + 8.0)), body3_85004, Value((m3_85000 > 0.14))}; invoke(t201148, NM(488), SITE(126984), t201149, uint32_t(6)); }); });
{ double e_85011 = 0.0;
for (; (e_85011 < 3.0); (e_85011 = (e_85011 + 1.0))) {
(void)({ const Value t201151 = win3_85005; ({ const Value t201152[] = {listed({Value((a2_85007 + (w_85010 * num(({ const Value t201153[] = {Value((20.0 + e_85011)), Value(j_85006)}; call(r4_84999, undefined, t201153, uint32_t(2)); }))))), Value((h4_85009 * num(({ const Value t201154[] = {Value((30.0 + e_85011)), Value(j_85006)}; call(r4_84999, undefined, t201154, uint32_t(2)); })))), ({ const Value t201155[] = {Value((40.0 + e_85011)), Value(j_85006)}; call(r4_84999, undefined, t201155, uint32_t(2)); })})}; invoke(t201151, NM(2), SITE(126985), t201152, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t201156 = c2_84995; invoke(t201156, NM(119), SITE(126986), nullptr, uint32_t(0)); });
(void)({ const Value t201157 = c2_84995; ({ const Value t201158[] = {({ const Value t201159 = P15_85002; ({ const Value t201160[] = {Value((-560.0))}; invoke(t201159, NM(481), SITE(126987), t201160, uint32_t(1)); }); }), ({ const Value t201161 = P15_85002; ({ const Value t201162[] = {Value(58.0)}; invoke(t201161, NM(485), SITE(126988), t201162, uint32_t(1)); }); }), Value((56.0 * m3_85000)), Value(0.0), Value(G.TAU41_3185)}; invoke(t201157, NM(275), SITE(126989), t201158, uint32_t(5)); }); });
(void)({ const Value t201166 = (less(n3_85003, Value(0.2), 1) ? ({ const Value t201163[] = {({ Value t201165 = G.NEON3_3191; element(t201165, ({ Value t201164 = G.COLS4_3192; element(t201164, Jmod(std::floor((num(get(K2_84992, NM(507), SITE(126990))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_85003)))}; call(css12_84996, undefined, t201163, uint32_t(2)); }) : get(T6_84994, NM(49), SITE(126991))); set(c2_84995, NM(289), t201166, SITE(126992)); t201166; });
(void)({ const Value t201167 = c2_84995; invoke(t201167, NM(291), SITE(126993), nullptr, uint32_t(0)); });
if (less(n3_85003, Value(0.1), 1)) {
{
for (Walk t201168(win3_85005); t201168.next();) { const Value t201169 = listOf(t201168.now()); Value a2_85012 = element(t201169, 0.0); Value b_85013 = element(t201169, 1.0); Value q2_85014 = element(t201169, 2.0);
{
(void)({ const Value t201174 = ({ const Value t201170[] = {(less(q2_85014, Value(0.16), 0) ? ({ const Value t201173 = ({ Value t201172 = G.NEON3_3191; element(t201172, ({ Value t201171 = G.COLS4_3192; element(t201171, double(i32((num(q2_85014) * 40.0)) | i32(0.0))); })); }); truthy(t201173) ? t201173 : G.WARM15_3187; }) : G.WARM15_3187), Value((0.85 * num(n3_85003)))}; call(css12_84996, undefined, t201170, uint32_t(2)); }); set(c2_84995, NM(27), t201174, SITE(126994)); t201174; });
(void)({ const Value t201175 = c2_84995; ({ const Value t201176[] = {({ const Value t201177 = P15_85002; ({ const Value t201178[] = {a2_85012}; invoke(t201177, NM(481), SITE(126995), t201178, uint32_t(1)); }); }), ({ const Value t201179 = P15_85002; ({ const Value t201180[] = {b_85013}; invoke(t201179, NM(485), SITE(126996), t201180, uint32_t(1)); }); }), Value((less(q2_85014, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t201175, NM(46), SITE(126997), t201176, uint32_t(4)); }); });
}
}
{ double j_85015 = 0.0;
for (; (j_85015 < 26.0); (j_85015 = (j_85015 + 1.0))) {
{
Value x_85016 = ({ const Value t201182 = P15_85002; ({ const Value t201183[] = {Value(({ double t201185 = ((j_85015 - 13.0) * 56.0); (t201185 + (20.0 * num(({ const Value t201184[] = {Value(50.0), Value(j_85015)}; call(r4_84999, undefined, t201184, uint32_t(2)); })))); }))}; invoke(t201182, NM(481), SITE(126998), t201183, uint32_t(1)); }); }); double l_85017 = (5.0 + (12.0 * num(({ const Value t201186[] = {Value(51.0), Value(j_85015)}; call(r4_84999, undefined, t201186, uint32_t(2)); }))));
(void)({ const Value t201192 = ({ const Value t201187[] = {(less(({ const Value t201191[] = {Value(52.0), Value(j_85015)}; call(r4_84999, undefined, t201191, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t201190 = G.NEON3_3191; element(t201190, ({ Value t201189 = G.COLS4_3192; element(t201189, double(i32((num(({ const Value t201188[] = {Value(53.0), Value(j_85015)}; call(r4_84999, undefined, t201188, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM15_3187), Value((0.28 * num(n3_85003)))}; call(css12_84996, undefined, t201187, uint32_t(2)); }); set(c2_84995, NM(27), t201192, SITE(126999)); t201192; });
(void)({ const Value t201193 = c2_84995; ({ const Value t201194[] = {add(x_85016, Value((std::sin(({ double t201195 = (num(get(K2_84992, NM(507), SITE(127000))) * 1.3); (t201195 + j_85015); })) * 0.6))), Value((y_85001 + 1.0)), Value(1.2), Value(l_85017)}; invoke(t201193, NM(46), SITE(127001), t201194, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// rear 102701
Value w14057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85211 = c[0]; Value k_85212 = c[1]; Value f3_85213 = c[2]; 
Value h4_85214 = ({ Value t201807 = G.BIKES_3259; element(t201807, Jmod(num(k_85212), 7.0)); }); Value q2_85215 = ({ const Value t201808 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t201809[] = {Value(function(w14058, "", 1, {h4_85214}, 2))}; invoke(t201808, NM(16), SITE(127390), t201809, uint32_t(1)); }); }); double g_85216 = ((Jmod((num(k_85212) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t201810 = P15_85211; ({ const Value t201811[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t201812[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_85213, undefined, t201812, uint32_t(1)); })}; invoke(t201810, NM(488), SITE(127391), t201811, uint32_t(5)); }); });
(void)({ const Value t201813 = P15_85211; ({ const Value t201814[] = {listed({listed({listed({Value(((-0.3) + g_85216)), Value(1.03)}), listed({Value((0.32 + g_85216)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t201815[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_85213, undefined, t201815, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P15_85211, NM(302), SITE(127392))))))}; invoke(t201813, NM(210), SITE(127393), t201814, uint32_t(3)); }); });
for (Walk t201816(listed({Value((-1.0)), Value(1.0)})); t201816.next();) { Value d_85218 = t201816.now();
(void)({ const Value t201817 = P15_85211; ({ const Value t201818[] = {Value(((num(d_85218) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t201819[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_85213, undefined, t201819, uint32_t(1)); })}; invoke(t201817, NM(488), SITE(127394), t201818, uint32_t(5)); }); });
}
(void)({ const Value t201820 = P15_85211; ({ const Value t201821[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t201822[] = {q2_85215}; call(f3_85213, undefined, t201822, uint32_t(1)); })}; invoke(t201820, NM(487), SITE(127395), t201821, uint32_t(2)); }); });
(void)({ const Value t201823 = P15_85211; ({ const Value t201824[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t201825[] = {q2_85215}; call(f3_85213, undefined, t201825, uint32_t(1)); })}; invoke(t201823, NM(487), SITE(127396), t201824, uint32_t(2)); }); });
(void)({ const Value t201826 = P15_85211; ({ const Value t201827[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t201828[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_85213, undefined, t201828, uint32_t(1)); })}; invoke(t201826, NM(487), SITE(127397), t201827, uint32_t(2)); }); });
(void)({ const Value t201829 = P15_85211; ({ const Value t201830[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t201831[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_85213, undefined, t201831, uint32_t(1)); }), Value(false)}; invoke(t201829, NM(488), SITE(127398), t201830, uint32_t(6)); }); });
(void)({ const Value t201832 = P15_85211; ({ const Value t201833[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t201834[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_85213, undefined, t201834, uint32_t(1)); })}; invoke(t201832, NM(488), SITE(127399), t201833, uint32_t(5)); }); });
(void)({ const Value t201835 = P15_85211; ({ const Value t201836[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t201837[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_85213, undefined, t201837, uint32_t(1)); })}; invoke(t201835, NM(488), SITE(127400), t201836, uint32_t(5)); }); });
return undefined;
}
// B3 103548
Value w14115(const Call& c) { (void)c;     Value w_85686 = c[0]; Value d_85687 = c[1]; Value h4_85688 = c[2]; Value m3_85689 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_85686, d_85687, h4_85688}), m3_85689});
}
// floatvillage 104282
Value w14139(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85799 = c[0]; Value i_85800 = c[1]; Value T6_85801 = c[2]; 
const Value t203343 = T6_85801; needObject(t203343); Value r4_85802 = get(t203343, NM(61), SITE(128464)); Value y_85803 = ({ const Value t203344 = K2_85799; ({ const Value t203345[] = {Value(0.0), get(i_85800, NM(522), SITE(128465))}; invoke(t203344, NM(524), SITE(128466), t203345, uint32_t(2)); }); }); Value P15_85804 = ({ const Value t203346[] = {K2_85799, get(T6_85801, NM(481), SITE(128467)), y_85803, get(T6_85801, NM(302), SITE(128468)), get(T6_85801, NM(49), SITE(128469))}; call(G.pen5_3196, undefined, t203346, uint32_t(5)); }); const Value t203347 = K2_85799; needObject(t203347); Value c2_85805 = get(t203347, NM(186), SITE(128470)); Value L5_85806 = get(t203347, NM(207), SITE(128471)); double n3_85807 = (5.0 + double(i32((num(({ const Value t203348[] = {Value(1.0)}; call(r4_85802, undefined, t203348, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_85808 = Value(array());
(void)({ const double t203349 = 0.9; set(c2_85805, NM(290), Value(t203349), SITE(128472)); t203349; });
double a2_85809 = ((-n3_85807) * 5.4);
{ double j_85813 = 0.0;
for (; (j_85813 < n3_85807); (j_85813 = (j_85813 + 1.0))) {
{
double w_85814 = (6.0 + (3.0 * num(({ const Value t203351[] = {Value((10.0 + j_85813))}; call(r4_85802, undefined, t203351, uint32_t(1)); })))); bool school3_85815 = ({ double t203353 = j_85813; (t203353 == double(i32((num(({ const Value t203352[] = {Value(2.0)}; call(r4_85802, undefined, t203352, uint32_t(1)); })) * n3_85807)) | i32(0.0))); }); double h4_85816 = (school3_85815 ? 3.0 : (2.3 + (0.4 * num(({ const Value t203354[] = {Value((20.0 + j_85813))}; call(r4_85802, undefined, t203354, uint32_t(1)); }))))); Value wall6_85817 = ({ const Value t203355 = T6_85801; ({ const Value t203356[] = {(school3_85815 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t203358 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t203358, double(i32((num(({ const Value t203357[] = {Value((30.0 + j_85813))}; call(r4_85802, undefined, t203357, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t203355, NM(484), SITE(128473), t203356, uint32_t(1)); }); }); double W9_85818 = (school3_85815 ? 11.0 : w_85814);
(void)({ const Value t203359[] = {K2_85799, ({ const Value t203360 = P15_85804; ({ const Value t203361[] = {Value((a2_85809 + (W9_85818 / 2.0)))}; invoke(t203360, NM(481), SITE(128474), t203361, uint32_t(1)); }); }), add(y_85803, Value(1.0)), Value(((W9_85818 + 2.0) * num(get(T6_85801, NM(302), SITE(128475))))), Value((2.4 * num(get(T6_85801, NM(302), SITE(128476))))), Value(0.24)}; call(G.mirrorOf_3253, undefined, t203359, uint32_t(6)); });
(void)({ const Value t203362 = P15_85804; ({ const Value t203363[] = {Value((a2_85809 - 1.2)), Value((-0.1)), Value((W9_85818 + 2.4)), Value(0.45), ({ const Value t203364 = T6_85801; ({ const Value t203365[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t203364, NM(484), SITE(128477), t203365, uint32_t(1)); }); })}; invoke(t203362, NM(488), SITE(128478), t203363, uint32_t(5)); }); });
(void)({ const Value t203366 = P15_85804; ({ const Value t203367[] = {Value((a2_85809 - 1.4)), Value(0.35), Value((W9_85818 + 2.8)), Value(0.22), ({ const Value t203368 = T6_85801; ({ const Value t203369[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t203368, NM(484), SITE(128479), t203369, uint32_t(1)); }); })}; invoke(t203366, NM(488), SITE(128480), t203367, uint32_t(5)); }); });
(void)({ const Value t203370 = P15_85804; ({ const Value t203371[] = {Value(a2_85809), Value(0.57), Value(W9_85818), Value(h4_85816), wall6_85817}; invoke(t203370, NM(488), SITE(128481), t203371, uint32_t(5)); }); });
if (less(({ const Value t203372[] = {Value((40.0 + j_85813))}; call(r4_85802, undefined, t203372, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t203373 = P15_85804; ({ const Value t203374[] = {listed({listed({Value((a2_85809 - 0.7)), Value((h4_85816 + 0.4))}), listed({Value((a2_85809 + 0.4)), Value((h4_85816 + 1.9))}), listed({Value(((a2_85809 + W9_85818) - 0.4)), Value((h4_85816 + 1.9))}), listed({Value(((a2_85809 + W9_85818) + 0.7)), Value((h4_85816 + 0.4))})}), ({ const Value t203375 = T6_85801; ({ const Value t203376[] = {({ Value t203378 = G.TIN3_3242; element(t203378, double(i32((num(({ const Value t203377[] = {Value((50.0 + j_85813))}; call(r4_85802, undefined, t203377, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t203375, NM(484), SITE(128482), t203376, uint32_t(1)); }); })}; invoke(t203373, NM(487), SITE(128483), t203374, uint32_t(2)); }); });
} else {
(void)({ const Value t203379 = P15_85804; ({ const Value t203380[] = {listed({listed({Value((a2_85809 - 0.7)), Value((h4_85816 + 0.5))}), listed({Value((a2_85809 + (W9_85818 / 2.0))), Value((h4_85816 + 1.9))}), listed({Value(((a2_85809 + W9_85818) + 0.7)), Value((h4_85816 + 0.5))})}), ({ const Value t203381 = T6_85801; ({ const Value t203382[] = {({ Value t203384 = G.TIN3_3242; element(t203384, double(i32((num(({ const Value t203383[] = {Value((50.0 + j_85813))}; call(r4_85802, undefined, t203383, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t203381, NM(484), SITE(128484), t203382, uint32_t(1)); }); })}; invoke(t203379, NM(487), SITE(128485), t203380, uint32_t(2)); }); });
}
(void)({ const Value t203385 = P15_85804; ({ const Value t203386[] = {Value((a2_85809 + (W9_85818 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t203387[] = {K2_85799, ({ const Value t203388[] = {Value((60.0 + j_85813))}; call(r4_85802, undefined, t203388, uint32_t(1)); }), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t203387, uint32_t(3)); })}; invoke(t203385, NM(488), SITE(128486), t203386, uint32_t(5)); }); });
{ double e_85819 = 0.0;
for (; (e_85819 < (school3_85815 ? 4.0 : 1.0)); (e_85819 = (e_85819 + 1.0))) {
(void)({ const Value t203390 = P15_85804; ({ const Value t203391[] = {Value(({ double t203392 = a2_85809; (t203392 + (W9_85818 * (0.36 + (0.16 * e_85819)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t203393[] = {K2_85799, ({ const Value t203394[] = {Value(({ double t203395 = (70.0 + j_85813); (t203395 + e_85819); }))}; call(r4_85802, undefined, t203394, uint32_t(1)); }), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t203393, uint32_t(3)); })}; invoke(t203390, NM(488), SITE(128487), t203391, uint32_t(5)); }); });
} }
if (school3_85815) {
{
(void)({ const Value t203396 = P15_85804; ({ const Value t203397[] = {listed({listed({listed({Value(((a2_85809 + W9_85818) + 0.8)), Value(0.5)}), listed({Value(((a2_85809 + W9_85818) + 0.8)), Value(6.4)})})}), ({ const Value t203398 = T6_85801; ({ const Value t203399[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t203398, NM(484), SITE(128488), t203399, uint32_t(1)); }); }), Value(1.1)}; invoke(t203396, NM(210), SITE(128489), t203397, uint32_t(3)); }); });
(void)({ const Value t203400 = P15_85804; ({ const Value t203401[] = {listed({listed({Value(((a2_85809 + W9_85818) + 0.8)), Value(6.4)}), listed({Value(({ double t203402 = ((a2_85809 + W9_85818) + 2.5); (t203402 + (0.15 * std::sin((num(get(K2_85799, NM(507), SITE(128490))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_85809 + W9_85818) + 2.4)), Value(5.2)}), listed({Value(((a2_85809 + W9_85818) + 0.8)), Value(5.3)})}), ({ const Value t203403 = T6_85801; ({ const Value t203404[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t203403, NM(484), SITE(128491), t203404, uint32_t(1)); }); })}; invoke(t203400, NM(487), SITE(128492), t203401, uint32_t(2)); }); });
}
}
(void)({ const Value t203405 = l_85808; ({ const Value t203406[] = {listed({Value((a2_85809 + (W9_85818 * 0.2))), Value(2.6)})}; invoke(t203405, NM(2), SITE(128493), t203406, uint32_t(1)); }); });
if (less(({ const Value t203407[] = {Value((80.0 + j_85813))}; call(r4_85802, undefined, t203407, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t203408[] = {K2_85799, P15_85804, Value(((a2_85809 + W9_85818) + 3.4)), Value(4.6), ({ const Value t203409 = T6_85801; ({ const Value t203410[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t203409, NM(484), SITE(128494), t203410, uint32_t(1)); }); })}; call(G.boat_3252, undefined, t203408, uint32_t(5)); });
}
if ((less(get(T6_85801, NM(302), SITE(128495)), Value(2.0), 1) && less(({ const Value t203411[] = {Value((90.0 + j_85813))}; call(r4_85802, undefined, t203411, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t203412[] = {K2_85799, P15_85804, Value((a2_85809 + (W9_85818 * 0.5))), Value(((a2_85809 + W9_85818) + 0.9)), Value(1.8), ({ Value t203413 = get(i_85800, NM(516), SITE(128496)); add(t203413, Value(j_85813)); }), get(T6_85801, NM(484), SITE(128497))}; call(G.washing_3251, undefined, t203412, uint32_t(7)); });
}
(void)(a2_85809 = ({ double t203415 = a2_85809; (t203415 + ((W9_85818 + 3.6) + (less(({ const Value t203414[] = {Value((80.0 + j_85813))}; call(r4_85802, undefined, t203414, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_85820 = (a2_85809 + 1.0);
(void)({ const Value t203416 = P15_85804; ({ const Value t203417[] = {({ const Value t203418 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t203419[] = {Value(function(w14140, "", 1, {Value(b_85820)}, 2))}; invoke(t203418, NM(206), SITE(128498), t203419, uint32_t(1)); }); }), ({ const Value t203420 = T6_85801; ({ const Value t203421[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t203420, NM(484), SITE(128499), t203421, uint32_t(1)); }); }), Value(1.2)}; invoke(t203416, NM(210), SITE(128500), t203417, uint32_t(3)); }); });
{ double e_85822 = 0.0;
for (; (e_85822 < 5.0); (e_85822 = (e_85822 + 1.0))) {
(void)({ const Value t203423 = P15_85804; ({ const Value t203424[] = {Value((b_85820 + (e_85822 * 3.0))), Value(0.12), Value(0.34), ({ const Value t203425 = T6_85801; ({ const Value t203426[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t203425, NM(484), SITE(128501), t203426, uint32_t(1)); }); })}; invoke(t203423, NM(349), SITE(128502), t203424, uint32_t(4)); }); });
} }
}
double run9_85810 = (Jmod((Jmod(({ double t203428 = (num(get(K2_85799, NM(507), SITE(128503))) * 1.3); (t203428 + (60.0 * num(({ const Value t203427[] = {Value(3.0)}; call(r4_85802, undefined, t203427, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q6_85811 = ({ const Value t203429[] = {K2_85799, ({ Value t203430 = get(T6_85801, NM(481), SITE(128504)); add(t203430, Value((run9_85810 * num(get(T6_85801, NM(302), SITE(128505)))))); }), add(y_85803, Value(2.0)), get(T6_85801, NM(302), SITE(128506)), get(T6_85801, NM(49), SITE(128507))}; call(G.pen5_3196, undefined, t203429, uint32_t(5)); }); Value fade_85812 = ({ const Value t203431[] = {Value(std::fabs(run9_85810)), Value(65.0), Value(58.0)}; call(G.ease_267, undefined, t203431, uint32_t(3)); });
(void)({ const Value t203432 = c2_85805; const Value t203434 = get(t203432, NM(30), SITE(128508)); const double t203435 = (num(t203434) * num(fade_85812)); set(t203432, NM(30), Value(t203435), SITE(128509)); t203435; });
(void)({ const Value t203436[] = {K2_85799, Q6_85811, Value(0.0), Value(5.0), ({ const Value t203437 = T6_85801; ({ const Value t203438[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t203437, NM(484), SITE(128510), t203438, uint32_t(1)); }); })}; call(G.boat_3252, undefined, t203436, uint32_t(5)); });
if (less(get(T6_85801, NM(302), SITE(128511)), Value(1.5), 1)) {
{
(void)({ const Value t203439 = Q6_85811; ({ const Value t203440[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t203441 = T6_85801; ({ const Value t203442[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t203441, NM(484), SITE(128512), t203442, uint32_t(1)); }); })}; invoke(t203439, NM(487), SITE(128513), t203440, uint32_t(2)); }); });
(void)({ const Value t203443[] = {K2_85799, ({ const Value t203444 = Q6_85811; ({ const Value t203445[] = {Value((-0.6))}; invoke(t203444, NM(481), SITE(128514), t203445, uint32_t(1)); }); }), ({ const Value t203446 = Q6_85811; ({ const Value t203447[] = {Value(0.35)}; invoke(t203446, NM(485), SITE(128515), t203447, uint32_t(1)); }); }), get(T6_85801, NM(302), SITE(128516)), Value(1.25), Value(0.28), get(i_85800, NM(522), SITE(128517))}; call(G.cone4_3245, undefined, t203443, uint32_t(7)); });
(void)({ const Value t203448 = Q6_85811; ({ const Value t203449[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K2_85799, NM(507), SITE(128518))) * 2.0))))), Value((-0.2))})})}), get(T6_85801, NM(49), SITE(128519)), Value(0.9)}; invoke(t203448, NM(210), SITE(128520), t203449, uint32_t(3)); }); });
}
}
(void)({ const double t203450 = 1.0; set(c2_85805, NM(30), Value(t203450), SITE(128521)); t203450; });
if (less(get(L5_85806, NM(65), SITE(128522)), Value(0.01), 1)) {
{
(void)({ const Value t203451[] = {K2_85799, P15_85804, l_85808, G.KEROSENE_3241, Value(1.0), Value(2.6)}; call(G.lampRow_3256, undefined, t203451, uint32_t(6)); });
(void)({ const Value t203454 = ({ const Value t203452 = K2_85799; ({ const Value t203453[] = {G.KEROSENE_3241, Value((0.2 * num(get(L5_85806, NM(65), SITE(128523)))))}; invoke(t203452, NM(479), SITE(128524), t203453, uint32_t(2)); }); }); set(c2_85805, NM(27), t203454, SITE(128525)); t203454; });
for (Walk t203455(l_85808); t203455.next();) { const Value t203456 = listOf(t203455.now()); Value x_85823 = element(t203456, 0.0);
(void)({ const Value t203457 = c2_85805; ({ const Value t203458[] = {Value((num(({ const Value t203459 = P15_85804; ({ const Value t203460[] = {x_85823}; invoke(t203459, NM(481), SITE(128526), t203460, uint32_t(1)); }); })) - 0.6)), add(y_85803, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t203457, NM(46), SITE(128527), t203458, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 104647
Value w14171(const Call& c) { (void)c;     Value a2_86064 = c[0]; 
return listed({a2_86064, Value(3.4)});
}
// kampung 104864
Value w14191(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86238 = c[0]; Value i_86239 = c[1]; Value T6_86240 = c[2]; 
const Value t204762 = T6_86240; needObject(t204762); Value r4_86241 = get(t204762, NM(61), SITE(129291)); Value P15_86242 = ({ const Value t204763[] = {K2_86238, T6_86240, Value((less(({ const Value t204764[] = {Value(1.0)}; call(r4_86241, undefined, t204764, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3276, undefined, t204763, uint32_t(4)); }); double n3_86243 = (2.0 + double(i32((num(({ const Value t204765[] = {Value(2.0)}; call(r4_86241, undefined, t204765, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_86244 = box(Value(((-n3_86243) * 8.6)));
(void)({ const Value t204766[] = {K2_86238, P15_86242, Value((num(a2_86244->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t204767 = T6_86240; ({ const Value t204768[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204767, NM(484), SITE(129292), t204768, uint32_t(1)); }); })}; call(G.plant4_3250, undefined, t204766, uint32_t(6)); });
{ double j_86245 = 0.0;
for (; (j_86245 < n3_86243); (j_86245 = (j_86245 + 1.0))) {
{
double w_86246 = (9.0 + (2.6 * num(({ const Value t204770[] = {Value((10.0 + j_86245))}; call(r4_86241, undefined, t204770, uint32_t(1)); })))); double up6_86247 = 1.4; Value wall6_86248 = ({ const Value t204771 = T6_86240; ({ const Value t204772[] = {({ Value t204774 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t204774, double(i32((num(({ const Value t204773[] = {Value((20.0 + j_86245))}; call(r4_86241, undefined, t204773, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t204771, NM(484), SITE(129293), t204772, uint32_t(1)); }); }); Value trim2_86249 = ({ const Value t204775 = T6_86240; ({ const Value t204776[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t204775, NM(484), SITE(129294), t204776, uint32_t(1)); }); }); Value roof6_86250 = ({ const Value t204777 = T6_86240; ({ const Value t204778[] = {({ Value t204780 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t204780, double(i32((num(({ const Value t204779[] = {Value((30.0 + j_86245))}; call(r4_86241, undefined, t204779, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t204777, NM(484), SITE(129295), t204778, uint32_t(1)); }); });
(void)({ const Value t204781 = P15_86242; ({ const Value t204782[] = {({ const Value t204783 = global(NM(122), SITE(129296)); ({ const Value t204784[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14192, "", 2, {Value(reinterpret_cast<uint64_t>(a2_86244), 0), Value(w_86246), Value(up6_86247)}, 2))}; invoke(t204783, NM(123), SITE(129297), t204784, uint32_t(2)); }); }), ({ const Value t204785 = T6_86240; ({ const Value t204786[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t204785, NM(484), SITE(129298), t204786, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T6_86240, NM(302), SITE(129299))))))}; invoke(t204781, NM(210), SITE(129300), t204782, uint32_t(3)); }); });
(void)({ const Value t204787 = P15_86242; ({ const Value t204788[] = {a2_86244->v, Value(up6_86247), Value(w_86246), Value(2.8), wall6_86248}; invoke(t204787, NM(488), SITE(129301), t204788, uint32_t(5)); }); });
{ double e_86253 = 0.0;
for (; (e_86253 < 4.0); (e_86253 = (e_86253 + 1.0))) {
{
double x_86254 = num(({ Value t204790 = add(a2_86244->v, Value(0.7)); add(t204790, Value(((e_86253 * (w_86246 - 1.2)) / 4.0))); }));
(void)({ const Value t204791 = P15_86242; ({ const Value t204792[] = {Value(x_86254), Value((up6_86247 + 0.25)), Value(1.1), Value(2.1), ({ const Value t204793[] = {K2_86238, ({ const Value t204794[] = {Value(({ double t204795 = (40.0 + (j_86245 * 4.0)); (t204795 + e_86253); }))}; call(r4_86241, undefined, t204794, uint32_t(1)); })}; call(G.pane7_3195, undefined, t204793, uint32_t(2)); })}; invoke(t204791, NM(488), SITE(129302), t204792, uint32_t(5)); }); });
(void)({ const Value t204796 = P15_86242; ({ const Value t204797[] = {listed({listed({listed({Value((x_86254 + 0.55)), Value((up6_86247 + 0.25))}), listed({Value((x_86254 + 0.55)), Value((up6_86247 + 2.35))})}), listed({listed({Value(x_86254), Value((up6_86247 + 0.9))}), listed({Value((x_86254 + 1.1)), Value((up6_86247 + 0.9))})})}), trim2_86249, Value(0.8)}; invoke(t204796, NM(210), SITE(129303), t204797, uint32_t(3)); }); });
}
} }
(void)({ const Value t204798 = P15_86242; ({ const Value t204799[] = {listed({listed({Value((num(a2_86244->v) - 1.0)), Value((up6_86247 + 2.6))}), listed({add(a2_86244->v, Value(1.6)), Value((up6_86247 + 5.4))}), listed({Value((num(add(a2_86244->v, Value(w_86246))) - 1.6)), Value((up6_86247 + 5.4))}), listed({add(add(a2_86244->v, Value(w_86246)), Value(1.0)), Value((up6_86247 + 2.6))})}), roof6_86250}; invoke(t204798, NM(487), SITE(129304), t204799, uint32_t(2)); }); });
(void)({ const Value t204800 = P15_86242; ({ const Value t204801[] = {listed({listed({add(a2_86244->v, Value((w_86246 * 0.3))), Value((up6_86247 + 2.6))}), listed({add(a2_86244->v, Value((w_86246 * 0.5))), Value((up6_86247 + 4.8))}), listed({add(a2_86244->v, Value((w_86246 * 0.7))), Value((up6_86247 + 2.6))})}), wall6_86248}; invoke(t204800, NM(487), SITE(129305), t204801, uint32_t(2)); }); });
(void)({ const Value t204802 = P15_86242; ({ const Value t204803[] = {listed({listed({listed({add(a2_86244->v, Value((w_86246 * 0.27))), Value((up6_86247 + 2.5))}), listed({add(a2_86244->v, Value((w_86246 * 0.5))), Value((up6_86247 + 5.0))}), listed({add(a2_86244->v, Value((w_86246 * 0.73))), Value((up6_86247 + 2.5))})})}), trim2_86249, Value(Jmax(1.0, (0.16 * num(get(T6_86240, NM(302), SITE(129306))))))}; invoke(t204802, NM(210), SITE(129307), t204803, uint32_t(3)); }); });
(void)({ const Value t204804 = P15_86242; ({ const Value t204805[] = {listed({listed({Value((num(a2_86244->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_86244->v) - 2.2)), Value(0.9), Value((num(a2_86244->v) - 0.4)), Value((up6_86247 + 0.5))}), listed({a2_86244->v, Value((up6_86247 + 0.5))}), listed({a2_86244->v, Value(0.0)})}), ({ const Value t204806 = T6_86240; ({ const Value t204807[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t204806, NM(484), SITE(129308), t204807, uint32_t(1)); }); })}; invoke(t204804, NM(722), SITE(129309), t204805, uint32_t(2)); }); });
(void)({ const Value t204808 = P15_86242; ({ const Value t204809[] = {listed({listed({listed({Value((num(a2_86244->v) - 2.0)), Value(0.4)}), listed({a2_86244->v, Value(0.4)})}), listed({listed({Value((num(a2_86244->v) - 1.4)), Value(0.8)}), listed({a2_86244->v, Value(0.8)})})}), ({ const Value t204810 = T6_86240; ({ const Value t204811[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t204810, NM(484), SITE(129310), t204811, uint32_t(1)); }); }), Value(1.0)}; invoke(t204808, NM(210), SITE(129311), t204809, uint32_t(3)); }); });
if (less(({ const Value t204812[] = {Value((50.0 + j_86245))}; call(r4_86241, undefined, t204812, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t204813[] = {K2_86238, ({ Value t204815 = get(i_86239, NM(103), SITE(129312)); add(t204815, Value(({ Value t204814 = get(P15_86242, NM(370), SITE(129313)); (num(t204814) * num(add(a2_86244->v, Value((w_86246 * 0.5))))); }))); }), Value((num(get(i_86239, NM(522), SITE(129314))) - 1.6)), Value(double(i32(num(({ double t204816 = j_86245; add(Value(t204816), get(i_86239, NM(516), SITE(129315))); }))) & i32(7.0)))}; call(G.scoot_3263, undefined, t204813, uint32_t(4)); });
}
(void)({ const Value t204817[] = {K2_86238, P15_86242, add(add(a2_86244->v, Value(w_86246)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t204818[] = {Value((60.0 + j_86245))}; call(r4_86241, undefined, t204818, uint32_t(1)); }))))), Value((2.0 + j_86245)), ({ const Value t204819 = T6_86240; ({ const Value t204820[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t204819, NM(484), SITE(129316), t204820, uint32_t(1)); }); })}; call(G.plant4_3250, undefined, t204817, uint32_t(6)); });
(void)(a2_86244->v = ({ Value t204822 = a2_86244->v; add(t204822, Value(((w_86246 + 5.0) + (2.0 * num(({ const Value t204821[] = {Value((70.0 + j_86245))}; call(r4_86241, undefined, t204821, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K2_86238, NM(207), SITE(129317)), NM(65), SITE(129318)), Value(0.01), 1)) {
(void)({ const Value t204823[] = {K2_86238, P15_86242, listed({listed({Value((((-n3_86243) * 8.6) - 0.4)), Value(3.4)})}), G.WARM16_3273, Value(1.0), Value(2.4)}; call(G.lampRow_3256, undefined, t204823, uint32_t(6)); });
}
return undefined;
}
// function 105162
Value w14211(const Call& c) { (void)c;   const double u_86433 = num(c.fn->held_()[0]); const double R6_86443 = num(c.fn->held_()[1]);  Value __86446 = c[0]; Value e_86447 = c[1]; 
double g_86448 = (((num(e_86447) * M_PI) / 6.0) + (u_86433 / R6_86443));
return listed({listed({Value(((-0.5) - (std::cos(g_86448) * R6_86443))), Value((R6_86443 - (std::sin(g_86448) * R6_86443)))}), listed({Value(((-0.5) + (std::cos(g_86448) * R6_86443))), Value((R6_86443 + (std::sin(g_86448) * R6_86443)))})});
}
// function 105424
Value w14244(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_86634 = c.fn->held_()[0]; const Value high4_86633 = c.fn->held_()[1];  Value X_86635 = c[0]; Value z_86636 = c[1]; Value base11_86637 = c[2]; Value k_86638 = c[3]; Value sd_86639 = c[4]; 
Value shore6_86640 = ({ const Value t205845[] = {sd_86639, X_86635}; call(G.SHORE_3200, undefined, t205845, uint32_t(2)); }); Value n3_86641 = ({ const Value t205846[] = {sd_86639, k_86638, X_86635, z_86636}; call(G.roll2_3319, undefined, t205846, uint32_t(4)); });
if (less(z_86636, shore6_86640, 0)) {
return ({ Value t205851 = ({ const Value t205847[] = {Value((num(base11_86637) - 0.6)), ({ const Value t205848[] = {Value(Jmax(2.2, (num(base11_86637) - 3.4))), Value(0.9), ({ const Value t205849[] = {z_86636, Value(58.0), shore6_86640}; call(G.ease_267, undefined, t205849, uint32_t(3)); })}; call(G.mix3_265, undefined, t205848, uint32_t(3)); }), ({ const Value t205850[] = {z_86636, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t205850, uint32_t(3)); })}; call(G.mix3_265, undefined, t205847, uint32_t(3)); }); add(t205851, Value((0.2 * num(n3_86641)))); });
}
double c2_86642 = (less(z_86636, far8_86634, 1) ? (num(({ const Value t205852[] = {sd_86639, add(k_86638, Value(200.0)), Value((num(X_86635) / ((num(z_86636) * 0.4) + 900.0)))}; call(G.noise_269, undefined, t205852, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_86642 > 0.0) ? ({ double t205855 = ((1.0 - std::exp(((-c2_86642) * 3.0))) * num(add(high4_86633, Value(((num(z_86636) * num(high4_86633)) * 0.0003))))); (t205855 * ({ double t205854 = (0.55 + (0.5 * num(({ const Value t205853[] = {sd_86639, add(k_86638, Value(60.0)), Value((num(X_86635) / ((num(z_86636) * 0.1) + 300.0)))}; call(G.ridge4_3320, undefined, t205853, uint32_t(3)); })))); (t205854 + (0.3 * num(n3_86641))); })); }) : (-8.0)));
}
// granaries 106315
Value w14298(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87034 = c[0]; Value i_87035 = c[1]; Value T6_87036 = c[2]; 
const Value t206969 = T6_87036; needObject(t206969); Value r4_87037 = get(t206969, NM(61), SITE(130567)); Value P15_87038 = ({ const Value t206970[] = {K2_87034, T6_87036, ({ const Value t206971[] = {T6_87036}; call(G.flip2_3315, undefined, t206971, uint32_t(1)); })}; call(G.P02_3312, undefined, t206970, uint32_t(3)); }); Value hat3_87039 = ({ const Value t206972 = T6_87036; ({ const Value t206973[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t206972, NM(484), SITE(130568), t206973, uint32_t(1)); }); });
{ Box* e_87040 = box(Value(0.0));
for (bool t206974 = false;; t206974 = true) { if (t206974) { e_87040 = box(e_87040->v); (e_87040->v = Value((num(e_87040->v) + 1.0)));
 } if (!less(e_87040->v, Value(4.0), 0)) break;
{
Value Q6_87041 = ({ const Value t206975[] = {K2_87034, ({ const Value t206976 = P15_87038; ({ const Value t206977[] = {Value(((-26.0) + (num(e_87040->v) * 17.0)))}; invoke(t206976, NM(481), SITE(130569), t206977, uint32_t(1)); }); }), ({ const Value t206978 = P15_87038; ({ const Value t206979[] = {Value(0.0)}; invoke(t206978, NM(485), SITE(130570), t206979, uint32_t(1)); }); }), get(T6_87036, NM(302), SITE(130571)), get(T6_87036, NM(49), SITE(130572))}; call(G.pen5_3196, undefined, t206975, uint32_t(5)); });
(void)({ Value t206984 = get(T6_87036, NM(484), SITE(130573)); Value t206985 = Value(function(w14299, "", 1, {r4_87037, Value(reinterpret_cast<uint64_t>(e_87040), 0)}, 2)); double t206986 = (7.0 + (2.0 * num(({ const Value t206980[] = {e_87040->v}; call(r4_87037, undefined, t206980, uint32_t(1)); })))); Value t206987 = add(Value(3.0), ({ const Value t206981[] = {add(e_87040->v, Value(5.0))}; call(r4_87037, undefined, t206981, uint32_t(1)); })); f3248(K2_87034, Q6_87041, t206984, t206985, Value(t206986), t206987, ({ Value t206983 = G.MUD_3329; element(t206983, double(i32((num(({ const Value t206982[] = {add(e_87040->v, Value(10.0))}; call(r4_87037, undefined, t206982, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_87043 = 0.0;
for (; (e_87043 < 8.0); (e_87043 = (e_87043 + 1.0))) {
{
double a2_87044 = ({ double t206990 = ((-30.0) + (e_87043 * 8.4)); (t206990 + (2.0 * num(({ const Value t206989[] = {Value((e_87043 + 20.0))}; call(r4_87037, undefined, t206989, uint32_t(1)); })))); }); double h4_87045 = (2.6 + (1.4 * num(({ const Value t206991[] = {Value((e_87043 + 30.0))}; call(r4_87037, undefined, t206991, uint32_t(1)); })))); double w_87046 = (1.3 + (0.3 * num(({ const Value t206992[] = {Value((e_87043 + 40.0))}; call(r4_87037, undefined, t206992, uint32_t(1)); }))));
(void)({ const Value t206993 = P15_87038; ({ const Value t206994[] = {listed({listed({listed({Value((a2_87044 - (w_87046 * 0.7))), Value(0.0)}), listed({Value((a2_87044 - (w_87046 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_87044 + (w_87046 * 0.7))), Value(0.0)}), listed({Value((a2_87044 + (w_87046 * 0.7))), Value(0.5)})})}), ({ const Value t206995 = T6_87036; ({ const Value t206996[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t206995, NM(484), SITE(130574), t206996, uint32_t(1)); }); }), Value(1.6)}; invoke(t206993, NM(210), SITE(130575), t206994, uint32_t(3)); }); });
(void)({ const Value t206997 = P15_87038; ({ const Value t206998[] = {listed({listed({Value((a2_87044 - w_87046)), Value(0.4)}), listed({Value((a2_87044 - (w_87046 * 1.15))), Value((h4_87045 * 0.7)), Value((a2_87044 - (w_87046 * 0.8))), Value(h4_87045)}), listed({Value((a2_87044 + (w_87046 * 0.8))), Value(h4_87045)}), listed({Value((a2_87044 + (w_87046 * 1.15))), Value((h4_87045 * 0.7)), Value((a2_87044 + w_87046)), Value(0.4)})}), ({ const Value t206999 = T6_87036; ({ const Value t207000[] = {({ Value t207002 = G.MUD_3329; element(t207002, double(i32((num(({ const Value t207001[] = {Value((e_87043 + 50.0))}; call(r4_87037, undefined, t207001, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t206999, NM(484), SITE(130576), t207000, uint32_t(1)); }); })}; invoke(t206997, NM(722), SITE(130577), t206998, uint32_t(2)); }); });
(void)({ const Value t207003 = P15_87038; ({ const Value t207004[] = {listed({listed({Value((a2_87044 - (w_87046 * 1.3))), Value((h4_87045 - 0.3))}), listed({Value(a2_87044), Value((h4_87045 + 2.1))}), listed({Value((a2_87044 + (w_87046 * 1.3))), Value((h4_87045 - 0.3))})}), hat3_87039}; invoke(t207003, NM(487), SITE(130578), t207004, uint32_t(2)); }); });
(void)({ const Value t207005 = P15_87038; ({ const Value t207006[] = {Value((a2_87044 - 0.25)), Value((h4_87045 * 0.6)), Value(0.5), Value(0.5), ({ const Value t207007[] = {K2_87034, Value(0.5)}; call(G.shade8_3314, undefined, t207007, uint32_t(2)); })}; invoke(t207005, NM(488), SITE(130579), t207006, uint32_t(5)); }); });
}
} }
(void)({ Value t207009 = ({ Value t207008 = get(i_87035, NM(103), SITE(130580)); add(t207008, Value((num(get(P15_87038, NM(370), SITE(130581))) * 36.0))); }); Value t207010 = add(get(i_87035, NM(522), SITE(130582)), Value(1.0)); double t207011 = double(i32(num(get(i_87035, NM(516), SITE(130583)))) & i32(7.0)); f3001(K2_87034, TX(646), t207009, t207010, Value(8.0), Value(t207011), get(T6_87036, NM(484), SITE(130584)), undefined, undefined); });
(void)({ const Value t207012[] = {K2_87034, ({ const Value t207013[] = {K2_87034, get(i_87035, NM(516), SITE(130585))}; call(G.day10_3102, undefined, t207013, uint32_t(2)); }), Value(function(w14300, "", 0, {K2_87034, i_87035}, 2))}; call(G.show_3104, undefined, t207012, uint32_t(3)); });
return undefined;
}
// function 106630
Value w14332(const Call& c) { (void)c;   const double n3_87257 = num(c.fn->held_()[0]); const Value K2_87251 = c.fn->held_()[1]; const Value q2_87252 = c.fn->held_()[2]; const double dir_87254 = num(c.fn->held_()[3]); const Value u_87255 = c.fn->held_()[4];   
{ double j_87258 = 0.0;
for (; (j_87258 < n3_87257); (j_87258 = (j_87258 + 1.0))) {
(void)({ const Value t207699 = K2_87251; ({ const Value t207700[] = {((j_87258 == (n3_87257 - 1.0)) ? TX(2032) : TX(1613)), ({ Value t207701 = get(q2_87252, NM(103), SITE(131030)); add(t207701, Value((dir_87254 * (num(u_87255) - (j_87258 * 2.7))))); }), ({ Value t207702 = get(q2_87252, NM(522), SITE(131031)); add(t207702, Value((Jmod(j_87258, 3.0) * 0.9))); }), made(SHAPE(2105), {Value(dir_87254), Value(({ double t207703 = (num(u_87255) * 1.6); (t207703 + j_87258); })), ({ Value t207704 = get(K2_87251, NM(507), SITE(131032)); add(t207704, Value(j_87258)); }), TX(12520), Value(double(i32(j_87258) & i32(3.0)))})}; invoke(t207699, NM(1161), SITE(131033), t207700, uint32_t(4)); }); });
} }
(void)({ Value t207706 = ({ Value t207705 = get(q2_87252, NM(103), SITE(131034)); add(t207705, Value((dir_87254 * num(add(u_87255, Value(3.0)))))); }); Value t207707 = get(q2_87252, NM(522), SITE(131035)); Value t207708 = get(q2_87252, NM(532), SITE(131036)); f3275(K2_87251, t207706, t207707, t207708, dir_87254, Value((num(u_87255) * 4.2))); });
(void)({ Value t207710 = ({ Value t207709 = get(q2_87252, NM(103), SITE(131037)); add(t207709, Value((dir_87254 * ((num(u_87255) - (n3_87257 * 2.7)) - 0.6)))); }); double t207711 = (num(get(q2_87252, NM(522), SITE(131038))) - 0.3); Value t207712 = add(get(q2_87252, NM(532), SITE(131039)), Value(1.0)); f3275(K2_87251, t207710, Value(t207711), t207712, dir_87254, Value(((num(u_87255) * 4.2) + 1.0))); });
return undefined;
}
// snowline 107788
Value w14411(const Call& c) { Globals& G = *now_; (void)c;     Value d_87571 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t208281[] = {Value(std::fabs((Jmod(num(add(d_87571, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t208281, uint32_t(3)); })))));
}
// function 108359
Value w14455(const Call& c) { (void)c;   const double x_87684 = num(c.fn->held_()[0]);  Value __87685 = c[0]; Value k_87686 = c[1]; 
return listed({listed({Value(((x_87684 - 0.5) + (num(k_87686) * 0.2))), Value(0.0)}), listed({Value(((x_87684 - 0.28) + (num(k_87686) * 0.11))), Value(0.7)})});
}
// tree2 108500
Value w14479(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87753 = c[0]; Value X_87754 = c[1]; Value m3_87755 = c[2]; Value i_87756 = c[3]; 
Value P15_87757 = ({ const Value t208795[] = {K2_87753, ({ const Value t208796 = K2_87753; ({ const Value t208797[] = {X_87754, Value(60.0)}; invoke(t208796, NM(523), SITE(131680), t208797, uint32_t(2)); }); }), add(({ const Value t208798 = K2_87753; ({ const Value t208799[] = {({ const Value t208800 = get(K2_87753, NM(515), SITE(131681)); ({ const Value t208801[] = {X_87754}; invoke(t208800, NM(42), SITE(131682), t208801, uint32_t(1)); }); }), Value(60.0)}; invoke(t208798, NM(524), SITE(131683), t208799, uint32_t(2)); }); }), Value(1.0)), m3_87755, ({ const Value t208802 = K2_87753; ({ const Value t208803[] = {get(K2_87753, NM(49), SITE(131684)), Value(0.6)}; invoke(t208802, NM(479), SITE(131685), t208803, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t208795, uint32_t(5)); }); Value mat5_87758 = ({ const Value t208804[] = {K2_87753}; call(G.near6_3193, undefined, t208804, uint32_t(1)); }); double s2_87759 = double(i32(num(i_87756)) & i32(255.0)); double h4_87760 = (5.4 + (2.0 * num(({ const Value t208805[] = {i_87756, Value(3.0)}; call(G.hash_268, undefined, t208805, uint32_t(2)); })))); double sw_87761 = (0.1 * std::sin(num(add(Value((num(get(K2_87753, NM(507), SITE(131686))) * 0.9)), i_87756))));
(void)({ const Value t208806 = P15_87757; ({ const Value t208807[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_87760 * 0.5))}), listed({Value((-0.1)), Value((h4_87760 * 0.8))})}), listed({listed({Value(0.15), Value((h4_87760 * 0.45))}), listed({Value(1.2), Value((h4_87760 * 0.8))})}), listed({listed({Value(0.1), Value((h4_87760 * 0.5))}), listed({Value((-1.3)), Value((h4_87760 * 0.85))})})}), ({ const Value t208808[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_87758, undefined, t208808, uint32_t(1)); }), Value((0.3 * num(m3_87755)))}; invoke(t208806, NM(210), SITE(131687), t208807, uint32_t(3)); }); });
(void)({ const Value t208809 = P15_87757; ({ const Value t208810[] = {({ const Value t208811[] = {Value(s2_87759), Value(sw_87761), Value(h4_87760), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_3209, undefined, t208811, uint32_t(7)); }), ({ const Value t208812[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_87758, undefined, t208812, uint32_t(1)); })}; invoke(t208809, NM(487), SITE(131688), t208810, uint32_t(2)); }); });
bool red_87762 = less(({ const Value t208813[] = {i_87756, Value(5.0)}; call(G.hash_268, undefined, t208813, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t208814[] = {P15_87757, Value((s2_87759 + 3.0)), Value((sw_87761 - 0.2)), Value((h4_87760 + 0.3)), Value(2.5), Value(1.0), ({ const Value t208815[] = {(red_87762 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_87758, undefined, t208815, uint32_t(1)); }), ({ const Value t208816[] = {(red_87762 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_87758, undefined, t208816, uint32_t(1)); })}; call(G.bloom_3208, undefined, t208814, uint32_t(8)); });
return undefined;
}
// function 108521
Value w14482(const Call& c) { (void)c;   const double x_87777 = num(c.fn->held_()[0]);  Value __87778 = c[0]; Value k_87779 = c[1]; 
return listed({listed({Value((x_87777 + 0.1)), Value((4.0 + (num(k_87779) * 0.5)))}), listed({Value((x_87777 + 2.1)), Value((4.0 + (num(k_87779) * 0.5)))})});
}
// function 108543
Value w14483(const Call& c) { (void)c;     Value __87784 = c[0]; Value e_87785 = c[1]; 
return listed({Value(((-30.0) + (num(e_87785) * 6.0))), Value(6.8)});
}
// quay2 111917
Value w14749(const Call& c) { (void)c;     Value K2_89288 = c[0]; Value P15_89289 = c[1]; Value i_89290 = c[2]; Value a2_89291 = c[3]; Value b_89292 = c[4]; Value mat5_89293 = c[5]; 
double d_89294 = ({ Value t213142 = ({ const Value t213136 = get(K2_89288, NM(515), SITE(134335)); ({ const Value t213137[] = {get(i_89290, NM(103), SITE(134336))}; invoke(t213136, NM(42), SITE(134337), t213137, uint32_t(1)); }); }); (num(t213142) - num(({ const Value t213138 = global(NM(14), SITE(134338)); ({ Arr* t213139 = array(1); spread(t213139, ({ const Value t213140 = listed({a2_89291, Value(0.0), b_89292}); ({ const Value t213141[] = {Value(function(w14750, "", 1, {K2_89288, i_89290}, 2))}; invoke(t213140, NM(16), SITE(134339), t213141, uint32_t(1)); }); })); const Value t213139r = invoke(t213138, NM(134), SITE(134340), t213139->a, uint32_t(t213139->n)); keep(t213139); t213139r; }); }))); });
if ((d_89294 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t213143 = P15_89289; ({ const Value t213144[] = {a2_89291, Value(((-d_89294) - 1.4)), Value((num(b_89292) - num(a2_89291))), Value((d_89294 + 1.4)), ({ const Value t213145[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_89293, undefined, t213145, uint32_t(1)); })}; invoke(t213143, NM(488), SITE(134341), t213144, uint32_t(5)); }); });
(void)({ const Value t213146 = P15_89289; ({ const Value t213147[] = {a2_89291, Value((-0.5)), Value((num(b_89292) - num(a2_89291))), Value(0.5), ({ const Value t213148[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_89293, undefined, t213148, uint32_t(1)); })}; invoke(t213146, NM(488), SITE(134342), t213147, uint32_t(5)); }); });
return Value(d_89294);
}
// cigarworks 112764
Value w14795(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89586 = c[0]; Value i_89587 = c[1]; Value T6_89588 = c[2]; 
Value P15_89589 = ({ const Value t213840[] = {K2_89586, i_89587, T6_89588}; call(G.PT3_3507, undefined, t213840, uint32_t(3)); }); const Value t213841 = T6_89588; needObject(t213841); Value mat5_89590 = get(t213841, NM(484), SITE(134700)); Value br_89591 = ({ const Value t213842[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_89590, undefined, t213842, uint32_t(1)); }); Value pale2_89592 = ({ const Value t213843[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_89590, undefined, t213843, uint32_t(1)); }); double h4_89593 = 14.0;
(void)({ const Value t213844 = P15_89589; ({ const Value t213845[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_89593), br_89591}; invoke(t213844, NM(488), SITE(134701), t213845, uint32_t(5)); }); });
(void)({ const Value t213846 = P15_89589; ({ const Value t213847[] = {Value((-34.6)), Value((h4_89593 - 0.3)), Value(61.2), Value(0.8), pale2_89592}; invoke(t213846, NM(488), SITE(134702), t213847, uint32_t(5)); }); });
(void)({ const Value t213848 = P15_89589; ({ const Value t213849[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_89592, Value(false)}; invoke(t213848, NM(488), SITE(134703), t213849, uint32_t(6)); }); });
{ double f3_89595 = 0.0;
for (; (f3_89595 < 3.0); (f3_89595 = (f3_89595 + 1.0))) {
{ double e_89596 = 0.0;
for (; (e_89596 < 17.0); (e_89596 = (e_89596 + 1.0))) {
{
double x_89597 = ((-32.4) + (e_89596 * 3.45));
(void)({ const Value t213852 = P15_89589; ({ const Value t213853[] = {listed({listed({Value((x_89597 - 0.9)), Value((1.0 + (f3_89595 * 4.5)))}), listed({Value((x_89597 - 0.9)), Value((3.2 + (f3_89595 * 4.5)))}), listed({Value(x_89597), Value((4.1 + (f3_89595 * 4.5))), Value((x_89597 + 0.9)), Value((3.2 + (f3_89595 * 4.5)))}), listed({Value((x_89597 + 0.9)), Value((1.0 + (f3_89595 * 4.5)))})}), ({ const Value t213854[] = {K2_89586, ({ const Value t213855[] = {get(i_89587, NM(516), SITE(134704)), Value(e_89596), Value(f3_89595)}; call(G.hash_268, undefined, t213855, uint32_t(3)); })}; call(G.pane7_3195, undefined, t213854, uint32_t(2)); }), Value(less(get(P15_89589, NM(302), SITE(134705)), Value(2.0), 1))}; invoke(t213852, NM(722), SITE(134706), t213853, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t213856 = P15_89589; ({ const Value t213857[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_89591}; invoke(t213856, NM(488), SITE(134707), t213857, uint32_t(5)); }); });
(void)({ const Value t213858 = P15_89589; ({ const Value t213859[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_89592}; invoke(t213858, NM(488), SITE(134708), t213859, uint32_t(5)); }); });
(void)({ const Value t213860 = P15_89589; ({ const Value t213861[] = {Value(30.5), Value(21.8), Value(2.0), pale2_89592}; invoke(t213860, NM(349), SITE(134709), t213861, uint32_t(4)); }); });
Value t_89594 = get(get(K2_89586, NM(268), SITE(134710)), NM(174), SITE(134711));
(void)({ const Value t213862 = P15_89589; ({ const Value t213863[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_89594) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_89594) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t213864 = Jmod(num(t_89594), 1.0); (t213864 * G.TAU45_3497); })) * 1.5))), Value((21.8 + (std::cos(({ double t213865 = Jmod(num(t_89594), 1.0); (t213865 * G.TAU45_3497); })) * 1.5)))})})}), ({ const Value t213866[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_89590, undefined, t213866, uint32_t(1)); }), Value(1.2)}; invoke(t213862, NM(210), SITE(134712), t213863, uint32_t(3)); }); });
(void)({ const Value t213867 = P15_89589; ({ const Value t213868[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t213869[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_89590, undefined, t213869, uint32_t(1)); })}; invoke(t213867, NM(487), SITE(134713), t213868, uint32_t(2)); }); });
(void)({ const Value t213870 = P15_89589; ({ const Value t213871[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t213872[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_89590, undefined, t213872, uint32_t(1)); })}; invoke(t213870, NM(488), SITE(134714), t213871, uint32_t(5)); }); });
(void)({ const Value t213873 = P15_89589; ({ const Value t213874[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_89592}; invoke(t213873, NM(488), SITE(134715), t213874, uint32_t(5)); }); });
(void)({ const Value t213875 = P15_89589; ({ const Value t213876[] = {TX(13460), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t213877[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_89590, undefined, t213877, uint32_t(1)); })}; invoke(t213875, NM(39), SITE(134716), t213876, uint32_t(5)); }); });
(void)({ const Value t213878 = P15_89589; ({ const Value t213879[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_89593)}), listed({Value(26.0), Value(h4_89593)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t213880[] = {K2_89586, Value(0.05)}; call(G.dark3_3508, undefined, t213880, uint32_t(2)); }), Value(false)}; invoke(t213878, NM(487), SITE(134717), t213879, uint32_t(3)); }); });
if (less(get(get(K2_89586, NM(207), SITE(134718)), NM(65), SITE(134719)), Value(0.01), 1)) {
(void)({ const Value t213881[] = {K2_89586, ({ const Value t213882 = P15_89589; ({ const Value t213883[] = {Value(30.5)}; invoke(t213882, NM(481), SITE(134720), t213883, uint32_t(1)); }); }), ({ const Value t213884 = P15_89589; ({ const Value t213885[] = {Value(21.8)}; invoke(t213884, NM(485), SITE(134721), t213885, uint32_t(1)); }); }), Value((6.0 * num(get(P15_89589, NM(302), SITE(134722))))), G.WARM19_3499, Value((0.5 * num(get(get(K2_89586, NM(207), SITE(134723)), NM(65), SITE(134724)))))}; call(G.glow3_3197, undefined, t213881, uint32_t(6)); });
}
for (Walk t213886(listed({Value((-40.0)), Value(40.0)})); t213886.next();) { Value x_89598 = t213886.now();
(void)({ double t213888 = double(i32(num(add(get(i_89587, NM(516), SITE(134725)), x_89598))) & i32(1023.0)); f3305(K2_89586, P15_89589, x_89598, Value(13.0), Value(t213888), ({ const Value t213887[] = {G.LEAF2_3502}; call(mat5_89590, undefined, t213887, uint32_t(1)); }), TX(2241)); });
}
return undefined;
}
// function 113659
Value w14882(const Call& c) { (void)c;     Value x_90220 = c[0]; 
return listed({listed({x_90220, Value((-0.5))}), listed({x_90220, Value(2.2)})});
}
// blackbear 113978
Value w14917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90454 = c[0]; Value q2_90455 = c[1]; Value T6_90456 = c[2]; 
double dir_90457 = (less(({ const Value t216682 = T6_90456; ({ const Value t216683[] = {Value(1.0)}; invoke(t216682, NM(61), SITE(136212), t216683, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216685 = listOf(({ const Value t216684[] = {K2_90454, T6_90456, Value(0.7), Value(26.0)}; call(G.pace3_3549, undefined, t216684, uint32_t(4)); })); Value u_90458 = element(t216685, 0.0); Value a2_90459 = element(t216685, 1.0); Value f3_90460 = get(T6_90456, NM(204), SITE(136213));
(void)({ const Value t216686[] = {K2_90454, a2_90459, Value(function(w14918, "", 0, {K2_90454, q2_90455, Value(dir_90457), u_90458, T6_90456, f3_90460}, 2))}; call(G.faded2_3550, undefined, t216686, uint32_t(3)); });
return undefined;
}
// each3 114137
Value w14933(const Call& c) { (void)c;     Value K2_90530 = c[0]; Value z_90531 = c[1]; Value G23_90532 = c[2]; Value f3_90533 = c[3]; 
double m3_90534 = ({ Value t216853 = get(K2_90530, NM(116), SITE(136301)); (num(t216853) / num(add(z_90531, get(K2_90530, NM(517), SITE(136302))))); }); double a2_90535 = (std::floor((num(({ Value t216857 = get(K2_90530, NM(103), SITE(136303)); add(t216857, Value(((({ Value t216856 = get(get(K2_90530, NM(488), SITE(136304)), NM(7), SITE(136305)); (num(t216856) - num(({ const Value t216854 = K2_90530; ({ const Value t216855[] = {get(K2_90530, NM(103), SITE(136306)), z_90531}; invoke(t216854, NM(523), SITE(136307), t216855, uint32_t(2)); }); }))); }) - 60.0) / m3_90534))); })) / num(G23_90532))) - 1.0); double b_90536 = std::ceil((num(({ Value t216861 = get(K2_90530, NM(103), SITE(136308)); add(t216861, Value(((({ Value t216860 = get(K2_90530, NM(526), SITE(136309)); (num(t216860) - num(({ const Value t216858 = K2_90530; ({ const Value t216859[] = {get(K2_90530, NM(103), SITE(136310)), z_90531}; invoke(t216858, NM(523), SITE(136311), t216859, uint32_t(2)); }); }))); }) + 60.0) / m3_90534))); })) / num(G23_90532)));
{ double i_90537 = a2_90535;
for (; (i_90537 <= b_90536); (i_90537 = (i_90537 + 1.0))) {
(void)({ const Value t216863[] = {Value(i_90537), Value((i_90537 * num(G23_90532))), Value(m3_90534)}; call(f3_90533, undefined, t216863, uint32_t(3)); });
} }
return undefined;
}
// r 114205
Value w14938(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_90552 = c.fn->held_()[0];  Value n3_90557 = c[0]; 
return ({ const Value t216904[] = {seed2_90552, n3_90557}; call(G.hash_268, undefined, t216904, uint32_t(2)); });
}
// lock 115345
Value w15027(const Call& c) { (void)c;     Value id_90752 = c[0]; Value gates2_90753 = c[1]; Value side8_90754 = c[2]; Value kind3_90755 = c[3]; Value name_90756 = c[4]; Value t217239 = c[5]; if (t217239.undef()) t217239 = Value(object()); Value o_90757 = t217239; 
return ({ Obj* t217240 = object(9); t217240->put(NM(80), id_90752); t217240->put(NM(60), Value((num(element(gates2_90753, 0.0)) - 3.0))); t217240->put(NM(129), add(({ const Value t217241 = gates2_90753; ({ const Value t217242[] = {Value((-1.0))}; invoke(t217241, NM(81), SITE(136574), t217242, uint32_t(1)); }); }), Value(3.0))); t217240->put(NM(1718), gates2_90753); t217240->put(NM(271), side8_90754); t217240->put(NM(1719), Value((num(lengthOf(gates2_90753, SITE(136575))) - 1.0))); t217240->put(NM(83), kind3_90755); t217240->put(NM(91), name_90756); copyInto(t217240, o_90757); Value{t217240}; });
}
// dpr 115893
Value w15083(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t217646[] = {({ const Value t217647 = get(global(NM(421), SITE(136865)), NM(422), SITE(136866)); truthy(t217647) ? t217647 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_264, undefined, t217646, uint32_t(3)); });
}
// r4 116311
Value f15134(double i_91299, Value sd_91287, Value s2_91289) { Globals& G = *now_; 
return ({ const Value t218224[] = {add(sd_91287, Value((num(s2_91289) * 7.0))), Value(61.0), Value(i_91299)}; call(G.hash_268, undefined, t218224, uint32_t(3)); });
}
// clock 116717
Value w15183(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91523 = c[0]; 
(void)({ const Value t218778 = E2_91523; ({ const Value t218779[] = {TX(13598), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t218778, NM(691), SITE(137354), t218779, uint32_t(5)); }); });
Value h4_91524 = get(get(E2_91523, NM(1204), SITE(137355)), NM(633), SITE(137356)); double y_91525 = 13.2; double a2_91526 = ((M_PI / 2.0) - ({ double t218780 = (num(h4_91524) / 12.0); (t218780 * G.TAU48_3664); })); double b_91527 = ((M_PI / 2.0) - ({ double t218781 = Jmod(num(h4_91524), 1.0); (t218781 * G.TAU48_3664); })); double m3_91528 = ({ Value t218783 = get(get(E2_91523, NM(1204), SITE(137357)), NM(116), SITE(137358)); (num(t218783) / num(({ Value t218782 = add(get(E2_91523, NM(522), SITE(137359)), Value(1.6)); add(t218782, get(get(E2_91523, NM(1204), SITE(137360)), NM(517), SITE(137361))); }))); }); Value P15_91529 = ({ const Value t218784[] = {get(E2_91523, NM(1204), SITE(137362)), ({ const Value t218785 = get(E2_91523, NM(1204), SITE(137363)); ({ const Value t218786[] = {get(E2_91523, NM(481), SITE(137364)), add(get(E2_91523, NM(522), SITE(137365)), Value(1.6))}; invoke(t218785, NM(523), SITE(137366), t218786, uint32_t(2)); }); }), ({ const Value t218787 = get(E2_91523, NM(1204), SITE(137367)); ({ const Value t218788[] = {add(({ const Value t218789 = get(E2_91523, NM(1262), SITE(137368)); ({ const Value t218790[] = {get(E2_91523, NM(481), SITE(137369))}; invoke(t218789, NM(611), SITE(137370), t218790, uint32_t(1)); }); }), Value(0.3)), add(get(E2_91523, NM(522), SITE(137371)), Value(1.6))}; invoke(t218787, NM(524), SITE(137372), t218788, uint32_t(2)); }); }), Value(m3_91528), TX(712)}; call(G.pen5_3196, undefined, t218784, uint32_t(5)); });
(void)({ const Value t218791 = P15_91529; ({ const Value t218792[] = {listed({listed({listed({Value(0.0), Value(y_91525)}), listed({Value((std::cos(a2_91526) * 0.55)), Value((y_91525 + (std::sin(a2_91526) * 0.55)))})})}), TX(13599), Value(Jmax(1.3, (0.1 * m3_91528)))}; invoke(t218791, NM(210), SITE(137373), t218792, uint32_t(3)); }); });
(void)({ const Value t218793 = P15_91529; ({ const Value t218794[] = {listed({listed({listed({Value(0.0), Value(y_91525)}), listed({Value((std::cos(b_91527) * 0.84)), Value((y_91525 + (std::sin(b_91527) * 0.84)))})})}), TX(13599), Value(Jmax(1.0, (0.06 * m3_91528)))}; invoke(t218793, NM(210), SITE(137374), t218794, uint32_t(3)); }); });
if (less(get(E2_91523, NM(1141), SITE(137375)), Value(0.5), 1)) {
{
(void)({ const Value t218795 = E2_91523; ({ const Value t218796[] = {Value(1.0), Value(2.6), made(SHAPE(124), {TX(1074), Value((-1.0))})}; invoke(t218795, NM(425), SITE(137376), t218796, uint32_t(3)); }); });
(void)({ const Value t218797 = E2_91523; ({ const Value t218798[] = {Value(2.0), Value(3.3), made(SHAPE(124), {TX(928), Value((-1.0))})}; invoke(t218797, NM(425), SITE(137377), t218798, uint32_t(3)); }); });
}
}
return undefined;
}
// crates 116796
Value w15193(const Call& c) { (void)c;     Value E2_91557 = c[0]; 
(void)({ const Value t218897 = E2_91557; ({ const Value t218898[] = {TX(2327), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_91557, NM(532), SITE(137451)))) & i32(3.0)))}; invoke(t218897, NM(691), SITE(137452), t218898, uint32_t(6)); }); });
if (less(get(E2_91557, NM(1141), SITE(137453)), Value(0.3), 1)) {
(void)({ const Value t218899 = E2_91557; ({ const Value t218900[] = {Value(1.0), Value(1.9), made(SHAPE(2160), {TX(1378), TX(1387), Value((-1.0)), TX(11718), Value(0.0)})}; invoke(t218899, NM(425), SITE(137454), t218900, uint32_t(3)); }); });
}
return undefined;
}
// basket 116821
Value w15196(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91572 = c[0]; 
(void)({ const Value t218928 = E2_91572; ({ const Value t218929[] = {TX(13609), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t218928, NM(691), SITE(137473), t218929, uint32_t(5)); }); });
if (less(get(E2_91572, NM(1141), SITE(137474)), Value(0.25), 0)) {
return undefined;
}
double T6_91573 = 7.0; double u_91574 = Jmod(num(({ Value t218932 = get(E2_91572, NM(174), SITE(137475)); add(t218932, Value((3.0 * num(({ const Value t218930 = E2_91572; ({ const Value t218931[] = {Value(4.0)}; invoke(t218930, NM(61), SITE(137476), t218931, uint32_t(1)); }); }))))); })), T6_91573);
Value fly3_91575 = ({ const Value t218933[] = {Value(((u_91574 - 2.0) / 3.2))}; call(G.clamp4_264, undefined, t218933, uint32_t(1)); }); double up6_91576 = (((u_91574 > 2.0) && (u_91574 < 5.2)) ? ({ double t218934 = ((((G.G10_3665 / 2.0) * 3.2) * 3.2) * num(fly3_91575)); (t218934 * (1.0 - num(fly3_91575))); }) : 0.0); Value x_91577 = ((u_91574 < 2.0) ? ({ const Value t218935[] = {Value((-3.0)), Value(1.6), Value((u_91574 / 2.0))}; call(G.mix3_265, undefined, t218935, uint32_t(3)); }) : ((u_91574 < 5.2) ? ({ const Value t218936[] = {Value(1.6), Value(3.4), fly3_91575}; call(G.mix3_265, undefined, t218936, uint32_t(3)); }) : ({ const Value t218937[] = {Value(3.4), Value(1.4), Value(((u_91574 - 5.2) / 1.8))}; call(G.mix3_265, undefined, t218937, uint32_t(3)); })));
(void)({ const Value t218938 = E2_91572; ({ const Value t218939[] = {Value(1.0), x_91577, made(SHAPE(2163), {(truthy(up6_91576) ? TX(286) : ({ 0.0; undefined; })), Value(!truthy(up6_91576)), (truthy(up6_91576) ? ({ 0.0; undefined; }) : Value((num(get(E2_91572, NM(174), SITE(137477))) * 7.0))), Value(((u_91574 > 5.2) ? (-1.0) : 1.0)), TX(13610), TX(12506), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_91576)})}; invoke(t218938, NM(425), SITE(137478), t218939, uint32_t(3)); }); });
bool held6_91578 = (u_91574 < 3.6); Value bu_91579 = ({ const Value t218940[] = {Value(((u_91574 - 3.6) / 1.4))}; call(G.clamp4_264, undefined, t218940, uint32_t(1)); });
if (held6_91578) {
(void)({ const Value t218941[] = {E2_91572, add(x_91577, Value(0.2)), Value((truthy(up6_91576) ? (up6_91576 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_91572, NM(174), SITE(137479))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3691, undefined, t218941, uint32_t(5)); });
} else {
(void)({ const Value t218942[] = {E2_91572, Value((3.9 + (0.2 * num(bu_91579)))), Value((6.2 - ((6.0 * num(bu_91579)) * num(bu_91579)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3691, undefined, t218942, uint32_t(5)); });
}
(void)({ const Value t218943 = E2_91572; ({ const Value t218944[] = {Value(2.0), Value((-1.2)), made(SHAPE(2164), {TX(1212), Value(1.0), TX(13611), TX(12930), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218943, NM(425), SITE(137480), t218944, uint32_t(3)); }); });
return undefined;
}
// wall6 117102
Value f15225(double q2_91683, Value h4_91681) { 
return Value(function(w15226, "", 1, {Value(q2_91683), h4_91681}, 2));
}
// port 119304
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91906 = c[0]; Value w_91907 = c[1]; Value h4_91908 = c[2]; Value sd_91909 = c[3]; 
Value col_91910 = G.HULL2_3786;
(void)({ const Value t219555 = B14_91906; ({ const Value t219556[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_3787, Value(0.3)}; invoke(t219555, NM(488), SITE(137914), t219556, uint32_t(6)); }); });
for (Walk t219557(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H4_3771 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H4_3771 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H4_3771 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H4_3771 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H4_3771 - 4.75))})})); t219557.next();) { const Value t219558 = listOf(t219557.now()); Value x_91911 = element(t219558, 0.0); Value y_91912 = element(t219558, 1.0); Value W9_91913 = element(t219558, 2.0); Value h__91914 = element(t219558, 3.0);
(void)({ const Value t219559 = B14_91906; ({ const Value t219560[] = {x_91911, y_91912, W9_91913, h__91914, col_91910, Value(0.0)}; invoke(t219559, NM(488), SITE(137915), t219560, uint32_t(6)); }); });
}
for (Walk t219561(listed({Value((-5.1)), Value(0.5)})); t219561.next();) { Value x_91915 = t219561.now();
{
for (Walk t219562(listed({listed({x_91915, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_91915, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_91915, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_91915, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t219562.next();) { const Value t219563 = listOf(t219562.now()); Value px3_91916 = element(t219563, 0.0); Value py2_91917 = element(t219563, 1.0); Value sx_91918 = element(t219563, 2.0); Value sy_91919 = element(t219563, 3.0);
(void)({ const Value t219564 = B14_91906; ({ const Value t219565[] = {listed({listed({px3_91916, py2_91917}), listed({add(px3_91916, Value((num(sx_91918) * 0.7))), py2_91917}), listed({px3_91916, py2_91917, px3_91916, add(py2_91917, Value((num(sy_91919) * 0.7)))})}), col_91910, Value(0.0)}; invoke(t219564, NM(487), SITE(137916), t219565, uint32_t(3)); }); });
}
(void)({ const Value t219566 = B14_91906; ({ const Value t219567[] = {listed({listed({add(x_91915, Value(0.7)), Value(1.75)}), listed({add(x_91915, Value(3.9)), Value(1.75)}), listed({add(x_91915, Value(4.6)), Value(1.75), add(x_91915, Value(4.6)), Value(2.45)}), listed({add(x_91915, Value(4.6)), Value(4.05)}), listed({add(x_91915, Value(4.6)), Value(4.75), add(x_91915, Value(3.9)), Value(4.75)}), listed({add(x_91915, Value(0.7)), Value(4.75)}), listed({x_91915, Value(4.75), x_91915, Value(4.05)}), listed({x_91915, Value(2.45)}), listed({x_91915, Value(1.75), add(x_91915, Value(0.7)), Value(1.75)})}), TX(13628), Value(0.75)}; invoke(t219566, NM(487), SITE(137917), t219567, uint32_t(3)); }); });
(void)({ const Value t219568 = B14_91906; ({ const Value t219569[] = {listed({listed({add(x_91915, Value(0.5)), Value(2.2)}), listed({add(x_91915, Value(2.1)), Value(4.5)})}), G.WHITE21_3773, Value(0.1), Value(0.16)}; invoke(t219568, NM(49), SITE(137918), t219569, uint32_t(4)); }); });
(void)({ const Value t219570 = B14_91906; ({ const Value t219571[] = {listed({listed({add(x_91915, Value(1.0)), Value(2.1)}), listed({add(x_91915, Value(2.7)), Value(4.6)})}), G.WHITE21_3773, Value(0.22), Value(0.1)}; invoke(t219570, NM(49), SITE(137919), t219571, uint32_t(4)); }); });
{ double e_91920 = 0.0;
for (; (e_91920 < 9.0); (e_91920 = (e_91920 + 1.0))) {
{
(void)({ const Value t219573 = B14_91906; ({ const Value t219574[] = {({ Value t219575 = add(x_91915, Value(0.25)); add(t219575, Value((e_91920 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t219573, NM(349), SITE(137920), t219574, uint32_t(4)); }); });
(void)({ const Value t219576 = B14_91906; ({ const Value t219577[] = {({ Value t219578 = add(x_91915, Value(0.25)); add(t219578, Value((e_91920 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t219576, NM(349), SITE(137921), t219577, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t219579[] = {B14_91906, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe2_3788, undefined, t219579, uint32_t(4)); });
(void)({ const Value t219580[] = {B14_91906, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3784, undefined, t219580, uint32_t(2)); });
(void)({ sd_91909; undefined; });
return undefined;
}
// nextAir 119551
Value w15324(const Call& c) { (void)c;     Value K2_91979 = c[0]; Value q2_91980 = c[1]; 
return ({ const Value t219772 = q2_91980; Value t219771 = get(t219772, NM(113), SITE(138003)); if (t219771.none()) { t219771 = ({ const Value t219773 = Value(function(w15325, "", 0, {q2_91980, K2_91979}, 2)); call(t219773, undefined, nullptr, uint32_t(0)); }); set(t219772, NM(113), t219771, SITE(138004)); } t219771; });
}
// solar 121250
Value w15436(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92586 = c[0]; Value i_92587 = c[1]; Value T6_92588 = c[2]; 
Value P15_92589 = ({ const Value t221466[] = {K2_92586, i_92587, T6_92588}; call(G.begin2_3860, undefined, t221466, uint32_t(3)); }); Value mat5_92590 = ({ const Value t221467[] = {K2_92586, T6_92588}; call(G.matOf_3877, undefined, t221467, uint32_t(2)); }); const Value t221468 = K2_92586; needObject(t221468); Value L5_92591 = get(t221468, NM(207), SITE(139012)); Value c2_92592 = get(t221468, NM(186), SITE(139013)); Value a2_92593 = ({ const Value t221469[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K2_92586, NM(544), SITE(139014)), NM(501), SITE(139015)), NM(547), SITE(139016))))))), Value(0.35), Value(1.2)}; call(G.clamp4_264, undefined, t221469, uint32_t(3)); });
{ double row9_92594 = 1.0;
for (; (row9_92594 >= 0.0); (row9_92594 = (row9_92594 - 1.0))) {
{ double e_92595 = (-4.0);
for (; (e_92595 <= 4.0); (e_92595 = (e_92595 + 1.0))) {
{
double x_92596 = ({ double t221472 = (e_92595 * 9.0); (t221472 + (row9_92594 * 4.0)); }); double y_92597 = (3.4 + (row9_92594 * 2.2)); double w_92598 = 3.8; double h4_92599 = ((2.4 * std::sin(num(a2_92593))) + 0.5); double k_92600 = (num(get(L5_92591, NM(271), SITE(139017))) * 0.9);
(void)({ const Value t221473 = P15_92589; ({ const Value t221474[] = {listed({listed({listed({Value(x_92596), Value((row9_92594 * 1.2))}), listed({Value(x_92596), Value(y_92597)})})}), null, Value(1.2)}; invoke(t221473, NM(210), SITE(139018), t221474, uint32_t(3)); }); });
(void)({ const Value t221475 = P15_92589; ({ const Value t221476[] = {listed({listed({Value((x_92596 - w_92598)), Value(((y_92597 - h4_92599) + (k_92600 * 0.5)))}), listed({Value((x_92596 - w_92598)), Value(((y_92597 + h4_92599) + (k_92600 * 0.5)))}), listed({Value((x_92596 + w_92598)), Value(((y_92597 + h4_92599) - (k_92600 * 0.5)))}), listed({Value((x_92596 + w_92598)), Value(((y_92597 - h4_92599) - (k_92600 * 0.5)))})}), ({ const Value t221477[] = {G.SOLAR_3859}; call(mat5_92590, undefined, t221477, uint32_t(1)); })}; invoke(t221475, NM(487), SITE(139019), t221476, uint32_t(2)); }); });
(void)({ const Value t221478 = c2_92592; const Value t221480 = get(t221478, NM(30), SITE(139020)); const double t221481 = (num(t221480) * 0.55); set(t221478, NM(30), Value(t221481), SITE(139021)); t221481; });
(void)({ const Value t221482 = P15_92589; ({ const Value t221483[] = {({ Arr* t221484 = array(2); t221484->push(listed({listed({Value((x_92596 - w_92598)), Value((y_92597 + (k_92600 * 0.5)))}), listed({Value((x_92596 + w_92598)), Value((y_92597 - (k_92600 * 0.5)))})})); spread(t221484, ({ const Value t221485 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t221486[] = {Value(function(w15437, "", 1, {Value(x_92596), Value(w_92598), Value(y_92597), Value(h4_92599), Value(k_92600)}, 2))}; invoke(t221485, NM(16), SITE(139022), t221486, uint32_t(1)); }); })); Value{t221484}; }), ({ const Value t221487 = T6_92588; ({ const Value t221488[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t221487, NM(484), SITE(139023), t221488, uint32_t(1)); }); }), Value(0.7)}; invoke(t221482, NM(210), SITE(139024), t221483, uint32_t(3)); }); });
(void)({ const Value t221489 = c2_92592; const Value t221491 = get(t221489, NM(30), SITE(139025)); const double t221492 = (num(t221491) / 0.55); set(t221489, NM(30), Value(t221492), SITE(139026)); t221492; });
if (less(get(L5_92591, NM(513), SITE(139027)), Value(0.1), 1)) {
{
(void)({ const Value t221495 = ({ const Value t221493 = K2_92586; ({ const Value t221494[] = {G.WHITE24_3850, Value((0.22 * num(get(L5_92591, NM(513), SITE(139028)))))}; invoke(t221493, NM(479), SITE(139029), t221494, uint32_t(2)); }); }); set(c2_92592, NM(27), t221495, SITE(139030)); t221495; });
(void)({ const Value t221496 = c2_92592; invoke(t221496, NM(119), SITE(139031), nullptr, uint32_t(0)); });
(void)({ const Value t221497 = c2_92592; ({ const Value t221498[] = {({ const Value t221499 = P15_92589; ({ const Value t221500[] = {Value((x_92596 - w_92598))}; invoke(t221499, NM(481), SITE(139032), t221500, uint32_t(1)); }); }), ({ const Value t221501 = P15_92589; ({ const Value t221502[] = {Value(((y_92597 + h4_92599) + (k_92600 * 0.5)))}; invoke(t221501, NM(485), SITE(139033), t221502, uint32_t(1)); }); })}; invoke(t221497, NM(326), SITE(139034), t221498, uint32_t(2)); }); });
(void)({ const Value t221503 = c2_92592; ({ const Value t221504[] = {({ const Value t221505 = P15_92589; ({ const Value t221506[] = {Value((x_92596 - (w_92598 * 0.2)))}; invoke(t221505, NM(481), SITE(139035), t221506, uint32_t(1)); }); }), ({ const Value t221507 = P15_92589; ({ const Value t221508[] = {Value((y_92597 + h4_92599))}; invoke(t221507, NM(485), SITE(139036), t221508, uint32_t(1)); }); })}; invoke(t221503, NM(276), SITE(139037), t221504, uint32_t(2)); }); });
(void)({ const Value t221509 = c2_92592; ({ const Value t221510[] = {({ const Value t221511 = P15_92589; ({ const Value t221512[] = {Value((x_92596 - (w_92598 * 0.7)))}; invoke(t221511, NM(481), SITE(139038), t221512, uint32_t(1)); }); }), ({ const Value t221513 = P15_92589; ({ const Value t221514[] = {Value((y_92597 - h4_92599))}; invoke(t221513, NM(485), SITE(139039), t221514, uint32_t(1)); }); })}; invoke(t221509, NM(276), SITE(139040), t221510, uint32_t(2)); }); });
(void)({ const Value t221515 = c2_92592; ({ const Value t221516[] = {({ const Value t221517 = P15_92589; ({ const Value t221518[] = {Value((x_92596 - w_92598))}; invoke(t221517, NM(481), SITE(139041), t221518, uint32_t(1)); }); }), ({ const Value t221519 = P15_92589; ({ const Value t221520[] = {Value(((y_92597 - h4_92599) + (k_92600 * 0.5)))}; invoke(t221519, NM(485), SITE(139042), t221520, uint32_t(1)); }); })}; invoke(t221515, NM(276), SITE(139043), t221516, uint32_t(2)); }); });
(void)({ const Value t221521 = c2_92592; invoke(t221521, NM(204), SITE(139044), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t221522 = P15_92589; ({ const Value t221523[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t221524[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_92590, undefined, t221524, uint32_t(1)); })}; invoke(t221522, NM(488), SITE(139045), t221523, uint32_t(5)); }); });
(void)({ const Value t221525[] = {K2_92586, P15_92589, Value((-43.0)), Value(3.5), G.MINT2_3856, Value(0.8)}; call(G.c4_3879, undefined, t221525, uint32_t(6)); });
return undefined;
}
// hopper 121519
Value w15459(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92771 = c[0]; Value q2_92772 = c[1]; Value T6_92773 = c[2]; 
const Value t221960 = q2_92772; needObject(t221960); Value r4_92774 = get(t221960, NM(61), SITE(139277)); const Value t221965 = listOf(({ const Value t221961[] = {({ Value t221963 = get(K2_92771, NM(507), SITE(139278)); add(t221963, Value((300.0 * num(({ const Value t221962[] = {Value(1.0)}; call(r4_92774, undefined, t221962, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t221964[] = {Value(2.0)}; call(r4_92774, undefined, t221964, uint32_t(1)); })))))}; call(G.turn2_3863, undefined, t221961, uint32_t(3)); })); Value u_92775 = element(t221965, 0.0); Value dir_92776 = element(t221965, 1.0);
(void)({ const Value t221966[] = {K2_92771, add(get(q2_92772, NM(103), SITE(139279)), u_92775), get(q2_92772, NM(522), SITE(139280)), ({ Obj* t221967 = object(3); t221967->put(NM(370), dir_92776); t221967->put(NM(80), Value(((num(get(q2_92772, NM(532), SITE(139281))) * 7.0) + 1.0))); copyInto(t221967, ({ const Value t221968[] = {K2_92771, get(q2_92772, NM(103), SITE(139282)), ({ const Value t221969[] = {Value(3.0)}; call(r4_92774, undefined, t221969, uint32_t(1)); })}; call(G.leap2_3871, undefined, t221968, uint32_t(3)); })); Value{t221967}; })}; call(G.who_3870, undefined, t221966, uint32_t(4)); });
if (less(({ const Value t221970[] = {Value(4.0)}; call(r4_92774, undefined, t221970, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t221971[] = {K2_92771, Value(({ Value t221972 = add(get(q2_92772, NM(103), SITE(139283)), u_92775); (num(t221972) - (num(dir_92776) * 2.6)); })), get(q2_92772, NM(522), SITE(139284)), ({ Obj* t221973 = object(3); t221973->put(NM(370), dir_92776); t221973->put(NM(80), Value(((num(get(q2_92772, NM(532), SITE(139285))) * 7.0) + 2.0))); copyInto(t221973, ({ const Value t221974[] = {K2_92771, get(q2_92772, NM(103), SITE(139286)), add(({ const Value t221975[] = {Value(5.0)}; call(r4_92774, undefined, t221975, uint32_t(1)); }), Value(0.4))}; call(G.leap2_3871, undefined, t221974, uint32_t(3)); })); Value{t221973}; })}; call(G.who_3870, undefined, t221971, uint32_t(4)); });
}
(void)({ T6_92773; undefined; });
return undefined;
}
// pen6 122087
Value w15502(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92987 = c[0]; Value x_92988 = c[1]; Value y_92989 = c[2]; Value m3_92990 = c[3]; Value ink2_92991 = c[4]; Value dir_92992 = c[5]; 
Value P15_92993 = ({ const Value t222451[] = {K2_92987, x_92988, y_92989, m3_92990, ({ const Value t222454 = ink2_92991; !t222454.none() ? t222454 : ({ const Value t222452 = K2_92987; ({ const Value t222453[] = {get(K2_92987, NM(49), SITE(139596)), Value(0.6)}; invoke(t222452, NM(479), SITE(139597), t222453, uint32_t(2)); }); }); }), dir_92992}; call(G.pen5_3196, undefined, t222451, uint32_t(6)); });
(void)({ const Value t222455 = Value(function(w15503, "", 5, {m3_92990, K2_92987, P15_92993}, 2)); set(P15_92993, NM(39), t222455, SITE(139598)); t222455; });
return P15_92993;
}
// pickOf3 122994
Value w15593(const Call& c) { (void)c;     Value l_93469 = c[0]; Value h4_93470 = c[1]; 
return element(l_93469, ({ double t223308 = (num(lengthOf(l_93469, SITE(139970))) - 1.0); Jmin(t223308, double(i32((num(h4_93470) * num(lengthOf(l_93469, SITE(139971))))) | i32(0.0))); }));
}
// r4 123103
Value f15608(double e_93562, double k_93563, double n3_93564) { Globals& G = *now_; 
return ({ const Value t223451[] = {Value((777.0 + n3_93564)), Value(e_93562), Value(k_93563)}; call(G.hash_268, undefined, t223451, uint32_t(3)); });
}
// spa 126447
Value w15788(const Call& c) { Globals& G = *now_; (void)c;     Value t_94700 = c[0]; 
return Value(Jmin(1.0, ({ double t226238 = (0.06 + (0.4 * num(({ const Value t226236[] = {t_94700, Value(10.0), Value(2.0)}; call(G.bump2_4090, undefined, t226236, uint32_t(3)); })))); (t226238 + (0.9 * num(({ const Value t226237[] = {t_94700, Value(19.0), Value(2.2)}; call(G.bump2_4090, undefined, t226237, uint32_t(3)); })))); })));
}
// ama 127165
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95203 = c[0]; Value q2_95204 = c[1]; Value T6_95205 = c[2]; 
Value P15_95206 = ({ const Value t227838[] = {K2_95203, T6_95205}; call(G.at11_4073, undefined, t227838, uint32_t(2)); }); Value f3_95207 = ({ const Value t227839[] = {K2_95203}; call(G.near6_3193, undefined, t227839, uint32_t(1)); });
(void)({ const Value t227840 = T6_95205; ({ const Value t227841[] = {get(T6_95205, NM(7), SITE(142431)), get(T6_95205, NM(8), SITE(142432)), Value(2.0)}; invoke(t227840, NM(239), SITE(142433), t227841, uint32_t(3)); }); });
(void)({ const Value t227842[] = {K2_95203, P15_95206, Value(0.0), get(q2_95204, NM(532), SITE(142434))}; call(G.fire3_4059, undefined, t227842, uint32_t(4)); });
for (Walk t227843(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t227843.next();) { const Value t227844 = listOf(t227843.now()); Value a2_95208 = element(t227844, 0.0); Value d_95209 = element(t227844, 1.0);
(void)({ const Value t227845 = K2_95203; ({ const Value t227846[] = {add(get(q2_95204, NM(103), SITE(142435)), a2_95208), get(q2_95204, NM(522), SITE(142436)), ({ Obj* t227847 = object(7); copyInto(t227847, ({ const Value t227848 = K2_95203; ({ const Value t227849[] = {Value(double(i32(num(({ Value t227850 = get(q2_95204, NM(532), SITE(142437)); add(t227850, Value((num(a2_95208) * 10.0))); }))) | i32(0.0)))}; invoke(t227848, NM(578), SITE(142438), t227849, uint32_t(1)); }); })); t227847->put(NM(588), TX(12967)); t227847->put(NM(258), TX(12967)); t227847->put(NM(283), TX(12967)); t227847->put(NM(361), TX(1323)); t227847->put(NM(818), TX(1387)); t227847->put(NM(370), d_95209); Value{t227847}; })}; invoke(t227845, NM(579), SITE(142439), t227846, uint32_t(3)); }); });
}
(void)({ const Value t227851 = P15_95206; ({ const Value t227852[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t227853[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_95207, undefined, t227853, uint32_t(1)); })}; invoke(t227851, NM(488), SITE(142440), t227852, uint32_t(5)); }); });
(void)({ const Value t227854 = P15_95206; ({ const Value t227855[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t227856[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_95207, undefined, t227856, uint32_t(1)); })}; invoke(t227854, NM(349), SITE(142441), t227855, uint32_t(4)); }); });
(void)({ const Value t227857[] = {K2_95203, P15_95206, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_95204, NM(532), SITE(142442)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3975, undefined, t227857, uint32_t(9)); });
return undefined;
}
// function 127281
Value w15875(const Call& c) { (void)c;   const Value K2_95291 = c.fn->held_()[0]; const Value q2_95292 = c.fn->held_()[1];  Value X_95294 = c[0]; Value d_95295 = c[1]; Value u_95296 = c[2]; 
(void)({ const Value t228089 = K2_95291; ({ const Value t228090[] = {TX(13808), X_95294, get(q2_95292, NM(522), SITE(142544)), made(SHAPE(1916), {d_95295, Value((num(u_95296) * 5.0)), TX(1087)})}; invoke(t228089, NM(1161), SITE(142545), t228090, uint32_t(4)); }); });
{ double j_95297 = 0.0;
for (; (j_95297 < 4.0); (j_95297 = (j_95297 + 1.0))) {
(void)({ const Value t228092 = K2_95291; ({ const Value t228093[] = {TX(13808), Value((num(X_95294) - (num(d_95295) * (1.5 + (j_95297 * 0.7))))), get(q2_95292, NM(522), SITE(142546)), made(SHAPE(1995), {d_95295, Value(({ double t228094 = (num(u_95296) * 11.0); (t228094 + j_95297); })), TX(517), Value(0.36)})}; invoke(t228092, NM(1161), SITE(142547), t228093, uint32_t(4)); }); });
} }
return undefined;
}
// during 127866
Value w15930(const Call& c) { (void)c;     Value a2_95549 = c[0]; Value b_95550 = c[1]; Value t228691 = c[2]; if (t228691.undef()) t228691 = Value(function(w15931, "f3", 0, {}, 2)); Value f3_95551 = t228691; 
return Value(function(w15932, "", 1, {a2_95549, b_95550, f3_95551}, 2));
}
// high3 127883
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value X_95582 = c[0]; Value z_95583 = c[1]; Value base11_95584 = c[2]; Value k_95585 = c[3]; Value sd_95586 = c[4]; 
return Value(({ double t228715 = (less(z_95583, Value(52.0), 0) ? (num(base11_95584) - 1.0) : (num(base11_95584) - 14.0)); (t228715 + (less(z_95583, Value(9000.0), 1) ? (260.0 * num(({ const Value t228714[] = {sd_95586, add(k_95585, Value(100.0)), X_95582, Value((num(z_95583) * 0.3))}; call(G.ribs2_4125, undefined, t228714, uint32_t(4)); }))) : 0.0)); }));
}
// again 129125
Value w16037(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_95946 = c.fn->held_()[0]; const Value t_95951 = c.fn->held_()[1]; const Value out10_95941 = c.fn->held_()[2];  Value time_96026 = c[0]; 
(void)({ const Value t229524[] = {time_96026}; call(go4_95946, undefined, t229524, uint32_t(1)); });
(void)({ const Value t229525 = get(self, NM(537), SITE(143404)); ({ const Value t229526[] = {t_95951, get(out10_95941, NM(1626), SITE(143405))}; invoke(t229525, NM(204), SITE(143406), t229526, uint32_t(2)); }); });
return undefined;
}
// far_ 129932
Value w16090(const Call& c) { (void)c;     Value a2_96198 = c[0]; Value b_96199 = c[1]; 
return Value(({ double t229820 = ({ Value t229818 = element(get(a2_96198, NM(124), SITE(143688)), 0.0); (num(t229818) - num(element(get(b_96199, NM(124), SITE(143689)), 0.0))); }); Jhypot(t229820, ({ Value t229819 = element(get(a2_96198, NM(124), SITE(143690)), 2.0); (num(t229819) - num(element(get(b_96199, NM(124), SITE(143691)), 2.0))); })); }));
}
// young 130447
Value w16107(const Call& c) { (void)c;     Value name_96252 = c[0]; Value at19_96253 = c[1]; Value low9_96254 = c[2]; Value D11_96255 = c[3]; Value drop4_96256 = c[4]; 
return ((equal(name_96252, TX(13317)) && (less(at19_96253, Value(42.0), 0) || (less(D11_96255, Value(48.0), 0) && less(drop4_96256, Value(30.0), 0)))) ? (less(at19_96253, Value(26.0), 0) ? low9_96254 : TX(13319)) : (((less(at19_96253, Value(26.0), 0) && !equal(name_96252, TX(2388))) && !equal(name_96252, TX(2565))) ? low9_96254 : name_96252));
}
// spot4 130678
Value w16114(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96275 = c[0]; Value out10_96276 = c[1]; Value X_96277 = c[2]; Value d_96278 = c[3]; Value side8_96279 = c[4]; 
Value p_96280 = ({ const Value t229917 = sc_96275; ({ const Value t229918[] = {X_96277, out10_96276}; invoke(t229917, NM(178), SITE(143752), t229918, uint32_t(2)); }); }); Value o_96281 = add((less(side8_96279, Value(0.0), 0) ? get(p_96280, NM(768), SITE(143753)) : get(p_96280, NM(774), SITE(143754))), d_96278); Value h4_96282 = ({ const Value t229919 = sc_96275; ({ const Value t229920[] = {p_96280, side8_96279, o_96281, X_96277}; invoke(t229919, NM(775), SITE(143755), t229920, uint32_t(4)); }); }); Value v_96283 = ({ const Value t229921[] = {p_96280, Value((num(side8_96279) * num(o_96281)))}; call(G.lay3_4169, undefined, t229921, uint32_t(2)); });
return made(SHAPE(2245), {h4_96282, Value(function(w16115, "at", 2, {p_96280, v_96283, h4_96282, out10_96276}, 2)), ({ const Value t229922 = sc_96275; ({ const Value t229923[] = {p_96280, Value((num(side8_96279) * num(o_96281)))}; invoke(t229922, NM(776), SITE(143756), t229923, uint32_t(2)); }); })});
}
// function 131928
Value w16227(const Call& c) { (void)c;   const double len3_97014 = num(c.fn->held_()[0]);  Value v_97037 = c[0]; 
return Value((num(v_97037) / len3_97014));
}
// mixc8 132086
Value w16240(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97129 = c[0]; Value b_97130 = c[1]; Value t_97131 = c[2]; 
return listed({({ const Value t231062[] = {element(a2_97129, 0.0), element(b_97130, 0.0), t_97131}; call(G.mix3_265, undefined, t231062, uint32_t(3)); }), ({ const Value t231063[] = {element(a2_97129, 1.0), element(b_97130, 1.0), t_97131}; call(G.mix3_265, undefined, t231063, uint32_t(3)); }), ({ const Value t231064[] = {element(a2_97129, 2.0), element(b_97130, 2.0), t_97131}; call(G.mix3_265, undefined, t231064, uint32_t(3)); })});
}
// function 132905
Value w16252(const Call& c) { (void)c;     Value q2_97163 = c[0]; 
return listed({element(q2_97163, 0.0), ({ const Value t231106 = ({ const Value t231104 = ({ const Value t231102 = q2_97163; ({ const Value t231103[] = {Value(2.0)}; invoke(t231102, NM(74), SITE(144419), t231103, uint32_t(1)); }); }); ({ const Value t231105[] = {TX(67)}; invoke(t231104, NM(20), SITE(144420), t231105, uint32_t(1)); }); }); ({ const Value t231107[] = {Value(function(w16253, "", 1, {}, 2))}; invoke(t231106, NM(16), SITE(144421), t231107, uint32_t(1)); }); })});
}
// lorry 133045
Value w16278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97302 = c[0]; Value d_97303 = c[1]; Value c2_97304 = c[2]; Value t231288 = c[3]; if (t231288.undef()) t231288 = Value(6.0); Value people9_97305 = t231288; 
(void)({ const Value t231289 = self; ({ const Value t231290[] = {add(X_97302, Value(3.0)), d_97303}; invoke(t231289, NM(81), SITE(144526), t231290, uint32_t(2)); }); });
Value D11_97306 = add(d_97303, Value(2.2)); Value hue3_97307 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t231291 = self; ({ const Value t231292[] = {X_97302, add(X_97302, Value(5.0)), d_97303, D11_97306, Value(0.95), Value(1.15), get(G.C2_4390, NM(53), SITE(144527))}; invoke(t231291, NM(488), SITE(144528), t231292, uint32_t(7)); }); });
(void)({ const Value t231293 = self; ({ const Value t231294[] = {X_97302, add(X_97302, Value(5.0)), Value(1.15), Value(1.95), d_97303, c2_97304}; invoke(t231293, NM(568), SITE(144529), t231294, uint32_t(6)); }); });
(void)({ const Value t231295 = self; ({ const Value t231296[] = {X_97302, add(X_97302, Value(5.0)), Value(1.15), Value(1.95), D11_97306, ({ const Value t231297[] = {c2_97304, Value(0.7)}; call(G.dim10_4389, undefined, t231297, uint32_t(2)); })}; invoke(t231295, NM(568), SITE(144530), t231296, uint32_t(6)); }); });
(void)({ const Value t231298 = self; ({ const Value t231299[] = {X_97302, d_97303, D11_97306, Value(1.15), Value(1.95), ({ const Value t231300[] = {c2_97304, Value(0.8)}; call(G.dim10_4389, undefined, t231300, uint32_t(2)); })}; invoke(t231298, NM(271), SITE(144531), t231299, uint32_t(6)); }); });
{ double i_97308 = 0.0;
for (; (i_97308 < 5.0); (i_97308 = (i_97308 + 1.0))) {
{
(void)({ const Value t231302 = self; ({ const Value t231303[] = {({ Value t231304 = add(X_97302, Value(0.12)); add(t231304, Value(i_97308)); }), ({ Value t231305 = add(X_97302, Value(0.88)); add(t231305, Value(i_97308)); }), Value(1.28), Value(1.8), Value((num(d_97303) - 0.012)), element(hue3_97307, Jmod(i_97308, 3.0))}; invoke(t231302, NM(568), SITE(144532), t231303, uint32_t(6)); }); });
(void)({ const Value t231306 = self; ({ const Value t231307[] = {({ Value t231308 = add(X_97302, Value(0.5)); add(t231308, Value(i_97308)); }), Value(1.54), Value(0.18), Value((num(d_97303) - 0.02)), (truthy(double(i32(i_97308) & i32(1.0))) ? c2_97304 : ({ const Value t231309[] = {c2_97304, Value(1.25)}; call(G.dim10_4389, undefined, t231309, uint32_t(2)); }))}; invoke(t231306, NM(349), SITE(144533), t231307, uint32_t(5)); }); });
}
} }
(void)({ const Value t231310 = self; ({ const Value t231311[] = {add(X_97302, Value(5.15)), add(X_97302, Value(6.9)), d_97303, D11_97306, Value(0.6), Value(2.5), ({ const Value t231312[] = {c2_97304, Value(1.04)}; call(G.dim10_4389, undefined, t231312, uint32_t(2)); })}; invoke(t231310, NM(488), SITE(144534), t231311, uint32_t(7)); }); });
(void)({ const Value t231313 = self; ({ const Value t231314[] = {add(X_97302, Value(5.5)), add(X_97302, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_97303) - 0.015)), get(G.C2_4390, NM(228), SITE(144535))}; invoke(t231313, NM(568), SITE(144536), t231314, uint32_t(6)); }); });
(void)({ const Value t231315 = self; ({ const Value t231316[] = {add(X_97302, Value(5.15)), add(X_97302, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_97303) - 0.1)), element(hue3_97307, 0.0)}; invoke(t231315, NM(568), SITE(144537), t231316, uint32_t(6)); }); });
{ double i_97309 = 0.0;
for (; (i_97309 < 6.0); (i_97309 = (i_97309 + 1.0))) {
(void)({ const Value t231318 = self; ({ const Value t231319[] = {({ Value t231320 = add(X_97302, Value(5.3)); add(t231320, Value((i_97309 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_97303) - 0.12)), (truthy(double(i32(i_97309) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_4390, NM(559), SITE(144538)))}; invoke(t231318, NM(349), SITE(144539), t231319, uint32_t(5)); }); });
} }
(void)({ const Value t231321 = self; ({ const Value t231322[] = {add(X_97302, Value(6.9)), add(d_97303, Value(0.1)), Value((num(D11_97306) - 0.1)), Value(1.5), Value(2.3), get(G.C2_4390, NM(228), SITE(144540))}; invoke(t231321, NM(271), SITE(144541), t231322, uint32_t(6)); }); });
(void)({ const Value t231323 = self; ({ const Value t231324[] = {listed({add(X_97302, Value(1.1)), add(X_97302, Value(5.9))}), Value((num(d_97303) - 0.03)), Value(0.5)}; invoke(t231323, NM(1564), SITE(144542), t231324, uint32_t(3)); }); });
{ double i_97310 = 0.0;
for (; less(Value(i_97310), people9_97305, 0); (i_97310 = (i_97310 + 1.0))) {
(void)({ const Value t231326 = self; ({ const Value t231327[] = {({ Value t231328 = add(X_97302, Value(0.35)); add(t231328, Value((Jmod(i_97310, 6.0) * 0.82))); }), ({ Value t231329 = add(d_97303, Value(0.45)); add(t231329, Value(((i_97310 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t231326, NM(1785), SITE(144543), t231327, uint32_t(3)); }); });
} }
return undefined;
}
// up6 135499
double f16443(Value s2_98348, Value o_98349, Value sc_98337, Value out10_98340) { 
Value p_98350 = ({ const Value t233999 = sc_98337; ({ const Value t234000[] = {s2_98348, out10_98340}; invoke(t233999, NM(178), SITE(145883), t234000, uint32_t(2)); }); });
return (less(o_98349, add(get(p_98350, NM(774), SITE(145886)), Value(0.05)), 1) ? ({ Value t234003 = ({ const Value t234001 = sc_98337; ({ const Value t234002[] = {p_98350, Value(1.0), o_98349, s2_98348}; invoke(t234001, NM(775), SITE(145884), t234002, uint32_t(4)); }); }); (num(t234003) - num(get(p_98350, NM(552), SITE(145885)))); }) : 0.0);
}
Value w16443(const Call& c) { (void)c; const Value sc_98337 = c.fn->held_()[0]; const Value out10_98340 = c.fn->held_()[1]; return Value(f16443(c[0], c[1], sc_98337, out10_98340)); }
// function 137053
Value w16729(const Call& c) { (void)c;     Value d_99754 = c[0]; 
return Value(!equal(get(d_99754, NM(501), SITE(147291)), Value(false)));
}
// F6 137307
Value f16762(Value s2_99945, Value sc_99932, Value out10_99933) { 
return ({ const Value t236491 = sc_99932; ({ const Value t236492[] = {s2_99945, out10_99933}; invoke(t236491, NM(178), SITE(147650), t236492, uint32_t(2)); }); });
}
// function 138454
Value w16817(const Call& c) { (void)c;     Value s2_100175 = c[0]; 
return get(s2_100175, NM(1883), SITE(147915));
}
// constructor 141058
Value w16929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t237562 = c[0]; if (t237562.undef()) t237562 = Value(3000.0); Value n3_100490 = t237562; 
(void)({ const Value t237564 = ({ const Value t237563[] = {Value((num(n3_100490) * 28.0))}; construct(global(NM(1906), SITE(148403)), t237563, uint32_t(1)); }); set(self, NM(129), t237564, SITE(148404)); t237564; });
(void)({ const Value t237566 = ({ const Value t237565[] = {get(self, NM(129), SITE(148405))}; construct(global(NM(205), SITE(148406)), t237565, uint32_t(1)); }); set(self, NM(116), t237566, SITE(148407)); t237566; });
(void)({ const Value t237568 = ({ const Value t237567[] = {get(self, NM(129), SITE(148408))}; construct(global(NM(77), SITE(148409)), t237567, uint32_t(1)); }); set(self, NM(125), t237568, SITE(148410)); t237568; });
(void)({ const double t237569 = 0.0; set(self, NM(126), Value(t237569), SITE(148411)); t237569; });
return self;
}
// function 141442
Value w16977(const Call& c) { (void)c;     Value t_100746 = c[0]; 
return listed({Value((num(get(t_100746, NM(103), SITE(148868))) - 56.0)), Value((num(get(t_100746, NM(103), SITE(148869))) - 40.0)), Value((num(get(t_100746, NM(103), SITE(148870))) - 26.0)), Value((num(get(t_100746, NM(103), SITE(148871))) - 16.0)), Value((num(get(t_100746, NM(103), SITE(148872))) - 9.0)), Value((num(get(t_100746, NM(103), SITE(148873))) - 4.0)), Value((num(get(t_100746, NM(103), SITE(148874))) - 0.01)), add(get(t_100746, NM(103), SITE(148875)), Value(0.01)), Value((num(get(t_100746, NM(101), SITE(148876))) - 0.01)), add(get(t_100746, NM(101), SITE(148877)), Value(0.01)), add(get(t_100746, NM(101), SITE(148878)), Value(4.0)), add(get(t_100746, NM(101), SITE(148879)), Value(9.0)), add(get(t_100746, NM(101), SITE(148880)), Value(16.0)), add(get(t_100746, NM(101), SITE(148881)), Value(26.0)), add(get(t_100746, NM(101), SITE(148882)), Value(40.0)), add(get(t_100746, NM(101), SITE(148883)), Value(56.0))});
}
// function 142074
Value w17075(const Call& c) { (void)c;   const Value X2_101327 = c.fn->held_()[0]; const Value r4_101328 = c.fn->held_()[1];  Value q2_101330 = c[0]; 
return Value((less(X2_101327, Value((num(get(q2_101330, NM(103), SITE(149980))) - num(r4_101328))), 1) && less(X2_101327, add(get(q2_101330, NM(101), SITE(149981)), r4_101328), 0)));
}
// pts3 142427
Value f17146(double x02_101640, double x12_101641, double d_101642) { 
Value l_101643 = listed({Value(x02_101640)});
{ double X_101644 = ((std::floor(((x02_101640 / d_101642) + 0.000001)) * d_101642) + d_101642);
for (; (X_101644 < (x12_101641 - 0.01)); (void)(X_101644 = (X_101644 + d_101642))) {
(void)({ const Value t240121 = l_101643; ({ const Value t240122[] = {Value(X_101644)}; invoke(t240121, NM(2), SITE(150546), t240122, uint32_t(1)); }); });
} }
(void)({ const Value t240123 = l_101643; ({ const Value t240124[] = {Value(x12_101641)}; invoke(t240123, NM(2), SITE(150547), t240124, uint32_t(1)); }); });
return l_101643;
}
// terrace 143168
Value w17245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102325 = c[0]; Value out10_102326 = c[1]; 
Value c2_102327 = get(i_102325, NM(778), SITE(152095)); Value L5_102328 = ({ const Value t241467[] = {Value(60.0)}; construct(G.Heap_4725, t241467, uint32_t(1)); }); Value sg_102329 = get(i_102325, NM(271), SITE(152096)); Value F6_102330 = get(i_102325, NM(191), SITE(152097)); double x02_102331 = (num(({ Value t241468 = get(i_102325, NM(651), SITE(152098)); add(t241468, get(c2_102327, NM(321), SITE(152099))); })) - 0.5); Value x12_102332 = add(({ Value t241469 = get(i_102325, NM(651), SITE(152100)); add(t241469, get(c2_102327, NM(322), SITE(152101))); }), Value(0.5)); Value p0_102333 = ({ const Value t241470 = self; ({ const Value t241471[] = {get(i_102325, NM(481), SITE(152102)), out10_102326}; invoke(t241470, NM(178), SITE(152103), t241471, uint32_t(2)); }); }); Value C7_102334 = ({ const Value t241472 = self; ({ const Value t241473[] = {get(({ const Value t241474 = self; ({ const Value t241475[] = {get(i_102325, NM(481), SITE(152104)), ({ const Value t241476 = self; ({ const Value t241477[] = {p0_102333, get(i_102325, NM(651), SITE(152105))}; invoke(t241476, NM(776), SITE(152106), t241477, uint32_t(2)); }); }), F6_102330, sg_102329}; invoke(t241474, NM(1792), SITE(152107), t241475, uint32_t(4)); }); }), NM(186), SITE(152108))}; invoke(t241472, NM(512), SITE(152109), t241473, uint32_t(1)); }); });
Value land2_102336 = Value(function(w17247, "land2", 2, {out10_102326, sg_102329, self}, 2)); Value pt_102337 = Value(function(w17248, "pt", 3, {out10_102326, self}, 2)); Value W9_102338 = Value(function(w17249, "W9", 2, {}, 2));
double n3_102340 = 6.0; double near14_102341 = (num(get(i_102325, NM(481), SITE(152110))) - 1.6); Value far8_102342 = add(get(i_102325, NM(481), SITE(152111)), Value(7.0));
{ double e_102368 = 0.0;
for (; (e_102368 < n3_102340); (e_102368 = (e_102368 + 1.0))) {
{
Value a2_102369 = ({ const Value t241479[] = {Value(x02_102331), x12_102332, Value((e_102368 / n3_102340))}; call(G.mix3_265, undefined, t241479, uint32_t(3)); }); Value b_102370 = ({ const Value t241480[] = {Value(x02_102331), x12_102332, Value(((e_102368 + 1.0) / n3_102340))}; call(G.mix3_265, undefined, t241480, uint32_t(3)); });
(void)({ Value t241481 = listed({Value(near14_102341), a2_102369, F6_102330}); Value t241482 = listed({Value(near14_102341), b_102370, F6_102330}); Value t241483 = listed({far8_102342, b_102370, F6_102330}); f17250(t241481, t241482, t241483, listed({far8_102342, a2_102369, F6_102330}), 1.03, L5_102328, pt_102337, C7_102334, W9_102338); });
(void)({ Value t241484 = f17252(Value(near14_102341), a2_102369, (-1.0), Value(0.0), F6_102330, land2_102336); Value t241485 = f17252(Value(near14_102341), b_102370, (-1.0), Value(0.0), F6_102330, land2_102336); Value t241486 = listed({Value(near14_102341), b_102370, F6_102330}); f17250(t241484, t241485, t241486, listed({Value(near14_102341), a2_102369, F6_102330}), 0.9, L5_102328, pt_102337, C7_102334, W9_102338); });
}
} }
for (Walk t241487(listed({listed({Value(x02_102331), Value((-1.0))}), listed({x12_102332, Value(1.0)})})); t241487.next();) { const Value t241488 = listOf(t241487.now()); Value x_102371 = element(t241488, 0.0); Value d_102372 = element(t241488, 1.0);
{
Value a2_102373 = f17252(Value(near14_102341), x_102371, 0.0, d_102372, F6_102330, land2_102336); Value b_102374 = f17252(far8_102342, x_102371, 0.0, d_102372, F6_102330, land2_102336);
(void)({ Value t241489 = listed({far8_102342, x_102371, F6_102330}); Value t241490 = listed({Value(near14_102341), x_102371, F6_102330}); f17250(a2_102373, b_102374, t241489, t241490, (less(d_102372, Value(0.0), 0) ? 0.84 : 0.98), L5_102328, pt_102337, C7_102334, W9_102338); });
Value q2_102375 = f17252(Value(near14_102341), x_102371, (-1.0), Value(0.0), F6_102330, land2_102336);
(void)({ Value t241491 = listed({Value(near14_102341), x_102371, F6_102330}); f17250(q2_102375, a2_102373, t241491, listed({Value(near14_102341), x_102371, F6_102330}), 0.88, L5_102328, pt_102337, C7_102334, W9_102338); });
}
}
(void)({ const Value t241495 = ({ const Value t241492 = get(self, NM(537), SITE(152112)); ({ const Value t241493[] = {TX(1970), ({ const Value t241494 = L5_102328; invoke(t241494, NM(235), SITE(152113), nullptr, uint32_t(0)); })}; invoke(t241492, NM(1890), SITE(152114), t241493, uint32_t(2)); }); }); set(i_102325, NM(494), t241495, SITE(152115)); t241495; });
return undefined;
}
// throws 143237
Value w17260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102425 = c[0]; Value put7_102426 = c[1]; Value half6_102427 = c[2]; Value lean6_102428 = c[3]; Value deep4_102429 = c[4]; Value u_102430 = c[5]; 
Value c2_102431 = get(i_102425, NM(778), SITE(152199)); Value T6_102432 = ({ Value t241607; t241607 = ({ const Value t241608 = get(c2_102431, NM(568), SITE(152200)); if (t241608.none()) goto L241606; get(t241608, NM(663), SITE(152201)); }); L241606: t241607; });
if (truthy(({ const bool t241609 = !truthy(T6_102432); t241609 ? Value(t241609) : get(self, NM(548), SITE(152202)); }))) {
return undefined;
}
Value V5_102433 = Value(array()); Value h4_102434 = get(T6_102432, NM(140), SITE(152203)); double n3_102435 = std::ceil((num(half6_102427) / 10.0)); double low9_102436 = Jmax(0.0, num(get(c2_102431, NM(368), SITE(152204)))); double v0_102437 = (less(get(c2_102431, NM(368), SITE(152208)), Value(0.0), 0) ? ({ Value t241611 = get(c2_102431, NM(369), SITE(152205)); (num(t241611) / ({ Value t241610 = get(c2_102431, NM(369), SITE(152206)); (num(t241610) - num(get(c2_102431, NM(368), SITE(152207)))); })); }) : 1.0);
{ double e_102440 = 0.0;
for (; (e_102440 < n3_102435); (e_102440 = (e_102440 + 1.0))) {
{
double a3_102441 = ({ double t241614 = (-num(half6_102427)); (t241614 + (({ double t241613 = (2.0 * num(half6_102427)); (t241613 * e_102440); }) / n3_102435)); }); double b_102442 = (a3_102441 + ((2.0 * num(half6_102427)) / n3_102435));
if ((less(({ const Value t241615[] = {Value(a3_102441)}; call(u_102430, undefined, t241615, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t241616[] = {Value(b_102442)}; call(u_102430, undefined, t241616, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t241617(listed({listed({Value(a3_102441), Value(v0_102437)}), listed({Value(b_102442), Value(v0_102437)}), listed({Value(b_102442), Value(0.0)}), listed({Value(a3_102441), Value(v0_102437)}), listed({Value(b_102442), Value(0.0)}), listed({Value(a3_102441), Value(0.0)})})); t241617.next();) { const Value t241618 = listOf(t241617.now()); Value x_102443 = element(t241618, 0.0); Value v_102444 = element(t241618, 1.0);
(void)({ const Value t241619 = V5_102433; ({ Arr* t241620 = array(6); spread(t241620, ({ const Value t241621[] = {x_102443, Value(0.0)}; call(put7_102426, undefined, t241621, uint32_t(2)); })); t241620->push(({ const Value t241622[] = {x_102443}; call(u_102430, undefined, t241622, uint32_t(1)); })); t241620->push(v_102444); t241620->push(Value(0.0)); t241620->push((truthy(v_102444) ? Value(low9_102436) : get(c2_102431, NM(369), SITE(152209)))); spread(t241620, lean6_102428); const Value t241620r = invoke(t241619, NM(2), SITE(152210), t241620->a, uint32_t(t241620->n)); keep(t241620); t241620r; }); });
}
}
} }
for (Walk t241623(get(T6_102432, NM(162), SITE(152211))); t241623.next();) { const Value t241624 = listOf(t241623.now()); Value m3_102445 = element(t241624, 0.0); Value H7_102446 = element(t241624, 1.0);
{
if (less(Value(std::fabs(num(m3_102445))), half6_102427, 1)) {
continue;
}
Value q2_102447 = ({ const Value t241625[] = {m3_102445, Value(0.0)}; call(put7_102426, undefined, t241625, uint32_t(2)); }); double a3_102448 = ({ Value t241626 = get(c2_102431, NM(321), SITE(152212)); Jmax(num(t241626), (num(m3_102445) - 3.0)); }); double b_102449 = ({ Value t241627 = get(c2_102431, NM(322), SITE(152213)); Jmin(num(t241627), num(add(m3_102445, Value(3.0)))); }); double vt_102450 = Jmax(0.0, ({ double t241629 = ((num(get(c2_102431, NM(369), SITE(152214))) - num(H7_102446)) - 1.0); (t241629 / ({ Value t241628 = get(c2_102431, NM(369), SITE(152215)); (num(t241628) - num(get(c2_102431, NM(368), SITE(152216)))); })); })); double ht_102451 = ({ Value t241631 = get(c2_102431, NM(369), SITE(152217)); (num(t241631) - (vt_102450 * ({ Value t241630 = get(c2_102431, NM(369), SITE(152218)); (num(t241630) - num(get(c2_102431, NM(368), SITE(152219)))); }))); });
for (Walk t241632(listed({listed({Value(a3_102448), Value(1.0)}), listed({Value(b_102449), Value(1.0)}), listed({Value(b_102449), Value(0.0)}), listed({Value(a3_102448), Value(1.0)}), listed({Value(b_102449), Value(0.0)}), listed({Value(a3_102448), Value(0.0)})})); t241632.next();) { const Value t241633 = listOf(t241632.now()); Value x_102452 = element(t241633, 0.0); Value v_102453 = element(t241633, 1.0);
(void)({ const Value t241634 = V5_102433; ({ Arr* t241635 = array(6); spread(t241635, q2_102447); t241635->push(({ const Value t241636[] = {x_102452}; call(u_102430, undefined, t241636, uint32_t(1)); })); t241635->push(Value((truthy(v_102453) ? v0_102437 : vt_102450))); t241635->push(Value((num(x_102452) - num(m3_102445)))); t241635->push(Value((truthy(v_102453) ? low9_102436 : ht_102451))); spread(t241635, lean6_102428); const Value t241635r = invoke(t241634, NM(2), SITE(152220), t241635->a, uint32_t(t241635->n)); keep(t241635); t241635r; }); });
}
}
}

double a2_102439 = 0.0;
{ double e_102460 = 1.0;
for (; ({ double t241638 = e_102460; less(Value(t241638), lengthOf(h4_102434, SITE(152221)), 2); }); (e_102460 = (e_102460 + 1.0))) {
{
if (((({ double t241639 = e_102460; less(Value(t241639), lengthOf(h4_102434, SITE(152222)), 0); }) && (std::fabs(({ Value t241640 = element(h4_102434, e_102460); (num(t241640) - num(element(h4_102434, a2_102439))); })) < 0.5)) && (({ double t241641 = e_102460; (t241641 - a2_102439); }) < 12.0))) {
continue;
}
double m0_102461 = ({ double t241644 = (-num(half6_102427)); Jmax(t241644, num(({ Value t241643 = get(T6_102432, NM(321), SITE(152223)); add(t241643, Value(({ double t241642 = a2_102439; (t241642 * num(get(T6_102432, NM(655), SITE(152224)))); }))); }))); }); double m1_102462 = Jmin(num(half6_102427), num(({ Value t241646 = get(T6_102432, NM(321), SITE(152225)); add(t241646, Value(({ double t241645 = e_102460; (t241645 * num(get(T6_102432, NM(655), SITE(152226)))); }))); }))); Value H7_102463 = element(h4_102434, a2_102439);
if ((less(H7_102463, Value(2.4), 1) && (m1_102462 > m0_102461))) {
{
(void)({ Value t241649 = ({ const Value t241647[] = {Value(m0_102461), Value(0.0)}; call(put7_102426, undefined, t241647, uint32_t(2)); }); f17261(t241649, ({ const Value t241648[] = {Value(m1_102462), Value(0.0)}; call(put7_102426, undefined, t241648, uint32_t(2)); }), H7_102463, H7_102463, V5_102433, lean6_102428); });
for (Walk t241650(listed({listed({Value(m0_102461), element(h4_102434, (a2_102439 - 1.0))}), listed({Value(m1_102462), element(h4_102434, e_102460)})})); t241650.next();) { const Value t241651 = listOf(t241650.now()); Value m3_102464 = element(t241651, 0.0); Value near14_102465 = element(t241651, 1.0);
if (!less(near14_102465, Value((num(H7_102463) - 1.5)), 1)) {
(void)({ Value t241654 = ({ const Value t241652[] = {m3_102464, Value(0.0)}; call(put7_102426, undefined, t241652, uint32_t(2)); }); f17261(t241654, ({ const Value t241653[] = {m3_102464, deep4_102429}; call(put7_102426, undefined, t241653, uint32_t(2)); }), H7_102463, H7_102463, V5_102433, lean6_102428); });
}
}
}
}
(void)(a2_102439 = e_102460);
}
} }
if (truthy(lengthOf(V5_102433, SITE(152227)))) {
(void)({ const Value t241658 = ({ const Value t241655 = get(self, NM(537), SITE(152228)); ({ const Value t241656[] = {TX(198), ({ const Value t241657[] = {V5_102433}; construct(global(NM(205), SITE(152229)), t241657, uint32_t(1)); })}; invoke(t241655, NM(1890), SITE(152230), t241656, uint32_t(2)); }); }); set(i_102425, NM(234), t241658, SITE(152231)); t241658; });
}
return undefined;
}
// function 145696
Value w17446(const Call& c) { (void)c;   const Value set8_103283 = c.fn->held_()[0];  Value l_103286 = c[0]; 
return Value(({ Value t243467 = get(l_103286, NM(80), SITE(153834)); equal(t243467, get(set8_103283, NM(104), SITE(153835))); }));
}
// stopsFor 146218
Value w17492(const Call& c) { (void)c;     Value level2_103424 = c[0]; 
return Value(less(level2_103424, Value(1.0), 2));
}
// function 146569
Value w17547(const Call& c) { (void)c;     Value i_103690 = c[0]; 
return Value(equal(({ Value t244548; t244548 = ({ const Value t244550 = ({ const Value t244549 = i_103690; if (t244549.none()) goto L244547; get(t244549, NM(302), SITE(154910)); }); if (t244550.none()) goto L244547; get(t244550, NM(83), SITE(154911)); }); L244547: t244548; }), TX(13615)));
}
// one10 147698
Value w17617(const Call& c) { Globals& G = *now_; (void)c;     Value f3_104227 = c[0]; 
double v_104228 = Jround((128.0 * num(f3_104227)));
(void)({ const Value t245928 = G.dv2_4871; ({ const Value t245929[] = {Value(0.0), Value(v_104228)}; invoke(t245928, NM(3430), SITE(156026), t245929, uint32_t(2)); }); });
(void)({ const Value t245930 = G.dv2_4871; ({ const Value t245931[] = {Value(1.0), Value(v_104228)}; invoke(t245930, NM(3430), SITE(156027), t245931, uint32_t(2)); }); });
(void)({ const Value t245932 = G.dv2_4871; ({ const Value t245933[] = {Value(2.0), Value(v_104228)}; invoke(t245932, NM(3430), SITE(156028), t245933, uint32_t(2)); }); });
(void)({ const Value t245934 = G.dv2_4871; ({ const Value t245935[] = {Value(3.0), Value(250.0)}; invoke(t245934, NM(3430), SITE(156029), t245935, uint32_t(2)); }); });
return ({ const Value t245936 = G.dv2_4871; ({ const Value t245937[] = {Value(0.0), Value(true)}; invoke(t245936, NM(3431), SITE(156030), t245937, uint32_t(2)); }); });
}
// function 149620
Value w17777(const Call& c) { (void)c;   const Value W9_105069 = c.fn->held_()[0];  Value v_105076 = c[0]; 
return Value((num(v_105076) / num(get(W9_105069, NM(563), SITE(158403)))));
}
// tone 150213
Value w17845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_105553 = c[0]; 
double a2_105554 = (0.8 + (0.045 * num(({ const Value t249522 = get(self, NM(559), SITE(159192)); truthy(t249522) ? t249522 : Value(0.0); }))));
return Value(function(w17846, "", 1, {L5_105553, Value(a2_105554)}, 2));
}
// flake 150736
Value w17882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105825 = c[0]; Value w_105826 = c[1]; Value r4_105827 = c[2]; Value life_105828 = c[3]; 
Value D11_105829 = get(self, NM(1084), SITE(160049)); Value c2_105830 = ({ const Value t250405 = self; ({ const Value t250406[] = {u_105825, w_105826}; invoke(t250405, NM(1734), SITE(160050), t250406, uint32_t(2)); }); });
double last4_105831 = (-1.0); double many4_105832 = 0.0;
{ Value j_105833 = (truthy(get(self, NM(126), SITE(160053))) ? element(get(self, NM(255), SITE(160052)), c2_105830) : Value((-1.0))); double k_105834 = 0.0;
for (; ((less(j_105833, Value(0.0), 3) && ({ Value t250409 = j_105833; less(t250409, get(self, NM(126), SITE(160054)), 0); })) && (k_105834 < 12.0)); (void)(j_105833 = ({ Value t250407 = get(self, NM(113), SITE(160051)); element(t250407, j_105833); })), (k_105834 = (k_105834 + 1.0))) {
{
double e_105835 = ({ Value t250410 = j_105833; (num(t250410) * G.S21_5000); });
if ((!equal(element(D11_105829, (e_105835 + 7.0)), Value(1.0)) || less(element(D11_105829, (e_105835 + 2.0)), Value(0.0), 2))) {
continue;
}
(many4_105832 = (many4_105832 + 1.0));
if (((last4_105831 < 0.0) || ({ Value t250411 = element(D11_105829, (e_105835 + 2.0)); less(t250411, element(D11_105829, (last4_105831 + 2.0)), 0); }))) {
(void)(last4_105831 = e_105835);
}
}
} }
if ((({ double t250412 = many4_105832; (t250412 >= G.MANY4_5004); }) && !truthy(life_105828))) {
{
Value m3_105836 = element(D11_105829, (last4_105831 + 2.0));
(void)({ double t250415 = (last4_105831 + 2.0); ({ const double t250414 = Jmin(1.1, std::sqrt(({ double t250413 = (num(m3_105836) * num(m3_105836)); (t250413 + (num(r4_105827) * num(r4_105827))); }))); put(D11_105829, Value(t250415), Value(t250414)); t250414; }); });
return undefined;
}
}
(void)({ const Value t250416 = self; ({ const Value t250417[] = {u_105825, w_105826, r4_105827, Value(1.0), life_105828}; invoke(t250416, NM(307), SITE(160055), t250417, uint32_t(5)); }); });
return undefined;
}
// land 150753
Value w17883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105837 = c[0]; Value w_105838 = c[1]; Value r4_105839 = c[2]; 
Value D11_105840 = get(self, NM(1084), SITE(160056)); Value c2_105841 = ({ const Value t250418 = self; ({ const Value t250419[] = {u_105837, w_105838}; invoke(t250418, NM(1734), SITE(160057), t250419, uint32_t(2)); }); });
double last4_105842 = (-1.0); double many4_105843 = 0.0;
{ Value j_105844 = (truthy(get(self, NM(126), SITE(160060))) ? element(get(self, NM(255), SITE(160059)), c2_105841) : Value((-1.0))); double k_105845 = 0.0;
for (; ((less(j_105844, Value(0.0), 3) && ({ Value t250422 = j_105844; less(t250422, get(self, NM(126), SITE(160061)), 0); })) && (k_105845 < 12.0)); (void)(j_105844 = ({ Value t250420 = get(self, NM(113), SITE(160058)); element(t250420, j_105844); })), (k_105845 = (k_105845 + 1.0))) {
{
double e_105846 = ({ Value t250423 = j_105844; (num(t250423) * G.S21_5000); }); Value m3_105847 = element(D11_105840, (e_105846 + 2.0)); double a2_105848 = (num(element(D11_105840, e_105846)) - num(u_105837)); double b_105849 = (num(element(D11_105840, (e_105846 + 1.0))) - num(w_105838)); Value l_105850 = add(m3_105847, Value((num(r4_105839) * 0.5)));
if (truthy(({ const bool t250424 = less(m3_105847, Value(0.0), 2); t250424 ? Value(t250424) : element(D11_105840, (e_105846 + 7.0)); }))) {
continue;
}
(many4_105843 = (many4_105843 + 1.0));
if (((last4_105842 < 0.0) || less(m3_105847, element(D11_105840, (last4_105842 + 2.0)), 1))) {
(void)(last4_105842 = e_105846);
}
if ((((a2_105848 * a2_105848) + (b_105849 * b_105849)) < (num(l_105850) * num(l_105850)))) {
{
(void)({ const double t250426 = Jmin(0.62, Jcbrt(({ double t250425 = ((num(m3_105847) * num(m3_105847)) * num(m3_105847)); (t250425 + ((num(r4_105839) * num(r4_105839)) * num(r4_105839))); }))); put(D11_105840, Value((e_105846 + 2.0)), Value(t250426)); t250426; });
return undefined;
}
}
}
} }
if ((({ double t250427 = many4_105843; (t250427 >= G.MANY4_5004); }) && less(r4_105839, Value(0.25), 0))) {
{
Value m3_105851 = element(D11_105840, (last4_105842 + 2.0));
(void)({ double t250430 = (last4_105842 + 2.0); ({ const double t250429 = Jmin(0.62, Jcbrt(({ double t250428 = ((num(m3_105851) * num(m3_105851)) * num(m3_105851)); (t250428 + ((num(r4_105839) * num(r4_105839)) * num(r4_105839))); }))); put(D11_105840, Value(t250430), Value(t250429)); t250429; }); });
return undefined;
}
}
(void)({ const Value t250431 = self; ({ const Value t250432[] = {u_105837, w_105838, r4_105839}; invoke(t250431, NM(307), SITE(160062), t250432, uint32_t(3)); }); });
return undefined;
}
// grain 151336
Value w17917(const Call& c) { (void)c;     Value n3_106114 = c[0]; 
(void)(n3_106114 = Value(Jimul(({ Value t250887 = n3_106114; double(i32(num(t250887)) ^ i32(double(u32(num(n3_106114)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_106114 = Value(Jimul(({ Value t250888 = n3_106114; double(i32(num(t250888)) ^ i32(double(u32(num(n3_106114)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t250889 = n3_106114; double(i32(num(t250889)) ^ i32(double(u32(num(n3_106114)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// driver 152626
Value w18018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106554 = c[0]; Value layer_106555 = c[1]; 
Value a2_106556 = ({ const Value t252046 = ({ const Value t252045[] = {TX(4720), x_106554, layer_106555}; construct(G.Actor2_5067, t252045, uint32_t(3)); }); set(self, NM(1785), t252046, SITE(161326)); t252046; });
(void)({ const Value t252049 = ({ const Value t252048 = ({ const Value t252047 = self; invoke(t252047, NM(891), SITE(161327), nullptr, uint32_t(0)); }); set(a2_106556, NM(256), t252048, SITE(161328)); t252048; }); set(a2_106556, NM(456), t252049, SITE(161329)); t252049; });
if (truthy(get(self, NM(1092), SITE(161330)))) {
(void)({ const bool t252050 = false; set(a2_106556, NM(310), Value(t252050), SITE(161331)); t252050; });
}
(void)({ const Value t252051 = get(self, NM(200), SITE(161332)); ({ const Value t252052[] = {a2_106556}; invoke(t252051, NM(2), SITE(161333), t252052, uint32_t(1)); }); });
return a2_106556;
}
// T6 152640
double f18021(double s2_106579, double w_106565) { 
return (s2_106579 / w_106565);
}
// function 153713
Value w18077(const Call& c) { (void)c;   const Value q2_107108 = c.fn->held_()[0];  Value p_107138 = c[0]; 
return Value(({ Value t253988 = element(p_107138, 1.0); less(t253988, add(get(q2_107108, NM(138), SITE(162973)), Value(0.01)), 1); }));
}
// shape11 155176
Value w18197(const Call& c) { (void)c;     Value i_107945 = c[0]; 
return i_107945;
}
// copy 156072
Value w18285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t257520 = global(NM(2615), SITE(166342)); ({ const Value t257521[] = {made(SHAPE(2524), {TX(14131), Value(1.0), get(get(self, NM(219), SITE(166343)), NM(91), SITE(166344)), ({ const Value t257522 = global(NM(50), SITE(166345)); ({ const Value t257523[] = {({ const Value t257525 = ({ const Value t257524[] = {get(G.D8_5157, NM(219), SITE(166346))}; call(G.keys3_5155, undefined, t257524, uint32_t(1)); }); ({ const Value t257526[] = {Value(function(w18286, "", 1, {}, 2))}; invoke(t257525, NM(16), SITE(166347), t257526, uint32_t(1)); }); })}; invoke(t257522, NM(1388), SITE(166348), t257523, uint32_t(1)); }); })})}; invoke(t257520, NM(2616), SITE(166349), t257521, uint32_t(1)); }); });
}
// constructor 157399
Value w18405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t258697 = 0.0; set(self, NM(7), Value(t258697), SITE(167528)); t258697; });
return self;
}
// function 159485
Value w18582(const Call& c) { Globals& G = *now_; (void)c;     Value v_109440 = c[0]; 
return ({ const Value t261077 = get(v_109440, NM(51), SITE(169930)); !truthy(t261077) ? t261077 : Value(!truthy(({ const Value t261075 = G.SAD_5339; ({ const Value t261076[] = {get(v_109440, NM(2342), SITE(169931))}; invoke(t261075, NM(84), SITE(169932), t261076, uint32_t(1)); }); }))); });
}
// start 159715
Value w18610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109553 = c[0]; 
if (((less(get(self, NM(4002), SITE(170301)), Value(0.5), 1) && !truthy(get(p_109553, NM(4016), SITE(170302)))) && less(get(p_109553, NM(4027), SITE(170303)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2379), SITE(170304)), Value(0.5), 1) && less(get(p_109553, NM(4027), SITE(170305)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t261508 = equal(get(p_109553, NM(4027), SITE(170306)), Value(0.0)); !t261508 ? Value(t261508) : lengthOf(get(self, NM(1482), SITE(170307)), SITE(170308)); }))) {
return undefined;
}
if (truthy(({ const Value t261515 = ({ const Value t261512 = ({ const Value t261509 = get(get(self, NM(219), SITE(170309)), NM(1326), SITE(170310)); !truthy(t261509) ? t261509 : Value(!truthy(get(get(self, NM(219), SITE(170311)), NM(2074), SITE(170312)))); }); !truthy(t261512) ? t261512 : Value(!truthy(({ const Value t261510 = G.SAD_5339; ({ const Value t261511[] = {get(get(p_109553, NM(186), SITE(170313)), NM(2342), SITE(170314))}; invoke(t261510, NM(84), SITE(170315), t261511, uint32_t(1)); }); }))); }); !truthy(t261515) ? t261515 : Value(!truthy(({ const Value t261513 = listed({TX(14409), TX(14411)}); ({ const Value t261514[] = {get(get(p_109553, NM(186), SITE(170316)), NM(2342), SITE(170317))}; invoke(t261513, NM(443), SITE(170318), t261514, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t261519 = ({ const Value t261516 = get(get(p_109553, NM(186), SITE(170319)), NM(425), SITE(170320)); !truthy(t261516) ? t261516 : Value(less(get(p_109553, NM(4027), SITE(170321)), Value(3.0), 0)); }); !truthy(t261519) ? t261519 : ({ const Value t261517 = self; ({ const Value t261518[] = {get(p_109553, NM(186), SITE(170322))}; invoke(t261517, NM(4041), SITE(170323), t261518, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t261523 = ({ const Value t261521 = ({ const Value t261520 = get(self, NM(4042), SITE(170324)); truthy(t261520) ? t261520 : Value(array()); }); ({ const Value t261522[] = {Value(function(w18611, "", 1, {self}, 2))}; invoke(t261521, NM(70), SITE(170325), t261522, uint32_t(1)); }); }); set(self, NM(4042), t261523, SITE(170326)); t261523; });
if ((less(get(p_109553, NM(4027), SITE(170327)), Value(2.0), 0) && ({ Value t261525 = lengthOf(get(self, NM(4042), SITE(170328)), SITE(170329)); less(t261525, ({ Value t261524 = listed({Value(9.0), Value(13.0)}); element(t261524, get(p_109553, NM(4027), SITE(170330))); }), 3); }))) {
return undefined;
}
Value many4_109554 = element(({ Value t261526 = G.KIND14_5337; element(t261526, get(get(p_109553, NM(186), SITE(170331)), NM(2342), SITE(170332))); }), 3.0); Value out10_109555 = Value(array()); bool shock_109556 = less(get(p_109553, NM(4027), SITE(170333)), Value(2.0), 1); Value young2_109557 = Value(function(w18612, "young2", 1, {Value(shock_109556), self}, 2)); Value same_109558 = ({ const Value t261529 = ({ const Value t261527 = get(self, NM(1482), SITE(170334)); ({ const Value t261528[] = {Value(function(w18613, "", 1, {many4_109554}, 2))}; invoke(t261527, NM(70), SITE(170335), t261528, uint32_t(1)); }); }); ({ const Value t261530[] = {Value(function(w18614, "", 2, {}, 2))}; invoke(t261529, NM(78), SITE(170336), t261530, uint32_t(1)); }); });
if (truthy(many4_109554)) {
for (Walk t261531(same_109558); t261531.next();) { Value v2_109565 = t261531.now();
{
if (({ Value t261536 = ({ const Value t261532 = G.SAD_5339; ({ const Value t261533[] = {get(v2_109565, NM(2342), SITE(170337))}; invoke(t261532, NM(84), SITE(170338), t261533, uint32_t(1)); }); }); !equal(t261536, ({ const Value t261534 = G.SAD_5339; ({ const Value t261535[] = {get(get(p_109553, NM(186), SITE(170339)), NM(2342), SITE(170340))}; invoke(t261534, NM(84), SITE(170341), t261535, uint32_t(1)); }); })); })) {
(void)({ const Value t261537 = out10_109555; ({ const Value t261538[] = {listed({v2_109565, Value(0.6)})}; invoke(t261537, NM(2), SITE(170342), t261538, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_109553, NM(1964), SITE(170343))) && ({ Value t261539 = get(v2_109565, NM(4027), SITE(170344)); less(t261539, get(p_109553, NM(4027), SITE(170345)), 0); }))) {
(void)({ const Value t261540 = out10_109555; ({ const Value t261541[] = {listed({v2_109565, Value((({ Value t261542 = get(v2_109565, NM(2342), SITE(170346)); equal(t261542, get(get(p_109553, NM(186), SITE(170347)), NM(2342), SITE(170348))); }) ? 0.95 : 0.7))})}; invoke(t261540, NM(2), SITE(170349), t261541, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t261544 = ({ Value t261543 = lengthOf(same_109558, SITE(170350)); (num(t261543) - num(lengthOf(out10_109555, SITE(170351)))); }); (t261544 >= (truthy(many4_109554) ? 3.0 : 2.0)); })) {
{
Value v2_109566 = ({ const Value t261545 = same_109558; ({ const Value t261546[] = {Value(function(w18615, "", 1, {out10_109555}, 2))}; invoke(t261545, NM(208), SITE(170352), t261546, uint32_t(1)); }); });
if (({ Value t261547 = get(v2_109566, NM(4027), SITE(170353)); less(t261547, get(p_109553, NM(4027), SITE(170354)), 1); })) {
return undefined;
}
(void)({ const Value t261548 = out10_109555; ({ const Value t261549[] = {listed({v2_109566, Value(0.5)})}; invoke(t261548, NM(2), SITE(170355), t261549, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t261550 = out10_109555; ({ const Value t261551[] = {Value(function(w18617, "", 1, {young2_109557}, 2))}; invoke(t261550, NM(73), SITE(170356), t261551, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t261554 = get(p_109553, NM(1964), SITE(170357)); truthy(t261554) ? t261554 : Value(less(({ const Value t261553 = add(({ const Value t261552 = get(p_109553, NM(1771), SITE(170358)); truthy(t261552) ? t261552 : Value(0.0); }), Value(1.0)); set(p_109553, NM(1771), t261553, SITE(170359)); t261553; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t261555 = add(get(self, NM(174), SITE(170360)), Value(0.7)); set(p_109553, NM(81), t261555, SITE(170361)); t261555; });
(void)({ const Value t261556 = get(self, NM(142), SITE(170362)); ({ const Value t261557[] = {p_109553}; invoke(t261556, NM(2), SITE(170363), t261557, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t261558(out10_109555); t261558.next();) { const Value t261559 = listOf(t261558.now()); Value v2_109570 = element(t261559, 0.0); Value f3_109571 = element(t261559, 1.0);
(void)({ const Value t261560 = self; ({ const Value t261561[] = {v2_109570, f3_109571}; invoke(t261560, NM(1131), SITE(170364), t261561, uint32_t(2)); }); });
}
Value v_109559 = made(SHAPE(2580), {get(get(p_109553, NM(186), SITE(170365)), NM(80), SITE(170366)), get(get(p_109553, NM(186), SITE(170367)), NM(2342), SITE(170368)), get(p_109553, NM(4027), SITE(170369)), many4_109554, get(self, NM(174), SITE(170370)), ({ Value t261564 = get(self, NM(174), SITE(170371)); add(t261564, Value(({ double t261563 = ({ Value t261562 = get(get(p_109553, NM(186), SITE(170372)), NM(85), SITE(170373)); (num(t261562) / num(get(p_109553, NM(1723), SITE(170374)))); }); Jmin(t261563, num(get(p_109553, NM(1132), SITE(170375)))); }))); }), p_109553});
(void)({ const Value t261565 = get(self, NM(1482), SITE(170376)); ({ const Value t261566[] = {v_109559}; invoke(t261565, NM(2), SITE(170377), t261566, uint32_t(1)); }); });
(void)({ const Value t261567 = get(self, NM(4042), SITE(170378)); ({ const Value t261568[] = {get(self, NM(174), SITE(170379))}; invoke(t261567, NM(2), SITE(170380), t261568, uint32_t(1)); }); });
(void)({ Value t261570 = get(self, NM(3999), SITE(170382)); Value t261571 = get(v_109559, NM(80), SITE(170383)); ({ const Value t261569 = get(self, NM(174), SITE(170381)); put(t261570, t261571, t261569); t261569; }); });
if (truthy(get(get(p_109553, NM(186), SITE(170384)), NM(425), SITE(170385)))) {
{
(void)({ const Value t261572 = get(self, NM(4000), SITE(170386)); ({ const Value t261573[] = {get(self, NM(174), SITE(170387))}; invoke(t261572, NM(2), SITE(170388), t261573, uint32_t(1)); }); });
(void)({ Value t261575 = get(self, NM(2253), SITE(170390)); Value t261576 = get(get(p_109553, NM(186), SITE(170391)), NM(1182), SITE(170392)); ({ const Value t261574 = get(self, NM(174), SITE(170389)); put(t261575, t261576, t261574); t261574; }); });
}
}
(void)({ Value t261578; t261578 = ({ const Value t261579 = self; const Value t261580 = get(t261579, NM(2104), SITE(170393)); if (t261580.none()) goto L261577; ({ const Value t261581[] = {made(SHAPE(2581), {get(self, NM(174), SITE(170394)), get(self, NM(563), SITE(170395)), get(v_109559, NM(80), SITE(170396)), get(v_109559, NM(2342), SITE(170397)), get(v_109559, NM(4027), SITE(170398)), get(get(p_109553, NM(186), SITE(170399)), NM(111), SITE(170400)), get(get(p_109553, NM(186), SITE(170401)), NM(110), SITE(170402)), Value(({ Value t261582 = get(v_109559, NM(428), SITE(170403)); (num(t261582) - num(get(v_109559, NM(123), SITE(170404)))); })), get(p_109553, NM(1123), SITE(170405)), get(self, NM(2875), SITE(170406)), get(self, NM(4002), SITE(170407)), get(self, NM(2379), SITE(170408)), get(p_109553, NM(1964), SITE(170409)), get(get(p_109553, NM(186), SITE(170410)), NM(425), SITE(170411)), get(get(p_109553, NM(186), SITE(170412)), NM(1182), SITE(170413)), get(p_109553, NM(982), SITE(170414)), get(p_109553, NM(57), SITE(170415))})}; call(t261580, t261579, t261581, uint32_t(1)); }); }); L261577: t261578; });
(void)({ const Value t261583 = self; ({ const Value t261584[] = {v_109559}; invoke(t261583, NM(2358), SITE(170416), t261584, uint32_t(1)); }); });
return undefined;
}
// load 159786
static Sleeper g18623(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t261640 = c[0]; if (t261640.undef()) t261640 = null; Value index_109586 = t261640; 
{ bool t261643 = false; Value t261642; try {
Value d_109587 = ({ const Value t261648 = index_109586; truthy(t261648) ? t261648 : (co_await Wait{({ const Value t261646 = ({ const Value t261644[] = {({ const Value t261645[] = {TX(14426), TX(13947)}; construct(global(NM(3575), SITE(170478)), t261645, uint32_t(2)); })}; call(global(NM(1329), SITE(170477)), undefined, t261644, uint32_t(1)); }); ({ const Value t261647[] = {Value(function(w18624, "", 1, {}, 2))}; invoke(t261646, NM(1340), SITE(170479), t261647, uint32_t(1)); }); })}); });
(void)({ const Value t261651 = ({ const Value t261649 = get(d_109587, NM(3996), SITE(170480)); ({ const Value t261650[] = {Value(function(w18625, "", 1, {}, 2))}; invoke(t261649, NM(16), SITE(170481), t261650, uint32_t(1)); }); }); set(self, NM(3996), t261651, SITE(170482)); t261651; });
(void)({ const Value t261652 = Value(object()); set(self, NM(1633), t261652, SITE(170483)); t261652; });
for (Walk t261653(get(self, NM(3996), SITE(170484))); t261653.next();) { Value c2_109598 = t261653.now();
(void)({ const Value t261657 = ({ const Value t261655 = get(self, NM(1633), SITE(170485)); const Value t261656 = get(c2_109598, NM(2342), SITE(170486)); Value t261654 = element(t261655, t261656); if (!truthy(t261654)) { t261654 = Value(array()); put(t261655, t261656, t261654); } t261654; }); ({ const Value t261658[] = {c2_109598}; invoke(t261657, NM(2), SITE(170487), t261658, uint32_t(1)); }); });
}
(void)({ const bool t261659 = true; set(self, NM(2113), Value(t261659), SITE(170488)); t261659; });
(void)({ const Value t261660 = add(get(self, NM(174), SITE(170489)), Value(6.0)); set(self, NM(4008), t261660, SITE(170490)); t261660; });
}
 catch (Thrown& t261641) { t261643 = true; t261642 = t261641.v; } if (t261643) { Value e_109599 = t261642;
(void)({ const Value t261661 = global(NM(2510), SITE(170491)); ({ const Value t261662[] = {TX(14427), e_109599}; invoke(t261661, NM(32), SITE(170492), t261662, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w18623(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18623(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 160146
Value w18726(const Call& c) { (void)c;     Value e_109772 = c[0]; 
return Value((({ double t262598 = ({ Value t262595 = ({ const Value t262591 = e_109772; ({ const Value t262592[] = {TX(618)}; invoke(t262591, NM(81), SITE(171162), t262592, uint32_t(1)); }); }); (num(t262595) * num(({ const Value t262593 = e_109772; ({ const Value t262594[] = {Value((-1.0)), Value(4.0)}; invoke(t262593, NM(624), SITE(171163), t262594, uint32_t(2)); }); }))); }); (t262598 * num(({ const Value t262596 = e_109772; ({ const Value t262597[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t262596, NM(652), SITE(171164), t262597, uint32_t(3)); }); }))); }) * 0.7));
}
// function 160313
Value w18874(const Call& c) { (void)c;     Value e_109923 = c[0]; 
return Value(1.0);
}
// function 160415
Value w18927(const Call& c) { (void)c;     Value e_109981 = c[0]; 
return Value((({ double t263882 = ({ Value t263879 = ({ const Value t263875 = e_109981; ({ const Value t263876[] = {TX(26)}; invoke(t263875, NM(81), SITE(171771), t263876, uint32_t(1)); }); }); (num(t263879) * num(({ const Value t263877 = e_109981; ({ const Value t263878[] = {Value((-3.0)), Value(2.0)}; invoke(t263877, NM(624), SITE(171772), t263878, uint32_t(2)); }); }))); }); (t263882 * num(add(Value(0.25), ({ const Value t263880 = e_109981; ({ const Value t263881[] = {Value(55.0), Value(210.0)}; invoke(t263880, NM(652), SITE(171773), t263881, uint32_t(2)); }); })))); }) * 1.6));
}
// function 160832
Value w19070(const Call& c) { (void)c;   const Value r4_110200 = c.fn->held_()[0];  Value q2_110225 = c[0]; 
return Value(({ Value t265194 = get(q2_110225, NM(296), SITE(172752)); equal(t265194, get(r4_110200, NM(296), SITE(172753))); }));
}
// on14 162643
Value w19272(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn8_111029 = c.fn->held_()[0];   
return Value(equal(turn8_111029, get(self, NM(610), SITE(175420))));
}
// roofed 164247
Value w19443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t270324; t270324 = ({ const Value t270325 = get(self, NM(3107), SITE(177313)); if (t270325.none()) goto L270323; get(t270325, NM(491), SITE(177314)); }); L270323: t270324; })));
}
// lanes 164295
Value w19457(const Call& c) { (void)c;      
return Value(0.0);
}
// function 164415
Value w19476(const Call& c) { (void)c;   const Value q2_111897 = c.fn->held_()[0]; const double e_111901 = num(c.fn->held_()[1]);  Value v_111905 = c[0]; Value i_111906 = c[1]; 
return Value(Jmin(255.0, num(add(v_111905, Value(({ double t270649 = (({ Value t270648 = element(q2_111897, i_111906); (num(t270648) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_111906))); }) * e_111901); (t270649 * (1.0 - ((num(v_111905) / 255.0) * 0.75))); }))))));
}
// eye5 165747
double f19617(double x_112652, double dir_112648, double way4_112647, Value goes2_112646) { Globals& G = *now_; 
double e_112653 = ((x_112652 * dir_112648) + (way4_112647 * G.EYE6_5487));
return f19616(Value(((((x_112652 * dir_112648) < 22.0) ? Jmin(e_112653, num(get(G.STOP_1423, NM(428), SITE(179060)))) : e_112653) * dir_112648)), goes2_112646);
}
// step 165881
Value w19630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272317 = c[0]; needObject(t272317); Value v_112702 = get(t272317, NM(296), SITE(179143)); Value dt_112703 = get(t272317, NM(2648), SITE(179144)); Value dock_112704 = get(t272317, NM(1107), SITE(179145)); Value t272318 = get(t272317, NM(2027), SITE(179146)); if (t272318.undef()) t272318 = Value(0.0); Value gas_112705 = t272318; Value t272319 = get(t272317, NM(488), SITE(179147)); if (t272319.undef()) t272319 = Value(0.0); Value box11_112706 = t272319; Value t272320 = get(t272317, NM(38), SITE(179148)); if (t272320.undef()) t272320 = Value(1.0); Value gear_112707 = t272320; Value t272321 = get(t272317, NM(0), SITE(179149)); if (t272321.undef()) t272321 = Value(2000.0); Value rpm_112708 = t272321; Value t272322 = get(t272317, NM(2025), SITE(179150)); if (t272322.undef()) t272322 = Value(800.0); Value idle5_112709 = t272322; Value t272323 = get(t272317, NM(2006), SITE(179151)); if (t272323.undef()) t272323 = Value(6000.0); Value redline_112710 = t272323; Value t272324 = get(t272317, NM(2607), SITE(179152)); if (t272324.undef()) t272324 = Value(0.0); Value shifting_112711 = t272324; Value t272325 = get(t272317, NM(1840), SITE(179153)); if (t272325.undef()) t272325 = Value(false); Value stall3_112712 = t272325; Value t272326 = get(t272317, NM(2621), SITE(179154)); if (t272326.undef()) t272326 = Value(0.0); Value cruise_112713 = t272326; Value t272327 = get(t272317, NM(191), SITE(179155)); if (t272327.undef()) t272327 = Value(0.0); Value foot8_112714 = t272327; Value t272328 = get(t272317, NM(459), SITE(179156)); if (t272328.undef()) t272328 = Value(false); Value own9_112715 = t272328; Value t272329 = get(t272317, NM(1143), SITE(179157)); if (t272329.undef()) t272329 = null; Value lead_112716 = t272329; Value t272330 = get(t272317, NM(820), SITE(179158)); if (t272330.undef()) t272330 = Value(0.0); Value pedal2_112717 = t272330; 
Value i_112718 = ({ Value t272332; t272332 = ({ const Value t272333 = get(dock_112704, NM(685), SITE(179159)); if (t272333.none()) goto L272331; get(t272333, NM(756), SITE(179160)); }); L272331: t272332; }); Value past_112719 = ({ const Value t272343 = ({ const Value t272337 = get(dock_112704, NM(638), SITE(179161)); !truthy(t272337) ? t272337 : Value(equal(({ Value t272335; t272335 = ({ const Value t272336 = i_112718; if (t272336.none()) goto L272334; get(t272336, NM(83), SITE(179162)); }); L272334: t272335; }), TX(54))); }); !truthy(t272343) ? t272343 : ({ const Value t272338 = regex(TX(14664), ""); ({ const Value t272339[] = {({ Value t272341; t272341 = ({ const Value t272342 = get(dock_112704, NM(2467), SITE(179163)); if (t272342.none()) goto L272340; get(t272342, NM(690), SITE(179164)); }); L272340: t272341; })}; invoke(t272338, NM(72), SITE(179165), t272339, uint32_t(1)); }); }); }); Value going2_112720 = ({ const Value t272345 = ({ const Value t272344 = get(dock_112704, NM(610), SITE(179166)); truthy(t272344) ? t272344 : get(dock_112704, NM(638), SITE(179167)); }); !truthy(t272345) ? t272345 : Value(!truthy(past_112719)); });
if ((!truthy(going2_112720) || !truthy(i_112718))) {
{
Value v0_112733 = (truthy(({ const Value t272346 = get(self, NM(220), SITE(179169)); !truthy(t272346) ? t272346 : Value(!truthy(get(self, NM(1953), SITE(179170)))); })) ? get(self, NM(1768), SITE(179168)) : Value(0.0));
if (truthy(({ const Value t272348 = ({ const Value t272347 = get(self, NM(220), SITE(179171)); truthy(t272347) ? t272347 : get(self, NM(1892), SITE(179172)); }); truthy(t272348) ? t272348 : get(self, NM(4199), SITE(179173)); }))) {
(void)({ const Value t272349 = self; invoke(t272349, NM(478), SITE(179174), nullptr, uint32_t(0)); });
}
return (((less(v0_112733, Value(0.0), 1) && less(gas_112705, Value(0.05), 0)) && less(foot8_112714, Value(0.05), 0)) ? made(SHAPE(2704), {Value(0.0), Value(0.0), Value(false), listed({TX(5042)}), v0_112733}) : null);
}
}
if (!equal(get(self, NM(4199), SITE(179175)), i_112718)) {
{
(void)({ const Value t272350 = self; invoke(t272350, NM(478), SITE(179176), nullptr, uint32_t(0)); });
(void)({ const Value t272351 = i_112718; set(self, NM(4199), t272351, SITE(179177)); t272351; });
}
}
Value act5_112721 = Value(array());
if (less(dt_112703, Value(0.0), 1)) {
{
(void)({ const Value t272352 = self; const Value t272354 = get(t272352, NM(174), SITE(179178)); const Value t272355 = add(t272354, dt_112703); set(t272352, NM(174), t272355, SITE(179179)); t272355; });
(void)({ const Value t272356 = self; const Value t272358 = get(t272356, NM(1079), SITE(179180)); const Value t272359 = add(t272358, dt_112703); set(t272356, NM(1079), t272359, SITE(179181)); t272359; });
if (looseEqual(get(self, NM(1313), SITE(179182)), null)) {
{
(void)({ const Value t272360 = v_112702; set(self, NM(1313), t272360, SITE(179183)); t272360; });
(void)({ const double t272361 = 0.0; set(self, NM(1079), Value(t272361), SITE(179184)); t272361; });
}
} else {
if (less(get(self, NM(1079), SITE(179185)), Value(0.25), 1)) {
{
Value now4_112734 = ({ const Value t272362[] = {Value(({ double t272363 = (num(get(self, NM(1313), SITE(179186))) - num(v_112702)); (t272363 / num(get(self, NM(1079), SITE(179187)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp31_5506, undefined, t272362, uint32_t(3)); });
(void)({ const Value t272364 = self; const Value t272366 = get(t272364, NM(2680), SITE(179188)); const Value t272367 = add(t272366, Value(((num(now4_112734) - num(get(self, NM(2680), SITE(179189)))) * 0.6))); set(t272364, NM(2680), t272367, SITE(179190)); t272367; });
(void)({ const Value t272368 = v_112702; set(self, NM(1313), t272368, SITE(179191)); t272368; });
(void)({ const double t272369 = 0.0; set(self, NM(1079), Value(t272369), SITE(179192)); t272369; });
if (truthy(shifting_112711)) {
{
}
} else {
if (less(v_112702, Value(5.0), 0)) {
{
if (truthy(({ const Value t272373 = ({ const bool t272370 = (less(v_112702, Value(0.4), 1) && less(get(self, NM(129), SITE(179193)), Value(0.003), 1)); !t272370 ? Value(t272370) : get(self, NM(1544), SITE(179194)); }); !truthy(t272373) ? t272373 : Value(({ Value t272372 = get(self, NM(2680), SITE(179195)); less(t272372, Value((num(({ const Value t272371 = get(self, NM(2537), SITE(179196)); truthy(t272371) ? t272371 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t272375 = Jmin(0.6, ({ Value t272374 = get(self, NM(152), SITE(179197)); (num(t272374) * (less(get(self, NM(129), SITE(179198)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(152), Value(t272375), SITE(179199)); t272375; });
}
}
} else {
if ((less(get(self, NM(129), SITE(179200)), Value(0.008), 0) && less(get(self, NM(127), SITE(179201)), Value(0.02), 0))) {
{
if (((less(cruise_112713, Value(0.0), 1) || less(gas_112705, Value(0.05), 1)) || less(pedal2_112717, Value(0.05), 1))) {
{
}
} else {
if (less(get(self, NM(893), SITE(179202)), Value(0.0), 1)) {
{
(void)({ const Value t272376 = now4_112734; set(self, NM(2680), t272376, SITE(179203)); t272376; });
(void)({ const double t272377 = Jmax(0.0, num(now4_112734)); set(self, NM(2071), Value(t272377), SITE(179204)); t272377; });
(void)({ const Value t272378 = v_112702; set(self, NM(4200), t272378, SITE(179205)); t272378; });
(void)({ const double t272379 = 0.0; set(self, NM(893), Value(t272379), SITE(179206)); t272379; });
}
} else {
(void)({ const Value t272380 = self; const Value t272382 = get(t272380, NM(2071), SITE(179207)); const Value t272383 = add(t272382, Value((({ Value t272385 = ({ const Value t272384[] = {get(self, NM(2680), SITE(179208)), Value(0.0), Value(9.0)}; call(G.clamp31_5506, undefined, t272384, uint32_t(3)); }); (num(t272385) - num(get(self, NM(2071), SITE(179209)))); }) * 0.5))); set(t272380, NM(2071), t272383, SITE(179210)); t272383; });
(void)({ const Value t272386 = v_112702; set(self, NM(4200), t272386, SITE(179211)); t272386; });
}
}
}
} else {
if ((less(get(self, NM(129), SITE(179212)), Value(0.015), 1) && ({ Value t272389 = get(self, NM(2680), SITE(179213)); less(t272389, add(({ const Value t272387 = self; ({ const Value t272388[] = {v_112702}; invoke(t272387, NM(732), SITE(179214), t272388, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t272390 = self; const Value t272392 = get(t272390, NM(152), SITE(179215)); const Value t272393 = add(t272392, Value((({ Value t272399 = ({ const Value t272394[] = {Value(({ Value t272398 = get(self, NM(129), SITE(179216)); (num(t272398) / ({ Value t272397 = get(self, NM(2680), SITE(179217)); (num(t272397) - num(({ const Value t272395 = self; ({ const Value t272396[] = {v_112702}; invoke(t272395, NM(732), SITE(179218), t272396, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp31_5506, undefined, t272394, uint32_t(3)); }); (num(t272399) - num(get(self, NM(152), SITE(179219)))); }) * 0.25))); set(t272390, NM(152), t272393, SITE(179220)); t272393; });
} else {
if (less(get(self, NM(129), SITE(179221)), Value(0.03), 1)) {
(void)({ const double t272404 = ({ double t272403 = (truthy(({ const Value t272402 = get(self, NM(1544), SITE(179223)); !truthy(t272402) ? t272402 : Value(({ Value t272401 = get(self, NM(2680), SITE(179224)); less(t272401, Value((num(({ const Value t272400 = get(self, NM(2537), SITE(179225)); truthy(t272400) ? t272400 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(152), SITE(179222))))); Jmin(t272403, (num(get(self, NM(152), SITE(179226))) * 1.15)); }); set(self, NM(152), Value(t272404), SITE(179227)); t272404; });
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
if (truthy(get(self, NM(1892), SITE(179228)))) {
return null;
}
Value left_112722 = ({ Value t272408 = ({ Value t272406 = get(get(dock_112704, NM(685), SITE(179229)), NM(12), SITE(179230)); add(t272406, ({ const Value t272405 = get(dock_112704, NM(1508), SITE(179231)); truthy(t272405) ? t272405 : Value(0.0); })); }); add(t272408, ({ const Value t272407 = get(dock_112704, NM(615), SITE(179232)); truthy(t272407) ? t272407 : Value(0.0); })); }); double gate3_112723 = (({ Value t272409 = get(get(dock_112704, NM(685), SITE(179233)), NM(12), SITE(179234)); (num(t272409) - num(get(G.STOP_1423, NM(123), SITE(179235)))); }) + 6.0); Value inside13_112724 = ({ const Value t272410 = get(dock_112704, NM(638), SITE(179236)); truthy(t272410) ? t272410 : Value((gate3_112723 < 0.0)); });
if (less(v_112702, Value((-0.3)), 0)) {
return null;
}
double a2_112725 = ({ double t272411 = (num(v_112702) * num(v_112702)); (t272411 / (2.0 * Jmax(0.25, (num(left_112722) - 0.2)))); }); double a3_112726 = (truthy(({ const Value t272414 = lead_112716; !truthy(t272414) ? t272414 : Value(less(get(lead_112716, NM(296), SITE(179240)), v_112702, 0)); })) ? Jmin(3.5, ({ double t272413 = ({ double t272412 = Jpow((num(v_112702) - num(get(lead_112716, NM(296), SITE(179237)))), 2.0); (t272412 / (2.0 * Jmax(0.5, (num(get(lead_112716, NM(473), SITE(179238))) - 3.0)))); }); (t272413 + (less(get(lead_112716, NM(473), SITE(179239)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); bool push_112727 = less(gas_112705, Value(0.05), 1); Value never_112728 = ({ const Value t272415 = inside13_112724; !truthy(t272415) ? t272415 : Value((a2_112725 > (push_112727 ? G.MOST20_5505 : 9.5))); }); double need3_112729 = (truthy(({ const Value t272417 = get(self, NM(1164), SITE(179241)); truthy(t272417) ? t272417 : ({ const Value t272416 = never_112728; !truthy(t272416) ? t272416 : Value(!truthy(get(self, NM(220), SITE(179242)))); }); })) ? (a3_112726 * ((a3_112726 > 3.4) ? 3.0 : 1.0)) : Jmax(a2_112725, a3_112726));
if (truthy(({ const Value t272418 = inside13_112724; !truthy(t272418) ? t272418 : Value(!truthy(get(self, NM(1953), SITE(179243)))); }))) {
{
(void)({ const bool t272419 = true; set(self, NM(1953), Value(t272419), SITE(179244)); t272419; });
(void)({ const bool t272420 = less(gas_112705, Value(0.05), 1); set(self, NM(1576), Value(t272420), SITE(179245)); t272420; });
(void)({ const bool t272421 = less(foot8_112714, Value(0.05), 1); set(self, NM(1298), Value(t272421), SITE(179246)); t272421; });
}
}
if (less(foot8_112714, Value(0.05), 0)) {
(void)({ const bool t272422 = false; set(self, NM(1298), Value(t272422), SITE(179247)); t272422; });
}
if (less(gas_112705, Value(0.05), 0)) {
(void)({ const bool t272423 = false; set(self, NM(1576), Value(t272423), SITE(179248)); t272423; });
} else {
if (truthy(({ const Value t272425 = ({ const Value t272424 = inside13_112724; !truthy(t272424) ? t272424 : Value(!truthy(get(self, NM(1576), SITE(179249)))); }); !truthy(t272425) ? t272425 : Value(less(gas_112705, Value(0.25), 1)); }))) {
(void)({ const bool t272426 = true; set(self, NM(1892), Value(t272426), SITE(179250)); t272426; });
}
}
if (truthy(get(self, NM(1892), SITE(179251)))) {
{
(void)({ const bool t272427 = false; set(self, NM(220), Value(t272427), SITE(179252)); t272427; });
(void)({ const double t272428 = 0.0; set(self, NM(129), Value(t272428), SITE(179253)); t272428; });
return null;
}
}
(void)({ const Value t272433 = (truthy(({ const Value t272432 = ({ const Value t272431 = ({ const Value t272430 = ({ const Value t272429 = get(dock_112704, NM(638), SITE(179255)); !truthy(t272429) ? t272429 : Value(!push_112727); }); !truthy(t272430) ? t272430 : Value(less(foot8_112714, Value(0.05), 0)); }); !truthy(t272431) ? t272431 : Value(!less(cruise_112713, Value(0.0), 1)); }); !truthy(t272432) ? t272432 : Value(less(v_112702, Value(0.3), 1)); })) ? add(get(self, NM(2025), SITE(179254)), dt_112703) : Value(0.0)); set(self, NM(2025), t272433, SITE(179256)); t272433; });
bool roll6_112730 = (less(get(self, NM(2025), SITE(179257)), Value(0.7), 1) && less(left_112722, Value(2.5), 1));
if (!truthy(get(self, NM(220), SITE(179258)))) {
{
if (truthy((truthy(inside13_112724) ? ({ const Value t272434 = never_112728; !truthy(t272434) ? t272434 : Value((a3_112726 < G.EASY2_5503)); }) : Value((push_112727 && (a3_112726 < G.EASY2_5503)))))) {
return null;
}
if ((!roll6_112730 && ((need3_112729 < (truthy(({ const Value t272435 = inside13_112724; truthy(t272435) ? t272435 : Value((a3_112726 >= G.EASY2_5503)); })) ? G.EASY2_5503 : G.FIRM_5504)) || less(v_112702, Value(0.5), 0)))) {
{
if ((((((!truthy(get(self, NM(1316), SITE(179259))) && less(gas_112705, Value(0.05), 0)) && less(foot8_112714, Value(0.05), 0)) && !less(cruise_112713, Value(0.0), 1)) && less(v_112702, Value(6.0), 1)) && less(gear_112707, Value(0.0), 1))) {
{
(void)({ const bool t272436 = true; set(self, NM(1316), Value(t272436), SITE(179260)); t272436; });
return made(SHAPE(2705), {Value(0.0), Value(0.0), Value(false), listed({TX(3143)})});
}
}
return null;
}
}
(void)({ const bool t272437 = true; set(self, NM(220), Value(t272437), SITE(179261)); t272437; });
(void)({ const Value t272438 = never_112728; set(self, NM(1164), t272438, SITE(179262)); t272438; });
(void)({ const Value t272439 = cruise_112713; set(self, NM(1768), t272439, SITE(179263)); t272439; });
(void)({ const double t272440 = 0.0; set(self, NM(129), Value(t272440), SITE(179264)); t272440; });
(void)({ const double t272441 = Jmax(num(gas_112705), Jmin(0.9, num((less(cruise_112713, Value(0.0), 1) ? pedal2_112717 : Value(0.0))))); set(self, NM(127), Value(t272441), SITE(179265)); t272441; });
(void)({ const Value t272442 = ((less(cruise_112713, Value(0.0), 1) && less(pedal2_112717, Value(0.03), 1)) ? pedal2_112717 : Value(0.25)); set(self, NM(4201), t272442, SITE(179266)); t272442; });
(void)({ const double t272443 = (((less(v_112702, Value(6.0), 1) && (need3_112729 < 4.0)) && (a3_112726 < G.EASY2_5503)) ? 1.0 : 0.0); set(self, NM(893), Value(t272443), SITE(179267)); t272443; });
(void)({ const double t272444 = 0.0; set(self, NM(1000), Value(t272444), SITE(179268)); t272444; });
if (truthy(get(self, NM(893), SITE(179269)))) {
{
(void)({ const double t272445 = 0.0; set(self, NM(2680), Value(t272445), SITE(179270)); t272445; });
(void)({ const Value t272446 = null; set(self, NM(1313), t272446, SITE(179271)); t272446; });
}
} else {
if ((need3_112729 > 6.0)) {
(void)({ const double t272447 = 0.0; set(self, NM(127), Value(t272447), SITE(179272)); t272447; });
}
}
(void)({ const Value t272448 = act5_112721; ({ const Value t272449[] = {TX(5220)}; invoke(t272448, NM(2), SITE(179273), t272449, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t272450 = get(self, NM(1164), SITE(179274)); !truthy(t272450) ? t272450 : Value((a3_112726 < 1.0)); }))) {
{
Value v0_112735 = get(self, NM(1768), SITE(179275));
(void)({ const bool t272452 = ({ const bool t272451 = false; set(self, NM(1164), Value(t272451), SITE(179276)); t272451; }); set(self, NM(220), Value(t272452), SITE(179277)); t272452; });
(void)({ const double t272453 = 0.0; set(self, NM(129), Value(t272453), SITE(179278)); t272453; });
return (((less(v0_112735, Value(0.0), 1) && !push_112727) && less(foot8_112714, Value(0.05), 0)) ? made(SHAPE(2704), {Value(0.0), Value(0.0), Value(false), listed({TX(5042)}), v0_112735}) : null);
}
}
if ((!truthy(inside13_112724) && (push_112727 ? (a3_112726 < 1.0) : (need3_112729 < 1.0)))) {
{
(void)({ const bool t272455 = ({ const bool t272454 = false; set(self, NM(1316), Value(t272454), SITE(179279)); t272454; }); set(self, NM(220), Value(t272455), SITE(179280)); t272455; });
(void)({ const double t272456 = 0.0; set(self, NM(129), Value(t272456), SITE(179281)); t272456; });
return null;
}
}
if (truthy(({ const Value t272459 = ({ const Value t272458 = ({ const Value t272457 = own9_112715; !truthy(t272457) ? t272457 : inside13_112724; }); !truthy(t272458) ? t272458 : Value(!truthy(get(self, NM(1298), SITE(179282)))); }); !truthy(t272459) ? t272459 : Value(less(foot8_112714, Value(0.15), 1)); }))) {
(void)({ const bool t272460 = true; set(self, NM(1892), Value(t272460), SITE(179283)); t272460; });
}
if (truthy(get(self, NM(1892), SITE(179284)))) {
{
(void)({ const bool t272461 = false; set(self, NM(220), Value(t272461), SITE(179285)); t272461; });
(void)({ const double t272462 = 0.0; set(self, NM(129), Value(t272462), SITE(179286)); t272462; });
return null;
}
}
Value wait_112731 = ({ const Value t272466 = ({ const Value t272464 = lead_112716; !truthy(t272464) ? t272464 : Value(({ Value t272463 = get(lead_112716, NM(473), SITE(179287)); less(t272463, Value((4.0 + (num(v_112702) * 0.9))), 0); })); }); !truthy(t272466) ? t272466 : Value(({ Value t272465 = get(lead_112716, NM(296), SITE(179288)); less(t272465, add(v_112702, Value(1.0)), 0); })); });
if (truthy(({ const bool t272467 = less(v_112702, Value(0.12), 0); !t272467 ? Value(t272467) : lead_112716; }))) {
{
(void)({ const double t272468 = (less(get(lead_112716, NM(473), SITE(179289)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(129), Value(t272468), SITE(179290)); t272468; });
(void)({ const double t272470 = (less(get(lead_112716, NM(473), SITE(179292)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t272469 = get(self, NM(127), SITE(179291)); add(t272469, Value((num(dt_112703) * 0.35))); })))); set(self, NM(127), Value(t272470), SITE(179293)); t272470; });
}
} else {
if (less(v_112702, Value(0.12), 0)) {
{
(void)({ const double t272471 = 0.4; set(self, NM(129), Value(t272471), SITE(179294)); t272471; });
if (!truthy(get(self, NM(1594), SITE(179295)))) {
{
(void)({ const bool t272472 = true; set(self, NM(1594), Value(t272472), SITE(179296)); t272472; });
(void)({ const Value t272473 = act5_112721; ({ const Value t272474[] = {(truthy(({ const bool t272476 = equal(box11_112706, Value(2.0)); t272476 ? Value(t272476) : ({ const Value t272475 = box11_112706; !truthy(t272475) ? t272475 : stall3_112712; }); })) ? TX(14665) : TX(2)), TX(13492)}; invoke(t272473, NM(2), SITE(179297), t272474, uint32_t(2)); }); });
}
}
}
} else {
if (((less(get(self, NM(893), SITE(179298)), Value(0.0), 1) && (need3_112729 < 4.2)) && less(get(self, NM(893), SITE(179299)), Value(2.0), 0))) {
{
(void)({ const double t272478 = Jmax(0.0, ({ Value t272477 = get(self, NM(127), SITE(179300)); (num(t272477) - (num(dt_112703) * 3.0)); })); set(self, NM(127), Value(t272478), SITE(179301)); t272478; });
(void)({ const double t272479 = 0.0; set(self, NM(129), Value(t272479), SITE(179302)); t272479; });
(void)({ const Value t272480 = self; const Value t272482 = get(t272480, NM(893), SITE(179303)); const Value t272483 = add(t272482, dt_112703); set(t272480, NM(893), t272483, SITE(179304)); t272483; });
(void)({ const Value t272485 = (truthy(({ const bool t272484 = less(get(self, NM(127), SITE(179306)), Value(0.02), 1); t272484 ? Value(t272484) : shifting_112711; })) ? Value(0.0) : add(get(self, NM(1000), SITE(179305)), dt_112703)); set(self, NM(1000), t272485, SITE(179307)); t272485; });
if (less(get(self, NM(1000), SITE(179308)), Value(0.12), 0)) {
(void)({ const Value t272486 = null; set(self, NM(1313), t272486, SITE(179309)); t272486; });
}
}
} else {
{
(void)({ const double t272487 = 0.0; set(self, NM(893), Value(t272487), SITE(179310)); t272487; });
double want_112736 = ({ const double t272488 = (less(left_112722, Value(0.4), 0) ? 2.3 : (less(v_112702, Value(2.6), 0) ? Jmin(3.2, need3_112729) : (less(v_112702, Value(6.0), 0) ? Jmin(5.6, need3_112729) : need3_112729))); set(self, NM(2537), Value(t272488), SITE(179311)); t272488; });
(void)({ const bool t272489 = (want_112736 > (truthy(get(self, NM(3131), SITE(179312))) ? 0.35 : 0.9)); set(self, NM(3131), Value(t272489), SITE(179313)); t272489; });
Value b_112737 = (!truthy(get(self, NM(3131), SITE(179316))) ? Value(0.0) : ({ const Value t272490[] = {Value(({ double t272493 = (want_112736 - (0.8 * num(({ const Value t272491 = self; ({ const Value t272492[] = {v_112702}; invoke(t272491, NM(732), SITE(179314), t272492, uint32_t(1)); }); })))); (t272493 * num(get(self, NM(152), SITE(179315)))); }))}; call(G.clamp31_5506, undefined, t272490, uint32_t(1)); })); double slow5_112738 = (num(dt_112703) * ((want_112736 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t272494 = self; const Value t272496 = get(t272494, NM(129), SITE(179317)); const Value t272497 = add(t272496, ({ const Value t272498[] = {Value((num(b_112737) - num(get(self, NM(129), SITE(179318))))), Value((-Jmax(slow5_112738, ((less(v_112702, Value(4.0), 0) && less(get(self, NM(2680), SITE(179319)), Value((want_112736 + 0.8)), 1)) ? (num(dt_112703) * 4.0) : 0.0)))), Value(slow5_112738)}; call(G.clamp31_5506, undefined, t272498, uint32_t(3)); })); set(t272494, NM(129), t272497, SITE(179320)); t272497; });
(void)({ const Value t272500 = ((std::fabs((num(b_112737) - num(get(self, NM(129), SITE(179322))))) < 0.04) ? add(({ const Value t272499 = get(self, NM(76), SITE(179321)); truthy(t272499) ? t272499 : Value(0.0); }), dt_112703) : Value(0.0)); set(self, NM(76), t272500, SITE(179323)); t272500; });
(void)({ const bool t272501 = less(get(self, NM(76), SITE(179324)), Value(0.3), 1); set(self, NM(1544), Value(t272501), SITE(179325)); t272501; });
double more8_112739 = ((num(get(self, NM(2680), SITE(179326))) - want_112736) - 0.2);
if (truthy(wait_112731)) {
(void)({ const double t272503 = Jmax(0.0, ({ Value t272502 = get(self, NM(127), SITE(179327)); (num(t272502) - (num(dt_112703) * 2.5)); })); set(self, NM(127), Value(t272503), SITE(179328)); t272503; });
} else {
if (truthy(({ const Value t272505 = ({ const Value t272504 = inside13_112724; !truthy(t272504) ? t272504 : Value(less(left_112722, Value(30.0), 1)); }); !truthy(t272505) ? t272505 : Value(less(v_112702, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_112722) - 14.0))))), 0)); }))) {
(void)({ const Value t272509 = ({ const Value t272506[] = {({ Value t272508 = get(self, NM(127), SITE(179329)); add(t272508, Value((num(dt_112703) * num(({ const Value t272507[] = {Value((num(add(Value(1.3), get(self, NM(2680), SITE(179330)))) * 0.2)), Value((-0.6)), Value(0.25)}; call(G.clamp31_5506, undefined, t272507, uint32_t(3)); }))))); }), Value(0.0), Value(0.5)}; call(G.clamp31_5506, undefined, t272506, uint32_t(3)); }); set(self, NM(127), t272509, SITE(179331)); t272509; });
} else {
if ((less(v_112702, Value(Jmin(2.2, (0.5 + (num(left_112722) * 0.25)))), 0) && less(left_112722, Value(2.5), 1))) {
(void)({ const Value t272512 = ({ const Value t272510[] = {({ Value t272511 = get(self, NM(127), SITE(179332)); add(t272511, Value((num(dt_112703) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp31_5506, undefined, t272510, uint32_t(3)); }); set(self, NM(127), t272512, SITE(179333)); t272512; });
} else {
if ((less(left_112722, Value(4.0), 0) || less(get(self, NM(129), SITE(179334)), Value(0.03), 1))) {
(void)({ const double t272514 = Jmax(0.0, ({ Value t272513 = get(self, NM(127), SITE(179335)); (num(t272513) - (num(dt_112703) * 2.5)); })); set(self, NM(127), Value(t272514), SITE(179336)); t272514; });
} else {
if (!truthy(shifting_112711)) {
(void)({ const Value t272520 = ({ const Value t272515[] = {({ Value t272519 = get(self, NM(127), SITE(179337)); add(t272519, Value((num(dt_112703) * num(({ const Value t272516[] = {Value((more8_112739 * num(({ const Value t272517[] = {Value(({ Value t272518 = get(self, NM(4201), SITE(179338)); (num(t272518) / Jmax(0.8, num(get(self, NM(2071), SITE(179339))))); })), Value(0.02), Value(0.3)}; call(G.clamp31_5506, undefined, t272517, uint32_t(3)); })))), Value((-0.9)), Value(0.5)}; call(G.clamp31_5506, undefined, t272516, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp31_5506, undefined, t272515, uint32_t(3)); }); set(self, NM(127), t272520, SITE(179340)); t272520; });
}
}
}
}
}
if (truthy(({ const Value t272526 = ({ const Value t272524 = ({ const Value t272523 = ({ const Value t272522 = ({ const Value t272521 = box11_112706; !truthy(t272521) ? t272521 : Value(less(gear_112707, Value(1.0), 1)); }); !truthy(t272522) ? t272522 : Value(!truthy(shifting_112711)); }); !truthy(t272523) ? t272523 : Value(!truthy(get(self, NM(407), SITE(179341)))); }); !truthy(t272524) ? t272524 : Value(less(get(self, NM(174), SITE(179342)), Value(0.45), 1)); }); !truthy(t272526) ? t272526 : Value(less(rpm_112708, Value(({ double t272525 = (num(idle5_112709) * 1.7); Jmax(t272525, (num(redline_112710) * 0.24)); })), 0)); }))) {
{
(void)({ const double t272527 = 0.0; set(self, NM(174), Value(t272527), SITE(179343)); t272527; });
(void)({ const Value t272528 = act5_112721; ({ const Value t272529[] = {TX(3003)}; invoke(t272528, NM(2), SITE(179344), t272529, uint32_t(1)); }); });
}
}
if ((((((equal(box11_112706, Value(2.0)) && !truthy(shifting_112711)) && !truthy(get(self, NM(407), SITE(179345)))) && !truthy(wait_112731)) && less(get(self, NM(174), SITE(179346)), Value(0.8), 1)) && (!truthy(gear_112707) ? (less(left_112722, Value(9.0), 1) && less(v_112702, Value(6.0), 0)) : ((less(get(self, NM(127), SITE(179347)), Value(0.3), 1) && less(left_112722, Value(40.0), 1)) && less(rpm_112708, Value((num(redline_112710) * 0.9)), 1))))) {
{
(void)({ const double t272530 = 0.0; set(self, NM(174), Value(t272530), SITE(179348)); t272530; });
(void)({ const Value t272531 = act5_112721; ({ const Value t272532[] = {TX(286)}; invoke(t272531, NM(2), SITE(179349), t272532, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t272538 = ({ const Value t272536 = ({ const Value t272535 = ({ const bool t272534 = equal(box11_112706, Value(2.0)); t272534 ? Value(t272534) : ({ const Value t272533 = box11_112706; !truthy(t272533) ? t272533 : stall3_112712; }); }); !truthy(t272535) ? t272535 : Value(less(v_112702, Value(3.0), 0)); }); !truthy(t272536) ? t272536 : Value(less(gear_112707, Value(0.0), 1)); }); !truthy(t272538) ? t272538 : ({ const bool t272537 = less(left_112722, Value(9.0), 0); t272537 ? Value(t272537) : wait_112731; }); }))) {
(void)({ const Value t272539 = act5_112721; ({ const Value t272540[] = {TX(14665)}; invoke(t272539, NM(2), SITE(179350), t272540, uint32_t(1)); }); });
}
}
}
}
}
Value c2_112732 = ({ const Value t272541 = self; ({ const Value t272542[] = {dt_112703, act5_112721, box11_112706, shifting_112711}; invoke(t272541, NM(2152), SITE(179351), t272542, uint32_t(4)); }); });
return made(SHAPE(2706), {get(self, NM(129), SITE(179352)), Value(((less(v_112702, Value(0.12), 0) && !truthy(lead_112716)) ? 0.0 : ({ Value t272543 = get(self, NM(127), SITE(179353)); (num(t272543) * (1.0 - num(c2_112732))); }))), c2_112732, Value(true), ({ const Value t272544 = act5_112721; ({ const Value t272545[] = {global(NM(332), SITE(179354))}; invoke(t272544, NM(70), SITE(179355), t272545, uint32_t(1)); }); })});
}
// constructor 166315
Value w19652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_112871 = c[0]; 
(void)({ const Value t272942 = T6_112871; set(self, NM(807), t272942, SITE(179708)); t272942; });
(void)({ const Value t272943 = Value(array()); set(self, NM(1516), t272943, SITE(179709)); t272943; });
(void)({ const Value t272944 = Value(array()); set(self, NM(117), t272944, SITE(179710)); t272944; });
(void)({ const Value t272945 = get(T6_112871, NM(117), SITE(179711)); set(self, NM(584), t272945, SITE(179712)); t272945; });
Value C7_112872 = ({ const Value t272946 = get(get(T6_112871, NM(4), SITE(179713)), NM(1515), SITE(179714)); set(self, NM(811), t272946, SITE(179715)); t272946; });
if (truthy(C7_112872)) {
{
(void)({ const Value t272947 = Value(function(w19653, "", 0, {}, 2)); set(C7_112872, NM(1054), t272947, SITE(179716)); t272947; });
(void)({ Value t272949; t272949 = ({ const Value t272950 = get(C7_112872, NM(1032), SITE(179717)); if (t272950.none()) goto L272948; invoke(t272950, NM(478), SITE(179718), nullptr, uint32_t(0)); }); L272948: t272949; });
(void)({ Value t272952; t272952 = ({ const Value t272953 = get(C7_112872, NM(779), SITE(179719)); if (t272953.none()) goto L272951; invoke(t272953, NM(478), SITE(179720), nullptr, uint32_t(0)); }); L272951: t272952; });
}
}
(void)({ const Value t272954 = get(self, NM(117), SITE(179721)); set(T6_112871, NM(117), t272954, SITE(179722)); t272954; });
(void)({ const Value t272955 = get(T6_112871, NM(765), SITE(179723)); invoke(t272955, NM(1398), SITE(179724), nullptr, uint32_t(0)); });
(void)({ const Value t272956 = get(T6_112871, NM(1059), SITE(179725)); invoke(t272956, NM(1398), SITE(179726), nullptr, uint32_t(0)); });
(void)({ const Value t272957 = get(T6_112871, NM(1194), SITE(179727)); invoke(t272957, NM(1398), SITE(179728), nullptr, uint32_t(0)); });
(void)({ const Value t272958 = get(T6_112871, NM(833), SITE(179729)); invoke(t272958, NM(1398), SITE(179730), nullptr, uint32_t(0)); });
(void)({ const double t272959 = 0.0; set(get(T6_112871, NM(1457), SITE(179731)), NM(82), Value(t272959), SITE(179732)); t272959; });
return self;
}
// fresh 166457
Value w19665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t273116 = 1000.0; set(self, NM(13), Value(t273116), SITE(179906)); t273116; });
(void)({ const Value t273117 = null; set(self, NM(113), t273117, SITE(179907)); t273117; });
(void)({ const double t273118 = 0.0; set(self, NM(129), Value(t273118), SITE(179908)); t273118; });
(void)({ const double t273119 = 0.0; set(self, NM(532), Value(t273119), SITE(179909)); t273119; });
(void)({ const bool t273120 = false; set(self, NM(220), Value(t273120), SITE(179910)); t273120; });
(void)({ const Value t273121 = null; set(self, NM(1313), t273121, SITE(179911)); t273121; });
(void)({ const double t273122 = 0.0; set(self, NM(2680), Value(t273122), SITE(179912)); t273122; });
(void)({ const double t273123 = 0.0; set(self, NM(1079), Value(t273123), SITE(179913)); t273123; });
(void)({ const Value t273124 = null; set(self, NM(2251), t273124, SITE(179914)); t273124; });
return undefined;
}
// function 168114
Value w19799(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_113510 = c[0]; 
return ({ const Value t275562 = get(get(self, NM(3871), SITE(182478)), NM(1645), SITE(182479)); ({ const Value t275563[] = {TX(14530), h4_113510}; invoke(t275562, NM(76), SITE(182480), t275563, uint32_t(2)); }); });
}
// function 168228
Value w19812(const Call& c) { Globals& G = *now_; (void)c;     Value m3_113569 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(182656)), Value(1.0), 0) ? (less(m3_113569, Value(800.0), 1) ? add(({ const Value t275721 = Value((num(m3_113569) / 1609.34)); ({ const Value t275722[] = {Value(1.0)}; invoke(t275721, NM(437), SITE(182654), t275722, uint32_t(1)); }); }), TX(2037)) : add(Value((Jround(((num(m3_113569) * 1.0936) / 10.0)) * 10.0)), TX(14635))) : (less(m3_113569, Value(1000.0), 3) ? add(({ const Value t275723 = Value((num(m3_113569) / 1000.0)); ({ const Value t275724[] = {Value(1.0)}; invoke(t275723, NM(437), SITE(182655), t275724, uint32_t(1)); }); }), TX(2038)) : add(Value((Jround((num(m3_113569) / 10.0)) * 10.0)), TX(1966))));
}
// function 168608
Value w19854(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  Box* X0_113838 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_113836 = num(c.fn->held_()[1]); const Value on14_113837 = c.fn->held_()[2]; const Value W9_113834 = c.fn->held_()[3]; Box* done2_113839 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* wedge2_113732 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value inside13_113726 = c.fn->held_()[6]; const Value y2_113830 = c.fn->held_()[7]; const Value soft9_113722 = c.fn->held_()[8]; const Value x_113697 = c.fn->held_()[9]; const double e_113724 = num(c.fn->held_()[10]); Box* pour_113739 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* fuel2_113740 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* level2_113742 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const double free4_113835 = num(c.fn->held_()[14]);  const Value t276842 = listOf(c[0]); Value s2_113850 = element(t276842, 0.0); Value bright3_113851 = element(t276842, 2.0); Value sign4_113852 = element(t276842, 3.0); Value k_113853 = c[1]; 
Value X_113854 = X0_113838->v;
if (truthy(({ const Value t276849 = ({ const Value t276846 = ({ const bool t276843 = (less(k_113853, Value(0.0), 1) && less(k_113853, Value(n3_113836), 0)); !t276843 ? Value(t276843) : s2_113850; }); !truthy(t276846) ? t276846 : ({ const Value t276844[] = {listed({X_113854, ({ Value t276845 = X_113854; add(t276845, element(W9_113834, k_113853)); })})}; call(on14_113837, undefined, t276844, uint32_t(1)); }); }); !truthy(t276849) ? t276849 : Value(!truthy(({ const Value t276847[] = {listed({done2_113839->v, ({ Value t276848 = done2_113839->v; add(t276848, element(W9_113834, k_113853)); })})}; call(on14_113837, undefined, t276847, uint32_t(1)); }))); }))) {
(void)(X_113854 = done2_113839->v);
}
if (truthy(s2_113850)) {
(void)(done2_113839->v = add(({ Value t276850 = X_113854; add(t276850, element(W9_113834, k_113853)); }), Value(12.0)));
}
if (truthy(({ const Value t276855 = ({ const bool t276851 = equal(sign4_113852, wedge2_113732->v); !t276851 ? Value(t276851) : inside13_113726; }); !truthy(t276855) ? t276855 : ({ const Value t276852 = get(self, NM(1603), SITE(184141)); ({ const Value t276853[] = {X_113854, Value((num(y2_113830) - 10.0)), ({ Value t276854 = X_113854; add(t276854, element(W9_113834, k_113853)); }), add(y2_113830, Value(1.0))}; invoke(t276852, NM(176), SITE(184142), t276853, uint32_t(4)); }); }); }))) {
(void)(s2_113850 = TX(2));
}
(void)({ const Value t276856 = (equal(Value(kindOf(bright3_113851)), TX(495)) ? bright3_113851 : (truthy(bright3_113851) ? get(G.C_30, NM(39), SITE(184143)) : soft9_113722)); set(x_113697, NM(27), t276856, SITE(184144)); t276856; });
if (equal(k_113853, Value(n3_113836))) {
{
(void)({ const Value t276857 = TX(9); set(x_113697, NM(31), t276857, SITE(184145)); t276857; });
(void)({ const Value t276858[] = {x_113697, s2_113850, Value(e_113724), y2_113830}; call(G.ink_55, undefined, t276858, uint32_t(4)); });
(void)({ const Value t276859 = TX(13); set(x_113697, NM(31), t276859, SITE(184146)); t276859; });
}
} else {
{
if (truthy(({ const Value t276860 = sign4_113852; !truthy(t276860) ? t276860 : s2_113850; }))) {
(void)({ const Value t276861[] = {X_113854, y2_113830}; call(sign4_113852, undefined, t276861, uint32_t(2)); });
}
if (truthy(({ const Value t276862 = pour_113739->v; !truthy(t276862) ? t276862 : Value(equal(s2_113850, fuel2_113740->v)); }))) {
{
(void)({ const Value t276863[] = {X_113854, y2_113830}; call(level2_113742->v, undefined, t276863, uint32_t(2)); });
(void)({ const Value t276864 = TX(12); set(x_113697, NM(27), t276864, SITE(184147)); t276864; });
}
}
(void)({ const Value t276865[] = {x_113697, s2_113850, ({ Value t276866 = X_113854; add(t276866, Value((truthy(sign4_113852) ? 16.0 : 0.0))); }), y2_113830}; call(G.ink_55, undefined, t276865, uint32_t(4)); });
}
}
(void)(X0_113838->v = ({ Value t276867 = X0_113838->v; add(t276867, add(element(W9_113834, k_113853), Value((free4_113835 / n3_113836)))); }));
return undefined;
}
// level2 168650
Value w19859(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_113697 = c.fn->held_()[0]; const Value FUEL0_113741 = c.fn->held_()[1]; const Value t_113696 = c.fn->held_()[2];  Value X_113865 = c[0]; Value Y_113866 = c[1]; 
Value W9_113867 = get(({ const Value t276882 = x_113697; ({ const Value t276883[] = {FUEL0_113741}; invoke(t276882, NM(28), SITE(184159), t276883, uint32_t(1)); }); }), NM(29), SITE(184160));
(void)({ const Value t276884 = TX(14764); set(x_113697, NM(27), t276884, SITE(184161)); t276884; });
(void)({ const Value t276885 = x_113697; ({ const Value t276886[] = {X_113865, add(Y_113866, Value(4.0)), W9_113867, Value(2.5)}; invoke(t276885, NM(46), SITE(184162), t276886, uint32_t(4)); }); });
(void)({ const Value t276887 = TX(12); set(x_113697, NM(27), t276887, SITE(184163)); t276887; });
(void)({ const Value t276888 = x_113697; ({ const Value t276889[] = {X_113865, add(Y_113866, Value(4.0)), Value((num(W9_113867) * num(({ const Value t276890[] = {Value(({ Value t276892 = get(t_113696, NM(2596), SITE(184164)); (num(t276892) / num(({ const Value t276891 = get(self, NM(752), SITE(184165)); truthy(t276891) ? t276891 : get(t_113696, NM(2596), SITE(184166)); }))); }))}; call(G.clamp37_5585, undefined, t276890, uint32_t(1)); })))), Value(2.5)}; invoke(t276888, NM(46), SITE(184167), t276889, uint32_t(4)); }); });
return undefined;
}
// step 169209
Value w19911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t277271 = c[0]; if (t277271.undef()) t277271 = Value(1000000000.0); Value ms_114103 = t277271; 
Value end2_114104 = add(({ const Value t277272 = global(NM(218), SITE(184463)); invoke(t277272, NM(219), SITE(184464), nullptr, uint32_t(0)); }), ms_114103);
while (({ Value t277273 = get(self, NM(1502), SITE(184465)); less(t277273, get(self, NM(1004), SITE(184466)), 0); })) {
{
Value y_114110 = get(self, NM(1502), SITE(184467));
{ double x_114111 = 0.0;
for (; ({ double t277275 = x_114111; less(Value(t277275), get(self, NM(661), SITE(184468)), 0); }); (x_114111 = (x_114111 + 1.0))) {
for (Walk t277276(get(self, NM(1946), SITE(184469))); t277276.next();) { Value c2_114112 = t277276.now();
{ double v_114113 = 0.0;
for (; ({ double t277278 = v_114113; less(Value(t277278), get(c2_114112, NM(296), SITE(184470)), 0); }); (v_114113 = (v_114113 + 1.0))) {
{ double h4_114114 = 0.0;
for (; ({ double t277280 = h4_114114; less(Value(t277280), get(c2_114112, NM(140), SITE(184471)), 0); }); (h4_114114 = (h4_114114 + 1.0))) {
(void)({ const Value t277281 = self; ({ const Value t277282[] = {c2_114112, Value((({ double t277287 = ({ double t277286 = ({ double t277284 = ({ double t277283 = (num(y_114110) * num(get(c2_114112, NM(296), SITE(184472)))); (t277283 + v_114113); }); (t277284 * num(get(c2_114112, NM(1212), SITE(184473)))); }); (t277286 + ({ double t277285 = x_114111; (t277285 * num(get(c2_114112, NM(140), SITE(184474)))); })); }); (t277287 + h4_114114); }) * 8.0))}; invoke(t277281, NM(4280), SITE(184475), t277282, uint32_t(2)); }); });
} }
} }
}
} }
({ const Value t277288 = self; const Value t277290 = get(t277288, NM(1502), SITE(184476)); const double t277291 = (num(t277290) + 1.0); set(t277288, NM(1502), Value(t277291), SITE(184477)); t277291; });
if (less(({ const Value t277292 = global(NM(218), SITE(184478)); invoke(t277292, NM(219), SITE(184479), nullptr, uint32_t(0)); }), end2_114104, 1)) {
return Value(false);
}
}
}
const Value t277293 = listOf(get(self, NM(1946), SITE(184480))); Value Y_114105 = element(t277293, 0.0); Value B14_114106 = element(t277293, 1.0); Value R6_114107 = element(t277293, 2.0); Value D11_114108 = get(self, NM(235), SITE(184481)); Value w_114109 = get(self, NM(4), SITE(184482));
while (({ Value t277294 = get(self, NM(49), SITE(184483)); less(t277294, get(self, NM(140), SITE(184484)), 0); })) {
{
Value y_114115 = get(self, NM(49), SITE(184485));
double i_114116 = ((num(y_114115) * num(w_114109)) * 4.0);
double a2_114117 = (num(y_114115) * num(get(Y_114105, NM(1212), SITE(184486))));
if (truthy(B14_114106)) {
{
(void)({ const Value t277295 = self; ({ const Value t277296[] = {B14_114106, y_114115, get(self, NM(1280), SITE(184487))}; invoke(t277295, NM(168), SITE(184488), t277296, uint32_t(3)); }); });
(void)({ const Value t277297 = self; ({ const Value t277298[] = {R6_114107, y_114115, get(self, NM(1768), SITE(184489))}; invoke(t277297, NM(168), SITE(184490), t277298, uint32_t(3)); }); });
}
}
{ double x_114118 = 0.0;
for (; less(Value(x_114118), w_114109, 0); (x_114118 = (x_114118 + 1.0)), (void)(i_114116 = (i_114116 + 4.0))) {
{
Value l_114119 = ({ Value t277300 = get(Y_114105, NM(185), SITE(184491)); element(t277300, (a2_114117 + x_114118)); }); double u_114120 = (truthy(B14_114106) ? ((num(({ Value t277301 = get(self, NM(1280), SITE(184492)); element(t277301, x_114118); })) / 16.0) - 128.0) : 0.0); double v_114121 = (truthy(B14_114106) ? ((num(({ Value t277302 = get(self, NM(1768), SITE(184493)); element(t277302, x_114118); })) / 16.0) - 128.0) : 0.0);
(void)({ double t277304 = i_114116; ({ const Value t277303 = add(l_114119, Value((1.402 * v_114121))); put(D11_114108, Value(t277304), t277303); t277303; }); });
(void)({ double t277306 = (i_114116 + 1.0); ({ const double t277305 = ((num(l_114119) - (0.344136 * u_114120)) - (0.714136 * v_114121)); put(D11_114108, Value(t277306), Value(t277305)); t277305; }); });
(void)({ double t277308 = (i_114116 + 2.0); ({ const Value t277307 = add(l_114119, Value((1.772 * u_114120))); put(D11_114108, Value(t277308), t277307); t277307; }); });
(void)({ const double t277309 = 255.0; put(D11_114108, Value((i_114116 + 3.0)), Value(t277309)); t277309; });
}
} }
({ const Value t277310 = self; const Value t277312 = get(t277310, NM(49), SITE(184494)); const double t277313 = (num(t277312) + 1.0); set(t277310, NM(49), Value(t277313), SITE(184495)); t277313; });
if ((!truthy(double(i32(num(y_114115)) & i32(15.0))) && less(({ const Value t277314 = global(NM(218), SITE(184496)); invoke(t277314, NM(219), SITE(184497), nullptr, uint32_t(0)); }), end2_114104, 1))) {
return Value(false);
}
}
}
for (Walk t277315(get(self, NM(1946), SITE(184498))); t277315.next();) { Value c2_114122 = t277315.now();
(void)({ const Value t277316 = null; set(c2_114122, NM(185), t277316, SITE(184499)); t277316; });
}
return Value(true);
}
// function 169272
Value w19917(const Call& c) { (void)c;   const Value n3_114136 = c.fn->held_()[0];  Value k_114137 = c[0]; 
return glue({TX(3000), Value(((num(k_114137) * 6.0) + 1.0)), TX(2988), Value((15.0 - (3.4 * num(k_114137)))), TX(14779), Value((6.0 + (3.4 * num(k_114137)))), TX(14780), (less(k_114137, n3_114136, 2) ? TX(6169) : TX(14781)), TX(3002)});
}
// function 169833
Value w19977(const Call& c) { (void)c;     Value a2_114385 = c[0]; 
return listed({element(a2_114385, 0.0), element(a2_114385, 2.0)});
}
// lines 172032
Value w20139(const Call& c) { (void)c;     Value x_114961 = c[0]; 
return listed({listed({TX(2), TX(15010)}), listed({TX(3235), TX(15011), TX(15012)}), listed({TX(3235), TX(15013), TX(15012)}), listed({TX(248), TX(1142)}), listed({TX(2), TX(15014)}), listed({TX(2650), TX(15015), TX(15016)}), listed({TX(3235), TX(15017), TX(15018)}), listed({TX(2), TX(15019)})});
}
// log 172379
Value w20248(const Call& c) { (void)c;     Value x_115056 = c[0]; Value k_115057 = c[1]; 
return (equal(k_115057, TX(3232)) ? TX(15427) : TX(15428));
}
// with 172523
Value w20290(const Call& c) { (void)c;      
return made(SHAPE(2808), {TX(15597)});
}
// ask 172548
Value w20293(const Call& c) { (void)c;     Value x_115099 = c[0]; 
return listed({TX(15628), listed({listed({TX(14302), TX(15629), TX(15630)}), listed({TX(3557), TX(15631), TX(15632)})})});
}
// act 172595
Value w20303(const Call& c) { (void)c;     Value x_115111 = c[0]; Value k_115112 = c[1]; Value D11_115113 = c[2]; 
(void)({ const Value t280020 = TX(2594); set(get(get(x_115111, NM(103), SITE(187337)), NM(2212), SITE(187338)), NM(101), t280020, SITE(187339)); t280020; });
(void)({ const double t280021 = 1.0; set(get(x_115111, NM(116), SITE(187340)), NM(2230), Value(t280021), SITE(187341)); t280021; });
(void)({ const Value t280022 = D11_115113; ({ const Value t280023[] = {get(x_115111, NM(103), SITE(187342))}; invoke(t280022, NM(2744), SITE(187343), t280023, uint32_t(1)); }); });
return undefined;
}
// function 172847
Value w20395(const Call& c) { (void)c;     Value x_115203 = c[0]; 
return ({ const Value t280105 = ({ Value t280103; t280103 = ({ const Value t280104 = get(x_115203, NM(116), SITE(187529)); if (t280104.none()) goto L280102; get(t280104, NM(100), SITE(187530)); }); L280102: t280103; }); truthy(t280105) ? t280105 : Value(less(get(x_115203, NM(126), SITE(187531)), Value(19.0), 1)); });
}
// dealer 173839
Value w20531(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115461 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t280513[] = {car3_115461}; call(G.told3_5875, undefined, t280513, uint32_t(1)); })))));
}
// function 173848
Value w20541(const Call& c) { (void)c;     Value q2_115478 = c[0]; 
return get(q2_115478, NM(758), SITE(187823));
}
// ok 174274
Value w20614(const Call& c) { (void)c;      
return Value(true);
}
// title 174275
Value w20619(const Call& c) { (void)c;      
return TX(15978);
}
// stage 175131
Value w20757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115869 = c[0]; Value v_115870 = c[1]; 
Value e_115871 = get(s2_115869, NM(2255), SITE(188855));
(void)({ const Value t281913[] = {({ const Value t281914 = e_115871; !truthy(t281914) ? t281914 : Value(equal(get(e_115871, NM(1913), SITE(188856)), TX(3638))); }), TX(16047)}; call(G.need2_5925, undefined, t281913, uint32_t(2)); });
if (truthy(({ const bool t281915 = !looseEqual(v_115870, null); !t281915 ? Value(t281915) : get(e_115871, NM(2305), SITE(188857)); }))) {
(void)({ const Value t281916 = G.A2_5929; ({ const Value t281917[] = {s2_115869, v_115870}; invoke(t281916, NM(2306), SITE(188858), t281917, uint32_t(2)); }); });
}
(void)({ const Value t281918 = TX(3356); set(e_115871, NM(1230), t281918, SITE(188859)); t281918; });
(void)({ const Value t281919 = TX(968); set(e_115871, NM(1913), t281919, SITE(188860)); t281919; });
return undefined;
}
// settle 176598
Value w20998(const Call& c) { Globals& G = *now_; (void)c;     Value s0_116336 = c[0]; Value res_116337 = c[1]; 
Value s2_116338 = ({ const Value t283670[] = {s0_116336}; call(global(NM(2203), SITE(190643)), undefined, t283670, uint32_t(1)); });
(void)({ const Value t283671 = G.WAY6_6005; ({ const Value t283672[] = {s2_116338, res_116337}; invoke(t283671, NM(2245), SITE(190644), t283672, uint32_t(2)); }); });
return s2_116338;
}
// way 176669
Value w21026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116392 = c[0]; const Value t283768 = c[1]; needObject(t283768); Value began_116393 = get(t283768, NM(3075), SITE(190750)); Value held6_116394 = get(t283768, NM(1576), SITE(190751)); Value done2_116395 = get(t283768, NM(1082), SITE(190752)); 
const Value t283769 = get(self, NM(3871), SITE(190753)); needObject(t283769); Value S44_116396 = get(t283769, NM(857), SITE(190754)); Value l_116397 = ({ const Value t283771 = ({ Value t283770 = G.LEVELS3_4806; element(t283770, get(run9_116392, NM(677), SITE(190755))); }); truthy(t283771) ? t283771 : element(G.LEVELS3_4806, 1.0); });
(void)({ const Value t283772 = self; ({ const Value t283773[] = {made(SHAPE(2913), {Value(true), made(SHAPE(1226), {get(run9_116392, NM(677), SITE(190756))}), get(run9_116392, NM(91), SITE(190757)), get(run9_116392, NM(1146), SITE(190758)), began_116393, held6_116394, done2_116395, Value(2.0), Value(84.0)})}; invoke(t283772, NM(137), SITE(190759), t283773, uint32_t(1)); }); });
(void)({ const Value t283774 = get(run9_116392, NM(677), SITE(190760)); set(S44_116396, NM(677), t283774, SITE(190761)); t283774; });
(void)({ const Value t283781 = ({ Obj* t283775 = object(7); copyInto(t283775, get(l_116397, NM(76), SITE(190762))); t283775->put(NM(63), get(get(S44_116396, NM(2548), SITE(190763)), NM(63), SITE(190764))); t283775->put(NM(189), get(get(S44_116396, NM(2548), SITE(190765)), NM(189), SITE(190766))); copyInto(t283775, ({ const Value t283776 = global(NM(50), SITE(190767)); ({ const Value t283777[] = {({ const Value t283778 = G.TASTE_4805; ({ const Value t283779[] = {Value(function(w21027, "", 1, {S44_116396}, 2))}; invoke(t283778, NM(16), SITE(190768), t283779, uint32_t(1)); }); })}; invoke(t283776, NM(1388), SITE(190769), t283777, uint32_t(1)); }); })); t283775->put(NM(488), ({ const Value t283780 = get(S44_116396, NM(2583), SITE(190770)); truthy(t283780) ? t283780 : get(get(l_116397, NM(76), SITE(190771)), NM(488), SITE(190772)); })); t283775->put(NM(2549), Value(2.0)); t283775->put(NM(2359), Value(1.0)); Value{t283775}; }); set(S44_116396, NM(2548), t283781, SITE(190773)); t283781; });
(void)({ const Value t283782 = TX(2); set(S44_116396, NM(1230), t283782, SITE(190774)); t283782; });
if (!truthy(({ const Value t283783 = get(self, NM(3871), SITE(190775)); ({ const Value t283784[] = {made(SHAPE(2914), {get(run9_116392, NM(80), SITE(190776)), get(run9_116392, NM(677), SITE(190777)), lengthOf(get(get(run9_116392, NM(1148), SITE(190778)), NM(2600), SITE(190779)), SITE(190780)), get(run9_116392, NM(1148), SITE(190781))})}; invoke(t283783, NM(2540), SITE(190782), t283784, uint32_t(1)); }); }))) {
{
(void)({ const bool t283785 = true; set(get(S44_116396, NM(654), SITE(190783)), NM(143), Value(t283785), SITE(190784)); t283785; });
(void)({ const Value t283786 = self; invoke(t283786, NM(40), SITE(190785), nullptr, uint32_t(0)); });
return Value(false);
}
}
(void)({ const bool t283787 = true; set(get(S44_116396, NM(654), SITE(190786)), NM(220), Value(t283787), SITE(190787)); t283787; });
(void)({ Value t283789 = get(S44_116396, NM(654), SITE(190790)); ({ const Value t283788 = get(get(run9_116392, NM(1148), SITE(190788)), NM(2600), SITE(190789)); set(t283789, NM(2600), t283788, SITE(190791)); t283788; }); });
return Value(true);
}
// add11 176837
bool f21050(Value k_116472, bool yes_116473, double need3_116474, Value n3_116465, double q2_116466) { 
(void)({ const Value t284107 = (yes_116473 ? add(({ const Value t284106 = element(n3_116465, k_116472); truthy(t284106) ? t284106 : Value(0.0); }), Value(q2_116466)) : Value(0.0)); put(n3_116465, k_116472, t284107); t284107; });
return less(element(n3_116465, k_116472), Value(need3_116474), 3);
}
// function 178946
Value w21298(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_117045 = c.fn->held_()[0]; const Value G23_117044 = c.fn->held_()[1];  Value p2_117053 = c[0]; 
(void)({ const Value t285586 = p2_117053; ({ const Value t285587[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t285586, NM(239), SITE(192556), t285587, uint32_t(3)); }); });
(void)({ const Value t285588[] = {p2_117053, add(up6_117045, get(G23_117044, NM(813), SITE(192557)))}; call(G.stand2_2440, undefined, t285588, uint32_t(2)); });
return undefined;
}
// function 179110
Value w21333(const Call& c) { (void)c;     Value c2_117131 = c[0]; 
double u_117132 = (0.5 + (0.5 * std::sin((num(get(c2_117131, NM(174), SITE(192743))) * 0.23)))); Value q2_117133 = get(get(get(c2_117131, NM(887), SITE(192744)), NM(81), SITE(192745)), NM(2228), SITE(192746));
(void)({ const Value t285777 = get(c2_117131, NM(124), SITE(192747)); ({ const Value t285778[] = {({ const Value t285779 = c2_117131; ({ const Value t285780[] = {add(get(q2_117133, NM(7), SITE(192748)), Value(0.93))}; invoke(t285779, NM(481), SITE(192749), t285780, uint32_t(1)); }); }), Value(({ Value t285781 = get(get(c2_117131, NM(806), SITE(192750)), NM(456), SITE(192751)); (num(t285781) - (2.95 * num(get(get(c2_117131, NM(806), SITE(192752)), NM(152), SITE(192753))))); })), Value(function(w21334, "", 1, {Value(u_117132)}, 2))}; invoke(t285777, NM(81), SITE(192754), t285778, uint32_t(3)); }); });
return undefined;
}
// under10 180173
Value w21515(const Call& c) { (void)c;     Value p_117499 = c[0]; 
return ({ const Value t286737 = listed({listed({Value(0.5), TX(4378), TX(17014)}), listed({Value(0.72), TX(17015), TX(17016)}), listed({Value(0.94), TX(4481), TX(17017)})}); ({ const Value t286738[] = {Value(function(w21516, "", 2, {p_117499}, 2))}; invoke(t286737, NM(21), SITE(193486), t286738, uint32_t(1)); }); });
}
// function 180967
Value w21617(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117757 = c[0]; 
const Value t287525 = c2_117757; needObject(t287525); Value P15_117758 = get(t287525, NM(887), SITE(194045)); double x_117759 = (num(get(P15_117758, NM(690), SITE(194046))) - 0.82); Value g_117760 = ({ const Value t287526[] = {TX(4645), ({ const Value t287527[] = {P15_117758}; call(G.door3_6215, undefined, t287527, uint32_t(1)); })}; construct(G.Way2_6065, t287526, uint32_t(2)); }); Value h4_117761 = ({ const Value t287528[] = {TX(3155), get(P15_117758, NM(690), SITE(194047))}; construct(G.Way2_6065, t287528, uint32_t(2)); });
(void)({ const Value t287531 = ({ const Value t287529 = g_117760; ({ const Value t287530[] = {Value(x_117759), Value(0.8)}; invoke(t287529, NM(1136), SITE(194048), t287530, uint32_t(2)); }); }); ({ const Value t287532[] = {Value(1.0)}; invoke(t287531, NM(169), SITE(194049), t287532, uint32_t(1)); }); });
Value t0_117762 = get(g_117760, NM(174), SITE(194050));
(void)({ const Value t287540 = ({ const Value t287537 = ({ const Value t287535 = ({ const Value t287533 = g_117760; ({ const Value t287534[] = {TX(1399), Value(3.2)}; invoke(t287533, NM(1140), SITE(194051), t287534, uint32_t(2)); }); }); ({ const Value t287536[] = {TX(634), Value(2.6)}; invoke(t287535, NM(1140), SITE(194052), t287536, uint32_t(2)); }); }); ({ const Value t287538[] = {({ const Value t287539[] = {P15_117758}; call(G.door3_6215, undefined, t287539, uint32_t(1)); }), Value(0.9)}; invoke(t287537, NM(1136), SITE(194053), t287538, uint32_t(2)); }); }); ({ const Value t287541[] = {Value(1.0)}; invoke(t287540, NM(101), SITE(194054), t287541, uint32_t(1)); }); });
(void)({ const Value t287552 = ({ const Value t287550 = ({ const Value t287548 = ({ const Value t287546 = ({ const Value t287544 = ({ const Value t287542 = h4_117761; ({ const Value t287543[] = {Value(1.0)}; invoke(t287542, NM(169), SITE(194055), t287543, uint32_t(1)); }); }); ({ const Value t287545[] = {TX(4670), add(t0_117762, Value(0.4))}; invoke(t287544, NM(1140), SITE(194056), t287545, uint32_t(2)); }); }); ({ const Value t287547[] = {Value((-1.0))}; invoke(t287546, NM(169), SITE(194057), t287547, uint32_t(1)); }); }); ({ const Value t287549[] = {TX(1385), Value(1.2)}; invoke(t287548, NM(1140), SITE(194058), t287549, uint32_t(2)); }); }); ({ const Value t287551[] = {TX(509), Value(3.0)}; invoke(t287550, NM(1140), SITE(194059), t287551, uint32_t(2)); }); }); invoke(t287552, NM(101), SITE(194060), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {({ const Value t287553[] = {g_117760, h4_117761}; call(G.longest_6066, undefined, t287553, uint32_t(2)); }), listed({listed({add(t0_117762, Value(1.0)), TX(4645), (truthy(Jmod(num(get(c2_117757, NM(126), SITE(194061))), 2.0)) ? TX(17101) : TX(17102))})}), Value(array()), Value(function(w21618, "at", 1, {h4_117761, g_117760}, 2))});
}
// function 180993
Value w21629(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181000
Value w21633(const Call& c) { (void)c;   const Value f3_117777 = c.fn->held_()[0];  Value q2_117778 = c[0]; 
return ({ const bool t287587 = !equal(({ Value t287584; t287584 = ({ const Value t287585 = get(q2_117778, NM(678), SITE(194083)); if (t287585.none()) goto L287583; get(t287585, NM(83), SITE(194084)); }); L287583: t287584; }), TX(769)); !t287587 ? Value(t287587) : ({ const Value t287586[] = {q2_117778}; call(f3_117777, undefined, t287586, uint32_t(1)); }); });
}
// function 181274
Value w21662(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117855 = c[0]; 
return ({ const Value t287885[] = {p3_117855, Value(1.0)}; call(G.lying_2436, undefined, t287885, uint32_t(2)); });
}
// backseat 181740
Value w21749(const Call& c) { (void)c;     Value p_118094 = c[0]; Value x_118095 = c[1]; Value y_118096 = c[2]; 
(void)({ const Value t288435 = p_118094; ({ const Value t288436[] = {Value((num(x_118095) - 0.9)), Value((num(y_118096) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t288435, NM(61), SITE(194571), t288436, uint32_t(6)); }); });
(void)({ const Value t288437 = p_118094; ({ const Value t288438[] = {x_118095, y_118096, Value(function(w21750, "", 1, {}, 2))}; invoke(t288437, NM(638), SITE(194572), t288438, uint32_t(3)); }); });
return undefined;
}
// function 183177
Value w21849(const Call& c) { (void)c;   const Value t0_118372 = c.fn->held_()[0];  Value q2_118373 = c[0]; 
return listed({Value((num(add(t0_118372, q2_118373)) - 0.02)), TX(1080), Value(0.0), Value(0.2)});
}
// function 183338
Value w21894(const Call& c) { (void)c;   const Value x_118509 = c.fn->held_()[0]; const Value t_118513 = c.fn->held_()[1]; const Value t0_118511 = c.fn->held_()[2]; const bool shut3_118515 = truthy(c.fn->held_()[3]);  Value p_118516 = c[0]; 
return ({ const Value t289308 = p_118516; ({ const Value t289309[] = {Value((num(x_118509) - 0.5)), Value(0.0), Value(function(w21895, "", 1, {t_118513, t0_118511, Value(shut3_118515)}, 2))}; invoke(t289308, NM(638), SITE(195245), t289309, uint32_t(3)); }); });
}
// open 183851
Value w21970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_118673 = c[0]; Value t289754 = c[1]; if (t289754.undef()) t289754 = null; Value only2_118674 = t289754; 
(void)({ const Value t289755 = room9_118673; set(self, NM(647), t289755, SITE(195645)); t289755; });
Value c2_118675 = get(self, NM(2220), SITE(195646));
if ((!truthy(c2_118675) || !truthy(get(self, NM(881), SITE(195647))))) {
return get(self, NM(4425), SITE(195648));
}
if (!equal(get(self, NM(2193), SITE(195649)), c2_118675)) {
{
(void)({ const Value t289756 = c2_118675; set(self, NM(2193), t289756, SITE(195650)); t289756; });
(void)({ const Value t289757 = get(self, NM(4423), SITE(195651)); invoke(t289757, NM(478), SITE(195652), nullptr, uint32_t(0)); });
(void)({ const Value t289758 = get(self, NM(280), SITE(195653)); invoke(t289758, NM(478), SITE(195654), nullptr, uint32_t(0)); });
(void)({ const Value t289759 = construct(global(NM(306), SITE(195655)), nullptr, uint32_t(0)); set(self, NM(2269), t289759, SITE(195656)); t289759; });
}
}
Value id_118676 = (truthy(only2_118674) ? ({ const Value t289762 = ({ const Value t289761 = ({ Arr* t289760 = array(1); spread(t289760, only2_118674); Value{t289760}; }); invoke(t289761, NM(78), SITE(195657), nullptr, uint32_t(0)); }); invoke(t289762, NM(17), SITE(195658), nullptr, uint32_t(0)); }) : room9_118673);
if (truthy(({ const Value t289767 = ({ const Value t289763 = get(self, NM(280), SITE(195659)); ({ const Value t289764[] = {id_118676}; invoke(t289763, NM(84), SITE(195660), t289764, uint32_t(1)); }); }); truthy(t289767) ? t289767 : Value(({ Value t289766 = get(self, NM(1691), SITE(195661)); less(t289766, ({ const Value t289765 = global(NM(745), SITE(195662)); invoke(t289765, NM(219), SITE(195663), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(4425), SITE(195664));
}
(void)({ const Value t289768 = get(self, NM(280), SITE(195665)); ({ const Value t289769[] = {id_118676}; invoke(t289768, NM(307), SITE(195666), t289769, uint32_t(1)); }); });
return ({ const Value t289774 = ({ const Value t289772 = ({ const Value t289770 = self; ({ const Value t289771[] = {c2_118675, room9_118673, only2_118674}; invoke(t289770, NM(834), SITE(195667), t289771, uint32_t(3)); }); }); ({ const Value t289773[] = {Value(function(w21971, "", 1, {id_118676, self}, 2))}; invoke(t289772, NM(2830), SITE(195668), t289773, uint32_t(1)); }); }); set(self, NM(4425), t289774, SITE(195669)); t289774; });
}
// sold 185253
Value w22211(const Call& c) { (void)c;     Value d_119355 = c[0]; 
return made(SHAPE(2971), {(equal(get(d_119355, NM(425), SITE(197797)), TX(4880)) ? TX(17372) : TX(17373)), listed({made(SHAPE(3048), {TX(2386), TX(3336), get(d_119355, NM(532), SITE(197798)), get(d_119355, NM(1232), SITE(197799)), get(d_119355, NM(2136), SITE(197800)), get(d_119355, NM(1463), SITE(197801)), Value(14.5), Value(0.0), Value(function(w22212, "play", 1, {d_119355}, 2))})})});
}
// sky 185727
Value w22286(const Call& c) { Globals& G = *now_; (void)c;     Value p_119542 = c[0]; Value b_119543 = c[1]; 
return ({ const Value t292451 = p_119542; ({ const Value t292452[] = {element(b_119543, 0.0), Value(G.DEEP6_6428), Value(({ Value t292453 = element(b_119543, 1.0); (num(t292453) - num(element(b_119543, 0.0))); })), Value(({ double t292454 = G.HIGH11_6427; (t292454 - G.DEEP6_6428); })), ({ const Value t292455 = p_119542; ({ const Value t292456[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH11_6427), listed({Value(0.0), TX(17408)}), listed({Value(0.5), TX(17409)}), listed({Value(1.0), TX(17410)})}; invoke(t292455, NM(127), SITE(198183), t292456, uint32_t(7)); }); }), Value(0.0)}; invoke(t292451, NM(61), SITE(198184), t292452, uint32_t(6)); }); });
}
// arm3 185748
Value w22291(const Call& c) { (void)c;   const Value p_119562 = c.fn->held_()[0]; Box* arm3_119567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R6_119566 = c.fn->held_()[2];  Value a2_119568 = c[0]; Value b_119569 = c[1]; Value l_119570 = c[2]; Value d_119571 = c[3]; Value w_119572 = c[4]; 
if (less(l_119570, Value(0.16), 0)) {
return undefined;
}
Value e_119573 = listed({add(a2_119568, Value((std::cos(num(d_119571)) * num(l_119570)))), add(b_119569, Value((std::sin(num(d_119571)) * num(l_119570))))});
(void)({ const Value t292484 = p_119562; ({ const Value t292485[] = {listed({listed({a2_119568, b_119569}), e_119573}), TX(17414), w_119572}; invoke(t292484, NM(117), SITE(198199), t292485, uint32_t(3)); }); });
double n3_119574 = (less(l_119570, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_119575 = 0.0;
for (; (i_119575 < n3_119574); (i_119575 = (i_119575 + 1.0))) {
(void)({ Arr* t292487 = array(4); spread(t292487, e_119573); t292487->push(Value((num(l_119570) * (0.62 + (0.16 * num(call(R6_119566, undefined, nullptr, uint32_t(0)))))))); t292487->push(({ Value t292489 = ({ Value t292488 = add(d_119571, Value(((i_119575 - ((n3_119574 - 1.0) / 2.0)) * 0.62))); add(t292488, Value(((num(call(R6_119566, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t292489, Value((((M_PI / 2.0) - num(d_119571)) * 0.08))); })); t292487->push(Value((num(w_119572) * 0.62))); const Value t292487r = call(arm3_119567->v, undefined, t292487->a, uint32_t(t292487->n)); keep(t292487); t292487r; });
} }
return undefined;
}
// lamps 185811
Value w22298(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119602 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM27_6429, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM27_6429, Value(0.55)})});
}
// box 185915
Value w22306(const Call& c) { (void)c;     Value v_119666 = c[0]; 
return listed({Value(((0.62 - (num(v_119666) / 2.0)) - 0.4)), Value(((0.62 + (num(v_119666) / 2.0)) + 0.4))});
}
// function 185998
Value w22313(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119708 = c[0]; 
(void)({ const Value t292828 = p2_119708; ({ const Value t292829[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t292828, NM(239), SITE(198334), t292829, uint32_t(4)); }); });
(void)({ const Value t292830[] = {p2_119708}; call(G.tractor_6440, undefined, t292830, uint32_t(1)); });
return undefined;
}
// function 187138
Value w22444(const Call& c) { Globals& G = *now_; (void)c;   const double l_120308 = num(c.fn->held_()[0]);  Value p3_120322 = c[0]; 
(void)({ const Value t294562 = p3_120322; ({ const Value t294563[] = {Value(0.0), Value((-0.019)), Value((l_120308 - 0.06)), Value(0.038), TX(4448), Value(1.0), Value(0.006), Value(0.005)}; invoke(t294562, NM(61), SITE(199776), t294563, uint32_t(8)); }); });
(void)({ const Value t294564 = p3_120322; ({ const Value t294565[] = {listed({listed({Value((l_120308 - 0.06)), Value((-0.019))}), listed({Value(l_120308), Value(0.0)}), listed({Value((l_120308 - 0.06)), Value(0.019)})}), TX(17660), G.INK18_6476, Value(0.005)}; invoke(t294564, NM(124), SITE(199777), t294565, uint32_t(4)); }); });
(void)({ const Value t294566 = p3_120322; ({ const Value t294567[] = {listed({listed({Value((l_120308 - 0.018)), Value((-0.006))}), listed({Value(l_120308), Value(0.0)}), listed({Value((l_120308 - 0.018)), Value(0.006)})}), TX(17658), Value(0.0)}; invoke(t294566, NM(124), SITE(199778), t294567, uint32_t(3)); }); });
(void)({ const Value t294568 = p3_120322; ({ const Value t294569[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4588), G.INK18_6476, Value(0.0), Value(0.005)}; invoke(t294568, NM(61), SITE(199779), t294569, uint32_t(8)); }); });
return undefined;
}
// face7 187275
Value w22468(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_120404 = num(c.fn->held_()[0]); const double h4_120405 = num(c.fn->held_()[1]); const double rot_120406 = num(c.fn->held_()[2]);  Value z_120428 = c[0]; Value col_120429 = c[1]; Value t294816 = c[2]; if (t294816.undef()) t294816 = Value(1.0); Value line10_120430 = t294816; 
return ({ const Value t294817 = self; ({ const Value t294818[] = {Value(1.0), z_120428, Value(function(w22469, "", 1, {Value(w_120404), Value(h4_120405), col_120429, line10_120430, Value(rot_120406)}, 2))}; invoke(t294817, NM(1309), SITE(199931), t294818, uint32_t(3)); }); });
}
// function 187842
Value w22560(const Call& c) { (void)c;   const double f3_120716 = num(c.fn->held_()[0]);  Value p2_120717 = c[0]; 
for (Walk t295547(listed({Value((-1.0)), Value(1.0)})); t295547.next();) { Value d_120718 = t295547.now();
(void)({ const Value t295548 = p2_120717; ({ const Value t295549[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_120718) * (0.006 + (0.017 * f3_120716)))), Value(0.017)}), listed({Value((num(d_120718) * (0.008 + (0.012 * f3_120716)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17788), TX(17789), Value(0.0012)}; invoke(t295548, NM(124), SITE(200480), t295549, uint32_t(4)); }); });
}
(void)({ const Value t295550 = p2_120717; ({ const Value t295551[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17790), Value(0.0)}; invoke(t295550, NM(472), SITE(200481), t295551, uint32_t(6)); }); });
return undefined;
}
// back 188666
Value w22667(const Call& c) { Globals& G = *now_; (void)c;     Value p_121194 = c[0]; Value w_121195 = c[1]; Value h4_121196 = c[2]; 
(void)({ const Value t296662 = p_121194; ({ const Value t296663[] = {Value((-0.1)), Value(0.0), add(w_121195, Value(0.2)), add(h4_121196, Value(0.1)), TX(17919), Value(0.0)}; invoke(t296662, NM(61), SITE(201032), t296663, uint32_t(6)); }); });
(void)({ const Value t296664 = p_121194; ({ const Value t296665[] = {Value((-0.1)), Value(0.0), add(w_121195, Value(0.2)), Value(0.8), TX(17920), Value(0.0)}; invoke(t296664, NM(61), SITE(201033), t296665, uint32_t(6)); }); });
(void)({ const Value t296666 = p_121194; ({ const Value t296667[] = {Value((-0.1)), Value(0.8), add(w_121195, Value(0.2)), Value(0.03), TX(17921), Value(0.0)}; invoke(t296666, NM(61), SITE(201034), t296667, uint32_t(6)); }); });
{ double a2_121197 = 0.4;
for (; less(Value(a2_121197), w_121195, 0); (void)(a2_121197 = (a2_121197 + 1.2))) {
(void)({ const Value t296669 = p_121194; ({ const Value t296670[] = {listed({listed({Value(a2_121197), Value(0.83)}), listed({Value(a2_121197), h4_121196})}), TX(17922), Value(0.01)}; invoke(t296669, NM(117), SITE(201035), t296670, uint32_t(3)); }); });
} }
(void)({ const Value t296671 = p_121194; ({ const Value t296672[] = {Value(0.5), Value(1.05), Value(function(w22668, "", 1, {}, 2))}; invoke(t296671, NM(638), SITE(201036), t296672, uint32_t(3)); }); });
(void)({ const Value t296673 = p_121194; ({ const Value t296674[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17923), G.INK21_6549, Value(0.01)}; invoke(t296673, NM(61), SITE(201037), t296674, uint32_t(7)); }); });
(void)({ const Value t296675 = p_121194; ({ const Value t296676[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17830), Value(0.014)}; invoke(t296675, NM(117), SITE(201038), t296676, uint32_t(3)); }); });
(void)({ const Value t296677 = p_121194; ({ const Value t296678[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(12076), Value(0.008)}; invoke(t296677, NM(117), SITE(201039), t296678, uint32_t(3)); }); });
(void)({ const Value t296679 = p_121194; ({ const Value t296680[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(12076), Value(0.008)}; invoke(t296679, NM(117), SITE(201040), t296680, uint32_t(3)); }); });
(void)({ const Value t296681[] = {p_121194, w_121195, TX(17924), Value(0.06)}; call(G.tarmac2_6570, undefined, t296681, uint32_t(4)); });
return undefined;
}
// live 188818
Value w22697(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121265 = c.fn->held_()[0];  Value p_121272 = c[0]; Value t_121273 = c[1]; 
return ({ const Value t296815 = p_121272; ({ const Value t296816[] = {({ const Value t296817[] = {Value(0.72), Value(0.56), ({ const Value t296818[] = {t_121273, Value(1.15), Value(2.1)}; call(G.st5_6506, undefined, t296818, uint32_t(3)); })}; call(G.mix37_6551, undefined, t296817, uint32_t(3)); }), Value(0.045), Value(function(w22698, "", 1, {q2_121265}, 2)), Value(0.05)}; invoke(t296815, NM(638), SITE(201094), t296816, uint32_t(4)); }); });
}
// live 189352
Value w22786(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121491 = c.fn->held_()[0];  Value p_121498 = c[0]; Value t_121499 = c[1]; 
Value u_121500 = ({ const Value t297541[] = {t_121499, Value(0.3), Value(1.2)}; call(G.st5_6506, undefined, t297541, uint32_t(3)); });
(void)({ const Value t297542[] = {p_121498, get(q2_121491, NM(1072), SITE(201364)), Value((6.6 + (num(({ const Value t297543[] = {get(q2_121491, NM(1072), SITE(201365))}; call(G.long3_6561, undefined, t297543, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6563, undefined, t297542, uint32_t(4)); });
if (equal(get(q2_121491, NM(1633), SITE(201366)), TX(3052))) {
(void)({ const Value t297544[] = {p_121498, t_121499, TX(3052), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t297545 = object(2); t297545->put(NM(361), TX(1399)); copyInto(t297545, (less(t_121499, Value(4.6), 1) ? made(SHAPE(1041), {made(SHAPE(1705), {listed({({ const Value t297546[] = {Value(0.2), Value(0.4), ({ const Value t297547[] = {t_121499, Value(4.6), Value(5.1)}; call(G.st5_6506, undefined, t297547, uint32_t(3)); })}; call(G.mix37_6551, undefined, t297546, uint32_t(3)); }), ({ const Value t297548[] = {Value((-0.22)), Value((-0.14)), ({ const Value t297549[] = {t_121499, Value(4.6), Value(5.1)}; call(G.st5_6506, undefined, t297549, uint32_t(3)); })}; call(G.mix37_6551, undefined, t297548, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t297550[] = {Value((num(t_121499) * 3.0))}; call(G.sin10_6554, undefined, t297550, uint32_t(1)); }))))})}) : Value(0.0))); Value{t297545}; })}; call(G.walk4_6560, undefined, t297544, uint32_t(5)); });
} else {
(void)({ const Value t297551[] = {p_121498, t_121499, TX(3071), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(636), {TX(634)})}; call(G.walk4_6560, undefined, t297551, uint32_t(5)); });
}
(void)({ const Value t297552[] = {p_121498, Value(4.45), TX(3155), made(SHAPE(3088), {add(t_121499, Value(2.0)), Value((-1.0)), (less(t_121499, Value(4.0), 0) ? TX(509) : TX(1399)), (less(t_121499, Value(4.0), 0) ? TX(1230) : Value(0.0))})}; call(G.man2_6559, undefined, t297552, uint32_t(4)); });
return undefined;
}
// function 190116
Value w22879(const Call& c) { (void)c;     Value p_121857 = c[0]; 
return ({ const Value t298309 = p_121857; ({ const Value t298310[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t298309, NM(470), SITE(201783), t298310, uint32_t(5)); }); });
}
// live 190575
Value w22964(const Call& c) { Globals& G = *now_; (void)c;     Value p_122050 = c[0]; Value t_122051 = c[1]; Value q2_122052 = c[2]; 
(void)({ const Value t298947 = q2_122052; ({ const Value t298948[] = {p_122050, t_122051, TX(3493), Value(3.35), made(SHAPE(3152), {Value((-1.0)), TX(1237), TX(634)})}; invoke(t298947, NM(2205), SITE(202089), t298948, uint32_t(5)); }); });
(void)({ const Value t298949 = q2_122052; ({ const Value t298950[] = {p_122050, t_122051, TX(2650), Value(1.35), made(SHAPE(636), {TX(1212)})}; invoke(t298949, NM(2205), SITE(202090), t298950, uint32_t(5)); }); });
{ double i_122053 = 0.0;
for (; (i_122053 < 6.0); (i_122053 = (i_122053 + 1.0))) {
{
double u_122054 = Jmod(num(({ double t298953 = (num(t_122051) * 0.7); add(Value(t298953), ({ const Value t298952[] = {Value(i_122053), Value(3.0)}; call(G.hash_268, undefined, t298952, uint32_t(2)); })); })), 1.0);
(void)({ const Value t298954 = p_122050; ({ const Value t298955[] = {Value((2.84 + (0.1 * (num(({ const Value t298956[] = {Value(i_122053), Value(1.0)}; call(G.hash_268, undefined, t298956, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_122054))), Value(0.014), Value(0.014), glue({TX(18276), Value((0.8 * (1.0 - u_122054))), TX(22)}), Value(0.0)}; invoke(t298954, NM(61), SITE(202091), t298955, uint32_t(6)); }); });
}
} }
return undefined;
}
// bus 190585
Value w22967(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4709), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4709), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4898), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w22968, "back", 3, {}, 2)), Value(function(w22972, "live", 3, {}, 2)), Value(function(w22973, "over", 1, {}, 2))});
}
// live 190889
Value w23017(const Call& c) { Globals& G = *now_; (void)c;     Value p_122178 = c[0]; Value t_122179 = c[1]; Value q2_122180 = c[2]; 
(void)({ const Value t299367 = p_122178; ({ const Value t299368[] = {Value(4.1), Value((-0.05)), Value(function(w23018, "", 1, {}, 2))}; invoke(t299367, NM(638), SITE(202254), t299368, uint32_t(3)); }); });
(void)({ const Value t299369 = q2_122180; ({ const Value t299370[] = {p_122178, t_122179, TX(2650), Value(4.1), made(SHAPE(3170), {TX(1384), TX(1142), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t299369, NM(2205), SITE(202255), t299370, uint32_t(6)); }); });
(void)({ const Value t299371 = q2_122180; ({ const Value t299372[] = {p_122178, t_122179, TX(14952), Value(2.0), made(SHAPE(3171), {TX(1399), Value((truthy(get(q2_122180, NM(1137), SITE(202256))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t299371, NM(2205), SITE(202257), t299372, uint32_t(6)); }); });
(void)({ const Value t299373 = q2_122180; ({ const Value t299374[] = {p_122178, t_122179, TX(15607), Value(0.65), made(SHAPE(636), {TX(1212)}), Value((-0.1))}; invoke(t299373, NM(2205), SITE(202258), t299374, uint32_t(6)); }); });
(void)({ const Value t299375 = q2_122180; ({ const Value t299376[] = {p_122178, t_122179, TX(3643), Value(1.3), made(SHAPE(636), {TX(1399)}), Value((-0.14))}; invoke(t299375, NM(2205), SITE(202259), t299376, uint32_t(6)); }); });
(void)({ const Value t299377 = q2_122180; ({ const Value t299378[] = {p_122178, t_122179, TX(15116), Value(2.8), made(SHAPE(1196), {TX(1399), Value(1.0)}), Value((-0.08))}; invoke(t299377, NM(2205), SITE(202260), t299378, uint32_t(6)); }); });
(void)({ const Value t299379 = q2_122180; ({ const Value t299380[] = {p_122178, t_122179, TX(15120), Value(3.35), (truthy(({ const Value t299381 = get(q2_122180, NM(504), SITE(202261)); ({ const Value t299382[] = {TX(3250)}; invoke(t299381, NM(84), SITE(202262), t299382, uint32_t(1)); }); })) ? made(SHAPE(1914), {Value((-1.0)), TX(1384), TX(1142)}) : made(SHAPE(1574), {Value(1.0), TX(636)})), Value((-0.14))}; invoke(t299379, NM(2205), SITE(202263), t299380, uint32_t(6)); }); });
Value held6_122181 = ({ const Value t299383 = get(q2_122180, NM(504), SITE(202264)); ({ const Value t299384[] = {TX(15165)}; invoke(t299383, NM(84), SITE(202265), t299384, uint32_t(1)); }); });
(void)({ const Value t299385 = q2_122180; ({ const Value t299386[] = {p_122178, t_122179, TX(2652), Value(6.25), made(SHAPE(1206), {Value((truthy(({ const bool t299391 = ({ Value t299390 = ({ Value t299388; t299388 = ({ const Value t299389 = get(q2_122180, NM(177), SITE(202266)); if (t299389.none()) goto L299387; get(t299389, NM(2214), SITE(202267)); }); L299387: t299388; }); !equal(t299390, ({ 0.0; undefined; })); }); t299391 ? Value(t299391) : held6_122181; })) ? 1.0 : (-1.0))), (truthy(held6_122181) ? TX(1378) : TX(1399)), Value(1.0)}), Value((-0.1))}; invoke(t299385, NM(2205), SITE(202268), t299386, uint32_t(6)); }); });
(void)({ const Value t299392 = q2_122180; ({ const Value t299393[] = {p_122178, t_122179, TX(2651), Value((truthy(held6_122181) ? 7.15 : 7.35)), made(SHAPE(3172), {Value((-1.0)), (truthy(held6_122181) ? TX(1378) : TX(636)), Value(9.2)}), Value((-0.12))}; invoke(t299392, NM(2205), SITE(202269), t299393, uint32_t(6)); }); });
if (truthy(held6_122181)) {
{
(void)({ const Value t299394 = p_122178; ({ const Value t299395[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1866), G.INK22_6604, Value(0.01)}; invoke(t299394, NM(61), SITE(202270), t299395, uint32_t(7)); }); });
(void)({ const Value t299396 = p_122178; ({ const Value t299397[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1866), G.INK22_6604, Value(0.01)}; invoke(t299396, NM(61), SITE(202271), t299397, uint32_t(7)); }); });
}
}
return undefined;
}
// back 191324
Value w23091(const Call& c) { Globals& G = *now_; (void)c;     Value p_122402 = c[0]; Value w_122403 = c[1]; Value h4_122404 = c[2]; 
(void)({ const Value t299931[] = {p_122402, w_122403, h4_122404, made(SHAPE(3192), {Value(0.34), listed({TX(18438), TX(18439)}), listed({TX(18440), TX(18441)}), TX(18442), TX(18443), Value(0.0), Value(16.0)})}; call(G.FAR15_6656, undefined, t299931, uint32_t(4)); });
(void)({ const Value t299932[] = {p_122402, w_122403, TX(18369), Value((num(h4_122404) * 0.3))}; call(G.tarmac2_6570, undefined, t299932, uint32_t(4)); });
(void)({ const Value t299933 = p_122402; ({ const Value t299934[] = {Value((-0.1)), Value((-0.12)), add(w_122403, Value(0.2)), Value(0.05), TX(18444), Value(0.0)}; invoke(t299933, NM(61), SITE(202522), t299934, uint32_t(6)); }); });
return undefined;
}
// close 192410
Value w23293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(203634)))) {
return undefined;
}
(void)({ const bool t301618 = false; set(self, NM(220), Value(t301618), SITE(203635)); t301618; });
(void)({ Value t301620; t301620 = ({ const Value t301621 = get(get(self, NM(3871), SITE(203636)), NM(1122), SITE(203637)); if (t301621.none()) goto L301619; invoke(t301621, NM(4424), SITE(203638), nullptr, uint32_t(0)); }); L301619: t301620; });
(void)({ Value t301623; t301623 = ({ const Value t301624 = get(get(self, NM(3871), SITE(203639)), NM(2398), SITE(203640)); if (t301624.none()) goto L301622; invoke(t301624, NM(1159), SITE(203641), nullptr, uint32_t(0)); }); L301622: t301623; });
(void)({ const Value t301625 = get(get(self, NM(547), SITE(203642)), NM(18), SITE(203643)); ({ const Value t301626[] = {TX(18633)}; invoke(t301625, NM(2593), SITE(203644), t301626, uint32_t(1)); }); });
(void)({ const Value t301627 = get(self, NM(488), SITE(203645)); invoke(t301627, NM(2593), SITE(203646), nullptr, uint32_t(0)); });
(void)({ Value t301629; t301629 = ({ const Value t301630 = get(self, NM(3871), SITE(203647)); const Value t301631 = get(t301630, NM(1818), SITE(203648)); if (t301631.none()) goto L301628; ({ const Value t301632[] = {get(self, NM(2251), SITE(203649))}; call(t301631, t301630, t301632, uint32_t(1)); }); }); L301628: t301629; });
return undefined;
}
// live 192972
Value w23409(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123428 = c.fn->held_()[0]; const Value W9_123429 = c.fn->held_()[1]; const Value e_123431 = c.fn->held_()[2]; const double c2_123430 = num(c.fn->held_()[3]);  Value p_123432 = c[0]; Value t_123433 = c[1]; 
Value r4_123434 = element(get(q2_123428, NM(2211), SITE(204248)), 0.0);
if (truthy(r4_123434)) {
{
Value a2_123435 = ({ const Value t302550[] = {Value((num(W9_123429) * 0.62)), add(W9_123429, ({ const Value t302551[] = {r4_123434}; call(G.long3_6561, undefined, t302551, uint32_t(1)); })), ({ const Value t302552[] = {t_123433, Value(3.4), Value(8.0)}; call(G.st5_6506, undefined, t302552, uint32_t(3)); })}; call(G.mix39_6689, undefined, t302550, uint32_t(3)); });
(void)({ const Value t302553 = p_123432; ({ const Value t302554[] = {a2_123435, Value(0.3), Value(function(w23410, "", 1, {r4_123434, a2_123435}, 2)), Value(0.0), Value(0.84)}; invoke(t302553, NM(638), SITE(204249), t302554, uint32_t(5)); }); });
}
}
(void)({ const Value t302555 = p_123432; ({ const Value t302556[] = {add(e_123431, Value(1.15)), Value(0.0), Value(function(w23411, "", 1, {}, 2))}; invoke(t302555, NM(638), SITE(204250), t302556, uint32_t(3)); }); });
(void)({ const Value t302557[] = {p_123432, q2_123428, Value(c2_123430), t_123433}; call(G.mine5_6737, undefined, t302557, uint32_t(4)); });
(void)({ const Value t302558[] = {p_123432, add(e_123431, Value(0.62)), TX(3155), made(SHAPE(1202), {t_123433, (less(t_123433, Value(1.6), 0) ? TX(636) : (less(t_123433, Value(3.4), 0) ? TX(1378) : TX(1264)))})}; call(G.man2_6559, undefined, t302558, uint32_t(4)); });
(void)({ const Value t302559[] = {p_123432, add(e_123431, Value(2.6)), q2_123428, made(SHAPE(3098), {t_123433, Value((-1.0)), (less(t_123433, Value(1.4), 0) ? TX(1379) : (less(t_123433, Value(3.2), 0) ? TX(1378) : TX(1212)))})}; call(G.host3_6736, undefined, t302559, uint32_t(4)); });
(void)({ const Value t302560[] = {p_123432, ({ const Value t302561[] = {add(e_123431, Value(2.1)), add(e_123431, Value(0.99)), ({ const Value t302562[] = {t_123433, Value(1.4), Value(2.4)}; call(G.st5_6506, undefined, t302562, uint32_t(3)); })}; call(G.mix39_6689, undefined, t302561, uint32_t(3)); }), Value((1.1 + (0.1 * num(({ const Value t302563[] = {Value((M_PI * num(({ const Value t302564[] = {t_123433, Value(1.4), Value(2.4)}; call(G.st5_6506, undefined, t302564, uint32_t(3)); }))))}; call(G.sin13_6690, undefined, t302563, uint32_t(1)); })))))}; call(G.pack_6733, undefined, t302560, uint32_t(3)); });
if (truthy(get(q2_123428, NM(425), SITE(204251)))) {
(void)({ const Value t302565[] = {p_123432, Value((num(W9_123429) - 0.5)), get(q2_123428, NM(425), SITE(204252)), made(SHAPE(3098), {t_123433, Value((-1.0)), TX(1399)})}; call(G.man2_6559, undefined, t302565, uint32_t(4)); });
}
return undefined;
}
// function 193615
Value w23520(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own9_123653 = c.fn->held_()[0];   
if (({ Value t303393 = get(self, NM(220), SITE(204934)); equal(t303393, get(own9_123653, NM(80), SITE(204935))); })) {
{
(void)({ const Value t303394 = self; invoke(t303394, NM(2349), SITE(204936), nullptr, uint32_t(0)); });
(void)({ const Value t303395 = self; ({ const Value t303396[] = {listed({TX(3179), get(own9_123653, NM(80), SITE(204937))})}; invoke(t303395, NM(1140), SITE(204938), t303396, uint32_t(1)); }); });
}
}
return undefined;
}
// words 193801
Value w23562(const Call& c) { (void)c;     Value k_123750 = c[0]; 
return ({ Value t303760 = ({ const Value t303757 = element(k_123750, 0.0); invoke(t303757, NM(1697), SITE(205379), nullptr, uint32_t(0)); }); add(t303760, ({ const Value t303758 = k_123750; ({ const Value t303759[] = {Value(1.0)}; invoke(t303758, NM(74), SITE(205380), t303759, uint32_t(1)); }); })); });
}
// function 193873
Value w23594(const Call& c) { Globals& G = *now_; (void)c;     const Value t304022 = listOf(c[0]); Value to2_123820 = element(t304022, 0.0); Value a2_123821 = element(t304022, 1.0); Value b_123822 = element(t304022, 2.0); 
return glue({TX(18991), to2_123820, TX(18992), ({ const Value t304023[] = {b_123822}; call(G.h3_6751, undefined, t304023, uint32_t(1)); }), TX(6835), ({ const Value t304024[] = {a2_123821}; call(G.h3_6751, undefined, t304024, uint32_t(1)); }), TX(5149)});
}
// event 193882
Value w23597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123825 = c[0]; 
Value s2_123826 = get(self, NM(103), SITE(205651)); Value cars6_123827 = get(v_123825, NM(2186), SITE(205652)); Value out10_123828 = listed({({ const Value t304032 = self; invoke(t304032, NM(2323), SITE(205653), nullptr, uint32_t(0)); }), (truthy(({ const Value t304035 = cars6_123827; ({ const Value t304036[] = {Value(function(w23598, "", 1, {}, 2))}; invoke(t304035, NM(73), SITE(205655), t304036, uint32_t(1)); }); })) ? ({ const Value t304033 = self; ({ const Value t304034[] = {TX(305), Value(object())}; invoke(t304033, NM(4477), SITE(205654), t304034, uint32_t(2)); }); }) : TX(2)), glue({TX(18673), ({ const Value t304037[] = {get(v_123825, NM(39), SITE(205656))}; call(G.h3_6751, undefined, t304037, uint32_t(1)); }), TX(2804)})}); Value can5_123829 = ({ const Value t304040 = ({ const Value t304038 = cars6_123827; ({ const Value t304039[] = {Value(function(w23599, "", 1, {}, 2))}; invoke(t304038, NM(206), SITE(205657), t304039, uint32_t(1)); }); }); ({ const Value t304041[] = {Value(function(w23600, "", 1, {}, 2))}; invoke(t304040, NM(73), SITE(205658), t304041, uint32_t(1)); }); });
Box* main_123830 = box(null); Value whose2_123831 = TX(2);
for (Walk t304042(cars6_123827); t304042.next();) { Value g_123835 = t304042.now();
{
Value enter2_123836 = ({ const Value t304043 = get(g_123835, NM(2183), SITE(205659)); ({ const Value t304044[] = {Value(function(w23601, "", 1, {}, 2))}; invoke(t304043, NM(208), SITE(205660), t304044, uint32_t(1)); }); }); Value rest5_123837 = ({ const Value t304045 = get(g_123835, NM(2183), SITE(205661)); ({ const Value t304046[] = {Value(function(w23602, "", 1, {enter2_123836}, 2))}; invoke(t304045, NM(70), SITE(205662), t304046, uint32_t(1)); }); });
if (truthy(({ const Value t304048 = ({ const Value t304047 = enter2_123836; !truthy(t304047) ? t304047 : Value(!truthy(main_123830->v)); }); !truthy(t304048) ? t304048 : Value(!truthy(get(enter2_123836, NM(442), SITE(205663)))); }))) {
{
(void)(main_123830->v = enter2_123836);
(void)(whose2_123831 = (!looseEqual(get(g_123835, NM(80), SITE(205665)), null) ? get(g_123835, NM(107), SITE(205664)) : TX(2)));
}
}
if (truthy(({ const bool t304054 = (!truthy(can5_123829) && !truthy(main_123830->v)); !t304054 ? Value(t304054) : ({ const Value t304049 = regex(TX(3969), ""); ({ const Value t304050[] = {({ Value t304052; t304052 = ({ const Value t304053 = enter2_123836; if (t304053.none()) goto L304051; get(t304053, NM(442), SITE(205666)); }); L304051: t304052; })}; invoke(t304049, NM(72), SITE(205667), t304050, uint32_t(1)); }); }); }))) {
(void)(main_123830->v = ({ const Value t304057 = ({ const Value t304055 = get(g_123835, NM(2183), SITE(205668)); ({ const Value t304056[] = {Value(function(w23603, "", 1, {}, 2))}; invoke(t304055, NM(208), SITE(205669), t304056, uint32_t(1)); }); }); truthy(t304057) ? t304057 : null; }));
}
(void)({ const Value t304058 = out10_123828; ({ const Value t304059[] = {glue({TX(18668), (!looseEqual(get(g_123835, NM(532), SITE(205670)), null) ? glue({TX(18995), ({ const Value t304060[] = {g_123835}; call(G.pic3_6744, undefined, t304060, uint32_t(1)); }), TX(2849)}) : TX(2)), (truthy(get(g_123835, NM(107), SITE(205672))) ? glue({TX(18996), ({ const Value t304061[] = {get(g_123835, NM(107), SITE(205671))}; call(G.h3_6751, undefined, t304061, uint32_t(1)); }), TX(18943)}) : TX(2)), (truthy(get(g_123835, NM(39), SITE(205674))) ? glue({TX(2862), ({ const Value t304062[] = {get(g_123835, NM(39), SITE(205673))}; call(G.h3_6751, undefined, t304062, uint32_t(1)); }), TX(2804)}) : TX(2)), (truthy(({ const Value t304065 = enter2_123836; !truthy(t304065) ? t304065 : Value(!equal(enter2_123836, main_123830->v)); })) ? ({ const Value t304063 = self; ({ const Value t304064[] = {enter2_123836}; invoke(t304063, NM(1502), SITE(205675), t304064, uint32_t(1)); }); }) : TX(2)), ({ const Value t304070 = ({ const Value t304068 = ({ const Value t304066 = rest5_123837; ({ const Value t304067[] = {Value(function(w23604, "", 1, {Value(reinterpret_cast<uint64_t>(main_123830), 0)}, 2))}; invoke(t304066, NM(70), SITE(205676), t304067, uint32_t(1)); }); }); ({ const Value t304069[] = {Value(function(w23605, "", 1, {self}, 2))}; invoke(t304068, NM(16), SITE(205677), t304069, uint32_t(1)); }); }); ({ const Value t304071[] = {TX(2)}; invoke(t304070, NM(17), SITE(205678), t304071, uint32_t(1)); }); }), TX(2849)})}; invoke(t304058, NM(2), SITE(205679), t304059, uint32_t(1)); }); });
}
}
return made(SHAPE(3229), {get(v_123825, NM(107), SITE(205680)), get(v_123825, NM(1643), SITE(205681)), listed({TX(3167)}), ({ const Value t304072 = out10_123828; ({ const Value t304073[] = {TX(2)}; invoke(t304072, NM(17), SITE(205682), t304073, uint32_t(1)); }); }), (truthy(main_123830->v) ? ({ const Value t304074 = self; ({ const Value t304075[] = {main_123830->v, ({ const Value t304078 = ({ const Value t304076 = listed({whose2_123831, get(main_123830->v, NM(717), SITE(205683))}); ({ const Value t304077[] = {global(NM(332), SITE(205684))}; invoke(t304076, NM(70), SITE(205685), t304077, uint32_t(1)); }); }); ({ const Value t304079[] = {TX(3039)}; invoke(t304078, NM(17), SITE(205686), t304079, uint32_t(1)); }); })}; invoke(t304074, NM(2191), SITE(205687), t304075, uint32_t(2)); }); }) : glue({TX(18997)}))});
}
// function 193967
Value w23635(const Call& c) { (void)c;     Value q2_123924 = c[0]; 
return glue({TX(19080), get(q2_123924, NM(81), SITE(205914)), TX(19081)});
}
// paced 194538
Value w23748(const Call& c) { (void)c;     Value g_124105 = c[0]; Value k_124106 = c[1]; 
return (equal(k_124106, Value(1.0)) ? g_124105 : ({ const Value t304960 = global(NM(122), SITE(206585)); ({ const Value t304961[] = {made(SHAPE(6), {Value((std::floor(((num(lengthOf(g_124105, SITE(206586))) - 1.0) / num(k_124106))) + 1.0))}), Value(function(w23749, "", 2, {g_124105, k_124106}, 2))}; invoke(t304960, NM(123), SITE(206587), t304961, uint32_t(2)); }); }));
}
// function 195009
Value w23775(const Call& c) { (void)c;     Value p_124161 = c[0]; 
return ({ const Value t305369 = p_124161; invoke(t305369, NM(11), SITE(206929), nullptr, uint32_t(0)); });
}
// cycWipe 195441
Value w23831(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t305688 = (equal(get(G.S43_6792, NM(1230), SITE(207247)), TX(2386)) || !truthy(({ const Value t305687[] = {get(G.S43_6792, NM(532), SITE(207248))}; call(G.paneOf_983, undefined, t305687, uint32_t(1)); }))); t305688 ? Value(t305688) : get(get(G.S43_6792, NM(1146), SITE(207249)), NM(411), SITE(207250)); }))) {
return undefined;
}
Value s2_124232 = ({ const Value t305689 = G.wipers_6922; invoke(t305689, NM(113), SITE(207251), nullptr, uint32_t(0)); });
(void)({ const Value t305690[] = {Value(10.0)}; call(G.buzz_6831, undefined, t305690, uint32_t(1)); });
(void)call(G.wipeKey_6927, undefined, nullptr, uint32_t(0));
if (!less(get(get(G.host4_6773, NM(219), SITE(207252)), NM(449), SITE(207253)), Value(0.0), 1)) {
return ({ const Value t305691[] = {TX(19247), TX(2), Value(1400.0)}; call(G.say4_8494, undefined, t305691, uint32_t(3)); });
}
(void)({ const Value t305692[] = {s2_124232, TX(19248)}; call(G.showEar_6980, undefined, t305692, uint32_t(2)); });
return undefined;
}
// togLights 195467
Value w23837(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_6931, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t305724 = G.lamps3_6930; ({ const bool t305723 = !truthy(get(G.lamps3_6930, NM(433), SITE(207280))); set(t305724, NM(2537), Value(t305723), SITE(207281)); t305723; }); });
(void)({ Value t305726 = G.lamps3_6930; ({ const double t305725 = num(get(G.lamps3_6930, NM(2537), SITE(207282))); set(t305726, NM(433), Value(t305725), SITE(207283)); t305725; }); });
(void)({ Value t305729 = G.lamps3_6930; ({ const bool t305728 = (!truthy(call(G.byHand_6923, undefined, nullptr, uint32_t(0))) && ({ Value t305727 = get(G.lamps3_6930, NM(2537), SITE(207284)); equal(t305727, get(G.lamps3_6930, NM(65), SITE(207285))); })); set(t305729, NM(1495), Value(t305728), SITE(207286)); t305728; }); });
(void)({ const Value t305730[] = {Value(15.0)}; call(G.buzz_6831, undefined, t305730, uint32_t(1)); });
(void)({ const Value t305731[] = {(truthy(get(G.lamps3_6930, NM(2537), SITE(207287))) ? TX(19251) : TX(19252)), TX(2), Value(1200.0)}; call(G.say4_8494, undefined, t305731, uint32_t(3)); });
return undefined;
}
// start 196206
Value w23983(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.dragging_7127, undefined, nullptr, uint32_t(0))) ? ({ const Value t306460 = G.PAGE_7054; invoke(t306460, NM(654), SITE(207958), nullptr, uint32_t(0)); }) : call(G.raceBits_7128, undefined, nullptr, uint32_t(0)));
}
// function 196210
Value w23986(const Call& c) { (void)c;   const Value k_124425 = c.fn->held_()[0];  Value q2_124426 = c[0]; 
return Value(equal(element(q2_124426, 0.0), k_124425));
}
// controls 196230
Value w23998(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t306587[] = {({ const Value t306588[] = {TX(19277), ({ const Value t306589[] = {TX(19539), TX(19540), listed({listed({Value(1.0), TX(14669)}), listed({Value(0.0), TX(14668)})}), get(get(G.S43_6792, NM(2577), SITE(208090)), NM(12), SITE(208091))}; call(G.ask_7039, undefined, t306589, uint32_t(4)); }), ({ const Value t306590[] = {TX(19541), TX(19542), listed({TX(19543), TX(19423), TX(19544)}), get(get(G.S43_6792, NM(2577), SITE(208092)), NM(227), SITE(208093)), TX(19545)}; call(G.ask_7039, undefined, t306590, uint32_t(5)); }), ({ const Value t306591[] = {TX(19546), TX(19547), listed({TX(5469), TX(19548)}), get(get(G.S43_6792, NM(2577), SITE(208094)), NM(450), SITE(208095))}; call(G.ask_7039, undefined, t306591, uint32_t(4)); }), ({ const Value t306592[] = {TX(19549), (truthy(get(get(G.S43_6792, NM(2577), SITE(208096)), NM(2624), SITE(208097))) ? TX(19550) : TX(19551)), glue({TX(14334), (truthy(get(get(G.S43_6792, NM(2577), SITE(208098)), NM(2624), SITE(208099))) ? TX(19552) : TX(19553)), TX(2965)}), glue({(truthy(({ const Value t306593 = get(get(G.S43_6792, NM(2577), SITE(208103)), NM(2624), SITE(208104)); !truthy(t306593) ? t306593 : get(G.tour_7109, NM(1850), SITE(208105)); })) ? TX(19554) : (truthy(get(G.tour_7109, NM(1850), SITE(208102))) ? glue({TX(19555), (truthy(get(G.tour_7109, NM(2640), SITE(208100))) ? TX(13) : TX(9)), TX(19556), (truthy(get(G.tour_7109, NM(2640), SITE(208101))) ? TX(13) : TX(9)), TX(19557)}) : TX(19558))), (truthy(call(G.burnHow_6811, undefined, nullptr, uint32_t(0))) ? add(TX(67), call(G.burnHow_6811, undefined, nullptr, uint32_t(0))) : TX(2))})}; call(G.line9_7037, undefined, t306592, uint32_t(4)); }), call(G.rumbleAsk_7064, undefined, nullptr, uint32_t(0))}; call(G.group7_7042, undefined, t306588, uint32_t(6)); }), call(G.padPage_7069, undefined, nullptr, uint32_t(0))}; call(G.cols2_7043, undefined, t306587, uint32_t(2)); })});
}
// function 196487
Value w24080(const Call& c) { Globals& G = *now_; (void)c;     Value e_124535 = c[0]; 
{
Value q2_124541 = ({ Value t307058; t307058 = ({ const Value t307061 = ({ const Value t307059 = get(e_124535, NM(3890), SITE(208479)); ({ const Value t307060[] = {TX(19706)}; invoke(t307059, NM(2614), SITE(208480), t307060, uint32_t(1)); }); }); if (t307061.none()) goto L307057; get(t307061, NM(105), SITE(208481)); }); L307057: t307058; });
if (equal(({ Value t307063; t307063 = ({ const Value t307064 = q2_124541; if (t307064.none()) goto L307062; get(t307064, NM(124), SITE(208482)); }); L307062: t307063; }), TX(3027))) {
return call(G.toStart_7129, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const Value t307081 = ({ const bool t307077 = (equal(({ Value t307066; t307066 = ({ const Value t307067 = q2_124541; if (t307067.none()) goto L307065; get(t307067, NM(124), SITE(208483)); }); L307065: t307066; }), TX(12310)) || equal(({ Value t307069; t307069 = ({ const Value t307070 = q2_124541; if (t307070.none()) goto L307068; get(t307070, NM(124), SITE(208484)); }); L307068: t307069; }), TX(278))); t307077 ? Value(t307077) : ({ const bool t307076 = equal(({ Value t307072; t307072 = ({ const Value t307073 = q2_124541; if (t307073.none()) goto L307071; get(t307073, NM(124), SITE(208485)); }); L307071: t307072; }), TX(3077)); !t307076 ? Value(t307076) : ({ const Value t307074 = G.evening2_7028; ({ const Value t307075[] = {get(q2_124541, NM(296), SITE(208486))}; invoke(t307074, NM(4420), SITE(208487), t307075, uint32_t(1)); }); }); }); }); truthy(t307081) ? t307081 : Value(equal(({ Value t307079; t307079 = ({ const Value t307080 = q2_124541; if (t307080.none()) goto L307078; get(t307080, NM(124), SITE(208488)); }); L307078: t307079; }), TX(19003))); }))) {
{
if (equal(get(q2_124541, NM(124), SITE(208489)), TX(19003))) {
(void)({ const Value t307082 = G.evening2_7028; ({ const Value t307083[] = {get(q2_124541, NM(296), SITE(208490))}; invoke(t307082, NM(4420), SITE(208491), t307083, uint32_t(1)); }); });
}
if (equal(get(q2_124541, NM(124), SITE(208492)), TX(12310))) {
(void)({ const Value t307084 = G.evening2_7028; ({ const Value t307085[] = {get(q2_124541, NM(296), SITE(208493))}; invoke(t307084, NM(4290), SITE(208494), t307085, uint32_t(1)); }); });
}
if (equal(get(q2_124541, NM(124), SITE(208495)), TX(278))) {
(void)({ Value t307087 = G.evening2_7028; ({ const double t307086 = num(get(q2_124541, NM(296), SITE(208496))); set(t307087, NM(255), Value(t307086), SITE(208497)); t307086; }); });
}
(void)(G.openK_7022 = TX(2));
(void)f6869(TX(3027), Value(true));
return f6873();
}
}
if (truthy(({ const bool t307091 = equal(({ Value t307089; t307089 = ({ const Value t307090 = q2_124541; if (t307090.none()) goto L307088; get(t307090, NM(124), SITE(208498)); }); L307088: t307089; }), TX(13892)); !t307091 ? Value(t307091) : get(G.evening2_7028, NM(1128), SITE(208499)); }))) {
return ({ const Value t307092[] = {glue({get(G.evening2_7028, NM(424), SITE(208500)), TX(19707)}), TX(2), Value(2500.0)}; call(G.say4_8494, undefined, t307092, uint32_t(3)); });
}
if (truthy(({ const bool t307096 = equal(({ Value t307094; t307094 = ({ const Value t307095 = q2_124541; if (t307095.none()) goto L307093; get(t307095, NM(124), SITE(208501)); }); L307093: t307094; }), TX(19708)); !t307096 ? Value(t307096) : get(G.evening2_7028, NM(736), SITE(208502)); }))) {
{
(void)({ Value t307098 = G.evening2_7028; ({ const double t307097 = num(get(q2_124541, NM(296), SITE(208503))); set(t307098, NM(2181), Value(t307097), SITE(208504)); t307097; }); });
(void)(G.openK_7022 = TX(2));
return f6869(TX(3027), Value(true));
}
}
if ((equal(({ Value t307100; t307100 = ({ const Value t307101 = q2_124541; if (t307101.none()) goto L307099; get(t307101, NM(124), SITE(208505)); }); L307099: t307100; }), TX(13892)) || equal(({ Value t307103; t307103 = ({ const Value t307104 = q2_124541; if (t307104.none()) goto L307102; get(t307104, NM(124), SITE(208506)); }); L307102: t307103; }), TX(14308)))) {
{
if (equal(get(q2_124541, NM(124), SITE(208507)), TX(13892))) {
(void)({ Value t307106 = G.pick6_7119; ({ const Value t307105 = get(q2_124541, NM(296), SITE(208508)); set(t307106, NM(603), t307105, SITE(208509)); t307105; }); });
} else {
(void)({ Value t307108 = get(G.pick6_7119, NM(1831), SITE(208511)); Value t307109 = get(G.pick6_7119, NM(104), SITE(208512)); ({ const Value t307107 = get(q2_124541, NM(296), SITE(208510)); put(t307108, t307109, t307107); t307107; }); });
}
(void)(G.openK_7022 = TX(2));
(void)call(G.keepPick_7120, undefined, nullptr, uint32_t(0));
return f6869(TX(3027), Value(true));
}
}
if (truthy(({ Value t307111; t307111 = ({ const Value t307113 = ({ const Value t307112 = q2_124541; if (t307112.none()) goto L307110; get(t307112, NM(124), SITE(208513)); }); ({ const Value t307114[] = {TX(19709)}; invoke(t307113, NM(201), SITE(208514), t307114, uint32_t(1)); }); }); L307110: t307111; }))) {
{
(void)({ Value t307118 = G.pick6_7119; Value t307119 = ({ const Value t307115 = get(q2_124541, NM(124), SITE(208516)); ({ const Value t307116[] = {Value(5.0)}; invoke(t307115, NM(74), SITE(208517), t307116, uint32_t(1)); }); }); ({ const double t307117 = num(get(q2_124541, NM(296), SITE(208515))); put(t307118, t307119, Value(t307117)); t307117; }); });
(void)(G.openK_7022 = TX(2));
(void)call(G.keepPick_7120, undefined, nullptr, uint32_t(0));
return f6869(TX(3027), Value(true));
}
}
if (equal(({ Value t307121; t307121 = ({ const Value t307122 = q2_124541; if (t307122.none()) goto L307120; get(t307122, NM(124), SITE(208518)); }); L307120: t307121; }), TX(3927))) {
{
if (({ double t307123 = num(get(G.tour_7109, NM(1850), SITE(208519))); !(t307123 == num(get(q2_124541, NM(296), SITE(208520)))); })) {
(void)call(G.togThree_6995, undefined, nullptr, uint32_t(0));
}
return f6869(G.sheet9_7017, Value(true));
}
}
}
if (truthy(({ const Value t307126 = G.openK_7022; !truthy(t307126) ? t307126 : Value(!truthy(({ const Value t307124 = get(e_124535, NM(3890), SITE(208521)); ({ const Value t307125[] = {TX(19710)}; invoke(t307124, NM(2614), SITE(208522), t307125, uint32_t(1)); }); }))); }))) {
{
(void)(G.openK_7022 = TX(2));
return f6869(G.sheet9_7017, Value(true));
}
}
Value b_124536 = ({ const Value t307127 = get(e_124535, NM(3890), SITE(208523)); ({ const Value t307128[] = {TX(19706)}; invoke(t307127, NM(2614), SITE(208524), t307128, uint32_t(1)); }); });
if (!truthy(b_124536)) {
return undefined;
}
const Value t307129 = get(b_124536, NM(105), SITE(208525)); needObject(t307129); Value p_124537 = get(t307129, NM(124), SITE(208526)); Value v_124538 = get(t307129, NM(296), SITE(208527)); const Value t307132 = listOf(({ const Value t307130 = p_124537; ({ const Value t307131[] = {TX(2884)}; invoke(t307130, NM(20), SITE(208528), t307131, uint32_t(1)); }); })); Value g_124539 = element(t307132, 0.0); Value k_124540 = element(t307132, 1.0);
if (equal(p_124537, TX(265))) {
{
(void)(G.openK_7022 = v_124538);
(void)(G.openG_7023 = ({ const Value t307133[] = {v_124538, get(element(G.OPT_7024, v_124538), NM(220), SITE(208529))}; call(G.groupOf_7046, undefined, t307133, uint32_t(2)); }));
return f6869(G.sheet9_7017, Value(true));
}
}
if (equal(p_124537, TX(2398))) {
{
(void)(G.openG_7023 = (equal(G.openG_7023, v_124538) ? TX(2) : v_124538));
return f6869(G.sheet9_7017, Value(true));
}
}
if (equal(p_124537, TX(18638))) {
{
(void)({ const Value t307134 = G.more7_7025; ({ const Value t307135[] = {v_124538}; invoke(t307134, NM(307), SITE(208530), t307135, uint32_t(1)); }); });
return f6869(G.sheet9_7017, Value(true));
}
}
if (!equal(p_124537, TX(79))) {
(void)(G.openK_7022 = TX(2));
}
if (equal(p_124537, TX(5328))) {
return call(G.shutNow_7100, undefined, nullptr, uint32_t(0));
}
if (equal(p_124537, TX(19711))) {
{
(void)(G.asking_7055 = (equal(G.asking_7055, v_124538) ? null : v_124538));
(void)({ const Value t307136 = null; set(G.pad2_7180, NM(1079), t307136, SITE(208531)); t307136; });
if (truthy(G.asking_7055)) {
(void)({ const Value t307137 = G.pad2_7180; ({ const Value t307138[] = {Value(function(w24081, "", 1, {}, 2)), Value(equal(G.asking_7055, TX(5256)))}; invoke(t307137, NM(2112), SITE(208532), t307138, uint32_t(2)); }); });
}
}
}
if (equal(p_124537, TX(19712))) {
{
(void)({ Value t307142 = G.rum_7179; ({ const Value t307141 = ({ const Value t307140 = ({ Value t307139 = G.POWER3_5630; element(t307139, get(get(G.S43_6792, NM(2577), SITE(208533)), NM(3622), SITE(208534))); }); truthy(t307140) ? t307140 : Value(1.0); }); set(t307142, NM(449), t307141, SITE(208535)); t307141; }); });
(void)({ const Value t307143 = G.rum_7179; invoke(t307143, NM(72), SITE(208536), nullptr, uint32_t(0)); });
(void)({ const bool t307144 = true; set(G.rum_7179, NM(2332), Value(t307144), SITE(208537)); t307144; });
}
}
if (equal(p_124537, TX(19713))) {
{
Value c2_124547 = ({ const Value t307145 = G.store4_5158; ({ const Value t307146[] = {TX(31), Value(object())}; invoke(t307145, NM(75), SITE(208538), t307146, uint32_t(2)); }); });
(void)eraseName(c2_124547, NM(16));
(void)({ const Value t307147 = G.store4_5158; ({ const Value t307148[] = {TX(31), c2_124547}; invoke(t307147, NM(76), SITE(208539), t307148, uint32_t(2)); }); });
(void)f6903();
}
}
if (equal(p_124537, TX(2688))) {
(void)(G.chosen_7056 = (equal(G.chosen_7056, v_124538) ? null : v_124538));
}
if (equal(p_124537, TX(19714))) {
{
Value m3_124548 = ({ const Value t307149 = global(NM(50), SITE(208540)); ({ const Value t307150[] = {({ const Value t307153 = ({ const Value t307151 = global(NM(50), SITE(208541)); ({ const Value t307152[] = {get(G.pad2_7180, NM(16), SITE(208542))}; invoke(t307151, NM(71), SITE(208543), t307152, uint32_t(1)); }); }); ({ const Value t307154[] = {Value(function(w24084, "", 1, {}, 2))}; invoke(t307153, NM(16), SITE(208544), t307154, uint32_t(1)); }); })}; invoke(t307149, NM(1388), SITE(208545), t307150, uint32_t(1)); }); });
if (truthy(v_124538)) {
(void)({ const Value t307158 = ({ const Value t307157 = ({ Arr* t307155 = array(2); spread(t307155, ({ const Value t307156[] = {element(m3_124548, v_124538)}; call(G.codes_5615, undefined, t307156, uint32_t(1)); })); t307155->push(G.chosen_7056); Value{t307155}; }); invoke(t307157, NM(17), SITE(208546), nullptr, uint32_t(0)); }); put(m3_124548, v_124538, t307158); t307158; });
}
(void)({ const Value t307159[] = {made(SHAPE(3294), {m3_124548})}; call(G.padPut_7082, undefined, t307159, uint32_t(1)); });
}
}
if (equal(g_124539, TX(31))) {
{
if ((equal(k_124540, TX(19715)) || equal(k_124540, TX(19716)))) {
(void)({ const Value t307160[] = {({ Obj* t307161 = object(2); { const Name k_ = nameOf(k_124540); t307161->put(k_, Value(num(v_124538))); } t307161->put(NM(16), Value(object())); Value{t307161}; })}; call(G.padPut_7082, undefined, t307160, uint32_t(1)); });
} else {
(void)({ const Value t307162[] = {({ Obj* t307163 = object(1); { const Name k_ = nameOf(k_124540); t307163->put(k_, (equal(k_124540, TX(2866)) ? v_124538 : Value(num(v_124538)))); } Value{t307163}; })}; call(G.padPut_7082, undefined, t307162, uint32_t(1)); });
}
}
}
if (equal(p_124537, TX(3250))) {
return ({ const Value t307167 = f6869(v_124538, Value(true)); truthy(t307167) ? t307167 : Value(({ const double t307166 = 0.0; set(({ const Value t307164 = G.shEl_7019; ({ const Value t307165[] = {TX(5135)}; invoke(t307164, NM(2586), SITE(208547), t307165, uint32_t(1)); }); }), NM(2587), Value(t307166), SITE(208548)); t307166; })); });
}
if (equal(p_124537, TX(19717))) {
{
if (truthy(({ const Value t307168 = G.shown2_7021; ({ const Value t307169[] = {v_124538}; invoke(t307168, NM(84), SITE(208549), t307169, uint32_t(1)); }); }))) { (void)({ const Value t307170 = G.shown2_7021; ({ const Value t307171[] = {v_124538}; invoke(t307170, NM(115), SITE(208550), t307171, uint32_t(1)); }); });
 } else { (void)({ const Value t307172 = G.shown2_7021; ({ const Value t307173[] = {v_124538}; invoke(t307172, NM(307), SITE(208551), t307173, uint32_t(1)); }); });
 }
Value n3_124552 = ({ const Value t307174 = G.shEl_7019; ({ const Value t307175[] = {glue({TX(19718), v_124538, TX(14272)})}; invoke(t307174, NM(2586), SITE(208552), t307175, uint32_t(1)); }); });
(void)({ const bool t307178 = !truthy(({ const Value t307176 = G.shown2_7021; ({ const Value t307177[] = {v_124538}; invoke(t307176, NM(84), SITE(208553), t307177, uint32_t(1)); }); })); set(n3_124552, NM(1167), Value(t307178), SITE(208554)); t307178; });
(void)({ const Value t307179 = b_124536; ({ const Value t307180[] = {TX(19719), ({ const Value t307181 = G.shown2_7021; ({ const Value t307182[] = {v_124538}; invoke(t307181, NM(84), SITE(208555), t307182, uint32_t(1)); }); })}; invoke(t307179, NM(106), SITE(208556), t307180, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_124539, TX(634))) {
{
(void)({ Value t307184 = get(G.S43_6792, NM(2515), SITE(208557)); ({ const double t307183 = num(v_124538); put(t307184, k_124540, Value(t307183)); t307183; }); });
(void)({ const Value t307185 = G.store4_5158; ({ const Value t307186[] = {TX(634), get(G.S43_6792, NM(2515), SITE(208558))}; invoke(t307185, NM(76), SITE(208559), t307186, uint32_t(2)); }); });
(void)({ const Value t307187 = G.pa_6774; ({ const Value t307188[] = {get(G.S43_6792, NM(2515), SITE(208560))}; invoke(t307187, NM(2585), SITE(208561), t307188, uint32_t(1)); }); });
(void)f6831();
if (!equal(k_124540, TX(4898))) {
(void)({ const Value t307189[] = {Value(function(w24086, "", 0, {}, 2)), Value(250.0)}; call(global(NM(223), SITE(208562)), undefined, t307189, uint32_t(2)); });
}
}
}
if ((equal(p_124537, TX(19720)) && !truthy(({ const Value t307190 = get(b_124536, NM(18), SITE(208563)); ({ const Value t307191[] = {TX(2613)}; invoke(t307190, NM(2097), SITE(208564), t307191, uint32_t(1)); }); })))) {
{
(void)f6829();
(void)({ const Value t307192 = G.drivers_5160; ({ const Value t307193[] = {Value(num(v_124538))}; invoke(t307192, NM(855), SITE(208565), t307193, uint32_t(1)); }); });
return ({ const Value t307194 = global(NM(2815), SITE(208566)); invoke(t307194, NM(4504), SITE(208567), nullptr, uint32_t(0)); });
}
}
if (equal(p_124537, TX(19721))) {
{
(void)f6829();
(void)({ const Value t307195 = G.drivers_5160; ({ const Value t307196[] = {TX(2)}; invoke(t307195, NM(307), SITE(208568), t307196, uint32_t(1)); }); });
return ({ const Value t307197 = global(NM(2815), SITE(208569)); invoke(t307197, NM(4504), SITE(208570), nullptr, uint32_t(0)); });
}
}
if (equal(p_124537, TX(19722))) {
{
if (!truthy(G.sureD_7093)) {
(void)(G.sureD_7093 = ({ const Value t307198[] = {Value(function(w24087, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(208571)), undefined, t307198, uint32_t(2)); }));
} else {
{
(void)({ const Value t307199[] = {G.sureD_7093}; call(global(NM(1335), SITE(208572)), undefined, t307199, uint32_t(1)); });
(void)(G.sureD_7093 = Value(0.0));
(void)({ Value t307201 = G.S43_6792; ({ const Value t307200 = ({ 0.0; undefined; }); set(t307201, NM(2542), t307200, SITE(208573)); t307200; }); });
(void)({ const Value t307202 = G.drivers_5160; ({ const Value t307203[] = {get(get(G.drivers_5160, NM(219), SITE(208574)), NM(80), SITE(208575))}; invoke(t307202, NM(2593), SITE(208576), t307203, uint32_t(1)); }); });
return ({ const Value t307204 = global(NM(2815), SITE(208577)); invoke(t307204, NM(4504), SITE(208578), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_124537, TX(2616))) {
{
(void)({ const Value t307205[] = {glue({TX(19723), get(get(G.drivers_5160, NM(219), SITE(208580)), NM(91), SITE(208581)), TX(14552)}), ({ const Value t307206 = G.drivers_5160; invoke(t307206, NM(3683), SITE(208582), nullptr, uint32_t(0)); })}; call(global(NM(4524), SITE(208579)), undefined, t307205, uint32_t(2)); });
}
}
if (equal(p_124537, TX(19724))) {
{
(void)({ const Value t307207[] = {Value(function(w24088, "", 1, {b_124536}, 2))}; call(global(NM(4525), SITE(208583)), undefined, t307207, uint32_t(1)); });
return undefined;
}
}
if (equal(p_124537, TX(19482))) {
{
(void)({ Value t307209 = G.S43_6792; ({ const double t307208 = num(v_124538); set(t307209, NM(2557), Value(t307208), SITE(208584)); t307208; }); });
(void)({ const Value t307210 = G.store4_5158; ({ const Value t307211[] = {TX(19482), get(G.S43_6792, NM(2557), SITE(208585))}; invoke(t307210, NM(76), SITE(208586), t307211, uint32_t(2)); }); });
if (!truthy(get(G.S43_6792, NM(2557), SITE(208587)))) {
(void)f6835(Value(true));
}
(void)f6831();
}
}
if (equal(p_124537, TX(3249))) {
(void)f6865(Value(num(v_124538)), undefined);
}
if (equal(g_124539, TX(19725))) {
(void)f6864(k_124540, Value(num(v_124538)));
}
if (truthy(({ const Value t307217 = ({ const Value t307216 = ({ const Value t307215 = ({ const Value t307214 = get(G.S43_6792, NM(654), SITE(208588)); !truthy(t307214) ? t307214 : ({ const Value t307212 = listed({TX(2639), TX(3077), TX(19290), TX(3655), TX(5102), TX(19726)}); ({ const Value t307213[] = {p_124537}; invoke(t307212, NM(443), SITE(208589), t307213, uint32_t(1)); }); }); }); !truthy(t307215) ? t307215 : Value(!equal(v_124538, TX(4931))); }); !truthy(t307216) ? t307216 : Value(!equal(v_124538, TX(19278))); }); !truthy(t307217) ? t307217 : Value(!equal(v_124538, TX(19380))); }))) {
return undefined;
}
if ((equal(p_124537, TX(5044)) && !truthy(get(G.S43_6792, NM(654), SITE(208590))))) {
(void)f6818(v_124538, undefined);
}
if (equal(p_124537, TX(2639))) {
{
(void)({ Value t307221 = G.S43_6792; ({ const double t307220 = ({ Value t307219 = G.S43_6792; ({ const double t307218 = num(v_124538); set(t307219, NM(1458), Value(t307218), SITE(208591)); t307218; }); }); set(t307221, NM(57), Value(t307220), SITE(208592)); t307220; }); });
(void)({ const Value t307222 = G.store4_5158; ({ const Value t307223[] = {TX(2639), get(G.S43_6792, NM(57), SITE(208593))}; invoke(t307222, NM(76), SITE(208594), t307223, uint32_t(2)); }); });
(void)f6823(undefined);
if (equal(get(G.S43_6792, NM(545), SITE(208595)), TX(609))) {
(void)({ const Value t307224 = G.garage2_7115; ({ const Value t307225[] = {call(G.mineNow_6809, undefined, nullptr, uint32_t(0))}; invoke(t307224, NM(137), SITE(208596), t307225, uint32_t(1)); }); });
}
}
}
if (equal(p_124537, TX(3077))) {
{
(void)({ const Value t307226 = v_124538; set(G.S43_6792, NM(1914), t307226, SITE(208597)); t307226; });
(void)({ const Value t307227 = G.store4_5158; ({ const Value t307228[] = {TX(3077), v_124538}; invoke(t307227, NM(76), SITE(208598), t307228, uint32_t(2)); }); });
(void)f6840();
}
}
if (equal(p_124537, TX(19290))) {
{
(void)({ Value t307230 = G.S43_6792; ({ const double t307229 = num(v_124538); set(t307230, NM(2564), Value(t307229), SITE(208599)); t307229; }); });
(void)({ const Value t307231 = G.store4_5158; ({ const Value t307232[] = {TX(19290), Value(num(v_124538))}; invoke(t307231, NM(76), SITE(208600), t307232, uint32_t(2)); }); });
(void)f6840();
}
}
if (equal(p_124537, TX(3655))) {
{
(void)({ Value t307234 = G.S43_6792; ({ const double t307233 = num(v_124538); set(t307234, NM(1895), Value(t307233), SITE(208601)); t307233; }); });
(void)({ const Value t307235 = G.store4_5158; ({ const Value t307236[] = {TX(3655), Value(num(v_124538))}; invoke(t307235, NM(76), SITE(208602), t307236, uint32_t(2)); }); });
(void)f6831();
(void)({ Value t307238 = G.strip5_6784; ({ const Value t307237 = get(G.S43_6792, NM(1895), SITE(208603)); set(t307238, NM(1895), t307237, SITE(208604)); t307237; }); });
}
}
if (equal(p_124537, TX(1451))) {
{
(void)({ Value t307240 = G.S43_6792; ({ const double t307239 = num(v_124538); set(t307240, NM(967), Value(t307239), SITE(208605)); t307239; }); });
(void)({ const Value t307241 = G.store4_5158; ({ const Value t307242[] = {TX(1451), get(G.S43_6792, NM(967), SITE(208606))}; invoke(t307241, NM(76), SITE(208607), t307242, uint32_t(2)); }); });
(void)f6831();
}
}
if (equal(g_124539, TX(14672))) {
{
(void)({ const Value t307243 = G.tour_7109; ({ const Value t307244[] = {k_124540, Value(num(v_124538))}; invoke(t307243, NM(691), SITE(208608), t307244, uint32_t(2)); }); });
(void)({ const Value t307245 = G.tour_7109; invoke(t307245, NM(137), SITE(208609), nullptr, uint32_t(0)); });
if (equal(k_124540, TX(1970))) {
(void)call(G.homeland_6973, undefined, nullptr, uint32_t(0));
}
if ((equal(k_124540, TX(14675)) && ({ double t307246 = num(v_124538); (t307246 == G.MINE_2362); }))) {
return ({ f6869(TX(1720), Value(true)); (f6873()); });
}
}
}
if ((equal(p_124537, TX(19321)) && !truthy(get(G.S43_6792, NM(654), SITE(208610))))) {
{
Value n3_124554 = ({ const Value t307247 = G.tour_7109; ({ const Value t307248[] = {v_124538}; invoke(t307247, NM(4526), SITE(208611), t307248, uint32_t(1)); }); });
if (truthy(n3_124554)) {
{
(void)({ const Value t307249 = G.tour_7109; invoke(t307249, NM(137), SITE(208612), nullptr, uint32_t(0)); });
if (equal(get(G.S43_6792, NM(1230), SITE(208613)), TX(3063))) {
{
(void)({ const Value t307250 = G.host4_6773; ({ const Value t307251[] = {TX(5102)}; invoke(t307250, NM(2539), SITE(208614), t307251, uint32_t(1)); }); });
(void)({ const Value t307252[] = {add(n3_124554, TX(19727)), TX(2), Value(4000.0)}; call(G.say4_8494, undefined, t307252, uint32_t(3)); });
}
}
(void)f6869(G.sheet9_7017, undefined);
if (!equal(get(G.S43_6792, NM(545), SITE(208615)), TX(3063))) {
(void)f6877(TX(3063), undefined);
}
return undefined;
}
}
}
}
if (equal(p_124537, TX(19728))) {
{
(void)({ const Value t307253 = G.tour_7109; invoke(t307253, NM(1398), SITE(208616), nullptr, uint32_t(0)); });
(void)({ const Value t307254 = G.tour_7109; invoke(t307254, NM(137), SITE(208617), nullptr, uint32_t(0)); });
}
}
if (equal(g_124539, TX(3011))) {
(void)({ const Value t307255[] = {v_124538}; call(G.toTab_7104, undefined, t307255, uint32_t(1)); });
}
if (equal(p_124537, TX(5051))) {
{
Value q2_124555 = G.came_7107;
(void)f6877(TX(609), undefined);
(void)({ const Value t307256 = G.garage2_7115; ({ const Value t307257[] = {TX(2386)}; invoke(t307256, NM(4510), SITE(208618), t307257, uint32_t(1)); }); });
(void)(G.came_7107 = made(SHAPE(3295), {TX(2386), q2_124555}));
if (truthy(get(G.pad2_7180, NM(220), SITE(208619)))) {
(void)(G.aim2_7168 = ({ const Value t307258[] = {TX(19729)}; call(G.__6765, undefined, t307258, uint32_t(1)); }));
}
return undefined;
}
}
if (equal(g_124539, TX(770))) {
{
(void)({ Value t307260 = get(G.S43_6792, NM(233), SITE(208620)); ({ const double t307259 = num(v_124538); put(t307260, k_124540, Value(t307259)); t307259; }); });
(void)({ const Value t307261 = G.store4_5158; ({ const Value t307262[] = {TX(770), get(G.S43_6792, NM(233), SITE(208621))}; invoke(t307261, NM(76), SITE(208622), t307262, uint32_t(2)); }); });
if (equal(k_124540, TX(19730))) {
(void)({ const Value t307263 = G.report_247; ({ const Value t307264[] = {Value(num(v_124538))}; invoke(t307263, NM(610), SITE(208623), t307264, uint32_t(1)); }); });
}
(void)f6868();
if (equal(get(G.S43_6792, NM(545), SITE(208624)), TX(609))) {
(void)({ const Value t307265 = G.garage2_7115; ({ const Value t307266[] = {call(G.mineNow_6809, undefined, nullptr, uint32_t(0))}; invoke(t307265, NM(137), SITE(208625), t307266, uint32_t(1)); }); });
}
}
}
if (equal(g_124539, TX(19731))) {
{
if (equal(k_124540, TX(11854))) {
{
double on14_124556 = double(!!truthy(num(v_124538))); Value was_124557 = get(get(G.S43_6792, NM(2577), SITE(208626)), NM(1237), SITE(208627));
(void)({ const double t307267 = on14_124556; set(get(G.S43_6792, NM(2577), SITE(208628)), NM(1237), Value(t307267), SITE(208629)); t307267; });
if (truthy(on14_124556)) {
(void)({ Value t307269 = get(G.S43_6792, NM(2577), SITE(208630)); ({ const double t307268 = (num(v_124538) - 1.0); set(t307269, NM(2201), Value(t307268), SITE(208631)); t307268; }); });
}
if (!equal(Value(on14_124556), was_124557)) {
(void)({ const Value t307270 = TX(2); set(G.tilt_7014, NM(754), t307270, SITE(208632)); t307270; });
}
if (!equal(Value(on14_124556), was_124557)) {
(void)call(G.tiltNow_7016, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)({ Value t307272 = get(G.S43_6792, NM(2577), SITE(208633)); ({ const double t307271 = num(v_124538); put(t307272, k_124540, Value(t307271)); t307271; }); });
}
(void)({ const Value t307273 = G.store4_5158; ({ const Value t307274[] = {TX(19731), get(G.S43_6792, NM(2577), SITE(208634))}; invoke(t307273, NM(76), SITE(208635), t307274, uint32_t(2)); }); });
(void)f6868();
(void)({ Value t307277 = G.tilt_7014; ({ const Value t307276 = ({ const Value t307275 = get(get(G.S43_6792, NM(2577), SITE(208636)), NM(2201), SITE(208637)); truthy(t307275) ? t307275 : Value(0.0); }); set(t307277, NM(2201), t307276, SITE(208638)); t307276; }); });
if (equal(k_124540, TX(5353))) {
{
(void)({ const Value t307278 = TX(2); set(G.tilt_7014, NM(754), t307278, SITE(208639)); t307278; });
(void)call(G.tiltNow_7016, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_124540, TX(19716))) {
(void)({ const Value t307279 = G.tour_7109; invoke(t307279, NM(137), SITE(208640), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t307281 = ({ const bool t307280 = equal(k_124540, TX(19716)); !t307280 ? Value(t307280) : Value(num(v_124538)); }); !truthy(t307281) ? t307281 : Value(!truthy(get(get(G.S43_6792, NM(2577), SITE(208641)), NM(1237), SITE(208642)))); }))) {
{
(void)({ const double t307282 = 1.0; set(get(G.S43_6792, NM(2577), SITE(208643)), NM(1237), Value(t307282), SITE(208644)); t307282; });
(void)({ const Value t307283 = G.store4_5158; ({ const Value t307284[] = {TX(19731), get(G.S43_6792, NM(2577), SITE(208645))}; invoke(t307283, NM(76), SITE(208646), t307284, uint32_t(2)); }); });
(void)({ const Value t307285 = TX(2); set(G.tilt_7014, NM(754), t307285, SITE(208647)); t307285; });
(void)call(G.tiltNow_7016, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_124537, TX(79))) {
{
Value l_124558 = ({ Arr* t307286 = array(1); spread(t307286, ({ const Value t307287 = get(get(G.S43_6792, NM(233), SITE(208648)), NM(271), SITE(208649)); truthy(t307287) ? t307287 : G.SIDE_STD_117; })); Value{t307286}; });
if (!truthy(v_124538)) {
(void)(l_124558 = null);
} else {
if (truthy(({ const Value t307288 = l_124558; ({ const Value t307289[] = {v_124538}; invoke(t307288, NM(443), SITE(208650), t307289, uint32_t(1)); }); }))) {
(void)(l_124558 = ({ const Value t307290 = l_124558; ({ const Value t307291[] = {Value(function(w24089, "", 1, {v_124538}, 2))}; invoke(t307290, NM(70), SITE(208651), t307291, uint32_t(1)); }); }));
} else {
if (less(lengthOf(l_124558, SITE(208652)), Value(8.0), 0)) {
(void)({ const Value t307292 = l_124558; ({ const Value t307293[] = {v_124538}; invoke(t307292, NM(2), SITE(208653), t307293, uint32_t(1)); }); });
}
}
}
(void)({ Value t307295 = get(G.S43_6792, NM(233), SITE(208654)); ({ const Value t307294 = l_124558; set(t307295, NM(271), t307294, SITE(208655)); t307294; }); });
(void)({ const Value t307296 = G.store4_5158; ({ const Value t307297[] = {TX(770), get(G.S43_6792, NM(233), SITE(208656))}; invoke(t307296, NM(76), SITE(208657), t307297, uint32_t(2)); }); });
(void)f6868();
}
}
if (equal(p_124537, TX(4845))) {
return f6921(Value(true));
}
if (equal(p_124537, TX(5102))) {
(void)({ const Value t307298 = G.RESET_7090; const Value t307299 = element(t307298, v_124538); call(t307299, t307298, nullptr, uint32_t(0)); });
}
if (equal(p_124537, TX(19726))) {
{
if (!truthy(G.sure2_7092)) {
{
(void)(G.sure2_7092 = ({ const Value t307300[] = {Value(function(w24090, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(208658)), undefined, t307300, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t307301[] = {G.sure2_7092}; call(global(NM(1335), SITE(208659)), undefined, t307301, uint32_t(1)); });
(void)(G.sure2_7092 = Value(0.0));
(void)({ const double t307302 = 0.0; set(G.S43_6792, NM(677), Value(t307302), SITE(208660)); t307302; });
for (Walk t307303(({ const Value t307304 = global(NM(50), SITE(208661)); ({ const Value t307305[] = {G.RESET_7090}; invoke(t307304, NM(1419), SITE(208662), t307305, uint32_t(1)); }); })); t307303.next();) { Value f3_124560 = t307303.now();
(void)call(f3_124560, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6869(G.sheet9_7017, Value(true));
(void)f6873();
return undefined;
}
// function 196797
Value w24102(const Call& c) { (void)c;     Value q2_124569 = c[0]; 
return element(q2_124569, 0.0);
}
// levelName 197007
Value w24126(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307412[] = {get(G.S43_6792, NM(677), SITE(208765)), call(G.ruled2_6876, undefined, nullptr, uint32_t(0))}; call(G.levelName_4808, undefined, t307412, uint32_t(2)); });
}
// talk 197033
Value w24150(const Call& c) { Globals& G = *now_; (void)c;     Value st6_124601 = c[0]; Value id_124602 = c[1]; 
return f6669(get(G.host4_6773, NM(2220), SITE(208822)), st6_124601, id_124602);
}
// function 197078
Value w24170(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_124622 = c.fn->held_()[0];  Value c2_124631 = c[0]; 
return ({ Value t307566 = ({ Obj* t307560 = object(2); copyInto(t307560, ({ const Value t307561[] = {c2_124631}; call(G.aboutOf_7126, undefined, t307561, uint32_t(1)); })); t307560->put(NM(2086), ({ Value t307563; t307563 = ({ const Value t307565 = ({ const Value t307564[] = {get(c2_124631, NM(80), SITE(208919))}; call(G.heatBest_7139, undefined, t307564, uint32_t(1)); }); if (t307565.none()) goto L307562; get(t307565, NM(174), SITE(208920)); }); L307562: t307563; })); Value{t307560}; }); f5523(c2_124631, t307566, equal(c2_124631, on14_124622)); });
}
// function 197556
Value w24262(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_6991, undefined, nullptr, uint32_t(0));
}
// function 198329
Value w24302(const Call& c) { Globals& G = *now_; (void)c;   const Value k_124791 = c.fn->held_()[0];   
(void)({ const Value t308278 = k_124791; set(G.WARM_37, NM(152), t308278, SITE(209485)); t308278; });
return undefined;
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)w99, "traffic.js:42 plate"},
{(const void*)f195, "bones.js:52 drawHead"},
{(const void*)f207, "bones.js:80 at19"},
{(const void*)w242, "carart.js:1349 function"},
{(const void*)f277, "carart.js:1447 limb"},
{(const void*)w287, "carart.js:1458 function"},
{(const void*)f376, "sides.js:15 V5"},
{(const void*)w513, "germanydom.js:16 function"},
{(const void*)f548, "alpsview.js:113 P15"},
{(const void*)f572, "window.js:20 box11"},
{(const void*)f625, "road.js:63 down5"},
{(const void*)w641, "road.js:122 function"},
{(const void*)w730, "road.js:50 function"},
{(const void*)w1005, "figure.js:208 camera"},
{(const void*)f1090, "fauna.js:159 st7"},
{(const void*)w1095, "fauna.js:182 function"},
{(const void*)g1354, "stationlocal.js:58 function"}, {(const void*)w1354, "stationlocal.js:58 function"},
{(const void*)w1375, "stationlocal.js:65 function"},
{(const void*)w1409, "stationlocal.js:92 function"},
{(const void*)w1483, "stationlocal.js:134 function"},
{(const void*)w1494, "stationlocal.js:139 function"},
{(const void*)g1667, "stationwild.js:61 function"}, {(const void*)w1667, "stationwild.js:61 function"},
{(const void*)w1680, "stationwild.js:64 function"},
{(const void*)g1698, "stationrest.js:47 function"}, {(const void*)w1698, "stationrest.js:47 function"},
{(const void*)w1706, "stationrest.js:51 function"},
{(const void*)g1707, "stationrest.js:51 function"}, {(const void*)w1707, "stationrest.js:51 function"},
{(const void*)g1717, "stationrest.js:55 function"}, {(const void*)w1717, "stationrest.js:55 function"},
{(const void*)g1826, "stationplays.js:34 visit"}, {(const void*)w1826, "stationplays.js:34 visit"},
{(const void*)f1911, "stationway.js:19 put7"},
{(const void*)f1946, "africabeasts.js:94 shift"},
{(const void*)w1958, "africabeasts.js:106 function"},
{(const void*)w2065, "shopwrecks.js:36 function"},
{(const void*)w2161, "roadpaint.js:50 function"},
{(const void*)f2173, "roadpaint.js:63 to2"},
{(const void*)f2210, "roadpaint.js:86 in2"},
{(const void*)w2211, "roadpaint.js:86 function"},
{(const void*)f2266, "lightview.js:9 mist"},
{(const void*)f2404, "roadview.js:554 body3"},
{(const void*)w2558, "roadview.js:832 function"},
{(const void*)f2672, "roadview.js:342 wetter"}, {(const void*)w2672, "roadview.js:342 wetter"},
{(const void*)f2745, "alpsvillage.js:34 e"},
{(const void*)w2749, "alpsvillage.js:35 function"},
{(const void*)f2880, "nevadaland.js:106 hotel"},
{(const void*)f2889, "nevadaland.js:127 skyline2"},
{(const void*)w2935, "nevadacanyon.js:44 function"},
{(const void*)f2986, "rider.js:3 rider5"},
{(const void*)w3015, "africalittles.js:106 function"},
{(const void*)w3152, "asiaview.js:197 function"},
{(const void*)w3368, "floridaplaces.js:116 function"},
{(const void*)w3419, "moonstamp.js:42 lay2"},
{(const void*)w3760, "dreamview.js:174 function"},
{(const void*)w3773, "japankit.js:130 function"},
{(const void*)f4039, "japanview.js:10 over18"}, {(const void*)w4039, "japanview.js:10 over18"},
{(const void*)f4135, "earth.js:47 wide4"},
{(const void*)w4180, "earth.js:85 function"},
{(const void*)w4239, "gorge.js:56 function"},
{(const void*)w4242, "gorge.js:59 function"},
{(const void*)w4256, "gorge.js:79 brush2"},
{(const void*)f4327, "craters.js:8 r4"},
{(const void*)w4462, "sites.js:315 function"},
{(const void*)w4493, "sites.js:351 function"},
{(const void*)f4507, "mend.js:19 area6"},
{(const void*)w4513, "mend.js:20 function"},
{(const void*)f4555, "stop.js:35 dim15"},
{(const void*)w4637, "form3.js:151 hull32"},
{(const void*)w4641, "form3.js:153 function"},
{(const void*)f4678, "form3.js:136 back6"},
{(const void*)f4786, "lineup.js:41 crew"},
{(const void*)w4830, "meet.js:10 made"},
{(const void*)f4870, "meet.js:91 wall4"}, {(const void*)w4870, "meet.js:91 wall4"},
{(const void*)w4876, "meet.js:99 function"},
{(const void*)f4894, "meet.js:127 Q6"},
{(const void*)w5020, "skin.js:15 function"},
{(const void*)w5039, "skin.js:26 function"},
{(const void*)w5069, "solid.js:13 function"},
{(const void*)w5206, "solid.js:108 function"},
{(const void*)w5241, "solid.js:145 function"},
{(const void*)w5295, "moonview.js:28 function"},
{(const void*)f5317, "pools.js:10 piece2"},
{(const void*)w5380, "crash.js:132 function"},
{(const void*)w5424, "ground.js:39 longer"},
{(const void*)f5460, "surround.js:15 corner3"},
{(const void*)w5529, "board.js:142 function"},
{(const void*)w5544, "heat.js:28 function"},
{(const void*)f5605, "builder.js:14 heard"},
{(const void*)w5631, "builder.js:42 function"},
{(const void*)f5686, "story.js:572 bark2"}, {(const void*)w5686, "story.js:572 bark2"},
{(const void*)w5738, "careerroad.js:36 drop"},
{(const void*)f5854, "career.js:473 tell2"},
{(const void*)f6023, "shopyard.js:6 yard2"},
{(const void*)w6174, "shopollie.js:67 function"},
{(const void*)w6211, "shopollie.js:132 function"},
{(const void*)w6252, "shopdrive.js:40 function"},
{(const void*)w6361, "shopshed.js:121 view"},
{(const void*)w6534, "shoppaint.js:31 view"},
{(const void*)w6690, "shopdeal.js:74 at"},
{(const void*)f6697, "shopdeal.js:87 dx"},
{(const void*)w6736, "shopbig.js:34 function"},
{(const void*)w6795, "storyart.js:153 live"},
{(const void*)w6796, "storyart.js:153 function"},
{(const void*)w6855, "main.js:225 function"},
{(const void*)w6863, "main.js:355 function"},
{(const void*)f6893, "main.js:572 lineUp"},
{(const void*)w6904, "main.js:656 function"},
{(const void*)f6998, "draw.js:99 a2"},
{(const void*)w7007, "draw.js:122 setCar"},
{(const void*)w7019, "draw.js:170 there"},
{(const void*)w7085, "draw.js:256 function"},
{(const void*)w7230, "dials2.js:176 back"},
{(const void*)w7278, "dials2.js:303 function"},
{(const void*)w7317, "dials2.js:388 function"},
{(const void*)w7321, "dials2.js:399 function"},
{(const void*)w7372, "dials.js:44 sign"},
{(const void*)f7513, "dials.js:317 rnd5"},
{(const void*)w7609, "dials.js:448 back"},
{(const void*)f7665, "dials.js:604 lamp8"},
{(const void*)w7667, "clocks.js:6 clamp3"},
{(const void*)w7701, "clocks.js:61 on"},
{(const void*)w7711, "clocks.js:106 on"},
{(const void*)w7799, "clocks.js:338 digits"},
{(const void*)w7941, "motion.js:132 edges"},
{(const void*)w8013, "loads.js:29 side"},
{(const void*)w8045, "threewheel.js:21 function"},
{(const void*)w8092, "traffic.js:17 inside3"},
{(const void*)w8171, "traffic.js:216 lid"},
{(const void*)w8249, "traffic.js:345 nose"},
{(const void*)w8322, "traffic.js:471 nose"},
{(const void*)w8419, "traffic.js:642 nose"},
{(const void*)w8435, "traffic.js:660 back"},
{(const void*)w8518, "eight.js:573 draw"},
{(const void*)w8577, "bones.js:29 function"},
{(const void*)w8636, "carart.js:1324 function"},
{(const void*)w8795, "young.js:644 dash"},
{(const void*)w8798, "young.js:659 dash"},
{(const void*)w8884, "street.js:247 dash"},
{(const void*)w8886, "street.js:266 rear"},
{(const void*)w9087, "cars2.js:227 front"},
{(const void*)w9139, "hoods.js:11 fold"},
{(const void*)w9253, "room.js:50 base11"},
{(const void*)w9282, "young.js:63 door"},
{(const void*)w9304, "eight.js:48 door"},
{(const void*)w9364, "blades.js:36 over"},
{(const void*)w9380, "built.js:11 lookOf"},
{(const void*)w9432, "form.js:43 rotate"},
{(const void*)w9460, "water.js:72 ground"},
{(const void*)w9504, "germanyview.js:87 function"},
{(const void*)w9530, "germanchurches.js:9 apse"},
{(const void*)w9581, "germanydom.js:46 sure"},
{(const void*)w9688, "pumproofs.js:62 swept"},
{(const void*)w9759, "alpsview.js:7 hex3"},
{(const void*)f9779, "alpsview.js:44 q2"},
{(const void*)w9910, "germanysights.js:77 function"},
{(const void*)w10056, "germanyregions.js:7 dusk"},
{(const void*)f10085, "germanylittles.js:12 q2"},
{(const void*)w10201, "gallery.js:6 function"},
{(const void*)w10283, "tunnelwall.js:24 niche"},
{(const void*)w10336, "townside.js:69 function"},
{(const void*)w10362, "shadows.js:10 function"},
{(const void*)w10475, "roaddrivers.js:17 warm4"},
{(const void*)w10478, "roaddrivers.js:80 constructor"},
{(const void*)w10493, "roadfast.js:26 dress"},
{(const void*)w10504, "roadfast.js:54 run"},
{(const void*)w10602, "roadroom.js:24 slip"},
{(const void*)w10629, "roadhand.js:13 function"},
{(const void*)w10634, "roadhand.js:21 own"},
{(const void*)w10813, "traffic.js:241 lanes"},
{(const void*)w10855, "roadage.js:59 function"},
{(const void*)w10888, "roadage.js:99 function"},
{(const void*)w10907, "roadage.js:130 function"},
{(const void*)w10917, "roadage.js:148 bite"},
{(const void*)w10935, "roadage.js:170 loose"},
{(const void*)w10987, "figure.js:47 doze"},
{(const void*)w11099, "fauna.js:118 function"},
{(const void*)w11107, "wildkin.js:9 between2"},
{(const void*)w11164, "roadyard.js:67 function"},
{(const void*)w11198, "stationroom.js:24 function"},
{(const void*)w11227, "stationkinds.js:27 store"},
{(const void*)w11269, "roadstop.js:61 lampOn"},
{(const void*)g11460, "stationplays.js:109 function"}, {(const void*)w11460, "stationplays.js:109 function"},
{(const void*)w11468, "stationplays.js:112 function"},
{(const void*)w11493, "stationplays.js:127 function"},
{(const void*)w11586, "stationlife.js:139 play"},
{(const void*)w11671, "stationlife.js:233 clothes"},
{(const void*)w11674, "stationlife.js:246 pen2"},
{(const void*)w11678, "stationlife.js:247 poly"},
{(const void*)w11692, "stationlife.js:258 dart"},
{(const void*)w11786, "roadherd.js:22 function"},
{(const void*)w11941, "cloudpaint.js:201 nlc"},
{(const void*)w11949, "clouds.js:50 bell2"},
{(const void*)w11970, "clouds.js:148 small"},
{(const void*)w11976, "clouds.js:171 onto"},
{(const void*)w11980, "clouds.js:175 function"},
{(const void*)w12024, "weather.js:164 twisters"},
{(const void*)w12107, "wild.js:119 function"},
{(const void*)w12152, "weatherview.js:69 function"},
{(const void*)w12164, "weatherview.js:89 function"},
{(const void*)w12223, "shopthings.js:39 fade"},
{(const void*)w12237, "shopthings.js:69 engineSize"},
{(const void*)w12330, "shopwrecks.js:78 function"},
{(const void*)f12355, "shopwrecks.js:116 at19"},
{(const void*)w12557, "roadview.js:181 spread"},
{(const void*)w12603, "alpssights.js:65 function"},
{(const void*)f12639, "alpsvillage.js:12 h4"}, {(const void*)w12639, "alpsvillage.js:12 h4"},
{(const void*)w12842, "alps.js:80 shop"},
{(const void*)w12875, "nevadaview.js:31 saguaro"},
{(const void*)w12933, "nevadaview.js:222 function"},
{(const void*)w13012, "nevadaview.js:347 function"},
{(const void*)w13177, "nevadasights.js:36 function"},
{(const void*)w13188, "nevadasights.js:47 function"},
{(const void*)w13378, "nevadalittles.js:107 swimmers"},
{(const void*)f13483, "nevadacity.js:65 arc2"},
{(const void*)w13536, "africaplants.js:4 stick2"},
{(const void*)w13547, "africaplants.js:17 camel"},
{(const void*)w13572, "africaplants.js:35 thorn"},
{(const void*)w13612, "africalittles.js:4 some"},
{(const void*)w13725, "africaview.js:14 ripple"},
{(const void*)w13727, "africaview.js:18 function"},
{(const void*)f13731, "africaview.js:20 arm3"},
{(const void*)w13742, "africaview.js:30 function"},
{(const void*)w13850, "africamarket.js:7 tuft3"},
{(const void*)w13860, "africamarket.js:17 cloth"},
{(const void*)w13886, "africamarket.js:35 function"},
{(const void*)w13932, "asiaview.js:20 neonText2"},
{(const void*)w13943, "asiaview.js:40 frond"},
{(const void*)w14035, "asiaview.js:308 bay"},
{(const void*)w14057, "asiaview.js:343 rear"},
{(const void*)w14115, "asiaview.js:468 B3"},
{(const void*)w14139, "asiaplaces.js:145 floatvillage"},
{(const void*)w14171, "asiaplaces.js:185 function"},
{(const void*)w14191, "asiaplaces.js:206 kampung"},
{(const void*)w14211, "asiaplaces.js:233 function"},
{(const void*)w14244, "africaplaces.js:22 function"},
{(const void*)w14298, "africaplaces.js:166 granaries"},
{(const void*)w14332, "africaplaces.js:207 function"},
{(const void*)w14411, "africa.js:139 snowline"},
{(const void*)w14455, "asiabazaar.js:32 function"},
{(const void*)w14479, "asiabazaar.js:61 tree2"},
{(const void*)w14482, "asiabazaar.js:66 function"},
{(const void*)w14483, "asiabazaar.js:68 function"},
{(const void*)w14749, "floridaplaces.js:11 quay2"},
{(const void*)w14795, "floridaplaces.js:163 cigarworks"},
{(const void*)w14882, "floridaplaces.js:245 function"},
{(const void*)w14917, "floridaplaces.js:290 blackbear"},
{(const void*)w14933, "floridacity.js:10 each3"},
{(const void*)w14938, "floridacity.js:25 r"},
{(const void*)w15027, "moonlock.js:13 lock"},
{(const void*)w15083, "moonstamp.js:34 dpr"},
{(const void*)f15134, "moontown.js:30 r4"},
{(const void*)w15183, "moontown.js:89 clock"},
{(const void*)w15193, "moontown.js:101 crates"},
{(const void*)w15196, "moontown.js:105 basket"},
{(const void*)f15225, "mooncity.js:15 wall6"},
{(const void*)w15311, "moonlockview.js:23 port"},
{(const void*)w15324, "moonlockview.js:62 nextAir"},
{(const void*)w15436, "dreamview.js:109 solar"},
{(const void*)w15459, "dreamview.js:138 hopper"},
{(const void*)w15502, "japankit.js:10 pen6"},
{(const void*)w15593, "japantokyo.js:7 pickOf3"},
{(const void*)f15608, "japantokyo.js:32 r4"},
{(const void*)w15788, "japanlittles.js:40 spa"},
{(const void*)w15861, "japanlittles.js:119 ama"},
{(const void*)w15875, "japanlittles.js:133 function"},
{(const void*)w15930, "japan.js:5 during"},
{(const void*)w15938, "japan.js:13 high3"},
{(const void*)w16037, "stamps.js:34 again"},
{(const void*)w16090, "earth.js:35 far_"},
{(const void*)w16107, "gorge.js:34 young"},
{(const void*)w16114, "sown.js:5 spot4"},
{(const void*)w16227, "rails.js:74 function"},
{(const void*)w16240, "portal.js:6 mixc8"},
{(const void*)w16252, "sites.js:15 function"},
{(const void*)w16278, "sites.js:45 lorry"},
{(const void*)f16443, "stop.js:14 up6"}, {(const void*)w16443, "stop.js:14 up6"},
{(const void*)w16729, "moon.js:190 function"},
{(const void*)f16762, "moon.js:238 F6"},
{(const void*)w16817, "houses.js:8 function"},
{(const void*)w16929, "scene.js:35 constructor"},
{(const void*)w16977, "scene.js:108 function"},
{(const void*)w17075, "scene.js:224 function"},
{(const void*)f17146, "scene.js:292 pts3"},
{(const void*)w17245, "scene.js:425 terrace"},
{(const void*)w17260, "scene.js:442 throws"},
{(const void*)w17446, "maker.js:15 function"},
{(const void*)w17492, "rules.js:43 stopsFor"},
{(const void*)w17547, "moonview.js:51 function"},
{(const void*)w17617, "marks.js:5 one10"},
{(const void*)w17777, "view.js:110 function"},
{(const void*)w17845, "cab.js:47 tone"},
{(const void*)w17882, "glass.js:48 flake"},
{(const void*)w17883, "glass.js:50 land"},
{(const void*)w17917, "heat.js:4 grain"},
{(const void*)w18018, "scene.js:356 driver"},
{(const void*)f18021, "scene.js:359 T6"},
{(const void*)w18077, "scene.js:605 function"},
{(const void*)w18197, "strip.js:6 shape11"},
{(const void*)w18285, "profile.js:18 copy"},
{(const void*)w18405, "manual.js:13 constructor"},
{(const void*)w18582, "crowd.js:154 function"},
{(const void*)w18610, "crowd.js:238 start"},
{(const void*)g18623, "crowd.js:255 load"}, {(const void*)w18623, "crowd.js:255 load"},
{(const void*)w18726, "surroundlife.js:78 function"},
{(const void*)w18874, "surroundlife.js:211 function"},
{(const void*)w18927, "surround.js:79 function"},
{(const void*)w19070, "surround.js:235 function"},
{(const void*)w19272, "announcer.js:55 on14"},
{(const void*)w19443, "venue.js:36 roofed"},
{(const void*)w19457, "venue.js:54 lanes"},
{(const void*)w19476, "venue.js:89 function"},
{(const void*)f19617, "roaddock.js:56 eye5"},
{(const void*)w19630, "roadaid.js:16 step"},
{(const void*)w19652, "cast.js:7 constructor"},
{(const void*)w19665, "bend.js:9 fresh"},
{(const void*)w19799, "tour.js:135 function"},
{(const void*)w19812, "tour.js:167 function"},
{(const void*)w19854, "tour.js:260 function"},
{(const void*)w19859, "tour.js:267 level2"},
{(const void*)w19911, "jpg.js:50 step"},
{(const void*)w19917, "hello.js:19 function"},
{(const void*)w19977, "pad.js:19 function"},
{(const void*)w20139, "story.js:75 lines"},
{(const void*)w20248, "story.js:271 log"},
{(const void*)w20290, "story.js:339 with"},
{(const void*)w20293, "story.js:346 ask"},
{(const void*)w20303, "story.js:361 act"},
{(const void*)w20395, "story.js:518 function"},
{(const void*)w20531, "career.js:317 dealer"},
{(const void*)w20541, "career.js:322 function"},
{(const void*)w20614, "career.js:494 ok"},
{(const void*)w20619, "career.js:495 title"},
{(const void*)w20757, "career.js:631 stage"},
{(const void*)w20998, "career.js:1073 settle"},
{(const void*)w21026, "careerrun.js:30 way"},
{(const void*)f21050, "careerrun.js:76 add11"},
{(const void*)w21298, "shopollie.js:85 function"},
{(const void*)w21333, "shopollie.js:112 function"},
{(const void*)w21515, "shophome.js:30 under10"},
{(const void*)w21617, "shophome.js:140 function"},
{(const void*)w21629, "shophome.js:146 function"},
{(const void*)w21633, "shophome.js:148 function"},
{(const void*)w21662, "shopshed.js:54 function"},
{(const void*)w21749, "shopshed.js:178 backseat"},
{(const void*)w21849, "shoplife.js:31 function"},
{(const void*)w21894, "shoplife.js:45 function"},
{(const void*)w21970, "shopsound.js:25 open"},
{(const void*)w22211, "shopdeal.js:107 sold"},
{(const void*)w22286, "firstplaces.js:15 sky"},
{(const void*)w22291, "firstplaces.js:18 arm3"},
{(const void*)w22298, "firstplaces.js:36 lamps"},
{(const void*)w22306, "firstplaces.js:61 box"},
{(const void*)w22313, "firstplaces.js:74 function"},
{(const void*)w22444, "firstevening.js:153 function"},
{(const void*)w22468, "firstevening.js:178 face7"},
{(const void*)w22560, "tin.js:118 function"},
{(const void*)w22667, "weekcard.js:101 back"},
{(const void*)w22697, "weekcard.js:120 live"},
{(const void*)w22786, "weekcard.js:179 live"},
{(const void*)w22879, "storyart.js:58 function"},
{(const void*)w22964, "storyart.js:111 live"},
{(const void*)w22967, "storyart.js:113 bus"},
{(const void*)w23017, "storyart.js:136 live"},
{(const void*)w23091, "storyart.js:181 back"},
{(const void*)w23293, "storyview.js:67 close"},
{(const void*)w23409, "roadcards.js:79 live"},
{(const void*)w23520, "careerview.js:115 function"},
{(const void*)w23562, "careerview.js:158 words"},
{(const void*)w23594, "careerview.js:198 function"},
{(const void*)w23597, "careerview.js:204 event"},
{(const void*)w23635, "careerview.js:247 function"},
{(const void*)w23748, "main.js:114 paced"},
{(const void*)w23775, "main.js:221 function"},
{(const void*)w23831, "main.js:285 cycWipe"},
{(const void*)w23837, "main.js:288 togLights"},
{(const void*)w23983, "main.js:423 start"},
{(const void*)w23986, "main.js:424 function"},
{(const void*)w23998, "main.js:431 controls"},
{(const void*)w24080, "main.js:493 function"},
{(const void*)w24102, "main.js:521 function"},
{(const void*)w24126, "main.js:547 levelName"},
{(const void*)w24150, "main.js:552 talk"},
{(const void*)w24170, "main.js:558 function"},
{(const void*)w24262, "main.js:635 function"},
{(const void*)w24302, "main.js:780 function"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
