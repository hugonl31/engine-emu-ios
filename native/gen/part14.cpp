#include "game.hpp"
// plainOf 9404
Value f35(Value sh4_8928, Value far8_8929) { Globals& G = *now_; if (missing(far8_8929)) far8_8929 = Value(false); 
Value kept17_8930 = (truthy(far8_8929) ? G.roughs_286 : G.plains_285);
Value p_8931 = ({ const Value t475 = kept17_8930; ({ const Value t476[] = {sh4_8928}; invoke(t475, NM(75), SITE(241), t476, uint32_t(1)); }); });
if (({ Value t477 = p_8931; !equal(t477, ({ 0.0; undefined; })); })) {
return p_8931;
}
(void)({ const Value t478 = kept17_8930; ({ const Value t479[] = {sh4_8928, (p_8931 = sh4_8928)}; invoke(t478, NM(76), SITE(242), t479, uint32_t(2)); }); });
Value all6_8932 = get(sh4_8928, NM(51), SITE(243));
if ((!truthy(all6_8932) || less(lengthOf(all6_8932, SITE(244)), Value(4.0), 0))) {
return p_8931;
}
const Value t481 = listOf(({ const Value t480[] = {all6_8932}; call(G.box_278, undefined, t480, uint32_t(1)); })); Value x02_8933 = element(t481, 0.0); Value x12_8934 = element(t481, 1.0); Value y02_8935 = element(t481, 2.0); Value y12_8936 = element(t481, 3.0); double G23_8937 = ({ double t483 = ({ double t482 = (num(y12_8936) - num(y02_8935)); Jmax(t482, ((num(x12_8934) - num(x02_8933)) * 0.7)); }); (t483 / (truthy(far8_8929) ? 40.0 : G.FINE__287)); });
if (!(G23_8937 > 0.0)) {
return p_8931;
}
double W9_8938 = (std::ceil(((num(x12_8934) - num(x02_8933)) / G23_8937)) + 2.0); double H7_8939 = (std::ceil(((num(y12_8936) - num(y02_8935)) / G23_8937)) + 2.0); Value M7_8940 = ({ const Value t484[] = {Value((W9_8938 * H7_8939))}; construct(global(NM(77), SITE(245)), t484, uint32_t(1)); });
for (Walk t485(all6_8932); t485.next();) { Value l_8944 = t485.now();
{ double j_8945 = 1.0;
for (; (j_8945 < (H7_8939 - 1.0)); (j_8945 = (j_8945 + 1.0))) {
{
Value y_8946 = add(y02_8935, Value(((j_8945 - 0.5) * G23_8937))); Value c2_8947 = Value(array());
{ double i_8948 = 0.0; double k_8949 = (num(lengthOf(l_8944, SITE(246))) - 1.0);
for (; ({ double t489 = i_8948; less(Value(t489), lengthOf(l_8944, SITE(247)), 0); }); (void)(k_8949 = ({ const double t487 = i_8948; i_8948 = (t487 + 1.0); t487; }))) {
{
Value a2_8950 = element(l_8944, k_8949); Value b_8951 = element(l_8944, i_8948);
if (({ bool t490 = less(element(a2_8950, 1.0), y_8946, 1); !(t490 == less(element(b_8951, 1.0), y_8946, 1)); })) {
(void)({ const Value t491 = c2_8947; ({ const Value t492[] = {({ Value t497 = element(a2_8950, 0.0); add(t497, Value(({ double t496 = ({ double t494 = ({ Value t493 = element(b_8951, 0.0); (num(t493) - num(element(a2_8950, 0.0))); }); (t494 * (num(y_8946) - num(element(a2_8950, 1.0)))); }); (t496 / ({ Value t495 = element(b_8951, 1.0); (num(t495) - num(element(a2_8950, 1.0))); })); }))); })}; invoke(t491, NM(2), SITE(248), t492, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t498 = c2_8947; ({ const Value t499[] = {Value(function(w36, "", 2, {}, 2))}; invoke(t498, NM(78), SITE(249), t499, uint32_t(1)); }); });
{ double e_8954 = 0.0;
for (; ({ double t501 = (e_8954 + 1.0); less(Value(t501), lengthOf(c2_8947, SITE(250)), 0); }); (void)(e_8954 = (e_8954 + 2.0))) {
{
double a2_8955 = (((num(element(c2_8947, e_8954)) - num(x02_8933)) / G23_8937) + 0.5); double b_8956 = (((num(element(c2_8947, (e_8954 + 1.0))) - num(x02_8933)) / G23_8937) + 0.5);
double m3_8957 = std::ceil(a2_8955); double n4_8958 = (std::ceil(b_8956) - 1.0);
if (({ double t502 = n4_8958; (t502 < m3_8957); })) {
(void)(m3_8957 = (n4_8958 = Jround(((a2_8955 + b_8956) / 2.0))));
}
{ double i_8959 = Jmax(1.0, m3_8957);
for (; ({ double t504 = i_8959; (t504 <= Jmin((W9_8938 - 2.0), n4_8958)); }); (i_8959 = (i_8959 + 1.0))) {
(void)({ const double t506 = 1.0; put(M7_8940, Value(({ double t505 = (j_8945 * W9_8938); (t505 + i_8959); })), Value(t506)); t506; });
} }
}
} }
}
} }
}
Value out10_8941 = Value(array());
if (!f39(M7_8940, W9_8938, H7_8939, 1.0, (W9_8938 - 1.0), out10_8941, 0.0)) {
return p_8931;
}
Value n3_8942 = Value(0.0); Value was_8943 = Value(0.0);
for (Walk t507(out10_8941); t507.next();) { Value l_8960 = t507.now();
(void)(n3_8942 = ({ Value t508 = n3_8942; add(t508, add(lengthOf(l_8960, SITE(251)), Value(8.0))); }));
}
for (Walk t509(all6_8932); t509.next();) { Value l_8961 = t509.now();
(void)(was_8943 = ({ Value t510 = was_8943; add(t510, add(lengthOf(l_8961, SITE(252)), Value(8.0))); }));
}
if (({ Value t511 = n3_8942; less(t511, Value((num(was_8943) * 0.8)), 1); })) {
return p_8931;
}
(void)(p_8931 = made(SHAPE(3), {({ const Value t512 = out10_8941; ({ const Value t513[] = {Value(function(w37, "", 1, {x02_8933, Value(G23_8937), y02_8935}, 2))}; invoke(t512, NM(16), SITE(253), t513, uint32_t(1)); }); })}));
for (Walk t514(get(p_8931, NM(51), SITE(254))); t514.next();) { Value l_8965 = t514.now();
{
double a2_8966 = 0.0;
{ double i_8967 = 0.0; double j_8968 = (num(lengthOf(l_8965, SITE(255))) - 1.0);
for (; ({ double t517 = i_8967; less(Value(t517), lengthOf(l_8965, SITE(256)), 0); }); (void)(j_8968 = ({ const double t515 = i_8967; i_8967 = (t515 + 1.0); t515; }))) {
(void)(a2_8966 = ({ double t521 = a2_8966; (t521 + ({ double t520 = ({ Value t518 = element(element(l_8965, j_8968), 0.0); (num(t518) * num(element(element(l_8965, i_8967), 1.0))); }); (t520 - ({ Value t519 = element(element(l_8965, i_8967), 0.0); (num(t519) * num(element(element(l_8965, j_8968), 1.0))); })); })); }));
} }
if ((a2_8966 > 0.0)) {
(void)({ const Value t522 = l_8965; invoke(t522, NM(59), SITE(257), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t523 = kept17_8930; ({ const Value t524[] = {sh4_8928, p_8931}; invoke(t523, NM(76), SITE(258), t524, uint32_t(2)); }); });
return p_8931;
}
// function 9648
Value w56(const Call& c) { (void)c;   const double a2_9089 = num(c.fn->held_()[0]); const double b_9090 = num(c.fn->held_()[1]);  Value o_9099 = c[0]; 
return Value((less(get(o_9099, NM(7), SITE(336)), Value(a2_9089), 2) || less(get(o_9099, NM(7), SITE(337)), Value(b_9090), 1)));
}
// function 11391
Value w95(const Call& c) { (void)c;     Value p_9346 = c[0]; 
return element(p_9346, 1.0);
}
// rl 11396
Value f96(Value P15_9347, Value kind3_9348, Value x_9349, double y_9350, double r4_9351, Value rim4_9352, Value col_9353) { Globals& G = *now_; if (missing(rim4_9352)) rim4_9352 = TX(116); 
(void)({ const Value t994 = P15_9347; ({ const Value t995[] = {({ const Value t996[] = {x_9349, Value(y_9350), Value((r4_9351 + 1.4))}; call(G.ov3_446, undefined, t996, uint32_t(3)); }), rim4_9352}; invoke(t994, NM(129), SITE(464), t995, uint32_t(2)); }); });
(void)({ const Value t997 = P15_9347; ({ const Value t998[] = {({ const Value t999[] = {x_9349, Value(y_9350), Value((r4_9351 + 1.4))}; call(G.ov3_446, undefined, t999, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t997, NM(128), SITE(465), t998, uint32_t(4)); }); });
Value e_9354 = ({ const Value t1000[] = {x_9349, Value(y_9350), Value(r4_9351)}; call(G.ov3_446, undefined, t1000, uint32_t(3)); });
(void)({ const Value t1001 = P15_9347; ({ const Value t1002[] = {kind3_9348, e_9354, col_9353}; invoke(t1001, NM(133), SITE(466), t1002, uint32_t(3)); }); });
if (truthy(({ const Value t1003[] = {P15_9347}; call(G.dim_454, undefined, t1003, uint32_t(1)); }))) {
(void)({ const Value t1004 = P15_9347; ({ const Value t1005[] = {e_9354, Value((y_9350 - r4_9351)), Value((y_9350 + r4_9351)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1004, NM(135), SITE(467), t1005, uint32_t(4)); }); });
}
return undefined;
}
// function 13736
Value w126(const Call& c) { Globals& G = *now_; (void)c;   const double o_9472 = num(c.fn->held_()[0]); const Value P15_9471 = c.fn->held_()[1];  const Value t1486 = listOf(c[0]); Value y_9474 = element(t1486, 0.0); Value r4_9475 = element(t1486, 1.0); Value n3_9476 = element(t1486, 2.0); Value j_9477 = c[1]; 
{ double i_9478 = 0.0;
for (; less(Value(i_9478), n3_9476, 0); (i_9478 = (i_9478 + 1.0))) {
{
double h4_9479 = (Jmod((({ double t1488 = (i_9478 * 37.0); (t1488 + (num(j_9477) * 53.0)); }) + (o_9472 * 11.0)), 17.0) / 17.0); double w_9480 = (equal(n3_9476, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t1489[] = {P15_9471, add(({ const Value t1490[] = {Value((-w_9480)), Value(w_9480), Value(({ double t1491 = i_9478; (t1491 / (num(n3_9476) - 1.0)); }))}; call(G.I_443, undefined, t1490, uint32_t(3)); }), Value((3.0 * (h4_9479 - 0.5)))), add(y_9474, Value((4.0 * (h4_9479 - 0.5)))), Value((num(r4_9475) * (0.84 + (0.2 * h4_9479)))), Value((({ double t1492 = i_9478; (t1492 + (num(j_9477) * 3.0)); }) + o_9472))}; call(G.LOG_528, undefined, t1489, uint32_t(5)); });
}
} }
return undefined;
}
// function 19893
Value w205(const Call& c) { (void)c;   const Value z_10135 = c.fn->held_()[0];  Value q2_10140 = c[0]; 
return Value((num(q2_10140) * num(z_10135)));
}
// function 19934
Value w218(const Call& c) { (void)c;     Value h4_10219 = c[0]; Value v_10220 = c[1]; 
return Value((less(v_10220, Value(35.0), 1) || (std::fabs(num(h4_10219)) > (less(v_10220, Value(14.0), 1) ? 50.0 : 95.0))));
}
// put7 20303
Value f236(double dy_10354, double w_10355, Value col_10356, double a2_10357, Value A3_10343, Value c2_10341, Value tone3_10344, Value l_10347, Value n3_10349) { if (missing(a2_10357)) a2_10357 = 1.0; 
(void)({ const double t3253 = (num(A3_10343) * a2_10357); set(c2_10341, NM(30), Value(t3253), SITE(1605)); t3253; });
(void)({ const Value t3255 = ({ const Value t3254[] = {col_10356}; call(tone3_10344, undefined, t3254, uint32_t(1)); }); set(c2_10341, NM(289), t3255, SITE(1606)); t3255; });
(void)({ const double t3256 = w_10355; set(c2_10341, NM(290), Value(t3256), SITE(1607)); t3256; });
(void)f235(dy_10354, c2_10341, l_10347, n3_10349);
(void)({ const Value t3257 = c2_10341; invoke(t3257, NM(291), SITE(1608), nullptr, uint32_t(0)); });
return undefined;
}
// function 23450
Value w242(const Call& c) { (void)c;   const Value items_10388 = c.fn->held_()[0];  Value t_10431 = c[0]; Value i_10432 = c[1]; 
if (!truthy(get(t_10431, NM(220), SITE(1707)))) {
return undefined;
}
Value a2_10433 = element(items_10388, (num(i_10432) - 1.0)); Value z_10434 = element(items_10388, (num(i_10432) - 2.0));
double h4_10435 = (truthy(get(a2_10433, NM(209), SITE(1713))) ? std::atan2((-1.0), 0.0) : ({ double t3385 = ({ double t3384 = ({ Value t3382 = get(a2_10433, NM(8), SITE(1708)); (num(t3382) - num(get(z_10434, NM(8), SITE(1709)))); }); std::atan2(t3384, ({ Value t3383 = get(a2_10433, NM(7), SITE(1710)); (num(t3383) - num(get(z_10434, NM(7), SITE(1711)))); })); }); (t3385 + (2.0 * std::atan(num(get(a2_10433, NM(129), SITE(1712)))))); }));
double q2_10436 = (({ double t3388 = ({ Value t3386 = get(t_10431, NM(8), SITE(1714)); (num(t3386) - num(get(a2_10433, NM(8), SITE(1715)))); }); std::atan2(t3388, ({ Value t3387 = get(t_10431, NM(7), SITE(1716)); (num(t3387) - num(get(a2_10433, NM(7), SITE(1717)))); })); }) - h4_10435);
(void)(q2_10436 = ({ double t3389 = std::sin(q2_10436); std::atan2(t3389, std::cos(q2_10436)); }));
(void)({ const double t3390 = std::tan((q2_10436 / 2.0)); set(t_10431, NM(129), Value(t3390), SITE(1718)); t3390; });
return undefined;
}
// cut3 23469
Value f246(Value a2_10448, Value b_10449, double r4_10450) { 
double d_10451 = ({ const double t3453 = ({ double t3452 = ({ Value t3450 = get(b_10449, NM(7), SITE(1776)); (num(t3450) - num(get(a2_10448, NM(7), SITE(1777)))); }); Jhypot(t3452, ({ Value t3451 = get(b_10449, NM(8), SITE(1778)); (num(t3451) - num(get(a2_10448, NM(8), SITE(1779)))); })); }); truthy(t3453) ? t3453 : 1.0; }); double q2_10452 = (Jmin(r4_10450, (d_10451 * 0.5)) / d_10451);
return listed({({ Value t3455 = get(a2_10448, NM(7), SITE(1780)); add(t3455, Value((({ Value t3454 = get(b_10449, NM(7), SITE(1781)); (num(t3454) - num(get(a2_10448, NM(7), SITE(1782)))); }) * q2_10452))); }), ({ Value t3457 = get(a2_10448, NM(8), SITE(1783)); add(t3457, Value((({ Value t3456 = get(b_10449, NM(8), SITE(1784)); (num(t3456) - num(get(a2_10448, NM(8), SITE(1785)))); }) * q2_10452))); })});
}
// bezierCurveTo 23627
Value w266(const Call& c) { (void)c;   const Value o_10591 = c.fn->held_()[0]; const double c2_10586 = num(c.fn->held_()[1]); const double d_10587 = num(c.fn->held_()[2]);  Value a2_10597 = c[0]; Value b_10598 = c[1]; Value e_10599 = c[2]; Value g_10600 = c[3]; Value x_10601 = c[4]; Value y_10602 = c[5]; 
return ({ const Value t3691 = o_10591; ({ Arr* t3692 = array(3); spread(t3692, f263(a2_10597, b_10598, c2_10586, d_10587)); spread(t3692, f263(e_10599, g_10600, c2_10586, d_10587)); spread(t3692, f263(x_10601, y_10602, c2_10586, d_10587)); const Value t3692r = invoke(t3691, NM(338), SITE(1896), t3692->a, uint32_t(t3692->n)); keep(t3692); t3692r; }); });
}
// limb 23849
Value f277(Value s2_10691) { Globals& G = *now_; 
Value P15_10692 = ({ const Value t3840 = ({ const Value t3838 = s2_10691; ({ const Value t3839[] = {TX(67)}; invoke(t3838, NM(20), SITE(1965), t3839, uint32_t(1)); }); }); ({ const Value t3841[] = {G.num3_687}; invoke(t3840, NM(16), SITE(1966), t3841, uint32_t(1)); }); }); Value n3_10693 = lengthOf(P15_10692, SITE(1967)); Value q2_10694 = Value(array()); Value p_10696 = construct(global(NM(274), SITE(1968)), nullptr, uint32_t(0));
{ double i_10701 = 0.0;
for (; ({ double t3843 = i_10701; (t3843 < (num(n3_10693) - 1.0)); }); (i_10701 = (i_10701 + 1.0))) {
{ double k_10702 = 0.0;
for (; (k_10702 < 8.0); (k_10702 = (k_10702 + 1.0))) {
{
double t_10703 = (k_10702 / 8.0); Value a2_10704 = f278((i_10701 - 1.0), P15_10692, n3_10693); Value b_10705 = f278(i_10701, P15_10692, n3_10693); Value c2_10706 = f278((i_10701 + 1.0), P15_10692, n3_10693); Value d_10707 = f278((i_10701 + 2.0), P15_10692, n3_10693);
(void)({ const Value t3845 = q2_10694; ({ const Value t3846[] = {({ const Value t3847 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t3848[] = {Value(function(w279, "", 1, {b_10705, c2_10706, a2_10704, Value(t_10703), d_10707}, 2))}; invoke(t3847, NM(16), SITE(1969), t3848, uint32_t(1)); }); })}; invoke(t3845, NM(2), SITE(1970), t3846, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t3849 = q2_10694; ({ const Value t3850[] = {element(P15_10692, (num(n3_10693) - 1.0))}; invoke(t3849, NM(2), SITE(1971), t3850, uint32_t(1)); }); });
double e_10698 = (num(lengthOf(q2_10694, SITE(1972))) - 1.0); double H7_10699 = (M_PI / 2.0);
(void)({ const Value t3851 = q2_10694; ({ const Value t3852[] = {Value(function(w281, "", 2, {p_10696, Value(H7_10699), q2_10694}, 2))}; invoke(t3851, NM(21), SITE(1973), t3852, uint32_t(1)); }); });
(void)({ const Value t3853 = p_10696; ({ const Value t3854[] = {element(element(q2_10694, e_10698), 0.0), element(element(q2_10694, e_10698), 1.0), element(element(q2_10694, e_10698), 2.0), Value((f280(Value(e_10698), q2_10694) + H7_10699)), Value((f280(Value(e_10698), q2_10694) - H7_10699)), Value(true)}; invoke(t3853, NM(275), SITE(1974), t3854, uint32_t(6)); }); });
{ double i_10716 = e_10698;
for (; (i_10716 >= 0.0); (i_10716 = (i_10716 - 1.0))) {
{
const Value t3856 = listOf(element(q2_10694, i_10716)); Value x_10717 = element(t3856, 0.0); Value y_10718 = element(t3856, 1.0); Value r4_10719 = element(t3856, 2.0);
(void)({ const Value t3857 = p_10696; ({ const Value t3858[] = {add(x_10717, Value((num(r4_10719) * std::cos((f280(Value(i_10716), q2_10694) - H7_10699))))), add(y_10718, Value((num(r4_10719) * std::sin((f280(Value(i_10716), q2_10694) - H7_10699)))))}; invoke(t3857, NM(276), SITE(1975), t3858, uint32_t(2)); }); });
}
} }
(void)({ const Value t3859 = p_10696; ({ const Value t3860[] = {element(element(q2_10694, 0.0), 0.0), element(element(q2_10694, 0.0), 1.0), element(element(q2_10694, 0.0), 2.0), Value((f280(Value(0.0), q2_10694) - H7_10699)), Value((f280(Value(0.0), q2_10694) + H7_10699)), Value(true)}; invoke(t3859, NM(275), SITE(1976), t3860, uint32_t(6)); }); });
(void)({ const Value t3861 = p_10696; invoke(t3861, NM(277), SITE(1977), nullptr, uint32_t(0)); });
return p_10696;
}
// laced 24484
Value f331(Value sp_10989, Value m3_10990, double l_10991, Value blur3_10992, Value ctx_10778, Value tone3_10796, Value base11_10806, Value o_10783, Value roll6_10805, Value dir_10787) { Globals& G = *now_; 
double q2_10993 = (num(get(sp_10989, NM(345), SITE(2865))) - 0.03);
(void)({ const Value t4861 = base11_10806; set(ctx_10778, NM(30), t4861, SITE(2866)); t4861; });
(void)f332(0.0, 1.0, ({ const Value t4862[] = {TX(402)}; call(tone3_10796, undefined, t4862, uint32_t(1)); }), ctx_10778);
(void)f332(0.0, 0.5, ({ const Value t4863[] = {TX(403)}; call(tone3_10796, undefined, t4863, uint32_t(1)); }), ctx_10778);
if (less(blur3_10992, Value(1.0), 0)) {
for (Walk t4864(listed({listed({Value(0.034), TX(404), Value(0.7)}), listed({Value(0.021), ({ const Value t4866[] = {m3_10990, TX(365), Value(0.3)}; call(G.mix4_712, undefined, t4866, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t4867[] = {m3_10990, TX(309), Value(0.5)}; call(G.mix4_712, undefined, t4867, uint32_t(3)); }), Value(1.0)})})); t4864.next();) { const Value t4865 = listOf(t4864.now()); Value w_11005 = element(t4865, 0.0); Value h4_11006 = element(t4865, 1.0); Value v_11007 = element(t4865, 2.0);
{
(void)({ const double t4868 = Jmax(num(w_11005), (less(w_11005, Value(0.03), 1) ? 0.0 : (0.5 * l_10991))); set(ctx_10778, NM(290), Value(t4868), SITE(2867)); t4868; });
(void)({ const Value t4870 = ({ const Value t4869[] = {h4_11006}; call(tone3_10796, undefined, t4869, uint32_t(1)); }); set(ctx_10778, NM(289), t4870, SITE(2868)); t4870; });
(void)({ const double t4872 = ({ double t4871 = (num(base11_10806) * num(v_11007)); (t4871 * (1.0 - (0.85 * num(blur3_10992)))); }); set(ctx_10778, NM(30), Value(t4872), SITE(2869)); t4872; });
(void)({ const Value t4873 = ctx_10778; ({ const Value t4874[] = {element(sp_10989, 0.0)}; invoke(t4873, NM(291), SITE(2870), t4874, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_10992)) {
{
(void)({ const double t4875 = ((num(base11_10806) * 0.34) * num(blur3_10992)); set(ctx_10778, NM(30), Value(t4875), SITE(2871)); t4875; });
(void)f332(0.16, q2_10993, ({ const Value t4876[] = {m3_10990}; call(tone3_10796, undefined, t4876, uint32_t(1)); }), ctx_10778);
}
}
(void)({ const Value t4877 = base11_10806; set(ctx_10778, NM(30), t4877, SITE(2872)); t4877; });
(void)f332(q2_10993, 1.0, f333(q2_10993, 1.0, listed({listed({Value(0.0), ({ const Value t4878[] = {m3_10990, TX(365), Value(0.6)}; call(G.mix4_712, undefined, t4878, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t4879[] = {m3_10990, TX(365), Value(0.25)}; call(G.mix4_712, undefined, t4879, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t4880[] = {m3_10990, TX(309), Value(0.12)}; call(G.mix4_712, undefined, t4880, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t4881[] = {m3_10990, TX(365), Value(0.34)}; call(G.mix4_712, undefined, t4881, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t4882[] = {m3_10990, TX(309), Value(0.6)}; call(G.mix4_712, undefined, t4882, uint32_t(3)); })}), listed({Value(0.9), m3_10990}), listed({Value(1.0), ({ const Value t4883[] = {m3_10990, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4883, uint32_t(3)); })})}), ctx_10778, tone3_10796), ctx_10778);
if (truthy(({ const Value t4884 = get(o_10783, NM(233), SITE(2873)); !truthy(t4884) ? t4884 : get(ctx_10778, NM(436), SITE(2874)); }))) {
(void)f332(q2_10993, 1.0, f330((num(roll6_10805) * num(dir_10787)), 0.7, ctx_10778), ctx_10778);
}
(void)f332(0.0, 0.17, f333(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t4885[] = {m3_10990, TX(309), Value(0.4)}; call(G.mix4_712, undefined, t4885, uint32_t(3)); })}), listed({Value(0.6), m3_10990}), listed({Value(1.0), ({ const Value t4886[] = {m3_10990, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4886, uint32_t(3)); })})}), ctx_10778, tone3_10796), ctx_10778);
(void)({ const Value t4887 = ctx_10778; invoke(t4887, NM(119), SITE(2875), nullptr, uint32_t(0)); });
for (Walk t4888(listed({Value(1.0), Value((-1.0))})); t4888.next();) { Value s2_11008 = t4888.now();
{
(void)({ const Value t4889 = ctx_10778; ({ const Value t4890[] = {Value(0.0), Value((0.085 * num(s2_11008)))}; invoke(t4889, NM(326), SITE(2876), t4890, uint32_t(2)); }); });
(void)({ const Value t4891 = ctx_10778; ({ const Value t4892[] = {Value((0.2 * num(s2_11008))), Value((0.1 * num(s2_11008))), Value((0.33 * num(s2_11008))), Value((0.055 * num(s2_11008)))}; invoke(t4891, NM(327), SITE(2877), t4892, uint32_t(4)); }); });
(void)({ const Value t4893 = ctx_10778; ({ const Value t4894[] = {Value((0.36 * num(s2_11008))), Value(0.0), Value((0.3 * num(s2_11008))), Value(((-0.03) * num(s2_11008)))}; invoke(t4893, NM(327), SITE(2878), t4894, uint32_t(4)); }); });
(void)({ const Value t4895 = ctx_10778; ({ const Value t4896[] = {Value((0.16 * num(s2_11008))), Value(((-0.02) * num(s2_11008))), Value(0.0), Value(((-0.085) * num(s2_11008)))}; invoke(t4895, NM(327), SITE(2879), t4896, uint32_t(4)); }); });
}
}
(void)({ const Value t4899 = ({ const Value t4897[] = {({ const Value t4898[] = {m3_10990, TX(309), Value(0.35)}; call(G.mix4_712, undefined, t4898, uint32_t(3)); })}; call(tone3_10796, undefined, t4897, uint32_t(1)); }); set(ctx_10778, NM(27), t4899, SITE(2880)); t4899; });
(void)({ const double t4900 = (num(base11_10806) * (1.0 - (0.8 * num(blur3_10992)))); set(ctx_10778, NM(30), Value(t4900), SITE(2881)); t4900; });
(void)({ const Value t4901 = ctx_10778; invoke(t4901, NM(204), SITE(2882), nullptr, uint32_t(0)); });
(void)({ const double t4902 = (0.7 * l_10991); set(ctx_10778, NM(290), Value(t4902), SITE(2883)); t4902; });
(void)({ const Value t4903 = TX(405); set(ctx_10778, NM(289), t4903, SITE(2884)); t4903; });
(void)({ const Value t4904 = ctx_10778; invoke(t4904, NM(291), SITE(2885), nullptr, uint32_t(0)); });
(void)({ const Value t4905 = base11_10806; set(ctx_10778, NM(30), t4905, SITE(2886)); t4905; });
(void)f332(0.0, 0.08, f333(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t4906[] = {m3_10990, TX(309), Value(0.7)}; call(G.mix4_712, undefined, t4906, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t4907[] = {m3_10990, TX(365), Value(0.2)}; call(G.mix4_712, undefined, t4907, uint32_t(3)); })})}), ctx_10778, tone3_10796), ctx_10778);
return undefined;
}
// beach 39792
Value f496(Value K2_12228, Value i0_12229, Value N8_12230, Value x02_12231, Value dx_12232, Value SP_12233, Value Y_12234) { Globals& G = *now_; 
const Value t7399 = K2_12228; needObject(t7399); Value c2_12235 = get(t7399, NM(186), SITE(4515)); Value land3_12236 = get(t7399, NM(104), SITE(4516)); Value world_12237 = get(t7399, NM(515), SITE(4517)); Value css12_12238 = get(t7399, NM(479), SITE(4518)); Value mixc18_12239 = get(t7399, NM(480), SITE(4519)); Value tone3_12240 = get(t7399, NM(372), SITE(4520)); Value L5_12241 = get(t7399, NM(207), SITE(4521));
Box* a2_12242 = box(Value((-1.0)));

double i1_12244 = double(i32(num(i0_12229)) & i32(1.0));
{ Box* i_12247 = box(Value(i1_12244));
for (bool t7400 = false;; t7400 = true) { if (t7400) { i_12247 = box(i_12247->v); (void)(i_12247->v = add(i_12247->v, Value(2.0)));
 } if (!({ Value t7401 = i_12247->v; less(t7401, add(N8_12230, Value(1.0)), 2); })) break;
{
bool q2_12248 = f497(num(i_12247->v), N8_12230, land3_12236, i0_12229, dx_12232, world_12237);
if ((q2_12248 && less(a2_12242->v, Value(0.0), 0))) {
(void)(a2_12242->v = i_12247->v);
}
if ((q2_12248 || less(a2_12242->v, Value(0.0), 0))) {
continue;
}
double n3_12249 = ({ Value t7402 = i_12247->v; (num(t7402) - num(a2_12242->v)); }); bool cut3_12250 = equal(a2_12242->v, Value(i1_12244)); bool on14_12251 = less(i_12247->v, N8_12230, 3);
if ((n3_12249 > 4.0)) {
{
Value col_12252 = ({ const Value t7403[] = {Value(95.0), ({ const Value t7404 = K2_12228; ({ const Value t7405[] = {({ const Value t7406 = L5_12241; ({ const Value t7407[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t7406, NM(193), SITE(4522), t7407, uint32_t(1)); }); })}; invoke(t7404, NM(512), SITE(4523), t7405, uint32_t(1)); }); })}; call(tone3_12240, undefined, t7403, uint32_t(2)); });
(void)({ const Value t7408 = c2_12235; invoke(t7408, NM(119), SITE(4524), nullptr, uint32_t(0)); });
{ double e_12257 = num(a2_12242->v);
for (; ({ double t7410 = e_12257; less(Value(t7410), i_12247->v, 2); }); (void)(e_12257 = (e_12257 + 2.0))) {
(void)({ const Value t7411 = c2_12235; ({ Arr* t7412 = array(1); spread(t7412, f499(e_12257, 0.0, cut3_12250, a2_12242, on14_12251, i_12247, x02_12231, SP_12233, Y_12234, N8_12230, world_12237, i0_12229)); const Value t7412r = invoke(t7411, NM(276), SITE(4525), t7412->a, uint32_t(t7412->n)); keep(t7412); t7412r; }); });
} }
{ double e_12258 = num(i_12247->v);
for (; ({ double t7414 = e_12258; less(Value(t7414), a2_12242->v, 3); }); (void)(e_12258 = (e_12258 - 2.0))) {
(void)({ const Value t7415 = c2_12235; ({ Arr* t7416 = array(1); spread(t7416, f499(e_12258, 8.0, cut3_12250, a2_12242, on14_12251, i_12247, x02_12231, SP_12233, Y_12234, N8_12230, world_12237, i0_12229)); const Value t7416r = invoke(t7415, NM(276), SITE(4526), t7416->a, uint32_t(t7416->n)); keep(t7416); t7416r; }); });
} }
(void)({ const Value t7417 = c2_12235; invoke(t7417, NM(277), SITE(4527), nullptr, uint32_t(0)); });
(void)({ const Value t7419 = ({ const Value t7418[] = {col_12252, Value(0.9)}; call(css12_12238, undefined, t7418, uint32_t(2)); }); set(c2_12235, NM(27), t7419, SITE(4528)); t7419; });
(void)({ const Value t7420 = c2_12235; invoke(t7420, NM(204), SITE(4529), nullptr, uint32_t(0)); });
(void)({ const Value t7421 = c2_12235; invoke(t7421, NM(119), SITE(4530), nullptr, uint32_t(0)); });
{ double e_12259 = num(a2_12242->v);
for (; ({ double t7423 = e_12259; less(Value(t7423), i_12247->v, 2); }); (void)(e_12259 = (e_12259 + 2.0))) {
(void)({ const Value t7424 = c2_12235; ({ Arr* t7425 = array(1); spread(t7425, f499(e_12259, 0.2, cut3_12250, a2_12242, on14_12251, i_12247, x02_12231, SP_12233, Y_12234, N8_12230, world_12237, i0_12229)); const Value t7425r = invoke(t7424, NM(276), SITE(4531), t7425->a, uint32_t(t7425->n)); keep(t7425); t7425r; }); });
} }
(void)({ const Value t7428 = ({ const Value t7426[] = {({ const Value t7427[] = {get(L5_12241, NM(49), SITE(4532)), G.WHITE5_1098, Value((0.5 * num(get(L5_12241, NM(502), SITE(4533)))))}; call(mixc18_12239, undefined, t7427, uint32_t(3)); }), Value(0.6)}; call(css12_12238, undefined, t7426, uint32_t(2)); }); set(c2_12235, NM(289), t7428, SITE(4534)); t7428; });
(void)({ const double t7429 = 1.2; set(c2_12235, NM(290), Value(t7429), SITE(4535)); t7429; });
(void)({ const Value t7430 = c2_12235; invoke(t7430, NM(291), SITE(4536), nullptr, uint32_t(0)); });
}
}
(void)(a2_12242->v = Value((-1.0)));
}
} }
return undefined;
}
// hard 47529
Value w615(const Call& c) { (void)c;   const Value F6_13098 = c.fn->held_()[0]; const Value d_13093 = c.fn->held_()[1]; Box* x_13102 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* side8_13104 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13101 = num(c.fn->held_()[4]); Box* over25_13105 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13099 = c.fn->held_()[6]; Box* psi_13103 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13094 = c.fn->held_()[8]; const Value turn8_13095 = c.fn->held_()[9]; const Value calm2_13100 = c.fn->held_()[10];   
(void)f613(get(F6_13098, NM(563), SITE(5775)), d_13093, x_13102);
(void)({ double t9462 = ({ Value t9461 = f612(1.0, 1.45, d_13093); (num(t9461) * num(get(F6_13098, NM(319), SITE(5776)))); }); f610(t9462, f612(0.8, 1.5, d_13093), 0.0, F6_13098, side8_13104, d_13093, x_13102, stop2_13101, over25_13105, arcs_13099, psi_13103, L5_13094, turn8_13095, calm2_13100); });
(void)f613(get(F6_13098, NM(359), SITE(5777)), d_13093, x_13102);
return undefined;
}
// prev 47618
Value f707(Value c2_13613, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153) { 
return (truthy(get(c2_13613, NM(532), SITE(6353))) ? ({ Value t10328 = f699(get(c2_13613, NM(580), SITE(6349)), journeys9_13163, JOURNEYS_13157, seed2_13153); element(t10328, (num(get(c2_13613, NM(532), SITE(6350))) - 1.0)); }) : ({ const Value t10329 = f699(Value((num(get(c2_13613, NM(580), SITE(6351))) - 1.0)), journeys9_13163, JOURNEYS_13157, seed2_13153); ({ const Value t10330[] = {Value((-1.0))}; invoke(t10329, NM(81), SITE(6352), t10330, uint32_t(1)); }); }));
}
// lanes2 48128
Value f749(Value s2_13735, Value across4_13201, Box* find2_13194, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* N8_13171, Box* chapters_13165, Box* build9_13189, Box* land3_13155, Box* REG_13156) { 
return get(f742(s2_13735, find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189, land3_13155, REG_13156), NM(740), SITE(6524));
}
Value w749(const Call& c) { (void)c; const Value across4_13201 = c.fn->held_()[0]; Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land3_13155 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f749(c[0], across4_13201, find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189, land3_13155, REG_13156)); }
// stonesIn 48484
Value f794(Value w_13959, Value a2_13960, Value b_13961) { 
Value l_13962 = Value(array());
if (!equal(get(get(w_13959, NM(104), SITE(6673)), NM(80), SITE(6674)), TX(527))) {
return l_13962;
}
{ double k_13963 = std::ceil((num(a2_13960) / 1000.0));
for (; less(Value((k_13963 * 1000.0)), b_13961, 0); (k_13963 = (k_13963 + 1.0))) {
{
double s2_13964 = (k_13963 * 1000.0);
if (truthy(({ const Value t10735 = get(({ Value t10730 = get(get(w_13959, NM(104), SITE(6675)), NM(649), SITE(6676)); element(t10730, get(({ const Value t10728 = w_13959; ({ const Value t10729[] = {Value(s2_13964)}; invoke(t10728, NM(455), SITE(6677), t10729, uint32_t(1)); }); }), NM(199), SITE(6678))); }), NM(462), SITE(6679)); truthy(t10735) ? t10735 : ({ const Value t10733 = ({ const Value t10731 = w_13959; ({ const Value t10732[] = {Value((s2_13964 - 110.0)), Value((s2_13964 + 110.0))}; invoke(t10731, NM(100), SITE(6680), t10732, uint32_t(2)); }); }); ({ const Value t10734[] = {Value(function(w795, "", 1, {Value(s2_13964)}, 2))}; invoke(t10733, NM(73), SITE(6681), t10734, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t10736 = l_13962; ({ const Value t10737[] = {made(SHAPE(120), {TX(627), Value(s2_13964), Value(Jmod(std::fabs(k_13963), 1000.0))})}; invoke(t10736, NM(2), SITE(6682), t10737, uint32_t(1)); }); });
}
} }
return l_13962;
}
// t 56509
Value f938(Value q2_15181, Value mixc18_15147, Value L5_15148, Value air_15156) { 
return ({ const Value t13302[] = {({ const Value t13303 = L5_15148; ({ const Value t13304[] = {q2_15181}; invoke(t13303, NM(193), SITE(8725), t13304, uint32_t(1)); }); }), get(L5_15148, NM(57), SITE(8726)), air_15156}; call(mixc18_15147, undefined, t13302, uint32_t(3)); });
}
// put7 57720
Value f963(Value got_15445, Value c2_15418, bool big4_15431, double w_15425, Value line10_15428) { Globals& G = *now_; 
if (!truthy(lengthOf(got_15445, SITE(9012)))) {
return undefined;
}
Value l_15479 = ({ const Value t13797 = got_15445; ({ const Value t13798[] = {Value(0.0)}; invoke(t13797, NM(540), SITE(9013), t13798, uint32_t(1)); }); }); Value cols3_15480 = ({ const Value t13804 = ({ Arr* t13799 = array(1); spread(t13799, ({ const Value t13800[] = {({ const Value t13803 = ({ const Value t13801 = l_15479; ({ const Value t13802[] = {Value(function(w965, "", 1, {}, 2))}; invoke(t13801, NM(16), SITE(9014), t13802, uint32_t(1)); }); }); invoke(t13803, NM(59), SITE(9015), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(9016)), t13800, uint32_t(1)); })); Value{t13799}; }); invoke(t13804, NM(59), SITE(9017), nullptr, uint32_t(0)); });
(void)({ const Value t13805[] = {Value(function(w966, "", 0, {Value(big4_15431), l_15479, Value(w_15425), line10_15428, c2_15418, cols3_15480}, 2))}; call(G.plain2_1077, undefined, t13805, uint32_t(1)); });
return undefined;
}
// fowl 60001
Value f1128(Value c2_16035, Value name_16036, Value x_16037, Value y_16038, Value m0_16039, Value o_16040) { Globals& G = *now_; if (missing(o_16040)) o_16040 = Value(object()); 
Value q2_16041 = element(G.FOWL_2003, name_16036); double m3_16042 = (num(m0_16039) * num(({ const Value t16288 = get(o_16040, NM(152), SITE(10442)); truthy(t16288) ? t16288 : Value(1.0); }))); Value chick_16043 = ({ const bool t16290 = less(({ const Value t16289 = get(o_16040, NM(152), SITE(10443)); truthy(t16289) ? t16289 : Value(1.0); }), Value(0.5), 0); !t16290 ? Value(t16290) : get(q2_16041, NM(1046), SITE(10444)); }); Value H7_16044 = ({ Value t16291 = element(get(q2_16041, NM(140), SITE(10445)), 1.0); add(t16291, element(get(q2_16041, NM(140), SITE(10446)), 2.0)); }); double px3_16045 = (num(H7_16044) * m3_16042); Value id_16046 = ({ const Value t16292[] = {o_16040}; call(G.seedOf_1994, undefined, t16292, uint32_t(1)); }); Value T6_16047 = ({ const Value t16293 = get(o_16040, NM(507), SITE(10447)); !t16293.none() ? t16293 : Value(0.0); }); bool fine2_16048 = (px3_16045 > 9.0); bool near14_16049 = (px3_16045 > 17.0); bool close3_16050 = (px3_16045 > 34.0); double lw_16051 = (num(({ const Value t16294 = get(o_16040, NM(4), SITE(10448)); truthy(t16294) ? t16294 : Value(0.8); })) / m3_16042); Value line10_16052 = ({ const Value t16295 = get(o_16040, NM(49), SITE(10449)); truthy(t16295) ? t16295 : G.INK3_2000; }); Value w_16053 = ({ const Value t16296[] = {({ const Value t16297 = get(o_16040, NM(390), SITE(10450)); truthy(t16297) ? t16297 : Value(0.0); })}; call(G.clamp4_264, undefined, t16296, uint32_t(1)); }); Value fly3_16054 = ({ const Value t16298[] = {w_16053, Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t16298, uint32_t(3)); }); bool step5_16055 = (({ Value t16299 = get(o_16040, NM(784), SITE(10451)); !equal(t16299, ({ 0.0; undefined; })); }) && less(w_16053, Value(0.3), 0)); Value sexy_16056 = ({ const Value t16300[] = {id_16046, Value(71.0)}; call(G.hash_268, undefined, t16300, uint32_t(2)); });
Value suit2_16057 = get(o_16040, NM(896), SITE(10452)); Value coat3_16058 = ({ const Value t16308 = ({ const Value t16303 = ({ const Value t16302 = ({ const bool t16301 = !truthy(suit2_16057); !t16301 ? Value(t16301) : get(o_16040, NM(168), SITE(10453)); }); !truthy(t16302) ? t16302 : Value(!truthy(chick_16043)); }); !truthy(t16303) ? t16303 : Value(!truthy(get(o_16040, NM(1001), SITE(10454)))); }); !truthy(t16308) ? t16308 : ({ Value t16307 = get(q2_16041, NM(1047), SITE(10455)); element(t16307, ({ const Value t16304[] = {Value(({ Value t16306 = ({ const Value t16305[] = {id_16046, Value(41.0)}; call(G.hash_268, undefined, t16305, uint32_t(2)); }); (num(t16306) * num(lengthOf(get(q2_16041, NM(1047), SITE(10456)), SITE(10457)))); }))}; call(G.floor2_1962, undefined, t16304, uint32_t(1)); })); }); }); Value C7_16059 = (truthy(chick_16043) ? listed({({ const Value t16309 = get(o_16040, NM(204), SITE(10458)); truthy(t16309) ? t16309 : TX(991); }), TX(992), TX(993), ({ const Value t16310 = get(o_16040, NM(204), SITE(10459)); truthy(t16310) ? t16310 : TX(991); })}) : (truthy(coat3_16058) ? ({ const Value t16311 = coat3_16058; ({ const Value t16312[] = {Value(function(w1129, "", 1, {o_16040}, 2))}; invoke(t16311, NM(16), SITE(10460), t16312, uint32_t(1)); }); }) : (truthy(({ const Value t16319 = suit2_16057; truthy(t16319) ? t16319 : ({ const bool t16318 = less(lengthOf(get(q2_16041, NM(1047), SITE(10468)), SITE(10469)), Value(1.0), 1); !t16318 ? Value(t16318) : get(o_16040, NM(204), SITE(10470)); }); })) ? listed({get(o_16040, NM(204), SITE(10461)), ({ const Value t16313[] = {get(o_16040, NM(204), SITE(10462)), TX(994), Value(0.22)}; call(G.blend3_1968, undefined, t16313, uint32_t(3)); }), ({ const Value t16314[] = {get(o_16040, NM(204), SITE(10463)), TX(994), Value(0.6)}; call(G.blend3_1968, undefined, t16314, uint32_t(3)); }), ({ const Value t16315 = get(o_16040, NM(255), SITE(10464)); truthy(t16315) ? t16315 : get(o_16040, NM(204), SITE(10465)); })}) : ({ const Value t16316 = element(get(q2_16041, NM(1047), SITE(10466)), 0.0); ({ const Value t16317[] = {Value(function(w1130, "", 1, {o_16040}, 2))}; invoke(t16316, NM(16), SITE(10467), t16317, uint32_t(1)); }); })))); Value base11_16061 = element(C7_16059, 0.0); Value back6_16062 = element(C7_16059, 1.0); Value tipc_16063 = element(C7_16059, 2.0); Value headc_16064 = element(C7_16059, 3.0); Value breast_16065 = ({ const Value t16320 = element(C7_16059, 4.0); truthy(t16320) ? t16320 : element(C7_16059, 0.0); }); Value out10_16066 = ({ const Value t16321[] = {base11_16061, TX(904), Value(0.8)}; call(G.blend3_1968, undefined, t16321, uint32_t(3)); });
const Value t16322 = listOf(get(q2_16041, NM(129), SITE(10471))); Value bx4_16067 = element(t16322, 0.0); Value by0_16068 = element(t16322, 1.0); Value a2_16069 = element(t16322, 2.0); Value b_16070 = element(t16322, 3.0); Value tilt0_16071 = element(t16322, 4.0); double crouch_16072 = (({ Value t16324 = ({ const Value t16323 = get(o_16040, NM(893), SITE(10472)); truthy(t16323) ? t16323 : Value(0.0); }); (num(t16324) * num(element(get(q2_16041, NM(407), SITE(10473)), 1.0))); }) * 0.5); Value flare_16073 = ({ const Value t16325 = get(o_16040, NM(1048), SITE(10474)); truthy(t16325) ? t16325 : Value(0.0); }); double by3_16074 = ({ double t16328 = (num(by0_16068) - crouch_16072); (t16328 + (step5_16055 ? ((num(({ const Value t16326[] = {({ const Value t16327[] = {get(o_16040, NM(784), SITE(10475))}; call(G.sin5_1954, undefined, t16327, uint32_t(1)); })}; call(G.abs4_1958, undefined, t16326, uint32_t(1)); })) * 0.012) * num(H7_16044)) : 0.0)); }); Value tilt2_16075 = ({ Value t16334 = ({ Value t16331 = ({ const Value t16329[] = {tilt0_16071, Value((0.04 + (num(({ const Value t16330 = get(o_16040, NM(1049), SITE(10476)); truthy(t16330) ? t16330 : Value(0.0); })) * 0.35))), fly3_16054}; call(G.mix3_265, undefined, t16329, uint32_t(3)); }); add(t16331, Value((num(flare_16073) * 0.85))); }); add(t16334, Value((truthy(({ const bool t16333 = step5_16055; !t16333 ? Value(t16333) : get(q2_16041, NM(1050), SITE(10478)); })) ? (0.05 * num(({ const Value t16332[] = {get(o_16040, NM(784), SITE(10477))}; call(G.sin5_1954, undefined, t16332, uint32_t(1)); }))) : 0.0))); }); Value ct_16076 = ({ const Value t16335[] = {tilt2_16075}; call(G.cos4_1955, undefined, t16335, uint32_t(1)); }); Value st6_16077 = ({ const Value t16336[] = {tilt2_16075}; call(G.sin5_1954, undefined, t16336, uint32_t(1)); }); Value legs_16079 = ({ const Value t16337 = get(o_16040, NM(258), SITE(10479)); !t16337.none() ? t16337 : Value((less(w_16053, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_16080 = ({ const Value t16338[] = {({ const Value t16339 = get(o_16040, NM(1006), SITE(10480)); truthy(t16339) ? t16339 : Value(0.0); })}; call(G.clamp4_264, undefined, t16338, uint32_t(1)); }); Value jerk_16081 = ((((near14_16049 && !step5_16055) && !truthy(eat_16080)) && !truthy(w_16053)) ? ({ const Value t16340[] = {id_16046, ({ const Value t16341[] = {Value(({ double t16342 = (num(T6_16047) * 0.9); (t16342 + (num(id_16046) * 0.3)); }))}; call(G.floor2_1962, undefined, t16341, uint32_t(1)); }), Value(72.0)}; call(G.hash_268, undefined, t16340, uint32_t(3)); }) : Value(0.5)); double bob_16082 = (truthy(({ const bool t16347 = step5_16055; !t16347 ? Value(t16347) : get(q2_16041, NM(793), SITE(10482)); })) ? ({ double t16346 = (0.035 * num(H7_16044)); (t16346 * num(({ const Value t16343 = Value(function(w1133, "", 1, {}, 2)); ({ const Value t16344[] = {Value(Jmod(({ Value t16345 = get(o_16040, NM(784), SITE(10481)); (num(t16345) / num(G.PI4_1963)); }), 1.0))}; call(t16343, undefined, t16344, uint32_t(1)); }); }))); }) : 0.0); double pick7_16083 = (truthy(eat_16080) ? (0.5 + (0.5 * num(({ const Value t16348[] = {add(Value((num(T6_16047) * 9.0)), id_16046)}; call(G.sin5_1954, undefined, t16348, uint32_t(1)); })))) : 0.0); Value preen_16084 = ((((near14_16049 && !step5_16055) && !truthy(eat_16080)) && !truthy(w_16053)) ? ({ const Value t16349[] = {T6_16047, id_16046, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_1993, undefined, t16349, uint32_t(8)); }) : Value(0.0));
Value hx7_16085 = add(element(get(q2_16041, NM(140), SITE(10483)), 0.0), Value(bob_16082)); Value hy2_16086 = Value((num(element(get(q2_16041, NM(140), SITE(10484)), 1.0)) - crouch_16072)); Value ha_16087 = Value(((num(jerk_16081) - 0.5) * 0.3));
const Value t16351 = listOf(({ Value t16350 = element(get(q2_16041, NM(1051), SITE(10485)), 0.0); f1132(t16350, element(get(q2_16041, NM(1051), SITE(10486)), 1.0), bx4_16067, ct_16076, st6_16077, by3_16074); })); Value fx2_16088 = element(t16351, 0.0); Value fy2_16089 = element(t16351, 1.0);
(void)(hx7_16085 = ({ const Value t16352[] = {hx7_16085, fx2_16088, fly3_16054}; call(G.mix3_265, undefined, t16352, uint32_t(3)); }));
(void)(hy2_16086 = ({ const Value t16353[] = {hy2_16086, fy2_16089, fly3_16054}; call(G.mix3_265, undefined, t16353, uint32_t(3)); }));
(void)(ha_16087 = ({ const Value t16354[] = {ha_16087, Value(({ double t16355 = (num(tilt2_16075) * 0.3); (t16355 + (truthy(flare_16073) ? ((-0.35) * num(flare_16073)) : 0.0)); })), fly3_16054}; call(G.mix3_265, undefined, t16354, uint32_t(3)); }));
if (truthy(eat_16080)) {
{
(void)(hx7_16085 = ({ const Value t16356[] = {hx7_16085, ({ Value t16358 = ({ Value t16357 = add(bx4_16067, Value((num(a2_16069) * 0.75))); add(t16357, Value((num(element(get(q2_16041, NM(1052), SITE(10487)), 0.0)) * 0.4))); }); add(t16358, Value((0.1 * num(H7_16044)))); }), eat_16080}; call(G.mix3_265, undefined, t16356, uint32_t(3)); }));
(void)(hy2_16086 = ({ const Value t16359[] = {hy2_16086, Value(({ double t16361 = ({ double t16360 = (num(element(get(q2_16041, NM(1052), SITE(10488)), 0.0)) * 0.8); (t16360 + (num(element(get(q2_16041, NM(140), SITE(10489)), 2.0)) * 0.6)); }); (t16361 + ((0.1 * num(H7_16044)) * (1.0 - pick7_16083))); })), eat_16080}; call(G.mix3_265, undefined, t16359, uint32_t(3)); }));
(void)(ha_16087 = ({ const Value t16362[] = {ha_16087, Value((-1.15)), eat_16080}; call(G.mix3_265, undefined, t16362, uint32_t(3)); }));
}
}
if (truthy(preen_16084)) {
{
(void)(hx7_16085 = ({ const Value t16363[] = {hx7_16085, add(bx4_16067, Value((num(a2_16069) * 0.15))), preen_16084}; call(G.mix3_265, undefined, t16363, uint32_t(3)); }));
(void)(hy2_16086 = ({ const Value t16364[] = {hy2_16086, Value((by3_16074 + (num(b_16070) * 1.35))), preen_16084}; call(G.mix3_265, undefined, t16364, uint32_t(3)); }));
(void)(ha_16087 = ({ const Value t16365[] = {ha_16087, Value((-0.7)), preen_16084}; call(G.mix3_265, undefined, t16365, uint32_t(3)); }));
}
}
double turned3_16090 = (less(preen_16084, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t16366 = c2_16035; invoke(t16366, NM(35), SITE(10490), nullptr, uint32_t(0)); });
(void)({ const Value t16367 = c2_16035; ({ const Value t16368[] = {x_16037, y_16038}; invoke(t16367, NM(187), SITE(10491), t16368, uint32_t(2)); }); });
if (truthy(get(o_16040, NM(380), SITE(10492)))) {
(void)({ const Value t16369 = c2_16035; ({ const Value t16370[] = {Value((-num(get(o_16040, NM(380), SITE(10493)))))}; invoke(t16369, NM(279), SITE(10494), t16370, uint32_t(1)); }); });
}
(void)({ const Value t16371 = c2_16035; ({ const Value t16372[] = {Value((num(({ const Value t16373 = get(o_16040, NM(370), SITE(10495)); truthy(t16373) ? t16373 : Value(1.0); })) * m3_16042)), Value((-m3_16042))}; invoke(t16371, NM(188), SITE(10496), t16372, uint32_t(2)); }); });
(void)({ const Value t16375 = ({ const Value t16374 = TX(225); set(c2_16035, NM(325), t16374, SITE(10497)); t16374; }); set(c2_16035, NM(303), t16375, SITE(10498)); t16375; });
Value al_16091 = get(c2_16035, NM(30), SITE(10499));
if (truthy(({ const bool t16376 = step5_16055; !t16376 ? Value(t16376) : get(q2_16041, NM(1053), SITE(10500)); }))) {
(void)({ const Value t16377 = c2_16035; ({ const Value t16378[] = {Value(0.0), Value((0.035 * num(({ const Value t16379[] = {({ const Value t16380[] = {get(o_16040, NM(784), SITE(10501))}; call(G.sin5_1954, undefined, t16380, uint32_t(1)); })}; call(G.abs4_1958, undefined, t16379, uint32_t(1)); }))))}; invoke(t16377, NM(187), SITE(10502), t16378, uint32_t(2)); }); });
}
const Value t16381 = listOf(get(q2_16041, NM(407), SITE(10503))); Value lx2_16093 = element(t16381, 0.0); Value heel_16094 = element(t16381, 1.0); Value lt_16095 = element(t16381, 2.0); Value lcol_16096 = element(t16381, 3.0); double hipY_16097 = (num(by0_16068) - (num(b_16070) * 0.55)); Value LEG2_16098 = (truthy(suit2_16057) ? get(suit2_16057, NM(408), SITE(10504)) : (truthy(chick_16043) ? TX(995) : f1131(lcol_16096, o_16040)));
double L5_16100 = ((num(get(q2_16041, NM(604), SITE(10505))) / 2.0) * 0.9); Value f3_16101 = ({ const Value t16382 = get(o_16040, NM(1054), SITE(10506)); truthy(t16382) ? t16382 : Value(0.0); }); Value amp_16102 = ({ const Value t16383 = get(o_16040, NM(714), SITE(10507)); !t16383.none() ? t16383 : Value(0.9); }); double rise_16103 = (less(({ const Value t16385[] = {f3_16101}; call(G.cos4_1955, undefined, t16385, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t16384[] = {f3_16101}; call(G.cos4_1955, undefined, t16384, uint32_t(1)); }))) * num(amp_16102))) : 1.0); Value ph1_16104 = ({ const Value t16386[] = {({ Value t16389 = ({ const Value t16387 = get(q2_16041, NM(1055), SITE(10508)); truthy(t16387) ? t16387 : Value(0.1); }); add(t16389, Value((num(amp_16102) * (0.12 + (0.85 * num(({ const Value t16388[] = {f3_16101}; call(G.sin5_1954, undefined, t16388, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t16390[] = {f3_16101}; call(G.sin5_1954, undefined, t16390, uint32_t(1)); }))))), flare_16073}; call(G.mix3_265, undefined, t16386, uint32_t(3)); }); Value ph2_16105 = ({ const Value t16391[] = {Value(({ double t16394 = (num(({ const Value t16392 = get(q2_16041, NM(1055), SITE(10509)); truthy(t16392) ? t16392 : Value(0.05); })) * 1.2); (t16394 + (num(amp_16102) * (0.05 + (0.95 * num(({ const Value t16393[] = {Value((num(f3_16101) - 0.75))}; call(G.sin5_1954, undefined, t16393, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t16395[] = {Value((num(f3_16101) - 0.9))}; call(G.sin5_1954, undefined, t16395, uint32_t(1)); }))))), flare_16073}; call(G.mix3_265, undefined, t16391, uint32_t(3)); }); Value S110_16106 = ({ double t16396 = (num(a2_16069) * 0.5); f1132(Value(t16396), Value((num(b_16070) * 0.45)), bx4_16067, ct_16076, st6_16077, by3_16074); }); Value S210_16107 = ({ double t16397 = ((-num(a2_16069)) * 0.5); f1132(Value(t16397), Value((num(b_16070) * 0.3)), bx4_16067, ct_16076, st6_16077, by3_16074); }); Value F6_16108 = ({ double t16398 = ((-num(a2_16069)) * 1.12); f1132(Value(t16398), Value((num(b_16070) * 0.1)), bx4_16067, ct_16076, st6_16077, by3_16074); });


if (less(w_16053, Value(0.02), 1)) {
(void)f1136(true, L5_16100, rise_16103, S110_16106, a2_16069, flare_16073, ph1_16104, ph2_16105, w_16053, b_16070, F6_16108, q2_16041, S210_16107, c2_16035, near14_16049, back6_16062, fine2_16048, tipc_16063, lw_16051, al_16091, line10_16052, o_16040);
}
(void)f1135(true, lx2_16093, bx4_16067, b_16070, H7_16044, legs_16079, q2_16041, a2_16069, heel_16094, by3_16074, hipY_16097, step5_16055, o_16040, crouch_16072, LEG2_16098, c2_16035, lt_16095, chick_16043, m3_16042, fine2_16048, ct_16076, st6_16077);
(void)f1137(q2_16041, flare_16073, fly3_16054, a2_16069, b_16070, w_16053, tilt2_16075, c2_16035, name_16036, base11_16061, tipc_16063, back6_16062, near14_16049, lw_16051, bx4_16067, ct_16076, st6_16077, by3_16074, fine2_16048, al_16091, line10_16052);
(void)f1135(false, lx2_16093, bx4_16067, b_16070, H7_16044, legs_16079, q2_16041, a2_16069, heel_16094, by3_16074, hipY_16097, step5_16055, o_16040, crouch_16072, LEG2_16098, c2_16035, lt_16095, chick_16043, m3_16042, fine2_16048, ct_16076, st6_16077);
Value N1_16111 = ({ double t16399 = (num(a2_16069) * 0.62); f1132(Value(t16399), Value((num(b_16070) * 0.28)), bx4_16067, ct_16076, st6_16077, by3_16074); }); double hr_16112 = ({ Value t16400 = element(get(q2_16041, NM(140), SITE(10510)), 2.0); (num(t16400) * (truthy(chick_16043) ? 1.25 : 1.0)); }); Value ends4_16113 = listed({Value((num(hx7_16085) - ((hr_16112 * 0.3) * turned3_16090))), Value((num(hy2_16086) - (hr_16112 * 0.35)))});
(void)({ const Value t16401 = c2_16035; invoke(t16401, NM(119), SITE(10511), nullptr, uint32_t(0)); });
(void)f1140(a2_16069, b_16070, c2_16035, bx4_16067, ct_16076, st6_16077, by3_16074);
(void)f1138(q2_16041, eat_16080, fly3_16054, N1_16111, ends4_16113, H7_16044, c2_16035, a2_16069, b_16070, bx4_16067, ct_16076, st6_16077, by3_16074);
(void)({ const Value t16402 = c2_16035; ({ const Value t16403[] = {add(hx7_16085, Value(hr_16112)), hy2_16086}; invoke(t16402, NM(326), SITE(10512), t16403, uint32_t(2)); }); });
(void)({ const Value t16404 = c2_16035; ({ const Value t16405[] = {hx7_16085, hy2_16086, Value(hr_16112), Value(0.0), Value(G.TAU17_1953)}; invoke(t16404, NM(275), SITE(10513), t16405, uint32_t(5)); }); });
(void)f1134(2.0, fine2_16048, al_16091, c2_16035, line10_16052, lw_16051);
(void)({ const Value t16406 = c2_16035; invoke(t16406, NM(119), SITE(10514), nullptr, uint32_t(0)); });
(void)f1140(a2_16069, b_16070, c2_16035, bx4_16067, ct_16076, st6_16077, by3_16074);
(void)({ const Value t16407 = breast_16065; set(c2_16035, NM(27), t16407, SITE(10515)); t16407; });
(void)({ const Value t16408 = c2_16035; invoke(t16408, NM(204), SITE(10516), nullptr, uint32_t(0)); });
(void)({ const Value t16409 = c2_16035; invoke(t16409, NM(119), SITE(10517), nullptr, uint32_t(0)); });
(void)f1138(q2_16041, eat_16080, fly3_16054, N1_16111, ends4_16113, H7_16044, c2_16035, a2_16069, b_16070, bx4_16067, ct_16076, st6_16077, by3_16074);
(void)({ const Value t16411 = (truthy(get(q2_16041, NM(916), SITE(10519))) ? headc_16064 : (truthy(({ const Value t16410 = get(q2_16041, NM(640), SITE(10518)); truthy(t16410) ? t16410 : element(C7_16059, 4.0); })) ? headc_16064 : base11_16061)); set(c2_16035, NM(27), t16411, SITE(10520)); t16411; });
(void)({ const Value t16412 = c2_16035; invoke(t16412, NM(204), SITE(10521), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16413 = get(q2_16041, NM(916), SITE(10522)); !truthy(t16413) ? t16413 : Value(fine2_16048); }))) {
{
(void)({ const Value t16414 = c2_16035; invoke(t16414, NM(119), SITE(10523), nullptr, uint32_t(0)); });
Value p_16186 = ({ double t16415 = (num(a2_16069) * 0.72); f1132(Value(t16415), Value((num(b_16070) * 0.5)), bx4_16067, ct_16076, st6_16077, by3_16074); });
(void)({ const Value t16416 = c2_16035; ({ const Value t16417[] = {element(p_16186, 0.0), element(p_16186, 1.0), Value((num(b_16070) * 0.42)), Value((num(b_16070) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU17_1953)}; invoke(t16416, NM(324), SITE(10524), t16417, uint32_t(7)); }); });
(void)({ const Value t16419 = (truthy(get(q2_16041, NM(993), SITE(10525))) ? base11_16061 : ({ const Value t16418[] = {back6_16062, TX(996), Value(0.15)}; call(G.blend3_1968, undefined, t16418, uint32_t(3)); })); set(c2_16035, NM(27), t16419, SITE(10526)); t16419; });
(void)({ const Value t16420 = c2_16035; invoke(t16420, NM(204), SITE(10527), nullptr, uint32_t(0)); });
}
}
if (fine2_16048) {
{
Value G23_16187 = ({ const Value t16421 = c2_16035; ({ const Value t16422[] = {Value(0.0), add(Value(by3_16074), b_16070), Value(0.0), Value((by3_16074 - num(b_16070)))}; invoke(t16421, NM(301), SITE(10528), t16422, uint32_t(4)); }); });
(void)({ const Value t16423 = G23_16187; ({ const Value t16424[] = {Value(0.0), TX(988)}; invoke(t16423, NM(45), SITE(10529), t16424, uint32_t(2)); }); });
(void)({ const Value t16425 = G23_16187; ({ const Value t16426[] = {Value(0.5), TX(921)}; invoke(t16425, NM(45), SITE(10530), t16426, uint32_t(2)); }); });
(void)({ const Value t16427 = G23_16187; ({ const Value t16428[] = {Value(1.0), TX(922)}; invoke(t16427, NM(45), SITE(10531), t16428, uint32_t(2)); }); });
(void)({ const Value t16429 = c2_16035; invoke(t16429, NM(119), SITE(10532), nullptr, uint32_t(0)); });
(void)f1140(a2_16069, b_16070, c2_16035, bx4_16067, ct_16076, st6_16077, by3_16074);
(void)({ const Value t16430 = G23_16187; set(c2_16035, NM(27), t16430, SITE(10533)); t16430; });
(void)({ const Value t16431 = c2_16035; invoke(t16431, NM(204), SITE(10534), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16432 = get(q2_16041, NM(993), SITE(10535)); !truthy(t16432) ? t16432 : Value(!truthy(w_16053)); }))) {
{
(void)({ const Value t16433 = c2_16035; invoke(t16433, NM(119), SITE(10536), nullptr, uint32_t(0)); });
(void)({ const Value t16434 = c2_16035; ({ const Value t16435[] = {add(element(N1_16111, 0.0), Value(0.05)), add(element(N1_16111, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU17_1953)}; invoke(t16434, NM(324), SITE(10537), t16435, uint32_t(7)); }); });
(void)({ const Value t16436 = f1131(TX(997), o_16040); set(c2_16035, NM(27), t16436, SITE(10538)); t16436; });
(void)({ const Value t16437 = c2_16035; invoke(t16437, NM(204), SITE(10539), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_16053, Value(0.45), 0)) {
{
double k_16188 = (1.0 - (num(w_16053) / 0.45)); Value s1_16189 = ({ double t16438 = (num(a2_16069) * 0.55); f1132(Value(t16438), Value((num(b_16070) * 0.35)), bx4_16067, ct_16076, st6_16077, by3_16074); }); Value e_16190 = ({ double t16439 = ((-num(a2_16069)) * 1.18); f1132(Value(t16439), Value(((-num(b_16070)) * 0.02)), bx4_16067, ct_16076, st6_16077, by3_16074); }); Value lo_16191 = ({ double t16440 = ((-num(a2_16069)) * 0.1); f1132(Value(t16440), Value(((-num(b_16070)) * 0.62)), bx4_16067, ct_16076, st6_16077, by3_16074); }); Value hi_16192 = ({ double t16441 = ((-num(a2_16069)) * 0.1); f1132(Value(t16441), Value((num(b_16070) * 0.98)), bx4_16067, ct_16076, st6_16077, by3_16074); });
(void)({ const double t16442 = (num(al_16091) * k_16188); set(c2_16035, NM(30), Value(t16442), SITE(10540)); t16442; });
(void)({ const Value t16443 = c2_16035; invoke(t16443, NM(119), SITE(10541), nullptr, uint32_t(0)); });
(void)({ const Value t16444 = c2_16035; ({ Arr* t16445 = array(1); spread(t16445, s1_16189); const Value t16445r = invoke(t16444, NM(326), SITE(10542), t16445->a, uint32_t(t16445->n)); keep(t16445); t16445r; }); });
(void)({ const Value t16446[] = {c2_16035, element(hi_16192, 0.0), element(hi_16192, 1.0), e_16190}; call(G.curveTo_2004, undefined, t16446, uint32_t(4)); });
(void)({ const Value t16447[] = {c2_16035, element(lo_16191, 0.0), element(lo_16191, 1.0), s1_16189}; call(G.curveTo_2004, undefined, t16447, uint32_t(4)); });
(void)({ const Value t16448 = c2_16035; invoke(t16448, NM(277), SITE(10543), nullptr, uint32_t(0)); });
(void)({ const Value t16449 = back6_16062; set(c2_16035, NM(27), t16449, SITE(10544)); t16449; });
(void)({ const Value t16450 = c2_16035; invoke(t16450, NM(204), SITE(10545), nullptr, uint32_t(0)); });
if (fine2_16048) {
{
(void)({ const Value t16451 = c2_16035; invoke(t16451, NM(35), SITE(10546), nullptr, uint32_t(0)); });
(void)({ const Value t16452 = c2_16035; invoke(t16452, NM(121), SITE(10547), nullptr, uint32_t(0)); });
Value d_16193 = f1132(Value(((-num(a2_16069)) * 0.55)), Value(0.0), bx4_16067, ct_16076, st6_16077, by3_16074);
(void)({ const Value t16453 = c2_16035; invoke(t16453, NM(119), SITE(10548), nullptr, uint32_t(0)); });
(void)({ const Value t16454 = c2_16035; ({ Arr* t16455 = array(1); spread(t16455, d_16193); const Value t16455r = invoke(t16454, NM(326), SITE(10549), t16455->a, uint32_t(t16455->n)); keep(t16455); t16455r; }); });
(void)({ const Value t16456 = c2_16035; ({ Arr* t16457 = array(1); spread(t16457, ({ double t16458 = ((-num(a2_16069)) * 1.3); f1132(Value(t16458), Value((num(b_16070) * 0.7)), bx4_16067, ct_16076, st6_16077, by3_16074); })); const Value t16457r = invoke(t16456, NM(276), SITE(10550), t16457->a, uint32_t(t16457->n)); keep(t16457); t16457r; }); });
(void)({ const Value t16459 = c2_16035; ({ Arr* t16460 = array(1); spread(t16460, ({ double t16461 = ((-num(a2_16069)) * 1.3); f1132(Value(t16461), Value(((-num(b_16070)) * 0.7)), bx4_16067, ct_16076, st6_16077, by3_16074); })); const Value t16460r = invoke(t16459, NM(276), SITE(10551), t16460->a, uint32_t(t16460->n)); keep(t16460); t16460r; }); });
(void)({ const Value t16462 = c2_16035; invoke(t16462, NM(277), SITE(10552), nullptr, uint32_t(0)); });
(void)({ const Value t16463 = tipc_16063; set(c2_16035, NM(27), t16463, SITE(10553)); t16463; });
(void)({ const Value t16464 = c2_16035; invoke(t16464, NM(204), SITE(10554), nullptr, uint32_t(0)); });
if (near14_16049) {
{
(void)({ const Value t16465 = TX(998); set(c2_16035, NM(289), t16465, SITE(10555)); t16465; });
(void)({ const double t16466 = lw_16051; set(c2_16035, NM(290), Value(t16466), SITE(10556)); t16466; });
(void)({ const Value t16467 = c2_16035; invoke(t16467, NM(119), SITE(10557), nullptr, uint32_t(0)); });
for (Walk t16468(listed({Value(0.42), Value(0.12), Value((-0.16))})); t16468.next();) { Value v_16194 = t16468.now();
{
Value p_16195 = ({ double t16469 = (num(a2_16069) * 0.3); f1132(Value(t16469), Value((num(b_16070) * num(v_16194))), bx4_16067, ct_16076, st6_16077, by3_16074); }); Value r4_16196 = ({ double t16470 = ((-num(a2_16069)) * 0.3); f1132(Value(t16470), Value((num(b_16070) * (num(v_16194) - 0.12))), bx4_16067, ct_16076, st6_16077, by3_16074); }); Value z_16197 = ({ double t16471 = ((-num(a2_16069)) * 1.05); f1132(Value(t16471), Value((num(b_16070) * ((num(v_16194) * 0.25) - 0.02))), bx4_16067, ct_16076, st6_16077, by3_16074); });
(void)({ const Value t16472 = c2_16035; ({ Arr* t16473 = array(1); spread(t16473, p_16195); const Value t16473r = invoke(t16472, NM(326), SITE(10558), t16473->a, uint32_t(t16473->n)); keep(t16473); t16473r; }); });
(void)({ const Value t16474[] = {c2_16035, element(r4_16196, 0.0), element(r4_16196, 1.0), z_16197}; call(G.curveTo_2004, undefined, t16474, uint32_t(4)); });
}
}
(void)({ const Value t16475 = c2_16035; invoke(t16475, NM(291), SITE(10559), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16476 = c2_16035; invoke(t16476, NM(40), SITE(10560), nullptr, uint32_t(0)); });
(void)f1134(0.9, fine2_16048, al_16091, c2_16035, line10_16052, lw_16051);
}
}
(void)({ const Value t16477 = al_16091; set(c2_16035, NM(30), t16477, SITE(10561)); t16477; });
}
}
if (truthy(({ const Value t16478 = get(q2_16041, NM(1056), SITE(10562)); !truthy(t16478) ? t16478 : Value(near14_16049); }))) {
{
(void)({ const Value t16479 = TX(999); set(c2_16035, NM(27), t16479, SITE(10563)); t16479; });
(void)({ const Value t16480 = c2_16035; invoke(t16480, NM(119), SITE(10564), nullptr, uint32_t(0)); });
{ double i_16198 = 0.0;
for (; (i_16198 < 34.0); (i_16198 = (i_16198 + 1.0))) {
{
Value p_16199 = ({ double t16484 = (num(a2_16069) * ((-0.85) + (1.5 * num(({ const Value t16482[] = {Value(3.0), Value(i_16198)}; call(G.hash_268, undefined, t16482, uint32_t(2)); }))))); f1132(Value(t16484), Value((num(b_16070) * ((-0.7) + (1.4 * num(({ const Value t16483[] = {Value(4.0), Value(i_16198)}; call(G.hash_268, undefined, t16483, uint32_t(2)); })))))), bx4_16067, ct_16076, st6_16077, by3_16074); });
(void)({ const Value t16485 = c2_16035; ({ const Value t16486[] = {add(element(p_16199, 0.0), Value(0.007)), element(p_16199, 1.0)}; invoke(t16485, NM(326), SITE(10565), t16486, uint32_t(2)); }); });
(void)({ const Value t16487 = c2_16035; ({ const Value t16488[] = {element(p_16199, 0.0), element(p_16199, 1.0), Value(0.007), Value(0.0), Value(G.TAU17_1953)}; invoke(t16487, NM(275), SITE(10566), t16488, uint32_t(5)); }); });
}
} }
(void)({ const Value t16489 = c2_16035; invoke(t16489, NM(204), SITE(10567), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16491 = ({ const Value t16490 = get(q2_16041, NM(1057), SITE(10568)); truthy(t16490) ? t16490 : get(q2_16041, NM(1037), SITE(10569)); }); !truthy(t16491) ? t16491 : Value(near14_16049); }))) {
{
(void)({ const Value t16492 = TX(1000); set(c2_16035, NM(289), t16492, SITE(10570)); t16492; });
(void)({ const double t16493 = 0.008; set(c2_16035, NM(290), Value(t16493), SITE(10571)); t16493; });
(void)({ const Value t16494 = c2_16035; invoke(t16494, NM(119), SITE(10572), nullptr, uint32_t(0)); });
{ double i_16200 = 0.0;
for (; (i_16200 < 12.0); (i_16200 = (i_16200 + 1.0))) {
{
Value p_16201 = ({ double t16498 = (num(a2_16069) * ((-0.6) + (1.1 * num(({ const Value t16496[] = {Value(3.0), Value(i_16200)}; call(G.hash_268, undefined, t16496, uint32_t(2)); }))))); f1132(Value(t16498), Value((num(b_16070) * ((-0.3) + (0.8 * num(({ const Value t16497[] = {Value(4.0), Value(i_16200)}; call(G.hash_268, undefined, t16497, uint32_t(2)); })))))), bx4_16067, ct_16076, st6_16077, by3_16074); });
(void)({ const Value t16499 = c2_16035; ({ const Value t16500[] = {element(p_16201, 0.0), element(p_16201, 1.0)}; invoke(t16499, NM(326), SITE(10573), t16500, uint32_t(2)); }); });
(void)({ const Value t16501 = c2_16035; ({ const Value t16502[] = {Value((num(element(p_16201, 0.0)) - 0.02)), Value((num(element(p_16201, 1.0)) - 0.004))}; invoke(t16501, NM(276), SITE(10574), t16502, uint32_t(2)); }); });
}
} }
(void)({ const Value t16503 = c2_16035; invoke(t16503, NM(291), SITE(10575), nullptr, uint32_t(0)); });
}
}
Value hd_16116 = ha_16087;
(void)({ const Value t16504 = c2_16035; invoke(t16504, NM(35), SITE(10576), nullptr, uint32_t(0)); });
(void)({ const Value t16505 = c2_16035; ({ const Value t16506[] = {hx7_16085, hy2_16086}; invoke(t16505, NM(187), SITE(10577), t16506, uint32_t(2)); }); });
(void)({ const Value t16507 = c2_16035; ({ const Value t16508[] = {Value(turned3_16090), Value(1.0)}; invoke(t16507, NM(188), SITE(10578), t16508, uint32_t(2)); }); });
(void)({ const Value t16509 = c2_16035; ({ const Value t16510[] = {hd_16116}; invoke(t16509, NM(279), SITE(10579), t16510, uint32_t(1)); }); });
const Value t16511 = listOf(get(q2_16041, NM(1052), SITE(10580))); Value bl0_16117 = element(t16511, 0.0); Value bh_16118 = element(t16511, 1.0); Value bk_16119 = element(t16511, 2.0); Value bc_16120 = element(t16511, 3.0); Value bl_16121 = (truthy(chick_16043) ? Value((num(bl0_16117) * 1.4)) : bl0_16117); Value BC_16122 = (truthy(suit2_16057) ? ({ const Value t16512[] = {f1131(bc_16120, o_16040), TX(313), Value(0.1)}; call(G.blend3_1968, undefined, t16512, uint32_t(3)); }) : (truthy(chick_16043) ? TX(1001) : f1131(bc_16120, o_16040))); double X0_16123 = (hr_16112 * 0.72);
(void)({ const Value t16513 = c2_16035; invoke(t16513, NM(119), SITE(10581), nullptr, uint32_t(0)); });
if (equal(bk_16119, TX(1002))) {
{
(void)({ const Value t16514 = c2_16035; ({ const Value t16515[] = {Value(X0_16123), Value((num(bh_16118) * 0.7))}; invoke(t16514, NM(326), SITE(10582), t16515, uint32_t(2)); }); });
(void)({ const Value t16516 = c2_16035; ({ const Value t16517[] = {add(Value(X0_16123), bl_16121), Value(((-num(bh_16118)) * 0.15))}; invoke(t16516, NM(276), SITE(10583), t16517, uint32_t(2)); }); });
(void)({ const Value t16518 = c2_16035; ({ const Value t16519[] = {Value(X0_16123), Value(((-num(bh_16118)) * 0.7))}; invoke(t16518, NM(276), SITE(10584), t16519, uint32_t(2)); }); });
}
}
if (equal(bk_16119, TX(1003))) {
{
(void)({ const Value t16520 = c2_16035; ({ const Value t16521[] = {Value(X0_16123), Value((num(bh_16118) * 0.5))}; invoke(t16520, NM(326), SITE(10585), t16521, uint32_t(2)); }); });
(void)({ const Value t16522 = c2_16035; ({ const Value t16523[] = {Value((X0_16123 + (num(bl_16121) * 0.8))), Value((num(bh_16118) * 0.55)), add(Value(X0_16123), bl_16121), Value(((-num(bh_16118)) * 0.35))}; invoke(t16522, NM(327), SITE(10586), t16523, uint32_t(4)); }); });
(void)({ const Value t16524 = c2_16035; ({ const Value t16525[] = {Value((X0_16123 + (num(bl_16121) * 0.8))), Value(((-num(bh_16118)) * 0.4))}; invoke(t16524, NM(276), SITE(10587), t16525, uint32_t(2)); }); });
(void)({ const Value t16526 = c2_16035; ({ const Value t16527[] = {Value((X0_16123 + (num(bl_16121) * 0.7))), Value(((-num(bh_16118)) * 0.7))}; invoke(t16526, NM(276), SITE(10588), t16527, uint32_t(2)); }); });
(void)({ const Value t16528 = c2_16035; ({ const Value t16529[] = {Value(X0_16123), Value(((-num(bh_16118)) * 0.5))}; invoke(t16528, NM(276), SITE(10589), t16529, uint32_t(2)); }); });
}
}
if (equal(bk_16119, TX(937))) {
{
(void)({ const Value t16530 = c2_16035; ({ const Value t16531[] = {Value((X0_16123 * 0.8)), Value((num(bh_16118) * 0.75))}; invoke(t16530, NM(326), SITE(10590), t16531, uint32_t(2)); }); });
(void)({ const Value t16532 = c2_16035; ({ const Value t16533[] = {Value((X0_16123 + (num(bl_16121) * 1.1))), Value((num(bh_16118) * 0.8)), Value((X0_16123 + (num(bl_16121) * 0.85))), Value(((-num(bh_16118)) * 0.95))}; invoke(t16532, NM(327), SITE(10591), t16533, uint32_t(4)); }); });
(void)({ const Value t16534 = c2_16035; ({ const Value t16535[] = {Value((X0_16123 + (num(bl_16121) * 0.5))), Value(((-num(bh_16118)) * 0.3))}; invoke(t16534, NM(276), SITE(10592), t16535, uint32_t(2)); }); });
(void)({ const Value t16536 = c2_16035; ({ const Value t16537[] = {Value((X0_16123 * 0.8)), Value(((-num(bh_16118)) * 0.6))}; invoke(t16536, NM(276), SITE(10593), t16537, uint32_t(2)); }); });
}
}
if (equal(bk_16119, TX(1004))) {
{
(void)({ const Value t16538 = c2_16035; ({ const Value t16539[] = {Value(X0_16123), Value((num(bh_16118) * 0.6))}; invoke(t16538, NM(326), SITE(10594), t16539, uint32_t(2)); }); });
(void)({ const Value t16540 = c2_16035; ({ const Value t16541[] = {add(Value(X0_16123), bl_16121), Value(((-num(bh_16118)) * 0.3))}; invoke(t16540, NM(276), SITE(10595), t16541, uint32_t(2)); }); });
(void)({ const Value t16542 = c2_16035; ({ const Value t16543[] = {Value(X0_16123), Value(((-num(bh_16118)) * 0.6))}; invoke(t16542, NM(276), SITE(10596), t16543, uint32_t(2)); }); });
}
}
if (equal(bk_16119, TX(1005))) {
{
(void)({ const Value t16544 = c2_16035; ({ const Value t16545[] = {Value((X0_16123 * 0.9)), Value((num(bh_16118) * 0.7))}; invoke(t16544, NM(326), SITE(10597), t16545, uint32_t(2)); }); });
(void)({ const Value t16546 = c2_16035; ({ const Value t16547[] = {Value((X0_16123 + (num(bl_16121) * 0.7))), Value((num(bh_16118) * 0.8)), add(Value(X0_16123), bl_16121), Value(((-num(bl_16121)) * 0.42))}; invoke(t16546, NM(327), SITE(10598), t16547, uint32_t(4)); }); });
(void)({ const Value t16548 = c2_16035; ({ const Value t16549[] = {Value((X0_16123 + (num(bl_16121) * 0.5))), Value(((-num(bh_16118)) * 0.4)), Value((X0_16123 * 0.9)), Value(((-num(bh_16118)) * 0.7))}; invoke(t16548, NM(327), SITE(10599), t16549, uint32_t(4)); }); });
}
}
if (equal(bk_16119, TX(577))) {
{
(void)({ const Value t16550 = c2_16035; ({ const Value t16551[] = {Value((X0_16123 * 0.85)), Value((num(bh_16118) * 0.75))}; invoke(t16550, NM(326), SITE(10600), t16551, uint32_t(2)); }); });
(void)({ const Value t16552 = c2_16035; ({ const Value t16553[] = {Value((X0_16123 + (num(bl_16121) * 0.4))), Value(((-num(bh_16118)) * 0.05)), add(Value(X0_16123), bl_16121), Value((num(bh_16118) * 0.02))}; invoke(t16552, NM(327), SITE(10601), t16553, uint32_t(4)); }); });
(void)({ const Value t16554 = c2_16035; ({ const Value t16555[] = {Value((X0_16123 + (num(bl_16121) * 1.12))), Value(((-num(bh_16118)) * 0.4)), Value((X0_16123 + (num(bl_16121) * 0.9))), Value(((-num(bh_16118)) * 0.5))}; invoke(t16554, NM(327), SITE(10602), t16555, uint32_t(4)); }); });
(void)({ const Value t16556 = c2_16035; ({ const Value t16557[] = {Value((X0_16123 * 0.85)), Value(((-num(bh_16118)) * 0.65))}; invoke(t16556, NM(276), SITE(10603), t16557, uint32_t(2)); }); });
}
}
if (equal(bk_16119, TX(1006))) {
{
double d_16202 = (((-0.62) * (1.0 - num(fly3_16054))) - 0.18);
(void)({ const Value t16558 = c2_16035; ({ const Value t16559[] = {Value((d_16202 * (truthy(eat_16080) ? 0.3 : 1.0)))}; invoke(t16558, NM(279), SITE(10604), t16559, uint32_t(1)); }); });
(void)({ const Value t16560 = c2_16035; ({ const Value t16561[] = {Value((X0_16123 * 0.6)), Value((num(bh_16118) * 0.5))}; invoke(t16560, NM(326), SITE(10605), t16561, uint32_t(2)); }); });
(void)({ const Value t16562 = c2_16035; ({ const Value t16563[] = {add(Value(X0_16123), bl_16121), Value((num(bh_16118) * 0.1))}; invoke(t16562, NM(276), SITE(10606), t16563, uint32_t(2)); }); });
(void)({ const Value t16564 = c2_16035; ({ const Value t16565[] = {Value((X0_16123 + (num(bl_16121) * 1.02))), Value(((-num(bh_16118)) * 0.3))}; invoke(t16564, NM(276), SITE(10607), t16565, uint32_t(2)); }); });
(void)({ const Value t16566 = c2_16035; ({ const Value t16567[] = {Value((X0_16123 + (num(bl_16121) * 0.35))), Value(((-num(bh_16118)) * 1.5)), Value((X0_16123 * 0.4)), Value(((-num(bh_16118)) * 0.9))}; invoke(t16566, NM(327), SITE(10608), t16567, uint32_t(4)); }); });
}
}
(void)({ const Value t16568 = c2_16035; invoke(t16568, NM(277), SITE(10609), nullptr, uint32_t(0)); });
(void)f1134(1.7, fine2_16048, al_16091, c2_16035, line10_16052, lw_16051);
(void)({ const Value t16569 = BC_16122; set(c2_16035, NM(27), t16569, SITE(10610)); t16569; });
(void)({ const Value t16570 = c2_16035; invoke(t16570, NM(204), SITE(10611), nullptr, uint32_t(0)); });
if ((near14_16049 && !equal(bk_16119, TX(1002)))) {
{
(void)({ const Value t16571 = c2_16035; invoke(t16571, NM(119), SITE(10612), nullptr, uint32_t(0)); });
(void)({ const Value t16572 = c2_16035; ({ const Value t16573[] = {Value(X0_16123), Value(((-num(bh_16118)) * 0.05))}; invoke(t16572, NM(326), SITE(10613), t16573, uint32_t(2)); }); });
if (equal(bk_16119, TX(1005))) {
(void)({ const Value t16574 = c2_16035; ({ const Value t16575[] = {Value((X0_16123 + (num(bl_16121) * 0.6))), Value((num(bh_16118) * 0.15)), Value((X0_16123 + (num(bl_16121) * 0.95))), Value(((-num(bl_16121)) * 0.36))}; invoke(t16574, NM(327), SITE(10614), t16575, uint32_t(4)); }); });
} else {
(void)({ const Value t16576 = c2_16035; ({ const Value t16577[] = {Value((X0_16123 + (num(bl_16121) * 0.9))), Value(((-num(bh_16118)) * 0.2))}; invoke(t16576, NM(276), SITE(10615), t16577, uint32_t(2)); }); });
}
(void)({ const Value t16578 = TX(1007); set(c2_16035, NM(289), t16578, SITE(10616)); t16578; });
(void)({ const double t16579 = (lw_16051 * 0.9); set(c2_16035, NM(290), Value(t16579), SITE(10617)); t16579; });
(void)({ const Value t16580 = c2_16035; invoke(t16580, NM(291), SITE(10618), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_16119, TX(1003)) && near14_16049)) {
{
(void)({ const Value t16581 = c2_16035; invoke(t16581, NM(119), SITE(10619), nullptr, uint32_t(0)); });
(void)({ const Value t16582 = c2_16035; ({ const Value t16583[] = {Value((X0_16123 + (num(bl_16121) * 0.74))), Value(((-num(bh_16118)) * 0.4)), Value((num(bh_16118) * 0.22)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16582, NM(275), SITE(10620), t16583, uint32_t(5)); }); });
(void)({ const Value t16584 = f1131(TX(1008), o_16040); set(c2_16035, NM(27), t16584, SITE(10621)); t16584; });
(void)({ const Value t16585 = c2_16035; invoke(t16585, NM(204), SITE(10622), nullptr, uint32_t(0)); });
}
}
if (equal(bk_16119, TX(1006))) {
(void)({ const Value t16586 = c2_16035; ({ const Value t16587[] = {Value(({ double t16588 = (-(((-0.62) * (1.0 - num(fly3_16054))) - 0.18)); (t16588 * (truthy(eat_16080) ? 0.3 : 1.0)); }))}; invoke(t16586, NM(279), SITE(10623), t16587, uint32_t(1)); }); });
}
(void)({ const Value t16589 = c2_16035; invoke(t16589, NM(119), SITE(10624), nullptr, uint32_t(0)); });
(void)({ const Value t16590 = c2_16035; ({ const Value t16591[] = {Value(((-hr_16112) * 0.05)), Value(0.0), Value((hr_16112 * 1.06)), Value((hr_16112 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16590, NM(324), SITE(10625), t16591, uint32_t(7)); }); });
(void)({ const Value t16592 = headc_16064; set(c2_16035, NM(27), t16592, SITE(10626)); t16592; });
(void)({ const Value t16593 = c2_16035; invoke(t16593, NM(204), SITE(10627), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16594 = get(q2_16041, NM(169), SITE(10628)); !truthy(t16594) ? t16594 : Value(near14_16049); }))) {
{
(void)({ const Value t16595 = c2_16035; invoke(t16595, NM(119), SITE(10629), nullptr, uint32_t(0)); });
(void)({ const Value t16596 = c2_16035; ({ const Value t16597[] = {Value((hr_16112 * 0.35)), Value(((-hr_16112) * 0.05)), Value((hr_16112 * 0.5)), Value((hr_16112 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16596, NM(324), SITE(10630), t16597, uint32_t(7)); }); });
(void)({ const Value t16598 = f1131(TX(1009), o_16040); set(c2_16035, NM(27), t16598, SITE(10631)); t16598; });
(void)({ const Value t16599 = c2_16035; invoke(t16599, NM(204), SITE(10632), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_16041, NM(440), SITE(10633)))) {
{
(void)({ const Value t16600 = c2_16035; invoke(t16600, NM(119), SITE(10634), nullptr, uint32_t(0)); });
(void)({ const Value t16601 = c2_16035; ({ const Value t16602[] = {Value((hr_16112 * 0.25)), Value((hr_16112 * 0.5)), Value((hr_16112 * 0.75)), Value((hr_16112 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16601, NM(324), SITE(10635), t16602, uint32_t(7)); }); });
(void)({ const Value t16603 = f1131(get(q2_16041, NM(440), SITE(10636)), o_16040); set(c2_16035, NM(27), t16603, SITE(10637)); t16603; });
(void)({ const Value t16604 = c2_16035; invoke(t16604, NM(204), SITE(10638), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16606 = ({ const Value t16605 = get(q2_16041, NM(1046), SITE(10639)); !truthy(t16605) ? t16605 : Value(!truthy(chick_16043)); }); !truthy(t16606) ? t16606 : Value(fine2_16048); }))) {
{
bool rooster2_16203 = less(sexy_16056, Value(0.25), 0); double z_16204 = (rooster2_16203 ? 1.5 : 0.85);
(void)({ const Value t16607 = f1131(TX(1010), o_16040); set(c2_16035, NM(27), t16607, SITE(10640)); t16607; });
(void)({ const Value t16608 = c2_16035; invoke(t16608, NM(119), SITE(10641), nullptr, uint32_t(0)); });
for (Walk t16609(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t16609.next();) { const Value t16610 = listOf(t16609.now()); Value X_16205 = element(t16610, 0.0); Value Y_16206 = element(t16610, 1.0); Value r4_16207 = element(t16610, 2.0);
{
(void)({ const Value t16611 = c2_16035; ({ const Value t16612[] = {Value(({ double t16613 = (num(X_16205) * hr_16112); (t16613 + ((num(r4_16207) * hr_16112) * z_16204)); })), Value(((num(Y_16206) * hr_16112) * (0.9 + (z_16204 * 0.1))))}; invoke(t16611, NM(326), SITE(10642), t16612, uint32_t(2)); }); });
(void)({ const Value t16614 = c2_16035; ({ const Value t16615[] = {Value((num(X_16205) * hr_16112)), Value(((num(Y_16206) * hr_16112) * (0.9 + (z_16204 * 0.1)))), Value(((num(r4_16207) * hr_16112) * z_16204)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16614, NM(275), SITE(10643), t16615, uint32_t(5)); }); });
}
}
(void)({ const Value t16616 = c2_16035; ({ const Value t16617[] = {Value((hr_16112 * 0.85)), Value(((-hr_16112) * 0.85)), Value(((hr_16112 * 0.28) * z_16204)), Value(((hr_16112 * 0.45) * z_16204)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16616, NM(324), SITE(10644), t16617, uint32_t(7)); }); });
(void)({ const Value t16618 = c2_16035; invoke(t16618, NM(204), SITE(10645), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16619 = get(q2_16041, NM(1058), SITE(10646)); !truthy(t16619) ? t16619 : Value(fine2_16048); }))) {
{
(void)({ const Value t16620 = f1131(TX(1011), o_16040); set(c2_16035, NM(27), t16620, SITE(10647)); t16620; });
(void)({ const Value t16621 = c2_16035; invoke(t16621, NM(119), SITE(10648), nullptr, uint32_t(0)); });
(void)({ const Value t16622 = c2_16035; ({ const Value t16623[] = {Value((hr_16112 * 0.5)), Value(((-hr_16112) * 1.1)), Value((hr_16112 * 0.3)), Value((hr_16112 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16622, NM(324), SITE(10649), t16623, uint32_t(7)); }); });
(void)({ const Value t16624 = c2_16035; invoke(t16624, NM(204), SITE(10650), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16625 = get(q2_16041, NM(827), SITE(10651)); !truthy(t16625) ? t16625 : Value(fine2_16048); }))) {
{
(void)({ const Value t16626 = c2_16035; invoke(t16626, NM(119), SITE(10652), nullptr, uint32_t(0)); });
(void)({ const Value t16627 = c2_16035; ({ const Value t16628[] = {Value((hr_16112 * 0.3)), Value((hr_16112 * 0.85))}; invoke(t16627, NM(326), SITE(10653), t16628, uint32_t(2)); }); });
(void)({ const Value t16629 = c2_16035; ({ const Value t16630[] = {Value((-hr_16112)), Value((hr_16112 * 1.3)), Value(((-hr_16112) * 2.4)), Value((hr_16112 * (truthy(get(q2_16041, NM(1057), SITE(10654))) ? 1.3 : 0.35)))}; invoke(t16629, NM(327), SITE(10655), t16630, uint32_t(4)); }); });
(void)({ const Value t16631 = c2_16035; ({ const Value t16632[] = {Value(((-hr_16112) * 1.2)), Value((hr_16112 * 0.5)), Value(((-hr_16112) * 0.6)), Value((hr_16112 * 0.3))}; invoke(t16631, NM(327), SITE(10656), t16632, uint32_t(4)); }); });
(void)({ const Value t16633 = c2_16035; invoke(t16633, NM(277), SITE(10657), nullptr, uint32_t(0)); });
(void)({ const Value t16634 = (truthy(get(q2_16041, NM(1057), SITE(10658))) ? back6_16062 : tipc_16063); set(c2_16035, NM(27), t16634, SITE(10659)); t16634; });
(void)({ const Value t16635 = c2_16035; invoke(t16635, NM(204), SITE(10660), nullptr, uint32_t(0)); });
}
}
if (fine2_16048) {
{
double X_16208 = (hr_16112 * 0.32); double Y_16209 = (hr_16112 * 0.18); Value r4_16210 = ({ const Value t16636[] = {Value((hr_16112 * (truthy(chick_16043) ? 0.22 : 0.17))), Value((0.55 / m3_16042))}; call(G.max5_1957, undefined, t16636, uint32_t(2)); });
if (((Jmod(({ double t16637 = (num(T6_16047) * 0.31); (t16637 + (num(id_16046) * 0.211)); }), 1.0) < 0.025) && near14_16049)) {
{
(void)({ const Value t16638 = c2_16035; invoke(t16638, NM(119), SITE(10661), nullptr, uint32_t(0)); });
(void)({ const Value t16639 = c2_16035; ({ const Value t16640[] = {Value((X_16208 - num(r4_16210))), Value(Y_16209)}; invoke(t16639, NM(326), SITE(10662), t16640, uint32_t(2)); }); });
(void)({ const Value t16641 = c2_16035; ({ const Value t16642[] = {add(Value(X_16208), r4_16210), Value(Y_16209)}; invoke(t16641, NM(276), SITE(10663), t16642, uint32_t(2)); }); });
(void)({ const Value t16643 = out10_16066; set(c2_16035, NM(289), t16643, SITE(10664)); t16643; });
(void)({ const double t16644 = (num(r4_16210) * 0.6); set(c2_16035, NM(290), Value(t16644), SITE(10665)); t16644; });
(void)({ const Value t16645 = c2_16035; invoke(t16645, NM(291), SITE(10666), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_16050) {
{
(void)({ const Value t16646 = c2_16035; invoke(t16646, NM(119), SITE(10667), nullptr, uint32_t(0)); });
(void)({ const Value t16647 = c2_16035; ({ const Value t16648[] = {Value(X_16208), Value(Y_16209), Value((num(r4_16210) * 1.45)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16647, NM(275), SITE(10668), t16648, uint32_t(5)); }); });
(void)({ const Value t16650 = (truthy(({ const Value t16649 = get(q2_16041, NM(1059), SITE(10669)); truthy(t16649) ? t16649 : get(q2_16041, NM(640), SITE(10670)); })) ? f1131(TX(1012), o_16040) : TX(1013)); set(c2_16035, NM(27), t16650, SITE(10671)); t16650; });
(void)({ const Value t16651 = c2_16035; invoke(t16651, NM(204), SITE(10672), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16652 = c2_16035; invoke(t16652, NM(119), SITE(10673), nullptr, uint32_t(0)); });
(void)({ const Value t16653 = c2_16035; ({ const Value t16654[] = {Value(X_16208), Value(Y_16209), r4_16210, Value(0.0), Value(G.TAU17_1953)}; invoke(t16653, NM(275), SITE(10674), t16654, uint32_t(5)); }); });
(void)({ const Value t16655 = TX(1014); set(c2_16035, NM(27), t16655, SITE(10675)); t16655; });
(void)({ const Value t16656 = c2_16035; invoke(t16656, NM(204), SITE(10676), nullptr, uint32_t(0)); });
if (close3_16050) {
{
(void)({ const Value t16657 = c2_16035; invoke(t16657, NM(119), SITE(10677), nullptr, uint32_t(0)); });
(void)({ const Value t16658 = c2_16035; ({ const Value t16659[] = {Value((X_16208 + (num(r4_16210) * 0.35))), Value((Y_16209 + (num(r4_16210) * 0.35))), Value((num(r4_16210) * 0.32)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16658, NM(275), SITE(10678), t16659, uint32_t(5)); }); });
(void)({ const Value t16660 = TX(1015); set(c2_16035, NM(27), t16660, SITE(10679)); t16660; });
(void)({ const Value t16661 = c2_16035; invoke(t16661, NM(204), SITE(10680), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_16057)) {
{
Value r4_16211 = ({ const Value t16662[] = {Value((hr_16112 * 1.6)), Value((num(add(Value(X0_16123), bl_16121)) * 0.8))}; call(G.max5_1957, undefined, t16662, uint32_t(2)); });
(void)({ const Value t16663 = c2_16035; invoke(t16663, NM(119), SITE(10681), nullptr, uint32_t(0)); });
(void)({ const Value t16664 = c2_16035; ({ const Value t16665[] = {Value((num(bl_16121) * 0.3)), Value(0.0), r4_16211, Value(0.0), Value(G.TAU17_1953)}; invoke(t16664, NM(275), SITE(10682), t16665, uint32_t(5)); }); });
(void)({ const Value t16666 = TX(977); set(c2_16035, NM(27), t16666, SITE(10683)); t16666; });
(void)({ const Value t16667 = c2_16035; invoke(t16667, NM(204), SITE(10684), nullptr, uint32_t(0)); });
(void)({ const Value t16668 = TX(786); set(c2_16035, NM(289), t16668, SITE(10685)); t16668; });
(void)({ const Value t16670 = ({ const Value t16669[] = {Value(0.01), Value((0.8 / m3_16042))}; call(G.max5_1957, undefined, t16669, uint32_t(2)); }); set(c2_16035, NM(290), t16670, SITE(10686)); t16670; });
(void)({ const Value t16671 = c2_16035; invoke(t16671, NM(291), SITE(10687), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16672 = c2_16035; invoke(t16672, NM(40), SITE(10688), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16673 = suit2_16057; !truthy(t16673) ? t16673 : Value(!truthy(w_16053)); }))) {
{
Value p_16212 = ({ double t16674 = ((-num(a2_16069)) * 0.4); f1132(Value(t16674), Value((num(b_16070) * 0.9)), bx4_16067, ct_16076, st6_16077, by3_16074); }); Value r4_16213 = ({ double t16675 = (num(a2_16069) * 0.15); f1132(Value(t16675), Value((num(b_16070) * 1.0)), bx4_16067, ct_16076, st6_16077, by3_16074); });
(void)({ const Value t16676 = c2_16035; invoke(t16676, NM(119), SITE(10689), nullptr, uint32_t(0)); });
(void)({ const Value t16677 = c2_16035; ({ Arr* t16678 = array(1); spread(t16678, p_16212); const Value t16678r = invoke(t16677, NM(326), SITE(10690), t16678->a, uint32_t(t16678->n)); keep(t16678); t16678r; }); });
(void)({ const Value t16679 = c2_16035; ({ Arr* t16680 = array(1); spread(t16680, r4_16213); const Value t16680r = invoke(t16679, NM(276), SITE(10691), t16680->a, uint32_t(t16680->n)); keep(t16680); t16680r; }); });
(void)({ const Value t16681 = get(suit2_16057, NM(790), SITE(10692)); set(c2_16035, NM(289), t16681, SITE(10693)); t16681; });
(void)({ const double t16682 = ((0.05 * num(H7_16044)) + 0.01); set(c2_16035, NM(290), Value(t16682), SITE(10694)); t16682; });
(void)({ const Value t16683 = c2_16035; invoke(t16683, NM(291), SITE(10695), nullptr, uint32_t(0)); });
}
}
if (less(w_16053, Value(0.02), 1)) {
(void)f1136(false, L5_16100, rise_16103, S110_16106, a2_16069, flare_16073, ph1_16104, ph2_16105, w_16053, b_16070, F6_16108, q2_16041, S210_16107, c2_16035, near14_16049, back6_16062, fine2_16048, tipc_16063, lw_16051, al_16091, line10_16052, o_16040);
}
(void)({ const Value t16684 = c2_16035; invoke(t16684, NM(40), SITE(10696), nullptr, uint32_t(0)); });
return undefined;
}
// hands2 60638
Value f1152(double f3_16320, Box* c2_16245, Value paws_16273, Value K2_16252, Value hand7_16264) { Globals& G = *now_; 
(void)({ const Value t17309 = c2_16245->v; invoke(t17309, NM(119), SITE(10975), nullptr, uint32_t(0)); });
(void)({ Value t17310 = c2_16245->v; Value t17311 = element(element(paws_16273, f3_16320), 0.0); f1088(t17310, t17311, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t17312 = c2_16245->v; Value t17313 = element(element(paws_16273, f3_16320), 1.0); f1088(t17312, t17313, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t17314 = K2_16252; ({ const Value t17315[] = {(truthy(f3_16320) ? ({ const Value t17316[] = {hand7_16264, TX(915), Value(0.34)}; call(G.blend3_1968, undefined, t17316, uint32_t(3)); }) : hand7_16264)}; invoke(t17314, NM(204), SITE(10976), t17315, uint32_t(1)); }); });
return undefined;
}
// function 62182
Value w1220(const Call& c) { (void)c;     Value e_16814 = c[0]; Value g_16815 = c[1]; 
return Value(({ Value t18935 = element(g_16815, 0.0); (num(t18935) - num(element(e_16814, 0.0))); }));
}
// function 65221
static Sleeper g1525(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_17488 = c.fn->held_()[0]; Value S44_17873 = c[0]; 
Value l_17874 = ({ const Value t22806 = listed({Value(0.0), Value(1.0)}); ({ const Value t22807[] = {Value(function(w1526, "", 1, {S44_17873, KIMONO_17488}, 2))}; invoke(t22806, NM(16), SITE(14503), t22807, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22808 = S44_17873; ({ const Value t22809[] = {({ const Value t22810 = element(l_17874, 0.0); ({ const Value t22811[] = {add(get(S44_17873, NM(7), SITE(14504)), Value(0.5)), get(S44_17873, NM(522), SITE(14505))}; invoke(t22810, NM(1136), SITE(14506), t22811, uint32_t(2)); }); }), ({ const Value t22812 = element(l_17874, 1.0); ({ const Value t22813[] = {Value((num(get(S44_17873, NM(7), SITE(14507))) - 0.5)), get(S44_17873, NM(522), SITE(14508))}; invoke(t22812, NM(1136), SITE(14509), t22813, uint32_t(2)); }); })}; invoke(t22808, NM(292), SITE(14510), t22809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22814 = element(l_17874, 0.0); ({ const Value t22815[] = {TX(1075), Value(3.0)}; invoke(t22814, NM(1140), SITE(14511), t22815, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22816 = S44_17873; ({ const Value t22817[] = {({ const Value t22818 = element(l_17874, 0.0); ({ const Value t22819[] = {TX(1449), Value(4.0)}; invoke(t22818, NM(1140), SITE(14512), t22819, uint32_t(2)); }); }), ({ const Value t22820 = element(l_17874, 1.0); ({ const Value t22821[] = {TX(1417), Value(4.0)}; invoke(t22820, NM(1140), SITE(14513), t22821, uint32_t(2)); }); })}; invoke(t22816, NM(292), SITE(14514), t22817, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22822[] = {S44_17873, element(l_17874, 0.0), element(l_17874, 1.0), Value(8.0)}; call(G.chat_7562, undefined, t22822, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22823 = S44_17873; ({ const Value t22824[] = {({ const Value t22825 = element(l_17874, 0.0); ({ const Value t22826[] = {Value(1.0)}; invoke(t22825, NM(143), SITE(14515), t22826, uint32_t(1)); }); }), ({ const Value t22827 = element(l_17874, 1.0); ({ const Value t22828[] = {Value(1.0)}; invoke(t22827, NM(143), SITE(14516), t22828, uint32_t(1)); }); })}; invoke(t22823, NM(292), SITE(14517), t22824, uint32_t(2)); }); })});
co_return undefined;
}
Value w1525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65328
static Sleeper g1540(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17904 = c.fn->held_()[0]; Box* i_17906 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t22992 = S44_17904; ({ const Value t22993[] = {Value((num(i_17906->v) * 0.5))}; invoke(t22992, NM(859), SITE(14618), t22993, uint32_t(1)); }); })});
Value a2_17907 = ({ const Value t22994 = S44_17904; ({ const Value t22995[] = {TX(1135), TX(78), get(G.Z_2175, NM(784), SITE(14619))}; invoke(t22994, NM(1138), SITE(14620), t22995, uint32_t(3)); }); });
(void)({ const Value t22997 = ({ const Value t22996 = TX(286); set(a2_17907, NM(361), t22996, SITE(14621)); t22996; }); set(a2_17907, NM(698), t22997, SITE(14622)); t22997; });
if (equal(i_17906->v, Value(0.0))) {
(void)({ const Value t22998 = S44_17904; ({ const Value t22999[] = {TX(1444), Value((-14.0)), a2_17907}; invoke(t22998, NM(1122), SITE(14623), t22999, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t23000 = a2_17907; ({ const Value t23001[] = {({ Value t23007 = get(a2_17907, NM(7), SITE(14624)); add(t23007, Value(({ Value t23006 = ({ const Value t23002 = S44_17904; ({ const Value t23003[] = {Value((-1.0)), Value(1.0)}; invoke(t23002, NM(1137), SITE(14625), t23003, uint32_t(2)); }); }); (num(t23006) * num(({ const Value t23004 = S44_17904; ({ const Value t23005[] = {Value(3.0), Value(5.0)}; invoke(t23004, NM(126), SITE(14626), t23005, uint32_t(2)); }); }))); }))); }), get(G.Z_2175, NM(784), SITE(14627)), made(SHAPE(305), {Value(true), Value(true)})}; invoke(t23000, NM(1136), SITE(14628), t23001, uint32_t(3)); }); })});
(void)({ const double t23008 = 0.0; set(a2_17907, NM(698), Value(t23008), SITE(14629)); t23008; });
(void)(co_await Each{({ const Value t23009 = a2_17907; ({ const Value t23010[] = {TX(117), ({ const Value t23011 = S44_17904; ({ const Value t23012[] = {Value(5.0), Value(9.0)}; invoke(t23011, NM(126), SITE(14630), t23012, uint32_t(2)); }); })}; invoke(t23009, NM(1140), SITE(14631), t23010, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23013 = a2_17907; ({ const Value t23014[] = {TX(1187), Value(6.0), made(SHAPE(182), {TX(636)})}; invoke(t23013, NM(1140), SITE(14632), t23014, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23015 = a2_17907; invoke(t23015, NM(143), SITE(14633), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1540(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1540(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65771
Value w1598(const Call& c) { (void)c;     Value r4_18041 = c[0]; 
return Value(({ const bool t24054 = true; set(r4_18041, NM(1144), Value(t24054), SITE(15327)); t24054; }));
}
// function 66446
static Sleeper g1667(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18181 = c.fn->held_()[0]; const Value i_18193 = c.fn->held_()[1]; const Value m3_18192 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t25429 = S44_18181; ({ const Value t25430[] = {Value((num(i_18193) * 0.15))}; invoke(t25429, NM(859), SITE(16307), t25430, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25431 = m3_18192; ({ const Value t25432[] = {add(element(get(S44_18181, NM(545), SITE(16308)), 1.0), Value(3.0)), get(m3_18192, NM(522), SITE(16309)), made(SHAPE(271), {Value(4.4)})}; invoke(t25431, NM(1136), SITE(16310), t25432, uint32_t(3)); }); })});
(void)({ const bool t25433 = true; set(m3_18192, NM(1144), Value(t25433), SITE(16311)); t25433; });
co_return undefined;
}
Value w1667(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1667(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66482
static Sleeper g1673(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18201 = c[0]; 
Value b_18202 = ({ const Value t25481 = S44_18201; ({ const Value t25482[] = {TX(1563), null, made(SHAPE(331), {Value((num(element(get(S44_18201, NM(545), SITE(16341)), 0.0)) - 3.0)), get(S44_18201, NM(522), SITE(16342)), Value(3.0)})}; invoke(t25481, NM(1139), SITE(16343), t25482, uint32_t(3)); }); }); Value k_18203 = ({ const Value t25483 = S44_18201; ({ const Value t25484[] = {TX(1403), TX(13)}; invoke(t25483, NM(1138), SITE(16344), t25484, uint32_t(2)); }); });
(void)({ const Value t25485 = k_18203; const Value t25487 = get(t25485, NM(7), SITE(16345)); const double t25488 = (num(t25487) - 5.0); set(t25485, NM(7), Value(t25488), SITE(16346)); t25488; });
(void)({ const Value t25489 = TX(1393); set(k_18203, NM(84), t25489, SITE(16347)); t25489; });
(void)({ const Value t25490 = S44_18201; ({ const Value t25491[] = {TX(910), Value((-12.0)), b_18202}; invoke(t25490, NM(1122), SITE(16348), t25491, uint32_t(3)); }); });
(void)({ const Value t25492 = S44_18201; ({ const Value t25493[] = {({ const Value t25494 = k_18203; ({ const Value t25495[] = {Value((num(get(S44_18201, NM(7), SITE(16349))) - 3.0)), get(S44_18201, NM(522), SITE(16350)), made(SHAPE(282), {Value(true)})}; invoke(t25494, NM(1136), SITE(16351), t25495, uint32_t(3)); }); })}; invoke(t25492, NM(453), SITE(16352), t25493, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25496 = b_18202; ({ const Value t25497[] = {get(S44_18201, NM(7), SITE(16353)), get(S44_18201, NM(522), SITE(16354)), made(SHAPE(271), {Value(1.6)})}; invoke(t25496, NM(1136), SITE(16355), t25497, uint32_t(3)); }); })});
(void)({ const double t25498 = 1.0; set(b_18202, NM(1006), Value(t25498), SITE(16356)); t25498; });
Value a2_18204 = ({ const Value t25499 = S44_18201; ({ const Value t25500[] = {TX(1367), TX(9)}; invoke(t25499, NM(1138), SITE(16357), t25500, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25501 = a2_18204; ({ const Value t25502[] = {add(get(S44_18201, NM(7), SITE(16358)), Value(3.0)), get(S44_18201, NM(522), SITE(16359))}; invoke(t25501, NM(1136), SITE(16360), t25502, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25503 = a2_18204; ({ const Value t25504[] = {TX(1386), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t25503, NM(1140), SITE(16361), t25504, uint32_t(3)); }); })});
(void)({ const double t25505 = 0.0; set(b_18202, NM(1006), Value(t25505), SITE(16362)); t25505; });
Value p_18205 = ({ const Value t25506 = S44_18201; ({ const Value t25507[] = {TX(42), Value((num(get(b_18202, NM(7), SITE(16363))) - 1.2)), get(S44_18201, NM(522), SITE(16364)), Value(200.0), made(SHAPE(287), {Value(2.6)})}; invoke(t25506, NM(1149), SITE(16365), t25507, uint32_t(5)); }); });
(void)({ p_18205; undefined; });
(void)({ const Value t25508 = S44_18201; ({ const Value t25509[] = {TX(1416), Value((-14.0)), k_18203}; invoke(t25508, NM(1122), SITE(16366), t25509, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25510 = S44_18201; ({ const Value t25511[] = {({ const Value t25512 = a2_18204; ({ const Value t25513[] = {TX(1383), Value(3.0)}; invoke(t25512, NM(1140), SITE(16367), t25513, uint32_t(2)); }); }), ({ const Value t25514 = k_18203; ({ const Value t25515[] = {TX(1241), Value(3.0)}; invoke(t25514, NM(1140), SITE(16368), t25515, uint32_t(2)); }); })}; invoke(t25510, NM(292), SITE(16369), t25511, uint32_t(2)); }); })});
(void)({ const Value t25516 = S44_18201; ({ const Value t25517[] = {({ const Value t25518 = a2_18204; ({ const Value t25519[] = {Value(1.0)}; invoke(t25518, NM(143), SITE(16370), t25519, uint32_t(1)); }); })}; invoke(t25516, NM(453), SITE(16371), t25517, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25520 = S44_18201; ({ const Value t25521[] = {({ const Value t25522 = Value(function(w1674, "", 0, {b_18202, S44_18201}, 0)); call(t25522, undefined, nullptr, uint32_t(0)); }), ({ const Value t25523 = Value(function(w1675, "", 0, {S44_18201, k_18203}, 0)); call(t25523, undefined, nullptr, uint32_t(0)); })}; invoke(t25520, NM(292), SITE(16372), t25521, uint32_t(2)); }); })});
co_return undefined;
}
Value w1673(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1673(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66787
static Sleeper g1704(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18291 = c[0]; 
Value n3_18292 = ({ const Value t26015 = S44_18291; ({ const Value t26016[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t26015, NM(1137), SITE(16654), t26016, uint32_t(3)); }); }); Value l_18293 = ({ const Value t26017 = global(NM(122), SITE(16655)); ({ const Value t26018[] = {made(SHAPE(6), {n3_18292}), Value(function(w1705, "", 2, {S44_18291}, 2))}; invoke(t26017, NM(123), SITE(16656), t26018, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26019 = S44_18291; ({ Arr* t26020 = array(1); spread(t26020, ({ const Value t26021 = l_18293; ({ const Value t26022[] = {Value(function(w1706, "", 2, {l_18293, S44_18291}, 2))}; invoke(t26021, NM(16), SITE(16657), t26022, uint32_t(1)); }); })); const Value t26020r = invoke(t26019, NM(292), SITE(16658), t26020->a, uint32_t(t26020->n)); keep(t26020); t26020r; }); })});
co_return undefined;
}
Value w1704(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1704(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66998
Value w1738(const Call& c) { (void)c;   const Value b_18371 = c.fn->held_()[0];  Value a2_18377 = c[0]; Value i_18378 = c[1]; 
(void)({ Value t26548 = element(b_18371, i_18378); ({ const Value t26547 = ({ Value t26546 = get(a2_18377, NM(7), SITE(16986)); add(t26546, Value((num(get(a2_18377, NM(370), SITE(16987))) * 0.5))); }); set(t26548, NM(7), t26547, SITE(16988)); t26547; }); });
(void)({ Value t26550 = element(b_18371, i_18378); ({ const Value t26549 = get(a2_18377, NM(370), SITE(16989)); set(t26550, NM(370), t26549, SITE(16990)); t26549; }); });
return undefined;
}
// function 69498
Value w1907(const Call& c) { (void)c;   const Value S44_18890 = c.fn->held_()[0];  Value a2_18898 = c[0]; 
return ({ const Value t29719 = a2_18898; ({ const Value t29720[] = {({ const Value t29721 = S44_18890; ({ const Value t29722[] = {TX(1241), TX(636), TX(635)}; invoke(t29721, NM(1137), SITE(19065), t29722, uint32_t(3)); }); }), Value(5.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t29719, NM(1140), SITE(19066), t29720, uint32_t(3)); }); });
}
// function 73022
Value w1974(const Call& c) { Globals& G = *now_; (void)c;     Value p_19386 = c[0]; 
return ({ const Value t30985[] = {p_19386, Value(71.0)}; call(G.perlin_2282, undefined, t30985, uint32_t(2)); });
}
// starSide 78778
Value f2063(Value p_20584, Value s2_20585) { Globals& G = *now_; if (missing(s2_20585)) s2_20585 = Value(object()); 
Value hot3_20586 = ({ const Value t33111 = get(s2_20585, NM(585), SITE(21376)); truthy(t33111) ? t33111 : Value(0.0); });
(void)({ const Value t33112 = p_20584; ({ const Value t33113[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1885), G.INK5_2494, Value(0.06)}; invoke(t33112, NM(61), SITE(21377), t33113, uint32_t(7)); }); });
(void)({ const Value t33114 = p_20584; ({ const Value t33115[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1842), G.INK5_2494, Value(0.02)}; invoke(t33114, NM(61), SITE(21378), t33115, uint32_t(7)); }); });
(void)({ const Value t33116 = p_20584; ({ const Value t33117[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1876), Value(0.075)}; invoke(t33116, NM(496), SITE(21379), t33117, uint32_t(3)); }); });
for (Walk t33118(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t33118.next();) { Value a2_20601 = t33118.now();
if ((less(a2_20601, Value(8.0), 0) || equal(a2_20601, Value(8.0)))) {
(void)f2064(((num(a2_20601) * num(G.TAU30_2493)) / 9.0), p_20584, hot3_20586, s2_20585);
}
}
for (Walk t33119(listed({Value(4.0), Value(3.0)})); t33119.next();) { Value a2_20602 = t33119.now();
(void)f2064(((num(a2_20602) * num(G.TAU30_2493)) / 9.0), p_20584, hot3_20586, s2_20585);
}
for (Walk t33120(listed({Value(2.0)})); t33120.next();) { Value a2_20603 = t33120.now();
(void)f2064(((num(a2_20603) * num(G.TAU30_2493)) / 9.0), p_20584, hot3_20586, s2_20585);
}
(void)({ const Value t33121 = p_20584; ({ const Value t33122[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t33123 = p_20584; ({ const Value t33124[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1869)}), listed({Value(0.6), TX(1863)}), listed({Value(1.0), TX(1832)})}; invoke(t33123, NM(127), SITE(21380), t33124, uint32_t(7)); }); })}; invoke(t33121, NM(124), SITE(21381), t33122, uint32_t(2)); }); });
(void)({ const Value t33125 = p_20584; ({ const Value t33126[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK5_2494, Value(0.006)}; invoke(t33125, NM(117), SITE(21382), t33126, uint32_t(3)); }); });
(void)({ const Value t33127 = p_20584; ({ const Value t33128[] = {Value(0.46), Value(0.0), Value(function(w2066, "", 1, {}, 2)), Value((-0.12))}; invoke(t33127, NM(638), SITE(21383), t33128, uint32_t(4)); }); });
if (!equal(get(s2_20585, NM(1399), SITE(21384)), Value(0.0))) {
{
(void)({ const Value t33129 = p_20584; ({ const Value t33130[] = {Value((-0.02)), Value((-0.54)), Value(function(w2067, "", 1, {hot3_20586}, 2))}; invoke(t33129, NM(638), SITE(21385), t33130, uint32_t(3)); }); });
if (less(hot3_20586, Value(0.5), 0)) {
(void)({ const Value t33131 = p_20584; ({ const Value t33132[] = {Value(0.1), Value((-0.4)), Value(function(w2068, "", 1, {}, 2)), Value((-0.75))}; invoke(t33131, NM(638), SITE(21386), t33132, uint32_t(4)); }); });
} else {
(void)({ const Value t33133 = p_20584; ({ const Value t33134[] = {Value(0.1), Value((-0.4)), Value(function(w2069, "", 1, {}, 2)), Value(0.0)}; invoke(t33133, NM(638), SITE(21387), t33134, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2063(const Call& c) { (void)c;  return Value(f2063(c[0], c[1])); }
// leafOf 79163
Value f2079(Value kind3_20674, Value doy_20675) { Globals& G = *now_; 
if (equal(kind3_20674, TX(1949))) {
{
double full_20676 = ({ Value t33351 = ({ const Value t33349[] = {doy_20675, Value(112.0), Value(136.0)}; call(G.ease_267, undefined, t33349, uint32_t(3)); }); (num(t33351) * (1.0 - num(({ const Value t33350[] = {doy_20675, Value(300.0), Value(322.0)}; call(G.ease_267, undefined, t33350, uint32_t(3)); })))); }); double bloom4_20677 = ({ Value t33354 = ({ const Value t33352[] = {doy_20675, Value(112.0), Value(120.0)}; call(G.ease_267, undefined, t33352, uint32_t(3)); }); (num(t33354) * (1.0 - num(({ const Value t33353[] = {doy_20675, Value(132.0), Value(142.0)}; call(G.ease_267, undefined, t33353, uint32_t(3)); })))); }); Value fall3_20678 = ({ const Value t33355[] = {doy_20675, Value(282.0), Value(304.0)}; call(G.ease_267, undefined, t33355, uint32_t(3)); });
return made(SHAPE(408), {({ const Value t33356[] = {({ const Value t33357[] = {({ const Value t33358[] = {listed({Value(116.0), Value(102.0), Value(84.0)}), listed({Value(92.0), Value(120.0), Value(58.0)}), Value(full_20676)}; call(G.mixc2_2529, undefined, t33358, uint32_t(3)); }), listed({Value(176.0), Value(146.0), Value(68.0)}), Value((num(fall3_20678) * full_20676))}; call(G.mixc2_2529, undefined, t33357, uint32_t(3)); }), listed({Value(250.0), Value(228.0), Value(232.0)}), Value((bloom4_20677 * 0.94))}; call(G.mixc2_2529, undefined, t33356, uint32_t(3)); }), Value(Jmax(full_20676, bloom4_20677)), Value(1.0)});
}
}
if (equal(kind3_20674, TX(1950))) {
{
Value up6_20679 = ({ const Value t33359[] = {doy_20675, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t33359, uint32_t(3)); }); double on14_20680 = (num(up6_20679) * (1.0 - num(({ const Value t33360[] = {doy_20675, Value(244.0), Value(252.0)}; call(G.ease_267, undefined, t33360, uint32_t(3)); }))));
return made(SHAPE(408), {listed({Value(106.0), Value(136.0), Value(60.0)}), Value(on14_20680), up6_20679});
}
}
if (equal(kind3_20674, TX(1948))) {
{
Value gold2_20681 = ({ const Value t33361[] = {doy_20675, Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t33361, uint32_t(3)); }); double bare6_20682 = ({ Value t33364 = ({ const Value t33362[] = {doy_20675, Value(148.0), Value(176.0)}; call(G.ease_267, undefined, t33362, uint32_t(3)); }); (num(t33364) * (1.0 - num(({ const Value t33363[] = {doy_20675, Value(244.0), Value(272.0)}; call(G.ease_267, undefined, t33363, uint32_t(3)); })))); });
return made(SHAPE(408), {({ const Value t33365[] = {listed({Value(98.0), Value(126.0), Value(62.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value((num(gold2_20681) * (1.0 - num(({ const Value t33366[] = {doy_20675, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t33366, uint32_t(3)); })))))}; call(G.mixc2_2529, undefined, t33365, uint32_t(3)); }), Value((1.0 - bare6_20682)), Value(1.0)});
}
}
if (equal(kind3_20674, TX(1951))) {
return made(SHAPE(409), {listed({Value(70.0), Value(98.0), Value(54.0)}), Value(1.0), Value(1.0), Value(((less(doy_20675, Value(300.0), 1) || less(doy_20675, Value(40.0), 0)) ? 1.0 : (less(doy_20675, Value(150.0), 0) ? 0.6 : 0.0)))});
}
return made(SHAPE(408), {({ const Value t33367[] = {listed({Value(124.0), Value(148.0), Value(80.0)}), listed({Value(150.0), Value(148.0), Value(88.0)}), Value((0.5 * ({ double t33370 = (1.0 - num(({ const Value t33368[] = {doy_20675, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t33368, uint32_t(3)); }))); Jmax(t33370, num(({ const Value t33369[] = {doy_20675, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t33369, uint32_t(3)); }))); })))}; call(G.mixc2_2529, undefined, t33367, uint32_t(3)); }), Value(1.0), ({ const Value t33371[] = {Value(0.45), Value(1.0), Value(({ double t33374 = (1.0 - num(({ const Value t33372[] = {doy_20675, Value(30.0), Value(60.0)}; call(G.ease_267, undefined, t33372, uint32_t(3)); }))); Jmax(t33374, num(({ const Value t33373[] = {doy_20675, Value(80.0), Value(190.0)}; call(G.ease_267, undefined, t33373, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t33371, uint32_t(3)); })});
}
// put7 80041
Value f2137(Value x_21125, Value o_21126, Value PY_21099, Value H7_21107) { Globals& G = *now_; 
return ({ const Value t34240[] = {({ const Value t34241[] = {x_21125}; call(H7_21107, undefined, t34241, uint32_t(1)); }), add(Value(G.OURS_289), o_21126)}; call(PY_21099, undefined, t34240, uint32_t(2)); });
}
// function 81041
Value w2259(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21693 = c.fn->held_()[0];  Value o_21903 = c[0]; 
return ({ const Value t35549[] = {({ const Value t35550 = L5_21693; ({ const Value t35551[] = {o_21903}; invoke(t35550, NM(193), SITE(22658), t35551, uint32_t(1)); }); }), ({ const Value t35552[] = {({ const Value t35553 = L5_21693; ({ const Value t35554[] = {o_21903}; invoke(t35553, NM(66), SITE(22659), t35554, uint32_t(1)); }); }), get(L5_21693, NM(349), SITE(22660)), Value(0.34)}; call(G.mixc3_2579, undefined, t35552, uint32_t(3)); }), Value((0.85 * num(get(L5_21693, NM(1447), SITE(22661)))))}; call(G.mixc3_2579, undefined, t35549, uint32_t(3)); });
}
// toned2 82796
Value f2299(Value q2_22658) { 
return ({ const Value t37830 = q2_22658; ({ const Value t37831[] = {Value(function(w2300, "", 2, {q2_22658}, 2))}; invoke(t37830, NM(16), SITE(24251), t37831, uint32_t(1)); }); });
}
// forest 83619
Value w2347(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22189 = c.fn->held_()[0]; Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* Y_22355 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* B14_22356 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* SP_22290 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* snowy7_22277 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22190 = c.fn->held_()[21]; Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value n3_23009 = c[0]; Value z_23010 = c[1]; Value i0_23011 = c[2]; Value N8_23012 = c[3]; Value x02_23013 = c[4]; const Value t38496 = listOf(c[5]); Value lo_23014 = element(t38496, 0.0); Value hi_23015 = element(t38496, 1.0); Value col_23016 = element(t38496, 2.0); 
bool any2_23017 = false;
double full_23018 = (less(hi_23015, Value(2400.0), 1) ? 0.74 : 1.0); Value T7_23019 = get(G.WOOD4_2645, NM(807), SITE(24597)); Value U2_23020 = get(G.WOOD4_2645, NM(861), SITE(24598)); Value sd_23021 = get(world_22189, NM(516), SITE(24599)); Value kz_23022 = ({ const Value t38497[] = {Value(((num(f3_22208->v) / num(add(z_23010, dz_22200->v))) * 9.0)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t38497, uint32_t(3)); }); double M8_23023 = 12.0; double dz__23024 = ((G.STEP8_2649 * num(z_23010)) / num(f3_22208->v)); Value keep5_23025 = ({ const Value t38499 = land3_22205->v; Value t38498 = get(t38499, NM(1540), SITE(24600)); if (!truthy(t38498)) { t38498 = construct(global(NM(653), SITE(24602)), nullptr, uint32_t(0)); set(t38499, NM(1540), t38498, SITE(24601)); } t38498; });
Value P16_23026 = ({ const Value t38500 = keep5_23025; ({ const Value t38501[] = {z_23010}; invoke(t38500, NM(75), SITE(24603), t38501, uint32_t(1)); }); });
if (!truthy(P16_23026)) {
(void)({ const Value t38502 = keep5_23025; ({ const Value t38503[] = {z_23010, (P16_23026 = made(SHAPE(464), {Value(0.0), ({ const Value t38504[] = {Value(1024.0)}; construct(global(NM(1411), SITE(24604)), t38504, uint32_t(1)); }), ({ const Value t38505[] = {Value((1024.0 * M8_23023))}; construct(global(NM(205), SITE(24605)), t38505, uint32_t(1)); })}))}; invoke(t38502, NM(76), SITE(24606), t38503, uint32_t(2)); }); });
}
if (!equal(get(P16_23026, NM(4), SITE(24607)), Value(dz__23024))) {
{
(void)({ const double t38506 = dz__23024; set(P16_23026, NM(4), Value(t38506), SITE(24608)); t38506; });
(void)({ const Value t38507 = get(P16_23026, NM(779), SITE(24609)); ({ const Value t38508[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38507, NM(204), SITE(24610), t38508, uint32_t(1)); }); });
}
}
Value V6_23027 = get(P16_23026, NM(296), SITE(24611)); bool closed2_23028 = (less(get(element(RG_22201->v, ra_22240->v), NM(1115), SITE(24612)), Value(0.9), 1) && less(get(element(RG_22201->v, rb_22241->v), NM(1115), SITE(24613)), Value(0.9), 1));
(void)(N8_23012 = Value(Jmin(num(N8_23012), 700.0)));
{ double i_23029 = 0.0;
for (; ({ double t38510 = i_23029; less(Value(t38510), N8_23012, 0); }); (i_23029 = (i_23029 + 1.0))) {
{
Value j_23030 = add(i0_23011, Value(i_23029)); double at19_23031 = double(i32(num(j_23030)) & i32(1023.0)); double e_23032 = (at19_23031 * M8_23023);
if (!equal(element(get(P16_23026, NM(779), SITE(24614)), at19_23031), j_23030)) {
{
(void)({ const Value t38511 = j_23030; put(get(P16_23026, NM(779), SITE(24615)), Value(at19_23031), t38511); t38511; });
Value g_23035 = ({ const Value t38512[] = {sd_23021, add(Value(770.0), n3_23009), Value((num(j_23030) / 23.0))}; call(G.noise_269, undefined, t38512, uint32_t(3)); });
(void)({ const double t38516 = ({ double t38515 = (110.0 * num(({ const Value t38513[] = {sd_23021, add(Value(760.0), n3_23009), Value((num(j_23030) / 9.0))}; call(G.noise_269, undefined, t38513, uint32_t(3)); }))); (t38515 + (34.0 * (num(({ const Value t38514[] = {sd_23021, Value(772.0), j_23030, n3_23009}; call(G.hash_268, undefined, t38514, uint32_t(4)); })) - 0.5))); }); put(V6_23027, Value(e_23032), Value(t38516)); t38516; });
(void)({ const double t38520 = ({ double t38519 = (46.0 * num(({ const Value t38517[] = {sd_23021, add(Value(774.0), n3_23009), Value((num(j_23030) / 5.3))}; call(G.noise_269, undefined, t38517, uint32_t(3)); }))); (t38519 + (22.0 * (num(({ const Value t38518[] = {sd_23021, Value(775.0), j_23030, n3_23009}; call(G.hash_268, undefined, t38518, uint32_t(4)); })) - 0.5))); }); put(V6_23027, Value((e_23032 + 1.0)), Value(t38520)); t38520; });
(void)({ const Value t38522 = ({ Value t38521 = add(f2354((num(j_23030) * dz__23024), world_22189), Value(14.0)); add(t38521, Value((60.0 * num(g_23035)))); }); put(V6_23027, Value((e_23032 + 2.0)), t38522); t38522; });
(void)({ const Value t38528 = ({ const Value t38523[] = {Value(({ double t38527 = (0.34 * num(({ const Value t38524[] = {g_23035, Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t38524, uint32_t(3)); }))); (t38527 + (0.55 * num(({ const Value t38525[] = {({ const Value t38526[] = {sd_23021, add(Value(768.0), n3_23009), Value((num(j_23030) / 62.0))}; call(G.noise_269, undefined, t38526, uint32_t(3)); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t38525, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t38523, uint32_t(1)); }); put(V6_23027, Value((e_23032 + 3.0)), t38528); t38528; });
(void)({ const double t38532 = ({ double t38531 = (0.13 * num(({ const Value t38529[] = {sd_23021, Value(767.0), Value((num(j_23030) / 5.3)), n3_23009}; call(G.noise_269, undefined, t38529, uint32_t(4)); }))); (t38531 + (0.1 * (num(({ const Value t38530[] = {sd_23021, Value(766.0), j_23030, n3_23009}; call(G.hash_268, undefined, t38530, uint32_t(4)); })) - 0.5))); }); put(V6_23027, Value((e_23032 + 4.0)), Value(t38532)); t38532; });
(void)({ const double t38534 = (0.3 + (0.4 * num(({ const Value t38533[] = {sd_23021, Value(777.0), j_23030, n3_23009}; call(G.hash_268, undefined, t38533, uint32_t(4)); })))); put(V6_23027, Value((e_23032 + 5.0)), Value(t38534)); t38534; });
(void)({ const Value t38538 = ({ const Value t38535 = Value(function(w2348, "", 1, {}, 2)); ({ const Value t38536[] = {({ const Value t38537[] = {sd_23021, Value(776.0), j_23030, n3_23009}; call(G.hash_268, undefined, t38537, uint32_t(4)); })}; call(t38535, undefined, t38536, uint32_t(1)); }); }); put(V6_23027, Value((e_23032 + 6.0)), t38538); t38538; });
(void)({ const double t38540 = (0.7 * num(({ const Value t38539[] = {sd_23021, Value(778.0), j_23030, n3_23009}; call(G.hash_268, undefined, t38539, uint32_t(4)); }))); put(V6_23027, Value((e_23032 + 7.0)), Value(t38540)); t38540; });
(void)({ const double t38542 = (0.8 + (1.6 * num(({ const Value t38541[] = {sd_23021, Value(764.0), j_23030, n3_23009}; call(G.hash_268, undefined, t38541, uint32_t(4)); })))); put(V6_23027, Value((e_23032 + 8.0)), Value(t38542)); t38542; });
(void)({ const Value t38544 = ({ const Value t38543[] = {sd_23021, Value(763.0), j_23030, n3_23009}; call(G.hash_268, undefined, t38543, uint32_t(4)); }); put(V6_23027, Value((e_23032 + 9.0)), t38544); t38544; });
(void)({ const Value t38546 = ({ const Value t38545[] = {sd_23021, Value(762.0), j_23030, n3_23009}; call(G.hash_268, undefined, t38545, uint32_t(4)); }); put(V6_23027, Value((e_23032 + 10.0)), t38546); t38546; });
(void)({ const Value t38548 = ({ const Value t38547[] = {sd_23021, Value(761.0), j_23030, n3_23009}; call(G.hash_268, undefined, t38547, uint32_t(4)); }); put(V6_23027, Value((e_23032 + 11.0)), t38548); t38548; });
}
}
(void)({ double t38552 = i_23029; ({ const double t38551 = ({ Value t38550 = element(Y_22355->v, i_23029); Jmax(num(t38550), ({ double t38549 = f2593(add(hi_23015, element(V6_23027, e_23032)), z_23010, yh_22220, H0_22217, f3_22208, dz_22200); Jmin(t38549, num(element(B14_22356->v, i_23029))); })); }); put(T7_23019, Value(t38552), Value(t38551)); t38551; }); });
double band7_23033 = Jmax(0.0, ({ double t38555 = ({ double t38554 = f2593(Value(({ Value t38553 = add(lo_23014, element(V6_23027, (e_23032 + 1.0))); Jmax(num(t38553), num(element(V6_23027, (e_23032 + 2.0)))); })), z_23010, yh_22220, H0_22217, f3_22208, dz_22200); Jmin(t38554, num(element(B14_22356->v, i_23029))); }); (t38555 - num(element(T7_23019, i_23029))); })); double open11_23034 = (num(element(V6_23027, (e_23032 + 3.0))) * full_23018);
(void)({ double t38559 = i_23029; ({ const double t38558 = ({ Value t38557 = element(T7_23019, i_23029); Jmax(num(t38557), num(({ Value t38556 = add(element(T7_23019, i_23029), Value((band7_23033 * (1.0 - open11_23034)))); add(t38556, Value(((Jmin(band7_23033, 90.0) * num(element(V6_23027, (e_23032 + 4.0)))) * Jmin(1.0, (4.0 * (1.0 - open11_23034)))))); }))); }); put(U2_23020, Value(t38559), Value(t38558)); t38558; }); });
if (({ Value t38560 = element(U2_23020, i_23029); less(t38560, add(element(T7_23019, i_23029), Value(1.0)), 1); })) {
(void)(any2_23017 = true);
}
}
} }
if (!any2_23017) {
return undefined;
}
(void)({ const Value t38561 = c2_22187->v; invoke(t38561, NM(119), SITE(24616), nullptr, uint32_t(0)); });
(void)({ const Value t38562 = c2_22187->v; ({ const Value t38563[] = {x02_23013, element(T7_23019, 0.0)}; invoke(t38562, NM(326), SITE(24617), t38563, uint32_t(2)); }); });
{ double i_23037 = 1.0;
for (; ({ double t38565 = i_23037; less(Value(t38565), N8_23012, 0); }); (i_23037 = (i_23037 + 1.0))) {
{
Value x_23038 = add(x02_23013, Value(({ double t38566 = i_23037; (t38566 * num(SP_22290->v)); }))); bool on14_23039 = ({ Value t38567 = element(U2_23020, i_23037); less(t38567, add(element(T7_23019, i_23037), Value(1.5)), 1); }); double e_23040 = (double(i32(num(add(i0_23011, Value(i_23037)))) & i32(1023.0)) * M8_23023);
if ((on14_23039 && ({ Value t38568 = element(U2_23020, (i_23037 - 1.0)); less(t38568, add(element(T7_23019, (i_23037 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t38569 = c2_22187->v; ({ const Value t38570[] = {Value((num(x_23038) - ({ Value t38571 = SP_22290->v; (num(t38571) * num(element(V6_23027, (e_23040 + 5.0)))); }))), Value(({ double t38573 = (num(({ Value t38572 = element(T7_23019, i_23037); add(t38572, element(T7_23019, (i_23037 - 1.0))); })) / 2.0); (t38573 - num(element(V6_23027, (e_23040 + 6.0)))); }))}; invoke(t38569, NM(276), SITE(24618), t38570, uint32_t(2)); }); });
}
(void)({ const Value t38574 = c2_22187->v; ({ const Value t38575[] = {x_23038, Value(({ Value t38576 = element(T7_23019, i_23037); (num(t38576) - num((on14_23039 ? element(V6_23027, (e_23040 + 7.0)) : Value(0.0)))); }))}; invoke(t38574, NM(276), SITE(24619), t38575, uint32_t(2)); }); });
}
} }
{ double i_23041 = (num(N8_23012) - 1.0);
for (; (i_23041 >= 0.0); (i_23041 = (i_23041 - 1.0))) {
{
(void)({ const Value t38578 = c2_22187->v; ({ const Value t38579[] = {add(x02_23013, Value(({ double t38580 = i_23041; (t38580 * num(SP_22290->v)); }))), element(U2_23020, i_23041)}; invoke(t38578, NM(276), SITE(24620), t38579, uint32_t(2)); }); });
if (truthy(({ const Value t38584 = ({ const double t38582 = i_23041; !truthy(t38582) ? Value(t38582) : Value(({ Value t38581 = element(U2_23020, i_23041); less(t38581, add(element(T7_23019, i_23041), Value(4.0)), 1); })); }); !truthy(t38584) ? t38584 : Value(({ Value t38583 = element(U2_23020, (i_23041 - 1.0)); less(t38583, add(element(T7_23019, (i_23041 - 1.0)), Value(4.0)), 1); })); }))) {
{
double e_23042 = (double(i32(num(add(i0_23011, Value(i_23041)))) & i32(1023.0)) * M8_23023);
(void)({ const Value t38585 = c2_22187->v; ({ const Value t38586[] = {add(x02_23013, Value(({ double t38588 = ({ double t38587 = i_23041; (t38587 - num(element(V6_23027, (e_23042 + 5.0)))); }); (t38588 * num(SP_22290->v)); }))), Value(({ double t38590 = (num(({ Value t38589 = element(U2_23020, i_23041); add(t38589, element(U2_23020, (i_23041 - 1.0))); })) / 2.0); (t38590 - num(element(V6_23027, (e_23042 + 8.0)))); }))}; invoke(t38585, NM(276), SITE(24621), t38586, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t38591 = c2_22187->v; invoke(t38591, NM(277), SITE(24622), nullptr, uint32_t(0)); });
if (!closed2_23028) {
{ double i_23043 = 1.0;
for (; ({ double t38593 = i_23043; (t38593 < (num(N8_23012) - 1.0)); }); (i_23043 = (i_23043 + 1.0))) {
{
double e_23044 = (double(i32(num(add(i0_23011, Value(i_23043)))) & i32(1023.0)) * M8_23023); Value r4_23045 = element(V6_23027, (e_23044 + 9.0));
if (less(r4_23045, Value(0.3), 1)) {
continue;
}
Value k2_23046 = ({ const Value t38594[] = {Value(({ Value t38595 = element(U2_23020, i_23043); (num(t38595) - num(element(T7_23019, i_23043))); })), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t38594, uint32_t(3)); });
if (less(k2_23046, Value(0.05), 0)) {
continue;
}
Value a2_23047 = element(V6_23027, (e_23044 + 10.0)); Value b_23048 = element(V6_23027, (e_23044 + 11.0)); double h5_23049 = (((1.4 + (2.6 * num(a2_23047))) * num(k2_23046)) * num(kz_23022)); Value y_23050 = ({ Value t38597 = add(element(U2_23020, i_23043), Value(1.0)); add(t38597, Value((((4.0 + Jmin(34.0, (0.3 * ({ Value t38596 = element(U2_23020, i_23043); (num(t38596) - num(element(T7_23019, i_23043))); })))) * num(b_23048)) * num(b_23048)))); }); double w2_23051 = (h5_23049 * (0.9 + (2.2 * num(r4_23045)))); Value x_23052 = add(x02_23013, Value(({ double t38598 = (num(add(Value(i_23043), a2_23047)) - 0.5); (t38598 * num(SP_22290->v)); })));
if (less(y_23050, Value((num(element(B14_22356->v, i_23043)) - 1.0)), 1)) {
continue;
}
(void)({ const Value t38599 = c2_22187->v; ({ const Value t38600[] = {Value((num(x_23052) - w2_23051)), y_23050}; invoke(t38599, NM(326), SITE(24623), t38600, uint32_t(2)); }); });
(void)({ const Value t38601 = c2_22187->v; ({ const Value t38602[] = {Value((num(x_23052) - (w2_23051 * 0.6))), Value((num(y_23050) - (h5_23049 * 0.8)))}; invoke(t38601, NM(276), SITE(24624), t38602, uint32_t(2)); }); });
(void)({ const Value t38603 = c2_22187->v; ({ const Value t38604[] = {add(x_23052, Value((w2_23051 * 0.1))), Value((num(y_23050) - h5_23049))}; invoke(t38603, NM(276), SITE(24625), t38604, uint32_t(2)); }); });
(void)({ const Value t38605 = c2_22187->v; ({ const Value t38606[] = {add(x_23052, Value((w2_23051 * 0.7))), Value((num(y_23050) - (h5_23049 * 0.6)))}; invoke(t38605, NM(276), SITE(24626), t38606, uint32_t(2)); }); });
(void)({ const Value t38607 = c2_22187->v; ({ const Value t38608[] = {add(x_23052, Value(w2_23051)), y_23050}; invoke(t38607, NM(276), SITE(24627), t38608, uint32_t(2)); }); });
(void)({ const Value t38609 = c2_22187->v; invoke(t38609, NM(277), SITE(24628), nullptr, uint32_t(0)); });
}
} }
}
(void)({ Value t38614 = c2_22187->v; ({ const Value t38613 = ({ const Value t38610[] = {f2613(z_23010, f2609(({ const Value t38611 = L5_22245->v; ({ const Value t38612[] = {col_23016}; invoke(t38611, NM(193), SITE(24629), t38612, uint32_t(1)); }); }), Value(0.5), snowy7_22277, white2_22239), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), Value(0.9)}; call(G.css2_2578, undefined, t38610, uint32_t(2)); }); set(t38614, NM(27), t38613, SITE(24630)); t38613; }); });
(void)({ const Value t38615 = c2_22187->v; invoke(t38615, NM(204), SITE(24631), nullptr, uint32_t(0)); });
return undefined;
}
// strip6 83923
Value f2375(double k2_23235, double rough_23236, Value l_23192, Value T7_23191, bool tip2_23181, double hide_23190, Box* from__23189, Value b_23171, Value n3_23166, Box* c2_22187) { Globals& G = *now_; 
Value R6_23237 = Value(array()); Value S44_23238 = Value(array());
{ double q2_23239 = 1.0;
for (; ({ double t38978 = q2_23239; (t38978 < (num(lengthOf(l_23192, SITE(24789))) - 1.0)); }); (q2_23239 = (q2_23239 + 1.0))) {
{
double w__23240 = (num(element(T7_23191, (q2_23239 - 1.0))) * 8.0); Value p_23241 = element(l_23192, q2_23239); double tx_23242 = ({ Value t38979 = element(element(l_23192, (q2_23239 + 1.0)), 0.0); (num(t38979) - num(element(element(l_23192, (q2_23239 - 1.0)), 0.0))); }); double ty_23243 = ({ Value t38980 = element(element(l_23192, (q2_23239 + 1.0)), 1.0); (num(t38980) - num(element(element(l_23192, (q2_23239 - 1.0)), 1.0))); }); double w2_23244 = ({ double t38983 = (num(element(p_23241, 2.0)) * k2_23235); (t38983 * num((tip2_23181 ? ({ const Value t38981[] = {Value((w__23240 / 8.0)), Value((-0.03)), Value(0.5)}; call(G.ease_267, undefined, t38981, uint32_t(3)); }) : Value((1.0 - (hide_23190 * (1.0 - num(({ const Value t38982[] = {Value(((w__23240 / 8.0) - num(from__23189->v))), Value((-0.12)), Value(0.22)}; call(G.ease_267, undefined, t38982, uint32_t(3)); }))))))))); }); double h5_23245 = (w2_23244 * 0.38); double u_23246 = ({ const double t38984 = Jhypot((w2_23244 * ty_23243), (h5_23245 * tx_23242)); truthy(t38984) ? t38984 : 1.0; }); double nx2_23247 = (((w2_23244 * w2_23244) * ty_23243) / u_23246); double ny_23248 = ((((-h5_23245) * h5_23245) * tx_23242) / u_23246); double r12_23249 = (1.0 + (rough_23236 * num(({ const Value t38985[] = {Value(double(i32(num(get(b_23171, NM(103), SITE(24790)))) | i32(0.0))), Value(1748.0), Value(((num(n3_23166) * 8.0) + w__23240))}; call(G.noise_269, undefined, t38985, uint32_t(3)); })))); double r22_23250 = (1.0 + (rough_23236 * num(({ const Value t38986[] = {Value(double(i32(num(get(b_23171, NM(103), SITE(24791)))) | i32(0.0))), Value(1749.0), Value(((num(n3_23166) * 8.0) + w__23240))}; call(G.noise_269, undefined, t38986, uint32_t(3)); }))));
(void)({ const Value t38987 = R6_23237; ({ const Value t38988[] = {listed({Value((num(element(p_23241, 0.0)) - (nx2_23247 * r12_23249))), Value((num(element(p_23241, 1.0)) - (ny_23248 * r12_23249)))})}; invoke(t38987, NM(2), SITE(24792), t38988, uint32_t(1)); }); });
(void)({ const Value t38989 = S44_23238; ({ const Value t38990[] = {listed({add(element(p_23241, 0.0), Value((nx2_23247 * r22_23250))), add(element(p_23241, 1.0), Value((ny_23248 * r22_23250)))})}; invoke(t38989, NM(2), SITE(24793), t38990, uint32_t(1)); }); });
}
} }
(void)({ const Value t38991 = c2_22187->v; invoke(t38991, NM(119), SITE(24794), nullptr, uint32_t(0)); });
(void)({ const Value t38992 = R6_23237; ({ const Value t38993[] = {Value(function(w2376, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; invoke(t38992, NM(21), SITE(24795), t38993, uint32_t(1)); }); });
for (Walk t38994(({ const Value t38995 = S44_23238; invoke(t38995, NM(59), SITE(24796), nullptr, uint32_t(0)); })); t38994.next();) { Value p_23253 = t38994.now();
(void)({ const Value t38996 = c2_22187->v; ({ const Value t38997[] = {element(p_23253, 0.0), element(p_23253, 1.0)}; invoke(t38996, NM(276), SITE(24797), t38997, uint32_t(2)); }); });
}
(void)({ const Value t38998 = c2_22187->v; invoke(t38998, NM(277), SITE(24798), nullptr, uint32_t(0)); });
return undefined;
}
// climb 86474
double f2565(double z_24584, Box* PY_22224, Value world_22189, Value X3_24578, Value H02_24579, Box* PX_22223, Value X_24576, Box* yh_22220, Box* H0_22217, Box* f3_22208, Box* dz_22200, Box* carX_22218, Box* s2_22210) { 
return ({ double t42755 = ({ double t42753 = f2593(({ const Value t42751 = world_22189; ({ const Value t42752[] = {X3_24578}; invoke(t42751, NM(42), SITE(27072), t42752, uint32_t(1)); }); }), Value(z_24584), yh_22220, H0_22217, f3_22208, dz_22200); (t42753 - f2593(H02_24579, Value(z_24584), yh_22220, H0_22217, f3_22208, dz_22200)); }); std::atan2(t42755, ({ Value t42754 = f2592(X3_24578, Value(z_24584), carX_22218, s2_22210, f3_22208, dz_22200); (num(t42754) - num(f2592(X_24576, Value(z_24584), carX_22218, s2_22210, f3_22208, dz_22200))); })); });
}
// wetter 83058
Value f2674(Value k2_25111, Value R6_25068, Box* land3_22205, Box* n3_25062, Box* f3_22208, double i0_25065, Value R22_25099, double u2_25103, double q2_25104) { 
return ({ const Value t43664 = f2672(k2_25111, R6_25068, land3_22205, n3_25062, f3_22208, i0_25065); truthy(t43664) ? t43664 : f2673(k2_25111, R22_25099, land3_22205, n3_25062, f3_22208, u2_25103, q2_25104); });
}
Value w2674(const Call& c) { (void)c; const Value R6_25068 = c.fn->held_()[0]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25062 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_25065 = num(c.fn->held_()[4]); const Value R22_25099 = c.fn->held_()[5]; const double u2_25103 = num(c.fn->held_()[6]); const double q2_25104 = num(c.fn->held_()[7]); return Value(f2674(c[0], R6_25068, land3_22205, n3_25062, f3_22208, i0_25065, R22_25099, u2_25103, q2_25104)); }
// to2 91938
Value f2844(Value q2_26121, Value w_26122, double bare6_26119) { 
return ({ const Value t45611 = q2_26121; ({ const Value t45612[] = {Value(function(w2845, "", 2, {w_26122, Value(bare6_26119)}, 2))}; invoke(t45611, NM(16), SITE(28905), t45612, uint32_t(1)); }); });
}
// g 97370
double f2984(Value X_27097, Value K2_27073) { 
return ({ Value t47663 = ({ const Value t47659 = get(K2_27073, NM(515), SITE(30148)); ({ const Value t47660[] = {X_27097}; invoke(t47659, NM(42), SITE(30149), t47660, uint32_t(1)); }); }); (num(t47663) - num(({ const Value t47661 = get(K2_27073, NM(515), SITE(30150)); ({ const Value t47662[] = {get(K2_27073, NM(103), SITE(30151))}; invoke(t47661, NM(42), SITE(30152), t47662, uint32_t(1)); }); }))); });
}
// tint4 98352
Value f3010(Value q2_27304, Value K2_27294) { 
return ({ const Value t48068 = K2_27294; ({ const Value t48069[] = {({ const Value t48070 = K2_27294; ({ const Value t48071[] = {({ const Value t48072 = get(K2_27294, NM(207), SITE(30370)); ({ const Value t48073[] = {({ const Value t48074 = K2_27294; ({ const Value t48075[] = {q2_27304}; invoke(t48074, NM(1602), SITE(30371), t48075, uint32_t(1)); }); })}; invoke(t48072, NM(193), SITE(30372), t48073, uint32_t(1)); }); }), get(get(K2_27294, NM(207), SITE(30373)), NM(104), SITE(30374)), Value(0.15)}; invoke(t48070, NM(480), SITE(30375), t48071, uint32_t(3)); }); })}; invoke(t48068, NM(479), SITE(30376), t48069, uint32_t(1)); }); });
}
Value w3010(const Call& c) { (void)c; const Value K2_27294 = c.fn->held_()[0]; return Value(f3010(c[0], K2_27294)); }
// heaven2 99938
Value f3048(Value E2_27545) { Globals& G = *now_; 
const Value t48677 = E2_27545; needObject(t48677); Value c2_27546 = get(t48677, NM(186), SITE(30716)); Value css12_27547 = get(t48677, NM(479), SITE(30717)); Value mixc18_27548 = get(t48677, NM(480), SITE(30718)); Value L5_27549 = get(t48677, NM(207), SITE(30719)); Value box11_27550 = get(t48677, NM(488), SITE(30720)); Value right3_27551 = get(t48677, NM(526), SITE(30721)); Value yh_27552 = get(t48677, NM(872), SITE(30722)); Value time_27553 = get(t48677, NM(507), SITE(30723)); Value here3_27554 = get(t48677, NM(504), SITE(30724)); Value world_27555 = get(t48677, NM(515), SITE(30725)); Value s2_27556 = get(t48677, NM(103), SITE(30726)); Value PX_27557 = get(t48677, NM(523), SITE(30727)); Value PY_27558 = get(t48677, NM(524), SITE(30728)); Value f3_27559 = get(t48677, NM(116), SITE(30729)); double on14_27560 = ({ double t48685 = ({ double t48683 = ({ Value t48681 = ({ const Value t48678 = world_27555; ({ const Value t48679[] = {s2_27556, Value(function(w3049, "", 1, {}, 2))}; invoke(t48678, NM(267), SITE(30730), t48679, uint32_t(2)); }); }); (num(t48681) * (1.0 - (0.75 * num(({ const Value t48680[] = {get(here3_27554, NM(612), SITE(30731)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t48680, uint32_t(3)); }))))); }); (t48683 * (1.0 - num(({ const Value t48682[] = {get(here3_27554, NM(542), SITE(30732)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t48682, uint32_t(3)); })))); }); (t48685 * num(({ const Value t48684[] = {get(here3_27554, NM(730), SITE(30733)), Value(3000.0), Value(12000.0)}; call(G.ease_267, undefined, t48684, uint32_t(3)); }))); });
if ((on14_27560 < 0.03)) {
return undefined;
}
double z_27561 = 52000.0; double J4_27562 = 230000.0; double j_27563 = Jround(((num(s2_27556) - 4000.0) / J4_27562)); double X_27564 = (((j_27563 * J4_27562) + 4000.0) + (9000.0 * (num(({ const Value t48686[] = {get(world_27555, NM(516), SITE(30734)), Value(1820.0), Value(j_27563)}; call(G.hash_268, undefined, t48686, uint32_t(3)); })) - 0.5))); Value x_27565 = ({ const Value t48687[] = {Value(X_27564), Value(z_27561)}; call(PX_27557, undefined, t48687, uint32_t(2)); }); double m3_27566 = (num(f3_27559) / z_27561);
if ((less(x_27565, Value((num(get(box11_27550, NM(7), SITE(30735))) - 330.0)), 0) || less(x_27565, add(right3_27551, Value(330.0)), 1))) {
return undefined;
}
Value base11_27567 = get(here3_27554, NM(42), SITE(30736)); Value rock3_27569 = ({ const Value t48688[] = {({ const Value t48689[] = {({ const Value t48690 = L5_27549; ({ const Value t48691[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t48690, NM(193), SITE(30737), t48691, uint32_t(1)); }); }), get(L5_27549, NM(506), SITE(30738)), Value((0.46 + (0.1 * num(get(L5_27549, NM(502), SITE(30739))))))}; call(mixc18_27548, undefined, t48689, uint32_t(3)); }), get(L5_27549, NM(104), SITE(30740)), Value((0.55 * (1.0 - num(get(L5_27549, NM(502), SITE(30741))))))}; call(mixc18_27548, undefined, t48688, uint32_t(3)); }); Value snow2_27570 = ({ const Value t48692[] = {({ const Value t48693[] = {get(L5_27549, NM(506), SITE(30742)), ({ const Value t48694 = L5_27549; ({ const Value t48695[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t48694, NM(193), SITE(30743), t48695, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L5_27549, NM(502), SITE(30744))))))}; call(mixc18_27548, undefined, t48693, uint32_t(3)); }), get(L5_27549, NM(470), SITE(30745)), Value((0.45 * num(get(L5_27549, NM(1439), SITE(30746)))))}; call(mixc18_27548, undefined, t48692, uint32_t(3)); });
(void)({ const Value t48696 = c2_27546; invoke(t48696, NM(35), SITE(30747), nullptr, uint32_t(0)); });
(void)({ const double t48697 = on14_27560; set(c2_27546, NM(30), Value(t48697), SITE(30748)); t48697; });
Value dome3_27572 = Value(array());
{ double e_27581 = 0.0;
for (; (e_27581 <= 44.0); (e_27581 = (e_27581 + 1.0))) {
{
double a2_27582 = ((-34.0) + ((e_27581 * 68.0) / 44.0)); double q2_27583 = std::fabs(a2_27582); Value h4_27584 = ((q2_27583 < 1.9) ? Value((5820.0 + (f3052(0.0, a2_27582, world_27555) * 0.6))) : ((q2_27583 < 7.0) ? ({ const Value t48699[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_27583 - 1.9) / 5.1), 0.86))}; call(G.mix3_265, undefined, t48699, uint32_t(3)); }) : ({ const Value t48700[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_27583 - 7.0) / 27.0), 0.55))}; call(G.mix3_265, undefined, t48700, uint32_t(3)); })));
(void)({ const Value t48701 = dome3_27572; ({ const Value t48702[] = {listed({Value(a2_27582), add(h4_27584, Value((f3052(1.0, a2_27582, world_27555) * ((q2_27583 < 2.0) ? 0.3 : 1.0))))})}; invoke(t48701, NM(2), SITE(30749), t48702, uint32_t(1)); }); });
}
} }
Value g_27573 = ({ const Value t48703 = c2_27546; ({ const Value t48704[] = {Value(0.0), ({ const Value t48705[] = {add(base11_27567, Value((4800.0 * 1.12))), Value(z_27561)}; call(PY_27558, undefined, t48705, uint32_t(2)); }), Value(0.0), yh_27552}; invoke(t48703, NM(301), SITE(30750), t48704, uint32_t(4)); }); });
(void)({ const Value t48706 = g_27573; ({ const Value t48707[] = {Value(0.0), ({ const Value t48708[] = {rock3_27569}; call(css12_27547, undefined, t48708, uint32_t(1)); })}; invoke(t48706, NM(45), SITE(30751), t48707, uint32_t(2)); }); });
(void)({ const Value t48709 = g_27573; ({ const Value t48710[] = {Value(0.55), ({ const Value t48711[] = {({ const Value t48712[] = {rock3_27569, get(L5_27549, NM(506), SITE(30752)), Value(0.35)}; call(mixc18_27548, undefined, t48712, uint32_t(3)); })}; call(css12_27547, undefined, t48711, uint32_t(1)); })}; invoke(t48709, NM(45), SITE(30753), t48710, uint32_t(2)); }); });
(void)({ const Value t48713 = g_27573; ({ const Value t48714[] = {Value(1.0), ({ const Value t48715[] = {get(L5_27549, NM(506), SITE(30754)), Value(0.0)}; call(css12_27547, undefined, t48715, uint32_t(2)); })}; invoke(t48713, NM(45), SITE(30755), t48714, uint32_t(2)); }); });
(void)({ const Value t48716 = g_27573; set(c2_27546, NM(27), t48716, SITE(30756)); t48716; });
(void)({ const Value t48717 = c2_27546; invoke(t48717, NM(119), SITE(30757), nullptr, uint32_t(0)); });
(void)f3050(({ Arr* t48718 = array(3); spread(t48718, dome3_27572); t48718->push(listed({Value(34.0), Value(900.0)})); t48718->push(listed({Value((-34.0)), Value(900.0)})); Value{t48718}; }), c2_27546, x_27565, m3_27566, PY_27558, base11_27567, z_27561);
(void)({ const Value t48719 = c2_27546; invoke(t48719, NM(277), SITE(30758), nullptr, uint32_t(0)); });
(void)({ const Value t48720 = c2_27546; invoke(t48720, NM(204), SITE(30759), nullptr, uint32_t(0)); });
(void)({ const Value t48721 = c2_27546; invoke(t48721, NM(119), SITE(30760), nullptr, uint32_t(0)); });
(void)f3050(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_27546, x_27565, m3_27566, PY_27558, base11_27567, z_27561);
(void)({ const Value t48722 = c2_27546; invoke(t48722, NM(277), SITE(30761), nullptr, uint32_t(0)); });
(void)({ const Value t48723 = c2_27546; invoke(t48723, NM(204), SITE(30762), nullptr, uint32_t(0)); });
(void)({ const Value t48724 = c2_27546; invoke(t48724, NM(119), SITE(30763), nullptr, uint32_t(0)); });
(void)f3050(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_27546, x_27565, m3_27566, PY_27558, base11_27567, z_27561);
(void)({ const Value t48725 = c2_27546; invoke(t48725, NM(277), SITE(30764), nullptr, uint32_t(0)); });
(void)({ const Value t48727 = ({ const Value t48726[] = {snow2_27570, Value(0.95)}; call(css12_27547, undefined, t48726, uint32_t(2)); }); set(c2_27546, NM(27), t48727, SITE(30765)); t48727; });
(void)({ const Value t48728 = c2_27546; invoke(t48728, NM(204), SITE(30766), nullptr, uint32_t(0)); });
(void)({ const Value t48729 = c2_27546; invoke(t48729, NM(119), SITE(30767), nullptr, uint32_t(0)); });
(void)f3050(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_27546, x_27565, m3_27566, PY_27558, base11_27567, z_27561);
(void)({ const Value t48730 = c2_27546; invoke(t48730, NM(277), SITE(30768), nullptr, uint32_t(0)); });
(void)({ const Value t48733 = ({ const Value t48731[] = {({ const Value t48732[] = {get(L5_27549, NM(104), SITE(30769)), get(L5_27549, NM(13), SITE(30770)), Value(0.4)}; call(mixc18_27548, undefined, t48732, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L5_27549, NM(501), SITE(30771)))))))}; call(css12_27547, undefined, t48731, uint32_t(2)); }); set(c2_27546, NM(27), t48733, SITE(30772)); t48733; });
(void)({ const Value t48734 = c2_27546; invoke(t48734, NM(204), SITE(30773), nullptr, uint32_t(0)); });
{ double e_27585 = 0.0;
for (; (e_27585 < 9.0); (e_27585 = (e_27585 + 1.0))) {
{
double a2_27586 = ({ double t48738 = ((-20.0) + (e_27585 * 5.0)); (t48738 + Jmod(({ double t48737 = (num(time_27553) * 0.02); (t48737 + (num(({ const Value t48736[] = {Value(e_27585), Value(5.0)}; call(G.hash_268, undefined, t48736, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_27587 = (3300.0 + (500.0 * num(({ const Value t48739[] = {Value(e_27585), Value(7.0)}; call(G.hash_268, undefined, t48739, uint32_t(2)); })))); Value X1_27588 = add(x_27565, Value(((a2_27586 * 1000.0) * m3_27566))); Value Y1_27589 = ({ const Value t48740[] = {add(base11_27567, Value(((h4_27587 - 1000.0) * 1.12))), Value(z_27561)}; call(PY_27558, undefined, t48740, uint32_t(2)); }); double w_27590 = (16.0 + (26.0 * num(({ const Value t48741[] = {Value(e_27585), Value(8.0)}; call(G.hash_268, undefined, t48741, uint32_t(2)); }))));
(void)({ const Value t48742 = c2_27546; invoke(t48742, NM(119), SITE(30774), nullptr, uint32_t(0)); });
(void)({ const Value t48743 = c2_27546; ({ const Value t48744[] = {X1_27588, Y1_27589, Value(w_27590), Value((1.8 + (2.0 * num(({ const Value t48745[] = {Value(e_27585), Value(9.0)}; call(G.hash_268, undefined, t48745, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t48743, NM(324), SITE(30775), t48744, uint32_t(7)); }); });
(void)({ const Value t48748 = ({ const Value t48746[] = {({ const Value t48747[] = {get(L5_27549, NM(506), SITE(30776)), G.WHITE12_3109, Value((0.5 * num(get(L5_27549, NM(502), SITE(30777)))))}; call(mixc18_27548, undefined, t48747, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_27554, NM(551), SITE(30778))))))}; call(css12_27547, undefined, t48746, uint32_t(2)); }); set(c2_27546, NM(27), t48748, SITE(30779)); t48748; });
(void)({ const Value t48749 = c2_27546; invoke(t48749, NM(204), SITE(30780), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48750 = c2_27546; invoke(t48750, NM(40), SITE(30781), nullptr, uint32_t(0)); });
return undefined;
}
Value w3048(const Call& c) { (void)c;  return Value(f3048(c[0])); }
// function 104220
Value w3218(const Call& c) { (void)c;     Value __29027 = c[0]; Value e_29028 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_29028) * 3.3))}), listed({Value(20.0), Value((num(e_29028) * 3.3))})});
}
// top3 104228
double f3221(Value X_29060, Value PY_29038, Value world_29036, double z_29042, double m3_29043) { Globals& G = *now_; 
return ({ Value t51965 = ({ const Value t51962[] = {({ const Value t51963 = world_29036; ({ const Value t51964[] = {X_29060}; invoke(t51963, NM(42), SITE(32613), t51964, uint32_t(1)); }); }), Value(z_29042)}; call(PY_29038, undefined, t51962, uint32_t(2)); }); (num(t51965) - (G.DECK_3298 * m3_29043)); });
}
// cityblock 105799
Value f3259(Value K2_29403, Value P15_29404, Value r4_29405, Value mat5_29406, Value i_29407, Value W9_29408, Value X_29409) { Globals& G = *now_; 
const Value t52521 = K2_29403; needObject(t52521); Value L5_29410 = get(t52521, NM(207), SITE(32915)); Value c2_29411 = get(t52521, NM(186), SITE(32916)); Value town2_29412 = ({ const Value t52522 = get(K2_29403, NM(450), SITE(32917)); ({ const Value t52523[] = {Value(function(w3260, "", 1, {X_29409}, 2))}; invoke(t52522, NM(208), SITE(32918), t52523, uint32_t(1)); }); }); Value named_29413 = (truthy(town2_29412) ? ({ const Value t52525 = ({ const Value t52524[] = {get(K2_29403, NM(515), SITE(32919)), town2_29412, W9_29408, Value(5.0), Value(6.0)}; call(G.once2_988, undefined, t52524, uint32_t(5)); }); ({ const Value t52526[] = {i_29407}; invoke(t52525, NM(229), SITE(32920), t52526, uint32_t(1)); }); }) : Value((-1.0))); Value u_29414 = (equal(named_29413, Value(4.0)) ? Value(0.6) : (less(named_29413, Value(0.0), 3) ? Value(0.1) : ({ const Value t52527[] = {Value(function(w3261, "", 1, {K2_29403}, 2)), i_29407}; call(G.lot_3336, undefined, t52527, uint32_t(2)); }))); double w_29415 = (num(W9_29408) - 2.4);

if (less(u_29414, Value(0.28), 0)) {
{
double fl_29440 = (9.0 + double(i32((num(({ const Value t52528[] = {Value(2.0)}; call(r4_29405, undefined, t52528, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_29441 = (3.4 + (fl_29440 * 3.3)); Value wall6_29442 = ({ const Value t52529[] = {({ Value t52531 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t52531, double(i32((num(({ const Value t52530[] = {Value(3.0)}; call(r4_29405, undefined, t52530, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29406, undefined, t52529, uint32_t(1)); });
(void)({ const Value t52532 = P15_29404; ({ const Value t52533[] = {Value(0.0), Value(0.0), Value(w_29415), Value(h4_29441), wall6_29442}; invoke(t52532, NM(488), SITE(32921), t52533, uint32_t(5)); }); });
(void)f3263(0.0, w_29415, 4.0, i_29407, P15_29404, K2_29403, L5_29410, mat5_29406);
(void)f3262(0.4, 3.6, (w_29415 - 0.8), (h4_29441 - 4.0), 7.0, fl_29440, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_29407, c2_29411, P15_29404, K2_29403, L5_29410);
if (less(named_29413, Value(0.0), 3)) {
{
(void)({ const Value t52534 = P15_29404; ({ const Value t52535[] = {Value((w_29415 * 0.3)), Value(h4_29441), Value((w_29415 * 0.4)), Value(2.6), wall6_29442}; invoke(t52534, NM(488), SITE(32922), t52535, uint32_t(5)); }); });
(void)({ const Value t52536 = P15_29404; ({ const Value t52537[] = {Value((w_29415 * 0.1)), Value((h4_29441 + 2.6)), Value((w_29415 * 0.8)), Value(2.4), ({ const Value t52538[] = {({ Value t52540 = G.STRONG_3112; element(t52540, double(i32((num(({ const Value t52539[] = {Value(5.0)}; call(r4_29405, undefined, t52539, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_29406, undefined, t52538, uint32_t(1)); })}; invoke(t52536, NM(488), SITE(32923), t52537, uint32_t(5)); }); });
(void)({ const Value t52541 = P15_29404; ({ const Value t52542[] = {element(listed({TX(2219), TX(2220), TX(2221), TX(2222)}), named_29413), Value((w_29415 / 2.0)), Value((h4_29441 + 3.1)), Value(1.5), ({ const Value t52543 = K2_29403; ({ const Value t52544[] = {G.WHITE16_3309, Value(0.95)}; invoke(t52543, NM(479), SITE(32924), t52544, uint32_t(2)); }); })}; invoke(t52541, NM(39), SITE(32925), t52542, uint32_t(5)); }); });
if (less(get(L5_29410, NM(65), SITE(32926)), Value(0.01), 1)) {
(void)({ const Value t52545[] = {K2_29403, ({ const Value t52546 = P15_29404; ({ const Value t52547[] = {Value((w_29415 / 2.0))}; invoke(t52546, NM(481), SITE(32927), t52547, uint32_t(1)); }); }), ({ const Value t52548 = P15_29404; ({ const Value t52549[] = {Value((h4_29441 + 3.8))}; invoke(t52548, NM(485), SITE(32928), t52549, uint32_t(1)); }); }), Value((9.0 * num(get(P15_29404, NM(302), SITE(32929))))), G.WARM17_3310, Value((0.3 * num(get(L5_29410, NM(65), SITE(32930)))))}; call(G.glow3_3199, undefined, t52545, uint32_t(6)); });
}
}
} else {
(void)({ const Value t52550 = P15_29404; ({ const Value t52551[] = {listed({listed({listed({Value((w_29415 / 2.0)), Value(h4_29441)}), listed({Value((w_29415 / 2.0)), Value((h4_29441 + 9.0))})})}), ({ const Value t52552[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_29406, undefined, t52552, uint32_t(1)); }), Value(1.2)}; invoke(t52550, NM(210), SITE(32931), t52551, uint32_t(3)); }); });
}
}
} else {
if (less(u_29414, Value(0.46), 0)) {
{
double h4_29443 = (46.0 + (40.0 * num(({ const Value t52553[] = {Value(2.0)}; call(r4_29405, undefined, t52553, uint32_t(1)); })))); Value glass3_29444 = ({ const Value t52554[] = {({ Value t52556 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t52556, double(i32((num(({ const Value t52555[] = {Value(3.0)}; call(r4_29405, undefined, t52555, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29406, undefined, t52554, uint32_t(1)); });
(void)({ const Value t52557 = P15_29404; ({ const Value t52558[] = {Value((-0.6)), Value(0.0), Value((w_29415 + 1.2)), Value(5.0), ({ const Value t52559[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_29406, undefined, t52559, uint32_t(1)); })}; invoke(t52557, NM(488), SITE(32932), t52558, uint32_t(5)); }); });
(void)f3263((-0.4), (w_29415 + 0.8), 3.0, i_29407, P15_29404, K2_29403, L5_29410, mat5_29406);
(void)({ const Value t52560 = P15_29404; ({ const Value t52561[] = {(less(({ const Value t52562[] = {Value(4.0)}; call(r4_29405, undefined, t52562, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29443)}), listed({Value((w_29415 * 0.55)), Value((h4_29443 + 5.0))}), listed({Value((w_29415 - 1.0)), Value(h4_29443)}), listed({Value((w_29415 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29443)}), listed({Value((w_29415 - 1.0)), Value((h4_29443 + 7.0))}), listed({Value((w_29415 - 1.0)), Value(5.0)})})), glass3_29444}; invoke(t52560, NM(487), SITE(32933), t52561, uint32_t(2)); }); });
(void)f3262(1.4, 5.4, (w_29415 - 2.8), (h4_29443 - 7.0), 6.0, double(i32((h4_29443 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_29407, c2_29411, P15_29404, K2_29403, L5_29410);
(void)({ const Value t52563 = P15_29404; ({ const Value t52564[] = {({ const Value t52565 = global(NM(122), SITE(32934)); ({ const Value t52566[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3264, "", 2, {Value(w_29415), Value(h4_29443)}, 2))}; invoke(t52565, NM(123), SITE(32935), t52566, uint32_t(2)); }); }), ({ const Value t52567 = K2_29403; ({ const Value t52568[] = {get(K2_29403, NM(49), SITE(32936)), Value(0.22)}; invoke(t52567, NM(479), SITE(32937), t52568, uint32_t(2)); }); }), Value(0.7)}; invoke(t52563, NM(210), SITE(32938), t52564, uint32_t(3)); }); });
}
} else {
if (less(u_29414, Value(0.66), 0)) {
{
Value wall6_29447 = ({ const Value t52569[] = {({ Value t52571 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t52571, double(i32((num(({ const Value t52570[] = {Value(2.0)}; call(r4_29405, undefined, t52570, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29406, undefined, t52569, uint32_t(1)); }); Value rim4_29448 = ({ const Value t52572[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_29406, undefined, t52572, uint32_t(1)); }); double h4_29449 = 13.4;
(void)({ const Value t52573 = P15_29404; ({ const Value t52574[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_29449)}), listed({Value((w_29415 - 3.0)), Value(h4_29449)}), listed({Value(w_29415), Value(h4_29449), Value(w_29415), Value((h4_29449 - 3.0))}), listed({Value(w_29415), Value(0.0)})}), wall6_29447}; invoke(t52573, NM(722), SITE(32939), t52574, uint32_t(2)); }); });
(void)f3263(0.0, w_29415, 4.0, i_29407, P15_29404, K2_29403, L5_29410, mat5_29406);
{ double f3_29450 = 1.0;
for (; (f3_29450 < 4.0); (f3_29450 = (f3_29450 + 1.0))) {
{
(void)({ const Value t52576 = P15_29404; ({ const Value t52577[] = {Value((-0.3)), Value(((f3_29450 * 3.3) + 0.2)), Value((w_29415 + 0.5)), Value(0.4), rim4_29448, Value(false)}; invoke(t52576, NM(488), SITE(32940), t52577, uint32_t(6)); }); });
(void)({ double t52578 = ((f3_29450 * 3.3) + 0.8); Value t52579 = listed({Value(70.0), Value(80.0), Value(88.0)}); f3262(0.6, t52578, (w_29415 - 1.4), 2.5, 7.0, 1.0, t52579, (20.0 + f3_29450), i_29407, c2_29411, P15_29404, K2_29403, L5_29410); });
}
} }
(void)({ const Value t52580 = P15_29404; ({ const Value t52581[] = {Value((w_29415 * 0.36)), Value(h4_29449), Value((w_29415 * 0.22)), Value(3.4), wall6_29447}; invoke(t52580, NM(488), SITE(32941), t52581, uint32_t(5)); }); });
(void)({ const Value t52582 = P15_29404; ({ const Value t52583[] = {listed({listed({listed({Value((w_29415 * 0.47)), Value((h4_29449 + 3.4))}), listed({Value((w_29415 * 0.47)), Value((h4_29449 + 7.0))})})}), ({ const Value t52584[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_29406, undefined, t52584, uint32_t(1)); }), Value(1.2)}; invoke(t52582, NM(210), SITE(32942), t52583, uint32_t(3)); }); });
if (equal(named_29413, Value(4.0))) {
(void)({ const Value t52585 = P15_29404; ({ const Value t52586[] = {TX(2223), Value((w_29415 * 0.47)), Value((h4_29449 + 1.0)), Value(1.0), ({ const Value t52587 = K2_29403; ({ const Value t52588[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t52587, NM(479), SITE(32943), t52588, uint32_t(2)); }); })}; invoke(t52585, NM(39), SITE(32944), t52586, uint32_t(5)); }); });
}
}
} else {
if (less(u_29414, Value(0.82), 0)) {
{
{ double e_29451 = 0.0;
for (; (e_29451 < 3.0); (e_29451 = (e_29451 + 1.0))) {
{
double a2_29452 = (e_29451 * 7.2); Value q2_29453 = ({ Value t52591 = G.STRONG_3112; element(t52591, double(i32((num(({ const Value t52590[] = {Value((10.0 + e_29451))}; call(r4_29405, undefined, t52590, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t52592 = P15_29404; ({ const Value t52593[] = {Value(a2_29452), Value(0.1), Value(6.2), Value(2.6), ({ const Value t52594[] = {q2_29453}; call(mat5_29406, undefined, t52594, uint32_t(1)); })}; invoke(t52592, NM(488), SITE(32945), t52593, uint32_t(5)); }); });
if (less(get(P15_29404, NM(302), SITE(32946)), Value(4.0), 1)) {
(void)({ const Value t52595 = P15_29404; ({ const Value t52596[] = {({ const Value t52597 = global(NM(122), SITE(32947)); ({ const Value t52598[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3265, "", 2, {Value(a2_29452)}, 2))}; invoke(t52597, NM(123), SITE(32948), t52598, uint32_t(2)); }); }), ({ const Value t52599[] = {K2_29403, Value(0.13)}; call(G.shade8_3316, undefined, t52599, uint32_t(2)); }), Value(0.6)}; invoke(t52595, NM(210), SITE(32949), t52596, uint32_t(3)); }); });
}
(void)({ const Value t52600 = P15_29404; ({ const Value t52601[] = {Value((a2_29452 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t52602 = K2_29403; ({ const Value t52603[] = {({ const Value t52604 = K2_29403; ({ const Value t52605[] = {({ const Value t52606 = L5_29410; ({ const Value t52607[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t52606, NM(193), SITE(32950), t52607, uint32_t(1)); }); }), G.WARM17_3310, Value((0.75 * num(get(L5_29410, NM(65), SITE(32951)))))}; invoke(t52604, NM(480), SITE(32952), t52605, uint32_t(3)); }); })}; invoke(t52602, NM(479), SITE(32953), t52603, uint32_t(1)); }); })}; invoke(t52600, NM(488), SITE(32954), t52601, uint32_t(5)); }); });
(void)({ const Value t52608 = P15_29404; ({ const Value t52609[] = {listed({listed({Value((a2_29452 + 0.3)), Value(2.2)}), listed({Value(a2_29452), Value(2.9)}), listed({Value((a2_29452 + 3.9)), Value(2.9)}), listed({Value((a2_29452 + 3.7)), Value(2.2)})}), ({ const Value t52610[] = {({ Value t52612 = G.STRONG_3112; element(t52612, double(i32((num(({ const Value t52611[] = {Value((20.0 + e_29451))}; call(r4_29405, undefined, t52611, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29406, undefined, t52610, uint32_t(1)); })}; invoke(t52608, NM(487), SITE(32955), t52609, uint32_t(2)); }); });
(void)({ const Value t52613 = P15_29404; ({ const Value t52614[] = {Value((a2_29452 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t52615[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_29406, undefined, t52615, uint32_t(1)); })}; invoke(t52613, NM(488), SITE(32956), t52614, uint32_t(5)); }); });
(void)({ const Value t52616 = P15_29404; ({ const Value t52617[] = {({ Value t52618 = listed({TX(2224), TX(2225), TX(2226), TX(2227), TX(2228), TX(2229)}); element(t52618, Jmod(double(i32(num(add(i_29407, Value(e_29451)))) & i32(255.0)), 6.0)); }), Value((a2_29452 + 3.1)), Value(2.82), Value(0.5), ({ const Value t52619 = K2_29403; ({ const Value t52620[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t52619, NM(479), SITE(32957), t52620, uint32_t(2)); }); })}; invoke(t52616, NM(39), SITE(32958), t52617, uint32_t(5)); }); });
if ((less(({ const Value t52621[] = {Value((30.0 + e_29451))}; call(r4_29405, undefined, t52621, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t52622[] = {K2_29403, add(i_29407, Value(e_29451))}; call(G.day10_3104, undefined, t52622, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t52623 = K2_29403; ({ const Value t52624[] = {add(add(X_29409, Value(a2_29452)), Value(1.8)), Value(60.0), ({ Obj* t52625 = object(2); copyInto(t52625, ({ const Value t52626 = K2_29403; ({ const Value t52627[] = {add(i_29407, Value(e_29451))}; invoke(t52626, NM(578), SITE(32959), t52627, uint32_t(1)); }); })); t52625->put(NM(370), Value((truthy(double(i32(e_29451) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t52625}; })}; invoke(t52623, NM(579), SITE(32960), t52624, uint32_t(3)); }); });
}
}
} }
(void)({ Value t52630 = add(add(X_29409, Value(w_29415)), Value(0.6)); Value t52631 = ({ 0.0; undefined; }); f3003(K2_29403, TX(2177), t52630, Value(61.0), Value(8.0), i_29407, mat5_29406, t52631, ({ const Value t52628 = P15_29404; ({ const Value t52629[] = {Value(0.0)}; invoke(t52628, NM(485), SITE(32961), t52629, uint32_t(1)); }); })); });
}
} else {
if (less(u_29414, Value(0.93), 0)) {
{
double fl_29456 = (5.0 + double(i32((num(({ const Value t52632[] = {Value(2.0)}; call(r4_29405, undefined, t52632, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall6_29457 = ({ const Value t52633[] = {({ Value t52635 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t52635, double(i32((num(({ const Value t52634[] = {Value(3.0)}; call(r4_29405, undefined, t52634, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29406, undefined, t52633, uint32_t(1)); });
(void)({ const Value t52636 = P15_29404; ({ const Value t52637[] = {Value(0.0), Value(0.0), Value(w_29415), Value(((fl_29456 * 3.0) + 0.4)), wall6_29457}; invoke(t52636, NM(488), SITE(32962), t52637, uint32_t(5)); }); });
(void)f3262(0.5, 0.4, (w_29415 - 1.0), (fl_29456 * 3.0), 6.0, fl_29456, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_29407, c2_29411, P15_29404, K2_29403, L5_29410);
{ double f3_29458 = 0.0;
for (; (f3_29458 < fl_29456); (f3_29458 = (f3_29458 + 1.0))) {
{
(void)({ const Value t52639 = P15_29404; ({ const Value t52640[] = {Value(0.4), Value(((f3_29458 * 3.0) + 0.3)), Value((w_29415 * 0.4)), Value(0.9), ({ const Value t52641[] = {({ Value t52643 = G.STRONG_3112; element(t52643, double(i32((num(({ const Value t52642[] = {Value(4.0)}; call(r4_29405, undefined, t52642, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29406, undefined, t52641, uint32_t(1)); }), Value(less(get(P15_29404, NM(302), SITE(32963)), Value(4.0), 1))}; invoke(t52639, NM(488), SITE(32964), t52640, uint32_t(6)); }); });
(void)({ const Value t52644 = P15_29404; ({ const Value t52645[] = {Value((w_29415 * 0.56)), Value(((f3_29458 * 3.0) + 0.3)), Value((w_29415 * 0.4)), Value(0.9), ({ const Value t52646[] = {({ Value t52648 = G.STRONG_3112; element(t52648, double(i32((num(({ const Value t52647[] = {Value(4.0)}; call(r4_29405, undefined, t52647, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29406, undefined, t52646, uint32_t(1)); }), Value(less(get(P15_29404, NM(302), SITE(32965)), Value(4.0), 1))}; invoke(t52644, NM(488), SITE(32966), t52645, uint32_t(6)); }); });
}
} }
{ double e_29459 = 0.0;
for (; (e_29459 < 4.0); (e_29459 = (e_29459 + 1.0))) {
(void)({ const Value t52650 = P15_29404; ({ const Value t52651[] = {listed({listed({listed({Value((w_29415 * (0.1 + (0.24 * e_29459)))), Value(((fl_29456 * 3.0) + 0.4))}), listed({Value((w_29415 * (0.1 + (0.24 * e_29459)))), Value(((fl_29456 * 3.0) + 1.6))})})}), ({ const Value t52652[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_29406, undefined, t52652, uint32_t(1)); }), Value(1.0)}; invoke(t52650, NM(210), SITE(32967), t52651, uint32_t(3)); }); });
} }
}
} else {
for (Walk t52653(listed({Value(4.0), Value(12.0), Value(19.0)})); t52653.next();) { Value a2_29460 = t52653.now();
(void)({ Value t52657 = (equal(a2_29460, Value(12.0)) ? TX(2177) : TX(2178)); Value t52658 = add(X_29409, a2_29460); double t52659 = (8.0 + (2.0 * num(({ const Value t52654[] = {a2_29460}; call(r4_29405, undefined, t52654, uint32_t(1)); })))); Value t52660 = add(i_29407, a2_29460); Value t52661 = ({ 0.0; undefined; }); f3003(K2_29403, t52657, t52658, Value(61.0), Value(t52659), t52660, mat5_29406, t52661, ({ const Value t52655 = P15_29404; ({ const Value t52656[] = {Value(0.0)}; invoke(t52655, NM(485), SITE(32968), t52656, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w3259(const Call& c) { (void)c;  return Value(f3259(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// garage3 112298
Value f3361(double h4_30364, Value q2_30365, Value P15_30352, double w_30361, Value mat5_30354, Value K2_30351, Value L5_30358, Value i_30355) { Globals& G = *now_; 
(void)({ const Value t54603 = P15_30352; ({ const Value t54604[] = {Value(0.0), Value(0.0), Value(w_30361), Value(h4_30364), ({ const Value t54605[] = {q2_30365}; call(mat5_30354, undefined, t54605, uint32_t(1)); })}; invoke(t54603, NM(488), SITE(34086), t54604, uint32_t(5)); }); });
{ double y_30366 = 4.2;
for (; (y_30366 < (h4_30364 - 1.0)); (void)(y_30366 = (y_30366 + 2.9))) {
(void)({ const Value t54607 = P15_30352; ({ const Value t54608[] = {Value(0.5), Value(y_30366), Value((w_30361 - 1.0)), Value(1.3), ({ const Value t54609 = K2_30351; ({ const Value t54610[] = {({ const Value t54611 = K2_30351; ({ const Value t54612[] = {({ const Value t54613 = L5_30358; ({ const Value t54614[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t54613, NM(193), SITE(34087), t54614, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L5_30358, NM(65), SITE(34088)))))}; invoke(t54611, NM(480), SITE(34089), t54612, uint32_t(3)); }); })}; invoke(t54609, NM(479), SITE(34090), t54610, uint32_t(1)); }); }), Value(false)}; invoke(t54607, NM(488), SITE(34091), t54608, uint32_t(6)); }); });
} }
(void)({ const Value t54615 = P15_30352; ({ const Value t54616[] = {Value(1.0), Value(0.1), Value((w_30361 - 2.0)), Value(3.0), ({ const Value t54617[] = {K2_30351, Value(0.3)}; call(G.glass2_3516, undefined, t54617, uint32_t(2)); })}; invoke(t54615, NM(488), SITE(34092), t54616, uint32_t(5)); }); });
(void)({ double t54620 = (num(i_30355) * 3.0); f568(K2_30351, P15_30352, Value(1.0), 0.1, (w_30361 - 2.0), 3.0, Value(t54620), ({ const Value t54618 = L5_30358; ({ const Value t54619[] = {Value(0.3), Value(0.7)}; invoke(t54618, NM(154), SITE(34093), t54619, uint32_t(2)); }); })); });
(void)({ const Value t54621 = P15_30352; ({ const Value t54622[] = {Value((w_30361 * 0.4)), Value(0.0), Value((w_30361 * 0.2)), Value(3.6), ({ const Value t54623[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_30354, undefined, t54623, uint32_t(1)); })}; invoke(t54621, NM(488), SITE(34094), t54622, uint32_t(5)); }); });
return undefined;
}
// p 112494
Value f3374(double x_30498, double y_30499, Value a2_30492, double k_30495) { 
return listed({add(a2_30492, Value((x_30498 * k_30495))), Value((y_30499 * k_30495))});
}
// function 114281
Value w3389(const Call& c) { (void)c;     Value __30642 = c[0]; Value e_30643 = c[1]; 
return listed({listed({Value((6.0 + (num(e_30643) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_30643) * 4.0))), Value(5.1)})});
}
// kiosk 117026
Value w3431(const Call& c) { (void)c;   const Value U2_30895 = c.fn->held_()[0]; const double X_30897 = num(c.fn->held_()[1]); const double z_30898 = num(c.fn->held_()[2]); const Value kiosk2_30901 = c.fn->held_()[3];  Value k_30933 = c[0]; 
return ({ const Value t55960 = U2_30895; ({ const Value t55961[] = {TX(2300), Value(X_30897), Value(z_30898), Value(3.0), Value(3.0), k_30933, kiosk2_30901}; invoke(t55960, NM(1152), SITE(34904), t55961, uint32_t(7)); }); });
}
// P15 117595
Value f3479(Value q2_31333, Value K2_31316, Value L5_31320) { 
return ({ const Value t56908 = K2_31316; ({ const Value t56909[] = {({ const Value t56910 = get(K2_31316, NM(207), SITE(35556)); ({ const Value t56911[] = {q2_31333}; invoke(t56910, NM(193), SITE(35557), t56911, uint32_t(1)); }); }), get(L5_31320, NM(104), SITE(35558)), Value(0.12)}; invoke(t56908, NM(480), SITE(35559), t56909, uint32_t(3)); }); });
}
Value w3479(const Call& c) { (void)c; const Value K2_31316 = c.fn->held_()[0]; const Value L5_31320 = c.fn->held_()[1]; return Value(f3479(c[0], K2_31316, L5_31320)); }
// thing2 117601
Value f3483(Value k_31345, Value X_31346, Value z_31347, Value w_31348, Value h4_31349, Value sd_31350, Value draw5_31351, Value seen4_31326, Value K2_31316, Value Q6_31317) { Globals& G = *now_; 
if (f3480(X_31346, z_31347, w_31348, K2_31316, Q6_31317)) {
(void)({ const Value t56929[] = {K2_31316, glue({k_31345, TX(254), w_31348, TX(254), h4_31349, TX(254), sd_31350}), Value((num(w_31348) * 1.5)), Value((-0.3)), Value(((num(h4_31349) * 1.25) + 1.0)), ({ const Value t56930 = K2_31316; ({ const Value t56931[] = {X_31346, z_31347}; invoke(t56930, NM(523), SITE(35571), t56931, uint32_t(2)); }); }), ({ const Value t56932 = K2_31316; ({ const Value t56933[] = {add(({ const Value t56934 = Q6_31317; ({ const Value t56935[] = {X_31346}; invoke(t56934, NM(611), SITE(35572), t56935, uint32_t(1)); }); }), Value(0.3)), z_31347}; invoke(t56932, NM(524), SITE(35573), t56933, uint32_t(2)); }); }), Value(({ Value t56936 = get(K2_31316, NM(116), SITE(35574)); (num(t56936) / num(add(z_31347, get(K2_31316, NM(517), SITE(35575))))); })), Value(function(w3484, "", 1, {draw5_31351, w_31348, h4_31349, sd_31350}, 2))}; call(G.lay2_7830, undefined, t56929, uint32_t(9)); });
}
return undefined;
}
Value w3483(const Call& c) { (void)c; const Value seen4_31326 = c.fn->held_()[0]; const Value K2_31316 = c.fn->held_()[1]; const Value Q6_31317 = c.fn->held_()[2]; return Value(f3483(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen4_31326, K2_31316, Q6_31317)); }
// side8 118445
Value f3582(Value X_31919, double d_31920, double u_31921, Value l_31914, Value h4_31911, Value world_31904) { Globals& G = *now_; 
(void)({ const Value t58419 = l_31914; ({ const Value t58420[] = {listed({X_31919, Value((num(f3581(X_31919, world_31904)) - 2.0))})}; invoke(t58419, NM(2), SITE(36398), t58420, uint32_t(1)); }); });
(void)({ const Value t58421 = l_31914; ({ const Value t58422[] = {listed({X_31919, add(f3581(X_31919, world_31904), Value(6.2))})}; invoke(t58421, NM(2), SITE(36399), t58422, uint32_t(1)); }); });
{ double e_31922 = 0.0;
for (; (e_31922 <= 12.0); (e_31922 = (e_31922 + 1.0))) {
{
double H7_31923 = (6.2 + (e_31922 * 2.4));
(void)({ const Value t58424 = l_31914; ({ const Value t58425[] = {listed({add(X_31919, Value((d_31920 * ({ double t58427 = ((0.4 + (H7_31923 * 0.16)) + (1.3 * num(({ const Value t58426[] = {get(h4_31911, NM(516), SITE(36400)), Value((7700.0 + u_31921)), Value((H7_31923 / 5.0))}; call(G.noise_269, undefined, t58426, uint32_t(3)); })))); (t58427 - (truthy(e_31922) ? 0.0 : 0.4)); })))), add(f3581(X_31919, world_31904), Value(H7_31923))})}; invoke(t58424, NM(2), SITE(36401), t58425, uint32_t(1)); }); });
}
} }
return undefined;
}
// clear2 118485
bool f3588(double X_31949, Value t_31932) { 
return !truthy(({ const Value t58515 = get(t_31932, NM(102), SITE(36449)); ({ const Value t58516[] = {Value(function(w3589, "", 1, {Value(X_31949)}, 2))}; invoke(t58515, NM(73), SITE(36450), t58516, uint32_t(1)); }); }));
}
// function 119164
Value w3656(const Call& c) { Globals& G = *now_; (void)c;   const double q2_32425 = num(c.fn->held_()[0]); const double d_32412 = num(c.fn->held_()[1]); const Value m3_32423 = c.fn->held_()[2]; const double R6_32424 = num(c.fn->held_()[3]);  Value i_32427 = c[0]; 
double a2_32428 = ((q2_32425 + ((d_32412 > 0.0) ? 0.0 : M_PI)) + ((num(i_32427) * G.TAU50_3750) / 3.0));
return listed({add(element(m3_32423, 0.0), Value(((std::cos(a2_32428) * R6_32424) * 1.25))), add(element(m3_32423, 1.0), Value(((std::sin(a2_32428) * R6_32424) * 0.52)))});
}
// function 121517
Value w3751(const Call& c) { (void)c;   const Value x_33191 = c.fn->held_()[0]; const double C7_33203 = num(c.fn->held_()[1]); const double S44_33204 = num(c.fn->held_()[2]); const double R6_33193 = num(c.fn->held_()[3]); const double y_33192 = num(c.fn->held_()[4]);  const Value t61128 = listOf(c[0]); Value u_33206 = element(t61128, 0.0); Value v_33207 = element(t61128, 1.0); 
return listed({add(x_33191, Value((({ double t61129 = (num(u_33206) * C7_33203); (t61129 - (num(v_33207) * S44_33204)); }) * R6_33193))), Value((y_33192 + (({ double t61130 = (num(u_33206) * S44_33204); (t61130 + (num(v_33207) * C7_33203)); }) * R6_33193)))});
}
// h4 122861
Value f3797(double e_33559, Value R6_33527, Value land3_33521, Value n3_33508, Value K2_33507, Value i0_33510) { 
return ({ Value t61931 = get(R6_33527, NM(140), SITE(38560)); element(t61931, ({ const Value t61929 = land3_33521; ({ const Value t61930[] = {n3_33508, get(K2_33507, NM(116), SITE(38561)), add(i0_33510, Value(e_33559))}; invoke(t61929, NM(1502), SITE(38562), t61930, uint32_t(3)); }); })); });
}
// scramble 124655
Value f3966(Value K2_34733, Value i_34734, Value T6_34735) { Globals& G = *now_; 
Value P15_34736 = ({ const Value t64748[] = {K2_34733, T6_34735}; call(G.at10_4036, undefined, t64748, uint32_t(2)); }); Value f3_34737 = ({ const Value t64749[] = {K2_34733}; call(G.near6_3195, undefined, t64749, uint32_t(1)); }); const Value t64750 = K2_34733; needObject(t64750); Value L5_34738 = get(t64750, NM(207), SITE(39959)); Value c2_34739 = get(t64750, NM(186), SITE(39960)); Value s2_34740 = get(i_34734, NM(516), SITE(39961)); const Value t64751 = T6_34735; needObject(t64751); Value r4_34741 = get(t64751, NM(61), SITE(39962));
(void)({ const Value t64752 = P15_34736; ({ const Value t64753[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t64754[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_34737, undefined, t64754, uint32_t(1)); })}; invoke(t64752, NM(488), SITE(39963), t64753, uint32_t(5)); }); });
(void)({ const Value t64755[] = {K2_34733, P15_34736, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_34740, made(SHAPE(619), {Value(0.8), Value(0.6)})}; call(G.panes4_3935, undefined, t64755, uint32_t(10)); });
(void)({ const Value t64756[] = {K2_34733, P15_34736, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_34740}; call(G.face4_4045, undefined, t64756, uint32_t(8)); });
(void)({ const Value t64757[] = {K2_34733, P15_34736, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_34740, Value(3.0))}; call(G.face4_4045, undefined, t64757, uint32_t(8)); });
{ double e_34747 = 0.0;
for (; (e_34747 < 4.0); (e_34747 = (e_34747 + 1.0))) {
(void)({ const Value t64759[] = {K2_34733, P15_34736, Value(((-16.4) + (e_34747 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t64760[] = {get(G.WORD_3925, NM(226), SITE(39964)), ({ const Value t64761[] = {Value((20.0 + e_34747))}; call(r4_34741, undefined, t64761, uint32_t(1)); })}; call(G.pickOf3_3983, undefined, t64760, uint32_t(2)); }), ({ Value t64763 = G.BAND_3915; element(t64763, ({ const Value t64762[] = {add(s2_34740, Value(e_34747)), Value(8.0)}; call(G.mod2_3982, undefined, t64762, uint32_t(2)); })); }), made(SHAPE(637), {Value(1.0)})}; call(G.plate5_3934, undefined, t64759, uint32_t(9)); });
} }
(void)({ const Value t64764 = P15_34736; ({ const Value t64765[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t64766[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_34737, undefined, t64766, uint32_t(1)); })}; invoke(t64764, NM(488), SITE(39965), t64765, uint32_t(5)); }); });
(void)({ const Value t64767[] = {K2_34733, P15_34736, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_34740, Value(9.0)), made(SHAPE(619), {Value(0.8), Value(0.6)})}; call(G.panes4_3935, undefined, t64767, uint32_t(10)); });
(void)({ const Value t64768[] = {K2_34733, P15_34736, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_34740, Value(6.0))}; call(G.face4_4045, undefined, t64768, uint32_t(8)); });
(void)({ const Value t64769[] = {K2_34733, P15_34736, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t64770[] = {get(G.WORD_3925, NM(1769), SITE(39966)), ({ const Value t64771[] = {Value(3.0)}; call(r4_34741, undefined, t64771, uint32_t(1)); })}; call(G.pickOf3_3983, undefined, t64770, uint32_t(2)); }), ({ Value t64773 = G.BAND_3915; element(t64773, ({ const Value t64772[] = {add(s2_34740, Value(2.0)), Value(8.0)}; call(G.mod2_3982, undefined, t64772, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3934, undefined, t64769, uint32_t(9)); });
Value g_34742 = ({ const Value t64774 = c2_34739; ({ const Value t64775[] = {({ const Value t64776 = P15_34736; ({ const Value t64777[] = {Value((-9.0))}; invoke(t64776, NM(481), SITE(39967), t64777, uint32_t(1)); }); }), Value(0.0), ({ const Value t64778 = P15_34736; ({ const Value t64779[] = {Value(9.0)}; invoke(t64778, NM(481), SITE(39968), t64779, uint32_t(1)); }); }), Value(0.0)}; invoke(t64774, NM(301), SITE(39969), t64775, uint32_t(4)); }); }); Value ga_34743 = ({ const Value t64780 = L5_34738; ({ const Value t64781[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t64780, NM(193), SITE(39970), t64781, uint32_t(1)); }); }); Value hi_34744 = ({ const Value t64782 = K2_34733; ({ const Value t64783[] = {ga_34743, get(L5_34738, NM(506), SITE(39971)), Value(0.45)}; invoke(t64782, NM(480), SITE(39972), t64783, uint32_t(3)); }); });
(void)({ const Value t64784 = g_34742; ({ const Value t64785[] = {Value(0.0), ({ const Value t64786 = K2_34733; ({ const Value t64787[] = {({ const Value t64788 = K2_34733; ({ const Value t64789[] = {ga_34743, G.BLACK21_3911, Value(0.3)}; invoke(t64788, NM(480), SITE(39973), t64789, uint32_t(3)); }); })}; invoke(t64786, NM(479), SITE(39974), t64787, uint32_t(1)); }); })}; invoke(t64784, NM(45), SITE(39975), t64785, uint32_t(2)); }); });
(void)({ const Value t64790 = g_34742; ({ const Value t64791[] = {Value(0.36), ({ const Value t64792 = K2_34733; ({ const Value t64793[] = {hi_34744}; invoke(t64792, NM(479), SITE(39976), t64793, uint32_t(1)); }); })}; invoke(t64790, NM(45), SITE(39977), t64791, uint32_t(2)); }); });
(void)({ const Value t64794 = g_34742; ({ const Value t64795[] = {Value(1.0), ({ const Value t64796 = K2_34733; ({ const Value t64797[] = {({ const Value t64798 = K2_34733; ({ const Value t64799[] = {ga_34743, G.BLACK21_3911, Value(0.34)}; invoke(t64798, NM(480), SITE(39978), t64799, uint32_t(3)); }); })}; invoke(t64796, NM(479), SITE(39979), t64797, uint32_t(1)); }); })}; invoke(t64794, NM(45), SITE(39980), t64795, uint32_t(2)); }); });
(void)({ const Value t64800 = P15_34736; ({ const Value t64801[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_34742}; invoke(t64800, NM(488), SITE(39981), t64801, uint32_t(5)); }); });
{ double e_34748 = 1.0;
for (; (e_34748 < 9.0); (e_34748 = (e_34748 + 1.0))) {
(void)({ const Value t64803 = P15_34736; ({ const Value t64804[] = {Value((-9.0)), Value((e_34748 * 3.0)), Value(18.0), Value(0.3), ({ const Value t64805[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_34737, undefined, t64805, uint32_t(1)); }), Value(false)}; invoke(t64803, NM(488), SITE(39982), t64804, uint32_t(6)); }); });
} }
if (less(({ const Value t64806[] = {K2_34733}; call(G.eve3_3928, undefined, t64806, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_34749 = 0.0;
for (; (e_34749 < 8.0); (e_34749 = (e_34749 + 1.0))) {
if (((e_34749 < 3.0) || less(({ const Value t64808[] = {Value((30.0 + e_34749))}; call(r4_34741, undefined, t64808, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t64809 = P15_34736; ({ const Value t64810[] = {Value((-9.0)), Value(((e_34749 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t64811 = K2_34733; ({ const Value t64812[] = {({ const Value t64813 = K2_34733; ({ const Value t64814[] = {G.WARM25_3909, G.COOL5_3910, ({ const Value t64815[] = {Value((40.0 + e_34749))}; call(r4_34741, undefined, t64815, uint32_t(1)); })}; invoke(t64813, NM(480), SITE(39983), t64814, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t64816[] = {K2_34733}; call(G.eve3_3928, undefined, t64816, uint32_t(1)); }))))}; invoke(t64811, NM(479), SITE(39984), t64812, uint32_t(2)); }); }), Value(false)}; invoke(t64809, NM(488), SITE(39985), t64810, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t64817[] = {K2_34733, P15_34736, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t64819 = listed({TX(2482), TX(2483), TX(2484)}); element(t64819, ({ const Value t64818[] = {s2_34740, Value(3.0)}; call(G.mod2_3982, undefined, t64818, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate5_3934, undefined, t64817, uint32_t(9)); });
(void)({ const Value t64820 = P15_34736; ({ const Value t64821[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t64822 = K2_34733; ({ const Value t64823[] = {({ const Value t64824 = K2_34733; ({ const Value t64825[] = {({ const Value t64826 = L5_34738; ({ const Value t64827[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t64826, NM(193), SITE(39986), t64827, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t64828[] = {K2_34733}; call(G.eve3_3928, undefined, t64828, uint32_t(1)); })))))}; invoke(t64824, NM(480), SITE(39987), t64825, uint32_t(3)); }); })}; invoke(t64822, NM(479), SITE(39988), t64823, uint32_t(1)); }); })}; invoke(t64820, NM(488), SITE(39989), t64821, uint32_t(5)); }); });
(void)({ const Value t64829 = P15_34736; ({ const Value t64830[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t64831[] = {K2_34733, ({ Value t64833 = G.BAND_3915; element(t64833, ({ const Value t64832[] = {s2_34740, Value(8.0)}; call(G.mod2_3982, undefined, t64832, uint32_t(2)); })); }), Value(0.8)}; call(G.lit6_3930, undefined, t64831, uint32_t(3)); })}; invoke(t64829, NM(488), SITE(39990), t64830, uint32_t(5)); }); });
(void)({ const Value t64834 = P15_34736; ({ const Value t64835[] = {({ const Value t64836[] = {get(G.WORD_3925, NM(1083), SITE(39991)), ({ const Value t64837[] = {Value(4.0)}; call(r4_34741, undefined, t64837, uint32_t(1)); })}; call(G.pickOf3_3983, undefined, t64836, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t64838 = K2_34733; ({ const Value t64839[] = {G.WHITE25_3908, Value(0.95)}; invoke(t64838, NM(479), SITE(39992), t64839, uint32_t(2)); }); })}; invoke(t64834, NM(39), SITE(39993), t64835, uint32_t(5)); }); });
(void)({ const Value t64840 = P15_34736; ({ const Value t64841[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t64842[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_34737, undefined, t64842, uint32_t(1)); })}; invoke(t64840, NM(488), SITE(39994), t64841, uint32_t(5)); }); });
(void)({ const Value t64843 = P15_34736; ({ const Value t64844[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t64845 = K2_34733; ({ const Value t64846[] = {({ const Value t64847 = K2_34733; ({ const Value t64848[] = {({ const Value t64849 = L5_34738; ({ const Value t64850[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t64849, NM(193), SITE(39995), t64850, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t64851[] = {K2_34733}; call(G.eve3_3928, undefined, t64851, uint32_t(1)); })))))}; invoke(t64847, NM(480), SITE(39996), t64848, uint32_t(3)); }); })}; invoke(t64845, NM(479), SITE(39997), t64846, uint32_t(1)); }); })}; invoke(t64843, NM(488), SITE(39998), t64844, uint32_t(5)); }); });
double y_34745 = (-1.05);
(void)({ const Value t64852 = P15_34736; ({ const Value t64853[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t64854[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_34737, undefined, t64854, uint32_t(1)); }), Value(false)}; invoke(t64852, NM(487), SITE(39999), t64853, uint32_t(3)); }); });
{ double e_34750 = 0.0;
for (; (e_34750 < 11.0); (e_34750 = (e_34750 + 1.0))) {
{
double x_34751 = ((-8.2) + (e_34750 * 1.62));
(void)({ const Value t64856 = P15_34736; ({ const Value t64857[] = {listed({listed({Value(x_34751), Value((-0.16))}), listed({Value((x_34751 + 0.8)), Value((-0.16))}), listed({Value(((x_34751 + 0.8) + ((x_34751 + 0.8) * 0.12))), Value(y_34745)}), listed({Value((x_34751 + (x_34751 * 0.12))), Value(y_34745)})}), ({ const Value t64858[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_34737, undefined, t64858, uint32_t(1)); }), Value(false)}; invoke(t64856, NM(487), SITE(40000), t64857, uint32_t(3)); }); });
}
} }
double walk6_34746 = Jmod(num(({ double t64860 = (num(get(K2_34733, NM(507), SITE(40001))) * 0.036); add(Value(t64860), ({ const Value t64859[] = {Value(5.0)}; call(r4_34741, undefined, t64859, uint32_t(1)); })); })), 1.0);
(void)({ const Value t64861[] = {K2_34733, Value((num(get(i_34734, NM(103), SITE(40002))) - 13.0)), Value((num(get(i_34734, NM(522), SITE(40003))) - 0.6)), Value(6.0), s2_34740, Value(7.0)}; call(G.crowd3_4038, undefined, t64861, uint32_t(6)); });
(void)({ const Value t64862[] = {K2_34733, add(get(i_34734, NM(103), SITE(40004)), Value(13.0)), Value((num(get(i_34734, NM(522), SITE(40005))) - 0.6)), Value(6.0), add(s2_34740, Value(1.0)), Value(7.0)}; call(G.crowd3_4038, undefined, t64862, uint32_t(6)); });
{ double e_34752 = 0.0;
for (; (e_34752 < 9.0); (e_34752 = (e_34752 + 1.0))) {
{
double d_34753 = (truthy(double(i32(e_34752) & i32(1.0))) ? 1.0 : (-1.0)); double u_34754 = (((walk6_34746 * 34.0) - 4.0) - (2.4 * num(({ const Value t64864[] = {s2_34740, Value(e_34752), Value(8.0)}; call(G.hash_268, undefined, t64864, uint32_t(3)); })))); Value a2_34755 = ({ const Value t64865[] = {Value(u_34754), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3978, undefined, t64865, uint32_t(4)); });
if (less(a2_34755, Value(0.02), 1)) {
{
Value g0_34756 = get(c2_34739, NM(30), SITE(40006));
(void)({ const double t64866 = (num(g0_34756) * num(a2_34755)); set(c2_34739, NM(30), Value(t64866), SITE(40007)); t64866; });
(void)({ const Value t64867 = K2_34733; ({ const Value t64868[] = {add(get(i_34734, NM(103), SITE(40008)), Value((d_34753 * (u_34754 - 13.0)))), Value(({ double t64869 = (num(get(i_34734, NM(522), SITE(40009))) - 0.3); (t64869 - (0.5 * Jmod(e_34752, 3.0))); })), ({ Obj* t64870 = object(4); copyInto(t64870, ({ const Value t64871 = K2_34733; ({ const Value t64872[] = {Value(({ double t64873 = (num(s2_34740) * 3.0); (t64873 + e_34752); }))}; invoke(t64871, NM(578), SITE(40010), t64872, uint32_t(1)); }); })); t64870->put(NM(370), Value(d_34753)); t64870->put(NM(784), Value(((u_34754 / 0.72) * M_PI))); t64870->put(NM(84), ((Jmod(e_34752, 4.0) == 1.0) ? TX(510) : ({ 0.0; undefined; }))); Value{t64870}; })}; invoke(t64867, NM(579), SITE(40011), t64868, uint32_t(3)); }); });
(void)({ const Value t64874 = g0_34756; set(c2_34739, NM(30), t64874, SITE(40012)); t64874; });
}
}
}
} }
(void)f3967(K2_34733, P15_34736, (-10.6), 0.0, s2_34740);
(void)f3967(K2_34733, P15_34736, 10.6, 1.0, s2_34740);
return undefined;
}
Value w3966(const Call& c) { (void)c;  return Value(f3966(c[0], c[1], c[2])); }
// rows5 129454
Value f4053(Value sc_35541, Value X_35542, Value z_35543, Value n3_35544, Value side8_35545) { Globals& G = *now_; 
Value w_35546 = get(sc_35541, NM(4), SITE(41059)); Value id_35547 = get(get(w_35546, NM(104), SITE(41060)), NM(80), SITE(41061)); Value sd_35548 = get(w_35546, NM(516), SITE(41062)); double o_35549 = (less(side8_35545, Value(0.0), 1) ? 700000.0 : 0.0); Value Q6_35550 = element(G.Z4_4184, n3_35544);
if (((!equal(id_35547, TX(531)) && !equal(id_35547, TX(527))) || less(Q6_35550, Value(3600.0), 1))) {
return null;
}
if (equal(id_35547, TX(531))) {
{
if ((less(Q6_35550, Value(900.0), 1) || less(Q6_35550, Value(68.0), 0))) {
return null;
}
Value a2_35554 = ({ const Value t66932 = w_35546; ({ const Value t66933[] = {X_35542, Value(function(w4054, "", 1, {}, 2))}; invoke(t66932, NM(267), SITE(41063), t66933, uint32_t(2)); }); });
if ((less(a2_35554, Value(0.5), 0) || less(({ const Value t66934[] = {({ Value t66937 = ({ const Value t66935[] = {sd_35548, add(Value(3500.0), n3_35544), Value(({ Value t66936 = add(X_35542, Value(o_35549)); (num(t66936) / (90.0 + (num(Q6_35550) * 0.5))); }))}; call(G.noise_269, undefined, t66935, uint32_t(3)); }); add(t66937, Value((num(a2_35554) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t66934, uint32_t(3)); }), Value(0.5), 0))) {
return null;
}
Value d_35555 = get(sc_35541, NM(560), SITE(41064)); double f3_35556 = ({ Value t66940 = ({ const Value t66938[] = {d_35555, Value(104.0), Value(114.0)}; call(G.ease_267, undefined, t66938, uint32_t(3)); }); (num(t66940) * (1.0 - num(({ const Value t66939[] = {d_35555, Value(124.0), Value(136.0)}; call(G.ease_267, undefined, t66939, uint32_t(3)); })))); });
return made(SHAPE(651), {f1178(({ const Value t66941[] = {listed({Value(82.0), Value(112.0), Value(58.0)}), listed({Value(140.0), Value(166.0), Value(88.0)}), Value((0.8 * f3_35556))}; call(G.mixc6_4186, undefined, t66941, uint32_t(3)); }), undefined), Value(1.0), Value(Jmax(1.9, (num(Q6_35550) / 90.0))), add(Value(10.0), n3_35544)});
}
}
if (less(({ const Value t66942 = w_35546; ({ const Value t66943[] = {X_35542, Value(function(w4055, "", 1, {}, 2))}; invoke(t66942, NM(267), SITE(41065), t66943, uint32_t(2)); }); }), Value(0.6), 0)) {
return null;
}
bool tea2_35551 = less(({ const Value t66944 = w_35546; ({ const Value t66945[] = {X_35542, Value(function(w4056, "", 1, {}, 2))}; invoke(t66944, NM(267), SITE(41066), t66945, uint32_t(2)); }); }), Value(0.5), 1);
if (less(add(({ const Value t66946[] = {sd_35548, Value(1950.0), Value(({ double t66948 = ({ Value t66947 = add(X_35542, Value(o_35549)); (num(t66947) / num(add(Value(700.0), Q6_35550))); }); (t66948 + (num(n3_35544) * 1.7)); }))}; call(G.noise_269, undefined, t66946, uint32_t(3)); }), Value((tea2_35551 ? 0.62 : 0.34))), Value(0.0), 0)) {
return null;
}
Value k_35552 = (tea2_35551 ? TX(1293) : element(f3096(get(sc_35541, NM(560), SITE(41067)), Value(1.0)), 0.0)); Value c2_35553 = (equal(k_35552, TX(1293)) ? listed({Value(100.0), Value(122.0), Value(71.0)}) : (equal(k_35552, TX(634)) ? listed({Value(136.0), Value(140.0), Value(116.0)}) : (equal(k_35552, TX(50)) ? listed({Value(130.0), Value(152.0), Value(88.0)}) : (equal(k_35552, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_35552, TX(2182)) ? listed({Value(196.0), Value(164.0), Value(80.0)}) : listed({Value(145.0), Value(138.0), Value(98.0)}))))));
return ((less(Q6_35550, Value(150.0), 0) && !tea2_35551) ? made(SHAPE(652), {c2_35553, Value(1.0), Value(1.0), add(Value(30.0), n3_35544)}) : made(SHAPE(653), {c2_35553, Value(1.0), Value((num(element(G.RISE3_4193, Q6_35550)) * (tea2_35551 ? 0.62 : 1.0))), Value(1.0), add(Value(30.0), n3_35544)}));
}
// slopes 129470
double f4057(Value sc_35560, Value X_35561, Value z_35562, Value h4_35563, Value side8_35564) { Globals& G = *now_; 
Value w_35565 = get(sc_35560, NM(4), SITE(41071)); Value id_35566 = get(get(w_35565, NM(104), SITE(41072)), NM(80), SITE(41073));
if ((!equal(id_35566, TX(531)) && !equal(id_35566, TX(56)))) {
return 0.0;
}
Value p_35567 = ({ const Value t66951 = w_35565; ({ const Value t66952[] = {X_35561, Value(function(w4058, "", 1, {}, 2))}; invoke(t66951, NM(267), SITE(41074), t66952, uint32_t(2)); }); });
if (less(p_35567, Value(0.05), 0)) {
return 0.0;
}
Value n3_35568 = ({ const Value t66953[] = {z_35562}; call(G.rowOf2_4189, undefined, t66953, uint32_t(1)); }); Value sd_35569 = get(w_35565, NM(516), SITE(41075)); Value x_35570 = add(X_35561, Value((less(side8_35564, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_35566, TX(56))) {
return (less(z_35562, Value(260.0), 0) ? 0.0 : ({ Value t66961 = ({ const Value t66954[] = {Value((num(add(({ Value t66957 = ({ const Value t66955[] = {sd_35569, add(Value(1700.0), n3_35568), Value((num(x_35570) / (num(z_35562) * 0.34)))}; call(G.noise_269, undefined, t66955, uint32_t(3)); }); add(t66957, Value((0.5 * num(({ const Value t66956[] = {sd_35569, add(Value(1705.0), n3_35568), Value((num(x_35570) / (num(z_35562) * 0.1)))}; call(G.noise_269, undefined, t66956, uint32_t(3)); }))))); }), p_35567)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t66954, uint32_t(3)); }); (num(t66961) * num(({ const Value t66958[] = {Value((num(h4_35563) - num(({ const Value t66959 = w_35565; ({ const Value t66960[] = {X_35561}; invoke(t66959, NM(42), SITE(41076), t66960, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_267, undefined, t66958, uint32_t(3)); }))); }));
}
double g_35571 = ({ double t66964 = (num(({ const Value t66962[] = {sd_35569, add(Value(3580.0), n3_35568), Value((num(x_35570) / 90.0))}; call(G.noise_269, undefined, t66962, uint32_t(3)); })) * 0.7); (t66964 + (num(({ const Value t66963[] = {sd_35569, add(Value(3581.0), n3_35568), Value((num(x_35570) / 26.0))}; call(G.noise_269, undefined, t66963, uint32_t(3)); })) * 0.3)); });
return ({ double t66971 = ({ Value t66969 = ({ const Value t66965[] = {Value(((num(h4_35563) - num(({ const Value t66966 = w_35565; ({ const Value t66967[] = {X_35561}; invoke(t66966, NM(42), SITE(41077), t66967, uint32_t(1)); }); }))) + (7.0 * g_35571))), Value(3.5), Value(9.0)}; call(G.ease_267, undefined, t66965, uint32_t(3)); }); (num(t66969) * num(({ const Value t66968[] = {add(p_35567, Value((g_35571 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_267, undefined, t66968, uint32_t(3)); }))); }); (t66971 * num(({ const Value t66970[] = {z_35562, Value(88.0), Value(130.0)}; call(G.ease_267, undefined, t66970, uint32_t(3)); }))); });
}
// F6 129745
Value f4097(Value s2_35892, Value C7_35888, Value sc_35879, Value out10_35883) { 
Value p_35893 = ({ const Value t67440 = C7_35888; ({ const Value t67441[] = {s2_35892}; invoke(t67440, NM(75), SITE(41353), t67441, uint32_t(1)); }); });
if (!truthy(p_35893)) {
(void)({ const Value t67442 = C7_35888; ({ const Value t67443[] = {s2_35892, (p_35893 = ({ const Value t67444 = sc_35879; ({ const Value t67445[] = {s2_35892, out10_35883}; invoke(t67444, NM(178), SITE(41354), t67445, uint32_t(2)); }); }))}; invoke(t67442, NM(76), SITE(41355), t67443, uint32_t(2)); }); });
}
return p_35893;
}
Value w4097(const Call& c) { (void)c; const Value C7_35888 = c.fn->held_()[0]; const Value sc_35879 = c.fn->held_()[1]; const Value out10_35883 = c.fn->held_()[2]; return Value(f4097(c[0], C7_35888, sc_35879, out10_35883)); }
// pier 129791
Value f4104(Value sc_35942, Value L5_35943, Value F6_35944, Value R6_35945, Value b_35946, Value s2_35947, double deep4_35948, Value out10_35949) { Globals& G = *now_; 
Value p_35950 = ({ const Value t67466[] = {s2_35947}; call(F6_35944, undefined, t67466, uint32_t(1)); }); double bed3_35951 = num(({ const Value t67467 = global(NM(14), SITE(41361)); ({ Arr* t67468 = array(1); spread(t67468, ({ const Value t67469 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t67470[] = {Value(function(w4105, "", 1, {p_35950, sc_35942, s2_35947}, 2))}; invoke(t67469, NM(16), SITE(41362), t67470, uint32_t(1)); }); })); const Value t67468r = invoke(t67467, NM(134), SITE(41363), t67468->a, uint32_t(t67468->n)); keep(t67468); t67468r; }); })); Value sea_35952 = (truthy(get(b_35946, NM(137), SITE(41365))) ? Value(0.0) : ({ const Value t67471 = sc_35942; ({ const Value t67472[] = {s2_35947, Value(40.0), Value(bed3_35951)}; invoke(t67471, NM(777), SITE(41364), t67472, uint32_t(3)); }); })); double low9_35953 = (equal(sea_35952, null) ? bed3_35951 : Jmax(bed3_35951, num(sea_35952))); Value H7_35954 = get(p_35950, NM(552), SITE(41366)); double l_35955 = ((-num(get(p_35950, NM(768), SITE(41367)))) + 0.9); double r4_35956 = (num(get(p_35950, NM(770), SITE(41368))) - 0.9); double W9_35957 = (r4_35956 - l_35955); double tall2_35958 = ((num(H7_35954) - low9_35953) - deep4_35948); bool wide4_35959 = (W9_35957 > 12.0); double one11_35960 = (wide4_35959 ? 1.5 : (W9_35957 * 0.62)); Value X_35961 = (wide4_35959 ? ({ Arr* t67473 = array(3); t67473->push(Value((l_35955 + 1.6))); spread(t67473, ((W9_35957 > 20.0) ? listed({Value(((l_35955 + r4_35956) / 2.0))}) : Value(array()))); t67473->push(Value((r4_35956 - 1.6))); Value{t67473}; }) : listed({Value(((l_35955 + r4_35956) / 2.0))})); Value T6_35962 = ({ const Value t67474[] = {Value((tall2_35958 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_264, undefined, t67474, uint32_t(3)); }); double grow3_35963 = (1.0 + (num(({ const Value t67475[] = {Value((tall2_35958 / 90.0))}; call(G.clamp4_264, undefined, t67475, uint32_t(1)); })) * 0.5));

double foot8_35966 = ((low9_35953 - num(H7_35954)) - 3.0);
for (Walk t67476(X_35961); t67476.next();) { Value x_35993 = t67476.now();
(void)({ double t67477 = (num(x_35993) - (one11_35960 / 2.0)); Value t67478 = add(x_35993, Value((one11_35960 / 2.0))); f4107(t67477, t67478, foot8_35966, ((-deep4_35948) - (wide4_35959 ? 1.1 : 0.9)), T6_35962, G.CONCRETE2_4204, grow3_35963, F6_35944, s2_35947, R6_35945, H7_35954, out10_35949, L5_35943); });
}
(void)({ Value t67479 = add(T6_35962, Value(0.4)); f4107((l_35955 + (wide4_35959 ? 0.2 : (W9_35957 * 0.06))), Value((r4_35956 - (wide4_35959 ? 0.2 : (W9_35957 * 0.06)))), ((-deep4_35948) - (wide4_35959 ? 1.1 : 0.9)), (-deep4_35948), t67479, G.CONCRETE2_4204, MISSING, F6_35944, s2_35947, R6_35945, H7_35954, out10_35949, L5_35943); });
if (!equal(sea_35952, null)) {
for (Walk t67480(X_35961); t67480.next();) { Value x_35994 = t67480.now();
{
double y_35995 = (low9_35953 - num(H7_35954));
(void)({ double t67481 = ((num(x_35994) - (one11_35960 / 2.0)) - 0.8); Value t67482 = add(add(x_35994, Value((one11_35960 / 2.0))), Value(0.8)); Value t67483 = add(T6_35962, Value(1.8)); f4107(t67481, t67482, (y_35995 - 1.0), (y_35995 + 0.7), t67483, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_35944, s2_35947, R6_35945, H7_35954, out10_35949, L5_35943); });
}
}
}
return undefined;
}
// r4 130735
Value f4285(double e_37123, Value sd_37105, Value P15_37110, Box* i_37117) { Globals& G = *now_; 
return ({ const Value t69539[] = {sd_37105, Value((1850.0 + e_37123)), ({ double t69540 = (num(get(P15_37110, NM(532), SITE(42945))) * 64.0); add(Value(t69540), i_37117->v); })}; call(G.hash_268, undefined, t69539, uint32_t(3)); });
}
// q2 130807
Value f4293(Value v_37222, Value A3_37209, Value along4_37212, Value u_37218, Value road7_37214, Value o_37219, Value dir_37220) { 
return listed({({ Value t69629 = ({ Value t69628 = ({ Value t69627 = element(A3_37209, 0.0); add(t69627, Value((num(element(along4_37212, 0.0)) * num(u_37218)))); }); add(t69628, Value((num(element(road7_37214, 0.0)) * num(o_37219)))); }); add(t69629, Value((num(element(dir_37220, 0.0)) * num(v_37222)))); }), ({ Value t69630 = element(A3_37209, 1.0); add(t69630, Value((num(element(along4_37212, 1.0)) * num(u_37218)))); }), ({ Value t69633 = ({ Value t69632 = ({ Value t69631 = element(A3_37209, 2.0); add(t69631, Value((num(element(along4_37212, 2.0)) * num(u_37218)))); }); add(t69632, Value((num(element(road7_37214, 1.0)) * num(o_37219)))); }); add(t69633, Value((num(element(dir_37220, 1.0)) * num(v_37222)))); })});
}
Value w4293(const Call& c) { (void)c; const Value A3_37209 = c.fn->held_()[0]; const Value along4_37212 = c.fn->held_()[1]; const Value u_37218 = c.fn->held_()[2]; const Value road7_37214 = c.fn->held_()[3]; const Value o_37219 = c.fn->held_()[4]; const Value dir_37220 = c.fn->held_()[5]; return Value(f4293(c[0], A3_37209, along4_37212, u_37218, road7_37214, o_37219, dir_37220)); }
// p 131371
Value f4351(Value e_37613, double y_37614, double y02_37606, double r12_37611, double r0_37605, Value a2_37602, Value s2_37603, double o_37604) { 
double r4_37615 = ((y_37614 > y02_37606) ? r12_37611 : r0_37605);
return ({ const Value t70248[] = {add(s2_37603, Value((r4_37615 * std::cos(((num(add(e_37613, Value(0.5))) / 4.0) * M_PI))))), Value((o_37604 + (r4_37615 * std::sin(((num(add(e_37613, Value(0.5))) / 4.0) * M_PI))))), Value(y_37614)}; call(a2_37602, undefined, t70248, uint32_t(3)); });
}
// pt 132274
Value f4388(Value q2_37972, Value y_37973, double k_37974, Value side8_37962, Value out10_37851) { Globals& G = *now_; if (missing(k_37974)) k_37974 = 0.0; 
Value v_37975 = ({ const Value t70892[] = {get(q2_37972, NM(124), SITE(43753)), ({ Value t70893 = get(q2_37972, NM(171), SITE(43754)); add(t70893, Value((num(side8_37962) * k_37974))); })}; call(G.aside_4172, undefined, t70892, uint32_t(2)); });
return listed({({ Value t70894 = get(get(q2_37972, NM(124), SITE(43755)), NM(7), SITE(43756)); add(t70894, element(v_37975, 0.0)); }), add(Value(({ Value t70895 = get(get(q2_37972, NM(124), SITE(43757)), NM(552), SITE(43758)); (num(t70895) - num(get(out10_37851, NM(8), SITE(43759)))); })), y_37973), ({ Value t70896 = get(get(q2_37972, NM(124), SITE(43760)), NM(522), SITE(43761)); add(t70896, element(v_37975, 1.0)); })});
}
// at 138658
Value w4756(const Call& c) { (void)c;   const Value at19_40477 = c.fn->held_()[0]; const Value y02_40511 = c.fn->held_()[1]; const Value out10_40467 = c.fn->held_()[2]; const Value off3_40469 = c.fn->held_()[3]; const Value sg_40473 = c.fn->held_()[4]; const Value cols3_40475 = c.fn->held_()[5]; const Value sc_40465 = c.fn->held_()[6]; const Value M7_40474 = c.fn->held_()[7];  Value x_40514 = c[0]; Value y_40515 = c[1]; Value b_40516 = c[2]; 
Value q2_40517 = f4750(x_40514, b_40516, off3_40469, sg_40473, cols3_40475, sc_40465, M7_40474, out10_40467);
return listed({element(q2_40517, 0.0), add(Value((num(y02_40511) - num(get(out10_40467, NM(8), SITE(46561))))), y_40515), element(q2_40517, 1.0)});
}
// one11 138773
Value f4778(Value a2_40657, Value d_40658, Value g_40654, Box* x02_40646, Value y02_40647, Box* x12_40648, Value y12_40649, Value L5_40635, Value c2_40630) { 
Value y_40659 = element(g_40654, 1.0);
for (Walk t75194(listed({listed({a2_40657, x02_40646->v, y02_40647}), listed({d_40658, x12_40648->v, y02_40647}), listed({d_40658, x12_40648->v, y12_40649}), listed({a2_40657, x02_40646->v, y02_40647}), listed({d_40658, x12_40648->v, y12_40649}), listed({a2_40657, x02_40646->v, y12_40649})})); t75194.next();) { const Value t75195 = listOf(t75194.now()); Value q2_40660 = element(t75195, 0.0); Value u_40661 = element(t75195, 1.0); Value v_40662 = element(t75195, 2.0);
(void)({ const Value t75196 = L5_40635; ({ const Value t75197[] = {element(q2_40660, 0.0), add(y_40659, v_40662), element(q2_40660, 1.0), Value(f4776(u_40661, c2_40630)), Value(f4777(v_40662, c2_40630))}; invoke(t75196, NM(2), SITE(46774), t75197, uint32_t(5)); }); });
}
return undefined;
}
// function 139543
Value w4811(const Call& c) { (void)c;     Value a2_40882 = c[0]; Value b_40883 = c[1]; 
return Value(({ Value t75769 = get(b_40883, NM(473), SITE(47171)); (num(t75769) - num(get(a2_40882, NM(473), SITE(47172)))); }));
}
// Y 139549
double f4813(Value y_40891, Value d_40892, Value V5_40871) { 
return ({ double t75773 = ({ Value t75771 = get(V5_40871, NM(8), SITE(47173)); (num(t75771) - ({ Value t75770 = get(V5_40871, NM(898), SITE(47174)); (num(t75770) * (1.0 - f4812(d_40892))); })); }); (t75773 - ({ double t75772 = (num(y_40891) * num(get(V5_40871, NM(302), SITE(47175)))); (t75772 * f4812(d_40892)); })); });
}
// at19 139874
Value f4855(Value X_41094, Value o_41095, Value h4_41096, Value out10_40974, Value cache2_40979, Value sc_40972, Value S03_40976) { 
Value p_41097 = f4854(X_41094, cache2_40979, sc_40972, S03_40976, out10_40974);
return listed({({ Value t76385 = get(p_41097, NM(7), SITE(47445)); add(t76385, Value((num(get(p_41097, NM(186), SITE(47446))) * num(o_41095)))); }), add(Value(({ Value t76386 = get(p_41097, NM(552), SITE(47447)); (num(t76386) - num(get(out10_40974, NM(8), SITE(47448)))); })), h4_41096), ({ Value t76387 = get(p_41097, NM(522), SITE(47449)); add(t76387, Value((num(get(p_41097, NM(126), SITE(47450))) * num(o_41095)))); })});
}
// box11 139879
Value f4861(double X0_41117, Value X1_41118, double o0_41119, Value o1_41120, double y02_41121, double y12_41122, Value c2_41123, double k_41124, Value L5_40973, Value out10_40974, Value cache2_40979, Value sc_40972, Value S03_40976) { Globals& G = *now_; if (missing(k_41124)) k_41124 = 3.0; 
double s2_41125 = ({ const double t76395 = Jsign(({ double t76394 = (num(add(Value(o0_41119), o1_41120)) / 2.0); (t76394 - G.MID3_4619); })); truthy(t76395) ? t76395 : 1.0; }); double i_41126 = ((s2_41125 > 0.0) ? Jmin(o0_41119, num(o1_41120)) : Jmax(o0_41119, num(o1_41120)));
(void)f4859(Value(X0_41117), Value(X0_41117), o0_41119, o1_41120, y02_41121, Value(y12_41122), f4856(c2_41123, 0.86), k_41124, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976);
(void)f4859(Value(X0_41117), X1_41118, i_41126, Value(i_41126), y02_41121, Value(y12_41122), f4856(c2_41123, 0.76), k_41124, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976);
(void)f4860(Value(X0_41117), X1_41118, o0_41119, o1_41120, Value(y12_41122), f4856(c2_41123, 1.05), k_41124, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976);
if ((y02_41121 > 1.7)) {
(void)f4860(Value(X0_41117), X1_41118, o0_41119, o1_41120, Value(y02_41121), f4856(c2_41123, 0.5), k_41124, L5_40973, out10_40974, cache2_40979, sc_40972, S03_40976);
}
return undefined;
}
// steam2 140232
Value f4880(Value A3_41311, Value st6_41312) { Globals& G = *now_; 
Value m3_41313 = get(get(A3_41311, NM(4), SITE(47606)), NM(457), SITE(47607)); Value S44_41314 = ({ const Value t76590[] = {get(A3_41311, NM(4), SITE(47608))}; call(G.siteOf_4415, undefined, t76590, uint32_t(1)); });
if ((!equal(get(S44_41314, NM(724), SITE(47609)), TX(917)) || !truthy(get(st6_41312, NM(780), SITE(47610))))) {
return undefined;
}
if (!equal(get(A3_41311, NM(1918), SITE(47611)), m3_41313)) {
{
(void)({ const Value t76591 = m3_41313; set(A3_41311, NM(1918), t76591, SITE(47612)); t76591; });
(void)({ const Value t76592 = construct(global(NM(653), SITE(47613)), nullptr, uint32_t(0)); set(A3_41311, NM(1919), t76592, SITE(47614)); t76592; });
}
}
double n0_41315 = std::floor(({ double t76594 = (({ Value t76593 = get(st6_41312, NM(103), SITE(47615)); (num(t76593) - num(get(m3_41313, NM(103), SITE(47616)))); }) - 8.0); (t76594 / G.G15_4621); })); Value l_41316 = Value(array()); Value e_41317 = get(A3_41311, NM(287), SITE(47617)); Value L5_41318 = ({ Value t76596; t76596 = ({ const Value t76597 = get(A3_41311, NM(1204), SITE(47618)); if (t76597.none()) goto L76595; get(t76597, NM(207), SITE(47619)); }); L76595: t76596; });
double made5_41320 = 0.0;
{ double n3_41327 = n0_41315;
for (; (n3_41327 < (n0_41315 + 4.0)); (n3_41327 = (n3_41327 + 1.0))) {
for (Walk t76599(listed({Value((-1.0)), Value(1.0)})); t76599.next();) { Value s2_41328 = t76599.now();
{
double k_41329 = ({ double t76600 = (n3_41327 * 2.0); (t76600 + double(less(s2_41328, Value(0.0), 1))); });
Value q2_41330 = ({ const Value t76601 = get(A3_41311, NM(1919), SITE(47620)); ({ const Value t76602[] = {Value(k_41329)}; invoke(t76601, NM(75), SITE(47621), t76602, uint32_t(1)); }); });
if (!truthy(q2_41330)) {
{
if (truthy(({ const double t76603 = made5_41320; made5_41320 = (t76603 + 1.0); t76603; }))) {
continue;
}
(void)({ const Value t76604 = get(A3_41311, NM(1919), SITE(47622)); ({ const Value t76605[] = {Value(k_41329), (q2_41330 = get(({ double t76606 = n3_41327; f4453(S44_41314, Value(t76606), s2_41328, get(m3_41313, NM(1853), SITE(47623)), MISSING); }), NM(1920), SITE(47624)))}; invoke(t76604, NM(76), SITE(47625), t76605, uint32_t(2)); }); });
}
}
for (Walk t76607(q2_41330); t76607.next();) { Value p_41331 = t76607.now();
for (Walk t76608(({ const Value t76610[] = {p_41331, get(st6_41312, NM(507), SITE(47626)), Value(0.0)}; call(G.puffs3_4413, undefined, t76610, uint32_t(3)); })); t76608.next();) { const Value t76609 = listOf(t76608.now()); Value dx_41332 = element(t76609, 0.0); Value y_41333 = element(t76609, 1.0); Value r4_41334 = element(t76609, 2.0); Value a2_41335 = element(t76609, 3.0);
{
Value w_41336 = ({ const Value t76611 = get(A3_41311, NM(1565), SITE(47627)); ({ const Value t76612[] = {add(({ Value t76613 = get(m3_41313, NM(103), SITE(47628)); add(t76613, get(p_41331, NM(481), SITE(47629))); }), dx_41332), (less(s2_41328, Value(0.0), 0) ? Value(({ double t76614 = (G.EL2_4613 - 0.15); (t76614 - num(get(p_41331, NM(473), SITE(47630)))); })) : ({ double t76615 = (G.ER2_4614 + 0.15); add(Value(t76615), get(p_41331, NM(473), SITE(47631))); })), y_41333}; invoke(t76611, NM(1059), SITE(47632), t76612, uint32_t(3)); }); });
(void)({ const Value t76616 = l_41316; ({ const Value t76617[] = {listed({Value(({ Value t76618 = element(w_41336, 0.0); (num(t76618) - num(element(e_41317, 0.0))); })), Value(({ Value t76619 = element(w_41336, 1.0); (num(t76619) - num(element(e_41317, 1.0))); })), Value(({ Value t76620 = element(w_41336, 2.0); (num(t76620) - num(element(e_41317, 2.0))); })), r4_41334, f4881(get(p_41331, NM(186), SITE(47633)), L5_41318), a2_41335})}; invoke(t76616, NM(2), SITE(47634), t76617, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_41316, SITE(47635)))) {
return undefined;
}
Value g_41321 = get(get(A3_41311, NM(537), SITE(47636)), NM(127), SITE(47637)); Value X_41322 = get(A3_41311, NM(1600), SITE(47638)); Value b_41323 = ({ const Value t76622 = A3_41311; Value t76621 = get(t76622, NM(1921), SITE(47639)); if (!truthy(t76621)) { t76621 = ({ const Value t76623[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(205), SITE(47641)), t76623, uint32_t(1)); }); set(t76622, NM(1921), t76621, SITE(47640)); } t76621; });
double j_41324 = 0.0;
for (Walk t76624(({ const Value t76626 = l_41316; ({ const Value t76627[] = {Value(0.0), Value(160.0)}; invoke(t76626, NM(74), SITE(47642), t76627, uint32_t(2)); }); })); t76624.next();) { const Value t76625 = listOf(t76624.now()); Value x_41337 = element(t76625, 0.0); Value y_41338 = element(t76625, 1.0); Value z_41339 = element(t76625, 2.0); Value r4_41340 = element(t76625, 3.0); Value c2_41341 = element(t76625, 4.0); Value a2_41342 = element(t76625, 5.0);
for (Walk t76628(G.CORNER2_4611); t76628.next();) { const Value t76629 = listOf(t76628.now()); Value u_41343 = element(t76629, 0.0); Value v_41344 = element(t76629, 1.0);
{
(void)({ double t76632 = ({ const double t76630 = j_41324; j_41324 = (t76630 + 1.0); t76630; }); ({ const Value t76631 = add(x_41337, Value(((num(element(X_41322, 0.0)) * num(u_41343)) * num(r4_41340)))); put(b_41323, Value(t76632), t76631); t76631; }); });
(void)({ double t76635 = ({ const double t76633 = j_41324; j_41324 = (t76633 + 1.0); t76633; }); ({ const Value t76634 = add(y_41338, Value((num(v_41344) * num(r4_41340)))); put(b_41323, Value(t76635), t76634); t76634; }); });
(void)({ double t76638 = ({ const double t76636 = j_41324; j_41324 = (t76636 + 1.0); t76636; }); ({ const Value t76637 = add(z_41339, Value(((num(element(X_41322, 2.0)) * num(u_41343)) * num(r4_41340)))); put(b_41323, Value(t76638), t76637); t76637; }); });
(void)({ const Value t76640 = u_41343; put(b_41323, Value(({ const double t76639 = j_41324; j_41324 = (t76639 + 1.0); t76639; })), t76640); t76640; });
(void)({ const Value t76642 = v_41344; put(b_41323, Value(({ const double t76641 = j_41324; j_41324 = (t76641 + 1.0); t76641; })), t76642); t76642; });
(void)({ double t76645 = ({ const double t76643 = j_41324; j_41324 = (t76643 + 1.0); t76643; }); ({ const Value t76644 = element(c2_41341, 0.0); put(b_41323, Value(t76645), t76644); t76644; }); });
(void)({ double t76648 = ({ const double t76646 = j_41324; j_41324 = (t76646 + 1.0); t76646; }); ({ const Value t76647 = element(c2_41341, 1.0); put(b_41323, Value(t76648), t76647); t76647; }); });
(void)({ double t76651 = ({ const double t76649 = j_41324; j_41324 = (t76649 + 1.0); t76649; }); ({ const Value t76650 = element(c2_41341, 2.0); put(b_41323, Value(t76651), t76650); t76650; }); });
(void)({ const Value t76653 = a2_41342; put(b_41323, Value(({ const double t76652 = j_41324; j_41324 = (t76652 + 1.0); t76652; })), t76653); t76653; });
}
}
}
(void)({ const Value t76654 = g_41321; ({ const Value t76655[] = {get(g_41321, NM(1826), SITE(47643))}; invoke(t76654, NM(1827), SITE(47644), t76655, uint32_t(1)); }); });
(void)({ const Value t76656 = g_41321; ({ const Value t76657[] = {Value(false)}; invoke(t76656, NM(1828), SITE(47645), t76657, uint32_t(1)); }); });
(void)({ const Value t76658 = get(A3_41311, NM(537), SITE(47646)); ({ const Value t76659[] = {TX(2577)}; invoke(t76658, NM(855), SITE(47647), t76659, uint32_t(1)); }); });
(void)({ const Value t76660 = g_41321; ({ const Value t76661[] = {element(get(get(get(get(get(A3_41311, NM(537), SITE(47648)), NM(124), SITE(47649)), NM(211), SITE(47650)), NM(125), SITE(47651)), NM(81), SITE(47652)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76660, NM(1829), SITE(47653), t76661, uint32_t(4)); }); });
(void)({ const Value t76662 = get(A3_41311, NM(537), SITE(47654)); ({ const Value t76663[] = {TX(2577), b_41323, Value(j_41324)}; invoke(t76662, NM(780), SITE(47655), t76663, uint32_t(3)); }); });
(void)({ const Value t76664 = g_41321; ({ const Value t76665[] = {Value(true)}; invoke(t76664, NM(1828), SITE(47656), t76665, uint32_t(1)); }); });
return undefined;
}
Value w4880(const Call& c) { (void)c;  return Value(f4880(c[0], c[1])); }
// dice6 141021
double f5002(double X_42130, Value side8_42125, Value sd_42001, Value n3_42127, Value free4_41999, Value sc_41993, Value z_42126, Value w_42000) { Globals& G = *now_; 
double j_42131 = (std::floor((X_42130 / 260.0)) + (less(side8_42125, Value(0.0), 1) ? G.OTHER4_4689 : 0.0));
return ((((less(({ const Value t77748[] = {sd_42001, add(Value(1773.0), n3_42127), Value(j_42131)}; call(G.hash_268, undefined, t77748, uint32_t(3)); }), Value(0.9), 1) || less(f4987(Value(X_42130), TX(2253), w_42000), Value(0.6), 0)) || !truthy(({ const Value t77749[] = {Value(X_42130), Value(24.0)}; call(free4_41999, undefined, t77749, uint32_t(2)); }))) || less(({ const Value t77750 = get(sc_41993, NM(104), SITE(48347)); ({ const Value t77751[] = {Value(X_42130), z_42126}; invoke(t77750, NM(531), SITE(48348), t77751, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t77747[] = {sd_42001, add(Value(1770.0), n3_42127), Value(j_42131)}; call(G.hash_268, undefined, t77747, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// function 144542
Value w5093(const Call& c) { (void)c;     Value v_42632 = c[0]; 
return Value((num(v_42632) * 0.5));
}
// function 145201
Value w5218(const Call& c) { (void)c;   const Value a2_43354 = c.fn->held_()[0];  Value v_43360 = c[0]; Value i_43361 = c[1]; 
return Value((num(v_43360) - num(element(a2_43354, i_43361))));
}
// even 146199
Value f5289(Value n3_43710, double m3_43711) { 
if (less(n3_43710, Value(m3_43711), 2)) {
return n3_43710;
}
{ double k_43712 = m3_43711;
for (; (k_43712 > 1.0); (k_43712 = (k_43712 - 1.0))) {
if ((Jmod(num(n3_43710), k_43712) == 0.0)) {
return Value(k_43712);
}
} }
return Value(0.0);
}
// traces 147906
Value f5312(Value A3_43852, Value st6_43853, Value s2_43854, Value side8_43855, Value out10_43856) { Globals& G = *now_; 
(void)({ const double t80337 = 0.0; set(out10_43856, NM(82), Value(t80337), SITE(49789)); t80337; });
Value R6_43857 = get(st6_43853, NM(1972), SITE(49790)); Value m3_43858 = ({ Value t80339; t80339 = ({ const Value t80340 = R6_43857; if (t80340.none()) goto L80338; get(t80340, NM(302), SITE(49791)); }); L80338: t80339; });
if ((!truthy(m3_43858) || !truthy(get(m3_43858, NM(1973), SITE(49792))))) {
return out10_43856;
}
Value P15_43859 = get(m3_43858, NM(892), SITE(49793)); Value F6_43860 = ({ const Value t80341[] = {A3_43852, R6_43857}; call(G.feet2_4889, undefined, t80341, uint32_t(2)); }); double pair3_43861 = (truthy(get(R6_43857, NM(764), SITE(49794))) ? 1.0 : 2.0);
{ double i_43862 = 0.0;
for (; ({ double t80343 = i_43862; (t80343 < G.NR2_4873); }); (i_43862 = (i_43862 + 1.0))) {
{
if (!truthy(({ Value t80344 = get(m3_43858, NM(806), SITE(49795)); element(t80344, i_43862); }))) {
continue;
}
double j_43863 = ({ double t80345 = i_43862; (t80345 * G.RP_4874); }); double a2_43864 = ({ double t80346 = (num(s2_43854) - num(element(P15_43859, j_43863))); (t80346 - num(get(R6_43857, NM(103), SITE(49796)))); }); double b_43865 = ({ double t80347 = (num(s2_43854) - num(element(P15_43859, (j_43863 + 3.0)))); (t80347 - num(get(R6_43857, NM(103), SITE(49797)))); });
if (((Jmax(a2_43864, b_43865) < 2.2) || (Jmin(a2_43864, b_43865) > 60.0))) {
continue;
}
double k_43866 = ({ double t80351 = ({ Value t80348 = element(P15_43859, (j_43863 + 2.0)); Jmax(num(t80348), num(element(P15_43859, (j_43863 + 5.0)))); }); (t80351 * num(({ const Value t80349 = m3_43858; ({ const Value t80350[] = {Value(i_43862)}; invoke(t80349, NM(12), SITE(49798), t80350, uint32_t(1)); }); }))); });
if ((k_43866 < 0.06)) {
continue;
}
Value half6_43867 = element(F6_43860, (num(element(P15_43859, (j_43863 + 6.0))) * 2.0)); Value h4_43868 = element(F6_43860, ((num(element(P15_43859, (j_43863 + 6.0))) * 2.0) + 1.0));
{ double t_43869 = 0.0;
for (; (t_43869 < pair3_43861); (t_43869 = (t_43869 + 1.0))) {
{
Value g_43870 = ({ double t80353 = (num(get(R6_43857, NM(171), SITE(49799))) - num(side8_43855)); add(Value(t80353), ((pair3_43861 == 1.0) ? Value(0.0) : (truthy(t_43869) ? half6_43867 : Value((-num(half6_43867)))))); });
(void)({ const Value t80354 = out10_43856; ({ const Value t80355[] = {listed({Value(a2_43864), add(element(P15_43859, (j_43863 + 1.0)), g_43870), Value(b_43865), add(element(P15_43859, (j_43863 + 4.0)), g_43870), h4_43868, Value(k_43866)})}; invoke(t80354, NM(2), SITE(49800), t80355, uint32_t(1)); }); });
}
} }
}
} }
return out10_43856;
}
// rub 157062
Value f5446(Value o_44926, Value foe_44927, double x_44928) { Globals& G = *now_; 
if ((({ Value t82618 = get(o_44926, NM(2034), SITE(51372)); equal(t82618, ({ 0.0; undefined; })); }) || less(get(o_44926, NM(507), SITE(51373)), Value(0.0), 1))) {
return undefined;
}
if ((!equal(get(o_44926, NM(2043), SITE(51374)), foe_44927) || (({ Value t82619 = G.T4_5224; (num(t82619) - num(get(o_44926, NM(2044), SITE(51375)))); }) > 5.0))) {
{
(void)({ const Value t82620 = foe_44927; set(o_44926, NM(2043), t82620, SITE(51376)); t82620; });
(void)({ const double t82621 = 0.0; set(o_44926, NM(2045), Value(t82621), SITE(51377)); t82621; });
}
}
(void)({ const Value t82622 = G.T4_5224; set(o_44926, NM(2044), t82622, SITE(51378)); t82622; });
(void)(x_44928 = ({ double t82623 = x_44928; Jmin(t82623, (3.0 - num(get(o_44926, NM(2045), SITE(51379))))); }));
if ((x_44928 > 0.0)) {
{
(void)({ const Value t82624 = o_44926; const Value t82626 = get(t82624, NM(2045), SITE(51380)); const Value t82627 = add(t82626, Value(x_44928)); set(t82624, NM(2045), t82627, SITE(51381)); t82627; });
(void)({ const double t82629 = Jmax(0.0, ({ Value t82628 = get(o_44926, NM(2034), SITE(51382)); (num(t82628) - x_44928); })); set(o_44926, NM(2034), Value(t82629), SITE(51383)); t82629; });
}
}
return undefined;
}
// W9 165391
Value f5500(Value q2_45369, Value z_45370, Value short2_45371, Value x_45360) { Globals& G = *now_; 
(void)({ const Value t83470 = ({ const Value t83469[] = {z_45370, Value(500.0)}; call(G.F_31, undefined, t83469, uint32_t(2)); }); set(x_45360, NM(26), t83470, SITE(52049)); t83470; });
Value a2_45372 = get(({ const Value t83471 = x_45360; ({ const Value t83472[] = {(truthy(({ const Value t83473 = short2_45371; !truthy(t83473) ? t83473 : get(q2_45369, NM(302), SITE(52052)); })) ? get(q2_45369, NM(302), SITE(52050)) : get(q2_45369, NM(126), SITE(52051)))}; invoke(t83471, NM(28), SITE(52053), t83472, uint32_t(1)); }); }), NM(29), SITE(52054)); double more8_45373 = (truthy(get(q2_45369, NM(1013), SITE(52058))) ? Jmax(0.0, (num(get(({ const Value t83474 = x_45360; ({ const Value t83475[] = {get(q2_45369, NM(556), SITE(52055))}; invoke(t83474, NM(28), SITE(52056), t83475, uint32_t(1)); }); }), NM(29), SITE(52057))) - num(a2_45372))) : 0.0); Value u_45374 = (truthy(get(q2_45369, NM(125), SITE(52062))) ? add(get(({ const Value t83476 = x_45360; ({ const Value t83477[] = {get(q2_45369, NM(125), SITE(52059))}; invoke(t83476, NM(28), SITE(52060), t83477, uint32_t(1)); }); }), NM(29), SITE(52061)), Value(2.5)) : Value(0.0));
(void)({ const Value t83479 = ({ const Value t83478[] = {add(z_45370, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83478, uint32_t(2)); }); set(x_45360, NM(26), t83479, SITE(52063)); t83479; });
return listed({a2_45372, get(({ const Value t83480 = x_45360; ({ const Value t83481[] = {get(q2_45369, NM(4), SITE(52064))}; invoke(t83480, NM(28), SITE(52065), t83481, uint32_t(1)); }); }), NM(29), SITE(52066)), u_45374, Value(more8_45373)});
}
// echo 165962
Value f5532(Value world_45540, Value s2_45541) { Globals& G = *now_; 
Value room9_45542 = (truthy(get(get(world_45540, NM(104), SITE(52395)), NM(2091), SITE(52396))) ? ({ const Value t83811 = get(world_45540, NM(104), SITE(52393)); ({ const Value t83812[] = {world_45540, s2_45541}; invoke(t83811, NM(2091), SITE(52394), t83812, uint32_t(2)); }); }) : null);
if (equal(room9_45542, TX(2))) {
return G.none_5515;
}
if (truthy(room9_45542)) {
{
Value h4_45544 = (equal(room9_45542, TX(1105)) ? null : ({ Value t83814; t83814 = ({ const Value t83819 = ({ const Value t83818 = ({ const Value t83815 = get(world_45540, NM(104), SITE(52397)); const Value t83816 = get(t83815, NM(2092), SITE(52398)); if (t83816.none()) goto L83813; ({ const Value t83817[] = {world_45540, s2_45541}; call(t83816, t83815, t83817, uint32_t(2)); }); }); if (t83818.none()) goto L83813; get(t83818, NM(102), SITE(52399)); }); ({ const Value t83820[] = {Value(function(w5533, "", 1, {s2_45541}, 2))}; invoke(t83819, NM(208), SITE(52400), t83820, uint32_t(1)); }); }); L83813: t83814; })); Value q2_45545 = ({ const Value t83821 = element(G.HALL2_5514, room9_45542); truthy(t83821) ? t83821 : get(G.HALL2_5514, NM(635), SITE(52401)); });
return (truthy(h4_45544) ? listed({element(q2_45545, 3.0), element(q2_45545, 2.0), ({ const Value t83822[] = {({ const Value t83823 = get(h4_45544, NM(64), SITE(52402)); truthy(t83823) ? t83823 : element(q2_45545, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_264, undefined, t83822, uint32_t(3)); }), ({ const Value t83824[] = {({ const Value t83825 = get(h4_45544, NM(227), SITE(52403)); truthy(t83825) ? t83825 : element(q2_45545, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_264, undefined, t83824, uint32_t(3)); })}) : listed({Value(({ Value t83833 = element(q2_45545, 3.0); (num(t83833) * num((equal(room9_45542, TX(1105)) ? ({ const Value t83826[] = {({ const Value t83832 = ({ Value t83828; t83828 = ({ const Value t83829 = get(world_45540, NM(104), SITE(52404)); const Value t83830 = get(t83829, NM(2093), SITE(52405)); if (t83830.none()) goto L83827; ({ const Value t83831[] = {world_45540, s2_45541}; call(t83830, t83829, t83831, uint32_t(2)); }); }); L83827: t83828; }); !t83832.none() ? t83832 : Value(1.0); })}; call(G.clamp4_264, undefined, t83826, uint32_t(1)); }) : Value(1.0)))); })), element(q2_45545, 2.0), element(q2_45545, 0.0), element(q2_45545, 1.0)}));
}
}
Value best2_45543 = G.none_5515;
for (Walk t83834(({ const Value t83835 = world_45540; ({ const Value t83836[] = {Value((num(s2_45541) - 60.0)), add(s2_45541, Value(60.0))}; invoke(t83835, NM(100), SITE(52406), t83836, uint32_t(2)); }); })); t83834.next();) { Value i_45547 = t83834.now();
{
if ((!equal(get(i_45547, NM(83), SITE(52407)), TX(61)) && !equal(get(i_45547, NM(83), SITE(52408)), TX(62)))) {
continue;
}
bool open11_45548 = equal(get(i_45547, NM(83), SITE(52409)), TX(62)); double k_45549 = (({ Value t83839 = ({ const Value t83837[] = {Value((num(s2_45541) - num(get(i_45547, NM(103), SITE(52410)))))}; call(G.deep3_5516, undefined, t83837, uint32_t(1)); }); (num(t83839) * num(({ const Value t83838[] = {Value((num(get(i_45547, NM(101), SITE(52411))) - num(s2_45541)))}; call(G.deep3_5516, undefined, t83838, uint32_t(1)); }))); }) * (open11_45548 ? 0.65 : 1.0));
if (((k_45549 < 0.004) || less(Value(k_45549), element(best2_45543, 0.0), 2))) {
continue;
}
const Value t83844 = listOf(({ const Value t83843 = ({ Value t83842 = G.SIZE2_5513; element(t83842, get(({ const Value t83840 = world_45540; ({ const Value t83841[] = {get(i_45547, NM(103), SITE(52412))}; invoke(t83840, NM(81), SITE(52413), t83841, uint32_t(1)); }); }), NM(670), SITE(52414))); }); truthy(t83843) ? t83843 : get(G.SIZE2_5513, NM(711), SITE(52415)); })); Value w_45550 = element(t83844, 0.0); Value h4_45551 = element(t83844, 1.0);
(void)(best2_45543 = listed({Value(k_45549), ({ const Value t83845[] = {Value(({ Value t83846 = get(i_45547, NM(101), SITE(52416)); (num(t83846) - num(get(i_45547, NM(103), SITE(52417)))); })), w_45550, h4_45551, Value((open11_45548 ? 0.2 : G.WALL7_5509))}; call(G.fades_5512, undefined, t83845, uint32_t(4)); }), w_45550, h4_45551, Value((open11_45548 ? G.BAY4_5511 : 0.0))}));
}
}
return best2_45543;
}
// thin2 166363
double f5534(Value B14_45552, double n3_45553, Value w_45554, Value h4_45555, Value most2_45556) { Globals& G = *now_; if (missing(most2_45556)) most2_45556 = Value(G.MOST22_5534); 
double sum5_45557 = 0.0;
{ double j_45559 = 0.0;
for (; (j_45559 < n3_45553); (void)(j_45559 = (j_45559 + 6.0))) {
{
Value r4_45560 = element(B14_45552, (j_45559 + 2.0)); double on14_45561 = ({ Value t83856 = ({ const Value t83848[] = {Value(({ double t83851 = ({ double t83850 = ({ double t83849 = (num(w_45554) / 2.0); (t83849 + (0.75 * num(r4_45560))); }); (t83850 - std::fabs(num(element(B14_45552, j_45559)))); }); (t83851 / ((0.5 * num(r4_45560)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83848, uint32_t(1)); }); (num(t83856) * num(({ const Value t83852[] = {Value(({ double t83855 = ({ double t83854 = ({ double t83853 = (num(h4_45555) / 2.0); (t83853 + (0.75 * num(r4_45560))); }); (t83854 - std::fabs(num(element(B14_45552, (j_45559 + 1.0))))); }); (t83855 / ((0.5 * num(r4_45560)) + 0.1)); }))}; call(G.clamp4_264, undefined, t83852, uint32_t(1)); }))); }); double part3_45562 = ({ double t83858 = ((0.85 * num(r4_45560)) * num(r4_45560)); (t83858 / ({ double t83857 = (num(r4_45560) * num(r4_45560)); (t83857 + ((0.4 * num(w_45554)) * num(h4_45555))); })); });
(void)({ const double t83859 = on14_45561; put(B14_45552, Value((j_45559 + 4.0)), Value(t83859)); t83859; });
(void)(sum5_45557 = ({ double t83860 = sum5_45557; (t83860 - std::log((1.0 - Jmin(0.98, ((num(element(B14_45552, (j_45559 + 3.0))) * on14_45561) * part3_45562))))); }));
}
} }
double k_45558 = ((sum5_45557 > 0.0) ? Jmin(1.0, ({ double t83861 = (-std::log((1.0 - num(most2_45556)))); (t83861 / sum5_45557); })) : 1.0);
{ double j_45563 = 0.0;
for (; (j_45563 < n3_45553); (void)(j_45563 = (j_45563 + 6.0))) {
(void)({ double t83864 = (j_45563 + 5.0); ({ const double t83863 = (1.0 - (num(element(B14_45552, (j_45563 + 4.0))) * (1.0 - k_45558))); put(B14_45552, Value(t83864), Value(t83863)); t83863; }); });
} }
return (1.0 - std::exp(((-sum5_45557) * k_45558)));
}
// shelf 171753
Value f5600(Value s2_45911) { 
return ({ const Value t84591 = ({ Value t84589; t84589 = ({ const Value t84590 = get(s2_45911, NM(364), SITE(53222)); if (t84590.none()) goto L84588; get(t84590, NM(2199), SITE(53223)); }); L84588: t84589; }); truthy(t84591) ? t84591 : Value(array()); });
}
// bodily 171769
bool f5621(Value x_45950, Box* FAULTS2_45670) { 
return equal(get(element(FAULTS2_45670->v, get(x_45950, NM(116), SITE(53295))), NM(1946), SITE(53296)), TX(120));
}
Value w5621(const Call& c) { (void)c; Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5621(c[0], FAULTS2_45670)); }
// function 173309
Value w5693(const Call& c) { (void)c;   const Value l_46157 = c.fn->held_()[0];  Value k2_46170 = c[0]; 
return element(element(l_46157, k2_46170), 1.0);
}
// p 175851
Value f5917(Value s2_46949) { 
return ({ const Value t87635 = ({ Value t87633; t87633 = ({ const Value t87634 = get(s2_46949, NM(2179), SITE(56051)); if (t87634.none()) goto L87632; get(t87634, NM(2365), SITE(56052)); }); L87632: t87633; }); truthy(t87635) ? t87635 : Value(0.0); });
}
// ground8 177767
Value f6081(Value x_47502, Value V5_47503, Value P15_47504, Value s2_47505, Value p_47506, Value R6_47507) { Globals& G = *now_; 
const Value t89651 = V5_47503; needObject(t89651); Value k_47508 = get(t89651, NM(152), SITE(57882)); Value X_47509 = get(t89651, NM(481), SITE(57883)); Value g_47510 = get(t89651, NM(8), SITE(57884)); Value w_47511 = get(t89651, NM(4), SITE(57885)); Value h4_47512 = get(t89651, NM(140), SITE(57886)); const Value t89652 = listOf(get(P15_47504, NM(621), SITE(57887))); Value a2_47513 = element(t89652, 0.0); Value b_47514 = element(t89652, 1.0);
Value G23_47515 = ({ const Value t89653 = x_47502; ({ const Value t89654[] = {Value(0.0), g_47510, Value(0.0), h4_47512}; invoke(t89653, NM(301), SITE(57888), t89654, uint32_t(4)); }); });
(void)({ const Value t89655 = G23_47515; ({ const Value t89656[] = {Value(0.0), TX(4168)}; invoke(t89655, NM(45), SITE(57889), t89656, uint32_t(2)); }); });
(void)({ const Value t89657 = G23_47515; ({ const Value t89658[] = {Value(0.5), TX(4169)}; invoke(t89657, NM(45), SITE(57890), t89658, uint32_t(2)); }); });
(void)({ const Value t89659 = G23_47515; ({ const Value t89660[] = {Value(1.0), TX(4170)}; invoke(t89659, NM(45), SITE(57891), t89660, uint32_t(2)); }); });
(void)({ const Value t89661 = G23_47515; set(x_47502, NM(27), t89661, SITE(57892)); t89661; });
(void)({ const Value t89662 = x_47502; ({ const Value t89663[] = {Value(0.0), g_47510, w_47511, Value((num(h4_47512) - num(g_47510)))}; invoke(t89662, NM(46), SITE(57893), t89663, uint32_t(4)); }); });
{ double n3_47517 = double(i32(((num(w_47511) * (num(h4_47512) - num(g_47510))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t89665 = n3_47517; n3_47517 = (t89665 - 1.0); t89665; })); ) {
{
(void)({ const Value t89667 = ({ Value t89666 = listed({TX(4171), TX(4172), TX(4173)}); element(t89666, Jmod(n3_47517, 3.0)); }); set(x_47502, NM(27), t89667, SITE(57894)); t89667; });
double r4_47518 = (0.6 + (num(call(R6_47507, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t89668 = x_47502; ({ const Value t89669[] = {Value((num(call(R6_47507, undefined, nullptr, uint32_t(0))) * num(w_47511))), ({ Value t89671 = add(g_47510, Value((0.16 * num(k_47508)))); add(t89671, Value(({ Value t89670 = call(R6_47507, undefined, nullptr, uint32_t(0)); (num(t89670) * (num(h4_47512) - num(g_47510))); }))); }), Value((r4_47518 * 1.7)), Value(r4_47518)}; invoke(t89668, NM(46), SITE(57895), t89669, uint32_t(4)); }); });
}
} }
{ double n3_47519 = 0.0;
for (; (n3_47519 < 16.0); (n3_47519 = (n3_47519 + 1.0))) {
{
(void)({ const Value t89673 = glue({TX(218), Value(double(i32((120.0 + (num(call(R6_47507, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R6_47507, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(4174)}); set(x_47502, NM(27), t89673, SITE(57896)); t89673; });
(void)({ const Value t89674 = x_47502; invoke(t89674, NM(119), SITE(57897), nullptr, uint32_t(0)); });
(void)({ const Value t89675 = x_47502; ({ const Value t89676[] = {Value((num(call(R6_47507, undefined, nullptr, uint32_t(0))) * num(w_47511))), add(g_47510, Value(((0.3 + (num(call(R6_47507, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_47508)))), Value(((0.02 + (num(call(R6_47507, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_47508))), Value(((0.015 + (num(call(R6_47507, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_47508))), call(R6_47507, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU70_6043}; invoke(t89675, NM(324), SITE(57898), t89676, uint32_t(7)); }); });
(void)({ const Value t89677 = x_47502; invoke(t89677, NM(204), SITE(57899), nullptr, uint32_t(0)); });
}
} }

(void)({ double t89678 = (num(a2_47513) - 0.75); f6082(Value(t89678), 0.52, Value(function(w6084, "", 1, {}, 2)), 0.3, MISSING, p_47506, X_47509, g_47510, k_47508); });
(void)({ double t89679 = (num(a2_47513) - 1.35); f6082(Value(t89679), 0.95, Value(function(w6085, "", 1, {}, 2)), 1.2, MISSING, p_47506, X_47509, g_47510, k_47508); });
(void)({ Value t89680 = add(b_47514, Value(0.55)); f6082(t89680, 0.66, Value(function(w6086, "", 1, {}, 2)), (-0.7), MISSING, p_47506, X_47509, g_47510, k_47508); });
(void)({ Value t89681 = add(b_47514, Value(1.3)); f6082(t89681, 1.12, Value(function(w6087, "", 1, {}, 2)), MISSING, MISSING, p_47506, X_47509, g_47510, k_47508); });
if (equal(get(s2_47505, NM(2410), SITE(57900)), TX(1083))) {
(void)({ Value t89682 = add(b_47514, Value(0.95)); f6082(t89682, 0.4, Value(function(w6088, "", 1, {}, 2)), 1.1, MISSING, p_47506, X_47509, g_47510, k_47508); });
}
(void)(G23_47515 = ({ const Value t89683 = x_47502; ({ const Value t89684[] = {Value(0.0), g_47510, Value(0.0), add(g_47510, Value((0.16 * num(k_47508))))}; invoke(t89683, NM(301), SITE(57901), t89684, uint32_t(4)); }); }));
(void)({ const Value t89685 = G23_47515; ({ const Value t89686[] = {Value(0.0), TX(4175)}; invoke(t89685, NM(45), SITE(57902), t89686, uint32_t(2)); }); });
(void)({ const Value t89687 = G23_47515; ({ const Value t89688[] = {Value(1.0), TX(4176)}; invoke(t89687, NM(45), SITE(57903), t89688, uint32_t(2)); }); });
(void)({ const Value t89689 = G23_47515; set(x_47502, NM(27), t89689, SITE(57904)); t89689; });
(void)({ const Value t89690 = x_47502; ({ const Value t89691[] = {Value(0.0), g_47510, w_47511, Value((0.16 * num(k_47508)))}; invoke(t89690, NM(46), SITE(57905), t89691, uint32_t(4)); }); });
{ double n3_47536 = double(i32((num(w_47511) / 5.0)) | i32(0.0));
for (; truthy(({ const double t89693 = n3_47536; n3_47536 = (t89693 - 1.0); t89693; })); ) {
{
(void)({ const Value t89694 = (truthy(double(i32(n3_47536) & i32(1.0))) ? TX(4177) : TX(4178)); set(x_47502, NM(27), t89694, SITE(57906)); t89694; });
(void)({ const Value t89695 = x_47502; ({ const Value t89696[] = {Value((num(call(R6_47507, undefined, nullptr, uint32_t(0))) * num(w_47511))), ({ Value t89697 = add(g_47510, Value(2.0)); add(t89697, Value(((num(call(R6_47507, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_47508)))); }), Value(1.6), Value(1.0)}; invoke(t89695, NM(46), SITE(57907), t89696, uint32_t(4)); }); });
}
} }
(void)({ const Value t89698 = TX(4179); set(x_47502, NM(27), t89698, SITE(57908)); t89698; });
(void)({ const Value t89699 = x_47502; ({ const Value t89700[] = {Value(0.0), g_47510, w_47511, Value(1.0)}; invoke(t89699, NM(46), SITE(57909), t89700, uint32_t(4)); }); });
(void)({ const Value t89701 = p_47506; ({ const Value t89702[] = {({ const Value t89703[] = {a2_47513}; call(X_47509, undefined, t89703, uint32_t(1)); }), g_47510, Value(function(w6089, "", 1, {b_47514, a2_47513}, 2))}; invoke(t89701, NM(81), SITE(57910), t89702, uint32_t(3)); }); });
return undefined;
}
// function 178311
Value w6112(const Call& c) { (void)c;     Value p2_47643 = c[0]; 
return undefined;
}
// wall6 179893
Value f6242(Value f3_48141, Value p_48103, Value X_48098, Value a0_48116, Value B14_48102) { 
return ({ const Value t91066 = p_48103; ({ const Value t91067[] = {({ const Value t91068[] = {a0_48116}; call(X_48098, undefined, t91068, uint32_t(1)); }), B14_48102, f3_48141}; invoke(t91066, NM(81), SITE(58720), t91067, uint32_t(3)); }); });
}
// function 180728
Value w6301(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48322 = c[0]; 
return ({ const Value t91827[] = {p2_48322}; call(G.helmet_6218, undefined, t91827, uint32_t(1)); });
}
// tells 182201
Value f6463(Value c2_48774, Value d_48775) { Globals& G = *now_; 
const Value t92874 = c2_48774; needObject(t92874); Value P15_48776 = get(t92874, NM(892), SITE(59702)); Value G23_48777 = get(t92874, NM(678), SITE(59703)); bool v_48778 = equal(get(d_48775, NM(152), SITE(59704)), TX(4686)); Value X_48779 = add(get(P15_48776, NM(61), SITE(59705)), Value(0.15)); Value r4_48780 = ({ const Value t92875[] = {TX(3052), add(get(P15_48776, NM(526), SITE(59706)), Value(0.4))}; construct(G.Way2_6083, t92875, uint32_t(2)); }); Value z_48781 = ({ const Value t92876[] = {TX(3071), add(get(P15_48776, NM(526), SITE(59707)), Value(1.0))}; construct(G.Way2_6083, t92876, uint32_t(2)); });
(void)({ const Value t92885 = ({ const Value t92883 = ({ const Value t92881 = ({ const Value t92879 = ({ const Value t92877 = r4_48780; ({ const Value t92878[] = {add(X_48779, Value(0.95)), Value(1.2)}; invoke(t92877, NM(1136), SITE(59708), t92878, uint32_t(2)); }); }); ({ const Value t92880[] = {Value((-1.0))}; invoke(t92879, NM(169), SITE(59709), t92880, uint32_t(1)); }); }); ({ const Value t92882[] = {TX(509), Value(2.0), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.2)})})}; invoke(t92881, NM(1140), SITE(59710), t92882, uint32_t(3)); }); }); ({ const Value t92884[] = {TX(635), Value(9.0)}; invoke(t92883, NM(1140), SITE(59711), t92884, uint32_t(2)); }); }); invoke(t92885, NM(101), SITE(59712), nullptr, uint32_t(0)); });
(void)({ const Value t92892 = ({ const Value t92890 = ({ const Value t92888 = ({ const Value t92886 = z_48781; ({ const Value t92887[] = {add(X_48779, Value(1.6)), Value(1.2)}; invoke(t92886, NM(1136), SITE(59713), t92887, uint32_t(2)); }); }); ({ const Value t92889[] = {Value((-1.0))}; invoke(t92888, NM(169), SITE(59714), t92889, uint32_t(1)); }); }); ({ const Value t92891[] = {TX(509), Value(20.0), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.3)})})}; invoke(t92890, NM(1140), SITE(59715), t92891, uint32_t(3)); }); }); invoke(t92892, NM(101), SITE(59716), nullptr, uint32_t(0)); });
return made(SHAPE(1078), {Value(6.2), listed({add(X_48779, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(3052), (truthy(({ const Value t92893[] = {d_48775}; call(G.eased_6278, undefined, t92893, uint32_t(1)); })) ? TX(4718) : TX(4719))})}), listed({listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w6464, "at", 1, {r4_48780, Value(v_48778), d_48775, G23_48777, z_48781, X_48779}, 2))});
}
// function 182226
Value w6472(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48805 = c[0]; 
return ({ const Value t92951[] = {p2_48805, Value(1.0)}; call(G.shadesOn_6249, undefined, t92951, uint32_t(2)); });
}
// function 182398
Value w6528(const Call& c) { (void)c;   const Value d1_48956 = c.fn->held_()[0]; const Value d0_48955 = c.fn->held_()[1];  Value q2_48961 = c[0]; 
return Value(({ Value t93297 = get(q2_48961, NM(80), SITE(59987)); equal(t93297, ({ Value t93294; t93294 = ({ const Value t93296 = ({ const Value t93295 = d1_48956; truthy(t93295) ? t93295 : d0_48955; }); if (t93296.none()) goto L93293; get(t93296, NM(80), SITE(59988)); }); L93293: t93294; })); }));
}
// function 182979
Value w6646(const Call& c) { (void)c;   const Value X_49450 = c.fn->held_()[0]; const double u_49464 = num(c.fn->held_()[1]); const double jack2_49465 = num(c.fn->held_()[2]); const double F6_49449 = num(c.fn->held_()[3]); const double y02_49451 = num(c.fn->held_()[4]); const double y12_49452 = num(c.fn->held_()[5]); const Value t_49458 = c.fn->held_()[6]; const Value y_49463 = c.fn->held_()[7]; const bool old3_49459 = truthy(c.fn->held_()[8]); const Value i1_49444 = c.fn->held_()[9]; const Value i2_49445 = c.fn->held_()[10]; const Value c2_49443 = c.fn->held_()[11]; const Value G23_49446 = c.fn->held_()[12];  Value p_49468 = c[0]; 
(void)({ const Value t94129 = p_49468; ({ const Value t94130[] = {add(add(X_49450, Value(u_49464)), Value(jack2_49465)), Value(F6_49449), Value(function(w6647, "", 1, {Value(jack2_49465), Value(y02_49451), Value(y12_49452), t_49458, y_49463, Value(F6_49449)}, 2))}; invoke(t94129, NM(638), SITE(60482), t94130, uint32_t(3)); }); });
(void)({ const Value t94131 = p_49468; ({ const Value t94132[] = {add(X_49450, Value(u_49464)), y_49463, Value(function(w6648, "", 1, {Value(old3_49459), i1_49444, i2_49445, c2_49443, G23_49446}, 2))}; invoke(t94131, NM(638), SITE(60483), t94132, uint32_t(3)); }); });
return undefined;
}
// weeks3 183702
Value f6660(Value room9_49501, Value q2_49502) { Globals& G = *now_; 
Value w_49503 = ({ const Value t94201 = get(q2_49502, NM(2136), SITE(60527)); truthy(t94201) ? t94201 : Value(1.0); }); Value s2_49504 = ({ const Value t94202 = get(q2_49502, NM(1463), SITE(60528)); truthy(t94202) ? t94202 : w_49503; }); Value L5_49505 = ({ const Value t94203[] = {Value(((num(w_49503) - 1.0) / 19.0))}; call(G.clamp55_6323, undefined, t94203, uint32_t(1)); });
if (truthy(element(G.OWN9_6281, room9_49501))) {
return ({ const Value t94209 = ({ Value t94205; t94205 = ({ const Value t94206 = element(G.OWN9_6281, room9_49501); const Value t94207 = get(t94206, NM(2192), SITE(60529)); if (t94207.none()) goto L94204; ({ const Value t94208[] = {q2_49502, s2_49504, L5_49505}; call(t94207, t94206, t94208, uint32_t(3)); }); }); L94204: t94205; }); truthy(t94209) ? t94209 : Value(object()); });
}
if (equal(room9_49501, TX(3159))) {
return made(SHAPE(1152), {Value(Jmod(num(add(({ const Value t94210[] = {w_49503}; call(G.monthOf_5700, undefined, t94210, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_49504), 9.0)), ({ Value t94211 = listed({TX(4146), TX(4840), TX(4841), TX(4842), TX(4843)}); element(t94211, Jmod(num(s2_49504), 5.0)); }), Value((((3.0 - Jmod(num(s2_49504), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_49504), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t94212[] = {Value((num(s2_49504) / 14.0))}; call(G.clamp55_6323, undefined, t94212, uint32_t(1)); })}), ((Jmod(num(s2_49504), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_49504), 6.0) == 3.0) ? TX(3021) : Value(true))), Value((Jmod(num(s2_49504), 6.0) == 4.0)), Value((Jmod(num(s2_49504), 4.0) == 3.0)), ((Jmod(num(s2_49504), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_49504), 40.0) < 6.0) ? made(SHAPE(1153), {Value(0.0), Value(1.0)}) : made(SHAPE(1154), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_49504), 20.0) == 19.0) ? TX(4127) : TX(4844))});
}
return made(SHAPE(1155), {Value((7.0 + std::floor((num(s2_49504) * 1.6)))), ({ const Value t94213[] = {add(Value(0.05), L5_49505)}; call(G.clamp55_6323, undefined, t94213, uint32_t(1)); }), ({ const Value t94214[] = {Value((0.15 + (num(L5_49505) * 0.85)))}; call(G.clamp55_6323, undefined, t94214, uint32_t(1)); })});
}
// function 185289
Value w6679(const Call& c) { (void)c;     Value q2_49632 = c[0]; 
return ({ const Value t94453 = ({ Arr* t94450 = array(1); spread(t94450, ({ const Value t94451 = Value(toStr(q2_49632)); ({ const Value t94452[] = {regex(TX(4861), "g")}; invoke(t94451, NM(2501), SITE(60719), t94452, uint32_t(1)); }); })); Value{t94450}; }); ({ const Value t94454[] = {Value(function(w6680, "", 1, {}, 2))}; invoke(t94453, NM(16), SITE(60720), t94454, uint32_t(1)); }); });
}
// function 190050
Value w6781(const Call& c) { (void)c;   const Value f3_50072 = c.fn->held_()[0]; const Value c2_50079 = c.fn->held_()[1]; const Value d_50075 = c.fn->held_()[2]; const Value o_50071 = c.fn->held_()[3]; const double W9_50078 = num(c.fn->held_()[4]); const Value fat_50077 = c.fn->held_()[5]; const double lw_50080 = num(c.fn->held_()[6]); const double breath_50074 = num(c.fn->held_()[7]); const Value old3_50076 = c.fn->held_()[8]; const double sway2_50081 = num(c.fn->held_()[9]);  Value p2_50082 = c[0]; 

if (equal(get(o_50071, NM(257), SITE(61396)), TX(1400))) {
(void)f6782(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_50082, f3_50072);
}
if (truthy(({ const bool t95303 = equal(get(o_50071, NM(257), SITE(61397)), TX(1379)); !t95303 ? Value(t95303) : get(o_50071, NM(57), SITE(61398)); }))) {
{
(void)f6782(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_50071, NM(57), SITE(61399))}), p2_50082, f3_50072);
(void)({ Value t95306 = ({ const Value t95304 = get(o_50071, NM(2519), SITE(61400)); truthy(t95304) ? t95304 : TX(4985); }); Value t95307 = element(get(o_50071, NM(57), SITE(61401)), 0.0); Value t95308 = element(get(o_50071, NM(57), SITE(61402)), 1.0); Value t95309 = ({ const Value t95305 = get(o_50071, NM(2520), SITE(61403)); truthy(t95305) ? t95305 : Value(0.0); }); f6788(p2_50082, t95306, t95307, t95308, t95309, 1.0, made(SHAPE(1192), {get(f3_50072, NM(284), SITE(61404)), get(f3_50072, NM(1245), SITE(61405)), Value(0.0)})); });
}
}
(void)({ const Value t95310 = p2_50082; ({ const Value t95311[] = {Value(0.0), Value(0.0), Value(function(w6785, "", 1, {Value(W9_50078), fat_50077, c2_50079, Value(lw_50080), f3_50072}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_50074))}; invoke(t95310, NM(638), SITE(61406), t95311, uint32_t(6)); }); });
(void)({ const Value t95312 = p2_50082; ({ const Value t95313[] = {Value(((0.012 + (0.03 * num(old3_50076))) + (sway2_50081 * 0.4))), Value((0.165 - (0.02 * num(old3_50076)))), Value(function(w6786, "", 1, {f3_50072, o_50071, old3_50076, Value(sway2_50081)}, 2)), Value(0.0)}; invoke(t95312, NM(638), SITE(61407), t95313, uint32_t(4)); }); });
if (equal(get(f3_50072, NM(2521), SITE(61408)), TX(286))) {
{
(void)({ const Value t95314 = p2_50082; ({ const Value t95315[] = {TX(4986), c2_50079, Value(1.0), Value(lw_50080)}; invoke(t95314, NM(473), SITE(61409), t95315, uint32_t(4)); }); });
(void)({ const Value t95316 = p2_50082; ({ const Value t95317[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4987), Value(0.006)}; invoke(t95316, NM(117), SITE(61410), t95317, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_50072, NM(2521), SITE(61411)), TX(2579))) {
(void)({ const Value t95318 = p2_50082; ({ const Value t95319[] = {TX(4988), (equal(c2_50079, get(f3_50072, NM(176), SITE(61414))) ? get(f3_50072, NM(65), SITE(61412)) : get(f3_50072, NM(176), SITE(61413))), Value(1.0), Value(0.003)}; invoke(t95318, NM(473), SITE(61415), t95319, uint32_t(4)); }); });
} else {
if (equal(get(f3_50072, NM(2521), SITE(61416)), TX(4989))) {
{
(void)({ const Value t95320 = p2_50082; ({ const Value t95321[] = {TX(4990), get(f3_50072, NM(176), SITE(61417)), Value(1.0), Value(0.003)}; invoke(t95320, NM(473), SITE(61418), t95321, uint32_t(4)); }); });
(void)({ const Value t95322 = p2_50082; ({ const Value t95323[] = {TX(4991), get(f3_50072, NM(65), SITE(61419)), Value(0.0)}; invoke(t95322, NM(473), SITE(61420), t95323, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_50072, NM(2521), SITE(61421)), TX(225))) {
(void)({ const Value t95324 = p2_50082; ({ const Value t95325[] = {TX(4992), get(f3_50072, NM(65), SITE(61422)), Value(1.0), Value(0.003)}; invoke(t95324, NM(473), SITE(61423), t95325, uint32_t(4)); }); });
} else {
if (equal(get(f3_50072, NM(2521), SITE(61424)), TX(2593))) {
{
(void)({ const Value t95326 = p2_50082; ({ const Value t95327[] = {TX(4993), get(f3_50072, NM(65), SITE(61425)), Value(1.0), Value(lw_50080)}; invoke(t95326, NM(473), SITE(61426), t95327, uint32_t(4)); }); });
(void)({ const Value t95328 = p2_50082; ({ const Value t95329[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4994), Value(0.008)}; invoke(t95328, NM(117), SITE(61427), t95329, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t95330 = get(f3_50072, NM(2522), SITE(61428)); truthy(t95330) ? t95330 : get(o_50071, NM(2522), SITE(61429)); }))) {
{
(void)({ const Value t95331 = p2_50082; ({ const Value t95332[] = {TX(4995), TX(4996), Value(1.0), Value(0.0035)}; invoke(t95331, NM(473), SITE(61430), t95332, uint32_t(4)); }); });
for (Walk t95333(listed({Value((-0.28)), Value((-0.31))})); t95333.next();) { Value y_50095 = t95333.now();
(void)({ const Value t95334 = p2_50082; ({ const Value t95335[] = {listed({listed({Value(0.085), y_50095}), listed({Value(0.165), add(y_50095, Value(0.01))})}), TX(4997), Value(0.007)}; invoke(t95334, NM(117), SITE(61431), t95335, uint32_t(3)); }); });
}
}
}
Value S44_50085 = listed({Value(((-0.1) * W9_50078)), Value((-0.1))});
if (equal(get(o_50071, NM(257), SITE(61432)), TX(1400))) {
{
(void)f6783(listed({S44_50085, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_50082, c2_50079, f3_50072, d_50075);
(void)f6788(p2_50082, TX(577), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1193), {get(f3_50072, NM(284), SITE(61433)), get(f3_50072, NM(1245), SITE(61434))}));
}
} else {
if (equal(get(o_50071, NM(257), SITE(61435)), TX(4998))) {
{
(void)f6783(listed({S44_50085, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_50082, c2_50079, f3_50072, d_50075);
(void)({ const Value t95336 = p2_50082; ({ const Value t95337[] = {TX(4999), c2_50079, Value(0.0)}; invoke(t95336, NM(473), SITE(61436), t95337, uint32_t(3)); }); });
(void)({ const Value t95338 = p2_50082; ({ const Value t95339[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(5000), Value(0.009)}; invoke(t95338, NM(117), SITE(61437), t95339, uint32_t(3)); }); });
}
} else {
if (equal(get(o_50071, NM(257), SITE(61438)), TX(1379))) {
{
Value h4_50096 = f6783(listed({S44_50085, ({ const Value t95340 = get(o_50071, NM(249), SITE(61439)); truthy(t95340) ? t95340 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_50071, NM(81), SITE(61440))}), MISSING, p2_50082, c2_50079, f3_50072, d_50075);
if (truthy(get(o_50071, NM(603), SITE(61441)))) {
(void)({ const Value t95341 = o_50071; ({ const Value t95342[] = {p2_50082, h4_50096}; invoke(t95341, NM(603), SITE(61442), t95342, uint32_t(2)); }); });
}
(void)({ Value t95345 = ({ const Value t95343 = get(o_50071, NM(1520), SITE(61443)); truthy(t95343) ? t95343 : TX(4985); }); Value t95346 = element(h4_50096, 0.0); Value t95347 = element(h4_50096, 1.0); Value t95348 = ({ const Value t95344 = get(o_50071, NM(894), SITE(61444)); truthy(t95344) ? t95344 : Value(0.0); }); f6788(p2_50082, t95345, t95346, t95347, t95348, 1.0, made(SHAPE(1193), {get(f3_50072, NM(284), SITE(61445)), get(f3_50072, NM(1245), SITE(61446))})); });
}
} else {
(void)f6783(listed({S44_50085, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_50082, c2_50079, f3_50072, d_50075);
}
}
}
return undefined;
}
// function 194759
Value w6834(const Call& c) { Globals& G = *now_; (void)c;     const Value t95774 = listOf(c[0]); Value k_50233 = element(t95774, 0.0); Value v_50234 = element(t95774, 1.0); 
return ({ const Value t95775 = G.host4_6791; ({ const Value t95776[] = {TX(3010), made(SHAPE(1211), {k_50233, Value((truthy(({ const Value t95779 = ({ const Value t95777 = G.MUTE_6838; ({ const Value t95778[] = {k_50233}; invoke(t95777, NM(84), SITE(61869), t95778, uint32_t(1)); }); }); !truthy(t95779) ? t95779 : call(G.mutedHere_6839, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_50234)))})}; invoke(t95775, NM(2539), SITE(61870), t95776, uint32_t(2)); }); });
}
// slip2 195177
Value f6847(Value t_50286) { Globals& G = *now_; 
if (truthy(get(G.S43_6810, NM(654), SITE(62065)))) {
return ({ const Value t95973 = G.runs4_7137; ({ const Value t95974[] = {({ const Value t95975[] = {TX(5066)}; call(G.__6783, undefined, t95975, uint32_t(1)); }), t_50286}; invoke(t95973, NM(2222), SITE(62066), t95974, uint32_t(2)); }); });
}
Value r4_50287 = get(G.S43_6810, NM(563), SITE(62067)); Value c2_50288 = ({ Value t95976 = G.cars5_6788; element(t95976, get(G.S43_6810, NM(532), SITE(62068))); }); Value b_50289 = ({ const Value t95977[] = {get(G.S43_6810, NM(532), SITE(62069))}; call(G.best_6841, undefined, t95977, uint32_t(1)); }); bool foul_50290 = less(get(t_50286, NM(1911), SITE(62070)), Value(0.0), 1); Value mine7_50291 = (!looseEqual(get(r4_50287, NM(2105), SITE(62073)), null) ? ({ Value t95978 = get(t_50286, NM(1600), SITE(62071)); add(t95978, get(r4_50287, NM(2105), SITE(62072))); }) : null); Value rv_50292 = call(G.rivalData_6843, undefined, nullptr, uint32_t(0)); Value theirs2_50293 = ({ const Value t95979 = rv_50292; !truthy(t95979) ? t95979 : get(rv_50292, NM(707), SITE(62074)); });
(void)({ const bool t95980 = true; set(r4_50287, NM(555), Value(t95980), SITE(62075)); t95980; });
bool counts_50294 = (!looseEqual(get(r4_50287, NM(2105), SITE(62076)), null) && !foul_50290); bool record_50295 = ((counts_50294 && !truthy(get(r4_50287, NM(729), SITE(62077)))) && (!truthy(b_50289) || ({ Value t95981 = get(r4_50287, NM(2105), SITE(62078)); less(t95981, get(b_50289, NM(2105), SITE(62079)), 0); })));
if (record_50295) {
(void)({ const Value t95982 = G.strip5_6802; ({ const Value t95983[] = {Value(101.0)}; invoke(t95982, NM(2255), SITE(62080), t95983, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t95985 = ({ const Value t95984 = theirs2_50293; !truthy(t95984) ? t95984 : Value(counts_50294); }); !truthy(t95985) ? t95985 : Value(less(mine7_50291, theirs2_50293, 0)); }))) {
(void)({ const Value t95986 = G.strip5_6802; ({ const Value t95987[] = {Value(102.0), Value(1.0)}; invoke(t95986, NM(2255), SITE(62081), t95987, uint32_t(2)); }); });
}
}
Value title_50296 = (looseEqual(get(r4_50287, NM(2105), SITE(62084)), null) ? TX(2946) : (foul_50290 ? TX(2885) : (record_50295 ? glue({({ const Value t95988[] = {get(r4_50287, NM(2105), SITE(62082))}; call(G.f2_6850, undefined, t95988, uint32_t(1)); }), TX(5071)}) : ({ const Value t95989[] = {get(r4_50287, NM(2105), SITE(62083))}; call(G.f2_6850, undefined, t95989, uint32_t(1)); })))); Value sub3_50297 = Value(array());
if (!looseEqual(get(r4_50287, NM(2210), SITE(62085)), null)) {
(void)({ const Value t95990 = sub3_50297; ({ const Value t95991[] = {glue({TX(5072), ({ const Value t95992 = G.U_21; ({ const Value t95993[] = {get(r4_50287, NM(2210), SITE(62086))}; invoke(t95992, NM(296), SITE(62087), t95993, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(62088)), TX(2884)})}; invoke(t95990, NM(2), SITE(62089), t95991, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r4_50287, NM(12), SITE(62090)), null) && !looseEqual(get(r4_50287, NM(2105), SITE(62091)), null))) {
(void)({ const Value t95994 = sub3_50297; ({ const Value t95995[] = {glue({TX(5073), ({ const Value t95996 = G.U_21; ({ const Value t95997[] = {TX(2639), get(r4_50287, NM(12), SITE(62092))}; invoke(t95996, NM(103), SITE(62093), t95997, uint32_t(2)); }); }), TX(5074)})}; invoke(t95994, NM(2), SITE(62094), t95995, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t95999 = ({ const Value t95998 = theirs2_50293; !truthy(t95998) ? t95998 : Value(counts_50294); }); !truthy(t95999) ? t95999 : Value(!truthy(get(rv_50292, NM(780), SITE(62095)))); }))) {
(void)({ const Value t96000 = sub3_50297; ({ const Value t96001[] = {(equal(get(rv_50292, NM(91), SITE(62096)), TX(5056)) ? glue({TX(5075), ({ const Value t96002[] = {Value(std::fabs((num(theirs2_50293) - num(mine7_50291))))}; call(G.f2_6850, undefined, t96002, uint32_t(1)); }), TX(5076), (less(mine7_50291, theirs2_50293, 0) ? TX(5077) : TX(583)), TX(5078)}) : (less(mine7_50291, theirs2_50293, 0) ? glue({TX(5079), ({ const Value t96003[] = {Value((num(theirs2_50293) - num(mine7_50291)))}; call(G.f2_6850, undefined, t96003, uint32_t(1)); }), TX(2940)}) : glue({TX(5080), ({ const Value t96004[] = {Value((num(mine7_50291) - num(theirs2_50293)))}; call(G.f2_6850, undefined, t96004, uint32_t(1)); }), TX(2940)})))}; invoke(t96000, NM(2), SITE(62097), t96001, uint32_t(1)); }); });
}
if (truthy(({ const Value t96005 = get(r4_50287, NM(729), SITE(62098)); !truthy(t96005) ? t96005 : Value(counts_50294); }))) {
(void)({ const Value t96006 = sub3_50297; ({ const Value t96007[] = {glue({get(r4_50287, NM(729), SITE(62099)), TX(5081)})}; invoke(t96006, NM(2), SITE(62100), t96007, uint32_t(1)); }); });
}
(void)({ const Value t96008 = sub3_50297; ({ Arr* t96009 = array(1); spread(t96009, ({ const Value t96012 = ({ Arr* t96010 = array(1); spread(t96010, ({ const Value t96011[] = {get(r4_50287, NM(1884), SITE(62101))}; construct(global(NM(306), SITE(62102)), t96011, uint32_t(1)); })); Value{t96010}; }); ({ const Value t96013[] = {Value(function(w6848, "", 1, {}, 2))}; invoke(t96012, NM(16), SITE(62103), t96013, uint32_t(1)); }); })); const Value t96009r = invoke(t96008, NM(2), SITE(62104), t96009->a, uint32_t(t96009->n)); keep(t96009); t96009r; }); });
bool broken_50298 = ((less(get(t_50286, NM(2001), SITE(62105)), Value(99.0), 0) || less(get(t_50286, NM(2008), SITE(62106)), Value(99.0), 0)) || less(get(t_50286, NM(2260), SITE(62107)), Value(0.0), 1)); bool finished_50299 = (less(get(t_50286, NM(2001), SITE(62108)), Value(0.0), 2) || less(get(t_50286, NM(2008), SITE(62109)), Value(0.0), 2));
Value old3_50300 = ({ const Value t96017 = ({ Value t96015; t96015 = ({ const Value t96016 = b_50289; if (t96016.none()) goto L96014; get(t96016, NM(2560), SITE(62110)); }); L96014: t96015; }); truthy(t96017) ? t96017 : Value(array()); }); Value rows6_50301 = ({ const Value t96022 = ({ const Value t96020 = ({ const Value t96018 = G.SPLITS_26; ({ const Value t96019[] = {Value(function(w6849, "", 1, {}, 2))}; invoke(t96018, NM(70), SITE(62111), t96019, uint32_t(1)); }); }); ({ const Value t96021[] = {Value(function(w6850, "", 2, {r4_50287, old3_50300}, 2))}; invoke(t96020, NM(16), SITE(62112), t96021, uint32_t(1)); }); }); ({ const Value t96023[] = {TX(2)}; invoke(t96022, NM(17), SITE(62113), t96023, uint32_t(1)); }); });
(void)f6840(t_50286);
if (truthy(({ const Value t96030 = ({ const Value t96027 = ({ Value t96025; t96025 = ({ const Value t96026 = rv_50292; if (t96026.none()) goto L96024; get(t96026, NM(780), SITE(62114)); }); L96024: t96025; }); !truthy(t96027) ? t96027 : call(G.friend_5202, undefined, nullptr, uint32_t(0)); }); truthy(t96030) ? t96030 : ({ const Value t96029 = get(G.evening2_7047, NM(2569), SITE(62115)); !truthy(t96029) ? t96029 : Value(({ Value t96028 = get(get(G.evening2_7047, NM(2569), SITE(62116)), NM(61), SITE(62117)); equal(t96028, get(G.S43_6810, NM(563), SITE(62118))); })); }); }))) {
return ({ const Value t96031 = G.evening2_7047; ({ const Value t96032[] = {t_50286, ({ const Value t96036 = ({ const Value t96034 = ({ Arr* t96033 = array(2); t96033->push((record_50295 ? TX(5082) : TX(2))); spread(t96033, sub3_50297); Value{t96033}; }); ({ const Value t96035[] = {global(NM(332), SITE(62119))}; invoke(t96034, NM(70), SITE(62120), t96035, uint32_t(1)); }); }); ({ const Value t96037[] = {TX(67)}; invoke(t96036, NM(17), SITE(62121), t96037, uint32_t(1)); }); })}; invoke(t96031, NM(2222), SITE(62122), t96032, uint32_t(2)); }); });
}
Value el2_50302 = ({ const Value t96038[] = {TX(5066)}; call(G.__6783, undefined, t96038, uint32_t(1)); });
(void)({ const Value t96049 = glue({TX(2945), title_50296, TX(2948), ({ const Value t96039 = sub3_50297; ({ const Value t96040[] = {TX(67)}; invoke(t96039, NM(17), SITE(62123), t96040, uint32_t(1)); }); }), TX(2949), ({ const Value t96041[] = {get(G.S43_6810, NM(677), SITE(62124)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.levelName_4810, undefined, t96041, uint32_t(2)); }), TX(5083), ({ const Value t96042[] = {get(get(G.S43_6810, NM(1146), SITE(62125)), NM(91), SITE(62126))}; call(G.esc3_7071, undefined, t96042, uint32_t(1)); }), TX(5084), get(G.U_21, NM(126), SITE(62127)), TX(5085), (truthy(b_50289) ? TX(5086) : TX(2)), TX(5087), (truthy(({ const Value t96044 = lengthOf(get(r4_50287, NM(2560), SITE(62129)), SITE(62130)); truthy(t96044) ? t96044 : Value(foul_50290); })) ? ({ const Value t96043[] = {get(t_50286, NM(1600), SITE(62128))}; call(G.f2_6850, undefined, t96043, uint32_t(1)); }) : TX(2921)), TX(5088), rows6_50301, TX(5089), (truthy(lengthOf(get(r4_50287, NM(2283), SITE(62134)), SITE(62135))) ? glue({TX(5090), ({ const Value t96047 = ({ const Value t96045 = get(r4_50287, NM(2283), SITE(62131)); ({ const Value t96046[] = {Value(function(w6851, "", 2, {}, 2))}; invoke(t96045, NM(16), SITE(62132), t96046, uint32_t(1)); }); }); ({ const Value t96048[] = {TX(2)}; invoke(t96047, NM(17), SITE(62133), t96048, uint32_t(1)); }); }), TX(2849)}) : TX(2)), TX(5091), ((broken_50298 && equal(get(get(G.S43_6810, NM(2548), SITE(62136)), NM(2549), SITE(62137)), Value(2.0))) ? glue({TX(5092), (finished_50299 ? TX(5093) : TX(2)), TX(5094)}) : TX(2)), ((finished_50299 && equal(get(get(G.S43_6810, NM(2548), SITE(62138)), NM(2549), SITE(62139)), Value(2.0))) ? TX(2) : TX(5095)), TX(2849)}); set(el2_50302, NM(108), t96049, SITE(62140)); t96049; });
return undefined;
}
// go2 197152
Value f6879(Value v_50391, Value sure3_50392) { Globals& G = *now_; 
Value from4_50393 = made(SHAPE(1227), {(!truthy(get(G.S43_6810, NM(2558), SITE(62620))) ? TX(2) : (truthy(get(G.S43_6810, NM(654), SITE(62619))) ? TX(5101) : get(G.S43_6810, NM(545), SITE(62618)))), Value((equal(G.sheet9_7036, TX(3027)) || G.tabbed_7128))});
if (truthy(({ const Value t96518 = ({ Value t96516; t96516 = ({ const Value t96517 = get(G.S43_6810, NM(654), SITE(62621)); if (t96517.none()) goto L96515; get(t96517, NM(762), SITE(62622)); }); L96515: t96516; }); !truthy(t96518) ? t96518 : get(get(G.S43_6810, NM(654), SITE(62623)), NM(220), SITE(62624)); }))) {
{
if (equal(v_50391, TX(3063))) {
{
if (truthy(G.sheet9_7036)) {
(void)f6871(G.sheet9_7036, undefined);
}
return undefined;
}
}
Value q2_50396 = (truthy(sure3_50392) ? TX(2) : ({ const Value t96519 = G.runs4_7137; invoke(t96519, NM(2399), SITE(62625), nullptr, uint32_t(0)); }));
if (truthy(q2_50396)) {
{
if (truthy(G.sheet9_7036)) {
(void)f6871(G.sheet9_7036, undefined);
}
Value e_50397 = ({ const Value t96520[] = {TX(5066)}; call(G.__6783, undefined, t96520, uint32_t(1)); });
(void)({ const Value t96521 = q2_50396; set(e_50397, NM(108), t96521, SITE(62626)); t96521; });
(void)({ const bool t96522 = false; set(e_50397, NM(1167), Value(t96522), SITE(62627)); t96522; });
(void)({ const Value t96523[] = {Value(0.0)}; call(G.setGas_6878, undefined, t96523, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t96524 = G.runs4_7137; invoke(t96524, NM(1149), SITE(62628), nullptr, uint32_t(0)); });
}
}
if (!G.starting_7151) {
(void)f6893();
}
if (((!truthy(sure3_50392) && !equal(v_50391, TX(3063))) && equal(get(G.S43_6810, NM(545), SITE(62629)), TX(3063)))) {
{
Value q2_50398 = ({ const Value t96525 = G.runs4_7137; invoke(t96525, NM(2399), SITE(62630), nullptr, uint32_t(0)); });
if (truthy(q2_50398)) {
{
Value e_50399 = ({ const Value t96526[] = {TX(5066)}; call(G.__6783, undefined, t96526, uint32_t(1)); });
(void)({ const Value t96527 = q2_50398; set(e_50399, NM(108), t96527, SITE(62631)); t96527; });
(void)({ const bool t96528 = false; set(e_50399, NM(1167), Value(t96528), SITE(62632)); t96528; });
(void)({ const Value t96529[] = {Value(0.0)}; call(G.setGas_6878, undefined, t96529, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S43_6810, NM(545), SITE(62633)), TX(3063))) {
(void)({ const bool t96531 = true; set(({ const Value t96530[] = {TX(5066)}; call(G.__6783, undefined, t96530, uint32_t(1)); }), NM(1167), Value(t96531), SITE(62634)); t96531; });
}
(void)f6885();
if (!equal(v_50391, TX(5101))) {
(void)({ const Value t96532 = G.career_7138; invoke(t96532, NM(1149), SITE(62635), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_6352, undefined, nullptr, uint32_t(0));
(void)({ const Value t96533 = G.tale2_6782; invoke(t96533, NM(1159), SITE(62636), nullptr, uint32_t(0)); });
if (truthy(({ Value t96535; t96535 = ({ const Value t96536 = get(G.S43_6810, NM(654), SITE(62637)); if (t96536.none()) goto L96534; get(t96536, NM(2194), SITE(62638)); }); L96534: t96535; }))) {
(void)({ const Value t96537 = G.runs4_7137; invoke(t96537, NM(2349), SITE(62639), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t96539; t96539 = ({ const Value t96540 = get(G.S43_6810, NM(654), SITE(62640)); if (t96540.none()) goto L96538; get(t96540, NM(220), SITE(62641)); }); L96538: t96539; }))) {
(void)({ const Value t96541 = G.runs4_7137; invoke(t96541, NM(1149), SITE(62642), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S43_6810, NM(545), SITE(62643)), TX(52)) && equal(v_50391, TX(5101))) && equal(get(G.S43_6810, NM(1230), SITE(62644)), TX(52))) && less(get(G.S43_6810, NM(293), SITE(62645)), Value(2.0), 1)) && !truthy(get(G.S43_6810, NM(2265), SITE(62646))))) {
{
(void)({ const double t96542 = 1.0; set(G.S43_6810, NM(2265), Value(t96542), SITE(62647)); t96542; });
(void)({ const Value t96543 = G.pa_6792; ({ const Value t96544[] = {Value(0.0), Value(0.4), TX(5192)}; invoke(t96543, NM(1182), SITE(62648), t96544, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_7036)) {
(void)f6871(G.sheet9_7036, undefined);
}
if ((equal(get(G.S43_6810, NM(545), SITE(62649)), TX(3063)) && !equal(v_50391, TX(3063)))) {
(void)({ const Value t96545[] = {Value(true)}; call(G.parkIt_6928, undefined, t96545, uint32_t(1)); });
}
if (((equal(v_50391, TX(609)) && !equal(get(from4_50393, NM(545), SITE(62650)), TX(609))) && !truthy(({ const bool t96546 = equal(get(from4_50393, NM(545), SITE(62651)), TX(2387)); !t96546 ? Value(t96546) : G.came_7127; })))) {
(void)(G.came_7127 = from4_50393);
}
(void)({ const Value t96547 = v_50391; set(G.S43_6810, NM(545), t96547, SITE(62652)); t96547; });
(void)call(G.learn2_7091, undefined, nullptr, uint32_t(0));
(void)(G.drove_7092 = false);
bool g_50394 = equal(v_50391, TX(609)); bool c2_50395 = equal(v_50391, TX(5101));
(void)({ const bool t96549 = (g_50394 || c2_50395); set(({ const Value t96548[] = {TX(5193)}; call(G.__6783, undefined, t96548, uint32_t(1)); }), NM(1167), Value(t96549), SITE(62653)); t96549; });
(void)({ const bool t96551 = !g_50394; set(({ const Value t96550[] = {TX(5194)}; call(G.__6783, undefined, t96550, uint32_t(1)); }), NM(1167), Value(t96551), SITE(62654)); t96551; });
(void)({ const bool t96553 = !c2_50395; set(({ const Value t96552[] = {TX(5195)}; call(G.__6783, undefined, t96552, uint32_t(1)); }), NM(1167), Value(t96553), SITE(62655)); t96553; });
(void)({ const Value t96554[] = {Value(0.0)}; call(G.setGas_6878, undefined, t96554, uint32_t(1)); });
(void)({ const Value t96555[] = {Value(0.0)}; call(G.setBrake_6879, undefined, t96555, uint32_t(1)); });
if ((g_50394 || c2_50395)) {
(void)({ const Value t96556 = get(G.body2_6784, NM(18), SITE(62656)); ({ const Value t96557[] = {TX(5196)}; invoke(t96556, NM(2593), SITE(62657), t96557, uint32_t(1)); }); });
}
if (g_50394) {
(void)({ const Value t96558 = G.garage2_7135; ({ const Value t96559[] = {call(G.mineNow_6827, undefined, nullptr, uint32_t(0))}; invoke(t96558, NM(137), SITE(62658), t96559, uint32_t(1)); }); });
} else {
if (c2_50395) {
(void)({ const Value t96560 = G.career_7138; invoke(t96560, NM(137), SITE(62659), nullptr, uint32_t(0)); });
} else {
if (!equal(v_50391, get(G.S43_6810, NM(1230), SITE(62660)))) {
{
(void)(G.filled2_6831 = Value((-1.0)));
(void)({ const Value t96561 = v_50391; set(G.S43_6810, NM(1230), t96561, SITE(62661)); t96561; });
(void)({ Value t96563 = G.lamps3_6948; ({ const bool t96562 = !truthy(call(G.byHand_6941, undefined, nullptr, uint32_t(0))); set(t96563, NM(1495), Value(t96562), SITE(62662)); t96562; }); });
(void)({ const Value t96564 = G.wipers_6940; invoke(t96564, NM(478), SITE(62663), nullptr, uint32_t(0)); });
(void)({ const Value t96565 = null; set(G.tour_7129, NM(2594), t96565, SITE(62664)); t96565; });
(void)f6825(undefined);
}
}
}
}
if (truthy(({ const Value t96566 = G.pa_6792; invoke(t96566, NM(1580), SITE(62665), nullptr, uint32_t(0)); }))) {
(void)({ const Value t96567 = G.pa_6792; invoke(t96567, NM(2595), SITE(62666), nullptr, uint32_t(0)); });
}
if ((g_50394 && !truthy(get(G.S43_6810, NM(2557), SITE(62667))))) {
(void)f6835();
} else {
(void)f6833();
}
(void)(G.woke_6993 = ({ const Value t96568 = global(NM(218), SITE(62668)); invoke(t96568, NM(219), SITE(62669), nullptr, uint32_t(0)); }));
(void)({ Value t96570 = ({ const Value t96569[] = {TX(5197)}; call(G.__6783, undefined, t96569, uint32_t(1)); }); f61(t96570, (equal(v_50391, TX(3063)) ? TX(5198) : TX(5199)), undefined); });
if (equal(v_50391, TX(3063))) {
(void)({ const Value t96571 = G.tour_7129; invoke(t96571, NM(137), SITE(62670), nullptr, uint32_t(0)); });
}
(void)f6875();
return undefined;
}
Value w6879(const Call& c) { (void)c;  return Value(f6879(c[0], c[1])); }
// constructor 337
Value w6983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50671 = c[0]; Value onSize_50672 = c[1]; Value t98277 = c[2]; if (t98277.undef()) t98277 = G.LIVE_52; Value live3_50673 = t98277; 
(void)({ const Value t98278 = el2_50671; set(self, NM(547), t98278, SITE(64551)); t98278; });
(void)({ const Value t98279 = live3_50673; set(self, NM(780), t98279, SITE(64552)); t98279; });
(void)({ const Value t98282 = ({ const Value t98280 = el2_50671; ({ const Value t98281[] = {TX(20), live3_50673}; invoke(t98280, NM(43), SITE(64553), t98281, uint32_t(2)); }); }); set(self, NM(7), t98282, SITE(64554)); t98282; });
(void)({ const double t98285 = ({ const double t98284 = ({ const double t98283 = 0.0; set(self, NM(394), Value(t98283), SITE(64555)); t98283; }); set(self, NM(140), Value(t98284), SITE(64556)); t98284; }); set(self, NM(4), Value(t98285), SITE(64557)); t98285; });
(void)({ const Value t98286 = onSize_50672; set(self, NM(2699), t98286, SITE(64558)); t98286; });
(void)({ const Value t98288 = ({ const Value t98287[] = {Value(function(w6984, "", 0, {self}, 2))}; construct(global(NM(2700), SITE(64559)), t98287, uint32_t(1)); }); set(self, NM(287), t98288, SITE(64560)); t98288; });
(void)({ const Value t98289 = get(self, NM(287), SITE(64561)); ({ const Value t98290[] = {el2_50671}; invoke(t98289, NM(2701), SITE(64562), t98290, uint32_t(1)); }); });
(void)({ const Value t98291 = self; invoke(t98291, NM(1961), SITE(64563), nullptr, uint32_t(0)); });
return self;
}
// seen 981
Value w7089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_51033 = c[0]; Value cab3_51034 = c[1]; 
return ((!truthy(get(G.EYE_113, NM(654), SITE(65282))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? get(self, NM(186), SITE(65276)) : (truthy(cab3_51034) ? get(self, NM(2713), SITE(65277)) : (less(n3_51033, lengthOf(get(self, NM(293), SITE(65280)), SITE(65281)), 0) ? get(self, NM(186), SITE(65278)) : get(self, NM(293), SITE(65279)))));
}
// few 990
Value w7091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51042 = c[0]; 
const Value t99102 = get(self, NM(103), SITE(65286)); needObject(t99102); Value w_51043 = get(t99102, NM(4), SITE(65287)); Value h4_51044 = get(t99102, NM(140), SITE(65288)); Value car3_51045 = get(self, NM(1146), SITE(65289)); Value G23_51046 = ({ const Value t99103[] = {w_51043, h4_51044, get(G.HUD_71, NM(136), SITE(65290))}; call(G.group_96, undefined, t99103, uint32_t(3)); }); Value race2_51047 = get(G.EYE_113, NM(654), SITE(65291)); Value S44_51048 = get(G.HUD_71, NM(1182), SITE(65292)); bool less2_51049 = equal(get(G.HUD_71, NM(474), SITE(65293)), Value(1.0)); Value grey2_51050 = (!truthy(get(G23_51046, NM(145), SITE(65295))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : (truthy(get(G.HUD_71, NM(800), SITE(65294))) ? G.NAME_98 : TX(2923))); double v_51051 = std::fabs(Jround(num(({ const Value t99104 = get(self, NM(1005), SITE(65296)); ({ const Value t99105[] = {TX(1814), Value(({ Value t99107 = ({ const Value t99106 = get(t_51042, NM(1992), SITE(65297)); truthy(t99106) ? t99106 : Value(0.0); }); (num(t99107) * num(get(G.U_21, NM(152), SITE(65298)))); })), Value(300.0), Value(0.0)}; invoke(t99104, NM(81), SITE(65299), t99105, uint32_t(4)); }); })))); Value low__51052 = (truthy(get(S44_51048, NM(433), SITE(65302))) ? get(G.C_30, NM(32), SITE(65300)) : get(G.C_30, NM(39), SITE(65301))); Value dry6_51053 = ({ const Value t99109 = race2_51047; !truthy(t99109) ? t99109 : ({ const Value t99108[] = {t_51042, car3_51045}; call(G.thirsty_92, undefined, t99108, uint32_t(2)); }); });
Value Q6_51054 = ({ const bool t99110 = !truthy(race2_51047); !t99110 ? Value(t99110) : get(G.HUD_71, NM(2540), SITE(65303)); }); Value run9_51056 = (truthy(race2_51047) ? ({ const Value t99111[] = {car3_51045, t_51042, get(self, NM(1005), SITE(65304))}; call(G.raced_94, undefined, t99111, uint32_t(3)); }) : Value(array())); Value first4_51057 = (truthy(race2_51047) ? run9_51056 : (truthy(Q6_51054) ? ({ const Value t99112 = listed({TX(2898), TX(13)}); ({ const Value t99113[] = {Value(function(w7094, "", 1, {Q6_51054}, 2))}; invoke(t99112, NM(16), SITE(65305), t99113, uint32_t(1)); }); }) : listed({listed({TX(5198), ({ const Value t99114[] = {({ const Value t99115 = get(self, NM(1005), SITE(65306)); ({ const Value t99116[] = {TX(54), ({ const Value t99117 = get(t_51042, NM(2596), SITE(65307)); truthy(t99117) ? t99117 : Value(0.0); }), Value(60.0), Value(1.0)}; invoke(t99115, NM(81), SITE(65308), t99116, uint32_t(4)); }); })}; call(G.litres_90, undefined, t99114, uint32_t(1)); }), ({ const Value t99118 = G.U_21; ({ const Value t99119[] = {TX(5324)}; invoke(t99118, NM(91), SITE(65309), t99119, uint32_t(1)); }); }), (truthy(get(S44_51048, NM(1275), SITE(65310))) ? TX(12) : low__51052), TX(2902)}), listed({TX(5449), ({ const Value t99120 = get(S44_51048, NM(2628), SITE(65311)); !t99120.none() ? t99120 : TX(2921); }), get(S44_51048, NM(85), SITE(65312)), low__51052, (truthy(get(S44_51048, NM(282), SITE(65313))) ? TX(5450) : TX(2915))})}))); Value own9_51058 = (truthy(({ const bool t99125 = !truthy(get(G23_51046, NM(145), SITE(65320))); t99125 ? Value(t99125) : race2_51047; })) ? Value(array()) : (less2_51049 ? ({ const Value t99121[] = {car3_51045, t_51042, get(self, NM(1005), SITE(65314))}; call(G.ownOf_97, undefined, t99121, uint32_t(3)); }) : ({ const Value t99123 = listed({get(S44_51048, NM(113), SITE(65315)), listed({TX(5451), ({ const Value t99122 = get(S44_51048, NM(507), SITE(65316)); truthy(t99122) ? t99122 : TX(2); }), TX(2), get(G.C_30, NM(39), SITE(65317)), TX(5452)})}); ({ const Value t99124[] = {global(NM(332), SITE(65318))}; invoke(t99123, NM(70), SITE(65319), t99124, uint32_t(1)); }); }))); Value R6_51059 = get(G.HUD_71, NM(563), SITE(65321)); Value gear_51060 = (equal(get(t_51042, NM(38), SITE(65325)), Value((-1.0))) ? (truthy(get(car3_51045, NM(411), SITE(65322))) ? TX(304) : TX(17)) : (!truthy(get(t_51042, NM(38), SITE(65324))) ? TX(18) : Value(toStr(get(t_51042, NM(38), SITE(65323))))));
Value shot3_51061 = (truthy(({ const Value t99127 = get(G.HUD_71, NM(2304), SITE(65326)); !truthy(t99127) ? t99127 : Value(!truthy(race2_51047)); })) ? ({ const Value t99126[] = {t_51042}; call(G.nitrous_84, undefined, t99126, uint32_t(1)); }) : null); Value worn__51062 = ({ const Value t99128 = listed({listed({TX(5453), get(t_51042, NM(2001), SITE(65327))}), listed({TX(5454), get(t_51042, NM(2008), SITE(65328))})}); ({ const Value t99129[] = {Value(function(w7095, "", 1, {}, 2))}; invoke(t99128, NM(70), SITE(65329), t99129, uint32_t(1)); }); }); double full_51063 = Jround((num(({ const Value t99130[] = {({ const Value t99131 = get(S44_51048, NM(280), SITE(65330)); truthy(t99131) ? t99131 : Value(0.0); })}; call(G.clamp_34, undefined, t99130, uint32_t(1)); })) * 60.0)); double pile_51064 = ({ Value t99134 = G.HUD_71; ({ const double t99133 = (truthy(({ const bool t99132 = (!truthy(get(G23_51046, NM(145), SITE(65331))) && less(lengthOf(first4_51057, SITE(65332)), Value(2.0), 1)); !t99132 ? Value(t99132) : lengthOf(worn__51062, SITE(65333)); })) ? 15.0 : 0.0); set(t99134, NM(1871), Value(t99133), SITE(65334)); t99133; }); }); Value sig_51065 = ({ const Value t99144 = listed({first4_51057, shot3_51061, ({ const Value t99137 = Q6_51054; !truthy(t99137) ? t99137 : ({ const Value t99135 = Q6_51054; ({ const Value t99136[] = {Value(function(w7096, "", 1, {}, 2))}; invoke(t99135, NM(16), SITE(65335), t99136, uint32_t(1)); }); }); }), own9_51058, (truthy(({ const Value t99138 = get(G23_51046, NM(145), SITE(65340)); !truthy(t99138) ? t99138 : Value(!truthy(race2_51047)); })) ? listed({get(S44_51048, NM(13), SITE(65336)), get(S44_51048, NM(2682), SITE(65337)), get(S44_51048, NM(675), SITE(65338)), get(S44_51048, NM(219), SITE(65339))}) : TX(2)), (truthy(({ const Value t99140 = get(G23_51046, NM(145), SITE(65347)); !truthy(t99140) ? t99140 : race2_51047; })) ? listed({get(R6_51059, NM(507), SITE(65341)), get(R6_51059, NM(359), SITE(65342)), get(R6_51059, NM(1507), SITE(65343)), get(R6_51059, NM(432), SITE(65344)), (truthy(get(R6_51059, NM(359), SITE(65346))) ? TX(2) : Value(Jround(num(({ const Value t99139 = get(t_51042, NM(2635), SITE(65345)); truthy(t99139) ? t99139 : Value(0.0); })))))}) : TX(2)), (truthy(get(G23_51046, NM(145), SITE(65349))) ? add(gear_51060, (truthy(get(t_51042, NM(2608), SITE(65348))) ? TX(5455) : TX(2))) : TX(2)), ({ const Value t99141 = worn__51062; ({ const Value t99142[] = {Value(function(w7097, "", 1, {}, 2))}; invoke(t99141, NM(16), SITE(65350), t99142, uint32_t(1)); }); }), Value(v_51051), grey2_51050, Value(Jround((num(({ const Value t99143[] = {Value(((num(get(G.EYE_113, NM(36), SITE(65351))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t99143, uint32_t(1)); })) * 5.0))), get(G.U_21, NM(126), SITE(65352)), get(S44_51048, NM(159), SITE(65353)), (truthy(get(S44_51048, NM(1275), SITE(65354))) ? Value(full_51063) : TX(2)), get(G23_51046, NM(145), SITE(65355)), get(G23_51046, NM(7), SITE(65356)), get(G23_51046, NM(473), SITE(65357)), get(G23_51046, NM(101), SITE(65358)), get(G23_51046, NM(2059), SITE(65359)), get(G.HUD_71, NM(474), SITE(65360)), get(get(get(self, NM(103), SITE(65361)), NM(547), SITE(65362)), NM(29), SITE(65363)), get(get(get(self, NM(103), SITE(65364)), NM(547), SITE(65365)), NM(42), SITE(65366)), w_51043, h4_51044}); ({ const Value t99145[] = {TX(254)}; invoke(t99144, NM(17), SITE(65367), t99145, uint32_t(1)); }); });
if ((equal(get(self, NM(2715), SITE(65368)), sig_51065) && !truthy(get(get(self, NM(103), SITE(65369)), NM(2580), SITE(65370))))) {
return undefined;
}
Value x_51066 = ({ const Value t99146 = get(self, NM(103), SITE(65371)); invoke(t99146, NM(1293), SITE(65372), nullptr, uint32_t(0)); });
if (!truthy(x_51066)) {
return undefined;
}
(void)({ const Value t99147 = sig_51065; set(self, NM(2715), t99147, SITE(65373)); t99147; });
(void)({ const bool t99148 = false; set(get(self, NM(103), SITE(65374)), NM(2580), Value(t99148), SITE(65375)); t99148; });
if (truthy(({ const bool t99149 = !truthy(get(G23_51046, NM(145), SITE(65376))); t99149 ? Value(t99149) : get(G.HUD_71, NM(800), SITE(65377)); }))) {
{
(void)({ const Value t99150 = (truthy(get(G23_51046, NM(145), SITE(65378))) ? TX(15) : TX(2073)); set(x_51066, NM(37), t99150, SITE(65379)); t99150; });
(void)({ const double t99151 = (4.0 * num(get(get(self, NM(103), SITE(65380)), NM(473), SITE(65381)))); set(x_51066, NM(25), Value(t99151), SITE(65382)); t99151; });
}
}
Value worn4_51068 = Value(function(w7099, "worn4", 2, {worn__51062, x_51066, grey2_51050, G23_51046, self}, 2));
if (truthy(get(G23_51046, NM(145), SITE(65383)))) {
{
Value f3_51089 = ({ const Value t99152[] = {Value((truthy(race2_51047) ? ({ double t99153 = (num(get(G23_51046, NM(271), SITE(65384))) * 0.4); Jmin(t99153, ((num(get(G23_51046, NM(271), SITE(65385))) - 31.0) / 1.9)); }) : (num(get(G23_51046, NM(271), SITE(65386))) * 0.335))), Value(36.0), Value((truthy(race2_51047) ? 60.0 : 49.0))}; call(G.clamp_34, undefined, t99152, uint32_t(3)); }); double y12_51090 = (num(h4_51044) - (truthy(race2_51047) ? 38.0 : 67.0)); double y2_51091 = (num(h4_51044) - 21.0); double cw_51092 = ((num(w_51043) - num(get(G23_51046, NM(7), SITE(65387)))) / 2.0); double fz_51093 = ((cw_51092 < 62.0) ? 17.0 : 20.0);
(void)({ Value t99155 = ({ const Value t99154[] = {Value((num(f3_51089) * (less(lengthOf(gear_51060, SITE(65388)), Value(1.0), 1) ? 0.58 : 0.84))), Value(600.0)}; call(G.F_31, undefined, t99154, uint32_t(2)); }); f4(x_51066, gear_51060, Value(0.0), Value(y12_51090), t99155, (truthy(get(t_51042, NM(2608), SITE(65390))) ? get(G.C_30, NM(32), SITE(65389)) : grey2_51050), TX(13)); });
(void)f7098(Value((num(f3_51089) * 0.7)), y12_51090, f3_51089, x_51066, v_51051, S44_51048, race2_51047, G23_51046, grey2_51050);
(void)({ const Value t99156[] = {get(G23_51046, NM(7), SITE(65391)), Value((num(h4_51044) - 3.0))}; call(worn4_51068, undefined, t99156, uint32_t(2)); });
if (truthy(race2_51047)) {
{
Value dry__51094 = (truthy(({ const Value t99160 = lengthOf(run9_51056, SITE(65393)); !truthy(t99160) ? t99160 : Value(equal(element(({ const Value t99158 = run9_51056; ({ const Value t99159[] = {Value((-1.0))}; invoke(t99158, NM(81), SITE(65394), t99159, uint32_t(1)); }); }), 0.0), TX(5198))); })) ? ({ const Value t99157 = run9_51056; invoke(t99157, NM(79), SITE(65392), nullptr, uint32_t(0)); }) : null); double y02_51095 = (num(h4_51044) - 68.0); double wide4_51096 = (less2_51049 ? ((cw_51092 < 62.0) ? 18.0 : 23.0) : 30.0); Value more8_51097 = (truthy(get(R6_51059, NM(359), SITE(65395))) ? run9_51056 : Value(array()));
if (truthy(dry__51094)) {
{
while (less(lengthOf(more8_51097, SITE(65396)), Value(1.0), 1)) {
(void)({ const Value t99161 = more8_51097; invoke(t99161, NM(79), SITE(65397), nullptr, uint32_t(0)); });
}
(void)({ const Value t99162 = more8_51097; ({ const Value t99163[] = {dry__51094}; invoke(t99162, NM(2), SITE(65398), t99163, uint32_t(1)); }); });
}
}
if (truthy(get(R6_51059, NM(359), SITE(65399)))) {
{
(void)({ const Value t99164[] = {x_51066, listed({TX(5456), ({ Value t99165 = (truthy(get(R6_51059, NM(1507), SITE(65400))) ? TX(5096) : TX(2974)); add(t99165, get(R6_51059, NM(359), SITE(65401))); }), TX(295), (truthy(get(R6_51059, NM(1507), SITE(65403))) ? get(G.C_30, NM(32), SITE(65402)) : TX(12)), add(TX(2974), (less(lengthOf(get(R6_51059, NM(359), SITE(65405)), SITE(65406)), Value(4.0), 1) ? get(R6_51059, NM(359), SITE(65404)) : TX(5457)))}), get(G23_51046, NM(7), SITE(65407)), Value(y02_51095), Value(wide4_51096), grey2_51050}; call(G.figure_105, undefined, t99164, uint32_t(6)); });
(void)({ const Value t99166[] = {x_51066, listed({TX(5451), get(R6_51059, NM(507), SITE(65408)), TX(2), get(G.C_30, NM(39), SITE(65409)), get(R6_51059, NM(507), SITE(65410))}), get(G23_51046, NM(7), SITE(65411)), Value(y2_51091), Value((less2_51049 ? fz_51093 : 23.0)), grey2_51050}; call(G.figure_105, undefined, t99166, uint32_t(6)); });
}
} else {
{
Value T_2_51098 = element(({ const Value t99167[] = {car3_51045, t_51042, get(self, NM(1005), SITE(65412)), Value(1.0)}; call(G.raced_94, undefined, t99167, uint32_t(4)); }), 0.0);
(void)({ const Value t99168 = TX(2847); put(T_2_51098, Value(0.0), t99168); t99168; });
(void)({ const Value t99169[] = {x_51066, T_2_51098, get(G23_51046, NM(7), SITE(65413)), Value(y02_51095), Value(30.0), grey2_51050}; call(G.figure_105, undefined, t99169, uint32_t(6)); });
if (truthy(get(R6_51059, NM(432), SITE(65414)))) {
{
(void)({ const Value t99170[] = {x_51066, TX(5458), get(G23_51046, NM(7), SITE(65415)), Value((y2_51091 - 19.5)), Value(12.0), grey2_51050}; call(G.label_60, undefined, t99170, uint32_t(6)); });
double z_51099 = 19.0;
(void)({ const Value t99172 = ({ const Value t99171[] = {Value(z_51099), Value(600.0)}; call(G.F_31, undefined, t99171, uint32_t(2)); }); set(x_51066, NM(26), t99172, SITE(65416)); t99172; });
while (((z_51099 > 12.0) && ({ Value t99175 = get(({ const Value t99173 = x_51066; ({ const Value t99174[] = {get(R6_51059, NM(432), SITE(65417))}; invoke(t99173, NM(28), SITE(65418), t99174, uint32_t(1)); }); }), NM(29), SITE(65419)); less(t99175, Value(((truthy(dry__51094) ? cw_51092 : (cw_51092 * 2.0)) - 4.0)), 1); }))) {
(void)({ const Value t99177 = ({ const Value t99176[] = {Value((z_51099 = (z_51099 - 1.0))), Value(600.0)}; call(G.F_31, undefined, t99176, uint32_t(2)); }); set(x_51066, NM(26), t99177, SITE(65420)); t99177; });
}
(void)({ const Value t99178 = get(G.C_30, NM(39), SITE(65421)); set(x_51066, NM(27), t99178, SITE(65422)); t99178; });
(void)({ const Value t99179 = TX(13); set(x_51066, NM(31), t99179, SITE(65423)); t99179; });
(void)({ const Value t99180[] = {x_51066, get(R6_51059, NM(432), SITE(65424)), get(G23_51046, NM(7), SITE(65425)), Value(y2_51091)}; call(G.ink_55, undefined, t99180, uint32_t(4)); });
}
}
}
}
(void)({ const Value t99181 = more8_51097; ({ const Value t99182[] = {Value(function(w7101, "", 2, {x_51066, G23_51046, Value(cw_51092), more8_51097, Value(y2_51091), h4_51044, Value(fz_51093), grey2_51050}, 2))}; invoke(t99181, NM(21), SITE(65426), t99182, uint32_t(1)); }); });
}
} else {
if (truthy(Q6_51054)) {
{
(void)({ const Value t99183 = G.HUD_71; ({ const Value t99184[] = {x_51066, Q6_51054, Value(0.0), Value((num(get(G23_51046, NM(271), SITE(65427))) - 6.0)), Value((y2_51091 - 1.0)), made(SHAPE(1268), {Value(23.0), grey2_51050})}; invoke(t99183, NM(722), SITE(65428), t99184, uint32_t(6)); }); });
{
Value c2_51102 = f7092(TX(2898), Q6_51054); double z_51103 = (num(f3_51089) * 0.84);
(void)({ Value t99186 = get(c2_51102, NM(174), SITE(65429)); Value t99187 = get(G23_51046, NM(7), SITE(65430)); Value t99188 = ({ const Value t99185[] = {Value(z_51103), Value(600.0)}; call(G.F_31, undefined, t99185, uint32_t(2)); }); f4(x_51066, t99186, t99187, Value(y12_51090), t99188, get(G.C_30, NM(39), SITE(65431)), TX(13)); });
(void)({ const Value t99189[] = {x_51066, get(c2_51102, NM(126), SITE(65432)), get(G23_51046, NM(7), SITE(65433)), Value(((y12_51090 - (z_51103 * 0.8)) - 3.0)), Value(12.0), grey2_51050}; call(G.label_60, undefined, t99189, uint32_t(6)); });
}
(void)({ const Value t99190 = listed({listed({TX(13), add(get(G23_51046, NM(7), SITE(65434)), Value(cw_51092)), Value(y12_51090)}), listed({TX(2904), get(G23_51046, NM(7), SITE(65435)), Value((y2_51091 - 1.0))}), listed({TX(2907), add(get(G23_51046, NM(7), SITE(65436)), Value(cw_51092)), Value((y2_51091 - 1.0))})}); ({ const Value t99191[] = {Value(function(w7102, "", 1, {x_51066, Value(cw_51092), grey2_51050, Q6_51054}, 2))}; invoke(t99190, NM(21), SITE(65437), t99191, uint32_t(1)); }); });
(void)({ const Value t99192 = G.HUD_71; ({ const Value t99193[] = {x_51066, listed({listed({f7092(TX(2917), Q6_51054)})}), ({ Value t99194 = get(G23_51046, NM(7), SITE(65438)); add(t99194, Value((truthy(lengthOf(worn__51062, SITE(65440))) ? (52.0 * num(lengthOf(worn__51062, SITE(65439)))) : 0.0))); }), w_51043, Value((num(h4_51044) - 3.0)), Value(0.0), grey2_51050, Value(12.0)}; invoke(t99192, NM(210), SITE(65441), t99193, uint32_t(8)); }); });
}
} else {
{
double X_51107 = (truthy(get(S44_51048, NM(13), SITE(65442))) ? 40.0 : 0.0); const Value t99196 = listOf(({ const Value t99195 = get(S44_51048, NM(219), SITE(65443)); truthy(t99195) ? t99195 : listed({TX(2921), TX(2)}); })); Value n__51108 = element(t99196, 0.0); Value u__51109 = element(t99196, 1.0); Value unit5_51110 = ((less2_51049 || less(get(G23_51046, NM(271), SITE(65445)), Value(130.0), 0)) ? ({ const Value t99197 = u__51109; ({ const Value t99198[] = {TX(2039), TX(2)}; invoke(t99197, NM(1662), SITE(65444), t99198, uint32_t(2)); }); }) : u__51109); Value now5_51111 = listed({TX(5459), n__51108, unit5_51110, get(G.C_30, NM(39), SITE(65446)), TX(2902)}); bool tilt2_51112 = (less2_51049 && ((num(get(G23_51046, NM(271), SITE(65447))) - X_51107) > 112.0));
if (truthy(get(S44_51048, NM(13), SITE(65448)))) {
(void)({ const Value t99199[] = {x_51066, Value(16.0), Value((num(h4_51044) - 37.0)), Value(16.0), get(S44_51048, NM(13), SITE(65449)), get(S44_51048, NM(2682), SITE(65450)), get(S44_51048, NM(159), SITE(65451))}; call(G.roundel_103, undefined, t99199, uint32_t(7)); });
}
if (tilt2_51112) {
(void)({ const Value t99200[] = {x_51066, listed({TX(5460), ({ const Value t99201 = get(S44_51048, NM(675), SITE(65452)); truthy(t99201) ? t99201 : TX(10); }), TX(5114), get(G.C_30, NM(39), SITE(65453)), TX(5461)}), Value(X_51107), Value(y2_51091), Value(18.0), grey2_51050}; call(G.figure_105, undefined, t99200, uint32_t(6)); });
}
(void)({ const Value t99202[] = {x_51066, ({ const Value t99203 = shot3_51061; truthy(t99203) ? t99203 : now5_51111; }), Value((X_51107 + (tilt2_51112 ? 46.0 : 0.0))), Value(y2_51091), Value(18.0), grey2_51050}; call(G.figure_105, undefined, t99202, uint32_t(6)); });
(void)({ const Value t99205 = ({ Arr* t99204 = array(2); spread(t99204, first4_51057); spread(t99204, own9_51058); Value{t99204}; }); ({ const Value t99206[] = {Value(function(w7103, "", 2, {x_51066, G23_51046, Value(cw_51092), Value(y2_51091), h4_51044, Value(fz_51093), grey2_51050}, 2))}; invoke(t99205, NM(21), SITE(65454), t99206, uint32_t(1)); }); });
(void)({ Value t99207 = get(G23_51046, NM(7), SITE(65455)); f7100(t99207, (num(h4_51044) - 66.0), (cw_51092 - 10.0), S44_51048, x_51066, full_51063); });
}
}
}
}
} else {
{
double e_51115 = ({ Value t99208 = get(G23_51046, NM(101), SITE(65456)); (num(t99208) - num(get(G23_51046, NM(7), SITE(65457)))); }); double cw_51116 = (truthy(get(G23_51046, NM(2059), SITE(65458))) ? 0.0 : Jmin(62.0, (e_51115 / 2.0))); Value top3_51117 = (less(lengthOf(first4_51057, SITE(65460)), Value(2.0), 1) ? ({ const Value t99209 = first4_51057; invoke(t99209, NM(79), SITE(65459), nullptr, uint32_t(0)); }) : null); double y_51118 = (num(h4_51044) - (truthy(get(G23_51046, NM(2059), SITE(65461))) ? 106.0 : 94.0)); double fz_51119 = (truthy(get(G23_51046, NM(2059), SITE(65463))) ? 15.0 : (truthy(({ const Value t99211 = ({ const Value t99210 = get(S44_51048, NM(282), SITE(65462)); !truthy(t99210) ? t99210 : Value(!truthy(race2_51047)); }); !truthy(t99211) ? t99211 : Value((e_51115 < 112.0)); })) ? 15.5 : 17.5));
(void)({ Value t99212 = get(G23_51046, NM(7), SITE(65464)); double t99213 = (num(h4_51044) - (truthy(get(G23_51046, NM(2059), SITE(65465))) ? 78.0 : 57.0)); f7098(t99212, t99213, Value((truthy(get(G23_51046, NM(2059), SITE(65466))) ? 29.0 : 42.0)), x_51066, v_51051, S44_51048, race2_51047, G23_51046, grey2_51050); });
(void)({ const Value t99214[] = {get(G23_51046, NM(7), SITE(65467)), Value((y_51118 - (truthy(top3_51117) ? 15.0 : 0.0)))}; call(worn4_51068, undefined, t99214, uint32_t(2)); });
if (truthy(top3_51117)) {
{
(void)({ const Value t99215[] = {x_51066, element(top3_51117, 0.0), get(G23_51046, NM(7), SITE(65468)), Value(y_51118), Value(11.5), grey2_51050}; call(G.label_60, undefined, t99215, uint32_t(6)); });
(void)({ Value t99217 = element(top3_51117, 1.0); Value t99218 = add(get(G23_51046, NM(7), SITE(65469)), Value(25.0)); Value t99219 = ({ const Value t99216[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t99216, uint32_t(2)); }); f4(x_51066, t99217, t99218, Value(y_51118), t99219, element(top3_51117, 3.0), TX(13)); });
(void)({ const Value t99221 = ({ const Value t99220[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t99220, uint32_t(2)); }); set(x_51066, NM(26), t99221, SITE(65470)); t99221; });
Value W9_51120 = get(({ const Value t99222 = x_51066; ({ const Value t99223[] = {element(top3_51117, 1.0)}; invoke(t99222, NM(28), SITE(65471), t99223, uint32_t(1)); }); }), NM(29), SITE(65472));
(void)({ const Value t99224[] = {x_51066, element(top3_51117, 2.0), add(add(get(G23_51046, NM(7), SITE(65473)), Value(28.0)), W9_51120), Value(y_51118), Value(11.5), grey2_51050}; call(G.label_60, undefined, t99224, uint32_t(6)); });
}
}
(void)({ const Value t99225 = first4_51057; ({ const Value t99226[] = {Value(function(w7104, "", 2, {x_51066, G23_51046, Value(cw_51116), h4_51044, Q6_51054, Value(fz_51119), grey2_51050}, 2))}; invoke(t99225, NM(21), SITE(65474), t99226, uint32_t(1)); }); });
(void)({ Value t99227 = get(G23_51046, NM(7), SITE(65475)); f7100(t99227, (num(h4_51044) - 15.0), (cw_51116 - 10.0), S44_51048, x_51066, full_51063); });
}
}
(void)({ const Value t99228 = TX(496); set(x_51066, NM(37), t99228, SITE(65476)); t99228; });
(void)({ const double t99229 = 0.0; set(x_51066, NM(25), Value(t99229), SITE(65477)); t99229; });
return undefined;
}
// constructor 1363
Value w7139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51323 = c[0]; 
(void)({ const Value t99729 = ({ const Value t99728[] = {el2_51323}; construct(G.Surface_53, t99728, uint32_t(1)); }); set(self, NM(103), t99729, SITE(65892)); t99729; });
return self;
}
// Y 1454
double f7159(Value r4_51402, Value h4_51389, double foot8_51391, Value red_51392) { 
return ({ double t99874 = (num(h4_51389) - foot8_51391); (t99874 - ({ double t99873 = (num(r4_51402) / (num(red_51392) * 1.08)); (t99873 * ((num(h4_51389) - foot8_51391) - 6.0)); })); });
}
// back 2397
Value w7237(const Call& c) { (void)c; Value self = c.self;  const Value figured_51440 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4];  Value p_51923 = c[0]; Value S44_51924 = c[1]; Value D11_51925 = c[2]; 
Value W9_51926 = TX(5836); Value st6_51927 = made(SHAPE(1271), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t101188 = p_51923; ({ const Value t101189[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t101190 = p_51923; ({ const Value t101191[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5837), TX(5701), TX(5780)}; invoke(t101190, NM(335), SITE(66808), t101191, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101188, NM(509), SITE(66809), t101189, uint32_t(5)); }); });
(void)({ const Value t101192 = p_51923; ({ const Value t101193[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5756), TX(5517), Value(1.2)}; invoke(t101192, NM(509), SITE(66810), t101193, uint32_t(5)); }); });
(void)({ const Value t101194[] = {p_51923, Value((-26.0)), Value(0.0), Value(60.0), f7163(D11_51925, TOP17_51432, bodyOf3_51422), made(SHAPE(1324), {Value((-128.0)), Value(128.0), Value(8.4), st6_51927, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51440, undefined, t101194, uint32_t(6)); });
(void)({ const Value t101195 = p_51923; ({ const Value t101196[] = {get(U2_51421, NM(126), SITE(66811)), Value((-26.0)), Value(20.0), Value(6.8), W9_51926}; invoke(t101195, NM(440), SITE(66812), t101196, uint32_t(5)); }); });
(void)({ const Value t101197 = p_51923; ({ const Value t101198[] = {S44_51924, Value(56.0), made(SHAPE(1297), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_51926, W9_51926, W9_51926}), TX(5838)})}; invoke(t101197, NM(2748), SITE(66813), t101198, uint32_t(3)); }); });
(void)({ const Value t101199 = p_51923; ({ const Value t101200[] = {S44_51924, get(S44_51924, NM(24), SITE(66814)), get(S44_51924, NM(130), SITE(66815)), Value(57.0), Value(3.0), TX(5839)}; invoke(t101199, NM(1121), SITE(66816), t101200, uint32_t(6)); }); });
(void)({ const Value t101201 = p_51923; ({ const Value t101202[] = {S44_51924, Value(39.0), Value(12.0), W9_51926, made(SHAPE(1298), {st6_51927, TX(5840)})}; invoke(t101201, NM(2749), SITE(66817), t101202, uint32_t(5)); }); });
(void)({ const Value t101203 = p_51923; ({ const Value t101204[] = {add(add(TX(5534), get(S44_51924, NM(2750), SITE(66818))), TX(2829)), Value(104.0), Value(26.0), Value(6.6), W9_51926, made(SHAPE(1301), {Value(46.0)})}; invoke(t101203, NM(440), SITE(66819), t101204, uint32_t(6)); }); });
for (Walk t101205(get(self, NM(1262), SITE(66820))); t101205.next();) { const Value t101206 = listOf(t101205.now()); Value X_51928 = element(t101206, 0.0); Value y_51929 = element(t101206, 1.0); Value a2_51930 = element(t101206, 2.0); Value b_51931 = element(t101206, 3.0); Value n3_51932 = element(t101206, 4.0);
{
{ double k_51933 = 0.0;
for (; (k_51933 <= 4.0); (k_51933 = (k_51933 + 1.0))) {
{
Value w_51934 = ({ const Value t101208[] = {Value((20.0 + (k_51933 * 22.5)))}; call(clk2_51410, undefined, t101208, uint32_t(1)); }); double c2_51935 = std::cos(num(w_51934)); double s2_51936 = std::sin(num(w_51934)); bool hot3_51937 = (equal(n3_51932, TX(5491)) ? (k_51933 == 4.0) : (k_51933 == 0.0));
(void)({ const Value t101209 = p_51923; ({ const Value t101210[] = {(hot3_51937 ? TX(5838) : W9_51926), Value((truthy(Jmod(k_51933, 2.0)) ? 1.1 : 2.2)), Value(((num(X_51928) - 12.0) + (c2_51935 * 38.0))), add(y_51929, Value((s2_51936 * 38.0))), Value(((num(X_51928) - 12.0) + (c2_51935 * 31.0))), add(y_51929, Value((s2_51936 * 31.0)))}; invoke(t101209, NM(49), SITE(66821), t101210, uint32_t(6)); }); });
}
} }
(void)({ const Value t101211 = p_51923; ({ const Value t101212[] = {(equal(n3_51932, TX(5491)) ? b_51931 : b_51931), add(X_51928, Value(8.0)), Value((num(y_51929) - 42.0)), Value(7.0), W9_51926, st6_51927}; invoke(t101211, NM(2747), SITE(66822), t101212, uint32_t(6)); }); });
(void)({ const Value t101213 = p_51923; ({ const Value t101214[] = {a2_51930, add(X_51928, Value(26.0)), add(y_51929, Value(24.0)), Value(7.0), W9_51926, st6_51927}; invoke(t101213, NM(2747), SITE(66823), t101214, uint32_t(6)); }); });
(void)({ const Value t101215 = p_51923; ({ const Value t101216[] = {n3_51932, Value((num(X_51928) - 6.0)), add(y_51929, Value(34.0)), Value(6.0), TX(5841), made(SHAPE(1301), {Value(34.0)})}; invoke(t101215, NM(440), SITE(66824), t101216, uint32_t(6)); }); });
}
}
(void)({ const Value t101217 = p_51923; ({ const Value t101218[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5842), TX(5544), Value(0.8)}; invoke(t101217, NM(488), SITE(66825), t101218, uint32_t(8)); }); });
return undefined;
}
// max 2762
Value w7267(const Call& c) { (void)c;      
return Value(7000.0);
}
// live 2850
Value w7273(const Call& c) { (void)c; Value self = c.self;  const Value water5_51415 = c.fn->held_()[0]; const Value fuel2_51416 = c.fn->held_()[1]; const Value oilP2_51413 = c.fn->held_()[2]; const Value volt2_51418 = c.fn->held_()[3]; const Value clk2_51410 = c.fn->held_()[4]; const Value clamp67_51412 = c.fn->held_()[5]; const Value press3_51417 = c.fn->held_()[6]; const Value SANS3_51424 = c.fn->held_()[7]; const Value SOFT11_51428 = c.fn->held_()[8]; const Value TOP17_51432 = c.fn->held_()[9]; const Value bodyOf3_51422 = c.fn->held_()[10]; const Value U2_51421 = c.fn->held_()[11];  Value p_52209 = c[0]; Value S44_52210 = c[1]; Value D11_52211 = c[2]; Value v_52212 = c[3]; 
Value t_52213 = get(v_52212, NM(174), SITE(67218)); Value N8_52214 = TX(5956); Value hub2_52215 = TX(5568);
(void)({ const Value t101888 = listed({listed({({ const Value t101884[] = {t_52213}; call(water5_51415, undefined, t101884, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t101885[] = {t_52213, D11_52211}; call(fuel2_51416, undefined, t101885, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t101886[] = {t_52213}; call(oilP2_51413, undefined, t101886, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t101887[] = {t_52213}; call(volt2_51418, undefined, t101887, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t101889[] = {Value(function(w7274, "", 1, {clk2_51410, clamp67_51412, p_52209, N8_52214, self}, 2))}; invoke(t101888, NM(21), SITE(67219), t101889, uint32_t(1)); }); });
for (Walk t101890(get(self, NM(1262), SITE(67220))); t101890.next();) { const Value t101891 = listOf(t101890.now()); Value X_52223 = element(t101891, 0.0); Value y_52224 = element(t101891, 1.0);
{
(void)({ const Value t101892 = p_52209; ({ const Value t101893[] = {X_52223, y_52224, Value(6.0), hub2_52215}; invoke(t101892, NM(349), SITE(67221), t101893, uint32_t(4)); }); });
(void)({ const Value t101894 = p_52209; ({ const Value t101895[] = {X_52223, y_52224, Value(6.0), Value(0.7), TX(5957)}; invoke(t101894, NM(48), SITE(67222), t101895, uint32_t(5)); }); });
}
}
Value b_52216 = ({ const Value t101896[] = {({ const Value t101897[] = {t_52213, D11_52211}; call(press3_51417, undefined, t101897, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp67_51412, undefined, t101896, uint32_t(3)); });
{ double k_52225 = 0.0;
for (; (k_52225 < 8.0); (k_52225 = (k_52225 + 1.0))) {
{
Value w_52226 = ({ const Value t101899[] = {Value((210.0 - (7.6 * k_52225)))}; call(clk2_51410, undefined, t101899, uint32_t(1)); }); double c2_52227 = std::cos(num(w_52226)); double s2_52228 = std::sin(num(w_52226));
(void)({ const Value t101900 = p_52209; ({ const Value t101901[] = {(({ double t101902 = (num(b_52216) * 8.0); (t101902 > (k_52225 + 0.5)); }) ? TX(5557) : TX(5701)), Value(3.0), Value((58.0 + (c2_52227 * 48.5))), Value((2.0 + (s2_52228 * 48.5))), Value((58.0 + (c2_52227 * 44.5))), Value((2.0 + (s2_52228 * 44.5)))}; invoke(t101900, NM(49), SITE(67223), t101901, uint32_t(6)); }); });
}
} }
(void)({ const Value t101908 = listed({listed({TX(5833), ({ const Value t101903 = get(v_52212, NM(220), SITE(67224)); !truthy(t101903) ? t101903 : Value(!truthy(get(t_52213, NM(2543), SITE(67225)))); })}), listed({TX(5833), ({ const Value t101906 = ({ const Value t101904 = get(v_52212, NM(220), SITE(67226)); !truthy(t101904) ? t101904 : get(t_52213, NM(2543), SITE(67227)); }); !truthy(t101906) ? t101906 : Value(less(({ const Value t101905 = get(t_52213, NM(2711), SITE(67228)); truthy(t101905) ? t101905 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101907 = get(v_52212, NM(220), SITE(67229)); !truthy(t101907) ? t101907 : Value(!!truthy(get(t_52213, NM(2712), SITE(67230)))); })}), listed({TX(5833), Value(!!truthy(get(t_52213, NM(1520), SITE(67231))))})}); ({ const Value t101909[] = {Value(function(w7275, "", 2, {p_52209}, 2))}; invoke(t101908, NM(21), SITE(67232), t101909, uint32_t(1)); }); });
(void)f7162(p_52209, get(v_52212, NM(1119), SITE(67233)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT11_51428);
(void)({ const Value t101910 = p_52209; ({ const Value t101911[] = {get(v_52212, NM(38), SITE(67234)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t101912 = v_52212; ({ const Value t101913[] = {TX(5948), TX(5958)}; invoke(t101912, NM(190), SITE(67235), t101913, uint32_t(2)); }); }), ({ Obj* t101914 = object(2); copyInto(t101914, SANS3_51424); t101914->put(NM(1961), Value(15.0)); Value{t101914}; })}; invoke(t101910, NM(2747), SITE(67236), t101911, uint32_t(6)); }); });
for (Walk t101915(listed({listed({Value((-58.0)), ({ const Value t101917[] = {Value(((-132.0) + (264.0 * num(f7167(v_52212, f7163(D11_52211, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t101917, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t101918 = p_52209; ({ const Value t101919[] = {S44_52210, get(v_52212, NM(0), SITE(67237))}; invoke(t101918, NM(1510), SITE(67238), t101919, uint32_t(2)); }); })})})); t101915.next();) { const Value t101916 = listOf(t101915.now()); Value X_52232 = element(t101916, 0.0); Value w_52233 = element(t101916, 1.0);
{
(void)({ const Value t101920 = p_52209; ({ const Value t101921[] = {X_52232, Value(2.0), w_52233, TX(5537), Value(51.0), Value(3.6), N8_52214, Value(0.0)}; invoke(t101920, NM(1520), SITE(67239), t101921, uint32_t(8)); }); });
(void)({ const Value t101922 = p_52209; ({ const Value t101923[] = {X_52232, Value(2.0), Value(10.4), hub2_52215}; invoke(t101922, NM(349), SITE(67240), t101923, uint32_t(4)); }); });
(void)({ const Value t101924 = p_52209; ({ const Value t101925[] = {X_52232, Value(2.0), Value(10.4), Value(0.9), TX(5957)}; invoke(t101924, NM(48), SITE(67241), t101925, uint32_t(5)); }); });
}
}
return undefined;
}
// c 4925
Value w7426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53224 = c[0]; 
Value h4_53225 = ({ const Value t104027[] = {q2_53224}; call(G.hue_149, undefined, t104027, uint32_t(1)); });
return (((!truthy(get(self, NM(126), SITE(68536))) || less(get(h4_53225, NM(103), SITE(68537)), Value(0.26), 1)) || less(get(h4_53225, NM(117), SITE(68538)), Value(0.3), 0)) ? q2_53224 : ({ const Value t104028[] = {q2_53224, get(self, NM(126), SITE(68535)), Value(0.82)}; call(G.toward_152, undefined, t104028, uint32_t(3)); }));
}
// function 5170
Value w7465(const Call& c) { (void)c;     Value q2_53362 = c[0]; Value i_53363 = c[1]; 
return Value((num(q2_53362) * (truthy(double(i32(num(i_53363)) & i32(1.0))) ? 0.965 : 0.975)));
}
// pos 6827
Value w7618(const Call& c) { (void)c; Value self = c.self;    Value S44_54105 = c[0]; Value r4_54106 = c[1]; Value now5_54107 = c[2]; 
const Value t106867 = listOf(({ const Value t106865 = self; ({ const Value t106866[] = {S44_54105, r4_54106, now5_54107}; invoke(t106865, NM(892), SITE(70372), t106866, uint32_t(3)); }); })); Value a2_54108 = element(t106867, 0.0); Value x_54109 = element(t106867, 1.0);
return ((std::fabs(num(a2_54108)) > 0.95) ? null : listed({x_54109, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// lit 7154
Value w7645(const Call& c) { (void)c;   const bool on14_54246 = truthy(c.fn->held_()[0]); const bool test_54259 = truthy(c.fn->held_()[1]); const double rpm_54260 = num(c.fn->held_()[2]);  Value f3_54290 = c[0]; 
return Value((on14_54246 && (test_54259 || less(Value(rpm_54260), f3_54290, 3))));
}
// v 7505
Value w7685(const Call& c) { Globals& G = *now_; (void)c;     Value t_54483 = c[0]; 
return Value((truthy(get(t_54483, NM(2543), SITE(71334))) ? 13.9 : (truthy(({ const Value t107780[] = {t_54483}; call(G.lit_238, undefined, t107780, uint32_t(1)); })) ? 12.3 : 0.0)));
}
// units 8103
Value w7759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t108291 = get(self, NM(125), SITE(71803)); equal(t108291, ({ Value t108290 = get(G.U_21, NM(126), SITE(71804)); add(t108290, get(self, NM(221), SITE(71805))); })); })) {
return undefined;
}
(void)({ const Value t108293 = ({ Value t108292 = get(G.U_21, NM(126), SITE(71806)); add(t108292, get(self, NM(221), SITE(71807))); }); set(self, NM(125), t108293, SITE(71808)); t108293; });
bool mi_54771 = less(get(G.U_21, NM(152), SITE(71809)), Value(1.0), 0);
for (Walk t108294(get(self, NM(207), SITE(71810))); t108294.next();) { Value c2_54773 = t108294.now();
if (equal(get(c2_54773, NM(152), SITE(71811)), TX(5464))) {
{
const Value t108295 = listOf(get(c2_54773, NM(2790), SITE(71812))); Value a2_54774 = element(t108295, 0.0); Value b_54775 = element(t108295, 1.0); Value d_54776 = element(t108295, 2.0); Value e_54777 = element(t108295, 3.0);
(void)({ const Value t108296 = global(NM(50), SITE(71813)); ({ const Value t108297[] = {c2_54773, made(SHAPE(1394), {(mi_54771 ? d_54776 : a2_54774), (mi_54771 ? e_54777 : b_54775), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_54771 ? (equal(e_54777, Value(10.0)) ? 2.0 : 4.0) : (equal(b_54775, Value(40.0)) ? 4.0 : (truthy(get(c2_54773, NM(2794), SITE(71814))) ? 2.0 : 4.0))))})}; invoke(t108296, NM(55), SITE(71815), t108297, uint32_t(2)); }); });
}
}
}
Value s2_54772 = ({ const Value t108298 = get(self, NM(207), SITE(71816)); ({ const Value t108299[] = {Value(function(w7760, "", 1, {}, 2))}; invoke(t108298, NM(208), SITE(71817), t108299, uint32_t(1)); }); });
(void)({ const double t108300 = (mi_54771 ? 220.0 : 350.0); set(self, NM(765), Value(t108300), SITE(71818)); t108300; });
if (truthy(s2_54772)) {
(void)({ const Value t108301 = get(s2_54772, NM(320), SITE(71819)); set(self, NM(765), t108301, SITE(71820)); t108301; });
}
return undefined;
}
// function 8195
Value w7770(const Call& c) { (void)c;   const Value g_54819 = c.fn->held_()[0]; const Value ink2_54798 = c.fn->held_()[1]; const Value tone3_54790 = c.fn->held_()[2]; const Value glow4_54791 = c.fn->held_()[3];  const Value t108460 = listOf(c[0]); Value a2_54820 = element(t108460, 0.0); Value q2_54821 = element(t108460, 1.0); 
return ({ const Value t108461 = g_54819; ({ const Value t108462[] = {a2_54820, f7768(q2_54821, undefined, undefined, tone3_54790, glow4_54791)}; invoke(t108461, NM(45), SITE(71975), t108462, uint32_t(2)); }); });
}
// lone 8388
Value w7792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54974 = c[0]; Value c2_54975 = c[1]; Value ink2_54976 = c[2]; 
const Value t108749 = c2_54975; needObject(t108749); Value r4_54977 = get(t108749, NM(61), SITE(72219)); Value k_54978 = get(t108749, NM(152), SITE(72220)); const Value t108750 = listOf(get(c2_54975, NM(103), SITE(72221))); Value lo_54979 = element(t108750, 0.0); Value hi_54980 = element(t108750, 1.0); Value kc_54981 = get(p_54974, NM(2789), SITE(72222)); Value X_54982 = ({ Value t108751 = get(c2_54975, NM(7), SITE(72223)); add(t108751, element(get(c2_54975, NM(442), SITE(72224)), 0.0)); }); Value Y_54983 = ({ Value t108752 = get(c2_54975, NM(485), SITE(72225)); add(t108752, element(get(c2_54975, NM(442), SITE(72226)), 1.0)); }); double least_54984 = (G.LEAST2_197 / num(kc_54981)); double h4_54985 = Jmax((num(r4_54977) * num(({ const Value t108753 = get(c2_54975, NM(2800), SITE(72227)); truthy(t108753) ? t108753 : Value(0.24); }))), least_54984); Value I2_54986 = get(c2_54975, NM(1302), SITE(72228));
(void)({ const Value t108754 = k_54978; set(self, NM(81), t108754, SITE(72229)); t108754; });
if ((h4_54985 > (num(r4_54977) * 0.42))) {
return undefined;
}
Value lab2_54987 = get(c2_54975, NM(2806), SITE(72230));
if (!truthy(lab2_54987)) {
(void)(lab2_54987 = (equal(k_54978, TX(5413)) ? listed({listed({lo_54979, TX(4348)}), listed({Value((num(add(lo_54979, hi_54980)) / 2.0)), TX(2919)}), listed({hi_54980, TX(5502)})}) : (equal(k_54978, TX(6791)) ? listed({listed({Value(8.0), TX(5504)}), listed({Value(12.0), TX(6772)}), listed({Value(16.0), TX(5506)})}) : (equal(k_54978, TX(5228)) ? ({ const Value t108756 = ({ Arr* t108755 = array(5); t108755->push(listed({Value(std::ceil(num(lo_54979))), Value(toStr(Value(std::fabs(std::ceil(num(lo_54979))))))})); t108755->push(listed({Value(0.0), TX(10)})); t108755->push(listed({Value(1.0), TX(4905)})); spread(t108755, (less(hi_54980, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5972)})}) : Value(array()))); spread(t108755, (less(hi_54980, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6773)})}) : Value(array()))); Value{t108755}; }); ({ const Value t108757[] = {Value(function(w7793, "", 3, {}, 2))}; invoke(t108756, NM(70), SITE(72231), t108757, uint32_t(1)); }); }) : listed({listed({lo_54979, Value(toStr(lo_54979))}), listed({hi_54980, Value(toStr(hi_54980))})})))));
}
if (((equal(k_54978, TX(5413)) && !truthy(get(c2_54975, NM(2806), SITE(72232)))) && less(({ const Value t108758 = G.U_21; ({ const Value t108759[] = {TX(5297), Value(100.0)}; invoke(t108758, NM(267), SITE(72233), t108759, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_54987 = listed({listed({lo_54979, TX(5896)}), listed({Value((num(add(lo_54979, hi_54980)) / 2.0)), TX(6792)}), listed({hi_54980, TX(6793)})}));
}
if ((equal(k_54978, TX(5415)) && equal(({ const Value t108760 = G.U_21; ({ const Value t108761[] = {TX(5388)}; invoke(t108760, NM(91), SITE(72234), t108761, uint32_t(1)); }); }), TX(6794)))) {
(void)(lab2_54987 = ({ const Value t108762 = lab2_54987; ({ const Value t108763[] = {Value(function(w7795, "", 1, {}, 2))}; invoke(t108762, NM(16), SITE(72235), t108763, uint32_t(1)); }); }));
}
Value put7_54988 = Value(array());
for (Walk t108764(lab2_54987); t108764.next();) { const Value t108765 = listOf(t108764.now()); Value v_54995 = element(t108765, 0.0); Value s2_54996 = element(t108765, 1.0);
{
Value a2_54997 = ({ const Value t108766 = self; ({ const Value t108767[] = {c2_54975, v_54995}; invoke(t108766, NM(2664), SITE(72236), t108767, uint32_t(2)); }); }); double C7_54998 = std::cos(num(a2_54997)); double q2_54999 = std::sin(num(a2_54997)); double wd_55000 = ((num(lengthOf(s2_54996, SITE(72237))) * 0.72) * h4_54985); double R6_55001 = (({ Value t108768 = get(c2_54975, NM(2805), SITE(72238)); (num(t108768) - (num(r4_54977) * 0.2)); }) - (((std::fabs(C7_54998) * wd_55000) + (std::fabs(q2_54999) * h4_54985)) / 2.0)); Value e_55002 = listed({s2_54996, add(X_54982, Value((C7_54998 * R6_55001))), add(Y_54983, Value((q2_54999 * R6_55001))), Value(wd_55000)});
if (truthy(({ const Value t108769 = put7_54988; ({ const Value t108770[] = {Value(function(w7796, "", 1, {e_55002, Value(wd_55000), Value(h4_54985)}, 2))}; invoke(t108769, NM(529), SITE(72239), t108770, uint32_t(1)); }); }))) {
(void)({ const Value t108771 = put7_54988; ({ const Value t108772[] = {e_55002}; invoke(t108771, NM(2), SITE(72240), t108772, uint32_t(1)); }); });
}
}
}
for (Walk t108773(put7_54988); t108773.next();) { const Value t108774 = listOf(t108773.now()); Value s2_55004 = element(t108774, 0.0); Value a2_55005 = element(t108774, 1.0); Value b_55006 = element(t108774, 2.0);
(void)({ const Value t108775 = self; ({ const Value t108776[] = {p_54974, s2_55004, a2_55005, b_55006, Value(h4_54985), I2_54986, ({ Obj* t108777 = object(2); copyInto(t108777, get(c2_54975, NM(268), SITE(72241))); t108777->put(NM(2725), Value(0.0)); Value{t108777}; })}; invoke(t108775, NM(1901), SITE(72242), t108776, uint32_t(7)); }); });
}
bool top3_54989 = (std::fabs(({ Value t108778 = element(get(c2_54975, NM(60), SITE(72243)), 1.0); (num(t108778) - num(element(get(c2_54975, NM(60), SITE(72244)), 0.0))); })) > 200.0);
if (truthy(({ const Value t108780 = ({ const Value t108779 = get(c2_54975, NM(1630), SITE(72245)); !truthy(t108779) ? t108779 : Value(!equal(get(c2_54975, NM(1962), SITE(72246)), Value(0.0))); }); !truthy(t108780) ? t108780 : Value(!truthy(get(c2_54975, NM(488), SITE(72247)))); }))) {
{
double hi__55007 = ({ double t108782 = (num(r4_54977) * 0.42); Jmin(t108782, ({ double t108781 = (num(r4_54977) * 0.3); Jmax(t108781, (7.0 / num(kc_54981))); })); }); Value m3_55008 = ({ const Value t108783[] = {Value(((num(({ Value t108784 = element(get(c2_54975, NM(60), SITE(72248)), 0.0); add(t108784, element(get(c2_54975, NM(60), SITE(72249)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_190, undefined, t108783, uint32_t(1)); }); double d_55009 = (truthy(({ const Value t108786 = ({ const bool t108785 = top3_54989; t108785 ? Value(t108785) : element(get(c2_54975, NM(442), SITE(72250)), 0.0); }); truthy(t108786) ? t108786 : element(get(c2_54975, NM(442), SITE(72251)), 1.0); })) ? 0.5 : 0.52); Value iy_55010 = add(Y_54983, Value((num(({ const Value t108791 = ({ Value t108788; t108788 = ({ const Value t108789 = get(c2_54975, NM(1962), SITE(72252)); if (t108789.none()) goto L108787; element(t108789, 1.0); }); L108787: t108788; }); !t108791.none() ? t108791 : Value(((std::sin(num(m3_55008)) * d_55009) * (truthy(({ const Value t108790 = element(get(c2_54975, NM(442), SITE(72253)), 0.0); truthy(t108790) ? t108790 : element(get(c2_54975, NM(442), SITE(72254)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54977))));
(void)({ const Value t108792 = p_54974; ({ const Value t108793[] = {get(c2_54975, NM(1630), SITE(72255)), add(X_54982, Value((num(({ const Value t108798 = ({ Value t108795; t108795 = ({ const Value t108796 = get(c2_54975, NM(1962), SITE(72256)); if (t108796.none()) goto L108794; element(t108796, 0.0); }); L108794: t108795; }); !t108798.none() ? t108798 : Value(((std::cos(num(m3_55008)) * d_55009) * (truthy(({ const Value t108797 = element(get(c2_54975, NM(442), SITE(72257)), 0.0); truthy(t108797) ? t108797 : element(get(c2_54975, NM(442), SITE(72258)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54977)))), iy_55010, Value(hi__55007), ({ const Value t108799[] = {get(c2_54975, NM(190), SITE(72259)), get(c2_54975, NM(126), SITE(72260)), Value(0.85)}; call(ink2_54976, undefined, t108799, uint32_t(3)); })}; invoke(t108792, NM(1630), SITE(72261), t108793, uint32_t(5)); }); });
if (equal(k_54978, TX(6795))) {
(void)({ const Value t108800 = p_54974; ({ const Value t108801[] = {TX(304), add(X_54982, Value((num(r4_54977) * 0.34))), iy_55010, Value((hi__55007 * 0.8)), ({ const Value t108802[] = {get(c2_54975, NM(190), SITE(72262)), get(c2_54975, NM(126), SITE(72263)), Value(0.85)}; call(ink2_54976, undefined, t108802, uint32_t(3)); })}; invoke(t108800, NM(2791), SITE(72264), t108801, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t108805 = ({ const Value t108804 = ({ const Value t108803 = get(c2_54975, NM(1630), SITE(72265)); !truthy(t108803) ? t108803 : Value(!equal(get(c2_54975, NM(1962), SITE(72266)), Value(0.0))); }); !truthy(t108804) ? t108804 : get(c2_54975, NM(488), SITE(72267)); }); !truthy(t108805) ? t108805 : Value(less(element(get(c2_54975, NM(488), SITE(72268)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t108806 = p_54974; ({ const Value t108807[] = {get(c2_54975, NM(1630), SITE(72269)), X_54982, ({ Value t108808 = get(c2_54975, NM(485), SITE(72270)); add(t108808, Value((num(element(get(c2_54975, NM(488), SITE(72271)), 1.0)) * 0.27))); }), Value(({ double t108809 = (num(element(get(c2_54975, NM(488), SITE(72272)), 1.0)) * 0.3); Jmax(t108809, (7.0 / num(kc_54981))); })), ({ const Value t108810[] = {get(c2_54975, NM(190), SITE(72273)), get(c2_54975, NM(126), SITE(72274)), Value(0.85)}; call(ink2_54976, undefined, t108810, uint32_t(3)); })}; invoke(t108806, NM(1630), SITE(72275), t108807, uint32_t(5)); }); });
} else {
if (((equal(k_54978, TX(5228)) && !equal(get(c2_54975, NM(1962), SITE(72276)), Value(0.0))) && ({ double t108811 = ((num(r4_54977) * 0.3) * num(kc_54981)); (t108811 > G.LEAST2_197); }))) {
(void)({ const Value t108812 = p_54974; ({ const Value t108813[] = {TX(5505), X_54982, add(Y_54983, Value((num(r4_54977) * 0.56))), Value(Jmax((num(r4_54977) * 0.2), least_54984)), ({ const Value t108814[] = {get(c2_54975, NM(190), SITE(72277)), get(c2_54975, NM(126), SITE(72278)), Value(0.85)}; call(ink2_54976, undefined, t108814, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t108812, NM(2791), SITE(72279), t108813, uint32_t(8)); }); });
}
}
}
return undefined;
}
// reel 8565
Value w7803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55075 = c[0]; Value c2_55076 = c[1]; 
Value q2_55077 = get(c2_55076, NM(2799), SITE(72540)); Value s2_55078 = ({ const Value t109059 = Value(toStr(Value(Jmod(std::floor((({ Value t109058 = get(self, NM(762), SITE(72541)); (num(t109058) * num(get(G.U_21, NM(152), SITE(72542)))); }) * 10.0)), 10000.0)))); ({ const Value t109060[] = {Value(4.0), TX(10)}; invoke(t109059, NM(1203), SITE(72543), t109060, uint32_t(2)); }); }); double w_55079 = (num(get(q2_55077, NM(140), SITE(72544))) * 0.92); double X_55080 = (num(get(c2_55076, NM(7), SITE(72545))) - (w_55079 * 2.0));
(void)({ const Value t109061 = p_55075; ({ const Value t109062[] = {Value((X_55080 - (w_55079 * 0.12))), Value(({ Value t109063 = get(q2_55077, NM(8), SITE(72546)); (num(t109063) - (num(get(q2_55077, NM(140), SITE(72547))) * 0.72)); })), Value((w_55079 * 4.24)), Value((num(get(q2_55077, NM(140), SITE(72548))) * 1.44)), element(get(q2_55077, NM(178), SITE(72549)), 0.0)}; invoke(t109061, NM(120), SITE(72550), t109062, uint32_t(5)); }); });
(void)({ const Value t109064 = p_55075; ({ const Value t109065[] = {Value((X_55080 + (w_55079 * 3.0))), Value(({ Value t109066 = get(q2_55077, NM(8), SITE(72551)); (num(t109066) - (num(get(q2_55077, NM(140), SITE(72552))) * 0.72)); })), Value((w_55079 * 1.1)), Value((num(get(q2_55077, NM(140), SITE(72553))) * 1.44)), element(get(q2_55077, NM(178), SITE(72554)), 2.0)}; invoke(t109064, NM(120), SITE(72555), t109065, uint32_t(5)); }); });
{ double i_55081 = 0.0;
for (; (i_55081 < 4.0); (i_55081 = (i_55081 + 1.0))) {
(void)({ const Value t109068 = p_55075; ({ const Value t109069[] = {element(s2_55078, i_55081), Value((X_55080 + (w_55079 * (i_55081 + 0.5)))), get(q2_55077, NM(8), SITE(72556)), get(q2_55077, NM(140), SITE(72557)), element(get(q2_55077, NM(178), SITE(72558)), 1.0), G.DIN2_199}; invoke(t109068, NM(2681), SITE(72559), t109069, uint32_t(6)); }); });
} }
return undefined;
}
// now 8833
Value w7850(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109463 = get(G.TICK_248, NM(174), SITE(72943)); !t109463.none() ? t109463 : ({ const Value t109462 = global(NM(218), SITE(72944)); invoke(t109462, NM(219), SITE(72945), nullptr, uint32_t(0)); }); });
}
// e 11335
Value f8090(Value s2_56348, Value q2_56343) { 
double l_56349 = ({ const double t111668 = ({ double t111667 = ({ Value t111665 = element(s2_56348, 0.0); (num(t111665) - num(element(q2_56343, 0.0))); }); Jhypot(t111667, ({ Value t111666 = element(s2_56348, 1.0); (num(t111666) - num(element(q2_56343, 1.0))); })); }); truthy(t111668) ? t111668 : 1.0; }); double k_56350 = (Jmin(num(element(q2_56343, 2.0)), (l_56349 / 2.0)) / l_56349);
return listed({({ Value t111670 = element(q2_56343, 0.0); add(t111670, Value((({ Value t111669 = element(s2_56348, 0.0); (num(t111669) - num(element(q2_56343, 0.0))); }) * k_56350))); }), ({ Value t111672 = element(q2_56343, 1.0); add(t111672, Value((({ Value t111671 = element(s2_56348, 1.0); (num(t111671) - num(element(q2_56343, 1.0))); }) * k_56350))); })});
}
// nose 11642
Value w8112(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56425 = c[0]; 
(void)({ const Value t111820 = P15_56425; ({ const Value t111821[] = {TX(6944), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t111820, NM(135), SITE(74281), t111821, uint32_t(4)); }); });
(void)({ const Value t111822 = P15_56425; ({ const Value t111823[] = {TX(6945), Value(0.7), TX(123), Value(0.8)}; invoke(t111822, NM(128), SITE(74282), t111823, uint32_t(4)); }); });
(void)({ const Value t111824 = P15_56425; ({ const Value t111825[] = {({ const Value t111826[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan_447, undefined, t111826, uint32_t(7)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t111824, NM(117), SITE(74283), t111825, uint32_t(4)); }); });
(void)({ const Value t111827 = P15_56425; ({ const Value t111828[] = {({ const Value t111829[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx3_445, undefined, t111829, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111827, NM(116), SITE(74284), t111828, uint32_t(3)); }); });
(void)({ const Value t111830 = P15_56425; ({ const Value t111831[] = {({ const Value t111832[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx3_445, undefined, t111832, uint32_t(5)); }), TX(116)}; invoke(t111830, NM(116), SITE(74285), t111831, uint32_t(2)); }); });
(void)f96(P15_56425, TX(117), Value(59.0), 67.0, 9.0, TX(116), undefined);
(void)({ const Value t111833 = P15_56425; ({ const Value t111834[] = {TX(143), ({ const Value t111835[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov3_446, undefined, t111835, uint32_t(4)); })}; invoke(t111833, NM(133), SITE(74286), t111834, uint32_t(2)); }); });
(void)({ const Value t111836 = P15_56425; ({ const Value t111837[] = {({ const Value t111838[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_445, undefined, t111838, uint32_t(5)); }), TX(116)}; invoke(t111836, NM(129), SITE(74287), t111837, uint32_t(2)); }); });
return undefined;
}
// face 13158
Value w8222(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56684 = c[0]; 
(void)({ const Value t113515 = P15_56684; ({ const Value t113516[] = {({ const Value t113517[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113517, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113515, NM(116), SITE(74772), t113516, uint32_t(3)); }); });
return undefined;
}
// back 15482
Value w8389(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57132 = c[0]; 
(void)({ const Value t116041[] = {P15_57132, ({ const Value t116042[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_447, undefined, t116042, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one_488, undefined, t116041, uint32_t(5)); });
(void)({ const Value t116043 = P15_57132; ({ const Value t116044[] = {({ const Value t116045[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t116045, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t116043, NM(116), SITE(75631), t116044, uint32_t(2)); }); });
(void)({ const Value t116046[] = {P15_57132, TX(60), ({ const Value t116047[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t116047, uint32_t(5)); })}; call(G.strip_564, undefined, t116046, uint32_t(3)); });
(void)({ const Value t116048[] = {P15_57132, TX(143), ({ const Value t116049[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx3_445, undefined, t116049, uint32_t(5)); })}; call(G.strip_564, undefined, t116048, uint32_t(3)); });
(void)({ const Value t116050 = P15_57132; ({ const Value t116051[] = {TX(287), ({ const Value t116052[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx3_445, undefined, t116052, uint32_t(5)); })}; invoke(t116050, NM(133), SITE(75632), t116051, uint32_t(2)); }); });
(void)({ const Value t116053[] = {P15_57132, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7286, undefined, t116053, uint32_t(7)); });
(void)({ const Value t116054 = P15_57132; ({ const Value t116055[] = {({ const Value t116056[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan_447, undefined, t116056, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t116054, NM(117), SITE(75633), t116055, uint32_t(4)); }); });
(void)({ const Value t116057 = P15_57132; ({ const Value t116058[] = {({ const Value t116059[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t116059, uint32_t(5)); }), TX(165)}; invoke(t116057, NM(116), SITE(75634), t116058, uint32_t(2)); }); });
(void)({ const Value t116060 = P15_57132; ({ const Value t116061[] = {({ const Value t116062[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx3_445, undefined, t116062, uint32_t(5)); }), TX(118), Value(0.6)}; invoke(t116060, NM(129), SITE(75635), t116061, uint32_t(3)); }); });
(void)({ const Value t116063 = P15_57132; ({ const Value t116064[] = {TX(144), ({ const Value t116065[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx3_445, undefined, t116065, uint32_t(5)); })}; invoke(t116063, NM(133), SITE(75636), t116064, uint32_t(2)); }); });
return undefined;
}
// rear 15607
Value w8401(const Call& c) { (void)c;     Value P15_57149 = c[0]; 
(void)f145(P15_57149, 0.0);
return undefined;
}
// face 15748
Value w8415(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57187 = c[0]; 
(void)({ const Value t116280 = P15_57187; ({ const Value t116281[] = {({ const Value t116282[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t116282, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116280, NM(116), SITE(75696), t116281, uint32_t(3)); }); });
return undefined;
}
// tube8 18060
Value f8527(Value d_57737, double w_57738, Value P15_57731) { 
(void)({ const Value t120642 = P15_57731; ({ const Value t120643[] = {d_57737, Value((w_57738 + 0.6)), TX(70), Value(0.35)}; invoke(t120642, NM(117), SITE(77186), t120643, uint32_t(4)); }); });
(void)({ const Value t120644 = P15_57731; ({ const Value t120645[] = {d_57737, Value(w_57738), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t120644, NM(117), SITE(77187), t120645, uint32_t(4)); }); });
(void)({ const Value t120646 = P15_57731; ({ const Value t120647[] = {d_57737, Value((w_57738 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t120646, NM(117), SITE(77188), t120647, uint32_t(4)); }); });
(void)({ const Value t120648 = P15_57731; ({ const Value t120649[] = {d_57737, Value((w_57738 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t120648, NM(117), SITE(77189), t120649, uint32_t(4)); }); });
return undefined;
}
// TORSO 19724
Value w8575(const Call& c) { (void)c;     Value J4_57960 = c[0]; 
Value n3_57961 = listed({Value((-num(element(get(J4_57960, NM(145), SITE(77521)), 1.0)))), element(get(J4_57960, NM(145), SITE(77522)), 0.0), Value(0.0)}); Value c2_57963 = get(J4_57960, NM(15), SITE(77523));
return listed({listed({f8576((-0.12), Value(1.5), 8.6, 13.5, J4_57960, n3_57961), f8576(0.02, Value(1.0), 10.6, 16.0, J4_57960, n3_57961), f8576(0.2, Value(0.8), 10.6, 15.4, J4_57960, n3_57961)}), listed({f8576(0.1, Value(0.8), 11.6, 16.6, J4_57960, n3_57961), f8576(0.35, Value((num(c2_57963) * 0.7)), 10.6, 14.8, J4_57960, n3_57961), f8576(0.62, c2_57963, 11.8, 16.6, J4_57960, n3_57961), f8576(0.84, Value((num(c2_57963) * 0.8)), 11.4, 18.2, J4_57960, n3_57961), f8576(1.0, Value(0.8), 8.4, 15.0, J4_57960, n3_57961), f8576(1.08, Value(0.0), 5.8, 7.0, J4_57960, n3_57961)})});
}
// function 23801
Value w8650(const Call& c) { (void)c;   const Value U2_58172 = c.fn->held_()[0];  Value v_58202 = c[0]; 
return Value(({ double t121943 = ({ Value t121941 = element(v_58202, 0.0); (num(t121941) * num(element(U2_58172, 0.0))); }); (t121943 + ({ Value t121942 = element(v_58202, 1.0); (num(t121942) * num(element(U2_58172, 1.0))); })); }));
}
// function 24001
Value w8675(const Call& c) { (void)c;   const Value y_58248 = c.fn->held_()[0]; const Value t_58245 = c.fn->held_()[1];  Value v_58251 = c[0]; Value n3_58252 = c[1]; 
return ({ const Value t122075 = ({ const Value t122073 = Value(Jround(num(add(v_58251, Value(((num(element(y_58248, n3_58252)) - num(v_58251)) * num(t_58245))))))); ({ const Value t122074[] = {Value(16.0)}; invoke(t122073, NM(1202), SITE(77888), t122074, uint32_t(1)); }); }); ({ const Value t122076[] = {Value(2.0), TX(10)}; invoke(t122075, NM(1203), SITE(77889), t122076, uint32_t(2)); }); });
}
// front 26374
Value w8761(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58603 = c[0]; 
(void)({ const Value t124276 = P15_58603; ({ const Value t124277[] = {({ const Value t124278[] = {TX(8547)}; call(G.half_737, undefined, t124278, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124276, NM(127), SITE(78628), t124277, uint32_t(4)); }); });
(void)({ const Value t124279 = P15_58603; ({ const Value t124280[] = {({ const Value t124281[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box4_742, undefined, t124281, uint32_t(4)); }), TX(70)}; invoke(t124279, NM(116), SITE(78629), t124280, uint32_t(2)); }); });
(void)({ const Value t124282 = P15_58603; ({ const Value t124283[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t124282, NM(150), SITE(78630), t124283, uint32_t(3)); }); });
(void)({ const Value t124284[] = {P15_58603, ({ const Value t124285[] = {G.E58f_766}; call(G.half_737, undefined, t124285, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint_744, undefined, t124284, uint32_t(6)); });
(void)({ const Value t124286[] = {P15_58603, ({ const Value t124287[] = {TX(8548)}; call(G.half_737, undefined, t124287, uint32_t(1)); }), ({ const Value t124288[] = {TX(8549)}; call(G.half_737, undefined, t124288, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane2_746, undefined, t124286, uint32_t(5)); });
(void)({ const Value t124289 = P15_58603; ({ const Value t124290[] = {({ const Value t124291[] = {TX(8550)}; call(G.run2_740, undefined, t124291, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124289, NM(117), SITE(78631), t124290, uint32_t(4)); }); });
(void)({ const Value t124292 = P15_58603; ({ const Value t124293[] = {({ const Value t124294[] = {TX(8551)}; call(G.run2_740, undefined, t124294, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124292, NM(117), SITE(78632), t124293, uint32_t(4)); }); });
(void)({ const Value t124295 = P15_58603; ({ const Value t124296[] = {({ const Value t124297[] = {TX(8552)}; call(G.half_737, undefined, t124297, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t124295, NM(127), SITE(78633), t124296, uint32_t(4)); }); });
(void)({ const Value t124298 = P15_58603; ({ const Value t124299[] = {({ const Value t124300[] = {TX(8553)}; call(G.run2_740, undefined, t124300, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124298, NM(128), SITE(78634), t124299, uint32_t(4)); }); });
(void)({ const Value t124301 = P15_58603; ({ const Value t124302[] = {({ const Value t124303[] = {TX(8554)}; call(G.shut_739, undefined, t124303, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124301, NM(135), SITE(78635), t124302, uint32_t(4)); }); });
(void)({ const Value t124304 = P15_58603; ({ const Value t124305[] = {({ const Value t124306[] = {TX(8555)}; call(G.arch_738, undefined, t124306, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t124304, NM(117), SITE(78636), t124305, uint32_t(4)); }); });
(void)({ const Value t124307 = P15_58603; ({ const Value t124308[] = {({ const Value t124309[] = {TX(8556)}; call(G.half_737, undefined, t124309, uint32_t(1)); }), TX(70)}; invoke(t124307, NM(116), SITE(78637), t124308, uint32_t(2)); }); });
for (Walk t124310(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t124310.next();) { Value y_58604 = t124310.now();
(void)({ const Value t124311 = P15_58603; ({ const Value t124312[] = {({ const Value t124313[] = {glue({TX(8485), y_58604, TX(7305), Value((36.0 + ((num(y_58604) - 56.0) * 0.2))), TX(1), y_58604, TX(7305), Value((36.2 + ((num(y_58604) - 56.0) * 0.2))), TX(1), add(y_58604, Value(1.7)), TX(8487), add(y_58604, Value(1.7)), TX(253)})}; call(G.half_737, undefined, t124313, uint32_t(1)); }), y_58604, add(y_58604, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t124311, NM(127), SITE(78638), t124312, uint32_t(4)); }); });
}
(void)({ const Value t124314 = P15_58603; ({ const Value t124315[] = {({ const Value t124316[] = {TX(8557)}; call(G.shut_739, undefined, t124316, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t124314, NM(129), SITE(78639), t124315, uint32_t(3)); }); });
(void)({ const Value t124317 = P15_58603; ({ const Value t124318[] = {TX(117), ({ const Value t124319[] = {TX(8558)}; call(G.shut_739, undefined, t124319, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t124317, NM(133), SITE(78640), t124318, uint32_t(3)); }); });
(void)({ const Value t124320 = P15_58603; ({ const Value t124321[] = {({ const Value t124322[] = {TX(8558)}; call(G.shut_739, undefined, t124322, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t124320, NM(135), SITE(78641), t124321, uint32_t(4)); }); });
for (Walk t124323(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t124323.next();) { Value x_58605 = t124323.now();
(void)({ const Value t124324 = P15_58603; ({ const Value t124325[] = {glue({TX(89), x_58605, TX(8559)}), Value(0.25), TX(119), Value(0.45)}; invoke(t124324, NM(128), SITE(78642), t124325, uint32_t(4)); }); });
}
(void)({ const Value t124326 = P15_58603; ({ const Value t124327[] = {({ const Value t124328[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov4_741, undefined, t124328, uint32_t(3)); }), Value(0.35), TX(119), Value(0.4)}; invoke(t124326, NM(128), SITE(78643), t124327, uint32_t(4)); }); });
(void)({ const Value t124329 = P15_58603; ({ const Value t124330[] = {TX(143), ({ const Value t124331[] = {TX(8560)}; call(G.shut_739, undefined, t124331, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t124329, NM(133), SITE(78644), t124330, uint32_t(3)); }); });
(void)({ const Value t124332 = P15_58603; ({ const Value t124333[] = {({ const Value t124334[] = {TX(8561)}; call(G.shut_739, undefined, t124334, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t124332, NM(129), SITE(78645), t124333, uint32_t(2)); }); });
(void)({ const Value t124335 = P15_58603; ({ const Value t124336[] = {({ const Value t124337[] = {TX(8562)}; call(G.half_737, undefined, t124337, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t124335, NM(127), SITE(78646), t124336, uint32_t(4)); }); });
(void)({ const Value t124338 = P15_58603; ({ const Value t124339[] = {({ const Value t124340[] = {TX(8563)}; call(G.arch_738, undefined, t124340, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t124338, NM(117), SITE(78647), t124339, uint32_t(4)); }); });
(void)({ const Value t124341 = P15_58603; ({ const Value t124342[] = {({ const Value t124343[] = {TX(8564)}; call(G.arch_738, undefined, t124343, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t124341, NM(117), SITE(78648), t124342, uint32_t(4)); }); });
(void)({ const Value t124344 = P15_58603; ({ const Value t124345[] = {({ const Value t124346[] = {TX(8565)}; call(G.half_737, undefined, t124346, uint32_t(1)); }), TX(70)}; invoke(t124344, NM(116), SITE(78649), t124345, uint32_t(2)); }); });
for (Walk t124347(listed({Value(37.0), Value(39.6)})); t124347.next();) { Value y_58606 = t124347.now();
(void)({ const Value t124348 = P15_58603; ({ const Value t124349[] = {glue({TX(8566), y_58606, TX(8567)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t124348, NM(117), SITE(78650), t124349, uint32_t(4)); }); });
}
(void)({ const Value t124350 = P15_58603; ({ const Value t124351[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t124350, NM(136), SITE(78651), t124351, uint32_t(4)); }); });
(void)({ const Value t124352 = P15_58603; ({ const Value t124353[] = {({ const Value t124354[] = {TX(8568)}; call(G.half_737, undefined, t124354, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t124352, NM(127), SITE(78652), t124353, uint32_t(4)); }); });
(void)({ const Value t124355 = P15_58603; ({ const Value t124356[] = {({ const Value t124357[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box4_742, undefined, t124357, uint32_t(5)); }), TX(70)}; invoke(t124355, NM(129), SITE(78653), t124356, uint32_t(2)); }); });
(void)({ const Value t124358 = P15_58603; ({ const Value t124359[] = {({ const Value t124360[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t124360, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t124358, NM(129), SITE(78654), t124359, uint32_t(2)); }); });
(void)({ const Value t124361 = P15_58603; ({ const Value t124362[] = {({ const Value t124363[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t124363, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124361, NM(135), SITE(78655), t124362, uint32_t(4)); }); });
for (Walk t124364(listed({Value(52.0), Value(56.0), Value(60.0)})); t124364.next();) { Value x_58607 = t124364.now();
(void)({ const Value t124365 = P15_58603; ({ const Value t124366[] = {glue({TX(89), x_58607, TX(8569)}), Value(0.25), TX(119), Value(0.5)}; invoke(t124365, NM(128), SITE(78656), t124366, uint32_t(4)); }); });
}
(void)({ const Value t124367 = P15_58603; ({ const Value t124368[] = {({ const Value t124369[] = {TX(8570)}; call(G.run2_740, undefined, t124369, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124367, NM(128), SITE(78657), t124368, uint32_t(4)); }); });
return undefined;
}
// bars3 28263
Value w8864(const Call& c) { (void)c;     Value P15_59026 = c[0]; Value y02_59027 = c[1]; Value y12_59028 = c[2]; Value n3_59029 = c[3]; Value x_59030 = c[4]; Value t126995 = c[5]; if (t126995.undef()) t126995 = TX(119); Value col_59031 = t126995; Value t126996 = c[6]; if (t126996.undef()) t126996 = Value(0.8); Value w_59032 = t126996; Value t126997 = c[7]; if (t126997.undef()) t126997 = Value(0.9); Value a2_59033 = t126997; 
{ double i_59034 = 0.0;
for (; less(Value(i_59034), n3_59029, 0); (i_59034 = (i_59034 + 1.0))) {
{
Value y_59035 = add(y02_59027, Value(({ double t127000 = ({ double t126999 = (num(y12_59028) - num(y02_59027)); (t126999 * i_59034); }); (t127000 / (num(n3_59029) - 1.0)); })));
(void)({ const Value t127001 = P15_59026; ({ const Value t127002[] = {glue({TX(89), Value((-num(x_59030))), TX(1), y_59035, TX(69), x_59030, TX(1), y_59035}), w_59032, col_59031, a2_59033}; invoke(t127001, NM(117), SITE(79574), t127002, uint32_t(4)); }); });
}
} }
return undefined;
}
// dash 29072
Value w8893(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59191 = c[0]; 
(void)({ const Value t128302 = P15_59191; ({ const Value t128303[] = {TX(9288), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t128302, NM(116), SITE(80100), t128303, uint32_t(2)); }); });
(void)({ const Value t128304 = P15_59191; ({ const Value t128305[] = {TX(9289), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t128304, NM(127), SITE(80101), t128305, uint32_t(4)); }); });
Value A3_59192 = TX(9290); Value M7_59193 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t128306 = P15_59191; ({ const Value t128307[] = {A3_59192, Value((-36.0)), Value((-18.0)), M7_59193}; invoke(t128306, NM(127), SITE(80102), t128307, uint32_t(4)); }); });
(void)({ const Value t128308 = P15_59191; ({ const Value t128309[] = {A3_59192, Value(0.6), TX(152), Value(0.8)}; invoke(t128308, NM(117), SITE(80103), t128309, uint32_t(4)); }); });
(void)({ const Value t128310[] = {P15_59191, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t128310, uint32_t(7)); });
(void)({ const Value t128311 = P15_59191; ({ const Value t128312[] = {TX(9291), Value((-35.0)), Value((-20.0)), M7_59193}; invoke(t128311, NM(127), SITE(80104), t128312, uint32_t(4)); }); });
(void)({ const Value t128313 = P15_59191; ({ const Value t128314[] = {TX(9292), Value(0.6), TX(152), Value(0.7)}; invoke(t128313, NM(117), SITE(80105), t128314, uint32_t(4)); }); });
(void)({ const Value t128315 = P15_59191; ({ const Value t128316[] = {TX(9293), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t128315, NM(116), SITE(80106), t128316, uint32_t(2)); }); });
(void)({ const Value t128317 = P15_59191; ({ const Value t128318[] = {TX(9294), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t128317, NM(116), SITE(80107), t128318, uint32_t(2)); }); });
(void)({ const Value t128319 = P15_59191; ({ const Value t128320[] = {TX(9295), Value(0.7), TX(152), Value(0.7)}; invoke(t128319, NM(117), SITE(80108), t128320, uint32_t(4)); }); });
(void)({ const Value t128321 = P15_59191; ({ const Value t128322[] = {({ const Value t128323[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box5_806, undefined, t128323, uint32_t(5)); }), TX(70)}; invoke(t128321, NM(116), SITE(80109), t128322, uint32_t(2)); }); });
(void)({ const Value t128324 = P15_59191; ({ const Value t128325[] = {({ const Value t128326[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128326, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t128324, NM(116), SITE(80110), t128325, uint32_t(2)); }); });
for (Walk t128327(listed({Value(33.6), Value(48.4)})); t128327.next();) { Value x_59194 = t128327.now();
{
(void)({ const Value t128328 = P15_59191; ({ const Value t128329[] = {({ const Value t128330[] = {x_59194, Value((-35.6)), Value(1.7)}; call(G.ell_805, undefined, t128330, uint32_t(3)); }), TX(152)}; invoke(t128328, NM(116), SITE(80111), t128329, uint32_t(2)); }); });
(void)({ const Value t128331 = P15_59191; ({ const Value t128332[] = {({ const Value t128333[] = {x_59194, Value((-35.6)), Value(0.8)}; call(G.ell_805, undefined, t128333, uint32_t(3)); }), TX(129)}; invoke(t128331, NM(116), SITE(80112), t128332, uint32_t(2)); }); });
}
}
(void)({ const Value t128334 = P15_59191; ({ const Value t128335[] = {({ const Value t128336[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box5_806, undefined, t128336, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t128334, NM(116), SITE(80113), t128335, uint32_t(3)); }); });
{ double x_59195 = 34.6;
for (; (x_59195 < 48.0); (void)(x_59195 = (x_59195 + 1.6))) {
(void)({ const Value t128338 = P15_59191; ({ const Value t128339[] = {glue({TX(89), Value(x_59195), TX(9296)}), Value(0.4), TX(129), Value(0.6)}; invoke(t128338, NM(117), SITE(80114), t128339, uint32_t(4)); }); });
} }
(void)({ const Value t128340[] = {P15_59191, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror_811, undefined, t128340, uint32_t(5)); });
return undefined;
}
// F6 31635
Value f9016(double d_59898) { Globals& G = *now_; 
return ({ const Value t132679[] = {glue({TX(122), Value((67.4 - d_59898)), TX(10136), Value((67.4 - d_59898)), TX(10137), Value((67.2 - d_59898)), TX(10138), Value((65.4 - d_59898)), TX(10139), Value((65.2 - d_59898)), TX(10140), Value((65.4 - d_59898)), TX(124), Value((86.0 + d_59898)), TX(1), Value((65.6 - d_59898)), TX(67), Value((88.6 + d_59898)), TX(10141), Value((89.0 + d_59898)), TX(6919), Value((89.2 + d_59898)), TX(10142), Value((89.0 + d_59898)), TX(1), Value((82.6 + d_59898)), TX(67), Value((87.4 + d_59898)), TX(1), Value((83.6 + d_59898)), TX(10143), Value((83.7 + d_59898)), TX(9214), Value((84.3 + d_59898)), TX(7112), Value((84.4 + d_59898)), TX(160), Value((84.4 + d_59898))})}; call(G.sym_803, undefined, t132679, uint32_t(1)); });
}
// function 34429
Value w9111(const Call& c) { (void)c;     Value v_60576 = c[0]; 
return Value((num(v_60576) * 0.5));
}
// N3 35053
Value w9135(const Call& c) { (void)c;     Value v_60744 = c[0]; 
return Value(num(({ const Value t138904 = v_60744; ({ const Value t138905[] = {Value(2.0)}; invoke(t138904, NM(437), SITE(84104), t138905, uint32_t(1)); }); })));
}
// q2 35441
Value f9196(Value d_61078, Value c2_61079, Value a2_61080, Value P15_61066) { 
return ({ const Value t139651 = P15_61066; ({ const Value t139652[] = {d_61078, c2_61079, a2_61080}; invoke(t139651, NM(129), SITE(84245), t139652, uint32_t(3)); }); });
}
// draw 35497
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61108 = c[0]; Value L5_61109 = c[1]; Value X_61110 = c[2]; 
const Value t139696 = listOf(({ const Value t139695[] = {P15_61108, L5_61109, X_61110, made(SHAPE(1479), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap_926, undefined, t139695, uint32_t(4)); })); Value x_61111 = element(t139696, 0.0); Value y_61112 = element(t139696, 1.0);
(void)({ const Value t139697[] = {P15_61108, ({ const Value t139698[] = {Value((num(x_61111) * 0.52)), Value(0.0), Value((num(x_61111) * 0.42)), Value((num(y_61112) - 3.0)), Value(4.0)}; call(G.between_937, undefined, t139698, uint32_t(5)); }), Value(0.0), y_61112, Value(0.1)}; call(G.raise_929, undefined, t139697, uint32_t(5)); });
(void)({ const Value t139699[] = {P15_61108, ({ const Value t139700[] = {Value((num(x_61111) * 0.52)), Value(0.0), Value((num(x_61111) * 0.42)), Value((num(y_61112) - 3.0)), Value(4.0)}; call(G.two3_935, undefined, t139700, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139699, uint32_t(4)); });
Value q2_61113 = ({ const Value t139701[] = {Value((num(L5_61109) - 40.0))}; call(X_61110, undefined, t139701, uint32_t(1)); });
(void)({ const Value t139702[] = {P15_61108, Value((num(({ const Value t139703[] = {Value(4.0)}; call(X_61110, undefined, t139703, uint32_t(1)); })) * 0.84)), Value((num(q2_61113) * 0.78)), Value(0.0), add(L5_61109, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139702, uint32_t(8)); });
(void)({ const Value t139704[] = {P15_61108, Value((num(q2_61113) * 0.5)), Value((num(q2_61113) * 0.84)), Value((num(L5_61109) - 56.0)), Value((num(L5_61109) - 28.0))}; call(G.lid3_933, undefined, t139704, uint32_t(5)); });
return undefined;
}
// function 36747
Value w9329(const Call& c) { (void)c;     const Value t141506 = listOf(c[0]); Value u_61643 = element(t141506, 0.0); Value v_61644 = element(t141506, 1.0); 
return listed({u_61643, Value((num(v_61644) - 0.9))});
}
// less 38579
Value w9417(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62008 = c[0]; 
return Value((G.up_1072 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t142623 = (2.0 * num(W9_62008)); (t142623 / num(get(G.S10_1050, NM(62), SITE(85742)))); }))))));
}
// function 39387
Value w9485(const Call& c) { (void)c;     Value p_62273 = c[0]; Value q2_62274 = c[1]; 
return Value(({ Value t143089 = element(q2_62274, 1.0); (num(t143089) - num(element(p_62273, 1.0))); }));
}
// win 39935
Value w9529(const Call& c) { (void)c;     Value P15_62610 = c[0]; Value a2_62611 = c[1]; Value b_62612 = c[2]; Value n3_62613 = c[3]; Value d_62614 = c[4]; Value w_62615 = c[5]; Value h4_62616 = c[6]; Value s2_62617 = c[7]; Value t143947 = c[8]; if (t143947.undef()) t143947 = Value(0.28); Value al_62618 = t143947; 
return ({ const Value t143948 = P15_62610; ({ const Value t143949[] = {a2_62611, b_62612, n3_62613, Value(1.0), d_62614, Value(0.0), w_62615, h4_62616, s2_62617, made(SHAPE(511), {Value(1.0), al_62618})}; invoke(t143948, NM(495), SITE(86733), t143949, uint32_t(10)); }); });
}
// draw 40048
Value w9543(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62680 = c[0]; Value r4_62681 = c[1]; Value s2_62682 = c[2]; 
(void)({ const Value t144145 = P15_62680; ({ const Value t144146[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM2_1120}; invoke(t144145, NM(488), SITE(86816), t144146, uint32_t(5)); }); });
(void)({ const Value t144147 = P15_62680; ({ const Value t144148[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144147, NM(488), SITE(86817), t144148, uint32_t(5)); }); });
(void)({ const Value t144149 = P15_62680; ({ const Value t144150[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t144151 = P15_62680; ({ const Value t144152[] = {G.COPPER_1123}; invoke(t144151, NM(491), SITE(86818), t144152, uint32_t(1)); }); })}; invoke(t144149, NM(487), SITE(86819), t144150, uint32_t(2)); }); });
(void)({ const Value t144153[] = {P15_62680, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_62682, Value(0.3)}; call(G.win_1128, undefined, t144153, uint32_t(9)); });
(void)({ const Value t144154[] = {P15_62680, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_62682, Value(1.0)), Value(0.3)}; call(G.win_1128, undefined, t144154, uint32_t(9)); });
(void)({ const Value t144155 = P15_62680; ({ const Value t144156[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM2_1120}; invoke(t144155, NM(488), SITE(86820), t144156, uint32_t(5)); }); });
(void)({ const Value t144157[] = {P15_62680, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_62682, Value(2.0)), Value(0.3)}; call(G.win_1128, undefined, t144157, uint32_t(9)); });
(void)({ const Value t144158 = P15_62680; ({ const Value t144159[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144158, NM(488), SITE(86821), t144159, uint32_t(5)); }); });
Value l_62683 = Value(array());
{ double e_62684 = 0.0;
for (; (e_62684 <= 12.0); (e_62684 = (e_62684 + 1.0))) {
{
double t_62685 = (M_PI * (1.0 - (e_62684 / 12.0)));
(void)({ const Value t144161 = l_62683; ({ const Value t144162[] = {listed({Value((23.0 + (11.0 * std::cos(t_62685)))), Value((29.6 + (13.0 * std::sin(t_62685))))})}; invoke(t144161, NM(2), SITE(86822), t144162, uint32_t(1)); }); });
}
} }
(void)({ const Value t144163 = P15_62680; ({ const Value t144164[] = {l_62683, ({ const Value t144165 = P15_62680; ({ const Value t144166[] = {G.COPPER_1123}; invoke(t144165, NM(491), SITE(86823), t144166, uint32_t(1)); }); })}; invoke(t144163, NM(487), SITE(86824), t144164, uint32_t(2)); }); });
for (Walk t144167(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t144167.next();) { Value a2_62686 = t144167.now();
(void)({ const Value t144168 = P15_62680; ({ const Value t144169[] = {listed({listed({listed({Value((23.0 + (num(a2_62686) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_62686) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t144168, NM(210), SITE(86825), t144169, uint32_t(3)); }); });
}
(void)({ const Value t144170 = P15_62680; ({ const Value t144171[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM2_1120}; invoke(t144170, NM(488), SITE(86826), t144171, uint32_t(5)); }); });
(void)({ const Value t144172[] = {P15_62680, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_62682, Value(0.4)}; call(G.win_1128, undefined, t144172, uint32_t(9)); });
(void)({ const Value t144173[] = {P15_62680, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_1123, Value(0.3)}; call(G.tri_1127, undefined, t144173, uint32_t(7)); });
(void)({ const Value t144174[] = {P15_62680, Value(23.0), Value(51.0)}; call(G.cross2_1129, undefined, t144174, uint32_t(3)); });
(void)({ const Value t144175 = P15_62680; ({ const Value t144176[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM2_1120}; invoke(t144175, NM(488), SITE(86827), t144176, uint32_t(5)); }); });
(void)({ const Value t144177 = P15_62680; ({ const Value t144178[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM2_1120}; invoke(t144177, NM(487), SITE(86828), t144178, uint32_t(2)); }); });
for (Walk t144179(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t144179.next();) { Value a2_62687 = t144179.now();
(void)({ const Value t144180 = P15_62680; ({ const Value t144181[] = {a2_62687, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t144180, NM(488), SITE(86829), t144181, uint32_t(5)); }); });
}
(void)({ const Value t144182 = P15_62680; ({ const Value t144183[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144182, NM(488), SITE(86830), t144183, uint32_t(5)); }); });
(void)({ const Value t144184[] = {P15_62680, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_62682, Value(3.0)), Value(0.3)}; call(G.win_1128, undefined, t144184, uint32_t(9)); });
return undefined;
}
// on14 40320
Value f9567(double y_62805, double u_62806, Value hue3_62807, Box* g_62801, Value css12_62792, Value mixc18_62793, Value b_62803, double k_62802, Value v_62794) { 
return ({ const Value t144512 = g_62801->v; ({ const Value t144513[] = {Value(y_62805), ({ const Value t144514[] = {({ const Value t144515[] = {b_62803, ({ const Value t144516 = hue3_62807; ({ const Value t144517[] = {Value(function(w9568, "", 1, {Value(k_62802)}, 2))}; invoke(t144516, NM(16), SITE(87013), t144517, uint32_t(1)); }); }), Value((u_62806 * num(v_62794)))}; call(mixc18_62793, undefined, t144515, uint32_t(3)); })}; call(css12_62792, undefined, t144514, uint32_t(1)); })}; invoke(t144512, NM(45), SITE(87014), t144513, uint32_t(2)); }); });
}
// thick 41155
Value w9665(const Call& c) { Globals& G = *now_; (void)c;     Value x_63199 = c[0]; 
return ({ const Value t145436[] = {Value(1.0), Value(0.3), ({ const Value t145437[] = {Value(((std::fabs(num(x_63199)) - 2.2) / 13.3)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t145437, uint32_t(3)); })}; call(G.mix3_265, undefined, t145436, uint32_t(3)); });
}
// function 41174
Value w9680(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145474 = ({ const Value t145472 = G.FAMILY_1229; ({ const Value t145473[] = {Value(12.0)}; invoke(t145472, NM(140), SITE(87645), t145473, uint32_t(1)); }); }); add(t145474, get(G.FAMILY_1229, NM(174), SITE(87646))); });
}
// function 41217
Value w9693(const Call& c) { (void)c;   const Value S44_63243 = c.fn->held_()[0];  Value x_63259 = c[0]; 
return listed({x_63259, ({ const Value t145566 = S44_63243; ({ const Value t145567[] = {x_63259, ({ const Value t145568 = S44_63243; ({ const Value t145569[] = {x_63259}; invoke(t145568, NM(450), SITE(87707), t145569, uint32_t(1)); }); })}; invoke(t145566, NM(140), SITE(87708), t145567, uint32_t(2)); }); })});
}
// function 41364
Value w9714(const Call& c) { (void)c;   const Value c2_63371 = c.fn->held_()[0]; const double q2_63381 = num(c.fn->held_()[1]);  Value p_63383 = c[0]; Value n3_63384 = c[1]; 
return ({ const Value t145897 = c2_63371; const Value t145898 = element(t145897, (truthy(n3_63384) ? TX(257) : TX(258))); ({ const Value t145899[] = {element(p_63383, 0.0), element(p_63383, q2_63381)}; call(t145898, t145897, t145899, uint32_t(2)); }); });
}
// forester 43245
Value w9867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64276 = c[0]; Value q2_64277 = c[1]; Value T6_64278 = c[2]; 
(void)({ const Value t148595 = G.littles2_1300; ({ const Value t148596[] = {K2_64276, q2_64277, T6_64278}; invoke(t148595, NM(2923), SITE(89810), t148596, uint32_t(3)); }); });
const Value t148597 = K2_64276; needObject(t148597); Value c2_64279 = get(t148597, NM(186), SITE(89811)); const Value t148598 = T6_64278; needObject(t148598); Value m3_64280 = get(t148598, NM(302), SITE(89812));
{ double j_64281 = 0.0;
for (; (j_64281 < 4.0); (j_64281 = (j_64281 + 1.0))) {
{
const Value t148603 = listOf(({ const Value t148600 = T6_64278; ({ const Value t148601[] = {({ Value t148602 = add(get(q2_64277, NM(103), SITE(89813)), Value(5.0)); add(t148602, Value((Jmod(j_64281, 3.0) * 0.2))); })}; invoke(t148600, NM(81), SITE(89814), t148601, uint32_t(1)); }); })); Value x_64282 = element(t148603, 0.0); Value y_64283 = element(t148603, 1.0);
(void)({ const Value t148606 = ({ const Value t148604 = T6_64278; ({ const Value t148605[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t148604, NM(204), SITE(89815), t148605, uint32_t(1)); }); }); set(c2_64279, NM(289), t148606, SITE(89816)); t148606; });
(void)({ const double t148607 = Jmax(1.4, (0.34 * num(m3_64280))); set(c2_64279, NM(290), Value(t148607), SITE(89817)); t148607; });
(void)({ const Value t148608 = c2_64279; invoke(t148608, NM(119), SITE(89818), nullptr, uint32_t(0)); });
(void)({ const Value t148609 = c2_64279; ({ const Value t148610[] = {x_64282, Value((num(y_64283) - ((0.2 + (j_64281 * 0.34)) * num(m3_64280))))}; invoke(t148609, NM(326), SITE(89819), t148610, uint32_t(2)); }); });
(void)({ const Value t148611 = c2_64279; ({ const Value t148612[] = {add(x_64282, Value((6.0 * num(m3_64280)))), Value((num(y_64283) - ((0.2 + (j_64281 * 0.34)) * num(m3_64280))))}; invoke(t148611, NM(276), SITE(89820), t148612, uint32_t(2)); }); });
(void)({ const Value t148613 = c2_64279; invoke(t148613, NM(291), SITE(89821), nullptr, uint32_t(0)); });
(void)({ const Value t148616 = ({ const Value t148614 = T6_64278; ({ const Value t148615[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t148614, NM(204), SITE(89822), t148615, uint32_t(1)); }); }); set(c2_64279, NM(27), t148616, SITE(89823)); t148616; });
(void)({ const Value t148617 = get(T6_64278, NM(190), SITE(89824)); set(c2_64279, NM(289), t148617, SITE(89825)); t148617; });
(void)({ const double t148618 = 0.6; set(c2_64279, NM(290), Value(t148618), SITE(89826)); t148618; });
(void)({ const Value t148619 = c2_64279; invoke(t148619, NM(119), SITE(89827), nullptr, uint32_t(0)); });
(void)({ const Value t148620 = c2_64279; ({ const Value t148621[] = {x_64282, Value((num(y_64283) - ((0.2 + (j_64281 * 0.34)) * num(m3_64280)))), Value((0.1 * num(m3_64280))), Value((0.17 * num(m3_64280))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148620, NM(324), SITE(89828), t148621, uint32_t(7)); }); });
(void)({ const Value t148622 = c2_64279; invoke(t148622, NM(204), SITE(89829), nullptr, uint32_t(0)); });
(void)({ const Value t148623 = c2_64279; invoke(t148623, NM(291), SITE(89830), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148624 = K2_64276; ({ const Value t148625[] = {add(get(q2_64277, NM(103), SITE(89831)), Value(4.2)), get(q2_64277, NM(522), SITE(89832)), made(SHAPE(1541), {TX(11719), TX(11720), Value(1.0), TX(11721), TX(1080), Value(1.0)})}; invoke(t148624, NM(579), SITE(89833), t148625, uint32_t(3)); }); });
return undefined;
}
// panels 44267
Value w9919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64733 = c[0]; Value i_64734 = c[1]; Value T6_64735 = c[2]; 
double n3_64736 = 3.0; Value C7_64737 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_64738 = 0.0;
for (; (e_64738 < n3_64736); (e_64738 = (e_64738 + 1.0))) {
{
Value h4_64739 = ({ Value t149978 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t149978, double(i32((num(({ const Value t149976 = T6_64735; ({ const Value t149977[] = {Value(1.0), Value(e_64738)}; invoke(t149976, NM(61), SITE(90699), t149977, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_64740 = (34.0 + (22.0 * num(({ const Value t149979 = T6_64735; ({ const Value t149980[] = {Value(2.0), Value(e_64738)}; invoke(t149979, NM(61), SITE(90700), t149980, uint32_t(2)); }); })))); Value P15_64741 = f419(K2_64733, T6_64735, made(SHAPE(1554), {Value(({ double t149983 = ((e_64738 - (n3_64736 / 2.0)) * 66.0); (t149983 + (6.0 * num(({ const Value t149981 = T6_64735; ({ const Value t149982[] = {Value(3.0), Value(e_64738)}; invoke(t149981, NM(61), SITE(90701), t149982, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_64742 = Jround((num(h4_64739) / 2.8)); double nx_64743 = Jround((w_64740 / 3.0));
(void)({ const Value t149984 = P15_64741; ({ const Value t149985[] = {Value(0.0), Value((-0.4)), Value(w_64740), add(h4_64739, Value(0.4)), element(C7_64737, Jmod(double(i32(({ double t149988 = (num(({ const Value t149986 = T6_64735; ({ const Value t149987[] = {Value(4.0)}; invoke(t149986, NM(61), SITE(90702), t149987, uint32_t(1)); }); })) * 5.0); (t149988 + e_64738); })) | i32(0.0)), 5.0))}; invoke(t149984, NM(488), SITE(90703), t149985, uint32_t(5)); }); });
(void)({ const Value t149989 = P15_64741; ({ const Value t149990[] = {Value((w_64740 - 6.0)), Value((-0.4)), Value(6.0), add(h4_64739, Value(0.4)), element(C7_64737, Jmod(double(i32((({ double t149993 = (num(({ const Value t149991 = T6_64735; ({ const Value t149992[] = {Value(4.0)}; invoke(t149991, NM(61), SITE(90704), t149992, uint32_t(1)); }); })) * 5.0); (t149993 + e_64738); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t149989, NM(488), SITE(90705), t149990, uint32_t(5)); }); });
(void)({ const Value t149994 = P15_64741; ({ const Value t149995[] = {Value(1.0), Value(1.0), Value((nx_64743 - 2.0)), Value(f3_64742), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t149996 = get(i_64734, NM(516), SITE(90706)); add(t149996, Value((e_64738 * 3.0))); })}; invoke(t149994, NM(495), SITE(90707), t149995, uint32_t(9)); }); });
if (less(get(T6_64735, NM(302), SITE(90708)), Value(0.9), 1)) {
{
Value l_64744 = Value(array());
{ double q2_64745 = 1.0;
for (; (q2_64745 < f3_64742); (q2_64745 = (q2_64745 + 1.0))) {
(void)({ const Value t149998 = l_64744; ({ const Value t149999[] = {listed({listed({Value(0.0), Value((q2_64745 * 2.8))}), listed({Value(w_64740), Value((q2_64745 * 2.8))})})}; invoke(t149998, NM(2), SITE(90709), t149999, uint32_t(1)); }); });
} }
(void)({ const Value t150000 = P15_64741; ({ const Value t150001[] = {l_64744, ({ const Value t150002 = K2_64733; ({ const Value t150003[] = {G.BLACK3_1032, Value(0.16)}; invoke(t150002, NM(479), SITE(90710), t150003, uint32_t(2)); }); }), Value(0.6)}; invoke(t150000, NM(210), SITE(90711), t150001, uint32_t(3)); }); });
{ double q2_64746 = 0.0;
for (; (q2_64746 < f3_64742); (q2_64746 = (q2_64746 + 1.0))) {
{ double u_64747 = 0.0;
for (; (u_64747 < 3.0); (u_64747 = (u_64747 + 1.0))) {
(void)({ const Value t150006 = P15_64741; ({ const Value t150007[] = {Value((w_64740 * (0.12 + (u_64747 * 0.26)))), Value((0.5 + (q2_64746 * 2.8))), Value(3.2), Value(1.0), ({ Value t150010 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t150010, double(i32((num(({ const Value t150008 = T6_64735; ({ const Value t150009[] = {Value(5.0)}; invoke(t150008, NM(61), SITE(90712), t150009, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t150006, NM(488), SITE(90713), t150007, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t150011 = P15_64741; ({ const Value t150012[] = {Value((w_64740 * 0.4)), h4_64739, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t150011, NM(488), SITE(90714), t150012, uint32_t(5)); }); });
(void)({ const Value t150013 = P15_64741; ({ const Value t150014[] = {Value((w_64740 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t150013, NM(488), SITE(90715), t150014, uint32_t(5)); }); });
(void)({ const Value t150015 = P15_64741; ({ const Value t150016[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t150017 = T6_64735; ({ const Value t150018[] = {Value(6.0), Value(e_64738)}; invoke(t150017, NM(61), SITE(90716), t150018, uint32_t(2)); }); }))))), TX(225), Value((e_64738 + 1.0))}; invoke(t150015, NM(500), SITE(90717), t150016, uint32_t(5)); }); });
(void)({ const Value t150019 = P15_64741; ({ const Value t150020[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(225), Value((e_64738 + 3.0))}; invoke(t150019, NM(500), SITE(90718), t150020, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 45002
Value w9981(const Call& c) { (void)c;     Value __65212 = c[0]; Value s2_65213 = c[1]; 
return ({ const Value t151372 = global(NM(122), SITE(91480)); ({ const Value t151373[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w9982, "", 2, {s2_65213}, 2))}; invoke(t151372, NM(123), SITE(91481), t151373, uint32_t(2)); }); });
}
// function 45002
Value w9982(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65213 = c.fn->held_()[0];  Value _2_65214 = c[0]; Value e_65215 = c[1]; 
double a2_65216 = ({ double t151374 = (num(e_65215) / 30.0); (t151374 * G.TAU7_1029); }); double r4_65217 = ({ double t151379 = ({ double t151377 = (0.86 + ({ double t151376 = (0.14 * std::sin(((a2_65216 * 3.0) + (num(s2_65213) * 1.9)))); (t151376 * num(({ const Value t151375[] = {s2_65213, Value(41.0)}; call(G.hash_268, undefined, t151375, uint32_t(2)); }))); })); (t151377 + (0.1 * std::fabs(std::sin(num(add(Value((a2_65216 * 5.5)), s2_65213)))))); }); (t151379 + (0.05 * num(({ const Value t151378[] = {s2_65213, e_65215}; call(G.hash_268, undefined, t151378, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_65216) * 0.95) * r4_65217)), Value((1.85 + ((std::sin(a2_65216) * ((std::sin(a2_65216) < 0.0) ? 0.95 : 1.2)) * r4_65217)))});
}
// snowless 45833
Value w10055(const Call& c) { (void)c;     Value e_65604 = c[0]; 
return Value(less(get(e_65604, NM(559), SITE(92059)), Value(0.3), 0));
}
// disc 46682
Value w10117(const Call& c) { (void)c;   const Value P15_65875 = c.fn->held_()[0];  Value a2_65878 = c[0]; Value b_65879 = c[1]; Value r4_65880 = c[2]; Value k_65881 = c[3]; Value s2_65882 = c[4]; 
return ({ const Value t152845 = P15_65875; ({ const Value t152846[] = {a2_65878, Value(((num(b_65879) * 0.25) + 0.5)), r4_65880, k_65881, s2_65882}; invoke(t152845, NM(349), SITE(92446), t152846, uint32_t(5)); }); });
}
// lookout 46836
Value w10129(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65967 = c[0]; Value q2_65968 = c[1]; Value T6_65969 = c[2]; 
Value P15_65970 = f419(K2_65967, T6_65969, undefined);
(void)({ const Value t153091 = P15_65970; ({ const Value t153092[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t153091, NM(210), SITE(92626), t153092, uint32_t(3)); }); });
(void)({ const Value t153093 = P15_65970; ({ const Value t153094[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t153093, NM(488), SITE(92627), t153094, uint32_t(5)); }); });
(void)({ const Value t153095 = P15_65970; ({ const Value t153096[] = {({ Arr* t153097 = array(2); t153097->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t153097, ({ const Value t153098 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t153099[] = {Value(function(w10130, "", 1, {}, 2))}; invoke(t153098, NM(16), SITE(92628), t153099, uint32_t(1)); }); })); Value{t153097}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t153095, NM(210), SITE(92629), t153096, uint32_t(3)); }); });
(void)({ const Value t153100 = P15_65970; ({ const Value t153101[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t153100, NM(210), SITE(92630), t153101, uint32_t(3)); }); });
if (truthy(({ const Value t153102[] = {K2_65967}; call(G.out_1386, undefined, t153102, uint32_t(1)); }))) {
{ double e_65972 = 0.0;
for (; (e_65972 < 3.0); (e_65972 = (e_65972 + 1.0))) {
{
const Value t153107 = listOf(({ const Value t153104 = T6_65969; ({ const Value t153105[] = {Value(({ double t153106 = (num(get(q2_65968, NM(103), SITE(92631))) - 2.0); (t153106 + (e_65972 * 1.7)); }))}; invoke(t153104, NM(81), SITE(92632), t153105, uint32_t(1)); }); })); Value x_65973 = element(t153107, 0.0); Value y_65974 = element(t153107, 1.0);
(void)({ const Value t153108 = K2_65967; ({ const Value t153109[] = {get(P15_65970, NM(186), SITE(92633)), x_65973, Value((num(y_65974) - (2.9 * num(get(T6_65969, NM(302), SITE(92634)))))), get(T6_65969, NM(302), SITE(92635)), ({ Obj* t153110 = object(8); copyInto(t153110, ({ const Value t153111 = K2_65967; ({ const Value t153112[] = {({ Value t153113 = get(q2_65968, NM(532), SITE(92636)); add(t153113, Value(e_65972)); })}; invoke(t153111, NM(578), SITE(92637), t153112, uint32_t(1)); }); })); t153110->put(NM(588), ({ const Value t153114 = T6_65969; ({ const Value t153115[] = {({ Value t153116 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t153116, e_65972); })}; invoke(t153114, NM(204), SITE(92638), t153115, uint32_t(1)); }); })); t153110->put(NM(258), ({ const Value t153117 = T6_65969; ({ const Value t153118[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t153117, NM(204), SITE(92639), t153118, uint32_t(1)); }); })); t153110->put(NM(284), ({ const Value t153119 = T6_65969; ({ const Value t153120[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t153119, NM(204), SITE(92640), t153120, uint32_t(1)); }); })); t153110->put(NM(84), ((e_65972 == 1.0) ? TX(1079) : ({ 0.0; undefined; }))); t153110->put(NM(370), Value((truthy(double(i32(e_65972) & i32(1.0))) ? 1.0 : (-1.0)))); t153110->put(NM(49), get(T6_65969, NM(190), SITE(92641))); t153110->put(NM(507), get(K2_65967, NM(507), SITE(92642))); Value{t153110}; })}; invoke(t153108, NM(1614), SITE(92643), t153109, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t153121 = P15_65970; ({ const Value t153122[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t153121, NM(488), SITE(92644), t153122, uint32_t(5)); }); });
(void)({ const Value t153123 = P15_65970; ({ const Value t153124[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P15_65970, NM(190), SITE(92645)), Value(1.0)}; invoke(t153123, NM(210), SITE(92646), t153124, uint32_t(3)); }); });
return undefined;
}
// bonfire 46943
Value w10139(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66031 = c[0]; Value q2_66032 = c[1]; Value T6_66033 = c[2]; 
Value P15_66034 = f419(K2_66031, T6_66033, undefined);
(void)({ const Value t153301 = T6_66033; ({ const Value t153302[] = {get(T6_66033, NM(7), SITE(92764)), get(T6_66033, NM(8), SITE(92765)), Value(4.0)}; invoke(t153301, NM(239), SITE(92766), t153302, uint32_t(3)); }); });
{ double e_66037 = 0.0;
for (; (e_66037 < 26.0); (e_66037 = (e_66037 + 1.0))) {
{
double u_66038 = Jmod((e_66037 * 0.618), 1.0); double a2_66039 = ((-3.7) + (7.4 * u_66038)); double h4_66040 = (1.0 + ({ double t153307 = (2.7 * std::sin((M_PI * num(({ const Value t153304[] = {Value((0.06 + (0.88 * u_66038)))}; call(G.clamp4_264, undefined, t153304, uint32_t(1)); }))))); (t153307 * (0.75 + (0.35 * num(({ const Value t153305 = T6_66033; ({ const Value t153306[] = {Value(e_66037)}; invoke(t153305, NM(61), SITE(92767), t153306, uint32_t(1)); }); }))))); })); double lean6_66041 = ({ double t153312 = ((0.5 - u_66038) * num(add(Value(1.6), ({ const Value t153308 = T6_66033; ({ const Value t153309[] = {Value((e_66037 + 30.0))}; invoke(t153308, NM(61), SITE(92768), t153309, uint32_t(1)); }); })))); (t153312 + ((num(({ const Value t153310 = T6_66033; ({ const Value t153311[] = {Value((e_66037 + 60.0))}; invoke(t153310, NM(61), SITE(92769), t153311, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t153313 = P15_66034; ({ const Value t153314[] = {listed({listed({listed({Value(a2_66039), Value(0.0)}), listed({Value((a2_66039 + lean6_66041)), Value(h4_66040)})})}), ({ Value t153315 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t153315, double(i32(e_66037) & i32(3.0))); }), Value(Jmax(1.2, ({ double t153318 = (0.12 + (0.14 * num(({ const Value t153316 = T6_66033; ({ const Value t153317[] = {Value((e_66037 + 90.0))}; invoke(t153316, NM(61), SITE(92770), t153317, uint32_t(1)); }); })))); (t153318 * num(get(T6_66033, NM(302), SITE(92771)))); })))}; invoke(t153313, NM(210), SITE(92772), t153314, uint32_t(3)); }); });
}
} }
(void)({ const Value t153319 = P15_66034; ({ const Value t153320[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t153319, NM(487), SITE(92773), t153320, uint32_t(3)); }); });
{ double e_66042 = 0.0;
for (; (e_66042 < 14.0); (e_66042 = (e_66042 + 1.0))) {
{
Value u_66043 = ({ const Value t153322 = T6_66033; ({ const Value t153323[] = {Value((e_66042 + 120.0))}; invoke(t153322, NM(61), SITE(92774), t153323, uint32_t(1)); }); }); double a2_66044 = ((-3.0) + (5.2 * num(u_66043)));
(void)({ const Value t153324 = P15_66034; ({ const Value t153325[] = {listed({listed({listed({Value(a2_66044), Value((0.15 + ({ double t153328 = (1.5 * std::sin((M_PI * num(u_66043)))); (t153328 * num(({ const Value t153326 = T6_66033; ({ const Value t153327[] = {Value((e_66042 + 140.0))}; invoke(t153326, NM(61), SITE(92775), t153327, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_66044 + 0.9)), ({ const Value t153329 = T6_66033; ({ const Value t153330[] = {Value(e_66042)}; invoke(t153329, NM(61), SITE(92776), t153330, uint32_t(1)); }); })), Value((0.3 + ({ double t153333 = (1.7 * std::sin((M_PI * num(u_66043)))); (t153333 * num(({ const Value t153331 = T6_66033; ({ const Value t153332[] = {Value((e_66042 + 160.0))}; invoke(t153331, NM(61), SITE(92777), t153332, uint32_t(1)); }); }))); })))})})}), ({ Value t153334 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t153334, Jmod(e_66042, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T6_66033, NM(302), SITE(92778))))))}; invoke(t153324, NM(210), SITE(92779), t153325, uint32_t(3)); }); });
}
} }
double on14_66035 = ({ double t153341 = ({ double t153339 = ({ Value t153338 = ({ const Value t153335 = get(K2_66031, NM(207), SITE(92780)); ({ const Value t153336[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t153335, NM(220), SITE(92781), t153336, uint32_t(4)); }); }); (num(t153338) * (1.0 - num(({ const Value t153337[] = {get(K2_66031, NM(633), SITE(92782)), Value(23.0), Value(23.9)}; call(G.ease_267, undefined, t153337, uint32_t(3)); })))); }); (t153339 * (less(get(K2_66031, NM(633), SITE(92783)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t153341 * (1.0 - num(({ const Value t153340[] = {get(get(K2_66031, NM(504), SITE(92784)), NM(542), SITE(92785)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t153340, uint32_t(3)); })))); });
if ((on14_66035 < 0.02)) {
return undefined;
}
(void)({ const Value t153342 = P15_66034; ({ const Value t153343[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on14_66035)), Value(0.1)}; invoke(t153342, NM(498), SITE(92786), t153343, uint32_t(6)); }); });
const Value t153344 = K2_66031; needObject(t153344); Value c2_66036 = get(t153344, NM(186), SITE(92787));
for (Walk t153345(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t153345.next();) { const Value t153346 = listOf(t153345.now()); Value w_66045 = element(t153346, 0.0); Value h4_66046 = element(t153346, 1.0); Value q1_66047 = element(t153346, 2.0);
{
(void)({ const Value t153347 = c2_66036; invoke(t153347, NM(119), SITE(92788), nullptr, uint32_t(0)); });
(void)({ const Value t153348 = c2_66036; ({ const Value t153349[] = {({ const Value t153350 = P15_66034; ({ const Value t153351[] = {Value((-num(w_66045)))}; invoke(t153350, NM(481), SITE(92789), t153351, uint32_t(1)); }); }), ({ const Value t153352 = P15_66034; ({ const Value t153353[] = {Value(0.4)}; invoke(t153352, NM(485), SITE(92790), t153353, uint32_t(1)); }); })}; invoke(t153348, NM(326), SITE(92791), t153349, uint32_t(2)); }); });
{ double e_66048 = 0.0;
for (; (e_66048 <= 8.0); (e_66048 = (e_66048 + 1.0))) {
{
double u_66049 = (e_66048 / 8.0);
(void)({ const Value t153355 = c2_66036; ({ const Value t153356[] = {({ const Value t153357 = P15_66034; ({ const Value t153358[] = {({ Value t153361 = ({ const Value t153359[] = {Value((-num(w_66045))), w_66045, Value(u_66049)}; call(G.mix3_265, undefined, t153359, uint32_t(3)); }); add(t153361, Value((0.14 * std::sin(({ double t153360 = (num(get(K2_66031, NM(507), SITE(92792))) * 9.0); (t153360 + e_66048); }))))); })}; invoke(t153357, NM(481), SITE(92793), t153358, uint32_t(1)); }); }), ({ const Value t153362 = P15_66034; ({ const Value t153363[] = {Value((0.4 + ({ double t153365 = (num(h4_66046) * Jpow(std::sin((M_PI * u_66049)), 0.7)); (t153365 * (truthy(double(i32(e_66048) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t153364 = (num(get(K2_66031, NM(507), SITE(92794))) * 11.0); (t153364 + (e_66048 * 2.0)); })))))); })))}; invoke(t153362, NM(485), SITE(92795), t153363, uint32_t(1)); }); })}; invoke(t153355, NM(276), SITE(92796), t153356, uint32_t(2)); }); });
}
} }
(void)({ const Value t153366 = c2_66036; ({ const Value t153367[] = {({ const Value t153368 = P15_66034; ({ const Value t153369[] = {w_66045}; invoke(t153368, NM(481), SITE(92797), t153369, uint32_t(1)); }); }), ({ const Value t153370 = P15_66034; ({ const Value t153371[] = {Value(0.4)}; invoke(t153370, NM(485), SITE(92798), t153371, uint32_t(1)); }); })}; invoke(t153366, NM(276), SITE(92799), t153367, uint32_t(2)); }); });
(void)({ const Value t153372 = c2_66036; invoke(t153372, NM(277), SITE(92800), nullptr, uint32_t(0)); });
(void)({ const Value t153375 = ({ const Value t153373 = K2_66031; ({ const Value t153374[] = {q1_66047, Value((0.82 * on14_66035))}; invoke(t153373, NM(479), SITE(92801), t153374, uint32_t(2)); }); }); set(c2_66036, NM(27), t153375, SITE(92802)); t153375; });
(void)({ const Value t153376 = c2_66036; invoke(t153376, NM(204), SITE(92803), nullptr, uint32_t(0)); });
}
}
{ double e_66050 = 0.0;
for (; (e_66050 < 8.0); (e_66050 = (e_66050 + 1.0))) {
(void)({ const Value t153378[] = {K2_66031, q2_66032, Value(({ double t153379 = ((e_66050 < 4.0) ? (-9.0) : 4.4); (t153379 + (Jmod(e_66050, 4.0) * 1.2)); })), made(SHAPE(1590), {Value(((e_66050 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_66050, 3.0) == 1.0) ? TX(1078) : ({ 0.0; undefined; })), Value(3.0), ({ Value t153380 = listed({TX(11694), TX(11747), TX(11776)}); element(t153380, Jmod(e_66050, 3.0)); })}), Value(e_66050)}; call(G.one4_1388, undefined, t153378, uint32_t(5)); });
} }
return undefined;
}
// dockAt 48281
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value i_66194 = c[0]; Value n3_66195 = c[1]; 
return ({ Value t153660 = get(i_66194, NM(103), SITE(92953)); add(t153660, Value(({ double t153659 = (num(n3_66195) - ((num(get(G.STOP_1423, NM(1099), SITE(92954))) - 1.0) / 2.0)); (t153659 * num(get(G.STOP_1423, NM(359), SITE(92955)))); }))); });
}
// signs 49025
Value w10264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66508 = c[0]; 
return ({ const Value t154266[] = {({ const Value t154268 = self; Value t154267 = get(t154268, NM(556), SITE(93390)); if (!truthy(t154267)) { t154267 = construct(global(NM(653), SITE(93392)), nullptr, uint32_t(0)); set(t154268, NM(556), t154267, SITE(93391)); } t154267; }), n3_66508, Value(function(w10265, "", 0, {n3_66508, self}, 2))}; call(G.keep_1522, undefined, t154266, uint32_t(3)); });
}
// block 49888
Value w10347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66996 = c[0]; Value i_66997 = c[1]; const Value t155139 = c[2]; needObject(t155139); Value zb_66998 = get(t155139, NM(1595), SITE(93996)); Value lamp8_66999 = get(t155139, NM(133), SITE(93997)); Value lit8_67000 = get(t155139, NM(66), SITE(93998)); Value q2_67001 = get(t155139, NM(779), SITE(93999)); 
Value K2_67002 = get(self, NM(1204), SITE(94000)); const Value t155140 = K2_67002; needObject(t155140); Value c2_67003 = get(t155140, NM(186), SITE(94001)); Value L5_67004 = get(t155140, NM(207), SITE(94002)); Value css12_67005 = get(t155140, NM(479), SITE(94003)); Value mixc18_67006 = get(t155140, NM(480), SITE(94004)); Value frost_67007 = get(t155140, NM(512), SITE(94005)); Value PX_67008 = get(t155140, NM(523), SITE(94006)); Value PY_67009 = get(t155140, NM(524), SITE(94007)); Value f3_67010 = get(t155140, NM(116), SITE(94008)); Value dz_67011 = get(t155140, NM(517), SITE(94009)); Value X0_67012 = get(t155140, NM(613), SITE(94010)); Value X1_67013 = get(t155140, NM(614), SITE(94011)); Value edge8_67014 = Value(function(w10348, "edge8", 1, {self}, 2)); Value high4_67015 = Value(function(w10349, "high4", 1, {self}, 2)); Value seed2_67016 = get(self, NM(516), SITE(94012)); double a2_67017 = ({ Value t155141 = get(o_66996, NM(481), SITE(94013)); Jmax(num(t155141), (num(X0_67012) - 3.0)); }); double b_67018 = ({ Value t155143 = ({ Value t155142 = get(o_66996, NM(481), SITE(94014)); add(t155142, get(o_66996, NM(4), SITE(94015))); }); Jmin(num(t155143), num(add(X1_67013, Value(3.0)))); });
if ((b_67018 <= a2_67017)) {
return undefined;
}
bool hedge_67019 = equal(get(o_66996, NM(152), SITE(94016)), TX(1192));
if (({ double t155144 = f10350(Value(a2_67017), edge8_67014, o_66996); (t155144 <= (num(zb_66998) - 0.4)); })) {
return undefined;
}
Value base11_67022 = (hedge_67019 ? get(get(self, NM(256), SITE(94017)), NM(2952), SITE(94018)) : (equal(get(o_66996, NM(152), SITE(94022)), TX(2021)) ? listed({Value(140.0), Value(104.0), Value(72.0)}) : (equal(get(o_66996, NM(152), SITE(94021)), TX(2765)) ? listed({Value(158.0), Value(152.0), Value(142.0)}) : get(get(self, NM(256), SITE(94019)), NM(568), SITE(94020))))); double mid6_67023 = ((a2_67017 + b_67018) / 2.0); Value col_67024 = ({ const Value t155145[] = {base11_67022, ({ const Value t155146[] = {Value(mid6_67023), Value(f10350(Value(mid6_67023), edge8_67014, o_66996))}; call(lamp8_66999, undefined, t155146, uint32_t(2)); })}; call(lit8_67000, undefined, t155145, uint32_t(2)); }); double st6_67025 = (hedge_67019 ? 0.7 : 2.2); Value XS_67026 = listed({Value(a2_67017)});
{ double n3_67037 = (std::floor((a2_67017 / st6_67025)) + 1.0);
for (; ((n3_67037 * st6_67025) < (b_67018 - 0.02)); (n3_67037 = (n3_67037 + 1.0))) {
(void)({ const Value t155148 = XS_67026; ({ const Value t155149[] = {Value((n3_67037 * st6_67025))}; invoke(t155148, NM(2), SITE(94023), t155149, uint32_t(1)); }); });
} }
(void)({ const Value t155150 = XS_67026; ({ const Value t155151[] = {Value(b_67018)}; invoke(t155150, NM(2), SITE(94024), t155151, uint32_t(1)); }); });
double al_67029 = (1.0 - (0.15 * num(q2_67001))); bool row9_67030 = ({ Value t155152 = get(o_66996, NM(563), SITE(94025)); !equal(t155152, ({ 0.0; undefined; })); }); Value fill_67031 = (row9_67030 ? Value(function(w10354, "", 0, {c2_67003}, 2)) : Value(function(w10356, "", 0, {c2_67003}, 2)));
if (truthy(({ const bool t155153 = !row9_67030; t155153 ? Value(t155153) : get(o_66996, NM(1294), SITE(94026)); }))) {
{
(void)({ const Value t155154 = c2_67003; invoke(t155154, NM(119), SITE(94027), nullptr, uint32_t(0)); });
(void)({ const Value t155155 = XS_67026; ({ const Value t155156[] = {Value(function(w10357, "", 2, {zb_66998, edge8_67014, o_66996, Value(hedge_67019), seed2_67016, Value(st6_67025), q2_67001, c2_67003, PX_67008, PY_67009, high4_67015}, 2))}; invoke(t155155, NM(21), SITE(94028), t155156, uint32_t(1)); }); });
double foot8_67044 = (equal(get(o_66996, NM(152), SITE(94029)), TX(2021)) ? 0.36 : 0.0);
{ double n3_67047 = (num(lengthOf(XS_67026, SITE(94030))) - 1.0);
for (; (n3_67047 >= 0.0); (n3_67047 = (n3_67047 - 1.0))) {
(void)({ Value t155158 = element(XS_67026, n3_67047); f10353(t155158, f10351(element(XS_67026, n3_67047), zb_66998, edge8_67014, o_66996), foot8_67044, Value(1.0), c2_67003, PX_67008, PY_67009, high4_67015); });
} }
(void)({ const Value t155159 = c2_67003; invoke(t155159, NM(277), SITE(94031), nullptr, uint32_t(0)); });
if (truthy(foot8_67044)) {
for (Walk t155160(listed({add(get(o_66996, NM(481), SITE(94032)), Value(0.2)), Value((num(({ Value t155161 = get(o_66996, NM(481), SITE(94033)); add(t155161, get(o_66996, NM(4), SITE(94034))); })) - 0.32))})); t155160.next();) { Value X_67048 = t155160.now();
{
(void)f10353(X_67048, f10351(X_67048, zb_66998, edge8_67014, o_66996), foot8_67044, Value(0.0), c2_67003, PX_67008, PY_67009, high4_67015);
(void)f10353(X_67048, f10351(X_67048, zb_66998, edge8_67014, o_66996), 0.0, Value(1.0), c2_67003, PX_67008, PY_67009, high4_67015);
(void)({ Value t155162 = add(X_67048, Value(0.12)); f10353(t155162, f10351(X_67048, zb_66998, edge8_67014, o_66996), 0.0, Value(1.0), c2_67003, PX_67008, PY_67009, high4_67015); });
(void)({ Value t155163 = add(X_67048, Value(0.12)); f10353(t155163, f10351(X_67048, zb_66998, edge8_67014, o_66996), foot8_67044, Value(1.0), c2_67003, PX_67008, PY_67009, high4_67015); });
(void)({ const Value t155164 = c2_67003; invoke(t155164, NM(277), SITE(94035), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t155168 = ({ const Value t155165[] = {({ const Value t155166[] = {({ const Value t155167[] = {col_67024, Value(0.25)}; call(frost_67007, undefined, t155167, uint32_t(2)); }), get(L5_67004, NM(104), SITE(94036)), Value(0.34)}; call(mixc18_67006, undefined, t155166, uint32_t(3)); }), Value(al_67029)}; call(css12_67005, undefined, t155165, uint32_t(2)); }); set(c2_67003, NM(27), t155168, SITE(94037)); t155168; });
(void)call(fill_67031, undefined, nullptr, uint32_t(0));
}
}

if (!equal(get(o_66996, NM(152), SITE(94038)), TX(2021))) {
{
if ((less(Value(a2_67017), get(K2_67002, NM(103), SITE(94039)), 1) && equal(Value(a2_67017), get(o_66996, NM(481), SITE(94040))))) {
(void)f10358(a2_67017, 0.0, c2_67003, css12_67005, mixc18_67006, frost_67007, col_67024, L5_67004, al_67029, fill_67031, edge8_67014, o_66996, PX_67008, PY_67009, high4_67015, hedge_67019, seed2_67016, st6_67025, q2_67001, zb_66998);
}
if ((less(Value(b_67018), get(K2_67002, NM(103), SITE(94041)), 0) && equal(Value(b_67018), ({ Value t155169 = get(o_66996, NM(481), SITE(94042)); add(t155169, get(o_66996, NM(4), SITE(94043))); })))) {
(void)f10358(b_67018, 1.0, c2_67003, css12_67005, mixc18_67006, frost_67007, col_67024, L5_67004, al_67029, fill_67031, edge8_67014, o_66996, PX_67008, PY_67009, high4_67015, hedge_67019, seed2_67016, st6_67025, q2_67001, zb_66998);
}
}
}
(void)({ const Value t155170 = c2_67003; invoke(t155170, NM(119), SITE(94044), nullptr, uint32_t(0)); });
(void)({ const Value t155171 = XS_67026; ({ const Value t155172[] = {Value(function(w10359, "", 2, {edge8_67014, o_66996, Value(hedge_67019), seed2_67016, Value(st6_67025), q2_67001, c2_67003, PX_67008, PY_67009, high4_67015}, 2))}; invoke(t155171, NM(21), SITE(94045), t155172, uint32_t(1)); }); });
{ double n3_67053 = (num(lengthOf(XS_67026, SITE(94046))) - 1.0);
for (; (n3_67053 >= 0.0); (n3_67053 = (n3_67053 - 1.0))) {
(void)({ Value t155174 = element(XS_67026, n3_67053); double t155175 = f10351(element(XS_67026, n3_67053), zb_66998, edge8_67014, o_66996); f10353(t155174, t155175, f10352(element(XS_67026, n3_67053), 0.0, o_66996, hedge_67019, seed2_67016, st6_67025, q2_67001), Value(1.0), c2_67003, PX_67008, PY_67009, high4_67015); });
} }
(void)({ const Value t155176 = c2_67003; invoke(t155176, NM(277), SITE(94047), nullptr, uint32_t(0)); });
(void)({ const Value t155180 = ({ const Value t155177[] = {({ const Value t155178[] = {({ const Value t155179[] = {col_67024, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.06 * num(get(L5_67004, NM(502), SITE(94048)))))}; call(mixc18_67006, undefined, t155179, uint32_t(3)); }), Value(0.9)}; call(frost_67007, undefined, t155178, uint32_t(2)); }), Value(al_67029)}; call(css12_67005, undefined, t155177, uint32_t(2)); }); set(c2_67003, NM(27), t155180, SITE(94049)); t155180; });
(void)call(fill_67031, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t155182 = (hedge_67019 && less(q2_67001, Value(0.6), 0)); !t155182 ? Value(t155182) : ({ const bool t155181 = !row9_67030; t155181 ? Value(t155181) : get(o_66996, NM(1294), SITE(94050)); }); }))) {
{
double m3_67054 = (num(f3_67010) / num(add(Value(f10351(Value(mid6_67023), zb_66998, edge8_67014, o_66996)), dz_67011)));
(void)({ const Value t155183 = c2_67003; invoke(t155183, NM(119), SITE(94051), nullptr, uint32_t(0)); });
{ double n3_67055 = std::floor((a2_67017 / 0.45));
for (; ((n3_67055 * 0.45) < b_67018); (n3_67055 = (n3_67055 + 1.0))) {
{
double X_67056 = (num(({ double t155186 = n3_67055; add(Value(t155186), ({ const Value t155185[] = {seed2_67016, Value(1484.0), Value(n3_67055)}; call(G.hash_268, undefined, t155185, uint32_t(3)); })); })) * 0.45); double h4_67057 = ({ Value t155188 = get(o_66996, NM(140), SITE(94052)); (num(t155188) * (0.15 + (0.75 * num(({ const Value t155187[] = {seed2_67016, Value(1485.0), Value(n3_67055)}; call(G.hash_268, undefined, t155187, uint32_t(3)); }))))); }); double w_67058 = (0.07 * m3_67054);
if (((X_67056 < a2_67017) || (X_67056 > b_67018))) {
continue;
}
Value x_67059 = ({ const Value t155189[] = {Value(X_67056), Value(f10351(Value(X_67056), zb_66998, edge8_67014, o_66996))}; call(PX_67008, undefined, t155189, uint32_t(2)); }); Value y_67060 = ({ const Value t155190[] = {add(({ const Value t155191[] = {Value(X_67056)}; call(high4_67015, undefined, t155191, uint32_t(1)); }), Value(h4_67057)), Value(f10351(Value(X_67056), zb_66998, edge8_67014, o_66996))}; call(PY_67009, undefined, t155190, uint32_t(2)); });
(void)({ const Value t155192 = c2_67003; ({ const Value t155193[] = {Value((num(x_67059) - w_67058)), y_67060}; invoke(t155192, NM(326), SITE(94053), t155193, uint32_t(2)); }); });
(void)({ const Value t155194 = c2_67003; ({ const Value t155195[] = {x_67059, Value((num(y_67060) - w_67058)), add(x_67059, Value(w_67058)), add(y_67060, Value((w_67058 * 0.3)))}; invoke(t155194, NM(327), SITE(94054), t155195, uint32_t(4)); }); });
}
} }
(void)({ const Value t155198 = ({ const Value t155196[] = {({ const Value t155197[] = {col_67024, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.1 * num(get(L5_67004, NM(502), SITE(94055)))))}; call(mixc18_67006, undefined, t155197, uint32_t(3)); }), Value((0.4 * (1.0 - (num(q2_67001) / 0.6))))}; call(css12_67005, undefined, t155196, uint32_t(2)); }); set(c2_67003, NM(289), t155198, SITE(94056)); t155198; });
(void)({ const double t155199 = Jmax(0.8, (0.016 * m3_67054)); set(c2_67003, NM(290), Value(t155199), SITE(94057)); t155199; });
(void)({ const Value t155200 = c2_67003; invoke(t155200, NM(291), SITE(94058), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// box7 50744
Value w10418(const Call& c) { Globals& G = *now_; (void)c;     Value more8_67242 = c[0]; 
return ({ Obj* t155487 = object(9); t155487->put(NM(166), Value(1.5)); t155487->put(NM(158), Value((-12.1))); t155487->put(NM(227), Value(4.0)); t155487->put(NM(129), TX(11813)); t155487->put(NM(823), G.UNDER2_1675); t155487->put(NM(117), TX(11814)); t155487->put(NM(4), G.BOG_1674); t155487->put(NM(394), listed({Value((-12.1)), Value(1.0)})); copyInto(t155487, more8_67242); Value{t155487}; });
}
// rgba 51232
Value w10445(const Call& c) { (void)c;     Value c2_67317 = c[0]; Value a2_67318 = c[1]; 
return glue({TX(218), element(c2_67317, 0.0), TX(1), element(c2_67317, 1.0), TX(1), element(c2_67317, 2.0), TX(1), ({ const Value t155659 = Value(Jmax(0.0, Jmin(1.0, num(a2_67318)))); ({ const Value t155660[] = {Value(3.0)}; invoke(t155659, NM(437), SITE(94260), t155660, uint32_t(1)); }); }), TX(22)});
}
// constructor 51469
Value w10455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_67335 = c[0]; 
(void)({ const Value t155679 = traffic_67335; set(self, NM(807), t155679, SITE(94271)); t155679; });
(void)({ const Value t155680 = get(get(traffic_67335, NM(807), SITE(94272)), NM(2966), SITE(94273)); set(self, NM(1262), t155680, SITE(94274)); t155680; });
(void)({ const Value t155681 = TX(2); set(self, NM(1294), t155681, SITE(94275)); t155681; });
(void)({ const double t155682 = 0.0; set(self, NM(2349), Value(t155682), SITE(94276)); t155682; });
(void)({ const double t155683 = 0.0; set(self, NM(2262), Value(t155683), SITE(94277)); t155683; });
(void)({ const double t155684 = 0.0; set(self, NM(2427), Value(t155684), SITE(94278)); t155684; });
(void)({ const double t155685 = 0.0; set(self, NM(737), Value(t155685), SITE(94279)); t155685; });
(void)({ const Value t155686 = Value(array()); set(self, NM(2177), t155686, SITE(94280)); t155686; });
(void)({ const Value t155687 = Value(object()); set(self, NM(1973), t155687, SITE(94281)); t155687; });
(void)({ const Value t155690 = ({ const Value t155689 = ({ const Value t155688 = null; set(self, NM(2967), t155688, SITE(94282)); t155688; }); set(self, NM(2968), t155689, SITE(94283)); t155689; }); set(self, NM(2969), t155690, SITE(94284)); t155690; });
return self;
}
// step 51517
Value w10462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67348 = c[0]; Value s2_67349 = c[1]; Value v_67350 = c[2]; Value here3_67351 = c[3]; const Value t155740 = c[4]; needObject(t155740); Value off3_67352 = get(t155740, NM(442), SITE(94343)); Value special_67353 = get(t155740, NM(1519), SITE(94344)); Value odd3_67354 = get(t155740, NM(2970), SITE(94345)); Value idler_67355 = get(t155740, NM(2971), SITE(94346)); 
const Value t155741 = self; needObject(t155741); Value Q6_67356 = get(t155741, NM(1262), SITE(94347)); Value T6_67357 = get(t155741, NM(807), SITE(94348)); Value t_67358 = get(T6_67357, NM(507), SITE(94349)); double kmh_67359 = (num(v_67350) * 3.6); double me_67360 = (num(get(T6_67357, NM(85), SITE(94350))) / 2.0);
(void)({ const double t155743 = Jmax(0.0, ({ Value t155742 = get(self, NM(2262), SITE(94351)); (num(t155742) - (num(dt_67348) / 13.0)); })); set(self, NM(2262), Value(t155743), SITE(94352)); t155743; });
(void)({ const double t155745 = Jmax(0.0, ({ Value t155744 = get(self, NM(2427), SITE(94353)); (num(t155744) - (num(dt_67348) / 9.0)); })); set(self, NM(2427), Value(t155745), SITE(94354)); t155745; });
{ double i_67365 = (num(lengthOf(get(self, NM(2177), SITE(94355)), SITE(94356))) - 1.0);
for (; (i_67365 >= 0.0); (i_67365 = (i_67365 - 1.0))) {
{
Value q2_67366 = ({ Value t155747 = get(self, NM(2177), SITE(94357)); element(t155747, i_67365); });
if ((({ const Value t155748 = q2_67366; const Value t155750 = get(t155748, NM(174), SITE(94358)); const double t155751 = (num(t155750) - num(dt_67348)); set(t155748, NM(174), Value(t155751), SITE(94359)); t155751; }) <= 0.0)) {
{
(void)({ const Value t155752 = get(self, NM(2177), SITE(94360)); ({ const Value t155753[] = {Value(i_67365), Value(1.0)}; invoke(t155752, NM(540), SITE(94361), t155753, uint32_t(2)); }); });
if (truthy(({ const Value t155754 = get(T6_67357, NM(117), SITE(94362)); ({ const Value t155755[] = {get(q2_67366, NM(171), SITE(94363))}; invoke(t155754, NM(443), SITE(94364), t155755, uint32_t(1)); }); }))) {
(void)({ const Value t155756 = q2_67366; ({ const Value t155757[] = {get(q2_67366, NM(171), SITE(94365))}; invoke(t155756, NM(1140), SITE(94366), t155757, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t155759 = self; Value t155758 = get(t155759, NM(2969), SITE(94367)); if (t155758.none()) { t155758 = Value(({ Value t155763 = ({ const Value t155760 = self; invoke(t155760, NM(1391), SITE(94369), nullptr, uint32_t(0)); }); (num(t155763) * num(({ const Value t155761 = self; ({ const Value t155762[] = {get(Q6_67356, NM(1119), SITE(94370))}; invoke(t155761, NM(859), SITE(94371), t155762, uint32_t(1)); }); }))); })); set(t155759, NM(2969), t155758, SITE(94368)); } t155758; });
(void)({ const Value t155765 = self; Value t155764 = get(t155765, NM(2968), SITE(94372)); if (t155764.none()) { t155764 = Value(({ Value t155769 = ({ const Value t155766 = self; invoke(t155766, NM(1391), SITE(94374), nullptr, uint32_t(0)); }); (num(t155769) * num(({ const Value t155767 = self; ({ const Value t155768[] = {get(Q6_67356, NM(1902), SITE(94375))}; invoke(t155767, NM(859), SITE(94376), t155768, uint32_t(1)); }); }))); })); set(t155765, NM(2968), t155764, SITE(94373)); } t155764; });
(void)({ const Value t155771 = self; Value t155770 = get(t155771, NM(2967), SITE(94377)); if (t155770.none()) { t155770 = Value(0.0); set(t155771, NM(2967), t155770, SITE(94378)); } t155770; });
(void)({ const Value t155772 = self; const Value t155774 = get(t155772, NM(2967), SITE(94379)); const double t155775 = (num(t155774) - num(dt_67348)); set(t155772, NM(2967), Value(t155775), SITE(94380)); t155775; });
bool fast_67361 = ((less(Value(kmh_67359), get(get(Q6_67356, NM(1119), SITE(94381)), NM(2972), SITE(94382)), 1) && !truthy(off3_67352)) && !equal(get(here3_67351, NM(708), SITE(94383)), Value(0.0)));
if (fast_67361) {
(void)({ const Value t155776 = self; const Value t155778 = get(t155776, NM(2969), SITE(94384)); const double t155779 = (num(t155778) - num(dt_67348)); set(t155776, NM(2969), Value(t155779), SITE(94385)); t155779; });
}
Value known5_67362 = ({ const Value t155782 = ({ const Value t155781 = ({ const Value t155780 = special_67353; !truthy(t155780) ? t155780 : Value((kmh_67359 > 25.0)); }); !truthy(t155781) ? t155781 : Value((kmh_67359 < 190.0)); }); !truthy(t155782) ? t155782 : Value(!truthy(off3_67352)); });
if (truthy(known5_67362)) {
(void)({ const Value t155783 = self; const Value t155785 = get(t155783, NM(2968), SITE(94386)); const double t155786 = (num(t155785) - num(dt_67348)); set(t155783, NM(2968), Value(t155786), SITE(94387)); t155786; });
}
Value tear_67363 = ({ const Value t155789 = ({ const Value t155788 = ({ const Value t155787 = get(here3_67351, NM(462), SITE(94388)); !truthy(t155787) ? t155787 : Value(!truthy(off3_67352)); }); !truthy(t155788) ? t155788 : Value(less(get(here3_67351, NM(708), SITE(94389)), Value(0.0), 1)); }); !truthy(t155789) ? t155789 : Value((kmh_67359 > Jmax(75.0, (1.5 * num(get(here3_67351, NM(708), SITE(94390))))))); });
(void)({ const Value t155791 = self; Value t155790 = get(t155791, NM(2973), SITE(94391)); if (t155790.none()) { t155790 = Value((2.0 + (3.0 * num(({ const Value t155792 = self; invoke(t155792, NM(1391), SITE(94393), nullptr, uint32_t(0)); }))))); set(t155791, NM(2973), t155790, SITE(94392)); } t155790; });
if (truthy(tear_67363)) {
(void)({ const Value t155793 = self; const Value t155795 = get(t155793, NM(2973), SITE(94394)); const double t155796 = (num(t155795) - num(dt_67348)); set(t155793, NM(2973), Value(t155796), SITE(94395)); t155796; });
}
Value way4_67364 = ({ const Value t155798 = self; Value t155797 = get(t155798, NM(762), SITE(94396)); if (t155797.none()) { t155797 = ({ const Value t155799[] = {get(get(Q6_67356, NM(1119), SITE(94398)), NM(2090), SITE(94399)), ({ const Value t155800 = self; invoke(t155800, NM(1391), SITE(94400), nullptr, uint32_t(0)); })}; call(G.pickWay_1713, undefined, t155799, uint32_t(2)); }); set(t155798, NM(762), t155797, SITE(94397)); } t155797; });
for (Walk t155801(get(T6_67357, NM(117), SITE(94401))); t155801.next();) { Value o_67367 = t155801.now();
{
if (truthy(({ const Value t155802 = get(o_67367, NM(757), SITE(94402)); truthy(t155802) ? t155802 : get(o_67367, NM(838), SITE(94403)); }))) {
continue;
}
double d_67368 = (num(get(o_67367, NM(103), SITE(94404))) - num(s2_67349)); double rel_67369 = (({ Value t155803 = get(o_67367, NM(296), SITE(94405)); (num(t155803) * num(get(o_67367, NM(370), SITE(94406)))); }) - num(v_67350)); double ttc_67370 = (((rel_67369 * d_67368) < 0.0) ? ((-d_67368) / rel_67369) : 99.0); Value was_67371 = ({ const Value t155804 = get(o_67367, NM(2974), SITE(94407)); !t155804.none() ? t155804 : Value(99.0); });
(void)({ const double t155805 = ttc_67370; set(o_67367, NM(2974), Value(t155805), SITE(94408)); t155805; });
if (truthy(({ const Value t155809 = ({ const Value t155806 = get(T6_67357, NM(393), SITE(94409)); !truthy(t155806) ? t155806 : Value(less(v_67350, Value(3.0), 1)); }); !truthy(t155809) ? t155809 : Value(!truthy(({ const Value t155807 = G.SILENT_1704; ({ const Value t155808[] = {get(o_67367, NM(152), SITE(94410))}; invoke(t155807, NM(84), SITE(94411), t155808, uint32_t(1)); }); }))); }))) {
{
bool first4_67373 = ((({ Value t155810 = get(o_67367, NM(2429), SITE(94412)); equal(t155810, ({ 0.0; undefined; })); }) && (ttc_67370 < 1.7)) && (less(get(o_67367, NM(370), SITE(94413)), Value(0.0), 0) ? (d_67368 > 0.0) : (d_67368 < 0.0)));
if ((first4_67373 || (((less(get(o_67367, NM(370), SITE(94414)), Value(0.0), 1) && (d_67368 < (-4.0))) && (d_67368 > ((-30.0) - (num(v_67350) * 0.5)))) && (({ const double t155813 = (num(({ const Value t155812 = get(o_67367, NM(2429), SITE(94415)); !t155812.none() ? t155812 : Value((0.4 + (2.0 * num(({ const Value t155811 = self; invoke(t155811, NM(1391), SITE(94416), nullptr, uint32_t(0)); }))))); })) - num(dt_67348)); set(o_67367, NM(2429), Value(t155813), SITE(94417)); t155813; }) < 0.0)))) {
{
(void)({ const double t155815 = (9.0 + (22.0 * num(({ const Value t155814 = self; invoke(t155814, NM(1391), SITE(94418), nullptr, uint32_t(0)); })))); set(o_67367, NM(2429), Value(t155815), SITE(94419)); t155815; });
(void)({ const Value t155816 = self; ({ const Value t155817[] = {o_67367, Value(true)}; invoke(t155816, NM(1100), SITE(94420), t155817, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t155818 = off3_67352; truthy(t155818) ? t155818 : Value(less(t_67358, get(self, NM(2349), SITE(94421)), 0)); }))) {
continue;
}

if (truthy(({ const Value t155822 = ({ const Value t155820 = ({ const Value t155819 = tear_67363; !truthy(t155819) ? t155819 : Value(less(get(self, NM(2973), SITE(94422)), Value(0.0), 0)); }); !truthy(t155820) ? t155820 : Value(f10463(element(G.LEAD3_1714, way4_67364), was_67371, ttc_67370)); }); !truthy(t155822) ? t155822 : Value((less(get(o_67367, NM(370), SITE(94423)), Value(0.0), 0) || less(({ const Value t155821 = self; invoke(t155821, NM(1391), SITE(94424), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t155823 = self; ({ const Value t155824[] = {o_67367, ({ const Value t155825 = self; ({ const Value t155826[] = {way4_67364}; invoke(t155825, NM(1445), SITE(94425), t155826, uint32_t(1)); }); }), TX(486)}; invoke(t155823, NM(2966), SITE(94426), t155824, uint32_t(3)); }); }))) {
{
(void)({ const double t155830 = ({ double t155829 = (4.0 + (9.0 * num(({ const Value t155827 = self; invoke(t155827, NM(1391), SITE(94427), nullptr, uint32_t(0)); })))); (t155829 * num(({ const Value t155828[] = {Value((90.0 / kmh_67359)), Value(0.5), Value(1.2)}; call(G.clamp4_264, undefined, t155828, uint32_t(3)); }))); }); set(self, NM(2973), Value(t155830), SITE(94428)); t155830; });
(void)({ const Value t155831 = null; set(self, NM(762), t155831, SITE(94429)); t155831; });
(void)({ const Value t155832 = add(t_67358, Value(2.5)); set(self, NM(2349), t155832, SITE(94430)); t155832; });
return undefined;
}
}
}
}
if (((((fast_67361 && less(get(self, NM(2969), SITE(94431)), Value(0.0), 0)) && f10463(element(G.LEAD3_1714, way4_67364), was_67371, ttc_67370)) && less(get(o_67367, NM(370), SITE(94432)), Value(0.0), 0)) && !truthy(get(here3_67351, NM(462), SITE(94433))))) {
{
if (truthy(({ const Value t155833 = self; ({ const Value t155834[] = {o_67367, way4_67364, TX(5422)}; invoke(t155833, NM(2966), SITE(94434), t155834, uint32_t(3)); }); }))) {
{
(void)({ const Value t155837 = ({ const Value t155835 = self; ({ const Value t155836[] = {get(Q6_67356, NM(1119), SITE(94435))}; invoke(t155835, NM(859), SITE(94436), t155836, uint32_t(1)); }); }); set(self, NM(2969), t155837, SITE(94437)); t155837; });
(void)({ const Value t155838 = null; set(self, NM(762), t155838, SITE(94438)); t155838; });
(void)({ const Value t155839 = add(t_67358, Value(20.0)); set(self, NM(2349), t155839, SITE(94439)); t155839; });
return undefined;
}
}
}
}
if (truthy(({ const Value t155844 = ({ const Value t155842 = ({ const Value t155841 = ({ const Value t155840 = known5_67362; !truthy(t155840) ? t155840 : Value(less(get(o_67367, NM(370), SITE(94440)), Value(0.0), 0)); }); !truthy(t155841) ? t155841 : Value(less(get(self, NM(2968), SITE(94441)), Value(0.0), 0)); }); !truthy(t155842) ? t155842 : Value(f10463(Value(0.7), was_67371, ttc_67370)); }); !truthy(t155844) ? t155844 : Value(less(({ const Value t155843 = self; invoke(t155843, NM(1391), SITE(94442), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t155845 = self; ({ const Value t155846[] = {o_67367, Value((less(({ const Value t155847 = self; invoke(t155847, NM(1391), SITE(94443), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_1711 : G.TAP_1708)), TX(11824)}; invoke(t155845, NM(2966), SITE(94444), t155846, uint32_t(3)); }); }))) {
{
if (less(({ const Value t155848 = self; invoke(t155848, NM(1391), SITE(94445), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t155849 = 0.8; set(o_67367, NM(66), Value(t155849), SITE(94446)); t155849; });
}
(void)({ const Value t155852 = ({ const Value t155850 = self; ({ const Value t155851[] = {get(Q6_67356, NM(1902), SITE(94447))}; invoke(t155850, NM(859), SITE(94448), t155851, uint32_t(1)); }); }); set(self, NM(2968), t155852, SITE(94449)); t155852; });
(void)({ const Value t155853 = add(t_67358, Value(20.0)); set(self, NM(2349), t155853, SITE(94450)); t155853; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// function 52490
Value w10566(const Call& c) { (void)c;     Value a2_67766 = c[0]; Value b_67767 = c[1]; 
return Value(({ Value t156879 = element(b_67767, 1.0); (num(t156879) - num(element(a2_67766, 1.0))); }));
}
// carries 53604
Value w10675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68346 = c[0]; Value v_68347 = c[1]; 
Value T6_68348 = get(self, NM(807), SITE(96854)); Value q2_68349 = get(T6_68348, NM(707), SITE(96855));
(void)({ const Value t158226 = null; set(self, NM(2989), t158226, SITE(96856)); t158226; });
if (((!less(v_68347, Value(0.3), 1) || !truthy(get(self, NM(459), SITE(96857)))) || !truthy(get(self, NM(3030), SITE(96858))))) {
return undefined;
}
double home2_68350 = (num(({ Value t158227 = get(q2_68349, NM(126), SITE(96859)); add(t158227, get(q2_68349, NM(302), SITE(96860))); })) - 1.0);
if (less(get(T6_68348, NM(143), SITE(96861)), Value((home2_68350 + 0.12)), 0)) {
{
if (truthy(({ const Value t158228 = self; ({ const Value t158229[] = {s2_68346, Value((10.0 + (num(v_68347) * 4.6))), Value((home2_68350 + ({ double t158230 = G.SLIM_1814; Jmax(t158230, num(get(self, NM(62), SITE(96862)))); })))}; invoke(t158228, NM(101), SITE(96863), t158229, uint32_t(3)); }); }))) {
{
(void)({ const bool t158231 = false; set(self, NM(3030), Value(t158231), SITE(96864)); t158231; });
(void)({ const double t158235 = ({ Value t158234 = get(self, NM(152), SITE(96865)); Jmin(num(t158234), (num(({ const Value t158232 = self; ({ const Value t158233[] = {s2_68346, v_68347}; invoke(t158232, NM(1893), SITE(96866), t158233, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t158235), SITE(96867)); t158235; });
}
}
return undefined;
}
}
Value E2_68351 = ((({ Value t158239 = get(T6_68348, NM(507), SITE(96869)); (num(t158239) - num(({ const Value t158238 = get(self, NM(3047), SITE(96870)); !t158238.none() ? t158238 : Value((-9.0)); }))); }) < 0.5) ? made(SHAPE(1661), {Value(0.0)}) : ({ const Value t158236 = self; ({ const Value t158237[] = {s2_68346, Value((10.0 + (num(v_68347) * 4.6)))}; invoke(t158236, NM(101), SITE(96868), t158237, uint32_t(2)); }); }));
if (!truthy(E2_68351)) {
return undefined;
}
double m3_68352 = Jmax(0.1, (num(get(T6_68348, NM(143), SITE(96871))) - home2_68350)); double need3_68353 = ((m3_68352 / Jmax(0.12, Jmin(1.45, (num(v_68347) * 0.11)))) + 0.6); double wait_68354 = (((num(get(E2_68351, NM(473), SITE(96872))) / num(v_68347)) - need3_68353) - 0.3); Value go4_68355 = ((wait_68354 <= 0.0) ? Value(!truthy(({ const Value t158240 = self; ({ const Value t158241[] = {s2_68346, v_68347, Value(home2_68350), Value(0.0), Value(Jmin(0.7, (need3_68353 * 0.6)))}; invoke(t158240, NM(3048), SITE(96873), t158241, uint32_t(5)); }); }))) : ({ const Value t158246 = ({ const Value t158242 = self; ({ const Value t158243[] = {s2_68346, v_68347, Value(home2_68350), Value((wait_68354 - 0.1)), Value((wait_68354 + need3_68353))}; invoke(t158242, NM(3048), SITE(96874), t158243, uint32_t(5)); }); }); !truthy(t158246) ? t158246 : Value(!truthy(({ const Value t158244 = self; ({ const Value t158245[] = {s2_68346, v_68347, Value(home2_68350), Value(0.0), Value((need3_68353 + 0.3))}; invoke(t158244, NM(3048), SITE(96875), t158245, uint32_t(5)); }); }))); }));
if (!truthy(go4_68355)) {
{
(void)({ const double t158247 = Jmax(0.0, wait_68354); set(self, NM(2989), Value(t158247), SITE(96876)); t158247; });
return undefined;
}
}
(void)({ const bool t158248 = false; set(self, NM(3030), Value(t158248), SITE(96877)); t158248; });
(void)({ const double t158251 = (num(({ const Value t158249 = self; ({ const Value t158250[] = {s2_68346, v_68347}; invoke(t158249, NM(1893), SITE(96878), t158250, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t158251), SITE(96879)); t158251; });
(void)({ const bool t158252 = true; set(self, NM(2077), Value(t158252), SITE(96880)); t158252; });
(void)({ Value t158255 = get(self, NM(1973), SITE(96883)); ({ const Value t158254 = add(({ const Value t158253 = get(get(self, NM(1973), SITE(96881)), NM(3049), SITE(96882)); truthy(t158253) ? t158253 : Value(0.0); }), Value(1.0)); set(t158255, NM(3049), t158254, SITE(96884)); t158254; }); });
return undefined;
}
// function 55018
Value w10775(const Call& c) { Globals& G = *now_; (void)c;   const Value now5_69003 = c.fn->held_()[0];  Value e_69007 = c[0]; 
return ({ const Value t160271[] = {({ const Value t160272 = get(now5_69003, NM(560), SITE(99011)); !t160272.none() ? t160272 : Value(200.0); }), e_69007}; call(G.within2_1850, undefined, t160271, uint32_t(2)); });
}
// P4 56400
Value w10858(const Call& c) { (void)c;     Value t_69566 = c[0]; 
return ({ const Value t162349[] = {t_69566}; construct(global(NM(274), SITE(101593)), t162349, uint32_t(1)); });
}
// function 57037
Value w10910(const Call& c) { (void)c;   const Value o_69735 = c.fn->held_()[0];   
return Value((num(o_69735) - 0.3));
}
// board 57636
Value w11103(const Call& c) { (void)c;     Value t_70327 = c[0]; 
return made(SHAPE(714), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// B_ 59979
Value w11142(const Call& c) { (void)c;     Value b_70471 = c[0]; Value h4_70472 = c[1]; Value hf_70473 = c[2]; Value n3_70474 = c[3]; Value bill_70475 = c[4]; Value leg3_70476 = c[5]; Value tail4_70477 = c[6]; Value span7_70478 = c[7]; Value chord_70479 = c[8]; Value hz_70480 = c[9]; Value cols3_70481 = c[10]; Value o_70482 = c[11]; 
return ({ Obj* t163958 = object(13); t163958->put(NM(129), b_70471); t163958->put(NM(140), h4_70472); t163958->put(NM(1051), hf_70473); t163958->put(NM(126), n3_70474); t163958->put(NM(1052), bill_70475); t163958->put(NM(407), leg3_70476); t163958->put(NM(394), tail4_70477); t163958->put(NM(604), span7_70478); t163958->put(NM(1060), chord_70479); t163958->put(NM(2706), hz_70480); t163958->put(NM(1047), cols3_70481); t163958->put(NM(655), Value((num(element(leg3_70476, 1.0)) * 1.1))); copyInto(t163958, o_70482); Value{t163958}; });
}
// pay 61819
static Sleeper g11210(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70694 = c[0]; 
Value S44_70695 = get(a2_70694, NM(863), SITE(102520)); Value p_70696 = get(self, NM(124), SITE(102521));
if (!truthy(({ const Value t164393 = get(self, NM(779), SITE(102522)); ({ const Value t164394[] = {a2_70694}; invoke(t164393, NM(443), SITE(102523), t164394, uint32_t(1)); }); }))) {
(void)({ const Value t164395 = get(self, NM(779), SITE(102524)); ({ const Value t164396[] = {a2_70694}; invoke(t164395, NM(2), SITE(102525), t164396, uint32_t(1)); }); });
}
Value at19_70697 = Value((-1.0)); Value t_70698 = Value(0.0);
while ((less(t_70698, Value(50.0), 0) && !truthy(get(self, NM(3138), SITE(102526))))) {
{
Value n3_70700 = ({ const Value t164397 = get(self, NM(779), SITE(102527)); ({ const Value t164398[] = {a2_70694}; invoke(t164397, NM(229), SITE(102528), t164398, uint32_t(1)); }); });
if (less(n3_70700, Value(0.0), 0)) {
break;
}
if (!equal(n3_70700, at19_70697)) {
{
(void)(at19_70697 = n3_70700);
(void)(co_await Each{({ const Value t164399 = a2_70694; ({ const Value t164400[] = {Value(({ Value t164402 = get(p_70696, NM(1085), SITE(102529)); (num(t164402) - ({ double t164401 = ((num(get(p_70696, NM(103), SITE(102530))) * 0.72) * num(n3_70700)); (t164401 * (less(n3_70700, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t164403 = get(G.IN_2080, NM(1091), SITE(102531)); (num(t164403) - (0.16 * double(i32(num(n3_70700)) & i32(1.0)))); })), made(SHAPE(1754), {Value(true)})}; invoke(t164399, NM(1136), SITE(102532), t164400, uint32_t(3)); }); })});
(void)({ const Value t164404 = get(p_70696, NM(103), SITE(102533)); set(a2_70694, NM(370), t164404, SITE(102534)); t164404; });
(void)({ const Value t164407 = (truthy(n3_70700) ? ({ const Value t164405 = S44_70695; ({ const Value t164406[] = {TX(637), TX(1400), TX(636)}; invoke(t164405, NM(1137), SITE(102535), t164406, uint32_t(3)); }); }) : TX(635)); set(a2_70694, NM(361), t164407, SITE(102536)); t164407; });
}
} else {
if (!truthy(n3_70700)) {
break;
}
}
(void)(t_70698 = ({ Value t164408 = t_70698; add(t164408, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(3138), SITE(102537)))) {
{
(void)({ const Value t164409 = a2_70694; set(self, NM(3137), t164409, SITE(102538)); t164409; });
(void)({ const Value t164410 = get(p_70696, NM(103), SITE(102539)); set(a2_70694, NM(370), t164410, SITE(102540)); t164410; });
(void)(co_await Each{({ const Value t164411 = a2_70694; ({ const Value t164412[] = {TX(635), ({ const Value t164413 = S44_70695; ({ const Value t164414[] = {Value(1.4), Value(3.0)}; invoke(t164413, NM(126), SITE(102541), t164414, uint32_t(2)); }); })}; invoke(t164411, NM(1140), SITE(102542), t164412, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t164415 = a2_70694; ({ const Value t164416[] = {TX(117), ({ const Value t164417 = S44_70695; ({ const Value t164418[] = {Value(1.0), Value(2.0)}; invoke(t164417, NM(126), SITE(102543), t164418, uint32_t(2)); }); })}; invoke(t164415, NM(1140), SITE(102544), t164416, uint32_t(2)); }); })});
(void)({ const Value t164419 = S44_70695; ({ const Value t164420[] = {TX(11885), Value((-28.0)), a2_70694}; invoke(t164419, NM(1122), SITE(102545), t164420, uint32_t(3)); }); });
(void)({ const Value t164422 = add(({ const Value t164421 = get(self, NM(3139), SITE(102546)); truthy(t164421) ? t164421 : Value(0.0); }), Value(1.0)); set(self, NM(3139), t164422, SITE(102547)); t164422; });
(void)(co_await Each{({ const Value t164423 = a2_70694; ({ const Value t164424[] = {TX(929), ({ const Value t164425 = S44_70695; ({ const Value t164426[] = {Value(0.8), Value(1.4)}; invoke(t164425, NM(126), SITE(102548), t164426, uint32_t(2)); }); })}; invoke(t164423, NM(1140), SITE(102549), t164424, uint32_t(2)); }); })});
if (truthy(({ const Value t164427 = S44_70695; ({ const Value t164428[] = {Value(0.3)}; invoke(t164427, NM(124), SITE(102550), t164428, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t164429 = a2_70694; ({ const Value t164430[] = {TX(1183), Value(1.6)}; invoke(t164429, NM(1140), SITE(102551), t164430, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t164431 = null; set(self, NM(3137), t164431, SITE(102552)); t164431; });
(void)({ const Value t164432 = TX(509); set(a2_70694, NM(361), t164432, SITE(102553)); t164432; });
Value i_70699 = ({ const Value t164433 = get(self, NM(779), SITE(102554)); ({ const Value t164434[] = {a2_70694}; invoke(t164433, NM(229), SITE(102555), t164434, uint32_t(1)); }); });
if (less(i_70699, Value(0.0), 3)) {
(void)({ const Value t164435 = get(self, NM(779), SITE(102556)); ({ const Value t164436[] = {i_70699, Value(1.0)}; invoke(t164435, NM(540), SITE(102557), t164436, uint32_t(2)); }); });
}
co_return undefined;
}
Value w11210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// berth 63271
Value w11301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_71154 = c[0]; Value len3_71155 = c[1]; Value t165987 = c[2]; if (t165987.undef()) t165987 = Value(less(({ const Value t165988 = self; invoke(t165988, NM(61), SITE(103480), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_71156 = t165987; Value t165989 = c[3]; if (t165989.undef()) t165989 = null; Value but_71157 = t165989; 
Value i_71158 = get(self, NM(532), SITE(103481)); Value row9_71159 = get(self, NM(1502), SITE(103482)); bool rest5_71160 = equal(get(i_71158, NM(83), SITE(103483)), TX(55)); Value us_71161 = (less(get(self, NM(1107), SITE(103485)), Value(0.0), 3) ? get(self, NM(1107), SITE(103484)) : Value(2.0)); Value l_71162 = ({ const Value t165992 = ({ const Value t165990 = get(self, NM(117), SITE(103486)); ({ const Value t165991[] = {Value(function(w11302, "", 1, {but_71157, lane3_71154}, 2))}; invoke(t165990, NM(70), SITE(103487), t165991, uint32_t(1)); }); }); ({ const Value t165993[] = {Value(function(w11303, "", 1, {lane3_71154, row9_71159, self}, 2))}; invoke(t165992, NM(16), SITE(103488), t165993, uint32_t(1)); }); });
if (truthy(({ const Value t165995 = ({ const Value t165994 = get(self, NM(1077), SITE(103489)); !truthy(t165994) ? t165994 : Value(equal(lane3_71154, row9_71159)); }); !truthy(t165995) ? t165995 : Value(less(get(get(self, NM(1077), SITE(103490)), NM(442), SITE(103491)), Value(4.0), 1)); }))) {
(void)({ const Value t165996 = l_71162; ({ const Value t165997[] = {listed({get(get(self, NM(1077), SITE(103492)), NM(103), SITE(103493)), get(get(self, NM(1077), SITE(103494)), NM(85), SITE(103495))})}; invoke(t165996, NM(2), SITE(103496), t165997, uint32_t(1)); }); });
}
if (rest5_71160) {
{
for (Walk t165998(get(self, NM(117), SITE(103497))); t165998.next();) { Value g_71170 = t165998.now();
if (truthy(get(g_71170, NM(1594), SITE(103498)))) {
(void)({ const Value t165999 = l_71162; ({ const Value t166000[] = {listed({get(g_71170, NM(103), SITE(103499)), Value((num(get(g_71170, NM(85), SITE(103500))) - 4.0))})}; invoke(t165999, NM(2), SITE(103501), t166000, uint32_t(1)); }); });
}
}
}
}
Value docks_71164 = (rest5_71160 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t166005 = ({ const Value t166004 = ({ Arr* t166001 = array(1); spread(t166001, ({ const Value t166003 = ({ const Value t166002[] = {get(G.STOP_1423, NM(1099), SITE(103503))}; call(global(NM(122), SITE(103502)), undefined, t166002, uint32_t(1)); }); invoke(t166003, NM(112), SITE(103504), nullptr, uint32_t(0)); })); Value{t166001}; }); invoke(t166004, NM(59), SITE(103505), nullptr, uint32_t(0)); }); ({ const Value t166006[] = {Value(function(w11307, "", 1, {lane3_71154, us_71161, ahead3_71156}, 2))}; invoke(t166005, NM(70), SITE(103506), t166006, uint32_t(1)); }); })); Value beside8_71166 = Value(function(w11309, "beside8", 1, {len3_71155, l_71162, self}, 2));
for (Walk t166007(docks_71164); t166007.next();) { Value q2_71180 = t166007.now();
{
Box* x_71181 = box(f11308(q2_71180, i_71158));
for (Walk t166008(l_71162); t166008.next();) { const Value t166009 = listOf(t166008.now()); Value s2_71182 = element(t166009, 0.0); Value n3_71183 = element(t166009, 1.0); Value t166010 = element(t166009, 2.0); if (t166010.undef()) t166010 = Value(0.0); Value in__71184 = t166010;
if (less(s2_71182, x_71181->v, 1)) {
(void)(x_71181->v = Value(({ Value t166014 = x_71181->v; Jmin(num(t166014), ({ double t166013 = (num(s2_71182) - (num(add(n3_71183, len3_71155)) / 2.0)); (t166013 - ({ double t166012 = G.KEEP2_1745; Jmax(Jmax(t166012, num(add(({ const Value t166011[] = {len3_71155}; call(G.need_1770, undefined, t166011, uint32_t(1)); }), Value(0.15)))), num(in__71184)); })); })); })));
}
}
if (truthy(({ const Value t166026 = ({ const Value t166021 = ({ const Value t166018 = ({ const bool t166016 = (({ Value t166015 = f11308(q2_71180, i_71158); (num(t166015) - num(x_71181->v)); }) < 1.6); !t166016 ? Value(t166016) : f11305(x_71181->v, l_71162, len3_71155, lane3_71154, rest5_71160); }); !truthy(t166018) ? t166018 : Value(((!equal(lane3_71154, TX(1565)) || rest5_71160) || !truthy(({ const Value t166017[] = {x_71181->v}; call(beside8_71166, undefined, t166017, uint32_t(1)); })))); }); !truthy(t166021) ? t166021 : ({ const bool t166020 = (!equal(lane3_71154, TX(11838)) || rest5_71160); t166020 ? Value(t166020) : ({ const Value t166019[] = {x_71181->v, len3_71155, get(i_71158, NM(103), SITE(103507)), get(self, NM(1001), SITE(103508))}; call(G.opens_1771, undefined, t166019, uint32_t(4)); }); }); }); !truthy(t166026) ? t166026 : ({ const Value t166025 = ({ const Value t166022 = ahead3_71156; truthy(t166022) ? t166022 : Value(rest5_71160); }); truthy(t166025) ? t166025 : Value(!truthy(({ const Value t166023 = l_71162; ({ const Value t166024[] = {Value(function(w11312, "", 1, {Value(reinterpret_cast<uint64_t>(x_71181), 0)}, 2))}; invoke(t166023, NM(73), SITE(103509), t166024, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1761), {q2_71180, x_71181->v});
}
}
}
return null;
}
// function 64066
Value w11365(const Call& c) { (void)c;     Value q2_71418 = c[0]; 
return Value(!truthy(get(q2_71418, NM(862), SITE(104464))));
}
// function 64124
Value w11375(const Call& c) { (void)c;   const Value S44_71430 = c.fn->held_()[0]; const Value o_71429 = c.fn->held_()[1];  Value a2_71444 = c[0]; 
const Value t167176 = listOf(({ const Value t167173 = S44_71430; ({ const Value t167174[] = {({ const Value t167175 = get(o_71429, NM(1178), SITE(104568)); truthy(t167175) ? t167175 : listed({listed({TX(1623), TX(1127)}), listed({TX(1467), TX(1078)}), listed({TX(1468), ({ 0.0; undefined; })}), listed({TX(1324), ({ 0.0; undefined; })}), listed({TX(1623), TX(1127)})}); })}; invoke(t167173, NM(1137), SITE(104569), t167174, uint32_t(1)); }); })); Value p_71445 = element(t167176, 0.0); Value h4_71446 = element(t167176, 1.0);
return ({ const Value t167177 = a2_71444; ({ const Value t167178[] = {p_71445, ({ const Value t167179 = S44_71430; ({ const Value t167180[] = {Value(4.0), Value(9.0)}; invoke(t167179, NM(126), SITE(104570), t167180, uint32_t(2)); }); }), made(SHAPE(185), {h4_71446, (equal(h4_71446, TX(1127)) ? TX(1624) : ({ 0.0; undefined; }))})}; invoke(t167177, NM(1140), SITE(104571), t167178, uint32_t(3)); }); });
}
// function 64132
Value w11376(const Call& c) { (void)c;     Value a2_71447 = c[0]; 
(void)({ const double t167181 = 0.0; set(a2_71447, NM(698), Value(t167181), SITE(104572)); t167181; });
(void)({ const Value t167182 = TX(509); set(a2_71447, NM(361), t167182, SITE(104573)); t167182; });
return undefined;
}
// group2 64141
Value w11380(const Call& c) { (void)c;     Value S44_71451 = c[0]; Value who3_71452 = c[1]; Value n3_71453 = c[2]; Value t167190 = c[3]; if (t167190.undef()) t167190 = TX(13); Value from4_71454 = t167190; Value t167191 = c[4]; if (t167191.undef()) t167191 = Value(0.9); Value gap3_71455 = t167191; 
return ({ const Value t167192 = global(NM(122), SITE(104578)); ({ const Value t167193[] = {made(SHAPE(6), {n3_71453}), Value(function(w11381, "", 2, {S44_71451, who3_71452, from4_71454, gap3_71455}, 2))}; invoke(t167192, NM(123), SITE(104579), t167193, uint32_t(2)); }); });
}
// when 68663
Value w11455(const Call& c) { (void)c;     Value N8_71664 = c[0]; Value P15_71665 = c[1]; 
return Value(true);
}
// who 70083
Value w11542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t169862 = c[0]; if (t169862.undef()) t169862 = TX(1135); Value kind3_71948 = t169862; Value t169863 = c[1]; if (t169863.undef()) t169863 = Value(object()); Value o_71949 = t169863; 
Value N8_71950 = get(self, NM(219), SITE(106563)); Value P15_71951 = ({ Obj* t169864 = object(2); copyInto(t169864, G.CLOTH3_2221); copyInto(t169864, get(get(get(get(self, NM(1093), SITE(106564)), NM(4), SITE(106565)), NM(104), SITE(106566)), NM(200), SITE(106567))); Value{t169864}; }); Value L5_71952 = get(N8_71950, NM(104), SITE(106568)); Value q2_71953 = Value(function(w11543, "q2", 1, {self}, 2)); bool warm16_71954 = less(get(N8_71950, NM(608), SITE(106569)), Value(21.0), 1); bool cold3_71955 = less(get(N8_71950, NM(608), SITE(106570)), Value(8.0), 0);
if (equal(kind3_71948, TX(1135))) {
(void)(kind3_71948 = ({ const Value t169865 = self; ({ const Value t169866[] = {TX(1123), TX(1123), TX(1346), TX(1346), TX(53), TX(1122), TX(1169)}; invoke(t169865, NM(1137), SITE(106571), t169866, uint32_t(7)); }); }));
}
Value she_71956 = ({ const Value t169870 = ({ const Value t169869 = ({ const Value t169867 = regex(TX(11940), ""); ({ const Value t169868[] = {kind3_71948}; invoke(t169867, NM(72), SITE(106572), t169868, uint32_t(1)); }); }); !truthy(t169869) ? t169869 : Value(!equal(kind3_71948, TX(1130))); }); !truthy(t169870) ? t169870 : Value(!equal(kind3_71948, TX(1210))); }); Value old3_71957 = ({ const Value t169871 = kind3_71948; ({ const Value t169872[] = {TX(53)}; invoke(t169871, NM(201), SITE(106573), t169872, uint32_t(1)); }); }); bool kid3_71958 = ((equal(kind3_71948, TX(1403)) || equal(kind3_71948, TX(1172))) || equal(kind3_71948, TX(1578)));
Value a2_71959 = made(SHAPE(1776), {({ const Value t169873[] = {(truthy(({ const bool t169878 = kid3_71958; t169878 ? Value(t169878) : ({ const bool t169877 = equal(L5_71952, TX(47)); !t169877 ? Value(t169877) : ({ const Value t169875 = self; ({ const Value t169876[] = {Value(0.5)}; invoke(t169875, NM(124), SITE(106576), t169876, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_2222 : ({ const Value t169874 = get(P15_71951, NM(587), SITE(106574)); truthy(t169874) ? t169874 : get(G.CLOTH3_2221, NM(587), SITE(106575)); }))}; call(q2_71953, undefined, t169873, uint32_t(1)); }), ({ const Value t169879[] = {({ const Value t169880 = get(P15_71951, NM(258), SITE(106577)); truthy(t169880) ? t169880 : get(G.CLOTH3_2221, NM(258), SITE(106578)); })}; call(q2_71953, undefined, t169879, uint32_t(1)); }), (truthy(old3_71957) ? ({ const Value t169881 = self; ({ const Value t169882[] = {TX(639), TX(11941), TX(11942)}; invoke(t169881, NM(1137), SITE(106579), t169882, uint32_t(3)); }); }) : ({ const Value t169883[] = {({ const Value t169884 = get(P15_71951, NM(283), SITE(106580)); truthy(t169884) ? t169884 : get(G.CLOTH3_2221, NM(283), SITE(106581)); })}; call(q2_71953, undefined, t169883, uint32_t(1)); })), ({ const Value t169885[] = {({ const Value t169886 = get(P15_71951, NM(284), SITE(106582)); truthy(t169886) ? t169886 : get(G.CLOTH3_2221, NM(284), SITE(106583)); })}; call(q2_71953, undefined, t169885, uint32_t(1)); }), ({ const Value t169887 = self; ({ const Value t169888[] = {TX(640), TX(641), TX(642)}; invoke(t169887, NM(1137), SITE(106584), t169888, uint32_t(3)); }); })});
if ((warm16_71954 && !truthy(old3_71957))) {
{
(void)({ const double t169889 = 1.0; set(a2_71959, NM(594), Value(t169889), SITE(106585)); t169889; });
if (truthy(({ const Value t169890 = self; ({ const Value t169891[] = {Value((equal(L5_71952, TX(47)) ? 0.75 : ((equal(L5_71952, TX(49)) || equal(L5_71952, TX(56))) ? 0.45 : 0.3)))}; invoke(t169890, NM(124), SITE(106586), t169891, uint32_t(1)); }); }))) {
(void)({ const double t169892 = 1.0; set(a2_71959, NM(590), Value(t169892), SITE(106587)); t169892; });
}
}
}
if (cold3_71955) {
{
if (truthy(({ const Value t169893 = self; ({ const Value t169894[] = {Value(0.6)}; invoke(t169893, NM(124), SITE(106588), t169894, uint32_t(1)); }); }))) {
{
(void)({ const double t169895 = 3.0; set(a2_71959, NM(297), Value(t169895), SITE(106589)); t169895; });
(void)({ const Value t169897 = ({ const Value t169896[] = {G.BRIGHT2_2222}; call(q2_71953, undefined, t169896, uint32_t(1)); }); set(a2_71959, NM(597), t169897, SITE(106590)); t169897; });
}
}
(void)({ const double t169898 = 0.25; set(a2_71959, NM(787), Value(t169898), SITE(106591)); t169898; });
}
}
if (truthy(she_71956)) {
{
(void)({ const double t169901 = 1.0; put(a2_71959, ({ const Value t169899 = self; ({ const Value t169900[] = {TX(643), TX(279), TX(645), TX(643)}; invoke(t169899, NM(1137), SITE(106592), t169900, uint32_t(4)); }); }), Value(t169901)); t169901; });
if (truthy(({ const Value t169902 = self; ({ const Value t169903[] = {Value((equal(L5_71952, TX(487)) ? 0.7 : 0.35))}; invoke(t169902, NM(124), SITE(106593), t169903, uint32_t(1)); }); }))) {
{
(void)({ const Value t169906 = ({ const Value t169904 = self; ({ const Value t169905[] = {Value(0.55), Value(1.05)}; invoke(t169904, NM(126), SITE(106594), t169905, uint32_t(2)); }); }); set(a2_71959, NM(151), t169906, SITE(106595)); t169906; });
(void)({ const double t169907 = 0.0; set(a2_71959, NM(590), Value(t169907), SITE(106596)); t169907; });
(void)({ const Value t169910 = ({ const Value t169908[] = {((equal(L5_71952, TX(487)) || warm16_71954) ? G.BRIGHT2_2222 : ({ const Value t169909 = get(P15_71951, NM(258), SITE(106597)); truthy(t169909) ? t169909 : get(G.CLOTH3_2221, NM(258), SITE(106598)); }))}; call(q2_71953, undefined, t169908, uint32_t(1)); }); set(a2_71959, NM(258), t169910, SITE(106599)); t169910; });
}
}
}
} else {
{
if (truthy(({ const Value t169914 = ({ const Value t169913 = ({ const Value t169911 = self; ({ const Value t169912[] = {Value(0.22)}; invoke(t169911, NM(124), SITE(106600), t169912, uint32_t(1)); }); }); !truthy(t169913) ? t169913 : Value(!kid3_71958); }); !truthy(t169914) ? t169914 : Value(!equal(kind3_71948, TX(1169))); }))) {
(void)({ const double t169915 = 1.0; set(a2_71959, NM(786), Value(t169915), SITE(106601)); t169915; });
}
if (truthy(({ const Value t169918 = ({ const Value t169916 = self; ({ const Value t169917[] = {Value((truthy(old3_71957) ? 0.5 : 0.12))}; invoke(t169916, NM(124), SITE(106602), t169917, uint32_t(1)); }); }); !truthy(t169918) ? t169918 : Value(!kid3_71958); }))) {
(void)({ const double t169919 = 1.0; set(a2_71959, NM(916), Value(t169919), SITE(106603)); t169919; });
}
if (truthy(({ const Value t169922 = ({ const Value t169920 = self; ({ const Value t169921[] = {Value(0.18)}; invoke(t169920, NM(124), SITE(106604), t169921, uint32_t(1)); }); }); !truthy(t169922) ? t169922 : Value(!kid3_71958); }))) {
(void)({ const Value t169925 = ({ const Value t169923 = self; ({ const Value t169924[] = {Value(0.4), Value(1.0)}; invoke(t169923, NM(126), SITE(106605), t169924, uint32_t(2)); }); }); set(a2_71959, NM(787), t169925, SITE(106606)); t169925; });
}
}
}
if (kid3_71958) {
(void)({ const Value t169928 = (equal(kind3_71948, TX(1578)) ? Value(0.5) : ({ const Value t169926 = self; ({ const Value t169927[] = {Value(0.6), Value(0.76)}; invoke(t169926, NM(126), SITE(106607), t169927, uint32_t(2)); }); })); set(a2_71959, NM(152), t169928, SITE(106608)); t169928; });
} else {
if (equal(kind3_71948, TX(1169))) {
(void)({ const double t169929 = 0.93; set(a2_71959, NM(152), Value(t169929), SITE(106609)); t169929; });
} else {
(void)({ const double t169933 = ({ double t169932 = (truthy(she_71956) ? 0.94 : 1.0); (t169932 * num(({ const Value t169930 = self; ({ const Value t169931[] = {Value(0.96), Value(1.05)}; invoke(t169930, NM(126), SITE(106610), t169931, uint32_t(2)); }); }))); }); set(a2_71959, NM(152), Value(t169933), SITE(106611)); t169933; });
}
}
if (truthy(old3_71957)) {
{
(void)({ const double t169934 = 0.8; set(a2_71959, NM(1163), Value(t169934), SITE(106612)); t169934; });
if (truthy(({ const Value t169935 = self; ({ const Value t169936[] = {Value(0.35)}; invoke(t169935, NM(124), SITE(106613), t169936, uint32_t(1)); }); }))) {
(void)({ const Value t169937 = TX(2563); set(a2_71959, NM(84), t169937, SITE(106614)); t169937; });
}
}
}
if (truthy(({ const bool t169940 = !truthy(get(a2_71959, NM(297), SITE(106615))); !t169940 ? Value(t169940) : ({ const Value t169938 = self; ({ const Value t169939[] = {Value((warm16_71954 ? 0.3 : 0.14))}; invoke(t169938, NM(124), SITE(106616), t169939, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t169950 = (truthy(({ const bool t169949 = equal(L5_71952, TX(48)); !t169949 ? Value(t169949) : ({ const Value t169947 = self; ({ const Value t169948[] = {Value(0.5)}; invoke(t169947, NM(124), SITE(106619), t169948, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t169946 = equal(L5_71952, TX(527)); !t169946 ? Value(t169946) : ({ const Value t169944 = self; ({ const Value t169945[] = {Value(0.5)}; invoke(t169944, NM(124), SITE(106618), t169945, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t169943 = equal(L5_71952, TX(487)); !t169943 ? Value(t169943) : she_71956; })) ? Value(8.0) : ({ const Value t169941 = self; ({ const Value t169942[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t169941, NM(1137), SITE(106617), t169942, uint32_t(3)); }); })))); set(a2_71959, NM(297), t169950, SITE(106620)); t169950; });
(void)({ const Value t169954 = (equal(get(a2_71959, NM(297), SITE(106623)), Value(6.0)) ? TX(646) : (equal(get(a2_71959, NM(297), SITE(106622)), Value(5.0)) ? ({ const Value t169951 = self; ({ const Value t169952[] = {TX(514), TX(515), TX(516)}; invoke(t169951, NM(1137), SITE(106621), t169952, uint32_t(3)); }); }) : ({ const Value t169953[] = {G.BRIGHT2_2222}; call(q2_71953, undefined, t169953, uint32_t(1)); }))); set(a2_71959, NM(597), t169954, SITE(106624)); t169954; });
}
}
if (truthy(({ const bool t169957 = (less(get(N8_71950, NM(608), SITE(106625)), Value(17.0), 1) && !truthy(get(N8_71950, NM(65), SITE(106626)))); !t169957 ? Value(t169957) : ({ const Value t169955 = self; ({ const Value t169956[] = {Value(((equal(L5_71952, TX(47)) || equal(L5_71952, TX(48))) ? 0.4 : 0.12))}; invoke(t169955, NM(124), SITE(106627), t169956, uint32_t(1)); }); }); }))) {
(void)({ const double t169958 = 1.0; set(a2_71959, NM(286), Value(t169958), SITE(106628)); t169958; });
}
Value W9_71960 = get(get(self, NM(1093), SITE(106629)), NM(785), SITE(106630));
if (truthy(W9_71960)) {
{
Value k_71963 = ({ const Value t169959 = self; invoke(t169959, NM(61), SITE(106631), nullptr, uint32_t(0)); });
(void)({ Value t169960 = Value(function(w11544, "", 1, {k_71963}, 2)); Value t169961 = made(SHAPE(131), {she_71956, Value(kid3_71958), old3_71957, Value(warm16_71954), Value(cold3_71955)}); f524(a2_71959, W9_71960, t169960, t169961, G.BRIGHT2_2222); });
}
}
Value J4_71961 = ({ Value t169982 = made(SHAPE(1777), {made(SHAPE(1778), {TX(1780), Value(4.0), TX(2379), Value(1.0), ({ const Value t169962 = self; ({ const Value t169963[] = {Value(0.0), Value(0.5)}; invoke(t169962, NM(1137), SITE(106632), t169963, uint32_t(2)); }); })}), made(SHAPE(1779), {TX(11943), Value(1.0), TX(11944), (truthy(({ const Value t169964 = self; ({ const Value t169965[] = {Value(0.4)}; invoke(t169964, NM(124), SITE(106633), t169965, uint32_t(1)); }); })) ? TX(1682) : Value(0.0)), Value(1.0)}), made(SHAPE(1780), {TX(654), TX(654), Value(8.0), TX(11945)}), made(SHAPE(1781), {TX(648), TX(648), Value(1.0), TX(11946), Value(1.02)}), made(SHAPE(1782), {({ const Value t169966 = self; ({ const Value t169967[] = {Value(0.5), Value(1.0)}; invoke(t169966, NM(126), SITE(106634), t169967, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t169968 = self; ({ const Value t169969[] = {Value(0.4)}; invoke(t169968, NM(124), SITE(106635), t169969, uint32_t(1)); }); })) ? TX(11947) : Value(0.0)), Value((truthy(({ const Value t169970 = self; ({ const Value t169971[] = {Value(0.6)}; invoke(t169970, NM(124), SITE(106636), t169971, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1783), {TX(1021), TX(11948), ({ const Value t169972 = self; ({ const Value t169973[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t169972, NM(1137), SITE(106637), t169973, uint32_t(3)); }); }), ({ const Value t169974 = self; ({ const Value t169975[] = {Value(0.0), Value(0.6)}; invoke(t169974, NM(1137), SITE(106638), t169975, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t169976 = self; ({ const Value t169977[] = {Value(0.3)}; invoke(t169976, NM(124), SITE(106639), t169977, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1784), {TX(2611), TX(2611), TX(1162), Value(0.0), Value(0.0), TX(5541)}), made(SHAPE(1785), {Value(5.0), ({ const Value t169978 = self; ({ const Value t169979[] = {TX(514), TX(515)}; invoke(t169978, NM(1137), SITE(106640), t169979, uint32_t(2)); }); }), TX(657), TX(11925), TX(870), Value(0.0), Value(1.03)}), made(SHAPE(1786), {Value(1.0), TX(1600), TX(11949), Value(0.0), Value(0.0), Value(0.0), ({ const Value t169980 = self; ({ const Value t169981[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t169980, NM(1137), SITE(106641), t169981, uint32_t(3)); }); })})}); element(t169982, kind3_71948); });
return ({ Obj* t169983 = object(5); t169983->put(NM(83), kind3_71948); t169983->put(NM(582), she_71956); copyInto(t169983, a2_71959); copyInto(t169983, J4_71961); copyInto(t169983, o_71949); Value{t169983}; });
}
// prop 70175
Value w11551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71989 = c[0]; Value t170048 = c[1]; if (t170048.undef()) t170048 = get(self, NM(7), SITE(106698)); Value x_71990 = t170048; Value t170049 = c[2]; if (t170049.undef()) t170049 = get(self, NM(522), SITE(106699)); Value z_71991 = t170049; Value t170050 = c[3]; if (t170050.undef()) t170050 = Value(object()); Value o_71992 = t170050; 
return ({ const Value t170051 = self; ({ const Value t170052[] = {({ Obj* t170053 = object(2); t170053->put(NM(1152), kind3_71989); copyInto(t170053, o_71992); Value{t170053}; }), x_71990, z_71991}; invoke(t170051, NM(691), SITE(106700), t170052, uint32_t(3)); }); });
}
// function 70463
Value w11589(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72105 = c[0]; 
return Value(({ Value t170511 = get(a2_72105, NM(1151), SITE(107148)); less(t170511, get(self, NM(174), SITE(107149)), 1); }));
}
// table 70497
Value w11595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_72119 = c[0]; Value t170545 = c[1]; if (t170545.undef()) t170545 = Value(0.0); Value x_72120 = t170545; 
Value F6_72121 = ({ const Value t170547 = ({ const Value t170546 = get(self, NM(1671), SITE(107186)); truthy(t170546) ? t170546 : Value(array()); }); ({ const Value t170548[] = {Value(function(w11596, "", 1, {}, 2))}; invoke(t170547, NM(70), SITE(107187), t170548, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_72121, SITE(107188))) || ((!truthy(get(get(S44_72119, NM(1112), SITE(107189)), NM(459), SITE(107190))) && less(lengthOf(F6_72121, SITE(107191)), Value(2.0), 0)) && !truthy(get(self, NM(1892), SITE(107192)))))) {
return null;
}
Value t_72122 = element(({ const Value t170549 = F6_72121; ({ const Value t170550[] = {Value(function(w11597, "", 2, {x_72120}, 2))}; invoke(t170549, NM(78), SITE(107193), t170550, uint32_t(1)); }); }), 0.0);
(void)({ const Value t170551 = S44_72119; set(t_72122, NM(1633), t170551, SITE(107194)); t170551; });
return t_72122;
}
// pick 70623
Value w11620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_72179 = c[0]; Value only2_72180 = c[1]; 
Value H7_72181 = get(self, NM(2131), SITE(107385)); Value all6_72182 = ({ const Value t170736 = G.PLAYS_2173; ({ const Value t170737[] = {Value(function(w11621, "", 1, {r4_72179, only2_72180, self}, 2))}; invoke(t170736, NM(70), SITE(107386), t170737, uint32_t(1)); }); }); Value known5_72183 = ({ const Value t170738 = all6_72182; ({ const Value t170739[] = {Value(function(w11623, "", 1, {H7_72181}, 2))}; invoke(t170738, NM(70), SITE(107387), t170739, uint32_t(1)); }); }); Value base11_72184 = (truthy(lengthOf(known5_72183, SITE(107389))) ? ({ Arr* t170740 = array(1); spread(t170740, ({ const Value t170741 = known5_72183; ({ const Value t170742[] = {Value(function(w11624, "", 1, {H7_72181}, 2))}; invoke(t170741, NM(16), SITE(107388), t170742, uint32_t(1)); }); })); const Value t170740r = call(G.min9_2212, undefined, t170740->a, uint32_t(t170740->n)); keep(t170740); t170740r; }) : Value(0.0)); Value L5_72185 = ({ const Value t170745 = ({ const Value t170743 = all6_72182; ({ const Value t170744[] = {Value(function(w11625, "", 1, {H7_72181, base11_72184}, 2))}; invoke(t170743, NM(16), SITE(107390), t170744, uint32_t(1)); }); }); ({ const Value t170746[] = {Value(function(w11626, "", 2, {}, 2))}; invoke(t170745, NM(78), SITE(107391), t170746, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_72185, SITE(107392)))) {
return null;
}
Value few2_72186 = ({ const Value t170747 = L5_72185; ({ const Value t170748[] = {Value(function(w11627, "", 1, {L5_72185}, 2))}; invoke(t170747, NM(70), SITE(107393), t170748, uint32_t(1)); }); }); Value late3_72187 = ({ const Value t170749[] = {({ const Value t170755 = ({ const Value t170753 = ({ const Value t170751 = ({ Arr* t170750 = array(1); spread(t170750, L5_72185); Value{t170750}; }); ({ const Value t170752[] = {Value(function(w11628, "", 1, {}, 2))}; invoke(t170751, NM(70), SITE(107394), t170752, uint32_t(1)); }); }); ({ const Value t170754[] = {Value(function(w11629, "", 2, {}, 2))}; invoke(t170753, NM(78), SITE(107395), t170754, uint32_t(1)); }); }); ({ const Value t170756[] = {Value(0.0), Value(double(i32((num(lengthOf(L5_72185, SITE(107396))) * 0.55)) | i32(0.0)))}; invoke(t170755, NM(74), SITE(107397), t170756, uint32_t(2)); }); })}; construct(global(NM(306), SITE(107398)), t170749, uint32_t(1)); }); Value F6_72188 = ({ const Value t170757 = few2_72186; ({ const Value t170758[] = {Value(function(w11630, "", 1, {late3_72187}, 2))}; invoke(t170757, NM(70), SITE(107399), t170758, uint32_t(1)); }); }); Value from4_72189 = (truthy(lengthOf(F6_72188, SITE(107400))) ? F6_72188 : few2_72186);
Value like_72190 = Value(function(w11631, "like", 1, {self}, 2));
if (!truthy(only2_72180)) {
(void)({ const Value t170759 = from4_72189; ({ const Value t170760[] = {Value(function(w11632, "", 2, {like_72190}, 2))}; invoke(t170759, NM(78), SITE(107401), t170760, uint32_t(1)); }); });
}
{ double n3_72208 = 0.0;
for (; truthy(({ const bool t170762 = (n3_72208 < 6.0); !t170762 ? Value(t170762) : lengthOf(from4_72189, SITE(107402)); })); (n3_72208 = (n3_72208 + 1.0))) {
{
const Value t170768 = listOf(({ const Value t170763 = from4_72189; ({ const Value t170764[] = {Value(double(i32(({ Value t170767 = (truthy(only2_72180) ? ({ const Value t170765 = self; invoke(t170765, NM(1391), SITE(107403), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t170766 = self; invoke(t170766, NM(1391), SITE(107404), nullptr, uint32_t(0)); })), 1.7))); (num(t170767) * num(lengthOf(from4_72189, SITE(107405)))); })) | i32(0.0))), Value(1.0)}; invoke(t170763, NM(540), SITE(107406), t170764, uint32_t(2)); }); })); Value q2_72209 = element(t170768, 0.0); Value spot7_72210 = ({ const Value t170769 = self; ({ const Value t170770[] = {get(q2_72209, NM(124), SITE(107407))}; invoke(t170769, NM(1059), SITE(107408), t170770, uint32_t(1)); }); });
if (!truthy(spot7_72210)) {
continue;
}
(void)({ Value t170774 = get(get(q2_72209, NM(124), SITE(107412)), NM(80), SITE(107413)); ({ const Value t170773 = listed({add(element(get(q2_72209, NM(140), SITE(107409)), 0.0), Value(1.0)), ({ const Value t170772 = add(({ const Value t170771 = get(H7_72181, NM(81), SITE(107410)); truthy(t170771) ? t170771 : Value(0.0); }), Value(1.0)); set(H7_72181, NM(81), t170772, SITE(107411)); t170772; })}); put(H7_72181, t170774, t170773); t170773; }); });
(void)({ Value t170776; t170776 = ({ const Value t170777 = self; const Value t170778 = get(t170777, NM(3170), SITE(107414)); if (t170778.none()) goto L170775; ({ const Value t170779[] = {H7_72181}; call(t170778, t170777, t170779, uint32_t(1)); }); }); L170775: t170776; });
return ({ Obj* t170780 = object(2); copyInto(t170780, get(q2_72209, NM(124), SITE(107415))); t170780->put(NM(1059), spot7_72210); Value{t170780}; });
}
} }
return null;
}
// function 70795
Value w11659(const Call& c) { (void)c;     Value a2_72343 = c[0]; 
return ({ const Value t171100 = ({ const Value t171099 = get(a2_72343, NM(638), SITE(107704)); !truthy(t171099) ? t171099 : Value(!truthy(get(a2_72343, NM(1167), SITE(107705)))); }); !truthy(t171100) ? t171100 : Value(!truthy(get(a2_72343, NM(1144), SITE(107706)))); });
}
// saucer 71312
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72901 = c[0]; Value a2_72902 = c[1]; Value x_72903 = c[2]; Value y_72904 = c[3]; Value m3_72905 = c[4]; 
Value P15_72906 = ({ const Value t171925[] = {K2_72901, a2_72902, x_72903, y_72904, m3_72905}; call(G.pen2_2236, undefined, t171925, uint32_t(5)); });
(void)({ const Value t171926 = P15_72906; ({ const Value t171927[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t171928 = K2_72901; ({ const Value t171929[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t171928, NM(479), SITE(108166), t171929, uint32_t(2)); }); })}; invoke(t171926, NM(490), SITE(108167), t171927, uint32_t(5)); }); });
(void)({ const Value t171930 = P15_72906; ({ const Value t171931[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t171932 = K2_72901; ({ const Value t171933[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t171932, NM(479), SITE(108168), t171933, uint32_t(2)); }); })}; invoke(t171930, NM(490), SITE(108169), t171931, uint32_t(5)); }); });
{ double i_72907 = 0.0;
for (; (i_72907 < 6.0); (i_72907 = (i_72907 + 1.0))) {
(void)({ const Value t171935 = P15_72906; ({ const Value t171936[] = {Value(((-1.7) + (i_72907 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t171937 = K2_72901; ({ const Value t171938[] = {(({ double t171939 = Jmod(std::floor((num(get(K2_72901, NM(507), SITE(108170))) * 6.0)), 6.0); (t171939 == i_72907); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t171937, NM(479), SITE(108171), t171938, uint32_t(2)); }); })}; invoke(t171935, NM(490), SITE(108172), t171936, uint32_t(5)); }); });
} }
return undefined;
}
// herdsman 72720
Value w11808(const Call& c) { (void)c;     Value m3_73235 = c[0]; Value K2_73236 = c[1]; 
return ({ Obj* t172947 = object(6); copyInto(t172947, ({ const Value t172948 = K2_73236; ({ const Value t172949[] = {get(m3_73235, NM(256), SITE(109046))}; invoke(t172948, NM(578), SITE(109047), t172949, uint32_t(1)); }); })); t172947->put(NM(84), TX(1393)); t172947->put(NM(297), Value(2.0)); t172947->put(NM(597), TX(2174)); t172947->put(NM(370), Value(1.0)); t172947->put(NM(784), (truthy(get(m3_73235, NM(220), SITE(109049))) ? Value(((num(get(m3_73235, NM(302), SITE(109048))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t172947}; });
}
// drum 72942
Value w11845(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_2468;
}
// television 72972
Value w11875(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_2469;
}
// cas 73278
Value w11903(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73383 = c[0]; Value seed2_73384 = c[1]; Value r4_73385 = c[2]; 
Value l_73386 = Value(array()); double foot8_73387 = 0.16;
double at19_73388 = (num(W9_73383) * num(({ const Value t173151[] = {Value(0.05), Value(0.12)}; call(r4_73385, undefined, t173151, uint32_t(2)); })));
while (({ double t173152 = at19_73388; (t173152 < (num(W9_73383) * 0.9)); })) {
{
double g_73389 = ({ double t173155 = Jpow(num(({ const Value t173153[] = {Value(0.35), Value(1.5)}; call(r4_73385, undefined, t173153, uint32_t(2)); })), 1.3); Jmin(t173155, ({ double t173154 = (num(W9_73383) * 0.93); (t173154 - at19_73388); })); }); Value k_73390 = ({ const Value t173156[] = {Value(0.45), Value(1.0)}; call(r4_73385, undefined, t173156, uint32_t(2)); }); Value up6_73391 = ({ const Value t173157[] = {Value((-0.03)), Value(0.16)}; call(r4_73385, undefined, t173157, uint32_t(2)); });
if ((g_73389 < 0.16)) {
break;
}
(void)({ const Value t173158[] = {l_73386, r4_73385, Value(at19_73388), Value((at19_73388 + g_73389)), add(Value(foot8_73387), up6_73391), Value(({ Value t173160 = ({ const Value t173159[] = {Value(0.15), Value(0.24)}; call(r4_73385, undefined, t173159, uint32_t(2)); }); (num(t173160) * (0.7 + (0.4 * num(k_73390)))); })), Value((std::ceil((g_73389 * 8.0)) + 3.0))}; call(G.bank3_2298, undefined, t173158, uint32_t(7)); });
double n3_73392 = (1.0 + double(i32((g_73389 * num(({ const Value t173161[] = {Value(1.0), Value(2.4)}; call(r4_73385, undefined, t173161, uint32_t(2)); })))) | i32(0.0)));
{ double i_73393 = 0.0;
for (; (i_73393 < n3_73392); (i_73393 = (i_73393 + 1.0))) {
{
double x_73394 = ({ double t173166 = at19_73388; (t173166 + (g_73389 * num(({ const Value t173163[] = {Value((num(({ double t173165 = i_73393; add(Value(t173165), ({ const Value t173164[] = {Value(0.2), Value(0.8)}; call(r4_73385, undefined, t173164, uint32_t(2)); })); })) / n3_73392)), Value(0.12), Value(0.88)}; call(G.clamp4_264, undefined, t173163, uint32_t(3)); })))); }); double t_73395 = (Jpow(num(({ const Value t173167[] = {Value(0.2), Value(0.62)}; call(r4_73385, undefined, t173167, uint32_t(2)); })), 1.2) * num(k_73390)); double wa_73396 = Jmin((g_73389 * 0.42), num(({ Value t173170 = ({ const Value t173168[] = {Value(0.09), Value(0.16)}; call(r4_73385, undefined, t173168, uint32_t(2)); }); add(t173170, Value((t_73395 * num(({ const Value t173169[] = {Value(0.14), Value(0.26)}; call(r4_73385, undefined, t173169, uint32_t(2)); }))))); })));
(void)({ Value t173174 = ({ const Value t173171[] = {W9_73383, Value(x_73394), Value(wa_73396)}; call(G.within3_2297, undefined, t173171, uint32_t(3)); }); Value t173175 = add(Value(foot8_73387), up6_73391); Value t173176 = ({ const Value t173172[] = {Value(1.8), Value(3.2)}; call(r4_73385, undefined, t173172, uint32_t(2)); }); f1980(l_73386, r4_73385, t173174, t173175, Value(t_73395), Value(wa_73396), t173176, ({ const Value t173173[] = {Value((-0.34)), Value((-0.05))}; call(r4_73385, undefined, t173173, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r4_73385, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t173177 = l_73386; ({ const Value t173178[] = {listed({({ double t173180 = (at19_73388 + g_73389); add(Value(t173180), ({ const Value t173179[] = {Value(0.03), Value(0.1)}; call(r4_73385, undefined, t173179, uint32_t(2)); })); }), ({ Value t173182 = add(Value(foot8_73387), up6_73391); add(t173182, ({ const Value t173181[] = {Value(0.02), Value(0.12)}; call(r4_73385, undefined, t173181, uint32_t(2)); })); }), Value(0.0), ({ const Value t173183[] = {Value(0.02), Value(0.04)}; call(r4_73385, undefined, t173183, uint32_t(2)); })})}; invoke(t173177, NM(2), SITE(109070), t173178, uint32_t(1)); }); });
}
(void)(at19_73388 = ({ double t173185 = at19_73388; (t173185 + (g_73389 + Jpow(num(({ const Value t173184[] = {Value(0.05), Value(0.7)}; call(r4_73385, undefined, t173184, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_73386, made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1827), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// function 73568
Value w11931(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73716 = c.fn->held_()[0]; const Value s1_73717 = c.fn->held_()[1]; const Value ph_73710 = c.fn->held_()[2]; const double ca_73713 = num(c.fn->held_()[3]); const double sa_73714 = num(c.fn->held_()[4]); const Value k_73715 = c.fn->held_()[5];  Value U2_73718 = c[0]; Value Z7_73719 = c[1]; Value lod_73720 = c[2]; 
Value m3_73721 = ({ const Value t173628[] = {add(Value((num(U2_73718) * 0.1)), s0_73716), ({ Value t173629 = add(Value((num(Z7_73719) * 0.1)), s1_73717); add(t173629, Value((num(ph_73710) * 0.004))); })}; call(G.fb_2288, undefined, t173628, uint32_t(2)); }); double w_73722 = (0.06 * num(m3_73721)); double x_73723 = (({ double t173630 = (num(U2_73718) * ca_73713); (t173630 + (num(Z7_73719) * sa_73714)); }) + w_73722); double y_73724 = (({ double t173631 = ((-num(U2_73718)) * sa_73714); (t173631 + (num(Z7_73719) * ca_73713)); }) + w_73722); Value g_73725 = ({ const Value t173632[] = {add(Value(((x_73723 * num(k_73715)) * 0.16)), s0_73716), add(Value(((y_73724 * num(k_73715)) * 0.085)), s1_73717)}; call(G.wo_2289, undefined, t173632, uint32_t(2)); }); double wave2_73726 = (0.5 + (0.5 * std::sin(({ double t173633 = ((y_73724 * num(k_73715)) * 1.55); (t173633 + (5.0 * num(m3_73721))); })))); double q2_73727 = ({ double t173634 = (((num(g_73725) * 0.8) + (0.2 * wave2_73726)) - 0.5); (t173634 + (0.14 * num(m3_73721))); }); Value big4_73728 = ({ const Value t173635[] = {({ Value t173638 = ({ const Value t173636[] = {add(Value((num(U2_73718) * 0.16)), s1_73717), add(Value((num(Z7_73719) * 0.16)), s0_73716)}; call(G.fb_2288, undefined, t173636, uint32_t(2)); }); add(t173638, Value((0.25 * num(({ const Value t173637[] = {Value((num(U2_73718) * 0.6)), add(Value((num(Z7_73719) * 0.6)), s1_73717)}; call(G.fb_2288, undefined, t173637, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_267, undefined, t173635, uint32_t(3)); });
(void)(G.A_2290 = Value((num(({ const Value t173639[] = {Value(0.36), ({ const Value t173640[] = {Value(q2_73727), Value((-0.04)), Value(0.34)}; call(G.ease_267, undefined, t173640, uint32_t(3)); }), lod_73720}; call(G.mix3_265, undefined, t173639, uint32_t(3)); })) * num(big4_73728))));
(void)(G.H3_2291 = Value((0.012 * q2_73727)));
(void)(G.O_2292 = Value((0.16 * (1.0 - num(g_73725)))));
return undefined;
}
// function 73669
Value w11947(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73874 = c.fn->held_()[0]; const Value s1_73875 = c.fn->held_()[1]; const Value ph_73873 = c.fn->held_()[2];  Value U2_73876 = c[0]; Value Z7_73877 = c[1]; Value lod_73878 = c[2]; 
Value m3_73879 = ({ const Value t173797[] = {add(Value((num(U2_73876) * 0.035)), s0_73874), ({ Value t173798 = add(Value((num(Z7_73877) * 0.06)), s1_73875); add(t173798, Value((num(ph_73873) * 0.006))); })}; call(G.fb_2288, undefined, t173797, uint32_t(2)); }); Value n3_73880 = ({ const Value t173799[] = {add(Value((num(U2_73876) * 0.16)), s1_73875), Value(({ double t173800 = (num(Z7_73877) * 0.3); (t173800 + (0.2 * num(m3_73879))); }))}; call(G.fb_2288, undefined, t173799, uint32_t(2)); }); Value f3_73881 = ({ const Value t173801[] = {Value(({ double t173802 = (num(U2_73876) * 0.1); (t173802 + (0.3 * num(m3_73879))); })), add(Value((num(Z7_73877) * 1.5)), s0_73874)}; call(G.fb_2288, undefined, t173801, uint32_t(2)); }); Value band7_73882 = ({ const Value t173803[] = {({ const Value t173804[] = {add(Value((num(U2_73876) * 0.045)), s1_73875), add(Value(({ double t173805 = (num(Z7_73877) * 0.1); (t173805 + (0.25 * num(m3_73879))); })), s0_73874)}; call(G.fb_2288, undefined, t173804, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_267, undefined, t173803, uint32_t(3)); }); double y_73883 = ({ double t173807 = ({ double t173806 = (num(Z7_73877) * 1.0); (t173806 + (2.2 * num(m3_73879))); }); (t173807 + (0.22 * num(U2_73876))); }); double w_73884 = (0.5 + (0.5 * std::sin(((y_73883 * 13.0) + (3.5 * num(n3_73880)))))); double w2_73885 = (0.5 + (0.5 * std::sin(({ double t173809 = (({ double t173808 = (num(Z7_73877) * 0.8); (t173808 - (num(U2_73876) * 0.8)); }) * 15.0); (t173809 + (9.0 * num(m3_73879))); })))); Value side8_73886 = ({ const Value t173810[] = {({ const Value t173811[] = {Value(((num(U2_73876) * 0.08) - num(s0_73874))), Value((num(Z7_73877) * 0.08))}; call(G.fb_2288, undefined, t173811, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_267, undefined, t173810, uint32_t(3)); });
(void)(G.A_2290 = ({ const Value t173812[] = {Value(({ double t173818 = ((({ double t173816 = ({ double t173815 = ({ double t173814 = (0.16 + ({ double t173813 = ((0.42 * Jpow(w_73884, 1.6)) * num(lod_73878)); (t173813 * (1.0 - (0.6 * num(side8_73886)))); })); (t173814 + (((0.3 * Jpow(w2_73885, 2.0)) * num(lod_73878)) * num(side8_73886))); }); (t173815 + (0.55 * num(f3_73881))); }); (t173816 + (0.3 * num(n3_73880))); }) * num(band7_73882)) * 1.35); (t173818 * num(({ const Value t173817[] = {Z7_73877, Value(2.7), Value(5.5)}; call(G.ease_267, undefined, t173817, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t173812, uint32_t(1)); }));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.45 * (1.0 - num(G.A_2290)))));
return undefined;
}
// add11 75287
Value f12010(Value k_74164, double w_74165, Value l_74160) { 
return ({ const Value t174692 = l_74160; ({ const Value t174693[] = {listed({k_74164, Value(w_74165)})}; invoke(t174692, NM(2), SITE(110036), t174693, uint32_t(1)); }); });
}
// function 76420
Value w12098(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st6_74592 = c.fn->held_()[0]; const Value h4_74591 = c.fn->held_()[1]; const Value X_74622 = c.fn->held_()[2]; const Value c2_74584 = c.fn->held_()[3]; const double side8_74602 = num(c.fn->held_()[4]); const Value P15_74589 = c.fn->held_()[5];   
Value f3_74623 = ({ const Value t176367[] = {st6_74592, Value((0.24 + (0.08 * num(({ const Value t176368[] = {add(Value(30.0), X_74622)}; call(h4_74591, undefined, t176368, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t176369[] = {add(Value(30.0), X_74622)}; call(h4_74591, undefined, t176369, uint32_t(1)); })))))}; call(G.ease_267, undefined, t176367, uint32_t(3)); });
(void)({ const Value t176370 = c2_74584; ({ const Value t176371[] = {Value(((side8_74602 * num(f3_74623)) * 1.5))}; invoke(t176370, NM(279), SITE(111413), t176371, uint32_t(1)); }); });
(void)({ const Value t176372 = c2_74584; ({ const Value t176373[] = {Value(0.0), Value((num(f3_74623) * 0.2))}; invoke(t176372, NM(187), SITE(111414), t176373, uint32_t(2)); }); });
(void)({ const Value t176374 = c2_74584; ({ const Value t176375[] = {Value((less(X_74622, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t176374, NM(188), SITE(111415), t176375, uint32_t(2)); }); });
(void)({ const Value t176376 = self; ({ const Value t176377[] = {c2_74584, ({ const Value t176378[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P15_74589, undefined, t176378, uint32_t(1)); }), Value(0.0)}; invoke(t176376, NM(818), SITE(111416), t176377, uint32_t(3)); }); });
return undefined;
}
// lamps 76655
Value w12114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74679 = c[0]; Value o_74680 = c[1]; Value z_74681 = c[2]; 
const Value t176697 = K2_74679; needObject(t176697); Value c2_74682 = get(t176697, NM(186), SITE(111652)); Value here3_74683 = get(t176697, NM(504), SITE(111653)); Value time_74684 = get(t176697, NM(507), SITE(111654)); Value css12_74685 = get(t176697, NM(479), SITE(111655)); double m3_74686 = ({ Value t176698 = get(K2_74679, NM(116), SITE(111656)); (num(t176698) / num(add(z_74681, get(K2_74679, NM(517), SITE(111657))))); }); Value x_74687 = ({ const Value t176699 = K2_74679; ({ const Value t176700[] = {get(o_74680, NM(103), SITE(111658)), z_74681}; invoke(t176699, NM(523), SITE(111659), t176700, uint32_t(2)); }); }); double W9_74688 = (num(({ const Value t176701 = get(o_74680, NM(85), SITE(111660)); truthy(t176701) ? t176701 : Value(4.0); })) * m3_74686);
if ((less(x_74687, Value((num(get(get(K2_74679, NM(488), SITE(111661)), NM(7), SITE(111662))) - W9_74688)), 0) || less(x_74687, add(get(K2_74679, NM(526), SITE(111663)), Value(W9_74688)), 1))) {
return undefined;
}
Value H7_74689 = get(get(self, NM(4), SITE(111664)), NM(42), SITE(111665)); Value y_74690 = ({ const Value t176702 = K2_74679; ({ const Value t176703[] = {({ const Value t176704[] = {get(o_74680, NM(103), SITE(111666))}; call(H7_74689, undefined, t176704, uint32_t(1)); }), z_74681}; invoke(t176702, NM(524), SITE(111667), t176703, uint32_t(2)); }); }); Value g_74691 = ({ const Value t176705 = get(self, NM(296), SITE(111668)); ({ const Value t176706[] = {o_74680}; invoke(t176705, NM(228), SITE(111669), t176706, uint32_t(1)); }); });
if (!truthy(g_74691)) {
return undefined;
}
(void)({ const Value t176707 = c2_74682; invoke(t176707, NM(35), SITE(111670), nullptr, uint32_t(0)); });
(void)({ const Value t176708 = c2_74682; ({ const Value t176709[] = {x_74687, y_74690}; invoke(t176708, NM(187), SITE(111671), t176709, uint32_t(2)); }); });
(void)({ const Value t176710 = c2_74682; ({ const Value t176711[] = {Value((-std::atan((({ Value t176714 = ({ const Value t176712[] = {add(get(o_74680, NM(103), SITE(111672)), Value(1.0))}; call(H7_74689, undefined, t176712, uint32_t(1)); }); (num(t176714) - num(({ const Value t176713[] = {Value((num(get(o_74680, NM(103), SITE(111673))) - 1.0))}; call(H7_74689, undefined, t176713, uint32_t(1)); }))); }) / 2.0))))}; invoke(t176710, NM(279), SITE(111674), t176711, uint32_t(1)); }); });
(void)({ const Value t176715 = c2_74682; ({ const Value t176716[] = {get(o_74680, NM(370), SITE(111675)), Value(1.0)}; invoke(t176715, NM(188), SITE(111676), t176716, uint32_t(2)); }); });
Value id_74692 = ({ const Value t176717 = get(o_74680, NM(80), SITE(111677)); !t176717.none() ? t176717 : Value(double(i32((num(get(o_74680, NM(85), SITE(111678))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_74691, NM(4), SITE(111679)))) {
(void)({ const Value t176718 = self; ({ const Value t176719[] = {K2_74679, get(g_74691, NM(4), SITE(111680)), Value(m3_74686), Value((0.5 + (0.5 * std::sin(({ Value t176722 = ({ const Value t176720 = self; ({ const Value t176721[] = {here3_74683, id_74692}; invoke(t176720, NM(1054), SITE(111681), t176721, uint32_t(2)); }); }); (num(t176722) * G.TAU27_2404); }))))), Value(({ Value t176727 = ({ const Value t176723[] = {get(here3_74683, NM(542), SITE(111682)), Value(0.03), Value(0.1)}; call(G.ease_267, undefined, t176723, uint32_t(3)); }); Jmax(num(t176727), ({ Value t176726 = ({ const Value t176724[] = {get(here3_74683, NM(729), SITE(111683)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t176724, uint32_t(3)); }); (num(t176726) * num(({ const Value t176725[] = {get(o_74680, NM(296), SITE(111684)), Value(8.0), Value(16.0)}; call(G.ease_267, undefined, t176725, uint32_t(3)); }))); })); }))}; invoke(t176718, NM(3238), SITE(111685), t176719, uint32_t(5)); }); });
}
if ((less(get(here3_74683, NM(730), SITE(111686)), Value(420.0), 0) && less(({ const Value t176728[] = {id_74692, Value(71.0)}; call(G.hash_268, undefined, t176728, uint32_t(2)); }), Value(0.85), 0))) {
{
double near14_74693 = (1.0 - num(({ const Value t176729[] = {get(here3_74683, NM(730), SITE(111687)), Value(160.0), Value(420.0)}; call(G.ease_267, undefined, t176729, uint32_t(3)); }))); double r4_74694 = Jmax(2.2, (0.16 * m3_74686));
if (truthy(get(g_74691, NM(61), SITE(111688)))) {
{
(void)({ const Value t176730 = get(self, NM(296), SITE(111689)); ({ const Value t176731[] = {c2_74682, Value((num(element(get(g_74691, NM(61), SITE(111690)), 0.0)) * m3_74686)), Value(((-num(element(get(g_74691, NM(61), SITE(111691)), 1.0))) * m3_74686)), Value(((1.5 * m3_74686) * (0.5 + (0.5 * near14_74693)))), Value(((1.1 * m3_74686) * (0.5 + (0.5 * near14_74693)))), get(K2_74679, NM(1453), SITE(111692)), Value((0.8 * near14_74693))}; invoke(t176730, NM(211), SITE(111693), t176731, uint32_t(7)); }); });
(void)({ const Value t176734 = ({ const Value t176732[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t176733[] = {Value(near14_74693), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t176733, uint32_t(3)); })}; call(css12_74685, undefined, t176732, uint32_t(2)); }); set(c2_74682, NM(27), t176734, SITE(111694)); t176734; });
(void)({ const Value t176735 = c2_74682; ({ const Value t176736[] = {Value(((num(element(get(g_74691, NM(61), SITE(111695)), 0.0)) * m3_74686) - (r4_74694 * 0.3))), Value((((-num(element(get(g_74691, NM(61), SITE(111696)), 1.0))) * m3_74686) - (r4_74694 * 0.4))), Value((r4_74694 * 0.8)), Value((r4_74694 * 0.8))}; invoke(t176735, NM(46), SITE(111697), t176736, uint32_t(4)); }); });
}
}
if (truthy(get(g_74691, NM(116), SITE(111698)))) {
{
(void)({ const Value t176737 = get(self, NM(296), SITE(111699)); ({ const Value t176738[] = {c2_74682, Value((num(add(element(get(g_74691, NM(116), SITE(111700)), 0.0), Value(0.9))) * m3_74686)), Value(((-0.32) * m3_74686)), Value((2.2 * m3_74686)), Value((0.5 * m3_74686)), get(K2_74679, NM(1451), SITE(111701)), Value((0.34 * near14_74693))}; invoke(t176737, NM(211), SITE(111702), t176738, uint32_t(7)); }); });
(void)({ const Value t176741 = ({ const Value t176739[] = {get(K2_74679, NM(1451), SITE(111703)), Value((0.95 * num(({ const Value t176740[] = {Value(near14_74693), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t176740, uint32_t(3)); }))))}; call(css12_74685, undefined, t176739, uint32_t(2)); }); set(c2_74682, NM(27), t176741, SITE(111704)); t176741; });
(void)({ const Value t176742 = c2_74682; ({ const Value t176743[] = {Value(((num(element(get(g_74691, NM(116), SITE(111705)), 0.0)) * m3_74686) - 1.6)), Value(((-0.38) * m3_74686)), Value(2.2), Value(1.8)}; invoke(t176742, NM(46), SITE(111706), t176743, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t176744 = c2_74682; invoke(t176744, NM(40), SITE(111707), nullptr, uint32_t(0)); });
return undefined;
}
// function 76815
Value w12132(const Call& c) { (void)c;   const double d_74804 = num(c.fn->held_()[0]); const double k_74805 = num(c.fn->held_()[1]); const double m3_74777 = num(c.fn->held_()[2]); const Value K2_74767 = c.fn->held_()[3]; const Value q2_74768 = c.fn->held_()[4]; const Value time_74774 = c.fn->held_()[5]; const Value z_74776 = c.fn->held_()[6]; const double slim4_74783 = num(c.fn->held_()[7]); const double H7_74779 = num(c.fn->held_()[8]); const double tip2_74782 = num(c.fn->held_()[9]); const Value G23_74778 = c.fn->held_()[10];  Value h4_74806 = c[0]; 
return listed({({ Value t177052 = f12127(h4_74806, K2_74767, q2_74768, time_74774, z_74776); add(t177052, Value((((d_74804 * k_74805) * f12129(h4_74806, q2_74768, slim4_74783, H7_74779, time_74774, tip2_74782)) * m3_74777))); }), f12128(h4_74806, K2_74767, G23_74778, z_74776)});
}
// heavyOf 76955
Value w12140(const Call& c) { Globals& G = *now_; (void)c;     Value o_74865 = c[0]; 
return (({ Value t177126 = get(o_74865, NM(433), SITE(112012)); equal(t177126, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t177118[] = {Value(({ double t177125 = ({ double t177124 = ({ double t177123 = ({ double t177121 = (1.05 * num(({ const Value t177119[] = {Value(({ Value t177120 = get(o_74865, NM(542), SITE(112005)); (num(t177120) * (1.0 - num(get(o_74865, NM(1111), SITE(112006))))); })), Value(0.2), Value(1.0)}; call(G.ease_267, undefined, t177119, uint32_t(3)); }))); (t177121 + (0.3 * num(get(o_74865, NM(433), SITE(112007))))); }); (t177123 + ({ double t177122 = (0.42 * num(get(o_74865, NM(1271), SITE(112008)))); (t177122 * (1.0 - num(get(o_74865, NM(1466), SITE(112009))))); })); }); (t177124 + (0.5 * num(get(o_74865, NM(1376), SITE(112010))))); }); (t177125 + (0.4 * num(get(o_74865, NM(1466), SITE(112011))))); }))}; call(G.clamp4_264, undefined, t177118, uint32_t(1)); }));
}
// shade 78024
Value w12224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75833 = c[0]; Value l_75834 = c[1]; Value t178768 = c[2]; if (t178768.undef()) t178768 = Value(0.45); Value al_75835 = t178768; Value t178769 = c[3]; if (t178769.undef()) t178769 = Value(0.035); Value b_75836 = t178769; 
(void)({ Value t178770 = get(self, NM(7), SITE(113429)); double t178771 = Jmax(num(b_75836), (2.0 / num(get(self, NM(152), SITE(113430))))); f2046(t178770, a2_75833, Value(0.0), l_75834, Value(t178771), listed({Value(5.0), Value(7.0), Value(9.0)}), al_75835); });
return undefined;
}
// function 78595
Value w12286(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76061 = c.fn->held_()[0]; const Value f3_76062 = c.fn->held_()[1]; const Value d_76063 = c.fn->held_()[2]; const Value w_76064 = c.fn->held_()[3];  Value p2_76069 = c[0]; 
return ({ const Value t179544[] = {p2_76069, s2_76061, f3_76062, d_76063, w_76064}; call(G.head3_2480, undefined, t179544, uint32_t(5)); });
}
// function 78907
Value w12336(const Call& c) { Globals& G = *now_; (void)c;   const Value o_76184 = c.fn->held_()[0];  Value p3_76186 = c[0]; 
return ({ const Value t179803[] = {p3_76186, o_76184}; call(G.hung_2505, undefined, t179803, uint32_t(2)); });
}
// function 78933
Value w12344(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_76214 = c.fn->held_()[0]; const Value t_76215 = c.fn->held_()[1]; const bool late3_76206 = truthy(c.fn->held_()[2]);  Value p3_76216 = c[0]; 
(void)({ const Value t179861 = p3_76216; ({ const Value t179862[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f12342(c2_76214, TX(12294), late3_76206), G.INK5_2494, Value(0.008)}; invoke(t179861, NM(124), SITE(114042), t179862, uint32_t(4)); }); });
(void)({ const Value t179863 = p3_76216; ({ const Value t179864[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f12342(TX(12295), TX(12296), late3_76206), G.INK5_2494, Value(0.008)}; invoke(t179863, NM(124), SITE(114043), t179864, uint32_t(4)); }); });
if (truthy(t_76215)) {
(void)({ const Value t179865 = p3_76216; ({ const Value t179866[] = {t_76215, Value(0.0), Value(0.1), Value(0.15), TX(12297)}; invoke(t179865, NM(174), SITE(114044), t179866, uint32_t(5)); }); });
}
return undefined;
}
// mix_ 80018
Value w12432(const Call& c) { (void)c;     Value a2_76692 = c[0]; Value b_76693 = c[1]; Value t_76694 = c[2]; 
return add(a2_76692, Value(((num(b_76693) - num(a2_76692)) * num(t_76694))));
}
// get 81215
Value w12474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_76862 = c[0]; 
double i_76863 = 0.0; bool same_76864 = !!truthy(get(self, NM(207), SITE(114725)));
for (Keys t181049(G.STEP7_2626); t181049.next();) { Value k_76866 = t181049.now();
{
Value v_76867 = element(q2_76862, k_76866);
if (equal(v_76867, ({ 0.0; undefined; }))) {
{
(i_76863 = (i_76863 + 1.0));
continue;
}
}
if (!(({ double t181051 = std::fabs((num(v_76867) - num(({ Value t181050 = get(self, NM(221), SITE(114726)); element(t181050, i_76863); })))); (t181051 * num(element(G.STEP7_2626, k_76866))); }) < 1.0)) {
{
(void)(same_76864 = false);
}
}
(i_76863 = (i_76863 + 1.0));
}
}
double s2_76865 = (std::log(Jmax(30.0, num(({ const Value t181052 = get(q2_76862, NM(730), SITE(114727)); !t181052.none() ? t181052 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_76865 - num(({ Value t181053 = get(self, NM(221), SITE(114728)); element(t181053, i_76863); })))) < 1.0)) {
(void)(same_76864 = false);
}
if ((({ Value t181055 = ({ Value t181054 = get(self, NM(221), SITE(114729)); element(t181054, (i_76863 + 1.0)); }); !equal(t181055, get(q2_76862, NM(516), SITE(114730))); }) || ({ Value t181057 = ({ Value t181056 = get(self, NM(221), SITE(114731)); element(t181056, (i_76863 + 2.0)); }); !equal(t181057, get(q2_76862, NM(683), SITE(114732))); }))) {
(void)(same_76864 = false);
}
if (same_76864) {
return get(self, NM(207), SITE(114733));
}
(void)(i_76863 = 0.0);
for (Keys t181058(G.STEP7_2626); t181058.next();) { Value k_76868 = t181058.now();
(void)({ Value t181061 = get(self, NM(221), SITE(114734)); double t181062 = ({ const double t181059 = i_76863; i_76863 = (t181059 + 1.0); t181059; }); ({ const Value t181060 = element(q2_76862, k_76868); put(t181061, Value(t181062), t181060); t181060; }); });
}
(void)({ Value t181064 = get(self, NM(221), SITE(114735)); ({ const double t181063 = s2_76865; put(t181064, Value(i_76863), Value(t181063)); t181063; }); });
(void)({ Value t181066 = get(self, NM(221), SITE(114737)); double t181067 = (i_76863 + 1.0); ({ const Value t181065 = get(q2_76862, NM(516), SITE(114736)); put(t181066, Value(t181067), t181065); t181065; }); });
(void)({ Value t181069 = get(self, NM(221), SITE(114739)); double t181070 = (i_76863 + 2.0); ({ const Value t181068 = get(q2_76862, NM(683), SITE(114738)); put(t181069, Value(t181070), t181068); t181068; }); });
(void)({ const Value t181072 = f2240(({ Obj* t181071 = object(2); copyInto(t181071, q2_76862); t181071->put(NM(1442), get(self, NM(1442), SITE(114740))); Value{t181071}; })); set(self, NM(207), t181072, SITE(114741)); t181072; });
(void)({ Value t181078 = get(self, NM(207), SITE(114744)); ({ const double t181077 = ({ const Value t181073 = self; const Value t181075 = get(t181073, NM(126), SITE(114742)); const double t181076 = (num(t181075) + 1.0); set(t181073, NM(126), Value(t181076), SITE(114743)); t181076; }); set(t181078, NM(126), Value(t181077), SITE(114745)); t181077; }); });
return get(self, NM(207), SITE(114746));
}
// begin 81273
Value w12484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_76890 = c[0]; Value sig_76891 = c[1]; 
if (!equal(d_76890, get(self, NM(473), SITE(114784)))) {
(void)({ const Value t181118 = self; invoke(t181118, NM(478), SITE(114785), nullptr, uint32_t(0)); });
}
(void)({ const Value t181119 = d_76890; set(self, NM(473), t181119, SITE(114786)); t181119; });
(void)({ const Value t181120 = sig_76891; set(self, NM(2715), t181120, SITE(114787)); t181120; });
({ const Value t181121 = self; const Value t181123 = get(t181121, NM(126), SITE(114788)); const double t181124 = (num(t181123) + 1.0); set(t181121, NM(126), Value(t181124), SITE(114789)); t181124; });
(void)({ const double t181125 = 320000.0; set(self, NM(12), Value(t181125), SITE(114790)); t181125; });
(void)({ const double t181127 = ({ const double t181126 = 0.0; set(self, NM(555), Value(t181126), SITE(114791)); t181126; }); set(self, NM(93), Value(t181127), SITE(114792)); t181127; });
if ((Jmod(num(get(self, NM(126), SITE(114793))), 40.0) == 0.0)) {
{
for (Walk t181128(get(self, NM(302), SITE(114794))); t181128.next();) { const Value t181129 = listOf(t181128.now()); Value k_76892 = element(t181129, 0.0); Value e_76893 = element(t181129, 1.0);
if (({ double t181132 = ({ Value t181130 = get(self, NM(126), SITE(114795)); (num(t181130) - num(get(e_76893, NM(3184), SITE(114796)))); }); (t181132 > (({ Value t181131 = get(self, NM(3264), SITE(114797)); less(t181131, Value((G.MOST9_2635 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t181133 = self; ({ const Value t181134[] = {k_76892, e_76893}; invoke(t181133, NM(1131), SITE(114798), t181134, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2254), SITE(114799)), NM(111), SITE(114800)), Value(4000.0), 1)) {
(void)({ const Value t181135 = get(self, NM(2254), SITE(114801)); invoke(t181135, NM(478), SITE(114802), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// cactus 82042
Value w12535(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77272 = c[0]; 
double a2_77273 = (0.3 + (0.2 * num(({ const Value t181941[] = {s2_77272, Value(1.0)}; call(G.hash_268, undefined, t181941, uint32_t(2)); })))); double b_77274 = (0.4 + (0.2 * num(({ const Value t181942[] = {s2_77272, Value(2.0)}; call(G.hash_268, undefined, t181942, uint32_t(2)); })))); double w_77275 = 0.045;
return listed({listed({Value((-w_77275)), Value(0.0)}), listed({Value((-w_77275)), Value(a2_77273)}), listed({Value((-0.2)), Value(a2_77273)}), listed({Value((-0.2)), Value((a2_77273 + 0.3))}), listed({Value((-0.13)), Value((a2_77273 + 0.3))}), listed({Value((-0.13)), Value((a2_77273 + 0.08))}), listed({Value((-w_77275)), Value((a2_77273 + 0.08))}), listed({Value((-w_77275)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_77275), Value(0.97)}), listed({Value(w_77275), Value((b_77274 + 0.08))}), listed({Value(0.14), Value((b_77274 + 0.08))}), listed({Value(0.14), Value((b_77274 + 0.24))}), listed({Value(0.21), Value((b_77274 + 0.24))}), listed({Value(0.21), Value(b_77274)}), listed({Value(w_77275), Value(b_77274)}), listed({Value(w_77275), Value(0.0)})});
}
// glacier 88459
Value w12700(const Call& c) { Globals& G = *now_; (void)c;     Value X_78278 = c[0]; Value z_78279 = c[1]; Value base11_78280 = c[2]; Value k_78281 = c[3]; Value sd_78282 = c[4]; 
double off3_78283 = Jmax(0.0, (num(z_78279) - 36.0)); Value R6_78284 = ({ const Value t184499[] = {sd_78282, add(Value(1430.0), k_78281), Value((num(X_78278) / ((num(z_78279) * 0.8) + 260.0)))}; call(G.noise_269, undefined, t184499, uint32_t(3)); }); Value q2_78285 = ({ const Value t184500[] = {sd_78282, add(Value(1440.0), k_78281), Value((num(X_78278) / ((num(z_78279) * 0.12) + 40.0)))}; call(G.noise_269, undefined, t184500, uint32_t(3)); });
if (less(z_78279, Value(620.0), 0)) {
return Value(({ Value t184503 = ({ Value t184501 = add(base11_78280, Value((off3_78283 * (0.02 + (0.05 * num(R6_78284)))))); add(t184501, Value(((1.0 + (off3_78283 * 0.012)) * num(q2_78285)))); }); (num(t184503) - (2.0 * num(({ const Value t184502[] = {Value(off3_78283), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t184502, uint32_t(3)); })))); }));
}
return ({ Value t184504 = add(base11_78280, Value((less(z_78279, Value(1200.0), 0) ? (40.0 + (46.0 * num(R6_78284))) : (96.0 + (84.0 * num(R6_78284)))))); add(t184504, Value((9.0 * num(q2_78285)))); });
}
// function 88561
Value w12722(const Call& c) { (void)c;     Value R7_78389 = c[0]; 
return ({ const Value t184725 = get(R7_78389, NM(1118), SITE(116996)); truthy(t184725) ? t184725 : Value(0.0); });
}
// species 88838
Value w12754(const Call& c) { Globals& G = *now_; (void)c;     Value r4_78498 = c[0]; Value d_78499 = c[1]; Value H7_78500 = c[2]; 
return (less(r4_78498, Value(0.5), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_78498, Value(0.74), 0) ? (less(H7_78500, add(get(G.LEVEL4_2770, NM(1638), SITE(117140)), Value(110.0)), 1) ? listed({TX(499), Value(12.0), Value(22.0)}) : listed({TX(12454), Value(11.0), Value(19.0)})) : (less(r4_78498, Value(0.84), 0) ? (less(H7_78500, add(get(G.LEVEL4_2770, NM(1638), SITE(117141)), Value(110.0)), 1) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(500), Value(10.0), Value(16.0)})) : listed({TX(24), Value(1.2), Value(3.0)}))));
}
// function 89037
Value w12766(const Call& c) { (void)c;     Value e_78514 = c[0]; 
return Value(less(get(e_78514, NM(559), SITE(117152)), Value(0.5), 1));
}
// tube5 90043
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78964 = c[0]; Value P15_78965 = c[1]; Value l_78966 = c[2]; Value col_78967 = c[3]; Value t185879 = c[4]; if (t185879.undef()) t185879 = Value(1.3); Value w_78968 = t185879; Value t185880 = c[5]; if (t185880.undef()) t185880 = Value(1.0); Value on14_78969 = t185880; 
for (Walk t185881(l_78966); t185881.next();) { Value q2_78972 = t185881.now();
(void)({ const Value t185882[] = {get(K2_78964, NM(186), SITE(117739)), ({ const Value t185883 = q2_78972; ({ const Value t185884[] = {Value(function(w12871, "", 1, {P15_78965}, 2))}; invoke(t185883, NM(16), SITE(117740), t185884, uint32_t(1)); }); })}; call(G.strung_1016, undefined, t185882, uint32_t(2)); });
}
double n3_78970 = (num(get(get(K2_78964, NM(207), SITE(117741)), NM(65), SITE(117742))) * num(on14_78969)); Value b_78971 = ({ const Value t185885[] = {Value(n3_78970), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185885, uint32_t(3)); });
if ((n3_78970 > 0.02)) {
(void)({ const Value t185886 = P15_78965; ({ const Value t185887[] = {l_78966, ({ const Value t185888 = K2_78964; ({ const Value t185889[] = {col_78967, Value((0.26 * n3_78970))}; invoke(t185888, NM(479), SITE(117743), t185889, uint32_t(2)); }); }), Value((num(w_78968) * 3.4))}; invoke(t185886, NM(210), SITE(117744), t185887, uint32_t(3)); }); });
}
(void)({ const Value t185890 = P15_78965; ({ const Value t185891[] = {l_78966, ({ const Value t185892 = K2_78964; ({ const Value t185893[] = {({ const Value t185894 = K2_78964; ({ const Value t185895[] = {({ const Value t185896 = K2_78964; ({ const Value t185897[] = {({ const Value t185898 = get(K2_78964, NM(207), SITE(117745)); ({ const Value t185899[] = {col_78967}; invoke(t185898, NM(193), SITE(117746), t185899, uint32_t(1)); }); }), get(get(K2_78964, NM(207), SITE(117747)), NM(104), SITE(117748)), Value(0.28)}; invoke(t185896, NM(480), SITE(117749), t185897, uint32_t(3)); }); }), ({ const Value t185900 = K2_78964; ({ const Value t185901[] = {col_78967, G.WHITE11_2842, Value(0.35)}; invoke(t185900, NM(480), SITE(117750), t185901, uint32_t(3)); }); }), b_78971}; invoke(t185894, NM(480), SITE(117751), t185895, uint32_t(3)); }); }), Value((1.0 - ((num(b_78971) * 0.65) * (1.0 - n3_78970))))}; invoke(t185892, NM(479), SITE(117752), t185893, uint32_t(2)); }); }), w_78968}; invoke(t185890, NM(210), SITE(117753), t185891, uint32_t(3)); }); });
return undefined;
}
// function 90920
Value w12932(const Call& c) { (void)c;     Value a2_79338 = c[0]; 
return listed({listed({a2_79338, Value(0.0)}), listed({a2_79338, Value(2.6)})});
}
// bikers 91384
Value w12991(const Call& c) { (void)c;     Value K2_79657 = c[0]; Value q2_79658 = c[1]; Value T6_79659 = c[2]; 
double n3_79660 = (2.0 + double(i32((num(({ const Value t187912 = T6_79659; ({ const Value t187913[] = {Value(1.0)}; invoke(t187912, NM(61), SITE(118989), t187913, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_79661 = 0.0;
for (; (j_79661 < n3_79660); (j_79661 = (j_79661 + 1.0))) {
(void)({ const Value t187915 = K2_79657; ({ const Value t187916[] = {made(SHAPE(521), {TX(259), ({ Value t187917 = get(q2_79658, NM(103), SITE(118990)); add(t187917, Value((j_79661 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t187920 = listed({TX(12582), TX(12583), TX(11747), TX(12584)}); element(t187920, double(i32((num(({ const Value t187918 = T6_79659; ({ const Value t187919[] = {Value((10.0 + j_79661))}; invoke(t187918, NM(61), SITE(118991), t187919, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79658, NM(522), SITE(118992)), get(get(K2_79657, NM(515), SITE(118993)), NM(42), SITE(118994))}; invoke(t187915, NM(1604), SITE(118995), t187916, uint32_t(3)); }); });
} }
{ double j_79662 = 0.0;
for (; (j_79662 < Jmin(3.0, n3_79660)); (j_79662 = (j_79662 + 1.0))) {
(void)({ const Value t187922 = K2_79657; ({ const Value t187923[] = {Value(({ double t187924 = (num(get(q2_79658, NM(103), SITE(118996))) - 1.4); (t187924 + (j_79662 * 2.9)); })), Value((num(get(q2_79658, NM(522), SITE(118997))) - 0.6)), ({ Obj* t187925 = object(7); copyInto(t187925, ({ const Value t187926 = K2_79657; ({ const Value t187927[] = {({ Value t187928 = get(q2_79658, NM(532), SITE(118998)); add(t187928, Value(j_79662)); })}; invoke(t187926, NM(578), SITE(118999), t187927, uint32_t(1)); }); })); t187925->put(NM(588), TX(11768)); t187925->put(NM(258), TX(12585)); t187925->put(NM(283), (truthy(double(i32(j_79662) & i32(1.0))) ? TX(12586) : TX(12472))); t187925->put(NM(361), ({ Value t187929 = listed({TX(509), TX(636), TX(509)}); element(t187929, j_79662); })); t187925->put(NM(84), ((j_79662 == 2.0) ? TX(1078) : ({ 0.0; undefined; }))); t187925->put(NM(370), Value((truthy(double(i32(j_79662) & i32(1.0))) ? (-1.0) : 1.0))); Value{t187925}; })}; invoke(t187922, NM(579), SITE(119000), t187923, uint32_t(3)); }); });
} }
return undefined;
}
// function 91878
Value w13044(const Call& c) { (void)c;   const Value K2_79953 = c.fn->held_()[0]; const Value k_79954 = c.fn->held_()[1];  Value X_79955 = c[0]; 
return ({ const Value t188604 = get(K2_79953, NM(515), SITE(119401)); ({ const Value t188605[] = {X_79955, Value(function(w13045, "", 1, {k_79954}, 2))}; invoke(t188604, NM(267), SITE(119402), t188605, uint32_t(2)); }); });
}
// chair 95246
Value w13301(const Call& c) { (void)c;     Value K2_81231 = c[0]; Value X_81232 = c[1]; Value z_81233 = c[2]; Value d_81234 = c[3]; Value t191734 = c[4]; if (t191734.undef()) t191734 = Value(0.0); Value i_81235 = t191734; 
const Value t191735 = K2_81231; needObject(t191735); Value c2_81236 = get(t191735, NM(186), SITE(121240)); double m3_81237 = ({ Value t191736 = get(K2_81231, NM(116), SITE(121241)); (num(t191736) / num(add(z_81233, get(K2_81231, NM(517), SITE(121242))))); }); Value x_81238 = ({ const Value t191737 = K2_81231; ({ const Value t191738[] = {X_81232, z_81233}; invoke(t191737, NM(523), SITE(121243), t191738, uint32_t(2)); }); }); Value y_81239 = (less(z_81233, Value(52.0), 0) ? ({ const Value t191739 = K2_81231; ({ const Value t191740[] = {({ const Value t191741 = get(K2_81231, NM(515), SITE(121244)); ({ const Value t191742[] = {X_81232}; invoke(t191741, NM(42), SITE(121245), t191742, uint32_t(1)); }); }), z_81233}; invoke(t191739, NM(524), SITE(121246), t191740, uint32_t(2)); }); }) : add(({ const Value t191743 = K2_81231; ({ const Value t191744[] = {({ const Value t191745 = get(K2_81231, NM(104), SITE(121247)); ({ const Value t191746[] = {X_81232, z_81233}; invoke(t191745, NM(81), SITE(121248), t191746, uint32_t(2)); }); }), z_81233}; invoke(t191743, NM(524), SITE(121249), t191744, uint32_t(2)); }); }), Value(1.0))); Value q2_81240 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_81235))) & i32(3.0)));
(void)({ const Value t191747 = c2_81236; invoke(t191747, NM(35), SITE(121250), nullptr, uint32_t(0)); });
(void)({ const Value t191748 = TX(225); set(c2_81236, NM(325), t191748, SITE(121251)); t191748; });
(void)({ Value t191749 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f13302(t191749, Jmax(0.7, (0.035 * m3_81237)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_81236, x_81238, d_81234, m3_81237, y_81239, K2_81231); });
(void)({ Value t191750 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f13302(t191750, Jmax(0.7, (0.035 * m3_81237)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_81236, x_81238, d_81234, m3_81237, y_81239, K2_81231); });
(void)f13302(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_81237)), q2_81240, c2_81236, x_81238, d_81234, m3_81237, y_81239, K2_81231);
(void)({ const Value t191751 = c2_81236; invoke(t191751, NM(40), SITE(121252), nullptr, uint32_t(0)); });
return undefined;
}
// shore3 95262
Value w13305(const Call& c) { (void)c;     Value K2_81250 = c[0]; Value X_81251 = c[1]; Value T6_81252 = c[2]; Value P15_81253 = c[3]; 
Value R6_81254 = ({ const Value t191769 = get(({ Value t191767 = get(K2_81250, NM(619), SITE(121262)); element(t191767, get(K2_81250, NM(620), SITE(121263))); }), NM(676), SITE(121264)); truthy(t191769) ? t191769 : get(({ Value t191768 = get(K2_81250, NM(619), SITE(121265)); element(t191768, get(K2_81250, NM(622), SITE(121266))); }), NM(676), SITE(121267)); });
double low9_81255 = 1000000000.0;
if (truthy(R6_81254)) {
{ double z_81256 = 40.0;
for (; (z_81256 < 260.0); (void)(z_81256 = (z_81256 + 6.0))) {
{
Value h4_81257 = ({ const Value t191771 = get(K2_81250, NM(104), SITE(121268)); ({ const Value t191772[] = {X_81251, Value(z_81256)}; invoke(t191771, NM(81), SITE(121269), t191772, uint32_t(2)); }); });
if (less(h4_81257, get(R6_81254, NM(677), SITE(121270)), 1)) {
(void)(low9_81255 = ({ double t191775 = low9_81255; Jmin(t191775, num(({ const Value t191773 = K2_81250; ({ const Value t191774[] = {h4_81257, Value(z_81256)}; invoke(t191773, NM(524), SITE(121271), t191774, uint32_t(2)); }); }))); }));
} else {
if (({ Value t191778 = ({ const Value t191776 = K2_81250; ({ const Value t191777[] = {get(R6_81254, NM(677), SITE(121272)), Value(z_81256)}; invoke(t191776, NM(524), SITE(121273), t191777, uint32_t(2)); }); }); less(t191778, Value((low9_81255 - 5.0)), 0); })) {
return listed({Value(({ double t191782 = ({ Value t191781 = ({ const Value t191779 = K2_81250; ({ const Value t191780[] = {X_81251, Value(z_81256)}; invoke(t191779, NM(523), SITE(121274), t191780, uint32_t(2)); }); }); (num(t191781) - num(get(T6_81252, NM(7), SITE(121275)))); }); (t191782 / num(get(T6_81252, NM(302), SITE(121276)))); })), Value(({ double t191786 = ({ Value t191785 = get(T6_81252, NM(8), SITE(121277)); (num(t191785) - num(({ const Value t191783 = K2_81250; ({ const Value t191784[] = {get(R6_81254, NM(677), SITE(121278)), Value(z_81256)}; invoke(t191783, NM(524), SITE(121279), t191784, uint32_t(2)); }); }))); }); (t191786 / num(get(T6_81252, NM(302), SITE(121280)))); }))});
}
}
}
} }
}
return null;
}
// showgirls 95643
Value w13358(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81540 = c[0]; Value q2_81541 = c[1]; Value T6_81542 = c[2]; 
if (less(get(get(K2_81540, NM(504), SITE(121685)), NM(542), SITE(121686)), Value(0.3), 1)) {
return undefined;
}
Value P15_81543 = f419(K2_81540, T6_81542, undefined); Value c2_81544 = ({ Value t192364 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t192364, Jmod(std::fabs(num(get(q2_81541, NM(532), SITE(121687)))), 3.0)); }); double sw_81545 = (0.1 * std::sin((num(get(K2_81540, NM(507), SITE(121688))) * 2.0)));
for (Walk t192365(listed({Value((-1.0)), Value(1.0)})); t192365.next();) { Value a2_81546 = t192365.now();
{
{ double e_81547 = 0.0;
for (; (e_81547 < 7.0); (e_81547 = (e_81547 + 1.0))) {
{
double u_81548 = ((-1.3) + ((e_81547 * 2.6) / 6.0));
(void)({ const Value t192367 = P15_81543; ({ const Value t192368[] = {listed({listed({listed({a2_81546, Value(1.4)}), listed({add(a2_81546, Value((std::sin(u_81548) * 0.62))), Value((1.45 + (std::cos(u_81548) * 0.72)))}), listed({add(a2_81546, Value((std::sin(u_81548) * (0.95 + (sw_81545 * 0.3))))), Value((1.35 + (std::cos(u_81548) * 1.1)))})})}), c2_81544, Value(Jmax(2.0, (0.22 * num(get(T6_81542, NM(302), SITE(121689))))))}; invoke(t192367, NM(210), SITE(121690), t192368, uint32_t(3)); }); });
}
} }
(void)({ const Value t192369 = K2_81540; ({ const Value t192370[] = {add(get(q2_81541, NM(103), SITE(121691)), a2_81546), get(q2_81541, NM(522), SITE(121692)), ({ Obj* t192371 = object(5); copyInto(t192371, ({ const Value t192372 = K2_81540; ({ const Value t192373[] = {add(get(q2_81541, NM(532), SITE(121693)), a2_81546)}; invoke(t192372, NM(578), SITE(121694), t192373, uint32_t(1)); }); })); t192371->put(NM(588), ({ const Value t192374 = K2_81540; ({ const Value t192375[] = {c2_81544}; invoke(t192374, NM(479), SITE(121695), t192375, uint32_t(1)); }); })); t192371->put(NM(258), TX(12897)); t192371->put(NM(361), ((std::sin(num(add(Value((num(get(K2_81540, NM(507), SITE(121696))) * 0.6)), a2_81546))) > 0.3) ? TX(1417) : TX(509))); t192371->put(NM(370), Value((-num(a2_81546)))); Value{t192371}; })}; invoke(t192369, NM(579), SITE(121697), t192370, uint32_t(3)); }); });
(void)({ const Value t192376 = P15_81543; ({ const Value t192377[] = {listed({listed({listed({a2_81546, Value(1.86)}), listed({Value((num(a2_81546) - 0.1)), Value(2.4)})}), listed({listed({a2_81546, Value(1.86)}), listed({add(a2_81546, Value(0.12)), Value(2.42)})}), listed({listed({a2_81546, Value(1.86)}), listed({add(a2_81546, Value(0.02)), Value(2.5)})})}), c2_81544, Value(Jmax(1.6, (0.1 * num(get(T6_81542, NM(302), SITE(121698))))))}; invoke(t192376, NM(210), SITE(121699), t192377, uint32_t(3)); }); });
}
}
(void)({ const Value t192378[] = {K2_81540, q2_81541, Value(4.0), made(SHAPE(299), {TX(1079), Value((-1.0))}), Value(3.0)}; call(G.one7_3028, undefined, t192378, uint32_t(5)); });
(void)({ const Value t192379[] = {K2_81540, q2_81541, Value(0.0), made(SHAPE(1574), {Value(1.0), TX(1417)}), Value(4.0)}; call(G.one7_3028, undefined, t192379, uint32_t(5)); });
return undefined;
}
// rvbreak 96447
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82039 = c[0]; Value q2_82040 = c[1]; Value T6_82041 = c[2]; 
Value P15_82042 = f419(K2_82039, T6_82041, undefined);
(void)({ const Value t193663 = T6_82041; ({ const Value t193664[] = {get(T6_82041, NM(7), SITE(122485)), get(T6_82041, NM(8), SITE(122486)), Value(5.4)}; invoke(t193663, NM(239), SITE(122487), t193664, uint32_t(3)); }); });
(void)({ const Value t193665 = P15_82042; ({ const Value t193666[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t193665, NM(487), SITE(122488), t193666, uint32_t(2)); }); });
(void)({ const Value t193667 = P15_82042; ({ const Value t193668[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t193669 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t193669, Jmod(std::fabs(num(get(q2_82040, NM(532), SITE(122489)))), 3.0)); }), Value(false)}; invoke(t193667, NM(487), SITE(122490), t193668, uint32_t(3)); }); });
(void)({ const Value t193670 = P15_82042; ({ const Value t193671[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_82040, NM(532), SITE(122491)), made(SHAPE(514), {Value(1.0)})}; invoke(t193670, NM(495), SITE(122492), t193671, uint32_t(10)); }); });
(void)({ const Value t193672 = P15_82042; ({ const Value t193673[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t193672, NM(487), SITE(122493), t193673, uint32_t(2)); }); });
for (Walk t193674(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t193674.next();) { Value a2_82043 = t193674.now();
{
(void)({ const Value t193675 = P15_82042; ({ const Value t193676[] = {a2_82043, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t193675, NM(349), SITE(122494), t193676, uint32_t(4)); }); });
(void)({ const Value t193677 = P15_82042; ({ const Value t193678[] = {a2_82043, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t193677, NM(349), SITE(122495), t193678, uint32_t(4)); }); });
}
}
(void)({ const Value t193679 = P15_82042; ({ const Value t193680[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t193679, NM(487), SITE(122496), t193680, uint32_t(2)); }); });
if (less(get(get(K2_82039, NM(504), SITE(122497)), NM(542), SITE(122498)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t193681[] = {K2_82039, q2_82040, Value((-3.6)), made(SHAPE(124), {TX(1324), Value(1.0)})}; call(G.one7_3028, undefined, t193681, uint32_t(4)); });
(void)({ const Value t193682[] = {K2_82039, q2_82040, Value((-1.6)), made(SHAPE(1908), {TX(1324), Value((-1.0)), TX(1078)}), Value(1.0)}; call(G.one7_3028, undefined, t193682, uint32_t(5)); });
(void)({ const Value t193683 = K2_82039; ({ const Value t193684[] = {TX(970), add(get(q2_82040, NM(103), SITE(122499)), Value(0.6)), Value((num(get(q2_82040, NM(522), SITE(122500))) - 0.5)), made(SHAPE(2012), {Value((-1.0)), Value(0.6), TX(514), Value((num(get(K2_82039, NM(507), SITE(122501))) * 8.0))})}; invoke(t193683, NM(1161), SITE(122502), t193684, uint32_t(4)); }); });
return undefined;
}
// karoobush 97989
Value w13568(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82770 = c[0]; 
Value L5_82771 = Value(array()); Value W9_82772 = Value(array()); double n3_82773 = 5.0;
{ double i_82774 = 0.0;
for (; (i_82774 < n3_82773); (i_82774 = (i_82774 + 1.0))) {
{
double u_82775 = ((((i_82774 + 0.5) / n3_82773) * 2.0) - 1.0);
(void)({ const Value t195210 = W9_82772; ({ const Value t195211[] = {({ const Value t195212[] = {Value(0.0), Value(0.0), Value((u_82775 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_3079, undefined, t195212, uint32_t(6)); })}; invoke(t195210, NM(2), SITE(123336), t195211, uint32_t(1)); }); });
(void)({ const Value t195213 = L5_82771; ({ const Value t195214[] = {({ const Value t195215[] = {Value(({ double t195216 = (num(s2_82770) * 5.0); (t195216 + i_82774); })), Value((u_82775 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_82775 * u_82775)))) + (0.1 * num(({ const Value t195217[] = {s2_82770, Value(i_82774)}; call(G.hash_268, undefined, t195217, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t195218[] = {s2_82770, Value(i_82774), Value(2.0)}; call(G.hash_268, undefined, t195218, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t195219[] = {s2_82770, Value(i_82774), Value(3.0)}; call(G.hash_268, undefined, t195219, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_3080, undefined, t195215, uint32_t(7)); })}; invoke(t195213, NM(2), SITE(123337), t195214, uint32_t(1)); }); });
}
} }
return ({ const Value t195220[] = {({ const Value t195221[] = {L5_82771, W9_82772}; call(G.many2_3078, undefined, t195221, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far4_3082, undefined, t195220, uint32_t(2)); });
}
// protea 98024
Value w13574(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82807 = c[0]; 
Value L5_82808 = Value(array()); Value W9_82809 = Value(array());
{ double i_82810 = 0.0;
for (; (i_82810 < 6.0); (i_82810 = (i_82810 + 1.0))) {
{
double a2_82811 = ((-1.0) + ((2.0 * i_82810) / 5.0)); double x_82812 = (std::sin(a2_82811) * 0.5); double y_82813 = (0.4 + ((std::cos(a2_82811) * 0.34) * (0.8 + (0.4 * num(({ const Value t195244[] = {s2_82807, Value(i_82810)}; call(G.hash_268, undefined, t195244, uint32_t(2)); }))))));
(void)({ const Value t195245 = L5_82808; ({ const Value t195246[] = {({ const Value t195247[] = {Value(({ double t195248 = (num(s2_82807) * 5.0); (t195248 + i_82810); })), Value(x_82812), Value(y_82813), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_3080, undefined, t195247, uint32_t(7)); })}; invoke(t195245, NM(2), SITE(123344), t195246, uint32_t(1)); }); });
if (less(({ const Value t195249[] = {s2_82807, Value(i_82810), Value(7.0)}; call(G.hash_268, undefined, t195249, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t195250 = W9_82809; ({ const Value t195251[] = {listed({listed({Value((x_82812 - 0.05)), Value((y_82813 + 0.14))}), listed({Value((x_82812 - 0.07)), Value((y_82813 + 0.25))}), listed({Value(x_82812), Value((y_82813 + 0.3))}), listed({Value((x_82812 + 0.07)), Value((y_82813 + 0.25))}), listed({Value((x_82812 + 0.05)), Value((y_82813 + 0.14))})})}; invoke(t195250, NM(2), SITE(123345), t195251, uint32_t(1)); }); });
}
}
} }
return ({ const Value t195252[] = {L5_82808, W9_82809}; call(G.many2_3078, undefined, t195252, uint32_t(2)); });
}
// jackal 98466
Value w13653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83056 = c[0]; Value q2_83057 = c[1]; Value T6_83058 = c[2]; 
(void)f3006(K2_83056, q2_83057, T6_83058, TX(13035), ({ const Value t195629[] = {T6_83058, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3122, undefined, t195629, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// dam 98974
Value w13727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83424 = c[0]; Value P15_83425 = c[1]; Value mat5_83426 = c[2]; Value x_83427 = c[3]; Value w_83428 = c[4]; 
(void)({ const Value t196699 = P15_83425; ({ const Value t196700[] = {x_83427, Value(0.0), w_83428, Value(1.3), ({ const Value t196701[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_83426, undefined, t196701, uint32_t(1)); })}; invoke(t196699, NM(488), SITE(124221), t196700, uint32_t(5)); }); });
if (less(get(P15_83425, NM(302), SITE(124222)), Value(3.0), 1)) {
(void)({ const Value t196702 = P15_83425; ({ const Value t196703[] = {listed({listed({listed({x_83427, Value(0.65)}), listed({add(x_83427, w_83428), Value(0.65)})})}), ({ const Value t196704 = K2_83424; ({ const Value t196705[] = {G.BLACK10_3111, Value(0.2)}; invoke(t196704, NM(479), SITE(124223), t196705, uint32_t(2)); }); }), Value(0.7)}; invoke(t196702, NM(210), SITE(124224), t196703, uint32_t(3)); }); });
}
(void)({ const Value t196706 = get(K2_83424, NM(186), SITE(124225)); invoke(t196706, NM(119), SITE(124226), nullptr, uint32_t(0)); });
(void)({ const Value t196707 = get(K2_83424, NM(186), SITE(124227)); ({ const Value t196708[] = {({ const Value t196709 = P15_83425; ({ const Value t196710[] = {add(x_83427, Value((num(w_83428) / 2.0)))}; invoke(t196709, NM(481), SITE(124228), t196710, uint32_t(1)); }); }), ({ const Value t196711 = P15_83425; ({ const Value t196712[] = {Value(1.3)}; invoke(t196711, NM(485), SITE(124229), t196712, uint32_t(1)); }); }), Value(({ double t196713 = (num(w_83428) / 2.0); (t196713 * num(get(P15_83425, NM(302), SITE(124230)))); })), Value(Jmax(1.0, (0.16 * num(get(P15_83425, NM(302), SITE(124231)))))), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t196707, NM(324), SITE(124232), t196708, uint32_t(7)); }); });
(void)({ Value t196719 = get(K2_83424, NM(186), SITE(124239)); ({ const Value t196718 = ({ const Value t196714 = K2_83424; ({ const Value t196715[] = {({ const Value t196716 = K2_83424; ({ const Value t196717[] = {get(get(K2_83424, NM(207), SITE(124233)), NM(506), SITE(124234)), get(get(K2_83424, NM(207), SITE(124235)), NM(13), SITE(124236)), Value(0.4)}; invoke(t196716, NM(480), SITE(124237), t196717, uint32_t(3)); }); })}; invoke(t196714, NM(479), SITE(124238), t196715, uint32_t(1)); }); }); set(t196719, NM(27), t196718, SITE(124240)); t196718; }); });
(void)({ const Value t196720 = get(K2_83424, NM(186), SITE(124241)); invoke(t196720, NM(204), SITE(124242), nullptr, uint32_t(0)); });
(void)({ const Value t196721 = get(K2_83424, NM(186), SITE(124243)); invoke(t196721, NM(291), SITE(124244), nullptr, uint32_t(0)); });
return undefined;
}
// function 99259
Value w13763(const Call& c) { (void)c;   const double x_83622 = num(c.fn->held_()[0]); const double R6_83623 = num(c.fn->held_()[1]);  Value q2_83627 = c[0]; 
return Value(less(element(q2_83627, 0.0), Value((x_83622 + (R6_83623 * 0.3))), 1));
}
// function 99290
Value w13768(const Call& c) { (void)c;   const Value K2_83637 = c.fn->held_()[0]; const Value i_83638 = c.fn->held_()[1];   
{ double j_83645 = 0.0;
for (; (j_83645 < 5.0); (j_83645 = (j_83645 + 1.0))) {
(void)({ const Value t197421 = K2_83637; ({ const Value t197422[] = {({ Value t197423 = add(get(i_83638, NM(103), SITE(124711)), Value(10.0)); add(t197423, Value((j_83645 * 1.3))); }), Value((num(get(i_83638, NM(522), SITE(124712))) - 1.0)), ({ Obj* t197424 = object(4); copyInto(t197424, ({ const Value t197425 = K2_83637; ({ const Value t197426[] = {Value(Jmod(num(({ Value t197427 = get(i_83638, NM(516), SITE(124713)); add(t197427, Value(j_83645)); })), 67.0))}; invoke(t197425, NM(578), SITE(124714), t197426, uint32_t(1)); }); })); t197424->put(NM(588), ({ Value t197428 = listed({TX(12930), TX(13085), TX(12930), TX(13086), TX(1164)}); element(t197428, j_83645); })); t197424->put(NM(152), Value(((j_83645 == 2.0) ? 0.7 : 1.0))); t197424->put(NM(370), Value((truthy(double(i32(j_83645) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197424}; })}; invoke(t197421, NM(579), SITE(124715), t197422, uint32_t(3)); }); });
} }
return undefined;
}
// function 100227
Value w13831(const Call& c) { (void)c;   const Value K2_84014 = c.fn->held_()[0]; const Value X_84033 = c.fn->held_()[1]; const Value z_84034 = c.fn->held_()[2]; const Value o_84035 = c.fn->held_()[3];   
return ({ const Value t198675 = K2_84014; ({ const Value t198676[] = {X_84033, z_84034, o_84035}; invoke(t198675, NM(579), SITE(125572), t198676, uint32_t(3)); }); });
}
// palm 101273
Value w13975(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200013[] = {Value(8.0), ({ const Value t200014[] = {G.palm4_3213}; call(G.mid3_3228, undefined, t200014, uint32_t(1)); })}; call(G.set7_3205, undefined, t200013, uint32_t(2)); });
}
// function 102344
Value w14034(const Call& c) { (void)c;   Box* j_84976 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84979 = c[0]; 
return Value(function(w14035, "", 2, {q2_84979, Value(reinterpret_cast<uint64_t>(j_84976), 0)}, 2));
}
// function 102893
Value w14076(const Call& c) { (void)c;   const Value K2_85379 = c.fn->held_()[0]; const Value q2_85380 = c.fn->held_()[1];  Value X_85388 = c[0]; 
return ({ const Value t202278 = get(K2_85379, NM(104), SITE(127726)); ({ const Value t202279[] = {X_85388, get(q2_85380, NM(522), SITE(127727))}; invoke(t202278, NM(81), SITE(127728), t202279, uint32_t(2)); }); });
}
// glow 103035
Value w14087(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85496 = c[0]; Value q2_85497 = c[1]; Value T6_85498 = c[2]; 
const Value t202573 = K2_85496; needObject(t202573); Value c2_85499 = get(t202573, NM(186), SITE(127936)); Value css12_85500 = get(t202573, NM(479), SITE(127937)); Value L5_85501 = get(t202573, NM(207), SITE(127938)); Value time_85502 = get(t202573, NM(507), SITE(127939));
if (less(get(get(K2_85496, NM(504), SITE(127940)), NM(542), SITE(127941)), Value(0.3), 1)) {
return undefined;
}
{ double j_85503 = 0.0;
for (; (j_85503 < 26.0); (j_85503 = (j_85503 + 1.0))) {
{
double p_85504 = Jpow(Jmax(0.0, std::sin(({ double t202578 = ({ double t202575 = (num(time_85502) * 1.9); (t202575 + (truthy(Jmod(j_85503, 5.0)) ? 0.0 : 1.6)); }); (t202578 + (0.3 * num(({ const Value t202576 = T6_85498; ({ const Value t202577[] = {Value((60.0 + j_85503))}; invoke(t202576, NM(61), SITE(127942), t202577, uint32_t(1)); }); })))); }))), 3.0);
if ((p_85504 < 0.05)) {
continue;
}
const Value t202586 = listOf(({ const Value t202579 = T6_85498; ({ const Value t202580[] = {({ Value t202585 = ({ Value t202583 = get(q2_85497, NM(103), SITE(127943)); add(t202583, Value(((num(({ const Value t202581 = T6_85498; ({ const Value t202582[] = {Value((3.0 + j_85503))}; invoke(t202581, NM(61), SITE(127944), t202582, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t202585, Value((0.8 * std::sin(({ double t202584 = (num(time_85502) * 0.3); (t202584 + j_85503); }))))); })}; invoke(t202579, NM(81), SITE(127945), t202580, uint32_t(1)); }); })); Value x_85505 = element(t202586, 0.0); Value y_85506 = element(t202586, 1.0); double h4_85507 = ({ double t202591 = ({ double t202589 = (0.6 + (5.5 * num(({ const Value t202587 = T6_85498; ({ const Value t202588[] = {Value((30.0 + j_85503))}; invoke(t202587, NM(61), SITE(127946), t202588, uint32_t(1)); }); })))); (t202589 * num(get(T6_85498, NM(302), SITE(127947)))); }); (t202591 + (std::sin(({ double t202590 = (num(time_85502) * 0.5); (t202590 + (j_85503 * 2.0)); })) * 2.0)); });
(void)({ const Value t202593 = ({ const Value t202592[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_85504) * num(get(L5_85501, NM(65), SITE(127948)))))}; call(css12_85500, undefined, t202592, uint32_t(2)); }); set(c2_85499, NM(27), t202593, SITE(127949)); t202593; });
(void)({ const Value t202594 = c2_85499; invoke(t202594, NM(119), SITE(127950), nullptr, uint32_t(0)); });
(void)({ const Value t202595 = c2_85499; ({ const Value t202596[] = {x_85505, Value((num(y_85506) - h4_85507)), Value(2.8), Value(0.0), Value(G.TAU41_3187)}; invoke(t202595, NM(275), SITE(127951), t202596, uint32_t(5)); }); });
(void)({ const Value t202597 = c2_85499; invoke(t202597, NM(204), SITE(127952), nullptr, uint32_t(0)); });
(void)({ const Value t202599 = ({ const Value t202598[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_85504) * num(get(L5_85501, NM(65), SITE(127953)))))}; call(css12_85500, undefined, t202598, uint32_t(2)); }); set(c2_85499, NM(27), t202599, SITE(127954)); t202599; });
(void)({ const Value t202600 = c2_85499; ({ const Value t202601[] = {Value((num(x_85505) - 0.7)), Value(((num(y_85506) - h4_85507) - 0.7)), Value(1.4), Value(1.4)}; invoke(t202600, NM(46), SITE(127955), t202601, uint32_t(4)); }); });
}
} }
return undefined;
}
// basketwomen 103140
Value w14096(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85581 = c[0]; Value q2_85582 = c[1]; Value T6_85583 = c[2]; 
bool java_85584 = equal(({ const Value t202781[] = {get(K2_85581, NM(515), SITE(128108)), get(q2_85582, NM(103), SITE(128109))}; call(G.peopleAt_1189, undefined, t202781, uint32_t(2)); }), TX(1298)); double n3_85585 = (2.0 + double(i32((num(({ const Value t202782 = T6_85583; ({ const Value t202783[] = {Value(1.0)}; invoke(t202782, NM(61), SITE(128110), t202783, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_85586 = (less(({ const Value t202784 = T6_85583; ({ const Value t202785[] = {Value(2.0)}; invoke(t202784, NM(61), SITE(128111), t202785, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85587 = (Jmod(num(({ Value t202788 = get(K2_85581, NM(507), SITE(128112)); add(t202788, Value((num(({ const Value t202786 = T6_85583; ({ const Value t202787[] = {Value(3.0)}; invoke(t202786, NM(61), SITE(128113), t202787, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_85588 = 0.0;
for (; (j_85588 < n3_85585); (j_85588 = (j_85588 + 1.0))) {
{
Value X_85589 = ({ Value t202790 = get(q2_85582, NM(103), SITE(128114)); add(t202790, Value((dir_85586 * (u_85587 - (j_85588 * 1.7))))); }); double k_85590 = ((j_85588 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t202791 = K2_85581; ({ const Value t202792[] = {X_85589, get(q2_85582, NM(522), SITE(128115)), ({ Obj* t202793 = object(6); copyInto(t202793, ({ const Value t202794 = K2_85581; ({ const Value t202795[] = {({ Value t202796 = get(q2_85582, NM(532), SITE(128116)); add(t202796, Value(j_85588)); })}; invoke(t202794, NM(578), SITE(128117), t202795, uint32_t(1)); }); })); t202793->put(NM(588), ({ Value t202797 = (java_85584 ? listed({TX(13160), TX(13161), TX(13162)}) : listed({TX(13163), TX(13164), TX(13165)})); element(t202797, Jmod(j_85588, 3.0)); })); t202793->put(NM(258), TX(13166)); t202793->put(NM(784), Value(((u_85587 * 4.0) + j_85588))); t202793->put(NM(370), Value(dir_85586)); t202793->put(NM(152), Value(k_85590)); Value{t202793}; })}; invoke(t202791, NM(579), SITE(128118), t202792, uint32_t(3)); }); });
const Value t202799 = listOf(({ const Value t202798[] = {K2_85581, X_85589, get(q2_85582, NM(522), SITE(128119))}; call(G.foot4_3249, undefined, t202798, uint32_t(3)); })); Value x_85591 = element(t202799, 0.0); Value y_85592 = element(t202799, 1.0); Value m3_85593 = element(t202799, 2.0); Value P15_85594 = ({ const Value t202800[] = {K2_85581, x_85591, y_85592, Value((num(m3_85593) * k_85590)), get(T6_85583, NM(190), SITE(128120)), Value(dir_85586)}; call(G.pen5_3198, undefined, t202800, uint32_t(6)); }); Value f3_85595 = get(T6_85583, NM(204), SITE(128121));
if (less(m3_85593, Value(3.0), 0)) {
continue;
}
(void)({ const Value t202801 = P15_85594; ({ const Value t202802[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t202803[] = {(java_85584 ? listed({Value(104.0), Value(70.0), Value(46.0)}) : listed({Value(44.0), Value(54.0), Value(88.0)}))}; call(f3_85595, undefined, t202803, uint32_t(1)); })}; invoke(t202801, NM(487), SITE(128122), t202802, uint32_t(2)); }); });
if (!java_85584) {
(void)({ const Value t202804 = P15_85594; ({ const Value t202805[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t202806[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_85595, undefined, t202806, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_85593))))}; invoke(t202804, NM(210), SITE(128123), t202805, uint32_t(3)); }); });
}
(void)({ const Value t202807 = P15_85594; ({ const Value t202808[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t202809[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_85595, undefined, t202809, uint32_t(1)); })}; invoke(t202807, NM(487), SITE(128124), t202808, uint32_t(2)); }); });
(void)({ const Value t202810 = P15_85594; ({ const Value t202811[] = {({ const Value t202812[] = {({ Value t202813 = get(q2_85582, NM(532), SITE(128125)); add(t202813, Value(j_85588)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t202812, uint32_t(7)); }), ({ const Value t202814[] = {(truthy(double(i32(j_85588) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_85595, undefined, t202814, uint32_t(1)); })}; invoke(t202810, NM(487), SITE(128126), t202811, uint32_t(2)); }); });
(void)({ const Value t202815 = P15_85594; ({ const Value t202816[] = {(java_85584 ? listed({listed({Value((-0.17)), Value(1.4)}), listed({Value((-0.17)), Value(1.76)}), listed({Value((-0.06)), Value(1.88)}), listed({Value(0.1), Value(1.86)}), listed({Value(0.15), Value(1.74)}), listed({Value(0.02), Value(1.72)}), listed({Value(0.02), Value(1.42)})}) : listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})})), ({ const Value t202817[] = {(java_85584 ? ({ Value t202818 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(150.0), Value(92.0), Value(88.0)}), listed({Value(112.0), Value(132.0), Value(140.0)})}); element(t202818, Jmod(j_85588, 3.0)); }) : listed({Value(190.0), Value(66.0), Value(78.0)}))}; call(f3_85595, undefined, t202817, uint32_t(1)); })}; invoke(t202815, NM(487), SITE(128127), t202816, uint32_t(2)); }); });
}
} }
return undefined;
}
// win3 104536
Value f14161(double a2_86010, double b_86011, double w_86012, double h5_86013, Value k_86014, Value P15_86002, Value K2_85999, Value sh4_86007, Value pale2_86005) { Globals& G = *now_; 
(void)({ const Value t204039 = P15_86002; ({ const Value t204040[] = {listed({listed({Value((a2_86010 - w_86012)), Value(b_86011)}), listed({Value((a2_86010 - w_86012)), Value(((b_86011 + h5_86013) - w_86012))}), listed({Value((a2_86010 - w_86012)), Value((b_86011 + h5_86013)), Value(a2_86010), Value((b_86011 + h5_86013))}), listed({Value((a2_86010 + w_86012)), Value((b_86011 + h5_86013)), Value((a2_86010 + w_86012)), Value(((b_86011 + h5_86013) - w_86012))}), listed({Value((a2_86010 + w_86012)), Value(b_86011)})}), (less(k_86014, Value(0.7), 0) ? ({ const Value t204041[] = {K2_85999, k_86014}; call(G.pane7_3197, undefined, t204041, uint32_t(2)); }) : sh4_86007)}; invoke(t204039, NM(722), SITE(128885), t204040, uint32_t(2)); }); });
(void)({ const Value t204042 = P15_86002; ({ const Value t204043[] = {listed({listed({listed({Value(a2_86010), Value(b_86011)}), listed({Value(a2_86010), Value((b_86011 + h5_86013))})}), listed({listed({Value((a2_86010 - w_86012)), Value((b_86011 + (h5_86013 * 0.5)))}), listed({Value((a2_86010 + w_86012)), Value((b_86011 + (h5_86013 * 0.5)))})})}), pale2_86005, Value(0.8)}; invoke(t204042, NM(210), SITE(128886), t204043, uint32_t(3)); }); });
return undefined;
}
// teafactory 104660
Value w14173(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86102 = c[0]; Value i_86103 = c[1]; Value T6_86104 = c[2]; 
const Value t204313 = T6_86104; needObject(t204313); Value r4_86105 = get(t204313, NM(61), SITE(129020)); Value P15_86106 = ({ const Value t204314[] = {K2_86102, T6_86104}; call(G.P0_3278, undefined, t204314, uint32_t(2)); }); Value wall6_86107 = ({ const Value t204315 = T6_86104; ({ const Value t204316[] = {({ Value t204318 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t204318, double(i32((num(({ const Value t204317[] = {Value(1.0)}; call(r4_86105, undefined, t204317, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t204315, NM(484), SITE(129021), t204316, uint32_t(1)); }); }); Value rim4_86108 = ({ const Value t204319 = T6_86104; ({ const Value t204320[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t204319, NM(484), SITE(129022), t204320, uint32_t(1)); }); }); const Value t204321 = K2_86102; needObject(t204321); Value L5_86109 = get(t204321, NM(207), SITE(129023));
(void)({ const Value t204322 = P15_86106; ({ const Value t204323[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall6_86107}; invoke(t204322, NM(488), SITE(129024), t204323, uint32_t(5)); }); });
{ double y_86110 = 0.0;
for (; (y_86110 < 4.0); (y_86110 = (y_86110 + 1.0))) {
{
(void)({ const Value t204325 = P15_86106; ({ const Value t204326[] = {Value((-27.0)), Value(((3.2 * y_86110) + 3.1)), Value(54.0), Value(0.22), rim4_86108, Value(false)}; invoke(t204325, NM(488), SITE(129025), t204326, uint32_t(6)); }); });
{ double e_86111 = 0.0;
for (; (e_86111 < 17.0); (e_86111 = (e_86111 + 1.0))) {
(void)({ const Value t204328 = P15_86106; ({ const Value t204329[] = {Value(((-26.0) + (e_86111 * 3.1))), Value(((y_86110 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t204330[] = {K2_86102, ({ const Value t204331[] = {get(i_86103, NM(516), SITE(129026)), Value(y_86110), Value(double(i32(e_86111) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t204331, uint32_t(3)); })}; call(G.pane7_3197, undefined, t204330, uint32_t(2)); }), Value(less(get(T6_86104, NM(302), SITE(129027)), Value(2.2), 1))}; invoke(t204328, NM(488), SITE(129028), t204329, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t204332 = P15_86106; ({ const Value t204333[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t204334 = T6_86104; ({ const Value t204335[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t204334, NM(484), SITE(129029), t204335, uint32_t(1)); }); })}; invoke(t204332, NM(487), SITE(129030), t204333, uint32_t(2)); }); });
(void)({ const Value t204336 = P15_86106; ({ const Value t204337[] = {({ const Value t204338 = global(NM(122), SITE(129031)); ({ const Value t204339[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14174, "", 2, {}, 2))}; invoke(t204338, NM(123), SITE(129032), t204339, uint32_t(2)); }); }), ({ const Value t204340[] = {K2_86102, Value(0.14)}; call(G.shade7_3279, undefined, t204340, uint32_t(2)); }), Value(0.7)}; invoke(t204336, NM(210), SITE(129033), t204337, uint32_t(3)); }); });
(void)({ const Value t204341 = P15_86106; ({ const Value t204342[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t204343 = T6_86104; ({ const Value t204344[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t204343, NM(484), SITE(129034), t204344, uint32_t(1)); }); })}; invoke(t204341, NM(488), SITE(129035), t204342, uint32_t(5)); }); });
(void)({ const Value t204345 = P15_86106; ({ const Value t204346[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t204347 = T6_86104; ({ const Value t204348[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t204347, NM(484), SITE(129036), t204348, uint32_t(1)); }); })}; invoke(t204345, NM(487), SITE(129037), t204346, uint32_t(2)); }); });
(void)({ const Value t204349 = P15_86106; ({ const Value t204350[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t204351 = T6_86104; ({ const Value t204352[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t204351, NM(484), SITE(129038), t204352, uint32_t(1)); }); })}; invoke(t204349, NM(488), SITE(129039), t204350, uint32_t(5)); }); });
{ double e_86114 = 0.0;
for (; (e_86114 < 5.0); (e_86114 = (e_86114 + 1.0))) {
{
Value u_86115 = ({ Value t204354 = get(K2_86102, NM(507), SITE(129040)); f379(t204354, 0.08, e_86114, Value(5.0), undefined); });
(void)({ Value t204362 = get(K2_86102, NM(186), SITE(129041)); Value t204363 = ({ const Value t204355 = P15_86106; ({ const Value t204356[] = {Value((31.6 + ((6.0 * num(u_86115)) * num(u_86115))))}; invoke(t204355, NM(481), SITE(129042), t204356, uint32_t(1)); }); }); Value t204364 = ({ const Value t204357 = P15_86106; ({ const Value t204358[] = {Value((14.6 + (8.0 * num(u_86115))))}; invoke(t204357, NM(485), SITE(129043), t204358, uint32_t(1)); }); }); double t204365 = ({ double t204359 = (0.6 + (2.2 * num(u_86115))); (t204359 * num(get(T6_86104, NM(302), SITE(129044)))); }); Value t204366 = ({ const Value t204360 = K2_86102; ({ const Value t204361[] = {get(L5_86109, NM(506), SITE(129045)), G.WHITE15_3274, Value(0.3)}; invoke(t204360, NM(480), SITE(129046), t204361, uint32_t(3)); }); }); double t204367 = (0.36 * (1.0 - num(u_86115))); f417(t204362, t204363, t204364, t204365, t204366, Value(t204367), Value(e_86114)); });
}
} }
(void)({ const Value t204368 = P15_86106; ({ const Value t204369[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_86108}; invoke(t204368, NM(488), SITE(129047), t204369, uint32_t(5)); }); });
(void)({ const Value t204370 = P15_86106; ({ const Value t204371[] = {TX(13178), Value(0.0), Value(14.35), Value(1.4), ({ const Value t204372 = K2_86102; ({ const Value t204373[] = {G.WHITE15_3274, Value(0.94)}; invoke(t204372, NM(479), SITE(129048), t204373, uint32_t(2)); }); })}; invoke(t204370, NM(39), SITE(129049), t204371, uint32_t(5)); }); });
(void)({ const Value t204374 = K2_86102; ({ const Value t204375[] = {made(SHAPE(2080), {TX(2196), get(i_86103, NM(516), SITE(129050)), Value((num(get(i_86103, NM(103), SITE(129051))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(13133), TX(13135), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86103, NM(522), SITE(129052))) - 1.0)), Value(function(w14175, "", 1, {K2_86102, i_86103}, 2))}; invoke(t204374, NM(1604), SITE(129053), t204375, uint32_t(3)); }); });
if (less(get(L5_86109, NM(65), SITE(129054)), Value(0.01), 1)) {
(void)({ const Value t204376[] = {K2_86102, P15_86106, ({ const Value t204377 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t204378[] = {Value(function(w14176, "", 1, {}, 2))}; invoke(t204377, NM(16), SITE(129055), t204378, uint32_t(1)); }); }), G.WARM16_3275, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t204376, uint32_t(6)); });
}
return undefined;
}
// function 105269
Value w14225(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_86554 = c.fn->held_()[0]; Box* j_86556 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_86553 = c.fn->held_()[2];  Value K3_86560 = c[0]; 
{ double e_86561 = 0.0;
for (; (e_86561 < 14.0); (e_86561 = (e_86561 + 1.0))) {
if (less(({ const Value t205652 = T6_86554; ({ const Value t205653[] = {Value(({ double t205654 = (20.0 + e_86561); (t205654 + (num(j_86556->v) * 20.0)); }))}; invoke(t205652, NM(61), SITE(129869), t205653, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t205659 = listOf(({ const Value t205655[] = {K3_86560, ({ Value t205657 = ({ Value t205656 = get(q2_86553, NM(103), SITE(129870)); add(t205656, Value(((e_86561 - 6.0) * 0.86))); }); add(t205657, Value((num(j_86556->v) * 0.3))); }), ({ Value t205658 = get(q2_86553, NM(522), SITE(129871)); add(t205658, Value((num(j_86556->v) * 1.9))); })}; call(G.foot4_3249, undefined, t205655, uint32_t(3)); })); Value x_86562 = element(t205659, 0.0); Value y_86563 = element(t205659, 1.0); Value m3_86564 = element(t205659, 2.0);
(void)({ const Value t205660[] = {({ const Value t205661[] = {K3_86560, x_86562, y_86563, m3_86564, get(T6_86554, NM(190), SITE(129872))}; call(G.pen5_3198, undefined, t205661, uint32_t(5)); }), Value(std::fabs(num(({ double t205663 = ({ double t205662 = (num(get(q2_86553, NM(532), SITE(129873))) * 3.0); (t205662 + (e_86561 * 5.0)); }); add(Value(t205663), j_86556->v); })))), get(T6_86554, NM(204), SITE(129874))}; call(G.rear_3264, undefined, t205660, uint32_t(3)); });
}
}
} }
return undefined;
}
// side8 106054
Value f14273(double d_86864, Value a2_86858) { 
return ({ const Value t206372 = global(NM(122), SITE(130268)); ({ const Value t206373[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14274, "", 2, {a2_86858, Value(d_86864)}, 2))}; invoke(t206372, NM(123), SITE(130269), t206373, uint32_t(2)); }); });
}
// tentsouk 106247
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87009 = c[0]; Value i_87010 = c[1]; Value T6_87011 = c[2]; 
const Value t206803 = T6_87011; needObject(t206803); Value r4_87012 = get(t206803, NM(61), SITE(130501)); Value P15_87013 = ({ const Value t206804[] = {K2_87009, T6_87011}; call(G.P02_3314, undefined, t206804, uint32_t(2)); });
{ double y_87014 = 1.0;
for (; (y_87014 >= 0.0); (y_87014 = (y_87014 - 1.0))) {
{ double e_87015 = 0.0;
for (; (e_87015 < 8.0); (e_87015 = (e_87015 + 1.0))) {
{
double a2_87016 = ({ double t206807 = ((-30.0) + (e_87015 * 7.6)); (t206807 + (y_87014 * 3.0)); }); double b_87017 = (y_87014 * 1.4); Value q2_87018 = ({ Value t206810 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t206810, Jmod(num(({ double t206809 = ({ double t206808 = (e_87015 * 3.0); (t206808 + y_87014); }); add(Value(t206809), get(i_87010, NM(516), SITE(130502))); })), 4.0)); });
(void)({ const Value t206811 = P15_87013; ({ const Value t206812[] = {listed({listed({Value(a2_87016), Value((b_87017 + 1.6))}), listed({Value((a2_87016 + 1.4)), Value((b_87017 + 2.0)), Value((a2_87016 + 2.8)), Value((b_87017 + 3.2))}), listed({Value((a2_87016 + 4.2)), Value((b_87017 + 2.0)), Value((a2_87016 + 5.6)), Value((b_87017 + 1.6))})}), ({ const Value t206813 = T6_87011; ({ const Value t206814[] = {q2_87018}; invoke(t206813, NM(484), SITE(130503), t206814, uint32_t(1)); }); })}; invoke(t206811, NM(722), SITE(130504), t206812, uint32_t(2)); }); });
(void)({ const Value t206815 = P15_87013; ({ const Value t206816[] = {listed({listed({listed({Value(a2_87016), Value((b_87017 + 1.6))}), listed({Value((a2_87016 - 0.5)), Value(b_87017)})}), listed({listed({Value((a2_87016 + 5.6)), Value((b_87017 + 1.6))}), listed({Value((a2_87016 + 6.1)), Value(b_87017)})}), listed({listed({Value((a2_87016 + 2.8)), Value(b_87017)}), listed({Value((a2_87016 + 2.8)), Value((b_87017 + 3.0))})})}), ({ const Value t206817 = T6_87011; ({ const Value t206818[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t206817, NM(484), SITE(130505), t206818, uint32_t(1)); }); }), Value(0.9)}; invoke(t206815, NM(210), SITE(130506), t206816, uint32_t(3)); }); });
if (!truthy(y_87014)) {
{ double k_87019 = 0.0;
for (; (k_87019 < 6.0); (k_87019 = (k_87019 + 1.0))) {
(void)({ const Value t206820 = P15_87013; ({ const Value t206821[] = {Value(((a2_87016 + 0.6) + (k_87019 * 0.8))), Value(0.26), Value(0.3), ({ const Value t206822 = T6_87011; ({ const Value t206823[] = {({ Value t206825 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t206825, Jmod(({ double t206824 = e_87015; (t206824 + double(i32(k_87019) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t206822, NM(484), SITE(130507), t206823, uint32_t(1)); }); }), Value(less(get(T6_87011, NM(302), SITE(130508)), Value(3.0), 1))}; invoke(t206820, NM(349), SITE(130509), t206821, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t206826[] = {K2_87009, ({ const Value t206827[] = {K2_87009, get(i_87010, NM(516), SITE(130510))}; call(G.day10_3104, undefined, t206827, uint32_t(2)); }), Value(function(w14295, "", 0, {K2_87009, i_87010}, 2))}; call(G.show_3106, undefined, t206826, uint32_t(3)); });
(void)({ r4_87012; undefined; });
return undefined;
}
// function 106657
Value w14335(const Call& c) { (void)c;   const Value q2_87297 = c.fn->held_()[0]; const Value K2_87296 = c.fn->held_()[1];  Value X_87303 = c[0]; 
return (less(get(q2_87297, NM(522), SITE(131091)), Value(52.0), 0) ? ({ const Value t207770 = get(K2_87296, NM(515), SITE(131086)); ({ const Value t207771[] = {X_87303}; invoke(t207770, NM(42), SITE(131087), t207771, uint32_t(1)); }); }) : ({ const Value t207772 = get(K2_87296, NM(104), SITE(131088)); ({ const Value t207773[] = {X_87303, get(q2_87297, NM(522), SITE(131089))}; invoke(t207772, NM(81), SITE(131090), t207773, uint32_t(2)); }); }));
}
// dry 107622
Value w14409(const Call& c) { Globals& G = *now_; (void)c;     Value d_87615 = c[0]; 
return Value(((0.2 * num(({ const Value t208361[] = {d_87615}; call(G.capeGreen_3368, undefined, t208361, uint32_t(1)); }))) - 0.04));
}
// species 107837
Value w14417(const Call& c) { (void)c;     Value r4_87625 = c[0]; 
return (less(r4_87625, Value(0.7), 0) ? listed({TX(13190), Value(8.0), Value(14.0)}) : listed({TX(2178), Value(4.0), Value(7.0)}));
}
// bank 108832
Value w14530(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87988 = c[0]; Value X_87989 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t209252[] = {sd_87988, Value(1420.0), Value((num(X_87989) / 2600.0))}; call(G.noise_269, undefined, t209252, uint32_t(3)); })))));
}
// sawgrass 109712
Value w14585(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209517[] = {G.sawgrass_3460}; call(G.soft4_3462, undefined, t209517, uint32_t(1)); });
}
// function 110024
Value w14594(const Call& c) { (void)c;     Value __88173 = c[0]; Value s2_88174 = c[1]; 
return ({ const Value t209540 = global(NM(122), SITE(132074)); ({ const Value t209541[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14595, "", 2, {s2_88174}, 2))}; invoke(t209540, NM(123), SITE(132075), t209541, uint32_t(2)); }); });
}
// function 111034
Value w14670(const Call& c) { (void)c;     Value __88837 = c[0]; Value e_88838 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_88838) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_88838) * 0.18)))})});
}
// gatorswim 111348
Value w14705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89086 = c[0]; Value q2_89087 = c[1]; Value T6_89088 = c[2]; 
Value lev_89089 = ({ const Value t212469[] = {K2_89086, get(q2_89087, NM(103), SITE(133857))}; call(G.lev__3484, undefined, t212469, uint32_t(2)); }); Value z_89090 = get(q2_89087, NM(522), SITE(133858)); double m3_89091 = ({ Value t212470 = get(K2_89086, NM(116), SITE(133859)); (num(t212470) / num(add(z_89090, get(K2_89086, NM(517), SITE(133860))))); }); const Value t212475 = listOf(({ const Value t212471[] = {({ Value t212474 = get(K2_89086, NM(507), SITE(133861)); add(t212474, Value((num(({ const Value t212472 = T6_89088; ({ const Value t212473[] = {Value(2.0)}; invoke(t212472, NM(61), SITE(133862), t212473, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_3477, undefined, t212471, uint32_t(3)); })); Value at19_89092 = element(t212475, 0.0); Value dir_89093 = element(t212475, 1.0); Value P15_89094 = ({ const Value t212476[] = {K2_89086, ({ const Value t212477 = K2_89086; ({ const Value t212478[] = {add(get(q2_89087, NM(103), SITE(133863)), at19_89092), z_89090}; invoke(t212477, NM(523), SITE(133864), t212478, uint32_t(2)); }); }), ({ const Value t212479 = K2_89086; ({ const Value t212480[] = {lev_89089, z_89090}; invoke(t212479, NM(524), SITE(133865), t212480, uint32_t(2)); }); }), Value(m3_89091), get(T6_89088, NM(190), SITE(133866)), dir_89093}; call(G.pen5_3198, undefined, t212476, uint32_t(6)); });
(void)({ const Value t212481 = P15_89094; ({ const Value t212482[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t212483 = T6_89088; ({ const Value t212484[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t212483, NM(204), SITE(133867), t212484, uint32_t(1)); }); })}; invoke(t212481, NM(487), SITE(133868), t212482, uint32_t(2)); }); });
(void)({ const Value t212485 = P15_89094; ({ const Value t212486[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t212487 = K2_89086; ({ const Value t212488[] = {({ const Value t212489 = K2_89086; ({ const Value t212490[] = {get(get(K2_89086, NM(207), SITE(133869)), NM(506), SITE(133870)), G.WHITE17_3434, Value(0.3)}; invoke(t212489, NM(480), SITE(133871), t212490, uint32_t(3)); }); }), Value(0.5)}; invoke(t212487, NM(479), SITE(133872), t212488, uint32_t(2)); }); }), Value(0.8)}; invoke(t212485, NM(210), SITE(133873), t212486, uint32_t(3)); }); });
return undefined;
}
// function 114848
Value w14997(const Call& c) { (void)c;     Value e_90747 = c[0]; 
return Value(less(get(get(e_90747, NM(504), SITE(136564)), NM(542), SITE(136565)), Value(0.3), 0));
}
// clear2 115299
Value f15022(Value K2_90774, Value q2_90775, Value memo2_90772) { 
Value key7_90776 = ({ double t217277 = (num(get(q2_90775, NM(103), SITE(136591))) * 1000.0); add(Value(t217277), get(q2_90775, NM(522), SITE(136592))); });
Value v_90777 = ({ const Value t217278 = memo2_90772; ({ const Value t217279[] = {key7_90776}; invoke(t217278, NM(75), SITE(136593), t217279, uint32_t(1)); }); });
if (({ Value t217280 = v_90777; equal(t217280, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_90772, NM(111), SITE(136594)), Value(400.0), 1)) {
(void)({ const Value t217281 = memo2_90772; invoke(t217281, NM(478), SITE(136595), nullptr, uint32_t(0)); });
}
Value eye5_90778 = add(({ const Value t217282 = get(K2_90774, NM(515), SITE(136596)); ({ const Value t217283[] = {get(q2_90775, NM(103), SITE(136597))}; invoke(t217282, NM(42), SITE(136598), t217283, uint32_t(1)); }); }), Value(4.6)); double foot8_90780 = ({ double t217285 = f15023(get(q2_90775, NM(522), SITE(136599)), K2_90774, q2_90775, eye5_90778); (t217285 + (0.35 / num(({ Value t217284 = get(q2_90775, NM(522), SITE(136600)); add(t217284, get(K2_90774, NM(517), SITE(136601))); })))); });
(void)(v_90777 = Value(true));
{ double z_90782 = 54.0;
for (; truthy(({ const bool t217288 = ({ double t217287 = z_90782; (t217287 < (num(get(q2_90775, NM(522), SITE(136602))) - 1.0)); }); !t217288 ? Value(t217288) : v_90777; })); (void)(z_90782 = (z_90782 + 3.0))) {
if ((f15023(Value(z_90782), K2_90774, q2_90775, eye5_90778) > foot8_90780)) {
(void)(v_90777 = Value(false));
}
} }
(void)({ const Value t217289 = memo2_90772; ({ const Value t217290[] = {key7_90776, v_90777}; invoke(t217289, NM(76), SITE(136603), t217290, uint32_t(2)); }); });
}
}
return v_90777;
}
// nameAt 116302
Value w15135(const Call& c) { Globals& G = *now_; (void)c;     Value l_91309 = c[0]; Value n3_91310 = c[1]; 
double b_91311 = std::floor((num(n3_91310) / 22.0)); double p_91312 = (num(n3_91310) - (b_91311 * 22.0)); double u_91313 = ((p_91312 < 11.0) ? 0.0 : 1.0); double at19_91314 = (1.0 + std::floor((10.0 * num(({ const Value t218201[] = {Value(7910.0), Value(b_91311), Value(u_91313)}; call(G.hash_268, undefined, t218201, uint32_t(3)); }))))); double off3_91315 = std::floor((11.0 * num(({ const Value t218202[] = {Value(7911.0), Value(b_91311), Value(u_91313)}; call(G.hash_268, undefined, t218202, uint32_t(3)); }))));
return element(l_91309, ((u_91313 * 11.0) + Jmod((((p_91312 - (u_91313 * 11.0)) * at19_91314) + off3_91315), 11.0)));
}
// frontOf 116502
Value w15153(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_91437 = c[0]; Value r4_91438 = c[1]; 
return ({ const Value t218495 = element(G.FRONT2_3685, ch2_91437); !truthy(t218495) ? t218495 : made(SHAPE(2145), {Value(Jround(num(({ const Value t218492 = G.TALL8_3686; const Value t218493 = element(t218492, ch2_91437); ({ const Value t218494[] = {r4_91438}; call(t218493, t218492, t218494, uint32_t(1)); }); })))), Value(5.0)}); });
}
// function 116992
Value w15217(const Call& c) { Globals& G = *now_; (void)c;     Value e_91687 = c[0]; 
return Value(!truthy(({ const Value t219176 = G.ONCE_3697; ({ const Value t219177[] = {element(e_91687, 0.0)}; invoke(t219176, NM(443), SITE(137657), t219177, uint32_t(1)); }); })));
}
// lamp6 119040
Value w15299(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91892 = c[0]; Value x_91893 = c[1]; Value y_91894 = c[2]; Value r4_91895 = c[3]; Value col_91896 = c[4]; Value a2_91897 = c[5]; 
if (less(a2_91897, Value(0.004), 0)) {
return undefined;
}
Value g_91898 = ({ const Value t219490 = c2_91892; ({ const Value t219491[] = {x_91893, y_91894, Value(0.0), x_91893, y_91894, r4_91895}; invoke(t219490, NM(44), SITE(137906), t219491, uint32_t(6)); }); });
(void)({ const Value t219492 = g_91898; ({ const Value t219493[] = {Value(0.0), ({ const Value t219494[] = {col_91896, a2_91897}; call(G.css2_2578, undefined, t219494, uint32_t(2)); })}; invoke(t219492, NM(45), SITE(137907), t219493, uint32_t(2)); }); });
(void)({ const Value t219495 = g_91898; ({ const Value t219496[] = {Value(0.35), ({ const Value t219497[] = {col_91896, Value((num(a2_91897) * 0.32))}; call(G.css2_2578, undefined, t219497, uint32_t(2)); })}; invoke(t219495, NM(45), SITE(137908), t219496, uint32_t(2)); }); });
(void)({ const Value t219498 = g_91898; ({ const Value t219499[] = {Value(1.0), ({ const Value t219500[] = {col_91896, Value(0.0)}; call(G.css2_2578, undefined, t219500, uint32_t(2)); })}; invoke(t219498, NM(45), SITE(137909), t219499, uint32_t(2)); }); });
(void)({ const Value t219501 = g_91898; set(c2_91892, NM(27), t219501, SITE(137910)); t219501; });
(void)({ const Value t219502 = c2_91892; ({ const Value t219503[] = {Value((num(x_91893) - num(r4_91895))), Value((num(y_91894) - num(r4_91895))), Value((2.0 * num(r4_91895))), Value((2.0 * num(r4_91895)))}; invoke(t219502, NM(46), SITE(137911), t219503, uint32_t(4)); }); });
return undefined;
}
// open 120576
Value w15393(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92428 = c[0]; Value i_92429 = c[1]; Value B14_92430 = c[2]; Value T6_92431 = c[3]; Value P15_92432 = c[4]; Value mat5_92433 = c[5]; Value F6_92434 = c[6]; 
const Value t221076 = K2_92428; needObject(t221076); Value c2_92435 = get(t221076, NM(186), SITE(138768)); Value L5_92436 = get(t221076, NM(207), SITE(138769)); Value H7_92437 = Value(function(w15394, "H7", 1, {}, 2));
for (Walk t221077(listed({Value((-9.0)), Value(9.0)})); t221077.next();) { Value a2_92439 = t221077.now();
{
(void)({ const Value t221078 = P15_92432; ({ const Value t221079[] = {Value((num(a2_92439) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_92439)) / 14.0))), ({ const Value t221080[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_92433, undefined, t221080, uint32_t(1)); })}; invoke(t221078, NM(488), SITE(138770), t221079, uint32_t(5)); }); });
(void)({ const Value t221081 = P15_92432; ({ const Value t221082[] = {listed({listed({listed({a2_92439, Value(3.7)}), listed({Value((num(a2_92439) - 3.0)), Value(f15394(Value(((num(a2_92439) - 3.0) / 14.0))))})}), listed({listed({a2_92439, Value(3.7)}), listed({add(a2_92439, Value(3.0)), Value(f15394(Value((num(add(a2_92439, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t221081, NM(210), SITE(138771), t221082, uint32_t(3)); }); });
}
}
(void)({ const Value t221083 = c2_92435; invoke(t221083, NM(119), SITE(138772), nullptr, uint32_t(0)); });
(void)({ const Value t221084 = c2_92435; ({ const Value t221085[] = {({ const Value t221086 = B14_92430; ({ const Value t221087[] = {Value((-14.0))}; invoke(t221086, NM(481), SITE(138773), t221087, uint32_t(1)); }); }), ({ const Value t221088 = B14_92430; ({ const Value t221089[] = {Value(f15394(Value((-1.0))))}; invoke(t221088, NM(485), SITE(138774), t221089, uint32_t(1)); }); })}; invoke(t221084, NM(326), SITE(138775), t221085, uint32_t(2)); }); });
(void)({ const Value t221090 = c2_92435; ({ const Value t221091[] = {({ const Value t221092 = B14_92430; ({ const Value t221093[] = {Value(14.0)}; invoke(t221092, NM(481), SITE(138776), t221093, uint32_t(1)); }); }), ({ const Value t221094 = B14_92430; ({ const Value t221095[] = {Value(f15394(Value(1.0)))}; invoke(t221094, NM(485), SITE(138777), t221095, uint32_t(1)); }); })}; invoke(t221090, NM(276), SITE(138778), t221091, uint32_t(2)); }); });
(void)({ const Value t221096 = c2_92435; ({ const Value t221097[] = {({ const Value t221098 = F6_92434; ({ const Value t221099[] = {Value(14.0)}; invoke(t221098, NM(481), SITE(138779), t221099, uint32_t(1)); }); }), ({ const Value t221100 = F6_92434; ({ const Value t221101[] = {Value(f15394(Value(1.0)))}; invoke(t221100, NM(485), SITE(138780), t221101, uint32_t(1)); }); })}; invoke(t221096, NM(276), SITE(138781), t221097, uint32_t(2)); }); });
(void)({ const Value t221102 = c2_92435; ({ const Value t221103[] = {({ const Value t221104 = F6_92434; ({ const Value t221105[] = {Value((-14.0))}; invoke(t221104, NM(481), SITE(138782), t221105, uint32_t(1)); }); }), ({ const Value t221106 = F6_92434; ({ const Value t221107[] = {Value(f15394(Value((-1.0))))}; invoke(t221106, NM(485), SITE(138783), t221107, uint32_t(1)); }); })}; invoke(t221102, NM(276), SITE(138784), t221103, uint32_t(2)); }); });
(void)({ const Value t221108 = c2_92435; invoke(t221108, NM(277), SITE(138785), nullptr, uint32_t(0)); });
(void)({ const Value t221115 = ({ const Value t221109 = K2_92428; ({ const Value t221110[] = {({ const Value t221111 = K2_92428; ({ const Value t221112[] = {({ const Value t221113 = T6_92431; ({ const Value t221114[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t221113, NM(892), SITE(138786), t221114, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L5_92436, NM(65), SITE(138787)))))}; invoke(t221111, NM(480), SITE(138788), t221112, uint32_t(3)); }); })}; invoke(t221109, NM(479), SITE(138789), t221110, uint32_t(1)); }); }); set(c2_92435, NM(27), t221115, SITE(138790)); t221115; });
(void)({ const Value t221116 = c2_92435; invoke(t221116, NM(204), SITE(138791), nullptr, uint32_t(0)); });
(void)({ const Value t221117 = P15_92432; ({ const Value t221118[] = {listed({listed({Value((-14.4)), Value((f15394(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f15394(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f15394(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f15394(Value((-1.0))) + 0.62))})}), ({ const Value t221119[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_92433, undefined, t221119, uint32_t(1)); })}; invoke(t221117, NM(487), SITE(138792), t221118, uint32_t(2)); }); });
(void)({ const Value t221120 = P15_92432; ({ const Value t221121[] = {listed({listed({Value((-14.4)), Value((f15394(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f15394(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f15394(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f15394(Value((-1.0))) + 0.38))})}), ({ const Value t221122[] = {get(T6_92431, NM(1089), SITE(138793))}; call(mat5_92433, undefined, t221122, uint32_t(1)); })}; invoke(t221120, NM(487), SITE(138794), t221121, uint32_t(2)); }); });
{ double e_92440 = (-7.0);
for (; (e_92440 < 7.0); (e_92440 = (e_92440 + 1.0))) {
(void)({ const Value t221124 = P15_92432; ({ const Value t221125[] = {listed({listed({Value(((e_92440 * 2.0) + 0.1)), Value((f15394(Value((e_92440 / 7.0))) + 0.66))}), listed({Value(((e_92440 * 2.0) + 1.9)), Value((f15394(Value(((e_92440 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_92440 * 2.0) + 2.2)), Value((f15394(Value(((e_92440 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_92440 * 2.0) + 0.4)), Value((f15394(Value((e_92440 / 7.0))) + 1.15))})}), ({ const Value t221126[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_92433, undefined, t221126, uint32_t(1)); })}; invoke(t221124, NM(487), SITE(138795), t221125, uint32_t(2)); }); });
} }
(void)({ const Value t221127[] = {K2_92428, B14_92430, H7_92437, Value(14.0)}; call(G.lampsUnder_3836, undefined, t221127, uint32_t(4)); });
return undefined;
}
// mat5 120675
Value f15405(Value q2_92504, Value K2_92497, Value T6_92500) { 
return ({ const Value t221285 = K2_92497; ({ const Value t221286[] = {({ const Value t221287 = T6_92500; ({ const Value t221288[] = {q2_92504}; invoke(t221287, NM(892), SITE(138886), t221288, uint32_t(1)); }); })}; invoke(t221285, NM(479), SITE(138887), t221286, uint32_t(1)); }); });
}
Value w15405(const Call& c) { (void)c; const Value K2_92497 = c.fn->held_()[0]; const Value T6_92500 = c.fn->held_()[1]; return Value(f15405(c[0], K2_92497, T6_92500)); }
// polar 121867
Value w15495(const Call& c) { Globals& G = *now_; (void)c;     Value X_93000 = c[0]; Value z_93001 = c[1]; Value base11_93002 = c[2]; Value k_93003 = c[3]; Value sd_93004 = c[4]; 
Value n3_93005 = ({ const Value t222483[] = {sd_93004, k_93003, X_93000, Value(((num(z_93001) * 0.42) + 230.0)), Value(((num(z_93001) * 0.15) + 70.0)), Value(((num(z_93001) * 0.05) + 22.0))}; call(G.N34_3891, undefined, t222483, uint32_t(6)); }); double r4_93006 = (1.0 - std::fabs(num(({ const Value t222484[] = {sd_93004, add(k_93003, Value(120.0)), Value((num(X_93000) / ((num(z_93001) * 0.4) + 300.0)))}; call(G.noise_269, undefined, t222484, uint32_t(3)); })))); Value far8_93007 = ({ const Value t222485[] = {z_93001, Value(700.0), Value(3000.0)}; call(G.ease_267, undefined, t222485, uint32_t(3)); });
return Value(({ double t222502 = ({ double t222496 = ({ double t222490 = ({ double t222489 = (num(base11_93002) - 0.5); (t222489 - ({ double t222488 = (11.0 * num(({ const Value t222486[] = {z_93001, Value(62.0), Value(230.0)}; call(G.ease_267, undefined, t222486, uint32_t(3)); }))); (t222488 * (1.0 - num(({ const Value t222487[] = {z_93001, Value(500.0), Value(1400.0)}; call(G.ease_267, undefined, t222487, uint32_t(3)); })))); })); }); (t222490 + (Jmin(5.0, (num(z_93001) * 0.013)) * num(n3_93005))); }); (t222496 + ({ double t222495 = ((({ double t222492 = (1.0 - num(far8_93007)); (t222492 * num(({ const Value t222491[] = {z_93001, Value(200.0), Value(480.0)}; call(G.ease_267, undefined, t222491, uint32_t(3)); }))); }) * num(z_93001)) * 0.06); (t222495 * num(({ const Value t222493[] = {({ const Value t222494[] = {sd_93004, add(k_93003, Value(260.0)), Value((num(X_93000) / ((num(z_93001) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t222494, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t222493, uint32_t(3)); }))); })); }); (t222502 + (num(far8_93007) * ({ double t222501 = (num(z_93001) * 0.02); (t222501 + ({ double t222500 = ((num(({ const Value t222497[] = {z_93001}; call(G.upTo_3895, undefined, t222497, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r4_93006) * r4_93006))); (t222500 * num(({ const Value t222498[] = {({ const Value t222499[] = {add(n3_93005, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_267, undefined, t222499, uint32_t(3)); })}; call(G.S18_3892, undefined, t222498, uint32_t(1)); }))); })); }))); }));
}
// maple 122141
Value w15517(const Call& c) { Globals& G = *now_; (void)c;     Value d_93067 = c[0]; 
return ({ const Value t222563[] = {d_93067, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_3920, undefined, t222563, uint32_t(5)); });
}
// function 122201
Value w15538(const Call& c) { (void)c;     Value v_93120 = c[0]; 
return Value(double(i32(num(v_93120)) >> (u32(3.0) & 31)));
}
// function 122488
Value w15575(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_93405 = c.fn->held_()[0]; const Value f3_93404 = c.fn->held_()[1];  Value set__93406 = c[0]; Value h4_93407 = c[1]; Value all6_93408 = c[2]; 
(void)(G.POOL3_3962 = all6_93408);
return ({ const Value t223134[] = {n3_93405, f3_93404}; call(set__93406, undefined, t223134, uint32_t(2)); });
}
// function 125479
Value w15700(const Call& c) { (void)c;     Value __94105 = c[0]; Value e_94106 = c[1]; 
return listed({Value(((-46.0) + (num(e_94106) * 11.4))), Value(5.0), TX(2447)});
}
// surf 126146
Value w15760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94593 = c[0]; Value P15_94594 = c[1]; Value a2_94595 = c[2]; Value b_94596 = c[3]; 
Value col_94597 = ({ const Value t226033 = K2_94593; ({ const Value t226034[] = {({ const Value t226035 = K2_94593; ({ const Value t226036[] = {get(get(K2_94593, NM(207), SITE(141375)), NM(506), SITE(141376)), G.WHITE25_3908, Value(0.6)}; invoke(t226035, NM(480), SITE(141377), t226036, uint32_t(3)); }); }), Value(0.6)}; invoke(t226033, NM(479), SITE(141378), t226034, uint32_t(2)); }); }); double n3_94598 = 7.0;
{ double e_94599 = 0.0;
for (; (e_94599 < n3_94598); (e_94599 = (e_94599 + 1.0))) {
{
double u_94600 = (0.5 + (0.5 * std::sin(({ double t226038 = (num(get(K2_94593, NM(507), SITE(141379))) * 0.7); (t226038 + (e_94599 * 1.7)); })))); Value x02_94601 = ({ const Value t226039[] = {a2_94595, b_94596, Value((({ double t226041 = e_94599; (t226041 + (0.3 * num(({ const Value t226040[] = {Value(e_94599), Value(3.0)}; call(G.hash_268, undefined, t226040, uint32_t(2)); })))); }) / n3_94598))}; call(G.mix3_265, undefined, t226039, uint32_t(3)); }); Value x12_94602 = add(x02_94601, Value(({ double t226043 = ((num(b_94596) - num(a2_94595)) / n3_94598); (t226043 * (0.5 + (0.4 * num(({ const Value t226042[] = {Value(e_94599), Value(5.0)}; call(G.hash_268, undefined, t226042, uint32_t(2)); }))))); })));
(void)({ const Value t226044 = P15_94594; ({ const Value t226045[] = {listed({listed({x02_94601, Value((-0.5))}), listed({({ const Value t226046[] = {x02_94601, x12_94602, Value(0.5)}; call(G.mix3_265, undefined, t226046, uint32_t(3)); }), Value((0.05 + ((0.7 * u_94600) * num(({ const Value t226047[] = {Value(e_94599), Value(7.0)}; call(G.hash_268, undefined, t226047, uint32_t(2)); }))))), x12_94602, Value((-0.5))}), listed({({ const Value t226048[] = {x02_94601, x12_94602, Value(0.5)}; call(G.mix3_265, undefined, t226048, uint32_t(3)); }), Value((-0.3)), x02_94601, Value((-0.5))})}), col_94597, Value(false)}; invoke(t226044, NM(722), SITE(141380), t226045, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 127256
Value w15873(const Call& c) { (void)c;   const Value P15_95300 = c.fn->held_()[0]; const Value W9_95302 = c.fn->held_()[1]; const Value f3_95301 = c.fn->held_()[2];  const Value t228061 = listOf(c[0]); Value t_95308 = element(t228061, 0.0); Value e_95309 = element(t228061, 1.0); 
(void)({ const Value t228062 = P15_95300; ({ const Value t228063[] = {Value(((-1.2) + (num(e_95309) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W9_95302}; invoke(t228062, NM(488), SITE(142554), t228063, uint32_t(5)); }); });
(void)({ const Value t228064 = P15_95300; ({ const Value t228065[] = {t_95308, Value(((-0.84) + (num(e_95309) * 0.86))), Value(3.08), Value(0.5), ({ const Value t228066[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_95301, undefined, t228066, uint32_t(1)); })}; invoke(t228064, NM(39), SITE(142555), t228065, uint32_t(5)); }); });
return undefined;
}
// B8 127713
Value w15923(const Call& c) { (void)c;     Value w_95584 = c[0]; Value d_95585 = c[1]; Value h4_95586 = c[2]; Value m3_95587 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_95584, d_95585, h4_95586}), m3_95587});
}
// soffit 131080
Value w16131(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96367 = c[0]; Value L5_96368 = c[1]; Value m3_96369 = c[2]; Value p_96370 = c[3]; Value h4_96371 = c[4]; Value col_96372 = c[5]; Value box11_96373 = c[6]; Value t230030 = c[7]; if (t230030.undef()) t230030 = Value(0.0); Value lamps4_96374 = t230030; 
double x_96375 = (num(({ Value t230031 = element(box11_96373, 0.0); add(t230031, element(box11_96373, 1.0)); })) / 2.0); double o_96376 = (num(({ Value t230032 = element(box11_96373, 2.0); add(t230032, element(box11_96373, 3.0)); })) / 2.0); Value c2_96377 = listed({Value((({ Value t230033 = element(box11_96373, 1.0); (num(t230033) - num(element(box11_96373, 0.0))); }) * 5.0)), Value((({ Value t230034 = element(box11_96373, 3.0); (num(t230034) - num(element(box11_96373, 2.0))); }) * 5.0)), Value((num(lamps4_96374) * 10.0))});
for (Walk t230035(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t230035.next();) { Value n3_96378 = t230035.now();
{
Value v_96379 = element(p_96370, n3_96378);
(void)({ const Value t230036 = L5_96368; ({ const Value t230037[] = {({ const Value t230038 = T6_96367; ({ const Value t230039[] = {add(m3_96369, element(v_96379, 0.0)), element(v_96379, 1.0), ({ const Value t230040[] = {element(v_96379, 0.0), element(v_96379, 1.0)}; call(h4_96371, undefined, t230040, uint32_t(2)); })}; invoke(t230038, NM(60), SITE(143838), t230039, uint32_t(3)); }); }), col_96372, Value(G.CEIL_4299), Value((num(element(v_96379, 0.0)) - x_96375)), Value((num(element(v_96379, 1.0)) - o_96376)), c2_96377, Value((((12.0 - o_96376) * 0.05) + 0.5))}; invoke(t230036, NM(691), SITE(143839), t230037, uint32_t(7)); }); });
}
}
return undefined;
}
// wet7 131795
bool f16206(Value z_96883, double a2_96876, Value b_96877, Value c2_96874) { 
{ double X_96884 = a2_96876;
for (; less(Value(X_96884), b_96877, 2); (void)(X_96884 = (X_96884 + 150.0))) {
{
Value p_96885 = ({ Obj* t230805 = object(2); t230805->put(NM(103), Value(X_96884)); copyInto(t230805, ({ const Value t230806 = get(c2_96874, NM(174), SITE(144220)); ({ const Value t230807[] = {Value(X_96884), Value(object())}; invoke(t230806, NM(1197), SITE(144221), t230807, uint32_t(2)); }); })); Value{t230805}; }); Value h4_96886 = ({ const Value t230808 = c2_96874; ({ const Value t230809[] = {Value(X_96884), z_96883}; invoke(t230808, NM(12), SITE(144222), t230809, uint32_t(2)); }); });
(void)({ p_96885; undefined; });
if (!equal(({ const Value t230810 = c2_96874; ({ const Value t230811[] = {Value(X_96884), z_96883, h4_96886}; invoke(t230810, NM(777), SITE(144223), t230811, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// seat 133271
Value w16306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97516 = c[0]; Value d_97517 = c[1]; Value c2_97518 = c[2]; Value t231706 = c[3]; if (t231706.undef()) t231706 = Value(1.0); Value full_97519 = t231706; 
(void)({ const Value t231707 = self; ({ const Value t231708[] = {X_97516, d_97517}; invoke(t231707, NM(81), SITE(144767), t231708, uint32_t(2)); }); });
for (Walk t231709(listed({Value((-0.2)), Value(0.2)})); t231709.next();) { Value q2_97520 = t231709.now();
{
(void)({ const Value t231710 = self; ({ const Value t231711[] = {add(X_97516, q2_97520), d_97517, Value(0.0), Value(0.42), Value(0.045), ({ const Value t231712[] = {c2_97518, Value(0.8)}; call(G.dim10_4391, undefined, t231712, uint32_t(2)); })}; invoke(t231710, NM(700), SITE(144768), t231711, uint32_t(6)); }); });
(void)({ const Value t231713 = self; ({ const Value t231714[] = {add(X_97516, q2_97520), add(d_97517, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t231715[] = {c2_97518, Value(0.7)}; call(G.dim10_4391, undefined, t231715, uint32_t(2)); })}; invoke(t231713, NM(700), SITE(144769), t231714, uint32_t(6)); }); });
}
}
(void)({ const Value t231716 = self; ({ const Value t231717[] = {Value((num(X_97516) - 0.24)), add(X_97516, Value(0.24)), Value((num(d_97517) - 0.02)), add(d_97517, Value(0.42)), Value(0.42), Value(0.42), c2_97518}; invoke(t231716, NM(675), SITE(144770), t231717, uint32_t(7)); }); });
(void)({ const Value t231718 = self; ({ const Value t231719[] = {Value((num(X_97516) - 0.24)), add(X_97516, Value(0.24)), Value(0.46), Value(0.86), add(d_97517, Value(0.42)), ({ const Value t231720[] = {c2_97518, Value(0.92)}; call(G.dim10_4391, undefined, t231720, uint32_t(2)); })}; invoke(t231718, NM(568), SITE(144771), t231719, uint32_t(6)); }); });
if (truthy(full_97519)) {
(void)({ const Value t231721 = self; ({ const Value t231722[] = {X_97516, add(d_97517, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t231721, NM(1785), SITE(144772), t231722, uint32_t(4)); }); });
}
return undefined;
}
// ladder 133521
Value w16324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97696 = c[0]; Value d_97697 = c[1]; Value h4_97698 = c[2]; Value t232118 = c[3]; if (t232118.undef()) t232118 = add(d_97697, Value(0.7)); Value D11_97699 = t232118; 
for (Walk t232119(listed({Value(0.0), Value(0.42)})); t232119.next();) { Value e_97700 = t232119.now();
(void)({ const Value t232120 = self; ({ const Value t232121[] = {add(X_97696, e_97700), Value(0.0), d_97697, add(add(X_97696, e_97700), Value(0.12)), h4_97698, D11_97699, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t232120, NM(146), SITE(144932), t232121, uint32_t(8)); }); });
}
{ double i_97701 = 1.0;
for (; ({ double t232123 = i_97701; (t232123 < (num(h4_97698) / 0.32)); }); (i_97701 = (i_97701 + 1.0))) {
{
double u_97702 = ((i_97701 * 0.32) / num(h4_97698));
(void)({ const Value t232124 = self; ({ const Value t232125[] = {add(X_97696, Value((u_97702 * 0.12))), Value((i_97701 * 0.32)), Value((num(add(d_97697, Value(((num(D11_97699) - num(d_97697)) * u_97702)))) - 0.02)), add(add(X_97696, Value(0.42)), Value((u_97702 * 0.12))), Value((i_97701 * 0.32)), Value((num(add(d_97697, Value(((num(D11_97699) - num(d_97697)) * u_97702)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t232124, NM(146), SITE(144933), t232125, uint32_t(8)); }); });
}
} }
return undefined;
}
// blk 133746
Value f16349(Value X0_97872, Value X1_97873, double d0_97874, double d1_97875, double y02_97876, double y12_97877, Value c2_97878, Value top3_97879, Value K2_97853) { Globals& G = *now_; 
(void)({ const Value t232464 = K2_97853; ({ const Value t232465[] = {X0_97872, X1_97873, Value(y02_97876), Value(y12_97877), Value(d0_97874), ({ const Value t232466[] = {c2_97878, Value(0.92)}; call(G.dim10_4391, undefined, t232466, uint32_t(2)); })}; invoke(t232464, NM(568), SITE(145092), t232465, uint32_t(6)); }); });
(void)({ const Value t232467 = K2_97853; ({ const Value t232468[] = {X0_97872, Value(d0_97874), Value(d1_97875), Value(y02_97876), Value(y12_97877), ({ const Value t232469[] = {c2_97878, Value(0.74)}; call(G.dim10_4391, undefined, t232469, uint32_t(2)); })}; invoke(t232467, NM(271), SITE(145093), t232468, uint32_t(6)); }); });
if (truthy(top3_97879)) {
(void)({ const Value t232470 = K2_97853; ({ const Value t232471[] = {X0_97872, X1_97873, Value(d0_97874), Value(d1_97875), Value(y12_97877), Value(y12_97877), ({ const Value t232472[] = {c2_97878, Value(1.06)}; call(G.dim10_4391, undefined, t232472, uint32_t(2)); })}; invoke(t232470, NM(675), SITE(145094), t232471, uint32_t(7)); }); });
}
return undefined;
}
// kit 136134
Value w16498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98647 = c[0]; 
Box* k_98648 = box(null);
{ try {
(void)({ const Value t234579 = get(self, NM(268), SITE(146288)); ({ const Value t234580[] = {s2_98647, Value(function(w16499, "", 1, {Value(reinterpret_cast<uint64_t>(k_98648), 0)}, 2))}; invoke(t234579, NM(1937), SITE(146289), t234580, uint32_t(2)); }); });
}
 catch (Thrown& t234578) { (void)t234578; 
} }
return k_98648->v;
}
// sh2 140711
Value w16906(const Call& c) { (void)c;     Value c2_100488 = c[0]; Value k_100489 = c[1]; 
return ({ const Value t237568 = c2_100488; ({ const Value t237569[] = {Value(function(w16907, "", 1, {k_100489}, 2))}; invoke(t237568, NM(16), SITE(148408), t237569, uint32_t(1)); }); });
}
// function 141070
Value w16931(const Call& c) { (void)c;     const Value t237637 = listOf(c[0]); Value k_100537 = element(t237637, 0.0); Value l_100538 = element(t237637, 1.0); 
return ({ const Value t237640 = ({ const Value t237638 = l_100538; ({ const Value t237639[] = {TX(67)}; invoke(t237638, NM(20), SITE(148457), t237639, uint32_t(1)); }); }); ({ const Value t237641[] = {Value(function(w16932, "", 1, {k_100537}, 2))}; invoke(t237640, NM(16), SITE(148458), t237641, uint32_t(1)); }); });
}
// beneath 141435
Value w16977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100753 = c[0]; Value side8_100754 = c[1]; Value o0_100755 = c[2]; Value h4_100756 = c[3]; 
if (truthy(get(get(self, NM(4), SITE(148879)), NM(457), SITE(148880)))) {
return h4_100756;
}
Value q2_100757 = ({ const Value t238170 = get(self, NM(174), SITE(148881)); ({ const Value t238171[] = {get(p_100753, NM(103), SITE(148882)), Value(object())}; invoke(t238170, NM(81), SITE(148883), t238171, uint32_t(2)); }); }); double c2_100758 = (std::cos(num(get(q2_100757, NM(60), SITE(148884)))) * num(side8_100754)); double n3_100759 = (std::sin(num(get(q2_100757, NM(60), SITE(148885)))) * num(side8_100754)); double i0_100760 = Jmax(0.0, std::ceil(({ double t238173 = ({ Value t238172 = get(p_100753, NM(103), SITE(148886)); (num(t238172) - G.REACH9_4699); }); (t238173 / G.KNOT_4158); }))); double i1_100761 = std::floor(({ Value t238175 = ({ Value t238174 = get(p_100753, NM(103), SITE(148887)); add(t238174, Value(G.REACH9_4699)); }); (num(t238175) / G.KNOT_4158); }));
Value low9_100762 = h4_100756;
{ double i_100763 = i0_100760;
for (; (i_100763 <= i1_100761); (i_100763 = (i_100763 + 1.0))) {
{
Value k_100764 = ({ const Value t238177 = get(self, NM(174), SITE(148888)); ({ const Value t238178[] = {Value(i_100763)}; invoke(t238177, NM(1855), SITE(148889), t238178, uint32_t(1)); }); }); double dx_100765 = ({ Value t238179 = element(k_100764, 0.0); (num(t238179) - num(get(q2_100757, NM(7), SITE(148890)))); }); double dz_100766 = ({ Value t238180 = element(k_100764, 1.0); (num(t238180) - num(get(q2_100757, NM(522), SITE(148891)))); }); double l_100767 = ((dx_100765 * c2_100758) + (dz_100766 * n3_100759));
if (((l_100767 < (0.6 * num(o0_100755))) || (l_100767 > 8000.0))) {
continue;
}
double y_100768 = (num(({ const Value t238181 = get(self, NM(4), SITE(148892)); ({ const Value t238182[] = {Value(({ double t238183 = i_100763; (t238183 * G.KNOT_4158); }))}; invoke(t238181, NM(42), SITE(148893), t238182, uint32_t(1)); }); })) - 190.0);
if (less(Value(y_100768), low9_100762, 0)) {
(void)(low9_100762 = Value(({ Value t238193 = low9_100762; Jmin(num(t238193), num(({ const Value t238184[] = {h4_100756, Value(y_100768), Value(({ double t238192 = ({ Value t238187 = ({ const Value t238185[] = {Value((l_100767 / num(o0_100755))), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t238185, uint32_t(3)); }); (num(t238187) * (1.0 - num(({ const Value t238186[] = {Value((std::fabs(((dz_100766 * c2_100758) - (dx_100765 * n3_100759))) / l_100767)), Value(0.9), Value(1.6)}; call(G.ease_267, undefined, t238186, uint32_t(3)); })))); }); (t238192 * num(({ const Value t238188[] = {Value(({ double t238191 = G.REACH9_4699; (t238191 - std::fabs(({ double t238190 = ({ double t238189 = i_100763; (t238189 * G.KNOT_4158); }); (t238190 - num(get(p_100753, NM(103), SITE(148894)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t238188, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t238184, uint32_t(3)); }))); })));
}
}
} }
return low9_100762;
}
// function 141948
Value w17055(const Call& c) { (void)c;     Value q2_101263 = c[0]; 
return get(q2_101263, NM(140), SITE(150000));
}
// function 142129
Value w17091(const Call& c) { (void)c;   const Value X2_101398 = c.fn->held_()[0]; const Value r4_101399 = c.fn->held_()[1];  Value q2_101401 = c[0]; 
return Value((less(X2_101398, Value((num(get(q2_101401, NM(103), SITE(150068))) - num(r4_101399))), 1) && less(X2_101398, add(get(q2_101401, NM(101), SITE(150069)), r4_101399), 0)));
}
// made5 142157
double f17099(double s2_101418, Value w_101117) { 
Value m3_101419 = ({ const Value t239534 = w_101117; ({ const Value t239535[] = {Value(s2_101418)}; invoke(t239534, NM(93), SITE(150085), t239535, uint32_t(1)); }); });
return (equal(m3_101419, TX(46)) ? 2.0 : ((equal(m3_101419, TX(613)) || equal(m3_101419, TX(42))) ? 1.0 : 0.0));
}
// function 142821
Value w17210(const Call& c) { (void)c;     Value i_102107 = c[0]; 
return Value(equal(get(i_102107, NM(83), SITE(151239)), TX(592)));
}
// function 142847
Value w17216(const Call& c) { (void)c;   const Value i_102121 = c.fn->held_()[0];  Value t_102138 = c[0]; 
return Value((((equal(get(t_102138, NM(83), SITE(151814)), TX(486)) && !truthy(get(t_102138, NM(459), SITE(151815)))) && ({ Value t241287 = get(i_102121, NM(481), SITE(151816)); less(t241287, add(get(t_102138, NM(103), SITE(151817)), Value(70.0)), 1); })) && ({ Value t241288 = get(i_102121, NM(481), SITE(151818)); less(t241288, Value((num(get(t_102138, NM(101), SITE(151819))) - 120.0)), 0); })));
}
// wheel 144103
Value w17355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102981 = c[0]; Value r4_102982 = c[1]; Value w_102983 = c[2]; 
double a2_102984 = (num(x_102981) - (num(w_102983) / 2.0)); Value b_102985 = add(x_102981, Value((num(w_102983) / 2.0))); double q2_102986 = Jmin(4.0, (num(w_102983) * 0.16)); Value d_102987 = glue({TX(89), Value(a2_102984), TX(1), Value(q2_102986), TX(90), Value(a2_102984), TX(484), Value((a2_102984 + q2_102986)), TX(6916), Value((num(b_102985) - q2_102986)), TX(6904), b_102985, TX(484), b_102985, TX(1), Value(q2_102986), TX(69), b_102985, TX(1), Value(((2.0 * num(r4_102982)) - q2_102986)), TX(90), b_102985, TX(1), Value((2.0 * num(r4_102982))), TX(67), Value((num(b_102985) - q2_102986)), TX(1), Value((2.0 * num(r4_102982))), TX(69), Value((a2_102984 + q2_102986)), TX(1), Value((2.0 * num(r4_102982))), TX(90), Value(a2_102984), TX(1), Value((2.0 * num(r4_102982))), TX(67), Value(a2_102984), TX(1), Value(((2.0 * num(r4_102982)) - q2_102986)), TX(91)});
(void)({ const Value t243011 = self; ({ const Value t243012[] = {d_102987, TX(154)}; invoke(t243011, NM(129), SITE(153594), t243012, uint32_t(2)); }); });
{ double i_102988 = 1.0;
for (; (i_102988 < 5.0); (i_102988 = (i_102988 + 1.0))) {
(void)({ const Value t243014 = self; ({ const Value t243015[] = {glue({TX(89), ({ const Value t243016[] = {Value(a2_102984), b_102985, Value((i_102988 / 5.0))}; call(G.mix11_4752, undefined, t243016, uint32_t(3)); }), TX(13927), ({ const Value t243017[] = {Value(a2_102984), b_102985, Value((i_102988 / 5.0))}; call(G.mix11_4752, undefined, t243017, uint32_t(3)); }), TX(1), Value(((2.0 * num(r4_102982)) - 2.0))}), Value(0.7), TX(70), Value(0.9)}; invoke(t243014, NM(128), SITE(153595), t243015, uint32_t(4)); }); });
} }
return undefined;
}
// function 145450
Value w17398(const Call& c) { (void)c;     Value v_103130 = c[0]; 
return Value((num(v_103130) / 2.0));
}
// function 145483
Value w17409(const Call& c) { Globals& G = *now_; (void)c;   const Value e_103171 = c.fn->held_()[0];  Value i_103176 = c[0]; 
return ({ const Value t243295[] = {get(e_103171, NM(124), SITE(153749)), element(get(e_103171, NM(117), SITE(153750)), i_103176), get(e_103171, NM(779), SITE(153751))}; call(G.add10_4770, undefined, t243295, uint32_t(3)); });
}
// bx4 145550
Value f17427(double x02_103264, double x12_103265, double y02_103266, double y12_103267, double u0_103268, double u1_103269, Value col_103270, Value s2_103253, double y_103256) { 
return ({ const Value t243426 = s2_103253; ({ const Value t243427[] = {Value(x02_103264), Value(x12_103265), Value((y_103256 + y02_103266)), Value((y_103256 + y12_103267)), Value(f17426(Value(u1_103269))), Value(f17426(Value(u0_103268))), col_103270}; invoke(t243426, NM(488), SITE(153794), t243427, uint32_t(7)); }); });
}
// function 145788
Value w17456(const Call& c) { (void)c;     Value c2_103362 = c[0]; 
return get(c2_103362, NM(34), SITE(154037));
}
// stopsItself 146263
Value w17501(const Call& c) { (void)c;     Value v_103489 = c[0]; Value left_103490 = c[1]; Value since3_103491 = c[2]; Value foot8_103492 = c[3]; Value way4_103493 = c[4]; 
return Value(((less(v_103489, Value(0.1), 3) && (less(left_103490, Value((({ double t244143 = (num(({ const Value t244142[] = {v_103489}; call(way4_103493, undefined, t244142, uint32_t(1)); })) * 1.08); (t244143 + (0.3 * num(v_103489))); }) + 4.0)), 0) || (less(since3_103491, Value(1.0), 1) && less(foot8_103492, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// P15 146567
Value f17547(Value u_103702, Value T6_103673, Value side8_103681, Value z_103687, Value w_103666, Value off3_103692, Value E2_103674, Value H7_103688) { Globals& G = *now_; 
Value p_103703 = ({ const Value t244618 = T6_103673; ({ const Value t244619[] = {u_103702, Value(object())}; invoke(t244618, NM(81), SITE(155012), t244619, uint32_t(2)); }); }); Value o_103704 = ({ const Value t244620 = T6_103673; ({ const Value t244621[] = {p_103703, u_103702, add(Value((less(side8_103681, Value(0.0), 0) ? (30.0 - num(z_103687)) : (num(add(Value((30.0 - num(({ const Value t244622[] = {({ const Value t244623 = w_103666; ({ const Value t244624[] = {u_103702}; invoke(t244623, NM(661), SITE(155013), t244624, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244622, uint32_t(1)); })))), z_103687)) - 35.6))), off3_103692)}; invoke(t244620, NM(2467), SITE(155014), t244621, uint32_t(3)); }); });
return listed({Value(({ Value t244626 = ({ Value t244625 = get(p_103703, NM(7), SITE(155015)); add(t244625, element(o_103704, 0.0)); }); (num(t244626) - num(element(E2_103674, 0.0))); })), Value(({ Value t244629 = add(({ const Value t244627 = w_103666; ({ const Value t244628[] = {u_103702}; invoke(t244627, NM(42), SITE(155016), t244628, uint32_t(1)); }); }), H7_103688); (num(t244629) - num(element(E2_103674, 1.0))); })), Value(({ Value t244631 = ({ Value t244630 = get(p_103703, NM(522), SITE(155017)); add(t244630, element(o_103704, 1.0)); }); (num(t244631) - num(element(E2_103674, 2.0))); }))});
}
// function 148222
Value w17651(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104431 = c.fn->held_()[0]; const Value H7_104424 = c.fn->held_()[1];   
return ({ const Value t246628[] = {o_104431, H7_104424}; call(G.stands2_4923, undefined, t246628, uint32_t(2)); });
}
// function 149119
Value w17730(const Call& c) { (void)c;   const Value z_104845 = c.fn->held_()[0]; const Value m3_104846 = c.fn->held_()[1]; const Value L5_104841 = c.fn->held_()[2]; const double k__104842 = num(c.fn->held_()[3]); const Value S44_104843 = c.fn->held_()[4];  Value e_104852 = c[0]; Value i_104853 = c[1]; 
Value q2_104854 = f17728(e_104852, L5_104841, k__104842, S44_104843);
{ double k_104855 = 0.0;
for (; (k_104855 < 3.0); (k_104855 = (k_104855 + 1.0))) {
(void)({ double t247496 = ({ double t247494 = (num(i_104853) * 4.0); (t247494 + k_104855); }); ({ const double t247495 = (({ Value t247493 = element(q2_104854, k_104855); (num(t247493) - num(element(z_104845, k_104855))); }) / 255.0); put(m3_104846, Value(t247496), Value(t247495)); t247495; }); });
} }
return undefined;
}
// worn 150274
Value w17849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// css7 150640
Value w17886(const Call& c) { (void)c;     Value q2_105832 = c[0]; Value a2_105833 = c[1]; 
return glue({TX(218), ({ const Value t250305 = q2_105832; ({ const Value t250306[] = {Value(function(w17887, "", 1, {}, 2))}; invoke(t250305, NM(16), SITE(160044), t250306, uint32_t(1)); }); }), TX(1), a2_105833, TX(22)});
}
// ease9 151459
Value w17932(const Call& c) { Globals& G = *now_; (void)c;     Value x_106223 = c[0]; Value a2_106224 = c[1]; Value b_106225 = c[2]; 
(void)(x_106223 = ({ const Value t251109[] = {Value(({ double t251110 = (num(x_106223) - num(a2_106224)); (t251110 / (num(b_106225) - num(a2_106224))); }))}; call(G.clamp20_5023, undefined, t251109, uint32_t(1)); }));
return Value(({ double t251112 = ({ Value t251111 = x_106223; (num(t251111) * num(x_106223)); }); (t251112 * (3.0 - (2.0 * num(x_106223)))); }));
}
// hand 151761
Value w17957(const Call& c) { Globals& G = *now_; (void)c;     Value o_106372 = c[0]; Value s2_106373 = c[1]; Value n3_106374 = c[2]; 
Value q2_106375 = element(G.SPOTS_5070, n3_106374);
(void)({ double t251324 = (9.0 + (num(s2_106373) * 2.0)); ({ const Value t251323 = element(q2_106375, 0.0); put(o_106372, Value(t251324), t251323); t251323; }); });
(void)({ double t251326 = (10.0 + (num(s2_106373) * 2.0)); ({ const Value t251325 = element(q2_106375, 1.0); put(o_106372, Value(t251326), t251325); t251325; }); });
return undefined;
}
// stand 151767
Value w17958(const Call& c) { Globals& G = *now_; (void)c;     Value o_106376 = c[0]; Value u_106377 = c[1]; 
return ({ const Value t251327[] = {o_106376, Value(G.STAND2_5056), Value((1.0 + (std::sin((num(u_106377) * 1.4)) * 0.5))), Value(2.0), TX(2301), TX(55)}; call(G.pose3_5072, undefined, t251327, uint32_t(6)); });
}
// sweep 151907
Value w17983(const Call& c) { Globals& G = *now_; (void)c;     Value o_106443 = c[0]; Value u_106444 = c[1]; 
(void)({ const Value t251502[] = {o_106443, Value((G.STAND2_5056 - 0.05)), Value(20.0), Value(24.0), TX(14032), TX(1379)}; call(G.pose3_5072, undefined, t251502, uint32_t(6)); });
double s2_106445 = std::sin(((num(u_106444) * G.TAU63_5032) * 0.7));
(void)({ const Value t251503 = o_106443; const Value t251504 = Value(9.0); const Value t251505 = element(t251503, t251504); const Value t251506 = add(t251505, Value((0.12 * s2_106445))); put(t251503, t251504, t251506); t251506; });
(void)({ const Value t251507 = o_106443; const Value t251508 = Value(11.0); const Value t251509 = element(t251507, t251508); const Value t251510 = add(t251509, Value((0.1 * s2_106445))); put(t251507, t251508, t251510); t251510; });
(void)({ const double t251511 = 0.18; put(o_106443, Value(3.0), Value(t251511)); t251511; });
(void)({ const double t251512 = (-0.16); put(o_106443, Value(6.0), Value(t251512)); t251512; });
return undefined;
}
// billow2 152424
Value w18007(const Call& c) { Globals& G = *now_; (void)c;     Value ty_106538 = c[0]; Value n3_106539 = c[1]; Value t251767 = c[2]; if (t251767.undef()) t251767 = element(element(G.SM_4579, ty_106538), 0.0); Value col_106540 = t251767; 
Value kind3_106541 = add(Value((num(ty_106538) * 4.0)), n3_106539); Value key7_106542 = add(kind3_106541, col_106540);
if (isIn(key7_106542, G.BILLOWS_5096)) {
return element(G.BILLOWS_5096, key7_106542);
}
if (((G.held4_5097 = (G.held4_5097 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_5096 = Value(object()));
(void)(G.held4_5097 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t251768 = null; put(G.BILLOWS_5096, key7_106542, t251768); t251768; });
}
Value c2_106543 = ({ const Value t251769 = global(NM(5), SITE(161032)); ({ const Value t251770[] = {TX(19)}; invoke(t251769, NM(41), SITE(161033), t251770, uint32_t(1)); }); }); Value g_106544 = ({ const Value t251771 = c2_106543; ({ const Value t251772[] = {TX(20)}; invoke(t251771, NM(43), SITE(161034), t251772, uint32_t(1)); }); }); Value h4_106545 = ({ const Value t251773[] = {({ const Value t251774 = col_106540; ({ const Value t251775[] = {Value(1.0)}; invoke(t251774, NM(74), SITE(161036), t251775, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(161035)), undefined, t251773, uint32_t(2)); }); Value rgb12_106546 = listed({Value(double(i32(num(h4_106545)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_106545)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_106545)) & i32(255.0)))});
(void)({ const double t251777 = ({ const double t251776 = 96.0; set(c2_106543, NM(42), Value(t251776), SITE(161037)); t251776; }); set(c2_106543, NM(29), Value(t251777), SITE(161038)); t251777; });
Box* q2_106547 = box(Value(((num(kind3_106541) * 7.13) + 1.0)));

{ double i_106549 = 0.0;
for (; (i_106549 < 9.0); (i_106549 = (i_106549 + 1.0))) {
{
double a2_106550 = ({ double t251779 = (i_106549 * 2.4); (t251779 + f18008(q2_106547)); }); double d_106551 = (truthy(i_106549) ? (12.0 + (13.0 * f18008(q2_106547))) : 0.0); double X_106552 = (48.0 + (std::cos(a2_106550) * d_106551)); double Y_106553 = (48.0 + (std::sin(a2_106550) * d_106551)); double R6_106554 = (truthy(i_106549) ? (13.0 + (9.0 * f18008(q2_106547))) : 27.0); double up6_106555 = (1.0 + (0.14 * (f18008(q2_106547) - 0.5))); Value G23_106556 = ({ const Value t251780 = g_106544; ({ const Value t251781[] = {Value(X_106552), Value(Y_106553), Value(0.0), Value(X_106552), Value(Y_106553), Value(R6_106554)}; invoke(t251780, NM(44), SITE(161039), t251781, uint32_t(6)); }); }); Value t_106557 = ({ const Value t251784 = ({ const Value t251782 = rgb12_106546; ({ const Value t251783[] = {Value(function(w18009, "", 1, {Value(up6_106555)}, 2))}; invoke(t251782, NM(16), SITE(161040), t251783, uint32_t(1)); }); }); invoke(t251784, NM(17), SITE(161041), nullptr, uint32_t(0)); });
for (Walk t251785(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t251785.next();) { const Value t251786 = listOf(t251785.now()); Value p_106559 = element(t251786, 0.0); Value o_106560 = element(t251786, 1.0);
(void)({ const Value t251787 = G23_106556; ({ const Value t251788[] = {p_106559, glue({TX(218), t_106557, TX(1), o_106560, TX(22)})}; invoke(t251787, NM(45), SITE(161042), t251788, uint32_t(2)); }); });
}
(void)({ const Value t251789 = G23_106556; set(g_106544, NM(27), t251789, SITE(161043)); t251789; });
(void)({ const Value t251790 = g_106544; ({ const Value t251791[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t251790, NM(46), SITE(161044), t251791, uint32_t(4)); }); });
}
} }
return ({ const Value t251792 = c2_106543; put(G.BILLOWS_5096, key7_106542, t251792); t251792; });
}
// see3 152830
Value f18041(double d_106741) { Globals& G = *now_; 
return ({ const Value t252611[] = {Value(d_106741), Value(0.4)}; call(G.turn5_5090, undefined, t252611, uint32_t(2)); });
}
// call_ 152834
Value f18043(double n3_106743) { Globals& G = *now_; 
return listed({({ const Value t252614[] = {TX(636)}; call(G.has6_5094, undefined, t252614, uint32_t(1)); }), ({ const Value t252615[] = {TX(636), Value(n3_106743)}; call(G.act_5091, undefined, t252615, uint32_t(2)); }), ({ const Value t252616[] = {TX(2)}; call(G.has6_5094, undefined, t252616, uint32_t(1)); })});
}
// ground 154507
Value w18140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107543 = c[0]; Value L5_107544 = c[1]; Value k_107545 = c[2]; Value u_107546 = c[3]; 
Value m3_107547 = get(self, NM(302), SITE(164002)); Value C7_107548 = get(self, NM(186), SITE(164003)); Value v_107549 = get(self, NM(1119), SITE(164004)); double ca_107550 = std::cos(num(get(m3_107547, NM(60), SITE(164005)))); double sa_107551 = std::sin(num(get(m3_107547, NM(60), SITE(164006)))); double slip3_107552 = std::fabs(({ double t255118 = ((-num(get(m3_107547, NM(2877), SITE(164007)))) * sa_107551); (t255118 + (num(get(m3_107547, NM(3838), SITE(164008))) * ca_107550)); })); Value hot3_107553 = (equal(k_107545, TX(5321)) ? ({ const Value t255119[] = {Value((num(v_107549) / 14.0))}; call(G.clamp22_5110, undefined, t255119, uint32_t(1)); }) : ({ const Value t255120[] = {Value((slip3_107552 / 6.0))}; call(G.clamp22_5110, undefined, t255120, uint32_t(1)); }));
if (less(hot3_107553, Value(0.06), 1)) {
{
{ Value i_107554 = ({ const Value t255122 = L5_107544; ({ const Value t255123[] = {Value(3.0), Value((55.0 * num(hot3_107553))), dt_107543}; invoke(t255122, NM(643), SITE(164009), t255123, uint32_t(3)); }); });
for (; truthy(({ const double t255124 = num(i_107554); i_107554 = Value((t255124 - 1.0)); t255124; })); ) {
(void)({ const Value t255125 = L5_107544; ({ const Value t255126[] = {Value(0.0), ({ Value t255127 = get(m3_107547, NM(7), SITE(164010)); add(t255127, Value((num((truthy(double(i32(num(i_107554)) & i32(1.0))) ? get(C7_107548, NM(149), SITE(164011)) : get(C7_107548, NM(148), SITE(164012)))) * ca_107550))); }), Value(0.06), Value((num(get(m3_107547, NM(2877), SITE(164013))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t255128[] = {({ double t255129 = (num(u_107546) * 50.0); add(Value(t255129), i_107554); })}; call(G.rand_5116, undefined, t255128, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_107553))))}; invoke(t255125, NM(1033), SITE(164014), t255126, uint32_t(7)); }); });
} }
}
}
for (Walk t255130(({ const Value t255132 = listed({get(C7_107548, NM(149), SITE(164015)), get(C7_107548, NM(148), SITE(164016))}); invoke(t255132, NM(71), SITE(164017), nullptr, uint32_t(0)); })); t255130.next();) { const Value t255131 = listOf(t255130.now()); Value j_107555 = element(t255131, 0.0); Value d_107556 = element(t255131, 1.0);
for (Walk t255133(listed({Value((-1.0)), Value(1.0)})); t255133.next();) { Value s2_107557 = t255133.now();
{
double o_107558 = ((num(s2_107557) * num(get(C7_107548, NM(4), SITE(164018)))) * 0.42); double X_107559 = (num(({ Value t255134 = get(m3_107547, NM(7), SITE(164019)); add(t255134, Value((num(d_107556) * ca_107550))); })) - (o_107558 * sa_107551)); Value Z7_107560 = add(({ Value t255135 = get(m3_107547, NM(522), SITE(164020)); add(t255135, Value((num(d_107556) * sa_107551))); }), Value((o_107558 * ca_107550))); double n3_107561 = ({ double t255136 = (num(j_107555) * 2.0); (t255136 + (less(s2_107557, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_107562 = element(({ const Value t255138 = self; Value t255137 = get(t255138, NM(1294), SITE(164021)); if (!truthy(t255137)) { t255137 = Value(array()); set(t255138, NM(1294), t255137, SITE(164022)); } t255137; }), n3_107561); Value on14_107563 = ({ const bool t255141 = less(hot3_107553, Value(0.1), 1); t255141 ? Value(t255141) : ({ const Value t255140 = ({ const bool t255139 = equal(k_107545, TX(11935)); !t255139 ? Value(t255139) : j_107555; }); !truthy(t255140) ? t255140 : Value(less(s2_107557, Value(0.0), 1)); }); });
if (truthy(({ const Value t255144 = ({ const Value t255142 = on14_107563; !truthy(t255142) ? t255142 : was_107562; }); !truthy(t255144) ? t255144 : Value((({ double t255143 = (X_107559 - num(element(was_107562, 0.0))); Jhypot(t255143, (num(Z7_107560) - num(element(was_107562, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3836), SITE(164023)), SITE(164024)), Value(700.0), 0)) {
(void)({ const Value t255145 = get(self, NM(3836), SITE(164025)); ({ const Value t255146[] = {listed({element(was_107562, 0.0), element(was_107562, 1.0), Value(X_107559), Z7_107560, Value((equal(k_107545, TX(11935)) ? 0.7 : (0.35 + (0.5 * num(hot3_107553))))), Value((equal(k_107545, TX(11935)) ? 2.0 : 0.0))})}; invoke(t255145, NM(2), SITE(164026), t255146, uint32_t(1)); }); });
}
(void)({ Value t255148 = get(self, NM(1294), SITE(164027)); ({ const Value t255147 = listed({Value(X_107559), Z7_107560}); put(t255148, Value(n3_107561), t255147); t255147; }); });
}
} else {
if ((!truthy(on14_107563) || !truthy(was_107562))) {
(void)({ Value t255150 = get(self, NM(1294), SITE(164028)); ({ const Value t255149 = listed({Value(X_107559), Z7_107560}); put(t255150, Value(n3_107561), t255149); t255149; }); });
}
}
}
}
}
if (truthy(({ const Value t255151 = get(self, NM(3841), SITE(164029)); !truthy(t255151) ? t255151 : Value(less(v_107549, Value(3.0), 1)); }))) {
{ Value i_107564 = ({ const Value t255153 = L5_107544; ({ const Value t255154[] = {Value(1.0), Value((80.0 * num(({ const Value t255155[] = {Value((num(v_107549) / 20.0))}; call(G.clamp22_5110, undefined, t255155, uint32_t(1)); })))), dt_107543}; invoke(t255153, NM(643), SITE(164030), t255154, uint32_t(3)); }); });
for (; truthy(({ const double t255156 = num(i_107564); i_107564 = Value((t255156 - 1.0)); t255156; })); ) {
(void)({ const Value t255157 = L5_107544; ({ const Value t255158[] = {element(get(self, NM(1447), SITE(164031)), 0.0), Value((0.3 + (0.4 * num(({ const Value t255159[] = {({ double t255160 = (num(u_107546) * 60.0); add(Value(t255160), i_107564); })}; call(G.rand_5116, undefined, t255159, uint32_t(1)); }))))), Value(({ Value t255162 = get(m3_107547, NM(2877), SITE(164032)); (num(t255162) * (0.5 + (0.4 * num(({ const Value t255161[] = {add(u_107546, i_107564)}; call(G.rand_5116, undefined, t255161, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t255163[] = {({ double t255164 = (num(u_107546) * 20.0); add(Value(t255164), i_107564); })}; call(G.rand_5116, undefined, t255163, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t255165[] = {i_107564}; call(G.rand_5116, undefined, t255165, uint32_t(1)); })))))}; invoke(t255157, NM(3469), SITE(164033), t255158, uint32_t(5)); }); });
} }
}
if (equal(k_107545, TX(1567))) {
{ Value i_107565 = ({ const Value t255167 = L5_107544; ({ const Value t255168[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_107546)) * 0.32)))), dt_107543}; invoke(t255167, NM(643), SITE(164034), t255168, uint32_t(3)); }); });
for (; truthy(({ const double t255169 = num(i_107565); i_107565 = Value((t255169 - 1.0)); t255169; })); ) {
(void)({ const Value t255170 = L5_107544; ({ const Value t255171[] = {Value((less(({ const Value t255172[] = {({ double t255173 = (num(u_107546) * 70.0); add(Value(t255173), i_107565); })}; call(G.rand_5116, undefined, t255172, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t255174 = get(m3_107547, NM(7), SITE(164035)); add(t255174, get(C7_107548, NM(2149), SITE(164036))); }), Value((num(get(C7_107548, NM(140), SITE(164037))) * 0.5)), Value((num(v_107549) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t255170, NM(1033), SITE(164038), t255171, uint32_t(7)); }); });
} }
}
if ((equal(k_107545, TX(14077)) || equal(k_107545, TX(11935)))) {
{ Value i_107566 = ({ const Value t255176 = L5_107544; ({ const Value t255177[] = {Value(1.0), Value((num(({ const Value t255178[] = {Value((num(v_107549) / 20.0))}; call(G.clamp22_5110, undefined, t255178, uint32_t(1)); })) * 70.0)), dt_107543}; invoke(t255176, NM(643), SITE(164039), t255177, uint32_t(3)); }); });
for (; truthy(({ const double t255179 = num(i_107566); i_107566 = Value((t255179 - 1.0)); t255179; })); ) {
(void)({ const Value t255180 = L5_107544; ({ const Value t255181[] = {({ Value t255182 = get(m3_107547, NM(7), SITE(164040)); add(t255182, (equal(k_107545, TX(11935)) ? get(C7_107548, NM(148), SITE(164041)) : Value(0.0))); }), Value(0.03), Value((num(v_107549) * (0.5 + (0.4 * num(({ const Value t255183[] = {({ double t255184 = (num(u_107546) * 40.0); add(Value(t255184), i_107566); })}; call(G.rand_5116, undefined, t255183, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t255185[] = {({ double t255186 = (num(u_107546) * 17.0); add(Value(t255186), i_107566); })}; call(G.rand_5116, undefined, t255185, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t255187[] = {i_107566}; call(G.rand_5116, undefined, t255187, uint32_t(1)); })))))}; invoke(t255180, NM(3469), SITE(164042), t255181, uint32_t(5)); }); });
} }
}
return undefined;
}
// foot 155784
Value w18243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108271 = c[0]; Value t_108272 = c[1]; Value w_108273 = c[2]; Value h4_108274 = c[3]; Value cab3_108275 = c[4]; Value shown3_108276 = c[5]; 
Value much2_108277 = get(G.HUD_71, NM(474), SITE(166120));
if (truthy(({ const Value t257287 = ({ const Value t257286 = ({ const Value t257285 = get(self, NM(1146), SITE(166121)); !truthy(t257285) ? t257285 : cab3_108275; }); !truthy(t257286) ? t257286 : much2_108277; }); !truthy(t257287) ? t257287 : get(G.HUD_71, NM(800), SITE(166122)); }))) {
{
Value i_108282 = get(self, NM(83), SITE(166123)); Value says_108283 = (equal(({ Value t257292; t257292 = ({ const Value t257293 = get(self, NM(2338), SITE(166126)); if (t257293.none()) goto L257291; get(t257293, NM(532), SITE(166127)); }); L257291: t257292; }), i_108282) ? get(self, NM(2338), SITE(166124)) : ({ const Value t257290 = ({ Obj* t257288 = object(2); t257288->put(NM(532), i_108282); copyInto(t257288, ({ const Value t257289[] = {i_108282}; call(G.saying_223, undefined, t257289, uint32_t(1)); })); Value{t257288}; }); set(self, NM(2338), t257290, SITE(166125)); t257290; })); Value R6_108284 = get(G.HUD_71, NM(563), SITE(166128)); Value f3_108285 = ({ const Value t257294 = self; invoke(t257294, NM(386), SITE(166129), nullptr, uint32_t(0)); }); Value run9_108286 = ({ const Value t257295[] = {get(self, NM(1146), SITE(166130)), t_108272, ({ const Value t257297 = self; Value t257296 = get(t257297, NM(757), SITE(166131)); if (!truthy(t257296)) { t257296 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t257297, NM(757), t257296, SITE(166132)); } t257296; }), Value(1.0)}; call(G.raced_94, undefined, t257295, uint32_t(4)); }); Value dry6_108287 = (equal(element(({ const Value t257299 = run9_108286; ({ const Value t257300[] = {Value((-1.0))}; invoke(t257299, NM(81), SITE(166134), t257300, uint32_t(1)); }); }), 0.0), TX(5198)) ? listed({({ const Value t257298 = run9_108286; invoke(t257298, NM(79), SITE(166133), nullptr, uint32_t(0)); })}) : Value(array()));
(void)({ Value t257302 = element(run9_108286, 0.0); ({ const Value t257301 = (truthy(get(R6_108284, NM(359), SITE(166135))) ? TX(5434) : TX(2847)); put(t257302, Value(0.0), t257301); t257301; }); });
Value shot3_108288 = ({ const Value t257304 = ({ const Value t257303 = get(R6_108284, NM(359), SITE(166136)); !truthy(t257303) ? t257303 : get(G.HUD_71, NM(2304), SITE(166137)); }); !truthy(t257304) ? t257304 : Value(!truthy(get(G.HUD_71, NM(147), SITE(166138)))); });
if (truthy(shot3_108288)) {
(void)({ const Value t257306 = ({ const Value t257305[] = {t_108272}; call(G.nitrous_84, undefined, t257305, uint32_t(1)); }); put(run9_108286, Value(0.0), t257306); t257306; });
}
Value L5_108289 = (truthy(get(R6_108284, NM(359), SITE(166152))) ? ({ Arr* t257307 = array(4); t257307->push(listed({TX(5456), ({ Value t257308 = (truthy(get(R6_108284, NM(1507), SITE(166139))) ? TX(5096) : TX(2974)); add(t257308, get(R6_108284, NM(359), SITE(166140))); }), TX(295), (truthy(get(R6_108284, NM(1507), SITE(166142))) ? get(G.C_30, NM(32), SITE(166141)) : TX(12)), add(TX(2974), (less(lengthOf(get(R6_108284, NM(359), SITE(166144)), SITE(166145)), Value(4.0), 1) ? get(R6_108284, NM(359), SITE(166143)) : TX(5457)))})); t257307->push(listed({TX(5451), get(R6_108284, NM(507), SITE(166146)), TX(2), get(G.C_30, NM(39), SITE(166147)), TX(14103)})); spread(t257307, dry6_108287); spread(t257307, (equal(much2_108277, Value(1.0)) ? run9_108286 : (truthy(shot3_108288) ? listed({element(run9_108286, 0.0)}) : Value(array())))); Value{t257307}; }) : ({ Arr* t257309 = array(3); t257309->push(element(run9_108286, 0.0)); spread(t257309, dry6_108287); spread(t257309, (truthy(get(R6_108284, NM(432), SITE(166151))) ? listed({listed({TX(5458), get(R6_108284, NM(432), SITE(166148)), TX(2), get(G.C_30, NM(39), SITE(166149)), get(R6_108284, NM(432), SITE(166150))})}) : Value(array()))); Value{t257309}; }));
(void)({ const Value t257310[] = {x_108271, w_108273, Value(((num(h4_108274) - num(get(f3_108285, NM(434), SITE(166153)))) - 60.0)), h4_108274, Value(0.35)}; call(G.dusk_102, undefined, t257310, uint32_t(5)); });
if (!truthy(({ const Value t257313 = shown3_108276; !truthy(t257313) ? t257313 : ({ const Value t257311 = get(get(global(NM(5), SITE(166154)), NM(6), SITE(166155)), NM(18), SITE(166156)); ({ const Value t257312[] = {TX(3016)}; invoke(t257311, NM(2097), SITE(166157), t257312, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t257314[] = {x_108271, t_108272, Value(14.0), Value((num(w_108273) - 14.0)), Value(((num(h4_108274) - num(get(f3_108285, NM(434), SITE(166158)))) - 10.0)), says_108283, L5_108289, Value(0.0), Value(0.0), Value(0.0), shown3_108276}; call(G.footing_99, undefined, t257314, uint32_t(11)); });
if (truthy(({ const Value t257315 = get(G.HUD_71, NM(147), SITE(166159)); !truthy(t257315) ? t257315 : Value(!truthy(shown3_108276)); }))) {
(void)({ const Value t257316[] = {x_108271, t_108272, Value(14.0), Value((num(w_108273) - 14.0)), Value(((num(h4_108274) - num(get(f3_108285, NM(434), SITE(166160)))) + 25.0)), get(self, NM(757), SITE(166161)), ({ Arr* t257317 = array(3); spread(t257317, get(says_108283, NM(112), SITE(166162))); t257317->push(TX(5433)); t257317->push(TX(3025)); Value{t257317}; })}; call(G.second_100, undefined, t257316, uint32_t(7)); });
}
}
}
return undefined;
}
}
if (truthy(({ const bool t257323 = !truthy(get(self, NM(1146), SITE(166163))); t257323 ? Value(t257323) : (truthy(cab3_108275) ? ({ const bool t257321 = !truthy(much2_108277); t257321 ? Value(t257321) : ({ const Value t257320 = shown3_108276; !truthy(t257320) ? t257320 : ({ const Value t257318 = get(get(global(NM(5), SITE(166164)), NM(6), SITE(166165)), NM(18), SITE(166166)); ({ const Value t257319[] = {TX(3016)}; invoke(t257318, NM(2097), SITE(166167), t257319, uint32_t(1)); }); }); }); }) : ({ const Value t257322 = much2_108277; truthy(t257322) ? t257322 : shown3_108276; })); }))) {
return undefined;
}
double up6_108278 = ({ double t257324 = (truthy(get(self, NM(1850), SITE(166168))) ? 48.0 : 38.0); (t257324 + (34.0 * num(get(G.HUD_71, NM(1452), SITE(166169))))); }); Value q2_108279 = ({ const Value t257325 = x_108271; ({ const Value t257326[] = {Value(0.0), Value((num(h4_108274) - up6_108278)), Value(0.0), Value(({ double t257327 = (num(h4_108274) - 18.0); (t257327 - (16.0 * num(get(G.HUD_71, NM(1452), SITE(166170))))); }))}; invoke(t257325, NM(301), SITE(166171), t257326, uint32_t(4)); }); });
(void)({ const Value t257328 = q2_108279; ({ const Value t257329[] = {Value(0.0), TX(5443)}; invoke(t257328, NM(45), SITE(166172), t257329, uint32_t(2)); }); });
(void)({ const Value t257330 = q2_108279; ({ const Value t257331[] = {Value(1.0), TX(14104)}; invoke(t257330, NM(45), SITE(166173), t257331, uint32_t(2)); }); });
(void)({ const Value t257332 = q2_108279; set(x_108271, NM(27), t257332, SITE(166174)); t257332; });
(void)({ const Value t257333 = x_108271; ({ const Value t257334[] = {Value(0.0), Value((num(h4_108274) - up6_108278)), w_108273, Value(up6_108278)}; invoke(t257333, NM(46), SITE(166175), t257334, uint32_t(4)); }); });
Value X_108280 = add(({ const Value t257335[] = {x_108271, t_108272, Value(14.0), Value((num(h4_108274) - 9.0)), Value(less(w_108273, Value(400.0), 0)), cab3_108275}; call(G.bigSpeed_95, undefined, t257335, uint32_t(6)); }), Value(16.0));
if (truthy(shown3_108276)) {
return undefined;
}
Value M7_108281 = ({ const Value t257339 = ({ const Value t257336[] = {get(self, NM(1146), SITE(166176)), t_108272, ({ const Value t257338 = self; Value t257337 = get(t257338, NM(757), SITE(166177)); if (!truthy(t257337)) { t257337 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t257338, NM(757), t257337, SITE(166178)); } t257337; })}; call(G.raced_94, undefined, t257336, uint32_t(3)); }); ({ const Value t257340[] = {Value(function(w18244, "", 1, {cab3_108275}, 2))}; invoke(t257339, NM(70), SITE(166179), t257340, uint32_t(1)); }); });
(void)({ const Value t257341 = M7_108281; ({ const Value t257342[] = {Value(function(w18245, "", 2, {x_108271, X_108280, h4_108274}, 2))}; invoke(t257341, NM(21), SITE(166180), t257342, uint32_t(1)); }); });
return undefined;
}
// constructor 157546
Value w18425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t258950 = 0.0; set(self, NM(7), Value(t258950), SITE(167771)); t258950; });
return self;
}
// torque 157953
Value w18460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_108958 = c[0]; 
Value q2_108959 = get(self, NM(779), SITE(168069)); Value x_108960 = ({ const Value t259376[] = {Value((num(r4_108958) / num(get(q2_108959, NM(655), SITE(168070))))), Value(0.0), Value((G.GRID2_5281 - 0.001))}; call(G.clamp28_5280, undefined, t259376, uint32_t(3)); }); double k_108961 = double(i32(num(x_108960)) | i32(0.0));
return ({ Value t259379 = element(get(q2_108959, NM(2067), SITE(168071)), k_108961); add(t259379, Value(({ double t259378 = ({ Value t259377 = element(get(q2_108959, NM(2067), SITE(168072)), (k_108961 + 1.0)); (num(t259377) - num(element(get(q2_108959, NM(2067), SITE(168073)), k_108961))); }); (t259378 * (num(x_108960) - k_108961)); }))); });
}
// two 158830
Value w18531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109353 = ({ const Value t260371 = get(self, NM(2537), SITE(169093)); !truthy(t260371) ? t260371 : get(self, NM(1400), SITE(169094)); });
return Value((!!truthy(n3_109353) && ({ Value t260372 = get(n3_109353, NM(1145), SITE(169095)); equal(t260372, Value(G.TOGETHER_5333)); })));
}
// alarmed 159552
Value w18592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t261198 = get(self, NM(219), SITE(170036)); ({ const Value t261197 = ({ Value t261196 = add(get(self, NM(174), SITE(170034)), Value(4.0)); add(t261196, Value((3.0 * num(({ const Value t261195 = self; invoke(t261195, NM(1391), SITE(170035), nullptr, uint32_t(0)); }))))); }); set(t261198, NM(4035), t261197, SITE(170037)); t261197; }); });
(void)({ const double t261199 = 0.0; set(get(self, NM(219), SITE(170038)), NM(4036), Value(t261199), SITE(170039)); t261199; });
return undefined;
}
// fetch 159946
Value w18646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109725 = c[0]; 
if (!truthy(({ const Value t261919 = self; invoke(t261919, NM(4052), SITE(170737), nullptr, uint32_t(0)); }))) {
return ({ const Value t261920 = global(NM(3257), SITE(170738)); ({ const Value t261921[] = {null}; invoke(t261920, NM(3258), SITE(170739), t261921, uint32_t(1)); }); });
}
Value b_109726 = ({ const Value t261922 = get(self, NM(3264), SITE(170740)); ({ const Value t261923[] = {id_109725}; invoke(t261922, NM(75), SITE(170741), t261923, uint32_t(1)); }); });
if (truthy(b_109726)) {
{
(void)({ const Value t261924 = get(self, NM(3264), SITE(170742)); ({ const Value t261925[] = {id_109725}; invoke(t261924, NM(115), SITE(170743), t261925, uint32_t(1)); }); });
(void)({ const Value t261926 = get(self, NM(3264), SITE(170744)); ({ const Value t261927[] = {id_109725, b_109726}; invoke(t261926, NM(76), SITE(170745), t261927, uint32_t(2)); }); });
return b_109726;
}
}
(void)(b_109726 = ({ const Value t261934 = ({ const Value t261932 = ({ const Value t261930 = ({ const Value t261928[] = {({ const Value t261929[] = {glue({TX(14439), id_109725, TX(14440)}), TX(13947)}; construct(global(NM(3575), SITE(170747)), t261929, uint32_t(2)); })}; call(global(NM(1329), SITE(170746)), undefined, t261928, uint32_t(1)); }); ({ const Value t261931[] = {Value(function(w18647, "", 1, {}, 2))}; invoke(t261930, NM(1340), SITE(170748), t261931, uint32_t(1)); }); }); ({ const Value t261933[] = {Value(function(w18648, "", 0, {}, 2))}; invoke(t261932, NM(2830), SITE(170749), t261933, uint32_t(1)); }); }); ({ const Value t261935[] = {Value(function(w18649, "", 1, {id_109725, self}, 2))}; invoke(t261934, NM(1340), SITE(170750), t261935, uint32_t(1)); }); }));
(void)({ const Value t261936 = get(self, NM(3264), SITE(170751)); ({ const Value t261937[] = {id_109725, b_109726}; invoke(t261936, NM(76), SITE(170752), t261937, uint32_t(2)); }); });
if (less(get(get(self, NM(3264), SITE(170753)), NM(111), SITE(170754)), Value(64.0), 1)) {
(void)({ const Value t261938 = get(self, NM(3264), SITE(170755)); ({ const Value t261939[] = {get(({ const Value t261941 = ({ const Value t261940 = get(self, NM(3264), SITE(170756)); invoke(t261940, NM(112), SITE(170757), nullptr, uint32_t(0)); }); invoke(t261941, NM(113), SITE(170758), nullptr, uint32_t(0)); }), NM(114), SITE(170759))}; invoke(t261938, NM(115), SITE(170760), t261939, uint32_t(1)); }); });
}
return b_109726;
}
// function 160279
Value w18731(const Call& c) { Globals& G = *now_; (void)c;     Value e_109882 = c[0]; 
return Value(({ double t262752 = ({ double t262750 = ({ Value t262747 = ({ const Value t262743 = e_109882; ({ const Value t262744[] = {TX(14457)}; invoke(t262743, NM(81), SITE(171357), t262744, uint32_t(1)); }); }); (num(t262747) * num(({ Value t262746 = ({ Value t262745 = get(e_109882, NM(549), SITE(171358)); add(t262745, Value((0.7 * num(get(e_109882, NM(426), SITE(171359)))))); }); add(t262746, Value((0.15 * num(get(e_109882, NM(502), SITE(171360)))))); }))); }); (t262750 * num(({ const Value t262748 = e_109882; ({ const Value t262749[] = {Value(62.0), Value(270.0)}; invoke(t262748, NM(652), SITE(171361), t262749, uint32_t(2)); }); }))); }); (t262752 * num(({ const Value t262751[] = {get(e_109882, NM(608), SITE(171362)), Value(16.0), Value(21.0)}; call(G.up3_5365, undefined, t262751, uint32_t(3)); }))); }));
}
// function 160299
Value w18750(const Call& c) { Globals& G = *now_; (void)c;     Value e_109901 = c[0]; 
return Value(({ double t262883 = ({ Value t262880 = ({ const Value t262877[] = {e_109901, TX(14462), TX(2103), TX(14463)}; call(G.at16_5367, undefined, t262877, uint32_t(4)); }); (num(t262880) * num(({ const Value t262878 = e_109901; ({ const Value t262879[] = {Value((-2.0)), Value(3.0)}; invoke(t262878, NM(624), SITE(171419), t262879, uint32_t(2)); }); }))); }); (t262883 * num((equal(get(e_109901, NM(623), SITE(171421)), TX(14463)) ? Value(0.7) : ({ const Value t262881 = e_109901; ({ const Value t262882[] = {Value(275.0), Value(105.0)}; invoke(t262881, NM(652), SITE(171420), t262882, uint32_t(2)); }); })))); }));
}
// function 160302
Value w18753(const Call& c) { Globals& G = *now_; (void)c;     Value e_109904 = c[0]; 
return Value((({ Value t262895 = ({ const Value t262892[] = {e_109904, TX(2103), TX(13074), TX(594), TX(14464)}; call(G.at16_5367, undefined, t262892, uint32_t(5)); }); (num(t262895) * num(({ const Value t262893 = e_109904; ({ const Value t262894[] = {Value((-2.0)), Value(3.0)}; invoke(t262893, NM(624), SITE(171426), t262894, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160331
Value w18780(const Call& c) { (void)c;     Value e_109931 = c[0]; 
return Value((({ Value t263056 = ({ Value t263054 = ({ const Value t263050 = e_109931; ({ const Value t263051[] = {TX(34)}; invoke(t263050, NM(81), SITE(171506), t263051, uint32_t(1)); }); }); add(t263054, Value((0.4 * num(({ const Value t263052 = e_109931; ({ const Value t263053[] = {TX(600)}; invoke(t263052, NM(81), SITE(171507), t263053, uint32_t(1)); }); }))))); }); (num(t263056) * num(({ Value t263055 = get(e_109931, NM(549), SITE(171508)); add(t263055, Value((0.7 * num(get(e_109931, NM(426), SITE(171509)))))); }))); }) * 0.7));
}
// function 160334
Value w18783(const Call& c) { Globals& G = *now_; (void)c;     Value e_109934 = c[0]; 
return Value((({ Value t263071 = ({ const Value t263068[] = {e_109934, TX(13265), TX(14471), TX(12671), TX(571), TX(14472), TX(11736)}; call(G.at16_5367, undefined, t263068, uint32_t(7)); }); (num(t263071) * num(({ const Value t263069 = e_109934; ({ const Value t263070[] = {Value((-1.0)), Value(4.0)}; invoke(t263069, NM(624), SITE(171515), t263070, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160565
Value w18949(const Call& c) { (void)c;     Value e_110108 = c[0]; 
return Value((({ Value t264149 = ({ Value t264146 = ({ Value t264145 = get(e_110108, NM(426), SITE(172020)); add(t264145, Value((0.5 * num(get(e_110108, NM(4086), SITE(172021)))))); }); add(t264146, Value((0.3 * num(get(e_110108, NM(549), SITE(172022)))))); }); (num(t264149) * num(({ const Value t264147 = e_110108; ({ const Value t264148[] = {Value(125.0), Value(250.0)}; invoke(t264147, NM(652), SITE(172023), t264148, uint32_t(2)); }); }))); }) * 1.2));
}
// function 163386
Value w19405(const Call& c) { (void)c;     Value v_111498 = c[0]; 
return Value(!equal(v_111498, ({ 0.0; undefined; })));
}
// dirt 164412
Value w19467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_111916 = ({ Value t270604 = G.SITES_4406; element(t270604, ({ const Value t270603 = get(self, NM(4191), SITE(177575)); truthy(t270603) ? t270603 : ({ Value t270602 = G.LANDS3_4407; element(t270602, ({ const Value t270601 = get(get(self, NM(3870), SITE(177576)), NM(80), SITE(177577)); !t270601.none() ? t270601 : ({ Value t270598; t270598 = ({ const Value t270600 = ({ const Value t270599 = get(get(self, NM(3870), SITE(177578)), NM(515), SITE(177579)); if (t270599.none()) goto L270597; get(t270599, NM(104), SITE(177580)); }); if (t270600.none()) goto L270597; get(t270600, NM(80), SITE(177581)); }); L270597: t270598; }); })); }); })); });
return (truthy(({ Value t270610; t270610 = ({ const Value t270611 = S44_111916; if (t270611.none()) goto L270609; get(t270611, NM(93), SITE(177585)); }); L270609: t270610; })) ? ({ const Value t270607 = ({ const Value t270605[] = {({ const Value t270606[] = {get(S44_111916, NM(168), SITE(177582)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S44_111916, NM(724), SITE(177583)), TX(2607)) ? 0.72 : 0.26))}; call(G.mixc3_2579, undefined, t270606, uint32_t(3)); })}; call(G.css2_2578, undefined, t270605, uint32_t(1)); }); ({ const Value t270608[] = {regex(TX(14636), ""), Value(function(w19468, "", 4, {}, 2))}; invoke(t270607, NM(1662), SITE(177584), t270608, uint32_t(2)); }); }) : null);
}
// slows 165676
Value w19613(const Call& c) { (void)c;     Value q2_112687 = c[0]; 
for (Walk t272179(get(q2_112687, NM(100), SITE(178942))); t272179.next();) { Value b_112688 = t272179.now();
(void)({ const double t272180 = 0.0; set(b_112688, NM(296), Value(t272180), SITE(178943)); t272180; });
}
(void)({ const double t272181 = 0.0; set(q2_112687, NM(203), Value(t272181), SITE(178944)); t272181; });
return Value(function(w19614, "", 2, {q2_112687}, 2));
}
// constructor 166463
Value w19672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_112996 = c[0]; 
(void)({ const Value t273196 = T6_112996; set(self, NM(807), t273196, SITE(179951)); t273196; });
(void)({ const Value t273197 = Value(array()); set(self, NM(1516), t273197, SITE(179952)); t273197; });
(void)({ const Value t273198 = Value(array()); set(self, NM(117), t273198, SITE(179953)); t273198; });
(void)({ const Value t273199 = get(T6_112996, NM(117), SITE(179954)); set(self, NM(584), t273199, SITE(179955)); t273199; });
Value C7_112997 = ({ const Value t273200 = get(get(T6_112996, NM(4), SITE(179956)), NM(1515), SITE(179957)); set(self, NM(811), t273200, SITE(179958)); t273200; });
if (truthy(C7_112997)) {
{
(void)({ const Value t273201 = Value(function(w19673, "", 0, {}, 2)); set(C7_112997, NM(1059), t273201, SITE(179959)); t273201; });
(void)({ Value t273203; t273203 = ({ const Value t273204 = get(C7_112997, NM(1037), SITE(179960)); if (t273204.none()) goto L273202; invoke(t273204, NM(478), SITE(179961), nullptr, uint32_t(0)); }); L273202: t273203; });
(void)({ Value t273206; t273206 = ({ const Value t273207 = get(C7_112997, NM(780), SITE(179962)); if (t273207.none()) goto L273205; invoke(t273207, NM(478), SITE(179963), nullptr, uint32_t(0)); }); L273205: t273206; });
}
}
(void)({ const Value t273208 = get(self, NM(117), SITE(179964)); set(T6_112996, NM(117), t273208, SITE(179965)); t273208; });
(void)({ const Value t273209 = get(T6_112996, NM(765), SITE(179966)); invoke(t273209, NM(1398), SITE(179967), nullptr, uint32_t(0)); });
(void)({ const Value t273210 = get(T6_112996, NM(1064), SITE(179968)); invoke(t273210, NM(1398), SITE(179969), nullptr, uint32_t(0)); });
(void)({ const Value t273211 = get(T6_112996, NM(1194), SITE(179970)); invoke(t273211, NM(1398), SITE(179971), nullptr, uint32_t(0)); });
(void)({ const Value t273212 = get(T6_112996, NM(833), SITE(179972)); invoke(t273212, NM(1398), SITE(179973), nullptr, uint32_t(0)); });
(void)({ const double t273213 = 0.0; set(get(T6_112996, NM(1457), SITE(179974)), NM(82), Value(t273213), SITE(179975)); t273213; });
return self;
}
// wake4 166694
Value w19689(const Call& c) { Globals& G = *now_; (void)c;     Value gap3_113083 = c[0]; Value dy_113084 = c[1]; Value t273478 = c[2]; if (t273478.undef()) t273478 = Value(false); Value big4_113085 = t273478; 
return Value(((less(gap3_113083, Value(0.0), 0) || less(gap3_113083, Value(45.0), 1)) ? 0.0 : ({ double t273482 = ({ double t273480 = (truthy(big4_113085) ? 0.42 : 0.32); (t273480 * std::exp(({ double t273479 = (-num(gap3_113083)); (t273479 / (truthy(big4_113085) ? 16.0 : 9.0)); }))); }); (t273482 * num(({ const Value t273481[] = {Value(((1.7 - std::fabs(num(dy_113084))) / 0.9))}; call(G.clamp33_5544, undefined, t273481, uint32_t(1)); }))); })));
}
// fresh 167579
Value w19757(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274797 = Value(object()); set(self, NM(2253), t274797, SITE(181485)); t274797; });
return undefined;
}
// id 167748
Value w19766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t274995 = G.LANDS2_4153; element(t274995, get(get(self, NM(76), SITE(181672)), NM(104), SITE(181673))); }), NM(80), SITE(181674));
}
// grips 168208
Value w19821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_113643 = c[0]; 
Value w_113644 = get(self, NM(515), SITE(182402)); Value h4_113645 = ({ Value t275591; t275591 = ({ const Value t275592 = get(self, NM(2475), SITE(182403)); if (t275592.none()) goto L275590; get(t275592, NM(1294), SITE(182404)); }); L275590: t275591; }); Value s2_113646 = get(self, NM(1912), SITE(182405));
if (truthy(({ const bool t275593 = !truthy(w_113644); t275593 ? Value(t275593) : get(get(w_113644, NM(104), SITE(182406)), NM(1079), SITE(182407)); }))) {
return Value(0.0);
}
Value q2_113647 = ({ const Value t275594 = w_113644; ({ const Value t275595[] = {s2_113646}; invoke(t275594, NM(661), SITE(182408), t275595, uint32_t(1)); }); });
if (truthy(({ const bool t275605 = (less(side8_113643, Value((({ double t275597 = G.OURS_289; (t275597 - num(({ const Value t275596[] = {q2_113647}; call(G.nearOf_298, undefined, t275596, uint32_t(1)); }))); }) - 0.5)), 1) || less(side8_113643, Value((({ double t275599 = G.OURS_289; (t275599 - num(({ const Value t275598[] = {q2_113647}; call(G.farOf_299, undefined, t275598, uint32_t(1)); }))); }) + 0.5)), 0)); t275605 ? Value(t275605) : ({ const Value t275600 = regex(TX(14694), ""); ({ const Value t275601[] = {({ const Value t275604 = ({ const Value t275602 = w_113644; ({ const Value t275603[] = {s2_113646}; invoke(t275602, NM(93), SITE(182409), t275603, uint32_t(1)); }); }); truthy(t275604) ? t275604 : TX(2); })}; invoke(t275600, NM(72), SITE(182410), t275601, uint32_t(1)); }); }); }))) {
return Value(0.0);
}
return Value((truthy(h4_113645) ? ({ double t275615 = ({ double t275612 = ({ double t275609 = (1.0 - (0.55 * num(({ const Value t275606 = get(h4_113645, NM(729), SITE(182411)); truthy(t275606) ? t275606 : Value(0.0); })))); (t275609 * (1.0 - num(({ const Value t275607[] = {Value(((num(({ const Value t275608 = get(h4_113645, NM(1393), SITE(182412)); truthy(t275608) ? t275608 : Value(0.0); })) - 0.1) / 0.3))}; call(G.clamp38_5600, undefined, t275607, uint32_t(1)); })))); }); (t275612 * (1.0 - num(({ const Value t275610[] = {Value(((num(({ const Value t275611 = get(h4_113645, NM(3189), SITE(182413)); truthy(t275611) ? t275611 : Value(0.0); })) - 0.1) / 0.4))}; call(G.clamp38_5600, undefined, t275610, uint32_t(1)); })))); }); (t275615 * (1.0 - (0.8 * num(({ const Value t275613[] = {({ const Value t275614 = get(h4_113645, NM(564), SITE(182414)); truthy(t275614) ? t275614 : Value(0.0); })}; call(G.clamp38_5600, undefined, t275613, uint32_t(1)); }))))); }) : 1.0));
}
// function 168654
Value w19855(const Call& c) { (void)c;      
Value p_113872 = ({ const Value t276545 = global(NM(5), SITE(183613)); ({ const Value t276546[] = {TX(5058)}; invoke(t276545, NM(2586), SITE(183614), t276546, uint32_t(1)); }); });
return Value((equal(get(p_113872, NM(2566), SITE(183615)), TX(4933)) && !!truthy(get(p_113872, NM(109), SITE(183616)))));
}
// need3 169001
Value f19897(Box* L5_114092, Value x_113883) { 
return ({ const Value t277411 = L5_114092->v; ({ const Value t277412[] = {Value(function(w19898, "", 2, {x_113883}, 2)), Value((-7.0))}; invoke(t277411, NM(132), SITE(184641), t277412, uint32_t(2)); }); });
}
// tease 172343
Value w20179(const Call& c) { (void)c;      
return TX(15060);
}
// lines 173036
Value w20384(const Call& c) { (void)c;      
return listed({listed({TX(3161), TX(15880), TX(14982)}), listed({TX(2), TX(15881), TX(15882)}), listed({TX(3161), TX(15883), TX(14982)}), listed({TX(248), TX(15884)}), listed({TX(3052), TX(15885), TX(15184)}), listed({TX(3161), TX(15886), TX(14982)}), listed({TX(2), TX(15887)}), listed({TX(3052), TX(15888), TX(15889)}), listed({TX(3161), TX(15890), TX(14982)})});
}
// say3 173639
Value w20456(const Call& c) { (void)c;     Value s2_115443 = c[0]; Value key7_115444 = c[1]; Value a2_115445 = c[2]; 
double k_115446 = std::floor(({ double t280634 = f5764(s2_115443); (t280634 * num(lengthOf(a2_115445, SITE(188045)))); }));
if ((less(lengthOf(a2_115445, SITE(188046)), Value(1.0), 1) && ({ Value t280635 = element(get(s2_115443, NM(2253), SITE(188047)), key7_115444); equal(t280635, Value(k_115446)); }))) {
(void)(k_115446 = ({ double t280636 = (k_115446 + 1.0); Jmod(t280636, num(lengthOf(a2_115445, SITE(188048)))); }));
}
(void)({ Value t280638 = get(s2_115443, NM(2253), SITE(188049)); ({ const double t280637 = k_115446; put(t280638, key7_115444, Value(t280637)); t280637; }); });
return element(a2_115445, k_115446);
}
// noRuns 174006
Value w20529(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115595 = c[0]; Value t280887 = c[1]; if (t280887.undef()) t280887 = Value(2.0); Value dist_115596 = t280887; Value t280888 = c[2]; if (t280888.undef()) t280888 = TX(2); Value ground9_115597 = t280888; 
Value l_115598 = ({ const Value t280893 = ({ const Value t280892 = ({ Value t280890; t280890 = ({ const Value t280891 = car3_115595; if (t280891.none()) goto L280889; get(t280891, NM(2104), SITE(188207)); }); L280889: t280890; }); truthy(t280892) ? t280892 : Value(array()); }); ({ const Value t280894[] = {Value(function(w20530, "", 1, {}, 2))}; invoke(t280893, NM(70), SITE(188208), t280894, uint32_t(1)); }); }); Value same_115599 = ({ const Value t280895 = l_115598; ({ const Value t280896[] = {Value(function(w20531, "", 1, {dist_115596}, 2))}; invoke(t280895, NM(70), SITE(188209), t280896, uint32_t(1)); }); }); Value here3_115600 = ({ const Value t280897 = same_115599; ({ const Value t280898[] = {Value(function(w20532, "", 1, {ground9_115597}, 2))}; invoke(t280897, NM(70), SITE(188210), t280898, uint32_t(1)); }); });
if (!truthy(lengthOf(l_115598, SITE(188211)))) {
return glue({TX(15949), ({ const Value t280899[] = {({ Value t280901; t280901 = ({ const Value t280902 = car3_115595; if (t280902.none()) goto L280900; get(t280902, NM(532), SITE(188212)); }); L280900: t280901; })}; call(G.ride5_5782, undefined, t280899, uint32_t(1)); }), TX(15950)});
}
if (!truthy(lengthOf(same_115599, SITE(188213)))) {
return glue({TX(15951), element(G.OVER6_5865, dist_115596), TX(2884)});
}
if (!truthy(lengthOf(here3_115600, SITE(188214)))) {
return (equal(ground9_115597, TX(14629)) ? TX(15952) : TX(15953));
}
return (truthy(({ const Value t280903 = here3_115600; ({ const Value t280904[] = {Value(function(w20533, "", 1, {}, 2))}; invoke(t280903, NM(73), SITE(188215), t280904, uint32_t(1)); }); })) ? TX(15954) : TX(15955));
}
// beats 174073
Value w20545(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115623 = c[0]; Value x_115624 = c[1]; Value y_115625 = c[2]; Value bracket_115626 = c[3]; 
return (truthy(get(({ const Value t280937[] = {({ const Value t280938[] = {s2_115623, x_115624, Value(2.0), made(SHAPE(2825), {bracket_115626})}; call(G.theirRun_8311, undefined, t280938, uint32_t(4)); }), ({ const Value t280939[] = {s2_115623, y_115625, Value(2.0), made(SHAPE(2825), {bracket_115626})}; call(G.theirRun_8311, undefined, t280939, uint32_t(4)); }), made(SHAPE(2825), {bracket_115626})}; call(G.decide_8310, undefined, t280937, uint32_t(3)); }), NM(154), SITE(188247))) ? x_115624 : y_115625);
}
// landOf3 174161
Value w20576(const Call& c) { Globals& G = *now_; (void)c;     Value id_115676 = c[0]; 
Value t_115677 = ({ const Value t281036 = Value(toStr(({ const Value t281035 = id_115676; !t281035.none() ? t281035 : TX(2); }))); invoke(t281036, NM(2208), SITE(188313), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND2_5901, t_115677)) ? t_115677 : (truthy(({ const Value t281047 = regex(TX(15967), ""); ({ const Value t281048[] = {t_115677}; invoke(t281047, NM(72), SITE(188319), t281048, uint32_t(1)); }); })) ? TX(56) : (truthy(({ const Value t281045 = regex(TX(15966), ""); ({ const Value t281046[] = {t_115677}; invoke(t281045, NM(72), SITE(188318), t281046, uint32_t(1)); }); })) ? TX(48) : (truthy(({ const Value t281043 = regex(TX(15965), ""); ({ const Value t281044[] = {t_115677}; invoke(t281043, NM(72), SITE(188317), t281044, uint32_t(1)); }); })) ? TX(527) : (truthy(({ const Value t281041 = regex(TX(15964), ""); ({ const Value t281042[] = {t_115677}; invoke(t281041, NM(72), SITE(188316), t281042, uint32_t(1)); }); })) ? TX(47) : (truthy(({ const Value t281039 = regex(TX(15963), ""); ({ const Value t281040[] = {t_115677}; invoke(t281039, NM(72), SITE(188315), t281040, uint32_t(1)); }); })) ? TX(531) : (truthy(({ const Value t281037 = regex(TX(15962), ""); ({ const Value t281038[] = {t_115677}; invoke(t281037, NM(72), SITE(188314), t281038, uint32_t(1)); }); })) ? TX(191) : TX(49))))))));
}
// title 174568
Value w20659(const Call& c) { (void)c;     Value r4_115769 = c[0]; 
return glue({get(r4_115769, NM(126), SITE(188453)), TX(16006)});
}
// text 174568
Value w20660(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115770 = c[0]; 
return glue({TX(16007), ({ const Value t281213[] = {({ const Value t281214[] = {r4_115770}; call(G.he_5828, undefined, t281214, uint32_t(1)); })}; call(G.cap3_5830, undefined, t281213, uint32_t(1)); }), TX(16008)});
}
// ok 174579
Value w20697(const Call& c) { (void)c;      
return Value(true);
}
// scenelater 175147
Value w20768(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116001 = c[0]; Value id_116002 = c[1]; 
(void)({ const Value t282030[] = {s2_116001}; call(G.free2_5944, undefined, t282030, uint32_t(1)); });
if (truthy(get(s2_116001, NM(2212), SITE(189029)))) {
(void)({ const Value t282031 = id_116002; set(get(s2_116001, NM(2212), SITE(189030)), NM(2177), t282031, SITE(189031)); t282031; });
}
return undefined;
}
// function 175167
Value w20770(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116009 = c[0]; 
return Value((less(get(get(c3_116009, NM(1845), SITE(189227)), NM(12), SITE(189228)), Value(40.0), 1) && equal(get(({ Value t282282 = G.CARS6_5767; element(t282282, get(c3_116009, NM(532), SITE(189229))); }), NM(83), SITE(189230)), TX(2744))));
}
// skyAt 175548
Value w20821(const Call& c) { Globals& G = *now_; (void)c;     Value e_116121 = c[0]; 
Value k_116122 = get(e_116121, NM(544), SITE(189452));
return ({ const Value t282526 = k_116122; !truthy(t282526) ? t282526 : made(SHAPE(619), {(truthy(get(e_116121, NM(729), SITE(189454))) ? TX(12042) : get(k_116122, NM(4), SITE(189453))), ({ const Value t282522[] = {Value(Jmod(num(({ Value t282525 = get(k_116122, NM(140), SITE(189455)); add(t282525, Value(({ Value t282524 = get(k_116122, NM(655), SITE(189456)); (num(t282524) * num((truthy(get(e_116121, NM(1177), SITE(189463))) ? Value(({ double t282523 = Jmax(0.0, (num(get(e_116121, NM(15), SITE(189457))) - 1.0)); (t282523 + (((equal(get(e_116121, NM(1230), SITE(189458)), TX(3356)) && less(get(e_116121, NM(2340), SITE(189459)), Value(1.0), 0)) && !truthy(get(e_116121, NM(1445), SITE(189460)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_116121, NM(2104), SITE(189461)), SITE(189462))))); }))); })), 24.0))}; call(G.r2_5753, undefined, t282522, uint32_t(1)); })}); });
}
// function 176761
Value w20948(const Call& c) { (void)c;     Value c3_116393 = c[0]; 
return Value(less(get(c3_116393, NM(2001), SITE(190427)), Value(20.0), 1));
}
// sheet10 178074
Value f21185(Value a2_116906, Value b_116907, Value c2_116908, Value d_116909, Value main_116910, Value u_116911, Value paper2_116898, Value p_116904) { 
if (!truthy(paper2_116898)) {
{
(void)({ const Value t285248 = p_116904; ({ const Value t285249[] = {a2_116906, b_116907, Value((num(c2_116908) - num(a2_116906))), Value((num(d_116909) - num(b_116907))), TX(16804), Value(0.0)}; invoke(t285248, NM(61), SITE(192461), t285249, uint32_t(6)); }); });
{ Value y_116912 = add(b_116907, Value(0.09));
for (; less(y_116912, d_116909, 0); (void)(y_116912 = add(y_116912, Value(0.13)))) {
(void)({ const Value t285251 = p_116904; ({ const Value t285252[] = {listed({listed({a2_116906, y_116912}), listed({c2_116908, add(y_116912, Value(0.015))})}), TX(16808), Value(0.006)}; invoke(t285251, NM(117), SITE(192462), t285252, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t285253 = p_116904; ({ const Value t285254[] = {a2_116906, b_116907, Value((num(c2_116908) - num(a2_116906))), Value((num(d_116909) - num(b_116907))), (truthy(double(i32(num(u_116911)) & i32(1.0))) ? TX(16809) : TX(16803)), Value(0.0)}; invoke(t285253, NM(61), SITE(192463), t285254, uint32_t(6)); }); });
{ double y_116913 = (num(d_116909) - 0.05);
for (; less(Value(y_116913), b_116907, 1); (void)(y_116913 = (y_116913 - 0.034))) {
{ Value q2_116914 = add(a2_116906, Value(0.03));
for (; less(q2_116914, c2_116908, 0); (void)(q2_116914 = add(q2_116914, Value(0.15)))) {
if ((((!truthy(main_116910) || ({ double t285257 = y_116913; (t285257 < (num(element(main_116910, 1.0)) - 0.02)); })) || ({ double t285258 = y_116913; less(Value(t285258), add(element(main_116910, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t285259 = add(q2_116914, Value(0.06)); (num(t285259) - num(element(main_116910, 0.0))); })) > 0.36))) {
(void)({ const Value t285260 = p_116904; ({ const Value t285261[] = {listed({listed({q2_116914, Value(y_116913)}), listed({add(q2_116914, Value(0.12)), Value(y_116913)})}), TX(16810), Value(0.009)}; invoke(t285260, NM(117), SITE(192464), t285261, uint32_t(3)); }); });
}
} }
} }
{ Value q2_116915 = add(a2_116906, Value(0.5));
for (; less(q2_116915, c2_116908, 0); (void)(q2_116915 = add(q2_116915, Value(0.5)))) {
(void)({ const Value t285263 = p_116904; ({ const Value t285264[] = {listed({listed({q2_116915, b_116907}), listed({add(q2_116915, Value(0.02)), d_116909})}), TX(16811), Value(0.008)}; invoke(t285263, NM(117), SITE(192465), t285264, uint32_t(3)); }); });
} }
if (truthy(main_116910)) {
{
(void)({ const Value t285265 = p_116904; ({ const Value t285266[] = {Value((num(element(main_116910, 0.0)) - 0.34)), Value((num(element(main_116910, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16803), Value(0.0)}; invoke(t285265, NM(61), SITE(192466), t285266, uint32_t(6)); }); });
(void)({ const Value t285267 = p_116904; ({ const Value t285268[] = {TX(16812), element(main_116910, 0.0), add(element(main_116910, 1.0), Value(0.092)), Value(0.086), TX(12190)}; invoke(t285267, NM(174), SITE(192467), t285268, uint32_t(5)); }); });
(void)({ const Value t285269 = p_116904; ({ const Value t285270[] = {TX(16813), element(main_116910, 0.0), add(element(main_116910, 1.0), Value(0.012)), Value(0.086), TX(12190)}; invoke(t285269, NM(174), SITE(192468), t285270, uint32_t(5)); }); });
}
}
return undefined;
}
// under 178570
Value w21278(const Call& c) { Globals& G = *now_; (void)c;      
return G.under9_6130;
}
// function 179167
Value w21322(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_117213 = c.fn->held_()[0];  Value p2_117214 = c[0]; 
(void)({ const Value t285967[] = {p2_117214, get(P15_117213, NM(563), SITE(192990)), Value(G.PARK2_6114), Value(0.0)}; call(G.posts2_6140, undefined, t285967, uint32_t(4)); });
(void)({ const Value t285968 = p2_117214; ({ const Value t285969[] = {Value((-num(get(P15_117213, NM(563), SITE(192991))))), Value(({ double t285970 = G.PARK2_6114; (t285970 - G.DECK3_6112); })), Value((2.0 * num(get(P15_117213, NM(563), SITE(192992))))), Value(G.DECK3_6112), TX(16901)}; invoke(t285968, NM(61), SITE(192993), t285969, uint32_t(5)); }); });
(void)({ const Value t285971 = p2_117214; ({ const Value t285972[] = {Value(0.0), Value(G.PARK2_6114), Value(function(w21323, "", 1, {}, 2))}; invoke(t285971, NM(638), SITE(192994), t285972, uint32_t(3)); }); });
return undefined;
}
// function 179665
Value w21414(const Call& c) { (void)c;   const double u_117466 = num(c.fn->held_()[0]);  Value p3_117469 = c[0]; 
(void)({ const Value t286569 = p3_117469; ({ const Value t286570[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_117466)), TX(16863)}; invoke(t286569, NM(61), SITE(193458), t286570, uint32_t(5)); }); });
{ double n3_117470 = 0.0;
for (; (n3_117470 < 4.0); (n3_117470 = (n3_117470 + 1.0))) {
(void)({ const Value t286572 = p3_117469; ({ const Value t286573[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_117470 * 0.022) * u_117466)))}), listed({Value(0.055), Value((0.015 + ((n3_117470 * 0.022) * u_117466)))})}), TX(1867), Value(0.006)}; invoke(t286572, NM(117), SITE(193459), t286573, uint32_t(3)); }); });
} }
return undefined;
}
// function 179694
Value w21423(const Call& c) { (void)c;     Value p2_117492 = c[0]; 
(void)({ const Value t286632 = p2_117492; ({ const Value t286633[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4311)}; invoke(t286632, NM(61), SITE(193505), t286633, uint32_t(5)); }); });
(void)({ const Value t286634 = p2_117492; ({ const Value t286635[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4312), Value(0.0)}; invoke(t286634, NM(124), SITE(193506), t286635, uint32_t(3)); }); });
return undefined;
}
// function 179753
Value w21446(const Call& c) { (void)c;      
return Value(1.0);
}
// has 179774
Value w21461(const Call& c) { Globals& G = *now_; (void)c;      
return G.has9_6206;
}
// function 180203
Value w21506(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117572 = c[0]; 
if (!truthy(get(get(c2_117572, NM(103), SITE(193693)), NM(2472), SITE(193694)))) {
return undefined;
}
{ Box* n3_117573 = box(Value(0.0));
for (bool t286876 = false;; t286876 = true) { if (t286876) { n3_117573 = box(n3_117573->v); (n3_117573->v = Value((num(n3_117573->v) + 1.0)));
 } if (!less(n3_117573->v, Value(3.0), 0)) break;
{
Value u_117574 = ({ const Value t286877[] = {Value(({ double t286878 = (num(get(get(c2_117572, NM(103), SITE(193695)), NM(2472), SITE(193696))) * 1.6); (t286878 - (num(n3_117573->v) * 0.3)); }))}; call(G.clamp50_6169, undefined, t286877, uint32_t(1)); }); double a2_117575 = ({ double t286879 = (num(element(get(get(c2_117572, NM(892), SITE(193697)), NM(688), SITE(193698)), 0.0)) - 0.42); (t286879 - (num(n3_117573->v) * 0.42)); });
if (less(u_117574, Value(0.0), 1)) {
(void)({ const Value t286880 = get(c2_117572, NM(124), SITE(193699)); ({ const Value t286881[] = {({ const Value t286882 = c2_117572; ({ const Value t286883[] = {Value(a2_117575)}; invoke(t286882, NM(481), SITE(193700), t286883, uint32_t(1)); }); }), Value(({ Value t286887 = get(get(c2_117572, NM(806), SITE(193701)), NM(456), SITE(193702)); (num(t286887) - ({ double t286886 = ({ double t286885 = (0.62 + (0.3 * num(u_117574))); (t286885 + (0.012 * std::sin(({ double t286884 = (num(get(c2_117572, NM(174), SITE(193703))) * 2.3); (t286884 + (num(n3_117573->v) * 2.0)); })))); }); (t286886 * num(get(get(c2_117572, NM(806), SITE(193704)), NM(152), SITE(193705)))); })); })), Value(function(w21507, "", 1, {u_117574, Value(reinterpret_cast<uint64_t>(n3_117573), 0)}, 2))}; invoke(t286880, NM(81), SITE(193706), t286881, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// at 181178
Value w21623(const Call& c) { (void)c;   const Value g_117881 = c.fn->held_()[0]; const Value h4_117882 = c.fn->held_()[1]; const Value t1_117885 = c.fn->held_()[2];  Value t_117886 = c[0]; 
Value m3_117887 = ({ const Value t287791 = g_117881; ({ const Value t287792[] = {t_117886}; invoke(t287791, NM(81), SITE(194381), t287792, uint32_t(1)); }); });
return made(SHAPE(2962), {({ const Value t287793 = h4_117882; ({ const Value t287794[] = {t_117886}; invoke(t287793, NM(81), SITE(194382), t287794, uint32_t(1)); }); }), listed({m3_117887}), (truthy(({ const bool t287795 = less(t_117886, t1_117885, 3); !t287795 ? Value(t287795) : m3_117887; })) ? listed({Value(function(w21624, "", 1, {m3_117887}, 2))}) : Value(array()))});
}
// function 181248
Value w21648(const Call& c) { (void)c;   const Value P15_117940 = c.fn->held_()[0];  Value p_117946 = c[0]; 
return ({ const Value t287984 = p_117946; ({ const Value t287985[] = {get(P15_117940, NM(133), SITE(194515)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t287984, NM(470), SITE(194516), t287985, uint32_t(5)); }); });
}
// function 181291
Value w21667(const Call& c) { (void)c;   const Value f3_117974 = c.fn->held_()[0];  Value q2_117975 = c[0]; 
return ({ const bool t288079 = !equal(({ Value t288076; t288076 = ({ const Value t288077 = get(q2_117975, NM(678), SITE(194572)); if (t288077.none()) goto L288075; get(t288077, NM(83), SITE(194573)); }); L288075: t288076; }), TX(770)); !t288079 ? Value(t288079) : ({ const Value t288078[] = {q2_117975}; call(f3_117974, undefined, t288078, uint32_t(1)); }); });
}
// rng6 181299
Value w21670(const Call& c) { (void)c;     Box* s2_117982 = box(c[0]); 
return Value(function(w21671, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117982), 0)}, 2));
}
// function 181529
Value w21693(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118045 = c[0]; 
(void)({ const Value t288332 = p3_118045; ({ const Value t288333[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t288332, NM(239), SITE(194699), t288333, uint32_t(3)); }); });
(void)({ const Value t288334 = p3_118045; ({ const Value t288335[] = {TX(17176), TX(1926), G.INK14_6241, Value(0.012)}; invoke(t288334, NM(473), SITE(194700), t288335, uint32_t(4)); }); });
{ double n3_118046 = 0.0;
for (; (n3_118046 < 11.0); (n3_118046 = (n3_118046 + 1.0))) {
(void)({ const Value t288337 = p3_118045; ({ const Value t288338[] = {glue({TX(89), Value(((-0.42) + (n3_118046 * 0.08))), TX(17177), Value((0.05 * std::sin((n3_118046 * 3.0)))), TX(17178), Value((0.1 * std::cos((n3_118046 * 2.0)))), TX(67), Value((0.24 + (0.08 * std::sin(n3_118046))))}), Value(0.0), (truthy(double(i32(n3_118046) & i32(1.0))) ? TX(17179) : TX(1925)), Value(0.014)}; invoke(t288337, NM(473), SITE(194701), t288338, uint32_t(4)); }); });
} }
(void)({ const Value t288339 = p3_118045; ({ const Value t288340[] = {TX(17180), Value(0.0), TX(1925), Value(0.02)}; invoke(t288339, NM(473), SITE(194702), t288340, uint32_t(4)); }); });
return undefined;
}
// at 181836
Value w21753(const Call& c) { (void)c;   const double a2_118238 = num(c.fn->held_()[0]); const Value z_118239 = c.fn->held_()[1];  Value t_118240 = c[0]; 
return made(SHAPE(1186), {listed({made(SHAPE(1079), {TX(3155), Value((a2_118238 + 0.45)), Value(1.0), (less(t_118240, Value(3.4), 0) ? TX(1400) : TX(1417)), t_118240}), ({ const Value t288818 = z_118239; ({ const Value t288819[] = {t_118240}; invoke(t288818, NM(81), SITE(194992), t288819, uint32_t(1)); }); })})});
}
// play 181839
Value w21756(const Call& c) { (void)c;   const Value d_118242 = c.fn->held_()[0];  Value c2_118243 = c[0]; 
return f6395(c2_118243, d_118242);
}
// X 182110
Value w21788(const Call& c) { (void)c;   const Value V5_118305 = c.fn->held_()[0]; const Value dx_118309 = c.fn->held_()[1];  Value m3_118312 = c[0]; 
return ({ const Value t288953 = V5_118305; ({ const Value t288954[] = {add(m3_118312, dx_118309)}; invoke(t288953, NM(481), SITE(195070), t288954, uint32_t(1)); }); });
}
// part 183851
Value w21978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118796 = c[0]; 
return ({ const Value t289990 = get(self, NM(1141), SITE(195906)); const Value t289991 = k_118796; Value t289989 = element(t289990, t289991); if (!truthy(t289989)) { t289989 = ({ const Value t289992 = self; ({ const Value t289993[] = {get(self, NM(16), SITE(195907)), element(get(get(self, NM(16), SITE(195908)), NM(815), SITE(195909)), k_118796), k_118796}; invoke(t289992, NM(304), SITE(195910), t289993, uint32_t(3)); }); }); put(t289990, t289991, t289989); } t289989; });
}
// function 184155
Value w22005(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_118873 = c.fn->held_()[0];  Value e_118874 = c[0]; 
(void)({ const Value t290267 = get(self, NM(280), SITE(196159)); ({ const Value t290268[] = {id_118873}; invoke(t290267, NM(115), SITE(196160), t290268, uint32_t(1)); }); });
(void)({ const Value t290270 = add(({ const Value t290269 = global(NM(745), SITE(196161)); invoke(t290269, NM(219), SITE(196162), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1691), t290270, SITE(196163)); t290270; });
(void)({ const Value t290271 = global(NM(2510), SITE(196164)); ({ const Value t290272[] = {TX(17303), e_118874}; invoke(t290271, NM(32), SITE(196165), t290272, uint32_t(2)); }); });
return undefined;
}
// raced2 185746
Value w22265(const Call& c) { (void)c;     Value d_119615 = c[0]; Value play_119616 = c[1]; 
return Value(function(w22266, "", 1, {play_119616, d_119615}, 2));
}
// over 186103
Value w22333(const Call& c) { Globals& G = *now_; (void)c;     Value p_119800 = c[0]; Value c2_119801 = c[1]; 
(void)({ const Value t293065 = p_119800; ({ const Value t293066[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17466), Value(0.0)}; invoke(t293065, NM(61), SITE(198719), t293066, uint32_t(6)); }); });
(void)({ const Value t293067 = p_119800; ({ const Value t293068[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(17467), Value(0.04)}; invoke(t293067, NM(117), SITE(198720), t293068, uint32_t(3)); }); });
if (truthy(get(c2_119801, NM(433), SITE(198721)))) {
{
(void)({ const Value t293069 = p_119800; ({ const Value t293070[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(17468), Value(0.0)}; invoke(t293069, NM(61), SITE(198722), t293070, uint32_t(6)); }); });
(void)({ const Value t293071 = p_119800; ({ const Value t293072[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(17467), Value(0.04)}; invoke(t293071, NM(117), SITE(198723), t293072, uint32_t(3)); }); });
}
}
(void)({ const Value t293073 = p_119800; ({ const Value t293074[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17469), Value(0.0)}; invoke(t293073, NM(472), SITE(198724), t293074, uint32_t(6)); }); });
(void)({ const Value t293075 = p_119800; ({ const Value t293076[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM27_6447, Value(0.42)}; invoke(t293075, NM(470), SITE(198725), t293076, uint32_t(5)); }); });
(void)({ const Value t293077 = p_119800; ({ const Value t293078[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM27_6447, Value(0.13), Value(2.2)}; invoke(t293077, NM(470), SITE(198726), t293078, uint32_t(6)); }); });
return undefined;
}
// live 186300
Value w22349(const Call& c) { Globals& G = *now_; (void)c;     Value p_119909 = c[0]; Value c2_119910 = c[1]; 
const Value t293325 = c2_119910; needObject(t293325); Value t_119911 = get(t293325, NM(174), SITE(198826)); Value T6_119912 = get(t293325, NM(807), SITE(198827)); Value L5_119913 = ({ const Value t293326 = G.barn_6475; ({ const Value t293327[] = {c2_119910}; invoke(t293326, NM(189), SITE(198828), t293327, uint32_t(1)); }); }); Value car3_119914 = ({ const Value t293329 = c2_119910; Value t293328 = get(t293329, NM(1146), SITE(198829)); if (!truthy(t293328)) { t293328 = ({ const Value t293330 = construct(G.ShopCar_6061, nullptr, uint32_t(0)); ({ const Value t293331[] = {get(get(get(c2_119910, NM(473), SITE(198831)), NM(2282), SITE(198832)), NM(532), SITE(198833)), get(get(get(c2_119910, NM(473), SITE(198834)), NM(2282), SITE(198835)), NM(1232), SITE(198836)), ({ const Value t293337 = ({ Value t293333; t293333 = ({ const Value t293334 = get(c2_119910, NM(473), SITE(198837)); const Value t293335 = get(t293334, NM(3763), SITE(198838)); if (t293335.none()) goto L293332; ({ const Value t293336[] = {get(get(get(c2_119910, NM(473), SITE(198839)), NM(2282), SITE(198840)), NM(532), SITE(198841))}; call(t293335, t293334, t293336, uint32_t(1)); }); }); L293332: t293333; }); truthy(t293337) ? t293337 : Value(object()); })}; invoke(t293330, NM(76), SITE(198842), t293331, uint32_t(3)); }); }); set(t293329, NM(1146), t293328, SITE(198830)); } t293328; }); double u_119915 = Jpow(num(({ const Value t293338[] = {t_119911, Value((G.PULL_6463 + 0.1)), Value((G.PULL_6463 + 1.35))}; call(G.st3_6442, undefined, t293338, uint32_t(3)); })), 1.25); Value run9_119916 = get(c2_119910, NM(563), SITE(198843)); Value turn8_119917 = get(c2_119910, NM(3867), SITE(198844)); double jolt_119918 = (truthy(turn8_119917) ? ({ double t293339 = (std::sin((num(T6_119912) * 46.0)) * 0.006); (t293339 + (std::sin((num(T6_119912) * 31.0)) * 0.004)); }) : (truthy(run9_119916) ? ({ double t293341 = (std::sin((num(T6_119912) * 83.0)) * 0.0022); (t293341 * (1.0 + (2.5 * std::exp(((-num(({ const Value t293340 = get(c2_119910, NM(2377), SITE(198845)); truthy(t293340) ? t293340 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t293342 = p_119909; ({ const Value t293343[] = {Value(G.D0_6467), Value(G.FLOOR4_6470), Value(({ double t293344 = G.D1_6468; (t293344 - G.D0_6467); })), Value((({ double t293345 = G.DH2_6469; (t293345 - G.FLOOR4_6470); }) + 0.0)), Value(function(w22350, "", 1, {t_119911, Value(jolt_119918), car3_119914, c2_119910, Value(u_119915), T6_119912, L5_119913}, 2))}; invoke(t293342, NM(121), SITE(198846), t293343, uint32_t(5)); }); });
(void)({ const Value t293346[] = {p_119909, c2_119910, Value(true)}; call(G.hens_6474, undefined, t293346, uint32_t(3)); });
return undefined;
}
// skip 186871
Value w22432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(220), SITE(199394))) || ({ Value t294174 = get(self, NM(174), SITE(199395)); less(t294174, ({ Value t294173 = G.END_6504; element(t294173, get(self, NM(220), SITE(199396))); }), 3); }))) {
return undefined;
}
(void)({ Value t294176; t294176 = ({ const Value t294177 = get(get(self, NM(3876), SITE(199397)), NM(1122), SITE(199398)); if (t294177.none()) goto L294175; invoke(t294177, NM(4436), SITE(199399), nullptr, uint32_t(0)); }); L294175: t294176; });
(void)({ const Value t294179 = ({ Value t294178 = G.END_6504; element(t294178, get(self, NM(220), SITE(199400))); }); set(self, NM(174), t294179, SITE(199401)); t294179; });
(void)({ const double t294180 = 99.0; set(self, NM(4045), Value(t294180), SITE(199402)); t294180; });
if ((equal(get(self, NM(220), SITE(199403)), TX(3346)) && !truthy(get(self, NM(563), SITE(199404))))) {
{
(void)({ const bool t294181 = true; set(self, NM(563), Value(t294181), SITE(199405)); t294181; });
(void)({ const double t294182 = (G.START5_6466 + 0.4); set(self, NM(4464), Value(t294182), SITE(199406)); t294182; });
(void)({ const double t294183 = 6.0; set(self, NM(2377), Value(t294183), SITE(199407)); t294183; });
}
}
(void)({ const bool t294184 = true; set(self, NM(1398), Value(t294184), SITE(199408)); t294184; });
(void)({ const Value t294185 = self; invoke(t294185, NM(2184), SITE(199409), nullptr, uint32_t(0)); });
return undefined;
}
// function 187479
Value w22484(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_120549 = c.fn->held_()[0]; const double H7_120556 = num(c.fn->held_()[1]);  Value p2_120557 = c[0]; 
Value A3_120558 = (truthy(low9_120549) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t295147 = p2_120557; ({ Arr* t295148 = array(6); t295148->push(Value((0.05 * H7_120556))); t295148->push(Value(0.05)); t295148->push(Value(0.026)); spread(t295148, A3_120558); t295148->push(G.INK18_6494); t295148->push(Value(0.016)); const Value t295148r = invoke(t295147, NM(275), SITE(200343), t295148->a, uint32_t(t295148->n)); keep(t295148); t295148r; }); });
(void)({ const Value t295149 = p2_120557; ({ Arr* t295150 = array(6); t295150->push(Value((0.05 * H7_120556))); t295150->push(Value(0.05)); t295150->push(Value(0.026)); spread(t295150, A3_120558); t295150->push(TX(17693)); t295150->push(Value(0.01)); const Value t295150r = invoke(t295149, NM(275), SITE(200344), t295150->a, uint32_t(t295150->n)); keep(t295150); t295150r; }); });
(void)({ const Value t295151 = p2_120557; ({ const Value t295152[] = {TX(17694), ({ const Value t295153 = p2_120557; ({ const Value t295154[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17695)}), listed({Value(0.45), TX(17696)}), listed({Value(1.0), TX(17697)})}; invoke(t295153, NM(127), SITE(200345), t295154, uint32_t(7)); }); })}; invoke(t295151, NM(473), SITE(200346), t295152, uint32_t(2)); }); });
(void)({ const Value t295155 = p2_120557; ({ const Value t295156[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17698)}; invoke(t295155, NM(472), SITE(200347), t295156, uint32_t(5)); }); });
(void)({ const Value t295157 = p2_120557; ({ const Value t295158[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17699), Value(0.0)}; invoke(t295157, NM(472), SITE(200348), t295158, uint32_t(6)); }); });
return undefined;
}
// put 188203
Value w22597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120922 = c[0]; 
(void)({ const Value t296052 = get(self, NM(488), SITE(200973)); ({ const Value t296053[] = {TX(64), get(d_120922, NM(39), SITE(200974))}; invoke(t296052, NM(106), SITE(200975), t296053, uint32_t(2)); }); });
if (({ Value t296057 = ({ Value t296055; t296055 = ({ const Value t296056 = get(self, NM(473), SITE(200976)); if (t296056.none()) goto L296054; get(t296056, NM(221), SITE(200977)); }); L296054: t296055; }); equal(t296057, get(d_120922, NM(221), SITE(200978))); })) {
{
(void)({ const Value t296058 = d_120922; set(self, NM(473), t296058, SITE(200979)); t296058; });
return undefined;
}
}
(void)({ const Value t296059 = self; ({ const Value t296060[] = {d_120922, ({ Value t296061 = lengthOf(get(d_120922, NM(2506), SITE(200980)), SITE(200981)); f6777(t296061, get(d_120922, NM(3463), SITE(200982))); }), Value(true)}; invoke(t296059, NM(1293), SITE(200983), t296060, uint32_t(3)); }); });
return undefined;
}
// function 188975
Value w22706(const Call& c) { (void)c;   const Value q2_121390 = c.fn->held_()[0];  Value p3_121401 = c[0]; 
return ({ Value t297189 = get(get(q2_121390, NM(1077), SITE(201535)), NM(532), SITE(201536)); f2053(p3_121401, t297189, made(SHAPE(1008), {Value(1.0)})); });
}
// live 189072
Value w22726(const Call& c) { Globals& G = *now_; (void)c;     Value p_121454 = c[0]; Value t_121455 = c[1]; 
Value u_121456 = ({ const Value t297266[] = {t_121455, Value(2.6), Value(3.6)}; call(G.st5_6524, undefined, t297266, uint32_t(3)); }); Value v_121457 = ({ const Value t297267[] = {t_121455, Value(4.0), Value(4.8)}; call(G.st5_6524, undefined, t297267, uint32_t(3)); }); Value x_121458 = ({ const Value t297268[] = {Value(3.05), Value(2.35), u_121456}; call(G.mix37_6569, undefined, t297268, uint32_t(3)); });
(void)({ const Value t297269[] = {p_121454, x_121458, TX(17952), made(SHAPE(3109), {t_121455, Value((less(t_121455, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_121455, Value(2.5), 0) ? made(SHAPE(1709), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_121455, Value(5.0), 0) ? made(SHAPE(1709), {listed({({ const Value t297270[] = {Value(0.3), Value(0.46), v_121457}; call(G.mix37_6569, undefined, t297270, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1720), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t297271[] = {Value((num(t_121455) * 5.0))}; call(G.sin10_6572, undefined, t297271, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t297272[] = {Value((num(t_121455) * 2.0))}; call(G.sin10_6572, undefined, t297272, uint32_t(1)); }))))})))})}; call(G.man2_6577, undefined, t297269, uint32_t(4)); });
(void)({ const Value t297273[] = {p_121454, Value(5.0), Value(0.6)}; call(G.bar3_6596, undefined, t297273, uint32_t(3)); });
(void)({ const Value t297274[] = {p_121454, Value(0.75)}; call(G.till_6597, undefined, t297274, uint32_t(2)); });
if (less(t_121455, Value(2.5), 0)) {
(void)({ const Value t297275[] = {p_121454, Value(3.5), Value(1.09), TX(1944)}; call(G.cup3_6587, undefined, t297275, uint32_t(4)); });
} else {
if (less(t_121455, Value(4.8), 0)) {
(void)({ const Value t297276[] = {p_121454, Value((num(x_121458) - num(({ const Value t297277[] = {Value(0.32), Value(0.48), v_121457}; call(G.mix37_6569, undefined, t297277, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_121457))))), TX(1944)}; call(G.cup3_6587, undefined, t297276, uint32_t(4)); });
}
}
Value c2_121459 = (less(t_121455, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t297278(({ Arr* t297279 = array(2); spread(t297279, c2_121459); t297279->push(Value(1.66)); Value{t297279}; })); t297278.next();) { Value a2_121460 = t297278.now();
(void)({ const Value t297280[] = {p_121454, a2_121460, Value(0.99), TX(1944)}; call(G.cup3_6587, undefined, t297280, uint32_t(4)); });
}
for (Walk t297281(({ Arr* t297282 = array(2); spread(t297282, c2_121459); t297282->push(Value(1.66)); Value{t297282}; })); t297281.next();) { Value a2_121461 = t297281.now();
(void)({ const Value t297283[] = {p_121454, t_121455, a2_121461, Value(1.12)}; call(G.steam3_6585, undefined, t297283, uint32_t(4)); });
}
return undefined;
}
// function 189236
Value w22750(const Call& c) { (void)c;     Value p4_121523 = c[0]; 
return ({ const Value t297475 = p4_121523; ({ const Value t297476[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(12076), Value(0.0)}; invoke(t297475, NM(124), SITE(201668), t297476, uint32_t(3)); }); });
}
// function 189298
Value w22760(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121539 = c.fn->held_()[0]; const bool up6_121541 = truthy(c.fn->held_()[1]);  Value p2_121544 = c[0]; 
(void)({ const Value t297534 = p2_121544; ({ const Value t297535[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t297534, NM(239), SITE(201690), t297535, uint32_t(4)); }); });
bool sits2_121545 = (less(t_121539, Value(4.3), 1) && less(t_121539, Value(7.0), 0));
if (sits2_121545) {
(void)({ const Value t297536 = p2_121544; ({ const Value t297537[] = {Value(0.62), Value(0.03), Value(function(w22761, "", 1, {t_121539}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t297538[] = {Value(0.62), Value(1.0), Value(({ Value t297541 = ({ const Value t297539[] = {t_121539, Value(4.3), Value(4.6)}; call(G.st5_6524, undefined, t297539, uint32_t(3)); }); (num(t297541) * (1.0 - num(({ const Value t297540[] = {t_121539, Value(6.75), Value(7.0)}; call(G.st5_6524, undefined, t297540, uint32_t(3)); })))); }))}; call(G.mix37_6569, undefined, t297538, uint32_t(3)); }))))}; invoke(t297536, NM(638), SITE(201691), t297537, uint32_t(6)); }); });
} else {
(void)({ const Value t297542[] = {p2_121544, made(SHAPE(3114), {t_121539, (up6_121541 ? TX(286) : Value(0.0)), Value((up6_121541 ? 1.0 : 0.0)), Value(((up6_121541 || (less(t_121539, Value(7.4), 1) && less(t_121539, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_121541 ? 1.0 : 0.0)), Value((less(t_121539, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t297543[] = {Value((num(t_121539) * 2.4))}; call(G.sin10_6572, undefined, t297543, uint32_t(1)); })))) : (up6_121541 ? 0.0 : (0.35 * (1.0 - num(({ const Value t297544[] = {t_121539, Value(8.4), Value(9.2)}; call(G.st5_6524, undefined, t297544, uint32_t(3)); })))))))})}; call(G.dog_2479, undefined, t297542, uint32_t(2)); });
}
return undefined;
}
// function 189389
Value w22774(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121588 = c[0]; 
(void)({ const Value t297659 = p2_121588; ({ const Value t297660[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t297659, NM(239), SITE(201730), t297660, uint32_t(3)); }); });
(void)({ const Value t297661[] = {p2_121588, Value(1.0)}; call(G.lying_2438, undefined, t297661, uint32_t(2)); });
return undefined;
}
// live 189463
Value w22790(const Call& c) { Globals& G = *now_; (void)c;     Value p_121613 = c[0]; Value t_121614 = c[1]; 
(void)({ const Value t297759 = p_121613; ({ const Value t297760[] = {Value(4.35), Value(0.0), Value(function(w22791, "", 1, {}, 2))}; invoke(t297759, NM(638), SITE(201765), t297760, uint32_t(3)); }); });
(void)({ const Value t297761[] = {p_121613, Value(1.3), TX(3637), made(SHAPE(3121), {TX(18015), Value(1.0), TX(4378), t_121614, made(SHAPE(1720), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_6577, undefined, t297761, uint32_t(4)); });
(void)({ const Value t297762 = p_121613; ({ const Value t297763[] = {Value(2.0), Value(0.0), Value(function(w22793, "", 1, {}, 2))}; invoke(t297762, NM(638), SITE(201766), t297763, uint32_t(3)); }); });
Value w_121615 = ({ const Value t297764[] = {t_121614, Value(4.2), Value(4.6)}; call(G.st5_6524, undefined, t297764, uint32_t(3)); });
(void)({ const Value t297765[] = {p_121613, Value(3.35), TX(18016), ({ Obj* t297766 = object(2); t297766->put(NM(174), t_121614); copyInto(t297766, (less(t_121614, Value(4.2), 0) ? made(SHAPE(1041), {made(SHAPE(1709), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t297767[] = {Value((num(t_121614) * 2.0))}; call(G.sin10_6572, undefined, t297767, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_121614, Value(7.0), 0) ? made(SHAPE(1041), {made(SHAPE(1709), {listed({({ const Value t297768[] = {Value(0.36), Value(0.05), w_121615}; call(G.mix37_6569, undefined, t297768, uint32_t(3)); }), ({ const Value t297769[] = {Value(0.12), Value(0.22), w_121615}; call(G.mix37_6569, undefined, t297769, uint32_t(3)); })}), listed({({ const Value t297770[] = {Value(0.34), Value((-0.04)), w_121615}; call(G.mix37_6569, undefined, t297770, uint32_t(3)); }), ({ const Value t297771[] = {Value((-0.06)), Value(0.22), w_121615}; call(G.mix37_6569, undefined, t297771, uint32_t(3)); })}), Value((0.06 + ({ double t297773 = (0.12 * num(({ const Value t297772[] = {Value((num(t_121614) * 5.0))}; call(G.sin10_6572, undefined, t297772, uint32_t(1)); }))); (t297773 * (less(t_121614, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(1041), {made(SHAPE(165), {listed({({ const Value t297774[] = {Value(0.05), Value(0.42), ({ const Value t297775[] = {t_121614, Value(7.0), Value(7.5)}; call(G.st5_6524, undefined, t297775, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297774, uint32_t(3)); }), ({ const Value t297776[] = {Value(0.22), Value((-0.05)), ({ const Value t297777[] = {t_121614, Value(7.0), Value(7.5)}; call(G.st5_6524, undefined, t297777, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297776, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t297766}; })}; call(G.man2_6577, undefined, t297765, uint32_t(4)); });
(void)({ const Value t297778 = p_121613; ({ const Value t297779[] = {Value(8.3), Value(0.0), Value(function(w22794, "", 1, {t_121614}, 2))}; invoke(t297778, NM(638), SITE(201767), t297779, uint32_t(3)); }); });
(void)({ const Value t297780[] = {p_121613, Value(9.35), TX(1172), made(SHAPE(3101), {t_121614, Value((-1.0)), (less(t_121614, Value(3.6), 0) ? TX(1213) : TX(1241))})}; call(G.man2_6577, undefined, t297780, uint32_t(4)); });
for (Walk t297781(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t297781.next();) { const Value t297782 = listOf(t297781.now()); Value a2_121623 = element(t297782, 0.0); Value k_121624 = element(t297782, 1.0);
{
double u_121625 = ((num(t_121614) - num(a2_121623)) / 2.8);
if (((u_121625 > 0.0) && (u_121625 < 1.0))) {
(void)({ const Value t297783[] = {p_121613, Value(7.8), Value(0.24), Value(function(w22795, "", 2, {Value(u_121625), k_121624}, 2))}; call(G.px2_6449, undefined, t297783, uint32_t(4)); });
}
}
}
return undefined;
}
// function 189840
Value w22852(const Call& c) { (void)c;     const Value t298290 = listOf(c[0]); Value t_121774 = element(t298290, 0.0); Value n3_121775 = element(t298290, 1.0); Value v_121776 = element(t298290, 2.0); Value s2_121777 = element(t298290, 3.0); Value b_121778 = element(t298290, 4.0); Value till2_121779 = element(t298290, 5.0); 
return listed({t_121774, n3_121775, Value((num(v_121776) - 3.0)), s2_121777, b_121778, till2_121779});
}
// SHED 190423
Value w22918(const Call& c) { (void)c;     Value wet7_122063 = c[0]; 
return made(SHAPE(3131), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_122063) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_122063) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_122063) ? listed({listed({Value(0.0), TX(12055), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1968), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4709), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(18192), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w22919, "back", 3, {wet7_122063}, 2)), Value(function(w22920, "live", 3, {wet7_122063}, 2)), Value(function(w22922, "over", 1, {}, 2))});
}
// function 190588
Value w22943(const Call& c) { (void)c;      
return Value(0.0);
}
// function 190606
Value w22950(const Call& c) { Globals& G = *now_; (void)c;     Value p_122146 = c[0]; Value w_122147 = c[1]; Value h4_122148 = c[2]; 
(void)({ const Value t299053[] = {p_122146, w_122147, add(h4_122148, Value(0.1)), Value((-0.05))}; call(G.board9_6599, undefined, t299053, uint32_t(4)); });
(void)({ const Value t299054 = p_122146; ({ const Value t299055[] = {Value(0.2), Value(0.02), Value(function(w22951, "", 1, {}, 2)), Value(0.05)}; invoke(t299054, NM(638), SITE(202420), t299055, uint32_t(4)); }); });
(void)({ const Value t299056 = p_122146; ({ const Value t299057[] = {Value(0.1), Value(0.2), Value(function(w22952, "", 1, {}, 2))}; invoke(t299056, NM(638), SITE(202421), t299057, uint32_t(3)); }); });
(void)({ const Value t299058 = p_122146; ({ const Value t299059[] = {Value(0.075), Value(0.06), Value(function(w22953, "", 1, {}, 2)), Value(0.3)}; invoke(t299058, NM(638), SITE(202422), t299059, uint32_t(4)); }); });
return undefined;
}
// back 191257
Value w23064(const Call& c) { Globals& G = *now_; (void)c;   const Value e_122402 = c.fn->held_()[0];  Value p_122403 = c[0]; Value w_122404 = c[1]; Value h4_122405 = c[2]; 
(void)({ const Value t299959[] = {p_122403, w_122404, h4_122405, made(SHAPE(3180), {listed({TX(18387), TX(18388)}), listed({TX(18389), TX(18390)}), TX(18391), TX(18392), TX(18393)})}; call(G.strip3_6659, undefined, t299959, uint32_t(4)); });
(void)({ const Value t299960[] = {p_122403, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(3134), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6642, undefined, t299960, uint32_t(5)); });
for (Walk t299961(listed({Value(4.4), Value(6.6)})); t299961.next();) { Value a2_122406 = t299961.now();
(void)({ const Value t299962[] = {p_122403, a2_122406, Value(0.4), Value(2.5)}; call(G.lamppost_6640, undefined, t299962, uint32_t(4)); });
}
if (equal(e_122402, TX(3240))) {
{
(void)({ const Value t299963 = p_122403; ({ const Value t299964[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1843)}; invoke(t299963, NM(61), SITE(202794), t299964, uint32_t(5)); }); });
(void)({ const Value t299965 = p_122403; ({ const Value t299966[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(12176)}; invoke(t299965, NM(61), SITE(202795), t299966, uint32_t(5)); }); });
(void)({ const Value t299967 = p_122403; ({ const Value t299968[] = {TX(18394), Value(7.1), Value(0.89), Value(0.07), TX(17882)}; invoke(t299967, NM(174), SITE(202796), t299968, uint32_t(5)); }); });
}
}
return undefined;
}
// pit2 191474
Value w23087(const Call& c) { (void)c;     Value q2_122470 = c[0]; Value s2_122471 = c[1]; 
return Value(({ Value t300177 = get(q2_122470, NM(552), SITE(202886)); (num(t300177) - (0.385 * num(s2_122471))); }));
}
// function 191524
Value w23098(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122508 = c.fn->held_()[0]; const Value r4_122510 = c.fn->held_()[1]; const Value b_122509 = c.fn->held_()[2];  Value __122514 = c[0]; Value i_122515 = c[1]; 
return listed({add(a2_122508, Value(({ double t300268 = (0.5 * num(r4_122510)); (t300268 * num(({ const Value t300266[] = {Value(({ double t300267 = ((num(i_122515) * num(G.TAU88_6621)) / 6.0); (t300267 + (num(a2_122508) * 9.0)); }))}; call(G.cos11_6626, undefined, t300266, uint32_t(1)); }))); }))), add(b_122509, Value(({ double t300271 = (0.5 * num(r4_122510)); (t300271 * num(({ const Value t300269[] = {Value(({ double t300270 = ((num(i_122515) * num(G.TAU88_6621)) / 6.0); (t300270 + (num(a2_122508) * 9.0)); }))}; call(G.sin12_6625, undefined, t300269, uint32_t(1)); }))); })))});
}
// function 191942
Value w23196(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122824 = c[0]; 
(void)({ const Value t300996 = p3_122824; ({ const Value t300997[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(17439), G.INK22_6622, Value(0.003)}; invoke(t300996, NM(124), SITE(203279), t300997, uint32_t(4)); }); });
(void)({ const Value t300998 = p3_122824; ({ const Value t300999[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1867), Value(0.012)}; invoke(t300998, NM(496), SITE(203280), t300999, uint32_t(3)); }); });
return undefined;
}
// timeFor 192722
Value w23329(const Call& c) { Globals& G = *now_; (void)c;     Value me_123206 = c[0]; Value track3_123207 = c[1]; 
return Value((truthy(({ const Value t302131[] = {get(me_123206, NM(532), SITE(204147))}; call(G.hasPace_5285, undefined, t302131, uint32_t(1)); })) ? ({ Value t302129 = get(me_123206, NM(532), SITE(204144)); Value t302130 = get(me_123206, NM(2011), SITE(204145)); f5455(t302129, track3_123207, t302130, get(me_123206, NM(449), SITE(204146)), undefined, undefined, undefined); }) : 0.0));
}
// function 192761
Value w23333(const Call& c) { (void)c;     Value p_123221 = c[0]; 
return element(p_123221, 0.0);
}
// put7 192849
Value f23373(Value n3_123342, Value x_123343, Value note2_123344, Value up6_123345, Value bill_123335, Value h4_123329) { if (missing(note2_123344)) note2_123344 = TX(2); 
return ({ const Value t302505 = bill_123335; ({ const Value t302506[] = {glue({TX(18749), (truthy(up6_123345) ? TX(286) : TX(2)), TX(18750), ({ const Value t302507[] = {n3_123342}; call(h4_123329, undefined, t302507, uint32_t(1)); }), (truthy(note2_123344) ? glue({TX(2964), ({ const Value t302508[] = {note2_123344}; call(h4_123329, undefined, t302508, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(2856), x_123343, TX(2857)})}; invoke(t302505, NM(2), SITE(204529), t302506, uint32_t(1)); }); });
}
// back 193488
Value w23482(const Call& c) { Globals& G = *now_; (void)c;     Value p_123728 = c[0]; Value w_123729 = c[1]; Value h4_123730 = c[2]; 
(void)({ const Value t303282[] = {p_123728, Value((-0.1)), add(w_123729, Value(0.2)), add(h4_123730, Value(0.2)), TX(18877)}; call(G.block7_6589, undefined, t303282, uint32_t(5)); });
(void)({ const Value t303283 = p_123728; ({ const Value t303284[] = {Value((-0.1)), Value((-2.0)), add(w_123729, Value(0.2)), Value(2.0), ({ const Value t303285 = p_123728; ({ const Value t303286[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18878)}), listed({Value(1.0), TX(18879)})}; invoke(t303285, NM(127), SITE(204835), t303286, uint32_t(6)); }); }), Value(0.0)}; invoke(t303283, NM(61), SITE(204836), t303284, uint32_t(6)); }); });
(void)({ const Value t303287 = p_123728; ({ const Value t303288[] = {Value((-0.1)), Value(0.0), add(w_123729, Value(0.2)), Value(0.1), TX(18179), Value(0.0)}; invoke(t303287, NM(61), SITE(204837), t303288, uint32_t(6)); }); });
for (Walk t303289(listed({Value(1.95), Value(5.45)})); t303289.next();) { Value a2_123731 = t303289.now();
(void)({ const Value t303290 = p_123728; ({ const Value t303291[] = {a2_123731, Value((-0.5)), Value(0.05), Value(0.5), TX(18880), Value(0.0)}; invoke(t303290, NM(61), SITE(204838), t303291, uint32_t(6)); }); });
}
(void)({ const Value t303292 = p_123728; ({ const Value t303293[] = {Value(3.9), Value((-0.2)), Value(0.55), Value(0.1), TX(18881), Value(0.0)}; invoke(t303292, NM(472), SITE(204839), t303293, uint32_t(6)); }); });
(void)({ const Value t303294 = p_123728; ({ const Value t303295[] = {Value(4.5), Value((-0.27)), Value(0.2), Value(0.04), TX(18882), Value(0.0)}; invoke(t303294, NM(472), SITE(204840), t303295, uint32_t(6)); }); });
(void)({ const Value t303296 = p_123728; ({ const Value t303297[] = {Value(3.3), Value((-0.15)), Value(0.14), Value(0.03), TX(18883), Value(0.0)}; invoke(t303296, NM(472), SITE(204841), t303297, uint32_t(6)); }); });
(void)({ const Value t303298 = p_123728; ({ const Value t303299[] = {Value(0.3), Value(1.35), Value(1.5), Value(0.05), TX(17873), G.INK23_6705, Value(0.01)}; invoke(t303298, NM(61), SITE(204842), t303299, uint32_t(7)); }); });
for (Walk t303300(listed({listed({Value(0.45), TX(17860)}), listed({Value(0.75), TX(18840)}), listed({Value(1.05), TX(4162)}), listed({Value(1.4), TX(1843)})})); t303300.next();) { const Value t303301 = listOf(t303300.now()); Value a2_123732 = element(t303301, 0.0); Value c2_123733 = element(t303301, 1.0);
(void)({ const Value t303302 = p_123728; ({ const Value t303303[] = {a2_123732, Value(1.4), Value(0.2), Value(0.28), c2_123733, G.INK23_6705, Value(0.01)}; invoke(t303302, NM(61), SITE(204843), t303303, uint32_t(7)); }); });
}
if (truthy(G.lying_2438)) { (void)({ const Value t303304 = p_123728; ({ const Value t303305[] = {Value(0.95), Value(0.0), Value(function(w23483, "", 1, {}, 2))}; invoke(t303304, NM(638), SITE(204844), t303305, uint32_t(3)); }); });
 }
(void)({ const Value t303306 = p_123728; ({ const Value t303307[] = {Value(5.95), Value(0.95), Value(1.1), Value(1.15), TX(17883), G.INK23_6705, Value(0.016)}; invoke(t303306, NM(61), SITE(204845), t303307, uint32_t(7)); }); });
for (Walk t303308(listed({listed({Value(6.15), Value(1.2)}), listed({Value(6.35), Value(1.2)}), listed({Value(6.6), Value(1.15)})})); t303308.next();) { const Value t303309 = listOf(t303308.now()); Value a2_123735 = element(t303309, 0.0); Value b_123736 = element(t303309, 1.0);
(void)({ const Value t303310 = p_123728; ({ const Value t303311[] = {listed({listed({a2_123735, b_123736}), listed({a2_123735, add(b_123736, Value(0.55))})}), TX(12079), Value(0.04)}; invoke(t303310, NM(117), SITE(204846), t303311, uint32_t(3)); }); });
}
(void)({ const Value t303312 = p_123728; ({ const Value t303313[] = {Value(2.9), Value(1.5), Value(0.62), Value(0.22), TX(17883), G.INK23_6705, Value(0.012)}; invoke(t303312, NM(61), SITE(204847), t303313, uint32_t(7)); }); });
(void)({ const Value t303314 = p_123728; ({ const Value t303315[] = {TX(4565), Value(3.21), Value(1.64), Value(0.07), TX(18146)}; invoke(t303314, NM(174), SITE(204848), t303315, uint32_t(5)); }); });
for (Walk t303316(listed({Value(3.0), Value(3.2), Value(3.4)})); t303316.next();) { Value a2_123737 = t303316.now();
(void)({ const Value t303317 = p_123728; ({ const Value t303318[] = {listed({listed({a2_123737, Value(1.58)}), listed({a2_123737, Value(1.52)}), listed({add(a2_123737, Value(0.03)), Value(1.53)})}), TX(4162), Value(0.014)}; invoke(t303317, NM(117), SITE(204849), t303318, uint32_t(3)); }); });
}
return undefined;
}
// function 193824
Value w23545(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(113), SITE(205260))) ? ({ const Value t303748 = self; invoke(t303748, NM(1112), SITE(205258), nullptr, uint32_t(0)); }) : ({ const Value t303749 = self; ({ const Value t303750[] = {Value(true)}; invoke(t303749, NM(451), SITE(205259), t303750, uint32_t(1)); }); }));
}
// function 194153
Value w23622(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124007 = c[0]; 
return glue({TX(19011), get(c2_124007, NM(80), SITE(206128)), TX(19012), ({ const Value t304500[] = {({ const Value t304501[] = {get(c2_124007, NM(532), SITE(206129))}; call(G.ours2_5776, undefined, t304501, uint32_t(1)); })}; call(G.h3_6769, undefined, t304500, uint32_t(1)); }), TX(5149)});
}
// function 194154
Value w23624(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124009 = c[0]; 
return ({ const Value t304506 = self; ({ const Value t304507[] = {c2_124009}; invoke(t304506, NM(1502), SITE(206133), t304507, uint32_t(1)); }); });
}
// function 195691
Value w23853(const Call& c) { Globals& G = *now_; (void)c;     Value j_124415 = c[0]; 
(void)(G.hornBook_6935 = j_124415);
(void)({ Value t306102 = G.tour_7129; ({ const Value t306101 = get(j_124415, NM(632), SITE(207695)); set(t306102, NM(632), t306101, SITE(207696)); t306101; }); });
return undefined;
}
// function 195976
Value w23913(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124459 = c.fn->held_()[0];   
return ({ const Value t306398 = ({ const Value t306394 = G.tour_7129; ({ const Value t306395[] = {(truthy(i_124459) ? TX(9) : TX(13)), Value((truthy(i_124459) ? 1.0 : (-1.0)))}; invoke(t306394, NM(737), SITE(207949), t306395, uint32_t(2)); }); }); truthy(t306398) ? t306398 : ({ const Value t306396 = G.tour_7129; ({ const Value t306397[] = {Value((truthy(i_124459) ? 1.0 : (-1.0)))}; invoke(t306396, NM(2625), SITE(207950), t306397, uint32_t(1)); }); }); });
}
// function 196346
Value w23957(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306631 = get(G.body2_6784, NM(18), SITE(208192)); ({ const Value t306632[] = {TX(14094)}; invoke(t306631, NM(2593), SITE(208193), t306632, uint32_t(1)); }); });
}
// onScreen 196551
Value w24047(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t307152 = ({ const Value t307142[] = {TX(19610), TX(19611), G.MUCH_7007, get(get(G.S43_6810, NM(233), SITE(208631)), NM(4531), SITE(208632)), ({ Value t307149 = add(({ Value t307143 = G.MUCHLINE_7082; element(t307143, get(get(G.S43_6810, NM(233), SITE(208633)), NM(4531), SITE(208634))); }), TX(19612)); add(t307149, (truthy(get(G.pad2_7200, NM(220), SITE(208639))) ? glue({TX(19613), ({ const Value t307148 = ({ const Value t307147 = ({ const Value t307144 = G.pad2_7200; ({ const Value t307145[] = {element(({ const Value t307146[] = {get(get(G.pad2_7200, NM(16), SITE(208635)), NM(474), SITE(208636))}; call(G.codes_5630, undefined, t307146, uint32_t(1)); }), 0.0)}; invoke(t307144, NM(91), SITE(208637), t307145, uint32_t(1)); }); }); invoke(t307147, NM(2208), SITE(208638), nullptr, uint32_t(0)); }); truthy(t307148) ? t307148 : TX(19614); }), TX(2884)}) : TX(2))); })}; call(G.ask_7059, undefined, t307142, uint32_t(5)); }); add(t307152, ({ const Value t307150[] = {TX(19615), TX(19616), G.MUCH_7007, get(get(G.S43_6810, NM(233), SITE(208640)), NM(4530), SITE(208641)), add(({ Value t307151 = G.MUCHLINE_7082; element(t307151, get(get(G.S43_6810, NM(233), SITE(208642)), NM(4530), SITE(208643))); }), TX(19617))}; call(G.ask_7059, undefined, t307150, uint32_t(5)); })); });
}
// function 196559
Value w24055(const Call& c) { Globals& G = *now_; (void)c;     const Value t307238 = listOf(c[0]); Value w2_124671 = element(t307238, 0.0); Value x_124672 = element(t307238, 1.0); Value d_124673 = element(t307238, 2.0); 
return listed({w2_124671, element(({ const Value t307239[] = {glue({TX(72), x_124672, d_124673})}; call(G.doing_7078, undefined, t307239, uint32_t(1)); }), 0.0)});
}
// function 196683
Value w24085(const Call& c) { Globals& G = *now_; (void)c;     Value k_124709 = c[0]; 
return ({ const Value t307385 = ({ const Value t307382 = G.SKYSET_7105; ({ const Value t307383[] = {k_124709}; invoke(t307382, NM(443), SITE(208802), t307383, uint32_t(1)); }); }); truthy(t307385) ? t307385 : Value(({ Value t307384 = element(get(G.tour_7129, NM(76), SITE(208803)), k_124709); equal(t307384, element(G.TOUR_5588, k_124709)); })); });
}
// function 196871
Value w24120(const Call& c) { Globals& G = *now_; (void)c;     const Value t307828 = listOf(c[0]); Value a2_124748 = element(t307828, 0.0); Value c2_124749 = element(t307828, 1.0); 
return listed({a2_124748, ({ const Value t307832 = ({ const Value t307830 = ({ const Value t307829[] = {c2_124749}; call(G.codes_5630, undefined, t307829, uint32_t(1)); }); ({ const Value t307831[] = {Value(function(w24121, "", 1, {}, 2))}; invoke(t307830, NM(70), SITE(209167), t307831, uint32_t(1)); }); }); invoke(t307832, NM(17), SITE(209168), nullptr, uint32_t(0)); })});
}
// raceBits 197378
Value w24200(const Call& c) { Globals& G = *now_; (void)c;      
Value two11_124818 = get(G.evening2_7047, NM(736), SITE(209382)); Value g_124819 = get(G.evening2_7047, NM(1128), SITE(209383)); Value w_124820 = (truthy(two11_124818) ? ({ const Value t308022 = G.evening2_7047; invoke(t308022, NM(477), SITE(209384), nullptr, uint32_t(0)); }) : null); Value on14_124821 = ({ const Value t308027 = ({ const Value t308025 = g_124819; !truthy(t308025) ? t308025 : ({ const Value t308023 = G.COURSES_5325; ({ const Value t308024[] = {Value(function(w24201, "", 1, {w_124820}, 2))}; invoke(t308023, NM(208), SITE(209385), t308024, uint32_t(1)); }); }); }); truthy(t308027) ? t308027 : ({ const Value t308026[] = {get(G.pick6_7139, NM(104), SITE(209386))}; call(G.chosenIn_7143, undefined, t308026, uint32_t(1)); }); }); Value more8_124822 = ({ const Value t308028 = G.evening2_7047; invoke(t308028, NM(2183), SITE(209387), nullptr, uint32_t(0)); });
return glue({TX(14359), ({ const Value t308029[] = {TX(2), (truthy(g_124819) ? ({ const Value t308030[] = {TX(19769), TX(19386), f24202(get(({ const Value t308031 = G.LANDS2_4153; ({ const Value t308032[] = {Value(function(w24203, "", 1, {on14_124821}, 2))}; invoke(t308031, NM(208), SITE(209388), t308032, uint32_t(1)); }); }), NM(91), SITE(209389)))}; call(G.line9_7056, undefined, t308030, uint32_t(3)); }) : ({ const Value t308033[] = {TX(19770), TX(19386), ({ const Value t308036 = ({ const Value t308034 = G.LANDS2_4153; ({ const Value t308035[] = {Value(function(w24204, "", 2, {}, 2))}; invoke(t308034, NM(16), SITE(209390), t308035, uint32_t(1)); }); }); ({ const Value t308037[] = {Value(function(w24205, "", 1, {}, 2))}; invoke(t308036, NM(70), SITE(209391), t308037, uint32_t(1)); }); }), get(G.pick6_7139, NM(104), SITE(209392))}; call(G.ask_7059, undefined, t308033, uint32_t(4)); })), (truthy(lengthOf(more8_124822, SITE(209394))) ? ({ const Value t308038[] = {TX(19025), TX(19771), ({ Arr* t308039 = array(2); t308039->push(listed({TX(305), TX(14372)})); spread(t308039, more8_124822); Value{t308039}; }), ({ const Value t308040 = get(G.evening2_7047, NM(2537), SITE(209393)); truthy(t308040) ? t308040 : TX(305); })}; call(G.ask_7059, undefined, t308038, uint32_t(4)); }) : TX(2)), (truthy(get(G.evening2_7047, NM(2537), SITE(209396))) ? ({ const Value t308041 = G.evening2_7047; invoke(t308041, NM(1567), SITE(209395), nullptr, uint32_t(0)); }) : TX(2)), (truthy(g_124819) ? ({ const Value t308042[] = {TX(19772), TX(3961), f24202(({ Value t308043 = listed({TX(14372), TX(19773), TX(2), TX(19774)}); element(t308043, get(w_124820, NM(2181), SITE(209397))); }))}; call(G.line9_7056, undefined, t308042, uint32_t(3)); }) : ({ const Value t308044[] = {TX(19738), TX(3961), ({ Arr* t308045 = array(3); spread(t308045, (truthy(two11_124818) ? listed({listed({Value(0.0), TX(14372)})}) : Value(array()))); t308045->push(listed({Value(1.0), TX(19773)})); t308045->push(listed({Value(3.0), TX(19774)})); Value{t308045}; }), (truthy(two11_124818) ? get(w_124820, NM(2181), SITE(209398)) : get(G.pick6_7139, NM(2181), SITE(209399)))}; call(G.ask_7059, undefined, t308044, uint32_t(4)); }))}; call(G.group7_7062, undefined, t308029, uint32_t(5)); }), (truthy(get(G.evening2_7047, NM(2537), SITE(209404))) ? ({ const Value t308046 = G.evening2_7047; invoke(t308046, NM(432), SITE(209400), nullptr, uint32_t(0)); }) : glue({TX(19775), get(on14_124821, NM(91), SITE(209401)), TX(14839), get(on14_124821, NM(2274), SITE(209402)), TX(19776), ({ const Value t308047 = G.U_21; ({ const Value t308048[] = {TX(5324), ({ const Value t308049[] = {on14_124821}; call(G.fuelTo_7150, undefined, t308049, uint32_t(1)); }), Value(0.0)}; invoke(t308047, NM(103), SITE(209403), t308048, uint32_t(3)); }); }), TX(19777)})), TX(14361), (truthy(g_124819) ? ({ const Value t308053 = ({ const Value t308051 = f5525(on14_124821, ({ const Value t308050[] = {on14_124821}; call(G.aboutOf_7146, undefined, t308050, uint32_t(1)); }), true); ({ const Value t308052[] = {regex(TX(19778), ""), TX(19779)}; invoke(t308051, NM(1662), SITE(209405), t308052, uint32_t(2)); }); }); ({ const Value t308054[] = {TX(5149), TX(2849)}; invoke(t308053, NM(1662), SITE(209406), t308054, uint32_t(2)); }); }) : ({ const Value t308058 = ({ const Value t308056 = ({ const Value t308055[] = {get(G.pick6_7139, NM(104), SITE(209407))}; call(G.coursesIn_7142, undefined, t308055, uint32_t(1)); }); ({ const Value t308057[] = {Value(function(w24206, "", 1, {on14_124821}, 2))}; invoke(t308056, NM(16), SITE(209408), t308057, uint32_t(1)); }); }); ({ const Value t308059[] = {TX(2)}; invoke(t308058, NM(17), SITE(209409), t308059, uint32_t(1)); }); })), TX(2849)});
}
// function 197597
Value w24228(const Call& c) { Globals& G = *now_; (void)c;     Value e_124855 = c[0]; 
if (truthy(({ const Value t308151 = ({ const Value t308150 = ({ const Value t308149 = ({ Value t308145; t308145 = ({ const Value t308146 = get(e_124855, NM(3895), SITE(209498)); const Value t308147 = get(t308146, NM(2579), SITE(209499)); if (t308147.none()) goto L308144; ({ const Value t308148[] = {TX(5213)}; call(t308147, t308146, t308148, uint32_t(1)); }); }); L308144: t308145; }); truthy(t308149) ? t308149 : get(e_124855, NM(4543), SITE(209500)); }); truthy(t308150) ? t308150 : get(e_124855, NM(4544), SITE(209501)); }); truthy(t308151) ? t308151 : get(e_124855, NM(4545), SITE(209502)); }))) {
return undefined;
}
Value k_124856 = get(e_124855, NM(1379), SITE(209503));
if (truthy(({ const Value t308152 = listed({TX(19786), TX(19787), TX(14852), TX(14850), TX(19703)}); ({ const Value t308153[] = {k_124856}; invoke(t308152, NM(443), SITE(209504), t308153, uint32_t(1)); }); }))) {
(void)({ const Value t308154 = e_124855; invoke(t308154, NM(2574), SITE(209505), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t308155 = G.held5_7167; ({ const Value t308156[] = {k_124856}; invoke(t308155, NM(84), SITE(209506), t308156, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t308157 = G.held5_7167; ({ const Value t308158[] = {k_124856}; invoke(t308157, NM(307), SITE(209507), t308158, uint32_t(1)); }); });
if (truthy(G.hello_7031)) {
return ({ const Value t308159 = G.hello_7031; ({ const Value t308160[] = {k_124856}; invoke(t308159, NM(221), SITE(209508), t308160, uint32_t(1)); }); });
}
if (truthy(({ const bool t308161 = !truthy(get(G.S43_6810, NM(2558), SITE(209509))); t308161 ? Value(t308161) : call(G.away2_7126, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(({ const Value t308162[] = {k_124856}; call(G.wheelKey_7166, undefined, t308162, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124856, TX(19788)) || equal(k_124856, TX(19786)))) {
(void)({ const Value t308163[] = {Value(1.0)}; call(G.setGas_6878, undefined, t308163, uint32_t(1)); });
} else {
if ((equal(k_124856, TX(19789)) || equal(k_124856, TX(19787)))) {
(void)({ const Value t308164[] = {Value((truthy(get(e_124855, NM(4546), SITE(209510))) ? 1.0 : 0.8))}; call(G.setBrake_6879, undefined, t308164, uint32_t(1)); });
} else {
if ((equal(k_124856, TX(19790)) || equal(k_124856, TX(14850)))) {
(void)call(G.upDown_6904, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_124856, TX(19791)) || equal(k_124856, TX(14852)))) {
(void)call(G.downDown_6983, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124856, TX(19703))) {
(void)call(G.aDown_6966, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124856, TX(19792))) {
{
(void)(G.byKey2_6902 = 1.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_124856, TX(19793))) {
(void)({ const Value t308165 = G.host4_6791; ({ const Value t308166[] = {TX(3366)}; invoke(t308165, NM(2539), SITE(209511), t308166, uint32_t(1)); }); });
} else {
if (equal(k_124856, TX(19794))) {
(void)call(G.handDown_6924, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124856, TX(19795))) {
(void)({ const Value t308167[] = {Value(true)}; call(G.horn2_6936, undefined, t308167, uint32_t(1)); });
} else {
if ((equal(k_124856, TX(19785)) && equal(get(G.S43_6810, NM(545), SITE(209512)), TX(3063)))) {
(void)f6883();
} else {
if (equal(k_124856, TX(19796))) {
(void)call(G.lampDown_6950, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124856, TX(19797))) {
(void)call(G.togLights_6952, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124856, TX(19798))) {
(void)call(G.cycWipe_6946, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124856, TX(14853))) {
(void)({ const Value t308168 = G.tour_7129; ({ const Value t308169[] = {Value((-1.0))}; invoke(t308168, NM(2625), SITE(209513), t308169, uint32_t(1)); }); });
} else {
if (equal(k_124856, TX(14851))) {
(void)({ const Value t308170 = G.tour_7129; ({ const Value t308171[] = {Value(1.0)}; invoke(t308170, NM(2625), SITE(209514), t308171, uint32_t(1)); }); });
} else {
if ((equal(k_124856, TX(19799)) && equal(get(G.S43_6810, NM(1230), SITE(209515)), TX(52)))) {
(void)f6852();
} else {
if (equal(k_124856, TX(19800))) {
(void)call(G.cycBox_7015, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124856, TX(19801))) {
(void)call(G.togTc_7016, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124856, TX(19802))) {
(void)call(G.togAbs_7017, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124856, TX(19803))) {
(void)({ const Value t308172[] = {Value(!less(get(get(G.host4_6791, NM(219), SITE(209516)), NM(449), SITE(209517)), Value(0.0), 1))}; call(G.power_6963, undefined, t308172, uint32_t(1)); });
} else {
if (equal(k_124856, TX(19804))) {
{
if (!less(get(get(G.host4_6791, NM(219), SITE(209518)), NM(449), SITE(209519)), Value(0.0), 1)) {
(void)({ const Value t308173[] = {Value(true)}; call(G.power_6963, undefined, t308173, uint32_t(1)); });
}
(void)({ const Value t308174[] = {Value(true)}; call(G.crank7_6971, undefined, t308174, uint32_t(1)); });
}
} else {
if (equal(k_124856, TX(19805))) {
(void)call(G.cycMic_7018, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124856, TX(19806))) {
(void)call(G.nextMuch_7009, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124856, TX(19807))) {
(void)call(G.togThree_7013, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t308176 = ({ const bool t308175 = equal(get(G.S43_6810, NM(545), SITE(209520)), TX(3063)); !t308175 ? Value(t308175) : get(G.tour_7129, NM(1850), SITE(209521)); }); !truthy(t308176) ? t308176 : Value((equal(k_124856, TX(14848)) || equal(k_124856, TX(14849)))); }))) {
(void)({ const Value t308177 = G.tour_7129; ({ const Value t308178[] = {Value((equal(k_124856, TX(14849)) ? 1.0 : (-1.0)))}; invoke(t308177, NM(2625), SITE(209522), t308178, uint32_t(1)); }); });
} else {
if ((equal(k_124856, TX(19784)) && !equal(get(G.S43_6810, NM(1230), SITE(209523)), TX(52)))) {
(void)call(G.togDemo_7019, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_124856, TX(19808))) {
(void)({ const Value t308179[] = {Value(1.0)}; call(G.next2_6990, undefined, t308179, uint32_t(1)); });
} else {
if (equal(k_124856, TX(19809))) {
(void)({ const Value t308180[] = {Value((-1.0))}; call(G.next2_6990, undefined, t308180, uint32_t(1)); });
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
}
}
}
}
}
}
}
}
return undefined;
}
// nav 197872
Value w24307(const Call& c) { Globals& G = *now_; (void)c;     Value d_124912 = c[0]; 
Value c2_124913 = call(G.here2_7184, undefined, nullptr, uint32_t(0));
if (!truthy(c2_124913)) {
return ({ const Value t308484[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308484, uint32_t(1)); });
}
if (truthy(({ const bool t308486 = G.grip_7173; !t308486 ? Value(t308486) : ({ const Value t308485[] = {c2_124913}; call(G.typing_7175, undefined, t308485, uint32_t(1)); }); }))) {
return ({ const Value t308487[] = {c2_124913, d_124912}; call(G.writes_7183, undefined, t308487, uint32_t(2)); });
}
if ((G.grip_7173 && (equal(d_124912, TX(13)) || equal(d_124912, TX(9))))) {
{
double st6_124921 = ({ const double t308488 = num(get(c2_124913, NM(655), SITE(209709))); truthy(t308488) ? t308488 : 1.0; });
(void)({ const double t308492 = ({ double t308491 = num(get(c2_124913, NM(114), SITE(209710))); (t308491 + ({ double t308490 = (equal(d_124912, TX(9)) ? 1.0 : (-1.0)); (t308490 * Jmax(st6_124921, (({ Value t308489 = get(c2_124913, NM(130), SITE(209711)); (num(t308489) - num(get(c2_124913, NM(134), SITE(209712)))); }) / 40.0))); })); }); set(c2_124913, NM(114), Value(t308492), SITE(209713)); t308492; });
(void)({ const Value t308493 = c2_124913; ({ const Value t308494[] = {({ const Value t308495[] = {TX(5213), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2619), SITE(209714)), t308495, uint32_t(2)); })}; invoke(t308493, NM(2620), SITE(209715), t308494, uint32_t(1)); }); });
(void)({ const Value t308496 = c2_124913; ({ const Value t308497[] = {({ const Value t308498[] = {TX(5214), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2619), SITE(209716)), t308498, uint32_t(2)); })}; invoke(t308496, NM(2620), SITE(209717), t308497, uint32_t(1)); }); });
return undefined;
}
}
if (G.grip_7173) {
(void)f6902();
}
Value ln_124914 = ({ const Value t308499 = c2_124913; ({ const Value t308500[] = {TX(19826)}; invoke(t308499, NM(2615), SITE(209718), t308500, uint32_t(1)); }); }); Value info_124915 = ({ Value t308502; t308502 = ({ const Value t308503 = ln_124914; if (t308503.none()) goto L308501; ({ const Value t308504[] = {TX(19816)}; invoke(t308503, NM(2586), SITE(209719), t308504, uint32_t(1)); }); }); L308501: t308502; }); Value hit3_124916 = ({ Value t308506; t308506 = ({ const Value t308507 = ln_124914; if (t308507.none()) goto L308505; ({ const Value t308508[] = {TX(19827)}; invoke(t308507, NM(2586), SITE(209720), t308508, uint32_t(1)); }); }); L308505: t308506; });
if (truthy(({ const Value t308510 = ({ const Value t308509 = info_124915; !truthy(t308509) ? t308509 : Value(equal(c2_124913, hit3_124916)); }); !truthy(t308510) ? t308510 : Value(equal(d_124912, TX(13))); }))) {
return ({ const Value t308511[] = {info_124915}; call(G.point_7181, undefined, t308511, uint32_t(1)); });
}
if (truthy(({ const Value t308514 = ({ const Value t308513 = ({ const Value t308512 = info_124915; !truthy(t308512) ? t308512 : Value(equal(c2_124913, info_124915)); }); !truthy(t308513) ? t308513 : hit3_124916; }); !truthy(t308514) ? t308514 : Value(equal(d_124912, TX(9))); }))) {
return ({ const Value t308515[] = {hit3_124916}; call(G.point_7181, undefined, t308515, uint32_t(1)); });
}
bool up6_124917 = (equal(d_124912, TX(286)) || equal(d_124912, TX(3003))); Value n3_124918 = ({ Value t308520 = (truthy(({ const Value t308517 = ({ const Value t308516 = info_124915; !truthy(t308516) ? t308516 : Value(equal(c2_124913, info_124915)); }); !truthy(t308517) ? t308517 : hit3_124916; })) ? hit3_124916 : c2_124913); f5539(t308520, ({ const Value t308518 = call(G.things20_7171, undefined, nullptr, uint32_t(0)); ({ const Value t308519[] = {Value(function(w24308, "", 1, {info_124915, hit3_124916, Value(up6_124917), c2_124913}, 2))}; invoke(t308518, NM(70), SITE(209721), t308519, uint32_t(1)); }); }), d_124912); }); Value p_124919 = ({ const bool t308522 = up6_124917; !t308522 ? Value(t308522) : ({ const Value t308521[] = {c2_124913}; call(G.rollOf_7176, undefined, t308521, uint32_t(1)); }); }); double by3_124920 = (truthy(p_124919) ? ({ Value t308523 = get(p_124919, NM(3907), SITE(209722)); (num(t308523) * (equal(d_124912, TX(3003)) ? 0.6 : (-0.6))); }) : 0.0);
if (truthy(({ const Value t308534 = n3_124918; !truthy(t308534) ? t308534 : Value(!truthy(({ const Value t308533 = ({ const Value t308531 = ({ const Value t308526 = p_124919; !truthy(t308526) ? t308526 : ({ const Value t308524 = p_124919; ({ const Value t308525[] = {n3_124918}; invoke(t308524, NM(2097), SITE(209723), t308525, uint32_t(1)); }); }); }); !truthy(t308531) ? t308531 : Value(({ double t308530 = std::fabs(({ Value t308529 = get(({ const Value t308527 = n3_124918; invoke(t308527, NM(11), SITE(209724), nullptr, uint32_t(0)); }), NM(13), SITE(209725)); (num(t308529) - num(get(({ const Value t308528 = c2_124913; invoke(t308528, NM(11), SITE(209726), nullptr, uint32_t(0)); }), NM(13), SITE(209727)))); })); less(Value(t308530), get(p_124919, NM(3907), SITE(209728)), 1); })); }); !truthy(t308533) ? t308533 : ({ const Value t308532[] = {c2_124913}; call(G.inSight_7177, undefined, t308532, uint32_t(1)); }); }))); }))) {
return ({ const Value t308535[] = {n3_124918}; call(G.point_7181, undefined, t308535, uint32_t(1)); });
}
if (truthy(({ const Value t308536 = n3_124918; !truthy(t308536) ? t308536 : p_124919; }))) {
{
(void)({ const Value t308537 = p_124919; ({ const Value t308538[] = {Value(0.0), Value(by3_124920)}; invoke(t308537, NM(4509), SITE(209729), t308538, uint32_t(2)); }); });
return (truthy(({ const Value t308540[] = {n3_124918}; call(G.inSight_7177, undefined, t308540, uint32_t(1)); })) ? ({ const Value t308539[] = {n3_124918}; call(G.point_7181, undefined, t308539, uint32_t(1)); }) : null);
}
}
if (truthy(p_124919)) {
(void)({ const Value t308541 = p_124919; ({ const Value t308542[] = {Value(0.0), Value((by3_124920 / 2.0))}; invoke(t308541, NM(4509), SITE(209730), t308542, uint32_t(2)); }); });
}
return undefined;
}
// myName 198984
Value w24357(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.drivers_5173, NM(219), SITE(210088)), NM(91), SITE(210089));
}
// heat 198986
Value w24358(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tour_7129, NM(2540), SITE(210090));
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f35, "leafwork.js:79 plainOf"},
{(const void*)w56, "roadshape.js:68 function"},
{(const void*)w95, "traffic.js:27 function"},
{(const void*)f96, "traffic.js:30 rl"},
{(const void*)w126, "traffic.js:376 function"},
{(const void*)w205, "bones.js:75 function"},
{(const void*)w218, "bones.js:90 function"},
{(const void*)f236, "carpipes.js:44 put7"},
{(const void*)w242, "carart.js:1349 function"},
{(const void*)f246, "carart.js:1354 cut3"},
{(const void*)w266, "carart.js:1396 bezierCurveTo"},
{(const void*)f277, "carart.js:1447 limb"},
{(const void*)f331, "carart.js:1576 laced"},
{(const void*)f496, "germanyview.js:112 beach"},
{(const void*)w615, "bends.js:19 hard"},
{(const void*)f707, "road.js:32 prev"},
{(const void*)f749, "road.js:195 lanes2"}, {(const void*)w749, "road.js:195 lanes2"},
{(const void*)f794, "roadkit.js:86 stonesIn"},
{(const void*)f938, "massif.js:22 t"},
{(const void*)f963, "figure.js:156 put7"},
{(const void*)f1128, "fauna.js:273 fowl"},
{(const void*)f1152, "wildkin.js:48 hands2"},
{(const void*)w1220, "stationroom.js:100 function"},
{(const void*)g1525, "stationlocal.js:162 function"}, {(const void*)w1525, "stationlocal.js:162 function"},
{(const void*)g1540, "stationwild.js:10 function"}, {(const void*)w1540, "stationwild.js:10 function"},
{(const void*)w1598, "stationwild.js:33 function"},
{(const void*)g1667, "stationwild.js:61 function"}, {(const void*)w1667, "stationwild.js:61 function"},
{(const void*)g1673, "stationwild.js:63 function"}, {(const void*)w1673, "stationwild.js:63 function"},
{(const void*)g1704, "stationrest.js:51 function"}, {(const void*)w1704, "stationrest.js:51 function"},
{(const void*)w1738, "stationrest.js:63 function"},
{(const void*)w1907, "stationmoon.js:35 function"},
{(const void*)w1974, "cloudpaint.js:13 function"},
{(const void*)f2063, "shopwrecks.js:34 starSide"}, {(const void*)w2063, "shopwrecks.js:34 starSide"},
{(const void*)f2079, "crops.js:25 leafOf"},
{(const void*)f2137, "roadpaint.js:17 put7"},
{(const void*)w2259, "light.js:129 function"},
{(const void*)f2299, "roadview.js:300 toned2"},
{(const void*)w2347, "roadview.js:429 forest"},
{(const void*)f2375, "roadview.js:489 strip6"},
{(const void*)f2565, "roadview.js:850 climb"},
{(const void*)f2674, "roadview.js:342 wetter"}, {(const void*)w2674, "roadview.js:342 wetter"},
{(const void*)f2844, "nevadaland.js:34 to2"},
{(const void*)f2984, "nevadacity.js:160 g"},
{(const void*)f3010, "africalittles.js:20 tint4"}, {(const void*)w3010, "africalittles.js:20 tint4"},
{(const void*)f3048, "africaview.js:132 heaven2"}, {(const void*)w3048, "africaview.js:132 heaven2"},
{(const void*)w3218, "asiaplaces.js:123 function"},
{(const void*)f3221, "asiaplaces.js:127 top3"},
{(const void*)f3259, "africaplaces.js:96 cityblock"}, {(const void*)w3259, "africaplaces.js:96 cityblock"},
{(const void*)f3361, "floridaplaces.js:92 garage3"},
{(const void*)f3374, "floridaplaces.js:122 p"},
{(const void*)w3389, "floridacity.js:38 function"},
{(const void*)w3431, "moontown.js:143 kiosk"},
{(const void*)f3479, "mooncity.js:95 P15"}, {(const void*)w3479, "mooncity.js:95 P15"},
{(const void*)f3483, "mooncity.js:95 thing2"}, {(const void*)w3483, "mooncity.js:95 thing2"},
{(const void*)f3582, "mooncity.js:193 side8"},
{(const void*)f3588, "mooncity.js:199 clear2"},
{(const void*)w3656, "moonsky.js:80 function"},
{(const void*)w3751, "dreamview.js:131 function"},
{(const void*)f3797, "japankit.js:170 h4"},
{(const void*)f3966, "japansights.js:28 scramble"}, {(const void*)w3966, "japansights.js:28 scramble"},
{(const void*)f4053, "coarse.js:22 rows5"},
{(const void*)f4057, "coarse.js:29 slopes"},
{(const void*)f4097, "bridges.js:12 F6"}, {(const void*)w4097, "bridges.js:12 F6"},
{(const void*)f4104, "bridges.js:29 pier"},
{(const void*)f4285, "sown.js:11 r4"},
{(const void*)f4293, "sown.js:31 q2"}, {(const void*)w4293, "sown.js:31 q2"},
{(const void*)f4351, "roofs.js:95 p"},
{(const void*)f4388, "portal.js:53 pt"},
{(const void*)w4756, "houses.js:36 at"},
{(const void*)f4778, "houses.js:58 one11"},
{(const void*)w4811, "storypeople.js:35 function"},
{(const void*)f4813, "storypeople.js:36 Y"},
{(const void*)f4855, "meet.js:17 at19"},
{(const void*)f4861, "meet.js:19 box11"},
{(const void*)f4880, "meet.js:102 steam2"}, {(const void*)w4880, "meet.js:102 steam2"},
{(const void*)f5002, "wetland.js:26 dice6"},
{(const void*)w5093, "solid.js:39 function"},
{(const void*)w5218, "solid.js:134 function"},
{(const void*)f5289, "rows.js:8 even"},
{(const void*)f5312, "marks.js:23 traces"},
{(const void*)f5446, "body.js:45 rub"},
{(const void*)f5500, "board.js:68 W9"},
{(const void*)f5532, "echo.js:9 echo"},
{(const void*)f5534, "plume.js:10 thin2"},
{(const void*)f5600, "builder.js:14 shelf"},
{(const void*)f5621, "builder.js:20 bodily"}, {(const void*)w5621, "builder.js:20 bodily"},
{(const void*)w5693, "story.js:574 function"},
{(const void*)f5917, "career.js:763 p"},
{(const void*)f6081, "shoprudy.js:45 ground8"},
{(const void*)w6112, "shopmarta.js:22 function"},
{(const void*)f6242, "shopdrive.js:34 wall6"},
{(const void*)w6301, "shophome.js:57 function"},
{(const void*)f6463, "shopshed.js:245 tells"},
{(const void*)w6472, "shopshed.js:254 function"},
{(const void*)w6528, "shopshed.js:301 function"},
{(const void*)w6646, "shopacts.js:162 function"},
{(const void*)f6660, "shoplife.js:63 weeks3"},
{(const void*)w6679, "shopdeal.js:26 function"},
{(const void*)w6781, "storynear.js:69 function"},
{(const void*)w6834, "main.js:97 function"},
{(const void*)f6847, "main.js:188 slip2"},
{(const void*)f6879, "main.js:533 go2"}, {(const void*)w6879, "main.js:533 go2"},
{(const void*)w6983, "draw.js:48 constructor"},
{(const void*)w7089, "draw.js:259 seen"},
{(const void*)w7091, "draw.js:263 few"},
{(const void*)w7139, "draw.js:353 constructor"},
{(const void*)f7159, "draw.js:380 Y"},
{(const void*)w7237, "dials2.js:187 back"},
{(const void*)w7267, "dials2.js:268 max"},
{(const void*)w7273, "dials2.js:287 live"},
{(const void*)w7426, "dials.js:134 c"},
{(const void*)w7465, "dials.js:190 function"},
{(const void*)w7618, "dials.js:458 pos"},
{(const void*)w7645, "dials.js:549 lit"},
{(const void*)w7685, "clocks.js:22 v"},
{(const void*)w7759, "clocks.js:238 units"},
{(const void*)w7770, "clocks.js:256 function"},
{(const void*)w7792, "clocks.js:306 lone"},
{(const void*)w7803, "clocks.js:345 reel"},
{(const void*)w7850, "beat.js:6 now"},
{(const void*)f8090, "traffic.js:15 e"},
{(const void*)w8112, "traffic.js:84 nose"},
{(const void*)w8222, "traffic.js:288 face"},
{(const void*)w8389, "traffic.js:597 back"},
{(const void*)w8401, "traffic.js:612 rear"},
{(const void*)w8415, "traffic.js:634 face"},
{(const void*)f8527, "eight.js:632 tube8"},
{(const void*)w8575, "bones.js:23 TORSO"},
{(const void*)w8650, "carart.js:1432 function"},
{(const void*)w8675, "carart.js:1486 function"},
{(const void*)w8761, "young.js:353 front"},
{(const void*)w8864, "street.js:18 bars3"},
{(const void*)w8893, "street.js:305 dash"},
{(const void*)f9016, "cars3.js:54 F6"},
{(const void*)w9111, "groupc.js:5 function"},
{(const void*)w9135, "hoods.js:5 N3"},
{(const void*)f9196, "hoods.js:87 q2"},
{(const void*)w9201, "hoods.js:96 draw"},
{(const void*)w9329, "icons.js:40 function"},
{(const void*)w9417, "form.js:21 less"},
{(const void*)w9485, "germanyview.js:29 function"},
{(const void*)w9529, "germanchurches.js:6 win"},
{(const void*)w9543, "germanchurches.js:29 draw"},
{(const void*)f9567, "germanydom.js:20 on14"},
{(const void*)w9665, "pumproofs.js:30 thick"},
{(const void*)w9680, "pumproofs.js:39 function"},
{(const void*)w9693, "pumproofs.js:63 function"},
{(const void*)w9714, "germanystation.js:38 function"},
{(const void*)w9867, "alpsview.js:162 forester"},
{(const void*)w9919, "germanysights.js:90 panels"},
{(const void*)w9981, "germanyland.js:25 function"},
{(const void*)w9982, "germanyland.js:25 function"},
{(const void*)w10055, "germanyregions.js:7 snowless"},
{(const void*)w10117, "germanylittles.js:71 disc"},
{(const void*)w10129, "germanylittles.js:94 lookout"},
{(const void*)w10139, "germanylittles.js:105 bonfire"},
{(const void*)w10185, "road.js:260 dockAt"},
{(const void*)w10264, "roadside.js:116 signs"},
{(const void*)w10347, "townside.js:84 block"},
{(const void*)w10418, "roadcars.js:8 box7"},
{(const void*)w10445, "roadcars.js:139 rgba"},
{(const void*)w10455, "roadhorn.js:15 constructor"},
{(const void*)w10462, "roadhorn.js:28 step"},
{(const void*)w10566, "roadyard.js:86 function"},
{(const void*)w10675, "roadhand.js:25 carries"},
{(const void*)w10775, "roadcount.js:31 function"},
{(const void*)w10858, "roadlife.js:4 P4"},
{(const void*)w10910, "roadage.js:81 function"},
{(const void*)w11103, "figure.js:124 board"},
{(const void*)w11142, "fauna.js:251 B_"},
{(const void*)g11210, "stationroom.js:33 pay"}, {(const void*)w11210, "stationroom.js:33 pay"},
{(const void*)w11301, "roadstop.js:131 berth"},
{(const void*)w11365, "stationlocal.js:27 function"},
{(const void*)w11375, "stationlocal.js:37 function"},
{(const void*)w11376, "stationlocal.js:38 function"},
{(const void*)w11380, "stationlocal.js:40 group2"},
{(const void*)w11455, "stationplays.js:105 when"},
{(const void*)w11542, "stationlife.js:75 who"},
{(const void*)w11551, "stationlife.js:93 prop"},
{(const void*)w11589, "stationlife.js:136 function"},
{(const void*)w11595, "stationlife.js:145 table"},
{(const void*)w11620, "stationlife.js:176 pick"},
{(const void*)w11659, "stationlife.js:217 function"},
{(const void*)w11747, "stationlife.js:267 saucer"},
{(const void*)w11808, "roadherd.js:69 herdsman"},
{(const void*)w11845, "shopthings.js:1 drum"},
{(const void*)w11875, "shopthings.js:1 television"},
{(const void*)w11903, "cloudpaint.js:99 cas"},
{(const void*)w11931, "cloudpaint.js:182 function"},
{(const void*)w11947, "cloudpaint.js:201 function"},
{(const void*)f12010, "weather.js:87 add11"},
{(const void*)w12098, "wild.js:90 function"},
{(const void*)w12114, "wild.js:124 lamps"},
{(const void*)w12132, "wild.js:146 function"},
{(const void*)w12140, "weatherview.js:27 heavyOf"},
{(const void*)w12224, "shopthings.js:35 shade"},
{(const void*)w12286, "shopthings.js:126 function"},
{(const void*)w12336, "shopwrecks.js:78 function"},
{(const void*)w12344, "shopwrecks.js:87 function"},
{(const void*)w12432, "roadpaint.js:13 mix_"},
{(const void*)w12474, "light.js:187 get"},
{(const void*)w12484, "stills.js:16 begin"},
{(const void*)w12535, "roadview.js:145 cactus"},
{(const void*)w12700, "alpsland.js:20 glacier"},
{(const void*)w12722, "alpsland.js:40 function"},
{(const void*)w12754, "alpsregions.js:14 species"},
{(const void*)w12766, "alpsregions.js:44 function"},
{(const void*)w12870, "nevadaview.js:20 tube5"},
{(const void*)w12932, "nevadaview.js:209 function"},
{(const void*)w12991, "nevadaview.js:285 bikers"},
{(const void*)w13044, "nevadaland.js:23 function"},
{(const void*)w13301, "nevadalittles.js:9 chair"},
{(const void*)w13305, "nevadalittles.js:11 shore3"},
{(const void*)w13358, "nevadalittles.js:78 showgirls"},
{(const void*)w13449, "nevadalittles.js:186 rvbreak"},
{(const void*)w13568, "africaplants.js:29 karoobush"},
{(const void*)w13574, "africaplants.js:33 protea"},
{(const void*)w13653, "africalittles.js:44 jackal"},
{(const void*)w13727, "africaview.js:10 dam"},
{(const void*)w13763, "africaview.js:45 function"},
{(const void*)w13768, "africaview.js:48 function"},
{(const void*)w13831, "stalls.js:18 function"},
{(const void*)w13975, "asiaview.js:65 palm"},
{(const void*)w14034, "asiaview.js:293 function"},
{(const void*)w14076, "asiaview.js:362 function"},
{(const void*)w14087, "asiaview.js:381 glow"},
{(const void*)w14096, "asiaview.js:397 basketwomen"},
{(const void*)f14161, "asiaplaces.js:170 win3"},
{(const void*)w14173, "asiaplaces.js:185 teafactory"},
{(const void*)w14225, "asiaplaces.js:243 function"},
{(const void*)f14273, "africaplaces.js:134 side8"},
{(const void*)w14294, "africaplaces.js:156 tentsouk"},
{(const void*)w14335, "africaplaces.js:205 function"},
{(const void*)w14409, "africa.js:117 dry"},
{(const void*)w14417, "africa.js:142 species"},
{(const void*)w14530, "asia.js:46 bank"},
{(const void*)w14585, "floridaview.js:30 sawgrass"},
{(const void*)w14594, "floridaview.js:113 function"},
{(const void*)w14670, "floridaview.js:228 function"},
{(const void*)w14705, "floridaview.js:264 gatorswim"},
{(const void*)w14997, "florida.js:68 function"},
{(const void*)f15022, "florida.js:152 clear2"},
{(const void*)w15135, "moontown.js:19 nameAt"},
{(const void*)w15153, "moontown.js:47 frontOf"},
{(const void*)w15217, "moontown.js:135 function"},
{(const void*)w15299, "moonsky.js:62 lamp6"},
{(const void*)w15393, "moonstation.js:62 open"},
{(const void*)f15405, "moonstation.js:72 mat5"}, {(const void*)w15405, "moonstation.js:72 mat5"},
{(const void*)w15495, "dream.js:14 polar"},
{(const void*)w15517, "japankit.js:16 maple"},
{(const void*)w15538, "japankit.js:47 function"},
{(const void*)w15575, "japankit.js:104 function"},
{(const void*)w15700, "japanplaces.js:37 function"},
{(const void*)w15760, "japanplaces.js:99 surf"},
{(const void*)w15873, "japanlittles.js:126 function"},
{(const void*)w15923, "japanview.js:24 B8"},
{(const void*)w16131, "roofs.js:9 soffit"},
{(const void*)f16206, "rails.js:19 wet7"},
{(const void*)w16306, "sites.js:74 seat"},
{(const void*)w16324, "sites.js:104 ladder"},
{(const void*)f16349, "sites.js:137 blk"},
{(const void*)w16498, "close.js:45 kit"},
{(const void*)w16906, "tokyo.js:4 sh2"},
{(const void*)w16931, "scene.js:20 function"},
{(const void*)w16977, "scene.js:98 beneath"},
{(const void*)w17055, "scene.js:207 function"},
{(const void*)w17091, "scene.js:232 function"},
{(const void*)f17099, "scene.js:237 made5"},
{(const void*)w17210, "scene.js:367 function"},
{(const void*)w17216, "scene.js:373 function"},
{(const void*)w17355, "pen.js:48 wheel"},
{(const void*)w17398, "out.js:22 function"},
{(const void*)w17409, "out.js:31 function"},
{(const void*)f17427, "out.js:60 bx4"},
{(const void*)w17456, "maker.js:25 function"},
{(const void*)w17501, "rules.js:49 stopsItself"},
{(const void*)f17547, "moonview.js:11 P15"},
{(const void*)w17651, "others.js:44 function"},
{(const void*)w17730, "view.js:21 function"},
{(const void*)w17849, "cab.js:26 worn"},
{(const void*)w17886, "glass.js:7 css7"},
{(const void*)w17932, "heat.js:3 ease9"},
{(const void*)w17957, "scene.js:122 hand"},
{(const void*)w17958, "scene.js:125 stand"},
{(const void*)w17983, "scene.js:150 sweep"},
{(const void*)w18007, "scene.js:255 billow2"},
{(const void*)f18041, "scene.js:384 see3"},
{(const void*)f18043, "scene.js:385 call_"},
{(const void*)w18140, "crash.js:58 ground"},
{(const void*)w18243, "strip.js:83 foot"},
{(const void*)w18425, "manual.js:13 constructor"},
{(const void*)w18460, "pace.js:29 torque"},
{(const void*)w18531, "evening.js:22 two"},
{(const void*)w18592, "crowd.js:131 alarmed"},
{(const void*)w18646, "crowd.js:258 fetch"},
{(const void*)w18731, "surroundlife.js:63 function"},
{(const void*)w18750, "surroundlife.js:83 function"},
{(const void*)w18753, "surroundlife.js:86 function"},
{(const void*)w18780, "surroundlife.js:114 function"},
{(const void*)w18783, "surroundlife.js:117 function"},
{(const void*)w18949, "surround.js:81 function"},
{(const void*)w19405, "stage.js:75 function"},
{(const void*)w19467, "venue.js:43 dirt"},
{(const void*)w19613, "board.js:136 slows"},
{(const void*)w19672, "cast.js:7 constructor"},
{(const void*)w19689, "bend.js:26 wake4"},
{(const void*)w19757, "roadfeel.js:8 fresh"},
{(const void*)w19766, "tour.js:23 id"},
{(const void*)w19821, "tour.js:118 grips"},
{(const void*)w19855, "tour.js:226 function"},
{(const void*)f19897, "tour.js:300 need3"},
{(const void*)w20179, "story.js:86 tease"},
{(const void*)w20384, "story.js:436 lines"},
{(const void*)w20456, "career.js:24 say3"},
{(const void*)w20529, "career.js:247 noRuns"},
{(const void*)w20545, "career.js:287 beats"},
{(const void*)w20576, "career.js:341 landOf3"},
{(const void*)w20659, "career.js:497 title"},
{(const void*)w20660, "career.js:497 text"},
{(const void*)w20697, "career.js:505 ok"},
{(const void*)w20768, "career.js:598 scenelater"},
{(const void*)w20770, "career.js:600 function"},
{(const void*)w20821, "career.js:667 skyAt"},
{(const void*)w20948, "career.js:1015 function"},
{(const void*)f21185, "shopcar.js:28 sheet10"},
{(const void*)w21278, "shopollie.js:1 under"},
{(const void*)w21322, "shopollie.js:81 function"},
{(const void*)w21414, "shopollie.js:181 function"},
{(const void*)w21423, "shopollie.js:183 function"},
{(const void*)w21446, "shopollie.js:192 function"},
{(const void*)w21461, "shophome.js:1 has"},
{(const void*)w21506, "shopdrive.js:61 function"},
{(const void*)w21623, "shophome.js:131 at"},
{(const void*)w21648, "shophome.js:138 function"},
{(const void*)w21667, "shophome.js:148 function"},
{(const void*)w21670, "shopshed.js:5 rng6"},
{(const void*)w21693, "shopshed.js:52 function"},
{(const void*)w21753, "shopshed.js:111 at"},
{(const void*)w21756, "shopshed.js:113 play"},
{(const void*)w21788, "shopshed.js:204 X"},
{(const void*)w21978, "shopvoice.js:44 part"},
{(const void*)w22005, "shopsound.js:27 function"},
{(const void*)w22265, "shopbig.js:60 raced2"},
{(const void*)w22333, "firstplaces.js:37 over"},
{(const void*)w22349, "firstplaces.js:77 live"},
{(const void*)w22432, "firstevening.js:52 skip"},
{(const void*)w22484, "firstevening.js:163 function"},
{(const void*)w22597, "lastweek.js:25 put"},
{(const void*)w22706, "weekcard.js:102 function"},
{(const void*)w22726, "weekcard.js:116 live"},
{(const void*)w22750, "weekcard.js:131 function"},
{(const void*)w22760, "weekcard.js:138 function"},
{(const void*)w22774, "weekcard.js:147 function"},
{(const void*)w22790, "weekcard.js:157 live"},
{(const void*)w22852, "weekcard.js:200 function"},
{(const void*)w22918, "storyart.js:62 SHED"},
{(const void*)w22943, "storyart.js:84 function"},
{(const void*)w22950, "storyart.js:91 function"},
{(const void*)w23064, "storyart.js:141 back"},
{(const void*)w23087, "storyart.js:158 pit2"},
{(const void*)w23098, "storyart.js:166 function"},
{(const void*)w23196, "storyart.js:205 function"},
{(const void*)w23329, "careerfield.js:10 timeFor"},
{(const void*)w23333, "roadpages.js:19 function"},
{(const void*)f23373, "roadpages.js:56 put7"},
{(const void*)w23482, "roadcards.js:105 back"},
{(const void*)w23545, "careerview.js:104 function"},
{(const void*)w23622, "careerview.js:192 function"},
{(const void*)w23624, "careerview.js:193 function"},
{(const void*)w23853, "main.js:280 function"},
{(const void*)w23913, "main.js:315 function"},
{(const void*)w23957, "main.js:364 function"},
{(const void*)w24047, "main.js:443 onScreen"},
{(const void*)w24055, "main.js:448 function"},
{(const void*)w24085, "main.js:474 function"},
{(const void*)w24120, "main.js:497 function"},
{(const void*)w24200, "main.js:559 raceBits"},
{(const void*)w24228, "main.js:594 function"},
{(const void*)w24307, "main.js:637 nav"},
{(const void*)w24357, "main.js:831 myName"},
{(const void*)w24358, "main.js:831 heat"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
