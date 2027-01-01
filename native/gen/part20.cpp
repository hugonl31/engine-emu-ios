#include "game.hpp"
// function 9149
Value w16(const Call& c) { Globals& G = *now_; (void)c;   const Value name_8635 = c.fn->held_()[0]; const Value kind3_8638 = c.fn->held_()[1]; const Value sh4_8636 = c.fn->held_()[2]; const Value all6_8640 = c.fn->held_()[3];  Value l_8655 = c[0]; 
return Value(((less(lengthOf(l_8655, SITE(201)), Value(4.0), 1) && !f15(l_8655, sh4_8636, all6_8640, name_8635, kind3_8638)) && ({ Value t373 = ({ const Value t372[] = {l_8655}; call(G.round_276, undefined, t372, uint32_t(1)); }); less(t373, Value(((equal(name_8635, TX(26)) || equal(kind3_8638, TX(27))) ? 0.0 : (equal(kind3_8638, TX(31)) ? 0.014 : 0.034))), 1); })));
}
// function 9647
Value w54(const Call& c) { Globals& G = *now_; (void)c;   const double b_9031 = num(c.fn->held_()[0]); const double a2_9030 = num(c.fn->held_()[1]);  Value i_9036 = c[0]; 
return ({ const Value t686 = ({ const Value t683 = ({ const Value t682 = ({ const Value t681 = ({ const Value t679 = G.HARD_308; ({ const Value t680[] = {get(i_9036, NM(83), SITE(328))}; invoke(t679, NM(84), SITE(329), t680, uint32_t(1)); }); }); truthy(t681) ? t681 : Value(equal(get(i_9036, NM(83), SITE(330)), TX(54))); }); truthy(t682) ? t682 : Value(equal(get(i_9036, NM(83), SITE(331)), TX(55))); }); !truthy(t683) ? t683 : Value(less(get(i_9036, NM(7), SITE(332)), Value((b_9031 + 320.0)), 0)); }); !truthy(t686) ? t686 : Value(less(({ Value t685 = get(i_9036, NM(7), SITE(333)); add(t685, ({ const Value t684 = get(i_9036, NM(85), SITE(334)); truthy(t684) ? t684 : Value(0.0); })); }), Value((a2_9030 - 320.0)), 1)); });
}
// function 10918
Value w83(const Call& c) { (void)c;     Value v_9242 = c[0]; 
return Value((num(v_9242) * 0.85));
}
// bump 11419
Value w98(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9304 = c[0]; Value y02_9305 = c[1]; Value y12_9306 = c[2]; Value kind3_9307 = c[3]; Value w_9308 = c[4]; Value t1019 = c[5]; if (t1019.undef()) t1019 = Value((num(w_9308) - 3.0)); Value w0_9309 = t1019; Value t1020 = c[6]; if (t1020.undef()) t1020 = Value(0.0); Value b_9310 = t1020; 
Value d_9311 = ({ const Value t1021[] = {y02_9305, w0_9309, y12_9306, w_9308, Value(Jmin(4.0, ((num(y12_9306) - num(y02_9305)) / 3.0))), Value(0.0), b_9310}; call(G.pan_447, undefined, t1021, uint32_t(7)); }); const Value t1022 = listOf(element(G.COLB_458, kind3_9307)); Value lo_9312 = element(t1022, 0.0); Value hi_9313 = element(t1022, 1.0);
if (!equal(kind3_9307, TX(120))) {
(void)({ const Value t1023 = P15_9304; ({ const Value t1024[] = {d_9311, lo_9312}; invoke(t1023, NM(116), SITE(473), t1024, uint32_t(2)); }); });
}
(void)({ const Value t1025 = P15_9304; ({ const Value t1026[] = {d_9311, y02_9305, add(y12_9306, b_9310), (equal(kind3_9307, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9313, Value(0.9)}), listed({Value(0.8), hi_9313, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.6), hi_9313, Value(0.0)}), listed({Value(1.0), hi_9313, Value((equal(kind3_9307, TX(120)) ? 0.3 : 0.75))})}))}; invoke(t1025, NM(127), SITE(474), t1026, uint32_t(4)); }); });
if (!equal(kind3_9307, TX(120))) {
(void)({ const Value t1027 = P15_9304; ({ const Value t1028[] = {d_9311, Value((-num(w_9308))), w_9308, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.1), TX(70), Value(0.0)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t1027, NM(131), SITE(475), t1028, uint32_t(4)); }); });
}
(void)({ const Value t1029 = P15_9304; ({ const Value t1030[] = {d_9311, Value(0.45), TX(70), Value(0.5)}; invoke(t1029, NM(117), SITE(476), t1030, uint32_t(4)); }); });
return undefined;
}
// line2 16242
Value f149(Value p_9566, Value shut3_9567) { Globals& G = *now_; 
Value n3_9568 = lengthOf(p_9566, SITE(900));

Value o_9572 = glue({TX(89), ({ const Value t2014[] = {get(element(p_9566, 0.0), NM(7), SITE(901))}; call(G.n2_574, undefined, t2014, uint32_t(1)); }), TX(1), ({ const Value t2015[] = {get(element(p_9566, 0.0), NM(8), SITE(902))}; call(G.n2_574, undefined, t2015, uint32_t(1)); })});
{ double i_9585 = 0.0;
for (; ({ double t2017 = i_9585; less(Value(t2017), (truthy(shut3_9567) ? n3_9568 : Value((num(n3_9568) - 1.0))), 0); }); (i_9585 = (i_9585 + 1.0))) {
{
Value a2_9586 = f150(i_9585, shut3_9567, p_9566, n3_9568); Value b_9587 = f150((i_9585 + 1.0), shut3_9567, p_9566, n3_9568); double l_9588 = (f151(a2_9586, b_9587) / 3.0); Value g_9589 = f152(i_9585, undefined, shut3_9567, p_9566, n3_9568); Value h4_9590 = f152((i_9585 + 1.0), undefined, shut3_9567, p_9566, n3_9568);
(void)(o_9572 = ({ Value t2038 = o_9572; add(t2038, ((!truthy(g_9589) && !truthy(h4_9590)) ? glue({TX(69), ({ const Value t2018[] = {get(b_9587, NM(7), SITE(903))}; call(G.n2_574, undefined, t2018, uint32_t(1)); }), TX(1), ({ const Value t2019[] = {get(b_9587, NM(8), SITE(904))}; call(G.n2_574, undefined, t2019, uint32_t(1)); })}) : glue({TX(124), ({ const Value t2020[] = {(truthy(g_9589) ? ({ Value t2021 = get(a2_9586, NM(7), SITE(905)); add(t2021, Value((num(element(g_9589, 0.0)) * l_9588))); }) : ({ Value t2023 = get(a2_9586, NM(7), SITE(906)); add(t2023, Value((({ Value t2022 = get(b_9587, NM(7), SITE(907)); (num(t2022) - num(get(a2_9586, NM(7), SITE(908)))); }) / 3.0))); }))}; call(G.n2_574, undefined, t2020, uint32_t(1)); }), TX(1), ({ const Value t2024[] = {(truthy(g_9589) ? ({ Value t2025 = get(a2_9586, NM(8), SITE(909)); add(t2025, Value((num(element(g_9589, 1.0)) * l_9588))); }) : ({ Value t2027 = get(a2_9586, NM(8), SITE(910)); add(t2027, Value((({ Value t2026 = get(b_9587, NM(8), SITE(911)); (num(t2026) - num(get(a2_9586, NM(8), SITE(912)))); }) / 3.0))); }))}; call(G.n2_574, undefined, t2024, uint32_t(1)); }), TX(67), ({ const Value t2028[] = {Value((truthy(h4_9590) ? ({ Value t2029 = get(b_9587, NM(7), SITE(913)); (num(t2029) - (num(element(h4_9590, 0.0)) * l_9588)); }) : ({ Value t2031 = get(b_9587, NM(7), SITE(914)); (num(t2031) - (({ Value t2030 = get(b_9587, NM(7), SITE(915)); (num(t2030) - num(get(a2_9586, NM(7), SITE(916)))); }) / 3.0)); })))}; call(G.n2_574, undefined, t2028, uint32_t(1)); }), TX(1), ({ const Value t2032[] = {Value((truthy(h4_9590) ? ({ Value t2033 = get(b_9587, NM(8), SITE(917)); (num(t2033) - (num(element(h4_9590, 1.0)) * l_9588)); }) : ({ Value t2035 = get(b_9587, NM(8), SITE(918)); (num(t2035) - (({ Value t2034 = get(b_9587, NM(8), SITE(919)); (num(t2034) - num(get(a2_9586, NM(8), SITE(920)))); }) / 3.0)); })))}; call(G.n2_574, undefined, t2032, uint32_t(1)); }), TX(67), ({ const Value t2036[] = {get(b_9587, NM(7), SITE(921))}; call(G.n2_574, undefined, t2036, uint32_t(1)); }), TX(1), ({ const Value t2037[] = {get(b_9587, NM(8), SITE(922))}; call(G.n2_574, undefined, t2037, uint32_t(1)); })}))); }));
}
} }
return ({ Value t2039 = o_9572; add(t2039, (truthy(shut3_9567) ? TX(91) : TX(2))); });
}
// ring7 19877
Value f201(Value S44_10040, Value m3_10041) { Globals& G = *now_; 
Value q2_10042 = (less(m3_10041, Value(1.0), 1) ? ({ const Value t2809[] = {S44_10040, m3_10041}; call(G.fine_643, undefined, t2809, uint32_t(2)); }) : S44_10040); double e_10043 = (num(lengthOf(q2_10042, SITE(1349))) - 1.0); Value l_10044 = ({ const Value t2810 = q2_10042; ({ const Value t2811[] = {Value(function(w202, "", 2, {q2_10042, Value(e_10043)}, 2))}; invoke(t2810, NM(16), SITE(1350), t2811, uint32_t(1)); }); });
return l_10044;
}
// tube3 20296
Value f234(Value c2_10282, Value q2_10283, Value A3_10284, Value tone3_10285, bool fine2_10286) { Globals& G = *now_; 
const Value t3206 = q2_10283; needObject(t3206); Value r4_10287 = get(t3206, NM(61), SITE(1577)); Value l_10288 = get(t3206, NM(117), SITE(1578)); Value M7_10289 = ({ Value t3207 = G.METAL_675; element(t3207, get(q2_10283, NM(83), SITE(1579))); }); Value n3_10290 = lengthOf(l_10288, SITE(1580));
(void)({ const Value t3208 = c2_10282; invoke(t3208, NM(35), SITE(1581), nullptr, uint32_t(0)); });
(void)({ const Value t3209 = A3_10284; set(c2_10282, NM(30), t3209, SITE(1582)); t3209; });
(void)({ const Value t3210 = TX(225); set(c2_10282, NM(303), t3210, SITE(1583)); t3210; });
(void)({ const Value t3211 = (equal(get(q2_10283, NM(83), SITE(1584)), TX(178)) ? TX(225) : TX(241)); set(c2_10282, NM(325), t3211, SITE(1585)); t3211; });

(void)({ double t3212 = (2.0 * num(r4_10287)); f236(0.0, t3212, element(M7_10289, 0.0), MISSING, A3_10284, c2_10282, tone3_10285, l_10288, n3_10290); });
(void)({ double t3213 = (num(r4_10287) * 0.22); double t3214 = (1.5 * num(r4_10287)); f236(t3213, t3214, element(M7_10289, 1.0), 0.55, A3_10284, c2_10282, tone3_10285, l_10288, n3_10290); });
(void)({ double t3215 = (num(r4_10287) * 0.34); double t3216 = (1.15 * num(r4_10287)); f236(t3215, t3216, element(M7_10289, 1.0), MISSING, A3_10284, c2_10282, tone3_10285, l_10288, n3_10290); });
(void)({ double t3217 = (num(r4_10287) * 0.5); double t3218 = (0.62 * num(r4_10287)); f236(t3217, t3218, element(M7_10289, 2.0), 0.55, A3_10284, c2_10282, tone3_10285, l_10288, n3_10290); });
(void)({ double t3219 = (num(r4_10287) * 0.54); double t3220 = (0.3 * num(r4_10287)); f236(t3219, t3220, element(M7_10289, 2.0), MISSING, A3_10284, c2_10282, tone3_10285, l_10288, n3_10290); });
if (fine2_10286) {
(void)({ double t3221 = ((-num(r4_10287)) * 0.74); double t3222 = (0.24 * num(r4_10287)); f236(t3221, t3222, element(M7_10289, 3.0), MISSING, A3_10284, c2_10282, tone3_10285, l_10288, n3_10290); });
}
if (!equal(get(q2_10283, NM(83), SITE(1586)), TX(178))) {
{
const Value t3223 = listOf(element(l_10288, (num(n3_10290) - 1.0))); Value x_10299 = element(t3223, 0.0); Value y_10300 = element(t3223, 1.0);
(void)({ const Value t3224 = A3_10284; set(c2_10282, NM(30), t3224, SITE(1587)); t3224; });
(void)({ const Value t3228 = ({ const Value t3225[] = {({ const Value t3226 = c2_10282; ({ const Value t3227[] = {Value(0.0), add(y_10300, Value((num(r4_10287) * 1.1))), Value(0.0), Value((num(y_10300) - (num(r4_10287) * 1.1)))}; invoke(t3226, NM(301), SITE(1588), t3227, uint32_t(4)); }); }), get(G.METAL_675, NM(323), SITE(1589)), tone3_10285}; call(G.round5_676, undefined, t3225, uint32_t(3)); }); set(c2_10282, NM(27), t3228, SITE(1590)); t3228; });
(void)({ const double t3229 = (num(A3_10284) * 0.8); set(c2_10282, NM(30), Value(t3229), SITE(1591)); t3229; });
(void)({ const Value t3230 = c2_10282; invoke(t3230, NM(119), SITE(1592), nullptr, uint32_t(0)); });
(void)({ const Value t3231 = c2_10282; ({ const Value t3232[] = {x_10299, y_10300, Value((num(r4_10287) * 0.34)), Value((num(r4_10287) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3231, NM(324), SITE(1593), t3232, uint32_t(7)); }); });
(void)({ const Value t3233 = c2_10282; invoke(t3233, NM(204), SITE(1594), nullptr, uint32_t(0)); });
(void)({ const Value t3234 = A3_10284; set(c2_10282, NM(30), t3234, SITE(1595)); t3234; });
(void)({ const Value t3236 = ({ const Value t3235[] = {TX(242)}; call(tone3_10285, undefined, t3235, uint32_t(1)); }); set(c2_10282, NM(27), t3236, SITE(1596)); t3236; });
(void)({ const Value t3237 = c2_10282; invoke(t3237, NM(119), SITE(1597), nullptr, uint32_t(0)); });
(void)({ const Value t3238 = c2_10282; ({ const Value t3239[] = {Value((num(x_10299) - (num(r4_10287) * 0.06))), y_10300, Value((num(r4_10287) * 0.22)), Value((num(r4_10287) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3238, NM(324), SITE(1598), t3239, uint32_t(7)); }); });
(void)({ const Value t3240 = c2_10282; invoke(t3240, NM(204), SITE(1599), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3241 = c2_10282; invoke(t3241, NM(40), SITE(1600), nullptr, uint32_t(0)); });
return undefined;
}
// arc 23631
Value w268(const Call& c) { (void)c;   const Value o_10532 = c.fn->held_()[0]; const double t_10526 = num(c.fn->held_()[1]); const double c2_10527 = num(c.fn->held_()[2]); const double d_10528 = num(c.fn->held_()[3]);  Value x_10544 = c[0]; Value y_10545 = c[1]; Value r4_10546 = c[2]; Value a2_10547 = c[3]; Value b_10548 = c[4]; Value cc_10549 = c[5]; 
return ({ const Value t3694 = o_10532; ({ Arr* t3695 = array(5); spread(t3695, f263(x_10544, y_10545, c2_10527, d_10528)); t3695->push(Value((num(r4_10546) / 100.0))); t3695->push(add(a2_10547, Value(t_10526))); t3695->push(add(b_10548, Value(t_10526))); t3695->push(cc_10549); const Value t3695r = invoke(t3694, NM(275), SITE(1898), t3695->a, uint32_t(t3695->n)); keep(t3695); t3695r; }); });
}
// function 23916
Value w293(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_10668 = c.fn->held_()[0]; const Value k_10691 = c.fn->held_()[1]; const Value K2_10670 = c.fn->held_()[2]; const Value z_10692 = c.fn->held_()[3]; const Value d_10662 = c.fn->held_()[4]; const Value real3_10693 = c.fn->held_()[5]; const Value ax2_10664 = c.fn->held_()[6]; const Value S44_10671 = c.fn->held_()[7];  Value t_10696 = c[0]; Value n3_10697 = c[1]; 
if (truthy(({ Value t3980; t3980 = ({ const Value t3981 = element(get(V5_10668, NM(143), SITE(2066)), k_10691); if (t3981.none()) goto L3979; ({ const Value t3982[] = {n3_10697}; invoke(t3981, NM(84), SITE(2067), t3982, uint32_t(1)); }); }); L3979: t3980; }))) {
return undefined;
}
Value q2_10698 = element(K2_10670, add(z_10692, n3_10697));
if (truthy(({ const bool t3984 = !truthy(q2_10698); t3984 ? Value(t3984) : ({ const Value t3983 = get(d_10662, NM(189), SITE(2068)); !truthy(t3983) ? t3983 : Value(!equal(get(q2_10698, NM(83), SITE(2069)), TX(305))); }); }))) {
return ({ const Value t3985 = real3_10693; ({ const Value t3986[] = {t_10696}; invoke(t3985, NM(2), SITE(2070), t3986, uint32_t(1)); }); });
}
if (equal(get(q2_10698, NM(83), SITE(2071)), TX(306))) {
{
Value P15_10699 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10699, t_10696, ax2_10664, undefined);
(void)({ const Value t3987 = get(S44_10671, NM(238), SITE(2072)); ({ const Value t3988[] = {made(SHAPE(44), {get(P15_10699, NM(292), SITE(2073)), get(q2_10698, NM(152), SITE(2074)), get(q2_10698, NM(209), SITE(2075))})}; invoke(t3987, NM(2), SITE(2076), t3988, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_10698, NM(83), SITE(2077)), TX(305))) {
{
Value P15_10700 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10700, t_10696, ax2_10664, undefined);
Value y_10701 = ({ const Value t3990 = ({ const Value t3989 = get(P15_10700, NM(292), SITE(2078)); invoke(t3989, NM(212), SITE(2079), nullptr, uint32_t(0)); }); ({ const Value t3991[] = {Value(function(w294, "", 1, {}, 2))}; invoke(t3990, NM(16), SITE(2080), t3991, uint32_t(1)); }); });
(void)({ const Value t3992 = element(S44_10671, get(q2_10698, NM(83), SITE(2081))); ({ const Value t3993[] = {made(SHAPE(45), {f283(t_10696, ax2_10664), ({ const Value t3994 = global(NM(14), SITE(2082)); ({ Arr* t3995 = array(1); spread(t3995, y_10701); const Value t3995r = invoke(t3994, NM(134), SITE(2083), t3995->a, uint32_t(t3995->n)); keep(t3995); t3995r; }); }), ({ const Value t3996 = global(NM(14), SITE(2084)); ({ Arr* t3997 = array(1); spread(t3997, y_10701); const Value t3997r = invoke(t3996, NM(130), SITE(2085), t3997->a, uint32_t(t3997->n)); keep(t3997); t3997r; }); })})}; invoke(t3992, NM(2), SITE(2086), t3993, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 37784
Value w381(const Call& c) { (void)c;   const Value side8_11274 = c.fn->held_()[0]; const Value X_11273 = c.fn->held_()[1];  Value q2_11275 = c[0]; 
return Value((equal(get(q2_11275, NM(271), SITE(3574)), side8_11274) && (std::fabs((num(get(q2_11275, NM(477), SITE(3575))) - num(X_11273))) < 7.0)));
}
// scatter 39179
Value f428(Value here3_11594, Value space2_11595) { if (missing(space2_11595)) space2_11595 = Value(0.0); 
double damp_11597 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t6369 = get(here3_11594, NM(531), SITE(3977)); !t6369.none() ? t6369 : Value(50000.0); })))))); double veil4_11598 = Jmax(0.0, Jmin(1.0, num(({ const Value t6370 = get(here3_11594, NM(532), SITE(3978)); truthy(t6370) ? t6370 : Value(0.0); })))); double cloud3_11599 = f429(({ const Value t6371 = get(here3_11594, NM(533), SITE(3979)); truthy(t6371) ? t6371 : Value(0.0); }), 0.15, 0.75); double wet7_11600 = f429(({ const Value t6372 = get(here3_11594, NM(489), SITE(3980)); truthy(t6372) ? t6372 : Value(0.0); }), 0.0, 0.25); double a2_11601 = (1.0 - num(space2_11595));
return made(SHAPE(67), {Value((truthy(space2_11595) ? 0.01 : (0.038 + (a2_11601 * (((((0.05 * damp_11597) + (0.035 * veil4_11598)) + (0.06 * cloud3_11599)) + (0.03 * wet7_11600)) + (0.04 * Jmin(1.0, num(({ const Value t6373 = get(here3_11594, NM(534), SITE(3981)); truthy(t6373) ? t6373 : Value(0.0); }))))))))), Value((truthy(space2_11595) ? 0.02 : 0.14)), Value((1.0 - (a2_11601 * Jmin(0.55, (((0.22 * damp_11597) + (0.16 * veil4_11598)) + (0.2 * cloud3_11599))))))});
}
// function 41338
Value w563(const Call& c) { (void)c;   const Value z_12627 = c.fn->held_()[0]; const Value G22_12629 = c.fn->held_()[1]; const Value g_12628 = c.fn->held_()[2];  Value q2_12651 = c[0]; 
return Value((equal(get(q2_12651, NM(493), SITE(5084)), z_12627) && equal(Value(std::floor((num(get(q2_12651, NM(103), SITE(5085))) / num(G22_12629)))), g_12628)));
}
// h4 46319
Value f624(double q2_13176, Value sd_13159, Value o_13154) { Globals& G = *now_; 
return ({ const Value t9418[] = {sd_13159, Value((763.0 + q2_13176)), get(o_13154, NM(495), SITE(5859)), get(o_13154, NM(126), SITE(5860))}; call(G.hash_268, undefined, t9418, uint32_t(4)); });
}
// function 48825
Value w701(const Call& c) { (void)c;   Box* top3_13512 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13709 = c[0]; 
return Value(({ Value t10592 = get(q2_13709, NM(7), SITE(6565)); less(t10592, top3_13512->v, 0); }));
}
// function 48962
Value w728(const Call& c) { (void)c;     Value a2_13794 = c[0]; Value b_13795 = c[1]; 
return Value(({ Value t10639 = get(a2_13794, NM(7), SITE(6600)); (num(t10639) - num(get(b_13795, NM(7), SITE(6601)))); }));
}
// function 48966
Value w732(const Call& c) { (void)c;   const Value x_13809 = c.fn->held_()[0];  Value q2_13811 = c[0]; 
return Value((std::fabs((num(q2_13811) - num(x_13809))) > 8000.0));
}
// function 48608
Value w777(const Call& c) { (void)c;   const Value q2_13940 = c.fn->held_()[0];  Value o_13941 = c[0]; 
return Value((({ double t10846 = ({ Value t10845 = get(q2_13940, NM(486), SITE(6772)); (num(t10845) - num(get(o_13941, NM(486), SITE(6773)))); }); (t10846 - num(get(o_13941, NM(207), SITE(6774)))); }) > 120000.0));
}
// t 55593
Value f909(Value q2_14914, Value mixc18_14880, Value L5_14881, Value air_14889) { 
return ({ const Value t12907[] = {({ const Value t12908 = L5_14881; ({ const Value t12909[] = {q2_14914}; invoke(t12908, NM(193), SITE(8465), t12909, uint32_t(1)); }); }), get(L5_14881, NM(57), SITE(8466)), air_14889}; call(mixc18_14880, undefined, t12907, uint32_t(3)); });
}
// sticks 57467
Value w1006(const Call& c) { (void)c;   const Value L5_15323 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value line10_15328 = c.fn->held_()[4]; const Value c2_15324 = c.fn->held_()[5]; const Value w_15325 = c.fn->held_()[6];   
const Value t14048 = listOf(L5_15323); Value a2_15374 = element(t14048, 0.0); Value b_15375 = element(t14048, 1.0);
(void)({ Value t14050 = listed({listed({Value((num(x_15335) - 0.02)), add(y_15336, Value(0.06))}), listed({add(x_15335, Value(0.1)), Value(0.02)})}); f964(t14050, 0.024, ({ const Value t14049[] = {TX(837)}; call(tint4_15327, undefined, t14049, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ Value t14052 = listed({listed({Value((num(a2_15374) - 0.02)), add(b_15375, Value(0.06))}), listed({add(a2_15374, Value(0.08)), Value(0.02)})}); f964(t14052, 0.024, ({ const Value t14051[] = {TX(837)}; call(tint4_15327, undefined, t14051, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// guitar 57559
Value w1031(const Call& c) { (void)c;   const Value S44_15332 = c.fn->held_()[0]; const Value L5_15323 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value disc2_15331 = c.fn->held_()[3]; const Value o_15333 = c.fn->held_()[4]; const Value line10_15328 = c.fn->held_()[5]; const Value c2_15324 = c.fn->held_()[6]; const Value w_15325 = c.fn->held_()[7];   
Value a2_15387 = listed({add(element(S44_15332, 0.0), Value(0.02)), Value((num(element(S44_15332, 1.0)) - 0.42))}); Value b_15388 = L5_15323;
(void)({ Value t14151 = listed({a2_15387, listed({add(element(b_15388, 0.0), Value(0.16)), add(element(b_15388, 1.0), Value(0.08))})}); f964(t14151, 0.05, ({ const Value t14150[] = {TX(866)}; call(tint4_15327, undefined, t14150, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ const Value t14152[] = {add(element(a2_15387, 0.0), Value(0.02)), add(element(a2_15387, 1.0), Value(0.0)), Value(0.17), ({ const Value t14153[] = {({ const Value t14154 = get(o_15333, NM(512), SITE(9140)); truthy(t14154) ? t14154 : TX(867); })}; call(tint4_15327, undefined, t14153, uint32_t(1)); })}; call(disc2_15331, undefined, t14152, uint32_t(4)); });
(void)({ const Value t14155[] = {add(element(a2_15387, 0.0), Value(0.17)), add(element(a2_15387, 1.0), Value(0.06)), Value(0.125), ({ const Value t14156[] = {({ const Value t14157 = get(o_15333, NM(512), SITE(9141)); truthy(t14157) ? t14157 : TX(867); })}; call(tint4_15327, undefined, t14156, uint32_t(1)); })}; call(disc2_15331, undefined, t14155, uint32_t(4)); });
(void)({ const Value t14158[] = {add(element(a2_15387, 0.0), Value(0.11)), add(element(a2_15387, 1.0), Value(0.04)), Value(0.045), ({ const Value t14159[] = {TX(868)}; call(tint4_15327, undefined, t14159, uint32_t(1)); }), Value(false)}; call(disc2_15331, undefined, t14158, uint32_t(5)); });
return undefined;
}
// stinger 57598
Value w1039(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
(void)({ Value t14210 = listed({listed({Value((num(x_15335) - 0.05)), Value((num(y_15336) - 0.04))}), listed({add(x_15335, Value(0.06)), add(y_15336, Value(0.02))})}); f964(t14210, 0.045, ({ const Value t14209[] = {TX(514)}; call(tint4_15327, undefined, t14209, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ Value t14212 = listed({listed({add(x_15335, Value(0.06)), add(y_15336, Value(0.02))}), listed({add(x_15335, Value(0.16)), Value((num(y_15336) - 0.02))})}); f964(t14212, 0.022, ({ const Value t14211[] = {TX(876)}; call(tint4_15327, undefined, t14211, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// on14 58452
Value f1090(Value f3_15684, Box* c2_15416) { 
return Value(function(w1091, "", 1, {Value(reinterpret_cast<uint64_t>(c2_15416), 0), f3_15684}, 2));
}
// function 61695
Value w1192(const Call& c) { Globals& G = *now_; (void)c;   const double light5_16589 = num(c.fn->held_()[0]);  Value v_16593 = c[0]; 
return ({ const Value t18700[] = {Value(255.0), Value((num(v_16593) * light5_16589))}; call(G.min7_2047, undefined, t18700, uint32_t(2)); });
}
// function 61849
Value w1203(const Call& c) { (void)c;   const Value x_16662 = c.fn->held_()[0]; const Value w_16664 = c.fn->held_()[1]; const Value m3_16666 = c.fn->held_()[2]; const Value y_16663 = c.fn->held_()[3]; const Value h4_16665 = c.fn->held_()[4];  Value __16667 = c[0]; Value e_16668 = c[1]; 
return listed({listed({add(x_16662, Value(((num(add(e_16668, Value(1.0))) * num(w_16664)) / num(m3_16666)))), y_16663}), listed({add(x_16662, Value(((num(add(e_16668, Value(1.0))) * num(w_16664)) / num(m3_16666)))), add(y_16663, h4_16665)})});
}
// price 62680
Value f1260(Value K2_17004, Value i_17005, Value B14_17006, Value T6_17007, Value x_17008) { 
(void)({ const Value t19441 = B14_17006; ({ const Value t19442[] = {Value((num(x_17008) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t19443 = T6_17007; ({ const Value t19444[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t19443, NM(876), SITE(12347), t19444, uint32_t(1)); }); })}; invoke(t19441, NM(120), SITE(12348), t19442, uint32_t(5)); }); });
(void)({ const Value t19445 = B14_17006; ({ const Value t19446[] = {add(x_17008, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t19447 = T6_17007; ({ const Value t19448[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t19447, NM(876), SITE(12349), t19448, uint32_t(1)); }); })}; invoke(t19445, NM(120), SITE(12350), t19446, uint32_t(5)); }); });
(void)({ const Value t19449 = B14_17006; ({ const Value t19450[] = {Value((num(x_17008) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t19451 = T6_17007; ({ const Value t19452[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t19451, NM(876), SITE(12351), t19452, uint32_t(1)); }); })}; invoke(t19449, NM(120), SITE(12352), t19450, uint32_t(5)); }); });
(void)({ const Value t19453 = B14_17006; ({ const Value t19454[] = {Value((num(x_17008) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t19455 = K2_17004; ({ const Value t19456[] = {({ const Value t19457 = T6_17007; ({ const Value t19458[] = {get(T6_17007, NM(1079), SITE(12353))}; invoke(t19457, NM(876), SITE(12354), t19458, uint32_t(1)); }); })}; invoke(t19455, NM(555), SITE(12355), t19456, uint32_t(1)); }); }), Value(false)}; invoke(t19453, NM(120), SITE(12356), t19454, uint32_t(6)); }); });
bool m3_17009 = equal(get(get(K2_17004, NM(268), SITE(12357)), NM(1077), SITE(12358)), TX(1106)); Value l_17010 = listed({get(i_17005, NM(743), SITE(12359)), add(get(i_17005, NM(743), SITE(12360)), Value(0.09)), Value((num(get(i_17005, NM(743), SITE(12361))) - 0.08))});
(void)({ const Value t19459 = l_17010; ({ const Value t19460[] = {Value(function(w1261, "", 2, {B14_17006, K2_17004, i_17005, Value(m3_17009), x_17008}, 2))}; invoke(t19459, NM(21), SITE(12362), t19460, uint32_t(1)); }); });
return undefined;
}
Value w1260(const Call& c) { (void)c;  return Value(f1260(c[0], c[1], c[2], c[3], c[4])); }
// function 63373
Value w1295(const Call& c) { (void)c;   const Value K2_17095 = c.fn->held_()[0]; const Value P15_17108 = c.fn->held_()[1]; const Value r4_17109 = c.fn->held_()[2];  Value B14_17159 = c[0]; 
return f1320(K2_17095, B14_17159, P15_17108, r4_17109);
}
// function 63847
Value w1327(const Call& c) { (void)c;   const Value S44_17338 = c.fn->held_()[0]; const Value o_17339 = c.fn->held_()[1];  Value i_17343 = c[0]; 
return ({ const Value t20413 = S44_17338; ({ const Value t20414[] = {TX(1142), null, made(SHAPE(274), {Value(({ double t20415 = (num(get(o_17339, NM(7), SITE(12879))) - 1.7); (t20415 - (num(i_17343) * 0.8)); })), Value(({ double t20416 = (num(get(S44_17338, NM(493), SITE(12880))) - 0.1); (t20416 + (num(i_17343) * 0.3)); })), ({ const Value t20417 = S44_17338; ({ const Value t20418[] = {Value(0.48), Value(0.56)}; invoke(t20417, NM(126), SITE(12881), t20418, uint32_t(2)); }); })})}; invoke(t20413, NM(1130), SITE(12882), t20414, uint32_t(3)); }); });
}
// function 64472
static Sleeper g1432(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17556 = c[0]; 
Value cloth4_17557 = (equal(get(get(S44_17556, NM(1083), SITE(13763)), NM(200), SITE(13764)), TX(1276)) ? TX(1478) : TX(1479)); Value l_17558 = ({ const Value t21700[] = {S44_17556, Value(function(w1433, "", 1, {cloth4_17557}, 2)), ({ const Value t21701 = S44_17556; ({ const Value t21702[] = {Value(2.0), Value(3.0)}; invoke(t21701, NM(1128), SITE(13765), t21702, uint32_t(2)); }); }), TX(13), Value(1.0)}; call(G.group2_2133, undefined, t21700, uint32_t(5)); });
(void)({ const Value t21703 = l_17558; ({ const Value t21704[] = {Value(function(w1434, "", 1, {}, 2))}; invoke(t21703, NM(21), SITE(13766), t21704, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21705 = S44_17556; ({ Arr* t21706 = array(1); spread(t21706, ({ const Value t21707 = l_17558; ({ const Value t21708[] = {Value(function(w1435, "", 2, {S44_17556}, 2))}; invoke(t21707, NM(16), SITE(13767), t21708, uint32_t(1)); }); })); const Value t21706r = invoke(t21705, NM(292), SITE(13768), t21706->a, uint32_t(t21706->n)); keep(t21706); t21706r; }); })});
Value b_17559 = ({ const Value t21709 = S44_17556; ({ const Value t21710[] = {({ const Value t21711 = S44_17556; ({ const Value t21712[] = {TX(1342), TX(1118), TX(1363)}; invoke(t21711, NM(1128), SITE(13769), t21712, uint32_t(3)); }); }), TX(9)}; invoke(t21709, NM(1129), SITE(13770), t21710, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21713 = b_17559; ({ const Value t21714[] = {add(get(S44_17556, NM(7), SITE(13771)), Value(1.1)), get(S44_17556, NM(493), SITE(13772))}; invoke(t21713, NM(1127), SITE(13773), t21714, uint32_t(2)); }); })});
(void)({ const double t21715 = (-1.0); set(b_17559, NM(370), Value(t21715), SITE(13774)); t21715; });
(void)(co_await Each{({ const Value t21716 = S44_17556; ({ const Value t21717[] = {({ const Value t21718 = b_17559; ({ const Value t21719[] = {TX(1480), Value(2.6)}; invoke(t21718, NM(1131), SITE(13775), t21719, uint32_t(2)); }); }), ({ const Value t21720 = element(l_17558, 0.0); ({ const Value t21721[] = {TX(1375), Value(2.6), made(SHAPE(272), {Value(1.0)})}; invoke(t21720, NM(1131), SITE(13776), t21721, uint32_t(3)); }); })}; invoke(t21716, NM(292), SITE(13777), t21717, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21722 = b_17559; ({ const Value t21723[] = {TX(117), Value(2.0), made(SHAPE(181), {TX(780)})}; invoke(t21722, NM(1131), SITE(13778), t21723, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21724 = S44_17556; ({ Arr* t21725 = array(2); t21725->push(({ const Value t21726 = b_17559; ({ const Value t21727[] = {TX(1480), Value(3.0)}; invoke(t21726, NM(1131), SITE(13779), t21727, uint32_t(2)); }); })); spread(t21725, ({ const Value t21728 = l_17558; ({ const Value t21729[] = {Value(function(w1436, "", 1, {}, 2))}; invoke(t21728, NM(16), SITE(13780), t21729, uint32_t(1)); }); })); const Value t21725r = invoke(t21724, NM(292), SITE(13781), t21725->a, uint32_t(t21725->n)); keep(t21725); t21725r; }); })});
(void)({ const Value t21730 = S44_17556; ({ const Value t21731[] = {({ const Value t21732 = b_17559; ({ const Value t21733[] = {Value(1.0)}; invoke(t21732, NM(143), SITE(13782), t21733, uint32_t(1)); }); })}; invoke(t21730, NM(453), SITE(13783), t21731, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21734 = S44_17556; ({ Arr* t21735 = array(1); spread(t21735, ({ const Value t21736 = l_17558; ({ const Value t21737[] = {Value(function(w1437, "", 1, {}, 2))}; invoke(t21736, NM(16), SITE(13784), t21737, uint32_t(1)); }); })); const Value t21735r = invoke(t21734, NM(292), SITE(13785), t21735->a, uint32_t(t21735->n)); keep(t21735); t21735r; }); })});
co_return undefined;
}
Value w1432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64748
Value w1488(const Call& c) { (void)c;   const Value S44_17663 = c.fn->held_()[0];  Value a2_17667 = c[0]; Value i_17668 = c[1]; 
return ({ const Value t22353 = a2_17667; ({ const Value t22354[] = {add(Value((num(get(S44_17663, NM(7), SITE(14222))) - 1.0)), i_17668), get(S44_17663, NM(493), SITE(14223))}; invoke(t22353, NM(1127), SITE(14224), t22354, uint32_t(2)); }); });
}
// function 65426
static Sleeper g1581(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17881 = c[0]; 
Value first4_17882 = ({ const Value t23881 = S44_17881; ({ const Value t23882[] = {Value(0.6)}; invoke(t23881, NM(124), SITE(15220), t23882, uint32_t(1)); }); }); Value D11_17883 = ({ const Value t23883[] = {S44_17881}; call(G.door_2135, undefined, t23883, uint32_t(1)); });
Value v_17884 = (truthy(first4_17882) ? (co_await Each{({ const Value t23884[] = {S44_17881, Value((num(D11_17883) - 5.0))}; call(G.police_7486, undefined, t23884, uint32_t(2)); })}) : null); Box* c2_17885 = box(null); Box* busy3_17886 = box(null);
if (truthy(v_17884)) {
{
(void)(c2_17885->v = ({ const Value t23885 = v_17884; ({ const Value t23886[] = {({ const Value t23887 = S44_17881; invoke(t23887, NM(1159), SITE(15221), nullptr, uint32_t(0)); })}; invoke(t23885, NM(143), SITE(15222), t23886, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t23888 = c2_17885->v; ({ const Value t23889[] = {TX(1178), Value(2.0)}; invoke(t23888, NM(1131), SITE(15223), t23889, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23890 = c2_17885->v; ({ const Value t23891[] = {TX(1154), Value(1.6)}; invoke(t23890, NM(1131), SITE(15224), t23891, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23892 = c2_17885->v; ({ const Value t23893[] = {D11_17883, get(G.Z_2151, NM(621), SITE(15225)), made(SHAPE(281), {Value(true)})}; invoke(t23892, NM(1127), SITE(15226), t23893, uint32_t(3)); }); })});
(void)({ const Value t23894 = S44_17881; ({ const Value t23895[] = {TX(1589), Value((-18.0)), c2_17885->v}; invoke(t23894, NM(1113), SITE(15227), t23895, uint32_t(3)); }); });
Value R7_17892 = get(get(S44_17881, NM(1083), SITE(15228)), NM(673), SITE(15229));
if (truthy(R7_17892)) {
(void)(co_await Each{({ const Value t23896 = c2_17885->v; ({ const Value t23897[] = {get(get(R7_17892, NM(124), SITE(15230)), NM(473), SITE(15231)), Value(27.85), made(SHAPE(327), {Value(true), Value(true)})}; invoke(t23896, NM(1127), SITE(15232), t23897, uint32_t(3)); }); })});
}
(void)({ const bool t23898 = true; set(c2_17885->v, NM(1158), Value(t23898), SITE(15233)); t23898; });
(void)(co_await Each{({ const Value t23899 = S44_17881; ({ const Value t23900[] = {({ const Value t23901 = S44_17881; ({ const Value t23902[] = {Value(3.0), Value(6.0)}; invoke(t23901, NM(126), SITE(15234), t23902, uint32_t(2)); }); })}; invoke(t23899, NM(1069), SITE(15235), t23900, uint32_t(1)); }); })});
}
}
Value n3_17887 = ({ const Value t23903 = S44_17881; ({ const Value t23904[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t23903, NM(1128), SITE(15236), t23904, uint32_t(3)); }); }); Value l_17888 = ({ const Value t23905[] = {S44_17881, TX(1590), n3_17887, TX(13), Value(0.8)}; call(G.group3_2136, undefined, t23905, uint32_t(5)); });
(void)({ const Value t23906 = l_17888; ({ const Value t23907[] = {Value(function(w1582, "", 1, {}, 2))}; invoke(t23906, NM(21), SITE(15237), t23907, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23908 = S44_17881; ({ Arr* t23909 = array(1); spread(t23909, ({ const Value t23910 = l_17888; ({ const Value t23911[] = {Value(function(w1583, "", 2, {D11_17883}, 2))}; invoke(t23910, NM(16), SITE(15238), t23911, uint32_t(1)); }); })); const Value t23909r = invoke(t23908, NM(292), SITE(15239), t23909->a, uint32_t(t23909->n)); keep(t23909); t23909r; }); })});
(void)(co_await Each{({ const Value t23912 = S44_17881; ({ Arr* t23913 = array(1); spread(t23913, ({ const Value t23914 = l_17888; ({ const Value t23915[] = {Value(function(w1584, "", 2, {}, 2))}; invoke(t23914, NM(16), SITE(15240), t23915, uint32_t(1)); }); })); const Value t23913r = invoke(t23912, NM(292), SITE(15241), t23913->a, uint32_t(t23913->n)); keep(t23913); t23913r; }); })});
(void)({ const Value t23916 = l_17888; ({ const Value t23917[] = {Value(function(w1585, "", 1, {}, 2))}; invoke(t23916, NM(21), SITE(15242), t23917, uint32_t(1)); }); });
(void)({ const Value t23918 = TX(1591); set(element(l_17888, 0.0), NM(84), t23918, SITE(15243)); t23918; });
(void)(co_await Each{({ const Value t23919 = S44_17881; ({ Arr* t23920 = array(1); spread(t23920, ({ const Value t23921 = l_17888; ({ const Value t23922[] = {Value(function(w1586, "", 2, {S44_17881, D11_17883}, 2))}; invoke(t23921, NM(16), SITE(15244), t23922, uint32_t(1)); }); })); const Value t23920r = invoke(t23919, NM(292), SITE(15245), t23920->a, uint32_t(t23920->n)); keep(t23920); t23920r; }); })});
Value R6_17889 = get(get(S44_17881, NM(1083), SITE(15246)), NM(673), SITE(15247)); Value T6_17890 = ({ const Value t23923 = S44_17881; ({ const Value t23924[] = {Value(6.0), Value(10.0)}; invoke(t23923, NM(126), SITE(15248), t23924, uint32_t(2)); }); });
if (truthy(R6_17889)) {
{
(void)({ const Value t23925 = R6_17889; ({ const Value t23926[] = {add(T6_17890, Value(1.0))}; invoke(t23925, NM(1160), SITE(15249), t23926, uint32_t(1)); }); });
(void)({ const Value t23927 = l_17888; ({ const Value t23928[] = {Value(function(w1588, "", 2, {R6_17889}, 2))}; invoke(t23927, NM(21), SITE(15250), t23928, uint32_t(1)); }); });
}
} else {
(void)({ const Value t23929 = l_17888; ({ const Value t23930[] = {Value(function(w1589, "", 1, {}, 2))}; invoke(t23929, NM(21), SITE(15251), t23930, uint32_t(1)); }); });
}
(void)({ const Value t23931 = S44_17881; ({ const Value t23932[] = {TX(1592), Value((-12.0)), made(SHAPE(287), {D11_17883, get(G.Z_2151, NM(621), SITE(15252))}), Value(1.4)}; invoke(t23931, NM(1113), SITE(15253), t23932, uint32_t(4)); }); });
(void)(busy3_17886->v = ({ const Value t23933 = S44_17881; ({ const Value t23934[] = {({ const Value t23935[] = {S44_17881, ({ const Value t23936 = S44_17881; ({ const Value t23937[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t23936, NM(1128), SITE(15254), t23937, uint32_t(3)); }); })}; call(G.panic_7487, undefined, t23935, uint32_t(2)); })}; invoke(t23933, NM(453), SITE(15255), t23934, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t23938 = S44_17881; ({ const Value t23939[] = {T6_17890}; invoke(t23938, NM(1069), SITE(15256), t23939, uint32_t(1)); }); })});
if (truthy(R6_17889)) {
{
(void)({ const Value t23940 = l_17888; ({ const Value t23941[] = {Value(function(w1590, "", 1, {n3_17887, l_17888}, 2))}; invoke(t23940, NM(21), SITE(15257), t23941, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23942 = S44_17881; ({ Arr* t23943 = array(1); spread(t23943, ({ const Value t23944 = l_17888; ({ const Value t23945[] = {Value(function(w1591, "", 2, {S44_17881, D11_17883}, 2))}; invoke(t23944, NM(16), SITE(15258), t23945, uint32_t(1)); }); })); const Value t23943r = invoke(t23942, NM(292), SITE(15259), t23943->a, uint32_t(t23943->n)); keep(t23943); t23943r; }); })});
}
}
(void)({ const Value t23946 = l_17888; ({ const Value t23947[] = {Value(function(w1593, "", 2, {D11_17883, n3_17887}, 2))}; invoke(t23946, NM(21), SITE(15260), t23947, uint32_t(1)); }); });
if (!truthy(v_17884)) {
{
(void)(co_await Each{({ const Value t23948 = S44_17881; ({ Arr* t23949 = array(1); spread(t23949, ({ const Value t23950 = l_17888; ({ const Value t23951[] = {Value(function(w1594, "", 1, {}, 2))}; invoke(t23950, NM(16), SITE(15261), t23951, uint32_t(1)); }); })); const Value t23949r = invoke(t23948, NM(292), SITE(15262), t23949->a, uint32_t(t23949->n)); keep(t23949); t23949r; }); })});
Value b_17909 = ({ const Value t23952 = S44_17881; ({ const Value t23953[] = {TX(1363), TX(78), get(G.Z_2151, NM(496), SITE(15263))}; invoke(t23952, NM(1129), SITE(15264), t23953, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23954 = b_17909; ({ const Value t23955[] = {TX(1382), Value(2.4)}; invoke(t23954, NM(1131), SITE(15265), t23955, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23956 = b_17909; ({ const Value t23957[] = {TX(1183), Value(5.0), made(SHAPE(181), {TX(498)})}; invoke(t23956, NM(1131), SITE(15266), t23957, uint32_t(3)); }); })});
(void)(v_17884 = (co_await Each{({ const Value t23958[] = {S44_17881, Value((num(D11_17883) - 5.0)), Value(true)}; call(G.police_7486, undefined, t23958, uint32_t(3)); })}));
if (!truthy(v_17884)) {
{
(void)(co_await Each{({ const Value t23959 = b_17909; invoke(t23959, NM(715), SITE(15267), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_17885->v = ({ const Value t23960 = v_17884; ({ const Value t23961[] = {({ const Value t23962 = S44_17881; invoke(t23962, NM(1159), SITE(15268), nullptr, uint32_t(0)); })}; invoke(t23960, NM(143), SITE(15269), t23961, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t23963 = c2_17885->v; ({ const Value t23964[] = {Value((num(D11_17883) - 0.9)), get(G.Z_2151, NM(496), SITE(15270)), made(SHAPE(281), {Value(true)})}; invoke(t23963, NM(1127), SITE(15271), t23964, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23965 = S44_17881; ({ const Value t23966[] = {({ const Value t23967 = b_17909; ({ const Value t23968[] = {TX(925), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t23967, NM(1131), SITE(15272), t23968, uint32_t(3)); }); }), ({ const Value t23969 = c2_17885->v; ({ const Value t23970[] = {TX(1376), Value(5.0), made(SHAPE(298), {TX(1139), Value(1.0)})}; invoke(t23969, NM(1131), SITE(15273), t23970, uint32_t(3)); }); })}; invoke(t23965, NM(292), SITE(15274), t23966, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23971 = b_17909; ({ const Value t23972[] = {TX(1379), Value(4.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t23971, NM(1131), SITE(15275), t23972, uint32_t(3)); }); })});
(void)({ const Value t23973 = S44_17881; ({ const Value t23974[] = {({ const Value t23975 = b_17909; invoke(t23975, NM(715), SITE(15276), nullptr, uint32_t(0)); })}; invoke(t23973, NM(453), SITE(15277), t23974, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23976 = v_17884; ({ const Value t23977[] = {c2_17885->v}; invoke(t23976, NM(1138), SITE(15278), t23977, uint32_t(1)); }); })});
(void)({ const Value t23978 = v_17884; invoke(t23978, NM(1139), SITE(15279), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23979 = S44_17881; ({ const Value t23980[] = {Value(1.0)}; invoke(t23979, NM(1069), SITE(15280), t23980, uint32_t(1)); }); })});
(void)({ const Value t23981 = S44_17881; ({ const Value t23982[] = {TX(1185), Value((-10.0)), v_17884}; invoke(t23981, NM(1113), SITE(15281), t23982, uint32_t(3)); }); });
(void)({ const Value t23983 = v_17884; invoke(t23983, NM(1161), SITE(15282), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_17891 = ({ const Value t23984 = S44_17881; ({ const Value t23985[] = {({ const Value t23986 = Value(function(w1595, "", 0, {S44_17881, Value(reinterpret_cast<uint64_t>(c2_17885), 0), D11_17883}, 0)); call(t23986, undefined, nullptr, uint32_t(0)); })}; invoke(t23984, NM(453), SITE(15283), t23985, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23987 = S44_17881; ({ Arr* t23988 = array(1); spread(t23988, ({ const Value t23989 = l_17888; ({ const Value t23990[] = {Value(function(w1596, "", 2, {D11_17883}, 2))}; invoke(t23989, NM(16), SITE(15284), t23990, uint32_t(1)); }); })); const Value t23988r = invoke(t23987, NM(292), SITE(15285), t23988->a, uint32_t(t23988->n)); keep(t23988); t23988r; }); })});
(void)(co_await Each{({ const Value t23991 = S44_17881; ({ const Value t23992[] = {Value(function(w1597, "", 0, {outside5_17891}, 2)), Value(14.0)}; invoke(t23991, NM(1142), SITE(15286), t23992, uint32_t(2)); }); })});
(void)({ const Value t23993 = S44_17881; ({ const Value t23994[] = {TX(1506), Value((-8.0)), c2_17885->v}; invoke(t23993, NM(1113), SITE(15287), t23994, uint32_t(3)); }); });
(void)({ Value t23997 = c2_17885->v; ({ const Value t23996 = ({ const Value t23995 = TX(1593); set(c2_17885->v, NM(723), t23995, SITE(15288)); t23995; }); set(t23997, NM(361), t23996, SITE(15289)); t23996; }); });
(void)({ const Value t23998 = TX(1591); set(c2_17885->v, NM(84), t23998, SITE(15290)); t23998; });
if (truthy(({ const Value t23999 = S44_17881; ({ const Value t24000[] = {Value(0.62)}; invoke(t23999, NM(124), SITE(15291), t24000, uint32_t(1)); }); }))) {
{
(void)({ const Value t24001 = l_17888; ({ const Value t24002[] = {Value(function(w1598, "", 1, {}, 2))}; invoke(t24001, NM(21), SITE(15292), t24002, uint32_t(1)); }); });
Value b_17913 = ({ const Value t24003 = S44_17881; ({ const Value t24004[] = {TX(780), add(get(element(l_17888, 0.0), NM(7), SITE(15293)), Value(0.5)), get(G.Z_2151, NM(496), SITE(15294)), made(SHAPE(279), {TX(1594)})}; invoke(t24003, NM(411), SITE(15295), t24004, uint32_t(4)); }); });
(void)({ const Value t24005 = S44_17881; ({ const Value t24006[] = {TX(1438), Value((-18.0)), b_17913}; invoke(t24005, NM(1113), SITE(15296), t24006, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24007 = S44_17881; ({ const Value t24008[] = {Value(2.4)}; invoke(t24007, NM(1069), SITE(15297), t24008, uint32_t(1)); }); })});
(void)({ const double t24009 = 0.0; set(c2_17885->v, NM(723), Value(t24009), SITE(15298)); t24009; });
(void)({ Value t24011 = c2_17885->v; ({ const Value t24010 = ({ 0.0; undefined; }); set(t24011, NM(84), t24010, SITE(15299)); t24010; }); });
for (Walk t24012(l_17888); t24012.next();) { Value r4_17915 = t24012.now();
(void)(co_await Each{({ const Value t24013[] = {S44_17881, c2_17885->v, r4_17915}; call(G.cuff_7488, undefined, t24013, uint32_t(3)); })});
}
(void)({ const bool t24014 = true; set(b_17913, NM(1135), Value(t24014), SITE(15300)); t24014; });
(void)(co_await Each{({ const Value t24015[] = {S44_17881, c2_17885->v, l_17888, v_17884}; call(G.takeAway_7489, undefined, t24015, uint32_t(4)); })});
if (truthy(({ const Value t24016 = S44_17881; ({ const Value t24017[] = {Value(0.5)}; invoke(t24016, NM(124), SITE(15301), t24017, uint32_t(1)); }); }))) {
{
Value h4_17916 = ({ const Value t24018 = S44_17881; ({ const Value t24019[] = {TX(1363), TX(78), get(G.Z_2151, NM(496), SITE(15302))}; invoke(t24018, NM(1129), SITE(15303), t24019, uint32_t(3)); }); });
(void)({ const Value t24020 = S44_17881; ({ const Value t24021[] = {TX(1419), Value((-16.0)), h4_17916}; invoke(t24020, NM(1113), SITE(15304), t24021, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24022 = h4_17916; ({ const Value t24023[] = {TX(1428), Value(3.0)}; invoke(t24022, NM(1131), SITE(15305), t24023, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24024 = h4_17916; ({ const Value t24025[] = {TX(1129), Value(2.0)}; invoke(t24024, NM(1131), SITE(15306), t24025, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24026 = h4_17916; invoke(t24026, NM(715), SITE(15307), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t24027 = S44_17881; ({ const Value t24028[] = {Value(0.6)}; invoke(t24027, NM(1069), SITE(15308), t24028, uint32_t(1)); }); })});
(void)({ const double t24029 = 0.0; set(c2_17885->v, NM(723), Value(t24029), SITE(15309)); t24029; });
(void)({ Value t24031 = c2_17885->v; ({ const Value t24030 = ({ 0.0; undefined; }); set(t24031, NM(84), t24030, SITE(15310)); t24030; }); });
(void)({ const Value t24032 = S44_17881; ({ const Value t24033[] = {({ const Value t24034 = S44_17881; ({ Arr* t24035 = array(1); spread(t24035, ({ const Value t24036 = l_17888; ({ const Value t24037[] = {Value(function(w1599, "", 1, {}, 2))}; invoke(t24036, NM(16), SITE(15311), t24037, uint32_t(1)); }); })); const Value t24035r = invoke(t24034, NM(292), SITE(15312), t24035->a, uint32_t(t24035->n)); keep(t24035); t24035r; }); })}; invoke(t24032, NM(453), SITE(15313), t24033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24038 = c2_17885->v; ({ const Value t24039[] = {Value((num(D11_17883) - 5.0)), get(G.Z_2151, NM(496), SITE(15314)), made(SHAPE(281), {Value(true)})}; invoke(t24038, NM(1127), SITE(15315), t24039, uint32_t(3)); }); })});
(void)({ const Value t24040 = S44_17881; ({ const Value t24041[] = {TX(1421), Value((-14.0)), c2_17885->v}; invoke(t24040, NM(1113), SITE(15316), t24041, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24042 = c2_17885->v; ({ const Value t24043[] = {TX(1459), Value(2.0)}; invoke(t24042, NM(1131), SITE(15317), t24043, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24044 = c2_17885->v; ({ const Value t24045[] = {TX(1133), Value(3.0)}; invoke(t24044, NM(1131), SITE(15318), t24045, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24046 = c2_17885->v; ({ const Value t24047[] = {TX(1209), Value(2.0)}; invoke(t24046, NM(1131), SITE(15319), t24047, uint32_t(2)); }); })});
(void)({ const Value t24048 = S44_17881; ({ const Value t24049[] = {TX(1520), Value((-14.0)), c2_17885->v}; invoke(t24048, NM(1113), SITE(15320), t24049, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24050 = c2_17885->v; ({ const Value t24051[] = {TX(1183), Value(4.0), made(SHAPE(181), {TX(498)})}; invoke(t24050, NM(1131), SITE(15321), t24051, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24052 = v_17884; ({ const Value t24053[] = {c2_17885->v}; invoke(t24052, NM(1138), SITE(15322), t24053, uint32_t(1)); }); })});
(void)({ const Value t24054 = v_17884; invoke(t24054, NM(1139), SITE(15323), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24055 = S44_17881; ({ const Value t24056[] = {Value(0.8)}; invoke(t24055, NM(1069), SITE(15324), t24056, uint32_t(1)); }); })});
(void)({ const Value t24057[] = {S44_17881, TX(1515), v_17884, made(SHAPE(303), {Value(1.5)})}; call(G.ride3_2137, undefined, t24057, uint32_t(4)); });
(void)({ const Value t24058 = S44_17881; ({ const Value t24059[] = {TX(1185), Value((-10.0)), v_17884}; invoke(t24058, NM(1113), SITE(15325), t24059, uint32_t(3)); }); });
(void)({ const Value t24060 = v_17884; invoke(t24060, NM(1161), SITE(15326), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t24061 = S44_17881; ({ const Value t24062[] = {Value(function(w1600, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_17886), 0)}, 2)), Value(40.0)}; invoke(t24061, NM(1142), SITE(15327), t24062, uint32_t(2)); }); })});
co_return undefined;
}
Value w1581(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1581(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65974
static Sleeper g1636(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17999 = c[0]; 
Value a2_18000 = ({ const Value t25010 = S44_17999; ({ const Value t25011[] = {({ Obj* t25012 = object(5); copyInto(t25012, ({ const Value t25013 = S44_17999; ({ const Value t25014[] = {TX(1119)}; invoke(t25013, NM(425), SITE(16016), t25014, uint32_t(1)); }); })); t25012->put(NM(462), Value(1.0)); t25012->put(NM(294), Value(1.0)); t25012->put(NM(506), Value(1.0)); t25012->put(NM(286), Value(1.0)); Value{t25012}; }), TX(13)}; invoke(t25010, NM(1129), SITE(16017), t25011, uint32_t(2)); }); }); Value g_18001 = ({ const Value t25015 = S44_17999; ({ const Value t25016[] = {TX(1450), a2_18000, made(SHAPE(229), {Value(0.55)})}; invoke(t25015, NM(1130), SITE(16018), t25016, uint32_t(3)); }); });
(void)({ const Value t25017 = TX(1140); set(a2_18000, NM(84), t25017, SITE(16019)); t25017; });
(void)(co_await Each{({ const Value t25018 = a2_18000; ({ const Value t25019[] = {get(S44_17999, NM(7), SITE(16020)), get(S44_17999, NM(493), SITE(16021)), made(SHAPE(270), {Value(0.9)})}; invoke(t25018, NM(1127), SITE(16022), t25019, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25020 = a2_18000; ({ const Value t25021[] = {TX(1121), Value(4.0), made(SHAPE(181), {TX(1140)})}; invoke(t25020, NM(1131), SITE(16023), t25021, uint32_t(3)); }); })});
(void)({ const Value t25022 = S44_17999; ({ const Value t25023[] = {TX(1391), Value((-10.0)), a2_18000}; invoke(t25022, NM(1113), SITE(16024), t25023, uint32_t(3)); }); });
Value b_18002 = ({ const Value t25024 = S44_17999; ({ const Value t25025[] = {TX(1131), TX(9)}; invoke(t25024, NM(1129), SITE(16025), t25025, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25026 = b_18002; ({ const Value t25027[] = {add(get(S44_17999, NM(7), SITE(16026)), Value(2.4)), get(S44_17999, NM(493), SITE(16027))}; invoke(t25026, NM(1127), SITE(16028), t25027, uint32_t(2)); }); })});
(void)({ const Value t25028 = S44_17999; ({ const Value t25029[] = {TX(1440), Value((-12.0)), b_18002}; invoke(t25028, NM(1113), SITE(16029), t25029, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25030 = S44_17999; ({ const Value t25031[] = {({ const Value t25032 = b_18002; ({ const Value t25033[] = {TX(1382), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t25032, NM(1131), SITE(16030), t25033, uint32_t(3)); }); }), ({ const Value t25034 = a2_18000; ({ const Value t25035[] = {TX(1413), Value(2.0)}; invoke(t25034, NM(1131), SITE(16031), t25035, uint32_t(2)); }); })}; invoke(t25030, NM(292), SITE(16032), t25031, uint32_t(2)); }); })});
(void)({ const bool t25036 = true; set(g_18001, NM(1132), Value(t25036), SITE(16033)); t25036; });
(void)(co_await Each{({ const Value t25037 = g_18001; ({ const Value t25038[] = {add(get(S44_17999, NM(7), SITE(16034)), Value(1.5)), Value((num(get(S44_17999, NM(493), SITE(16035))) - 0.1)), made(SHAPE(270), {Value(1.6)})}; invoke(t25037, NM(1127), SITE(16036), t25038, uint32_t(3)); }); })});
(void)({ const Value t25039 = S44_17999; ({ const Value t25040[] = {({ const Value t25041 = b_18002; ({ const Value t25042[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t25041, NM(143), SITE(16037), t25042, uint32_t(2)); }); })}; invoke(t25039, NM(453), SITE(16038), t25040, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25043 = a2_18000; ({ const Value t25044[] = {TX(1179), Value(2.4)}; invoke(t25043, NM(1131), SITE(16039), t25044, uint32_t(2)); }); })});
(void)({ const Value t25045 = S44_17999; ({ const Value t25046[] = {TX(1180), Value((-12.0)), a2_18000}; invoke(t25045, NM(1113), SITE(16040), t25046, uint32_t(3)); }); });
(void)({ const bool t25047 = false; set(g_18001, NM(1132), Value(t25047), SITE(16041)); t25047; });
if (({ Value t25048 = get(get(S44_17999, NM(1136), SITE(16042)), NM(1073), SITE(16043)); !equal(t25048, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t25049 = S44_17999; ({ const Value t25050[] = {({ const Value t25051 = Value(function(w1637, "", 0, {S44_17999}, 0)); call(t25051, undefined, nullptr, uint32_t(0)); })}; invoke(t25049, NM(453), SITE(16044), t25050, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25052 = a2_18000; ({ const Value t25053[] = {Value(14.0), made(SHAPE(328), {Value(false)})}; invoke(t25052, NM(636), SITE(16045), t25053, uint32_t(2)); }); })});
(void)({ const Value t25054 = TX(1140); set(a2_18000, NM(84), t25054, SITE(16046)); t25054; });
}
}
(void)(co_await Each{({ const Value t25055 = a2_18000; ({ const Value t25056[] = {Value(1.0), made(SHAPE(270), {Value(1.0)})}; invoke(t25055, NM(143), SITE(16047), t25056, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25057 = S44_17999; ({ const Value t25058[] = {Value(12.0)}; invoke(t25057, NM(1069), SITE(16048), t25058, uint32_t(1)); }); })});
co_return undefined;
}
Value w1636(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1636(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66189
Value w1665(const Call& c) { (void)c;   const Value S44_18060 = c.fn->held_()[0];  Value a2_18064 = c[0]; Value i_18065 = c[1]; 
return ({ const Value t25482 = a2_18064; ({ const Value t25483[] = {Value(({ double t25484 = (num(get(S44_18060, NM(7), SITE(16344))) - 1.2); (t25484 + (num(i_18065) * 1.2)); })), get(S44_18060, NM(493), SITE(16345)), made(SHAPE(270), {Value(0.8)})}; invoke(t25482, NM(1127), SITE(16346), t25483, uint32_t(3)); }); });
}
// function 66548
Value w1708(const Call& c) { (void)c;     Value a2_18180 = c[0]; 
return ({ const Value t26134 = a2_18180; ({ const Value t26135[] = {Value((-1.0))}; invoke(t26134, NM(143), SITE(16726), t26135, uint32_t(1)); }); });
}
// function 66895
static Sleeper g1743(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18279 = c.fn->held_()[0]; const Value g_18283 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26877 = S44_18279; ({ const Value t26878[] = {Value(0.8)}; invoke(t26877, NM(1069), SITE(17231), t26878, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26879 = g_18283; ({ const Value t26880[] = {Value((-1.0)), made(SHAPE(270), {Value(0.95)})}; invoke(t26879, NM(143), SITE(17232), t26880, uint32_t(2)); }); })});
co_return undefined;
}
Value w1743(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1743(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68848
static Sleeper g1836(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18621 = c[0]; 
const Value t28822 = listOf(({ const Value t28821[] = {S44_18621, TX(1119), Value(2.0)}; call(G.group5_2164, undefined, t28821, uint32_t(3)); })); Value a2_18622 = element(t28822, 0.0); Value b_18623 = element(t28822, 1.0); Value g_18624 = ({ const Value t28823 = S44_18621; ({ const Value t28824[] = {TX(1210), add(get(S44_18621, NM(7), SITE(18468)), Value(0.4)), get(S44_18621, NM(493), SITE(18469)), made(SHAPE(8), {Value(0.9)})}; invoke(t28823, NM(411), SITE(18470), t28824, uint32_t(4)); }); });
(void)({ const bool t28825 = true; set(g_18624, NM(1158), Value(t28825), SITE(18471)); t28825; });
(void)(co_await Each{({ const Value t28826 = S44_18621; ({ const Value t28827[] = {({ const Value t28828 = a2_18622; ({ const Value t28829[] = {add(get(S44_18621, NM(7), SITE(18472)), Value(0.2)), get(S44_18621, NM(493), SITE(18473)), G.slow3_2163}; invoke(t28828, NM(1127), SITE(18474), t28829, uint32_t(3)); }); }), ({ const Value t28830 = b_18623; ({ const Value t28831[] = {Value((num(get(S44_18621, NM(7), SITE(18475))) - 1.0)), get(S44_18621, NM(493), SITE(18476)), G.slow3_2163}; invoke(t28830, NM(1127), SITE(18477), t28831, uint32_t(3)); }); })}; invoke(t28826, NM(292), SITE(18478), t28827, uint32_t(2)); }); })});
(void)({ const bool t28832 = false; set(g_18624, NM(1158), Value(t28832), SITE(18479)); t28832; });
(void)(co_await Each{({ const Value t28833 = a2_18622; ({ const Value t28834[] = {TX(1382), Value(1.2)}; invoke(t28833, NM(1131), SITE(18480), t28834, uint32_t(2)); }); })});
(void)({ const double t28835 = 1.0; set(b_18623, NM(370), Value(t28835), SITE(18481)); t28835; });
(void)(co_await Each{({ const Value t28836 = S44_18621; ({ const Value t28837[] = {({ const Value t28838 = a2_18622; ({ const Value t28839[] = {TX(286), Value(2.0)}; invoke(t28838, NM(1131), SITE(18482), t28839, uint32_t(2)); }); }), ({ const Value t28840 = b_18623; ({ const Value t28841[] = {Value((num(get(S44_18621, NM(7), SITE(18483))) - 0.45)), get(S44_18621, NM(493), SITE(18484)), made(SHAPE(281), {Value(true)})}; invoke(t28840, NM(1127), SITE(18485), t28841, uint32_t(3)); }); })}; invoke(t28836, NM(292), SITE(18486), t28837, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28842 = S44_18621; ({ const Value t28843[] = {({ const Value t28844 = a2_18622; ({ const Value t28845[] = {TX(499), Value(6.0)}; invoke(t28844, NM(1131), SITE(18487), t28845, uint32_t(2)); }); }), ({ const Value t28846 = b_18623; ({ const Value t28847[] = {TX(1235), Value(6.0)}; invoke(t28846, NM(1131), SITE(18488), t28847, uint32_t(2)); }); })}; invoke(t28842, NM(292), SITE(18489), t28843, uint32_t(2)); }); })});
(void)({ const bool t28848 = true; set(g_18624, NM(1135), Value(t28848), SITE(18490)); t28848; });
(void)(co_await Each{({ const Value t28849 = S44_18621; ({ const Value t28850[] = {({ const Value t28851 = a2_18622; ({ const Value t28852[] = {TX(1129), Value(2.0)}; invoke(t28851, NM(1131), SITE(18491), t28852, uint32_t(2)); }); }), ({ const Value t28853 = b_18623; ({ const Value t28854[] = {TX(1209), Value(2.0)}; invoke(t28853, NM(1131), SITE(18492), t28854, uint32_t(2)); }); })}; invoke(t28849, NM(292), SITE(18493), t28850, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28855 = S44_18621; ({ const Value t28856[] = {({ const Value t28857 = a2_18622; ({ const Value t28858[] = {TX(1564), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t28857, NM(1131), SITE(18494), t28858, uint32_t(3)); }); }), ({ const Value t28859 = b_18623; ({ const Value t28860[] = {TX(1564), Value(2.0)}; invoke(t28859, NM(1131), SITE(18495), t28860, uint32_t(2)); }); })}; invoke(t28855, NM(292), SITE(18496), t28856, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28861 = S44_18621; ({ const Value t28862[] = {({ const Value t28863 = a2_18622; ({ const Value t28864[] = {G.slow3_2163}; invoke(t28863, NM(715), SITE(18497), t28864, uint32_t(1)); }); }), ({ const Value t28865 = b_18623; ({ const Value t28866[] = {G.slow3_2163}; invoke(t28865, NM(715), SITE(18498), t28866, uint32_t(1)); }); })}; invoke(t28861, NM(292), SITE(18499), t28862, uint32_t(2)); }); })});
co_return undefined;
}
Value w1836(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1836(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// in2 80046
double f2192(Value q2_21313) { Globals& G = *now_; 
return (num(({ const Value t34502[] = {q2_21313}; call(G.base_295, undefined, t34502, uint32_t(1)); })) - 2.0);
}
// curb 80118
Value f2206(Value K2_21346, Value R6_21347) { Globals& G = *now_; 
const Value t34530 = K2_21346; needObject(t34530); Value c2_21348 = get(t34530, NM(186), SITE(22232)); Value css12_21349 = get(t34530, NM(555), SITE(22233)); Value mixc18_21350 = get(t34530, NM(556), SITE(22234)); Value L5_21351 = get(t34530, NM(207), SITE(22235)); Value WHITE36_21352 = get(t34530, NM(1225), SITE(22236)); Value on14_21353 = Value(function(w2207, "on14", 1, {R6_21347}, 2));
for (Walk t34531(listed({listed({Value(function(w2208, "", 1, {R6_21347}, 2)), Value(0.7)}), listed({Value(function(w2209, "", 1, {R6_21347}, 2)), Value(0.95)})})); t34531.next();) { const Value t34532 = listOf(t34531.now()); Value z_21357 = element(t34532, 0.0); Value a2_21358 = element(t34532, 1.0);
{
(void)({ const Value t34533 = c2_21348; invoke(t34533, NM(119), SITE(22237), nullptr, uint32_t(0)); });
(void)({ const Value t34534[] = {K2_21346, R6_21347, z_21357, on14_21353, Value(0.06)}; call(G.path2_2536, undefined, t34534, uint32_t(5)); });
(void)({ const Value t34539 = ({ const Value t34535[] = {({ const Value t34536[] = {({ const Value t34537 = L5_21351; ({ const Value t34538[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t34537, NM(193), SITE(22238), t34538, uint32_t(1)); }); }), WHITE36_21352, Value(0.1)}; call(mixc18_21350, undefined, t34536, uint32_t(3)); }), a2_21358}; call(css12_21349, undefined, t34535, uint32_t(2)); }); set(c2_21348, NM(289), t34539, SITE(22239)); t34539; });
(void)({ const double t34540 = 1.7; set(c2_21348, NM(290), Value(t34540), SITE(22240)); t34540; });
(void)({ const Value t34541 = c2_21348; invoke(t34541, NM(291), SITE(22241), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80120
Value w2208(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21347 = c.fn->held_()[0];  Value i_21355 = c[0]; 
return ({ const Value t34542[] = {element(get(R6_21347, NM(1253), SITE(22246)), i_21355)}; call(G.farOf_299, undefined, t34542, uint32_t(1)); });
}
// glint 81100
Value f2253(Value K2_21959, Value x_21960, double y_21961, double m3_21962, Value a2_21963) { 
const Value t35680 = K2_21959; needObject(t35680); Value c2_21964 = get(t35680, NM(186), SITE(22733)); Value css12_21965 = get(t35680, NM(555), SITE(22734)); Value LAMP11_21966 = get(t35680, NM(1443), SITE(22735)); Value WHITE36_21967 = get(t35680, NM(1225), SITE(22736)); double dim15_21968 = (1.0 - (0.6 * num(({ const Value t35681 = get(K2_21959, NM(1444), SITE(22737)); truthy(t35681) ? t35681 : Value(0.0); })))); double r4_21969 = ((1.5 * m3_21962) * (0.6 + (0.4 * dim15_21968))); Value g_21970 = ({ const Value t35682 = c2_21964; ({ const Value t35683[] = {x_21960, Value(y_21961), Value(0.0), x_21960, Value(y_21961), Value(r4_21969)}; invoke(t35682, NM(44), SITE(22738), t35683, uint32_t(6)); }); });
(void)({ const Value t35684 = g_21970; ({ const Value t35685[] = {Value(0.0), ({ const Value t35686[] = {WHITE36_21967, Value((0.95 * num(a2_21963)))}; call(css12_21965, undefined, t35686, uint32_t(2)); })}; invoke(t35684, NM(45), SITE(22739), t35685, uint32_t(2)); }); });
(void)({ const Value t35687 = g_21970; ({ const Value t35688[] = {Value(0.14), ({ const Value t35689[] = {LAMP11_21966, Value(((0.6 * num(a2_21963)) * dim15_21968))}; call(css12_21965, undefined, t35689, uint32_t(2)); })}; invoke(t35687, NM(45), SITE(22740), t35688, uint32_t(2)); }); });
(void)({ const Value t35690 = g_21970; ({ const Value t35691[] = {Value(0.5), ({ const Value t35692[] = {LAMP11_21966, Value(((0.12 * num(a2_21963)) * dim15_21968))}; call(css12_21965, undefined, t35692, uint32_t(2)); })}; invoke(t35690, NM(45), SITE(22741), t35691, uint32_t(2)); }); });
(void)({ const Value t35693 = g_21970; ({ const Value t35694[] = {Value(1.0), ({ const Value t35695[] = {LAMP11_21966, Value(0.0)}; call(css12_21965, undefined, t35695, uint32_t(2)); })}; invoke(t35693, NM(45), SITE(22742), t35694, uint32_t(2)); }); });
(void)({ const Value t35696 = g_21970; set(c2_21964, NM(27), t35696, SITE(22743)); t35696; });
(void)({ const Value t35697 = c2_21964; ({ const Value t35698[] = {Value((num(x_21960) - r4_21969)), Value((y_21961 - r4_21969)), Value((2.0 * r4_21969)), Value((2.0 * r4_21969))}; invoke(t35697, NM(46), SITE(22744), t35698, uint32_t(4)); }); });
return undefined;
}
// strip6 83563
Value f2355(double k2_23065, double rough_23066, Value l_23022, Value T7_23021, bool tip2_23011, double hide_23020, Box* from__23019, Value b_23001, Value n3_22996, Box* c2_22019) { Globals& G = *now_; 
Value R6_23067 = Value(array()); Value S44_23068 = Value(array());
{ double q2_23069 = 1.0;
for (; ({ double t38788 = q2_23069; (t38788 < (num(lengthOf(l_23022, SITE(24661))) - 1.0)); }); (q2_23069 = (q2_23069 + 1.0))) {
{
double w__23070 = (num(element(T7_23021, (q2_23069 - 1.0))) * 8.0); Value p_23071 = element(l_23022, q2_23069); double tx_23072 = ({ Value t38789 = element(element(l_23022, (q2_23069 + 1.0)), 0.0); (num(t38789) - num(element(element(l_23022, (q2_23069 - 1.0)), 0.0))); }); double ty_23073 = ({ Value t38790 = element(element(l_23022, (q2_23069 + 1.0)), 1.0); (num(t38790) - num(element(element(l_23022, (q2_23069 - 1.0)), 1.0))); }); double w2_23074 = ({ double t38793 = (num(element(p_23071, 2.0)) * k2_23065); (t38793 * num((tip2_23011 ? ({ const Value t38791[] = {Value((w__23070 / 8.0)), Value((-0.03)), Value(0.5)}; call(G.ease_267, undefined, t38791, uint32_t(3)); }) : Value((1.0 - (hide_23020 * (1.0 - num(({ const Value t38792[] = {Value(((w__23070 / 8.0) - num(from__23019->v))), Value((-0.12)), Value(0.22)}; call(G.ease_267, undefined, t38792, uint32_t(3)); }))))))))); }); double h5_23075 = (w2_23074 * 0.38); double u_23076 = ({ const double t38794 = Jhypot((w2_23074 * ty_23073), (h5_23075 * tx_23072)); truthy(t38794) ? t38794 : 1.0; }); double nx2_23077 = (((w2_23074 * w2_23074) * ty_23073) / u_23076); double ny_23078 = ((((-h5_23075) * h5_23075) * tx_23072) / u_23076); double r12_23079 = (1.0 + (rough_23066 * num(({ const Value t38795[] = {Value(double(i32(num(get(b_23001, NM(103), SITE(24662)))) | i32(0.0))), Value(1748.0), Value(((num(n3_22996) * 8.0) + w__23070))}; call(G.noise_269, undefined, t38795, uint32_t(3)); })))); double r22_23080 = (1.0 + (rough_23066 * num(({ const Value t38796[] = {Value(double(i32(num(get(b_23001, NM(103), SITE(24663)))) | i32(0.0))), Value(1749.0), Value(((num(n3_22996) * 8.0) + w__23070))}; call(G.noise_269, undefined, t38796, uint32_t(3)); }))));
(void)({ const Value t38797 = R6_23067; ({ const Value t38798[] = {listed({Value((num(element(p_23071, 0.0)) - (nx2_23077 * r12_23079))), Value((num(element(p_23071, 1.0)) - (ny_23078 * r12_23079)))})}; invoke(t38797, NM(2), SITE(24664), t38798, uint32_t(1)); }); });
(void)({ const Value t38799 = S44_23068; ({ const Value t38800[] = {listed({add(element(p_23071, 0.0), Value((nx2_23077 * r22_23080))), add(element(p_23071, 1.0), Value((ny_23078 * r22_23080)))})}; invoke(t38799, NM(2), SITE(24665), t38800, uint32_t(1)); }); });
}
} }
(void)({ const Value t38801 = c2_22019->v; invoke(t38801, NM(119), SITE(24666), nullptr, uint32_t(0)); });
(void)({ const Value t38802 = R6_23067; ({ const Value t38803[] = {Value(function(w2356, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; invoke(t38802, NM(21), SITE(24667), t38803, uint32_t(1)); }); });
for (Walk t38804(({ const Value t38805 = S44_23068; invoke(t38805, NM(59), SITE(24668), nullptr, uint32_t(0)); })); t38804.next();) { Value p_23083 = t38804.now();
(void)({ const Value t38806 = c2_22019->v; ({ const Value t38807[] = {element(p_23083, 0.0), element(p_23083, 1.0)}; invoke(t38806, NM(276), SITE(24669), t38807, uint32_t(2)); }); });
}
(void)({ const Value t38808 = c2_22019->v; invoke(t38808, NM(277), SITE(24670), nullptr, uint32_t(0)); });
return undefined;
}
// r4 83718
Value f2369(double n3_23175, Value world_22021, Box* i_23159) { Globals& G = *now_; 
return ({ const Value t39100[] = {get(world_22021, NM(492), SITE(24840)), Value((940.0 + n3_23175)), i_23159->v}; call(G.hash_268, undefined, t39100, uint32_t(3)); });
}
// put7 84059
Value f2399(Value pick7_23386, Value col_23387, double al_23388, double from4_23389, Box* c2_22019, Value l_23358, Value name_23359, Box* WX_22078, Value line_2_23368, Value move__23367) { Globals& G = *now_; if (missing(from4_23389)) from4_23389 = 0.0; 
if ((al_23388 < 0.02)) {
return undefined;
}
bool any2_23390 = false;
(void)({ const Value t39637 = c2_22019->v; invoke(t39637, NM(119), SITE(25194), nullptr, uint32_t(0)); });
{ double i_23391 = 0.0;
for (; ({ double t39639 = i_23391; less(Value(t39639), lengthOf(l_23358, SITE(25195)), 0); }); (void)(i_23391 = (i_23391 + 5.0))) {
{
Value T7_23392 = element(l_23358, (i_23391 + 3.0));
if (less(T7_23392, Value((28.0 + from4_23389)), 0)) {
continue;
}
Value w2_23393 = ({ const Value t39640[] = {name_23359, element(l_23358, i_23391)}; call(G.workOf_284, undefined, t39640, uint32_t(2)); });
if (!truthy(w2_23393)) {
return undefined;
}
if (truthy(WX_22078->v)) {
(void)(G.BEND_2670 = ({ const Value t39641 = WX_22078->v; ({ const Value t39642[] = {element(l_23358, (i_23391 + 1.0)), element(l_23358, (i_23391 + 4.0)), name_23359}; invoke(t39641, NM(708), SITE(25196), t39642, uint32_t(3)); }); }));
}
if (equal(get(c2_22019->v, NM(522), SITE(25197)), Value(true))) {
{
Value q2_23394 = ({ const Value t39643[] = {w2_23393, T7_23392}; call(pick7_23386, undefined, t39643, uint32_t(2)); });
if (truthy(lengthOf(q2_23394, SITE(25198)))) {
{
(void)(any2_23390 = true);
(void)({ const Value t39644 = c2_22019->v; ({ const Value t39645[] = {({ const Value t39646[] = {q2_23394}; call(G.massOf_283, undefined, t39646, uint32_t(1)); }), element(l_23358, (i_23391 + 1.0)), element(l_23358, (i_23391 + 2.0)), T7_23392, Value(1.0), G.BEND_2670}; invoke(t39644, NM(1455), SITE(25199), t39645, uint32_t(6)); }); });
}
}
continue;
}
}
for (Walk t39647(({ const Value t39648[] = {w2_23393, T7_23392}; call(pick7_23386, undefined, t39648, uint32_t(2)); })); t39647.next();) { Value q2_23395 = t39647.now();
{
Value X_23396 = element(l_23358, (i_23391 + 1.0)); Value Y2_23397 = element(l_23358, (i_23391 + 2.0));
(void)(any2_23390 = true);
{ double e_23398 = 0.0;
for (; ({ double t39650 = e_23398; less(Value(t39650), lengthOf(q2_23395, SITE(25200)), 0); }); (e_23398 = (e_23398 + 1.0))) {
{
Value y_23399 = element(element(q2_23395, e_23398), 1.0); Value x_23400 = add(X_23396, Value((num(({ Value t39651 = element(element(q2_23395, e_23398), 0.0); add(t39651, Value(((num(G.BEND_2670) * num(y_23399)) * num(y_23399)))); })) * num(T7_23392))));
if (truthy(e_23398)) { (void)({ const Value t39652 = line_2_23368; ({ const Value t39653[] = {c2_22019->v, x_23400, Value((num(Y2_23397) - (num(y_23399) * num(T7_23392))))}; invoke(t39652, NM(516), SITE(25201), t39653, uint32_t(3)); }); });
 } else { (void)({ const Value t39654 = move__23367; ({ const Value t39655[] = {c2_22019->v, x_23400, Value((num(Y2_23397) - (num(y_23399) * num(T7_23392))))}; invoke(t39654, NM(516), SITE(25202), t39655, uint32_t(3)); }); });
 }
}
} }
(void)(any2_23390 = true);
}
}
}
} }
if (any2_23390) {
{
(void)({ Value t39659 = c2_22019->v; ({ const Value t39658 = ({ const Value t39656[] = {col_23387, ({ const Value t39657[] = {Value(al_23388)}; call(G.clamp4_264, undefined, t39657, uint32_t(1)); })}; call(G.css2_2554, undefined, t39656, uint32_t(2)); }); set(t39659, NM(27), t39658, SITE(25203)); t39658; }); });
(void)({ const Value t39660[] = {Value(function(w2400, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; call(G.plain2_1087, undefined, t39660, uint32_t(1)); });
}
}
return undefined;
}
// function 84089
Value w2400(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39661 = c2_22019->v; invoke(t39661, NM(204), SITE(25204), nullptr, uint32_t(0)); });
}
// winter3 84126
Value f2408(Value l_23429, Value name_23430, Value z_23431, double blur3_23432, Box* tone3_22120, Box* L5_22077, Box* c2_22019, Box* WX_22078, Box* frost_22110, Box* ground8_22113, Box* snowy7_22109, Box* white2_22071, Box* airy2_22118, Value st6_22022, Box* here3_22047) { Globals& G = *now_; 
Value list5_23433 = ({ Value t39672 = G.SHAPES2_2661; element(t39672, (equal(name_23430, TX(1979)) ? TX(32) : (equal(name_23430, TX(1982)) ? TX(998) : TX(1949)))); }); Value wood5_23434 = ({ const Value t39673[] = {f2592(z_23431, ({ const Value t39674 = L5_22077->v; ({ const Value t39675[] = {(equal(name_23430, TX(1982)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t39674, NM(193), SITE(25217), t39675, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), get(L5_22077->v, NM(104), SITE(25218)), Value((0.5 * (1.0 - num(get(L5_22077->v, NM(576), SITE(25219))))))}; call(G.mixc3_2555, undefined, t39673, uint32_t(3)); }); double soft9_23435 = (1.0 / (1.0 + (blur3_23432 / 10.0)));
for (Walk t39676(listed({Value(0.0), Value(1.0)})); t39676.next();) { Value pass2_23436 = t39676.now();
{
(void)({ const Value t39677 = c2_22019->v; invoke(t39677, NM(119), SITE(25220), nullptr, uint32_t(0)); });
double W9_23437 = 0.0;
{ double i_23438 = 0.0;
for (; ({ double t39679 = i_23438; less(Value(t39679), lengthOf(l_23429, SITE(25221)), 0); }); (void)(i_23438 = (i_23438 + 5.0))) {
{
Value X_23439 = element(l_23429, (i_23438 + 1.0)); Value Y2_23440 = element(l_23429, (i_23438 + 2.0)); Value T7_23441 = element(l_23429, (i_23438 + 3.0)); Value q2_23442 = element(list5_23433, ({ Value t39682 = ({ double t39681 = ({ Value t39680 = element(l_23429, (i_23438 + 4.0)); Jmod(num(t39680), num(lengthOf(list5_23433, SITE(25222)))); }); add(Value(t39681), lengthOf(list5_23433, SITE(25223))); }); Jmod(num(t39682), num(lengthOf(list5_23433, SITE(25224)))); })); double turn9_23443 = (truthy(double(i32(num(element(l_23429, (i_23438 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_23444 = (less(T7_23441, Value(34.0), 0) ? 1.0 : 0.0); double lean6_23445 = (truthy(WX_22078->v) ? (num(({ const Value t39683 = WX_22078->v; ({ const Value t39684[] = {X_23439, element(l_23429, (i_23438 + 4.0)), name_23430}; invoke(t39683, NM(708), SITE(25225), t39684, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W9_23437 = Jmax(W9_23437, num(T7_23441)));
for (Walk t39685(q2_23442); t39685.next();) { const Value t39686 = listOf(t39685.now()); Value a2_23446 = element(t39686, 0.0); Value b_23447 = element(t39686, 1.0); Value e_23448 = element(t39686, 2.0); Value g_23449 = element(t39686, 3.0); Value deep5_23450 = element(t39686, 4.0);
{
if ((!equal(Value((less(deep5_23450, Value(2.0), 1) ? 0.0 : 1.0)), pass2_23436) || less(deep5_23450, Value(cut3_23444), 0))) {
continue;
}
(void)({ const Value t39687 = c2_22019->v; ({ const Value t39688[] = {add(X_23439, Value((({ double t39689 = (num(a2_23446) * turn9_23443); (t39689 + ((lean6_23445 * num(b_23447)) * num(b_23447))); }) * num(T7_23441)))), Value((num(Y2_23440) - (num(b_23447) * num(T7_23441))))}; invoke(t39687, NM(326), SITE(25226), t39688, uint32_t(2)); }); });
(void)({ const Value t39690 = c2_22019->v; ({ const Value t39691[] = {add(X_23439, Value((({ double t39692 = (num(e_23448) * turn9_23443); (t39692 + ((lean6_23445 * num(g_23449)) * num(g_23449))); }) * num(T7_23441)))), Value((num(Y2_23440) - (num(g_23449) * num(T7_23441))))}; invoke(t39690, NM(276), SITE(25227), t39691, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t39693 = TX(225); set(c2_22019->v, NM(325), t39693, SITE(25228)); t39693; });
(void)({ Value t39696 = c2_22019->v; ({ const Value t39695 = ({ const Value t39694[] = {(truthy(pass2_23436) ? f2588(wood5_23434, Value(0.18), snowy7_22109, white2_22071) : wood5_23434), Value(((truthy(pass2_23436) ? 0.66 : 0.95) * soft9_23435))}; call(G.css2_2554, undefined, t39694, uint32_t(2)); }); set(t39696, NM(289), t39695, SITE(25229)); t39695; }); });
(void)({ Value t39701 = c2_22019->v; ({ const Value t39700 = (truthy(pass2_23436) ? ({ const Value t39697[] = {Value((W9_23437 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t39697, uint32_t(3)); }) : (equal(name_23430, TX(1982)) ? ({ const Value t39698[] = {Value((W9_23437 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_264, undefined, t39698, uint32_t(3)); }) : ({ const Value t39699[] = {Value((W9_23437 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_264, undefined, t39699, uint32_t(3)); }))); set(t39701, NM(290), t39700, SITE(25230)); t39700; }); });
(void)({ const Value t39702 = c2_22019->v; invoke(t39702, NM(291), SITE(25231), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39703 = TX(241); set(c2_22019->v, NM(325), t39703, SITE(25232)); t39703; });
return undefined;
}
// dim15 84961
Value f2451(Value q2_23824, Value a2_23825, Box* tone3_22120, Value z_23815, Box* L5_22077, Box* ground8_22113, Box* airy2_22118, Value st6_22022, Box* here3_22047) { Globals& G = *now_; if (missing(a2_23825)) a2_23825 = Value(0.0); 
return ({ const Value t40995[] = {({ const Value t40996[] = {({ const Value t40997[] = {f2592(z_23815, ({ const Value t40998 = L5_22077->v; ({ const Value t40999[] = {({ const Value t41000[] = {q2_23824}; call(G.hex5_2553, undefined, t41000, uint32_t(1)); })}; invoke(t40998, NM(193), SITE(25992), t40999, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), get(L5_22077->v, NM(104), SITE(25993)), Value((0.35 * num(get(L5_22077->v, NM(65), SITE(25994)))))}; call(G.mixc3_2555, undefined, t40997, uint32_t(3)); }), G.BLACK8_2634, a2_23825}; call(G.mixc3_2555, undefined, t40996, uint32_t(3)); })}; call(G.css2_2554, undefined, t40995, uint32_t(1)); });
}
Value w2451(const Call& c) { (void)c; Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23815 = c.fn->held_()[1]; Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22022 = c.fn->held_()[5]; Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2451(c[0], c[1], tone3_22120, z_23815, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047)); }
// picnic2 85881
Value f2519(double x_24269, Value y_24270, Value a2_24271, Box* c2_22019) { Globals& G = *now_; 
(void)({ Value t42145 = c2_22019->v; ({ const Value t42144 = ({ const Value t42143[] = {G.WHITE10_2631, a2_24271}; call(G.css2_2554, undefined, t42143, uint32_t(2)); }); set(t42145, NM(289), t42144, SITE(26664)); t42144; }); });
(void)({ const double t42146 = 1.2; set(c2_22019->v, NM(290), Value(t42146), SITE(26665)); t42146; });
(void)({ const Value t42147 = c2_22019->v; invoke(t42147, NM(119), SITE(26666), nullptr, uint32_t(0)); });
(void)({ const Value t42148 = c2_22019->v; ({ const Value t42149[] = {Value((x_24269 - 4.0)), Value((num(y_24270) - 2.0))}; invoke(t42148, NM(326), SITE(26667), t42149, uint32_t(2)); }); });
(void)({ const Value t42150 = c2_22019->v; ({ const Value t42151[] = {Value((x_24269 + 4.0)), Value((num(y_24270) - 2.0))}; invoke(t42150, NM(276), SITE(26668), t42151, uint32_t(2)); }); });
(void)({ const Value t42152 = c2_22019->v; ({ const Value t42153[] = {Value((x_24269 - 6.0)), add(y_24270, Value(1.4))}; invoke(t42152, NM(326), SITE(26669), t42153, uint32_t(2)); }); });
(void)({ const Value t42154 = c2_22019->v; ({ const Value t42155[] = {Value((x_24269 + 6.0)), add(y_24270, Value(1.4))}; invoke(t42154, NM(276), SITE(26670), t42155, uint32_t(2)); }); });
(void)({ const Value t42156 = c2_22019->v; ({ const Value t42157[] = {Value((x_24269 - 2.4)), Value((num(y_24270) - 2.0))}; invoke(t42156, NM(326), SITE(26671), t42157, uint32_t(2)); }); });
(void)({ const Value t42158 = c2_22019->v; ({ const Value t42159[] = {Value((x_24269 - 4.4)), add(y_24270, Value(5.0))}; invoke(t42158, NM(276), SITE(26672), t42159, uint32_t(2)); }); });
(void)({ const Value t42160 = c2_22019->v; ({ const Value t42161[] = {Value((x_24269 + 2.4)), Value((num(y_24270) - 2.0))}; invoke(t42160, NM(326), SITE(26673), t42161, uint32_t(2)); }); });
(void)({ const Value t42162 = c2_22019->v; ({ const Value t42163[] = {Value((x_24269 + 4.4)), add(y_24270, Value(5.0))}; invoke(t42162, NM(276), SITE(26674), t42163, uint32_t(2)); }); });
(void)({ const Value t42164 = c2_22019->v; invoke(t42164, NM(291), SITE(26675), nullptr, uint32_t(0)); });
return undefined;
}
// slew 85938
Value f2525(Value dir_24301, Value side8_24302, Value v__24303, Value x_24304, double y_24305, Value long4_24306, Box* c2_22019, Box* eye5_22048) { Globals& G = *now_; if (missing(long4_24306)) long4_24306 = Value(4.5); 
double a2_24307 = ({ Value t42247 = ({ const Value t42246[] = {Value((num(side8_24302) / Jmax(9.0, std::fabs(num(v__24303))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_264, undefined, t42246, uint32_t(3)); }); (num(t42247) * Jmin(1.0, (5.0 / num(long4_24306)))); });
if ((std::fabs(a2_24307) < 0.01)) {
return undefined;
}
(void)({ const Value t42248 = c2_22019->v; ({ const Value t42249[] = {x_24304, Value(y_24305)}; invoke(t42248, NM(187), SITE(26728), t42249, uint32_t(2)); }); });
(void)({ const Value t42250 = c2_22019->v; ({ const Value t42251[] = {Value((((((-num(dir_24301)) * a2_24307) * num(eye5_22048->v)) / 30.0) * 1.2))}; invoke(t42250, NM(279), SITE(26729), t42251, uint32_t(1)); }); });
(void)({ const Value t42252 = c2_22019->v; ({ const Value t42253[] = {Value(std::cos(a2_24307)), Value(1.0)}; invoke(t42252, NM(188), SITE(26730), t42253, uint32_t(2)); }); });
(void)({ const Value t42254 = c2_22019->v; ({ const Value t42255[] = {Value((-num(x_24304))), Value((-y_24305))}; invoke(t42254, NM(187), SITE(26731), t42255, uint32_t(2)); }); });
return undefined;
}
// function 81933
Value w2580(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24661 = c[0]; Value i_24662 = c[1]; 
return Value(Jmax(num(q2_24661), num(({ const Value t43090[] = {Value((num(get(i_24662, NM(101), SITE(27211))) - num(own9_22027->v))), Value(6.0), Value(60.0)}; call(G.ease_267, undefined, t43090, uint32_t(3)); }))));
}
// function 81937
Value w2587(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22078 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_24669 = c[0]; Value i_24670 = c[1]; 
return ({ const Value t43096[] = {q2_24669, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_24670), (truthy(WX_22078->v) ? ({ const Value t43097[] = {({ const Value t43098 = get(here3_22047->v, NM(1063), SITE(27218)); truthy(t43098) ? t43098 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t43097, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_265, undefined, t43096, uint32_t(3)); });
}
// kit5 81952
Value f2594(Value st6_22022, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Box* c2_22019, Value box11_22020, Box* right2_22054, Value world_22021, Box* land2_22037, Box* s2_22042, Box* v_22029, Box* vel_22028, Box* f3_22040, Box* k_22039, Box* dz_22032, Box* PX_22055, Box* PY_22056, Box* H0_22049, Box* yh_22052, Box* bot_22053, Box* X0_22155, Box* X1_22156, Box* L5_22077, Box* line10_22116, Box* pale2_22115, Box* white2_22071, Box* here3_22047, Box* here__22075, Box* time_22034, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* RG_22033, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* tone3_22120, Box* across4_22203, Box* airy2_22118, Box* frost_22110, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* smear_22121, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* near15_22171, Box* clearOf_22178, Box* kit__22127) { Globals& G = *now_; 
return ({ Value t43110 = kit__22127->v; if (!truthy(t43110)) { t43110 = made(SHAPE(492), {Value(!!truthy(get(st6_22022, NM(1455), SITE(27230)))), keep4_22131->v, big4_22124->v, turn8_22036->v, sunX_22061->v, view10_22057->v, along4_22251->v, inTunnel_22137->v, Value(G.STEP7_2625), c2_22019->v, box11_22020, right2_22054->v, world_22021, land2_22037->v, st6_22022, s2_22042->v, v_22029->v, vel_22028->v, f3_22040->v, k_22039->v, dz_22032->v, PX_22055->v, PY_22056->v, H0_22049->v, yh_22052->v, bot_22053->v, X0_22155->v, X1_22156->v, L5_22077->v, line10_22116->v, pale2_22115->v, white2_22071->v, here3_22047->v, here__22075->v, time_22034->v, sky3_22058->v, lamps4_22090->v, lampK_22087->v, Value(true), glare2_22094->v, thick_22096->v, win3_22099->v, hour_22095->v, dew_22123->v, doy_22066->v, sunEl_22059->v, bare6_22068->v, autumn2_22067->v, snow2_22069->v, ra_22072->v, rb_22073->v, rt_22074->v, RG_22033->v, now4_22102->v, own9_22027->v, len3_22038->v, water5_22136->v, seaNow_22145->v, FARS2_22150->v, motor_22151->v, G.css2_2554, G.mixc3_2555, G.hex5_2553, G.F_31, tone3_22120->v, across4_22203->v, airy2_22118->v, frost_22110->v, dry6_22111->v, ground8_22113->v, rock3_22114->v, smear_22121->v, ({ const Value t43111[] = {line10_22116->v, Value(0.7)}; call(G.css2_2554, undefined, t43111, uint32_t(2)); }), ride6_22288->v, veh_22290->v, folk4_22244->v, lives_22240->v, herd_22248->v, animal_22246->v, stroll2_22245->v, looks_22243->v, dust2_22249->v, blinkOn_22250->v, headlamp_22292->v, near15_22171->v, clearOf_22178->v, world_22021, G.hash_268, G.noise_269, G.clamp4_264, G.mix3_265, G.ease_267, G.SHAPES2_2661, G.poly_2672, G.area4_2671, G.bird_7448, G.beast_7446, G.person_7447, G.sketch_7419, G.WARM11_2630, G.WHITE10_2631, G.LAMP4_2633, G.RED9_2632, G.BLACK8_2634}); kit__22127->v = t43110; } t43110; });
}
// coastOf 82025
Value f2611(double X_24740, Box* s2_22042, Box* coasts_22134) { 
if (less(Value(X_24740), s2_22042->v, 1)) {
{
{ Value i_24741 = lengthOf(get(coasts_22134->v, NM(117), SITE(27258)), SITE(27259));
for (; truthy(({ const double t43181 = num(i_24741); i_24741 = Value((t43181 - 1.0)); t43181; })); ) {
if (less(({ Value t43182 = get(coasts_22134->v, NM(117), SITE(27260)); element(t43182, i_24741); }), Value(X_24740), 0)) {
return (less(({ Value t43184 = get(coasts_22134->v, NM(117), SITE(27262)); element(t43184, i_24741); }), s2_22042->v, 1) ? ({ Value t43183 = get(coasts_22134->v, NM(117), SITE(27261)); element(t43183, i_24741); }) : null);
}
} }
}
} else {
for (Walk t43185(get(coasts_22134->v, NM(117), SITE(27263))); t43185.next();) { Value q2_24742 = t43185.now();
if (less(q2_24742, Value(X_24740), 1)) {
return (less(q2_24742, s2_22042->v, 0) ? q2_24742 : null);
}
}
}
return null;
}
// at19 86571
Value f2698(double i_25240, Value H7_25204, double i0_25201, double R6_25200) { 
return element(H7_25204, ((i_25240 - i0_25201) + R6_25200));
}
// function 90170
Value w2795(const Call& c) { (void)c;     Value i_25779 = c[0]; 
return Value((!equal(get(i_25779, NM(83), SITE(28521)), TX(616)) || less(get(i_25779, NM(493), SITE(28522)), Value(90.0), 0)));
}
// h4 91832
Value f2853(double q2_26236, Value K2_26219, Value o_26223) { Globals& G = *now_; 
return ({ const Value t45876[] = {get(get(K2_26219, NM(500), SITE(29067)), NM(492), SITE(29068)), Value((763.0 + q2_26236)), get(o_26223, NM(495), SITE(29069)), get(o_26223, NM(126), SITE(29070))}; call(G.hash_268, undefined, t45876, uint32_t(4)); });
}
// function 96803
Value w2935(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26766 = c.fn->held_()[0]; const Value d_26767 = c.fn->held_()[1];  Value P15_26768 = c[0]; Value r4_26769 = c[1]; Value i_26770 = c[2]; Value X_26771 = c[3]; Value Q6_26772 = c[4]; Value K3_26773 = c[5]; Value on14_26774 = c[6]; 
Value town2_26775 = ({ const Value t47019[] = {K3_26773, X_26771}; call(G.townAt_1136, undefined, t47019, uint32_t(2)); }); Value sorts_26776 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own9_26777 = ({ const Value t47021 = ({ const Value t47020[] = {get(K3_26773, NM(500), SITE(29709)), town2_26775, Value(26.0), Value(18.0), Value(4.0)}; call(G.once2_1135, undefined, t47020, uint32_t(5)); }); ({ const Value t47022[] = {i_26770}; invoke(t47021, NM(229), SITE(29710), t47022, uint32_t(1)); }); }); double turn8_26778 = double(i32((num(({ const Value t47023[] = {get(get(K3_26773, NM(500), SITE(29711)), NM(492), SITE(29712)), Value(1911.0), Value(double(i32(num(get(town2_26775, NM(103), SITE(29713)))) | i32(0.0)))}; call(G.hash_268, undefined, t47023, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_26779 = (equal(own9_26777, Value(6.0)) ? Value(4.0) : (equal(own9_26777, Value(11.0)) ? Value(6.0) : (less(own9_26777, Value(0.0), 3) ? Value(((Jmod(num(own9_26777), 3.0) == 1.0) ? 1.0 : (equal(own9_26777, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_26776, Jmod((Jmod(num(i_26770), 6.0) + 6.0), 6.0))))); Value C7_26780 = ({ Value t47025 = G.NEON2_2822; element(t47025, ({ Value t47024 = G.COLS2_2857; element(t47024, Jmod((Jmod(num(i_26770), 6.0) + 6.0), 6.0)); })); }); Value D11_26781 = ({ Value t47027 = G.NEON2_2822; element(t47027, ({ Value t47026 = G.COLS2_2857; element(t47026, Jmod((Jmod(((num(i_26770) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_26779, Value(3.0), 0)) {
{
double h4_26782 = (10.0 + (4.0 * num(({ const Value t47028[] = {Value(1.0)}; call(r4_26769, undefined, t47028, uint32_t(1)); })))); Value n3_26783 = ({ Value t47031 = G.NAMES7_3035; element(t47031, Jmod(({ double t47030 = ({ Value t47029 = add(own9_26777, Value(turn8_26778)); (num(t47029) - double(less(own9_26777, Value(6.0), 1))); }); (t47030 - double(less(own9_26777, Value(11.0), 1))); }), 16.0)); });
(void)f2930(K3_26773, P15_26768, 1.0, 23.0, h4_26782, C7_26780, D11_26781, n3_26783, Value(double(i32(num(i_26770)) & i32(1023.0))));
if (equal(o_26779, Value(1.0))) {
{
(void)({ const Value t47032 = P15_26768; ({ const Value t47033[] = {listed({listed({listed({Value(4.0), Value((h4_26782 - 2.0))}), listed({Value(4.0), Value((h4_26782 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t47032, NM(210), SITE(29714), t47033, uint32_t(3)); }); });
(void)({ const Value t47034 = P15_26768; ({ const Value t47035[] = {Value(2.4), Value(h4_26782), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t47034, NM(476), SITE(29715), t47035, uint32_t(5)); }); });
(void)({ const Value t47036[] = {K3_26773, P15_26768, ({ const Value t47043 = element(({ const Value t47041 = ({ const Value t47039 = ({ const Value t47037 = n3_26783; ({ const Value t47038[] = {TX(2142), TX(2)}; invoke(t47037, NM(1654), SITE(29716), t47038, uint32_t(2)); }); }); ({ const Value t47040[] = {TX(67)}; invoke(t47039, NM(20), SITE(29717), t47040, uint32_t(1)); }); }); ({ const Value t47042[] = {Value(function(w2936, "", 2, {}, 2))}; invoke(t47041, NM(78), SITE(29718), t47042, uint32_t(1)); }); }), 0.0); ({ const Value t47044[] = {Value(0.0), Value(10.0)}; invoke(t47043, NM(74), SITE(29719), t47044, uint32_t(2)); }); }), Value(4.0), Value((h4_26782 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t47049 = ({ const Value t47047 = ({ const Value t47045 = n3_26783; ({ const Value t47046[] = {TX(2142), TX(2)}; invoke(t47045, NM(1654), SITE(29720), t47046, uint32_t(2)); }); }); ({ const Value t47048[] = {TX(67)}; invoke(t47047, NM(20), SITE(29721), t47048, uint32_t(1)); }); }); ({ const Value t47050[] = {Value(function(w2937, "", 2, {}, 2))}; invoke(t47049, NM(78), SITE(29722), t47050, uint32_t(1)); }); }), 0.0), SITE(29723)))) * 0.96))), D11_26781, on14_26774}; call(G.down_3028, undefined, t47036, uint32_t(8)); });
(void)({ const Value t47051[] = {K3_26773, P15_26768, listed({listed({listed({Value(2.4), Value(h4_26782)}), listed({Value(2.4), Value((h4_26782 + 11.0))}), listed({Value(5.6), Value((h4_26782 + 11.0))}), listed({Value(5.6), Value(h4_26782)})})}), C7_26780, Value(1.6)}; call(G.tube5_2827, undefined, t47051, uint32_t(5)); });
}
} else {
if (equal(o_26779, Value(2.0))) {
(void)({ const Value t47052[] = {K3_26773, P15_26768, Value(function(w2938, "", 2, {Value(h4_26782), C7_26780}, 2))}; call(G.alive_2608, undefined, t47052, uint32_t(3)); });
}
}
}
} else {
if (equal(o_26779, Value(3.0))) {
{
(void)({ const Value t47053 = P15_26768; ({ const Value t47054[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t47056 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t47056, double(i32((num(({ const Value t47055[] = {Value(6.0)}; call(r4_26769, undefined, t47055, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47053, NM(476), SITE(29724), t47054, uint32_t(5)); }); });
{ double f3_26790 = 0.0;
for (; (f3_26790 < 2.0); (f3_26790 = (f3_26790 + 1.0))) {
{ double e_26791 = 0.0;
for (; (e_26791 < 6.0); (e_26791 = (e_26791 + 1.0))) {
{
(void)({ const Value t47059 = P15_26768; ({ const Value t47060[] = {Value((1.0 + (e_26791 * 4.0))), Value(((f3_26790 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t47062 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t47062, double(i32((num(({ const Value t47061[] = {Value(7.0)}; call(r4_26769, undefined, t47061, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47059, NM(476), SITE(29725), t47060, uint32_t(5)); }); });
(void)({ const Value t47063 = P15_26768; ({ const Value t47064[] = {Value((2.4 + (e_26791 * 4.0))), Value(((f3_26790 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t47066 = ({ double t47065 = (double(i32(num(i_26770)) & i32(127.0)) * 7.0); (t47065 + (f3_26790 * 6.0)); }); (t47066 + e_26791); }))}; invoke(t47063, NM(569), SITE(29726), t47064, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t47067 = P15_26768; ({ const Value t47068[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t47067, NM(476), SITE(29727), t47068, uint32_t(5)); }); });
(void)({ const Value t47069 = P15_26768; ({ const Value t47070[] = {({ const Value t47073 = ({ const Value t47071 = global(NM(122), SITE(29728)); ({ const Value t47072[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w2939, "", 2, {}, 2))}; invoke(t47071, NM(123), SITE(29729), t47072, uint32_t(2)); }); }); ({ const Value t47074[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t47073, NM(358), SITE(29730), t47074, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t47069, NM(210), SITE(29731), t47070, uint32_t(3)); }); });
(void)({ const Value t47075 = P15_26768; ({ const Value t47076[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t47075, NM(476), SITE(29732), t47076, uint32_t(5)); }); });
{
Value q2_26794 = ({ Value t47078 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t47078, double(i32((num(({ const Value t47077[] = {Value(8.0)}; call(r4_26769, undefined, t47077, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_26795 = double(i32((num(({ const Value t47079[] = {Value(9.0)}; call(r4_26769, undefined, t47079, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t47080 = P15_26768; ({ const Value t47081[] = {((e_26795 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_26795 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_26794}; invoke(t47080, NM(562), SITE(29733), t47081, uint32_t(2)); }); });
}
(void)({ const Value t47082[] = {K3_26773, P15_26768, TX(2084), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_2822, NM(613), SITE(29734)), on14_26774}; call(G.word2_3027, undefined, t47082, uint32_t(8)); });
(void)({ const Value t47083[] = {K3_26773, P15_26768, (less(({ const Value t47084[] = {Value(5.0)}; call(r4_26769, undefined, t47084, uint32_t(1)); }), Value(0.5), 0) ? TX(2129) : TX(2143)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_2822, NM(1655), SITE(29735))}; call(G.word2_3027, undefined, t47083, uint32_t(7)); });
(void)({ const Value t47085[] = {K3_26773, P15_26768, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_3026, undefined, t47085, uint32_t(7)); });
(void)({ const Value t47086[] = {K3_26773, P15_26768, Value(function(w2940, "", 1, {X_26771, r4_26769}, 2))}; call(G.alive_2608, undefined, t47086, uint32_t(3)); });
}
} else {
if (equal(o_26779, Value(4.0))) {
{
(void)({ const Value t47087 = P15_26768; ({ const Value t47088[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t47087, NM(476), SITE(29736), t47088, uint32_t(5)); }); });
(void)({ const Value t47089 = P15_26768; ({ const Value t47090[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t47091 = P15_26768; ({ const Value t47092[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t47091, NM(565), SITE(29737), t47092, uint32_t(1)); }); })}; invoke(t47089, NM(562), SITE(29738), t47090, uint32_t(2)); }); });
(void)({ const Value t47093 = P15_26768; ({ const Value t47094[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t47093, NM(562), SITE(29739), t47094, uint32_t(2)); }); });
Value h4_26797 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t47095[] = {K3_26773, P15_26768, listed({h4_26797, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_2822, NM(1027), SITE(29740)), Value(1.8)}; call(G.tube5_2827, undefined, t47095, uint32_t(5)); });
(void)({ const Value t47096 = P15_26768; ({ const Value t47097[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t47096, NM(476), SITE(29741), t47097, uint32_t(5)); }); });
(void)({ const Value t47098 = P15_26768; ({ const Value t47099[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t47098, NM(476), SITE(29742), t47099, uint32_t(5)); }); });
(void)({ const Value t47100[] = {K3_26773, P15_26768, TX(2144), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_2822, NM(1027), SITE(29743)), on14_26774}; call(G.word2_3027, undefined, t47100, uint32_t(8)); });
(void)({ const Value t47101[] = {K3_26773, P15_26768, TX(2145), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_2822, NM(613), SITE(29744))}; call(G.word2_3027, undefined, t47101, uint32_t(7)); });
(void)({ const Value t47102[] = {P15_26768, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_26770)) & i32(15.0)))}; call(G.palm2_2703, undefined, t47102, uint32_t(5)); });
{ double e_26798 = 0.0;
for (; (e_26798 < 5.0); (e_26798 = (e_26798 + 1.0))) {
(void)({ const Value t47104 = P15_26768; ({ const Value t47105[] = {Value((14.0 + (e_26798 * 2.0))), Value(0.0), Value(0.8), TX(24), Value(e_26798)}; invoke(t47104, NM(574), SITE(29745), t47105, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_26779, Value(5.0))) {
{
double h4_26799 = 7.6;
(void)({ const Value t47106 = P15_26768; ({ const Value t47107[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_26799), ({ Value t47109 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t47109, double(i32((num(({ const Value t47108[] = {Value(6.0)}; call(r4_26769, undefined, t47108, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47106, NM(476), SITE(29746), t47107, uint32_t(5)); }); });
{ double e_26800 = 0.0;
for (; (e_26800 < 4.0); (e_26800 = (e_26800 + 1.0))) {
{
double a2_26801 = (0.5 + (e_26800 * 6.3)); Value cc_26802 = ({ Value t47112 = G.NEON2_2822; element(t47112, ({ Value t47111 = G.COLS2_2857; element(t47111, Jmod((Jmod(num(add(i_26770, Value(e_26800))), 6.0) + 6.0), 6.0)); })); });
Value what_26803 = ({ Value t47115 = G.SIDE5_3036; element(t47115, Jmod((Jmod(({ double t47114 = ({ double t47113 = (std::floor((num(i_26770) / 6.0)) * 8.0); (t47113 + ((Jmod((Jmod(num(i_26770), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t47114 + e_26800); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t47116 = P15_26768; ({ const Value t47117[] = {Value(a2_26801), Value(0.3), Value(5.6), Value(2.9), ({ const Value t47118 = K3_26773; ({ const Value t47119[] = {({ const Value t47120 = K3_26773; ({ const Value t47121[] = {({ const Value t47122 = L5_26766; ({ const Value t47123[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t47122, NM(193), SITE(29747), t47123, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t47124 = L5_26766; ({ const Value t47125[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47124, NM(220), SITE(29748), t47125, uint32_t(4)); }); }))))}; invoke(t47120, NM(556), SITE(29749), t47121, uint32_t(3)); }); })}; invoke(t47118, NM(555), SITE(29750), t47119, uint32_t(1)); }); })}; invoke(t47116, NM(476), SITE(29751), t47117, uint32_t(5)); }); });
(void)({ const Value t47126[] = {K3_26773, P15_26768, Value(a2_26801), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(91), {what_26803, Value(({ double t47127 = (num(i_26770) * 4.0); (t47127 + e_26800); })), ({ const Value t47128 = L5_26766; ({ const Value t47129[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47128, NM(220), SITE(29752), t47129, uint32_t(4)); }); })})}; call(G.goods_7366, undefined, t47126, uint32_t(7)); });
(void)({ const Value t47130 = P15_26768; ({ const Value t47131[] = {Value((a2_26801 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t47130, NM(476), SITE(29753), t47131, uint32_t(5)); }); });
(void)({ const Value t47132[] = {K3_26773, P15_26768, what_26803, Value((a2_26801 + 2.8)), Value(3.8), Value(1.2), cc_26802, ((e_26800 == 1.0) ? on14_26774 : Value(1.0))}; call(G.word2_3027, undefined, t47132, uint32_t(8)); });
}
} }
(void)({ const Value t47133 = P15_26768; ({ const Value t47134[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_26770)) & i32(255.0)))}; invoke(t47133, NM(569), SITE(29754), t47134, uint32_t(9)); }); });
}
} else {
if (equal(o_26779, Value(6.0))) {
{
(void)({ const Value t47135 = P15_26768; ({ const Value t47136[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t47135, NM(476), SITE(29755), t47136, uint32_t(5)); }); });
(void)({ const Value t47137 = P15_26768; ({ const Value t47138[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t47139 = K3_26773; ({ const Value t47140[] = {({ const Value t47141 = K3_26773; ({ const Value t47142[] = {({ const Value t47143 = L5_26766; ({ const Value t47144[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t47143, NM(193), SITE(29756), t47144, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_26767)))}; invoke(t47141, NM(556), SITE(29757), t47142, uint32_t(3)); }); })}; invoke(t47139, NM(555), SITE(29758), t47140, uint32_t(1)); }); })}; invoke(t47137, NM(562), SITE(29759), t47138, uint32_t(2)); }); });
(void)({ const Value t47145 = P15_26768; ({ const Value t47146[] = {({ Value t47148 = listed({TX(2146), TX(2147), TX(2148)}); element(t47148, double(i32((num(({ const Value t47147[] = {Value(3.0)}; call(r4_26769, undefined, t47147, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t47145, NM(39), SITE(29760), t47146, uint32_t(5)); }); });
(void)({ const Value t47149[] = {K3_26773, P15_26768, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_3026, undefined, t47149, uint32_t(7)); });
(void)({ const Value t47150[] = {K3_26773, P15_26768, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_3026, undefined, t47150, uint32_t(7)); });
(void)({ const Value t47151 = P15_26768; ({ const Value t47152[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t47151, NM(476), SITE(29761), t47152, uint32_t(5)); }); });
(void)({ const Value t47153[] = {K3_26773, P15_26768, TX(2149), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_2822, NM(1107), SITE(29762)), on14_26774}; call(G.down_3028, undefined, t47153, uint32_t(8)); });
(void)({ const Value t47154[] = {K3_26773, P15_26768, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_2822, NM(1656), SITE(29763)), Value(1.8)}; call(G.tube5_2827, undefined, t47154, uint32_t(5)); });
(void)({ const Value t47155 = P15_26768; ({ const Value t47156[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t47157 = K3_26773; ({ const Value t47158[] = {({ const Value t47159 = K3_26773; ({ const Value t47160[] = {({ const Value t47161 = L5_26766; ({ const Value t47162[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t47161, NM(193), SITE(29764), t47162, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t47163 = L5_26766; ({ const Value t47164[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47163, NM(220), SITE(29765), t47164, uint32_t(4)); }); }))))}; invoke(t47159, NM(556), SITE(29766), t47160, uint32_t(3)); }); })}; invoke(t47157, NM(555), SITE(29767), t47158, uint32_t(1)); }); }), Value(false)}; invoke(t47155, NM(476), SITE(29768), t47156, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t47165 = P15_26768; ({ const Value t47166[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t47165, NM(476), SITE(29769), t47166, uint32_t(5)); }); });
(void)({ const Value t47167[] = {P15_26768, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26770)) & i32(15.0)))}; call(G.palm2_2703, undefined, t47167, uint32_t(5)); });
(void)({ const Value t47168[] = {P15_26768, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26770, Value(4.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t47168, uint32_t(5)); });
(void)({ const Value t47169 = P15_26768; ({ const Value t47170[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t47169, NM(476), SITE(29770), t47170, uint32_t(5)); }); });
(void)({ const Value t47171 = P15_26768; ({ const Value t47172[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t47171, NM(562), SITE(29771), t47172, uint32_t(2)); }); });
(void)({ const Value t47173 = P15_26768; ({ const Value t47174[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_26770)) & i32(255.0))), made(SHAPE(513), {Value(1.0)})}; invoke(t47173, NM(569), SITE(29772), t47174, uint32_t(10)); }); });
(void)({ const Value t47175 = P15_26768; ({ const Value t47176[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t47175, NM(476), SITE(29773), t47176, uint32_t(5)); }); });
(void)({ const Value t47177[] = {K3_26773, P15_26768, ({ Value t47178 = listed({TX(2150), TX(2151), TX(2152), TX(2153)}); element(t47178, Jmod((Jmod(std::floor((num(i_26770) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_2822, NM(24), SITE(29774)), on14_26774}; call(G.word2_3027, undefined, t47177, uint32_t(8)); });
(void)({ const Value t47179[] = {K3_26773, P15_26768, TX(2154), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_2822, NM(1107), SITE(29775))}; call(G.word2_3027, undefined, t47179, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// name 99327
Value f3000(double y_27185, double h4_27186, Value on14_27187, Value P15_27168, Value word5_27177, double W9_27180, Value K2_27167, Value lit8_27174) { Globals& G = *now_; 
return ({ const Value t48069 = P15_27168; ({ const Value t48070[] = {word5_27177, Value((W9_27180 / 2.0)), Value(y_27185), ({ const Value t48071[] = {word5_27177, Value((W9_27180 * 0.86)), Value(h4_27186)}; call(G.fitOf_1007, undefined, t48071, uint32_t(3)); }), ({ const Value t48072 = K2_27167; ({ const Value t48073[] = {(f2999(on14_27187) ? ({ const Value t48074 = K2_27167; ({ const Value t48075[] = {G.WHITE12_3085, G.WARM13_3086, Value((0.2 * num(lit8_27174)))}; invoke(t48074, NM(556), SITE(30337), t48075, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t48076 = get(get(K2_27167, NM(207), SITE(30338)), NM(576), SITE(30339)); Jmax(num(t48076), (0.6 * num(lit8_27174))); }))))}; invoke(t48072, NM(555), SITE(30340), t48073, uint32_t(2)); }); })}; invoke(t48069, NM(39), SITE(30341), t48070, uint32_t(5)); }); });
}
// function 99898
Value w3042(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_27491 = c.fn->held_()[0]; const double out10_27493 = num(c.fn->held_()[1]); const Value P15_27488 = c.fn->held_()[2]; const Value K2_27480 = c.fn->held_()[3]; const double m3_27485 = num(c.fn->held_()[4]);  Value x_27514 = c[0]; Value b_27515 = c[1]; Value t48714 = c[2]; if (t48714.undef()) t48714 = Value(2.6); Value R6_27516 = t48714; Value t48715 = c[3]; if (t48715.undef()) t48715 = G.WARM14_3134; Value col_27517 = t48715; 
if (less(get(L5_27491, NM(65), SITE(30762)), Value(0.03), 0)) {
return undefined;
}
double v_27518 = (num(get(L5_27491, NM(65), SITE(30763))) * (0.35 + (0.65 * out10_27493)));
(void)({ const Value t48716 = P15_27488; ({ const Value t48717[] = {x_27514, b_27515, Value(0.1), ({ const Value t48718 = K2_27480; ({ const Value t48719[] = {col_27517, Value((0.95 * v_27518))}; invoke(t48718, NM(555), SITE(30764), t48719, uint32_t(2)); }); }), Value(false)}; invoke(t48716, NM(349), SITE(30765), t48717, uint32_t(5)); }); });
(void)({ const Value t48720[] = {K2_27480, ({ const Value t48721 = P15_27488; ({ const Value t48722[] = {x_27514}; invoke(t48721, NM(477), SITE(30766), t48722, uint32_t(1)); }); }), ({ const Value t48723 = P15_27488; ({ const Value t48724[] = {b_27515}; invoke(t48723, NM(560), SITE(30767), t48724, uint32_t(1)); }); }), Value((num(R6_27516) * m3_27485)), col_27517, Value((0.34 * v_27518))}; call(G.glow2_2826, undefined, t48720, uint32_t(6)); });
return undefined;
}
// path4 101278
Value f3105(Value c2_27990, Value top3_28003, Value y12_28006) { 
(void)({ const Value t49735 = c2_27990; invoke(t49735, NM(119), SITE(31370), nullptr, uint32_t(0)); });
(void)({ const Value t49736 = c2_27990; ({ const Value t49737[] = {element(element(top3_28003, 0.0), 0.0), y12_28006}; invoke(t49736, NM(326), SITE(31371), t49737, uint32_t(2)); }); });
for (Walk t49738(top3_28003); t49738.next();) { const Value t49739 = listOf(t49738.now()); Value x_28019 = element(t49739, 0.0); Value y_28020 = element(t49739, 1.0);
(void)({ const Value t49740 = c2_27990; ({ const Value t49741[] = {x_28019, y_28020}; invoke(t49740, NM(276), SITE(31372), t49741, uint32_t(2)); }); });
}
(void)({ const Value t49742 = c2_27990; ({ const Value t49743[] = {element(({ const Value t49744 = top3_28003; ({ const Value t49745[] = {Value((-1.0))}; invoke(t49744, NM(81), SITE(31373), t49745, uint32_t(1)); }); }), 0.0), y12_28006}; invoke(t49742, NM(276), SITE(31374), t49743, uint32_t(2)); }); });
(void)({ const Value t49746 = c2_27990; invoke(t49746, NM(277), SITE(31375), nullptr, uint32_t(0)); });
return undefined;
}
// function 103413
Value w3164(const Call& c) { (void)c;   const double X_28527 = num(c.fn->held_()[0]); const Value z_28501 = c.fn->held_()[1];  Value q2_28536 = c[0]; 
return Value(({ double t50860 = std::fabs((num(get(q2_28536, NM(103), SITE(32020))) - X_28527)); (t50860 < (45.0 + (num(z_28501) * 0.1))); }));
}
// function 103704
Value w3188(const Call& c) { (void)c;   const double X_28751 = num(c.fn->held_()[0]); const Value wide4_28746 = c.fn->held_()[1];  Value q2_28755 = c[0]; 
return Value(((equal(get(q2_28755, NM(83), SITE(32271)), TX(616)) && less(get(q2_28755, NM(493), SITE(32272)), Value(90.0), 0)) && ({ double t51372 = std::fabs(((X_28751 + 3.2) - num(get(q2_28755, NM(103), SITE(32273))))); less(Value(t51372), ({ const Value t51371 = element(wide4_28746, get(q2_28755, NM(478), SITE(32274))); truthy(t51371) ? t51371 : Value(11.0); }), 0); })));
}
// park2 113858
Value f3362(Value K2_30430, Value b_30431) { Globals& G = *now_; 
Value sd_30432 = get(get(K2_30430, NM(500), SITE(34213)), NM(492), SITE(34214)); double X0_30433 = (num(b_30431) * G.BLOCK_3539); Value mat5_30435 = ({ const Value t54980[] = {K2_30430}; call(G.near6_3171, undefined, t54980, uint32_t(1)); });
(void)({ const Value t54981[] = {K2_30430, TX(2280), Value(((X0_30433 + 40.0) + (60.0 * num(f3363(1.0, sd_30432, b_30431))))), Value(90.0), Value(double(i32(num(add(sd_30432, b_30431))) & i32(4095.0)))}; call(G.small7_3548, undefined, t54981, uint32_t(5)); });
if (truthy(({ const Value t54983 = ({ const Value t54982[] = {K2_30430}; call(G.fair2_3549, undefined, t54982, uint32_t(1)); }); !truthy(t54983) ? t54983 : Value(less(get(get(K2_30430, NM(501), SITE(34215)), NM(490), SITE(34216)), Value(17.0), 1)); }))) {
{
(void)({ const Value t54984[] = {K2_30430, TX(2281), Value(((X0_30433 + 24.0) + (20.0 * num(f3363(2.0, sd_30432, b_30431))))), Value(96.0), Value(double(i32(num(add(sd_30432, Value((num(b_30431) * 3.0))))) & i32(4095.0)))}; call(G.small7_3548, undefined, t54984, uint32_t(5)); });
(void)({ const Value t54985[] = {K2_30430, TX(2281), Value(((X0_30433 + 104.0) + (16.0 * num(f3363(3.0, sd_30432, b_30431))))), Value(98.0), Value(double(i32(num(add(sd_30432, Value((num(b_30431) * 5.0))))) & i32(4095.0)))}; call(G.small7_3548, undefined, t54985, uint32_t(5)); });
(void)({ const Value t54986[] = {K2_30430, TX(2282), Value(((X0_30433 + 72.0) + (8.0 * num(f3363(4.0, sd_30432, b_30431))))), Value(84.0), Value(double(i32(num(add(sd_30432, Value((num(b_30431) * 7.0))))) & i32(4095.0)))}; call(G.small7_3548, undefined, t54986, uint32_t(5)); });
}
}
double z_30436 = 63.0; double m3_30437 = ({ Value t54987 = get(K2_30430, NM(116), SITE(34217)); (num(t54987) / num(add(Value(z_30436), get(K2_30430, NM(587), SITE(34218))))); }); Value P15_30438 = ({ const Value t54988[] = {K2_30430, ({ const Value t54989 = K2_30430; ({ const Value t54990[] = {Value(X0_30433), Value(z_30436)}; invoke(t54989, NM(592), SITE(34219), t54990, uint32_t(2)); }); }), add(({ const Value t54991 = K2_30430; ({ const Value t54992[] = {({ const Value t54993 = get(K2_30430, NM(500), SITE(34220)); ({ const Value t54994[] = {Value((X0_30433 + 72.0))}; invoke(t54993, NM(42), SITE(34221), t54994, uint32_t(1)); }); }), Value(z_30436)}; invoke(t54991, NM(593), SITE(34222), t54992, uint32_t(2)); }); }), Value(1.0)), Value(m3_30437), ({ const Value t54995 = K2_30430; ({ const Value t54996[] = {get(K2_30430, NM(49), SITE(34223)), Value(0.6)}; invoke(t54995, NM(555), SITE(34224), t54996, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t54988, uint32_t(5)); });
(void)({ const double t54997 = 0.9; set(get(K2_30430, NM(186), SITE(34225)), NM(290), Value(t54997), SITE(34226)); t54997; });
double n3_30439 = 24.0; Value l_30440 = Value(array()); Value u_30441 = Value(array());
{ double e_30443 = 0.0;
for (; (e_30443 <= n3_30439); (e_30443 = (e_30443 + 1.0))) {
{
double x_30444 = (4.0 + (({ double t54999 = (G.BLOCK_3539 - 8.0); (t54999 * e_30443); }) / n3_30439));
(void)({ const Value t55000 = l_30440; ({ const Value t55001[] = {listed({Value(x_30444), Value((0.75 + (0.12 * std::sin((e_30443 * 1.7)))))})}; invoke(t55000, NM(2), SITE(34227), t55001, uint32_t(1)); }); });
(void)({ const Value t55002 = u_30441; ({ const Value t55003[] = {listed({Value(x_30444), Value(0.0)})}; invoke(t55002, NM(2), SITE(34228), t55003, uint32_t(1)); }); });
}
} }
(void)({ const Value t55004 = P15_30438; ({ const Value t55005[] = {({ Arr* t55006 = array(2); spread(t55006, l_30440); spread(t55006, ({ const Value t55007 = u_30441; invoke(t55007, NM(59), SITE(34229), nullptr, uint32_t(0)); })); Value{t55006}; }), ({ const Value t55008[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_30435, undefined, t55008, uint32_t(1)); })}; invoke(t55004, NM(562), SITE(34230), t55005, uint32_t(2)); }); });
(void)({ const Value t55009 = P15_30438; ({ const Value t55010[] = {listed({l_30440}), ({ const Value t55011[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_30435, undefined, t55011, uint32_t(1)); }), Value(1.4)}; invoke(t55009, NM(210), SITE(34231), t55010, uint32_t(3)); }); });
{ double e_30445 = 0.0;
for (; (e_30445 < 19.0); (e_30445 = (e_30445 + 1.0))) {
{
double x_30446 = (6.0 + (134.0 * num(({ const Value t55013[] = {sd_30432, b_30431, Value((e_30445 + 9.0))}; call(G.hash_268, undefined, t55013, uint32_t(3)); })))); Value k_30447 = ({ const Value t55014[] = {sd_30432, b_30431, Value((e_30445 + 30.0))}; call(G.hash_268, undefined, t55014, uint32_t(3)); });
(void)({ double t55016 = (less(k_30447, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_30447)))); double t55017 = double(i32(num(add(Value((e_30445 * 5.0)), b_30431))) & i32(1023.0)); Value t55018 = ({ const Value t55015[] = {G.LEAF3_3536}; call(mat5_30435, undefined, t55015, uint32_t(1)); }); f3284(K2_30430, P15_30438, Value(x_30446), Value(t55016), Value(t55017), t55018, (less(k_30447, Value(0.16), 0) ? TX(2283) : (less(k_30447, Value(0.7), 0) ? TX(2239) : TX(2240)))); });
}
} }
if (truthy(({ const Value t55019[] = {K2_30430}; call(G.fair2_3549, undefined, t55019, uint32_t(1)); }))) {
{ double e_30448 = 0.0;
for (; (e_30448 < 14.0); (e_30448 = (e_30448 + 1.0))) {
{
double a2_30449 = ((X0_30433 + 8.0) + (128.0 * num(({ const Value t55021[] = {sd_30432, b_30431, Value((e_30448 + 50.0))}; call(G.hash_268, undefined, t55021, uint32_t(3)); })))); double v_30450 = (Jmod(({ double t55024 = ({ Value t55023 = get(K2_30430, NM(502), SITE(34232)); (num(t55023) * num(add(Value(1.0), ({ const Value t55022[] = {Value(e_30448), b_30431}; call(G.hash_268, undefined, t55022, uint32_t(2)); })))); }); (t55024 + (40.0 * e_30448)); }), 60.0) - 30.0); double go4_30451 = Jmod(e_30448, 3.0);
(void)({ const Value t55025 = K2_30430; ({ const Value t55026[] = {Value((a2_30449 + (truthy(go4_30451) ? (v_30450 * (truthy(double(i32(e_30448) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t55027 = object(6); copyInto(t55027, ({ const Value t55028 = K2_30430; ({ const Value t55029[] = {Value(double(i32(({ double t55030 = (num(b_30431) * 9.0); (t55030 + e_30448); })) & i32(4095.0)))}; invoke(t55028, NM(631), SITE(34233), t55029, uint32_t(1)); }); })); t55027->put(NM(370), Value((truthy(double(i32(e_30448) & i32(1.0))) ? 1.0 : (-1.0)))); t55027->put(NM(496), (truthy(go4_30451) ? Value(({ Value t55031 = get(K2_30430, NM(502), SITE(34234)); (num(t55031) * (4.0 + Jmod(e_30448, 3.0))); })) : ({ 0.0; undefined; }))); t55027->put(NM(361), (truthy(go4_30451) ? ({ 0.0; undefined; }) : TX(1320))); t55027->put(NM(801), (truthy(go4_30451) ? ({ 0.0; undefined; }) : TX(1497))); t55027->put(NM(297), Value(((Jmod(e_30448, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t55027}; })}; invoke(t55025, NM(505), SITE(34235), t55026, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t55032 = P15_30438; ({ const Value t55033[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t55034[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30435, undefined, t55034, uint32_t(1)); }), Value(1.6)}; invoke(t55032, NM(210), SITE(34236), t55033, uint32_t(3)); }); });
(void)({ const Value t55035 = P15_30438; ({ const Value t55036[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t55037[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_30435, undefined, t55037, uint32_t(1)); }), Value(1.4)}; invoke(t55035, NM(210), SITE(34237), t55036, uint32_t(3)); }); });
(void)({ const Value t55038 = P15_30438; ({ const Value t55039[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t55040[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30435, undefined, t55040, uint32_t(1)); })}; invoke(t55038, NM(476), SITE(34238), t55039, uint32_t(5)); }); });
(void)({ const Value t55041 = P15_30438; ({ const Value t55042[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P15_30438, NM(190), SITE(34239)), Value(1.2)}; invoke(t55041, NM(210), SITE(34240), t55042, uint32_t(3)); }); });
(void)({ const Value t55043 = P15_30438; ({ const Value t55044[] = {TX(2284), Value(97.1), Value(1.35), Value(0.7)}; invoke(t55043, NM(39), SITE(34241), t55044, uint32_t(4)); }); });
return undefined;
}
// much2 114949
Value w3368(const Call& c) { (void)c;      
return Value(1.0);
}
// floor6 116828
Value f3426(Value K2_30888, Value Q6_30889, Value z_30890, Value col_30891, double drop4_30892) { Globals& G = *now_; if (missing(drop4_30892)) drop4_30892 = 0.0; 
if (truthy(get(K2_30888, NM(1720), SITE(34963)))) {
return undefined;
}
const Value t56027 = listOf(({ const Value t56026[] = {K2_30888, z_30890, Value(4.0)}; call(G.span3_3681, undefined, t56026, uint32_t(3)); })); Value x02_30893 = element(t56027, 0.0); Value x12_30894 = element(t56027, 1.0); double a2_30895 = Jmax(num(x02_30893), (num(({ const Value t56028 = Q6_30889; ({ const Value t56029[] = {z_30890}; invoke(t56028, NM(60), SITE(34964), t56029, uint32_t(1)); }); })) - 9.0)); double b_30896 = Jmin(num(x12_30894), num(add(({ const Value t56030 = Q6_30889; ({ const Value t56031[] = {z_30890}; invoke(t56030, NM(129), SITE(34965), t56031, uint32_t(1)); }); }), Value(9.0))));
if ((b_30896 <= a2_30895)) {
return undefined;
}
const Value t56032 = K2_30888; needObject(t56032); Value c2_30897 = get(t56032, NM(186), SITE(34966)); double G22_30898 = Jmax(6.0, (num(z_30890) * 0.06));
(void)({ const Value t56033 = c2_30897; invoke(t56033, NM(119), SITE(34967), nullptr, uint32_t(0)); });

(void)({ const Value t56034 = c2_30897; ({ const Value t56035[] = {({ const Value t56036 = K2_30888; ({ const Value t56037[] = {Value(a2_30895), z_30890}; invoke(t56036, NM(592), SITE(34968), t56037, uint32_t(2)); }); }), f3427(a2_30895, K2_30888, Q6_30889, drop4_30892, z_30890)}; invoke(t56034, NM(326), SITE(34969), t56035, uint32_t(2)); }); });
{ double X_30902 = (std::ceil((a2_30895 / G22_30898)) * G22_30898);
for (; (X_30902 < b_30896); (void)(X_30902 = (X_30902 + G22_30898))) {
(void)({ const Value t56039 = c2_30897; ({ const Value t56040[] = {({ const Value t56041 = K2_30888; ({ const Value t56042[] = {Value(X_30902), z_30890}; invoke(t56041, NM(592), SITE(34970), t56042, uint32_t(2)); }); }), f3427(X_30902, K2_30888, Q6_30889, drop4_30892, z_30890)}; invoke(t56039, NM(276), SITE(34971), t56040, uint32_t(2)); }); });
} }
(void)({ const Value t56043 = c2_30897; ({ const Value t56044[] = {({ const Value t56045 = K2_30888; ({ const Value t56046[] = {Value(b_30896), z_30890}; invoke(t56045, NM(592), SITE(34972), t56046, uint32_t(2)); }); }), f3427(b_30896, K2_30888, Q6_30889, drop4_30892, z_30890)}; invoke(t56043, NM(276), SITE(34973), t56044, uint32_t(2)); }); });
double zb_30900 = Jmax(37.0, (num(z_30890) * 0.45));
(void)({ const Value t56047 = c2_30897; ({ const Value t56048[] = {({ Value t56053 = ({ const Value t56049 = K2_30888; ({ const Value t56050[] = {Value(Jmin(b_30896, num(({ const Value t56051 = Q6_30889; ({ const Value t56052[] = {Value(zb_30900)}; invoke(t56051, NM(129), SITE(34974), t56052, uint32_t(1)); }); })))), Value(zb_30900)}; invoke(t56049, NM(592), SITE(34975), t56050, uint32_t(2)); }); }); add(t56053, Value((less(Value(b_30896), x12_30894, 0) ? 0.0 : 60.0))); }), add(get(K2_30888, NM(591), SITE(34976)), Value(2.0))}; invoke(t56047, NM(276), SITE(34977), t56048, uint32_t(2)); }); });
(void)({ const Value t56054 = c2_30897; ({ const Value t56055[] = {Value(({ Value t56060 = ({ const Value t56056 = K2_30888; ({ const Value t56057[] = {Value(Jmax(a2_30895, num(({ const Value t56058 = Q6_30889; ({ const Value t56059[] = {Value(zb_30900)}; invoke(t56058, NM(60), SITE(34978), t56059, uint32_t(1)); }); })))), Value(zb_30900)}; invoke(t56056, NM(592), SITE(34979), t56057, uint32_t(2)); }); }); (num(t56060) - (less(Value(a2_30895), x02_30893, 1) ? 0.0 : 60.0)); })), add(get(K2_30888, NM(591), SITE(34980)), Value(2.0))}; invoke(t56054, NM(276), SITE(34981), t56055, uint32_t(2)); }); });
(void)({ const Value t56061 = c2_30897; invoke(t56061, NM(277), SITE(34982), nullptr, uint32_t(0)); });
(void)({ const Value t56064 = (equal(Value(kindOf(col_30891)), TX(523)) ? col_30891 : ({ const Value t56062 = K2_30888; ({ const Value t56063[] = {col_30891}; invoke(t56062, NM(555), SITE(34983), t56063, uint32_t(1)); }); })); set(c2_30897, NM(27), t56064, SITE(34984)); t56064; });
(void)({ const Value t56065[] = {Value(function(w3428, "", 0, {c2_30897}, 2))}; call(G.plain2_1087, undefined, t56065, uint32_t(1)); });
return undefined;
}
// P15 117665
Value f3526(Value q2_31481, Value mixc18_31462, Value L5_31460) { 
return ({ const Value t57580[] = {({ const Value t57581 = L5_31460; ({ const Value t57582[] = {q2_31481}; invoke(t57581, NM(193), SITE(35872), t57582, uint32_t(1)); }); }), get(L5_31460, NM(104), SITE(35873)), Value(0.12)}; call(mixc18_31462, undefined, t57580, uint32_t(3)); });
}
// want 118242
bool f3578(Value p_31862, Value pass2_31823, Value K2_31821, double Zc_31832, Value G22_31831) { 
return (equal(pass2_31823, TX(272)) ? (!f3573(p_31862, K2_31821, Zc_31832, G22_31831) && less(element(p_31862, 1.0), Value(36.0), 1)) : (equal(pass2_31823, TX(132)) ? (f3573(p_31862, K2_31821, Zc_31832, G22_31831) && less(element(p_31862, 1.0), Value(36.0), 1)) : less(element(p_31862, 1.0), Value(36.0), 2)));
}
// css 118387
Value w3601(const Call& c) { (void)c;      
return TX(2);
}
// fit5 119173
Value f3641(Value t_32366, double h5_32367, Value q__32368, Value P15_32352, Value K2_32341) { Globals& G = *now_; 
return ({ const Value t59469 = P15_32352; ({ const Value t59470[] = {t_32366, Value((-1.65)), Value(3.7), Value(Jmin(h5_32367, (4.5 / (num(lengthOf(t_32366, SITE(37089))) * 0.44)))), ({ const Value t59471[] = {K2_32341, q__32368, Value(0.95)}; call(G.lit5_3757, undefined, t59471, uint32_t(3)); })}; invoke(t59469, NM(39), SITE(37090), t59470, uint32_t(5)); }); });
}
// function 120777
Value w3720(const Call& c) { (void)c;   const Value x_32949 = c.fn->held_()[0]; const Value R6_32950 = c.fn->held_()[1]; const Value h4_32956 = c.fn->held_()[2];  Value __32963 = c[0]; Value i_32964 = c[1]; 
double a2_32965 = (M_PI * (1.0 - (num(i_32964) / 24.0)));
return listed({add(x_32949, Value((std::cos(a2_32965) * num(R6_32950)))), Value(((std::sin(a2_32965) * num(R6_32950)) * num(h4_32956)))});
}
// house5 121360
Value f3736(Value K2_33066, Value P15_33067, Value r4_33068, Value mat5_33069, double i_33070, double G22_33071, Value name_33072) { Globals& G = *now_; 
const Value t60957 = K2_33066; needObject(t60957); Value L5_33073 = get(t60957, NM(207), SITE(37993)); Value c2_33074 = get(t60957, NM(186), SITE(37994)); Value kind3_33076 = (truthy(double(i32(i_33070) & i32(1.0))) ? ({ const Value t60960 = ({ const Value t60958 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t60959[] = {Value(function(w3738, "", 1, {Value(i_33070), K2_33066}, 2))}; invoke(t60958, NM(16), SITE(37995), t60959, uint32_t(1)); }); }); ({ const Value t60961[] = {Value(function(w3739, "", 1, {Value(i_33070), K2_33066}, 2))}; invoke(t60960, NM(208), SITE(37996), t60961, uint32_t(1)); }); }) : Value(f3737(i_33070, K2_33066))); Value wall6_33077 = ({ const Value t60962[] = {({ Value t60964 = G.HULL4_3835; element(t60964, double(i32((num(({ const Value t60963[] = {Value(2.0)}; call(r4_33068, undefined, t60963, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_33069, undefined, t60962, uint32_t(1)); }); Value dark5_33078 = ({ const Value t60965[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_33069, undefined, t60965, uint32_t(1)); }); Value col_33079 = ({ Value t60967 = listed({G.CYAN2_3830, G.AMBER3_3832, G.ROSE3_3833, G.MINT2_3834, G.VIOLET2_3831}); element(t60967, double(i32((num(({ const Value t60966[] = {Value(3.0)}; call(r4_33068, undefined, t60966, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm16_33080 = ({ const Value t60968 = K2_33066; ({ const Value t60969[] = {({ const Value t60970 = K2_33066; ({ const Value t60971[] = {({ const Value t60972 = mat5_33069; ({ const Value t60973[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t60972, NM(1750), SITE(37997), t60973, uint32_t(1)); }); }), G.WARM24_3827, Value((0.82 * num(({ const Value t60974 = L5_33073; ({ const Value t60975[] = {({ const Value t60976[] = {Value(4.0)}; call(r4_33068, undefined, t60976, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t60974, NM(220), SITE(37998), t60975, uint32_t(4)); }); }))))}; invoke(t60970, NM(556), SITE(37999), t60971, uint32_t(3)); }); })}; invoke(t60968, NM(555), SITE(38000), t60969, uint32_t(1)); }); });

if (equal(kind3_33076, Value(0.0))) {
{
(void)f3718(K2_33066, P15_33067, Value(9.0), Value(8.4), made(SHAPE(602), {mat5_33069, Value(i_33070), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3742(9.0, MISSING, P15_33067, dark5_33078, warm16_33080, L5_33073, K2_33066);
(void)f3740(9.0, 8.6, 1.1, MISSING, P15_33067, name_33072, mat5_33069, K2_33066, col_33079, L5_33073, r4_33068);
}
} else {
if (equal(kind3_33076, Value(1.0))) {
{
for (Walk t60977(({ Arr* t60979 = array(3); t60979->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t60979->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t60979, (less(({ const Value t60980[] = {Value(6.0)}; call(r4_33068, undefined, t60980, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t60979}; })); t60977.next();) { const Value t60978 = listOf(t60977.now()); Value x_33093 = element(t60978, 0.0); Value y_33094 = element(t60978, 1.0); Value w_33095 = element(t60978, 2.0);
{
(void)({ const Value t60981 = P15_33067; ({ const Value t60982[] = {listed({listed({add(x_33093, Value(1.0)), y_33094}), listed({x_33093, add(y_33094, Value(0.4)), x_33093, add(y_33094, Value(2.2))}), listed({x_33093, add(y_33094, Value(4.2)), add(x_33093, Value(1.2)), add(y_33094, Value(4.4))}), listed({Value((num(add(x_33093, w_33095)) - 1.2)), add(y_33094, Value(4.4))}), listed({add(x_33093, w_33095), add(y_33094, Value(4.2)), add(x_33093, w_33095), add(y_33094, Value(2.2))}), listed({add(x_33093, w_33095), add(y_33094, Value(0.4)), Value((num(add(x_33093, w_33095)) - 1.0)), y_33094})}), wall6_33077}; invoke(t60981, NM(747), SITE(38001), t60982, uint32_t(2)); }); });
(void)({ const Value t60983 = P15_33067; ({ const Value t60984[] = {listed({listed({listed({add(x_33093, Value((num(w_33095) * 0.3))), add(y_33094, Value(0.1))}), listed({add(x_33093, Value((num(w_33095) * 0.3))), add(y_33094, Value(4.3))})}), listed({listed({add(x_33093, Value((num(w_33095) * 0.7))), add(y_33094, Value(0.1))}), listed({add(x_33093, Value((num(w_33095) * 0.7))), add(y_33094, Value(4.3))})})}), null, Value(0.7)}; invoke(t60983, NM(210), SITE(38002), t60984, uint32_t(3)); }); });
{ double e_33096 = 0.0;
for (; ({ double t60986 = e_33096; (t60986 < std::floor((num(w_33095) / 3.4))); }); (e_33096 = (e_33096 + 1.0))) {
if (truthy(({ const Value t60988 = y_33094; truthy(t60988) ? t60988 : Value((std::fabs((num(({ Value t60987 = add(x_33093, Value(2.0)); add(t60987, Value((e_33096 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t60989 = P15_33067; ({ const Value t60990[] = {({ Value t60991 = add(x_33093, Value(2.0)); add(t60991, Value((e_33096 * 3.4))); }), add(y_33094, Value(2.5)), Value(0.85), ({ const Value t60992[] = {K2_33066, ({ const Value t60993[] = {Value(i_33070), Value(e_33096), Value(double(i32(num(y_33094)) | i32(0.0)))}; call(G.hash_268, undefined, t60993, uint32_t(3)); })}; call(G.pane7_3173, undefined, t60992, uint32_t(2)); }), Value(true)}; invoke(t60989, NM(349), SITE(38003), t60990, uint32_t(5)); }); });
}
} }
}
}
(void)f3742(9.0, MISSING, P15_33067, dark5_33078, warm16_33080, L5_33073, K2_33066);
(void)f3740(9.0, (less(({ const Value t60994[] = {Value(6.0)}; call(r4_33068, undefined, t60994, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P15_33067, name_33072, mat5_33069, K2_33066, col_33079, L5_33073, r4_33068);
}
} else {
if (equal(kind3_33076, Value(2.0))) {
{
(void)({ const Value t60995 = P15_33067; ({ const Value t60996[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall6_33077}; invoke(t60995, NM(747), SITE(38004), t60996, uint32_t(2)); }); });
for (Walk t60997(listed({Value(0.82), Value(0.64)})); t60997.next();) { Value u_33097 = t60997.now();
(void)({ const Value t60998 = P15_33067; ({ const Value t60999[] = {listed({({ const Value t61000 = global(NM(122), SITE(38005)); ({ const Value t61001[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3743, "", 2, {u_33097}, 2))}; invoke(t61000, NM(123), SITE(38006), t61001, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t60998, NM(210), SITE(38007), t60999, uint32_t(3)); }); });
}
(void)({ const Value t61002 = P15_33067; ({ const Value t61003[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm16_33080}; invoke(t61002, NM(747), SITE(38008), t61003, uint32_t(2)); }); });
(void)({ const Value t61004 = P15_33067; ({ const Value t61005[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t61004, NM(210), SITE(38009), t61005, uint32_t(3)); }); });
if (less(({ const Value t61006[] = {Value(7.0)}; call(r4_33068, undefined, t61006, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t61007 = P15_33067; ({ const Value t61008[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t61009[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_33069, undefined, t61009, uint32_t(1)); })}; invoke(t61007, NM(747), SITE(38010), t61008, uint32_t(2)); }); });
}
}
(void)f3740(9.0, 7.3, 1.05, 0.0, P15_33067, name_33072, mat5_33069, K2_33066, col_33079, L5_33073, r4_33068);
}
} else {
if (equal(kind3_33076, Value(3.0))) {
{
double h4_33101 = (8.0 + (5.0 * num(({ const Value t61010[] = {Value(8.0)}; call(r4_33068, undefined, t61010, uint32_t(1)); }))));
(void)({ const Value t61011 = P15_33067; ({ const Value t61012[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_33101 * 0.6))}), listed({Value(1.6), Value(h4_33101), Value(5.0), Value(h4_33101)}), listed({Value(11.0), Value((h4_33101 * 1.04))}), listed({Value(16.6), Value(h4_33101), Value(16.8), Value((h4_33101 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall6_33077}; invoke(t61011, NM(747), SITE(38011), t61012, uint32_t(2)); }); });
(void)({ const Value t61013 = c2_33074; const Value t61015 = get(t61013, NM(30), SITE(38012)); const double t61016 = (num(t61015) * 0.45); set(t61013, NM(30), Value(t61016), SITE(38013)); t61016; });
(void)({ const Value t61017 = P15_33067; ({ const Value t61018[] = {({ const Value t61019 = global(NM(122), SITE(38014)); ({ const Value t61020[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3744, "", 2, {Value(h4_33101)}, 2))}; invoke(t61019, NM(123), SITE(38015), t61020, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t61017, NM(210), SITE(38016), t61018, uint32_t(3)); }); });
(void)({ const Value t61021 = c2_33074; const Value t61023 = get(t61021, NM(30), SITE(38017)); const double t61024 = (num(t61023) / 0.45); set(t61021, NM(30), Value(t61024), SITE(38018)); t61024; });
{ double y_33104 = 4.0;
for (; (y_33104 < (h4_33101 - 2.0)); (void)(y_33104 = (y_33104 + 3.4))) {
{ double e_33105 = 0.0;
for (; (e_33105 < 4.0); (e_33105 = (e_33105 + 1.0))) {
(void)({ const Value t61027 = P15_33067; ({ const Value t61028[] = {listed({listed({Value((3.4 + (e_33105 * 3.4))), Value(y_33104)}), listed({Value((3.4 + (e_33105 * 3.4))), Value((y_33104 + 1.7)), Value((4.2 + (e_33105 * 3.4))), Value((y_33104 + 1.7))}), listed({Value((5.0 + (e_33105 * 3.4))), Value((y_33104 + 1.7)), Value((5.0 + (e_33105 * 3.4))), Value(y_33104)})}), ({ const Value t61029[] = {K2_33066, ({ const Value t61030[] = {Value(i_33070), Value(e_33105), Value(double(i32(y_33104) | i32(0.0)))}; call(G.hash_268, undefined, t61030, uint32_t(3)); })}; call(G.pane7_3173, undefined, t61029, uint32_t(2)); })}; invoke(t61027, NM(747), SITE(38019), t61028, uint32_t(2)); }); });
} }
} }
(void)f3742(9.0, MISSING, P15_33067, dark5_33078, warm16_33080, L5_33073, K2_33066);
(void)f3740(9.0, (h4_33101 + 0.8), MISSING, MISSING, P15_33067, name_33072, mat5_33069, K2_33066, col_33079, L5_33073, r4_33068);
}
} else {
{
double tall2_33106 = (2.0 + double(i32((num(({ const Value t61031[] = {Value(9.0)}; call(r4_33068, undefined, t61031, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3740(9.0, (1.55 + (tall2_33106 * 4.0)), 1.1, 0.7, P15_33067, name_33072, mat5_33069, K2_33066, col_33079, L5_33073, r4_33068);
{ double e_33107 = 0.0;
for (; (e_33107 < 3.0); (e_33107 = (e_33107 + 1.0))) {
{ double y_33108 = 0.0;
for (; (y_33108 < tall2_33106); (y_33108 = (y_33108 + 1.0))) {
{
(void)({ const Value t61034 = P15_33067; ({ const Value t61035[] = {Value((0.6 + (e_33107 * 5.8))), Value((1.2 + (y_33108 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t61037 = double(i32(y_33108) & i32(1.0)); double(i32(t61037) ^ i32(double(i32(e_33107) & i32(1.0)))); })) ? wall6_33077 : ({ const Value t61036[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_33069, undefined, t61036, uint32_t(1)); }))}; invoke(t61034, NM(476), SITE(38020), t61035, uint32_t(5)); }); });
if (truthy(({ const bool t61038 = !(e_33107 == 1.0); t61038 ? Value(t61038) : Value(y_33108); }))) {
(void)({ const Value t61039 = P15_33067; ({ const Value t61040[] = {Value((1.6 + (e_33107 * 5.8))), Value((2.2 + (y_33108 * 4.0))), Value(3.2), Value(1.6), ({ const Value t61041[] = {K2_33066, ({ const Value t61042[] = {Value(i_33070), Value(e_33107), Value(y_33108)}; call(G.hash_268, undefined, t61042, uint32_t(3)); })}; call(G.pane7_3173, undefined, t61041, uint32_t(2)); })}; invoke(t61039, NM(476), SITE(38021), t61040, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t61043 = P15_33067; ({ const Value t61044[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t61043, NM(210), SITE(38022), t61044, uint32_t(3)); }); });
(void)({ const Value t61045 = P15_33067; ({ const Value t61046[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t61047[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_33069, undefined, t61047, uint32_t(1)); })}; invoke(t61045, NM(562), SITE(38023), t61046, uint32_t(2)); }); });
(void)f3742(9.0, 1.25, P15_33067, dark5_33078, warm16_33080, L5_33073, K2_33066);
(void)f3722(K2_33066, P15_33067, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t61048[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_33069, undefined, t61048, uint32_t(1)); }), dark5_33078);
}
}
}
}
}
return undefined;
}
// function 123378
Value w3857(const Call& c) { (void)c;     Value v_33982 = c[0]; 
return Value((num(v_33982) * 0.86));
}
// steephouse 125711
Value f3994(Value K2_34998, Value P15_34999, Value x_35000, Value k_35001, Value s2_35002) { Globals& G = *now_; 
Value f3_35003 = ({ const Value t65967[] = {K2_34998}; call(G.near6_3171, undefined, t65967, uint32_t(1)); }); bool end2_35004 = less(({ const Value t65968[] = {s2_35002, Value(3.0)}; call(G.hash_268, undefined, t65968, uint32_t(2)); }), Value(0.5), 0); bool white2_35005 = less(get(K2_34998, NM(613), SITE(40491)), Value(0.45), 1); Value thatch_35006 = ({ const Value t65969[] = {(white2_35005 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH4_4027)}; call(f3_35003, undefined, t65969, uint32_t(1)); }); Value wood5_35007 = ({ const Value t65970[] = {element(G.WOOD5_4001, 1.0)}; call(f3_35003, undefined, t65970, uint32_t(1)); }); double w_35008 = ((end2_35004 ? 10.0 : 18.0) * num(k_35001)); double h4_35009 = (3.0 * num(k_35001)); double R6_35010 = (10.5 * num(k_35001));
(void)({ const Value t65971 = P15_34999; ({ const Value t65972[] = {Value((num(x_35000) - (w_35008 / 2.0))), Value(0.0), Value(w_35008), Value(h4_35009), ({ const Value t65973[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_35003, undefined, t65973, uint32_t(1)); })}; invoke(t65971, NM(476), SITE(40492), t65972, uint32_t(5)); }); });
(void)({ const Value t65974[] = {K2_34998, P15_34999, Value((num(x_35000) - (w_35008 * 0.42))), Value((0.5 * num(k_35001))), Value((w_35008 * 0.36)), Value((1.9 * num(k_35001))), wood5_35007, s2_35002}; call(G.lattice2_4005, undefined, t65974, uint32_t(8)); });
(void)({ const Value t65975[] = {K2_34998, P15_34999, add(x_35000, Value((w_35008 * 0.04))), Value((0.5 * num(k_35001))), Value((w_35008 * 0.36)), Value((1.9 * num(k_35001))), Value(5.0), add(s2_35002, Value(1.0)), wood5_35007}; call(G.shoji_4004, undefined, t65975, uint32_t(9)); });
if (end2_35004) {
{
double e_35011 = ((w_35008 / 2.0) + (1.1 * num(k_35001)));
(void)({ const Value t65976 = P15_34999; ({ const Value t65977[] = {listed({listed({Value((num(x_35000) - e_35011)), Value((h4_35009 - (0.5 * num(k_35001))))}), listed({x_35000, Value(((h4_35009 + R6_35010) + (0.6 * num(k_35001))))}), listed({add(x_35000, Value(e_35011)), Value((h4_35009 - (0.5 * num(k_35001))))})}), thatch_35006}; invoke(t65976, NM(562), SITE(40493), t65977, uint32_t(2)); }); });
(void)({ const Value t65978 = P15_34999; ({ const Value t65979[] = {listed({listed({Value(({ double t65980 = (num(x_35000) - e_35011); (t65980 + (1.5 * num(k_35001))); })), Value((h4_35009 - (0.2 * num(k_35001))))}), listed({x_35000, Value(((h4_35009 + R6_35010) - (1.8 * num(k_35001))))}), listed({Value(({ Value t65981 = add(x_35000, Value(e_35011)); (num(t65981) - (1.5 * num(k_35001))); })), Value((h4_35009 - (0.2 * num(k_35001))))})}), ({ const Value t65982[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_35003, undefined, t65982, uint32_t(1)); })}; invoke(t65978, NM(562), SITE(40494), t65979, uint32_t(2)); }); });
for (Walk t65983(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t65983.next();) { const Value t65984 = listOf(t65983.now()); Value y_35012 = element(t65984, 0.0); Value n3_35013 = element(t65984, 1.0);
{ double q2_35014 = 0.0;
for (; less(Value(q2_35014), n3_35013, 0); (q2_35014 = (q2_35014 + 1.0))) {
(void)({ const Value t65986[] = {K2_34998, P15_34999, ({ Value t65988 = add(x_35000, Value(((({ double t65987 = q2_35014; (t65987 - (num(n3_35013) / 2.0)); }) * 1.9) * num(k_35001)))); add(t65988, Value((0.15 * num(k_35001)))); }), Value((h4_35009 + (num(y_35012) * num(k_35001)))), Value((1.6 * num(k_35001))), Value((1.5 * num(k_35001))), Value(3.0), ({ Value t65989 = add(s2_35002, y_35012); add(t65989, Value(q2_35014)); }), wood5_35007}; call(G.shoji_4004, undefined, t65986, uint32_t(9)); });
} }
}
}
} else {
{
double e_35015 = ((w_35008 / 2.0) + (0.9 * num(k_35001)));
(void)({ const Value t65990 = P15_34999; ({ const Value t65991[] = {listed({listed({Value((num(x_35000) - e_35015)), Value((h4_35009 - (0.5 * num(k_35001))))}), listed({Value(({ double t65992 = (num(x_35000) - e_35015); (t65992 + (0.7 * num(k_35001))); })), Value((h4_35009 + R6_35010))}), listed({Value(({ Value t65993 = add(x_35000, Value(e_35015)); (num(t65993) - (0.7 * num(k_35001))); })), Value((h4_35009 + R6_35010))}), listed({add(x_35000, Value(e_35015)), Value((h4_35009 - (0.5 * num(k_35001))))})}), thatch_35006}; invoke(t65990, NM(562), SITE(40495), t65991, uint32_t(2)); }); });
if (!white2_35005) {
(void)({ const Value t65994 = P15_34999; ({ const Value t65995[] = {({ const Value t65996 = global(NM(122), SITE(40496)); ({ const Value t65997[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3995, "", 2, {x_35000, Value(e_35015), Value(h4_35009), Value(R6_35010)}, 2))}; invoke(t65996, NM(123), SITE(40497), t65997, uint32_t(2)); }); }), ({ const Value t65998[] = {K2_34998, Value(0.1)}; call(G.shade9_3912, undefined, t65998, uint32_t(2)); }), Value(0.8)}; invoke(t65994, NM(210), SITE(40498), t65995, uint32_t(3)); }); });
}
(void)({ const Value t65999 = P15_34999; ({ const Value t66000[] = {Value(({ double t66001 = (num(x_35000) - e_35015); (t66001 + (0.5 * num(k_35001))); })), Value(((h4_35009 + R6_35010) - (0.2 * num(k_35001)))), Value(((2.0 * e_35015) - num(k_35001))), Value((0.7 * num(k_35001))), ({ const Value t66002[] = {(white2_35005 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_35003, undefined, t66002, uint32_t(1)); })}; invoke(t65999, NM(476), SITE(40499), t66000, uint32_t(5)); }); });
}
}
if (less(({ const Value t66003[] = {K2_34998}; call(G.eve3_3904, undefined, t66003, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t66004[] = {K2_34998, ({ const Value t66005 = P15_34999; ({ const Value t66006[] = {x_35000}; invoke(t66005, NM(477), SITE(40500), t66006, uint32_t(1)); }); }), ({ const Value t66007 = P15_34999; ({ const Value t66008[] = {Value(1.6)}; invoke(t66007, NM(560), SITE(40501), t66008, uint32_t(1)); }); }), Value(({ double t66009 = (6.0 * num(k_35001)); (t66009 * num(get(P15_34999, NM(302), SITE(40502)))); })), G.WARM25_3885, Value((0.4 * num(({ const Value t66010[] = {K2_34998}; call(G.eve3_3904, undefined, t66010, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t66004, uint32_t(6)); });
}
return undefined;
}
// function 129138
Value w4047(const Call& c) { (void)c;   const double sun_35484 = num(c.fn->held_()[0]); Box* e_35478 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_35479 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_35454 = c.fn->held_()[3];  Value v_35487 = c[0]; 
return Value(({ double t66857 = (num(v_35487) * sun_35484); (t66857 * (0.96 + (0.08 * num(({ Value t66856 = add(Value(30.0), e_35478->v); f4044(t66856, i_35479->v, seed2_35454); }))))); }));
}
// stand5 130237
Value w4241(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36798 = c[0]; Value out10_36799 = c[1]; Value S03_36800 = c[2]; Value S110_36801 = c[3]; Value all6_36802 = c[4]; const Value t69006 = c[5]; needObject(t69006); Value tun_36803 = get(t69006, NM(1793), SITE(42586)); Value bri_36804 = get(t69006, NM(1810), SITE(42587)); Value town2_36805 = get(t69006, NM(487), SITE(42588)); Value stops2_36806 = get(t69006, NM(1811), SITE(42589)); Value rl2_36807 = c[6]; 
Value w_36808 = get(sc_36798, NM(4), SITE(42590)); Value st6_36809 = get(sc_36798, NM(268), SITE(42591)); Value sd_36810 = get(w_36808, NM(492), SITE(42592)); Value land2_36811 = get(sc_36798, NM(104), SITE(42593)); Value id_36812 = get(get(w_36808, NM(104), SITE(42594)), NM(80), SITE(42595)); Value hem_36813 = element(G.HEM2_4245, id_36812);
if (!truthy(hem_36813)) {
return undefined;
}
bool any2_36814 = false;
{ Value s2_36820 = S03_36800;
for (; (less(s2_36820, S110_36801, 2) && !any2_36814); (void)(s2_36820 = add(s2_36820, Value(25.0)))) {
(void)(any2_36814 = (less(f833(w_36808, s2_36820, Value((-1.0))), Value(130.0), 0) || less(f833(w_36808, s2_36820, Value(1.0)), Value(130.0), 0)));
} }
if (!any2_36814) {
return undefined;
}
Value keep4_36815 = ({ const Value t69016 = ({ const Value t69010 = ({ const Value t69009 = out10_36799; Value t69008 = get(t69009, NM(400), SITE(42596)); if (!truthy(t69008)) { t69008 = construct(global(NM(679), SITE(42598)), nullptr, uint32_t(0)); set(t69009, NM(400), t69008, SITE(42597)); } t69008; }); ({ const Value t69011[] = {S03_36800}; invoke(t69010, NM(75), SITE(42599), t69011, uint32_t(1)); }); }); truthy(t69016) ? t69016 : ({ const Value t69014 = ({ const Value t69012 = get(out10_36799, NM(400), SITE(42600)); ({ const Value t69013[] = {S03_36800, f4222(sc_36798, S03_36800, S110_36801)}; invoke(t69012, NM(76), SITE(42601), t69013, uint32_t(2)); }); }); ({ const Value t69015[] = {S03_36800}; invoke(t69014, NM(75), SITE(42602), t69015, uint32_t(1)); }); }); }); Value look7_36816 = ({ Value t69018 = (less(get(sc_36798, NM(613), SITE(42603)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t69018, ({ const Value t69017 = get(st6_36809, NM(1460), SITE(42604)); truthy(t69017) ? t69017 : TX(2); })); }); Value signs_36817 = ({ const Value t69021 = ({ const Value t69019 = get(out10_36799, NM(100), SITE(42605)); ({ const Value t69020[] = {Value(function(w4242, "", 1, {}, 2))}; invoke(t69019, NM(70), SITE(42606), t69020, uint32_t(1)); }); }); ({ const Value t69022[] = {Value(function(w4243, "", 1, {}, 2))}; invoke(t69021, NM(16), SITE(42607), t69022, uint32_t(1)); }); }); bool humid_36818 = (equal(id_36812, TX(509)) || equal(id_36812, TX(560))); bool pines2_36819 = equal(id_36812, TX(48));
{ Box* j_36823 = box(Value(0.0));
for (bool t69023 = false;; t69023 = true) { if (t69023) { j_36823 = box(j_36823->v); (j_36823->v = Value((num(j_36823->v) + 1.0)));
 } if (!({ Value t69024 = j_36823->v; less(t69024, lengthOf(G.ROWS6_4246, SITE(42608)), 0); })) break;
for (Walk t69025(listed({Value((-1.0)), Value(1.0)})); t69025.next();) { Value side8_36824 = t69025.now();
{
const Value t69027 = listOf(({ Value t69026 = G.ROWS6_4246; element(t69026, j_36823->v); })); Value back6_36825 = element(t69027, 0.0); Value G22_36826 = element(t69027, 1.0);
{ Box* i_36827 = box(Value(std::ceil((num(S03_36800) / num(G22_36826)))));
for (bool t69028 = false;; t69028 = true) { if (t69028) { i_36827 = box(i_36827->v); (i_36827->v = Value((num(i_36827->v) + 1.0)));
 } if (!less(Value((num(i_36827->v) * num(G22_36826))), S110_36801, 0)) break;
{
if (less(({ const Value t69029 = get(out10_36799, NM(1806), SITE(42609)); truthy(t69029) ? t69029 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_36829 = ({ double t69031 = (num(S110_36801) - 0.01); Jmin(t69031, (num(({ Value t69030 = i_36827->v; add(t69030, Value((0.85 * num(f4244(Value(0.0), sd_36810, i_36827, j_36823, side8_36824))))); })) * num(G22_36826))); }); Value edge7_36830 = f833(w_36808, Value(X_36829), side8_36824);
if (less(edge7_36830, Value(130.0), 1)) {
continue;
}
Value D11_36831 = ({ Value t69034 = add(edge7_36830, back6_36825); add(t69034, Value(({ double t69033 = ({ double t69032 = (num(f4244(Value(1.0), sd_36810, i_36827, j_36823, side8_36824)) - 0.3); (t69032 * (truthy(j_36823->v) ? 3.4 : 1.6)); }); (t69033 * (1.0 + (0.04 * num(back6_36825)))); }))); });
if (((less(D11_36831, Value((less(edge7_36830, Value(40.0), 1) ? 118.0 : 92.0)), 1) || (equal(j_36823->v, Value(0.0)) && less(f4244(Value(2.0), sd_36810, i_36827, j_36823, side8_36824), Value(0.62), 1))) || less(f4244(Value(2.0), sd_36810, i_36827, j_36823, side8_36824), Value((pines2_36819 ? 0.66 : 0.94)), 1))) {
continue;
}
if (truthy(({ const Value t69049 = ({ const Value t69047 = ({ const Value t69043 = ({ const Value t69039 = ({ const Value t69035 = tun_36803; ({ const Value t69036[] = {Value(function(w4245, "", 1, {Value(X_36829)}, 2))}; invoke(t69035, NM(73), SITE(42610), t69036, uint32_t(1)); }); }); truthy(t69039) ? t69039 : ({ const Value t69037 = bri_36804; ({ const Value t69038[] = {Value(function(w4246, "", 1, {Value(X_36829), D11_36831}, 2))}; invoke(t69037, NM(73), SITE(42611), t69038, uint32_t(1)); }); }); }); truthy(t69043) ? t69043 : ({ const bool t69042 = (less(side8_36824, Value(0.0), 1) && less(D11_36831, Value(72.0), 0)); !t69042 ? Value(t69042) : ({ const Value t69040 = stops2_36806; ({ const Value t69041[] = {Value(function(w4247, "", 1, {Value(X_36829)}, 2))}; invoke(t69040, NM(73), SITE(42612), t69041, uint32_t(1)); }); }); }); }); truthy(t69047) ? t69047 : ({ const bool t69046 = less(D11_36831, Value(60.0), 0); !t69046 ? Value(t69046) : ({ const Value t69044 = town2_36805; ({ const Value t69045[] = {Value(function(w4248, "", 1, {Value(X_36829)}, 2))}; invoke(t69044, NM(73), SITE(42613), t69045, uint32_t(1)); }); }); }); }); truthy(t69049) ? t69049 : ({ const Value t69048[] = {keep4_36815, Value(X_36829), D11_36831, side8_36824}; call(G.held3_4242, undefined, t69048, uint32_t(4)); }); }))) {
continue;
}
Value p_36832 = ({ const Value t69050 = sc_36798; ({ const Value t69051[] = {Value(X_36829), out10_36799}; invoke(t69050, NM(178), SITE(42614), t69051, uint32_t(2)); }); }); Value o_36833 = add((less(side8_36824, Value(0.0), 0) ? get(p_36832, NM(1784), SITE(42615)) : get(p_36832, NM(1785), SITE(42616))), D11_36831); Value z_36834 = ({ const Value t69052 = sc_36798; ({ const Value t69053[] = {p_36832, Value((num(side8_36824) * num(o_36833)))}; invoke(t69052, NM(1807), SITE(42617), t69053, uint32_t(2)); }); }); Value h4_36835 = ({ const Value t69054 = sc_36798; ({ const Value t69055[] = {p_36832, side8_36824, o_36833, Value(X_36829)}; invoke(t69054, NM(1264), SITE(42618), t69055, uint32_t(4)); }); });
if (truthy(({ const Value t69070 = ({ const bool t69066 = ((less(({ const Value t69056 = land2_36811; ({ const Value t69057[] = {Value(X_36829), z_36834, side8_36824}; invoke(t69056, NM(599), SITE(42619), t69057, uint32_t(3)); }); }), Value(1.4), 1) || ((!pines2_36819 && less(h4_36835, Value(1900.0), 1)) && ({ Value t69059 = f4244(Value(3.0), sd_36810, i_36827, j_36823, side8_36824); less(t69059, ({ const Value t69058[] = {h4_36835, Value(1900.0), Value(2100.0)}; call(G.ease_267, undefined, t69058, uint32_t(3)); }), 0); }))) || !equal(({ const Value t69060 = sc_36798; ({ const Value t69061[] = {Value(X_36829), z_36834, h4_36835}; invoke(t69060, NM(1592), SITE(42620), t69061, uint32_t(3)); }); }), null)); t69066 ? Value(t69066) : ({ const Value t69065 = ({ const bool t69062 = less(side8_36824, Value(0.0), 0); !t69062 ? Value(t69062) : lengthOf(rl2_36807, SITE(42621)); }); !truthy(t69065) ? t69065 : Value(less(({ const Value t69063 = get(sc_36798, NM(342), SITE(42622)); ({ const Value t69064[] = {rl2_36807, Value(X_36829), add(Value(30.0), o_36833)}; invoke(t69063, NM(530), SITE(42623), t69064, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69070) ? t69070 : Value(({ Value t69069 = f4244(Value(3.0), sd_36810, i_36827, j_36823, side8_36824); less(t69069, ({ const Value t69067 = land2_36811; ({ const Value t69068[] = {Value(X_36829), z_36834}; invoke(t69067, NM(137), SITE(42624), t69068, uint32_t(2)); }); }), 1); })); }))) {
continue;
}
double hx7_36836 = (num(({ const Value t69071 = sc_36798; ({ const Value t69072[] = {({ const Value t69073 = sc_36798; ({ const Value t69074[] = {Value((X_36829 + 3.0)), out10_36799}; invoke(t69073, NM(178), SITE(42625), t69074, uint32_t(2)); }); }), side8_36824, o_36833, Value((X_36829 + 3.0))}; invoke(t69071, NM(1264), SITE(42626), t69072, uint32_t(4)); }); })) - num(h4_36835)); double hd_36837 = (num(({ const Value t69075 = sc_36798; ({ const Value t69076[] = {p_36832, side8_36824, add(o_36833, Value(3.0)), Value(X_36829)}; invoke(t69075, NM(1264), SITE(42627), t69076, uint32_t(4)); }); })) - num(h4_36835)); double steep3_36838 = (Jhypot(hx7_36836, hd_36837) / 3.0);
if ((steep3_36838 > (humid_36818 ? 0.34 : 0.95))) {
continue;
}
if (truthy(({ const bool t69079 = (less(D11_36831, Value(26.0), 0) && less(side8_36824, Value(0.0), 1)); !t69079 ? Value(t69079) : ({ const Value t69077[] = {signs_36817, Value(X_36829), D11_36831, ({ const Value t69078 = get(p_36832, NM(152), SITE(42628)); truthy(t69078) ? t69078 : Value(0.0); })}; call(G.hides_4247, undefined, t69077, uint32_t(4)); }); }))) {
continue;
}
Value name_36839 = hem_36813; double high4_36840 = (pines2_36819 ? (0.6 + (0.7 * num(f4244(Value(4.0), sd_36810, i_36827, j_36823, side8_36824)))) : (1.1 + (1.5 * num(f4244(Value(4.0), sd_36810, i_36827, j_36823, side8_36824))))); double sunk_36841 = 0.1;
Value young2_36842 = ({ const Value t69084 = ({ const Value t69081 = ({ const bool t69080 = equal(id_36812, TX(509)); !t69080 ? Value(t69080) : j_36823->v; }); !truthy(t69081) ? t69081 : Value(less(j_36823->v, Value(6.0), 0)); }); !truthy(t69084) ? t69084 : Value(({ Value t69083 = f4244(Value(15.0), sd_36810, i_36827, j_36823, side8_36824); less(t69083, ({ Value t69082 = listed({Value(0.0), Value(0.52), Value(0.3), Value(0.6), Value(0.5), Value(0.4)}); element(t69082, j_36823->v); }), 0); })); });
if (truthy(young2_36842)) {
{
bool reeds2_36849 = less(f4244(Value(16.0), sd_36810, i_36827, j_36823, side8_36824), Value(0.24), 0);
(void)(name_36839 = (reeds2_36849 ? TX(2564) : TX(2565)));
(void)(high4_36840 = (reeds2_36849 ? (4.5 + (4.0 * num(f4244(Value(4.0), sd_36810, i_36827, j_36823, side8_36824)))) : (2.0 + ({ double t69085 = (equal(j_36823->v, Value(1.0)) ? 1.0 : 2.2); (t69085 * num(f4244(Value(4.0), sd_36810, i_36827, j_36823, side8_36824))); }))));
}
} else {
if (truthy(j_36823->v)) {
{
Value q2_36850 = (pines2_36819 ? (less(f4244(Value(6.0), sd_36810, i_36827, j_36823, side8_36824), Value(0.74), 0) ? listed({TX(2566), Value(13.0), Value(25.0)}) : (less(f4244(Value(6.0), sd_36810, i_36827, j_36823, side8_36824), Value(0.88), 0) ? listed({TX(541), Value(2.6), Value(5.4)}) : listed({TX(2567), Value(3.0), Value(6.4)}))) : ({ const Value t69086 = sc_36798; ({ const Value t69087[] = {Value(X_36829), z_36834, h4_36835, f4244(Value(6.0), sd_36810, i_36827, j_36823, side8_36824), f4244(Value(5.0), sd_36810, i_36827, j_36823, side8_36824)}; invoke(t69086, NM(226), SITE(42629), t69087, uint32_t(5)); }); }));
if (!truthy(q2_36850)) {
continue;
}
(void)(name_36839 = element(q2_36850, 0.0));
(void)(high4_36840 = ({ Value t69089 = ({ const Value t69088[] = {element(q2_36850, 1.0), element(q2_36850, 2.0), Value((0.25 + (0.75 * num(f4244(Value(13.0), sd_36810, i_36827, j_36823, side8_36824)))))}; call(G.mix3_265, undefined, t69088, uint32_t(3)); }); (num(t69089) * (equal(j_36823->v, Value(1.0)) ? (0.5 + (0.3 * num(f4244(Value(14.0), sd_36810, i_36827, j_36823, side8_36824)))) : (equal(j_36823->v, Value(2.0)) ? 0.86 : 1.0))); }));
(void)(sunk_36841 = 0.02);
}
}
}
Value hb_36843 = ({ const Value t69090 = sc_36798; ({ const Value t69091[] = {p_36832, side8_36824, o_36833, Value(X_36829)}; invoke(t69090, NM(1809), SITE(42630), t69091, uint32_t(4)); }); });
if (equal(hb_36843, null)) {
continue;
}
(void)({ Value t69092 = name_36839; double t69093 = high4_36840; double t69094 = sunk_36841; Value t69095 = Value(function(w4249, "", 1, {sd_36810, Value(reinterpret_cast<uint64_t>(i_36827), 0), Value(reinterpret_cast<uint64_t>(j_36823), 0), side8_36824}, 2)); Value t69096 = i_36827->v; f4226(out10_36799, all6_36802, st6_36809, p_36832, side8_36824, o_36833, Value(X_36829), hb_36843, (hx7_36836 * 0.6), (hd_36837 * 0.6), t69092, Value(t69093), Value(t69094), t69095, num(t69096), look7_36816, Value(0.0), Value(less(j_36823->v, Value(2.0), 1)), undefined); });
}
} }
}
}
} }
return undefined;
}
// function 130444
Value w4273(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_37055 = c.fn->held_()[0]; const Value out10_37057 = c.fn->held_()[1]; Box* X_37071 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_37061 = c.fn->held_()[3];  Value d_37081 = c[0]; 
return ({ const Value t69472[] = {sc_37055, out10_37057, X_37071->v, d_37081, side8_37061}; call(G.spot4_4252, undefined, t69472, uint32_t(5)); });
}
// p 130524
Value w4303(const Call& c) { (void)c;   const Value p_37193 = c.fn->held_()[0]; const Value v_37196 = c.fn->held_()[1]; const Value out10_37175 = c.fn->held_()[2];  Value y_37198 = c[0]; 
return listed({({ Value t69781 = get(p_37193, NM(7), SITE(43141)); add(t69781, element(v_37196, 0.0)); }), Value((num(y_37198) - num(get(out10_37175, NM(8), SITE(43142))))), ({ Value t69782 = get(p_37193, NM(493), SITE(43143)); add(t69782, element(v_37196, 1.0)); })});
}
// craters 130590
Value f4305(Value sc_37252, Value L5_37253, Value out10_37254, double S03_37255, Value len3_37256, Value free4_37257, Value toFro4_37258) { Globals& G = *now_; 
Value w_37259 = get(sc_37252, NM(4), SITE(43146)); Value sd_37260 = get(w_37259, NM(492), SITE(43147)); Value M7_37261 = get(sc_37252, NM(606), SITE(43148));
for (Walk t69788(listed({Value((-1.0)), Value(1.0)})); t69788.next();) { Value side8_37262 = t69788.now();
{ Box* n3_37263 = box(Value(0.0));
for (bool t69789 = false;; t69789 = true) { if (t69789) { n3_37263 = box(n3_37263->v); (n3_37263->v = Value((num(n3_37263->v) + 1.0)));
 } if (!({ Value t69790 = n3_37263->v; less(t69790, lengthOf(G.KINDS10_4260, SITE(43149)), 0); })) break;
{
const Value t69792 = listOf(({ Value t69791 = G.KINDS10_4260; element(t69791, n3_37263->v); })); Value G22_37264 = element(t69792, 0.0); Value often3_37265 = element(t69792, 1.0); Value r0_37266 = element(t69792, 2.0); Value r12_37267 = element(t69792, 3.0); Value d0_37268 = element(t69792, 4.0); Value d1_37269 = element(t69792, 5.0);
{ Box* i_37270 = box(Value(std::ceil(((S03_37255 - (num(G22_37264) * 0.5)) / num(G22_37264)))));
for (bool t69793 = false;; t69793 = true) { if (t69793) { i_37270 = box(i_37270->v); (i_37270->v = Value((num(i_37270->v) + 1.0)));
 } if (!({ double t69794 = (num(add(i_37270->v, Value(0.5))) * num(G22_37264)); less(Value(t69794), add(Value(S03_37255), len3_37256), 0); })) break;
{
double X_37272 = (num(({ Value t69795 = add(i_37270->v, Value(0.2)); add(t69795, Value((0.6 * num(f4306(1.0, sd_37260, n3_37263, side8_37262, i_37270))))); })) * num(G22_37264));
if (((less(f4306(0.0, sd_37260, n3_37263, side8_37262, i_37270), often3_37265, 1) || (X_37272 < S03_37255)) || less(Value(X_37272), add(Value(S03_37255), len3_37256), 3))) {
continue;
}
Value R6_37273 = add(r0_37266, Value(({ double t69796 = (num(r12_37267) - num(r0_37266)); (t69796 * Jpow(num(f4306(2.0, sd_37260, n3_37263, side8_37262, i_37270)), 1.7)); }))); Value D11_37274 = ({ const Value t69797[] = {add(d0_37268, Value((2.1 * num(R6_37273)))), d1_37269, Value(Jpow(num(f4306(3.0, sd_37260, n3_37263, side8_37262, i_37270)), 1.6))}; call(G.mix3_265, undefined, t69797, uint32_t(3)); }); double wide4_37275 = (2.1 * num(R6_37273));
if (truthy(({ const Value t69807 = ({ const Value t69804 = ({ const bool t69802 = (((num(D11_37274) - wide4_37275) < 14.0) || !truthy(({ const Value t69798[] = {Value(X_37272), Value(wide4_37275)}; call(free4_37257, undefined, t69798, uint32_t(2)); }))); t69802 ? Value(t69802) : ({ const Value t69801 = M7_37261; !truthy(t69801) ? t69801 : lengthOf(({ const Value t69799 = M7_37261; ({ const Value t69800[] = {Value((X_37272 - wide4_37275)), Value((X_37272 + wide4_37275))}; invoke(t69799, NM(1815), SITE(43150), t69800, uint32_t(2)); }); }), SITE(43151)); }); }); truthy(t69804) ? t69804 : ({ const Value t69803[] = {w_37259, Value(X_37272)}; call(G.domeAt_3607, undefined, t69803, uint32_t(2)); }); }); truthy(t69807) ? t69807 : Value(less(({ const Value t69805 = w_37259; ({ const Value t69806[] = {Value(X_37272), Value(function(w4307, "", 1, {}, 2))}; invoke(t69805, NM(267), SITE(43152), t69806, uint32_t(2)); }); }), Value(0.2), 1)); }))) {
continue;
}
if (truthy(({ const Value t69810 = ({ const Value t69808 = w_37259; ({ const Value t69809[] = {Value(((X_37272 - wide4_37275) - 20.0)), Value(((X_37272 + wide4_37275) + 20.0))}; invoke(t69808, NM(100), SITE(43153), t69809, uint32_t(2)); }); }); ({ const Value t69811[] = {Value(function(w4308, "", 1, {D11_37274, Value(wide4_37275), Value(X_37272)}, 2))}; invoke(t69810, NM(73), SITE(43154), t69811, uint32_t(1)); }); }))) {
continue;
}
bool fresh5_37276 = less(f4306(4.0, sd_37260, n3_37263, side8_37262, i_37270), Value(0.2), 0); double N8_37277 = (less(R6_37273, Value(9.0), 1) ? 16.0 : (less(R6_37273, Value(3.8), 1) ? 12.0 : 8.0)); double top3_37278 = ({ double t69812 = ((fresh5_37276 ? 0.4 : (0.24 + (0.1 * num(f4306(5.0, sd_37260, n3_37263, side8_37262, i_37270))))) * num(R6_37273)); Jmin(t69812, (1.3 + (0.13 * num(R6_37273)))); }); double low__37279 = (0.05 * num(R6_37273)); double lift6_37280 = (0.05 + (0.006 * num(R6_37273))); Value rows6_37281 = listed({listed({Value(2.1), Value((-0.12))}), listed({Value(1.5), Value(0.2)}), listed({Value(1.02), Value(1.0)}), listed({Value(0.9), Value(0.84)}), listed({Value(0.6), Value(0.16)}), listed({Value(0.0), Value(0.0)})}); Value net5_37282 = Value(array());
Value p0_37283 = ({ const Value t69813 = sc_37252; ({ const Value t69814[] = {Value(X_37272), out10_37254}; invoke(t69813, NM(178), SITE(43155), t69814, uint32_t(2)); }); }); Value e0_37284 = (less(side8_37262, Value(0.0), 0) ? get(p0_37283, NM(1784), SITE(43156)) : get(p0_37283, NM(1785), SITE(43157))); Value H0_37285 = ({ const Value t69815 = sc_37252; ({ const Value t69816[] = {p0_37283, side8_37262, add(e0_37284, D11_37274), Value(X_37272)}; invoke(t69815, NM(1264), SITE(43158), t69816, uint32_t(4)); }); }); Value K2_37286 = get(({ const Value t69817 = sc_37252; ({ const Value t69818[] = {Value(X_37272), add(Value(30.0), D11_37274), H0_37285, side8_37262}; invoke(t69817, NM(1787), SITE(43159), t69818, uint32_t(4)); }); }), NM(186), SITE(43160)); Value pale2_37287 = ({ const Value t69819 = K2_37286; ({ const Value t69820[] = {Value(function(w4309, "", 1, {Value(fresh5_37276)}, 2))}; invoke(t69819, NM(16), SITE(43161), t69820, uint32_t(1)); }); }); Value wall6_37288 = ({ const Value t69821 = K2_37286; ({ const Value t69822[] = {Value(function(w4310, "", 1, {Value(fresh5_37276)}, 2))}; invoke(t69821, NM(16), SITE(43162), t69822, uint32_t(1)); }); }); Value dim15_37289 = ({ const Value t69823 = K2_37286; ({ const Value t69824[] = {Value(function(w4311, "", 1, {}, 2))}; invoke(t69823, NM(16), SITE(43163), t69824, uint32_t(1)); }); }); Value tint4_37290 = listed({K2_37286, K2_37286, pale2_37287, wall6_37288, wall6_37288, dim15_37289}); Value tilt2_37291 = listed({Value((-0.1)), Value((-0.5)), Value((-0.3)), Value(0.9), Value(0.7), Value(0.0)});
bool bad_37292 = false;
{ double j_37299 = 0.0;
for (; (({ double t69826 = j_37299; less(Value(t69826), lengthOf(rows6_37281, SITE(43164)), 0); }) && !bad_37292); (j_37299 = (j_37299 + 1.0))) {
{
const Value t69827 = listOf(element(rows6_37281, j_37299)); Value q2_37300 = element(t69827, 0.0); Value u_37301 = element(t69827, 1.0); Value l_37302 = Value(array());
{ double e_37303 = 0.0;
for (; ({ double t69829 = e_37303; (t69829 < (truthy(q2_37300) ? N8_37277 : 1.0)); }); (e_37303 = (e_37303 + 1.0))) {
{
double a2_37304 = ({ double t69830 = (e_37303 / N8_37277); (t69830 * G.TAU55_4259); }); double k_37305 = ({ double t69833 = (num(R6_37273) * num(q2_37300)); (t69833 * (1.0 + (less(q2_37300, Value(0.3), 1) ? ({ double t69832 = (0.1 * (num(({ const Value t69831[] = {sd_37260, Value((1970.0 + e_37303)), i_37270->v, n3_37263->v}; call(G.hash_268, undefined, t69831, uint32_t(4)); })) - 0.5)); (t69832 + (0.07 * std::sin(((2.0 * a2_37304) + (6.0 * num(f4306(6.0, sd_37260, n3_37263, side8_37262, i_37270))))))); }) : 0.0))); }); Value high4_37306 = ({ const Value t69834[] = {Value(low__37279), Value(top3_37278), Value(Jpow((0.5 + (0.5 * std::cos((a2_37304 - 0.9)))), 1.4))}; call(G.mix3_265, undefined, t69834, uint32_t(3)); }); double x_37307 = (X_37272 + (k_37305 * std::cos(a2_37304))); Value d_37308 = add(D11_37274, Value((k_37305 * std::sin(a2_37304)))); Value p_37309 = ({ const Value t69835 = sc_37252; ({ const Value t69836[] = {Value(x_37307), out10_37254}; invoke(t69835, NM(178), SITE(43165), t69836, uint32_t(2)); }); }); Value o_37310 = add((less(side8_37262, Value(0.0), 0) ? get(p_37309, NM(1784), SITE(43166)) : get(p_37309, NM(1785), SITE(43167))), d_37308); Value h4_37311 = ({ const Value t69837 = sc_37252; ({ const Value t69838[] = {p_37309, side8_37262, o_37310, Value(x_37307)}; invoke(t69837, NM(1264), SITE(43168), t69838, uint32_t(4)); }); }); Value v_37312 = ({ const Value t69839[] = {p_37309, Value((num(side8_37262) * num(o_37310)))}; call(G.lay3_4147, undefined, t69839, uint32_t(2)); });
if (({ double t69840 = std::fabs((num(h4_37311) - num(H0_37285))); (t69840 > ((1.1 * num(R6_37273)) + 1.0)); })) {
{
(void)(bad_37292 = true);
break;
}
}
Value y_37313 = ({ Value t69843 = add(h4_37311, Value(lift6_37280)); add(t69843, Value(({ double t69842 = (num(high4_37306) * num(u_37301)); (t69842 * (less(u_37301, Value(0.5), 1) ? (0.9 + (0.2 * num(({ const Value t69841[] = {sd_37260, Value((1990.0 + e_37303)), i_37270->v, n3_37263->v}; call(G.hash_268, undefined, t69841, uint32_t(4)); })))) : 1.0)); }))); });
Value g_37314 = ({ const Value t69844[] = {side8_37262, Value((num(element(tilt2_37291, j_37299)) * std::sin(a2_37304))), Value((num(element(tilt2_37291, j_37299)) * std::cos(a2_37304)))}; call(G.light3_4193, undefined, t69844, uint32_t(3)); }); double f3_37315 = Jmax(0.55, (less(g_37314, Value(1.0), 1) ? (1.0 + ({ double t69845 = (((j_37299 > 2.0) && (j_37299 < 5.0)) ? 2.6 : 1.0); (t69845 * (num(g_37314) - 1.0)); })) : (1.0 + (1.5 * (num(g_37314) - 1.0)))));
(void)({ const Value t69846 = l_37302; ({ const Value t69847[] = {made(SHAPE(671), {({ const Value t69848 = element(tint4_37290, j_37299); ({ const Value t69849[] = {Value(function(w4312, "", 1, {Value(f3_37315)}, 2))}; invoke(t69848, NM(16), SITE(43169), t69849, uint32_t(1)); }); }), listed({({ Value t69850 = get(p_37309, NM(7), SITE(43170)); add(t69850, element(v_37312, 0.0)); }), Value((num(y_37313) - num(get(out10_37254, NM(8), SITE(43171))))), ({ Value t69851 = get(p_37309, NM(493), SITE(43172)); add(t69851, element(v_37312, 1.0)); })}), listed({({ Value t69853 = ({ const Value t69852[] = {Value(x_37307)}; call(toFro4_37258, undefined, t69852, uint32_t(1)); }); add(t69853, Value((0.6 * num(y_37313)))); }), Value(({ double t69854 = (num(side8_37262) * num(d_37308)); (t69854 + (0.8 * num(y_37313))); }))})})}; invoke(t69846, NM(2), SITE(43173), t69847, uint32_t(1)); }); });
}
} }
(void)({ const Value t69855 = net5_37282; ({ const Value t69856[] = {l_37302}; invoke(t69855, NM(2), SITE(43174), t69856, uint32_t(1)); }); });
}
} }
if (bad_37292) {
continue;
}
{ double j_37317 = 0.0;
for (; ({ double t69858 = (j_37317 + 1.0); less(Value(t69858), lengthOf(net5_37282, SITE(43175)), 0); }); (j_37317 = (j_37317 + 1.0))) {
{ double e_37318 = 0.0;
for (; (e_37318 < N8_37277); (e_37318 = (e_37318 + 1.0))) {
{
Value A3_37319 = ({ Value t69860 = element(net5_37282, j_37317); element(t69860, e_37318); }); Value B14_37320 = ({ Value t69861 = element(net5_37282, j_37317); element(t69861, Jmod((e_37318 + 1.0), N8_37277)); }); Value C7_37321 = ({ const Value t69863 = ({ Value t69862 = element(net5_37282, (j_37317 + 1.0)); element(t69862, Jmod((e_37318 + 1.0), N8_37277)); }); truthy(t69863) ? t69863 : element(element(net5_37282, (j_37317 + 1.0)), 0.0); }); Value E2_37322 = ({ const Value t69865 = ({ Value t69864 = element(net5_37282, (j_37317 + 1.0)); element(t69864, e_37318); }); truthy(t69865) ? t69865 : element(element(net5_37282, (j_37317 + 1.0)), 0.0); });
for (Walk t69866((less(lengthOf(element(net5_37282, (j_37317 + 1.0)), SITE(43176)), Value(1.0), 1) ? (less(side8_37262, Value(0.0), 0) ? listed({A3_37319, B14_37320, C7_37321, A3_37319, C7_37321, E2_37322}) : listed({B14_37320, A3_37319, E2_37322, B14_37320, E2_37322, C7_37321})) : (less(side8_37262, Value(0.0), 0) ? listed({A3_37319, B14_37320, E2_37322}) : listed({B14_37320, A3_37319, E2_37322})))); t69866.next();) { Value q2_37323 = t69866.now();
(void)({ const Value t69867 = L5_37253; ({ const Value t69868[] = {get(q2_37323, NM(124), SITE(43177)), get(q2_37323, NM(186), SITE(43178)), Value(0.0), element(get(q2_37323, NM(4), SITE(43179)), 0.0), element(get(q2_37323, NM(4), SITE(43180)), 1.0)}; invoke(t69867, NM(716), SITE(43181), t69868, uint32_t(5)); }); });
}
}
} }
} }
}
} }
}
} }
}
return undefined;
}
// at19 131161
Value f4342(Value u_37552, Value y_37553, Value road7_37542, Value i_37526, Value x_37543, Value z_37546, Value o_37544, Value h4_37545, Value sc_37525, Value out10_37527) { 
return (truthy(road7_37542) ? ({ double t70222 = ({ Value t70221 = add(get(get(i_37526, NM(495), SITE(43428)), NM(103), SITE(43429)), x_37543); (num(t70221) - (num(u_37552) * num(z_37546))); }); f4340(Value(t70222), o_37544, add(h4_37545, Value((num(y_37553) * num(z_37546)))), sc_37525, out10_37527); }) : ({ Value t70223 = add(get(get(i_37526, NM(495), SITE(43430)), NM(103), SITE(43431)), x_37543); Value t70224 = add(o_37544, Value((num(u_37552) * num(z_37546)))); f4340(t70223, t70224, add(h4_37545, Value((num(y_37553) * num(z_37546)))), sc_37525, out10_37527); }));
}
// one11 131901
Value f4376(double x02_37811, Value x12_37812, double k0_37813, Value B14_37758, Value i_37807, Value at19_37764, Value y02_37805, Value y12_37806, Value wall6_37763, double sd_37762, Value L5_37752) { Globals& G = *now_; 
double n3_37814 = Jmax(1.0, Jround(({ double t70714 = std::fabs((num(x12_37812) - x02_37811)); (t70714 / num(get(B14_37758, NM(1104), SITE(43650)))); }))); Value cuts2_37815 = listed({Value(0.0)});
{ double k_37816 = (truthy(double(i32(num(i_37807)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_37816 < n3_37814); (k_37816 = (k_37816 + 1.0))) {
(void)({ const Value t70716 = cuts2_37815; ({ const Value t70717[] = {Value((k_37816 / n3_37814))}; invoke(t70716, NM(2), SITE(43651), t70717, uint32_t(1)); }); });
} }
(void)({ const Value t70718 = cuts2_37815; ({ const Value t70719[] = {Value(1.0)}; invoke(t70718, NM(2), SITE(43652), t70719, uint32_t(1)); }); });
{ double k_37817 = 0.0;
for (; ({ double t70721 = (k_37817 + 1.0); less(Value(t70721), lengthOf(cuts2_37815, SITE(43653)), 0); }); (k_37817 = (k_37817 + 1.0))) {
(void)({ Value t70731 = ({ const Value t70722[] = {({ const Value t70723[] = {Value(x02_37811), x12_37812, element(cuts2_37815, k_37817)}; call(G.mix3_265, undefined, t70723, uint32_t(3)); }), y02_37805}; call(at19_37764, undefined, t70722, uint32_t(2)); }); Value t70732 = ({ const Value t70724[] = {({ const Value t70725[] = {Value(x02_37811), x12_37812, element(cuts2_37815, (k_37817 + 1.0))}; call(G.mix3_265, undefined, t70725, uint32_t(3)); }), y02_37805}; call(at19_37764, undefined, t70724, uint32_t(2)); }); Value t70733 = ({ const Value t70726[] = {({ const Value t70727[] = {Value(x02_37811), x12_37812, element(cuts2_37815, (k_37817 + 1.0))}; call(G.mix3_265, undefined, t70727, uint32_t(3)); }), y12_37806}; call(at19_37764, undefined, t70726, uint32_t(2)); }); Value t70734 = ({ const Value t70728[] = {({ const Value t70729[] = {Value(x02_37811), x12_37812, element(cuts2_37815, k_37817)}; call(G.mix3_265, undefined, t70729, uint32_t(3)); }), y12_37806}; call(at19_37764, undefined, t70728, uint32_t(2)); }); f4373(t70731, t70732, t70733, t70734, ({ double t70730 = (k_37817 + k0_37813); f4372(wall6_37763, i_37807, t70730, (num(add(y02_37805, y12_37806)) / 2.0), B14_37758, sd_37762); }), L5_37752); });
} }
return undefined;
}
// w 137686
Value f4635(Value x_39769, double ha_39759, double hb_39760, Value a2_39757, Value b_39758) { Globals& G = *now_; 
return ({ const Value t74106[] = {Value(ha_39759), Value(hb_39760), ({ const Value t74107[] = {Value(({ double t74108 = (num(x_39769) - num(a2_39757)); (t74108 / (num(b_39758) - num(a2_39757))); }))}; call(G.clamp4_264, undefined, t74107, uint32_t(1)); })}; call(G.mix3_265, undefined, t74106, uint32_t(3)); });
}
// function 138025
Value w4708(const Call& c) { (void)c;   const Value g_40134 = c.fn->held_()[0]; const Value card5_40125 = c.fn->held_()[1]; const double k_40131 = num(c.fn->held_()[2]);  const Value t74647 = listOf(c[0]); Value x_40150 = element(t74647, 0.0); Value y_40151 = element(t74647, 1.0); Value i_40152 = c[1]; 
return ({ const Value t74648 = g_40134; const Value t74649 = element(t74648, (truthy(i_40152) ? TX(257) : TX(258))); ({ const Value t74650[] = {Value(((num(x_40150) - num(get(card5_40125, NM(321), SITE(46240)))) * k_40131)), Value(((num(get(card5_40125, NM(369), SITE(46241))) - num(y_40151)) * k_40131))}; call(t74649, t74648, t74650, uint32_t(2)); }); });
}
// function 138401
Value w4762(const Call& c) { (void)c;   const double n3_40478 = num(c.fn->held_()[0]); const double more8_40490 = num(c.fn->held_()[1]); const double cx_40479 = num(c.fn->held_()[2]); const Value at19_40475 = c.fn->held_()[3]; const Value f3_40474 = c.fn->held_()[4]; const double y_40491 = num(c.fn->held_()[5]); const double cb_40480 = num(c.fn->held_()[6]);  Value __40492 = c[0]; Value e_40493 = c[1]; 
double a2_40494 = (((num(e_40493) / n3_40478) * M_PI) * 2.0); double c2_40495 = std::cos(a2_40494); double s2_40496 = std::sin(a2_40494); double w_40497 = ((more8_40490 + (2.6 * std::sin(((a2_40494 * 3.0) + cx_40479)))) + (1.5 * std::sin(((a2_40494 * 7.0) + 1.0))));
return ({ const Value t74980[] = {Value((cx_40479 + ((Jsign(c2_40495) * Jpow(std::fabs(c2_40495), 0.6)) * ((({ Value t74981 = get(f3_40474, NM(322), SITE(46537)); (num(t74981) - num(get(f3_40474, NM(321), SITE(46538)))); }) / 2.0) + w_40497)))), Value(y_40491), Value((cb_40480 + ((Jsign(s2_40496) * Jpow(std::fabs(s2_40496), 0.6)) * ((({ Value t74982 = get(f3_40474, NM(1872), SITE(46539)); (num(t74982) - num(get(f3_40474, NM(1871), SITE(46540)))); }) / 2.0) + w_40497))))}; call(at19_40475, undefined, t74980, uint32_t(3)); });
}
// function 139125
Value w4793(const Call& c) { (void)c;   const Value X_40712 = c.fn->held_()[0]; const double u_40715 = num(c.fn->held_()[1]); const Value d_40713 = c.fn->held_()[2]; const double v_40716 = num(c.fn->held_()[3]);  const Value t75484 = listOf(c[0]); Value x_40719 = element(t75484, 0.0); Value y_40720 = element(t75484, 1.0); Value e_40721 = element(t75484, 2.0); 
return listed({Value(({ Value t75485 = add(X_40712, Value(((num(x_40719) - num(X_40712)) * u_40715))); (num(t75485) - ((num(e_40721) - num(d_40713)) * v_40716)); })), y_40720, ({ Value t75486 = add(d_40713, Value(((num(x_40719) - num(X_40712)) * v_40716))); add(t75486, Value(((num(e_40721) - num(d_40713)) * u_40715))); })});
}
// slab4 139561
Value f4853(Value X0_41012, Value X1_41013, double o0_41014, Value o1_41015, Value y_41016, Value c2_41017, double k_41018, Value L5_40875, Value out10_40876, Value cache2_40881, Value sc_40874, Value S03_40878) { if (missing(k_41018)) k_41018 = 3.0; 
return ({ const Value t76288 = L5_40875; ({ const Value t76289[] = {f4848(X0_41012, Value(o0_41014), y_41016, out10_40876, cache2_40881, sc_40874, S03_40878), f4848(X0_41012, o1_41015, y_41016, out10_40876, cache2_40881, sc_40874, S03_40878), f4848(X1_41013, o1_41015, y_41016, out10_40876, cache2_40881, sc_40874, S03_40878), f4848(X1_41013, Value(o0_41014), y_41016, out10_40876, cache2_40881, sc_40874, S03_40878), c2_41017, Value(k_41018)}; invoke(t76288, NM(1749), SITE(47361), t76289, uint32_t(6)); }); });
}
// doors3 139972
Value f4881(Value A3_41265, Value st6_41266) { Globals& G = *now_; 
Value c2_41267 = ({ Value t76608; t76608 = ({ const Value t76609 = get(st6_41266, NM(482), SITE(47606)); if (t76609.none()) goto L76607; get(t76609, NM(234), SITE(47607)); }); L76607: t76608; }); Value m3_41268 = get(get(A3_41265, NM(4), SITE(47608)), NM(482), SITE(47609));
if ((((!truthy(c2_41267) || !equal(get(c2_41267, NM(1136), SITE(47610)), TX(637))) || (({ Value t76610 = add(get(m3_41268, NM(103), SITE(47611)), Value(47.0)); (num(t76610) - num(get(st6_41266, NM(103), SITE(47612)))); }) > 160.0)) || ({ Value t76611 = add(get(m3_41268, NM(103), SITE(47613)), Value(47.0)); less(t76611, get(st6_41266, NM(103), SITE(47614)), 0); }))) {
return undefined;
}
Value H7_41269 = ({ const Value t76613 = A3_41265; Value t76612 = get(t76613, NM(1922), SITE(47615)); if (!truthy(t76612)) { t76612 = ({ const Value t76614[] = {Value(8.0)}; construct(G.Heap_4714, t76614, uint32_t(1)); }); set(t76613, NM(1922), t76612, SITE(47616)); } t76612; }); Value e_41270 = get(A3_41265, NM(287), SITE(47617)); double o_41271 = ((G.ER2_4601 + 0.15) + 13.94);
(void)({ const double t76615 = 0.0; set(H7_41269, NM(126), Value(t76615), SITE(47618)); t76615; });
double w_41273 = (1.0 - num(({ const Value t76616[] = {get(c2_41267, NM(1073), SITE(47619)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t76616, uint32_t(3)); })));
if ((w_41273 > 0.02)) {
for (Walk t76617(listed({listed({Value(46.0), Value((46.0 + w_41273)), Value(0.0)}), listed({Value((48.0 - w_41273)), Value(48.0), Value(1.0)})})); t76617.next();) { const Value t76618 = listOf(t76617.now()); Value x02_41277 = element(t76618, 0.0); Value x12_41278 = element(t76618, 1.0); Value k_41279 = element(t76618, 2.0);
(void)({ const Value t76619 = H7_41269; ({ const Value t76620[] = {f4882(x02_41277, 0.0, A3_41265, m3_41268, o_41271, e_41270), f4882(x12_41278, 0.0, A3_41265, m3_41268, o_41271, e_41270), f4882(x12_41278, 2.25, A3_41265, m3_41268, o_41271, e_41270), f4882(x02_41277, 2.25, A3_41265, m3_41268, o_41271, e_41270), (truthy(k_41279) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t76619, NM(1749), SITE(47620), t76620, uint32_t(6)); }); });
}
}
if (truthy(get(H7_41269, NM(126), SITE(47621)))) {
{
(void)({ const Value t76621 = get(A3_41265, NM(522), SITE(47622)); ({ const Value t76622[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76621, NM(76), SITE(47623), t76622, uint32_t(2)); }); });
(void)({ const Value t76623 = get(A3_41265, NM(522), SITE(47624)); ({ const Value t76624[] = {TX(1968), get(H7_41269, NM(116), SITE(47625)), Value((num(get(H7_41269, NM(126), SITE(47626))) * 7.0))}; invoke(t76623, NM(1015), SITE(47627), t76624, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4881(const Call& c) { (void)c;  return Value(f4881(c[0], c[1])); }
// sx 143837
Value f5015(Value z_42136, Value A3_42104) { 
return ({ Value t77922 = get(A3_42104, NM(7), SITE(48402)); add(t77922, Value((num(z_42136) * num(get(A3_42104, NM(152), SITE(48403)))))); });
}
// function 144630
Value w5169(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42441 = c.fn->held_()[0]; const Value O2_42697 = c.fn->held_()[1];  Value z_42933 = c[0]; 
return (less(z_42933, element(({ const Value t79582 = get(E2_42441, NM(889), SITE(49376)); ({ const Value t79583[] = {Value((-1.0))}; invoke(t79582, NM(81), SITE(49377), t79583, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_42441, NM(68), SITE(49375))) ? ({ const Value t79577[] = {get(E2_42441, NM(68), SITE(49372)), z_42933}; call(G.line6_4752, undefined, t79577, uint32_t(2)); }) : Value(({ Value t79581 = ({ const Value t79578[] = {get(E2_42441, NM(889), SITE(49373)), z_42933}; call(G.line6_4752, undefined, t79578, uint32_t(2)); }); Jmax(num(t79581), num(element(({ const Value t79579 = O2_42697; ({ const Value t79580[] = {Value(Jmax(1.0, num(z_42933)))}; invoke(t79579, NM(81), SITE(49374), t79580, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// on14 144642
Value f5173(Value z_42950, double x_42951, Value n3_42714, Value m3_42715, double M7_42708, Value ring7_42712) { Globals& G = *now_; 
double i_42952 = 0.0;
while ((({ double t79592 = i_42952; (t79592 < (num(n3_42714) - 2.0)); }) && less(f5142(Value((i_42952 + 1.0)), ring7_42712), z_42950, 0))) {
(i_42952 = (i_42952 + 1.0));
}
Value u_42953 = ({ const Value t79593[] = {Value(({ double t79595 = (num(z_42950) - num(f5142(Value(i_42952), ring7_42712))); (t79595 / ({ Value t79594 = f5142(Value((i_42952 + 1.0)), ring7_42712); (num(t79594) - num(f5142(Value(i_42952), ring7_42712))); })); }))}; call(G.clamp4_264, undefined, t79593, uint32_t(1)); });
return add(({ const Value t79596[] = {f5174(element(ring7_42712, i_42952), m3_42715, M7_42708, x_42951), f5174(element(ring7_42712, (i_42952 + 1.0)), m3_42715, M7_42708, x_42951), u_42953}; call(G.mix3_265, undefined, t79596, uint32_t(3)); }), Value(0.5));
}
// function 144670
Value w5181(const Call& c) { (void)c;   const Value q2_42970 = c.fn->held_()[0]; const Value ring7_42712 = c.fn->held_()[1]; const Value nor_42716 = c.fn->held_()[2];  const Value t79611 = listOf(c[0]); Value a2_42984 = element(t79611, 0.0); Value b_42985 = element(t79611, 1.0); 
Value p_42986 = ({ const Value t79612[] = {element(element(ring7_42712, a2_42984), b_42985)}; call(q2_42970, undefined, t79612, uint32_t(1)); });
return made(SHAPE(741), {listed({Value((num(element(p_42986, 0.0)) * 0.996)), Value((num(element(p_42986, 1.0)) - 0.3)), element(p_42986, 2.0)}), ({ const Value t79613[] = {element(element(nor_42716, a2_42984), b_42985)}; call(q2_42970, undefined, t79613, uint32_t(1)); })});
}
// function 144715
Value w5192(const Call& c) { Globals& G = *now_; (void)c;   const Value l_43054 = c.fn->held_()[0]; const double X_43051 = num(c.fn->held_()[1]); const Value w0_43052 = c.fn->held_()[2]; const Value p_43049 = c.fn->held_()[3]; const Value w1_43053 = c.fn->held_()[4];  const Value t79655 = listOf(c[0]); Value z_43073 = element(t79655, 0.0); Value t_43074 = element(t79655, 1.0); Value i_43075 = c[1]; 
Value u_43076 = element(l_43054, Jmax(0.0, (num(i_43075) - 1.0))); Value v_43077 = element(l_43054, ({ double t79656 = (num(lengthOf(l_43054, SITE(49404))) - 1.0); Jmin(t79656, num(add(i_43075, Value(1.0)))); })); double k_43078 = ({ double t79659 = ({ Value t79657 = element(v_43077, 1.0); (num(t79657) - num(element(u_43076, 1.0))); }); (t79659 / Jmax(0.1, ({ Value t79658 = element(v_43077, 0.0); (num(t79658) - num(element(u_43076, 0.0))); }))); }); Value o_43079 = listed({listed({listed({add(Value(X_43051), w0_43052), get(p_43049, NM(8), SITE(49405)), z_43073}), ({ const Value t79660[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_4753, undefined, t79660, uint32_t(1)); })})});
{ double e_43080 = 0.0;
for (; (e_43080 <= 6.0); (e_43080 = (e_43080 + 1.0))) {
{
double A3_43081 = (((e_43080 / 6.0) * M_PI) / 2.0);
(void)({ const Value t79662 = o_43079; ({ const Value t79663[] = {listed({listed({Value(({ double t79665 = ({ Value t79664 = add(Value(X_43051), w1_43053); (num(t79664) - num(get(p_43049, NM(61), SITE(49406)))); }); (t79665 + (num(get(p_43049, NM(61), SITE(49407))) * std::cos(A3_43081))); })), Value(({ double t79667 = ({ double t79666 = (num(t_43074) - 1.0); (t79666 - num(get(p_43049, NM(61), SITE(49408)))); }); (t79667 + (num(get(p_43049, NM(61), SITE(49409))) * std::sin(A3_43081))); })), z_43073}), ({ const Value t79668[] = {listed({Value(std::cos(A3_43081)), Value(std::sin(A3_43081)), Value(((-k_43078) * std::sin(A3_43081)))})}; call(G.norm2_4753, undefined, t79668, uint32_t(1)); })})}; invoke(t79662, NM(2), SITE(49410), t79663, uint32_t(1)); }); });
}
} }
(void)({ const Value t79669 = o_43079; ({ const Value t79670[] = {listed({listed({Value((X_43051 + ((num(w1_43053) - num(get(p_43049, NM(61), SITE(49411)))) * 0.5))), Value((num(t_43074) - 0.25)), z_43073}), ({ const Value t79671[] = {listed({Value(0.05), Value(1.0), Value((-k_43078))})}; call(G.norm2_4753, undefined, t79671, uint32_t(1)); })}), listed({listed({Value(X_43051), t_43074, z_43073}), ({ const Value t79672[] = {listed({Value(0.0), Value(1.0), Value((-k_43078))})}; call(G.norm2_4753, undefined, t79672, uint32_t(1)); })})}; invoke(t79669, NM(2), SITE(49412), t79670, uint32_t(2)); }); });
{ double e_43082 = (num(lengthOf(o_43079, SITE(49413))) - 2.0);
for (; (e_43082 >= 0.0); (e_43082 = (e_43082 - 1.0))) {
(void)({ const Value t79674 = o_43079; ({ const Value t79675[] = {listed({listed({Value(((2.0 * X_43051) - num(element(element(element(o_43079, e_43082), 0.0), 0.0)))), element(element(element(o_43079, e_43082), 0.0), 1.0), z_43073}), listed({Value((-num(element(element(element(o_43079, e_43082), 1.0), 0.0)))), element(element(element(o_43079, e_43082), 1.0), 1.0), element(element(element(o_43079, e_43082), 1.0), 2.0)})})}; invoke(t79674, NM(2), SITE(49414), t79675, uint32_t(1)); }); });
} }
return o_43079;
}
// plain_ 144724
Value f5193(Value q2_43083, Value put7_42498, Value V5_42497, Value len3_42456) { 
for (Walk t79676(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79676.next();) { Value e_43084 = t79676.now();
(void)({ Value t79677 = element(element(q2_43083, e_43084), 0.0); Value t79678 = listed({Value(0.0), Value(0.0)}); f5108(t79677, t79678, Value(1.0), Value(0.0), element(element(q2_43083, e_43084), 1.0), V5_42497, len3_42456); });
}
return undefined;
}
// function 144865
Value w5213(const Call& c) { (void)c;   const Value rod4_42732 = c.fn->held_()[0];   
return rod4_42732;
}
// wide4 155720
Value f5402(double cx_44576, double cy_44577, double rx_44578, double ry_44579, Value list5_44580, Value x_44559) { 
(void)({ const Value t82093 = x_44559; invoke(t82093, NM(35), SITE(51044), nullptr, uint32_t(0)); });
(void)({ const Value t82094 = x_44559; ({ const Value t82095[] = {Value(cx_44576), Value(cy_44577)}; invoke(t82094, NM(187), SITE(51045), t82095, uint32_t(2)); }); });
(void)({ const Value t82096 = x_44559; ({ const Value t82097[] = {Value(1.0), Value((ry_44579 / rx_44578))}; invoke(t82096, NM(188), SITE(51046), t82097, uint32_t(2)); }); });
Value g2_44581 = ({ const Value t82098 = x_44559; ({ const Value t82099[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_44578)}; invoke(t82098, NM(44), SITE(51047), t82099, uint32_t(6)); }); });
for (Walk t82100(list5_44580); t82100.next();) { const Value t82101 = listOf(t82100.now()); Value t_44582 = element(t82101, 0.0); Value c3_44583 = element(t82101, 1.0);
(void)({ const Value t82102 = g2_44581; ({ const Value t82103[] = {t_44582, c3_44583}; invoke(t82102, NM(45), SITE(51048), t82103, uint32_t(2)); }); });
}
(void)({ const Value t82104 = g2_44581; set(x_44559, NM(27), t82104, SITE(51049)); t82104; });
(void)({ const Value t82105 = x_44559; ({ const Value t82106[] = {Value((-rx_44578)), Value((-rx_44578)), Value((2.0 * rx_44578)), Value((2.0 * rx_44578))}; invoke(t82105, NM(46), SITE(51050), t82106, uint32_t(4)); }); });
(void)({ const Value t82107 = x_44559; invoke(t82107, NM(40), SITE(51051), nullptr, uint32_t(0)); });
return undefined;
}
// can5 164467
double f5466(Value q2_45040, Value h4_45029, double g_45034) { 
return Jmin(140.0, num((truthy(get(h4_45029, NM(2062), SITE(51613))) ? ({ const Value t82911 = h4_45029; ({ const Value t82912[] = {get(q2_45040, NM(747), SITE(51610))}; invoke(t82911, NM(2062), SITE(51611), t82912, uint32_t(1)); }); }) : Value((num(get(q2_45040, NM(2059), SITE(51612))) * g_45034)))));
}
// over25 170852
Value f5553(Value s2_45585, Value k_45586) { 
(void)({ const Value t83834 = ({ const Value t83833 = get(s2_45585, NM(2143), SITE(52520)); Value t83832 = get(t83833, NM(2148), SITE(52518)); if (!truthy(t83832)) { t83832 = Value(array()); set(t83833, NM(2148), t83832, SITE(52519)); } t83832; }); ({ const Value t83835[] = {k_45586}; invoke(t83834, NM(2), SITE(52521), t83835, uint32_t(1)); }); });
(void)({ const Value t83836 = null; set(get(s2_45585, NM(2143), SITE(52522)), NM(2146), t83836, SITE(52523)); t83836; });
return undefined;
}
// dream2 170591
Value f5599(Value s2_45722, Box* die2_45478) { Globals& G = *now_; 
Value l_45723 = ({ const Value t84245 = global(NM(50), SITE(52977)); ({ const Value t84246[] = {G.DOOMED_131}; invoke(t84245, NM(112), SITE(52978), t84246, uint32_t(1)); }); }); Value gone2_45724 = ({ const Value t84247 = get(get(s2_45722, NM(2143), SITE(52979)), NM(2148), SITE(52980)); truthy(t84247) ? t84247 : Value(array()); }); double n3_45725 = std::floor(({ Value t84250 = ({ const Value t84248[] = {({ const Value t84249 = get(s2_45722, NM(492), SITE(52981)); truthy(t84249) ? t84249 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_45478->v, undefined, t84248, uint32_t(3)); }); (num(t84250) * num(lengthOf(l_45723, SITE(52982)))); })); Value d_45726 = get(get(s2_45722, NM(2143), SITE(52983)), NM(2146), SITE(52984));
if (truthy(d_45726)) {
return listed({get(d_45726, NM(152), SITE(52985))});
}
return ({ const Value t84255 = ({ const Value t84253 = ({ const Value t84251 = l_45723; ({ const Value t84252[] = {Value(function(w5600, "", 2, {l_45723, Value(n3_45725)}, 2))}; invoke(t84251, NM(16), SITE(52986), t84252, uint32_t(1)); }); }); ({ const Value t84254[] = {Value(function(w5601, "", 1, {gone2_45724}, 2))}; invoke(t84253, NM(70), SITE(52987), t84254, uint32_t(1)); }); }); ({ const Value t84256[] = {Value(0.0), Value(2.0)}; invoke(t84255, NM(74), SITE(52988), t84256, uint32_t(2)); }); });
}
// function 172139
Value w5679(const Call& c) { (void)c;   const Value q2_45952 = c.fn->held_()[0];  Value k2_45961 = c[0]; 
return Value(!truthy(({ const Value t84853 = q2_45952; ({ const Value t84854[] = {k2_45961}; invoke(t84853, NM(443), SITE(53521), t84854, uint32_t(1)); }); })));
}
// theirRun 172894
Value w5775(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46309 = c[0]; Value id_46310 = c[1]; Value dist_46311 = c[2]; Value t85709 = c[3]; if (t85709.undef()) t85709 = Value(object()); const Value t85710 = t85709; needObject(t85710); Value t85711 = get(t85710, NM(2290), SITE(54361)); if (t85711.undef()) t85711 = Value(true); Value bracket_46312 = t85711; Value t85712 = get(t85710, NM(2294), SITE(54362)); if (t85712.undef()) t85712 = Value(false); Value vsYou_46313 = t85712; Value t85713 = get(t85710, NM(1558), SITE(54363)); if (t85713.undef()) t85713 = Value(1.0); Value field5_46314 = t85713; 
Value p_46315 = ({ const Value t85714[] = {s2_46309, id_46310}; call(G.person5_5826, undefined, t85714, uint32_t(2)); }); Value m3_46316 = (truthy(({ const Value t85716 = vsYou_46313; !truthy(t85716) ? t85716 : ({ const Value t85715[] = {id_46310}; call(G.isRival_5825, undefined, t85715, uint32_t(1)); }); })) ? element(get(s2_46309, NM(2166), SITE(54364)), id_46310) : null); Value hot3_46317 = (truthy(m3_46316) ? ({ const Value t85717[] = {get(m3_46316, NM(617), SITE(54365)), Value((-3.0)), Value(3.0)}; call(G.clamp40_5703, undefined, t85717, uint32_t(3)); }) : Value(0.0)); double base11_46318 = ({ double t85724 = ({ double t85722 = (({ Value t85719 = element(get(({ Value t85718 = G.T5_5723; element(t85718, get(p_46315, NM(495), SITE(54366))); }), NM(2021), SITE(54367)), dist_46311); (num(t85719) * num(get(p_46315, NM(442), SITE(54368)))); }) * num(field5_46314)); (t85722 * num(({ const Value t85720[] = {get(p_46315, NM(495), SITE(54369)), dist_46311, ({ const Value t85721[] = {get(s2_46309, NM(2240), SITE(54370))}; call(G.groundOf_5808, undefined, t85721, uint32_t(1)); })}; call(G.over22_5807, undefined, t85720, uint32_t(3)); }))); }); (t85724 * num(({ const Value t85723[] = {s2_46309, get(s2_46309, NM(2240), SITE(54371)), get(p_46315, NM(495), SITE(54372)), dist_46311}; call(G.flatK_5813, undefined, t85723, uint32_t(4)); }))); }); double scale_46319 = std::sqrt((num(element(get(({ Value t85725 = G.T5_5723; element(t85725, get(p_46315, NM(495), SITE(54373))); }), NM(2021), SITE(54374)), dist_46311)) / 13.5));
double rt_46320 = ({ double t85731 = ({ Value t85728 = ({ Value t85727 = get(p_46315, NM(1591), SITE(54375)); add(t85727, ({ Value t85726 = G.LEVELHAND_5759; element(t85726, get(s2_46309, NM(702), SITE(54376))); })); }); (num(t85728) - (0.006 * num(hot3_46317))); }); (t85731 + ({ double t85730 = (num(get(p_46315, NM(2286), SITE(54377))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_46317))))); (t85730 * num(({ const Value t85729[] = {s2_46309}; call(G.bell4_5711, undefined, t85729, uint32_t(1)); }))); })); });
Value et_46321 = Value(({ double t85735 = (base11_46318 + ({ double t85733 = (num(get(p_46315, NM(540), SITE(54378))) * scale_46319); (t85733 * num(({ const Value t85732[] = {s2_46309}; call(G.bell4_5711, undefined, t85732, uint32_t(1)); }))); })); (t85735 + (std::fabs(num(({ const Value t85734[] = {s2_46309}; call(G.bell4_5711, undefined, t85734, uint32_t(1)); }))) * 0.01)); })); Value dial_46322 = ({ const Value t85736[] = {({ Value t85738 = add(Value(base11_46318), get(p_46315, NM(211), SITE(54379))); add(t85738, Value((truthy(({ const Value t85737[] = {s2_46309, Value(0.5)}; call(G.hit_5714, undefined, t85737, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_5704, undefined, t85736, uint32_t(1)); });
if (truthy(({ const Value t85739[] = {s2_46309, Value(0.012)}; call(G.hit_5714, undefined, t85739, uint32_t(2)); }))) {
return made(SHAPE(916), {({ const Value t85740[] = {Value(rt_46320)}; call(G.r3_5705, undefined, t85740, uint32_t(1)); }), null, dial_46322});
}
if (truthy(({ const Value t85745 = ({ const Value t85741 = bracket_46312; !truthy(t85741) ? t85741 : Value(less(et_46321, dial_46322, 0)); }); !truthy(t85745) ? t85745 : ({ const Value t85742[] = {s2_46309, ({ const Value t85744 = get(p_46315, NM(882), SITE(54380)); !t85744.none() ? t85744 : Value((truthy(({ const Value t85743[] = {id_46310}; call(G.isRival_5825, undefined, t85743, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_5714, undefined, t85742, uint32_t(2)); }); }))) {
(void)(et_46321 = add(dial_46322, ({ const Value t85746[] = {s2_46309, Value(0.0), Value(0.025)}; call(G.between5_5713, undefined, t85746, uint32_t(3)); })));
}
return made(SHAPE(916), {({ const Value t85747[] = {Value(rt_46320)}; call(G.r3_5705, undefined, t85747, uint32_t(1)); }), ({ const Value t85748[] = {et_46321}; call(G.r3_5705, undefined, t85748, uint32_t(1)); }), dial_46322});
}
// function 173263
Value w5831(const Call& c) { (void)c;     Value h4_46481 = c[0]; 
return Value(less(get(h4_46481, NM(576), SITE(54892)), Value(90.0), 2));
}
// function 174410
Value w5861(const Call& c) { Globals& G = *now_; (void)c;     Value i_46611 = c[0]; 
return ({ const Value t86725 = ({ Value t86723; t86723 = element(({ const Value t86724 = element(G.T5_5723, i_46611); if (t86724.none()) goto L86722; get(t86724, NM(2021), SITE(55216)); }), 2.0); L86722: t86723; }); !t86725.none() ? t86725 : Value(99.0); });
}
// sky3 176179
Value f6004(Value a2_47077, Value b_47078, Value p2_47068, double x02_47062, double y02_47063, double W9_47060, double H7_47061) { 
return ({ const Value t88876 = p2_47068; ({ const Value t88877[] = {Value(x02_47062), Value(y02_47063), Value(W9_47060), Value(H7_47061), ({ const Value t88878 = p2_47068; ({ const Value t88879[] = {Value(0.0), Value(y02_47063), Value(0.0), Value((y02_47063 + H7_47061)), listed({Value(0.0), b_47078}), listed({Value(1.0), a2_47077})}; invoke(t88878, NM(127), SITE(57379), t88879, uint32_t(6)); }); }), Value(0.0)}; invoke(t88876, NM(61), SITE(57380), t88877, uint32_t(6)); }); });
}
// function 176339
Value w6016(const Call& c) { (void)c;   const Value d_47131 = c.fn->held_()[0];  Value q2_47143 = c[0]; 
return Value(double(i32((num(q2_47143) * (0.22 + (0.78 * num(d_47131))))) | i32(0.0)));
}
// function 176399
Value w6020(const Call& c) { (void)c;     Value p2_47176 = c[0]; 
return f2035(p2_47176, Value(22.0), made(SHAPE(990), {Value(0.0)}));
}
// function 176529
Value w6033(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47212 = c.fn->held_()[0];  Value p2_47253 = c[0]; 
return ({ const Value t89174[] = {p2_47253, made(SHAPE(994), {Value(equal(get(s2_47212, NM(2397), SITE(57548)), TX(1108)))})}; call(G.pegboard_2440, undefined, t89174, uint32_t(2)); });
}
// function 177950
Value w6169(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47704 = c[0]; 
(void)({ const Value t90176 = p2_47704; ({ const Value t90177[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4339)}; invoke(t90176, NM(61), SITE(58152), t90177, uint32_t(5)); }); });
(void)({ const Value t90178 = G.HAM_6087; ({ const Value t90179[] = {Value(function(w6170, "", 2, {p2_47704}, 2))}; invoke(t90178, NM(21), SITE(58153), t90179, uint32_t(1)); }); });
return undefined;
}
// act4 179973
Value f6335(Value id_48207, Value c2_48208, Value ACTS3_48209) { Globals& G = *now_; 
Value G22_48210 = get(c2_48208, NM(703), SITE(58992)); Value me_48211 = ({ Obj* t91759 = object(3); copyInto(t91759, c2_48208); t91759->put(NM(425), TX(3154)); t91759->put(NM(1473), TX(4644)); Value{t91759}; });
Value own9_48212 = ({ const bool t91760 = !truthy(get(G22_48210, NM(461), SITE(58993))); !t91760 ? Value(t91760) : f6106(id_48207, me_48211, ACTS3_48209); });
if (truthy(own9_48212)) {
return ({ const Value t91761[] = {own9_48212}; call(G.talk_6182, undefined, t91761, uint32_t(1)); });
}
if (truthy(({ const Value t91762 = get(G22_48210, NM(461), SITE(58994)); truthy(t91762) ? t91762 : Value(!truthy(element(ACTS3_48209, id_48207))); }))) {
return (truthy(({ const Value t91763 = get(G22_48210, NM(461), SITE(58995)); !truthy(t91763) ? t91763 : Value(equal(id_48207, TX(3019))); })) ? null : null);
}
Value a2_48213 = ({ const Value t91764 = ACTS3_48209; const Value t91765 = element(t91764, id_48207); ({ const Value t91766[] = {me_48211}; call(t91765, t91764, t91766, uint32_t(1)); }); });
return (truthy(get(a2_48213, NM(648), SITE(58998))) ? null : ({ const Value t91767[] = {({ const Value t91768[] = {a2_48213, ({ Value t91770; t91770 = ({ const Value t91771 = get(c2_48208, NM(806), SITE(58996)); if (t91771.none()) goto L91769; get(t91771, NM(715), SITE(58997)); }); L91769: t91770; })}; call(G.hired_6183, undefined, t91768, uint32_t(2)); })}; call(G.talk_6182, undefined, t91767, uint32_t(1)); }));
}
Value w6335(const Call& c) { (void)c;  return Value(f6335(c[0], c[1], c[2])); }
// view 180704
Value w6358(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48294 = c.fn->held_()[0];  Value t_48297 = c[0]; 
return (less(t_48297, Value(7.2), 0) ? listed({Value((num(X_48294) - 0.1)), Value(1.05), ({ const Value t92006[] = {Value(1.5), Value(1.7), ({ const Value t92007[] = {t_48297, Value(0.0), Value(6.0)}; call(G.S37_6193, undefined, t92007, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92006, uint32_t(3)); })}) : (less(t_48297, Value(10.6), 0) ? listed({Value((num(X_48294) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_48294, Value(1.0), Value(1.65)})));
}
// function 180712
Value w6360(const Call& c) { (void)c;   const Value X_48294 = c.fn->held_()[0];  Value p_48301 = c[0]; 
return ({ const Value t92027 = p_48301; ({ const Value t92028[] = {X_48294, Value(0.12), Value(function(w6361, "", 1, {}, 2))}; invoke(t92027, NM(664), SITE(59108), t92028, uint32_t(3)); }); });
}
// stops 180922
Value f6407(Value c2_48434, Value d_48435) { 
const Value t92331 = c2_48434; needObject(t92331); Value P15_48436 = get(t92331, NM(876), SITE(59293)); Value G22_48437 = get(t92331, NM(703), SITE(59294)); bool v_48438 = equal(get(d_48435, NM(152), SITE(59295)), TX(4685)); double dead2_48440 = 1.6; Value X_48441 = (v_48438 ? add(get(G22_48437, NM(166), SITE(59296)), Value(0.35)) : add(get(G22_48437, NM(186), SITE(59297)), Value(0.1))); double len3_48442 = 11.5;
return made(SHAPE(1058), {Value(len3_48442), listed({Value(0.6)}), Value((v_48438 ? dead2_48440 : (len3_48442 - 0.2))), (v_48438 ? listed({Value(7.0)}) : Value(array())), Value(function(w6410, "view", 1, {Value(v_48438), G22_48437, P15_48436}, 2)), (v_48438 ? Value(array()) : listed({listed({Value(7.6), TX(4644), TX(4712)})})), ({ Arr* t92332 = array(3); t92332->push(listed({Value(dead2_48440), TX(268), Value(5.0), Value(0.3)})); spread(t92332, (v_48438 ? Value(array()) : listed({listed({Value((dead2_48440 - 0.05)), TX(4709), Value(6.0), Value(0.4), Value((dead2_48440 + 0.9))}), listed({Value((dead2_48440 + 0.9)), TX(4710), Value(3.0), Value(0.5)}), listed({Value((dead2_48440 + 0.91)), TX(4246), Value(2.0), Value(0.5)})}))); t92332->push(listed({Value(4.5), TX(1580)})); Value{t92332}; }), Value(function(w6411, "at", 1, {G22_48437, Value(v_48438), X_48441, P15_48436, Value(dead2_48440), d_48435}, 0))});
}
Value w6407(const Call& c) { (void)c;  return Value(f6407(c[0], c[1])); }
// fx 181718
Value w6614(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49163 = c.fn->held_()[0]; const double wx_49159 = num(c.fn->held_()[1]); const double wy_49160 = num(c.fn->held_()[2]); const Value t_49162 = c.fn->held_()[3];  Value x_49166 = c[0]; Value V5_49167 = c[1]; Value X_49168 = c[2]; 
if (truthy(arc2_49163)) {
(void)({ const Value t93611[] = {x_49166, ({ const Value t93612[] = {Value(wx_49159)}; call(X_49168, undefined, t93612, uint32_t(1)); }), Value(({ Value t93613 = get(V5_49167, NM(8), SITE(60113)); (num(t93613) - (wy_49160 * num(get(V5_49167, NM(152), SITE(60114))))); })), get(V5_49167, NM(152), SITE(60115)), t_49162, Value(22.0), Value(0.7)}; call(G.sparks2_6013, undefined, t93611, uint32_t(7)); });
}
return undefined;
}
// talk2 182831
Value f6658(Value ctx_49375, Value st6_49376, Value id_49377) { Globals& G = *now_; 
Value q2_49378 = get(st6_49376, NM(2238), SITE(60306));
(void)({ const Value t93946[] = {G.soon_6301}; call(global(NM(1327), SITE(60307)), undefined, t93946, uint32_t(1)); });
if ((!truthy(q2_49378) || !truthy(ctx_49375))) {
return undefined;
}
(void)({ const Value t93947 = G.voice2_6299; ({ const Value t93948[] = {ctx_49375, get(st6_49376, NM(673), SITE(60308))}; invoke(t93947, NM(818), SITE(60309), t93948, uint32_t(2)); }); });
Value now4_49379 = call(G.clock4_6302, undefined, nullptr, uint32_t(0)); double rest5_49380 = (num(G.until_6300) - num(now4_49379)); double first4_49381 = Jmax(0.0, (-num(get(q2_49378, NM(174), SITE(60310)))));
if ((((rest5_49380 <= 0.0) || (rest5_49380 > 1.6)) || !truthy(get(get(G.voice2_6299, NM(220), SITE(60311)), NM(111), SITE(60312))))) {
(void)({ const Value t93949 = G.voice2_6299; invoke(t93949, NM(1150), SITE(60313), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t93950 = ((rest5_49380 > first4_49381) && (rest5_49380 <= 1.6)); !t93950 ? Value(t93950) : get(get(G.voice2_6299, NM(220), SITE(60314)), NM(111), SITE(60315)); }))) {
{
(void)({ const double t93951 = Jmin(num(get(q2_49378, NM(174), SITE(60316))), ((-rest5_49380) - 0.12)); set(q2_49378, NM(174), Value(t93951), SITE(60317)); t93951; });
(void)(G.soon_6301 = ({ const Value t93952[] = {Value(function(w6660, "", 0, {st6_49376, q2_49378, id_49377}, 2)), Value(((rest5_49380 + 0.12) * 1000.0))}; call(global(NM(223), SITE(60318)), undefined, t93952, uint32_t(2)); }));
}
} else {
(void)f6659(first4_49381, id_49377, st6_49376, q2_49378);
}
return undefined;
}
// starters 191556
Value f6792(Value me_49951, Value track3_49952, Value e_49953, Value level2_49954, Value prices_49955) { Globals& G = *now_; 
double n3_49956 = (truthy(get(e_49953, NM(2235), SITE(61244))) ? 1.0 : 3.0); Value time_49957 = ({ const Value t95128[] = {me_49951, track3_49952}; call(G.timeFor_6644, undefined, t95128, uint32_t(2)); }); Value who3_49958 = ({ Obj* t95129 = object(2); copyInto(t95129, me_49951); t95129->put(NM(502), time_49957); Value{t95129}; }); Value P15_49959 = ({ const Value t95130 = element(prices_49955, get(me_49951, NM(495), SITE(61245))); truthy(t95130) ? t95130 : Value(1.0); }); Value all6_49960 = ({ const Value t95135 = ({ const Value t95133 = ({ const Value t95131 = global(NM(50), SITE(61246)); ({ const Value t95132[] = {prices_49955}; invoke(t95131, NM(112), SITE(61247), t95132, uint32_t(1)); }); }); ({ const Value t95134[] = {global(NM(305), SITE(61248))}; invoke(t95133, NM(16), SITE(61249), t95134, uint32_t(1)); }); }); ({ const Value t95136[] = {Value(function(w6793, "", 1, {prices_49955}, 2))}; invoke(t95135, NM(70), SITE(61250), t95136, uint32_t(1)); }); }); Value out10_49962 = Value(array());
Box* m3_49963 = box(Value(0.0));
Value r4_49964 = Value(function(w6796, "r4", 0, {e_49953, Value(reinterpret_cast<uint64_t>(m3_49963), 0)}, 2));
Value q2_49965 = ({ const Value t95138 = get(e_49953, NM(1913), SITE(61251)); !truthy(t95138) ? t95138 : ({ Value t95137 = G.RIVALS_5771; element(t95137, get(e_49953, NM(1913), SITE(61252))); }); });
if (truthy(q2_49965)) {
{
Value l_49970 = element(f5443(who3_49958, track3_49952, listed({get(q2_49965, NM(495), SITE(61253))}), 1.0, level2_49954, r4_49964), 0.0);
if (truthy(({ const Value t95140 = l_49970; !truthy(t95140) ? t95140 : Value(({ Value t95139 = get(l_49970, NM(495), SITE(61254)); equal(t95139, get(q2_49965, NM(495), SITE(61255))); })); }))) {
(void)({ const Value t95141 = out10_49962; ({ const Value t95142[] = {({ Obj* t95143 = object(3); copyInto(t95143, l_49970); t95143->put(NM(80), get(e_49953, NM(1913), SITE(61256))); t95143->put(NM(425), ({ Obj* t95144 = object(3); t95144->put(NM(91), get(q2_49965, NM(126), SITE(61257))); copyInto(t95144, ({ Value t95145 = G.MANNER_6643; element(t95145, get(e_49953, NM(1913), SITE(61258))); })); t95144->put(NM(49), get(({ Value t95146 = G.MEET_5685; element(t95146, get(e_49953, NM(1913), SITE(61259))); }), NM(1291), SITE(61260))); Value{t95144}; })); Value{t95143}; })}; invoke(t95141, NM(2), SITE(61261), t95142, uint32_t(1)); }); });
}
}
}

for (Walk t95147(listed({Value(2.5), Value(8.0)})); t95147.next();) { Value k_49972 = t95147.now();
if (less(lengthOf(out10_49962, SITE(61262)), Value(n3_49956), 0)) {
{
(void)(m3_49963->v = Value((100.0 * num(k_49972))));
(void)({ const Value t95148 = out10_49962; ({ Arr* t95149 = array(1); spread(t95149, ({ const Value t95153 = ({ Value t95152 = ({ const Value t95150 = f6794(k_49972, all6_49960, prices_49955, P15_49959); ({ const Value t95151[] = {Value(function(w6798, "", 1, {out10_49962}, 2))}; invoke(t95150, NM(70), SITE(61263), t95151, uint32_t(1)); }); }); f5443(who3_49958, track3_49952, t95152, (n3_49956 - num(lengthOf(out10_49962, SITE(61264)))), level2_49954, r4_49964); }); ({ const Value t95154[] = {Value(function(w6800, "", 1, {out10_49962}, 2))}; invoke(t95153, NM(70), SITE(61265), t95154, uint32_t(1)); }); })); const Value t95149r = invoke(t95148, NM(2), SITE(61266), t95149->a, uint32_t(t95149->n)); keep(t95149); t95149r; }); });
}
}
}
while (less(lengthOf(out10_49962, SITE(61267)), Value(n3_49956), 0)) {
{
Value o_49977 = element(f5443(who3_49958, track3_49952, Value(array()), 1.0, level2_49954, r4_49964), 0.0);
if (!truthy(({ const Value t95155 = out10_49962; ({ const Value t95156[] = {Value(function(w6802, "", 1, {o_49977}, 2))}; invoke(t95155, NM(73), SITE(61268), t95156, uint32_t(1)); }); }))) {
(void)({ const Value t95157 = out10_49962; ({ const Value t95158[] = {o_49977}; invoke(t95157, NM(2), SITE(61269), t95158, uint32_t(1)); }); });
}
}
}
return out10_49962;
}
// function 196293
Value w6881(const Call& c) { Globals& G = *now_; (void)c;     Value v_50210 = c[0]; Value n3_50211 = c[1]; 
return ({ const Value t96359 = G.host4_6742; ({ const Value t96360[] = {TX(3009), made(SHAPE(1209), {add(Value(40.0), n3_50211), v_50210})}; invoke(t96359, NM(2528), SITE(62578), t96360, uint32_t(2)); }); });
}
// people8 197329
Value f6900(Value t_50331, double dt_50332) { Globals& G = *now_; 
Value sc_50333 = (equal(get(G.S43_6761, NM(1221), SITE(63507)), TX(52)) ? get(G.strip5_6753, NM(2202), SITE(63506)) : null); Value out10_50334 = ({ const Value t97142 = ({ Value t97140; t97140 = ({ const Value t97141 = sc_50333; if (t97141.none()) goto L97139; get(t97141, NM(2628), SITE(63508)); }); L97139: t97140; }); truthy(t97142) ? t97142 : Value(0.0); }); Value jet_50335 = ({ const Value t97146 = ({ Value t97144; t97144 = ({ const Value t97145 = sc_50333; if (t97145.none()) goto L97143; get(t97145, NM(1800), SITE(63509)); }); L97143: t97144; }); truthy(t97146) ? t97146 : Value(0.0); });
if (!equal(jet_50335, G.wasJet_7184)) {
(void)({ const Value t97147 = G.host4_6742; ({ const Value t97148[] = {TX(3009), made(SHAPE(1209), {Value(77.0), (G.wasJet_7184 = jet_50335)})}; invoke(t97147, NM(2528), SITE(63510), t97148, uint32_t(2)); }); });
}
if ((!equal(out10_50334, G.wasOut_7183) && (((std::fabs((num(out10_50334) - num(G.wasOut_7183))) > 0.02) || equal(out10_50334, Value(1.0))) || equal(out10_50334, Value(0.0))))) {
{
(void)({ const Value t97149 = G.host4_6742; ({ const Value t97150[] = {TX(3009), made(SHAPE(1209), {Value(74.0), out10_50334})}; invoke(t97149, NM(2528), SITE(63511), t97150, uint32_t(2)); }); });
if (equal(out10_50334, Value(1.0))) {
(void)({ const Value t97151 = G.stand8_6744; ({ const Value t97152[] = {TX(5349)}; invoke(t97151, NM(220), SITE(63512), t97152, uint32_t(1)); }); });
}
(void)(G.wasOut_7183 = out10_50334);
}
}
Value m3_50336 = (equal(get(G.S43_6761, NM(1221), SITE(63515)), TX(52)) ? get(get(G.strip5_6753, NM(2202), SITE(63513)), NM(1778), SITE(63514)) : null);
if (!equal(m3_50336, G.man3_7181)) {
{
(void)(G.man3_7181 = m3_50336);
(void)(G.gone_7182 = false);
if (truthy(m3_50336)) {
(void)({ const Value t97153 = G.stand8_6744; ({ const Value t97154[] = {TX(3020)}; invoke(t97153, NM(220), SITE(63516), t97154, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t97162 = ({ const Value t97158 = ({ const Value t97156 = ({ const Value t97155 = G.man3_7181; !truthy(t97155) ? t97155 : Value(!G.gone_7182); }); !truthy(t97156) ? t97156 : get(G.man3_7181, NM(806), SITE(63517)); }); !truthy(t97158) ? t97158 : Value(({ Value t97157 = get(G.man3_7181, NM(152), SITE(63518)); less(t97157, Value((num(lengthOf(get(G.man3_7181, NM(806), SITE(63519)), SITE(63520))) - 2.0)), 3); })); }); !truthy(t97162) ? t97162 : Value(equal(({ Value t97160; t97160 = ({ const Value t97161 = get(G.man3_7181, NM(124), SITE(63521)); if (t97161.none()) goto L97159; get(t97161, NM(1127), SITE(63522)); }); L97159: t97160; }), TX(501))); }))) {
{
(void)(G.gone_7182 = true);
(void)({ const Value t97163 = G.stand8_6744; ({ const Value t97164[] = {TX(501)}; invoke(t97163, NM(220), SITE(63523), t97164, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t97166 = ({ const bool t97165 = equal(get(G.S43_6761, NM(1221), SITE(63524)), TX(3062)); !t97165 ? Value(t97165) : get(G.S43_6761, NM(2547), SITE(63525)); }); !truthy(t97166) ? t97166 : Value(!truthy(call(G.away2_7076, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_7079, NM(500), SITE(63526)))) {
(void)({ const Value t97167 = G.tour_7079; invoke(t97167, NM(137), SITE(63527), nullptr, uint32_t(0)); });
}
Value w_50337 = get(G.tour_7079, NM(500), SITE(63528)); double o_50338 = ({ Value t97169 = G.station4_6745; ({ const double t97168 = (double(i32(num(get(G.station4_6745, NM(126), SITE(63529)))) | i32(0.0)) + 1.0); set(t97169, NM(126), Value(t97168), SITE(63530)); t97168; }); });
if (((Jmod(o_50338, 15.0) == 1.0) || !truthy(get(G.station4_6745, NM(756), SITE(63531))))) {
(void)({ Value t97173 = G.station4_6745; ({ const Value t97172 = ({ const Value t97170 = w_50337; ({ const Value t97171[] = {get(G.tour_7079, NM(1911), SITE(63532)), get(G.tour_7079, NM(488), SITE(63533))}; invoke(t97170, NM(81), SITE(63534), t97171, uint32_t(2)); }); }); set(t97173, NM(756), t97172, SITE(63535)); t97172; }); });
}
Value a2_50339 = get(G.station4_6745, NM(756), SITE(63536));
{
double f3_50340 = (truthy(({ Value t97175; t97175 = ({ const Value t97176 = get(G.tour_7079, NM(1595), SITE(63538)); if (t97176.none()) goto L97174; get(t97176, NM(2630), SITE(63539)); }); L97174: t97175; })) ? (truthy(get(G.tour_7079, NM(2629), SITE(63537))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_50340), get(G.station4_6745, NM(149), SITE(63540))) || (Jmod(o_50338, 90.0) == 2.0))) {
{
(void)({ const double t97177 = f3_50340; set(G.station4_6745, NM(149), Value(t97177), SITE(63541)); t97177; });
(void)({ const Value t97178 = G.host4_6742; ({ const Value t97179[] = {TX(3009), made(SHAPE(1209), {Value(83.0), Value(f3_50340)})}; invoke(t97178, NM(2528), SITE(63542), t97179, uint32_t(2)); }); });
}
}
}
(void)({ Value t97184 = G.station4_6745; ({ const bool t97183 = equal(({ Value t97181; t97181 = ({ const Value t97182 = get(get(G.tour_7079, NM(710), SITE(63543)), NM(779), SITE(63544)); if (t97182.none()) goto L97180; get(t97182, NM(83), SITE(63545)); }); L97180: t97181; }), TX(55)); set(t97184, NM(2631), Value(t97183), SITE(63546)); t97183; }); });
(void)({ const Value t97185 = G.station4_6745; ({ const Value t97186[] = {({ Obj* t97187 = object(18); copyInto(t97187, get(G.tour_7079, NM(710), SITE(63547))); t97187->put(NM(450), (equal(({ Value t97194; t97194 = ({ const Value t97195 = get(get(G.tour_7079, NM(710), SITE(63554)), NM(779), SITE(63555)); if (t97195.none()) goto L97193; get(t97195, NM(83), SITE(63556)); }); L97193: t97194; }), TX(55)) ? Value(({ Value t97192 = ({ const Value t97188 = get(get(G.tour_7079, NM(710), SITE(63548)), NM(450), SITE(63549)); truthy(t97188) ? t97188 : Value(0.0); }); (num(t97192) * (truthy(({ Value t97190; t97190 = ({ const Value t97191 = get(G.tour_7079, NM(143), SITE(63550)); if (t97191.none()) goto L97189; get(t97191, NM(1166), SITE(63551)); }); L97189: t97190; })) ? 0.5 : 0.36)); })) : get(get(G.tour_7079, NM(710), SITE(63552)), NM(450), SITE(63553)))); t97187->put(NM(104), ({ Value t97197; t97197 = ({ const Value t97198 = get(w_50337, NM(104), SITE(63557)); if (t97198.none()) goto L97196; get(t97198, NM(80), SITE(63558)); }); L97196: t97197; })); t97187->put(NM(1991), get(t_50331, NM(1991), SITE(63559))); t97187->put(NM(489), (truthy(get(a2_50339, NM(561), SITE(63561))) ? Value(0.0) : get(a2_50339, NM(489), SITE(63560)))); t97187->put(NM(490), get(a2_50339, NM(490), SITE(63562))); t97187->put(NM(720), Value(!!truthy(get(a2_50339, NM(720), SITE(63563))))); t97187->put(NM(65), Value((truthy(get(G.tour_7079, NM(65), SITE(63564))) ? 1.0 : 0.0))); t97187->put(NM(724), ({ const Value t97199 = regex(TX(5350), ""); ({ const Value t97200[] = {get(a2_50339, NM(650), SITE(63565))}; invoke(t97199, NM(72), SITE(63566), t97200, uint32_t(1)); }); })); t97187->put(NM(1516), get(G.tour_7079, NM(1516), SITE(63567))); t97187->put(NM(500), w_50337); t97187->put(NM(1911), get(G.tour_7079, NM(1911), SITE(63568))); t97187->put(NM(488), get(G.tour_7079, NM(488), SITE(63569))); t97187->put(NM(576), get(w_50337, NM(629), SITE(63570))); t97187->put(NM(756), a2_50339); t97187->put(NM(502), get(G.tour_7079, NM(502), SITE(63571))); t97187->put(NM(1012), get(G.tour_7079, NM(2632), SITE(63572))); t97187->put(NM(2633), get(G.tour_7079, NM(450), SITE(63573))); Value{t97187}; })}; invoke(t97185, NM(2202), SITE(63574), t97186, uint32_t(1)); }); });
(void)(G.nearN_6885 = Jmod((G.nearN_6885 + 1.0), 6.0));
if (!truthy(G.nearN_6885)) {
for (Walk t97201(({ const Value t97202 = get(G.tour_7079, NM(450), SITE(63575)); truthy(t97202) ? t97202 : Value(array()); })); t97201.next();) { Value n3_50341 = t97201.now();
(void)({ const Value t97203 = G.host4_6742; ({ const Value t97204[] = {TX(1125), n3_50341}; invoke(t97203, NM(2528), SITE(63576), t97204, uint32_t(2)); }); });
}
}
for (Walk t97205(({ const Value t97210 = ({ Value t97207; t97207 = ({ const Value t97208 = get(G.tour_7079, NM(1449), SITE(63577)); if (t97208.none()) goto L97206; ({ const Value t97209[] = {Value(0.0)}; invoke(t97208, NM(526), SITE(63578), t97209, uint32_t(1)); }); }); L97206: t97207; }); truthy(t97210) ? t97210 : Value(array()); })); t97205.next();) { Value n3_50342 = t97205.now();
{
if ((!G.airless_6774 && ((equal(get(n3_50342, NM(478), SITE(63579)), TX(751)) || equal(get(n3_50342, NM(478), SITE(63580)), TX(622))) || equal(get(n3_50342, NM(478), SITE(63581)), TX(1965))))) {
(void)({ const Value t97211 = G.host4_6742; ({ const Value t97212[] = {get(n3_50342, NM(478), SITE(63582)), n3_50342}; invoke(t97211, NM(2528), SITE(63583), t97212, uint32_t(2)); }); });
}
if ((!equal(get(n3_50342, NM(478), SITE(63584)), TX(751)) && !equal(get(n3_50342, NM(478), SITE(63585)), TX(622)))) {
(void)({ const Value t97213 = G.station4_6745; ({ const Value t97214[] = {n3_50342}; invoke(t97213, NM(1415), SITE(63586), t97214, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_7079, NM(1083), SITE(63587)))) {
(void)({ const Value t97215 = G.station4_6745; ({ const Value t97216[] = {get(G.tour_7079, NM(1083), SITE(63588)), get(G.tour_7079, NM(256), SITE(63589))}; invoke(t97215, NM(1083), SITE(63590), t97216, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_6745, NM(149), SITE(63591)))) {
{
(void)({ const double t97217 = 0.0; set(G.station4_6745, NM(149), Value(t97217), SITE(63592)); t97217; });
(void)({ const Value t97218 = G.host4_6742; ({ const Value t97219[] = {TX(3009), made(SHAPE(1209), {Value(83.0), Value(0.0)})}; invoke(t97218, NM(2528), SITE(63593), t97219, uint32_t(2)); }); });
}
}
(void)({ const Value t97220 = G.station4_6745; ({ const Value t97221[] = {made(SHAPE(943), {Value(true)})}; invoke(t97220, NM(2202), SITE(63594), t97221, uint32_t(1)); }); });
}
}
{
bool road7_50343 = equal(get(G.S43_6761, NM(1221), SITE(63595)), TX(3062)); double off3_50344 = (road7_50343 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t97226 = ({ const Value t97225 = ({ Value t97223; t97223 = ({ const Value t97224 = get(G.tour_7079, NM(1098), SITE(63596)); if (t97224.none()) goto L97222; get(t97224, NM(442), SITE(63597)); }); L97222: t97223; }); truthy(t97225) ? t97225 : Value(0.0); }); (num(t97226) / num(get(G.STOP_1480, NM(442), SITE(63598)))); }))))) / 20.0) : 0.0); bool foot8_50345 = ((road7_50343 && !!truthy(get(G.tour_7079, NM(143), SITE(63599)))) || ((equal(get(G.S43_6761, NM(1221), SITE(63600)), TX(52)) && !!truthy(({ Value t97228; t97228 = ({ const Value t97229 = get(G.strip5_6753, NM(2202), SITE(63601)); if (t97229.none()) goto L97227; get(t97229, NM(1778), SITE(63602)); }); L97227: t97228; }))) && !truthy(get(get(G.strip5_6753, NM(2202), SITE(63603)), NM(1082), SITE(63604)))));
if ((!(off3_50344 == G.aside6_6772) || !(foot8_50345 == G.afoot_6773))) {
{
(void)(G.aside6_6772 = off3_50344);
(void)(G.afoot_6773 = foot8_50345);
(void)f6820();
}
}
}
{
Value a2_50346 = (equal(get(G.S43_6761, NM(1221), SITE(63606)), TX(3062)) ? ({ const Value t97230 = get(G.station4_6745, NM(162), SITE(63605)); !t97230.none() ? t97230 : Value(1.0); }) : Value(1.0)); bool q2_50347 = ({ bool t97231 = G.airless_6774; !(t97231 == (equal(get(G.S43_6761, NM(1221), SITE(63607)), TX(3062)) && !!truthy(get(G.station4_6745, NM(1126), SITE(63608))))); });
if ((q2_50347 || (!equal(a2_50346, G.thin3_6775) && ((std::fabs((num(a2_50346) - num(G.thin3_6775))) > 0.07) || equal(a2_50346, Value(1.0)))))) {
{
if (q2_50347) {
(void)(G.airless_6774 = !G.airless_6774);
}
(void)(G.thin3_6775 = ({ const Value t97232 = a2_50346; truthy(t97232) ? t97232 : Value(1.0); }));
(void)f6820();
}
}
}
if (((equal(get(G.S43_6761, NM(1221), SITE(63609)), TX(52)) && equal(get(t_50331, NM(1912), SITE(63610)), Value(2.0))) && less(({ const Value t97237 = ({ Value t97234; t97234 = ({ const Value t97236 = ({ const Value t97235 = get(G.strip5_6753, NM(2202), SITE(63611)); if (t97235.none()) goto L97233; get(t97235, NM(2039), SITE(63612)); }); if (t97236.none()) goto L97233; get(t97236, NM(376), SITE(63613)); }); L97233: t97234; }); truthy(t97237) ? t97237 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t97238 = G.stand8_6744; ({ const Value t97239[] = {TX(5351)}; invoke(t97238, NM(220), SITE(63614), t97239, uint32_t(1)); }); });
}
if (truthy(({ const Value t97240 = call(G.racing_6786, undefined, nullptr, uint32_t(0)); !truthy(t97240) ? t97240 : get(G.venue_7080, NM(501), SITE(63615)); }))) {
(void)({ const Value t97241 = G.pa_6743; ({ const Value t97242[] = {get(G.venue_7080, NM(80), SITE(63616))}; invoke(t97241, NM(81), SITE(63617), t97242, uint32_t(1)); }); });
}
(void)({ const Value t97243 = G.pa_6743; ({ const Value t97244[] = {({ const Value t97245 = call(G.racing_6786, undefined, nullptr, uint32_t(0)); !truthy(t97245) ? t97245 : Value(!truthy(call(G.away2_7076, undefined, nullptr, uint32_t(0)))); }), G.welcome_6788}; invoke(t97243, NM(2634), SITE(63618), t97244, uint32_t(2)); }); });
if (truthy(({ const Value t97249 = ({ const Value t97248 = ({ const Value t97247 = ({ const Value t97246 = get(G.pa_6743, NM(805), SITE(63619)); !truthy(t97246) ? t97246 : get(G.pa_6743, NM(2098), SITE(63620)); }); !truthy(t97247) ? t97247 : call(G.racing_6786, undefined, nullptr, uint32_t(0)); }); !truthy(t97248) ? t97248 : Value(!truthy(call(G.away2_7076, undefined, nullptr, uint32_t(0)))); }); !truthy(t97249) ? t97249 : Value(less(get(G.S43_6761, NM(293), SITE(63621)), Value(0.0), 1)); }))) {
{
(void)({ const bool t97250 = false; set(G.pa_6743, NM(805), Value(t97250), SITE(63622)); t97250; });
(void)call(G.welcome_6788, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t97251 = G.stand8_6744; ({ const Value t97252[] = {made(SHAPE(1244), {(truthy(({ const Value t97254 = ({ const Value t97253 = call(G.away2_7076, undefined, nullptr, uint32_t(0)); truthy(t97253) ? t97253 : Value(!truthy(get(G.S43_6761, NM(2547), SITE(63623)))); }); truthy(t97254) ? t97254 : Value(!truthy(call(G.racing_6786, undefined, nullptr, uint32_t(0)))); })) ? TX(2646) : TX(52))})}; invoke(t97251, NM(2202), SITE(63624), t97252, uint32_t(1)); }); });
(void)({ const Value t97255 = G.stand8_6744; ({ const Value t97256[] = {t_50331, Value(dt_50332), (truthy(({ const Value t97258 = get(G.S43_6761, NM(2551), SITE(63627)); !truthy(t97258) ? t97258 : Value(equal(get(t_50331, NM(1912), SITE(63628)), Value(2.0))); })) ? Value(({ Value t97257 = get(t_50331, NM(1911), SITE(63625)); (num(t97257) - num(get(f6830(t_50331), NM(1911), SITE(63626)))); })) : null)}; invoke(t97255, NM(1307), SITE(63629), t97256, uint32_t(3)); }); });
return undefined;
}
// greetings 197628
Value f6910(Value again4_50377) { Globals& G = *now_; if (missing(again4_50377)) again4_50377 = Value(false); 
if (truthy(G.hello_6982)) {
return undefined;
}
Value runs5_50378 = get(G.S43_6761, NM(2547), SITE(63944));
if (truthy(runs5_50378)) {
{
(void)({ const Value t97552[] = {Value(0.0)}; call(G.setGas_6829, undefined, t97552, uint32_t(1)); });
(void)({ const Value t97553[] = {Value(0.0)}; call(G.setBrake_6830, undefined, t97553, uint32_t(1)); });
(void)call(G.aUp_6918, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6939, undefined, nullptr, uint32_t(0));
(void)({ const Value t97554[] = {Value(false)}; call(G.horn2_6887, undefined, t97554, uint32_t(1)); });
(void)({ const Value t97555 = G.rum_7149; invoke(t97555, NM(780), SITE(63945), nullptr, uint32_t(0)); });
(void)({ const Value t97556 = G.host4_6742; ({ const Value t97557[] = {Value(true)}; invoke(t97556, NM(1568), SITE(63946), t97557, uint32_t(1)); }); });
}
}

(void)(G.hello_6982 = ({ const Value t97558[] = {({ const Value t97559[] = {TX(5363)}; call(G.__6734, undefined, t97559, uint32_t(1)); }), made(SHAPE(1249), {again4_50377, Value((!truthy(again4_50377) && !!truthy(({ const Value t97560 = G.store4_5144; ({ const Value t97561[] = {TX(5364), Value(0.0)}; invoke(t97560, NM(75), SITE(63947), t97561, uint32_t(2)); }); })))), G.LANDS6_5543, G.PADPIC_7030, Value(function(w6912, "still", 0, {}, 2)), ({ Obj* t97562 = object(2); accessor(t97562, NM(2640), Value(function(w6913, "angle", 0, {}, 0)), false); t97562->put(NM(774), Value(function(w6914, "ask", 0, {}, 0))); Value{t97562}; }), Value(function(w6915, "pad", 0, {}, 2)), Value(function(w6916, "moved", 0, {}, 2)), Value(function(w6917, "done", 1, {runs5_50378}, 0))})}; construct(G.Hello_5581, t97558, uint32_t(2)); }));
return undefined;
}
// word5 197640
Value f6911(Value c2_50380) { Globals& G = *now_; 
return ({ const Value t97563 = G.pad2_7150; ({ const Value t97564[] = {element(({ const Value t97565[] = {c2_50380}; call(G.codes_5584, undefined, t97565, uint32_t(1)); }), 0.0)}; invoke(t97563, NM(91), SITE(63948), t97564, uint32_t(1)); }); });
}
// F 149
Value w6957(const Call& c) { (void)c;     Value px3_50430 = c[0]; Value t97693 = c[1]; if (t97693.undef()) t97693 = Value(500.0); Value w_50431 = t97693; 
return glue({w_50431, TX(67), px3_50430, TX(5377)});
}
// clear 487
Value w6985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98052 = Value(object()); set(self, NM(302), t98052, SITE(64459)); t98052; });
return undefined;
}
// pour 1021
Value f7086(Value l_50875, double y_50876, double W9_50877, Value S44_50837, Value x_50855, double full_50852) { 
if (!truthy(get(S44_50837, NM(1267), SITE(65242)))) {
return undefined;
}
(void)({ const Value t98891 = TX(5449); set(x_50855, NM(27), t98891, SITE(65243)); t98891; });
(void)({ const Value t98892 = x_50855; ({ const Value t98893[] = {l_50875, Value(y_50876), Value(W9_50877), Value(2.5)}; invoke(t98892, NM(46), SITE(65244), t98893, uint32_t(4)); }); });
(void)({ const Value t98894 = TX(12); set(x_50855, NM(27), t98894, SITE(65245)); t98894; });
(void)({ const Value t98895 = x_50855; ({ const Value t98896[] = {l_50875, Value(y_50876), Value(((W9_50877 * full_50852) / 60.0)), Value(2.5)}; invoke(t98895, NM(46), SITE(65246), t98896, uint32_t(4)); }); });
return undefined;
}
// back 6520
Value w7565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53746 = c[0]; Value S44_53747 = c[1]; 
(void)({ const Value t106033 = p_53746; ({ const Value t106034[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5756), TX(6304), Value(1.4)}; invoke(t106033, NM(581), SITE(69786), t106034, uint32_t(5)); }); });
(void)({ const Value t106035 = p_53746; ({ const Value t106036[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t106037 = p_53746; ({ const Value t106038[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6591), TX(6592)}; invoke(t106037, NM(335), SITE(69787), t106038, uint32_t(6)); }); }), TX(6593)}; invoke(t106035, NM(581), SITE(69788), t106036, uint32_t(4)); }); });
for (Walk t106039(listed({Value((-1.0)), Value(1.0)})); t106039.next();) { Value m3_53750 = t106039.now();
(void)({ const Value t106040 = p_53746; ({ const Value t106041[] = {listed({Value((num(m3_53750) * 128.0)), Value((-80.0)), Value((num(m3_53750) * 104.0)), Value((-62.0)), Value((num(m3_53750) * 112.0)), Value(72.0), Value((num(m3_53750) * 118.0)), Value(90.0), Value((num(m3_53750) * 140.0)), Value(66.0)}), Value(0.0), TX(6594), TX(6595), Value(1.2)}; invoke(t106040, NM(581), SITE(69789), t106041, uint32_t(5)); }); });
}
(void)({ const Value t106042 = p_53746; ({ const Value t106043[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6596), TX(6595), Value(1.2)}; invoke(t106042, NM(581), SITE(69790), t106043, uint32_t(5)); }); });
(void)({ const Value t106044 = p_53746; ({ const Value t106045[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6597), TX(6595), Value(1.2)}; invoke(t106044, NM(581), SITE(69791), t106045, uint32_t(5)); }); });
(void)({ const Value t106046[] = {Value(40.0), Value(function(w7566, "", 2, {p_53746, S44_53747, self}, 2))}; call(G.rowOf_175, undefined, t106046, uint32_t(2)); });
double n3_53748 = ({ Value t106047 = get(S44_53747, NM(130), SITE(69792)); (num(t106047) / num(get(S44_53747, NM(2755), SITE(69793)))); }); Value e_53749 = ({ const Value t106048 = p_53746; ({ const Value t106049[] = {S44_53747, Value((192.0 / n3_53748)), Value(8.0)}; invoke(t106048, NM(597), SITE(69794), t106049, uint32_t(3)); }); });
{ Value i_53753 = Value(0.0);
for (; less(i_53753, Value(n3_53748), 2); (void)(i_53753 = add(i_53753, e_53749))) {
{
double f3_53754 = (num(i_53753) / n3_53748);
(void)({ const Value t106051 = p_53746; ({ const Value t106052[] = {Value(({ double t106054 = ({ Value t106053 = i_53753; (num(t106053) * num(get(S44_53747, NM(2755), SITE(69795)))); }); (t106054 / num(get(S44_53747, NM(2735), SITE(69796)))); })), ({ const Value t106055 = self; ({ const Value t106056[] = {Value(f3_53754)}; invoke(t106055, NM(477), SITE(69797), t106056, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t106058 = ({ Value t106057 = i_53753; (num(t106057) * num(get(S44_53747, NM(2755), SITE(69798)))); }); less(Value(t106058), get(S44_53747, NM(24), SITE(69799)), 3); }) ? TX(6598) : TX(6599)), ({ Obj* t106059 = object(2); copyInto(t106059, G.SQUARE_169); t106059->put(NM(174), Value(0.12)); Value{t106059}; })}; invoke(t106051, NM(2732), SITE(69800), t106052, uint32_t(6)); }); });
}
} }
(void)({ const Value t106060 = p_53746; ({ const Value t106061[] = {add(TX(5534), get(S44_53747, NM(2735), SITE(69801))), Value(84.0), Value(21.0), Value(8.0), TX(6600)}; invoke(t106060, NM(440), SITE(69802), t106061, uint32_t(5)); }); });
return undefined;
}
// live 6733
Value w7594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53849 = c[0]; Value S44_53850 = c[1]; Value D11_53851 = c[2]; Value v_53852 = c[3]; 
(void)({ const Value t106353[] = {Value(38.0), Value(function(w7595, "", 2, {v_53852, S44_53850, p_53849, self}, 2))}; call(G.rowOf_175, undefined, t106353, uint32_t(2)); });
(void)({ const Value t106354 = p_53849; ({ const Value t106355[] = {get(v_53852, NM(1110), SITE(69999)), Value((-2.0)), Value(5.0), Value(38.0), TX(6647), TX(6648), made(SHAPE(1300), {Value(3.0), Value(78.0)})}; invoke(t106354, NM(343), SITE(70000), t106355, uint32_t(7)); }); });
(void)({ const Value t106356 = p_53849; ({ const Value t106357[] = {get(v_53852, NM(2740), SITE(70001)), Value(54.0), Value(18.0), Value(9.0), TX(6649), made(SHAPE(1299), {Value(24.0)})}; invoke(t106356, NM(39), SITE(70002), t106357, uint32_t(6)); }); });
(void)({ const Value t106358 = p_53849; ({ const Value t106359[] = {get(v_53852, NM(38), SITE(70003)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t106360 = v_53852; ({ const Value t106361[] = {TX(6647), TX(6650)}; invoke(t106360, NM(190), SITE(70004), t106361, uint32_t(2)); }); }), TX(6648)}; invoke(t106358, NM(343), SITE(70005), t106359, uint32_t(6)); }); });
Value f3_53853 = (truthy(get(v_53852, NM(72), SITE(70008))) ? Value(1.0) : (truthy(get(v_53852, NM(220), SITE(70007))) ? ({ const Value t106362[] = {get(v_53852, NM(174), SITE(70006)), D11_53851}; call(G.fuel_157, undefined, t106362, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t106363 = p_53849; ({ const Value t106364[] = {TX(5491), Value(108.0), Value((-8.0)), Value(8.4), TX(6649)}; invoke(t106363, NM(39), SITE(70009), t106364, uint32_t(5)); }); });
(void)({ const Value t106365[] = {Value(8.0), Value(function(w7596, "", 2, {p_53849, f3_53853}, 2))}; call(G.rowOf_175, undefined, t106365, uint32_t(2)); });
return undefined;
}
// cog 6989
Value w7619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_53942 = c[0]; Value gear_53943 = c[1]; Value X_53944 = c[2]; Value y_53945 = c[3]; Value c2_53946 = c[4]; Value r4_53947 = c[5]; 
(void)({ const Value t106682 = TX(6689); set(x_53942, NM(27), t106682, SITE(70240)); t106682; });
(void)({ const Value t106683 = x_53942; invoke(t106683, NM(119), SITE(70241), nullptr, uint32_t(0)); });
(void)({ const Value t106684 = x_53942; ({ const Value t106685[] = {X_53944, y_53945, r4_53947, Value(0.0), Value(G.TAU2_135)}; invoke(t106684, NM(275), SITE(70242), t106685, uint32_t(5)); }); });
(void)({ const Value t106686 = x_53942; invoke(t106686, NM(204), SITE(70243), nullptr, uint32_t(0)); });
(void)({ Value t106688 = add(y_53945, Value(7.3)); f4(x_53942, gear_53943, X_53944, t106688, ({ const Value t106687[] = {Value(20.0), Value(600.0)}; call(G.F_31, undefined, t106687, uint32_t(2)); }), c2_53946, TX(11)); });
return undefined;
}
// V 7519
Value w7675(const Call& c) { (void)c;     Value x_54279 = c[0]; Value y_54280 = c[1]; Value r4_54281 = c[2]; Value o_54282 = c[3]; 
return ({ Obj* t107424 = object(5); t107424->put(NM(152), TX(5465)); t107424->put(NM(7), x_54279); t107424->put(NM(8), y_54280); t107424->put(NM(61), r4_54281); copyInto(t107424, o_54282); Value{t107424}; });
}
// function 8011
Value w7728(const Call& c) { (void)c;     Value c2_54492 = c[0]; 
return Value(equal(element(c2_54492, 0.0), TX(5465)));
}
// units 8107
Value w7745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t107930 = get(self, NM(125), SITE(71545)); equal(t107930, ({ Value t107929 = get(G.U_21, NM(126), SITE(71546)); add(t107929, get(self, NM(221), SITE(71547))); })); })) {
return undefined;
}
(void)({ const Value t107932 = ({ Value t107931 = get(G.U_21, NM(126), SITE(71548)); add(t107931, get(self, NM(221), SITE(71549))); }); set(self, NM(125), t107932, SITE(71550)); t107932; });
bool mi_54560 = less(get(G.U_21, NM(152), SITE(71551)), Value(1.0), 0);
for (Walk t107933(get(self, NM(207), SITE(71552))); t107933.next();) { Value c2_54562 = t107933.now();
if (equal(get(c2_54562, NM(152), SITE(71553)), TX(5465))) {
{
const Value t107934 = listOf(get(c2_54562, NM(2776), SITE(71554))); Value a2_54563 = element(t107934, 0.0); Value b_54564 = element(t107934, 1.0); Value d_54565 = element(t107934, 2.0); Value e_54566 = element(t107934, 3.0);
(void)({ const Value t107935 = global(NM(50), SITE(71555)); ({ const Value t107936[] = {c2_54562, made(SHAPE(1392), {(mi_54560 ? d_54565 : a2_54563), (mi_54560 ? e_54566 : b_54564), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_54560 ? (equal(e_54566, Value(10.0)) ? 2.0 : 4.0) : (equal(b_54564, Value(40.0)) ? 4.0 : (truthy(get(c2_54562, NM(2780), SITE(71556))) ? 2.0 : 4.0))))})}; invoke(t107935, NM(55), SITE(71557), t107936, uint32_t(2)); }); });
}
}
}
Value s2_54561 = ({ const Value t107937 = get(self, NM(207), SITE(71558)); ({ const Value t107938[] = {Value(function(w7746, "", 1, {}, 2))}; invoke(t107937, NM(208), SITE(71559), t107938, uint32_t(1)); }); });
(void)({ const double t107939 = (mi_54560 ? 220.0 : 350.0); set(self, NM(845), Value(t107939), SITE(71560)); t107939; });
if (truthy(s2_54561)) {
(void)({ const Value t107940 = get(s2_54561, NM(320), SITE(71561)); set(self, NM(845), t107940, SITE(71562)); t107940; });
}
return undefined;
}
// function 8199
Value w7756(const Call& c) { (void)c;   const Value g_54608 = c.fn->held_()[0]; const Value ink2_54587 = c.fn->held_()[1]; const Value tone3_54579 = c.fn->held_()[2]; const Value glow4_54580 = c.fn->held_()[3];  const Value t108099 = listOf(c[0]); Value a2_54609 = element(t108099, 0.0); Value q2_54610 = element(t108099, 1.0); 
return ({ const Value t108100 = g_54608; ({ const Value t108101[] = {a2_54609, f7754(q2_54610, undefined, undefined, tone3_54579, glow4_54580)}; invoke(t108100, NM(45), SITE(71717), t108101, uint32_t(2)); }); });
}
// built 8910
Value w7843(const Call& c) { (void)c;     Value q2_54984 = c[0]; 
if (!truthy(get(q2_54984, NM(126), SITE(72738)))) {
return Value(1.0);
}
double n3_54985 = 0.0;
for (Walk t109155(get(q2_54984, NM(663), SITE(72739))); t109155.next();) { Value i_54986 = t109155.now();
if (!equal(i_54986, ({ 0.0; undefined; }))) {
(n3_54985 = (n3_54985 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t109156 = n3_54985; (t109156 / num(get(q2_54984, NM(126), SITE(72740)))); })));
}
// own 10259
Value w7942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mine7_55586 = c[0]; 
if (equal(mine7_55586, get(self, NM(1891), SITE(73573)))) {
return undefined;
}
(void)({ const Value t110290 = mine7_55586; set(self, NM(1891), t110290, SITE(73574)); t110290; });
if (truthy(({ const Value t110291 = mine7_55586; !truthy(t110291) ? t110291 : Value(equal(get(self, NM(1221), SITE(73575)), Value(0.0))); }))) {
(void)({ const double t110293 = (truthy(({ const Value t110292 = get(self, NM(1127), SITE(73576)); truthy(t110292) ? t110292 : Value(less(get(self, NM(754), SITE(73577)), Value(0.05), 1)); })) ? 2.0 : G.OFF_357); set(self, NM(1221), Value(t110293), SITE(73578)); t110293; });
} else {
if (!truthy(mine7_55586)) {
(void)({ const double t110294 = 0.0; set(self, NM(1221), Value(t110294), SITE(73579)); t110294; });
}
}
return undefined;
}
// carried 10649
Value w7981(const Call& c) { Globals& G = *now_; (void)c;     Value o_55773 = c[0]; 
return (truthy(({ const Value t110656[] = {o_55773}; call(G.isLoaded_393, undefined, t110656, uint32_t(1)); })) ? ({ const Value t110655[] = {Value(std::fabs(num(get(o_55773, NM(80), SITE(73786)))))}; call(G.loadOf_391, undefined, t110655, uint32_t(1)); }) : null);
}
// cardboard 10672
Value w7989(const Call& c) { (void)c;     Value q2_55792 = c[0]; Value brand_55793 = c[1]; 
return Value(function(w7990, "", 3, {q2_55792, brand_55793}, 2));
}
// spray 10690
Value w7993(const Call& c) { (void)c;     Value q2_55815 = c[0]; Value top3_55816 = c[1]; 
return Value(function(w7994, "", 3, {q2_55815, top3_55816}, 2));
}
// rear 11093
Value w8037(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56023 = c[0]; 
Value d_56024 = ({ const Value t110948[] = {Value((-66.0)), Value(38.0), Value(66.0), Value(98.0)}; call(G.bx2_415, undefined, t110948, uint32_t(4)); });
(void)({ const Value t110949 = P15_56023; ({ const Value t110950[] = {d_56024, TX(120)}; invoke(t110949, NM(116), SITE(73881), t110950, uint32_t(2)); }); });
(void)({ const Value t110951[] = {P15_56023, d_56024, Value(38.0), Value(98.0)}; call(G.shade_440, undefined, t110951, uint32_t(4)); });
(void)({ const Value t110952 = P15_56023; ({ const Value t110953[] = {({ const Value t110954[] = {Value((-48.0)), Value(44.0), Value(48.0), Value(92.0)}; call(G.bx2_415, undefined, t110954, uint32_t(4)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t110952, NM(117), SITE(73882), t110953, uint32_t(4)); }); });
(void)({ const Value t110955 = P15_56023; ({ const Value t110956[] = {({ const Value t110957[] = {Value((-66.0)), Value(92.0), Value(66.0), Value(97.0)}; call(G.bx2_415, undefined, t110957, uint32_t(4)); }), G.GOLD__426}; invoke(t110955, NM(116), SITE(73883), t110956, uint32_t(2)); }); });
(void)({ const Value t110958 = P15_56023; ({ const Value t110959[] = {({ const Value t110960[] = {Value((-44.0)), Value(72.0), Value(44.0), Value(86.0)}; call(G.bx2_415, undefined, t110960, uint32_t(4)); }), G.GOLD__426, Value(0.9)}; invoke(t110958, NM(116), SITE(73884), t110959, uint32_t(3)); }); });
{ double x_56025 = (-40.0);
for (; (x_56025 < 44.0); (void)(x_56025 = (x_56025 + 10.0))) {
(void)({ const Value t110962 = P15_56023; ({ const Value t110963[] = {glue({TX(89), Value(x_56025), TX(6919), Value((x_56025 + 5.0)), TX(150), Value((x_56025 + 10.0)), TX(6920)}), Value(1.0), TX(120), Value(1.0)}; invoke(t110962, NM(117), SITE(73885), t110963, uint32_t(4)); }); });
} }
(void)({ const Value t110964[] = {P15_56023, Value(51.0), Value(60.0), Value(11.0), Value(26.0)}; call(G.lamps_438, undefined, t110964, uint32_t(5)); });
(void)({ const Value t110965 = P15_56023; ({ const Value t110966[] = {Value(0.0), Value(57.0), Value(34.0), Value(17.0)}; invoke(t110965, NM(136), SITE(73886), t110966, uint32_t(4)); }); });
return undefined;
}
// function 11206
Value w8052(const Call& c) { (void)c;   const Value K2_56044 = c.fn->held_()[0];  Value s2_56061 = c[0]; 
return ({ const Value t111126 = K2_56044; ({ const Value t111127[] = {listed({listed({Value(104.0), Value(62.0), Value((num(s2_56061) * 27.0)), Value(4.0), Value(4.0)}), listed({Value(111.0), Value(62.0), Value((num(s2_56061) * 27.0)), Value(4.0), Value(4.0)})}), TX(6923), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111126, NM(570), SITE(73934), t111127, uint32_t(5)); }); });
}
// function 11320
Value w8068(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56091 = c.fn->held_()[0]; const Value n3_56093 = c.fn->held_()[1]; Box* t_56092 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_56094 = c[0]; Value i_56095 = c[1]; 
Value a2_56096 = element(p_56091, Jmod((num(add(i_56095, n3_56093)) - 1.0), num(n3_56093))); Value b_56097 = element(p_56091, Jmod(num(add(i_56095, Value(1.0))), num(n3_56093)));
(void)(t_56092->v = ({ Value t111223 = t_56092->v; add(t111223, ({ Value t111222 = (truthy(i_56095) ? TX(473) : TX(89)); add(t111222, (truthy(element(q2_56094, 2.0)) ? glue({f8069(a2_56096, q2_56094), TX(90), ({ const Value t111218[] = {element(q2_56094, 0.0)}; call(G.N2_442, undefined, t111218, uint32_t(1)); }), TX(1), ({ const Value t111219[] = {element(q2_56094, 1.0)}; call(G.N2_442, undefined, t111219, uint32_t(1)); }), TX(67), f8069(b_56097, q2_56094), TX(67)}) : glue({({ const Value t111220[] = {element(q2_56094, 0.0)}; call(G.N2_442, undefined, t111220, uint32_t(1)); }), TX(1), ({ const Value t111221[] = {element(q2_56094, 1.0)}; call(G.N2_442, undefined, t111221, uint32_t(1)); }), TX(67)}))); })); }));
return undefined;
}
// pan 11331
Value w8072(const Call& c) { Globals& G = *now_; (void)c;     Value y02_56111 = c[0]; Value w0_56112 = c[1]; Value y12_56113 = c[2]; Value w1_56114 = c[3]; Value t111246 = c[4]; if (t111246.undef()) t111246 = Value(4.0); Value r4_56115 = t111246; Value t111247 = c[5]; if (t111247.undef()) t111247 = Value(0.0); Value b0_56116 = t111247; Value t111248 = c[6]; if (t111248.undef()) t111248 = Value(0.0); Value b1_56117 = t111248; 
double l_56118 = ({ double t111249 = (num(w1_56114) - num(w0_56112)); Jhypot(t111249, (num(y12_56113) - num(y02_56111))); }); double k_56119 = (Jmin(num(r4_56115), (l_56118 / 2.0)) / l_56118); Value X_56121 = f8073(w0_56112, w1_56114, k_56119); Value Y_56122 = f8073(y02_56111, y12_56113, k_56119); Value U2_56123 = f8073(w1_56114, w0_56112, k_56119); Value V5_56124 = f8073(y12_56113, y02_56111, k_56119); Value p_56125 = ({ const Value t111250[] = {Value((num(w0_56112) - num(r4_56115)))}; call(G.N2_442, undefined, t111250, uint32_t(1)); }); Value q2_56126 = ({ const Value t111251[] = {Value((num(w1_56114) - num(r4_56115)))}; call(G.N2_442, undefined, t111251, uint32_t(1)); });
return glue({TX(89), Value((-num(p_56125))), TX(1), y02_56111, TX(125), ({ const Value t111252[] = {add(y02_56111, Value((2.0 * num(b0_56116))))}; call(G.N2_442, undefined, t111252, uint32_t(1)); }), TX(67), p_56125, TX(1), y02_56111, TX(90), w0_56112, TX(1), y02_56111, TX(67), X_56121, TX(1), Y_56122, TX(69), U2_56123, TX(1), V5_56124, TX(90), w1_56114, TX(1), y12_56113, TX(67), q2_56126, TX(1), y12_56113, TX(125), ({ const Value t111253[] = {add(y12_56113, Value((2.0 * num(b1_56117))))}; call(G.N2_442, undefined, t111253, uint32_t(1)); }), TX(67), Value((-num(q2_56126))), TX(1), y12_56113, TX(90), Value((-num(w1_56114))), TX(1), y12_56113, TX(67), Value((-num(U2_56123))), TX(1), V5_56124, TX(69), Value((-num(X_56121))), TX(1), Y_56122, TX(90), Value((-num(w0_56112))), TX(1), y02_56111, TX(67), Value((-num(p_56125))), TX(1), y02_56111, TX(91)});
}
// rungs 12123
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56286 = c[0]; Value x02_56287 = c[1]; Value x12_56288 = c[2]; Value y02_56289 = c[3]; Value y12_56290 = c[4]; Value t111876 = c[5]; if (t111876.undef()) t111876 = Value(6.0); Value n3_56291 = t111876; Value t111877 = c[6]; if (t111877.undef()) t111877 = TX(152); Value col_56292 = t111877; 
for (Walk t111878(listed({x02_56287, x12_56288})); t111878.next();) { Value x_56293 = t111878.now();
(void)({ const Value t111879 = P15_56286; ({ const Value t111880[] = {glue({TX(89), x_56293, TX(1), y02_56289, TX(69), x_56293, TX(1), y12_56290}), Value(2.4), col_56292, Value(1.0)}; invoke(t111879, NM(117), SITE(74157), t111880, uint32_t(4)); }); });
}
{ double i_56294 = 0.0;
for (; less(Value(i_56294), n3_56291, 0); (i_56294 = (i_56294 + 1.0))) {
{
Value y_56295 = ({ const Value t111882[] = {({ const Value t111883[] = {y02_56289, y12_56290, Value(((i_56294 + 0.5) / num(n3_56291)))}; call(G.I_443, undefined, t111883, uint32_t(3)); })}; call(G.N2_442, undefined, t111882, uint32_t(1)); });
(void)({ const Value t111884 = P15_56286; ({ const Value t111885[] = {glue({TX(89), x02_56287, TX(1), y_56295, TX(69), x12_56288, TX(1), y_56295}), Value(1.9), col_56292, Value(1.0)}; invoke(t111884, NM(117), SITE(74158), t111885, uint32_t(4)); }); });
(void)({ const Value t111886 = P15_56286; ({ const Value t111887[] = {glue({TX(89), x02_56287, TX(1), Value((num(y_56295) - 1.0)), TX(69), x12_56288, TX(1), Value((num(y_56295) - 1.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t111886, NM(117), SITE(74159), t111887, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 12295
Value w8148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56329 = c[0]; 
(void)({ const Value t112063 = P15_56329; ({ const Value t112064[] = {({ const Value t112065[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx3_445, undefined, t112065, uint32_t(5)); }), Value(0.6), TX(129), Value(0.5)}; invoke(t112063, NM(117), SITE(74208), t112064, uint32_t(4)); }); });
(void)({ const Value t112066[] = {P15_56329, ({ const Value t112067[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx3_445, undefined, t112067, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one_488, undefined, t112066, uint32_t(5)); });
(void)({ const Value t112068 = P15_56329; ({ const Value t112069[] = {({ const Value t112070[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx3_445, undefined, t112070, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t112068, NM(116), SITE(74209), t112069, uint32_t(3)); }); });
(void)({ const Value t112071 = P15_56329; ({ const Value t112072[] = {TX(7000), Value(0.5), TX(70), Value(0.3)}; invoke(t112071, NM(117), SITE(74210), t112072, uint32_t(4)); }); });
(void)({ const Value t112073 = P15_56329; ({ const Value t112074[] = {({ const Value t112075[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx3_445, undefined, t112075, uint32_t(5)); }), Value(0.8), TX(129), Value(0.7)}; invoke(t112073, NM(117), SITE(74211), t112074, uint32_t(4)); }); });
(void)({ const Value t112076 = P15_56329; ({ const Value t112077[] = {({ const Value t112078[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112078, uint32_t(5)); }), TX(119)}; invoke(t112076, NM(116), SITE(74212), t112077, uint32_t(2)); }); });
(void)({ const Value t112079[] = {P15_56329, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_489, undefined, t112079, uint32_t(6)); });
for (Walk t112080(listed({Value(146.0), Value(164.0)})); t112080.next();) { Value y_56330 = t112080.now();
{
(void)({ const Value t112081 = P15_56329; ({ const Value t112082[] = {glue({TX(7001), y_56330, TX(7002), y_56330}), Value(2.4), TX(152), Value(1.0)}; invoke(t112081, NM(117), SITE(74213), t112082, uint32_t(4)); }); });
(void)({ const Value t112083 = P15_56329; ({ const Value t112084[] = {glue({TX(7001), Value((num(y_56330) - 1.0)), TX(7002), Value((num(y_56330) - 1.0))}), Value(0.5), TX(70), Value(0.4)}; invoke(t112083, NM(117), SITE(74214), t112084, uint32_t(4)); }); });
}
}
(void)({ const Value t112085[] = {P15_56329, Value(48.0), Value(74.0), TX(129), Value(114.0), Value(104.0)}; call(G.bump_7233, undefined, t112085, uint32_t(6)); });
for (Walk t112086(listed({listed({TX(143), Value(103.0)}), listed({TX(60), Value(92.0)}), listed({TX(144), Value(81.0)})})); t112086.next();) { const Value t112087 = listOf(t112086.now()); Value k_56331 = element(t112087, 0.0); Value y_56332 = element(t112087, 1.0);
(void)({ const Value t112088 = P15_56329; ({ const Value t112089[] = {k_56331, ({ const Value t112090[] = {Value(103.0), y_56332, Value(4.6)}; call(G.ov3_446, undefined, t112090, uint32_t(3)); })}; invoke(t112088, NM(133), SITE(74215), t112089, uint32_t(2)); }); });
}
for (Walk t112091(listed({Value(103.0), Value(92.0), Value(81.0)})); t112091.next();) { Value y_56333 = t112091.now();
(void)({ const Value t112092 = P15_56329; ({ const Value t112093[] = {({ const Value t112094[] = {Value(103.0), y_56333, Value(5.4)}; call(G.ov3_446, undefined, t112094, uint32_t(3)); }), Value(0.9), TX(119), Value(0.9)}; invoke(t112092, NM(128), SITE(74216), t112093, uint32_t(4)); }); });
}
(void)({ const Value t112095[] = {P15_56329, Value(62.0), TX(121)}; call(G.plate_7234, undefined, t112095, uint32_t(3)); });
(void)({ const Value t112096 = P15_56329; ({ const Value t112097[] = {({ const Value t112098[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112098, uint32_t(5)); }), TX(6947)}; invoke(t112096, NM(129), SITE(74217), t112097, uint32_t(2)); }); });
(void)({ const Value t112099 = P15_56329; ({ const Value t112100[] = {TX(287), ({ const Value t112101[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx3_445, undefined, t112101, uint32_t(5)); })}; invoke(t112099, NM(133), SITE(74218), t112100, uint32_t(2)); }); });
(void)({ const Value t112102 = P15_56329; ({ const Value t112103[] = {({ const Value t112104[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx3_445, undefined, t112104, uint32_t(5)); }), TX(59)}; invoke(t112102, NM(129), SITE(74219), t112103, uint32_t(2)); }); });
(void)({ const Value t112105[] = {P15_56329, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe_460, undefined, t112105, uint32_t(4)); });
return undefined;
}
// nose 14248
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56662 = c[0]; 
(void)f130(P15_56662, made(SHAPE(1431), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(116), listed({Value(92.0), Value(118.0), TX(116)}), Value(function(w8289, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_56663 = ({ const Value t114158[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_444, undefined, t114158, uint32_t(8)); });
(void)({ const Value t114159 = P15_56662; ({ const Value t114160[] = {b_56663, TX(116)}; invoke(t114159, NM(116), SITE(74813), t114160, uint32_t(2)); }); });
(void)({ const Value t114161 = P15_56662; ({ const Value t114162[] = {b_56663, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.25), TX(92), Value(0.35)}), listed({Value(0.42), TX(70), Value(0.3)}), listed({Value(0.7), TX(92), Value(0.45)}), listed({Value(0.85), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t114161, NM(127), SITE(74814), t114162, uint32_t(4)); }); });
(void)({ const Value t114163 = P15_56662; ({ const Value t114164[] = {b_56663, Value(0.9), TX(70), Value(0.6)}; invoke(t114163, NM(117), SITE(74815), t114164, uint32_t(4)); }); });
for (Walk t114165(listed({Value(44.0), Value(70.0)})); t114165.next();) { Value y_56666 = t114165.now();
(void)({ const Value t114166 = P15_56662; ({ const Value t114167[] = {glue({TX(7121), y_56666, TX(7122), y_56666}), Value(0.9), TX(70), Value(0.4)}; invoke(t114166, NM(117), SITE(74816), t114167, uint32_t(4)); }); });
}
{ double x_56667 = 12.0;
for (; (x_56667 < 130.0); (void)(x_56667 = (x_56667 + 20.0))) {
(void)({ const Value t114169 = P15_56662; ({ const Value t114170[] = {({ const Value t114171[] = {Value(x_56667), Value(80.0), Value(3.6)}; call(G.ov3_446, undefined, t114171, uint32_t(3)); }), TX(149)}; invoke(t114169, NM(129), SITE(74817), t114170, uint32_t(2)); }); });
} }
(void)({ const Value t114172 = P15_56662; ({ const Value t114173[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t114172, NM(136), SITE(74818), t114173, uint32_t(4)); }); });
(void)({ const Value t114174 = P15_56662; ({ const Value t114175[] = {({ const Value t114176[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx3_445, undefined, t114176, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114174, NM(116), SITE(74819), t114175, uint32_t(2)); }); });
{ double x_56668 = 9.0;
for (; (x_56668 < 120.0); (void)(x_56668 = (x_56668 + 18.0))) {
(void)({ const Value t114178 = P15_56662; ({ const Value t114179[] = {({ const Value t114180[] = {Value(x_56668), Value(312.0), Value(3.0)}; call(G.ov3_446, undefined, t114180, uint32_t(3)); }), TX(149)}; invoke(t114178, NM(129), SITE(74820), t114179, uint32_t(2)); }); });
} }
(void)({ const Value t114181 = P15_56662; ({ const Value t114182[] = {({ const Value t114183[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114183, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t114181, NM(116), SITE(74821), t114182, uint32_t(2)); }); });
(void)({ const Value t114184 = P15_56662; ({ const Value t114185[] = {({ const Value t114186[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114186, uint32_t(5)); }), Value(2.0), TX(116), Value(0.9)}; invoke(t114184, NM(117), SITE(74822), t114185, uint32_t(4)); }); });
(void)({ const Value t114187 = P15_56662; ({ const Value t114188[] = {({ const Value t114189[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov3_446, undefined, t114189, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114187, NM(116), SITE(74823), t114188, uint32_t(2)); }); });
for (Walk t114190(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t114190.next();) { const Value t114191 = listOf(t114190.now()); Value x_56669 = element(t114191, 0.0); Value y_56670 = element(t114191, 1.0);
(void)({ const Value t114192 = P15_56662; ({ const Value t114193[] = {glue({TX(89), Value((num(x_56669) - 14.0)), TX(1), y_56670, TX(124), Value((num(x_56669) - 7.0)), TX(1), add(y_56670, Value(10.0)), TX(67), x_56669, TX(1), add(y_56670, Value(2.0)), TX(67), add(x_56669, Value(14.0)), TX(1), add(y_56670, Value(6.0))}), Value(2.4), TX(92), Value(0.8)}; invoke(t114192, NM(117), SITE(74824), t114193, uint32_t(4)); }); });
}
for (Walk t114194(listed({Value(92.0), Value(114.0)})); t114194.next();) { Value x_56671 = t114194.now();
{
(void)({ const Value t114195 = P15_56662; ({ const Value t114196[] = {({ const Value t114197[] = {x_56671, Value(348.0), Value(9.4)}; call(G.ov3_446, undefined, t114197, uint32_t(3)); }), TX(116)}; invoke(t114195, NM(129), SITE(74825), t114196, uint32_t(2)); }); });
(void)({ const Value t114198 = P15_56662; ({ const Value t114199[] = {({ const Value t114200[] = {x_56671, Value(348.0), Value(7.0)}; call(G.ov3_446, undefined, t114200, uint32_t(3)); }), TX(149)}; invoke(t114198, NM(129), SITE(74826), t114199, uint32_t(2)); }); });
}
}
(void)({ const Value t114201 = P15_56662; ({ const Value t114202[] = {TX(7123), Value(5.0), TX(116), Value(1.0)}; invoke(t114201, NM(128), SITE(74827), t114202, uint32_t(4)); }); });
return undefined;
}
// back 14444
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56701 = c[0]; 
(void)({ const Value t114329[] = {P15_56701, ({ const Value t114330[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t114330, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one_488, undefined, t114329, uint32_t(5)); });
(void)({ const Value t114331 = P15_56701; ({ const Value t114332[] = {({ const Value t114333[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx3_445, undefined, t114333, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114331, NM(117), SITE(74866), t114332, uint32_t(4)); }); });
(void)({ const Value t114334[] = {P15_56701}; call(G.bare_537, undefined, t114334, uint32_t(1)); });
return undefined;
}
// back 14638
Value w8325(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56747 = c[0]; 
(void)({ const Value t114558 = P15_56747; ({ const Value t114559[] = {({ const Value t114560[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114560, uint32_t(4)); }), TX(70), Value(0.25)}; invoke(t114558, NM(116), SITE(74932), t114559, uint32_t(3)); }); });
Value b_56748 = ({ const Value t114561[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx3_445, undefined, t114561, uint32_t(5)); });
(void)({ const Value t114562 = P15_56747; ({ const Value t114563[] = {b_56748, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t114562, NM(116), SITE(74933), t114563, uint32_t(2)); }); });
(void)({ const Value t114564 = P15_56747; ({ const Value t114565[] = {b_56748, Value(0.6), TX(70), Value(0.7)}; invoke(t114564, NM(117), SITE(74934), t114565, uint32_t(4)); }); });
{ double i_56749 = 0.0;
for (; (i_56749 < 3.0); (i_56749 = (i_56749 + 1.0))) {
(void)({ const Value t114567 = P15_56747; ({ const Value t114568[] = {({ const Value t114569[] = {listed({Value((44.0 + (i_56749 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_56749 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_56749 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_56749 * 9.0))), Value(83.0)})}; call(G.pp_444, undefined, t114569, uint32_t(4)); }), TX(59), Value(0.85)}; invoke(t114567, NM(129), SITE(74935), t114568, uint32_t(3)); }); });
} }
(void)({ const Value t114570[] = {P15_56747, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(7137), Value(false), Value(1.4)}; call(G.lam_7230, undefined, t114570, uint32_t(5)); });
(void)({ const Value t114571 = P15_56747; ({ const Value t114572[] = {({ const Value t114573[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_444, undefined, t114573, uint32_t(3)); }), TX(59)}; invoke(t114571, NM(129), SITE(74936), t114572, uint32_t(2)); }); });
(void)({ const Value t114574[] = {P15_56747, Value(75.0)}; call(G.plate_7234, undefined, t114574, uint32_t(2)); });
(void)({ const Value t114575 = P15_56747; ({ const Value t114576[] = {({ const Value t114577[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx3_445, undefined, t114577, uint32_t(4)); }), TX(119)}; invoke(t114575, NM(129), SITE(74937), t114576, uint32_t(2)); }); });
return undefined;
}
// vent6 18305
Value f8519(double x_57591, double y_57592, double r4_57593, Value P15_57582) { Globals& G = *now_; 
(void)({ const Value t120770 = P15_57582; ({ const Value t120771[] = {({ const Value t120772[] = {Value(x_57591), Value(y_57592), Value((r4_57593 + 1.2))}; call(G.ring_579, undefined, t120772, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t120770, NM(116), SITE(77095), t120771, uint32_t(2)); }); });
(void)({ const Value t120773 = P15_57582; ({ const Value t120774[] = {({ const Value t120775[] = {Value(x_57591), Value(y_57592), Value((r4_57593 + 0.9))}; call(G.ring_579, undefined, t120775, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t120773, NM(117), SITE(77096), t120774, uint32_t(4)); }); });
(void)({ const Value t120776 = P15_57582; ({ const Value t120777[] = {({ const Value t120778[] = {Value(x_57591), Value(y_57592), Value((r4_57593 + 0.1))}; call(G.ring_579, undefined, t120778, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t120776, NM(116), SITE(77097), t120777, uint32_t(2)); }); });
(void)({ const Value t120779 = P15_57582; ({ const Value t120780[] = {({ const Value t120781[] = {Value(x_57591), Value(y_57592), Value((r4_57593 - 0.7))}; call(G.ring_579, undefined, t120781, uint32_t(3)); }), TX(152)}; invoke(t120779, NM(116), SITE(77098), t120780, uint32_t(2)); }); });
(void)({ const Value t120782 = P15_57582; ({ const Value t120783[] = {({ const Value t120784[] = {Value(x_57591), Value(y_57592), Value((r4_57593 - 1.4))}; call(G.ring_579, undefined, t120784, uint32_t(3)); }), TX(70)}; invoke(t120782, NM(116), SITE(77099), t120783, uint32_t(2)); }); });
{ double q2_57594 = 0.0;
for (; (q2_57594 < 5.0); (q2_57594 = (q2_57594 + 1.0))) {
{
double a2_57595 = (((q2_57594 * M_PI) * 0.4) + 0.3);
(void)({ const Value t120786 = P15_57582; ({ const Value t120787[] = {glue({TX(89), Value(x_57591), TX(1), Value(y_57592), TX(69), Value((x_57591 + (std::cos(a2_57595) * (r4_57593 - 1.6)))), TX(1), Value((y_57592 + (std::sin(a2_57595) * (r4_57593 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t120786, NM(117), SITE(77100), t120787, uint32_t(4)); }); });
}
} }
return undefined;
}
// D11 25409
double f8696(Value p_58119, Value q2_58120) { 
return ({ const double t121916 = ({ double t121915 = ({ Value t121913 = element(p_58119, 0.0); (num(t121913) - num(element(q2_58120, 0.0))); }); Jhypot(t121915, ({ Value t121914 = element(p_58119, 1.0); (num(t121914) - num(element(q2_58120, 1.0))); })); }); truthy(t121916) ? t121916 : 0.000001; });
}
// side22 27450
Value w8803(const Call& c) { (void)c;     Value P15_58630 = c[0]; Value d_58631 = c[1]; Value x02_58632 = c[2]; Value x12_58633 = c[3]; Value stops2_58634 = c[4]; 
(void)({ const Value t125979 = P15_58630; ({ const Value t125980[] = {d_58631, x02_58632, x12_58633, stops2_58634}; invoke(t125979, NM(131), SITE(79086), t125980, uint32_t(4)); }); });
(void)({ const Value t125981 = get(P15_58630, NM(186), SITE(79087)); invoke(t125981, NM(35), SITE(79088), nullptr, uint32_t(0)); });
(void)({ const Value t125982 = get(P15_58630, NM(186), SITE(79089)); ({ const Value t125983[] = {Value((-1.0)), Value(1.0)}; invoke(t125982, NM(188), SITE(79090), t125983, uint32_t(2)); }); });
(void)({ const Value t125984 = P15_58630; ({ const Value t125985[] = {d_58631, x02_58632, x12_58633, stops2_58634}; invoke(t125984, NM(131), SITE(79091), t125985, uint32_t(4)); }); });
(void)({ const Value t125986 = get(P15_58630, NM(186), SITE(79092)); invoke(t125986, NM(40), SITE(79093), nullptr, uint32_t(0)); });
return undefined;
}
// function 29769
Value w8911(const Call& c) { (void)c;     const Value t129123 = listOf(c[0]); Value x_59174 = element(t129123, 0.0); Value y_59175 = element(t129123, 1.0); Value c2_59176 = element(t129123, 2.0); 
return listed({Value((-num(x_59174))), y_59175, c2_59176});
}
// draw 30947
Value w8969(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59476 = c[0]; 
Value d_59477 = TX(9932);
(void)({ const Value t131192 = P15_59476; ({ const Value t131193[] = {d_59477, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t131192, NM(116), SITE(81112), t131193, uint32_t(2)); }); });
(void)({ const Value t131194 = P15_59476; ({ const Value t131195[] = {d_59477, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t131194, NM(127), SITE(81113), t131195, uint32_t(4)); }); });
(void)({ const Value t131196 = P15_59476; ({ const Value t131197[] = {d_59477, Value(0.45), TX(70), Value(0.8)}; invoke(t131196, NM(117), SITE(81114), t131197, uint32_t(4)); }); });
(void)({ const Value t131198[] = {P15_59476, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim2_848, undefined, t131198, uint32_t(5)); });
Value p_59478 = TX(9933);
(void)({ const Value t131199 = P15_59476; ({ const Value t131200[] = {p_59478, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131199, NM(116), SITE(81115), t131200, uint32_t(2)); }); });
(void)({ const Value t131201 = P15_59476; ({ const Value t131202[] = {p_59478, Value(0.35), TX(70), Value(0.8)}; invoke(t131201, NM(117), SITE(81116), t131202, uint32_t(4)); }); });
{ double i_59479 = (-3.0);
for (; (i_59479 < 4.0); (i_59479 = (i_59479 + 1.0))) {
(void)({ const Value t131204 = P15_59476; ({ const Value t131205[] = {glue({TX(89), Value(((-2.6) + (i_59479 * 0.3))), TX(1), Value((i_59479 * 0.9)), TX(69), Value((4.0 - (std::fabs(i_59479) * 0.4))), TX(1), Value(((i_59479 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t131204, NM(117), SITE(81117), t131205, uint32_t(4)); }); });
} }
return undefined;
}
// row9 35096
Value f9133(Value n3_60598, double w_60599, Value col_60600, double a2_60601, double e_60602, double y02_60584, double y12_60585, Value P15_60579, Value L5_60588, Value pts3_60580) { Globals& G = *now_; 
{ double i_60603 = 1.0;
for (; less(Value(i_60603), n3_60598, 2); (i_60603 = (i_60603 + 1.0))) {
{
double y_60604 = ((y02_60584 + (((y12_60585 - y02_60584) * (i_60603 - 0.5)) / num(n3_60598))) + e_60602); Value c2_60605 = f9132(y_60604, pts3_60580);
if (truthy(({ const Value t138686 = c2_60605; !truthy(t138686) ? t138686 : Value((({ Value t138685 = element(c2_60605, 1.0); (num(t138685) - num(element(c2_60605, 0.0))); }) > (w_60599 * 2.0))); }))) {
(void)({ const Value t138687 = P15_60579; const Value t138688 = element(t138687, L5_60588); ({ const Value t138689[] = {glue({TX(89), ({ const Value t138690[] = {add(element(c2_60605, 0.0), Value((w_60599 / 2.0)))}; call(G.N3_922, undefined, t138690, uint32_t(1)); }), TX(1), ({ const Value t138691[] = {Value(y_60604)}; call(G.N3_922, undefined, t138691, uint32_t(1)); }), TX(69), ({ const Value t138692[] = {Value((num(element(c2_60605, 1.0)) - (w_60599 / 2.0)))}; call(G.N3_922, undefined, t138692, uint32_t(1)); }), TX(1), ({ const Value t138693[] = {Value(y_60604)}; call(G.N3_922, undefined, t138693, uint32_t(1)); })}), Value(w_60599), col_60600, Value(a2_60601)}; call(t138688, t138687, t138689, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 35709
Value w9229(const Call& c) { (void)c;     const Value t139690 = listOf(c[0]); Value b_61096 = element(t139690, 0.0); Value h4_61097 = element(t139690, 1.0); Value i_61098 = c[1]; 
return listed({b_61096, h4_61097, Value(false), i_61098});
}
// felt 35731
Value w9235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t139739 = c[0]; if (t139739.undef()) t139739 = Value(0.9); Value w_61122 = t139739; Value t139740 = c[1]; if (t139740.undef()) t139740 = TX(70); Value col_61123 = t139740; 
Value e_61124 = Value(array());
{ Value u_61125 = ({ Value t139743 = element(get(get(self, NM(806), SITE(84119)), NM(191), SITE(84120)), 0.0); add(t139743, Value((num(element(({ const Value t139742 = get(get(self, NM(806), SITE(84121)), NM(62), SITE(84122)); truthy(t139742) ? t139742 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_61125, Value(104.0), 2); (void)(u_61125 = add(u_61125, Value(6.0)))) {
(void)({ const Value t139744 = e_61124; ({ const Value t139745[] = {listed({u_61125, ({ Value t139748 = ({ const Value t139746 = self; ({ const Value t139747[] = {u_61125}; invoke(t139746, NM(13), SITE(84123), t139747, uint32_t(1)); }); }); add(t139748, Value((num(w_61122) * 0.3))); })})}; invoke(t139744, NM(2), SITE(84124), t139745, uint32_t(1)); }); });
} }
(void)({ const Value t139749 = get(self, NM(876), SITE(84125)); ({ const Value t139750[] = {({ const Value t139751 = self; ({ const Value t139752[] = {e_61124, Value(false)}; invoke(t139751, NM(124), SITE(84126), t139752, uint32_t(2)); }); }), w_61122, col_61123, Value(0.95)}; invoke(t139749, NM(117), SITE(84127), t139750, uint32_t(4)); }); });
return undefined;
}
// cut3 38551
Value w9445(const Call& c) { (void)c;   Box* R6_61854 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_61869 = c[0]; Value b_61870 = c[1]; 
(void)(R6_61854->v = ({ const Value t142379 = R6_61854->v; ({ const Value t142380[] = {Value(function(w9446, "", 1, {b_61870, a2_61869}, 2))}; invoke(t142379, NM(206), SITE(85575), t142380, uint32_t(1)); }); }));
return undefined;
}
// function 38552
Value w9446(const Call& c) { (void)c;   const Value b_61870 = c.fn->held_()[0]; const Value a2_61869 = c.fn->held_()[1];  const Value t142381 = listOf(c[0]); Value p_61871 = element(t142381, 0.0); Value q2_61872 = element(t142381, 1.0); 
return ((less(b_61870, p_61871, 2) || less(a2_61869, q2_61872, 3)) ? listed({listed({p_61871, q2_61872})}) : ({ const Value t142382 = listed({listed({p_61871, a2_61869}), listed({b_61870, q2_61872})}); ({ const Value t142383[] = {Value(function(w9447, "", 1, {}, 2))}; invoke(t142382, NM(70), SITE(85576), t142383, uint32_t(1)); }); }));
}
// ball 39001
Value w9518(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62227 = c[0]; Value x_62228 = c[1]; Value y_62229 = c[2]; Value r4_62230 = c[3]; Value col_62231 = c[4]; Value a2_62232 = c[5]; Value n3_62233 = c[6]; 
Value M7_62234 = ({ const Value t142947 = c2_62227; invoke(t142947, NM(548), SITE(85997), nullptr, uint32_t(0)); }); double k_62235 = ({ Value t142948 = get(M7_62234, NM(60), SITE(85998)); Jhypot(num(t142948), num(get(M7_62234, NM(129), SITE(85999)))); }); Value X_62236 = ({ double t142950 = ({ double t142949 = (num(get(M7_62234, NM(60), SITE(86000))) * num(x_62228)); (t142949 + (num(get(M7_62234, NM(186), SITE(86001))) * num(y_62229))); }); add(Value(t142950), get(M7_62234, NM(549), SITE(86002))); }); Value Y_62237 = ({ double t142952 = ({ double t142951 = (num(get(M7_62234, NM(129), SITE(86003))) * num(x_62228)); (t142951 + (num(get(M7_62234, NM(550), SITE(86004))) * num(y_62229))); }); add(Value(t142952), get(M7_62234, NM(116), SITE(86005))); }); double R6_62238 = (num(r4_62230) * k_62235); double A3_62239 = (num(a2_62232) * num(get(c2_62227, NM(30), SITE(86006))));
if (truthy(({ const Value t142956 = ({ const Value t142953 = G.last_1112; !truthy(t142953) ? t142953 : Value((std::fabs((num(n3_62233) - num(get(G.last_1112, NM(126), SITE(86007))))) == 1.0)); }); !truthy(t142956) ? t142956 : Value(({ Value t142955 = ({ Value t142954 = G.list3_1111; element(t142954, (num(lengthOf(G.list3_1111, SITE(86008))) - 1.0)); }); equal(t142955, get(G.last_1112, NM(806), SITE(86009))); })); }))) {
{
Value q3_62241 = get(G.last_1112, NM(806), SITE(86010)); Value l_62242 = get(G.last_1112, NM(117), SITE(86011));
(void)({ const Value t142957 = l_62242; ({ const Value t142958[] = {listed({X_62236, Y_62237, Value(R6_62238)})}; invoke(t142957, NM(2), SITE(86012), t142958, uint32_t(1)); }); });
Value a0_62243 = element(l_62242, 0.0); Value b0_62244 = element(l_62242, 0.0);
for (Walk t142959(l_62242); t142959.next();) { Value p_62245 = t142959.now();
if (({ Value t142960 = element(p_62245, 2.0); less(t142960, element(a0_62243, 2.0), 0); })) {
(void)(a0_62243 = p_62245);
}
}
for (Walk t142961(l_62242); t142961.next();) { Value p_62246 = t142961.now();
if (({ double t142968 = ({ double t142964 = ({ Value t142962 = element(p_62246, 0.0); (num(t142962) - num(element(a0_62243, 0.0))); }); Jhypot(t142964, ({ Value t142963 = element(p_62246, 1.0); (num(t142963) - num(element(a0_62243, 1.0))); })); }); (t142968 > ({ double t142967 = ({ Value t142965 = element(b0_62244, 0.0); (num(t142965) - num(element(a0_62243, 0.0))); }); Jhypot(t142967, ({ Value t142966 = element(b0_62244, 1.0); (num(t142966) - num(element(a0_62243, 1.0))); })); })); })) {
(void)(b0_62244 = p_62246);
}
}
(void)({ const Value t142969 = element(a0_62243, 0.0); put(q3_62241, Value(0.0), t142969); t142969; });
(void)({ const Value t142970 = element(a0_62243, 1.0); put(q3_62241, Value(1.0), t142970); t142970; });
(void)({ const double t142972 = ({ Value t142971 = element(b0_62244, 0.0); (num(t142971) - num(element(a0_62243, 0.0))); }); put(q3_62241, Value(2.0), Value(t142972)); t142972; });
(void)({ const double t142974 = ({ Value t142973 = element(b0_62244, 1.0); (num(t142973) - num(element(a0_62243, 1.0))); }); put(q3_62241, Value(3.0), Value(t142974)); t142974; });
(void)({ const Value t142975 = element(a0_62243, 2.0); put(q3_62241, Value(4.0), t142975); t142975; });
(void)({ const double t142977 = ({ Value t142976 = element(a0_62243, 2.0); Jmax(num(t142976), num(element(b0_62244, 2.0))); }); put(q3_62241, Value(5.0), Value(t142977)); t142977; });
(void)({ const double t142978 = Jmax(num(element(q3_62241, 7.0)), A3_62239); put(q3_62241, Value(7.0), Value(t142978)); t142978; });
(void)({ const Value t142979 = n3_62233; set(G.last_1112, NM(126), t142979, SITE(86013)); t142979; });
return undefined;
}
}
Value q2_62240 = listed({X_62236, Y_62237, Value(0.0), Value(((-2.0) * R6_62238)), Value(R6_62238), Value((R6_62238 * 1.6)), col_62231, Value(A3_62239)});
(void)({ const Value t142980 = G.list3_1111; ({ const Value t142981[] = {q2_62240}; invoke(t142980, NM(2), SITE(86014), t142981, uint32_t(1)); }); });
(void)(G.last_1112 = made(SHAPE(1516), {n3_62233, q2_62240, listed({listed({X_62236, Y_62237, Value(R6_62238)})})}));
return undefined;
}
// winevillage 40542
Value w9590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62532 = c[0]; Value i_62533 = c[1]; Value T6_62534 = c[2]; 
const Value t143428 = T6_62534; needObject(t143428); Value r4_62535 = get(t143428, NM(61), SITE(86387)); Value R6_62536 = ({ const Value t143429[] = {K2_62532}; call(G.river_1197, undefined, t143429, uint32_t(1)); }); double g_62537 = ({ double t143430 = Jmax(num(get(T6_62534, NM(302), SITE(86388))), 1.05); (t143430 / num(get(T6_62534, NM(302), SITE(86389)))); }); double m3_62538 = (num(get(T6_62534, NM(302), SITE(86390))) * g_62537); Value X0_62539 = get(T6_62534, NM(477), SITE(86391)); double y02_62540 = ({ Value t143433 = get(T6_62534, NM(8), SITE(86392)); Jmin(num(t143433), num(({ const Value t143431 = K2_62532; ({ const Value t143432[] = {(truthy(R6_62536) ? add(get(R6_62536, NM(702), SITE(86393)), Value(2.0)) : Value((-9.0))), get(i_62533, NM(493), SITE(86394))}; invoke(t143431, NM(593), SITE(86395), t143432, uint32_t(2)); }); }))); }); double n3_62541 = (9.0 + double(i32((num(({ const Value t143434[] = {Value(1.0)}; call(r4_62535, undefined, t143434, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_62542 = Value(array());
{ double j_62546 = 0.0;
for (; (j_62546 < n3_62541); (j_62546 = (j_62546 + 1.0))) {
{
double a2_62547 = ({ double t143437 = ((j_62546 - (n3_62541 / 2.0)) * 10.4); (t143437 + (num(({ const Value t143436[] = {Value(2.0), Value(j_62546)}; call(r4_62535, undefined, t143436, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_62547 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t143438 = l_62542; ({ const Value t143439[] = {listed({Value(a2_62547), Value((truthy(Jmod(j_62546, 2.0)) ? (5.0 + (3.0 * num(({ const Value t143440[] = {Value(3.0), Value(j_62546)}; call(r4_62535, undefined, t143440, uint32_t(2)); })))) : 0.0)), Value(j_62546)})}; invoke(t143438, NM(2), SITE(86396), t143439, uint32_t(1)); }); });
}
} }
(void)({ const Value t143441 = l_62542; ({ const Value t143442[] = {Value(function(w9591, "", 2, {}, 2))}; invoke(t143441, NM(78), SITE(86397), t143442, uint32_t(1)); }); });
Value P15_62543 = ({ const Value t143443[] = {K2_62532, X0_62539, Value(y02_62540), Value(m3_62538), get(T6_62534, NM(49), SITE(86398))}; call(G.pen_1193, undefined, t143443, uint32_t(5)); }); Value wall6_62544 = listed({({ const Value t143444 = T6_62534; ({ const Value t143445[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t143444, NM(559), SITE(86399), t143445, uint32_t(1)); }); }), ({ const Value t143446 = K2_62532; ({ const Value t143447[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t143448 = get(K2_62532, NM(207), SITE(86400)); ({ const Value t143449[] = {({ const Value t143450[] = {Value(8.0)}; call(r4_62535, undefined, t143450, uint32_t(1)); })}; invoke(t143448, NM(577), SITE(86401), t143449, uint32_t(1)); }); }))))}; invoke(t143446, NM(555), SITE(86402), t143447, uint32_t(2)); }); })}); Value slate_62545 = (less(get(K2_62532, NM(613), SITE(86405)), Value(0.4), 1) ? ({ const Value t143451 = T6_62534; ({ const Value t143452[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143451, NM(559), SITE(86403), t143452, uint32_t(1)); }); }) : ({ const Value t143453 = T6_62534; ({ const Value t143454[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t143453, NM(559), SITE(86404), t143454, uint32_t(1)); }); }));
(void)({ const double t143455 = 0.8; set(get(K2_62532, NM(186), SITE(86406)), NM(290), Value(t143455), SITE(86407)); t143455; });
for (Walk t143456(l_62542); t143456.next();) { const Value t143457 = listOf(t143456.now()); Value a2_62550 = element(t143457, 0.0); Value up6_62551 = element(t143457, 1.0); Value j_62552 = element(t143457, 2.0);
if (truthy(up6_62551)) {
(void)({ Value t143460 = add(X0_62539, Value((num(a2_62550) * m3_62538))); double t143461 = (y02_62540 - (num(up6_62551) * m3_62538)); f536(K2_62532, t143460, Value(t143461), Value((m3_62538 * 0.95)), made(SHAPE(1520), {Value((7.5 + (3.0 * num(({ const Value t143458[] = {Value(4.0), j_62552}; call(r4_62535, undefined, t143458, uint32_t(2)); }))))), Value(2.0), add(get(i_62533, NM(492), SITE(86408)), j_62552), get(T6_62534, NM(559), SITE(86409)), get(T6_62534, NM(49), SITE(86410)), Value(less(({ const Value t143459[] = {Value(6.0), j_62552}; call(r4_62535, undefined, t143459, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143462 = P15_62543; ({ const Value t143463[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall6_62544}; invoke(t143462, NM(476), SITE(86411), t143463, uint32_t(5)); }); });
(void)({ const Value t143464 = P15_62543; ({ const Value t143465[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_62545}; invoke(t143464, NM(562), SITE(86412), t143465, uint32_t(2)); }); });
(void)({ const Value t143466 = P15_62543; ({ const Value t143467[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall6_62544}; invoke(t143466, NM(476), SITE(86413), t143467, uint32_t(5)); }); });
(void)({ const Value t143468 = P15_62543; ({ const Value t143469[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_62545}; invoke(t143468, NM(562), SITE(86414), t143469, uint32_t(2)); }); });
(void)({ const Value t143470 = P15_62543; ({ const Value t143471[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t143472[] = {K2_62532, Value(0.1)}; call(G.pane5_1194, undefined, t143472, uint32_t(2)); }), Value(false)}; invoke(t143470, NM(476), SITE(86415), t143471, uint32_t(6)); }); });
for (Walk t143473(l_62542); t143473.next();) { const Value t143474 = listOf(t143473.now()); Value a2_62553 = element(t143474, 0.0); Value up6_62554 = element(t143474, 1.0); Value j_62555 = element(t143474, 2.0);
if (!truthy(up6_62554)) {
(void)({ Value t143478 = add(X0_62539, Value((num(a2_62553) * m3_62538))); f536(K2_62532, t143478, Value(y02_62540), Value(m3_62538), made(SHAPE(1520), {Value((7.5 + (3.0 * num(({ const Value t143475[] = {Value(4.0), j_62555}; call(r4_62535, undefined, t143475, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t143476[] = {Value(5.0), j_62555}; call(r4_62535, undefined, t143476, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_62533, NM(492), SITE(86416)), j_62555), get(T6_62534, NM(559), SITE(86417)), get(T6_62534, NM(49), SITE(86418)), Value(less(({ const Value t143477[] = {Value(6.0), j_62555}; call(r4_62535, undefined, t143477, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143479 = P15_62543; ({ const Value t143480[] = {Value((((-(n3_62541 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_62541 * 10.4) + 16.0)), Value(3.1), ({ const Value t143481 = T6_62534; ({ const Value t143482[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t143481, NM(559), SITE(86419), t143482, uint32_t(1)); }); })}; invoke(t143479, NM(476), SITE(86420), t143480, uint32_t(5)); }); });
return undefined;
}
// promenade 41622
Value w9681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63112 = c[0]; Value l_63113 = c[1]; Value T6_63114 = c[2]; 
Value P15_63115 = f477(K2_63112, made(SHAPE(88), {get(element(l_63113, 0.0), NM(7), SITE(87340)), get(element(l_63113, 0.0), NM(8), SITE(87341)), get(T6_63114, NM(302), SITE(87342)), ({ const Value t144971[] = {K2_63112, get(T6_63114, NM(493), SITE(87343))}; call(G.matAt_1241, undefined, t144971, uint32_t(2)); }), get(T6_63114, NM(190), SITE(87344)), get(T6_63114, NM(61), SITE(87345))}), undefined); double w_63116 = ({ double t144975 = ({ Value t144974 = get(({ const Value t144972 = l_63113; ({ const Value t144973[] = {Value((-1.0))}; invoke(t144972, NM(81), SITE(87346), t144973, uint32_t(1)); }); }), NM(7), SITE(87347)); (num(t144974) - num(get(element(l_63113, 0.0), NM(7), SITE(87348)))); }); (t144975 / num(get(T6_63114, NM(302), SITE(87349)))); });
(void)({ const Value t144976 = P15_63115; ({ const Value t144977[] = {({ Arr* t144978 = array(3); t144978->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_63116), Value(1.05)})})); t144978->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_63116), Value(0.6)})})); spread(t144978, ({ const Value t144979 = l_63113; ({ const Value t144980[] = {Value(function(w9683, "", 1, {l_63113, T6_63114}, 2))}; invoke(t144979, NM(16), SITE(87350), t144980, uint32_t(1)); }); })); Value{t144978}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t144976, NM(210), SITE(87351), t144977, uint32_t(3)); }); });
for (Walk t144981(l_63113); t144981.next();) { Value p_63120 = t144981.now();
{
if ((Jmod(num(get(p_63120, NM(495), SITE(87352))), 7.0) == 3.0)) {
{
double u_63121 = f9682(p_63120, l_63113, T6_63114);
(void)({ const Value t144982 = P15_63115; ({ const Value t144983[] = {listed({listed({listed({Value(u_63121), Value(0.0)}), listed({Value(u_63121), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t144982, NM(210), SITE(87353), t144983, uint32_t(3)); }); });
(void)({ const Value t144984 = P15_63115; ({ const Value t144985[] = {Value((u_63121 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t144984, NM(476), SITE(87354), t144985, uint32_t(5)); }); });
(void)({ const Value t144986 = P15_63115; ({ const Value t144987[] = {Value(u_63121), Value(4.8), Value(3.0), G.WARM4_1157, Value(1.0), Value(0.4)}; invoke(t144986, NM(133), SITE(87355), t144987, uint32_t(6)); }); });
(void)({ const Value t144988 = P15_63115; ({ const Value t144989[] = {Value(u_63121), Value(4.7), Value(3.6), G.WARM4_1157, Value(0.2), Value(0.4)}; invoke(t144988, NM(572), SITE(87356), t144989, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t144990 = (Jmod(num(get(p_63120, NM(495), SITE(87357))), 7.0) == 6.0); !t144990 ? Value(t144990) : Value(double(i32(num(get(T6_63114, NM(127), SITE(87358)))) & i32(1.0))); }))) {
(void)({ const Value t144991 = P15_63115; ({ const Value t144992[] = {Value(f9682(p_63120, l_63113, T6_63114)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_63120, NM(140), SITE(87359)))))), TX(225), Value(double(i32(num(({ Value t144993 = get(p_63120, NM(495), SITE(87360)); add(t144993, get(T6_63114, NM(127), SITE(87361))); }))) & i32(7.0)))}; invoke(t144991, NM(574), SITE(87362), t144992, uint32_t(5)); }); });
}
}
}
return undefined;
}
// kid 43565
Value w9900(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64193 = c[0]; Value i_64194 = c[1]; Value t147790 = c[2]; if (t147790.undef()) t147790 = Value(object()); Value o_64195 = t147790; 
return ({ Obj* t147791 = object(5); copyInto(t147791, ({ const Value t147792 = K2_64193; ({ const Value t147793[] = {i_64194}; invoke(t147792, NM(631), SITE(89199), t147793, uint32_t(1)); }); })); t147791->put(NM(152), Value(0.64)); t147791->put(NM(297), Value((less(get(K2_64193, NM(613), SITE(89200)), Value(0.4), 1) ? 3.0 : 0.0))); t147791->put(NM(469), element(G.HATS_1355, Jmod(std::fabs(num(i_64194)), 5.0))); copyInto(t147791, o_64195); Value{t147791}; });
}
// maypole 44102
Value w9931(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64438 = c[0]; Value q2_64439 = c[1]; Value T6_64440 = c[2]; 
const Value t148731 = K2_64438; needObject(t148731); Value c2_64441 = get(t148731, NM(186), SITE(89929)); const Value t148732 = T6_64440; needObject(t148732); Value x_64442 = get(t148732, NM(7), SITE(89930)); Value y_64443 = get(t148732, NM(8), SITE(89931)); Value m3_64444 = get(t148732, NM(302), SITE(89932));
(void)({ const double t148733 = Jmax(1.4, (0.2 * num(m3_64444))); set(c2_64441, NM(290), Value(t148733), SITE(89933)); t148733; });
{ double e_64445 = 0.0;
for (; (e_64445 < 12.0); (e_64445 = (e_64445 + 1.0))) {
{
(void)({ const Value t148737 = ({ const Value t148735 = T6_64440; ({ const Value t148736[] = {(truthy(double(i32(e_64445) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t148735, NM(204), SITE(89934), t148736, uint32_t(1)); }); }); set(c2_64441, NM(289), t148737, SITE(89935)); t148737; });
(void)({ const Value t148738 = c2_64441; invoke(t148738, NM(119), SITE(89936), nullptr, uint32_t(0)); });
(void)({ const Value t148739 = c2_64441; ({ const Value t148740[] = {x_64442, Value((num(y_64443) - (e_64445 * num(m3_64444))))}; invoke(t148739, NM(326), SITE(89937), t148740, uint32_t(2)); }); });
(void)({ const Value t148741 = c2_64441; ({ const Value t148742[] = {x_64442, Value((num(y_64443) - ((e_64445 + 1.0) * num(m3_64444))))}; invoke(t148741, NM(276), SITE(89938), t148742, uint32_t(2)); }); });
(void)({ const Value t148743 = c2_64441; invoke(t148743, NM(291), SITE(89939), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148746 = ({ const Value t148744 = T6_64440; ({ const Value t148745[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t148744, NM(204), SITE(89940), t148745, uint32_t(1)); }); }); set(c2_64441, NM(289), t148746, SITE(89941)); t148746; });
(void)({ const double t148747 = Jmax(1.4, (0.24 * num(m3_64444))); set(c2_64441, NM(290), Value(t148747), SITE(89942)); t148747; });
for (Walk t148748(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t148748.next();) { const Value t148749 = listOf(t148748.now()); Value b_64446 = element(t148749, 0.0); Value r4_64447 = element(t148749, 1.0);
{
(void)({ const Value t148750 = c2_64441; invoke(t148750, NM(119), SITE(89943), nullptr, uint32_t(0)); });
(void)({ const Value t148751 = c2_64441; ({ const Value t148752[] = {x_64442, Value((num(y_64443) - (num(b_64446) * num(m3_64444)))), Value((num(r4_64447) * num(m3_64444))), Value((0.26 * num(m3_64444))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148751, NM(324), SITE(89944), t148752, uint32_t(7)); }); });
(void)({ const Value t148753 = c2_64441; invoke(t148753, NM(291), SITE(89945), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148756 = ({ const Value t148754 = T6_64440; ({ const Value t148755[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t148754, NM(204), SITE(89946), t148755, uint32_t(1)); }); }); set(c2_64441, NM(27), t148756, SITE(89947)); t148756; });
{ double e_64448 = 0.0;
for (; (e_64448 < 3.0); (e_64448 = (e_64448 + 1.0))) {
for (Walk t148758(listed({Value((-1.0)), Value(1.0)})); t148758.next();) { Value d_64449 = t148758.now();
(void)({ const Value t148759 = c2_64441; ({ const Value t148760[] = {add(x_64442, Value(((num(d_64449) * (0.5 + (e_64448 * 0.1))) * num(m3_64444)))), Value((num(y_64443) - ((4.0 + (e_64448 * 1.2)) * num(m3_64444)))), Value((0.5 * num(m3_64444))), Value((0.4 * num(m3_64444)))}; invoke(t148759, NM(46), SITE(89948), t148760, uint32_t(4)); }); });
}
} }
return undefined;
}
// containers 44804
Value w9966(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64715 = c[0]; Value i_64716 = c[1]; Value T6_64717 = c[2]; 
Value R6_64718 = ({ const Value t149546[] = {K2_64715}; call(G.river2_1370, undefined, t149546, uint32_t(1)); }); Value y_64719 = ({ const Value t149547 = K2_64715; ({ const Value t149548[] = {add((truthy(R6_64718) ? get(R6_64718, NM(702), SITE(90512)) : Value(0.0)), Value(5.5)), get(i_64716, NM(493), SITE(90513))}; invoke(t149547, NM(593), SITE(90514), t149548, uint32_t(2)); }); }); Value P15_64720 = f477(K2_64715, ({ Obj* t149549 = object(2); copyInto(t149549, T6_64717); t149549->put(NM(8), y_64719); Value{t149549}; }), undefined); Value BOX6_64721 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149550 = P15_64720; ({ const Value t149551[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t149550, NM(476), SITE(90515), t149551, uint32_t(5)); }); });
{ double e_64723 = 0.0;
for (; (e_64723 < 26.0); (e_64723 = (e_64723 + 1.0))) {
{
double a2_64724 = ((-240.0) + (e_64723 * 18.5)); double hh_64725 = (1.0 + double(i32((num(({ const Value t149553 = T6_64717; ({ const Value t149554[] = {Value(5.0), Value(e_64723)}; invoke(t149553, NM(61), SITE(90516), t149554, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t149555 = T6_64717; ({ const Value t149556[] = {Value(6.0), Value(e_64723)}; invoke(t149555, NM(61), SITE(90517), t149556, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_64726 = 0.0;
for (; (q2_64726 < hh_64725); (q2_64726 = (q2_64726 + 1.0))) {
(void)({ const Value t149558 = P15_64720; ({ const Value t149559[] = {Value(a2_64724), Value((q2_64726 * 2.7)), Value(12.6), Value(2.7), element(BOX6_64721, double(i32((num(({ const Value t149560 = T6_64717; ({ const Value t149561[] = {Value(7.0), Value(({ double t149562 = (e_64723 * 7.0); (t149562 + q2_64726); }))}; invoke(t149560, NM(61), SITE(90518), t149561, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T6_64717, NM(302), SITE(90519)), Value(1.0), 1))}; invoke(t149558, NM(476), SITE(90520), t149559, uint32_t(6)); }); });
} }
}
} }
double n3_64722 = 4.0;
{ double e_64727 = 0.0;
for (; (e_64727 < n3_64722); (e_64727 = (e_64727 + 1.0))) {
{
double a2_64728 = ({ double t149566 = ((-170.0) + (e_64727 * 104.0)); (t149566 + (26.0 * num(({ const Value t149564 = T6_64717; ({ const Value t149565[] = {Value(8.0), Value(e_64727)}; invoke(t149564, NM(61), SITE(90521), t149565, uint32_t(2)); }); })))); }); bool up6_64729 = less(({ const Value t149567 = T6_64717; ({ const Value t149568[] = {Value(9.0), Value(e_64727)}; invoke(t149567, NM(61), SITE(90522), t149568, uint32_t(2)); }); }), Value(0.4), 0); Value q2_64730 = ({ Value t149571 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t149571, double(i32((num(({ const Value t149569 = T6_64717; ({ const Value t149570[] = {Value(10.0)}; invoke(t149569, NM(61), SITE(90523), t149570, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_64731 = Jmax(1.2, (1.7 * num(get(T6_64717, NM(302), SITE(90524)))));
(void)({ const Value t149572 = P15_64720; ({ const Value t149573[] = {listed({listed({listed({Value((a2_64728 - 10.0)), Value(0.0)}), listed({Value((a2_64728 - 8.0)), Value(48.0)}), listed({Value((a2_64728 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_64728 + 14.0)), Value(0.0)}), listed({Value((a2_64728 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_64728 - 11.0)), Value(18.0)}), listed({Value((a2_64728 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_64728 - 8.0)), Value(74.0)}), listed({Value((a2_64728 + 12.0)), Value(48.0)})})}), q2_64730, Value(w_64731)}; invoke(t149572, NM(210), SITE(90525), t149573, uint32_t(3)); }); });
(void)({ const Value t149574 = P15_64720; ({ const Value t149575[] = {Value((a2_64728 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_64730}; invoke(t149574, NM(476), SITE(90526), t149575, uint32_t(5)); }); });
if (up6_64729) {
(void)({ const Value t149576 = P15_64720; ({ const Value t149577[] = {Value((a2_64728 - 30.0)), Value(48.0), Value((a2_64728 - 52.0)), Value(108.0), Value(3.0), q2_64730}; invoke(t149576, NM(563), SITE(90527), t149577, uint32_t(6)); }); });
} else {
(void)({ const Value t149578 = P15_64720; ({ const Value t149579[] = {Value((a2_64728 - 32.0)), Value(47.6), Value((a2_64728 - 92.0)), Value(47.6), Value(3.0), q2_64730}; invoke(t149578, NM(563), SITE(90528), t149579, uint32_t(6)); }); });
}
(void)({ const Value t149580 = P15_64720; ({ const Value t149581[] = {listed({listed({listed({Value((a2_64728 - 8.0)), Value(74.0)}), (up6_64729 ? listed({Value((a2_64728 - 50.0)), Value(102.0)}) : listed({Value((a2_64728 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_64728 - 8.0)), Value(74.0)}), listed({Value((a2_64728 + 30.0)), Value(49.0)})})}), get(P15_64720, NM(190), SITE(90529)), Value(0.7)}; invoke(t149580, NM(210), SITE(90530), t149581, uint32_t(3)); }); });
Value g_64732 = ({ const Value t149582[] = {K2_64715, Value(26.0), Value(1.7), Value((num(({ const Value t149583 = T6_64717; ({ const Value t149584[] = {Value(11.0), Value(e_64727)}; invoke(t149583, NM(61), SITE(90531), t149584, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t149582, uint32_t(4)); });
if (!up6_64729) {
{
(void)({ const Value t149585 = P15_64720; ({ const Value t149586[] = {Value((num(add(Value((a2_64728 - 46.0)), get(g_64732, NM(7), SITE(90532)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t149585, NM(476), SITE(90533), t149586, uint32_t(5)); }); });
double d_64733 = (14.0 + (12.0 * std::sin(({ double t149587 = (num(get(K2_64715, NM(502), SITE(90534))) * 0.1); (t149587 + (e_64727 * 2.0)); }))));
(void)({ const Value t149588 = P15_64720; ({ const Value t149589[] = {listed({listed({listed({add(Value((a2_64728 - 46.0)), get(g_64732, NM(7), SITE(90535))), Value(44.0)}), listed({add(Value((a2_64728 - 46.0)), get(g_64732, NM(7), SITE(90536))), Value((44.0 - d_64733))})})}), get(P15_64720, NM(190), SITE(90537)), Value(0.7)}; invoke(t149588, NM(210), SITE(90538), t149589, uint32_t(3)); }); });
(void)({ const Value t149590 = P15_64720; ({ const Value t149591[] = {add(Value((a2_64728 - 52.0)), get(g_64732, NM(7), SITE(90539))), Value((41.3 - d_64733)), Value(12.4), Value(2.7), element(BOX6_64721, Jmod(num(({ double t149592 = (e_64727 * 3.0); add(Value(t149592), get(i_64716, NM(492), SITE(90540))); })), 7.0))}; invoke(t149590, NM(476), SITE(90541), t149591, uint32_t(5)); }); });
}
}
(void)({ const Value t149593 = P15_64720; ({ const Value t149594[] = {Value(a2_64728), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149593, NM(133), SITE(90542), t149594, uint32_t(4)); }); });
{ double l_64734 = 0.0;
for (; (l_64734 < 4.0); (l_64734 = (l_64734 + 1.0))) {
(void)({ const Value t149596 = P15_64720; ({ const Value t149597[] = {Value(((a2_64728 - 24.0) + (l_64734 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t149596, NM(133), SITE(90543), t149597, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t149598 = P15_64720; ({ const Value t149599[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149598, NM(572), SITE(90544), t149599, uint32_t(5)); }); });
(void)({ const Value t149600 = P15_64720; ({ const Value t149601[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149600, NM(572), SITE(90545), t149601, uint32_t(5)); }); });
(void)({ const Value t149602[] = {K2_64715, P15_64720, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror3_1168, undefined, t149602, uint32_t(6)); });
return undefined;
}
// function 45371
Value w10000(const Call& c) { (void)c;   const double a2_65045 = num(c.fn->held_()[0]); const double w_65047 = num(c.fn->held_()[1]); const double h4_65046 = num(c.fn->held_()[2]);  Value q2_65051 = c[0]; 
return listed({listed({Value((a2_65045 - (w_65047 * 0.42))), Value(((h4_65046 * num(q2_65051)) / 6.0))}), listed({Value((a2_65045 + (w_65047 * 0.36))), Value((((h4_65046 * num(q2_65051)) / 6.0) + 1.0))})});
}
// function 45743
Value w10022(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65238 = c[0]; Value i_65239 = c[1]; Value T6_65240 = c[2]; 
Value g_65241 = ({ const Value t151224 = K2_65238; ({ const Value t151225[] = {Value(0.5), get(T6_65240, NM(302), SITE(91520))}; invoke(t151224, NM(34), SITE(91521), t151225, uint32_t(2)); }); }); double m3_65242 = (num(get(T6_65240, NM(302), SITE(91522))) * num(g_65241)); double n3_65243 = (9.0 + double(i32((num(({ const Value t151226 = T6_65240; ({ const Value t151227[] = {Value(1.0)}; invoke(t151226, NM(61), SITE(91523), t151227, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_65244 = ({ const Value t151228[] = {K2_65238, i_65239}; call(G.regionAt_1382, undefined, t151228, uint32_t(2)); }); Value l_65245 = Value(array());
{ double e_65249 = 0.0;
for (; (e_65249 < n3_65243); (e_65249 = (e_65249 + 1.0))) {
{
double back6_65250 = double(i32(e_65249) & i32(1.0)); double a2_65251 = ({ double t151232 = ((e_65249 - (n3_65243 / 2.0)) * 10.5); (t151232 + (4.0 * (num(({ const Value t151230 = T6_65240; ({ const Value t151231[] = {Value(2.0), Value(e_65249)}; invoke(t151230, NM(61), SITE(91524), t151231, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back6_65250) && (a2_65251 > (-14.0))) && (a2_65251 < 24.0))) {
continue;
}
(void)({ const Value t151233 = l_65245; ({ const Value t151234[] = {listed({Value(a2_65251), Value((truthy(back6_65250) ? 3.4 : 0.0)), Value(e_65249)})}; invoke(t151233, NM(2), SITE(91525), t151234, uint32_t(1)); }); });
}
} }
(void)({ const Value t151235 = l_65245; ({ const Value t151236[] = {Value(function(w10023, "", 2, {}, 2))}; invoke(t151235, NM(78), SITE(91526), t151236, uint32_t(1)); }); });
Value P15_65246 = f477(K2_65238, T6_65240, made(SHAPE(963), {g_65241})); Value P1_65247 = f477(K2_65238, T6_65240, made(SHAPE(1558), {g_65241, Value(1.6)})); Value house7_65248 = Value(function(w10024, "house7", 1, {K2_65238, T6_65240, Value(m3_65242), i_65239}, 2));
(void)({ const Value t151237 = P15_65246; ({ const Value t151238[] = {listed({listed({Value((((-n3_65243) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_65243) * 5.6)), Value(3.6)}), listed({Value((n3_65243 * 5.6)), Value(3.6)}), listed({Value(((n3_65243 * 5.6) + 16.0)), Value((-2.0))})}), get(T6_65240, NM(1405), SITE(91527)), Value(false)}; invoke(t151237, NM(562), SITE(91528), t151238, uint32_t(3)); }); });
(void)({ const Value t151239 = P15_65246; ({ const Value t151240[] = {Value((((-n3_65243) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(225), Value(Jmod(num(get(i_65239, NM(492), SITE(91529))), 5.0))}; invoke(t151239, NM(574), SITE(91530), t151240, uint32_t(5)); }); });
for (Walk t151241(l_65245); t151241.next();) { Value q2_65257 = t151241.now();
if (truthy(element(q2_65257, 1.0))) {
(void)({ const Value t151242[] = {q2_65257}; call(house7_65248, undefined, t151242, uint32_t(1)); });
}
}
{ double e_65258 = 0.0;
for (; (e_65258 < 3.0); (e_65258 = (e_65258 + 1.0))) {
(void)({ const Value t151244 = P15_65246; ({ const Value t151245[] = {Value(({ double t151248 = (((-n3_65243) * 4.0) + ((e_65258 * n3_65243) * 3.7)); (t151248 + (6.0 * num(({ const Value t151246 = T6_65240; ({ const Value t151247[] = {Value(7.0), Value(e_65258)}; invoke(t151246, NM(61), SITE(91531), t151247, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t151249 = T6_65240; ({ const Value t151250[] = {Value(8.0), Value(e_65258)}; invoke(t151249, NM(61), SITE(91532), t151250, uint32_t(2)); }); }))))), TX(225), Value(({ double t151251 = e_65258; (t151251 + Jmod(num(get(i_65239, NM(492), SITE(91533))), 4.0)); }))}; invoke(t151244, NM(574), SITE(91534), t151245, uint32_t(5)); }); });
} }
(void)({ const Value t151252 = P1_65247; ({ const Value t151253[] = {Value((-6.0)), Value(function(w10025, "", 0, {P1_65247, i_65239, type_65244}, 2))}; invoke(t151252, NM(224), SITE(91535), t151253, uint32_t(2)); }); });
for (Walk t151254(l_65245); t151254.next();) { Value q2_65259 = t151254.now();
if (!truthy(element(q2_65259, 1.0))) {
(void)({ const Value t151255[] = {q2_65259}; call(house7_65248, undefined, t151255, uint32_t(1)); });
}
}
(void)({ const Value t151256 = P15_65246; ({ const Value t151257[] = {Value(((n3_65243 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(225), Value(3.0)}; invoke(t151256, NM(574), SITE(91536), t151257, uint32_t(5)); }); });
return undefined;
}
// function 46592
Value w10101(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65724 = c.fn->held_()[0];  Value X_65733 = c[0]; 
Value t2_65734 = ({ const Value t152315 = world_65724; ({ const Value t152316[] = {X_65733}; invoke(t152315, NM(480), SITE(92152), t152316, uint32_t(1)); }); });
return (truthy(({ const Value t152323 = ({ Value t152319; t152319 = ({ const Value t152320 = get(t2_65734, NM(329), SITE(92153)); if (t152320.none()) goto L152318; get(t152320, NM(487), SITE(92154)); }); L152318: t152319; }); truthy(t152323) ? t152323 : ({ const Value t152321 = regex(TX(492), ""); ({ const Value t152322[] = {get(t2_65734, NM(199), SITE(92155))}; invoke(t152321, NM(72), SITE(92156), t152322, uint32_t(1)); }); }); })) ? ({ const Value t152317[] = {world_65724, X_65733, Value(0.0)}; call(G.lookOf2_1408, undefined, t152317, uint32_t(3)); }) : null);
}
// warm 46792
Value w10126(const Call& c) { (void)c;     Value e_65812 = c[0]; 
return Value(((less(get(e_65812, NM(613), SITE(92312)), Value(0.3), 0) && less(get(e_65812, NM(614), SITE(92313)), Value(84.0), 1)) && less(get(e_65812, NM(614), SITE(92314)), Value(304.0), 0)));
}
// hayracks 47536
Value w10175(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66017 = c[0]; Value q2_66018 = c[1]; Value T6_66019 = c[2]; 
Value P15_66020 = f477(K2_66017, T6_66019, undefined);
(void)({ const Value t152978 = P15_66020; ({ const Value t152979[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t152978, NM(568), SITE(92610), t152979, uint32_t(8)); }); });
(void)({ const Value t152980 = P15_66020; ({ const Value t152981[] = {({ const Value t152982 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t152983[] = {Value(function(w10176, "", 1, {}, 2))}; invoke(t152982, NM(16), SITE(92611), t152983, uint32_t(1)); }); }), get(P15_66020, NM(190), SITE(92612)), Value(0.6)}; invoke(t152980, NM(210), SITE(92613), t152981, uint32_t(3)); }); });
(void)({ const Value t152984 = P15_66020; ({ const Value t152985[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t152984, NM(476), SITE(92614), t152985, uint32_t(5)); }); });
(void)({ const Value t152986 = P15_66020; ({ const Value t152987[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P15_66020, NM(190), SITE(92615)), Value(0.7)}; invoke(t152986, NM(210), SITE(92616), t152987, uint32_t(3)); }); });
if ((less(get(K2_66017, NM(613), SITE(92617)), Value(0.5), 1) || less(get(K2_66017, NM(294), SITE(92618)), Value(0.7), 1))) {
return undefined;
}
{ double e_66022 = 0.0;
for (; (e_66022 < 5.0); (e_66022 = (e_66022 + 1.0))) {
{
double a2_66023 = (e_66022 * 2.6);
(void)({ const Value t152989 = P15_66020; ({ const Value t152990[] = {listed({listed({Value((a2_66023 - 0.95)), Value(0.25)}), listed({Value((a2_66023 - 0.8)), Value(1.2)}), listed({Value((a2_66023 - 0.1)), Value(2.0)}), listed({Value((a2_66023 + 0.6)), Value(1.3)}), listed({Value((a2_66023 + 0.95)), Value(0.3)})}), ({ Value t152991 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t152991, double(i32(e_66022) & i32(1.0))); })}; invoke(t152989, NM(562), SITE(92619), t152990, uint32_t(2)); }); });
(void)({ const Value t152992 = P15_66020; ({ const Value t152993[] = {listed({listed({listed({Value(a2_66023), Value(0.0)}), listed({Value(a2_66023), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t152992, NM(210), SITE(92620), t152993, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152996 = ({ const Value t152994[] = {K2_66017}; call(G.out_1443, undefined, t152994, uint32_t(1)); }); !truthy(t152996) ? t152996 : ({ const Value t152995[] = {K2_66017}; call(G.warm3_1444, undefined, t152995, uint32_t(1)); }); }))) {
(void)({ const Value t152997[] = {K2_66017, q2_66018, Value(12.4), made(SHAPE(1580), {TX(1076), TX(1389), Value(2.0), TX(11764)})}; call(G.one5_1445, undefined, t152997, uint32_t(4)); });
}
return undefined;
}
// function 48522
Value w10244(const Call& c) { (void)c;   const Value r4_66382 = c.fn->held_()[0]; const Value a2_66378 = c.fn->held_()[1]; const Value b_66379 = c.fn->held_()[2]; const Value c2_66380 = c.fn->held_()[3]; Box* n3_66381 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_66383 = c[0]; Value y_66384 = c[1]; 
return add(x_66383, Value(({ double t153959 = (num(y_66384) - num(x_66383)); (t153959 * num(f10243(a2_66378, b_66379, c2_66380, n3_66381))); })));
}
// hold4 51497
Value f10411(Value V5_66945, Value c2_66936) { 
{ double i_66946 = 1.0;
for (; ({ double t155226 = i_66946; less(Value(t155226), lengthOf(get(c2_66936, NM(117), SITE(94264)), SITE(94265)), 0); }); (i_66946 = (i_66946 + 1.0))) {
{
Value p_66947 = ({ Value t155227 = get(c2_66936, NM(117), SITE(94266)); element(t155227, (i_66946 - 1.0)); }); Value o_66948 = ({ Value t155228 = get(c2_66936, NM(117), SITE(94267)); element(t155228, i_66946); }); double g_66949 = ({ double t155232 = ({ double t155230 = ({ Value t155229 = get(p_66947, NM(103), SITE(94268)); (num(t155229) - num(get(o_66948, NM(103), SITE(94269)))); }); (t155230 * num(get(c2_66936, NM(370), SITE(94270)))); }); (t155232 - (num(({ Value t155231 = get(p_66947, NM(85), SITE(94271)); add(t155231, get(o_66948, NM(85), SITE(94272))); })) / 2.0)); });
if (truthy(get(o_66948, NM(822), SITE(94273)))) {
(void)({ const double t155235 = ({ const double t155234 = Jmax(4.0, ({ Value t155233 = add(V5_66945, Value(2.5)); Jmin(num(t155233), num(add(get(p_66947, NM(296), SITE(94274)), Value(((g_66949 - 24.0) * 0.3))))); })); set(o_66948, NM(440), Value(t155234), SITE(94275)); t155234; }); set(o_66948, NM(735), Value(t155235), SITE(94276)); t155235; });
}
}
} }
return undefined;
}
// slip 51675
Value w10440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67045 = c[0]; Value l_67046 = c[1]; Value secs2_67047 = c[2]; Value hurry_67048 = c[3]; 
if (equal(o_67045, get(self, NM(790), SITE(94500)))) {
{
(void)({ const Value t155474 = made(SHAPE(1629), {(less(l_67046, Value(0.0), 0) ? Value(({ double t155473 = G.SELF_1680; Jmax(t155473, num(({ const Value t155471 = get(self, NM(790), SITE(94501)); ({ const Value t155472[] = {o_67045}; invoke(t155471, NM(673), SITE(94502), t155472, uint32_t(1)); }); }))); })) : l_67046), hurry_67048}); set(self, NM(2983), t155474, SITE(94503)); t155474; });
return undefined;
}
}
Value T6_67049 = get(self, NM(790), SITE(94504));
if ((((((less(l_67046, Value(0.0), 0) && less(get(o_67045, NM(370), SITE(94505)), Value(0.0), 1)) && less(get(T6_67049, NM(143), SITE(94506)), Value((-0.3)), 0)) && ({ Value t155475 = get(T6_67049, NM(103), SITE(94507)); less(t155475, Value((num(get(o_67045, NM(103), SITE(94508))) - 14.0)), 1); })) && ({ double t155477 = ({ Value t155476 = get(T6_67049, NM(103), SITE(94509)); (num(t155476) - num(get(o_67045, NM(103), SITE(94510)))); }); (t155477 < (40.0 + (num(get(o_67045, NM(296), SITE(94511))) * 4.0))); })) && (std::fabs(num(get(T6_67049, NM(296), SITE(94512)))) < 9.0))) {
(void)(l_67046 = Value(0.0));
}
if (((less(l_67046, Value(0.0), 0) && less(get(o_67045, NM(2984), SITE(94513)), Value(0.0), 1)) && ({ Value t155478 = get(o_67045, NM(2207), SITE(94514)); less(t155478, l_67046, 0); }))) {
(void)(l_67046 = get(o_67045, NM(2207), SITE(94515)));
}
(void)({ const Value t155479 = l_67046; set(o_67045, NM(2207), t155479, SITE(94516)); t155479; });
(void)({ const double t155481 = Jmax(num(({ const Value t155480 = get(o_67045, NM(2984), SITE(94517)); truthy(t155480) ? t155480 : Value(0.0); })), num(secs2_67047)); set(o_67045, NM(2984), Value(t155481), SITE(94518)); t155481; });
(void)({ const Value t155482 = hurry_67048; set(o_67045, NM(1224), t155482, SITE(94519)); t155482; });
return undefined;
}
// constructor 52421
Value w10497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67386 = c[0]; 
(void)({ const Value t156351 = T6_67386; set(self, NM(790), t156351, SITE(95495)); t156351; });
(void)({ const double t156352 = 1.0; set(self, NM(183), Value(t156352), SITE(95496)); t156352; });
(void)({ const double t156353 = 0.95; set(self, NM(1891), Value(t156353), SITE(95497)); t156353; });
(void)({ const double t156354 = 0.0; set(self, NM(989), Value(t156354), SITE(95498)); t156354; });
return self;
}
// lane 52686
Value w10535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67579 = c[0]; 
(void)({ const Value t156736 = null; set(self, NM(152), t156736, SITE(95806)); t156736; });
(void)({ const Value t156737 = x_67579; set(self, NM(117), t156737, SITE(95807)); t156737; });
(void)({ const bool t156738 = false; set(self, NM(3009), Value(t156738), SITE(95808)); t156738; });
return undefined;
}
// function 56138
Value w10773(const Call& c) { (void)c;     Value v_68975 = c[0]; 
return Value((1.0 - ((1.0 - num(v_68975)) * 0.8)));
}
// dab 56396
Value w10822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69272 = c[0]; Value o_69273 = c[1]; Value r4_69274 = c[2]; Value long4_69275 = c[3]; Value id_69276 = c[4]; 
Value c2_69277 = Value(array()); Value p_69278 = Value(array()); double n3_69279 = 7.0;
{ double i_69280 = 0.0;
for (; (i_69280 < n3_69279); (i_69280 = (i_69280 + 1.0))) {
{
double a2_69281 = ((({ double t161669 = i_69280; (t161669 + (0.3 * num(({ const Value t161667 = self; ({ const Value t161668[] = {Value(204.0), id_69276, Value(i_69280)}; invoke(t161667, NM(140), SITE(100911), t161668, uint32_t(3)); }); })))); }) / n3_69279) * 6.283); double q2_69282 = (num(r4_69274) * (0.74 + (0.42 * num(({ const Value t161670 = self; ({ const Value t161671[] = {Value(205.0), id_69276, Value(i_69280)}; invoke(t161670, NM(140), SITE(100912), t161671, uint32_t(3)); }); })))));
(void)({ const Value t161672 = c2_69277; ({ const Value t161673[] = {listed({add(X_69272, Value(((std::cos(a2_69281) * q2_69282) * num(long4_69275)))), add(o_69273, Value((num(({ const Value t161674[] = {Value(a2_69281)}; call(G.sin2_1825, undefined, t161674, uint32_t(1)); })) * q2_69282)))})}; invoke(t161672, NM(2), SITE(100913), t161673, uint32_t(1)); }); });
}
} }
{ Box* i_69283 = box(Value(0.0));
for (bool t161675 = false;; t161675 = true) { if (t161675) { i_69283 = box(i_69283->v); (i_69283->v = Value((num(i_69283->v) + 1.0)));
 } if (!less(i_69283->v, Value(n3_69279), 0)) break;
{
Value a2_69284 = element(c2_69277, i_69283->v); Value b_69285 = element(c2_69277, Jmod(num(add(i_69283->v, Value(1.0))), n3_69279));
for (Walk t161676(listed({Value(0.2), Value(0.5), Value(0.8)})); t161676.next();) { Value u_69286 = t161676.now();
(void)({ const Value t161677 = p_69278; ({ const Value t161678[] = {(equal(u_69286, Value(0.5)) ? ({ const Value t161679 = a2_69284; ({ const Value t161680[] = {Value(function(w10823, "", 2, {b_69285, c2_69277, Value(reinterpret_cast<uint64_t>(i_69283), 0), Value(n3_69279)}, 2))}; invoke(t161679, NM(16), SITE(100914), t161680, uint32_t(1)); }); }) : ({ const Value t161681 = a2_69284; ({ const Value t161682[] = {Value(function(w10824, "", 2, {b_69285, u_69286, c2_69277, Value(reinterpret_cast<uint64_t>(i_69283), 0), Value(n3_69279)}, 2))}; invoke(t161681, NM(16), SITE(100915), t161682, uint32_t(1)); }); }))}; invoke(t161677, NM(2), SITE(100916), t161678, uint32_t(1)); }); });
}
}
} }
return p_69278;
}
// function 56517
Value w10850(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_69415 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_69416 = ({ const Value t161937 = ({ const Value t161935 = ({ const Value t161933 = ({ const Value t161931 = self; ({ const Value t161932[] = {j_69415->v}; invoke(t161931, NM(1215), SITE(101016), t161932, uint32_t(1)); }); }); ({ const Value t161934[] = {Value(function(w10851, "", 1, {}, 2))}; invoke(t161933, NM(70), SITE(101017), t161934, uint32_t(1)); }); }); ({ const Value t161936[] = {Value(function(w10852, "", 1, {}, 2))}; invoke(t161935, NM(16), SITE(101018), t161936, uint32_t(1)); }); }); ({ const Value t161938[] = {Value(function(w10853, "", 2, {}, 2))}; invoke(t161937, NM(78), SITE(101019), t161938, uint32_t(1)); }); }); Value keep4_69417 = Value(array());
for (Walk t161939(l_69416); t161939.next();) { Value s3_69422 = t161939.now();
if ((!truthy(lengthOf(keep4_69417, SITE(101020))) || ((num(s3_69422) - num(({ const Value t161940 = keep4_69417; ({ const Value t161941[] = {Value((-1.0))}; invoke(t161940, NM(81), SITE(101021), t161941, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t161942 = keep4_69417; ({ const Value t161943[] = {s3_69422}; invoke(t161942, NM(2), SITE(101022), t161943, uint32_t(1)); }); });
}
}
return keep4_69417;
}
// kick 56596
Value w10882(const Call& c) { Globals& G = *now_; (void)c;     Value t_69475 = c[0]; 
Value u_69476 = ({ const Value t162025[] = {t_69475, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_1853, undefined, t162025, uint32_t(4)); });
return made(SHAPE(1701), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_69476)))), Value((0.04 + (0.14 * num(u_69476))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_69476)))});
}
// siteat 56606
Value w10889(const Call& c) { Globals& G = *now_; (void)c;     Value t_69483 = c[0]; 
Value u_69484 = ({ const Value t162035[] = {t_69483, Value(3.6), Value(0.5)}; call(G.tog_1853, undefined, t162035, uint32_t(3)); });
return made(SHAPE(1704), {Value(0.47), Value(0.06), ({ const Value t162036[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_69484}; call(G.mid2_1854, undefined, t162036, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// shiver 56736
Value w10964(const Call& c) { Globals& G = *now_; (void)c;     Value t_69571 = c[0]; 
return made(SHAPE(1730), {listed({Value((0.18 + (0.012 * num(({ const Value t162186[] = {Value((num(t_69571) * 40.0))}; call(G.sin3_1842, undefined, t162186, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t162187[] = {Value((num(t_69571) * 37.0))}; call(G.sin3_1842, undefined, t162187, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t162188[] = {Value((num(t_69571) * 43.0))}; call(G.sin3_1842, undefined, t162188, uint32_t(1)); })))), Value((0.025 * num(({ const Value t162189[] = {({ const Value t162190[] = {Value((num(t_69571) * 5.0))}; call(G.sin3_1842, undefined, t162190, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162189, uint32_t(1)); })))), Value(0.14)});
}
// function 62159
Value w11200(const Call& c) { (void)c;     Value v_70500 = c[0]; 
return Value((num(v_70500) * 0.8));
}
// function 62924
Value w11263(const Call& c) { (void)c;   const Value x_70761 = c.fn->held_()[0]; const Value len3_70739 = c.fn->held_()[1]; const Value l_70746 = c.fn->held_()[2];  Value g_70762 = c[0]; 
return ({ const bool t165247 = (equal(get(g_70762, NM(776), SITE(102977)), TX(1387)) && !truthy(get(g_70762, NM(1135), SITE(102978)))); !t165247 ? Value(t165247) : ({ const bool t165246 = ({ double t165243 = std::fabs((num(get(g_70762, NM(1123), SITE(102979))) - num(x_70761))); (t165243 < ((num(add(get(g_70762, NM(85), SITE(102980)), len3_70739)) / 2.0) + 0.6)); }); t165246 ? Value(t165246) : ({ const Value t165244 = l_70746; ({ const Value t165245[] = {Value(function(w11264, "", 1, {x_70761}, 2))}; invoke(t165244, NM(73), SITE(102981), t165245, uint32_t(1)); }); }); }); });
}
// behind 63164
Value w11282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70879 = c[0]; Value i_70880 = c[1]; Value things21_70881 = c[2]; Value m3_70882 = c[3]; 
Value b_70883 = ({ const Value t165718 = self; ({ const Value t165719[] = {g_70879, i_70880, m3_70882}; invoke(t165718, NM(148), SITE(103522), t165719, uint32_t(3)); }); });
return Value(!truthy(({ const Value t165720 = things21_70881; ({ const Value t165721[] = {Value(function(w11283, "", 1, {b_70883}, 2))}; invoke(t165720, NM(73), SITE(103523), t165721, uint32_t(1)); }); })));
}
// merge 63169
Value w11284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70885 = c[0]; Value i_70886 = c[1]; Value dt_70887 = c[2]; 
if (truthy(({ const Value t165725 = get(g_70885, NM(530), SITE(103525)); truthy(t165725) ? t165725 : Value(!truthy(({ Value t165723; t165723 = ({ const Value t165724 = get(self, NM(695), SITE(103526)); if (t165724.none()) goto L165722; get(t165724, NM(117), SITE(103527)); }); L165722: t165723; }))); }))) {
return Value(true);
}
(void)({ const Value t165728 = ({ Value t165727 = ({ const Value t165726 = get(g_70885, NM(1567), SITE(103528)); truthy(t165726) ? t165726 : Value(0.0); }); add(t165727, (less(get(g_70885, NM(296), SITE(103529)), Value(0.5), 0) ? dt_70887 : Value(0.0))); }); set(g_70885, NM(1567), t165728, SITE(103530)); t165728; });
if (less(get(g_70885, NM(1567), SITE(103531)), Value(25.0), 1)) {
return Value(({ const bool t165729 = true; set(g_70885, NM(530), Value(t165729), SITE(103532)); t165729; }));
}
for (Walk t165730(get(get(self, NM(695), SITE(103533)), NM(117), SITE(103534))); t165730.next();) { Value o_70888 = t165730.now();
if (((less(get(o_70888, NM(370), SITE(103535)), Value(0.0), 1) && less(({ const Value t165731 = get(o_70888, NM(81), SITE(103536)); !t165731.none() ? t165731 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_70888, NM(780), SITE(103537))))) {
{
Value m3_70889 = add(({ Value t165732 = get(i_70886, NM(103), SITE(103538)); add(t165732, get(G.STOP_1480, NM(123), SITE(103539))); }), Value(90.0)); double his2_70890 = ({ double t165733 = (num(m3_70889) - num(get(o_70888, NM(103), SITE(103540)))); (t165733 / Jmax(4.0, num(get(o_70888, NM(296), SITE(103541))))); }); double mine7_70891 = ({ double t165734 = (num(m3_70889) - num(get(g_70885, NM(103), SITE(103542)))); (t165734 / Jmax(9.0, num(add(get(g_70885, NM(296), SITE(103543)), Value(5.0))))); });
if (((less(get(o_70888, NM(103), SITE(103544)), m3_70889, 0) && (his2_70890 < (mine7_70891 + 1.5))) && ({ Value t165735 = get(o_70888, NM(103), SITE(103545)); less(t165735, Value((num(get(g_70885, NM(103), SITE(103546))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t165737 = get(g_70885, NM(103), SITE(103548)); less(t165737, add(get(i_70886, NM(103), SITE(103549)), Value(140.0)), 1); }) ? ({ const bool t165736 = true; set(g_70885, NM(530), Value(t165736), SITE(103547)); t165736; }) : true));
}
// function 66274
Value w11344(const Call& c) { (void)c;   const Value Q6_71063 = c.fn->held_()[0];  Value a2_71071 = c[0]; Value i_71072 = c[1]; 
return ({ const Value t166529 = Value(function(w11345, "", 0, {a2_71071, Q6_71063, i_71072}, 0)); call(t166529, undefined, nullptr, uint32_t(0)); });
}
// function 66311
Value w11349(const Call& c) { (void)c;     Value a2_71080 = c[0]; 
(void)({ const double t166549 = 0.0; set(a2_71080, NM(723), Value(t166549), SITE(104141)); t166549; });
(void)({ const Value t166550 = TX(500); set(a2_71080, NM(361), t166550, SITE(104142)); t166550; });
return undefined;
}
// wc 66317
Value w11351(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71082 = c[0]; 
return made(SHAPE(287), {get(G.WC_2107, NM(1073), SITE(104144)), get(G.Z_2151, NM(621), SITE(104145))});
}
// clothes 70481
Value w11629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71959 = c[0]; Value a2_71960 = c[1]; 
return (!truthy(({ const Value t170390[] = {K2_71959, a2_71960}; call(G.outside_2209, undefined, t170390, uint32_t(2)); })) ? null : (truthy(get(a2_71960, NM(1152), SITE(107245))) ? ({ const Value t170388 = ({ const Value t170385[] = {({ Value t170386 = G.BEASTS_1948; element(t170386, get(a2_71960, NM(1152), SITE(107243))); })}; call(G.DRESS_2042, undefined, t170385, uint32_t(1)); }); !truthy(t170388) ? t170388 : ({ const Value t170387[] = {get(a2_71960, NM(80), SITE(107244))}; call(G.coat_2043, undefined, t170387, uint32_t(1)); }); }) : ({ const Value t170389[] = {K2_71959, a2_71960}; call(G.outfit_2045, undefined, t170389, uint32_t(2)); })));
}
// chair 70689
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72135 = c[0]; Value a2_72136 = c[1]; Value x_72137 = c[2]; Value y_72138 = c[3]; Value m3_72139 = c[4]; Value t_72140 = c[5]; Value line10_72141 = c[6]; 
Value P15_72142 = ({ const Value t170634[] = {K2_72135, a2_72136, x_72137, y_72138, m3_72139, line10_72141}; call(G.pen2_2212, undefined, t170634, uint32_t(6)); }); Value q2_72143 = ({ const Value t170635[] = {({ const Value t170636 = get(a2_72136, NM(512), SITE(107360)); truthy(t170636) ? t170636 : TX(11993); })}; call(t_72140, undefined, t170635, uint32_t(1)); });
(void)({ const Value t170637 = P15_72142; ({ const Value t170638[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_72143, Value(0.06)}; invoke(t170637, NM(49), SITE(107361), t170638, uint32_t(3)); }); });
(void)({ const Value t170639 = P15_72142; ({ const Value t170640[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t170641[] = {TX(851)}; call(t_72140, undefined, t170641, uint32_t(1)); }), Value(0.025)}; invoke(t170639, NM(49), SITE(107362), t170640, uint32_t(3)); }); });
(void)({ const Value t170642 = P15_72142; ({ const Value t170643[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t170644[] = {TX(851)}; call(t_72140, undefined, t170644, uint32_t(1)); }), Value(0.025)}; invoke(t170642, NM(49), SITE(107363), t170643, uint32_t(3)); }); });
return undefined;
}
// lounger 70705
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72161 = c[0]; Value a2_72162 = c[1]; Value x_72163 = c[2]; Value y_72164 = c[3]; Value m3_72165 = c[4]; Value t_72166 = c[5]; Value line10_72167 = c[6]; 
Value P15_72168 = ({ const Value t170658[] = {K2_72161, a2_72162, x_72163, y_72164, m3_72165, line10_72167}; call(G.pen2_2212, undefined, t170658, uint32_t(6)); }); Value q2_72169 = ({ const Value t170659[] = {({ const Value t170660 = get(a2_72162, NM(512), SITE(107369)); truthy(t170660) ? t170660 : TX(869); })}; call(t_72166, undefined, t170659, uint32_t(1)); });
(void)({ const Value t170661 = P15_72168; ({ const Value t170662[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_72169, Value(0.06)}; invoke(t170661, NM(49), SITE(107370), t170662, uint32_t(3)); }); });
(void)({ const Value t170663 = P15_72168; ({ const Value t170664[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_72169}; invoke(t170663, NM(49), SITE(107371), t170664, uint32_t(2)); }); });
(void)({ const Value t170665 = P15_72168; ({ const Value t170666[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_72169}; invoke(t170665, NM(49), SITE(107372), t170666, uint32_t(2)); }); });
return undefined;
}
// outside 72553
Value w11767(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_2484;
}
// packed 72554
Value w11768(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_2491;
}
// hubclock 72600
Value w11809(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_2453;
}
// jack 72601
Value w11810(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_2419;
}
// radio 72614
Value w11823(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_2446;
}
// constructor 73887
Value w11919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_73522 = c[0]; 
(void)({ const Value t173061 = world_73522; set(self, NM(4), t173061, SITE(108574)); t173061; });
(void)({ const double t173067 = double(i32(num(({ Value t173066 = ({ Value t173065 = get(world_73522, NM(492), SITE(108575)); add(t173065, Value(Jmod((7919.0 * num(({ const Value t173063 = ({ Arr* t173062 = array(1); spread(t173062, get(get(world_73522, NM(104), SITE(108576)), NM(80), SITE(108577))); Value{t173062}; }); ({ const Value t173064[] = {Value(function(w11920, "", 2, {}, 2)), Value(7.0)}; invoke(t173063, NM(132), SITE(108578), t173064, uint32_t(2)); }); }))), 1000000.0))); }); add(t173066, Value((104729.0 * double(i32(num(get(world_73522, NM(629), SITE(108579)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(492), Value(t173067), SITE(108580)); t173067; });
(void)({ const Value t173068 = construct(global(NM(679), SITE(108581)), nullptr, uint32_t(0)); set(self, NM(663), t173068, SITE(108582)); t173068; });
(void)({ const Value t173069 = Value(array()); set(self, NM(446), t173069, SITE(108583)); t173069; });
(void)({ const Value t173070 = Value(array()); set(self, NM(1287), t173070, SITE(108584)); t173070; });
(void)({ const Value t173071 = Value(array()); set(self, NM(1304), t173071, SITE(108585)); t173071; });
(void)({ const Value t173072 = Value(array()); set(self, NM(1290), t173072, SITE(108586)); t173072; });
(void)({ const Value t173073 = Value(array()); set(self, NM(1291), t173073, SITE(108587)); t173073; });
(void)({ const double t173074 = 0.0; set(self, NM(126), Value(t173074), SITE(108588)); t173074; });
(void)({ const double t173075 = 0.0; set(self, NM(1567), Value(t173075), SITE(108589)); t173075; });
(void)({ const Value t173076 = null; set(self, NM(2133), t173076, SITE(108590)); t173076; });
(void)({ const Value t173077 = null; set(self, NM(3157), t173077, SITE(108591)); t173077; });
(void)({ const Value t173078 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1300), t173078, SITE(108592)); t173078; });
(void)({ const Value t173079 = null; set(self, NM(502), t173079, SITE(108593)); t173079; });
(void)({ const Value t173080 = null; set(self, NM(329), t173080, SITE(108594)); t173080; });
(void)({ const Value t173081 = null; set(self, NM(3158), t173081, SITE(108595)); t173081; });
(void)({ const double t173082 = 0.0; set(self, NM(2526), Value(t173082), SITE(108596)); t173082; });
(void)({ const Value t173083 = null; set(self, NM(456), t173083, SITE(108597)); t173083; });
(void)({ const double t173084 = 0.0; set(self, NM(1236), Value(t173084), SITE(108598)); t173084; });
(void)({ const bool t173085 = false; set(self, NM(1132), Value(t173085), SITE(108599)); t173085; });
(void)({ const double t173086 = G.ROWS__2260; set(self, NM(3159), Value(t173086), SITE(108600)); t173086; });
(void)({ const Value t173087 = construct(global(NM(679), SITE(108601)), nullptr, uint32_t(0)); set(self, NM(1817), t173087, SITE(108602)); t173087; });
(void)({ const Value t173088 = construct(global(NM(679), SITE(108603)), nullptr, uint32_t(0)); set(self, NM(1319), t173088, SITE(108604)); t173088; });
(void)({ const Value t173089 = construct(global(NM(679), SITE(108605)), nullptr, uint32_t(0)); set(self, NM(1309), t173089, SITE(108606)); t173089; });
(void)({ const Value t173090 = Value(array()); set(self, NM(1015), t173090, SITE(108607)); t173090; });
(void)({ const Value t173091 = Value(array()); set(self, NM(617), t173091, SITE(108608)); t173091; });
(void)({ const Value t173092 = Value(array()); set(self, NM(669), t173092, SITE(108609)); t173092; });
(void)({ const double t173093 = 0.0; set(self, NM(639), Value(t173093), SITE(108610)); t173093; });
(void)({ const double t173094 = 0.0; set(self, NM(1307), Value(t173094), SITE(108611)); t173094; });
(void)({ const bool t173095 = true; set(self, NM(485), Value(t173095), SITE(108612)); t173095; });
(void)({ const double t173096 = (-1000000000.0); set(self, NM(1530), Value(t173096), SITE(108613)); t173096; });
(void)({ const double t173097 = 0.0; set(self, NM(1081), Value(t173097), SITE(108614)); t173097; });
(void)({ const double t173098 = 0.0; set(self, NM(1314), Value(t173098), SITE(108615)); t173098; });
(void)({ const Value t173099 = null; set(self, NM(1286), t173099, SITE(108616)); t173099; });
(void)({ const Value t173101 = ({ const Value t173100[] = {Value(768.0)}; construct(global(NM(77), SITE(108617)), t173100, uint32_t(1)); }); set(self, NM(3160), t173101, SITE(108618)); t173101; });
return self;
}
// washing 75757
Value w12028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74077 = c[0]; Value e_74078 = c[1]; Value c2_74079 = c[2]; Value P15_74080 = c[3]; Value t_74081 = c[4]; 
double f3_74082 = std::sin(num(({ double t175076 = (num(t_74081) * 9.0); add(Value(t175076), get(e_74078, NM(80), SITE(110532))); }))); double g_74083 = std::sin((num(t_74081) * 6.3));
(void)({ const Value t175077 = c2_74079; ({ const Value t175078[] = {Value(({ double t175079 = (0.5 * std::sin((num(t_74081) * 2.1))); (t175079 + ((num(t_74081) * num(get(e_74078, NM(412), SITE(110533)))) * 0.25)); }))}; invoke(t175077, NM(279), SITE(110534), t175078, uint32_t(1)); }); });
(void)({ const Value t175080 = self; ({ const Value t175081[] = {c2_74079, P15_74080, Value(double(i32((num(get(e_74078, NM(1197), SITE(110535))) * 5.0)) | i32(0.0))), Value(f3_74082), Value(g_74083)}; invoke(t175080, NM(3213), SITE(110536), t175081, uint32_t(5)); }); });
return undefined;
}
// function 76895
Value w12123(const Call& c) { (void)c;   const Value R6_74614 = c.fn->held_()[0];  Value i_74670 = c[0]; 
return add(element(get(R6_74614, NM(1503), SITE(111913)), i_74670), Value(0.55));
}
// caliper 77721
Value w12184(const Call& c) { (void)c;     Value p_75456 = c[0]; Value x_75457 = c[1]; Value y_75458 = c[2]; Value t178000 = c[3]; if (t178000.undef()) t178000 = Value(0.5); Value rot_75459 = t178000; Value t178001 = c[4]; if (t178001.undef()) t178001 = TX(461); Value col_75460 = t178001; 
return ({ const Value t178002 = p_75456; ({ const Value t178003[] = {x_75457, y_75458, Value(function(w12185, "", 1, {col_75460}, 2)), rot_75459}; invoke(t178002, NM(664), SITE(112902), t178003, uint32_t(4)); }); });
}
// function 78658
Value w12303(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_75818 = c.fn->held_()[0];  Value p2_75822 = c[0]; 
return ({ const Value t179093[] = {p2_75822, Value((num(h4_75818) * 0.085))}; call(G.spud_2479, undefined, t179093, uint32_t(2)); });
}
// stubs 78752
Value w12319(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75867 = c[0]; 
return Value(!!truthy(({ const Value t179213 = element(G.OUT2_2492, place9_75867); !truthy(t179213) ? t179213 : ({ Value t179212 = G.STUBS_2497; element(t179212, element(element(G.OUT2_2492, place9_75867), 0.0)); }); })));
}
// constructor 79355
Value w12351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t179339 = Value(array()); set(self, NM(117), t179339, SITE(113593)); t179339; });
(void)({ const Value t179340 = null; set(self, NM(174), t179340, SITE(113594)); t179340; });
(void)({ const Value t179341 = construct(global(NM(679), SITE(113595)), nullptr, uint32_t(0)); set(self, NM(3003), t179341, SITE(113596)); t179341; });
(void)({ const double t179342 = 0.0; set(self, NM(126), Value(t179342), SITE(113597)); t179342; });
(void)({ const Value t179344 = ({ const Value t179343[] = {Value(5370791.0)}; call(G.dice4_2522, undefined, t179343, uint32_t(1)); }); set(self, NM(1383), t179344, SITE(113598)); t179344; });
return self;
}
// function 80357
Value w12404(const Call& c) { (void)c;     Value r4_76375 = c[0]; 
return element(r4_76375, 0.0);
}
// S12 80727
Value w12416(const Call& c) { (void)c;     Value u_76410 = c[0]; 
return Value(({ double t180142 = (num(u_76410) * num(u_76410)); (t180142 * (3.0 - (2.0 * num(u_76410)))); }));
}
// limitMag 80741
Value w12422(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76429 = c[0]; 
return Value(({ Value t180172 = ({ const Value t180170[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t180171[] = {get(L5_76429, NM(630), SITE(114130)), Value((-3.5)), Value((-17.0))}; call(G.ease_267, undefined, t180171, uint32_t(3)); })), 0.72))}; call(G.mix3_265, undefined, t180170, uint32_t(3)); }); (num(t180172) - (1.6 * num(get(L5_76429, NM(606), SITE(114131))))); }));
}
// solid 81367
Value w12456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76617 = c[0]; 
Value w_76618 = get(self, NM(4), SITE(114456)); Value c2_76619 = ({ const Value t180650 = w_76618; ({ const Value t180651[] = {X_76617}; invoke(t180650, NM(480), SITE(114457), t180651, uint32_t(1)); }); }); double mid6_76620 = (num(({ Value t180652 = get(c2_76619, NM(486), SITE(114458)); add(t180652, get(c2_76619, NM(101), SITE(114459))); })) / 2.0); Value a2_76621 = get(({ const Value t180653 = w_76618; ({ const Value t180654[] = {Value((num(get(c2_76619, NM(486), SITE(114460))) - 1.0))}; invoke(t180653, NM(480), SITE(114461), t180654, uint32_t(1)); }); }), NM(199), SITE(114462)); Value b_76622 = get(({ const Value t180655 = w_76618; ({ const Value t180656[] = {add(get(c2_76619, NM(101), SITE(114463)), Value(1.0))}; invoke(t180655, NM(480), SITE(114464), t180656, uint32_t(1)); }); }), NM(199), SITE(114465));
return listed({a2_76621, b_76622, ({ const Value t180657[] = {X_76617, Value((mid6_76620 - 3000.0)), Value((mid6_76620 + 3000.0))}; call(G.ease_267, undefined, t180657, uint32_t(3)); })});
}
// bighotel 87526
Value w12579(const Call& c) { (void)c;     Value K2_77509 = c[0]; Value i_77510 = c[1]; Value T6_77511 = c[2]; 
Value P15_77512 = f477(K2_77509, T6_77511, made(SHAPE(1529), {Value(1.0)})); Value wood5_77513 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_77514 = 2.0;
{ double e_77515 = 0.0;
for (; (e_77515 < n3_77514); (e_77515 = (e_77515 + 1.0))) {
{
double a2_77516 = (truthy(e_77515) ? 1.0 : (-30.0)); double w_77517 = (truthy(e_77515) ? 22.0 : 28.0); double f3_77518 = (truthy(e_77515) ? ({ double t182813 = (3.0 + double(i32((num(({ const Value t182809 = T6_77511; ({ const Value t182810[] = {Value(1.0), Value(0.0)}; invoke(t182809, NM(61), SITE(115778), t182810, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t182813 - (less(({ const Value t182811 = T6_77511; ({ const Value t182812[] = {Value(1.0), Value(0.0)}; invoke(t182811, NM(61), SITE(115779), t182812, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t182814 = T6_77511; ({ const Value t182815[] = {Value(1.0), Value(0.0)}; invoke(t182814, NM(61), SITE(115780), t182815, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H7_77519 = (3.6 + (f3_77518 * 3.0));
(void)({ const Value t182816 = P15_77512; ({ const Value t182817[] = {listed({listed({Value(a2_77516), Value((-0.4))}), listed({Value(a2_77516), Value(H7_77519)}), listed({Value((a2_77516 + (w_77517 / 2.0))), Value((H7_77519 + 6.4))}), listed({Value((a2_77516 + w_77517)), Value(H7_77519)}), listed({Value((a2_77516 + w_77517)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t182816, NM(562), SITE(115781), t182817, uint32_t(2)); }); });
(void)({ const Value t182818 = P15_77512; ({ const Value t182819[] = {listed({listed({Value(a2_77516), Value((H7_77519 - 5.0))}), listed({Value(a2_77516), Value(H7_77519)}), listed({Value((a2_77516 + (w_77517 / 2.0))), Value((H7_77519 + 6.4))}), listed({Value((a2_77516 + w_77517)), Value(H7_77519)}), listed({Value((a2_77516 + w_77517)), Value((H7_77519 - 5.0))})}), wood5_77513}; invoke(t182818, NM(562), SITE(115782), t182819, uint32_t(2)); }); });
{ double q2_77520 = 0.0;
for (; (q2_77520 < f3_77518); (q2_77520 = (q2_77520 + 1.0))) {
{
double b_77521 = (3.4 + (q2_77520 * 3.0));
(void)({ const Value t182821 = P15_77512; ({ const Value t182822[] = {Value((a2_77516 + 1.8)), Value((b_77521 + 0.9)), Value((truthy(e_77515) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_77515) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t182824 = ({ Value t182823 = get(i_77510, NM(492), SITE(115783)); add(t182823, Value((e_77515 * 9.0))); }); add(t182824, Value(q2_77520)); })}; invoke(t182821, NM(569), SITE(115784), t182822, uint32_t(9)); }); });
(void)({ const Value t182825 = P15_77512; ({ const Value t182826[] = {Value((a2_77516 - 0.4)), Value(b_77521), Value((w_77517 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t182825, NM(476), SITE(115785), t182826, uint32_t(5)); }); });
if ((less(get(K2_77509, NM(613), SITE(115786)), Value(0.3), 0) && less(get(get(K2_77509, NM(207), SITE(115787)), NM(576), SITE(115788)), Value(0.1), 1))) {
(void)({ const Value t182827 = P15_77512; ({ const Value t182828[] = {Value((a2_77516 - 0.2)), Value((b_77521 + 0.9)), Value((w_77517 + 0.4)), Value(0.3), (truthy(e_77515) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t182827, NM(476), SITE(115789), t182828, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t182829 = P15_77512; ({ const Value t182830[] = {Value((a2_77516 + 1.4)), Value(0.5), Value((truthy(e_77515) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t182831 = get(i_77510, NM(492), SITE(115790)); add(t182831, Value(e_77515)); }), made(SHAPE(513), {Value(1.0)})}; invoke(t182829, NM(569), SITE(115791), t182830, uint32_t(10)); }); });
{
double d_77522 = (a2_77516 + (truthy(e_77515) ? 14.0 : 23.4));
(void)({ const Value t182832 = P15_77512; ({ const Value t182833[] = {Value(d_77522), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t182832, NM(476), SITE(115792), t182833, uint32_t(5)); }); });
(void)({ const Value t182834 = P15_77512; ({ const Value t182835[] = {Value((d_77522 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t182834, NM(476), SITE(115793), t182835, uint32_t(5)); }); });
}
(void)({ const Value t182836 = P15_77512; ({ const Value t182837[] = {listed({listed({Value((a2_77516 - 1.8)), Value((H7_77519 - 0.8))}), listed({Value((a2_77516 + (w_77517 / 2.0))), Value((H7_77519 + 6.6))}), listed({Value(((a2_77516 + w_77517) + 1.8)), Value((H7_77519 - 0.8))}), listed({Value(((a2_77516 + w_77517) + 1.8)), Value((H7_77519 - 0.1))}), listed({Value((a2_77516 + (w_77517 / 2.0))), Value((H7_77519 + 7.4))}), listed({Value((a2_77516 - 1.8)), Value((H7_77519 - 0.1))})}), ({ const Value t182838 = P15_77512; ({ const Value t182839[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t182838, NM(565), SITE(115794), t182839, uint32_t(1)); }); })}; invoke(t182836, NM(562), SITE(115795), t182837, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 87767
Value w12618(const Call& c) { (void)c;   const Value s2_77694 = c.fn->held_()[0];  Value i_77695 = c[0]; 
return ({ const Value t183251[] = {({ const Value t183252 = s2_77694; ({ const Value t183253[] = {i_77695, add(i_77695, Value(2.0))}; invoke(t183252, NM(74), SITE(116064), t183253, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(116063)), undefined, t183251, uint32_t(2)); });
}
// function 89345
Value w12787(const Call& c) { Globals& G = *now_; (void)c;     Value e_78422 = c[0]; 
return ({ const Value t184758 = ({ const Value t184757[] = {e_78422}; call(G.open4_2803, undefined, t184757, uint32_t(1)); }); !truthy(t184758) ? t184758 : Value(less(get(get(e_78422, NM(501), SITE(116992)), NM(42), SITE(116993)), Value(2150.0), 0)); });
}
// function 90561
Value w12886(const Call& c) { (void)c;   const Value K2_78908 = c.fn->held_()[0]; const Value i_78909 = c.fn->held_()[1]; Box* e_78925 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_78911 = c.fn->held_()[3];   
return ({ const Value t186037 = K2_78908; ({ const Value t186038[] = {TX(1431), ({ Value t186041 = ({ Value t186039 = add(get(i_78909, NM(103), SITE(117696)), Value(24.0)); add(t186039, Value((num(e_78925->v) * 6.0))); }); add(t186041, Value((2.0 * std::sin(num(({ double t186040 = (num(get(K2_78908, NM(502), SITE(117697))) * 0.05); add(Value(t186040), e_78925->v); })))))); }), Value((num(get(i_78909, NM(493), SITE(117698))) - 1.0)), made(SHAPE(1927), {Value((less(({ const Value t186042[] = {add(Value(70.0), e_78925->v)}; call(r4_78911, undefined, t186042, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t186043 = (num(get(K2_78908, NM(502), SITE(117699))) * 0.2); (t186043 + (num(e_78925->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t186044 = listed({TX(12513), TX(12514), TX(12515)}); element(t186044, e_78925->v); }), TX(1022), ({ double t186045 = (num(get(K2_78908, NM(502), SITE(117700))) * 1.3); add(Value(t186045), e_78925->v); })})}; invoke(t186037, NM(1152), SITE(117701), t186038, uint32_t(4)); }); });
}
// truckstop 90770
Value w12905(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79041 = c[0]; Value i_79042 = c[1]; Value T6_79043 = c[2]; 
const Value t186537 = T6_79043; needObject(t186537); Value r4_79044 = get(t186537, NM(61), SITE(118006)); Value P15_79045 = ({ const Value t186538[] = {K2_79041, get(T6_79043, NM(477), SITE(118007)), add(get(T6_79043, NM(8), SITE(118008)), Value(1.0)), get(T6_79043, NM(302), SITE(118009)), get(T6_79043, NM(49), SITE(118010))}; call(G.pen4_2825, undefined, t186538, uint32_t(5)); });
(void)({ const double t186539 = 0.9; set(get(K2_79041, NM(186), SITE(118011)), NM(290), Value(t186539), SITE(118012)); t186539; });
(void)({ const Value t186540 = P15_79045; ({ const Value t186541[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t186542 = T6_79043; ({ const Value t186543[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t186542, NM(559), SITE(118013), t186543, uint32_t(1)); }); })}; invoke(t186540, NM(476), SITE(118014), t186541, uint32_t(5)); }); });
(void)({ const Value t186544 = P15_79045; ({ const Value t186545[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t186546 = T6_79043; ({ const Value t186547[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t186546, NM(559), SITE(118015), t186547, uint32_t(1)); }); })}; invoke(t186544, NM(476), SITE(118016), t186545, uint32_t(5)); }); });
{ double e_79046 = 0.0;
for (; (e_79046 < 6.0); (e_79046 = (e_79046 + 1.0))) {
(void)({ const Value t186549 = P15_79045; ({ const Value t186550[] = {Value(((-38.6) + (e_79046 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t186551[] = {K2_79041, Value(0.15)}; call(G.pane6_2824, undefined, t186551, uint32_t(2)); })}; invoke(t186549, NM(476), SITE(118017), t186550, uint32_t(5)); }); });
} }
(void)({ const Value t186552 = P15_79045; ({ const Value t186553[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t186554 = T6_79043; ({ const Value t186555[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t186554, NM(559), SITE(118018), t186555, uint32_t(1)); }); })}; invoke(t186552, NM(476), SITE(118019), t186553, uint32_t(5)); }); });
(void)({ const Value t186556 = P15_79045; ({ const Value t186557[] = {({ const Value t186558 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t186559[] = {Value(function(w12906, "", 1, {}, 2))}; invoke(t186558, NM(16), SITE(118020), t186559, uint32_t(1)); }); }), get(T6_79043, NM(49), SITE(118021)), Value(1.2)}; invoke(t186556, NM(210), SITE(118022), t186557, uint32_t(3)); }); });
if (less(get(get(K2_79041, NM(207), SITE(118023)), NM(65), SITE(118024)), Value(0.01), 1)) {
{
(void)({ Value t186563 = get(K2_79041, NM(186), SITE(118028)); ({ const Value t186562 = ({ const Value t186560 = K2_79041; ({ const Value t186561[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K2_79041, NM(207), SITE(118025)), NM(65), SITE(118026)))))}; invoke(t186560, NM(555), SITE(118027), t186561, uint32_t(2)); }); }); set(t186563, NM(27), t186562, SITE(118029)); t186562; }); });
{ double e_79048 = (-8.0);
for (; (e_79048 < 15.0); (void)(e_79048 = (e_79048 + 4.0))) {
(void)({ const Value t186565 = get(K2_79041, NM(186), SITE(118030)); ({ const Value t186566[] = {({ const Value t186567 = P15_79045; ({ const Value t186568[] = {Value(e_79048)}; invoke(t186567, NM(477), SITE(118031), t186568, uint32_t(1)); }); }), ({ const Value t186569 = P15_79045; ({ const Value t186570[] = {Value(5.9)}; invoke(t186569, NM(560), SITE(118032), t186570, uint32_t(1)); }); }), Value((1.6 * num(get(T6_79043, NM(302), SITE(118033))))), Value(1.3)}; invoke(t186565, NM(46), SITE(118034), t186566, uint32_t(4)); }); });
} }
(void)({ const Value t186571[] = {K2_79041, ({ const Value t186572 = P15_79045; ({ const Value t186573[] = {Value(3.0)}; invoke(t186572, NM(477), SITE(118035), t186573, uint32_t(1)); }); }), ({ const Value t186574 = P15_79045; ({ const Value t186575[] = {Value(3.0)}; invoke(t186574, NM(560), SITE(118036), t186575, uint32_t(1)); }); }), Value((16.0 * num(get(T6_79043, NM(302), SITE(118037))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K2_79041, NM(207), SITE(118038)), NM(65), SITE(118039)))))}; call(G.glow2_2826, undefined, t186571, uint32_t(6)); });
}
}
(void)({ const Value t186576 = P15_79045; ({ const Value t186577[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T6_79043, NM(49), SITE(118040)), Value(1.1)}; invoke(t186576, NM(210), SITE(118041), t186577, uint32_t(3)); }); });
(void)({ const Value t186578 = P15_79045; ({ const Value t186579[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t186580 = T6_79043; ({ const Value t186581[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t186580, NM(559), SITE(118042), t186581, uint32_t(1)); }); })}; invoke(t186578, NM(476), SITE(118043), t186579, uint32_t(5)); }); });
(void)({ const Value t186582[] = {K2_79041, P15_79045, TX(12525), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_2822, NM(613), SITE(118044))}; call(G.neonText_2828, undefined, t186582, uint32_t(7)); });
(void)({ const Value t186583[] = {K2_79041, P15_79045, TX(12526), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_2822, NM(1107), SITE(118045))}; call(G.neonText_2828, undefined, t186583, uint32_t(7)); });
{ double e_79049 = 0.0;
for (; (e_79049 < 3.0); (e_79049 = (e_79049 + 1.0))) {
if (less(({ const Value t186585[] = {Value((10.0 + e_79049))}; call(r4_79044, undefined, t186585, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t186586 = K2_79041; ({ const Value t186587[] = {made(SHAPE(1930), {((e_79049 == 1.0) ? TX(12527) : TX(12528)), ({ Value t186588 = add(get(i_79042, NM(103), SITE(118046)), Value(34.0)); add(t186588, Value((e_79049 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(12529), ({ Value t186590 = listed({TX(2158), TX(12530), TX(12531), TX(12532)}); element(t186590, double(i32((num(({ const Value t186589[] = {Value((20.0 + e_79049))}; call(r4_79044, undefined, t186589, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_79042, NM(493), SITE(118047))) - 2.0)), Value(function(w12907, "", 1, {K2_79041, i_79042}, 2))}; invoke(t186586, NM(1596), SITE(118048), t186587, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 90787
Value w12907(const Call& c) { (void)c;   const Value K2_79041 = c.fn->held_()[0]; const Value i_79042 = c.fn->held_()[1];  Value X_79050 = c[0]; 
return ({ const Value t186591 = get(K2_79041, NM(104), SITE(118049)); ({ const Value t186592[] = {X_79050, Value((num(get(i_79042, NM(493), SITE(118050))) - 2.0))}; invoke(t186591, NM(81), SITE(118051), t186592, uint32_t(2)); }); });
}
// lyingDog 90865
Value w12920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79124 = c[0]; Value P15_79125 = c[1]; Value a2_79126 = c[2]; Value seed2_79127 = c[3]; 
Value col_79128 = ({ const Value t186778 = K2_79124; ({ const Value t186779[] = {({ const Value t186780 = K2_79124; ({ const Value t186781[] = {({ const Value t186782 = get(K2_79124, NM(207), SITE(118202)); ({ const Value t186783[] = {({ Value t186784 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t186784, Jmod(num(seed2_79127), 3.0)); })}; invoke(t186782, NM(193), SITE(118203), t186783, uint32_t(1)); }); }), get(get(K2_79124, NM(207), SITE(118204)), NM(104), SITE(118205)), Value(0.15)}; invoke(t186780, NM(556), SITE(118206), t186781, uint32_t(3)); }); })}; invoke(t186778, NM(555), SITE(118207), t186779, uint32_t(1)); }); }); double b_79129 = (0.01 * std::sin(num(add(Value((num(get(K2_79124, NM(502), SITE(118208))) * 2.1)), seed2_79127)))); double up6_79130 = ((std::sin(num(add(Value((num(get(K2_79124, NM(502), SITE(118209))) * 0.23)), seed2_79127))) > 0.72) ? 0.14 : 0.0); double tail4_79131 = (truthy(up6_79130) ? (0.05 * std::sin((num(get(K2_79124, NM(502), SITE(118210))) * 14.0))) : 0.0);
(void)({ const Value t186785 = P15_79125; ({ const Value t186786[] = {listed({listed({listed({Value((num(a2_79126) - 0.4)), Value(0.09)}), listed({Value((num(a2_79126) - 0.62)), Value((0.05 + tail4_79131))}), listed({Value((num(a2_79126) - 0.72)), Value((0.1 + tail4_79131))})})}), col_79128, Value(Jmax(1.2, (0.05 * num(get(P15_79125, NM(302), SITE(118211))))))}; invoke(t186785, NM(210), SITE(118212), t186786, uint32_t(3)); }); });
(void)({ const Value t186787 = P15_79125; ({ const Value t186788[] = {listed({listed({Value((num(a2_79126) - 0.44)), Value(0.01)}), listed({Value((num(a2_79126) - 0.48)), Value(0.12)}), listed({Value((num(a2_79126) - 0.4)), Value(0.22)}), listed({Value((num(a2_79126) - 0.26)), Value((0.265 + b_79129))}), listed({Value((num(a2_79126) - 0.05)), Value((0.24 + b_79129))}), listed({add(a2_79126, Value(0.14)), Value((0.25 + b_79129))}), listed({add(a2_79126, Value(0.24)), Value(0.22)}), listed({add(a2_79126, Value(0.28)), Value(0.1)}), listed({add(a2_79126, Value(0.5)), Value(0.06)}), listed({add(a2_79126, Value(0.5)), Value(0.01)})}), col_79128}; invoke(t186787, NM(562), SITE(118213), t186788, uint32_t(2)); }); });
(void)({ const Value t186789 = P15_79125; ({ const Value t186790[] = {listed({listed({listed({Value((num(a2_79126) - 0.1)), Value(0.02)}), listed({Value((num(a2_79126) - 0.2)), Value(0.11)}), listed({Value((num(a2_79126) - 0.36)), Value(0.1)})})}), ({ const Value t186791 = K2_79124; ({ const Value t186792[] = {G.BLACK9_2820, Value(0.3)}; invoke(t186791, NM(555), SITE(118214), t186792, uint32_t(2)); }); }), Value(0.9)}; invoke(t186789, NM(210), SITE(118215), t186790, uint32_t(3)); }); });
{
double h4_79132 = (up6_79130 * 0.9);
(void)({ const Value t186793 = P15_79125; ({ const Value t186794[] = {listed({listed({add(a2_79126, Value(0.14)), Value(0.2)}), listed({add(a2_79126, Value(0.17)), Value((0.3 + h4_79132))}), listed({add(a2_79126, Value(0.25)), Value((0.36 + h4_79132))}), listed({add(a2_79126, Value(0.35)), Value((0.35 + h4_79132))}), listed({add(a2_79126, Value(0.41)), Value((0.27 + h4_79132))}), listed({add(a2_79126, Value(0.55)), Value((0.24 + h4_79132))}), listed({add(a2_79126, Value(0.57)), Value((0.18 + h4_79132))}), listed({add(a2_79126, Value(0.52)), Value((0.14 + h4_79132))}), listed({add(a2_79126, Value(0.34)), Value((0.12 + h4_79132))}), listed({add(a2_79126, Value(0.24)), Value(0.1)})}), col_79128}; invoke(t186793, NM(562), SITE(118216), t186794, uint32_t(2)); }); });
(void)({ const Value t186795 = P15_79125; ({ const Value t186796[] = {listed({listed({add(a2_79126, Value(0.22)), Value((0.34 + h4_79132))}), listed({add(a2_79126, Value(0.16)), Value((0.2 + h4_79132))}), listed({add(a2_79126, Value(0.22)), Value((0.15 + h4_79132))}), listed({add(a2_79126, Value(0.28)), Value((0.3 + h4_79132))})}), ({ const Value t186797 = K2_79124; ({ const Value t186798[] = {({ const Value t186799 = K2_79124; ({ const Value t186800[] = {({ const Value t186801 = get(K2_79124, NM(207), SITE(118217)); ({ const Value t186802[] = {({ Value t186803 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t186803, Jmod(num(seed2_79127), 3.0)); })}; invoke(t186801, NM(193), SITE(118218), t186802, uint32_t(1)); }); }), get(get(K2_79124, NM(207), SITE(118219)), NM(104), SITE(118220)), Value(0.15)}; invoke(t186799, NM(556), SITE(118221), t186800, uint32_t(3)); }); })}; invoke(t186797, NM(555), SITE(118222), t186798, uint32_t(1)); }); }), Value(false)}; invoke(t186795, NM(562), SITE(118223), t186796, uint32_t(3)); }); });
(void)({ const Value t186804 = P15_79125; ({ const Value t186805[] = {add(a2_79126, Value(0.56)), Value((0.22 + h4_79132)), Value(0.022), ({ const Value t186806 = K2_79124; ({ const Value t186807[] = {G.BLACK9_2820, Value(0.8)}; invoke(t186806, NM(555), SITE(118224), t186807, uint32_t(2)); }); })}; invoke(t186804, NM(349), SITE(118225), t186805, uint32_t(4)); }); });
(void)({ const Value t186808 = P15_79125; ({ const Value t186809[] = {listed({listed({listed({add(a2_79126, Value(0.37)), Value((0.27 + h4_79132))}), listed({add(a2_79126, Value(0.41)), Value((0.265 + h4_79132))})})}), ({ const Value t186810 = K2_79124; ({ const Value t186811[] = {G.BLACK9_2820, Value(0.6)}; invoke(t186810, NM(555), SITE(118226), t186811, uint32_t(2)); }); }), Value(0.9)}; invoke(t186808, NM(210), SITE(118227), t186809, uint32_t(3)); }); });
}
return undefined;
}
// cutColor 91346
Value w12966(const Call& c) { (void)c;     Value col_79391 = c[0]; 
Value q2_79392 = ({ const Value t187503 = col_79391; ({ const Value t187504[] = {regex(TX(12603), "g")}; invoke(t187503, NM(309), SITE(118704), t187504, uint32_t(1)); }); });
return ({ const Value t187507 = q2_79392; !truthy(t187507) ? t187507 : Value((({ double t187506 = ({ double t187505 = num(element(q2_79392, 0.0)); (t187505 + num(element(q2_79392, 1.0))); }); (t187506 + num(element(q2_79392, 2.0))); }) > 330.0)); });
}
// summer2 92326
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value e_79742 = c[0]; 
return ({ const bool t188105 = (less(get(e_79742, NM(614), SITE(119037)), Value(130.0), 1) && less(get(e_79742, NM(614), SITE(119038)), Value(270.0), 0)); !t188105 ? Value(t188105) : ({ const Value t188104[] = {e_79742}; call(G.dry_2939, undefined, t188104, uint32_t(1)); }); });
}
// lap 93339
Value w13099(const Call& c) { Globals& G = *now_; (void)c;     Value t_79839 = c[0]; Value v_79840 = c[1]; Value half6_79841 = c[2]; Value R6_79842 = c[3]; 
Value d_79843 = ({ const Value t188219[] = {Value((num(t_79839) * num(v_79840))), Value(({ double t188220 = (4.0 * num(half6_79841)); (t188220 + (G.TAU37_2970 * num(R6_79842))); }))}; call(G.mod_2971, undefined, t188219, uint32_t(2)); });
if (({ Value t188221 = d_79843; less(t188221, Value((2.0 * num(half6_79841))), 0); })) {
return listed({Value((num(d_79843) - num(half6_79841))), Value(0.0), Value(1.0)});
}
(void)(d_79843 = Value(({ Value t188222 = d_79843; (num(t188222) - (2.0 * num(half6_79841))); })));
if (({ Value t188223 = d_79843; less(t188223, Value((M_PI * num(R6_79842))), 0); })) {
{
double a3_79845 = (num(d_79843) / num(R6_79842));
return listed({add(half6_79841, Value((num(R6_79842) * std::sin(a3_79845)))), Value((num(R6_79842) * (1.0 - std::cos(a3_79845)))), Value(std::cos(a3_79845))});
}
}
(void)(d_79843 = Value(({ Value t188224 = d_79843; (num(t188224) - (M_PI * num(R6_79842))); })));
if (({ Value t188225 = d_79843; less(t188225, Value((2.0 * num(half6_79841))), 0); })) {
return listed({Value((num(half6_79841) - num(d_79843))), Value((2.0 * num(R6_79842))), Value((-1.0))});
}
double a2_79844 = (({ Value t188226 = d_79843; (num(t188226) - (2.0 * num(half6_79841))); }) / num(R6_79842));
return listed({Value(({ double t188227 = (-num(half6_79841)); (t188227 - (num(R6_79842) * std::sin(a2_79844))); })), Value((num(R6_79842) * (1.0 + std::cos(a2_79844)))), Value((-std::cos(a2_79844)))});
}
// stampmill 93630
Value w13141(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80090 = c[0]; Value i_80091 = c[1]; Value T6_80092 = c[2]; 
Value P15_80093 = ({ const Value t188733[] = {K2_80090, T6_80092, made(SHAPE(272), {Value((less(({ const Value t188734 = T6_80092; ({ const Value t188735[] = {Value(1.0)}; invoke(t188734, NM(61), SITE(119364), t188735, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188733, uint32_t(3)); });
(void)({ const Value t188736 = P15_80093; ({ const Value t188737[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t188738 = K2_80090; ({ const Value t188739[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t188738, NM(584), SITE(119365), t188739, uint32_t(2)); }); })}; invoke(t188736, NM(562), SITE(119366), t188737, uint32_t(2)); }); });
(void)({ const Value t188740[] = {K2_80090, P15_80093, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade5_2991, undefined, t188740, uint32_t(5)); });
{ double e_80094 = 0.0;
for (; (e_80094 < 4.0); (e_80094 = (e_80094 + 1.0))) {
{
double a2_80095 = ((-20.0) + (e_80094 * 9.0)); double b_80096 = (1.0 + (e_80094 * 5.0));
(void)({ const Value t188742 = P15_80093; ({ const Value t188743[] = {Value(a2_80095), Value((b_80096 - 2.0)), Value(10.0), Value(8.0), ({ Value t188744 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t188744, e_80094); })}; invoke(t188742, NM(476), SITE(119367), t188743, uint32_t(5)); }); });
(void)({ const Value t188745 = P15_80093; ({ const Value t188746[] = {listed({listed({Value((a2_80095 - 0.8)), Value((b_80096 + 5.0))}), listed({Value((a2_80095 - 0.8)), Value((b_80096 + 5.4))}), listed({Value((a2_80095 + 10.6)), Value((b_80096 + 8.8))}), listed({Value((a2_80095 + 10.6)), Value((b_80096 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t188745, NM(562), SITE(119368), t188746, uint32_t(2)); }); });
if (less(get(P15_80093, NM(302), SITE(119369)), Value(1.6), 1)) {
(void)({ const Value t188747 = P15_80093; ({ const Value t188748[] = {({ const Value t188749 = global(NM(122), SITE(119370)); ({ const Value t188750[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13142, "", 2, {Value(a2_80095), Value(b_80096)}, 2))}; invoke(t188749, NM(123), SITE(119371), t188750, uint32_t(2)); }); }), ({ const Value t188751 = K2_80090; ({ const Value t188752[] = {G.BLACK3_1158, Value(0.2)}; invoke(t188751, NM(555), SITE(119372), t188752, uint32_t(2)); }); }), Value(0.6)}; invoke(t188747, NM(210), SITE(119373), t188748, uint32_t(3)); }); });
}
(void)({ const Value t188753 = P15_80093; ({ const Value t188754[] = {Value((a2_80095 + 2.0)), Value((b_80096 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t188755 = get(i_80091, NM(492), SITE(119374)); add(t188755, Value(e_80094)); }), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t188753, NM(569), SITE(119375), t188754, uint32_t(10)); }); });
}
} }
(void)({ const Value t188756 = P15_80093; ({ const Value t188757[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t188756, NM(562), SITE(119376), t188757, uint32_t(2)); }); });
(void)({ const Value t188758 = P15_80093; ({ const Value t188759[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t188758, NM(210), SITE(119377), t188759, uint32_t(3)); }); });
(void)({ const Value t188760 = P15_80093; ({ const Value t188761[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t188760, NM(349), SITE(119378), t188761, uint32_t(4)); }); });
(void)({ const Value t188762 = P15_80093; ({ const Value t188763[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2982}; invoke(t188762, NM(476), SITE(119379), t188763, uint32_t(5)); }); });
return undefined;
}
// bouldering 95084
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81008 = c[0]; Value q2_81009 = c[1]; Value T6_81010 = c[2]; 
Value P15_81011 = f477(K2_81008, T6_81010, undefined);
(void)({ const Value t191315[] = {P15_81011, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_81009, NM(495), SITE(120993))}; call(G.rockOf_3015, undefined, t191315, uint32_t(6)); });
(void)({ const Value t191316 = P15_81011; ({ const Value t191317[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t191316, NM(476), SITE(120994), t191317, uint32_t(5)); }); });
double u_81012 = (0.5 - (0.5 * std::cos(num(({ double t191318 = (num(get(K2_81008, NM(502), SITE(120995))) * 0.25); add(Value(t191318), get(q2_81009, NM(495), SITE(120996))); }))))); double b_81013 = (0.4 + (2.0 * u_81012));
(void)({ const Value t191319[] = {K2_81008, get(q2_81009, NM(493), SITE(120997)), ({ const Value t191320 = P15_81011; ({ const Value t191321[] = {Value(((-2.9) + (0.1 * std::fabs((b_81013 - 1.2)))))}; invoke(t191320, NM(477), SITE(120998), t191321, uint32_t(1)); }); }), ({ const Value t191322 = P15_81011; ({ const Value t191323[] = {Value((b_81013 - 0.2))}; invoke(t191322, NM(560), SITE(120999), t191323, uint32_t(1)); }); }), Value(((num(get(q2_81009, NM(495), SITE(121000))) * 3.0) + 7.0)), made(SHAPE(1963), {Value(1.0), TX(12879), TX(12880), made(SHAPE(1704), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K2_81008, NM(502), SITE(121001))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_3005, undefined, t191319, uint32_t(6)); });
(void)({ const Value t191324[] = {K2_81008, q2_81009, Value((-4.6)), made(SHAPE(56), {TX(1413), Value(1.0)})}; call(G.one7_3004, undefined, t191324, uint32_t(4)); });
(void)({ const Value t191325[] = {K2_81008, q2_81009, Value(3.8), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191325, uint32_t(5)); });
return undefined;
}
// lakeanglers 95483
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81242 = c[0]; Value q2_81243 = c[1]; Value T6_81244 = c[2]; 
if (!truthy(({ const Value t191877[] = {K2_81242, q2_81243}; call(G.byWater_2999, undefined, t191877, uint32_t(2)); }))) {
return undefined;
}
Value P15_81245 = f477(K2_81242, T6_81244, undefined); double n3_81246 = (2.0 + double(i32((num(({ const Value t191878 = T6_81244; ({ const Value t191879[] = {Value(1.0)}; invoke(t191878, NM(61), SITE(121330), t191879, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_81247 = 0.0;
for (; (e_81247 < n3_81246); (e_81247 = (e_81247 + 1.0))) {
{
double a2_81248 = (((e_81247 - (n3_81246 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_81247) & i32(1.0)))) {
(void)({ const Value t191881[] = {K2_81242, add(get(q2_81243, NM(103), SITE(121331)), Value(a2_81248)), get(q2_81243, NM(493), SITE(121332)), Value(1.0), ({ Value t191882 = get(q2_81243, NM(495), SITE(121333)); add(t191882, Value(e_81247)); })}; call(G.chair_2998, undefined, t191881, uint32_t(5)); });
}
double y12_81249 = (truthy(double(i32(e_81247) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t191883[] = {K2_81242, q2_81243, Value(a2_81248), ({ Obj* t191884 = object(5); t191884->put(NM(361), (truthy(double(i32(e_81247) & i32(1.0))) ? TX(2385) : TX(500))); t191884->put(NM(370), Value(1.0)); t191884->put(NM(297), Value(2.0)); t191884->put(NM(469), TX(12458)); copyInto(t191884, (truthy(double(i32(e_81247) & i32(1.0))) ? Value(object()) : made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t191884}; }), Value(e_81247)}; call(G.doer_3006, undefined, t191883, uint32_t(5)); });
Value at19_81250 = ({ const Value t191885[] = {K2_81242, add(add(get(q2_81243, NM(103), SITE(121334)), Value(a2_81248)), Value(2.6)), T6_81244, P15_81245}; call(G.shore3_3000, undefined, t191885, uint32_t(4)); });
if (!truthy(at19_81250)) {
continue;
}
(void)({ const Value t191886 = P15_81245; ({ const Value t191887[] = {listed({listed({listed({Value((a2_81248 + 0.3)), Value(y12_81249)}), listed({Value((a2_81248 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t191888 = get(K2_81242, NM(502), SITE(121335)); add(t191888, Value(e_81247)); }))))))})}), listed({listed({Value((a2_81248 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t191889 = get(K2_81242, NM(502), SITE(121336)); add(t191889, Value(e_81247)); }))))))}), at19_81250})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t191886, NM(210), SITE(121337), t191887, uint32_t(3)); }); });
}
} }
(void)({ const Value t191890 = P15_81245; ({ const Value t191891[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t191890, NM(476), SITE(121338), t191891, uint32_t(5)); }); });
return undefined;
}
// logpile 95602
Value w13347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81317 = c[0]; Value q2_81318 = c[1]; Value T6_81319 = c[2]; 
Value P15_81320 = f477(K2_81317, T6_81319, undefined);
{ double r4_81321 = 0.0;
for (; (r4_81321 < 3.0); (r4_81321 = (r4_81321 + 1.0))) {
{ double e_81322 = 0.0;
for (; ({ double t192067 = e_81322; (t192067 < (8.0 - r4_81321)); }); (e_81322 = (e_81322 + 1.0))) {
{
(void)({ const Value t192068 = P15_81320; ({ const Value t192069[] = {Value(({ double t192070 = ((-2.4) + (e_81322 * 0.7)); (t192070 + (r4_81321 * 0.35)); })), Value((0.34 + (r4_81321 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t192068, NM(349), SITE(121453), t192069, uint32_t(4)); }); });
(void)({ const Value t192071 = P15_81320; ({ const Value t192072[] = {Value(({ double t192073 = ((-2.4) + (e_81322 * 0.7)); (t192073 + (r4_81321 * 0.35)); })), Value((0.34 + (r4_81321 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t192071, NM(349), SITE(121454), t192072, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t192074[] = {K2_81317}; call(G.snowy6_3002, undefined, t192074, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t192078 = less(({ const Value t192075 = T6_81319; ({ const Value t192076[] = {Value(1.0)}; invoke(t192075, NM(61), SITE(121455), t192076, uint32_t(1)); }); }), Value(0.5), 0); !t192078 ? Value(t192078) : ({ const Value t192077[] = {K2_81317}; call(G.out5_3001, undefined, t192077, uint32_t(1)); }); }))) {
(void)({ const Value t192079[] = {K2_81317, q2_81318, Value(4.2), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(4.0), TX(12924)})}; call(G.one7_3004, undefined, t192079, uint32_t(4)); });
}
return undefined;
}
// maize 97553
Value w13514(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82289 = c[0]; 
Value L5_82290 = Value(array()); double N8_82291 = 8.0;
{ Box* i_82292 = box(Value(0.0));
for (bool t194318 = false;; t194318 = true) { if (t194318) { i_82292 = box(i_82292->v); (i_82292->v = Value((num(i_82292->v) + 1.0)));
 } if (!less(i_82292->v, Value(N8_82291), 0)) break;
{
double x_82294 = ({ double t194319 = ((num(i_82292->v) - ((N8_82291 - 1.0) / 2.0)) * 0.13); (t194319 + (0.1 * (num(f13515(Value(1.0), s2_82289, i_82292)) - 0.5))); }); double t_82295 = ({ double t194320 = (0.6 + (0.32 * num(f13515(Value(2.0), s2_82289, i_82292)))); (t194320 - ((0.1 * std::fabs((num(i_82292->v) - ((N8_82291 - 1.0) / 2.0)))) / N8_82291)); }); double bend4_82296 = (0.1 * (num(f13515(Value(3.0), s2_82289, i_82292)) - 0.5));
Value m3_82298 = f13516(0.55, x_82294, bend4_82296, t_82295); Value e_82299 = f13516(1.0, x_82294, bend4_82296, t_82295);
(void)({ const Value t194321 = L5_82290; ({ const Value t194322[] = {listed({listed({Value((x_82294 - 0.013)), Value(0.0)}), listed({Value((num(element(m3_82298, 0.0)) - 0.01)), element(m3_82298, 1.0)}), listed({Value((num(element(e_82299, 0.0)) - 0.005)), element(e_82299, 1.0)}), listed({add(element(e_82299, 0.0), Value(0.005)), element(e_82299, 1.0)}), listed({add(element(m3_82298, 0.0), Value(0.01)), element(m3_82298, 1.0)}), listed({Value((x_82294 + 0.013)), Value(0.0)})})}; invoke(t194321, NM(2), SITE(122761), t194322, uint32_t(1)); }); });
double n3_82300 = (6.0 + double(i32((num(f13515(Value(4.0), s2_82289, i_82292)) * 2.0)) | i32(0.0)));
{ double k_82303 = 0.0;
for (; (k_82303 < n3_82300); (k_82303 = (k_82303 + 1.0))) {
{
double u_82304 = (0.16 + ((0.74 * ({ double t194324 = k_82303; (t194324 + (0.5 * num(f13515(Value((10.0 + k_82303)), s2_82289, i_82292)))); })) / n3_82300)); double d_82305 = (truthy(double(i32(({ double t194325 = k_82303; (t194325 + double(i32(num(i_82292->v)) & i32(1.0))); })) & i32(1.0))) ? 1.0 : (-1.0)); double r4_82306 = ((0.17 + (0.1 * num(f13515(Value((20.0 + k_82303)), s2_82289, i_82292)))) * (1.0 - (0.45 * std::fabs((u_82304 - 0.5))))); double up6_82307 = (0.07 + (0.07 * num(f13515(Value((30.0 + k_82303)), s2_82289, i_82292)))); double down5_82308 = (0.05 + ((0.12 * num(f13515(Value((40.0 + k_82303)), s2_82289, i_82292))) * (1.2 - u_82304))); double w_82309 = 0.017; const Value t194326 = listOf(f13516(u_82304, x_82294, bend4_82296, t_82295)); Value X_82310 = element(t194326, 0.0); Value Y_82311 = element(t194326, 1.0); Value over25_82312 = Value(array()); Value under13_82313 = Value(array());
{ double q2_82314 = 0.0;
for (; (q2_82314 <= 5.0); (q2_82314 = (q2_82314 + 1.0))) {
{
double v_82315 = (q2_82314 / 5.0); Value a2_82316 = add(X_82310, Value(((d_82305 * r4_82306) * ((v_82315 * 1.15) - ((0.15 * v_82315) * v_82315))))); double c2_82317 = (num(add(Y_82311, Value(((up6_82307 * std::sin((M_PI * Jmin(1.0, (v_82315 * 0.95))))) * 1.5)))) - ((down5_82308 * v_82315) * v_82315)); double k__82318 = (w_82309 * std::sin((M_PI * (0.12 + (0.88 * v_82315)))));
(void)({ const Value t194328 = over25_82312; ({ const Value t194329[] = {listed({a2_82316, Value((c2_82317 + k__82318))})}; invoke(t194328, NM(2), SITE(122762), t194329, uint32_t(1)); }); });
(void)({ const Value t194330 = under13_82313; ({ const Value t194331[] = {listed({a2_82316, Value((c2_82317 - k__82318))})}; invoke(t194330, NM(1181), SITE(122763), t194331, uint32_t(1)); }); });
}
} }
(void)({ const Value t194332 = L5_82290; ({ const Value t194333[] = {({ Arr* t194334 = array(2); spread(t194334, over25_82312); spread(t194334, under13_82313); Value{t194334}; })}; invoke(t194332, NM(2), SITE(122764), t194333, uint32_t(1)); }); });
}
} }
for (Walk t194335(listed({Value((-2.0)), Value((-1.0)), Value(0.0), Value(1.0), Value(2.0)})); t194335.next();) { Value q2_82319 = t194335.now();
{
double a2_82320 = ({ double t194336 = (num(q2_82319) * 0.32); (t194336 + (0.2 * (num(f13515(add(Value(50.0), q2_82319), s2_82289, i_82292)) - 0.5))); }); double r4_82321 = (0.085 + (0.03 * num(f13515(add(Value(60.0), q2_82319), s2_82289, i_82292))));
(void)({ const Value t194337 = L5_82290; ({ const Value t194338[] = {({ const Value t194339[] = {element(e_82299, 0.0), Value((num(element(e_82299, 1.0)) - 0.01)), add(element(e_82299, 0.0), Value((std::sin(a2_82320) * r4_82321))), add(element(e_82299, 1.0), Value((std::cos(a2_82320) * r4_82321))), Value(0.005), Value(0.003)}; call(G.stick2_3055, undefined, t194339, uint32_t(6)); })}; invoke(t194337, NM(2), SITE(122765), t194338, uint32_t(1)); }); });
}
}
if (less(f13515(Value(70.0), s2_82289, i_82292), Value(0.45), 0)) {
{
const Value t194340 = listOf(f13516((0.44 + (0.1 * num(f13515(Value(71.0), s2_82289, i_82292)))), x_82294, bend4_82296, t_82295)); Value X_82322 = element(t194340, 0.0); Value Y_82323 = element(t194340, 1.0); double d_82324 = (less(f13515(Value(72.0), s2_82289, i_82292), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t194341 = L5_82290; ({ const Value t194342[] = {listed({listed({X_82322, Y_82323}), listed({add(X_82322, Value((d_82324 * 0.035))), add(Y_82323, Value(0.02))}), listed({add(X_82322, Value((d_82324 * 0.052))), add(Y_82323, Value(0.1))}), listed({add(X_82322, Value((d_82324 * 0.034))), add(Y_82323, Value(0.13))}), listed({add(X_82322, Value((d_82324 * 0.008))), add(Y_82323, Value(0.07))})})}; invoke(t194341, NM(2), SITE(122766), t194342, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t194343[] = {({ const Value t194344[] = {L5_82290}; call(G.many2_3054, undefined, t194344, uint32_t(1)); }), listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.58)), Value(0.7)}), listed({Value((-0.4)), Value(0.86)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.0), Value(0.92)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.42), Value(0.84)}), listed({Value(0.6), Value(0.66)}), listed({Value(0.62), Value(0.3)}), listed({Value(0.55), Value(0.0)})})}; call(G.far4_3058, undefined, t194343, uint32_t(2)); });
}
// h4 97629
Value f13525(Value n3_82375, Value s2_82370) { Globals& G = *now_; 
return ({ const Value t194405[] = {s2_82370, n3_82375}; call(G.hash_268, undefined, t194405, uint32_t(2)); });
}
// function 98907
Value w13721(const Call& c) { (void)c;   const Value K2_83217 = c.fn->held_()[0]; const Value i_83218 = c.fn->held_()[1];   
{ double j_83225 = 0.0;
for (; (j_83225 < 5.0); (j_83225 = (j_83225 + 1.0))) {
(void)({ const Value t196591 = K2_83217; ({ const Value t196592[] = {({ Value t196593 = add(get(i_83218, NM(103), SITE(124147)), Value(10.0)); add(t196593, Value((j_83225 * 1.3))); }), Value((num(get(i_83218, NM(493), SITE(124148))) - 1.0)), ({ Obj* t196594 = object(4); copyInto(t196594, ({ const Value t196595 = K2_83217; ({ const Value t196596[] = {Value(Jmod(num(({ Value t196597 = get(i_83218, NM(492), SITE(124149)); add(t196597, Value(j_83225)); })), 67.0))}; invoke(t196595, NM(631), SITE(124150), t196596, uint32_t(1)); }); })); t196594->put(NM(460), ({ Value t196598 = listed({TX(12930), TX(13085), TX(12930), TX(13086), TX(1160)}); element(t196598, j_83225); })); t196594->put(NM(152), Value(((j_83225 == 2.0) ? 0.7 : 1.0))); t196594->put(NM(370), Value((truthy(double(i32(j_83225) & i32(1.0))) ? (-1.0) : 1.0))); Value{t196594}; })}; invoke(t196591, NM(505), SITE(124151), t196592, uint32_t(3)); }); });
} }
return undefined;
}
// function 99079
Value w13737(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83318 = c.fn->held_()[0]; const Value T6_83320 = c.fn->held_()[1]; const double W9_83326 = num(c.fn->held_()[2]); const Value m3_83325 = c.fn->held_()[3]; const Value PY_83323 = c.fn->held_()[4]; const Value i_83319 = c.fn->held_()[5];   
{ double j_83336 = 0.0;
for (; (j_83336 < 7.0); (j_83336 = (j_83336 + 1.0))) {
{
double a2_83337 = ((-0.6) + (j_83336 * 0.2));
Value P15_83338 = ({ const Value t196949[] = {K2_83318, ({ Value t196950 = get(T6_83320, NM(477), SITE(124441)); add(t196950, Value(((a2_83337 * W9_83326) * num(m3_83325)))); }), Value(({ Value t196956 = ({ const Value t196951[] = {({ const Value t196952 = get(K2_83318, NM(104), SITE(124442)); ({ const Value t196953[] = {add(get(i_83319, NM(103), SITE(124443)), Value((a2_83337 * W9_83326))), get(i_83319, NM(493), SITE(124444))}; invoke(t196952, NM(81), SITE(124445), t196953, uint32_t(2)); }); }), get(i_83319, NM(493), SITE(124446))}; call(PY_83323, undefined, t196951, uint32_t(2)); }); (num(t196956) - (((13.0 * (1.0 - (a2_83337 * a2_83337))) * (0.35 + (0.4 * num(({ const Value t196954 = T6_83320; ({ const Value t196955[] = {Value(j_83336)}; invoke(t196954, NM(61), SITE(124447), t196955, uint32_t(1)); }); }))))) * num(m3_83325))); })), Value(Jmax(num(m3_83325), 2.0)), get(T6_83320, NM(49), SITE(124448))}; call(G.pen4_2825, undefined, t196949, uint32_t(5)); });
(void)({ const Value t196957 = P15_83338; ({ const Value t196958[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t196959 = T6_83320; ({ const Value t196960[] = {({ Value t196962 = G.STRONG_3088; element(t196962, Jmod(num(({ double t196961 = (j_83336 * 2.0); add(Value(t196961), get(i_83319, NM(492), SITE(124449))); })), 9.0)); })}; invoke(t196959, NM(559), SITE(124450), t196960, uint32_t(1)); }); }), Value(false)}; invoke(t196957, NM(476), SITE(124451), t196958, uint32_t(6)); }); });
(void)({ const Value t196963 = P15_83338; ({ const Value t196964[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t196965 = T6_83320; ({ const Value t196966[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t196965, NM(559), SITE(124452), t196966, uint32_t(1)); }); })}; invoke(t196963, NM(349), SITE(124453), t196964, uint32_t(4)); }); });
(void)({ const Value t196967 = P15_83338; ({ const Value t196968[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t196969 = T6_83320; ({ const Value t196970[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t196969, NM(559), SITE(124454), t196970, uint32_t(1)); }); }), Value(false)}; invoke(t196967, NM(476), SITE(124455), t196968, uint32_t(6)); }); });
}
} }
return undefined;
}
// under13 99758
Value f13772(double a2_83556, Value col_83557, Value c2_83550, Value B14_83542, double y_83548, Value F6_83547, Value K2_83540, Value T6_83543, Value L5_83551) { 
(void)({ const Value t197725 = c2_83550; invoke(t197725, NM(119), SITE(124912), nullptr, uint32_t(0)); });
(void)({ const Value t197726 = c2_83550; ({ const Value t197727[] = {({ const Value t197728 = B14_83542; ({ const Value t197729[] = {Value((-a2_83556))}; invoke(t197728, NM(477), SITE(124913), t197729, uint32_t(1)); }); }), ({ const Value t197730 = B14_83542; ({ const Value t197731[] = {Value(y_83548)}; invoke(t197730, NM(560), SITE(124914), t197731, uint32_t(1)); }); })}; invoke(t197726, NM(326), SITE(124915), t197727, uint32_t(2)); }); });
(void)({ const Value t197732 = c2_83550; ({ const Value t197733[] = {({ const Value t197734 = B14_83542; ({ const Value t197735[] = {Value(a2_83556)}; invoke(t197734, NM(477), SITE(124916), t197735, uint32_t(1)); }); }), ({ const Value t197736 = B14_83542; ({ const Value t197737[] = {Value(y_83548)}; invoke(t197736, NM(560), SITE(124917), t197737, uint32_t(1)); }); })}; invoke(t197732, NM(276), SITE(124918), t197733, uint32_t(2)); }); });
(void)({ const Value t197738 = c2_83550; ({ const Value t197739[] = {({ const Value t197740 = F6_83547; ({ const Value t197741[] = {Value(a2_83556)}; invoke(t197740, NM(477), SITE(124919), t197741, uint32_t(1)); }); }), ({ const Value t197742 = F6_83547; ({ const Value t197743[] = {Value(y_83548)}; invoke(t197742, NM(560), SITE(124920), t197743, uint32_t(1)); }); })}; invoke(t197738, NM(276), SITE(124921), t197739, uint32_t(2)); }); });
(void)({ const Value t197744 = c2_83550; ({ const Value t197745[] = {({ const Value t197746 = F6_83547; ({ const Value t197747[] = {Value((-a2_83556))}; invoke(t197746, NM(477), SITE(124922), t197747, uint32_t(1)); }); }), ({ const Value t197748 = F6_83547; ({ const Value t197749[] = {Value(y_83548)}; invoke(t197748, NM(560), SITE(124923), t197749, uint32_t(1)); }); })}; invoke(t197744, NM(276), SITE(124924), t197745, uint32_t(2)); }); });
(void)({ const Value t197750 = c2_83550; invoke(t197750, NM(277), SITE(124925), nullptr, uint32_t(0)); });
(void)({ const Value t197751 = f13771(col_83557, K2_83540, T6_83543, L5_83551); set(c2_83550, NM(27), t197751, SITE(124926)); t197751; });
(void)({ const Value t197752 = c2_83550; invoke(t197752, NM(204), SITE(124927), nullptr, uint32_t(0)); });
return undefined;
}
// hand7 100034
Value f13813(double x_83688, double y_83689, double k_83690, Value q2_83691, Value P15_83685, Value S44_83684, Value mat5_83686) { 
(void)({ const Value t198010 = P15_83685; ({ const Value t198011[] = {listed({listed({listed({Value(x_83688), Value((y_83689 + (0.55 * k_83690)))}), listed({Value(x_83688), Value((y_83689 + (0.8 * k_83690)))})})}), get(S44_83684, NM(190), SITE(125092)), Value(1.4)}; invoke(t198010, NM(210), SITE(125093), t198011, uint32_t(3)); }); });
{ double e_83692 = 0.0;
for (; (e_83692 < 3.0); (e_83692 = (e_83692 + 1.0))) {
(void)({ const Value t198013 = P15_83685; ({ const Value t198014[] = {listed({listed({Value(((x_83688 - (0.3 * k_83690)) + (e_83692 * 0.02))), Value(((y_83689 + (0.42 * k_83690)) - ((e_83692 * 0.22) * k_83690)))}), listed({Value((x_83688 - (0.24 * k_83690))), Value(((y_83689 + (0.2 * k_83690)) - ((e_83692 * 0.22) * k_83690)))}), listed({Value(x_83688), Value(((y_83689 + (0.1 * k_83690)) - ((e_83692 * 0.22) * k_83690)))}), listed({Value((x_83688 + (0.24 * k_83690))), Value(((y_83689 + (0.2 * k_83690)) - ((e_83692 * 0.22) * k_83690)))}), listed({Value((x_83688 + (0.3 * k_83690))), Value(((y_83689 + (0.42 * k_83690)) - ((e_83692 * 0.22) * k_83690)))}), listed({Value(x_83688), Value(((y_83689 + (0.56 * k_83690)) - ((e_83692 * 0.22) * k_83690)))})}), ({ const Value t198015[] = {q2_83691}; call(mat5_83686, undefined, t198015, uint32_t(1)); }), Value((e_83692 < 2.0))}; invoke(t198013, NM(562), SITE(125094), t198014, uint32_t(3)); }); });
} }
return undefined;
}
// chir 100890
Value w13937(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199199[] = {Value(6.0), ({ const Value t199200[] = {G.chir_3200}; call(G.mid3_3204, undefined, t199200, uint32_t(1)); })}; call(G.set7_3181, undefined, t199199, uint32_t(2)); });
}
// plant4 101578
Value w13959(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84276 = c[0]; Value P15_84277 = c[1]; Value a2_84278 = c[2]; Value h4_84279 = c[3]; Value s2_84280 = c[4]; Value q2_84281 = c[5]; 
const Value t199328 = K2_84276; needObject(t199328); Value c2_84282 = get(t199328, NM(186), SITE(125782)); Value G22_84283 = ({ const Value t199329[] = {s2_84280}; call(G.palm4_3189, undefined, t199329, uint32_t(1)); });
(void)({ const Value t199336 = ({ const Value t199330 = K2_84276; ({ const Value t199331[] = {({ const Value t199332 = K2_84276; ({ const Value t199333[] = {({ const Value t199334 = get(K2_84276, NM(207), SITE(125783)); ({ const Value t199335[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t199334, NM(193), SITE(125784), t199335, uint32_t(1)); }); }), get(get(K2_84276, NM(207), SITE(125785)), NM(104), SITE(125786)), Value((0.35 * num(get(get(K2_84276, NM(207), SITE(125787)), NM(65), SITE(125788)))))}; invoke(t199332, NM(556), SITE(125789), t199333, uint32_t(3)); }); })}; invoke(t199330, NM(555), SITE(125790), t199331, uint32_t(1)); }); }); set(c2_84282, NM(27), t199336, SITE(125791)); t199336; });
(void)f13960(listed({get(G22_84283, NM(52), SITE(125792))}), c2_84282, P15_84277, a2_84278, h4_84279);
(void)({ const Value t199337 = q2_84281; set(c2_84282, NM(27), t199337, SITE(125793)); t199337; });
(void)f13960(({ const Value t199338 = get(G22_84283, NM(51), SITE(125794)); ({ const Value t199339[] = {Value(function(w13961, "", 1, {G22_84283}, 2))}; invoke(t199338, NM(70), SITE(125795), t199339, uint32_t(1)); }); }), c2_84282, P15_84277, a2_84278, h4_84279);
return undefined;
}
// skyscrapers 102234
Value w14006(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84758 = c[0]; Value i_84759 = c[1]; Value T6_84760 = c[2]; 
const Value t200823 = T6_84760; needObject(t200823); Value r4_84761 = get(t200823, NM(61), SITE(126741)); const Value t200824 = K2_84758; needObject(t200824); Value c2_84762 = get(t200824, NM(186), SITE(126742)); Value css12_84763 = get(t200824, NM(555), SITE(126743)); Value L5_84764 = get(t200824, NM(207), SITE(126744)); double m3_84765 = Jmax(num(get(T6_84760, NM(302), SITE(126745))), 0.3); Value P15_84766 = ({ const Value t200825[] = {K2_84758, get(T6_84760, NM(477), SITE(126746)), add(get(T6_84760, NM(8), SITE(126747)), Value(2.0)), Value(m3_84765), get(T6_84760, NM(49), SITE(126748))}; call(G.pen5_3174, undefined, t200825, uint32_t(5)); }); Value l_84767 = Value(array());
(void)({ const double t200826 = 0.8; set(c2_84762, NM(290), Value(t200826), SITE(126749)); t200826; });
{ double j_84768 = 0.0;
for (; (j_84768 < 13.0); (j_84768 = (j_84768 + 1.0))) {
{
double a2_84769 = ({ double t200829 = ((j_84768 - 6.5) * 24.0); (t200829 + (12.0 * num(({ const Value t200828[] = {Value(1.0), Value(j_84768)}; call(r4_84761, undefined, t200828, uint32_t(2)); })))); }); double mid6_84770 = (1.0 - (std::fabs((j_84768 - 6.0)) / 7.0)); double h4_84771 = ({ double t200832 = (18.0 + (30.0 * num(({ const Value t200830[] = {Value(2.0), Value(j_84768)}; call(r4_84761, undefined, t200830, uint32_t(2)); })))); (t200832 + ((120.0 * mid6_84770) * num(({ const Value t200831[] = {Value(3.0), Value(j_84768)}; call(r4_84761, undefined, t200831, uint32_t(2)); })))); }); double w_84772 = (13.0 + (9.0 * num(({ const Value t200833[] = {Value(4.0), Value(j_84768)}; call(r4_84761, undefined, t200833, uint32_t(2)); })))); Value q2_84773 = ({ const Value t200834 = T6_84760; ({ const Value t200835[] = {({ Value t200837 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t200837, double(i32((num(({ const Value t200836[] = {Value(5.0), Value(j_84768)}; call(r4_84761, undefined, t200836, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t200834, NM(559), SITE(126750), t200835, uint32_t(1)); }); });
(void)({ const Value t200838 = P15_84766; ({ const Value t200839[] = {Value(a2_84769), Value(0.0), Value(w_84772), Value(h4_84771), q2_84773}; invoke(t200838, NM(476), SITE(126751), t200839, uint32_t(5)); }); });
if (less(({ const Value t200840[] = {Value(6.0), Value(j_84768)}; call(r4_84761, undefined, t200840, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t200841 = P15_84766; ({ const Value t200842[] = {Value((a2_84769 + (w_84772 * 0.14))), Value(h4_84771), Value((w_84772 * 0.72)), Value(5.0), q2_84773}; invoke(t200841, NM(476), SITE(126752), t200842, uint32_t(5)); }); });
(void)({ const Value t200843 = P15_84766; ({ const Value t200844[] = {Value((a2_84769 + (w_84772 * 0.3))), Value((h4_84771 + 5.0)), Value((w_84772 * 0.4)), Value(4.0), q2_84773}; invoke(t200843, NM(476), SITE(126753), t200844, uint32_t(5)); }); });
}
}
if ((h4_84771 > 80.0)) {
{
(void)({ const Value t200845 = P15_84766; ({ const Value t200846[] = {listed({listed({listed({Value((a2_84769 + (w_84772 / 2.0))), Value((less(({ const Value t200847[] = {Value(6.0), Value(j_84768)}; call(r4_84761, undefined, t200847, uint32_t(2)); }), Value(0.35), 0) ? (h4_84771 + 9.0) : h4_84771))}), listed({Value((a2_84769 + (w_84772 / 2.0))), Value((h4_84771 + 16.0))})})})}; invoke(t200845, NM(210), SITE(126754), t200846, uint32_t(1)); }); });
if (truthy(get(T6_84760, NM(24), SITE(126755)))) { (void)({ const Value t200848 = l_84767; ({ const Value t200849[] = {listed({Value((a2_84769 + (w_84772 / 2.0))), Value((h4_84771 + 16.0))})}; invoke(t200848, NM(2), SITE(126756), t200849, uint32_t(1)); }); });
 }
}
}
double rows6_84774 = Jmin(9.0, double(i32(((h4_84771 * m3_84765) / 5.0)) | i32(0.0))); double cols3_84775 = Jmin(4.0, double(i32(((w_84772 * m3_84765) / 3.0)) | i32(0.0)));
if (less(get(L5_84764, NM(65), SITE(126757)), Value(0.01), 1)) {
{
(void)({ const Value t200851 = ({ const Value t200850[] = {G.WARM15_3165, Value((0.8 * num(get(L5_84764, NM(65), SITE(126758)))))}; call(css12_84763, undefined, t200850, uint32_t(2)); }); set(c2_84762, NM(27), t200851, SITE(126759)); t200851; });
{ double e_84776 = 0.0;
for (; (e_84776 < rows6_84774); (e_84776 = (e_84776 + 1.0))) {
{ double k_84777 = 0.0;
for (; (k_84777 < cols3_84775); (k_84777 = (k_84777 + 1.0))) {
if (less(({ const Value t200854[] = {({ Value t200855 = get(i_84759, NM(492), SITE(126760)); add(t200855, Value(j_84768)); }), Value(e_84776), Value(k_84777)}; call(G.hash_268, undefined, t200854, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t200856 = c2_84762; ({ const Value t200857[] = {({ const Value t200858 = P15_84766; ({ const Value t200859[] = {Value((a2_84769 + ((w_84772 * (k_84777 + 0.4)) / cols3_84775)))}; invoke(t200858, NM(477), SITE(126761), t200859, uint32_t(1)); }); }), ({ const Value t200860 = P15_84766; ({ const Value t200861[] = {Value(((h4_84771 * (e_84776 + 0.7)) / rows6_84774))}; invoke(t200860, NM(560), SITE(126762), t200861, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t200856, NM(46), SITE(126763), t200857, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t200862[] = {Value(7.0), Value(j_84768)}; call(r4_84761, undefined, t200862, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t200867 = ({ const Value t200863[] = {({ Value t200866 = G.NEON3_3169; element(t200866, ({ Value t200865 = G.COLS3_3170; element(t200865, Jmod(({ double t200864 = j_84768; (t200864 + std::floor((num(get(K2_84758, NM(502), SITE(126764))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L5_84764, NM(65), SITE(126765)))))}; call(css12_84763, undefined, t200863, uint32_t(2)); }); set(c2_84762, NM(27), t200867, SITE(126766)); t200867; });
(void)({ const Value t200868 = c2_84762; ({ const Value t200869[] = {({ const Value t200870 = P15_84766; ({ const Value t200871[] = {Value(a2_84769)}; invoke(t200870, NM(477), SITE(126767), t200871, uint32_t(1)); }); }), ({ const Value t200872 = P15_84766; ({ const Value t200873[] = {Value(h4_84771)}; invoke(t200872, NM(560), SITE(126768), t200873, uint32_t(1)); }); }), Value((w_84772 * m3_84765)), Value(1.5)}; invoke(t200868, NM(46), SITE(126769), t200869, uint32_t(4)); }); });
(void)({ const Value t200874 = c2_84762; ({ const Value t200875[] = {({ const Value t200876 = P15_84766; ({ const Value t200877[] = {Value(a2_84769)}; invoke(t200876, NM(477), SITE(126770), t200877, uint32_t(1)); }); }), ({ const Value t200878 = P15_84766; ({ const Value t200879[] = {Value(h4_84771)}; invoke(t200878, NM(560), SITE(126771), t200879, uint32_t(1)); }); }), Value(1.2), Value(((h4_84771 * m3_84765) * 0.7))}; invoke(t200874, NM(46), SITE(126772), t200875, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_84765 > 0.5)) {
{
Value n3_84778 = ({ const Value t200880[] = {Value(double(i32((h4_84771 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_264, undefined, t200880, uint32_t(3)); });
(void)({ const Value t200881 = P15_84766; ({ const Value t200882[] = {({ const Value t200883 = global(NM(122), SITE(126773)); ({ const Value t200884[] = {made(SHAPE(6), {Value((num(n3_84778) - 1.0))}), Value(function(w14007, "", 2, {Value(a2_84769), Value(w_84772), Value(h4_84771), n3_84778}, 2))}; invoke(t200883, NM(123), SITE(126774), t200884, uint32_t(2)); }); }), ({ const Value t200885[] = {G.BLACK12_3166, Value(0.14)}; call(css12_84763, undefined, t200885, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_84765)))}; invoke(t200881, NM(210), SITE(126775), t200882, uint32_t(3)); }); });
(void)({ const Value t200886 = P15_84766; ({ const Value t200887[] = {Value((a2_84769 + (w_84772 * 0.62))), Value(0.0), Value((w_84772 * 0.38)), Value(h4_84771), ({ const Value t200888[] = {G.BLACK12_3166, Value(0.09)}; call(css12_84763, undefined, t200888, uint32_t(2)); }), Value(false)}; invoke(t200886, NM(476), SITE(126776), t200887, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t200889(l_84767); t200889.next();) { const Value t200890 = listOf(t200889.now()); Value a2_84781 = element(t200890, 0.0); Value b_84782 = element(t200890, 1.0);
{
(void)({ const Value t200892 = ({ const Value t200891[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_84764, NM(65), SITE(126777))}; call(css12_84763, undefined, t200891, uint32_t(2)); }); set(c2_84762, NM(27), t200892, SITE(126778)); t200892; });
(void)({ const Value t200893 = c2_84762; ({ const Value t200894[] = {Value((num(({ const Value t200895 = P15_84766; ({ const Value t200896[] = {a2_84781}; invoke(t200895, NM(477), SITE(126779), t200896, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t200897 = P15_84766; ({ const Value t200898[] = {b_84782}; invoke(t200897, NM(560), SITE(126780), t200898, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t200893, NM(46), SITE(126781), t200894, uint32_t(4)); }); });
}
}
return undefined;
}
// function 102290
Value w14011(const Call& c) { (void)c;     Value a2_84807 = c[0]; 
return listed({a2_84807, Value(7.0)});
}
// function 102416
Value w14022(const Call& c) { (void)c;     Value a2_84899 = c[0]; 
return listed({listed({a2_84899, Value(0.0)}), listed({a2_84899, Value(2.3)})});
}
// shade7 103280
Value w14076(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85332 = c[0]; Value a2_85333 = c[1]; 
return ({ const Value t202452 = K2_85332; ({ const Value t202453[] = {G.BLACK13_3252, a2_85333}; invoke(t202452, NM(555), SITE(127898), t202453, uint32_t(2)); }); });
}
// hallgate 104117
Value w14111(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85559 = c[0]; Value i_85560 = c[1]; Value T6_85561 = c[2]; 
Value P15_85562 = ({ const Value t203087[] = {K2_85559, i_85560, T6_85561}; call(G.PT_3256, undefined, t203087, uint32_t(3)); }); const Value t203088 = T6_85561; needObject(t203088); Value r4_85563 = get(t203088, NM(61), SITE(128258)); Value wall6_85564 = ({ const Value t203089 = T6_85561; ({ const Value t203090[] = {({ Value t203092 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t203092, double(i32((num(({ const Value t203091[] = {Value(1.0)}; call(r4_85563, undefined, t203091, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203089, NM(559), SITE(128259), t203090, uint32_t(1)); }); }); Value green5_85565 = ({ const Value t203093 = T6_85561; ({ const Value t203094[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t203093, NM(559), SITE(128260), t203094, uint32_t(1)); }); }); Value pale2_85566 = ({ const Value t203095 = T6_85561; ({ const Value t203096[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t203095, NM(559), SITE(128261), t203096, uint32_t(1)); }); }); Value dk_85567 = ({ const Value t203097 = K2_85559; ({ const Value t203098[] = {({ const Value t203099 = K2_85559; ({ const Value t203100[] = {({ const Value t203101 = get(K2_85559, NM(207), SITE(128262)); ({ const Value t203102[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t203101, NM(193), SITE(128263), t203102, uint32_t(1)); }); }), G.WARM16_3251, Value((0.5 * num(get(get(K2_85559, NM(207), SITE(128264)), NM(65), SITE(128265)))))}; invoke(t203099, NM(556), SITE(128266), t203100, uint32_t(3)); }); })}; invoke(t203097, NM(555), SITE(128267), t203098, uint32_t(1)); }); });
(void)({ const Value t203103 = P15_85562; ({ const Value t203104[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t203105 = T6_85561; ({ const Value t203106[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t203105, NM(559), SITE(128268), t203106, uint32_t(1)); }); })}; invoke(t203103, NM(476), SITE(128269), t203104, uint32_t(5)); }); });
(void)({ const Value t203107 = P15_85562; ({ const Value t203108[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall6_85564}; invoke(t203107, NM(476), SITE(128270), t203108, uint32_t(5)); }); });
(void)({ const Value t203109 = P15_85562; ({ const Value t203110[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall6_85564}; invoke(t203109, NM(476), SITE(128271), t203110, uint32_t(5)); }); });
for (Walk t203111(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t203111.next();) { const Value t203112 = listOf(t203111.now()); Value a2_85569 = element(t203112, 0.0); Value w_85570 = element(t203112, 1.0); Value h4_85571 = element(t203112, 2.0);
{
(void)({ const Value t203113 = P15_85562; ({ const Value t203114[] = {listed({listed({Value((num(a2_85569) - num(w_85570))), Value(0.5)}), listed({Value((num(a2_85569) - num(w_85570))), Value((num(h4_85571) - 0.8))}), listed({Value((num(a2_85569) - num(w_85570))), h4_85571, a2_85569, add(h4_85571, Value(0.1))}), listed({add(a2_85569, w_85570), h4_85571, add(a2_85569, w_85570), Value((num(h4_85571) - 0.8))}), listed({add(a2_85569, w_85570), Value(0.5)})}), dk_85567}; invoke(t203113, NM(747), SITE(128272), t203114, uint32_t(2)); }); });
(void)({ const Value t203115 = P15_85562; ({ const Value t203116[] = {listed({listed({Value(((num(a2_85569) - num(w_85570)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_85569) - num(w_85570)) - 0.3)), Value((num(h4_85571) - 0.7))}), listed({Value(((num(a2_85569) - num(w_85570)) - 0.2)), add(h4_85571, Value(0.5)), a2_85569, add(h4_85571, Value(0.6))}), listed({add(add(a2_85569, w_85570), Value(0.2)), add(h4_85571, Value(0.5)), add(add(a2_85569, w_85570), Value(0.3)), Value((num(h4_85571) - 0.7))}), listed({add(add(a2_85569, w_85570), Value(0.3)), Value(0.5)})}), null, pale2_85566}; invoke(t203115, NM(747), SITE(128273), t203116, uint32_t(3)); }); });
}
}

(void)f14112((-7.6), 4.6, 5.3, 1.5, P15_85562, green5_85565, T6_85561);
(void)f14112(7.6, 4.6, 5.3, 1.5, P15_85562, green5_85565, T6_85561);
(void)f14112(0.0, 6.2, 7.5, 2.0, P15_85562, green5_85565, T6_85561);
(void)({ const Value t203117 = P15_85562; ({ const Value t203118[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t203119 = T6_85561; ({ const Value t203120[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t203119, NM(559), SITE(128274), t203120, uint32_t(1)); }); })}; invoke(t203117, NM(476), SITE(128275), t203118, uint32_t(5)); }); });
(void)({ const Value t203121 = P15_85562; ({ const Value t203122[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t203123 = T6_85561; ({ const Value t203124[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t203123, NM(559), SITE(128276), t203124, uint32_t(1)); }); }), Value(false)}; invoke(t203121, NM(476), SITE(128277), t203122, uint32_t(6)); }); });
for (Walk t203125(listed({Value((-3.4)), Value(3.4)})); t203125.next();) { Value a2_85577 = t203125.now();
(void)({ const Value t203126[] = {K2_85559, P15_85562, a2_85577, Value(3.6), get(G.NEON3_3169, NM(24), SITE(128278)), Value(0.5)}; call(G.silk_3272, undefined, t203126, uint32_t(6)); });
}
for (Walk t203127(listed({Value((-1.0)), Value(1.0)})); t203127.next();) { Value d_85578 = t203127.now();
{
(void)({ const Value t203128 = P15_85562; ({ const Value t203129[] = {({ const Value t203130[] = {add(get(i_85560, NM(492), SITE(128279)), d_85578), Value((num(d_85578) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t203130, uint32_t(7)); }), ({ const Value t203131 = T6_85561; ({ const Value t203132[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t203131, NM(559), SITE(128280), t203132, uint32_t(1)); }); })}; invoke(t203128, NM(562), SITE(128281), t203129, uint32_t(2)); }); });
(void)({ const Value t203133 = P15_85562; ({ const Value t203134[] = {listed({listed({listed({Value((num(d_85578) * 14.4)), Value(0.0)}), listed({Value((num(d_85578) * 14.4)), Value(1.4)})})}), ({ const Value t203135 = T6_85561; ({ const Value t203136[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t203135, NM(559), SITE(128282), t203136, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T6_85561, NM(302), SITE(128283))))))}; invoke(t203133, NM(210), SITE(128284), t203134, uint32_t(3)); }); });
}
}
return undefined;
}
// ridge4 105058
Value w14199(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86245 = c[0]; Value k_86246 = c[1]; Value x_86247 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t205075[] = {sd_86245, k_86246, x_86247}; call(G.noise_269, undefined, t205075, uint32_t(3)); })))));
}
// coralruins 106059
Value w14265(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86726 = c[0]; Value i_86727 = c[1]; Value T6_86728 = c[2]; 
const Value t206464 = T6_86728; needObject(t206464); Value r4_86729 = get(t206464, NM(61), SITE(130237)); Value P15_86730 = ({ const Value t206465[] = {K2_86726, T6_86728, ({ const Value t206466[] = {T6_86728}; call(G.flip2_3293, undefined, t206466, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t206465, uint32_t(4)); }); Value st6_86731 = ({ const Value t206467 = T6_86728; ({ const Value t206468[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t206467, NM(559), SITE(130238), t206468, uint32_t(1)); }); }); Value dk_86732 = ({ const Value t206469 = K2_86726; ({ const Value t206470[] = {({ const Value t206471 = K2_86726; ({ const Value t206472[] = {G.BLACK14_3287, get(get(K2_86726, NM(207), SITE(130239)), NM(104), SITE(130240)), Value(0.5)}; invoke(t206471, NM(556), SITE(130241), t206472, uint32_t(3)); }); }), Value(0.8)}; invoke(t206469, NM(555), SITE(130242), t206470, uint32_t(2)); }); });
(void)({ const Value t206473 = P15_86730; ({ const Value t206474[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st6_86731}; invoke(t206473, NM(562), SITE(130243), t206474, uint32_t(2)); }); });
for (Walk t206475(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t206475.next();) { const Value t206476 = listOf(t206475.now()); Value a2_86733 = element(t206476, 0.0); Value w_86734 = element(t206476, 1.0); Value h4_86735 = element(t206476, 2.0);
(void)({ const Value t206477 = P15_86730; ({ const Value t206478[] = {listed({listed({Value((num(a2_86733) - num(w_86734))), Value(0.0)}), listed({Value((num(a2_86733) - num(w_86734))), Value((num(h4_86735) - num(w_86734)))}), listed({Value((num(a2_86733) - (num(w_86734) * 0.7))), Value((num(h4_86735) - (num(w_86734) * 0.3)))}), listed({a2_86733, h4_86735}), listed({add(a2_86733, Value((num(w_86734) * 0.7))), Value((num(h4_86735) - (num(w_86734) * 0.3)))}), listed({add(a2_86733, w_86734), Value((num(h4_86735) - num(w_86734)))}), listed({add(a2_86733, w_86734), Value(0.0)})}), dk_86732}; invoke(t206477, NM(562), SITE(130244), t206478, uint32_t(2)); }); });
}
(void)({ const Value t206479 = P15_86730; ({ const Value t206480[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st6_86731}; invoke(t206479, NM(476), SITE(130245), t206480, uint32_t(5)); }); });
{ double e_86736 = 0.0;
for (; (e_86736 < 3.0); (e_86736 = (e_86736 + 1.0))) {
(void)({ const Value t206482 = P15_86730; ({ const Value t206483[] = {Value(20.7), Value((5.0 + (e_86736 * 0.8))), Value(0.2), ({ const Value t206484 = T6_86728; ({ const Value t206485[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t206484, NM(559), SITE(130246), t206485, uint32_t(1)); }); })}; invoke(t206482, NM(349), SITE(130247), t206483, uint32_t(4)); }); });
} }
(void)({ const Value t206486 = P15_86730; ({ const Value t206487[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st6_86731}; invoke(t206486, NM(562), SITE(130248), t206487, uint32_t(2)); }); });
for (Walk t206488(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t206488.next();) { const Value t206489 = listOf(t206488.now()); Value a2_86737 = element(t206489, 0.0); Value b_86738 = element(t206489, 1.0); Value w_86739 = element(t206489, 2.0);
(void)({ const Value t206490 = P15_86730; ({ const Value t206491[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_86737, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_86737, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_86737, b_86738})})}), ({ const Value t206492 = T6_86728; ({ const Value t206493[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t206492, NM(559), SITE(130249), t206493, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_86739) * num(get(P15_86730, NM(302), SITE(130250))))))}; invoke(t206490, NM(210), SITE(130251), t206491, uint32_t(3)); }); });
}
(void)({ double t206497 = ({ Value t206494 = get(i_86727, NM(103), SITE(130252)); (num(t206494) - (num(get(P15_86730, NM(370), SITE(130253))) * 11.0)); }); Value t206498 = add(get(i_86727, NM(493), SITE(130254)), Value(0.4)); double t206499 = double(i32(num(get(i_86727, NM(492), SITE(130255)))) & i32(7.0)); Value t206500 = get(T6_86728, NM(559), SITE(130256)); Value t206501 = ({ 0.0; undefined; }); f2980(K2_86726, TX(1980), Value(t206497), t206498, Value(12.0), Value(t206499), t206500, t206501, ({ const Value t206495 = P15_86730; ({ const Value t206496[] = {Value(3.4)}; invoke(t206495, NM(560), SITE(130257), t206496, uint32_t(1)); }); })); });
{ double e_86740 = 0.0;
for (; (e_86740 < 6.0); (e_86740 = (e_86740 + 1.0))) {
(void)({ const Value t206503 = P15_86730; ({ const Value t206504[] = {({ const Value t206505[] = {({ Value t206506 = get(i_86727, NM(492), SITE(130258)); add(t206506, Value(e_86740)); }), Value(((-18.0) + (e_86740 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_3187, undefined, t206505, uint32_t(7)); }), ({ const Value t206507 = T6_86728; ({ const Value t206508[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t206507, NM(559), SITE(130259), t206508, uint32_t(1)); }); }), Value(false)}; invoke(t206503, NM(562), SITE(130260), t206504, uint32_t(3)); }); });
} }
(void)({ r4_86729; undefined; });
return undefined;
}
// function 106334
Value w14298(const Call& c) { (void)c;   const Value c2_86929 = c.fn->held_()[0]; const Value T6_86924 = c.fn->held_()[1]; const Value K2_86922 = c.fn->held_()[2]; const Value q2_86923 = c.fn->held_()[3];  const Value t207072 = listOf(c[0]); Value a2_86935 = element(t207072, 0.0); Value b_86936 = element(t207072, 1.0); Value k_86937 = element(t207072, 2.0); Value j_86938 = c[1]; 
(void)({ const Value t207073 = c2_86929; invoke(t207073, NM(35), SITE(130615), nullptr, uint32_t(0)); });
(void)({ const Value t207074 = c2_86929; ({ const Value t207075[] = {Value(0.0), Value(({ double t207076 = (-num(b_86936)); (t207076 * num(get(T6_86924, NM(302), SITE(130616)))); }))}; invoke(t207074, NM(187), SITE(130617), t207075, uint32_t(2)); }); });
(void)f14297(a2_86935, b_86936, k_86937, j_86938, K2_86922, q2_86923);
(void)({ const Value t207077 = c2_86929; invoke(t207077, NM(40), SITE(130618), nullptr, uint32_t(0)); });
return undefined;
}
// flowers 107986
Value w14409(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87302 = c[0]; 
const Value t207853 = S44_87302; needObject(t207853); Value P15_87303 = get(t207853, NM(876), SITE(131053)); Value mat5_87304 = get(t207853, NM(559), SITE(131054)); Value r4_87305 = get(t207853, NM(61), SITE(131055));
(void)({ const Value t207854 = S44_87302; ({ const Value t207855[] = {Value(function(w14410, "", 0, {S44_87302, P15_87303, mat5_87304, r4_87305}, 2))}; invoke(t207854, NM(233), SITE(131056), t207855, uint32_t(1)); }); });
(void)({ const Value t207856[] = {S44_87302, Value(0.4)}; call(G.seller2_3358, undefined, t207856, uint32_t(2)); });
(void)({ const Value t207857[] = {S44_87302, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_3359, undefined, t207857, uint32_t(2)); });
if (less(({ const Value t207858[] = {Value(2.0)}; call(r4_87305, undefined, t207858, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t207859[] = {S44_87302, Value((-0.6)), ({ const Value t207860 = S44_87302; ({ const Value t207861[] = {G.CLOTHS_3138, Value(3.0)}; invoke(t207860, NM(1128), SITE(131057), t207861, uint32_t(2)); }); }), made(SHAPE(303), {Value(2.5)})}; call(G.sunshade_7675, undefined, t207859, uint32_t(4)); });
}
return undefined;
}
// function 108208
Value w14443(const Call& c) { (void)c;     Value __87433 = c[0]; Value e_87434 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_87434) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_87434) * 2.0))), Value(2.2)})});
}
// in 108358
Value w14476(const Call& c) { (void)c;      
return listed({listed({TX(13297), TX(13298), TX(13299), TX(13300), TX(13301)}), listed({TX(13302), TX(13303), TX(13304), TX(13305)})});
}
// species 108618
Value w14488(const Call& c) { (void)c;     Value r4_87574 = c[0]; 
return (less(r4_87574, Value(0.56), 0) ? listed({TX(34), Value(6.0), Value(13.0)}) : (less(r4_87574, Value(0.7), 0) ? listed({TX(2564), Value(5.0), Value(9.0)}) : (less(r4_87574, Value(0.84), 0) ? listed({TX(13314), Value(1.2), Value(2.8)}) : listed({TX(1490), Value(2.4), Value(4.0)}))));
}
// add5 109340
Value w14540(const Call& c) { Globals& G = *now_; (void)c;     Value name_87735 = c[0]; Value q2_87736 = c[1]; Value can5_87737 = c[2]; 
for (Walk t208689(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t208689.next();) { Value k_87738 = t208689.now();
if (equal(Value(kindOf(element(q2_87736, k_87738))), TX(523))) {
(void)({ const Value t208691 = ({ const Value t208690[] = {element(q2_87736, k_87738)}; call(G.P27_3413, undefined, t208690, uint32_t(1)); }); put(q2_87736, k_87738, t208691); t208691; });
}
}
(void)({ const Value t208693 = G.CARS_1592; const Value t208694 = name_87735; Value t208692 = element(t208693, t208694); if (!truthy(t208692)) { t208692 = q2_87736; put(t208693, t208694, t208692); } t208692; });
(void)({ const Value t208696 = G.CAN_1626; const Value t208697 = name_87735; Value t208695 = element(t208696, t208697); if (!truthy(t208695)) { t208695 = can5_87737; put(t208696, t208697, t208695); } t208695; });
return undefined;
}
// cropduster 111098
Value w14679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88797 = c[0]; Value q2_88798 = c[1]; Value T6_88799 = c[2]; 
const Value t211993 = K2_88797; needObject(t211993); Value c2_88800 = get(t211993, NM(186), SITE(133540)); Value D11_88801 = ({ const Value t211994[] = {({ Value t211997 = get(K2_88797, NM(502), SITE(133541)); add(t211997, Value((num(({ const Value t211995 = T6_88799; ({ const Value t211996[] = {Value(1.0)}; invoke(t211995, NM(61), SITE(133542), t211996, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2975, undefined, t211994, uint32_t(1)); }); Value z_88802 = ({ Value t211998 = get(q2_88798, NM(493), SITE(133543)); add(t211998, get(D11_88801, NM(442), SITE(133544))); }); double m3_88803 = ({ Value t211999 = get(K2_88797, NM(116), SITE(133545)); (num(t211999) / num(add(z_88802, get(K2_88797, NM(587), SITE(133546))))); }); Value x_88804 = ({ const Value t212000 = K2_88797; ({ const Value t212001[] = {({ Value t212002 = get(q2_88798, NM(103), SITE(133547)); add(t212002, get(D11_88801, NM(7), SITE(133548))); }), z_88802}; invoke(t212000, NM(592), SITE(133549), t212001, uint32_t(2)); }); }); Value y_88805 = ({ const Value t212003 = K2_88797; ({ const Value t212004[] = {({ Value t212006 = ({ const Value t212005[] = {K2_88797, get(q2_88798, NM(103), SITE(133550)), z_88802}; call(G.floorOf2_2976, undefined, t212005, uint32_t(3)); }); add(t212006, get(D11_88801, NM(145), SITE(133551))); }), z_88802}; invoke(t212003, NM(593), SITE(133552), t212004, uint32_t(2)); }); }); Value k_88806 = ({ const Value t212007[] = {get(D11_88801, NM(140), SITE(133553)), Value(0.3)}; call(G.broad_2974, undefined, t212007, uint32_t(2)); }); Value g0_88807 = get(c2_88800, NM(30), SITE(133554));
if ((less(x_88804, Value((num(get(get(K2_88797, NM(476), SITE(133555)), NM(7), SITE(133556))) - (60.0 * m3_88803))), 0) || less(x_88804, add(get(K2_88797, NM(595), SITE(133557)), Value((60.0 * m3_88803))), 1))) {
return undefined;
}
if (less(get(D11_88801, NM(1288), SITE(133558)), Value(0.02), 1)) {
{
Value P16_88809 = ({ const Value t212008[] = {K2_88797, x_88804, y_88805, Value((m3_88803 * 1.3)), get(T6_88799, NM(190), SITE(133559)), k_88806}; call(G.pen5_3174, undefined, t212008, uint32_t(6)); }); Value g_88810 = ({ const Value t212009 = c2_88800; ({ const Value t212010[] = {x_88804, Value(0.0), ({ const Value t212011 = P16_88809; ({ const Value t212012[] = {Value((-46.0))}; invoke(t212011, NM(477), SITE(133560), t212012, uint32_t(1)); }); }), Value(0.0)}; invoke(t212009, NM(301), SITE(133561), t212010, uint32_t(4)); }); });
(void)({ const Value t212013 = g_88810; ({ const Value t212014[] = {Value(0.0), ({ const Value t212015 = K2_88797; ({ const Value t212016[] = {({ const Value t212017 = K2_88797; ({ const Value t212018[] = {get(get(K2_88797, NM(207), SITE(133562)), NM(579), SITE(133563)), G.WHITE17_3410, Value((0.5 * num(get(get(K2_88797, NM(207), SITE(133564)), NM(576), SITE(133565)))))}; invoke(t212017, NM(556), SITE(133566), t212018, uint32_t(3)); }); }), Value((0.5 * num(get(D11_88801, NM(1288), SITE(133567)))))}; invoke(t212015, NM(555), SITE(133568), t212016, uint32_t(2)); }); })}; invoke(t212013, NM(45), SITE(133569), t212014, uint32_t(2)); }); });
(void)({ const Value t212019 = g_88810; ({ const Value t212020[] = {Value(1.0), ({ const Value t212021 = K2_88797; ({ const Value t212022[] = {get(get(K2_88797, NM(207), SITE(133570)), NM(579), SITE(133571)), Value(0.0)}; invoke(t212021, NM(555), SITE(133572), t212022, uint32_t(2)); }); })}; invoke(t212019, NM(45), SITE(133573), t212020, uint32_t(2)); }); });
(void)({ const Value t212023 = g_88810; set(c2_88800, NM(27), t212023, SITE(133574)); t212023; });
(void)({ const Value t212024 = c2_88800; invoke(t212024, NM(119), SITE(133575), nullptr, uint32_t(0)); });
(void)({ const Value t212025 = c2_88800; ({ const Value t212026[] = {({ const Value t212027 = P16_88809; ({ const Value t212028[] = {Value((-3.0))}; invoke(t212027, NM(477), SITE(133576), t212028, uint32_t(1)); }); }), ({ const Value t212029 = P16_88809; ({ const Value t212030[] = {Value(0.0)}; invoke(t212029, NM(560), SITE(133577), t212030, uint32_t(1)); }); })}; invoke(t212025, NM(326), SITE(133578), t212026, uint32_t(2)); }); });
(void)({ const Value t212031 = c2_88800; ({ const Value t212032[] = {({ const Value t212033 = P16_88809; ({ const Value t212034[] = {Value((-46.0))}; invoke(t212033, NM(477), SITE(133579), t212034, uint32_t(1)); }); }), ({ const Value t212035 = P16_88809; ({ const Value t212036[] = {Value((-1.0))}; invoke(t212035, NM(560), SITE(133580), t212036, uint32_t(1)); }); })}; invoke(t212031, NM(276), SITE(133581), t212032, uint32_t(2)); }); });
(void)({ const Value t212037 = c2_88800; ({ const Value t212038[] = {({ const Value t212039 = P16_88809; ({ const Value t212040[] = {Value((-46.0))}; invoke(t212039, NM(477), SITE(133582), t212040, uint32_t(1)); }); }), ({ const Value t212041 = P16_88809; ({ const Value t212042[] = {Value((-4.0))}; invoke(t212041, NM(560), SITE(133583), t212042, uint32_t(1)); }); })}; invoke(t212037, NM(276), SITE(133584), t212038, uint32_t(2)); }); });
(void)({ const Value t212043 = c2_88800; invoke(t212043, NM(277), SITE(133585), nullptr, uint32_t(0)); });
(void)({ const Value t212044 = c2_88800; invoke(t212044, NM(204), SITE(133586), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t212045 = c2_88800; invoke(t212045, NM(35), SITE(133587), nullptr, uint32_t(0)); });
(void)({ const Value t212046 = c2_88800; ({ const Value t212047[] = {x_88804, y_88805}; invoke(t212046, NM(187), SITE(133588), t212047, uint32_t(2)); }); });
(void)({ const Value t212048 = c2_88800; ({ const Value t212049[] = {Value(({ double t212050 = (less(k_88806, Value(0.0), 0) ? 1.0 : (-1.0)); (t212050 * num(get(D11_88801, NM(1228), SITE(133589)))); }))}; invoke(t212048, NM(279), SITE(133590), t212049, uint32_t(1)); }); });
Value P15_88808 = ({ const Value t212051[] = {K2_88797, Value(0.0), Value(0.0), Value((m3_88803 * 1.3)), get(T6_88799, NM(190), SITE(133591)), k_88806}; call(G.pen5_3174, undefined, t212051, uint32_t(6)); });
(void)({ const double t212052 = 0.9; set(c2_88800, NM(290), Value(t212052), SITE(133592)); t212052; });
(void)({ const Value t212053 = P15_88808; ({ const Value t212054[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t212055 = T6_88799; ({ const Value t212056[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t212055, NM(204), SITE(133593), t212056, uint32_t(1)); }); })}; invoke(t212053, NM(747), SITE(133594), t212054, uint32_t(2)); }); });
(void)({ const Value t212057 = P15_88808; ({ const Value t212058[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t212059 = T6_88799; ({ const Value t212060[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t212059, NM(204), SITE(133595), t212060, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_88803)))}; invoke(t212057, NM(210), SITE(133596), t212058, uint32_t(3)); }); });
(void)({ const Value t212061 = P15_88808; ({ const Value t212062[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T6_88799, NM(190), SITE(133597))}; invoke(t212061, NM(210), SITE(133598), t212062, uint32_t(2)); }); });
(void)({ const Value t212063 = c2_88800; invoke(t212063, NM(40), SITE(133599), nullptr, uint32_t(0)); });
return undefined;
}
// yellowbridge 112884
Value w14794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89543 = c[0]; Value i_89544 = c[1]; Value T6_89545 = c[2]; 
Value z_89546 = get(i_89544, NM(493), SITE(134754)); double m3_89547 = ({ Value t214174 = get(K2_89543, NM(116), SITE(134755)); (num(t214174) / num(add(z_89546, get(K2_89543, NM(587), SITE(134756))))); }); Value P15_89548 = ({ const Value t214175[] = {K2_89543, ({ const Value t214176 = K2_89543; ({ const Value t214177[] = {get(i_89544, NM(103), SITE(134757)), z_89546}; invoke(t214176, NM(592), SITE(134758), t214177, uint32_t(2)); }); }), ({ const Value t214178 = K2_89543; ({ const Value t214179[] = {Value(0.0), z_89546}; invoke(t214178, NM(593), SITE(134759), t214179, uint32_t(2)); }); }), Value(m3_89547), get(T6_89545, NM(49), SITE(134760))}; call(G.pen5_3174, undefined, t214175, uint32_t(5)); }); const Value t214180 = T6_89545; needObject(t214180); Value mat5_89549 = get(t214180, NM(559), SITE(134761)); Value con_89550 = ({ const Value t214181[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_89549, undefined, t214181, uint32_t(1)); }); double E2_89552 = 3400.0; double x02_89553 = Jmax((-E2_89552), ((({ Value t214184 = get(get(K2_89543, NM(476), SITE(134762)), NM(7), SITE(134763)); (num(t214184) - num(({ const Value t214182 = P15_89548; ({ const Value t214183[] = {Value(0.0)}; invoke(t214182, NM(477), SITE(134764), t214183, uint32_t(1)); }); }))); }) / m3_89547) - 60.0)); double x12_89554 = Jmin(E2_89552, ((({ Value t214187 = get(K2_89543, NM(595), SITE(134765)); (num(t214187) - num(({ const Value t214185 = P15_89548; ({ const Value t214186[] = {Value(0.0)}; invoke(t214185, NM(477), SITE(134766), t214186, uint32_t(1)); }); }))); }) / m3_89547) + 60.0));
if ((x12_89554 <= x02_89553)) {
return undefined;
}
(void)({ const double t214188 = 0.7; set(get(K2_89543, NM(186), SITE(134767)), NM(290), Value(t214188), SITE(134768)); t214188; });
Value l_89555 = Value(array());
{ double e_89558 = 0.0;
for (; (e_89558 <= 60.0); (e_89558 = (e_89558 + 1.0))) {
{
Value x_89559 = ({ const Value t214190[] = {Value(x02_89553), Value(x12_89554), Value((e_89558 / 60.0))}; call(G.mix3_265, undefined, t214190, uint32_t(3)); });
(void)({ const Value t214191 = l_89555; ({ const Value t214192[] = {listed({x_89559, Value(f14795(x_89559))})}; invoke(t214191, NM(2), SITE(134769), t214192, uint32_t(1)); }); });
}
} }
(void)({ const Value t214193 = P15_89548; ({ const Value t214194[] = {({ const Value t214199 = ({ const Value t214197 = ({ const Value t214195 = global(NM(122), SITE(134770)); ({ const Value t214196[] = {made(SHAPE(6), {Value((std::floor(((x12_89554 - x02_89553) / 42.0)) + 1.0))}), Value(function(w14796, "", 2, {Value(x02_89553)}, 2))}; invoke(t214195, NM(123), SITE(134771), t214196, uint32_t(2)); }); }); ({ const Value t214198[] = {Value(function(w14797, "", 1, {Value(x12_89554)}, 2))}; invoke(t214197, NM(70), SITE(134772), t214198, uint32_t(1)); }); }); ({ const Value t214200[] = {Value(function(w14798, "", 1, {}, 2))}; invoke(t214199, NM(16), SITE(134773), t214200, uint32_t(1)); }); }), con_89550, Value(Jmax(1.0, (4.0 * m3_89547)))}; invoke(t214193, NM(210), SITE(134774), t214194, uint32_t(3)); }); });
(void)({ const Value t214201 = P15_89548; ({ const Value t214202[] = {({ Arr* t214203 = array(2); spread(t214203, ({ const Value t214204 = l_89555; ({ const Value t214205[] = {Value(function(w14799, "", 1, {}, 2))}; invoke(t214204, NM(16), SITE(134775), t214205, uint32_t(1)); }); })); spread(t214203, ({ const Value t214208 = ({ const Value t214207 = ({ const Value t214206 = l_89555; invoke(t214206, NM(74), SITE(134776), nullptr, uint32_t(0)); }); invoke(t214207, NM(59), SITE(134777), nullptr, uint32_t(0)); }); ({ const Value t214209[] = {Value(function(w14800, "", 1, {}, 2))}; invoke(t214208, NM(16), SITE(134778), t214209, uint32_t(1)); }); })); Value{t214203}; }), con_89550, Value(false)}; invoke(t214201, NM(562), SITE(134779), t214202, uint32_t(3)); }); });
(void)({ const Value t214210 = P15_89548; ({ const Value t214211[] = {listed({({ const Value t214212 = l_89555; ({ const Value t214213[] = {Value(function(w14801, "", 1, {}, 2))}; invoke(t214212, NM(16), SITE(134780), t214213, uint32_t(1)); }); })}), ({ const Value t214214[] = {K2_89543, Value(0.25)}; call(G.dark3_3486, undefined, t214214, uint32_t(2)); }), Value(1.0)}; invoke(t214210, NM(210), SITE(134781), t214211, uint32_t(3)); }); });
for (Walk t214215(listed({Value((-1.0)), Value(1.0)})); t214215.next();) { Value d_89570 = t214215.now();
{
double x_89571 = (num(d_89570) * 183.0);
(void)({ const Value t214216 = P15_89548; ({ const Value t214217[] = {Value((x_89571 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_89550, Value(false)}; invoke(t214216, NM(476), SITE(134782), t214217, uint32_t(6)); }); });
(void)({ const Value t214218 = P15_89548; ({ const Value t214219[] = {listed({listed({Value((x_89571 - 3.6)), Value(0.0)}), listed({Value((x_89571 - 2.0)), Value(131.0)}), listed({Value((x_89571 + 2.0)), Value(131.0)}), listed({Value((x_89571 + 3.6)), Value(0.0)})}), con_89550, Value((m3_89547 > 0.5))}; invoke(t214218, NM(562), SITE(134783), t214219, uint32_t(3)); }); });
Value f3_89572 = Value(array());
{ double e_89573 = 1.0;
for (; (e_89573 <= 21.0); (e_89573 = (e_89573 + 1.0))) {
(void)({ const Value t214221 = f3_89572; ({ const Value t214222[] = {listed({listed({Value(x_89571), Value((76.0 + (e_89573 * 2.3)))}), listed({Value((x_89571 - (e_89573 * 8.2))), Value(59.0)})}), listed({listed({Value(x_89571), Value((76.0 + (e_89573 * 2.3)))}), listed({Value((x_89571 + (e_89573 * 8.2))), Value(59.0)})})}; invoke(t214221, NM(2), SITE(134784), t214222, uint32_t(2)); }); });
} }
(void)({ const Value t214223 = P15_89548; ({ const Value t214224[] = {f3_89572, ({ const Value t214225 = K2_89543; ({ const Value t214226[] = {({ const Value t214227 = K2_89543; ({ const Value t214228[] = {({ const Value t214229 = K2_89543; ({ const Value t214230[] = {({ const Value t214231 = K2_89543; ({ const Value t214232[] = {z_89546, ({ const Value t214233 = get(K2_89543, NM(207), SITE(134785)); ({ const Value t214234[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t214233, NM(193), SITE(134786), t214234, uint32_t(1)); }); })}; invoke(t214231, NM(372), SITE(134787), t214232, uint32_t(2)); }); }), get(get(K2_89543, NM(207), SITE(134788)), NM(104), SITE(134789)), Value((0.4 * (1.0 - num(get(get(K2_89543, NM(207), SITE(134790)), NM(576), SITE(134791))))))}; invoke(t214229, NM(556), SITE(134792), t214230, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K2_89543, NM(207), SITE(134793)), NM(65), SITE(134794)))))}; invoke(t214227, NM(556), SITE(134795), t214228, uint32_t(3)); }); })}; invoke(t214225, NM(555), SITE(134796), t214226, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_89547)))}; invoke(t214223, NM(210), SITE(134797), t214224, uint32_t(3)); }); });
if (less(get(get(K2_89543, NM(207), SITE(134798)), NM(65), SITE(134799)), Value(0.01), 1)) {
(void)({ const Value t214235[] = {K2_89543, ({ const Value t214236 = P15_89548; ({ const Value t214237[] = {Value(x_89571)}; invoke(t214236, NM(477), SITE(134800), t214237, uint32_t(1)); }); }), ({ const Value t214238 = P15_89548; ({ const Value t214239[] = {Value(96.0)}; invoke(t214238, NM(560), SITE(134801), t214239, uint32_t(1)); }); }), Value((60.0 * m3_89547)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K2_89543, NM(207), SITE(134802)), NM(65), SITE(134803)))))}; call(G.glow3_3175, undefined, t214235, uint32_t(6)); });
}
for (Walk t214240(listed({Value((-34.0)), Value(34.0)})); t214240.next();) { Value e_89574 = t214240.now();
(void)({ const Value t214241 = P15_89548; ({ const Value t214242[] = {Value((num(add(Value(x_89571), e_89574)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_89550, Value(false)}; invoke(t214241, NM(476), SITE(134804), t214242, uint32_t(6)); }); });
}
}
}
(void)({ const Value t214243[] = {K2_89543, P15_89548, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214243, uint32_t(4)); });
(void)({ const Value t214244[] = {K2_89543, P15_89548, ({ const Value t214247 = ({ const Value t214245 = global(NM(122), SITE(134805)); ({ const Value t214246[] = {made(SHAPE(6), {Value(Jmin(90.0, std::floor(((x12_89554 - x02_89553) / 45.0))))}), Value(function(w14802, "", 2, {Value(x02_89553)}, 2))}; invoke(t214245, NM(123), SITE(134806), t214246, uint32_t(2)); }); }); ({ const Value t214248[] = {Value(function(w14803, "", 1, {}, 2))}; invoke(t214247, NM(16), SITE(134807), t214248, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_3234, undefined, t214244, uint32_t(6)); });
{ double e_89578 = 0.0;
for (; (e_89578 < 7.0); (e_89578 = (e_89578 + 1.0))) {
{
double u_89579 = (Jmod((Jmod(({ double t214251 = ({ Value t214250 = get(K2_89543, NM(502), SITE(134808)); (num(t214250) * (truthy(double(i32(e_89578) & i32(1.0))) ? 26.0 : (-26.0))); }); (t214251 + (e_89578 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_89579 > x02_89553) && (u_89579 < x12_89554))) {
{
(void)({ Value t214257 = get(K2_89543, NM(186), SITE(134812)); ({ const Value t214256 = (less(get(get(K2_89543, NM(207), SITE(134810)), NM(65), SITE(134811)), Value(0.4), 1) ? ({ const Value t214252 = K2_89543; ({ const Value t214253[] = {(truthy(double(i32(e_89578) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t214252, NM(555), SITE(134809), t214253, uint32_t(2)); }); }) : ({ const Value t214254[] = {({ Value t214255 = G.SHADE_3417; element(t214255, Jmod(e_89578, 6.0)); })}; call(mat5_89549, undefined, t214254, uint32_t(1)); })); set(t214257, NM(27), t214256, SITE(134813)); t214256; }); });
(void)({ const Value t214258 = get(K2_89543, NM(186), SITE(134814)); ({ const Value t214259[] = {({ const Value t214260 = P15_89548; ({ const Value t214261[] = {Value(u_89579)}; invoke(t214260, NM(477), SITE(134815), t214261, uint32_t(1)); }); }), ({ const Value t214262 = P15_89548; ({ const Value t214263[] = {Value((f14795(Value(u_89579)) + 4.6))}; invoke(t214262, NM(560), SITE(134816), t214263, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_89547))), Value(Jmax(1.2, (2.4 * m3_89547)))}; invoke(t214258, NM(46), SITE(134817), t214259, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// birdwatchers 113436
Value w14854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89943 = c[0]; Value q2_89944 = c[1]; Value T6_89945 = c[2]; 
{ double e_89948 = 0.0;
for (; (e_89948 < 4.0); (e_89948 = (e_89948 + 1.0))) {
(void)({ const Value t215486 = K2_89943; ({ const Value t215487[] = {({ Value t215488 = get(q2_89944, NM(103), SITE(135450)); add(t215488, Value((e_89948 * 1.3))); }), ({ Value t215489 = get(q2_89944, NM(493), SITE(135451)); add(t215489, Value((double(i32(e_89948) & i32(1.0)) * 0.5))); }), ({ Obj* t215490 = object(6); copyInto(t215490, ({ const Value t215491 = K2_89943; ({ const Value t215492[] = {({ Value t215493 = get(q2_89944, NM(495), SITE(135452)); add(t215493, Value(e_89948)); })}; invoke(t215491, NM(631), SITE(135453), t215492, uint32_t(1)); }); })); t215490->put(NM(370), Value(1.0)); t215490->put(NM(297), Value(1.0)); t215490->put(NM(469), ({ Value t215494 = listed({TX(12600), TX(11723), TX(12602)}); element(t215494, Jmod(e_89948, 3.0)); })); t215490->put(NM(84), ((e_89948 < 3.0) ? TX(1075) : ({ 0.0; undefined; }))); t215490->put(NM(258), TX(1050)); Value{t215490}; })}; invoke(t215486, NM(505), SITE(135454), t215487, uint32_t(3)); }); });
} }
Value P15_89946 = ({ const Value t215495[] = {K2_89943, T6_89945}; call(G.S02_3526, undefined, t215495, uint32_t(2)); }); Value f3_89947 = get(T6_89945, NM(204), SITE(135455));
(void)({ const Value t215496 = P15_89946; ({ const Value t215497[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t215498[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_89947, undefined, t215498, uint32_t(1)); }), Value(1.3)}; invoke(t215496, NM(210), SITE(135456), t215497, uint32_t(3)); }); });
(void)({ const Value t215499 = P15_89946; ({ const Value t215500[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t215501[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_89947, undefined, t215501, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P15_89946, NM(302), SITE(135457))))))}; invoke(t215499, NM(210), SITE(135458), t215500, uint32_t(3)); }); });
return undefined;
}
// function 113932
Value w14905(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90207 = c.fn->held_()[0]; const Value sd_90208 = c.fn->held_()[1];  Value b_90210 = c[0]; Value X0_90211 = c[1]; 
if (truthy(({ const Value t216208 = ({ const Value t216206 = ({ const Value t216204 = ({ const Value t216202[] = {K2_90207, add(X0_90211, Value(72.0))}; call(G.isCity_3543, undefined, t216202, uint32_t(2)); }); !truthy(t216204) ? t216204 : ({ const Value t216203[] = {K2_90207, add(X0_90211, Value(72.0)), Value(150.0)}; call(G.inTown_3542, undefined, t216203, uint32_t(3)); }); }); !truthy(t216206) ? t216206 : Value(equal(({ const Value t216205[] = {sd_90208, b_90210}; call(G.kindOf6_3541, undefined, t216205, uint32_t(2)); }), TX(13492))); }); !truthy(t216208) ? t216208 : ({ const Value t216207[] = {K2_90207, add(X0_90211, Value(72.0)), Value(40.0)}; call(G.free_3545, undefined, t216207, uint32_t(3)); }); }))) {
(void)f3362(K2_90207, b_90210);
}
return undefined;
}
// species 114543
Value w14953(const Call& c) { (void)c;     Value r4_90330 = c[0]; 
return (less(r4_90330, Value(0.74), 0) ? listed({TX(13482), Value(13.0), Value(26.0)}) : (less(r4_90330, Value(0.88), 0) ? listed({TX(2247), Value(5.0), Value(10.0)}) : listed({TX(13512), Value(1.2), Value(2.2)})));
}
// pipes 115802
Value w15069(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90781 = c[0]; Value w_90782 = c[1]; Value h4_90783 = c[2]; Value sd_90784 = c[3]; 
{ double i_90785 = 0.0;
for (; (i_90785 < 5.0); (i_90785 = (i_90785 + 1.0))) {
{
double y_90786 = (num(h4_90783) * (0.15 + (0.16 * i_90785))); Value q2_90787 = ({ Value t217181 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t217181, Jmod(num(add(sd_90784, Value(i_90785))), 3.0)); });
(void)({ const Value t217182 = B14_90781; ({ const Value t217183[] = {listed({listed({Value(((-num(w_90782)) / 2.0)), Value(y_90786)}), listed({Value((num(w_90782) / 2.0)), Value(y_90786)})}), q2_90787, Value((num(h4_90783) * 0.07))}; invoke(t217182, NM(49), SITE(136481), t217183, uint32_t(3)); }); });
(void)({ const Value t217184 = B14_90781; ({ const Value t217185[] = {listed({listed({Value(((-num(w_90782)) / 2.0)), Value((y_90786 + (num(h4_90783) * 0.02)))}), listed({Value((num(w_90782) / 2.0)), Value((y_90786 + (num(h4_90783) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_90783) * 0.012)), Value(0.6)}; invoke(t217184, NM(49), SITE(136482), t217185, uint32_t(4)); }); });
}
} }
{ double x_90788 = (((-num(w_90782)) / 2.0) + 3.0);
for (; ({ double t217188 = x_90788; (t217188 < (num(w_90782) / 2.0)); }); (void)(x_90788 = ({ double t217186 = x_90788; (t217186 + (num(w_90782) / 5.0)); }))) {
{
(void)({ const Value t217189 = B14_90781; ({ const Value t217190[] = {listed({listed({Value(x_90788), Value(0.0)}), listed({Value(x_90788), h4_90783})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t217189, NM(49), SITE(136483), t217190, uint32_t(3)); }); });
(void)({ const Value t217191 = B14_90781; ({ const Value t217192[] = {listed({listed({Value(x_90788), Value((num(h4_90783) * 0.9))}), listed({Value(({ double t217193 = x_90788; (t217193 + (num(w_90782) / 5.0)); })), Value((num(h4_90783) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t217191, NM(49), SITE(136484), t217192, uint32_t(3)); }); });
}
} }
(void)({ const Value t217194 = B14_90781; ({ const Value t217195[] = {Value(((-num(w_90782)) * 0.14)), Value((num(h4_90783) * 0.9)), Value((num(w_90782) * 0.3)), Value((num(h4_90783) * 0.16)), element(G.STONE3_3631, 3.0)}; invoke(t217194, NM(476), SITE(136485), t217195, uint32_t(5)); }); });
(void)({ const Value t217196 = B14_90781; ({ const Value t217197[] = {Value(((-num(w_90782)) * 0.12)), Value((num(h4_90783) * 0.93)), Value((num(w_90782) * 0.26)), Value((num(h4_90783) * 0.08)), ({ const Value t217198 = B14_90781; ({ const Value t217199[] = {G.WARM21_3624, Value(0.9), Value(0.3)}; invoke(t217198, NM(220), SITE(136486), t217199, uint32_t(3)); }); }), Value(0.0)}; invoke(t217196, NM(476), SITE(136487), t217197, uint32_t(6)); }); });
return undefined;
}
// look 117432
Value w15214(const Call& c) { (void)c;     Value id_91393 = c[0]; 
return ({ Obj* t218560 = object(8); copyInto(t218560, f3439(id_91393)); t218560->put(NM(152), Value(1.0)); t218560->put(NM(890), (truthy(Jmod(num(id_91393), 2.0)) ? TX(1777) : TX(13617))); t218560->put(NM(151), Value(0.0)); t218560->put(NM(258), (truthy(Jmod(num(id_91393), 2.0)) ? TX(13618) : TX(13619))); t218560->put(NM(297), Value(4.0)); t218560->put(NM(469), (truthy(Jmod(num(id_91393), 3.0)) ? TX(2377) : TX(13620))); t218560->put(NM(508), Value(0.0)); Value{t218560}; });
}
// port 118953
Value w15269(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91539 = c[0]; Value w_91540 = c[1]; Value h4_91541 = c[2]; Value sd_91542 = c[3]; 
Value col_91543 = G.HULL2_3764;
(void)({ const Value t218808 = B14_91539; ({ const Value t218809[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_3765, Value(0.3)}; invoke(t218808, NM(476), SITE(137414), t218809, uint32_t(6)); }); });
for (Walk t218810(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H4_3749 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H4_3749 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H4_3749 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H4_3749 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H4_3749 - 4.75))})})); t218810.next();) { const Value t218811 = listOf(t218810.now()); Value x_91544 = element(t218811, 0.0); Value y_91545 = element(t218811, 1.0); Value W9_91546 = element(t218811, 2.0); Value h__91547 = element(t218811, 3.0);
(void)({ const Value t218812 = B14_91539; ({ const Value t218813[] = {x_91544, y_91545, W9_91546, h__91547, col_91543, Value(0.0)}; invoke(t218812, NM(476), SITE(137415), t218813, uint32_t(6)); }); });
}
for (Walk t218814(listed({Value((-5.1)), Value(0.5)})); t218814.next();) { Value x_91548 = t218814.now();
{
for (Walk t218815(listed({listed({x_91548, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_91548, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_91548, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_91548, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t218815.next();) { const Value t218816 = listOf(t218815.now()); Value px3_91549 = element(t218816, 0.0); Value py2_91550 = element(t218816, 1.0); Value sx_91551 = element(t218816, 2.0); Value sy_91552 = element(t218816, 3.0);
(void)({ const Value t218817 = B14_91539; ({ const Value t218818[] = {listed({listed({px3_91549, py2_91550}), listed({add(px3_91549, Value((num(sx_91551) * 0.7))), py2_91550}), listed({px3_91549, py2_91550, px3_91549, add(py2_91550, Value((num(sy_91552) * 0.7)))})}), col_91543, Value(0.0)}; invoke(t218817, NM(562), SITE(137416), t218818, uint32_t(3)); }); });
}
(void)({ const Value t218819 = B14_91539; ({ const Value t218820[] = {listed({listed({add(x_91548, Value(0.7)), Value(1.75)}), listed({add(x_91548, Value(3.9)), Value(1.75)}), listed({add(x_91548, Value(4.6)), Value(1.75), add(x_91548, Value(4.6)), Value(2.45)}), listed({add(x_91548, Value(4.6)), Value(4.05)}), listed({add(x_91548, Value(4.6)), Value(4.75), add(x_91548, Value(3.9)), Value(4.75)}), listed({add(x_91548, Value(0.7)), Value(4.75)}), listed({x_91548, Value(4.75), x_91548, Value(4.05)}), listed({x_91548, Value(2.45)}), listed({x_91548, Value(1.75), add(x_91548, Value(0.7)), Value(1.75)})}), TX(13628), Value(0.75)}; invoke(t218819, NM(562), SITE(137417), t218820, uint32_t(3)); }); });
(void)({ const Value t218821 = B14_91539; ({ const Value t218822[] = {listed({listed({add(x_91548, Value(0.5)), Value(2.2)}), listed({add(x_91548, Value(2.1)), Value(4.5)})}), G.WHITE21_3751, Value(0.1), Value(0.16)}; invoke(t218821, NM(49), SITE(137418), t218822, uint32_t(4)); }); });
(void)({ const Value t218823 = B14_91539; ({ const Value t218824[] = {listed({listed({add(x_91548, Value(1.0)), Value(2.1)}), listed({add(x_91548, Value(2.7)), Value(4.6)})}), G.WHITE21_3751, Value(0.22), Value(0.1)}; invoke(t218823, NM(49), SITE(137419), t218824, uint32_t(4)); }); });
{ double e_91553 = 0.0;
for (; (e_91553 < 9.0); (e_91553 = (e_91553 + 1.0))) {
{
(void)({ const Value t218826 = B14_91539; ({ const Value t218827[] = {({ Value t218828 = add(x_91548, Value(0.25)); add(t218828, Value((e_91553 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t218826, NM(349), SITE(137420), t218827, uint32_t(4)); }); });
(void)({ const Value t218829 = B14_91539; ({ const Value t218830[] = {({ Value t218831 = add(x_91548, Value(0.25)); add(t218831, Value((e_91553 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t218829, NM(349), SITE(137421), t218830, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t218832[] = {B14_91539, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe2_3766, undefined, t218832, uint32_t(4)); });
(void)({ const Value t218833[] = {B14_91539, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218833, uint32_t(2)); });
(void)({ sd_91542; undefined; });
return undefined;
}
// bystander 119543
Value w15302(const Call& c) { Globals& G = *now_; (void)c;     Value i_91672 = c[0]; Value B14_91673 = c[1]; 
return ({ const Value t219115[] = {B14_91673, Value(function(w15303, "", 1, {i_91672, B14_91673}, 2))}; call(G.onto3_3778, undefined, t219115, uint32_t(2)); });
}
// iceworks 119717
Value w15318(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91780 = c[0]; Value i_91781 = c[1]; Value T6_91782 = c[2]; 
Value P15_91783 = ({ const Value t219391[] = {K2_91780, i_91781, T6_91782}; call(G.begin2_3838, undefined, t219391, uint32_t(3)); }); Value mat5_91784 = ({ const Value t219392[] = {K2_91780, T6_91782}; call(G.matOf_3855, undefined, t219392, uint32_t(2)); }); const Value t219393 = K2_91780; needObject(t219393); Value L5_91785 = get(t219393, NM(207), SITE(137728)); Value c2_91786 = get(t219393, NM(186), SITE(137729)); Value time_91787 = get(t219393, NM(502), SITE(137730));
{ double e_91788 = 0.0;
for (; (e_91788 < 4.0); (e_91788 = (e_91788 + 1.0))) {
{
double x_91789 = ((-26.0) + (e_91788 * 9.0)); double R6_91790 = 3.8;
(void)({ const Value t219395 = P15_91783; ({ const Value t219396[] = {Value(x_91789), Value(5.2), Value(R6_91790), ({ const Value t219397[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_91784, undefined, t219397, uint32_t(1)); }), Value(true)}; invoke(t219395, NM(349), SITE(137731), t219396, uint32_t(5)); }); });
(void)({ const Value t219398 = P15_91783; ({ const Value t219399[] = {listed({listed({listed({Value((x_91789 - 3.0)), Value(0.0)}), listed({Value((x_91789 - 2.0)), Value(2.4)})}), listed({listed({Value((x_91789 + 3.0)), Value(0.0)}), listed({Value((x_91789 + 2.0)), Value(2.4)})}), listed({listed({Value((x_91789 - R6_91790)), Value(5.2)}), listed({Value((x_91789 + R6_91790)), Value(5.2)})})}), null, Value(1.0)}; invoke(t219398, NM(210), SITE(137732), t219399, uint32_t(3)); }); });
}
} }
(void)({ const Value t219400 = P15_91783; ({ const Value t219401[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t219402[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_91784, undefined, t219402, uint32_t(1)); })}; invoke(t219400, NM(476), SITE(137733), t219401, uint32_t(5)); }); });
(void)({ const Value t219403 = P15_91783; ({ const Value t219404[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t219405 = K2_91780; ({ const Value t219406[] = {({ const Value t219407 = K2_91780; ({ const Value t219408[] = {({ const Value t219409 = mat5_91784; ({ const Value t219410[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t219409, NM(1750), SITE(137734), t219410, uint32_t(1)); }); }), G.WARM21_3624, Value((0.8 * num(get(L5_91785, NM(65), SITE(137735)))))}; invoke(t219407, NM(556), SITE(137736), t219408, uint32_t(3)); }); })}; invoke(t219405, NM(555), SITE(137737), t219406, uint32_t(1)); }); })}; invoke(t219403, NM(476), SITE(137738), t219404, uint32_t(5)); }); });
(void)({ const Value t219411 = P15_91783; ({ const Value t219412[] = {f3724(P15_91783, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t219411, NM(210), SITE(137739), t219412, uint32_t(3)); }); });
(void)({ const Value t219413 = P15_91783; ({ const Value t219414[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t219415[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_91784, undefined, t219415, uint32_t(1)); }), Value(1.8)}; invoke(t219413, NM(210), SITE(137740), t219414, uint32_t(3)); }); });
(void)({ const Value t219416 = P15_91783; ({ const Value t219417[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t219418[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_91784, undefined, t219418, uint32_t(1)); })}; invoke(t219416, NM(747), SITE(137741), t219417, uint32_t(2)); }); });
{ double e_91791 = 0.0;
for (; (e_91791 < 6.0); (e_91791 = (e_91791 + 1.0))) {
{
double u_91792 = Jmod(({ double t219420 = (num(time_91787) * 0.12); (t219420 + (e_91791 / 6.0)); }), 1.0);
(void)({ const Value t219421 = P15_91783; ({ const Value t219422[] = {({ const Value t219423[] = {Value((-40.0)), Value(12.0), Value(u_91792)}; call(G.mix3_265, undefined, t219423, uint32_t(3)); }), ({ const Value t219424[] = {Value(3.4), Value(8.8), Value(u_91792)}; call(G.mix3_265, undefined, t219424, uint32_t(3)); }), Value(0.5), ({ const Value t219425[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_91784, undefined, t219425, uint32_t(1)); }), Value(false)}; invoke(t219421, NM(349), SITE(137742), t219422, uint32_t(5)); }); });
}
} }
(void)({ const Value t219426[] = {K2_91780, P15_91783, Value(32.0), Value(25.6)}; call(G.blinker_3856, undefined, t219426, uint32_t(4)); });
if (less(get(L5_91785, NM(65), SITE(137743)), Value(0.02), 1)) {
for (Walk t219427(listed({Value((-10.0)), Value(20.0)})); t219427.next();) { Value x_91793 = t219427.now();
(void)({ const Value t219428[] = {K2_91780, ({ const Value t219429 = P15_91783; ({ const Value t219430[] = {x_91793}; invoke(t219429, NM(477), SITE(137744), t219430, uint32_t(1)); }); }), ({ const Value t219431 = P15_91783; ({ const Value t219432[] = {Value(6.0)}; invoke(t219431, NM(560), SITE(137745), t219432, uint32_t(1)); }); }), Value((18.0 * num(get(P15_91783, NM(302), SITE(137746))))), G.COOL2_3625, Value((0.3 * num(get(L5_91785, NM(65), SITE(137747)))))}; call(G.glow3_3175, undefined, t219428, uint32_t(6)); });
}
}
(void)({ const double t219433 = 1.0; set(c2_91786, NM(30), Value(t219433), SITE(137748)); t219433; });
return undefined;
}
// greenhouse 121089
Value w15412(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92369 = c[0]; Value i_92370 = c[1]; Value T6_92371 = c[2]; 
Value P15_92372 = ({ const Value t221127[] = {K2_92369, i_92370, T6_92371}; call(G.begin2_3838, undefined, t221127, uint32_t(3)); }); Value mat5_92373 = ({ const Value t221128[] = {K2_92369, T6_92371}; call(G.matOf_3855, undefined, t221128, uint32_t(2)); }); Value k_92374 = get(get(K2_92369, NM(207), SITE(138728)), NM(65), SITE(138729));
for (Walk t221129(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t221129.next();) { const Value t221130 = listOf(t221129.now()); Value x_92375 = element(t221130, 0.0); Value R6_92376 = element(t221130, 1.0);
(void)f3718(K2_92369, P15_92372, x_92375, R6_92376, made(SHAPE(2196), {mat5_92373, add(get(i_92370, NM(492), SITE(138730)), x_92375), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t221131 = P15_92372; ({ const Value t221132[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t221133[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_92373, undefined, t221133, uint32_t(1)); })}; invoke(t221131, NM(476), SITE(138731), t221132, uint32_t(5)); }); });
(void)({ const Value t221134 = P15_92372; ({ const Value t221135[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t221136[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92373, undefined, t221136, uint32_t(1)); }), Value(true)}; invoke(t221134, NM(349), SITE(138732), t221135, uint32_t(5)); }); });
(void)({ const Value t221137 = P15_92372; ({ const Value t221138[] = {TX(13654), Value(30.0), Value(1.6), Value(1.3), ({ const Value t221139 = K2_92369; ({ const Value t221140[] = {({ const Value t221141 = K2_92369; ({ const Value t221142[] = {({ const Value t221143 = mat5_92373; ({ const Value t221144[] = {G.WHITE24_3828}; invoke(t221143, NM(1750), SITE(138733), t221144, uint32_t(1)); }); }), G.MINT2_3834, Value((0.7 * num(k_92374)))}; invoke(t221141, NM(556), SITE(138734), t221142, uint32_t(3)); }); }), Value(0.95)}; invoke(t221139, NM(555), SITE(138735), t221140, uint32_t(2)); }); })}; invoke(t221137, NM(39), SITE(138736), t221138, uint32_t(5)); }); });
(void)({ const Value t221145[] = {K2_92369, add(get(i_92370, NM(103), SITE(138737)), Value(24.0)), Value((num(get(i_92370, NM(493), SITE(138738))) - 2.0)), made(SHAPE(2183), {Value((-1.0)), TX(1076), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_3848, undefined, t221145, uint32_t(4)); });
return undefined;
}
// upTo 121473
Value w15446(const Call& c) { Globals& G = *now_; (void)c;     Value z_92568 = c[0]; 
{ double i_92569 = 1.0;
for (; ({ double t221631 = i_92569; less(Value(t221631), lengthOf(G.RISE2_3870, SITE(139082)), 0); }); (i_92569 = (i_92569 + 1.0))) {
if (less(z_92568, element(({ Value t221632 = G.RISE2_3870; element(t221632, i_92569); }), 0.0), 2)) {
{
const Value t221634 = listOf(({ Value t221633 = G.RISE2_3870; element(t221633, (i_92569 - 1.0)); })); Value a2_92570 = element(t221634, 0.0); Value p_92571 = element(t221634, 1.0); const Value t221636 = listOf(({ Value t221635 = G.RISE2_3870; element(t221635, i_92569); })); Value b_92572 = element(t221636, 0.0); Value q2_92573 = element(t221636, 1.0);
return ({ const Value t221637[] = {p_92571, q2_92573, Value(Jmax(0.0, ({ double t221638 = (num(z_92568) - num(a2_92570)); (t221638 / (num(b_92572) - num(a2_92570))); })))}; call(G.mix3_265, undefined, t221637, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// roofOf 122790
Value w15571(const Call& c) { (void)c;     Value q2_93231 = c[0]; Value m3_93232 = c[1]; 
return add(({ Value t222732 = get(q2_93231, NM(174), SITE(139569)); add(t222732, Value((less(get(q2_93231, NM(655), SITE(139574)), Value(0.2), 0) ? (10.0 * num(m3_93232)) : (less(get(q2_93231, NM(655), SITE(139573)), Value(0.42), 0) ? (0.3 * num(get(q2_93231, NM(542), SITE(139570)))) : (less(get(q2_93231, NM(655), SITE(139572)), Value(0.56), 0) ? (0.3 * num(get(q2_93231, NM(997), SITE(139571)))) : 0.0))))); }), Value(1.0));
}
// office 123207
Value w15575(const Call& c) { Globals& G = *now_; (void)c;     Value l_93244 = restArgs(c, 0); 
return ({ Arr* t222749 = array(3); t222749->push(TX(13674)); t222749->push(G.office__7903); spread(t222749, l_93244); const Value t222749r = call(G.whole_3962, undefined, t222749->a, uint32_t(t222749->n)); keep(t222749); t222749r; });
}
// storehouse 124119
Value w15614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93391 = c[0]; Value P15_93392 = c[1]; Value a2_93393 = c[2]; Value w_93394 = c[3]; Value s2_93395 = c[4]; 
Value f3_93396 = ({ const Value t222937[] = {K2_93391}; call(G.near6_3171, undefined, t222937, uint32_t(1)); });
(void)({ const Value t222938 = P15_93392; ({ const Value t222939[] = {a2_93393, Value(0.0), w_93394, Value(5.6), ({ const Value t222940[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_93396, undefined, t222940, uint32_t(1)); })}; invoke(t222938, NM(476), SITE(139657), t222939, uint32_t(5)); }); });
(void)({ const Value t222941 = P15_93392; ({ const Value t222942[] = {a2_93393, Value(0.0), w_93394, Value(1.9), ({ const Value t222943[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_93396, undefined, t222943, uint32_t(1)); })}; invoke(t222941, NM(476), SITE(139658), t222942, uint32_t(5)); }); });
if (less(get(P15_93392, NM(302), SITE(139659)), Value(4.0), 1)) {
{
Value l_93397 = Value(array());
{ double e_93398 = (-3.0);
for (; ({ double t222945 = e_93398; (t222945 < ((num(w_93394) / 0.8) + 1.0)); }); (e_93398 = (e_93398 + 1.0))) {
(void)({ const Value t222946 = l_93397; ({ const Value t222947[] = {listed({listed({({ const Value t222948[] = {add(a2_93393, Value((e_93398 * 0.8))), a2_93393, add(a2_93393, w_93394)}; call(G.clamp4_264, undefined, t222948, uint32_t(3)); }), ({ const Value t222949[] = {Value((num(a2_93393) - num(add(a2_93393, Value((e_93398 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t222949, uint32_t(3)); })}), listed({({ const Value t222950[] = {add(add(a2_93393, Value((e_93398 * 0.8))), Value(1.9)), a2_93393, add(a2_93393, w_93394)}; call(G.clamp4_264, undefined, t222950, uint32_t(3)); }), ({ const Value t222951[] = {Value(({ Value t222952 = add(a2_93393, w_93394); (num(t222952) - num(add(a2_93393, Value((e_93398 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t222951, uint32_t(3)); })})}), listed({listed({({ const Value t222953[] = {add(a2_93393, Value((e_93398 * 0.8))), a2_93393, add(a2_93393, w_93394)}; call(G.clamp4_264, undefined, t222953, uint32_t(3)); }), ({ const Value t222954[] = {Value((1.9 - Jmax(0.0, ((-e_93398) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t222954, uint32_t(3)); })}), listed({({ const Value t222955[] = {add(add(a2_93393, Value((e_93398 * 0.8))), Value(1.9)), a2_93393, add(a2_93393, w_93394)}; call(G.clamp4_264, undefined, t222955, uint32_t(3)); }), ({ const Value t222956[] = {Value((1.9 - ({ Value t222957 = add(a2_93393, w_93394); (num(t222957) - num(add(a2_93393, Value((e_93398 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t222956, uint32_t(3)); })})})}; invoke(t222946, NM(2), SITE(139660), t222947, uint32_t(2)); }); });
} }
(void)({ const Value t222958 = P15_93392; ({ const Value t222959[] = {l_93397, ({ const Value t222960[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_93396, undefined, t222960, uint32_t(1)); }), Value(1.0)}; invoke(t222958, NM(210), SITE(139661), t222959, uint32_t(3)); }); });
}
}
(void)({ const Value t222961 = P15_93392; ({ const Value t222962[] = {add(a2_93393, Value((num(w_93394) * 0.38))), Value(0.0), Value((num(w_93394) * 0.24)), Value(2.6), ({ const Value t222963[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_93396, undefined, t222963, uint32_t(1)); })}; invoke(t222961, NM(476), SITE(139662), t222962, uint32_t(5)); }); });
(void)({ const Value t222964 = P15_93392; ({ const Value t222965[] = {add(a2_93393, Value((num(w_93394) * 0.42))), Value(3.6), Value((num(w_93394) * 0.16)), Value(0.9), ({ const Value t222966[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_93396, undefined, t222966, uint32_t(1)); })}; invoke(t222964, NM(476), SITE(139663), t222965, uint32_t(5)); }); });
(void)({ const Value t222967 = P15_93392; ({ const Value t222968[] = {add(a2_93393, Value((num(w_93394) * 0.32))), Value(3.5), Value((num(w_93394) * 0.09)), Value(1.1), ({ const Value t222969[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93396, undefined, t222969, uint32_t(1)); })}; invoke(t222967, NM(476), SITE(139664), t222968, uint32_t(5)); }); });
(void)({ const Value t222970 = P15_93392; ({ const Value t222971[] = {add(a2_93393, Value((num(w_93394) * 0.59))), Value(3.5), Value((num(w_93394) * 0.09)), Value(1.1), ({ const Value t222972[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93396, undefined, t222972, uint32_t(1)); })}; invoke(t222970, NM(476), SITE(139665), t222971, uint32_t(5)); }); });
(void)({ const Value t222973[] = {K2_93391, P15_93392, add(a2_93393, Value((num(w_93394) / 2.0))), w_93394, Value(5.5), Value(2.0), ({ const Value t222974[] = {({ Value t222976 = G.TILE5_4000; element(t222976, ({ const Value t222975[] = {s2_93395, Value(3.0)}; call(G.mod2_3958, undefined, t222975, uint32_t(2)); })); })}; call(f3_93396, undefined, t222974, uint32_t(1)); }), made(SHAPE(2209), {TX(603), Value(0.5)})}; call(G.roof4_3913, undefined, t222973, uint32_t(8)); });
return undefined;
}
// function 125625
Value w15702(const Call& c) { (void)c;     Value __94072 = c[0]; Value e_94073 = c[1]; 
return listed({Value(((-13.0) + ((num(e_94073) * 13.0) / 6.0))), Value(f15701(Value(((-13.0) + ((num(e_94073) * 13.0) / 6.0)))))});
}
// roadwork 126276
Value w15764(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94447 = c[0]; Value q2_94448 = c[1]; Value T6_94449 = c[2]; 
Value P15_94450 = ({ const Value t225852[] = {K2_94447, T6_94449}; call(G.at11_4051, undefined, t225852, uint32_t(2)); }); Value f3_94451 = ({ const Value t225853[] = {K2_94447}; call(G.near6_3171, undefined, t225853, uint32_t(1)); }); const Value t225854 = K2_94447; needObject(t225854); Value L5_94452 = get(t225854, NM(207), SITE(141175)); double on14_94453 = double(i32(std::floor((num(get(K2_94447, NM(502), SITE(141176))) * 1.3))) & i32(1.0));
(void)({ const Value t225855 = T6_94449; ({ const Value t225856[] = {get(T6_94449, NM(7), SITE(141177)), get(T6_94449, NM(8), SITE(141178)), Value(2.4)}; invoke(t225855, NM(239), SITE(141179), t225856, uint32_t(3)); }); });
{ double e_94456 = 0.0;
for (; (e_94456 < 6.0); (e_94456 = (e_94456 + 1.0))) {
{
double a2_94457 = ((-3.4) + (e_94456 * 1.3));
(void)({ const Value t225858 = P15_94450; ({ const Value t225859[] = {listed({listed({Value((a2_94457 - 0.2)), Value(0.0)}), listed({Value((a2_94457 - 0.05)), Value(0.68)}), listed({Value((a2_94457 + 0.05)), Value(0.68)}), listed({Value((a2_94457 + 0.2)), Value(0.0)})}), ({ const Value t225860[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_94451, undefined, t225860, uint32_t(1)); })}; invoke(t225858, NM(562), SITE(141180), t225859, uint32_t(2)); }); });
(void)({ const Value t225861 = P15_94450; ({ const Value t225862[] = {Value((a2_94457 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t225863[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94451, undefined, t225863, uint32_t(1)); }), Value(false)}; invoke(t225861, NM(476), SITE(141181), t225862, uint32_t(6)); }); });
if (truthy(({ const bool t225865 = less(({ const Value t225864[] = {K2_94447}; call(G.eve3_3904, undefined, t225864, uint32_t(1)); }), Value(0.1), 1); !t225865 ? Value(t225865) : Value(double(i32((e_94456 + on14_94453)) & i32(1.0))); }))) {
{
(void)({ const Value t225866 = P15_94450; ({ const Value t225867[] = {Value(a2_94457), Value(0.76), Value(0.06), ({ const Value t225868 = K2_94447; ({ const Value t225869[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t225868, NM(555), SITE(141182), t225869, uint32_t(1)); }); }), Value(false)}; invoke(t225866, NM(349), SITE(141183), t225867, uint32_t(5)); }); });
(void)({ const Value t225870[] = {K2_94447, ({ const Value t225871 = P15_94450; ({ const Value t225872[] = {Value(a2_94457)}; invoke(t225871, NM(477), SITE(141184), t225872, uint32_t(1)); }); }), ({ const Value t225873 = P15_94450; ({ const Value t225874[] = {Value(0.76)}; invoke(t225873, NM(560), SITE(141185), t225874, uint32_t(1)); }); }), Value((0.8 * num(get(P15_94450, NM(302), SITE(141186))))), G.RED17_3888, Value((0.5 * num(({ const Value t225875[] = {K2_94447}; call(G.eve3_3904, undefined, t225875, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t225870, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t225876 = P15_94450; ({ const Value t225877[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t225878[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94451, undefined, t225878, uint32_t(1)); })}; invoke(t225876, NM(476), SITE(141187), t225877, uint32_t(5)); }); });
(void)({ const Value t225879 = P15_94450; ({ const Value t225880[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t225881[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_94451, undefined, t225881, uint32_t(1)); }), Value(false)}; invoke(t225879, NM(476), SITE(141188), t225880, uint32_t(6)); }); });
(void)({ const Value t225882 = P15_94450; ({ const Value t225883[] = {TX(13749), Value(0.0), Value(0.64), Value(0.42), ({ const Value t225884[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94451, undefined, t225884, uint32_t(1)); })}; invoke(t225882, NM(39), SITE(141189), t225883, uint32_t(5)); }); });
(void)({ const Value t225885 = P15_94450; ({ const Value t225886[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t225887[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_94451, undefined, t225887, uint32_t(1)); }), Value(1.0)}; invoke(t225885, NM(210), SITE(141190), t225886, uint32_t(3)); }); });
double w_94454 = std::sin((num(get(K2_94447, NM(502), SITE(141191))) * 2.6)); Value Q6_94455 = ({ const Value t225888[] = {K2_94447, ({ Value t225889 = get(T6_94449, NM(7), SITE(141192)); add(t225889, Value((4.2 * num(get(T6_94449, NM(302), SITE(141193)))))); }), get(T6_94449, NM(8), SITE(141194)), get(T6_94449, NM(302), SITE(141195)), get(T6_94449, NM(190), SITE(141196))}; call(G.pen6_3895, undefined, t225888, uint32_t(5)); });
(void)({ const Value t225890 = K2_94447; ({ const Value t225891[] = {add(get(q2_94448, NM(103), SITE(141197)), Value(4.2)), get(q2_94448, NM(493), SITE(141198)), ({ Obj* t225892 = object(7); copyInto(t225892, ({ const Value t225893 = K2_94447; ({ const Value t225894[] = {get(q2_94448, NM(495), SITE(141199))}; invoke(t225893, NM(631), SITE(141200), t225894, uint32_t(1)); }); })); t225892->put(NM(460), TX(13750)); t225892->put(NM(258), TX(13750)); t225892->put(NM(297), Value(4.0)); t225892->put(NM(469), TX(11637)); t225892->put(NM(370), Value((-1.0))); t225892->put(NM(361), TX(530)); Value{t225892}; })}; invoke(t225890, NM(505), SITE(141201), t225891, uint32_t(3)); }); });
(void)({ const Value t225895 = Q6_94455; ({ const Value t225896[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t225897[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_94451, undefined, t225897, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_94450, NM(302), SITE(141202))))))}; invoke(t225895, NM(210), SITE(141203), t225896, uint32_t(3)); }); });
(void)({ const Value t225898 = Q6_94455; ({ const Value t225899[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_94454 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_94454 * 0.7)))))})})}), ({ const Value t225900 = K2_94447; ({ const Value t225901[] = {({ const Value t225902 = K2_94447; ({ const Value t225903[] = {({ const Value t225904 = L5_94452; ({ const Value t225905[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t225904, NM(193), SITE(141204), t225905, uint32_t(1)); }); }), G.RED17_3888, ({ const Value t225906[] = {K2_94447}; call(G.eve3_3904, undefined, t225906, uint32_t(1)); })}; invoke(t225902, NM(556), SITE(141205), t225903, uint32_t(3)); }); })}; invoke(t225900, NM(555), SITE(141206), t225901, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P15_94450, NM(302), SITE(141207))))))}; invoke(t225898, NM(210), SITE(141208), t225899, uint32_t(3)); }); });
if (less(({ const Value t225907 = T6_94449; ({ const Value t225908[] = {Value(2.0)}; invoke(t225907, NM(61), SITE(141209), t225908, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_94458 = (-7.6);
(void)({ const Value t225909 = P15_94450; ({ const Value t225910[] = {Value(a2_94458), Value(0.3), Value(2.4), Value(0.9), ({ const Value t225911[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94451, undefined, t225911, uint32_t(1)); })}; invoke(t225909, NM(476), SITE(141210), t225910, uint32_t(5)); }); });
(void)({ const Value t225912 = P15_94450; ({ const Value t225913[] = {Value((a2_94458 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t225914[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94451, undefined, t225914, uint32_t(1)); })}; invoke(t225912, NM(476), SITE(141211), t225913, uint32_t(5)); }); });
(void)({ const Value t225915 = P15_94450; ({ const Value t225916[] = {Value((a2_94458 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t225917[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_94451, undefined, t225917, uint32_t(1)); }), Value(false)}; invoke(t225915, NM(476), SITE(141212), t225916, uint32_t(6)); }); });
(void)({ const Value t225918 = P15_94450; ({ const Value t225919[] = {Value((a2_94458 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t225920[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94451, undefined, t225920, uint32_t(1)); })}; invoke(t225918, NM(476), SITE(141213), t225919, uint32_t(5)); }); });
(void)({ const Value t225921 = P15_94450; ({ const Value t225922[] = {({ const Value t225923 = listed({listed({Value((a2_94458 + 1.6)), Value(1.4)}), listed({Value((a2_94458 + 2.6)), Value(3.2), Value((a2_94458 + 3.4)), Value(2.6)}), listed({Value((a2_94458 + 4.0)), Value(1.4)}), listed({Value((a2_94458 + 3.8)), Value(1.3)}), listed({Value((a2_94458 + 3.2)), Value(2.3), Value((a2_94458 + 2.6)), Value(2.6)}), listed({Value((a2_94458 + 1.9)), Value(1.2)})}); ({ const Value t225924[] = {Value(function(w15765, "", 1, {}, 2))}; invoke(t225923, NM(16), SITE(141214), t225924, uint32_t(1)); }); }), ({ const Value t225925[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94451, undefined, t225925, uint32_t(1)); })}; invoke(t225921, NM(747), SITE(141215), t225922, uint32_t(2)); }); });
(void)({ const Value t225926 = P15_94450; ({ const Value t225927[] = {listed({listed({Value((a2_94458 + 3.6)), Value(1.5)}), listed({Value((a2_94458 + 4.3)), Value(1.4)}), listed({Value((a2_94458 + 4.1)), Value(0.7)}), listed({Value((a2_94458 + 3.5)), Value(0.9)})}), ({ const Value t225928[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_94451, undefined, t225928, uint32_t(1)); })}; invoke(t225926, NM(562), SITE(141216), t225927, uint32_t(2)); }); });
}
}
return undefined;
}
// pumpAt 127219
Value w15859(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95075 = c[0]; Value i_95076 = c[1]; Value B14_95077 = c[2]; Value T6_95078 = c[3]; Value x_95079 = c[4]; Value on14_95080 = c[5]; Value at19_95081 = c[6]; 
Value P15_95082 = ({ const Value t227707[] = {K2_95075, ({ const Value t227708 = B14_95077; ({ const Value t227709[] = {x_95079}; invoke(t227708, NM(477), SITE(142231), t227709, uint32_t(1)); }); }), ({ const Value t227710 = B14_95077; ({ const Value t227711[] = {Value(0.0), x_95079}; invoke(t227710, NM(560), SITE(142232), t227711, uint32_t(2)); }); }), get(B14_95077, NM(302), SITE(142233)), get(T6_95078, NM(190), SITE(142234))}; call(G.pen6_3895, undefined, t227707, uint32_t(5)); }); double y_95083 = 4.86; double sw_95084 = (0.03 * std::sin(num(add(Value((num(get(K2_95075, NM(502), SITE(142235))) * 1.1)), x_95079)))); double low9_95085 = (truthy(at19_95081) ? 1.25 : 2.2);
(void)({ const Value t227712 = P15_95082; ({ const Value t227713[] = {Value((-1.1)), Value((y_95083 - 0.42)), Value(2.2), Value(0.46), ({ const Value t227714 = K2_95075; ({ const Value t227715[] = {({ const Value t227716 = K2_95075; ({ const Value t227717[] = {({ const Value t227718 = T6_95078; ({ const Value t227719[] = {get(T6_95078, NM(1079), SITE(142236))}; invoke(t227718, NM(876), SITE(142237), t227719, uint32_t(1)); }); }), get(T6_95078, NM(1079), SITE(142238)), Value((0.8 * num(({ const Value t227720[] = {K2_95075}; call(G.eve3_3904, undefined, t227720, uint32_t(1)); }))))}; invoke(t227716, NM(556), SITE(142239), t227717, uint32_t(3)); }); })}; invoke(t227714, NM(555), SITE(142240), t227715, uint32_t(1)); }); })}; invoke(t227712, NM(476), SITE(142241), t227713, uint32_t(5)); }); });
(void)({ const Value t227721 = G.HOSE_4079; ({ const Value t227722[] = {Value(function(w15860, "", 2, {at19_95081, Value(low9_95085), P15_95082, Value(y_95083), Value(sw_95084), K2_95075, T6_95078}, 2))}; invoke(t227721, NM(21), SITE(142242), t227722, uint32_t(1)); }); });
return undefined;
}
// with 128615
Value w15971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95532 = c[0]; Value w_95533 = c[1]; Value h4_95534 = c[2]; Value st6_95535 = c[3]; Value f3_95536 = c[4]; 
return ({ Value t228598 = made(SHAPE(2233), {Value(0.0), Value(0.0), w_95533, h4_95534}); Value t228599 = get(self, NM(4), SITE(142751)); f2261(c2_95532, t228598, t228599, ({ Obj* t228596 = object(9); t228596->put(NM(81), Value(0.5)); t228596->put(NM(296), Value(0.0)); t228596->put(NM(827), Value(0.0)); t228596->put(NM(98), Value(0.0)); t228596->put(NM(502), get(self, NM(502), SITE(142752))); t228596->put(NM(174), ({ const Value t228597 = get(self, NM(488), SITE(142753)); !t228597.none() ? t228597 : Value(13.0); })); t228596->put(NM(433), Value(0.8)); copyInto(t228596, st6_95535); t228596->put(NM(1455), f3_95536); Value{t228596}; })); });
}
// young 130090
Value w16064(const Call& c) { (void)c;     Value name_95882 = c[0]; Value at19_95883 = c[1]; Value low9_95884 = c[2]; Value D11_95885 = c[3]; Value drop4_95886 = c[4]; 
return ((equal(name_95882, TX(13317)) && (less(at19_95883, Value(42.0), 0) || (less(D11_95885, Value(48.0), 0) && less(drop4_95886, Value(30.0), 0)))) ? (less(at19_95883, Value(26.0), 0) ? low9_95884 : TX(13319)) : (((less(at19_95883, Value(26.0), 0) && !equal(name_95882, TX(2387))) && !equal(name_95882, TX(2564))) ? low9_95884 : name_95882));
}
// blocks 133376
Value w16296(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97400 = c[0]; Value a2_97401 = c[1]; Value b_97402 = c[2]; 
{ double X_97403 = (std::ceil((num(a2_97401) / 4.0)) * 4.0);
for (; less(Value(X_97403), b_97402, 0); (void)(X_97403 = (X_97403 + 4.0))) {
{
Value c2_97404 = ({ const Value t231530[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t231531[] = {Value(78.0), Value(X_97403), add(get(K2_97400, NM(103), SITE(144483)), Value(2.0))}; call(G.hash_268, undefined, t231531, uint32_t(3)); })))))}; call(G.dim10_4378, undefined, t231530, uint32_t(2)); });
(void)({ const Value t231532 = K2_97400; ({ const Value t231533[] = {listed({listed({Value((X_97403 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_97403 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_97403 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97403 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t231534[] = {c2_97404, Value(0.74)}; call(G.dim10_4378, undefined, t231534, uint32_t(2)); })}; invoke(t231532, NM(169), SITE(144484), t231533, uint32_t(2)); }); });
(void)({ const Value t231535 = K2_97400; ({ const Value t231536[] = {listed({listed({Value((X_97403 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_97403 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97403 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_97403 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t231537[] = {c2_97404, Value(0.92)}; call(G.dim10_4378, undefined, t231537, uint32_t(2)); })}; invoke(t231535, NM(169), SITE(144485), t231536, uint32_t(2)); }); });
(void)({ const Value t231538 = K2_97400; ({ const Value t231539[] = {Value((X_97403 + 0.04)), Value((X_97403 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t231540[] = {c2_97404, Value(1.1)}; call(G.dim10_4378, undefined, t231540, uint32_t(2)); })}; invoke(t231538, NM(700), SITE(144486), t231539, uint32_t(7)); }); });
(void)({ const Value t231541 = K2_97400; ({ const Value t231542[] = {Value((X_97403 + 0.04)), Value((X_97403 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t231543[] = {c2_97404, Value(0.6)}; call(G.dim10_4378, undefined, t231543, uint32_t(2)); })}; invoke(t231541, NM(621), SITE(144487), t231542, uint32_t(6)); }); });
if (truthy(({ const Value t231544 = get(get(K2_97400, NM(1902), SITE(144488)), NM(184), SITE(144489)); !truthy(t231544) ? t231544 : Value((Jmod(X_97403, 16.0) == 0.0)); }))) {
{ double i_97405 = 0.0;
for (; (i_97405 < 5.0); (i_97405 = (i_97405 + 1.0))) {
(void)({ const Value t231546 = K2_97400; ({ const Value t231547[] = {listed({listed({Value(({ double t231548 = (X_97403 + 0.3); (t231548 + (i_97405 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t231549 = (X_97403 + 0.66); (t231549 + (i_97405 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t231550 = (X_97403 + 0.96); (t231550 + (i_97405 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t231551 = (X_97403 + 0.6); (t231551 + (i_97405 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_97405) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t231546, NM(169), SITE(144490), t231547, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// build 134402
Value w16378(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97874 = c[0]; Value X_97875 = c[1]; Value near15_97876 = c[2]; Value s2_97877 = c[3]; 
Value n3_97878 = get(K2_97874, NM(126), SITE(145267));
if ((less(s2_97877, Value(0.0), 0) && (equal(n3_97878, Value((-1.0))) || equal(n3_97878, Value(2.0))))) {
(void)({ const Value t233095 = get(G.SITES_4393, NM(90), SITE(145268)); ({ const Value t233096[] = {K2_97874, X_97875, near15_97876, s2_97877}; invoke(t233095, NM(717), SITE(145269), t233096, uint32_t(4)); }); });
} else {
{
(void)({ const Value t233097[] = {K2_97874, X_97875, Value((num(near15_97876) * 0.7)), s2_97877, made(SHAPE(1767), {Value((less(n3_97878, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_8051, undefined, t233097, uint32_t(5)); });
if (((Jmod(num(n3_97878), 2.0) == 0.0) && less(X_97875, Value(700.0), 0))) {
(void)({ const Value t233098 = K2_97874; ({ const Value t233099[] = {Value((num(X_97875) - 2.6)), Value(3.0)}; invoke(t233098, NM(3400), SITE(145270), t233099, uint32_t(2)); }); });
}
}
}
return undefined;
}
// tube 136506
Value w16608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99028 = c[0]; Value h4_99029 = c[1]; Value Q6_99030 = c[2]; Value l_99031 = c[3]; const Value t234935 = c[4]; needObject(t234935); Value z_99032 = get(t234935, NM(493), SITE(146425)); Value H7_99033 = get(t234935, NM(542), SITE(146426)); Value a2_99034 = c[5]; Value b_99035 = c[6]; 
const Value t234936 = k_99028; needObject(t234936); Value L5_99036 = get(t234936, NM(207), SITE(146427)); Value F6_99037 = get(t234936, NM(586), SITE(146428)); Value pt_99038 = get(t234936, NM(3428), SITE(146429)); Value band7_99039 = get(t234936, NM(417), SITE(146430)); Value sc_99040 = get(t234936, NM(1245), SITE(146431)); Value fine2_99041 = get(t234936, NM(285), SITE(146432)); Value o_99042 = Value(function(w16609, "o", 1, {Q6_99030, z_99032, self}, 2)); Value m3_99043 = ({ const Value t234937 = l_99031; ({ const Value t234938[] = {Value(function(w16610, "", 1, {h4_99029}, 2))}; invoke(t234937, NM(70), SITE(146433), t234938, uint32_t(1)); }); }); Value st6_99044 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at19_99045 = Value(function(w16611, "at19", 3, {pt_99038}, 2));
if (less(lengthOf(m3_99043, SITE(146434)), Value(2.0), 0)) {
return undefined;
}
for (Walk t234939(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st6_99044}), listed({Value(2.2), Value((-0.5)), Value(0.3), st6_99044}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t234939.next();) { const Value t234940 = listOf(t234939.now()); Value e_99051 = element(t234940, 0.0); Value y02_99052 = element(t234940, 1.0); Value y12_99053 = element(t234940, 2.0); Value q2_99054 = element(t234940, 3.0);
(void)({ const Value t234941[] = {m3_99043, Value(function(w16612, "", 1, {o_99042, e_99051}, 2)), add(H7_99033, y02_99052), Value(function(w16613, "", 1, {o_99042, e_99051}, 2)), add(H7_99033, y12_99053), q2_99054, get(self, NM(3433), SITE(146435))}; call(band7_99039, undefined, t234941, uint32_t(7)); });
}
(void)({ const Value t234942[] = {m3_99043, Value(function(w16614, "", 1, {o_99042}, 2)), Value((num(H7_99033) - 0.5)), Value(function(w16615, "", 1, {o_99042}, 2)), Value((num(H7_99033) - 0.5)), ({ const Value t234943[] = {st6_99044, Value(0.5)}; call(G.dim12_4476, undefined, t234943, uint32_t(2)); }), get(self, NM(3433), SITE(146436))}; call(band7_99039, undefined, t234942, uint32_t(7)); });
if (truthy(get(self, NM(211), SITE(146437)))) {
{ double i_99059 = 0.0;
for (; ({ double t234945 = (i_99059 + 1.0); less(Value(t234945), lengthOf(m3_99043, SITE(146438)), 0); }); (i_99059 = (i_99059 + 1.0))) {
{
Value f3_99060 = ({ const Value t234946[] = {element(m3_99043, i_99059)}; call(F6_99037, undefined, t234946, uint32_t(1)); }); Value g_99061 = ({ const Value t234947[] = {element(m3_99043, (i_99059 + 1.0))}; call(F6_99037, undefined, t234947, uint32_t(1)); });
for (Walk t234948(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t234948.next();) { const Value t234949 = listOf(t234948.now()); Value x02_99062 = element(t234949, 0.0); Value y02_99063 = element(t234949, 1.0); Value x12_99064 = element(t234949, 2.0); Value y12_99065 = element(t234949, 3.0);
(void)({ const Value t234950 = self; ({ const Value t234951[] = {({ const Value t234952[] = {f3_99060, add(({ const Value t234953[] = {f3_99060}; call(o_99042, undefined, t234953, uint32_t(1)); }), x02_99062), add(H7_99033, y02_99063)}; call(pt_99038, undefined, t234952, uint32_t(3)); }), ({ const Value t234954[] = {g_99061, add(({ const Value t234955[] = {g_99061}; call(o_99042, undefined, t234955, uint32_t(1)); }), x02_99062), add(H7_99033, y02_99063)}; call(pt_99038, undefined, t234954, uint32_t(3)); }), ({ const Value t234956[] = {g_99061, add(({ const Value t234957[] = {g_99061}; call(o_99042, undefined, t234957, uint32_t(1)); }), x12_99064), add(H7_99033, y12_99065)}; call(pt_99038, undefined, t234956, uint32_t(3)); }), ({ const Value t234958[] = {f3_99060, add(({ const Value t234959[] = {f3_99060}; call(o_99042, undefined, t234959, uint32_t(1)); }), x12_99064), add(H7_99033, y12_99065)}; call(pt_99038, undefined, t234958, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t234950, NM(1052), SITE(146439), t234951, uint32_t(6)); }); });
}
}
} }
}
{ double s2_99066 = (std::ceil((num(a2_99034) / 46.0)) * 46.0);
for (; less(Value(s2_99066), b_99035, 0); (void)(s2_99066 = (s2_99066 + 46.0))) {
if ((({ double t234961 = s2_99066; less(Value(t234961), add(get(h4_99029, NM(60), SITE(146440)), Value(14.0)), 1); }) && ({ double t234962 = s2_99066; (t234962 < (num(get(h4_99029, NM(129), SITE(146441))) - 14.0)); }))) {
{
Value p_99067 = ({ const Value t234963[] = {Value(s2_99066)}; call(F6_99037, undefined, t234963, uint32_t(1)); });
(void)({ const Value t234964 = sc_99040; ({ const Value t234965[] = {L5_99036, p_99067, at19_99045, ({ const Value t234966[] = {p_99067}; call(o_99042, undefined, t234966, uint32_t(1)); }), Value((truthy(fine2_99041) ? 0.9 : 1.6)), Value(((num(H7_99033) - 0.5) + 0.4)), Value(0.9), st6_99044, Value((-0.4)), get(self, NM(3433), SITE(146442))}; invoke(t234964, NM(1097), SITE(146443), t234965, uint32_t(10)); }); });
for (Walk t234967(listed({Value((-1.0)), Value(1.0)})); t234967.next();) { Value e_99068 = t234967.now();
(void)({ const Value t234968 = L5_99036; ({ const Value t234969[] = {({ const Value t234970[] = {p_99067, ({ const Value t234971[] = {p_99067}; call(o_99042, undefined, t234971, uint32_t(1)); }), Value((num(H7_99033) - 4.4))}; call(pt_99038, undefined, t234970, uint32_t(3)); }), ({ const Value t234972[] = {p_99067, ({ Value t234974 = ({ const Value t234973[] = {p_99067}; call(o_99042, undefined, t234973, uint32_t(1)); }); add(t234974, Value((num(e_99068) * 0.5))); }), Value((num(H7_99033) - 4.4))}; call(pt_99038, undefined, t234972, uint32_t(3)); }), ({ const Value t234975[] = {p_99067, ({ Value t234977 = ({ const Value t234976[] = {p_99067}; call(o_99042, undefined, t234976, uint32_t(1)); }); add(t234977, Value((num(e_99068) * 3.4))); }), Value((num(H7_99033) - 0.5))}; call(pt_99038, undefined, t234975, uint32_t(3)); }), ({ const Value t234978[] = {p_99067, ({ Value t234980 = ({ const Value t234979[] = {p_99067}; call(o_99042, undefined, t234979, uint32_t(1)); }); add(t234980, Value((num(e_99068) * 2.4))); }), Value((num(H7_99033) - 0.5))}; call(pt_99038, undefined, t234978, uint32_t(3)); }), ({ const Value t234981[] = {st6_99044, Value(0.8)}; call(G.dim12_4476, undefined, t234981, uint32_t(2)); }), get(self, NM(3433), SITE(146444))}; invoke(t234968, NM(1749), SITE(146445), t234969, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// o 136522
Value w16617(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99071 = c.fn->held_()[0]; const Value z_99073 = c.fn->held_()[1];  Value f3_99087 = c[0]; 
return ({ const Value t235021 = self; ({ const Value t235022[] = {get(Q6_99071, NM(271), SITE(146477)), f3_99087, z_99073}; invoke(t235021, NM(677), SITE(146478), t235022, uint32_t(3)); }); });
}
// green4 137101
Value w16742(const Call& c) { (void)c;     Value c2_99671 = c[0]; 
return ({ const Value t235808 = ({ const Value t235806 = c2_99671; !truthy(t235806) ? t235806 : Value(({ Value t235805 = element(c2_99671, 1.0); less(t235805, Value((num(element(c2_99671, 0.0)) * 1.06)), 1); })); }); !truthy(t235808) ? t235808 : Value(({ Value t235807 = element(c2_99671, 1.0); less(t235807, Value((num(element(c2_99671, 2.0)) * 1.12)), 1); })); });
}
// step 138660
Value w16814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_99830 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_99836 = c[0]; Value pos_99837 = c[1]; Value phase2_99838 = c[2]; 
if ((less(pos_99837, Value((num(get(self, NM(1305), SITE(147423))) - 3.0)), 0) || less(phase2_99838, get(self, NM(2861), SITE(147424)), 0))) {
(void)({ const Value t236101 = self; invoke(t236101, NM(1127), SITE(147425), nullptr, uint32_t(0)); });
}
(void)({ const Value t236102 = pos_99837; set(self, NM(1305), t236102, SITE(147426)); t236102; });
(void)({ const Value t236103 = phase2_99838; set(self, NM(2861), t236103, SITE(147427)); t236103; });
(void)({ const Value t236104 = self; const Value t236106 = get(t236104, NM(174), SITE(147428)); const Value t236107 = add(t236106, dt_99836); set(t236104, NM(174), t236107, SITE(147429)); t236107; });
Value what_99839 = ({ const Value t236109 = ({ const Value t236108[] = {pos_99837, phase2_99838}; call(G.call_4550, undefined, t236108, uint32_t(2)); }); set(self, NM(478), t236109, SITE(147430)); t236109; }); Value Q6_99841 = ({ const Value t236110 = _Helper_99830->v; ({ const Value t236111[] = {what_99839, get(self, NM(174), SITE(147431)), pos_99837}; invoke(t236110, NM(761), SITE(147432), t236111, uint32_t(3)); }); }); Value P15_99842 = ({ const Value t236113 = self; Value t236112 = get(t236113, NM(876), SITE(147433)); if (!truthy(t236112)) { t236112 = Q6_99841; set(t236113, NM(876), t236112, SITE(147434)); } t236112; });
(void)({ const Value t236114 = get(Q6_99841, NM(116), SITE(147435)); set(self, NM(116), t236114, SITE(147436)); t236114; });
(void)({ const Value t236120 = made(SHAPE(2299), {({ const Value t236115 = listed({Value(0.0), Value(1.0)}); ({ const Value t236116[] = {Value(function(w16816, "", 1, {P15_99842, Q6_99841, dt_99836}, 2))}; invoke(t236115, NM(16), SITE(147437), t236116, uint32_t(1)); }); }), ({ const Value t236117 = listed({Value(0.0), Value(1.0)}); ({ const Value t236118[] = {Value(function(w16817, "", 1, {P15_99842, Q6_99841, dt_99836}, 2))}; invoke(t236117, NM(16), SITE(147438), t236118, uint32_t(1)); }); }), ({ const Value t236119[] = {get(P15_99842, NM(550), SITE(147439)), get(Q6_99841, NM(550), SITE(147440)), Value(f16815(8.0, dt_99836))}; call(G.mix9_4541, undefined, t236119, uint32_t(3)); })}); set(self, NM(876), t236120, SITE(147441)); t236120; });
bool flee_99843 = less(pos_99837, Value((num(get(self, NM(103), SITE(147442))) - 1.9)), 1); double so_99844 = ((equal(what_99839, TX(2646)) || flee_99843) ? 2.75 : 1.5); double ss_99845 = Jmax(3.4, num(add(pos_99837, Value(2.9)))); Value mo_99846 = ({ const Value t236121[] = {Value((so_99844 - num(get(self, NM(171), SITE(147443))))), Value(((-1.5) * num(dt_99836))), Value(((flee_99843 ? 3.4 : 1.5) * num(dt_99836)))}; call(G.clamp12_4540, undefined, t236121, uint32_t(3)); }); Value ms_99847 = ({ const Value t236122[] = {Value((ss_99845 - num(get(self, NM(103), SITE(147444))))), Value(((-1.2) * num(dt_99836))), Value((1.8 * num(dt_99836)))}; call(G.clamp12_4540, undefined, t236122, uint32_t(3)); });
(void)({ const Value t236123 = self; const Value t236125 = get(t236123, NM(171), SITE(147445)); const Value t236126 = add(t236125, mo_99846); set(t236123, NM(171), t236126, SITE(147446)); t236126; });
(void)({ const Value t236127 = self; const Value t236129 = get(t236127, NM(103), SITE(147447)); const Value t236130 = add(t236129, ms_99847); set(t236127, NM(103), t236130, SITE(147448)); t236130; });
(void)({ const Value t236133 = (((std::fabs(num(mo_99846)) + std::fabs(num(ms_99847))) > (0.3 * num(dt_99836))) ? ({ Value t236132 = ({ const Value t236131 = get(self, NM(496), SITE(147449)); truthy(t236131) ? t236131 : Value(0.0); }); add(t236132, Value((num(dt_99836) * 8.5))); }) : Value(0.0)); set(self, NM(496), t236133, SITE(147450)); t236133; });
(void)({ const bool t236134 = (std::fabs(num(mo_99846)) > (0.3 * num(dt_99836))); set(self, NM(271), Value(t236134), SITE(147451)); t236134; });
return undefined;
}
// ROW6 139500
Value w16851(const Call& c) { (void)c;     Value i_100023 = c[0]; 
return Value((2.63 - (num(i_100023) * 0.275)));
}
// W9 142214
Value f17129(Value X_101367, double k_101368, Value side8_101266) { Globals& G = *now_; 
return listed({({ const Value t239402[] = {X_101367}; call(G.toFro3_4719, undefined, t239402, uint32_t(1)); }), Value((num(side8_101266) * (3.0 + (3.4 * k_101368))))});
}
// function 142537
Value w17176(const Call& c) { (void)c;   const Value i_101686 = c.fn->held_()[0];  Value K2_101727 = c[0]; 
return (truthy(get(i_101686, NM(776), SITE(151227))) ? ({ const Value t240431 = K2_101727; ({ const Value t240432[] = {get(i_101686, NM(495), SITE(151223))}; invoke(t240431, NM(1482), SITE(151224), t240432, uint32_t(1)); }); }) : ({ const Value t240433 = K2_101727; ({ const Value t240434[] = {get(i_101686, NM(495), SITE(151225)), Value(function(w17177, "", 0, {}, 2))}; invoke(t240433, NM(653), SITE(151226), t240434, uint32_t(2)); }); }));
}
// great2 143163
Value w17247(const Call& c) { (void)c;     Value e_102255 = c[0]; 
return Value((equal(get(e_102255, NM(83), SITE(152074)), TX(1797)) || equal(get(e_102255, NM(83), SITE(152075)), TX(1801))));
}
// r4 145116
Value f17357(Value z_102708, Value x02_102700, Value y02_102702, Value x12_102701, Value y12_102703) { 
return listed({listed({x02_102700, y02_102702, z_102708}), listed({x12_102701, y02_102702, z_102708}), listed({x12_102701, y12_102703, z_102708}), listed({x02_102700, y12_102703, z_102708})});
}
// warm13 145563
Value w17424(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_4779) && !equal(Value(kindOf(globalOr(NM(3560)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2080)))), TX(0)))) {
(void)(G.spare2_4779 = call(G.born_4778, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t242871 = G.spare2_4779; !truthy(t242871) ? t242871 : Value(!truthy(G.spare22_4780)); }))) {
(void)(G.spare22_4780 = call(G.born_4778, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t242870) { (void)t242870; 
(void)(G.spare22_4780 = null);
} }
return undefined;
}
// function 145608
Value w17429(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t242929; t242929 = ({ const Value t242930 = get(self, NM(145), SITE(153629)); if (t242930.none()) goto L242928; invoke(t242930, NM(3562), SITE(153630), nullptr, uint32_t(0)); }); L242928: t242929; });
(void)({ const Value t242931 = null; set(self, NM(145), t242931, SITE(153631)); t242931; });
Value s2_102967 = get(self, NM(602), SITE(153632));
if (truthy(s2_102967)) {
(void)({ const double t242932 = 0.0; set(s2_102967, NM(2967), Value(t242932), SITE(153633)); t242932; });
}
return undefined;
}
// constructor 147265
Value w17566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245001 = ({ const Value t244999[] = {Value(({ double t245000 = G.NR2_4851; (t245000 * G.RP_4852); }))}; construct(global(NM(213), SITE(155391)), t244999, uint32_t(1)); }); set(self, NM(876), t245001, SITE(155392)); t245001; });
(void)({ const Value t245003 = ({ const Value t245002[] = {Value(G.NR2_4851)}; construct(global(NM(1403), SITE(155393)), t245002, uint32_t(1)); }); set(self, NM(789), t245003, SITE(155394)); t245003; });
(void)({ const Value t245004 = listed({Value((-1.0)), Value((-1.0))}); set(self, NM(220), t245004, SITE(155395)); t245004; });
(void)({ const Value t245005 = listed({Value(0.0), Value(0.0)}); set(self, NM(550), t245005, SITE(155396)); t245005; });
(void)({ const double t245006 = 0.0; set(self, NM(126), Value(t245006), SITE(155397)); t245006; });
(void)({ const double t245007 = 0.0; set(self, NM(502), Value(t245007), SITE(155398)); t245007; });
(void)({ const double t245008 = 0.0; set(self, NM(1455), Value(t245008), SITE(155399)); t245008; });
(void)({ const Value t245009 = self; invoke(t245009, NM(530), SITE(155400), nullptr, uint32_t(0)); });
return self;
}
// function 147950
Value w17619(const Call& c) { (void)c;   const double day17_104100 = num(c.fn->held_()[0]);  Value v_104111 = c[0]; 
return Value((num(v_104111) * day17_104100));
}
// w 149156
double f17722(double i_104618, Value L5_104606) { 
return Jmin(1.0, num(({ const Value t247546 = L5_104606; ({ const Value t247547[] = {Value(((i_104618 + 0.5) / 6.0)), Value(0.55)}; invoke(t247546, NM(154), SITE(157645), t247547, uint32_t(2)); }); })));
}
// thrown_ 149536
Value w17758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_104915 = c[0]; 
Value l_104916 = get(self, NM(3684), SITE(158311));
if ((!truthy(l_104916) || less(element(l_104916, 2.0), Value(0.01), 0))) {
return Value(0.0);
}
double x_104917 = ({ Value t248259 = element(at19_104915, 0.0); (num(t248259) - num(element(element(l_104916, 0.0), 0.0))); }); double z_104918 = ({ Value t248260 = element(at19_104915, 2.0); (num(t248260) - num(element(element(l_104916, 0.0), 2.0))); }); double a2_104919 = ({ double t248261 = (x_104917 * num(element(element(l_104916, 1.0), 0.0))); (t248261 + (z_104918 * num(element(element(l_104916, 1.0), 2.0)))); }); double b_104920 = std::fabs(({ double t248262 = (z_104918 * num(element(element(l_104916, 1.0), 0.0))); (t248262 - (x_104917 * num(element(element(l_104916, 1.0), 2.0)))); })); double w_104921 = (1.6 + (0.2 * Jmax(0.0, a2_104919)));
return Value(((a2_104919 < 0.0) ? 0.0 : ((({ Value t248264 = element(l_104916, 2.0); (num(t248264) * num(({ const Value t248263[] = {Value(a2_104919), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t248263, uint32_t(3)); }))); }) * std::exp(((-Jmax(0.0, (a2_104919 - 10.0))) / 34.0))) * std::exp((((-b_104920) * b_104920) / (w_104921 * w_104921))))));
}
// draw 149955
Value w17809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_105128 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_105207 = c[0]; Value box11_105208 = c[1]; Box* q2_105209 = box(c[2]); 
Value E2_105210 = ({ Value t248780 = G.ENDS_940; element(t248780, get(q2_105209->v, NM(1137), SITE(158715))); }); Value C7_105211 = ({ Value t248782; t248782 = ({ const Value t248783 = E2_105210; if (t248783.none()) goto L248781; get(t248783, NM(1573), SITE(158716)); }); L248781: t248782; });
if (!truthy(C7_105211)) {
return Value(false);
}
Value D11_105212 = ({ const Value t248784[] = {get(q2_105209->v, NM(1137), SITE(158717)), C7_105211}; call(G.chief_236, undefined, t248784, uint32_t(2)); });
(void)({ const double t248785 = 0.0; set(self, NM(434), Value(t248785), SITE(158718)); t248785; });
{
Value up6_105250 = ({ double t248805 = ({ Value t248797 = ({ const Value t248786 = get(C7_105211, NM(145), SITE(158719)); truthy(t248786) ? t248786 : Value(0.0); }); Value t248798 = (truthy(({ const Value t248792[] = {box11_105208}; call(G.upright3_4964, undefined, t248792, uint32_t(1)); })) ? Value(0.0) : ({ const Value t248791 = ({ Value t248788; t248788 = ({ const Value t248790 = ({ Value t248789 = G.LIFT2_4975; element(t248789, get(q2_105209->v, NM(1137), SITE(158720))); }); if (t248790.none()) goto L248787; element(t248790, (truthy(get(q2_105209->v, NM(1439), SITE(158721))) ? 0.0 : 1.0)); }); L248787: t248788; }); truthy(t248791) ? t248791 : Value(0.0); })); Jmax(Jmax(num(t248797), num(t248798)), ((({ Value t248796 = get(q2_105209->v, NM(433), SITE(158726)); !equal(t248796, ({ 0.0; undefined; })); }) && !truthy(get(E2_105210, NM(212), SITE(158727)))) ? Jmin(8.0, ({ Value t248795 = ({ double t248794 = ({ Value t248793 = get(q2_105209->v, NM(852), SITE(158722)); (num(t248793) - num(get(box11_105208, NM(8), SITE(158723)))); }); add(Value(t248794), get(q2_105209->v, NM(433), SITE(158724))); }); (num(t248795) / num(get(q2_105209->v, NM(152), SITE(158725)))); })) : 0.0)); }); add(Value(t248805), (truthy(({ const Value t248804[] = {box11_105208}; call(G.upright3_4964, undefined, t248804, uint32_t(1)); })) ? Value(0.0) : ({ const Value t248803 = ({ Value t248800; t248800 = ({ const Value t248802 = ({ Value t248801 = G.MORE4_4976; element(t248801, get(q2_105209->v, NM(1137), SITE(158728))); }); if (t248802.none()) goto L248799; element(t248802, (truthy(get(q2_105209->v, NM(1439), SITE(158729))) ? 0.0 : 1.0)); }); L248799: t248800; }); truthy(t248803) ? t248803 : Value(0.0); }))); });
if (less(up6_105250, Value(0.0), 1)) {
{
double u_105251 = ({ double t248806 = (Jround((num(up6_105250) * 4.0)) / 4.0); (t248806 * num(get(q2_105209->v, NM(152), SITE(158730)))); });
if (({ Value t248807 = get(C7_105211, NM(2913), SITE(158731)); !equal(t248807, ({ 0.0; undefined; })); })) {
(void)({ const double t248809 = Jmax(0.0, ({ double t248808 = (u_105251 / num(get(q2_105209->v, NM(152), SITE(158732)))); (t248808 - num(get(C7_105211, NM(2913), SITE(158733)))); })); set(self, NM(434), Value(t248809), SITE(158734)); t248809; });
}
(void)(q2_105209->v = ({ Obj* t248810 = object(3); copyInto(t248810, q2_105209->v); t248810->put(NM(852), Value((num(get(q2_105209->v, NM(852), SITE(158735))) - u_105251))); t248810->put(NM(527), ({ const Value t248813 = get(q2_105209->v, NM(527), SITE(158736)); !truthy(t248813) ? t248813 : ({ const Value t248811 = get(q2_105209->v, NM(527), SITE(158737)); ({ const Value t248812[] = {Value(function(w17810, "", 1, {Value(u_105251)}, 2))}; invoke(t248811, NM(16), SITE(158738), t248812, uint32_t(1)); }); }); })); Value{t248810}; }));
}
}
}
(void)({ const Value t248814 = get(q2_105209->v, NM(852), SITE(158739)); set(self, NM(852), t248814, SITE(158740)); t248814; });
double mid6_105213 = ({ double t248817 = (num(get(box11_105208, NM(4), SITE(158741))) / 2.0); (t248817 - ({ Value t248816 = ({ const Value t248815[] = {get(q2_105209->v, NM(1137), SITE(158742)), box11_105208, get(q2_105209->v, NM(152), SITE(158743))}; call(G.aside5_4965, undefined, t248815, uint32_t(3)); }); (num(t248816) * num(get(q2_105209->v, NM(152), SITE(158744)))); })); }); Value d_105214 = get(q2_105209->v, NM(2811), SITE(158745)); double W9_105215 = Jround((num(get(box11_105208, NM(4), SITE(158746))) * num(d_105214))); Value at19_105216 = (truthy(get(q2_105209->v, NM(527), SITE(158749))) ? element(get(q2_105209->v, NM(527), SITE(158747)), 1.0) : get(q2_105209->v, NM(852), SITE(158748))); Value tall2_105217 = (truthy(get(q2_105209->v, NM(527), SITE(158754))) ? Value(({ Value t248819 = ({ Value t248818 = get(box11_105208, NM(140), SITE(158750)); add(t248818, element(get(q2_105209->v, NM(527), SITE(158751)), 1.0)); }); (num(t248819) - num(element(get(q2_105209->v, NM(527), SITE(158752)), 0.0))); })) : get(box11_105208, NM(140), SITE(158753))); double H7_105218 = Jround((num(tall2_105217) * num(d_105214))); double k_105219 = (num(get(q2_105209->v, NM(152), SITE(158755))) * num(d_105214)); double hy2_105220 = (num(at19_105216) * num(d_105214)); Value l_105221 = ({ const Value t248820 = get(q2_105209->v, NM(189), SITE(158756)); ({ const Value t248821[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t248820, NM(193), SITE(158757), t248821, uint32_t(1)); }); }); Value now4_105222 = ({ const Value t248822 = global(NM(218), SITE(158758)); invoke(t248822, NM(219), SITE(158759), nullptr, uint32_t(0)); }); double glow4_105223 = ({ Value t248828 = ({ const Value t248825 = get(q2_105209->v, NM(197), SITE(158760)); truthy(t248825) ? t248825 : Value((truthy(({ const Value t248823 = G.SELF2_4979; ({ const Value t248824[] = {get(q2_105209->v, NM(1137), SITE(158761))}; invoke(t248823, NM(84), SITE(158762), t248824, uint32_t(1)); }); })) ? 1.0 : 0.0)); }); (num(t248828) * num(({ const Value t248826[] = {Value((num(({ const Value t248827 = get(get(q2_105209->v, NM(189), SITE(158763)), NM(65), SITE(158764)); truthy(t248827) ? t248827 : Value(0.0); })) * 1.5))}; call(G.clamp15_4959, undefined, t248826, uint32_t(1)); }))); }); double burn2_105224 = (truthy(get(q2_105209->v, NM(197), SITE(158765))) ? 1.0 : 0.0); double glow22_105225 = (truthy(({ const Value t248829 = get(q2_105209->v, NM(197), SITE(158766)); truthy(t248829) ? t248829 : get(get(G.SEEN_178, NM(133), SITE(158767)), NM(1487), SITE(158768)); })) ? 0.85 : 0.0); Value O2_105226 = get(self, NM(2358), SITE(158769));
(void)({ const Value t248830 = O2_105226; ({ const Value t248831[] = {get(q2_105209->v, NM(1137), SITE(158770)), get(q2_105209->v, NM(2431), SITE(158771)), ({ const Value t248832 = get(q2_105209->v, NM(2006), SITE(158772)); truthy(t248832) ? t248832 : Value(1.0); }), C7_105211}; invoke(t248830, NM(76), SITE(158773), t248831, uint32_t(4)); }); });
Value tight2_105227 = ({ const Value t248835 = ({ const Value t248834 = get(q2_105209->v, NM(1439), SITE(158774)); !truthy(t248834) ? t248834 : Value(!truthy(({ const Value t248833[] = {box11_105208}; call(G.upright3_4964, undefined, t248833, uint32_t(1)); }))); }); !truthy(t248835) ? t248835 : Value(!truthy(get(E2_105210, NM(212), SITE(158775)))); }); Value hid_105228 = (truthy(tight2_105227) ? Value(function(w17811, "", 1, {Value(reinterpret_cast<uint64_t>(q2_105209), 0), box11_105208, C7_105211, Value(mid6_105213)}, 2)) : null); Value base11_105229 = ({ const Value t248844 = listed({tight2_105227, get(self, NM(434), SITE(158776)), get(q2_105209->v, NM(1137), SITE(158777)), get(q2_105209->v, NM(1136), SITE(158778)), Value(W9_105215), Value(H7_105218), Value(Jround(hy2_105220)), ({ const Value t248836 = Value(k_105219); ({ const Value t248837[] = {Value(2.0)}; invoke(t248836, NM(437), SITE(158779), t248837, uint32_t(1)); }); }), get(get(q2_105209->v, NM(193), SITE(158780)), NM(186), SITE(158781)), ({ const Value t248839 = ({ const Value t248838 = get(get(q2_105209->v, NM(193), SITE(158782)), NM(13), SITE(158783)); truthy(t248838) ? t248838 : get(get(q2_105209->v, NM(193), SITE(158784)), NM(760), SITE(158785)); }); truthy(t248839) ? t248839 : TX(2); }), get(O2_105226, NM(221), SITE(158786)), ({ const Value t248840 = O2_105226; ({ const Value t248841[] = {get(q2_105209->v, NM(174), SITE(158787)), Value(0.0)}; invoke(t248840, NM(986), SITE(158788), t248841, uint32_t(2)); }); }), Value(({ const double t248843 = Jround((num(({ const Value t248842 = get(q2_105209->v, NM(613), SITE(158789)); truthy(t248842) ? t248842 : Value(0.0); })) * 3.0)); set(self, NM(613), Value(t248843), SITE(158790)); t248843; }))}); invoke(t248844, NM(17), SITE(158791), nullptr, uint32_t(0)); }); Value key7_105230 = add(base11_105229, Value(Jround((glow4_105223 * 8.0)))); Value key22_105231 = ({ Value t248849 = add(add(add(base11_105229, TX(254)), Value(glow22_105225)), TX(254)); add(t248849, ({ const Value t248848 = ({ Value t248846; t248846 = ({ const Value t248847 = get(q2_105209->v, NM(3704), SITE(158792)); if (t248847.none()) goto L248845; get(t248847, NM(2342), SITE(158793)); }); L248845: t248846; }); truthy(t248848) ? t248848 : Value(0.0); })); }); bool far8_105232 = (!truthy(get(self, NM(117), SITE(158794))) || (({ double t248854 = ({ double t248852 = std::fabs(({ Value t248850 = element(l_105221, 0.0); (num(t248850) - num(element(get(self, NM(117), SITE(158795)), 0.0))); })); (t248852 + std::fabs(({ Value t248851 = element(l_105221, 1.0); (num(t248851) - num(element(get(self, NM(117), SITE(158796)), 1.0))); }))); }); (t248854 + std::fabs(({ Value t248853 = element(l_105221, 2.0); (num(t248853) - num(element(get(self, NM(117), SITE(158797)), 2.0))); }))); }) > 5.0)); Value other2_105233 = ({ const Value t248858 = get(q2_105209->v, NM(1499), SITE(158798)); !truthy(t248858) ? t248858 : ({ const bool t248857 = !truthy(get(self, NM(3703), SITE(158799))); t248857 ? Value(t248857) : ({ const bool t248856 = ((((num(now4_105222) - num(get(self, NM(81), SITE(158800)))) > 1500.0) && less(get(self, NM(1191), SITE(158801)), Value(1.0), 3)) && !less(get(q2_105209->v, NM(176), SITE(158802)), Value(0.004), 1)); !t248856 ? Value(t248856) : ({ const Value t248855[] = {get(q2_105209->v, NM(1499), SITE(158803)), get(self, NM(3703), SITE(158804))}; call(G.unlike_4978, undefined, t248855, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t248861 = (!equal(get(self, NM(1431), SITE(158805)), Value(burn2_105224)) && equal(get(self, NM(481), SITE(158806)), base11_105229)); !t248861 ? Value(t248861) : ({ const bool t248860 = !equal(key7_105230, get(self, NM(1305), SITE(158807))); t248860 ? Value(t248860) : ({ const Value t248859 = get(self, NM(3700), SITE(158808)); !truthy(t248859) ? t248859 : Value(!equal(key22_105231, get(self, NM(3700), SITE(158809)))); }); }); }))) {
{
(void)({ const Value t248862 = self; ({ const Value t248863[] = {get(self, NM(456), SITE(158810)), get(self, NM(158), SITE(158811)), get(self, NM(3697), SITE(158812)), ({ const Value t248864[] = {({ const Value t248865 = get(q2_105209->v, NM(176), SITE(158813)); truthy(t248865) ? t248865 : Value(0.0); })}; call(G.clamp15_4959, undefined, t248864, uint32_t(1)); })}; invoke(t248862, NM(400), SITE(158814), t248863, uint32_t(4)); }); });
(void)({ const Value t248866 = self; ({ const Value t248867[] = {get(self, NM(3699), SITE(158815)), get(self, NM(68), SITE(158816)), get(self, NM(3698), SITE(158817)), ({ const Value t248868[] = {({ const Value t248869 = get(q2_105209->v, NM(176), SITE(158818)); truthy(t248869) ? t248869 : Value(0.0); })}; call(G.clamp15_4959, undefined, t248868, uint32_t(1)); })}; invoke(t248866, NM(400), SITE(158819), t248867, uint32_t(4)); }); });
(void)({ const double t248870 = 0.0; set(self, NM(1191), Value(t248870), SITE(158820)); t248870; });
(void)({ const Value t248872 = ({ const Value t248871 = O2_105226; invoke(t248871, NM(3705), SITE(158821), nullptr, uint32_t(0)); }); set(self, NM(3706), t248872, SITE(158822)); t248872; });
}
}
(void)({ const double t248873 = burn2_105224; set(self, NM(1431), Value(t248873), SITE(158823)); t248873; });
(void)({ const Value t248874 = base11_105229; set(self, NM(481), t248874, SITE(158824)); t248874; });
double fresh5_105234 = 0.0;
if (truthy(({ const Value t248876 = ({ const bool t248875 = !equal(key7_105230, get(self, NM(1305), SITE(158825))); t248875 ? Value(t248875) : other2_105233; }); truthy(t248876) ? t248876 : Value((far8_105232 && ((num(now4_105222) - num(get(self, NM(81), SITE(158826)))) > 90.0))); }))) {
{
(void)({ const Value t248877 = key7_105230; set(self, NM(1305), t248877, SITE(158827)); t248877; });
(void)({ const Value t248878 = get(q2_105209->v, NM(1499), SITE(158828)); set(self, NM(3703), t248878, SITE(158829)); t248878; });
(void)({ const Value t248879 = l_105221; set(self, NM(117), t248879, SITE(158830)); t248879; });
(void)({ const Value t248880 = now4_105222; set(self, NM(81), t248880, SITE(158831)); t248880; });
(void)(fresh5_105234 = 1.0);
(void)({ const Value t248881 = self; ({ const Value t248882[] = {Value(W9_105215), Value(H7_105218), Value(k_105219), Value(hy2_105220), get(q2_105209->v, NM(1137), SITE(158832)), get(q2_105209->v, NM(193), SITE(158833)), get(q2_105209->v, NM(189), SITE(158834)), made(SHAPE(2438), {get(q2_105209->v, NM(1136), SITE(158835)), Value(glow4_105223), Value(double((({ Value t248883 = get(get(q2_105209->v, NM(174), SITE(158836)), NM(449), SITE(158837)); equal(t248883, ({ 0.0; undefined; })); }) || less(get(get(q2_105209->v, NM(174), SITE(158838)), NM(449), SITE(158839)), Value(0.0), 1)))), get(q2_105209->v, NM(152), SITE(158840)), hid_105228}), Value((mid6_105213 * num(d_105214)))}; invoke(t248881, NM(3707), SITE(158841), t248882, uint32_t(9)); }); });
(void)({ const Value t248885 = ({ const Value t248884 = O2_105226; invoke(t248884, NM(3705), SITE(158842), nullptr, uint32_t(0)); }); set(self, NM(3708), t248885, SITE(158843)); t248885; });
}
}
Value under__105235 = (truthy(get(q2_105209->v, NM(1314), SITE(158845))) ? ({ const Value t248886[] = {({ const Value t248887 = get(q2_105209->v, NM(176), SITE(158844)); truthy(t248887) ? t248887 : Value(0.0); })}; call(G.clamp15_4959, undefined, t248886, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t248890 = ({ const Value t248888 = get(q2_105209->v, NM(1314), SITE(158846)); !truthy(t248888) ? t248888 : Value(!equal(get(self, NM(3700), SITE(158847)), key22_105231)); }); !truthy(t248890) ? t248890 : Value(!truthy(({ const double t248889 = fresh5_105234; !truthy(t248889) ? Value(t248889) : Value(less(get(self, NM(1191), SITE(158848)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t248891 = key22_105231; set(self, NM(3700), t248891, SITE(158849)); t248891; });
(void)({ const Value t248892 = self; ({ const Value t248893[] = {Value(W9_105215), Value(H7_105218), Value(k_105219), Value(hy2_105220), get(q2_105209->v, NM(1137), SITE(158850)), get(q2_105209->v, NM(193), SITE(158851)), get(q2_105209->v, NM(3704), SITE(158852)), made(SHAPE(2438), {get(q2_105209->v, NM(1136), SITE(158853)), Value(glow22_105225), Value(double((({ Value t248894 = get(get(q2_105209->v, NM(174), SITE(158854)), NM(449), SITE(158855)); equal(t248894, ({ 0.0; undefined; })); }) || less(get(get(q2_105209->v, NM(174), SITE(158856)), NM(449), SITE(158857)), Value(0.0), 1)))), get(q2_105209->v, NM(152), SITE(158858)), hid_105228}), Value((mid6_105213 * num(d_105214))), get(self, NM(3697), SITE(158859)), get(self, NM(3698), SITE(158860)), ({ const Value t248895 = get(q2_105209->v, NM(1499), SITE(158861)); !truthy(t248895) ? t248895 : G.UNDER4_4977; })}; invoke(t248892, NM(3707), SITE(158862), t248893, uint32_t(12)); }); });
(void)({ const Value t248897 = ({ const Value t248896 = O2_105226; invoke(t248896, NM(3705), SITE(158863), nullptr, uint32_t(0)); }); set(self, NM(3709), t248897, SITE(158864)); t248897; });
}
} else {
if (truthy(({ const bool t248898 = !truthy(get(q2_105209->v, NM(1314), SITE(158865))); !t248898 ? Value(t248898) : get(self, NM(3700), SITE(158866)); }))) {
{
(void)({ const Value t248899 = TX(2); set(self, NM(3700), t248899, SITE(158867)); t248899; });
(void)({ Value t248906 = get(self, NM(3697), SITE(158874)); ({ const double t248905 = ({ Value t248904 = get(self, NM(3697), SITE(158872)); ({ const double t248903 = ({ Value t248902 = get(self, NM(3698), SITE(158870)); ({ const double t248901 = ({ const double t248900 = 1.0; set(get(self, NM(3698), SITE(158868)), NM(42), Value(t248900), SITE(158869)); t248900; }); set(t248902, NM(29), Value(t248901), SITE(158871)); t248901; }); }); set(t248904, NM(42), Value(t248903), SITE(158873)); t248903; }); }); set(t248906, NM(29), Value(t248905), SITE(158875)); t248905; }); });
}
}
}
bool two11_105236 = (less(under__105235, Value(0.004), 1) && equal(get(self, NM(3700), SITE(158876)), key22_105231)); bool ready7_105237 = (!less(under__105235, Value(0.004), 1) || two11_105236);
if ((less(get(self, NM(1191), SITE(158877)), Value(1.0), 0) && ready7_105237)) {
{
(void)({ const double t248908 = Jmin(1.0, num(({ Value t248907 = get(self, NM(1191), SITE(158878)); add(t248907, Value((Jmax(num(get(q2_105209->v, NM(2637), SITE(158879))), 0.004) / 0.3))); }))); set(self, NM(1191), Value(t248908), SITE(158880)); t248908; });
if (less(get(self, NM(1191), SITE(158881)), Value(1.0), 3)) {
(void)({ Value t248915 = get(self, NM(456), SITE(158888)); ({ const double t248914 = ({ Value t248913 = get(self, NM(456), SITE(158886)); ({ const double t248912 = ({ Value t248911 = get(self, NM(3699), SITE(158884)); ({ const double t248910 = ({ const double t248909 = 1.0; set(get(self, NM(3699), SITE(158882)), NM(42), Value(t248909), SITE(158883)); t248909; }); set(t248911, NM(29), Value(t248910), SITE(158885)); t248910; }); }); set(t248913, NM(42), Value(t248912), SITE(158887)); t248912; }); }); set(t248915, NM(29), Value(t248914), SITE(158889)); t248914; }); });
}
}
}
Value f__105238 = get(self, NM(1191), SITE(158890)); Value all6_105239 = ({ const Value t248916 = get(q2_105209->v, NM(375), SITE(158891)); !t248916.none() ? t248916 : Value(1.0); });
if (truthy(get(self, NM(3708), SITE(158892)))) {
{
(void)({ const Value t248917 = O2_105226; ({ const Value t248918[] = {get(self, NM(3708), SITE(158893)), (two11_105236 ? get(self, NM(3709), SITE(158894)) : null), under__105235}; invoke(t248917, NM(168), SITE(158895), t248918, uint32_t(3)); }); });
if (truthy(({ const bool t248919 = less(f__105238, Value(1.0), 0); !t248919 ? Value(t248919) : get(self, NM(3706), SITE(158896)); }))) {
(void)({ const Value t248920 = O2_105226; ({ const Value t248921[] = {get(self, NM(3706), SITE(158897)), ({ const Value t248922 = O2_105226; invoke(t248922, NM(3705), SITE(158898), nullptr, uint32_t(0)); }), f__105238}; invoke(t248920, NM(168), SITE(158899), t248921, uint32_t(3)); }); });
}
}
}
Value K2_105240 = get(self, NM(2212), SITE(158900));
(void)({ const Value t248923 = get(D11_105212, NM(2170), SITE(158901)); set(K2_105240, NM(212), t248923, SITE(158902)); t248923; });
if (({ Value t248928 = get(self, NM(83), SITE(158903)); !equal(t248928, ({ Value t248927 = add(get(q2_105209->v, NM(1137), SITE(158904)), TX(254)); add(t248927, ({ Value t248925; t248925 = ({ const Value t248926 = get(q2_105209->v, NM(2431), SITE(158905)); if (t248926.none()) goto L248924; get(t248926, NM(2005), SITE(158906)); }); L248924: t248925; })); })); })) {
{
(void)({ const Value t248933 = ({ Value t248932 = add(get(q2_105209->v, NM(1137), SITE(158907)), TX(254)); add(t248932, ({ Value t248930; t248930 = ({ const Value t248931 = get(q2_105209->v, NM(2431), SITE(158908)); if (t248931.none()) goto L248929; get(t248931, NM(2005), SITE(158909)); }); L248929: t248930; })); }); set(self, NM(83), t248933, SITE(158910)); t248933; });
(void)({ const Value t248934 = K2_105240; ({ const Value t248935[] = {get(q2_105209->v, NM(2431), SITE(158911)), ({ const Value t248936 = get(q2_105209->v, NM(2006), SITE(158912)); truthy(t248936) ? t248936 : Value(1.0); })}; invoke(t248934, NM(2527), SITE(158913), t248935, uint32_t(2)); }); });
}
}
double wide4_105241 = ({ double t248937 = (num(get(D11_105212, NM(61), SITE(158914))) * 2.0); (t248937 * num(get(q2_105209->v, NM(152), SITE(158915)))); }); double over25_105242 = (equal(get(K2_105240, NM(15), SITE(158916)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t248938 = K2_105240; ({ const Value t248939[] = {Value(Jmin(520.0, ((wide4_105241 * over25_105242) * Jmin(3.0, (num(d_105214) * 1.25)))))}; invoke(t248938, NM(111), SITE(158917), t248939, uint32_t(1)); }); });
(void)({ const Value t248940 = get(G.SEEN_178, NM(814), SITE(158918)); set(K2_105240, NM(814), t248940, SITE(158919)); t248940; });
(void)({ const Value t248941 = get(G.SEEN_178, NM(424), SITE(158920)); set(K2_105240, NM(424), t248941, SITE(158921)); t248941; });
(void)({ const Value t248942 = null; set(K2_105240, NM(146), t248942, SITE(158922)); t248942; });
(void)({ const Value t248943 = K2_105240; ({ const Value t248944[] = {get(q2_105209->v, NM(174), SITE(158923)), G.SEEN_178, get(q2_105209->v, NM(2637), SITE(158924))}; invoke(t248943, NM(451), SITE(158925), t248944, uint32_t(3)); }); });
(void)({ const Value t248945 = x_105207; invoke(t248945, NM(35), SITE(158926), nullptr, uint32_t(0)); });
(void)({ const Value t248947 = ({ const Value t248946 = get(q2_105209->v, NM(375), SITE(158927)); !t248946.none() ? t248946 : Value(1.0); }); set(x_105207, NM(30), t248947, SITE(158928)); t248947; });
(void)({ const bool t248948 = true; set(x_105207, NM(1254), Value(t248948), SITE(158929)); t248948; });
(void)({ const Value t248949 = x_105207; invoke(t248949, NM(119), SITE(158930), nullptr, uint32_t(0)); });
(void)({ const Value t248950 = x_105207; ({ const Value t248951[] = {get(box11_105208, NM(7), SITE(158931)), get(box11_105208, NM(8), SITE(158932)), get(box11_105208, NM(4), SITE(158933)), get(box11_105208, NM(140), SITE(158934))}; invoke(t248950, NM(120), SITE(158935), t248951, uint32_t(4)); }); });
(void)({ const Value t248952 = x_105207; invoke(t248952, NM(121), SITE(158936), nullptr, uint32_t(0)); });

(void)({ Value t248954 = get(self, NM(158), SITE(158937)); Value t248955 = get(self, NM(3697), SITE(158938)); Value t248956 = get(self, NM(456), SITE(158939)); Value t248957 = get(box11_105208, NM(7), SITE(158940)); double t248958 = (num(({ Value t248953 = get(box11_105208, NM(8), SITE(158941)); add(t248953, get(q2_105209->v, NM(852), SITE(158942))); })) - num(at19_105216)); f17812(t248954, t248955, t248956, t248957, t248958, get(box11_105208, NM(4), SITE(158943)), tall2_105217, f__105238, x_105207, all6_105239, two11_105236, under__105235); });
if (((less(get(q2_105209->v, NM(1267), SITE(158944)), Value(0.03), 1) && !truthy(get(E2_105210, NM(212), SITE(158945)))) && equal(all6_105239, Value(1.0)))) {
{
(void)({ const Value t248959 = x_105207; invoke(t248959, NM(35), SITE(158946), nullptr, uint32_t(0)); });
(void)({ const Value t248960 = x_105207; ({ const Value t248961[] = {({ const Value t248962 = self; ({ const Value t248963[] = {q2_105209->v, D11_105212, Value(mid6_105213), box11_105208}; invoke(t248962, NM(284), SITE(158947), t248963, uint32_t(4)); }); }), TX(194)}; invoke(t248960, NM(121), SITE(158948), t248961, uint32_t(2)); }); });
(void)({ const Value t248964 = TX(742); set(x_105207, NM(517), t248964, SITE(158949)); t248964; });
(void)({ const double t248965 = Jmin(1.0, (1.1 * num(get(q2_105209->v, NM(1267), SITE(158950))))); set(x_105207, NM(30), Value(t248965), SITE(158951)); t248965; });
(void)({ const Value t248966 = x_105207; ({ const Value t248967[] = {get(self, NM(158), SITE(158952)), get(box11_105208, NM(7), SITE(158953)), Value((num(({ Value t248968 = get(box11_105208, NM(8), SITE(158954)); add(t248968, get(q2_105209->v, NM(852), SITE(158955))); })) - num(at19_105216))), get(box11_105208, NM(4), SITE(158956)), tall2_105217}; invoke(t248966, NM(47), SITE(158957), t248967, uint32_t(5)); }); });
(void)({ const Value t248969 = x_105207; invoke(t248969, NM(40), SITE(158958), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_105209->v, NM(2939), SITE(158959)))) {
(void)({ const Value t248970 = get(q2_105209->v, NM(2939), SITE(158960)); ({ const Value t248971[] = {x_105207, made(SHAPE(2439), {add(get(box11_105208, NM(7), SITE(158961)), Value(mid6_105213)), ({ Value t248972 = get(box11_105208, NM(8), SITE(158962)); add(t248972, get(q2_105209->v, NM(852), SITE(158963))); }), get(q2_105209->v, NM(152), SITE(158964)), get(q2_105209->v, NM(189), SITE(158965))})}; invoke(t248970, NM(159), SITE(158966), t248971, uint32_t(2)); }); });
}
if (truthy(({ const Value t248980 = ({ const Value t248979 = ({ Value t248974; t248974 = ({ const Value t248975 = get(q2_105209->v, NM(1499), SITE(158967)); if (t248975.none()) goto L248973; get(t248975, NM(1015), SITE(158968)); }); L248973: t248974; }); !truthy(t248979) ? t248979 : ({ Value t248977; t248977 = ({ const Value t248978 = get(self, NM(2505), SITE(158969)); if (t248978.none()) goto L248976; lengthOf(t248978, SITE(158970)); }); L248976: t248977; }); }); !truthy(t248980) ? t248980 : Value(equal(all6_105239, Value(1.0))); }))) {
{
double t_105261 = (truthy(get(C7_105211, NM(1304), SITE(158971))) ? (-1.0) : 1.0);
(void)({ const Value t248981 = x_105207; invoke(t248981, NM(35), SITE(158972), nullptr, uint32_t(0)); });
(void)({ const Value t248982 = x_105207; ({ const Value t248983[] = {add(get(box11_105208, NM(7), SITE(158973)), Value(mid6_105213)), ({ Value t248984 = get(box11_105208, NM(8), SITE(158974)); add(t248984, get(q2_105209->v, NM(852), SITE(158975))); })}; invoke(t248982, NM(187), SITE(158976), t248983, uint32_t(2)); }); });
(void)({ const Value t248985 = x_105207; ({ const Value t248986[] = {Value((num(get(q2_105209->v, NM(152), SITE(158977))) * t_105261)), Value((-num(get(q2_105209->v, NM(152), SITE(158978)))))}; invoke(t248985, NM(188), SITE(158979), t248986, uint32_t(2)); }); });
(void)({ const Value t248987 = x_105207; ({ const Value t248988[] = {Value(0.0), Value((-num(get(self, NM(434), SITE(158980)))))}; invoke(t248987, NM(187), SITE(158981), t248988, uint32_t(2)); }); });
(void)({ Value t248991 = ({ const Value t248989 = get(self, NM(2505), SITE(158982)); ({ const Value t248990[] = {Value(function(w17813, "", 1, {}, 2))}; invoke(t248989, NM(70), SITE(158983), t248990, uint32_t(1)); }); }); Value t248992 = get(get(q2_105209->v, NM(1499), SITE(158984)), NM(1015), SITE(158985)); f5331(x_105207, t248991, t248992, (less(get(q2_105209->v, NM(176), SITE(158987)), Value(0.5), 1) ? G.UNDER4_4977 : get(q2_105209->v, NM(1499), SITE(158986))), t_105261); });
(void)({ const Value t248993 = x_105207; invoke(t248993, NM(40), SITE(158988), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C7_105211, NM(2343), SITE(158989)))) {
{
(void)({ const Value t248994 = x_105207; invoke(t248994, NM(35), SITE(158990), nullptr, uint32_t(0)); });
(void)({ const Value t248995 = x_105207; ({ const Value t248996[] = {add(get(box11_105208, NM(7), SITE(158991)), Value(mid6_105213)), ({ Value t248997 = get(box11_105208, NM(8), SITE(158992)); add(t248997, get(q2_105209->v, NM(852), SITE(158993))); })}; invoke(t248995, NM(187), SITE(158994), t248996, uint32_t(2)); }); });
(void)({ const Value t248998 = x_105207; ({ const Value t248999[] = {get(q2_105209->v, NM(152), SITE(158995)), get(q2_105209->v, NM(152), SITE(158996))}; invoke(t248998, NM(188), SITE(158997), t248999, uint32_t(2)); }); });
(void)({ Value t249000 = get(C7_105211, NM(2343), SITE(158998)); Value t249001 = get(q2_105209->v, NM(174), SITE(158999)); bool t249002 = less(get(K2_105240, NM(665), SITE(159000)), Value(0.3), 1); f364(x_105207, t249000, t249001, t249002, get(q2_105209->v, NM(197), SITE(159001))); });
(void)({ const Value t249003 = x_105207; invoke(t249003, NM(40), SITE(159002), nullptr, uint32_t(0)); });
}
}
Value own9_105244 = made(SHAPE(2440), {get(q2_105209->v, NM(488), SITE(159003)), get(q2_105209->v, NM(152), SITE(159004)), Value(k_105219), hid_105228});
(void)({ const Value t249004 = x_105207; invoke(t249004, NM(35), SITE(159005), nullptr, uint32_t(0)); });
(void)({ const Value t249005 = x_105207; ({ const Value t249006[] = {add(get(box11_105208, NM(7), SITE(159006)), Value(mid6_105213)), ({ Value t249007 = get(box11_105208, NM(8), SITE(159007)); add(t249007, get(q2_105209->v, NM(852), SITE(159008))); })}; invoke(t249005, NM(187), SITE(159009), t249006, uint32_t(2)); }); });
(void)({ const Value t249008 = x_105207; ({ const Value t249009[] = {get(q2_105209->v, NM(152), SITE(159010)), get(q2_105209->v, NM(152), SITE(159011))}; invoke(t249008, NM(188), SITE(159012), t249009, uint32_t(2)); }); });
(void)({ const Value t249010 = O2_105226; ({ const Value t249011[] = {x_105207, get(q2_105209->v, NM(174), SITE(159013)), get(q2_105209->v, NM(2637), SITE(159014)), own9_105244}; invoke(t249010, NM(1015), SITE(159015), t249011, uint32_t(4)); }); });
(void)({ const Value t249012 = x_105207; invoke(t249012, NM(40), SITE(159016), nullptr, uint32_t(0)); });
Value cx_105245 = ({ Value t249014 = add(get(box11_105208, NM(7), SITE(159017)), Value(mid6_105213)); add(t249014, Value(({ Value t249013 = get(D11_105212, NM(7), SITE(159018)); (num(t249013) * num(get(q2_105209->v, NM(152), SITE(159019)))); }))); }); double cy_105246 = ({ Value t249017 = ({ Value t249015 = get(box11_105208, NM(8), SITE(159020)); add(t249015, get(q2_105209->v, NM(852), SITE(159021))); }); (num(t249017) - ({ Value t249016 = get(D11_105212, NM(8), SITE(159022)); (num(t249016) * num(get(q2_105209->v, NM(152), SITE(159023)))); })); }); double r4_105247 = (wide4_105241 / 2.0);
(void)({ const Value t249024 = ({ Arr* t249018 = array(2); spread(t249018, (equal(get(q2_105209->v, NM(1137), SITE(159025)), Value(13.0)) ? ({ const Value t249019 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t249020[] = {Value(function(w17814, "", 1, {cx_105245, Value(reinterpret_cast<uint64_t>(q2_105209), 0), Value(cy_105246)}, 2))}; invoke(t249019, NM(16), SITE(159024), t249020, uint32_t(1)); }); }) : listed({listed({cx_105245, Value(cy_105246), Value(r4_105247)})}))); spread(t249018, ({ const Value t249022 = ({ const Value t249021[] = {get(q2_105209->v, NM(1137), SITE(159026))}; call(G.large_227, undefined, t249021, uint32_t(1)); }); ({ const Value t249023[] = {Value(function(w17815, "", 1, {cx_105245, D11_105212, Value(reinterpret_cast<uint64_t>(q2_105209), 0), Value(cy_105246)}, 2))}; invoke(t249022, NM(16), SITE(159027), t249023, uint32_t(1)); }); })); Value{t249018}; }); set(self, NM(1022), t249024, SITE(159028)); t249024; });
(void)({ const Value t249030 = ({ const Value t249028 = (truthy(({ const Value t249027[] = {box11_105208}; call(G.upright3_4964, undefined, t249027, uint32_t(1)); })) ? Value(array()) : ({ const Value t249026 = ({ Value t249025 = G.KNOBS_4980; element(t249025, get(q2_105209->v, NM(1137), SITE(159029))); }); truthy(t249026) ? t249026 : Value(array()); })); ({ const Value t249029[] = {Value(function(w17816, "", 1, {cx_105245, D11_105212, Value(reinterpret_cast<uint64_t>(q2_105209), 0), Value(cy_105246)}, 2))}; invoke(t249028, NM(16), SITE(159030), t249029, uint32_t(1)); }); }); set(self, NM(3710), t249030, SITE(159031)); t249030; });
(void)({ const Value t249034 = ({ const Value t249032 = ({ const Value t249031[] = {get(q2_105209->v, NM(1137), SITE(159032)), C7_105211}; call(G.small_231, undefined, t249031, uint32_t(2)); }); ({ const Value t249033[] = {Value(function(w17817, "", 1, {box11_105208, Value(mid6_105213), Value(reinterpret_cast<uint64_t>(q2_105209), 0)}, 2))}; invoke(t249032, NM(16), SITE(159033), t249033, uint32_t(1)); }); }); set(self, NM(3711), t249034, SITE(159034)); t249034; });
{
Value f3_105273 = ({ const Value t249035[] = {get(q2_105209->v, NM(1137), SITE(159035)), C7_105211}; call(G.tank_233, undefined, t249035, uint32_t(2)); });
(void)({ const bool t249039 = ((!!truthy(f3_105273) && ((mid6_105213 + ({ Value t249036 = element(f3_105273, 0.0); (num(t249036) * num(get(q2_105209->v, NM(152), SITE(159036)))); })) > (-2.0))) && ({ double t249038 = (mid6_105213 + ({ Value t249037 = element(f3_105273, 1.0); (num(t249037) * num(get(q2_105209->v, NM(152), SITE(159037)))); })); less(Value(t249038), add(get(box11_105208, NM(4), SITE(159038)), Value(2.0)), 0); })); set(self, NM(710), Value(t249039), SITE(159039)); t249039; });
}
if (!truthy(get(D11_105212, NM(150), SITE(159040)))) {
(void)({ const Value t249040 = self; ({ const Value t249041[] = {x_105207, K2_105240, cx_105245, Value(cy_105246), Value(r4_105247), Value(over25_105242)}; invoke(t249040, NM(2291), SITE(159041), t249041, uint32_t(6)); }); });
}
if (truthy(({ const bool t249042 = equal(get(q2_105209->v, NM(1137), SITE(159042)), Value(1.0)); !t249042 ? Value(t249042) : get(D11_105212, NM(61), SITE(159043)); }))) {
{
double s2_105274 = (r4_105247 / 77.2);
(void)({ const Value t249043 = x_105207; invoke(t249043, NM(35), SITE(159044), nullptr, uint32_t(0)); });
(void)({ const Value t249044 = x_105207; ({ const Value t249045[] = {cx_105245, Value((cy_105246 + (20.0 * s2_105274)))}; invoke(t249044, NM(187), SITE(159045), t249045, uint32_t(2)); }); });
(void)({ const Value t249046 = x_105207; ({ const Value t249047[] = {Value(s2_105274), Value(s2_105274)}; invoke(t249046, NM(188), SITE(159046), t249047, uint32_t(2)); }); });
Value p_105275 = ({ const Value t249048[] = {x_105207, Value(s2_105274)}; construct(G.Pen_147, t249048, uint32_t(2)); });
(void)({ const Value t249052 = ({ const Value t249051 = get(G.SEEN_178, NM(133), SITE(159047)); !truthy(t249051) ? t249051 : Value(less(({ const Value t249049 = global(NM(14), SITE(159048)); ({ Arr* t249050 = array(1); spread(t249050, get(get(G.SEEN_178, NM(133), SITE(159049)), NM(756), SITE(159050))); const Value t249050r = invoke(t249049, NM(130), SITE(159051), t249050->a, uint32_t(t249050->n)); keep(t249050); t249050r; }); }), Value(0.5), 0)); }); set(p_105275, NM(607), t249052, SITE(159052)); t249052; });
(void)({ const Value t249053 = p_105275; ({ const Value t249054[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t249055 = p_105275; ({ const Value t249056[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t249055, NM(1847), SITE(159053), t249056, uint32_t(3)); }); }), TX(5519)}; invoke(t249053, NM(581), SITE(159054), t249054, uint32_t(4)); }); });
(void)({ const Value t249057 = p_105275; ({ const Value t249058[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(6197), get(K2_105240, NM(224), SITE(159055)), TX(5858)}; invoke(t249057, NM(133), SITE(159056), t249058, uint32_t(6)); }); });
(void)({ const Value t249059 = x_105207; invoke(t249059, NM(40), SITE(159057), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_105209->v, NM(1137), SITE(159058)), Value(12.0))) {
{
(void)({ const Value t249060 = x_105207; invoke(t249060, NM(35), SITE(159059), nullptr, uint32_t(0)); });
(void)({ const Value t249061 = x_105207; ({ const Value t249062[] = {cx_105245, Value(cy_105246)}; invoke(t249061, NM(187), SITE(159060), t249062, uint32_t(2)); }); });
double s2_105276 = (r4_105247 / 100.0); Value p_105277 = ({ const Value t249063[] = {x_105207, Value(s2_105276)}; construct(G.Pen_147, t249063, uint32_t(2)); }); Value t_105278 = ({ const Value t249064 = get(q2_105209->v, NM(174), SITE(159061)); truthy(t249064) ? t249064 : Value(object()); }); bool go4_105279 = !!truthy(get(t_105278, NM(449), SITE(159062))); bool all7_105280 = less(get(K2_105240, NM(665), SITE(159063)), Value(0.0), 1);
(void)({ const Value t249065 = x_105207; ({ const Value t249066[] = {Value(s2_105276), Value(s2_105276)}; invoke(t249065, NM(188), SITE(159064), t249066, uint32_t(2)); }); });
(void)({ const Value t249070 = ({ const Value t249069 = get(G.SEEN_178, NM(133), SITE(159065)); !truthy(t249069) ? t249069 : Value(less(({ const Value t249067 = global(NM(14), SITE(159066)); ({ Arr* t249068 = array(1); spread(t249068, get(get(G.SEEN_178, NM(133), SITE(159067)), NM(756), SITE(159068))); const Value t249068r = invoke(t249067, NM(130), SITE(159069), t249068->a, uint32_t(t249068->n)); keep(t249068); t249068r; }); }), Value(0.5), 0)); }); set(p_105277, NM(607), t249070, SITE(159070)); t249070; });
bool oil3_105281 = (go4_105279 && less(({ const Value t249071 = get(t_105278, NM(2695), SITE(159071)); truthy(t249071) ? t249071 : Value(0.0); }), Value(0.7), 0)); bool dry6_105282 = (go4_105279 && !!truthy(get(t_105278, NM(2696), SITE(159072))));
for (Walk t249072(listed({listed({Value((-89.0)), Value((-64.0)), TX(6130), Value(oil3_105281)}), listed({Value(105.0), Value(38.0), TX(5557), Value(dry6_105282)}), listed({Value(89.0), Value((-64.0)), TX(6131), Value((go4_105279 && !truthy(get(t_105278, NM(38), SITE(159073)))))})})); t249072.next();) { const Value t249073 = listOf(t249072.now()); Value X_105283 = element(t249073, 0.0); Value Y_105284 = element(t249073, 1.0); Value c2_105285 = element(t249073, 2.0); Value on14_105286 = element(t249073, 3.0);
if (truthy(({ const Value t249074 = on14_105286; truthy(t249074) ? t249074 : Value((go4_105279 && all7_105280)); }))) {
(void)({ const Value t249075 = p_105277; ({ const Value t249076[] = {Value((({ double t249077 = (num(X_105283) * 10.0); (t249077 * num(get(q2_105209->v, NM(152), SITE(159074)))); }) / r4_105247)), Value((({ double t249078 = (num(Y_105284) * 10.0); (t249078 * num(get(q2_105209->v, NM(152), SITE(159075)))); }) / r4_105247)), Value(((90.0 * num(get(q2_105209->v, NM(152), SITE(159076)))) / r4_105247)), c2_105285, ({ const bool t249079 = (go4_105279 && all7_105280); t249079 ? Value(t249079) : on14_105286; }), TX(4416)}; invoke(t249075, NM(133), SITE(159077), t249076, uint32_t(6)); }); });
}
}
(void)({ const Value t249080 = x_105207; invoke(t249080, NM(40), SITE(159078), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K2_105240, NM(146), SITE(159079)))) {
(void)({ const Value t249081 = get(get(G.Tach_186, NM(545), SITE(159080)), NM(98), SITE(159081)); ({ Arr* t249082 = array(4); t249082->push(K2_105240); t249082->push(x_105207); t249082->push(made(SHAPE(2441), {cx_105245, Value(0.0), Value((52.0 + (r4_105247 * 0.8))), Value((r4_105247 * 1.6)), Value(((cy_105246 - r4_105247) - 15.0))})); spread(t249082, get(K2_105240, NM(146), SITE(159082))); const Value t249082r = invoke(t249081, NM(516), SITE(159083), t249082->a, uint32_t(t249082->n)); keep(t249082); t249082r; }); });
}
Value w_105248 = get(C7_105211, NM(150), SITE(159084)); double R6_105249 = (num(get(self, NM(329), SITE(159085))) / num(d_105214));
(void)({ const Value t249083 = x_105207; invoke(t249083, NM(35), SITE(159086), nullptr, uint32_t(0)); });
(void)({ const Value t249084 = x_105207; ({ const Value t249085[] = {({ Value t249087 = add(get(box11_105208, NM(7), SITE(159087)), Value(mid6_105213)); add(t249087, Value(({ Value t249086 = get(w_105248, NM(7), SITE(159088)); (num(t249086) * num(get(q2_105209->v, NM(152), SITE(159089)))); }))); }), Value(({ Value t249092 = ({ Value t249088 = get(box11_105208, NM(8), SITE(159090)); add(t249088, get(q2_105209->v, NM(852), SITE(159091))); }); (num(t249092) - ({ Value t249091 = ({ const Value t249089 = _Cab_105128->v; ({ const Value t249090[] = {get(q2_105209->v, NM(1137), SITE(159092))}; invoke(t249089, NM(3691), SITE(159093), t249090, uint32_t(1)); }); }); (num(t249091) * num(get(q2_105209->v, NM(152), SITE(159094)))); })); }))}; invoke(t249084, NM(187), SITE(159095), t249085, uint32_t(2)); }); });
(void)({ const Value t249093 = x_105207; ({ const Value t249094[] = {Value(1.0), ({ const Value t249095 = get(w_105248, NM(1228), SITE(159096)); truthy(t249095) ? t249095 : Value(1.0); })}; invoke(t249093, NM(188), SITE(159097), t249094, uint32_t(2)); }); });
(void)({ const Value t249096 = x_105207; ({ const Value t249097[] = {(truthy(get(E2_105210, NM(212), SITE(159100))) ? ({ const Value t249098[] = {Value((num(get(q2_105209->v, NM(639), SITE(159098))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp15_4959, undefined, t249098, uint32_t(3)); }) : get(q2_105209->v, NM(639), SITE(159099)))}; invoke(t249096, NM(279), SITE(159101), t249097, uint32_t(1)); }); });
(void)({ Value t249099 = get(self, NM(68), SITE(159102)); Value t249100 = get(self, NM(3698), SITE(159103)); f17812(t249099, t249100, get(self, NM(3699), SITE(159104)), Value((-R6_105249)), (-R6_105249), Value((2.0 * R6_105249)), Value((2.0 * R6_105249)), f__105238, x_105207, all6_105239, two11_105236, under__105235); });
if (truthy(({ const Value t249109 = ({ const Value t249104 = ({ Value t249102; t249102 = ({ const Value t249103 = get(q2_105209->v, NM(1499), SITE(159105)); if (t249103.none()) goto L249101; get(t249103, NM(1015), SITE(159106)); }); L249101: t249102; }); !truthy(t249104) ? t249104 : Value(equal(all6_105239, Value(1.0))); }); !truthy(t249109) ? t249109 : ({ Value t249106; t249106 = ({ const Value t249107 = get(self, NM(2505), SITE(159107)); if (t249107.none()) goto L249105; ({ const Value t249108[] = {Value(function(w17818, "", 1, {}, 2))}; invoke(t249107, NM(73), SITE(159108), t249108, uint32_t(1)); }); }); L249105: t249106; }); }))) {
{
(void)({ const Value t249110 = x_105207; invoke(t249110, NM(35), SITE(159109), nullptr, uint32_t(0)); });
(void)({ const Value t249111 = x_105207; ({ const Value t249112[] = {get(q2_105209->v, NM(152), SITE(159110)), Value((-num(get(q2_105209->v, NM(152), SITE(159111)))))}; invoke(t249111, NM(188), SITE(159112), t249112, uint32_t(2)); }); });
(void)({ Value t249115 = ({ const Value t249113 = get(self, NM(2505), SITE(159113)); ({ const Value t249114[] = {Value(function(w17819, "", 1, {}, 2))}; invoke(t249113, NM(70), SITE(159114), t249114, uint32_t(1)); }); }); Value t249116 = get(get(q2_105209->v, NM(1499), SITE(159115)), NM(1015), SITE(159116)); f5331(x_105207, t249115, t249116, (less(get(q2_105209->v, NM(176), SITE(159118)), Value(0.5), 1) ? G.UNDER4_4977 : get(q2_105209->v, NM(1499), SITE(159117))), MISSING); });
(void)({ const Value t249117 = x_105207; invoke(t249117, NM(40), SITE(159119), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t249118 = get(O2_105226, NM(207), SITE(159120)); ({ const Value t249119[] = {Value(function(w17820, "", 1, {}, 2))}; invoke(t249118, NM(73), SITE(159121), t249119, uint32_t(1)); }); }))) {
{
(void)({ const Value t249120 = x_105207; ({ const Value t249121[] = {get(q2_105209->v, NM(152), SITE(159122)), get(q2_105209->v, NM(152), SITE(159123))}; invoke(t249120, NM(188), SITE(159124), t249121, uint32_t(2)); }); });
(void)({ const Value t249122 = O2_105226; ({ const Value t249123[] = {x_105207, get(q2_105209->v, NM(174), SITE(159125)), Value(0.0), ({ Obj* t249124 = object(2); copyInto(t249124, own9_105244); t249124->put(NM(382), Value(1.0)); Value{t249124}; })}; invoke(t249122, NM(1015), SITE(159126), t249123, uint32_t(4)); }); });
}
}
(void)({ const Value t249125 = x_105207; invoke(t249125, NM(40), SITE(159127), nullptr, uint32_t(0)); });
if (truthy(get(D11_105212, NM(150), SITE(159128)))) {
(void)({ const Value t249126 = self; ({ const Value t249127[] = {x_105207, K2_105240, cx_105245, Value(cy_105246), Value(r4_105247), Value(over25_105242)}; invoke(t249126, NM(2291), SITE(159129), t249127, uint32_t(6)); }); });
}
(void)({ const Value t249128 = x_105207; invoke(t249128, NM(40), SITE(159130), nullptr, uint32_t(0)); });
return Value(true);
}
// c2 150558
double f17847(Box* seed2_105567) { 
return (num((seed2_105567->v = Value(Jmod((num(seed2_105567->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// T6 152258
double f17974(double s2_106155, double w_106141) { 
return (s2_106155 / w_106141);
}
// body 152516
Value w17995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106266 = c[0]; Value dt_106267 = c[1]; Value v_106268 = c[2]; Value w_106269 = c[3]; 
Value p_106270 = get(self, NM(2039), SITE(161066)); Value c2_106271 = get(self, NM(186), SITE(161067)); Value q2_106272 = (truthy(get(self, NM(2195), SITE(161069))) ? Value(0.0) : ({ const Value t251745[] = {({ const Value t251746 = get(t_106266, NM(127), SITE(161068)); truthy(t251746) ? t251746 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp19_5013, undefined, t251745, uint32_t(3)); })); double W9_106273 = ({ double t251747 = G.TAU63_5008; (t251747 * num(get(c2_106271, NM(2690), SITE(161070)))); }); double n3_106274 = Jmax(1.0, std::ceil((num(dt_106267) / 0.008))); double h4_106275 = (num(dt_106267) / n3_106274); double want_106276 = ({ double t251749 = ({ double t251748 = (num(q2_106272) * num(get(c2_106271, NM(2061), SITE(161071)))); (t251748 * G.D6_5009); }); (t251749 * ((equal(get(self, NM(83), SITE(161072)), TX(772)) && less(q2_106272, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_106277 = ({ const Value t251750 = get(c2_106271, NM(129), SITE(161073)); truthy(t251750) ? t251750 : Value((equal(get(self, NM(83), SITE(161075)), TX(13906)) ? (num(get(self, NM(435), SITE(161074))) * 0.36) : 0.0)); }); Value hc_106278 = ({ const Value t251751 = get(c2_106271, NM(3792), SITE(161076)); truthy(t251751) ? t251751 : Value(0.62); });
{ double i_106282 = 0.0;
for (; (i_106282 < n3_106274); (i_106282 = (i_106282 + 1.0))) {
{
(void)({ const Value t251753 = p_106270; const Value t251755 = get(t251753, NM(3760), SITE(161077)); const Value t251756 = add(t251755, Value((({ double t251757 = (((want_106276 - num(get(p_106270, NM(380), SITE(161078)))) * W9_106273) * W9_106273); (t251757 - (((2.0 * 0.3) * W9_106273) * num(get(p_106270, NM(3760), SITE(161079))))); }) * h4_106275))); set(t251753, NM(3760), t251756, SITE(161080)); t251756; });
(void)({ const Value t251758 = p_106270; const Value t251760 = get(t251758, NM(380), SITE(161081)); const Value t251761 = add(t251760, Value((num(get(p_106270, NM(3760), SITE(161082))) * h4_106275))); set(t251758, NM(380), t251761, SITE(161083)); t251761; });
(void)({ const Value t251762 = p_106270; const Value t251764 = get(t251762, NM(3759), SITE(161084)); const Value t251765 = add(t251764, Value((({ double t251766 = ((((-num(get(p_106270, NM(3734), SITE(161085)))) * W9_106273) * W9_106273) * 1.2); (t251766 - (((2.0 * 0.3) * W9_106273) * num(get(p_106270, NM(3759), SITE(161086))))); }) * h4_106275))); set(t251762, NM(3759), t251765, SITE(161087)); t251765; });
(void)({ const Value t251769 = ({ const Value t251767[] = {({ Value t251768 = get(p_106270, NM(3734), SITE(161088)); add(t251768, Value((num(get(p_106270, NM(3759), SITE(161089))) * h4_106275))); }), Value((-0.07)), Value(0.07)}; call(G.clamp19_5013, undefined, t251767, uint32_t(3)); }); set(p_106270, NM(3734), t251769, SITE(161090)); t251769; });
if (truthy(({ const Value t251770 = b_106277; !truthy(t251770) ? t251770 : Value(!truthy(get(self, NM(2195), SITE(161091)))); }))) {
{
Value a2_106283 = get(p_106270, NM(376), SITE(161092)); double r22_106284 = (({ double t251771 = (num(b_106277) * num(b_106277)); (t251771 + (num(hc_106278) * num(hc_106278))); }) + 0.2); double up6_106285 = ({ double t251774 = (num(q2_106272) * ({ double t251772 = (num(hc_106278) * std::cos(num(a2_106283))); (t251772 + (num(b_106277) * std::sin(num(a2_106283)))); })); (t251774 - ({ double t251773 = (num(b_106277) * std::cos(num(a2_106283))); (t251773 - (num(hc_106278) * std::sin(num(a2_106283)))); })); });
(void)({ const Value t251775 = p_106270; const Value t251777 = get(t251775, NM(3758), SITE(161093)); const Value t251778 = add(t251777, Value((({ double t251780 = ({ double t251779 = ((G.G16_5010 * up6_106285) / r22_106284); (t251779 - (less(a2_106283, Value(0.1), 1) ? ((num(a2_106283) - 0.1) * 55.0) : 0.0)); }); (t251780 - (num(get(p_106270, NM(3758), SITE(161094))) * 5.0)); }) * h4_106275))); set(t251775, NM(3758), t251778, SITE(161095)); t251778; });
(void)({ const Value t251781 = add(a2_106283, Value((num(get(p_106270, NM(3758), SITE(161096))) * h4_106275))); set(p_106270, NM(376), t251781, SITE(161097)); t251781; });
if (less(get(p_106270, NM(376), SITE(161098)), Value(0.0), 0)) {
{
if (less(get(p_106270, NM(3758), SITE(161099)), Value((-0.3)), 0)) {
(void)({ const Value t251782 = p_106270; const Value t251784 = get(t251782, NM(3759), SITE(161100)); const double t251785 = (num(t251784) - 0.1); set(t251782, NM(3759), Value(t251785), SITE(161101)); t251785; });
}
(void)({ const double t251786 = 0.0; set(p_106270, NM(376), Value(t251786), SITE(161102)); t251786; });
(void)({ const double t251787 = 0.0; set(p_106270, NM(3758), Value(t251787), SITE(161103)); t251787; });
}
}
}
} else {
(void)({ const double t251789 = ({ const double t251788 = 0.0; set(p_106270, NM(3758), Value(t251788), SITE(161104)); t251788; }); set(p_106270, NM(376), Value(t251789), SITE(161105)); t251789; });
}
}
} }
bool run9_106279 = (less(get(t_106266, NM(2532), SITE(161106)), Value(0.0), 1) && less(get(t_106266, NM(2000), SITE(161107)), Value(0.0), 1)); bool crank8_106280 = (!run9_106279 && less(get(t_106266, NM(2618), SITE(161108)), Value(0.0), 1));
(void)({ const double t251796 = (equal(get(self, NM(83), SITE(161111)), TX(772)) ? 0.0 : (({ double t251795 = ({ double t251793 = ({ Value t251792 = ({ const Value t251790[] = {Value((((num(w_106269) - num(v_106268)) / 9.0) - 0.15))}; call(G.clamp19_5013, undefined, t251790, uint32_t(1)); }); (num(t251792) * num(({ const Value t251791[] = {Value((1.0 - (num(v_106268) / 25.0)))}; call(G.clamp19_5013, undefined, t251791, uint32_t(1)); }))); }); (t251793 * (less(get(t_106266, NM(38), SITE(161109)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t251795 * std::sin((({ Value t251794 = get(self, NM(502), SITE(161110)); (num(t251794) * G.TAU63_5008); }) * 11.5))); }) * 0.022)); set(p_106270, NM(1038), Value(t251796), SITE(161112)); t251796; });
Value idle5_106281 = (run9_106279 ? ({ const Value t251797[] = {Value((1.35 - ({ Value t251800 = ({ const Value t251798 = get(t_106266, NM(0), SITE(161113)); truthy(t251798) ? t251798 : Value(0.0); }); (num(t251800) / (num(({ const Value t251799 = get(get(self, NM(3738), SITE(161114)), NM(2024), SITE(161115)); truthy(t251799) ? t251799 : Value(900.0); })) * 2.6)); })))}; call(G.clamp19_5013, undefined, t251797, uint32_t(1)); }) : Value((crank8_106280 ? 0.8 : 0.0)));
(void)({ const double t251806 = ({ double t251805 = ((num(idle5_106281) * num(get(c2_106271, NM(2437), SITE(161116)))) * 0.01); (t251805 * std::sin(({ double t251804 = ({ Value t251801 = get(self, NM(502), SITE(161117)); (num(t251801) * G.TAU63_5008); }); (t251804 * Jmin(13.0, ({ double t251803 = (crank8_106280 ? 4.0 : (num(({ const Value t251802 = get(t_106266, NM(0), SITE(161118)); truthy(t251802) ? t251802 : Value(0.0); })) / 60.0)); (t251803 * num(get(c2_106271, NM(3729), SITE(161119)))); }))); }))); }); set(p_106270, NM(2437), Value(t251806), SITE(161120)); t251806; });
(void)({ const Value t251807 = p_106270; const Value t251809 = get(t251807, NM(3735), SITE(161121)); const Value t251810 = add(t251809, Value(({ double t251813 = ({ Value t251812 = (truthy(get(self, NM(2245), SITE(161125))) ? ({ const Value t251811[] = {get(self, NM(495), SITE(161122)), get(get(self, NM(2245), SITE(161123)), NM(81), SITE(161124))}; call(G.flatDrop_5076, undefined, t251811, uint32_t(2)); }) : Value(0.0)); (num(t251812) - num(get(p_106270, NM(3735), SITE(161126)))); }); (t251813 * Jmin(1.0, (num(dt_106267) * 14.0))); }))); set(t251807, NM(3735), t251810, SITE(161127)); t251810; });
return undefined;
}
// wall 152858
Value w18010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106452 = c[0]; Value v_106453 = c[1]; Value p_106454 = c[2]; 
Value k_106455 = get(v_106453, NM(152), SITE(161643)); Value y_106456 = get(v_106453, NM(8), SITE(161644)); Value c2_106457 = get(self, NM(2195), SITE(161645)); bool soft9_106458 = (equal(get(self, NM(83), SITE(161646)), TX(772)) || equal(get(self, NM(83), SITE(161647)), TX(4197))); Value push_106459 = (truthy(c2_106457) ? get(c2_106457, NM(127), SITE(161648)) : Value(0.0)); double deep4_106460 = (soft9_106458 ? 2.6 : 3.7); double most2_106461 = (soft9_106458 ? 0.9 : 0.55); double squeeze2_106462 = Jmin(num(push_106459), (deep4_106460 * most2_106461)); double slide4_106463 = (num(push_106459) - squeeze2_106462); Value X0_106464 = add(p_106454, Value((num(push_106459) * num(k_106455)))); Value X1_106465 = add(p_106454, Value(((deep4_106460 + slide4_106463) * num(k_106455)))); Value Tn_106466 = ({ const Value t252383 = get(self, NM(372), SITE(161649)); truthy(t252383) ? t252383 : Value(function(w18011, "", 1, {}, 2)); });
(void)({ const double t252384 = 1.0; set(x_106452, NM(290), Value(t252384), SITE(161650)); t252384; });
(void)({ const Value t252385 = x_106452; invoke(t252385, NM(35), SITE(161651), nullptr, uint32_t(0)); });
if (soft9_106458) {
{
double h4_106468 = (1.25 * num(k_106455)); double after_106469 = (truthy(c2_106457) ? ({ Value t252386 = get(c2_106457, NM(174), SITE(161652)); (num(t252386) - num(get(c2_106457, NM(790), SITE(161653)))); }) : 0.0); double dent_106470 = (truthy(c2_106457) ? ((num(add(push_106459, Value((0.25 * num(({ const Value t252387[] = {Value((num(get(c2_106457, NM(296), SITE(161654))) / 15.0))}; call(G.clamp19_5013, undefined, t252387, uint32_t(1)); })))))) * num(k_106455)) * ((after_106469 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_106469) * 2.2))))) : 0.0); double wob_106471 = (truthy(c2_106457) ? ((({ double t252388 = std::sin((num(get(c2_106457, NM(174), SITE(161655))) * 21.0)); (t252388 * std::exp(((-num(get(c2_106457, NM(174), SITE(161656)))) * 2.4))); }) * 0.07) * num(k_106455)) : 0.0);
(void)({ const Value t252390 = ({ const Value t252389[] = {TX(4218)}; call(Tn_106466, undefined, t252389, uint32_t(1)); }); set(x_106452, NM(27), t252390, SITE(161657)); t252390; });
(void)({ const Value t252392 = ({ const Value t252391 = get(self, NM(2769), SITE(161658)); truthy(t252391) ? t252391 : G.EDGE6_5051; }); set(x_106452, NM(289), t252392, SITE(161659)); t252392; });
(void)({ const double t252393 = 1.2; set(x_106452, NM(290), Value(t252393), SITE(161660)); t252393; });
(void)({ const Value t252394 = x_106452; invoke(t252394, NM(119), SITE(161661), nullptr, uint32_t(0)); });
(void)({ const Value t252395 = x_106452; ({ const Value t252396[] = {p_106454, y_106456}; invoke(t252395, NM(326), SITE(161662), t252396, uint32_t(2)); }); });
(void)({ const Value t252397 = x_106452; ({ const Value t252398[] = {Value(({ Value t252399 = add(p_106454, Value((dent_106470 * 0.7))); (num(t252399) - (0.1 * num(k_106455))); })), Value((num(y_106456) - (h4_106468 * 0.25))), add(p_106454, Value(dent_106470)), Value((num(y_106456) - (h4_106468 * 0.4))), add(p_106454, Value((dent_106470 * 0.85))), Value((num(y_106456) - (h4_106468 * 0.62)))}; invoke(t252397, NM(338), SITE(161663), t252398, uint32_t(6)); }); });
(void)({ const Value t252400 = x_106452; ({ const Value t252401[] = {add(p_106454, Value((dent_106470 * 0.2))), Value(((num(y_106456) - (h4_106468 * 1.04)) - wob_106471)), add(add(p_106454, Value((0.3 * num(k_106455)))), Value((dent_106470 * 0.1))), Value(((num(y_106456) - h4_106468) - wob_106471))}; invoke(t252400, NM(327), SITE(161664), t252401, uint32_t(4)); }); });
(void)({ const Value t252402 = x_106452; ({ const Value t252403[] = {add(p_106454, Value((deep4_106460 * num(k_106455)))), Value(((num(y_106456) - h4_106468) + wob_106471))}; invoke(t252402, NM(276), SITE(161665), t252403, uint32_t(2)); }); });
(void)({ const Value t252404 = x_106452; ({ const Value t252405[] = {add(p_106454, Value((deep4_106460 * num(k_106455)))), y_106456}; invoke(t252404, NM(276), SITE(161666), t252405, uint32_t(2)); }); });
(void)({ const Value t252406 = x_106452; invoke(t252406, NM(277), SITE(161667), nullptr, uint32_t(0)); });
(void)({ const Value t252407 = x_106452; invoke(t252407, NM(204), SITE(161668), nullptr, uint32_t(0)); });
(void)({ const Value t252408 = x_106452; invoke(t252408, NM(291), SITE(161669), nullptr, uint32_t(0)); });
(void)({ const double t252409 = 0.45; set(x_106452, NM(30), Value(t252409), SITE(161670)); t252409; });
(void)({ const Value t252410 = x_106452; invoke(t252410, NM(119), SITE(161671), nullptr, uint32_t(0)); });
{ double n3_106472 = 1.0;
for (; (n3_106472 < 4.0); (n3_106472 = (n3_106472 + 1.0))) {
{
Value q2_106473 = ({ Value t252413 = add(p_106454, Value((({ double t252412 = (deep4_106460 * num(k_106455)); (t252412 * n3_106472); }) / 4.0))); add(t252413, Value((dent_106470 * (1.0 - (n3_106472 / 4.0))))); });
(void)({ const Value t252414 = x_106452; ({ const Value t252415[] = {q2_106473, y_106456}; invoke(t252414, NM(326), SITE(161672), t252415, uint32_t(2)); }); });
(void)({ const Value t252416 = x_106452; ({ const Value t252417[] = {add(add(q2_106473, Value((0.05 * num(k_106455)))), Value(wob_106471)), Value((num(y_106456) - (h4_106468 * 0.5))), q2_106473, Value(((num(y_106456) - h4_106468) + (wob_106471 * 0.5)))}; invoke(t252416, NM(327), SITE(161673), t252417, uint32_t(4)); }); });
}
} }
(void)({ const Value t252418 = x_106452; invoke(t252418, NM(291), SITE(161674), nullptr, uint32_t(0)); });
}
} else {
{
double rows6_106474 = 6.0; double cw_106475 = ((num(X1_106465) - num(X0_106464)) / rows6_106474); double th2_106476 = (0.205 * num(k_106455)); double bulge_106477 = (1.0 + ((0.25 * squeeze2_106462) / (deep4_106460 * most2_106461))); Value ink2_106478 = ({ const Value t252419 = get(self, NM(2769), SITE(161675)); truthy(t252419) ? t252419 : G.EDGE6_5051; }); Value PAINT5_106479 = listed({({ const Value t252420[] = {TX(14046)}; call(Tn_106466, undefined, t252420, uint32_t(1)); }), ({ const Value t252421[] = {TX(4218)}; call(Tn_106466, undefined, t252421, uint32_t(1)); })}); Value BLACK23_106480 = listed({({ const Value t252422[] = {TX(395)}; call(Tn_106466, undefined, t252422, uint32_t(1)); }), ({ const Value t252423[] = {TX(2777)}; call(Tn_106466, undefined, t252423, uint32_t(1)); }), ({ const Value t252424[] = {TX(6360)}; call(Tn_106466, undefined, t252424, uint32_t(1)); })});

(void)({ const Value t252425 = ink2_106478; set(x_106452, NM(289), t252425, SITE(161676)); t252425; });
(void)({ const double t252426 = (less(k_106455, Value(17.0), 1) ? 0.9 : 0.6); set(x_106452, NM(290), Value(t252426), SITE(161677)); t252426; });
{ double r4_106486 = 0.0;
for (; (r4_106486 < rows6_106474); (r4_106486 = (r4_106486 + 1.0))) {
{ double n3_106487 = 0.0;
for (; (n3_106487 < 5.0); (n3_106487 = (n3_106487 + 1.0))) {
{
if (truthy(({ double t252429 = r4_106486; f18012(t252429, n3_106487, c2_106457); }))) {
continue;
}
double s2_106488 = (truthy(c2_106457) ? (((std::sin(({ double t252430 = (r4_106486 * 2.1); (t252430 + (n3_106487 * 1.7)); })) * 0.05) * squeeze2_106462) * num(k_106455)) : 0.0); Value a2_106489 = add(add(add(X0_106464, Value((r4_106486 * cw_106475))), Value(s2_106488)), Value(0.5)); double b_106490 = (num(y_106456) - (((n3_106487 + 1.0) * th2_106476) * bulge_106477)); double w_106491 = Jmax(2.0, (cw_106475 - 1.0)); double h4_106492 = Jmax(1.0, (th2_106476 * bulge_106477));
if ((less(a2_106489, get(v_106453, NM(4), SITE(161678)), 1) || less(add(a2_106489, Value(w_106491)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t252432 = (truthy(r4_106486) ? element(BLACK23_106480, Jmod(({ double t252431 = (r4_106486 * 5.0); (t252431 + (n3_106487 * 7.0)); }), 3.0)) : element(PAINT5_106479, double(i32(n3_106487) & i32(1.0)))); set(x_106452, NM(27), t252432, SITE(161679)); t252432; });
(void)({ const Value t252433 = x_106452; invoke(t252433, NM(119), SITE(161680), nullptr, uint32_t(0)); });
if (less(k_106455, Value(12.0), 1)) {
(void)({ const Value t252434 = x_106452; ({ const Value t252435[] = {a2_106489, Value((b_106490 + 0.4)), Value(w_106491), Value((h4_106492 - 0.6)), Value((h4_106492 * 0.42))}; invoke(t252434, NM(1626), SITE(161681), t252435, uint32_t(5)); }); });
} else {
(void)({ const Value t252436 = x_106452; ({ const Value t252437[] = {a2_106489, Value(b_106490), Value(w_106491), Value((h4_106492 - 0.5))}; invoke(t252436, NM(120), SITE(161682), t252437, uint32_t(4)); }); });
}
(void)({ const Value t252438 = x_106452; invoke(t252438, NM(204), SITE(161683), nullptr, uint32_t(0)); });
(void)({ const Value t252439 = x_106452; invoke(t252439, NM(291), SITE(161684), nullptr, uint32_t(0)); });
if (less(k_106455, Value(17.0), 1)) {
{
(void)({ const Value t252440 = (truthy(r4_106486) ? TX(14047) : TX(14048)); set(x_106452, NM(27), t252440, SITE(161685)); t252440; });
(void)({ const Value t252441 = x_106452; ({ const Value t252442[] = {add(a2_106489, Value((h4_106492 * 0.4))), Value((b_106490 + (h4_106492 * 0.18))), Value((w_106491 - (h4_106492 * 0.8))), Value(Jmax(0.7, (h4_106492 * 0.12)))}; invoke(t252441, NM(46), SITE(161686), t252442, uint32_t(4)); }); });
(void)({ const Value t252443 = (truthy(r4_106486) ? TX(12072) : TX(4439)); set(x_106452, NM(289), t252443, SITE(161687)); t252443; });
(void)({ const Value t252444 = x_106452; invoke(t252444, NM(119), SITE(161688), nullptr, uint32_t(0)); });
{ double q2_106493 = 1.0;
for (; (q2_106493 < 7.0); (q2_106493 = (q2_106493 + 1.0))) {
{
Value u_106494 = add(a2_106489, Value(((w_106491 * q2_106493) / 7.0)));
(void)({ const Value t252446 = x_106452; ({ const Value t252447[] = {u_106494, Value((b_106490 + (h4_106492 * 0.3)))}; invoke(t252446, NM(326), SITE(161689), t252447, uint32_t(2)); }); });
(void)({ const Value t252448 = x_106452; ({ const Value t252449[] = {add(u_106494, Value((((truthy(double(i32(q2_106493) & i32(1.0))) ? 1.0 : (-1.0)) * h4_106492) * 0.12))), Value((b_106490 + (h4_106492 * 0.72)))}; invoke(t252448, NM(276), SITE(161690), t252449, uint32_t(2)); }); });
}
} }
(void)({ const Value t252450 = x_106452; invoke(t252450, NM(291), SITE(161691), nullptr, uint32_t(0)); });
(void)({ const Value t252451 = ink2_106478; set(x_106452, NM(289), t252451, SITE(161692)); t252451; });
}
}
}
} }
} }
double bend4_106482 = (truthy(c2_106457) ? (num(({ const Value t252452[] = {({ Value t252453 = get(c2_106457, NM(1990), SITE(161693)); add(t252453, Value((num(push_106459) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp19_5013, undefined, t252452, uint32_t(3)); })) * num(k_106455)) : 0.0);
(void)({ const Value t252455 = ({ const Value t252454 = TX(225); set(x_106452, NM(325), t252454, SITE(161694)); t252454; }); set(x_106452, NM(303), t252455, SITE(161695)); t252455; });
for (Walk t252456(listed({listed({ink2_106478, Value(Jmax(3.0, (0.085 * num(k_106455))))}), listed({({ const Value t252458[] = {TX(4202)}; call(Tn_106466, undefined, t252458, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_106455))))})})); t252456.next();) { const Value t252457 = listOf(t252456.now()); Value col_106496 = element(t252457, 0.0); Value lw_106497 = element(t252457, 1.0);
{
(void)({ const Value t252459 = col_106496; set(x_106452, NM(289), t252459, SITE(161696)); t252459; });
(void)({ const Value t252460 = lw_106497; set(x_106452, NM(290), t252460, SITE(161697)); t252460; });
(void)({ const Value t252461 = x_106452; invoke(t252461, NM(119), SITE(161698), nullptr, uint32_t(0)); });
(void)({ const Value t252462 = x_106452; ({ const Value t252463[] = {Value((num(X0_106464) - (0.01 * num(k_106455)))), y_106456}; invoke(t252462, NM(326), SITE(161699), t252463, uint32_t(2)); }); });
(void)({ const Value t252464 = x_106452; ({ const Value t252465[] = {Value(f18013(4.0, X0_106464, k_106455, bend4_106482)), Value((num(y_106456) - (1.12 * num(k_106455))))}; invoke(t252464, NM(276), SITE(161700), t252465, uint32_t(2)); }); });
(void)({ const Value t252466 = x_106452; invoke(t252466, NM(291), SITE(161701), nullptr, uint32_t(0)); });
}
}
for (Walk t252467(listed({listed({ink2_106478, Value(Jmax(3.0, (0.075 * num(k_106455))))}), listed({({ const Value t252469[] = {TX(14049)}; call(Tn_106466, undefined, t252469, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_106455))))})})); t252467.next();) { const Value t252468 = listOf(t252467.now()); Value col_106498 = element(t252468, 0.0); Value lw_106499 = element(t252468, 1.0);
{
(void)({ const Value t252470 = col_106498; set(x_106452, NM(289), t252470, SITE(161702)); t252470; });
(void)({ const Value t252471 = lw_106499; set(x_106452, NM(290), t252471, SITE(161703)); t252471; });
(void)({ const Value t252472 = x_106452; invoke(t252472, NM(119), SITE(161704), nullptr, uint32_t(0)); });
{ double i_106500 = 0.0;
for (; (i_106500 < 6.0); (void)(i_106500 = (i_106500 + 2.0))) {
{
double q2_106501 = ({ double t252474 = f18013(i_106500, X0_106464, k_106455, bend4_106482); (t252474 - (0.04 * num(k_106455))); }); double b_106502 = (num(y_106456) - (num(({ Value t252475 = G.RAILS_5078; element(t252475, i_106500); })) * num(k_106455))); double s2_106503 = (0.145 * num(k_106455));
(void)({ const Value t252476 = x_106452; ({ const Value t252477[] = {Value(q2_106501), Value((b_106502 + s2_106503))}; invoke(t252476, NM(326), SITE(161705), t252477, uint32_t(2)); }); });
(void)({ const Value t252478 = x_106452; ({ const Value t252479[] = {Value((q2_106501 - (0.075 * num(k_106455)))), Value((b_106502 + (s2_106503 * 0.55)))}; invoke(t252478, NM(276), SITE(161706), t252479, uint32_t(2)); }); });
(void)({ const Value t252480 = x_106452; ({ const Value t252481[] = {Value(q2_106501), Value(b_106502)}; invoke(t252480, NM(276), SITE(161707), t252481, uint32_t(2)); }); });
(void)({ const Value t252482 = x_106452; ({ const Value t252483[] = {Value((q2_106501 - (0.075 * num(k_106455)))), Value((b_106502 - (s2_106503 * 0.55)))}; invoke(t252482, NM(276), SITE(161708), t252483, uint32_t(2)); }); });
(void)({ const Value t252484 = x_106452; ({ const Value t252485[] = {Value(q2_106501), Value((b_106502 - s2_106503))}; invoke(t252484, NM(276), SITE(161709), t252485, uint32_t(2)); }); });
}
} }
(void)({ const Value t252486 = x_106452; invoke(t252486, NM(291), SITE(161710), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252487 = TX(241); set(x_106452, NM(325), t252487, SITE(161711)); t252487; });
(void)({ const Value t252488 = ink2_106478; set(x_106452, NM(289), t252488, SITE(161712)); t252488; });
(void)({ const double t252489 = 1.1; set(x_106452, NM(290), Value(t252489), SITE(161713)); t252489; });
(void)({ const Value t252491 = ({ const Value t252490[] = {TX(435)}; call(Tn_106466, undefined, t252490, uint32_t(1)); }); set(x_106452, NM(27), t252491, SITE(161714)); t252491; });
(void)({ const Value t252492 = x_106452; invoke(t252492, NM(119), SITE(161715), nullptr, uint32_t(0)); });
(void)({ const Value t252493 = x_106452; ({ const Value t252494[] = {X1_106465, y_106456}; invoke(t252493, NM(326), SITE(161716), t252494, uint32_t(2)); }); });
(void)({ const Value t252495 = x_106452; ({ const Value t252496[] = {add(X1_106465, Value((0.08 * num(k_106455)))), Value((num(y_106456) - (1.05 * num(k_106455))))}; invoke(t252495, NM(276), SITE(161717), t252496, uint32_t(2)); }); });
(void)({ const Value t252497 = x_106452; ({ const Value t252498[] = {add(X1_106465, Value((0.52 * num(k_106455)))), Value((num(y_106456) - (1.05 * num(k_106455))))}; invoke(t252497, NM(276), SITE(161718), t252498, uint32_t(2)); }); });
(void)({ const Value t252499 = x_106452; ({ const Value t252500[] = {add(X1_106465, Value((0.6 * num(k_106455)))), y_106456}; invoke(t252499, NM(276), SITE(161719), t252500, uint32_t(2)); }); });
(void)({ const Value t252501 = x_106452; invoke(t252501, NM(277), SITE(161720), nullptr, uint32_t(0)); });
(void)({ const Value t252502 = x_106452; invoke(t252502, NM(204), SITE(161721), nullptr, uint32_t(0)); });
(void)({ const Value t252503 = x_106452; invoke(t252503, NM(291), SITE(161722), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252504 = x_106452; invoke(t252504, NM(40), SITE(161723), nullptr, uint32_t(0)); });
return undefined;
}
// function 153390
Value w18035(const Call& c) { (void)c;   const Value x_106720 = c.fn->held_()[0]; const Value P15_106728 = c.fn->held_()[1]; const Value k_106723 = c.fn->held_()[2]; const Value hx7_106733 = c.fn->held_()[3]; const double C1_106731 = num(c.fn->held_()[4]); const double S110_106732 = num(c.fn->held_()[5]); const double hy2_106734 = num(c.fn->held_()[6]);  Value p_106746 = c[0]; Value i_106747 = c[1]; 
return ({ const Value t253133 = x_106720; ({ Arr* t253134 = array(1); spread(t253134, f18033(p_106746, 0.0, P15_106728, k_106723, hx7_106733, C1_106731, S110_106732, hy2_106734)); const Value t253134r = invoke(t253133, NM(276), SITE(162369), t253134->a, uint32_t(t253134->n)); keep(t253134); t253134r; }); });
}
// wear 154901
Value w18164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107556 = restArgs(c, 0); 
(void)({ Arr* t255298 = array(1); spread(t255298, a2_107556); const Value t255298r = call(G.wear_112, undefined, t255298->a, uint32_t(t255298->n)); keep(t255298); t255298r; });
return undefined;
}
// function 155779
Value w18244(const Call& c) { (void)c;     Value c2_107910 = c[0]; 
return glue({TX(14136), ({ const Value t256616 = c2_107910; ({ const Value t256617[] = {Value(0.0)}; invoke(t256616, NM(513), SITE(165693), t256617, uint32_t(1)); }); }), TX(243)});
}
// set8 155935
Value f18269(Value k_107983, Value name_107984, double lo_107985, Value hi_107986, double st6_107987, Value note2_107988, Value open11_107974) { 
return glue({TX(14223), name_107984, TX(14224), k_107983, TX(14225), k_107983, TX(14226), Value(lo_107985), TX(14227), hi_107986, TX(14228), Value(st6_107987), TX(14229), (equal(k_107983, TX(54)) ? TX(2) : (truthy(open11_107974) ? TX(2) : TX(2957))), TX(14230), note2_107988, TX(14231)});
}
// traffic 156899
Value w18352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108244 = c[0]; Value c2_108245 = c[1]; 
Value X_108246 = get(H7_108244, NM(1556), SITE(166789)); Value L5_108247 = get(get(H7_108244, NM(1186), SITE(166790)), NM(117), SITE(166791));
for (Walk t257679(L5_108247); t257679.next();) { Value o_108249 = t257679.now();
if (({ Value t257680 = get(o_108249, NM(1283), SITE(166792)); equal(t257680, ({ 0.0; undefined; })); })) {
{
(void)({ const double t257686 = ({ double t257685 = G.CAR0_5203; (t257685 + ({ const Value t257681 = self; const Value t257683 = get(t257681, NM(3131), SITE(166793)); const double t257684 = (num(t257683) + 1.0); set(t257681, NM(3131), Value(t257684), SITE(166794)); t257684; })); }); set(o_108249, NM(1283), Value(t257686), SITE(166795)); t257686; });
(void)({ const Value t257687 = self; ({ const Value t257688[] = {get(G.SAY4_5201, NM(3907), SITE(166796)), ({ Arr* t257689 = array(7); t257689->push(get(o_108249, NM(1283), SITE(166797))); t257689->push(({ const Value t257690[] = {Value(({ Value t257691 = get(o_108249, NM(103), SITE(166798)); (num(t257691) - num(get(X_108246, NM(486), SITE(166799)))); })), Value(100.0)}; call(G.r_5218, undefined, t257690, uint32_t(2)); })); t257689->push(({ const Value t257692[] = {get(o_108249, NM(8), SITE(166800)), Value(100.0)}; call(G.r_5218, undefined, t257692, uint32_t(2)); })); t257689->push(({ const Value t257693[] = {get(o_108249, NM(296), SITE(166801)), Value(100.0)}; call(G.r_5218, undefined, t257693, uint32_t(2)); })); t257689->push(({ const Value t257694[] = {get(o_108249, NM(4), SITE(166802)), Value(100.0)}; call(G.r_5218, undefined, t257694, uint32_t(2)); })); t257689->push(({ const Value t257695[] = {get(o_108249, NM(2010), SITE(166803))}; call(G.r_5218, undefined, t257695, uint32_t(1)); })); spread(t257689, ({ const Value t257696[] = {({ const Value t257702 = listed({get(o_108249, NM(152), SITE(166804)), ({ const Value t257697 = get(o_108249, NM(148), SITE(166805)); truthy(t257697) ? t257697 : TX(2); }), ({ const Value t257698 = get(o_108249, NM(193), SITE(166806)); truthy(t257698) ? t257698 : TX(2); }), ({ const Value t257699 = get(o_108249, NM(1141), SITE(166807)); truthy(t257699) ? t257699 : TX(2); }), ({ const Value t257700 = get(o_108249, NM(136), SITE(166808)); truthy(t257700) ? t257700 : TX(2); }), ({ const Value t257701 = get(o_108249, NM(818), SITE(166809)); truthy(t257701) ? t257701 : TX(2); })}); ({ const Value t257703[] = {TX(254)}; invoke(t257702, NM(17), SITE(166810), t257703, uint32_t(1)); }); })}; call(G.spell2_5216, undefined, t257696, uint32_t(1)); })); Value{t257689}; })}; invoke(t257687, NM(1173), SITE(166811), t257688, uint32_t(2)); }); });
}
}
}
if ((((num(c2_108245) - num(get(self, NM(3897), SITE(166812)))) < 100.0) || !truthy(lengthOf(L5_108247, SITE(166813))))) {
return undefined;
}
(void)({ const Value t257704 = c2_108245; set(self, NM(3897), t257704, SITE(166814)); t257704; });
(void)({ const double t257705 = (1.0 - num(get(self, NM(295), SITE(166815)))); set(self, NM(295), Value(t257705), SITE(166816)); t257705; });
Value l_108248 = listed({get(self, NM(80), SITE(166817)), ({ const Value t257706[] = {c2_108245, Value(10.0)}; call(G.r_5218, undefined, t257706, uint32_t(2)); }), Value(0.0)});
{ Value i_108250 = get(self, NM(295), SITE(166818));
for (; ({ Value t257708 = i_108250; less(t257708, lengthOf(L5_108247, SITE(166819)), 0); }); (void)(i_108250 = add(i_108250, Value(2.0)))) {
{
Value o_108251 = element(L5_108247, i_108250);
({ const Value t257709 = l_108248; const Value t257710 = Value(2.0); const Value t257711 = element(t257709, t257710); const double t257712 = (num(t257711) + 1.0); put(t257709, t257710, Value(t257712)); t257712; });
(void)({ const Value t257713 = l_108248; ({ const Value t257714[] = {get(o_108251, NM(1283), SITE(166820)), ({ const Value t257715[] = {Value(({ Value t257716 = get(o_108251, NM(103), SITE(166821)); (num(t257716) - num(get(X_108246, NM(486), SITE(166822)))); })), Value(100.0)}; call(G.r_5218, undefined, t257715, uint32_t(2)); }), ({ const Value t257717[] = {get(o_108251, NM(8), SITE(166823)), Value(100.0)}; call(G.r_5218, undefined, t257717, uint32_t(2)); }), ({ const Value t257718[] = {get(o_108251, NM(296), SITE(166824)), Value(100.0)}; call(G.r_5218, undefined, t257718, uint32_t(2)); }), ({ const Value t257719[] = {get(o_108251, NM(850), SITE(166825)), Value(100.0)}; call(G.r_5218, undefined, t257719, uint32_t(2)); }), Value(({ double t257725 = ({ Value t257721 = add(({ const Value t257720 = get(o_108251, NM(653), SITE(166826)); truthy(t257720) ? t257720 : Value(0.0); }), Value(1.0)); double(i32(num(t257721)) | i32((less(get(o_108251, NM(3786), SITE(166827)), Value(40.0), 1) ? 4.0 : 0.0))); }); double(i32(t257725) | i32(double(int32_t(u32(num(({ const Value t257722[] = {({ const Value t257723[] = {({ const Value t257724 = get(o_108251, NM(392), SITE(166828)); truthy(t257724) ? t257724 : Value(0.0); })}; call(G.clamp4_264, undefined, t257723, uint32_t(1)); }), Value(15.0)}; call(G.r_5218, undefined, t257722, uint32_t(2)); }))) << (u32(3.0) & 31))))); }))}; invoke(t257713, NM(2), SITE(166829), t257714, uint32_t(6)); }); });
}
} }
(void)({ const Value t257726 = get(self, NM(153), SITE(166830)); ({ const Value t257727[] = {add(Value(1.0), get(self, NM(295), SITE(166831))), l_108248}; invoke(t257726, NM(234), SITE(166832), t257727, uint32_t(2)); }); });
return undefined;
}
// revs 157441
Value w18396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108429 = c[0]; Value H7_108430 = c[1]; 
Value q2_108431 = get(self, NM(806), SITE(167233)); Value D11_108432 = get(self, NM(425), SITE(167234)); Value W9_108433 = get(H7_108430, NM(219), SITE(167235)); Value t_108434 = ({ const Value t258232 = self; const Value t258234 = get(t258232, NM(1290), SITE(167236)); const Value t258235 = add(t258234, dt_108429); set(t258232, NM(1290), t258235, SITE(167237)); t258235; }); Value k_108435 = add(Value(1.0), get(self, NM(245), SITE(167238))); bool late3_108436 = ({ Value t258236 = get(H7_108430, NM(2212), SITE(167239)); less(t258236, Value((1.3 + (num(get(self, NM(3034), SITE(167240))) * 2.0))), 1); }); double want_108437 = (truthy(get(W9_108433, NM(1567), SITE(167249))) ? 0.0 : (truthy(({ const Value t258242 = get(H7_108430, NM(1127), SITE(167247)); truthy(t258242) ? t258242 : Value((equal(get(W9_108433, NM(1912), SITE(167248)), TX(644)) && late3_108436)); })) ? ({ double t258238 = ({ double t258237 = (0.26 + (0.2 * num(get(D11_108432, NM(2976), SITE(167241))))); (t258237 + (0.05 * num(get(self, NM(245), SITE(167242))))); }); (t258238 + (0.015 * std::sin((num(t_108434) * (5.0 + (3.0 * num(k_108435))))))); }) : (({ double t258241 = std::sin(num(({ double t258240 = ((num(t_108434) * num(add(Value(1.9), get(D11_108432, NM(2976), SITE(167244))))) * num(k_108435)); add(Value(t258240), ({ const Value t258239 = self; invoke(t258239, NM(3924), SITE(167245), nullptr, uint32_t(0)); })); }))); (t258241 > (0.8 - (0.25 * num(get(D11_108432, NM(2976), SITE(167246)))))); }) ? (0.2 + (0.3 * num(get(D11_108432, NM(2976), SITE(167243))))) : 0.0)));
Value to2_108438 = ({ Value t258244 = get(q2_108431, NM(2024), SITE(167250)); add(t258244, Value((want_108437 * ({ Value t258243 = get(q2_108431, NM(24), SITE(167251)); (num(t258243) - num(get(q2_108431, NM(2024), SITE(167252)))); })))); }); bool up6_108439 = less(to2_108438, get(self, NM(1153), SITE(167253)), 1);
(void)({ const double t258248 = ({ Value t258247 = get(q2_108431, NM(2024), SITE(167254)); Jmax(num(t258247), num(({ Value t258246 = get(self, NM(1153), SITE(167255)); add(t258246, Value(({ double t258245 = (num(to2_108438) - num(get(self, NM(1153), SITE(167256)))); (t258245 * Jmin(1.0, (num(dt_108429) * (up6_108439 ? 8.0 : 3.0)))); }))); }))); }); set(self, NM(1153), Value(t258248), SITE(167257)); t258248; });
(void)({ const double t258250 = (!truthy(want_108437) ? 0.0 : ((up6_108439 && ({ double t258249 = (num(to2_108438) - num(get(self, NM(1153), SITE(167258)))); (t258249 > (0.03 * num(get(q2_108431, NM(24), SITE(167259))))); })) ? 0.7 : 0.15)); set(self, NM(2026), Value(t258250), SITE(167260)); t258250; });
return undefined;
}
// told 158403
Value w18486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108881 = c[0]; 
return made(SHAPE(2557), {get(self, NM(425), SITE(168639)), get(n3_108881, NM(1891), SITE(168640)), get(n3_108881, NM(1892), SITE(168641)), get(n3_108881, NM(2220), SITE(168642)), get(n3_108881, NM(2292), SITE(168643)), get(n3_108881, NM(2293), SITE(168644)), listed({get(n3_108881, NM(3955), SITE(168645)), get(n3_108881, NM(3956), SITE(168646))})});
}
// worry 158467
Value w18493(const Call& c) { (void)c;     Value c2_108902 = c[0]; 
return ({ const Value t259499 = get(get(c2_108902, NM(219), SITE(168704)), NM(1070), SITE(168705)); !truthy(t259499) ? t259499 : Value(less(get(c2_108902, NM(2366), SITE(168706)), Value(0.0), 1)); });
}
// play 159075
Value w18536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_109022 = c[0]; Value g_109023 = c[1]; Value t260268 = c[2]; if (t260268.undef()) t260268 = Value(object()); const Value t260269 = t260268; needObject(t260269); Value t260270 = get(t260269, NM(806), SITE(169420)); if (t260270.undef()) t260270 = Value(0.3); Value q2_109024 = t260270; Value t260271 = get(t260269, NM(1069), SITE(169421)); if (t260271.undef()) t260271 = Value(0.0); Value wait_109025 = t260271; Value t260272 = get(t260269, NM(1314), SITE(169422)); if (t260272.undef()) t260272 = Value(false); Value soon2_109026 = t260272; Value t260273 = get(t260269, NM(3707), SITE(169423)); if (t260273.undef()) t260273 = Value(0.0); Value layers_109027 = t260273; Value t260274 = get(t260269, NM(461), SITE(169424)); if (t260274.undef()) t260274 = Value(false); Value small11_109028 = t260274; Value t260275 = get(t260269, NM(844), SITE(169425)); if (t260275.undef()) t260275 = Value(false); Value one11_109029 = t260275; Value t260276 = get(t260269, NM(3996), SITE(169426)); if (t260276.undef()) t260276 = Value(false); Value inHush_109030 = t260276; 
Value S44_109031 = ({ const Value t260277 = get(self, NM(3978), SITE(169427)); truthy(t260277) ? t260277 : Value(1.0); }); Value ask2_109032 = ({ const Value t260278 = listed({g_109023}); invoke(t260278, NM(212), SITE(169428), nullptr, uint32_t(0)); }); Value may_109033 = ({ const Value t260279 = ask2_109032; ({ const Value t260280[] = {Value(function(w18537, "", 1, {pri_109022, self}, 2))}; invoke(t260279, NM(70), SITE(169429), t260280, uint32_t(1)); }); });
(void)(g_109023 = ({ const Value t260283 = element(may_109033, double(i32(({ Value t260282 = ({ const Value t260281 = self; invoke(t260281, NM(1383), SITE(169430), nullptr, uint32_t(0)); }); (num(t260282) * num(lengthOf(may_109033, SITE(169431)))); })) | i32(0.0))); !t260283.none() ? t260283 : element(ask2_109032, 0.0); }));
Value c2_109034 = null; Value many4_109035 = undefined; Value want_109036 = undefined;
for (Walk t260284(({ const Value t260285[] = {(truthy(element(({ Value t260290 = G.KIND14_5308; element(t260290, g_109023); }), 4.0)) ? may_109033 : ({ Arr* t260286 = array(5); t260286->push(g_109023); spread(t260286, may_109033); t260286->push(({ Value t260287 = G.INSTEAD_5309; element(t260287, g_109023); })); t260286->push(({ const bool t260288 = less(pri_109022, Value(1.0), 1); !t260288 ? Value(t260288) : TX(14409); })); t260286->push(({ const bool t260289 = less(pri_109022, Value(1.0), 1); !t260289 ? Value(t260289) : TX(1428); })); Value{t260286}; }))}; construct(global(NM(306), SITE(169432)), t260285, uint32_t(1)); })); t260284.next();) { Value k_109041 = t260284.now();
{
if ((!truthy(k_109041) || !truthy(({ const Value t260291 = self; ({ const Value t260292[] = {k_109041, pri_109022}; invoke(t260291, NM(1306), SITE(169433), t260292, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_109022, Value(2.0), 1) && equal(k_109041, TX(1428))) && equal(element(ask2_109032, 0.0), TX(1440)))) {
continue;
}
(void)(g_109023 = k_109041);
(void)(many4_109035 = element(({ Value t260293 = G.KIND14_5308; element(t260293, g_109023); }), 3.0));
(void)(want_109036 = (!truthy(many4_109035) ? Value(0.0) : (truthy(({ const Value t260296 = one11_109029; truthy(t260296) ? t260296 : small11_109028; })) ? Value(1.0) : ({ const Value t260294[] = {Value(({ Value t260295 = add(S44_109031, Value(less(q2_109024, Value(0.62), 1))); (num(t260295) - double(less(q2_109024, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_5316, undefined, t260294, uint32_t(3)); }))));
if (truthy((c2_109034 = ({ const Value t260297 = self; ({ const Value t260298[] = {g_109023, want_109036, many4_109035, (truthy(one11_109029) ? Value(1.0) : add(S44_109031, Value(1.0)))}; invoke(t260297, NM(1128), SITE(169434), t260298, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_109034) && less(pri_109022, Value(2.0), 1)) && equal(element(ask2_109032, 0.0), TX(1440)))) {
(void)(c2_109034 = ({ const Value t260299 = self; ({ const Value t260300[] = {(g_109023 = TX(1440)), Value(0.0), (many4_109035 = Value(1.0)), Value(1.0)}; invoke(t260299, NM(1128), SITE(169435), t260300, uint32_t(4)); }); }));
}
if (truthy(({ const bool t260303 = (!truthy(c2_109034) && less(pri_109022, Value(2.0), 1)); !t260303 ? Value(t260303) : ({ const Value t260301 = ask2_109032; ({ const Value t260302[] = {TX(1428)}; invoke(t260301, NM(443), SITE(169436), t260302, uint32_t(1)); }); }); }))) {
{
Value l_109042 = ({ Value t260305; t260305 = ({ const Value t260308 = ({ const Value t260306 = get(get(self, NM(1625), SITE(169437)), NM(3779), SITE(169438)); if (t260306.none()) goto L260304; ({ const Value t260307[] = {Value(function(w18538, "", 1, {S44_109031, self}, 2))}; invoke(t260306, NM(70), SITE(169439), t260307, uint32_t(1)); }); }); ({ const Value t260309[] = {Value(function(w18539, "", 2, {self}, 2))}; invoke(t260308, NM(78), SITE(169440), t260309, uint32_t(1)); }); }); L260304: t260305; });
if (truthy(({ Value t260311; t260311 = ({ const Value t260312 = l_109042; if (t260312.none()) goto L260310; lengthOf(t260312, SITE(169441)); }); L260310: t260311; }))) {
{
(void)(c2_109034 = element(l_109042, 0.0));
(void)(g_109023 = TX(1428));
(void)(many4_109035 = Value(1.0));
(void)(want_109036 = get(c2_109034, NM(111), SITE(169442)));
(void)({ Value t260314 = get(self, NM(3166), SITE(169444)); Value t260315 = get(c2_109034, NM(80), SITE(169445)); ({ const Value t260313 = get(self, NM(617), SITE(169443)); put(t260314, t260315, t260313); t260313; }); });
}
}
}
}
if (!truthy(c2_109034)) {
return ({ Value t260317; t260317 = ({ const Value t260318 = self; const Value t260319 = get(t260318, NM(2089), SITE(169446)); if (t260319.none()) goto L260316; ({ const Value t260320[] = {made(SHAPE(2572), {get(self, NM(174), SITE(169447)), get(self, NM(617), SITE(169448)), ({ const Value t260321 = ask2_109032; ({ const Value t260322[] = {TX(255)}; invoke(t260321, NM(17), SITE(169449), t260322, uint32_t(1)); }); }), pri_109022})}; call(t260319, t260318, t260320, uint32_t(1)); }); }); L260316: t260317; });
}
Value late3_109037 = add(wait_109025, Value((truthy(soon2_109026) ? (0.2 + (0.15 * num(({ const Value t260323 = self; invoke(t260323, NM(1383), SITE(169450), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t260324 = self; invoke(t260324, NM(1383), SITE(169451), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t260325 = self; ({ const Value t260326[] = {c2_109034, pri_109022, late3_109037, q2_109024, ({ Obj* t260327 = object(3); t260327->put(NM(3996), inHush_109030); copyInto(t260327, ({ const Value t260331 = element(({ Value t260328 = G.KIND14_5308; element(t260328, g_109023); }), 4.0); !truthy(t260331) ? t260331 : ({ const Value t260329 = self; ({ const Value t260330[] = {c2_109034}; invoke(t260329, NM(1166), SITE(169452), t260330, uint32_t(1)); }); }); })); copyInto(t260327, ({ const bool t260336 = !truthy(element(({ Value t260332 = G.KIND14_5308; element(t260332, g_109023); }), 4.0)); !t260336 ? Value(t260336) : made(SHAPE(385), {Value((truthy(({ const bool t260335 = !truthy(many4_109035); t260335 ? Value(t260335) : small11_109028; })) ? (0.4 + (0.6 * num(({ const Value t260333 = self; invoke(t260333, NM(1383), SITE(169453), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t260334 = self; invoke(t260334, NM(1383), SITE(169454), nullptr, uint32_t(0)); }))))))}); })); Value{t260327}; })}; invoke(t260325, NM(4020), SITE(169455), t260326, uint32_t(5)); }); });
if (truthy(({ const Value t260338 = ({ const bool t260337 = !truthy(many4_109035); t260337 ? Value(t260337) : small11_109028; }); truthy(t260338) ? t260338 : one11_109029; }))) {
return undefined;
}
double more8_109038 = Jmin(2.0, num(({ Value t260340 = add(layers_109027, Value(((({ Value t260339 = want_109036; (num(t260339) - num(get(c2_109034, NM(111), SITE(169456)))); }) > 1.0) ? 1.0 : 0.0))); add(t260340, Value(((less(q2_109024, Value(0.8), 1) && less(S44_109031, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side8_109039 = Jsign(num(({ const Value t260342 = get(({ Value t260341 = get(self, NM(142), SITE(169457)); element(t260341, (num(lengthOf(get(self, NM(142), SITE(169458)), SITE(169459))) - 1.0)); }), NM(971), SITE(169460)); truthy(t260342) ? t260342 : Value(1.0); })));
{ double i_109046 = 0.0;
for (; (i_109046 < more8_109038); (i_109046 = (i_109046 + 1.0))) {
{
Value d_109047 = ({ const Value t260344 = self; ({ const Value t260345[] = {g_109023, want_109036, many4_109035}; invoke(t260344, NM(1128), SITE(169461), t260345, uint32_t(3)); }); });
if (!truthy(d_109047)) {
break;
}
(void)(side8_109039 = (-side8_109039));
(void)({ const Value t260346 = self; ({ const Value t260347[] = {d_109047, pri_109022, ({ Value t260349 = add(late3_109037, Value(0.12)); add(t260349, Value((0.4 * num(({ const Value t260348 = self; invoke(t260348, NM(1383), SITE(169462), nullptr, uint32_t(0)); }))))); }), q2_109024, made(SHAPE(2573), {Value((0.4 + (0.4 * num(({ const Value t260350 = self; invoke(t260350, NM(1383), SITE(169463), nullptr, uint32_t(0)); }))))), Value(({ double t260352 = side8_109039; (t260352 * (0.3 + (0.5 * num(({ const Value t260351 = self; invoke(t260351, NM(1383), SITE(169464), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t260346, NM(4020), SITE(169465), t260347, uint32_t(5)); }); });
}
} }
return undefined;
}
// hours 159497
Value w18599(const Call& c) { Globals& G = *now_; (void)c;     Value e_109230 = c[0]; Value a2_109231 = c[1]; Value b_109232 = c[2]; Value t261017 = c[3]; if (t261017.undef()) t261017 = Value(0.25); Value f3_109233 = t261017; 
return Value(({ Value t261020 = ({ const Value t261018[] = {get(e_109230, NM(488), SITE(170159)), Value((num(a2_109231) - num(f3_109233))), a2_109231}; call(G.up3_5322, undefined, t261018, uint32_t(3)); }); (num(t261020) * (1.0 - num(({ const Value t261019[] = {get(e_109230, NM(488), SITE(170160)), b_109232, add(b_109232, f3_109233)}; call(G.up3_5322, undefined, t261019, uint32_t(3)); })))); }));
}
// function 159603
Value w18696(const Call& c) { (void)c;     Value e_109332 = c[0]; 
return Value(({ Value t261719 = ({ Value t261715 = ({ const Value t261711 = e_109332; ({ const Value t261712[] = {TX(3653), TX(496)}; invoke(t261711, NM(81), SITE(170503), t261712, uint32_t(2)); }); }); add(t261715, Value((0.4 * num(({ const Value t261713 = e_109332; ({ const Value t261714[] = {TX(628)}; invoke(t261713, NM(81), SITE(170504), t261714, uint32_t(1)); }); }))))); }); (num(t261719) * num(({ Value t261718 = ({ Value t261717 = ({ Value t261716 = get(e_109332, NM(4061), SITE(170505)); add(t261716, get(e_109332, NM(426), SITE(170506))); }); add(t261717, Value((0.35 * num(get(e_109332, NM(607), SITE(170507)))))); }); add(t261718, Value((0.15 * num(get(e_109332, NM(576), SITE(170508)))))); }))); }));
}
// function 159623
Value w18715(const Call& c) { Globals& G = *now_; (void)c;     Value e_109351 = c[0]; 
return Value(({ double t261842 = ({ double t261840 = ({ Value t261837 = ({ const Value t261834 = e_109351; ({ const Value t261835[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t261834, NM(678), SITE(170565), t261835, uint32_t(3)); }); }); (num(t261837) * num(({ Value t261836 = get(e_109351, NM(607), SITE(170566)); add(t261836, Value((0.5 * num(get(e_109351, NM(426), SITE(170567)))))); }))); }); (t261840 * num(({ const Value t261838 = e_109351; ({ const Value t261839[] = {TX(3653), TX(646), TX(628)}; invoke(t261838, NM(81), SITE(170568), t261839, uint32_t(3)); }); }))); }); (t261842 * num(({ const Value t261841[] = {get(e_109351, NM(490), SITE(170569)), Value(11.0), Value(16.0)}; call(G.up3_5322, undefined, t261841, uint32_t(3)); }))); }));
}
// function 159650
Value w18739(const Call& c) { Globals& G = *now_; (void)c;     Value e_109375 = c[0]; 
return Value((({ Value t262036 = ({ const Value t262033 = e_109375; ({ const Value t262034[] = {TX(492)}; invoke(t262033, NM(81), SITE(170646), t262034, uint32_t(1)); }); }); (num(t262036) * num(({ const Value t262035[] = {e_109375}; call(G.work_5327, undefined, t262035, uint32_t(1)); }))); }) * 0.22));
}
// function 159894
Value w18917(const Call& c) { (void)c;     Value e_109561 = c[0]; 
return Value(({ Value t263127 = ({ Value t263122 = ({ const Value t263118 = e_109561; ({ const Value t263119[] = {TX(492), TX(628)}; invoke(t263118, NM(81), SITE(171200), t263119, uint32_t(2)); }); }); add(t263122, Value((0.4 * num(({ const Value t263120 = e_109561; ({ const Value t263121[] = {TX(2054), TX(3653), TX(646)}; invoke(t263120, NM(81), SITE(171201), t263121, uint32_t(3)); }); }))))); }); (num(t263127) * ({ double t263126 = (0.75 * num(({ const Value t263123 = e_109561; ({ const Value t263124[] = {Value((-7.0)), Value((-1.0))}; invoke(t263123, NM(651), SITE(171202), t263124, uint32_t(2)); }); }))); (t263126 * num(({ Value t263125 = add(Value(0.6), get(e_109561, NM(4061), SITE(171203))); add(t263125, Value((0.8 * num(get(e_109561, NM(426), SITE(171204)))))); }))); })); }));
}
// function 159902
Value w18925(const Call& c) { (void)c;     Value e_109569 = c[0]; 
return Value(({ double t263194 = ({ double t263192 = (0.15 + (0.8 * num(({ const Value t263188 = e_109569; ({ const Value t263189[] = {Value(1500.0)}; invoke(t263188, NM(450), SITE(171237), t263189, uint32_t(1)); }); })))); (t263192 * num(({ const Value t263190 = e_109569; ({ const Value t263191[] = {TX(628), TX(492), TX(3653)}; invoke(t263190, NM(81), SITE(171238), t263191, uint32_t(3)); }); }))); }); (t263194 * ({ double t263193 = (0.5 + (0.6 * num(get(e_109569, NM(426), SITE(171239))))); (t263193 + (0.3 * num(get(e_109569, NM(607), SITE(171240))))); })); }));
}
// function 159929
Value w18964(const Call& c) { (void)c;     Value e_109608 = c[0]; 
return ({ const Value t263480 = e_109608; ({ const Value t263481[] = {TX(646)}; invoke(t263480, NM(81), SITE(171396), t263481, uint32_t(1)); }); });
}
// C7 160980
Value w19089(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side8_110077 = num(c.fn->held_()[0]);  Value k_110087 = c[0]; Value w_110088 = c[1]; Value d_110089 = c[2]; 
return ({ const Value t265337 = self; ({ const Value t265338[] = {k_110087, w_110088, Value((num(d_110089) - 3.0)), made(SHAPE(2628), {Value(side8_110077), Value(0.3), TX(3636)})}; invoke(t265337, NM(4020), SITE(173119), t265338, uint32_t(4)); }); });
}
// cue 161084
Value w19105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110129 = c[0]; Value wait_110130 = c[1]; Value dB_110131 = c[2]; Value t265484 = c[3]; if (t265484.undef()) t265484 = Value(object()); const Value t265485 = t265484; needObject(t265485); Value t265486 = get(t265485, NM(971), SITE(173265)); if (t265486.undef()) t265486 = Value(0.0); Value pan3_110132 = t265486; Value t265487 = get(t265485, NM(57), SITE(173266)); if (t265487.undef()) t265487 = Value(0.0); Value far8_110133 = t265487; Value t265488 = get(t265485, NM(1715), SITE(173267)); if (t265488.undef()) t265488 = null; Value rate_110134 = t265488; Value t265489 = get(t265485, NM(2328), SITE(173268)); if (t265489.undef()) t265489 = TX(2); Value group8_110135 = t265489; Value t265490 = get(t265485, NM(4007), SITE(173269)); if (t265490.undef()) t265490 = Value(1.0); Value pri_110136 = t265490; Value t265491 = get(t265485, NM(550), SITE(173270)); if (t265491.undef()) t265491 = Value(0.0); Value d_110137 = t265491; Value t265492 = get(t265485, NM(708), SITE(173271)); if (t265492.undef()) t265492 = Value(0.0); Value bend4_110138 = t265492; Value t265493 = get(t265485, NM(2542), SITE(173272)); if (t265493.undef()) t265493 = Value(false); Value radio3_110139 = t265493; 
if ((!truthy(element(get(self, NM(3976), SITE(173273)), k_110129)) || less(get(self, NM(500), SITE(173274)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t265494 = get(self, NM(142), SITE(173275)); ({ const Value t265495[] = {made(SHAPE(2632), {k_110129, add(get(self, NM(174), SITE(173276)), wait_110130), dB_110131, ({ const Value t265496[] = {pan3_110132, Value((-1.0)), Value(1.0)}; call(G.lim5_5356, undefined, t265496, uint32_t(3)); }), far8_110133, ({ const Value t265498 = rate_110134; !t265498.none() ? t265498 : Value((0.985 + (0.03 * num(({ const Value t265497 = self; invoke(t265497, NM(1383), SITE(173277), nullptr, uint32_t(0)); }))))); }), group8_110135, pri_110136, d_110137, bend4_110138, radio3_110139})}; invoke(t265494, NM(2), SITE(173278), t265495, uint32_t(1)); }); });
if (truthy(({ const Value t265500 = ({ const Value t265499 = self; invoke(t265499, NM(4027), SITE(173279), nullptr, uint32_t(0)); }); !truthy(t265500) ? t265500 : Value(equal(get(get(get(self, NM(140), SITE(173280)), NM(2205), SITE(173281)), NM(777), SITE(173282)), TX(14432))); }))) {
(void)({ const Value t265501 = self; ({ const Value t265502[] = {k_110129}; invoke(t265501, NM(1321), SITE(173283), t265502, uint32_t(1)); }); });
}
return undefined;
}
// decode 161180
Value w19119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110169 = c[0]; 
Value c2_110170 = get(self, NM(2205), SITE(173417));
return ({ const Value t265635 = ({ const Value t265633 = ({ const Value t265631 = self; ({ const Value t265632[] = {id_110169}; invoke(t265631, NM(1321), SITE(173418), t265632, uint32_t(1)); }); }); ({ const Value t265634[] = {Value(function(w19120, "", 1, {c2_110170}, 2))}; invoke(t265633, NM(1332), SITE(173419), t265634, uint32_t(1)); }); }); ({ const Value t265636[] = {Value(function(w19122, "", 0, {}, 2))}; invoke(t265635, NM(2816), SITE(173420), t265636, uint32_t(1)); }); });
}
// load 162065
static Sleeper g19213(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t266892 = true; set(self, NM(2547), Value(t266892), SITE(174642)); t266892; });
(void)({ const bool t266893 = false; set(self, NM(2098), Value(t266893), SITE(174643)); t266893; });
(void)({ const Value t266894 = Value(object()); set(self, NM(292), t266894, SITE(174644)); t266894; });
Value turn8_110561 = ({ const Value t266896 = add(({ const Value t266895 = get(self, NM(639), SITE(174645)); truthy(t266895) ? t266895 : Value(0.0); }), Value(1.0)); set(self, NM(639), t266896, SITE(174646)); t266896; }); Value on14_110562 = Value(function(w19214, "on14", 0, {turn8_110561, self}, 2));
Box* first4_110564 = box(Value(true));
Value more8_110565 = Value(array());
Value take3_110566 = Value(function(w19216, "take3", 4, {on14_110562, Value(reinterpret_cast<uint64_t>(first4_110564), 0), self}, 2));
Value open11_110567 = Value(function(w19218, "open11", 2, {take3_110566, on14_110562, more8_110565, self}, 2));
(void)({ const Value t266897 = Value(function(w19223, "", 0, {on14_110562, take3_110566, self}, 2)); set(self, NM(510), t266897, SITE(174647)); t266897; });
if (truthy(({ Value t266899; t266899 = ({ const Value t266900 = get(self, NM(876), SITE(174648)); if (t266900.none()) goto L266898; get(t266900, NM(484), SITE(174649)); }); L266898: t266899; }))) {
{
(void)({ const Value t266901 = Value(object()); set(self, NM(296), t266901, SITE(174650)); t266901; });
(void)({ const bool t266902 = true; set(self, NM(2098), Value(t266902), SITE(174651)); t266902; });
{
Value L5_110615 = get(self, NM(1764), SITE(174652));
(void)({ const Value t266903 = null; set(self, NM(1764), t266903, SITE(174653)); t266903; });
if (truthy(({ const Value t266906 = L5_110615; !truthy(t266906) ? t266906 : Value((({ Value t266905 = ({ const Value t266904 = global(NM(218), SITE(174654)); invoke(t266904, NM(219), SITE(174655), nullptr, uint32_t(0)); }); (num(t266905) - num(element(L5_110615, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t266907[] = {Value(function(w19227, "", 0, {L5_110615, self}, 2)), Value(600.0)}; call(global(NM(223), SITE(174656)), undefined, t266907, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t266909 = ({ const Value t266908 = self; invoke(t266908, NM(510), SITE(174657), nullptr, uint32_t(0)); }); ({ const Value t266910[] = {Value(function(w19228, "", 1, {}, 2))}; invoke(t266909, NM(2816), SITE(174658), t266910, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t266913 = false; Value t266912; try {
(void)(co_await Wait{({ const Value t266914 = self; invoke(t266914, NM(482), SITE(174659), nullptr, uint32_t(0)); })});
if (!truthy(call(on14_110562, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t266915(({ const Value t266916 = self; invoke(t266916, NM(659), SITE(174660), nullptr, uint32_t(0)); })); t266915.next();) { Value n3_110619 = t266915.now();
if (truthy(call(on14_110562, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t266918 = ({ const Value t266917[] = {n3_110619, n3_110619}; call(open11_110567, undefined, t266917, uint32_t(2)); }); ({ const Value t266919[] = {Value(function(w19229, "", 1, {n3_110619}, 2))}; invoke(t266918, NM(2816), SITE(174661), t266919, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t266920 = first4_110564->v; !truthy(t266920) ? t266920 : call(on14_110562, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t266921[] = {element(({ const Value t266922 = self; invoke(t266922, NM(659), SITE(174662), nullptr, uint32_t(0)); }), 0.0), TX(14549)}; call(open11_110567, undefined, t266921, uint32_t(2)); })});
}
if (truthy(({ const bool t266923 = !truthy(call(on14_110562, undefined, nullptr, uint32_t(0))); t266923 ? Value(t266923) : first4_110564->v; }))) {
co_return undefined;
}
(void)({ const bool t266924 = true; set(self, NM(2098), Value(t266924), SITE(174663)); t266924; });
(void)(co_await Wait{({ const Value t266926 = ({ const Value t266925 = self; invoke(t266925, NM(510), SITE(174664), nullptr, uint32_t(0)); }); ({ const Value t266927[] = {Value(function(w19230, "", 1, {}, 2))}; invoke(t266926, NM(2816), SITE(174665), t266927, uint32_t(1)); }); })});
Value lim9_110617 = add(({ Value t266928 = G.LIMIT_5389; element(t266928, get(get(self, NM(76), SITE(174666)), NM(110), SITE(174667))); }), Value(0.001)); Value news2_110618 = Value(function(w19231, "news2", 1, {lim9_110617, self}, 2));
for (Walk t266929(({ const Value t266930 = self; invoke(t266930, NM(659), SITE(174668), nullptr, uint32_t(0)); })); t266929.next();) { Value w_110628 = t266929.now();
{
Value l_110629 = ({ const Value t266939 = ({ const Value t266937 = ({ const Value t266935 = ({ const Value t266933 = ({ const Value t266931 = more8_110565; ({ const Value t266932[] = {Value(function(w19233, "", 1, {w_110628}, 2))}; invoke(t266931, NM(70), SITE(174669), t266932, uint32_t(1)); }); }); ({ const Value t266934[] = {Value(function(w19234, "", 1, {news2_110618}, 2))}; invoke(t266933, NM(16), SITE(174670), t266934, uint32_t(1)); }); }); ({ const Value t266936[] = {Value(function(w19235, "", 1, {}, 2))}; invoke(t266935, NM(70), SITE(174671), t266936, uint32_t(1)); }); }); ({ const Value t266938[] = {Value(function(w19236, "", 1, {self}, 2))}; invoke(t266937, NM(16), SITE(174672), t266938, uint32_t(1)); }); }); ({ const Value t266940[] = {Value(function(w19237, "", 2, {}, 2))}; invoke(t266939, NM(78), SITE(174673), t266940, uint32_t(1)); }); });
double left_110630 = ({ double t266942 = G.HOLD2_5392; (t266942 / num(lengthOf(({ const Value t266941 = self; invoke(t266941, NM(659), SITE(174674), nullptr, uint32_t(0)); }), SITE(174675)))); }); Value one11_110631 = Value(0.0);
for (Walk t266943(l_110629); t266943.next();) { const Value t266944 = listOf(t266943.now()); Value q2_110639 = element(t266944, 0.0);
{
if (!truthy(call(on14_110562, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t266945 = element(q2_110639, 4.0); !truthy(t266945) ? t266945 : one11_110631; }))) {
continue;
}
Value sec7_110640 = ({ const Value t266946 = element(q2_110639, 2.0); ({ const Value t266947[] = {Value(function(w19238, "", 2, {}, 2)), Value(0.0)}; invoke(t266946, NM(132), SITE(174676), t266947, uint32_t(2)); }); });
if (less(sec7_110640, Value(left_110630), 1)) {
continue;
}
(void)(left_110630 = (left_110630 - num(sec7_110640)));
(void)({ Value t266948 = one11_110631; if (!truthy(t266948)) { t266948 = element(q2_110639, 4.0); one11_110631 = t266948; } t266948; });
(void)(co_await Wait{({ Arr* t266949 = array(1); spread(t266949, ({ const Value t266950 = q2_110639; ({ const Value t266951[] = {Value(0.0), Value(4.0)}; invoke(t266950, NM(74), SITE(174677), t266951, uint32_t(2)); }); })); const Value t266949r = call(take3_110566, undefined, t266949->a, uint32_t(t266949->n)); keep(t266949); t266949r; })});
}
}
}
}
}
 catch (Thrown& t266911) { t266913 = true; t266912 = t266911.v; } if (t266913) { Value e_110643 = t266912;
(void)({ const Value t266952 = global(NM(2498), SITE(174678)); ({ const Value t266953[] = {TX(14550), e_110643}; invoke(t266952, NM(32), SITE(174679), t266953, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w19213(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19213(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162255
Value w19272(const Call& c) { (void)c;     Value c2_110729 = c[0]; 
return get(c2_110729, NM(39), SITE(174970));
}
// mood 163680
Value w19387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111321 = get(get(self, NM(3843), SITE(176577)), NM(488), SITE(176578));
return made(SHAPE(2676), {Value((less(h4_111321, Value(5.5), 1) && less(h4_111321, Value(17.5), 0))), Value(less(({ const Value t269286 = ({ Value t269284; t269284 = ({ const Value t269285 = get(self, NM(501), SITE(176579)); if (t269285.none()) goto L269283; get(t269285, NM(490), SITE(176580)); }); L269283: t269284; }); !t269286.none() ? t269286 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(640), SITE(176581)), NM(176), SITE(176582)), Value(2.0), 3))});
}
// X 163894
Value f19424(Value q2_111508, Value box11_111483, Value s2_111487, double m3_111490) { 
return ({ Value t269865 = ({ Value t269864 = get(box11_111483, NM(7), SITE(177095)); add(t269864, Value((num(get(box11_111483, NM(4), SITE(177096))) * 0.36))); }); add(t269865, Value(((num(q2_111508) - num(s2_111487)) * m3_111490))); });
}
Value w19424(const Call& c) { (void)c; const Value box11_111483 = c.fn->held_()[0]; const Value s2_111487 = c.fn->held_()[1]; const double m3_111490 = num(c.fn->held_()[2]); return Value(f19424(c[0], box11_111483, s2_111487, m3_111490)); }
// function 163939
Value w19431(const Call& c) { (void)c;     Value p_111544 = c[0]; Value q2_111545 = c[1]; 
return Value(({ Value t269887 = element(q2_111545, 0.0); (num(t269887) - num(element(p_111544, 0.0))); }));
}
// q_ 164078
double f19455(Value v_111668) { 
return (Jround((num(v_111668) / 10.0)) * 10.0);
}
Value w19455(const Call& c) { (void)c;  return Value(f19455(c[0])); }
// busy 165697
Value w19592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(2335), SITE(178911)), Value(4.0), 0));
}
// function 166215
Value w19638(const Call& c) { (void)c;   const Value tour2_112568 = c.fn->held_()[0];  Value s__112607 = c[0]; 
return get(({ const Value t272744 = get(get(tour2_112568, NM(2529), SITE(179828)), NM(1830), SITE(179829)); ({ const Value t272745[] = {s__112607}; invoke(t272744, NM(81), SITE(179830), t272745, uint32_t(1)); }); }), NM(747), SITE(179831));
}
// step 166337
Value w19644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272771 = c[0]; needObject(t272771); Value s2_112625 = get(t272771, NM(103), SITE(179845)); Value v_112626 = get(t272771, NM(296), SITE(179846)); Value side8_112627 = get(t272771, NM(271), SITE(179847)); Value t272772 = get(t272771, NM(1407), SITE(179848)); if (t272772.undef()) t272772 = Value(0.0); Value verge5_112628 = t272772; Value t272773 = get(t272771, NM(83), SITE(179849)); if (t272773.undef()) t272773 = TX(1116); Value kind3_112629 = t272773; Value t272774 = get(t272771, NM(2637), SITE(179850)); if (t272774.undef()) t272774 = Value(0.016); Value dt_112630 = t272774; Value t272775 = get(t272771, NM(110), SITE(179851)); if (t272775.undef()) t272775 = Value(false); Value wild3_112631 = t272775; Value t272776 = get(t272771, NM(203), SITE(179852)); if (t272776.undef()) t272776 = Value(false); Value hard_112632 = t272776; 
(void)(dt_112630 = ({ const Value t272777[] = {dt_112630, Value(0.0), Value(0.1)}; call(G.clamp32_5509, undefined, t272777, uint32_t(3)); }));
if (((equal(get(self, NM(493), SITE(179853)), null) || (std::fabs((num(side8_112627) - num(get(self, NM(493), SITE(179854))))) > 1.5)) || (std::fabs((num(s2_112625) - num(({ const Value t272778 = get(self, NM(103), SITE(179855)); !t272778.none() ? t272778 : s2_112625; })))) > 30.0))) {
{
(void)({ const Value t272779 = side8_112627; set(self, NM(493), t272779, SITE(179856)); t272779; });
(void)({ const double t272780 = 0.0; set(self, NM(125), Value(t272780), SITE(179857)); t272780; });
(void)({ const double t272782 = ({ const double t272781 = 0.0; set(self, NM(850), Value(t272781), SITE(179858)); t272781; }); set(self, NM(847), Value(t272782), SITE(179859)); t272782; });
}
}
Value u_112633 = (less(dt_112630, Value(0.0), 1) ? ({ const Value t272783[] = {Value(({ double t272784 = (num(side8_112627) - num(get(self, NM(493), SITE(179860)))); (t272784 / num(dt_112630)); })), Value((-7.0)), Value(7.0)}; call(G.clamp32_5509, undefined, t272783, uint32_t(3)); }) : get(self, NM(125), SITE(179861))); double a2_112634 = std::fabs(num(v_112626));
(void)({ const Value t272785 = side8_112627; set(self, NM(493), t272785, SITE(179862)); t272785; });
(void)({ const Value t272786 = s2_112625; set(self, NM(103), t272786, SITE(179863)); t272786; });
double push_112635 = (num(u_112633) - num(get(self, NM(125), SITE(179864))));
(void)({ const Value t272787 = self; const Value t272789 = get(t272787, NM(125), SITE(179865)); const Value t272790 = add(t272789, Value(({ double t272791 = (num(u_112633) - num(get(self, NM(125), SITE(179866)))); (t272791 * Jmin(1.0, (num(dt_112630) * 12.0))); }))); set(t272787, NM(125), t272790, SITE(179867)); t272790; });
Value out10_112636 = (less(verge5_112628, Value(0.0), 2) ? Value(0.0) : ({ Value t272794 = ({ const Value t272792[] = {Value((num(verge5_112628) / 0.9))}; call(G.clamp32_5509, undefined, t272792, uint32_t(1)); }); add(t272794, ({ const Value t272793[] = {Value(((num(verge5_112628) - 1.4) / 0.35))}; call(G.clamp32_5509, undefined, t272793, uint32_t(1)); })); })); double loose3_112637 = ({ double t272796 = (num(out10_112636) / 2.0); (t272796 * num(({ const Value t272795 = element(G.LOOSE4_5512, kind3_112629); !t272795.none() ? t272795 : Value(1.0); }))); });
(void)({ const Value t272797 = out10_112636; set(self, NM(143), t272797, SITE(179868)); t272797; });
(void)({ const double t272798 = loose3_112637; set(self, NM(1530), Value(t272798), SITE(179869)); t272798; });
double n3_112638 = (less(out10_112636, Value(1.5), 1) ? 2.0 : (less(out10_112636, Value(0.3), 1) ? 1.0 : 0.0));
(void)({ const Value t272800 = (((!equal(get(self, NM(1305), SITE(179870)), null) && !equal(Value(n3_112638), get(self, NM(1305), SITE(179871)))) && (a2_112634 > 4.0)) ? ({ const Value t272799[] = {Value((0.25 + (a2_112634 / 60.0)))}; call(G.clamp32_5509, undefined, t272799, uint32_t(1)); }) : Value(0.0)); set(self, NM(1851), t272800, SITE(179872)); t272800; });
(void)({ const double t272801 = n3_112638; set(self, NM(1305), Value(t272801), SITE(179873)); t272801; });
if (truthy(({ const Value t272802 = hard_112632; !truthy(t272802) ? t272802 : Value(less(get(self, NM(1851), SITE(179874)), Value(0.0), 1)); }))) {
{
(void)({ const Value t272804 = ({ const Value t272803[] = {Value((0.55 + (a2_112634 / 50.0)))}; call(G.clamp32_5509, undefined, t272803, uint32_t(1)); }); set(self, NM(1851), t272804, SITE(179875)); t272804; });
(void)({ const double t272805 = 0.5; set(self, NM(3626), Value(t272805), SITE(179876)); t272805; });
(void)({ const Value t272806 = self; const Value t272808 = get(t272806, NM(850), SITE(179877)); const Value t272809 = add(t272808, Value(((Jsign(num(u_112633)) * 3.0) * num(({ const Value t272810[] = {Value(a2_112634), Value(8.0), Value(27.0)}; call(G.ease14_5510, undefined, t272810, uint32_t(3)); }))))); set(t272806, NM(850), t272809, SITE(179878)); t272809; });
}
}
(void)({ const double t272813 = Jmax(0.0, ({ Value t272812 = ({ const Value t272811 = get(self, NM(3626), SITE(179879)); truthy(t272811) ? t272811 : Value(0.0); }); (num(t272812) - num(dt_112630)); })); set(self, NM(3626), Value(t272813), SITE(179880)); t272813; });
(void)({ const Value t272815 = ({ const Value t272814 = hard_112632; !truthy(t272814) ? t272814 : Value(less(get(self, NM(1851), SITE(179881)), Value(0.0), 1)); }); set(self, NM(203), t272815, SITE(179882)); t272815; });
Value fast_112639 = ({ const Value t272816[] = {Value(a2_112634), Value(6.0), Value(16.0)}; call(G.ease14_5510, undefined, t272816, uint32_t(3)); }); double k_112640 = ({ double t272822 = ({ double t272820 = ({ double t272818 = (num(out10_112636) / 2.0); (t272818 * num(({ const Value t272817 = element(G.BUMPS_5511, kind3_112629); !t272817.none() ? t272817 : Value(1.0); }))); }); (t272820 * num(({ const Value t272819[] = {Value(a2_112634), Value(3.0), Value(17.0)}; call(G.ease14_5510, undefined, t272819, uint32_t(3)); }))); }); (t272822 * (1.0 - (0.35 * num(({ const Value t272821[] = {Value(a2_112634), Value(33.0), Value(55.0)}; call(G.ease14_5510, undefined, t272821, uint32_t(3)); }))))); }); double h4_112641 = (k_112640 * 0.055);
double lift6_112642 = 0.0; double nod_112643 = 0.0; double roll5_112644 = 0.0;
if ((k_112640 > 0.0)) {
{
Value f3_112649 = ({ const Value t272823[] = {add(s2_112625, Value(1.3)), fast_112639}; call(G.ground6_5513, undefined, t272823, uint32_t(2)); }); Value r4_112650 = ({ const Value t272824[] = {Value((num(s2_112625) - 1.3)), fast_112639}; call(G.ground6_5513, undefined, t272824, uint32_t(2)); }); Value l_112651 = ({ const Value t272825[] = {Value(((num(s2_112625) * 1.07) + 40.0)), fast_112639}; call(G.ground6_5513, undefined, t272825, uint32_t(2)); });
(void)(lift6_112642 = ((h4_112641 * num(add(f3_112649, r4_112650))) / 2.0));
(void)(nod_112643 = (((h4_112641 * (num(f3_112649) - num(r4_112650))) / 2.6) * 0.5));
(void)(roll5_112644 = (((h4_112641 * (num(l_112651) - (num(add(f3_112649, r4_112650)) / 2.0))) / 1.5) * 0.55));
}
}
double q2_112645 = (1.0 - std::exp(((-num(dt_112630)) * 26.0)));
(void)({ const Value t272826 = self; const Value t272828 = get(t272826, NM(882), SITE(179883)); const Value t272829 = add(t272828, Value((({ double t272830 = lift6_112642; (t272830 - num(get(self, NM(882), SITE(179884)))); }) * q2_112645))); set(t272826, NM(882), t272829, SITE(179885)); t272829; });
(void)({ const Value t272831 = self; const Value t272833 = get(t272831, NM(849), SITE(179886)); const Value t272834 = add(t272833, Value((({ double t272835 = nod_112643; (t272835 - num(get(self, NM(849), SITE(179887)))); }) * q2_112645))); set(t272831, NM(849), t272834, SITE(179888)); t272834; });
(void)({ const Value t272836 = self; const Value t272838 = get(t272836, NM(374), SITE(179889)); const Value t272839 = add(t272838, Value((({ double t272840 = roll5_112644; (t272840 - num(get(self, NM(374), SITE(179890)))); }) * q2_112645))); set(t272836, NM(374), t272839, SITE(179891)); t272839; });
double big4_112646 = (truthy(({ const Value t272842 = ({ const Value t272841 = wild3_112631; !truthy(t272841) ? t272841 : Value(less(out10_112636, Value(1.4), 1)); }); !truthy(t272842) ? t272842 : Value((a2_112634 > 33.0)); })) ? 6.0 : 1.0); double pull2_112647 = ((loose3_112637 > 0.05) ? ((({ double t272845 = (num(({ const Value t272843[] = {Value((-push_112635)), Value((-2.0)), Value(2.0)}; call(G.clamp32_5509, undefined, t272843, uint32_t(3)); })) * loose3_112637); (t272845 * num(({ const Value t272844[] = {Value(a2_112634), Value(9.0), Value(28.0)}; call(G.ease14_5510, undefined, t272844, uint32_t(3)); }))); }) * 0.4) * big4_112646) : 0.0);
{ Value t_112652 = dt_112630;
for (; less(t_112652, Value(0.000001), 1); (void)(t_112652 = Value((num(t_112652) - 0.01)))) {
{
double e_112653 = Jmin(0.01, num(t_112652));
(void)({ const Value t272847 = self; const Value t272849 = get(t272847, NM(850), SITE(179892)); const Value t272850 = add(t272849, Value((({ double t272851 = ((-62.0) * num(get(self, NM(847), SITE(179893)))); (t272851 - (8.5 * num(get(self, NM(850), SITE(179894))))); }) * e_112653))); set(t272847, NM(850), t272850, SITE(179895)); t272850; });
(void)({ const Value t272852 = self; const Value t272854 = get(t272852, NM(847), SITE(179896)); const Value t272855 = add(t272854, Value((num(get(self, NM(850), SITE(179897))) * e_112653))); set(t272852, NM(847), t272855, SITE(179898)); t272855; });
}
} }
(void)({ const Value t272856 = self; const Value t272858 = get(t272856, NM(850), SITE(179899)); const double t272859 = (num(t272858) - pull2_112647); set(t272856, NM(850), Value(t272859), SITE(179900)); t272859; });
double top3_112648 = ((big4_112646 > 1.0) ? 0.4 : (less(get(self, NM(3626), SITE(179903)), Value(0.0), 1) ? 0.24 : Jmax(0.095, (less(get(self, NM(728), SITE(179902)), Value(0.095), 1) ? ({ Value t272860 = get(self, NM(728), SITE(179901)); (num(t272860) - (num(dt_112630) * 0.4)); }) : 0.0))));
(void)({ const double t272861 = top3_112648; set(self, NM(728), Value(t272861), SITE(179904)); t272861; });
if ((std::fabs(num(get(self, NM(847), SITE(179905)))) > top3_112648)) {
{
(void)({ const double t272862 = (Jsign(num(get(self, NM(847), SITE(179906)))) * top3_112648); set(self, NM(847), Value(t272862), SITE(179907)); t272862; });
(void)({ const Value t272863 = self; const Value t272865 = get(t272863, NM(850), SITE(179908)); const double t272866 = (num(t272865) * 0.5); set(t272863, NM(850), Value(t272866), SITE(179909)); t272866; });
}
}
if ((((loose3_112637 <= 0.05) && (std::fabs(num(get(self, NM(847), SITE(179910)))) < 0.002)) && (std::fabs(num(get(self, NM(850), SITE(179911)))) < 0.01))) {
(void)({ const double t272868 = ({ const double t272867 = 0.0; set(self, NM(850), Value(t272867), SITE(179912)); t272867; }); set(self, NM(847), Value(t272868), SITE(179913)); t272868; });
}
(void)({ const Value t272872 = ({ const Value t272869[] = {Value(({ double t272871 = ((num(out10_112636) / 2.0) * 1.15); (t272871 * (0.6 + (0.4 * num(({ const Value t272870 = element(G.BUMPS_5511, kind3_112629); !t272870.none() ? t272870 : Value(1.0); }))))); }))}; call(G.clamp32_5509, undefined, t272869, uint32_t(1)); }); set(self, NM(2437), t272872, SITE(179914)); t272872; });
return self;
}
// constructor 166409
Value w19648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272883 = ({ const double t272882 = 0.0; set(self, NM(129), Value(t272882), SITE(179915)); t272882; }); set(self, NM(493), Value(t272883), SITE(179916)); t272883; });
return self;
}
// find 168983
Value w19905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_113788 = null;
for (Walk t276565(({ const Value t276566 = self; invoke(t276566, NM(75), SITE(183961), nullptr, uint32_t(0)); })); t276565.next();) { Value p_113789 = t276565.now();
if (truthy(({ const Value t276571 = ({ const Value t276568 = ({ const Value t276567 = p_113789; !truthy(t276567) ? t276567 : Value(!equal(get(p_113789, NM(4268), SITE(183962)), Value(false))); }); !truthy(t276568) ? t276568 : Value(less(lengthOf(get(p_113789, NM(2679), SITE(183963)), SITE(183964)), Value(6.0), 3)); }); !truthy(t276571) ? t276571 : Value((!truthy(best2_113788) || (({ Value t276569 = get(p_113789, NM(4269), SITE(183965)); less(t276569, get(best2_113788, NM(4269), SITE(183966)), 1); }) && (std::fabs(({ Value t276570 = get(p_113789, NM(4269), SITE(183967)); (num(t276570) - num(get(best2_113788, NM(4269), SITE(183968)))); })) > 4000.0)))); }))) {
(void)(best2_113788 = p_113789);
}
}
return best2_113788;
}
// function 169170
Value w19932(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_113855 = c.fn->held_()[0];  Value c2_113861 = c[0]; 
return ({ const Value t276845 = self; ({ const Value t276846[] = {p_113855, c2_113861}; invoke(t276845, NM(1750), SITE(184224), t276846, uint32_t(2)); }); });
}
// constructor 169881
Value w19972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114093 = c[0]; Value track3_114094 = c[1]; 
Value q2_114095 = ({ const Value t277608 = f5440(get(p_114093, NM(495), SITE(184928))); set(self, NM(806), t277608, SITE(184929)); t277608; });
(void)({ const Value t277609[] = {self}; call(G.blank3_5624, undefined, t277609, uint32_t(1)); });
(void)({ const Value t277610 = track3_114094; set(self, NM(1556), t277610, SITE(184930)); t277610; });
(void)({ const Value t277611 = get(p_114093, NM(1283), SITE(184931)); set(self, NM(1283), t277611, SITE(184932)); t277611; });
(void)({ const Value t277612 = get(p_114093, NM(495), SITE(184933)); set(self, NM(495), t277612, SITE(184934)); t277612; });
(void)({ const Value t277615 = ({ const Value t277614 = get(p_114093, NM(425), SITE(184935)); truthy(t277614) ? t277614 : ({ Obj* t277613 = object(2); copyInto(t277613, G.QUIET2_5626); t277613->put(NM(91), get(p_114093, NM(91), SITE(184936))); Value{t277613}; }); }); set(self, NM(425), t277615, SITE(184937)); t277615; });
(void)({ const Value t277617 = ({ const Value t277616 = get(p_114093, NM(91), SITE(184938)); truthy(t277616) ? t277616 : get(get(self, NM(425), SITE(184939)), NM(91), SITE(184940)); }); set(self, NM(91), t277617, SITE(184941)); t277617; });
(void)({ const Value t277619 = ({ const Value t277618 = get(p_114093, NM(1137), SITE(184942)); truthy(t277618) ? t277618 : get(q2_114095, NM(91), SITE(184943)); }); set(self, NM(1137), t277619, SITE(184944)); t277619; });
(void)({ const Value t277621 = ({ const Value t277620 = get(p_114093, NM(2010), SITE(184945)); truthy(t277620) ? t277620 : get(q2_114095, NM(2010), SITE(184946)); }); set(self, NM(2010), t277621, SITE(184947)); t277621; });
(void)({ const Value t277623 = ({ const Value t277622 = get(p_114093, NM(449), SITE(184948)); truthy(t277622) ? t277622 : Value(1.0); }); set(self, NM(449), t277623, SITE(184949)); t277623; });
(void)({ const Value t277624 = get(q2_114095, NM(85), SITE(184950)); set(self, NM(85), t277624, SITE(184951)); t277624; });
(void)({ const Value t277625 = get(q2_114095, NM(62), SITE(184952)); set(self, NM(4), t277625, SITE(184953)); t277625; });
(void)({ const Value t277627 = ({ const Value t277626 = get(p_114093, NM(1223), SITE(184954)); truthy(t277626) ? t277626 : null; }); set(self, NM(1223), t277627, SITE(184955)); t277627; });
(void)({ const bool t277628 = !truthy(get(p_114093, NM(425), SITE(184956))); set(self, NM(1606), Value(t277628), SITE(184957)); t277628; });
(void)({ const Value t277629 = made(SHAPE(2779), {q2_114095, get(q2_114095, NM(2024), SITE(184958)), Value(1.0)}); set(self, NM(302), t277629, SITE(184959)); t277629; });
(void)({ const Value t277631 = ({ Value t277630 = get(self, NM(2010), SITE(184960)); f5441(q2_114095, track3_114094, Value(0.87), Value(0.7), t277630, get(track3_114094, NM(2019), SITE(184961)), undefined); }); set(self, NM(142), t277631, SITE(184962)); t277631; });
(void)({ const Value t277632 = global(NM(50), SITE(184963)); ({ const Value t277633[] = {self, made(SHAPE(2780), {Value(true), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t277634[] = {get(p_114093, NM(495), SITE(184964))}; call(G.softOf_5263, undefined, t277634, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-1000000000000000000.0)), get(q2_114095, NM(2024), SITE(184965)), Value(0.0)})}; invoke(t277632, NM(55), SITE(184966), t277633, uint32_t(2)); }); });
return self;
}
// none 171296
Value w20105(const Call& c) { (void)c;     Value x_114394 = c[0]; 
(void)({ const double t278462 = 1.0; set(get(x_114394, NM(116), SITE(186034)), NM(702), Value(t278462), SITE(186035)); t278462; });
return TX(15186);
}
// then 171411
Value w20137(const Call& c) { (void)c;     Value x_114423 = c[0]; Value k_114424 = c[1]; 
return (equal(k_114424, TX(2651)) ? listed({listed({TX(2), TX(15351)})}) : (equal(k_114424, TX(2649)) ? listed({listed({TX(2), TX(15352)})}) : (equal(k_114424, TX(3492)) ? listed({listed({TX(2), TX(15353)})}) : listed({listed({TX(2), TX(15354)})}))));
}
// lines 171693
Value w20222(const Call& c) { (void)c;     Value x_114502 = c[0]; 
return listed({listed({TX(2), TX(15641)}), listed({TX(2), TX(15642)}), listed({TX(2651), TX(15643), TX(15644)}), listed({TX(248), TX(15645)}), listed({TX(3051), TX(15646), TX(15647)}), listed({TX(2), TX(15648)}), listed({TX(248), TX(15649), TX(3437)}), listed({TX(2), TX(15650)}), listed({TX(248), TX(15651)}), listed({TX(2), TX(15652)}), listed({TX(248), TX(2350)}), listed({TX(2), TX(15653)}), listed({TX(3492), TX(15654), TX(15655)}), listed({TX(2), TX(15656)}), listed({TX(248), TX(15657)}), listed({TX(2), TX(15658)}), listed({TX(2651), TX(15659), TX(14974)}), listed({TX(2651), TX(15660), TX(14974)}), listed({TX(248), TX(14837)}), listed({TX(3051), TX(15661), TX(15512)}), listed({TX(3492), TX(15662), TX(3305)}), listed({TX(3051), TX(15663), TX(15664)})});
}
// function 171963
Value w20309(const Call& c) { (void)c;     Value x_114589 = c[0]; 
return Value((less(get(x_114589, NM(126), SITE(186336)), Value(9.0), 1) && less(get(x_114589, NM(126), SITE(186337)), Value(19.0), 0)));
}
// ok 172212
Value w20321(const Call& c) { (void)c;     Value q2_114604 = c[0]; 
return get(q2_114604, NM(2256), SITE(186356));
}
// faultOf 172618
Value w20367(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114688 = c[0]; Value i_114689 = c[1]; 
return ({ const Value t278748[] = {element(G.FAULTS_5740, f3_114688), i_114689}; call(G.worded_5749, undefined, t278748, uint32_t(2)); });
}
// SATURDAY 172647
Value w20370(const Call& c) { (void)c;     Value w_114694 = c[0]; 
return ((Jmod(num(w_114694), 2.0) == 0.0) ? ((equal(w_114694, Value(8.0)) || equal(w_114694, Value(16.0))) ? listed({TX(981), TX(3580)}) : listed({TX(981)})) : ({ const Value t278752 = element(made(SHAPE(2809), {listed({TX(3491)}), listed({TX(3356)}), listed({TX(3491), TX(2646)}), listed({TX(3491), TX(3356)}), listed({TX(3491)}), listed({TX(767), TX(3356)}), listed({TX(3491)}), listed({TX(3491), TX(3356), TX(2646)}), listed({TX(3491), TX(3604)}), listed({TX(3551), TX(767)})}), w_114694); truthy(t278752) ? t278752 : listed({TX(3491)}); }));
}
// cap3 172678
Value w20375(const Call& c) { (void)c;     Value t_114701 = c[0]; 
return (truthy(t_114701) ? ({ Value t278760 = ({ const Value t278757 = element(t_114701, 0.0); invoke(t278757, NM(1689), SITE(186418), nullptr, uint32_t(0)); }); add(t278760, ({ const Value t278758 = t_114701; ({ const Value t278759[] = {Value(1.0)}; invoke(t278758, NM(74), SITE(186419), t278759, uint32_t(1)); }); })); }) : t_114701);
}
// over22 172814
Value w20403(const Call& c) { Globals& G = *now_; (void)c;     Value i_114757 = c[0]; Value dist_114758 = c[1]; Value ground8_114759 = c[2]; 
return (truthy(({ const Value t278855 = ({ const Value t278851 = ground8_114759; !truthy(t278851) ? t278851 : Value(!equal(ground8_114759, TX(3991))); }); !truthy(t278855) ? t278855 : ({ Value t278853; t278853 = ({ const Value t278854 = element(G.T5_5723, i_114757); if (t278854.none()) goto L278852; get(t278854, NM(1189), SITE(186498)); }); L278852: t278853; }); })) ? ({ const Value t278849[] = {get(element(G.T5_5723, i_114757), NM(1189), SITE(186497)), (equal(ground8_114759, TX(14618)) ? TX(52) : ground8_114759), element(G.METRES_5806, dist_114758), made(SHAPE(2814), {(less(i_114757, Value(0.0), 0) ? ({ const Value t278850[] = {i_114757}; call(G.bodyOf_127, undefined, t278850, uint32_t(1)); }) : i_114757), Value(equal(ground8_114759, TX(14618)))})}; call(G.longer_8183, undefined, t278849, uint32_t(4)); }) : Value(1.0));
}
// function 172844
Value w20421(const Call& c) { (void)c;     Value q2_114801 = c[0]; 
return Value(!truthy(get(q2_114801, NM(126), SITE(186550))));
}
// ready6 172846
Value w20422(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114802 = c[0]; Value car3_114803 = c[1]; 
return Value((((((({ Value t278943 = get(car3_114803, NM(143), SITE(186551)); less(t278943, ({ const Value t278942[] = {s2_114802}; call(G.stamp2_5821, undefined, t278942, uint32_t(1)); }), 2); }) && !truthy(get(car3_114803, NM(2133), SITE(186552)))) && less(get(car3_114803, NM(2000), SITE(186553)), Value(0.0), 1)) && less(get(car3_114803, NM(2007), SITE(186554)), Value(0.0), 1)) && less(get(car3_114803, NM(2137), SITE(186555)), Value(0.0), 1)) && less(get(car3_114803, NM(6), SITE(186556)), Value(25.0), 1)));
}
// tellsOf 172968
Value w20457(const Call& c) { (void)c;     Value car3_114861 = c[0]; 
return ({ const Value t279050 = ({ const Value t279048 = get(car3_114861, NM(2132), SITE(186618)); ({ const Value t279049[] = {Value(function(w20458, "", 1, {car3_114861}, 2))}; invoke(t279048, NM(70), SITE(186619), t279049, uint32_t(1)); }); }); ({ const Value t279051[] = {Value(function(w20459, "", 1, {car3_114861}, 2))}; invoke(t279050, NM(16), SITE(186620), t279051, uint32_t(1)); }); });
}
// text 173402
Value w20553(const Call& c) { (void)c;      
return TX(15986);
}
// title 173406
Value w20566(const Call& c) { (void)c;      
return TX(15993);
}
// show3 173452
Value w20588(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114991 = c[0]; Value place9_114992 = c[1]; Value i_114993 = c[2]; Value what_114994 = c[3]; Value parts5_114995 = c[4]; Value hours2_114996 = c[5]; Value t279305 = c[6]; if (t279305.undef()) t279305 = null; Value botched_114997 = t279305; 
(void)({ const Value t279307 = made(SHAPE(2824), {place9_114992, i_114993, what_114994, parts5_114995, Value(Jround(num(({ const Value t279306[] = {Value((3.0 + (num(hours2_114996) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp40_5703, undefined, t279306, uint32_t(3)); })))), botched_114997}); set(s2_114991, NM(233), t279307, SITE(186836)); t279307; });
return undefined;
}
// function 173548
Value w20598(const Call& c) { (void)c;   const Value id_115013 = c.fn->held_()[0];  Value x_115015 = c[0]; 
return Value(({ Value t279350 = get(x_115015, NM(80), SITE(186864)); equal(t279350, Value(num(id_115013))); }));
}
// work 173681
Value w20626(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115083 = c[0]; Value id_115084 = c[1]; Value what_115085 = c[2]; Value who3_115086 = c[3]; 
(void)({ const Value t279598[] = {s2_115083}; call(G.free2_5895, undefined, t279598, uint32_t(1)); });
Value c2_115087 = ({ const Value t279599[] = {s2_115083, id_115084}; call(G.own8_5822, undefined, t279599, uint32_t(2)); });
(void)({ const Value t279600[] = {c2_115087, TX(16048)}; call(G.need2_5894, undefined, t279600, uint32_t(2)); });
Value q2_115088 = f5848(s2_115083, c2_115087, what_115085, who3_115086);
(void)({ const Value t279601[] = {Value(!truthy(get(q2_115088, NM(442), SITE(187044)))), get(q2_115088, NM(442), SITE(187045))}; call(G.need2_5894, undefined, t279601, uint32_t(2)); });
(void)({ double t279602 = (-num(get(q2_115088, NM(781), SITE(187046)))); f5763(s2_115083, Value(t279602), (equal(who3_115086, TX(3154)) ? TX(3193) : TX(3205))); });
if (equal(who3_115086, TX(3154))) {
{
(void)({ const Value t279603 = made(SHAPE(834), {what_115085, get(q2_115088, NM(2173), SITE(187047)), get(q2_115088, NM(1125), SITE(187048))}); set(c2_115087, NM(2133), t279603, SITE(187049)); t279603; });
(void)({ const Value t279604 = G.A2_5898; ({ const Value t279605[] = {s2_115083, id_115084}; invoke(t279604, NM(2191), SITE(187050), t279605, uint32_t(2)); }); });
return undefined;
}
}
Value was_115089 = made(SHAPE(2828), {get(c2_115087, NM(2000), SITE(187051)), get(c2_115087, NM(2007), SITE(187052)), get(c2_115087, NM(2137), SITE(187053)), get(c2_115087, NM(2139), SITE(187054))}); Value t_115090 = f5850(s2_115083, c2_115087, what_115085, get(q2_115088, NM(1125), SITE(187055)), who3_115086);
if (truthy(get(q2_115088, NM(2177), SITE(187056)))) {
{
(void)({ const Value t279606 = was_115089; set(c2_115087, NM(2319), t279606, SITE(187057)); t279606; });
(void)({ const Value t279609 = ({ Value t279608 = ({ const Value t279607[] = {s2_115083}; call(G.stamp2_5821, undefined, t279607, uint32_t(1)); }); add(t279608, get(q2_115088, NM(2177), SITE(187058))); }); set(c2_115087, NM(143), t279609, SITE(187059)); t279609; });
(void)({ const Value t279610 = listed({who3_115086, get(c2_115087, NM(143), SITE(187060))}); set(c2_115087, NM(81), t279610, SITE(187061)); t279610; });
(void)({ const Value t279612 = glue({get(element(G.HANDS_5752, who3_115086), NM(91), SITE(187062)), TX(16049), ({ const Value t279611[] = {get(c2_115087, NM(495), SITE(187063))}; call(G.the_5728, undefined, t279611, uint32_t(1)); }), TX(16050), t_115090}); set(c2_115087, NM(2098), t279612, SITE(187064)); t279612; });
(void)({ const Value t279613[] = {s2_115083, glue({({ const Value t279614[] = {get(c2_115087, NM(495), SITE(187065))}; call(G.The_5729, undefined, t279614, uint32_t(1)); }), TX(16051), get(element(G.HANDS_5752, who3_115086), NM(91), SITE(187066)), TX(3038), get(({ const Value t279615[] = {what_115085, get(c2_115087, NM(495), SITE(187067))}; call(G.jobOf_5751, undefined, t279615, uint32_t(2)); }), NM(91), SITE(187068)), TX(2834), ({ const Value t279616[] = {get(q2_115088, NM(781), SITE(187069))}; call(G.money_5707, undefined, t279616, uint32_t(1)); }), TX(2883)})}; call(G.note_5784, undefined, t279613, uint32_t(2)); });
}
} else {
(void)({ const Value t279617[] = {s2_115083, glue({get(element(G.HANDS_5752, who3_115086), NM(91), SITE(187070)), TX(16052), ({ const Value t279618[] = {get(q2_115088, NM(781), SITE(187071))}; call(G.money_5707, undefined, t279618, uint32_t(1)); }), TX(3038), t_115090})}; call(G.note_5784, undefined, t279617, uint32_t(2)); });
}
return undefined;
}
// roadSky 174386
Value w20711(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115321 = c[0]; Value id_115322 = c[1]; 
double n3_115323 = ({ double t280565 = G.EVENINGS_5702; (t280565 - num(get(s2_115321, NM(2173), SITE(187796)))); }); Value day17_115324 = ({ const Value t280566[] = {get(s2_115321, NM(2121), SITE(187797)), Value(Jmax(0.0, n3_115323))}; call(G.yearDay_5649, undefined, t280566, uint32_t(2)); });
return made(SHAPE(2834), {TX(16235), ({ const Value t280567[] = {Value((16.8 + (3.2 * num(f20712(1.0, s2_115321, day17_115324, id_115322)))))}; call(G.r2_5704, undefined, t280567, uint32_t(1)); }), day17_115324, ({ const Value t280568[] = {s2_115321}; call(G.landSeed_5914, undefined, t280568, uint32_t(1)); }), Value(std::floor((num(f20712(2.0, s2_115321, day17_115324, id_115322)) * 1000000.0)))});
}
// NOTYOURS 175256
Value w20741(const Call& c) { (void)c;     Value c2_115390 = c[0]; 
return (equal(get(c2_115390, NM(2322), SITE(187902)), TX(2651)) ? TX(16248) : TX(16249));
}
// dials 175342
Value w20745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115394 = c[0]; Value c2_115395 = c[1]; 
Value l_115396 = ({ const Value t280712[] = {c2_115395}; call(G.tuneLimits_5933, undefined, t280712, uint32_t(1)); }); Value o_115397 = Value(array());
for (Walk t280713(listed({listed({TX(4820), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(2915)}), listed({TX(5227), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5403)})})); t280713.next();) { const Value t280714 = listOf(t280713.now()); Value k_115398 = element(t280714, 0.0); Value list5_115399 = element(t280714, 1.0); Value name_115400 = element(t280714, 2.0);
if (({ Value t280715 = element(element(l_115396, k_115398), 1.0); less(t280715, Value((equal(k_115398, TX(4820)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t280716(list5_115399); t280716.next();) { Value v_115401 = t280716.now();
if (!equal(({ const Value t280720 = ({ Value t280718; t280718 = ({ const Value t280719 = get(c2_115395, NM(76), SITE(187921)); if (t280719.none()) goto L280717; element(t280719, k_115398); }); L280717: t280718; }); !t280720.none() ? t280720 : Value((equal(k_115398, TX(4820)) ? 0.0 : 1.0)); }), v_115401)) {
(void)({ const Value t280721 = o_115397; ({ const Value t280722[] = {({ const Value t280723[] = {glue({name_115400, TX(67), ((equal(k_115398, TX(4820)) && !truthy(v_115401)) ? TX(3560) : add(Value(Jround((num(v_115401) * 100.0))), TX(5113)))}), listed({TX(3009), get(c2_115395, NM(80), SITE(187922)), k_115398, v_115401}), made(SHAPE(850), {(equal(k_115398, TX(4820)) ? (less(v_115401, Value(0.2), 1) ? TX(16250) : (truthy(v_115401) ? TX(16251) : TX(2))) : (less(v_115401, Value(1.1), 1) ? TX(16252) : TX(2)))})}; call(G.ch_5964, undefined, t280723, uint32_t(3)); })}; invoke(t280721, NM(2), SITE(187923), t280722, uint32_t(1)); }); });
}
}
}
}
}
return o_115397;
}
// function 175594
Value w20835(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115589 = c[0]; 
return ({ const Value t281529[] = {c3_115589}; call(G.winterCar_5946, undefined, t281529, uint32_t(1)); });
}
// function 175619
Value w20856(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115591 = c.fn->held_()[0]; const Value c2_115594 = c.fn->held_()[1]; const Value off3_115626 = c.fn->held_()[2];  Value h4_115630 = c[0]; 
Value have3_115631 = ({ const Value t281854 = ({ const Value t281853 = get(s2_115591, NM(3407), SITE(189085)); truthy(t281853) ? t281853 : Value(array()); }); ({ const Value t281855[] = {get(h4_115630, NM(126), SITE(189086))}; invoke(t281854, NM(443), SITE(189087), t281855, uint32_t(1)); }); });
return ({ const Value t281856[] = {get(h4_115630, NM(91), SITE(189088)), listed({TX(774), get(c2_115594, NM(80), SITE(189089)), get(h4_115630, NM(126), SITE(189090))}), made(SHAPE(2884), {get(h4_115630, NM(126), SITE(189091)), (truthy(have3_115631) ? Value(0.0) : get(h4_115630, NM(743), SITE(189092))), ({ const Value t281858 = glue({({ const Value t281857 = get(h4_115630, NM(742), SITE(189093)); truthy(t281857) ? t281857 : TX(2); }), (truthy(have3_115631) ? TX(16584) : TX(2))}); invoke(t281858, NM(328), SITE(189094), nullptr, uint32_t(0)); }), off3_115626})}; call(G.ch_5964, undefined, t281856, uint32_t(3)); });
}
// add11 175961
bool f20972(Value k_115866, bool yes_115867, double need3_115868, Value n3_115859, double q2_115860) { 
(void)({ const Value t282635 = (yes_115867 ? add(({ const Value t282634 = element(n3_115859, k_115866); truthy(t282634) ? t282634 : Value(0.0); }), Value(q2_115860)) : Value(0.0)); put(n3_115859, k_115866, t282635); t282635; });
return less(element(n3_115859, k_115866), Value(need3_115868), 3);
}
// function 178229
Value w21254(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116523 = c[0]; 
if (truthy(({ const Value t284303 = get(c2_116523, NM(617), SITE(191555)); truthy(t284303) ? t284303 : Value(!truthy(get(get(c2_116523, NM(876), SITE(191556)), NM(882), SITE(191557)))); }))) {
return undefined;
}
double a2_116524 = (std::sin((num(get(c2_116523, NM(174), SITE(191558))) * 0.8)) * 0.012);
(void)({ const Value t284304[] = {get(c2_116523, NM(124), SITE(191559)), c2_116523, Value((num(element(get(get(c2_116523, NM(876), SITE(191560)), NM(1088), SITE(191561)), 0.0)) - 0.02)), Value(2.62), Value(a2_116524), get(c2_116523, NM(174), SITE(191562))}; call(G.block6_6097, undefined, t284304, uint32_t(6)); });
return undefined;
}
// function 179797
Value w21477(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116997 = c.fn->held_()[0];  Value p_116998 = c[0]; 
return ({ const Value t285586[] = {p_116998, get(c2_116997, NM(174), SITE(192495)), made(SHAPE(1163), {get(get(c2_116997, NM(103), SITE(192496)), NM(4378), SITE(192497))})}; call(G.cold2_6160, undefined, t285586, uint32_t(3)); });
}
// function 179983
Value w21506(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117061 = c[0]; 
const Value t285752 = c2_117061; needObject(t285752); Value P15_117062 = get(t285752, NM(876), SITE(192667)); double x_117063 = (num(get(P15_117062, NM(715), SITE(192668))) - 0.9); Value g_117064 = ({ const Value t285753[] = {TX(4644), ({ const Value t285754[] = {P15_117062}; call(G.door3_6184, undefined, t285754, uint32_t(1)); })}; construct(G.Way2_6034, t285753, uint32_t(2)); }); Value h4_117065 = ({ const Value t285755[] = {TX(3154), get(P15_117062, NM(715), SITE(192669))}; construct(G.Way2_6034, t285755, uint32_t(2)); });
(void)({ const Value t285758 = ({ const Value t285756 = g_117064; ({ const Value t285757[] = {Value(Jmax((x_117063 - 0.35), num(add(get(P15_117062, NM(12), SITE(192670)), Value(0.42))))), Value(0.8), made(SHAPE(1039), {made(SHAPE(714), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t285756, NM(1127), SITE(192671), t285757, uint32_t(3)); }); }); ({ const Value t285759[] = {Value(1.0)}; invoke(t285758, NM(169), SITE(192672), t285759, uint32_t(1)); }); });
Value t0_117066 = get(g_117064, NM(174), SITE(192673));
(void)({ const Value t285766 = ({ const Value t285764 = ({ const Value t285762 = ({ const Value t285760 = g_117064; ({ const Value t285761[] = {TX(497), Value(3.0)}; invoke(t285760, NM(1131), SITE(192674), t285761, uint32_t(2)); }); }); ({ const Value t285763[] = {TX(1209), Value(3.4)}; invoke(t285762, NM(1131), SITE(192675), t285763, uint32_t(2)); }); }); ({ const Value t285765[] = {TX(272), Value(1.6)}; invoke(t285764, NM(1131), SITE(192676), t285765, uint32_t(2)); }); }); ({ const Value t285767[] = {TX(1261), Value(1.6)}; invoke(t285766, NM(1131), SITE(192677), t285767, uint32_t(2)); }); });
Value t1_117067 = get(g_117064, NM(174), SITE(192678));
(void)({ const Value t285771 = ({ const Value t285768 = g_117064; ({ const Value t285769[] = {({ const Value t285770[] = {P15_117062}; call(G.door3_6184, undefined, t285770, uint32_t(1)); }), Value(1.0), made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t285768, NM(1127), SITE(192679), t285769, uint32_t(3)); }); }); ({ const Value t285772[] = {Value(1.0)}; invoke(t285771, NM(101), SITE(192680), t285772, uint32_t(1)); }); });
(void)({ const Value t285785 = ({ const Value t285783 = ({ const Value t285781 = ({ const Value t285779 = ({ const Value t285777 = ({ const Value t285775 = ({ const Value t285773 = h4_117065; ({ const Value t285774[] = {Value((num(t0_117066) - 0.2))}; invoke(t285773, NM(1142), SITE(192681), t285774, uint32_t(1)); }); }); ({ const Value t285776[] = {Value((-1.0))}; invoke(t285775, NM(169), SITE(192682), t285776, uint32_t(1)); }); }); ({ const Value t285778[] = {TX(1396), Value(3.0)}; invoke(t285777, NM(1131), SITE(192683), t285778, uint32_t(2)); }); }); ({ const Value t285780[] = {TX(117), Value(1.6)}; invoke(t285779, NM(1131), SITE(192684), t285780, uint32_t(2)); }); }); ({ const Value t285782[] = {TX(1383), Value(1.8)}; invoke(t285781, NM(1131), SITE(192685), t285782, uint32_t(2)); }); }); ({ const Value t285784[] = {TX(1209), Value(2.4)}; invoke(t285783, NM(1131), SITE(192686), t285784, uint32_t(2)); }); }); invoke(t285785, NM(101), SITE(192687), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {({ const Value t285786[] = {g_117064, h4_117065}; call(G.longest_6035, undefined, t285786, uint32_t(2)); }), listed({listed({add(t0_117066, Value(0.3)), TX(4644), TX(17093)}), listed({add(t0_117066, Value(6.8)), TX(4644), TX(17094)})}), listed({listed({add(t0_117066, Value(5.9)), TX(17095), Value(0.0), Value(0.2), add(t0_117066, Value(10.0))})}), Value(function(w21507, "at", 1, {g_117064, t0_117066, t1_117067, Value(x_117063), P15_117062, h4_117065}, 0))});
}
// function 180081
Value w21536(const Call& c) { (void)c;   const Value P15_117137 = c.fn->held_()[0];  Value p_117143 = c[0]; 
return ({ const Value t286020 = p_117143; ({ const Value t286021[] = {get(P15_117137, NM(133), SITE(192846)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t286020, NM(524), SITE(192847), t286021, uint32_t(5)); }); });
}
// function 180643
Value w21625(const Call& c) { (void)c;     Value m3_117403 = c[0]; 
return listed({Value((num(element(m3_117403, 1.0)) / 100.0)), Value((num(element(m3_117403, 2.0)) / 100.0))});
}
// function 181255
Value w21687(const Call& c) { (void)c;   const Value c2_117537 = c.fn->held_()[0];  Value n3_117538 = c[0]; 
return ({ const Value t287031[] = {({ const Value t287032 = c2_117537; ({ const Value t287033[] = {n3_117538, add(n3_117538, Value(2.0))}; invoke(t287032, NM(74), SITE(193422), t287033, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(193421)), undefined, t287031, uint32_t(2)); });
}
// hose 181293
Value w21691(const Call& c) { (void)c;     Value m3_117558 = c[0]; Value to2_117559 = c[1]; Value y_117560 = c[2]; Value col_117561 = c[3]; 
return Value(function(w21692, "", 1, {m3_117558, col_117561, to2_117559, y_117560}, 2));
}
// half4 181826
Value w21703(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117613 = c[0]; 
return ((!equal(get(a2_117613, NM(80), SITE(193509)), TX(3019)) || less(get(a2_117613, NM(85), SITE(193510)), Value(12.0), 0)) ? a2_117613 : ({ Obj* t287121 = object(9); copyInto(t287121, a2_117613); t287121->put(NM(85), Value(({ Value t287122 = get(a2_117613, NM(85), SITE(193496)); (num(t287122) - G.HALF9_6266); }))); t287121->put(NM(485), ({ const Value t287123 = get(a2_117613, NM(485), SITE(193497)); ({ const Value t287124[] = {Value(function(w21704, "", 1, {}, 2))}; invoke(t287123, NM(16), SITE(193498), t287124, uint32_t(1)); }); })); t287121->put(NM(1139), ({ const Value t287125 = get(a2_117613, NM(1139), SITE(193499)); ({ const Value t287126[] = {Value(function(w21705, "", 1, {}, 2))}; invoke(t287125, NM(16), SITE(193500), t287126, uint32_t(1)); }); })); t287121->put(NM(2414), ({ const Value t287129 = ({ const Value t287127 = get(a2_117613, NM(2414), SITE(193501)); ({ const Value t287128[] = {Value(function(w21706, "", 1, {}, 2))}; invoke(t287127, NM(70), SITE(193502), t287128, uint32_t(1)); }); }); ({ const Value t287130[] = {Value(function(w21707, "", 1, {}, 2))}; invoke(t287129, NM(16), SITE(193503), t287130, uint32_t(1)); }); })); t287121->put(NM(603), Value(function(w21708, "view", 1, {a2_117613}, 2))); t287121->put(NM(210), ({ const Value t287131 = get(a2_117613, NM(210), SITE(193504)); ({ const Value t287132[] = {Value(function(w21709, "", 1, {}, 2))}; invoke(t287131, NM(16), SITE(193505), t287132, uint32_t(1)); }); })); t287121->put(NM(2412), ({ const Value t287135 = ({ const Value t287133 = get(a2_117613, NM(2412), SITE(193506)); ({ const Value t287134[] = {Value(function(w21710, "", 1, {}, 2))}; invoke(t287133, NM(70), SITE(193507), t287134, uint32_t(1)); }); }); ({ const Value t287136[] = {Value(function(w21711, "", 1, {}, 2))}; invoke(t287135, NM(16), SITE(193508), t287136, uint32_t(1)); }); })); t287121->put(NM(81), Value(function(w21712, "at", 1, {a2_117613}, 2))); Value{t287121}; }));
}
// function 182474
Value w21821(const Call& c) { (void)c;     Value p2_117920 = c[0]; 
(void)({ const Value t287859 = p2_117920; ({ const Value t287860[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1938), Value(1.0), Value(0.02)}; invoke(t287859, NM(61), SITE(194082), t287860, uint32_t(7)); }); });
(void)({ const Value t287861 = p2_117920; ({ const Value t287862[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1938), Value(0.02)}; invoke(t287861, NM(570), SITE(194083), t287862, uint32_t(3)); }); });
return undefined;
}
// function 182523
Value w21843(const Call& c) { (void)c;      
return Value(1.0);
}
// open 182975
Value w21892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_118067 = c[0]; Value t288282 = c[1]; if (t288282.undef()) t288282 = null; Value only2_118068 = t288282; 
(void)({ const Value t288283 = room9_118067; set(self, NM(673), t288283, SITE(194465)); t288283; });
Value c2_118069 = get(self, NM(2205), SITE(194466));
if ((!truthy(c2_118069) || !truthy(get(self, NM(870), SITE(194467))))) {
return get(self, NM(4399), SITE(194468));
}
if (!equal(get(self, NM(2178), SITE(194469)), c2_118069)) {
{
(void)({ const Value t288284 = c2_118069; set(self, NM(2178), t288284, SITE(194470)); t288284; });
(void)({ const Value t288285 = get(self, NM(4397), SITE(194471)); invoke(t288285, NM(530), SITE(194472), nullptr, uint32_t(0)); });
(void)({ const Value t288286 = get(self, NM(280), SITE(194473)); invoke(t288286, NM(530), SITE(194474), nullptr, uint32_t(0)); });
(void)({ const Value t288287 = construct(global(NM(306), SITE(194475)), nullptr, uint32_t(0)); set(self, NM(2254), t288287, SITE(194476)); t288287; });
}
}
Value id_118070 = (truthy(only2_118068) ? ({ const Value t288290 = ({ const Value t288289 = ({ Arr* t288288 = array(1); spread(t288288, only2_118068); Value{t288288}; }); invoke(t288289, NM(78), SITE(194477), nullptr, uint32_t(0)); }); invoke(t288290, NM(17), SITE(194478), nullptr, uint32_t(0)); }) : room9_118067);
if (truthy(({ const Value t288295 = ({ const Value t288291 = get(self, NM(280), SITE(194479)); ({ const Value t288292[] = {id_118070}; invoke(t288291, NM(84), SITE(194480), t288292, uint32_t(1)); }); }); truthy(t288295) ? t288295 : Value(({ Value t288294 = get(self, NM(1683), SITE(194481)); less(t288294, ({ const Value t288293 = global(NM(768), SITE(194482)); invoke(t288293, NM(219), SITE(194483), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(4399), SITE(194484));
}
(void)({ const Value t288296 = get(self, NM(280), SITE(194485)); ({ const Value t288297[] = {id_118070}; invoke(t288296, NM(307), SITE(194486), t288297, uint32_t(1)); }); });
return ({ const Value t288302 = ({ const Value t288300 = ({ const Value t288298 = self; ({ const Value t288299[] = {c2_118069, room9_118067, only2_118068}; invoke(t288298, NM(818), SITE(194487), t288299, uint32_t(3)); }); }); ({ const Value t288301[] = {Value(function(w21893, "", 1, {id_118070, self}, 2))}; invoke(t288300, NM(2816), SITE(194488), t288301, uint32_t(1)); }); }); set(self, NM(4399), t288302, SITE(194489)); t288302; });
}
// function 183043
Value w21908(const Call& c) { (void)c;   Box* top3_118112 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_118120 = c[0]; 
return Value(less(s2_118120, Value((num(top3_118112->v) * 0.0251)), 1));
}
// function 183696
Value w21998(const Call& c) { (void)c;   const Value R6_118357 = c.fn->held_()[0]; const Value G22_118355 = c.fn->held_()[1]; const double up6_118363 = num(c.fn->held_()[2]); const Value a2_118359 = c.fn->held_()[3];  Value p2_118404 = c[0]; 
return ({ const Value t289702 = R6_118357; ({ const Value t289703[] = {p2_118404, G22_118355, Value(up6_118363), a2_118359}; invoke(t289702, NM(1850), SITE(195851), t289703, uint32_t(4)); }); });
}
// function 184010
Value w22073(const Call& c) { (void)c;   const Value id_118591 = c.fn->held_()[0];  Value c3_118607 = c[0]; 
return Value(({ Value t290231 = get(c3_118607, NM(80), SITE(196380)); equal(t290231, Value(num(id_118591))); }));
}
// function 184376
Value w22132(const Call& c) { (void)c;   const Value d_118747 = c.fn->held_()[0];  Value c2_118748 = c[0]; 
return f6685(c2_118748, d_118747);
}
// play 184594
Value w22161(const Call& c) { (void)c;   const Value d_118830 = c.fn->held_()[0];  Value c2_118831 = c[0]; 
return f6708(c2_118831, d_118830);
}
// function 185340
Value w22275(const Call& c) { Globals& G = *now_; (void)c;   const double g_119270 = num(c.fn->held_()[0]); const Value q2_119267 = c.fn->held_()[1];  Value p2_119271 = c[0]; 
(void)({ const Value t291726 = p2_119271; ({ const Value t291727[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(470), Value(double(i32((236.0 * g_119270)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_119270)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_119270)) | i32(0.0))), TX(22)}), G.INK17_6389, Value(0.012)}; invoke(t291726, NM(124), SITE(197372), t291727, uint32_t(4)); }); });
(void)({ const Value t291728 = p2_119271; ({ const Value t291729[] = {get(q2_119267, NM(743), SITE(197373)), Value(0.0), Value(0.06), Value(0.2), glue({TX(470), Value(double(i32((90.0 * g_119270)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_119270)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_119270)) | i32(0.0))), TX(22)})}; invoke(t291728, NM(174), SITE(197374), t291729, uint32_t(5)); }); });
return undefined;
}
// curve6 185588
Value w22302(const Call& c) { (void)c;     Value f3_119377 = c[0]; 
return ({ const Value t292052 = global(NM(122), SITE(197582)); ({ const Value t292053[] = {made(SHAPE(6), {Value(70.0)}), Value(function(w22303, "", 2, {f3_119377}, 2))}; invoke(t292052, NM(123), SITE(197583), t292053, uint32_t(2)); }); });
}
// prace 187879
Value w22608(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120633 = c[0]; 
Value la_120634 = ({ const Value t295284[] = {get(q2_120633, NM(1062), SITE(199894))}; call(G.long3_6530, undefined, t295284, uint32_t(1)); }); Value lb_120635 = ({ const Value t295285[] = {get(q2_120633, NM(2960), SITE(199895))}; call(G.long3_6530, undefined, t295285, uint32_t(1)); }); double w_120636 = Jmax(11.5, num(add(add(la_120634, Value(Jmin(num(lb_120635), 5.0))), Value(3.4)))); double a2_120637 = (0.3 + (num(la_120634) / 2.0)); Value b_120638 = ({ Value t295286 = add(la_120634, Value(2.9)); add(t295286, Value((num(lb_120635) / 2.0))); });
return made(SHAPE(3092), {Value(w_120636), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t295287 = G.UNDER6_6545; ({ const Value t295288[] = {Value(function(w22609, "", 1, {Value(w_120636)}, 2))}; invoke(t295287, NM(16), SITE(199896), t295288, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4721), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14532), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14533), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4713), Value((-4.0)), Value(0.6)})}), Value(function(w22610, "back", 3, {la_120634, lb_120635}, 2)), Value(function(w22611, "live", 2, {q2_120633, Value(a2_120637), b_120638, la_120634}, 2))});
}
// ptip 187897
Value w22612(const Call& c) { (void)c;     Value q2_120647 = c[0]; 
return made(SHAPE(3089), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4810), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4708), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4708), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(1405), Value((-12.0)), Value(0.4)})}), Value(function(w22613, "back", 3, {}, 2)), Value(function(w22614, "live", 2, {}, 2))});
}
// back 187965
Value w22622(const Call& c) { Globals& G = *now_; (void)c;     Value p_120672 = c[0]; Value w_120673 = c[1]; Value h4_120674 = c[2]; 
(void)({ const Value t295381[] = {p_120672, Value((-0.1)), add(w_120673, Value(0.2)), h4_120674, TX(17935)}; call(G.block7_6540, undefined, t295381, uint32_t(5)); });
(void)({ const Value t295382 = p_120672; ({ const Value t295383[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17936), G.INK21_6518}; invoke(t295382, NM(61), SITE(199935), t295383, uint32_t(6)); }); });
(void)({ const Value t295384 = p_120672; ({ const Value t295385[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4418), G.INK21_6518}; invoke(t295384, NM(61), SITE(199936), t295385, uint32_t(6)); }); });
(void)({ const Value t295386 = p_120672; ({ const Value t295387[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1864)}; invoke(t295386, NM(61), SITE(199937), t295387, uint32_t(5)); }); });
(void)({ const Value t295388 = p_120672; ({ const Value t295389[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17937), G.INK21_6518, Value(0.02)}; invoke(t295388, NM(61), SITE(199938), t295389, uint32_t(7)); }); });
for (Walk t295390(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t295390.next();) { const Value t295391 = listOf(t295390.now()); Value a2_120675 = element(t295391, 0.0); Value y_120676 = element(t295391, 1.0);
{
(void)({ const Value t295392 = p_120672; ({ const Value t295393[] = {a2_120675, y_120676, Value(0.38), Value(0.27), TX(17938), G.INK21_6518, Value(0.01)}; invoke(t295392, NM(61), SITE(199939), t295393, uint32_t(7)); }); });
(void)({ const Value t295394 = p_120672; ({ const Value t295395[] = {add(a2_120675, Value(0.04)), add(y_120676, Value(0.05)), Value(0.3), Value(0.05), TX(4460), Value(0.0)}; invoke(t295394, NM(61), SITE(199940), t295395, uint32_t(6)); }); });
(void)({ const Value t295396 = p_120672; ({ const Value t295397[] = {add(a2_120675, Value(0.04)), add(y_120676, Value(0.15)), Value(0.3), Value(0.05), TX(4460), Value(0.0)}; invoke(t295396, NM(61), SITE(199941), t295397, uint32_t(6)); }); });
}
}
(void)({ const Value t295398[] = {p_120672, w_120673, TX(17939)}; call(G.tarmac2_6539, undefined, t295398, uint32_t(3)); });
{ double i_120677 = 0.0;
for (; (i_120677 < 26.0); (i_120677 = (i_120677 + 1.0))) {
{
double a2_120678 = (num(({ const Value t295400[] = {Value(9.0), Value(i_120677)}; call(G.hash_268, undefined, t295400, uint32_t(2)); })) * num(w_120673));
(void)({ const Value t295401 = p_120672; ({ const Value t295402[] = {listed({listed({Value(a2_120678), Value(G.BACK8_6522)}), listed({Value((a2_120678 + (0.04 * (num(({ const Value t295403[] = {Value(8.0), Value(i_120677)}; call(G.hash_268, undefined, t295403, uint32_t(2)); })) - 0.5)))), Value(({ double t295405 = (G.BACK8_6522 + 0.08); (t295405 + (0.1 * num(({ const Value t295404[] = {Value(7.0), Value(i_120677)}; call(G.hash_268, undefined, t295404, uint32_t(2)); })))); }))})}), TX(17940), Value(0.014)}; invoke(t295401, NM(117), SITE(199942), t295402, uint32_t(3)); }); });
}
} }
return undefined;
}
// live 188099
Value w22642(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120726 = c.fn->held_()[0];  Value p_120727 = c[0]; Value t_120728 = c[1]; 
(void)({ const Value t295527[] = {p_120727, get(q2_120726, NM(1062), SITE(200004)), Value(7.0)}; call(G.auto_6532, undefined, t295527, uint32_t(3)); });
Value u_120729 = ({ const Value t295528[] = {Value((num(t_120728) / 3.0))}; call(G.clamp61_6519, undefined, t295528, uint32_t(1)); }); Value x_120730 = ({ const Value t295529[] = {Value((-1.1)), Value(2.1), u_120729}; call(G.mix37_6520, undefined, t295529, uint32_t(3)); }); double tilt2_120731 = (less(t_120728, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t295530[] = {t_120728, Value(3.0), Value(3.25)}; call(G.st5_6475, undefined, t295530, uint32_t(3)); })))));
(void)({ const Value t295531[] = {p_120727, Value((num(x_120730) - 0.72)), TX(17948), ({ Obj* t295532 = object(3); t295532->put(NM(174), t_120728); t295532->put(NM(370), Value(1.0)); copyInto(t295532, (less(t_120728, Value(3.0), 0) ? made(SHAPE(3102), {Value((num(x_120730) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_120728, Value(5.8), 0) ? made(SHAPE(1039), {made(SHAPE(1708), {listed({Value((0.46 + ({ double t295534 = (0.05 * num(({ const Value t295533[] = {Value((num(t_120728) * 9.0))}; call(G.sin10_6523, undefined, t295533, uint32_t(1)); }))); (t295534 * (less(t_120728, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t295536 = (0.1 * num(({ const Value t295535[] = {Value((num(t_120728) * 6.0))}; call(G.sin10_6523, undefined, t295535, uint32_t(1)); }))); (t295536 * (less(t_120728, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(1039), {made(SHAPE(1697), {listed({({ const Value t295537[] = {Value(0.4), Value(0.46), ({ const Value t295538[] = {t_120728, Value(5.8), Value(6.3)}; call(G.st5_6475, undefined, t295538, uint32_t(3)); })}; call(G.mix37_6520, undefined, t295537, uint32_t(3)); }), ({ const Value t295539[] = {Value((-0.4)), Value(0.0), ({ const Value t295540[] = {t_120728, Value(5.8), Value(6.3)}; call(G.st5_6475, undefined, t295540, uint32_t(3)); })}; call(G.mix37_6520, undefined, t295539, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t295532}; })}; call(G.man2_6528, undefined, t295531, uint32_t(4)); });
(void)({ const Value t295541 = p_120727; ({ const Value t295542[] = {x_120730, Value(0.02), Value(function(w22643, "", 1, {}, 2)), Value(tilt2_120731)}; invoke(t295541, NM(664), SITE(200005), t295542, uint32_t(4)); }); });
return undefined;
}
// film 188283
Value w22675(const Call& c) { (void)c;     Value q2_120802 = c[0]; 
return made(SHAPE(3110), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4713), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1585), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1585), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4704), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w22676, "back", 3, {}, 2)), Value(function(w22678, "live", 2, {}, 2))});
}
// function 188417
Value w22697(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120869 = c[0]; 
(void)({ const Value t295986 = p2_120869; ({ const Value t295987[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17617), G.INK21_6518}; invoke(t295986, NM(61), SITE(200154), t295987, uint32_t(6)); }); });
(void)({ const Value t295988 = p2_120869; ({ const Value t295989[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4377), Value(0.0)}; invoke(t295988, NM(61), SITE(200155), t295989, uint32_t(6)); }); });
(void)({ const Value t295990[] = {p2_120869, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines6_6552, undefined, t295990, uint32_t(5)); });
{ double i_120870 = 0.0;
for (; (i_120870 < 12.0); (i_120870 = (i_120870 + 1.0))) {
(void)({ const Value t295992 = p2_120869; ({ const Value t295993[] = {Value((0.05 + (Jmod(i_120870, 4.0) * 0.085))), Value((0.06 + (double(i32((i_120870 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(18024), Value(0.0)}; invoke(t295992, NM(61), SITE(200156), t295993, uint32_t(6)); }); });
} }
return undefined;
}
// function 188590
Value w22725(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120934 = c[0]; 
(void)({ const Value t296203 = p2_120934; ({ const Value t296204[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t296203, NM(239), SITE(200234), t296204, uint32_t(4)); }); });
(void)({ const Value t296205 = p2_120934; ({ const Value t296206[] = {Value(0.0), Value(0.0), Value(0.058), TX(4382), G.INK21_6518, Value(0.004)}; invoke(t296205, NM(171), SITE(200235), t296206, uint32_t(6)); }); });
(void)({ const Value t296207 = p2_120934; ({ const Value t296208[] = {Value(0.0), Value(0.0), Value(0.047), TX(18045), G.INK21_6518, Value(0.002)}; invoke(t296207, NM(171), SITE(200236), t296208, uint32_t(6)); }); });
(void)({ const Value t296209 = p2_120934; ({ const Value t296210[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4382), Value(0.013)}; invoke(t296209, NM(275), SITE(200237), t296210, uint32_t(7)); }); });
(void)({ const Value t296211 = p2_120934; ({ const Value t296212[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(18046), Value(0.004)}; invoke(t296211, NM(275), SITE(200238), t296212, uint32_t(7)); }); });
return undefined;
}
// clockface 189107
Value w22778(const Call& c) { Globals& G = *now_; (void)c;     Value p_121142 = c[0]; Value a2_121143 = c[1]; Value b_121144 = c[2]; Value r4_121145 = c[3]; Value hr_121146 = c[4]; Value mn_121147 = c[5]; Value t296599 = c[6]; if (t296599.undef()) t296599 = Value(object()); Value o_121148 = t296599; 
(void)({ const Value t296600 = p_121142; ({ const Value t296601[] = {a2_121143, b_121144, r4_121145, ({ const Value t296602 = get(o_121148, NM(68), SITE(200501)); truthy(t296602) ? t296602 : TX(5932); })}; invoke(t296600, NM(171), SITE(200502), t296601, uint32_t(4)); }); });
(void)({ const Value t296603 = p_121142; ({ const Value t296604[] = {a2_121143, b_121144, Value((num(r4_121145) * 0.87)), TX(18118)}; invoke(t296603, NM(171), SITE(200503), t296604, uint32_t(4)); }); });
{ double i_121150 = 0.0;
for (; (i_121150 < 12.0); (i_121150 = (i_121150 + 1.0))) {
{
double q2_121151 = (({ double t296606 = i_121150; (t296606 * num(G.TAU88_6572)); }) / 12.0); double u_121152 = (truthy(Jmod(i_121150, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t296607 = p_121142; ({ const Value t296608[] = {listed({listed({add(a2_121143, Value(((num(({ const Value t296609[] = {Value(q2_121151)}; call(G.sin12_6576, undefined, t296609, uint32_t(1)); })) * num(r4_121145)) * u_121152))), add(b_121144, Value(((num(({ const Value t296610[] = {Value(q2_121151)}; call(G.cos11_6577, undefined, t296610, uint32_t(1)); })) * num(r4_121145)) * u_121152)))}), listed({add(a2_121143, Value(((num(({ const Value t296611[] = {Value(q2_121151)}; call(G.sin12_6576, undefined, t296611, uint32_t(1)); })) * num(r4_121145)) * 0.8))), add(b_121144, Value(((num(({ const Value t296612[] = {Value(q2_121151)}; call(G.cos11_6577, undefined, t296612, uint32_t(1)); })) * num(r4_121145)) * 0.8)))})}), TX(17864), Value((truthy(Jmod(i_121150, 3.0)) ? (num(r4_121145) * 0.025) : (num(r4_121145) * 0.05)))}; invoke(t296607, NM(117), SITE(200504), t296608, uint32_t(3)); }); });
}
} }

(void)({ double t296615 = (({ double t296614 = ({ double t296613 = Jmod(num(hr_121146), 12.0); (t296613 + (num(mn_121147) / 60.0)); }); (t296614 * num(G.TAU88_6572)); }) / 12.0); f22779(t296615, 0.44, (num(r4_121145) * 0.085), undefined, p_121142, a2_121143, r4_121145, b_121144); });
(void)({ double t296616 = ((num(mn_121147) * num(G.TAU88_6572)) / 60.0); f22779(t296616, 0.66, (num(r4_121145) * 0.06), undefined, p_121142, a2_121143, r4_121145, b_121144); });
if (({ Value t296617 = get(o_121148, NM(141), SITE(200505)); !equal(t296617, ({ 0.0; undefined; })); })) {
(void)({ double t296619 = (({ double t296618 = std::floor(num(get(o_121148, NM(141), SITE(200506)))); (t296618 * num(G.TAU88_6572)); }) / 60.0); f22779(t296619, 0.7, (num(r4_121145) * 0.02), TX(17415), p_121142, a2_121143, r4_121145, b_121144); });
}
(void)({ const Value t296620 = p_121142; ({ const Value t296621[] = {a2_121143, b_121144, Value((num(r4_121145) * 0.05)), TX(17415), Value(0.0)}; invoke(t296620, NM(171), SITE(200507), t296621, uint32_t(5)); }); });
return undefined;
}
// function 189151
Value w22788(const Call& c) { (void)c;     Value p2_121193 = c[0]; 
(void)({ const Value t296677 = p2_121193; ({ const Value t296678[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(18128), Value(0.02)}; invoke(t296677, NM(117), SITE(200529), t296678, uint32_t(3)); }); });
for (Walk t296679(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t296679.next();) { const Value t296680 = listOf(t296679.now()); Value x_121194 = element(t296680, 0.0); Value y_121195 = element(t296680, 1.0); Value d_121196 = element(t296680, 2.0);
(void)({ const Value t296681 = p2_121193; ({ const Value t296682[] = {listed({listed({x_121194, y_121195}), listed({add(x_121194, Value((num(d_121196) * 0.11))), add(y_121195, Value(0.05))}), listed({add(x_121194, Value((num(d_121196) * 0.05))), add(y_121195, Value(0.01))}), listed({add(x_121194, Value((num(d_121196) * 0.1))), Value((num(y_121195) - 0.01))})}), TX(18129)}; invoke(t296681, NM(124), SITE(200530), t296682, uint32_t(2)); }); });
}
(void)({ const Value t296683 = p2_121193; ({ const Value t296684[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(18129)}; invoke(t296683, NM(171), SITE(200531), t296684, uint32_t(4)); }); });
(void)({ const Value t296685 = p2_121193; ({ const Value t296686[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(18130)}; invoke(t296685, NM(124), SITE(200532), t296686, uint32_t(2)); }); });
return undefined;
}
// live 189225
Value w22798(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_121234 = c.fn->held_()[0]; const Value morning_121235 = c.fn->held_()[1];  Value p_121246 = c[0]; Value t_121247 = c[1]; Value q2_121248 = c[2]; 
(void)({ const Value t296822[] = {p_121246, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_121234) ? 3.0 : 9.0)), Value((truthy(stop2_121234) ? 41.0 : 47.0)), made(SHAPE(3122), {TX(17852), (truthy(stop2_121234) ? Value(12.0) : add(Value(8.0), t_121247))})}; call(G.clockface_6592, undefined, t296822, uint32_t(7)); });
if (!truthy(morning_121235)) {
{
(void)({ const Value t296823 = p_121246; ({ const Value t296824[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5932), Value(0.015)}; invoke(t296823, NM(117), SITE(200597), t296824, uint32_t(3)); }); });
(void)({ const Value t296825 = p_121246; ({ const Value t296826[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(17415)}; invoke(t296825, NM(124), SITE(200598), t296826, uint32_t(2)); }); });
}
}
if (truthy(stop2_121234)) {
{
(void)({ const Value t296827 = p_121246; ({ const Value t296828[] = {Value(2.72), Value(0.74), Value(function(w22799, "", 1, {}, 2))}; invoke(t296827, NM(664), SITE(200599), t296828, uint32_t(3)); }); });
(void)({ const Value t296829 = p_121246; ({ const Value t296830[] = {Value(1.4), Value(0.74), Value(function(w22800, "", 1, {}, 2))}; invoke(t296829, NM(664), SITE(200600), t296830, uint32_t(3)); }); });
(void)({ const Value t296831[] = {p_121246, t_121247, Value(1.4), Value(0.86)}; call(G.steam3_6536, undefined, t296831, uint32_t(4)); });
}
}
return undefined;
}
// chalk 189708
Value w22888(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297486[] = {Value(1.0)}; call(G.HALL4_6608, undefined, t297486, uint32_t(1)); });
}
// function 189929
Value w22923(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121533 = c.fn->held_()[0]; const Value go4_121535 = c.fn->held_()[1];  Value x_121537 = c[0]; Value k_121538 = c[1]; 
return ({ double t297798 = (num(k_121538) * 0.92); f1061(x_121537, TX(1559), Value(0.0), Value(0.0), Value(t297798), ({ Obj* t297796 = object(5); t297796->put(NM(502), t_121533); t297796->put(NM(370), Value((-1.0))); t297796->put(NM(168), Value(function(w22924, "tint", 1, {}, 2))); t297796->put(NM(80), Value(5.0)); copyInto(t297796, ((less(go4_121535, Value(0.0), 1) && less(go4_121535, Value(9.0), 0)) ? made(SHAPE(2671), {Value((num(go4_121535) * 2.6))}) : made(SHAPE(3158), {Value((0.4 * num(({ const Value t297797[] = {t_121533, Value(2.0), Value(3.0)}; call(G.st5_6475, undefined, t297797, uint32_t(3)); }))))}))); Value{t297796}; })); });
}
// pit2 190307
Value w22975(const Call& c) { (void)c;     Value q2_121667 = c[0]; Value s2_121668 = c[1]; 
return Value(({ Value t298213 = get(q2_121667, NM(542), SITE(201217)); (num(t298213) - (0.385 * num(s2_121668))); }));
}
// function 190398
Value w22998(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121752 = c[0]; 
(void)({ const Value t298367[] = {p2_121752, Value(0.35), Value(0.0)}; call(G.eye4_6587, undefined, t298367, uint32_t(3)); });
return undefined;
}
// over 190854
Value w23102(const Call& c) { (void)c;     Value p_122074 = c[0]; Value t_122075 = c[1]; Value q3_122076 = c[2]; 
(void)({ const Value t299149 = p_122074; ({ const Value t299150[] = {Value(0.96), Value((num(get(q3_122076, NM(542), SITE(201666))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t299149, NM(524), SITE(201667), t299150, uint32_t(5)); }); });
return undefined;
}
// is 191238
Value w23178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_122293 = c[0]; Value id_122294 = c[1]; 
return Value((equal(get(self, NM(91), SITE(201971)), name_122293) && equal(({ Value t299705; t299705 = ({ const Value t299706 = get(self, NM(550), SITE(201972)); if (t299706.none()) goto L299704; get(t299706, NM(80), SITE(201973)); }); L299704: t299705; }), id_122294)));
}
// function 191646
Value w23244(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value b_122479 = c.fn->held_()[0];  const Value t300332 = listOf(c[0]); Value w_122480 = element(t300332, 0.0); Value t_122481 = element(t300332, 1.0); Value k_122482 = c[1]; 
return (truthy(w_122480) ? glue({TX(2861), (equal(({ Value t300341; t300341 = ({ const Value t300343 = ({ Value t300342 = get(b_122479, NM(117), SITE(202631)); element(t300342, (num(k_122482) - 1.0)); }); if (t300343.none()) goto L300340; element(t300343, 0.0); }); L300340: t300341; }), w_122480) ? TX(2) : glue({TX(14161), ({ const Value t300333 = self; ({ const Value t300334[] = {({ const Value t300339 = ({ const Value t300338 = ({ Value t300336; t300336 = ({ const Value t300337 = element(G.RIVALS_5771, w_122480); if (t300337.none()) goto L300335; get(t300337, NM(126), SITE(202629)); }); L300335: t300336; }); truthy(t300338) ? t300338 : element(G.PEOPLE2_5682, w_122480); }); truthy(t300339) ? t300339 : w_122480; })}; invoke(t300333, NM(140), SITE(202630), t300334, uint32_t(1)); }); }), TX(6835)})), ({ const Value t300344 = self; ({ const Value t300345[] = {t_122481}; invoke(t300344, NM(140), SITE(202632), t300345, uint32_t(1)); }); }), TX(2803)}) : glue({TX(18663), ({ const Value t300346 = self; ({ const Value t300347[] = {t_122481}; invoke(t300346, NM(140), SITE(202633), t300347, uint32_t(1)); }); }), TX(2803)}));
}
// ridge8 191729
Value w23265(const Call& c) { Globals& G = *now_; (void)c;     Value p_122554 = c[0]; Value w_122555 = c[1]; Value y_122556 = c[2]; Value hi_122557 = c[3]; Value c2_122558 = c[4]; Value seed2_122559 = c[5]; Value t300557 = c[6]; if (t300557.undef()) t300557 = Value(8.0); Value n3_122560 = t300557; Value t300558 = c[7]; if (t300558.undef()) t300558 = Value(0.0); Value flat12_122561 = t300558; 
Value l_122562 = listed({listed({Value((-0.2)), Value((num(y_122556) - 0.4))})});
{ double i_122563 = 0.0;
for (; less(Value(i_122563), n3_122560, 2); (i_122563 = (i_122563 + 1.0))) {
{
Value v_122564 = add(y_122556, Value((num(hi_122557) * (0.35 + (0.65 * num(({ const Value t300560[] = {seed2_122559, Value(i_122563)}; call(G.hash_268, undefined, t300560, uint32_t(2)); }))))))); double a2_122565 = (({ double t300561 = (i_122563 / num(n3_122560)); (t300561 * num(add(w_122555, Value(0.4)))); }) - 0.2);
if (truthy(flat12_122561)) {
(void)({ const Value t300562 = l_122562; ({ const Value t300563[] = {listed({Value((a2_122565 - ((num(w_122555) / num(n3_122560)) * 0.28))), v_122564}), listed({Value((a2_122565 + ((num(w_122555) / num(n3_122560)) * 0.28))), v_122564})}; invoke(t300562, NM(2), SITE(202864), t300563, uint32_t(2)); }); });
} else {
(void)({ const Value t300564 = l_122562; ({ const Value t300565[] = {listed({Value(a2_122565), v_122564})}; invoke(t300564, NM(2), SITE(202865), t300565, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t300566 = l_122562; ({ const Value t300567[] = {listed({add(w_122555, Value(0.2)), Value((num(y_122556) - 0.4))})}; invoke(t300566, NM(2), SITE(202866), t300567, uint32_t(1)); }); });
(void)({ const Value t300568 = p_122554; ({ const Value t300569[] = {l_122562, c2_122558, Value(0.0)}; invoke(t300568, NM(124), SITE(202867), t300569, uint32_t(3)); }); });
return undefined;
}
// leaves5 191740
Value w23266(const Call& c) { Globals& G = *now_; (void)c;     Value o_122566 = c[0]; Value c2_122567 = c[1]; 
return (equal(get(o_122566, NM(1460), SITE(202869)), Value(3.0)) ? element(G.AUTUMN_6687, 0.0) : (equal(get(o_122566, NM(1460), SITE(202868)), Value(1.0)) ? TX(18728) : c2_122567));
}
// mine5 191986
Value w23305(const Call& c) { Globals& G = *now_; (void)c;     Value p_122751 = c[0]; Value q2_122752 = c[1]; Value a2_122753 = c[2]; Value t_122754 = c[3]; Value t300944 = c[4]; if (t300944.undef()) t300944 = Value(object()); Value o_122755 = t300944; 
return ({ const Value t300945[] = {p_122751, get(q2_122752, NM(1062), SITE(203009)), a2_122753, ({ const Value t300946 = get(o_122755, NM(370), SITE(203010)); truthy(t300946) ? t300946 : Value(1.0); }), o_122755}; call(G.auto_6532, undefined, t300945, uint32_t(5)); });
}
// back 192273
Value w23360(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122901 = c.fn->held_()[0];  Value p_122903 = c[0]; 
(void)({ const Value t301280[] = {p_122903, Value((-0.1)), Value(2.7), add(W9_122901, Value(0.1)), Value(2.85), Value(0.3)}; call(G.bunting2_6672, undefined, t301280, uint32_t(6)); });
return undefined;
}
// function 192304
Value w23368(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122923 = c[0]; 
(void)({ const Value t301312 = p2_122923; ({ const Value t301313[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.32), TX(12076), G.INK23_6656, Value(0.014), Value(0.03)}; invoke(t301312, NM(61), SITE(203163), t301313, uint32_t(8)); }); });
(void)({ const Value t301314 = p2_122923; ({ const Value t301315[] = {Value((-0.3)), Value(0.2), Value(0.6), Value(0.03), TX(18852), Value(0.0)}; invoke(t301314, NM(61), SITE(203164), t301315, uint32_t(6)); }); });
(void)({ const Value t301316 = p2_122923; ({ const Value t301317[] = {Value((-0.08)), Value(0.32), Value(0.16), Value(0.04), TX(1840), G.INK23_6656, Value(0.008)}; invoke(t301316, NM(61), SITE(203165), t301317, uint32_t(7)); }); });
return undefined;
}
// folded 192957
Value w23494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123165 = c[0]; Value title_123166 = c[1]; Value right2_123167 = c[2]; Value note2_123168 = c[3]; Value inside13_123169 = c[4]; Value bare6_123170 = c[5]; 
Value on14_123171 = element(get(self, NM(1990), SITE(204268)), id_123165);
return glue({(truthy(bare6_123170) ? TX(2) : TX(18668)), TX(18955), id_123165, TX(18956), Value(!!truthy(on14_123171)), TX(18625), ({ const Value t302352[] = {title_123166}; call(G.h3_6720, undefined, t302352, uint32_t(1)); }), TX(17597), ({ const Value t302353[] = {right2_123167}; call(G.h3_6720, undefined, t302353, uint32_t(1)); }), TX(18957), (truthy(on14_123171) ? TX(5095) : TX(2973)), TX(18958), (truthy(note2_123168) ? glue({TX(2963), ({ const Value t302354[] = {note2_123168}; call(G.h3_6720, undefined, t302354, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(5149), (truthy(on14_123171) ? glue({TX(18959), call(inside13_123169, undefined, nullptr, uint32_t(0)), TX(2848)}) : TX(2)), (truthy(bare6_123170) ? TX(2) : TX(2848))});
}
// wall 193113
Value w23570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_123344 = get(self, NM(103), SITE(204837)); Value o_123345 = get(s2_123344, NM(159), SITE(204838)); Value raced3_123346 = ({ const Value t302922 = ({ Arr* t302916 = array(1); spread(t302916, ({ const Value t302917[] = {({ const Value t302920 = ({ const Value t302918 = global(NM(50), SITE(204839)); ({ const Value t302919[] = {get(s2_123344, NM(2274), SITE(204840))}; invoke(t302918, NM(1411), SITE(204841), t302919, uint32_t(1)); }); }); ({ const Value t302921[] = {Value(function(w23571, "", 1, {}, 2))}; invoke(t302920, NM(206), SITE(204842), t302921, uint32_t(1)); }); })}; construct(global(NM(306), SITE(204843)), t302917, uint32_t(1)); })); Value{t302916}; }); ({ const Value t302923[] = {Value(function(w23573, "", 2, {}, 2))}; invoke(t302922, NM(78), SITE(204844), t302923, uint32_t(1)); }); }); bool won_123347 = less(lengthOf(get(o_123345, NM(107), SITE(204845)), SITE(204846)), Value(0.0), 1);
(void)({ const Value t302924 = get(self, NM(101), SITE(204847)); ({ const Value t302925[] = {made(SHAPE(3266), {glue({get(s2_123344, NM(492), SITE(204848)), TX(67), get(o_123345, NM(678), SITE(204849)), TX(67), raced3_123346, TX(67), get(o_123345, NM(107), SITE(204850))}), raced3_123346, (won_123347 ? lengthOf(get(s2_123344, NM(2279), SITE(204851)), SITE(204852)) : Value(0.0)), glue({TX(19098), (truthy(lengthOf(raced3_123346, SITE(204854))) ? glue({TX(19099), lengthOf(raced3_123346, SITE(204853)), TX(19100)}) : TX(19101)), TX(19102), (won_123347 ? TX(19103) : TX(2))})})}; invoke(t302924, NM(716), SITE(204855), t302925, uint32_t(1)); }); });
return TX(19104);
}
// function 193128
Value w23587(const Call& c) { Globals& G = *now_; (void)c;     Value r4_123369 = c[0]; 
return glue({TX(18725), (truthy(element(r4_123369, 3.0)) ? TX(1083) : TX(2)), TX(18726), element(r4_123369, 0.0), TX(2855), ({ const Value t302995[] = {element(r4_123369, 1.0)}; call(G.h3_6720, undefined, t302995, uint32_t(1)); }), TX(2855), element(r4_123369, 2.0), TX(2856)});
}
// function 194816
Value w23805(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123657 = c.fn->held_()[0];   
(void)(G.woke_6944 = ({ const Value t304447 = global(NM(218), SITE(206293)); invoke(t304447, NM(219), SITE(206294), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t304450 = equal(q2_123657, TX(14103)); !t304450 ? Value(t304450) : ({ const Value t304448 = get(G.body2_6735, NM(18), SITE(206295)); ({ const Value t304449[] = {TX(5058)}; invoke(t304448, NM(2082), SITE(206296), t304449, uint32_t(1)); }); }); }))) {
(void)call(G.peek_6945, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 195169
Value w23841(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304666 = get(G.S43_6761, NM(1137), SITE(206520)); !truthy(t304666) ? t304666 : f6857(); });
}
// function 195313
Value w23905(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123813 = c.fn->held_()[0];  Value e_123814 = c[0]; 
return ({ const Value t304969[] = {element(e_123814, 0.0), v_123813}; call(G.isOn_7001, undefined, t304969, uint32_t(2)); });
}
// padRow 195368
Value w23939(const Call& c) { Globals& G = *now_; (void)c;     Value side8_123866 = c[0]; 
return ({ const Value t305185 = ({ const Value t305183 = element(G.PLACES6_5588, side8_123866); ({ const Value t305184[] = {Value(function(w23940, "", 1, {}, 2))}; invoke(t305183, NM(16), SITE(206957), t305184, uint32_t(1)); }); }); ({ const Value t305186[] = {TX(2)}; invoke(t305185, NM(17), SITE(206958), t305186, uint32_t(1)); }); });
}
// function 195380
Value w23946(const Call& c) { (void)c;     Value q2_123872 = c[0]; 
return Value(equal(element(q2_123872, 0.0), TX(5130)));
}
// controls 195504
Value w23980(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305440[] = {made(SHAPE(3286), {({ Obj* t305441 = object(2); copyInto(t305441, G.CONTROLS_6759); copyInto(t305441, ({ const Value t305442[] = {get(G.S43_6761, NM(2566), SITE(207143)), G.ELSE2_7057}; call(G.only_7058, undefined, t305442, uint32_t(2)); })); Value{t305441}; })})}; call(G.put6_7052, undefined, t305440, uint32_t(1)); });
(void)({ const Value t305443 = G.store4_5144; ({ const Value t305444[] = {TX(31), Value(object())}; invoke(t305443, NM(76), SITE(207144), t305444, uint32_t(2)); }); });
(void)f6892();
(void)f6857();
return undefined;
}
// toTab 195917
Value w24035(const Call& c) { Globals& G = *now_; (void)c;     Value v_123977 = c[0]; 
(void)({ const Value t305916 = v_123977; set(G.S43_6761, NM(2578), t305916, SITE(207540)); t305916; });
(void)({ const Value t305917 = G.store4_5144; ({ const Value t305918[] = {TX(19734), v_123977}; invoke(t305917, NM(76), SITE(207541), t305918, uint32_t(2)); }); });
(void)f6862();
return undefined;
}
// function 196661
Value w24187(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_6966, undefined, nullptr, uint32_t(0));
}
// function 197883
Value w24278(const Call& c) { Globals& G = *now_; (void)c;   const Value e_124230 = c.fn->held_()[0];   
return ({ const Value t306945[] = {get(e_124230, NM(235), SITE(208450))}; call(G.take2_7204, undefined, t306945, uint32_t(1)); });
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)w16, "leafwork.js:27 function"},
{(const void*)w54, "roadshape.js:67 function"},
{(const void*)w83, "loads.js:63 function"},
{(const void*)w98, "traffic.js:34 bump"},
{(const void*)f149, "eight.js:5 line2"},
{(const void*)f201, "bones.js:72 ring7"},
{(const void*)f234, "carpipes.js:42 tube3"},
{(const void*)w268, "carart.js:1396 arc"},
{(const void*)w293, "carart.js:1461 function"},
{(const void*)w381, "tunnelwall.js:21 function"},
{(const void*)f428, "shadows.js:5 scatter"},
{(const void*)w563, "germanchurches.js:51 function"},
{(const void*)f624, "germanyland.js:83 h4"},
{(const void*)w701, "road.js:134 function"},
{(const void*)w728, "road.js:165 function"},
{(const void*)w732, "road.js:168 function"},
{(const void*)w777, "road.js:50 function"},
{(const void*)f909, "massif.js:22 t"},
{(const void*)w1006, "figure.js:211 sticks"},
{(const void*)w1031, "figure.js:213 guitar"},
{(const void*)w1039, "figure.js:214 stinger"},
{(const void*)f1090, "fauna.js:196 on14"},
{(const void*)w1192, "stationroom.js:83 function"},
{(const void*)w1203, "stationroom.js:106 function"},
{(const void*)f1260, "roadstop.js:73 price"}, {(const void*)w1260, "roadstop.js:73 price"},
{(const void*)w1295, "restplace.js:48 function"},
{(const void*)w1327, "stationlocal.js:53 function"},
{(const void*)g1432, "stationlocal.js:123 function"}, {(const void*)w1432, "stationlocal.js:123 function"},
{(const void*)w1488, "stationlocal.js:149 function"},
{(const void*)g1581, "stationwild.js:36 function"}, {(const void*)w1581, "stationwild.js:36 function"},
{(const void*)g1636, "stationwild.js:58 function"}, {(const void*)w1636, "stationwild.js:58 function"},
{(const void*)w1665, "stationwild.js:65 function"},
{(const void*)w1708, "stationrest.js:58 function"},
{(const void*)g1743, "stationrest.js:73 function"}, {(const void*)w1743, "stationrest.js:73 function"},
{(const void*)g1836, "stationmoon.js:18 function"}, {(const void*)w1836, "stationmoon.js:18 function"},
{(const void*)f2192, "roadpaint.js:86 in2"},
{(const void*)f2206, "roadpaint.js:95 curb"},
{(const void*)w2208, "roadpaint.js:95 function"},
{(const void*)f2253, "lightview.js:30 glint"},
{(const void*)f2355, "roadview.js:489 strip6"},
{(const void*)f2369, "roadview.js:508 r4"},
{(const void*)f2399, "roadview.js:570 put7"},
{(const void*)w2400, "roadview.js:570 function"},
{(const void*)f2408, "roadview.js:573 winter3"},
{(const void*)f2451, "roadview.js:656 dim15"}, {(const void*)w2451, "roadview.js:656 dim15"},
{(const void*)f2519, "roadview.js:801 picnic2"},
{(const void*)f2525, "roadview.js:812 slew"},
{(const void*)w2580, "roadview.js:204 function"},
{(const void*)w2587, "roadview.js:206 function"},
{(const void*)f2594, "roadview.js:214 kit5"},
{(const void*)f2611, "roadview.js:226 coastOf"},
{(const void*)f2698, "roadview.js:935 at19"},
{(const void*)w2795, "nevadaview.js:136 function"},
{(const void*)f2853, "nevadaland.js:89 h4"},
{(const void*)w2935, "nevadacity.js:131 function"},
{(const void*)f3000, "africaview.js:87 name"},
{(const void*)w3042, "stalls.js:32 function"},
{(const void*)f3105, "asiaview.js:162 path4"},
{(const void*)w3164, "asiaplaces.js:50 function"},
{(const void*)w3188, "asiaplaces.js:102 function"},
{(const void*)f3362, "floridacity.js:27 park2"},
{(const void*)w3368, "grains.js:7 much2"},
{(const void*)f3426, "mooncity.js:42 floor6"},
{(const void*)f3526, "mooncity.js:147 P15"},
{(const void*)f3578, "mooncity.js:214 want"},
{(const void*)w3601, "mooncity.js:247 css"},
{(const void*)f3641, "moonlockview.js:54 fit5"},
{(const void*)w3720, "dreamview.js:90 function"},
{(const void*)f3736, "dreamview.js:173 house5"},
{(const void*)w3857, "japantokyo.js:161 function"},
{(const void*)f3994, "japanplaces.js:91 steephouse"},
{(const void*)w4047, "coarse.js:54 function"},
{(const void*)w4241, "stand.js:8 stand5"},
{(const void*)w4273, "sown.js:38 function"},
{(const void*)w4303, "terraces.js:7 p"},
{(const void*)f4305, "craters.js:5 craters"},
{(const void*)f4342, "roofs.js:153 at19"},
{(const void*)f4376, "portal.js:37 one11"},
{(const void*)f4635, "form3.js:153 w"},
{(const void*)w4708, "form3.js:197 function"},
{(const void*)w4762, "houses.js:47 function"},
{(const void*)w4793, "storypeople.js:13 function"},
{(const void*)f4853, "meet.js:18 slab4"},
{(const void*)f4881, "meet.js:113 doors3"}, {(const void*)w4881, "meet.js:113 doors3"},
{(const void*)f5015, "skin.js:18 sx"},
{(const void*)w5169, "solid.js:84 function"},
{(const void*)f5173, "solid.js:87 on14"},
{(const void*)w5181, "solid.js:90 function"},
{(const void*)w5192, "solid.js:102 function"},
{(const void*)f5193, "solid.js:102 plain_"},
{(const void*)w5213, "solid.js:135 function"},
{(const void*)f5402, "garage.js:5 wide4"},
{(const void*)f5466, "board.js:18 can5"},
{(const void*)f5553, "builder.js:63 over25"},
{(const void*)f5599, "builder.js:15 dream2"},
{(const void*)w5679, "story.js:573 function"},
{(const void*)w5775, "career.js:278 theirRun"},
{(const void*)w5831, "career.js:427 function"},
{(const void*)w5861, "career.js:681 function"},
{(const void*)f6004, "shopcal.js:10 sky3"},
{(const void*)w6016, "shopyard.js:7 function"},
{(const void*)w6020, "shopyard.js:26 function"},
{(const void*)w6033, "shoprudy.js:31 function"},
{(const void*)w6169, "shopollie.js:70 function"},
{(const void*)f6335, "shophome.js:124 act4"}, {(const void*)w6335, "shophome.js:124 act4"},
{(const void*)w6358, "shopshed.js:128 view"},
{(const void*)w6360, "shopshed.js:130 function"},
{(const void*)f6407, "shopshed.js:197 stops"}, {(const void*)w6407, "shopshed.js:197 stops"},
{(const void*)w6614, "shopacts.js:113 fx"},
{(const void*)f6658, "shopvoice.js:76 talk2"},
{(const void*)f6792, "careerfield.js:11 starters"},
{(const void*)w6881, "main.js:573 function"},
{(const void*)f6900, "main.js:759 people8"},
{(const void*)f6910, "main.js:816 greetings"},
{(const void*)f6911, "main.js:818 word5"},
{(const void*)w6957, "draw.js:6 F"},
{(const void*)w6985, "draw.js:95 clear"},
{(const void*)f7086, "draw.js:267 pour"},
{(const void*)w7565, "dials.js:418 back"},
{(const void*)w7594, "dials.js:446 live"},
{(const void*)w7619, "dials.js:502 cog"},
{(const void*)w7675, "clocks.js:27 V"},
{(const void*)w7728, "clocks.js:215 function"},
{(const void*)w7745, "clocks.js:238 units"},
{(const void*)w7756, "clocks.js:256 function"},
{(const void*)w7843, "ready.js:9 built"},
{(const void*)w7942, "wipers.js:10 own"},
{(const void*)w7981, "loads.js:9 carried"},
{(const void*)w7989, "loads.js:22 cardboard"},
{(const void*)w7993, "loads.js:24 spray"},
{(const void*)w8037, "threewheel.js:29 rear"},
{(const void*)w8052, "threewheel.js:51 function"},
{(const void*)w8068, "traffic.js:9 function"},
{(const void*)w8072, "traffic.js:13 pan"},
{(const void*)w8135, "traffic.js:159 rungs"},
{(const void*)w8148, "traffic.js:186 back"},
{(const void*)w8288, "traffic.js:436 nose"},
{(const void*)w8304, "traffic.js:469 back"},
{(const void*)w8325, "traffic.js:500 back"},
{(const void*)f8519, "v12.js:70 vent6"},
{(const void*)f8696, "young.js:7 D11"},
{(const void*)w8803, "bikes.js:28 side22"},
{(const void*)w8911, "icons.js:4 function"},
{(const void*)w8969, "icons.js:509 draw"},
{(const void*)f9133, "hoods.js:18 row9"},
{(const void*)w9229, "room.js:34 function"},
{(const void*)w9235, "room.js:43 felt"},
{(const void*)w9445, "townside.js:28 cut3"},
{(const void*)w9446, "townside.js:28 function"},
{(const void*)w9518, "puff.js:14 ball"},
{(const void*)w9590, "germanyview.js:27 winevillage"},
{(const void*)w9681, "germanydom.js:42 promenade"},
{(const void*)w9900, "alpsview.js:128 kid"},
{(const void*)w9931, "alpsview.js:157 maypole"},
{(const void*)w9966, "germanysights.js:42 containers"},
{(const void*)w10000, "germanysights.js:104 function"},
{(const void*)w10022, "germanysights.js:149 function"},
{(const void*)w10101, "germanyland.js:139 function"},
{(const void*)w10126, "germanyregions.js:7 warm"},
{(const void*)w10175, "germanylittles.js:54 hayracks"},
{(const void*)w10244, "road.js:7 function"},
{(const void*)f10411, "roadfast.js:57 hold4"},
{(const void*)w10440, "roadclose.js:14 slip"},
{(const void*)w10497, "roadroom.js:13 constructor"},
{(const void*)w10535, "roadhand.js:15 lane"},
{(const void*)w10773, "roadage.js:76 function"},
{(const void*)w10822, "roadage.js:146 dab"},
{(const void*)w10850, "roadage.js:174 function"},
{(const void*)w10882, "figure.js:33 kick"},
{(const void*)w10889, "figure.js:40 siteat"},
{(const void*)w10964, "figure.js:116 shiver"},
{(const void*)w11200, "stationkinds.js:90 function"},
{(const void*)w11263, "roadstop.js:134 function"},
{(const void*)w11282, "roadstop.js:186 behind"},
{(const void*)w11284, "roadstop.js:188 merge"},
{(const void*)w11344, "stationrest.js:30 function"},
{(const void*)w11349, "stationrest.js:32 function"},
{(const void*)w11351, "stationrest.js:34 wc"},
{(const void*)w11629, "stationlife.js:233 clothes"},
{(const void*)w11657, "stationlife.js:262 chair"},
{(const void*)w11660, "stationlife.js:262 lounger"},
{(const void*)w11767, "shopwrecks.js:1 outside"},
{(const void*)w11768, "shopwrecks.js:1 packed"},
{(const void*)w11809, "shopthings.js:1 hubclock"},
{(const void*)w11810, "shopthings.js:1 jack"},
{(const void*)w11823, "shopthings.js:1 radio"},
{(const void*)w11919, "clouds.js:125 constructor"},
{(const void*)w12028, "wild.js:58 washing"},
{(const void*)w12123, "weatherview.js:89 function"},
{(const void*)w12184, "shopthings.js:48 caliper"},
{(const void*)w12303, "shopwrecks.js:102 function"},
{(const void*)w12319, "outside.js:12 stubs"},
{(const void*)w12351, "roaddust.js:18 constructor"},
{(const void*)w12404, "light.js:29 function"},
{(const void*)w12416, "light.js:148 S12"},
{(const void*)w12422, "light.js:157 limitMag"},
{(const void*)w12456, "roadview.js:75 solid"},
{(const void*)w12579, "alpssights.js:97 bighotel"},
{(const void*)w12618, "alpsvillage.js:32 function"},
{(const void*)w12787, "alps.js:45 function"},
{(const void*)w12886, "nevadaview.js:212 function"},
{(const void*)w12905, "nevadaview.js:241 truckstop"},
{(const void*)w12907, "nevadaview.js:241 function"},
{(const void*)w12920, "nevadaview.js:263 lyingDog"},
{(const void*)w12966, "nevadaview.js:342 cutColor"},
{(const void*)w13059, "nevadaregions.js:6 summer2"},
{(const void*)w13099, "lap.js:4 lap"},
{(const void*)w13141, "nevadasights.js:42 stampmill"},
{(const void*)w13290, "nevadalittles.js:48 bouldering"},
{(const void*)w13333, "nevadalittles.js:104 lakeanglers"},
{(const void*)w13347, "nevadalittles.js:121 logpile"},
{(const void*)w13514, "africaplants.js:23 maize"},
{(const void*)f13525, "africaplants.js:32 h4"},
{(const void*)w13721, "africaview.js:48 function"},
{(const void*)w13737, "africaview.js:62 function"},
{(const void*)f13772, "africaview.js:162 under13"},
{(const void*)f13813, "africamarket.js:12 hand7"},
{(const void*)w13937, "asiaview.js:65 chir"},
{(const void*)w13959, "asiaview.js:220 plant4"},
{(const void*)w14006, "asiaview.js:331 skyscrapers"},
{(const void*)w14011, "asiaview.js:333 function"},
{(const void*)w14022, "asiaview.js:352 function"},
{(const void*)w14076, "asiaplaces.js:7 shade7"},
{(const void*)w14111, "asiaplaces.js:168 hallgate"},
{(const void*)w14199, "africaplaces.js:17 ridge4"},
{(const void*)w14265, "africaplaces.js:176 coralruins"},
{(const void*)w14298, "africaplaces.js:215 function"},
{(const void*)w14409, "asiabazaar.js:30 flowers"},
{(const void*)w14443, "asiabazaar.js:71 function"},
{(const void*)w14476, "asia.js:34 in"},
{(const void*)w14488, "asia.js:64 species"},
{(const void*)w14540, "floridaview.js:45 add5"},
{(const void*)w14679, "floridaview.js:286 cropduster"},
{(const void*)w14794, "floridaplaces.js:209 yellowbridge"},
{(const void*)w14854, "floridaplaces.js:264 birdwatchers"},
{(const void*)w14905, "floridacity.js:43 function"},
{(const void*)w14953, "florida.js:75 species"},
{(const void*)w15069, "moonstamp.js:75 pipes"},
{(const void*)w15214, "mooncity.js:123 look"},
{(const void*)w15269, "moonlockview.js:23 port"},
{(const void*)w15302, "moonlockview.js:125 bystander"},
{(const void*)w15318, "moonsights.js:22 iceworks"},
{(const void*)w15412, "dreamview.js:125 greenhouse"},
{(const void*)w15446, "dream.js:11 upTo"},
{(const void*)w15571, "japantokyo.js:45 roofOf"},
{(const void*)w15575, "japantokyo.js:137 office"},
{(const void*)w15614, "japantowns.js:43 storehouse"},
{(const void*)w15702, "japanplaces.js:81 function"},
{(const void*)w15764, "japanlittles.js:65 roadwork"},
{(const void*)w15859, "japancars.js:36 pumpAt"},
{(const void*)w15971, "stamps.js:13 with"},
{(const void*)w16064, "gorge.js:34 young"},
{(const void*)w16296, "sites.js:127 blocks"},
{(const void*)w16378, "sites.js:284 build"},
{(const void*)w16608, "moon.js:152 tube"},
{(const void*)w16617, "moon.js:155 o"},
{(const void*)w16742, "form3.js:11 green4"},
{(const void*)w16814, "lineup.js:34 step"},
{(const void*)w16851, "meet.js:4 ROW6"},
{(const void*)f17129, "scene.js:300 W9"},
{(const void*)w17176, "scene.js:368 function"},
{(const void*)w17247, "sky.js:7 great2"},
{(const void*)f17357, "out.js:26 r4"},
{(const void*)w17424, "mirror.js:7 warm13"},
{(const void*)w17429, "mirror.js:13 function"},
{(const void*)w17566, "rubber.js:7 constructor"},
{(const void*)w17619, "fall.js:15 function"},
{(const void*)f17722, "view.js:93 w"},
{(const void*)w17758, "view.js:174 thrown_"},
{(const void*)w17809, "cab.js:65 draw"},
{(const void*)f17847, "glass.js:86 c2"},
{(const void*)f17974, "scene.js:359 T6"},
{(const void*)w17995, "scene.js:428 body"},
{(const void*)w18010, "scene.js:533 wall"},
{(const void*)w18035, "scene.js:611 function"},
{(const void*)w18164, "strip.js:33 wear"},
{(const void*)w18244, "garage.js:13 function"},
{(const void*)f18269, "garage.js:50 set8"},
{(const void*)w18352, "link.js:71 traffic"},
{(const void*)w18396, "rivals.js:69 revs"},
{(const void*)w18486, "evening.js:116 told"},
{(const void*)w18493, "crowd.js:28 worry"},
{(const void*)w18536, "crowd.js:213 play"},
{(const void*)w18599, "surroundlife.js:7 hours"},
{(const void*)w18696, "surroundlife.js:108 function"},
{(const void*)w18715, "surroundlife.js:128 function"},
{(const void*)w18739, "surroundlife.js:154 function"},
{(const void*)w18917, "surround.js:130 function"},
{(const void*)w18925, "surround.js:138 function"},
{(const void*)w18964, "surround.js:166 function"},
{(const void*)w19089, "station.js:112 C7"},
{(const void*)w19105, "station.js:138 cue"},
{(const void*)w19119, "station.js:155 decode"},
{(const void*)g19213, "announcer.js:54 load"}, {(const void*)w19213, "announcer.js:54 load"},
{(const void*)w19272, "announcer.js:103 function"},
{(const void*)w19387, "venue.js:39 mood"},
{(const void*)f19424, "venue.js:103 X"}, {(const void*)w19424, "venue.js:103 X"},
{(const void*)w19431, "venue.js:107 function"},
{(const void*)f19455, "venue.js:128 q_"}, {(const void*)w19455, "venue.js:128 q_"},
{(const void*)w19592, "plume.js:29 busy"},
{(const void*)w19638, "reins.js:44 function"},
{(const void*)w19644, "offroad.js:11 step"},
{(const void*)w19648, "jolt.js:12 constructor"},
{(const void*)w19905, "pad.js:32 find"},
{(const void*)w19932, "pad.js:73 function"},
{(const void*)w19972, "fed.js:18 constructor"},
{(const void*)w20105, "story.js:151 none"},
{(const void*)w20137, "story.js:221 then"},
{(const void*)w20222, "story.js:354 lines"},
{(const void*)w20309, "story.js:510 function"},
{(const void*)w20321, "roadwords.js:31 ok"},
{(const void*)w20367, "career.js:121 faultOf"},
{(const void*)w20370, "career.js:148 SATURDAY"},
{(const void*)w20375, "career.js:172 cap3"},
{(const void*)w20403, "career.js:236 over22"},
{(const void*)w20421, "career.js:247 function"},
{(const void*)w20422, "career.js:248 ready6"},
{(const void*)w20457, "career.js:321 tellsOf"},
{(const void*)w20553, "career.js:498 text"},
{(const void*)w20566, "career.js:502 title"},
{(const void*)w20588, "career.js:532 show3"},
{(const void*)w20598, "career.js:554 function"},
{(const void*)w20626, "career.js:567 work"},
{(const void*)w20711, "career.js:670 roadSky"},
{(const void*)w20741, "career.js:885 NOTYOURS"},
{(const void*)w20745, "career.js:896 dials"},
{(const void*)w20835, "career.js:1015 function"},
{(const void*)w20856, "career.js:1026 function"},
{(const void*)f20972, "careerrun.js:76 add11"},
{(const void*)w21254, "shopollie.js:111 function"},
{(const void*)w21477, "shophome.js:93 function"},
{(const void*)w21506, "shophome.js:130 function"},
{(const void*)w21536, "shophome.js:138 function"},
{(const void*)w21625, "shopshed.js:101 function"},
{(const void*)w21687, "shoppaint.js:8 function"},
{(const void*)w21691, "shoppaint.js:23 hose"},
{(const void*)w21703, "shopacts.js:169 half4"},
{(const void*)w21821, "shoplife.js:46 function"},
{(const void*)w21843, "shoplife.js:56 function"},
{(const void*)w21892, "shopsound.js:25 open"},
{(const void*)w21908, "shopsound.js:36 function"},
{(const void*)w21998, "shop.js:92 function"},
{(const void*)w22073, "shopview.js:44 function"},
{(const void*)w22132, "shopdeal.js:106 function"},
{(const void*)w22161, "shopbig.js:65 play"},
{(const void*)w22275, "firstplaces.js:126 function"},
{(const void*)w22302, "firstevening.js:29 curve6"},
{(const void*)w22608, "weekcard.js:113 prace"},
{(const void*)w22612, "weekcard.js:115 ptip"},
{(const void*)w22622, "weekcard.js:122 back"},
{(const void*)w22642, "weekcard.js:135 live"},
{(const void*)w22675, "weekcard.js:155 film"},
{(const void*)w22697, "weekcard.js:173 function"},
{(const void*)w22725, "weekcard.js:189 function"},
{(const void*)w22778, "storyart.js:34 clockface"},
{(const void*)w22788, "storyart.js:40 function"},
{(const void*)w22798, "storyart.js:57 live"},
{(const void*)w22888, "storyart.js:112 chalk"},
{(const void*)w22923, "storyart.js:131 function"},
{(const void*)w22975, "storyart.js:158 pit2"},
{(const void*)w22998, "storyart.js:174 function"},
{(const void*)w23102, "storyart.js:210 over"},
{(const void*)w23178, "storyart.js:255 is"},
{(const void*)w23244, "roadpages.js:35 function"},
{(const void*)w23265, "roadcards.js:23 ridge8"},
{(const void*)w23266, "roadcards.js:24 leaves5"},
{(const void*)w23305, "roadcards.js:58 mine5"},
{(const void*)w23360, "roadcards.js:100 back"},
{(const void*)w23368, "roadcards.js:103 function"},
{(const void*)w23494, "careerview.js:174 folded"},
{(const void*)w23570, "careerview.js:259 wall"},
{(const void*)w23587, "careerview.js:265 function"},
{(const void*)w23805, "main.js:315 function"},
{(const void*)w23841, "main.js:362 function"},
{(const void*)w23905, "main.js:419 function"},
{(const void*)w23939, "main.js:440 padRow"},
{(const void*)w23946, "main.js:447 function"},
{(const void*)w23980, "main.js:475 controls"},
{(const void*)w24035, "main.js:526 toTab"},
{(const void*)w24187, "main.js:638 function"},
{(const void*)w24278, "makerwork.js:5 function"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
