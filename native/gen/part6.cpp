#include "game.hpp"
// function 9244
Value w26(const Call& c) { Globals& G = *now_; (void)c;   const double r4_8732 = num(c.fn->held_()[0]); Box* y02_8673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H7_8676 = num(c.fn->held_()[2]); const Value wood5_8670 = c.fn->held_()[3]; const Value out10_8665 = c.fn->held_()[4]; const double s2_8663 = num(c.fn->held_()[5]); const Value leafy_8669 = c.fn->held_()[6];  Value l_8767 = c[0]; Value n3_8768 = c[1]; 
double left_8769 = 0.0;
{ double e_8770 = 0.0; double j_8771 = (num(lengthOf(l_8767, SITE(211))) - 1.0);
for (; ({ double t394 = e_8770; less(Value(t394), lengthOf(l_8767, SITE(212)), 0); }); (void)(j_8771 = ({ const double t392 = e_8770; e_8770 = (t392 + 1.0); t392; }))) {
{
Value p_8772 = element(l_8767, j_8771); Value q2_8773 = element(l_8767, e_8770); double d_8774 = ({ const double t398 = ({ double t397 = ({ Value t395 = element(q2_8773, 0.0); (num(t395) - num(element(p_8772, 0.0))); }); Jhypot(t397, ({ Value t396 = element(q2_8773, 1.0); (num(t396) - num(element(p_8772, 1.0))); })); }); truthy(t398) ? t398 : 0.000001; });
double u_8775 = left_8769;
{ for (; (u_8775 < d_8774); ) {
{
Value x_8776 = ({ const Value t400[] = {element(p_8772, 0.0), element(q2_8773, 0.0), Value((u_8775 / d_8774))}; call(G.mix3_265, undefined, t400, uint32_t(3)); }); Value y_8777 = ({ const Value t401[] = {element(p_8772, 1.0), element(q2_8773, 1.0), Value((u_8775 / d_8774))}; call(G.mix3_265, undefined, t401, uint32_t(3)); }); double k_8778 = ({ double t403 = ({ double t402 = (num(n3_8768) * 97.0); (t402 + (e_8770 * 13.0)); }); (t403 + double(i32(((u_8775 / r4_8732) * 5.0)) | i32(0.0))); }); double z_8779 = (r4_8732 * (0.1 + (0.15 * num(f20(Value(k_8778), 31.0, s2_8663))))); double w_8780 = (r4_8732 * (0.26 + (0.22 * num(f20(Value(k_8778), 32.0, s2_8663)))));
(void)(u_8775 = ({ double t404 = u_8775; (t404 + (w_8780 * (1.3 + (1.6 * num(f20(Value(k_8778), 33.0, s2_8663)))))); }));
if (less(y_8777, add(y02_8673->v, Value((0.06 * H7_8676))), 0)) {
continue;
}
double ax2_8781 = (({ Value t405 = element(q2_8773, 0.0); (num(t405) - num(element(p_8772, 0.0))); }) / d_8774); double ay2_8782 = (({ Value t406 = element(q2_8773, 1.0); (num(t406) - num(element(p_8772, 1.0))); }) / d_8774);
Box* nx_8783 = box(Value(ay2_8782)); Box* ny_8784 = box(Value((-ax2_8781)));
if (truthy(({ Value t407 = add(x_8776, Value((num(nx_8783->v) * 0.02))); f18(t407, add(y_8777, Value((num(ny_8784->v) * 0.02))), y02_8673, leafy_8669); }))) {
{
(void)(nx_8783->v = Value((-num(nx_8783->v))));
(void)(ny_8784->v = Value((-num(ny_8784->v))));
if (truthy(({ Value t408 = add(x_8776, Value((num(nx_8783->v) * 0.02))); f18(t408, add(y_8777, Value((num(ny_8784->v) * 0.02))), y02_8673, leafy_8669); }))) {
continue;
}
}
}
if (truthy(({ const Value t409 = wood5_8670; ({ const Value t410[] = {Value(function(w27, "", 1, {x_8776, Value(reinterpret_cast<uint64_t>(nx_8783), 0), y_8777, Value(reinterpret_cast<uint64_t>(ny_8784), 0)}, 2))}; invoke(t409, NM(73), SITE(213), t410, uint32_t(1)); }); }))) {
continue;
}
double t_8785 = ((num(f20(Value(k_8778), 30.0, s2_8663)) - 0.5) * 0.8);
(void)({ const Value t411 = get(out10_8665, NM(68), SITE(214)); ({ const Value t412[] = {listed({f28((-1.0), (-0.6), x_8776, ax2_8781, w_8780, nx_8783, z_8779, y_8777, ay2_8782, ny_8784), f28(((-0.6) + (t_8785 * 0.3)), 0.8, x_8776, ax2_8781, w_8780, nx_8783, z_8779, y_8777, ay2_8782, ny_8784), f28((0.0 + (t_8785 * 0.4)), 0.72, x_8776, ax2_8781, w_8780, nx_8783, z_8779, y_8777, ay2_8782, ny_8784), f28((0.5 + (t_8785 * 0.4)), 0.95, x_8776, ax2_8781, w_8780, nx_8783, z_8779, y_8777, ay2_8782, ny_8784), f28(1.0, (-0.6), x_8776, ax2_8781, w_8780, nx_8783, z_8779, y_8777, ay2_8782, ny_8784)})}; invoke(t411, NM(2), SITE(215), t412, uint32_t(1)); }); });
}
} }
(void)(left_8769 = (u_8775 - d_8774));
}
} }
return undefined;
}
// t 10793
Value f70(double x_9157, double y_9158, double z_9159, double X_9151, double c2_9154, double Z7_9152, double s2_9153) { 
return listed({Value(((X_9151 + ((x_9157 - X_9151) * c2_9154)) + ((z_9159 - Z7_9152) * s2_9153))), Value(y_9158), Value(((Z7_9152 - ((x_9157 - X_9151) * s2_9153)) + ((z_9159 - Z7_9152) * c2_9154)))});
}
// crest2 18421
Value f153(Value c2_9617, Value q2_9618, double d_9619, Value x_9620, Value y_9621, Value style_9622, double a2_9623) { Globals& G = *now_; 
if (((!truthy(q2_9618) || !equal(Value(kindOf(q2_9618)), TX(193))) || (a2_9623 < 0.02))) {
return undefined;
}
(void)({ const Value t2048 = c2_9617; invoke(t2048, NM(35), SITE(932), nullptr, uint32_t(0)); });
(void)({ const Value t2049 = c2_9617; ({ const Value t2050[] = {q2_9618}; invoke(t2049, NM(121), SITE(933), t2050, uint32_t(1)); }); });
(void)({ const Value t2051 = c2_9617; ({ const Value t2052[] = {Value(((-num(x_9620)) * d_9619)), Value(((-num(y_9621)) * d_9619))}; invoke(t2051, NM(187), SITE(934), t2052, uint32_t(2)); }); });
(void)({ const double t2053 = a2_9623; set(c2_9617, NM(30), Value(t2053), SITE(935)); t2053; });
(void)({ const Value t2054 = style_9622; set(c2_9617, NM(27), t2054, SITE(936)); t2054; });
(void)({ const Value t2055 = c2_9617; ({ const Value t2056[] = {({ const Value t2057[] = {q2_9618}; call(G.hole2_596, undefined, t2057, uint32_t(1)); }), TX(194)}; invoke(t2055, NM(204), SITE(937), t2056, uint32_t(2)); }); });
(void)({ const Value t2058 = c2_9617; invoke(t2058, NM(40), SITE(938), nullptr, uint32_t(0)); });
return undefined;
}
// tubeMesh 19872
Value f200(Value S03_10058, Value k0_10059, Value face7_10060, Value n0_10061, Value m0_10062, Value end2_10063) { if (missing(n0_10061)) n0_10061 = Value(8.0); if (missing(m0_10062)) m0_10062 = Value(1.0); if (missing(end2_10063)) end2_10063 = Value(0.7); 


(void)f203(S03_10058, k0_10059, n0_10061, m0_10062, face7_10060, end2_10063);
return undefined;
}
// function 19874
Value w202(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10068 = c.fn->held_()[0]; const double e_10069 = num(c.fn->held_()[1]);  Value v_10071 = c[0]; Value i_10072 = c[1]; 
Value a2_10073 = element(q2_10068, Jmax(0.0, (num(i_10072) - 1.0))); Value b_10074 = element(q2_10068, Jmin(e_10069, num(add(i_10072, Value(1.0))))); Value t_10075 = ({ const Value t2812[] = {listed({Value(({ Value t2813 = element(b_10074, 0.0); (num(t2813) - num(element(a2_10073, 0.0))); })), Value(({ Value t2814 = element(b_10074, 1.0); (num(t2814) - num(element(a2_10073, 1.0))); })), Value(({ Value t2815 = element(b_10074, 2.0); (num(t2815) - num(element(a2_10073, 2.0))); }))})}; call(G.unit2_630, undefined, t2812, uint32_t(1)); });
Value w_10076 = ({ const Value t2816[] = {listed({Value(0.0), Value(0.0), Value(1.0)}), t_10075, Value((-num(element(t_10075, 2.0))))}; call(G.add_626, undefined, t2816, uint32_t(3)); });
(void)(w_10076 = (less(({ const Value t2820[] = {w_10076}; call(G.len_629, undefined, t2820, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t2817[] = {({ const Value t2818[] = {listed({Value(1.0), Value(0.0), Value(0.0)}), t_10075, Value((-num(element(t_10075, 0.0))))}; call(G.add_626, undefined, t2818, uint32_t(3)); })}; call(G.unit2_630, undefined, t2817, uint32_t(1)); }) : ({ const Value t2819[] = {w_10076}; call(G.unit2_630, undefined, t2819, uint32_t(1)); })));
return made(SHAPE(26), {v_10071, t_10075, w_10076, ({ const Value t2821[] = {t_10075, w_10076}; call(G.cross_631, undefined, t2821, uint32_t(2)); })});
}
// function 20234
Value w227(const Call& c) { (void)c;     Value q2_10275 = c[0]; 
return element(q2_10275, 1.0);
}
// tube3 20292
Value f234(Value c2_10308, Value q2_10309, Value A3_10310, Value tone3_10311, bool fine2_10312) { Globals& G = *now_; 
const Value t3206 = q2_10309; needObject(t3206); Value r4_10313 = get(t3206, NM(61), SITE(1577)); Value l_10314 = get(t3206, NM(117), SITE(1578)); Value M7_10315 = ({ Value t3207 = G.METAL_675; element(t3207, get(q2_10309, NM(83), SITE(1579))); }); Value n3_10316 = lengthOf(l_10314, SITE(1580));
(void)({ const Value t3208 = c2_10308; invoke(t3208, NM(35), SITE(1581), nullptr, uint32_t(0)); });
(void)({ const Value t3209 = A3_10310; set(c2_10308, NM(30), t3209, SITE(1582)); t3209; });
(void)({ const Value t3210 = TX(225); set(c2_10308, NM(303), t3210, SITE(1583)); t3210; });
(void)({ const Value t3211 = (equal(get(q2_10309, NM(83), SITE(1584)), TX(178)) ? TX(225) : TX(241)); set(c2_10308, NM(325), t3211, SITE(1585)); t3211; });

(void)({ double t3212 = (2.0 * num(r4_10313)); f236(0.0, t3212, element(M7_10315, 0.0), MISSING, A3_10310, c2_10308, tone3_10311, l_10314, n3_10316); });
(void)({ double t3213 = (num(r4_10313) * 0.22); double t3214 = (1.5 * num(r4_10313)); f236(t3213, t3214, element(M7_10315, 1.0), 0.55, A3_10310, c2_10308, tone3_10311, l_10314, n3_10316); });
(void)({ double t3215 = (num(r4_10313) * 0.34); double t3216 = (1.15 * num(r4_10313)); f236(t3215, t3216, element(M7_10315, 1.0), MISSING, A3_10310, c2_10308, tone3_10311, l_10314, n3_10316); });
(void)({ double t3217 = (num(r4_10313) * 0.5); double t3218 = (0.62 * num(r4_10313)); f236(t3217, t3218, element(M7_10315, 2.0), 0.55, A3_10310, c2_10308, tone3_10311, l_10314, n3_10316); });
(void)({ double t3219 = (num(r4_10313) * 0.54); double t3220 = (0.3 * num(r4_10313)); f236(t3219, t3220, element(M7_10315, 2.0), MISSING, A3_10310, c2_10308, tone3_10311, l_10314, n3_10316); });
if (fine2_10312) {
(void)({ double t3221 = ((-num(r4_10313)) * 0.74); double t3222 = (0.24 * num(r4_10313)); f236(t3221, t3222, element(M7_10315, 3.0), MISSING, A3_10310, c2_10308, tone3_10311, l_10314, n3_10316); });
}
if (!equal(get(q2_10309, NM(83), SITE(1586)), TX(178))) {
{
const Value t3223 = listOf(element(l_10314, (num(n3_10316) - 1.0))); Value x_10325 = element(t3223, 0.0); Value y_10326 = element(t3223, 1.0);
(void)({ const Value t3224 = A3_10310; set(c2_10308, NM(30), t3224, SITE(1587)); t3224; });
(void)({ const Value t3228 = ({ const Value t3225[] = {({ const Value t3226 = c2_10308; ({ const Value t3227[] = {Value(0.0), add(y_10326, Value((num(r4_10313) * 1.1))), Value(0.0), Value((num(y_10326) - (num(r4_10313) * 1.1)))}; invoke(t3226, NM(301), SITE(1588), t3227, uint32_t(4)); }); }), get(G.METAL_675, NM(323), SITE(1589)), tone3_10311}; call(G.round5_676, undefined, t3225, uint32_t(3)); }); set(c2_10308, NM(27), t3228, SITE(1590)); t3228; });
(void)({ const double t3229 = (num(A3_10310) * 0.8); set(c2_10308, NM(30), Value(t3229), SITE(1591)); t3229; });
(void)({ const Value t3230 = c2_10308; invoke(t3230, NM(119), SITE(1592), nullptr, uint32_t(0)); });
(void)({ const Value t3231 = c2_10308; ({ const Value t3232[] = {x_10325, y_10326, Value((num(r4_10313) * 0.34)), Value((num(r4_10313) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3231, NM(324), SITE(1593), t3232, uint32_t(7)); }); });
(void)({ const Value t3233 = c2_10308; invoke(t3233, NM(204), SITE(1594), nullptr, uint32_t(0)); });
(void)({ const Value t3234 = A3_10310; set(c2_10308, NM(30), t3234, SITE(1595)); t3234; });
(void)({ const Value t3236 = ({ const Value t3235[] = {TX(242)}; call(tone3_10311, undefined, t3235, uint32_t(1)); }); set(c2_10308, NM(27), t3236, SITE(1596)); t3236; });
(void)({ const Value t3237 = c2_10308; invoke(t3237, NM(119), SITE(1597), nullptr, uint32_t(0)); });
(void)({ const Value t3238 = c2_10308; ({ const Value t3239[] = {Value((num(x_10325) - (num(r4_10313) * 0.06))), y_10326, Value((num(r4_10313) * 0.22)), Value((num(r4_10313) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3238, NM(324), SITE(1598), t3239, uint32_t(7)); }); });
(void)({ const Value t3240 = c2_10308; invoke(t3240, NM(204), SITE(1599), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3241 = c2_10308; invoke(t3241, NM(40), SITE(1600), nullptr, uint32_t(0)); });
return undefined;
}
// f3 23653
Value f274(Value r4_10606, Value w_10607, double c2_10603, double s2_10604) { 
return listed({Value(({ double t3787 = (num(r4_10606) * c2_10603); (t3787 - (num(w_10607) * s2_10604)); })), Value(({ double t3788 = (num(r4_10606) * s2_10604); (t3788 + (num(w_10607) * c2_10603)); }))});
}
// metroAt 38957
Value f424(Value a2_11582, Value b_11583, Value k_11584, Value time_11585) { Globals& G = *now_; 
double T6_11586 = 118.0; double u_11587 = Jmod((Jmod(num(add(time_11585, Value((num(k_11584) * 53.0)))), T6_11586) + T6_11586), T6_11586); double dir_11588 = (truthy(k_11584) ? (-1.0) : 1.0); double full_11589 = ({ Value t6301 = get(G.METRO_1106, NM(207), SITE(3929)); (num(t6301) * num(get(G.METRO_1106, NM(529), SITE(3930)))); }); double p_11590 = ({ double t6304 = (num(({ const Value t6302[] = {Value(u_11587), Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t6302, uint32_t(3)); })) * 0.5); (t6304 + (num(({ const Value t6303[] = {Value(u_11587), Value(62.0), Value(104.0)}; call(G.ease_267, undefined, t6303, uint32_t(3)); })) * 0.5)); }); double way4_11591 = (p_11590 * ((num(b_11583) - num(a2_11582)) + full_11589));
return ((u_11587 > 106.0) ? null : made(SHAPE(66), {Value(dir_11588), Value(((dir_11588 > 0.0) ? (num(add(add(a2_11582, Value(20.0)), Value(way4_11591))) - full_11589) : ((num(b_11583) - 20.0) - way4_11591))), (truthy(k_11584) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// dab 39185
Value f430(Value c2_11632, Value x_11633, Value y_11634, double rx_11635, Value ry_11636, Value paint4_11637, double a2_11638) { Globals& G = *now_; 
(void)({ const Value t6376 = ({ const Value t6374[] = {({ const Value t6375[] = {Value(a2_11638), Value(5.0)}; call(G.each_1126, undefined, t6375, uint32_t(2)); })}; call(paint4_11637, undefined, t6374, uint32_t(1)); }); set(c2_11632, NM(27), t6376, SITE(3982)); t6376; });
{ double e_11639 = 0.0;
for (; (e_11639 < 5.0); (e_11639 = (e_11639 + 1.0))) {
{
double k_11640 = (0.5 + (0.22 * e_11639));
(void)({ const Value t6378 = c2_11632; invoke(t6378, NM(119), SITE(3983), nullptr, uint32_t(0)); });
(void)({ const Value t6379 = c2_11632; ({ const Value t6380[] = {x_11633, y_11634, Value((rx_11635 * k_11640)), Value((num(ry_11636) * k_11640)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t6379, NM(324), SITE(3984), t6380, uint32_t(7)); }); });
(void)({ const Value t6381 = c2_11632; invoke(t6381, NM(204), SITE(3985), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// beach 40950
Value f548(Value K2_12567, Value i0_12568, Value N8_12569, Value x02_12570, Value dx_12571, Value SP_12572, Value Y_12573) { Globals& G = *now_; 
const Value t7929 = K2_12567; needObject(t7929); Value c2_12574 = get(t7929, NM(186), SITE(4967)); Value land2_12575 = get(t7929, NM(104), SITE(4968)); Value world_12576 = get(t7929, NM(500), SITE(4969)); Value css12_12577 = get(t7929, NM(555), SITE(4970)); Value mixc18_12578 = get(t7929, NM(556), SITE(4971)); Value tone3_12579 = get(t7929, NM(372), SITE(4972)); Value L5_12580 = get(t7929, NM(207), SITE(4973));
Box* a2_12581 = box(Value((-1.0)));

double i1_12583 = double(i32(num(i0_12568)) & i32(1.0));
{ Box* i_12586 = box(Value(i1_12583));
for (bool t7930 = false;; t7930 = true) { if (t7930) { i_12586 = box(i_12586->v); (void)(i_12586->v = add(i_12586->v, Value(2.0)));
 } if (!({ Value t7931 = i_12586->v; less(t7931, add(N8_12569, Value(1.0)), 2); })) break;
{
bool q2_12587 = f549(num(i_12586->v), N8_12569, land2_12575, i0_12568, dx_12571, world_12576);
if ((q2_12587 && less(a2_12581->v, Value(0.0), 0))) {
(void)(a2_12581->v = i_12586->v);
}
if ((q2_12587 || less(a2_12581->v, Value(0.0), 0))) {
continue;
}
double n3_12588 = ({ Value t7932 = i_12586->v; (num(t7932) - num(a2_12581->v)); }); bool cut3_12589 = equal(a2_12581->v, Value(i1_12583)); bool on14_12590 = less(i_12586->v, N8_12569, 3);
if ((n3_12588 > 4.0)) {
{
Value col_12591 = ({ const Value t7933[] = {Value(95.0), ({ const Value t7934 = K2_12567; ({ const Value t7935[] = {({ const Value t7936 = L5_12580; ({ const Value t7937[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t7936, NM(193), SITE(4974), t7937, uint32_t(1)); }); })}; invoke(t7934, NM(584), SITE(4975), t7935, uint32_t(1)); }); })}; call(tone3_12579, undefined, t7933, uint32_t(2)); });
(void)({ const Value t7938 = c2_12574; invoke(t7938, NM(119), SITE(4976), nullptr, uint32_t(0)); });
{ double e_12596 = num(a2_12581->v);
for (; ({ double t7940 = e_12596; less(Value(t7940), i_12586->v, 2); }); (void)(e_12596 = (e_12596 + 2.0))) {
(void)({ const Value t7941 = c2_12574; ({ Arr* t7942 = array(1); spread(t7942, f551(e_12596, 0.0, cut3_12589, a2_12581, on14_12590, i_12586, x02_12570, SP_12572, Y_12573, N8_12569, world_12576, i0_12568)); const Value t7942r = invoke(t7941, NM(276), SITE(4977), t7942->a, uint32_t(t7942->n)); keep(t7942); t7942r; }); });
} }
{ double e_12597 = num(i_12586->v);
for (; ({ double t7944 = e_12597; less(Value(t7944), a2_12581->v, 3); }); (void)(e_12597 = (e_12597 - 2.0))) {
(void)({ const Value t7945 = c2_12574; ({ Arr* t7946 = array(1); spread(t7946, f551(e_12597, 8.0, cut3_12589, a2_12581, on14_12590, i_12586, x02_12570, SP_12572, Y_12573, N8_12569, world_12576, i0_12568)); const Value t7946r = invoke(t7945, NM(276), SITE(4978), t7946->a, uint32_t(t7946->n)); keep(t7946); t7946r; }); });
} }
(void)({ const Value t7947 = c2_12574; invoke(t7947, NM(277), SITE(4979), nullptr, uint32_t(0)); });
(void)({ const Value t7949 = ({ const Value t7948[] = {col_12591, Value(0.9)}; call(css12_12577, undefined, t7948, uint32_t(2)); }); set(c2_12574, NM(27), t7949, SITE(4980)); t7949; });
(void)({ const Value t7950 = c2_12574; invoke(t7950, NM(204), SITE(4981), nullptr, uint32_t(0)); });
(void)({ const Value t7951 = c2_12574; invoke(t7951, NM(119), SITE(4982), nullptr, uint32_t(0)); });
{ double e_12598 = num(a2_12581->v);
for (; ({ double t7953 = e_12598; less(Value(t7953), i_12586->v, 2); }); (void)(e_12598 = (e_12598 + 2.0))) {
(void)({ const Value t7954 = c2_12574; ({ Arr* t7955 = array(1); spread(t7955, f551(e_12598, 0.2, cut3_12589, a2_12581, on14_12590, i_12586, x02_12570, SP_12572, Y_12573, N8_12569, world_12576, i0_12568)); const Value t7955r = invoke(t7954, NM(276), SITE(4983), t7955->a, uint32_t(t7955->n)); keep(t7955); t7955r; }); });
} }
(void)({ const Value t7958 = ({ const Value t7956[] = {({ const Value t7957[] = {get(L5_12580, NM(49), SITE(4984)), G.WHITE5_1189, Value((0.5 * num(get(L5_12580, NM(576), SITE(4985)))))}; call(mixc18_12578, undefined, t7957, uint32_t(3)); }), Value(0.6)}; call(css12_12577, undefined, t7956, uint32_t(2)); }); set(c2_12574, NM(289), t7958, SITE(4986)); t7958; });
(void)({ const double t7959 = 1.2; set(c2_12574, NM(290), Value(t7959), SITE(4987)); t7959; });
(void)({ const Value t7960 = c2_12574; invoke(t7960, NM(291), SITE(4988), nullptr, uint32_t(0)); });
}
}
(void)(a2_12581->v = Value((-1.0)));
}
} }
return undefined;
}
// function 48889
Value w716(const Call& c) { (void)c;   Box* x2_13761 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13781 = c[0]; 
return Value((std::fabs(({ Value t10619 = element(q2_13781, 1.0); (num(t10619) - num(x2_13761->v)); })) < 150.0));
}
// function 48958
Value w728(const Call& c) { (void)c;     Value a2_13820 = c[0]; Value b_13821 = c[1]; 
return Value(({ Value t10640 = get(a2_13820, NM(7), SITE(6600)); (num(t10640) - num(get(b_13821, NM(7), SITE(6601)))); }));
}
// order3 48544
Value f742(double b_13883, Box* JOURNEYS_13460, Box* seed2_13456) { Globals& G = *now_; 
Value l_13884 = ({ const Value t10720 = JOURNEYS_13460->v; ({ const Value t10721[] = {Value(function(w743, "", 2, {}, 2))}; invoke(t10720, NM(16), SITE(6690), t10721, uint32_t(1)); }); });
{ double i_13887 = (num(lengthOf(l_13884, SITE(6691))) - 1.0);
for (; (i_13887 > 0.0); (i_13887 = (i_13887 - 1.0))) {
{
double k_13888 = std::floor(({ Value t10724 = ({ const Value t10723[] = {seed2_13456->v, Value(11.0), Value(b_13883), Value(i_13887)}; call(G.hash_268, undefined, t10723, uint32_t(4)); }); (num(t10724) * (i_13887 + 1.0)); }));
(void)({ const Value t10725 = listed({element(l_13884, k_13888), element(l_13884, i_13887)}); const Value t10726 = listOf(t10725); ({ const Value t10727 = element(t10726, 0.0); put(l_13884, Value(i_13887), t10727); t10727; }); ({ const Value t10728 = element(t10726, 1.0); put(l_13884, Value(k_13888), t10728); t10728; }); t10725; });
}
} }
return l_13884;
}
// end0 49013
Value f788(Value c2_13990, Box* land2_13458, Box* REG_13459, Box* seed2_13456) { Globals& G = *now_; 
return ({ const Value t10873 = c2_13990; Value t10872 = get(t10873, NM(762), SITE(6803)); if (!truthy(t10872)) { t10872 = ({ const Value t10874[] = {land2_13458->v, element(REG_13459->v, get(c2_13990, NM(199), SITE(6805))), f787(c2_13990, REG_13459, seed2_13456)}; call(G.usual_307, undefined, t10874, uint32_t(3)); }); set(t10873, NM(762), t10872, SITE(6804)); } t10872; });
}
// function 49099
Value w802(const Call& c) { (void)c;     Value R6_14055 = c[0]; 
return ({ const Value t10984 = get(R6_14055, NM(764), SITE(6908)); truthy(t10984) ? t10984 : Value(0.0); });
}
// belt2 55649
Value f912(Value h4_14947, double rag_14948, double id_14949, Value col_14950, double holes2_14951, Value bot_14903, Value K2_14894, Value c2_14904, double N8_14899, double i0_14898, Value sd_14912, double n3_14895, Value Y_14902, double SP_14901, Value css12_14905, double g_14911, Value x02_14900) { Globals& G = *now_; if (missing(holes2_14951)) holes2_14951 = 0.0; 
double top3_14952 = f907(add(h4_14947, Value(rag_14948)), K2_14894, g_14911);
if (less(Value(top3_14952), bot_14903, 3)) {
return undefined;
}
double big4_14953 = Jmax(1.0, (num(get(K2_14894, NM(116), SITE(8476))) / 900.0));
Value was_14954 = null;
(void)({ const Value t12930 = c2_14904; invoke(t12930, NM(119), SITE(8477), nullptr, uint32_t(0)); });
(void)({ const Value t12931 = c2_14904; ({ const Value t12932[] = {f908(0.0, x02_14900, SP_14901), bot_14903}; invoke(t12931, NM(326), SITE(8478), t12932, uint32_t(2)); }); });
{ double i_14955 = 0.0;
for (; (i_14955 < N8_14899); (i_14955 = (i_14955 + 1.0))) {
{
double j_14956 = (i0_14898 + i_14955); double l_14957 = f907(Value(({ Value t12940 = ({ Value t12936 = add(h4_14947, Value((rag_14948 * num(({ const Value t12934[] = {sd_14912, Value((id_14949 + n3_14895)), Value((j_14956 / 6.3))}; call(G.noise_269, undefined, t12934, uint32_t(3)); }))))); add(t12936, Value(((rag_14948 * 0.45) * (num(({ const Value t12935[] = {sd_14912, Value(((id_14949 + n3_14895) + 20.0)), Value(j_14956)}; call(G.hash_268, undefined, t12935, uint32_t(3)); })) - 0.5)))); }); (num(t12940) - (truthy(holes2_14951) ? ({ double t12939 = ((1.9 * rag_14948) * (0.6 - num(({ const Value t12937[] = {sd_14912, Value(((id_14949 + n3_14895) + 110.0)), Value((j_14956 / 11.0))}; call(G.noise_269, undefined, t12937, uint32_t(3)); })))); (t12939 + ((0.5 * rag_14948) * num(({ const Value t12938[] = {sd_14912, Value(((id_14949 + n3_14895) + 120.0)), Value(std::floor((j_14956 / 1.7)))}; call(G.hash_268, undefined, t12938, uint32_t(3)); })))); }) : 0.0)); })), K2_14894, g_14911); Value gap3_14958 = (truthy(holes2_14951) ? ({ const Value t12941[] = {({ Value t12946 = ({ Value t12944 = ({ const Value t12942[] = {sd_14912, Value(((id_14949 + n3_14895) + 40.0)), Value((j_14956 / 14.0))}; call(G.noise_269, undefined, t12942, uint32_t(3)); }); add(t12944, Value((0.26 * num(({ const Value t12943[] = {sd_14912, Value(((id_14949 + n3_14895) + 60.0)), Value((j_14956 / 2.1))}; call(G.noise_269, undefined, t12943, uint32_t(3)); }))))); }); add(t12946, Value((0.22 * (num(({ const Value t12945[] = {sd_14912, Value(((id_14949 + n3_14895) + 80.0)), Value(j_14956)}; call(G.hash_268, undefined, t12945, uint32_t(3)); })) - 0.5)))); }), Value((holes2_14951 - 0.55)), Value((holes2_14951 + 0.75))}; call(G.ease_267, undefined, t12941, uint32_t(3)); }) : Value(0.0));
double yy_14959 = ({ double t12949 = ({ double t12947 = Jmax(num(element(Y_14902, i_14955)), l_14957); (t12947 + (((num(gap3_14958) * num(gap3_14958)) * 46.0) * big4_14953)); }); (t12949 + ((less(gap3_14958, Value(0.03), 1) && less(gap3_14958, Value(0.8), 0)) ? (5.0 * num(({ const Value t12948[] = {sd_14912, Value(((id_14949 + n3_14895) + 90.0)), Value(j_14956)}; call(G.hash_268, undefined, t12948, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t12951 = ({ const double t12950 = holes2_14951; !truthy(t12950) ? Value(t12950) : Value(!equal(was_14954, null)); }); !truthy(t12951) ? t12951 : Value(less(Value(yy_14959), bot_14903, 0)); }))) {
{
double T6_14960 = Jmax(2.0, Jmin(9.0, Jround((SP_14901 / 2.6))));
{ double k_14961 = 1.0;
for (; (k_14961 < T6_14960); (k_14961 = (k_14961 + 1.0))) {
(void)({ const Value t12953 = c2_14904; ({ const Value t12954[] = {({ Value t12955 = f908((i_14955 - 1.0), x02_14900, SP_14901); add(t12955, Value(((SP_14901 * k_14961) / T6_14960))); }), ({ Value t12959 = ({ const Value t12956[] = {was_14954, Value(yy_14959), Value((k_14961 / T6_14960))}; call(G.mix3_265, undefined, t12956, uint32_t(3)); }); add(t12959, Value(({ double t12958 = ((truthy(double(i32(k_14961) & i32(1.0))) ? (-1.0) : 0.7) * big4_14953); (t12958 * (0.5 + (1.5 * num(({ const Value t12957[] = {sd_14912, Value(((id_14949 + n3_14895) + 130.0)), Value(j_14956), Value(k_14961)}; call(G.hash_268, undefined, t12957, uint32_t(4)); }))))); }))); })}; invoke(t12953, NM(276), SITE(8479), t12954, uint32_t(2)); }); });
} }
}
}
(void)(was_14954 = Value(yy_14959));
(void)({ const Value t12960 = c2_14904; ({ const Value t12961[] = {f908(i_14955, x02_14900, SP_14901), Value(yy_14959)}; invoke(t12960, NM(276), SITE(8480), t12961, uint32_t(2)); }); });
}
} }
(void)({ const Value t12962 = c2_14904; ({ const Value t12963[] = {f908((N8_14899 - 1.0), x02_14900, SP_14901), bot_14903}; invoke(t12962, NM(276), SITE(8481), t12963, uint32_t(2)); }); });
(void)({ const Value t12965 = ({ const Value t12964[] = {col_14950}; call(css12_14905, undefined, t12964, uint32_t(1)); }); set(c2_14904, NM(27), t12965, SITE(8482)); t12965; });
(void)({ const Value t12966 = c2_14904; invoke(t12966, NM(204), SITE(8483), nullptr, uint32_t(0)); });
return undefined;
}
// function 57058
Value w958(const Call& c) { (void)c;   const Value kit5_15219 = c.fn->held_()[0]; const Value o_15189 = c.fn->held_()[1]; const Value Rh_15234 = c.fn->held_()[2]; const Value L5_15225 = c.fn->held_()[3];   
return f962(kit5_15219, get(o_15189, NM(84), SITE(8839)), Rh_15234, false, L5_15225);
}
// hammer 57553
Value w1018(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value line10_15354 = c.fn->held_()[3]; const Value c2_15350 = c.fn->held_()[4]; const Value w_15351 = c.fn->held_()[5];   
(void)({ Value t14095 = listed({listed({Value((num(x_15361) - 0.02)), Value((num(y_15362) - 0.04))}), listed({add(x_15361, Value(0.16)), add(y_15362, Value(0.2))})}); f964(t14095, 0.03, ({ const Value t14094[] = {TX(850)}; call(tint4_15353, undefined, t14094, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ Value t14097 = listed({listed({add(x_15361, Value(0.1)), add(y_15362, Value(0.23))}), listed({add(x_15361, Value(0.22)), add(y_15362, Value(0.14))})}); f964(t14097, 0.07, ({ const Value t14096[] = {TX(520)}; call(tint4_15353, undefined, t14096, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// cuffs 57581
Value w1025(const Call& c) { (void)c;   const Value disc2_15357 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3];   
(void)({ const Value t14127[] = {add(x_15361, Value(0.05)), y_15362, Value(0.04), ({ const Value t14128[] = {TX(852)}; call(tint4_15353, undefined, t14128, uint32_t(1)); })}; call(disc2_15357, undefined, t14127, uint32_t(4)); });
return undefined;
}
// balls 57713
Value w1059(const Call& c) { (void)c;   const Value time_15360 = c.fn->held_()[0]; const Value disc2_15357 = c.fn->held_()[1]; const Value S44_15358 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3];   
{ double i_15423 = 0.0;
for (; (i_15423 < 3.0); (i_15423 = (i_15423 + 1.0))) {
{
double u_15424 = Jmod(({ double t14308 = (num(time_15360) * 1.25); (t14308 + (i_15423 / 3.0)); }), 1.0);
(void)({ const Value t14309[] = {add(add(element(S44_15358, 0.0), Value(0.14)), Value((0.2 * u_15424))), Value(((num(element(S44_15358, 1.0)) - 0.1) + (((4.0 * u_15424) * (1.0 - u_15424)) * 0.75))), Value(0.045), ({ const Value t14310[] = {({ Value t14311 = listed({TX(845), TX(846), TX(896)}); element(t14311, i_15423); })}; call(tint4_15353, undefined, t14310, uint32_t(1)); }), Value(false)}; call(disc2_15357, undefined, t14309, uint32_t(5)); });
}
} }
return undefined;
}
// build3 60852
Value f1159(Value sc_16396, Value L5_16397, Value out10_16398, Value step5_16399, Value fine2_16400) { Globals& G = *now_; 
Value w_16401 = get(sc_16396, NM(4), SITE(11376)); Value S03_16402 = get(out10_16398, NM(103), SITE(11377)); Value S110_16403 = add(S03_16402, get(out10_16398, NM(85), SITE(11378)));
for (Walk t17949(get(out10_16398, NM(100), SITE(11379))); t17949.next();) { Value g_16404 = t17949.now();
{
if (((!equal(get(g_16404, NM(83), SITE(11380)), TX(62)) || less(get(g_16404, NM(101), SITE(11381)), S03_16402, 2)) || less(get(g_16404, NM(103), SITE(11382)), S110_16403, 3))) {
continue;
}
double a2_16405 = Jmax(num(get(g_16404, NM(103), SITE(11383))), num(S03_16402)); double b_16406 = Jmin(num(get(g_16404, NM(101), SITE(11384))), num(S110_16403)); Value l_16407 = listed({Value(a2_16405)});
{ Value s2_16416 = add(S03_16402, step5_16399);
for (; less(s2_16416, Value(b_16406), 0); (void)(s2_16416 = add(s2_16416, step5_16399))) {
if (less(s2_16416, Value((a2_16405 + 0.5)), 1)) {
(void)({ const Value t17951 = l_16407; ({ const Value t17952[] = {s2_16416}; invoke(t17951, NM(2), SITE(11385), t17952, uint32_t(1)); }); });
}
} }
(void)({ const Value t17953 = l_16407; ({ const Value t17954[] = {Value(b_16406)}; invoke(t17953, NM(2), SITE(11386), t17954, uint32_t(1)); }); });
Value C7_16408 = construct(global(NM(679), SITE(11387)), nullptr, uint32_t(0)); Value lo_16411 = Value(function(w1162, "lo", 1, {}, 2)); Value ro_16412 = Value(function(w1163, "ro", 1, {}, 2)); Value roof6_16414 = (less(get(sc_16396, NM(613), SITE(11388)), Value(0.2), 1) ? f1164(({ const Value t17955[] = {G.CON_1974, Value(0.9)}; call(G.dim3_1975, undefined, t17955, uint32_t(2)); }), sc_16396) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade10_16415 = ({ const Value t17956[] = {G.CON_1974, Value(0.42)}; call(G.dim3_1975, undefined, t17956, uint32_t(2)); });
{ double i_16425 = 0.0;
for (; ({ double t17958 = (i_16425 + 1.0); less(Value(t17958), lengthOf(l_16407, SITE(11389)), 0); }); (i_16425 = (i_16425 + 1.0))) {
{
Value p_16426 = f1160(element(l_16407, i_16425), C7_16408, sc_16396, out10_16398); Value q2_16427 = f1160(element(l_16407, (i_16425 + 1.0)), C7_16408, sc_16396, out10_16398);
(void)f1165(lo_16411, (-0.4), lo_16411, G.ROOF_1971, shade10_16415, MISSING, L5_16397, p_16426, q2_16427, out10_16398);
(void)({ double t17960 = G.ROOF_1971; double t17961 = G.ROOF_1971; f1165(lo_16411, t17960, ro_16412, t17961, ({ const Value t17959[] = {G.CON_1974, Value(0.32)}; call(G.dim3_1975, undefined, t17959, uint32_t(2)); }), MISSING, L5_16397, p_16426, q2_16427, out10_16398); });
(void)({ double t17963 = G.ROOF_1971; double t17964 = (G.ROOF_1971 + 1.0); f1165(ro_16412, t17963, ro_16412, t17964, ({ const Value t17962[] = {G.CON_1974, Value(0.8)}; call(G.dim3_1975, undefined, t17962, uint32_t(2)); }), MISSING, L5_16397, p_16426, q2_16427, out10_16398); });
(void)({ Value t17965 = Value(function(w1166, "", 1, {ro_16412}, 2)); double t17966 = G.ROOF_1971; Value t17967 = Value(function(w1167, "", 1, {ro_16412}, 2)); double t17968 = (G.ROOF_1971 + 1.0); f1165(t17965, t17966, t17967, t17968, G.CON_1974, MISSING, L5_16397, p_16426, q2_16427, out10_16398); });
(void)({ double t17970 = G.ROOF_1971; Value t17971 = Value(function(w1168, "", 1, {ro_16412}, 2)); double t17972 = G.ROOF_1971; f1165(ro_16412, t17970, t17971, t17972, ({ const Value t17969[] = {G.CON_1974, Value(0.3)}; call(G.dim3_1975, undefined, t17969, uint32_t(2)); }), MISSING, L5_16397, p_16426, q2_16427, out10_16398); });
(void)({ Value t17973 = Value(function(w1169, "", 1, {ro_16412}, 2)); double t17974 = (G.ROOF_1971 + 1.0); Value t17975 = Value(function(w1170, "", 1, {lo_16411}, 2)); double t17976 = (G.TOP3_1972 + 0.3); f1165(t17973, t17974, t17975, t17976, roof6_16414, (less(get(sc_16396, NM(613), SITE(11390)), Value(0.2), 1) ? 3.0 : 0.0), L5_16397, p_16426, q2_16427, out10_16398); });
(void)({ Value t17978 = Value(function(w1171, "", 1, {lo_16411}, 2)); f1165(lo_16411, 0.0, t17978, 0.16, ({ const Value t17977[] = {G.CON_1974, Value(0.5)}; call(G.dim3_1975, undefined, t17977, uint32_t(2)); }), MISSING, L5_16397, p_16426, q2_16427, out10_16398); });
}
} }
for (Walk t17979(listed({get(g_16404, NM(103), SITE(11391)), get(g_16404, NM(101), SITE(11392))})); t17979.next();) { Value s2_16441 = t17979.now();
if ((less(s2_16441, S03_16402, 3) && less(s2_16441, S110_16403, 0))) {
{
Value p_16442 = f1160(s2_16441, C7_16408, sc_16396, out10_16398); Value r4_16444 = add(f1163(p_16442), Value(0.4)); double k_16445 = f1162(p_16442);
(void)({ double t17980 = G.ROOF_1971; double t17981 = G.ROOF_1971; double t17982 = (G.ROOF_1971 + 1.0); double t17983 = (G.TOP3_1972 + 0.1); f1172((k_16445 - 0.5), t17980, r4_16444, t17981, t17982, t17983, G.CON_1974, L5_16397, p_16442, out10_16398); });
(void)({ double t17984 = G.ROOF_1971; double t17985 = G.ROOF_1971; f1172((k_16445 - 0.5), (-1.0), Value(k_16445), (-1.0), t17984, t17985, G.CON_1974, L5_16397, p_16442, out10_16398); });
(void)({ double t17987 = (G.TOP3_1972 + 0.5); double t17988 = (G.TOP3_1972 + 3.6); f1172((k_16445 - 7.0), (-1.0), Value((k_16445 - 0.5)), (-1.0), t17987, t17988, ({ const Value t17986[] = {G.CON_1974, Value(0.94)}; call(G.dim3_1975, undefined, t17986, uint32_t(2)); }), L5_16397, p_16442, out10_16398); });
(void)({ double t17989 = (num(r4_16444) - 0.6); double t17990 = G.ROOF_1971; double t17991 = G.ROOF_1971; f1172(t17989, 0.0, r4_16444, 0.0, t17990, t17991, G.CON_1974, L5_16397, p_16442, out10_16398); });
}
}
}
if (!truthy(fine2_16400)) {
continue;
}
{ double s2_16453 = ({ double t17994 = std::ceil((a2_16405 / G.BAY_1973)); (t17994 * G.BAY_1973); });
for (; (s2_16453 < b_16406); (void)(s2_16453 = ({ double t17992 = s2_16453; (t17992 + G.BAY_1973); }))) {
{
Value p_16454 = f1160(Value(s2_16453), C7_16408, sc_16396, out10_16398);
(void)({ const Value t17995 = sc_16396; ({ const Value t17996[] = {L5_16397, p_16454, Value(function(w1173, "", 3, {out10_16398}, 2)), add(f1163(p_16454), Value(0.2)), Value(0.44), Value(G.ROOF_1971), Value(0.55), G.CON_1974}; invoke(t17995, NM(1068), SITE(11393), t17996, uint32_t(8)); }); });
(void)({ const Value t17997 = L5_16397; ({ const Value t17998[] = {f1161(p_16454, Value((f1162(p_16454) + 0.03)), 0.0, out10_16398), ({ Value t17999 = f1160(Value(Jmin(b_16406, (s2_16453 + 0.5))), C7_16408, sc_16396, out10_16398); f1161(t17999, Value((f1162(p_16454) + 0.03)), 0.0, out10_16398); }), ({ Value t18000 = f1160(Value(Jmin(b_16406, (s2_16453 + 0.5))), C7_16408, sc_16396, out10_16398); double t18001 = (f1162(p_16454) + 0.03); f1161(t18000, Value(t18001), G.ROOF_1971, out10_16398); }), ({ double t18002 = (f1162(p_16454) + 0.03); f1161(p_16454, Value(t18002), G.ROOF_1971, out10_16398); }), ({ const Value t18003[] = {G.CON_1974, Value(0.54)}; call(G.dim3_1975, undefined, t18003, uint32_t(2)); }), Value(3.0)}; invoke(t17997, NM(1069), SITE(11394), t17998, uint32_t(6)); }); });
double y_16455 = (G.ROOF_1971 - 0.05);
for (Walk t18004(listed({listed({Value(f1162(p_16454)), f1163(p_16454)})})); t18004.next();) { const Value t18005 = listOf(t18004.now()); Value o_16459 = element(t18005, 0.0); Value e_16460 = element(t18005, 1.0);
(void)({ const Value t18006 = L5_16397; ({ const Value t18007[] = {f1161(p_16454, o_16459, (y_16455 - 0.28), out10_16398), f1161(p_16454, e_16460, (y_16455 - 0.28), out10_16398), f1161(p_16454, e_16460, y_16455, out10_16398), f1161(p_16454, o_16459, y_16455, out10_16398), ({ const Value t18008[] = {G.CON_1974, Value(0.46)}; call(G.dim3_1975, undefined, t18008, uint32_t(2)); }), Value(3.0)}; invoke(t18006, NM(1069), SITE(11395), t18007, uint32_t(6)); }); });
}
}
} }
{ double s2_16461 = (std::ceil((a2_16405 / 14.0)) * 14.0);
for (; (s2_16461 < b_16406); (void)(s2_16461 = (s2_16461 + 14.0))) {
{
Value p_16462 = f1160(Value(s2_16461), C7_16408, sc_16396, out10_16398); double o_16463 = ((-num(get(p_16462, NM(1070), SITE(11396)))) + 1.4);
(void)({ const Value t18010 = L5_16397; ({ const Value t18011[] = {f1161(p_16462, Value((o_16463 - 0.3)), (G.ROOF_1971 - 0.3), out10_16398), f1161(p_16462, Value((o_16463 + 0.3)), (G.ROOF_1971 - 0.3), out10_16398), ({ Value t18012 = f1160(Value(Jmin(b_16406, (s2_16461 + 1.4))), C7_16408, sc_16396, out10_16398); f1161(t18012, Value((o_16463 + 0.3)), (G.ROOF_1971 - 0.3), out10_16398); }), ({ Value t18013 = f1160(Value(Jmin(b_16406, (s2_16461 + 1.4))), C7_16408, sc_16396, out10_16398); f1161(t18013, Value((o_16463 - 0.3)), (G.ROOF_1971 - 0.3), out10_16398); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t18010, NM(1069), SITE(11397), t18011, uint32_t(6)); }); });
(void)({ const Value t18014 = get(out10_16398, NM(197), SITE(11398)); ({ const Value t18015[] = {made(SHAPE(164), {f1161(p_16462, Value(o_16463), (G.ROOF_1971 - 0.4), out10_16398), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f1161(p_16462, Value((o_16463 + 1.5)), 0.05, out10_16398)})}; invoke(t18014, NM(2), SITE(11399), t18015, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// function 61593
Value w1189(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_16572 = c.fn->held_()[0];  Value q2_16598 = c[0]; Value u_16599 = c[1]; 
return ((!truthy(q2_16598) || (({ Value t18329 = ({ const Value t18327[] = {Value((num(get(u_16599, NM(7), SITE(11614))) - num(D11_16572)))}; call(G.abs6_2061, undefined, t18327, uint32_t(1)); }); less(t18329, ({ const Value t18328[] = {Value((num(get(q2_16598, NM(7), SITE(11615))) - num(D11_16572)))}; call(G.abs6_2061, undefined, t18328, uint32_t(1)); }), 1); }) && less(({ const Value t18330[] = {Value((num(({ Value t18331 = get(u_16599, NM(7), SITE(11616)); add(t18331, Value((num(get(u_16599, NM(4), SITE(11617))) / 2.0))); })) - num(D11_16572)))}; call(G.abs6_2061, undefined, t18330, uint32_t(1)); }), Value(6.5), 0))) ? u_16599 : q2_16598);
}
// slab4 63481
Value f1288(Value xa_17181, Value xb_17182, Value za_17183, Value zb_17184, Value q2_17185, Value al_17186, Value X0_17154, Value X1_17155, Value c2_17147, Value css12_17149, Value PX_17152, Value PY_17153, Value world_17148) { Globals& G = *now_; if (missing(al_17186)) al_17186 = Value(1.0); 
if ((less(xb_17182, X0_17154, 0) || less(xa_17181, X1_17155, 1))) {
return undefined;
}
(void)({ const Value t19726 = c2_17147; invoke(t19726, NM(119), SITE(12545), nullptr, uint32_t(0)); });
(void)({ const Value t19727 = c2_17147; ({ Arr* t19728 = array(1); spread(t19728, f1285(xa_17181, za_17183, PX_17152, PY_17153, world_17148)); const Value t19728r = invoke(t19727, NM(326), SITE(12546), t19728->a, uint32_t(t19728->n)); keep(t19728); t19728r; }); });
(void)({ const Value t19729 = c2_17147; ({ Arr* t19730 = array(1); spread(t19730, f1285(xb_17182, za_17183, PX_17152, PY_17153, world_17148)); const Value t19730r = invoke(t19729, NM(276), SITE(12547), t19730->a, uint32_t(t19730->n)); keep(t19730); t19730r; }); });
(void)({ const Value t19731 = c2_17147; ({ Arr* t19732 = array(1); spread(t19732, f1285(xb_17182, zb_17184, PX_17152, PY_17153, world_17148)); const Value t19732r = invoke(t19731, NM(276), SITE(12548), t19732->a, uint32_t(t19732->n)); keep(t19732); t19732r; }); });
(void)({ const Value t19733 = c2_17147; ({ Arr* t19734 = array(1); spread(t19734, f1285(xa_17181, zb_17184, PX_17152, PY_17153, world_17148)); const Value t19734r = invoke(t19733, NM(276), SITE(12549), t19734->a, uint32_t(t19734->n)); keep(t19734); t19734r; }); });
(void)({ const Value t19735 = c2_17147; invoke(t19735, NM(277), SITE(12550), nullptr, uint32_t(0)); });
(void)({ const Value t19737 = ({ const Value t19736[] = {q2_17185, al_17186}; call(css12_17149, undefined, t19736, uint32_t(2)); }); set(c2_17147, NM(27), t19737, SITE(12551)); t19737; });
(void)({ const Value t19738[] = {Value(function(w1289, "", 0, {c2_17147}, 2))}; call(G.plain2_1087, undefined, t19738, uint32_t(1)); });
return undefined;
}
Value w1288(const Call& c) { (void)c; const Value X0_17154 = c.fn->held_()[0]; const Value X1_17155 = c.fn->held_()[1]; const Value c2_17147 = c.fn->held_()[2]; const Value css12_17149 = c.fn->held_()[3]; const Value PX_17152 = c.fn->held_()[4]; const Value PY_17153 = c.fn->held_()[5]; const Value world_17148 = c.fn->held_()[6]; return Value(f1288(c[0], c[1], c[2], c[3], c[4], c[5], X0_17154, X1_17155, c2_17147, css12_17149, PX_17152, PY_17153, world_17148)); }
// function 64274
Value w1386(const Call& c) { (void)c;     Value S44_17533 = c[0]; 
return ({ Obj* t20994 = object(3); copyInto(t20994, ({ const Value t20995 = S44_17533; ({ const Value t20996[] = {TX(1119)}; invoke(t20995, NM(425), SITE(13236), t20996, uint32_t(1)); }); })); t20994->put(NM(286), Value(1.0)); t20994->put(NM(460), ({ const Value t20997 = S44_17533; ({ const Value t20998[] = {TX(1416), TX(1417)}; invoke(t20997, NM(1132), SITE(13237), t20998, uint32_t(2)); }); })); Value{t20994}; });
}
// function 64944
static Sleeper g1499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_17766 = c.fn->held_()[0]; const Value s2_17765 = c.fn->held_()[1]; const Value S44_17764 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22419 = o_17766; ({ const Value t22420[] = {(less(s2_17765, Value(0.0), 1) ? Value((num(element(get(S44_17764, NM(603), SITE(14248)), 0.0)) - 3.0)) : add(element(get(S44_17764, NM(603), SITE(14249)), 1.0), Value(3.0))), get(S44_17764, NM(493), SITE(14250)), made(SHAPE(271), {Value(4.6)})}; invoke(t22419, NM(1131), SITE(14251), t22420, uint32_t(3)); }); })});
(void)({ const bool t22421 = true; set(o_17766, NM(1139), Value(t22421), SITE(14252)); t22421; });
co_return undefined;
}
Value w1499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67477
Value w1804(const Call& c) { (void)c;   const Value S44_18530 = c.fn->held_()[0];  Value q2_18537 = c[0]; 
(void)({ const bool t27863 = true; set(q2_18537, NM(1139), Value(t27863), SITE(17817)); t27863; });
(void)({ const Value t27864 = S44_18530; ({ const Value t27865[] = {TX(25), get(q2_18537, NM(7), SITE(17818)), get(q2_18537, NM(493), SITE(17819)), Value(90.0), made(SHAPE(357), {get(q2_18537, NM(111), SITE(17820)), get(q2_18537, NM(512), SITE(17821))})}; invoke(t27864, NM(1144), SITE(17822), t27865, uint32_t(5)); }); });
return undefined;
}
// function 67487
Value w1809(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18539 = c.fn->held_()[0];  Value a2_18546 = c[0]; 
return ({ const Value t27897[] = {S44_18539, a2_18546, add(get(a2_18546, NM(7), SITE(17839)), Value(0.1)), Value(0.8)}; call(G.leap_7520, undefined, t27897, uint32_t(4)); });
}
// pose2 72577
Value f1961(Value g_19203, Value q2_19204, Value K2_19205) { Globals& G = *now_; 
Value T6_19206 = get(g_19203, NM(1199), SITE(19912)); Value B14_19207 = ({ const Value t30599 = ({ Value t30596; t30596 = ({ const Value t30597 = get(get(get(K2_19205, NM(500), SITE(19913)), NM(104), SITE(19914)), NM(1223), SITE(19915)); if (t30597.none()) goto L30595; element(t30597, get(q2_19204, NM(152), SITE(19916))); }); L30595: t30596; }); truthy(t30599) ? t30599 : ({ Value t30598 = G.BEASTS_1948; element(t30598, get(q2_19204, NM(152), SITE(19917))); }); }); Value wild3_19208 = ({ Value t30600 = G.WILD3_2242; element(t30600, get(q2_19204, NM(152), SITE(19918))); }); bool still13_19209 = (!truthy(get(q2_19204, NM(220), SITE(19919))) && !truthy(get(q2_19204, NM(1224), SITE(19920)))); Value sit2_19210 = ({ const Value t30603 = ({ const Value t30602 = ({ const Value t30601 = get(T6_19206, NM(363), SITE(19921)); !truthy(t30601) ? t30601 : Value(equal(get(q2_19204, NM(1225), SITE(19922)), TX(500))); }); !truthy(t30602) ? t30602 : Value(less(get(q2_19204, NM(990), SITE(19923)), Value(0.6), 0)); }); !truthy(t30603) ? t30603 : Value(still13_19209); }); double r4_19211 = std::sin(({ double t30605 = ({ Value t30604 = get(K2_19205, NM(502), SITE(19924)); (num(t30604) * (0.13 + (0.1 * num(get(q2_19204, NM(990), SITE(19925)))))); }); (t30605 + (num(get(q2_19204, NM(632), SITE(19926))) * 2.1)); })); Value hide_19212 = ({ Value t30607; t30607 = ({ const Value t30609 = ({ Value t30608 = G.HIDES_2257; element(t30608, get(q2_19204, NM(152), SITE(19927))); }); if (t30609.none()) goto L30606; element(t30609, std::floor(({ Value t30611 = get(q2_19204, NM(990), SITE(19928)); (num(t30611) * num(lengthOf(({ Value t30610 = G.HIDES_2257; element(t30610, get(q2_19204, NM(152), SITE(19929))); }), SITE(19930)))); }))); }); L30606: t30607; }); double hop2_19213 = (truthy(({ const Value t30613 = get(q2_19204, NM(145), SITE(19933)); !truthy(t30613) ? t30613 : get(T6_19206, NM(1226), SITE(19934)); })) ? ({ Value t30612 = get(T6_19206, NM(1226), SITE(19931)); (num(t30612) * std::fabs(std::sin((num(get(q2_19204, NM(302), SITE(19932))) * 0.9)))); }) : 0.0);
if (!truthy(B14_19207)) {
return null;
}
return made(SHAPE(373), {B14_19207, (truthy(sit2_19210) ? get(T6_19206, NM(363), SITE(19935)) : get(q2_19204, NM(152), SITE(19936))), made(SHAPE(374), {get(q2_19204, NM(370), SITE(19937)), (still13_19209 ? ({ 0.0; undefined; }) : (truthy(wild3_19208) ? get(q2_19204, NM(302), SITE(19938)) : Value(({ double t30616 = ((num(get(q2_19204, NM(302), SITE(19939))) * 2.0) * M_PI); (t30616 / num(({ const Value t30615 = ({ const Value t30614[] = {get(q2_19204, NM(152), SITE(19940)), Value((!!truthy(get(q2_19204, NM(617), SITE(19941))) && !!truthy(get(q2_19204, NM(220), SITE(19942))))), get(q2_19204, NM(111), SITE(19943))}; call(G.STRIDE_1901, undefined, t30614, uint32_t(3)); }); truthy(t30615) ? t30615 : Value((0.8 * num(get(B14_19207, NM(227), SITE(19944))))); }))); })))), ({ double t30617 = (num(get(g_19203, NM(126), SITE(19945))) * 31.0); add(Value(t30617), get(q2_19204, NM(632), SITE(19946))); }), Value((!!truthy(get(q2_19204, NM(617), SITE(19947))) && !!truthy(get(q2_19204, NM(220), SITE(19948))))), (truthy(({ const Value t30618 = wild3_19208; !truthy(t30618) ? t30618 : Value(hop2_19213); })) ? Value(hop2_19213) : ({ 0.0; undefined; })), Value((((still13_19209 && !equal(get(q2_19204, NM(1225), SITE(19949)), TX(1794))) && !truthy(get(g_19203, NM(1228), SITE(19950)))) ? (num(({ const Value t30619[] = {Value(r4_19211), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t30619, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t30620 = (num(get(K2_19205, NM(502), SITE(19951))) * 1.4); (t30620 + (num(get(q2_19204, NM(632), SITE(19952))) * 2.0)); })), get(q2_19204, NM(111), SITE(19953)), (equal(get(q2_19204, NM(152), SITE(19956)), TX(1610)) ? ({ Value t30622 = G.COATS3_2256; element(t30622, std::floor(({ Value t30621 = get(q2_19204, NM(990), SITE(19954)); (num(t30621) * num(lengthOf(G.COATS3_2256, SITE(19955)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_19204, NM(152), SITE(19958)), TX(1610)) ? Value(Jmod(num(get(q2_19204, NM(632), SITE(19957))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_19204, NM(152), SITE(19960)), TX(1795)) ? Value((Jmod(num(get(q2_19204, NM(632), SITE(19959))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t30624; t30624 = ({ const Value t30625 = hide_19212; if (t30625.none()) goto L30623; element(t30625, 0.0); }); L30623: t30624; }), ({ Value t30627; t30627 = ({ const Value t30628 = hide_19212; if (t30628.none()) goto L30626; element(t30628, 1.0); }); L30626: t30627; }), get(T6_19206, NM(1010), SITE(19961)), (equal(get(q2_19204, NM(152), SITE(19964)), TX(1604)) ? Value((truthy(({ const Value t30629 = get(q2_19204, NM(1224), SITE(19962)); truthy(t30629) ? t30629 : get(g_19203, NM(1228), SITE(19963)); })) ? 0.9 : (0.3 + (0.3 * r4_19211)))) : ({ 0.0; undefined; }))})});
}
// one11 74774
Value f2013(Value q2_20158, Value n3_20159, Value z2_20145, Value f3_19966, Value dz_19967, Value id_20139, Value stay_19980, Value X_20141, Value m4_20144, Value carX_19973, Value S44_20137, double come_20150, Value H7_19974, double on14_20151, bool swift_19993, Value r4_20120, double seed2_20148, double half0_19994, Value box11_19962, Value right2_19963, Value yh_19965, double soon2_19986, Value here3_19971, double clear2_19978, Value L5_19961, Value K2_19959, Value cx_19976, Value rain2_19979, Box* SPOT2_20002, Box* drawn2_19990, Value time_19970, Value c2_19960) { 
Value Z7_20160 = add(z2_20145, element(q2_20158, 2.0)); double M7_20161 = (num(f3_19966) / num(add(Z7_20160, dz_19967))); Value key7_20162 = add(id_20139, Value((num(add(n3_20159, Value(1.0))) * 100000000.0))); Value x_20163 = (truthy(stay_19980) ? add(X_20141, Value((num(element(q2_20158, 1.0)) * num(m4_20144)))) : add(carX_19973, Value((num(({ double t32377 = ((num(X_20141) - num(carX_19973)) / num(m4_20144)); add(Value(t32377), element(q2_20158, 1.0)); })) * M7_20161)))); Value in__20164 = ({ const Value t32379 = get(S44_20137, NM(446), SITE(20908)); !truthy(t32379) ? t32379 : Value(({ double t32378 = (num(x_20163) - ((num(element(q2_20158, 3.0)) * M7_20161) / 2.0)); f2003(t32378, add(x_20163, Value(((num(element(q2_20158, 3.0)) * M7_20161) / 2.0))), stay_19980, carX_19973, half0_19994, box11_19962, right2_19963); })); });
Value e_20165 = Value(come_20150); Value k_20166 = undefined;
if (equal(element(q2_20158, 0.0), TX(1801))) {
{
(void)(k_20166 = ({ const Value t32380 = H7_19974; ({ const Value t32381[] = {key7_20162}; invoke(t32380, NM(1314), SITE(20909), t32381, uint32_t(1)); }); }));
(void)({ const Value t32382 = H7_19974; ({ const Value t32383[] = {k_20166, TX(1801), Value(on14_20151), in__20164, Value(swift_19993), get(S44_20137, NM(1310), SITE(20910))}; invoke(t32382, NM(1315), SITE(20911), t32383, uint32_t(6)); }); });
if (!less(get(k_20166, NM(296), SITE(20912)), Value(0.0), 1)) {
return undefined;
}
(void)(e_20165 = Value(({ Value t32384 = get(k_20166, NM(296), SITE(20913)); (num(t32384) * num(get(k_20166, NM(116), SITE(20914)))); })));
}
} else {
(void)(e_20165 = ({ const Value t32385 = H7_19974; ({ const Value t32386[] = {key7_20162, Value(come_20150), in__20164, Value(swift_19993)}; invoke(t32385, NM(461), SITE(20915), t32386, uint32_t(4)); }); }));
}
if (less(e_20165, Value(0.0), 1)) {
(void)({ Value t32388 = element(q2_20158, 0.0); double t32389 = (seed2_20148 + (17.0 * num(add(n3_20159, Value(1.0))))); Value t32390 = element(q2_20158, 3.0); Value t32391 = element(q2_20158, 4.0); Value t32392 = element(q2_20158, 5.0); Value t32393 = e_20165; double t32394 = ({ Value t32387 = element(q2_20158, 6.0); (num(t32387) * num(get(r4_20120, NM(1303), SITE(20916)))); }); Value t32395 = ({ 0.0; undefined; }); Value t32396 = ({ 0.0; undefined; }); Value t32397 = ({ 0.0; undefined; }); f2011(r4_20120, t32388, key7_20162, t32389, Z7_20160, Value(M7_20161), x_20163, t32390, t32391, t32392, t32393, Value(t32394), t32395, t32396, t32397, k_20166, f3_19966, yh_19965, dz_19967, box11_19962, soon2_19986, right2_19963, here3_19971, clear2_19978, L5_19961, H7_19974, K2_19959, cx_19976, stay_19980, rain2_19979, carX_19973, SPOT2_20002, drawn2_19990, time_19970, c2_19960); });
}
return undefined;
}
// at19 79261
Value f2099(Value X_20774, Value v_20775, Value PX_20649, Value z_20655, Value m3_20656, Value PY_20650, Value world_20651) { 
return listed({({ const Value t33662[] = {X_20774, z_20655}; call(PX_20649, undefined, t33662, uint32_t(2)); }), Value(({ Value t33663 = f2081(X_20774, PY_20650, world_20651, z_20655); (num(t33663) - (num(v_20775) * num(m3_20656))); }))});
}
// H7 83083
double f2303(Value i_22627, Value P15_22264, Value V5_22265) { 
return ({ Value t37874 = element(P15_22264, i_22627); (num(t37874) - num(element(V5_22265, i_22627))); });
}
// pave2 83883
Value f2381(Value t_23238, Box* X0_22261, double dX_22260, double M7_22263, Value P15_22264, Box* X1_22262, Box* along4_22357, Value world_22127, Box* frost_22216, Box* L5_22183, Box* FARS2_22256, Box* c2_22125, Box* PX_22161, Box* PY_22162, Box* smear_22227, Box* line10_22222, Box* snowy7_22215, Box* white2_22177, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
double a2_23240 = ({ double t39059 = (num(X0_22261->v) - 12.0); Jmax(t39059, num(add(get(t_23238, NM(103), SITE(24818)), Value(60.0)))); }); double b_23241 = ({ Value t39060 = add(X1_22262->v, Value(12.0)); Jmin(num(t39060), (num(get(t_23238, NM(101), SITE(24819))) - 80.0)); });
if ((b_23241 <= a2_23240)) {
return undefined;
}
Value XS_23242 = f2474(Value(a2_23240), Value(b_23241), Value(5.0)); double n3_23243 = (num(lengthOf(XS_23242, SITE(24820))) - 1.0); double z0_23244 = 60.5; Value yd_23245 = ({ const Value t39064 = get(get(({ const Value t39061 = world_22127; ({ const Value t39062[] = {Value((num(({ Value t39063 = get(t_23238, NM(103), SITE(24821)); add(t39063, get(t_23238, NM(101), SITE(24822))); })) / 2.0))}; invoke(t39061, NM(480), SITE(24823), t39062, uint32_t(1)); }); }), NM(329), SITE(24824)), NM(1529), SITE(24825)); !t39064.none() ? t39064 : get(get(world_22127, NM(104), SITE(24826)), NM(1529), SITE(24827)); }); Value q2_23246 = f2605(({ const Value t39065 = L5_22183->v; ({ const Value t39066[] = {({ const Value t39067 = yd_23245; truthy(t39067) ? t39067 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t39065, NM(193), SITE(24828), t39066, uint32_t(1)); }); }), Value(0.7), snowy7_22215, white2_22177); Value z1_23247 = add(FARS2_22256->v, Value(0.4));
(void)({ const Value t39068 = c2_22125->v; invoke(t39068, NM(119), SITE(24829), nullptr, uint32_t(0)); });
{ double i_23251 = 0.0;
for (; (i_23251 <= n3_23243); (i_23251 = (i_23251 + 1.0))) {
{
Value X_23252 = element(XS_23242, i_23251);
(void)({ const Value t39070 = c2_22125->v; ({ const Value t39071[] = {f2588(X_23252, Value(z0_23244), carX_22156, s2_22148, f3_22146, dz_22138), Value((f2589(f2382(X_23252, X0_22261, dX_22260, M7_22263, P15_22264), Value(z0_23244), yh_22158, H0_22155, f3_22146, dz_22138) + 1.5))}; invoke(t39070, NM(276), SITE(24830), t39071, uint32_t(2)); }); });
}
} }
{ double i_23253 = n3_23243;
for (; (i_23253 >= 0.0); (i_23253 = (i_23253 - 1.0))) {
{
Value X_23254 = element(XS_23242, i_23253);
(void)({ const Value t39073 = c2_22125->v; ({ const Value t39074[] = {f2588(X_23254, z1_23247, carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(f2382(X_23254, X0_22261, dX_22260, M7_22263, P15_22264), z1_23247, yh_22158, H0_22155, f3_22146, dz_22138))}; invoke(t39073, NM(276), SITE(24831), t39074, uint32_t(2)); }); });
}
} }
(void)({ const Value t39075 = c2_22125->v; invoke(t39075, NM(277), SITE(24832), nullptr, uint32_t(0)); });
(void)({ Value t39079 = c2_22125->v; ({ const Value t39078 = ({ const Value t39076[] = {({ const Value t39077[] = {q2_23246, get(L5_22183->v, NM(104), SITE(24833)), Value((0.5 * (1.0 - num(get(L5_22183->v, NM(576), SITE(24834))))))}; call(G.mixc3_2567, undefined, t39077, uint32_t(3)); })}; call(G.css2_2566, undefined, t39076, uint32_t(1)); }); set(t39079, NM(27), t39078, SITE(24835)); t39078; }); });
(void)({ const Value t39080[] = {Value(function(w2383, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; call(G.plain2_1087, undefined, t39080, uint32_t(1)); });
if (truthy(yd_23245)) {
return undefined;
}
(void)({ const Value t39081 = c2_22125->v; invoke(t39081, NM(119), SITE(24836), nullptr, uint32_t(0)); });
{ double X_23255 = (std::ceil((a2_23240 / 3.0)) * 3.0);
for (; (X_23255 < b_23241); (void)(X_23255 = (X_23255 + 3.0))) {
{
(void)({ const Value t39083 = c2_22125->v; ({ const Value t39084[] = {f2588(Value(X_23255), Value(z0_23244), carX_22156, s2_22148, f3_22146, dz_22138), Value((f2589(f2382(Value(X_23255), X0_22261, dX_22260, M7_22263, P15_22264), Value(z0_23244), yh_22158, H0_22155, f3_22146, dz_22138) + 1.5))}; invoke(t39083, NM(326), SITE(24837), t39084, uint32_t(2)); }); });
(void)({ const Value t39085 = c2_22125->v; ({ const Value t39086[] = {f2588(Value(X_23255), z1_23247, carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(f2382(Value(X_23255), X0_22261, dX_22260, M7_22263, P15_22264), z1_23247, yh_22158, H0_22155, f3_22146, dz_22138))}; invoke(t39085, NM(276), SITE(24838), t39086, uint32_t(2)); }); });
}
} }
for (Walk t39087(listed({Value(52.0), Value(45.0), Value(40.0)})); t39087.next();) { Value z_23256 = t39087.now();
{ double i_23257 = 0.0;
for (; (i_23257 <= n3_23243); (i_23257 = (i_23257 + 1.0))) {
{
Value X_23258 = element(XS_23242, i_23257);
(void)({ const Value t39089 = c2_22125->v; const Value t39090 = element(t39089, (truthy(i_23257) ? TX(257) : TX(258))); ({ const Value t39091[] = {f2588(X_23258, z_23256, carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(f2382(X_23258, X0_22261, dX_22260, M7_22263, P15_22264), z_23256, yh_22158, H0_22155, f3_22146, dz_22138))}; call(t39090, t39089, t39091, uint32_t(2)); }); });
}
} }
}
(void)({ Value t39095 = c2_22125->v; ({ const Value t39094 = ({ const Value t39092[] = {G.BLACK8_2646, Value((0.13 * (1.0 - num(({ const Value t39093[] = {Value(((num(smear_22227->v) - 0.6) / 0.6))}; call(G.clamp4_264, undefined, t39093, uint32_t(1)); })))))}; call(G.css2_2566, undefined, t39092, uint32_t(2)); }); set(t39095, NM(289), t39094, SITE(24839)); t39094; }); });
(void)({ const double t39096 = 0.7; set(c2_22125->v, NM(290), Value(t39096), SITE(24840)); t39096; });
(void)({ const Value t39097 = c2_22125->v; invoke(t39097, NM(291), SITE(24841), nullptr, uint32_t(0)); });
(void)({ const Value t39098 = c2_22125->v; invoke(t39098, NM(119), SITE(24842), nullptr, uint32_t(0)); });
{ double i_23259 = 0.0;
for (; (i_23259 <= n3_23243); (i_23259 = (i_23259 + 1.0))) {
{
Value X_23260 = element(XS_23242, i_23259);
(void)({ const Value t39100 = c2_22125->v; const Value t39101 = element(t39100, (truthy(i_23259) ? TX(257) : TX(258))); ({ const Value t39102[] = {f2588(X_23260, z1_23247, carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(add(f2382(X_23260, X0_22261, dX_22260, M7_22263, P15_22264), Value(0.12)), z1_23247, yh_22158, H0_22155, f3_22146, dz_22138))}; call(t39101, t39100, t39102, uint32_t(2)); }); });
}
} }
(void)({ Value t39106 = c2_22125->v; ({ const Value t39105 = ({ const Value t39103[] = {({ const Value t39104[] = {line10_22222->v, get(L5_22183->v, NM(104), SITE(24843)), Value(0.3)}; call(G.mixc3_2567, undefined, t39104, uint32_t(3)); }), Value(0.8)}; call(G.css2_2566, undefined, t39103, uint32_t(2)); }); set(t39106, NM(289), t39105, SITE(24844)); t39105; }); });
(void)({ const double t39107 = 1.2; set(c2_22125->v, NM(290), Value(t39107), SITE(24845)); t39107; });
(void)({ const Value t39108 = c2_22125->v; invoke(t39108, NM(291), SITE(24846), nullptr, uint32_t(0)); });
return undefined;
}
// footLow 84414
Value f2430(Value what_23598, Value X_23599, Value z_23600, Value st6_22128, Box* land2_22143) { Globals& G = *now_; 
Value w2_23601 = (truthy(get(st6_22128, NM(224), SITE(25349))) ? Value(0.0) : element(G.SPAN2_2674, what_23598));
if (!truthy(w2_23601)) {
return ({ const Value t39914 = land2_22143->v; ({ const Value t39915[] = {X_23599, z_23600}; invoke(t39914, NM(81), SITE(25350), t39915, uint32_t(2)); }); });
}
double low9_23602 = 1000000000.0;
{ double e_23603 = (-4.0);
for (; (e_23603 <= 4.0); (e_23603 = (e_23603 + 1.0))) {
(void)(low9_23602 = ({ double t39919 = low9_23602; Jmin(t39919, num(({ const Value t39917 = land2_22143->v; ({ const Value t39918[] = {add(X_23599, Value(((e_23603 * num(w2_23601)) / 4.0))), z_23600}; invoke(t39917, NM(81), SITE(25351), t39918, uint32_t(2)); }); }))); }));
} }
return Value(low9_23602);
}
// littles13 84925
Value f2448(Box* s2_22148, Value world_22127, Box* RG_22139, Box* land2_22143, Box* motor_22257, Box* PX_22161, Value box11_22126, Box* f3_22146, Box* dz_22138, Box* right2_22160, Box* clearOf_22284, Box* L5_22183, Box* white2_22177, Box* here3_22153, Box* bare6_22174, Box* autumn2_22173, Box* sunEl_22165, Box* doy_22172, Value rested_22344, Box* carX_22156, Box* near14_22277, Value cuts2_22285, Value rill_22207, Box* seaNow_22251) { Globals& G = *now_; 
double G23_23781 = 210.0; Value out11_23782 = Value(array());
{ Box* i_23783 = box(Value(std::floor(((num(s2_22148->v) - 640.0) / G23_23781))));
for (bool t40655 = false;; t40655 = true) { if (t40655) { i_23783 = box(i_23783->v); (i_23783->v = Value((num(i_23783->v) + 1.0)));
 } if (!({ Value t40656 = i_23783->v; less(t40656, Value(std::floor((num(add(s2_22148->v, Value(960.0))) / G23_23781))), 2); })) break;
{
if ((({ Value t40659 = ({ const Value t40657[] = {get(world_22127, NM(492), SITE(25766)), Value(960.0), i_23783->v}; call(G.hash_268, undefined, t40657, uint32_t(3)); }); less(t40659, ({ const Value t40658 = get(get(world_22127, NM(104), SITE(25767)), NM(1136), SITE(25768)); truthy(t40658) ? t40658 : Value(0.74); }), 1); }) && ({ double t40661 = Jmod(num(i_23783->v), 37.0); !(t40661 == double(i32((num(({ const Value t40660[] = {get(world_22127, NM(492), SITE(25769)), Value(965.0), Value(std::floor((num(i_23783->v) / 37.0)))}; call(G.hash_268, undefined, t40660, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_23784 = (num(({ Value t40663 = add(i_23783->v, Value(0.15)); add(t40663, Value((0.7 * num(({ const Value t40662[] = {get(world_22127, NM(492), SITE(25770)), Value(961.0), i_23783->v}; call(G.hash_268, undefined, t40662, uint32_t(3)); }))))); })) * G23_23781); Value RR_23785 = element(RG_22139->v, get(({ const Value t40664 = world_22127; ({ const Value t40665[] = {Value(X_23784), Value(12.0)}; invoke(t40664, NM(81), SITE(25771), t40665, uint32_t(2)); }); }), NM(650), SITE(25772))); Value l_23786 = get(RR_23785, NM(461), SITE(25773)); Value rare4_23787 = ({ const Value t40668 = get(RR_23785, NM(1559), SITE(25774)); !truthy(t40668) ? t40668 : Value(({ double t40667 = Jmod(num(i_23783->v), 37.0); (t40667 == double(i32((num(({ const Value t40666[] = {get(world_22127, NM(492), SITE(25775)), Value(965.0), Value(std::floor((num(i_23783->v) / 37.0)))}; call(G.hash_268, undefined, t40666, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_23788 = (truthy(rare4_23787) ? get(RR_23785, NM(1559), SITE(25776)) : l_23786);
if (!truthy(lengthOf(li_23788, SITE(25777)))) {
continue;
}
double a2_23789 = ({ Value t40672 = ({ const Value t40669[] = {get(world_22127, NM(492), SITE(25778)), (truthy(rare4_23787) ? Value(std::floor((num(i_23783->v) / 37.0))) : i_23783->v), Value((truthy(rare4_23787) ? 3.0 : 2.0))}; call(G.spread_2689, undefined, t40669, uint32_t(3)); }); (num(t40672) * num(({ const Value t40670 = li_23788; ({ const Value t40671[] = {Value(function(w2449, "", 2, {}, 2)), Value(0.0)}; invoke(t40670, NM(132), SITE(25779), t40671, uint32_t(2)); }); }))); }); Value p_23790 = element(li_23788, 0.0);
for (Walk t40673(li_23788); t40673.next();) { Value r4_23796 = t40673.now();
if (((a2_23789 = ({ double t40674 = a2_23789; (t40674 - num(element(r4_23796, 1.0))); })) <= 0.0)) {
{
(void)(p_23790 = r4_23796);
break;
}
}
}
if (truthy((truthy(({ const Value t40678 = get(land2_22143->v, NM(271), SITE(25783)); ({ const Value t40679[] = {element(p_23790, 0.0)}; invoke(t40678, NM(1510), SITE(25784), t40679, uint32_t(1)); }); })) ? Value(!truthy(element(p_23790, 2.0))) : ({ const bool t40677 = !truthy(element(p_23790, 2.0)); !t40677 ? Value(t40677) : ({ const Value t40675 = get(get(land2_22143->v, NM(271), SITE(25780)), NM(1560), SITE(25781)); ({ const Value t40676[] = {element(p_23790, 0.0)}; invoke(t40675, NM(84), SITE(25782), t40676, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t40681 = ({ const Value t40680 = get(RR_23785, NM(487), SITE(25785)); !truthy(t40680) ? t40680 : Value(!truthy(element(p_23790, 2.0))); }); !truthy(t40681) ? t40681 : Value(!truthy(get(get(world_22127, NM(104), SITE(25786)), NM(483), SITE(25787)))); }))) {
{
Value T7_23797 = ({ Value t40683; t40683 = ({ const Value t40686 = get(({ const Value t40684 = world_22127; ({ const Value t40685[] = {Value(X_23784)}; invoke(t40684, NM(480), SITE(25788), t40685, uint32_t(1)); }); }), NM(663), SITE(25789)); if (t40686.none()) goto L40682; ({ const Value t40687[] = {Value(function(w2450, "", 1, {}, 2))}; invoke(t40686, NM(208), SITE(25790), t40687, uint32_t(1)); }); }); L40682: t40683; });
if (truthy(({ const Value t40688 = T7_23797; !truthy(t40688) ? t40688 : Value(!truthy(get(T7_23797, NM(484), SITE(25791)))); }))) {
{
const Value t40689 = listOf(f382(world_22127, T7_23797)); Value e0_23799 = element(t40689, 0.0); Value e1_23800 = element(t40689, 1.0);
if ((less(Value(X_23784), add(e0_23799, Value(4.0)), 0) || (X_23784 > (num(e1_23800) - 4.0)))) {
continue;
}
}
}
}
}
Value z_23791 = (truthy(element(p_23790, 2.0)) ? ({ const Value t40690[] = {element(p_23790, 2.0), element(p_23790, 3.0), ({ const Value t40691[] = {get(world_22127, NM(492), SITE(25792)), Value(963.0), i_23783->v}; call(G.hash_268, undefined, t40691, uint32_t(3)); })}; call(G.mix3_265, undefined, t40690, uint32_t(3)); }) : ({ Value t40694 = f2632(Value(X_23784), world_22127); add(t40694, Value((truthy(({ const Value t40692 = get(land2_22143->v, NM(271), SITE(25793)); ({ const Value t40693[] = {Value(X_23784), Value((-1.0))}; invoke(t40692, NM(763), SITE(25794), t40693, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t40697 = ({ const Value t40696 = ({ const Value t40695 = motor_22257->v; !truthy(t40695) ? t40695 : Value(less(z_23791, Value(45.0), 1)); }); !truthy(t40696) ? t40696 : Value(less(z_23791, Value(56.0), 0)); }); !truthy(t40697) ? t40697 : element(p_23790, 2.0); }))) {
continue;
}
double wander2_23792 = ((equal(element(p_23790, 0.0), TX(1421)) || equal(element(p_23790, 0.0), TX(1821))) ? 700.0 : (equal(element(p_23790, 0.0), TX(2001)) ? 230.0 : (equal(element(p_23790, 0.0), TX(2000)) ? 340.0 : (equal(element(p_23790, 0.0), TX(1999)) ? 200.0 : 120.0))));
Value x_23793 = f2588(Value(X_23784), z_23791, carX_22156, s2_22148, f3_22146, dz_22138);
if (truthy(({ const bool t40706 = (((less(x_23793, Value(({ double t40699 = (num(get(box11_22126, NM(7), SITE(25795))) - 60.0); (t40699 - ({ double t40698 = (wander2_23792 * num(f3_22146->v)); (t40698 / num(add(z_23791, dz_22138->v))); })); })), 0) || less(x_23793, ({ Value t40701 = add(right2_22160->v, Value(60.0)); add(t40701, Value(({ double t40700 = (wander2_23792 * num(f3_22146->v)); (t40700 / num(add(z_23791, dz_22138->v))); }))); }), 1)) || !f2646(Value(X_23784), Value((less(z_23791, Value(45.0), 1) ? 60.0 : 16.0)), near14_22277)) || ((!truthy(element(p_23790, 2.0)) || less(z_23791, Value(80.0), 0)) && f2647(X_23784, cuts2_22285))); t40706 ? Value(t40706) : ({ const bool t40705 = (!truthy(element(p_23790, 2.0)) && less(f2632(Value(X_23784), world_22127), Value(41.0), 1)); !t40705 ? Value(t40705) : ({ const Value t40704 = ({ const Value t40702 = G.ONFOOT_2688; ({ const Value t40703[] = {element(p_23790, 0.0)}; invoke(t40702, NM(84), SITE(25796), t40703, uint32_t(1)); }); }); truthy(t40704) ? t40704 : element(p_23790, 4.0); }); }); }))) {
continue;
}
if (!({ Value t40707 = z_23791; Value t40708 = element(p_23790, 0.0); f2446(X_23784, t40707, t40708, !!truthy(element(p_23790, 2.0)), RR_23785, world_22127, land2_22143, rill_22207, seaNow_22251); })) {
{
Value z2_23801 = Value(0.0);
if (truthy(({ const Value t40713 = element(p_23790, 2.0); !truthy(t40713) ? t40713 : Value(!truthy(({ Value t40710; t40710 = ({ const Value t40711 = get(get(world_22127, NM(104), SITE(25797)), NM(1556), SITE(25798)); if (t40711.none()) goto L40709; ({ const Value t40712[] = {element(p_23790, 0.0)}; invoke(t40711, NM(84), SITE(25799), t40712, uint32_t(1)); }); }); L40709: t40710; }))); }))) {
{
for (Walk t40714(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t40714.next();) { Value u_23802 = t40714.now();
if (({ Value t40718 = ({ Value t40717 = element(p_23790, 2.0); add(t40717, Value((({ double t40716 = ({ Value t40715 = element(p_23790, 3.0); Jmax(num(t40715), num(add(element(p_23790, 2.0), Value(8.0)))); }); (t40716 - num(element(p_23790, 2.0))); }) * num(u_23802)))); }); f2446(X_23784, t40718, element(p_23790, 0.0), true, RR_23785, world_22127, land2_22143, rill_22207, seaNow_22251); })) {
{
(void)(z2_23801 = ({ Value t40721 = element(p_23790, 2.0); add(t40721, Value((({ double t40720 = ({ Value t40719 = element(p_23790, 3.0); Jmax(num(t40719), num(add(element(p_23790, 2.0), Value(8.0)))); }); (t40720 - num(element(p_23790, 2.0))); }) * num(u_23802)))); }));
break;
}
}
}
}
}
if (!truthy(z2_23801)) {
continue;
}
(void)(z_23791 = z2_23801);
}
}
if (truthy(({ const Value t40733 = ({ const Value t40726 = ({ const Value t40722 = get(land2_22143->v, NM(271), SITE(25800)); ({ const Value t40723[] = {element(p_23790, 0.0)}; invoke(t40722, NM(1510), SITE(25801), t40723, uint32_t(1)); }); }); !truthy(t40726) ? t40726 : Value(!truthy(({ const Value t40724 = get(land2_22143->v, NM(271), SITE(25802)); ({ const Value t40725[] = {Value(X_23784), z_23791, Value((-1.0))}; invoke(t40724, NM(1561), SITE(25803), t40725, uint32_t(3)); }); }))); }); truthy(t40733) ? t40733 : ({ const Value t40732 = ({ const Value t40729 = ({ const Value t40727 = G.ASTRIDE_1997; ({ const Value t40728[] = {element(p_23790, 0.0)}; invoke(t40727, NM(84), SITE(25804), t40728, uint32_t(1)); }); }); !truthy(t40729) ? t40729 : Value(!truthy(element(p_23790, 2.0))); }); !truthy(t40732) ? t40732 : Value(!truthy(({ const Value t40730 = get(land2_22143->v, NM(271), SITE(25805)); ({ const Value t40731[] = {Value(X_23784), Value((-1.0))}; invoke(t40730, NM(137), SITE(25806), t40731, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t40737 = element(p_23790, 5.0); !truthy(t40737) ? t40737 : Value(!truthy(({ const Value t40734 = p_23790; const Value t40735 = element(t40734, Value(5.0)); ({ const Value t40736[] = {made(SHAPE(473), {get(L5_22183->v, NM(65), SITE(25807)), white2_22177->v, here3_22153->v, Value((1.0 - num(bare6_22174->v))), autumn2_22173->v, sunEl_22165->v, doy_22172->v})}; call(t40735, t40734, t40736, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t40738 = out11_23782; ({ const Value t40739[] = {made(SHAPE(474), {Value(X_23784), z_23791, element(p_23790, 0.0), (less(i_23783->v, Value(0.0), 0) ? Value((1000000.0 - num(i_23783->v))) : i_23783->v), Value(function(w2451, "r", 1, {world_22127, Value(reinterpret_cast<uint64_t>(i_23783), 0)}, 2))})}; invoke(t40738, NM(2), SITE(25808), t40739, uint32_t(1)); }); });
}
} }
for (Walk t40740(({ double t40741 = (num(s2_22148->v) - 330.0); f2447(Value(t40741), add(s2_22148->v, Value(720.0)), Value((-1.0)), world_22127, land2_22143, L5_22183, white2_22177, here3_22153, bare6_22174, autumn2_22173, sunEl_22165, doy_22172); })); t40740.next();) { Value q2_23804 = t40740.now();
{
Value x_23805 = ({ Value t40742 = get(q2_23804, NM(103), SITE(25809)); f2588(t40742, get(q2_23804, NM(493), SITE(25810)), carX_22156, s2_22148, f3_22146, dz_22138); }); double m3_23806 = ({ double t40743 = (40.0 * num(f3_22146->v)); (t40743 / num(add(get(q2_23804, NM(493), SITE(25811)), dz_22138->v))); });
if ((less(x_23805, Value((num(get(box11_22126, NM(7), SITE(25812))) - m3_23806)), 1) && less(x_23805, add(right2_22160->v, Value(m3_23806)), 0))) {
(void)({ const Value t40744 = out11_23782; ({ const Value t40745[] = {q2_23804}; invoke(t40744, NM(2), SITE(25813), t40745, uint32_t(1)); }); });
}
}
}
return out11_23782;
}
// cutOf 85727
Value f2511(Value t_24168, Box* X0_22261, Box* X1_22262, Box* PX_22161, Box* PY_22162, Value world_22127, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
double TZ2_24169 = 29.0; Value a2_24170 = get(t_24168, NM(103), SITE(26377)); Value b_24171 = get(t_24168, NM(101), SITE(26378)); double xa_24172 = Jmax(num(X0_22261->v), (num(a2_24170) - 8.0)); double xb_24173 = Jmin(num(X1_22262->v), num(add(b_24171, Value(8.0))));
if ((xb_24173 <= xa_24172)) {
return null;
}
double n3_24174 = Jmax(2.0, std::ceil(((xb_24173 - xa_24172) / 2.5))); Value top3_24175 = Value(array());
{ double i_24176 = 0.0;
for (; (i_24176 <= n3_24174); (i_24176 = (i_24176 + 1.0))) {
{
double X_24177 = (xa_24172 + (((xb_24173 - xa_24172) * i_24176) / n3_24174)); double q2_24178 = (less(Value(X_24177), a2_24170, 0) ? ((X_24177 - num(a2_24170)) + 8.0) : (less(Value(X_24177), b_24171, 1) ? (num(add(b_24171, Value(8.0))) - X_24177) : 0.0));
(void)({ const Value t41702 = top3_24175; ({ const Value t41703[] = {listed({f2588(Value(X_24177), Value(TZ2_24169), carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(({ Value t41709 = ({ const Value t41704 = world_22127; ({ const Value t41705[] = {Value(X_24177)}; invoke(t41704, NM(42), SITE(26379), t41705, uint32_t(1)); }); }); add(t41709, Value(((less(Value(X_24177), a2_24170, 0) || less(Value(X_24177), b_24171, 1)) ? (q2_24178 * 0.95) : ({ double t41708 = (8.0 + (({ double t41706 = (X_24177 - num(a2_24170)); Jmin(t41706, (num(b_24171) - X_24177)); }) * 1.15)); (t41708 + (2.2 * num(({ const Value t41707[] = {get(world_22127, NM(492), SITE(26380)), Value(670.0), Value((X_24177 / 9.0))}; call(G.noise_269, undefined, t41707, uint32_t(3)); })))); })))); }), Value(TZ2_24169), yh_22158, H0_22155, f3_22146, dz_22138))})}; invoke(t41702, NM(2), SITE(26381), t41703, uint32_t(1)); }); });
}
} }
return top3_24175;
}
// coastOf 82234
Value f2628(double X_24852, Box* s2_22148, Box* coasts_22240) { 
if (less(Value(X_24852), s2_22148->v, 1)) {
{
{ Value i_24853 = lengthOf(get(coasts_22240->v, NM(117), SITE(27328)), SITE(27329));
for (; truthy(({ const double t43308 = num(i_24853); i_24853 = Value((t43308 - 1.0)); t43308; })); ) {
if (less(({ Value t43309 = get(coasts_22240->v, NM(117), SITE(27330)); element(t43309, i_24853); }), Value(X_24852), 0)) {
return (less(({ Value t43311 = get(coasts_22240->v, NM(117), SITE(27332)); element(t43311, i_24853); }), s2_22148->v, 1) ? ({ Value t43310 = get(coasts_22240->v, NM(117), SITE(27331)); element(t43310, i_24853); }) : null);
}
} }
}
} else {
for (Walk t43312(get(coasts_22240->v, NM(117), SITE(27333))); t43312.next();) { Value q2_24854 = t43312.now();
if (less(q2_24854, Value(X_24852), 1)) {
return (less(q2_24854, s2_22148->v, 0) ? q2_24854 : null);
}
}
}
return null;
}
// draw 82755
Value w2655(const Call& c) { (void)c;   const Value b_24964 = c.fn->held_()[0]; const Value st6_22128 = c.fn->held_()[1]; Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22126 = c.fn->held_()[10]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22127 = c.fn->held_()[12]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f526(f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), b_24964);
}
// function 91521
Value w2837(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25980 = c.fn->held_()[0]; const Value P15_25981 = c.fn->held_()[1]; const double a2_26032 = num(c.fn->held_()[2]); const double H7_26028 = num(c.fn->held_()[3]); const double i_25984 = num(c.fn->held_()[4]); const Value on14_26033 = c.fn->held_()[5];  Value q2_26035 = c[0]; Value e_26036 = c[1]; 
return ({ const Value t45520[] = {K2_25980, P15_25981, q2_26035, Value((a2_26032 + 0.57)), Value(((H7_26028 - 0.75) - (num(e_26036) * 0.9))), Value(0.86), ({ Value t45521 = G.NEON2_2834; element(t45521, element(G.COLS2_2869, (truthy(double(i32(i_25984) & i32(3.0))) ? double(i32((Jmod(i_25984, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on14_26033}; call(G.neonText_2840, undefined, t45520, uint32_t(8)); });
}
// dim15 92064
Value f2873(Value q2_26353, Value css12_26341, Value mixc18_26342, Value K2_26335, Value o_26339, Value L5_26343) { 
return ({ const Value t46016[] = {({ const Value t46017[] = {({ const Value t46018 = K2_26335; ({ const Value t46019[] = {get(o_26339, NM(493), SITE(29147)), ({ const Value t46020 = L5_26343; ({ const Value t46021[] = {q2_26353}; invoke(t46020, NM(193), SITE(29148), t46021, uint32_t(1)); }); })}; invoke(t46018, NM(372), SITE(29149), t46019, uint32_t(2)); }); }), get(L5_26343, NM(104), SITE(29150)), Value((0.5 * (1.0 - num(get(L5_26343, NM(576), SITE(29151))))))}; call(mixc18_26342, undefined, t46017, uint32_t(3)); })}; call(css12_26341, undefined, t46016, uint32_t(1)); });
}
// has 92468
Value w2912(const Call& c) { (void)c;     Value R6_26557 = c[0]; 
return get(R6_26557, NM(821), SITE(29431));
}
// fronts6 99609
Value f3026(Value K2_27321) { Globals& G = *now_; 
const Value t48236 = K2_27321; needObject(t48236); Value world_27322 = get(t48236, NM(500), SITE(30428)); Value right2_27323 = get(t48236, NM(595), SITE(30429)); Value box11_27324 = get(t48236, NM(476), SITE(30430)); Value PX_27325 = get(t48236, NM(592), SITE(30431)); Value PY_27326 = get(t48236, NM(593), SITE(30432)); Value f3_27327 = get(t48236, NM(116), SITE(30433)); Value dz_27328 = get(t48236, NM(587), SITE(30434)); Value s2_27329 = get(t48236, NM(103), SITE(30435)); Value around2_27330 = get(t48236, NM(450), SITE(30436)); Value clearOf_27331 = get(t48236, NM(598), SITE(30437)); double z_27332 = 60.0; double m3_27333 = (num(f3_27327) / num(add(Value(z_27332), dz_27328))); double G23_27334 = 13.0; double a2_27335 = std::floor(((num(s2_27329) - ((({ Value t48238 = ({ const Value t48237[] = {s2_27329, Value(z_27332)}; call(PX_27325, undefined, t48237, uint32_t(2)); }); (num(t48238) - num(get(box11_27324, NM(7), SITE(30438)))); }) + 70.0) / m3_27333)) / G23_27334)); double b_27336 = std::ceil((num(add(s2_27329, Value((((num(right2_27323) - num(({ const Value t48239[] = {s2_27329, Value(z_27332)}; call(PX_27325, undefined, t48239, uint32_t(2)); }))) + 20.0) / m3_27333)))) / G23_27334)); Value mat5_27337 = ({ const Value t48240[] = {K2_27321}; call(G.near5_2835, undefined, t48240, uint32_t(1)); }); Value ink2_27338 = ({ const Value t48241 = K2_27321; ({ const Value t48242[] = {get(K2_27321, NM(49), SITE(30439)), Value(0.75)}; invoke(t48241, NM(555), SITE(30440), t48242, uint32_t(2)); }); });
(void)({ const double t48243 = 1.0; set(get(K2_27321, NM(186), SITE(30441)), NM(290), Value(t48243), SITE(30442)); t48243; });
(void)({ const Value t48244 = ink2_27338; set(get(K2_27321, NM(186), SITE(30443)), NM(289), t48244, SITE(30444)); t48244; });
{ Box* i_27339 = box(Value(a2_27335));
for (bool t48245 = false;; t48245 = true) { if (t48245) { i_27339 = box(i_27339->v); (i_27339->v = Value((num(i_27339->v) + 1.0)));
 } if (!less(i_27339->v, Value(b_27336), 2)) break;
{
double X_27340 = (num(i_27339->v) * G23_27334); Value r4_27341 = Value(function(w3027, "r4", 1, {world_27322, Value(reinterpret_cast<uint64_t>(i_27339), 0)}, 2)); Value t_27342 = ({ const Value t48246[] = {K2_27321, Value(X_27340)}; call(G.homeAt_1029, undefined, t48246, uint32_t(2)); });
if (truthy(({ const bool t48250 = (!truthy(t_27342) || !truthy(({ const Value t48247[] = {Value((X_27340 + 6.0)), Value(22.0)}; call(clearOf_27331, undefined, t48247, uint32_t(2)); }))); t48250 ? Value(t48250) : ({ const Value t48248 = around2_27330; ({ const Value t48249[] = {Value(function(w3028, "", 1, {Value(X_27340)}, 2))}; invoke(t48248, NM(73), SITE(30445), t48249, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27343 = ({ const Value t48251[] = {K2_27321, ({ const Value t48252[] = {Value(X_27340), Value(z_27332)}; call(PX_27325, undefined, t48252, uint32_t(2)); }), add(({ const Value t48253[] = {({ const Value t48254 = world_27322; ({ const Value t48255[] = {Value((X_27340 + 5.0))}; invoke(t48254, NM(42), SITE(30446), t48255, uint32_t(1)); }); }), Value(z_27332)}; call(PY_27326, undefined, t48253, uint32_t(2)); }), Value(2.0)), Value(m3_27333), ink2_27338}; call(G.pen4_2837, undefined, t48251, uint32_t(5)); });
if (truthy(({ const double t48256 = double(i32(num(i_27339->v)) & i32(1.0)); !truthy(t48256) ? Value(t48256) : Value(less(f3027(Value(0.0), world_27322, i_27339), Value(0.68), 1)); }))) {
{
(void)({ Value t48259 = (less(f3027(Value(20.0), world_27322, i_27339), Value(0.5), 0) ? TX(2175) : TX(2176)); double t48260 = (7.0 + (2.0 * num(f3027(Value(21.0), world_27322, i_27339)))); Value t48261 = i_27339->v; Value t48262 = ({ 0.0; undefined; }); f2999(K2_27321, t48259, Value((X_27340 + 6.0)), Value(z_27332), Value(t48260), t48261, mat5_27337, t48262, ({ const Value t48257 = P15_27343; ({ const Value t48258[] = {Value(0.0)}; invoke(t48257, NM(560), SITE(30447), t48258, uint32_t(1)); }); })); });
(void)({ const Value t48263[] = {K2_27321, ({ const Value t48264[] = {K2_27321, i_27339->v, Value((-2.0))}; call(G.day10_3092, undefined, t48264, uint32_t(3)); }), Value(function(w3029, "", 0, {K2_27321, P15_27343, Value(X_27340), Value(z_27332), Value(reinterpret_cast<uint64_t>(i_27339), 0)}, 2))}; call(G.show_3094, undefined, t48263, uint32_t(3)); });
continue;
}
}
(void)f3017(K2_27321, P15_27343, r4_27341, mat5_27337, i_27339->v, Value(X_27340));
}
} }
return undefined;
}
Value w3026(const Call& c) { (void)c;  return Value(f3026(c[0])); }
// function 100665
Value w3085(const Call& c) { (void)c;   const Value w_27760 = c.fn->held_()[0]; const double H7_27797 = num(c.fn->held_()[1]);  Value __27800 = c[0]; Value e_27801 = c[1]; 
return listed({listed({Value((num(w_27760) * (0.04 + (0.083 * num(e_27801))))), Value((H7_27797 + 0.3))}), listed({Value((num(w_27760) * (0.045 + (0.083 * num(e_27801))))), Value((H7_27797 + 2.4))})});
}
// path4 101718
Value f3151(double up6_28325, Value c2_28317, Value N8_28308, Value i0_28307, Value dx_28310, Value x02_28309, Value SP_28311, Value Y_28312, double m3_28320, Value K2_28304) { 
bool p_28326 = false;
(void)({ const Value t50254 = c2_28317; invoke(t50254, NM(119), SITE(31684), nullptr, uint32_t(0)); });
{ double i_28327 = 0.0;
for (; less(Value(i_28327), N8_28308, 0); (i_28327 = (i_28327 + 1.0))) {
{
if (!f3149((num(add(i0_28307, Value(i_28327))) * num(dx_28310)), K2_28304)) {
{
(void)(p_28326 = false);
continue;
}
}
(void)({ const Value t50256 = c2_28317; const Value t50257 = element(t50256, (p_28326 ? TX(257) : TX(258))); ({ const Value t50258[] = {add(x02_28309, Value((i_28327 * num(SP_28311)))), Value((num(element(Y_28312, i_28327)) - (up6_28325 * m3_28320)))}; call(t50257, t50256, t50258, uint32_t(2)); }); });
(void)(p_28326 = true);
}
} }
return undefined;
}
// f3 103137
Value f3159(Value q2_28414, double d_28415, Value K2_28394) { Globals& G = *now_; if (missing(d_28415)) d_28415 = 0.3; 
return ({ const Value t50578 = K2_28394; ({ const Value t50579[] = {({ const Value t50580 = K2_28394; ({ const Value t50581[] = {({ const Value t50582 = get(K2_28394, NM(207), SITE(31860)); ({ const Value t50583[] = {q2_28414}; invoke(t50582, NM(193), SITE(31861), t50583, uint32_t(1)); }); }), G.BLACK12_3178, Value(d_28415)}; invoke(t50580, NM(556), SITE(31862), t50581, uint32_t(3)); }); })}; invoke(t50578, NM(555), SITE(31863), t50579, uint32_t(1)); }); });
}
// street3 105719
Value f3262(Value K2_29399, double G23_29400, Value draw5_29401, double free4_29402, Value rooms2_29403) { Globals& G = *now_; 
const Value t52644 = K2_29399; needObject(t52644); Value world_29404 = get(t52644, NM(500), SITE(32931)); Value right2_29405 = get(t52644, NM(595), SITE(32932)); Value box11_29406 = get(t52644, NM(476), SITE(32933)); Value PX_29407 = get(t52644, NM(592), SITE(32934)); Value PY_29408 = get(t52644, NM(593), SITE(32935)); Value f3_29409 = get(t52644, NM(116), SITE(32936)); Value dz_29410 = get(t52644, NM(587), SITE(32937)); Value s2_29411 = get(t52644, NM(103), SITE(32938)); Value around2_29412 = get(t52644, NM(450), SITE(32939)); Value clearOf_29413 = get(t52644, NM(598), SITE(32940)); Value c2_29414 = get(t52644, NM(186), SITE(32941)); double z_29415 = 60.0; double m3_29416 = (num(f3_29409) / num(add(Value(z_29415), dz_29410))); double a2_29417 = (std::floor(((num(s2_29411) - ((({ Value t52646 = ({ const Value t52645[] = {s2_29411, Value(z_29415)}; call(PX_29407, undefined, t52645, uint32_t(2)); }); (num(t52646) - num(get(box11_29406, NM(7), SITE(32942)))); }) + 60.0) / m3_29416)) / G23_29400)) - 1.0); double b_29418 = std::ceil((num(add(s2_29411, Value((((num(right2_29405) - num(({ const Value t52647[] = {s2_29411, Value(z_29415)}; call(PX_29407, undefined, t52647, uint32_t(2)); }))) + 40.0) / m3_29416)))) / G23_29400)); Value mat5_29419 = ({ const Value t52648[] = {K2_29399}; call(G.near6_3183, undefined, t52648, uint32_t(1)); }); Value ink2_29420 = ({ const Value t52649 = K2_29399; ({ const Value t52650[] = {get(K2_29399, NM(49), SITE(32943)), Value(0.7)}; invoke(t52649, NM(555), SITE(32944), t52650, uint32_t(2)); }); });
(void)({ const double t52651 = 0.9; set(c2_29414, NM(290), Value(t52651), SITE(32945)); t52651; });
(void)({ const Value t52652 = ink2_29420; set(c2_29414, NM(289), t52652, SITE(32946)); t52652; });
{ Box* i_29421 = box(Value(a2_29417));
for (bool t52653 = false;; t52653 = true) { if (t52653) { i_29421 = box(i_29421->v); (i_29421->v = Value((num(i_29421->v) + 1.0)));
 } if (!less(i_29421->v, Value(b_29418), 2)) break;
{
double X_29422 = (num(i_29421->v) * G23_29400); Value r4_29423 = Value(function(w3263, "r4", 1, {world_29404, Value(reinterpret_cast<uint64_t>(i_29421), 0)}, 2)); Value t_29424 = ({ const Value t52654[] = {K2_29399, Value(X_29422), Value((X_29422 + G23_29400))}; call(G.homeAt_1029, undefined, t52654, uint32_t(3)); });
if (truthy(({ const bool t52658 = ((!truthy(t_29424) || less(f3263(Value(0.0), world_29404, i_29421), Value(free4_29402), 1)) || !truthy(({ const Value t52655[] = {Value((X_29422 + (G23_29400 / 2.0))), Value(((G23_29400 / 2.0) + 18.0))}; call(clearOf_29413, undefined, t52655, uint32_t(2)); }))); t52658 ? Value(t52658) : ({ const Value t52656 = around2_29412; ({ const Value t52657[] = {Value(function(w3264, "", 1, {Value(X_29422), Value(G23_29400), rooms2_29403}, 2))}; invoke(t52656, NM(73), SITE(32947), t52657, uint32_t(1)); }); }); }))) {
continue;
}
Value x_29425 = ({ const Value t52659[] = {Value(X_29422), Value(z_29415)}; call(PX_29407, undefined, t52659, uint32_t(2)); }); Value y_29426 = add(({ const Value t52660[] = {({ const Value t52661 = world_29404; ({ const Value t52662[] = {Value((X_29422 + (G23_29400 / 2.0)))}; invoke(t52661, NM(42), SITE(32948), t52662, uint32_t(1)); }); }), Value(z_29415)}; call(PY_29408, undefined, t52660, uint32_t(2)); }), Value(2.0));
(void)({ const Value t52663[] = {K2_29399, ({ Value t52664 = get(draw5_29401, NM(91), SITE(32949)); add(t52664, i_29421->v); }), x_29425, y_29426, Value(m3_29416), listed({Value((-6.0)), Value(130.0), Value((G23_29400 + 8.0)), Value(2.0)}), Value(function(w3265, "", 2, {ink2_29420, draw5_29401, r4_29423, Value(reinterpret_cast<uint64_t>(i_29421), 0), Value(G23_29400), Value(X_29422)}, 2)), Value(function(w3266, "", 1, {x_29425, y_29426, Value(m3_29416), ink2_29420}, 2))}; call(G.kept8_2622, undefined, t52663, uint32_t(8)); });
}
} }
return undefined;
}
// function 105750
Value w3270(const Call& c) { (void)c;     Value v_29446 = c[0]; 
return Value((num(v_29446) * 0.94));
}
// tram 117636
Value f3514(Value B14_31400, double end2_31401, Value j_31402) { Globals& G = *now_; 
Value q2_31403 = (truthy(j_31402) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t57106 = B14_31400; ({ const Value t57107[] = {(truthy(end2_31401) ? ({ const Value t57108 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t57109[] = {Value(function(w3515, "", 1, {Value(end2_31401)}, 2))}; invoke(t57108, NM(16), SITE(35635), t57109, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t57106, NM(562), SITE(35636), t57107, uint32_t(3)); }); });
(void)({ const Value t57110 = B14_31400; ({ const Value t57111[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_31403, Value(0.0)}; invoke(t57110, NM(476), SITE(35637), t57111, uint32_t(6)); }); });
(void)({ const Value t57112 = B14_31400; ({ const Value t57113[] = {Value((-4.4)), Value(1.35), Value((truthy(end2_31401) ? 7.4 : 8.8)), Value(1.3), ({ const Value t57114 = B14_31400; ({ const Value t57115[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t57114, NM(220), SITE(35638), t57115, uint32_t(3)); }); }), Value(0.6)}; invoke(t57112, NM(476), SITE(35639), t57113, uint32_t(6)); }); });
{ double x_31405 = (-3.2);
for (; (x_31405 < 3.0); (void)(x_31405 = (x_31405 + 2.2))) {
(void)({ const Value t57117 = B14_31400; ({ const Value t57118[] = {listed({listed({Value(x_31405), Value(1.35)}), listed({Value(x_31405), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t57117, NM(49), SITE(35640), t57118, uint32_t(3)); }); });
} }
{ double i_31406 = 0.0;
for (; (i_31406 < 6.0); (i_31406 = (i_31406 + 1.0))) {
if (less(({ const Value t57120[] = {j_31402, Value((end2_31401 + 3.0)), Value(i_31406)}; call(G.hash_268, undefined, t57120, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_31407 = ((-3.8) + (i_31406 * 1.3));
(void)({ const Value t57121 = B14_31400; ({ const Value t57122[] = {Value(x_31407), Value(2.02), Value(0.16), (truthy(get(B14_31400, NM(126), SITE(35641))) ? ({ const Value t57123[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_3716, undefined, t57123, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t57121, NM(349), SITE(35642), t57122, uint32_t(4)); }); });
(void)({ const Value t57124 = B14_31400; ({ const Value t57125[] = {Value((x_31407 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B14_31400, NM(126), SITE(35643))) ? ({ const Value t57126[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_3716, undefined, t57126, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t57124, NM(476), SITE(35644), t57125, uint32_t(6)); }); });
}
}
} }
if (truthy(end2_31401)) {
(void)({ const Value t57127 = B14_31400; ({ const Value t57128[] = {Value(((end2_31401 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B14_31400, NM(126), SITE(35645))) ? ({ const Value t57129[] = {((end2_31401 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_3716, undefined, t57129, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t57127, NM(476), SITE(35646), t57128, uint32_t(6)); }); });
}
return undefined;
}
// y 117824
Value f3537(double X_31543, double h4_31544, Value K2_31529, Value Q6_31530, double z_31532) { 
return ({ const Value t57543 = K2_31529; ({ const Value t57544[] = {add(({ const Value t57545 = Q6_31530; ({ const Value t57546[] = {Value(X_31543)}; invoke(t57545, NM(640), SITE(35843), t57546, uint32_t(1)); }); }), Value(h4_31544)), Value(z_31532)}; invoke(t57543, NM(593), SITE(35844), t57544, uint32_t(2)); }); });
}
// P15 118334
Value f3586(Value q2_31889, Value K2_31869) { 
return ({ const Value t58443 = K2_31869; ({ const Value t58444[] = {({ const Value t58445 = K2_31869; ({ const Value t58446[] = {q2_31889, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t58445, NM(556), SITE(36385), t58446, uint32_t(3)); }); })}; invoke(t58443, NM(555), SITE(36386), t58444, uint32_t(1)); }); });
}
// span 118619
Value w3619(const Call& c) { (void)c;   const Value a2_32085 = c.fn->held_()[0]; const Value b_32086 = c.fn->held_()[1];  Value z_32093 = c[0]; Value pad3_32094 = c[1]; 
return listed({Value((num(a2_32085) - num(pad3_32094))), add(b_32086, pad3_32094)});
}
// function 118671
Value w3629(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58922[] = {Value(0.014)}; call(G.space_3743, undefined, t58922, uint32_t(1)); });
}
// frame2 119518
Value f3667(Value K2_32529, Value q2_32530, Value S44_32531, Value X_32532) { Globals& G = *now_; 
Value k_32533 = ({ const Value t59690 = get(q2_32530, NM(1715), SITE(37209)); ({ const Value t59691[] = {X_32532}; invoke(t59690, NM(229), SITE(37210), t59691, uint32_t(1)); }); }); Value o_32534 = element(get(S44_32531, NM(171), SITE(37211)), k_32533); bool move3_32535 = (std::fabs(num(element(get(S44_32531, NM(296), SITE(37212)), k_32533))) > 0.01); const Value t59692 = K2_32529; needObject(t59692); Value c2_32536 = get(t59692, NM(186), SITE(37213)); Value f3_32537 = get(t59692, NM(116), SITE(37214)); Value dz_32538 = get(t59692, NM(587), SITE(37215)); Value time_32539 = get(t59692, NM(502), SITE(37216)); double m3_32540 = (num(f3_32537) / num(add(G.Z0_3759, dz_32538))); double m1_32541 = (num(f3_32537) / num(add(G.Z1_3760, dz_32538))); const Value t59694 = ({ const Value t59693[] = {K2_32529, X_32532}; call(G.quadOf_3787, undefined, t59693, uint32_t(2)); }); needObject(t59694); Value p_32542 = get(t59694, NM(124), SITE(37217)); Value quad2_32543 = get(t59694, NM(1069), SITE(37218)); double s2_32544 = (less(get(K2_32529, NM(103), SITE(37219)), X_32532, 1) ? 1.0 : (-1.0)); double r4_32545 = Jmax(0.0, (num(k_32533) - 1.0)); double light5_32546 = 0.8; Value steel_32547 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_32548 = ({ double t59696 = ({ double t59695 = G.GATE_3593; (t59695 - G.HALF4_3762); }); (t59696 + (G.HALF4_3762 * num(o_32534))); });
{
Value P16_32554 = ({ Arr* t59697 = array(4); t59697->push(K2_32529); spread(t59697, ({ const Value t59698[] = {Value((num(G.Z1_3760) - 0.1)), Value(0.0)}; call(p_32542, undefined, t59698, uint32_t(2)); })); t59697->push(Value(m1_32541)); t59697->push(({ const Value t59699 = K2_32529; ({ const Value t59700[] = {G.BLACK18_3764, Value(0.6)}; invoke(t59699, NM(555), SITE(37220), t59700, uint32_t(2)); }); })); const Value t59697r = call(G.pen5_3186, undefined, t59697->a, uint32_t(t59697->n)); keep(t59697); t59697r; });
(void)({ const double t59701 = 0.8; set(c2_32536, NM(290), Value(t59701), SITE(37221)); t59701; });
(void)({ const Value t59702 = P16_32554; ({ const Value t59703[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H4_3761), ({ const Value t59704[] = {K2_32529, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light5_32546)}; call(G.lit5_3769, undefined, t59704, uint32_t(3)); }), Value(true)}; invoke(t59702, NM(476), SITE(37222), t59703, uint32_t(6)); }); });
(void)({ const Value t59705 = P16_32554; ({ const Value t59706[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H4_3761), ({ const Value t59707[] = {K2_32529, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light5_32546)}; call(G.lit5_3769, undefined, t59707, uint32_t(3)); }), Value(true)}; invoke(t59705, NM(476), SITE(37223), t59706, uint32_t(6)); }); });
for (Walk t59708(listed({Value((-0.42)), Value(0.3)})); t59708.next();) { Value e_32558 = t59708.now();
(void)({ const Value t59709 = P16_32554; ({ const Value t59710[] = {e_32558, Value(0.0), Value(0.12), Value(G.H4_3761), ({ const Value t59711[] = {K2_32529, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light5_32546)}; call(G.lit5_3769, undefined, t59711, uint32_t(3)); }), Value(false)}; invoke(t59709, NM(476), SITE(37224), t59710, uint32_t(6)); }); });
}
double w2_32555 = (1.0 + (3.2 * (1.0 - num(o_32534))));
(void)({ const Value t59712 = P16_32554; ({ const Value t59713[] = {listed({listed({listed({Value((-0.85)), Value(G.H4_3761)}), listed({Value((-0.85)), Value((w2_32555 + 1.0))})})}), ({ const Value t59714[] = {K2_32529, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light5_32546)}; call(G.lit5_3769, undefined, t59714, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_32541)))}; invoke(t59712, NM(210), SITE(37225), t59713, uint32_t(3)); }); });
(void)({ const Value t59715 = P16_32554; ({ const Value t59716[] = {Value((-1.1)), Value((w2_32555 - 0.4)), Value(0.5), Value(1.4), ({ const Value t59717[] = {K2_32529, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light5_32546)}; call(G.lit5_3769, undefined, t59717, uint32_t(3)); }), Value(true)}; invoke(t59715, NM(476), SITE(37226), t59716, uint32_t(6)); }); });
Value col_32556 = (less(o_32534, Value(0.97), 1) ? G.GREEN6_3766 : ((move3_32535 || less(o_32534, Value(0.0), 1)) ? G.AMBER_3640 : G.RED16_3765)); Value on14_32557 = ({ const bool t59718 = less(o_32534, Value(0.97), 1); t59718 ? Value(t59718) : (move3_32535 ? Value((Jmod((num(time_32539) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t59719 = P16_32554; ({ const Value t59720[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t59721[] = {K2_32529, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit5_3769, undefined, t59721, uint32_t(3)); }), Value(true)}; invoke(t59719, NM(476), SITE(37227), t59720, uint32_t(6)); }); });
for (Walk t59722(listed({listed({Value(0.0), G.GREEN6_3766}), listed({Value(1.0), G.AMBER_3640}), listed({Value(2.0), G.RED16_3765})})); t59722.next();) { const Value t59723 = listOf(t59722.now()); Value e_32559 = element(t59723, 0.0); Value q__32560 = element(t59723, 1.0);
(void)({ const Value t59724 = P16_32554; ({ const Value t59725[] = {Value(0.84), Value((2.5 + (num(e_32559) * 0.7))), Value(0.17), ({ const Value t59726 = K2_32529; ({ const Value t59727[] = {q__32560, Value((truthy(({ const bool t59728 = equal(q__32560, col_32556); !t59728 ? Value(t59728) : on14_32557; })) ? 1.0 : 0.16))}; invoke(t59726, NM(555), SITE(37228), t59727, uint32_t(2)); }); }), Value(false)}; invoke(t59724, NM(349), SITE(37229), t59725, uint32_t(5)); }); });
}
if (truthy(on14_32557)) {
(void)({ const Value t59729[] = {K2_32529, ({ const Value t59730 = P16_32554; ({ const Value t59731[] = {Value(0.84)}; invoke(t59730, NM(477), SITE(37230), t59731, uint32_t(1)); }); }), ({ const Value t59732 = P16_32554; ({ const Value t59733[] = {Value((2.5 + (num(({ const Value t59734 = listed({G.GREEN6_3766, G.AMBER_3640, G.RED16_3765}); ({ const Value t59735[] = {col_32556}; invoke(t59734, NM(229), SITE(37231), t59735, uint32_t(1)); }); })) * 0.7)))}; invoke(t59732, NM(560), SITE(37232), t59733, uint32_t(1)); }); }), Value((2.2 * m1_32541)), col_32556, Value(0.55)}; call(G.glow3_3187, undefined, t59729, uint32_t(6)); });
}
(void)({ const Value t59736 = P16_32554; ({ const Value t59737[] = {Value(toStr(add(k_32533, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t59738[] = {K2_32529, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit5_3769, undefined, t59738, uint32_t(3)); })}; invoke(t59736, NM(39), SITE(37233), t59737, uint32_t(5)); }); });
}
double h1_32549 = (({ double t59739 = G.H4_3761; (t59739 + G.HALF4_3762); }) + 0.9); Value wall6_32550 = ({ const Value t59740[] = {K2_32529, (equal(get(q2_32530, NM(83), SITE(37234)), TX(273)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_32530, NM(83), SITE(37237)), TX(273)) ? ({ const Value t59741[] = {Value(0.9), Value(0.3), get(get(K2_32529, NM(207), SITE(37235)), NM(65), SITE(37236))}; call(G.mix3_265, undefined, t59741, uint32_t(3)); }) : Value(0.5))}; call(G.lit5_3769, undefined, t59740, uint32_t(3)); });
(void)({ const Value t59742[] = {G.Z0_3759, G.Z1_3760, Value(G.H4_3761), Value(h1_32549), wall6_32550, Value((1.5 * s2_32544)), Value((1.5 * s2_32544)), Value(0.4)}; call(quad2_32543, undefined, t59742, uint32_t(8)); });
(void)({ const Value t59743[] = {G.Z0_3759, G.Z1_3760, Value((G.H4_3761 - 0.02)), Value((G.H4_3761 + 0.02)), wall6_32550, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_32543, undefined, t59743, uint32_t(8)); });
Value P15_32551 = ({ Arr* t59744 = array(4); t59744->push(K2_32529); spread(t59744, ({ const Value t59745[] = {G.Z0_3759, Value(0.0)}; call(p_32542, undefined, t59745, uint32_t(2)); })); t59744->push(Value(m3_32540)); t59744->push(({ const Value t59746 = K2_32529; ({ const Value t59747[] = {G.BLACK18_3764, Value(0.6)}; invoke(t59746, NM(555), SITE(37238), t59747, uint32_t(2)); }); })); const Value t59744r = call(G.pen5_3186, undefined, t59744->a, uint32_t(t59744->n)); keep(t59744); t59744r; });
(void)({ const double t59748 = 0.9; set(c2_32536, NM(290), Value(t59748), SITE(37239)); t59748; });
(void)({ const Value t59749 = P15_32551; ({ const Value t59750[] = {Value((-1.5)), Value(G.H4_3761), Value(3.0), Value((h1_32549 - G.H4_3761)), wall6_32550, Value(true)}; invoke(t59749, NM(476), SITE(37240), t59750, uint32_t(6)); }); });
(void)({ const Value t59751 = P15_32551; ({ const Value t59752[] = {Value((-1.15)), Value(G.H4_3761), Value(2.3), Value(((h1_32549 - G.H4_3761) - 0.3)), ({ const Value t59753[] = {K2_32529, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit5_3769, undefined, t59753, uint32_t(3)); }), Value(true)}; invoke(t59751, NM(476), SITE(37241), t59752, uint32_t(6)); }); });
for (Walk t59754(listed({Value(((-G.T2_3788) - 0.16)), Value((G.T2_3788 + 0.04))})); t59754.next();) { Value e_32561 = t59754.now();
(void)({ const Value t59755 = P15_32551; ({ const Value t59756[] = {e_32561, Value(G.H4_3761), Value(0.12), Value((G.HALF4_3762 + 0.3)), ({ const Value t59757[] = {K2_32529, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit5_3769, undefined, t59757, uint32_t(3)); }), Value(false)}; invoke(t59755, NM(476), SITE(37242), t59756, uint32_t(6)); }); });
}
double top3_32552 = (y_32548 + G.HALF4_3762);
if ((top3_32552 > G.H4_3761)) {
(void)f3668(K2_32529, P15_32551, Jmax(G.H4_3761, y_32548), top3_32552, MISSING);
}
double w_32553 = (y_32548 * 1.4);
for (Walk t59758(listed({Value((-0.62)), Value(0.62)})); t59758.next();) { Value e_32562 = t59758.now();
{
(void)({ const Value t59759 = P15_32551; ({ const Value t59760[] = {e_32562, Value((h1_32549 - 0.62)), Value(0.27), ({ const Value t59761[] = {K2_32529, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit5_3769, undefined, t59761, uint32_t(3)); }), Value(true)}; invoke(t59759, NM(349), SITE(37243), t59760, uint32_t(5)); }); });
(void)({ const Value t59762 = P15_32551; ({ const Value t59763[] = {listed({listed({listed({Value((num(e_32562) - (0.24 * std::cos(w_32553)))), Value(((h1_32549 - 0.62) - (0.24 * std::sin(w_32553))))}), listed({add(e_32562, Value((0.24 * std::cos(w_32553)))), Value(((h1_32549 - 0.62) + (0.24 * std::sin(w_32553))))})})}), ({ const Value t59764[] = {K2_32529, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit5_3769, undefined, t59764, uint32_t(3)); }), Value(1.0)}; invoke(t59762, NM(210), SITE(37244), t59763, uint32_t(3)); }); });
}
}
(void)({ const Value t59765 = P15_32551; ({ const Value t59766[] = {listed({listed({listed({Value((-0.62)), Value((h1_32549 - 0.35))}), listed({Value(0.62), Value((h1_32549 - 0.35))})}), listed({listed({Value(0.0), Value((h1_32549 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H4_3761, top3_32552))})})}), ({ const Value t59767[] = {K2_32529, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit5_3769, undefined, t59767, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_32540)))}; invoke(t59765, NM(210), SITE(37245), t59766, uint32_t(3)); }); });
(void)({ const Value t59768[] = {K2_32529, ({ const Value t59769 = P15_32551; ({ const Value t59770[] = {Value(0.0)}; invoke(t59769, NM(477), SITE(37246), t59770, uint32_t(1)); }); }), ({ const Value t59771 = P15_32551; ({ const Value t59772[] = {Value((h1_32549 - 0.5))}; invoke(t59771, NM(560), SITE(37247), t59772, uint32_t(1)); }); }), Value((1.6 * m3_32540)), G.WARM21_3636, Value(0.3)}; call(G.glow3_3187, undefined, t59768, uint32_t(6)); });
(void)({ r4_32545; undefined; });
if ((equal(k_32533, Value(0.0)) || equal(k_32533, Value((num(lengthOf(get(q2_32530, NM(1715), SITE(37248)), SITE(37249))) - 1.0))))) {
{
double out10_32563 = (truthy(k_32533) ? 1.0 : (-1.0));
if (({ Value t59773 = get(q2_32530, NM(271), SITE(37250)); equal(t59773, Value((truthy(k_32533) ? (-1.0) : 1.0))); })) {
{
double Y_32564 = (h1_32549 + 0.3);
for (Walk t59774(listed({Value((-1.35)), Value(1.05)})); t59774.next();) { Value e_32565 = t59774.now();
(void)({ const Value t59775 = P15_32551; ({ const Value t59776[] = {e_32565, Value((h1_32549 - 0.1)), Value(0.3), Value(0.5), ({ const Value t59777[] = {K2_32529, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit5_3769, undefined, t59777, uint32_t(3)); }), Value(true)}; invoke(t59775, NM(476), SITE(37251), t59776, uint32_t(6)); }); });
}
(void)({ const Value t59778 = P15_32551; ({ const Value t59779[] = {Value((-3.2)), Value(Y_32564), Value(6.4), Value(1.05), ({ const Value t59780[] = {K2_32529, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit5_3769, undefined, t59780, uint32_t(3)); }), Value(true)}; invoke(t59778, NM(476), SITE(37252), t59779, uint32_t(6)); }); });
(void)({ const Value t59781 = P15_32551; ({ const Value t59782[] = {({ const Value t59783 = get(q2_32530, NM(91), SITE(37253)); invoke(t59783, NM(1694), SITE(37254), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_32564 + 0.28)), Value(0.74), ({ const Value t59784 = K2_32529; ({ const Value t59785[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t59784, NM(555), SITE(37255), t59785, uint32_t(1)); }); })}; invoke(t59781, NM(39), SITE(37256), t59782, uint32_t(5)); }); });
}
}
(void)({ out10_32563; undefined; });
}
}
return undefined;
}
// hi 120766
Value f3717(double X_32901, Value Y_32875, Value N8_32871, Value dx_32873, Value i0_32870) { Globals& G = *now_; 
Value j_32902 = f3716(X_32901, dx_32873, i0_32870, N8_32871); double a2_32903 = double(i32(num(j_32902)) | i32(0.0));
return ({ const Value t60699[] = {element(Y_32875, a2_32903), element(Y_32875, Jmin((num(N8_32871) - 1.0), (a2_32903 + 1.0))), Value((num(j_32902) - a2_32903))}; call(G.mix3_265, undefined, t60699, uint32_t(3)); });
}
// r 120932
Value w3734(const Call& c) { Globals& G = *now_; (void)c;   const Value o_33019 = c.fn->held_()[0];  Value n3_33042 = c[0]; Value q2_33043 = c[1]; 
return ({ const Value t60821[] = {({ const Value t60822 = get(o_33019, NM(80), SITE(37895)); truthy(t60822) ? t60822 : Value(5.0); }), q2_33043, n3_33042}; call(G.hash_268, undefined, t60821, uint32_t(3)); });
}
// function 123064
Value w3822(const Call& c) { (void)c;   const Value css12_33705 = c.fn->held_()[0]; const Value mixc18_33706 = c.fn->held_()[1]; const Value tone3_33707 = c.fn->held_()[2]; const Value z_33695 = c.fn->held_()[3]; const Value L5_33704 = c.fn->held_()[4]; const double dim15_33713 = num(c.fn->held_()[5]);  Value q2_33726 = c[0]; 
return ({ const Value t62253[] = {({ const Value t62254[] = {({ const Value t62255[] = {z_33695, ({ const Value t62256 = L5_33704; ({ const Value t62257[] = {q2_33726}; invoke(t62256, NM(193), SITE(38789), t62257, uint32_t(1)); }); })}; call(tone3_33707, undefined, t62255, uint32_t(2)); }), get(L5_33704, NM(104), SITE(38790)), Value(dim15_33713)}; call(mixc18_33706, undefined, t62254, uint32_t(3)); })}; call(css12_33705, undefined, t62253, uint32_t(1)); });
}
// villa_ 123614
Value f3877(Value K2_34099, Value P15_34100, Value a2_34101, Value w_34102, Value s2_34103, Value X_34104) { Globals& G = *now_; 
const Value t63232 = K2_34099; needObject(t63232); Value L5_34105 = get(t63232, NM(207), SITE(39187)); Value f3_34106 = ({ const Value t63233[] = {K2_34099}; call(G.near6_3183, undefined, t63233, uint32_t(1)); }); double b_34108 = (num(w_34102) * 0.62); Value ti_34109 = ({ Value t63234 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t63234, double(i32((num(f3878(1.0, s2_34103)) * 4.0)) | i32(0.0))); }); Value tile2_34110 = ({ const Value t63235[] = {({ Value t63236 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t63236, double(i32((num(f3878(2.0, s2_34103)) * 4.0)) | i32(0.0))); })}; call(f3_34106, undefined, t63235, uint32_t(1)); }); Value x_34111 = ({ Value t63238 = add(a2_34101, Value(0.5)); add(t63238, Value(({ double t63237 = ((num(w_34102) - b_34108) - 1.0); (t63237 * (less(f3878(3.0, s2_34103), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_34112 = 2.9;
(void)({ const Value t63239[] = {K2_34099, P15_34100, X_34104, x_34111, Value(b_34108), Value(5.7), Value(G.FZ_3969), Value(8.0), ({ const Value t63240[] = {({ const Value t63241 = ti_34109; ({ const Value t63242[] = {Value(function(w3879, "", 1, {}, 2))}; invoke(t63241, NM(16), SITE(39188), t63242, uint32_t(1)); }); })}; call(f3_34106, undefined, t63240, uint32_t(1)); })}; call(G.flank2_3977, undefined, t63239, uint32_t(9)); });
(void)({ const Value t63243 = P15_34100; ({ const Value t63244[] = {x_34111, Value(0.0), Value(b_34108), Value(5.7), ({ const Value t63245[] = {ti_34109}; call(f3_34106, undefined, t63245, uint32_t(1)); })}; invoke(t63243, NM(476), SITE(39189), t63244, uint32_t(5)); }); });
(void)({ const Value t63246 = P15_34100; ({ const Value t63247[] = {Value((num(x_34111) - 0.6)), Value((y_34112 - 0.1)), Value((b_34108 + 1.2)), Value(0.2), ({ const Value t63248[] = {({ const Value t63249 = ti_34109; ({ const Value t63250[] = {Value(function(w3880, "", 1, {}, 2))}; invoke(t63249, NM(16), SITE(39190), t63250, uint32_t(1)); }); })}; call(f3_34106, undefined, t63248, uint32_t(1)); })}; invoke(t63246, NM(476), SITE(39191), t63247, uint32_t(5)); }); });
(void)({ const Value t63251 = P15_34100; ({ const Value t63252[] = {listed({listed({Value((num(x_34111) - 0.8)), Value(y_34112)}), listed({Value((num(x_34111) - 0.1)), Value((y_34112 + 0.7))}), listed({add(add(x_34111, Value(b_34108)), Value(0.1)), Value((y_34112 + 0.7))}), listed({add(add(x_34111, Value(b_34108)), Value(0.8)), Value(y_34112)})}), tile2_34110}; invoke(t63251, NM(562), SITE(39192), t63252, uint32_t(2)); }); });
(void)({ const Value t63253[] = {K2_34099, P15_34100, add(x_34111, Value(0.5)), Value(0.2), Value((b_34108 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_34103, made(SHAPE(616), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_3923, undefined, t63253, uint32_t(10)); });
(void)({ const Value t63254[] = {K2_34099, P15_34100, add(x_34111, Value(0.5)), Value(3.4), Value((b_34108 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_34103, Value(1.0)), made(SHAPE(616), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_3923, undefined, t63254, uint32_t(10)); });
(void)({ const Value t63255 = P15_34100; ({ const Value t63256[] = {add(x_34111, Value((b_34108 * 0.3))), Value((y_34112 + 0.7)), Value((b_34108 * 0.6)), Value(0.8), ({ const Value t63257[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_34106, undefined, t63257, uint32_t(1)); })}; invoke(t63255, NM(476), SITE(39193), t63256, uint32_t(5)); }); });
if (((less(get(get(K2_34099, NM(501), SITE(39194)), NM(489), SITE(39195)), Value(0.05), 0) && less(get(L5_34105, NM(576), SITE(39196)), Value(0.4), 1)) && less(f3878(4.0, s2_34103), Value(0.6), 0))) {
{
(void)({ const Value t63258 = P15_34100; ({ const Value t63259[] = {add(x_34111, Value((b_34108 * 0.36))), Value((y_34112 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63260[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_34106, undefined, t63260, uint32_t(1)); }), Value(false)}; invoke(t63258, NM(476), SITE(39197), t63259, uint32_t(6)); }); });
(void)({ const Value t63261 = P15_34100; ({ const Value t63262[] = {add(add(x_34111, Value((b_34108 * 0.36))), Value(1.6)), Value((y_34112 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63263[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_34106, undefined, t63263, uint32_t(1)); }), Value(false)}; invoke(t63261, NM(476), SITE(39198), t63262, uint32_t(6)); }); });
}
}
(void)({ const Value t63264[] = {K2_34099, P15_34100, add(x_34111, Value((b_34108 / 2.0))), Value(b_34108), Value(5.6), Value(2.1), tile2_34110, made(SHAPE(622), {(less(f3878(5.0, s2_34103), Value(0.6), 0) ? TX(607) : TX(603)), Value(0.8), Value(0.5)})}; call(G.roof4_3925, undefined, t63264, uint32_t(8)); });
Value cx_34113 = (less(f3878(3.0, s2_34103), Value(0.5), 0) ? add(a2_34101, Value(((num(w_34102) - b_34108) / 2.0))) : add(({ Value t63265 = add(a2_34101, Value(b_34108)); add(t63265, Value(((num(w_34102) - b_34108) / 2.0))); }), Value(0.3)));
if (less(f3878(6.0, s2_34103), Value(0.6), 0)) {
{
(void)({ const Value t63266 = K2_34099; ({ const Value t63267[] = {made(SHAPE(563), {(less(f3878(7.0, s2_34103), Value(0.5), 0) ? TX(2437) : TX(2438)), s2_34103, add(X_34104, cx_34113), Value((less(f3878(8.0, s2_34103), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t63268 = get(get(get(get(K2_34099, NM(500), SITE(39199)), NM(104), SITE(39200)), NM(827), SITE(39201)), NM(193), SITE(39202)); element(t63268, double(i32((num(f3878(9.0, s2_34103)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3969 - 0.4)), Value(function(w3881, "", 1, {K2_34099}, 2))}; invoke(t63266, NM(1601), SITE(39203), t63267, uint32_t(3)); }); });
(void)({ const Value t63269 = P15_34100; ({ const Value t63270[] = {listed({listed({listed({Value((num(cx_34113) - 1.7)), Value(0.0)}), listed({Value((num(cx_34113) - 1.7)), Value(2.3)}), listed({add(cx_34113, Value(1.9)), Value(2.5)})})}), ({ const Value t63271[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_34106, undefined, t63271, uint32_t(1)); }), Value(1.6)}; invoke(t63269, NM(210), SITE(39204), t63270, uint32_t(3)); }); });
}
} else {
(void)({ const Value t63272[] = {K2_34099, P15_34100, cx_34113, Value(4.6), TX(2439), ({ const Value t63273[] = {s2_34103, Value(6.0)}; call(G.mod2_3970, undefined, t63273, uint32_t(2)); })}; call(G.grow2_3957, undefined, t63272, uint32_t(6)); });
}
Value l_34114 = ({ const Value t63274[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_34106, undefined, t63274, uint32_t(1)); });
(void)({ const Value t63275 = P15_34100; ({ const Value t63276[] = {Value((num(a2_34101) - 0.2)), Value(0.0), Value((num(w_34102) * 0.4)), Value(1.2), l_34114}; invoke(t63275, NM(476), SITE(39205), t63276, uint32_t(5)); }); });
(void)({ const Value t63277 = P15_34100; ({ const Value t63278[] = {listed({listed({listed({Value((num(a2_34101) - 0.2)), Value(0.4)}), listed({Value(({ double t63279 = (num(a2_34101) - 0.2); (t63279 + (num(w_34102) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_34101) - 0.2)), Value(0.8)}), listed({Value(({ double t63280 = (num(a2_34101) - 0.2); (t63280 + (num(w_34102) * 0.4)); })), Value(0.8)})})}), ({ const Value t63281[] = {K2_34099, Value(0.16)}; call(G.shade9_3924, undefined, t63281, uint32_t(2)); }), Value(0.6)}; invoke(t63277, NM(210), SITE(39206), t63278, uint32_t(3)); }); });
{ double e_34119 = 0.0;
for (; (e_34119 < 3.0); (e_34119 = (e_34119 + 1.0))) {
(void)({ const Value t63283 = P15_34100; ({ const Value t63284[] = {({ const Value t63285[] = {Value(({ double t63286 = (num(s2_34103) * 5.0); (t63286 + e_34119); })), ({ Value t63287 = add(a2_34101, Value(0.5)); add(t63287, Value((e_34119 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_3199, undefined, t63285, uint32_t(7)); }), ({ const Value t63288[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_34106, undefined, t63288, uint32_t(1)); }), Value(false)}; invoke(t63283, NM(562), SITE(39207), t63284, uint32_t(3)); }); });
} }
return undefined;
}
Value w3877(const Call& c) { (void)c;  return Value(f3877(c[0], c[1], c[2], c[3], c[4], c[5])); }
// ok2 123899
Value f3909(double X_34334, Value K2_34319) { Globals& G = *now_; 
Value q2_34335 = ({ const Value t63861[] = {K2_34319, Value(X_34334)}; call(G.lookAt2_3973, undefined, t63861, uint32_t(2)); });
return ({ const Value t63867 = ({ const Value t63864 = q2_34335; !truthy(t63864) ? t63864 : ({ const Value t63862 = listed({TX(2394), TX(2103), TX(2393)}); ({ const Value t63863[] = {get(q2_34335, NM(256), SITE(39466))}; invoke(t63862, NM(443), SITE(39467), t63863, uint32_t(1)); }); }); }); !truthy(t63867) ? t63867 : ({ const Value t63865 = K2_34319; ({ const Value t63866[] = {Value(X_34334), Value(14.0)}; invoke(t63865, NM(598), SITE(39468), t63866, uint32_t(2)); }); }); });
}
// function 124033
Value w3924(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34447 = c.fn->held_()[0];  Value X_34451 = c[0]; 
return ({ Value t64085; t64085 = ({ const Value t64087 = ({ const Value t64086[] = {K2_34447, X_34451}; call(G.lookAt2_3973, undefined, t64086, uint32_t(2)); }); if (t64087.none()) goto L64084; get(t64087, NM(256), SITE(39623)); }); L64084: t64085; });
}
// store3 124422
Value f3959(Value K2_34646, Value P15_34647, double a2_34648, double w_34649, Value s2_34650, Value X_34651, Value z_34652) { Globals& G = *now_; 
Value f3_34653 = ({ const Value t64583[] = {K2_34646}; call(G.near6_3183, undefined, t64583, uint32_t(1)); }); const Value t64584 = K2_34646; needObject(t64584); Value L5_34654 = get(t64584, NM(207), SITE(39850)); Value c2_34655 = get(t64584, NM(186), SITE(39851)); const Value t64587 = listOf(({ Value t64586 = G.KONBINI_4031; element(t64586, ({ const Value t64585[] = {s2_34650, Value(4.0)}; call(G.mod2_3970, undefined, t64585, uint32_t(2)); })); })); Value name_34656 = element(t64587, 0.0); Value st6_34657 = element(t64587, 1.0); double h4_34658 = 3.7; Value n3_34659 = ({ const Value t64588[] = {K2_34646}; call(G.eve3_3916, undefined, t64588, uint32_t(1)); }); double on14_34660 = (0.25 + (0.75 * num(n3_34659)));
(void)({ const Value t64589 = P15_34647; ({ const Value t64590[] = {Value(a2_34648), Value(0.0), Value(w_34649), Value(h4_34658), ({ const Value t64591[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34653, undefined, t64591, uint32_t(1)); })}; invoke(t64589, NM(476), SITE(39852), t64590, uint32_t(5)); }); });
if (less(n3_34659, Value(0.03), 1)) {
{
(void)({ const Value t64592 = c2_34655; invoke(t64592, NM(35), SITE(39853), nullptr, uint32_t(0)); });
(void)({ const Value t64593 = c2_34655; ({ const Value t64594[] = {({ const Value t64595 = P15_34647; ({ const Value t64596[] = {Value((a2_34648 + (w_34649 / 2.0)))}; invoke(t64595, NM(477), SITE(39854), t64596, uint32_t(1)); }); }), ({ const Value t64597 = P15_34647; ({ const Value t64598[] = {Value(0.0)}; invoke(t64597, NM(560), SITE(39855), t64598, uint32_t(1)); }); })}; invoke(t64593, NM(187), SITE(39856), t64594, uint32_t(2)); }); });
(void)({ const Value t64599 = c2_34655; ({ const Value t64600[] = {Value(1.0), Value(0.2)}; invoke(t64599, NM(188), SITE(39857), t64600, uint32_t(2)); }); });
(void)({ const Value t64601[] = {K2_34646, Value(0.0), Value(0.0), Value(((w_34649 * 0.75) * num(get(P15_34647, NM(302), SITE(39858))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_34659)))}; call(G.glow3_3187, undefined, t64601, uint32_t(6)); });
(void)({ const Value t64602 = c2_34655; invoke(t64602, NM(40), SITE(39859), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t64603 = P15_34647; ({ const Value t64604[] = {Value((a2_34648 + 0.3)), Value(0.1), Value((w_34649 - 0.6)), Value(2.5), ({ const Value t64605 = K2_34646; ({ const Value t64606[] = {({ const Value t64607 = K2_34646; ({ const Value t64608[] = {({ const Value t64609 = K2_34646; ({ const Value t64610[] = {({ const Value t64611 = L5_34654; ({ const Value t64612[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t64611, NM(193), SITE(39860), t64612, uint32_t(1)); }); }), get(L5_34654, NM(579), SITE(39861)), Value(0.2)}; invoke(t64609, NM(556), SITE(39862), t64610, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_34659))))}; invoke(t64607, NM(556), SITE(39863), t64608, uint32_t(3)); }); })}; invoke(t64605, NM(555), SITE(39864), t64606, uint32_t(1)); }); })}; invoke(t64603, NM(476), SITE(39865), t64604, uint32_t(5)); }); });
if (less(get(P15_34647, NM(302), SITE(39866)), Value(4.0), 1)) {
{
{ double e_34662 = 0.0;
for (; (e_34662 < 26.0); (e_34662 = (e_34662 + 1.0))) {
{
double x_34663 = ((a2_34648 + 0.6) + ((Jmod(e_34662, 13.0) * (w_34649 - 1.2)) / 13.0)); double y_34664 = (0.5 + (0.62 * double(i32((e_34662 / 13.0)) | i32(0.0))));
(void)({ const Value t64614 = P15_34647; ({ const Value t64615[] = {Value(x_34663), Value(y_34664), Value((((w_34649 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t64616 = K2_34646; ({ const Value t64617[] = {({ const Value t64618 = K2_34646; ({ const Value t64619[] = {({ const Value t64620 = L5_34654; ({ const Value t64621[] = {({ Value t64622 = G.BAND_3903; element(t64622, Jmod(double(i32(num(add(Value((e_34662 * 5.0)), s2_34650))) & i32(255.0)), 9.0)); })}; invoke(t64620, NM(193), SITE(39867), t64621, uint32_t(1)); }); }), ({ Value t64623 = G.BAND_3903; element(t64623, Jmod(double(i32(num(add(Value((e_34662 * 5.0)), s2_34650))) & i32(255.0)), 9.0)); }), n3_34659}; invoke(t64618, NM(556), SITE(39868), t64619, uint32_t(3)); }); }), Value(0.75)}; invoke(t64616, NM(555), SITE(39869), t64617, uint32_t(2)); }); }), Value(false)}; invoke(t64614, NM(476), SITE(39870), t64615, uint32_t(6)); }); });
}
} }
{ double e_34665 = 0.0;
for (; (e_34665 < 5.0); (e_34665 = (e_34665 + 1.0))) {
(void)({ const Value t64625 = P15_34647; ({ const Value t64626[] = {Value((a2_34648 + (w_34649 * (0.06 + (0.13 * e_34665))))), Value(1.7), Value((w_34649 * 0.1)), Value(0.74), ({ const Value t64627 = K2_34646; ({ const Value t64628[] = {({ const Value t64629 = K2_34646; ({ const Value t64630[] = {({ const Value t64631 = L5_34654; ({ const Value t64632[] = {({ Value t64633 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t64633, Jmod(double(i32(num(add(Value(e_34665), s2_34650))) & i32(7.0)), 5.0)); })}; invoke(t64631, NM(193), SITE(39871), t64632, uint32_t(1)); }); }), G.WHITE25_3896, Value((0.4 * num(n3_34659)))}; invoke(t64629, NM(556), SITE(39872), t64630, uint32_t(3)); }); })}; invoke(t64627, NM(555), SITE(39873), t64628, uint32_t(1)); }); }), Value(false)}; invoke(t64625, NM(476), SITE(39874), t64626, uint32_t(6)); }); });
} }
(void)({ const Value t64634 = P15_34647; ({ const Value t64635[] = {({ const Value t64636 = global(NM(122), SITE(39875)); ({ const Value t64637[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3960, "", 2, {Value(a2_34648), Value(w_34649)}, 2))}; invoke(t64636, NM(123), SITE(39876), t64637, uint32_t(2)); }); }), ({ const Value t64638[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_34653, undefined, t64638, uint32_t(1)); }), Value(1.0)}; invoke(t64634, NM(210), SITE(39877), t64635, uint32_t(3)); }); });
}
}
(void)({ const Value t64639 = P15_34647; ({ const Value t64640[] = {Value((a2_34648 + (w_34649 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t64641 = K2_34646; ({ const Value t64642[] = {({ const Value t64643 = K2_34646; ({ const Value t64644[] = {({ const Value t64645 = L5_34654; ({ const Value t64646[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t64645, NM(193), SITE(39878), t64646, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_34659))))}; invoke(t64643, NM(556), SITE(39879), t64644, uint32_t(3)); }); })}; invoke(t64641, NM(555), SITE(39880), t64642, uint32_t(1)); }); }), Value(true)}; invoke(t64639, NM(476), SITE(39881), t64640, uint32_t(6)); }); });
double bh_34661 = 0.98;
(void)({ const Value t64647 = st6_34657; ({ const Value t64648[] = {Value(function(w3961, "", 2, {P15_34647, Value(a2_34648), Value(h4_34658), Value(bh_34661), Value(w_34649), K2_34646, Value(on14_34660)}, 2))}; invoke(t64647, NM(21), SITE(39882), t64648, uint32_t(1)); }); });
(void)({ const Value t64649 = P15_34647; ({ const Value t64650[] = {Value((a2_34648 + (w_34649 * 0.1))), Value((h4_34658 - 1.02)), Value((w_34649 * 0.4)), Value(0.94), ({ const Value t64651[] = {K2_34646, element(st6_34657, 1.0), Value(on14_34660)}; call(G.lit6_3918, undefined, t64651, uint32_t(3)); }), Value(false)}; invoke(t64649, NM(476), SITE(39883), t64650, uint32_t(6)); }); });
(void)({ const Value t64652 = P15_34647; ({ const Value t64653[] = {name_34656, Value((a2_34648 + (w_34649 * 0.3))), Value((h4_34658 - 0.84)), Value(0.7), ({ const Value t64654 = K2_34646; ({ const Value t64655[] = {element(st6_34657, 0.0), Value(0.98)}; invoke(t64654, NM(555), SITE(39884), t64655, uint32_t(2)); }); })}; invoke(t64652, NM(39), SITE(39885), t64653, uint32_t(5)); }); });
(void)({ const Value t64656[] = {K2_34646, P15_34647, Value(a2_34648), Value((h4_34658 - 1.0)), Value(w_34649), Value(1.0), element(st6_34657, 0.0), Value(0.5)}; call(G.halo4_3921, undefined, t64656, uint32_t(8)); });
(void)({ const Value t64657 = P15_34647; ({ const Value t64658[] = {Value((a2_34648 - 0.1)), Value((h4_34658 - 0.06)), Value((w_34649 + 0.2)), Value(0.16), ({ const Value t64659[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_34653, undefined, t64659, uint32_t(1)); })}; invoke(t64657, NM(476), SITE(39886), t64658, uint32_t(5)); }); });
{ double e_34670 = 0.0;
for (; (e_34670 < 4.0); (e_34670 = (e_34670 + 1.0))) {
(void)({ const Value t64661 = P15_34647; ({ const Value t64662[] = {Value(((a2_34648 + 0.5) + (e_34670 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t64663[] = {({ Value t64664 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t64664, e_34670); })}; call(f3_34653, undefined, t64663, uint32_t(1)); }), Value(true)}; invoke(t64661, NM(476), SITE(39887), t64662, uint32_t(6)); }); });
} }
(void)f3844(K2_34646, P15_34647, Value((a2_34648 - 1.2)), s2_34650, MISSING);
if (!equal(z_34652, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t64665[] = {s2_34650, Value(5.0)}; call(G.hash_268, undefined, t64665, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t64666[] = {K2_34646, add(add(X_34651, Value(a2_34648)), Value((w_34649 * 0.86))), Value((num(z_34652) - 0.4)), Value(1.0), s2_34650, Value(1.4), made(SHAPE(636), {TX(498)})}; call(G.crowd3_4026, undefined, t64666, uint32_t(7)); });
}
if (less(({ const Value t64667[] = {s2_34650, Value(6.0)}; call(G.hash_268, undefined, t64667, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K2_34646, NM(1612), SITE(39888)))) { (void)({ const Value t64668 = P15_34647; ({ const Value t64669[] = {listed({listed({listed({Value((a2_34648 + 3.4)), Value(0.34)}), listed({Value((a2_34648 + 3.8)), Value(0.9)}), listed({Value((a2_34648 + 4.4)), Value(0.9)}), listed({Value((a2_34648 + 4.7)), Value(0.34)})})}), ({ const Value t64670[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_34653, undefined, t64670, uint32_t(1)); }), Value(1.2)}; invoke(t64668, NM(210), SITE(39889), t64669, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// steephouse 125943
Value f4013(Value K2_35114, Value P15_35115, Value x_35116, Value k_35117, Value s2_35118) { Globals& G = *now_; 
Value f3_35119 = ({ const Value t66106[] = {K2_35114}; call(G.near6_3183, undefined, t66106, uint32_t(1)); }); bool end2_35120 = less(({ const Value t66107[] = {s2_35118, Value(3.0)}; call(G.hash_268, undefined, t66107, uint32_t(2)); }), Value(0.5), 0); bool white2_35121 = less(get(K2_35114, NM(613), SITE(40567)), Value(0.45), 1); Value thatch_35122 = ({ const Value t66108[] = {(white2_35121 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH4_4039)}; call(f3_35119, undefined, t66108, uint32_t(1)); }); Value wood5_35123 = ({ const Value t66109[] = {element(G.WOOD5_4013, 1.0)}; call(f3_35119, undefined, t66109, uint32_t(1)); }); double w_35124 = ((end2_35120 ? 10.0 : 18.0) * num(k_35117)); double h4_35125 = (3.0 * num(k_35117)); double R6_35126 = (10.5 * num(k_35117));
(void)({ const Value t66110 = P15_35115; ({ const Value t66111[] = {Value((num(x_35116) - (w_35124 / 2.0))), Value(0.0), Value(w_35124), Value(h4_35125), ({ const Value t66112[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_35119, undefined, t66112, uint32_t(1)); })}; invoke(t66110, NM(476), SITE(40568), t66111, uint32_t(5)); }); });
(void)({ const Value t66113[] = {K2_35114, P15_35115, Value((num(x_35116) - (w_35124 * 0.42))), Value((0.5 * num(k_35117))), Value((w_35124 * 0.36)), Value((1.9 * num(k_35117))), wood5_35123, s2_35118}; call(G.lattice2_4017, undefined, t66113, uint32_t(8)); });
(void)({ const Value t66114[] = {K2_35114, P15_35115, add(x_35116, Value((w_35124 * 0.04))), Value((0.5 * num(k_35117))), Value((w_35124 * 0.36)), Value((1.9 * num(k_35117))), Value(5.0), add(s2_35118, Value(1.0)), wood5_35123}; call(G.shoji_4016, undefined, t66114, uint32_t(9)); });
if (end2_35120) {
{
double e_35127 = ((w_35124 / 2.0) + (1.1 * num(k_35117)));
(void)({ const Value t66115 = P15_35115; ({ const Value t66116[] = {listed({listed({Value((num(x_35116) - e_35127)), Value((h4_35125 - (0.5 * num(k_35117))))}), listed({x_35116, Value(((h4_35125 + R6_35126) + (0.6 * num(k_35117))))}), listed({add(x_35116, Value(e_35127)), Value((h4_35125 - (0.5 * num(k_35117))))})}), thatch_35122}; invoke(t66115, NM(562), SITE(40569), t66116, uint32_t(2)); }); });
(void)({ const Value t66117 = P15_35115; ({ const Value t66118[] = {listed({listed({Value(({ double t66119 = (num(x_35116) - e_35127); (t66119 + (1.5 * num(k_35117))); })), Value((h4_35125 - (0.2 * num(k_35117))))}), listed({x_35116, Value(((h4_35125 + R6_35126) - (1.8 * num(k_35117))))}), listed({Value(({ Value t66120 = add(x_35116, Value(e_35127)); (num(t66120) - (1.5 * num(k_35117))); })), Value((h4_35125 - (0.2 * num(k_35117))))})}), ({ const Value t66121[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_35119, undefined, t66121, uint32_t(1)); })}; invoke(t66117, NM(562), SITE(40570), t66118, uint32_t(2)); }); });
for (Walk t66122(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t66122.next();) { const Value t66123 = listOf(t66122.now()); Value y_35128 = element(t66123, 0.0); Value n3_35129 = element(t66123, 1.0);
{ double q2_35130 = 0.0;
for (; less(Value(q2_35130), n3_35129, 0); (q2_35130 = (q2_35130 + 1.0))) {
(void)({ const Value t66125[] = {K2_35114, P15_35115, ({ Value t66127 = add(x_35116, Value(((({ double t66126 = q2_35130; (t66126 - (num(n3_35129) / 2.0)); }) * 1.9) * num(k_35117)))); add(t66127, Value((0.15 * num(k_35117)))); }), Value((h4_35125 + (num(y_35128) * num(k_35117)))), Value((1.6 * num(k_35117))), Value((1.5 * num(k_35117))), Value(3.0), ({ Value t66128 = add(s2_35118, y_35128); add(t66128, Value(q2_35130)); }), wood5_35123}; call(G.shoji_4016, undefined, t66125, uint32_t(9)); });
} }
}
}
} else {
{
double e_35131 = ((w_35124 / 2.0) + (0.9 * num(k_35117)));
(void)({ const Value t66129 = P15_35115; ({ const Value t66130[] = {listed({listed({Value((num(x_35116) - e_35131)), Value((h4_35125 - (0.5 * num(k_35117))))}), listed({Value(({ double t66131 = (num(x_35116) - e_35131); (t66131 + (0.7 * num(k_35117))); })), Value((h4_35125 + R6_35126))}), listed({Value(({ Value t66132 = add(x_35116, Value(e_35131)); (num(t66132) - (0.7 * num(k_35117))); })), Value((h4_35125 + R6_35126))}), listed({add(x_35116, Value(e_35131)), Value((h4_35125 - (0.5 * num(k_35117))))})}), thatch_35122}; invoke(t66129, NM(562), SITE(40571), t66130, uint32_t(2)); }); });
if (!white2_35121) {
(void)({ const Value t66133 = P15_35115; ({ const Value t66134[] = {({ const Value t66135 = global(NM(122), SITE(40572)); ({ const Value t66136[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w4014, "", 2, {x_35116, Value(e_35131), Value(h4_35125), Value(R6_35126)}, 2))}; invoke(t66135, NM(123), SITE(40573), t66136, uint32_t(2)); }); }), ({ const Value t66137[] = {K2_35114, Value(0.1)}; call(G.shade9_3924, undefined, t66137, uint32_t(2)); }), Value(0.8)}; invoke(t66133, NM(210), SITE(40574), t66134, uint32_t(3)); }); });
}
(void)({ const Value t66138 = P15_35115; ({ const Value t66139[] = {Value(({ double t66140 = (num(x_35116) - e_35131); (t66140 + (0.5 * num(k_35117))); })), Value(((h4_35125 + R6_35126) - (0.2 * num(k_35117)))), Value(((2.0 * e_35131) - num(k_35117))), Value((0.7 * num(k_35117))), ({ const Value t66141[] = {(white2_35121 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_35119, undefined, t66141, uint32_t(1)); })}; invoke(t66138, NM(476), SITE(40575), t66139, uint32_t(5)); }); });
}
}
if (less(({ const Value t66142[] = {K2_35114}; call(G.eve3_3916, undefined, t66142, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t66143[] = {K2_35114, ({ const Value t66144 = P15_35115; ({ const Value t66145[] = {x_35116}; invoke(t66144, NM(477), SITE(40576), t66145, uint32_t(1)); }); }), ({ const Value t66146 = P15_35115; ({ const Value t66147[] = {Value(1.6)}; invoke(t66146, NM(560), SITE(40577), t66147, uint32_t(1)); }); }), Value(({ double t66148 = (6.0 * num(k_35117)); (t66148 * num(get(P15_35115, NM(302), SITE(40578)))); })), G.WARM25_3897, Value((0.4 * num(({ const Value t66149[] = {K2_35114}; call(G.eve3_3916, undefined, t66149, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t66143, uint32_t(6)); });
}
return undefined;
}
// run9 126194
Value f4027(Value X_35264, double z_35265, double h4_35266, double w_35267, Value q2_35268, double a2_35269, Value PX_35252, double len3_35260, Value K2_35248, Value PY_35253, Value c2_35249, Value css12_35251, Value f3_35255, Value dz_35256, Value world_35254) { 
Value x02_35270 = ({ const Value t66425[] = {Value((num(X_35264) - len3_35260)), Value(z_35265)}; call(PX_35252, undefined, t66425, uint32_t(2)); }); Value x12_35271 = ({ const Value t66426[] = {add(X_35264, Value(len3_35260)), Value(z_35265)}; call(PX_35252, undefined, t66426, uint32_t(2)); });
if ((less(x12_35271, get(get(K2_35248, NM(476), SITE(40782)), NM(7), SITE(40783)), 0) || less(x02_35270, get(K2_35248, NM(595), SITE(40784)), 1))) {
return undefined;
}
Value y02_35272 = ({ const Value t66427[] = {add(f4026(Value((num(X_35264) - len3_35260)), world_35254), Value(h4_35266)), Value(z_35265)}; call(PY_35253, undefined, t66427, uint32_t(2)); }); Value y12_35273 = ({ const Value t66428[] = {add(f4026(add(X_35264, Value(len3_35260)), world_35254), Value(h4_35266)), Value(z_35265)}; call(PY_35253, undefined, t66428, uint32_t(2)); }); Value g_35274 = ({ const Value t66429 = c2_35249; ({ const Value t66430[] = {x02_35270, Value(0.0), x12_35271, Value(0.0)}; invoke(t66429, NM(301), SITE(40785), t66430, uint32_t(4)); }); });
(void)({ const Value t66431 = g_35274; ({ const Value t66432[] = {Value(0.0), ({ const Value t66433[] = {q2_35268, Value(0.0)}; call(css12_35251, undefined, t66433, uint32_t(2)); })}; invoke(t66431, NM(45), SITE(40786), t66432, uint32_t(2)); }); });
(void)({ const Value t66434 = g_35274; ({ const Value t66435[] = {Value(0.5), ({ const Value t66436[] = {q2_35268, Value(a2_35269)}; call(css12_35251, undefined, t66436, uint32_t(2)); })}; invoke(t66434, NM(45), SITE(40787), t66435, uint32_t(2)); }); });
(void)({ const Value t66437 = g_35274; ({ const Value t66438[] = {Value(1.0), ({ const Value t66439[] = {q2_35268, Value(0.0)}; call(css12_35251, undefined, t66439, uint32_t(2)); })}; invoke(t66437, NM(45), SITE(40788), t66438, uint32_t(2)); }); });
(void)({ const Value t66440 = c2_35249; invoke(t66440, NM(119), SITE(40789), nullptr, uint32_t(0)); });
(void)({ const Value t66441 = c2_35249; ({ const Value t66442[] = {x02_35270, y02_35272}; invoke(t66441, NM(326), SITE(40790), t66442, uint32_t(2)); }); });
(void)({ const Value t66443 = c2_35249; ({ const Value t66444[] = {x12_35271, y12_35273}; invoke(t66443, NM(276), SITE(40791), t66444, uint32_t(2)); }); });
(void)({ const Value t66445 = g_35274; set(c2_35249, NM(289), t66445, SITE(40792)); t66445; });
(void)({ const double t66447 = ({ double t66446 = (w_35267 * num(f3_35255)); (t66446 / num(add(Value(z_35265), dz_35256))); }); set(c2_35249, NM(290), Value(t66447), SITE(40793)); t66447; });
(void)({ const Value t66448 = c2_35249; invoke(t66448, NM(291), SITE(40794), nullptr, uint32_t(0)); });
return undefined;
}
// function 127429
Value w4036(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35370 = c.fn->held_()[0]; const Value b_35371 = c.fn->held_()[1]; const Value n3_35372 = c.fn->held_()[2]; const Value yy_35369 = c.fn->held_()[3];  Value __35374 = c[0]; Value e_35375 = c[1]; 
return listed({({ const Value t66713[] = {a2_35370, b_35371, Value((num(e_35375) / (num(n3_35372) - 1.0)))}; call(G.mix3_265, undefined, t66713, uint32_t(3)); }), yy_35369});
}
// function 129289
Value w4047(const Call& c) { (void)c;     Value q3_35477 = c[0]; 
return Value((truthy(get(q3_35477, NM(1673), SITE(40990))) ? 1.0 : 0.0));
}
// fieldAt 129403
Value f4073(Value sc_35634, Value X_35635, Value z_35636, Value side8_35637) { Globals& G = *now_; 
Value S44_35638 = f4072(sc_35634, X_35635, z_35636, ({ const Value t67030[] = {z_35636}; call(G.rowOf2_4177, undefined, t67030, uint32_t(1)); }), side8_35637);
if (truthy(S44_35638)) {
return S44_35638;
}
Value n3_35639 = ({ const Value t67031[] = {z_35636}; call(G.rowOf2_4177, undefined, t67031, uint32_t(1)); }); Value w_35640 = get(sc_35634, NM(4), SITE(41090)); Value RG_35641 = get(get(sc_35634, NM(104), SITE(41091)), NM(646), SITE(41092)); Value T6_35642 = ({ const Value t67032 = f4049(sc_35634, X_35635, z_35636, n3_35639, side8_35637); truthy(t67032) ? t67032 : f4068(sc_35634, X_35635, z_35636, side8_35637); });
if (truthy(T6_35642)) {
return T6_35642;
}
Value r4_35643 = f4046(sc_35634, X_35635, n3_35639, side8_35637);
if (truthy(r4_35643)) {
return made(SHAPE(657), {element(r4_35643, 0.0), element(r4_35643, 1.0), Value(1.0), element(r4_35643, 2.0), element(r4_35643, 3.0), ({ Value t67033 = add(Value(((Jround((num(element(r4_35643, 2.0)) * 4.0)) * 64.0) + 26.0)), n3_35639); add(t67033, Value((less(side8_35637, Value(0.0), 1) ? 13.0 : 0.0))); })});
}
if (less(element(G.Z4_4172, n3_35639), Value(1000.0), 3)) {
return null;
}
double W9_35644 = ((num(element(G.Z4_4172, n3_35639)) * 0.42) + 26.0); double off3_35645 = (W9_35644 * num(({ const Value t67034[] = {get(w_35640, NM(492), SITE(41093)), Value(949.0), n3_35639}; call(G.hash_268, undefined, t67034, uint32_t(3)); }))); double i_35646 = std::floor(((num(X_35635) - off3_35645) / W9_35644)); double k_35647 = (i_35646 + (less(side8_35637, Value(0.0), 1) ? G.OTHER2_4173 : 0.0)); double X0_35648 = ((i_35646 * W9_35644) + off3_35645); const Value t67037 = listOf(({ const Value t67035 = w_35640; ({ const Value t67036[] = {Value(X0_35648)}; invoke(t67035, NM(684), SITE(41094), t67036, uint32_t(1)); }); })); Value ka_35649 = element(t67037, 0.0); Value kb_35650 = element(t67037, 1.0); Value t_35651 = element(t67037, 2.0); Value R6_35652 = element(RG_35641, (less(({ const Value t67038[] = {get(w_35640, NM(492), SITE(41095)), Value(951.0), Value(k_35647), n3_35639}; call(G.hash_268, undefined, t67038, uint32_t(4)); }), t_35651, 0) ? kb_35650 : ka_35649)); Value l_35653 = get(R6_35652, NM(1066), SITE(41096));
if ((!truthy(({ Value t67040; t67040 = ({ const Value t67041 = l_35653; if (t67041.none()) goto L67039; lengthOf(t67041, SITE(41097)); }); L67039: t67040; })) || ({ Value t67043 = ({ const Value t67042[] = {get(w_35640, NM(492), SITE(41098)), add(Value(950.0), n3_35639), Value(k_35647)}; call(G.hash_268, undefined, t67042, uint32_t(3)); }); less(t67043, get(R6_35652, NM(1535), SITE(41099)), 1); }))) {
return null;
}
if (({ double t67045 = (num(X_35635) - X0_35648); (t67045 > (W9_35644 * (less(({ const Value t67044[] = {get(w_35640, NM(492), SITE(41100)), Value(955.0), Value(k_35647), n3_35639}; call(G.hash_268, undefined, t67044, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_35654 = ({ const Value t67046 = sc_35634; ({ const Value t67047[] = {element(l_35653, double(i32(({ Value t67049 = ({ const Value t67048[] = {get(w_35640, NM(492), SITE(41101)), Value(952.0), Value(k_35647), n3_35639}; call(G.hash_268, undefined, t67048, uint32_t(4)); }); (num(t67049) * num(lengthOf(l_35653, SITE(41102)))); })) | i32(0.0)))}; invoke(t67046, NM(219), SITE(41103), t67047, uint32_t(1)); }); });
return (truthy(({ const Value t67057 = global(NM(122), SITE(41111)); ({ const Value t67058[] = {q2_35654}; invoke(t67057, NM(785), SITE(41112), t67058, uint32_t(1)); }); })) ? made(SHAPE(658), {({ const Value t67050[] = {get(get(w_35640, NM(104), SITE(41104)), NM(80), SITE(41105)), ({ const Value t67051 = sc_35634; ({ const Value t67052[] = {q2_35654}; invoke(t67051, NM(628), SITE(41106), t67052, uint32_t(1)); }); }), ({ const Value t67053 = get(sc_35634, NM(614), SITE(41107)); !t67053.none() ? t67053 : Value(200.0); }), ({ const Value t67054[] = {get(w_35640, NM(492), SITE(41108)), Value(956.0), Value(k_35647), n3_35639}; call(G.hash_268, undefined, t67054, uint32_t(4)); }), ({ const Value t67055[] = {get(w_35640, NM(492), SITE(41109)), Value(957.0), Value(k_35647), n3_35639}; call(G.hash_268, undefined, t67055, uint32_t(4)); })}; call(G.mown_1518, undefined, t67050, uint32_t(5)); }), Value(X0_35648), Value((X0_35648 + (W9_35644 * (less(({ const Value t67056[] = {get(w_35640, NM(492), SITE(41110)), Value(955.0), Value(k_35647), n3_35639}; call(G.hash_268, undefined, t67056, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55)))), add(Value(((k_35647 + 50000.0) * 64.0)), n3_35639)}) : null);
}
// pick7 129483
Value f4080(Value l_35714, Value u_35715) { 
return element(l_35714, double(i32((num(u_35715) * num(lengthOf(l_35714, SITE(41212))))) | i32(0.0)));
}
// pier 129640
Value f4100(Value sc_35880, Value L5_35881, Value F6_35882, Value R6_35883, Value b_35884, Value s2_35885, double deep4_35886, Value out10_35887) { Globals& G = *now_; 
Value p_35888 = ({ const Value t67392[] = {s2_35885}; call(F6_35882, undefined, t67392, uint32_t(1)); }); double bed3_35889 = num(({ const Value t67393 = global(NM(14), SITE(41293)); ({ Arr* t67394 = array(1); spread(t67394, ({ const Value t67395 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t67396[] = {Value(function(w4101, "", 1, {p_35888, sc_35880, s2_35885}, 2))}; invoke(t67395, NM(16), SITE(41294), t67396, uint32_t(1)); }); })); const Value t67394r = invoke(t67393, NM(134), SITE(41295), t67394->a, uint32_t(t67394->n)); keep(t67394); t67394r; }); })); Value sea_35890 = (truthy(get(b_35884, NM(137), SITE(41297))) ? Value(0.0) : ({ const Value t67397 = sc_35880; ({ const Value t67398[] = {s2_35885, Value(40.0), Value(bed3_35889)}; invoke(t67397, NM(1597), SITE(41296), t67398, uint32_t(3)); }); })); double low9_35891 = (equal(sea_35890, null) ? bed3_35889 : Jmax(bed3_35889, num(sea_35890))); Value H7_35892 = get(p_35888, NM(542), SITE(41298)); double l_35893 = ((-num(get(p_35888, NM(1070), SITE(41299)))) + 0.9); double r4_35894 = (num(get(p_35888, NM(1072), SITE(41300))) - 0.9); double W9_35895 = (r4_35894 - l_35893); double tall2_35896 = ((num(H7_35892) - low9_35891) - deep4_35886); bool wide4_35897 = (W9_35895 > 12.0); double one11_35898 = (wide4_35897 ? 1.5 : (W9_35895 * 0.62)); Value X_35899 = (wide4_35897 ? ({ Arr* t67399 = array(3); t67399->push(Value((l_35893 + 1.6))); spread(t67399, ((W9_35895 > 20.0) ? listed({Value(((l_35893 + r4_35894) / 2.0))}) : Value(array()))); t67399->push(Value((r4_35894 - 1.6))); Value{t67399}; }) : listed({Value(((l_35893 + r4_35894) / 2.0))})); Value T6_35900 = ({ const Value t67400[] = {Value((tall2_35896 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_264, undefined, t67400, uint32_t(3)); }); double grow3_35901 = (1.0 + (num(({ const Value t67401[] = {Value((tall2_35896 / 90.0))}; call(G.clamp4_264, undefined, t67401, uint32_t(1)); })) * 0.5));

double foot8_35904 = ((low9_35891 - num(H7_35892)) - 3.0);
for (Walk t67402(X_35899); t67402.next();) { Value x_35931 = t67402.now();
(void)({ double t67403 = (num(x_35931) - (one11_35898 / 2.0)); Value t67404 = add(x_35931, Value((one11_35898 / 2.0))); f4103(t67403, t67404, foot8_35904, ((-deep4_35886) - (wide4_35897 ? 1.1 : 0.9)), T6_35900, G.CONCRETE2_4192, grow3_35901, F6_35882, s2_35885, R6_35883, H7_35892, out10_35887, L5_35881); });
}
(void)({ Value t67405 = add(T6_35900, Value(0.4)); f4103((l_35893 + (wide4_35897 ? 0.2 : (W9_35895 * 0.06))), Value((r4_35894 - (wide4_35897 ? 0.2 : (W9_35895 * 0.06)))), ((-deep4_35886) - (wide4_35897 ? 1.1 : 0.9)), (-deep4_35886), t67405, G.CONCRETE2_4192, MISSING, F6_35882, s2_35885, R6_35883, H7_35892, out10_35887, L5_35881); });
if (!equal(sea_35890, null)) {
for (Walk t67406(X_35899); t67406.next();) { Value x_35932 = t67406.now();
{
double y_35933 = (low9_35891 - num(H7_35892));
(void)({ double t67407 = ((num(x_35932) - (one11_35898 / 2.0)) - 0.8); Value t67408 = add(add(x_35932, Value((one11_35898 / 2.0))), Value(0.8)); Value t67409 = add(T6_35900, Value(1.8)); f4103(t67407, t67408, (y_35933 - 1.0), (y_35933 + 0.7), t67409, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_35882, s2_35885, R6_35883, H7_35892, out10_35887, L5_35881); });
}
}
}
return undefined;
}
// function 130036
Value w4168(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_36270 = c.fn->held_()[0]; const Value A3_36269 = c.fn->held_()[1]; Box* near14_36266 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_36226 = c.fn->held_()[3];   
(void)({ const Value t68169 = A3_36269; Value t68168 = get(t68169, NM(1498), SITE(41940)); if (t68168.none()) { t68168 = ({ const Value t68170[] = {get(own9_36270, NM(493), SITE(41942))}; call(G.rowOf2_4177, undefined, t68170, uint32_t(1)); }); set(t68169, NM(1498), t68168, SITE(41941)); } t68168; });
double sg_36281 = (truthy(get(near14_36266->v, NM(586), SITE(41943))) ? (-1.0) : 1.0); Value D11_36282 = ({ const Value t68171 = l_36226; ({ const Value t68172[] = {Value(function(w4169, "", 1, {A3_36269}, 2))}; invoke(t68171, NM(16), SITE(41944), t68172, uint32_t(1)); }); }); double m3_36283 = num(({ const Value t68173 = global(NM(14), SITE(41945)); ({ Arr* t68174 = array(1); spread(t68174, ({ const Value t68175 = D11_36282; ({ const Value t68176[] = {get(global(NM(14), SITE(41946)), NM(1801), SITE(41947))}; invoke(t68175, NM(16), SITE(41948), t68176, uint32_t(1)); }); })); const Value t68174r = invoke(t68173, NM(130), SITE(41949), t68174->a, uint32_t(t68174->n)); keep(t68174); t68174r; }); }));
return ({ const Value t68177 = D11_36282; ({ const Value t68178[] = {Value(function(w4170, "", 1, {Value(sg_36281), Value(m3_36283)}, 2))}; invoke(t68177, NM(16), SITE(41950), t68178, uint32_t(1)); }); });
}
// beds2 130071
Value f4187(Value sc_36314, Value L5_36315, Value l_36316, Value o_36317, Value W9_36318, Value own9_36319) { Globals& G = *now_; 
Value Q6_36320 = (truthy(get(sc_36314, NM(606), SITE(42004))) ? null : ({ const Value t68214[] = {sc_36314, get(element(l_36316, 0.0), NM(103), SITE(42003))}; call(G.steep2_4232, undefined, t68214, uint32_t(2)); }));
(void)({ double t68217 = (truthy(({ const Value t68215 = Q6_36320; !truthy(t68215) ? t68215 : Value(equal(get(Q6_36320, NM(152), SITE(42012)), Value(21.0))); })) ? (truthy(get(Q6_36320, NM(1189), SITE(42011))) ? (equal(get(get(get(sc_36314, NM(4), SITE(42005)), NM(104), SITE(42006)), NM(80), SITE(42007)), TX(48)) ? 27.0 : 25.0) : (equal(get(get(get(sc_36314, NM(4), SITE(42008)), NM(104), SITE(42009)), NM(80), SITE(42010)), TX(48)) ? 26.0 : 24.0)) : 0.0); Value t68218 = ({ const Value t68216 = own9_36319; truthy(t68216) ? t68216 : Value(function(w4188, "", 1, {sc_36314}, 2)); }); Value t68219 = Value(function(w4189, "", 1, {sc_36314}, 2)); f4140(L5_36315, l_36316, t68217, t68218, W9_36318, t68219, Value(function(w4190, "", 1, {}, 2))); });
return undefined;
}
// function 130073
Value w4189(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36314 = c.fn->held_()[0];  Value e_36322 = c[0]; 
return ({ const Value t68221[] = {sc_36314, get(e_36322, NM(1199), SITE(42014))}; call(G.R__4221, undefined, t68221, uint32_t(2)); });
}
// function 130399
Value w4238(const Call& c) { (void)c;   const double X_36744 = num(c.fn->held_()[0]);  Value q2_36763 = c[0]; 
return Value((less(Value(X_36744), get(q2_36763, NM(103), SITE(42506)), 1) && less(Value(X_36744), get(q2_36763, NM(101), SITE(42507)), 0)));
}
// function 130837
Value w4327(const Call& c) { (void)c;   const Value D11_37390 = c.fn->held_()[0]; const double wide4_37391 = num(c.fn->held_()[1]); const double X_37388 = num(c.fn->held_()[2]);  Value q2_37411 = c[0]; 
return Value(((equal(get(q2_37411, NM(83), SITE(43259)), TX(616)) && ({ Value t70010 = get(q2_37411, NM(493), SITE(43260)); less(t70010, add(add(D11_37390, Value(wide4_37391)), Value(60.0)), 0); })) && (std::fabs((num(get(q2_37411, NM(103), SITE(43261))) - X_37388)) < (wide4_37391 + 40.0))));
}
// edge8 130877
Value f4334(Value p_37453, Value side8_37454) { 
return (less(side8_37454, Value(0.0), 0) ? get(p_37453, NM(1070), SITE(43311)) : get(p_37453, NM(1072), SITE(43312)));
}
// build5 132161
Value f4388(Value sc_37937, Value L5_37938, Value out10_37939, Value t_37940) { Globals& G = *now_; 
Value w_37941 = get(sc_37937, NM(4), SITE(43695)); double a2_37942 = ({ Value t70827 = get(t_37940, NM(103), SITE(43696)); Jmax(num(t70827), num(get(out10_37939, NM(103), SITE(43697)))); }); double b_37943 = ({ Value t70829 = get(t_37940, NM(101), SITE(43698)); Jmin(num(t70829), num(({ Value t70828 = get(out10_37939, NM(103), SITE(43699)); add(t70828, get(out10_37939, NM(85), SITE(43700))); }))); });
if (((b_37943 - a2_37942) < 0.05)) {
return undefined;
}
Value K2_37944 = ({ const Value t70830[] = {w_37941, t_37940}; call(G.kitOf3_1017, undefined, t70830, uint32_t(2)); }); Value C7_37945 = construct(global(NM(679), SITE(43701)), nullptr, uint32_t(0));
Value tint4_37949 = (({ Value t70831 = element(get(K2_37944, NM(189), SITE(43702)), 0.0); less(t70831, add(element(get(K2_37944, NM(189), SITE(43703)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_37954 = f379(w_37941, t_37940, (a2_37942 - 4.0), (b_37943 + 4.0), K2_37944); Value holes2_37955 = ({ const Value t70832 = list5_37954; ({ const Value t70833[] = {Value(function(w4396, "", 1, {}, 2))}; invoke(t70832, NM(70), SITE(43704), t70833, uint32_t(1)); }); });
Value cut3_37956 = ({ const Value t70834[] = {listed({Value(a2_37942), Value(b_37943)})}; construct(global(NM(306), SITE(43705)), t70834, uint32_t(1)); });
{ Value s2_37991 = ({ Value t70839 = get(t_37940, NM(103), SITE(43706)); add(t70839, Value((({ double t70838 = std::ceil(({ double t70837 = (a2_37942 - num(get(t_37940, NM(103), SITE(43707)))); (t70837 / (G.LAMPS2_1018 / 2.0)); })); (t70838 * G.LAMPS2_1018); }) / 2.0))); });
for (; less(s2_37991, Value(b_37943), 0); (void)(s2_37991 = ({ Value t70835 = s2_37991; add(t70835, Value((G.LAMPS2_1018 / 2.0))); }))) {
if (less(s2_37991, Value(a2_37942), 1)) {
(void)({ const Value t70840 = cut3_37956; ({ const Value t70841[] = {s2_37991}; invoke(t70840, NM(307), SITE(43708), t70841, uint32_t(1)); }); });
}
} }
for (Walk t70842(holes2_37955); t70842.next();) { Value q2_37992 = t70842.now();
for (Walk t70843(listed({Value((-1.0)), Value(1.0)})); t70843.next();) { Value e_37993 = t70843.now();
{
Value s2_37994 = ({ Value t70845 = get(q2_37992, NM(477), SITE(43709)); add(t70845, Value((num(e_37993) * num(get(({ const Value t70844[] = {q2_37992}; call(G.niche_1019, undefined, t70844, uint32_t(1)); }), NM(295), SITE(43710)))))); });
if ((less(s2_37994, Value(a2_37942), 1) && less(s2_37994, Value(b_37943), 0))) {
(void)({ const Value t70846 = cut3_37956; ({ const Value t70847[] = {s2_37994}; invoke(t70846, NM(307), SITE(43711), t70847, uint32_t(1)); }); });
}
}
}
}
Value S44_37957 = ({ const Value t70849 = ({ Arr* t70848 = array(1); spread(t70848, cut3_37956); Value{t70848}; }); ({ const Value t70850[] = {Value(function(w4397, "", 2, {}, 2))}; invoke(t70849, NM(78), SITE(43712), t70850, uint32_t(1)); }); });

Value coat3_37960 = (truthy(get(K2_37944, NM(1227), SITE(43714))) ? f4392(({ const Value t70851[] = {get(K2_37944, NM(1227), SITE(43713)), Value(0.5)}; call(G.dim9_4350, undefined, t70851, uint32_t(2)); }), tint4_37949) : f4392(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_37949)); Value foot8_37961 = (truthy(get(K2_37944, NM(1227), SITE(43716))) ? f4392(({ const Value t70852[] = {({ const Value t70853[] = {get(K2_37944, NM(1227), SITE(43715)), Value(0.5)}; call(G.dim9_4350, undefined, t70853, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc9_4351, undefined, t70852, uint32_t(3)); }), tint4_37949) : f4392(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_37949)); Value roof6_37962 = f4392(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_37949);
{ double i_38019 = 0.0;
for (; ({ double t70855 = (i_38019 + 1.0); less(Value(t70855), lengthOf(S44_37957, SITE(43717)), 0); }); (i_38019 = (i_38019 + 1.0))) {
{
Value s0_38020 = element(S44_37957, i_38019); Value s1_38021 = element(S44_37957, (i_38019 + 1.0)); double m3_38022 = (num(add(s0_38020, s1_38021)) / 2.0); double l0_38023 = ({ double t70856 = f4393(s0_38020, t_37940); (t70856 * f4395(m3_38022, t_37940, K2_37944)); }); double l1_38024 = ({ double t70857 = f4393(s1_38021, t_37940); (t70857 * f4395(m3_38022, t_37940, K2_37944)); }); Value p_38025 = f4389(s0_38020, C7_37945, sc_37937, out10_37939); Value q2_38026 = f4389(s1_38021, C7_37945, sc_37937, out10_37939);
(void)({ p_38025; undefined; });
(void)({ q2_38026; undefined; });
for (Walk t70858(listed({Value((-1.0)), Value(1.0)})); t70858.next();) { Value e_38027 = t70858.now();
{
Value hole5_38028 = ({ const Value t70859 = holes2_37955; ({ const Value t70860[] = {Value(function(w4400, "", 1, {e_38027, Value(m3_38022)}, 2))}; invoke(t70859, NM(208), SITE(43718), t70860, uint32_t(1)); }); }); Value H7_38029 = (truthy(hole5_38028) ? get(({ const Value t70861[] = {hole5_38028}; call(G.niche_1019, undefined, t70861, uint32_t(1)); }), NM(227), SITE(43719)) : Value(0.0));
if (!truthy(hole5_38028)) {
{
(void)({ double t70864 = G.FOOT2_4356; Value t70865 = ({ const Value t70862[] = {foot8_37961, Value((l0_38023 * 0.72))}; call(G.dim9_4350, undefined, t70862, uint32_t(2)); }); f4399(e_38027, s0_38020, s1_38021, Value(0.0), Value(t70864), 0.0, 0.0, t70865, ({ const Value t70863[] = {foot8_37961, Value((l1_38024 * 0.72))}; call(G.dim9_4350, undefined, t70863, uint32_t(2)); }), 18.0, 1.0, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
(void)({ double t70868 = G.FOOT2_4356; double t70869 = G.PANEL4_4355; Value t70870 = ({ const Value t70866[] = {coat3_37960, Value(l0_38023)}; call(G.dim9_4350, undefined, t70866, uint32_t(2)); }); f4399(e_38027, s0_38020, s1_38021, Value(t70868), Value(t70869), 0.0, 0.0, t70870, ({ const Value t70867[] = {coat3_37960, Value(l1_38024)}; call(G.dim9_4350, undefined, t70867, uint32_t(2)); }), 18.0, 1.0, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
}
} else {
if (less(H7_38029, Value(G.PANEL4_4355), 0)) {
(void)({ double t70873 = G.PANEL4_4355; Value t70874 = ({ const Value t70871[] = {coat3_37960, Value(l0_38023)}; call(G.dim9_4350, undefined, t70871, uint32_t(2)); }); f4399(e_38027, s0_38020, s1_38021, H7_38029, Value(t70873), 0.0, 0.0, t70874, ({ const Value t70872[] = {coat3_37960, Value(l1_38024)}; call(G.dim9_4350, undefined, t70872, uint32_t(2)); }), 18.0, 1.0, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
}
}
(void)({ double t70877 = G.PANEL4_4355; Value t70878 = ({ const Value t70875[] = {roof6_37962, Value((0.7 * l0_38023))}; call(G.dim9_4350, undefined, t70875, uint32_t(2)); }); f4399(e_38027, s0_38020, s1_38021, Value(t70877), Value(2.75), 0.0, 0.0, t70878, ({ const Value t70876[] = {roof6_37962, Value((0.7 * l1_38024))}; call(G.dim9_4350, undefined, t70876, uint32_t(2)); }), MISSING, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
(void)({ double t70881 = (G.PANEL4_4355 - 0.04); double t70882 = (G.PANEL4_4355 + 0.08); Value t70883 = f4392(({ const Value t70879[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_38023)}; call(G.dim9_4350, undefined, t70879, uint32_t(2)); }), tint4_37949); f4399(e_38027, s0_38020, s1_38021, Value(t70881), Value(t70882), 0.05, 0.05, t70883, f4392(({ const Value t70880[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_38024)}; call(G.dim9_4350, undefined, t70880, uint32_t(2)); }), tint4_37949), MISSING, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
if (truthy(({ const Value t70884 = get(K2_37944, NM(49), SITE(43720)); !truthy(t70884) ? t70884 : Value(!truthy(hole5_38028)); }))) {
(void)({ double t70887 = G.FOOT2_4356; double t70888 = (G.FOOT2_4356 + 0.16); Value t70889 = f4392(({ const Value t70885[] = {get(K2_37944, NM(49), SITE(43721)), Value((0.55 * l0_38023))}; call(G.dim9_4350, undefined, t70885, uint32_t(2)); }), tint4_37949); f4399(e_38027, s0_38020, s1_38021, Value(t70887), Value(t70888), 0.03, 0.03, t70889, f4392(({ const Value t70886[] = {get(K2_37944, NM(49), SITE(43722)), Value((0.55 * l1_38024))}; call(G.dim9_4350, undefined, t70886, uint32_t(2)); }), tint4_37949), MISSING, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
}
(void)({ double t70892 = G.KERB4_4357; Value t70893 = f4392(({ const Value t70890[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_38023)}; call(G.dim9_4350, undefined, t70890, uint32_t(2)); }), tint4_37949); f4399(e_38027, s0_38020, s1_38021, Value(0.17), Value(0.17), 0.0, t70892, t70893, f4392(({ const Value t70891[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_38024)}; call(G.dim9_4350, undefined, t70891, uint32_t(2)); }), tint4_37949), MISSING, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
if (!truthy(get(K2_37944, NM(1589), SITE(43723)))) {
(void)({ double t70896 = G.KERB4_4357; double t70897 = G.KERB4_4357; Value t70898 = f4392(({ const Value t70894[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_38023)}; call(G.dim9_4350, undefined, t70894, uint32_t(2)); }), tint4_37949); f4399(e_38027, s0_38020, s1_38021, Value((-0.12)), Value(0.17), t70896, t70897, t70898, f4392(({ const Value t70895[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_38024)}; call(G.dim9_4350, undefined, t70895, uint32_t(2)); }), tint4_37949), MISSING, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
}
}
}
}
} }
if (truthy(get(K2_37944, NM(1589), SITE(43724)))) {
{ double n3_38031 = std::floor(((a2_37942 - num(get(t_37940, NM(103), SITE(43725)))) / 2.5));
for (; less(({ Value t70900 = get(t_37940, NM(103), SITE(43726)); add(t70900, Value((n3_38031 * 2.5))); }), Value((b_37943 - 0.01)), 0); (n3_38031 = (n3_38031 + 1.0))) {
{
double s2_38032 = Jmax(a2_37942, num(({ Value t70901 = get(t_37940, NM(103), SITE(43727)); add(t70901, Value((n3_38031 * 2.5))); }))); double s1_38033 = Jmin(b_37943, num(add(({ Value t70902 = get(t_37940, NM(103), SITE(43728)); add(t70902, Value((n3_38031 * 2.5))); }), Value(2.5)))); double l_38034 = f4393(Value((s2_38032 + 1.2)), t_37940);
for (Walk t70903(listed({Value((-1.0)), Value(1.0)})); t70903.next();) { Value e_38035 = t70903.now();
(void)({ double t70908 = G.KERB4_4357; double t70909 = G.KERB4_4357; Value t70910 = f4392(({ const Value t70904[] = {({ Value t70905 = get(K2_37944, NM(1589), SITE(43729)); element(t70905, double(i32(n3_38031) & i32(1.0))); }), Value((0.62 * l_38034))}; call(G.dim9_4350, undefined, t70904, uint32_t(2)); }), tint4_37949); f4399(e_38035, Value(s2_38032), Value(s1_38033), Value((-0.12)), Value(0.17), t70908, t70909, t70910, f4392(({ const Value t70906[] = {({ Value t70907 = get(K2_37944, NM(1589), SITE(43730)); element(t70907, double(i32(n3_38031) & i32(1.0))); }), Value((0.62 * l_38034))}; call(G.dim9_4350, undefined, t70906, uint32_t(2)); }), tint4_37949), MISSING, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
}
}
} }
}
for (Walk t70911(listed({listed({get(t_37940, NM(103), SITE(43731)), Value(equal(Value(a2_37942), get(t_37940, NM(103), SITE(43732))))}), listed({get(t_37940, NM(101), SITE(43733)), Value(equal(Value(b_37943), get(t_37940, NM(101), SITE(43734))))})})); t70911.next();) { const Value t70912 = listOf(t70911.now()); Value s2_38036 = element(t70912, 0.0); Value on14_38037 = element(t70912, 1.0);
if (truthy(on14_38037)) {
{
Value p_38038 = f4389(s2_38036, C7_37945, sc_37937, out10_37939);
for (Walk t70913(listed({Value((-1.0)), Value(1.0)})); t70913.next();) { Value e_38039 = t70913.now();
{
Value o0_38040 = f4391(p_38038, e_38039); double o1_38041 = (num(o0_38040) - (num(e_38039) * G.KERB4_4357));
(void)({ const Value t70914 = L5_37938; ({ const Value t70915[] = {f4390(p_38038, o0_38040, Value((-0.5)), out10_37939), f4390(p_38038, Value(o1_38041), Value((-0.5)), out10_37939), f4390(p_38038, Value(o1_38041), Value(0.17), out10_37939), f4390(p_38038, o0_38040, Value(0.17), out10_37939), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t70914, NM(1069), SITE(43735), t70915, uint32_t(6)); }); });
}
}
}
}
}
double N8_37963 = 26.0; Value SN_37966 = Value(array()); Value CS_37967 = Value(array());
{ double j_38044 = 0.0;
for (; (j_38044 <= N8_37963); (j_38044 = (j_38044 + 1.0))) {
{
(void)({ double t70918 = j_38044; ({ const double t70917 = Jpow(Jmax(0.0, std::sin(((M_PI * j_38044) / N8_37963))), 0.92); put(SN_37966, Value(t70918), Value(t70917)); t70917; }); });
(void)({ double t70920 = j_38044; ({ const double t70919 = (-std::cos(((M_PI * j_38044) / N8_37963))); put(CS_37967, Value(t70920), Value(t70919)); t70919; }); });
}
} }


Value rowsOf2_37971 = (truthy(get(K2_37944, NM(34), SITE(43736))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_38070 = listed({Value(a2_37942)});
{ Value s2_38072 = ({ Value t70925 = get(t_37940, NM(103), SITE(43737)); add(t70925, Value((({ double t70924 = (std::floor(({ double t70923 = (a2_37942 - num(get(t_37940, NM(103), SITE(43738)))); (t70923 / (G.LAMPS2_1018 / 4.0)); })) + 1.0); (t70924 * G.LAMPS2_1018); }) / 4.0))); });
for (; less(s2_38072, Value((b_37943 - 0.05)), 0); (void)(s2_38072 = ({ Value t70921 = s2_38072; add(t70921, Value((G.LAMPS2_1018 / 4.0))); }))) {
if (less(s2_38072, Value((a2_37942 + 0.05)), 1)) {
(void)({ const Value t70926 = cuts2_38070; ({ const Value t70927[] = {s2_38072}; invoke(t70926, NM(2), SITE(43739), t70927, uint32_t(1)); }); });
}
} }
(void)({ const Value t70928 = cuts2_38070; ({ const Value t70929[] = {Value(b_37943)}; invoke(t70928, NM(2), SITE(43740), t70929, uint32_t(1)); }); });
Value was_38071 = null;
for (Walk t70930(cuts2_38070); t70930.next();) { Value s2_38073 = t70930.now();
{
Value p_38074 = f4389(s2_38073, C7_37945, sc_37937, out10_37939); double r4_38075 = f4402(p_38074); double g2_38076 = f4404(p_38074); Value P15_38077 = Value(array()); Value c2_38078 = Value(array()); Value w2_38079 = Value(array()); double x_38080 = f4398(s2_38073, t_37940, K2_37944);
{ double j_38081 = 0.0;
for (; (j_38081 <= N8_37963); (j_38081 = (j_38081 + 1.0))) {
{
double o_38082 = (num(element(CS_37967, j_38081)) * r4_38075); double h4_38083 = (2.75 + (2.95 * num(element(SN_37966, j_38081)))); Value up6_38084 = ({ const Value t70932[] = {Value(((h4_38083 - 2.75) / 2.95))}; call(G.clamp4_264, undefined, t70932, uint32_t(1)); }); double soot_38085 = (1.0 - ({ double t70935 = (0.16 * num(({ const Value t70933[] = {Value(double(i32(num(get(t_37940, NM(103), SITE(43741)))) | i32(0.0))), Value((1245.0 + Jmod(j_38081, 5.0))), Value(std::floor(((num(s2_38073) - num(get(t_37940, NM(103), SITE(43742)))) / 9.0)))}; call(G.hash_268, undefined, t70933, uint32_t(3)); }))); (t70935 * num(({ const Value t70934[] = {up6_38084, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t70934, uint32_t(3)); }))); }));
(void)({ const Value t70936 = P15_38077; ({ const Value t70937[] = {f4390(p_38074, Value((f4401(p_38074) + o_38082)), Value(h4_38083), out10_37939)}; invoke(t70936, NM(2), SITE(43743), t70937, uint32_t(1)); }); });
(void)({ const Value t70938 = c2_38078; ({ const Value t70939[] = {({ const Value t70940[] = {roof6_37962, Value((({ double t70942 = ({ double t70941 = (0.5 + (0.34 * Jpow((1.0 - num(up6_38084)), 1.5))); (t70941 + (0.16 * f4393(s2_38073, t_37940))); }); (t70942 + (1.15 * f4406(o_38082, h4_38083, s2_38073, t_37940, rowsOf2_37971))); }) * soot_38085))}; call(G.dim9_4350, undefined, t70940, uint32_t(2)); })}; invoke(t70938, NM(2), SITE(43744), t70939, uint32_t(1)); }); });
double f3_38086 = (j_38081 / N8_37963);
(void)({ const Value t70943 = w2_38079; ({ const Value t70944[] = {listed({Value(x_38080), ((f3_38086 < 0.5) ? ({ const Value t70945[] = {Value(2.75), Value(g2_38076), Value((f3_38086 * 2.0))}; call(G.mix3_265, undefined, t70945, uint32_t(3)); }) : add(({ const Value t70946[] = {Value(g2_38076), Value(2.75), Value(((f3_38086 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t70946, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t70943, NM(2), SITE(43745), t70944, uint32_t(1)); }); });
}
} }
if (truthy(was_38071)) {
{ double j_38087 = 0.0;
for (; (j_38087 < N8_37963); (j_38087 = (j_38087 + 1.0))) {
{
Value A3_38088 = was_38071;
(void)({ const Value t70948 = L5_37938; ({ Arr* t70949 = array(4); t70949->push(({ Value t70950 = get(A3_38088, NM(876), SITE(43746)); element(t70950, j_38087); })); t70949->push(({ Value t70951 = get(A3_38088, NM(186), SITE(43747)); element(t70951, j_38087); })); t70949->push(Value(18.0)); spread(t70949, ({ Value t70952 = get(A3_38088, NM(4), SITE(43748)); element(t70952, j_38087); })); const Value t70949r = invoke(t70948, NM(716), SITE(43749), t70949->a, uint32_t(t70949->n)); keep(t70949); t70949r; }); });
(void)({ const Value t70953 = L5_37938; ({ Arr* t70954 = array(4); t70954->push(element(P15_38077, j_38087)); t70954->push(element(c2_38078, j_38087)); t70954->push(Value(18.0)); spread(t70954, element(w2_38079, j_38087)); const Value t70954r = invoke(t70953, NM(716), SITE(43750), t70954->a, uint32_t(t70954->n)); keep(t70954); t70954r; }); });
(void)({ const Value t70955 = L5_37938; ({ Arr* t70956 = array(4); t70956->push(element(P15_38077, (j_38087 + 1.0))); t70956->push(element(c2_38078, (j_38087 + 1.0))); t70956->push(Value(18.0)); spread(t70956, element(w2_38079, (j_38087 + 1.0))); const Value t70956r = invoke(t70955, NM(716), SITE(43751), t70956->a, uint32_t(t70956->n)); keep(t70956); t70956r; }); });
(void)({ const Value t70957 = L5_37938; ({ Arr* t70958 = array(4); t70958->push(({ Value t70959 = get(A3_38088, NM(876), SITE(43752)); element(t70959, j_38087); })); t70958->push(({ Value t70960 = get(A3_38088, NM(186), SITE(43753)); element(t70960, j_38087); })); t70958->push(Value(18.0)); spread(t70958, ({ Value t70961 = get(A3_38088, NM(4), SITE(43754)); element(t70961, j_38087); })); const Value t70958r = invoke(t70957, NM(716), SITE(43755), t70958->a, uint32_t(t70958->n)); keep(t70958); t70958r; }); });
(void)({ const Value t70962 = L5_37938; ({ Arr* t70963 = array(4); t70963->push(element(P15_38077, (j_38087 + 1.0))); t70963->push(element(c2_38078, (j_38087 + 1.0))); t70963->push(Value(18.0)); spread(t70963, element(w2_38079, (j_38087 + 1.0))); const Value t70963r = invoke(t70962, NM(716), SITE(43756), t70963->a, uint32_t(t70963->n)); keep(t70963); t70963r; }); });
(void)({ const Value t70964 = L5_37938; ({ Arr* t70965 = array(4); t70965->push(({ Value t70966 = get(A3_38088, NM(876), SITE(43757)); element(t70966, (j_38087 + 1.0)); })); t70965->push(({ Value t70967 = get(A3_38088, NM(186), SITE(43758)); element(t70967, (j_38087 + 1.0)); })); t70965->push(Value(18.0)); spread(t70965, ({ Value t70968 = get(A3_38088, NM(4), SITE(43759)); element(t70968, (j_38087 + 1.0)); })); const Value t70965r = invoke(t70964, NM(716), SITE(43760), t70965->a, uint32_t(t70965->n)); keep(t70965); t70965r; }); });
}
} }
}
(void)(was_38071 = made(SHAPE(677), {P15_38077, c2_38078, w2_38079}));
}
}
}
if (truthy(get(K2_37944, NM(92), SITE(43761)))) {
{ double n3_38089 = std::ceil(((a2_37942 - num(get(t_37940, NM(103), SITE(43762)))) / 4.0));
for (; less(({ Value t70970 = get(t_37940, NM(103), SITE(43763)); add(t70970, Value((n3_38089 * 4.0))); }), Value((b_37943 - 0.3)), 0); (n3_38089 = (n3_38089 + 1.0))) {
{
Value s2_38090 = ({ Value t70971 = get(t_37940, NM(103), SITE(43764)); add(t70971, Value((n3_38089 * 4.0))); }); double l_38091 = f4393(s2_38090, t_37940);
if (((n3_38089 < 1.0) || less(s2_38090, Value(a2_37942), 0))) {
continue;
}
(void)({ Value t70973 = add(s2_38090, Value(0.16)); f4405(s2_38090, t70973, 0.13, f4392(({ const Value t70972[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38091)}; call(G.dim9_4350, undefined, t70972, uint32_t(2)); }), tint4_37949), Value(0.0), MISSING, MISSING, MISSING, N8_37963, L5_37938, C7_37945, sc_37937, out10_37939); });
Value p_38092 = f4389(s2_38090, C7_37945, sc_37937, out10_37939);
{ double j_38093 = 0.0;
for (; (j_38093 < N8_37963); (j_38093 = (j_38093 + 1.0))) {
(void)({ const Value t70975 = L5_37938; ({ const Value t70976[] = {f4403(p_38092, Value((j_38093 / N8_37963)), Value(0.0), out10_37939), f4403(p_38092, Value(((j_38093 + 1.0) / N8_37963)), Value(0.0), out10_37939), f4403(p_38092, Value(((j_38093 + 1.0) / N8_37963)), Value(0.13), out10_37939), f4403(p_38092, Value((j_38093 / N8_37963)), Value(0.13), out10_37939), f4392(({ const Value t70977[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_38091)}; call(G.dim9_4350, undefined, t70977, uint32_t(2)); }), tint4_37949), Value(18.0)}; invoke(t70975, NM(1069), SITE(43765), t70976, uint32_t(6)); }); });
} }
for (Walk t70978(listed({Value((-1.0)), Value(1.0)})); t70978.next();) { Value e_38094 = t70978.now();
(void)({ Value t70981 = add(s2_38090, Value(0.16)); Value t70982 = f4392(({ const Value t70979[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38091)}; call(G.dim9_4350, undefined, t70979, uint32_t(2)); }), tint4_37949); f4399(e_38094, s2_38090, t70981, Value(0.17), Value(2.75), 0.13, 0.13, t70982, f4392(({ const Value t70980[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38091)}; call(G.dim9_4350, undefined, t70980, uint32_t(2)); }), tint4_37949), MISSING, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
}
}
} }
}
double U0_37973 = 0.165; double U1_37974 = (U0_37973 + (0.4 / ((M_PI * (f4402(f4389(Value(a2_37942), C7_37945, sc_37937, out10_37939)) + 2.95)) / 2.0)));
{ double n3_38095 = std::floor(((a2_37942 - num(get(t_37940, NM(103), SITE(43766)))) / 6.0));
for (; less(({ Value t70984 = get(t_37940, NM(103), SITE(43767)); add(t70984, Value((n3_38095 * 6.0))); }), Value((b_37943 - 0.01)), 0); (n3_38095 = (n3_38095 + 1.0))) {
{
double s0_38096 = Jmax(a2_37942, num(({ Value t70985 = get(t_37940, NM(103), SITE(43768)); add(t70985, Value((n3_38095 * 6.0))); }))); double s1_38097 = Jmin(b_37943, num(add(({ Value t70986 = get(t_37940, NM(103), SITE(43769)); add(t70986, Value((n3_38095 * 6.0))); }), Value(6.0))));
if (((s1_38097 - s0_38096) < 0.05)) {
continue;
}
Value p_38098 = f4389(Value(s0_38096), C7_37945, sc_37937, out10_37939); Value q2_38099 = f4389(Value(s1_38097), C7_37945, sc_37937, out10_37939); double l0_38100 = f4393(Value(s0_38096), t_37940); double l1_38101 = f4393(Value(s1_38097), t_37940);
for (Walk t70987(listed({Value(function(w4407, "", 1, {}, 2)), Value(function(w4408, "", 1, {}, 2))})); t70987.next();) { Value f3_38104 = t70987.now();
{
for (Walk t70988(listed({listed({Value(U0_37973), Value(0.24), Value(U1_37974), Value(0.24), Value(0.5)}), listed({Value(U0_37973), Value(0.24), Value(U0_37973), Value(0.17), Value(0.74)}), listed({Value(U1_37974), Value(0.24), Value(U1_37974), Value(0.17), Value(0.4)})})); t70988.next();) { const Value t70989 = listOf(t70988.now()); Value u0_38105 = element(t70989, 0.0); Value d0_38106 = element(t70989, 1.0); Value u1_38107 = element(t70989, 2.0); Value d1_38108 = element(t70989, 3.0); Value k_38109 = element(t70989, 4.0);
{
Value c0_38110 = f4392(({ const Value t70990[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38109) * l0_38100))}; call(G.dim9_4350, undefined, t70990, uint32_t(2)); }), tint4_37949); Value c1_38111 = f4392(({ const Value t70991[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38109) * l1_38101))}; call(G.dim9_4350, undefined, t70991, uint32_t(2)); }), tint4_37949); Value A3_38112 = f4403(p_38098, ({ const Value t70992[] = {u0_38105}; call(f3_38104, undefined, t70992, uint32_t(1)); }), d0_38106, out10_37939); Value B14_38113 = f4403(q2_38099, ({ const Value t70993[] = {u0_38105}; call(f3_38104, undefined, t70993, uint32_t(1)); }), d0_38106, out10_37939); Value D11_38114 = f4403(q2_38099, ({ const Value t70994[] = {u1_38107}; call(f3_38104, undefined, t70994, uint32_t(1)); }), d1_38108, out10_37939); Value E2_38115 = f4403(p_38098, ({ const Value t70995[] = {u1_38107}; call(f3_38104, undefined, t70995, uint32_t(1)); }), d1_38108, out10_37939);
(void)({ const Value t70996 = L5_37938; ({ const Value t70997[] = {A3_38112, c0_38110, Value(18.0)}; invoke(t70996, NM(716), SITE(43770), t70997, uint32_t(3)); }); });
(void)({ const Value t70998 = L5_37938; ({ const Value t70999[] = {B14_38113, c1_38111, Value(18.0)}; invoke(t70998, NM(716), SITE(43771), t70999, uint32_t(3)); }); });
(void)({ const Value t71000 = L5_37938; ({ const Value t71001[] = {D11_38114, c1_38111, Value(18.0)}; invoke(t71000, NM(716), SITE(43772), t71001, uint32_t(3)); }); });
(void)({ const Value t71002 = L5_37938; ({ const Value t71003[] = {A3_38112, c0_38110, Value(18.0)}; invoke(t71002, NM(716), SITE(43773), t71003, uint32_t(3)); }); });
(void)({ const Value t71004 = L5_37938; ({ const Value t71005[] = {D11_38114, c1_38111, Value(18.0)}; invoke(t71004, NM(716), SITE(43774), t71005, uint32_t(3)); }); });
(void)({ const Value t71006 = L5_37938; ({ const Value t71007[] = {E2_38115, c0_38110, Value(18.0)}; invoke(t71006, NM(716), SITE(43775), t71007, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_38116 = std::ceil(((a2_37942 - num(get(t_37940, NM(103), SITE(43776)))) / 3.0));
for (; less(({ Value t71009 = get(t_37940, NM(103), SITE(43777)); add(t71009, Value((n3_38116 * 3.0))); }), Value((b_37943 - 0.2)), 0); (n3_38116 = (n3_38116 + 1.0))) {
{
Value s2_38117 = ({ Value t71010 = get(t_37940, NM(103), SITE(43778)); add(t71010, Value((n3_38116 * 3.0))); });
if (((n3_38116 < 1.0) || less(s2_38117, Value(a2_37942), 0))) {
continue;
}
Value p_38118 = f4389(s2_38117, C7_37945, sc_37937, out10_37939); Value q2_38119 = f4389(add(s2_38117, Value(0.07)), C7_37945, sc_37937, out10_37939); Value c2_38120 = f4392(({ const Value t71011[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f4393(s2_38117, t_37940))}; call(G.dim9_4350, undefined, t71011, uint32_t(2)); }), tint4_37949);
for (Walk t71012(listed({Value(function(w4409, "", 1, {}, 2)), Value(function(w4410, "", 1, {}, 2))})); t71012.next();) { Value f3_38123 = t71012.now();
{
for (Walk t71013(listed({Value((U0_37973 - 0.004)), Value((U1_37974 + 0.004))})); t71013.next();) { Value u_38124 = t71013.now();
(void)({ const Value t71014 = L5_37938; ({ const Value t71015[] = {f4403(p_38118, ({ const Value t71016[] = {u_38124}; call(f3_38123, undefined, t71016, uint32_t(1)); }), Value(0.0), out10_37939), f4403(p_38118, ({ const Value t71017[] = {add(u_38124, Value(0.004))}; call(f3_38123, undefined, t71017, uint32_t(1)); }), Value(0.0), out10_37939), f4403(p_38118, ({ const Value t71018[] = {add(u_38124, Value(0.004))}; call(f3_38123, undefined, t71018, uint32_t(1)); }), Value(0.26), out10_37939), f4403(p_38118, ({ const Value t71019[] = {u_38124}; call(f3_38123, undefined, t71019, uint32_t(1)); }), Value(0.26), out10_37939), c2_38120, Value(18.0)}; invoke(t71014, NM(1069), SITE(43779), t71015, uint32_t(6)); }); });
}
(void)({ const Value t71020 = L5_37938; ({ const Value t71021[] = {f4403(p_38118, ({ const Value t71022[] = {Value((U0_37973 - 0.004))}; call(f3_38123, undefined, t71022, uint32_t(1)); }), Value(0.26), out10_37939), f4403(p_38118, ({ const Value t71023[] = {Value((U1_37974 + 0.008))}; call(f3_38123, undefined, t71023, uint32_t(1)); }), Value(0.26), out10_37939), f4403(q2_38119, ({ const Value t71024[] = {Value((U1_37974 + 0.008))}; call(f3_38123, undefined, t71024, uint32_t(1)); }), Value(0.26), out10_37939), f4403(q2_38119, ({ const Value t71025[] = {Value((U0_37973 - 0.004))}; call(f3_38123, undefined, t71025, uint32_t(1)); }), Value(0.26), out10_37939), c2_38120, Value(18.0)}; invoke(t71020, NM(1069), SITE(43780), t71021, uint32_t(6)); }); });
}
}
if ((Jmod(n3_38116, 4.0) == 0.0)) {
{
Value g_38125 = f4392(({ const Value t71026[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f4393(s2_38117, t_37940))}; call(G.dim9_4350, undefined, t71026, uint32_t(2)); }), tint4_37949);
for (Walk t71027(rowsOf2_37971); t71027.next();) { Value r4_38126 = t71027.now();
{
double e_38127 = (less(r4_38126, Value(0.0), 0) ? 0.0 : 1.0); double u1_38128 = (std::acos(num(({ const Value t71028[] = {Value(({ double t71029 = (-num(r4_38126)); (t71029 / f4402(p_38118)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t71028, uint32_t(3)); }))) / M_PI);
(void)({ Value t71030 = add(s2_38117, Value(0.8)); f4405(t71030, add(s2_38117, Value(0.87)), 0.06, g_38125, Value(0.0), (truthy(e_38127) ? u1_38128 : U1_37974), (truthy(e_38127) ? (1.0 - U1_37974) : u1_38128), 9.0, N8_37963, L5_37938, C7_37945, sc_37937, out10_37939); });
}
}
}
}
if ((Jmod(n3_38116, 16.0) == 7.0)) {
for (Walk t71031(listed({Value(function(w4411, "", 1, {}, 2)), Value(function(w4412, "", 1, {}, 2))})); t71031.next();) { Value f3_38131 = t71031.now();
{
Value z_38132 = f4389(add(s2_38117, Value(0.5)), C7_37945, sc_37937, out10_37939); Value c1_38133 = f4392(({ const Value t71032[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f4393(s2_38117, t_37940))}; call(G.dim9_4350, undefined, t71032, uint32_t(2)); }), tint4_37949); double u0_38134 = 0.225; double u1_38135 = 0.25;
(void)({ const Value t71033 = L5_37938; ({ const Value t71034[] = {f4403(p_38118, ({ const Value t71035[] = {Value(u0_38134)}; call(f3_38131, undefined, t71035, uint32_t(1)); }), Value(0.05), out10_37939), f4403(p_38118, ({ const Value t71036[] = {Value(u1_38135)}; call(f3_38131, undefined, t71036, uint32_t(1)); }), Value(0.05), out10_37939), f4403(p_38118, ({ const Value t71037[] = {Value(u1_38135)}; call(f3_38131, undefined, t71037, uint32_t(1)); }), Value(0.42), out10_37939), f4403(p_38118, ({ const Value t71038[] = {Value(u0_38134)}; call(f3_38131, undefined, t71038, uint32_t(1)); }), Value(0.42), out10_37939), ({ const Value t71039[] = {c1_38133, Value(0.8)}; call(G.dim9_4350, undefined, t71039, uint32_t(2)); }), Value(18.0)}; invoke(t71033, NM(1069), SITE(43781), t71034, uint32_t(6)); }); });
(void)({ const Value t71040 = L5_37938; ({ const Value t71041[] = {f4403(p_38118, ({ const Value t71042[] = {Value(u0_38134)}; call(f3_38131, undefined, t71042, uint32_t(1)); }), Value(0.42), out10_37939), f4403(p_38118, ({ const Value t71043[] = {Value(u1_38135)}; call(f3_38131, undefined, t71043, uint32_t(1)); }), Value(0.42), out10_37939), f4403(z_38132, ({ const Value t71044[] = {Value(u1_38135)}; call(f3_38131, undefined, t71044, uint32_t(1)); }), Value(0.42), out10_37939), f4403(z_38132, ({ const Value t71045[] = {Value(u0_38134)}; call(f3_38131, undefined, t71045, uint32_t(1)); }), Value(0.42), out10_37939), ({ const Value t71046[] = {c1_38133, Value(0.45)}; call(G.dim9_4350, undefined, t71046, uint32_t(2)); }), Value(18.0)}; invoke(t71040, NM(1069), SITE(43782), t71041, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_38136 = std::floor(((a2_37942 - num(get(t_37940, NM(103), SITE(43783)))) / 7.0));
for (; less(({ Value t71048 = get(t_37940, NM(103), SITE(43784)); add(t71048, Value((n3_38136 * 7.0))); }), Value((b_37943 - 4.0)), 0); (n3_38136 = (n3_38136 + 1.0))) {
{
Value s2_38137 = ({ Value t71049 = get(t_37940, NM(103), SITE(43785)); add(t71049, Value((n3_38136 * 7.0))); }); Value h1_38138 = ({ const Value t71050[] = {Value(double(i32(num(get(t_37940, NM(103), SITE(43786)))) | i32(0.0))), Value(1247.0), Value(n3_38136)}; call(G.hash_268, undefined, t71050, uint32_t(3)); }); Value h22_38139 = ({ const Value t71051[] = {Value(double(i32(num(get(t_37940, NM(103), SITE(43787)))) | i32(0.0))), Value(1248.0), Value(n3_38136)}; call(G.hash_268, undefined, t71051, uint32_t(3)); }); Value h32_38140 = ({ const Value t71052[] = {Value(double(i32(num(get(t_37940, NM(103), SITE(43788)))) | i32(0.0))), Value(1249.0), Value(n3_38136)}; call(G.hash_268, undefined, t71052, uint32_t(3)); });
if ((((n3_38136 < 1.0) || less(s2_38137, Value(a2_37942), 0)) || less(h1_38138, Value(0.5), 1))) {
continue;
}
double u0_38141 = (0.06 + (0.8 * num(h22_38139))); bool lime_38142 = less(h32_38140, Value(0.35), 0); double l_38143 = (0.95 * f4393(s2_38137, t_37940)); Value c2_38144 = ({ const Value t71053[] = {roof6_37962, Value(((lime_38142 ? 1.26 : 0.78) * l_38143))}; call(G.dim9_4350, undefined, t71053, uint32_t(2)); });
if (less(h1_38138, Value(0.13), 0)) {
(void)({ Value t71056 = ({ Value t71054 = add(s2_38137, Value(1.2)); add(t71054, Value((2.0 * num(h32_38140)))); }); f4405(s2_38137, t71056, 0.015, ({ const Value t71055[] = {roof6_37962, Value((0.84 * l_38143))}; call(G.dim9_4350, undefined, t71055, uint32_t(2)); }), Value(0.0), u0_38141, Jmin(0.95, (u0_38141 + 0.12)), MISSING, N8_37963, L5_37938, C7_37945, sc_37937, out10_37939); });
} else {
{
double w0_38145 = (0.25 + (1.1 * num(h32_38140))); bool up6_38146 = (u0_38141 < 0.5);
{ double k_38147 = 0.0;
for (; (k_38147 < 5.0); (k_38147 = (k_38147 + 1.0))) {
{
double y02_38148 = (up6_38146 ? (u0_38141 - (0.034 * k_38147)) : (u0_38141 + (0.034 * k_38147))); double y12_38149 = (up6_38146 ? (y02_38148 - 0.034) : (y02_38148 + 0.034));
if (((y12_38149 < 0.003) || (y12_38149 > 0.997))) {
break;
}
Value q0_38151 = f4389(Value(({ Value t71058 = add(s2_38137, Value(0.8)); (num(t71058) - f4413(k_38147, 1.0, w0_38145)); })), C7_37945, sc_37937, out10_37939); Value q1_38152 = f4389(({ Value t71059 = add(s2_38137, Value(0.8)); add(t71059, Value(f4413(k_38147, 1.0, w0_38145))); }), C7_37945, sc_37937, out10_37939); Value z0_38153 = f4389(Value(({ Value t71060 = add(s2_38137, Value(0.8)); (num(t71060) - f4413((k_38147 + 1.0), 1.0, w0_38145)); })), C7_37945, sc_37937, out10_37939); Value z1_38154 = f4389(({ Value t71061 = add(s2_38137, Value(0.8)); add(t71061, Value(f4413((k_38147 + 1.0), 1.0, w0_38145))); }), C7_37945, sc_37937, out10_37939); Value ca_38155 = ({ const Value t71062[] = {c2_38144, ({ const Value t71063[] = {roof6_37962, Value(l_38143)}; call(G.dim9_4350, undefined, t71063, uint32_t(2)); }), Value((k_38147 / 5.0))}; call(G.mixc9_4351, undefined, t71062, uint32_t(3)); }); Value cb_38156 = ({ const Value t71064[] = {c2_38144, ({ const Value t71065[] = {roof6_37962, Value(l_38143)}; call(G.dim9_4350, undefined, t71065, uint32_t(2)); }), Value(((k_38147 + 1.0) / 5.0))}; call(G.mixc9_4351, undefined, t71064, uint32_t(3)); }); Value A3_38157 = f4403(q0_38151, Value(y02_38148), Value(0.015), out10_37939); Value B14_38158 = f4403(q1_38152, Value(y02_38148), Value(0.015), out10_37939); Value D11_38159 = f4403(z1_38154, Value(y12_38149), Value(0.015), out10_37939); Value E2_38160 = f4403(z0_38153, Value(y12_38149), Value(0.015), out10_37939);
(void)({ const Value t71066 = L5_37938; ({ const Value t71067[] = {A3_38157, ca_38155, Value(18.0)}; invoke(t71066, NM(716), SITE(43789), t71067, uint32_t(3)); }); });
(void)({ const Value t71068 = L5_37938; ({ const Value t71069[] = {B14_38158, ca_38155, Value(18.0)}; invoke(t71068, NM(716), SITE(43790), t71069, uint32_t(3)); }); });
(void)({ const Value t71070 = L5_37938; ({ const Value t71071[] = {D11_38159, cb_38156, Value(18.0)}; invoke(t71070, NM(716), SITE(43791), t71071, uint32_t(3)); }); });
(void)({ const Value t71072 = L5_37938; ({ const Value t71073[] = {A3_38157, ca_38155, Value(18.0)}; invoke(t71072, NM(716), SITE(43792), t71073, uint32_t(3)); }); });
(void)({ const Value t71074 = L5_37938; ({ const Value t71075[] = {D11_38159, cb_38156, Value(18.0)}; invoke(t71074, NM(716), SITE(43793), t71075, uint32_t(3)); }); });
(void)({ const Value t71076 = L5_37938; ({ const Value t71077[] = {E2_38160, cb_38156, Value(18.0)}; invoke(t71076, NM(716), SITE(43794), t71077, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_38163 = std::ceil(({ double t71079 = (a2_37942 - num(get(t_37940, NM(103), SITE(43795)))); (t71079 / num(get(K2_37944, NM(590), SITE(43796)))); }));
for (; less(({ Value t71081 = get(t_37940, NM(103), SITE(43797)); add(t71081, Value(({ double t71080 = n3_38163; (t71080 * num(get(K2_37944, NM(590), SITE(43798)))); }))); }), Value((b_37943 - 0.2)), 0); (n3_38163 = (n3_38163 + 1.0))) {
{
Value s2_38164 = ({ Value t71083 = get(t_37940, NM(103), SITE(43799)); add(t71083, Value(({ double t71082 = n3_38163; (t71082 * num(get(K2_37944, NM(590), SITE(43800)))); }))); });
if (((n3_38163 < 1.0) || less(s2_38164, Value(a2_37942), 0))) {
continue;
}
Value c2_38165 = f4392(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_37949);
(void)f4405(s2_38164, add(s2_38164, Value(0.11)), 0.03, c2_38165, c2_38165, MISSING, MISSING, MISSING, N8_37963, L5_37938, C7_37945, sc_37937, out10_37939);
(void)({ Value t71086 = add(s2_38164, Value(0.11)); Value t71087 = add(s2_38164, Value(0.17)); Value t71088 = ({ const Value t71084[] = {roof6_37962, Value((1.25 * f4393(s2_38164, t_37940)))}; call(G.dim9_4350, undefined, t71084, uint32_t(2)); }); f4405(t71086, t71087, 0.03, t71088, ({ const Value t71085[] = {roof6_37962, Value((1.25 * f4393(s2_38164, t_37940)))}; call(G.dim9_4350, undefined, t71085, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_37963, L5_37938, C7_37945, sc_37937, out10_37939); });
for (Walk t71089(listed({Value((-1.0)), Value(1.0)})); t71089.next();) { Value e_38166 = t71089.now();
{
if (truthy(({ const Value t71090 = holes2_37955; ({ const Value t71091[] = {Value(function(w4414, "", 1, {e_38166, s2_38164}, 2))}; invoke(t71090, NM(73), SITE(43801), t71091, uint32_t(1)); }); }))) {
continue;
}
(void)f4399(e_38166, s2_38164, add(s2_38164, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_38165, c2_38165, MISSING, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944);
Value r4_38167 = ({ const Value t71092[] = {Value(double(i32(num(get(t_37940, NM(103), SITE(43802)))) | i32(0.0))), add(Value(1243.0), e_38166), Value(n3_38163)}; call(G.hash_268, undefined, t71092, uint32_t(3)); });
if ((less(r4_38167, Value(0.34), 0) && less(add(s2_38164, Value(1.3)), Value(b_37943), 0))) {
{
Value f3_38169 = ({ const Value t71093[] = {coat3_37960, Value(0.56)}; call(G.dim9_4350, undefined, t71093, uint32_t(2)); }); double wd_38170 = (0.3 + (1.7 * num(r4_38167)));
(void)({ Value t71095 = add(s2_38164, Value(0.11)); Value t71096 = add(add(s2_38164, Value(0.11)), Value((wd_38170 * 0.5))); double t71097 = (1.1 + (2.0 * num(r4_38167))); double t71098 = (G.PANEL4_4355 - 0.05); f4399(e_38166, t71095, t71096, Value(t71097), Value(t71098), 0.02, 0.02, f3_38169, ({ const Value t71094[] = {coat3_37960, Value(0.8)}; call(G.dim9_4350, undefined, t71094, uint32_t(2)); }), MISSING, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
}
} else {
if (((less(r4_38167, Value(0.86), 1) && !truthy(get(K2_37944, NM(92), SITE(43803)))) && less(add(s2_38164, Value(4.0)), Value(b_37943), 0))) {
{
Value c1_38171 = ({ const Value t71099[] = {coat3_37960, Value((1.07 * f4393(add(s2_38164, Value(2.0)), t_37940)))}; call(G.dim9_4350, undefined, t71099, uint32_t(2)); });
(void)({ Value t71100 = add(s2_38164, Value(1.0)); f4399(e_38166, t71100, add(s2_38164, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_38171, c1_38171, 18.0, 1.0, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
}
}
}
}
}
}
} }
if (truthy(get(K2_37944, NM(1775), SITE(43804)))) {
{ double n3_38172 = std::ceil(({ double t71102 = (a2_37942 - num(get(t_37940, NM(103), SITE(43805)))); (t71102 / num(get(K2_37944, NM(1775), SITE(43806)))); }));
for (; less(({ Value t71104 = get(t_37940, NM(103), SITE(43807)); add(t71104, Value(({ double t71103 = n3_38172; (t71103 * num(get(K2_37944, NM(1775), SITE(43808)))); }))); }), Value((b_37943 - 0.1)), 0); (n3_38172 = (n3_38172 + 1.0))) {
{
Value s2_38173 = ({ Value t71106 = get(t_37940, NM(103), SITE(43809)); add(t71106, Value(({ double t71105 = n3_38172; (t71105 * num(get(K2_37944, NM(1775), SITE(43810)))); }))); });
for (Walk t71107(listed({Value((-1.0)), Value(1.0)})); t71107.next();) { Value e_38174 = t71107.now();
if (!truthy(({ const Value t71108 = holes2_37955; ({ const Value t71109[] = {Value(function(w4415, "", 1, {e_38174, s2_38173}, 2))}; invoke(t71108, NM(73), SITE(43811), t71109, uint32_t(1)); }); }))) {
{
Value c2_38176 = ({ const Value t71110[] = {coat3_37960, Value((0.74 * f4393(s2_38173, t_37940)))}; call(G.dim9_4350, undefined, t71110, uint32_t(2)); });
(void)({ Value t71111 = add(s2_38173, Value(0.06)); double t71112 = (G.FOOT2_4356 + 0.16); f4399(e_38174, s2_38173, t71111, Value(t71112), Value((G.PANEL4_4355 - 0.04)), 0.02, 0.02, c2_38176, c2_38176, MISSING, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
}
}
}
}
} }
}
if (truthy(({ const Value t71115 = get(K2_37944, NM(34), SITE(43812)); !truthy(t71115) ? t71115 : Value(less(get(({ const Value t71113 = w_37941; ({ const Value t71114[] = {Value(a2_37942)}; invoke(t71113, NM(497), SITE(43813), t71114, uint32_t(1)); }); }), NM(763), SITE(43814)), Value(0.5), 1)); }))) {
{ double n3_38177 = std::ceil(((a2_37942 - num(get(t_37940, NM(103), SITE(43815)))) / 6.0));
for (; ; (n3_38177 = (n3_38177 + 1.0))) {
{
Value s2_38178 = ({ Value t71117 = get(t_37940, NM(103), SITE(43816)); add(t71117, Value((n3_38177 * 6.0))); });
if (less(s2_38178, Value((b_37943 - 0.1)), 3)) {
break;
}
double s1_38179 = Jmin(b_37943, num(add(s2_38178, Value(5.94)))); Value p_38180 = f4389(s2_38178, C7_37945, sc_37937, out10_37939); Value q2_38181 = f4389(Value(s1_38179), C7_37945, sc_37937, out10_37939); double k0_38183 = f4393(s2_38178, t_37940); double k1_38184 = f4393(Value(s1_38179), t_37940);
for (Walk t71118(listed({Value((-1.0)), Value(1.0)})); t71118.next();) { Value e_38187 = t71118.now();
for (Walk t71119(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t71119.next();) { const Value t71120 = listOf(t71119.now()); Value o0_38188 = element(t71120, 0.0); Value h0_38189 = element(t71120, 1.0); Value o1_38190 = element(t71120, 2.0); Value h1_38191 = element(t71120, 3.0); Value c2_38192 = element(t71120, 4.0);
{
Value A3_38193 = f4390(p_38180, Value(({ double t71121 = f4416(p_38180, w_37941); (t71121 + (num(e_38187) * num(o0_38188))); })), h0_38189, out10_37939); Value B14_38194 = f4390(q2_38181, Value(({ double t71122 = f4416(q2_38181, w_37941); (t71122 + (num(e_38187) * num(o0_38188))); })), h0_38189, out10_37939); Value D11_38195 = f4390(q2_38181, Value(({ double t71123 = f4416(q2_38181, w_37941); (t71123 + (num(e_38187) * num(o1_38190))); })), h1_38191, out10_37939); Value E2_38196 = f4390(p_38180, Value(({ double t71124 = f4416(p_38180, w_37941); (t71124 + (num(e_38187) * num(o1_38190))); })), h1_38191, out10_37939); Value c0_38197 = f4392(({ const Value t71125[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38192) * k0_38183) * 0.62))}; call(G.dim9_4350, undefined, t71125, uint32_t(2)); }), tint4_37949); Value c1_38198 = f4392(({ const Value t71126[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38192) * k1_38184) * 0.62))}; call(G.dim9_4350, undefined, t71126, uint32_t(2)); }), tint4_37949);
(void)({ const Value t71127 = L5_37938; ({ const Value t71128[] = {A3_38193, c0_38197, Value(18.0)}; invoke(t71127, NM(716), SITE(43817), t71128, uint32_t(3)); }); });
(void)({ const Value t71129 = L5_37938; ({ const Value t71130[] = {B14_38194, c1_38198, Value(18.0)}; invoke(t71129, NM(716), SITE(43818), t71130, uint32_t(3)); }); });
(void)({ const Value t71131 = L5_37938; ({ const Value t71132[] = {D11_38195, c1_38198, Value(18.0)}; invoke(t71131, NM(716), SITE(43819), t71132, uint32_t(3)); }); });
(void)({ const Value t71133 = L5_37938; ({ const Value t71134[] = {A3_38193, c0_38197, Value(18.0)}; invoke(t71133, NM(716), SITE(43820), t71134, uint32_t(3)); }); });
(void)({ const Value t71135 = L5_37938; ({ const Value t71136[] = {D11_38195, c1_38198, Value(18.0)}; invoke(t71135, NM(716), SITE(43821), t71136, uint32_t(3)); }); });
(void)({ const Value t71137 = L5_37938; ({ const Value t71138[] = {E2_38196, c0_38197, Value(18.0)}; invoke(t71137, NM(716), SITE(43822), t71138, uint32_t(3)); }); });
}
}
}
(void)({ const Value t71139 = L5_37938; ({ const Value t71140[] = {f4390(p_38180, Value((f4416(p_38180, w_37941) - 0.1)), Value(0.84), out10_37939), f4390(p_38180, Value((f4416(p_38180, w_37941) + 0.1)), Value(0.84), out10_37939), f4390(q2_38181, Value((f4416(q2_38181, w_37941) + 0.1)), Value(0.84), out10_37939), f4390(q2_38181, Value((f4416(q2_38181, w_37941) - 0.1)), Value(0.84), out10_37939), f4392(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_37949), Value(18.0)}; invoke(t71139, NM(1069), SITE(43823), t71140, uint32_t(6)); }); });
for (Walk t71141(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t71141.next();) { const Value t71142 = listOf(t71141.now()); Value h0_38199 = element(t71142, 0.0); Value h1_38200 = element(t71142, 1.0); Value k_38201 = element(t71142, 2.0);
(void)({ const Value t71143 = L5_37938; ({ const Value t71144[] = {f4390(p_38180, Value((f4416(p_38180, w_37941) - num(k_38201))), h0_38199, out10_37939), f4390(p_38180, add(Value(f4416(p_38180, w_37941)), k_38201), h0_38199, out10_37939), f4390(p_38180, ({ double t71145 = f4416(p_38180, w_37941); add(Value(t71145), (truthy(h0_38199) ? k_38201 : Value(0.16))); }), h1_38200, out10_37939), f4390(p_38180, Value(({ double t71146 = f4416(p_38180, w_37941); (t71146 - num((truthy(h0_38199) ? k_38201 : Value(0.16)))); })), h1_38200, out10_37939), f4392(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_37949), Value(18.0)}; invoke(t71143, NM(1069), SITE(43824), t71144, uint32_t(6)); }); });
}
if ((Jmod(n3_38177, 4.0) == 0.0)) {
(void)({ const Value t71147 = L5_37938; ({ const Value t71148[] = {f4390(p_38180, Value((f4416(p_38180, w_37941) - 0.07)), Value(0.86), out10_37939), f4390(p_38180, Value((f4416(p_38180, w_37941) + 0.07)), Value(0.86), out10_37939), f4390(p_38180, Value((f4416(p_38180, w_37941) + 0.07)), Value(0.98), out10_37939), f4390(p_38180, Value((f4416(p_38180, w_37941) - 0.07)), Value(0.98), out10_37939), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t71147, NM(1069), SITE(43825), t71148, uint32_t(6)); }); });
}
}
} }
}
Value rows6_37976 = (truthy(get(K2_37944, NM(34), SITE(43826))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_38203 = std::ceil(({ double t71150 = (a2_37942 - num(get(t_37940, NM(103), SITE(43827)))); (t71150 / G.LAMPS2_1018); }));
for (; less(({ Value t71152 = get(t_37940, NM(103), SITE(43828)); add(t71152, Value(({ double t71151 = n3_38203; (t71151 * G.LAMPS2_1018); }))); }), Value((b_37943 - 1.7)), 0); (n3_38203 = (n3_38203 + 1.0))) {
{
Value s2_38204 = ({ Value t71154 = get(t_37940, NM(103), SITE(43829)); add(t71154, Value(({ double t71153 = n3_38203; (t71153 * G.LAMPS2_1018); }))); });
if (less(s2_38204, add(get(t_37940, NM(103), SITE(43830)), Value(2.0)), 0)) {
continue;
}
Value p_38205 = f4389(s2_38204, C7_37945, sc_37937, out10_37939); Value q2_38206 = f4389(add(s2_38204, Value(1.7)), C7_37945, sc_37937, out10_37939); Value g_38207 = ({ const Value t71155[] = {get(K2_37944, NM(189), SITE(43831)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc9_4351, undefined, t71155, uint32_t(3)); });
for (Walk t71156(rows6_37976); t71156.next();) { Value r4_38208 = t71156.now();
{
Value o_38209 = add(Value(f4417(p_38205)), r4_38208); Value o1_38210 = add(Value(f4417(q2_38206)), r4_38208);
(void)({ const Value t71157 = L5_37938; ({ const Value t71158[] = {({ double t71159 = (num(o_38209) - 0.24); f4390(p_38205, Value(t71159), Value((G.ROOF5_4354 - 0.1)), out10_37939); }), ({ Value t71160 = add(o_38209, Value(0.24)); f4390(p_38205, t71160, Value((G.ROOF5_4354 - 0.1)), out10_37939); }), ({ Value t71161 = add(o1_38210, Value(0.24)); f4390(q2_38206, t71161, Value((G.ROOF5_4354 - 0.1)), out10_37939); }), ({ double t71162 = (num(o1_38210) - 0.24); f4390(q2_38206, Value(t71162), Value((G.ROOF5_4354 - 0.1)), out10_37939); }), g_38207, Value(2.0)}; invoke(t71157, NM(1069), SITE(43832), t71158, uint32_t(6)); }); });
(void)({ const Value t71163 = L5_37938; ({ const Value t71164[] = {({ double t71165 = (num(o_38209) - 0.24); f4390(p_38205, Value(t71165), Value((G.ROOF5_4354 - 0.1)), out10_37939); }), ({ Value t71166 = add(o_38209, Value(0.24)); f4390(p_38205, t71166, Value((G.ROOF5_4354 - 0.1)), out10_37939); }), ({ Value t71167 = add(o_38209, Value(0.24)); f4390(p_38205, t71167, Value((G.ROOF5_4354 + 0.1)), out10_37939); }), ({ double t71168 = (num(o_38209) - 0.24); f4390(p_38205, Value(t71168), Value((G.ROOF5_4354 + 0.1)), out10_37939); }), ({ const Value t71169[] = {g_38207, Value(0.6)}; call(G.dim9_4350, undefined, t71169, uint32_t(2)); }), Value(2.0)}; invoke(t71163, NM(1069), SITE(43833), t71164, uint32_t(6)); }); });
(void)({ const Value t71170 = get(out10_37939, NM(197), SITE(43834)); ({ const Value t71171[] = {made(SHAPE(678), {f4390(p_38205, o_38209, Value((G.ROOF5_4354 - 0.1)), out10_37939), Value(2.6), ({ const Value t71172 = get(K2_37944, NM(189), SITE(43835)); ({ const Value t71173[] = {Value(function(w4418, "", 1, {}, 2))}; invoke(t71172, NM(16), SITE(43836), t71173, uint32_t(1)); }); }), Value((truthy(get(K2_37944, NM(34), SITE(43837))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t71170, NM(2), SITE(43838), t71171, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K2_37944, NM(1580), SITE(43839)))) {
{ double n3_38212 = std::ceil(({ double t71175 = (a2_37942 - num(get(t_37940, NM(103), SITE(43840)))); (t71175 / num(get(K2_37944, NM(1580), SITE(43841)))); }));
for (; less(({ Value t71177 = get(t_37940, NM(103), SITE(43842)); add(t71177, Value(({ double t71176 = n3_38212; (t71176 * num(get(K2_37944, NM(1580), SITE(43843)))); }))); }), Value((b_37943 - 0.3)), 0); (n3_38212 = (n3_38212 + 1.0))) {
{
Value s2_38213 = ({ Value t71179 = get(t_37940, NM(103), SITE(43844)); add(t71179, Value(({ double t71178 = n3_38212; (t71178 * num(get(K2_37944, NM(1580), SITE(43845)))); }))); });
if ((n3_38212 < 1.0)) {
continue;
}
for (Walk t71180(listed({Value((-1.0)), Value(1.0)})); t71180.next();) { Value e_38214 = t71180.now();
{
Value p_38215 = f4389(s2_38213, C7_37945, sc_37937, out10_37939);
(void)({ Value t71181 = add(s2_38213, Value(0.22)); double t71182 = (G.KERB4_4357 - 0.02); double t71183 = (G.KERB4_4357 - 0.02); Value t71184 = listed({Value(255.0), Value(236.0), Value(190.0)}); f4399(e_38214, s2_38213, t71181, Value(0.2), Value(0.32), t71182, t71183, t71184, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
double o_38216 = ({ Value t71185 = f4391(p_38215, e_38214); (num(t71185) - (num(e_38214) * (G.KERB4_4357 - 0.01))); });
(void)({ const Value t71186 = L5_37938; ({ const Value t71187[] = {f4390(p_38215, Value((o_38216 - 0.07)), Value(0.19), out10_37939), f4390(p_38215, Value((o_38216 + 0.07)), Value(0.19), out10_37939), f4390(p_38215, Value((o_38216 + 0.07)), Value(0.33), out10_37939), f4390(p_38215, Value((o_38216 - 0.07)), Value(0.33), out10_37939), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t71186, NM(1069), SITE(43846), t71187, uint32_t(6)); }); });
(void)({ const Value t71188 = get(out10_37939, NM(197), SITE(43847)); ({ const Value t71189[] = {made(SHAPE(678), {f4390(p_38215, Value(o_38216), Value(0.27), out10_37939), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t71188, NM(2), SITE(43848), t71189, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K2_37944, NM(136), SITE(43849)))) {
{ double n3_38220 = std::ceil((({ double t71191 = (a2_37942 - num(get(t_37940, NM(103), SITE(43850)))); (t71191 / num(get(K2_37944, NM(136), SITE(43851)))); }) - 0.5));
for (; less(({ Value t71193 = get(t_37940, NM(103), SITE(43852)); add(t71193, Value(({ double t71192 = (n3_38220 + 0.5); (t71192 * num(get(K2_37944, NM(136), SITE(43853)))); }))); }), Value((b_37943 - 0.8)), 0); (n3_38220 = (n3_38220 + 1.0))) {
{
Value s2_38221 = ({ Value t71195 = get(t_37940, NM(103), SITE(43854)); add(t71195, Value(({ double t71194 = (n3_38220 + 0.5); (t71194 * num(get(K2_37944, NM(136), SITE(43855)))); }))); });
if (less(s2_38221, Value(a2_37942), 0)) {
continue;
}
for (Walk t71196(listed({Value((-1.0)), Value(1.0)})); t71196.next();) { Value e_38222 = t71196.now();
if (f4419(e_38222, s2_38221, list5_37954)) {
{
(void)({ double t71199 = (num(s2_38221) - 0.34); Value t71200 = add(s2_38221, Value(0.34)); Value t71201 = ({ const Value t71197[] = {G.GREEN7_4352, Value(0.8)}; call(G.dim9_4350, undefined, t71197, uint32_t(2)); }); f4399(e_38222, Value(t71199), t71200, Value(1.02), Value(1.36), 0.04, 0.04, t71201, ({ const Value t71198[] = {G.GREEN7_4352, Value(0.8)}; call(G.dim9_4350, undefined, t71198, uint32_t(2)); }), 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
(void)({ double t71204 = (num(s2_38221) - 0.24); Value t71205 = add(s2_38221, Value(0.02)); Value t71206 = ({ const Value t71202[] = {G.WHITE27_4353, Value(0.7)}; call(G.dim9_4350, undefined, t71202, uint32_t(2)); }); f4399(e_38222, Value(t71204), t71205, Value(1.1), Value(1.28), 0.05, 0.05, t71206, ({ const Value t71203[] = {G.WHITE27_4353, Value(0.7)}; call(G.dim9_4350, undefined, t71203, uint32_t(2)); }), 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
(void)({ Value t71209 = add(s2_38221, Value(0.1)); Value t71210 = add(s2_38221, Value(0.26)); Value t71211 = ({ const Value t71207[] = {G.WHITE27_4353, Value(0.7)}; call(G.dim9_4350, undefined, t71207, uint32_t(2)); }); f4399(e_38222, t71209, t71210, Value(1.16), Value(1.22), 0.05, 0.05, t71211, ({ const Value t71208[] = {G.WHITE27_4353, Value(0.7)}; call(G.dim9_4350, undefined, t71208, uint32_t(2)); }), 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
}
}
}
}
} }
}

for (Walk t71212(list5_37954); t71212.next();) { Value q2_38255 = t71212.now();
{
if ((((less(get(q2_38255, NM(477), SITE(43856)), Value(a2_37942), 0) || less(get(q2_38255, NM(477), SITE(43857)), Value(b_37943), 3)) || ({ double t71213 = (num(get(q2_38255, NM(477), SITE(43858))) - 2.0); less(Value(t71213), get(t_37940, NM(103), SITE(43859)), 0); })) || ({ Value t71214 = add(get(q2_38255, NM(477), SITE(43860)), Value(2.0)); less(t71214, get(t_37940, NM(101), SITE(43861)), 1); }))) {
continue;
}
Value e_38256 = get(q2_38255, NM(271), SITE(43862)); Value N9_38257 = ({ const Value t71215[] = {q2_38255}; call(G.niche_1019, undefined, t71215, uint32_t(1)); }); Value p_38258 = f4389(get(q2_38255, NM(477), SITE(43863)), C7_37945, sc_37937, out10_37939);
if (truthy(N9_38257)) {
{
double x02_38259 = ({ Value t71216 = get(q2_38255, NM(477), SITE(43864)); (num(t71216) - num(get(N9_38257, NM(295), SITE(43865)))); }); Value x12_38260 = ({ Value t71217 = get(q2_38255, NM(477), SITE(43866)); add(t71217, get(N9_38257, NM(295), SITE(43867))); }); double D11_38261 = (-num(get(N9_38257, NM(64), SITE(43868)))); bool green5_38262 = equal(get(q2_38255, NM(478), SITE(43869)), TX(490)); Value back6_38263 = (green5_38262 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__38264 = ({ const Value t71218[] = {back6_38263, Value(0.7)}; call(G.dim9_4350, undefined, t71218, uint32_t(2)); }); Value p0_38265 = f4389(Value(x02_38259), C7_37945, sc_37937, out10_37939); Value p1_38266 = f4389(x12_38260, C7_37945, sc_37937, out10_37939);
(void)f4399(e_38256, Value(x02_38259), x12_38260, Value(0.0), get(N9_38257, NM(227), SITE(43870)), D11_38261, D11_38261, back6_38263, back6_38263, 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944);
(void)({ Value t71221 = get(N9_38257, NM(227), SITE(43871)); Value t71222 = get(N9_38257, NM(227), SITE(43872)); Value t71223 = ({ const Value t71219[] = {back6_38263, Value(1.12)}; call(G.dim9_4350, undefined, t71219, uint32_t(2)); }); f4399(e_38256, Value(x02_38259), x12_38260, t71221, t71222, D11_38261, 0.0, t71223, ({ const Value t71220[] = {back6_38263, Value(1.12)}; call(G.dim9_4350, undefined, t71220, uint32_t(2)); }), 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
(void)({ Value t71226 = ({ const Value t71224[] = {back6_38263, Value(0.45)}; call(G.dim9_4350, undefined, t71224, uint32_t(2)); }); f4399(e_38256, Value(x02_38259), x12_38260, Value(0.17), Value(0.17), 0.0, D11_38261, t71226, ({ const Value t71225[] = {back6_38263, Value(0.45)}; call(G.dim9_4350, undefined, t71225, uint32_t(2)); }), 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
for (Walk t71227(listed({listed({p0_38265, Value(0.62)}), listed({p1_38266, Value(0.84)})})); t71227.next();) { const Value t71228 = listOf(t71227.now()); Value f3_38268 = element(t71228, 0.0); Value k_38269 = element(t71228, 1.0);
(void)({ const Value t71229 = L5_37938; ({ const Value t71230[] = {f4390(f3_38268, f4391(f3_38268, e_38256), Value(0.0), out10_37939), f4390(f3_38268, ({ Value t71231 = f4391(f3_38268, e_38256); add(t71231, Value((num(e_38256) * num(get(N9_38257, NM(64), SITE(43873)))))); }), Value(0.0), out10_37939), ({ Value t71233 = ({ Value t71232 = f4391(f3_38268, e_38256); add(t71232, Value((num(e_38256) * num(get(N9_38257, NM(64), SITE(43874)))))); }); f4390(f3_38268, t71233, get(N9_38257, NM(227), SITE(43875)), out10_37939); }), ({ Value t71234 = f4391(f3_38268, e_38256); f4390(f3_38268, t71234, get(N9_38257, NM(227), SITE(43876)), out10_37939); }), ({ const Value t71235[] = {side__38264, Value((num(k_38269) / 0.7))}; call(G.dim9_4350, undefined, t71235, uint32_t(2)); }), Value(2.0)}; invoke(t71229, NM(1069), SITE(43877), t71230, uint32_t(6)); }); });
}
Value rim4_38267 = (green5_38262 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f4399(e_38256, Value((x02_38259 - 0.1)), Value(x02_38259), Value(0.17), add(get(N9_38257, NM(227), SITE(43878)), Value(0.1)), 0.04, 0.04, rim4_38267, rim4_38267, 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944);
(void)({ Value t71236 = add(x12_38260, Value(0.1)); f4399(e_38256, x12_38260, t71236, Value(0.17), add(get(N9_38257, NM(227), SITE(43879)), Value(0.1)), 0.04, 0.04, rim4_38267, rim4_38267, 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
(void)({ Value t71237 = add(x12_38260, Value(0.1)); Value t71238 = get(N9_38257, NM(227), SITE(43880)); f4399(e_38256, Value((x02_38259 - 0.1)), t71237, t71238, add(get(N9_38257, NM(227), SITE(43881)), Value(0.1)), 0.04, 0.04, rim4_38267, rim4_38267, 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
if (green5_38262) {
{
(void)({ double t71239 = (num(get(q2_38255, NM(477), SITE(43882))) - 0.62); Value t71240 = add(get(q2_38255, NM(477), SITE(43883)), Value(0.62)); Value t71241 = listed({Value(206.0), Value(214.0), Value(206.0)}); f4399(e_38256, Value(t71239), t71240, Value(0.17), Value(2.2), (D11_38261 + 0.04), (D11_38261 + 0.04), t71241, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
(void)({ double t71242 = (num(get(q2_38255, NM(477), SITE(43884))) - 0.52); Value t71243 = add(get(q2_38255, NM(477), SITE(43885)), Value(0.52)); Value t71244 = listed({Value(34.0), Value(118.0), Value(72.0)}); f4399(e_38256, Value(t71242), t71243, Value(0.2), Value(2.1), (D11_38261 + 0.06), (D11_38261 + 0.06), t71244, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
(void)({ double t71245 = (num(get(q2_38255, NM(477), SITE(43886))) - 0.4); Value t71246 = add(get(q2_38255, NM(477), SITE(43887)), Value(0.4)); Value t71247 = listed({Value(214.0), Value(216.0), Value(210.0)}); f4399(e_38256, Value(t71245), t71246, Value(1.02), Value(1.1), (D11_38261 + 0.1), (D11_38261 + 0.1), t71247, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
}
} else {
{
(void)({ double t71248 = (num(get(q2_38255, NM(477), SITE(43888))) - 0.95); double t71249 = (num(get(q2_38255, NM(477), SITE(43889))) - 0.05); Value t71250 = get(K2_37944, NM(1578), SITE(43890)); f4399(e_38256, Value(t71248), Value(t71249), Value(0.9), Value(1.95), (D11_38261 + 0.16), (D11_38261 + 0.16), t71250, get(K2_37944, NM(1578), SITE(43891)), 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
(void)({ double t71251 = (num(get(q2_38255, NM(477), SITE(43892))) - 0.72); double t71252 = (num(get(q2_38255, NM(477), SITE(43893))) - 0.28); Value t71253 = listed({Value(36.0), Value(38.0), Value(40.0)}); f4399(e_38256, Value(t71251), Value(t71252), Value(1.25), Value(1.72), (D11_38261 + 0.18), (D11_38261 + 0.18), t71253, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
for (Walk t71254(listed({Value(0.35), Value(0.75)})); t71254.next();) { Value o_38270 = t71254.now();
(void)({ double t71255 = (num(add(get(q2_38255, NM(477), SITE(43894)), o_38270)) - 0.1); Value t71256 = add(add(get(q2_38255, NM(477), SITE(43895)), o_38270), Value(0.1)); Value t71257 = listed({Value(204.0), Value(42.0), Value(32.0)}); f4399(e_38256, Value(t71255), t71256, Value(0.55), Value(1.2), (D11_38261 + 0.16), (D11_38261 + 0.16), t71257, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
}
}
}
(void)({ Value t71258 = (green5_38262 ? get(K2_37944, NM(653), SITE(43896)) : get(K2_37944, NM(1579), SITE(43897))); Value t71259 = (green5_38262 ? G.GREEN7_4352 : listed({Value(232.0), Value(120.0), Value(34.0)})); f4421(q2_38255, 2.66, (green5_38262 ? 0.62 : 0.5), t71258, t71259, G.WHITE27_4353, L5_37938, C7_37945, sc_37937, out10_37939); });
(void)({ const Value t71260 = get(out10_37939, NM(197), SITE(43898)); ({ const Value t71261[] = {made(SHAPE(678), {f4390(p_38258, Value(({ Value t71262 = f4391(p_38258, e_38256); (num(t71262) - (num(e_38256) * 0.35)); })), Value(2.5), out10_37939), Value((green5_38262 ? 2.4 : 1.9)), (green5_38262 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t71260, NM(2), SITE(43899), t71261, uint32_t(1)); }); });
}
} else {
{
(void)({ double t71263 = (num(get(q2_38255, NM(477), SITE(43900))) - 0.5); Value t71264 = add(get(q2_38255, NM(477), SITE(43901)), Value(0.5)); Value t71265 = f4392(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_37949); f4399(e_38256, Value(t71263), t71264, Value(0.75), Value(1.75), 0.14, 0.14, t71265, f4392(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_37949), MISSING, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
(void)({ double t71266 = (num(get(q2_38255, NM(477), SITE(43902))) - 0.4); Value t71267 = add(get(q2_38255, NM(477), SITE(43903)), Value(0.4)); Value t71268 = listed({Value(226.0), Value(224.0), Value(214.0)}); f4399(e_38256, Value(t71266), t71267, Value(1.22), Value(1.32), 0.16, 0.16, t71268, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
for (Walk t71269(listed({f4389(Value((num(get(q2_38255, NM(477), SITE(43904))) - 0.5)), C7_37945, sc_37937, out10_37939), f4389(add(get(q2_38255, NM(477), SITE(43905)), Value(0.5)), C7_37945, sc_37937, out10_37939)})); t71269.next();) { Value f3_38271 = t71269.now();
(void)({ const Value t71270 = L5_37938; ({ const Value t71271[] = {f4390(f3_38271, f4391(f3_38271, e_38256), Value(0.75), out10_37939), f4390(f3_38271, Value(({ Value t71272 = f4391(f3_38271, e_38256); (num(t71272) - (num(e_38256) * 0.14)); })), Value(0.75), out10_37939), f4390(f3_38271, Value(({ Value t71273 = f4391(f3_38271, e_38256); (num(t71273) - (num(e_38256) * 0.14)); })), Value(1.75), out10_37939), f4390(f3_38271, f4391(f3_38271, e_38256), Value(1.75), out10_37939), f4392(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_37949), Value(18.0)}; invoke(t71270, NM(1069), SITE(43906), t71271, uint32_t(6)); }); });
}
if (truthy(get(K2_37944, NM(133), SITE(43907)))) {
{
(void)({ double t71274 = (num(get(q2_38255, NM(477), SITE(43908))) - 0.09); Value t71275 = add(get(q2_38255, NM(477), SITE(43909)), Value(0.09)); Value t71276 = listed({Value(255.0), Value(74.0), Value(56.0)}); f4399(e_38256, Value(t71274), t71275, Value(1.86), Value(2.04), 0.2, 0.2, t71276, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L5_37938, C7_37945, sc_37937, out10_37939, t_37940, K2_37944); });
Value f3_38272 = f4389(Value((num(get(q2_38255, NM(477), SITE(43910))) - 0.1)), C7_37945, sc_37937, out10_37939); double o_38273 = ({ Value t71277 = f4391(f3_38272, e_38256); (num(t71277) - (num(e_38256) * 0.12)); });
(void)({ const Value t71278 = L5_37938; ({ const Value t71279[] = {f4390(f3_38272, Value((o_38273 - 0.09)), Value(1.86), out10_37939), f4390(f3_38272, Value((o_38273 + 0.09)), Value(1.86), out10_37939), f4390(f3_38272, Value((o_38273 + 0.09)), Value(2.04), out10_37939), f4390(f3_38272, Value((o_38273 - 0.09)), Value(2.04), out10_37939), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t71278, NM(1069), SITE(43911), t71279, uint32_t(6)); }); });
(void)({ const Value t71280 = get(out10_37939, NM(197), SITE(43912)); ({ const Value t71281[] = {made(SHAPE(678), {f4390(p_38258, Value(({ Value t71282 = f4391(p_38258, e_38256); (num(t71282) - (num(e_38256) * 0.22)); })), Value(1.95), out10_37939), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t71280, NM(2), SITE(43913), t71281, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K2_37944, NM(54), SITE(43914)))) {
{ double n3_38274 = std::ceil((({ double t71284 = (a2_37942 - num(get(t_37940, NM(103), SITE(43915)))); (t71284 / num(get(K2_37944, NM(54), SITE(43916)))); }) - 0.5));
for (; less(add(({ Value t71286 = get(t_37940, NM(103), SITE(43917)); add(t71286, Value(({ double t71285 = (n3_38274 + 0.5); (t71285 * num(get(K2_37944, NM(54), SITE(43918)))); }))); }), Value(4.0)), Value(b_37943), 0); (n3_38274 = (n3_38274 + 1.0))) {
{
Value s2_38275 = ({ Value t71288 = get(t_37940, NM(103), SITE(43919)); add(t71288, Value(({ double t71287 = (n3_38274 + 0.5); (t71287 * num(get(K2_37944, NM(54), SITE(43920)))); }))); });
if ((less(s2_38275, Value(a2_37942), 0) || ({ Value t71289 = add(s2_38275, Value(40.0)); less(t71289, get(t_37940, NM(101), SITE(43921)), 1); }))) {
continue;
}
Value p_38276 = f4389(s2_38275, C7_37945, sc_37937, out10_37939); Value q2_38277 = f4389(add(s2_38275, Value(3.8)), C7_37945, sc_37937, out10_37939); double y_38278 = 4.88; double R6_38279 = 0.44; double E2_38280 = 14.0;
for (Walk t71290((truthy(get(K2_37944, NM(34), SITE(43922))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t71290.next();) { Value r4_38286 = t71290.now();
{
Value o_38287 = add(Value(f4417(p_38276)), r4_38286); Value o1_38288 = add(Value(f4417(q2_38277)), r4_38286);
{ double i_38289 = 0.0;
for (; (i_38289 < E2_38280); (i_38289 = (i_38289 + 1.0))) {
{
double up6_38290 = (0.5 + (0.5 * (-std::sin(((((i_38289 + 0.5) / E2_38280) * 2.0) * M_PI))))); Value c2_38291 = f4392(({ const Value t71292[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_38290)))}; call(G.dim9_4350, undefined, t71292, uint32_t(2)); }), tint4_37949);
(void)({ const Value t71293 = L5_37938; ({ const Value t71294[] = {f4424(p_38276, o_38287, i_38289, R6_38279, E2_38280, y_38278, out10_37939), f4424(q2_38277, o1_38288, i_38289, R6_38279, E2_38280, y_38278, out10_37939), f4424(q2_38277, o1_38288, (i_38289 + 1.0), R6_38279, E2_38280, y_38278, out10_37939), f4424(p_38276, o_38287, (i_38289 + 1.0), R6_38279, E2_38280, y_38278, out10_37939), c2_38291, Value(18.0)}; invoke(t71293, NM(1069), SITE(43923), t71294, uint32_t(6)); }); });
for (Walk t71295(listed({listed({p_38276, o_38287}), listed({q2_38277, o1_38288})})); t71295.next();) { const Value t71296 = listOf(t71295.now()); Value f3_38292 = element(t71296, 0.0); Value x_38293 = element(t71296, 1.0);
{
(void)({ const Value t71297 = L5_37938; ({ const Value t71298[] = {f4424(f3_38292, x_38293, i_38289, R6_38279, E2_38280, y_38278, out10_37939), f4424(f3_38292, x_38293, (i_38289 + 1.0), R6_38279, E2_38280, y_38278, out10_37939), f4424(f3_38292, x_38293, (i_38289 + 1.0), (R6_38279 * 0.8), E2_38280, y_38278, out10_37939), f4424(f3_38292, x_38293, i_38289, (R6_38279 * 0.8), E2_38280, y_38278, out10_37939), f4392(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_37949), Value(18.0)}; invoke(t71297, NM(1069), SITE(43924), t71298, uint32_t(6)); }); });
(void)({ const Value t71299 = L5_37938; ({ const Value t71300[] = {f4424(f3_38292, x_38293, i_38289, (R6_38279 * 0.8), E2_38280, y_38278, out10_37939), f4424(f3_38292, x_38293, (i_38289 + 1.0), (R6_38279 * 0.8), E2_38280, y_38278, out10_37939), f4390(f3_38292, x_38293, Value(y_38278), out10_37939), f4390(f3_38292, x_38293, Value(y_38278), out10_37939), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t71299, NM(1069), SITE(43925), t71300, uint32_t(6)); }); });
}
}
}
} }
}
}
}
} }
}
return undefined;
}
// frameOf 132744
double f4442(Value time_38431, Value die2_38432, Value cheer_38433) { 
double t_38434 = ({ double t71530 = (num(time_38431) * (0.45 + (0.5 * num(die2_38432)))); (t71530 + (num(die2_38432) * 37.0)); }); double k_38435 = std::floor(t_38434); double r4_38436 = Jmod(std::fabs((std::sin(((k_38435 * 12.9898) + (num(die2_38432) * 78.233))) * 43758.5453)), 1.0);
if ((r4_38436 > (0.1 + (0.86 * num(cheer_38433))))) {
return 0.0;
}
double q2_38437 = Jmod((r4_38436 * 7.3), 1.0);
return ((q2_38437 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t71531 = (num(time_38431) * (3.2 + (2.2 * num(die2_38432)))); (t71531 + (num(die2_38432) * 9.0)); })), 2.0)));
}
// function 134752
Value w4466(const Call& c) { (void)c;   const Value X_38569 = c.fn->held_()[0]; const double n3_38577 = num(c.fn->held_()[1]); const double e_38579 = num(c.fn->held_()[2]); const Value o_38571 = c.fn->held_()[3]; const bool whole3_38576 = truthy(c.fn->held_()[4]); const Value h4_38574 = c.fn->held_()[5]; const double w_38572 = num(c.fn->held_()[6]);  Value u_38587 = c[0]; Value k_38588 = c[1]; 
return listed({({ Value t71882 = add(X_38569, u_38587); add(t71882, Value((equal(k_38588, Value(n3_38577)) ? e_38579 : (truthy(k_38588) ? 0.0 : ((-e_38579) * 0.5))))); }), add(o_38571, Value(f4465(k_38588, 0.0, whole3_38576, h4_38574, w_38572)))});
}
// function 134938
Value w4491(const Call& c) { (void)c;   const Value L5_38495 = c.fn->held_()[0]; const Value out10_38494 = c.fn->held_()[1];  Value i_38753 = c[0]; Value X_38754 = c[1]; Value h4_38755 = c[2]; 
if (less(({ const Value t72060[] = {Value(0.0)}; call(h4_38755, undefined, t72060, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t72065 = add(L5_38495, Value((9.0 * num(({ const Value t72061[] = {Value(1.0)}; call(h4_38755, undefined, t72061, uint32_t(1)); }))))); double t72066 = (1.5 + (3.0 * num(({ const Value t72062[] = {Value(2.0)}; call(h4_38755, undefined, t72062, uint32_t(1)); })))); double t72067 = (0.3 + (0.6 * num(({ const Value t72063[] = {Value(3.0)}; call(h4_38755, undefined, t72063, uint32_t(1)); })))); f4451(X_38754, t72065, t72066, t72067, (less(({ const Value t72064[] = {Value(4.0)}; call(h4_38755, undefined, t72064, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_38494); });
}
{ double k_38756 = 0.0;
for (; (k_38756 < 2.0); (k_38756 = (k_38756 + 1.0))) {
if (less(({ const Value t72069[] = {Value(5.0), Value(k_38756)}; call(h4_38755, undefined, t72069, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t72072 = add(X_38754, Value((5.0 * num(({ const Value t72070[] = {Value(6.0), Value(k_38756)}; call(h4_38755, undefined, t72070, uint32_t(2)); }))))); Value t72073 = add(L5_38495, Value((9.6 * num(({ const Value t72071[] = {Value(7.0), Value(k_38756)}; call(h4_38755, undefined, t72071, uint32_t(2)); }))))); f4451(t72072, t72073, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_38494); });
}
} }
return undefined;
}
// wall6 137965
Value f4667(Value q2_39963, Value x_39964, Value sx_39965, Value side8_39726, Value mute_39940, Box* blind_39944, Box* D11_39724, Box* ex_39718, Box* eb_39719, bool tall2_39935, Box* B14_39723, Value s2_39711, Value U2_39701, Value c0_39695, Value c1_39696, Value win3_39936, Value nc_39939, Value y02_39937, Value dy_39938, Value V5_39693, Box* at19_39717, Value f3_39689, Value tone3_39692, Value card5_39690, double W9_39699, double T6_39700) { Globals& G = *now_; 
Value n3_39966 = f4654(sx_39965, 0.0, 0.0, ex_39718, eb_39719); Value col2_39967 = side8_39726;
if (truthy(lengthOf(mute_39940, SITE(45918)))) {
{
Value rest5_39968 = q2_39963;
for (Walk t74248(mute_39940); t74248.next();) { const Value t74249 = listOf(t74248.now()); Value a2_39969 = element(t74249, 0.0); Value b_39970 = element(t74249, 1.0);
{
if (!truthy(rest5_39968)) {
return undefined;
}
Value low9_39971 = f4666(rest5_39968, a2_39969, (-1.0)); Value mid6_39972 = f4666(rest5_39968, a2_39969, 1.0); Value high4_39973 = ({ const Value t74250 = mid6_39972; !truthy(t74250) ? t74250 : f4666(mid6_39972, b_39970, 1.0); }); Value bare6_39974 = ({ const Value t74251 = mid6_39972; !truthy(t74251) ? t74251 : f4666(mid6_39972, b_39970, (-1.0)); });
if (truthy(low9_39971)) {
(void)f4671(low9_39971, x_39964, sx_39965, n3_39966, col2_39967, tall2_39935, B14_39723, s2_39711, U2_39701, c0_39695, c1_39696, D11_39724, win3_39936, nc_39939, y02_39937, dy_39938, V5_39693, at19_39717, card5_39690, W9_39699, T6_39700);
}
if (truthy(bare6_39974)) {
(void)f4657(bare6_39974, G.PLAIN6_4527, col2_39967, n3_39966, undefined, undefined, V5_39693, at19_39717);
}
(void)(rest5_39968 = high4_39973);
}
}
if (truthy(rest5_39968)) {
(void)f4671(rest5_39968, x_39964, sx_39965, n3_39966, col2_39967, tall2_39935, B14_39723, s2_39711, U2_39701, c0_39695, c1_39696, D11_39724, win3_39936, nc_39939, y02_39937, dy_39938, V5_39693, at19_39717, card5_39690, W9_39699, T6_39700);
}
}
} else {
(void)f4671(q2_39963, x_39964, sx_39965, n3_39966, col2_39967, tall2_39935, B14_39723, s2_39711, U2_39701, c0_39695, c1_39696, D11_39724, win3_39936, nc_39939, y02_39937, dy_39938, V5_39693, at19_39717, card5_39690, W9_39699, T6_39700);
}
if (truthy(({ const Value t74262 = blind_39944->v; !truthy(t74262) ? t74262 : Value(({ double t74261 = ({ Value t74260 = ({ const Value t74252 = global(NM(14), SITE(45919)); ({ Arr* t74253 = array(1); spread(t74253, ({ const Value t74254 = q2_39963; ({ const Value t74255[] = {Value(function(w4668, "", 1, {}, 2))}; invoke(t74254, NM(16), SITE(45920), t74255, uint32_t(1)); }); })); const Value t74253r = invoke(t74252, NM(130), SITE(45921), t74253->a, uint32_t(t74253->n)); keep(t74253); t74253r; }); }); (num(t74260) - num(({ const Value t74256 = global(NM(14), SITE(45922)); ({ Arr* t74257 = array(1); spread(t74257, ({ const Value t74258 = q2_39963; ({ const Value t74259[] = {Value(function(w4669, "", 1, {}, 2))}; invoke(t74258, NM(16), SITE(45923), t74259, uint32_t(1)); }); })); const Value t74257r = invoke(t74256, NM(134), SITE(45924), t74257->a, uint32_t(t74257->n)); keep(t74257); t74257r; }); }))); }); (t74261 > (num(D11_39724->v) - 0.1)); })); }))) {
(void)f4676(x_39964, sx_39965, n3_39966, side8_39726, num(({ const Value t74263 = global(NM(14), SITE(45925)); ({ Arr* t74264 = array(1); spread(t74264, ({ const Value t74265 = q2_39963; ({ const Value t74266[] = {Value(function(w4670, "", 1, {}, 2))}; invoke(t74265, NM(16), SITE(45926), t74266, uint32_t(1)); }); })); const Value t74264r = invoke(t74263, NM(130), SITE(45927), t74264->a, uint32_t(t74264->n)); keep(t74264); t74264r; }); })), s2_39711, f3_39689, B14_39723, D11_39724, tone3_39692, V5_39693, at19_39717);
}
return undefined;
}
Value w4667(const Call& c) { (void)c; const Value side8_39726 = c.fn->held_()[0]; const Value mute_39940 = c.fn->held_()[1]; Box* blind_39944 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D11_39724 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_39718 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_39719 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_39935 = truthy(c.fn->held_()[6]); Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_39711 = c.fn->held_()[8]; const Value U2_39701 = c.fn->held_()[9]; const Value c0_39695 = c.fn->held_()[10]; const Value c1_39696 = c.fn->held_()[11]; const Value win3_39936 = c.fn->held_()[12]; const Value nc_39939 = c.fn->held_()[13]; const Value y02_39937 = c.fn->held_()[14]; const Value dy_39938 = c.fn->held_()[15]; const Value V5_39693 = c.fn->held_()[16]; Box* at19_39717 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value f3_39689 = c.fn->held_()[18]; const Value tone3_39692 = c.fn->held_()[19]; const Value card5_39690 = c.fn->held_()[20]; const double W9_39699 = num(c.fn->held_()[21]); const double T6_39700 = num(c.fn->held_()[22]); return Value(f4667(c[0], c[1], c[2], side8_39726, mute_39940, blind_39944, D11_39724, ex_39718, eb_39719, tall2_39935, B14_39723, s2_39711, U2_39701, c0_39695, c1_39696, win3_39936, nc_39939, y02_39937, dy_39938, V5_39693, at19_39717, f3_39689, tone3_39692, card5_39690, W9_39699, T6_39700)); }
// steam2 140068
Value f4876(Value A3_41249, Value st6_41250) { Globals& G = *now_; 
Value m3_41251 = get(get(A3_41249, NM(4), SITE(47538)), NM(482), SITE(47539)); Value S44_41252 = ({ const Value t76516[] = {get(A3_41249, NM(4), SITE(47540))}; call(G.siteOf_4403, undefined, t76516, uint32_t(1)); });
if ((!equal(get(S44_41252, NM(749), SITE(47541)), TX(913)) || !truthy(get(st6_41250, NM(1015), SITE(47542))))) {
return undefined;
}
if (!equal(get(A3_41249, NM(1918), SITE(47543)), m3_41251)) {
{
(void)({ const Value t76517 = m3_41251; set(A3_41249, NM(1918), t76517, SITE(47544)); t76517; });
(void)({ const Value t76518 = construct(global(NM(679), SITE(47545)), nullptr, uint32_t(0)); set(A3_41249, NM(1919), t76518, SITE(47546)); t76518; });
}
}
double n0_41253 = std::floor(({ double t76520 = (({ Value t76519 = get(st6_41250, NM(103), SITE(47547)); (num(t76519) - num(get(m3_41251, NM(103), SITE(47548)))); }) - 8.0); (t76520 / G.G15_4609); })); Value l_41254 = Value(array()); Value e_41255 = get(A3_41249, NM(287), SITE(47549)); Value L5_41256 = ({ Value t76522; t76522 = ({ const Value t76523 = get(A3_41249, NM(1199), SITE(47550)); if (t76523.none()) goto L76521; get(t76523, NM(207), SITE(47551)); }); L76521: t76522; });
double made5_41258 = 0.0;
{ double n3_41265 = n0_41253;
for (; (n3_41265 < (n0_41253 + 4.0)); (n3_41265 = (n3_41265 + 1.0))) {
for (Walk t76525(listed({Value((-1.0)), Value(1.0)})); t76525.next();) { Value s2_41266 = t76525.now();
{
double k_41267 = ({ double t76526 = (n3_41265 * 2.0); (t76526 + double(less(s2_41266, Value(0.0), 1))); });
Value q2_41268 = ({ const Value t76527 = get(A3_41249, NM(1919), SITE(47552)); ({ const Value t76528[] = {Value(k_41267)}; invoke(t76527, NM(75), SITE(47553), t76528, uint32_t(1)); }); });
if (!truthy(q2_41268)) {
{
if (truthy(({ const double t76529 = made5_41258; made5_41258 = (t76529 + 1.0); t76529; }))) {
continue;
}
(void)({ const Value t76530 = get(A3_41249, NM(1919), SITE(47554)); ({ const Value t76531[] = {Value(k_41267), (q2_41268 = get(({ double t76532 = n3_41265; f4449(S44_41252, Value(t76532), s2_41266, get(m3_41251, NM(1853), SITE(47555)), MISSING); }), NM(1920), SITE(47556)))}; invoke(t76530, NM(76), SITE(47557), t76531, uint32_t(2)); }); });
}
}
for (Walk t76533(q2_41268); t76533.next();) { Value p_41269 = t76533.now();
for (Walk t76534(({ const Value t76536[] = {p_41269, get(st6_41250, NM(502), SITE(47558)), Value(0.0)}; call(G.puffs3_4401, undefined, t76536, uint32_t(3)); })); t76534.next();) { const Value t76535 = listOf(t76534.now()); Value dx_41270 = element(t76535, 0.0); Value y_41271 = element(t76535, 1.0); Value r4_41272 = element(t76535, 2.0); Value a2_41273 = element(t76535, 3.0);
{
Value w_41274 = ({ const Value t76537 = get(A3_41249, NM(1561), SITE(47559)); ({ const Value t76538[] = {add(({ Value t76539 = get(m3_41251, NM(103), SITE(47560)); add(t76539, get(p_41269, NM(477), SITE(47561))); }), dx_41270), (less(s2_41266, Value(0.0), 0) ? Value(({ double t76540 = (G.EL2_4601 - 0.15); (t76540 - num(get(p_41269, NM(550), SITE(47562)))); })) : ({ double t76541 = (G.ER2_4602 + 0.15); add(Value(t76541), get(p_41269, NM(550), SITE(47563))); })), y_41271}; invoke(t76537, NM(1044), SITE(47564), t76538, uint32_t(3)); }); });
(void)({ const Value t76542 = l_41254; ({ const Value t76543[] = {listed({Value(({ Value t76544 = element(w_41274, 0.0); (num(t76544) - num(element(e_41255, 0.0))); })), Value(({ Value t76545 = element(w_41274, 1.0); (num(t76545) - num(element(e_41255, 1.0))); })), Value(({ Value t76546 = element(w_41274, 2.0); (num(t76546) - num(element(e_41255, 2.0))); })), r4_41272, f4877(get(p_41269, NM(186), SITE(47565)), L5_41256), a2_41273})}; invoke(t76542, NM(2), SITE(47566), t76543, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_41254, SITE(47567)))) {
return undefined;
}
Value g_41259 = get(get(A3_41249, NM(522), SITE(47568)), NM(127), SITE(47569)); Value X_41260 = get(A3_41249, NM(1596), SITE(47570)); Value b_41261 = ({ const Value t76548 = A3_41249; Value t76547 = get(t76548, NM(1921), SITE(47571)); if (!truthy(t76547)) { t76547 = ({ const Value t76549[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(205), SITE(47573)), t76549, uint32_t(1)); }); set(t76548, NM(1921), t76547, SITE(47572)); } t76547; });
double j_41262 = 0.0;
for (Walk t76550(({ const Value t76552 = l_41254; ({ const Value t76553[] = {Value(0.0), Value(160.0)}; invoke(t76552, NM(74), SITE(47574), t76553, uint32_t(2)); }); })); t76550.next();) { const Value t76551 = listOf(t76550.now()); Value x_41275 = element(t76551, 0.0); Value y_41276 = element(t76551, 1.0); Value z_41277 = element(t76551, 2.0); Value r4_41278 = element(t76551, 3.0); Value c2_41279 = element(t76551, 4.0); Value a2_41280 = element(t76551, 5.0);
for (Walk t76554(G.CORNER2_4599); t76554.next();) { const Value t76555 = listOf(t76554.now()); Value u_41281 = element(t76555, 0.0); Value v_41282 = element(t76555, 1.0);
{
(void)({ double t76558 = ({ const double t76556 = j_41262; j_41262 = (t76556 + 1.0); t76556; }); ({ const Value t76557 = add(x_41275, Value(((num(element(X_41260, 0.0)) * num(u_41281)) * num(r4_41278)))); put(b_41261, Value(t76558), t76557); t76557; }); });
(void)({ double t76561 = ({ const double t76559 = j_41262; j_41262 = (t76559 + 1.0); t76559; }); ({ const Value t76560 = add(y_41276, Value((num(v_41282) * num(r4_41278)))); put(b_41261, Value(t76561), t76560); t76560; }); });
(void)({ double t76564 = ({ const double t76562 = j_41262; j_41262 = (t76562 + 1.0); t76562; }); ({ const Value t76563 = add(z_41277, Value(((num(element(X_41260, 2.0)) * num(u_41281)) * num(r4_41278)))); put(b_41261, Value(t76564), t76563); t76563; }); });
(void)({ const Value t76566 = u_41281; put(b_41261, Value(({ const double t76565 = j_41262; j_41262 = (t76565 + 1.0); t76565; })), t76566); t76566; });
(void)({ const Value t76568 = v_41282; put(b_41261, Value(({ const double t76567 = j_41262; j_41262 = (t76567 + 1.0); t76567; })), t76568); t76568; });
(void)({ double t76571 = ({ const double t76569 = j_41262; j_41262 = (t76569 + 1.0); t76569; }); ({ const Value t76570 = element(c2_41279, 0.0); put(b_41261, Value(t76571), t76570); t76570; }); });
(void)({ double t76574 = ({ const double t76572 = j_41262; j_41262 = (t76572 + 1.0); t76572; }); ({ const Value t76573 = element(c2_41279, 1.0); put(b_41261, Value(t76574), t76573); t76573; }); });
(void)({ double t76577 = ({ const double t76575 = j_41262; j_41262 = (t76575 + 1.0); t76575; }); ({ const Value t76576 = element(c2_41279, 2.0); put(b_41261, Value(t76577), t76576); t76576; }); });
(void)({ const Value t76579 = a2_41280; put(b_41261, Value(({ const double t76578 = j_41262; j_41262 = (t76578 + 1.0); t76578; })), t76579); t76579; });
}
}
}
(void)({ const Value t76580 = g_41259; ({ const Value t76581[] = {get(g_41259, NM(1826), SITE(47575))}; invoke(t76580, NM(1827), SITE(47576), t76581, uint32_t(1)); }); });
(void)({ const Value t76582 = g_41259; ({ const Value t76583[] = {Value(false)}; invoke(t76582, NM(1828), SITE(47577), t76583, uint32_t(1)); }); });
(void)({ const Value t76584 = get(A3_41249, NM(522), SITE(47578)); ({ const Value t76585[] = {TX(2575)}; invoke(t76584, NM(839), SITE(47579), t76585, uint32_t(1)); }); });
(void)({ const Value t76586 = g_41259; ({ const Value t76587[] = {element(get(get(get(get(get(A3_41249, NM(522), SITE(47580)), NM(124), SITE(47581)), NM(211), SITE(47582)), NM(125), SITE(47583)), NM(81), SITE(47584)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76586, NM(1829), SITE(47585), t76587, uint32_t(4)); }); });
(void)({ const Value t76588 = get(A3_41249, NM(522), SITE(47586)); ({ const Value t76589[] = {TX(2575), b_41261, Value(j_41262)}; invoke(t76588, NM(1015), SITE(47587), t76589, uint32_t(3)); }); });
(void)({ const Value t76590 = g_41259; ({ const Value t76591[] = {Value(true)}; invoke(t76590, NM(1828), SITE(47588), t76591, uint32_t(1)); }); });
return undefined;
}
Value w4876(const Call& c) { (void)c;  return Value(f4876(c[0], c[1])); }
// clocks 140110
Value f4879(Value A3_41283, Value st6_41284) { Globals& G = *now_; 
Value m3_41285 = get(get(A3_41283, NM(4), SITE(47591)), NM(482), SITE(47592)); Value s2_41286 = ({ Value t76596 = get(m3_41285, NM(103), SITE(47593)); add(t76596, get(G.TOWER3_4399, NM(477), SITE(47594))); });
if ((((!truthy(get(({ const Value t76597[] = {get(A3_41283, NM(4), SITE(47595))}; call(G.siteOf_4403, undefined, t76597, uint32_t(1)); }), NM(1851), SITE(47596))) || ({ Value t76598 = get(st6_41284, NM(174), SITE(47597)); equal(t76598, ({ 0.0; undefined; })); })) || ((num(s2_41286) - num(get(st6_41284, NM(103), SITE(47598)))) > 420.0)) || ({ Value t76599 = add(s2_41286, Value(8.0)); less(t76599, get(st6_41284, NM(103), SITE(47599)), 0); }))) {
return undefined;
}
Value H7_41287 = ({ const Value t76601 = A3_41283; Value t76600 = get(t76601, NM(1922), SITE(47600)); if (!truthy(t76600)) { t76600 = ({ const Value t76602[] = {Value(8.0)}; construct(G.Heap_4715, t76602, uint32_t(1)); }); set(t76601, NM(1922), t76600, SITE(47601)); } t76600; }); Value e_41288 = get(A3_41283, NM(287), SITE(47602)); double o0_41289 = ({ double t76603 = (G.EL2_4601 - 0.15); (t76603 - num(get(G.TOWER3_4399, NM(550), SITE(47603)))); });
(void)({ const double t76604 = 0.0; set(H7_41287, NM(126), Value(t76604), SITE(47604)); t76604; });
(void)({ const Value t76606 = ({ const Value t76605[] = {get(st6_41284, NM(174), SITE(47605))}; call(G.hands_4400, undefined, t76605, uint32_t(1)); }); ({ const Value t76607[] = {Value(function(w4881, "", 2, {H7_41287, Value(o0_41289), A3_41283, m3_41285, e_41288}, 2))}; invoke(t76606, NM(21), SITE(47606), t76607, uint32_t(1)); }); });
(void)({ const Value t76608 = get(A3_41283, NM(522), SITE(47607)); ({ const Value t76609[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76608, NM(76), SITE(47608), t76609, uint32_t(2)); }); });
(void)({ const Value t76610 = get(A3_41283, NM(522), SITE(47609)); ({ const Value t76611[] = {TX(1968), get(H7_41287, NM(116), SITE(47610)), Value((num(get(H7_41287, NM(126), SITE(47611))) * 7.0))}; invoke(t76610, NM(1015), SITE(47612), t76611, uint32_t(3)); }); });
return undefined;
}
Value w4879(const Call& c) { (void)c;  return Value(f4879(c[0], c[1])); }
// cliffs 140735
Value f4962(Value sc_41843, Value L5_41844, Value P15_41845, Value at19_41846, Value D11_41847) { Globals& G = *now_; 
Value w_41848 = get(sc_41843, NM(4), SITE(48155)); Value sd_41849 = get(w_41848, NM(492), SITE(48156)); double s0_41850 = Jmod(num(get(element(P15_41845, 0.0), NM(103), SITE(48157))), 4000.0);
for (Keys t77431(G.CLIFFS_1389); t77431.next();) { Value name_41851 = t77431.now();
{
Value C7_41852 = element(G.CLIFFS_1389, name_41851); Value on14_41853 = ({ const Value t77432 = P15_41845; ({ const Value t77433[] = {Value(function(w4963, "", 1, {w_41848, name_41851}, 2))}; invoke(t77432, NM(16), SITE(48158), t77433, uint32_t(1)); }); });
if (less(({ const Value t77434 = global(NM(14), SITE(48159)); ({ Arr* t77435 = array(1); spread(t77435, on14_41853); const Value t77435r = invoke(t77434, NM(130), SITE(48160), t77435->a, uint32_t(t77435->n)); keep(t77435); t77435r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t77436(listed({Value((-1.0)), Value(1.0)})); t77436.next();) { Value side8_41856 = t77436.now();
for (Keys t77437(get(C7_41852, NM(64), SITE(48161))); t77437.next();) { Value key7_41857 = t77437.now();
{
double z_41858 = num(key7_41857); Value top3_41859 = ({ const Value t77438 = D11_41847; ({ const Value t77439[] = {Value(function(w4965, "", 1, {Value(z_41858)}, 2))}; invoke(t77438, NM(711), SITE(48162), t77439, uint32_t(1)); }); }); Value far8_41860 = element(D11_41847, top3_41859); Value near14_41861 = element(D11_41847, (num(top3_41859) - 1.0));
if (less(top3_41859, Value(1.0), 0)) {
continue;
}
Value l_41862 = ({ const Value t77440 = P15_41845; ({ const Value t77441[] = {Value(function(w4966, "", 2, {on14_41853, C7_41852, sd_41849, side8_41856, Value(z_41858), far8_41860, sc_41843, near14_41861, at19_41846}, 2))}; invoke(t77440, NM(16), SITE(48163), t77441, uint32_t(1)); }); });
{ double i_41890 = 0.0;
for (; ({ double t77443 = (i_41890 + 1.0); less(Value(t77443), lengthOf(l_41862, SITE(48164)), 0); }); (i_41890 = (i_41890 + 1.0))) {
{
double i0_41891 = i_41890; Value a2_41892 = element(l_41862, i_41890); Value b_41893 = element(l_41862, (i_41890 + 1.0));
if (((!truthy(a2_41892) || !truthy(b_41893)) || (({ Value t77446 = ({ double t77445 = ({ Value t77444 = get(a2_41892, NM(140), SITE(48165)); (num(t77444) - num(get(a2_41892, NM(191), SITE(48166)))); }); add(Value(t77445), get(b_41893, NM(140), SITE(48167))); }); (num(t77446) - num(get(b_41893, NM(191), SITE(48168)))); }) < 5.0))) {
continue;
}
Value c2_41894 = ({ const Value t77447 = sc_41843; ({ const Value t77448[] = {get(C7_41852, NM(178), SITE(48169)), Value(0.3)}; invoke(t77447, NM(584), SITE(48170), t77448, uint32_t(2)); }); }); Value N8_41896 = lengthOf(get(a2_41892, NM(549), SITE(48171)), SITE(48172));
Value ga_41900 = f4972(i_41890, sc_41843, l_41862, z_41858, side8_41856, sd_41849); Value gb_41901 = f4972((i_41890 + 1.0), sc_41843, l_41862, z_41858, side8_41856, sd_41849);

{ double j_41929 = 0.0;
for (; less(Value((j_41929 + 1.0)), N8_41896, 0); (j_41929 = (j_41929 + 1.0))) {
{
double ledge_41930 = double(i32(j_41929) & i32(1.0));
(void)({ Value t77462 = listed({({ Value t77450 = get(a2_41892, NM(549), SITE(48173)); element(t77450, j_41929); }), ({ Value t77451 = get(b_41893, NM(549), SITE(48174)); element(t77451, j_41929); }), ({ Value t77452 = get(b_41893, NM(549), SITE(48175)); element(t77452, (j_41929 + 1.0)); }), ({ Value t77453 = get(a2_41892, NM(549), SITE(48176)); element(t77453, (j_41929 + 1.0)); })}); Value t77463 = listed({({ double t77454 = i_41890; f4974(t77454, j_41929, ledge_41930, l_41862, sd_41849, z_41858, N8_41896, i0_41891, ga_41900, gb_41901, c2_41894); }), ({ double t77455 = (i_41890 + 1.0); f4974(t77455, j_41929, ledge_41930, l_41862, sd_41849, z_41858, N8_41896, i0_41891, ga_41900, gb_41901, c2_41894); }), ({ double t77456 = (i_41890 + 1.0); f4974(t77456, (j_41929 + 1.0), ledge_41930, l_41862, sd_41849, z_41858, N8_41896, i0_41891, ga_41900, gb_41901, c2_41894); }), ({ double t77457 = i_41890; f4974(t77457, (j_41929 + 1.0), ledge_41930, l_41862, sd_41849, z_41858, N8_41896, i0_41891, ga_41900, gb_41901, c2_41894); })}); f4976(t77462, t77463, 16.0, listed({({ double t77458 = i_41890; f4971(t77458, j_41929, s0_41850, l_41862, P15_41845, N8_41896); }), ({ double t77459 = (i_41890 + 1.0); f4971(t77459, j_41929, s0_41850, l_41862, P15_41845, N8_41896); }), ({ double t77460 = (i_41890 + 1.0); f4971(t77460, (j_41929 + 1.0), s0_41850, l_41862, P15_41845, N8_41896); }), ({ double t77461 = i_41890; f4971(t77461, (j_41929 + 1.0), s0_41850, l_41862, P15_41845, N8_41896); })}), side8_41856, L5_41844); });
}
} }
(void)({ Value t77466 = listed({({ Value t77464 = get(a2_41892, NM(549), SITE(48177)); element(t77464, (num(N8_41896) - 1.0)); }), ({ Value t77465 = get(b_41893, NM(549), SITE(48178)); element(t77465, (num(N8_41896) - 1.0)); }), get(b_41893, NM(129), SITE(48179)), get(a2_41892, NM(129), SITE(48180))}); Value t77467 = listed({ga_41900, gb_41901, gb_41901, ga_41900}); f4976(t77466, t77467, 4.0, listed({f4975(i_41890, (z_41858 - 60.0), side8_41856, s0_41850, l_41862, P15_41845), f4975((i_41890 + 1.0), (z_41858 - 60.0), side8_41856, s0_41850, l_41862, P15_41845), f4975((i_41890 + 1.0), z_41858, side8_41856, s0_41850, l_41862, P15_41845), f4975(i_41890, z_41858, side8_41856, s0_41850, l_41862, P15_41845)}), side8_41856, L5_41844); });
}
} }
}
}
}
}
}
return undefined;
}
// clump 140846
Value f4978(double X_41948, double z_41949, Value side8_41950, double wide4_41951, double H7_41952, Value seed2_41953, Value sc_41931, Value L5_41932, Value out10_41935) { 
double M7_41954 = 12.0; double deep4_41955 = Jmin((wide4_41951 * 0.6), (z_41949 * 0.12)); Value R6_41956 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_41957 = f4986(X_41948, Value(z_41949), side8_41950, sc_41931, out10_41935); Value l_41958 = ({ const Value t77589 = R6_41956; ({ const Value t77590[] = {Value(function(w4979, "", 2, {Value(M7_41954), seed2_41953, Value(X_41948), Value(wide4_41951), Value(z_41949), Value(deep4_41955), side8_41950, c0_41957, Value(H7_41952), sc_41931, out10_41935}, 2))}; invoke(t77589, NM(16), SITE(48249), t77590, uint32_t(1)); }); }); Value top3_41959 = ({ const Value t77591 = c0_41957; ({ const Value t77592[] = {add(get(c0_41957, NM(140), SITE(48250)), Value(H7_41952))}; invoke(t77591, NM(549), SITE(48251), t77592, uint32_t(1)); }); });
{ Box* e_41968 = box(Value(0.0));
for (bool t77593 = false;; t77593 = true) { if (t77593) { e_41968 = box(e_41968->v); (e_41968->v = Value((num(e_41968->v) + 1.0)));
 } if (!({ Value t77594 = e_41968->v; less(t77594, lengthOf(R6_41956, SITE(48252)), 0); })) break;
{ Box* i_41969 = box(Value(0.0));
for (bool t77595 = false;; t77595 = true) { if (t77595) { i_41969 = box(i_41969->v); (i_41969->v = Value((num(i_41969->v) + 1.0)));
 } if (!less(i_41969->v, Value(M7_41954), 0)) break;
{
double k_41970 = Jmod(num(add(i_41969->v, Value(1.0))), M7_41954); double sun_41971 = ({ double t77596 = (0.8 + ((0.16 * num(e_41968->v)) / 3.0)); (t77596 + (0.1 * std::cos((((num(add(i_41969->v, Value(0.5))) / M7_41954) * 6.2832) + 1.9)))); }); Value c2_41972 = ({ const Value t77597 = sc_41931; ({ const Value t77598[] = {({ const Value t77599 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t77600[] = {Value(function(w4981, "", 1, {Value(sun_41971), seed2_41953, Value(reinterpret_cast<uint64_t>(e_41968), 0), Value(reinterpret_cast<uint64_t>(i_41969), 0)}, 2))}; invoke(t77599, NM(16), SITE(48253), t77600, uint32_t(1)); }); }), Value(0.5)}; invoke(t77597, NM(584), SITE(48254), t77598, uint32_t(2)); }); });
(void)({ const Value t77601 = L5_41932; ({ const Value t77602[] = {({ Value t77603 = element(l_41958, e_41968->v); element(t77603, i_41969->v); }), element(element(l_41958, e_41968->v), k_41970), ({ const Value t77607 = ({ Value t77605; t77605 = ({ const Value t77606 = element(l_41958, add(e_41968->v, Value(1.0))); if (t77606.none()) goto L77604; element(t77606, k_41970); }); L77604: t77605; }); truthy(t77607) ? t77607 : top3_41959; }), ({ const Value t77611 = ({ Value t77609; t77609 = ({ const Value t77610 = element(l_41958, add(e_41968->v, Value(1.0))); if (t77610.none()) goto L77608; element(t77610, num(i_41969->v)); }); L77608: t77609; }); truthy(t77611) ? t77611 : top3_41959; }), c2_41972, Value(4.0), ({ Value t77612 = i_41969->v; f4982(num(t77612), element(element(R6_41956, e_41968->v), 0.0), M7_41954, wide4_41951, seed2_41953, H7_41952); }), ({ Value t77613 = add(i_41969->v, Value(1.0)); f4982(num(t77613), element(element(R6_41956, e_41968->v), 0.0), M7_41954, wide4_41951, seed2_41953, H7_41952); }), ({ Value t77618 = add(i_41969->v, Value(1.0)); f4982(num(t77618), ({ const Value t77617 = ({ Value t77615; t77615 = ({ const Value t77616 = element(R6_41956, add(e_41968->v, Value(1.0))); if (t77616.none()) goto L77614; element(t77616, 0.0); }); L77614: t77615; }); truthy(t77617) ? t77617 : Value(1.0); }), M7_41954, wide4_41951, seed2_41953, H7_41952); }), ({ Value t77623 = i_41969->v; f4982(num(t77623), ({ const Value t77622 = ({ Value t77620; t77620 = ({ const Value t77621 = element(R6_41956, add(e_41968->v, Value(1.0))); if (t77621.none()) goto L77619; element(t77621, 0.0); }); L77619: t77620; }); truthy(t77622) ? t77622 : Value(1.0); }), M7_41954, wide4_41951, seed2_41953, H7_41952); })}; invoke(t77601, NM(1069), SITE(48255), t77602, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 140919
Value w5001(const Call& c) { (void)c;   const Value v_42078 = c.fn->held_()[0]; const double i_42079 = num(c.fn->held_()[1]);  Value k_42087 = c[0]; 
return element(v_42078, add(Value(i_42079), k_42087));
}
// full 144010
Value f5024(Value p_42190) { 
double q2_42191 = (({ double t77977 = ({ double t77975 = ({ Value t77973 = element(p_42190, 0.0); (num(t77973) * num(element(p_42190, 0.0))); }); (t77975 + ({ Value t77974 = element(p_42190, 1.0); (num(t77974) * num(element(p_42190, 1.0))); })); }); (t77977 + ({ Value t77976 = element(p_42190, 2.0); (num(t77976) * num(element(p_42190, 2.0))); })); }) + 1.0);
return ({ Arr* t77978 = array(3); spread(t77978, p_42190); t77978->push(Value(q2_42191)); t77978->push(Value(std::sqrt(q2_42191))); Value{t77978}; });
}
// function 144183
Value w5049(const Call& c) { (void)c;   const Value p_42368 = c.fn->held_()[0];  Value v_42375 = c[0]; Value e_42376 = c[1]; 
return Value((num(element(p_42368, e_42376)) - num(v_42375)));
}
// at20 144818
Value f5181(Value l_43007, Value m3_42767, double M7_42760, double x_43003) { Globals& G = *now_; 
{ double j_43008 = (num(m3_42767) - 1.0);
for (; (j_43008 > M7_42760); (j_43008 = (j_43008 - 1.0))) {
if (less(element(element(l_43007, (j_43008 - 1.0)), 0.0), Value(x_43003), 3)) {
return ({ const Value t79647[] = {element(element(l_43007, j_43008), 1.0), element(element(l_43007, (j_43008 - 1.0)), 1.0), Value(({ double t79649 = (x_43003 - num(element(element(l_43007, j_43008), 0.0))); (t79649 / Jmax(0.01, ({ Value t79648 = element(element(l_43007, (j_43008 - 1.0)), 0.0); (num(t79648) - num(element(element(l_43007, j_43008), 0.0))); }))); }))}; call(G.mix3_265, undefined, t79647, uint32_t(3)); });
}
} }
return element(element(l_43007, M7_42760), 1.0);
}
// free 145188
Value w5268(const Call& c) { (void)c;   const Value gl_42491 = c.fn->held_()[0]; const Value tex2_42553 = c.fn->held_()[1];   
(void)({ const Value t79907 = gl_42491; ({ const Value t79908[] = {tex2_42553}; invoke(t79907, NM(1139), SITE(49511), t79908, uint32_t(1)); }); });
return undefined;
}
// out10 146009
Value f5281(Value l_43640, Value all6_43641, Value span7_43642) { 
return made(SHAPE(782), {l_43640, glue({TX(2760), all6_43641, TX(2761)}), Value(function(w5282, "of", 1, {span7_43642}, 2))});
}
// function 147698
Value w5311(const Call& c) { (void)c;   const Value k_43825 = c.fn->held_()[0];  Value v_43855 = c[0]; Value i_43856 = c[1]; 
return Value(({ double t80395 = (({ double t80394 = ({ double t80393 = (num(v_43855) * 0.87); (t80393 * (0.36 + (0.64 * num(get(k_43825, NM(193), SITE(49802)))))); }); (t80394 / num(element(get(k_43825, NM(168), SITE(49803)), i_43856))); }) + 1.0); (t80395 - (0.87 * (0.36 + (0.64 * num(get(k_43825, NM(193), SITE(49804))))))); }));
}
// order3 162149
Value f5460(Value songs_45108, Value rnd5_45110) { Globals& G = *now_; 
Value left_45116 = ({ const Value t83039[] = {songs_45108, rnd5_45110}; call(G.mix14_5398, undefined, t83039, uint32_t(2)); }); Value out10_45117 = Value(array());
while (truthy(lengthOf(left_45116, SITE(51716)))) {
{
Value n3_45118 = Value(object()); Value was_45119 = ({ const Value t83040 = out10_45117; ({ const Value t83041[] = {Value((-1.0))}; invoke(t83040, NM(81), SITE(51717), t83041, uint32_t(1)); }); });
for (Walk t83042(left_45116); t83042.next();) { Value q3_45123 = t83042.now();
(void)({ Value t83045 = get(q3_45123, NM(22), SITE(51719)); ({ const Value t83044 = add(({ const Value t83043 = element(n3_45118, get(q3_45123, NM(22), SITE(51718))); truthy(t83043) ? t83043 : Value(0.0); }), Value(1.0)); put(n3_45118, t83045, t83044); t83044; }); });
}
Value must_45120 = ({ const Value t83046 = left_45116; ({ const Value t83047[] = {Value(function(w5461, "", 1, {n3_45118, left_45116}, 2))}; invoke(t83046, NM(70), SITE(51720), t83047, uint32_t(1)); }); }); Value free4_45121 = ({ const Value t83048 = (truthy(lengthOf(must_45120, SITE(51721))) ? must_45120 : left_45116); ({ const Value t83049[] = {Value(function(w5462, "", 1, {was_45119}, 2))}; invoke(t83048, NM(70), SITE(51722), t83049, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_45121, SITE(51723)))) {
return null;
}
Value q2_45122 = ({ const Value t83052 = ({ const Value t83050 = free4_45121; ({ const Value t83051[] = {Value(function(w5463, "", 1, {was_45119}, 2))}; invoke(t83050, NM(208), SITE(51724), t83051, uint32_t(1)); }); }); !t83052.none() ? t83052 : element(free4_45121, 0.0); });
(void)({ const Value t83053 = out10_45117; ({ const Value t83054[] = {element(({ const Value t83055 = left_45116; ({ const Value t83056[] = {({ const Value t83057 = left_45116; ({ const Value t83058[] = {q2_45122}; invoke(t83057, NM(229), SITE(51725), t83058, uint32_t(1)); }); }), Value(1.0)}; invoke(t83055, NM(526), SITE(51726), t83056, uint32_t(2)); }); }), 0.0)}; invoke(t83053, NM(2), SITE(51727), t83054, uint32_t(1)); }); });
}
}
return ((({ Value t83061 = get(element(out10_45117, 0.0), NM(22), SITE(51728)); equal(t83061, get(({ const Value t83059 = out10_45117; ({ const Value t83060[] = {Value((-1.0))}; invoke(t83059, NM(81), SITE(51729), t83060, uint32_t(1)); }); }), NM(22), SITE(51730))); }) && less(lengthOf(out10_45117, SITE(51731)), Value(1.0), 1)) ? null : out10_45117);
}
// n3 175344
Value f5911(Value l_46880) { 
return ({ const Value t87532 = ({ Value t87530; t87530 = lengthOf(({ const Value t87531 = l_46880; if (t87531.none()) goto L87529; get(t87531, NM(2293), SITE(55974)); }), SITE(55975)); L87529: t87530; }); truthy(t87532) ? t87532 : Value(0.0); });
}
// memory 175618
Value f5923(Value s2_46954, Value id_46955, Value won_46956, Value car3_46957, Value e_46958) { Globals& G = *now_; 
Value m3_46959 = element(get(s2_46954, NM(2180), SITE(56418)), id_46955);
if (truthy(won_46956)) {
{
({ const Value t87923 = m3_46959; const Value t87925 = get(t87923, NM(117), SITE(56419)); const double t87926 = (num(t87925) + 1.0); set(t87923, NM(117), Value(t87926), SITE(56420)); t87926; });
(void)({ const Value t87927 = (less(get(m3_46959, NM(617), SITE(56422)), Value(0.0), 1) ? add(get(m3_46959, NM(617), SITE(56421)), Value(1.0)) : Value(1.0)); set(m3_46959, NM(617), t87927, SITE(56423)); t87927; });
(void)({ const double t87928 = Jmin(5.0, num(add(get(m3_46959, NM(2296), SITE(56424)), Value(1.0)))); set(m3_46959, NM(2296), Value(t87928), SITE(56425)); t87928; });
}
} else {
{
({ const Value t87929 = m3_46959; const Value t87931 = get(t87929, NM(4), SITE(56426)); const double t87932 = (num(t87931) + 1.0); set(t87929, NM(4), Value(t87932), SITE(56427)); t87932; });
(void)({ const double t87933 = (less(get(m3_46959, NM(617), SITE(56429)), Value(0.0), 0) ? (num(get(m3_46959, NM(617), SITE(56428))) - 1.0) : (-1.0)); set(m3_46959, NM(617), Value(t87933), SITE(56430)); t87933; });
(void)({ const double t87935 = Jmax(0.0, ({ Value t87934 = get(m3_46959, NM(2296), SITE(56431)); (num(t87934) - (less(get(m3_46959, NM(617), SITE(56432)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_46959, NM(2296), Value(t87935), SITE(56433)); t87935; });
}
}
if (truthy(({ const Value t87937 = ({ const Value t87936 = get(get(e_46958, NM(2210), SITE(56434)), NM(2104), SITE(56435)); !truthy(t87936) ? t87936 : Value(!truthy(get(e_46958, NM(2035), SITE(56436)))); }); !truthy(t87937) ? t87937 : element(G.RIVALS_5792, id_46955); }))) {
(void)({ const Value t87944 = ({ const Value t87938[] = {Value(({ double t87943 = ({ Value t87940 = get(get(e_46958, NM(2210), SITE(56437)), NM(2104), SITE(56438)); (num(t87940) * num(element(get(({ Value t87939 = G.T5_5744; element(t87939, get(element(G.RIVALS_5792, id_46955), NM(495), SITE(56439))); }), NM(2022), SITE(56440)), 0.0))); }); (t87943 / num(({ Value t87942 = get(({ Value t87941 = G.T5_5744; element(t87941, get(element(G.RIVALS_5792, id_46955), NM(495), SITE(56441))); }), NM(2022), SITE(56442)); element(t87942, get(e_46958, NM(1454), SITE(56443))); }))); }))}; call(G.r2_5725, undefined, t87938, uint32_t(1)); }); set(m3_46959, NM(446), t87944, SITE(56444)); t87944; });
}
Value t_46960 = get(({ const Value t87945 = get(e_46958, NM(2103), SITE(56445)); ({ const Value t87946[] = {Value((-1.0))}; invoke(t87945, NM(81), SITE(56446), t87946, uint32_t(1)); }); }), NM(2104), SITE(56447));
if (truthy(({ const Value t87947 = t_46960; !truthy(t87947) ? t87947 : Value(equal(get(e_46958, NM(1454), SITE(56448)), Value(0.0))); }))) {
(void)({ Value t87955 = get(s2_46954, NM(610), SITE(56455)); Value t87956 = get(car3_46957, NM(495), SITE(56456)); ({ const double t87954 = ({ Value t87953 = ({ const Value t87949 = ({ Value t87948 = get(s2_46954, NM(610), SITE(56449)); element(t87948, get(car3_46957, NM(495), SITE(56450))); }); !t87949.none() ? t87949 : Value(99.0); }); Jmin(num(t87953), ({ double t87952 = (num(t_46960) / num(element(get(({ Value t87950 = G.T5_5744; element(t87950, get(car3_46957, NM(495), SITE(56451))); }), NM(2022), SITE(56452)), 0.0))); (t87952 * num(element(get(({ Value t87951 = G.T5_5744; element(t87951, get(car3_46957, NM(495), SITE(56453))); }), NM(2022), SITE(56454)), 2.0))); })); }); put(t87955, t87956, Value(t87954)); t87954; }); });
}
return undefined;
}
// function 177789
Value w6102(const Call& c) { (void)c;   const Value P15_47555 = c.fn->held_()[0];  Value p2_47568 = c[0]; 
const Value t89835 = listOf(listed({get(get(get(P15_47555, NM(81), SITE(58017)), NM(2419), SITE(58018)), NM(4), SITE(58019)), get(get(get(P15_47555, NM(81), SITE(58020)), NM(2419), SITE(58021)), NM(140), SITE(58022))})); Value w_47569 = element(t89835, 0.0); Value h4_47570 = element(t89835, 1.0);
(void)({ const Value t89836 = p2_47568; ({ const Value t89837[] = {Value((-0.04)), Value((-0.04)), add(w_47569, Value(0.08)), add(h4_47570, Value(0.08)), TX(1833)}; invoke(t89836, NM(61), SITE(58023), t89837, uint32_t(5)); }); });
return undefined;
}
// function 178633
Value w6182(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47753 = c.fn->held_()[0];  Value p2_47853 = c[0]; 
return ({ const Value t90489[] = {p2_47853, made(SHAPE(1018), {get(s2_47753, NM(294), SITE(58373))})}; call(G.covered_6101, undefined, t90489, uint32_t(2)); });
}
// function 180206
Value w6290(const Call& c) { (void)c;   const Value s2_48189 = c.fn->held_()[0];  Value p3_48246 = c[0]; 
(void)({ Value t91708 = ({ const Value t91707 = get(s2_48189, NM(2411), SITE(59012)); !t91707.none() ? t91707 : Value(0.0); }); f6011(p3_48246, t91708, made(SHAPE(1039), {get(s2_48189, NM(2457), SITE(59013))})); });
return undefined;
}
// function 180286
Value w6311(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48278 = c.fn->held_()[0]; const double L5_48275 = num(c.fn->held_()[1]);   
return ({ const Value t91845[] = {p3_48278, Value(L5_48275), TX(376)}; call(G.spanner_2451, undefined, t91845, uint32_t(3)); });
}
// function 180826
Value w6348(const Call& c) { Globals& G = *now_; (void)c;     Value i_48374 = c[0]; 
return listed({Value((std::cos(((num(i_48374) * num(G.TAU76_6212)) / 6.0)) * 0.016)), Value((std::sin(((num(i_48374) * num(G.TAU76_6212)) / 6.0)) * 0.016))});
}
// view 181406
Value w6383(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48463 = c.fn->held_()[0];  Value t_48466 = c[0]; 
return (less(t_48466, Value(7.2), 0) ? listed({Value((num(X_48463) - 0.1)), Value(1.0), ({ const Value t92415[] = {Value(1.5), Value(1.75), ({ const Value t92416[] = {t_48466, Value(0.0), Value(6.0)}; call(G.S37_6214, undefined, t92416, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92415, uint32_t(3)); })}) : (less(t_48466, Value(12.2), 0) ? listed({({ const Value t92417[] = {add(X_48463, Value(0.16)), add(X_48463, Value(0.34)), ({ const Value t92418[] = {t_48466, Value(9.6), Value(10.8)}; call(G.S37_6214, undefined, t92418, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92417, uint32_t(3)); }), ({ const Value t92419[] = {Value(1.02), Value(0.66), ({ const Value t92420[] = {t_48466, Value(9.6), Value(10.8)}; call(G.S37_6214, undefined, t92420, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92419, uint32_t(3)); }), ({ const Value t92421[] = {Value(5.4), Value(5.8), ({ const Value t92422[] = {t_48466, Value(9.6), Value(10.8)}; call(G.S37_6214, undefined, t92422, uint32_t(3)); })}; call(G.mix24_6209, undefined, t92421, uint32_t(3)); })}) : listed({X_48463, Value(1.0), Value(1.7)})));
}
// x 181740
double f6472(Value t_48755, double hit3_48751) { 
return (less(t_48755, Value(hit3_48751), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48755) / hit3_48751)), 1.5)) : 0.0);
}
// function 181818
Value w6505(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48837 = c[0]; 
(void)({ const Value t93022 = p2_48837; ({ const Value t93023[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4448), G.INK14_6213, Value(0.03)}; invoke(t93022, NM(61), SITE(59811), t93023, uint32_t(7)); }); });
(void)({ const Value t93024 = p2_48837; ({ const Value t93025[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1864)}; invoke(t93024, NM(61), SITE(59812), t93025, uint32_t(5)); }); });
return undefined;
}
// at 182200
Value w6574(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_49139 = num(c.fn->held_()[0]); const Value c2_49131 = c.fn->held_()[1]; const Value wx_49140 = c.fn->held_()[2]; const double dir_49141 = num(c.fn->held_()[3]); const double F6_49138 = num(c.fn->held_()[4]); const Value ex_49135 = c.fn->held_()[5]; const double y02_49142 = num(c.fn->held_()[6]); const double up6_49137 = num(c.fn->held_()[7]); const bool lift6_49136 = truthy(c.fn->held_()[8]); const double mouth2_49143 = num(c.fn->held_()[9]); const Value mx_49134 = c.fn->held_()[10]; const Value d_49133 = c.fn->held_()[11]; const Value G23_49132 = c.fn->held_()[12];  Value t_49145 = c[0]; 
if (less(t_49145, Value(cut3_49139), 0)) {
{
double run9_49151 = ({ Value t93615 = ({ const Value t93613[] = {t_49145, Value(0.6), Value(0.75)}; call(G.S39_6272, undefined, t93613, uint32_t(3)); }); (num(t93615) * (1.0 - (0.55 * num(({ const Value t93614[] = {t_49145, Value(1.5), Value(cut3_49139)}; call(G.S39_6272, undefined, t93614, uint32_t(3)); }))))); }); Value m4_49152 = ({ Value t93616 = get(c2_49131, NM(425), SITE(60183)); Value t93617 = listed({listed({Value(0.0), wx_49140, TX(283), made(SHAPE(182), {TX(4241)})}), listed({Value(0.9), wx_49140, TX(500), made(SHAPE(182), {TX(1227)})})}); f6113(t_49145, t93616, t93617, made(SHAPE(1125), {Value(dir_49141), Value(F6_49138)})); });
if (less(t_49145, Value(0.9), 0)) {
(void)({ double t93619 = (num(ex_49135) - (dir_49141 * 0.12)); f6114(m4_49152, Value(t93619), Value((Jmin(y02_49142, (F6_49138 + 1.92)) + (0.03 * num(({ const Value t93618[] = {Value(Jmin(num(t_49145), 0.6)), Value(0.02)}; call(G.swing2_6049, undefined, t93618, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1126), {made(SHAPE(8), {Value(up6_49137)}), Value(up6_49137), Value(!lift6_49136), listed({m4_49152}), listed({Value(function(w6575, "", 1, {ex_49135, Value(F6_49138), Value(lift6_49136), t_49145, Value(run9_49151), Value(y02_49142), Value(mouth2_49143)}, 2))})});
}
}
double u_49146 = (num(t_49145) - cut3_49139); Value m3_49147 = ({ Value t93620 = get(c2_49131, NM(425), SITE(60184)); Value t93621 = listed({listed({Value(0.0), mx_49134, TX(4391)})}); f6113(Value(u_49146), t93620, t93621, made(SHAPE(273), {Value((-num(d_49133)))})); }); double tilt2_49148 = ({ Value t93624 = ({ const Value t93622[] = {Value(u_49146), Value(0.25), Value(0.6)}; call(G.S39_6272, undefined, t93622, uint32_t(3)); }); (num(t93624) * (1.0 - num(({ const Value t93623[] = {Value(u_49146), Value(1.7), Value(2.0)}; call(G.S39_6272, undefined, t93623, uint32_t(3)); })))); }); double hx7_49149 = (num(mx_49134) - (num(d_49133) * 0.42)); Value hy2_49150 = ({ const Value t93625[] = {Value(1.18), add(get(G23_49132, NM(2418), SITE(60185)), Value(0.34)), ({ const Value t93626[] = {Value(u_49146), Value(0.1), Value(0.4)}; call(G.S39_6272, undefined, t93626, uint32_t(3)); })}; call(G.mix26_6268, undefined, t93625, uint32_t(3)); });
(void)f6114(m3_49147, Value(hx7_49149), hy2_49150, made(SHAPE(1101), {Value(1.0), Value((-0.12))}));
return made(SHAPE(1127), {made(SHAPE(1128), {Value((1.0 - num(({ const Value t93627[] = {Value(u_49146), Value(1.9), Value(2.2)}; call(G.S39_6272, undefined, t93627, uint32_t(3)); }))))}), listed({m3_49147}), listed({Value(function(w6578, "", 1, {Value(hx7_49149), hy2_49150, c2_49131, Value(tilt2_49148), d_49133, G23_49132}, 2))})});
}
// blower 182306
Value f6602(Value c2_49237) { Globals& G = *now_; 
const Value t93769 = c2_49237; needObject(t93769); Value G23_49238 = get(t93769, NM(703), SITE(60264)); Value d_49239 = ({ const Value t93770[] = {G23_49238}; call(G.side7_6279, undefined, t93770, uint32_t(1)); }); Value mx_49240 = ({ Value t93772 = ({ const Value t93771[] = {G23_49238}; call(G.lean5_6280, undefined, t93771, uint32_t(1)); }); add(t93772, Value((num(d_49239) * 0.1))); }); double gx_49241 = (num(mx_49240) - (num(d_49239) * 0.5));
return made(SHAPE(1005), {TX(2875), listed({Value((num(mx_49240) - (num(d_49239) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_49237, NM(425), SITE(60265)), TX(2875)})}), ({ Arr* t93773 = array(4); t93773->push(listed({Value(0.08), TX(4816)})); t93773->push(listed({Value(0.38), TX(4241)})); spread(t93773, ({ const Value t93774[] = {({ const Value t93775[] = {Value(3.25), Value(4.0)}; call(G.backs2_6050, undefined, t93775, uint32_t(2)); }), TX(4241)}; call(G.cue_6054, undefined, t93774, uint32_t(2)); })); t93773->push(listed({Value(4.43), TX(4811)})); Value{t93773}; }), Value(function(w6603, "at", 1, {G23_49238, c2_49237, mx_49240, d_49239, Value(gx_49241)}, 0))});
}
Value w6602(const Call& c) { (void)c;  return Value(f6602(c[0])); }
// function 184786
Value w6677(const Call& c) { (void)c;   const Value L5_49561 = c.fn->held_()[0];  Value q2_49567 = c[0]; 
return Value((({ Value t94363 = element(q2_49567, 0.0); less(t94363, get(L5_49561, NM(321), SITE(60650)), 1); }) && ({ Value t94364 = element(q2_49567, 0.0); less(t94364, get(L5_49561, NM(322), SITE(60651)), 0); })));
}
// function 184951
Value w6690(const Call& c) { (void)c;   const double w_49637 = num(c.fn->held_()[0]);  Value p2_49639 = c[0]; 
(void)({ const Value t94484 = p2_49639; ({ const Value t94485[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_49637)), TX(448), Value(0.0)}; invoke(t94484, NM(61), SITE(60748), t94485, uint32_t(6)); }); });
if ((w_49637 > 0.3)) {
{
(void)({ const Value t94486 = p2_49639; ({ const Value t94487[] = {Value(0.2), Value((0.9 * w_49637)), Value(1.2), Value(0.05), TX(1840), Value(0.0)}; invoke(t94486, NM(61), SITE(60749), t94487, uint32_t(6)); }); });
{ double n3_49640 = 0.0;
for (; (n3_49640 < 5.0); (n3_49640 = (n3_49640 + 1.0))) {
(void)({ const Value t94489 = p2_49639; ({ const Value t94490[] = {Value((0.26 + (n3_49640 * 0.22))), Value(((0.9 * w_49637) + 0.05)), Value(0.1), Value((0.16 * w_49637)), ({ Value t94491 = listed({TX(4447), TX(4161), TX(4448), TX(1834), TX(4179)}); element(t94491, n3_49640); }), Value(0.0)}; invoke(t94489, NM(61), SITE(60750), t94490, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t94492 = p2_49639; ({ const Value t94493[] = {Value(0.0), Value((2.03 * w_49637)), Value(1.66), Value(0.05), TX(4454), Value(0.0)}; invoke(t94492, NM(61), SITE(60751), t94493, uint32_t(6)); }); });
return undefined;
}
// function 185054
Value w6716(const Call& c) { (void)c;     Value q2_49728 = c[0]; 
return get(q2_49728, NM(174), SITE(60906));
}
// function 194143
Value w6824(const Call& c) { Globals& G = *now_; (void)c;     const Value t95616 = listOf(c[0]); Value k_50158 = element(t95616, 0.0); Value v_50159 = element(t95616, 1.0); 
return ({ const Value t95617 = G.host4_6763; ({ const Value t95618[] = {TX(3009), made(SHAPE(1211), {k_50158, v_50159})}; invoke(t95617, NM(2538), SITE(61681), t95618, uint32_t(2)); }); });
}
// startHeat 196879
Value w6884(const Call& c) { Globals& G = *now_; (void)c;     const Value t96525 = c[0]; needObject(t96525); Value course2_50337 = get(t96525, NM(1831), SITE(62641)); Value t96526 = get(t96525, NM(2180), SITE(62642)); if (t96526.undef()) t96526 = Value(3.0); Value rivals_50338 = t96526; Value t96527 = get(t96525, NM(702), SITE(62643)); if (t96527.undef()) t96527 = get(G.S43_6782, NM(702), SITE(62644)); Value level2_50339 = t96527; Value own9_50340 = get(t96525, NM(2084), SITE(62645)); Value two11_50341 = get(t96525, NM(760), SITE(62646)); 
Value c2_50342 = ({ const Value t96528 = G.COURSES_5301; ({ const Value t96529[] = {Value(function(w6885, "", 1, {course2_50337}, 2))}; invoke(t96528, NM(208), SITE(62647), t96529, uint32_t(1)); }); });
if (!truthy(c2_50342)) {
return Value(false);
}
(void)({ const Value t96530[] = {G.cars5_6760}; call(G.useCars_5260, undefined, t96530, uint32_t(1)); });
{
Value no_50345 = ({ const Value t96531[] = {({ const Value t96532[] = {get(G.S43_6782, NM(495), SITE(62648))}; call(G.bodyOf_127, undefined, t96532, uint32_t(1)); })}; call(G.mayRace_5283, undefined, t96531, uint32_t(1)); });
if (truthy(no_50345)) {
{
if (truthy(G.sheet9_7007)) {
(void)f6867(G.sheet9_7007, undefined);
}
(void)({ const Value t96533[] = {no_50345, TX(2), Value(4000.0)}; call(G.say4_8482, undefined, t96533, uint32_t(3)); });
return Value(false);
}
}
}
(void)f6827();
(void)f6889();
if (truthy(G.sheet9_7007)) {
(void)f6867(G.sheet9_7007, undefined);
}
(void)(G.starting_7121 = true);
(void)f6875(TX(3062), undefined);
(void)(G.starting_7121 = false);
if (!truthy(get(G.S43_6782, NM(2557), SITE(62649)))) {
(void)call(G.begin3_8529, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t96534 = G.tour_7099; ({ const Value t96535[] = {made(SHAPE(1229), {({ const Value t96536 = G.LANDS2_4141; ({ const Value t96537[] = {Value(function(w6886, "", 1, {c2_50342}, 2))}; invoke(t96536, NM(711), SITE(62650), t96537, uint32_t(1)); }); }), get(c2_50342, NM(492), SITE(62651)), get(c2_50342, NM(492), SITE(62652)), ({ const Value t96539 = ({ Value t96538 = listed({null, Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t96538, get(c2_50342, NM(1464), SITE(62653))); }); !t96539.none() ? t96539 : ({ 0.0; undefined; }); }), get(c2_50342, NM(2474), SITE(62654)), Value(1.0), Value(1.0)})}; invoke(t96534, NM(2598), SITE(62655), t96535, uint32_t(1)); }); });
(void)({ const Value t96540 = global(NM(50), SITE(62656)); ({ const Value t96541[] = {get(G.tour_7099, NM(76), SITE(62657)), made(SHAPE(1230), {get(c2_50342, NM(488), SITE(62658)), Value(0.0), Value(0.0)})}; invoke(t96540, NM(55), SITE(62659), t96541, uint32_t(2)); }); });
(void)({ Value t96544 = G.tour_7099; ({ const Value t96543 = ({ const Value t96542 = G.tour_7099; invoke(t96542, NM(1143), SITE(62660), nullptr, uint32_t(0)); }); set(t96544, NM(488), t96543, SITE(62661)); t96543; }); });
(void)({ const Value t96545 = null; set(G.tour_7099, NM(1226), t96545, SITE(62662)); t96545; });
(void)({ const Value t96546[] = {G.cars5_6760}; call(G.useCars_5260, undefined, t96546, uint32_t(1)); });
(void)({ const Value t96547 = get(G.tour_7099, NM(2474), SITE(62663)); ({ const Value t96548[] = {Value(0.02), made(SHAPE(1231), {get(c2_50342, NM(103), SITE(62664)), Value(0.0), get(G.tour_7099, NM(488), SITE(62665)), Value(1.0), Value(0.0)})}; invoke(t96547, NM(681), SITE(62666), t96548, uint32_t(2)); }); });
Value h4_50343 = ({ const Value t96549[] = {({ Obj* t96550 = object(10); t96550->put(NM(2020), ({ const Value t96551[] = {get(get(G.tour_7099, NM(2474), SITE(62667)), NM(1290), SITE(62668))}; call(G.ground5_5249, undefined, t96551, uint32_t(1)); })); t96550->put(NM(1831), ({ const Value t96552[] = {get(c2_50342, NM(80), SITE(62669)), get(G.tour_7099, NM(500), SITE(62670))}; call(G.courseOf_5302, undefined, t96552, uint32_t(2)); })); t96550->put(NM(500), get(G.tour_7099, NM(500), SITE(62671))); t96550->put(NM(1141), made(SHAPE(1232), {({ const Value t96553[] = {get(G.S43_6782, NM(495), SITE(62672))}; call(G.bodyOf_127, undefined, t96553, uint32_t(1)); }), ({ const Value t96554[] = {get(G.S43_6782, NM(495), SITE(62673))}; call(G.worn_383, undefined, t96554, uint32_t(1)); }), get(get(({ Value t96555 = G.cars5_6760; element(t96555, get(G.S43_6782, NM(495), SITE(62674))); }), NM(1270), SITE(62675)), NM(2528), SITE(62676)), ({ const Value t96556[] = {({ Value t96557 = G.cars5_6760; element(t96557, get(G.S43_6782, NM(495), SITE(62677))); })}; call(G.called_5155, undefined, t96556, uint32_t(1)); }), get(get(get(G.S43_6782, NM(1141), SITE(62678)), NM(2358), SITE(62679)), NM(2069), SITE(62680))})); t96550->put(NM(1512), ({ const Value t96561 = ({ const Value t96559 = ({ const Value t96558[] = {G.cars5_6760}; call(G.inPlay_5130, undefined, t96558, uint32_t(1)); }); ({ const Value t96560[] = {Value(function(w6887, "", 1, {}, 2))}; invoke(t96559, NM(16), SITE(62681), t96560, uint32_t(1)); }); }); ({ const Value t96562[] = {G.hasPace_5262}; invoke(t96561, NM(70), SITE(62682), t96562, uint32_t(1)); }); })); t96550->put(NM(2180), rivals_50338); t96550->put(NM(702), level2_50339); t96550->put(NM(492), Value((1.0 + Jmod(num(({ Value t96564 = ({ const Value t96563 = global(NM(768), SITE(62683)); invoke(t96563, NM(219), SITE(62684), nullptr, uint32_t(0)); }); add(t96564, Value(((G.heats_7122 = (G.heats_7122 + 1.0)) * 7919.0))); })), 1000000.0)))); copyInto(t96550, (truthy(own9_50340) ? made(SHAPE(1233), {get(own9_50340, NM(2599), SITE(62685)), get(own9_50340, NM(492), SITE(62686)), made(SHAPE(1232), {({ const Value t96565[] = {get(G.S43_6782, NM(495), SITE(62687))}; call(G.bodyOf_127, undefined, t96565, uint32_t(1)); }), ({ const Value t96566[] = {get(G.S43_6782, NM(495), SITE(62688))}; call(G.worn_383, undefined, t96566, uint32_t(1)); }), get(own9_50340, NM(2011), SITE(62689)), get(own9_50340, NM(91), SITE(62690)), get(own9_50340, NM(449), SITE(62691))})}) : Value(object()))); copyInto(t96550, ({ const Value t96567 = two11_50341; truthy(t96567) ? t96567 : Value(object()); })); Value{t96550}; })}; construct(G.Heat2_5669, t96549, uint32_t(1)); });
if (truthy(own9_50340)) {
{
(void)({ const Value t96568 = made(SHAPE(1234), {get(own9_50340, NM(183), SITE(62692))}); set(h4_50343, NM(2084), t96568, SITE(62693)); t96568; });
(void)({ const Value t96569 = get(own9_50340, NM(984), SITE(62694)); ({ const Value t96570[] = {Value(function(w6888, "", 2, {h4_50343}, 2))}; invoke(t96569, NM(21), SITE(62695), t96570, uint32_t(1)); }); });
}
}
(void)({ const Value t96571 = global(NM(50), SITE(62696)); ({ const Value t96572[] = {h4_50343, made(SHAPE(1235), {made(SHAPE(1236), {course2_50337, (truthy(two11_50341) ? get(G.pick6_7109, NM(2180), SITE(62697)) : rivals_50338), (truthy(two11_50341) ? get(G.S43_6782, NM(702), SITE(62698)) : level2_50339)}), Value(0.0), get(get(h4_50343, NM(1140), SITE(62699)), NM(103), SITE(62700)), Value(false), Value(false)})}; invoke(t96571, NM(55), SITE(62701), t96572, uint32_t(2)); }); });
(void)({ const bool t96573 = true; set(get(h4_50343, NM(219), SITE(62702)), NM(1572), Value(t96573), SITE(62703)); t96573; });
(void)({ const Value t96574 = get(G.S43_6782, NM(495), SITE(62704)); set(h4_50343, NM(801), t96574, SITE(62705)); t96574; });
(void)({ Value t96576 = G.tour_7099; ({ const Value t96575 = get(get(h4_50343, NM(1140), SITE(62706)), NM(103), SITE(62707)); set(t96576, NM(1912), t96575, SITE(62708)); t96575; }); });
(void)({ const double t96577 = 0.0; set(G.tour_7099, NM(2601), Value(t96577), SITE(62709)); t96577; });
(void)({ const Value t96578 = h4_50343; set(G.tour_7099, NM(2539), t96578, SITE(62710)); t96578; });
(void)({ Value t96580 = G.news_7123; ({ const Value t96579 = construct(G.News_5471, nullptr, uint32_t(0)); set(t96580, NM(219), t96579, SITE(62711)); t96579; }); });
(void)({ const double t96581 = 0.0; set(G.trip3_7186, NM(13), Value(t96581), SITE(62712)); t96581; });
(void)({ const Value t96582 = get(G.body2_6756, NM(18), SITE(62713)); ({ const Value t96583[] = {TX(5200)}; invoke(t96582, NM(307), SITE(62714), t96583, uint32_t(1)); }); });
if (truthy(({ const Value t96588 = ({ const Value t96584 = get(G.tour_7099, NM(1768), SITE(62715)); truthy(t96584) ? t96584 : get(G.tour_7099, NM(2602), SITE(62716)); }); truthy(t96588) ? t96588 : ({ Value t96586; t96586 = ({ const Value t96587 = get(G.tour_7099, NM(1600), SITE(62717)); if (t96587.none()) goto L96585; get(t96587, NM(2372), SITE(62718)); }); L96585: t96586; }); }))) {
(void)({ const Value t96589 = G.tour_7099; invoke(t96589, NM(2603), SITE(62719), nullptr, uint32_t(0)); });
}
(void)({ const Value t96590 = G.wipers_6912; invoke(t96590, NM(530), SITE(62720), nullptr, uint32_t(0)); });
(void)({ const Value t96591 = G.host4_6763; ({ const Value t96592[] = {TX(5101)}; invoke(t96591, NM(2538), SITE(62721), t96592, uint32_t(1)); }); });
if (!truthy(get(G.S43_6782, NM(680), SITE(62722)))) {
(void)({ const Value t96593 = G.host4_6763; ({ const Value t96594[] = {TX(3518)}; invoke(t96593, NM(2538), SITE(62723), t96594, uint32_t(1)); }); });
}
(void)({ const Value t96595 = G.host4_6763; ({ const Value t96596[] = {TX(3009), made(SHAPE(1211), {Value(13.0), ({ const Value t96597[] = {c2_50342}; call(G.fuelTo_7120, undefined, t96597, uint32_t(1)); })})}; invoke(t96595, NM(2538), SITE(62724), t96596, uint32_t(2)); }); });
if (!less(get(get(G.host4_6763, NM(219), SITE(62725)), NM(2542), SITE(62726)), Value(0.0), 1)) {
(void)({ const Value t96598 = G.host4_6763; ({ const Value t96599[] = {TX(3502), made(SHAPE(1212), {Value(true)})}; invoke(t96598, NM(2538), SITE(62727), t96599, uint32_t(2)); }); });
}
(void)({ const bool t96600 = true; set(G.host4_6763, NM(2604), Value(t96600), SITE(62728)); t96600; });
(void)({ const double t96601 = 0.0; set(G.tour_7099, NM(1823), Value(t96601), SITE(62729)); t96601; });
(void)f6871();
return Value(true);
}
// own 53
Value w6951(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50526 = c[0]; Value year_50527 = c[1]; 
return (equal(land2_50526, TX(5369)) ? (equal(year_50527, Value(1943.0)) ? ({ Obj* t97907 = object(3); copyInto(t97907, G.US_19); t97907->put(NM(16), get(G.MAN_15, NM(2670), SITE(64199))); t97907->put(NM(2069), get(G.MAN_15, NM(2671), SITE(64200))); Value{t97907}; }) : G.US_19) : (equal(land2_50526, TX(5368)) ? (less(year_50527, Value(1975.0), 0) ? ({ Obj* t97908 = object(4); copyInto(t97908, G.US_19); t97908->put(NM(490), get(G.TEMP_8, NM(186), SITE(64201))); t97908->put(NM(449), get(G.POWER_9, NM(2672), SITE(64202))); t97908->put(NM(2550), get(G.VOL_11, NM(2673), SITE(64203))); Value{t97908}; }) : ({ Obj* t97909 = object(8); copyInto(t97909, G.METRIC_18); t97909->put(NM(1114), get(G.SPEED_6, NM(2674), SITE(64204))); t97909->put(NM(2064), get(G.PRESS_7, NM(671), SITE(64205))); t97909->put(NM(16), get(G.PRESS_7, NM(671), SITE(64206))); t97909->put(NM(2069), get(G.PRESS_7, NM(671), SITE(64207))); t97909->put(NM(449), get(G.POWER_9, NM(2672), SITE(64208))); t97909->put(NM(2675), get(G.TORQUE_10, NM(128), SITE(64209))); t97909->put(NM(695), get(G.ROAD_14, NM(2676), SITE(64210))); Value{t97909}; })) : (equal(land2_50526, TX(5367)) ? (less(year_50527, Value(2000.0), 0) ? ({ Obj* t97910 = object(6); copyInto(t97910, G.METRIC_18); t97910->put(NM(2064), get(G.PRESS_7, NM(2011), SITE(64211))); t97910->put(NM(16), get(G.PRESS_7, NM(2011), SITE(64212))); t97910->put(NM(2069), get(G.PRESS_7, NM(2011), SITE(64213))); t97910->put(NM(449), get(G.POWER_9, NM(2040), SITE(64214))); t97910->put(NM(2675), get(G.TORQUE_10, NM(2677), SITE(64215))); Value{t97910}; }) : ({ Obj* t97911 = object(5); copyInto(t97911, G.METRIC_18); t97911->put(NM(2064), get(G.PRESS_7, NM(2678), SITE(64216))); t97911->put(NM(16), get(G.PRESS_7, NM(2678), SITE(64217))); t97911->put(NM(2069), get(G.PRESS_7, NM(2678), SITE(64218))); t97911->put(NM(449), get(G.POWER_9, NM(2040), SITE(64219))); Value{t97911}; })) : (equal(land2_50526, TX(5366)) ? ({ Obj* t97912 = object(3); copyInto(t97912, G.METRIC_18); t97912->put(NM(449), get(G.POWER_9, NM(2040), SITE(64220))); copyInto(t97912, (less(year_50527, Value(1978.0), 0) ? made(SHAPE(1257), {get(G.TORQUE_10, NM(2677), SITE(64221))}) : Value(object()))); Value{t97912}; }) : (equal(land2_50526, TX(5365)) ? ({ Obj* t97913 = object(2); copyInto(t97913, G.METRIC_18); t97913->put(NM(449), get(G.POWER_9, NM(872), SITE(64222))); Value{t97913}; }) : G.METRIC_18)))));
}
// setCar 555
Value w7005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50690 = c[0]; 
(void)({ const Value t98421 = ({ const Value t98420[] = {car3_50690}; call(G.channels_63, undefined, t98420, uint32_t(1)); }); set(self, NM(127), t98421, SITE(64730)); t98421; });
(void)({ const Value t98422 = Value(object()); set(self, NM(2707), t98422, SITE(64731)); t98422; });
(void)({ const Value t98423 = get(self, NM(989), SITE(64732)); invoke(t98423, NM(530), SITE(64733), nullptr, uint32_t(0)); });
(void)({ const bool t98424 = true; set(get(self, NM(103), SITE(64734)), NM(2579), Value(t98424), SITE(64735)); t98424; });
return undefined;
}
// function 831
Value w7051(const Call& c) { (void)c;     Value a2_50851 = c[0]; Value b_50852 = c[1]; 
return add(a2_50851, b_50852);
}
// function 947
Value w7073(const Call& c) { (void)c;     Value g_50942 = c[0]; 
return element(g_50942, 1.0);
}
// function 948
Value w7075(const Call& c) { (void)c;   const Value car3_50939 = c.fn->held_()[0];  Value k_50944 = c[0]; 
return ((equal(k_50944, TX(5410)) && less(({ Value t98979; t98979 = ({ const Value t98980 = get(car3_50939, NM(2358), SITE(65189)); if (t98980.none()) goto L98978; get(t98980, NM(2303), SITE(65190)); }); L98978: t98979; }), Value(0.0), 1)) ? TX(1259) : (truthy(({ const bool t98977 = equal(k_50944, TX(199)); !t98977 ? Value(t98977) : get(car3_50939, NM(1570), SITE(65188)); })) ? TX(5384) : k_50944));
}
// setCar 1315
Value w7129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51228 = c[0]; 
(void)({ const Value t99545 = car3_51228; set(self, NM(1141), t99545, SITE(65758)); t99545; });
(void)({ const double t99546 = 40.0; set(self, NM(13), Value(t99546), SITE(65759)); t99546; });
(void)({ const bool t99547 = true; set(get(self, NM(103), SITE(65760)), NM(2579), Value(t99547), SITE(65761)); t99547; });
return undefined;
}
// max 3068
Value w7288(const Call& c) { (void)c;     Value r4_52278 = c[0]; 
return Value((std::ceil(((num(r4_52278) * 1.1) / 1000.0)) * 1000.0));
}
// oil 4361
Value w7360(const Call& c) { (void)c;     Value p_52721 = c[0]; Value x_52722 = c[1]; Value y_52723 = c[2]; Value h4_52724 = c[3]; Value c2_52725 = c[4]; Value w_52726 = c[5]; 
double q2_52727 = (num(h4_52724) / 2.0);
(void)({ const Value t103188 = p_52721; ({ const Value t103189[] = {c2_52725, w_52726, Value((num(x_52722) - q2_52727)), Value((num(y_52723) - (q2_52727 * 0.3))), Value((num(x_52722) - (q2_52727 * 0.6))), Value((num(y_52723) - (q2_52727 * 0.1))), Value((num(x_52722) - (q2_52727 * 0.6))), add(y_52723, Value((q2_52727 * 0.55))), add(x_52722, Value((q2_52727 * 0.35))), add(y_52723, Value((q2_52727 * 0.55))), add(x_52722, Value(q2_52727)), Value((num(y_52723) - (q2_52727 * 0.35))), add(x_52722, Value((q2_52727 * 0.45))), Value((num(y_52723) - (q2_52727 * 0.1))), Value((num(x_52722) - (q2_52727 * 0.6))), Value((num(y_52723) - (q2_52727 * 0.1)))}; invoke(t103188, NM(49), SITE(67949), t103189, uint32_t(16)); }); });
(void)({ const Value t103190 = p_52721; ({ const Value t103191[] = {c2_52725, w_52726, Value((num(x_52722) - (q2_52727 * 0.1))), Value((num(y_52723) - (q2_52727 * 0.1))), Value((num(x_52722) - (q2_52727 * 0.1))), Value((num(y_52723) - (q2_52727 * 0.45)))}; invoke(t103190, NM(49), SITE(67950), t103191, uint32_t(6)); }); });
(void)({ const Value t103192 = p_52721; ({ const Value t103193[] = {c2_52725, w_52726, Value((num(x_52722) - (q2_52727 * 0.35))), Value((num(y_52723) - (q2_52727 * 0.45))), add(x_52722, Value((q2_52727 * 0.15))), Value((num(y_52723) - (q2_52727 * 0.45)))}; invoke(t103192, NM(49), SITE(67951), t103193, uint32_t(6)); }); });
(void)({ const Value t103194 = p_52721; ({ const Value t103195[] = {add(x_52722, Value(q2_52727)), add(y_52723, Value((q2_52727 * 0.15))), Value((q2_52727 * 0.14)), c2_52725}; invoke(t103194, NM(349), SITE(67952), t103195, uint32_t(4)); }); });
return undefined;
}
// weave 5001
Value w7441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// band 5627
Value w7492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53470 = c[0]; Value f0_53471 = c[1]; Value f1_53472 = c[2]; Value c2_53473 = c[3]; 
Value x_53474 = get(p_53470, NM(7), SITE(69143));
if (less(f1_53472, f0_53471, 2)) {
return undefined;
}
(void)({ const Value t105016 = x_53474; invoke(t105016, NM(119), SITE(69144), nullptr, uint32_t(0)); });
double n3_53475 = Jmax(2.0, std::ceil(((num(f1_53472) - num(f0_53471)) * 34.0)));
{ double i_53476 = 0.0;
for (; (i_53476 <= n3_53475); (i_53476 = (i_53476 + 1.0))) {
{
Value f3_53477 = ({ const Value t105018[] = {f0_53471, f1_53472, Value((i_53476 / n3_53475))}; call(G.mix_138, undefined, t105018, uint32_t(3)); });
(void)({ const Value t105019 = x_53474; ({ const Value t105020[] = {({ const Value t105021 = self; ({ const Value t105022[] = {f3_53477}; invoke(t105021, NM(477), SITE(69145), t105022, uint32_t(1)); }); }), ({ const Value t105023 = self; ({ const Value t105024[] = {f3_53477}; invoke(t105023, NM(13), SITE(69146), t105024, uint32_t(1)); }); })}; invoke(t105019, NM(276), SITE(69147), t105020, uint32_t(2)); }); });
}
} }
{ double i_53478 = n3_53475;
for (; (i_53478 >= 0.0); (i_53478 = (i_53478 - 1.0))) {
{
Value f3_53479 = ({ const Value t105026[] = {f0_53471, f1_53472, Value((i_53478 / n3_53475))}; call(G.mix_138, undefined, t105026, uint32_t(3)); });
(void)({ const Value t105027 = x_53474; ({ const Value t105028[] = {Value((num(({ const Value t105029 = self; ({ const Value t105030[] = {f3_53479}; invoke(t105029, NM(477), SITE(69148), t105030, uint32_t(1)); }); })) - 3.0)), ({ Value t105034 = add(({ const Value t105031 = self; ({ const Value t105032[] = {f3_53479}; invoke(t105031, NM(13), SITE(69149), t105032, uint32_t(1)); }); }), Value(11.0)); add(t105034, Value((9.0 * num(({ const Value t105033[] = {Value((num(f3_53479) * 3.0))}; call(G.clamp2_136, undefined, t105033, uint32_t(1)); }))))); })}; invoke(t105027, NM(276), SITE(69150), t105028, uint32_t(2)); }); });
}
} }
(void)({ const Value t105035 = x_53474; invoke(t105035, NM(277), SITE(69151), nullptr, uint32_t(0)); });
(void)({ const Value t105036 = c2_53473; set(x_53474, NM(27), t105036, SITE(69152)); t105036; });
(void)({ const Value t105037 = x_53474; invoke(t105037, NM(204), SITE(69153), nullptr, uint32_t(0)); });
return undefined;
}
// function 7096
Value w7639(const Call& c) { (void)c;   const double m3_54208 = num(c.fn->held_()[0]);  Value n3_54209 = c[0]; 
return Value(Jround(((9.0 * num(n3_54209)) / m3_54208)));
}
// digits 8542
Value w7797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54991 = c[0]; Value c2_54992 = c[1]; 
double h4_54993 = (truthy(get(c2_54992, NM(176), SITE(72434))) ? 1.15 : (truthy(get(c2_54992, NM(268), SITE(72433))) ? (num(get(c2_54992, NM(140), SITE(72431))) * 0.66) : Jmin((num(get(c2_54992, NM(140), SITE(72432))) * 0.5), 1.25)));
(void)({ const Value t108927 = self; ({ const Value t108928[] = {p_54991, get(c2_54992, NM(478), SITE(72435)), get(c2_54992, NM(7), SITE(72436)), (truthy(get(c2_54992, NM(176), SITE(72440))) ? Value(({ Value t108929 = get(c2_54992, NM(560), SITE(72437)); (num(t108929) - (num(get(c2_54992, NM(140), SITE(72438))) * 0.2)); })) : get(c2_54992, NM(560), SITE(72439))), Value(h4_54993), get(c2_54992, NM(178), SITE(72441))}; invoke(t108927, NM(233), SITE(72442), t108928, uint32_t(6)); }); });
if (truthy(get(c2_54992, NM(176), SITE(72443)))) {
(void)({ const Value t108930 = self; ({ const Value t108931[] = {p_54991, get(c2_54992, NM(176), SITE(72444)), get(c2_54992, NM(7), SITE(72445)), ({ Value t108932 = get(c2_54992, NM(560), SITE(72446)); add(t108932, Value((num(get(c2_54992, NM(140), SITE(72447))) * 0.22))); }), Value(h4_54993), get(c2_54992, NM(178), SITE(72448))}; invoke(t108930, NM(233), SITE(72449), t108931, uint32_t(6)); }); });
}
return undefined;
}
// r4 8984
double f7870(double n3_55187, Value seed2_55174) { 
double v_55188 = (std::sin(((num(seed2_55174) * 12.9898) + (n3_55187 * 78.233))) * 43758.5453);
return (v_55188 - std::floor(v_55188));
}
// function 10689
Value w8005(const Call& c) { (void)c;   const double k_55968 = num(c.fn->held_()[0]);  Value v_55969 = c[0]; 
return Value((num(v_55969) * k_55968));
}
// function 10761
Value w8016(const Call& c) { Globals& G = *now_; (void)c;     Value __56006 = c[0]; Value e_56007 = c[1]; 
return listed({Value((105.0 * (num(({ const Value t111075[] = {Value(5.0), e_56007}; call(G.hash_268, undefined, t111075, uint32_t(2)); })) - 0.5))), Value(((235.0 + (100.0 * num(({ const Value t111076[] = {Value(5.0), e_56007, Value(2.0)}; call(G.hash_268, undefined, t111076, uint32_t(3)); })))) - 30.0)), Value((52.0 * (num(({ const Value t111077[] = {Value(5.0), e_56007, Value(7.0)}; call(G.hash_268, undefined, t111077, uint32_t(3)); })) - 0.5)))});
}
// function 11860
Value w8123(const Call& c) { Globals& G = *now_; (void)c;   const Value k_56379 = c.fn->held_()[0]; const Value P15_56377 = c.fn->held_()[1];   
for (Walk t111926((equal(Value(kindOf(k_56379)), TX(523)) ? ({ const Value t111928 = element(G.LIV_477, k_56379); truthy(t111928) ? t111928 : Value(array()); }) : k_56379)); t111926.next();) { const Value t111927 = listOf(t111926.now()); Value a2_56380 = element(t111927, 0.0); Value b_56381 = element(t111927, 1.0); Value col_56382 = element(t111927, 2.0);
(void)({ const Value t111929 = P15_56377; ({ const Value t111930[] = {({ const Value t111931[] = {Value((-110.0)), a2_56380, Value(110.0), b_56381}; call(G.bx3_445, undefined, t111931, uint32_t(4)); }), col_56382}; invoke(t111929, NM(116), SITE(74263), t111930, uint32_t(2)); }); });
}
return undefined;
}
// face 12747
Value w8186(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56545 = c[0]; 
(void)({ const Value t112911 = P15_56545; ({ const Value t112912[] = {({ const Value t112913[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx3_445, undefined, t112913, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t112911, NM(116), SITE(74547), t112912, uint32_t(3)); }); });
return undefined;
}
// face 12979
Value w8205(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56586 = c[0]; 
(void)({ const Value t113160 = P15_56586; ({ const Value t113161[] = {({ const Value t113162[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx3_445, undefined, t113162, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113160, NM(116), SITE(74619), t113161, uint32_t(2)); }); });
return undefined;
}
// nose 14244
Value w8298(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56805 = c[0]; 
(void)f130(P15_56805, made(SHAPE(1433), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(116), listed({Value(92.0), Value(118.0), TX(116)}), Value(function(w8299, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_56806 = ({ const Value t114423[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_444, undefined, t114423, uint32_t(8)); });
(void)({ const Value t114424 = P15_56805; ({ const Value t114425[] = {b_56806, TX(116)}; invoke(t114424, NM(116), SITE(74994), t114425, uint32_t(2)); }); });
(void)({ const Value t114426 = P15_56805; ({ const Value t114427[] = {b_56806, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.25), TX(92), Value(0.35)}), listed({Value(0.42), TX(70), Value(0.3)}), listed({Value(0.7), TX(92), Value(0.45)}), listed({Value(0.85), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t114426, NM(127), SITE(74995), t114427, uint32_t(4)); }); });
(void)({ const Value t114428 = P15_56805; ({ const Value t114429[] = {b_56806, Value(0.9), TX(70), Value(0.6)}; invoke(t114428, NM(117), SITE(74996), t114429, uint32_t(4)); }); });
for (Walk t114430(listed({Value(44.0), Value(70.0)})); t114430.next();) { Value y_56809 = t114430.now();
(void)({ const Value t114431 = P15_56805; ({ const Value t114432[] = {glue({TX(7120), y_56809, TX(7121), y_56809}), Value(0.9), TX(70), Value(0.4)}; invoke(t114431, NM(117), SITE(74997), t114432, uint32_t(4)); }); });
}
{ double x_56810 = 12.0;
for (; (x_56810 < 130.0); (void)(x_56810 = (x_56810 + 20.0))) {
(void)({ const Value t114434 = P15_56805; ({ const Value t114435[] = {({ const Value t114436[] = {Value(x_56810), Value(80.0), Value(3.6)}; call(G.ov3_446, undefined, t114436, uint32_t(3)); }), TX(149)}; invoke(t114434, NM(129), SITE(74998), t114435, uint32_t(2)); }); });
} }
(void)({ const Value t114437 = P15_56805; ({ const Value t114438[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t114437, NM(136), SITE(74999), t114438, uint32_t(4)); }); });
(void)({ const Value t114439 = P15_56805; ({ const Value t114440[] = {({ const Value t114441[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx3_445, undefined, t114441, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114439, NM(116), SITE(75000), t114440, uint32_t(2)); }); });
{ double x_56811 = 9.0;
for (; (x_56811 < 120.0); (void)(x_56811 = (x_56811 + 18.0))) {
(void)({ const Value t114443 = P15_56805; ({ const Value t114444[] = {({ const Value t114445[] = {Value(x_56811), Value(312.0), Value(3.0)}; call(G.ov3_446, undefined, t114445, uint32_t(3)); }), TX(149)}; invoke(t114443, NM(129), SITE(75001), t114444, uint32_t(2)); }); });
} }
(void)({ const Value t114446 = P15_56805; ({ const Value t114447[] = {({ const Value t114448[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114448, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t114446, NM(116), SITE(75002), t114447, uint32_t(2)); }); });
(void)({ const Value t114449 = P15_56805; ({ const Value t114450[] = {({ const Value t114451[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114451, uint32_t(5)); }), Value(2.0), TX(116), Value(0.9)}; invoke(t114449, NM(117), SITE(75003), t114450, uint32_t(4)); }); });
(void)({ const Value t114452 = P15_56805; ({ const Value t114453[] = {({ const Value t114454[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov3_446, undefined, t114454, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114452, NM(116), SITE(75004), t114453, uint32_t(2)); }); });
for (Walk t114455(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t114455.next();) { const Value t114456 = listOf(t114455.now()); Value x_56812 = element(t114456, 0.0); Value y_56813 = element(t114456, 1.0);
(void)({ const Value t114457 = P15_56805; ({ const Value t114458[] = {glue({TX(89), Value((num(x_56812) - 14.0)), TX(1), y_56813, TX(124), Value((num(x_56812) - 7.0)), TX(1), add(y_56813, Value(10.0)), TX(67), x_56812, TX(1), add(y_56813, Value(2.0)), TX(67), add(x_56812, Value(14.0)), TX(1), add(y_56813, Value(6.0))}), Value(2.4), TX(92), Value(0.8)}; invoke(t114457, NM(117), SITE(75005), t114458, uint32_t(4)); }); });
}
for (Walk t114459(listed({Value(92.0), Value(114.0)})); t114459.next();) { Value x_56814 = t114459.now();
{
(void)({ const Value t114460 = P15_56805; ({ const Value t114461[] = {({ const Value t114462[] = {x_56814, Value(348.0), Value(9.4)}; call(G.ov3_446, undefined, t114462, uint32_t(3)); }), TX(116)}; invoke(t114460, NM(129), SITE(75006), t114461, uint32_t(2)); }); });
(void)({ const Value t114463 = P15_56805; ({ const Value t114464[] = {({ const Value t114465[] = {x_56814, Value(348.0), Value(7.0)}; call(G.ov3_446, undefined, t114465, uint32_t(3)); }), TX(149)}; invoke(t114463, NM(129), SITE(75007), t114464, uint32_t(2)); }); });
}
}
(void)({ const Value t114466 = P15_56805; ({ const Value t114467[] = {TX(7122), Value(5.0), TX(116), Value(1.0)}; invoke(t114466, NM(128), SITE(75008), t114467, uint32_t(4)); }); });
return undefined;
}
// function 14974
Value w8359(const Call& c) { (void)c;   const Value s2_56969 = c.fn->held_()[0];  Value i_56970 = c[0]; 
return ({ const Value t115246[] = {({ const Value t115247 = s2_56969; ({ const Value t115248[] = {i_56970, add(i_56970, Value(2.0))}; invoke(t115247, NM(74), SITE(75256), t115248, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(75255)), undefined, t115246, uint32_t(2)); });
}
// function 20006
Value w8605(const Call& c) { (void)c;     Value q2_57986 = c[0]; 
return get(q2_57986, NM(268), SITE(77568));
}
// function 24026
Value w8684(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_58206 = c.fn->held_()[0];   
Value v_58207 = ({ const Value t122056 = ({ const Value t122054 = h4_58206; ({ const Value t122055[] = {regex(TX(310), "gi")}; invoke(t122054, NM(309), SITE(77848), t122055, uint32_t(1)); }); }); ({ const Value t122057[] = {Value(function(w8685, "", 1, {}, 2))}; invoke(t122056, NM(16), SITE(77849), t122057, uint32_t(1)); }); }); double t_58208 = num(({ const Value t122060 = ({ const Value t122058 = global(NM(14), SITE(77850)); ({ Arr* t122059 = array(1); spread(t122059, v_58207); const Value t122059r = invoke(t122058, NM(130), SITE(77851), t122059->a, uint32_t(t122059->n)); keep(t122059); t122059r; }); }); truthy(t122060) ? t122060 : Value(1.0); })); double sat_58209 = (1.0 - (num(({ const Value t122061 = global(NM(14), SITE(77852)); ({ Arr* t122062 = array(1); spread(t122062, v_58207); const Value t122062r = invoke(t122061, NM(134), SITE(77853), t122062->a, uint32_t(t122062->n)); keep(t122062); t122062r; }); })) / t_58208));
return ({ const Value t122063[] = {add(TX(1788), ({ const Value t122066 = ({ const Value t122064 = v_58207; ({ const Value t122065[] = {Value(function(w8686, "", 1, {Value(t_58208)}, 2))}; invoke(t122064, NM(16), SITE(77854), t122065, uint32_t(1)); }); }); ({ const Value t122067[] = {TX(2)}; invoke(t122066, NM(17), SITE(77855), t122067, uint32_t(1)); }); })), TX(309), Value((1.0 - (0.52 * sat_58209)))}; call(G.mix4_712, undefined, t122063, uint32_t(3)); });
}
// bonnet 26276
Value w8753(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58523 = c[0]; 
Value b_58524 = ({ const Value t123981[] = {TX(8502)}; call(G.shut_739, undefined, t123981, uint32_t(1)); });
(void)({ const Value t123982 = P15_58523; ({ const Value t123983[] = {b_58524, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123982, NM(127), SITE(78487), t123983, uint32_t(4)); }); });
(void)({ const Value t123984 = P15_58523; ({ const Value t123985[] = {({ const Value t123986[] = {TX(8503)}; call(G.run2_740, undefined, t123986, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123984, NM(117), SITE(78488), t123985, uint32_t(4)); }); });
(void)({ const Value t123987 = P15_58523; ({ const Value t123988[] = {({ const Value t123989[] = {TX(8504)}; call(G.run2_740, undefined, t123989, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123987, NM(117), SITE(78489), t123988, uint32_t(4)); }); });
(void)({ const Value t123990 = P15_58523; ({ const Value t123991[] = {({ const Value t123992[] = {TX(8505)}; call(G.run2_740, undefined, t123992, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t123990, NM(117), SITE(78490), t123991, uint32_t(4)); }); });
(void)({ const Value t123993 = P15_58523; ({ const Value t123994[] = {({ const Value t123995[] = {TX(8506)}; call(G.run2_740, undefined, t123995, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t123993, NM(117), SITE(78491), t123994, uint32_t(4)); }); });
return undefined;
}
// draw 26875
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58607 = c[0]; 
Value c2_58608 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t125270[] = {P15_58607, Value(7.0), Value(26.0)}; call(G.stalks_751, undefined, t125270, uint32_t(3)); });
(void)({ const Value t125271 = P15_58607; ({ const Value t125272[] = {({ const Value t125273[] = {TX(8767)}; call(G.half_737, undefined, t125273, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t125271, NM(127), SITE(78903), t125272, uint32_t(4)); }); });
(void)({ const Value t125274 = P15_58607; ({ const Value t125275[] = {({ const Value t125276[] = {TX(8768)}; call(G.arch_738, undefined, t125276, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125274, NM(117), SITE(78904), t125275, uint32_t(4)); }); });
(void)({ const Value t125277 = P15_58607; ({ const Value t125278[] = {({ const Value t125279[] = {TX(8769)}; call(G.arch_738, undefined, t125279, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125277, NM(117), SITE(78905), t125278, uint32_t(4)); }); });
for (Walk t125280(listed({Value((-1.0)), Value(1.0)})); t125280.next();) { Value k_58609 = t125280.now();
{
Value d_58610 = ({ const Value t125281[] = {glue({Value((3.0 * num(k_58609))), TX(8770), Value((9.0 * num(k_58609))), TX(8770), Value((15.4 * num(k_58609))), TX(8771), Value((12.6 * num(k_58609))), TX(8772), Value((7.0 * num(k_58609))), TX(8773)})}; call(G.shut_739, undefined, t125281, uint32_t(1)); });
(void)({ const Value t125282 = P15_58607; ({ const Value t125283[] = {d_58610, c2_58608}; invoke(t125282, NM(116), SITE(78906), t125283, uint32_t(2)); }); });
(void)({ const Value t125284 = P15_58607; ({ const Value t125285[] = {d_58610, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t125284, NM(127), SITE(78907), t125285, uint32_t(4)); }); });
(void)({ const Value t125286 = P15_58607; ({ const Value t125287[] = {d_58610, Value(0.3), TX(70), Value(0.5)}; invoke(t125286, NM(117), SITE(78908), t125287, uint32_t(4)); }); });
}
}
(void)({ const Value t125288[] = {P15_58607, Value(19.4), Value(2.3), c2_58608}; call(G.rim_748, undefined, t125288, uint32_t(4)); });
(void)({ const Value t125289 = P15_58607; ({ const Value t125290[] = {({ const Value t125291[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov4_741, undefined, t125291, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125289, NM(117), SITE(78909), t125290, uint32_t(4)); }); });
return undefined;
}
// front 27869
Value w8835(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58854 = c[0]; 
(void)({ const Value t126479[] = {P15_58854, glue({TX(8930)})}; call(G.draw_786, undefined, t126479, uint32_t(2)); });
{ double y_58855 = 38.0;
for (; (y_58855 < 62.0); (void)(y_58855 = (y_58855 + 2.0))) {
(void)({ const Value t126481 = P15_58854; ({ const Value t126482[] = {glue({TX(8931), Value(y_58855), TX(8932)}), Value(0.55), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t126481, NM(117), SITE(79365), t126482, uint32_t(4)); }); });
} }
(void)({ const Value t126483[] = {P15_58854, glue({TX(8933)})}; call(G.draw_786, undefined, t126483, uint32_t(2)); });
(void)({ const Value t126484[] = {P15_58854, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126484, uint32_t(3)); });
(void)({ const Value t126485[] = {P15_58854, Value(7.1), Value(30.0), Value(15.5)}; call(G.disc_791, undefined, t126485, uint32_t(4)); });
(void)({ const Value t126486[] = {P15_58854, glue({TX(8934)})}; call(G.draw_786, undefined, t126486, uint32_t(2)); });
(void)({ const Value t126487 = P15_58854; ({ const Value t126488[] = {({ const Value t126489[] = {TX(8935)}; call(G.half_737, undefined, t126489, uint32_t(1)); }), Value(0.35), TX(92), Value(0.25)}; invoke(t126487, NM(117), SITE(79366), t126488, uint32_t(4)); }); });
(void)({ const Value t126490 = P15_58854; ({ const Value t126491[] = {({ const Value t126492[] = {TX(8936)}; call(G.run2_740, undefined, t126492, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t126490, NM(128), SITE(79367), t126491, uint32_t(4)); }); });
return undefined;
}
// function 29760
Value w8919(const Call& c) { (void)c;     Value n3_59312 = c[0]; 
return Value(num(({ const Value t129377 = n3_59312; ({ const Value t129378[] = {Value(2.0)}; invoke(t129377, NM(437), SITE(80492), t129378, uint32_t(1)); }); })));
}
// function 29765
Value w8921(const Call& c) { (void)c;     const Value t129388 = listOf(c[0]); Value x_59317 = element(t129388, 0.0); Value y_59318 = element(t129388, 1.0); Value c2_59319 = element(t129388, 2.0); 
return listed({Value((-num(x_59317))), y_59318, c2_59319});
}
// shell2 29773
Value w8926(const Call& c) { (void)c;     Value P15_59332 = c[0]; Value d_59333 = c[1]; Value hw_59334 = c[2]; Value h4_59335 = c[3]; Value t129394 = c[4]; if (t129394.undef()) t129394 = Value(object()); const Value t129395 = t129394; needObject(t129395); Value t129396 = get(t129395, NM(549), SITE(80500)); if (t129396.undef()) t129396 = Value(0.16); Value e_59336 = t129396; Value t129397 = get(t129395, NM(271), SITE(80501)); if (t129397.undef()) t129397 = Value(0.5); Value side8_59337 = t129397; Value t129398 = get(t129395, NM(319), SITE(80502)); if (t129398.undef()) t129398 = Value(0.42); Value lo_59338 = t129398; Value t129399 = get(t129395, NM(13), SITE(80503)); if (t129399.undef()) t129399 = Value(0.28); Value top3_59339 = t129399; 
(void)({ const Value t129400 = P15_59332; ({ const Value t129401[] = {d_59333}; invoke(t129400, NM(116), SITE(80504), t129401, uint32_t(1)); }); });
(void)({ const Value t129402 = P15_59332; ({ const Value t129403[] = {d_59333, Value((-num(hw_59334))), hw_59334, listed({listed({Value(0.0), TX(1971), side8_59337}), listed({e_59336, TX(1971), Value(0.0)}), listed({Value((1.0 - num(e_59336))), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), side8_59337})})}; invoke(t129402, NM(131), SITE(80505), t129403, uint32_t(4)); }); });
(void)({ const Value t129404 = P15_59332; ({ const Value t129405[] = {d_59333, Value(0.0), Value((num(h4_59335) * num(lo_59338))), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.0)})})}; invoke(t129404, NM(127), SITE(80506), t129405, uint32_t(4)); }); });
(void)({ const Value t129406 = P15_59332; ({ const Value t129407[] = {d_59333, Value((num(h4_59335) * 0.5)), h4_59335, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), top3_59339})})}; invoke(t129406, NM(127), SITE(80507), t129407, uint32_t(4)); }); });
(void)({ const Value t129408 = P15_59332; ({ const Value t129409[] = {d_59333, Value(0.5), TX(123), Value(0.5)}; invoke(t129408, NM(117), SITE(80508), t129409, uint32_t(4)); }); });
return undefined;
}
// p 29854
Value f8941(Value q2_59410, Value t_59411, Value x_59401, Value y_59402) { 
return glue({({ const Value t129551 = add(x_59401, Value((std::cos(((num(t_59411) * M_PI) / 180.0)) * num(q2_59410)))); ({ const Value t129552[] = {Value(2.0)}; invoke(t129551, NM(437), SITE(80562), t129552, uint32_t(1)); }); }), TX(1), ({ const Value t129553 = add(y_59402, Value((std::sin(((num(t_59411) * M_PI) / 180.0)) * num(q2_59410)))); ({ const Value t129554[] = {Value(2.0)}; invoke(t129553, NM(437), SITE(80563), t129554, uint32_t(1)); }); })});
}
// front 30186
Value w8951(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59453 = c[0]; 
(void)({ const Value t130133 = P15_59453; ({ const Value t130134[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t130133, NM(150), SITE(80785), t130134, uint32_t(3)); }); });
(void)({ const Value t130135 = P15_59453; ({ const Value t130136[] = {TX(9678), TX(70)}; invoke(t130135, NM(116), SITE(80786), t130136, uint32_t(2)); }); });
(void)({ const Value t130137 = P15_59453; ({ const Value t130138[] = {TX(9679), TX(1971)}; invoke(t130137, NM(116), SITE(80787), t130138, uint32_t(2)); }); });
(void)({ const Value t130139 = P15_59453; ({ const Value t130140[] = {TX(9680), TX(281)}; invoke(t130139, NM(129), SITE(80788), t130140, uint32_t(2)); }); });
Value O2_59454 = ({ const Value t130141[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull2_835, undefined, t130141, uint32_t(1)); });
(void)({ const Value t130142[] = {P15_59453, O2_59454, Value(89.2), Value(136.0), made(SHAPE(1471), {Value(0.3)})}; call(G.shell2_839, undefined, t130142, uint32_t(5)); });
(void)({ const Value t130143[] = {P15_59453, ({ const Value t130144[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull2_835, undefined, t130144, uint32_t(1)); }), ({ const Value t130145[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull2_835, undefined, t130145, uint32_t(1)); }), Value(96.0), Value(130.0)}; call(G.pane4_840, undefined, t130143, uint32_t(5)); });
(void)({ const Value t130146 = P15_59453; ({ const Value t130147[] = {TX(9681), Value(0.9), TX(70)}; invoke(t130146, NM(117), SITE(80789), t130147, uint32_t(3)); }); });
(void)({ const Value t130148 = P15_59453; ({ const Value t130149[] = {TX(9682), Value(0.9), TX(70)}; invoke(t130148, NM(117), SITE(80790), t130149, uint32_t(3)); }); });
(void)({ const Value t130150 = P15_59453; ({ const Value t130151[] = {({ const Value t130152[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull2_835, undefined, t130152, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.45), TX(113), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t130150, NM(127), SITE(80791), t130151, uint32_t(4)); }); });
(void)({ const Value t130153 = P15_59453; ({ const Value t130154[] = {TX(9683), Value(0.5), TX(123), Value(0.8)}; invoke(t130153, NM(128), SITE(80792), t130154, uint32_t(4)); }); });
(void)({ const Value t130155 = P15_59453; ({ const Value t130156[] = {TX(9684), TX(281), Value(0.5)}; invoke(t130155, NM(129), SITE(80793), t130156, uint32_t(3)); }); });
(void)({ const Value t130157 = P15_59453; ({ const Value t130158[] = {TX(9685), Value(0.8), TX(113), Value(0.6)}; invoke(t130157, NM(128), SITE(80794), t130158, uint32_t(4)); }); });
(void)({ const Value t130159 = P15_59453; ({ const Value t130160[] = {TX(9686), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130159, NM(135), SITE(80795), t130160, uint32_t(4)); }); });
(void)({ const Value t130161 = P15_59453; ({ const Value t130162[] = {({ const Value t130163[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t130163, uint32_t(1)); }), TX(120)}; invoke(t130161, NM(116), SITE(80796), t130162, uint32_t(2)); }); });
(void)({ const Value t130164 = P15_59453; ({ const Value t130165[] = {({ const Value t130166[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t130166, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130164, NM(127), SITE(80797), t130165, uint32_t(4)); }); });
(void)({ const Value t130167 = P15_59453; ({ const Value t130168[] = {({ const Value t130170 = ({ const Value t130169[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t130169, uint32_t(1)); }); ({ const Value t130171[] = {TX(4007), TX(2)}; invoke(t130170, NM(1659), SITE(80798), t130171, uint32_t(2)); }); }), Value(0.5), TX(123), Value(0.8)}; invoke(t130167, NM(117), SITE(80799), t130168, uint32_t(4)); }); });
Value g_59455 = ({ const Value t130172[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull2_835, undefined, t130172, uint32_t(1)); });
(void)({ const Value t130173 = P15_59453; ({ const Value t130174[] = {g_59455, TX(70)}; invoke(t130173, NM(116), SITE(80800), t130174, uint32_t(2)); }); });
{ double y_59459 = 55.6;
for (; (y_59459 < 64.6); (void)(y_59459 = (y_59459 + 1.8))) {
(void)({ const Value t130176 = P15_59453; ({ const Value t130177[] = {glue({TX(89), Value(((-37.0) - ((y_59459 - 56.0) * 0.2))), TX(1), Value(y_59459), TX(69), Value((37.0 + ((y_59459 - 56.0) * 0.2))), TX(1), Value(y_59459)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t130176, NM(117), SITE(80801), t130177, uint32_t(4)); }); });
} }
(void)({ const Value t130178 = P15_59453; ({ const Value t130179[] = {g_59455, Value(0.4), TX(123), Value(0.8)}; invoke(t130178, NM(117), SITE(80802), t130179, uint32_t(4)); }); });
Value L5_59456 = TX(9687);
(void)({ const Value t130180 = P15_59453; ({ const Value t130181[] = {L5_59456, TX(70)}; invoke(t130180, NM(129), SITE(80803), t130181, uint32_t(2)); }); });
(void)({ const Value t130182 = P15_59453; ({ const Value t130183[] = {TX(117), L5_59456, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t130182, NM(133), SITE(80804), t130183, uint32_t(3)); }); });
if (!truthy(({ const Value t130184[] = {P15_59453, TX(117)}; call(G.on_841, undefined, t130184, uint32_t(2)); }))) {
{
(void)({ const Value t130185 = P15_59453; ({ const Value t130186[] = {L5_59456, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t130185, NM(135), SITE(80805), t130186, uint32_t(4)); }); });
(void)({ const Value t130187 = P15_59453; ({ const Value t130188[] = {({ const Value t130189[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_838, undefined, t130189, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t130187, NM(129), SITE(80806), t130188, uint32_t(2)); }); });
(void)({ const Value t130190 = P15_59453; ({ const Value t130191[] = {({ const Value t130192[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_838, undefined, t130192, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t130190, NM(135), SITE(80807), t130191, uint32_t(4)); }); });
(void)({ const Value t130193 = P15_59453; ({ const Value t130194[] = {({ const Value t130195[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_838, undefined, t130195, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t130193, NM(129), SITE(80808), t130194, uint32_t(2)); }); });
(void)({ const Value t130196 = P15_59453; ({ const Value t130197[] = {({ const Value t130198[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_838, undefined, t130198, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t130196, NM(129), SITE(80809), t130197, uint32_t(2)); }); });
(void)({ const Value t130199 = P15_59453; ({ const Value t130200[] = {({ const Value t130201[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_838, undefined, t130201, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(92), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t130199, NM(135), SITE(80810), t130200, uint32_t(4)); }); });
(void)({ const Value t130202 = P15_59453; ({ const Value t130203[] = {({ const Value t130204[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_838, undefined, t130204, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t130202, NM(129), SITE(80811), t130203, uint32_t(2)); }); });
(void)({ const Value t130205 = P15_59453; ({ const Value t130206[] = {TX(9688), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t130205, NM(129), SITE(80812), t130206, uint32_t(3)); }); });
}
}
(void)({ const Value t130207 = P15_59453; ({ const Value t130208[] = {TX(9689), TX(92), Value(0.3)}; invoke(t130207, NM(129), SITE(80813), t130208, uint32_t(3)); }); });
(void)({ const Value t130209 = P15_59453; ({ const Value t130210[] = {L5_59456, Value(0.5), TX(70), Value(0.9)}; invoke(t130209, NM(128), SITE(80814), t130210, uint32_t(4)); }); });
(void)({ const Value t130211 = P15_59453; ({ const Value t130212[] = {TX(9690), Value(0.5), TX(123), Value(0.8)}; invoke(t130211, NM(128), SITE(80815), t130212, uint32_t(4)); }); });
(void)({ const Value t130213 = P15_59453; ({ const Value t130214[] = {({ const Value t130215[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull2_835, undefined, t130215, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t130213, NM(127), SITE(80816), t130214, uint32_t(4)); }); });
(void)({ const Value t130216 = P15_59453; ({ const Value t130217[] = {TX(9691), TX(281)}; invoke(t130216, NM(129), SITE(80817), t130217, uint32_t(2)); }); });
(void)({ const Value t130218 = P15_59453; ({ const Value t130219[] = {TX(9692), TX(70)}; invoke(t130218, NM(129), SITE(80818), t130219, uint32_t(2)); }); });
(void)({ const Value t130220 = P15_59453; ({ const Value t130221[] = {TX(143), TX(9693), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t130220, NM(133), SITE(80819), t130221, uint32_t(3)); }); });
{ double x_59460 = 70.4;
for (; (x_59460 < 79.0); (void)(x_59460 = (x_59460 + 1.5))) {
(void)({ const Value t130223 = P15_59453; ({ const Value t130224[] = {glue({TX(89), Value(x_59460), TX(9694), Value(x_59460), TX(9695)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t130223, NM(128), SITE(80820), t130224, uint32_t(4)); }); });
} }
(void)({ const Value t130225 = P15_59453; ({ const Value t130226[] = {TX(9696), TX(70)}; invoke(t130225, NM(129), SITE(80821), t130226, uint32_t(2)); }); });
(void)({ const Value t130227 = P15_59453; ({ const Value t130228[] = {TX(9697), Value(0.4), TX(123), Value(0.45)}; invoke(t130227, NM(128), SITE(80822), t130228, uint32_t(4)); }); });
(void)({ const Value t130229 = P15_59453; ({ const Value t130230[] = {TX(9698), TX(113), Value(0.3)}; invoke(t130229, NM(129), SITE(80823), t130230, uint32_t(3)); }); });
Value m3_59457 = TX(9699);
(void)({ const Value t130231 = P15_59453; ({ const Value t130232[] = {m3_59457, TX(70)}; invoke(t130231, NM(116), SITE(80824), t130232, uint32_t(2)); }); });
(void)({ const Value t130233 = P15_59453; ({ const Value t130234[] = {TX(9700), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t130233, NM(127), SITE(80825), t130234, uint32_t(4)); }); });
{ double y_59461 = 29.8;
for (; (y_59461 < 42.6); (void)(y_59461 = (y_59461 + 1.7))) {
(void)({ const Value t130236 = P15_59453; ({ const Value t130237[] = {glue({TX(9701), Value(y_59461), TX(9702), Value(y_59461)}), Value(0.7), TX(70), Value(0.75)}; invoke(t130236, NM(117), SITE(80826), t130237, uint32_t(4)); }); });
} }
(void)({ const Value t130238 = P15_59453; ({ const Value t130239[] = {TX(9703), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t130238, NM(129), SITE(80827), t130239, uint32_t(2)); }); });
(void)({ const Value t130240 = P15_59453; ({ const Value t130241[] = {m3_59457, Value(0.5), TX(123), Value(0.8)}; invoke(t130240, NM(117), SITE(80828), t130241, uint32_t(4)); }); });
(void)({ const Value t130242 = P15_59453; ({ const Value t130243[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t130242, NM(136), SITE(80829), t130243, uint32_t(4)); }); });
(void)({ const Value t130244 = P15_59453; ({ const Value t130245[] = {TX(9704), TX(70)}; invoke(t130244, NM(129), SITE(80830), t130245, uint32_t(2)); }); });
(void)({ const Value t130246 = P15_59453; ({ const Value t130247[] = {TX(9705), Value(0.8), TX(281)}; invoke(t130246, NM(128), SITE(80831), t130247, uint32_t(3)); }); });
(void)({ const Value t130248 = P15_59453; ({ const Value t130249[] = {TX(9706), Value(0.4), TX(123), Value(0.5)}; invoke(t130248, NM(117), SITE(80832), t130249, uint32_t(4)); }); });
Value li_59458 = TX(9707);
(void)({ const Value t130250 = P15_59453; ({ const Value t130251[] = {li_59458, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t130250, NM(116), SITE(80833), t130251, uint32_t(2)); }); });
(void)({ const Value t130252 = P15_59453; ({ const Value t130253[] = {li_59458, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t130252, NM(127), SITE(80834), t130253, uint32_t(4)); }); });
(void)({ const Value t130254 = P15_59453; ({ const Value t130255[] = {TX(9708), Value(0.5), TX(123), Value(0.5)}; invoke(t130254, NM(128), SITE(80835), t130255, uint32_t(4)); }); });
return undefined;
}
// q2 31689
Value f9016(double d_59843) { 
return glue({TX(89), Value((10.4 - d_59843)), TX(1), Value((65.6 - d_59843)), TX(124), Value((10.4 - d_59843)), TX(1), Value((64.4 - d_59843)), TX(67), Value((11.0 - d_59843)), TX(1), Value((64.0 - d_59843)), TX(67), Value((12.4 - d_59843)), TX(1), Value((64.0 - d_59843)), TX(10174), Value((64.3 - d_59843)), TX(124), Value((77.0 + d_59843)), TX(1), Value((64.4 - d_59843)), TX(67), Value((77.6 + d_59843)), TX(1), Value((65.4 - d_59843)), TX(67), Value((77.8 + d_59843)), TX(10175), Value((77.8 + d_59843)), TX(1), Value((76.8 + d_59843)), TX(67), Value((76.6 + d_59843)), TX(1), Value((77.4 + d_59843)), TX(10176), Value((77.6 + d_59843)), TX(10177), Value((78.0 + d_59843)), TX(124), Value((11.0 - d_59843)), TX(1), Value((78.0 + d_59843)), TX(67), Value((10.4 - d_59843)), TX(1), Value((77.4 + d_59843)), TX(67), Value((10.4 - d_59843)), TX(1), Value((76.4 + d_59843)), TX(91)});
}
// function 33135
Value w9060(const Call& c) { (void)c;   const Value s2_60238 = c.fn->held_()[0];  const Value t135198 = listOf(c[0]); Value x_60242 = element(t135198, 0.0); Value y_60243 = element(t135198, 1.0); 
return glue({Value((num(s2_60238) * num(x_60242))), TX(1), y_60243});
}
// screws 34423
Value w9105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60498 = c[0]; Value l_60499 = c[1]; Value t137708 = c[2]; if (t137708.undef()) t137708 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_60500 = t137708; 
for (Walk t137709(l_60499); t137709.next();) { const Value t137710 = listOf(t137709.now()); Value x_60501 = element(t137710, 0.0); Value y_60502 = element(t137710, 1.0);
(void)({ const Value t137711 = P15_60498; ({ const Value t137712[] = {({ const Value t137713[] = {x_60501, y_60502, Value(0.45)}; call(G.ov4_741, undefined, t137713, uint32_t(3)); }), c2_60500}; invoke(t137711, NM(116), SITE(83620), t137712, uint32_t(2)); }); });
}
return undefined;
}
// door 36481
Value w9303(const Call& c) { (void)c;     Value D11_61500 = c[0]; 
(void)({ const Value t141014 = D11_61500; ({ const Value t141015[] = {TX(11455), Value(0.5), TX(70), Value(0.75)}; invoke(t141014, NM(117), SITE(84820), t141015, uint32_t(4)); }); });
(void)({ const Value t141016 = D11_61500; ({ const Value t141017[] = {({ const Value t141018 = D11_61500; ({ const Value t141019[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t141018, NM(476), SITE(84821), t141019, uint32_t(5)); }); }), TX(70)}; invoke(t141016, NM(116), SITE(84822), t141017, uint32_t(2)); }); });
(void)({ const Value t141020 = D11_61500; ({ const Value t141021[] = {TX(11456), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t141020, NM(127), SITE(84823), t141021, uint32_t(3)); }); });
(void)({ const Value t141022 = D11_61500; ({ const Value t141023[] = {({ const Value t141024 = D11_61500; ({ const Value t141025[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t141024, NM(15), SITE(84824), t141025, uint32_t(3)); }); }), TX(70)}; invoke(t141022, NM(116), SITE(84825), t141023, uint32_t(2)); }); });
(void)({ const Value t141026 = D11_61500; ({ const Value t141027[] = {({ const Value t141028 = D11_61500; ({ const Value t141029[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t141028, NM(15), SITE(84826), t141029, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7)}; invoke(t141026, NM(48), SITE(84827), t141027, uint32_t(4)); }); });
(void)({ const Value t141030 = D11_61500; ({ const Value t141031[] = {TX(11457), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t141030, NM(116), SITE(84828), t141031, uint32_t(4)); }); });
(void)({ const Value t141032 = D11_61500; ({ const Value t141033[] = {TX(11457), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(5.0)}; invoke(t141032, NM(127), SITE(84829), t141033, uint32_t(3)); }); });
(void)({ const Value t141034 = D11_61500; ({ const Value t141035[] = {TX(11458), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t141034, NM(116), SITE(84830), t141035, uint32_t(4)); }); });
(void)({ const Value t141036 = D11_61500; ({ const Value t141037[] = {TX(11459), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t141036, NM(117), SITE(84831), t141037, uint32_t(5)); }); });
(void)({ const Value t141038 = D11_61500; ({ const Value t141039[] = {({ const Value t141040 = D11_61500; ({ const Value t141041[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t141040, NM(15), SITE(84832), t141041, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t141038, NM(116), SITE(84833), t141039, uint32_t(2)); }); });
return undefined;
}
// speaker4 37042
Value w9339(const Call& c) { (void)c;     Value D11_61615 = c[0]; Value b_61616 = c[1]; Value h4_61617 = c[2]; Value r4_61618 = c[3]; Value t141748 = c[4]; if (t141748.undef()) t141748 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61619 = t141748; 
(void)({ const Value t141749 = D11_61615; ({ const Value t141750[] = {({ const Value t141751 = D11_61615; ({ const Value t141752[] = {b_61616, h4_61617, r4_61618}; invoke(t141751, NM(15), SITE(85170), t141752, uint32_t(3)); }); }), col_61619}; invoke(t141749, NM(116), SITE(85171), t141750, uint32_t(2)); }); });
(void)({ const Value t141753 = D11_61615; ({ const Value t141754[] = {({ const Value t141755 = D11_61615; ({ const Value t141756[] = {b_61616, h4_61617, r4_61618}; invoke(t141755, NM(15), SITE(85172), t141756, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t141753, NM(48), SITE(85173), t141754, uint32_t(4)); }); });
(void)({ const Value t141757 = D11_61615; ({ const Value t141758[] = {({ const Value t141759 = D11_61615; ({ const Value t141760[] = {b_61616, h4_61617, Value((num(r4_61618) * 0.72))}; invoke(t141759, NM(15), SITE(85174), t141760, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141757, NM(48), SITE(85175), t141758, uint32_t(4)); }); });
return undefined;
}
// in 37611
Value w9382(const Call& c) { (void)c;     Value p_61790 = c[0]; 
return ({ const Value t142290 = Value((num(p_61790) * 58.2)); ({ const Value t142291[] = {Value(1.0)}; invoke(t142290, NM(437), SITE(85455), t142291, uint32_t(1)); }); });
}
// function 38572
Value w9465(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_62033 = c[0]; 
return Value((({ Value t142650 = get(p_62033, NM(129), SITE(85763)); less(t142650, get(self, NM(60), SITE(85764)), 1); }) && ({ Value t142651 = get(p_62033, NM(60), SITE(85765)); less(t142651, get(self, NM(129), SITE(85766)), 0); })));
}
// pt 38670
Value f9486(Value X_62153, Value zb_62106, Value edge8_62120, Value d_62145, Value c2_62113, Box* on14_62147, Value PX_62118, Value PY_62119, Value high4_62121, Value up6_62146) { 
double z_62154 = Jmax(num(zb_62106), ({ Value t142916 = ({ const Value t142914[] = {X_62153}; call(edge8_62120, undefined, t142914, uint32_t(1)); }); (num(t142916) - num((equal(Value(kindOf(d_62145)), TX(1960)) ? d_62145 : ({ const Value t142915[] = {X_62153}; call(d_62145, undefined, t142915, uint32_t(1)); })))); }));
(void)({ const Value t142917 = c2_62113; const Value t142918 = element(t142917, (truthy(on14_62147->v) ? TX(257) : TX(258))); ({ const Value t142919[] = {({ const Value t142920[] = {X_62153, Value(z_62154)}; call(PX_62118, undefined, t142920, uint32_t(2)); }), ({ const Value t142921[] = {add(({ const Value t142922[] = {X_62153}; call(high4_62121, undefined, t142922, uint32_t(1)); }), up6_62146), Value(z_62154)}; call(PY_62119, undefined, t142921, uint32_t(2)); })}; call(t142918, t142917, t142919, uint32_t(2)); }); });
(void)(on14_62147->v = Value(true));
return undefined;
}
// at19 41619
double f9692(Value p_63261, Value l_63256, Value T6_63257) { 
return ({ double t145260 = ({ Value t145259 = get(p_63261, NM(7), SITE(87544)); (num(t145259) - num(get(element(l_63256, 0.0), NM(7), SITE(87545)))); }); (t145260 / num(get(T6_63257, NM(302), SITE(87546)))); });
}
// function 42199
Value w9780(const Call& c) { (void)c;   const Value S44_63600 = c.fn->held_()[0];  Value x_63616 = c[0]; 
return listed({x_63616, ({ const Value t146147 = S44_63600; ({ const Value t146148[] = {x_63616, ({ const Value t146149 = S44_63600; ({ const Value t146150[] = {x_63616}; invoke(t146149, NM(450), SITE(88141), t146150, uint32_t(1)); }); })}; invoke(t146147, NM(140), SITE(88142), t146148, uint32_t(2)); }); })});
}
// roof 42395
Value w9807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63762 = c[0]; Value i_63763 = c[1]; Value B14_63764 = c[2]; Value T6_63765 = c[3]; Value box11_63766 = c[4]; 
Value F6_63767 = ({ const Value t146561[] = {Value(22.0)}; call(box11_63766, undefined, t146561, uint32_t(1)); }); Value P15_63768 = get(T6_63765, NM(876), SITE(88389)); double y_63769 = 4.55; double w_63770 = 6.4;
(void)({ const Value t146562[] = {K2_63762, B14_63764, F6_63767, T6_63765, Value(w_63770), Value(y_63769), Value(y_63769), listed({Value(168.0), Value(172.0), Value(170.0)})}; call(G.under3_1333, undefined, t146562, uint32_t(8)); });
(void)({ const Value t146563 = B14_63764; ({ const Value t146564[] = {Value((-w_63770)), Value(y_63769), Value((2.0 * w_63770)), Value(0.42), ({ const Value t146565[] = {G.SHEET_1325}; call(P15_63768, undefined, t146565, uint32_t(1)); })}; invoke(t146563, NM(120), SITE(88390), t146564, uint32_t(5)); }); });
(void)({ const Value t146566 = B14_63764; ({ const Value t146567[] = {Value((-w_63770)), Value((y_63769 + 0.13)), Value((2.0 * w_63770)), Value(0.16), ({ const Value t146568[] = {G.BARN_1284}; call(P15_63768, undefined, t146568, uint32_t(1)); }), Value(false)}; invoke(t146566, NM(120), SITE(88391), t146567, uint32_t(6)); }); });
(void)({ const Value t146569[] = {K2_63762, B14_63764, T6_63765, Value((-6.0)), Value((y_63769 + 0.3)), Value(5.4), Value(0.84)}; call(G.shine_1331, undefined, t146569, uint32_t(7)); });
(void)({ const Value t146570 = B14_63764; ({ const Value t146571[] = {TX(552), Value((-3.3)), Value((y_63769 + 0.5)), Value(0.58), ({ const Value t146572 = K2_63762; ({ const Value t146573[] = {(less(get(get(K2_63762, NM(207), SITE(88392)), NM(65), SITE(88393)), Value(0.3), 1) ? G.BARN_1284 : ({ const Value t146574[] = {G.BARN_1284}; call(P15_63768, undefined, t146574, uint32_t(1)); }))}; invoke(t146572, NM(555), SITE(88394), t146573, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146570, NM(39), SITE(88395), t146571, uint32_t(7)); }); });
return undefined;
}
// shop 42406
Value w9808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63771 = c[0]; Value i_63772 = c[1]; Value B14_63773 = c[2]; Value T6_63774 = c[3]; 
Value P15_63775 = get(T6_63774, NM(876), SITE(88396)); const Value t146576 = ({ const Value t146575[] = {i_63772}; call(G.familyOf_1289, undefined, t146575, uint32_t(1)); }); needObject(t146576); Value alp2_63776 = get(t146576, NM(860), SITE(88397)); Value wall6_63777 = get(t146576, NM(621), SITE(88398)); Value tile2_63778 = get(t146576, NM(1775), SITE(88399)); Value ridge9_63779 = get(t146576, NM(341), SITE(88400)); double e0_63780 = (truthy(alp2_63776) ? 6.4 : 5.5); Value door5_63781 = listed({Value(70.0), Value(99.0), Value(122.0)}); const Value t146577 = K2_63771; needObject(t146577); Value L5_63782 = get(t146577, NM(207), SITE(88401));
(void)({ const Value t146578 = B14_63773; ({ const Value t146579[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(6.0), ({ const Value t146580[] = {wall6_63777}; call(P15_63775, undefined, t146580, uint32_t(1)); })}; invoke(t146578, NM(120), SITE(88402), t146579, uint32_t(5)); }); });
(void)({ const Value t146581 = B14_63773; ({ const Value t146582[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t146583[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(P15_63775, undefined, t146583, uint32_t(1)); }), Value(false)}; invoke(t146581, NM(120), SITE(88403), t146582, uint32_t(6)); }); });
(void)({ const Value t146584 = B14_63773; ({ const Value t146585[] = {listed({listed({Value((-e0_63780)), Value(5.8)}), listed({Value(((-e0_63780) + 0.2)), ridge9_63779}), listed({Value((e0_63780 - 0.2)), ridge9_63779}), listed({Value(e0_63780), Value(5.8)})}), ({ const Value t146586[] = {tile2_63778}; call(P15_63775, undefined, t146586, uint32_t(1)); })}; invoke(t146584, NM(581), SITE(88404), t146585, uint32_t(2)); }); });
(void)({ const Value t146587 = B14_63773; ({ const Value t146588[] = {Value(2.9), Value((num(ridge9_63779) - 0.4)), Value(0.8), Value(1.5), ({ const Value t146589[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63775, undefined, t146589, uint32_t(1)); })}; invoke(t146587, NM(120), SITE(88405), t146588, uint32_t(5)); }); });
if (less(get(B14_63773, NM(302), SITE(88406)), Value(6.0), 1)) {
(void)({ const Value t146590 = B14_63773; ({ const Value t146591[] = {({ const Value t146594 = ({ const Value t146592 = listed({Value(6.8), Value(7.7), Value(8.6), Value(9.5)}); ({ const Value t146593[] = {Value(function(w9810, "", 1, {ridge9_63779}, 2))}; invoke(t146592, NM(70), SITE(88407), t146593, uint32_t(1)); }); }); ({ const Value t146595[] = {Value(function(w9811, "", 1, {}, 2))}; invoke(t146594, NM(16), SITE(88408), t146595, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t146590, NM(210), SITE(88409), t146591, uint32_t(3)); }); });
}
(void)({ const Value t146596 = T6_63774; ({ const Value t146597[] = {B14_63773}; invoke(t146596, NM(673), SITE(88410), t146597, uint32_t(1)); }); });
{ double n3_63787 = 0.0;
for (; (n3_63787 < 3.0); (n3_63787 = (n3_63787 + 1.0))) {
{
double x_63788 = ((-3.9) + (n3_63787 * 3.1));
(void)({ const Value t146599 = B14_63773; ({ const Value t146600[] = {Value(x_63788), Value(3.95), Value(1.3), Value(1.35), ({ const Value t146601[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_63775, undefined, t146601, uint32_t(1)); })}; invoke(t146599, NM(120), SITE(88411), t146600, uint32_t(5)); }); });
(void)({ const Value t146602 = B14_63773; ({ const Value t146603[] = {Value((x_63788 + 0.1)), Value(4.05), Value(1.1), Value(1.15), f9809(n3_63787, K2_63771, P15_63775, L5_63782), Value(false)}; invoke(t146602, NM(120), SITE(88412), t146603, uint32_t(6)); }); });
(void)({ const Value t146604 = B14_63773; ({ const Value t146605[] = {listed({listed({listed({Value((x_63788 + 0.65)), Value(4.05)}), listed({Value((x_63788 + 0.65)), Value(5.2)})})}), Value(0.8)}; invoke(t146604, NM(210), SITE(88413), t146605, uint32_t(2)); }); });
for (Walk t146606(listed({Value((x_63788 - 0.5)), Value((x_63788 + 1.3))})); t146606.next();) { Value q2_63789 = t146606.now();
(void)({ const Value t146607 = B14_63773; ({ const Value t146608[] = {q2_63789, Value(3.95), Value(0.5), Value(1.35), ({ const Value t146609[] = {door5_63781}; call(P15_63775, undefined, t146609, uint32_t(1)); })}; invoke(t146607, NM(120), SITE(88414), t146608, uint32_t(5)); }); });
}
(void)({ const Value t146610 = B14_63773; ({ const Value t146611[] = {Value((x_63788 - 0.05)), Value(3.69), Value(1.4), Value(0.22), ({ const Value t146612[] = {listed({Value(116.0), Value(78.0), Value(56.0)})}; call(P15_63775, undefined, t146612, uint32_t(1)); })}; invoke(t146610, NM(120), SITE(88415), t146611, uint32_t(5)); }); });
{ double e_63790 = 0.0;
for (; (e_63790 < 6.0); (e_63790 = (e_63790 + 1.0))) {
(void)({ const Value t146614 = B14_63773; ({ const Value t146615[] = {Value(((x_63788 + 0.1) + (e_63790 * 0.24))), Value(3.95), Value(0.1), ({ const Value t146616[] = {(truthy(double(i32(e_63790) & i32(1.0))) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63775, undefined, t146616, uint32_t(1)); })}; invoke(t146614, NM(349), SITE(88416), t146615, uint32_t(4)); }); });
} }
}
} }
if (truthy(alp2_63776)) {
{
(void)({ const Value t146617 = B14_63773; ({ const Value t146618[] = {Value((-4.8)), Value(3.05), Value(9.6), Value(0.85), ({ const Value t146619[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63775, undefined, t146619, uint32_t(1)); })}; invoke(t146617, NM(120), SITE(88417), t146618, uint32_t(5)); }); });
if (less(get(B14_63773, NM(302), SITE(88418)), Value(6.0), 1)) {
(void)({ const Value t146620 = B14_63773; ({ const Value t146621[] = {({ const Value t146622 = global(NM(122), SITE(88419)); ({ const Value t146623[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w9812, "", 2, {}, 2))}; invoke(t146622, NM(123), SITE(88420), t146623, uint32_t(2)); }); }), Value(0.6), Value(0.4)}; invoke(t146620, NM(210), SITE(88421), t146621, uint32_t(3)); }); });
}
{ double e_63793 = 0.0;
for (; (e_63793 < 24.0); (e_63793 = (e_63793 + 1.0))) {
(void)({ const Value t146625 = B14_63773; ({ const Value t146626[] = {Value(((-4.6) + (e_63793 * 0.4))), Value((3.92 + (0.05 * double(i32(e_63793) & i32(1.0))))), Value(0.15), ({ const Value t146627[] = {(truthy(Jmod(e_63793, 3.0)) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63775, undefined, t146627, uint32_t(1)); })}; invoke(t146625, NM(349), SITE(88422), t146626, uint32_t(4)); }); });
} }
for (Walk t146628(listed({Value((-4.8)), Value(4.65)})); t146628.next();) { Value x_63794 = t146628.now();
(void)({ const Value t146629 = B14_63773; ({ const Value t146630[] = {x_63794, Value(3.05), Value(0.15), Value(2.8), ({ const Value t146631[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63775, undefined, t146631, uint32_t(1)); }), Value(false)}; invoke(t146629, NM(120), SITE(88423), t146630, uint32_t(6)); }); });
}
}
}
(void)({ const Value t146632 = B14_63773; ({ const Value t146633[] = {Value(5.0), Value(0.0), Value(9.4), Value(4.0), ({ const Value t146634[] = {listed({Value(216.0), Value(208.0), Value(190.0)})}; call(P15_63775, undefined, t146634, uint32_t(1)); })}; invoke(t146632, NM(120), SITE(88424), t146633, uint32_t(5)); }); });
(void)({ const Value t146635 = B14_63773; ({ const Value t146636[] = {Value(4.9), Value(4.0), Value(9.6), Value(0.3), ({ const Value t146637[] = {listed({Value(110.0), Value(108.0), Value(104.0)})}; call(P15_63775, undefined, t146637, uint32_t(1)); })}; invoke(t146635, NM(120), SITE(88425), t146636, uint32_t(5)); }); });
for (Walk t146638(listed({Value(5.6), Value(10.0)})); t146638.next();) { Value x_63795 = t146638.now();
{
bool open11_63796 = less(x_63795, Value(6.0), 0);
(void)({ const Value t146639 = B14_63773; ({ const Value t146640[] = {x_63795, Value(0.0), Value(3.6), Value(3.1), ({ const Value t146641[] = {(open11_63796 ? listed({Value(58.0), Value(58.0), Value(56.0)}) : door5_63781)}; call(P15_63775, undefined, t146641, uint32_t(1)); })}; invoke(t146639, NM(120), SITE(88426), t146640, uint32_t(5)); }); });
if (open11_63796) {
{
(void)({ const Value t146642 = B14_63773; ({ const Value t146643[] = {add(x_63795, Value(0.3)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146644[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63775, undefined, t146644, uint32_t(1)); }), Value(false)}; invoke(t146642, NM(120), SITE(88427), t146643, uint32_t(6)); }); });
(void)({ const Value t146645 = B14_63773; ({ const Value t146646[] = {add(x_63795, Value(3.1)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146647[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63775, undefined, t146647, uint32_t(1)); }), Value(false)}; invoke(t146645, NM(120), SITE(88428), t146646, uint32_t(6)); }); });
(void)({ const Value t146648 = B14_63773; ({ const Value t146649[] = {listed({listed({add(x_63795, Value(0.5)), Value(1.75)}), listed({add(x_63795, Value(0.55)), Value(2.1)}), listed({add(x_63795, Value(1.1)), Value(2.2)}), listed({add(x_63795, Value(1.4)), Value(2.6)}), listed({add(x_63795, Value(2.4)), Value(2.6)}), listed({add(x_63795, Value(2.75)), Value(2.2)}), listed({add(x_63795, Value(3.05)), Value(2.1)}), listed({add(x_63795, Value(3.05)), Value(1.75)})}), ({ const Value t146650[] = {({ Value t146651 = listed({listed({Value(164.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(120.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(170.0)})}); element(t146651, Jmod(num(get(i_63772, NM(492), SITE(88429))), 3.0)); })}; call(P15_63775, undefined, t146650, uint32_t(1)); })}; invoke(t146648, NM(581), SITE(88430), t146649, uint32_t(2)); }); });
for (Walk t146652(listed({add(x_63795, Value(1.0)), add(x_63795, Value(2.6))})); t146652.next();) { Value q2_63797 = t146652.now();
(void)({ const Value t146653 = B14_63773; ({ const Value t146654[] = {q2_63797, Value(1.75), Value(0.28), ({ const Value t146655[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63775, undefined, t146655, uint32_t(1)); })}; invoke(t146653, NM(349), SITE(88431), t146654, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t146656 = B14_63773; ({ const Value t146657[] = {({ const Value t146658 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4)}); ({ const Value t146659[] = {Value(function(w9813, "", 1, {x_63795}, 2))}; invoke(t146658, NM(16), SITE(88432), t146659, uint32_t(1)); }); }), Value(0.7), Value(0.5)}; invoke(t146656, NM(210), SITE(88433), t146657, uint32_t(3)); }); });
}
}
}
(void)({ const Value t146660 = B14_63773; ({ const Value t146661[] = {TX(11676), Value(9.7), Value(3.36), Value(0.44), ({ const Value t146662 = K2_63771; ({ const Value t146663[] = {({ const Value t146664[] = {listed({Value(88.0), Value(74.0), Value(60.0)})}; call(P15_63775, undefined, t146664, uint32_t(1)); })}; invoke(t146662, NM(555), SITE(88434), t146663, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146660, NM(39), SITE(88435), t146661, uint32_t(7)); }); });
{ double q2_63799 = 0.0;
for (; (q2_63799 < 4.0); (q2_63799 = (q2_63799 + 1.0))) {
(void)({ const Value t146666 = B14_63773; ({ const Value t146667[] = {Value(14.6), Value((q2_63799 * 0.24)), Value(0.8), Value(0.24), ({ const Value t146668[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_63775, undefined, t146668, uint32_t(1)); })}; invoke(t146666, NM(120), SITE(88436), t146667, uint32_t(5)); }); });
} }
(void)({ const Value t146669 = B14_63773; ({ const Value t146670[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-8.4)), Value(0.8)}), listed({Value((-7.7)), Value(1.25)}), listed({Value((-7.0)), Value(0.8)}), listed({Value((-7.0)), Value(0.0)})}), ({ const Value t146671[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; call(P15_63775, undefined, t146671, uint32_t(1)); })}; invoke(t146669, NM(581), SITE(88437), t146670, uint32_t(2)); }); });
(void)({ const Value t146672 = B14_63773; ({ const Value t146673[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.5)}), listed({Value((-7.7)), Value(0.65)}), listed({Value((-7.4)), Value(0.5)}), listed({Value((-7.4)), Value(0.0)})}), ({ const Value t146674[] = {listed({Value(52.0), Value(46.0), Value(42.0)})}; call(P15_63775, undefined, t146674, uint32_t(1)); }), Value(false)}; invoke(t146672, NM(581), SITE(88438), t146673, uint32_t(3)); }); });
return undefined;
}
// quay 46243
Value w10087(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65761 = c[0]; Value l_65762 = c[1]; Value T6_65763 = c[2]; 
Value P15_65764 = f477(K2_65761, made(SHAPE(88), {get(element(l_65762, 0.0), NM(7), SITE(92235)), get(element(l_65762, 0.0), NM(8), SITE(92236)), get(T6_65763, NM(302), SITE(92237)), ({ const Value t152418[] = {K2_65761, get(T6_65763, NM(493), SITE(92238))}; call(G.near22_1401, undefined, t152418, uint32_t(2)); }), get(T6_65763, NM(190), SITE(92239)), get(T6_65763, NM(61), SITE(92240))}), undefined);
double a2_65765 = ({ get(element(l_65762, 0.0), NM(7), SITE(92241)); (0.0); }); double w_65766 = ({ double t152422 = ({ Value t152421 = get(({ const Value t152419 = l_65762; ({ const Value t152420[] = {Value((-1.0))}; invoke(t152419, NM(81), SITE(92242), t152420, uint32_t(1)); }); }), NM(7), SITE(92243)); (num(t152421) - num(get(element(l_65762, 0.0), NM(7), SITE(92244)))); }); (t152422 / num(get(T6_65763, NM(302), SITE(92245)))); });
(void)({ a2_65765; undefined; });
(void)({ const Value t152423 = P15_65764; ({ const Value t152424[] = {({ Arr* t152425 = array(3); t152425->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_65766), Value(1.0)})})); t152425->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_65766), Value(0.55)})})); spread(t152425, ({ const Value t152426 = l_65762; ({ const Value t152427[] = {Value(function(w10088, "", 1, {l_65762, T6_65763}, 2))}; invoke(t152426, NM(16), SITE(92246), t152427, uint32_t(1)); }); })); Value{t152425}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t152423, NM(210), SITE(92247), t152424, uint32_t(3)); }); });
for (Walk t152428(l_65762); t152428.next();) { Value p_65768 = t152428.now();
if ((Jmod(num(get(p_65768, NM(495), SITE(92248))), 6.0) == 2.0)) {
{
double u_65769 = ({ double t152430 = ({ Value t152429 = get(p_65768, NM(7), SITE(92249)); (num(t152429) - num(get(element(l_65762, 0.0), NM(7), SITE(92250)))); }); (t152430 / num(get(T6_65763, NM(302), SITE(92251)))); });
(void)({ const Value t152431 = P15_65764; ({ const Value t152432[] = {listed({listed({listed({Value(u_65769), Value(0.0)}), listed({Value(u_65769), Value(6.0)})}), listed({listed({Value(u_65769), Value(6.0)}), listed({Value((u_65769 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t152431, NM(210), SITE(92252), t152432, uint32_t(3)); }); });
(void)({ const Value t152433 = P15_65764; ({ const Value t152434[] = {Value((u_65769 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t152433, NM(476), SITE(92253), t152434, uint32_t(5)); }); });
(void)({ const Value t152435 = P15_65764; ({ const Value t152436[] = {Value((u_65769 + 1.3)), Value(5.9), Value(2.6), G.WARM4_1157, Value(1.0), Value(0.4)}; invoke(t152435, NM(133), SITE(92254), t152436, uint32_t(6)); }); });
(void)({ const Value t152437 = P15_65764; ({ const Value t152438[] = {Value((u_65769 + 1.3)), Value(5.9), Value(3.0), G.WARM4_1157, Value(0.26), Value(0.4)}; invoke(t152437, NM(572), SITE(92255), t152438, uint32_t(6)); }); });
}
}
}
return undefined;
}
// day 46788
Value w10138(const Call& c) { (void)c;     Value e_65957 = c[0]; 
return Value(less(get(e_65957, NM(604), SITE(92497)), Value((-4.0)), 1));
}
// valley 48045
Value w10232(const Call& c) { Globals& G = *now_; (void)c;     Value X_66462 = c[0]; Value z_66463 = c[1]; Value base11_66464 = c[2]; Value k_66465 = c[3]; Value sd_66466 = c[4]; Value w_66467 = c[5]; Value land2_66468 = c[6]; 
Value R6_66469 = ({ const Value t154144[] = {sd_66466, add(Value(1430.0), k_66465), Value((num(X_66462) / ((num(z_66463) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t154144, uint32_t(3)); }); Value q2_66470 = ({ const Value t154145[] = {sd_66466, add(Value(1440.0), k_66465), Value((num(X_66462) / ((num(z_66463) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t154145, uint32_t(3)); }); Value B14_66471 = ({ const Value t154146[] = {w_66467, X_66462}; call(G.far3_1205, undefined, t154146, uint32_t(2)); });
Value T6_66472 = ({ const Value t154147[] = {sd_66466, X_66462}; call(G.terrace_1456, undefined, t154147, uint32_t(2)); });
if (less(z_66463, Value(60.0), 0)) {
return ({ Value t154150 = ({ const Value t154148[] = {Value(({ double t154149 = (G.WATER_1454 + 2.0); Jmax(t154149, (num(base11_66464) - 7.0)); })), Value((num(base11_66464) - 0.5)), T6_66472}; call(G.mix3_265, undefined, t154148, uint32_t(3)); }); add(t154150, Value((0.5 * num(q2_66470)))); });
}
if (less(z_66463, Value(80.0), 0)) {
return ({ Value t154153 = ({ const Value t154151[] = {Value((G.WATER_1454 + 2.0)), Value(({ double t154152 = (G.WATER_1454 + 2.0); Jmax(t154152, (num(base11_66464) - 5.0)); })), T6_66472}; call(G.mix3_265, undefined, t154151, uint32_t(3)); }); add(t154153, Value((0.6 * num(q2_66470)))); });
}
if (less(z_66463, Value(120.0), 0)) {
return ({ double t154155 = G.WATER_1454; add(Value(t154155), (less(({ const Value t154154[] = {sd_66466, Value(1450.0), Value((num(X_66462) / 700.0))}; call(G.noise_269, undefined, t154154, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_66470) : Value((-3.0)))); });
}
if (less(z_66463, Value(200.0), 0)) {
return Value((G.WATER_1454 - 4.0));
}
if (less(z_66463, Value(300.0), 0)) {
return Value((less(B14_66471, Value(262.0), 0) ? ({ double t154156 = (G.WATER_1454 + 2.5); (t154156 + (1.5 * num(q2_66470))); }) : (G.WATER_1454 - 4.0)));
}
if (less(z_66463, Value(600.0), 0)) {
return Value(({ double t154158 = ({ double t154157 = (G.WATER_1454 + 6.0); (t154157 + (9.0 * num(add(R6_66469, Value(0.5))))); }); (t154158 + (2.0 * num(q2_66470))); }));
}
Value hill2_66473 = ({ const Value t154159[] = {sd_66466, Value(1460.0), Value((num(X_66462) / 2300.0))}; call(G.noise_269, undefined, t154159, uint32_t(3)); });
if (less(z_66463, Value(1200.0), 0)) {
return Value(({ double t154161 = ({ double t154160 = (G.WATER_1454 + 66.0); (t154160 + (30.0 * num(add(R6_66469, Value((num(hill2_66473) * 0.7)))))); }); (t154161 + (7.0 * num(q2_66470))); }));
}
if (less(z_66463, Value(2400.0), 0)) {
return Value(({ double t154163 = ({ double t154162 = (G.WATER_1454 + 138.0); (t154162 + (34.0 * num(R6_66469))); }); (t154163 + (9.0 * num(q2_66470))); }));
}
return Value(({ double t154167 = ({ double t154166 = ({ double t154165 = ({ double t154164 = G.WATER_1454; (t154164 + (less(z_66463, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t154165 + (22.0 * num(R6_66469))); }); (t154166 + (8.0 * num(q2_66470))); }); (t154167 + (Jmax(0.0, (num(z_66463) - 6000.0)) * 0.004)); }));
}
// mind 50744
Value w10368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66861 = c[0]; Value odd3_66862 = c[1]; Value back6_66863 = c[2]; Value town2_66864 = c[3]; 
if (truthy(({ const Value t154867 = ({ const Value t154864 = get(get(self, NM(790), SITE(93771)), NM(393), SITE(93772)); truthy(t154864) ? t154864 : ({ const Value t154863 = odd3_66862; !truthy(t154863) ? t154863 : get(get(self, NM(790), SITE(93773)), NM(2372), SITE(93774)); }); }); !truthy(t154867) ? t154867 : Value(!truthy(({ const Value t154865 = G.SILENT_1614; ({ const Value t154866[] = {get(o_66861, NM(152), SITE(93775))}; invoke(t154865, NM(84), SITE(93776), t154866, uint32_t(1)); }); }))); }))) {
return ({ const Value t154868 = self; ({ const Value t154869[] = {o_66861, odd3_66862}; invoke(t154868, NM(1095), SITE(93777), t154869, uint32_t(2)); }); });
}
Value q2_66865 = get(self, NM(1257), SITE(93778)); double p_66866 = ({ double t154871 = ({ Value t154870 = (truthy(odd3_66862) ? get(q2_66865, NM(2963), SITE(93779)) : get(q2_66865, NM(875), SITE(93780))); (num(t154870) * (less(get(o_66861, NM(370), SITE(93781)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t154871 * (truthy(town2_66864) ? 0.5 : 1.0)); });
(void)({ const double t154872 = 0.0; set(o_66861, NM(2964), Value(t154872), SITE(93782)); t154872; });
Value r4_66867 = ({ const Value t154873 = self; invoke(t154873, NM(1387), SITE(93783), nullptr, uint32_t(0)); });
if (({ Value t154875 = ({ const Value t154874 = self; invoke(t154874, NM(1387), SITE(93784), nullptr, uint32_t(0)); }); less(t154875, Value((truthy(odd3_66862) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t154877 = (0.7 + (0.5 * num(({ const Value t154876 = self; invoke(t154876, NM(1387), SITE(93785), nullptr, uint32_t(0)); })))); set(o_66861, NM(66), Value(t154877), SITE(93786)); t154877; });
}
if ((less(r4_66867, Value(p_66866), 1) || ({ Value t154878 = get(get(self, NM(790), SITE(93787)), NM(502), SITE(93788)); less(t154878, get(self, NM(2348), SITE(93789)), 0); }))) {
return undefined;
}
Value how_66868 = ({ const Value t154879[] = {get(q2_66865, NM(2089), SITE(93790)), ({ const Value t154880 = self; invoke(t154880, NM(1387), SITE(93791), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154879, uint32_t(2)); });
if (truthy(({ const Value t154884 = ({ const Value t154882 = back6_66863; !truthy(t154882) ? t154882 : Value(({ Value t154881 = how_66868; equal(t154881, Value(G.TAP_1618)); })); }); !truthy(t154884) ? t154884 : Value(less(({ const Value t154883 = self; invoke(t154883, NM(1387), SITE(93792), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_66868 = Value(G.SHORT4_1619));
}
if (truthy(({ const Value t154885 = self; ({ const Value t154886[] = {o_66861, how_66868, (truthy(odd3_66862) ? (truthy(back6_66863) ? TX(11813) : TX(11814)) : TX(500))}; invoke(t154885, NM(2954), SITE(93793), t154886, uint32_t(3)); }); }))) {
{
(void)({ const double t154887 = 1.0; set(o_66861, NM(2964), Value(t154887), SITE(93794)); t154887; });
(void)({ const Value t154892 = ({ Value t154891 = get(get(self, NM(790), SITE(93795)), NM(502), SITE(93796)); add(t154891, ({ Arr* t154888 = array(2); spread(t154888, ({ const Value t154889 = get(q2_66865, NM(723), SITE(93797)); truthy(t154889) ? t154889 : listed({Value(15.0), Value(90.0)}); })); t154888->push(Value(Jpow(num(({ const Value t154890 = self; invoke(t154890, NM(1387), SITE(93798), nullptr, uint32_t(0)); })), 2.2))); const Value t154888r = call(G.mix3_265, undefined, t154888->a, uint32_t(t154888->n)); keep(t154888); t154888r; })); }); set(self, NM(2348), t154892, SITE(93799)); t154892; });
}
}
return undefined;
}
// most 52602
Value w10530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67670 = c[0]; Value to2_67671 = c[1]; 
Value z0_67672 = ({ const Value t156857 = self; ({ const Value t156858[] = {o_67670}; invoke(t156857, NM(493), SITE(95870), t156858, uint32_t(1)); }); }); Value h4_67673 = ({ const Value t156859[] = {o_67670}; call(G.halfOf_1700, undefined, t156859, uint32_t(1)); });
for (Walk t156860(({ const Value t156861 = self; ({ const Value t156862[] = {o_67670, Value(1.0)}; invoke(t156861, NM(1190), SITE(95871), t156862, uint32_t(2)); }); })); t156860.next();) { Value e_67674 = t156860.now();
if (less(get(e_67674, NM(1241), SITE(95872)), Value(1.0), 0)) {
{
if ((less(to2_67671, z0_67672, 1) && ({ Value t156863 = get(e_67674, NM(60), SITE(95873)); less(t156863, Value((num(z0_67672) - 0.3)), 1); }))) {
(void)(to2_67671 = Value(Jmax(num(z0_67672), ({ Value t156865 = to2_67671; Jmin(num(t156865), ({ double t156864 = (num(get(e_67674, NM(60), SITE(95874))) - num(h4_67673)); (t156864 - G.TIGHT2_1702); })); }))));
} else {
if ((less(to2_67671, z0_67672, 0) && ({ Value t156866 = get(e_67674, NM(129), SITE(95875)); less(t156866, add(z0_67672, Value(0.3)), 0); }))) {
(void)(to2_67671 = Value(Jmin(num(z0_67672), ({ Value t156868 = to2_67671; Jmax(num(t156868), num(({ Value t156867 = add(get(e_67674, NM(129), SITE(95876)), h4_67673); add(t156867, Value(G.TIGHT2_1702)); }))); }))));
}
}
}
}
}
return to2_67671;
}
// near14 54006
Value w10635(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_68353 = c.fn->held_()[0];  Value at19_68356 = c[0]; 
return Value(({ Value t158966 = add(Value(({ Value t158964 = get(self, NM(12), SITE(98026)); (num(t158964) - (num(at19_68356) * G.LANE4_1723)); })), w_68353); Jmin(num(t158966), ({ Value t158965 = add(Value((num(at19_68356) * G.LANE4_1723)), w_68353); (num(t158965) - num(get(self, NM(595), SITE(98027)))); })); }));
}
// function 54573
Value w10697(const Call& c) { (void)c;   const Value near14_68600 = c.fn->held_()[0]; const Value to2_68598 = c.fn->held_()[1]; const Value o_68589 = c.fn->held_()[2];  Value x_68608 = c[0]; 
return ({ const Value t159694 = ({ const bool t159690 = less(get(x_68608, NM(370), SITE(98795)), Value(0.0), 1); !t159690 ? Value(t159690) : ({ const Value t159689[] = {x_68608, to2_68598, Value(0.62)}; call(near14_68600, undefined, t159689, uint32_t(3)); }); }); !truthy(t159694) ? t159694 : Value(({ double t159693 = f10695(x_68608, o_68589); (t159693 < (({ Value t159692 = get(x_68608, NM(103), SITE(98798)); less(t159692, get(o_68589, NM(103), SITE(98799)), 1); }) ? 8.0 : (1.0 + (2.5 * Jmax(0.0, ({ Value t159691 = get(x_68608, NM(296), SITE(98796)); (num(t159691) - num(get(o_68589, NM(296), SITE(98797)))); })))))); })); });
}
// beside_ 54846
Value w10715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68704 = c[0]; Value v_68705 = c[1]; Value g_68706 = c[2]; 
for (Walk t160060(get(self, NM(117), SITE(99318))); t160060.next();) { Value o_68707 = t160060.now();
{
if (truthy(({ const Value t160062 = ({ const bool t160061 = less(get(o_68707, NM(370), SITE(99319)), Value(0.0), 0); t160061 ? Value(t160061) : get(o_68707, NM(780), SITE(99320)); }); truthy(t160062) ? t160062 : Value((less(get(o_68707, NM(81), SITE(99321)), Value(0.3), 1) && !less(get(o_68707, NM(2998), SITE(99322)), Value(0.0), 0))); }))) {
continue;
}
double d_68708 = (num(get(o_68707, NM(103), SITE(99323))) - num(s2_68704)); double half6_68709 = (num(({ Value t160063 = get(o_68707, NM(85), SITE(99324)); add(t160063, get(self, NM(85), SITE(99325))); })) / 2.0); double rel_68710 = (num(v_68705) - num(get(o_68707, NM(296), SITE(99326))));
if ((((d_68708 < (-half6_68709)) || ((rel_68710 < 0.5) && (d_68708 > (half6_68709 + 2.0)))) || (((d_68708 - half6_68709) / Jmax(0.5, rel_68710)) > 2.6))) {
continue;
}
Value w_68711 = ({ const Value t160064[] = {o_68707}; call(G.halfOf_1700, undefined, t160064, uint32_t(1)); }); double at19_68712 = ({ Value t160067 = get(o_68707, NM(81), SITE(99327)); Jmax(num(t160067), ({ Value t160066 = ({ const Value t160065 = get(o_68707, NM(2998), SITE(99328)); !t160065.none() ? t160065 : get(o_68707, NM(81), SITE(99329)); }); Jmin(num(t160066), num(get(o_68707, NM(81), SITE(99330)))); })); }); double left_68713 = (((-at19_68712) * 3.7) - num(w_68711));
if (((d_68708 < half6_68709) && less(Value(left_68713), ({ double t160069 = ((-num(get(self, NM(143), SITE(99331)))) * 2.4); add(Value(t160069), ({ const Value t160068[] = {self}; call(G.halfOf_1700, undefined, t160068, uint32_t(1)); })); }), 1))) {
{
(void)(g_68706 = Value(({ Value t160071 = g_68706; Jmax(num(t160071), ((num(add(({ const Value t160070[] = {self}; call(G.halfOf_1700, undefined, t160070, uint32_t(1)); }), Value(0.15))) - left_68713) / 2.4)); })));
continue;
}
}
if ((((left_68713 < ((-num(get(self, NM(143), SITE(99332)))) * 2.4)) && less(get(o_68707, NM(81), SITE(99333)), Value((-0.1)), 1)) && !less(get(o_68707, NM(2998), SITE(99334)), Value(0.0), 0))) {
continue;
}
(void)(g_68706 = Value(({ Value t160073 = g_68706; Jmax(num(t160073), Jmin(0.42, ((num(add(({ const Value t160072[] = {self}; call(G.halfOf_1700, undefined, t160072, uint32_t(1)); }), Value(0.25))) - left_68713) / 2.4))); })));
}
}
return g_68706;
}
// constructor 56086
Value w10759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_69054 = c[0]; 
(void)({ const Value t161306 = w_69054; set(self, NM(4), t161306, SITE(100851)); t161306; });
(void)({ const Value t161307 = get(w_69054, NM(104), SITE(100852)); set(self, NM(104), t161307, SITE(100853)); t161307; });
(void)({ const Value t161309 = (truthy(({ Value t161308 = G.KEEP4_1828; element(t161308, get(get(w_69054, NM(104), SITE(100856)), NM(80), SITE(100857))); })) ? get(get(w_69054, NM(104), SITE(100854)), NM(80), SITE(100855)) : TX(49)); set(self, NM(80), t161309, SITE(100858)); t161309; });
(void)({ const Value t161311 = ({ Value t161310 = G.KEEP4_1828; element(t161310, get(self, NM(80), SITE(100859))); }); set(self, NM(1199), t161311, SITE(100860)); t161311; });
(void)({ const Value t161316 = ({ Value t161315 = get(w_69054, NM(492), SITE(100861)); add(t161315, Value(Jmod(num(({ const Value t161313 = ({ Arr* t161312 = array(1); spread(t161312, get(get(w_69054, NM(104), SITE(100862)), NM(80), SITE(100863))); Value{t161312}; }); ({ const Value t161314[] = {Value(function(w10760, "", 2, {}, 2)), Value(7.0)}; invoke(t161313, NM(132), SITE(100864), t161314, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(492), t161316, SITE(100865)); t161316; });
(void)({ const Value t161318 = ({ Value t161317 = G.T_1826; element(t161317, get(self, NM(80), SITE(100866))); }); set(self, NM(790), t161318, SITE(100867)); t161318; });
(void)({ const Value t161319 = construct(global(NM(679), SITE(100868)), nullptr, uint32_t(0)); set(self, NM(207), t161319, SITE(100869)); t161319; });
(void)({ const Value t161320 = construct(global(NM(679), SITE(100870)), nullptr, uint32_t(0)); set(self, NM(1420), t161320, SITE(100871)); t161320; });
(void)({ const Value t161321 = construct(global(NM(679), SITE(100872)), nullptr, uint32_t(0)); set(self, NM(1298), t161321, SITE(100873)); t161321; });
(void)({ const Value t161322 = construct(global(NM(679), SITE(100874)), nullptr, uint32_t(0)); set(self, NM(876), t161322, SITE(100875)); t161322; });
(void)({ const Value t161323 = construct(global(NM(679), SITE(100876)), nullptr, uint32_t(0)); set(self, NM(365), t161323, SITE(100877)); t161323; });
return self;
}
// argue 56597
Value w10881(const Call& c) { Globals& G = *now_; (void)c;     Value t_69618 = c[0]; 
return made(SHAPE(1696), {Value((0.1 + (0.05 * num(({ const Value t162343[] = {Value((num(t_69618) * 5.0))}; call(G.sin3_1842, undefined, t162343, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t162344[] = {Value((num(t_69618) * 8.0))}; call(G.sin3_1842, undefined, t162344, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t162345[] = {Value((num(t_69618) * 6.0))}; call(G.sin3_1842, undefined, t162345, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t162346[] = {Value((num(t_69618) * 4.0))}; call(G.sin3_1842, undefined, t162346, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t162347[] = {Value((num(t_69618) * 7.0))}; call(G.sin3_1842, undefined, t162347, uint32_t(1)); }))))});
}
// lie 56667
Value w10911(const Call& c) { Globals& G = *now_; (void)c;     Value t_69662 = c[0]; 
return made(SHAPE(1708), {Value(0.14), Value(((-num(G.PI3_1847)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t162411[] = {Value((num(t_69662) * 1.1))}; call(G.sin3_1842, undefined, t162411, uint32_t(1)); }))))});
}
// sweep 56733
Value w10950(const Call& c) { Globals& G = *now_; (void)c;     Value t_69706 = c[0]; 
return made(SHAPE(1710), {listed({Value((0.3 + (0.08 * num(({ const Value t162495[] = {Value((num(t_69706) * 3.0))}; call(G.sin3_1842, undefined, t162495, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t162496[] = {Value((num(t_69706) * 3.0))}; call(G.sin3_1842, undefined, t162496, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// tree 56755
Value w10966(const Call& c) { Globals& G = *now_; (void)c;     Value t_69724 = c[0]; 
return made(SHAPE(1727), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t162519[] = {Value((num(t_69724) * 1.7))}; call(G.sin3_1842, undefined, t162519, uint32_t(1)); }))))});
}
// verge 61297
Value w11138(const Call& c) { Globals& G = *now_; (void)c;     Value d_70353 = c[0]; 
return ({ const Value t163724[] = {d_70353, Value(G.SIDE4_2013)}; call(G.edge3_2021, undefined, t163724, uint32_t(2)); });
}
// function 62369
Value w11230(const Call& c) { (void)c;     Value v_70728 = c[0]; 
return Value((num(v_70728) * 0.8));
}
// function 62498
Value w11242(const Call& c) { (void)c;     Value __70804 = c[0]; Value e_70805 = c[1]; 
return listed({listed({Value((4.6 + (num(e_70805) * 0.72))), Value(0.0)}), listed({Value((5.3 + (num(e_70805) * 0.72))), Value(1.5)})});
}
// function 67595
static Sleeper g11391(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value q2_71336 = c.fn->held_()[0]; const Value a2_71334 = c.fn->held_()[1]; const Value b_71335 = c.fn->held_()[2];  
while (truthy(({ const Value t167107 = get(q2_71336, NM(220), SITE(104553)); !truthy(t167107) ? t167107 : Value(!truthy(get(a2_71334, NM(1139), SITE(104554)))); }))) {
{
(void)({ const bool t167109 = !!truthy(({ const Value t167108 = get(a2_71334, NM(1162), SITE(104555)); truthy(t167108) ? t167108 : get(a2_71334, NM(664), SITE(104556)); })); set(b_71335, NM(1162), Value(t167109), SITE(104557)); t167109; });
(void)({ const Value t167111 = ({ Value t167110 = get(a2_71334, NM(7), SITE(104558)); add(t167110, Value((num(get(a2_71334, NM(370), SITE(104559))) * 0.5))); }); set(b_71335, NM(7), t167111, SITE(104560)); t167111; });
(void)({ const double t167112 = (num(get(a2_71334, NM(493), SITE(104561))) - 0.05); set(b_71335, NM(493), Value(t167112), SITE(104562)); t167112; });
(void)(co_await Rest{undefined});
}
}
if (truthy(get(a2_71334, NM(1139), SITE(104563)))) {
(void)({ const bool t167113 = true; set(b_71335, NM(1139), Value(t167113), SITE(104564)); t167113; });
}
co_return undefined;
}
Value w11391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67947
static Sleeper g11394(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71342 = c[0]; 
Value a2_71343 = ({ const Value t167142 = S44_71342; ({ const Value t167143[] = {TX(1131), TX(78)}; invoke(t167142, NM(1133), SITE(104584), t167143, uint32_t(2)); }); });
(void)({ const Value t167144 = TX(1074); set(a2_71343, NM(84), t167144, SITE(104585)); t167144; });
(void)(co_await Each{({ const Value t167145 = a2_71343; ({ const Value t167146[] = {get(S44_71342, NM(7), SITE(104586)), get(S44_71342, NM(493), SITE(104587))}; invoke(t167145, NM(1131), SITE(104588), t167146, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167147 = a2_71343; ({ const Value t167148[] = {TX(1121), ({ const Value t167149 = S44_71342; ({ const Value t167150[] = {Value(14.0), Value(40.0)}; invoke(t167149, NM(126), SITE(104589), t167150, uint32_t(2)); }); })}; invoke(t167147, NM(1135), SITE(104590), t167148, uint32_t(2)); }); })});
if (truthy(({ const Value t167151 = S44_71342; ({ const Value t167152[] = {Value(0.4)}; invoke(t167151, NM(124), SITE(104591), t167152, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167153[] = {S44_71342, a2_71343, Value(8.0)}; call(G.idle_7529, undefined, t167153, uint32_t(3)); })});
}
(void)({ const Value t167154 = ({ 0.0; undefined; }); set(a2_71343, NM(84), t167154, SITE(104592)); t167154; });
if (truthy(({ const Value t167155 = S44_71342; ({ const Value t167156[] = {Value(0.5)}; invoke(t167155, NM(124), SITE(104593), t167156, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167157 = a2_71343; invoke(t167157, NM(715), SITE(104594), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t167158 = a2_71343; invoke(t167158, NM(143), SITE(104595), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w11394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 68512
Value w11436(const Call& c) { (void)c;      
return Value(false);
}
// function 68714
static Sleeper g11462(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71543 = c[0]; 
Value a2_71544 = ({ const Value t168663 = S44_71543; ({ const Value t168664[] = {TX(1131)}; invoke(t168663, NM(1133), SITE(105664), t168664, uint32_t(1)); }); }); Value b_71545 = ({ const Value t168665 = S44_71543; ({ const Value t168666[] = {TX(1131)}; invoke(t168665, NM(1133), SITE(105665), t168666, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168667 = S44_71543; ({ const Value t168668[] = {({ const Value t168669 = a2_71544; ({ const Value t168670[] = {Value((num(get(S44_71543, NM(7), SITE(105666))) - 0.5)), get(S44_71543, NM(493), SITE(105667))}; invoke(t168669, NM(1131), SITE(105668), t168670, uint32_t(2)); }); }), ({ const Value t168671 = b_71545; ({ const Value t168672[] = {add(get(S44_71543, NM(7), SITE(105669)), Value(0.5)), get(S44_71543, NM(493), SITE(105670))}; invoke(t168671, NM(1131), SITE(105671), t168672, uint32_t(2)); }); })}; invoke(t168667, NM(292), SITE(105672), t168668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168673 = S44_71543; ({ const Value t168674[] = {({ const Value t168675 = a2_71544; ({ const Value t168676[] = {TX(286), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t168675, NM(1135), SITE(105673), t168676, uint32_t(3)); }); }), ({ const Value t168677 = b_71545; ({ const Value t168678[] = {TX(1237), Value(2.0)}; invoke(t168677, NM(1135), SITE(105674), t168678, uint32_t(2)); }); })}; invoke(t168673, NM(292), SITE(105675), t168674, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168679[] = {S44_71543, a2_71544, b_71545, ({ const Value t168680 = S44_71543; ({ const Value t168681[] = {Value(14.0), Value(30.0)}; invoke(t168680, NM(126), SITE(105676), t168681, uint32_t(2)); }); })}; call(G.chat_7530, undefined, t168679, uint32_t(4)); })});
(void)(co_await Each{({ const Value t168682 = S44_71543; ({ const Value t168683[] = {({ const Value t168684 = a2_71544; ({ const Value t168685[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t168684, NM(143), SITE(105677), t168685, uint32_t(2)); }); }), ({ const Value t168686 = b_71545; ({ const Value t168687[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t168686, NM(143), SITE(105678), t168687, uint32_t(2)); }); })}; invoke(t168682, NM(292), SITE(105679), t168683, uint32_t(2)); }); })});
co_return undefined;
}
Value w11462(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11462(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68752
static Sleeper g11466(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71557 = c[0]; 
Value a2_71558 = ({ const Value t168745 = S44_71557; ({ const Value t168746[] = {TX(1131)}; invoke(t168745, NM(1133), SITE(105719), t168746, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168747 = a2_71558; ({ const Value t168748[] = {get(S44_71557, NM(7), SITE(105720)), get(S44_71557, NM(493), SITE(105721))}; invoke(t168747, NM(1131), SITE(105722), t168748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168749 = a2_71558; ({ const Value t168750[] = {TX(1129), Value(6.0)}; invoke(t168749, NM(1135), SITE(105723), t168750, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168751 = a2_71558; ({ const Value t168752[] = {TX(1242), ({ const Value t168753 = S44_71557; ({ const Value t168754[] = {Value(6.0), Value(12.0)}; invoke(t168753, NM(126), SITE(105724), t168754, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(({ const Value t168757 = S44_71557; ({ const Value t168758[] = {Value(0.4)}; invoke(t168757, NM(124), SITE(105726), t168758, uint32_t(1)); }); })) ? TX(1466) : (truthy(({ const Value t168755 = S44_71557; ({ const Value t168756[] = {Value(0.5)}; invoke(t168755, NM(124), SITE(105725), t168756, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; })))})}; invoke(t168751, NM(1135), SITE(105727), t168752, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168759 = a2_71558; ({ const Value t168760[] = {TX(1121), Value(6.0), made(SHAPE(182), {TX(1259)})}; invoke(t168759, NM(1135), SITE(105728), t168760, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168761 = a2_71558; invoke(t168761, NM(143), SITE(105729), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11466(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11466(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// until 70056
static Sleeper g11537(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_71817 = c[0]; Value t169777 = c[1]; if (t169777.undef()) t169777 = Value(60.0); Value most2_71818 = t169777; 
Value t_71819 = Value(0.0);
while ((!truthy(call(f3_71817, undefined, nullptr, uint32_t(0))) && less(t_71819, most2_71818, 0))) {
(void)(t_71819 = ({ Value t169778 = t_71819; add(t169778, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 70067
static Sleeper g11539(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_71822 = restArgs(c, 0); 
Value l_71823 = ({ const Value t169783 = gens_71822; ({ const Value t169784[] = {Value(function(w11540, "", 1, {self}, 2))}; invoke(t169783, NM(16), SITE(106541), t169784, uint32_t(1)); }); });
while (truthy(({ const Value t169785 = l_71823; ({ const Value t169786[] = {Value(function(w11541, "", 1, {}, 2))}; invoke(t169785, NM(73), SITE(106542), t169786, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w11539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back 70095
Value w11549(const Call& c) { (void)c; Value self = c.self;  const Value g_71828 = c.fn->held_()[0];   
return Value(({ Value t169811 = get(self, NM(7), SITE(106564)); (num(t169811) - ({ double t169810 = (num(get(g_71828, NM(85), SITE(106565))) / 2.0); (t169810 * num(({ const Value t169809 = get(g_71828, NM(370), SITE(106566)); truthy(t169809) ? t169809 : Value(1.0); }))); })); }));
}
// trip 70342
Value w11575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71928 = c[0]; 
if (truthy(({ const Value t170236 = ({ const Value t170232 = get(self, NM(1892), SITE(106982)); truthy(t170232) ? t170232 : Value(!truthy(get(self, NM(1062), SITE(106983)))); }); truthy(t170236) ? t170236 : Value(!equal(({ Value t170234; t170234 = ({ const Value t170235 = get(self, NM(1140), SITE(106984)); if (t170235.none()) goto L170233; get(t170235, NM(83), SITE(106985)); }); L170233: t170234; }), TX(55))); }))) {
return Value(false);
}
Value S44_71929 = ({ const Value t170238 = ({ const Value t170237[] = {self, made(SHAPE(1798), {TX(1083), Value((-1.0)), Value(true)}), made(SHAPE(288), {get(get(self, NM(1062), SITE(106986)), NM(7), SITE(106987)), get(get(self, NM(1062), SITE(106988)), NM(493), SITE(106989))})}; construct(G.Scene_2216, t170237, uint32_t(3)); }); set(self, NM(1892), t170238, SITE(106990)); t170238; });
(void)({ const Value t170239 = kind3_71928; set(S44_71929, NM(83), t170239, SITE(106991)); t170239; });
(void)({ const Value t170240 = self; ({ const Value t170241[] = {S44_71929, ({ const Value t170242[] = {S44_71929, kind3_71928}; call(G.trip2_7516, undefined, t170242, uint32_t(2)); })}; invoke(t170240, NM(617), SITE(106992), t170241, uint32_t(2)); }); });
return Value(true);
}
// function 70685
Value w11656(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72178 = c.fn->held_()[0]; const Value k_72179 = c.fn->held_()[1];  Value q2_72181 = c[0]; 
Value o_72182 = ({ const Value t170883[] = {q2_72181}; call(G.hx4_2207, undefined, t170883, uint32_t(1)); }); Value d_72183 = ({ const Value t170884 = K2_72178; ({ const Value t170885[] = {({ const Value t170886 = get(K2_72178, NM(207), SITE(107594)); ({ const Value t170887[] = {o_72182}; invoke(t170886, NM(193), SITE(107595), t170887, uint32_t(1)); }); }), get(get(K2_72178, NM(207), SITE(107596)), NM(104), SITE(107597)), Value((0.25 * num(get(get(K2_72178, NM(207), SITE(107598)), NM(65), SITE(107599)))))}; invoke(t170884, NM(556), SITE(107600), t170885, uint32_t(3)); }); });
return ({ const Value t170888 = K2_72178; ({ const Value t170889[] = {(truthy(k_72179) ? ({ const Value t170890 = K2_72178; ({ const Value t170891[] = {d_72183, listed({Value((num(element(o_72182, 0.0)) * 0.7)), Value((num(element(o_72182, 1.0)) * 0.63)), Value((num(element(o_72182, 2.0)) * 0.52))}), Value(({ double t170892 = (0.8 * num(k_72179)); (t170892 * num(get(get(K2_72178, NM(207), SITE(107601)), NM(65), SITE(107602)))); }))}; invoke(t170890, NM(556), SITE(107603), t170891, uint32_t(3)); }); }) : d_72183)}; invoke(t170888, NM(555), SITE(107604), t170889, uint32_t(1)); }); });
}
// ease 72799
Value w11828(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_2412;
}
// hoist 72806
Value w11835(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_2443;
}
// cu 73151
Value w11886(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73208 = c[0]; Value seed2_73209 = c[1]; Value r4_73210 = c[2]; Value p_73211 = c[3]; 
Value l_73212 = Value(array()); Value look7_73213 = call(r4_73210, undefined, nullptr, uint32_t(0)); double n3_73214 = (1.0 + double(i32(({ Value t172885 = call(r4_73210, undefined, nullptr, uint32_t(0)); (num(t172885) * Jmax(2.4, (num(W9_73208) * 0.9))); })) | i32(0.0))); double foot8_73215 = 0.1;
if (truthy(({ Value t172887; t172887 = ({ const Value t172888 = p_73211; if (t172888.none()) goto L172886; get(t172888, NM(57), SITE(108881)); }); L172886: t172887; }))) {
{
double at19_73216 = (num(W9_73208) * 0.05);
while (({ double t172889 = at19_73216; (t172889 < (num(W9_73208) * 0.9)); })) {
{
double z_73217 = (0.16 / (1.0 - (num(call(r4_73210, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_73218 = (z_73217 * num(({ const Value t172890[] = {Value(0.9), Value(1.5)}; call(r4_73210, undefined, t172890, uint32_t(2)); }))); double x_73219 = (at19_73216 + wa_73218);
if (((x_73219 + wa_73218) > (num(W9_73208) * 0.96))) {
break;
}
(void)({ double t172894 = (z_73217 * num(({ const Value t172891[] = {Value(0.55), Value(0.95)}; call(r4_73210, undefined, t172891, uint32_t(2)); }))); Value t172895 = ({ const Value t172892[] = {Value(1.6), Value(2.4)}; call(r4_73210, undefined, t172892, uint32_t(2)); }); f1978(l_73212, r4_73210, Value(x_73219), Value(foot8_73215), Value(t172894), Value(wa_73218), t172895, ({ const Value t172893[] = {Value((-0.2)), Value(0.04)}; call(r4_73210, undefined, t172893, uint32_t(2)); }), undefined); });
(void)({ const Value t172896[] = {l_73212, r4_73210, Value((x_73219 - (wa_73218 * 1.1))), Value((x_73219 + (wa_73218 * 1.1))), Value(foot8_73215), Value((z_73217 * 0.22)), Value(5.0)}; call(G.bank3_2286, undefined, t172896, uint32_t(7)); });
(void)(at19_73216 = ((x_73219 + wa_73218) + (Jpow(num(({ const Value t172897[] = {Value(0.05), Value(1.0)}; call(r4_73210, undefined, t172897, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_73212, made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_73215), Value(1.1)}), made(SHAPE(1828), {Value(foot8_73215), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_73220 = 0.0;
for (; (i_73220 < n3_73214); (i_73220 = (i_73220 + 1.0))) {
{
double u_73221 = (num(({ double t172900 = i_73220; add(Value(t172900), ({ const Value t172899[] = {Value(0.0), Value(1.0)}; call(r4_73210, undefined, t172899, uint32_t(2)); })); })) / n3_73214); double k_73222 = ((i_73220 == double(i32(n3_73214) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t172901[] = {Value(0.22), Value(0.8)}; call(r4_73210, undefined, t172901, uint32_t(2)); })), 1.3) + 0.1));
{
double at19_73223 = (num(W9_73208) * num(({ const Value t172902[] = {Value(0.18), Value(0.82), ((n3_73214 > 1.0) ? Value(u_73221) : ({ const Value t172903[] = {Value(0.42), Value(0.58)}; call(r4_73210, undefined, t172903, uint32_t(2)); }))}; call(G.mix3_265, undefined, t172902, uint32_t(3)); }))); double t_73224 = (num(({ const Value t172904[] = {Value(0.34), Value(0.62)}; call(r4_73210, undefined, t172904, uint32_t(2)); })) * k_73222); double wa_73225 = (({ double t172907 = ((num(W9_73208) * num(({ const Value t172905[] = {Value(0.2), Value(0.3)}; call(r4_73210, undefined, t172905, uint32_t(2)); }))) / std::sqrt(n3_73214)); Jmin(t172907, num(({ const Value t172906[] = {Value(0.42), Value(0.62)}; call(r4_73210, undefined, t172906, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_73222)));
(void)({ Value t172911 = ({ const Value t172908[] = {W9_73208, Value(at19_73223), Value(wa_73225)}; call(G.within3_2285, undefined, t172908, uint32_t(3)); }); Value t172912 = ({ const Value t172909[] = {Value(1.6), Value(2.4)}; call(r4_73210, undefined, t172909, uint32_t(2)); }); f1978(l_73212, r4_73210, t172911, Value(foot8_73215), Value(t_73224), Value(wa_73225), t172912, ({ const Value t172910[] = {Value((-0.3)), Value(0.05)}; call(r4_73210, undefined, t172910, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t172913[] = {l_73212, r4_73210, Value((num(W9_73208) * num(({ const Value t172914[] = {Value(0.1), Value(0.2)}; call(r4_73210, undefined, t172914, uint32_t(2)); })))), Value((num(W9_73208) * num(({ const Value t172915[] = {Value(0.8), Value(0.9)}; call(r4_73210, undefined, t172915, uint32_t(2)); })))), Value(foot8_73215), ({ const Value t172916[] = {Value(0.12), Value(0.21)}; call(r4_73210, undefined, t172916, uint32_t(2)); }), Value((std::ceil((num(W9_73208) * 7.0)) + 2.0))}; call(G.bank3_2286, undefined, t172913, uint32_t(7)); });
if (less(look7_73213, Value(0.5), 0)) {
{ double i_73226 = 0.0;
for (; (i_73226 < 3.0); (i_73226 = (i_73226 + 1.0))) {
(void)({ const Value t172918 = l_73212; ({ const Value t172919[] = {listed({Value((num(W9_73208) * num(({ const Value t172920[] = {Value(0.06), Value(0.94)}; call(r4_73210, undefined, t172920, uint32_t(2)); })))), add(Value(foot8_73215), ({ const Value t172921[] = {Value(0.02), Value(0.12)}; call(r4_73210, undefined, t172921, uint32_t(2)); })), Value(0.0), ({ const Value t172922[] = {Value(0.02), Value(0.045)}; call(r4_73210, undefined, t172922, uint32_t(2)); })})}; invoke(t172918, NM(2), SITE(108882), t172919, uint32_t(1)); }); });
} }
}
return listed({l_73212, made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_73215), Value(1.35)}), made(SHAPE(1828), {Value(foot8_73215), Value(0.6), Value((0.6 + (0.5 * num(look7_73213)))), Value(0.5), Value(0.5)})});
}
// heavenOf 74592
Value w11975(const Call& c) { Globals& G = *now_; (void)c;     Value w_73927 = c[0]; 
Value h4_73928 = ({ const Value t174240 = G.heavens2_2346; ({ const Value t174241[] = {w_73927}; invoke(t174240, NM(75), SITE(109696), t174241, uint32_t(1)); }); });
if (!truthy(h4_73928)) {
(void)({ const Value t174242 = G.heavens2_2346; ({ const Value t174243[] = {w_73927, (h4_73928 = ({ const Value t174244[] = {w_73927}; construct(G.Heaven_2345, t174244, uint32_t(1)); }))}; invoke(t174242, NM(76), SITE(109697), t174243, uint32_t(2)); }); });
}
return h4_73928;
}
// front 77386
Value w12169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75173 = c[0]; Value A3_75174 = c[1]; 
(void)({ const Value t177766 = self; ({ const Value t177767[] = {K2_75173}; invoke(t177766, NM(256), SITE(112676), t177767, uint32_t(1)); }); });
Value wipe3_75175 = get(get(K2_75173, NM(268), SITE(112677)), NM(180), SITE(112678));
if (truthy(({ const bool t177769 = ({ Value t177768 = get(get(K2_75173, NM(268), SITE(112679)), NM(83), SITE(112680)); !equal(t177768, ({ 0.0; undefined; })); }); !t177769 ? Value(t177769) : (truthy(wipe3_75175) ? get(wipe3_75175, NM(1131), SITE(112681)) : Value((!truthy(get(get(K2_75173, NM(501), SITE(112682)), NM(720), SITE(112683))) && less(get(get(K2_75173, NM(501), SITE(112684)), NM(489), SITE(112685)), Value(0.03), 1)))); }))) {
{
Value g_75197 = ({ const Value t177770 = self; ({ const Value t177771[] = {made(SHAPE(1868), {Value(true), get(get(K2_75173, NM(268), SITE(112686)), NM(83), SITE(112687))})}; invoke(t177770, NM(228), SITE(112688), t177771, uint32_t(1)); }); });
if (truthy(({ Value t177773; t177773 = ({ const Value t177774 = g_75197; if (t177774.none()) goto L177772; get(t177774, NM(4), SITE(112689)); }); L177772: t177773; }))) {
{
const Value t177775 = K2_75173; needObject(t177775); Value c3_75198 = get(t177775, NM(186), SITE(112690)); Value H7_75199 = get(get(self, NM(4), SITE(112691)), NM(42), SITE(112692));
(void)({ const Value t177776 = c3_75198; invoke(t177776, NM(35), SITE(112693), nullptr, uint32_t(0)); });
(void)({ const Value t177777 = c3_75198; ({ const Value t177778[] = {get(A3_75174, NM(1288), SITE(112694)), get(A3_75174, NM(1624), SITE(112695))}; invoke(t177777, NM(187), SITE(112696), t177778, uint32_t(2)); }); });
(void)({ const Value t177779 = c3_75198; ({ const Value t177780[] = {Value((-std::atan((({ Value t177783 = ({ const Value t177781[] = {add(get(K2_75173, NM(1062), SITE(112697)), Value(1.3))}; call(H7_75199, undefined, t177781, uint32_t(1)); }); (num(t177783) - num(({ const Value t177782[] = {Value((num(get(K2_75173, NM(1062), SITE(112698))) - 1.3))}; call(H7_75199, undefined, t177782, uint32_t(1)); }))); }) / 2.6))))}; invoke(t177779, NM(279), SITE(112699), t177780, uint32_t(1)); }); });
(void)({ const Value t177784 = get(self, NM(110), SITE(112700)); ({ const Value t177785[] = {K2_75173, get(g_75197, NM(4), SITE(112701)), get(A3_75174, NM(1062), SITE(112702)), (truthy(wipe3_75175) ? get(wipe3_75175, NM(81), SITE(112703)) : Value((0.5 + (0.5 * std::sin(({ Value t177788 = ({ const Value t177786 = get(self, NM(110), SITE(112704)); ({ const Value t177787[] = {get(K2_75173, NM(501), SITE(112705))}; invoke(t177786, NM(1039), SITE(112706), t177787, uint32_t(1)); }); }); (num(t177788) * G.TAU28_2401); })))))), (truthy(wipe3_75175) ? Value(1.0) : ({ const Value t177789[] = {get(get(K2_75173, NM(501), SITE(112707)), NM(489), SITE(112708)), Value(0.03), Value(0.1)}; call(G.ease_267, undefined, t177789, uint32_t(3)); }))}; invoke(t177784, NM(3234), SITE(112709), t177785, uint32_t(5)); }); });
(void)({ const Value t177790 = c3_75198; invoke(t177790, NM(40), SITE(112710), nullptr, uint32_t(0)); });
}
}
}
}
const Value t177791 = K2_75173; needObject(t177791); Value c2_75176 = get(t177791, NM(186), SITE(112711)); Value box11_75177 = get(t177791, NM(476), SITE(112712)); Value t177792 = get(t177791, NM(4), SITE(112713)); if (t177792.undef()) t177792 = get(box11_75177, NM(4), SITE(112714)); Value w_75178 = t177792; Value right2_75179 = get(t177791, NM(595), SITE(112715)); Value css12_75180 = get(t177791, NM(555), SITE(112716)); Value mixc18_75181 = get(t177791, NM(556), SITE(112717)); Value L5_75182 = get(t177791, NM(207), SITE(112718)); Value here3_75183 = get(t177791, NM(501), SITE(112719)); Value f3_75184 = get(t177791, NM(116), SITE(112720)); Value dz_75185 = get(t177791, NM(587), SITE(112721)); Value time_75186 = get(t177791, NM(502), SITE(112722)); Value WHITE36_75187 = get(t177791, NM(1229), SITE(112723)); Value LAMP11_75188 = get(t177791, NM(1447), SITE(112724)); Value PX_75189 = get(t177791, NM(592), SITE(112725)); Value PY_75190 = get(t177791, NM(593), SITE(112726)); Value world_75191 = get(t177791, NM(500), SITE(112727)); Value bot_75192 = get(t177791, NM(591), SITE(112728)); Value yh_75193 = get(t177791, NM(856), SITE(112729)); Value h4_75194 = get(box11_75177, NM(140), SITE(112730)); Value W_2_75195 = get(box11_75177, NM(4), SITE(112731));
(void)({ w_75178; undefined; });
(void)({ const Value t177793 = self; ({ const Value t177794[] = {K2_75173, A3_75174}; invoke(t177793, NM(3245), SITE(112732), t177794, uint32_t(2)); }); });
Value V5_75196 = get(here3_75183, NM(531), SITE(112733));
if ((less(V5_75196, Value(1500.0), 0) && !truthy(get(here3_75183, NM(720), SITE(112734))))) {
{
Value k_75200 = ({ const Value t177795[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V5_75196)))))}; call(G.clamp4_264, undefined, t177795, uint32_t(1)); }); Value col_75201 = get(L5_75182, NM(579), SITE(112735));
Value g_75202 = ({ const Value t177796 = c2_75176; ({ const Value t177797[] = {get(box11_75177, NM(7), SITE(112736)), Value(0.0), right2_75179, Value(0.0)}; invoke(t177796, NM(301), SITE(112737), t177797, uint32_t(4)); }); });
Value near14_75203 = ({ const Value t177798[] = {Value((({ Value t177799 = get(A3_75174, NM(1288), SITE(112738)); (num(t177799) - num(get(box11_75177, NM(7), SITE(112739)))); }) / num(W_2_75195))), Value(0.1), Value(0.9)}; call(G.clamp4_264, undefined, t177798, uint32_t(3)); });
(void)({ const Value t177800 = g_75202; ({ const Value t177801[] = {Value(0.0), ({ const Value t177802[] = {col_75201, Value((0.62 * num(k_75200)))}; call(css12_75180, undefined, t177802, uint32_t(2)); })}; invoke(t177800, NM(45), SITE(112740), t177801, uint32_t(2)); }); });
(void)({ const Value t177803 = g_75202; ({ const Value t177804[] = {Value(Jmax(0.0, (num(near14_75203) - 0.22))), ({ const Value t177805[] = {col_75201, Value((0.3 * num(k_75200)))}; call(css12_75180, undefined, t177805, uint32_t(2)); })}; invoke(t177803, NM(45), SITE(112741), t177804, uint32_t(2)); }); });
(void)({ const Value t177806 = g_75202; ({ const Value t177807[] = {near14_75203, ({ const Value t177808[] = {col_75201, Value((0.16 * num(k_75200)))}; call(css12_75180, undefined, t177808, uint32_t(2)); })}; invoke(t177806, NM(45), SITE(112742), t177807, uint32_t(2)); }); });
(void)({ const Value t177809 = g_75202; ({ const Value t177810[] = {Value(Jmin(1.0, num(add(near14_75203, Value(0.28))))), ({ const Value t177811[] = {col_75201, Value((0.36 * num(k_75200)))}; call(css12_75180, undefined, t177811, uint32_t(2)); })}; invoke(t177809, NM(45), SITE(112743), t177810, uint32_t(2)); }); });
(void)({ const Value t177812 = g_75202; ({ const Value t177813[] = {Value(1.0), ({ const Value t177814[] = {col_75201, Value((0.74 * num(k_75200)))}; call(css12_75180, undefined, t177814, uint32_t(2)); })}; invoke(t177812, NM(45), SITE(112744), t177813, uint32_t(2)); }); });
(void)({ const Value t177815 = g_75202; set(c2_75176, NM(27), t177815, SITE(112745)); t177815; });
(void)({ const Value t177816 = c2_75176; ({ const Value t177817[] = {get(box11_75177, NM(7), SITE(112746)), get(box11_75177, NM(8), SITE(112747)), W_2_75195, h4_75194}; invoke(t177816, NM(46), SITE(112748), t177817, uint32_t(4)); }); });
if (less(get(here3_75183, NM(899), SITE(112749)), Value(0.05), 1)) {
{
Value y_75204 = ({ const Value t177818 = get(K2_75173, NM(591), SITE(112750)); !t177818.none() ? t177818 : add(get(box11_75177, NM(8), SITE(112751)), h4_75194); }); Value y02_75205 = ({ const Value t177819[] = {get(here3_75183, NM(42), SITE(112752)), Value(27.5)}; call(PY_75190, undefined, t177819, uint32_t(2)); });
(void)({ const Value t177823 = ({ const Value t177820[] = {({ const Value t177821 = L5_75182; ({ const Value t177822[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t177821, NM(193), SITE(112753), t177822, uint32_t(1)); }); }), Value((0.34 * num(get(here3_75183, NM(899), SITE(112754)))))}; call(css12_75180, undefined, t177820, uint32_t(2)); }); set(c2_75176, NM(27), t177823, SITE(112755)); t177823; });
(void)({ const Value t177824 = c2_75176; ({ const Value t177825[] = {get(box11_75177, NM(7), SITE(112756)), y02_75205, W_2_75195, Value(Jmax(0.0, (num(add(get(box11_75177, NM(8), SITE(112757)), h4_75194)) - num(y02_75205))))}; invoke(t177824, NM(46), SITE(112758), t177825, uint32_t(4)); }); });
(void)({ y_75204; undefined; });
}
}
if ((less(get(here3_75183, NM(1250), SITE(112759)), Value(0.2), 1) || less(get(here3_75183, NM(534), SITE(112760)), Value(0.1), 1))) {
{
Value lump2_75206 = (less(get(here3_75183, NM(534), SITE(112763)), Value(0.1), 1) ? get(here3_75183, NM(534), SITE(112761)) : ({ const Value t177826[] = {get(here3_75183, NM(1250), SITE(112762)), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t177826, uint32_t(3)); })); Value col2_75207 = ({ const Value t177827[] = {get(L5_75182, NM(579), SITE(112764)), (less(get(here3_75183, NM(534), SITE(112766)), Value(0.1), 1) ? get(L5_75182, NM(13), SITE(112765)) : WHITE36_75187), Value((less(get(here3_75183, NM(534), SITE(112768)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L5_75182, NM(576), SITE(112767))))))}; call(mixc18_75181, undefined, t177827, uint32_t(3)); });
{ double i_75208 = 0.0;
for (; (i_75208 < 7.0); (i_75208 = (i_75208 + 1.0))) {
{
double G23_75209 = (80.0 + (50.0 * num(({ const Value t177829[] = {Value(26.0), Value(i_75208)}; call(G.hash_268, undefined, t177829, uint32_t(2)); })))); const Value t177834 = listOf(({ const Value t177830[] = {({ const Value t177831[] = {Value(22.0), Value(i_75208)}; call(G.hash_268, undefined, t177831, uint32_t(2)); }), Value(G23_75209), Value(({ Value t177833 = ({ Value t177832 = get(self, NM(103), SITE(112769)); add(t177832, Value((num(get(self, NM(1304), SITE(112770))) * 0.6))); }); (num(t177833) - (num(time_75186) * 0.4)); }))}; call(G.pass_2398, undefined, t177830, uint32_t(3)); })); Value d_75210 = element(t177834, 0.0); Value j_75211 = element(t177834, 1.0); double X_75212 = ((num(d_75210) - (G23_75209 / 2.0)) + 12.0); double z_75213 = (15.0 + (26.0 * num(({ const Value t177835[] = {Value(21.0), Value(i_75208), j_75211}; call(G.hash_268, undefined, t177835, uint32_t(3)); })))); double m3_75214 = (num(f3_75184) / num(add(Value(z_75213), dz_75185))); Value x_75215 = add(get(A3_75174, NM(1288), SITE(112771)), Value((X_75212 * m3_75214))); Value y_75216 = ({ const Value t177836[] = {({ Value t177838 = add(get(here3_75183, NM(42), SITE(112772)), Value(1.2)); add(t177838, Value((2.6 * num(({ const Value t177837[] = {Value(23.0), Value(i_75208), j_75211}; call(G.hash_268, undefined, t177837, uint32_t(3)); }))))); }), Value(z_75213)}; call(PY_75190, undefined, t177836, uint32_t(2)); });
(void)({ double t177841 = ((12.0 + (18.0 * num(({ const Value t177839[] = {Value(24.0), Value(i_75208), j_75211}; call(G.hash_268, undefined, t177839, uint32_t(3)); })))) * m3_75214); double t177842 = ((1.4 + (2.6 * num(({ const Value t177840[] = {Value(25.0), Value(i_75208), j_75211}; call(G.hash_268, undefined, t177840, uint32_t(3)); })))) * m3_75214); f2044(c2_75176, x_75215, y_75216, Value(t177841), Value(t177842), col2_75207, Value((0.3 * num(lump2_75206)))); });
}
} }
}
}
if (truthy(({ const Value t177843 = get(A3_75174, NM(197), SITE(112773)); !truthy(t177843) ? t177843 : Value(!truthy(get(K2_75173, NM(1595), SITE(112774)))); }))) {
{
Value x_75217 = ({ Value t177845 = get(A3_75174, NM(1288), SITE(112775)); add(t177845, Value(({ double t177844 = (num(get(A3_75174, NM(85), SITE(112776))) * 0.48); (t177844 * num(get(A3_75174, NM(1062), SITE(112777)))); }))); }); double y_75218 = ({ Value t177846 = get(A3_75174, NM(1624), SITE(112778)); (num(t177846) - (0.7 * num(get(A3_75174, NM(1062), SITE(112779))))); });
(void)({ Value t177848 = add(x_75217, Value((1.2 * num(get(A3_75174, NM(1062), SITE(112780)))))); double t177849 = (3.4 * num(get(A3_75174, NM(1062), SITE(112781)))); double t177850 = (1.8 * num(get(A3_75174, NM(1062), SITE(112782)))); f2044(c2_75176, t177848, Value(y_75218), Value(t177849), Value(t177850), LAMP11_75188, Value(({ double t177847 = (0.5 * num(k_75200)); (t177847 * (0.35 + (0.65 * num(get(L5_75182, NM(65), SITE(112783)))))); }))); });
for (Walk t177851(get(A3_75174, NM(1190), SITE(112784))); t177851.next();) { Value o_75219 = t177851.now();
if ((less(get(o_75219, NM(370), SITE(112785)), Value(0.0), 0) && !truthy(get(o_75219, NM(442), SITE(112786))))) {
{
Value z_75220 = ({ const Value t177852 = A3_75174; ({ const Value t177853[] = {o_75219}; invoke(t177852, NM(1521), SITE(112787), t177853, uint32_t(1)); }); }); double m3_75221 = (num(f3_75184) / num(add(z_75220, dz_75185)));
(void)({ Value t177860 = ({ const Value t177854[] = {Value(({ Value t177855 = get(o_75219, NM(103), SITE(112788)); (num(t177855) - (num(get(o_75219, NM(85), SITE(112789))) * 0.5)); })), z_75220}; call(PX_75189, undefined, t177854, uint32_t(2)); }); Value t177861 = ({ const Value t177856[] = {add(({ const Value t177857 = world_75191; ({ const Value t177858[] = {get(o_75219, NM(103), SITE(112790))}; invoke(t177857, NM(42), SITE(112791), t177858, uint32_t(1)); }); }), Value(0.7)), z_75220}; call(PY_75190, undefined, t177856, uint32_t(2)); }); f2044(c2_75176, t177860, t177861, Value((3.2 * m3_75221)), Value((2.0 * m3_75221)), LAMP11_75188, Value(({ double t177859 = (0.55 * num(k_75200)); (t177859 * (0.35 + (0.65 * num(get(L5_75182, NM(65), SITE(112792)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_75183, NM(720), SITE(112793)))) {
{
if (less(get(here3_75183, NM(489), SITE(112794)), Value(0.015), 1)) {
(void)({ const Value t177862 = self; ({ const Value t177863[] = {K2_75173, A3_75174}; invoke(t177862, NM(1983), SITE(112795), t177863, uint32_t(2)); }); });
}
if (less(get(here3_75183, NM(1372), SITE(112796)), Value(0.03), 1)) {
(void)({ const Value t177864 = self; ({ const Value t177865[] = {K2_75173, A3_75174}; invoke(t177864, NM(2920), SITE(112797), t177865, uint32_t(2)); }); });
}
if (less(get(here3_75183, NM(534), SITE(112798)), Value(0.06), 1)) {
(void)({ const Value t177866 = self; ({ const Value t177867[] = {K2_75173}; invoke(t177866, NM(3246), SITE(112799), t177867, uint32_t(1)); }); });
}
(void)({ const Value t177868 = self; ({ const Value t177869[] = {K2_75173, A3_75174}; invoke(t177868, NM(3247), SITE(112800), t177869, uint32_t(2)); }); });
}
}
return undefined;
}
// function 77811
Value w12198(const Call& c) { (void)c;   const Value x_75594 = c.fn->held_()[0];  Value p_75595 = c[0]; Value i_75596 = c[1]; 
return (truthy(i_75596) ? ({ const Value t178408 = x_75594; ({ const Value t178409[] = {element(p_75595, 0.0), element(p_75595, 1.0)}; invoke(t178408, NM(276), SITE(113197), t178409, uint32_t(2)); }); }) : ({ const Value t178410 = x_75594; ({ const Value t178411[] = {element(p_75595, 0.0), element(p_75595, 1.0)}; invoke(t178410, NM(326), SITE(113198), t178411, uint32_t(2)); }); }));
}
// things 78556
Value w12293(const Call& c) { (void)c;      
return Value(array());
}
// function 78955
Value w12345(const Call& c) { Globals& G = *now_; (void)c;     Value m3_76091 = c[0]; 
(void)(G.W3_2506 = m3_76091);
return m3_76091;
}
// ready4 78962
Value w12349(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W3_2506));
}
// clamp10 79537
Value w12377(const Call& c) { (void)c;     Value x_76195 = c[0]; Value t179841 = c[1]; if (t179841.undef()) t179841 = Value(0.0); Value a2_76196 = t179841; Value t179842 = c[2]; if (t179842.undef()) t179842 = Value(1.0); Value b_76197 = t179842; 
return (less(x_76195, a2_76196, 0) ? a2_76196 : (less(x_76195, b_76197, 1) ? b_76197 : x_76195));
}
// function 87538
Value w12594(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_77604 = c.fn->held_()[0]; const Value i_77599 = c.fn->held_()[1]; const Value ups_77603 = c.fn->held_()[2];  const Value t182937 = listOf(c[0]); Value a2_77606 = element(t182937, 0.0); Value b_77607 = element(t182937, 1.0); Value e_77608 = c[1]; 
(void)({ const Value t182938 = hill2_77604; ({ const Value t182939[] = {listed({a2_77606, add(b_77607, Value((6.0 * (num(({ const Value t182940[] = {get(i_77599, NM(492), SITE(115888)), add(Value(30.0), e_77608)}; call(G.hash_268, undefined, t182940, uint32_t(2)); })) - 0.5))))})}; invoke(t182938, NM(2), SITE(115889), t182939, uint32_t(1)); }); });
Value n3_77609 = element(ups_77603, add(e_77608, Value(1.0)));
if (truthy(n3_77609)) {
for (Walk t182941(listed({Value(0.33), Value(0.67)})); t182941.next();) { Value u_77610 = t182941.now();
(void)({ const Value t182942 = hill2_77604; ({ const Value t182943[] = {listed({({ const Value t182944[] = {a2_77606, element(n3_77609, 0.0), u_77610}; call(G.mix3_265, undefined, t182944, uint32_t(3)); }), ({ Value t182948 = ({ const Value t182945[] = {b_77607, element(n3_77609, 1.0), u_77610}; call(G.mix3_265, undefined, t182945, uint32_t(3)); }); add(t182948, Value(({ double t182947 = (less(e_77608, Value(3.0), 1) ? 16.0 : 5.0); (t182947 * (num(({ const Value t182946[] = {get(i_77599, NM(492), SITE(115890)), add(Value(50.0), e_77608), Value(double(i32((num(u_77610) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t182946, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t182942, NM(2), SITE(115891), t182943, uint32_t(1)); }); });
}
}
return undefined;
}
// cliffabbey 87781
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77750 = c[0]; Value i_77751 = c[1]; Value T6_77752 = c[2]; 
Value g_77753 = ({ const Value t183352 = K2_77750; ({ const Value t183353[] = {Value(0.55), get(T6_77752, NM(302), SITE(116165))}; invoke(t183352, NM(34), SITE(116166), t183353, uint32_t(2)); }); }); Value P15_77754 = f477(K2_77750, T6_77752, made(SHAPE(1567), {g_77753, Value((less(({ const Value t183354 = T6_77752; ({ const Value t183355[] = {Value(1.0)}; invoke(t183354, NM(61), SITE(116167), t183355, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_77755 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_77758 = 0.0;
for (; (e_77758 <= 30.0); (e_77758 = (e_77758 + 1.0))) {
{
double u_77759 = (e_77758 / 30.0);
(void)({ const Value t183357 = l_77755; ({ const Value t183358[] = {listed({Value((((-140.0) + (280.0 * u_77759)) + (5.0 * (num(({ const Value t183359[] = {get(i_77751, NM(492), SITE(116168)), Value(e_77758), Value(5.0)}; call(G.hash_268, undefined, t183359, uint32_t(3)); })) - 0.5)))), Value(({ double t183362 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_77759))))) + (30.0 * num(({ const Value t183360[] = {get(i_77751, NM(492), SITE(116169)), Value(4.0), Value((u_77759 * 6.0))}; call(G.noise_269, undefined, t183360, uint32_t(3)); })))); (t183362 + (13.0 * (num(({ const Value t183361[] = {get(i_77751, NM(492), SITE(116170)), Value(e_77758)}; call(G.hash_268, undefined, t183361, uint32_t(2)); })) - 0.5))); }))})}; invoke(t183357, NM(2), SITE(116171), t183358, uint32_t(1)); }); });
}
} }
(void)({ const Value t183363 = l_77755; ({ const Value t183364[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t183363, NM(2), SITE(116172), t183364, uint32_t(1)); }); });
(void)({ const Value t183365 = P15_77754; ({ const Value t183366[] = {l_77755, ({ const Value t183367 = K2_77750; ({ const Value t183368[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t183367, NM(584), SITE(116173), t183368, uint32_t(2)); }); })}; invoke(t183365, NM(562), SITE(116174), t183366, uint32_t(2)); }); });
if (less(get(K2_77750, NM(613), SITE(116175)), Value(0.3), 1)) {
(void)({ const Value t183369[] = {K2_77750, P15_77754, ({ const Value t183370 = l_77755; ({ const Value t183371[] = {Value(2.0), Value((-2.0))}; invoke(t183370, NM(74), SITE(116176), t183371, uint32_t(2)); }); }), Value(function(w12610, "", 1, {i_77751, K2_77750}, 2))}; call(G.cap_1353, undefined, t183369, uint32_t(4)); });
}
Value v_77756 = Value(array());
{ double e_77761 = 0.0;
for (; (e_77761 < 16.0); (e_77761 = (e_77761 + 1.0))) {
{
double a2_77762 = ({ double t183374 = ((-110.0) + (e_77761 * 15.0)); (t183374 + (8.0 * num(({ const Value t183373[] = {get(i_77751, NM(492), SITE(116177)), Value(e_77761), Value(6.0)}; call(G.hash_268, undefined, t183373, uint32_t(3)); })))); }); double j_77763 = (Jround((((a2_77762 + 140.0) / 280.0) * 30.0)) + 1.0); double b_77764 = ({ double t183376 = (num(element(element(l_77755, j_77763), 1.0)) - 8.0); Jmin(t183376, (66.0 + (80.0 * num(({ const Value t183375[] = {get(i_77751, NM(492), SITE(116178)), Value(e_77761), Value(2.0)}; call(G.hash_268, undefined, t183375, uint32_t(3)); }))))); }); double d_77765 = (14.0 + (18.0 * num(({ const Value t183377[] = {get(i_77751, NM(492), SITE(116179)), Value(e_77761), Value(7.0)}; call(G.hash_268, undefined, t183377, uint32_t(3)); }))));
if ((((a2_77762 < (-58.0)) || (a2_77762 > 60.0)) || ((b_77764 - d_77765) > 78.0))) {
(void)({ const Value t183378 = v_77756; ({ const Value t183379[] = {listed({listed({Value(a2_77762), Value(b_77764)}), listed({Value((a2_77762 + 1.5)), Value((b_77764 - (d_77765 * 0.5)))}), listed({Value(((a2_77762 + (6.0 * num(({ const Value t183380[] = {get(i_77751, NM(492), SITE(116180)), Value(e_77761), Value(8.0)}; call(G.hash_268, undefined, t183380, uint32_t(3)); })))) - 1.0)), Value((b_77764 - d_77765))})})}; invoke(t183378, NM(2), SITE(116181), t183379, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t183381 = P15_77754; ({ const Value t183382[] = {v_77756, ({ const Value t183383 = K2_77750; ({ const Value t183384[] = {G.BLACK3_1158, Value(0.28)}; invoke(t183383, NM(555), SITE(116182), t183384, uint32_t(2)); }); }), Value(0.8)}; invoke(t183381, NM(210), SITE(116183), t183382, uint32_t(3)); }); });
Value w_77757 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t183385 = P15_77754; ({ const Value t183386[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_77757}; invoke(t183385, NM(476), SITE(116184), t183386, uint32_t(5)); }); });
(void)({ const Value t183387 = P15_77754; ({ const Value t183388[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_77751, NM(492), SITE(116185))}; invoke(t183387, NM(569), SITE(116186), t183388, uint32_t(9)); }); });
(void)({ const Value t183389 = P15_77754; ({ const Value t183390[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t183391 = P15_77754; ({ const Value t183392[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t183391, NM(565), SITE(116187), t183392, uint32_t(1)); }); })}; invoke(t183389, NM(562), SITE(116188), t183390, uint32_t(2)); }); });
(void)({ const Value t183393[] = {P15_77754, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_77751, NM(492), SITE(116189)), Value(1.0), w_77757}; call(G.bell3_2718, undefined, t183393, uint32_t(8)); });
(void)({ const Value t183394 = P15_77754; ({ const Value t183395[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t183394, NM(562), SITE(116190), t183395, uint32_t(2)); }); });
(void)({ const Value t183396 = P15_77754; ({ const Value t183397[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t183396, NM(210), SITE(116191), t183397, uint32_t(3)); }); });
(void)({ const Value t183398 = P15_77754; ({ const Value t183399[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t183398, NM(567), SITE(116192), t183399, uint32_t(3)); }); });
{ double e_77766 = 0.0;
for (; (e_77766 < 14.0); (e_77766 = (e_77766 + 1.0))) {
(void)({ const Value t183401 = P15_77754; ({ const Value t183402[] = {Value(((-136.0) + (e_77766 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t183403 = T6_77752; ({ const Value t183404[] = {Value(8.0), Value(e_77766)}; invoke(t183403, NM(61), SITE(116193), t183404, uint32_t(2)); }); }))))), TX(537), Value(e_77766)}; invoke(t183401, NM(574), SITE(116194), t183402, uint32_t(5)); }); });
} }
return undefined;
}
// function 87999
Value w12647(const Call& c) { (void)c;   const Value s2_77921 = c.fn->held_()[0];  Value i_77922 = c[0]; 
return ({ const Value t183763[] = {({ const Value t183764 = s2_77921; ({ const Value t183765[] = {i_77922, add(i_77922, Value(2.0))}; invoke(t183764, NM(74), SITE(116433), t183765, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(116432)), undefined, t183763, uint32_t(2)); });
}
// H7 88126
Value f12657(double u_77965, Value K2_77953, Value i_77954, double d_77956) { 
return add(add(({ const Value t183987 = get(K2_77953, NM(104), SITE(116562)); ({ const Value t183988[] = {f12656(u_77965, i_77954, d_77956), Value(f12655(u_77965))}; invoke(t183987, NM(81), SITE(116563), t183988, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_77965 * 21.0))))));
}
// function 88370
Value w12699(const Call& c) { (void)c;     Value R6_78164 = c[0]; 
return Value((truthy(get(R6_78164, NM(3185), SITE(116795))) ? 1.0 : 0.0));
}
// function 88525
Value w12715(const Call& c) { (void)c;   const Value w_78233 = c.fn->held_()[0]; const double H7_78234 = num(c.fn->held_()[1]);  Value __78246 = c[0]; Value e_78247 = c[1]; 
return listed({Value(((num(w_78233) * num(e_78247)) / 40.0)), Value(((H7_78234 * 0.62) + (double(i32(num(e_78247)) & i32(1.0)) * 0.35)))});
}
// truckstop 91002
Value w12934(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79268 = c[0]; Value i_79269 = c[1]; Value T6_79270 = c[2]; 
const Value t187049 = T6_79270; needObject(t187049); Value r4_79271 = get(t187049, NM(61), SITE(118375)); Value P15_79272 = ({ const Value t187050[] = {K2_79268, get(T6_79270, NM(477), SITE(118376)), add(get(T6_79270, NM(8), SITE(118377)), Value(1.0)), get(T6_79270, NM(302), SITE(118378)), get(T6_79270, NM(49), SITE(118379))}; call(G.pen4_2837, undefined, t187050, uint32_t(5)); });
(void)({ const double t187051 = 0.9; set(get(K2_79268, NM(186), SITE(118380)), NM(290), Value(t187051), SITE(118381)); t187051; });
(void)({ const Value t187052 = P15_79272; ({ const Value t187053[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t187054 = T6_79270; ({ const Value t187055[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t187054, NM(559), SITE(118382), t187055, uint32_t(1)); }); })}; invoke(t187052, NM(476), SITE(118383), t187053, uint32_t(5)); }); });
(void)({ const Value t187056 = P15_79272; ({ const Value t187057[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t187058 = T6_79270; ({ const Value t187059[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t187058, NM(559), SITE(118384), t187059, uint32_t(1)); }); })}; invoke(t187056, NM(476), SITE(118385), t187057, uint32_t(5)); }); });
{ double e_79273 = 0.0;
for (; (e_79273 < 6.0); (e_79273 = (e_79273 + 1.0))) {
(void)({ const Value t187061 = P15_79272; ({ const Value t187062[] = {Value(((-38.6) + (e_79273 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t187063[] = {K2_79268, Value(0.15)}; call(G.pane6_2836, undefined, t187063, uint32_t(2)); })}; invoke(t187061, NM(476), SITE(118386), t187062, uint32_t(5)); }); });
} }
(void)({ const Value t187064 = P15_79272; ({ const Value t187065[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t187066 = T6_79270; ({ const Value t187067[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t187066, NM(559), SITE(118387), t187067, uint32_t(1)); }); })}; invoke(t187064, NM(476), SITE(118388), t187065, uint32_t(5)); }); });
(void)({ const Value t187068 = P15_79272; ({ const Value t187069[] = {({ const Value t187070 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t187071[] = {Value(function(w12935, "", 1, {}, 2))}; invoke(t187070, NM(16), SITE(118389), t187071, uint32_t(1)); }); }), get(T6_79270, NM(49), SITE(118390)), Value(1.2)}; invoke(t187068, NM(210), SITE(118391), t187069, uint32_t(3)); }); });
if (less(get(get(K2_79268, NM(207), SITE(118392)), NM(65), SITE(118393)), Value(0.01), 1)) {
{
(void)({ Value t187075 = get(K2_79268, NM(186), SITE(118397)); ({ const Value t187074 = ({ const Value t187072 = K2_79268; ({ const Value t187073[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K2_79268, NM(207), SITE(118394)), NM(65), SITE(118395)))))}; invoke(t187072, NM(555), SITE(118396), t187073, uint32_t(2)); }); }); set(t187075, NM(27), t187074, SITE(118398)); t187074; }); });
{ double e_79275 = (-8.0);
for (; (e_79275 < 15.0); (void)(e_79275 = (e_79275 + 4.0))) {
(void)({ const Value t187077 = get(K2_79268, NM(186), SITE(118399)); ({ const Value t187078[] = {({ const Value t187079 = P15_79272; ({ const Value t187080[] = {Value(e_79275)}; invoke(t187079, NM(477), SITE(118400), t187080, uint32_t(1)); }); }), ({ const Value t187081 = P15_79272; ({ const Value t187082[] = {Value(5.9)}; invoke(t187081, NM(560), SITE(118401), t187082, uint32_t(1)); }); }), Value((1.6 * num(get(T6_79270, NM(302), SITE(118402))))), Value(1.3)}; invoke(t187077, NM(46), SITE(118403), t187078, uint32_t(4)); }); });
} }
(void)({ const Value t187083[] = {K2_79268, ({ const Value t187084 = P15_79272; ({ const Value t187085[] = {Value(3.0)}; invoke(t187084, NM(477), SITE(118404), t187085, uint32_t(1)); }); }), ({ const Value t187086 = P15_79272; ({ const Value t187087[] = {Value(3.0)}; invoke(t187086, NM(560), SITE(118405), t187087, uint32_t(1)); }); }), Value((16.0 * num(get(T6_79270, NM(302), SITE(118406))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K2_79268, NM(207), SITE(118407)), NM(65), SITE(118408)))))}; call(G.glow2_2838, undefined, t187083, uint32_t(6)); });
}
}
(void)({ const Value t187088 = P15_79272; ({ const Value t187089[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T6_79270, NM(49), SITE(118409)), Value(1.1)}; invoke(t187088, NM(210), SITE(118410), t187089, uint32_t(3)); }); });
(void)({ const Value t187090 = P15_79272; ({ const Value t187091[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t187092 = T6_79270; ({ const Value t187093[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t187092, NM(559), SITE(118411), t187093, uint32_t(1)); }); })}; invoke(t187090, NM(476), SITE(118412), t187091, uint32_t(5)); }); });
(void)({ const Value t187094[] = {K2_79268, P15_79272, TX(12524), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_2834, NM(613), SITE(118413))}; call(G.neonText_2840, undefined, t187094, uint32_t(7)); });
(void)({ const Value t187095[] = {K2_79268, P15_79272, TX(12525), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_2834, NM(1111), SITE(118414))}; call(G.neonText_2840, undefined, t187095, uint32_t(7)); });
{ double e_79276 = 0.0;
for (; (e_79276 < 3.0); (e_79276 = (e_79276 + 1.0))) {
if (less(({ const Value t187097[] = {Value((10.0 + e_79276))}; call(r4_79271, undefined, t187097, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t187098 = K2_79268; ({ const Value t187099[] = {made(SHAPE(1932), {((e_79276 == 1.0) ? TX(12526) : TX(12527)), ({ Value t187100 = add(get(i_79269, NM(103), SITE(118415)), Value(34.0)); add(t187100, Value((e_79276 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(12528), ({ Value t187102 = listed({TX(2158), TX(12529), TX(12530), TX(12531)}); element(t187102, double(i32((num(({ const Value t187101[] = {Value((20.0 + e_79276))}; call(r4_79271, undefined, t187101, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_79269, NM(493), SITE(118416))) - 2.0)), Value(function(w12936, "", 1, {K2_79268, i_79269}, 2))}; invoke(t187098, NM(1601), SITE(118417), t187099, uint32_t(3)); }); });
}
} }
return undefined;
}
// lyingDog 91097
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79351 = c[0]; Value P15_79352 = c[1]; Value a2_79353 = c[2]; Value seed2_79354 = c[3]; 
Value col_79355 = ({ const Value t187290 = K2_79351; ({ const Value t187291[] = {({ const Value t187292 = K2_79351; ({ const Value t187293[] = {({ const Value t187294 = get(K2_79351, NM(207), SITE(118571)); ({ const Value t187295[] = {({ Value t187296 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t187296, Jmod(num(seed2_79354), 3.0)); })}; invoke(t187294, NM(193), SITE(118572), t187295, uint32_t(1)); }); }), get(get(K2_79351, NM(207), SITE(118573)), NM(104), SITE(118574)), Value(0.15)}; invoke(t187292, NM(556), SITE(118575), t187293, uint32_t(3)); }); })}; invoke(t187290, NM(555), SITE(118576), t187291, uint32_t(1)); }); }); double b_79356 = (0.01 * std::sin(num(add(Value((num(get(K2_79351, NM(502), SITE(118577))) * 2.1)), seed2_79354)))); double up6_79357 = ((std::sin(num(add(Value((num(get(K2_79351, NM(502), SITE(118578))) * 0.23)), seed2_79354))) > 0.72) ? 0.14 : 0.0); double tail4_79358 = (truthy(up6_79357) ? (0.05 * std::sin((num(get(K2_79351, NM(502), SITE(118579))) * 14.0))) : 0.0);
(void)({ const Value t187297 = P15_79352; ({ const Value t187298[] = {listed({listed({listed({Value((num(a2_79353) - 0.4)), Value(0.09)}), listed({Value((num(a2_79353) - 0.62)), Value((0.05 + tail4_79358))}), listed({Value((num(a2_79353) - 0.72)), Value((0.1 + tail4_79358))})})}), col_79355, Value(Jmax(1.2, (0.05 * num(get(P15_79352, NM(302), SITE(118580))))))}; invoke(t187297, NM(210), SITE(118581), t187298, uint32_t(3)); }); });
(void)({ const Value t187299 = P15_79352; ({ const Value t187300[] = {listed({listed({Value((num(a2_79353) - 0.44)), Value(0.01)}), listed({Value((num(a2_79353) - 0.48)), Value(0.12)}), listed({Value((num(a2_79353) - 0.4)), Value(0.22)}), listed({Value((num(a2_79353) - 0.26)), Value((0.265 + b_79356))}), listed({Value((num(a2_79353) - 0.05)), Value((0.24 + b_79356))}), listed({add(a2_79353, Value(0.14)), Value((0.25 + b_79356))}), listed({add(a2_79353, Value(0.24)), Value(0.22)}), listed({add(a2_79353, Value(0.28)), Value(0.1)}), listed({add(a2_79353, Value(0.5)), Value(0.06)}), listed({add(a2_79353, Value(0.5)), Value(0.01)})}), col_79355}; invoke(t187299, NM(562), SITE(118582), t187300, uint32_t(2)); }); });
(void)({ const Value t187301 = P15_79352; ({ const Value t187302[] = {listed({listed({listed({Value((num(a2_79353) - 0.1)), Value(0.02)}), listed({Value((num(a2_79353) - 0.2)), Value(0.11)}), listed({Value((num(a2_79353) - 0.36)), Value(0.1)})})}), ({ const Value t187303 = K2_79351; ({ const Value t187304[] = {G.BLACK9_2832, Value(0.3)}; invoke(t187303, NM(555), SITE(118583), t187304, uint32_t(2)); }); }), Value(0.9)}; invoke(t187301, NM(210), SITE(118584), t187302, uint32_t(3)); }); });
{
double h4_79359 = (up6_79357 * 0.9);
(void)({ const Value t187305 = P15_79352; ({ const Value t187306[] = {listed({listed({add(a2_79353, Value(0.14)), Value(0.2)}), listed({add(a2_79353, Value(0.17)), Value((0.3 + h4_79359))}), listed({add(a2_79353, Value(0.25)), Value((0.36 + h4_79359))}), listed({add(a2_79353, Value(0.35)), Value((0.35 + h4_79359))}), listed({add(a2_79353, Value(0.41)), Value((0.27 + h4_79359))}), listed({add(a2_79353, Value(0.55)), Value((0.24 + h4_79359))}), listed({add(a2_79353, Value(0.57)), Value((0.18 + h4_79359))}), listed({add(a2_79353, Value(0.52)), Value((0.14 + h4_79359))}), listed({add(a2_79353, Value(0.34)), Value((0.12 + h4_79359))}), listed({add(a2_79353, Value(0.24)), Value(0.1)})}), col_79355}; invoke(t187305, NM(562), SITE(118585), t187306, uint32_t(2)); }); });
(void)({ const Value t187307 = P15_79352; ({ const Value t187308[] = {listed({listed({add(a2_79353, Value(0.22)), Value((0.34 + h4_79359))}), listed({add(a2_79353, Value(0.16)), Value((0.2 + h4_79359))}), listed({add(a2_79353, Value(0.22)), Value((0.15 + h4_79359))}), listed({add(a2_79353, Value(0.28)), Value((0.3 + h4_79359))})}), ({ const Value t187309 = K2_79351; ({ const Value t187310[] = {({ const Value t187311 = K2_79351; ({ const Value t187312[] = {({ const Value t187313 = get(K2_79351, NM(207), SITE(118586)); ({ const Value t187314[] = {({ Value t187315 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t187315, Jmod(num(seed2_79354), 3.0)); })}; invoke(t187313, NM(193), SITE(118587), t187314, uint32_t(1)); }); }), get(get(K2_79351, NM(207), SITE(118588)), NM(104), SITE(118589)), Value(0.15)}; invoke(t187311, NM(556), SITE(118590), t187312, uint32_t(3)); }); })}; invoke(t187309, NM(555), SITE(118591), t187310, uint32_t(1)); }); }), Value(false)}; invoke(t187307, NM(562), SITE(118592), t187308, uint32_t(3)); }); });
(void)({ const Value t187316 = P15_79352; ({ const Value t187317[] = {add(a2_79353, Value(0.56)), Value((0.22 + h4_79359)), Value(0.022), ({ const Value t187318 = K2_79351; ({ const Value t187319[] = {G.BLACK9_2832, Value(0.8)}; invoke(t187318, NM(555), SITE(118593), t187319, uint32_t(2)); }); })}; invoke(t187316, NM(349), SITE(118594), t187317, uint32_t(4)); }); });
(void)({ const Value t187320 = P15_79352; ({ const Value t187321[] = {listed({listed({listed({add(a2_79353, Value(0.37)), Value((0.27 + h4_79359))}), listed({add(a2_79353, Value(0.41)), Value((0.265 + h4_79359))})})}), ({ const Value t187322 = K2_79351; ({ const Value t187323[] = {G.BLACK9_2832, Value(0.6)}; invoke(t187322, NM(555), SITE(118595), t187323, uint32_t(2)); }); }), Value(0.9)}; invoke(t187320, NM(210), SITE(118596), t187321, uint32_t(3)); }); });
}
return undefined;
}
// aspen 91739
Value w13033(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79786 = c[0]; 
double lean6_79787 = ((num(({ const Value t188301[] = {s2_79786, Value(1.0)}; call(G.hash_268, undefined, t188301, uint32_t(2)); })) - 0.5) * 0.06); Value T6_79788 = ({ const Value t188302[] = {Value(0.0), Value(0.0), Value(lean6_79787), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_2908, undefined, t188302, uint32_t(6)); }); Value m3_79789 = listed({T6_79788});
{ double e_79791 = 0.0;
for (; (e_79791 < 6.0); (e_79791 = (e_79791 + 1.0))) {
{
double u_79792 = (e_79791 / 5.0); double w_79793 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_79792))))));
(void)({ const Value t188304 = m3_79789; ({ const Value t188305[] = {({ const Value t188306[] = {Value(({ double t188307 = (num(s2_79786) * 7.0); (t188307 + e_79791); })), Value(((lean6_79787 * u_79792) + ((num(({ const Value t188308[] = {s2_79786, Value(e_79791), Value(2.0)}; call(G.hash_268, undefined, t188308, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_79792))), Value(w_79793), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_2907, undefined, t188306, uint32_t(7)); })}; invoke(t188304, NM(2), SITE(119213), t188305, uint32_t(1)); }); });
}
} }
Value g_79790 = ({ const Value t188309[] = {m3_79789}; call(G.group6_2909, undefined, t188309, uint32_t(1)); });
(void)({ const Value t188312 = listed({({ const Value t188310[] = {Value(0.0), Value(0.0), Value((lean6_79787 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_2908, undefined, t188310, uint32_t(6)); }), ({ const Value t188311[] = {Value((lean6_79787 * 0.5)), Value(0.45), Value(lean6_79787), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_2908, undefined, t188311, uint32_t(6)); })}); set(g_79790, NM(53), t188312, SITE(119214)); t188312; });
return g_79790;
}
// function 92336
Value w13067(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79914 = c.fn->held_()[0]; const Value T6_79913 = c.fn->held_()[1];  Value K3_79919 = c[0]; 
return ({ const Value t188536 = global(NM(50), SITE(119333)); ({ const Value t188537[] = {f477(K3_79919, made(SHAPE(88), {get(p_79914, NM(7), SITE(119334)), get(p_79914, NM(8), SITE(119335)), get(T6_79913, NM(302), SITE(119336)), ({ const Value t188538[] = {K3_79919, get(T6_79913, NM(493), SITE(119337))}; call(G.near23_2768, undefined, t188538, uint32_t(2)); }), get(T6_79913, NM(190), SITE(119338)), get(T6_79913, NM(61), SITE(119339))}), undefined), made(SHAPE(508), {K3_79919})}; invoke(t188536, NM(55), SITE(119340), t188537, uint32_t(2)); }); });
}
// fireview 94448
Value w13222(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80657 = c[0]; Value i_80658 = c[1]; Value T6_80659 = c[2]; 
Value P15_80660 = ({ const Value t190278[] = {K2_80657, T6_80659, made(SHAPE(965), {({ const Value t190279 = K2_80657; ({ const Value t190280[] = {Value(0.75), get(T6_80659, NM(302), SITE(120390))}; invoke(t190279, NM(34), SITE(120391), t190280, uint32_t(2)); }); })})}; call(G.kit3_2990, undefined, t190278, uint32_t(3)); });
(void)({ const Value t190281 = P15_80660; ({ const Value t190282[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t190283 = K2_80657; ({ const Value t190284[] = {({ const Value t190285 = K2_80657; ({ const Value t190286[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K2_80657, NM(583), SITE(120392)))))}; invoke(t190285, NM(556), SITE(120393), t190286, uint32_t(3)); }); }), Value(0.8)}; invoke(t190283, NM(584), SITE(120394), t190284, uint32_t(2)); }); }), Value(false)}; invoke(t190281, NM(562), SITE(120395), t190282, uint32_t(3)); }); });
{ double e_80661 = 0.0;
for (; (e_80661 < 12.0); (e_80661 = (e_80661 + 1.0))) {
{
double a2_80662 = ((-52.0) + (e_80661 * 9.4)); double b_80663 = (6.0 - (std::fabs(a2_80662) * 0.26));
if ((std::fabs(a2_80662) > 11.0)) {
(void)({ const Value t190288 = P15_80660; ({ const Value t190289[] = {Value(a2_80662), Value((b_80663 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t190290[] = {get(i_80658, NM(492), SITE(120396)), Value(e_80661)}; call(G.hash_268, undefined, t190290, uint32_t(2)); }))))), TX(537), Value(e_80661)}; invoke(t190288, NM(574), SITE(120397), t190289, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t190291 = P15_80660; ({ const Value t190292[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t190291, NM(571), SITE(120398), t190292, uint32_t(5)); }); });
(void)({ const Value t190293 = P15_80660; ({ const Value t190294[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t190293, NM(476), SITE(120399), t190294, uint32_t(5)); }); });
(void)({ const Value t190295 = P15_80660; ({ const Value t190296[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t190295, NM(476), SITE(120400), t190296, uint32_t(5)); }); });
(void)({ const Value t190297 = P15_80660; ({ const Value t190298[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_80658, NM(492), SITE(120401)), made(SHAPE(514), {Value(1.0)})}; invoke(t190297, NM(569), SITE(120402), t190298, uint32_t(10)); }); });
(void)({ const Value t190299 = P15_80660; ({ const Value t190300[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t190301 = P15_80660; ({ const Value t190302[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t190301, NM(565), SITE(120403), t190302, uint32_t(1)); }); })}; invoke(t190299, NM(562), SITE(120404), t190300, uint32_t(2)); }); });
(void)({ const Value t190303 = P15_80660; ({ const Value t190304[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P15_80660, NM(190), SITE(120405)), Value(0.9)}; invoke(t190303, NM(210), SITE(120406), t190304, uint32_t(3)); }); });
return undefined;
}
// openpit 94750
Value w13248(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80825 = c[0]; Value i_80826 = c[1]; Value T6_80827 = c[2]; 
Value P15_80828 = ({ const Value t190786[] = {K2_80825, T6_80827, made(SHAPE(1567), {({ const Value t190787 = K2_80825; ({ const Value t190788[] = {Value(0.3), get(T6_80827, NM(302), SITE(120692))}; invoke(t190787, NM(34), SITE(120693), t190788, uint32_t(2)); }); }), Value((less(({ const Value t190789 = T6_80827; ({ const Value t190790[] = {Value(1.0)}; invoke(t190789, NM(61), SITE(120694), t190790, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t190786, uint32_t(3)); }); Value s2_80829 = get(i_80826, NM(492), SITE(120695)); double w_80830 = 520.0; double n3_80831 = 9.0; Value l_80832 = listed({listed({Value(((-w_80830) * 1.3)), Value((-190.0))})});
{ double e_80836 = 0.0;
for (; (e_80836 <= 22.0); (e_80836 = (e_80836 + 1.0))) {
{
double u_80837 = (e_80836 / 22.0);
(void)({ const Value t190792 = l_80832; ({ const Value t190793[] = {listed({Value(((-w_80830) + ((2.0 * w_80830) * u_80837))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_80837)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t190794[] = {s2_80829, Value(e_80836)}; call(G.hash_268, undefined, t190794, uint32_t(2)); }))))))})}; invoke(t190792, NM(2), SITE(120696), t190793, uint32_t(1)); }); });
}
} }
(void)({ const Value t190795 = l_80832; ({ const Value t190796[] = {listed({Value((w_80830 * 1.3)), Value((-190.0))})}; invoke(t190795, NM(2), SITE(120697), t190796, uint32_t(1)); }); });
(void)({ const Value t190797 = P15_80828; ({ const Value t190798[] = {l_80832, ({ const Value t190799 = K2_80825; ({ const Value t190800[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t190799, NM(584), SITE(120698), t190800, uint32_t(2)); }); })}; invoke(t190797, NM(562), SITE(120699), t190798, uint32_t(2)); }); });
(void)({ const Value t190801 = get(K2_80825, NM(186), SITE(120700)); invoke(t190801, NM(35), SITE(120701), nullptr, uint32_t(0)); });
(void)({ const Value t190802 = P15_80828; ({ const Value t190803[] = {l_80832}; invoke(t190802, NM(314), SITE(120702), t190803, uint32_t(1)); }); });
(void)({ const Value t190804 = get(K2_80825, NM(186), SITE(120703)); invoke(t190804, NM(121), SITE(120704), nullptr, uint32_t(0)); });
Value cut3_80833 = Value(array()); Value C7_80834 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_80838 = box(Value(0.0));
for (bool t190805 = false;; t190805 = true) { if (t190805) { e_80838 = box(e_80838->v); (e_80838->v = Value((num(e_80838->v) + 1.0)));
 } if (!less(e_80838->v, Value(n3_80831), 0)) break;
{
double u0_80839 = (num(e_80838->v) / n3_80831); double u1_80840 = (num(add(e_80838->v, Value(1.0))) / n3_80831);
(void)({ const Value t190806 = cut3_80833; ({ const Value t190807[] = {listed({Value(u0_80839), Value(u1_80840)})}; invoke(t190806, NM(2), SITE(120705), t190807, uint32_t(1)); }); });
double a2_80843 = f13249(u0_80839); double b_80844 = f13249(u1_80840);
(void)({ const Value t190808 = P15_80828; ({ const Value t190809[] = {listed({listed({Value(((-b_80844) + f13251(1.0, s2_80829, e_80838))), Value(f13250(u1_80840))}), listed({Value(((-b_80844) * 0.5)), Value(({ double t190810 = (f13250(u1_80840) + 7.0); (t190810 + f13251(2.0, s2_80829, e_80838)); }))}), listed({Value(0.0), Value((f13250(u1_80840) + 10.0))}), listed({Value((b_80844 * 0.5)), Value(({ double t190811 = (f13250(u1_80840) + 6.0); (t190811 + f13251(3.0, s2_80829, e_80838)); }))}), listed({Value((b_80844 + f13251(4.0, s2_80829, e_80838))), Value(f13250(u1_80840))}), listed({Value(a2_80843), Value(f13250(u0_80839))}), listed({Value((a2_80843 * 0.5)), Value((f13250(u0_80839) + 6.0))}), listed({Value(0.0), Value((f13250(u0_80839) + 9.0))}), listed({Value(((-a2_80843) * 0.5)), Value((f13250(u0_80839) + 6.0))}), listed({Value((-a2_80843)), Value(f13250(u0_80839))})}), ({ const Value t190812 = K2_80825; ({ const Value t190813[] = {({ const Value t190814 = element(C7_80834, e_80838->v); ({ const Value t190815[] = {Value(function(w13252, "", 1, {Value(reinterpret_cast<uint64_t>(e_80838), 0)}, 2))}; invoke(t190814, NM(16), SITE(120706), t190815, uint32_t(1)); }); }), Value(0.7)}; invoke(t190812, NM(584), SITE(120707), t190813, uint32_t(2)); }); }), Value(false)}; invoke(t190808, NM(562), SITE(120708), t190809, uint32_t(3)); }); });
(void)({ const Value t190816 = P15_80828; ({ const Value t190817[] = {listed({listed({listed({Value((-b_80844)), Value(f13250(u1_80840))}), listed({Value(((-b_80844) * 0.5)), Value((f13250(u1_80840) + 7.0))}), listed({Value(0.0), Value((f13250(u1_80840) + 10.0))}), listed({Value((b_80844 * 0.5)), Value((f13250(u1_80840) + 6.0))}), listed({Value(b_80844), Value(f13250(u1_80840))})})}), ({ const Value t190818 = K2_80825; ({ const Value t190819[] = {({ const Value t190820 = get(K2_80825, NM(207), SITE(120709)); ({ const Value t190821[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t190820, NM(193), SITE(120710), t190821, uint32_t(1)); }); }), Value(0.5)}; invoke(t190818, NM(555), SITE(120711), t190819, uint32_t(2)); }); }), Value(0.8)}; invoke(t190816, NM(210), SITE(120712), t190817, uint32_t(3)); }); });
}
} }
(void)({ const Value t190822 = P15_80828; ({ const Value t190823[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t190822, NM(215), SITE(120713), t190823, uint32_t(2)); }); });
(void)({ const Value t190824 = get(K2_80825, NM(186), SITE(120714)); invoke(t190824, NM(40), SITE(120715), nullptr, uint32_t(0)); });
(void)({ cut3_80833; undefined; });
double t_80835 = (num(get(K2_80825, NM(502), SITE(120716))) * 3.0);
{ double e_80850 = 0.0;
for (; (e_80850 < 5.0); (e_80850 = (e_80850 + 1.0))) {
{
double k_80851 = double(i32((2.0 + (e_80850 * 1.5))) | i32(0.0)); double W9_80852 = (60.0 + (210.0 * Jpow((k_80851 / n3_80831), 0.8))); double x_80853 = (Jmod((Jmod(({ double t190826 = (t_80835 * (truthy(double(i32(e_80850) & i32(1.0))) ? 1.0 : (-1.0))); (t190826 + (e_80850 * 170.0)); }), (2.0 * W9_80852)) + (2.0 * W9_80852)), (2.0 * W9_80852)) - W9_80852);
(void)({ const Value t190827 = P15_80828; ({ const Value t190828[] = {Value(x_80853), Value((((-40.0) + ((232.0 * k_80851) / n3_80831)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t190827, NM(476), SITE(120717), t190828, uint32_t(6)); }); });
(void)({ const Value t190829 = P15_80828; ({ const Value t190830[] = {Value((x_80853 + (truthy(double(i32(e_80850) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_80851) / n3_80831))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t190829, NM(133), SITE(120718), t190830, uint32_t(4)); }); });
}
} }
(void)({ const Value t190831 = P15_80828; ({ const Value t190832[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t190831, NM(133), SITE(120719), t190832, uint32_t(3)); }); });
(void)({ const Value t190833 = P15_80828; ({ const Value t190834[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t190833, NM(133), SITE(120720), t190834, uint32_t(3)); }); });
return undefined;
}
// showgirls 95492
Value w13340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81347 = c[0]; Value q2_81348 = c[1]; Value T6_81349 = c[2]; 
if (less(get(get(K2_81347, NM(501), SITE(121490)), NM(489), SITE(121491)), Value(0.3), 1)) {
return undefined;
}
Value P15_81350 = f477(K2_81347, T6_81349, undefined); Value c2_81351 = ({ Value t192046 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t192046, Jmod(std::fabs(num(get(q2_81348, NM(495), SITE(121492)))), 3.0)); }); double sw_81352 = (0.1 * std::sin((num(get(K2_81347, NM(502), SITE(121493))) * 2.0)));
for (Walk t192047(listed({Value((-1.0)), Value(1.0)})); t192047.next();) { Value a2_81353 = t192047.now();
{
{ double e_81354 = 0.0;
for (; (e_81354 < 7.0); (e_81354 = (e_81354 + 1.0))) {
{
double u_81355 = ((-1.3) + ((e_81354 * 2.6) / 6.0));
(void)({ const Value t192049 = P15_81350; ({ const Value t192050[] = {listed({listed({listed({a2_81353, Value(1.4)}), listed({add(a2_81353, Value((std::sin(u_81355) * 0.62))), Value((1.45 + (std::cos(u_81355) * 0.72)))}), listed({add(a2_81353, Value((std::sin(u_81355) * (0.95 + (sw_81352 * 0.3))))), Value((1.35 + (std::cos(u_81355) * 1.1)))})})}), c2_81351, Value(Jmax(2.0, (0.22 * num(get(T6_81349, NM(302), SITE(121494))))))}; invoke(t192049, NM(210), SITE(121495), t192050, uint32_t(3)); }); });
}
} }
(void)({ const Value t192051 = K2_81347; ({ const Value t192052[] = {add(get(q2_81348, NM(103), SITE(121496)), a2_81353), get(q2_81348, NM(493), SITE(121497)), ({ Obj* t192053 = object(5); copyInto(t192053, ({ const Value t192054 = K2_81347; ({ const Value t192055[] = {add(get(q2_81348, NM(495), SITE(121498)), a2_81353)}; invoke(t192054, NM(631), SITE(121499), t192055, uint32_t(1)); }); })); t192053->put(NM(460), ({ const Value t192056 = K2_81347; ({ const Value t192057[] = {c2_81351}; invoke(t192056, NM(555), SITE(121500), t192057, uint32_t(1)); }); })); t192053->put(NM(258), TX(12896)); t192053->put(NM(361), ((std::sin(num(add(Value((num(get(K2_81347, NM(502), SITE(121501))) * 0.6)), a2_81353))) > 0.3) ? TX(1413) : TX(500))); t192053->put(NM(370), Value((-num(a2_81353)))); Value{t192053}; })}; invoke(t192051, NM(505), SITE(121502), t192052, uint32_t(3)); }); });
(void)({ const Value t192058 = P15_81350; ({ const Value t192059[] = {listed({listed({listed({a2_81353, Value(1.86)}), listed({Value((num(a2_81353) - 0.1)), Value(2.4)})}), listed({listed({a2_81353, Value(1.86)}), listed({add(a2_81353, Value(0.12)), Value(2.42)})}), listed({listed({a2_81353, Value(1.86)}), listed({add(a2_81353, Value(0.02)), Value(2.5)})})}), c2_81351, Value(Jmax(1.6, (0.1 * num(get(T6_81349, NM(302), SITE(121503))))))}; invoke(t192058, NM(210), SITE(121504), t192059, uint32_t(3)); }); });
}
}
(void)({ const Value t192060[] = {K2_81347, q2_81348, Value(4.0), made(SHAPE(299), {TX(1075), Value((-1.0))}), Value(3.0)}; call(G.one7_3016, undefined, t192060, uint32_t(5)); });
(void)({ const Value t192061[] = {K2_81347, q2_81348, Value(0.0), made(SHAPE(1581), {Value(1.0), TX(1413)}), Value(4.0)}; call(G.one7_3016, undefined, t192061, uint32_t(5)); });
return undefined;
}
// kit4 96347
Value w13435(const Call& c) { (void)c;     Value K2_81864 = c[0]; Value T6_81865 = c[1]; Value o_81866 = c[2]; 
return ({ const Value t193390 = global(NM(50), SITE(122318)); ({ const Value t193391[] = {f477(K2_81864, T6_81865, o_81866), made(SHAPE(508), {K2_81864})}; invoke(t193390, NM(55), SITE(122319), t193391, uint32_t(2)); }); });
}
// thorn 97886
Value w13559(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194937[] = {Value(6.0), G.thorn_3075}; call(G.set6_3065, undefined, t194937, uint32_t(2)); });
}
// r 98252
Value w13620(const Call& c) { (void)c;   const Value T6_82799 = c.fn->held_()[0];  Value n3_82801 = c[0]; 
return (equal(n3_82801, Value(33.0)) ? Value(0.0) : ({ const Value t195194 = T6_82799; ({ const Value t195195[] = {n3_82801}; invoke(t195194, NM(61), SITE(123274), t195195, uint32_t(1)); }); }));
}
// goats 98482
Value w13667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83016 = c[0]; Value q2_83017 = c[1]; Value T6_83018 = c[2]; 
(void)({ const Value t195702 = K2_83016; ({ const Value t195703[] = {q2_83017, TX(1142), made(SHAPE(1546), {({ const Value t195704[] = {T6_83018, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3110, undefined, t195704, uint32_t(4)); }), Value(11.0)})}; invoke(t195702, NM(1575), SITE(123595), t195703, uint32_t(3)); }); });
if (less(({ const Value t195705 = T6_83018; ({ const Value t195706[] = {Value(5.0)}; invoke(t195705, NM(61), SITE(123596), t195706, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t195707[] = {K2_83016, ({ const Value t195708[] = {K2_83016, get(q2_83017, NM(495), SITE(123597)), Value((-0.6))}; call(G.day10_3092, undefined, t195708, uint32_t(3)); }), Value(function(w13668, "", 0, {K2_83016, q2_83017}, 2))}; call(G.show_3094, undefined, t195707, uint32_t(3)); });
}
return undefined;
}
// function 99108
Value w13745(const Call& c) { (void)c;   const double x_83429 = num(c.fn->held_()[0]); const double R6_83430 = num(c.fn->held_()[1]);  Value q2_83434 = c[0]; 
return Value(less(element(q2_83434, 0.0), Value((x_83429 + (R6_83430 * 0.3))), 1));
}
// streetAll 100099
Value w13828(const Call& c) { Globals& G = *now_; (void)c;     Value land2_83877 = c[0]; Value t198394 = c[1]; if (t198394.undef()) t198394 = TX(2); Value own9_83878 = t198394; 
(void)(own9_83878 = ({ const Value t198395 = own9_83878; ({ const Value t198396[] = {TX(67)}; invoke(t198395, NM(20), SITE(125402), t198396, uint32_t(1)); }); }));
for (Walk t198397(({ const Value t198399 = global(NM(50), SITE(125403)); ({ const Value t198400[] = {get(land2_83877, NM(1481), SITE(125404))}; invoke(t198399, NM(71), SITE(125405), t198400, uint32_t(1)); }); })); t198397.next();) { const Value t198398 = listOf(t198397.now()); Value k_83879 = element(t198398, 0.0); Value f3_83880 = element(t198398, 1.0);
{
Value b_83881 = ({ Value t198402; t198402 = ({ const Value t198403 = get(land2_83877, NM(1187), SITE(125406)); if (t198403.none()) goto L198401; element(t198403, k_83879); }); L198401: t198402; }); Value w_83882 = ({ const Value t198408 = ({ Value t198405; t198405 = ({ const Value t198407 = ({ const Value t198406 = b_83881; if (t198406.none()) goto L198404; get(t198406, NM(111), SITE(125407)); }); if (t198407.none()) goto L198404; element(t198407, 0.0); }); L198404: t198405; }); truthy(t198408) ? t198408 : Value(0.0); }); Value heap5_83883 = ({ const Value t198414 = ({ const Value t198411 = ({ const Value t198410 = ({ const Value t198409 = b_83881; !truthy(t198409) ? t198409 : Value(less(w_83882, Value(7.0), 1)); }); !truthy(t198410) ? t198410 : Value(less(w_83882, Value(130.0), 0)); }); !truthy(t198411) ? t198411 : Value(!equal(get(b_83881, NM(81), SITE(125408)), Value((-1.0)))); }); !truthy(t198414) ? t198414 : Value(!truthy(({ const Value t198412 = own9_83878; ({ const Value t198413[] = {k_83879}; invoke(t198412, NM(443), SITE(125409), t198413, uint32_t(1)); }); }))); });
(void)({ Value t198425 = get(land2_83877, NM(1481), SITE(125412)); ({ const Value t198424 = ({ const Value t198415[] = {f3_83880, ({ const Value t198420 = ({ Value t198417; t198417 = ({ const Value t198418 = b_83881; if (t198418.none()) goto L198416; get(t198418, NM(191), SITE(125410)); }); L198416: t198417; }); truthy(t198420) ? t198420 : Value(((num(({ const Value t198419 = w_83882; truthy(t198419) ? t198419 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t198422; t198422 = ({ const Value t198423 = b_83881; if (t198423.none()) goto L198421; get(t198423, NM(702), SITE(125411)); }); L198421: t198422; }))), Value(function(w13829, "", 0, {heap5_83883, land2_83877, k_83879}, 2))}; call(G.onStreet_3152, undefined, t198415, uint32_t(4)); }); put(t198425, k_83879, t198424); t198424; }); });
}
}
return undefined;
}
// board5 100157
Value w13830(const Call& c) { (void)c;     Value S44_83884 = c[0]; Value x_83885 = c[1]; Value w_83886 = c[2]; Value t198440 = c[3]; if (t198440.undef()) t198440 = Value(0.68); Value h4_83887 = t198440; Value col_83888 = c[4]; 
const Value t198441 = S44_83884; needObject(t198441); Value P15_83889 = get(t198441, NM(876), SITE(125418));
(void)({ const Value t198442 = P15_83889; ({ const Value t198443[] = {Value((num(x_83885) - (num(w_83886) / 2.0))), Value((num(h4_83887) - 0.09)), w_83886, Value(0.11), (truthy(col_83888) ? ({ const Value t198444 = S44_83884; ({ const Value t198445[] = {col_83888}; invoke(t198444, NM(559), SITE(125419), t198445, uint32_t(1)); }); }) : get(S44_83884, NM(53), SITE(125420)))}; invoke(t198442, NM(476), SITE(125421), t198443, uint32_t(5)); }); });
(void)({ const Value t198446 = P15_83889; ({ const Value t198447[] = {listed({listed({listed({Value(((num(x_83885) - (num(w_83886) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_83885) - (num(w_83886) / 2.0)) + 0.12)), Value((num(h4_83887) - 0.08))})}), listed({listed({Value((num(add(x_83885, Value((num(w_83886) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_83885, Value((num(w_83886) / 2.0)))) - 0.12)), Value((num(h4_83887) - 0.08))})})}), get(S44_83884, NM(53), SITE(125422)), get(S44_83884, NM(407), SITE(125423))}; invoke(t198446, NM(210), SITE(125424), t198447, uint32_t(3)); }); });
return undefined;
}
// function 100420
Value w13866(const Call& c) { (void)c;   const Value P15_83990 = c.fn->held_()[0]; const Value K2_83992 = c.fn->held_()[1]; const Value S44_83989 = c.fn->held_()[2]; const Value mat5_83991 = c.fn->held_()[3];   
(void)({ const Value t198786 = P15_83990; ({ const Value t198787[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t198788 = K2_83992; ({ const Value t198789[] = {({ const Value t198790 = K2_83992; ({ const Value t198791[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t198792 = (num(get(K2_83992, NM(502), SITE(125630))) * 5.0); add(Value(t198792), get(S44_83989, NM(495), SITE(125631))); }))))))}; invoke(t198790, NM(556), SITE(125632), t198791, uint32_t(3)); }); }), Value(0.9)}; invoke(t198788, NM(555), SITE(125633), t198789, uint32_t(2)); }); }), Value(false)}; invoke(t198786, NM(476), SITE(125634), t198787, uint32_t(6)); }); });
{ double e_83993 = 0.0;
for (; (e_83993 < 6.0); (e_83993 = (e_83993 + 1.0))) {
(void)({ const Value t198794 = P15_83990; ({ const Value t198795[] = {listed({listed({Value(((-0.75) + (e_83993 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_83993 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_83993 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_83993 * 0.26))), Value(0.84)})}), ({ const Value t198796[] = {(truthy(double(i32(num(get(S44_83989, NM(495), SITE(125635)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_83991, undefined, t198796, uint32_t(1)); }), get(S44_83989, NM(34), SITE(125636))}; invoke(t198794, NM(562), SITE(125637), t198795, uint32_t(3)); }); });
} }
return undefined;
}
// pots 100444
Value w13869(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83999 = c[0]; 
const Value t198821 = S44_83999; needObject(t198821); Value P15_84000 = get(t198821, NM(876), SITE(125653)); Value mat5_84001 = get(t198821, NM(559), SITE(125654)); Value r4_84002 = get(t198821, NM(61), SITE(125655));
{ double e_84008 = 0.0;
for (; (e_84008 < 5.0); (e_84008 = (e_84008 + 1.0))) {
(void)({ double t198825 = ((-1.9) + (e_84008 * 0.84)); f13870(t198825, 0.0, 0.78, ({ Value t198824 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t198824, Jmod(num(({ double t198823 = e_84008; add(Value(t198823), get(S44_83999, NM(495), SITE(125656))); })), 3.0)); }), P15_84000, mat5_84001); });
} }
{ double e_84009 = 0.0;
for (; (e_84009 < 3.0); (e_84009 = (e_84009 + 1.0))) {
(void)({ double t198828 = ((-1.3) + (e_84009 * 0.92)); f13870(t198828, 0.7, 0.62, ({ Value t198827 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t198827, e_84009); }), P15_84000, mat5_84001); });
} }
(void)({ const Value t198829 = S44_83999; ({ const Value t198830[] = {Value(function(w13871, "", 0, {P15_84000, mat5_84001}, 2))}; invoke(t198829, NM(233), SITE(125657), t198830, uint32_t(1)); }); });
(void)({ const Value t198831[] = {S44_83999, Value(1.3)}; call(G.seller_3164, undefined, t198831, uint32_t(2)); });
(void)({ const Value t198832[] = {S44_83999, listed({Value((-2.7))})}; call(G.buyers_3165, undefined, t198832, uint32_t(2)); });
if (less(({ const Value t198833[] = {Value(4.0)}; call(r4_84002, undefined, t198833, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t198834[] = {S44_83999, Value(0.8), ({ const Value t198835 = S44_83999; ({ const Value t198836[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t198835, NM(1132), SITE(125658), t198836, uint32_t(2)); }); })}; call(G.sunshade_7700, undefined, t198834, uint32_t(3)); });
}
return undefined;
}
// area 100758
Value w13910(const Call& c) { (void)c;   const Value c2_84125 = c.fn->held_()[0]; const Value X_84126 = c.fn->held_()[1]; const Value Y_84127 = c.fn->held_()[2]; const Value ink2_84123 = c.fn->held_()[3]; const Value x_84120 = c.fn->held_()[4]; const Value m3_84122 = c.fn->held_()[5]; const Value dir_84124 = c.fn->held_()[6]; const Value y_84121 = c.fn->held_()[7];  Value l_84130 = c[0]; Value f3_84131 = c[1]; Value t199205 = c[2]; if (t199205.undef()) t199205 = Value(true); Value s2_84132 = t199205; 
(void)({ const Value t199206 = c2_84125; invoke(t199206, NM(119), SITE(125876), nullptr, uint32_t(0)); });
{ double i_84133 = 0.0;
for (; ({ double t199208 = i_84133; less(Value(t199208), lengthOf(l_84130, SITE(125877)), 0); }); (i_84133 = (i_84133 + 1.0))) {
(void)({ const Value t199209 = c2_84125; const Value t199210 = element(t199209, (truthy(i_84133) ? TX(257) : TX(258))); ({ const Value t199211[] = {f13908(element(element(l_84130, i_84133), 0.0), x_84120, m3_84122, dir_84124), Value(f13909(element(element(l_84130, i_84133), 1.0), y_84121, m3_84122))}; call(t199210, t199209, t199211, uint32_t(2)); }); });
} }
(void)({ const Value t199212 = c2_84125; invoke(t199212, NM(277), SITE(125878), nullptr, uint32_t(0)); });
if (truthy(f3_84131)) {
{
(void)({ const Value t199213 = f3_84131; set(c2_84125, NM(27), t199213, SITE(125879)); t199213; });
(void)({ const Value t199214 = c2_84125; invoke(t199214, NM(204), SITE(125880), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_84132)) {
{
(void)({ const Value t199215 = ink2_84123; set(c2_84125, NM(289), t199215, SITE(125881)); t199215; });
(void)({ const Value t199216 = c2_84125; invoke(t199216, NM(291), SITE(125882), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// junk 102319
Value w14023(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84878 = c[0]; Value i_84879 = c[1]; Value T6_84880 = c[2]; 
const Value t200961 = T6_84880; needObject(t200961); Value r4_84881 = get(t200961, NM(61), SITE(126871)); const Value t200962 = K2_84878; needObject(t200962); Value c2_84882 = get(t200962, NM(186), SITE(126872)); Value css12_84883 = get(t200962, NM(555), SITE(126873)); Value L5_84884 = get(t200962, NM(207), SITE(126874)); const Value t200966 = listOf(({ const Value t200963[] = {({ Value t200965 = get(K2_84878, NM(502), SITE(126875)); add(t200965, Value((400.0 * num(({ const Value t200964[] = {Value(1.0)}; call(r4_84881, undefined, t200964, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2984, undefined, t200963, uint32_t(4)); })); Value u_84885 = element(t200966, 0.0); Value off3_84886 = element(t200966, 1.0); Value turned3_84887 = element(t200966, 2.0); Value y_84888 = ({ const Value t200967 = K2_84878; ({ const Value t200968[] = {Value(0.0), add(get(i_84879, NM(493), SITE(126876)), off3_84886)}; invoke(t200967, NM(593), SITE(126877), t200968, uint32_t(2)); }); }); Value x_84889 = ({ const Value t200969 = K2_84878; ({ const Value t200970[] = {add(get(i_84879, NM(103), SITE(126878)), u_84885), add(get(i_84879, NM(493), SITE(126879)), off3_84886)}; invoke(t200969, NM(592), SITE(126880), t200970, uint32_t(2)); }); }); double m3_84890 = Jmax((({ Value t200972 = get(K2_84878, NM(116), SITE(126881)); (num(t200972) / num(({ Value t200971 = add(get(i_84879, NM(493), SITE(126882)), off3_84886); add(t200971, get(K2_84878, NM(587), SITE(126883))); }))); }) * 1.25), 0.5); Value P15_84891 = ({ const Value t200973[] = {K2_84878, x_84889, y_84888, Value(m3_84890), get(T6_84880, NM(49), SITE(126884)), ({ const Value t200974[] = {turned3_84887, Value(0.3)}; call(G.broad_2986, undefined, t200974, uint32_t(2)); })}; call(G.pen5_3186, undefined, t200973, uint32_t(6)); });
(void)({ const double t200975 = 0.9; set(c2_84882, NM(290), Value(t200975), SITE(126885)); t200975; });
(void)({ const Value t200976[] = {K2_84878, x_84889, y_84888, Value((27.0 * m3_84890)), Value((3.0 * m3_84890)), Value(0.3)}; call(G.mirrorOf_3243, undefined, t200976, uint32_t(6)); });
(void)({ const Value t200977 = P15_84891; ({ const Value t200978[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t200979 = T6_84880; ({ const Value t200980[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t200979, NM(559), SITE(126886), t200980, uint32_t(1)); }); })}; invoke(t200977, NM(747), SITE(126887), t200978, uint32_t(2)); }); });
(void)({ const Value t200981 = P15_84891; ({ const Value t200982[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t200983 = T6_84880; ({ const Value t200984[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t200983, NM(559), SITE(126888), t200984, uint32_t(1)); }); })}; invoke(t200981, NM(476), SITE(126889), t200982, uint32_t(5)); }); });
if ((m3_84890 > 0.8)) {
{ double e_84897 = 0.0;
for (; (e_84897 < 7.0); (e_84897 = (e_84897 + 1.0))) {
(void)({ const Value t200986 = P15_84891; ({ const Value t200987[] = {Value(((-8.4) + (e_84897 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t200988[] = {K2_84878, ({ const Value t200989[] = {Value((10.0 + e_84897))}; call(r4_84881, undefined, t200989, uint32_t(1)); })}; call(G.pane7_3185, undefined, t200988, uint32_t(2)); }), Value(false)}; invoke(t200986, NM(476), SITE(126890), t200987, uint32_t(6)); }); });
} }
}
(void)f14024((-7.0), 14.0, 6.5, P15_84891, T6_84880, m3_84890, css12_84883);
(void)f14024(0.6, 19.0, 8.6, P15_84891, T6_84880, m3_84890, css12_84883);
(void)f14024(8.8, 13.0, 6.0, P15_84891, T6_84880, m3_84890, css12_84883);
if (less(get(L5_84884, NM(65), SITE(126891)), Value(0.01), 1)) {
{
(void)({ const Value t200990[] = {K2_84878, P15_84891, ({ const Value t200991 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t200992[] = {Value(function(w14026, "", 1, {}, 2))}; invoke(t200991, NM(16), SITE(126892), t200992, uint32_t(1)); }); }), G.WARM15_3177, Value(1.0), Value(1.4)}; call(G.lampRow_3246, undefined, t200990, uint32_t(6)); });
(void)({ const Value t200994 = ({ const Value t200993[] = {G.WARM15_3177, Value((0.2 * num(get(L5_84884, NM(65), SITE(126893)))))}; call(css12_84883, undefined, t200993, uint32_t(2)); }); set(c2_84882, NM(27), t200994, SITE(126894)); t200994; });
for (Walk t200995(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t200995.next();) { Value a2_84899 = t200995.now();
(void)({ const Value t200996 = c2_84882; ({ const Value t200997[] = {({ const Value t200998 = P15_84891; ({ const Value t200999[] = {a2_84899}; invoke(t200998, NM(477), SITE(126895), t200999, uint32_t(1)); }); }), add(y_84888, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t200996, NM(46), SITE(126896), t200997, uint32_t(4)); }); });
}
}
}
return undefined;
}
// top3 103052
double f14083(double a2_85441) { 
double u_85442 = ((a2_85441 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_85442) * (1.0 - u_85442)));
}
// mat5 103405
Value f14101(Value q2_85543, Value K2_85530, Value T6_85533) { 
return ({ const Value t202956 = K2_85530; ({ const Value t202957[] = {({ const Value t202958 = T6_85533; ({ const Value t202959[] = {q2_85543}; invoke(t202958, NM(876), SITE(128259), t202959, uint32_t(1)); }); })}; invoke(t202956, NM(555), SITE(128260), t202957, uint32_t(1)); }); });
}
// step5 104650
Value f14169(double a2_86025, double w2_86026, double y2_86027, double h4_86028, Value P15_86011, Value roof6_86015, Value gold2_86016, Value T6_86010) { 
(void)({ const Value t204348 = P15_86011; ({ const Value t204349[] = {listed({listed({Value((a2_86025 - w2_86026)), Value(y2_86027)}), listed({Value((a2_86025 - (w2_86026 * 0.78))), Value((y2_86027 + h4_86028))}), listed({Value((a2_86025 + (w2_86026 * 0.78))), Value((y2_86027 + h4_86028))}), listed({Value((a2_86025 + w2_86026)), Value(y2_86027)})}), roof6_86015}; invoke(t204348, NM(562), SITE(129055), t204349, uint32_t(2)); }); });
for (Walk t204350(listed({Value((-1.0)), Value(1.0)})); t204350.next();) { Value d_86029 = t204350.now();
(void)({ const Value t204351 = P15_86011; ({ const Value t204352[] = {listed({listed({Value((a2_86025 + (num(d_86029) * w2_86026))), Value(y2_86027)}), listed({Value((a2_86025 + (num(d_86029) * (w2_86026 + 1.0)))), Value((y2_86027 + 0.2)), Value((a2_86025 + (num(d_86029) * (w2_86026 + 1.2)))), Value((y2_86027 + 1.3))})}), null, gold2_86016}; invoke(t204351, NM(747), SITE(129056), t204352, uint32_t(3)); }); });
}
if (less(get(T6_86010, NM(302), SITE(129057)), Value(2.4), 1)) {
(void)({ const Value t204353 = P15_86011; ({ const Value t204354[] = {listed({({ Arr* t204355 = array(1); spread(t204355, ({ const Value t204356 = global(NM(122), SITE(129058)); ({ const Value t204357[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w14170, "", 2, {Value(a2_86025), Value(w2_86026), Value(y2_86027)}, 2))}; invoke(t204356, NM(123), SITE(129059), t204357, uint32_t(2)); }); })); Value{t204355}; })}), gold2_86016, Value(1.0)}; invoke(t204353, NM(210), SITE(129060), t204354, uint32_t(3)); }); });
}
return undefined;
}
// tinlake 104700
Value w14175(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86055 = c[0]; Value i_86056 = c[1]; Value T6_86057 = c[2]; 
const Value t204435 = K2_86055; needObject(t204435); Value c2_86058 = get(t204435, NM(186), SITE(129103)); Value L5_86059 = get(t204435, NM(207), SITE(129104)); Value css12_86060 = get(t204435, NM(555), SITE(129105)); Value mixc18_86061 = get(t204435, NM(556), SITE(129106)); const Value t204436 = T6_86057; needObject(t204436); Value r4_86062 = get(t204436, NM(61), SITE(129107)); Value X_86063 = get(i_86056, NM(103), SITE(129108)); double zf_86064 = 118.0; double zn_86065 = 57.0; Value H7_86066 = ({ const Value t204437 = get(K2_86055, NM(104), SITE(129109)); ({ const Value t204438[] = {X_86063, Value(72.0)}; invoke(t204437, NM(81), SITE(129110), t204438, uint32_t(2)); }); }); Value sd_86067 = get(get(K2_86055, NM(500), SITE(129111)), NM(492), SITE(129112)); Value pale2_86070 = ({ const Value t204439 = T6_86057; ({ const Value t204440[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t204439, NM(559), SITE(129113), t204440, uint32_t(1)); }); }); Value y02_86071 = element(f14176(0.0, Value(zf_86064), K2_86055, X_86063, H7_86066), 1.0); Value y12_86072 = element(f14176(0.0, Value(zn_86065), K2_86055, X_86063, H7_86066), 1.0); double m3_86073 = ({ Value t204441 = get(K2_86055, NM(116), SITE(129114)); (num(t204441) / num(add(Value(zf_86064), get(K2_86055, NM(587), SITE(129115))))); });
{
Value Q6_86089 = ({ const Value t204442[] = {K2_86055, ({ const Value t204443 = K2_86055; ({ const Value t204444[] = {X_86063, Value(zf_86064)}; invoke(t204443, NM(592), SITE(129116), t204444, uint32_t(2)); }); }), y02_86071, Value(m3_86073), get(T6_86057, NM(49), SITE(129117))}; call(G.pen5_3186, undefined, t204442, uint32_t(5)); });
(void)({ const double t204445 = 0.8; set(c2_86058, NM(290), Value(t204445), SITE(129118)); t204445; });
for (Walk t204446(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t204446.next();) { const Value t204447 = listOf(t204446.now()); Value a2_86090 = element(t204447, 0.0); Value w_86091 = element(t204447, 1.0); Value h4_86092 = element(t204447, 2.0);
{
double h1_86093 = (num(h4_86092) * (0.7 + (0.5 * num(({ const Value t204448[] = {add(a2_86090, Value(90.0))}; call(r4_86062, undefined, t204448, uint32_t(1)); })))));
(void)({ const Value t204449 = Q6_86089; ({ const Value t204450[] = {listed({listed({Value((num(a2_86090) - num(w_86091))), Value((-1.0))}), listed({Value((num(a2_86090) - (num(w_86091) * 0.3))), Value((h1_86093 * 0.8))}), listed({a2_86090, Value(h1_86093)}), listed({add(a2_86090, Value((num(w_86091) * 0.4))), Value((h1_86093 * 0.7))}), listed({add(a2_86090, w_86091), Value((-1.0))})}), pale2_86070}; invoke(t204449, NM(562), SITE(129119), t204450, uint32_t(2)); }); });
(void)({ const Value t204451 = Q6_86089; ({ const Value t204452[] = {listed({listed({a2_86090, Value(h1_86093)}), listed({add(a2_86090, Value((num(w_86091) * 0.4))), Value((h1_86093 * 0.7))}), listed({add(a2_86090, w_86091), Value((-1.0))}), listed({add(a2_86090, Value((num(w_86091) * 0.3))), Value((-1.0))}), listed({add(a2_86090, Value((num(w_86091) * 0.16))), Value((h1_86093 * 0.5))})}), ({ const Value t204453[] = {K2_86055, Value(0.1)}; call(G.shade7_3267, undefined, t204453, uint32_t(2)); }), Value(false)}; invoke(t204451, NM(562), SITE(129120), t204452, uint32_t(3)); }); });
(void)({ const Value t204454 = Q6_86089; ({ const Value t204455[] = {listed({listed({listed({Value((num(a2_86090) - (num(w_86091) * 0.2))), Value((h1_86093 * 0.7))}), listed({Value((num(a2_86090) - (num(w_86091) * 0.4))), Value((h1_86093 * 0.2))})}), listed({listed({add(a2_86090, Value((num(w_86091) * 0.1))), Value((h1_86093 * 0.75))}), listed({a2_86090, Value((h1_86093 * 0.25))})})}), ({ const Value t204456[] = {K2_86055, Value(0.16)}; call(G.shade7_3267, undefined, t204456, uint32_t(2)); }), Value(0.7)}; invoke(t204454, NM(210), SITE(129121), t204455, uint32_t(3)); }); });
}
}
}
(void)f14177(1.1, c2_86058, sd_86067, i_86056, zn_86065, zf_86064, K2_86055, X_86063, H7_86066);
(void)({ const Value t204457 = pale2_86070; set(c2_86058, NM(27), t204457, SITE(129122)); t204457; });
(void)({ const Value t204458 = c2_86058; invoke(t204458, NM(204), SITE(129123), nullptr, uint32_t(0)); });
(void)f14177(1.0, c2_86058, sd_86067, i_86056, zn_86065, zf_86064, K2_86055, X_86063, H7_86066);
Value g_86074 = ({ const Value t204459 = c2_86058; ({ const Value t204460[] = {Value(0.0), y02_86071, Value(0.0), y12_86072}; invoke(t204459, NM(301), SITE(129124), t204460, uint32_t(4)); }); }); Value deep4_86075 = ({ const Value t204461[] = {({ const Value t204462 = L5_86059; ({ const Value t204463[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t204462, NM(193), SITE(129125), t204463, uint32_t(1)); }); }), get(L5_86059, NM(104), SITE(129126)), Value((0.1 + (0.6 * (1.0 - num(get(L5_86059, NM(576), SITE(129127)))))))}; call(mixc18_86061, undefined, t204461, uint32_t(3)); });
(void)({ const Value t204464 = g_86074; ({ const Value t204465[] = {Value(0.0), ({ const Value t204466[] = {({ const Value t204467[] = {deep4_86075, get(L5_86059, NM(579), SITE(129128)), Value(0.4)}; call(mixc18_86061, undefined, t204467, uint32_t(3)); })}; call(css12_86060, undefined, t204466, uint32_t(1)); })}; invoke(t204464, NM(45), SITE(129129), t204465, uint32_t(2)); }); });
(void)({ const Value t204468 = g_86074; ({ const Value t204469[] = {Value(1.0), ({ const Value t204470[] = {deep4_86075}; call(css12_86060, undefined, t204470, uint32_t(1)); })}; invoke(t204468, NM(45), SITE(129130), t204469, uint32_t(2)); }); });
(void)({ const Value t204471 = g_86074; set(c2_86058, NM(27), t204471, SITE(129131)); t204471; });
(void)({ const Value t204472 = c2_86058; invoke(t204472, NM(204), SITE(129132), nullptr, uint32_t(0)); });
(void)({ const Value t204474 = ({ const Value t204473[] = {get(K2_86055, NM(49), SITE(129133)), Value(0.4)}; call(css12_86060, undefined, t204473, uint32_t(2)); }); set(c2_86058, NM(289), t204474, SITE(129134)); t204474; });
(void)({ const Value t204475 = c2_86058; invoke(t204475, NM(291), SITE(129135), nullptr, uint32_t(0)); });
{ double e_86094 = 0.0;
for (; (e_86094 < 14.0); (e_86094 = (e_86094 + 1.0))) {
{
const Value t204481 = listOf(({ double t204480 = ((num(({ const Value t204477[] = {Value(e_86094)}; call(r4_86062, undefined, t204477, uint32_t(1)); })) - 0.5) * 80.0); f14176(t204480, ({ const Value t204478[] = {Value((zn_86065 + 9.0)), Value((zf_86064 - 16.0)), ({ const Value t204479[] = {Value((e_86094 + 10.0))}; call(r4_86062, undefined, t204479, uint32_t(1)); })}; call(G.mix3_265, undefined, t204478, uint32_t(3)); }), K2_86055, X_86063, H7_86066); })); Value px4_86095 = element(t204481, 0.0); Value py3_86096 = element(t204481, 1.0);
(void)({ const Value t204484 = ({ const Value t204482[] = {({ const Value t204483[] = {get(L5_86059, NM(49), SITE(129136)), G.WHITE15_3262, Value((0.5 * num(get(L5_86059, NM(576), SITE(129137)))))}; call(mixc18_86061, undefined, t204483, uint32_t(3)); }), Value(0.34)}; call(css12_86060, undefined, t204482, uint32_t(2)); }); set(c2_86058, NM(27), t204484, SITE(129138)); t204484; });
(void)({ const Value t204485 = c2_86058; ({ const Value t204486[] = {add(px4_86095, Value((2.0 * std::sin(({ double t204487 = (num(get(K2_86055, NM(502), SITE(129139))) * 0.6); (t204487 + e_86094); }))))), py3_86096, Value((6.0 + (9.0 * num(({ const Value t204488[] = {Value((e_86094 + 20.0))}; call(r4_86062, undefined, t204488, uint32_t(1)); }))))), Value(0.9)}; invoke(t204485, NM(46), SITE(129140), t204486, uint32_t(4)); }); });
}
} }
double zz_86076 = 84.0; const Value t204490 = listOf(f14176(((num(({ const Value t204489[] = {Value(30.0)}; call(r4_86062, undefined, t204489, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_86076), K2_86055, X_86063, H7_86066)); Value px3_86077 = element(t204490, 0.0); Value py2_86078 = element(t204490, 1.0); Value P15_86079 = ({ const Value t204491[] = {K2_86055, px3_86077, py2_86078, Value(({ Value t204492 = get(K2_86055, NM(116), SITE(129141)); (num(t204492) / num(add(Value(zz_86076), get(K2_86055, NM(587), SITE(129142))))); })), get(T6_86057, NM(49), SITE(129143)), Value((less(({ const Value t204493[] = {Value(31.0)}; call(r4_86062, undefined, t204493, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3186, undefined, t204491, uint32_t(6)); }); Value rust2_86080 = ({ const Value t204494 = T6_86057; ({ const Value t204495[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t204494, NM(559), SITE(129144), t204495, uint32_t(1)); }); });
(void)({ const Value t204496[] = {K2_86055, px3_86077, py2_86078, Value((10.0 * num(get(P15_86079, NM(302), SITE(129145))))), Value((1.6 * num(get(P15_86079, NM(302), SITE(129146)))))}; call(G.mirrorOf_3243, undefined, t204496, uint32_t(5)); });
(void)({ const Value t204497 = P15_86079; ({ const Value t204498[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_86080}; invoke(t204497, NM(476), SITE(129147), t204498, uint32_t(5)); }); });
(void)({ const Value t204499 = P15_86079; ({ const Value t204500[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t204501 = T6_86057; ({ const Value t204502[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t204501, NM(559), SITE(129148), t204502, uint32_t(1)); }); })}; invoke(t204499, NM(476), SITE(129149), t204500, uint32_t(5)); }); });
(void)({ const Value t204503 = P15_86079; ({ const Value t204504[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_86080}; invoke(t204503, NM(562), SITE(129150), t204504, uint32_t(2)); }); });
(void)({ const Value t204505 = P15_86079; ({ const Value t204506[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_86080, Value(Jmax(1.1, (0.36 * num(get(P15_86079, NM(302), SITE(129151))))))}; invoke(t204505, NM(210), SITE(129152), t204506, uint32_t(3)); }); });
{ double e_86097 = 0.0;
for (; (e_86097 < 4.0); (e_86097 = (e_86097 + 1.0))) {
(void)({ const Value t204508 = P15_86079; ({ const Value t204509[] = {Value(((-5.0) + (e_86097 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t204510[] = {K2_86055, Value(0.5)}; call(G.shade7_3267, undefined, t204510, uint32_t(2)); }), Value(false)}; invoke(t204508, NM(476), SITE(129153), t204509, uint32_t(6)); }); });
} }
if (less(get(L5_86059, NM(65), SITE(129154)), Value(0.01), 1)) {
(void)({ const Value t204511[] = {K2_86055, P15_86079, listed({listed({Value(0.0), Value(6.0)})}), G.WARM16_3263, Value(0.7), Value(2.0)}; call(G.lampRow_3246, undefined, t204511, uint32_t(6)); });
}
return undefined;
}
// PT2 105276
Value w14218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86451 = c[0]; Value i_86452 = c[1]; Value T6_86453 = c[2]; Value t205555 = c[3]; if (t205555.undef()) t205555 = Value(1.0); Value dir_86454 = t205555; 
(void)({ const double t205556 = 0.9; set(get(K2_86451, NM(186), SITE(129825)), NM(290), Value(t205556), SITE(129826)); t205556; });
return ({ const Value t205557[] = {K2_86451, get(T6_86453, NM(477), SITE(129827)), add(({ const Value t205558 = K2_86451; ({ const Value t205559[] = {({ const Value t205560 = get(K2_86451, NM(500), SITE(129828)); ({ const Value t205561[] = {get(i_86452, NM(103), SITE(129829))}; invoke(t205560, NM(42), SITE(129830), t205561, uint32_t(1)); }); }), get(i_86452, NM(493), SITE(129831))}; invoke(t205558, NM(593), SITE(129832), t205559, uint32_t(2)); }); }), Value(2.0)), get(T6_86453, NM(302), SITE(129833)), get(T6_86453, NM(49), SITE(129834)), dir_86454}; call(G.pen5_3186, undefined, t205557, uint32_t(6)); });
}
// coralruins 106291
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86953 = c[0]; Value i_86954 = c[1]; Value T6_86955 = c[2]; 
const Value t206976 = T6_86955; needObject(t206976); Value r4_86956 = get(t206976, NM(61), SITE(130606)); Value P15_86957 = ({ const Value t206977[] = {K2_86953, T6_86955, ({ const Value t206978[] = {T6_86955}; call(G.flip2_3305, undefined, t206978, uint32_t(1)); }), Value(2.0)}; call(G.P02_3302, undefined, t206977, uint32_t(4)); }); Value st6_86958 = ({ const Value t206979 = T6_86955; ({ const Value t206980[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t206979, NM(559), SITE(130607), t206980, uint32_t(1)); }); }); Value dk_86959 = ({ const Value t206981 = K2_86953; ({ const Value t206982[] = {({ const Value t206983 = K2_86953; ({ const Value t206984[] = {G.BLACK14_3299, get(get(K2_86953, NM(207), SITE(130608)), NM(104), SITE(130609)), Value(0.5)}; invoke(t206983, NM(556), SITE(130610), t206984, uint32_t(3)); }); }), Value(0.8)}; invoke(t206981, NM(555), SITE(130611), t206982, uint32_t(2)); }); });
(void)({ const Value t206985 = P15_86957; ({ const Value t206986[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st6_86958}; invoke(t206985, NM(562), SITE(130612), t206986, uint32_t(2)); }); });
for (Walk t206987(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t206987.next();) { const Value t206988 = listOf(t206987.now()); Value a2_86960 = element(t206988, 0.0); Value w_86961 = element(t206988, 1.0); Value h4_86962 = element(t206988, 2.0);
(void)({ const Value t206989 = P15_86957; ({ const Value t206990[] = {listed({listed({Value((num(a2_86960) - num(w_86961))), Value(0.0)}), listed({Value((num(a2_86960) - num(w_86961))), Value((num(h4_86962) - num(w_86961)))}), listed({Value((num(a2_86960) - (num(w_86961) * 0.7))), Value((num(h4_86962) - (num(w_86961) * 0.3)))}), listed({a2_86960, h4_86962}), listed({add(a2_86960, Value((num(w_86961) * 0.7))), Value((num(h4_86962) - (num(w_86961) * 0.3)))}), listed({add(a2_86960, w_86961), Value((num(h4_86962) - num(w_86961)))}), listed({add(a2_86960, w_86961), Value(0.0)})}), dk_86959}; invoke(t206989, NM(562), SITE(130613), t206990, uint32_t(2)); }); });
}
(void)({ const Value t206991 = P15_86957; ({ const Value t206992[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st6_86958}; invoke(t206991, NM(476), SITE(130614), t206992, uint32_t(5)); }); });
{ double e_86963 = 0.0;
for (; (e_86963 < 3.0); (e_86963 = (e_86963 + 1.0))) {
(void)({ const Value t206994 = P15_86957; ({ const Value t206995[] = {Value(20.7), Value((5.0 + (e_86963 * 0.8))), Value(0.2), ({ const Value t206996 = T6_86955; ({ const Value t206997[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t206996, NM(559), SITE(130615), t206997, uint32_t(1)); }); })}; invoke(t206994, NM(349), SITE(130616), t206995, uint32_t(4)); }); });
} }
(void)({ const Value t206998 = P15_86957; ({ const Value t206999[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st6_86958}; invoke(t206998, NM(562), SITE(130617), t206999, uint32_t(2)); }); });
for (Walk t207000(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t207000.next();) { const Value t207001 = listOf(t207000.now()); Value a2_86964 = element(t207001, 0.0); Value b_86965 = element(t207001, 1.0); Value w_86966 = element(t207001, 2.0);
(void)({ const Value t207002 = P15_86957; ({ const Value t207003[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_86964, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_86964, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_86964, b_86965})})}), ({ const Value t207004 = T6_86955; ({ const Value t207005[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t207004, NM(559), SITE(130618), t207005, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_86966) * num(get(P15_86957, NM(302), SITE(130619))))))}; invoke(t207002, NM(210), SITE(130620), t207003, uint32_t(3)); }); });
}
(void)({ double t207009 = ({ Value t207006 = get(i_86954, NM(103), SITE(130621)); (num(t207006) - (num(get(P15_86957, NM(370), SITE(130622))) * 11.0)); }); Value t207010 = add(get(i_86954, NM(493), SITE(130623)), Value(0.4)); double t207011 = double(i32(num(get(i_86954, NM(492), SITE(130624)))) & i32(7.0)); Value t207012 = get(T6_86955, NM(559), SITE(130625)); Value t207013 = ({ 0.0; undefined; }); f2999(K2_86953, TX(1980), Value(t207009), t207010, Value(12.0), Value(t207011), t207012, t207013, ({ const Value t207007 = P15_86957; ({ const Value t207008[] = {Value(3.4)}; invoke(t207007, NM(560), SITE(130626), t207008, uint32_t(1)); }); })); });
{ double e_86967 = 0.0;
for (; (e_86967 < 6.0); (e_86967 = (e_86967 + 1.0))) {
(void)({ const Value t207015 = P15_86957; ({ const Value t207016[] = {({ const Value t207017[] = {({ Value t207018 = get(i_86954, NM(492), SITE(130627)); add(t207018, Value(e_86967)); }), Value(((-18.0) + (e_86967 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_3199, undefined, t207017, uint32_t(7)); }), ({ const Value t207019 = T6_86955; ({ const Value t207020[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t207019, NM(559), SITE(130628), t207020, uint32_t(1)); }); }), Value(false)}; invoke(t207015, NM(562), SITE(130629), t207016, uint32_t(3)); }); });
} }
(void)({ r4_86956; undefined; });
return undefined;
}
// goattree 106556
Value w14325(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87149 = c[0]; Value q2_87150 = c[1]; Value T6_87151 = c[2]; 
Value f3_87152 = get(T6_87151, NM(204), SITE(130959)); double h4_87153 = 5.4; Value P15_87154 = ({ const Value t207563[] = {K2_87149, get(T6_87151, NM(7), SITE(130960)), get(T6_87151, NM(8), SITE(130961)), get(T6_87151, NM(302), SITE(130962)), get(T6_87151, NM(190), SITE(130963))}; call(G.pen5_3186, undefined, t207563, uint32_t(5)); });
(void)({ const Value t207564 = T6_87151; ({ const Value t207565[] = {get(T6_87151, NM(7), SITE(130964)), get(T6_87151, NM(8), SITE(130965)), Value(3.0)}; invoke(t207564, NM(239), SITE(130966), t207565, uint32_t(3)); }); });
(void)({ Value t207566 = get(q2_87150, NM(103), SITE(130967)); Value t207567 = get(q2_87150, NM(493), SITE(130968)); Value t207568 = get(q2_87150, NM(495), SITE(130969)); Value t207569 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2999(K2_87149, TX(13075), t207566, t207567, Value((h4_87153 * 1.15)), t207568, f3_87152, t207569, get(T6_87151, NM(8), SITE(130970))); });
(void)({ const Value t207570 = P15_87154; ({ const Value t207571[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t207572[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_87152, undefined, t207572, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T6_87151, NM(302), SITE(130971))))))}; invoke(t207570, NM(210), SITE(130972), t207571, uint32_t(3)); }); });

const Value t207573 = K2_87149; needObject(t207573); Value c2_87156 = get(t207573, NM(186), SITE(130973));
(void)({ const Value t207574 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t207575[] = {Value(function(w14327, "", 2, {c2_87156, T6_87151, K2_87149, q2_87150}, 2))}; invoke(t207574, NM(21), SITE(130974), t207575, uint32_t(1)); }); });
(void)f14326(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K2_87149, q2_87150);
(void)({ const Value t207576 = K2_87149; ({ const Value t207577[] = {add(get(q2_87150, NM(103), SITE(130975)), Value(4.0)), get(q2_87150, NM(493), SITE(130976)), ({ Obj* t207578 = object(4); copyInto(t207578, ({ const Value t207579 = K2_87149; ({ const Value t207580[] = {get(q2_87150, NM(495), SITE(130977))}; invoke(t207579, NM(631), SITE(130978), t207580, uint32_t(1)); }); })); t207578->put(NM(361), TX(1320)); t207578->put(NM(801), TX(2171)); t207578->put(NM(370), Value((-1.0))); Value{t207578}; })}; invoke(t207576, NM(505), SITE(130979), t207577, uint32_t(3)); }); });
return undefined;
}
// dry 107089
Value w14379(const Call& c) { Globals& G = *now_; (void)c;     Value d_87410 = c[0]; 
return Value(((0.3 * num(({ const Value t208039[] = {d_87410}; call(G.green3_3336, undefined, t208039, uint32_t(1)); }))) - 0.12));
}
// dry 107569
Value w14394(const Call& c) { Globals& G = *now_; (void)c;     Value d_87425 = c[0]; 
return Value(((0.24 * num(({ const Value t208044[] = {d_87425}; call(G.green3_3336, undefined, t208044, uint32_t(1)); }))) - 0.14));
}
// function 108360
Value w14461(const Call& c) { (void)c;   const Value f3_87599 = c.fn->held_()[0];  Value S44_87600 = c[0]; 
(void)({ const bool t208533 = true; set(S44_87600, NM(3336), Value(t208533), SITE(131540)); t208533; });
(void)({ const Value t208534[] = {S44_87600}; call(f3_87599, undefined, t208534, uint32_t(1)); });
return undefined;
}
// function 109323
Value w14529(const Call& c) { Globals& G = *now_; (void)c;     Value k_87813 = c[0]; 
return listed({k_87813, ({ const Value t208937 = G.TOWNS3_3417; const Value t208938 = element(t208937, ({ const Value t208939[] = {TX(509), k_87813}; call(G.peopleOf_986, undefined, t208939, uint32_t(2)); })); ({ const Value t208940[] = {k_87813}; call(t208938, t208937, t208940, uint32_t(1)); }); })});
}
// slashpine 109561
Value w14561(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209188[] = {Value(6.0), ({ const Value t209189[] = {G.slashpine_3442}; call(G.mid3_3216, undefined, t209189, uint32_t(1)); })}; call(G.set7_3193, undefined, t209188, uint32_t(2)); });
}
// shrimpers 110361
Value w14613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88315 = c[0]; Value i_88316 = c[1]; Value T6_88317 = c[2]; 
const Value t210239 = K2_88315; needObject(t210239); Value time_88318 = get(t210239, NM(502), SITE(132468));
{ double j_88319 = 0.0;
for (; (j_88319 < 3.0); (j_88319 = (j_88319 + 1.0))) {
{
double z_88320 = ({ Value t210241 = get(i_88316, NM(493), SITE(132469)); (num(t210241) * (1.0 + (0.14 * j_88319))); }); Value P15_88321 = ({ const Value t210242[] = {K2_88315, i_88316, T6_88317, Value(z_88320), ({ const Value t210243 = K2_88315; ({ const Value t210244[] = {Value(({ double t210247 = (num(({ Value t210245 = get(i_88316, NM(103), SITE(132470)); add(t210245, Value((j_88319 * 34.0))); })) - 30.0); (t210247 + (6.0 * std::sin(({ double t210246 = (num(time_88318) * 0.03); (t210246 + j_88319); })))); })), Value(z_88320)}; invoke(t210243, NM(592), SITE(132471), t210244, uint32_t(2)); }); })}; call(G.float_3435, undefined, t210242, uint32_t(5)); }); double b_88322 = (0.2 * std::sin(({ double t210248 = (num(time_88318) * 0.8); (t210248 + (j_88319 * 2.0)); })));
Value Q6_88323 = ({ const Value t210249[] = {K2_88315, ({ const Value t210250 = P15_88321; ({ const Value t210251[] = {Value(0.0)}; invoke(t210250, NM(477), SITE(132472), t210251, uint32_t(1)); }); }), ({ const Value t210252 = P15_88321; ({ const Value t210253[] = {Value(b_88322)}; invoke(t210252, NM(560), SITE(132473), t210253, uint32_t(1)); }); }), get(P15_88321, NM(302), SITE(132474)), get(P15_88321, NM(190), SITE(132475))}; call(G.pen5_3186, undefined, t210249, uint32_t(5)); });
(void)({ const Value t210254 = Q6_88323; ({ const Value t210255[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t210256 = T6_88317; ({ const Value t210257[] = {({ Value t210258 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t210258, j_88319); })}; invoke(t210256, NM(559), SITE(132476), t210257, uint32_t(1)); }); })}; invoke(t210254, NM(747), SITE(132477), t210255, uint32_t(2)); }); });
(void)({ const Value t210259 = Q6_88323; ({ const Value t210260[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t210261 = T6_88317; ({ const Value t210262[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t210261, NM(559), SITE(132478), t210262, uint32_t(1)); }); })}; invoke(t210259, NM(476), SITE(132479), t210260, uint32_t(5)); }); });
(void)({ const Value t210263 = Q6_88323; ({ const Value t210264[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t210265[] = {K2_88315, ({ const Value t210266 = T6_88317; ({ const Value t210267[] = {Value(j_88319)}; invoke(t210266, NM(61), SITE(132480), t210267, uint32_t(1)); }); })}; call(G.pane7_3185, undefined, t210265, uint32_t(2)); }), Value(false)}; invoke(t210263, NM(476), SITE(132481), t210264, uint32_t(6)); }); });
(void)({ const Value t210268 = Q6_88323; ({ const Value t210269[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t210270 = K2_88315; ({ const Value t210271[] = {get(K2_88315, NM(49), SITE(132482)), Value(0.75)}; invoke(t210270, NM(555), SITE(132483), t210271, uint32_t(2)); }); }), Value(0.9)}; invoke(t210268, NM(210), SITE(132484), t210269, uint32_t(3)); }); });
(void)({ const Value t210272 = Q6_88323; ({ const Value t210273[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t210274 = T6_88317; ({ const Value t210275[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t210274, NM(559), SITE(132485), t210275, uint32_t(1)); }); }), Value(false)}; invoke(t210272, NM(562), SITE(132486), t210273, uint32_t(3)); }); });
(void)({ const Value t210276[] = {K2_88315, Q6_88323, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM18_3423}; call(G.lampRow_3246, undefined, t210276, uint32_t(4)); });
}
} }
return undefined;
}
// icecream 110994
Value w14662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88744 = c[0]; Value q2_88745 = c[1]; Value T6_88746 = c[2]; 
(void)({ const Value t211690[] = {K2_88744, made(SHAPE(1555), {TX(1162), get(q2_88745, NM(103), SITE(133338)), Value(1.0), Value(0.0), Value(5.4), TX(13406), Value(0.0), Value(1.0)}), Value((num(get(q2_88745, NM(493), SITE(133339))) - 1.2)), (less(get(q2_88745, NM(493), SITE(133342)), Value(52.0), 0) ? get(get(K2_88744, NM(500), SITE(133340)), NM(42), SITE(133341)) : Value(function(w14663, "", 1, {K2_88744, q2_88745}, 2)))}; call(G.park_3437, undefined, t211690, uint32_t(4)); });
double n3_88747 = (2.0 + double(i32((num(({ const Value t211691 = T6_88746; ({ const Value t211692[] = {Value(1.0)}; invoke(t211691, NM(61), SITE(133343), t211692, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88749 = 0.0;
for (; (j_88749 < n3_88747); (j_88749 = (j_88749 + 1.0))) {
(void)({ const Value t211694 = K2_88744; ({ const Value t211695[] = {Value(({ double t211696 = (num(get(q2_88745, NM(103), SITE(133344))) - 1.6); (t211696 - (j_88749 * 0.9)); })), add(get(q2_88745, NM(493), SITE(133345)), Value(0.8)), ({ Obj* t211697 = object(3); copyInto(t211697, ({ const Value t211698 = K2_88744; ({ const Value t211699[] = {({ Value t211700 = get(q2_88745, NM(495), SITE(133346)); add(t211700, Value((j_88749 * 3.0))); })}; invoke(t211698, NM(631), SITE(133347), t211699, uint32_t(1)); }); })); t211697->put(NM(152), Value((truthy(double(i32(j_88749) & i32(1.0))) ? 0.68 : 1.0))); t211697->put(NM(370), Value(1.0)); Value{t211697}; })}; invoke(t211694, NM(505), SITE(133348), t211695, uint32_t(3)); }); });
} }
if (less(get(get(K2_88744, NM(207), SITE(133349)), NM(65), SITE(133350)), Value(0.02), 1)) {
{
Value P15_88750 = ({ const Value t211701[] = {K2_88744, T6_88746}; call(G.small6_3434, undefined, t211701, uint32_t(2)); });
(void)({ const Value t211702[] = {K2_88744, P15_88750, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_3181, NM(1027), SITE(133351)), Value(1.2)}; call(G.tube6_3188, undefined, t211702, uint32_t(5)); });
}
}
return undefined;
}
// function 111057
Value w14672(const Call& c) { (void)c;   const Value K2_88799 = c.fn->held_()[0]; const Value q2_88800 = c.fn->held_()[1];  Value X_88803 = c[0]; 
return ({ const Value t211841 = get(K2_88799, NM(104), SITE(133459)); ({ const Value t211842[] = {X_88803, get(q2_88800, NM(493), SITE(133460))}; invoke(t211841, NM(81), SITE(133461), t211842, uint32_t(2)); }); });
}
// pinkbird 111060
Value w14673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88804 = c[0]; Value q2_88805 = c[1]; Value T6_88806 = c[2]; 
Value P15_88807 = ({ const Value t211843[] = {K2_88804, T6_88806}; call(G.small6_3434, undefined, t211843, uint32_t(2)); });
for (Walk t211844(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t211844.next();) { const Value t211845 = listOf(t211844.now()); Value a2_88808 = element(t211845, 0.0); Value d_88809 = element(t211845, 1.0);
{
(void)({ const Value t211846 = P15_88807; ({ const Value t211847[] = {listed({listed({listed({a2_88808, Value(0.0)}), listed({a2_88808, Value(0.55)})}), listed({listed({add(a2_88808, Value((0.08 * num(d_88809)))), Value(0.0)}), listed({add(a2_88808, Value((0.08 * num(d_88809)))), Value(0.55)})})}), get(T6_88806, NM(190), SITE(133462)), Value(0.9)}; invoke(t211846, NM(210), SITE(133463), t211847, uint32_t(3)); }); });
(void)({ const Value t211848 = P15_88807; ({ const Value t211849[] = {listed({listed({Value((num(a2_88808) - (0.36 * num(d_88809)))), Value(0.72)}), listed({Value((num(a2_88808) - (0.1 * num(d_88809)))), Value(0.45), add(a2_88808, Value((0.2 * num(d_88809)))), Value(0.58)}), listed({add(a2_88808, Value((0.32 * num(d_88809)))), Value(0.8), add(a2_88808, Value((0.16 * num(d_88809)))), Value(0.98)}), listed({add(a2_88808, Value((0.06 * num(d_88809)))), Value(1.14), add(a2_88808, Value((0.24 * num(d_88809)))), Value(1.16)}), listed({add(a2_88808, Value((0.4 * num(d_88809)))), Value(1.12), add(a2_88808, Value((0.36 * num(d_88809)))), Value(0.98)}), listed({add(a2_88808, Value((0.3 * num(d_88809)))), Value(1.28), add(a2_88808, Value((0.12 * num(d_88809)))), Value(1.24)}), listed({Value((num(a2_88808) - (0.04 * num(d_88809)))), Value(1.12), add(a2_88808, Value((0.1 * num(d_88809)))), Value(0.9)}), listed({a2_88808, Value(0.84), Value((num(a2_88808) - (0.36 * num(d_88809)))), Value(0.72)})}), ({ const Value t211850 = T6_88806; ({ const Value t211851[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t211850, NM(204), SITE(133464), t211851, uint32_t(1)); }); })}; invoke(t211848, NM(747), SITE(133465), t211849, uint32_t(2)); }); });
}
}
return undefined;
}
// ring7 113464
Value f14859(double k_90026, double R6_90015, double H7_90016) { 
return listed({({ const Value t215584 = global(NM(122), SITE(135594)); ({ const Value t215585[] = {made(SHAPE(6), {Value(49.0)}), Value(function(w14860, "", 2, {Value(k_90026), Value(R6_90015), Value(H7_90016)}, 2))}; invoke(t215584, NM(123), SITE(135595), t215585, uint32_t(2)); }); })});
}
// function 114540
Value w14971(const Call& c) { Globals& G = *now_; (void)c;     Value e_90546 = c[0]; 
return ({ const Value t216940 = ({ const Value t216939 = ({ const Value t216938[] = {e_90546}; call(G.night6_3572, undefined, t216938, uint32_t(1)); }); !truthy(t216939) ? t216939 : Value(less(get(e_90546, NM(614), SITE(136361)), Value(80.0), 1)); }); !truthy(t216940) ? t216940 : Value(less(get(e_90546, NM(614), SITE(136362)), Value(170.0), 0)); });
}
// species 114988
Value w14997(const Call& c) { (void)c;     Value r4_90572 = c[0]; 
return (less(r4_90572, Value(0.4), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : (less(r4_90572, Value(0.66), 0) ? listed({TX(13513), Value(3.0), Value(5.5)}) : (less(r4_90572, Value(0.86), 0) ? listed({TX(2239), Value(7.0), Value(11.0)}) : listed({TX(2241), Value(7.0), Value(11.0)}))));
}
// function 115509
Value w15030(const Call& c) { (void)c;     Value k_90666 = c[0]; 
return Value(!equal(k_90666, TX(601)));
}
// domeAt 115559
Value w15039(const Call& c) { Globals& G = *now_; (void)c;     Value w_90702 = c[0]; Value s2_90703 = c[1]; 
Value d_90704 = get(({ const Value t217148[] = {w_90702, s2_90703}; call(G.chapter_3617, undefined, t217148, uint32_t(2)); }), NM(1060), SITE(136567));
return (truthy(({ const Value t217150 = ({ const Value t217149 = d_90704; !truthy(t217149) ? t217149 : Value(less(s2_90703, get(d_90704, NM(103), SITE(136568)), 3)); }); !truthy(t217150) ? t217150 : Value(less(s2_90703, get(d_90704, NM(101), SITE(136569)), 2)); })) ? d_90704 : null);
}
// slab 115850
Value w15074(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90866 = c[0]; Value w_90867 = c[1]; Value h4_90868 = c[2]; Value sd_90869 = c[3]; 
Value st6_90871 = ({ Value t217425 = G.STONE3_3643; element(t217425, Jmod(num(sd_90869), 5.0)); }); double a2_90872 = ((-num(w_90867)) / 2.0); double s2_90873 = (less(f15075(1.0, sd_90869), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t217426 = B14_90866; ({ const Value t217427[] = {({ const Value t217428 = listed({listed({Value(a2_90872), Value(0.0)}), listed({Value(a2_90872), Value((num(h4_90868) - (num(w_90867) * 0.3)))}), listed({Value(a2_90872), h4_90868, Value((a2_90872 + (num(w_90867) * 0.34))), h4_90868}), listed({Value((num(w_90867) / 2.0)), h4_90868}), listed({Value((num(w_90867) / 2.0)), Value(0.0)})}); ({ const Value t217429[] = {Value(function(w15076, "", 1, {Value(s2_90873)}, 2))}; invoke(t217428, NM(16), SITE(136740), t217429, uint32_t(1)); }); }), st6_90871}; invoke(t217426, NM(562), SITE(136741), t217427, uint32_t(2)); }); });
(void)({ const Value t217430 = B14_90866; ({ const Value t217431[] = {Value((a2_90872 + 1.2)), Value(((num(w_90867) / 2.0) - 1.2)), Value(5.0), Value((num(h4_90868) - (num(w_90867) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_90869}; invoke(t217430, NM(1735), SITE(136742), t217431, uint32_t(9)); }); });
double x_90874 = ({ double t217432 = (s2_90873 * num(w_90867)); (t217432 * (0.16 + (0.1 * num(f15075(2.0, sd_90869))))); });
(void)({ const Value t217433 = B14_90866; ({ const Value t217434[] = {Value((x_90874 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_90868) - 2.0)), ({ const Value t217435 = B14_90866; ({ const Value t217436[] = {G.COOL2_3637, Value(0.75), Value(0.2)}; invoke(t217435, NM(220), SITE(136743), t217436, uint32_t(3)); }); }), Value(0.0)}; invoke(t217433, NM(476), SITE(136744), t217434, uint32_t(6)); }); });
(void)({ const Value t217437 = B14_90866; ({ const Value t217438[] = {listed({listed({Value(x_90874), Value(2.0)}), listed({Value(x_90874), Value((num(h4_90868) - 3.0))})}), ({ const Value t217439 = B14_90866; ({ const Value t217440[] = {G.COOL2_3637, Value(0.9), Value(0.5)}; invoke(t217439, NM(220), SITE(136745), t217440, uint32_t(3)); }); }), Value(0.5)}; invoke(t217437, NM(49), SITE(136746), t217438, uint32_t(3)); }); });
{ double y_90879 = (24.0 + (10.0 * num(f15075(3.0, sd_90869))));
for (; ({ double t217443 = y_90879; (t217443 < (num(h4_90868) - 18.0)); }); (void)(y_90879 = ({ double t217441 = y_90879; (t217441 + (36.0 + (12.0 * num(f15075(double(i32(y_90879) | i32(0.0)), sd_90869))))); }))) {
{
(void)({ const Value t217444 = B14_90866; ({ const Value t217445[] = {Value(a2_90872), Value(y_90879), w_90867, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t217444, NM(476), SITE(136747), t217445, uint32_t(6)); }); });
(void)({ const Value t217446 = B14_90866; ({ const Value t217447[] = {Value(a2_90872), Value(y_90879), w_90867, Value(0.7), st6_90871, Value(0.0)}; invoke(t217446, NM(476), SITE(136748), t217447, uint32_t(6)); }); });
(void)({ const Value t217448 = B14_90866; ({ const Value t217449[] = {Value((a2_90872 + 0.5)), Value((y_90879 + 0.6)), Value((num(w_90867) - 1.0)), Value(3.2), add(sd_90869, Value(double(i32(y_90879) | i32(0.0))))}; invoke(t217448, NM(97), SITE(136749), t217449, uint32_t(5)); }); });
if (truthy(get(B14_90866, NM(126), SITE(136750)))) {
(void)({ const Value t217450 = B14_90866; ({ const Value t217451[] = {Value(0.0), Value((y_90879 + 3.0)), Value((num(w_90867) * 0.7)), G.WARM21_3636, Value(0.3)}; invoke(t217450, NM(524), SITE(136751), t217451, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217452[] = {B14_90866, Value((num(w_90867) * 0.6)), h4_90868, sd_90869}; call(G.roofing_3652, undefined, t217452, uint32_t(4)); });
(void)({ const Value t217453 = B14_90866; ({ const Value t217454[] = {Value(a2_90872), Value(0.0), w_90867, Value((num(h4_90868) * 0.97)), Value(0.22)}; invoke(t217453, NM(15), SITE(136752), t217454, uint32_t(5)); }); });
return undefined;
}
// stack 115926
Value w15087(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90932 = c[0]; Value w_90933 = c[1]; Value h4_90934 = c[2]; Value sd_90935 = c[3]; 
double n3_90936 = Jmax(2.0, Jround((num(h4_90934) / 10.0))); double hh_90937 = (num(h4_90934) / n3_90936);
{ Box* i_90938 = box(Value(0.0));
for (bool t217548 = false;; t217548 = true) { if (t217548) { i_90938 = box(i_90938->v); (i_90938->v = Value((num(i_90938->v) + 1.0)));
 } if (!less(i_90938->v, Value(n3_90936), 0)) break;
{
double W9_90940 = (num(w_90933) * (0.66 + (0.3 * num(f15088(1.0, sd_90935, i_90938))))); double x_90941 = ({ double t217549 = (num(w_90933) - W9_90940); (t217549 * (num(f15088(2.0, sd_90935, i_90938)) - 0.5)); }); Value q2_90942 = ({ Value t217550 = listed({element(G.STONE3_3643, 0.0), element(G.STONE3_3643, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_3643, 4.0)}); element(t217550, double(i32((num(f15088(3.0, sd_90935, i_90938)) * 5.0)) | i32(0.0))); });
(void)({ const Value t217551 = B14_90932; ({ const Value t217552[] = {Value((x_90941 - (W9_90940 / 2.0))), Value((num(i_90938->v) * hh_90937)), Value(W9_90940), Value((hh_90937 - 0.7)), q2_90942}; invoke(t217551, NM(476), SITE(136789), t217552, uint32_t(5)); }); });
(void)({ const Value t217553 = B14_90932; ({ const Value t217554[] = {Value(((x_90941 - (W9_90940 / 2.0)) + 0.7)), Value(((x_90941 + (W9_90940 / 2.0)) - 0.7)), Value(((num(i_90938->v) * hh_90937) + 0.8)), Value(((num(add(i_90938->v, Value(1.0))) * hh_90937) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_90935, i_90938->v), Value(0.66)}; invoke(t217553, NM(1735), SITE(136790), t217554, uint32_t(10)); }); });
if (less(f15088(4.0, sd_90935, i_90938), Value(0.7), 0)) {
(void)({ const Value t217555 = B14_90932; ({ const Value t217556[] = {Value((x_90941 - (W9_90940 / 2.0))), Value(((num(add(i_90938->v, Value(1.0))) * hh_90937) - 0.8)), Value((W9_90940 * (0.4 + (0.6 * num(f15088(5.0, sd_90935, i_90938)))))), Value(1.5), add(sd_90935, i_90938->v)}; invoke(t217555, NM(97), SITE(136791), t217556, uint32_t(5)); }); });
}
if (less(f15088(6.0, sd_90935, i_90938), Value(0.3), 0)) {
(void)({ const Value t217557 = B14_90932; ({ const Value t217558[] = {Value((x_90941 + (W9_90940 * 0.2))), Value(((num(i_90938->v) * hh_90937) + 1.0)), Value((W9_90940 * 0.2)), Value((hh_90937 - 3.0)), ({ const Value t217559 = B14_90932; ({ const Value t217560[] = {G.ROSE_3638, Value(0.5), Value(0.3)}; invoke(t217559, NM(220), SITE(136792), t217560, uint32_t(3)); }); }), Value(0.0)}; invoke(t217557, NM(476), SITE(136793), t217558, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t217561[] = {B14_90932, Value((num(w_90933) * 0.5)), h4_90934, sd_90935}; call(G.roofing_3652, undefined, t217561, uint32_t(4)); });
return undefined;
}
// span3 116948
Value w15204(const Call& c) { (void)c;     Value K2_91503 = c[0]; Value z_91504 = c[1]; Value t218868 = c[2]; if (t218868.undef()) t218868 = Value(0.0); Value pad3_91505 = t218868; 
if (truthy(get(K2_91503, NM(527), SITE(137466)))) {
return ({ const Value t218869 = K2_91503; ({ const Value t218870[] = {z_91504, pad3_91505}; invoke(t218869, NM(527), SITE(137467), t218870, uint32_t(2)); }); });
}
double q2_91506 = ({ Value t218871 = add(z_91504, get(K2_91503, NM(587), SITE(137468))); (num(t218871) / num(get(K2_91503, NM(116), SITE(137469)))); }); Value c2_91507 = ({ const Value t218872 = K2_91503; ({ const Value t218873[] = {get(K2_91503, NM(103), SITE(137470)), z_91504}; invoke(t218872, NM(592), SITE(137471), t218873, uint32_t(2)); }); });
return listed({Value((({ Value t218874 = get(K2_91503, NM(103), SITE(137472)); (num(t218874) - ((num(c2_91507) - num(get(get(K2_91503, NM(476), SITE(137473)), NM(7), SITE(137474)))) * q2_91506)); }) - num(pad3_91505))), add(({ Value t218875 = get(K2_91503, NM(103), SITE(137475)); add(t218875, Value(((num(get(K2_91503, NM(595), SITE(137476))) - num(c2_91507)) * q2_91506))); }), pad3_91505)});
}
// may 116984
Value w15217(const Call& c) { (void)c;   const Value h4_91541 = c.fn->held_()[0]; const Value w_91540 = c.fn->held_()[1];  Value X_91549 = c[0]; Value z_91550 = c[1]; 
return Value((f3414(h4_91541, X_91549, z_91550, get(w_91540, NM(492), SITE(137507))) - 10.0));
}
// function 121943
Value w15484(const Call& c) { Globals& G = *now_; (void)c;     Value v_92838 = c[0]; 
return Value(Jmin(236.0, Jround((num(v_92838) * G.WHITER_3893))));
}
// eve3 122042
Value w15516(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92909 = c[0]; 
return ({ const Value t222294 = K2_92909; Value t222293 = get(t222294, NM(3361), SITE(139494)); if (t222293.none()) { t222293 = Value(({ Value t222296 = get(get(K2_92909, NM(207), SITE(139496)), NM(65), SITE(139497)); Jmax(num(t222296), (0.9 * num(({ const Value t222295[] = {Value((-num(get(get(get(K2_92909, NM(602), SITE(139498)), NM(575), SITE(139499)), NM(605), SITE(139500))))), Value((-0.13)), Value(0.03)}; call(G.ease_267, undefined, t222295, uint32_t(3)); })))); })); set(t222294, NM(3361), t222293, SITE(139495)); } t222293; });
}
// sw 122203
double f15540(double i_93096, Value K2_93085, Value a2_93087) { 
return (0.05 * std::sin(num(add(Value(((num(get(K2_93085, NM(502), SITE(139685))) * 1.3) + (i_93096 * 0.8))), a2_93087))));
}
// lookAt2 122880
Value w15582(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93333 = c[0]; Value X_93334 = c[1]; 
return ({ const Value t223075[] = {get(K2_93333, NM(500), SITE(139841)), X_93334}; call(G.lookOf_1028, undefined, t223075, uint32_t(2)); });
}
// flats2 123412
Value w15603(const Call& c) { Globals& G = *now_; (void)c;     Value l_93470 = restArgs(c, 0); 
return ({ Arr* t223260 = array(3); t223260->push(TX(2398)); t223260->push(G.flats__7927); spread(t223260, l_93470); const Value t223260r = call(G.whole_3974, undefined, t223260->a, uint32_t(t223260->n)); keep(t223260); t223260r; });
}
// function 124031
Value w15631(const Call& c) { (void)c;     Value q2_93542 = c[0]; 
return Value((num(({ const Value t223328 = ({ const Value t223327 = get(q2_93542, NM(1700), SITE(139967)); truthy(t223327) ? t223327 : get(q2_93542, NM(1762), SITE(139968)); }); truthy(t223328) ? t223328 : Value(0.0); })) * 0.7));
}
// pilgrims 126687
Value w15807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94797 = c[0]; Value q2_94798 = c[1]; Value T6_94799 = c[2]; 
(void)({ const Value t226775[] = {K2_94797, q2_94798, T6_94799, Value((2.0 + double(i32((num(({ const Value t226776 = T6_94799; ({ const Value t226777[] = {Value(3.0)}; invoke(t226776, NM(61), SITE(141785), t226777, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w15808, "", 4, {K2_94797, q2_94798, T6_94799}, 2))}; call(G.walkers3_4067, undefined, t226775, uint32_t(7)); });
return undefined;
}
// koi 126847
Value w15827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94921 = c[0]; Value q2_94922 = c[1]; Value T6_94923 = c[2]; 
(void)({ Value t227165 = ({ const Value t227163[] = {K2_94921, T6_94923}; call(G.at11_4063, undefined, t227163, uint32_t(2)); }); f4007(K2_94921, t227165, 0.0, 8.0, ({ const Value t227164[] = {get(q2_94922, NM(495), SITE(142001)), Value(90.0)}; call(G.mod2_3970, undefined, t227164, uint32_t(2)); })); });
return undefined;
}
// manju 126894
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94956 = c[0]; Value q2_94957 = c[1]; Value T6_94958 = c[2]; 
Value P15_94959 = ({ const Value t227278[] = {K2_94956, T6_94958}; call(G.at11_4063, undefined, t227278, uint32_t(2)); }); Value f3_94960 = ({ const Value t227279[] = {K2_94956}; call(G.near6_3183, undefined, t227279, uint32_t(1)); });
(void)({ const Value t227280 = T6_94958; ({ const Value t227281[] = {get(T6_94958, NM(7), SITE(142070)), get(T6_94958, NM(8), SITE(142071)), Value(1.7)}; invoke(t227280, NM(239), SITE(142072), t227281, uint32_t(3)); }); });
(void)({ const Value t227282[] = {K2_94956, P15_94959, Value(2.6), TX(13783), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_94957, NM(495), SITE(142073))}; call(G.stand4_4070, undefined, t227282, uint32_t(7)); });
{ double e_94961 = 0.0;
for (; (e_94961 < 3.0); (e_94961 = (e_94961 + 1.0))) {
(void)({ const Value t227284 = P15_94959; ({ const Value t227285[] = {Value((-0.9)), Value((0.86 + (e_94961 * 0.26))), Value(0.9), Value(0.24), ({ const Value t227286[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_94960, undefined, t227286, uint32_t(1)); })}; invoke(t227284, NM(476), SITE(142074), t227285, uint32_t(5)); }); });
} }
(void)({ const Value t227287[] = {K2_94956, P15_94959, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_94957, NM(495), SITE(142075))}; call(G.steam_3965, undefined, t227287, uint32_t(8)); });
(void)({ const Value t227288 = K2_94956; ({ const Value t227289[] = {add(get(q2_94957, NM(103), SITE(142076)), Value(0.7)), add(get(q2_94957, NM(493), SITE(142077)), Value(0.3)), ({ Obj* t227290 = object(4); copyInto(t227290, ({ const Value t227291 = K2_94956; ({ const Value t227292[] = {get(q2_94957, NM(495), SITE(142078))}; invoke(t227291, NM(631), SITE(142079), t227292, uint32_t(1)); }); })); t227290->put(NM(460), TX(13749)); t227290->put(NM(297), Value(1.0)); t227290->put(NM(469), TX(2285)); Value{t227290}; })}; invoke(t227288, NM(505), SITE(142080), t227289, uint32_t(3)); }); });
if (less(({ const Value t227293 = T6_94958; ({ const Value t227294[] = {Value(1.0)}; invoke(t227293, NM(61), SITE(142081), t227294, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t227295 = (num(get(q2_94957, NM(103), SITE(142082))) - 1.9); double t227296 = (num(get(q2_94957, NM(493), SITE(142083))) - 0.2); Value t227297 = add(get(q2_94957, NM(495), SITE(142084)), Value(3.0)); f4029(K2_94956, Value(t227295), Value(t227296), t227297, made(SHAPE(2230), {Value(1.0)})); });
}
return undefined;
}
// softly2 127810
Value w15935(const Call& c) { (void)c;     Value z_95506 = c[0]; Value f3_95507 = c[1]; 
if (less(z_95506, Value(100.0), 0)) {
return ({ const Value t228546[] = {Value(0.0)}; call(f3_95507, undefined, t228546, uint32_t(1)); });
}
double r4_95508 = Jmin((num(z_95506) * 0.42), 520.0);
return Value((num(({ Value t228557 = ({ Value t228555 = ({ Value t228553 = ({ Value t228551 = ({ Value t228549 = ({ const Value t228547[] = {Value((-r4_95508))}; call(f3_95507, undefined, t228547, uint32_t(1)); }); add(t228549, ({ const Value t228548[] = {Value(((-r4_95508) * 0.6))}; call(f3_95507, undefined, t228548, uint32_t(1)); })); }); add(t228551, ({ const Value t228550[] = {Value(((-r4_95508) * 0.2))}; call(f3_95507, undefined, t228550, uint32_t(1)); })); }); add(t228553, ({ const Value t228552[] = {Value((r4_95508 * 0.2))}; call(f3_95507, undefined, t228552, uint32_t(1)); })); }); add(t228555, ({ const Value t228554[] = {Value((r4_95508 * 0.6))}; call(f3_95507, undefined, t228554, uint32_t(1)); })); }); add(t228557, ({ const Value t228556[] = {Value(r4_95508)}; call(f3_95507, undefined, t228556, uint32_t(1)); })); })) / 6.0));
}
// square 128775
Value w15989(const Call& c) { Globals& G = *now_; (void)c;     Value p_95715 = c[0]; Value o_95716 = c[1]; 
if ((!truthy(get(p_95715, NM(1856), SITE(143066))) || (std::fabs(num(o_95716)) <= G.PLAIN4_4150))) {
return p_95715;
}
Value a2_95717 = ({ const Value t229048 = get(p_95715, NM(1856), SITE(143067)); ({ const Value t229049[] = {get(p_95715, NM(1857), SITE(143068)), Value(std::fabs(num(o_95716)))}; invoke(t229048, NM(169), SITE(143069), t229049, uint32_t(2)); }); }); Value t_95718 = ({ const Value t229050 = get(p_95715, NM(1856), SITE(143070)); ({ const Value t229051[] = {get(p_95715, NM(1857), SITE(143071)), Value(std::fabs(num(o_95716))), a2_95717}; invoke(t229050, NM(1179), SITE(143072), t229051, uint32_t(3)); }); }); double c2_95719 = std::cos(num(a2_95717)); double n3_95720 = std::sin(num(a2_95717));
return ({ Obj* t229052 = object(6); copyInto(t229052, p_95715); t229052->put(NM(7), ({ Value t229053 = get(p_95715, NM(7), SITE(143073)); add(t229053, Value((n3_95720 * num(t_95718)))); })); t229052->put(NM(493), Value(({ Value t229054 = get(p_95715, NM(493), SITE(143074)); (num(t229054) - (c2_95719 * num(t_95718))); }))); t229052->put(NM(186), Value(c2_95719)); t229052->put(NM(126), Value(n3_95720)); t229052->put(NM(1856), ({ 0.0; undefined; })); Value{t229052}; });
}
// function 128852
Value w16002(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_95765 = c[0]; 
(void)({ const Value t229115 = ({ const Value t229114[] = {get(self, NM(4), SITE(143124))}; call(G.heavenOf_2347, undefined, t229114, uint32_t(1)); }); ({ const Value t229116[] = {K2_95765}; invoke(t229115, NM(1289), SITE(143125), t229116, uint32_t(1)); }); });
return Value(1.0);
}
// near8 129566
Value w16063(const Call& c) { Globals& G = *now_; (void)c;     Value w_96011 = c[0]; Value X_96012 = c[1]; 
if (truthy(get(w_96011, NM(482), SITE(143493)))) {
return G.NONE5_4190;
}
Value m3_96013 = ({ const Value t229510 = G.M4_4191; ({ const Value t229511[] = {w_96011}; invoke(t229510, NM(75), SITE(143494), t229511, uint32_t(1)); }); });
if (!truthy(m3_96013)) {
(void)({ const Value t229512 = G.M4_4191; ({ const Value t229513[] = {w_96011, (m3_96013 = construct(global(NM(679), SITE(143495)), nullptr, uint32_t(0)))}; invoke(t229512, NM(76), SITE(143496), t229513, uint32_t(2)); }); });
}
double k_96014 = std::floor((num(X_96012) / G.CELL12_4188));
Value l_96015 = ({ const Value t229514 = m3_96013; ({ const Value t229515[] = {Value(k_96014)}; invoke(t229514, NM(75), SITE(143497), t229515, uint32_t(1)); }); });
if (!truthy(l_96015)) {
{
if (less(get(m3_96013, NM(111), SITE(143498)), Value(400.0), 1)) {
(void)({ const Value t229516 = m3_96013; invoke(t229516, NM(530), SITE(143499), nullptr, uint32_t(0)); });
}
(void)({ const Value t229517 = m3_96013; ({ const Value t229518[] = {Value(k_96014), (l_96015 = ({ const Value t229519 = w_96011; ({ const Value t229520[] = {Value(({ double t229521 = (k_96014 * G.CELL12_4188); (t229521 - G.REACH4_4189); })), Value(({ double t229522 = ((k_96014 + 1.0) * G.CELL12_4188); (t229522 + G.REACH4_4189); })), TX(495)}; invoke(t229519, NM(100), SITE(143500), t229520, uint32_t(3)); }); }))}; invoke(t229517, NM(76), SITE(143501), t229518, uint32_t(2)); }); });
}
}
return l_96015;
}
// tube 131305
Value w16166(const Call& c) { Globals& G = *now_; (void)c;     Value l_96595 = c[0]; 
double s2_96596 = (-2.6);
(void)({ const Value t230327[] = {l_96595, Value(s2_96596), Value(27.6), Value(3.6), Value(7.8), Value(9.2), listed({Value(186.0), Value(174.0), Value(152.0)})}; call(G.onEnd_4298, undefined, t230327, uint32_t(7)); });
for (Walk t230328(listed({Value(6.5), Value(9.5)})); t230328.next();) { Value y_96597 = t230328.now();
(void)({ const Value t230329[] = {l_96595, Value(s2_96596), Value(27.6), y_96597, Value(7.8), Value(0.22), listed({Value(164.0), Value(154.0), Value(136.0)}), Value(0.08)}; call(G.onEnd_4298, undefined, t230329, uint32_t(8)); });
}
(void)({ const Value t230330[] = {l_96595, Value(s2_96596), Value(31.6), Value(9.72), Value(0.9), Value(3.08), listed({Value(160.0), Value(150.0), Value(132.0)}), Value(0.08)}; call(G.onEnd_4298, undefined, t230330, uint32_t(8)); });
return undefined;
}
// tank 133257
Value w16298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97428 = c[0]; Value d_97429 = c[1]; Value t231609 = c[2]; if (t231609.undef()) t231609 = Value(13.0); Value h4_97430 = t231609; Value t231610 = c[3]; if (t231610.undef()) t231610 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_97431 = t231610; 
(void)({ const Value t231611 = self; ({ const Value t231612[] = {X_97428, d_97429}; invoke(t231611, NM(81), SITE(144654), t231612, uint32_t(2)); }); });
double r4_97432 = 2.6;
for (Walk t231613(listed({Value((-1.7)), Value(1.7)})); t231613.next();) { Value a2_97433 = t231613.now();
for (Walk t231614(listed({Value((-1.7)), Value(1.7)})); t231614.next();) { Value e_97434 = t231614.now();
(void)({ const Value t231615 = self; ({ const Value t231616[] = {Value((num(add(X_97428, a2_97433)) - 0.2)), add(add(X_97428, a2_97433), Value(0.2)), Value((num(add(d_97429, e_97434)) - 0.2)), add(add(d_97429, e_97434), Value(0.2)), Value(0.0), h4_97430, ({ const Value t231617[] = {c2_97431, Value(0.84)}; call(G.dim10_4379, undefined, t231617, uint32_t(2)); })}; invoke(t231615, NM(476), SITE(144655), t231616, uint32_t(7)); }); });
}
}
for (Walk t231618(listed({Value((num(h4_97430) * 0.33)), Value((num(h4_97430) * 0.66))})); t231618.next();) { Value y_97435 = t231618.now();
(void)({ const Value t231619 = self; ({ const Value t231620[] = {Value((num(X_97428) - 1.8)), add(X_97428, Value(1.8)), Value((num(d_97429) - 1.8)), add(d_97429, Value(1.8)), y_97435, add(y_97435, Value(0.25)), ({ const Value t231621[] = {c2_97431, Value(0.78)}; call(G.dim10_4379, undefined, t231621, uint32_t(2)); })}; invoke(t231619, NM(476), SITE(144656), t231620, uint32_t(7)); }); });
}
{ double i_97436 = 0.0;
for (; (i_97436 < 8.0); (i_97436 = (i_97436 + 1.0))) {
{
double a2_97437 = ((((i_97436 + 0.5) / 8.0) * M_PI) * 2.0); double b_97438 = (a2_97437 + (M_PI / 4.0)); double f3_97440 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_97437 + 0.4))))));
if ((!truthy(get(self, NM(1850), SITE(144657))) && (std::sin(((a2_97437 + b_97438) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t231623 = self; ({ const Value t231624[] = {listed({f16299(a2_97437, r4_97432, h4_97430, X_97428, d_97429), f16299(b_97438, r4_97432, h4_97430, X_97428, d_97429), f16299(b_97438, r4_97432, add(h4_97430, Value(3.0)), X_97428, d_97429), f16299(a2_97437, r4_97432, add(h4_97430, Value(3.0)), X_97428, d_97429)}), ({ const Value t231625[] = {c2_97431, Value(f3_97440)}; call(G.dim10_4379, undefined, t231625, uint32_t(2)); })}; invoke(t231623, NM(169), SITE(144658), t231624, uint32_t(2)); }); });
(void)({ const Value t231626 = self; ({ const Value t231627[] = {listed({f16299(a2_97437, (r4_97432 + 0.02), add(h4_97430, Value(2.2)), X_97428, d_97429), f16299(b_97438, (r4_97432 + 0.02), add(h4_97430, Value(2.2)), X_97428, d_97429), f16299(b_97438, (r4_97432 + 0.02), add(h4_97430, Value(2.7)), X_97428, d_97429), f16299(a2_97437, (r4_97432 + 0.02), add(h4_97430, Value(2.7)), X_97428, d_97429)}), ({ const Value t231628[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_97440)}; call(G.dim10_4379, undefined, t231628, uint32_t(2)); })}; invoke(t231626, NM(169), SITE(144659), t231627, uint32_t(2)); }); });
(void)({ const Value t231629 = self; ({ const Value t231630[] = {listed({f16299(a2_97437, r4_97432, add(h4_97430, Value(3.0)), X_97428, d_97429), f16299(b_97438, r4_97432, add(h4_97430, Value(3.0)), X_97428, d_97429), f16299(b_97438, 0.2, add(h4_97430, Value(4.0)), X_97428, d_97429), f16299(a2_97437, 0.2, add(h4_97430, Value(4.0)), X_97428, d_97429)}), ({ const Value t231631[] = {c2_97431, Value((f3_97440 * 1.05))}; call(G.dim10_4379, undefined, t231631, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231629, NM(169), SITE(144660), t231630, uint32_t(4)); }); });
}
} }
for (Walk t231632(listed({Value((-0.2)), Value(0.2)})); t231632.next();) { Value e_97444 = t231632.now();
(void)({ const Value t231633 = self; ({ const Value t231634[] = {add(add(X_97428, Value(1.95)), e_97444), Value((num(d_97429) - 1.95)), Value(0.0), h4_97430, Value(0.05), get(G.C2_4380, NM(1848), SITE(144661))}; invoke(t231633, NM(725), SITE(144662), t231634, uint32_t(6)); }); });
}
{ double i_97445 = 0.0;
for (; ({ double t231636 = i_97445; (t231636 < (num(h4_97430) / 0.8)); }); (i_97445 = (i_97445 + 1.0))) {
(void)({ const Value t231637 = self; ({ const Value t231638[] = {add(X_97428, Value(1.75)), add(X_97428, Value(2.15)), Value((0.4 + (i_97445 * 0.8))), Value((0.45 + (i_97445 * 0.8))), Value((num(d_97429) - 1.95)), get(G.C2_4380, NM(1848), SITE(144663))}; invoke(t231637, NM(621), SITE(144664), t231638, uint32_t(6)); }); });
} }
return undefined;
}
// ground8 135892
Value f16473(Value p_98358, Value side8_98359, Value d_98360, Value sc_98336) { 
return (less(d_98360, Value(0.5), 0) ? Value((num(get(p_98358, NM(542), SITE(146047))) - 0.02)) : ({ const Value t234215 = sc_98336; ({ const Value t234216[] = {p_98358, side8_98359, add((less(side8_98359, Value(0.0), 0) ? get(p_98358, NM(1070), SITE(146048)) : get(p_98358, NM(1788), SITE(146049))), d_98360), get(p_98358, NM(103), SITE(146050))}; invoke(t234215, NM(1268), SITE(146051), t234216, uint32_t(4)); }); }));
}
// function 136160
Value w16519(const Call& c) { (void)c;     Value p_98614 = c[0]; Value q3_98615 = c[1]; 
return Value(({ Value t234513 = get(p_98614, NM(60), SITE(146328)); (num(t234513) - num(get(q3_98615, NM(60), SITE(146329)))); }));
}
// function 136247
Value w16540(const Call& c) { (void)c;     Value f3_98706 = c[0]; 
return Value(((-num(get(f3_98706, NM(1070), SITE(146403)))) - 0.5));
}
// function 136250
Value w16548(const Call& c) { (void)c;   const Value fine2_98671 = c.fn->held_()[0];  Value f3_98714 = c[0]; 
return f16532(f3_98714, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98671);
}
// rails 136743
Value w16684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99421 = c[0]; Value h4_99422 = c[1]; Value Q6_99423 = c[2]; Value l_99424 = c[3]; const Value t235631 = c[4]; needObject(t235631); Value z_99425 = get(t235631, NM(493), SITE(146904)); 
const Value t235632 = k_99421; needObject(t235632); Value band7_99426 = get(t235632, NM(417), SITE(146905)); Value fine2_99427 = get(t235632, NM(285), SITE(146906)); Value m3_99428 = ({ const Value t235633 = l_99424; ({ const Value t235634[] = {Value(function(w16685, "", 1, {h4_99422}, 2))}; invoke(t235633, NM(70), SITE(146907), t235634, uint32_t(1)); }); });
if ((!truthy(fine2_99427) || less(lengthOf(m3_99428, SITE(146908)), Value(2.0), 0))) {
return undefined;
}
Value o_99429 = Value(function(w16686, "o", 1, {Q6_99423, z_99425, self}, 2));
for (Walk t235635(listed({Value(0.85), Value(1.35)})); t235635.next();) { Value u_99433 = t235635.now();
(void)({ const Value t235636[] = {m3_99428, o_99429, u_99433, o_99429, add(u_99433, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3444), SITE(146909))}; call(band7_99426, undefined, t235636, uint32_t(7)); });
}
(void)({ const Value t235637[] = {m3_99428, o_99429, Value(0.1), o_99429, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3444), SITE(146910))}; call(band7_99426, undefined, t235637, uint32_t(7)); });
double s0_99430 = (std::ceil((num(element(m3_99428, 0.0)) / 5.0)) * 5.0);
{ Value s2_99434 = (less(Value(s0_99430), ({ const Value t235639 = m3_99428; ({ const Value t235640[] = {Value((-1.0))}; invoke(t235639, NM(81), SITE(146911), t235640, uint32_t(1)); }); }), 0) ? Value(s0_99430) : element(m3_99428, 0.0));
for (; ({ Value t235643 = s2_99434; less(t235643, ({ const Value t235641 = m3_99428; ({ const Value t235642[] = {Value((-1.0))}; invoke(t235641, NM(81), SITE(146912), t235642, uint32_t(1)); }); }), 0); }); (void)(s2_99434 = add(s2_99434, Value(5.0)))) {
(void)({ const Value t235644 = get(k_99421, NM(1249), SITE(146913)); ({ const Value t235645[] = {get(k_99421, NM(207), SITE(146914)), ({ const Value t235646 = k_99421; ({ const Value t235647[] = {s2_99434}; invoke(t235646, NM(586), SITE(146915), t235647, uint32_t(1)); }); }), Value(function(w16687, "", 3, {k_99421}, 2)), ({ const Value t235648[] = {({ const Value t235649 = k_99421; ({ const Value t235650[] = {s2_99434}; invoke(t235649, NM(586), SITE(146916), t235650, uint32_t(1)); }); })}; call(o_99429, undefined, t235648, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3444), SITE(146917))}; invoke(t235644, NM(1068), SITE(146918), t235645, uint32_t(10)); }); });
} }
return undefined;
}
// marks 141309
Value w16963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_100589 = c[0]; Value len3_100590 = c[1]; Value fine2_100591 = c[2]; 
Value w_100592 = get(self, NM(4), SITE(148708)); Value M7_100593 = ({ Value t237895; t237895 = ({ const Value t237896 = get(self, NM(606), SITE(148709)); if (t237896.none()) goto L237894; ({ const Value t237897[] = {S03_100589, add(S03_100589, len3_100590)}; invoke(t237896, NM(450), SITE(148710), t237897, uint32_t(2)); }); }); L237894: t237895; }); Value more8_100594 = (truthy(M7_100593) ? ({ const Value t237900 = ({ const Value t237898 = w_100592; ({ const Value t237899[] = {Value((num(S03_100589) - 5.0)), add(add(S03_100589, len3_100590), Value(5.0)), TX(61)}; invoke(t237898, NM(100), SITE(148711), t237899, uint32_t(3)); }); }); ({ const Value t237901[] = {Value(function(w16964, "", 1, {}, 2))}; invoke(t237900, NM(206), SITE(148712), t237901, uint32_t(1)); }); }) : f4368(w_100592, S03_100589, add(S03_100589, len3_100590)));
(void)({ const Value t237902 = more8_100594; ({ Arr* t237903 = array(1); spread(t237903, ({ Value t237904 = get(self, NM(104), SITE(148713)); f4090(w_100592, t237904, S03_100589, add(S03_100589, len3_100590), fine2_100591); })); const Value t237903r = invoke(t237902, NM(2), SITE(148714), t237903->a, uint32_t(t237903->n)); keep(t237903); t237903r; }); });
if (truthy(({ const Value t237906 = ({ const Value t237905 = fine2_100591; !truthy(t237905) ? t237905 : Value(!truthy(M7_100593)); }); !truthy(t237906) ? t237906 : Value(!truthy(get(w_100592, NM(482), SITE(148715)))); }))) {
for (Walk t237907(({ const Value t237908 = get(self, NM(104), SITE(148716)); ({ const Value t237909[] = {Value((num(S03_100589) - 30.0)), add(add(S03_100589, len3_100590), Value(30.0))}; invoke(t237908, NM(1476), SITE(148717), t237909, uint32_t(2)); }); })); t237907.next();) { Value q2_100596 = t237907.now();
for (Walk t237910(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t237910.next();) { Value e_100597 = t237910.now();
(void)({ const Value t237911 = more8_100594; ({ const Value t237912[] = {add(get(q2_100596, NM(60), SITE(148718)), e_100597), Value((num(get(q2_100596, NM(129), SITE(148719))) - num(e_100597)))}; invoke(t237911, NM(2), SITE(148720), t237912, uint32_t(2)); }); });
}
}
}
return more8_100594;
}
// lineAt 141416
Value w16977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100668 = c[0]; Value D11_100669 = c[1]; 
double k_100670 = std::floor((num(s2_100668) / G.PIECE_4680));
for (Walk t238079(listed({Value(k_100670), Value((k_100670 - 1.0))})); t238079.next();) { Value a2_100671 = t238079.now();
{
if ((less(a2_100671, Value(k_100670), 0) && ((num(s2_100668) - (k_100670 * G.PIECE_4680)) > 0.001))) {
break;
}
if (!equal(({ const Value t238080 = self; ({ const Value t238081[] = {a2_100671}; invoke(t238080, NM(3487), SITE(148881), t238081, uint32_t(1)); }); }), D11_100669)) {
continue;
}
for (Walk t238082(({ const Value t238083 = self; ({ const Value t238084[] = {a2_100671}; invoke(t238083, NM(3489), SITE(148882), t238084, uint32_t(1)); }); })); t238082.next();) { Value q2_100672 = t238082.now();
if ((std::fabs((num(get(q2_100672, NM(103), SITE(148883))) - num(s2_100668))) < 1e-9)) {
return q2_100672;
}
}
}
}
return null;
}
// function 141728
Value w17026(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_101009 = c.fn->held_()[0]; const Value b_101010 = c.fn->held_()[1]; const Value u_101008 = c.fn->held_()[2]; const Value m__100993 = c.fn->held_()[3];  Value v_101012 = c[0]; Value i_101013 = c[1]; 
return ({ const Value t239068[] = {v_101012, ({ const Value t239069[] = {element(get(a2_101009, NM(124), SITE(149720)), i_101013), element(get(b_101010, NM(124), SITE(149721)), i_101013), u_101008}; call(G.mix3_265, undefined, t239069, uint32_t(3)); }), m__100993}; call(G.mix3_265, undefined, t239068, uint32_t(3)); });
}
// function 141965
Value w17073(const Call& c) { (void)c;   const Value X2_101194 = c.fn->held_()[0]; const Value r4_101195 = c.fn->held_()[1];  Value q2_101197 = c[0]; 
return Value((less(X2_101194, Value((num(get(q2_101197, NM(103), SITE(149857))) - num(r4_101195))), 1) && less(X2_101194, add(get(q2_101197, NM(101), SITE(149858)), r4_101195), 0)));
}
// signal 142268
Value w17125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101454 = c[0]; Value i_101455 = c[1]; Value at19_101456 = c[2]; Value out10_101457 = c[3]; 
Value p_101458 = ({ const Value t239691 = self; ({ const Value t239692[] = {Value((num(get(i_101455, NM(103), SITE(150260))) - 1.0)), out10_101457}; invoke(t239691, NM(178), SITE(150261), t239692, uint32_t(2)); }); });
for (Walk t239693(listed({listed({add(({ Value t239695 = get(p_101458, NM(1788), SITE(150262)); add(t239695, Value(G.KERB2_1990)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t239696 = (-num(get(p_101458, NM(1070), SITE(150263)))); (t239696 - G.KERB2_1990); }) - 0.07)), Value((-1.0))})})); t239693.next();) { const Value t239694 = listOf(t239693.now()); Value o_101459 = element(t239694, 0.0); Value dir_101460 = element(t239694, 1.0);
{
(void)({ const Value t239697 = self; ({ const Value t239698[] = {L5_101454, p_101458, at19_101456, o_101459, Value(0.14), Value(5.4), Value(0.14), G.DARK13_4703}; invoke(t239697, NM(1068), SITE(150264), t239698, uint32_t(8)); }); });
(void)({ const Value t239699 = self; ({ const Value t239700[] = {L5_101454, p_101458, at19_101456, Value((num(o_101459) - (Jsign(num(o_101459)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK13_4703, Value(5.3)}; invoke(t239699, NM(1068), SITE(150265), t239700, uint32_t(9)); }); });
(void)({ const Value t239701 = self; ({ const Value t239702[] = {L5_101454, p_101458, at19_101456, Value((num(o_101459) - (Jsign(num(o_101459)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t239701, NM(1068), SITE(150266), t239702, uint32_t(9)); }); });
if (less(dir_101460, Value(0.0), 1)) {
(void)({ const Value t239705 = ({ const Value t239704 = out10_101457; Value t239703 = get(t239704, NM(3512), SITE(150267)); if (!truthy(t239703)) { t239703 = Value(array()); set(t239704, NM(3512), t239703, SITE(150268)); } t239703; }); ({ const Value t239706[] = {made(SHAPE(2329), {i_101455, listed({({ const Value t239707[] = {p_101458, Value((num(o_101459) - 2.9)), add(get(p_101458, NM(542), SITE(150269)), Value(5.6))}; call(at19_101456, undefined, t239707, uint32_t(3)); }), ({ const Value t239708[] = {p_101458, Value((num(o_101459) - 2.9)), add(get(p_101458, NM(542), SITE(150270)), Value(5.27))}; call(at19_101456, undefined, t239708, uint32_t(3)); }), ({ const Value t239709[] = {p_101458, Value((num(o_101459) - 2.9)), add(get(p_101458, NM(542), SITE(150271)), Value(4.94))}; call(at19_101456, undefined, t239709, uint32_t(3)); })})})}; invoke(t239705, NM(2), SITE(150272), t239706, uint32_t(1)); }); });
}
}
}
return undefined;
}
// pt 143036
Value w17235(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_102171 = c.fn->held_()[0];  Value X_102193 = c[0]; Value o_102194 = c[1]; Value h4_102195 = c[2]; 
Value p_102196 = ({ const Value t241237 = self; ({ const Value t241238[] = {X_102193, out10_102171}; invoke(t241237, NM(178), SITE(151963), t241238, uint32_t(2)); }); }); Value l_102197 = ({ const Value t241239[] = {p_102196, o_102194}; call(G.lay3_4159, undefined, t241239, uint32_t(2)); });
return listed({({ Value t241240 = get(p_102196, NM(7), SITE(151964)); add(t241240, element(l_102197, 0.0)); }), Value((num(h4_102195) - num(get(out10_102171, NM(8), SITE(151965))))), ({ Value t241241 = get(p_102196, NM(493), SITE(151966)); add(t241241, element(l_102197, 1.0)); })});
}
// box 143889
Value w17334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102758 = c[0]; 
Value q2_102759 = ({ const Value t242612 = G.boxes2_4737; ({ const Value t242613[] = {d_102758}; invoke(t242612, NM(75), SITE(153322), t242613, uint32_t(1)); }); });
if (({ Value t242614 = q2_102759; !equal(t242614, ({ 0.0; undefined; })); })) {
return q2_102759;
}
double W9_102760 = 170.0; double H7_102761 = 220.0; Value k_102762 = ({ const Value t242620 = ({ Value t242615 = G.probe2_4736; if (!truthy(t242615)) { t242615 = ({ const Value t242616 = Value(function(w17335, "", 1, {Value(W9_102760), Value(H7_102761)}, 2)); ({ const Value t242617[] = {({ const Value t242618 = global(NM(5), SITE(153323)); ({ const Value t242619[] = {TX(19)}; invoke(t242618, NM(41), SITE(153324), t242619, uint32_t(1)); }); })}; call(t242616, undefined, t242617, uint32_t(1)); }); }); G.probe2_4736 = t242615; } t242615; }); set(self, NM(968), t242620, SITE(153325)); t242620; });
(void)({ const Value t242621 = k_102762; ({ const Value t242622[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242621, NM(118), SITE(153326), t242622, uint32_t(6)); }); });
(void)({ const Value t242623 = k_102762; ({ const Value t242624[] = {Value(0.0), Value(0.0), Value(W9_102760), Value(H7_102761)}; invoke(t242623, NM(1928), SITE(153327), t242624, uint32_t(4)); }); });
(void)({ const Value t242625 = k_102762; ({ const Value t242626[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W9_102760 / 2.0)), Value(0.0)}; invoke(t242625, NM(118), SITE(153328), t242626, uint32_t(6)); }); });
(void)({ const Value t242627 = TX(200); set(k_102762, NM(27), t242627, SITE(153329)); t242627; });
(void)({ const Value t242628 = k_102762; ({ const Value t242629[] = {element(({ const Value t242630[] = {d_102758}; call(G.path3_4738, undefined, t242630, uint32_t(1)); }), 0.0)}; invoke(t242628, NM(204), SITE(153330), t242629, uint32_t(1)); }); });
Value e_102763 = get(({ const Value t242631 = k_102762; ({ const Value t242632[] = {Value(0.0), Value(0.0), Value(W9_102760), Value(H7_102761)}; invoke(t242631, NM(242), SITE(153331), t242632, uint32_t(4)); }); }), NM(235), SITE(153332));
double x02_102764 = W9_102760; double x12_102765 = (-1.0); double y02_102766 = H7_102761; double y12_102767 = (-1.0);
{ double y_102769 = 0.0;
for (; (y_102769 < H7_102761); (y_102769 = (y_102769 + 1.0))) {
{ double x_102770 = 0.0;
for (; (x_102770 < W9_102760); (x_102770 = (x_102770 + 1.0))) {
if (less(element(e_102763, ((({ double t242635 = (y_102769 * W9_102760); (t242635 + x_102770); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t242636 = x_102770; (t242636 < x02_102764); })) {
(void)(x02_102764 = x_102770);
}
if (({ double t242637 = x_102770; (t242637 > x12_102765); })) {
(void)(x12_102765 = x_102770);
}
if (({ double t242638 = y_102769; (t242638 < y02_102766); })) {
(void)(y02_102766 = y_102769);
}
if (({ double t242639 = y_102769; (t242639 > y12_102767); })) {
(void)(y12_102767 = y_102769);
}
}
}
} }
} }
(void)(q2_102759 = ((x12_102765 < 0.0) ? null : listed({Value(((x02_102764 - (W9_102760 / 2.0)) * 2.0)), Value((y02_102766 * 2.0)), Value((((x12_102765 + 1.0) - (W9_102760 / 2.0)) * 2.0)), Value(((y12_102767 + 1.0) * 2.0))})));
(void)({ const Value t242640 = G.boxes2_4737; ({ const Value t242641[] = {d_102758, q2_102759}; invoke(t242640, NM(76), SITE(153333), t242641, uint32_t(2)); }); });
return q2_102759;
}
// bx4 145377
Value f17409(double x02_103055, double x12_103056, double y02_103057, double y12_103058, double u0_103059, double u1_103060, Value col_103061, Value s2_103044, double y_103047) { 
return ({ const Value t243069 = s2_103044; ({ const Value t243070[] = {Value(x02_103055), Value(x12_103056), Value((y_103047 + y02_103057)), Value((y_103047 + y12_103058)), Value(f17408(Value(u1_103060))), Value(f17408(Value(u0_103059))), col_103061}; invoke(t243069, NM(476), SITE(153552), t243070, uint32_t(7)); }); });
}
// tell 145664
Value w17440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_103158 = c[0]; 
Value T6_103159 = ({ const Value t243296 = self; Value t243295 = get(t243296, NM(2333), SITE(153803)); if (!truthy(t243295)) { t243295 = construct(global(NM(679), SITE(153805)), nullptr, uint32_t(0)); set(t243296, NM(2333), t243295, SITE(153804)); } t243295; }); Value seen4_103160 = construct(global(NM(306), SITE(153806)), nullptr, uint32_t(0));
for (Walk t243297(listed({TX(1125), TX(4835), TX(2054)})); t243297.next();) { Value map_103163 = t243297.now();
for (Walk t243298(element(sc_103158, map_103163)); t243298.next();) { const Value t243299 = listOf(t243298.now()); Value k_103164 = element(t243299, 0.0); Value q2_103165 = element(t243299, 1.0);
{
Value key7_103166 = add(map_103163, k_103164);
(void)({ const Value t243300 = seen4_103160; ({ const Value t243301[] = {key7_103166}; invoke(t243300, NM(307), SITE(153807), t243301, uint32_t(1)); }); });
Box* e_103167 = box(({ const Value t243302 = T6_103159; ({ const Value t243303[] = {key7_103166}; invoke(t243302, NM(75), SITE(153808), t243303, uint32_t(1)); }); }));
if ((!truthy(e_103167->v) || !equal(get(e_103167->v, NM(806), SITE(153809)), q2_103165))) {
{
(void)({ const Value t243304 = T6_103159; ({ const Value t243305[] = {key7_103166, (e_103167->v = made(SHAPE(2374), {q2_103165, map_103163, k_103164, construct(global(NM(679), SITE(153810)), nullptr, uint32_t(0))}))}; invoke(t243304, NM(76), SITE(153811), t243305, uint32_t(2)); }); });
(void)({ const Value t243306 = self; ({ const Value t243307[] = {TX(13941), get(self, NM(1974), SITE(153812)), map_103163, k_103164, made(SHAPE(2375), {get(q2_103165, NM(103), SITE(153813)), get(q2_103165, NM(85), SITE(153814)), get(q2_103165, NM(7), SITE(153815)), get(q2_103165, NM(8), SITE(153816)), get(q2_103165, NM(493), SITE(153817)), f17441(get(q2_103165, NM(104), SITE(153818))), f17441(get(q2_103165, NM(695), SITE(153819))), f17441(get(q2_103165, NM(2631), SITE(153820))), f17441(get(q2_103165, NM(552), SITE(153821))), ({ const Value t243308 = get(q2_103165, NM(802), SITE(153822)); truthy(t243308) ? t243308 : Value(0.0); }), ({ const Value t243309 = get(q2_103165, NM(424), SITE(153823)); truthy(t243309) ? t243309 : Value(0.0); }), ({ const Value t243310 = get(q2_103165, NM(1986), SITE(153824)); truthy(t243310) ? t243310 : Value(0.0); }), f17441(get(q2_103165, NM(1815), SITE(153825))), lengthOf(({ const Value t243311 = get(q2_103165, NM(663), SITE(153826)); ({ const Value t243312[] = {Value(function(w17442, "", 1, {self}, 2))}; invoke(t243311, NM(70), SITE(153827), t243312, uint32_t(1)); }); }), SITE(153828)), ({ const Value t243313 = get(q2_103165, NM(197), SITE(153829)); truthy(t243313) ? t243313 : Value(array()); }), ({ const Value t243314 = get(q2_103165, NM(1093), SITE(153830)); truthy(t243314) ? t243314 : Value(array()); }), ({ const Value t243316 = ({ const Value t243315 = get(q2_103165, NM(3512), SITE(153831)); truthy(t243315) ? t243315 : Value(array()); }); ({ const Value t243317[] = {Value(function(w17443, "", 1, {}, 2))}; invoke(t243316, NM(16), SITE(153832), t243317, uint32_t(1)); }); })})}; invoke(t243306, NM(1177), SITE(153833), t243307, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t243318 = get(q2_103165, NM(1049), SITE(153834)); !truthy(t243318) ? t243318 : Value(!truthy(get(e_103167->v, NM(1049), SITE(153835)))); }))) {
{
(void)({ const bool t243319 = true; set(e_103167->v, NM(1049), Value(t243319), SITE(153836)); t243319; });
(void)({ const Value t243320 = self; ({ const Value t243321[] = {TX(5327), get(self, NM(1974), SITE(153837)), k_103164, f17441(get(q2_103165, NM(1049), SITE(153838))), f17441(get(get(sc_103158, NM(1049), SITE(153839)), NM(1438), SITE(153840)))}; invoke(t243320, NM(1177), SITE(153841), t243321, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t243322 = get(q2_103165, NM(54), SITE(153842)); !truthy(t243322) ? t243322 : Value(!truthy(get(e_103167->v, NM(54), SITE(153843)))); }))) {
{
(void)({ const bool t243323 = true; set(e_103167->v, NM(54), Value(t243323), SITE(153844)); t243323; });
(void)({ const Value t243324 = self; ({ const Value t243325[] = {TX(27), get(self, NM(1974), SITE(153845)), k_103164, f17441(get(q2_103165, NM(54), SITE(153846))), f17441(get(sc_103158, NM(3470), SITE(153847)))}; invoke(t243324, NM(1177), SITE(153848), t243325, uint32_t(5)); }); });
}
}
(void)({ const Value t243326 = get(q2_103165, NM(663), SITE(153849)); ({ const Value t243327[] = {Value(function(w17444, "", 2, {Value(reinterpret_cast<uint64_t>(e_103167), 0), map_103163, k_103164, self}, 2))}; invoke(t243326, NM(21), SITE(153850), t243327, uint32_t(1)); }); });
}
}
}
for (Walk t243328(get(sc_103158, NM(721), SITE(153851))); t243328.next();) { const Value t243329 = listOf(t243328.now()); Value k_103173 = element(t243329, 0.0); Value q2_103174 = element(t243329, 1.0);
{
Value key7_103175 = add(TX(2688), k_103173); Value c2_103176 = get(q2_103174, NM(1821), SITE(153852));
if (!truthy(c2_103176)) {
continue;
}
(void)({ const Value t243330 = seen4_103160; ({ const Value t243331[] = {key7_103175}; invoke(t243330, NM(307), SITE(153853), t243331, uint32_t(1)); }); });
if (!equal(({ Value t243333; t243333 = ({ const Value t243336 = ({ const Value t243334 = T6_103159; ({ const Value t243335[] = {key7_103175}; invoke(t243334, NM(75), SITE(153854), t243335, uint32_t(1)); }); }); if (t243336.none()) goto L243332; get(t243336, NM(186), SITE(153855)); }); L243332: t243333; }), c2_103176)) {
{
(void)({ const Value t243337 = T6_103159; ({ const Value t243338[] = {key7_103175, made(SHAPE(2376), {c2_103176, TX(2688), k_103173})}; invoke(t243337, NM(76), SITE(153856), t243338, uint32_t(2)); }); });
(void)({ const Value t243339 = self; ({ const Value t243340[] = {TX(13942), get(self, NM(1974), SITE(153857)), k_103173, made(SHAPE(2377), {get(q2_103174, NM(477), SITE(153858)), get(q2_103174, NM(493), SITE(153859)), get(q2_103174, NM(542), SITE(153860)), get(q2_103174, NM(212), SITE(153861)), get(c2_103176, NM(321), SITE(153862)), get(c2_103176, NM(322), SITE(153863)), get(c2_103176, NM(368), SITE(153864)), get(c2_103176, NM(369), SITE(153865)), get(get(c2_103176, NM(174), SITE(153866)), NM(80), SITE(153867)), get(c2_103176, NM(66), SITE(153868)), get(q2_103174, NM(1189), SITE(153869)), f17441(get(q2_103174, NM(713), SITE(153870))), f17441(get(q2_103174, NM(302), SITE(153871)))})}; invoke(t243339, NM(1177), SITE(153872), t243340, uint32_t(4)); }); });
}
}
}
}
for (Walk t243341(T6_103159); t243341.next();) { const Value t243342 = listOf(t243341.now()); Value key7_103177 = element(t243342, 0.0); Value e_103178 = element(t243342, 1.0);
if (!truthy(({ const Value t243343 = seen4_103160; ({ const Value t243344[] = {key7_103177}; invoke(t243343, NM(84), SITE(153873), t243344, uint32_t(1)); }); }))) {
{
(void)({ const Value t243345 = T6_103159; ({ const Value t243346[] = {key7_103177}; invoke(t243345, NM(115), SITE(153874), t243346, uint32_t(1)); }); });
(void)({ const Value t243347 = self; ({ const Value t243348[] = {TX(13943), get(self, NM(1974), SITE(153875)), get(e_103178, NM(16), SITE(153876)), get(e_103178, NM(152), SITE(153877))}; invoke(t243347, NM(1177), SITE(153878), t243348, uint32_t(4)); }); });
}
}
}
(void)({ const Value t243349 = get(self, NM(522), SITE(153879)); invoke(t243349, NM(172), SITE(153880), nullptr, uint32_t(0)); });
return undefined;
}
// n3 147892
double f17617(double q2_104138, Value time_104114) { 
return ({ double t245924 = (std::sin((num(time_104114) * q2_104138)) * 0.6); (t245924 + (std::sin((((num(time_104114) * q2_104138) * 1.73) + 1.1)) * 0.4)); });
}
// function 147972
Value w17623(const Call& c) { (void)c;   const Value st6_104174 = c.fn->held_()[0]; const Value o_104165 = c.fn->held_()[1]; const Value t_104154 = c.fn->held_()[2]; const Value aside7_104171 = c.fn->held_()[3]; const Value own__104173 = c.fn->held_()[4]; const bool past_104167 = truthy(c.fn->held_()[5]); const Value tail4_104156 = c.fn->held_()[6]; const Value l_104155 = c.fn->held_()[7]; const Value s2_104151 = c.fn->held_()[8]; const Value bad_104172 = c.fn->held_()[9];  Value p_104176 = c[0]; Value n3_104177 = c[1]; 
Value q2_104178 = ({ const Value t246141 = element(st6_104174, n3_104177); truthy(t246141) ? t246141 : element(st6_104174, 0.0); }); Value X_104179 = ({ Value t246143 = get(q2_104178, NM(477), SITE(156304)); add(t246143, Value(({ Value t246142 = get(o_104165, NM(370), SITE(156305)); (num(t246142) * num((truthy(get(o_104165, NM(1514), SITE(156307))) ? Value(0.0) : get(p_104176, NM(58), SITE(156306))))); }))); }); Value at19_104180 = ({ const Value t246144 = t_104154; ({ const Value t246145[] = {X_104179, Value(object())}; invoke(t246144, NM(81), SITE(156308), t246145, uint32_t(2)); }); }); Value lat2_104181 = add(aside7_104171, Value((truthy(n3_104177) ? ({ Value t246146 = get(own__104173, NM(394), SITE(156309)); (num(t246146) * num(get(o_104165, NM(370), SITE(156310)))); }) : 0.0)));
(void)({ const Value t246147 = (past_104167 ? tail4_104156 : l_104155); ({ const Value t246148[] = {made(SHAPE(2409), {o_104165, p_104176, n3_104177, Value((num(X_104179) - num(s2_104151))), ({ Value t246149 = get(at19_104180, NM(7), SITE(156311)); add(t246149, Value((std::cos(num(get(at19_104180, NM(60), SITE(156312)))) * num(lat2_104181)))); }), ({ Value t246151 = get(q2_104178, NM(140), SITE(156313)); add(t246151, Value(({ double t246150 = (num(X_104179) - num(get(q2_104178, NM(477), SITE(156314)))); (t246150 * std::tan(num(get(q2_104178, NM(60), SITE(156315))))); }))); }), ({ Value t246152 = get(at19_104180, NM(493), SITE(156316)); add(t246152, Value((std::sin(num(get(at19_104180, NM(60), SITE(156317)))) * num(lat2_104181)))); }), ({ Value t246159 = ({ Value t246154 = ({ Value t246153 = get(at19_104180, NM(60), SITE(156318)); add(t246153, Value((less(get(o_104165, NM(370), SITE(156319)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t246154, (truthy(n3_104177) ? get(own__104173, NM(848), SITE(156320)) : get(own__104173, NM(847), SITE(156321)))); }); add(t246159, ({ const Value t246158 = ({ Value t246156; t246156 = ({ const Value t246157 = bad_104172; if (t246157.none()) goto L246155; get(t246157, NM(847), SITE(156322)); }); L246155: t246156; }); truthy(t246158) ? t246158 : Value(0.0); })); }), ({ Value t246166 = ({ double t246161 = ({ Value t246160 = get(q2_104178, NM(60), SITE(156323)); (num(t246160) * num(get(o_104165, NM(370), SITE(156324)))); }); add(Value(t246161), (truthy(n3_104177) ? Value(0.0) : get(own__104173, NM(849), SITE(156325)))); }); add(t246166, ({ const Value t246165 = ({ Value t246163; t246163 = ({ const Value t246164 = bad_104172; if (t246164.none()) goto L246162; get(t246164, NM(380), SITE(156326)); }); L246162: t246163; }); truthy(t246165) ? t246165 : Value(0.0); })); }), ({ double t246172 = ({ Value t246167 = get(own__104173, NM(374), SITE(156327)); (num(t246167) * (truthy(n3_104177) ? 0.6 : 1.0)); }); add(Value(t246172), ({ const Value t246171 = ({ Value t246169; t246169 = ({ const Value t246170 = bad_104172; if (t246170.none()) goto L246168; get(t246170, NM(374), SITE(156328)); }); L246168: t246169; }); truthy(t246171) ? t246171 : Value(0.0); })); })})}; invoke(t246147, NM(2), SITE(156329), t246148, uint32_t(1)); }); });
if (truthy(bad_104172)) {
{
Value e_104182 = ({ const Value t246173 = (past_104167 ? tail4_104156 : l_104155); ({ const Value t246174[] = {Value((-1.0))}; invoke(t246173, NM(81), SITE(156330), t246174, uint32_t(1)); }); });
(void)({ const Value t246175 = e_104182; const Value t246177 = get(t246175, NM(8), SITE(156331)); const Value t246178 = add(t246177, get(bad_104172, NM(145), SITE(156332))); set(t246175, NM(8), t246178, SITE(156333)); t246178; });
(void)({ const Value t246181 = ({ const Value t246179 = get(o_104165, NM(1568), SITE(156334)); ({ const Value t246180[] = {p_104176}; invoke(t246179, NM(3625), SITE(156335), t246180, uint32_t(1)); }); }); set(e_104182, NM(2059), t246181, SITE(156336)); t246181; });
}
}
return undefined;
}
// unit4 148780
Value w17684(const Call& c) { (void)c;     Value c2_104535 = c[0]; 
return listed({Value((num(element(c2_104535, 0.0)) / 255.0)), Value((num(element(c2_104535, 1.0)) / 255.0)), Value((num(element(c2_104535, 2.0)) / 255.0))});
}
// function 148851
Value w17698(const Call& c) { (void)c;   const Value L5_104575 = c.fn->held_()[0];  Value v_104581 = c[0]; Value i_104582 = c[1]; 
return Value(({ double t246997 = (0.6 * num(v_104581)); (t246997 + (0.4 * num(element(get(L5_104575, NM(524), SITE(157060)), i_104582)))); }));
}
// function 149185
Value w17726(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value s2_104692 = c.fn->held_()[0]; const Value back6_104704 = c.fn->held_()[1]; const Value here3_104731 = c.fn->held_()[2]; const Value open__104732 = c.fn->held_()[3]; const Value L5_104730 = c.fn->held_()[4];   
return ({ double t247996 = ((num(s2_104692) - num(back6_104704)) - 6.0); f5313(self, s2_104692, t247996, (truthy(get(here3_104731, NM(720), SITE(157967))) ? 0.0 : ({ Value t247995 = ({ const Value t247993 = get(open__104732, NM(489), SITE(157965)); truthy(t247993) ? t247993 : Value(0.0); }); (num(t247995) * (1.0 - num(({ const Value t247994 = get(open__104732, NM(1106), SITE(157966)); truthy(t247994) ? t247994 : Value(0.0); })))); })), L5_104730); });
}
// sheet6 149922
Value w17804(const Call& c) { (void)c;      
return ({ const Value t249120 = global(NM(5), SITE(158923)); ({ const Value t249121[] = {TX(19)}; invoke(t249120, NM(41), SITE(158924), t249121, uint32_t(1)); }); });
}
// cell 150446
Value w17865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105583 = c[0]; Value w_105584 = c[1]; 
return Value(({ double t249898 = ({ double t249895 = std::floor(num(({ const Value t249894[] = {Value((num(w_105584) / G.CELL17_4991)), Value(0.0), Value((G.GW2_4993 - 1.0))}; call(G.clamp16_4986, undefined, t249894, uint32_t(3)); }))); (t249895 * G.GX_4992); }); (t249898 + std::floor(num(({ const Value t249896[] = {Value(({ Value t249897 = add(u_105583, Value((num(get(get(self, NM(124), SITE(159732)), NM(365), SITE(159733))) / 2.0))); (num(t249897) / G.CELL17_4991); })), Value(0.0), Value((G.GX_4992 - 1.0))}; call(G.clamp16_4986, undefined, t249896, uint32_t(3)); })))); }));
}
// P15 150913
Value f17892(Value A3_105924, double r4_105925, Value a2_105926, Value o_105927, Value p_105883) { 
(void)({ const Value t250572 = p_105883; ({ const Value t250573[] = {Value(({ Value t250574 = add(get(A3_105924, NM(125), SITE(160250)), Value((std::cos(num(a2_105926)) * r4_105925))); (num(t250574) - (std::sin(num(a2_105926)) * num(o_105927))); })), ({ Value t250575 = add(get(A3_105924, NM(4), SITE(160251)), Value((std::sin(num(a2_105926)) * r4_105925))); add(t250575, Value((std::cos(num(a2_105926)) * num(o_105927)))); })}; invoke(t250572, NM(428), SITE(160252), t250573, uint32_t(2)); }); });
return listed({get(p_105883, NM(477), SITE(160253)), get(p_105883, NM(560), SITE(160254))});
}
// grab 151553
Value w17942(const Call& c) { Globals& G = *now_; (void)c;     Value o_106142 = c[0]; Value u_106143 = c[1]; Value d_106144 = c[2]; 
double s2_106145 = std::sin((num(({ const Value t250904[] = {Value((num(u_106143) / num(d_106144)))}; call(G.clamp19_5017, undefined, t250904, uint32_t(1)); })) * M_PI));
(void)({ const Value t250905[] = {o_106142, Value(G.STAND2_5036), Value((4.0 * s2_106145)), Value(4.0), TX(2299), TX(2299)}; call(G.pose3_5052, undefined, t250905, uint32_t(6)); });
(void)({ const Value t250907 = ({ const Value t250906[] = {Value(0.03), Value(0.42), Value(s2_106145)}; call(G.mix12_5018, undefined, t250906, uint32_t(3)); }); put(o_106142, Value(11.0), t250907); t250907; });
(void)({ const Value t250909 = ({ const Value t250908[] = {Value((-0.6)), Value(0.1), Value(s2_106145)}; call(G.mix12_5018, undefined, t250908, uint32_t(3)); }); put(o_106142, Value(12.0), t250909); t250909; });
return undefined;
}
// sweep 151631
Value w17954(const Call& c) { Globals& G = *now_; (void)c;     Value o_106175 = c[0]; Value u_106176 = c[1]; 
(void)({ const Value t250989[] = {o_106175, Value((G.STAND2_5036 - 0.05)), Value(20.0), Value(24.0), TX(14028), TX(1375)}; call(G.pose3_5052, undefined, t250989, uint32_t(6)); });
double s2_106177 = std::sin(((num(u_106176) * G.TAU63_5012) * 0.7));
(void)({ const Value t250990 = o_106175; const Value t250991 = Value(9.0); const Value t250992 = element(t250990, t250991); const Value t250993 = add(t250992, Value((0.12 * s2_106177))); put(t250990, t250991, t250993); t250993; });
(void)({ const Value t250994 = o_106175; const Value t250995 = Value(11.0); const Value t250996 = element(t250994, t250995); const Value t250997 = add(t250996, Value((0.1 * s2_106177))); put(t250994, t250995, t250997); t250997; });
(void)({ const double t250998 = 0.18; put(o_106175, Value(3.0), Value(t250998)); t250998; });
(void)({ const double t250999 = (-0.16); put(o_106175, Value(6.0), Value(t250999)); t250999; });
return undefined;
}
// map 155177
Value w18205(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof6_107867 = c.fn->held_()[0]; const bool over25_107863 = truthy(c.fn->held_()[1]); const double mapH_107864 = num(c.fn->held_()[2]); const Value h4_107855 = c.fn->held_()[3]; const double crown3_107868 = num(c.fn->held_()[4]); const Value menu_107865 = c.fn->held_()[5]; const Value wide4_107861 = c.fn->held_()[6]; const Value t_107850 = c.fn->held_()[7]; const Value x_107853 = c.fn->held_()[8]; const Value w_107854 = c.fn->held_()[9]; const Value f3_107860 = c.fn->held_()[10]; const Value rival_107851 = c.fn->held_()[11]; const Value end2_107858 = c.fn->held_()[12]; const Value FIN_107857 = c.fn->held_()[13]; const Value side8_107869 = c.fn->held_()[14];   
Value B14_107907 = get(get(global(NM(5), SITE(165354)), NM(6), SITE(165355)), NM(18), SITE(165356)); Value tight2_107908 = ({ const Value t256362 = ({ const Value t256361 = ({ const Value t256360 = ({ const Value t256356 = roof6_107867; truthy(t256356) ? t256356 : Value(((over25_107863 && (mapH_107864 > 0.0)) && equal(({ Value t256353; t256353 = get(({ const Value t256354 = self; const Value t256355 = get(t256354, NM(3866), SITE(165357)); if (t256355.none()) goto L256352; call(t256355, t256354, nullptr, uint32_t(0)); }), NM(1460), SITE(165358)); L256352: t256353; }), Value(1.0)))); }); !truthy(t256360) ? t256360 : Value(!!truthy(({ Value t256358; t256358 = ({ const Value t256359 = get(self, NM(1600), SITE(165359)); if (t256359.none()) goto L256357; get(t256359, NM(2640), SITE(165360)); }); L256357: t256358; }))); }); !truthy(t256361) ? t256361 : Value(((num(get(get(self, NM(1600), SITE(165361)), NM(579), SITE(165362))) * num(h4_107855)) < ((crown3_107868 + mapH_107864) + 40.0))); }); set(self, NM(2058), t256362, SITE(165363)); t256362; });
if (!equal(({ const Value t256363 = B14_107907; ({ const Value t256364[] = {TX(4804)}; invoke(t256363, NM(2096), SITE(165364), t256364, uint32_t(1)); }); }), tight2_107908)) {
(void)({ const Value t256365 = B14_107907; ({ const Value t256366[] = {TX(4804), Value(!!truthy(tight2_107908))}; invoke(t256365, NM(19), SITE(165365), t256366, uint32_t(2)); }); });
}
if (truthy(({ const Value t256381 = roof6_107867; !truthy(t256381) ? t256381 : ({ const Value t256380 = ({ const Value t256371 = ({ const Value t256367 = B14_107907; ({ const Value t256368[] = {TX(5353)}; invoke(t256367, NM(2096), SITE(165366), t256368, uint32_t(1)); }); }); truthy(t256371) ? t256371 : ({ const Value t256369 = B14_107907; ({ const Value t256370[] = {TX(14090)}; invoke(t256369, NM(2096), SITE(165367), t256370, uint32_t(1)); }); }); }); truthy(t256380) ? t256380 : ({ const bool t256379 = !truthy(({ const Value t256372 = B14_107907; ({ const Value t256373[] = {TX(5195)}; invoke(t256372, NM(2096), SITE(165368), t256373, uint32_t(1)); }); })); !t256379 ? Value(t256379) : ({ const bool t256378 = !truthy(({ const Value t256374 = B14_107907; ({ const Value t256375[] = {TX(5049)}; invoke(t256374, NM(2096), SITE(165369), t256375, uint32_t(1)); }); })); t256378 ? Value(t256378) : ({ const Value t256376 = B14_107907; ({ const Value t256377[] = {TX(5048)}; invoke(t256376, NM(2096), SITE(165370), t256377, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t256388 = ({ const bool t256383 = !truthy(menu_107865); !t256383 ? Value(t256383) : ({ const Value t256382[] = {TX(3297)}; call(G.shows_81, undefined, t256382, uint32_t(1)); }); }); !truthy(t256388) ? t256388 : Value(!truthy(({ const Value t256387 = ({ const bool t256386 = (!truthy(wide4_107861) && !less(get(t_107850, NM(1913), SITE(165371)), Value(0.0), 1)); !t256386 ? Value(t256386) : ({ const Value t256384 = get(get(global(NM(5), SITE(165372)), NM(6), SITE(165373)), NM(18), SITE(165374)); ({ const Value t256385[] = {TX(5116)}; invoke(t256384, NM(2096), SITE(165375), t256385, uint32_t(1)); }); }); }); !truthy(t256387) ? t256387 : call(G.speaks_5112, undefined, nullptr, uint32_t(0)); }))); }))) {
{
(void)({ const Value t256389 = x_107853; invoke(t256389, NM(35), SITE(165376), nullptr, uint32_t(0)); });
double l_107910 = (truthy(wide4_107861) ? (num(w_107854) * 0.15) : (truthy(tight2_107908) ? 190.0 : ({ double t256390 = (num(get(f3_107860, NM(117), SITE(165377))) - 6.0); (t256390 + (truthy(roof6_107867) ? 42.0 : 0.0)); }))); double r4_107911 = (truthy(wide4_107861) ? ({ double t256394 = (num(w_107854) * 0.215); Jmax(t256394, num(add(({ double t256393 = (num(w_107854) - num(get(f3_107860, NM(359), SITE(165378)))); add(Value(t256393), ({ const Value t256391 = self; ({ const Value t256392[] = {x_107853, rival_107851}; invoke(t256391, NM(2252), SITE(165379), t256392, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t256395 = (num(get(f3_107860, NM(61), SITE(165380))) - 6.0); (t256395 + (truthy(roof6_107867) ? 42.0 : 0.0)); }));
(void)({ const Value t256396 = x_107853; ({ const Value t256397[] = {Value(l_107910), Value((crown3_107868 + (over25_107863 ? 4.0 : 0.0)))}; invoke(t256396, NM(187), SITE(165381), t256397, uint32_t(2)); }); });
if (truthy(tight2_107908)) {
{
(void)({ const Value t256398 = TX(14091); set(x_107853, NM(27), t256398, SITE(165382)); t256398; });
(void)({ const Value t256399 = x_107853; invoke(t256399, NM(119), SITE(165383), nullptr, uint32_t(0)); });
(void)({ const Value t256400 = x_107853; ({ const Value t256401[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_107854) - l_107910) - r4_107911) + 4.0)), Value(36.0), Value(7.0)}; invoke(t256400, NM(1631), SITE(165384), t256401, uint32_t(5)); }); });
(void)({ const Value t256402 = x_107853; invoke(t256402, NM(204), SITE(165385), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t256403 = self; ({ const Value t256404[] = {x_107853, Value(((num(w_107854) - l_107910) - r4_107911)), Value((truthy(wide4_107861) ? 42.0 : mapH_107864)), end2_107858, FIN_107857, t_107850, rival_107851, ({ const Value t256405 = wide4_107861; truthy(t256405) ? t256405 : Value(over25_107863); }), tight2_107908}; invoke(t256403, NM(16), SITE(165386), t256404, uint32_t(9)); }); });
(void)({ const Value t256406 = x_107853; invoke(t256406, NM(40), SITE(165387), nullptr, uint32_t(0)); });
}
}
double down5_107909 = (less(w_107854, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t256422 = G.HUD_71; ({ const double t256421 = (truthy(({ const Value t256420 = ({ const Value t256415 = ({ const Value t256414 = ({ const Value t256413 = wide4_107861; !truthy(t256413) ? t256413 : Value(!truthy(get(f3_107860, NM(260), SITE(165395)))); }); !truthy(t256414) ? t256414 : Value(!!truthy(get(self, NM(1850), SITE(165396)))); }); !truthy(t256415) ? t256415 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t256420) ? t256420 : Value(equal(({ Value t256417; t256417 = get(({ const Value t256418 = self; const Value t256419 = get(t256418, NM(3866), SITE(165397)); if (t256419.none()) goto L256416; call(t256419, t256418, nullptr, uint32_t(0)); }), NM(1460), SITE(165398)); L256416: t256417; }), Value(0.0))); })) ? Jround(({ double t256412 = (num(w_107854) * (truthy(({ const Value t256410 = get(get(global(NM(5), SITE(165390)), NM(6), SITE(165391)), NM(18), SITE(165392)); ({ const Value t256411[] = {TX(5118)}; invoke(t256410, NM(2096), SITE(165393), t256411, uint32_t(1)); }); })) ? (less(w_107854, Value(700.0), 0) ? 0.318 : 0.352) : (truthy(({ const bool t256409 = less(w_107854, Value(700.0), 0); !t256409 ? Value(t256409) : ({ const Value t256407 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t256408[] = {get(self, NM(495), SITE(165388))}; invoke(t256407, NM(443), SITE(165389), t256408, uint32_t(1)); }); }); })) ? 0.47 : 0.386))); (t256412 - num(get(f3_107860, NM(3869), SITE(165394)))); })) : 0.0); set(t256422, NM(452), Value(t256421), SITE(165399)); t256421; }); });
(void)({ Value t256428 = G.HUD_71; ({ const Value t256427 = ({ const bool t256426 = less(get(G.HUD_71, NM(452), SITE(165400)), Value(0.0), 1); t256426 ? Value(t256426) : ({ const Value t256425 = ({ const Value t256424 = ({ const Value t256423 = wide4_107861; !truthy(t256423) ? t256423 : Value(!truthy(get(f3_107860, NM(260), SITE(165401)))); }); !truthy(t256424) ? t256424 : Value(!truthy(get(self, NM(1850), SITE(165402)))); }); !truthy(t256425) ? t256425 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); }); set(t256428, NM(2466), t256427, SITE(165403)); t256427; }); });
(void)({ Value t256430 = G.HUD_71; ({ const Value t256429 = get(G.HUD_71, NM(452), SITE(165404)); set(t256430, NM(673), t256429, SITE(165405)); t256429; }); });
if (truthy(({ const Value t256432 = ({ const Value t256431 = get(G.HUD_71, NM(2466), SITE(165406)); !truthy(t256431) ? t256431 : Value(less(get(G.HUD_71, NM(551), SITE(165407)), Value(3.0), 0)); }); !truthy(t256432) ? t256432 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }))) {
{
Value q2_107912 = listed({listed({TX(5452), get(t_107850, NM(2001), SITE(165408))}), listed({TX(5453), get(t_107850, NM(2008), SITE(165409))})}); double y_107913 = ({ double t256433 = (num(h4_107855) - num(get(f3_107860, NM(3870), SITE(165410)))); (t256433 - (truthy(side8_107869) ? (down5_107909 + 62.0) : 34.0)); }); Value l_107914 = (truthy(side8_107869) ? Value(({ double t256434 = (num(w_107854) - num(get(f3_107860, NM(61), SITE(165411)))); (t256434 - G.BIG_65); })) : get(f3_107860, NM(117), SITE(165412)));
(void)({ const Value t256435 = x_107853; invoke(t256435, NM(35), SITE(165413), nullptr, uint32_t(0)); });
(void)({ const Value t256436 = TX(2070); set(x_107853, NM(37), t256436, SITE(165414)); t256436; });
(void)({ const double t256437 = 4.0; set(x_107853, NM(25), Value(t256437), SITE(165415)); t256437; });
for (Walk t256438(({ const Value t256441 = q2_107912; invoke(t256441, NM(71), SITE(165416), nullptr, uint32_t(0)); })); t256438.next();) { const Value t256439 = listOf(t256438.now()); Value i_107915 = element(t256439, 0.0); const Value t256440 = listOf(element(t256439, 1.0)); Value n3_107916 = element(t256440, 0.0); Value v_107917 = element(t256440, 1.0);
if (less(v_107917, Value(99.5), 0)) {
(void)({ const Value t256442 = self; ({ const Value t256443[] = {x_107853, n3_107916, ({ Value t256444 = add(l_107914, Value(2.0)); add(t256444, Value((num(i_107915) * 36.0))); }), Value(y_107913), Value(28.0), v_107917}; invoke(t256442, NM(504), SITE(165417), t256443, uint32_t(6)); }); });
}
}
(void)({ const Value t256445 = x_107853; invoke(t256445, NM(40), SITE(165418), nullptr, uint32_t(0)); });
}
}
{
Value hid_107918 = ({ const Value t256453 = ({ const Value t256446 = get(get(global(NM(5), SITE(165419)), NM(6), SITE(165420)), NM(18), SITE(165421)); ({ const Value t256447[] = {TX(5116)}; invoke(t256446, NM(2096), SITE(165422), t256447, uint32_t(1)); }); }); !truthy(t256453) ? t256453 : Value(!!truthy(({ Value t256449; t256449 = ({ const Value t256450 = get(self, NM(1600), SITE(165423)); if (t256450.none()) goto L256448; ({ const Value t256451[] = {get(f3_107860, NM(117), SITE(165424)), Value(((num(h4_107855) - num(get(f3_107860, NM(3870), SITE(165425)))) - 2.0)), Value((num(({ Value t256452 = get(f3_107860, NM(117), SITE(165426)); add(t256452, Value(G.BIG_65)); })) - 4.0)), Value(((num(h4_107855) - num(get(f3_107860, NM(3870), SITE(165427)))) + 30.0))}; invoke(t256450, NM(176), SITE(165428), t256451, uint32_t(4)); }); }); L256448: t256449; }))); });
if (truthy(({ const Value t256455 = ({ const Value t256454 = wide4_107861; !truthy(t256454) ? t256454 : Value(less(get(G.HUD_71, NM(551), SITE(165429)), Value(3.0), 0)); }); !truthy(t256455) ? t256455 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }))) {
{
Value own9_107919 = ({ const Value t256458 = hid_107918; !truthy(t256458) ? t256458 : ({ const Value t256456 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t256457[] = {get(self, NM(495), SITE(165430))}; invoke(t256456, NM(443), SITE(165431), t256457, uint32_t(1)); }); }); }); Value l_107920 = (truthy(hid_107918) ? add(({ const Value t256459 = get(self, NM(1600), SITE(165432)); ({ const Value t256460[] = {get(f3_107860, NM(117), SITE(165433)), Value(((num(h4_107855) - num(get(f3_107860, NM(3870), SITE(165434)))) - 40.0)), Value((num(w_107854) - num(get(f3_107860, NM(61), SITE(165435))))), Value(((num(h4_107855) - num(get(f3_107860, NM(3870), SITE(165436)))) - 2.0))}; invoke(t256459, NM(735), SITE(165437), t256460, uint32_t(4)); }); }), Value(10.0)) : (truthy(side8_107869) ? Value(({ double t256461 = (num(w_107854) - num(get(f3_107860, NM(61), SITE(165438)))); (t256461 - G.BIG_65); })) : get(f3_107860, NM(117), SITE(165439)))); double y_107921 = ({ double t256462 = (num(h4_107855) - num(get(f3_107860, NM(3870), SITE(165440)))); (t256462 + (truthy(hid_107918) ? (-8.0) : (truthy(side8_107869) ? (-down5_107909) : 28.0))); });
(void)({ const double t256469 = ({ double t256468 = ((num(h4_107855) - num(get(f3_107860, NM(3870), SITE(165441)))) - y_107921); (t256468 + (truthy(({ const Value t256467 = get(G.HUD_71, NM(2466), SITE(165449)); !truthy(t256467) ? t256467 : Value((less(get(t_107850, NM(2001), SITE(165450)), Value(99.5), 0) || less(get(t_107850, NM(2008), SITE(165451)), Value(99.5), 0))); })) ? 94.0 : (truthy(({ const Value t256466 = ({ const bool t256463 = !truthy(get(G.HUD_71, NM(551), SITE(165444))); !t256463 ? Value(t256463) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t256466) ? t256466 : Value(!truthy(({ const Value t256464 = get(get(global(NM(5), SITE(165445)), NM(6), SITE(165446)), NM(18), SITE(165447)); ({ const Value t256465[] = {TX(5116)}; invoke(t256464, NM(2096), SITE(165448), t256465, uint32_t(1)); }); }))); })) ? ((less(get(t_107850, NM(2001), SITE(165442)), Value(99.5), 0) || less(get(t_107850, NM(2008), SITE(165443)), Value(99.5), 0)) ? 122.0 : 80.0) : (truthy(side8_107869) ? 38.0 : 34.0)))); }); set(self, NM(226), Value(t256469), SITE(165452)); t256469; });
if (!truthy(own9_107919)) {
(void)({ double t256473 = Jround(({ double t256471 = std::fabs(num(({ const Value t256470 = get(t_107850, NM(1992), SITE(165453)); truthy(t256470) ? t256470 : Value(0.0); }))); (t256471 * num(get(G.U_21, NM(152), SITE(165454)))); })); Value t256474 = get(G.U_21, NM(126), SITE(165455)); f6(x_107853, t_107850, t256473, t256474, l_107920, y_107921, Value((less(get(t_107850, NM(2630), SITE(165456)), Value(0.0), 1) && ({ Value t256472 = get(t_107850, NM(0), SITE(165457)); less(t256472, Value((num(get(t_107850, NM(2630), SITE(165458))) * 0.985)), 1); }))), MISSING); });
}
if (truthy(get(self, NM(1141), SITE(165459)))) {
{
Value M7_107922 = ({ const Value t256478 = ({ const Value t256475[] = {get(self, NM(1141), SITE(165460)), t_107850, ({ const Value t256477 = self; Value t256476 = get(t256477, NM(780), SITE(165461)); if (!truthy(t256476)) { t256476 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t256477, NM(780), t256476, SITE(165462)); } t256476; })}; call(G.raced_94, undefined, t256475, uint32_t(3)); }); ({ const Value t256479[] = {Value(function(w18206, "", 3, {}, 2))}; invoke(t256478, NM(70), SITE(165463), t256479, uint32_t(1)); }); }); Value fuel2_107923 = (truthy(({ const Value t256486 = side8_107869; !truthy(t256486) ? t256486 : Value(equal(({ Value t256482; t256482 = ({ const Value t256485 = ({ const Value t256483 = M7_107922; ({ const Value t256484[] = {Value((-1.0))}; invoke(t256483, NM(81), SITE(165465), t256484, uint32_t(1)); }); }); if (t256485.none()) goto L256481; element(t256485, 0.0); }); L256481: t256482; }), TX(5197))); })) ? ({ const Value t256480 = M7_107922; invoke(t256480, NM(79), SITE(165464), nullptr, uint32_t(0)); }) : null); double cw_107924 = 56.0; double e_107925 = (num(w_107854) - num(get(f3_107860, NM(61), SITE(165466)))); Value l0_107926 = (truthy(side8_107869) ? Value((num(w_107854) * 0.614)) : (truthy(own9_107919) ? add(({ const Value t256487 = get(self, NM(1600), SITE(165467)); ({ const Value t256488[] = {get(f3_107860, NM(117), SITE(165468)), Value((y_107921 - 30.0)), Value(e_107925), Value((y_107921 + 2.0))}; invoke(t256487, NM(735), SITE(165469), t256488, uint32_t(4)); }); }), Value(8.0)) : add(add(l_107920, Value(G.BIG_65)), Value(10.0))));
while (truthy(({ const Value t256489 = lengthOf(M7_107922, SITE(165470)); !truthy(t256489) ? t256489 : Value(less(Value(((e_107925 + 10.0) - (num(lengthOf(M7_107922, SITE(165471))) * cw_107924))), l0_107926, 0)); }))) {
(void)({ const Value t256490 = M7_107922; ({ const Value t256491[] = {Value(((less(lengthOf(M7_107922, SITE(165474)), Value(1.0), 1) && equal(element(({ const Value t256492 = M7_107922; ({ const Value t256493[] = {Value((-1.0))}; invoke(t256492, NM(81), SITE(165475), t256493, uint32_t(1)); }); }), 0.0), TX(5197))) ? (num(lengthOf(M7_107922, SITE(165472))) - 2.0) : (num(lengthOf(M7_107922, SITE(165473))) - 1.0))), Value(1.0)}; invoke(t256490, NM(526), SITE(165476), t256491, uint32_t(2)); }); });
}
if (truthy(({ const Value t256494 = lengthOf(M7_107922, SITE(165477)); truthy(t256494) ? t256494 : fuel2_107923; }))) {
{
(void)({ const Value t256495 = x_107853; invoke(t256495, NM(35), SITE(165478), nullptr, uint32_t(0)); });
(void)({ const Value t256496 = TX(2070); set(x_107853, NM(37), t256496, SITE(165479)); t256496; });
(void)({ const double t256497 = 5.0; set(x_107853, NM(25), Value(t256497), SITE(165480)); t256497; });
(void)({ const Value t256498 = M7_107922; ({ const Value t256499[] = {Value(function(w18207, "", 2, {x_107853, Value(e_107925), M7_107922, Value(cw_107924), side8_107869, h4_107855, f3_107860, Value(y_107921), own9_107919, self}, 2))}; invoke(t256498, NM(21), SITE(165481), t256499, uint32_t(1)); }); });
if (truthy(({ const Value t256501 = fuel2_107923; !truthy(t256501) ? t256501 : Value(({ double t256500 = (num(l_107920) - 58.0); (t256500 > (num(l0_107926) - 12.0)); })); }))) {
(void)({ const Value t256502[] = {x_107853, fuel2_107923, Value((num(l_107920) - 58.0)), Value(y_107921), Value(17.5), get(G.C_30, NM(211), SITE(165482))}; call(G.figure_105, undefined, t256502, uint32_t(6)); });
}
(void)({ const Value t256503 = x_107853; invoke(t256503, NM(40), SITE(165483), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
return undefined;
}
// function 155273
Value w18210(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_107895 = c.fn->held_()[0]; const Value x_107853 = c.fn->held_()[1]; const Value plain12_107939 = c.fn->held_()[2]; const Value X_107891 = c.fn->held_()[3]; const Value w_107854 = c.fn->held_()[4]; const Value end2_107858 = c.fn->held_()[5]; const double k_107889 = num(c.fn->held_()[6]); const double m0_107938 = num(c.fn->held_()[7]); const double eye5_107890 = num(c.fn->held_()[8]); const double thin4_107936 = num(c.fn->held_()[9]); const Value smear_107935 = c.fn->held_()[10]; const Value FIN_107857 = c.fn->held_()[11];  Value y_107944 = c[0]; Value l_107945 = c[1]; 
(void)({ const Value t256674 = (truthy(ve_107895) ? ({ const Value t256673[] = {get(get(ve_107895, NM(1199), SITE(165653)), NM(36), SITE(165654)), Value((truthy(l_107945) ? 0.45 : 0.7))}; call(G.css2_2566, undefined, t256673, uint32_t(2)); }) : (truthy(l_107945) ? TX(792) : TX(2925))); set(x_107853, NM(27), t256674, SITE(165655)); t256674; });
if (!truthy(plain12_107939)) {
(void)({ const Value t256675 = x_107853; ({ const Value t256676[] = {Value(Jmax(0.0, f18208(Value((-G.BACK6_5117)), eye5_107890, k_107889))), y_107944, Value(({ double t256677 = Jmin(num(w_107854), f18208(end2_107858, eye5_107890, k_107889)); (t256677 - Jmax(0.0, f18208(Value((-G.BACK6_5117)), eye5_107890, k_107889))); })), Value(1.0)}; invoke(t256675, NM(46), SITE(165656), t256676, uint32_t(4)); }); });
}
if ((((f18208(Value((-7.0)), eye5_107890, k_107889) > 0.0) && !truthy(({ const Value t256684 = ({ Value t256679; t256679 = get(({ const Value t256680 = ve_107895; if (t256680.none()) goto L256678; get(t256680, NM(640), SITE(165657)); }), NM(2020), SITE(165658)); L256678: t256679; }); truthy(t256684) ? t256684 : Value(equal(({ Value t256682; t256682 = get(({ const Value t256683 = ve_107895; if (t256683.none()) goto L256681; get(t256683, NM(640), SITE(165659)); }), NM(2021), SITE(165660)); L256681: t256682; }), Value(0.0))); }))) && !less(({ Value t256686; t256686 = ({ const Value t256688 = ({ const Value t256687 = ve_107895; if (t256687.none()) goto L256685; get(t256687, NM(501), SITE(165661)); }); if (t256688.none()) goto L256685; get(t256688, NM(1389), SITE(165662)); }); L256685: t256686; }), Value(0.15), 1))) {
{
(void)({ const Value t256689 = TX(14097); set(x_107853, NM(27), t256689, SITE(165663)); t256689; });
(void)({ const Value t256690 = x_107853; ({ const Value t256691[] = {Value(f18208(Value((-13.0)), eye5_107890, k_107889)), add(y_107944, Value(1.0)), Value((6.0 * k_107889)), Value(3.0)}; invoke(t256690, NM(46), SITE(165664), t256691, uint32_t(4)); }); });
{ double q2_107946 = 0.0;
for (; (q2_107946 < 4.0); (q2_107946 = (q2_107946 + 1.0))) {
{
(void)({ const Value t256693 = TX(14098); set(x_107853, NM(27), t256693, SITE(165665)); t256693; });
(void)({ const Value t256694 = x_107853; ({ const Value t256695[] = {Value(f18208(Value(((-12.6) + (q2_107946 * 1.5))), eye5_107890, k_107889)), add(y_107944, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_107946) & i32(1.0)))) * k_107889)), Value(1.0)}; invoke(t256694, NM(46), SITE(165666), t256695, uint32_t(4)); }); });
}
} }
}
}
{ double m3_107947 = m0_107938;
for (; ({ double t256697 = m3_107947; (t256697 < ((eye5_107890 + (num(w_107854) / k_107889)) + 5.0)); }); (void)(m3_107947 = (m3_107947 + 5.0))) {
if ((({ double t256698 = m3_107947; (t256698 >= (-G.BACK6_5117)); }) && less(Value(m3_107947), end2_107858, 2))) {
{
bool big4_107948 = (Jmod(m3_107947, 20.0) == 0.0);
(void)({ const Value t256700 = (truthy(ve_107895) ? ({ const Value t256699[] = {get(get(ve_107895, NM(1199), SITE(165667)), NM(36), SITE(165668)), Value((big4_107948 ? 0.9 : 0.4))}; call(G.css2_2566, undefined, t256699, uint32_t(2)); }) : (big4_107948 ? TX(2773) : TX(792))); set(x_107853, NM(27), t256700, SITE(165669)); t256700; });
(void)({ const double t256701 = thin4_107936; set(x_107853, NM(30), Value(t256701), SITE(165670)); t256701; });
if (!truthy(plain12_107939)) {
(void)({ const Value t256702 = x_107853; ({ const Value t256703[] = {Value(({ double t256704 = f18208(Value(m3_107947), eye5_107890, k_107889); (t256704 - (num(smear_107935) / 2.0)); })), add(y_107944, Value(1.0)), add(Value(1.0), smear_107935), Value((big4_107948 ? 7.0 : 4.0))}; invoke(t256702, NM(46), SITE(165671), t256703, uint32_t(4)); }); });
}
(void)({ const double t256705 = 1.0; set(x_107853, NM(30), Value(t256705), SITE(165672)); t256705; });
if (truthy(({ const bool t256707 = (((big4_107948 && (Jmod(m3_107947, 100.0) == 0.0)) && (m3_107947 > 0.0)) && ({ double t256706 = m3_107947; (t256706 < (num(FIN_107857) - 4.0)); })); !t256707 ? Value(t256707) : l_107945; }))) {
{
(void)({ const Value t256709 = ({ const Value t256708[] = {Value(11.0)}; call(G.F_31, undefined, t256708, uint32_t(1)); }); set(x_107853, NM(26), t256709, SITE(165673)); t256709; });
if (truthy(ve_107895)) {
(void)({ const Value t256710 = ve_107895; ({ const Value t256711[] = {x_107853, add(Value(m3_107947), TX(1964)), Value((f18208(Value(m3_107947), eye5_107890, k_107889) + 4.0)), Value((num(y_107944) - 4.0)), get(G.C_30, NM(211), SITE(165674))}; invoke(t256710, NM(39), SITE(165675), t256711, uint32_t(5)); }); });
} else {
{
(void)({ const Value t256712 = get(G.C_30, NM(215), SITE(165676)); set(x_107853, NM(27), t256712, SITE(165677)); t256712; });
(void)({ const Value t256713 = x_107853; ({ const Value t256714[] = {add(Value(m3_107947), TX(1964)), Value((f18208(Value(m3_107947), eye5_107890, k_107889) + 4.0)), Value((num(y_107944) - 4.0))}; invoke(t256713, NM(33), SITE(165678), t256714, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// inPlay 155826
Value w18235(const Call& c) { (void)c;     Value cars6_108126 = c[0]; 
return ({ const Value t257085 = ({ Arr* t257084 = array(1); spread(t257084, cars6_108126); Value{t257084}; }); ({ const Value t257086[] = {Value(function(w18236, "", 1, {}, 2))}; invoke(t257085, NM(70), SITE(166039), t257086, uint32_t(1)); }); });
}
// recent 156654
Value w18358(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108399 = c[0]; Value b_108400 = c[1]; 
return Value(((equal(get(a2_108399, NM(2041), SITE(166840)), b_108400) && ({ double t257900 = ({ Value t257899 = G.T4_5201; (num(t257899) - num(get(a2_108399, NM(2042), SITE(166841)))); }); (t257900 < G.AGAIN_5189); })) || (equal(get(b_108400, NM(2041), SITE(166842)), a2_108399) && ({ double t257902 = ({ Value t257901 = G.T4_5201; (num(t257901) - num(get(b_108400, NM(2042), SITE(166843)))); }); (t257902 < G.AGAIN_5189); }))));
}
// backs 158071
Value w18452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108862 = c[0]; 
{ double i_108863 = 0.0;
for (; ({ double t259308 = i_108863; less(Value(t259308), get(H7_108862, NM(126), SITE(168123)), 0); }); (i_108863 = (i_108863 + 1.0))) {
{
Value b_108864 = ({ Value t259309 = get(H7_108862, NM(292), SITE(168124)); element(t259309, i_108863); }); double g_108865 = ({ double t259312 = ({ Value t259310 = get(self, NM(103), SITE(168125)); (num(t259310) - num(get(b_108864, NM(103), SITE(168126)))); }); (t259312 - (num(({ Value t259311 = get(b_108864, NM(85), SITE(168127)); add(t259311, get(self, NM(85), SITE(168128))); })) / 2.0)); });
if ((((!equal(b_108864, self) && (g_108865 > (-1.0))) && (g_108865 < (1.2 + (1.5 * num(get(b_108864, NM(296), SITE(168129))))))) && ({ double t259315 = std::fabs(({ Value t259313 = get(b_108864, NM(8), SITE(168130)); (num(t259313) - num(get(self, NM(8), SITE(168131)))); })); (t259315 < ((num(({ Value t259314 = get(b_108864, NM(4), SITE(168132)); add(t259314, get(self, NM(4), SITE(168133))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// away 158281
Value w18467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(168326)), NM(3946), SITE(168327));
}
// function 158356
Value w18480(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_109014 = c.fn->held_()[0]; const double id_109018 = num(c.fn->held_()[1]); const Value H7_109022 = c.fn->held_()[2];  Value p_109024 = c[0]; Value k_109025 = c[1]; 
return ({ const Value t259600 = n3_109014; ({ const Value t259601[] = {({ Arr* t259602 = array(8); t259602->push(get(G.SAY4_5206, NM(3954), SITE(168419))); t259602->push(Value(id_109018)); t259602->push(k_109025); t259602->push(get(p_109024, NM(495), SITE(168420))); t259602->push(Value(Jround(num(get(p_109024, NM(2011), SITE(168421)))))); t259602->push(Value(Jround((num(({ const Value t259603 = get(p_109024, NM(449), SITE(168422)); truthy(t259603) ? t259603 : Value(1.0); })) * 10000.0)))); t259602->push(({ const Value t259604 = G.DRIVERS_5275; ({ const Value t259605[] = {get(p_109024, NM(425), SITE(168423))}; invoke(t259604, NM(229), SITE(168424), t259605, uint32_t(1)); }); })); spread(t259602, ({ const Value t259606[] = {({ Value t259609 = add(({ const Value t259607[] = {(truthy(get(element(get(H7_109022, NM(984), SITE(168429)), k_109025), NM(110), SITE(168430))) ? add(TX(4767), get(element(get(H7_109022, NM(984), SITE(168425)), k_109025), NM(110), SITE(168426))) : get(element(get(H7_109022, NM(984), SITE(168427)), k_109025), NM(186), SITE(168428)))}; call(G.coatText_5181, undefined, t259607, uint32_t(1)); }), TX(254)); add(t259609, ({ const Value t259608 = get(p_109024, NM(742), SITE(168431)); truthy(t259608) ? t259608 : TX(2); })); })}; call(G.spell2_5221, undefined, t259606, uint32_t(1)); })); Value{t259602}; })}; invoke(t259600, NM(2355), SITE(168432), t259601, uint32_t(1)); }); });
}
// alarmed 159245
Value w18558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t260623 = get(self, NM(219), SITE(169587)); ({ const Value t260622 = ({ Value t260621 = add(get(self, NM(174), SITE(169585)), Value(4.0)); add(t260621, Value((3.0 * num(({ const Value t260620 = self; invoke(t260620, NM(1387), SITE(169586), nullptr, uint32_t(0)); }))))); }); set(t260623, NM(4025), t260622, SITE(169588)); t260622; }); });
(void)({ const double t260624 = 0.0; set(get(self, NM(219), SITE(169589)), NM(4026), Value(t260624), SITE(169590)); t260624; });
return undefined;
}
// function 159570
Value w18602(const Call& c) { (void)c;   const Value v3_109404 = c.fn->held_()[0];  Value o_109405 = c[0]; 
return Value(equal(element(o_109405, 0.0), v3_109404));
}
// mild 159915
Value w18646(const Call& c) { Globals& G = *now_; (void)c;     Value e_109541 = c[0]; 
return ({ const Value t261753[] = {get(e_109541, NM(490), SITE(170699)), Value(11.0), Value(17.0)}; call(G.up3_5341, undefined, t261753, uint32_t(3)); });
}
// function 160222
Value w18880(const Call& c) { (void)c;     Value e_109785 = c[0]; 
return Value((({ double t263307 = ({ Value t263304 = ({ const Value t263300 = e_109785; ({ const Value t263301[] = {TX(492), TX(14433)}; invoke(t263300, NM(81), SITE(171430), t263301, uint32_t(2)); }); }); (num(t263304) * num(({ const Value t263302 = e_109785; ({ const Value t263303[] = {Value(0.0), Value(5.0)}; invoke(t263302, NM(651), SITE(171431), t263303, uint32_t(2)); }); }))); }); (t263307 * num(({ const Value t263305 = e_109785; ({ const Value t263306[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t263305, NM(678), SITE(171432), t263306, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160225
Value w18883(const Call& c) { (void)c;     Value e_109788 = c[0]; 
return Value((({ Value t263331 = ({ Value t263329 = ({ const Value t263325 = e_109788; ({ const Value t263326[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t263325, NM(678), SITE(171440), t263326, uint32_t(3)); }); }); add(t263329, Value((0.8 * num(({ const Value t263327 = e_109788; ({ const Value t263328[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t263327, NM(678), SITE(171441), t263328, uint32_t(3)); }); }))))); }); (num(t263331) * num(({ Value t263330 = get(e_109788, NM(576), SITE(171442)); add(t263330, Value((0.5 * num(get(e_109788, NM(607), SITE(171443)))))); }))); }) * 1.1));
}
// function 160238
Value w18896(const Call& c) { (void)c;     Value e_109801 = c[0]; 
return Value(({ double t263426 = ({ double t263423 = ({ bool t263420 = less(get(e_109801, NM(140), SITE(171491)), Value(1750.0), 1); (double(t263420) * num(({ const Value t263418 = e_109801; ({ const Value t263419[] = {TX(14438)}; invoke(t263418, NM(81), SITE(171492), t263419, uint32_t(1)); }); }))); }); (t263423 * num(({ const Value t263421 = e_109801; ({ const Value t263422[] = {Value(0.0), Value(5.0)}; invoke(t263421, NM(651), SITE(171493), t263422, uint32_t(2)); }); }))); }); (t263426 * num(({ const Value t263424 = e_109801; ({ const Value t263425[] = {Value(105.0), Value(205.0)}; invoke(t263424, NM(678), SITE(171494), t263425, uint32_t(2)); }); }))); }));
}
// function 160342
Value w19000(const Call& c) { (void)c;     Value e_109905 = c[0]; 
return Value(({ double t264152 = ({ Value t264149 = ({ const Value t264145 = e_109905; ({ const Value t264146[] = {Value(2.0), Value(10.0)}; invoke(t264145, NM(651), SITE(171895), t264146, uint32_t(2)); }); }); (num(t264149) * num(({ const Value t264147 = e_109905; ({ const Value t264148[] = {TX(34)}; invoke(t264147, NM(81), SITE(171896), t264148, uint32_t(1)); }); }))); }); (t264152 * num(({ const Value t264150 = e_109905; ({ const Value t264151[] = {Value(38.0)}; invoke(t264150, NM(96), SITE(171897), t264151, uint32_t(1)); }); }))); }));
}
// function 160342
Value w19003(const Call& c) { (void)c;     Value e_109908 = c[0]; 
return ({ const Value t264165 = e_109908; ({ const Value t264166[] = {TX(646)}; invoke(t264165, NM(81), SITE(171908), t264166, uint32_t(1)); }); });
}
// takes 160546
Value w19034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109986 = c[0]; 
return ({ const Value t264570 = get(self, NM(171), SITE(172242)); ({ const Value t264571[] = {({ const Value t264572 = get(element(element(G.VOX_5369, v_109986), 7.0), NM(304), SITE(172243)); truthy(t264572) ? t264572 : v_109986; })}; invoke(t264570, NM(3115), SITE(172244), t264571, uint32_t(1)); }); });
}
// guests 161352
Value w19131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_110378 = c[0]; Value state4_110379 = c[1]; 
if (truthy(({ const Value t265992 = get(self, NM(1130), SITE(173590)); truthy(t265992) ? t265992 : Value(less(get(self, NM(450), SITE(173591)), Value(0.1), 0)); }))) {
{
(void)({ const Value t265993 = get(self, NM(1512), SITE(173592)); invoke(t265993, NM(530), SITE(173593), nullptr, uint32_t(0)); });
(void)({ const Value t265994 = null; set(self, NM(484), t265994, SITE(173594)); t265994; });
return undefined;
}
}
if (truthy(list5_110378)) {
{
for (Walk t265995(list5_110378); t265995.next();) { Value g_110385 = t265995.now();
{
Box* q2_110386 = box(({ const Value t265996 = get(self, NM(1512), SITE(173595)); ({ const Value t265997[] = {g_110385}; invoke(t265996, NM(75), SITE(173596), t265997, uint32_t(1)); }); }));
if (!truthy(q2_110386->v)) {
(void)({ const Value t265998 = get(self, NM(1512), SITE(173597)); ({ const Value t265999[] = {g_110385, (q2_110386->v = made(SHAPE(2630), {Value((less(({ const Value t266000 = self; invoke(t266000, NM(1387), SITE(173598), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t266001 = self; invoke(t266001, NM(1387), SITE(173599), nullptr, uint32_t(0)); }))))}))}; invoke(t265998, NM(76), SITE(173600), t265999, uint32_t(2)); }); });
}
Value C8_110387 = Value(function(w19132, "C8", 3, {Value(reinterpret_cast<uint64_t>(q2_110386), 0), self}, 2));
if (((!truthy(get(q2_110386->v, NM(664), SITE(173601))) && less(get(g_110385, NM(296), SITE(173602)), Value(9.0), 0)) && less(get(g_110385, NM(174), SITE(173603)), Value(0.0), 0))) {
{
(void)({ const bool t266002 = true; set(q2_110386->v, NM(664), Value(t266002), SITE(173604)); t266002; });
(void)({ const Value t266003[] = {TX(5054), Value(0.0), Value((-13.0))}; call(C8_110387, undefined, t266003, uint32_t(3)); });
}
}
if (truthy(get(g_110385, NM(2216), SITE(173605)))) {
(void)({ Value t266008 = q2_110386->v; ({ const bool t266007 = ({ Value t266006 = q2_110386->v; ({ const bool t266005 = ({ const bool t266004 = true; set(q2_110386->v, NM(442), Value(t266004), SITE(173606)); t266004; }); set(t266006, NM(636), Value(t266005), SITE(173607)); t266005; }); }); set(t266008, NM(143), Value(t266007), SITE(173608)); t266007; }); });
}
if (((!truthy(get(q2_110386->v, NM(143), SITE(173609))) && less(get(g_110385, NM(174), SITE(173610)), Value(0.6), 1)) && !truthy(get(g_110385, NM(1139), SITE(173611))))) {
{
(void)({ const bool t266009 = true; set(q2_110386->v, NM(143), Value(t266009), SITE(173612)); t266009; });
(void)({ const Value t266010[] = {TX(1580), Value(0.0), Value((-14.0))}; call(C8_110387, undefined, t266010, uint32_t(3)); });
(void)({ const Value t266011[] = {(less(({ const Value t266012 = self; invoke(t266012, NM(1387), SITE(173613), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1519) : TX(1618)), add(Value(1.4), ({ const Value t266013 = self; invoke(t266013, NM(1387), SITE(173614), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C8_110387, undefined, t266011, uint32_t(3)); });
}
}
if (truthy(({ const Value t266017 = ({ const Value t266016 = ({ const Value t266014 = get(q2_110386->v, NM(143), SITE(173615)); !truthy(t266014) ? t266014 : Value(!truthy(get(q2_110386->v, NM(636), SITE(173616)))); }); !truthy(t266016) ? t266016 : Value(({ Value t266015 = get(g_110385, NM(174), SITE(173617)); less(t266015, add(Value(24.0), get(q2_110386->v, NM(550), SITE(173618))), 1); })); }); !truthy(t266017) ? t266017 : Value(!truthy(get(g_110385, NM(1139), SITE(173619)))); }))) {
{
(void)({ const bool t266018 = true; set(q2_110386->v, NM(636), Value(t266018), SITE(173620)); t266018; });
if (less(({ const Value t266019 = self; invoke(t266019, NM(1387), SITE(173621), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t266020 = self; ({ const Value t266021[] = {TX(1589), Value(0.0), Value((-20.0)), made(SHAPE(2578), {Value(0.5), Value(0.3)})}; invoke(t266020, NM(4035), SITE(173622), t266021, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t266022 = !truthy(get(q2_110386->v, NM(442), SITE(173623))); !t266022 ? Value(t266022) : get(g_110385, NM(1139), SITE(173624)); }))) {
{
(void)({ const bool t266023 = true; set(q2_110386->v, NM(442), Value(t266023), SITE(173625)); t266023; });
(void)({ const Value t266024[] = {(less(({ const Value t266025 = self; invoke(t266025, NM(1387), SITE(173626), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1519) : TX(1618)), Value(0.0), Value((-12.0))}; call(C8_110387, undefined, t266024, uint32_t(3)); });
(void)({ const Value t266026[] = {TX(1597), Value(0.9), Value((-14.0))}; call(C8_110387, undefined, t266026, uint32_t(3)); });
(void)({ const Value t266027[] = {TX(5030), Value(2.6), Value((-14.0))}; call(C8_110387, undefined, t266027, uint32_t(3)); });
}
}
}
}
for (Walk t266028(({ const Value t266029 = get(self, NM(1512), SITE(173627)); invoke(t266029, NM(112), SITE(173628), nullptr, uint32_t(0)); })); t266028.next();) { Value g_110391 = t266028.now();
if (!truthy(({ const Value t266030 = list5_110378; ({ const Value t266031[] = {g_110391}; invoke(t266030, NM(443), SITE(173629), t266031, uint32_t(1)); }); }))) {
(void)({ const Value t266032 = get(self, NM(1512), SITE(173630)); ({ const Value t266033[] = {g_110391}; invoke(t266032, NM(115), SITE(173631), t266033, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_110380 = (equal(state4_110379, TX(530)) || equal(state4_110379, TX(1104)));
if ((busy3_110380 && !truthy(get(self, NM(484), SITE(173632))))) {
(void)({ const Value t266036 = made(SHAPE(2631), {({ Value t266035 = add(get(self, NM(174), SITE(173633)), Value(6.0)); add(t266035, Value((6.0 * num(({ const Value t266034 = self; invoke(t266034, NM(1387), SITE(173634), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(484), t266036, SITE(173635)); t266036; });
}
Value o_110381 = get(self, NM(484), SITE(173636));
if ((((!truthy(o_110381) || !busy3_110380) || ({ Value t266037 = get(self, NM(174), SITE(173637)); less(t266037, get(o_110381, NM(113), SITE(173638)), 0); })) || less(get(o_110381, NM(126), SITE(173639)), Value(3.0), 1))) {
return undefined;
}
({ const Value t266038 = o_110381; const Value t266040 = get(t266038, NM(126), SITE(173640)); const double t266041 = (num(t266040) + 1.0); set(t266038, NM(126), Value(t266041), SITE(173641)); t266041; });
(void)({ const Value t266044 = ({ Value t266043 = add(get(self, NM(174), SITE(173642)), Value(16.0)); add(t266043, Value((30.0 * num(({ const Value t266042 = self; invoke(t266042, NM(1387), SITE(173643), nullptr, uint32_t(0)); }))))); }); set(o_110381, NM(113), t266044, SITE(173644)); t266044; });
double side8_110382 = (less(({ const Value t266045 = self; invoke(t266045, NM(1387), SITE(173645), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C7_110383 = Value(function(w19133, "C7", 3, {Value(side8_110382), self}, 2)); double stay_110384 = (18.0 + (40.0 * num(({ const Value t266046 = self; invoke(t266046, NM(1387), SITE(173646), nullptr, uint32_t(0)); }))));
(void)({ const Value t266047[] = {TX(5054), Value(0.0), Value((-13.0))}; call(C7_110383, undefined, t266047, uint32_t(3)); });
(void)({ const Value t266048[] = {TX(1580), Value(6.6), Value((-14.0))}; call(C7_110383, undefined, t266048, uint32_t(3)); });
(void)({ const Value t266049[] = {TX(1519), Value(8.4), Value((-12.0))}; call(C7_110383, undefined, t266049, uint32_t(3)); });
if (less(({ const Value t266050 = self; invoke(t266050, NM(1387), SITE(173647), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t266051 = self; ({ const Value t266052[] = {TX(1589), Value(14.0), Value((-20.0)), made(SHAPE(2632), {Value(0.5), Value(0.3), TX(3636)})}; invoke(t266051, NM(4035), SITE(173648), t266052, uint32_t(4)); }); });
}
(void)({ const Value t266053[] = {TX(1618), Value(stay_110384), Value((-12.0))}; call(C7_110383, undefined, t266053, uint32_t(3)); });
(void)({ const Value t266054[] = {TX(1597), Value((stay_110384 + 0.9)), Value((-14.0))}; call(C7_110383, undefined, t266054, uint32_t(3)); });
(void)({ const Value t266055[] = {TX(5030), Value((stay_110384 + 2.6)), Value((-14.0))}; call(C7_110383, undefined, t266055, uint32_t(3)); });
return undefined;
}
// level2 162067
Value w19206(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_110706 = num(c.fn->held_()[0]);  Value spl_110714 = c[0]; 
return Value(({ Value t267186 = ({ const Value t267185[] = {Value(((((-18.0) + (0.7 * (num(spl_110714) - 45.0))) + 8.0) + ear_110706))}; call(G.db2_5376, undefined, t267185, uint32_t(1)); }); (num(t267186) * num(get(self, NM(1063), SITE(174768)))); }));
}
// function 162594
Value w19288(const Call& c) { (void)c;     Value c2_110974 = c[0]; 
return get(c2_110974, NM(110), SITE(175353));
}
// function 162862
Value w19351(const Call& c) { (void)c;   const Value d_111114 = c.fn->held_()[0];  Value n3_111115 = c[0]; Value q2_111116 = c[1]; 
return Value((((num(n3_111115) * num(element(get(d_111114, NM(0), SITE(175678)), q2_111116))) * M_PI) / 30000.0));
}
// hose 163593
Value w19399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111443 = c[0]; Value before2_111444 = c[1]; 
const Value t269294 = get(self, NM(296), SITE(176525)); needObject(t269294); Value k_111445 = get(t269294, NM(152), SITE(176526)); Value X_111446 = get(t269294, NM(477), SITE(176527)); Value g_111447 = get(get(self, NM(296), SITE(176528)), NM(8), SITE(176529)); Value A3_111448 = ({ Value t269295 = G.ART2_708; element(t269295, get(self, NM(495), SITE(176530))); }); Value E2_111449 = ({ Value t269297; t269297 = ({ const Value t269298 = get(A3_111448, NM(313), SITE(176531)); if (t269298.none()) goto L269296; element(t269298, 0.0); }); L269296: t269297; });
if ((!truthy(E2_111449) || equal(get(get(self, NM(2216), SITE(176532)), NM(83), SITE(176533)), TX(558)))) {
return undefined;
}
bool tall2_111450 = less(get(E2_111449, NM(8), SITE(176534)), Value(1.6), 1); bool side8_111451 = (!tall2_111450 && ({ Value t269299 = get(E2_111449, NM(7), SITE(176535)); less(t269299, add(get(A3_111448, NM(394), SITE(176536)), Value(0.5)), 1); })); double shake_111452 = (({ double t269300 = std::sin((num(get(self, NM(502), SITE(176537))) * 47.0)); (t269300 * num(get(self, NM(818), SITE(176538)))); }) * 0.5); double r4_111454 = Jmax(5.0, (0.17 * num(k_111445)));
if (truthy(({ const Value t269301[] = {get(self, NM(495), SITE(176539))}; call(G.stubs_2511, undefined, t269301, uint32_t(1)); }))) {
{
if (truthy(before2_111444)) {
return undefined;
}
Value l_111466 = ({ const Value t269302[] = {get(self, NM(495), SITE(176540))}; call(G.pipesOf2_2510, undefined, t269302, uint32_t(1)); }); Value m3_111467 = ({ const Value t269303[] = {Value((num(({ Value t269306 = get(element(l_111466, 0.0), NM(7), SITE(176541)); add(t269306, get(({ const Value t269304 = l_111466; ({ const Value t269305[] = {Value((-1.0))}; invoke(t269304, NM(81), SITE(176542), t269305, uint32_t(1)); }); }), NM(7), SITE(176543))); })) / 2.0))}; call(X_111446, undefined, t269303, uint32_t(1)); }); double y2_111468 = (num(g_111447) - (1.36 * num(k_111445))); double b2_111469 = ({ double t269310 = ((({ Value t269309 = get(({ const Value t269307 = l_111466; ({ const Value t269308[] = {Value((-1.0))}; invoke(t269307, NM(81), SITE(176544), t269308, uint32_t(1)); }); }), NM(7), SITE(176545)); (num(t269309) - num(get(element(l_111466, 0.0), NM(7), SITE(176546)))); }) / 2.0) * num(k_111445)); (t269310 + (0.16 * num(k_111445))); });
(void)f19400(Value(function(w19402, "", 0, {x_111443, m3_111467, Value(y2_111468), k_111445, Value(shake_111452)}, 2)), (r4_111454 * 1.3), x_111443, k_111445);
(void)({ const Value t269311 = TX(4198); set(x_111443, NM(27), t269311, SITE(176547)); t269311; });
(void)({ const Value t269312 = G.INK8_5421; set(x_111443, NM(289), t269312, SITE(176548)); t269312; });
(void)({ const double t269313 = 1.0; set(x_111443, NM(290), Value(t269313), SITE(176549)); t269313; });
(void)({ const Value t269314 = x_111443; invoke(t269314, NM(119), SITE(176550), nullptr, uint32_t(0)); });
(void)({ const Value t269315 = x_111443; ({ const Value t269316[] = {Value((num(m3_111467) - b2_111469)), Value(y2_111468)}; invoke(t269315, NM(326), SITE(176551), t269316, uint32_t(2)); }); });
(void)({ const Value t269317 = x_111443; ({ const Value t269318[] = {Value((num(m3_111467) - b2_111469)), Value((y2_111468 - (0.06 * num(k_111445))))}; invoke(t269317, NM(276), SITE(176552), t269318, uint32_t(2)); }); });
(void)({ const Value t269319 = x_111443; ({ const Value t269320[] = {Value((num(m3_111467) - (0.14 * num(k_111445)))), Value((y2_111468 - (0.36 * num(k_111445))))}; invoke(t269319, NM(276), SITE(176553), t269320, uint32_t(2)); }); });
(void)({ const Value t269321 = x_111443; ({ const Value t269322[] = {add(m3_111467, Value((0.14 * num(k_111445)))), Value((y2_111468 - (0.36 * num(k_111445))))}; invoke(t269321, NM(276), SITE(176554), t269322, uint32_t(2)); }); });
(void)({ const Value t269323 = x_111443; ({ const Value t269324[] = {add(m3_111467, Value(b2_111469)), Value((y2_111468 - (0.06 * num(k_111445))))}; invoke(t269323, NM(276), SITE(176555), t269324, uint32_t(2)); }); });
(void)({ const Value t269325 = x_111443; ({ const Value t269326[] = {add(m3_111467, Value(b2_111469)), Value(y2_111468)}; invoke(t269325, NM(276), SITE(176556), t269326, uint32_t(2)); }); });
(void)({ const Value t269327 = x_111443; invoke(t269327, NM(277), SITE(176557), nullptr, uint32_t(0)); });
(void)({ const Value t269328 = x_111443; invoke(t269328, NM(204), SITE(176558), nullptr, uint32_t(0)); });
(void)({ const Value t269329 = x_111443; invoke(t269329, NM(291), SITE(176559), nullptr, uint32_t(0)); });
(void)({ const Value t269330 = TX(14598); set(x_111443, NM(27), t269330, SITE(176560)); t269330; });
(void)({ const Value t269331 = x_111443; ({ const Value t269332[] = {Value((num(m3_111467) - b2_111469)), Value((y2_111468 - (0.06 * num(k_111445)))), Value((2.0 * b2_111469)), Value((0.06 * num(k_111445)))}; invoke(t269331, NM(46), SITE(176561), t269332, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side8_111451), before2_111444)) {
return undefined;
}
if (side8_111451) {
{
double d_111470 = (({ Value t269333 = get(E2_111449, NM(7), SITE(176562)); less(t269333, add(get(element(get(A3_111448, NM(236), SITE(176563)), 0.0), NM(61), SITE(176564)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_111471 = ({ Value t269335 = ({ const Value t269334[] = {get(E2_111449, NM(7), SITE(176565))}; call(X_111446, undefined, t269334, uint32_t(1)); }); (num(t269335) - ((0.1 * d_111470) * num(k_111445))); }); double y2_111472 = (num(g_111447) - (num(get(E2_111449, NM(8), SITE(176566))) * num(k_111445)));
(void)f19400(Value(function(w19403, "", 0, {x_111443, Value(a3_111471), Value(d_111470), k_111445, Value(y2_111472), Value(shake_111452), g_111447}, 2)), (r4_111454 * 0.85), x_111443, k_111445);
(void)f19401(Value(a3_111471), y2_111472, ((d_111470 > 0.0) ? 0.0 : M_PI), x_111443, k_111445, r4_111454);
(void)({ const Value t269336 = TX(14066); set(x_111443, NM(27), t269336, SITE(176567)); t269336; });
(void)({ const Value t269337 = G.INK8_5421; set(x_111443, NM(289), t269337, SITE(176568)); t269337; });
(void)({ const Value t269338 = x_111443; invoke(t269338, NM(119), SITE(176569), nullptr, uint32_t(0)); });
(void)({ const Value t269339 = x_111443; ({ const Value t269340[] = {Value((a3_111471 - (((d_111470 > 0.0) ? 0.5 : (-0.22)) * num(k_111445)))), Value((num(g_111447) - (0.05 * num(k_111445)))), Value((0.28 * num(k_111445))), Value((0.06 * num(k_111445)))}; invoke(t269339, NM(120), SITE(176570), t269340, uint32_t(4)); }); });
(void)({ const Value t269341 = x_111443; invoke(t269341, NM(204), SITE(176571), nullptr, uint32_t(0)); });
(void)({ const Value t269342 = x_111443; invoke(t269342, NM(291), SITE(176572), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_111450) {
{
Value a3_111473 = ({ const Value t269343[] = {get(E2_111449, NM(7), SITE(176573))}; call(X_111446, undefined, t269343, uint32_t(1)); }); double y2_111474 = (num(g_111447) - (num(add(get(E2_111449, NM(8), SITE(176574)), Value(0.14))) * num(k_111445)));
(void)f19400(Value(function(w19404, "", 0, {x_111443, a3_111473, Value(y2_111474), k_111445, Value(shake_111452)}, 2)), (r4_111454 * 1.3), x_111443, k_111445);
(void)f19401(a3_111473, y2_111474, ((-M_PI) / 2.0), x_111443, k_111445, r4_111454);
return undefined;
}
}
double a2_111456 = ({ Value t269346 = ({ const Value t269344[] = {Value(({ Value t269345 = get(E2_111449, NM(7), SITE(176575)); Jmin(num(t269345), num(get(A3_111448, NM(394), SITE(176576)))); }))}; call(X_111446, undefined, t269344, uint32_t(1)); }); (num(t269346) - (0.1 * num(k_111445))); }); double y_111457 = (num(g_111447) - (num(get(E2_111449, NM(8), SITE(176577))) * num(k_111445))); double b_111458 = (a2_111456 - (0.72 * num(k_111445)));
(void)f19400(Value(function(w19405, "", 0, {x_111443, Value(a2_111456), k_111445, Value(y_111457), Value(b_111458), Value(shake_111452)}, 2)), r4_111454, x_111443, k_111445);
(void)({ const Value t269347 = G.STEEL12_5424; set(x_111443, NM(289), t269347, SITE(176578)); t269347; });
(void)({ const double t269348 = Jmax(1.2, (0.035 * num(k_111445))); set(x_111443, NM(290), Value(t269348), SITE(176579)); t269348; });
(void)({ const Value t269349 = x_111443; invoke(t269349, NM(119), SITE(176580), nullptr, uint32_t(0)); });
(void)({ const Value t269350 = x_111443; ({ const Value t269351[] = {Value((a2_111456 - (0.17 * num(k_111445)))), Value((y_111457 + (0.05 * num(k_111445))))}; invoke(t269350, NM(326), SITE(176581), t269351, uint32_t(2)); }); });
(void)({ const Value t269352 = x_111443; ({ const Value t269353[] = {Value((a2_111456 - (0.17 * num(k_111445)))), Value((num(g_111447) - 1.0))}; invoke(t269352, NM(276), SITE(176582), t269353, uint32_t(2)); }); });
(void)({ const Value t269354 = x_111443; ({ const Value t269355[] = {Value((a2_111456 - (0.32 * num(k_111445)))), Value((num(g_111447) - 1.0))}; invoke(t269354, NM(326), SITE(176583), t269355, uint32_t(2)); }); });
(void)({ const Value t269356 = x_111443; ({ const Value t269357[] = {Value((a2_111456 - (0.02 * num(k_111445)))), Value((num(g_111447) - 1.0))}; invoke(t269356, NM(276), SITE(176584), t269357, uint32_t(2)); }); });
(void)({ const Value t269358 = x_111443; invoke(t269358, NM(291), SITE(176585), nullptr, uint32_t(0)); });
(void)f19401(Value(a2_111456), y_111457, 0.0, x_111443, k_111445, r4_111454);
return undefined;
}
// desk 163805
Value w19409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111519 = c[0]; Value t_111520 = c[1]; 
const Value t269558 = get(self, NM(296), SITE(176713)); needObject(t269558); Value k_111521 = get(t269558, NM(152), SITE(176714)); Value X_111522 = get(t269558, NM(477), SITE(176715)); Value g_111523 = get(get(self, NM(296), SITE(176716)), NM(8), SITE(176717)); Value A3_111524 = ({ Value t269559 = G.ART2_708; element(t269559, get(self, NM(495), SITE(176718))); }); bool plane2_111525 = equal(get(get(self, NM(2216), SITE(176719)), NM(83), SITE(176720)), TX(558)); Value l_111526 = ({ Value t269561 = ({ const Value t269560[] = {get(A3_111524, NM(166), SITE(176721))}; call(X_111522, undefined, t269560, uint32_t(1)); }); add(t269561, Value(((plane2_111525 ? 0.7 : 1.62) * num(k_111521)))); }); double B14_111527 = (num(g_111523) - (0.07 * num(k_111521)));
(void)({ Value t269562 = add(l_111526, Value((0.3 * num(k_111521)))); double t269563 = (0.48 * num(k_111521)); double t269564 = Jmax(2.0, (0.07 * num(k_111521))); f2044(x_111519, t269562, Value(B14_111527), Value(t269563), Value(t269564), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t269565 = add(l_111526, Value((0.06 * num(k_111521)))); double t269566 = (B14_111527 - (0.84 * num(k_111521))); double t269567 = (0.5 * num(k_111521)); f19410(t269565, t269566, t269567, (0.84 * num(k_111521)), TX(23), MISSING, x_111519); });
(void)({ Value t269568 = add(l_111526, Value((0.11 * num(k_111521)))); double t269569 = (B14_111527 - (0.66 * num(k_111521))); double t269570 = (0.4 * num(k_111521)); f19410(t269568, t269569, t269570, (0.52 * num(k_111521)), TX(14610), 0.5, x_111519); });
(void)({ double t269571 = (B14_111527 - (0.9 * num(k_111521))); double t269572 = (0.64 * num(k_111521)); f19410(l_111526, t269571, t269572, (0.07 * num(k_111521)), TX(2783), MISSING, x_111519); });
(void)({ Value t269573 = add(l_111526, Value((0.27 * num(k_111521)))); double t269574 = (B14_111527 - (1.02 * num(k_111521))); double t269575 = (0.05 * num(k_111521)); double t269576 = (0.12 * num(k_111521)); f19410(t269573, t269574, t269575, t269576, G.DARK16_5425, 0.0, x_111519); });
(void)({ Value t269577 = add(l_111526, Value((0.06 * num(k_111521)))); double t269578 = (B14_111527 - (1.4 * num(k_111521))); double t269579 = (0.5 * num(k_111521)); f19410(t269577, t269578, t269579, (0.38 * num(k_111521)), TX(14611), 1.1, x_111519); });
(void)({ const Value t269580 = x_111519; invoke(t269580, NM(35), SITE(176722), nullptr, uint32_t(0)); });
(void)({ const Value t269581 = x_111519; invoke(t269581, NM(119), SITE(176723), nullptr, uint32_t(0)); });
(void)({ const Value t269582 = x_111519; ({ const Value t269583[] = {add(l_111526, Value((0.09 * num(k_111521)))), Value((B14_111527 - (1.37 * num(k_111521)))), Value((0.44 * num(k_111521))), Value((0.32 * num(k_111521)))}; invoke(t269582, NM(120), SITE(176724), t269583, uint32_t(4)); }); });
(void)({ const Value t269584 = x_111519; invoke(t269584, NM(121), SITE(176725), nullptr, uint32_t(0)); });
Value n3_111529 = ({ const Value t269585[] = {Value(({ Value t269588 = ({ const Value t269586 = get(t_111520, NM(0), SITE(176726)); truthy(t269586) ? t269586 : Value(0.0); }); (num(t269588) / num(({ const Value t269587 = get(t_111520, NM(2006), SITE(176727)); truthy(t269587) ? t269587 : Value(6000.0); }))); }))}; call(G.clamp27_5418, undefined, t269585, uint32_t(1)); });
(void)({ const Value t269589 = get(G.C_30, NM(1632), SITE(176728)); set(x_111519, NM(289), t269589, SITE(176729)); t269589; });
(void)({ const double t269590 = Jmax(1.0, (0.025 * num(k_111521))); set(x_111519, NM(290), Value(t269590), SITE(176730)); t269590; });
(void)({ const Value t269591 = x_111519; invoke(t269591, NM(119), SITE(176731), nullptr, uint32_t(0)); });
(void)({ const Value t269592 = x_111519; ({ const Value t269593[] = {add(l_111526, Value((0.1 * num(k_111521)))), Value((B14_111527 - (1.09 * num(k_111521))))}; invoke(t269592, NM(326), SITE(176732), t269593, uint32_t(2)); }); });
(void)({ const Value t269594 = x_111519; ({ const Value t269595[] = {add(l_111526, Value(((0.1 + (0.24 * num(n3_111529))) * num(k_111521)))), Value((B14_111527 - ((1.12 + (0.1 * num(n3_111529))) * num(k_111521)))), add(l_111526, Value(((0.1 + (0.42 * num(n3_111529))) * num(k_111521)))), Value((B14_111527 - ((1.09 + (0.24 * num(n3_111529))) * num(k_111521))))}; invoke(t269594, NM(327), SITE(176733), t269595, uint32_t(4)); }); });
(void)({ const Value t269596 = x_111519; invoke(t269596, NM(291), SITE(176734), nullptr, uint32_t(0)); });
(void)({ const Value t269597 = x_111519; invoke(t269597, NM(40), SITE(176735), nullptr, uint32_t(0)); });
(void)({ const Value t269598 = TX(4237); set(x_111519, NM(27), t269598, SITE(176736)); t269598; });
(void)({ const Value t269599 = x_111519; ({ const Value t269600[] = {add(l_111526, Value((0.5 * num(k_111521)))), Value((B14_111527 - (0.955 * num(k_111521)))), Value((0.1 * num(k_111521))), Value((0.055 * num(k_111521)))}; invoke(t269599, NM(46), SITE(176737), t269600, uint32_t(4)); }); });
(void)({ const Value t269601 = TX(14612); set(x_111519, NM(27), t269601, SITE(176738)); t269601; });
(void)({ const Value t269602 = x_111519; invoke(t269602, NM(119), SITE(176739), nullptr, uint32_t(0)); });
(void)({ const Value t269603 = x_111519; ({ const Value t269604[] = {add(l_111526, Value((0.55 * num(k_111521)))), Value((B14_111527 - (0.955 * num(k_111521)))), Value((0.042 * num(k_111521))), Value(M_PI), Value(G.TAU66_5419)}; invoke(t269603, NM(275), SITE(176740), t269604, uint32_t(5)); }); });
(void)({ const Value t269605 = x_111519; invoke(t269605, NM(204), SITE(176741), nullptr, uint32_t(0)); });
(void)({ const Value t269606 = (less(get(t_111520, NM(2542), SITE(176742)), Value(0.0), 1) ? TX(12228) : TX(14613)); set(x_111519, NM(27), t269606, SITE(176743)); t269606; });
(void)({ const Value t269607 = x_111519; invoke(t269607, NM(119), SITE(176744), nullptr, uint32_t(0)); });
(void)({ const Value t269608 = x_111519; ({ const Value t269609[] = {add(l_111526, Value((0.17 * num(k_111521)))), Value((B14_111527 - (0.75 * num(k_111521)))), Value(Jmax(1.0, (0.025 * num(k_111521)))), Value(0.0), Value(G.TAU66_5419)}; invoke(t269608, NM(275), SITE(176745), t269609, uint32_t(5)); }); });
(void)({ const Value t269610 = x_111519; invoke(t269610, NM(204), SITE(176746), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1782), SITE(176747)), NM(1964), SITE(176748)))) {
(void)({ const Value t269611 = self; ({ const Value t269612[] = {x_111519}; invoke(t269611, NM(2206), SITE(176749), t269612, uint32_t(1)); }); });
}
return undefined;
}
// wires 164136
Value w19445(const Call& c) { (void)c;      
return null;
}
// function 164616
Value w19511(const Call& c) { (void)c;     Value a2_112085 = c[0]; Value b_112086 = c[1]; 
return Value(({ Value t271012 = get(a2_112085, NM(171), SITE(177957)); (num(t271012) - num(get(b_112086, NM(171), SITE(177958)))); }));
}
// text 164846
Value w19541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112260 = c[0]; Value s2_112261 = c[1]; Value px3_112262 = c[2]; Value py2_112263 = c[3]; Value col_112264 = c[4]; 
if (truthy(({ const Value t271334 = get(self, NM(1199), SITE(178218)); !truthy(t271334) ? t271334 : Value(less(get(get(get(self, NM(1199), SITE(178219)), NM(207), SITE(178220)), NM(576), SITE(178221)), Value(0.12), 1)); }))) {
{
(void)({ const double t271335 = 3.0; set(x_112260, NM(290), Value(t271335), SITE(178222)); t271335; });
(void)({ const Value t271336 = TX(225); set(x_112260, NM(303), t271336, SITE(178223)); t271336; });
(void)({ const Value t271337 = TX(2623); set(x_112260, NM(289), t271337, SITE(178224)); t271337; });
(void)({ const Value t271338 = x_112260; ({ const Value t271339[] = {s2_112261, px3_112262, py2_112263}; invoke(t271338, NM(1896), SITE(178225), t271339, uint32_t(3)); }); });
}
}
(void)({ const Value t271340 = col_112264; set(x_112260, NM(27), t271340, SITE(178226)); t271340; });
(void)({ const Value t271341 = x_112260; ({ const Value t271342[] = {s2_112261, px3_112262, py2_112263}; invoke(t271341, NM(33), SITE(178227), t271342, uint32_t(3)); }); });
return undefined;
}
// function 165619
Value w19605(const Call& c) { (void)c;   const Value e_112500 = c.fn->held_()[0];  Value t_112501 = c[0]; 
return ({ Obj* t271911 = object(2); copyInto(t271911, t_112501); t271911->put(NM(476), ({ Obj* t271912 = object(3); copyInto(t271912, get(t_112501, NM(476), SITE(178859))); t271912->put(NM(60), add(get(get(t_112501, NM(476), SITE(178860)), NM(60), SITE(178861)), e_112500)); t271912->put(NM(129), add(get(get(t_112501, NM(476), SITE(178862)), NM(129), SITE(178863)), e_112500)); Value{t271912}; })); Value{t271911}; });
}
// clamp30 165677
Value w19610(const Call& c) { (void)c;     Value x_112526 = c[0]; Value t271946 = c[1]; if (t271946.undef()) t271946 = Value(0.0); Value a2_112527 = t271946; Value t271947 = c[2]; if (t271947.undef()) t271947 = Value(1.0); Value b_112528 = t271947; 
return (less(x_112526, a2_112527, 0) ? a2_112527 : (less(x_112526, b_112528, 1) ? b_112528 : x_112526));
}
// helps 166008
Value w19628(const Call& c) { (void)c;     Value r4_112634 = c[0]; 
return Value((!!truthy(r4_112634) && equal(get(r4_112634, NM(473), SITE(179342)), Value(0.0))));
}
// strike 167082
Value w19711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113084 = c[0]; Value side8_113085 = c[1]; const Value t273956 = c[2]; needObject(t273956); Value v_113086 = get(t273956, NM(296), SITE(180811)); Value t273957 = get(t273956, NM(2705), SITE(180812)); if (t273957.undef()) t273957 = Value(1.7); Value hz_113087 = t273957; Value t273958 = get(t273956, NM(435), SITE(180813)); if (t273958.undef()) t273958 = Value(2.6); Value wb_113088 = t273958; Value t273959 = get(t273956, NM(2906), SITE(180814)); if (t273959.undef()) t273959 = Value(true); Value felt_113089 = t273959; 
Value soft9_113090 = ({ const Value t273960[] = {hz_113087, Value(0.9), Value(5.0)}; call(G.clamp34_5537, undefined, t273960, uint32_t(3)); }); double g_113091 = (less(get(self, NM(2054), SITE(180815)), Value(1.0), 0) ? 0.5 : 1.0); double a2_113092 = (({ double t273965 = ({ double t273963 = ({ double t273961 = G.SINK2_5552; (t273961 * Jpow((1.7 / num(soft9_113090)), 0.45)); }); (t273963 * num(({ const Value t273962[] = {d_113084}; call(G.clamp34_5537, undefined, t273962, uint32_t(1)); }))); }); (t273965 * num(({ const Value t273964[] = {Value(std::fabs(num(v_113086)))}; call(G.force_5555, undefined, t273964, uint32_t(1)); }))); }) * g_113091);
(void)({ const double t273966 = 0.0; set(self, NM(2054), Value(t273966), SITE(180816)); t273966; });
(void)({ const Value t273968 = ({ const Value t273967[] = {Value(1.2), wb_113088}; call(G.max12_5543, undefined, t273967, uint32_t(2)); }); set(self, NM(435), t273968, SITE(180817)); t273968; });
(void)({ const double t273972 = ({ double t273971 = ({ double t273969 = ((2.0 * num(G.PI10_5547)) * 2.6); (t273969 * Jpow((num(soft9_113090) / 1.7), 0.55)); }); (t273971 * (1.0 + (0.8 * num(({ const Value t273970[] = {Value(std::fabs(num(v_113086))), Value(25.0), Value(41.7)}; call(G.ease16_5538, undefined, t273970, uint32_t(3)); }))))); }); set(self, NM(4), Value(t273972), SITE(180818)); t273972; });
(void)({ const Value t273973 = get(self, NM(113), SITE(180819)); ({ const Value t273974[] = {made(SHAPE(2728), {Value(0.0), Value(a2_113092), side8_113085, get(self, NM(116), SITE(180820)), Value((truthy(felt_113089) ? ((0.35 + (0.45 * num(({ const Value t273975[] = {d_113084}; call(G.clamp34_5537, undefined, t273975, uint32_t(1)); })))) * (0.6 + (0.4 * g_113091))) : 0.0))}), made(SHAPE(2728), {get(self, NM(435), SITE(180821)), Value((a2_113092 * 0.85)), side8_113085, get(self, NM(61), SITE(180822)), Value((truthy(felt_113089) ? (((0.35 + (0.45 * num(({ const Value t273976[] = {d_113084}; call(G.clamp34_5537, undefined, t273976, uint32_t(1)); })))) * (0.6 + (0.4 * g_113091))) * 0.75) : 0.0))})}; invoke(t273973, NM(2), SITE(180823), t273974, uint32_t(2)); }); });
if (less(lengthOf(get(self, NM(113), SITE(180824)), SITE(180825)), Value(24.0), 1)) {
(void)({ const Value t273977 = get(self, NM(113), SITE(180826)); ({ const Value t273978[] = {Value(0.0), Value(2.0)}; invoke(t273977, NM(526), SITE(180827), t273978, uint32_t(2)); }); });
}
return undefined;
}
// function 167585
Value w19757(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value race2_113225 = c.fn->held_()[0];  Value m3_113226 = c[0]; 
return ({ const Value t274582 = ({ const Value t274578 = m3_113226; invoke(t274578, NM(3861), SITE(181536), nullptr, uint32_t(0)); }); !truthy(t274582) ? t274582 : ({ const Value t274579 = m3_113226; ({ const Value t274580[] = {Value(!!truthy(({ const Value t274581 = race2_113225; truthy(t274581) ? t274581 : get(get(self, NM(76), SITE(181537)), NM(1850), SITE(181538)); })))}; invoke(t274579, NM(766), SITE(181539), t274580, uint32_t(1)); }); }); });
}
// settle 167680
Value w19775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113250 = c[0]; Value dt_113251 = c[1]; 
(void)({ const Value t274684 = ({ const bool t274683 = (!!truthy(({ Value t274681; t274681 = ({ const Value t274682 = get(self, NM(1102), SITE(181653)); if (t274682.none()) goto L274680; get(t274682, NM(664), SITE(181654)); }); L274680: t274681; })) && (std::fabs(num(v_113250)) < 0.3)); !t274683 ? Value(t274683) : get(get(self, NM(1102), SITE(181655)), NM(1529), SITE(181656)); }); set(self, NM(1590), t274684, SITE(181657)); t274684; });
if (!truthy(get(self, NM(1590), SITE(181658)))) {
{
(void)({ const double t274685 = 0.0; set(self, NM(4217), Value(t274685), SITE(181659)); t274685; });
(void)({ const double t274686 = 0.0; set(self, NM(395), Value(t274686), SITE(181660)); t274686; });
}
}
{
Value o_113253 = get(self, NM(143), SITE(181661)); Value a2_113254 = ({ Value t274688; t274688 = ({ const Value t274689 = o_113253; if (t274689.none()) goto L274687; get(t274689, NM(60), SITE(181662)); }); L274687: t274688; }); Value V5_113255 = ({ Value t274691; t274691 = ({ const Value t274692 = get(self, NM(1088), SITE(181663)); if (t274692.none()) goto L274690; get(t274692, NM(603), SITE(181664)); }); L274690: t274691; });
if (truthy(({ const Value t274696 = ({ const Value t274693 = a2_113254; !truthy(t274693) ? t274693 : V5_113255; }); !truthy(t274696) ? t274696 : ({ const bool t274695 = ({ Value t274694 = get(a2_113254, NM(496), SITE(181665)); !equal(t274694, ({ 0.0; undefined; })); }); t274695 ? Value(t274695) : get(a2_113254, NM(1162), SITE(181666)); }); }))) {
{
Value lo_113256 = add(element(V5_113255, 0.0), Value(4.5)); double hi_113257 = (num(element(V5_113255, 1.0)) - 4.5); double d_113258 = (less(get(a2_113254, NM(7), SITE(181670)), lo_113256, 0) ? (num(get(a2_113254, NM(7), SITE(181667))) - num(lo_113256)) : (less(get(a2_113254, NM(7), SITE(181669)), Value(hi_113257), 1) ? (num(get(a2_113254, NM(7), SITE(181668))) - hi_113257) : 0.0));
(void)({ const Value t274700 = ({ const Value t274697[] = {({ Value t274699 = get(self, NM(4217), SITE(181671)); add(t274699, Value(((num(({ const Value t274698[] = {Value(d_113258), Value((-3.0)), Value(3.0)}; call(G.clamp36_5575, undefined, t274698, uint32_t(3)); })) * num(dt_113251)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp36_5575, undefined, t274697, uint32_t(3)); }); set(self, NM(4217), t274700, SITE(181672)); t274700; });
(void)({ const bool t274701 = true; set(self, NM(4221), Value(t274701), SITE(181673)); t274701; });
}
} else {
if (truthy(({ const bool t274702 = !truthy(o_113253); !t274702 ? Value(t274702) : get(self, NM(4221), SITE(181674)); }))) {
{
(void)({ const bool t274703 = false; set(self, NM(4221), Value(t274703), SITE(181675)); t274703; });
(void)({ const double t274704 = 0.0; set(self, NM(4217), Value(t274704), SITE(181676)); t274704; });
}
}
}
}

(void)({ const Value t274706 = (truthy(get(self, NM(1590), SITE(181678))) ? add(({ const Value t274705 = get(self, NM(780), SITE(181677)); truthy(t274705) ? t274705 : Value(0.0); }), dt_113251) : Value(0.0)); set(self, NM(780), t274706, SITE(181679)); t274706; });
(void)({ const Value t274714 = ({ Value t274712 = get(self, NM(1049), SITE(181680)); double t274713 = (less(get(self, NM(780), SITE(181685)), Value(0.8), 1) ? (truthy(({ const Value t274711 = ({ const Value t274710 = ({ Value t274708; t274708 = ({ const Value t274709 = get(self, NM(1088), SITE(181681)); if (t274709.none()) goto L274707; get(t274709, NM(62), SITE(181682)); }); L274707: t274708; }); !truthy(t274710) ? t274710 : Value(!truthy(get(self, NM(395), SITE(181683)))); }); !truthy(t274711) ? t274711 : Value((std::fabs(num(get(self, NM(256), SITE(181684)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f19776(t274712, Value(t274713), (truthy(get(self, NM(1590), SITE(181686))) ? 1.3 : 0.9), dt_113251); }); set(self, NM(1049), t274714, SITE(181687)); t274714; });
(void)({ const Value t274717 = ({ Value t274715 = get(self, NM(256), SITE(181688)); Value t274716 = get(self, NM(4217), SITE(181689)); f19776(t274715, t274716, (truthy(get(self, NM(1590), SITE(181690))) ? 0.12 : 0.6), dt_113251); }); set(self, NM(256), t274717, SITE(181691)); t274717; });
return undefined;
}
// function 168307
Value w19825(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_113619 = c[0]; 
return (equal(Value(kindOf(q3_113619)), TX(543)) ? ({ const Value t276422[] = {get(self, NM(576), SITE(183872))}; call(q3_113619, undefined, t276422, uint32_t(1)); }) : q3_113619);
}
// lean 169677
Value w19974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_114221 = ({ const Value t277700 = get(self, NM(220), SITE(184931)); !truthy(t277700) ? t277700 : ({ const Value t277699 = self; invoke(t277699, NM(208), SITE(184932), nullptr, uint32_t(0)); }); });
if (!truthy(p_114221)) {
return Value(0.0);
}
double a2_114222 = ({ Value t277705 = ({ const Value t277701 = self; ({ const Value t277702[] = {p_114221, get(get(self, NM(16), SITE(184933)), NM(595), SITE(184934))}; invoke(t277701, NM(1754), SITE(184935), t277702, uint32_t(2)); }); }); (num(t277705) - num(({ const Value t277703 = self; ({ const Value t277704[] = {p_114221, get(get(self, NM(16), SITE(184936)), NM(12), SITE(184937))}; invoke(t277703, NM(1754), SITE(184938), t277704, uint32_t(2)); }); }))); }); double b_114223 = std::fabs(a2_114222);
return Value(((b_114223 < 0.1) ? 0.0 : (Jsign(a2_114222) * Jpow(num(({ const Value t277706[] = {Value(((b_114223 - 0.1) / 0.85))}; call(G.clamp38_5617, undefined, t277706, uint32_t(1)); })), 1.5))));
}
// function 169743
Value w19984(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_114254 = c[0]; Value i_114255 = c[1]; 
if (less(v_114254, Value((-0.9)), 0)) {
(void)({ const double t277886 = (-1.0); put(get(self, NM(723), SITE(185109)), i_114255, Value(t277886)); t277886; });
}
return undefined;
}
// weight 170227
Value w20022(const Call& c) { Globals& G = *now_; (void)c;     Value o_114392 = c[0]; 
return ({ const Value t278304 = ({ Value t278303 = G.KG_5638; element(t278303, get(o_114392, NM(152), SITE(185441))); }); truthy(t278304) ? t278304 : Value((less(get(o_114392, NM(85), SITE(185443)), Value(7.5), 1) ? 12000.0 : (1100.0 + ((110.0 * Jmax(0.0, (num(get(o_114392, NM(85), SITE(185442))) - 3.4))) * 4.0)))); });
}
// with 171940
Value w20161(const Call& c) { (void)c;      
return made(SHAPE(2802), {TX(15145)});
}
// log 172167
Value w20233(const Call& c) { (void)c;     Value x_114874 = c[0]; Value k_114875 = c[1]; 
return (equal(k_114875, TX(3231)) ? TX(15426) : TX(15427));
}
// function 172607
Value w20359(const Call& c) { (void)c;     Value x_114999 = c[0]; 
return Value(equal(get(get(get(x_114999, NM(103), SITE(187240)), NM(2211), SITE(187241)), NM(101), SITE(187242)), TX(3239)));
}
// beat 173988
Value w20564(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115352 = c[0]; 
Value cls_115353 = ({ const Value t280279[] = {s2_115352}; call(G.classFor_5904, undefined, t280279, uint32_t(1)); }); Value l_115354 = ({ const Value t280282 = ({ const Value t280280 = global(NM(50), SITE(187666)); ({ const Value t280281[] = {G.RIVALS_5792}; invoke(t280280, NM(112), SITE(187667), t280281, uint32_t(1)); }); }); ({ const Value t280283[] = {Value(function(w20565, "", 1, {cls_115353}, 2))}; invoke(t280282, NM(70), SITE(187668), t280283, uint32_t(1)); }); }); Value id_115355 = ({ const Value t280284[] = {s2_115352, l_115354}; call(G.pick4_5733, undefined, t280284, uint32_t(2)); });
return made(SHAPE(2828), {TX(3501), id_115355, Value(2.0), glue({TX(3816), get(element(G.RIVALS_5792, id_115355), NM(126), SITE(187669)), TX(15951)})});
}
// title 174057
Value w20593(const Call& c) { (void)c;      
return TX(15969);
}
// text 174061
Value w20598(const Call& c) { (void)c;      
return TX(15974);
}
// between 174926
Value w20743(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115690 = c[0]; Value k_115691 = c[1]; 
Value e_115692 = get(s2_115690, NM(2254), SITE(188618));
Value c2_115693 = ({ const Value t281542[] = {s2_115690}; call(G.carOf2_5939, undefined, t281542, uint32_t(1)); }); Value p_115694 = ({ const Value t281543[] = {s2_115690, get(e_115692, NM(2346), SITE(188619))}; call(G.person5_5847, undefined, t281543, uint32_t(2)); }); bool ear_115695 = (equal(k_115691, TX(2582)) && less(({ const Value t281544 = get(c2_115693, NM(2200), SITE(188620)); truthy(t281544) ? t281544 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t281545[] = {({ const Value t281548 = ({ const Value t281547 = ({ const Value t281546 = e_115692; !truthy(t281546) ? t281546 : Value(equal(get(e_115692, NM(1913), SITE(188621)), TX(3637))); }); !truthy(t281547) ? t281547 : get(e_115692, NM(1441), SITE(188622)); }); !truthy(t281548) ? t281548 : Value(!truthy((ear_115695 ? get(e_115692, NM(2073), SITE(188623)) : get(e_115692, NM(2137), SITE(188624))))); }), TX(16200)}; call(G.need2_5915, undefined, t281545, uint32_t(2)); });
if (!ear_115695) {
(void)({ const Value t281549 = k_115691; set(e_115692, NM(2137), t281549, SITE(188625)); t281549; });
}
if (equal(k_115691, TX(16201))) {
(void)({ const bool t281550 = true; set(e_115692, NM(2354), Value(t281550), SITE(188626)); t281550; });
}
if (equal(k_115691, TX(2582))) {
{
for (Walk t281551(get(c2_115693, NM(2146), SITE(188627))); t281551.next();) { Value x_115696 = t281551.now();
{
(void)({ const bool t281552 = true; set(x_115696, NM(2130), Value(t281552), SITE(188628)); t281552; });
if (less(({ const Value t281553 = get(c2_115693, NM(2200), SITE(188629)); truthy(t281553) ? t281553 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t281554 = true; set(x_115696, NM(817), Value(t281554), SITE(188630)); t281554; });
}
}
}
(void)({ const bool t281555 = true; set(e_115692, NM(2073), Value(t281555), SITE(188631)); t281555; });
}
}
if (equal(k_115691, TX(5387))) {
(void)({ const bool t281556 = true; set(e_115692, NM(2064), Value(t281556), SITE(188632)); t281556; });
}
if (equal(k_115691, TX(14038))) {
(void)({ const Value t281562 = glue({({ const Value t281557[] = {s2_115690, get(e_115692, NM(2346), SITE(188633))}; call(G.nameOf2_5848, undefined, t281557, uint32_t(2)); }), TX(16202), ({ const Value t281558[] = {Value(({ Value t281561 = ({ Value t281560 = get(({ Value t281559 = G.T5_5744; element(t281559, get(p_115694, NM(495), SITE(188634))); }), NM(2022), SITE(188635)); element(t281560, get(e_115692, NM(1454), SITE(188636))); }); (num(t281561) * num(get(p_115694, NM(442), SITE(188637)))); }))}; call(G.sec5_5730, undefined, t281558, uint32_t(1)); }), TX(16203), (less(get(p_115694, NM(1596), SITE(188639)), Value(0.06), 0) ? TX(5098) : (less(get(p_115694, NM(1596), SITE(188638)), Value(0.1), 0) ? TX(16204) : TX(3556))), TX(2883)}); set(e_115692, NM(2355), t281562, SITE(188640)); t281562; });
}
return undefined;
}
// mixJob 174997
Value w20760(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115720 = c[0]; Value c2_115721 = c[1]; Value who3_115722 = c[2]; 
return made(SHAPE(2836), {(equal(who3_115722, TX(3154)) ? Value(0.0) : ({ const Value t281620[] = {Value((1.6 * num(get(element(G.HANDS_5773, who3_115722), NM(1720), SITE(188688)))))}; call(G.round52_5729, undefined, t281620, uint32_t(1)); })), (equal(who3_115722, TX(3154)) ? (truthy(({ Value t281623; t281623 = ({ const Value t281624 = c2_115721; if (t281624.none()) goto L281622; get(t281624, NM(2065), SITE(188690)); }); L281622: t281623; })) ? Value(0.03) : ({ const Value t281621[] = {Value((0.4 * (1.0 - (num(get(s2_115720, NM(260), SITE(188689))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp41_5724, undefined, t281621, uint32_t(3)); })) : Value((equal(who3_115722, TX(3160)) ? 0.01 : 0.2)))});
}
// function 175122
Value w20785(const Call& c) { Globals& G = *now_; (void)c;     Value i_115769 = c[0]; 
return element(G.T5_5744, i_115769);
}
// function 176353
Value w20973(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116135 = c.fn->held_()[0];  Value v_116143 = c[0]; 
return ({ const Value t283276[] = {glue({TX(16700), ({ const Value t283277[] = {v_116143}; call(G.money_5728, undefined, t283277, uint32_t(1)); })}), listed({TX(3344), v_116143}), made(SHAPE(2849), {v_116143, glue({TX(16701), ({ const Value t283278[] = {Value((num(v_116143) * 1.12))}; call(G.money_5728, undefined, t283278, uint32_t(1)); }), TX(2883)}), (({ Value t283280 = get(get(s2_116135, NM(2157), SITE(190382)), NM(4348), SITE(190383)); less(t283280, ({ const Value t283279[] = {s2_116135}; call(G.stamp2_5842, undefined, t283279, uint32_t(1)); }), 1); }) ? TX(16096) : TX(2))})}; call(G.ch_5985, undefined, t283276, uint32_t(3)); });
}
// function 176447
Value w21010(const Call& c) { (void)c;   const Value S44_116205 = c.fn->held_()[0];  Value k_116209 = c[0]; 
return listed({k_116209, element(get(S44_116205, NM(2547), SITE(190506)), k_116209)});
}
// lands 176519
Value w21022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS8_6000, SITE(190660))) ? ({ const Value t283504 = G.LANDS8_6000; ({ const Value t283505[] = {Value(function(w21023, "", 1, {}, 2))}; invoke(t283504, NM(16), SITE(190659), t283505, uint32_t(1)); }); }) : listed({TX(49)}));
}
// fuel 176684
Value w21040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116302 = c[0]; 
return Value(({ Value t283771 = get(({ const Value t283766[] = {get(({ Value t283767 = get(get(self, NM(3866), SITE(190974)), NM(1512), SITE(190975)); element(t283767, get(get(r4_116302, NM(1141), SITE(190976)), NM(495), SITE(190977))); }), NM(1270), SITE(190978))}; call(G.tankOf_27, undefined, t283766, uint32_t(1)); }), NM(130), SITE(190979)); Jmin(num(t283771), num(({ const Value t283770 = get(get(r4_116302, NM(1141), SITE(190980)), NM(710), SITE(190981)); !t283770.none() ? t283770 : Value((num(get(({ const Value t283768[] = {get(({ Value t283769 = get(get(self, NM(3866), SITE(190982)), NM(1512), SITE(190983)); element(t283769, get(get(r4_116302, NM(1141), SITE(190984)), NM(495), SITE(190985))); }), NM(1270), SITE(190986))}; call(G.tankOf_27, undefined, t283768, uint32_t(1)); }), NM(130), SITE(190987))) * 0.35)); }))); }));
}
// function 177892
Value w21167(const Call& c) { (void)c;   const Value c2_116631 = c.fn->held_()[0];  Value p_116632 = c[0]; 
return ({ const Value t284620 = p_116632; ({ const Value t284621[] = {Value(0.17), Value(0.0), Value(function(w21168, "", 1, {c2_116631}, 2))}; invoke(t284620, NM(664), SITE(191938), t284621, uint32_t(3)); }); });
}
// until 178016
Value w21193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116698 = c[0]; 
if (less(t_116698, get(self, NM(174), SITE(192054)), 1)) {
(void)({ const Value t284733 = self; ({ const Value t284734[] = {TX(500), Value((num(t_116698) - num(get(self, NM(174), SITE(192055)))))}; invoke(t284733, NM(1135), SITE(192056), t284734, uint32_t(2)); }); });
}
return self;
}
// answer 178048
Value w21210(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_6125;
}
// board8 178082
Value w21234(const Call& c) { (void)c;     Value x_116718 = c[0]; Value t284754 = c[1]; if (t284754.undef()) t284754 = Value(1.0); Value d_116719 = t284754; 
return Value(function(w21235, "", 1, {x_116718, d_116719}, 2));
}
// function 178365
Value w21259(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116790 = c[0]; 
return ({ const Value t284980[] = {p2_116790}; call(G.star2_6099, undefined, t284980, uint32_t(1)); });
}
// function 179142
Value w21357(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117074 = c[0]; 
const Value t285646 = c2_117074; needObject(t285646); Value P15_117075 = get(t285646, NM(876), SITE(192688)); Value w_117076 = ({ const Value t285647[] = {TX(3159), get(P15_117075, NM(715), SITE(192689))}; construct(G.Way2_6055, t285647, uint32_t(2)); });
(void)({ const Value t285650 = ({ const Value t285648 = w_117076; ({ const Value t285649[] = {Value((-1.0))}; invoke(t285648, NM(169), SITE(192690), t285649, uint32_t(1)); }); }); ({ const Value t285651[] = {TX(117), Value(4.6), made(SHAPE(1041), {made(SHAPE(2944), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t285650, NM(1135), SITE(192691), t285651, uint32_t(3)); }); });
Value t0_117077 = get(w_117076, NM(174), SITE(192692));
(void)({ const Value t285658 = ({ const Value t285656 = ({ const Value t285654 = ({ const Value t285652 = w_117076; ({ const Value t285653[] = {TX(1381), Value(2.6), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.3)})})}; invoke(t285652, NM(1135), SITE(192693), t285653, uint32_t(3)); }); }); ({ const Value t285655[] = {TX(117), Value(1.8), made(SHAPE(1041), {made(SHAPE(2944), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t285654, NM(1135), SITE(192694), t285655, uint32_t(3)); }); }); ({ const Value t285657[] = {TX(1261), Value(1.4)}; invoke(t285656, NM(1135), SITE(192695), t285657, uint32_t(2)); }); }); invoke(t285658, NM(101), SITE(192696), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_117076, NM(174), SITE(192697)), listed({listed({add(t0_117077, Value(0.7)), TX(3159), TX(16932)})}), listed({listed({Value(0.4), TX(4249), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_117077, Value(2.8)), TX(4249), Value(0.0), Value(0.1), add(t0_117077, Value(4.2))})}), Value(function(w21358, "at", 1, {w_117076, t0_117077, P15_117075}, 2))});
}
// function 179683
Value w21454(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117183 = c.fn->held_()[0];  Value p_117184 = c[0]; 
Value s2_117185 = get(c2_117183, NM(103), SITE(192935)); Value d_117186 = ({ const Value t285972[] = {({ const Value t285973 = get(s2_117185, NM(488), SITE(192936)); !t285973.none() ? t285973 : Value(14.0); })}; call(G.dayOf4_6014, undefined, t285972, uint32_t(1)); }); Value lit8_117187 = ({ const bool t285974 = less(d_117186, Value(0.5), 0); t285974 ? Value(t285974) : get(s2_117185, NM(754), SITE(192937)); }); double j_117188 = (truthy(get(s2_117185, NM(496), SITE(192939))) ? (std::sin((num(get(c2_117183, NM(174), SITE(192938))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t285975 = p_117184; ({ const Value t285976[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit8_117187) ? TX(16949) : TX(16950))}; invoke(t285975, NM(61), SITE(192940), t285976, uint32_t(5)); }); });
(void)({ const Value t285977 = p_117184; ({ const Value t285978[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit8_117187) ? TX(4916) : TX(16951)), Value(0.0)}; invoke(t285977, NM(61), SITE(192941), t285978, uint32_t(6)); }); });
(void)({ const Value t285979 = listed({listed({TX(4382), Value(0.16)}), listed({TX(4165), Value(0.36)}), listed({TX(4140), Value(0.56)}), listed({TX(4587), Value(0.78)}), listed({TX(16868), Value(1.0)})}); ({ const Value t285980[] = {Value(function(w21455, "", 2, {s2_117185, p_117184, Value(j_117188)}, 2))}; invoke(t285979, NM(21), SITE(192942), t285980, uint32_t(1)); }); });
(void)({ const Value t285981 = p_117184; ({ const Value t285982[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit8_117187) ? TX(16952) : TX(16953)), Value(0.0)}; invoke(t285981, NM(61), SITE(192943), t285982, uint32_t(6)); }); });
(void)({ const Value t285983 = p_117184; ({ const Value t285984[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit8_117187) ? TX(16868) : TX(16954)), Value(0.0)}; invoke(t285983, NM(171), SITE(192944), t285984, uint32_t(5)); }); });
(void)({ const Value t285985 = p_117184; ({ const Value t285986[] = {glue({TX(16955), Value(0.3), TX(16956), Value((0.18 + (truthy(get(s2_117185, NM(2467), SITE(192945))) ? 0.1 : 0.0))), TX(16957)}), TX(16958), Value(0.0)}; invoke(t285985, NM(550), SITE(192946), t285986, uint32_t(3)); }); });
(void)({ const Value t285987 = p_117184; ({ const Value t285988[] = {TX(16959), TX(16958), Value(0.0)}; invoke(t285987, NM(550), SITE(192947), t285988, uint32_t(3)); }); });
if (truthy(get(s2_117185, NM(2467), SITE(192948)))) {
{
(void)({ const Value t285989 = p_117184; ({ const Value t285990[] = {TX(16960), TX(4578), G.INK12_6143, Value(0.01)}; invoke(t285989, NM(550), SITE(192949), t285990, uint32_t(4)); }); });
(void)({ const Value t285991 = p_117184; ({ const Value t285992[] = {Value(0.36), Value(0.38), Value(0.1), TX(4449), G.INK12_6143, Value(0.01)}; invoke(t285991, NM(171), SITE(192950), t285992, uint32_t(6)); }); });
(void)({ const Value t285993 = p_117184; ({ const Value t285994[] = {TX(16961), TX(6532), Value(0.0)}; invoke(t285993, NM(550), SITE(192951), t285994, uint32_t(3)); }); });
}
}
(void)({ const Value t285995 = p_117184; ({ const Value t285996[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4425), Value(0.0)}; invoke(t285995, NM(61), SITE(192952), t285996, uint32_t(6)); }); });
(void)({ const Value t285997 = p_117184; ({ const Value t285998[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4774), Value(0.05)}; invoke(t285997, NM(117), SITE(192953), t285998, uint32_t(3)); }); });
return undefined;
}
// function 179961
Value w21501(const Call& c) { (void)c;   const Value p_117317 = c.fn->held_()[0];  const Value t286361 = listOf(c[0]); Value a2_117318 = element(t286361, 0.0); Value c2_117319 = element(t286361, 1.0); Value q2_117320 = element(t286361, 2.0); Value n3_117321 = c[1]; 
(void)({ const Value t286362 = p_117317; ({ const Value t286363[] = {a2_117318, Value(0.175), Value(0.18), Value(0.19), TX(5890), Value(1.0), Value(0.01)}; invoke(t286362, NM(61), SITE(193244), t286363, uint32_t(7)); }); });
(void)({ const Value t286364 = p_117317; ({ const Value t286365[] = {a2_117318, Value(0.225), Value(0.18), Value(0.09), c2_117319, Value(0.0)}; invoke(t286364, NM(61), SITE(193245), t286365, uint32_t(6)); }); });
(void)({ const Value t286366 = p_117317; ({ const Value t286367[] = {q2_117320, add(a2_117318, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_117321, Value(1.0)) ? TX(2720) : TX(4484))}; invoke(t286366, NM(174), SITE(193246), t286367, uint32_t(5)); }); });
return undefined;
}
// function 180415
Value w21524(const Call& c) { (void)c;   const Value f3_117386 = c.fn->held_()[0];  Value c2_117387 = c[0]; 
if (!truthy(get(get(c2_117387, NM(876), SITE(193370)), NM(143), SITE(193371)))) {
(void)({ const Value t286610[] = {c2_117387}; call(f3_117386, undefined, t286610, uint32_t(1)); });
}
return undefined;
}
// function 180453
Value w21534(const Call& c) { (void)c;   const Value t_117411 = c.fn->held_()[0];  Value p_117415 = c[0]; 
double f3_117416 = (0.5 + (0.5 * std::sin((num(t_117411) * 40.0))));
(void)({ const Value t286668 = p_117415; ({ const Value t286669[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_117416) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(17068), Value(0.0)}; invoke(t286668, NM(124), SITE(193423), t286669, uint32_t(3)); }); });
(void)({ const Value t286670 = p_117415; ({ const Value t286671[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_117416) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(17068), Value(0.0)}; invoke(t286670, NM(124), SITE(193424), t286671, uint32_t(3)); }); });
return undefined;
}
// function 180779
Value w21612(const Call& c) { (void)c;      
return Value(1.0);
}
// screen4 181306
Value w21685(const Call& c) { Globals& G = *now_; (void)c;     Value G23_117819 = c[0]; 
return ({ const Value t287859 = G.screens_6231; const Value t287860 = get(G23_117819, NM(495), SITE(194208)); Value t287858 = element(t287859, t287860); if (!truthy(t287858)) { t287858 = ({ const Value t287861 = Value(function(w21686, "", 0, {G23_117819}, 2)); call(t287861, undefined, nullptr, uint32_t(0)); }); put(t287859, t287860, t287858); } t287858; });
}
// view 181328
Value w21699(const Call& c) { Globals& G = *now_; (void)c;   const double a2_117846 = num(c.fn->held_()[0]);  Value t_117852 = c[0]; 
return listed({Value((a2_117846 + 0.9)), Value(1.15), ({ const Value t287930[] = {Value(1.35), Value(1.6), ({ const Value t287931[] = {t_117852, Value(0.0), Value(5.0)}; call(G.S37_6214, undefined, t287931, uint32_t(3)); })}; call(G.mix24_6209, undefined, t287930, uint32_t(3)); })});
}
// function 181428
Value w21724(const Call& c) { (void)c;     Value p3_117886 = c[0]; 
return f6351(p3_117886, made(SHAPE(2973), {Value(0.0)}));
}
// function 182490
Value w21773(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118045 = c[0]; 
return Value(({ Value t288236 = ({ const Value t288235 = element(q2_118045, 4.0); !t288235.none() ? t288235 : element(q2_118045, 0.0); }); less(t288236, Value((G.HALF9_6287 + 0.2)), 1); }));
}
// function 183045
Value w21856(const Call& c) { (void)c;   const Value u_118259 = c.fn->held_()[0]; const Value t_118256 = c.fn->held_()[1];  Value p_118260 = c[0]; 
return ({ const Value t288719 = p_118260; ({ const Value t288720[] = {u_118259, Value(0.0), Value(function(w21857, "", 1, {t_118256}, 2))}; invoke(t288719, NM(664), SITE(194833), t288720, uint32_t(3)); }); });
}
// function 183149
Value w21885(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118347 = c[0]; 
Value w_118348 = ({ const Value t288957[] = {TX(3160), get(get(c2_118347, NM(876), SITE(195021)), NM(715), SITE(195022))}; construct(G.Way2_6055, t288957, uint32_t(2)); });
(void)({ const Value t288964 = ({ const Value t288962 = ({ const Value t288960 = ({ const Value t288958 = w_118348; ({ const Value t288959[] = {Value((-1.0))}; invoke(t288958, NM(169), SITE(195023), t288959, uint32_t(1)); }); }); ({ const Value t288961[] = {TX(1183), Value(5.4), made(SHAPE(182), {TX(498)})}; invoke(t288960, NM(1135), SITE(195024), t288961, uint32_t(3)); }); }); ({ const Value t288963[] = {TX(1376), Value(2.0), made(SHAPE(185), {TX(4620), TX(877)})}; invoke(t288962, NM(1135), SITE(195025), t288963, uint32_t(3)); }); }); invoke(t288964, NM(101), SITE(195026), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_118348, NM(174), SITE(195027)), listed({listed({Value(1.4), TX(3160), TX(17269)})}), Value(array()), Value(function(w21886, "at", 1, {w_118348}, 2))});
}
// constructor 183292
Value w21923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t289036 = c[0]; if (t289036.undef()) t289036 = ({ const Value t289037[] = {TX(14550), TX(13946)}; construct(global(NM(3572), SITE(195086)), t289037, uint32_t(2)); }); Value base11_118402 = t289036; Value t289038 = c[1]; if (t289038.undef()) t289038 = get(global(NM(14), SITE(195087)), NM(1388), SITE(195088)); Value rnd5_118403 = t289038; Value t289039 = c[2]; if (t289039.undef()) t289039 = TX(17271); Value file2_118404 = t289039; 
(void)({ const Value t289040 = base11_118402; set(self, NM(481), t289040, SITE(195089)); t289040; });
(void)({ const Value t289041 = file2_118404; set(self, NM(4162), t289041, SITE(195090)); t289041; });
(void)({ const Value t289042 = rnd5_118403; set(self, NM(1387), t289042, SITE(195091)); t289042; });
(void)({ const double t289043 = 1.0; set(self, NM(702), Value(t289043), SITE(195092)); t289043; });
(void)({ const double t289044 = 1.0; set(self, NM(2549), Value(t289044), SITE(195093)); t289044; });
(void)({ const Value t289045 = Value(array()); set(self, NM(4413), t289045, SITE(195094)); t289045; });
(void)({ const Value t289046 = Value(object()); set(self, NM(1136), t289046, SITE(195095)); t289046; });
(void)({ const Value t289047 = construct(global(NM(679), SITE(195096)), nullptr, uint32_t(0)); set(self, NM(220), t289047, SITE(195097)); t289047; });
(void)({ const Value t289048 = Value(object()); set(self, NM(1290), t289048, SITE(195098)); t289048; });
(void)({ const Value t289049 = Value(object()); set(self, NM(1716), t289049, SITE(195099)); t289049; });
(void)({ const double t289050 = 0.0; set(self, NM(1688), Value(t289050), SITE(195100)); t289050; });
return self;
}
// cam 185704
Value w22292(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119485 = c[0]; 
return made(SHAPE(288), {Value((0.62 + (0.1 * std::sin((num(get(c2_119485, NM(790), SITE(198031))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t292304[] = {get(c2_119485, NM(174), SITE(198032)), Value(4.2), Value(9.0)}; call(G.st3_6414, undefined, t292304, uint32_t(3)); })))))});
}
// function 186004
Value w22338(const Call& c) { Globals& G = *now_; (void)c;   const double g_119694 = num(c.fn->held_()[0]); const Value q2_119691 = c.fn->held_()[1];  Value p2_119695 = c[0]; 
(void)({ const Value t292820 = p2_119695; ({ const Value t292821[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(470), Value(double(i32((236.0 * g_119694)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_119694)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_119694)) | i32(0.0))), TX(22)}), G.INK17_6410, Value(0.012)}; invoke(t292820, NM(124), SITE(198309), t292821, uint32_t(4)); }); });
(void)({ const Value t292822 = p2_119695; ({ const Value t292823[] = {get(q2_119691, NM(743), SITE(198310)), Value(0.0), Value(0.06), Value(0.2), glue({TX(470), Value(double(i32((90.0 * g_119694)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_119694)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_119694)) | i32(0.0))), TX(22)})}; invoke(t292822, NM(174), SITE(198311), t292823, uint32_t(5)); }); });
return undefined;
}
// at19 187125
Value f22475(double v_120323, Value x02_120299, Value x12_120301, Value y02_120300, Value y12_120302) { Globals& G = *now_; 
return listed({({ const Value t294544[] = {x02_120299, x12_120301, Value(v_120323)}; call(G.mix34_6468, undefined, t294544, uint32_t(3)); }), ({ const Value t294545[] = {y02_120300, y12_120302, Value(v_120323)}; call(G.mix34_6468, undefined, t294545, uint32_t(3)); })});
}
// function 187851
Value w22570(const Call& c) { (void)c;   const Value on14_120649 = c.fn->held_()[0];  Value p2_120675 = c[0]; 
(void)({ const Value t295527 = p2_120675; ({ const Value t295528[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17441), Value(0.0)}; invoke(t295527, NM(61), SITE(200443), t295528, uint32_t(6)); }); });
if (less(on14_120649, Value(0.02), 1)) {
(void)({ const Value t295529 = p2_120675; ({ const Value t295530[] = {on14_120649, Value(function(w22571, "", 1, {}, 2))}; invoke(t295529, NM(1195), SITE(200444), t295530, uint32_t(2)); }); });
}
return undefined;
}
// function 187966
Value w22583(const Call& c) { Globals& G = *now_; (void)c;   const Value u_120735 = c.fn->held_()[0];  const Value t295640 = listOf(c[0]); Value a2_120736 = element(t295640, 0.0); 
return Value((less(u_120735, a2_120736, 1) ? ({ Value t295643 = ({ const Value t295641[] = {Value((num(u_120735) - num(a2_120736))), Value(0.0), Value(0.14)}; call(G.st5_6496, undefined, t295641, uint32_t(3)); }); (num(t295643) * (1.0 - num(({ const Value t295642[] = {Value((num(u_120735) - num(a2_120736))), Value(0.3), Value(1.8)}; call(G.st5_6496, undefined, t295642, uint32_t(3)); })))); }) : 0.0));
}
// live 188310
Value w22627(const Call& c) { Globals& G = *now_; (void)c;     Value p_120964 = c[0]; Value t_120965 = c[1]; 
Value x_120966 = ({ const Value t296151[] = {Value(4.6), Value(6.7), ({ const Value t296152[] = {t_120965, Value(0.9), Value(4.4)}; call(G.st5_6496, undefined, t296152, uint32_t(3)); })}; call(G.mix37_6541, undefined, t296151, uint32_t(3)); });
(void)({ const Value t296153[] = {p_120964, made(SHAPE(1201), {Value(0.0), Value(2.0)}), x_120966, Value(1.0), made(SHAPE(1203), {Value((num(x_120966) * 3.0)), Value(1.0)})}; call(G.auto_6553, undefined, t296153, uint32_t(5)); });
(void)({ const Value t296154[] = {p_120964, Value(9.15), TX(2775), ({ Obj* t296155 = object(4); t296155->put(NM(174), t_120965); t296155->put(NM(370), Value((-1.0))); t296155->put(NM(361), (less(t_120965, Value(4.5), 0) ? TX(1413) : TX(286))); copyInto(t296155, (less(t_120965, Value(4.5), 0) ? made(SHAPE(1041), {made(SHAPE(160), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t296156[] = {Value((num(t_120965) * 5.0))}; call(G.sin10_6544, undefined, t296156, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t296157[] = {Value(((num(t_120965) * 5.0) + 0.4))}; call(G.sin10_6544, undefined, t296157, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t296155}; })}; call(G.man2_6549, undefined, t296154, uint32_t(4)); });
(void)({ const Value t296158[] = {p_120964, t_120965, TX(4724), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(3085), {TX(1077), TX(617)})}; call(G.walk4_6550, undefined, t296158, uint32_t(5)); });
(void)({ const Value t296159 = p_120964; ({ const Value t296160[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(17102), G.INK21_6539}; invoke(t296159, NM(549), SITE(200736), t296160, uint32_t(6)); }); });
return undefined;
}
// function 188771
Value w22707(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121157 = c[0]; 
(void)({ const Value t296645[] = {p3_121157, made(SHAPE(1035), {TX(17948)})}; call(G.drum_2456, undefined, t296645, uint32_t(2)); });
(void)({ const Value t296646 = p3_121157; ({ const Value t296647[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17949), G.INK21_6539, Value(0.01)}; invoke(t296646, NM(61), SITE(200947), t296647, uint32_t(7)); }); });
(void)({ const Value t296648 = p3_121157; ({ const Value t296649[] = {TX(17950), TX(12075), G.INK21_6539, Value(0.008)}; invoke(t296648, NM(550), SITE(200948), t296649, uint32_t(4)); }); });
(void)({ const Value t296650 = p3_121157; ({ const Value t296651[] = {Value(0.255), Value(0.465), Value(0.011), TX(17893), Value(0.0)}; invoke(t296650, NM(171), SITE(200949), t296651, uint32_t(5)); }); });
(void)({ const Value t296652 = p3_121157; ({ const Value t296653[] = {Value(0.325), Value(0.465), Value(0.011), TX(17893), Value(0.0)}; invoke(t296652, NM(171), SITE(200950), t296653, uint32_t(5)); }); });
(void)({ const Value t296654 = p3_121157; ({ const Value t296655[] = {Value(0.29), Value(0.37), Value(0.014), TX(1913), Value(0.0)}; invoke(t296654, NM(171), SITE(200951), t296655, uint32_t(5)); }); });
return undefined;
}
// kid 188904
Value w22729(const Call& c) { (void)c;     Value q2_121214 = c[0]; 
return made(SHAPE(3113), {Value(8.6), Value(9.0), listed({TX(11737), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(1438), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(4241), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(1438), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(4241), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(1438), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(4241), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4726), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(11918), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w22730, "live", 2, {}, 2)), Value(function(w22737, "over", 1, {}, 2))});
}
// function 188965
Value w22743(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121239 = c[0]; 
(void)({ const Value t296923 = p3_121239; ({ const Value t296924[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4785), G.INK21_6539, Value(0.02)}; invoke(t296923, NM(61), SITE(201040), t296924, uint32_t(7)); }); });
(void)({ const Value t296925 = p3_121239; ({ const Value t296926[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17992), G.INK21_6539}; invoke(t296925, NM(61), SITE(201041), t296926, uint32_t(6)); }); });
return undefined;
}
// function 189046
Value w22753(const Call& c) { (void)c;     Value p2_121277 = c[0]; 
(void)({ const Value t297028 = p2_121277; ({ const Value t297029[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t297028, NM(239), SITE(201071), t297029, uint32_t(3)); }); });
for (Walk t297030(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t297030.next();) { Value a2_121278 = t297030.now();
(void)({ const Value t297031 = p2_121277; ({ const Value t297032[] = {Value((num(a2_121278) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(18014)}; invoke(t297031, NM(61), SITE(201072), t297032, uint32_t(5)); }); });
}
(void)({ const Value t297033 = p2_121277; ({ const Value t297034[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(17157)}; invoke(t297033, NM(61), SITE(201073), t297034, uint32_t(5)); }); });
(void)({ const Value t297035 = p2_121277; ({ const Value t297036[] = {Value(0.0), Value(0.13), Value(function(w22754, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t297035, NM(664), SITE(201074), t297036, uint32_t(5)); }); });
return undefined;
}
// function 189291
Value w22796(const Call& c) { Globals& G = *now_; (void)c;   const double W9_121363 = num(c.fn->held_()[0]); const double H7_121364 = num(c.fn->held_()[1]);  Value p3_121381 = c[0]; 
(void)({ const Value t297369 = p3_121381; ({ const Value t297370[] = {TX(18066), Value((W9_121363 / 2.0)), Value((H7_121364 - 0.064)), Value(0.044), TX(18048)}; invoke(t297369, NM(174), SITE(201200), t297370, uint32_t(5)); }); });
(void)({ const Value t297371 = p3_121381; ({ const Value t297372[] = {Value(0.02), Value((H7_121364 - 0.078)), Value((W9_121363 - 0.04)), Value(0.002), TX(17862), Value(0.0)}; invoke(t297371, NM(61), SITE(201201), t297372, uint32_t(6)); }); });
(void)({ const Value t297373 = p3_121381; ({ const Value t297374[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(18067), TX(17862), Value(0.0), Value(0.002)}; invoke(t297373, NM(61), SITE(201202), t297374, uint32_t(8)); }); });
(void)({ const Value t297375 = p3_121381; ({ const Value t297376[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(18068), Value(0.0)}; invoke(t297375, NM(124), SITE(201203), t297376, uint32_t(3)); }); });
(void)({ const Value t297377 = p3_121381; ({ const Value t297378[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(18069), G.INK21_6539, Value(0.0), Value(0.002)}; invoke(t297377, NM(61), SITE(201204), t297378, uint32_t(8)); }); });
(void)({ const Value t297379 = p3_121381; ({ const Value t297380[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17833), G.INK21_6539, Value(0.002)}; invoke(t297379, NM(124), SITE(201205), t297380, uint32_t(4)); }); });
(void)({ const Value t297381 = p3_121381; ({ const Value t297382[] = {TX(18070), Value(0.165), Value(0.1), Value(0.026), TX(18048)}; invoke(t297381, NM(174), SITE(201206), t297382, uint32_t(5)); }); });
(void)({ const Value t297383[] = {p3_121381, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines6_6573, undefined, t297383, uint32_t(5)); });
(void)({ const Value t297384[] = {p3_121381, Value(0.335), Value((H7_121364 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines6_6573, undefined, t297384, uint32_t(5)); });
return undefined;
}
// live 190259
Value w22925(const Call& c) { Globals& G = *now_; (void)c;     Value p_121826 = c[0]; Value t_121827 = c[1]; Value q3_121828 = c[2]; 
(void)({ const Value t298433 = p_121826; ({ const Value t298434[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w22926, "", 1, {q3_121828, t_121827}, 2))}; invoke(t298433, NM(121), SITE(201788), t298434, uint32_t(5)); }); });
(void)({ const Value t298435 = p_121826; ({ const Value t298436[] = {Value(1.85), Value(0.0), Value(function(w22927, "", 1, {q3_121828}, 2)), Value(0.022)}; invoke(t298435, NM(664), SITE(201789), t298436, uint32_t(4)); }); });
(void)({ const Value t298437 = q3_121828; ({ const Value t298438[] = {p_121826, t_121827, TX(14951), Value(4.75), made(SHAPE(1581), {Value((-1.0)), TX(1396)})}; invoke(t298437, NM(2204), SITE(201790), t298438, uint32_t(5)); }); });
(void)({ const Value t298439 = q3_121828; ({ const Value t298440[] = {p_121826, t_121827, TX(3160), Value(1.1), made(SHAPE(1928), {TX(1381), TX(1139)})}; invoke(t298439, NM(2204), SITE(201791), t298440, uint32_t(5)); }); });
(void)({ const Value t298441[] = {p_121826, t_121827, Value(3.7), Value(1.2)}; call(G.steam3_6557, undefined, t298441, uint32_t(4)); });
return undefined;
}
// back 190503
Value w22971(const Call& c) { Globals& G = *now_; (void)c;     Value p_121921 = c[0]; Value w_121922 = c[1]; Value h4_121923 = c[2]; 
(void)({ const Value t298778[] = {p_121921, w_121922, h4_121923, ({ Obj* t298779 = object(4); copyInto(t298779, G.NIGHTFIELD_6636); t298779->put(NM(2525), Value(4.4)); t298779->put(NM(2526), Value(0.5)); t298779->put(NM(502), listed({Value(10.0), Value(0.0)})); Value{t298779}; })}; call(G.strip3_6631, undefined, t298778, uint32_t(4)); });
(void)({ const Value t298780[] = {p_121921, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_6612, undefined, t298780, uint32_t(4)); });
return undefined;
}
// function 191185
Value w23090(const Call& c) { Globals& G = *now_; (void)c;   const double x_122265 = num(c.fn->held_()[0]); const double y_122263 = num(c.fn->held_()[1]);  Value p2_122266 = c[0]; 
return f6784(p2_122266, TX(925), Value(x_122265), Value((y_122263 - 0.03)), Value(0.02), 1.05, get(G.CUFF_6647, NM(2231), SITE(202338)));
}
// live 191279
Value w23108(const Call& c) { Globals& G = *now_; (void)c;     Value p_122325 = c[0]; Value t_122326 = c[1]; Value q3_122327 = c[2]; 
(void)({ const Value t299863[] = {p_122325, Value(1.22), Value(((num(get(q3_122327, NM(542), SITE(202419))) * 0.14) + 0.03)), TX(17829), Value(1.5)}; call(G.MUG_6655, undefined, t299863, uint32_t(5)); });
(void)({ const Value t299864[] = {p_122325, t_122326, Value(1.22), Value(((num(get(q3_122327, NM(542), SITE(202420))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_6557, undefined, t299864, uint32_t(5)); });
(void)({ double t299868 = (num(({ const Value t299865[] = {q3_122327, Value(1.25)}; call(G.pit2_6642, undefined, t299865, uint32_t(2)); })) - 0.04); f6776(p_122325, TX(15115), 0.56, Value(t299868), 1.25, made(SHAPE(3196), {t_122326, TX(1375), listed({Value(0.26), Value((-0.3))}), TX(4984), Value(function(w23109, "what", 2, {}, 2)), ({ const Value t299866 = q3_122327; ({ const Value t299867[] = {TX(15115), t_122326}; invoke(t299866, NM(2514), SITE(202421), t299867, uint32_t(2)); }); }), (equal(get(q3_122327, NM(1132), SITE(202422)), TX(13071)) ? TX(2) : ((Jmod(num(t_122326), 8.0) > 4.0) ? TX(3002) : TX(2))), TX(4956)})); });
return undefined;
}
// function 191625
Value w23183(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122561 = c[0]; 
(void)({ const Value t300408[] = {p2_122561, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_6648, undefined, t300408, uint32_t(4)); });
(void)({ const Value t300409[] = {p2_122561, TX(18199), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_6638, undefined, t300409, uint32_t(5)); });
(void)({ const Value t300410[] = {p2_122561, TX(18200), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_6638, undefined, t300410, uint32_t(5)); });
(void)({ const Value t300411[] = {p2_122561, TX(18201), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_6638, undefined, t300411, uint32_t(5)); });
(void)({ const Value t300412[] = {p2_122561, TX(18202), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_6638, undefined, t300412, uint32_t(5)); });
(void)({ const Value t300413 = p2_122561; ({ const Value t300414[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18570), Value(0.003)}; invoke(t300413, NM(117), SITE(202682), t300414, uint32_t(3)); }); });
(void)({ const Value t300415 = p2_122561; ({ const Value t300416[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18570), Value(0.003)}; invoke(t300415, NM(117), SITE(202683), t300416, uint32_t(3)); }); });
(void)({ const Value t300417[] = {p2_122561, TX(18203), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_6638, undefined, t300417, uint32_t(5)); });
(void)({ const Value t300418[] = {p2_122561, TX(18204), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_6638, undefined, t300418, uint32_t(5)); });
(void)({ const Value t300419 = p2_122561; ({ const Value t300420[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17827), Value(0.002)}; invoke(t300419, NM(117), SITE(202684), t300420, uint32_t(3)); }); });
(void)({ const Value t300421 = p2_122561; ({ const Value t300422[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17827), Value(0.002)}; invoke(t300421, NM(117), SITE(202685), t300422, uint32_t(3)); }); });
return undefined;
}
// laughnear 191702
Value w23200(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122608 = c[0]; 
return ({ const Value t300516[] = {Value(1.7), Value(0.0), Value(function(w23201, "", 3, {}, 2)), made(SHAPE(3182), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(5031), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w23202, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300516, uint32_t(4)); });
}
// draw 191954
Value w23247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(203000)))) {
(void)({ const Value t300893 = self; invoke(t300893, NM(4454), SITE(203001), nullptr, uint32_t(0)); });
}
Value E2_122760 = get(self, NM(704), SITE(203002)); Value x_122761 = get(self, NM(7), SITE(203003)); Value t_122762 = get(self, NM(174), SITE(203004)); Value p_122763 = ({ const Value t300894[] = {x_122761, get(self, NM(1420), SITE(203005))}; construct(G.Pen9_6592, t300894, uint32_t(2)); }); Value at19_122764 = Value(function(w23248, "at19", 1, {p_122763, self}, 2));
(void)({ const Value t300895 = x_122761; ({ const Value t300896[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t300895, NM(118), SITE(203006), t300896, uint32_t(6)); }); });
(void)({ const Value t300897 = TX(524); set(x_122761, NM(517), t300897, SITE(203007)); t300897; });
(void)({ const double t300898 = 1.0; set(x_122761, NM(30), Value(t300898), SITE(203008)); t300898; });
(void)({ const Value t300899 = x_122761; ({ const Value t300900[] = {get(self, NM(481), SITE(203009)), Value(0.0), Value(0.0)}; invoke(t300899, NM(47), SITE(203010), t300900, uint32_t(3)); }); });
(void)({ const Value t300901[] = {Value(function(w23249, "", 1, {E2_122760, t_122762, self}, 2))}; call(at19_122764, undefined, t300901, uint32_t(1)); });
(void)({ const Value t300902 = TX(2067); set(x_122761, NM(517), t300902, SITE(203011)); t300902; });
(void)({ const Value t300903 = x_122761; ({ const Value t300904[] = {get(self, NM(189), SITE(203012)), Value(0.0), Value(0.0)}; invoke(t300903, NM(47), SITE(203013), t300904, uint32_t(3)); }); });
(void)({ const Value t300905 = TX(524); set(x_122761, NM(517), t300905, SITE(203014)); t300905; });
if (truthy(get(E2_122760, NM(159), SITE(203015)))) {
(void)({ const Value t300906[] = {Value(function(w23250, "", 1, {E2_122760, t_122762, self}, 2))}; call(at19_122764, undefined, t300906, uint32_t(1)); });
}
return undefined;
}
// count 192178
Value w23275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_122822 = c[0]; 
Value l_122823 = ({ const Value t301216 = get(self, NM(3866), SITE(203362)); ({ const Value t301217[] = {get(self, NM(80), SITE(203363)), k_122822}; invoke(t301216, NM(1445), SITE(203364), t301217, uint32_t(2)); }); });
(void)({ const bool t301218 = true; set(self, NM(2250), Value(t301218), SITE(203365)); t301218; });
(void)({ const bool t301219 = true; set(get(self, NM(7), SITE(203366)), NM(1162), Value(t301219), SITE(203367)); t301219; });
(void)({ const Value t301220 = get(self, NM(210), SITE(203368)); ({ Arr* t301221 = array(1); spread(t301221, l_122823); const Value t301221r = invoke(t301220, NM(2), SITE(203369), t301221->a, uint32_t(t301221->n)); keep(t301221); t301221r; }); });
(void)({ const Value t301222 = l_122823; set(self, NM(147), t301222, SITE(203370)); t301222; });
(void)({ const Value t301223 = get(self, NM(76), SITE(203371)); set(self, NM(81), t301223, SITE(203372)); t301223; });
for (Walk t301224(({ const Value t301225 = self; ({ const Value t301226[] = {made(SHAPE(3223), {Value(array())}), get(self, NM(76), SITE(203373)), l_122823, get(self, NM(76), SITE(203374))}; invoke(t301225, NM(425), SITE(203375), t301226, uint32_t(4)); }); })); t301224.next();) { Value q2_122824 = t301224.now();
(void)({ const Value t301227 = get(get(self, NM(1514), SITE(203376)), NM(234), SITE(203377)); ({ const Value t301228[] = {q2_122824}; invoke(t301227, NM(307), SITE(203378), t301228, uint32_t(1)); }); });
}
(void)({ const Value t301229 = get(self, NM(3866), SITE(203379)); ({ const Value t301230[] = {get(self, NM(80), SITE(203380)), k_122822}; invoke(t301229, NM(1077), SITE(203381), t301230, uint32_t(2)); }); });
return undefined;
}
// me 192277
Value w23291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_122854 = c[0]; 
Value A3_122855 = get(get(self, NM(296), SITE(203446)), NM(3866), SITE(203447)); Value sim_122856 = f5905(get(get(self, NM(296), SITE(203448)), NM(103), SITE(203449)), car3_122854); Value all6_122857 = ({ const Value t301311 = get(A3_122855, NM(292), SITE(203450)); truthy(t301311) ? t301311 : get(A3_122855, NM(1512), SITE(203451)); });
(void)({ const Value t301312[] = {get(A3_122855, NM(1512), SITE(203452))}; call(G.useCars_5260, undefined, t301312, uint32_t(1)); });
return ({ Obj* t301313 = object(2); copyInto(t301313, ({ Value t301321 = ({ const Value t301318 = ({ const Value t301314 = all6_122857; ({ const Value t301315[] = {Value(function(w23292, "", 1, {sim_122856}, 2))}; invoke(t301314, NM(208), SITE(203453), t301315, uint32_t(1)); }); }); truthy(t301318) ? t301318 : ({ Value t301317 = get(A3_122855, NM(1512), SITE(203454)); element(t301317, ({ const Value t301316[] = {get(sim_122856, NM(495), SITE(203455))}; call(G.bodyOf_127, undefined, t301316, uint32_t(1)); })); }); }); f6799(sim_122856, t301321, ({ Value t301320 = get(A3_122855, NM(1512), SITE(203456)); element(t301320, ({ const Value t301319[] = {get(sim_122856, NM(495), SITE(203457))}; call(G.bodyOf_127, undefined, t301319, uint32_t(1)); })); })); })); t301313->put(NM(2510), sim_122856); Value{t301313}; });
}
// function 192313
Value w23309(const Call& c) { Globals& G = *now_; (void)c;   const Value duel_122908 = c.fn->held_()[0];  Value v_122909 = c[0]; Value k_122910 = c[1]; 
return glue({TX(14812), (truthy(duel_122908) ? element(listed({TX(18664), TX(18665)}), k_122910) : ({ const Value t301446[] = {({ Value t301447 = G.NTH2_5704; element(t301447, add(k_122910, Value(1.0))); })}; call(G.cap4_6669, undefined, t301446, uint32_t(1)); })), TX(14160), ({ const Value t301448[] = {v_122909}; call(G.___6668, undefined, t301448, uint32_t(1)); }), TX(18666)});
}
// function 192642
Value w23365(const Call& c) { Globals& G = *now_; (void)c;   Box* i_123166 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_123163 = c.fn->held_()[1]; const Value clap_123165 = c.fn->held_()[2];  Value p2_123168 = c[0]; 
(void)({ const Value t302026[] = {p2_123168, Value(0.0), Value(1.0), TX(18815)}; call(G.chair3_6692, undefined, t302026, uint32_t(4)); });
(void)({ const Value t302027[] = {p2_123168, Value(0.0), i_123166->v, ({ Obj* t302028 = object(6); t302028->put(NM(174), t_123163); t302028->put(NM(361), (truthy(clap_123165) ? TX(1428) : TX(1320))); copyInto(t302028, (truthy(clap_123165) ? made(SHAPE(1041), {made(SHAPE(1092), {Value(0.47), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.04), listed({Value(0.3), Value(((-0.12) + (0.04 * num(({ const Value t302029[] = {({ double t302030 = (num(t_123163) * 9.0); add(Value(t302030), i_123166->v); })}; call(G.sin13_6680, undefined, t302029, uint32_t(1)); })))))}), listed({Value(0.27), Value(((-0.14) - (0.04 * num(({ const Value t302031[] = {({ double t302032 = (num(t_123163) * 9.0); add(Value(t302032), i_123166->v); })}; call(G.sin13_6680, undefined, t302031, uint32_t(1)); })))))})})}) : Value(0.0))); t302028->put(NM(456), Value(0.7)); t302028->put(NM(283), TX(18828)); t302028->put(NM(152), Value(0.9)); Value{t302028}; }), Value(0.001)}; call(G.folk3_6703, undefined, t302027, uint32_t(5)); });
return undefined;
}
// function 192709
Value w23386(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_123224 = c.fn->held_()[0]; const Value k_123225 = c.fn->held_()[1]; const Value t_123218 = c.fn->held_()[2];  Value p2_123226 = c[0]; 
(void)({ const Value t302131[] = {p2_123226, c2_123224, Value(0.0), Value(1.0), made(SHAPE(3155), {Value(true)}), Value((0.0001 + f23384(k_123225, t_123218)))}; call(G.auto_6553, undefined, t302131, uint32_t(6)); });
(void)({ const Value t302132[] = {p2_123226, add(t_123218, k_123225), Value((((-num(({ const Value t302133[] = {c2_123224}; call(G.long3_6551, undefined, t302133, uint32_t(1)); }))) / 2.0) - 0.05)), Value(0.25), Value(2.0)}; call(G.steam3_6557, undefined, t302132, uint32_t(5)); });
return undefined;
}
// tow 192824
Value w23409(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123283 = c[0]; 
Value l_123284 = ({ const Value t302238[] = {get(q2_123283, NM(1062), SITE(204028))}; call(G.long3_6551, undefined, t302238, uint32_t(1)); }); double bed3_123285 = Jmax(4.6, num(add(l_123284, Value(0.5)))); double W9_123286 = (bed3_123285 + 5.3); Value D11_123287 = ({ Obj* t302239 = object(2); copyInto(t302239, q2_123283); t302239->put(NM(488), Value((equal(get(q2_123283, NM(488), SITE(204029)), Value(6.0)) ? 6.0 : 5.0))); Value{t302239}; }); Value pull2_123288 = ({ const Value t302242 = ({ const Value t302241 = get(q2_123283, NM(2052), SITE(204030)); truthy(t302241) ? t302241 : ({ Value t302240 = made(SHAPE(3242), {TX(180), TX(768)}); element(t302240, get(q2_123283, NM(104), SITE(204031))); }); }); truthy(t302242) ? t302242 : TX(766); }); double b0_123289 = 0.75; double X_123290 = (b0_123289 + bed3_123285);
return ({ Obj* t302243 = object(6); copyInto(t302243, ({ const Value t302244[] = {D11_123287, Value(W9_123286), made(SHAPE(2773), {Value(function(w23410, "live", 0, {}, 2))})}; call(G.base10_6728, undefined, t302244, uint32_t(3)); })); t302243->put(NM(101), Value(9.0)); t302243->put(NM(197), listed({listed({Value((W9_123286 - 0.2)), Value(0.6), Value(1.8), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}), listed({Value((X_123290 + 1.6)), Value(1.9), Value(1.8), Value(1.1), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.3)})})); t302243->put(NM(2357), listed({listed({Value(0.0), TX(5030), Value((-10.0)), Value(0.4), Value(0.4)}), listed({Value(4.0), TX(5030), Value((-13.0)), Value(0.6), Value(0.5)})})); t302243->put(NM(1015), Value(function(w23411, "live", 2, {Value(W9_123286), Value(b0_123289), Value(bed3_123285), Value(X_123290), q2_123283, l_123284, pull2_123288}, 2))); t302243->put(NM(159), Value(function(w23417, "over", 2, {pull2_123288, Value(X_123290)}, 2))); Value{t302243}; });
}
// function 193573
Value w23530(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123515 = c.fn->held_()[0];  Value w_123530 = c[0]; 
return ({ const Value t303277 = ({ const Value t303275 = element(element(get(({ Value t303274 = G.KITS_130; element(t303274, get(e_123515, NM(391), SITE(205042))); }), NM(2130), SITE(205043)), w_123530), 0.0); ({ const Value t303276[] = {TX(3082)}; invoke(t303275, NM(20), SITE(205044), t303276, uint32_t(1)); }); }); ({ const Value t303278[] = {Value(function(w23531, "", 1, {e_123515}, 2))}; invoke(t303277, NM(597), SITE(205045), t303278, uint32_t(1)); }); });
}
// function 193792
Value w23649(const Call& c) { Globals& G = *now_; (void)c;     Value t_123792 = c[0]; 
return glue({TX(18943), ({ const Value t304084[] = {get(t_123792, NM(107), SITE(205849))}; call(G.h3_6741, undefined, t304084, uint32_t(1)); }), TX(18942), (truthy(lengthOf(get(t_123792, NM(855), SITE(205853)), SITE(205854))) ? glue({TX(19115), ({ const Value t304087 = ({ const Value t304085 = get(t_123792, NM(855), SITE(205850)); ({ const Value t304086[] = {Value(function(w23650, "", 1, {}, 2))}; invoke(t304085, NM(16), SITE(205851), t304086, uint32_t(1)); }); }); ({ const Value t304088[] = {TX(2)}; invoke(t304087, NM(17), SITE(205852), t304088, uint32_t(1)); }); }), TX(2951)}) : TX(19116)), TX(2848)});
}
// function 195041
Value w23785(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t305169 = G.byUp_6871; !truthy(t305169) ? Value(t305169) : Value(equal(get(get(G.host4_6763, NM(219), SITE(206892)), NM(38), SITE(206893)), Value(0.0))); }))) {
{
(void)(G.footOnly_6868 = Value(true));
(void)({ const Value t305170 = G.host4_6763; ({ const Value t305171[] = {TX(5199), made(SHAPE(119), {Value(1.0)})}; invoke(t305170, NM(2538), SITE(206894), t305171, uint32_t(2)); }); });
}
}
return undefined;
}
// aUp 195364
Value w23834(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_6936 == 1.0)) {
(void)({ const Value t305424 = G.host4_6763; ({ const Value t305425[] = {TX(3009), made(SHAPE(1211), {Value(6.0), Value(0.0)})}; invoke(t305424, NM(2538), SITE(207121), t305425, uint32_t(2)); }); });
}
if ((G.holdA_6936 == 5.0)) {
(void)call(G.handUp_6897, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_6936 = 0.0);
return undefined;
}
// function 195934
Value w23941(const Call& c) { (void)c;   const Value item_124183 = c.fn->held_()[0]; const Value q2_124179 = c.fn->held_()[1]; const Value k_124178 = c.fn->held_()[2]; const bool many4_124180 = truthy(c.fn->held_()[3]);  Value b_124191 = c[0]; 
return ({ const Value t305891 = ({ const Value t305889 = b_124191; ({ const Value t305890[] = {Value(function(w23942, "", 1, {item_124183, q2_124179, k_124178, Value(many4_124180)}, 2))}; invoke(t305889, NM(16), SITE(207531), t305890, uint32_t(1)); }); }); ({ const Value t305892[] = {TX(2)}; invoke(t305891, NM(17), SITE(207532), t305892, uint32_t(1)); }); });
}
// talks 195968
Value w23948(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t305952[] = {TX(19332), TX(19333), G.TALK_5400, get(get(G.S43_6782, NM(2514), SITE(207590)), NM(2514), SITE(207591))}; call(G.ask_7029, undefined, t305952, uint32_t(4)); }), (truthy(get(get(G.S43_6782, NM(2514), SITE(207598)), NM(2514), SITE(207599))) ? ({ Value t305955 = (truthy(lengthOf(get(G.pa_6764, NM(1190), SITE(207594)), SITE(207595))) ? ({ const Value t305953[] = {TX(19334), TX(19335), G.WHO_5402, get(get(G.S43_6782, NM(2514), SITE(207592)), NM(425), SITE(207593))}; call(G.ask_7029, undefined, t305953, uint32_t(4)); }) : TX(2)); add(t305955, ({ const Value t305954[] = {TX(19336), TX(19337), G.WILD4_5401, get(get(G.S43_6782, NM(2514), SITE(207596)), NM(110), SITE(207597))}; call(G.ask_7029, undefined, t305954, uint32_t(4)); })); }) : TX(2)), ({ const Value t305956[] = {TX(19338), TX(19339), listed({TX(19340), TX(19341), TX(19342), TX(19343)}), get(get(G.S43_6782, NM(2514), SITE(207600)), NM(1838), SITE(207601))}; call(G.ask_7029, undefined, t305956, uint32_t(4)); })});
}
// esc3 195969
Value w23949(const Call& c) { (void)c;     Value s2_124211 = c[0]; 
return ({ const Value t305957 = Value(toStr(s2_124211)); ({ const Value t305958[] = {regex(TX(14134), "g"), Value(function(w23950, "", 1, {}, 2))}; invoke(t305957, NM(1659), SITE(207602), t305958, uint32_t(2)); }); });
}
// function 195971
Value w23953(const Call& c) { Globals& G = *now_; (void)c;     Value k_124218 = c[0]; 
return listed({k_124218, ({ const Value t305973 = ({ Value t305971; t305971 = ({ const Value t305972 = element(G.SAY3_4384, k_124218); if (t305972.none()) goto L305970; element(t305972, 0.0); }); L305970: t305971; }); truthy(t305973) ? t305973 : get(element(G.SITES_4394, k_124218), NM(91), SITE(207608)); })});
}
// function 196046
Value w24001(const Call& c) { Globals& G = *now_; (void)c;     Value p_124284 = c[0]; Value i_124285 = c[1]; 
return ({ const Value t306345[] = {p_124284, i_124285, TX(13)}; call(G.padPart_7049, undefined, t306345, uint32_t(3)); });
}
// function 196087
Value w24015(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.TAG2_7063, NM(1162), SITE(208008)))) {
(void)call(G.untag_7067, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 196173
Value w24038(const Call& c) { Globals& G = *now_; (void)c;   const Value l_124330 = c.fn->held_()[0];  Value k_124331 = c[0]; 
return Value(({ Value t306512 = element(get(G.S43_6782, NM(2547), SITE(208071)), k_124331); equal(t306512, element(l_124330, k_124331)); }));
}
// main 196174
Value w24040(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306526 = ({ const Value t306523 = ({ const Value t306520 = ({ const Value t306519 = ({ const Value t306518 = ({ const Value t306517 = ({ const Value t306516 = ({ const Value t306515 = ({ const bool t306514 = equal(get(G.S43_6782, NM(702), SITE(208077)), Value(0.0)); !t306514 ? Value(t306514) : ({ const Value t306513 = G.isStd_7081; invoke(t306513, NM(2547), SITE(208078), nullptr, uint32_t(0)); }); }); !truthy(t306515) ? t306515 : Value(equal(get(G.S43_6782, NM(2550), SITE(208079)), Value(0.9))); }); !truthy(t306516) ? t306516 : Value(!truthy(get(G.S43_6782, NM(956), SITE(208080)))); }); !truthy(t306517) ? t306517 : Value(equal(get(G.S43_6782, NM(57), SITE(208081)), Value(2.0))); }); !truthy(t306518) ? t306518 : Value(!truthy(get(get(G.S43_6782, NM(233), SITE(208082)), NM(1082), SITE(208083)))); }); !truthy(t306519) ? t306519 : Value(!truthy(get(get(G.S43_6782, NM(233), SITE(208084)), NM(4513), SITE(208085)))); }); !truthy(t306520) ? t306520 : Value(!truthy(get(get(G.S43_6782, NM(233), SITE(208086)), NM(4512), SITE(208087)))); }); !truthy(t306523) ? t306523 : ({ const Value t306521 = G.TOUCH_7077; ({ const Value t306522[] = {Value(function(w24041, "", 1, {}, 2))}; invoke(t306521, NM(597), SITE(208088), t306522, uint32_t(1)); }); }); }); !truthy(t306526) ? t306526 : ({ const Value t306524 = listed({TX(14674), TX(14308), TX(1968), TX(14679)}); ({ const Value t306525[] = {Value(function(w24042, "", 1, {}, 2))}; invoke(t306524, NM(597), SITE(208089), t306525, uint32_t(1)); }); }); });
}
// talk 196821
Value w24135(const Call& c) { Globals& G = *now_; (void)c;     Value st6_124419 = c[0]; Value id_124420 = c[1]; 
return f6667(get(G.host4_6763, NM(2219), SITE(208579)), st6_124419, id_124420);
}
// function 196821
Value w24137(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307087 = ({ const Value t307086 = get(G.S43_6782, NM(2557), SITE(208583)); !truthy(t307086) ? t307086 : get(G.host4_6763, NM(2219), SITE(208584)); }); truthy(t307087) ? t307087 : null; });
}
// function 197051
Value w24164(const Call& c) { (void)c;   const Value id_124458 = c.fn->held_()[0];  Value c2_124461 = c[0]; 
return Value(equal(get(c2_124461, NM(80), SITE(208714)), id_124458));
}
// function 197245
Value w24193(const Call& c) { (void)c;     Value e_124502 = c[0]; 
return Value(!truthy(({ const Value t307452 = e_124502; ({ const Value t307453[] = {TX(5202)}; invoke(t307452, NM(2613), SITE(208880), t307453, uint32_t(1)); }); })));
}
// function 198562
Value w24331(const Call& c) { (void)c;     Value w_124643 = c[0]; 
Value f3_124644 = ({ const Value t308054[] = {TX(19829), glue({TX(19830), ({ const Value t308055[] = {add(add(TX(19831), w_124643), TX(19832)), TX(13946)}; construct(global(NM(3572), SITE(209424)), t308055, uint32_t(2)); }), TX(22)}), made(SHAPE(3306), {w_124643})}; construct(global(NM(4538), SITE(209425)), t308054, uint32_t(3)); });
(void)({ const Value t308056 = get(global(NM(4537), SITE(209426)), NM(4441), SITE(209427)); ({ const Value t308057[] = {f3_124644}; invoke(t308056, NM(307), SITE(209428), t308057, uint32_t(1)); }); });
return ({ const Value t308058 = f3_124644; invoke(t308058, NM(818), SITE(209429), nullptr, uint32_t(0)); });
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)w26, "leafwork.js:46 function"},
{(const void*)f70, "loads.js:42 t"},
{(const void*)f153, "edgelight.js:5 crest2"},
{(const void*)f200, "bones.js:71 tubeMesh"},
{(const void*)w202, "bones.js:72 function"},
{(const void*)w227, "carpipes.js:24 function"},
{(const void*)f234, "carpipes.js:42 tube3"},
{(const void*)f274, "carart.js:1403 f3"},
{(const void*)f424, "trains.js:18 metroAt"},
{(const void*)f430, "shadows.js:14 dab"},
{(const void*)f548, "germanyview.js:112 beach"},
{(const void*)w716, "road.js:143 function"},
{(const void*)w728, "road.js:165 function"},
{(const void*)f742, "road.js:23 order3"},
{(const void*)f788, "road.js:183 end0"},
{(const void*)w802, "road.js:201 function"},
{(const void*)f912, "massif.js:26 belt2"},
{(const void*)w958, "figure.js:175 function"},
{(const void*)w1018, "figure.js:212 hammer"},
{(const void*)w1025, "figure.js:212 cuffs"},
{(const void*)w1059, "figure.js:215 balls"},
{(const void*)f1159, "gallery.js:13 build3"},
{(const void*)w1189, "stationroom.js:15 function"},
{(const void*)f1288, "restplace.js:25 slab4"}, {(const void*)w1288, "restplace.js:25 slab4"},
{(const void*)w1386, "stationlocal.js:72 function"},
{(const void*)g1499, "stationlocal.js:144 function"}, {(const void*)w1499, "stationlocal.js:144 function"},
{(const void*)w1804, "stationmoonrest.js:40 function"},
{(const void*)w1809, "stationmoonrest.js:41 function"},
{(const void*)f1961, "roadherd.js:71 pose2"},
{(const void*)f2013, "clouds.js:265 one11"},
{(const void*)f2099, "roadcut.js:35 at19"},
{(const void*)f2303, "roadview.js:377 H7"},
{(const void*)f2381, "roadview.js:504 pave2"},
{(const void*)f2430, "roadview.js:587 footLow"},
{(const void*)f2448, "roadview.js:625 littles13"},
{(const void*)f2511, "roadview.js:753 cutOf"},
{(const void*)f2628, "roadview.js:226 coastOf"},
{(const void*)w2655, "roadview.js:320 draw"},
{(const void*)w2837, "nevadaview.js:331 function"},
{(const void*)f2873, "nevadaland.js:89 dim15"},
{(const void*)w2912, "nevadaland.js:164 has"},
{(const void*)f3026, "africaview.js:95 fronts6"}, {(const void*)w3026, "africaview.js:95 fronts6"},
{(const void*)w3085, "africamarket.js:67 function"},
{(const void*)f3151, "asiaview.js:197 path4"},
{(const void*)f3159, "asiaview.js:418 f3"},
{(const void*)f3262, "africaplaces.js:106 street3"},
{(const void*)w3270, "africaplaces.js:113 function"},
{(const void*)f3514, "mooncity.js:117 tram"},
{(const void*)f3537, "mooncity.js:142 y"},
{(const void*)f3586, "mooncity.js:199 P15"},
{(const void*)w3619, "mooncity.js:247 span"},
{(const void*)w3629, "moonsky.js:16 function"},
{(const void*)f3667, "moonlockview.js:75 frame2"},
{(const void*)f3717, "dreamview.js:30 hi"},
{(const void*)w3734, "dreamview.js:58 r"},
{(const void*)w3822, "japantokyo.js:58 function"},
{(const void*)f3877, "japantokyo.js:164 villa_"}, {(const void*)w3877, "japantokyo.js:164 villa_"},
{(const void*)f3909, "japantokyo.js:206 ok2"},
{(const void*)w3924, "japantokyo.js:233 function"},
{(const void*)f3959, "japansights.js:18 store3"},
{(const void*)f4013, "japanplaces.js:91 steephouse"},
{(const void*)f4027, "japanroad.js:34 run9"},
{(const void*)w4036, "japancars.js:29 function"},
{(const void*)w4047, "coarse.js:13 function"},
{(const void*)f4073, "coarse.js:67 fieldAt"},
{(const void*)f4080, "coarse.js:89 pick7"},
{(const void*)f4100, "bridges.js:29 pier"},
{(const void*)w4168, "earth.js:82 function"},
{(const void*)f4187, "earth.js:90 beds2"},
{(const void*)w4189, "earth.js:90 function"},
{(const void*)w4238, "gorge.js:56 function"},
{(const void*)w4327, "craters.js:10 function"},
{(const void*)f4334, "shuto.js:7 edge8"},
{(const void*)f4388, "borewall.js:5 build5"},
{(const void*)f4442, "fans.js:65 frameOf"},
{(const void*)w4466, "sites.js:318 function"},
{(const void*)w4491, "sites.js:351 function"},
{(const void*)f4667, "form3.js:133 wall6"}, {(const void*)w4667, "form3.js:133 wall6"},
{(const void*)f4876, "meet.js:102 steam2"}, {(const void*)w4876, "meet.js:102 steam2"},
{(const void*)f4879, "meet.js:109 clocks"}, {(const void*)w4879, "meet.js:109 clocks"},
{(const void*)f4962, "cliffs.js:5 cliffs"},
{(const void*)f4978, "wetland.js:24 clump"},
{(const void*)w5001, "scene.js:31 function"},
{(const void*)f5024, "skin.js:18 full"},
{(const void*)w5049, "skin.js:39 function"},
{(const void*)f5181, "solid.js:87 at20"},
{(const void*)w5268, "solid.js:163 free"},
{(const void*)f5281, "rows.js:7 out10"},
{(const void*)w5311, "pits.js:12 function"},
{(const void*)f5460, "radio.js:22 order3"},
{(const void*)f5911, "career.js:762 n3"},
{(const void*)f5923, "career.js:807 memory"},
{(const void*)w6102, "shopmarta.js:19 function"},
{(const void*)w6182, "shopollie.js:72 function"},
{(const void*)w6290, "shophome.js:55 function"},
{(const void*)w6311, "shophome.js:64 function"},
{(const void*)w6348, "shopshed.js:17 function"},
{(const void*)w6383, "shopshed.js:143 view"},
{(const void*)f6472, "shopshed.js:258 x"},
{(const void*)w6505, "shopshed.js:280 function"},
{(const void*)w6574, "shopacts.js:46 at"},
{(const void*)f6602, "shopacts.js:80 blower"}, {(const void*)w6602, "shopacts.js:80 blower"},
{(const void*)w6677, "shopdeal.js:26 function"},
{(const void*)w6690, "shopdeal.js:77 function"},
{(const void*)w6716, "shopdeal.js:115 function"},
{(const void*)w6824, "main.js:73 function"},
{(const void*)w6884, "main.js:562 startHeat"},
{(const void*)w6951, "units.js:11 own"},
{(const void*)w7005, "draw.js:122 setCar"},
{(const void*)w7051, "draw.js:221 function"},
{(const void*)w7073, "draw.js:255 function"},
{(const void*)w7075, "draw.js:255 function"},
{(const void*)w7129, "draw.js:338 setCar"},
{(const void*)w7288, "dials2.js:332 max"},
{(const void*)w7360, "dials.js:26 oil"},
{(const void*)w7441, "dials.js:148 weave"},
{(const void*)w7492, "dials.js:277 band"},
{(const void*)w7639, "dials.js:537 function"},
{(const void*)w7797, "clocks.js:338 digits"},
{(const void*)f7870, "ready.js:36 r4"},
{(const void*)w8005, "loads.js:24 function"},
{(const void*)w8016, "loads.js:33 function"},
{(const void*)w8123, "traffic.js:113 function"},
{(const void*)w8186, "traffic.js:248 face"},
{(const void*)w8205, "traffic.js:273 face"},
{(const void*)w8298, "traffic.js:436 nose"},
{(const void*)w8359, "traffic.js:542 function"},
{(const void*)w8605, "dusk.js:26 function"},
{(const void*)w8684, "carart.js:1498 function"},
{(const void*)w8753, "young.js:317 bonnet"},
{(const void*)w8778, "young.js:539 draw"},
{(const void*)w8835, "bikes.js:357 front"},
{(const void*)w8919, "icons.js:3 function"},
{(const void*)w8921, "icons.js:4 function"},
{(const void*)w8926, "icons.js:9 shell2"},
{(const void*)f8941, "icons.js:40 p"},
{(const void*)w8951, "icons.js:200 front"},
{(const void*)f9016, "cars3.js:70 q2"},
{(const void*)w9060, "cars3.js:459 function"},
{(const void*)w9105, "groupc.js:3 screws"},
{(const void*)w9303, "eight.js:57 door"},
{(const void*)w9339, "cars2.js:2 speaker4"},
{(const void*)w9382, "peoples.js:21 in"},
{(const void*)w9465, "townside.js:32 function"},
{(const void*)f9486, "townside.js:60 pt"},
{(const void*)f9692, "germanydom.js:42 at19"},
{(const void*)w9780, "pumproofs.js:63 function"},
{(const void*)w9807, "germanystation.js:53 roof"},
{(const void*)w9808, "germanystation.js:57 shop"},
{(const void*)w10087, "germanyland.js:59 quay"},
{(const void*)w10138, "germanyregions.js:7 day"},
{(const void*)w10232, "europe.js:17 valley"},
{(const void*)w10368, "roadhorn.js:43 mind"},
{(const void*)w10530, "roadroom.js:59 most"},
{(const void*)w10635, "roadpast.js:62 near14"},
{(const void*)w10697, "traffic.js:105 function"},
{(const void*)w10715, "traffic.js:155 beside_"},
{(const void*)w10759, "roadage.js:49 constructor"},
{(const void*)w10881, "figure.js:19 argue"},
{(const void*)w10911, "figure.js:50 lie"},
{(const void*)w10950, "figure.js:89 sweep"},
{(const void*)w10966, "figure.js:105 tree"},
{(const void*)w11138, "roadyard.js:22 verge"},
{(const void*)w11230, "stationkinds.js:90 function"},
{(const void*)w11242, "stationkinds.js:129 function"},
{(const void*)g11391, "stationplays.js:20 function"}, {(const void*)w11391, "stationplays.js:20 function"},
{(const void*)g11394, "stationplays.js:75 function"}, {(const void*)w11394, "stationplays.js:75 function"},
{(const void*)w11436, "stationplays.js:104 stop"},
{(const void*)g11462, "stationplays.js:116 function"}, {(const void*)w11462, "stationplays.js:116 function"},
{(const void*)g11466, "stationplays.js:119 function"}, {(const void*)w11466, "stationplays.js:119 function"},
{(const void*)g11537, "stationlife.js:100 until"}, {(const void*)w11537, "stationlife.js:100 until"},
{(const void*)g11539, "stationlife.js:102 all"}, {(const void*)w11539, "stationlife.js:102 all"},
{(const void*)w11549, "stationlife.js:106 back"},
{(const void*)w11575, "stationlife.js:142 trip"},
{(const void*)w11656, "stationlife.js:229 function"},
{(const void*)w11828, "shopthings.js:1 ease"},
{(const void*)w11835, "shopthings.js:1 hoist"},
{(const void*)w11886, "cloudpaint.js:103 cu"},
{(const void*)w11975, "clouds.js:209 heavenOf"},
{(const void*)w12169, "weatherview.js:138 front"},
{(const void*)w12198, "shopthings.js:28 function"},
{(const void*)w12293, "shopwrecks.js:4 things"},
{(const void*)w12345, "outside.js:8 function"},
{(const void*)w12349, "outside.js:13 ready4"},
{(const void*)w12377, "roaddust.js:6 clamp10"},
{(const void*)w12594, "alpssights.js:71 function"},
{(const void*)w12609, "alpssights.js:100 cliffabbey"},
{(const void*)w12647, "alpsvillage.js:32 function"},
{(const void*)f12657, "alpsvillage.js:67 H7"},
{(const void*)w12699, "alpsland.js:32 function"},
{(const void*)w12715, "alpsland.js:70 function"},
{(const void*)w12934, "nevadaview.js:241 truckstop"},
{(const void*)w12949, "nevadaview.js:263 lyingDog"},
{(const void*)w13033, "nevadaland.js:27 aspen"},
{(const void*)w13067, "nevadaland.js:142 function"},
{(const void*)w13222, "nevadasights.js:100 fireview"},
{(const void*)w13248, "nevadasights.js:133 openpit"},
{(const void*)w13340, "nevadalittles.js:78 showgirls"},
{(const void*)w13435, "nevadacity.js:5 kit4"},
{(const void*)w13559, "africaplants.js:35 thorn"},
{(const void*)w13620, "africalittles.js:36 r"},
{(const void*)w13667, "africalittles.js:68 goats"},
{(const void*)w13745, "africaview.js:45 function"},
{(const void*)w13828, "stalls.js:24 streetAll"},
{(const void*)w13830, "stalls.js:38 board5"},
{(const void*)w13866, "africamarket.js:30 function"},
{(const void*)w13869, "africamarket.js:33 pots"},
{(const void*)w13910, "asiaview.js:12 area"},
{(const void*)w14023, "asiaview.js:313 junk"},
{(const void*)f14083, "asiaview.js:404 top3"},
{(const void*)f14101, "asiaview.js:463 mat5"},
{(const void*)f14169, "asiaplaces.js:197 step5"},
{(const void*)w14175, "asiaplaces.js:201 tinlake"},
{(const void*)w14218, "africaplaces.js:7 PT2"},
{(const void*)w14294, "africaplaces.js:176 coralruins"},
{(const void*)w14325, "africaplaces.js:215 goattree"},
{(const void*)w14379, "africa.js:72 dry"},
{(const void*)w14394, "africa.js:128 dry"},
{(const void*)w14461, "asiabazaar.js:55 function"},
{(const void*)w14529, "asia.js:128 function"},
{(const void*)w14561, "floridaview.js:30 slashpine"},
{(const void*)w14613, "floridaview.js:178 shrimpers"},
{(const void*)w14662, "floridaview.js:240 icecream"},
{(const void*)w14672, "floridaview.js:247 function"},
{(const void*)w14673, "floridaview.js:248 pinkbird"},
{(const void*)f14859, "floridaplaces.js:238 ring7"},
{(const void*)w14971, "florida.js:51 function"},
{(const void*)w14997, "florida.js:98 species"},
{(const void*)w15030, "moonplace.js:11 function"},
{(const void*)w15039, "moonplace.js:27 domeAt"},
{(const void*)w15074, "moonstamp.js:54 slab"},
{(const void*)w15087, "moonstamp.js:64 stack"},
{(const void*)w15204, "mooncity.js:6 span3"},
{(const void*)w15217, "mooncity.js:15 may"},
{(const void*)w15484, "dream.js:66 function"},
{(const void*)w15516, "japankit.js:42 eve3"},
{(const void*)f15540, "japankit.js:85 sw"},
{(const void*)w15582, "japantokyo.js:10 lookAt2"},
{(const void*)w15603, "japantokyo.js:134 flats2"},
{(const void*)w15631, "japantokyo.js:230 function"},
{(const void*)w15807, "japanlittles.js:80 pilgrims"},
{(const void*)w15827, "japanlittles.js:97 koi"},
{(const void*)w15832, "japanlittles.js:103 manju"},
{(const void*)w15935, "japan.js:30 softly2"},
{(const void*)w15989, "track.js:67 square"},
{(const void*)w16002, "stamps.js:15 function"},
{(const void*)w16063, "bridges.js:7 near8"},
{(const void*)w16166, "roofs.js:120 tube"},
{(const void*)w16298, "sites.js:92 tank"},
{(const void*)f16473, "close.js:24 ground8"},
{(const void*)w16519, "moon.js:52 function"},
{(const void*)w16540, "moon.js:74 function"},
{(const void*)w16548, "moon.js:74 function"},
{(const void*)w16684, "moon.js:162 rails"},
{(const void*)w16963, "scene.js:108 marks"},
{(const void*)w16977, "scene.js:132 lineAt"},
{(const void*)w17026, "scene.js:198 function"},
{(const void*)w17073, "scene.js:232 function"},
{(const void*)w17125, "scene.js:287 signal"},
{(const void*)w17235, "scene.js:427 pt"},
{(const void*)w17334, "pen.js:45 box"},
{(const void*)f17409, "out.js:60 bx4"},
{(const void*)w17440, "maker.js:30 tell"},
{(const void*)f17617, "others.js:34 n3"},
{(const void*)w17623, "others.js:46 function"},
{(const void*)w17684, "view.js:5 unit4"},
{(const void*)w17698, "view.js:20 function"},
{(const void*)w17726, "view.js:69 function"},
{(const void*)w17804, "cab.js:6 sheet6"},
{(const void*)w17865, "glass.js:17 cell"},
{(const void*)f17892, "glass.js:98 P15"},
{(const void*)w17942, "scene.js:138 grab"},
{(const void*)w17954, "scene.js:150 sweep"},
{(const void*)w18205, "strip.js:41 map"},
{(const void*)w18210, "strip.js:53 function"},
{(const void*)w18235, "order.js:3 inPlay"},
{(const void*)w18358, "body.js:19 recent"},
{(const void*)w18452, "rivals.js:122 backs"},
{(const void*)w18467, "eveningroad.js:5 away"},
{(const void*)w18480, "eveningroad.js:20 function"},
{(const void*)w18558, "crowd.js:131 alarmed"},
{(const void*)w18602, "crowd.js:244 function"},
{(const void*)w18646, "surroundlife.js:9 mild"},
{(const void*)w18880, "surround.js:45 function"},
{(const void*)w18883, "surround.js:48 function"},
{(const void*)w18896, "surround.js:61 function"},
{(const void*)w19000, "surround.js:164 function"},
{(const void*)w19003, "surround.js:164 function"},
{(const void*)w19034, "surround.js:212 takes"},
{(const void*)w19131, "station.js:104 guests"},
{(const void*)w19206, "station.js:233 level2"},
{(const void*)w19288, "announcer.js:79 function"},
{(const void*)w19351, "stage.js:24 function"},
{(const void*)w19399, "stage.js:142 hose"},
{(const void*)w19409, "stage.js:159 desk"},
{(const void*)w19445, "venue.js:54 wires"},
{(const void*)w19511, "venue.js:151 function"},
{(const void*)w19541, "venue.js:182 text"},
{(const void*)w19605, "roaddock.js:62 function"},
{(const void*)w19610, "roadaid.js:8 clamp30"},
{(const void*)w19628, "roadaid.js:92 helps"},
{(const void*)w19711, "jolt.js:18 strike"},
{(const void*)w19757, "tour.js:75 function"},
{(const void*)w19775, "tour.js:100 settle"},
{(const void*)w19825, "tour.js:245 function"},
{(const void*)w19974, "pad.js:38 lean"},
{(const void*)w19984, "pad.js:54 function"},
{(const void*)w20022, "others.js:10 weight"},
{(const void*)w20161, "story.js:140 with"},
{(const void*)w20233, "story.js:271 log"},
{(const void*)w20359, "story.js:489 function"},
{(const void*)w20564, "career.js:463 beat"},
{(const void*)w20593, "career.js:492 title"},
{(const void*)w20598, "career.js:493 text"},
{(const void*)w20743, "career.js:632 between"},
{(const void*)w20760, "career.js:645 mixJob"},
{(const void*)w20785, "career.js:697 function"},
{(const void*)w20973, "career.js:1056 function"},
{(const void*)w21010, "careerrun.js:26 function"},
{(const void*)w21022, "careerrun.js:49 lands"},
{(const void*)w21040, "careerrun.js:92 fuel"},
{(const void*)w21167, "shopmarta.js:40 function"},
{(const void*)w21193, "shopway.js:24 until"},
{(const void*)w21210, "shopollie.js:1 answer"},
{(const void*)w21234, "shopunder.js:8 board8"},
{(const void*)w21259, "shopollie.js:36 function"},
{(const void*)w21357, "shopollie.js:180 function"},
{(const void*)w21454, "shopdrive.js:60 function"},
{(const void*)w21501, "shophome.js:30 function"},
{(const void*)w21524, "shophome.js:85 function"},
{(const void*)w21534, "shophome.js:90 function"},
{(const void*)w21612, "shophome.js:146 function"},
{(const void*)w21685, "shopshed.js:101 screen4"},
{(const void*)w21699, "shopshed.js:109 view"},
{(const void*)w21724, "shopshed.js:156 function"},
{(const void*)w21773, "shopacts.js:169 function"},
{(const void*)w21856, "shoplife.js:37 function"},
{(const void*)w21885, "shoplife.js:47 function"},
{(const void*)w21923, "shopvoice.js:32 constructor"},
{(const void*)w22292, "firstplaces.js:61 cam"},
{(const void*)w22338, "firstplaces.js:126 function"},
{(const void*)f22475, "firstevening.js:190 at19"},
{(const void*)w22570, "lastweek.js:68 function"},
{(const void*)w22583, "lastweek.js:91 function"},
{(const void*)w22627, "weekcard.js:78 live"},
{(const void*)w22707, "weekcard.js:135 function"},
{(const void*)w22729, "weekcard.js:149 kid"},
{(const void*)w22743, "weekcard.js:157 function"},
{(const void*)w22753, "weekcard.js:170 function"},
{(const void*)w22796, "weekcard.js:192 function"},
{(const void*)w22925, "storyart.js:100 live"},
{(const void*)w22971, "storyart.js:122 back"},
{(const void*)w23090, "storyart.js:186 function"},
{(const void*)w23108, "storyart.js:191 live"},
{(const void*)w23183, "storyart.js:217 function"},
{(const void*)w23200, "storyart.js:224 laughnear"},
{(const void*)w23247, "storyart.js:267 draw"},
{(const void*)w23275, "storyview.js:64 count"},
{(const void*)w23291, "roadpages.js:24 me"},
{(const void*)w23309, "roadpages.js:36 function"},
{(const void*)w23365, "roadcards.js:57 function"},
{(const void*)w23386, "roadcards.js:71 function"},
{(const void*)w23409, "roadcards.js:85 tow"},
{(const void*)w23530, "careerview.js:147 function"},
{(const void*)w23649, "careerview.js:265 function"},
{(const void*)w23785, "main.js:266 function"},
{(const void*)w23834, "main.js:301 aUp"},
{(const void*)w23941, "main.js:400 function"},
{(const void*)w23948, "main.js:409 talks"},
{(const void*)w23949, "main.js:410 esc3"},
{(const void*)w23953, "main.js:412 function"},
{(const void*)w24001, "main.js:446 function"},
{(const void*)w24015, "main.js:457 function"},
{(const void*)w24038, "main.js:473 function"},
{(const void*)w24040, "main.js:473 main"},
{(const void*)w24135, "main.js:552 talk"},
{(const void*)w24137, "main.js:552 function"},
{(const void*)w24164, "main.js:586 function"},
{(const void*)w24193, "main.js:620 function"},
{(const void*)w24331, "makerwork.js:6 function"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
