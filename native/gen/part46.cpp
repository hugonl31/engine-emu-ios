#include "game.hpp"
// apart 9927
Value f35(Value l_7775) { Globals& G = *now_; 
(void)({ const Value t410 = l_7775; ({ const Value t411[] = {Value(function(w36, "", 2, {}, 2))}; invoke(t410, NM(68), SITE(317), t411, uint32_t(1)); }); });
for (Walk t412(l_7775); t412.next();) { Value p_7778 = t412.now();
(void)({ const Value t413 = get(p_7778, NM(138), SITE(318)); set(p_7778, NM(139), t413, SITE(319)); t413; });
}
{ double k_7779 = 0.0;
for (; (k_7779 < 3.0); (k_7779 = (k_7779 + 1.0))) {
{ double i_7780 = 0.0;
for (; ({ double t416 = i_7780; less(Value(t416), lengthOf(l_7775, SITE(320)), 0); }); (i_7780 = (i_7780 + 1.0))) {
{ double j_7781 = (i_7780 + 1.0);
for (; (({ double t418 = j_7781; less(Value(t418), lengthOf(l_7775, SITE(321)), 0); }) && ({ double t420 = ({ Value t419 = get(element(l_7775, j_7781), NM(113), SITE(322)); (num(t419) - num(get(element(l_7775, i_7780), NM(113), SITE(323)))); }); (t420 < G.SOON_385); })); (j_7781 = (j_7781 + 1.0))) {
{
Value p_7782 = element(l_7775, i_7780); Value q2_7783 = element(l_7775, j_7781);
if ((({ Value t421 = get(p_7782, NM(114), SITE(324)); !equal(t421, get(q2_7783, NM(114), SITE(325))); }) || ({ double t422 = std::floor(num(get(p_7782, NM(140), SITE(326)))); (t422 == std::floor(num(get(q2_7783, NM(140), SITE(327))))); }))) {
continue;
}
double e_7784 = ({ Value t423 = get(q2_7783, NM(139), SITE(328)); (num(t423) - num(get(p_7782, NM(139), SITE(329)))); }); double g_7785 = ((std::fabs(e_7784) > 0.000001) ? Jsign(e_7784) : (({ Value t424 = get(p_7782, NM(140), SITE(330)); less(t424, get(q2_7783, NM(140), SITE(331)), 0); }) ? 1.0 : (-1.0))); double d_7786 = (({ Value t425 = get(q2_7783, NM(138), SITE(332)); (num(t425) - num(get(p_7782, NM(138), SITE(333)))); }) * g_7785); double need3_7787 = ({ double t429 = G.ROOM_384; (t429 * num(({ const Value t426[] = {Value(({ double t428 = G.SOON_385; (t428 - std::fabs(({ Value t427 = get(q2_7783, NM(113), SITE(334)); (num(t427) - num(get(p_7782, NM(113), SITE(335)))); }))); })), Value(0.0), Value((G.SOON_385 - 0.6))}; call(G.ease_258, undefined, t426, uint32_t(3)); }))); });
if ((d_7786 >= need3_7787)) {
continue;
}
double m3_7788 = ((need3_7787 - d_7786) * g_7785); double a2_7789 = (({ Value t431 = get(p_7782, NM(141), SITE(337)); equal(t431, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t430 = get(q2_7783, NM(141), SITE(336)); equal(t430, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t432 = p_7782; const Value t434 = get(t432, NM(138), SITE(338)); const double t435 = (num(t434) - (m3_7788 * a2_7789)); set(t432, NM(138), Value(t435), SITE(339)); t435; });
(void)({ const Value t436 = p_7782; const Value t438 = get(t436, NM(142), SITE(340)); const double t439 = (num(t438) - ((num(get(p_7782, NM(114), SITE(341))) * m3_7788) * a2_7789)); set(t436, NM(142), Value(t439), SITE(342)); t439; });
(void)({ const Value t440 = q2_7783; const Value t442 = get(t440, NM(138), SITE(343)); const Value t443 = add(t442, Value((m3_7788 * (1.0 - a2_7789)))); set(t440, NM(138), t443, SITE(344)); t443; });
(void)({ const Value t444 = q2_7783; const Value t446 = get(t444, NM(142), SITE(345)); const Value t447 = add(t446, Value(((num(get(q2_7783, NM(114), SITE(346))) * m3_7788) * (1.0 - a2_7789)))); set(t444, NM(142), t447, SITE(347)); t447; });
}
} }
} }
} }
return l_7775;
}
// chop 12063
Value f184(Value here3_8848, Value t_8849) { Globals& G = *now_; 
double h4_8850 = Jmod((Jmod(num(t_8849), 24.0) + 24.0), 24.0); double day17_8851 = (0.16 + (0.84 * std::exp((-Jpow(((h4_8850 - 14.8) / 4.3), 2.0))))); Value v_8852 = ({ const Value t2014 = get(here3_8848, NM(344), SITE(1328)); !t2014.none() ? t2014 : Value(2.0); }); Value k_8853 = ({ const Value t2015[] = {Value(day17_8851), Value(1.0), ({ const Value t2016[] = {v_8852, Value(5.0), Value(11.0)}; call(G.ease_258, undefined, t2016, uint32_t(3)); })}; call(G.mix3_256, undefined, t2015, uint32_t(3)); });
return ({ const Value t2017[] = {({ const Value t2018[] = {Value(({ double t2020 = (num(v_8852) * num(k_8853)); (t2020 + (0.5 * num(({ const Value t2019 = get(here3_8848, NM(133), SITE(1329)); truthy(t2019) ? t2019 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_258, undefined, t2018, uint32_t(3)); })}; call(G.clamp4_255, undefined, t2017, uint32_t(1)); });
}
// man4 16459
Value f287(double x_9791, double y_9792, Value q2_9793, Value P15_9767, Value a2_9768, double b_9769, Value K_9766, Value L3_9774, Value on13_9773) { Globals& G = *now_; 
(void)({ const Value t4025 = P15_9767; ({ const Value t4026[] = {add(a2_9768, Value(x_9791)), Value(((b_9769 + y_9792) + 1.54)), Value(0.12), f283(G.SKIN2_702, MISSING, K_9766, L3_9774, on13_9773), Value(false)}; invoke(t4025, NM(261), SITE(2567), t4026, uint32_t(5)); }); });
(void)f286((x_9791 - 0.22), (y_9792 + 0.75), 0.44, 0.66, q2_9793, 0.6, P15_9767, a2_9768, b_9769, K_9766, L3_9774, on13_9773);
if (!truthy(y_9792)) {
(void)f286((x_9791 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P15_9767, a2_9768, b_9769, K_9766, L3_9774, on13_9773);
}
return undefined;
}
// even 20360
Value f410(Value q2_10501, Box* REG_10031) { 
return ({ const Value t5393 = f393(q2_10501, TX(61), REG_10031); truthy(t5393) ? t5393 : f393(q2_10501, TX(232), REG_10031); });
}
// when 21211
Value f489(Value C6_10825, Value d_10826, double m3_10827) { Globals& G = *now_; 
double u_10828 = ({ const double t5824 = Jsign(m3_10827); truthy(t5824) ? t5824 : 1.0; });
if (less(Value((num(element(({ const Value t5825[] = {C6_10825, Value(1.0)}; call(G.at2_847, undefined, t5825, uint32_t(2)); }), 0.0)) * u_10828)), d_10826, 2)) {
return get(C6_10825, NM(561), SITE(3824));
}
double a2_10829 = 0.0; double b_10830 = 1.0;
{ double i_10831 = 15.0;
for (; (i_10831 > 0.0); (i_10831 = (i_10831 - 1.0))) {
if (less(Value((num(element(({ const Value t5827[] = {C6_10825, Value((i_10831 / 16.0))}; call(G.at2_847, undefined, t5827, uint32_t(2)); }), 0.0)) * u_10828)), d_10826, 0)) {
{
(void)(a2_10829 = (i_10831 / 16.0));
(void)(b_10830 = (a2_10829 + (1.0 / 16.0)));
break;
}
}
} }
if ((!truthy(a2_10829) && less(d_10826, Value(0.0), 2))) {
return Value(0.0);
}
{ double i_10832 = 0.0;
for (; (i_10832 < 6.0); (i_10832 = (i_10832 + 1.0))) {
{
double c2_10833 = (({ double t5829 = a2_10829; (t5829 + b_10830); }) / 2.0);
if (less(Value((num(element(({ const Value t5830[] = {C6_10825, Value(c2_10833)}; call(G.at2_847, undefined, t5830, uint32_t(2)); }), 0.0)) * u_10828)), d_10826, 0)) {
(void)(a2_10829 = c2_10833);
} else {
(void)(b_10830 = c2_10833);
}
}
} }
return Value(({ double t5831 = b_10830; (t5831 * num(get(C6_10825, NM(561), SITE(3825)))); }));
}
// mirror3 21705
Value f516(Value c2_11077, Value k_11078, Value T5_11079, Value body3_11080, double w_11081, bool cab3_11082) { Globals& G = *now_; 
Value q2_11083 = (cab3_11082 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_893, k_11078));
if (!truthy(q2_11083)) {
return undefined;
}
const Value t6204 = listOf(q2_11083); Value x_11084 = element(t6204, 0.0); Value y_11085 = element(t6204, 1.0); Value t6205 = element(t6204, 2.0); if (t6205.undef()) t6205 = Value(0.0); Value big3_11086 = t6205;
(void)({ const Value t6207 = (truthy(big3_11086) ? ({ const Value t6206[] = {TX(309)}; call(T5_11079, undefined, t6206, uint32_t(1)); }) : body3_11080); set(c2_11077, NM(27), t6207, SITE(4002)); t6207; });
(void)({ const Value t6209 = ({ const Value t6208[] = {TX(310)}; call(T5_11079, undefined, t6208, uint32_t(1)); }); set(c2_11077, NM(178), t6209, SITE(4003)); t6209; });
(void)({ const double t6210 = (w_11081 * 0.8); set(c2_11077, NM(182), Value(t6210), SITE(4004)); t6210; });
(void)({ const Value t6211 = c2_11077; invoke(t6211, NM(179), SITE(4005), nullptr, uint32_t(0)); });
if (less(big3_11086, Value(1.0), 1)) {
{
(void)({ const Value t6212 = c2_11077; ({ const Value t6213[] = {Value((num(x_11084) - 0.04)), y_11085, Value(0.16), Value(0.5)}; invoke(t6212, NM(244), SITE(4006), t6213, uint32_t(4)); }); });
(void)({ const Value t6214 = c2_11077; ({ const Value t6215[] = {x_11084, add(y_11085, Value(0.56))}; invoke(t6214, NM(186), SITE(4007), t6215, uint32_t(2)); }); });
(void)({ const Value t6216 = c2_11077; ({ const Value t6217[] = {Value((num(x_11084) - 0.22)), add(y_11085, Value(0.6))}; invoke(t6216, NM(185), SITE(4008), t6217, uint32_t(2)); }); });
}
} else {
if (truthy(big3_11086)) {
(void)({ const Value t6218 = c2_11077; ({ const Value t6219[] = {Value((num(x_11084) - 0.1)), y_11085, Value(0.17), Value(0.3)}; invoke(t6218, NM(244), SITE(4009), t6219, uint32_t(4)); }); });
} else {
(void)({ const Value t6220 = c2_11077; ({ const Value t6221[] = {Value((num(x_11084) - 0.02)), add(y_11085, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU12_874)}; invoke(t6220, NM(180), SITE(4010), t6221, uint32_t(7)); }); });
}
}
(void)({ const Value t6222 = c2_11077; invoke(t6222, NM(181), SITE(4011), nullptr, uint32_t(0)); });
(void)({ const Value t6223 = c2_11077; invoke(t6223, NM(183), SITE(4012), nullptr, uint32_t(0)); });
return undefined;
}
// every 23120
Value f559(Value w_11438, Value X_11439, Value kind3_11440) { Globals& G = *now_; 
Value p_11441 = ({ const Value t7181 = w_11438; ({ const Value t7182[] = {X_11439, Value(12.0)}; invoke(t7181, NM(54), SITE(4825), t7182, uint32_t(2)); }); }); double r_11442 = (1.0 / Jmax(0.00001, std::fabs(num(get(p_11441, NM(512), SITE(4826))))));
{ const Value t7183 = kind3_11440; int t7184 = -1; if (t7184 < 0 && equal(t7183, TX(404))) t7184 = 0; if (t7184 < 0 && equal(t7183, TX(405))) t7184 = 1; if (t7184 < 0 && equal(t7183, TX(406))) t7184 = 2; if (t7184 < 0 && equal(t7183, TX(407))) t7184 = 3; if (t7184 < 0 && equal(t7183, TX(98))) t7184 = 4; if (t7184 < 0 && equal(t7183, TX(408))) t7184 = 5; if (t7184 < 0 && equal(t7183, TX(409))) t7184 = 6; if (t7184 < 0) t7184 = 7; switch (t7184) {
case 0: {
return Value(((r_11442 < 400.0) ? 50.0 : 100.0));
}
case 1: {
return Value(((r_11442 < 200.0) ? (50.0 / 3.0) : (100.0 / 3.0)));
}
case 2: {
for (Walk t7185(G.TIGHT_974); t7185.next();) { const Value t7186 = listOf(t7185.now()); Value a2_11443 = element(t7186, 0.0); Value e_11444 = element(t7186, 1.0);
if (less(Value(r_11442), a2_11443, 2)) {
return e_11444;
}
}
return Value(50.0);
}
case 3: {
return Value((equal(get(p_11441, NM(438), SITE(4827)), TX(206)) ? 50.0 : ((r_11442 < 200.0) ? 20.0 : (100.0 / 3.0))));
}
case 4: {
return Value(((r_11442 < 30.0) ? (10.0 / 3.0) : (((r_11442 < 100.0) || (std::fabs(num(get(p_11441, NM(417), SITE(4828)))) >= 0.03)) ? 5.0 : 10.0)));
}
case 5: {
return Value(((r_11442 < 700.0) ? 25.0 : 50.0));
}
case 6: {
return Value(((r_11442 < 260.0) ? 20.0 : 0.0));
}
case 7: {
return Value(((r_11442 < 200.0) ? 25.0 : 50.0));
}
} }
return undefined;
}
// arm3 27303
Value f605(Value q2_11854, Value far7_11855, Value S37_11767, Value P15_11759, Value bone2_11777, Value o_11751, Value skin3_11771, Value sleeve2_11788, Value tp_11770, bool big3_11760, Value tint4_11756, double M7_11753, Value disc_11780, Box* few2_11773, Value got_11774, Value c2_11747, Value line8_11757, double w_11754) { Globals& G = *now_; 
Value a2_11856 = listed({Value(({ Value t8135 = element(S37_11767, 0.0); (num(t8135) - (truthy(far7_11855) ? 0.03 : 0.0)); })), element(S37_11767, 1.0)}); const Value t8139 = listOf(({ const Value t8136[] = {a2_11856, q2_11854, Value(0.28), Value(0.27), Value((truthy(get(P15_11759, NM(576), SITE(5547))) ? 1.0 : ((2.0 * num(({ const Value t8137[] = {Value(({ Value t8138 = element(q2_11854, 1.0); (num(t8138) - num(element(S37_11767, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease2_1075, undefined, t8137, uint32_t(3)); }))) - 1.0)))}; call(G.joint_1081, undefined, t8136, uint32_t(5)); })); Value e_11857 = element(t8139, 0.0); Value b_11858 = element(t8139, 1.0);
(void)({ Value t8140 = listed({a2_11856, e_11857, b_11858}); f597(t8140, Value(0.075), (truthy(get(o_11751, NM(100), SITE(5548))) ? skin3_11771 : sleeve2_11788), few2_11773, got_11774, c2_11747, big3_11760, line8_11757, w_11754); });
if (truthy(get(o_11751, NM(100), SITE(5549)))) {
(void)f597(listed({a2_11856, ({ const Value t8141[] = {a2_11856, e_11857, Value(0.55)}; call(G.mid2_1077, undefined, t8141, uint32_t(3)); })}), Value(0.095), tp_11770, few2_11773, got_11774, c2_11747, big3_11760, line8_11757, w_11754);
}
if (truthy(({ const Value t8146 = ({ const Value t8145 = ({ Value t8143; t8143 = ({ const Value t8144 = get(o_11751, NM(685), SITE(5550)); if (t8144.none()) goto L8142; get(t8144, NM(621), SITE(5551)); }); L8142: t8143; }); !truthy(t8145) ? t8145 : Value(!truthy(far7_11855)); }); !truthy(t8146) ? t8146 : Value(big3_11760); }))) {
(void)({ Value t8148 = listed({a2_11856, e_11857, b_11858}); f599(t8148, 0.026, ({ const Value t8147[] = {get(get(o_11751, NM(685), SITE(5552)), NM(621), SITE(5553))}; call(tint4_11756, undefined, t8147, uint32_t(1)); }), c2_11747, w_11754); });
}
if (((((M7_11753 > G.NEAR2_1083) && !truthy(get(o_11751, NM(685), SITE(5554)))) && !truthy(get(o_11751, NM(100), SITE(5555)))) && !truthy(get(o_11751, NM(304), SITE(5556))))) {
(void)f599(listed({listed({Value((num(({ const Value t8149[] = {element(e_11857, 0.0), element(b_11858, 0.0), Value(0.86)}; call(G.mix4_1074, undefined, t8149, uint32_t(3)); })) - 0.001)), ({ const Value t8150[] = {element(e_11857, 1.0), element(b_11858, 1.0), Value(0.86)}; call(G.mix4_1074, undefined, t8150, uint32_t(3)); })}), listed({({ const Value t8151[] = {element(e_11857, 0.0), element(b_11858, 0.0), Value(0.9)}; call(G.mix4_1074, undefined, t8151, uint32_t(3)); }), ({ const Value t8152[] = {element(e_11857, 1.0), element(b_11858, 1.0), Value(0.9)}; call(G.mix4_1074, undefined, t8152, uint32_t(3)); })})}), 0.082, tp_11770, c2_11747, w_11754);
}
if (!truthy(get(P15_11759, NM(703), SITE(5557)))) {
(void)({ Value t8155 = element(b_11858, 0.0); Value t8156 = element(b_11858, 1.0); double t8157 = (truthy(get(o_11751, NM(685), SITE(5558))) ? 0.042 : 0.036); f603(t8155, t8156, Value(t8157), (truthy(get(o_11751, NM(685), SITE(5563))) ? ({ const Value t8153[] = {get(get(o_11751, NM(685), SITE(5559)), NM(704), SITE(5560))}; call(tint4_11756, undefined, t8153, uint32_t(1)); }) : (truthy(get(o_11751, NM(704), SITE(5562))) ? ({ const Value t8154[] = {get(o_11751, NM(704), SITE(5561))}; call(tint4_11756, undefined, t8154, uint32_t(1)); }) : skin3_11771)), Value(false), few2_11773, got_11774, c2_11747, big3_11760, line8_11757, w_11754); });
}
if (truthy(({ const Value t8159 = ({ const Value t8158 = get(o_11751, NM(705), SITE(5564)); !truthy(t8158) ? t8158 : Value(!truthy(far7_11855)); }); !truthy(t8159) ? t8159 : Value((M7_11753 > 40.0)); }))) {
{
Value q3_11859 = ({ const Value t8160[] = {a2_11856, e_11857, Value(0.42)}; call(G.mid2_1077, undefined, t8160, uint32_t(3)); });
(void)({ Value t8162 = element(q3_11859, 0.0); Value t8163 = element(q3_11859, 1.0); f603(t8162, t8163, Value(0.044), ({ const Value t8161[] = {TX(417)}; call(tint4_11756, undefined, t8161, uint32_t(1)); }), undefined, few2_11773, got_11774, c2_11747, big3_11760, line8_11757, w_11754); });
(void)({ Value t8165 = element(q3_11859, 0.0); Value t8166 = element(q3_11859, 1.0); f603(t8165, t8166, Value(0.029), ({ const Value t8164[] = {get(o_11751, NM(705), SITE(5565))}; call(tint4_11756, undefined, t8164, uint32_t(1)); }), Value(false), few2_11773, got_11774, c2_11747, big3_11760, line8_11757, w_11754); });
}
}
return b_11858;
}
// on13 28830
Value f745(Value f3_12272, Box* c2_12004) { 
return Value(function(w746, "", 1, {Value(reinterpret_cast<uint64_t>(c2_12004), 0), f3_12272}, 2));
}
// R4 29496
Value f759(Value u_12456, Value v_12457, Value bx3_12396, Value ct_12405, Value st4_12406, double by3_12403) { 
return listed({Value(({ Value t10921 = add(bx3_12396, Value((num(u_12456) * num(ct_12405)))); (num(t10921) - (num(v_12457) * num(st4_12406))); })), Value(({ double t10922 = (by3_12403 + (num(u_12456) * num(st4_12406))); (t10922 + (num(v_12457) * num(ct_12405))); }))});
}
// function 29497
Value w760(const Call& c) { (void)c;     Value p_12458 = c[0]; 
return Value((less(p_12458, Value(0.5), 0) ? (1.0 - (num(p_12458) * 4.0)) : ((-3.0) + (num(p_12458) * 4.0))));
}
// beast 30850
Value f800(Value c2_12825, Value name_12826, Value x_12827, Value y_12828, Value m3_12829_p, Value o_12830) { Globals& G = *now_; Box* m3_12829 = box(m3_12829_p); if (missing(o_12830)) o_12830 = Value(object()); 
if (truthy(element(G.SITS_1134, name_12826))) {
return ({ Value t12188 = ({ const Value t12186 = get(o_12830, NM(881), SITE(7785)); truthy(t12186) ? t12186 : element(G.SITS_1134, name_12826); }); Value t12189 = m3_12829->v; f716(c2_12825, t12188, x_12827, y_12828, t12189, ({ Obj* t12187 = object(2); copyInto(t12187, o_12830); t12187->put(NM(812), Value(1.0)); Value{t12187}; })); });
}
if (truthy(element(G.KIN_1118, name_12826))) {
return f716(c2_12825, name_12826, x_12827, y_12828, m3_12829->v, o_12830);
}
if (truthy(element(G.FOWL_1136, name_12826))) {
return f755(c2_12825, name_12826, x_12827, y_12828, m3_12829->v, o_12830);
}
if (truthy(({ const Value t12190 = element(G.WILD_1167, name_12826); !truthy(t12190) ? t12190 : Value(!truthy(get(o_12830, NM(685), SITE(7786)))); }))) {
return ({ const Value t12191 = G.WILD_1167; const Value t12192 = element(t12191, name_12826); ({ const Value t12193[] = {c2_12825, x_12827, y_12828, m3_12829->v, o_12830}; call(t12192, t12191, t12193, uint32_t(5)); }); });
}
Value q2_12831 = ({ const Value t12194[] = {element(G.BEASTS_1171, name_12826)}; call(G.ready2_1172, undefined, t12194, uint32_t(1)); });
if (!truthy(q2_12831)) {
return undefined;
}
(void)(m3_12829->v = Value(({ Value t12196 = m3_12829->v; (num(t12196) * num(({ const Value t12195 = get(o_12830, NM(163), SITE(7787)); truthy(t12195) ? t12195 : Value(1.0); }))); })));
double w_12832 = ({ Value t12198 = ({ const Value t12197 = get(o_12830, NM(4), SITE(7788)); truthy(t12197) ? t12197 : Value(0.8); }); (num(t12198) / num(m3_12829->v)); }); bool step4_12833 = ({ Value t12199 = get(o_12830, NM(141), SITE(7789)); !equal(t12199, ({ 0.0; undefined; })); }); bool big3_12834 = (less(m3_12829->v, Value(5.0), 1) && !truthy(get(o_12830, NM(137), SITE(7790))));
(void)({ const Value t12200 = c2_12825; invoke(t12200, NM(35), SITE(7791), nullptr, uint32_t(0)); });
(void)({ const Value t12201 = c2_12825; ({ const Value t12202[] = {x_12827, y_12828}; invoke(t12201, NM(200), SITE(7792), t12202, uint32_t(2)); }); });
if (truthy(get(o_12830, NM(189), SITE(7793)))) {
(void)({ const Value t12203 = c2_12825; ({ const Value t12204[] = {Value((-num(get(o_12830, NM(189), SITE(7794)))))}; invoke(t12203, NM(597), SITE(7795), t12204, uint32_t(1)); }); });
}
(void)({ const Value t12205 = c2_12825; ({ const Value t12206[] = {Value(({ Value t12208 = ({ const Value t12207 = get(o_12830, NM(144), SITE(7796)); truthy(t12207) ? t12207 : Value(1.0); }); (num(t12208) * num(m3_12829->v)); })), Value((-num(m3_12829->v)))}; invoke(t12205, NM(175), SITE(7797), t12206, uint32_t(2)); }); });
(void)({ const Value t12210 = ({ const Value t12209 = TX(91); set(c2_12825, NM(177), t12209, SITE(7798)); t12209; }); set(c2_12825, NM(176), t12210, SITE(7799)); t12210; });
Value al_12835 = get(c2_12825, NM(30), SITE(7800));
if (truthy(({ const Value t12211 = get(o_12830, NM(807), SITE(7801)); !truthy(t12211) ? t12211 : get(q2_12831, NM(97), SITE(7802)); }))) {
(void)({ const Value t12212 = c2_12825; ({ const Value t12213[] = {Value(0.0), Value(((-num(({ const Value t12214 = global(NM(14), SITE(7803)); ({ Arr* t12215 = array(1); spread(t12215, ({ const Value t12216 = get(q2_12831, NM(97), SITE(7804)); ({ const Value t12217[] = {Value(function(w801, "", 1, {}, 2))}; invoke(t12216, NM(16), SITE(7805), t12217, uint32_t(1)); }); })); const Value t12215r = invoke(t12214, NM(251), SITE(7806), t12215->a, uint32_t(t12215->n)); keep(t12215); t12215r; }); }))) * 0.82))}; invoke(t12212, NM(200), SITE(7807), t12213, uint32_t(2)); }); });
}

if (truthy(get(q2_12831, NM(97), SITE(7808)))) {
{ double i_12851 = 0.0;
for (; ({ double t12219 = i_12851; less(Value(t12219), lengthOf(get(q2_12831, NM(97), SITE(7809)), SITE(7810)), 0); }); (void)(i_12851 = (i_12851 + 2.0))) {
(void)f802(i_12851, true, q2_12831, o_12830, c2_12825, m3_12829, step4_12833, big3_12834);
} }
}
if (truthy(get(o_12830, NM(805), SITE(7811)))) {
{
(void)({ const Value t12220 = c2_12825; invoke(t12220, NM(35), SITE(7812), nullptr, uint32_t(0)); });
(void)({ const Value t12221 = c2_12825; ({ const Value t12222[] = {Value(0.2), Value((num(get(q2_12831, NM(454), SITE(7813))) * 0.55))}; invoke(t12221, NM(200), SITE(7814), t12222, uint32_t(2)); }); });
(void)({ const Value t12223 = c2_12825; ({ const Value t12224[] = {Value((0.36 * num(get(o_12830, NM(805), SITE(7815)))))}; invoke(t12223, NM(597), SITE(7816), t12224, uint32_t(1)); }); });
(void)({ const Value t12225 = c2_12825; ({ const Value t12226[] = {Value((-0.2)), Value(((-num(get(q2_12831, NM(454), SITE(7817)))) * 0.55))}; invoke(t12225, NM(200), SITE(7818), t12226, uint32_t(2)); }); });
}
}
if (truthy(get(q2_12831, NM(152), SITE(7819)))) {
{
const Value t12227 = listOf(get(q2_12831, NM(152), SITE(7820))); Value X_12852 = element(t12227, 0.0); Value Y_12853 = element(t12227, 1.0); Value dx_12854 = element(t12227, 2.0); Value dy_12855 = element(t12227, 3.0); Value T5_12856 = element(t12227, 4.0); double s2_12857 = ({ double t12229 = ((std::sin((num(({ const Value t12228 = get(o_12830, NM(797), SITE(7821)); truthy(t12228) ? t12228 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_12855))); (t12229 + (truthy(get(o_12830, NM(797), SITE(7822))) ? 0.02 : 0.0)); });
(void)({ const Value t12230 = c2_12825; invoke(t12230, NM(179), SITE(7823), nullptr, uint32_t(0)); });
(void)({ const Value t12231 = c2_12825; ({ const Value t12232[] = {X_12852, Y_12853}; invoke(t12231, NM(186), SITE(7824), t12232, uint32_t(2)); }); });
(void)({ const Value t12233 = c2_12825; ({ const Value t12234[] = {add(X_12852, Value((num(dx_12854) * 1.2))), add(Y_12853, Value((num(dy_12855) * 0.4))), add(add(X_12852, dx_12854), Value(s2_12857)), add(Y_12853, dy_12855)}; invoke(t12233, NM(242), SITE(7825), t12234, uint32_t(4)); }); });
(void)({ const Value t12235 = get(o_12830, NM(181), SITE(7826)); set(c2_12825, NM(178), t12235, SITE(7827)); t12235; });
(void)({ const double t12236 = Jmax(num(T5_12856), (0.9 / num(m3_12829->v))); set(c2_12825, NM(182), Value(t12236), SITE(7828)); t12236; });
(void)({ const Value t12237 = c2_12825; invoke(t12237, NM(183), SITE(7829), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_12830, NM(805), SITE(7830)))) {
(void)({ const Value t12238 = c2_12825; invoke(t12238, NM(40), SITE(7831), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_12831, NM(97), SITE(7832)))) {
{ double i_12858 = 1.0;
for (; ({ double t12240 = i_12858; less(Value(t12240), lengthOf(get(q2_12831, NM(97), SITE(7833)), SITE(7834)), 0); }); (void)(i_12858 = (i_12858 + 2.0))) {
(void)f802(i_12858, false, q2_12831, o_12830, c2_12825, m3_12829, step4_12833, big3_12834);
} }
}
if (truthy(get(o_12830, NM(805), SITE(7835)))) {
{
(void)({ const Value t12241 = c2_12825; invoke(t12241, NM(35), SITE(7836), nullptr, uint32_t(0)); });
(void)({ const Value t12242 = c2_12825; ({ const Value t12243[] = {Value(0.2), Value((num(get(q2_12831, NM(454), SITE(7837))) * 0.55))}; invoke(t12242, NM(200), SITE(7838), t12243, uint32_t(2)); }); });
(void)({ const Value t12244 = c2_12825; ({ const Value t12245[] = {Value((0.36 * num(get(o_12830, NM(805), SITE(7839)))))}; invoke(t12244, NM(597), SITE(7840), t12245, uint32_t(1)); }); });
(void)({ const Value t12246 = c2_12825; ({ const Value t12247[] = {Value((-0.2)), Value(((-num(get(q2_12831, NM(454), SITE(7841)))) * 0.55))}; invoke(t12246, NM(200), SITE(7842), t12247, uint32_t(2)); }); });
}
}
double dip2_12837 = ({ Value t12250 = ({ const Value t12248 = get(o_12830, NM(804), SITE(7843)); truthy(t12248) ? t12248 : Value(0.0); }); (num(t12250) * num(({ const Value t12249 = get(q2_12831, NM(882), SITE(7844)); truthy(t12249) ? t12249 : Value(0.0); }))); }); double long5_12838 = (1.0 + ({ Value t12253 = ({ const Value t12251 = get(o_12830, NM(804), SITE(7845)); truthy(t12251) ? t12251 : Value(0.0); }); (num(t12253) * num(({ const Value t12252 = get(q2_12831, NM(95), SITE(7846)); truthy(t12252) ? t12252 : Value(0.0); }))); })); double turn6_12839 = ({ double t12257 = ({ double t12256 = (-num(({ const Value t12254 = get(o_12830, NM(804), SITE(7847)); truthy(t12254) ? t12254 : Value(0.0); }))); (t12256 * num(({ const Value t12255 = get(q2_12831, NM(804), SITE(7848)); truthy(t12255) ? t12255 : Value(0.0); }))); }); (t12257 + (step4_12833 ? (std::sin((num(get(o_12830, NM(141), SITE(7849))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t12258 = get(o_12830, NM(181), SITE(7850)); set(c2_12825, NM(27), t12258, SITE(7851)); t12258; });
(void)({ const Value t12259 = get(o_12830, NM(49), SITE(7852)); set(c2_12825, NM(178), t12259, SITE(7853)); t12259; });
(void)({ const double t12260 = (w_12832 * 2.0); set(c2_12825, NM(182), Value(t12260), SITE(7854)); t12260; });
if (big3_12834) {
{
(void)({ const double t12261 = (num(al_12835) * 0.7); set(c2_12825, NM(30), Value(t12261), SITE(7855)); t12261; });
(void)({ const Value t12262 = c2_12825; ({ const Value t12263[] = {get(q2_12831, NM(126), SITE(7856))}; invoke(t12262, NM(183), SITE(7857), t12263, uint32_t(1)); }); });
if (truthy(get(q2_12831, NM(202), SITE(7858)))) {
{
(void)({ const Value t12264 = c2_12825; invoke(t12264, NM(35), SITE(7859), nullptr, uint32_t(0)); });
(void)({ const Value t12265 = c2_12825; ({ const Value t12266[] = {element(get(q2_12831, NM(253), SITE(7860)), 0.0), Value((num(element(get(q2_12831, NM(253), SITE(7861)), 1.0)) - dip2_12837))}; invoke(t12265, NM(200), SITE(7862), t12266, uint32_t(2)); }); });
(void)({ const Value t12267 = c2_12825; ({ const Value t12268[] = {Value(1.0), Value(long5_12838)}; invoke(t12267, NM(175), SITE(7863), t12268, uint32_t(2)); }); });
(void)({ const Value t12269 = c2_12825; ({ const Value t12270[] = {Value(turn6_12839)}; invoke(t12269, NM(597), SITE(7864), t12270, uint32_t(1)); }); });
(void)({ const Value t12271 = c2_12825; ({ const Value t12272[] = {get(q2_12831, NM(202), SITE(7865))}; invoke(t12271, NM(183), SITE(7866), t12272, uint32_t(1)); }); });
(void)({ const Value t12273 = c2_12825; invoke(t12273, NM(40), SITE(7867), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12274 = al_12835; set(c2_12825, NM(30), t12274, SITE(7868)); t12274; });
}
}
(void)({ const Value t12275 = c2_12825; ({ const Value t12276[] = {get(q2_12831, NM(126), SITE(7869))}; invoke(t12275, NM(181), SITE(7870), t12276, uint32_t(1)); }); });
if (less(m3_12829->v, Value(16.0), 1)) {
{
(void)({ const Value t12278 = ({ const Value t12277[] = {c2_12825, q2_12831}; call(G.veil_1180, undefined, t12277, uint32_t(2)); }); set(c2_12825, NM(27), t12278, SITE(7871)); t12278; });
(void)({ const Value t12279 = c2_12825; ({ const Value t12280[] = {get(q2_12831, NM(126), SITE(7872))}; invoke(t12279, NM(181), SITE(7873), t12280, uint32_t(1)); }); });
}
}
Value see3_12840 = ({ const bool t12282 = (({ Value t12281 = m3_12829->v; (num(t12281) * num(get(q2_12831, NM(454), SITE(7874)))); }) > 9.0); !t12282 ? Value(t12282) : element(G.EYES_1176, name_12826); });
if (truthy(({ const Value t12283 = see3_12840; !truthy(t12283) ? t12283 : Value(!truthy(get(q2_12831, NM(202), SITE(7875)))); }))) {
(void)({ const Value t12284[] = {c2_12825, see3_12840, m3_12829->v, o_12830}; call(G.eye_1181, undefined, t12284, uint32_t(4)); });
}
if (truthy(get(o_12830, NM(685), SITE(7876)))) {
{
Value e_12859 = get(q2_12831, NM(454), SITE(7877)); bool sits_12860 = !truthy(get(q2_12831, NM(97), SITE(7878))); Value Y_12861 = ({ const Value t12285 = get(q2_12831, NM(576), SITE(7879)); truthy(t12285) ? t12285 : Value((0.8 * num(e_12859))); });
(void)({ const Value t12286 = c2_12825; invoke(t12286, NM(179), SITE(7880), nullptr, uint32_t(0)); });
if (sits_12860) {
{
(void)({ const Value t12287 = c2_12825; ({ const Value t12288[] = {Value(((-0.3) * num(e_12859))), Value((0.5 * num(e_12859)))}; invoke(t12287, NM(186), SITE(7881), t12288, uint32_t(2)); }); });
(void)({ const Value t12289 = c2_12825; ({ const Value t12290[] = {Value(((-0.12) * num(e_12859))), Value((0.74 * num(e_12859)))}; invoke(t12289, NM(185), SITE(7882), t12290, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t12291 = c2_12825; ({ const Value t12292[] = {Value(((-0.28) * num(e_12859))), add(Y_12861, Value(0.01))}; invoke(t12291, NM(186), SITE(7883), t12292, uint32_t(2)); }); });
(void)({ const Value t12293 = c2_12825; ({ const Value t12294[] = {Value((0.06 * num(e_12859))), add(Y_12861, Value(0.015))}; invoke(t12293, NM(185), SITE(7884), t12294, uint32_t(2)); }); });
}
}
(void)({ const Value t12295 = get(get(o_12830, NM(685), SITE(7885)), NM(168), SITE(7886)); set(c2_12825, NM(178), t12295, SITE(7887)); t12295; });
(void)({ const double t12297 = ({ double t12296 = ((0.075 * num(e_12859)) + 0.015); Jmax(t12296, (1.2 / num(m3_12829->v))); }); set(c2_12825, NM(182), Value(t12297), SITE(7888)); t12297; });
(void)({ const Value t12298 = c2_12825; invoke(t12298, NM(183), SITE(7889), nullptr, uint32_t(0)); });
if (truthy(({ const Value t12300 = ({ const Value t12299 = get(get(o_12830, NM(685), SITE(7890)), NM(621), SITE(7891)); !truthy(t12299) ? t12299 : Value(big3_12834); }); !truthy(t12300) ? t12300 : Value(!sits_12860); }))) {
{
(void)({ const Value t12301 = c2_12825; invoke(t12301, NM(179), SITE(7892), nullptr, uint32_t(0)); });
(void)({ const Value t12302 = c2_12825; ({ const Value t12303[] = {Value(((-0.4) * num(e_12859))), Value((0.6 * num(e_12859)))}; invoke(t12302, NM(186), SITE(7893), t12303, uint32_t(2)); }); });
(void)({ const Value t12304 = c2_12825; ({ const Value t12305[] = {Value((0.36 * num(e_12859))), Value((0.57 * num(e_12859)))}; invoke(t12304, NM(185), SITE(7894), t12305, uint32_t(2)); }); });
(void)({ const Value t12306 = get(get(o_12830, NM(685), SITE(7895)), NM(621), SITE(7896)); set(c2_12825, NM(178), t12306, SITE(7897)); t12306; });
(void)({ const double t12308 = ({ double t12307 = (0.03 * num(e_12859)); Jmax(t12307, (0.8 / num(m3_12829->v))); }); set(c2_12825, NM(182), Value(t12308), SITE(7898)); t12308; });
(void)({ const Value t12309 = c2_12825; invoke(t12309, NM(183), SITE(7899), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12310 = TX(91); set(c2_12825, NM(177), t12310, SITE(7900)); t12310; });
}
}
if (truthy(({ const Value t12312 = ({ const Value t12311 = get(q2_12831, NM(264), SITE(7901)); !truthy(t12311) ? t12311 : get(o_12830, NM(800), SITE(7902)); }); !truthy(t12312) ? t12312 : Value(!truthy(get(o_12830, NM(685), SITE(7903)))); }))) {
{
(void)({ const Value t12313 = get(o_12830, NM(800), SITE(7904)); set(c2_12825, NM(27), t12313, SITE(7905)); t12313; });
(void)({ const Value t12314 = c2_12825; ({ const Value t12315[] = {get(q2_12831, NM(264), SITE(7906))}; invoke(t12314, NM(181), SITE(7907), t12315, uint32_t(1)); }); });
}
}
(void)({ const double t12316 = w_12832; set(c2_12825, NM(182), Value(t12316), SITE(7908)); t12316; });
if (truthy(({ const Value t12317 = get(q2_12831, NM(883), SITE(7909)); !truthy(t12317) ? t12317 : Value(big3_12834); }))) {
(void)({ const Value t12318 = c2_12825; ({ const Value t12319[] = {get(q2_12831, NM(883), SITE(7910))}; invoke(t12318, NM(183), SITE(7911), t12319, uint32_t(1)); }); });
}
if (truthy(get(q2_12831, NM(836), SITE(7912)))) {
for (Walk t12320(get(q2_12831, NM(836), SITE(7913))); t12320.next();) { const Value t12321 = listOf(t12320.now()); Value X_12862 = element(t12321, 0.0); Value Y_12863 = element(t12321, 1.0); Value R4_12864 = element(t12321, 2.0);
{
if (truthy(({ const Value t12322 = get(o_12830, NM(807), SITE(7914)); !truthy(t12322) ? t12322 : Value(less(Y_12863, Value((num(get(q2_12831, NM(454), SITE(7915))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t12323 = c2_12825; invoke(t12323, NM(179), SITE(7916), nullptr, uint32_t(0)); });
(void)({ const Value t12324 = c2_12825; ({ const Value t12325[] = {X_12862, Y_12863, R4_12864, Value(0.0), Value(G.TAU18_1168)}; invoke(t12324, NM(195), SITE(7917), t12325, uint32_t(5)); }); });
(void)({ const Value t12326 = get(o_12830, NM(181), SITE(7918)); set(c2_12825, NM(27), t12326, SITE(7919)); t12326; });
(void)({ const Value t12327 = c2_12825; invoke(t12327, NM(181), SITE(7920), nullptr, uint32_t(0)); });
if (big3_12834) {
(void)({ const Value t12328 = c2_12825; invoke(t12328, NM(183), SITE(7921), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_12831, NM(202), SITE(7922)))) {
{
(void)({ const Value t12329 = c2_12825; invoke(t12329, NM(35), SITE(7923), nullptr, uint32_t(0)); });
(void)({ const Value t12330 = c2_12825; ({ const Value t12331[] = {element(get(q2_12831, NM(253), SITE(7924)), 0.0), Value((num(element(get(q2_12831, NM(253), SITE(7925)), 1.0)) - dip2_12837))}; invoke(t12330, NM(200), SITE(7926), t12331, uint32_t(2)); }); });
(void)({ const Value t12332 = c2_12825; ({ const Value t12333[] = {Value(1.0), Value(long5_12838)}; invoke(t12332, NM(175), SITE(7927), t12333, uint32_t(2)); }); });
(void)({ const Value t12334 = c2_12825; ({ const Value t12335[] = {Value(turn6_12839)}; invoke(t12334, NM(597), SITE(7928), t12335, uint32_t(1)); }); });
(void)({ const Value t12338 = ({ const Value t12337 = get(o_12830, NM(584), SITE(7929)); truthy(t12337) ? t12337 : (truthy(get(q2_12831, NM(223), SITE(7933))) ? ({ const Value t12336 = get(o_12830, NM(800), SITE(7930)); truthy(t12336) ? t12336 : get(o_12830, NM(181), SITE(7931)); }) : get(o_12830, NM(181), SITE(7932))); }); set(c2_12825, NM(27), t12338, SITE(7934)); t12338; });
(void)({ const Value t12339 = c2_12825; ({ const Value t12340[] = {get(q2_12831, NM(202), SITE(7935))}; invoke(t12339, NM(181), SITE(7936), t12340, uint32_t(1)); }); });
if (truthy(({ const bool t12341 = big3_12834; !t12341 ? Value(t12341) : element(G.FACE2_1179, name_12826); }))) {
{
const Value t12342 = listOf(element(G.FACE2_1179, name_12826)); Value f3_12865 = element(t12342, 0.0); Value X_12866 = element(t12342, 1.0); Value Y_12867 = element(t12342, 2.0); Value R4_12868 = element(t12342, 3.0);
(void)({ const Value t12343 = TX(710); set(c2_12825, NM(27), t12343, SITE(7937)); t12343; });
(void)({ const Value t12344 = c2_12825; ({ const Value t12345[] = {({ const Value t12347 = f3_12865; Value t12346 = get(t12347, NM(253), SITE(7938)); if (!truthy(t12346)) { t12346 = ({ const Value t12348[] = {get(f3_12865, NM(247), SITE(7940))}; call(G.P7_1170, undefined, t12348, uint32_t(1)); }); set(t12347, NM(253), t12346, SITE(7939)); } t12346; })}; invoke(t12344, NM(181), SITE(7941), t12345, uint32_t(1)); }); });
(void)({ const Value t12349 = c2_12825; invoke(t12349, NM(179), SITE(7942), nullptr, uint32_t(0)); });
(void)({ const Value t12350 = c2_12825; ({ const Value t12351[] = {X_12866, Y_12867, R4_12868, Value(0.0), Value(G.TAU18_1168)}; invoke(t12350, NM(195), SITE(7943), t12351, uint32_t(5)); }); });
(void)({ const Value t12352 = TX(711); set(c2_12825, NM(27), t12352, SITE(7944)); t12352; });
(void)({ const Value t12353 = c2_12825; invoke(t12353, NM(181), SITE(7945), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_12831, NM(829), SITE(7946)))) {
{
(void)({ const double t12354 = Jmax(0.075, (1.5 / num(m3_12829->v))); set(c2_12825, NM(182), Value(t12354), SITE(7947)); t12354; });
(void)({ const Value t12356 = ({ const Value t12355 = get(o_12830, NM(829), SITE(7948)); truthy(t12355) ? t12355 : get(o_12830, NM(49), SITE(7949)); }); set(c2_12825, NM(178), t12356, SITE(7950)); t12356; });
(void)({ const Value t12357 = c2_12825; ({ const Value t12358[] = {get(q2_12831, NM(829), SITE(7951))}; invoke(t12357, NM(183), SITE(7952), t12358, uint32_t(1)); }); });
}
}
if (truthy(see3_12840)) {
(void)({ const Value t12359[] = {c2_12825, see3_12840, m3_12829->v, o_12830}; call(G.eye_1181, undefined, t12359, uint32_t(4)); });
}
if (truthy(get(q2_12831, NM(811), SITE(7953)))) {
{
(void)({ const double t12360 = Jmax(w_12832, 0.03); set(c2_12825, NM(182), Value(t12360), SITE(7954)); t12360; });
(void)({ const Value t12362 = ({ const Value t12361 = get(o_12830, NM(829), SITE(7955)); truthy(t12361) ? t12361 : get(o_12830, NM(49), SITE(7956)); }); set(c2_12825, NM(178), t12362, SITE(7957)); t12362; });
(void)({ const Value t12363 = c2_12825; ({ const Value t12364[] = {get(q2_12831, NM(811), SITE(7958))}; invoke(t12363, NM(183), SITE(7959), t12364, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t12365 = get(q2_12831, NM(827), SITE(7960)); !truthy(t12365) ? t12365 : get(o_12830, NM(827), SITE(7961)); }))) {
{
(void)({ const Value t12366 = get(o_12830, NM(827), SITE(7962)); set(c2_12825, NM(27), t12366, SITE(7963)); t12366; });
(void)({ const Value t12367 = c2_12825; invoke(t12367, NM(179), SITE(7964), nullptr, uint32_t(0)); });
(void)({ const Value t12368 = c2_12825; ({ const Value t12369[] = {element(get(q2_12831, NM(827), SITE(7965)), 0.0), element(get(q2_12831, NM(827), SITE(7966)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_12829->v)))), Value(0.0), Value(G.TAU18_1168)}; invoke(t12368, NM(195), SITE(7967), t12369, uint32_t(5)); }); });
(void)({ const Value t12370 = c2_12825; invoke(t12370, NM(181), SITE(7968), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_12830, NM(685), SITE(7969)))) {
{
const Value t12375 = listOf(({ const Value t12372 = q2_12831; Value t12371 = get(t12372, NM(884), SITE(7970)); if (!truthy(t12371)) { t12371 = ({ const Value t12373[] = {({ const Value t12374 = get(q2_12831, NM(885), SITE(7972)); truthy(t12374) ? t12374 : TX(2); })}; call(G.dome_1173, undefined, t12373, uint32_t(1)); }); set(t12372, NM(884), t12371, SITE(7971)); } t12371; })); Value X_12869 = element(t12375, 0.0); Value Y_12870 = element(t12375, 1.0); Value R4_12871 = element(t12375, 2.0);
(void)({ const Value t12376 = c2_12825; invoke(t12376, NM(179), SITE(7973), nullptr, uint32_t(0)); });
(void)({ const Value t12377 = c2_12825; ({ const Value t12378[] = {X_12869, Y_12870, R4_12871, Value(0.0), Value(G.TAU18_1168)}; invoke(t12377, NM(195), SITE(7974), t12378, uint32_t(5)); }); });
(void)({ const Value t12379 = TX(615); set(c2_12825, NM(27), t12379, SITE(7975)); t12379; });
(void)({ const Value t12380 = c2_12825; invoke(t12380, NM(181), SITE(7976), nullptr, uint32_t(0)); });
(void)({ const Value t12381 = TX(420); set(c2_12825, NM(178), t12381, SITE(7977)); t12381; });
(void)({ const double t12382 = Jmax(0.011, (0.8 / num(m3_12829->v))); set(c2_12825, NM(182), Value(t12382), SITE(7978)); t12382; });
(void)({ const Value t12383 = c2_12825; invoke(t12383, NM(183), SITE(7979), nullptr, uint32_t(0)); });
if (big3_12834) {
{
(void)({ const Value t12384 = c2_12825; invoke(t12384, NM(179), SITE(7980), nullptr, uint32_t(0)); });
(void)({ const Value t12385 = c2_12825; ({ const Value t12386[] = {X_12869, Y_12870, Value((num(R4_12871) * 0.8)), Value(1.75), Value(2.65)}; invoke(t12385, NM(195), SITE(7981), t12386, uint32_t(5)); }); });
(void)({ const Value t12387 = TX(421); set(c2_12825, NM(178), t12387, SITE(7982)); t12387; });
(void)({ const double t12388 = Jmax(0.014, (0.9 / num(m3_12829->v))); set(c2_12825, NM(182), Value(t12388), SITE(7983)); t12388; });
(void)({ const Value t12389 = c2_12825; invoke(t12389, NM(183), SITE(7984), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12390 = c2_12825; invoke(t12390, NM(40), SITE(7985), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_12830, NM(805), SITE(7986)))) {
(void)({ const Value t12391 = c2_12825; invoke(t12391, NM(40), SITE(7987), nullptr, uint32_t(0)); });
}
(void)({ const Value t12392 = c2_12825; invoke(t12392, NM(40), SITE(7988), nullptr, uint32_t(0)); });
return undefined;
}
Value w800(const Call& c) { (void)c;  return Value(f800(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 34513
Value w1058(const Call& c) { (void)c;     Value b_14078 = c[0]; 
return ({ const Value t15873 = b_14078; ({ const Value t15874[] = {Value(1.0)}; invoke(t15873, NM(964), SITE(10164), t15874, uint32_t(1)); }); });
}
// function 34681
static Sleeper g1078(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14124 = c[0]; 
Value a2_14125 = ({ const Value t16178 = S37_14124; ({ const Value t16179[] = {TX(991), TX(13)}; invoke(t16178, NM(960), SITE(10386), t16179, uint32_t(2)); }); }); Value b_14126 = ({ const Value t16180 = S37_14124; ({ const Value t16181[] = {({ const Value t16182 = S37_14124; ({ const Value t16183[] = {TX(1048), TX(815), TX(766)}; invoke(t16182, NM(959), SITE(10387), t16183, uint32_t(3)); }); }), TX(13)}; invoke(t16180, NM(960), SITE(10388), t16181, uint32_t(2)); }); });
(void)({ const Value t16184 = b_14126; const Value t16186 = get(t16184, NM(7), SITE(10389)); const double t16187 = (num(t16186) - 0.8); set(t16184, NM(7), Value(t16187), SITE(10390)); t16187; });
(void)(co_await Each{({ const Value t16188 = S37_14124; ({ const Value t16189[] = {({ const Value t16190 = a2_14125; ({ const Value t16191[] = {Value((num(get(S37_14124, NM(7), SITE(10391))) - 0.4)), get(S37_14124, NM(138), SITE(10392))}; invoke(t16190, NM(958), SITE(10393), t16191, uint32_t(2)); }); }), ({ const Value t16192 = b_14126; ({ const Value t16193[] = {add(get(S37_14124, NM(7), SITE(10394)), Value(0.3)), get(S37_14124, NM(138), SITE(10395))}; invoke(t16192, NM(958), SITE(10396), t16193, uint32_t(2)); }); })}; invoke(t16188, NM(299), SITE(10397), t16189, uint32_t(2)); }); })});
(void)({ const double t16194 = 1.0; set(a2_14125, NM(144), Value(t16194), SITE(10398)); t16194; });
(void)({ const double t16195 = 1.0; set(b_14126, NM(144), Value(t16195), SITE(10399)); t16195; });
(void)(co_await Each{({ const Value t16196 = S37_14124; ({ const Value t16197[] = {({ const Value t16198 = a2_14125; ({ const Value t16199[] = {TX(785), Value(6.0)}; invoke(t16198, NM(962), SITE(10400), t16199, uint32_t(2)); }); }), ({ const Value t16200 = b_14126; ({ const Value t16201[] = {TX(886), Value(6.0)}; invoke(t16200, NM(962), SITE(10401), t16201, uint32_t(2)); }); })}; invoke(t16196, NM(299), SITE(10402), t16197, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16202 = S37_14124; ({ const Value t16203[] = {({ const Value t16204 = b_14126; ({ const Value t16205[] = {TX(1120), Value(2.0)}; invoke(t16204, NM(962), SITE(10403), t16205, uint32_t(2)); }); }), ({ const Value t16206 = a2_14125; ({ const Value t16207[] = {TX(826), Value(2.0)}; invoke(t16206, NM(962), SITE(10404), t16207, uint32_t(2)); }); })}; invoke(t16202, NM(299), SITE(10405), t16203, uint32_t(2)); }); })});
(void)({ const Value t16208 = S37_14124; ({ const Value t16209[] = {TX(1120), Value((-18.0)), b_14126}; invoke(t16208, NM(943), SITE(10406), t16209, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16210 = S37_14124; ({ const Value t16211[] = {({ const Value t16212 = a2_14125; ({ const Value t16213[] = {Value(1.0)}; invoke(t16212, NM(964), SITE(10407), t16213, uint32_t(1)); }); }), ({ const Value t16214 = b_14126; ({ const Value t16215[] = {Value(1.0), made(SHAPE(219), {Value(true)})}; invoke(t16214, NM(964), SITE(10408), t16215, uint32_t(2)); }); })}; invoke(t16210, NM(299), SITE(10409), t16211, uint32_t(2)); }); })});
co_return undefined;
}
Value w1078(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1078(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35156
static Sleeper g1164(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14301 = c[0]; 
Value l_14302 = ({ const Value t17285 = ({ const Value t17281 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t17282[] = {Value(0.0), ({ const Value t17283 = S37_14301; ({ const Value t17284[] = {Value(2.0), Value(3.0)}; invoke(t17283, NM(959), SITE(11148), t17284, uint32_t(2)); }); })}; invoke(t17281, NM(231), SITE(11149), t17282, uint32_t(2)); }); }); ({ const Value t17286[] = {Value(function(w1165, "", 0, {S37_14301}, 2))}; invoke(t17285, NM(16), SITE(11150), t17286, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17287 = S37_14301; ({ Arr* t17288 = array(1); spread(t17288, ({ const Value t17289 = l_14302; ({ const Value t17290[] = {Value(function(w1166, "", 2, {S37_14301}, 2))}; invoke(t17289, NM(16), SITE(11151), t17290, uint32_t(1)); }); })); const Value t17288r = invoke(t17287, NM(299), SITE(11152), t17288->a, uint32_t(t17288->n)); keep(t17288); t17288r; }); })});
(void)({ const double t17291 = (-1.0); set(element(l_14302, 0.0), NM(144), Value(t17291), SITE(11153)); t17291; });
(void)({ const Value t17292 = S37_14301; ({ const Value t17293[] = {TX(1158), Value((-21.0)), element(l_14302, 0.0), Value(0.7)}; invoke(t17292, NM(943), SITE(11154), t17293, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17294 = S37_14301; ({ Arr* t17295 = array(1); spread(t17295, ({ const Value t17296 = l_14302; ({ const Value t17297[] = {Value(function(w1167, "", 2, {S37_14301}, 2))}; invoke(t17296, NM(16), SITE(11155), t17297, uint32_t(1)); }); })); const Value t17295r = invoke(t17294, NM(299), SITE(11156), t17295->a, uint32_t(t17295->n)); keep(t17295); t17295r; }); })});
(void)({ const Value t17298 = S37_14301; ({ const Value t17299[] = {TX(1138), Value((-23.0)), element(l_14302, 0.0), Value(0.5)}; invoke(t17298, NM(943), SITE(11157), t17299, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17300 = S37_14301; ({ Arr* t17301 = array(1); spread(t17301, ({ const Value t17302 = l_14302; ({ const Value t17303[] = {Value(function(w1168, "", 1, {}, 2))}; invoke(t17302, NM(16), SITE(11158), t17303, uint32_t(1)); }); })); const Value t17301r = invoke(t17300, NM(299), SITE(11159), t17301->a, uint32_t(t17301->n)); keep(t17301); t17301r; }); })});
co_return undefined;
}
Value w1164(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1164(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35165
static Sleeper g1169(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14308 = c[0]; 
Value a2_14309 = ({ const Value t17317 = S37_14308; ({ const Value t17318[] = {({ const Value t17319 = S37_14308; ({ const Value t17320[] = {TX(766), made(SHAPE(239), {TX(1160), TX(1160), Value(1.0), Value(1.0), Value(6.0), TX(1161), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t17319, NM(949), SITE(11168), t17320, uint32_t(2)); }); }), TX(13)}; invoke(t17317, NM(960), SITE(11169), t17318, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17321 = a2_14309; ({ const Value t17322[] = {get(S37_14308, NM(7), SITE(11170)), get(S37_14308, NM(138), SITE(11171))}; invoke(t17321, NM(958), SITE(11172), t17322, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17323 = a2_14309; ({ const Value t17324[] = {TX(1162), Value(6.0)}; invoke(t17323, NM(962), SITE(11173), t17324, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17325 = a2_14309; ({ const Value t17326[] = {TX(1013), Value(3.4)}; invoke(t17325, NM(962), SITE(11174), t17326, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17327 = a2_14309; ({ const Value t17328[] = {Value(1.0)}; invoke(t17327, NM(964), SITE(11175), t17328, uint32_t(1)); }); })});
co_return undefined;
}
Value w1169(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1169(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35295
static Sleeper g1184(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14343 = c[0]; 
Value v_14344 = (co_await Each{({ const Value t17543 = S37_14343; ({ const Value t17544[] = {made(SHAPE(256), {TX(1211)})}; invoke(t17543, NM(970), SITE(11296), t17544, uint32_t(1)); }); })});
if (!truthy(v_14344)) {
co_return undefined;
}
Value s2_14345 = ({ const Value t17545 = S37_14343; ({ const Value t17546[] = {TX(857), Value((num(get(v_14344, NM(386), SITE(11297))) - 0.8)), Value((num(get(v_14344, NM(138), SITE(11298))) - 0.1)), made(SHAPE(257), {Value(0.9), Value(0.5)})}; invoke(t17545, NM(967), SITE(11299), t17546, uint32_t(4)); }); }); Value a2_14346 = ({ const Value t17547 = v_14344; ({ const Value t17548[] = {TX(778)}; invoke(t17547, NM(964), SITE(11300), t17548, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17549 = a2_14346; ({ const Value t17550[] = {Value((num(get(v_14344, NM(386), SITE(11301))) - 0.7)), get(v_14344, NM(114), SITE(11302)), made(SHAPE(219), {Value(true)})}; invoke(t17549, NM(958), SITE(11303), t17550, uint32_t(3)); }); })});
(void)({ const Value t17551 = S37_14343; ({ const Value t17552[] = {TX(1212), Value((-14.0)), a2_14346}; invoke(t17551, NM(943), SITE(11304), t17552, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17553 = a2_14346; ({ const Value t17554[] = {TX(1031), Value(2.4)}; invoke(t17553, NM(962), SITE(11305), t17554, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17555 = a2_14346; ({ const Value t17556[] = {TX(891), Value(4.0), made(SHAPE(119), {TX(259)})}; invoke(t17555, NM(962), SITE(11306), t17556, uint32_t(3)); }); })});
Value b_14347 = ({ const Value t17557 = S37_14343; ({ const Value t17558[] = {TX(1091), TX(250)}; invoke(t17557, NM(960), SITE(11307), t17558, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17559 = b_14347; ({ const Value t17560[] = {add(get(v_14344, NM(386), SITE(11308)), Value(0.5)), get(v_14344, NM(114), SITE(11309))}; invoke(t17559, NM(958), SITE(11310), t17560, uint32_t(2)); }); })});
(void)({ const Value t17561 = TX(787); set(b_14347, NM(58), t17561, SITE(11311)); t17561; });
(void)(co_await Each{({ const Value t17562 = S37_14343; ({ const Value t17563[] = {({ const Value t17564 = b_14347; ({ const Value t17565[] = {TX(1213), Value(6.0), made(SHAPE(214), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t17564, NM(962), SITE(11312), t17565, uint32_t(3)); }); }), ({ const Value t17566 = a2_14346; ({ const Value t17567[] = {TX(856), Value(6.0)}; invoke(t17566, NM(962), SITE(11313), t17567, uint32_t(2)); }); })}; invoke(t17562, NM(299), SITE(11314), t17563, uint32_t(2)); }); })});
(void)({ const Value t17568 = S37_14343; ({ const Value t17569[] = {TX(1087), Value((-16.0)), b_14347}; invoke(t17568, NM(943), SITE(11315), t17569, uint32_t(3)); }); });
(void)({ const double t17570 = 0.9; set(s2_14345, NM(991), Value(t17570), SITE(11316)); t17570; });
(void)(co_await Each{({ const Value t17571 = S37_14343; ({ const Value t17572[] = {({ const Value t17573 = b_14347; ({ const Value t17574[] = {TX(443), Value(3.0), made(SHAPE(214), {Value((-1.0)), TX(908)})}; invoke(t17573, NM(962), SITE(11317), t17574, uint32_t(3)); }); }), ({ const Value t17575 = a2_14346; ({ const Value t17576[] = {TX(874), Value(3.0)}; invoke(t17575, NM(962), SITE(11318), t17576, uint32_t(2)); }); })}; invoke(t17571, NM(299), SITE(11319), t17572, uint32_t(2)); }); })});
(void)({ const bool t17577 = true; set(s2_14345, NM(968), Value(t17577), SITE(11320)); t17577; });
(void)(co_await Each{({ const Value t17578 = S37_14343; ({ const Value t17579[] = {({ const Value t17580 = b_14347; ({ const Value t17581[] = {TX(910), Value(2.0)}; invoke(t17580, NM(962), SITE(11321), t17581, uint32_t(2)); }); }), ({ const Value t17582 = a2_14346; ({ const Value t17583[] = {TX(826), Value(2.0)}; invoke(t17582, NM(962), SITE(11322), t17583, uint32_t(2)); }); })}; invoke(t17578, NM(299), SITE(11323), t17579, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17584 = S37_14343; ({ const Value t17585[] = {({ const Value t17586 = a2_14346; ({ const Value t17587[] = {TX(1214), Value(1.6)}; invoke(t17586, NM(962), SITE(11324), t17587, uint32_t(2)); }); }), ({ const Value t17588 = b_14347; ({ const Value t17589[] = {TX(1214), Value(1.6)}; invoke(t17588, NM(962), SITE(11325), t17589, uint32_t(2)); }); })}; invoke(t17584, NM(299), SITE(11326), t17585, uint32_t(2)); }); })});
(void)({ const Value t17590 = S37_14343; ({ const Value t17591[] = {({ const Value t17592 = b_14347; invoke(t17592, NM(475), SITE(11327), nullptr, uint32_t(0)); })}; invoke(t17590, NM(342), SITE(11328), t17591, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17593 = v_14344; ({ const Value t17594[] = {a2_14346}; invoke(t17593, NM(971), SITE(11329), t17594, uint32_t(1)); }); })});
(void)({ const Value t17595 = v_14344; invoke(t17595, NM(972), SITE(11330), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17596 = S37_14343; ({ const Value t17597[] = {Value(1.6)}; invoke(t17596, NM(894), SITE(11331), t17597, uint32_t(1)); }); })});
(void)({ const Value t17598 = v_14344; invoke(t17598, NM(973), SITE(11332), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1184(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1184(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36342
static Sleeper g1299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14606 = c[0]; 
Value c2_14607 = ({ const Value t19805 = S37_14606; ({ const Value t19806[] = {TX(1263), add(get(S37_14606, NM(7), SITE(12887)), Value(0.6)), add(get(S37_14606, NM(138), SITE(12888)), Value(0.06)), made(SHAPE(270), {TX(931), Value(2.0), listed({TX(932), TX(933), TX(934)})})}; invoke(t19805, NM(967), SITE(12889), t19806, uint32_t(4)); }); }); Value a2_14608 = ({ const Value t19807 = S37_14606; ({ const Value t19808[] = {TX(765), TX(13)}; invoke(t19807, NM(960), SITE(12890), t19808, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19809 = a2_14608; ({ const Value t19810[] = {Value((num(get(S37_14606, NM(7), SITE(12891))) - 0.8)), get(S37_14606, NM(138), SITE(12892))}; invoke(t19809, NM(958), SITE(12893), t19810, uint32_t(2)); }); })});
(void)({ const double t19811 = 1.0; set(a2_14608, NM(144), Value(t19811), SITE(12894)); t19811; });
(void)(co_await Each{({ const Value t19812 = a2_14608; ({ const Value t19813[] = {TX(212), Value(4.0)}; invoke(t19812, NM(962), SITE(12895), t19813, uint32_t(2)); }); })});
Value l_14609 = Value(array());
{ double i_14610 = 0.0;
for (; (i_14610 < 6.0); (i_14610 = (i_14610 + 1.0))) {
(void)({ const Value t19815 = l_14609; ({ const Value t19816[] = {({ const Value t19817 = S37_14606; ({ const Value t19818[] = {TX(1141), null, made(SHAPE(212), {({ Value t19819 = add(element(get(S37_14606, NM(347), SITE(12896)), 1.0), Value(1.0)); add(t19819, Value((i_14610 * 0.9))); }), Value(({ double t19820 = (num(get(S37_14606, NM(138), SITE(12897))) - 0.2); (t19820 + (i_14610 * 0.06)); })), ({ const Value t19821 = S37_14606; ({ const Value t19822[] = {Value(0.8), Value(1.15)}; invoke(t19821, NM(145), SITE(12898), t19822, uint32_t(2)); }); })})}; invoke(t19817, NM(961), SITE(12899), t19818, uint32_t(3)); }); })}; invoke(t19815, NM(2), SITE(12900), t19816, uint32_t(1)); }); });
} }
(void)({ const Value t19823 = S37_14606; ({ const Value t19824[] = {TX(674), Value((-6.0)), element(l_14609, 0.0)}; invoke(t19823, NM(943), SITE(12901), t19824, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19825 = S37_14606; ({ Arr* t19826 = array(1); spread(t19826, ({ const Value t19827 = l_14609; ({ const Value t19828[] = {Value(function(w1300, "", 2, {S37_14606}, 2))}; invoke(t19827, NM(16), SITE(12902), t19828, uint32_t(1)); }); })); const Value t19826r = invoke(t19825, NM(299), SITE(12903), t19826->a, uint32_t(t19826->n)); keep(t19826); t19826r; }); })});
(void)({ const Value t19829 = l_14609; ({ const Value t19830[] = {Value(function(w1301, "", 2, {S37_14606}, 2))}; invoke(t19829, NM(21), SITE(12904), t19830, uint32_t(1)); }); });
(void)({ const Value t19831 = S37_14606; ({ const Value t19832[] = {TX(1090), Value((-10.0)), a2_14608}; invoke(t19831, NM(943), SITE(12905), t19832, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19833 = a2_14608; ({ const Value t19834[] = {TX(1031), Value(1.5)}; invoke(t19833, NM(962), SITE(12906), t19834, uint32_t(2)); }); })});
(void)({ const Value t19835 = TX(720); set(a2_14608, NM(58), t19835, SITE(12907)); t19835; });
{ double i_14615 = 0.0;
for (; (i_14615 < 3.0); (i_14615 = (i_14615 + 1.0))) {
{
(void)(co_await Each{({ const Value t19837 = a2_14608; ({ const Value t19838[] = {Value(({ double t19839 = (num(get(S37_14606, NM(7), SITE(12908))) - 0.8); (t19839 + (i_14615 * 0.9)); })), get(S37_14606, NM(138), SITE(12909)), made(SHAPE(219), {Value(true)})}; invoke(t19837, NM(958), SITE(12910), t19838, uint32_t(3)); }); })});
(void)({ const Value t19840 = S37_14606; ({ const Value t19841[] = {TX(674), Value((-8.0)), element(l_14609, i_14615)}; invoke(t19840, NM(943), SITE(12911), t19841, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19842 = a2_14608; ({ const Value t19843[] = {TX(721), Value(1.6)}; invoke(t19842, NM(962), SITE(12912), t19843, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19844 = S37_14606; ({ const Value t19845[] = {Value(1.0)}; invoke(t19844, NM(894), SITE(12913), t19845, uint32_t(1)); }); })});
}
} }
(void)({ const Value t19846 = l_14609; ({ const Value t19847[] = {Value(function(w1302, "", 1, {}, 2))}; invoke(t19846, NM(21), SITE(12914), t19847, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19848 = S37_14606; ({ Arr* t19849 = array(1); spread(t19849, ({ const Value t19850 = l_14609; ({ const Value t19851[] = {Value(function(w1303, "", 2, {S37_14606}, 2))}; invoke(t19850, NM(16), SITE(12915), t19851, uint32_t(1)); }); })); const Value t19849r = invoke(t19848, NM(299), SITE(12916), t19849->a, uint32_t(t19849->n)); keep(t19849); t19849r; }); })});
(void)({ const Value t19852 = ({ 0.0; undefined; }); set(a2_14608, NM(58), t19852, SITE(12917)); t19852; });
(void)(co_await Each{({ const Value t19853 = a2_14608; ({ const Value t19854[] = {TX(856), Value(3.0)}; invoke(t19853, NM(962), SITE(12918), t19854, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19855 = a2_14608; ({ const Value t19856[] = {TX(826), Value(2.0)}; invoke(t19855, NM(962), SITE(12919), t19856, uint32_t(2)); }); })});
(void)({ const bool t19857 = true; set(c2_14607, NM(968), Value(t19857), SITE(12920)); t19857; });
(void)(co_await Each{({ const Value t19858 = a2_14608; ({ const Value t19859[] = {Value((-1.0))}; invoke(t19858, NM(964), SITE(12921), t19859, uint32_t(1)); }); })});
co_return undefined;
}
Value w1299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37413
static Sleeper g1419(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14965 = c[0]; 
Value a2_14966 = ({ const Value t21979 = S37_14965; ({ const Value t21980[] = {TX(778), ({ const Value t21981 = S37_14965; ({ const Value t21982[] = {TX(13), TX(9)}; invoke(t21981, NM(959), SITE(14273), t21982, uint32_t(2)); }); })}; invoke(t21979, NM(960), SITE(14274), t21980, uint32_t(2)); }); });
(void)({ const Value t21983 = ({ 0.0; undefined; }); set(a2_14966, NM(58), t21983, SITE(14275)); t21983; });
(void)(co_await Each{({ const Value t21984 = a2_14966; ({ const Value t21985[] = {({ Value t21988 = get(G.WC_1321, NM(899), SITE(14276)); add(t21988, Value((num(({ const Value t21986 = S37_14965; ({ const Value t21987[] = {Value((-1.0)), Value(1.0)}; invoke(t21986, NM(959), SITE(14277), t21987, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_1360}; invoke(t21984, NM(958), SITE(14278), t21985, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21989[] = {S37_14965, a2_14966}; call(G.toilet_6524, undefined, t21989, uint32_t(2)); })});
if (truthy(({ const Value t21990 = S37_14965; ({ const Value t21991[] = {Value(0.4)}; invoke(t21990, NM(253), SITE(14279), t21991, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21992 = a2_14966; ({ const Value t21993[] = {TX(825), Value(3.0)}; invoke(t21992, NM(962), SITE(14280), t21993, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21994 = a2_14966; ({ const Value t21995[] = {Value(0.0), G.slow2_1360}; invoke(t21994, NM(964), SITE(14281), t21995, uint32_t(2)); }); })});
co_return undefined;
}
Value w1419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moon 39050
Value f1473(Value P15_15153) { Globals& G = *now_; 
Value MO_15154 = listed({TX(64)});
(void)({ Value t23187 = made(SHAPE(287), {TX(71), Value(3.0)}); f1474(TX(1401), 0.0, t23187, Value(function(w1477, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23188 = made(SHAPE(287), {listed({TX(71), TX(772)}), Value(3.0)}); f1474(TX(1402), 0.0, t23188, Value(function(w1478, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23189 = made(SHAPE(287), {listed({TX(763), TX(772)}), Value(6.0)}); f1474(TX(1403), 0.0, t23189, Value(function(w1479, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23190 = made(SHAPE(287), {listed({TX(772), TX(763), TX(71)}), Value(5.0)}); f1474(TX(1404), 0.0, t23190, Value(function(w1480, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23191 = made(SHAPE(287), {listed({TX(772), TX(763)}), Value(7.0)}); f1474(TX(1405), 0.0, t23191, Value(function(w1486, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23192 = made(SHAPE(287), {listed({TX(71), TX(772)}), Value(4.0)}); f1474(TX(1406), 2.0, t23192, Value(function(w1491, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23193 = made(SHAPE(287), {listed({TX(772), TX(71)}), Value(4.0)}); f1474(TX(1407), 1.0, t23193, Value(function(w1492, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23194 = made(SHAPE(301), {listed({TX(71), TX(772)}), Value(6.0), TX(1369)}); f1474(TX(1408), 2.0, t23194, Value(function(w1495, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23195 = made(SHAPE(301), {listed({TX(772), TX(71)}), Value(6.0), TX(1369)}); f1474(TX(1409), 3.0, t23195, Value(function(w1500, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23196 = made(SHAPE(302), {TX(763), Value(1.0), TX(1369), Value(true)}); f1474(TX(1410), 3.0, t23196, Value(function(w1503, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23197 = made(SHAPE(287), {listed({TX(763), TX(772)}), Value(5.0)}); f1475(TX(1411), 0.0, t23197, Value(function(w1504, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23198 = made(SHAPE(287), {listed({TX(71), TX(772), TX(763)}), Value(3.4)}); f1475(TX(1412), 0.0, t23198, Value(function(w1511, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23199 = made(SHAPE(287), {listed({TX(71), TX(772)}), Value(3.0)}); f1476(TX(1413), 0.0, t23199, Value(function(w1512, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23200 = made(SHAPE(290), {TX(71), Value(1.0), TX(1354)}); f1476(TX(1414), 0.0, t23200, Value(function(w1513, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23201 = made(SHAPE(287), {listed({TX(772), TX(763)}), Value(5.0)}); f1475(TX(1415), 1.0, t23201, Value(function(w1514, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23202 = made(SHAPE(287), {listed({TX(71), TX(772), TX(763)}), Value(6.0)}); f1475(TX(1416), 1.0, t23202, Value(function(w1515, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23203 = made(SHAPE(287), {listed({TX(71), TX(772)}), Value(6.0)}); f1475(TX(1417), 1.0, t23203, Value(function(w1522, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23204 = made(SHAPE(287), {listed({TX(772), TX(763)}), Value(5.0)}); f1475(TX(1418), 1.0, t23204, Value(function(w1529, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23205 = made(SHAPE(301), {TX(71), Value(6.0), TX(1369)}); f1475(TX(1419), 2.0, t23205, Value(function(w1530, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23206 = made(SHAPE(287), {listed({TX(71), TX(772)}), Value(4.0)}); f1475(TX(1420), 2.0, t23206, Value(function(w1536, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ Value t23207 = made(SHAPE(301), {listed({TX(71), TX(772)}), Value(6.0), TX(1369)}); f1475(TX(1421), 3.0, t23207, Value(function(w1539, "", 1, {}, 0)), P15_15153, MO_15154); });
(void)({ G.idle_6536; undefined; });
return undefined;
}
// via 39514
Value f1554(Value t_15366, Value x2_15367, Value z2_15368) { 
return (less(z2_15368, Value(25.42), 1) ? listed({listed({add(t_15366, Value((less(x2_15367, t_15366, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_15366, Value((less(x2_15367, t_15366, 0) ? (-2.12) : 2.12))), z2_15368})}) : listed({listed({x2_15367, Value(24.3)})}));
}
// shadow 40758
Value f1569(Value K_15487, Value x_15488, Value y_15489, double w_15490) { Globals& G = *now_; 
if ((less(get(get(K_15487, NM(191), SITE(15899)), NM(291), SITE(15900)), Value(0.05), 1) && !truthy(get(K_15487, NM(908), SITE(15901))))) {
(void)({ Value t24447 = get(K_15487, NM(159), SITE(15902)); Value t24448 = ({ const Value t24446[] = {Value(1.1), Value((w_15490 * 0.09))}; call(G.max8_1404, undefined, t24446, uint32_t(2)); }); Value t24449 = Value(function(w1570, "", 1, {K_15487}, 2)); f74(t24447, x_15488, y_15489, w_15490, t24448, t24449, (0.28 * num(get(get(K_15487, NM(191), SITE(15903)), NM(291), SITE(15904))))); });
}
return undefined;
}
// function 47474
Value w1707(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_16656 = c.fn->held_()[0];  Value l_16667 = c[0]; 
return ({ const Value t27000 = ({ const Value t26999[] = {l_16667}; call(G.split_1521, undefined, t26999, uint32_t(1)); }); ({ const Value t27001[] = {Value(function(w1708, "", 1, {ax2_16656}, 2))}; invoke(t27000, NM(16), SITE(17743), t27001, uint32_t(1)); }); });
}
// crown3 47671
Value f1732(Value q2_16803, Value lit7_16748, Value ctx_16713, double W9_16738, Value lv_16726, double fin2_16728, double u_16739, Value base10_16741, Value P15_16730, Value topL_16744, Value footL_16745, Value lum2_16734, Value fill_16733, Value d_16720) { 
for (Walk t27369(lit7_16748); t27369.next();) { Value l_16804 = t27369.now();
(void)({ double t27371 = (((W9_16738 * 0.5) + (equal(lv_16726, Value(2.0)) ? (1.1 + (0.3 * fin2_16728)) : 0.8)) / u_16739); Value t27372 = element(l_16804, 0.0); Value t27373 = element(l_16804, 1.0); Value t27374 = f1730(l_16804, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_16713, topL_16744, footL_16745, lum2_16734, fill_16733, d_16720); f511(ctx_16713, q2_16803, t27371, t27372, t27373, t27374, ({ double t27370 = (num(base10_16741) * num(element(l_16804, 2.0))); (t27370 * (truthy(get(P15_16730, NM(1146), SITE(18103))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// shine5 47925
Value f1751(Value S37_16899, Value c2_16900, Value night11_16766, Value ctx_16713, Value tone3_16731) { Globals& G = *now_; 
if (equal(get(c2_16900, NM(213), SITE(18369)), night11_16766)) {
return get(c2_16900, NM(265), SITE(18370));
}
Value g_16901 = ({ const Value t27705 = ctx_16713; ({ Arr* t27706 = array(2); spread(t27706, get(c2_16900, NM(130), SITE(18371))); spread(t27706, get(c2_16900, NM(533), SITE(18372))); const Value t27706r = invoke(t27705, NM(294), SITE(18373), t27706->a, uint32_t(t27706->n)); keep(t27706); t27706r; }); }); Value l_16902 = ({ const Value t27712 = ({ Value t27708; t27708 = ({ const Value t27709 = element(G.STUFF_1543, S37_16899); if (t27709.none()) goto L27707; element(t27709, 0.0); }); L27707: t27708; }); truthy(t27712) ? t27712 : listed({({ const Value t27710[] = {S37_16899, TX(342), Value(0.18)}; call(G.mix5_1562, undefined, t27710, uint32_t(3)); }), S37_16899, ({ const Value t27711[] = {S37_16899, TX(1590), Value(0.45)}; call(G.mix5_1562, undefined, t27711, uint32_t(3)); })}); });
(void)({ const Value t27713 = l_16902; ({ const Value t27714[] = {Value(function(w1752, "", 2, {g_16901, l_16902, tone3_16731}, 2))}; invoke(t27713, NM(21), SITE(18374), t27714, uint32_t(1)); }); });
(void)({ const Value t27715 = night11_16766; set(c2_16900, NM(213), t27715, SITE(18375)); t27715; });
return ({ const Value t27716 = g_16901; set(c2_16900, NM(265), t27716, SITE(18376)); t27716; });
}
// wheel6 48503
Value f1776(Value w_17041, Value n3_17042, Value o_16718, Value ctx_16713, Value roll4_16740, Value dir_16722, Value p_16721, Value lv_16726, double W9_16738, double u_16739, Value base10_16741, Value P15_16730, Value rubber2_16753, Value ink2_16732, Value tone3_16731, double fin2_16728, Value a2_16719, bool bare6_16729, bool tiny_16737) { Globals& G = *now_; 
if (truthy(({ const bool t28379 = (less(n3_17042, Value(0.0), 1) && equal(n3_17042, get(o_16718, NM(1161), SITE(18872)))); t28379 ? Value(t28379) : ({ Value t28376; t28376 = ({ const Value t28377 = get(o_16718, NM(892), SITE(18873)); if (t28377.none()) goto L28375; ({ const Value t28378[] = {n3_17042}; invoke(t28377, NM(305), SITE(18874), t28378, uint32_t(1)); }); }); L28375: t28376; }); }))) {
return undefined;
}
bool burst_17043 = equal(n3_17042, get(o_16718, NM(681), SITE(18875))); double low9_17044 = (burst_17043 ? (Jmax(0.0, (({ Value t28380 = get(w_17041, NM(157), SITE(18876)); (num(t28380) - num(get(w_17041, NM(226), SITE(18877)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t28381 = ctx_16713; invoke(t28381, NM(35), SITE(18878), nullptr, uint32_t(0)); });
(void)({ const Value t28382 = ctx_16713; ({ const Value t28383[] = {Value((num(get(w_17041, NM(7), SITE(18879))) * 100.0)), Value(((num(get(w_17041, NM(157), SITE(18880))) * 100.0) - low9_17044))}; invoke(t28382, NM(200), SITE(18881), t28383, uint32_t(2)); }); });
double R4_17045 = (num(get(w_17041, NM(157), SITE(18882))) * 100.0); double r_17046 = (num(get(w_17041, NM(226), SITE(18883))) * 100.0);
(void)({ const Value t28384 = ctx_16713; invoke(t28384, NM(179), SITE(18884), nullptr, uint32_t(0)); });
if (burst_17043) {
{
double N8_17057 = 26.0; double q2_17058 = (num((truthy(n3_17042) ? ({ const Value t28385 = get(o_16718, NM(1162), SITE(18885)); !t28385.none() ? t28385 : roll4_16740; }) : roll4_16740)) * num(dir_16722)); double floor9_17059 = (low9_17044 - R4_17045);
{ double m3_17063 = 0.0;
for (; (m3_17063 < N8_17057); (m3_17063 = (m3_17063 + 1.0))) {
{
double e_17064 = ((-q2_17058) + (({ double t28387 = m3_17063; (t28387 * G.TAU23_1530); }) / N8_17057)); double l2_17065 = (r_17046 + ((R4_17045 - r_17046) * ((Jmod(m3_17063, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f1777(m3_17063))))));
(void)({ const Value t28388 = ctx_16713; ({ const Value t28389[] = {Value((std::cos(e_17064) * l2_17065)), Value(Jmax(floor9_17059, (std::sin(e_17064) * l2_17065)))}; invoke(t28388, NM(185), SITE(18886), t28389, uint32_t(2)); }); });
}
} }
(void)({ const Value t28390 = ctx_16713; invoke(t28390, NM(184), SITE(18887), nullptr, uint32_t(0)); });
(void)({ const Value t28391 = ctx_16713; ({ const Value t28392[] = {Value(((-r_17046) * 1.02)), Value(floor9_17059)}; invoke(t28391, NM(186), SITE(18888), t28392, uint32_t(2)); }); });
(void)({ const Value t28393 = ctx_16713; ({ const Value t28394[] = {Value(((-r_17046) * 1.06)), Value((floor9_17059 + 5.5)), Value(((-r_17046) * 0.7)), Value((floor9_17059 + 6.0))}; invoke(t28393, NM(242), SITE(18889), t28394, uint32_t(4)); }); });
(void)({ const Value t28395 = ctx_16713; ({ const Value t28396[] = {Value((r_17046 * 0.7)), Value((floor9_17059 + 6.0))}; invoke(t28395, NM(185), SITE(18890), t28396, uint32_t(2)); }); });
(void)({ const Value t28397 = ctx_16713; ({ const Value t28398[] = {Value((r_17046 * 1.06)), Value((floor9_17059 + 5.5)), Value((r_17046 * 1.02)), Value(floor9_17059)}; invoke(t28397, NM(242), SITE(18891), t28398, uint32_t(4)); }); });
(void)({ const Value t28399 = ctx_16713; invoke(t28399, NM(184), SITE(18892), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t28401 = ({ const Value t28400 = get(element(get(p_16721, NM(1124), SITE(18893)), n3_17042), NM(1111), SITE(18894)); !truthy(t28400) ? t28400 : Value(equal(get(w_17041, NM(57), SITE(18895)), TX(1667))); }); !truthy(t28401) ? t28401 : lv_16726; }))) {
{
(void)({ const Value t28402 = ctx_16713; invoke(t28402, NM(35), SITE(18896), nullptr, uint32_t(0)); });
(void)({ const Value t28403 = ctx_16713; ({ const Value t28404[] = {Value(((-num(roll4_16740)) * num(dir_16722)))}; invoke(t28403, NM(597), SITE(18897), t28404, uint32_t(1)); }); });
(void)({ const Value t28405[] = {ctx_16713, Value(R4_17045)}; call(G.knobs_1557, undefined, t28405, uint32_t(2)); });
(void)({ const Value t28406 = ctx_16713; invoke(t28406, NM(40), SITE(18898), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t28407 = ctx_16713; ({ const Value t28408[] = {Value(0.0), Value(0.0), Value(Jmax(r_17046, (R4_17045 - ((W9_16738 / u_16739) / 2.0)))), Value(0.0), Value(G.TAU23_1530)}; invoke(t28407, NM(195), SITE(18899), t28408, uint32_t(5)); }); });
}
}
Value see3_17047 = get(element(get(p_16721, NM(1124), SITE(18900)), n3_17042), NM(1111), SITE(18901));
if (truthy(see3_17047)) {
{
(void)({ const Value t28409 = ctx_16713; ({ const Value t28410[] = {Value((r_17046 - 0.4)), Value(0.0)}; invoke(t28409, NM(186), SITE(18902), t28410, uint32_t(2)); }); });
(void)({ const Value t28411 = ctx_16713; ({ const Value t28412[] = {Value(0.0), Value(0.0), Value((r_17046 - 0.4)), Value(0.0), Value(G.TAU23_1530)}; invoke(t28411, NM(195), SITE(18903), t28412, uint32_t(5)); }); });
}
}
(void)({ const Value t28413 = G.TYRE_1534; set(ctx_16713, NM(27), t28413, SITE(18904)); t28413; });
(void)({ const Value t28414 = base10_16741; set(ctx_16713, NM(30), t28414, SITE(18905)); t28414; });
(void)({ const Value t28415 = ctx_16713; ({ const Value t28416[] = {(truthy(see3_17047) ? TX(284) : TX(1668))}; invoke(t28415, NM(181), SITE(18906), t28416, uint32_t(1)); }); });
(void)({ const Value t28418 = (truthy(P15_16730) ? ({ const Value t28417[] = {Value(R4_17045)}; call(rubber2_16753, undefined, t28417, uint32_t(1)); }) : ink2_16732); set(ctx_16713, NM(178), t28418, SITE(18907)); t28418; });
(void)f1726(Value((W9_16738 * 0.85)), Value(0.8), u_16739, ctx_16713, base10_16741);
(void)({ const Value t28419 = ctx_16713; invoke(t28419, NM(183), SITE(18908), nullptr, uint32_t(0)); });
(void)({ const Value t28422 = (truthy(P15_16730) ? ({ const Value t28420[] = {({ const Value t28421[] = {get(P15_16730, NM(226), SITE(18909)), TX(1590), Value(0.25)}; call(G.mix5_1562, undefined, t28421, uint32_t(3)); })}; call(tone3_16731, undefined, t28420, uint32_t(1)); }) : ink2_16732); set(ctx_16713, NM(178), t28422, SITE(18910)); t28422; });
if (truthy(({ const Value t28425 = ({ const Value t28424 = ({ const Value t28423 = P15_16730; !truthy(t28423) ? t28423 : lv_16726; }); !truthy(t28424) ? t28424 : Value(!burst_17043); }); !truthy(t28425) ? t28425 : Value(((R4_17045 - r_17046) > 2.0)); }))) {
{
Value g_17066 = ({ const Value t28426 = ctx_16713; ({ const Value t28427[] = {Value(0.0), Value(0.0), Value(r_17046), Value(0.0), Value(0.0), Value(R4_17045)}; invoke(t28426, NM(44), SITE(18911), t28427, uint32_t(6)); }); });
for (Walk t28428(listed({listed({Value(0.0), TX(1669)}), listed({Value(0.12), TX(1641)}), listed({Value(0.42), TX(1670)}), listed({Value(0.66), TX(310)}), listed({Value(0.8), TX(321)}), listed({Value(0.9), TX(1671)}), listed({Value(1.0), TX(1632)})})); t28428.next();) { const Value t28429 = listOf(t28428.now()); Value t_17067 = element(t28429, 0.0); Value h4_17068 = element(t28429, 1.0);
(void)({ const Value t28430 = g_17066; ({ const Value t28431[] = {t_17067, ({ const Value t28432[] = {h4_17068}; call(tone3_16731, undefined, t28432, uint32_t(1)); })}; invoke(t28430, NM(45), SITE(18912), t28431, uint32_t(2)); }); });
}
(void)({ const Value t28433 = ctx_16713; invoke(t28433, NM(179), SITE(18913), nullptr, uint32_t(0)); });
(void)({ const Value t28434 = ctx_16713; ({ const Value t28435[] = {Value(0.0), Value(0.0), Value((R4_17045 - 0.4)), Value(0.0), Value(G.TAU23_1530)}; invoke(t28434, NM(195), SITE(18914), t28435, uint32_t(5)); }); });
(void)({ const Value t28436 = ctx_16713; ({ const Value t28437[] = {Value(r_17046), Value(0.0)}; invoke(t28436, NM(186), SITE(18915), t28437, uint32_t(2)); }); });
(void)({ const Value t28438 = ctx_16713; ({ const Value t28439[] = {Value(0.0), Value(0.0), Value(r_17046), Value(0.0), Value(G.TAU23_1530)}; invoke(t28438, NM(195), SITE(18916), t28439, uint32_t(5)); }); });
(void)({ const double t28441 = ({ double t28440 = (num(base10_16741) * (equal(lv_16726, Value(2.0)) ? 1.0 : 0.8)); (t28440 * (truthy(see3_17047) ? 0.8 : 1.0)); }); set(ctx_16713, NM(30), Value(t28441), SITE(18917)); t28441; });
(void)({ const Value t28442 = g_17066; set(ctx_16713, NM(27), t28442, SITE(18918)); t28442; });
(void)({ const Value t28443 = ctx_16713; ({ const Value t28444[] = {TX(284)}; invoke(t28443, NM(181), SITE(18919), t28444, uint32_t(1)); }); });
if (equal(lv_16726, Value(2.0))) {
{
(void)({ const Value t28445 = ctx_16713; invoke(t28445, NM(179), SITE(18920), nullptr, uint32_t(0)); });
(void)({ const Value t28446 = ctx_16713; ({ const Value t28447[] = {Value(0.0), Value(0.0), Value((r_17046 + ((R4_17045 - r_17046) * 0.72))), Value(0.0), Value(G.TAU23_1530)}; invoke(t28446, NM(195), SITE(18921), t28447, uint32_t(5)); }); });
(void)f1726(Value(0.7), Value((0.3 * fin2_16728)), u_16739, ctx_16713, base10_16741);
(void)({ const Value t28449 = ({ const Value t28448[] = {TX(1672)}; call(tone3_16731, undefined, t28448, uint32_t(1)); }); set(ctx_16713, NM(178), t28449, SITE(18922)); t28449; });
(void)({ const Value t28450 = ctx_16713; invoke(t28450, NM(183), SITE(18923), nullptr, uint32_t(0)); });
(void)({ const Value t28453 = ({ const Value t28451[] = {({ const Value t28452[] = {get(P15_16730, NM(226), SITE(18924)), TX(1590), Value(0.25)}; call(G.mix5_1562, undefined, t28452, uint32_t(3)); })}; call(tone3_16731, undefined, t28451, uint32_t(1)); }); set(ctx_16713, NM(178), t28453, SITE(18925)); t28453; });
}
}
}
}
if (truthy(({ const Value t28455 = ({ const bool t28454 = equal(get(w_17041, NM(57), SITE(18926)), TX(263)); !t28454 ? Value(t28454) : P15_16730; }); !truthy(t28455) ? t28455 : Value(!burst_17043); }))) {
{
(void)({ const Value t28456 = ctx_16713; invoke(t28456, NM(179), SITE(18927), nullptr, uint32_t(0)); });
(void)({ const Value t28457 = ctx_16713; ({ const Value t28458[] = {Value(0.0), Value(0.0), Value((((R4_17045 * 0.86) + r_17046) / 2.0)), Value(0.0), Value(G.TAU23_1530)}; invoke(t28457, NM(195), SITE(18928), t28458, uint32_t(5)); }); });
(void)({ const double t28459 = ((R4_17045 * 0.86) - r_17046); set(ctx_16713, NM(182), Value(t28459), SITE(18929)); t28459; });
(void)({ const Value t28460 = base10_16741; set(ctx_16713, NM(30), t28460, SITE(18930)); t28460; });
(void)({ const Value t28462 = ({ const Value t28461[] = {TX(1673)}; call(tone3_16731, undefined, t28461, uint32_t(1)); }); set(ctx_16713, NM(178), t28462, SITE(18931)); t28462; });
(void)({ const Value t28463 = ctx_16713; invoke(t28463, NM(183), SITE(18932), nullptr, uint32_t(0)); });
(void)({ const Value t28466 = ({ const Value t28464[] = {({ const Value t28465[] = {get(P15_16730, NM(226), SITE(18933)), TX(1590), Value(0.25)}; call(G.mix5_1562, undefined, t28465, uint32_t(3)); })}; call(tone3_16731, undefined, t28464, uint32_t(1)); }); set(ctx_16713, NM(178), t28466, SITE(18934)); t28466; });
}
} else {
if (truthy(({ const Value t28468 = ({ const bool t28467 = equal(get(w_17041, NM(57), SITE(18935)), TX(263)); !t28467 ? Value(t28467) : lv_16726; }); !truthy(t28468) ? t28468 : Value(!burst_17043); }))) {
{
(void)({ const Value t28469 = ctx_16713; invoke(t28469, NM(179), SITE(18936), nullptr, uint32_t(0)); });
(void)({ const Value t28470 = ctx_16713; ({ const Value t28471[] = {Value(0.0), Value(0.0), Value((((R4_17045 * 0.86) + r_17046) / 2.0)), Value(0.0), Value(G.TAU23_1530)}; invoke(t28470, NM(195), SITE(18937), t28471, uint32_t(5)); }); });
(void)({ const double t28472 = ((R4_17045 * 0.86) - r_17046); set(ctx_16713, NM(182), Value(t28472), SITE(18938)); t28472; });
(void)({ const double t28473 = (num(base10_16741) * 0.2); set(ctx_16713, NM(30), Value(t28473), SITE(18939)); t28473; });
(void)({ const Value t28474 = ctx_16713; invoke(t28474, NM(183), SITE(18940), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t28477 = ({ const Value t28476 = ({ const bool t28475 = equal(get(w_17041, NM(57), SITE(18941)), TX(1667)); !t28475 ? Value(t28475) : lv_16726; }); !truthy(t28476) ? t28476 : Value(!burst_17043); }); !truthy(t28477) ? t28477 : Value(!truthy(see3_17047)); }))) {
{
(void)({ const Value t28478 = ctx_16713; invoke(t28478, NM(35), SITE(18942), nullptr, uint32_t(0)); });
(void)({ const Value t28479 = ctx_16713; ({ const Value t28480[] = {Value(((-num(roll4_16740)) * num(dir_16722)))}; invoke(t28479, NM(597), SITE(18943), t28480, uint32_t(1)); }); });
(void)({ const Value t28481 = ctx_16713; invoke(t28481, NM(179), SITE(18944), nullptr, uint32_t(0)); });
(void)({ const Value t28482 = ctx_16713; ({ const Value t28483[] = {Value(0.0), Value(0.0), Value((R4_17045 - 1.0)), Value(0.0), Value(G.TAU23_1530)}; invoke(t28482, NM(195), SITE(18945), t28483, uint32_t(5)); }); });
(void)({ const Value t28484 = ctx_16713; ({ const Value t28485[] = {listed({Value(2.2), Value(3.4)})}; invoke(t28484, NM(1163), SITE(18946), t28485, uint32_t(1)); }); });
(void)({ const double t28486 = 2.6; set(ctx_16713, NM(182), Value(t28486), SITE(18947)); t28486; });
(void)({ const Value t28487 = TX(757); set(ctx_16713, NM(177), t28487, SITE(18948)); t28487; });
(void)({ const double t28488 = (num(base10_16741) * 0.45); set(ctx_16713, NM(30), Value(t28488), SITE(18949)); t28488; });
(void)({ const Value t28489 = ctx_16713; invoke(t28489, NM(183), SITE(18950), nullptr, uint32_t(0)); });
(void)({ const Value t28490 = ctx_16713; invoke(t28490, NM(40), SITE(18951), nullptr, uint32_t(0)); });
}
}
bool lead_17048 = (less(n3_17042, Value(0.0), 1) && equal(n3_17042, Value((num(lengthOf(get(a2_16719, NM(624), SITE(18952)), SITE(18953))) - 1.0)))); Value angle_17049 = ((lead_17048 && ({ Value t28492 = get(o_16718, NM(1162), SITE(18958)); !equal(t28492, ({ 0.0; undefined; })); })) ? get(o_16718, NM(1162), SITE(18954)) : Value(({ double t28491 = (num(roll4_16740) * num(get(element(get(a2_16719, NM(624), SITE(18955)), 0.0), NM(157), SITE(18956)))); (t28491 / num(get(w_17041, NM(157), SITE(18957)))); })));
(void)({ Value t28494; t28494 = ({ const Value t28495 = G.drawCar_6586; const Value t28496 = get(t28495, NM(1164), SITE(18959)); if (t28496.none()) goto L28493; ({ const Value t28497[] = {n3_17042, angle_17049, (lead_17048 ? ({ const Value t28498 = get(o_16718, NM(1165), SITE(18960)); !t28498.none() ? t28498 : get(o_16718, NM(1166), SITE(18961)); }) : get(o_16718, NM(1166), SITE(18962)))}; call(t28496, t28495, t28497, uint32_t(3)); }); }); L28493: t28494; });
(void)({ const Value t28499 = ctx_16713; ({ const Value t28500[] = {Value(((-num(angle_17049)) * num(dir_16722)))}; invoke(t28499, NM(597), SITE(18963), t28500, uint32_t(1)); }); });
if (truthy(({ const Value t28501 = see3_17047; !truthy(t28501) ? t28501 : P15_16730; }))) {
{
(void)({ Value t28504 = element(get(p_16721, NM(1124), SITE(18964)), n3_17042); Value t28505 = ({ const Value t28503 = (lead_17048 ? ({ const Value t28502 = get(o_16718, NM(1165), SITE(18965)); !t28502.none() ? t28502 : get(o_16718, NM(1166), SITE(18966)); }) : get(o_16718, NM(1166), SITE(18967))); truthy(t28503) ? t28503 : Value(0.0); }); f1763(t28504, r_17046, t28505, (num(angle_17049) * num(dir_16722)), ctx_16713, tone3_16731, u_16739, base10_16741, lv_16726, fin2_16728, P15_16730); });
(void)({ const Value t28506 = ctx_16713; invoke(t28506, NM(40), SITE(18968), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t28507 = ctx_16713; ({ const Value t28508[] = {Value(r_17046), Value(r_17046)}; invoke(t28507, NM(175), SITE(18969), t28508, uint32_t(2)); }); });
double l_17050 = (1.0 / (u_16739 * r_17046)); Value metal_17051 = ({ const Value t28509 = P15_16730; !truthy(t28509) ? t28509 : (truthy(get(P15_16730, NM(1083), SITE(18972))) ? get(P15_16730, NM(226), SITE(18970)) : get(P15_16730, NM(226), SITE(18971))); });
if (((r_17046 * u_16739) > 1.6)) {
{
(void)({ const Value t28510 = ctx_16713; invoke(t28510, NM(179), SITE(18973), nullptr, uint32_t(0)); });
(void)({ const Value t28511 = ctx_16713; ({ const Value t28512[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1530)}; invoke(t28511, NM(195), SITE(18974), t28512, uint32_t(5)); }); });
(void)({ const double t28513 = ((equal(lv_16726, Value(2.0)) ? 0.9 : 0.8) * l_17050); set(ctx_16713, NM(182), Value(t28513), SITE(18975)); t28513; });
(void)({ const double t28514 = (num(base10_16741) * 0.7); set(ctx_16713, NM(30), Value(t28514), SITE(18976)); t28514; });
(void)({ const Value t28515 = ctx_16713; invoke(t28515, NM(183), SITE(18977), nullptr, uint32_t(0)); });
}
}
Value sp_17052 = element(get(p_16721, NM(1124), SITE(18978)), n3_17042); bool fine_17053 = (equal(lv_16726, Value(2.0)) || ((r_17046 * u_16739) > G.NEAR3_1529));
if (truthy(({ const Value t28517 = ({ const Value t28516 = P15_16730; !truthy(t28516) ? t28516 : element(sp_17052, 2.0); }); !truthy(t28517) ? t28517 : Value(fine_17053); }))) {
(void)f1759(sp_17052, metal_17051, roll4_16740, dir_16722, base10_16741, ctx_16713, o_16718, tone3_16731, lv_16726, fin2_16728, P15_16730);
} else {
if (truthy(({ const Value t28519 = ({ const Value t28518 = P15_16730; !truthy(t28518) ? t28518 : Value(fine_17053); }); !truthy(t28519) ? t28519 : get(sp_17052, NM(1110), SITE(18979)); }))) {
(void)f1756(sp_17052, metal_17051, l_17050, ({ const Value t28521 = (lead_17048 ? ({ const Value t28520 = get(o_16718, NM(1165), SITE(18980)); !t28520.none() ? t28520 : get(o_16718, NM(1166), SITE(18981)); }) : get(o_16718, NM(1166), SITE(18982))); truthy(t28521) ? t28521 : Value(0.0); }), ctx_16713, tone3_16731, base10_16741, o_16718, roll4_16740, dir_16722);
} else {
if (truthy(({ const Value t28522 = P15_16730; !truthy(t28522) ? t28522 : Value(fine_17053); }))) {
{
(void)({ const Value t28523 = ctx_16713; invoke(t28523, NM(179), SITE(18983), nullptr, uint32_t(0)); });
(void)({ const Value t28524 = ctx_16713; ({ const Value t28525[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1530)}; invoke(t28524, NM(195), SITE(18984), t28525, uint32_t(5)); }); });
(void)({ const Value t28528 = ({ const Value t28526[] = {({ const Value t28527[] = {TX(286), metal_17051, Value(0.16)}; call(G.mix5_1562, undefined, t28527, uint32_t(3)); })}; call(tone3_16731, undefined, t28526, uint32_t(1)); }); set(ctx_16713, NM(27), t28528, SITE(18985)); t28528; });
(void)({ const Value t28529 = base10_16741; set(ctx_16713, NM(30), t28529, SITE(18986)); t28529; });
(void)({ const Value t28530 = ctx_16713; invoke(t28530, NM(181), SITE(18987), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t28532 = ({ const Value t28531 = P15_16730; !truthy(t28531) ? t28531 : element(sp_17052, 2.0); }); !truthy(t28532) ? t28532 : Value(fine_17053); }))) {
} else {
if (truthy(({ const Value t28533 = element(sp_17052, 2.0); !truthy(t28533) ? t28533 : Value(fine_17053); }))) {
{
(void)({ const Value t28534 = ctx_16713; invoke(t28534, NM(179), SITE(18988), nullptr, uint32_t(0)); });
(void)({ const Value t28535 = ctx_16713; ({ const Value t28536[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1530)}; invoke(t28535, NM(195), SITE(18989), t28536, uint32_t(5)); }); });
(void)({ const Value t28537 = base10_16741; set(ctx_16713, NM(30), t28537, SITE(18990)); t28537; });
(void)({ const Value t28538 = (bare6_16729 ? TX(1541) : G.RIM_1536); set(ctx_16713, NM(27), t28538, SITE(18991)); t28538; });
(void)({ const Value t28539 = ctx_16713; invoke(t28539, NM(181), SITE(18992), nullptr, uint32_t(0)); });
if ((!bare6_16729 && less(element(sp_17052, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t28540 = G.VOID_1535; set(ctx_16713, NM(27), t28540, SITE(18993)); t28540; });
(void)({ const Value t28541 = ctx_16713; ({ const Value t28542[] = {element(sp_17052, 0.0)}; invoke(t28541, NM(181), SITE(18994), t28542, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t28546 = ({ const Value t28544 = ({ const Value t28543 = P15_16730; !truthy(t28543) ? t28543 : element(sp_17052, 2.0); }); !truthy(t28544) ? t28544 : Value(fine_17053); }); !truthy(t28546) ? t28546 : Value(!truthy((lead_17048 ? ({ const Value t28545 = get(o_16718, NM(1165), SITE(18995)); !t28545.none() ? t28545 : get(o_16718, NM(1166), SITE(18996)); }) : get(o_16718, NM(1166), SITE(18997))))); }))) {
(void)({ const Value t28547 = TX(1626); set(ctx_16713, NM(178), t28547, SITE(18998)); t28547; });
}
(void)({ const double t28548 = ((equal(lv_16726, Value(2.0)) ? 0.8 : 0.75) * l_17050); set(ctx_16713, NM(182), Value(t28548), SITE(18999)); t28548; });
double strong_17054 = (num(base10_16741) * (truthy(lv_16726) ? (truthy(element(sp_17052, 2.0)) ? 0.8 : 0.7) : (tiny_16737 ? 0.4 : 0.55))); Value blur3_17055 = ({ const Value t28550 = (lead_17048 ? ({ const Value t28549 = get(o_16718, NM(1165), SITE(19000)); !t28549.none() ? t28549 : get(o_16718, NM(1166), SITE(19001)); }) : get(o_16718, NM(1166), SITE(19002))); truthy(t28550) ? t28550 : Value(0.0); });
double small11_17056 = (truthy(({ const Value t28554 = ({ const Value t28553 = P15_16730; !truthy(t28553) ? t28553 : Value(!fine_17053); }); !truthy(t28554) ? t28554 : Value(((r_17046 * u_16739) > 1.6)); })) ? (truthy(({ const Value t28551 = regex(TX(1674), ""); ({ const Value t28552[] = {get(w_17041, NM(57), SITE(19005))}; invoke(t28551, NM(230), SITE(19006), t28552, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_17041, NM(57), SITE(19004)), TX(408)) ? 2.0 : (truthy(get(sp_17052, NM(1110), SITE(19003))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t28556 = ({ const Value t28555 = P15_16730; !truthy(t28555) ? t28555 : Value(fine_17053); }); !truthy(t28556) ? t28556 : get(sp_17052, NM(1110), SITE(19007)); }))) {
} else {
if (truthy(blur3_17055)) {
{
(void)({ const Value t28557 = ctx_16713; invoke(t28557, NM(179), SITE(19008), nullptr, uint32_t(0)); });
(void)({ const Value t28558 = ctx_16713; ({ const Value t28559[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU23_1530)}; invoke(t28558, NM(195), SITE(19009), t28559, uint32_t(5)); }); });
(void)({ const Value t28560 = ink2_16732; set(ctx_16713, NM(27), t28560, SITE(19010)); t28560; });
(void)({ const double t28561 = ((num(base10_16741) * 0.13) * num(blur3_17055)); set(ctx_16713, NM(30), Value(t28561), SITE(19011)); t28561; });
(void)({ const Value t28562 = ctx_16713; invoke(t28562, NM(181), SITE(19012), nullptr, uint32_t(0)); });
(void)({ const Value t28563 = ctx_16713; invoke(t28563, NM(179), SITE(19013), nullptr, uint32_t(0)); });
for (Walk t28564(listed({Value(0.34), Value(0.66)})); t28564.next();) { Value q2_17069 = t28564.now();
{
(void)({ const Value t28565 = ctx_16713; ({ const Value t28566[] = {q2_17069, Value(0.0)}; invoke(t28565, NM(186), SITE(19014), t28566, uint32_t(2)); }); });
(void)({ const Value t28567 = ctx_16713; ({ const Value t28568[] = {Value(0.0), Value(0.0), q2_17069, Value(0.0), Value(G.TAU23_1530)}; invoke(t28567, NM(195), SITE(19015), t28568, uint32_t(5)); }); });
}
}
(void)({ const double t28569 = ((strong_17054 * 0.34) * num(blur3_17055)); set(ctx_16713, NM(30), Value(t28569), SITE(19016)); t28569; });
(void)({ const Value t28570 = ctx_16713; invoke(t28570, NM(183), SITE(19017), nullptr, uint32_t(0)); });
if (less(blur3_17055, Value(0.99), 0)) {
for (Walk t28571(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t28571.next();) { const Value t28572 = listOf(t28571.now()); Value a3_17070 = element(t28572, 0.0); Value q2_17071 = element(t28572, 1.0);
{
(void)({ const Value t28573 = ctx_16713; invoke(t28573, NM(35), SITE(19018), nullptr, uint32_t(0)); });
(void)({ const Value t28574 = ctx_16713; ({ const Value t28575[] = {Value(((num(a3_17070) * num(dir_16722)) * num(blur3_17055)))}; invoke(t28574, NM(597), SITE(19019), t28575, uint32_t(1)); }); });
(void)({ const double t28577 = ({ double t28576 = (strong_17054 * (1.0 - num(blur3_17055))); (t28576 * num((truthy(a3_17070) ? q2_17071 : Value((1.0 - (0.4 * num(blur3_17055))))))); }); set(ctx_16713, NM(30), Value(t28577), SITE(19020)); t28577; });
(void)({ const Value t28578 = ctx_16713; ({ const Value t28579[] = {element(sp_17052, (fine_17053 ? 0.0 : 1.0))}; invoke(t28578, NM(183), SITE(19021), t28579, uint32_t(1)); }); });
(void)({ const Value t28580 = ctx_16713; invoke(t28580, NM(40), SITE(19022), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t28583 = P15_16730; !truthy(t28583) ? t28583 : ({ const Value t28582 = ({ const Value t28581 = element(sp_17052, 4.0); !truthy(t28581) ? t28581 : Value(fine_17053); }); truthy(t28582) ? t28582 : Value(small11_17056); }); }))) {
{
(void)({ const double t28584 = strong_17054; set(ctx_16713, NM(30), Value(t28584), SITE(19023)); t28584; });
(void)({ const Value t28585 = ctx_16713; ({ const Value t28586[] = {element(sp_17052, (fine_17053 ? 0.0 : 1.0))}; invoke(t28585, NM(183), SITE(19024), t28586, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_17056)) {
{
bool L3_17072 = (small11_17056 == 1.0);
for (Walk t28587((L3_17072 ? listed({listed({Value(0.93), TX(1675)}), listed({Value(0.62), TX(1648)}), listed({Value(0.5), TX(1676)}), listed({Value(0.2), TX(1677)})}) : ((small11_17056 == 3.0) ? listed({listed({Value(0.98), TX(1678)}), listed({Value(0.8), TX(1648)}), listed({Value(0.2), TX(1678)})}) : listed({listed({Value(0.95), TX(294)}), listed({Value(0.6), TX(1675)})})))); t28587.next();) { const Value t28588 = listOf(t28587.now()); Value q2_17073 = element(t28588, 0.0); Value h4_17074 = element(t28588, 1.0);
{
(void)({ const Value t28589 = ctx_16713; invoke(t28589, NM(179), SITE(19025), nullptr, uint32_t(0)); });
(void)({ const Value t28590 = ctx_16713; ({ const Value t28591[] = {Value(0.0), Value(0.0), q2_17073, Value(0.0), Value(G.TAU23_1530)}; invoke(t28590, NM(195), SITE(19026), t28591, uint32_t(5)); }); });
(void)({ const Value t28593 = ({ const Value t28592[] = {h4_17074}; call(tone3_16731, undefined, t28592, uint32_t(1)); }); set(ctx_16713, NM(27), t28593, SITE(19027)); t28593; });
(void)({ const Value t28594 = base10_16741; set(ctx_16713, NM(30), t28594, SITE(19028)); t28594; });
(void)({ const Value t28595 = ctx_16713; invoke(t28595, NM(181), SITE(19029), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t28599 = ({ const Value t28598 = ({ const Value t28596 = regex(TX(1674), ""); ({ const Value t28597[] = {get(w_17041, NM(57), SITE(19030))}; invoke(t28596, NM(230), SITE(19031), t28597, uint32_t(1)); }); }); !truthy(t28598) ? t28598 : P15_16730; }); !truthy(t28599) ? t28599 : Value(fine_17053); }))) {
(void)({ bool t28600 = equal(get(w_17041, NM(57), SITE(19032)), TX(1679)); f1771(t28600, l_17050, (num(angle_17049) * num(dir_16722)), blur3_17055, ctx_16713, tone3_16731, base10_16741); });
}
if (truthy(({ const Value t28602 = ({ const bool t28601 = equal(get(w_17041, NM(57), SITE(19033)), TX(408)); !t28601 ? Value(t28601) : P15_16730; }); !truthy(t28602) ? t28602 : Value(fine_17053); }))) {
{
Value g_17075 = ({ const Value t28603 = ctx_16713; ({ const Value t28604[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t28603, NM(44), SITE(19034), t28604, uint32_t(6)); }); });
(void)({ const Value t28605 = g_17075; ({ const Value t28606[] = {Value(0.0), ({ const Value t28607[] = {TX(1680)}; call(tone3_16731, undefined, t28607, uint32_t(1)); })}; invoke(t28605, NM(45), SITE(19035), t28606, uint32_t(2)); }); });
(void)({ const Value t28608 = g_17075; ({ const Value t28609[] = {Value(0.42), ({ const Value t28610[] = {TX(1681)}; call(tone3_16731, undefined, t28610, uint32_t(1)); })}; invoke(t28608, NM(45), SITE(19036), t28609, uint32_t(2)); }); });
(void)({ const Value t28611 = g_17075; ({ const Value t28612[] = {Value(0.8), ({ const Value t28613[] = {TX(1682)}; call(tone3_16731, undefined, t28613, uint32_t(1)); })}; invoke(t28611, NM(45), SITE(19037), t28612, uint32_t(2)); }); });
(void)({ const Value t28614 = g_17075; ({ const Value t28615[] = {Value(1.0), ({ const Value t28616[] = {TX(1676)}; call(tone3_16731, undefined, t28616, uint32_t(1)); })}; invoke(t28614, NM(45), SITE(19038), t28615, uint32_t(2)); }); });
(void)({ const Value t28617 = base10_16741; set(ctx_16713, NM(30), t28617, SITE(19039)); t28617; });
(void)({ const Value t28618 = g_17075; set(ctx_16713, NM(27), t28618, SITE(19040)); t28618; });
(void)({ const Value t28619 = ctx_16713; invoke(t28619, NM(179), SITE(19041), nullptr, uint32_t(0)); });
(void)({ const Value t28620 = ctx_16713; ({ const Value t28621[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU23_1530)}; invoke(t28620, NM(195), SITE(19042), t28621, uint32_t(5)); }); });
(void)({ const Value t28622 = ctx_16713; invoke(t28622, NM(181), SITE(19043), nullptr, uint32_t(0)); });
(void)({ const Value t28623 = TX(1655); set(ctx_16713, NM(178), t28623, SITE(19044)); t28623; });
(void)({ const double t28624 = (0.8 * l_17050); set(ctx_16713, NM(182), Value(t28624), SITE(19045)); t28624; });
(void)({ const Value t28625 = ctx_16713; invoke(t28625, NM(183), SITE(19046), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t28626 = ctx_16713; invoke(t28626, NM(40), SITE(19047), nullptr, uint32_t(0)); });
return undefined;
}
Value w1776(const Call& c) { (void)c; const Value o_16718 = c.fn->held_()[0]; const Value ctx_16713 = c.fn->held_()[1]; const Value roll4_16740 = c.fn->held_()[2]; const Value dir_16722 = c.fn->held_()[3]; const Value p_16721 = c.fn->held_()[4]; const Value lv_16726 = c.fn->held_()[5]; const double W9_16738 = num(c.fn->held_()[6]); const double u_16739 = num(c.fn->held_()[7]); const Value base10_16741 = c.fn->held_()[8]; const Value P15_16730 = c.fn->held_()[9]; const Value rubber2_16753 = c.fn->held_()[10]; const Value ink2_16732 = c.fn->held_()[11]; const Value tone3_16731 = c.fn->held_()[12]; const double fin2_16728 = num(c.fn->held_()[13]); const Value a2_16719 = c.fn->held_()[14]; const bool bare6_16729 = truthy(c.fn->held_()[15]); const bool tiny_16737 = truthy(c.fn->held_()[16]); return Value(f1776(c[0], c[1], o_16718, ctx_16713, roll4_16740, dir_16722, p_16721, lv_16726, W9_16738, u_16739, base10_16741, P15_16730, rubber2_16753, ink2_16732, tone3_16731, fin2_16728, a2_16719, bare6_16729, tiny_16737)); }
// function 55236
Value w1886(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18314 = c.fn->held_()[0];  Value X_18341 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t31101[] = {sd_18314, Value(1011.0), Value((num(X_18341) / 5.0))}; call(G.noise_260, undefined, t31101, uint32_t(3)); })))));
}
// function 55242
Value w1893(const Call& c) { (void)c;   const Value c2_18293 = c.fn->held_()[0];  Value p_18352 = c[0]; Value i_18353 = c[1]; 
return ({ const Value t31115 = c2_18293; const Value t31116 = element(t31115, (truthy(i_18353) ? TX(116) : TX(117))); ({ const Value t31117[] = {element(p_18352, 0.0), element(p_18352, 1.0)}; call(t31116, t31115, t31117, uint32_t(2)); }); });
}
// function 55284
Value w1897(const Call& c) { (void)c;   const double X_18384 = num(c.fn->held_()[0]);  const Value t31134 = listOf(c[0]); Value d_18391 = element(t31134, 0.0); Value v_18392 = element(t31134, 1.0); 
return listed({add(Value(X_18384), d_18391), v_18392});
}
// to 56066
Value f1969(Value X_18951, Value i_18952, Value M7_18895, Value bare6_18908, Value on13_18939, Value Q5_18894, Box* pen7_18947, Value z_18935, Value PX_18883, Value PY_18884, Value H6_18900, Value c2_18882, Box* any2_18944) { 
if (truthy(({ const Value t31934 = ({ const bool t31931 = (less(i_18952, Value(0.0), 0) || less(i_18952, M7_18895, 1)); t31931 ? Value(t31931) : element(bare6_18908, i_18952); }); truthy(t31934) ? t31934 : ({ const Value t31933 = on13_18939; !truthy(t31933) ? t31933 : Value(!truthy(({ const Value t31932[] = {element(Q5_18894, i_18952), i_18952}; call(on13_18939, undefined, t31932, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_18947->v = Value(false));
return undefined;
}
}
Value Z6_18953 = (equal(Value(kindOf(z_18935)), TX(1846)) ? z_18935 : ({ const Value t31935[] = {i_18952}; call(z_18935, undefined, t31935, uint32_t(1)); })); Value x_18954 = ({ const Value t31936[] = {X_18951, Z6_18953}; call(PX_18883, undefined, t31936, uint32_t(2)); }); Value y_18955 = ({ const Value t31937[] = {({ const Value t31938[] = {X_18951}; call(H6_18900, undefined, t31938, uint32_t(1)); }), Z6_18953}; call(PY_18884, undefined, t31937, uint32_t(2)); });
if (truthy(pen7_18947->v)) { (void)({ const Value t31939 = c2_18882; ({ const Value t31940[] = {x_18954, y_18955}; invoke(t31939, NM(185), SITE(20839), t31940, uint32_t(2)); }); });
 } else { (void)({ const Value t31941 = c2_18882; ({ const Value t31942[] = {x_18954, y_18955}; invoke(t31941, NM(186), SITE(20840), t31942, uint32_t(2)); }); });
 }
(void)(pen7_18947->v = (any2_18944->v = Value(true)));
return undefined;
}
// function 56180
Value w2004(const Call& c) { (void)c;     Value q2_19040 = c[0]; 
return Value(less(get(q2_19040, NM(534), SITE(20896)), Value(0.02), 1));
}
// function 56206
Value w2017(const Call& c) { (void)c;     Value q2_19070 = c[0]; 
return Value((f2006(q2_19070) - 0.5));
}
// h22 58989
Value f2106(double X_20300, Value R22_20298, Box* land2_19773, double n3_20279, Box* f3_19776, double dx2_20297, Value world_19757) { 
return (truthy(R22_20298) ? ({ Value t35358 = get(R22_20298, NM(202), SITE(22849)); element(t35358, ({ const Value t35356 = land2_19773->v; ({ const Value t35357[] = {Value((n3_20279 + 1.0)), f3_19776->v, Value(Jround((X_20300 / dx2_20297)))}; invoke(t35356, NM(1414), SITE(22850), t35357, uint32_t(3)); }); })); }) : Value(({ Value t35363 = ({ const Value t35359 = world_19757; ({ const Value t35360[] = {Value(X_20300)}; invoke(t35359, NM(42), SITE(22851), t35360, uint32_t(1)); }); }); (num(t35363) - num(({ const Value t35361 = land2_19773->v; ({ const Value t35362[] = {Value(X_20300), Value(30.0)}; invoke(t35361, NM(332), SITE(22852), t35362, uint32_t(2)); }); }))); })));
}
// ragged 59066
Value f2113(Value j_20363, double u_20364, double k2_20365, Value R4_20289, Box* land2_19773, double n3_20279, Box* f3_19776, double i0_20282, Value way3_20333, double dx_20281, double M_2_20343, Value world_19757, Box* bot_19789, Value z_20280, Value from3_20288, Value x02_20284, Box* SP_19857, Box* PX_19791, Value z2_20296, Value Y2_20285, Box* PY_19792, Value R22_20298, double dx2_20297, double G17_20340, Box* carX_19786, Box* s2_19778, Box* dz_19768, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
const Value t35422 = listOf(f2112(j_20363, u_20364, i0_20282, dx_20281, way3_20333, from3_20288, world_19757, n3_20279, x02_20284, SP_19857, PX_19791, z2_20296, Y2_20285, PY_19792, R4_20289, land2_19773, f3_19776, z_20280, R22_20298, dx2_20297, G17_20340, carX_19786, s2_19778, dz_19768, yh_19788, H0_19785)); Value x_20366 = element(t35422, 0.0); Value y_20367 = element(t35422, 1.0);
if (!truthy(k2_20365)) {
return listed({x_20366, y_20367});
}
double H6_20368 = ({ double t35426 = (num(({ Value t35425 = get(R4_20289, NM(202), SITE(22874)); element(t35425, ({ const Value t35423 = land2_19773->v; ({ const Value t35424[] = {Value(n3_20279), f3_19776->v, add(Value(i0_20282), j_20363)}; invoke(t35423, NM(1414), SITE(22875), t35424, uint32_t(3)); }); })); })) * num(way3_20333)); (t35426 + ((num(add(Value(i0_20282), j_20363)) * dx_20281) * 0.4)); });
return listed({add(x_20366, Value(({ double t35430 = ((num(way3_20333) * M_2_20343) * k2_20365); (t35430 * Jmax(0.0, ({ double t35429 = (1.3 + (1.8 * num(({ const Value t35427[] = {get(world_19757, NM(136), SITE(22876)), Value((1750.0 + n3_20279)), Value((H6_20368 / 2.3))}; call(G.noise_260, undefined, t35427, uint32_t(3)); })))); (t35429 + (1.5 * (num(({ const Value t35428[] = {get(world_19757, NM(136), SITE(22877)), Value((1751.0 + n3_20279)), Value(Jround((H6_20368 / 0.9)))}; call(G.hash_259, undefined, t35428, uint32_t(3)); })) - 0.5))); }))); }))), add(y_20367, Value((((u_20364 < 1.0) || less(y_20367, bot_19789->v, 1)) ? 0.0 : ({ double t35437 = (M_2_20343 * num(({ const Value t35431[] = {({ const Value t35432 = land2_19773->v; ({ const Value t35433[] = {Value((num(add(Value(i0_20282), j_20363)) * dx_20281)), z_20280}; invoke(t35432, NM(332), SITE(22878), t35433, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_258, undefined, t35431, uint32_t(3)); }))); (t35437 * (({ double t35436 = (1.1 * num(({ const Value t35434[] = {get(world_19757, NM(136), SITE(22879)), Value((1757.0 + n3_20279)), Value(((num(add(Value(i0_20282), j_20363)) * dx_20281) / 7.0))}; call(G.noise_260, undefined, t35434, uint32_t(3)); }))); (t35436 + (2.4 * num(({ const Value t35435[] = {get(world_19757, NM(136), SITE(22880)), Value((1758.0 + n3_20279)), Value(((num(add(Value(i0_20282), j_20363)) * dx_20281) / 2.6))}; call(G.noise_260, undefined, t35435, uint32_t(3)); })))); }) - 0.6)); }))))});
}
// function 59226
Value w2130(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35620 = c2_19755->v; invoke(t35620, NM(181), SITE(22988), nullptr, uint32_t(0)); });
}
// under_ 59410
Value w2147(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_20609 = c.fn->held_()[0]; const double SP__20611 = num(c.fn->held_()[1]); const double N8_20610 = num(c.fn->held_()[2]); const Value Y2_20608 = c.fn->held_()[3];  Value p_20636 = c[0]; 
if (!truthy(p_20636)) {
return Value(9.0);
}
Value i_20637 = ({ const Value t36002[] = {Value(((num(element(p_20636, 0.0)) - num(x02_20609)) / SP__20611)), Value(0.0), Value((N8_20610 - 1.001))}; call(G.clamp4_255, undefined, t36002, uint32_t(3)); }); double j_20638 = double(i32(num(i_20637)) | i32(0.0));
return Value(({ double t36004 = (num(element(p_20636, 1.0)) - 2.0); (t36004 - num(({ const Value t36003[] = {element(Y2_20608, j_20638), element(Y2_20608, Jmin((N8_20610 - 1.0), (j_20638 + 1.0))), Value((num(i_20637) - j_20638))}; call(G.mix3_256, undefined, t36003, uint32_t(3)); }))); }));
}
// function 59816
Value w2180(const Call& c) { Globals& G = *now_; (void)c;   const Value l_20864 = c.fn->held_()[0]; Box* WX_19813 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_20865 = c.fn->held_()[2]; Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_20886 = c[0]; 
if (truthy(get(element(l_20864, i_20886), NM(272), SITE(23562)))) {
{
if (truthy(WX_19813->v)) {
(void)(G.BEND_1990 = ({ const Value t36670 = WX_19813->v; ({ const Value t36671[] = {element(l_20864, add(i_20886, Value(1.0))), element(l_20864, add(i_20886, Value(4.0))), name_20865}; invoke(t36670, NM(464), SITE(23563), t36671, uint32_t(3)); }); }));
}
for (Walk t36672(get(element(l_20864, i_20886), NM(272), SITE(23564))); t36672.next();) { Value q2_20887 = t36672.now();
(void)({ const Value t36673[] = {c2_19755->v, q2_20887, element(l_20864, add(i_20886, Value(1.0))), element(l_20864, add(i_20886, Value(2.0))), element(l_20864, add(i_20886, Value(3.0)))}; call(G.poly_1991, undefined, t36673, uint32_t(5)); });
}
}
}
return undefined;
}
// touch2 61805
Value f2318(Value X_21864, Value x_21865, Value aside6_21866, Value world_19757, Box* L3_19812, Box* facing_19799, Box* sunX_19797, Box* w_19760, Box* near13_19899) { Globals& G = *now_; if (missing(aside6_21866)) aside6_21866 = Value(0.0); 
double kin5_21867 = f25(world_19757, X_21864);
if ((kin5_21867 > 0.45)) {
return ({ const Value t39446[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t39447[] = {Value(kin5_21867), Value(0.45), Value(0.9)}; call(G.ease_258, undefined, t39447, uint32_t(3)); })))), TX(1938)}; call(G.from_873, undefined, t39446, uint32_t(4)); });
}
Value best2_21868 = ((less(get(L3_19812->v, NM(1359), SITE(25201)), Value(0.05), 1) && less(facing_19799->v, Value(0.05), 1)) ? ({ const Value t39448[] = {({ const Value t39449[] = {Value(({ double t39450 = (num(sunX_19797->v) - num(x_21865)); (t39450 / (num(w_19760->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_255, undefined, t39449, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L3_19812->v, NM(1359), SITE(25199)))) * num(facing_19799->v))), ({ const Value t39451[] = {get(L3_19812->v, NM(261), SITE(25200))}; call(G.hexOf2_1937, undefined, t39451, uint32_t(1)); })}; call(G.from_873, undefined, t39448, uint32_t(4)); }) : null);
for (Walk t39452(near13_19899->v); t39452.next();) { Value t_21869 = t39452.now();
if ((((equal(get(t_21869, NM(57), SITE(25202)), TX(61)) && !truthy(get(t_21869, NM(124), SITE(25203)))) && less(X_21864, get(t_21869, NM(78), SITE(25204)), 1)) && less(X_21864, get(t_21869, NM(76), SITE(25205)), 0))) {
{
double N8_21870 = Jround((num(X_21864) / 35.0)); Value on13_21871 = ((less(Value((N8_21870 * 35.0)), add(get(t_21869, NM(78), SITE(25207)), Value(20.0)), 1) && ((N8_21870 * 35.0) < (num(get(t_21869, NM(76), SITE(25208))) - 20.0))) ? ({ const Value t39453[] = {L3_19812->v, ({ const Value t39454[] = {get(world_19757, NM(136), SITE(25206)), Value(1400.0), Value(N8_21870)}; call(G.hash_259, undefined, t39454, uint32_t(3)); })}; call(G.street_1914, undefined, t39453, uint32_t(2)); }) : Value(0.0)); double d_21872 = ((N8_21870 * 35.0) - num(X_21864)); double k2_21873 = ({ double t39457 = ({ double t39455 = (0.8 * num(on13_21871)); (t39455 * num(get(L3_19812->v, NM(223), SITE(25209)))); }); (t39457 * (1.0 - num(({ const Value t39456[] = {Value(std::fabs(d_21872)), Value(5.0), Value(17.0)}; call(G.ease_258, undefined, t39456, uint32_t(3)); })))); });
if (less(Value(k2_21873), ({ const Value t39461 = ({ Value t39459; t39459 = ({ const Value t39460 = best2_21868; if (t39460.none()) goto L39458; get(t39460, NM(163), SITE(25210)); }); L39458: t39459; }); truthy(t39461) ? t39461 : Value(0.04); }), 1)) {
(void)(best2_21868 = ({ const Value t39462[] = {Value(d_21872), Value(7.0), Value(k2_21873), ({ const Value t39463[] = {G.WARM10_1950}; call(G.hexOf2_1937, undefined, t39463, uint32_t(1)); })}; call(G.from_873, undefined, t39462, uint32_t(4)); }));
}
}
}
}
if ((less(aside6_21866, Value(2.0), 1) && less(get(L3_19812->v, NM(223), SITE(25211)), Value(0.05), 1))) {
{
for (Walk t39464(near13_19899->v); t39464.next();) { Value t_21874 = t39464.now();
if (equal(get(t_21874, NM(57), SITE(25212)), TX(41))) {
{
double k2_21875 = ({ double t39468 = ({ double t39466 = (0.75 * num(get(L3_19812->v, NM(223), SITE(25213)))); (t39466 * num(({ const Value t39465[] = {aside6_21866, Value(2.0), Value(9.0)}; call(G.ease_258, undefined, t39465, uint32_t(3)); }))); }); (t39468 * (1.0 - num(({ const Value t39467[] = {Value(std::fabs((num(X_21864) - num(get(t_21874, NM(78), SITE(25214)))))), Value(14.0), Value(30.0)}; call(G.ease_258, undefined, t39467, uint32_t(3)); })))); });
if (less(Value(k2_21875), ({ const Value t39472 = ({ Value t39470; t39470 = ({ const Value t39471 = best2_21868; if (t39471.none()) goto L39469; get(t39471, NM(163), SITE(25215)); }); L39469: t39470; }); truthy(t39472) ? t39472 : Value(0.04); }), 1)) {
(void)(best2_21868 = ({ const Value t39473[] = {Value((num(get(t_21874, NM(78), SITE(25216))) - num(X_21864))), Value(9.0), Value(k2_21875), TX(1939)}; call(G.from_873, undefined, t39473, uint32_t(4)); }));
}
}
}
}
}
}
return best2_21868;
}
// function 62274
Value w2355(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19757 = c.fn->held_()[1]; const Value q2_21972 = c.fn->held_()[2]; const Value A4_22123 = c.fn->held_()[3]; const Value B14_22124 = c.fn->held_()[4]; Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_21990 = num(c.fn->held_()[6]); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_21991 = num(c.fn->held_()[8]); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_22157 = c[0]; Value i_22158 = c[1]; 
return ({ const Value t40206 = c2_19755->v; const Value t40207 = element(t40206, (truthy(({ const Value t40208 = i_22158; !truthy(t40208) ? t40208 : Value((f2351(X_22157, world_19757, q2_21972, A4_22123, B14_22124) > 0.0)); })) ? TX(116) : TX(117))); ({ Arr* t40209 = array(1); spread(t40209, f2352(X_22157, Value(f2351(X_22157, world_19757, q2_21972, A4_22123, B14_22124)), PX_19791, z_21990, PY_19792, m3_21991, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, yh_19788, H0_19785)); const Value t40209r = call(t40207, t40206, t40209->a, uint32_t(t40209->n)); keep(t40209); t40209r; }); });
}
// land_2 60953
bool f2443(double i_22516, Value P15_19893, Value V4_19894) { 
return ((({ Value t40600 = element(P15_19893, i_22516); (num(t40600) - num(element(V4_19894, i_22516))); }) > (-0.3)) || less(element(V4_19894, i_22516), Value(1.0), 2));
}
// fronts3 64189
Value f2524(Value K_22952) { Globals& G = *now_; 
(void)({ const Value t41408[] = {K_22952}; call(G.squares2_2057, undefined, t41408, uint32_t(1)); });
const Value t41409 = K_22952; needObject(t41409); Value world_22953 = get(t41409, NM(149), SITE(26499)); Value items_22954 = get(t41409, NM(217), SITE(26500)); Value f3_22955 = get(t41409, NM(201), SITE(26501)); Value dz_22956 = get(t41409, NM(313), SITE(26502)); double z_22957 = 60.0; double m3_22958 = (num(f3_22955) / num(add(Value(z_22957), dz_22956))); Value sd_22959 = get(world_22953, NM(136), SITE(26503)); double G17_22960 = 60.0; Value towns2_22961 = ({ const Value t41410 = items_22954; ({ const Value t41411[] = {Value(function(w2525, "", 1, {}, 2))}; invoke(t41410, NM(53), SITE(26504), t41411, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_22961, SITE(26505)))) {
return undefined;
}
Value looks_22962 = ({ const Value t41412 = towns2_22961; ({ const Value t41413[] = {Value(function(w2526, "", 1, {world_22953}, 2))}; invoke(t41412, NM(16), SITE(26506), t41413, uint32_t(1)); }); });
if (truthy(({ const Value t41414 = looks_22962; ({ const Value t41415[] = {Value(function(w2527, "", 1, {}, 2))}; invoke(t41414, NM(330), SITE(26507), t41415, uint32_t(1)); }); }))) {
{
if (!truthy(get(K_22952, NM(414), SITE(26508)))) {
for (Walk t41416(towns2_22961); t41416.next();) { Value t_22968 = t41416.now();
(void)f2521(K_22952, t_22968);
}
}
return ({ const Value t41417 = G.view2_694; ({ const Value t41418[] = {K_22952}; invoke(t41417, NM(1401), SITE(26509), t41418, uint32_t(1)); }); });
}
}
if (!truthy(get(K_22952, NM(414), SITE(26510)))) {
for (Walk t41419(towns2_22961); t41419.next();) { Value t_22969 = t41419.now();
(void)f2521(K_22952, t_22969);
}
}
double a2_22963 = std::floor(((({ Value t41421 = get(K_22952, NM(78), SITE(26511)); (num(t41421) - (({ Value t41420 = get(K_22952, NM(78), SITE(26512)); (num(t41420) - num(get(K_22952, NM(147), SITE(26513)))); }) * 1.4)); }) - 40.0) / G17_22960)); double b_22964 = std::ceil((num(({ Value t41423 = get(K_22952, NM(78), SITE(26514)); add(t41423, Value((({ Value t41422 = get(K_22952, NM(148), SITE(26515)); (num(t41422) - num(get(K_22952, NM(78), SITE(26516)))); }) * 1.4))); })) / G17_22960));
{ Box* g_22970 = box(Value(a2_22963));
for (bool t41424 = false;; t41424 = true) { if (t41424) { g_22970 = box(g_22970->v); (g_22970->v = Value((num(g_22970->v) + 1.0)));
 } if (!less(g_22970->v, Value(b_22964), 2)) break;
{
double A3_22971 = (num(g_22970->v) * G17_22960); Value j_22972 = ({ const Value t41425 = towns2_22961; ({ const Value t41426[] = {({ const Value t41427[] = {K_22952, Value(A3_22971), Value((A3_22971 + G17_22960))}; call(G.homeAt_373, undefined, t41427, uint32_t(3)); })}; invoke(t41425, NM(382), SITE(26517), t41426, uint32_t(1)); }); }); Value t_22973 = element(towns2_22961, j_22972); Value look7_22974 = element(looks_22962, j_22972);
if ((!truthy(t_22973) || !truthy(({ const Value t41428 = K_22952; ({ const Value t41429[] = {Value((A3_22971 + (G17_22960 / 2.0))), Value(46.0)}; invoke(t41428, NM(331), SITE(26518), t41429, uint32_t(2)); }); })))) {
continue;
}
Value ski_22976 = ({ const Value t41432 = get(({ Value t41430 = get(K_22952, NM(399), SITE(26519)); element(t41430, get(K_22952, NM(400), SITE(26520))); }), NM(1543), SITE(26521)); truthy(t41432) ? t41432 : get(({ Value t41431 = get(K_22952, NM(399), SITE(26522)); element(t41431, get(K_22952, NM(402), SITE(26523))); }), NM(1543), SITE(26524)); });
double mid5_22977 = Jround(((num(({ Value t41433 = get(t_22973, NM(78), SITE(26525)); add(t41433, get(t_22973, NM(76), SITE(26526))); })) / 2.0) / G17_22960)); bool dense_22978 = equal(look7_22974, TX(1964));
if ((!truthy(ski_22976) && equal(g_22970->v, Value(mid5_22977)))) {
continue;
}
double at15_22980 = (A3_22971 + (dense_22978 ? 0.0 : (3.0 * num(f2530(3.0, sd_22959, g_22970))))); Box* e_22981 = box(Value(0.0));
while ((at15_22980 < ((A3_22971 + G17_22960) - 7.0))) {
{
Value r_22985 = Value(function(w2531, "r", 1, {sd_22959, Value(reinterpret_cast<uint64_t>(g_22970), 0), Value(reinterpret_cast<uint64_t>(e_22981), 0)}, 2)); bool big3_22986 = equal(look7_22974, TX(1965)); double w_22987 = ({ double t41436 = ((A3_22971 + G17_22960) - at15_22980); Jmin(t41436, ({ double t41435 = (truthy(ski_22976) ? 10.0 : (big3_22986 ? 14.0 : (dense_22978 ? 7.6 : (equal(look7_22974, TX(1966)) ? 11.5 : 9.0)))); (t41435 + ({ double t41434 = ((big3_22986 && !truthy(ski_22976)) ? 8.0 : 4.6); (t41434 * num(f2531(Value(2.0), sd_22959, g_22970, e_22981))); })); })); }); Value x_22988 = ({ const Value t41437 = K_22952; ({ const Value t41438[] = {Value(at15_22980), Value(z_22957)}; invoke(t41437, NM(322), SITE(26527), t41438, uint32_t(2)); }); }); Value y_22989 = add(({ const Value t41439 = K_22952; ({ const Value t41440[] = {({ const Value t41441 = world_22953; ({ const Value t41442[] = {Value((at15_22980 + (w_22987 / 2.0)))}; invoke(t41441, NM(42), SITE(26528), t41442, uint32_t(1)); }); }), Value(z_22957)}; invoke(t41439, NM(323), SITE(26529), t41440, uint32_t(2)); }); }), Value(2.0));
if ((w_22987 < 6.4)) {
break;
}
(e_22981->v = Value((num(e_22981->v) + 1.0)));
double gap3_22990 = (dense_22978 ? (less(f2531(Value(3.0), sd_22959, g_22970, e_22981), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_22976) ? (0.9 + ({ double t41443 = (less(f2531(Value(3.0), sd_22959, g_22970, e_22981), Value(0.16), 0) ? 6.0 : 1.4); (t41443 * num(f2531(Value(4.0), sd_22959, g_22970, e_22981))); })) : (1.6 + (4.0 * num(f2531(Value(4.0), sd_22959, g_22970, e_22981)))))); Value seed2_22991 = add(Value(({ double t41444 = (num(g_22970->v) * 31.0); (t41444 + (num(e_22981->v) * 7.0)); })), sd_22959);
(void)(at15_22980 = (at15_22980 + (w_22987 + gap3_22990)));
if (truthy(({ const bool t41446 = (less(x_22988, add(get(K_22952, NM(326), SITE(26530)), Value(10.0)), 1) || ({ Value t41445 = add(x_22988, Value(((w_22987 + 4.0) * m3_22958))); less(t41445, Value((num(get(get(K_22952, NM(112), SITE(26531)), NM(7), SITE(26532))) - 10.0)), 0); })); t41446 ? Value(t41446) : f2528(((at15_22980 - gap3_22990) - (w_22987 / 2.0)), items_22954); }))) {
continue;
}

if (equal(look7_22974, TX(1966))) {
(void)({ const Value t41447[] = {K_22952, x_22988, y_22989, Value(m3_22958), made(SHAPE(444), {Value(w_22987), seed2_22991, ({ double t41448 = (num(g_22970->v) * 5.0); add(Value(t41448), e_22981->v); }), Value(less(f2531(Value(8.0), sd_22959, g_22970, e_22981), Value(0.3), 0))})}; call(G.engadin_2085, undefined, t41447, uint32_t(5)); });
} else {
if (big3_22986) {
{
(void)f250(K_22952, x_22988, y_22989, Value(m3_22958), made(SHAPE(36), {Value(w_22987), Value((2.0 + double(i32((num(f2531(Value(1.0), sd_22959, g_22970, e_22981)) * 2.6)) | i32(0.0)))), seed2_22991, Value(({ Value t41449 = f2531(Value(7.0), sd_22959, g_22970, e_22981); less(t41449, Value((truthy(ski_22976) ? 0.88 : 0.8)), 0); })), Value(less(f2531(Value(8.0), sd_22959, g_22970, e_22981), Value(0.6), 0))}));
if (less(f2531(Value(8.0), sd_22959, g_22970, e_22981), Value(0.6), 0)) {
{
Value l_22994 = get(get(G.DIALECT_748, NM(1544), SITE(26533)), NM(1545), SITE(26534)); Value t2_22995 = element(l_22994, ({ Value t41453 = ({ double t41452 = ({ Value t41451 = ({ double t41450 = (num(g_22970->v) * 6.0); add(Value(t41450), e_22981->v); }); Jmod(num(t41451), num(lengthOf(l_22994, SITE(26535)))); }); add(Value(t41452), lengthOf(l_22994, SITE(26536))); }); Jmod(num(t41453), num(lengthOf(l_22994, SITE(26537)))); }));
(void)({ const Value t41454[] = {K_22952, f2532(K_22952, x_22988, y_22989, m3_22958, r_22985), t2_22995, Value(w_22987), Value(2.5)}; call(G.sign2_2084, undefined, t41454, uint32_t(5)); });
if (truthy(({ const Value t41457 = ski_22976; !truthy(t41457) ? t41457 : ({ const Value t41455 = regex(TX(1967), ""); ({ const Value t41456[] = {t2_22995}; invoke(t41455, NM(230), SITE(26538), t41456, uint32_t(1)); }); }); }))) {
(void)({ const Value t41458[] = {K_22952, f2532(K_22952, x_22988, y_22989, m3_22958, r_22985), Value(w_22987), r_22985}; call(G.outside3_2058, undefined, t41458, uint32_t(4)); });
}
}
}
if ((less(get(get(K_22952, NM(191), SITE(26539)), NM(223), SITE(26540)), Value(0.01), 1) && less(get(K_22952, NM(357), SITE(26541)), Value(0.5), 1))) {
{
Value Q5_22996 = f2532(K_22952, x_22988, y_22989, m3_22958, r_22985);
{ double q2_22997 = 0.0;
for (; (q2_22997 <= 14.0); (q2_22997 = (q2_22997 + 1.0))) {
(void)({ const Value t41460 = Q5_22996; ({ const Value t41461[] = {Value(((w_22987 * q2_22997) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_22997 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t41460, NM(286), SITE(26542), t41461, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_22974, TX(98)) && less(f2531(Value(7.0), sd_22959, g_22970, e_22981), Value(0.45), 0))) {
{
Value Q5_22998 = f2532(K_22952, x_22988, y_22989, m3_22958, r_22985);
(void)({ const Value t41462 = Q5_22998; ({ const Value t41463[] = {Value(0.6), Value(0.9), Value((w_22987 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t41462, NM(112), SITE(26543), t41463, uint32_t(5)); }); });
for (Walk t41464(listed({Value(0.9), Value((w_22987 * 0.5)), Value((w_22987 - 1.2))})); t41464.next();) { Value u_22999 = t41464.now();
{
(void)({ const Value t41465 = Q5_22998; ({ const Value t41466[] = {Value((num(u_22999) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t41465, NM(112), SITE(26544), t41466, uint32_t(5)); }); });
(void)({ const Value t41467 = Q5_22998; ({ const Value t41468[] = {Value((num(u_22999) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t41467, NM(112), SITE(26545), t41468, uint32_t(5)); }); });
}
}
(void)({ const Value t41469 = Q5_22998; ({ const Value t41470[] = {({ const Value t41471 = global(NM(174), SITE(26546)); ({ const Value t41472[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w2533, "", 2, {Value(w_22987)}, 2))}; invoke(t41471, NM(130), SITE(26547), t41472, uint32_t(2)); }); }), ({ const Value t41473 = K_22952; ({ const Value t41474[] = {G.BLACK2_460, Value(0.3)}; invoke(t41473, NM(262), SITE(26548), t41474, uint32_t(2)); }); }), Value(0.6)}; invoke(t41469, NM(275), SITE(26549), t41470, uint32_t(3)); }); });
(void)({ const Value t41475 = Q5_22998; ({ const Value t41476[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_22987 / 2.0)), Value((6.0 + (w_22987 * 0.24)))}), listed({Value(w_22987), Value(6.0)}), listed({Value((w_22987 + 0.7)), Value(6.1)}), listed({Value((w_22987 / 2.0)), Value((6.8 + (w_22987 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t41477 = Q5_22998; ({ const Value t41478[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t41477, NM(278), SITE(26550), t41478, uint32_t(1)); }); })}; invoke(t41475, NM(274), SITE(26551), t41476, uint32_t(2)); }); });
(void)({ const Value t41479 = Q5_22998; ({ const Value t41480[] = {Value((w_22987 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_22987 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_22991}; invoke(t41479, NM(283), SITE(26552), t41480, uint32_t(9)); }); });
}
} else {
if (equal(look7_22974, TX(1968))) {
(void)f250(K_22952, x_22988, y_22989, Value(m3_22958), made(SHAPE(445), {Value(w_22987), Value((1.0 + (less(f2531(Value(1.0), sd_22959, g_22970, e_22981), Value(0.5), 0) ? 1.0 : 0.0))), seed2_22991, Value(less(f2531(Value(7.0), sd_22959, g_22970, e_22981), Value(0.6), 0))}));
} else {
(void)f299(K_22952, x_22988, y_22989, m3_22958, made(SHAPE(446), {(equal(look7_22974, TX(98)) ? TX(376) : look7_22974), Value((w_22987 - (dense_22978 ? 0.0 : 0.2))), Value((dense_22978 ? (3.0 + double(i32((num(f2531(Value(1.0), sd_22959, g_22970, e_22981)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2531(Value(1.0), sd_22959, g_22970, e_22981)) * 2.0)) | i32(0.0))))), seed2_22991, ({ double t41481 = (num(g_22970->v) * 7.0); add(Value(t41481), e_22981->v); }), ({ Value t41483 = element(made(SHAPE(447), {listed({TX(195), TX(1969), TX(195), TX(194)}), listed({TX(190), TX(1969), TX(191), TX(190)}), listed({TX(190), TX(1969)})}), look7_22974); element(t41483, double(i32(({ Value t41482 = f2531(Value(7.0), sd_22959, g_22970, e_22981); (num(t41482) * (equal(look7_22974, TX(98)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2531(Value(8.0), sd_22959, g_22970, e_22981), Value((dense_22978 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_22978 ? add(Value(1.5), f2531(Value(3.0), sd_22959, g_22970, e_22981)) : Value(0.0))}));
}
}
}
}
if (((gap3_22990 > 3.0) && less(f2531(Value(9.0), sd_22959, g_22970, e_22981), Value(0.7), 0))) {
{
Value Q5_23002 = ({ const Value t41484 = global(NM(51), SITE(26553)); ({ const Value t41485[] = {f2532(K_22952, x_22988, y_22989, m3_22958, r_22985), made(SHAPE(448), {K_22952})}; invoke(t41484, NM(453), SITE(26554), t41485, uint32_t(2)); }); });
if (equal(look7_22974, TX(1964))) {
(void)({ const Value t41486[] = {Q5_23002, Value((w_22987 + (gap3_22990 / 2.0))), Value(0.0), Value(13.0), e_22981->v}; call(G.cypress_2021, undefined, t41486, uint32_t(5)); });
} else {
if ((equal(look7_22974, TX(1966)) || big3_22986)) {
(void)({ const Value t41487 = Q5_23002; ({ const Value t41488[] = {Value((w_22987 + (gap3_22990 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2531(Value(1.0), sd_22959, g_22970, e_22981))))), TX(119), e_22981->v}; invoke(t41487, NM(290), SITE(26555), t41488, uint32_t(5)); }); });
} else {
(void)({ const Value t41489 = Q5_23002; ({ const Value t41490[] = {Value((w_22987 + (gap3_22990 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2531(Value(1.0), sd_22959, g_22970, e_22981))))), TX(91), e_22981->v}; invoke(t41489, NM(290), SITE(26556), t41490, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2524(const Call& c) { (void)c;  return Value(f2524(c[0])); }
// function 64234
Value w2533(const Call& c) { (void)c;   const double w_22987 = num(c.fn->held_()[0]);  Value __23000 = c[0]; Value q2_23001 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_23001) * 0.43)))}), listed({Value((w_22987 - 0.6)), Value((1.2 + (num(q2_23001) * 0.43)))})});
}
// haze2 65704
Value f2543(Value q2_23064, Value mixc17_23042, Value L3_23040, Value K_23033, Value z_23045) { Globals& G = *now_; 
return ({ const Value t41706[] = {q2_23064, get(L3_23040, NM(302), SITE(26706)), Value(({ double t41710 = (num(({ const Value t41707 = K_23033; ({ const Value t41708[] = {z_23045}; invoke(t41707, NM(318), SITE(26707), t41708, uint32_t(1)); }); })) * 0.8); (t41710 + (0.1 * num(({ const Value t41709[] = {z_23045, Value(1500.0), Value(9000.0)}; call(G.ease_258, undefined, t41709, uint32_t(3)); })))); }))}; call(mixc17_23042, undefined, t41706, uint32_t(3)); });
}
// X 67075
Value w2592(const Call& c) { (void)c;   const Value P15_23374 = c.fn->held_()[0];  Value q2_23412 = c[0]; 
return ({ const Value t42477 = P15_23374; ({ const Value t42478[] = {q2_23412}; invoke(t42477, NM(113), SITE(27149), t42478, uint32_t(1)); }); });
}
// function 67862
Value w2649(const Call& c) { Globals& G = *now_; (void)c;   const Value z_23835 = c.fn->held_()[0]; const double X_23833 = num(c.fn->held_()[1]); const Value w_23834 = c.fn->held_()[2];  Value q2_23837 = c[0]; 
return Value((((equal(get(q2_23837, NM(57), SITE(27584)), TX(204)) && ({ Value t43163 = get(q2_23837, NM(138), SITE(27585)); less(t43163, Value((num(z_23835) - 25.0)), 1); })) && ({ Value t43167 = add(Value(X_23833), w_23834); less(t43167, Value(({ Value t43166 = get(q2_23837, NM(78), SITE(27586)); (num(t43166) - num(({ const Value t43165 = ({ Value t43164 = G.HALF2_2235; element(t43164, get(q2_23837, NM(115), SITE(27587))); }); truthy(t43165) ? t43165 : Value(50.0); }))); })), 1); })) && less(Value(X_23833), ({ Value t43170 = get(q2_23837, NM(78), SITE(27588)); add(t43170, ({ const Value t43169 = ({ Value t43168 = G.HALF2_2235; element(t43168, get(q2_23837, NM(115), SITE(27589))); }); truthy(t43169) ? t43169 : Value(50.0); })); }), 0)));
}
// wall5 68718
bool f2691(double i_24098, Value i0_24010, Value dx_24013, Value Y_24015, Value K_24007, Value on13_24025, bool rim4_24027, Value z_24009, Value sd_24023) { Globals& G = *now_; 
double X_24099 = (num(add(i0_24010, Value(i_24098))) * num(dx_24013));
return (((({ Value t43776 = element(Y_24015, i_24098); less(t43776, add(get(K_24007, NM(320), SITE(27907)), Value(30.0)), 0); }) && less(({ const Value t43777[] = {Value(X_24099)}; call(on13_24025, undefined, t43777, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_24027 && less(z_24009, Value(300.0), 0)) && less(z_24009, ({ const Value t43778[] = {sd_24023, Value(X_24099)}; call(G.edge3_2274, undefined, t43778, uint32_t(2)); }), 0))) && !truthy(({ const Value t43783 = ({ const bool t43779 = !rim4_24027; !t43779 ? Value(t43779) : get(K_24007, NM(657), SITE(27908)); }); !truthy(t43783) ? t43783 : Value(({ Value t43782 = element(Y_24015, i_24098); less(t43782, ({ const Value t43780 = K_24007; ({ const Value t43781[] = {Value((G.RIVER_2268 + 0.6)), z_24009}; invoke(t43780, NM(323), SITE(27909), t43781, uint32_t(2)); }); }), 1); })); })));
}
// kraalRing 73473
Value f2745(Value K_24437, Value P15_24438, Value mat5_24439, double x_24440, double r_24441, Value s2_24442) { 
Value wood4_24443 = ({ const Value t44599[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_24439, undefined, t44599, uint32_t(1)); });
return made(SHAPE(460), {Value(function(w2747, "back", 0, {Value(x_24440), Value(r_24441), s2_24442, P15_24438, wood4_24443}, 2)), Value(function(w2748, "front", 0, {Value(x_24440), Value(r_24441), s2_24442, P15_24438, wood4_24443}, 2))});
}
// function 75611
Value w2810(const Call& c) { (void)c;   const double out10_24934 = num(c.fn->held_()[0]); const Value K_24921 = c.fn->held_()[1];  Value f3_24948 = c[0]; 
if ((out10_24934 < 0.02)) {
return undefined;
}
const Value t45680 = K_24921; needObject(t45680); Value c2_24949 = get(t45680, NM(159), SITE(29110)); Value a2_24950 = get(c2_24949, NM(30), SITE(29111));
(void)({ const double t45681 = (num(a2_24950) * out10_24934); set(c2_24949, NM(30), Value(t45681), SITE(29112)); t45681; });
(void)call(f3_24948, undefined, nullptr, uint32_t(0));
(void)({ const Value t45682 = a2_24950; set(c2_24949, NM(30), t45682, SITE(29113)); t45682; });
return undefined;
}
// wave 77077
double f2894(Value p_25575, Value K_25538, Value sd_25555) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t46938 = ({ double t46936 = (num(get(K_25538, NM(153), SITE(29884))) * 0.7); (t46936 + (num(element(p_25575, 2.0)) * 0.06)); }); (t46938 + (2.0 * num(({ const Value t46937[] = {sd_25555, Value(1970.0), Value((num(element(p_25575, 2.0)) / 40.0))}; call(G.noise_260, undefined, t46937, uint32_t(3)); })))); })))));
}
// stilt 77264
Value f2908(Value K_25687, Value P15_25688, double a2_25689, double w_25690, double up6_25691, Value r_25692, double u_25693, Value mat5_25694, Value o_25695) { Globals& G = *now_; if (missing(o_25695)) o_25695 = Value(object()); 
Value wood4_25696 = ({ const Value t47130[] = {({ Value t47132 = G.TEAK_2535; element(t47132, double(i32((num(({ const Value t47131[] = {Value(u_25693)}; call(r_25692, undefined, t47131, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25694, undefined, t47130, uint32_t(1)); }); Value old3_25697 = ({ const Value t47133[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_25694, undefined, t47133, uint32_t(1)); }); Value roof5_25698 = ({ const Value t47134[] = {(less(({ const Value t47138[] = {Value((u_25693 + 1.0))}; call(r_25692, undefined, t47138, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t47136 = G.TIN3_2534; element(t47136, double(i32((num(({ const Value t47135[] = {Value((u_25693 + 2.0))}; call(r_25692, undefined, t47135, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t47137[] = {Value((u_25693 + 1.0))}; call(r_25692, undefined, t47137, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_25694, undefined, t47134, uint32_t(1)); }); double h4_25699 = (2.3 + (0.4 * num(({ const Value t47139[] = {Value((u_25693 + 3.0))}; call(r_25692, undefined, t47139, uint32_t(1)); })))); Value paint4_25700 = (less(({ const Value t47143[] = {Value((u_25693 + 4.0))}; call(r_25692, undefined, t47143, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t47140[] = {({ Value t47142 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t47142, double(i32((num(({ const Value t47141[] = {Value((u_25693 + 5.0))}; call(r_25692, undefined, t47141, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25694, undefined, t47140, uint32_t(1)); }) : wood4_25696); Value down5_25701 = ({ const Value t47144 = get(o_25695, NM(807), SITE(29998)); truthy(t47144) ? t47144 : Value(0.0); }); Value l_25702 = Value(array()); double n3_25703 = Jmax(2.0, Jround((w_25690 / 2.2)));
{ double e_25704 = 0.0;
for (; (e_25704 <= n3_25703); (e_25704 = (e_25704 + 1.0))) {
(void)({ const Value t47146 = l_25702; ({ const Value t47147[] = {listed({listed({Value((a2_25689 + ((w_25690 * e_25704) / n3_25703))), Value((-num(down5_25701)))}), listed({Value(({ double t47149 = (a2_25689 + ((w_25690 * e_25704) / n3_25703)); (t47149 + (0.05 * (num(({ const Value t47148[] = {Value(((u_25693 + 6.0) + e_25704))}; call(r_25692, undefined, t47148, uint32_t(1)); })) - 0.5))); })), Value(up6_25691)})})}; invoke(t47146, NM(2), SITE(29999), t47147, uint32_t(1)); }); });
} }
(void)({ const Value t47150 = P15_25688; ({ const Value t47151[] = {l_25702, old3_25697, Value(Jmax(1.0, (0.16 * num(get(P15_25688, NM(264), SITE(30000))))))}; invoke(t47150, NM(275), SITE(30001), t47151, uint32_t(3)); }); });
if (((up6_25691 > 1.6) && less(get(P15_25688, NM(264), SITE(30002)), Value(2.0), 1))) {
(void)({ const Value t47152 = P15_25688; ({ const Value t47153[] = {listed({listed({listed({Value(a2_25689), Value((up6_25691 * 0.3))}), listed({Value((a2_25689 + (w_25690 / n3_25703))), Value((up6_25691 * 0.95))})}), listed({listed({Value((a2_25689 + w_25690)), Value((up6_25691 * 0.3))}), listed({Value(((a2_25689 + w_25690) - (w_25690 / n3_25703))), Value((up6_25691 * 0.95))})})}), old3_25697, Value(0.8)}; invoke(t47152, NM(275), SITE(30003), t47153, uint32_t(3)); }); });
}
(void)({ const Value t47154 = P15_25688; ({ const Value t47155[] = {Value((a2_25689 - 0.5)), Value((up6_25691 - 0.16)), Value((w_25690 + 1.0)), Value(0.26), old3_25697}; invoke(t47154, NM(112), SITE(30004), t47155, uint32_t(5)); }); });
(void)({ const Value t47156 = P15_25688; ({ const Value t47157[] = {add(Value(a2_25689), ({ const Value t47158 = get(o_25695, NM(1593), SITE(30005)); !t47158.none() ? t47158 : Value(1.6); })), Value((up6_25691 + 0.1)), Value((w_25690 - num(({ const Value t47159 = get(o_25695, NM(1593), SITE(30006)); !t47159.none() ? t47159 : Value(1.6); })))), Value(h4_25699), paint4_25700}; invoke(t47156, NM(112), SITE(30007), t47157, uint32_t(5)); }); });
if (less(get(P15_25688, NM(264), SITE(30008)), Value(3.0), 1)) {
{
Value b_25705 = Value(array());
{ double y_25706 = (up6_25691 + 0.5);
for (; (y_25706 < (up6_25691 + h4_25699)); (void)(y_25706 = (y_25706 + 0.42))) {
(void)({ const Value t47161 = b_25705; ({ const Value t47162[] = {listed({listed({Value((a2_25689 + 1.6)), Value(y_25706)}), listed({Value((a2_25689 + w_25690)), Value(y_25706)})})}; invoke(t47161, NM(2), SITE(30009), t47162, uint32_t(1)); }); });
} }
(void)({ const Value t47163 = P15_25688; ({ const Value t47164[] = {b_25705, ({ const Value t47165 = K_25687; ({ const Value t47166[] = {G.BLACK11_2484, Value(0.15)}; invoke(t47165, NM(262), SITE(30010), t47166, uint32_t(2)); }); }), Value(0.6)}; invoke(t47163, NM(275), SITE(30011), t47164, uint32_t(3)); }); });
}
}
(void)({ const Value t47167 = P15_25688; ({ const Value t47168[] = {Value((a2_25689 + (w_25690 * 0.44))), Value((up6_25691 + 0.1)), Value(0.8), Value(1.8), ({ const Value t47169[] = {K_25687, ({ const Value t47170[] = {Value((u_25693 + 12.0))}; call(r_25692, undefined, t47170, uint32_t(1)); }), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t47169, uint32_t(3)); })}; invoke(t47167, NM(112), SITE(30012), t47168, uint32_t(5)); }); });
(void)({ const Value t47171 = P15_25688; ({ const Value t47172[] = {Value((a2_25689 + (w_25690 * 0.7))), Value((up6_25691 + 0.9)), Value(0.9), Value(0.9), ({ const Value t47173[] = {K_25687, ({ const Value t47174[] = {Value((u_25693 + 13.0))}; call(r_25692, undefined, t47174, uint32_t(1)); }), G.KEROSENE_2533}; call(G.pane3_2491, undefined, t47173, uint32_t(3)); })}; invoke(t47171, NM(112), SITE(30013), t47172, uint32_t(5)); }); });
(void)({ const Value t47175 = P15_25688; ({ const Value t47176[] = {listed({listed({listed({Value((a2_25689 - 0.4)), Value((up6_25691 + 0.95))}), listed({Value((a2_25689 + 1.6)), Value((up6_25691 + 0.95))})}), listed({listed({Value((a2_25689 - 0.3)), Value(up6_25691)}), listed({Value((a2_25689 - 0.3)), Value((up6_25691 + h4_25699))})}), listed({listed({Value((a2_25689 + 0.6)), Value(up6_25691)}), listed({Value((a2_25689 + 0.6)), Value((up6_25691 + 0.95))})})}), old3_25697, Value(Jmax(0.8, (0.09 * num(get(P15_25688, NM(264), SITE(30014))))))}; invoke(t47175, NM(275), SITE(30015), t47176, uint32_t(3)); }); });
if (less(({ const Value t47177[] = {Value((u_25693 + 7.0))}; call(r_25692, undefined, t47177, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t47178 = P15_25688; ({ const Value t47179[] = {listed({listed({Value((a2_25689 - 0.9)), Value(((up6_25691 + h4_25699) - 0.1))}), listed({Value((a2_25689 - 0.1)), Value(((up6_25691 + h4_25699) + 1.5))}), listed({Value(((a2_25689 + w_25690) + 0.1)), Value(((up6_25691 + h4_25699) + 1.5))}), listed({Value(((a2_25689 + w_25690) + 0.9)), Value(((up6_25691 + h4_25699) - 0.1))})}), roof5_25698}; invoke(t47178, NM(274), SITE(30016), t47179, uint32_t(2)); }); });
} else {
(void)({ const Value t47180 = P15_25688; ({ const Value t47181[] = {listed({listed({Value((a2_25689 - 0.8)), Value(((up6_25691 + h4_25699) - 0.2))}), listed({Value((a2_25689 + (w_25690 / 2.0))), Value(((up6_25691 + h4_25699) + 1.9))}), listed({Value(((a2_25689 + w_25690) + 0.8)), Value(((up6_25691 + h4_25699) - 0.2))})}), roof5_25698}; invoke(t47180, NM(274), SITE(30017), t47181, uint32_t(2)); }); });
}
if (less(get(P15_25688, NM(264), SITE(30018)), Value(3.0), 1)) {
{
Value b_25707 = Value(array());
{ double e_25708 = 1.0;
for (; (e_25708 < 8.0); (e_25708 = (e_25708 + 1.0))) {
(void)({ const Value t47183 = b_25707; ({ const Value t47184[] = {listed({listed({({ const Value t47185[] = {Value((a2_25689 - 0.8)), Value(((a2_25689 + w_25690) + 0.8)), Value((e_25708 / 8.0))}; call(G.mix3_256, undefined, t47185, uint32_t(3)); }), Value((up6_25691 + h4_25699))}), listed({({ const Value t47186[] = {Value((a2_25689 - 0.1)), Value(((a2_25689 + w_25690) + 0.1)), Value((e_25708 / 8.0))}; call(G.mix3_256, undefined, t47186, uint32_t(3)); }), Value(((up6_25691 + h4_25699) + 1.3))})})}; invoke(t47183, NM(2), SITE(30019), t47184, uint32_t(1)); }); });
} }
if (less(({ const Value t47187[] = {Value((u_25693 + 7.0))}; call(r_25692, undefined, t47187, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t47188 = P15_25688; ({ const Value t47189[] = {b_25707, ({ const Value t47190 = K_25687; ({ const Value t47191[] = {G.BLACK11_2484, Value(0.14)}; invoke(t47190, NM(262), SITE(30020), t47191, uint32_t(2)); }); }), Value(0.6)}; invoke(t47188, NM(275), SITE(30021), t47189, uint32_t(3)); }); });
}
}
}
if (((up6_25691 > 1.0) && !truthy(down5_25701))) {
{
(void)({ const Value t47192 = P15_25688; ({ const Value t47193[] = {listed({listed({listed({Value((a2_25689 - 0.4)), Value(0.0)}), listed({Value((a2_25689 + 0.5)), Value(up6_25691)})}), listed({listed({Value((a2_25689 + 0.1)), Value(0.0)}), listed({Value((a2_25689 + 1.0)), Value(up6_25691)})}), listed({listed({Value((a2_25689 - 0.15)), Value((up6_25691 * 0.3))}), listed({Value((a2_25689 + 0.35)), Value((up6_25691 * 0.3))})}), listed({listed({Value((a2_25689 + 0.15)), Value((up6_25691 * 0.62))}), listed({Value((a2_25689 + 0.68)), Value((up6_25691 * 0.62))})})}), old3_25697, Value(1.0)}; invoke(t47192, NM(275), SITE(30022), t47193, uint32_t(3)); }); });
}
}
return undefined;
}
// function 79378
Value w2959(const Call& c) { (void)c;   const double X_26180 = num(c.fn->held_()[0]); const Value wide4_26175 = c.fn->held_()[1];  Value q2_26184 = c[0]; 
return Value(((equal(get(q2_26184, NM(57), SITE(30616)), TX(204)) && less(get(q2_26184, NM(138), SITE(30617)), Value(90.0), 0)) && ({ double t48311 = std::fabs(((X_26180 + 3.2) - num(get(q2_26184, NM(78), SITE(30618))))); less(Value(t48311), ({ const Value t48310 = element(wide4_26175, get(q2_26184, NM(115), SITE(30619))); truthy(t48310) ? t48310 : Value(11.0); }), 0); })));
}
// function 81074
Value w3006(const Call& c) { (void)c;   const Value w_26635 = c.fn->held_()[0];  Value __26652 = c[0]; Value e_26653 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_26653) * (num(w_26635) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_26653) * (num(w_26635) - 0.6)) / 11.0))), Value(4.6)})});
}
// band7 87824
Value f3125(double h0_27777, double h1_27778, Value q2_27779, Value st4_27780, Value c2_27771, Value go4_27770, Value PX_27753, double z_27761, double m3_27762, Value K_27751, Value PY_27754, Value world_27760) { 
(void)({ const Value t51704 = c2_27771; invoke(t51704, NM(179), SITE(32427), nullptr, uint32_t(0)); });
(void)({ const Value t51705 = go4_27770; ({ const Value t51706[] = {Value(function(w3126, "", 2, {c2_27771, PX_27753, Value(z_27761), Value(h1_27778), Value(m3_27762), PY_27754, world_27760}, 2))}; invoke(t51705, NM(21), SITE(32428), t51706, uint32_t(1)); }); });
for (Walk t51707(({ const Value t51709 = ({ const Value t51708 = go4_27770; invoke(t51708, NM(231), SITE(32429), nullptr, uint32_t(0)); }); invoke(t51709, NM(221), SITE(32430), nullptr, uint32_t(0)); })); t51707.next();) { Value X_27783 = t51707.now();
(void)({ const Value t51710 = c2_27771; ({ const Value t51711[] = {({ const Value t51712[] = {X_27783, Value(z_27761)}; call(PX_27753, undefined, t51712, uint32_t(2)); }), Value((num(f3124(X_27783, PY_27754, world_27760, z_27761)) - (h0_27777 * m3_27762)))}; invoke(t51710, NM(185), SITE(32431), t51711, uint32_t(2)); }); });
}
(void)({ const Value t51713 = c2_27771; invoke(t51713, NM(184), SITE(32432), nullptr, uint32_t(0)); });
(void)({ const Value t51714 = q2_27779; set(c2_27771, NM(27), t51714, SITE(32433)); t51714; });
(void)({ const Value t51715 = c2_27771; invoke(t51715, NM(181), SITE(32434), nullptr, uint32_t(0)); });
if (truthy(st4_27780)) {
{
(void)({ const Value t51718 = ({ const Value t51716 = K_27751; ({ const Value t51717[] = {get(K_27751, NM(49), SITE(32435)), Value(0.7)}; invoke(t51716, NM(262), SITE(32436), t51717, uint32_t(2)); }); }); set(c2_27771, NM(178), t51718, SITE(32437)); t51718; });
(void)({ const Value t51719 = c2_27771; invoke(t51719, NM(183), SITE(32438), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// y 92635
Value f3206(double X_28417, double h4_28418, Value K_28399, Value Q5_28400, double H6_28402, double z_28401) { 
return ({ const Value t53227 = K_28399; ({ const Value t53228[] = {add(add(({ const Value t53229 = Q5_28400; ({ const Value t53230[] = {Value(X_28417)}; invoke(t53229, NM(391), SITE(33475), t53230, uint32_t(1)); }); }), Value(H6_28402)), Value(h4_28418)), Value(z_28401)}; invoke(t53227, NM(323), SITE(33476), t53228, uint32_t(2)); }); });
}
// function 93062
Value w3258(const Call& c) { (void)c;   const Value K_28567 = c.fn->held_()[0]; const Value Q5_28568 = c.fn->held_()[1];   
return f3180(K_28567, Q5_28568, 46.3);
}
// function 93323
Value w3292(const Call& c) { Globals& G = *now_; (void)c;   const double z_28868 = num(c.fn->held_()[0]); const double d_28869 = num(c.fn->held_()[1]);  Value k_28876 = c[0]; Value q2_28877 = c[1]; 
return f3291(k_28876, ({ Obj* t54435 = object(2); copyInto(t54435, q2_28877); t54435->put(NM(136), Value(G.LUCKY_3030)); Value{t54435}; }), z_28868, d_28869, 0.0, 1000000000.0);
}
// at15 93846
Value f3341(Value X_29229, double z_29230, Value c2_29219, Value PX_29220, Value PY_29221, Value world_29222) { 
return ({ const Value t55364 = c2_29219; ({ const Value t55365[] = {({ const Value t55366[] = {X_29229, Value(z_29230)}; call(PX_29220, undefined, t55366, uint32_t(2)); }), ({ const Value t55367[] = {add(({ const Value t55368 = world_29222; ({ const Value t55369[] = {X_29229}; invoke(t55368, NM(42), SITE(34751), t55369, uint32_t(1)); }); }), Value(((z_29230 > 28.0) ? 0.06 : 0.0))), Value(z_29230)}; call(PY_29221, undefined, t55367, uint32_t(2)); })}; invoke(t55364, NM(185), SITE(34752), t55365, uint32_t(2)); }); });
}
// before 94108
Value w3379(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_29433 = c.fn->held_()[0]; const double v_29430 = num(c.fn->held_()[1]);  Value q2_29434 = c[0]; 
return ({ Obj* t55668 = object(13); copyInto(t55668, q2_29434); t55668->put(NM(464), ({ 0.0; undefined; })); t55668->put(NM(1657), get(q2_29434, NM(349), SITE(34972))); t55668->put(NM(349), ({ const Value t55669[] = {({ const Value t55670[] = {Value((-12.0)), Value(Jmax(num(get(q2_29434, NM(349), SITE(34973))), 34.0)), ({ const Value t55671[] = {get(q2_29434, NM(349), SITE(34974)), Value((-1.5)), Value(1.1)}; call(G.ease_258, undefined, t55671, uint32_t(3)); })}; call(G.mix3_256, undefined, t55670, uint32_t(3)); }), sun_29433, Value(v_29430)}; call(G.mix3_256, undefined, t55669, uint32_t(3)); })); t55668->put(NM(206), Value((0.9 * v_29430))); t55668->put(NM(392), Value(0.1)); t55668->put(NM(133), Value(0.0)); t55668->put(NM(519), Value(0.0)); t55668->put(NM(1185), Value(0.0)); t55668->put(NM(209), Value(0.0)); t55668->put(NM(454), Value(0.0)); t55668->put(NM(350), ({ const Value t55672[] = {Value(Jmax(num(({ const Value t55673 = get(q2_29434, NM(350), SITE(34975)); truthy(t55673) ? t55673 : Value(0.0); })), 0.85)), Value(0.7), Value(v_29430)}; call(G.mix3_256, undefined, t55672, uint32_t(3)); })); t55668->put(NM(204), get(q2_29434, NM(204), SITE(34976))); Value{t55668}; });
}
// lockPanels 95214
Value f3442(Value q2_30022) { Globals& G = *now_; 
Value l_30023 = Value(array());
{ Box* i_30024 = box(Value(0.0));
for (bool t56925 = false;; t56925 = true) { if (t56925) { i_30024 = box(i_30024->v); (i_30024->v = Value((num(i_30024->v) + 1.0)));
 } if (!({ Value t56926 = i_30024->v; less(t56926, get(q2_30022, NM(1620), SITE(35717)), 0); })) break;
{
Value x02_30025 = ({ Value t56927 = get(q2_30022, NM(1619), SITE(35718)); element(t56927, i_30024->v); }); Value x12_30026 = ({ Value t56928 = get(q2_30022, NM(1619), SITE(35719)); element(t56928, add(i_30024->v, Value(1.0))); }); double n3_30027 = Jround(({ double t56929 = (num(x12_30026) - num(x02_30025)); (t56929 / G.P12_3072); })); double W9_30028 = ((num(x12_30026) - num(x02_30025)) / n3_30027);
{ double j_30029 = 0.0;
for (; (j_30029 < n3_30027); (j_30029 = (j_30029 + 1.0))) {
{
Value k_30030 = ({ const Value t56931[] = {q2_30022, i_30024->v, Value(j_30029)}; call(G.panelAt_3087, undefined, t56931, uint32_t(3)); }); double raw_30031 = ({ double t56938 = Jmod(num(({ Value t56934 = ({ Value t56933 = ({ const Value t56932[] = {q2_30022}; call(G.sum2_3088, undefined, t56932, uint32_t(1)); }); add(t56933, Value((num(i_30024->v) * 5.0))); }); add(t56934, Value(j_30029)); })), 8.0); (t56938 + (!equal(k_30030, TX(2250)) ? 0.0 : (equal(({ Value t56936; t56936 = ({ const Value t56937 = get(q2_30022, NM(1618), SITE(35721)); if (t56937.none()) goto L56935; get(t56937, NM(57), SITE(35722)); }); L56935: t56936; }), TX(1875)) ? 8.0 : (less(get(q2_30022, NM(114), SITE(35720)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_30032 = num((equal(k_30030, TX(2251)) ? i_30024->v : Value(((equal(k_30030, TX(2250)) || equal(k_30030, TX(2270))) ? raw_30031 : (equal(k_30030, TX(2275)) ? Jmod(raw_30031, 2.0) : (equal(k_30030, TX(2274)) ? Jmod(raw_30031, 5.0) : 0.0))))));
(void)({ const Value t56939 = l_30023; ({ const Value t56940[] = {made(SHAPE(538), {i_30024->v, Value(j_30029), add(x02_30025, Value(((j_30029 + 0.5) * W9_30028))), Value(W9_30028), k_30030, glue({k_30030, TX(583), Value(sd_30032)}), Value(function(w3443, "paint", 1, {k_30030, Value(sd_30032), q2_30022, Value(reinterpret_cast<uint64_t>(i_30024), 0)}, 2))})}; invoke(t56939, NM(2), SITE(35723), t56940, uint32_t(1)); }); });
}
} }
}
} }
return l_30023;
}
// function 96393
Value w3483(const Call& c) { (void)c;   const double X_30332 = num(c.fn->held_()[0]);  Value i2_30335 = c[0]; 
return Value((equal(get(i2_30335, NM(57), SITE(36164)), TX(41)) && (std::fabs((X_30332 - num(get(i2_30335, NM(78), SITE(36165))))) < 130.0)));
}
// sign4 97099
Value f3514(double x_30530, double y_30531, double h4_30532, double post2_30533, Value P15_30511, Value name_30516, Value mat5_30513, Value K_30510, Value col_30523, Value L3_30517, Value r_30512) { Globals& G = *now_; if (missing(h4_30532)) h4_30532 = 1.25; if (missing(post2_30533)) post2_30533 = 1.3; 
if (truthy(post2_30533)) {
(void)({ const Value t58052 = P15_30511; ({ const Value t58053[] = {({ const Value t58054 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t58055[] = {Value(function(w3515, "", 1, {Value(x_30530), name_30516, Value(h4_30532), Value(y_30531), Value(post2_30533)}, 2))}; invoke(t58054, NM(16), SITE(36423), t58055, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t58052, NM(275), SITE(36424), t58053, uint32_t(3)); }); });
}
(void)({ const Value t58056 = P15_30511; ({ const Value t58057[] = {Value(((x_30530 - ((num(lengthOf(name_30516, SITE(36425))) * h4_30532) * 0.34)) - 0.4)), Value((y_30531 - 0.35)), Value((((num(lengthOf(name_30516, SITE(36426))) * h4_30532) * 0.68) + 0.8)), Value((h4_30532 + 0.5)), ({ const Value t58058[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_30513, undefined, t58058, uint32_t(1)); })}; invoke(t58056, NM(112), SITE(36427), t58057, uint32_t(5)); }); });
(void)({ const Value t58059[] = {K_30510, P15_30511, name_30516, Value(x_30530), Value(y_30531), Value(h4_30532), col_30523, ({ const Value t58060 = L3_30517; ({ const Value t58061[] = {({ const Value t58062[] = {Value(5.0)}; call(r_30512, undefined, t58062, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t58060, NM(131), SITE(36428), t58061, uint32_t(4)); }); })}; call(G.neonText2_2495, undefined, t58059, uint32_t(8)); });
return undefined;
}
// function 98211
Value w3545(const Call& c) { (void)c;     Value q2_30820 = c[0]; 
return ({ const Value t58699 = get(q2_30820, NM(939), SITE(36808)); truthy(t58699) ? t58699 : Value(0.0); });
}
// slimtower 98668
Value f3584(Value K_31111, double X_31112, double D10_31113) { Globals& G = *now_; if (missing(D10_31113)) D10_31113 = 2500.0; 
const Value t59173 = K_31111; needObject(t59173); Value L3_31114 = get(t59173, NM(191), SITE(37146)); Value mixc17_31115 = get(t59173, NM(263), SITE(37147)); Value css12_31116 = get(t59173, NM(262), SITE(37148)); Value tone3_31117 = get(t59173, NM(312), SITE(37149)); Value c2_31118 = get(t59173, NM(159), SITE(37150)); double m3_31119 = ({ Value t59174 = get(K_31111, NM(201), SITE(37151)); (num(t59174) / num(add(Value(D10_31113), get(K_31111, NM(313), SITE(37152))))); }); Value x_31120 = ({ const Value t59175 = K_31111; ({ const Value t59176[] = {Value(X_31112), Value(D10_31113)}; invoke(t59175, NM(322), SITE(37153), t59176, uint32_t(2)); }); });
if ((less(x_31120, Value((num(get(get(K_31111, NM(112), SITE(37154)), NM(7), SITE(37155))) - (60.0 * m3_31119))), 0) || less(x_31120, add(get(K_31111, NM(326), SITE(37156)), Value((60.0 * m3_31119))), 1))) {
return undefined;
}
Value n3_31121 = ({ const Value t59177[] = {K_31111}; call(G.eve3_3224, undefined, t59177, uint32_t(1)); }); Value P15_31122 = ({ const Value t59178[] = {K_31111, x_31120, ({ const Value t59179 = K_31111; ({ const Value t59180[] = {Value((num(({ const Value t59181 = get(K_31111, NM(149), SITE(37157)); ({ const Value t59182[] = {Value(X_31112)}; invoke(t59181, NM(42), SITE(37158), t59182, uint32_t(1)); }); })) - 4.0)), Value(D10_31113)}; invoke(t59179, NM(323), SITE(37159), t59180, uint32_t(2)); }); }), Value(m3_31119), TX(1541)}; call(G.pen6_3215, undefined, t59178, uint32_t(5)); }); double day17_31123 = double(i32(std::floor(num(({ Value t59183 = get(get(K_31111, NM(149), SITE(37160)), NM(376), SITE(37161)); add(t59183, Value((num(get(get(K_31111, NM(151), SITE(37162)), NM(152), SITE(37163))) / 24.0))); })))) & i32(1.0)); Value col_31124 = (truthy(day17_31123) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_31125 = ({ const Value t59184[] = {({ const Value t59185[] = {({ const Value t59186[] = {Value(D10_31113), ({ const Value t59187 = L3_31114; ({ const Value t59188[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t59187, NM(296), SITE(37164), t59188, uint32_t(1)); }); })}; call(tone3_31117, undefined, t59186, uint32_t(2)); }), get(L3_31114, NM(79), SITE(37165)), Value((0.34 * (1.0 - num(get(L3_31114, NM(292), SITE(37166))))))}; call(mixc17_31115, undefined, t59185, uint32_t(3)); }), col_31124, Value((0.62 * num(n3_31121)))}; call(mixc17_31115, undefined, t59184, uint32_t(3)); }); Value sx_31127 = get(get(get(K_31111, NM(346), SITE(37167)), NM(291), SITE(37168)), NM(352), SITE(37169)); Value l_31128 = Value(array());
if (less(n3_31121, Value(0.05), 1)) {
(void)({ const Value t59189[] = {K_31111, x_31120, ({ const Value t59190 = P15_31122; ({ const Value t59191[] = {Value(330.0)}; invoke(t59190, NM(270), SITE(37170), t59191, uint32_t(1)); }); }), Value((230.0 * m3_31119)), col_31124, Value((0.26 * num(n3_31121)))}; call(G.glow3_2493, undefined, t59189, uint32_t(6)); });
}
{ double h4_31133 = 0.0;
for (; (h4_31133 <= 497.0); (void)(h4_31133 = (h4_31133 + 41.4))) {
(void)({ const Value t59193 = l_31128; ({ const Value t59194[] = {listed({Value((-num(f3585(h4_31133)))), Value(h4_31133)})}; invoke(t59193, NM(2), SITE(37171), t59194, uint32_t(1)); }); });
} }
{ double h4_31134 = 497.0;
for (; (h4_31134 >= (-1.0)); (void)(h4_31134 = (h4_31134 - 41.4))) {
(void)({ const Value t59196 = l_31128; ({ const Value t59197[] = {listed({f3585(Jmax(0.0, h4_31134)), Value(h4_31134)})}; invoke(t59196, NM(2), SITE(37172), t59197, uint32_t(1)); }); });
} }
Value g_31129 = ({ const Value t59198 = c2_31118; ({ const Value t59199[] = {Value((num(x_31120) - (26.0 * m3_31119))), Value(0.0), add(x_31120, Value((26.0 * m3_31119))), Value(0.0)}; invoke(t59198, NM(294), SITE(37173), t59199, uint32_t(4)); }); }); double s2_31130 = std::sin((num(sx_31127) - (num(({ const Value t59200 = get(K_31111, NM(149), SITE(37174)); ({ const Value t59201[] = {get(K_31111, NM(78), SITE(37175))}; invoke(t59200, NM(437), SITE(37176), t59201, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t59202 = g_31129; ({ const Value t59203[] = {Value(((s2_31130 > 0.0) ? 1.0 : 0.0)), ({ const Value t59204[] = {({ const Value t59205[] = {body3_31125, G.WHITE24_3204, Value((0.24 * num(get(L3_31114, NM(292), SITE(37177)))))}; call(mixc17_31115, undefined, t59205, uint32_t(3)); })}; call(css12_31116, undefined, t59204, uint32_t(1)); })}; invoke(t59202, NM(45), SITE(37178), t59203, uint32_t(2)); }); });
(void)({ const Value t59206 = g_31129; ({ const Value t59207[] = {Value(((s2_31130 > 0.0) ? 0.0 : 1.0)), ({ const Value t59208[] = {({ const Value t59209[] = {body3_31125, get(L3_31114, NM(79), SITE(37179)), Value(0.34)}; call(mixc17_31115, undefined, t59209, uint32_t(3)); })}; call(css12_31116, undefined, t59208, uint32_t(1)); })}; invoke(t59206, NM(45), SITE(37180), t59207, uint32_t(2)); }); });
(void)({ const Value t59210 = P15_31122; ({ const Value t59211[] = {l_31128, g_31129, Value(false)}; invoke(t59210, NM(274), SITE(37181), t59211, uint32_t(3)); }); });
Value net4_31131 = Value(array());
{ double h4_31135 = 6.0;
for (; (h4_31135 < 490.0); (void)(h4_31135 = (h4_31135 + 24.0))) {
{
Value a2_31136 = f3585(h4_31135); Value b_31137 = f3585((h4_31135 + 24.0));
(void)({ const Value t59213 = net4_31131; ({ const Value t59214[] = {listed({listed({Value((-num(a2_31136))), Value(h4_31135)}), listed({Value((num(a2_31136) * 0.1)), Value((h4_31135 + 24.0))})}), listed({listed({Value(((-num(a2_31136)) * 0.1)), Value(h4_31135)}), listed({b_31137, Value((h4_31135 + 24.0))})}), listed({listed({a2_31136, Value(h4_31135)}), listed({Value(((-num(a2_31136)) * 0.1)), Value((h4_31135 + 24.0))})}), listed({listed({Value((num(a2_31136) * 0.1)), Value(h4_31135)}), listed({Value((-num(b_31137))), Value((h4_31135 + 24.0))})})}; invoke(t59213, NM(2), SITE(37182), t59214, uint32_t(4)); }); });
}
} }
(void)({ const Value t59215 = P15_31122; ({ const Value t59216[] = {net4_31131, ({ const Value t59217[] = {({ const Value t59218[] = {body3_31125, get(L3_31114, NM(79), SITE(37183)), Value(0.4)}; call(mixc17_31115, undefined, t59218, uint32_t(3)); }), Value(0.5)}; call(css12_31116, undefined, t59217, uint32_t(2)); }), Value(0.55)}; invoke(t59215, NM(275), SITE(37184), t59216, uint32_t(3)); }); });
(void)({ const Value t59219 = P15_31122; ({ const Value t59220[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t59221[] = {({ const Value t59222[] = {body3_31125, G.WHITE24_3204, Value((0.3 * num(get(L3_31114, NM(292), SITE(37185)))))}; call(mixc17_31115, undefined, t59222, uint32_t(3)); })}; call(css12_31116, undefined, t59221, uint32_t(1)); }), Value(false)}; invoke(t59219, NM(274), SITE(37186), t59220, uint32_t(3)); }); });
(void)({ const Value t59223 = P15_31122; ({ const Value t59224[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t59225[] = {({ const Value t59226[] = {body3_31125, G.WHITE24_3204, Value((0.3 * num(get(L3_31114, NM(292), SITE(37187)))))}; call(mixc17_31115, undefined, t59226, uint32_t(3)); })}; call(css12_31116, undefined, t59225, uint32_t(1)); }), Value(false)}; invoke(t59223, NM(274), SITE(37188), t59224, uint32_t(3)); }); });
(void)({ const Value t59227 = P15_31122; ({ const Value t59228[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t59229[] = {({ const Value t59230[] = {({ const Value t59231[] = {({ const Value t59232 = L3_31114; ({ const Value t59233[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t59232, NM(296), SITE(37189), t59233, uint32_t(1)); }); }), get(L3_31114, NM(302), SITE(37190)), Value(0.4)}; call(mixc17_31115, undefined, t59231, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_31121}; call(mixc17_31115, undefined, t59230, uint32_t(3)); })}; call(css12_31116, undefined, t59229, uint32_t(1)); }), Value(false)}; invoke(t59227, NM(112), SITE(37191), t59228, uint32_t(6)); }); });
(void)({ const Value t59234 = P15_31122; ({ const Value t59235[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t59236[] = {({ const Value t59237[] = {body3_31125, get(L3_31114, NM(79), SITE(37192)), Value(0.1)}; call(mixc17_31115, undefined, t59237, uint32_t(3)); })}; call(css12_31116, undefined, t59236, uint32_t(1)); }), Value(false)}; invoke(t59234, NM(274), SITE(37193), t59235, uint32_t(3)); }); });
if (less(n3_31121, Value(0.05), 1)) {
for (Walk t59238(listed({Value(634.0), Value(497.0)})); t59238.next();) { Value h4_31138 = t59238.now();
{
(void)({ const Value t59240 = ({ const Value t59239[] = {G.WHITE24_3204, Value((num(n3_31121) * (0.4 + (0.6 * Jpow(std::sin((num(get(K_31111, NM(153), SITE(37194))) * 2.0)), 2.0)))))}; call(css12_31116, undefined, t59239, uint32_t(2)); }); set(c2_31118, NM(27), t59240, SITE(37195)); t59240; });
(void)({ const Value t59241 = c2_31118; ({ const Value t59242[] = {Value((num(x_31120) - 0.9)), Value((num(({ const Value t59243 = P15_31122; ({ const Value t59244[] = {h4_31138}; invoke(t59243, NM(270), SITE(37196), t59244, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t59241, NM(46), SITE(37197), t59242, uint32_t(4)); }); });
}
}
}
return undefined;
}
// has10 99519
Value w3678(const Call& c) { (void)c;   const Value l_31766 = c.fn->held_()[0];  Value q2_31769 = restArgs(c, 0); 
return ({ const Value t60921 = l_31766; ({ const Value t60922[] = {Value(function(w3679, "", 1, {q2_31769}, 2))}; invoke(t60921, NM(56), SITE(37932), t60922, uint32_t(1)); }); });
}
// function 100514
Value w3754(const Call& c) { (void)c;   const Value a2_32374 = c.fn->held_()[0];  Value e_32378 = c[0]; 
return listed({listed({add(a2_32374, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_32378)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_32374, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_32378)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// h4 104575
Value f3798(double q3_32740, Value sd_32731, bool asia2_32729, Box* i_32732, double k_32730, Value n3_32723) { Globals& G = *now_; 
return ({ const Value t63614[] = {sd_32731, Value(((asia2_32729 ? 1400.0 : 3400.0) + q3_32740)), add(i_32732->v, Value(k_32730)), n3_32723}; call(G.hash_259, undefined, t63614, uint32_t(4)); });
}
// e 104692
Value f3825(Value y_32921, Value d_32922, Value p_32916, double q2_32919, Value out10_32906) { Globals& G = *now_; 
Value v_32923 = ({ const Value t63861[] = {p_32916, add(Value(q2_32919), d_32922)}; call(G.bow2_3457, undefined, t63861, uint32_t(2)); });
return listed({({ Value t63862 = get(p_32916, NM(7), SITE(39361)); add(t63862, Value((num(get(p_32916, NM(159), SITE(39362))) * num(v_32923)))); }), Value((num(y_32921) - num(get(out10_32906, NM(8), SITE(39363))))), ({ Value t63863 = get(p_32916, NM(138), SITE(39364)); add(t63863, Value((num(get(p_32916, NM(145), SITE(39365))) * num(v_32923)))); })});
}
Value w3825(const Call& c) { (void)c; const Value p_32916 = c.fn->held_()[0]; const double q2_32919 = num(c.fn->held_()[1]); const Value out10_32906 = c.fn->held_()[2]; return Value(f3825(c[0], c[1], p_32916, q2_32919, out10_32906)); }
// fr 105938
Value f4008(Value c2_34155, Value sc_34141) { 
return ({ const Value t65897 = sc_34141; ({ const Value t65898[] = {c2_34155}; invoke(t65897, NM(309), SITE(40871), t65898, uint32_t(1)); }); });
}
// girth 107050
double f4086(Value p_34782) { 
return (2.75 + ((1.7 * (f4084(p_34782) + 2.95)) * 0.5));
}
// layout2 109493
Value f4131(Value site_35213, Value n3_35214, Value s2_35215, Value finish2_35216, double three_35217) { Globals& G = *now_; if (missing(three_35217)) three_35217 = 0.0; 
Value K_35218 = ({ const Value t67552[] = {n3_35214, s2_35215, site_35213}; construct(G.Kit_3657, t67552, uint32_t(3)); });
(void)({ const double t67553 = three_35217; set(K_35218, NM(1760), Value(t67553), SITE(41707)); t67553; });
Value X_35219 = get(K_35218, NM(113), SITE(41708)); double near13_35220 = (less(X_35219, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t67554[] = {Value((num(X_35219) / Jmax(230.0, (num(finish2_35216) * 0.7))))}; call(G.clamp4_255, undefined, t67554, uint32_t(1)); })), 0.8))));
(void)({ const Value t67555 = finish2_35216; set(K_35218, NM(311), t67555, SITE(41709)); t67555; });
if (less(n3_35214, Value((-2.0)), 0)) {
return K_35218;
}
if (truthy(get(site_35213, NM(1761), SITE(41710)))) {
{
if (less(X_35219, add(finish2_35216, Value(40.0)), 0)) {
(void)({ const Value t67556 = site_35213; ({ const Value t67557[] = {K_35218, X_35219, ({ const Value t67558[] = {Value(near13_35220)}; call(G.clamp4_255, undefined, t67558, uint32_t(1)); }), s2_35215}; invoke(t67556, NM(477), SITE(41711), t67557, uint32_t(4)); }); });
}
return K_35218;
}
}
if (less(X_35219, add(finish2_35216, Value((truthy(get(site_35213, NM(278), SITE(41712))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t67559 = K_35218; ({ const Value t67560[] = {add(X_35219, Value(12.0)), Value(0.0)}; invoke(t67559, NM(54), SITE(41713), t67560, uint32_t(2)); }); });
Value up6_35221 = ({ const Value t67561 = site_35213; ({ const Value t67562[] = {X_35219}; invoke(t67561, NM(679), SITE(41714), t67562, uint32_t(1)); }); });
(void)({ const bool t67563 = equal(up6_35221, TX(2490)); set(K_35218, NM(398), Value(t67563), SITE(41715)); t67563; });
(void)({ const Value t67564 = G.FENCE_3660; const Value t67565 = element(t67564, up6_35221); ({ const Value t67566[] = {K_35218, Value((num(X_35219) - 4.0)), add(X_35219, Value(30.0))}; call(t67565, t67564, t67566, uint32_t(3)); }); });
(void)({ const Value t67567 = K_35218; ({ const Value t67568[] = {X_35219, Value(1.0)}; invoke(t67567, NM(54), SITE(41716), t67568, uint32_t(2)); }); });
if ((less(X_35219, Value((truthy(get(site_35213, NM(278), SITE(41717))) ? (-90.0) : (-40.0))), 1) && less(X_35219, add(finish2_35216, Value((truthy(get(site_35213, NM(278), SITE(41718))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t67569 = site_35213; ({ const Value t67570[] = {K_35218, X_35219, ({ const Value t67571[] = {Value((near13_35220 * (less(X_35219, add(finish2_35216, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_255, undefined, t67571, uint32_t(1)); }), s2_35215}; invoke(t67569, NM(477), SITE(41719), t67570, uint32_t(4)); }); });
}
}
}
return K_35218;
}
// tint4 109827
Value f4181(Value f3_35530, Value t_35531) { Globals& G = *now_; if (missing(t_35531)) t_35531 = Value(1.0); 
return ({ Arr* t68024 = array(2); spread(t68024, ({ const Value t68025 = f3_35530; ({ const Value t68026[] = {Value(function(w4182, "", 1, {t_35531}, 2))}; invoke(t68025, NM(16), SITE(41849), t68026, uint32_t(1)); }); })); t68024->push(Value(250.0)); const Value t68024r = call(G.four_3681, undefined, t68024->a, uint32_t(t68024->n)); keep(t68024); t68024r; });
}
// function 109834
Value w4185(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35537 = c.fn->held_()[0]; const double k_35540 = num(c.fn->held_()[1]); const Value c2_35539 = c.fn->held_()[2];  Value v_35541 = c[0]; Value i_35542 = c[1]; 
return ({ const Value t68040[] = {Value(1.95), Value(({ double t68042 = (num(v_35541) * num(element(t_35537, i_35542))); (t68042 / ({ double t68041 = (k_35540 * num(element(c2_35539, i_35542))); (t68041 + ((1.0 - k_35540) * num(element(t_35537, i_35542)))); })); }))}; call(G.min10_3675, undefined, t68040, uint32_t(2)); });
}
// canopy3 110291
Value f4232(Value s2_35993, Value o_35994, Value g_35995, Value R4_35982, Value W9_35983, Value box10_35980, double IN3_35988, Value L3_35973, Value a2_35977, Value roof5_35986, Value sc_35974, Value flat11_35979, Value top3_35987) { 
Value y_35996 = add(g_35995, Value(2.4)); Value pole2_35997 = (truthy(get(R4_35982, NM(935), SITE(42159))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f4234(W9_35983, 0.8));
for (Walk t68647(listed({Value((-1.5)), Value(1.5)})); t68647.next();) { Value x2_36005 = t68647.now();
for (Walk t68648(listed({Value((-1.02)), Value(1.02)})); t68648.next();) { Value z2_36006 = t68648.now();
(void)({ const Value t68649[] = {Value((num(add(s2_35993, x2_36005)) - 0.05)), add(add(s2_35993, x2_36005), Value(0.05)), Value((num(add(o_35994, z2_36006)) - 0.05)), add(add(o_35994, z2_36006), Value(0.05)), Value((num(g_35995) - IN3_35988)), y_35996, pole2_35997}; call(box10_35980, undefined, t68649, uint32_t(7)); });
}
}
if (truthy(get(R4_35982, NM(935), SITE(42160)))) {
{
double N8_36007 = 6.0; Value c2_36009 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_36011 = 0.0;
for (; (e2_36011 < N8_36007); (e2_36011 = (e2_36011 + 1.0))) {
{
double u_36012 = (((e2_36011 / N8_36007) * 2.0) - 1.0); double v_36013 = ((((e2_36011 + 1.0) / N8_36007) * 2.0) - 1.0); Value s0_36014 = add(s2_35993, Value((u_36012 * 1.95))); Value s1_36015 = add(s2_35993, Value((v_36013 * 1.95))); Value q0_36016 = f4233(u_36012, g_35995); Value q1_36017 = f4233(v_36013, g_35995); double k_36018 = (0.9 + (0.1 * double(i32(e2_36011) & i32(1.0))));
(void)({ const Value t68651 = L3_35973; ({ const Value t68652[] = {({ const Value t68653[] = {s0_36014, Value((num(o_35994) - 1.25)), add(q0_36016, Value(0.36))}; call(a2_35977, undefined, t68653, uint32_t(3)); }), ({ const Value t68654[] = {s0_36014, add(o_35994, Value(1.25)), add(q0_36016, Value(0.36))}; call(a2_35977, undefined, t68654, uint32_t(3)); }), ({ const Value t68655[] = {s1_36015, add(o_35994, Value(1.25)), add(q1_36017, Value(0.36))}; call(a2_35977, undefined, t68655, uint32_t(3)); }), ({ const Value t68656[] = {s1_36015, Value((num(o_35994) - 1.25)), add(q1_36017, Value(0.36))}; call(a2_35977, undefined, t68656, uint32_t(3)); }), f4234(c2_36009, (k_36018 * 1.08)), Value(3.0)}; invoke(t68651, NM(1660), SITE(42161), t68652, uint32_t(6)); }); });
(void)({ const Value t68657 = L3_35973; ({ const Value t68658[] = {({ const Value t68659[] = {s1_36015, Value((num(o_35994) - 1.25)), q1_36017}; call(a2_35977, undefined, t68659, uint32_t(3)); }), ({ const Value t68660[] = {s1_36015, add(o_35994, Value(1.25)), q1_36017}; call(a2_35977, undefined, t68660, uint32_t(3)); }), ({ const Value t68661[] = {s0_36014, add(o_35994, Value(1.25)), q0_36016}; call(a2_35977, undefined, t68661, uint32_t(3)); }), ({ const Value t68662[] = {s0_36014, Value((num(o_35994) - 1.25)), q0_36016}; call(a2_35977, undefined, t68662, uint32_t(3)); }), f4234(c2_36009, 0.5), Value(3.0)}; invoke(t68657, NM(1660), SITE(42162), t68658, uint32_t(6)); }); });
for (Walk t68663(listed({Value((-1.25)), Value(1.25)})); t68663.next();) { Value z2_36019 = t68663.now();
(void)({ const Value t68664 = L3_35973; ({ const Value t68665[] = {({ const Value t68666[] = {s1_36015, add(o_35994, z2_36019), q1_36017}; call(a2_35977, undefined, t68666, uint32_t(3)); }), ({ const Value t68667[] = {s0_36014, add(o_35994, z2_36019), q0_36016}; call(a2_35977, undefined, t68667, uint32_t(3)); }), ({ const Value t68668[] = {s0_36014, add(o_35994, z2_36019), add(q0_36016, Value(0.36))}; call(a2_35977, undefined, t68668, uint32_t(3)); }), ({ const Value t68669[] = {s1_36015, add(o_35994, z2_36019), add(q1_36017, Value(0.36))}; call(a2_35977, undefined, t68669, uint32_t(3)); }), f4234(c2_36009, (k_36018 * 0.86)), Value(3.0)}; invoke(t68664, NM(1660), SITE(42163), t68665, uint32_t(6)); }); });
}
}
} }
for (Walk t68670(listed({Value((-1.95)), Value(1.95)})); t68670.next();) { Value x2_36020 = t68670.now();
(void)({ const Value t68671 = L3_35973; ({ const Value t68672[] = {({ const Value t68673[] = {add(s2_35993, x2_36020), Value((num(o_35994) - 1.25)), f4233(1.0, g_35995)}; call(a2_35977, undefined, t68673, uint32_t(3)); }), ({ const Value t68674[] = {add(s2_35993, x2_36020), add(o_35994, Value(1.25)), f4233(1.0, g_35995)}; call(a2_35977, undefined, t68674, uint32_t(3)); }), ({ const Value t68675[] = {add(s2_35993, x2_36020), add(o_35994, Value(1.25)), add(f4233(1.0, g_35995), Value(0.36))}; call(a2_35977, undefined, t68675, uint32_t(3)); }), ({ const Value t68676[] = {add(s2_35993, x2_36020), Value((num(o_35994) - 1.25)), add(f4233(1.0, g_35995), Value(0.36))}; call(a2_35977, undefined, t68676, uint32_t(3)); }), f4234(c2_36009, 0.8), Value(3.0)}; invoke(t68671, NM(1660), SITE(42164), t68672, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R4_35982, NM(340), SITE(42165)), TX(194))) {
{
(void)({ const Value t68677[] = {Value((num(s2_35993) - 2.15)), add(s2_35993, Value(2.15)), Value((num(o_35994) - 1.3)), add(o_35994, Value(1.3)), y_35996, add(y_35996, Value(0.2)), roof5_35986}; call(box10_35980, undefined, t68677, uint32_t(7)); });
if (less(get(sc_35974, NM(357), SITE(42166)), Value(0.2), 1)) {
(void)({ const Value t68678[] = {Value((num(s2_35993) - 2.15)), add(s2_35993, Value(2.15)), Value((num(o_35994) - 1.3)), add(o_35994, Value(1.3)), top3_35987, add(y_35996, Value(0.22))}; call(flat11_35979, undefined, t68678, uint32_t(6)); });
}
return undefined;
}
}
double x_35998 = 2.3; double z_35999 = 1.4; double th2_36000 = (equal(get(R4_35982, NM(340), SITE(42167)), TX(759)) ? 0.16 : 0.08); double h4_36001 = (equal(get(R4_35982, NM(340), SITE(42168)), TX(759)) ? 1.05 : 0.72); double r_36002 = (equal(get(R4_35982, NM(340), SITE(42169)), TX(759)) ? 0.7 : 1.6); Value e_36003 = add(y_35996, Value(th2_36000)); Value t_36004 = add(e_36003, Value(h4_36001));
(void)({ const Value t68679[] = {Value((num(s2_35993) - x_35998)), add(s2_35993, Value(x_35998)), Value((num(o_35994) - z_35999)), add(o_35994, Value(z_35999)), y_35996, e_36003, f4234(roof5_35986, 0.62)}; call(box10_35980, undefined, t68679, uint32_t(7)); });
(void)({ const Value t68680 = L3_35973; ({ const Value t68681[] = {({ const Value t68682[] = {add(s2_35993, Value(x_35998)), Value((num(o_35994) - z_35999)), e_36003}; call(a2_35977, undefined, t68682, uint32_t(3)); }), ({ const Value t68683[] = {Value((num(s2_35993) - x_35998)), Value((num(o_35994) - z_35999)), e_36003}; call(a2_35977, undefined, t68683, uint32_t(3)); }), ({ const Value t68684[] = {Value((num(s2_35993) - r_36002)), o_35994, t_36004}; call(a2_35977, undefined, t68684, uint32_t(3)); }), ({ const Value t68685[] = {add(s2_35993, Value(r_36002)), o_35994, t_36004}; call(a2_35977, undefined, t68685, uint32_t(3)); }), top3_35987, Value(3.0)}; invoke(t68680, NM(1660), SITE(42170), t68681, uint32_t(6)); }); });
(void)({ const Value t68686 = L3_35973; ({ const Value t68687[] = {({ const Value t68688[] = {Value((num(s2_35993) - x_35998)), add(o_35994, Value(z_35999)), e_36003}; call(a2_35977, undefined, t68688, uint32_t(3)); }), ({ const Value t68689[] = {add(s2_35993, Value(x_35998)), add(o_35994, Value(z_35999)), e_36003}; call(a2_35977, undefined, t68689, uint32_t(3)); }), ({ const Value t68690[] = {add(s2_35993, Value(r_36002)), o_35994, t_36004}; call(a2_35977, undefined, t68690, uint32_t(3)); }), ({ const Value t68691[] = {Value((num(s2_35993) - r_36002)), o_35994, t_36004}; call(a2_35977, undefined, t68691, uint32_t(3)); }), f4234(top3_35987, 0.82), Value(3.0)}; invoke(t68686, NM(1660), SITE(42171), t68687, uint32_t(6)); }); });
for (Walk t68692(listed({Value((-1.0)), Value(1.0)})); t68692.next();) { Value k_36021 = t68692.now();
(void)({ const Value t68693 = L3_35973; ({ const Value t68694[] = {({ const Value t68695[] = {add(s2_35993, Value((num(k_36021) * x_35998))), Value((num(o_35994) - z_35999)), e_36003}; call(a2_35977, undefined, t68695, uint32_t(3)); }), ({ const Value t68696[] = {add(s2_35993, Value((num(k_36021) * x_35998))), add(o_35994, Value(z_35999)), e_36003}; call(a2_35977, undefined, t68696, uint32_t(3)); }), ({ const Value t68697[] = {add(s2_35993, Value((num(k_36021) * r_36002))), o_35994, t_36004}; call(a2_35977, undefined, t68697, uint32_t(3)); }), ({ const Value t68698[] = {add(s2_35993, Value((num(k_36021) * r_36002))), o_35994, t_36004}; call(a2_35977, undefined, t68698, uint32_t(3)); }), f4234(top3_35987, 0.9), Value(3.0)}; invoke(t68693, NM(1660), SITE(42172), t68694, uint32_t(6)); }); });
}
if (equal(get(R4_35982, NM(340), SITE(42173)), TX(721))) {
(void)({ const Value t68699[] = {Value(((num(s2_35993) - r_36002) - 0.15)), add(add(s2_35993, Value(r_36002)), Value(0.15)), Value((num(o_35994) - 0.09)), add(o_35994, Value(0.09)), Value((num(t_36004) - 0.05)), add(t_36004, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box10_35980, undefined, t68699, uint32_t(7)); });
}
return undefined;
}
// function 112156
Value w4259(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36232 = c.fn->held_()[0];  Value s2_36244 = c[0]; 
return Value((((({ Value t69307 = ({ const Value t69306[] = {get(q2_36232, NM(254), SITE(42716)), get(q2_36232, NM(255), SITE(42717)), Value((num(get(s2_36244, NM(254), SITE(42718))) - 0.3)), add(get(s2_36244, NM(255), SITE(42719)), Value(0.3))}; call(G.cross3_3775, undefined, t69306, uint32_t(4)); }); less(t69307, Value((0.55 * num(get(q2_36232, NM(4), SITE(42720))))), 1); }) && ({ Value t69308 = get(q2_36232, NM(256), SITE(42721)); less(t69308, add((truthy(get(s2_36244, NM(278), SITE(42725))) ? get(get(s2_36244, NM(278), SITE(42722)), NM(257), SITE(42723)) : get(s2_36244, NM(257), SITE(42724))), Value(0.45)), 0); })) && ({ Value t69309 = get(q2_36232, NM(256), SITE(42726)); less(t69309, Value((num(get(s2_36244, NM(256), SITE(42727))) - 0.3)), 1); })) && !truthy(get(s2_36244, NM(614), SITE(42728)))));
}
// function 112910
Value w4386(const Call& c) { (void)c;   const Value p_36841 = c.fn->held_()[0];  const Value t70350 = listOf(c[0]); Value q2_36842 = element(t70350, 0.0); Value close3_36843 = element(t70350, 2.0); 
return ({ const Value t70352 = ({ const Value t70351 = close3_36843; !truthy(t70351) ? t70351 : get(q2_36842, NM(1251), SITE(43700)); }); !truthy(t70352) ? t70352 : Value((f4381(p_36841, q2_36842) < 0.7)); });
}
// e 113416
Value f4454(Value x_37316, Value g_37301, Value P15_37277, Value mid5_37298) { 
return listed({({ Value t70956 = element(g_37301, 0.0); add(t70956, Value(({ Value t70955 = element(get(P15_37277, NM(114), SITE(44244)), 0.0); (num(t70955) * (num(x_37316) - num(mid5_37298))); }))); }), ({ Value t70958 = element(g_37301, 2.0); add(t70958, Value(({ Value t70957 = element(get(P15_37277, NM(114), SITE(44245)), 1.0); (num(t70957) * (num(x_37316) - num(mid5_37298))); }))); })});
}
// stand5 114036
Value f4472(Value K_37450, Value l_37451) { Globals& G = *now_; 
if (less(get(K_37450, NM(78), SITE(44454)), Value(0.0), 1)) {
{
if (equal(get(K_37450, NM(145), SITE(44455)), Value((-1.0)))) {
(void)({ Value t71295 = get(K_37450, NM(201), SITE(44458)); ({ const double t71294 = ({ const double t71293 = 0.0; set(get(K_37450, NM(156), SITE(44456)), NM(55), Value(t71293), SITE(44457)); t71293; }); set(t71295, NM(55), Value(t71294), SITE(44459)); t71294; }); });
}
return undefined;
}
}
for (Walk t71296(l_37451); t71296.next();) { Value q2_37452 = t71296.now();
if (({ double t71298 = std::floor(({ Value t71297 = add(get(q2_37452, NM(113), SITE(44460)), Value(5.0)); (num(t71297) / G.G11_3647); })); equal(Value(t71298), get(K_37450, NM(145), SITE(44461))); })) {
{
Value i0_37453 = lengthOf(get(K_37450, NM(201), SITE(44462)), SITE(44463));
(void)({ const Value t71299 = q2_37452; ({ const Value t71300[] = {K_37450, q2_37452}; invoke(t71299, NM(476), SITE(44464), t71300, uint32_t(2)); }); });
if (truthy(get(q2_37452, NM(390), SITE(44465)))) {
(void)({ Value t71301 = get(q2_37452, NM(113), SITE(44466)); f4473(K_37450, i0_37453, t71301, get(q2_37452, NM(247), SITE(44467)), (-0.95)); });
}
}
}
}
return undefined;
}
// line8 115031
Value w4579(const Call& c) { (void)c;   const Value g_38094 = c.fn->held_()[0]; const double x02_38090 = num(c.fn->held_()[1]); const double u_38091 = num(c.fn->held_()[2]);  Value l_38104 = restArgs(c, 0); 
return ({ const Value t72643 = l_38104; ({ const Value t72644[] = {Value(function(w4580, "", 2, {g_38094, Value(x02_38090), Value(u_38091)}, 2))}; invoke(t72643, NM(21), SITE(45299), t72644, uint32_t(1)); }); });
}
// front 118357
Value w4662(const Call& c) { (void)c;   const Value front6_38598 = c.fn->held_()[0]; const Value base10_38587 = c.fn->held_()[1]; const double N8_38591 = num(c.fn->held_()[2]);  Value y_38620 = c[0]; 
return f4655(front6_38598, y_38620, base10_38587, N8_38591);
}
// function 118369
Value w4669(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38631 = c.fn->held_()[0]; const double k_38634 = num(c.fn->held_()[1]);  Value e_38638 = c[0]; Value j_38639 = c[1]; 
return ({ const Value t73272[] = {e_38638, element(get(r_38631, NM(145), SITE(45679)), j_38639), Value(k_38634)}; call(G.mix3_256, undefined, t73272, uint32_t(3)); });
}
// l 118436
Value f4685(double least_38740, Value y02_38731, Value y12_38732, Value z_38736, double d_38737, Value trim__38666, Value two8_38651, Value body__38665, Value D10_38660, Value A3_38644, Value high4_38643, Value S37_38642) { 
Value o2_38741 = Value(array());
{ Box* y_38742 = box(y02_38731);
for (bool t73529 = false;; t73529 = true) { if (t73529) { y_38742 = box(y_38742->v); (void)(y_38742->v = add(y_38742->v, Value(0.5)));
 } if (!less(y_38742->v, y12_38732, 0)) break;
(void)({ const Value t73530 = o2_38741; ({ const Value t73531[] = {({ Value t73534 = ({ const Value t73532 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t73533[] = {Value(function(w4686, "", 1, {z_38736, Value(d_38737), Value(reinterpret_cast<uint64_t>(y_38742), 0), A3_38644, high4_38643, S37_38642}, 2))}; invoke(t73532, NM(16), SITE(45803), t73533, uint32_t(1)); }); }); f4678(t73534, f4675(y_38742->v, trim__38666, two8_38651, body__38665), Value(least_38740), D10_38660); })}; invoke(t73530, NM(2), SITE(45804), t73531, uint32_t(1)); }); });
} }
return o2_38741;
}
// function 118499
Value w4694(const Call& c) { (void)c;     Value v_38808 = c[0]; 
return Value((-num(v_38808)));
}
// hub2 119002
Value f4782(double z_39302, double y_39303, Value open11_39232) { 
return ({ const Value t74812 = open11_39232; ({ const Value t74813[] = {Value(function(w4783, "", 1, {Value(z_39302), Value(y_39303)}, 2))}; invoke(t74812, NM(380), SITE(46545), t74813, uint32_t(1)); }); });
}
// function 119151
Value w4823(const Call& c) { (void)c;   const double dx_39445 = num(c.fn->held_()[0]); const double dz_39444 = num(c.fn->held_()[1]); const Value s2_39455 = c.fn->held_()[2]; const Value n3_39226 = c.fn->held_()[3]; const Value m3_39227 = c.fn->held_()[4]; const double M7_39221 = num(c.fn->held_()[5]); const Value ring7_39225 = c.fn->held_()[6];  const Value t75023 = listOf(c[0]); Value p_39460 = element(t75023, 0.0); Value o_39461 = element(t75023, 1.0); 
Value z_39462 = ({ Value t75024 = element(p_39460, 0.0); add(t75024, Value((dx_39445 * num(o_39461)))); }); double x_39463 = Jmax(0.0, ({ Value t75025 = element(p_39460, 1.0); (num(t75025) - (dz_39444 * num(o_39461))); }));
return listed({Value((num(s2_39455) * x_39463)), f4821(z_39462, x_39463, n3_39226, m3_39227, M7_39221, ring7_39225), z_39462});
}
// U2 119177
Value f4830(Value p_39497, Value r_39485, double tw_38983, double kE_38985, double S37_38973, double sideY_38982, double th2_38984, double TT_38975) { 
return ({ Value t75036 = (truthy(r_39485) ? Value((-num(element(p_39497, 0.0)))) : element(p_39497, 0.0)); f4763(t75036, element(p_39497, 1.0), r_39485, tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); });
}
// m4 119405
Value f4871(Value p_39841, Value s2_39836) { 
return listed({Value((num(s2_39836) * num(element(p_39841, 0.0)))), element(p_39841, 1.0), element(p_39841, 2.0)});
}
Value w4871(const Call& c) { (void)c; const Value s2_39836 = c.fn->held_()[0]; return Value(f4871(c[0], s2_39836)); }
// up6 119428
Value f4877(double d_39883, Box* topH_39014, Value len2_38979, Value m3_39881, Value liftH_39012, Value Ol_38987) { 
return ({ Value t75184 = ({ const Value t75179 = ({ const Value t75178[] = {Value(((num(len2_38979) - num(m3_39881)) + d_39883))}; call(topH_39014->v, undefined, t75178, uint32_t(1)); }); !t75179.none() ? t75179 : f4748(Value(((num(len2_38979) - num(m3_39881)) + d_39883)), Ol_38987, len2_38979); }); add(t75184, ({ const Value t75180 = global(NM(14), SITE(46705)); ({ Arr* t75181 = array(1); spread(t75181, ({ const Value t75182 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t75183[] = {Value(function(w4878, "", 1, {liftH_39012, Value(d_39883)}, 2))}; invoke(t75182, NM(16), SITE(46706), t75183, uint32_t(1)); }); })); const Value t75181r = invoke(t75180, NM(250), SITE(46707), t75181->a, uint32_t(t75181->n)); keep(t75181); t75181r; }); })); });
}
// function 120302
Value w4922(const Call& c) { (void)c;     Value p_40060 = c[0]; 
return element(p_40060, 0.0);
}
// band7 139734
Value f5023(Value c2_40720, double h0_40721, double h1_40722, Value x_40705, Value T5_40711, double far7_40713, Value X_40707, Value Y_40708, double F6_40709) { Globals& G = *now_; 
(void)({ const Value t77163 = ({ const Value t77162[] = {c2_40720}; call(G.css6_4509, undefined, t77162, uint32_t(1)); }); set(x_40705, NM(27), t77163, SITE(47788)); t77163; });
for (Walk t77164(listed({get(T5_40711, NM(203), SITE(47789)), get(T5_40711, NM(157), SITE(47790))})); t77164.next();) { Value e_40723 = t77164.now();
{
(void)({ const Value t77165 = x_40705; invoke(t77165, NM(179), SITE(47791), nullptr, uint32_t(0)); });
{ double i_40724 = 0.0;
for (; ({ double t77167 = i_40724; less(Value(t77167), lengthOf(G.AT3_4489, SITE(47792)), 0); }); (i_40724 = (i_40724 + 1.0))) {
{
double d_40725 = Jmin(far7_40713, num(({ Value t77168 = G.AT3_4489; element(t77168, i_40724); })));
(void)({ const Value t77169 = x_40705; const Value t77170 = element(t77169, (truthy(i_40724) ? TX(116) : TX(117))); ({ const Value t77171[] = {({ const Value t77172[] = {e_40723, Value(d_40725)}; call(X_40707, undefined, t77172, uint32_t(2)); }), f5022(d_40725, h0_40721, Y_40708, F6_40709)}; call(t77170, t77169, t77171, uint32_t(2)); }); });
}
} }
{ Value i_40726 = lengthOf(G.AT3_4489, SITE(47793));
for (; truthy(({ const double t77174 = num(i_40726); i_40726 = Value((t77174 - 1.0)); t77174; })); ) {
{
double d_40727 = Jmin(far7_40713, num(({ Value t77175 = G.AT3_4489; element(t77175, i_40726); })));
(void)({ const Value t77176 = x_40705; ({ const Value t77177[] = {({ const Value t77178[] = {e_40723, Value(d_40727)}; call(X_40707, undefined, t77178, uint32_t(2)); }), f5022(d_40727, h1_40722, Y_40708, F6_40709)}; invoke(t77176, NM(185), SITE(47794), t77177, uint32_t(2)); }); });
}
} }
(void)({ const Value t77179 = x_40705; invoke(t77179, NM(184), SITE(47795), nullptr, uint32_t(0)); });
(void)({ const Value t77180 = x_40705; invoke(t77180, NM(181), SITE(47796), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// newCareer 159917
Value w5330(const Call& c) { Globals& G = *now_; (void)c;     Value t80338 = c[0]; if (t80338.undef()) t80338 = Value(1.0); Value seed2_42217 = t80338; Value t80339 = c[1]; if (t80339.undef()) t80339 = Value(object()); const Value t80340 = t80339; needObject(t80340); Value t80341 = get(t80340, NM(448), SITE(50355)); if (t80341.undef()) t80341 = Value(2.0); Value level2_42218 = t80341; Value t80342 = get(t80340, NM(65), SITE(50356)); if (t80342.undef()) t80342 = TX(2); Value name_42219 = t80342; Value t80343 = get(t80340, NM(1225), SITE(50357)); if (t80343.undef()) t80343 = TX(3095); Value begin4_42220 = t80343; Value t80344 = get(t80340, NM(972), SITE(50358)); if (t80344.undef()) t80344 = ({ const Value t80345 = element(made(SHAPE(791), {Value(3600.0), Value(8000.0)}), begin4_42220); truthy(t80345) ? t80345 : Value(5000.0); }); Value start3_42221 = t80344; Value t80346 = get(t80340, NM(1953), SITE(50359)); if (t80346.undef()) t80346 = Value(5.0); Value fame_42222 = t80346; 
Value s2_42223 = made(SHAPE(792), {Value(G.VERSION_5021), seed2_42217, Value(double(i32((num(seed2_42217) * 2654435761.0)) | i32(0.0))), name_42219, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_42221, fame_42222, Value(25.0), level2_42218, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(793), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t80347(({ const Value t80349 = global(NM(51), SITE(50360)); ({ const Value t80350[] = {G.RIVALS_5092}; invoke(t80349, NM(52), SITE(50361), t80350, uint32_t(1)); }); })); t80347.next();) { const Value t80348 = listOf(t80347.now()); Value id_42227 = element(t80348, 0.0); Value r_42228 = element(t80348, 1.0);
(void)({ Value t80352 = get(s2_42223, NM(2027), SITE(50363)); ({ const Value t80351 = made(SHAPE(794), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_42228, NM(2095), SITE(50362)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t80352, id_42227, t80351); t80351; }); });
}
Value f3_42224 = ({ const Value t80353[] = {s2_42223, G.FIRST4_5095}; call(G.shuffle_5036, undefined, t80353, uint32_t(2)); }); Value l_42225 = ({ const Value t80354[] = {s2_42223, G.LAST_5096}; call(G.shuffle_5036, undefined, t80354, uint32_t(2)); });
Box* n3_42226 = box(Value(0.0));
for (Walk t80355(({ const Value t80356 = global(NM(51), SITE(50364)); ({ const Value t80357[] = {G.CLASSES_5075}; invoke(t80356, NM(468), SITE(50365), t80357, uint32_t(1)); }); })); t80355.next();) { Value c2_42229 = t80355.now();
(void)({ Value t80361 = get(s2_42223, NM(2021), SITE(50368)); ({ const Value t80360 = ({ const Value t80358 = global(NM(174), SITE(50366)); ({ const Value t80359[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w5331, "", 2, {c2_42229, Value(reinterpret_cast<uint64_t>(n3_42226), 0), f3_42224, l_42225, s2_42223}, 2))}; invoke(t80358, NM(130), SITE(50367), t80359, uint32_t(2)); }); }); put(t80361, c2_42229, t80360); t80360; }); });
}
(void)({ const Value t80364 = ({ const Value t80362 = global(NM(51), SITE(50369)); ({ const Value t80363[] = {G.CLASSES_5075}; invoke(t80362, NM(468), SITE(50370), t80363, uint32_t(1)); }); }); ({ const Value t80365[] = {Value(function(w5332, "", 1, {s2_42223}, 2))}; invoke(t80364, NM(21), SITE(50371), t80365, uint32_t(1)); }); });
(void)({ const Value t80366 = listed({f5383(s2_42223, Value(19.0), undefined), f5383(s2_42223, Value(14.0), undefined), f5383(s2_42223, Value(22.0), Value(0.2)), (equal(begin4_42220, TX(3096)) ? f5385(f5383(s2_42223, Value(9.0), Value(0.6)), 7400.0) : f5383(s2_42223, Value(9.0), Value(0.15))), f5383(s2_42223, Value(61.0), undefined)}); set(s2_42223, NM(1793), t80366, SITE(50372)); t80366; });
if (equal(begin4_42220, TX(3097))) {
{
Value c2_42235 = f5335(s2_42223, Value(19.0), Value(0.75));
(void)({ const Value t80367 = global(NM(51), SITE(50373)); ({ const Value t80368[] = {c2_42235, made(SHAPE(795), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(796), {TX(3098), Value(64.0)}), listed({made(SHAPE(739), {TX(857), Value(false)})})})}; invoke(t80367, NM(453), SITE(50374), t80368, uint32_t(2)); }); });
(void)({ const Value t80369 = get(s2_42223, NM(1427), SITE(50375)); ({ const Value t80370[] = {c2_42235}; invoke(t80369, NM(2), SITE(50376), t80370, uint32_t(1)); }); });
}
}
if (equal(begin4_42220, TX(3096))) {
(void)({ const Value t80371 = made(SHAPE(797), {Value(3400.0), Value(3000.0)}); set(s2_42223, NM(2036), t80371, SITE(50377)); t80371; });
}
(void)f5392(s2_42223);
(void)({ const Value t80372[] = {s2_42223, (equal(begin4_42220, TX(3097)) ? TX(3099) : (equal(begin4_42220, TX(3096)) ? TX(3100) : ({ const Value t80373[] = {s2_42223, TX(239), listed({TX(3101), TX(3102), TX(3103)})}; call(G.say3_5037, undefined, t80373, uint32_t(3)); })))}; call(G.note_5105, undefined, t80372, uint32_t(2)); });
return s2_42223;
}
// function 160273
Value w5366(const Call& c) { (void)c;   const Value s2_42355 = c.fn->held_()[0];  Value id2_42367 = c[0]; 
return Value(!truthy(get(element(get(s2_42355, NM(2027), SITE(50697)), id2_42367), NM(1164), SITE(50698))));
}
// eventInfo 161628
Value f5430(Value s2_42595, Value key7_42596) { Globals& G = *now_; 
const Value t81543 = listOf(({ const Value t81541 = key7_42596; ({ const Value t81542[] = {TX(129)}; invoke(t81541, NM(20), SITE(51353), t81542, uint32_t(1)); }); })); Value k_42597 = element(t81543, 0.0); Value x_42598 = element(t81543, 1.0); Value q2_42599 = made(SHAPE(829), {key7_42596, k_42597});
if (equal(k_42597, TX(3310))) {
return ({ Obj* t81544 = object(8); copyInto(t81544, q2_42599); t81544->put(NM(65), (equal(x_42598, TX(3317)) ? TX(3315) : TX(3316))); t81544->put(NM(292), TX(3045)); t81544->put(NM(2094), Value(G.FRIDAY_5086)); t81544->put(NM(1370), Value(2.0)); t81544->put(NM(2167), Value(6.0)); t81544->put(NM(1002), Value(0.0)); t81544->put(NM(39), (equal(x_42598, TX(3317)) ? TX(3318) : TX(3319))); Value{t81544}; });
}
if (equal(k_42597, TX(623))) {
{
Value c2_42600 = element(G.CLASSES_5075, x_42598);
return ({ Obj* t81545 = object(15); copyInto(t81545, q2_42599); t81545->put(NM(2134), x_42598); t81545->put(NM(65), glue({TX(3320), Value((num(get(s2_42595, NM(1978), SITE(51354))) / 2.0)), TX(2764), get(c2_42600, NM(65), SITE(51355))})); t81545->put(NM(292), TX(3044)); t81545->put(NM(2094), get(c2_42600, NM(2094), SITE(51356))); t81545->put(NM(2168), get(c2_42600, NM(2168), SITE(51357))); t81545->put(NM(2095), get(c2_42600, NM(2095), SITE(51358))); t81545->put(NM(1370), Value(2.0)); t81545->put(NM(2167), Value(1.0)); t81545->put(NM(1002), Value(4.0)); t81545->put(NM(2129), Value(true)); t81545->put(NM(1095), get(c2_42600, NM(1095), SITE(51359))); t81545->put(NM(668), get(c2_42600, NM(668), SITE(51360))); t81545->put(NM(679), get(c2_42600, NM(679), SITE(51361))); t81545->put(NM(39), glue({TX(3321), (less(get(c2_42600, NM(1095), SITE(51363)), Value(8.0), 0) ? TX(2) : add(({ const Value t81546[] = {get(c2_42600, NM(1095), SITE(51362))}; call(G.sec5_5030, undefined, t81546, uint32_t(1)); }), TX(3322))), (less(get(c2_42600, NM(668), SITE(51366)), Value(25.0), 0) ? add(({ Value t81548 = add((less(get(c2_42600, NM(1095), SITE(51364)), Value(8.0), 0) ? TX(18) : TX(3323)), TX(3324)); add(t81548, ({ const Value t81547[] = {get(c2_42600, NM(668), SITE(51365))}; call(G.sec5_5030, undefined, t81547, uint32_t(1)); })); }), TX(2767)) : TX(2)), TX(2884)})); Value{t81545}; });
}
}
if (equal(k_42597, TX(3247))) {
{
Value g_42601 = element(G.GROUPS2_5077, x_42598);
return ({ Obj* t81549 = object(13); copyInto(t81549, q2_42599); t81549->put(NM(2169), x_42598); t81549->put(NM(65), glue({TX(3325), get(g_42601, NM(65), SITE(51367))})); t81549->put(NM(292), TX(3044)); t81549->put(NM(2094), get(g_42601, NM(2094), SITE(51368))); t81549->put(NM(2095), get(g_42601, NM(2095), SITE(51369))); t81549->put(NM(1370), Value(2.0)); t81549->put(NM(2167), Value(1.0)); t81549->put(NM(1002), Value(3.0)); t81549->put(NM(1427), get(g_42601, NM(1427), SITE(51370))); t81549->put(NM(1802), Value(true)); t81549->put(NM(679), get(g_42601, NM(679), SITE(51371))); t81549->put(NM(39), (equal(x_42598, TX(3332)) ? TX(3326) : glue({TX(3327), (equal(x_42598, TX(2660)) ? TX(3328) : TX(3329)), TX(3330), ({ const Value t81550[] = {Value((num(({ const Value t81551 = global(NM(14), SITE(51372)); ({ Arr* t81552 = array(1); spread(t81552, ({ const Value t81553 = get(g_42601, NM(1427), SITE(51373)); ({ const Value t81554[] = {Value(function(w5431, "", 1, {}, 2))}; invoke(t81553, NM(16), SITE(51374), t81554, uint32_t(1)); }); })); const Value t81552r = invoke(t81551, NM(251), SITE(51375), t81552->a, uint32_t(t81552->n)); keep(t81552); t81552r; }); })) * 0.985))}; call(G.sec5_5030, undefined, t81550, uint32_t(1)); }), TX(3331)}))); Value{t81549}; });
}
}
if (equal(k_42597, TX(223))) {
return ({ Obj* t81555 = object(15); copyInto(t81555, q2_42599); t81555->put(NM(57), TX(3109)); t81555->put(NM(1810), TX(223)); t81555->put(NM(391), TX(2494)); t81555->put(NM(65), element(get(G.SAY3_3653, NM(2170), SITE(51376)), 0.0)); t81555->put(NM(292), TX(3045)); t81555->put(NM(2094), Value(40.0)); t81555->put(NM(2095), listed({Value(500.0), Value(180.0), Value(70.0)})); t81555->put(NM(1370), Value(5.0)); t81555->put(NM(2167), Value(0.0)); t81555->put(NM(1002), Value(3.0)); t81555->put(NM(2129), Value(true)); t81555->put(NM(1357), Value(true)); t81555->put(NM(679), Value(2.0)); t81555->put(NM(39), TX(3333)); Value{t81555}; });
}
if (equal(k_42597, TX(3309))) {
return ({ Obj* t81556 = object(13); copyInto(t81556, q2_42599); t81556->put(NM(57), TX(3109)); t81556->put(NM(65), TX(3334)); t81556->put(NM(292), TX(3044)); t81556->put(NM(2094), Value(25.0)); t81556->put(NM(2095), listed({Value(200.0), Value(50.0), Value(0.0)})); t81556->put(NM(1370), Value(0.0)); t81556->put(NM(2167), Value(1.0)); t81556->put(NM(1002), Value(2.0)); t81556->put(NM(2129), Value(true)); t81556->put(NM(895), Value(true)); t81556->put(NM(679), Value(3.0)); t81556->put(NM(39), TX(3335)); Value{t81556}; });
}
if (equal(k_42597, TX(3109))) {
return ({ Obj* t81557 = object(12); copyInto(t81557, q2_42599); t81557->put(NM(65), TX(3336)); t81557->put(NM(292), TX(3044)); t81557->put(NM(2094), Value(50.0)); t81557->put(NM(2095), listed({Value(1000.0), Value(350.0), Value(140.0)})); t81557->put(NM(1370), Value(0.0)); t81557->put(NM(2167), Value(0.0)); t81557->put(NM(1002), Value(3.0)); t81557->put(NM(2129), Value(true)); t81557->put(NM(1357), Value(true)); t81557->put(NM(679), Value(5.0)); t81557->put(NM(39), TX(3337)); Value{t81557}; });
}
if (truthy(({ const bool t81558 = equal(k_42597, TX(3338)); !t81558 ? Value(t81558) : x_42598; }))) {
return ({ Obj* t81559 = object(14); copyInto(t81559, q2_42599); t81559->put(NM(65), TX(3339)); t81559->put(NM(292), TX(3044)); t81559->put(NM(2094), Value(600.0)); t81559->put(NM(2168), Value(150.0)); t81559->put(NM(2095), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t81559->put(NM(1370), Value(2.0)); t81559->put(NM(2167), Value(1.0)); t81559->put(NM(1002), Value(6.0)); t81559->put(NM(2129), Value(true)); t81559->put(NM(1470), Value(0.62)); t81559->put(NM(679), Value(25.0)); t81559->put(NM(2171), Value(200.0)); t81559->put(NM(39), TX(3340)); Value{t81559}; });
}
if (equal(k_42597, TX(3338))) {
return ({ Obj* t81560 = object(14); copyInto(t81560, q2_42599); t81560->put(NM(65), TX(3341)); t81560->put(NM(292), TX(3044)); t81560->put(NM(2094), Value(250.0)); t81560->put(NM(2168), Value(75.0)); t81560->put(NM(2095), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t81560->put(NM(1370), Value(2.0)); t81560->put(NM(2167), Value(1.0)); t81560->put(NM(1002), Value(5.0)); t81560->put(NM(2129), Value(true)); t81560->put(NM(1470), Value(0.8)); t81560->put(NM(679), Value(12.0)); t81560->put(NM(2171), Value(120.0)); t81560->put(NM(39), TX(3342)); Value{t81560}; });
}
if (equal(k_42597, TX(2535))) {
{
Value w_42603 = (equal(x_42598, TX(214)) ? G.VILLAGE_5174 : ({ Value t81562; t81562 = ({ const Value t81563 = element(G.LAND2_5173, x_42598); if (t81563.none()) goto L81561; get(t81563, NM(1483), SITE(51377)); }); L81561: t81562; }));
return ({ const Value t81577 = w_42603; !truthy(t81577) ? t81577 : ({ Obj* t81564 = object(18); copyInto(t81564, q2_42599); t81564->put(NM(57), TX(3338)); t81564->put(NM(1483), ({ const Value t81565 = get(w_42603, NM(79), SITE(51378)); truthy(t81565) ? t81565 : x_42598; })); t81564->put(NM(1810), ({ const Value t81566 = get(w_42603, NM(1810), SITE(51379)); truthy(t81566) ? t81566 : TX(2); })); t81564->put(NM(391), ({ const Value t81567 = get(w_42603, NM(391), SITE(51380)); truthy(t81567) ? t81567 : TX(2); })); t81564->put(NM(65), get(w_42603, NM(65), SITE(51381))); t81564->put(NM(292), TX(3044)); t81564->put(NM(2094), get(w_42603, NM(2094), SITE(51382))); t81564->put(NM(2095), ({ const Value t81569 = ({ Arr* t81568 = array(2); spread(t81568, get(w_42603, NM(2095), SITE(51383))); t81568->push(Value(0.0)); Value{t81568}; }); ({ const Value t81570[] = {Value(0.0), Value(5.0)}; invoke(t81569, NM(231), SITE(51384), t81570, uint32_t(2)); }); })); t81564->put(NM(1370), get(w_42603, NM(1370), SITE(51385))); t81564->put(NM(2167), Value(1.0)); t81564->put(NM(1002), Value(4.0)); t81564->put(NM(2129), Value(true)); t81564->put(NM(1470), Value(0.95)); t81564->put(NM(679), Value(8.0)); t81564->put(NM(1535), get(w_42603, NM(1535), SITE(51386))); t81564->put(NM(2171), ({ const Value t81571[] = {Value((80.0 + (num(get(w_42603, NM(1535), SITE(51387))) * 0.45)))}; call(G.round52_5029, undefined, t81571, uint32_t(1)); })); t81564->put(NM(39), glue({get(w_42603, NM(39), SITE(51388)), TX(231), (truthy(get(w_42603, NM(79), SITE(51397))) ? glue({TX(3343), get(w_42603, NM(1535), SITE(51389)), TX(1924)}) : (equal(x_42598, G.here_5200) ? glue({get(w_42603, NM(1535), SITE(51390)), TX(3344)}) : (truthy(({ const Value t81576 = ({ const Value t81572 = listed({TX(36), TX(43)}); ({ const Value t81573[] = {x_42598}; invoke(t81572, NM(305), SITE(51395), t81573, uint32_t(1)); }); }); !truthy(t81576) ? t81576 : ({ const Value t81574 = listed({TX(36), TX(43)}); ({ const Value t81575[] = {G.here_5200}; invoke(t81574, NM(305), SITE(51396), t81575, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND2_5173, x_42598), NM(65), SITE(51391)), TX(2764), get(w_42603, NM(1535), SITE(51392)), TX(3344)}) : glue({get(element(G.LAND2_5173, x_42598), NM(65), SITE(51393)), TX(3345), get(w_42603, NM(1535), SITE(51394)), TX(1924)})))), TX(2884)})); Value{t81564}; }); });
}
}
if (equal(k_42597, TX(3308))) {
return ({ Obj* t81578 = object(9); copyInto(t81578, q2_42599); t81578->put(NM(65), TX(3346)); t81578->put(NM(292), TX(3044)); t81578->put(NM(2094), Value(150.0)); t81578->put(NM(1370), Value(num(x_42598))); t81578->put(NM(2167), Value(0.0)); t81578->put(NM(1002), Value(0.0)); t81578->put(NM(1485), Value(2.0)); t81578->put(NM(39), glue({TX(3347), ({ Value t81579 = listed({TX(2), TX(2), TX(2), TX(3348), TX(3349)}); element(t81579, num(x_42598)); }), TX(3350)})); Value{t81578}; });
}
if (equal(k_42597, TX(3254))) {
return ({ Obj* t81580 = object(12); copyInto(t81580, q2_42599); t81580->put(NM(65), (truthy(({ const Value t81586 = ({ const Value t81581 = G.GROUPC_5243; ({ const Value t81582[] = {Value(num(x_42598))}; invoke(t81581, NM(305), SITE(51398), t81582, uint32_t(1)); }); }); !truthy(t81586) ? t81586 : ({ const Value t81583 = G.GROUPC_5243; ({ const Value t81584[] = {({ const Value t81585[] = {Value(num(x_42598))}; call(G.foeOf_5244, undefined, t81585, uint32_t(1)); })}; invoke(t81583, NM(305), SITE(51399), t81584, uint32_t(1)); }); }); })) ? TX(3351) : TX(3352))); t81580->put(NM(292), TX(3044)); t81580->put(NM(2094), Value(0.0)); t81580->put(NM(1370), Value(2.0)); t81580->put(NM(2167), Value(1.0)); t81580->put(NM(1002), Value(1.0)); t81580->put(NM(1802), Value(true)); t81580->put(NM(950), Value(num(x_42598))); t81580->put(NM(2095), listed({Value(2000.0), Value(1000.0)})); t81580->put(NM(679), Value(8.0)); t81580->put(NM(39), glue({TX(3353), ({ const Value t81587[] = {Value(num(x_42598))}; call(G.carName_5045, undefined, t81587, uint32_t(1)); }), TX(3354), ({ const Value t81588[] = {({ const Value t81589[] = {Value(num(x_42598))}; call(G.foeOf_5244, undefined, t81589, uint32_t(1)); })}; call(G.carName_5045, undefined, t81588, uint32_t(1)); }), TX(3355)})); Value{t81580}; });
}
if (equal(k_42597, TX(3311))) {
{
Value g_42604 = ({ Value t81590 = get(s2_42595, NM(2011), SITE(51400)); element(t81590, num(x_42598)); });
if (!truthy(g_42604)) {
return null;
}
return ({ Obj* t81591 = object(10); copyInto(t81591, q2_42599); t81591->put(NM(65), glue({TX(3356), get(({ Value t81592 = G.RIVALS_5092; element(t81592, get(g_42604, NM(1821), SITE(51401))); }), NM(145), SITE(51402))})); t81591->put(NM(292), TX(3045)); t81591->put(NM(2094), Value(0.0)); t81591->put(NM(1370), get(g_42604, NM(1370), SITE(51403))); t81591->put(NM(2167), Value(0.0)); t81591->put(NM(1002), Value(1.0)); t81591->put(NM(265), g_42604); t81591->put(NM(1802), Value(true)); t81591->put(NM(39), (truthy(get(g_42604, NM(849), SITE(51405))) ? TX(3357) : glue({({ const Value t81593[] = {get(g_42604, NM(2143), SITE(51404))}; call(G.money_5028, undefined, t81593, uint32_t(1)); }), TX(3358)}))); Value{t81591}; });
}
}
return null;
}
// function 161674
Value w5435(const Call& c) { (void)c;   const Value s2_42605 = c.fn->held_()[0];  Value g_42611 = c[0]; 
return ({ const bool t81643 = !equal(g_42611, TX(3332)); t81643 ? Value(t81643) : ({ const Value t81641 = get(s2_42605, NM(1427), SITE(51440)); ({ const Value t81642[] = {Value(function(w5436, "", 1, {}, 2))}; invoke(t81641, NM(56), SITE(51441), t81642, uint32_t(1)); }); }); });
}
// function 162466
Value w5509(const Call& c) { Globals& G = *now_; (void)c;     Value p_42911 = c[0]; 
return (equal(get(p_42911, NM(969), SITE(52997)), Value(1.0)) ? glue({get(({ Value t83069 = G.CLASSES_5075; element(t83069, get(p_42911, NM(2134), SITE(52989))); }), NM(65), SITE(52990)), TX(3671), get(p_42911, NM(2107), SITE(52991)), TX(3672)}) : glue({({ const Value t83070[] = {({ const Value t83071[] = {get(p_42911, NM(969), SITE(52992))}; call(G.nth_5260, undefined, t83071, uint32_t(1)); })}; call(G.cap3_5102, undefined, t83070, uint32_t(1)); }), TX(3555), get(({ Value t83072 = G.CLASSES_5075; element(t83072, get(p_42911, NM(2134), SITE(52993))); }), NM(65), SITE(52994)), TX(3673), get(p_42911, NM(2107), SITE(52995)), TX(3674), get(p_42911, NM(485), SITE(52996)), TX(3675)}));
}
// function 162699
Value w5567(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43027 = c.fn->held_()[0];  Value c2_43032 = c[0]; 
return (truthy(get(c2_43032, NM(962), SITE(53422))) ? ({ const Value t83540[] = {s2_43027, c2_43032}; call(G.guard_5287, undefined, t83540, uint32_t(2)); }) : c2_43032);
}
// function 163700
Value w5614(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43260 = c[0]; 
return ({ const Value t84066[] = {p2_43260, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1722), TX(3918)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1724), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3919), TX(3920)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3921), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1725), TX(3922)})})}; call(G.tins_1791, undefined, t84066, uint32_t(2)); });
}
// down3 164582
Value f5677(Value c2_43470, Value what_43471) { Globals& G = *now_; 
const Value t84525 = c2_43470; needObject(t84525); Value G17_43472 = get(t84525, NM(451), SITE(54066)); Value up6_43473 = ({ const Value t84526[] = {G17_43472}; call(G.heightFor_5364, undefined, t84526, uint32_t(1)); }); Value X_43474 = ({ const Value t84527[] = {get(G17_43472, NM(112), SITE(54067)), Value((num(get(G17_43472, NM(159), SITE(54068))) - 1.1)), add(get(G17_43472, NM(159), SITE(54069)), Value(1.1))}; call(G.clamp36_5357, undefined, t84527, uint32_t(3)); }); double d_43475 = (({ Value t84528 = get(G17_43472, NM(112), SITE(54070)); less(t84528, get(G17_43472, NM(159), SITE(54071)), 1); }) ? (-1.0) : 1.0); double y02_43476 = (num(add(up6_43473, get(G17_43472, NM(571), SITE(54072)))) - 0.03); double y12_43477 = 0.19; Value x_43478 = add(X_43474, Value((d_43475 * 0.66))); bool clu_43479 = equal(what_43471, TX(2812)); double s2_43480 = (equal(what_43471, TX(2811)) ? 1.0 : 0.0);
return made(SHAPE(891), {what_43471, listed({add(X_43474, Value((d_43475 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t84529 = get(c2_43470, NM(1391), SITE(54073)); truthy(t84529) ? t84529 : get(c2_43470, NM(949), SITE(54074)); }), what_43471})}), listed({listed({Value(0.02), TX(4013)}), listed({Value(0.92), TX(4014), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(238)}), listed({Value(3.8), TX(238)}), listed({Value(4.22), TX(4013)})}), Value(function(w5678, "at", 1, {Value(y02_43476), Value(y12_43477), c2_43470, x_43478, Value(d_43475), X_43474, up6_43473, G17_43472, Value(clu_43479)}, 0))});
}
// function 164654
Value w5698(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43541 = c[0]; 
return ({ const Value t84648[] = {p2_43541}; call(G.silencer_1768, undefined, t84648, uint32_t(1)); });
}
// box9 165510
Value f5775(Value c2_43784, Value what_43785) { Globals& G = *now_; 
const Value t85245 = c2_43784; needObject(t85245); Value G17_43786 = get(t85245, NM(451), SITE(54444)); double up6_43787 = 1.62; Value X_43788 = ({ const Value t85246[] = {get(G17_43786, NM(112), SITE(54445)), Value((num(get(G17_43786, NM(159), SITE(54446))) - 1.3)), add(get(G17_43786, NM(159), SITE(54447)), Value(1.3))}; call(G.clamp37_5370, undefined, t85246, uint32_t(3)); }); double y02_43789 = (num(add(Value(up6_43787), get(G17_43786, NM(571), SITE(54448)))) - 0.03); double y12_43790 = 1.0; Value mx_43791 = add(X_43788, Value((({ Value t85247 = get(G17_43786, NM(112), SITE(54449)); less(t85247, get(G17_43786, NM(159), SITE(54450)), 1); }) ? (-0.62) : 0.62))); double dir_43792 = Jsign((num(X_43788) - num(mx_43791))); bool clu_43793 = equal(what_43785, TX(2812));
return made(SHAPE(891), {what_43785, listed({X_43788, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2968), what_43785})}), listed({listed({Value(0.02), TX(4013)}), listed({Value(0.86), TX(4014), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(238)}), listed({Value(3.92), TX(238)}), listed({Value(4.27), TX(4013)})}), Value(function(w5776, "at", 1, {Value(y02_43789), Value(y12_43790), mx_43791, Value(dir_43792), X_43788, Value(up6_43787), G17_43786, Value(clu_43793)}, 0))});
}
// act3 165569
Value f5786(Value id_43846, Value c2_43847, Value ACTS3_43848) { Globals& G = *now_; 
Value G17_43849 = get(c2_43847, NM(451), SITE(54493));
if (truthy(get(G17_43849, NM(92), SITE(54494)))) {
return null;
}
if (!truthy(({ const Value t85346[] = {G17_43849}; call(G.fits_5391, undefined, t85346, uint32_t(1)); }))) {
return f5676(id_43846, c2_43847, ACTS3_43848);
}
Value up6_43850 = ({ const Value t85347[] = {G17_43849}; call(G.raised2_5424, undefined, t85347, uint32_t(1)); }); Value on__43851 = ({ Obj* t85348 = object(2); copyInto(t85348, c2_43847); t85348->put(NM(451), up6_43850); Value{t85348}; });
if ((equal(id_43846, TX(2811)) || equal(id_43846, TX(2812)))) {
return f5775(c2_43847, id_43846);
}
if ((equal(id_43846, TX(1213)) || equal(id_43846, TX(2825)))) {
return (truthy(get(G17_43849, NM(2244), SITE(54495))) ? ({ const Value t85349[] = {({ const Value t85350 = ACTS3_43848; const Value t85351 = element(t85350, id_43846); ({ const Value t85352[] = {({ Obj* t85353 = object(2); copyInto(t85353, c2_43847); t85353->put(NM(949), TX(2969)); Value{t85353}; })}; call(t85351, t85350, t85352, uint32_t(1)); }); })}; call(G.mine4_5425, undefined, t85349, uint32_t(1)); }) : ({ const Value t85354 = (equal(id_43846, TX(1213)) ? G.engine2_7372 : G.swap_7373); ({ const Value t85355[] = {c2_43847}; call(t85354, undefined, t85355, uint32_t(1)); }); }));
}
if (equal(id_43846, TX(4011))) {
{
Value a2_43852 = ({ const Value t85356[] = {({ const Value t85357 = ACTS3_43848; ({ const Value t85358[] = {({ Obj* t85359 = object(3); copyInto(t85359, c2_43847); t85359->put(NM(949), TX(2969)); t85359->put(NM(451), ({ Obj* t85360 = object(2); copyInto(t85360, G17_43849); t85360->put(NM(2256), ({ Value t85361 = get(G17_43849, NM(2256), SITE(54496)); add(t85361, Value(G.DECK3_5382)); })); Value{t85360}; })); Value{t85359}; })}; invoke(t85357, NM(2269), SITE(54497), t85358, uint32_t(1)); }); })}; call(G.mine4_5425, undefined, t85356, uint32_t(1)); });
return a2_43852;
}
}
if (equal(id_43846, TX(4012))) {
return ({ const Value t85362[] = {({ const Value t85363 = ACTS3_43848; ({ const Value t85364[] = {({ Obj* t85365 = object(2); copyInto(t85365, c2_43847); t85365->put(NM(949), TX(2969)); Value{t85365}; })}; invoke(t85363, NM(1090), SITE(54498), t85364, uint32_t(1)); }); })}; call(G.mine4_5425, undefined, t85362, uint32_t(1)); });
}
if ((equal(id_43846, TX(3176)) || equal(id_43846, TX(4166)))) {
return ({ const Value t85366[] = {({ const Value t85367 = ACTS3_43848; const Value t85368 = element(t85367, id_43846); ({ const Value t85369[] = {({ Obj* t85370 = object(3); copyInto(t85370, c2_43847); t85370->put(NM(949), TX(2969)); t85370->put(NM(679), Value(0.6)); Value{t85370}; })}; call(t85368, t85367, t85369, uint32_t(1)); }); }), made(SHAPE(919), {Value(0.5)})}; call(G.mine4_5425, undefined, t85366, uint32_t(2)); });
}
if (equal(id_43846, TX(553))) {
{
double h4_43853 = 0.45; Value a2_43854 = ({ const Value t85371 = ACTS3_43848; ({ const Value t85372[] = {({ Obj* t85373 = object(2); copyInto(t85373, c2_43847); t85373->put(NM(451), ({ Obj* t85374 = object(2); copyInto(t85374, G17_43849); t85374->put(NM(571), add(get(G17_43849, NM(571), SITE(54499)), Value(h4_43853))); Value{t85374}; })); Value{t85373}; })}; invoke(t85371, NM(705), SITE(54500), t85372, uint32_t(1)); }); });
return ({ Obj* t85375 = object(2); copyInto(t85375, a2_43854); t85375->put(NM(54), Value(function(w5787, "at", 1, {a2_43854, Value(h4_43853)}, 2))); Value{t85375}; });
}
}
return (truthy(element(ACTS3_43848, id_43846)) ? ({ const Value t85376 = ACTS3_43848; const Value t85377 = element(t85376, id_43846); ({ const Value t85378[] = {on__43851}; call(t85377, t85376, t85378, uint32_t(1)); }); }) : null);
}
Value w5786(const Call& c) { (void)c;  return Value(f5786(c[0], c[1], c[2])); }
// function 167898
Value w5950(const Call& c) { (void)c;   const Value u_44317 = c.fn->held_()[0]; const Value t_44316 = c.fn->held_()[1];  Value p2_44323 = c[0]; 
return f5916(p2_44323, Value(0.42), Value(0.96), u_44317, 0.84, 0.75, t_44316);
}
// view 168258
Value w6049(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44629 = c.fn->held_()[0]; const Value G17_44630 = c.fn->held_()[1];  Value t_44638 = c[0]; 
return (less(t_44638, Value(9.6), 0) ? listed({({ const Value t87515[] = {Value((num(get(P15_44629, NM(159), SITE(55718))) - 0.4)), Value((num(get(P15_44629, NM(159), SITE(55719))) - 0.1)), ({ const Value t87516[] = {t_44638, Value(1.0), Value(3.0)}; call(G.S19_5512, undefined, t87516, uint32_t(3)); })}; call(G.mix25_5507, undefined, t87515, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G17_44630, NM(577), SITE(55720)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// at 168351
Value w6076(const Call& c) { (void)c;   const Value v_44711 = c.fn->held_()[0]; const Value z_44718 = c.fn->held_()[1]; const Value y_44719 = c.fn->held_()[2]; const Value d_44708 = c.fn->held_()[3]; const double c22_44716 = num(c.fn->held_()[4]); const Value G17_44710 = c.fn->held_()[5]; const Value m3_44713 = c.fn->held_()[6]; const Value X_44714 = c.fn->held_()[7];  Value t_44721 = c[0]; 
Value run9_44722 = ({ const Value t87670 = v_44711; !truthy(t87670) ? t87670 : Value(less(t_44721, Value(9.1), 1)); }); Value a2_44723 = ({ const Value t87671 = z_44718; ({ const Value t87672[] = {t_44721}; invoke(t87671, NM(54), SITE(55819), t87672, uint32_t(1)); }); }); Value b_44724 = ({ const Value t87673 = y_44719; ({ const Value t87674[] = {t_44721}; invoke(t87673, NM(54), SITE(55820), t87674, uint32_t(1)); }); });
if ((equal(get(d_44708, NM(163), SITE(55821)), TX(1387)) && less(t_44721, Value(c22_44716), 1))) {
(void)({ const Value t87675 = TX(769); set(a2_44723, NM(143), t87675, SITE(55822)); t87675; });
(void)({ const Value t87676 = made(SHAPE(98), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_44723, NM(677), t87676, SITE(55823)); t87676; });
}
return made(SHAPE(979), {made(SHAPE(980), {Value((truthy(run9_44722) ? (0.013 * std::sin((num(t_44721) * 41.0))) : 0.0)), run9_44722, Value(0.0), Value((truthy(v_44711) ? 0.0 : (-0.012)))}), listed({a2_44723, b_44724}), listed({Value(function(w6077, "", 1, {d_44708, G17_44710, v_44711, m3_44713, t_44721, run9_44722, Value(c22_44716), X_44714}, 2))}), Value(function(w6083, "fx", 2, {run9_44722, G17_44710, t_44721}, 2))});
}
// head5 175933
Value f6336(Value p_45815, Value f3_45816, Value o_45817) { Globals& G = *now_; 
Value t_45818 = ({ const Value t89652 = get(o_45817, NM(152), SITE(57180)); truthy(t89652) ? t89652 : Value(0.0); }); Value L3_45819 = ({ const Value t89653 = get(f3_45816, NM(49), SITE(57181)); truthy(t89653) ? t89653 : TX(4710); }); Value q2_45820 = get(f3_45816, NM(1174), SITE(57182)); bool shut3_45821 = (equal(get(o_45817, NM(846), SITE(57183)), TX(4711)) || (!equal(get(o_45817, NM(846), SITE(57184)), TX(4609)) && (Jmod(num(add(t_45818, Value((num(get(f3_45816, NM(575), SITE(57185))) * 9.0)))), 4.7) < 0.13))); double talk3_45822 = (truthy(get(o_45817, NM(2356), SITE(57186))) ? (0.5 + ({ double t89656 = (0.5 * num(({ const Value t89654[] = {Value((num(t_45818) * 11.0))}; call(G.sin10_5877, undefined, t89654, uint32_t(1)); }))); (t89656 * num(({ const Value t89655[] = {Value(((num(t_45818) * 3.7) + 1.0))}; call(G.sin10_5877, undefined, t89655, uint32_t(1)); }))); })) : 0.0); double w_45823 = 0.013;
if (equal(get(f3_45816, NM(161), SITE(57187)), TX(4712))) {
{
double v_45830 = ({ double t89661 = (0.03 * num(({ const Value t89657[] = {Value((num(t_45818) * 1.3))}; call(G.sin10_5877, undefined, t89657, uint32_t(1)); }))); (t89661 + ({ double t89660 = (num(({ const Value t89658 = get(o_45817, NM(301), SITE(57188)); truthy(t89658) ? t89658 : Value(0.0); })) * 0.1); (t89660 * (1.0 + (0.4 * num(({ const Value t89659[] = {Value((num(t_45818) * 2.1))}; call(G.sin10_5877, undefined, t89659, uint32_t(1)); }))))); })); });
(void)({ const Value t89662 = p_45815; ({ const Value t89663[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_45830)), Value((-0.12))}), listed({Value(((-0.6) - (v_45830 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_45830 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_45830 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_45830)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_45816, NM(193), SITE(57189)), Value(1.0), Value(w_45823)}; invoke(t89662, NM(253), SITE(57190), t89663, uint32_t(4)); }); });
(void)({ const Value t89664 = p_45815; ({ const Value t89665[] = {listed({listed({Value(((-0.45) - (v_45830 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_45830 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_45830 * 2.2))), Value((-0.7))})}), get(f3_45816, NM(1208), SITE(57191)), Value(0.022)}; invoke(t89664, NM(203), SITE(57192), t89665, uint32_t(3)); }); });
}
}
if (equal(get(f3_45816, NM(161), SITE(57193)), TX(78))) {
{
(void)({ const Value t89666 = p_45815; ({ const Value t89667[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_45816, NM(193), SITE(57194)), Value(1.0), Value(w_45823)}; invoke(t89666, NM(142), SITE(57195), t89667, uint32_t(6)); }); });
(void)({ const Value t89668 = p_45815; ({ const Value t89669[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_45816, NM(1208), SITE(57196)), Value(0.02)}; invoke(t89668, NM(195), SITE(57197), t89669, uint32_t(7)); }); });
}
}
(void)({ const Value t89670 = p_45815; ({ const Value t89671[] = {(truthy(get(f3_45816, NM(895), SITE(57198))) ? G.SOFT8_5885 : ({ const Value t89672[] = {f3_45816}; call(G.FACE3_5884, undefined, t89672, uint32_t(1)); })), get(f3_45816, NM(89), SITE(57199)), Value(1.0), Value(w_45823)}; invoke(t89670, NM(247), SITE(57200), t89671, uint32_t(4)); }); });
(void)({ const Value t89673 = p_45815; ({ const Value t89674[] = {(truthy(get(f3_45816, NM(895), SITE(57201))) ? TX(4713) : TX(4714)), TX(4715), Value(0.0)}; invoke(t89673, NM(247), SITE(57202), t89674, uint32_t(3)); }); });
(void)({ const Value t89675 = p_45815; ({ const Value t89676[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4716), Value(0.0)}; invoke(t89675, NM(246), SITE(57203), t89676, uint32_t(6)); }); });
double wide4_45824 = (equal(get(o_45817, NM(846), SITE(57204)), TX(4609)) ? 0.012 : 0.0); bool down5_45825 = equal(get(o_45817, NM(846), SITE(57205)), TX(2808));
if (shut3_45821) {
(void)({ const Value t89677[] = {p_45815, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L3_45819, TX(4717)}), Value(0.016)}; call(G.curve6_5882, undefined, t89677, uint32_t(9)); });
} else {
{
(void)({ const Value t89678 = p_45815; ({ const Value t89679[] = {TX(4718), TX(4719), Value(0.0)}; invoke(t89678, NM(247), SITE(57206), t89679, uint32_t(3)); }); });
(void)({ const Value t89680 = p_45815; ({ const Value t89681[] = {Value((down5_45825 ? 0.292 : 0.3)), Value((down5_45825 ? 0.038 : 0.053)), Value(0.023), TX(4720), Value(0.0)}; invoke(t89680, NM(142), SITE(57207), t89681, uint32_t(5)); }); });
(void)({ const Value t89682[] = {p_45815, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_45824) - (0.02 * num(q2_45820))) - (down5_45825 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L3_45819, TX(4717)}), Value(0.017)}; call(G.curve6_5882, undefined, t89682, uint32_t(9)); });
(void)({ const Value t89683[] = {p_45815, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L3_45819, TX(4721)}), Value(0.008)}; call(G.curve6_5882, undefined, t89683, uint32_t(9)); });
}
}
if (truthy(get(f3_45816, NM(895), SITE(57208)))) {
{
(void)({ const Value t89684 = p_45815; ({ const Value t89685[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L3_45819, TX(4717)}), Value(0.012)}; invoke(t89684, NM(203), SITE(57209), t89685, uint32_t(3)); }); });
(void)({ const Value t89686 = p_45815; ({ const Value t89687[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L3_45819, TX(4717)}), Value(0.01)}; invoke(t89686, NM(203), SITE(57210), t89687, uint32_t(3)); }); });
(void)({ const Value t89688[] = {p_45815, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L3_45819, TX(4721)}), Value(0.007)}; call(G.curve6_5882, undefined, t89688, uint32_t(9)); });
}
}
double br_45826 = (num(({ const Value t89689 = get(o_45817, NM(2357), SITE(57211)); truthy(t89689) ? t89689 : Value(0.0); })) * 0.03);
(void)({ const Value t89690 = p_45815; ({ const Value t89691[] = {listed({listed({Value(0.185), Value((0.128 - (br_45826 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_45816, NM(895), SITE(57212))) ? 0.172 : 0.162) + br_45826))}), listed({Value(0.35), Value((0.135 + (br_45826 * 1.4)))})}), (truthy(({ const Value t89692 = get(f3_45816, NM(108), SITE(57216)); truthy(t89692) ? t89692 : Value(equal(get(f3_45816, NM(161), SITE(57217)), TX(4725))); })) ? get(f3_45816, NM(193), SITE(57213)) : (less(get(f3_45816, NM(1174), SITE(57215)), Value(0.6), 1) ? TX(4722) : (less(get(f3_45816, NM(1174), SITE(57214)), Value(0.4), 1) ? TX(4723) : TX(4724)))), Value((truthy(get(f3_45816, NM(201), SITE(57218))) ? 0.02 : 0.034))}; invoke(t89690, NM(203), SITE(57219), t89691, uint32_t(3)); }); });
if (truthy(get(f3_45816, NM(895), SITE(57220)))) {
{
(void)({ const Value t89693 = p_45815; ({ const Value t89694[] = {TX(4726), TX(4727), Value(0.0)}; invoke(t89693, NM(247), SITE(57221), t89694, uint32_t(3)); }); });
(void)({ const Value t89695 = p_45815; ({ const Value t89696[] = {TX(4728), TX(4729), Value(0.0)}; invoke(t89695, NM(247), SITE(57222), t89696, uint32_t(3)); }); });
}
}
double m3_45827 = (0.02 * talk3_45822); double sm_45828 = (equal(get(o_45817, NM(850), SITE(57224)), TX(4731)) ? 0.03 : (equal(get(o_45817, NM(850), SITE(57223)), TX(4730)) ? (-0.02) : 0.0)); double X_45829 = (truthy(get(f3_45816, NM(201), SITE(57225))) ? 0.37 : 0.39);
if ((talk3_45822 > 0.15)) {
(void)({ const Value t89697 = p_45815; ({ const Value t89698[] = {listed({listed({Value((X_45829 + 0.02)), Value((-0.25))}), listed({Value((X_45829 - 0.07)), Value(((-0.262) + sm_45828))}), listed({Value((X_45829 + 0.01)), Value(((-0.275) - (m3_45827 * 1.6)))})}), TX(4732), Value(0.0)}; invoke(t89697, NM(253), SITE(57226), t89698, uint32_t(3)); }); });
}
(void)({ const Value t89699[] = {p_45815, Value((X_45829 + 0.012)), Value((-0.262)), Value((X_45829 - 0.05)), Value(((-0.268) - (sm_45828 * 0.4))), Value((X_45829 - 0.1)), Value(((-0.262) + sm_45828)), glue({L3_45819, TX(4733)}), Value(0.013)}; call(G.curve6_5882, undefined, t89699, uint32_t(9)); });
(void)({ const Value t89700[] = {p_45815, Value((X_45829 + 0.035)), Value((-0.166)), Value((X_45829 + 0.0)), Value((-0.15)), Value((X_45829 + 0.012)), Value((-0.12)), glue({L3_45819, TX(4734)}), Value(0.01)}; call(G.curve6_5882, undefined, t89700, uint32_t(9)); });
if (less(q2_45820, Value(0.3), 1)) {
{
double a2_45831 = (Jmin(1.0, num(q2_45820)) * 0.62);
for (Walk t89701(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t89701.next();) { const Value t89702 = listOf(t89701.now()); Value u_45832 = element(t89702, 0.0); Value v_45833 = element(t89702, 1.0);
(void)({ const Value t89703[] = {p_45815, Value(0.19), Value((0.05 + (num(v_45833) * 0.2))), Value(0.15), add(u_45832, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_45820))))), add(u_45832, Value((num(v_45833) * 0.4))), glue({L3_45819, Value((a2_45831 * 0.8)), TX(22)}), Value(0.009)}; call(G.curve6_5882, undefined, t89703, uint32_t(9)); });
}
(void)({ const Value t89704[] = {p_45815, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L3_45819, Value((a2_45831 * 0.8)), TX(22)}), Value(0.01)}; call(G.curve6_5882, undefined, t89704, uint32_t(9)); });
(void)({ const Value t89705[] = {p_45815, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L3_45819, Value(a2_45831), TX(22)}), Value(0.012)}; call(G.curve6_5882, undefined, t89705, uint32_t(9)); });
if (!truthy(get(f3_45816, NM(108), SITE(57227)))) {
for (Walk t89706(listed({Value(0.24), Value(0.3)})); t89706.next();) { Value v_45834 = t89706.now();
(void)({ const Value t89707[] = {p_45815, Value(0.2), v_45834, Value(0.29), add(v_45834, Value(0.02)), Value(0.36), Value((num(v_45834) - 0.015)), glue({L3_45819, Value((a2_45831 * 0.6)), TX(22)}), Value(0.009)}; call(G.curve6_5882, undefined, t89707, uint32_t(9)); });
}
}
(void)({ const Value t89708[] = {p_45815, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L3_45819, Value((a2_45831 * 0.7)), TX(22)}), Value(0.01)}; call(G.curve6_5882, undefined, t89708, uint32_t(9)); });
}
}
if (less(q2_45820, Value(0.65), 1)) {
{
(void)({ const Value t89709[] = {p_45815, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L3_45819, TX(4721)}), Value(0.011)}; call(G.curve6_5882, undefined, t89709, uint32_t(9)); });
(void)({ const Value t89710[] = {p_45815, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L3_45819, TX(4721)}), Value(0.01)}; call(G.curve6_5882, undefined, t89710, uint32_t(9)); });
for (Walk t89711(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t89711.next();) { const Value t89712 = listOf(t89711.now()); Value u_45835 = element(t89712, 0.0); Value v_45836 = element(t89712, 1.0);
(void)({ const Value t89713 = p_45815; ({ const Value t89714[] = {u_45835, v_45836, Value(0.014), Value(0.01), TX(4735), Value(0.0)}; invoke(t89713, NM(246), SITE(57228), t89714, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_45816, NM(2358), SITE(57229)))) {
{ double i_45837 = 0.0;
for (; (i_45837 < 26.0); (i_45837 = (i_45837 + 1.0))) {
(void)({ const Value t89716 = p_45815; ({ const Value t89717[] = {Value((0.06 + ((Jmod((i_45837 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_45837 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4736), Value(0.0)}; invoke(t89716, NM(157), SITE(57230), t89717, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_45816, NM(164), SITE(57231)))) {
{
(void)({ const Value t89718 = p_45815; ({ const Value t89719[] = {TX(4737), get(f3_45816, NM(193), SITE(57232)), Value(0.0)}; invoke(t89718, NM(247), SITE(57233), t89719, uint32_t(3)); }); });
(void)({ const Value t89720 = p_45815; ({ const Value t89721[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4738), Value(0.012)}; invoke(t89720, NM(203), SITE(57234), t89721, uint32_t(3)); }); });
}
}
if (truthy(get(f3_45816, NM(712), SITE(57235)))) {
(void)({ const Value t89722 = p_45815; ({ const Value t89723[] = {TX(4739), get(f3_45816, NM(712), SITE(57236)), TX(4740), Value(0.008)}; invoke(t89722, NM(247), SITE(57237), t89723, uint32_t(4)); }); });
}
if (((!equal(get(f3_45816, NM(161), SITE(57238)), TX(77)) && !equal(get(f3_45816, NM(161), SITE(57239)), TX(4741))) && !equal(get(f3_45816, NM(161), SITE(57240)), TX(2483)))) {
{
(void)({ const Value t89724 = p_45815; ({ const Value t89725[] = {TX(4742), get(f3_45816, NM(89), SITE(57241)), glue({L3_45819, TX(4743)}), Value(0.011)}; invoke(t89724, NM(247), SITE(57242), t89725, uint32_t(4)); }); });
(void)({ const Value t89726[] = {p_45815, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L3_45819, TX(4744)}), Value(0.01)}; call(G.curve6_5882, undefined, t89726, uint32_t(9)); });
}
}
if (truthy(({ Value t89727 = G.HAIR5_5886; element(t89727, get(f3_45816, NM(161), SITE(57243))); }))) {
{
(void)({ const Value t89728 = p_45815; ({ const Value t89729[] = {({ Value t89730 = G.HAIR5_5886; element(t89730, get(f3_45816, NM(161), SITE(57244))); }), get(f3_45816, NM(193), SITE(57245)), Value(1.0), Value(w_45823)}; invoke(t89728, NM(247), SITE(57246), t89729, uint32_t(4)); }); });
Value g_45838 = get(f3_45816, NM(1208), SITE(57247));
if (truthy(g_45838)) {
for (Walk t89731(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t89731.next();) { const Value t89732 = listOf(t89731.now()); Value a2_45839 = element(t89732, 0.0); Value b_45840 = element(t89732, 1.0); Value c2_45841 = element(t89732, 2.0); Value d_45842 = element(t89732, 3.0); Value u_45843 = element(t89732, 4.0); Value v_45844 = element(t89732, 5.0);
(void)({ const Value t89733[] = {p_45815, a2_45839, b_45840, c2_45841, d_45842, u_45843, v_45844, g_45838, Value(0.02)}; call(G.curve6_5882, undefined, t89733, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_45816, NM(161), SITE(57248)), TX(4725))) {
(void)({ const Value t89734 = p_45815; ({ const Value t89735[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4745), Value(0.012)}; invoke(t89734, NM(203), SITE(57249), t89735, uint32_t(3)); }); });
}
if (truthy(get(f3_45816, NM(108), SITE(57250)))) {
{
(void)({ const Value t89736 = p_45815; ({ const Value t89737[] = {TX(4746), get(f3_45816, NM(108), SITE(57251)), Value(1.0), Value(w_45823)}; invoke(t89736, NM(247), SITE(57252), t89737, uint32_t(4)); }); });
(void)({ const Value t89738 = p_45815; ({ const Value t89739[] = {TX(4747), get(f3_45816, NM(108), SITE(57253)), Value(1.0), Value(w_45823)}; invoke(t89738, NM(247), SITE(57254), t89739, uint32_t(4)); }); });
(void)({ const Value t89740[] = {p_45815, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4748), Value(0.014)}; call(G.curve6_5882, undefined, t89740, uint32_t(9)); });
}
}
if (equal(get(f3_45816, NM(161), SITE(57255)), TX(4741))) {
{
(void)({ const Value t89741 = p_45815; ({ const Value t89742[] = {TX(4749), get(f3_45816, NM(1062), SITE(57256)), Value(1.0), Value(w_45823)}; invoke(t89741, NM(247), SITE(57257), t89742, uint32_t(4)); }); });
(void)({ const Value t89743 = p_45815; ({ const Value t89744[] = {TX(4750), get(f3_45816, NM(223), SITE(57258)), Value(0.0)}; invoke(t89743, NM(247), SITE(57259), t89744, uint32_t(3)); }); });
}
}
if (equal(get(f3_45816, NM(161), SITE(57260)), TX(2483))) {
{
(void)({ const Value t89745 = p_45815; ({ const Value t89746[] = {TX(4751), get(f3_45816, NM(1062), SITE(57261)), Value(1.0), Value(w_45823)}; invoke(t89745, NM(247), SITE(57262), t89746, uint32_t(4)); }); });
(void)({ const Value t89747[] = {p_45815, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4752), Value(0.024)}; call(G.curve6_5882, undefined, t89747, uint32_t(9)); });
(void)({ const Value t89748 = p_45815; ({ const Value t89749[] = {TX(4753), get(f3_45816, NM(193), SITE(57263)), Value(0.0)}; invoke(t89748, NM(247), SITE(57264), t89749, uint32_t(3)); }); });
}
}
if (truthy(get(f3_45816, NM(895), SITE(57265)))) {
{
(void)({ const Value t89750 = p_45815; ({ const Value t89751[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4754), Value(0.008)}; invoke(t89750, NM(203), SITE(57266), t89751, uint32_t(3)); }); });
(void)({ const Value t89752 = p_45815; ({ const Value t89753[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4314), Value(1.0), Value(0.006)}; invoke(t89752, NM(142), SITE(57267), t89753, uint32_t(6)); }); });
}
}
if (truthy(get(f3_45816, NM(937), SITE(57268)))) {
(void)({ const Value t89754 = p_45815; ({ const Value t89755[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4752), Value(1.0), Value(0.008)}; invoke(t89754, NM(142), SITE(57269), t89755, uint32_t(6)); }); });
}
if (truthy(get(f3_45816, NM(2359), SITE(57270)))) {
{
(void)({ const Value t89756 = p_45815; ({ const Value t89757[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_5883, TX(4755), Value(0.016)}; invoke(t89756, NM(142), SITE(57271), t89757, uint32_t(6)); }); });
(void)({ const Value t89758 = p_45815; ({ const Value t89759[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4755), Value(0.014)}; invoke(t89758, NM(203), SITE(57272), t89759, uint32_t(3)); }); });
(void)({ const Value t89760 = p_45815; ({ const Value t89761[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4755), Value(0.014)}; invoke(t89760, NM(203), SITE(57273), t89761, uint32_t(3)); }); });
(void)({ const Value t89762 = p_45815; ({ const Value t89763[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4581), Value(0.014)}; invoke(t89762, NM(203), SITE(57274), t89763, uint32_t(3)); }); });
}
}
if (truthy(get(o_45817, NM(519), SITE(57275)))) {
{ double i_45845 = 0.0;
for (; (i_45845 < 4.0); (i_45845 = (i_45845 + 1.0))) {
{
double u_45846 = Jmod(({ double t89765 = (num(t_45818) * 0.5); (t89765 + (i_45845 * 0.27)); }), 1.0);
(void)({ const Value t89766 = p_45815; ({ const Value t89767[] = {Value((0.24 + (0.05 * i_45845))), Value((0.3 - (0.8 * u_45846))), Value(0.008), Value(0.018), TX(4756), Value(0.0)}; invoke(t89766, NM(246), SITE(57276), t89767, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_45817, NM(2360), SITE(57277)))) {
{
Value u_45847 = ({ const Value t89768[] = {Value(((num(t_45818) - 0.6) / 5.0))}; call(G.clamp8_1737, undefined, t89768, uint32_t(1)); });
(void)({ const Value t89769 = p_45815; ({ const Value t89770[] = {Value((0.27 - (0.01 * num(u_45847)))), Value((0.0 - (0.3 * num(u_45847)))), Value(0.011), Value(0.018), TX(4757), Value(0.0)}; invoke(t89769, NM(246), SITE(57278), t89770, uint32_t(6)); }); });
}
}
return undefined;
}
// look6 181242
Value f6413() { Globals& G = *now_; 
(void)({ const Value t90670 = get(G.body2_5982, NM(18), SITE(58220)); ({ const Value t90671[] = {TX(4822), Value(!truthy(get(get(G.S36_6008, NM(1077), SITE(58221)), NM(65), SITE(58222))))}; invoke(t90670, NM(19), SITE(58223), t90671, uint32_t(2)); }); });
(void)({ const Value t90672[] = {get(G.S36_6008, NM(1077), SITE(58224))}; call(G.speedSet_303, undefined, t90672, uint32_t(1)); });
(void)({ const Value t90673 = get(G.strip4_6000, NM(2065), SITE(58225)); ({ const Value t90674[] = {made(SHAPE(1111), {get(get(G.S36_6008, NM(1077), SITE(58226)), NM(2434), SITE(58227))})}; invoke(t90673, NM(2435), SITE(58228), t90674, uint32_t(1)); }); });
(void)({ const Value t90675 = get(G.tour_6259, NM(2065), SITE(58229)); ({ const Value t90676[] = {made(SHAPE(1111), {get(get(G.S36_6008, NM(1077), SITE(58230)), NM(2434), SITE(58231))})}; invoke(t90675, NM(2435), SITE(58232), t90676, uint32_t(1)); }); });
(void)({ const Value t90677 = get(G.stage_6001, NM(2065), SITE(58233)); ({ const Value t90678[] = {made(SHAPE(1111), {get(get(G.S36_6008, NM(1077), SITE(58234)), NM(2434), SITE(58235))})}; invoke(t90677, NM(2435), SITE(58236), t90678, uint32_t(1)); }); });
(void)({ const Value t90679 = G.U_21; ({ const Value t90680[] = {get(get(G.S36_6008, NM(1077), SITE(58237)), NM(903), SITE(58238)), ({ Value t90681 = G.cars5_5986; element(t90681, get(G.S36_6008, NM(140), SITE(58239))); })}; invoke(t90679, NM(199), SITE(58240), t90680, uint32_t(2)); }); });
(void)({ Value t90683 = G.tach_5994; ({ const bool t90682 = !!truthy(get(get(G.S36_6008, NM(1077), SITE(58241)), NM(137), SITE(58242))); set(t90683, NM(137), Value(t90682), SITE(58243)); t90682; }); });
(void)({ Value t90690 = G.tach_5994; ({ const Value t90689 = ({ const Value t90688 = ({ Value t90685; t90685 = ({ const Value t90687 = ({ Value t90686 = G.EXTRA_167; element(t90686, (num(get(get(G.S36_6008, NM(1077), SITE(58244)), NM(2130), SITE(58245))) - 1.0)); }); if (t90687.none()) goto L90684; get(t90687, NM(50), SITE(58246)); }); L90684: t90685; }); truthy(t90688) ? t90688 : null; }); set(t90690, NM(606), t90689, SITE(58247)); t90689; }); });
(void)({ const Value t90691 = get(G.body2_5982, NM(18), SITE(58248)); ({ const Value t90692[] = {TX(4910), Value(!!truthy(get(get(G.S36_6008, NM(2426), SITE(58249)), NM(12), SITE(58250))))}; invoke(t90691, NM(19), SITE(58251), t90692, uint32_t(2)); }); });
(void)({ const Value t90693 = get(G.body2_5982, NM(18), SITE(58252)); ({ const Value t90694[] = {TX(772), Value(!!truthy(get(get(G.S36_6008, NM(2426), SITE(58253)), NM(217), SITE(58254))))}; invoke(t90693, NM(19), SITE(58255), t90694, uint32_t(2)); }); });
(void)({ Value t90696 = get(G.body2_5982, NM(80), SITE(58258)); ({ const Value t90695 = get(get(G.S36_6008, NM(2426), SITE(58256)), NM(454), SITE(58257)); set(t90696, NM(454), t90695, SITE(58259)); t90695; }); });
(void)({ Value t90698 = G.mini_5996; ({ const Value t90697 = call(G.sideWant_6202, undefined, nullptr, uint32_t(0)); set(t90698, NM(2383), t90697, SITE(58260)); t90697; }); });
(void)({ const Value t90699 = get(G.body2_5982, NM(22), SITE(58261)); ({ const Value t90700[] = {TX(4911), ({ Value t90701 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t90701, get(get(G.S36_6008, NM(2426), SITE(58262)), NM(197), SITE(58263))); })}; invoke(t90699, NM(23), SITE(58264), t90700, uint32_t(2)); }); });
(void)({ const Value t90702 = get(G.body2_5982, NM(22), SITE(58265)); ({ const Value t90703[] = {TX(4912), ({ Value t90704 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t90704, get(get(G.S36_6008, NM(2426), SITE(58266)), NM(325), SITE(58267))); })}; invoke(t90702, NM(23), SITE(58268), t90703, uint32_t(2)); }); });
(void)({ Value t90706 = get(G.body2_5982, NM(80), SITE(58271)); ({ const Value t90705 = get(get(G.S36_6008, NM(2426), SITE(58269)), NM(325), SITE(58270)); set(t90706, NM(325), t90705, SITE(58272)); t90705; }); });
(void)({ Value t90708 = get(G.body2_5982, NM(80), SITE(58275)); ({ const Value t90707 = get(get(G.S36_6008, NM(2426), SITE(58273)), NM(197), SITE(58274)); set(t90708, NM(197), t90707, SITE(58276)); t90707; }); });
if (truthy(get(G.S36_6008, NM(970), SITE(58277)))) {
{
for (Walk t90709(listed({G.tach_5994, G.mini_5996, G.chan_5995, G.traces2_5997})); t90709.next();) { Value g_46113 = t90709.now();
(void)({ const Value t90710 = g_46113; ({ const Value t90711[] = {get(G.S36_6008, NM(970), SITE(58278)), get(get(get(G.S36_6008, NM(970), SITE(58279)), NM(2193), SITE(58280)), NM(1920), SITE(58281))}; invoke(t90710, NM(2384), SITE(58282), t90711, uint32_t(2)); }); });
}
(void)({ Value t90713 = G.chan_5995; ({ const Value t90712 = (truthy(get(get(G.mini_5996, NM(78), SITE(58284)), NM(4), SITE(58285))) ? get(G.mini_5996, NM(468), SITE(58283)) : null); set(t90713, NM(2385), t90712, SITE(58286)); t90712; }); });
}
}
return undefined;
}
Value w6413(const Call& c) { (void)c;  return Value(f6413()); }
// hints 182169
Value f6431() { Globals& G = *now_; 
(void)f6430();
(void)({ const Value t90943 = get(G.body2_5982, NM(18), SITE(58495)); ({ const Value t90944[] = {TX(4970), Value(!!truthy(get(G.pad2_6284, NM(131), SITE(58496))))}; invoke(t90943, NM(19), SITE(58497), t90944, uint32_t(2)); }); });
for (Walk t90945(listed({listed({TX(4971), TX(884)}), listed({TX(4885), TX(4894)}), listed({TX(4886), TX(4972)}), listed({TX(4973), TX(4815)}), listed({TX(4966), TX(41)}), listed({TX(4952), (equal(get(G.S36_6008, NM(1060), SITE(58502)), TX(2870)) ? (truthy(get(get(G.pad2_6284, NM(16), SITE(58498)), NM(2448), SITE(58499))) ? TX(4974) : TX(4975)) : (truthy(get(get(G.pad2_6284, NM(16), SITE(58500)), NM(2392), SITE(58501))) ? TX(4976) : TX(4815)))}), listed({TX(4977), TX(4701)}), listed({TX(4978), TX(4652)}), listed({TX(4979), TX(412)}), listed({TX(4980), TX(1435)}), listed({TX(4981), TX(4982)}), listed({TX(4931), TX(230)}), listed({TX(4983), TX(4933)}), listed({TX(4984), TX(4934)}), listed({TX(4924), TX(60)})})); t90945.next();) { const Value t90946 = listOf(t90945.now()); Value q2_46139 = element(t90946, 0.0); Value a2_46140 = element(t90946, 1.0);
{
Value n3_46141 = (truthy(get(G.pad2_6284, NM(131), SITE(58505))) ? ({ const Value t90947 = G.pad2_6284; ({ const Value t90948[] = {element(({ const Value t90949[] = {element(get(G.pad2_6284, NM(16), SITE(58503)), a2_46140)}; call(G.codes_4975, undefined, t90949, uint32_t(1)); }), 0.0)}; invoke(t90947, NM(65), SITE(58504), t90948, uint32_t(1)); }); }) : TX(2));
Value s2_46142 = ({ const Value t90950 = n3_46141; ({ const Value t90951[] = {regex(TX(4985), ""), TX(4986)}; invoke(t90950, NM(1570), SITE(58506), t90951, uint32_t(2)); }); });
{
Value m3_46145 = (equal(q2_46139, TX(4987)) ? TX(2) : n3_46141);
(void)({ const Value t90953 = get(({ const Value t90952[] = {q2_46139}; call(G.__5981, undefined, t90952, uint32_t(1)); }), NM(18), SITE(58507)); ({ const Value t90954[] = {TX(4988), Value(!!truthy(m3_46145))}; invoke(t90953, NM(19), SITE(58508), t90954, uint32_t(2)); }); });
}
bool small11_46143 = (equal(q2_46139, TX(4979)) || equal(q2_46139, TX(4980))); Value w_46144 = (small11_46143 ? ({ const Value t90955 = s2_46142; ({ const Value t90956[] = {regex(TX(4989), "")}; invoke(t90955, NM(1086), SITE(58509), t90956, uint32_t(1)); }); }) : null);
(void)({ Value t90959 = get(({ const Value t90957[] = {q2_46139}; call(G.__5981, undefined, t90957, uint32_t(1)); }), NM(80), SITE(58511)); ({ const Value t90958 = (!small11_46143 ? n3_46141 : (truthy(w_46144) ? element(w_46144, 1.0) : (less(lengthOf(s2_46142, SITE(58510)), Value(4.0), 1) ? TX(2) : s2_46142))); set(t90959, NM(782), t90958, SITE(58512)); t90958; }); });
if (small11_46143) {
{
(void)({ const Value t90961 = get(({ const Value t90960[] = {q2_46139}; call(G.__5981, undefined, t90960, uint32_t(1)); }), NM(18), SITE(58513)); ({ const Value t90962[] = {TX(4990), Value(!!truthy(w_46144))}; invoke(t90961, NM(19), SITE(58514), t90962, uint32_t(2)); }); });
Value b_46146 = ({ const Value t90963[] = {add(q2_46139, TX(4991))}; call(G.__5981, undefined, t90963, uint32_t(1)); }); Value t_46147 = (truthy(w_46144) ? element(w_46144, 2.0) : TX(2));
if (!equal(get(get(b_46146, NM(80), SITE(58515)), NM(4), SITE(58516)), t_46147)) {
{
(void)({ const Value t90964 = t_46147; set(get(b_46146, NM(80), SITE(58517)), NM(4), t90964, SITE(58518)); t90964; });
(void)({ const Value t90966 = (truthy(t_46147) ? ({ const Value t90965[] = {t_46147}; call(G.way2_6240, undefined, t90965, uint32_t(1)); }) : TX(2)); set(b_46146, NM(82), t90966, SITE(58519)); t90966; });
}
}
}
}
}
}
return undefined;
}
// at 467
Value w6523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_46384 = c[0]; Value v_46385 = c[1]; Value span7_46386 = c[2]; Value dec_46387 = c[3]; Value t92310 = c[4]; if (t92310.undef()) t92310 = ({ const Value t92311 = global(NM(1071), SITE(60048)); invoke(t92311, NM(979), SITE(60049), nullptr, uint32_t(0)); }); Value now4_46388 = t92310; 
double unit3_46389 = Jpow(10.0, (-num(dec_46387)));
Value o_46390 = element(get(self, NM(264), SITE(60050)), k_46384);
if (((!truthy(o_46390) || ((num(now4_46388) - num(get(o_46390, NM(152), SITE(60051)))) > 400.0)) || less(now4_46388, get(o_46390, NM(152), SITE(60052)), 0))) {
(void)(o_46390 = ({ Value t92315 = get(self, NM(264), SITE(60054)); ({ const Value t92314 = made(SHAPE(1128), {v_46385, Value(0.0), Value(0.0), v_46385, now4_46388, Value(num(({ const Value t92312 = v_46385; ({ const Value t92313[] = {dec_46387}; invoke(t92312, NM(194), SITE(60053), t92313, uint32_t(1)); }); }))), Value(0.0)}); put(t92315, k_46384, t92314); t92314; }); }));
}
double dt_46391 = ((num(now4_46388) - num(get(o_46390, NM(152), SITE(60055)))) / 1000.0);
if ((dt_46391 > 0.0)) {
{
double step4_46393 = (num(v_46385) - num(get(o_46390, NM(1664), SITE(60056))));
(void)({ const Value t92316 = o_46390; const Value t92318 = get(t92316, NM(247), SITE(60057)); const Value t92319 = add(t92318, Value(({ double t92320 = ((step4_46393 / dt_46391) - num(get(o_46390, NM(247), SITE(60058)))); (t92320 * f6524(Value(2.2), dt_46391)); }))); set(t92316, NM(247), t92319, SITE(60059)); t92319; });
(void)({ const Value t92321 = o_46390; const Value t92323 = get(t92321, NM(145), SITE(60060)); const Value t92324 = add(t92323, Value(({ double t92327 = ({ double t92326 = ({ double t92325 = std::fabs((step4_46393 - (num(get(o_46390, NM(247), SITE(60061))) * dt_46391))); Jmin(t92325, (num(span7_46386) * 0.1)); }); (t92326 - num(get(o_46390, NM(145), SITE(60062)))); }); (t92327 * f6524(Value(0.6), dt_46391)); }))); set(t92321, NM(145), t92324, SITE(60063)); t92324; });
double real3_46394 = Jmax(0.0, ({ double t92328 = std::fabs(num(get(o_46390, NM(247), SITE(60064)))); (t92328 - ((num(get(o_46390, NM(145), SITE(60065))) * 0.25) / dt_46391)); }));
double go4_46395 = ((Jsign(num(get(o_46390, NM(247), SITE(60066)))) * real3_46394) * dt_46391); double left_46396 = (num(v_46385) - num(get(o_46390, NM(7), SITE(60067))));
if (((go4_46395 * left_46396) > 0.0)) {
(void)({ const Value t92329 = o_46390; const Value t92331 = get(t92329, NM(7), SITE(60068)); const Value t92332 = add(t92331, Value(((std::fabs(go4_46395) < std::fabs(left_46396)) ? go4_46395 : left_46396))); set(t92329, NM(7), t92332, SITE(60069)); t92332; });
}
(void)({ const Value t92333 = o_46390; const Value t92335 = get(t92333, NM(7), SITE(60070)); const Value t92336 = add(t92335, Value(({ double t92338 = (num(v_46385) - num(get(o_46390, NM(7), SITE(60071)))); (t92338 * f6524(({ Value t92337 = get(self, NM(2533), SITE(60072)); add(t92337, Value(((num(get(self, NM(2534), SITE(60073))) * real3_46394) / num(span7_46386)))); }), dt_46391)); }))); set(t92333, NM(7), t92336, SITE(60074)); t92336; });
(void)({ const Value t92339 = v_46385; set(o_46390, NM(1664), t92339, SITE(60075)); t92339; });
(void)({ const Value t92340 = now4_46388; set(o_46390, NM(152), t92340, SITE(60076)); t92340; });
}
}
if ((less(now4_46388, get(o_46390, NM(525), SITE(60077)), 3) && ({ double t92342 = std::fabs(({ Value t92341 = get(o_46390, NM(7), SITE(60078)); (num(t92341) - num(get(o_46390, NM(354), SITE(60079)))); })); (t92342 > Jmax((unit3_46389 * 0.7), (num(get(o_46390, NM(145), SITE(60080))) * 0.8))); }))) {
{
(void)({ Value t92346 = o_46390; ({ const double t92345 = num(({ const Value t92343 = get(o_46390, NM(7), SITE(60081)); ({ const Value t92344[] = {dec_46387}; invoke(t92343, NM(194), SITE(60082), t92344, uint32_t(1)); }); })); set(t92346, NM(354), Value(t92345), SITE(60083)); t92345; }); });
(void)({ Value t92348 = o_46390; ({ const Value t92347 = add(now4_46388, get(self, NM(330), SITE(60084))); set(t92348, NM(525), t92347, SITE(60085)); t92347; }); });
}
}
return get(o_46390, NM(354), SITE(60086));
}
// sort 931
Value w6601(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_46669 = c[0]; 
return ({ const Value t92933 = l_46669; ({ const Value t92934[] = {Value(function(w6602, "", 2, {self}, 2))}; invoke(t92933, NM(68), SITE(60563), t92934, uint32_t(1)); }); });
}
// live 1758
Value w6707(const Call& c) { (void)c; Value self = c.self;  const Value water5_47040 = c.fn->held_()[0]; const Value oilP2_47038 = c.fn->held_()[1]; const Value fuel2_47041 = c.fn->held_()[2]; const Value oilT2_47039 = c.fn->held_()[3]; const Value volt2_47043 = c.fn->held_()[4]; const Value num22_47044 = c.fn->held_()[5]; const Value ITAL_47052 = c.fn->held_()[6];  Value p_47253 = c[0]; Value S37_47254 = c[1]; Value D10_47255 = c[2]; Value v_47256 = c[3]; 
Value t_47257 = get(v_47256, NM(152), SITE(61571));
(void)({ const Value t94161 = listed({({ const Value t94155[] = {t_47257}; call(water5_47040, undefined, t94155, uint32_t(1)); }), ({ const Value t94156[] = {t_47257}; call(oilP2_47038, undefined, t94156, uint32_t(1)); }), ({ const Value t94157[] = {t_47257, D10_47255}; call(fuel2_47041, undefined, t94157, uint32_t(2)); }), ({ const Value t94158[] = {t_47257}; call(oilT2_47039, undefined, t94158, uint32_t(1)); }), ({ const Value t94159[] = {t_47257}; call(volt2_47043, undefined, t94159, uint32_t(1)); }), Value((num(({ const Value t94160[] = {t_47257}; call(volt2_47043, undefined, t94160, uint32_t(1)); })) * 0.8))}); ({ const Value t94162[] = {Value(function(w6708, "", 2, {p_47253, self}, 2))}; invoke(t94161, NM(21), SITE(61572), t94162, uint32_t(1)); }); });
(void)({ const Value t94163[] = {p_47253, get(v_47256, NM(940), SITE(61573)), Value(122.0), Value(9.0), Value(24.0), TX(5389), Value(60.0)}; call(num22_47044, undefined, t94163, uint32_t(7)); });
(void)({ const Value t94164 = p_47253; ({ const Value t94165[] = {get(v_47256, NM(2588), SITE(61574)), Value(122.0), Value(26.0), Value(7.8), TX(5393), made(SHAPE(1165), {Value(60.0)})}; invoke(t94164, NM(39), SITE(61575), t94165, uint32_t(6)); }); });
(void)({ const Value t94166 = p_47253; ({ const Value t94167[] = {get(v_47256, NM(38), SITE(61576)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t94168 = v_47256; ({ const Value t94169[] = {TX(5389), TX(5396)}; invoke(t94168, NM(268), SITE(61577), t94169, uint32_t(2)); }); }), ({ Obj* t94170 = object(2); copyInto(t94170, ITAL_47052); t94170->put(NM(2432), Value(24.0)); Value{t94170}; })}; invoke(t94166, NM(2580), SITE(61578), t94167, uint32_t(6)); }); });
(void)({ const Value t94171 = p_47253; ({ const Value t94172[] = {Value(0.0), Value((-8.0)), ({ const Value t94173 = p_47253; ({ const Value t94174[] = {S37_47254, get(v_47256, NM(0), SITE(61579))}; invoke(t94173, NM(1421), SITE(61580), t94174, uint32_t(2)); }); }), TX(5280), Value(69.0), Value(5.0), TX(5397), Value(14.0)}; invoke(t94171, NM(593), SITE(61581), t94172, uint32_t(8)); }); });
(void)({ const Value t94175 = p_47253; ({ const Value t94176[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1803)}; invoke(t94175, NM(261), SITE(61582), t94176, uint32_t(4)); }); });
(void)({ const Value t94177 = p_47253; ({ const Value t94178[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5398)}; invoke(t94177, NM(48), SITE(61583), t94178, uint32_t(5)); }); });
return undefined;
}
// function 1760
Value w6708(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_47253 = c.fn->held_()[0];  Value f3_47258 = c[0]; Value i_47259 = c[1]; 
return ({ const Value t94179 = p_47253; ({ Arr* t94180 = array(6); spread(t94180, element(get(self, NM(220), SITE(61584)), i_47259)); t94180->push(Value(20.0)); t94180->push(Value((-125.0))); t94180->push(Value(125.0)); t94180->push(f3_47258); t94180->push(TX(5397)); const Value t94180r = invoke(t94179, NM(2586), SITE(61585), t94180->a, uint32_t(t94180->n)); keep(t94180); t94180r; }); });
}
// back 2225
Value w6737(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_47048 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value TAU88_47045 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4]; const Value figured_47065 = c.fn->held_()[5]; const Value LEAN0_47055 = c.fn->held_()[6];  Value p_47478 = c[0]; Value S37_47479 = c[1]; Value D10_47480 = c[2]; 
Value x_47481 = get(p_47478, NM(7), SITE(61947)); Value W9_47482 = TX(5546);
(void)({ const Value t94810 = p_47478; ({ const Value t94811[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t94812 = p_47478; ({ const Value t94813[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5436), TX(5547), TX(5548)}; invoke(t94812, NM(1103), SITE(61948), t94813, uint32_t(7)); }); }), TX(5287), Value(1.4)}; invoke(t94810, NM(306), SITE(61949), t94811, uint32_t(5)); }); });
for (Walk t94814(listed({Value((-70.0)), Value(70.0)})); t94814.next();) { Value X_47483 = t94814.now();
{
(void)({ const Value t94815 = p_47478; ({ const Value t94816[] = {X_47483, Value((-30.0)), Value(68.0), TX(4626)}; invoke(t94815, NM(261), SITE(61950), t94816, uint32_t(4)); }); });
(void)({ const Value t94817 = p_47478; ({ const Value t94818[] = {X_47483, Value((-30.0)), Value(66.6), Value(2.0), TX(5549)}; invoke(t94817, NM(48), SITE(61951), t94818, uint32_t(5)); }); });
(void)({ const Value t94819 = p_47478; ({ const Value t94820[] = {X_47483, Value((-30.0)), Value(63.0), TX(5550), TX(5270)}; invoke(t94819, NM(726), SITE(61952), t94820, uint32_t(5)); }); });
}
}
(void)({ const Value t94821 = p_47478; ({ const Value t94822[] = {S37_47479, Value(59.0), made(SHAPE(1161), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W9_47482, W9_47482, TX(5551)}), TX(5273)})}; invoke(t94821, NM(2581), SITE(61953), t94822, uint32_t(3)); }); });
(void)({ const Value t94823 = p_47478; ({ const Value t94824[] = {S37_47479, get(S37_47479, NM(24), SITE(61954)), get(S37_47479, NM(250), SITE(61955)), Value(47.5), Value(7.0), TX(5552)}; invoke(t94823, NM(942), SITE(61956), t94824, uint32_t(6)); }); });
(void)({ const Value t94825 = p_47478; ({ const Value t94826[] = {S37_47479, Value(42.6), Value(9.6), W9_47482, made(SHAPE(1162), {DIN3_47048, TX(5274)})}; invoke(t94825, NM(2582), SITE(61957), t94826, uint32_t(5)); }); });
(void)({ const Value t94827 = p_47478; ({ const Value t94828[] = {add(TX(5523), get(S37_47479, NM(2583), SITE(61958))), Value(70.0), Value((-48.0)), Value(6.6), TX(5276), made(SHAPE(1165), {Value(40.0)})}; invoke(t94827, NM(108), SITE(61959), t94828, uint32_t(6)); }); });
(void)f6684(p_47478, (-70.0), (-30.0), 59.0, f6673(D10_47480, TOP13_47057, bodyOf3_47047), undefined, figured_47065, LEAN0_47055, U2_47046);
(void)({ const Value t94829 = p_47478; ({ const Value t94830[] = {get(U2_47046, NM(145), SITE(61960)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5276)}; invoke(t94829, NM(108), SITE(61961), t94830, uint32_t(5)); }); });
(void)({ const Value t94831 = p_47478; ({ const Value t94832[] = {Value(70.0), Value(6.0), Value(17.5), TX(5441)}; invoke(t94831, NM(261), SITE(61962), t94832, uint32_t(4)); }); });
(void)({ const Value t94833 = p_47478; ({ const Value t94834[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5553)}; invoke(t94833, NM(48), SITE(61963), t94834, uint32_t(5)); }); });
{ double i_47484 = 0.0;
for (; (i_47484 < 12.0); (i_47484 = (i_47484 + 1.0))) {
{
double a2_47485 = ((i_47484 * num(TAU88_47045)) / 12.0); double c2_47486 = std::cos(a2_47485); double t_47487 = std::sin(a2_47485);
(void)({ const Value t94836 = p_47478; ({ const Value t94837[] = {W9_47482, Value((truthy(Jmod(i_47484, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_47486 * 15.6))), Value((6.0 + (t_47487 * 15.6))), Value((70.0 + (c2_47486 * (truthy(Jmod(i_47484, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_47487 * (truthy(Jmod(i_47484, 3.0)) ? 13.0 : 11.6))))}; invoke(t94836, NM(49), SITE(61964), t94837, uint32_t(6)); }); });
}
} }
(void)({ const Value t94838 = p_47478; ({ const Value t94839[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t94840 = p_47478; ({ const Value t94841[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5554), TX(5555), TX(5556)}; invoke(t94840, NM(1103), SITE(61965), t94841, uint32_t(7)); }); }), TX(5270), Value(1.2)}; invoke(t94838, NM(112), SITE(61966), t94839, uint32_t(8)); }); });
(void)({ const Value t94842 = x_47481; invoke(t94842, NM(35), SITE(61967), nullptr, uint32_t(0)); });
(void)({ const Value t94843 = x_47481; invoke(t94843, NM(316), SITE(61968), nullptr, uint32_t(0)); });
{ double i_47488 = 0.0;
for (; (i_47488 < 24.0); (i_47488 = (i_47488 + 1.0))) {
(void)({ const Value t94845 = p_47478; ({ const Value t94846[] = {TX(5557), Value(0.8), Value((-146.0)), Value((49.0 + (i_47488 * 2.2))), Value(146.0), Value((49.0 + (i_47488 * 2.2)))}; invoke(t94845, NM(49), SITE(61969), t94846, uint32_t(6)); }); });
} }
{ double i_47489 = 0.0;
for (; (i_47489 < 134.0); (i_47489 = (i_47489 + 1.0))) {
(void)({ const Value t94848 = p_47478; ({ const Value t94849[] = {TX(5558), Value(0.7), Value(((-146.0) + (i_47489 * 2.2))), Value(48.0), Value(((-146.0) + (i_47489 * 2.2))), Value(100.0)}; invoke(t94848, NM(49), SITE(61970), t94849, uint32_t(6)); }); });
} }
(void)({ const Value t94850 = x_47481; invoke(t94850, NM(40), SITE(61971), nullptr, uint32_t(0)); });
for (Walk t94851(get(self, NM(1192), SITE(61972))); t94851.next();) { const Value t94852 = listOf(t94851.now()); Value X_47490 = element(t94852, 0.0); Value y_47491 = element(t94852, 1.0); Value n3_47492 = element(t94852, 2.0);
{
(void)({ const Value t94853 = p_47478; ({ const Value t94854[] = {X_47490, y_47491, Value(22.6), TX(5270)}; invoke(t94853, NM(261), SITE(61973), t94854, uint32_t(4)); }); });
(void)({ const Value t94855 = p_47478; ({ const Value t94856[] = {X_47490, y_47491, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1163), {Value(4.0), n3_47492, TX(5270), Value(1.6), W9_47482, Value(7.2), Value(0.5), (equal(n3_47492, TX(5237)) ? TX(5273) : null)})}; invoke(t94855, NM(92), SITE(61974), t94856, uint32_t(6)); }); });
}
}
(void)({ const Value t94857 = p_47478; ({ const Value t94858[] = {Value(0.0), Value(72.0), Value(13.0), TX(5515)}; invoke(t94857, NM(261), SITE(61975), t94858, uint32_t(4)); }); });
(void)({ const Value t94859 = p_47478; ({ const Value t94860[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5559)}; invoke(t94859, NM(48), SITE(61976), t94860, uint32_t(5)); }); });
(void)({ const Value t94861 = p_47478; ({ const Value t94862[] = {TX(5560), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t94861, NM(49), SITE(61977), t94862, uint32_t(6)); }); });
return undefined;
}
// live 2524
Value w6762(const Call& c) { (void)c;   const Value water5_47040 = c.fn->held_()[0]; const Value fuel2_47041 = c.fn->held_()[1]; const Value clamp54_47037 = c.fn->held_()[2]; const Value LEAN4_47051 = c.fn->held_()[3]; const Value num22_47044 = c.fn->held_()[4]; const Value U2_47046 = c.fn->held_()[5];  Value p_47668 = c[0]; Value S37_47669 = c[1]; Value D10_47670 = c[2]; Value v_47671 = c[3]; 
Value t_47672 = get(v_47671, NM(152), SITE(62221)); bool hot3_47673 = ({ Value t95265 = get(v_47671, NM(0), SITE(62222)); less(t95265, get(S37_47669, NM(24), SITE(62223)), 1); });
if (truthy(get(v_47671, NM(131), SITE(62224)))) {
{
(void)({ const Value t95270 = listed({listed({Value((-122.0)), ({ const Value t95266[] = {t_47672}; call(water5_47040, undefined, t95266, uint32_t(1)); }), Value(less(({ const Value t95267[] = {t_47672}; call(water5_47040, undefined, t95267, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t95268[] = {t_47672, D10_47670}; call(fuel2_47041, undefined, t95268, uint32_t(2)); }), Value(less(({ const Value t95269[] = {t_47672, D10_47670}; call(fuel2_47041, undefined, t95269, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t95271[] = {Value(function(w6763, "", 1, {clamp54_47037, p_47668}, 2))}; invoke(t95270, NM(21), SITE(62225), t95271, uint32_t(1)); }); });
if (hot3_47673) {
(void)({ const Value t95272 = p_47668; ({ const Value t95273[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5604)}; invoke(t95272, NM(48), SITE(62226), t95273, uint32_t(5)); }); });
}
}
}
(void)({ const Value t95274 = p_47668; ({ const Value t95275[] = {get(v_47671, NM(38), SITE(62227)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t95276 = v_47671; ({ const Value t95277[] = {(hot3_47673 ? TX(5290) : TX(342)), TX(5625)}; invoke(t95276, NM(268), SITE(62228), t95277, uint32_t(2)); }); }), ({ Obj* t95278 = object(2); copyInto(t95278, LEAN4_47051); t95278->put(NM(2432), Value(34.0)); Value{t95278}; })}; invoke(t95274, NM(2580), SITE(62229), t95275, uint32_t(6)); }); });
(void)({ const Value t95279[] = {p_47668, get(v_47671, NM(940), SITE(62230)), Value(0.0), Value(24.0), Value(21.0), TX(4152), Value(56.0)}; call(num22_47044, undefined, t95279, uint32_t(7)); });
(void)({ const Value t95280 = p_47668; ({ const Value t95281[] = {get(U2_47046, NM(145), SITE(62231)), Value(0.0), Value(40.0), Value(7.4), TX(5623)}; invoke(t95280, NM(108), SITE(62232), t95281, uint32_t(5)); }); });
{
Value w_47678 = ({ const Value t95282 = p_47668; ({ const Value t95283[] = {S37_47669, Value(({ Value t95284 = get(v_47671, NM(0), SITE(62233)); Jmin(num(t95284), num(get(S37_47669, NM(250), SITE(62234)))); }))}; invoke(t95282, NM(1421), SITE(62235), t95283, uint32_t(2)); }); }); double c2_47679 = std::cos(num(w_47678)); double s2_47680 = std::sin(num(w_47678));
(void)({ const Value t95285 = p_47668; ({ const Value t95286[] = {TX(5397), Value(4.0), Value((c2_47679 * 47.0)), Value(((-2.0) + (s2_47680 * 47.0))), Value((c2_47679 * 84.0)), Value(((-2.0) + (s2_47680 * 84.0)))}; invoke(t95285, NM(49), SITE(62236), t95286, uint32_t(6)); }); });
}
return undefined;
}
// function 2925
Value w6794(const Call& c) { (void)c;   const Value p_47910 = c.fn->held_()[0]; const Value v_47913 = c.fn->held_()[1]; const Value on13_47917 = c.fn->held_()[2];  const Value t95917 = listOf(c[0]); Value x_47918 = element(t95917, 0.0); Value y_47919 = element(t95917, 1.0); Value c2_47920 = element(t95917, 2.0); Value i_47921 = c[1]; 
(void)({ const Value t95918 = p_47910; ({ const Value t95919[] = {x_47918, y_47919, Value(7.4), TX(4605)}; invoke(t95918, NM(261), SITE(62600), t95919, uint32_t(4)); }); });
(void)({ const Value t95920 = p_47910; ({ const Value t95921[] = {x_47918, y_47919, Value(6.0), c2_47920, ({ const Value t95922 = get(v_47913, NM(230), SITE(62601)); truthy(t95922) ? t95922 : element(on13_47917, i_47921); }), TX(5727)}; invoke(t95920, NM(286), SITE(62602), t95921, uint32_t(6)); }); });
return undefined;
}
// live 3380
Value w6838(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_47038 = c.fn->held_()[0]; const Value fuel2_47041 = c.fn->held_()[1]; const Value oilT2_47039 = c.fn->held_()[2]; const Value water5_47040 = c.fn->held_()[3]; const Value clk2_47035 = c.fn->held_()[4]; const Value clamp54_47037 = c.fn->held_()[5]; const Value SANS3_47049 = c.fn->held_()[6]; const Value SOFT9_47053 = c.fn->held_()[7]; const Value TOP13_47057 = c.fn->held_()[8]; const Value bodyOf3_47047 = c.fn->held_()[9]; const Value U2_47046 = c.fn->held_()[10];  Value p_48211 = c[0]; Value S37_48212 = c[1]; Value D10_48213 = c[2]; Value v_48214 = c[3]; 
Value t_48215 = get(v_48214, NM(152), SITE(62980)); Value O2_48216 = TX(5305); Value hub2_48217 = TX(5337);
(void)({ const Value t96599 = listed({({ const Value t96595[] = {t_48215}; call(oilP2_47038, undefined, t96595, uint32_t(1)); }), ({ const Value t96596[] = {t_48215, D10_48213}; call(fuel2_47041, undefined, t96596, uint32_t(2)); }), ({ const Value t96597[] = {t_48215}; call(oilT2_47039, undefined, t96597, uint32_t(1)); }), ({ const Value t96598[] = {t_48215}; call(water5_47040, undefined, t96598, uint32_t(1)); })}); ({ const Value t96600[] = {Value(function(w6839, "", 2, {p_48211, clk2_47035, clamp54_47037, O2_48216, hub2_48217, self}, 2))}; invoke(t96599, NM(21), SITE(62981), t96600, uint32_t(1)); }); });
(void)({ const Value t96606 = listed({listed({TX(5575), ({ const Value t96601 = get(v_48214, NM(131), SITE(62982)); !truthy(t96601) ? t96601 : Value(!truthy(get(t_48215, NM(2390), SITE(62983)))); })}), listed({TX(5575), ({ const Value t96604 = ({ const Value t96602 = get(v_48214, NM(131), SITE(62984)); !truthy(t96602) ? t96602 : get(t_48215, NM(2390), SITE(62985)); }); !truthy(t96604) ? t96604 : Value(less(({ const Value t96603 = get(t_48215, NM(2539), SITE(62986)); truthy(t96603) ? t96603 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5300), ({ const Value t96605 = get(v_48214, NM(131), SITE(62987)); !truthy(t96605) ? t96605 : Value(!!truthy(get(t_48215, NM(2540), SITE(62988)))); })}), listed({TX(5575), Value(!!truthy(get(t_48215, NM(593), SITE(62989))))})}); ({ const Value t96607[] = {Value(function(w6840, "", 2, {p_48211}, 2))}; invoke(t96606, NM(21), SITE(62990), t96607, uint32_t(1)); }); });
(void)({ const Value t96608 = p_48211; ({ const Value t96609[] = {get(v_48214, NM(38), SITE(62991)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t96610 = v_48214; ({ const Value t96611[] = {TX(5826), TX(5832)}; invoke(t96610, NM(268), SITE(62992), t96611, uint32_t(2)); }); }), ({ Obj* t96612 = object(2); copyInto(t96612, SANS3_47049); t96612->put(NM(2432), Value(14.0)); Value{t96612}; })}; invoke(t96608, NM(2580), SITE(62993), t96609, uint32_t(6)); }); });
(void)f6672(p_48211, get(v_48214, NM(940), SITE(62994)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT9_47053);
for (Walk t96613(listed({listed({Value((-58.0)), ({ const Value t96615[] = {Value(((-128.0) + (256.0 * num(f6677(v_48214, (less(({ const Value t96616 = get(get(D10_48213, NM(970), SITE(62995)), NM(2380), SITE(62996)); truthy(t96616) ? t96616 : Value(0.0); }), Value(215.0), 1) ? f6673(D10_48213, TOP13_47057, bodyOf3_47047) : Value(220.0)), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t96615, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t96617 = p_48211; ({ const Value t96618[] = {S37_48212, get(v_48214, NM(0), SITE(62997))}; invoke(t96617, NM(1421), SITE(62998), t96618, uint32_t(2)); }); })})})); t96613.next();) { const Value t96614 = listOf(t96613.now()); Value x_48225 = element(t96614, 0.0); Value w_48226 = element(t96614, 1.0);
{
(void)({ const Value t96619 = p_48211; ({ const Value t96620[] = {x_48225, Value((-4.0)), w_48226, TX(5280), Value(46.0), Value(4.2), O2_48216, Value(0.0)}; invoke(t96619, NM(593), SITE(62999), t96620, uint32_t(8)); }); });
(void)({ const Value t96621 = p_48211; ({ const Value t96622[] = {x_48225, Value((-4.0)), Value(9.5), hub2_48217}; invoke(t96621, NM(261), SITE(63000), t96622, uint32_t(4)); }); });
(void)({ const Value t96623 = p_48211; ({ const Value t96624[] = {x_48225, Value((-4.0)), Value(9.5), Value(1.0), TX(5478)}; invoke(t96623, NM(48), SITE(63001), t96624, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4156
Value w6859(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_48345 = c.fn->held_()[0];  Value k_48346 = c[0]; 
return Value((equal(get(element(G.KITS_121, k_48346), NM(969), SITE(63156)), place9_48345) || equal(get(element(G.KITS_121, k_48346), NM(1413), SITE(63157)), place9_48345)));
}
// amp 4232
Value w6870(const Call& c) { (void)c;     Value p_48394 = c[0]; Value x_48395 = c[1]; Value y_48396 = c[2]; Value h4_48397 = c[3]; Value c2_48398 = c[4]; Value w_48399 = c[5]; 
double q2_48400 = (num(h4_48397) / 2.0);
(void)({ const Value t96955 = p_48394; ({ const Value t96956[] = {c2_48398, w_48399, Value((num(x_48395) - (q2_48400 * 0.62))), add(y_48396, Value((q2_48400 * 0.85))), x_48395, Value((num(y_48396) - (q2_48400 * 0.85))), add(x_48395, Value((q2_48400 * 0.62))), add(y_48396, Value((q2_48400 * 0.85)))}; invoke(t96955, NM(49), SITE(63191), t96956, uint32_t(8)); }); });
(void)({ const Value t96957 = p_48394; ({ const Value t96958[] = {c2_48398, w_48399, Value((num(x_48395) - (q2_48400 * 0.38))), add(y_48396, Value((q2_48400 * 0.2))), add(x_48395, Value((q2_48400 * 0.38))), add(y_48396, Value((q2_48400 * 0.2)))}; invoke(t96957, NM(49), SITE(63192), t96958, uint32_t(6)); }); });
return undefined;
}
// Y 6074
Value w7047(const Call& c) { (void)c;     Value f3_49396 = c[0]; 
return Value((60.0 - (104.0 * num(f3_49396))));
}
// live 6436
Value w7096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49579 = c[0]; Value S37_49580 = c[1]; Value D10_49581 = c[2]; Value v_49582 = c[3]; 
(void)({ const Value t100147[] = {Value(36.0), Value(function(w7097, "", 2, {v_49582, S37_49580, p_49579, self}, 2))}; call(G.rowOf_166, undefined, t100147, uint32_t(2)); });
(void)({ const Value t100148 = p_49579; ({ const Value t100149[] = {get(v_49582, NM(940), SITE(65266)), Value(88.0), Value((-46.0)), Value(44.0), TX(6340), TX(6341), made(SHAPE(1166), {Value(3.0), Value(84.0)})}; invoke(t100148, NM(2587), SITE(65267), t100149, uint32_t(7)); }); });
(void)({ const Value t100150 = p_49579; ({ const Value t100151[] = {get(v_49582, NM(2588), SITE(65268)), Value(90.0), Value((-10.0)), Value(9.6), TX(6342)}; invoke(t100150, NM(39), SITE(65269), t100151, uint32_t(5)); }); });
(void)({ const Value t100152 = p_49579; ({ const Value t100153[] = {get(v_49582, NM(38), SITE(65270)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t100154 = v_49582; ({ const Value t100155[] = {TX(6343), TX(6344)}; invoke(t100154, NM(268), SITE(65271), t100155, uint32_t(2)); }); }), TX(6339), made(SHAPE(1165), {Value(40.0)})}; invoke(t100152, NM(2587), SITE(65272), t100153, uint32_t(7)); }); });
return undefined;
}
// lights 7246
Value w7169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49997 = c[0]; Value L3_49998 = c[1]; Value kind3_49999 = c[2]; Value D10_50000 = c[3]; Value f3_50001 = c[4]; Value now4_50002 = c[5]; Value flash4_50003 = c[6]; Value on13_50004 = c[7]; 
Value one9_50005 = ({ Value t101279; t101279 = ({ const Value t101280 = get(L3_49998, NM(2614), SITE(66376)); if (t101280.none()) goto L101278; element(t101280, 0.0); }); L101278: t101279; }); Value own9_50006 = (truthy(({ Value t101285; t101285 = ({ const Value t101286 = one9_50005; if (t101286.none()) goto L101284; get(t101286, NM(157), SITE(66383)); }); L101284: t101285; })) ? get(one9_50005, NM(264), SITE(66377)) : (truthy(one9_50005) ? ({ Value t101283 = get(one9_50005, NM(7), SITE(66378)); add(t101283, Value(({ Value t101282 = ({ const Value t101281 = get(get(self, NM(645), SITE(66379)), NM(7), SITE(66380)); truthy(t101281) ? t101281 : Value(0.0); }); (num(t101282) * num(get(L3_49998, NM(163), SITE(66381)))); }))); }) : get(L3_49998, NM(1099), SITE(66382)))); Value R4_50007 = (truthy(get(L3_49998, NM(936), SITE(66391))) ? get(L3_49998, NM(370), SITE(66384)) : (truthy(get(self, NM(805), SITE(66390))) ? Value(({ double t101287 = (num(get(L3_49998, NM(813), SITE(66385))) / 2.0); Jmin(t101287, num(get(L3_49998, NM(370), SITE(66386)))); })) : (truthy(get(self, NM(304), SITE(66389))) ? get(L3_49998, NM(370), SITE(66387)) : Value((num(get(L3_49998, NM(370), SITE(66388))) - 52.0))))); double off3_50008 = (num(own9_50006) - num(get(L3_49998, NM(1099), SITE(66392)))); Value cx_50009 = ({ Value t101288 = get(L3_49998, NM(1099), SITE(66393)); add(t101288, Value(((std::fabs(off3_50008) <= Jmax(0.0, (num(R4_50007) - 34.0))) ? off3_50008 : 0.0))); }); double W9_50010 = ({ double t101290 = Jmin(((num(R4_50007) - std::fabs((num(cx_50009) - num(get(L3_49998, NM(1099), SITE(66394)))))) * 2.0), 230.0); (t101290 - (truthy(({ const Value t101289 = get(self, NM(805), SITE(66395)); truthy(t101289) ? t101289 : get(self, NM(304), SITE(66396)); })) ? 12.0 : 0.0)); }); Value y_50011 = ({ Value t101295 = get(L3_49998, NM(13), SITE(66397)); add(t101295, Value((truthy(({ const Value t101294 = ({ Value t101292; t101292 = ({ const Value t101293 = get(L3_49998, NM(936), SITE(66398)); if (t101293.none()) goto L101291; get(t101293, NM(679), SITE(66399)); }); L101291: t101292; }); !truthy(t101294) ? t101294 : Value(equal(kind3_49999, TX(1435))); })) ? 8.0 : 7.0))); });
if (!truthy(on13_50004)) {
{
(void)(f3_50001 = Value(0.0));
(void)(now4_50002 = Value(false));
}
}
Value bed3_50013 = Value(function(w7171, "bed3", 2, {x_49997, cx_50009, y_50011, self}, 2));
if (equal(kind3_49999, TX(1435))) {
{
(void)({ const Value t101296[] = {Value(8.0), Value(8.0)}; call(bed3_50013, undefined, t101296, uint32_t(2)); });
(void)({ double t101302 = (truthy(({ Value t101298; t101298 = ({ const Value t101299 = get(L3_49998, NM(936), SITE(66400)); if (t101299.none()) goto L101297; get(t101299, NM(679), SITE(66401)); }); L101297: t101298; })) ? 3.5 : 5.0); f7170(cx_50009, t101302, TX(5239), ({ const Value t101301 = ({ const Value t101300 = now4_50002; !truthy(t101300) ? t101300 : flash4_50003; }); truthy(t101301) ? t101301 : Value(less(f3_50001, Value(1.0), 3)); }), x_49997, y_50011); });
return undefined;
}
}
if (equal(kind3_49999, TX(2054))) {
{
const Value t101304 = listOf(({ const Value t101303 = get(D10_50000, NM(73), SITE(66402)); truthy(t101303) ? t101303 : listed({TX(5239), Value(5.0)}); })); Value c2_50024 = element(t101304, 0.0); Value n4_50025 = element(t101304, 1.0); double g2_50026 = ({ double t101305 = (less(n4_50025, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t101305, (W9_50010 / num(n4_50025))); });
(void)({ const Value t101306[] = {Value((((num(n4_50025) * g2_50026) / 2.0) + 1.0)), Value(7.0)}; call(bed3_50013, undefined, t101306, uint32_t(2)); });
{ double i_50027 = 0.0;
for (; less(Value(i_50027), n4_50025, 0); (i_50027 = (i_50027 + 1.0))) {
(void)({ Value t101310 = add(cx_50009, Value((({ double t101308 = i_50027; (t101308 - ((num(n4_50025) - 1.0) / 2.0)); }) * g2_50026))); f7170(t101310, Jmin(4.0, (g2_50026 * 0.31)), c2_50024, (truthy(now4_50002) ? flash4_50003 : Value(({ Value t101309 = f3_50001; less(t101309, Value(((i_50027 + 0.5) / num(n4_50025))), 1); }))), x_49997, y_50011); });
} }
return undefined;
}
}
if (equal(kind3_49999, TX(5100))) {
{
double n4_50028 = 13.0; double g2_50029 = Jmin(14.0, (W9_50010 / n4_50028));
(void)({ const Value t101311[] = {Value((((n4_50028 * g2_50029) / 2.0) + 1.0)), Value(7.0)}; call(bed3_50013, undefined, t101311, uint32_t(2)); });
{ double i_50030 = 0.0;
for (; (i_50030 < n4_50028); (i_50030 = (i_50030 + 1.0))) {
{
double e_50031 = (({ double t101313 = i_50030; Jmin(t101313, ((n4_50028 - 1.0) - i_50030)); }) / 6.0);
(void)({ Value t101314 = add(cx_50009, Value(((i_50030 - 6.0) * g2_50029))); Value t101315 = (truthy(now4_50002) ? TX(6436) : ((e_50031 < 0.34) ? TX(5976) : ((e_50031 < 0.67) ? TX(6437) : TX(5239)))); f7170(t101314, Jmin(3.6, (g2_50029 * 0.31)), t101315, (truthy(now4_50002) ? flash4_50003 : Value(less(f3_50001, Value(((e_50031 * 0.92) + 0.05)), 1))), x_49997, y_50011); });
}
} }
return undefined;
}
}
double n3_50014 = 15.0; double g_50015 = 3.0; double w_50016 = ((W9_50010 - (g_50015 * (n3_50014 - 1.0))) / n3_50014); double lit7_50017 = Jround((num(f3_50001) * n3_50014));
(void)({ const Value t101316[] = {Value(((W9_50010 / 2.0) + 5.0)), Value(7.0)}; call(bed3_50013, undefined, t101316, uint32_t(2)); });
{ double i_50032 = 0.0;
for (; (i_50032 < n3_50014); (i_50032 = (i_50032 + 1.0))) {
{
(void)({ const Value t101318 = (truthy(now4_50002) ? (truthy(flash4_50003) ? TX(6438) : get(G.C_30, NM(940), SITE(66403))) : ((i_50032 < lit7_50017) ? ((i_50032 < 6.0) ? get(G.C_30, NM(1940), SITE(66404)) : ((i_50032 < 11.0) ? get(G.C_30, NM(32), SITE(66405)) : get(G.C_30, NM(24), SITE(66406)))) : TX(6439))); set(x_49997, NM(27), t101318, SITE(66407)); t101318; });
(void)({ const Value t101319 = x_49997; ({ const Value t101320[] = {Value(({ double t101321 = (num(cx_50009) - (W9_50010 / 2.0)); (t101321 + (i_50032 * (w_50016 + g_50015))); })), Value((num(y_50011) - 4.0)), Value(w_50016), Value(8.0)}; invoke(t101319, NM(46), SITE(66408), t101320, uint32_t(4)); }); });
}
} }
return undefined;
}
// on 7492
Value w7211(const Call& c) { Globals& G = *now_; (void)c;     Value p_50155 = c[0]; Value v_50156 = c[1]; Value t_50157 = c[2]; 
Value f3_50158 = ({ const Value t101525[] = {Value(((({ Value t101526 = get(v_50156, NM(0), SITE(66559)); (num(t101526) / num(get(v_50156, NM(2083), SITE(66560)))); }) - 0.8) / 0.2))}; call(G.clamp3_179, undefined, t101525, uint32_t(1)); }); Value I2_50159 = TX(6037);
{ double i_50160 = 0.0;
for (; (i_50160 < 10.0); (i_50160 = (i_50160 + 1.0))) {
{
bool on13_50161 = ({ double t101528 = (num(f3_50158) * 10.0); (t101528 > i_50160); }); Value c2_50162 = ((i_50160 < 4.0) ? TX(6452) : ((i_50160 < 8.0) ? TX(6453) : TX(6454)));
if (on13_50161) {
{
(void)({ const double t101529 = 0.25; set(get(p_50155, NM(7), SITE(66561)), NM(30), Value(t101529), SITE(66562)); t101529; });
(void)({ const Value t101530 = p_50155; ({ const Value t101531[] = {Value(((-5.4) + (i_50160 * 1.2))), Value((-5.0)), Value(0.8), c2_50162}; invoke(t101530, NM(261), SITE(66563), t101531, uint32_t(4)); }); });
(void)({ const double t101532 = 1.0; set(get(p_50155, NM(7), SITE(66564)), NM(30), Value(t101532), SITE(66565)); t101532; });
}
}
(void)({ const Value t101533 = p_50155; ({ const Value t101534[] = {Value(((-5.4) + (i_50160 * 1.2))), Value((-5.0)), Value(0.42), (on13_50161 ? c2_50162 : TX(287))}; invoke(t101533, NM(261), SITE(66566), t101534, uint32_t(4)); }); });
}
} }
(void)({ const Value t101535 = p_50155; ({ const Value t101536[] = {get(v_50156, NM(38), SITE(66567)), Value(0.0), Value(0.2), Value(4.6), I2_50159, made(SHAPE(1135), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t101535, NM(2506), SITE(66568), t101536, uint32_t(6)); }); });
(void)({ const Value t101537 = p_50155; ({ const Value t101538[] = {Value((Jround((num(get(v_50156, NM(0), SITE(66569))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_50159, G.TALL2_193}; invoke(t101537, NM(2506), SITE(66570), t101538, uint32_t(6)); }); });
(void)({ const Value t101539 = p_50155; ({ const Value t101540[] = {get(v_50156, NM(940), SITE(66571)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_50159, G.TALL2_193}; invoke(t101539, NM(2506), SITE(66572), t101540, uint32_t(6)); }); });
(void)({ const Value t101541 = p_50155; ({ const Value t101542[] = {Value(Jround(num(get(v_50156, NM(1506), SITE(66573))))), Value((-4.0)), Value(2.0), Value(1.1), I2_50159, G.TALL2_193}; invoke(t101541, NM(2506), SITE(66574), t101542, uint32_t(6)); }); });
(void)({ const Value t101543 = p_50155; ({ const Value t101544[] = {Value(Jround(num(get(v_50156, NM(2391), SITE(66575))))), Value(4.0), Value(2.0), Value(1.1), I2_50159, G.TALL2_193}; invoke(t101543, NM(2506), SITE(66576), t101544, uint32_t(6)); }); });
(void)({ const Value t101545[] = {p_50155, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t101546 = get(v_50156, NM(0), SITE(66577)); (num(t101546) / num(get(v_50156, NM(250), SITE(66578)))); })), I2_50159, TX(6455)}; call(G.bar_205, undefined, t101545, uint32_t(8)); });
return undefined;
}
// core 7842
Value w7239(const Call& c) { Globals& G = *now_; (void)c;     Value i_50269 = c[0]; Value C6_50270 = c[1]; Value wide4_50271 = c[2]; 
Value D10_50272 = ({ const Value t101747[] = {i_50269, C6_50270}; call(G.chief_227, undefined, t101747, uint32_t(2)); }); Value l_50273 = ({ const Value t101751 = ({ const Value t101749 = ({ const Value t101748[] = {i_50269}; call(G.norm_216, undefined, t101748, uint32_t(1)); }); ({ const Value t101750[] = {Value(function(w7240, "", 1, {}, 2))}; invoke(t101749, NM(53), SITE(66746), t101750, uint32_t(1)); }); }); ({ const Value t101752[] = {Value(function(w7241, "", 1, {}, 2))}; invoke(t101751, NM(16), SITE(66747), t101752, uint32_t(1)); }); }); Value a2_50275 = f7242(l_50273, D10_50272);
return (less(Value(({ Value t101755 = element(a2_50275, 1.0); (num(t101755) - num(element(a2_50275, 0.0))); })), wide4_50271, 2) ? a2_50275 : f7242(({ const Value t101753 = l_50273; ({ const Value t101754[] = {Value(function(w7245, "", 1, {}, 2))}; invoke(t101753, NM(53), SITE(66748), t101754, uint32_t(1)); }); }), D10_50272));
}
// glowOf 8410
Value w7308(const Call& c) { (void)c;     Value hot3_50661 = c[0]; Value c2_50662 = c[1]; 
return (truthy(({ const Value t102687 = get(c2_50662, NM(145), SITE(67687)); truthy(t102687) ? t102687 : get(c2_50662, NM(2628), SITE(67688)); })) ? (truthy(({ const Value t102686 = get(c2_50662, NM(2628), SITE(67685)); !truthy(t102686) ? t102686 : Value(!truthy(get(c2_50662, NM(145), SITE(67686)))); })) ? null : TX(6522)) : null);
}
// r1 8417
Value w7310(const Call& c) { (void)c;     Value v_50663 = c[0]; 
return Value((Jround((num(v_50663) * 10.0)) / 10.0));
}
// pools 9312
Value w7422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51061 = c[0]; Value q2_51062 = c[1]; 
for (Walk t103774(get(K_51061, NM(217), SITE(68577))); t103774.next();) { Value u_51063 = t103774.now();
{
if (((!equal(get(u_51063, NM(57), SITE(68578)), TX(48)) || ({ Value t103775 = get(u_51063, NM(76), SITE(68579)); less(t103775, get(K_51061, NM(147), SITE(68580)), 0); })) || ({ Value t103776 = get(u_51063, NM(78), SITE(68581)); less(t103776, get(K_51061, NM(148), SITE(68582)), 1); }))) {
continue;
}
const Value t103777 = K_51061; needObject(t103777); Value c2_51064 = get(t103777, NM(159), SITE(68583)); Value f3_51065 = get(t103777, NM(201), SITE(68584)); Value dz_51066 = get(t103777, NM(313), SITE(68585)); Value PX_51067 = get(t103777, NM(322), SITE(68586)); Value PY_51068 = get(t103777, NM(323), SITE(68587)); Value world_51069 = get(t103777, NM(149), SITE(68588)); double m3_51070 = (num(f3_51065) / num(add(Value(31.0), dz_51066))); double v_51071 = std::fabs(num(get(K_51061, NM(187), SITE(68589)))); double W9_51072 = ((3.0 + (v_51071 * 0.034)) * m3_51070); double H6_51073 = (({ double t103778 = ((1.5 * num(f3_51065)) * 3.4); (t103778 / Jpow(num(add(Value(31.0), dz_51066)), 2.0)); }) * 1.6); double a2_51074 = ({ double t103780 = (0.15 * num(q2_51062)); (t103780 * (1.0 - (0.5 * num(({ const Value t103779[] = {Value(v_51071), Value(20.0), Value(75.0)}; call(G.ease_258, undefined, t103779, uint32_t(3)); }))))); });
{ double X_51075 = ({ double t103782 = (std::ceil((num(get(u_51063, NM(78), SITE(68590))) / 12.0)) * 12.0); Jmax(t103782, (std::floor((num(get(K_51061, NM(147), SITE(68591))) / 12.0)) * 12.0)); });
for (; ({ double t103784 = X_51075; (t103784 < ({ Value t103783 = get(u_51063, NM(76), SITE(68592)); Jmin(num(t103783), num(get(K_51061, NM(148), SITE(68593)))); })); }); (void)(X_51075 = (X_51075 + 12.0))) {
{
Value x_51076 = ({ const Value t103785[] = {Value(X_51075), Value(31.0)}; call(PX_51067, undefined, t103785, uint32_t(2)); }); Value y_51077 = ({ const Value t103786[] = {({ const Value t103787 = world_51069; ({ const Value t103788[] = {Value(X_51075)}; invoke(t103787, NM(42), SITE(68594), t103788, uint32_t(1)); }); }), Value(31.0)}; call(PY_51068, undefined, t103786, uint32_t(2)); });
if ((({ Value t103789 = add(x_51076, Value(W9_51072)); less(t103789, get(get(K_51061, NM(112), SITE(68595)), NM(7), SITE(68596)), 0); }) || ({ double t103790 = (num(x_51076) - W9_51072); less(Value(t103790), get(K_51061, NM(326), SITE(68597)), 1); }))) {
continue;
}
(void)({ const Value t103791 = c2_51064; invoke(t103791, NM(35), SITE(68598), nullptr, uint32_t(0)); });
(void)({ const Value t103792 = c2_51064; ({ const Value t103793[] = {x_51076, y_51077}; invoke(t103792, NM(200), SITE(68599), t103793, uint32_t(2)); }); });
(void)({ const Value t103794 = c2_51064; ({ const Value t103795[] = {Value(W9_51072), Value(H6_51073)}; invoke(t103794, NM(175), SITE(68600), t103795, uint32_t(2)); }); });
Value g_51078 = ({ const Value t103796 = c2_51064; ({ const Value t103797[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t103796, NM(44), SITE(68601), t103797, uint32_t(6)); }); });
(void)({ const Value t103798 = g_51078; ({ const Value t103799[] = {Value(0.0), ({ const Value t103800 = K_51061; ({ const Value t103801[] = {get(K_51061, NM(666), SITE(68602)), Value(a2_51074)}; invoke(t103800, NM(262), SITE(68603), t103801, uint32_t(2)); }); })}; invoke(t103798, NM(45), SITE(68604), t103799, uint32_t(2)); }); });
(void)({ const Value t103802 = g_51078; ({ const Value t103803[] = {Value(1.0), ({ const Value t103804 = K_51061; ({ const Value t103805[] = {get(K_51061, NM(666), SITE(68605)), Value(0.0)}; invoke(t103804, NM(262), SITE(68606), t103805, uint32_t(2)); }); })}; invoke(t103802, NM(45), SITE(68607), t103803, uint32_t(2)); }); });
(void)({ const Value t103806 = g_51078; set(c2_51064, NM(27), t103806, SITE(68608)); t103806; });
(void)({ const Value t103807 = c2_51064; ({ const Value t103808[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t103807, NM(46), SITE(68609), t103808, uint32_t(4)); }); });
(void)({ const Value t103809 = c2_51064; invoke(t103809, NM(40), SITE(68610), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// wideOf 9699
Value w7471(const Call& c) { Globals& G = *now_; (void)c;     Value t_51375 = c[0]; 
Value k_51376 = ({ const Value t104245 = ({ Value t104244 = G.EM_348; element(t104244, ({ const Value t104243[] = {t_51375}; call(G.script_346, undefined, t104243, uint32_t(1)); })); }); truthy(t104245) ? t104245 : Value(0.54); });
Value n3_51377 = Value(0.0);
{ double i_51378 = 0.0;
for (; ({ double t104247 = i_51378; less(Value(t104247), lengthOf(t_51375, SITE(68944)), 0); }); (i_51378 = (i_51378 + 1.0))) {
if (!truthy(({ const Value t104248[] = {({ const Value t104249 = t_51375; ({ const Value t104250[] = {Value(i_51378)}; invoke(t104249, NM(171), SITE(68945), t104250, uint32_t(1)); }); })}; call(G.mark_345, undefined, t104248, uint32_t(1)); }))) {
(void)(n3_51377 = ({ Value t104253 = n3_51377; add(t104253, (less(({ const Value t104251 = t_51375; ({ const Value t104252[] = {Value(i_51378)}; invoke(t104251, NM(171), SITE(68946), t104252, uint32_t(1)); }); }), Value(768.0), 0) ? Value(0.54) : k_51376)); }));
}
} }
return n3_51377;
}
// near 12310
Value w7598(const Call& c) { (void)c;     Value K_51856 = c[0]; 
return ({ const Value t104983 = global(NM(51), SITE(69544)); ({ const Value t104984[] = {Value(function(w7599, "", 1, {K_51856}, 2)), made(SHAPE(528), {Value(function(w7600, "sun", 1, {K_51856}, 2))})}; invoke(t104983, NM(453), SITE(69545), t104984, uint32_t(2)); }); });
}
// wet 13500
Value w7711(const Call& c) { (void)c;     Value K_52511 = c[0]; 
return ({ const Value t106632 = get(({ Value t106630 = get(K_52511, NM(399), SITE(70583)); element(t106630, get(K_52511, NM(400), SITE(70584))); }), NM(447), SITE(70585)); truthy(t106632) ? t106632 : get(({ Value t106631 = get(K_52511, NM(399), SITE(70586)); element(t106631, get(K_52511, NM(402), SITE(70587))); }), NM(447), SITE(70588)); });
}
// archbridge 13563
Value w7723(const Call& c) { Globals& G = *now_; (void)c;     Value K_52560 = c[0]; Value i_52561 = c[1]; Value T5_52562 = c[2]; 
Value R4_52563 = ({ const Value t106764[] = {K_52560}; call(G.wet_591, undefined, t106764, uint32_t(1)); });
if ((!truthy(R4_52563) || ({ Value t106767 = ({ const Value t106765 = get(K_52560, NM(79), SITE(70672)); ({ const Value t106766[] = {get(i_52561, NM(78), SITE(70673)), Value(150.0)}; invoke(t106765, NM(54), SITE(70674), t106766, uint32_t(2)); }); }); less(t106767, get(R4_52563, NM(448), SITE(70675)), 1); }))) {
return undefined;
}
const Value t106768 = K_52560; needObject(t106768); Value c2_52564 = get(t106768, NM(159), SITE(70676)); Value L3_52565 = get(t106768, NM(191), SITE(70677)); Value B13_52566 = add(({ const Value t106769[] = {get(K_52560, NM(149), SITE(70678)), get(i_52561, NM(78), SITE(70679))}; call(G.far2_542, undefined, t106769, uint32_t(2)); }), Value(6.0)); double z0_52567 = 80.0; double wide4_52568 = 24.0; Value H6_52569 = add(get(R4_52563, NM(448), SITE(70680)), Value(12.0)); Value mat5_52570 = ({ const Value t106770[] = {K_52560, Value(130.0)}; call(G.matAt_578, undefined, t106770, uint32_t(2)); }); Value steel_52571 = ({ const Value t106771[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_52570, undefined, t106771, uint32_t(1)); }); Value dark5_52572 = ({ const Value t106772[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_52570, undefined, t106772, uint32_t(1)); }); Value stone3_52573 = ({ const Value t106773[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_52570, undefined, t106773, uint32_t(1)); }); Value deckq_52574 = ({ const Value t106774[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_52570, undefined, t106774, uint32_t(1)); }); double x02_52577 = (num(get(i_52561, NM(78), SITE(70681))) - (wide4_52568 / 2.0)); Value x12_52578 = add(get(i_52561, NM(78), SITE(70682)), Value((wide4_52568 / 2.0)));
if ((({ double t106776 = ({ Value t106775 = element(f7724(x12_52578, H6_52569, Value(z0_52567), K_52560), 0.0); Jmax(num(t106775), num(element(f7724(x12_52578, H6_52569, B13_52566, K_52560), 0.0))); }); (t106776 < (num(get(get(K_52560, NM(112), SITE(70683)), NM(7), SITE(70684))) - 60.0)); }) || ({ double t106778 = ({ Value t106777 = element(f7724(Value(x02_52577), H6_52569, Value(z0_52567), K_52560), 0.0); Jmin(num(t106777), num(element(f7724(Value(x02_52577), H6_52569, B13_52566, K_52560), 0.0))); }); less(Value(t106778), add(get(K_52560, NM(326), SITE(70685)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_52579 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_52581 = 14.0;
Value near__52583 = (({ Value t106783 = ({ const Value t106779 = K_52560; ({ const Value t106780[] = {get(i_52561, NM(78), SITE(70686)), Value(130.0)}; invoke(t106779, NM(322), SITE(70687), t106780, uint32_t(2)); }); }); less(t106783, ({ const Value t106781 = K_52560; ({ const Value t106782[] = {get(K_52560, NM(78), SITE(70688)), Value(130.0)}; invoke(t106781, NM(322), SITE(70689), t106782, uint32_t(2)); }); }), 1); }) ? Value(x02_52577) : x12_52578); Value far_2_52584 = (equal(near__52583, Value(x02_52577)) ? x12_52578 : Value(x02_52577));
for (Walk t106784(listed({element(cut3_52579, 2.0), element(cut3_52579, 1.0)})); t106784.next();) { Value u_52611 = t106784.now();
{
Value z_52612 = f7727(u_52611, z0_52567, B13_52566);
(void)f7725(listed({({ double t106785 = (num(get(R4_52563, NM(448), SITE(70690))) - 1.0); f7724(Value((x02_52577 - 2.0)), Value(t106785), add(z_52612, Value(4.0)), K_52560); }), ({ double t106786 = (num(H6_52569) - 2.0); f7724(Value((x02_52577 - 2.0)), Value(t106786), add(z_52612, Value(4.0)), K_52560); }), ({ Value t106787 = add(x12_52578, Value(2.0)); double t106788 = (num(H6_52569) - 2.0); f7724(t106787, Value(t106788), add(z_52612, Value(4.0)), K_52560); }), ({ Value t106789 = add(x12_52578, Value(2.0)); double t106790 = (num(get(R4_52563, NM(448), SITE(70691))) - 1.0); f7724(t106789, Value(t106790), add(z_52612, Value(4.0)), K_52560); })}), stone3_52573, undefined, c2_52564, K_52560);
(void)({ Value t106796 = listed({({ double t106791 = (num(get(R4_52563, NM(448), SITE(70692))) - 1.0); f7724(near__52583, Value(t106791), Value((num(z_52612) - 4.0)), K_52560); }), ({ double t106792 = (num(H6_52569) - 2.0); f7724(near__52583, Value(t106792), Value((num(z_52612) - 4.0)), K_52560); }), ({ double t106793 = (num(H6_52569) - 2.0); f7724(near__52583, Value(t106793), add(z_52612, Value(4.0)), K_52560); }), ({ double t106794 = (num(get(R4_52563, NM(448), SITE(70693))) - 1.0); f7724(near__52583, Value(t106794), add(z_52612, Value(4.0)), K_52560); })}); f7725(t106796, ({ const Value t106795[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_52570, undefined, t106795, uint32_t(1)); }), undefined, c2_52564, K_52560); });
(void)f7725(listed({({ double t106797 = (num(get(R4_52563, NM(448), SITE(70694))) - 1.0); f7724(Value((x02_52577 - 2.0)), Value(t106797), Value((num(z_52612) - 4.0)), K_52560); }), ({ double t106798 = (num(H6_52569) - 2.0); f7724(Value((x02_52577 - 2.0)), Value(t106798), Value((num(z_52612) - 4.0)), K_52560); }), ({ Value t106799 = add(x12_52578, Value(2.0)); double t106800 = (num(H6_52569) - 2.0); f7724(t106799, Value(t106800), Value((num(z_52612) - 4.0)), K_52560); }), ({ Value t106801 = add(x12_52578, Value(2.0)); double t106802 = (num(get(R4_52563, NM(448), SITE(70695))) - 1.0); f7724(t106801, Value(t106802), Value((num(z_52612) - 4.0)), K_52560); })}), stone3_52573, undefined, c2_52564, K_52560);
}
}
(void)f7728(far_2_52584, dark5_52572, 1.0, cut3_52579, N8_52581, H6_52569, c2_52564, z0_52567, B13_52566, K_52560);
(void)({ Value t106805 = listed({f7724(Value(x02_52577), Value((num(H6_52569) - 2.0)), Value(z0_52567), K_52560), f7724(Value(x02_52577), Value((num(H6_52569) - 2.0)), B13_52566, K_52560), f7724(x12_52578, Value((num(H6_52569) - 2.0)), B13_52566, K_52560), f7724(x12_52578, Value((num(H6_52569) - 2.0)), Value(z0_52567), K_52560)}); f7725(t106805, ({ const Value t106803 = K_52560; ({ const Value t106804[] = {G.BLACK2_460, Value(0.35)}; invoke(t106803, NM(262), SITE(70696), t106804, uint32_t(2)); }); }), Value(false), c2_52564, K_52560); });
(void)f7725(listed({f7724(near__52583, Value((num(H6_52569) - 2.2)), Value(z0_52567), K_52560), f7724(near__52583, Value((num(H6_52569) - 2.2)), B13_52566, K_52560), f7724(near__52583, H6_52569, B13_52566, K_52560), f7724(near__52583, H6_52569, Value(z0_52567), K_52560)}), deckq_52574, undefined, c2_52564, K_52560);
{
double len2_52613 = 70.0; double way3_52614 = ((num(B13_52566) - z0_52567) + (len2_52613 * 2.0)); double t_52615 = Jmod(num(({ double t106806 = (num(get(K_52560, NM(153), SITE(70697))) * 9.0); add(Value(t106806), get(i_52561, NM(136), SITE(70698))); })), (way3_52614 * 2.0)); double dir_52616 = ((t_52615 < way3_52614) ? 1.0 : (-1.0)); double a2_52617 = ((dir_52616 > 0.0) ? ((z0_52567 - len2_52613) + t_52615) : (num(add(B13_52566, Value(len2_52613))) - (t_52615 - way3_52614))); Value za_52618 = ({ const Value t106807[] = {Value(a2_52617), Value(z0_52567), B13_52566}; call(G.clamp4_255, undefined, t106807, uint32_t(3)); }); Value zb_52619 = ({ const Value t106808[] = {Value((a2_52617 + len2_52613)), Value(z0_52567), B13_52566}; call(G.clamp4_255, undefined, t106808, uint32_t(3)); }); Value X_52620 = get(i_52561, NM(78), SITE(70699));
if (((num(zb_52619) - num(za_52618)) > 2.0)) {
{
(void)({ Value t106810 = listed({f7724(X_52620, H6_52569, za_52618, K_52560), f7724(X_52620, add(H6_52569, Value(3.7)), za_52618, K_52560), f7724(X_52620, add(H6_52569, Value(3.7)), zb_52619, K_52560), f7724(X_52620, H6_52569, zb_52619, K_52560)}); f7725(t106810, ({ const Value t106809[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_52570, undefined, t106809, uint32_t(1)); }), undefined, c2_52564, K_52560); });
Value w_52621 = Value(array());
{ Value z_52622 = add(za_52618, Value(3.0));
for (; ({ Value t106812 = z_52622; less(t106812, Value((num(zb_52619) - 3.0)), 0); }); (void)(z_52622 = add(z_52622, Value(6.0)))) {
(void)({ const Value t106813 = w_52621; ({ const Value t106814[] = {listed({({ Value t106815 = add(H6_52569, Value(1.7)); f7724(X_52620, t106815, z_52622, K_52560); }), ({ Value t106816 = add(H6_52569, Value(2.9)); f7724(X_52620, t106816, z_52622, K_52560); }), ({ Value t106817 = add(H6_52569, Value(2.9)); f7724(X_52620, t106817, add(z_52622, Value(4.0)), K_52560); }), ({ Value t106818 = add(H6_52569, Value(1.7)); f7724(X_52620, t106818, add(z_52622, Value(4.0)), K_52560); })})}; invoke(t106813, NM(2), SITE(70700), t106814, uint32_t(1)); }); });
} }
for (Walk t106819(w_52621); t106819.next();) { Value q2_52623 = t106819.now();
(void)f7725(q2_52623, ({ const Value t106820 = K_52560; ({ const Value t106821[] = {({ const Value t106822 = K_52560; ({ const Value t106823[] = {({ const Value t106824 = L3_52565; ({ const Value t106825[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t106824, NM(296), SITE(70701), t106825, uint32_t(1)); }); }), G.WARM4_459, Value((0.8 * num(({ const Value t106826 = L3_52565; ({ const Value t106827[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t106826, NM(131), SITE(70702), t106827, uint32_t(4)); }); }))))}; invoke(t106822, NM(263), SITE(70703), t106823, uint32_t(3)); }); })}; invoke(t106820, NM(262), SITE(70704), t106821, uint32_t(1)); }); }), Value(false), c2_52564, K_52560);
}
}
}
}
(void)f7728(near__52583, steel_52571, 1.4, cut3_52579, N8_52581, H6_52569, c2_52564, z0_52567, B13_52566, K_52560);
if (less(get(L3_52565, NM(223), SITE(70705)), Value(0.02), 1)) {
{ double e_52624 = 0.0;
for (; (e_52624 <= 24.0); (e_52624 = (e_52624 + 1.0))) {
{
Value z_52625 = f7727(Value((e_52624 / 24.0)), z0_52567, B13_52566); const Value t106829 = listOf(f7724(near__52583, add(H6_52569, Value(1.4)), z_52625, K_52560)); Value x_52626 = element(t106829, 0.0); Value y_52627 = element(t106829, 1.0); Value r_52628 = ({ const Value t106830[] = {Value(((70.0 / num(z_52625)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_255, undefined, t106830, uint32_t(3)); });
(void)({ const Value t106835 = ({ const Value t106831 = K_52560; ({ const Value t106832[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t106833 = L3_52565; ({ const Value t106834[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t106833, NM(131), SITE(70706), t106834, uint32_t(4)); }); }))))}; invoke(t106831, NM(262), SITE(70707), t106832, uint32_t(2)); }); }); set(c2_52564, NM(27), t106835, SITE(70708)); t106835; });
(void)({ const Value t106836 = c2_52564; ({ const Value t106837[] = {Value((num(x_52626) - (num(r_52628) / 2.0))), Value((num(y_52627) - (num(r_52628) / 2.0))), r_52628, r_52628}; invoke(t106836, NM(46), SITE(70709), t106837, uint32_t(4)); }); });
}
} }
}
double zr_52585 = (z0_52567 - 3.0);
(void)({ Value t106839 = listed({f7724(Value(x02_52577), H6_52569, Value(zr_52585), K_52560), f7724(Value((x02_52577 - 96.0)), add(get(R4_52563, NM(448), SITE(70710)), Value(4.0)), Value(zr_52585), K_52560), f7724(Value((x02_52577 - 96.0)), Value((num(get(R4_52563, NM(448), SITE(70711))) - 1.0)), Value(zr_52585), K_52560), f7724(Value(x02_52577), Value((num(get(R4_52563, NM(448), SITE(70712))) - 1.0)), Value(zr_52585), K_52560)}); f7725(t106839, ({ const Value t106838[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_52570, undefined, t106838, uint32_t(1)); }), undefined, c2_52564, K_52560); });
for (Walk t106840(listed({x12_52578, Value(x02_52577)})); t106840.next();) { Value X_52629 = t106840.now();
{
Value P15_52630 = f139(K_52560, made(SHAPE(38), {({ const Value t106841 = K_52560; ({ const Value t106842[] = {X_52629, Value((z0_52567 - 2.0))}; invoke(t106841, NM(322), SITE(70713), t106842, uint32_t(2)); }); }), ({ const Value t106843 = K_52560; ({ const Value t106844[] = {H6_52569, Value((z0_52567 - 2.0))}; invoke(t106843, NM(323), SITE(70714), t106844, uint32_t(2)); }); }), Value(({ Value t106845 = get(K_52560, NM(201), SITE(70715)); (num(t106845) / num(add(Value((z0_52567 - 2.0)), get(K_52560, NM(313), SITE(70716))))); })), mat5_52570, ({ const Value t106846 = K_52560; ({ const Value t106847[] = {get(K_52560, NM(49), SITE(70717)), Value(0.6)}; invoke(t106846, NM(262), SITE(70718), t106847, uint32_t(2)); }); }), get(T5_52562, NM(157), SITE(70719))}), undefined);
(void)({ const Value t106848 = P15_52630; ({ const Value t106849[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t106848, NM(112), SITE(70720), t106849, uint32_t(5)); }); });
(void)({ const Value t106850 = P15_52630; ({ const Value t106851[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t106852 = P15_52630; ({ const Value t106853[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t106852, NM(278), SITE(70721), t106853, uint32_t(1)); }); })}; invoke(t106850, NM(274), SITE(70722), t106851, uint32_t(2)); }); });
(void)({ const Value t106854 = P15_52630; ({ const Value t106855[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_52561, NM(136), SITE(70723)))) & i32(511.0))), made(SHAPE(451), {Value(1.0), Value(0.3)})}; invoke(t106854, NM(283), SITE(70724), t106855, uint32_t(10)); }); });
}
}
{
Value l_52631 = Value(array());
{ double e_52632 = 0.0;
for (; (e_52632 < 7.0); (e_52632 = (e_52632 + 1.0))) {
{
double a2_52633 = ((x02_52577 - 12.0) - (e_52632 * 11.0)); double h4_52634 = (num(({ const Value t106857[] = {H6_52569, add(get(R4_52563, NM(448), SITE(70725)), Value(4.0)), Value((((e_52632 * 11.0) + 9.0) / 93.0))}; call(G.mix3_256, undefined, t106857, uint32_t(3)); })) - 2.4); Value f0_52635 = ({ const Value t106858 = get(K_52560, NM(79), SITE(70726)); ({ const Value t106859[] = {Value(a2_52633), Value(zr_52585)}; invoke(t106858, NM(54), SITE(70727), t106859, uint32_t(2)); }); });
if (((h4_52634 - num(f0_52635)) > 2.6)) {
(void)({ const Value t106860 = l_52631; ({ const Value t106861[] = {listed({Value(a2_52633), f0_52635, Value(h4_52634)})}; invoke(t106860, NM(2), SITE(70728), t106861, uint32_t(1)); }); });
}
}
} }
for (Walk t106862(l_52631); t106862.next();) { const Value t106863 = listOf(t106862.now()); Value a2_52636 = element(t106863, 0.0); Value f0_52637 = element(t106863, 1.0); Value h4_52638 = element(t106863, 2.0);
{
(void)({ const Value t106864 = c2_52564; invoke(t106864, NM(179), SITE(70729), nullptr, uint32_t(0)); });
(void)({ const Value t106865 = c2_52564; ({ Arr* t106866 = array(1); spread(t106866, f7724(Value((num(a2_52636) - 3.4)), f0_52637, Value(zr_52585), K_52560)); const Value t106866r = invoke(t106865, NM(186), SITE(70730), t106866->a, uint32_t(t106866->n)); keep(t106866); t106866r; }); });
(void)({ const Value t106867 = c2_52564; ({ Arr* t106868 = array(1); spread(t106868, ({ double t106869 = (num(a2_52636) - 3.4); f7724(Value(t106869), Value((num(add(f0_52637, h4_52638)) / 2.0)), Value(zr_52585), K_52560); })); const Value t106868r = invoke(t106867, NM(185), SITE(70731), t106868->a, uint32_t(t106868->n)); keep(t106868); t106868r; }); });
(void)({ const Value t106870 = c2_52564; ({ Arr* t106871 = array(2); spread(t106871, f7724(Value((num(a2_52636) - 3.0)), h4_52638, Value(zr_52585), K_52560)); spread(t106871, f7724(a2_52636, h4_52638, Value(zr_52585), K_52560)); const Value t106871r = invoke(t106870, NM(242), SITE(70732), t106871->a, uint32_t(t106871->n)); keep(t106871); t106871r; }); });
(void)({ const Value t106872 = c2_52564; ({ Arr* t106873 = array(2); spread(t106873, f7724(add(a2_52636, Value(3.0)), h4_52638, Value(zr_52585), K_52560)); spread(t106873, ({ Value t106874 = add(a2_52636, Value(3.4)); f7724(t106874, Value((num(add(f0_52637, h4_52638)) / 2.0)), Value(zr_52585), K_52560); })); const Value t106873r = invoke(t106872, NM(242), SITE(70733), t106873->a, uint32_t(t106873->n)); keep(t106873); t106873r; }); });
(void)({ const Value t106875 = c2_52564; ({ Arr* t106876 = array(1); spread(t106876, f7724(add(a2_52636, Value(3.4)), f0_52637, Value(zr_52585), K_52560)); const Value t106876r = invoke(t106875, NM(185), SITE(70734), t106876->a, uint32_t(t106876->n)); keep(t106876); t106876r; }); });
(void)({ const Value t106877 = c2_52564; invoke(t106877, NM(184), SITE(70735), nullptr, uint32_t(0)); });
(void)({ const Value t106879 = ({ const Value t106878[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_52570, undefined, t106878, uint32_t(1)); }); set(c2_52564, NM(27), t106879, SITE(70736)); t106879; });
(void)({ const Value t106880 = c2_52564; invoke(t106880, NM(181), SITE(70737), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// day 13826
Value w7735(const Call& c) { (void)c;     Value e_52744 = c[0]; 
return Value(less(get(e_52744, NM(348), SITE(70989)), Value((-4.0)), 1));
}
// function 14742
Value w7858(const Call& c) { (void)c;   const Value c2_53176 = c.fn->held_()[0]; const Value x_53170 = c.fn->held_()[1]; const Value m3_53172 = c.fn->held_()[2]; const Value y_53171 = c.fn->held_()[3];  const Value t108457 = listOf(c[0]); Value a2_53185 = element(t108457, 0.0); Value b_53186 = element(t108457, 1.0); Value i_53187 = c[1]; 
return ({ const Value t108458 = c2_53176; const Value t108459 = element(t108458, (truthy(i_53187) ? TX(116) : TX(117))); ({ const Value t108460[] = {f7855(a2_53185, x_53170, m3_53172), Value(f7856(b_53186, y_53171, m3_53172))}; call(t108459, t108458, t108460, uint32_t(2)); }); });
}
// function 17716
Value w8053(const Call& c) { Globals& G = *now_; (void)c;     Value K_54688 = c[0]; Value i_54689 = c[1]; Value T5_54690 = c[2]; 
Value y_54691 = ({ const Value t113157 = K_54688; ({ const Value t113158[] = {Value(0.0), get(i_54689, NM(138), SITE(74900))}; invoke(t113157, NM(323), SITE(74901), t113158, uint32_t(2)); }); });
if (less(y_54691, get(K_54688, NM(320), SITE(74902)), 1)) {
return undefined;
}
double k_54692 = double(i32((num(({ const Value t113159 = T5_54690; ({ const Value t113160[] = {Value(1.0)}; invoke(t113159, NM(157), SITE(74903), t113160, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_54693 = (less(({ const Value t113161 = T5_54690; ({ const Value t113162[] = {Value(2.0)}; invoke(t113161, NM(157), SITE(74904), t113162, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_54694 = ({ Value t113168 = get(i_54689, NM(78), SITE(74905)); add(t113168, ({ const Value t113163[] = {K_54688, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t113164 = T5_54690; ({ const Value t113165[] = {Value(3.0)}; invoke(t113164, NM(157), SITE(74906), t113165, uint32_t(1)); }); }))))), ({ const Value t113166 = T5_54690; ({ const Value t113167[] = {Value(4.0)}; invoke(t113166, NM(157), SITE(74907), t113167, uint32_t(1)); }); }), Value(dir_54693)}; call(G.run_465, undefined, t113163, uint32_t(5)); })); }); Value g_54695 = ({ const Value t113169 = K_54688; ({ const Value t113170[] = {Value(0.11), get(T5_54690, NM(264), SITE(74908))}; invoke(t113169, NM(34), SITE(74909), t113170, uint32_t(2)); }); }); Value P15_54696 = ({ Value t113174 = ({ Obj* t113171 = object(3); copyInto(t113171, T5_54690); t113171->put(NM(113), ({ const Value t113172 = K_54688; ({ const Value t113173[] = {x_54694, get(i_54689, NM(138), SITE(74910))}; invoke(t113172, NM(322), SITE(74911), t113173, uint32_t(2)); }); })); t113171->put(NM(8), y_54691); Value{t113171}; }); f139(K_54688, t113174, made(SHAPE(1329), {g_54695, Value(dir_54693)})); }); Value len2_54697 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_54692);
if ((std::fabs((({ Value t113177 = ({ const Value t113175 = P15_54696; ({ const Value t113176[] = {Value(0.0)}; invoke(t113175, NM(113), SITE(74912), t113176, uint32_t(1)); }); }); (num(t113177) - num(get(get(K_54688, NM(112), SITE(74913)), NM(7), SITE(74914)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_54692 < 2.0)) {
{
(void)({ const Value t113178[] = {P15_54696, len2_54697, Value(13.0), ({ Value t113181 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t113181, double(i32((num(({ const Value t113179 = T5_54690; ({ const Value t113180[] = {Value(5.0)}; invoke(t113179, NM(157), SITE(74915), t113180, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_709, undefined, t113178, uint32_t(5)); });
(void)({ const Value t113182 = P15_54696; ({ const Value t113183[] = {Value(((-num(len2_54697)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t113182, NM(112), SITE(74916), t113183, uint32_t(5)); }); });
(void)({ const Value t113184 = P15_54696; ({ const Value t113185[] = {Value(((-num(len2_54697)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t113184, NM(112), SITE(74917), t113185, uint32_t(5)); }); });
(void)({ const Value t113186 = P15_54696; ({ const Value t113187[] = {Value(((-num(len2_54697)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_54689, NM(136), SITE(74918))}; invoke(t113186, NM(283), SITE(74919), t113187, uint32_t(9)); }); });
(void)({ const Value t113188 = P15_54696; ({ const Value t113189[] = {Value(((-num(len2_54697)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t113188, NM(112), SITE(74920), t113189, uint32_t(6)); }); });
if (!truthy(k_54692)) {
{ double e_54698 = 0.0;
for (; (e_54698 < 9.0); (e_54698 = (e_54698 + 1.0))) {
{
double h4_54699 = (1.0 + double(i32((num(({ const Value t113191 = T5_54690; ({ const Value t113192[] = {Value(6.0), Value(e_54698)}; invoke(t113191, NM(157), SITE(74921), t113192, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_54700 = 0.0;
for (; (q2_54700 < h4_54699); (q2_54700 = (q2_54700 + 1.0))) {
(void)({ const Value t113194 = P15_54696; ({ const Value t113195[] = {Value(({ double t113196 = ((-num(len2_54697)) * 0.34); (t113196 + (e_54698 * 14.4)); })), Value((13.4 + (q2_54700 * 5.0))), Value(13.4), Value(5.0), ({ Value t113200 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t113200, double(i32((num(({ const Value t113197 = T5_54690; ({ const Value t113198[] = {Value(7.0), Value(({ double t113199 = (e_54698 * 5.0); (t113199 + q2_54700); }))}; invoke(t113197, NM(157), SITE(74922), t113198, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T5_54690, NM(264), SITE(74923)), Value(0.5), 1))}; invoke(t113194, NM(112), SITE(74924), t113195, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t113201 = P15_54696; ({ const Value t113202[] = {listed({listed({listed({Value(((-num(len2_54697)) * 0.34)), Value(15.6)}), listed({Value((num(len2_54697) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len2_54697) * 0.3)), Value(13.0)}), listed({Value((num(len2_54697) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T5_54690, NM(264), SITE(74925))))))}; invoke(t113201, NM(275), SITE(74926), t113202, uint32_t(3)); }); });
}
(void)({ const Value t113203 = P15_54696; ({ const Value t113204[] = {listed({listed({listed({Value((num(len2_54697) * 0.44)), Value(14.0)}), listed({Value((num(len2_54697) * 0.44)), Value(28.0)})})}), get(P15_54696, NM(268), SITE(74927)), Value(0.7)}; invoke(t113203, NM(275), SITE(74928), t113204, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t113205[] = {P15_54696, len2_54697, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_709, undefined, t113205, uint32_t(5)); });
(void)({ const Value t113206 = P15_54696; ({ const Value t113207[] = {Value(((-num(len2_54697)) * 0.42)), Value(11.0), Value((num(len2_54697) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t113206, NM(112), SITE(74929), t113207, uint32_t(5)); }); });
(void)({ const Value t113208 = P15_54696; ({ const Value t113209[] = {Value(((-num(len2_54697)) * 0.36)), Value(21.0), Value((num(len2_54697) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t113208, NM(112), SITE(74930), t113209, uint32_t(5)); }); });
(void)({ const Value t113210 = P15_54696; ({ const Value t113211[] = {Value(((-num(len2_54697)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len2_54697) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_54689, NM(136), SITE(74931)), made(SHAPE(451), {Value(1.0), Value(0.7)})}; invoke(t113210, NM(283), SITE(74932), t113211, uint32_t(10)); }); });
(void)({ const Value t113212 = P15_54696; ({ const Value t113213[] = {Value(((-num(len2_54697)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t113212, NM(112), SITE(74933), t113213, uint32_t(5)); }); });
(void)({ const Value t113214 = P15_54696; ({ const Value t113215[] = {Value(((-num(len2_54697)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t113214, NM(289), SITE(74934), t113215, uint32_t(8)); }); });
}
}
(void)({ const Value t113216 = P15_54696; ({ const Value t113217[] = {Value((num(len2_54697) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_458, Value(0.9)}; invoke(t113216, NM(286), SITE(74935), t113217, uint32_t(5)); }); });
(void)({ const Value t113218 = P15_54696; ({ const Value t113219[] = {Value(((-num(len2_54697)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_458, Value(0.9)}; invoke(t113218, NM(286), SITE(74936), t113219, uint32_t(5)); }); });
return undefined;
}
// hall 18055
Value w8088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54952 = c[0]; Value r_54953 = c[1]; Value s2_54954 = c[2]; 
(void)({ const Value t113710 = P15_54952; ({ const Value t113711[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t113713 = G.BRICKS_731; element(t113713, double(i32((num(({ const Value t113712[] = {Value(2.0)}; call(r_54953, undefined, t113712, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t113710, NM(112), SITE(75202), t113711, uint32_t(5)); }); });
(void)({ const Value t113714 = P15_54952; ({ const Value t113715[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_54954, made(SHAPE(451), {Value(1.0), Value(0.4)})}; invoke(t113714, NM(283), SITE(75203), t113715, uint32_t(10)); }); });
(void)({ const Value t113716 = P15_54952; ({ const Value t113717[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t113716, NM(112), SITE(75204), t113717, uint32_t(5)); }); });
if (less(({ const Value t113718[] = {Value(3.0)}; call(r_54953, undefined, t113718, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t113719 = P15_54952; ({ const Value t113720[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P15_54952, NM(264), SITE(75205))))))}; invoke(t113719, NM(275), SITE(75206), t113720, uint32_t(3)); }); });
(void)({ const Value t113721 = P15_54952; ({ const Value t113722[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t113721, NM(261), SITE(75207), t113722, uint32_t(4)); }); });
(void)({ const Value t113723 = P15_54952; ({ const Value t113724[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t113723, NM(275), SITE(75208), t113724, uint32_t(3)); }); });
}
} else {
(void)({ const Value t113725 = P15_54952; ({ const Value t113726[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t113725, NM(284), SITE(75209), t113726, uint32_t(6)); }); });
}
return undefined;
}
// walk 21191
Value w8285(const Call& c) { (void)c;     Value o_55844 = c[0]; 
return Value((equal(get(o_55844, NM(163), SITE(76439)), TX(2057)) ? 2.0 : 4.0));
}
// isLoaded 21246
Value w8287(const Call& c) { (void)c;     Value o_55847 = c[0]; 
return Value(((equal(get(o_55847, NM(163), SITE(76440)), TX(1264)) && !truthy(get(o_55847, NM(1594), SITE(76441)))) && ({ Value t115708 = get(o_55847, NM(50), SITE(76442)); !equal(t115708, ({ 0.0; undefined; })); })));
}
// rush 22656
Value w8362(const Call& c) { Globals& G = *now_; (void)c;     Value o_56069 = c[0]; 
return (equal(get(o_56069, NM(163), SITE(76613)), TX(1050)) ? Value(24.0) : add(Value(20.0), ({ Value t116113 = G.PASS2_937; element(t116113, ({ const Value t116112[] = {o_56069}; call(G.classOf_936, undefined, t116112, uint32_t(1)); })); })));
}
// function 23277
Value w8407(const Call& c) { (void)c;   const Value s2_56201 = c.fn->held_()[0];  Value o_56214 = c[0]; 
return ({ const Value t116549 = ({ const Value t116547 = ({ const Value t116546 = ({ const Value t116545 = ({ const Value t116544 = get(o_56214, NM(2791), SITE(77082)); !truthy(t116544) ? t116544 : Value(less(get(o_56214, NM(144), SITE(77083)), Value(0.0), 1)); }); !truthy(t116545) ? t116545 : Value(!truthy(get(o_56214, NM(552), SITE(77084)))); }); !truthy(t116546) ? t116546 : Value(((num(get(o_56214, NM(78), SITE(77085))) - num(s2_56201)) < 260.0)); }); !truthy(t116547) ? t116547 : Value(((num(get(o_56214, NM(78), SITE(77086))) - num(s2_56201)) > (-650.0))); }); !truthy(t116549) ? t116549 : Value((({ Value t116548 = get(o_56214, NM(78), SITE(77087)); less(t116548, add(s2_56201, Value(30.0)), 0); }) || less(get(o_56214, NM(54), SITE(77088)), Value(0.1), 1))); });
}
// function 24517
Value w8534(const Call& c) { (void)c;   const Value o_56891 = c.fn->held_()[0];  Value a2_56899 = c[0]; Value b_56900 = c[1]; 
return Value(({ double t118244 = std::fabs(({ Value t118242 = get(a2_56899, NM(78), SITE(78825)); (num(t118242) - num(get(o_56891, NM(78), SITE(78826)))); })); (t118244 - std::fabs(({ Value t118243 = get(b_56900, NM(78), SITE(78827)); (num(t118243) - num(get(o_56891, NM(78), SITE(78828)))); }))); }));
}
// gone 24864
Value w8566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_57078 = c[0]; Value half5_57079 = c[1]; Value rel_57080 = c[2]; 
return Value((less(d_57078, Value(0.0), 0) && (less(d_57078, Value((-num(half5_57079))), 0) || (less(rel_57080, Value(0.5), 1) && ((num(add(d_57078, half5_57079)) / num(rel_57080)) < 0.5)))));
}
// function 25493
Value w8618(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_57360 = c.fn->held_()[0];  Value o_57361 = c[0]; 
return ({ const Value t119659 = ({ const Value t119657 = ({ const Value t119655 = ({ const Value t119654 = get(o_57361, NM(552), SITE(80320)); truthy(t119654) ? t119654 : get(o_57361, NM(619), SITE(80321)); }); truthy(t119655) ? t119655 : get(o_57361, NM(644), SITE(80322)); }); truthy(t119657) ? t119657 : Value((std::fabs(({ Value t119656 = get(o_57361, NM(78), SITE(80323)); (num(t119656) - num(get(self, NM(78), SITE(80324)))); })) < 90.0)); }); truthy(t119659) ? t119659 : Value(less(({ const Value t119658 = self; invoke(t119658, NM(1305), SITE(80325), nullptr, uint32_t(0)); }), k_57360, 0)); });
}
// look 25570
Value w8626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57417 = c[0]; Value at15_57418 = c[1]; Value r_57419 = c[2]; 
(void)({ const double t119830 = ({ const double t119829 = G.FAR2_1040; set(r_57419, NM(576), Value(t119829), SITE(80480)); t119829; }); set(r_57419, NM(386), Value(t119830), SITE(80481)); t119830; });
(void)({ const double t119832 = ({ const double t119831 = 0.0; set(r_57419, NM(2864), Value(t119831), SITE(80482)); t119831; }); set(r_57419, NM(2865), Value(t119832), SITE(80483)); t119832; });
(void)({ const double t119833 = G.FAR2_1040; set(r_57419, NM(886), Value(t119833), SITE(80484)); t119833; });
(void)({ const Value t119834 = null; set(r_57419, NM(949), t119834, SITE(80485)); t119834; });
for (Walk t119835(get(self, NM(203), SITE(80486))); t119835.next();) { Value q2_57420 = t119835.now();
{
if (truthy(({ const Value t119848 = ({ const Value t119839 = ({ const bool t119837 = (equal(q2_57420, o_57417) || ({ Value t119836 = get(q2_57420, NM(144), SITE(80487)); !equal(t119836, get(o_57417, NM(144), SITE(80488))); })); t119837 ? Value(t119837) : get(q2_57420, NM(552), SITE(80489)); }); truthy(t119839) ? t119839 : ({ const Value t119838 = get(o_57417, NM(15), SITE(80490)); !truthy(t119838) ? t119838 : Value(equal(get(q2_57420, NM(163), SITE(80491)), TX(2057))); }); }); truthy(t119848) ? t119848 : Value(((({ double t119846 = std::fabs((num(((less(get(q2_57420, NM(144), SITE(80493)), Value(0.0), 1) && less(get(q2_57420, NM(54), SITE(80494)), Value(0.0), 0)) ? Value(0.0) : get(q2_57420, NM(54), SITE(80492)))) - num(at15_57418))); (t119846 > (truthy(get(o_57417, NM(815), SITE(80496))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t119845 = (num(add(({ Value t119842 = ({ const Value t119840[] = {o_57417}; call(G.halfOf_1016, undefined, t119840, uint32_t(1)); }); add(t119842, ({ const Value t119841[] = {q2_57420}; call(G.halfOf_1016, undefined, t119841, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t119845), ({ const Value t119843 = self; ({ const Value t119844[] = {q2_57420}; invoke(t119843, NM(2289), SITE(80495), t119844, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_57420, NM(144), SITE(80498)), Value(0.0), 1) && less(get(q2_57420, NM(533), SITE(80499)), Value(0.0), 0)) ? Value(0.0) : get(q2_57420, NM(533), SITE(80497)))) - num(at15_57418))) > 0.3)) && !(((less(at15_57418, Value((-0.6)), 0) && ({ Value t119847 = get(o_57417, NM(2801), SITE(80500)); !equal(t119847, ({ 0.0; undefined; })); })) && less(get(q2_57420, NM(144), SITE(80501)), Value(0.0), 1)) && (std::fabs((num(get(q2_57420, NM(54), SITE(80502))) - num(at15_57418))) < 0.55)))); }))) {
continue;
}
double d_57421 = ({ double t119850 = ({ Value t119849 = get(q2_57420, NM(78), SITE(80503)); (num(t119849) - num(get(o_57417, NM(78), SITE(80504)))); }); (t119850 * num(get(o_57417, NM(144), SITE(80505)))); }); double g_57422 = (std::fabs(d_57421) - (num(({ Value t119851 = get(q2_57420, NM(59), SITE(80506)); add(t119851, get(o_57417, NM(59), SITE(80507))); })) / 2.0));
if (((d_57421 > 0.0) || ((d_57421 == 0.0) && ({ Value t119852 = get(q2_57420, NM(50), SITE(80508)); less(t119852, get(o_57417, NM(50), SITE(80509)), 1); })))) {
{
if (less(Value(g_57422), get(r_57419, NM(386), SITE(80510)), 0)) {
{
(void)({ const double t119853 = g_57422; set(r_57419, NM(386), Value(t119853), SITE(80511)); t119853; });
(void)({ const Value t119854 = get(q2_57420, NM(187), SITE(80512)); set(r_57419, NM(2865), t119854, SITE(80513)); t119854; });
(void)({ const Value t119855 = q2_57420; set(r_57419, NM(949), t119855, SITE(80514)); t119855; });
}
}
}
} else {
if (less(Value(g_57422), get(r_57419, NM(576), SITE(80515)), 0)) {
{
(void)({ const double t119856 = g_57422; set(r_57419, NM(576), Value(t119856), SITE(80516)); t119856; });
(void)({ const Value t119857 = get(q2_57420, NM(187), SITE(80517)); set(r_57419, NM(2864), t119857, SITE(80518)); t119857; });
}
}
}
}
}
if ((less(get(o_57417, NM(144), SITE(80519)), Value(0.0), 1) && !equal(get(self, NM(2859), SITE(80520)), null))) {
{
double d_57423 = ({ Value t119858 = get(self, NM(78), SITE(80521)); (num(t119858) - num(get(o_57417, NM(78), SITE(80522)))); }); double g_57424 = (std::fabs(d_57423) - (num(({ Value t119859 = get(self, NM(59), SITE(80523)); add(t119859, get(o_57417, NM(59), SITE(80524))); })) / 2.0));
if (truthy(({ const Value t119862 = get(self, NM(1622), SITE(80525)); !truthy(t119862) ? t119862 : Value(((g_57424 < 3.0) || (((d_57423 > 0.0) && ({ Value t119860 = get(o_57417, NM(187), SITE(80526)); less(t119860, get(self, NM(187), SITE(80527)), 1); })) && ((g_57424 / ({ Value t119861 = get(o_57417, NM(187), SITE(80528)); (num(t119861) - num(get(self, NM(187), SITE(80529)))); })) < 3.0)))); }))) {
return r_57419;
}
double me_57425 = Jmax(0.0, num(({ const Value t119863 = self; ({ const Value t119864[] = {get(self, NM(964), SITE(80530))}; invoke(t119863, NM(510), SITE(80531), t119864, uint32_t(1)); }); })));
bool here3_57426 = (({ double t119868 = std::fabs((me_57425 - num(at15_57418))); less(Value(t119868), ((less(get(self, NM(187), SITE(80534)), Value((-0.3)), 0) && ({ Value t119867 = get(o_57417, NM(2801), SITE(80535)); !equal(t119867, ({ 0.0; undefined; })); })) ? ({ const Value t119865 = self; ({ const Value t119866[] = {o_57417}; invoke(t119865, NM(1359), SITE(80532), t119866, uint32_t(1)); }); }) : Value((truthy(get(o_57417, NM(815), SITE(80533))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t119869 = self; ({ const Value t119870[] = {get(self, NM(563), SITE(80536))}; invoke(t119869, NM(510), SITE(80537), t119870, uint32_t(1)); }); })) - num(at15_57418))) < 0.3));
if ((((!here3_57426 && less(at15_57418, Value(0.5), 1)) && less(get(self, NM(2673), SITE(80538)), Value(9.0), 0)) && (d_57423 > 0.0))) {
{
double t_57427 = (({ Value t119874 = get(o_57417, NM(187), SITE(80543)); less(t119874, add(get(self, NM(187), SITE(80544)), Value(0.3)), 1); }) ? ({ double t119873 = ((d_57423 + (num(({ Value t119871 = get(self, NM(59), SITE(80539)); add(t119871, get(o_57417, NM(59), SITE(80540))); })) / 2.0)) + 6.0); (t119873 / ({ Value t119872 = get(o_57417, NM(187), SITE(80541)); (num(t119872) - num(get(self, NM(187), SITE(80542)))); })); }) : 99.0);
(void)(here3_57426 = (t_57427 > (num(get(self, NM(2673), SITE(80545))) - 0.8)));
}
}
if (here3_57426) {
{
if ((d_57423 > 0.0)) {
{
if (less(Value(g_57424), get(r_57419, NM(386), SITE(80546)), 0)) {
{
(void)({ const double t119875 = g_57424; set(r_57419, NM(386), Value(t119875), SITE(80547)); t119875; });
(void)({ const double t119876 = Jmax(0.0, num(get(self, NM(187), SITE(80548)))); set(r_57419, NM(2865), Value(t119876), SITE(80549)); t119876; });
(void)({ const Value t119877 = self; set(r_57419, NM(949), t119877, SITE(80550)); t119877; });
}
}
}
} else {
{
(void)({ const double t119878 = g_57424; set(r_57419, NM(886), Value(t119878), SITE(80551)); t119878; });
if (less(Value(g_57424), get(r_57419, NM(576), SITE(80552)), 0)) {
{
(void)({ const double t119879 = g_57424; set(r_57419, NM(576), Value(t119879), SITE(80553)); t119879; });
(void)({ const double t119880 = Jmax(0.0, num(get(self, NM(187), SITE(80554)))); set(r_57419, NM(2864), Value(t119880), SITE(80555)); t119880; });
}
}
}
}
}
}
}
}
return r_57419;
}
// bend 26978
Value w8706(const Call& c) { Globals& G = *now_; (void)c;     Value t_57912 = c[0]; 
return made(SHAPE(1430), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t121534[] = {Value((num(t_57912) * 2.0))}; call(G.sin2_1065, undefined, t121534, uint32_t(1)); })))))});
}
// warrior 27095
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value t_57994 = c[0]; 
return made(SHAPE(1454), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t121669[] = {t_57994}; call(G.sin2_1065, undefined, t121669, uint32_t(1)); }))))});
}
// kind 28162
Value w8820(const Call& c) { Globals& G = *now_; (void)c;     Value b_58086 = c[0]; Value h4_58087 = c[1]; Value o_58088 = c[2]; 
return ({ Obj* t121849 = object(5); t121849->put(NM(6), element(G.BODY_1108, b_58086)); copyInto(t121849, ({ Value t121850 = G.LEGS3_1109; element(t121850, (truthy(get(element(G.HEAD_1110, h4_58087), NM(809), SITE(82570))) ? TX(6831) : TX(6832))); })); copyInto(t121849, element(G.HEAD_1110, h4_58087)); t121849->put(NM(423), Value(0.24)); copyInto(t121849, o_58088); Value{t121849}; });
}
// x 31254
double f8887(Value i_58385, Value n3_58377, double m3_58379) { Globals& G = *now_; 
return ({ double t122327 = (({ Value t122326 = add(Value((num(n3_58377) * m3_58379)), i_58385); (num(t122326) - G.PAD_1195); }) + 0.5); (t122327 * G.STEP3_1194); });
}
// function 31582
Value w8937(const Call& c) { (void)c;   const double mid5_58578 = num(c.fn->held_()[0]);  Value t_58594 = c[0]; 
return ({ Obj* t122774 = object(2); copyInto(t122774, t_58594); t122774->put(NM(112), ({ Obj* t122775 = object(3); copyInto(t122775, get(t_58594, NM(112), SITE(83169))); t122775->put(NM(7), Value(((2.0 * mid5_58578) - num(get(get(t_58594, NM(112), SITE(83170)), NM(7), SITE(83171)))))); t122775->put(NM(78), Value((-num(get(get(t_58594, NM(112), SITE(83172)), NM(78), SITE(83173)))))); Value{t122775}; })); Value{t122774}; });
}
// ease3 31647
Value w8951(const Call& c) { Globals& G = *now_; (void)c;     Value x_58616 = c[0]; Value a2_58617 = c[1]; Value b_58618 = c[2]; 
(void)(x_58616 = ({ const Value t122815[] = {Value(({ double t122816 = (num(x_58616) - num(a2_58617)); (t122816 / (num(b_58618) - num(a2_58617))); }))}; call(G.clamp5_1268, undefined, t122815, uint32_t(1)); }));
return Value(({ double t122818 = ({ Value t122817 = x_58616; (num(t122817) * num(x_58616)); }); (t122818 * (3.0 - (2.0 * num(x_58616)))); }));
}
// visit 31729
static Sleeper g8970(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_58655 = c[0]; Value t122900 = c[1]; if (t122900.undef()) t122900 = Value(12.0); Value secs2_58656 = t122900; Value t122901 = c[2]; if (t122901.undef()) t122901 = Value(object()); Value o_58657 = t122901; 
Value S37_58658 = get(a2_58655, NM(645), SITE(83298)); Value p_58659 = get(self, NM(253), SITE(83299)); Value t0_58660 = get(S37_58658, NM(152), SITE(83300)); Value had_58661 = get(a2_58655, NM(58), SITE(83301));
(void)(co_await Each{({ const Value t122902 = a2_58655; ({ const Value t122903[] = {get(p_58659, NM(900), SITE(83302)), get(G.IN_1270, NM(386), SITE(83303)), made(SHAPE(265), {Value(true), get(o_58657, NM(361), SITE(83304))})}; invoke(t122902, NM(958), SITE(83305), t122903, uint32_t(3)); }); })});
if (truthy(get(o_58657, NM(1013), SITE(83306)))) {
{
(void)(co_await Each{({ const Value t122904 = a2_58655; ({ const Value t122905[] = {get(p_58659, NM(109), SITE(83307)), add(get(G.IN_1270, NM(576), SITE(83308)), Value(0.1)), made(SHAPE(265), {Value(true), get(o_58657, NM(361), SITE(83309))})}; invoke(t122904, NM(958), SITE(83310), t122905, uint32_t(3)); }); })});
(void)({ const bool t122906 = true; set(a2_58655, NM(992), Value(t122906), SITE(83311)); t122906; });
(void)(co_await Each{({ const Value t122907 = S37_58658; ({ const Value t122908[] = {secs2_58656}; invoke(t122907, NM(894), SITE(83312), t122908, uint32_t(1)); }); })});
(void)({ const bool t122909 = false; set(a2_58655, NM(992), Value(t122909), SITE(83313)); t122909; });
if (truthy(({ const Value t122910 = S37_58658; ({ const Value t122911[] = {Value(0.4)}; invoke(t122910, NM(253), SITE(83314), t122911, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs2_58656 = Value(10.0));
}
}
Value took_58662 = Value(false);
while ((({ double t122912 = (num(get(S37_58658, NM(152), SITE(83315))) - num(t0_58660)); (t122912 < (num(secs2_58656) - 7.0)); }) && !truthy(get(self, NM(2896), SITE(83316))))) {
{
Value q2_58663 = ({ const Value t122913 = self; ({ const Value t122914[] = {S37_58658}; invoke(t122913, NM(867), SITE(83317), t122914, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t122915 = a2_58655; ({ const Value t122916[] = {({ Value t122919 = get(q2_58663, NM(7), SITE(83318)); add(t122919, ({ const Value t122917 = S37_58658; ({ const Value t122918[] = {Value((-0.2)), Value(0.2)}; invoke(t122917, NM(145), SITE(83319), t122918, uint32_t(2)); }); })); }), get(q2_58663, NM(138), SITE(83320)), made(SHAPE(1478), {Value(true)})}; invoke(t122915, NM(958), SITE(83321), t122916, uint32_t(3)); }); })});
if (truthy(({ const Value t122920 = S37_58658; ({ const Value t122921[] = {Value(0.5)}; invoke(t122920, NM(253), SITE(83322), t122921, uint32_t(1)); }); }))) {
(void)({ const double t122922 = (-num(get(a2_58655, NM(144), SITE(83323)))); set(a2_58655, NM(144), Value(t122922), SITE(83324)); t122922; });
}
if (equal(get(q2_58663, NM(163), SITE(83325)), TX(733))) {
{
(void)(co_await Each{({ const Value t122923 = a2_58655; ({ const Value t122924[] = {TX(443), ({ const Value t122925 = S37_58658; ({ const Value t122926[] = {Value(3.0), Value(6.0)}; invoke(t122925, NM(145), SITE(83326), t122926, uint32_t(2)); }); })}; invoke(t122923, NM(962), SITE(83327), t122924, uint32_t(2)); }); })});
(void)(took_58662 = TX(717));
}
} else {
if (equal(get(q2_58663, NM(163), SITE(83328)), TX(734))) {
(void)(co_await Each{({ const Value t122927 = a2_58655; ({ const Value t122928[] = {TX(1030), ({ const Value t122929 = S37_58658; ({ const Value t122930[] = {Value(3.0), Value(9.0)}; invoke(t122929, NM(145), SITE(83329), t122930, uint32_t(2)); }); }), made(SHAPE(119), {TX(786)})}; invoke(t122927, NM(962), SITE(83330), t122928, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t122931 = a2_58655; ({ const Value t122932[] = {({ const Value t122933 = S37_58658; ({ const Value t122934[] = {TX(856), TX(1092), TX(212), TX(882), TX(69)}; invoke(t122933, NM(959), SITE(83331), t122934, uint32_t(5)); }); }), ({ const Value t122935 = S37_58658; ({ const Value t122936[] = {Value(1.2), Value(3.6)}; invoke(t122935, NM(145), SITE(83332), t122936, uint32_t(2)); }); })}; invoke(t122931, NM(962), SITE(83333), t122932, uint32_t(2)); }); })});
if (truthy(({ const Value t122937 = S37_58658; ({ const Value t122938[] = {Value(0.7)}; invoke(t122937, NM(253), SITE(83334), t122938, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t122939 = a2_58655; ({ const Value t122940[] = {TX(565), ({ const Value t122941 = S37_58658; ({ const Value t122942[] = {Value(0.7), Value(1.3)}; invoke(t122941, NM(145), SITE(83335), t122942, uint32_t(2)); }); })}; invoke(t122939, NM(962), SITE(83336), t122940, uint32_t(2)); }); })});
(void)(took_58662 = (equal(get(q2_58663, NM(163), SITE(83339)), TX(249)) ? ({ const Value t122943 = S37_58658; ({ const Value t122944[] = {TX(787), TX(908)}; invoke(t122943, NM(959), SITE(83337), t122944, uint32_t(2)); }); }) : ({ const Value t122945 = S37_58658; ({ const Value t122946[] = {TX(60), TX(770), TX(787), TX(418)}; invoke(t122945, NM(959), SITE(83338), t122946, uint32_t(4)); }); })));
if (equal(took_58662, TX(418))) {
{
(void)({ const double t122947 = 1.0; set(a2_58655, NM(166), Value(t122947), SITE(83340)); t122947; });
}
}
}
}
}
}
}
if (truthy(({ const Value t122948 = took_58662; !truthy(t122948) ? t122948 : Value(!equal(took_58662, TX(418))); }))) {
(void)({ const Value t122949 = took_58662; set(a2_58655, NM(58), t122949, SITE(83341)); t122949; });
}
}
}
if ((!equal(get(o_58657, NM(901), SITE(83342)), Value(false)) && !truthy(get(self, NM(2896), SITE(83343))))) {
(void)(co_await Each{({ const Value t122950 = self; ({ const Value t122951[] = {a2_58655}; invoke(t122950, NM(901), SITE(83344), t122951, uint32_t(1)); }); })});
}
(void)({ const double t122952 = 0.0; set(a2_58655, NM(166), Value(t122952), SITE(83345)); t122952; });
(void)({ const Value t122953 = had_58661; set(a2_58655, NM(58), t122953, SITE(83346)); t122953; });
co_return undefined;
}
Value w8970(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8970(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32349
Value w8999(const Call& c) { (void)c;   const Value B13_58793 = c.fn->held_()[0]; const double t_58810 = num(c.fn->held_()[1]); const double w_58809 = num(c.fn->held_()[2]); const Value P15_58795 = c.fn->held_()[3]; const bool swiss_58813 = truthy(c.fn->held_()[4]); const Value red_58811 = c.fn->held_()[5]; const Value WH_58812 = c.fn->held_()[6];  const Value t123549 = listOf(c[0]); Value x_58815 = element(t123549, 0.0); Value q2_58816 = element(t123549, 1.0); Value n3_58817 = c[1]; 
(void)({ const Value t123550 = B13_58793; ({ const Value t123551[] = {listed({listed({listed({x_58815, Value(0.0)}), listed({x_58815, Value(7.4)})})}), Value(Jmax(1.2, (0.09 * num(get(B13_58793, NM(264), SITE(83726)))))), Value(1.0), listed({Value(206.0), Value(206.0), Value(202.0)})}; invoke(t123550, NM(275), SITE(83727), t123551, uint32_t(4)); }); });

if (swiss_58813) {
{
(void)f9001(0.0, 1.35, 5.9, 7.25, red_58811, B13_58793, x_58815, w_58809, P15_58795, t_58810, n3_58817);
(void)f9001(0.27, 1.08, 6.44, 6.71, WH_58812, B13_58793, x_58815, w_58809, P15_58795, t_58810, n3_58817);
(void)f9001(0.54, 0.81, 6.17, 6.98, WH_58812, B13_58793, x_58815, w_58809, P15_58795, t_58810, n3_58817);
return undefined;
}
}
if (!truthy(q2_58816)) {
{
(void)({ const Value t123552 = listed({listed({Value(92.0), Value(140.0), Value(90.0)}), WH_58812, red_58811}); ({ const Value t123553[] = {Value(function(w9002, "", 2, {B13_58793, x_58815, Value(w_58809), P15_58795, Value(t_58810), n3_58817}, 2))}; invoke(t123552, NM(21), SITE(83728), t123553, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t123554 = q2_58816; ({ const Value t123555[] = {Value(function(w9003, "", 2, {q2_58816, B13_58793, x_58815, Value(w_58809), P15_58795, Value(t_58810), n3_58817}, 2))}; invoke(t123554, NM(21), SITE(83729), t123555, uint32_t(1)); }); });
return undefined;
}
// v 32351
double f9000(double u_58820, double t_58810, Value n3_58817) { 
return (0.1 * std::sin(num(add(Value((t_58810 + (u_58820 * 2.4))), n3_58817))));
}
// function 33334
Value w9080(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_59171 = c.fn->held_()[0]; const Value i_59172 = c.fn->held_()[1]; Box* r_59222 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_59224 = c[0]; 
return ({ const Value t125021 = ({ const Value t125017 = ({ const Value t125016 = ({ const bool t125015 = ((!equal(q3_59224, g_59171) && !truthy(get(q3_59224, NM(2901), SITE(84810)))) && !truthy(get(q3_59224, NM(390), SITE(84811)))); !t125015 ? Value(t125015) : ({ const bool t125014 = less(get(q3_59224, NM(152), SITE(84812)), Value(0.0), 0); t125014 ? Value(t125014) : get(q3_59224, NM(968), SITE(84813)); }); }); !truthy(t125016) ? t125016 : Value((std::fabs(num(get(q3_59224, NM(187), SITE(84814)))) < 0.1)); }); !truthy(t125017) ? t125017 : Value(!less(get(q3_59224, NM(576), SITE(84815)), Value(0.0), 1)); }); !truthy(t125021) ? t125021 : Value(({ Value t125020 = get(q3_59224, NM(112), SITE(84816)); f818(t125020, ({ const Value t125018 = self; ({ const Value t125019[] = {g_59171, i_59172, add(r_59222->v, Value(0.5))}; invoke(t125018, NM(596), SITE(84817), t125019, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// low2 33678
Value w9103(const Call& c) { (void)c;     Value g_59290 = c[0]; 
double y_59291 = 1.0;
for (Walk t125133((truthy(get(g_59290, NM(228), SITE(84939))) ? ({ const Value t125135 = get(g_59290, NM(228), SITE(84937)); invoke(t125135, NM(681), SITE(84938), nullptr, uint32_t(0)); }) : g_59290)); t125133.next();) { const Value t125134 = listOf(t125133.now()); Value a2_59292 = element(t125134, 0.0); Value b_59293 = element(t125134, 1.0);
if ((std::fabs(num(a2_59292)) > 0.035)) {
(void)(y_59291 = Jmin(y_59291, num(b_59293)));
}
}
return Value(y_59291);
}
// function 33995
Value w9127(const Call& c) { (void)c;     Value q2_59383 = c[0]; 
return get(q2_59383, NM(898), SITE(85251));
}
// seats 36540
Value w9147(const Call& c) { Globals& G = *now_; (void)c;     Value T5_59437 = c[0]; 
return listed({listed({Value(({ Value t125770 = get(T5_59437, NM(7), SITE(85401)); (num(t125770) - G.SEAT_1319); })), Value((G.TZ_1320 - 0.04)), Value(1.0)}), listed({({ Value t125771 = get(T5_59437, NM(7), SITE(85402)); add(t125771, Value(G.SEAT_1319)); }), Value((G.TZ_1320 - 0.04)), Value((-1.0))}), listed({Value((({ Value t125772 = get(T5_59437, NM(7), SITE(85403)); (num(t125772) - G.SEAT_1319); }) - 0.16)), Value((G.TZ_1320 + 0.42)), Value(1.0)}), listed({add(({ Value t125773 = get(T5_59437, NM(7), SITE(85404)); add(t125773, Value(G.SEAT_1319)); }), Value(0.16)), Value((G.TZ_1320 + 0.42)), Value((-1.0))})});
}
// wheel2 37663
Value w9168(const Call& c) { (void)c;     Value S37_59486 = c[0]; Value a2_59487 = c[1]; Value b_59488 = c[2]; 
Value q2_59489 = made(SHAPE(555), {Value(true)});
(void)({ const double t125938 = 1.0; set(b_59488, NM(1011), Value(t125938), SITE(85526)); t125938; });
(void)({ const Value t125939 = S37_59486; ({ const Value t125940[] = {({ const Value t125941 = Value(function(w9169, "", 0, {q2_59489, a2_59487, b_59488}, 0)); call(t125941, undefined, nullptr, uint32_t(0)); })}; invoke(t125939, NM(342), SITE(85527), t125940, uint32_t(1)); }); });
return q2_59489;
}
// function 38800
static Sleeper g9243(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_59702 = c[0]; 
Value a2_59703 = ({ const Value t127536 = S37_59702; ({ const Value t127537[] = {TX(1048), TX(13)}; invoke(t127536, NM(960), SITE(86661), t127537, uint32_t(2)); }); }); Value b_59704 = ({ const Value t127538 = S37_59702; ({ const Value t127539[] = {({ const Value t127540 = S37_59702; ({ const Value t127541[] = {TX(815), TX(766), TX(812)}; invoke(t127540, NM(959), SITE(86662), t127541, uint32_t(3)); }); }), TX(9)}; invoke(t127538, NM(960), SITE(86663), t127539, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127542 = S37_59702; ({ const Value t127543[] = {({ const Value t127544 = a2_59703; ({ const Value t127545[] = {Value((num(get(S37_59702, NM(7), SITE(86664))) - 2.0)), get(S37_59702, NM(138), SITE(86665))}; invoke(t127544, NM(958), SITE(86666), t127545, uint32_t(2)); }); }), ({ const Value t127546 = b_59704; ({ const Value t127547[] = {add(get(S37_59702, NM(7), SITE(86667)), Value(2.0)), get(S37_59702, NM(138), SITE(86668))}; invoke(t127546, NM(958), SITE(86669), t127547, uint32_t(2)); }); })}; invoke(t127542, NM(299), SITE(86670), t127543, uint32_t(2)); }); })});
{ double i_59705 = 0.0;
for (; (i_59705 < 5.0); (i_59705 = (i_59705 + 1.0))) {
{
const Value t127549 = listOf((truthy(double(i32(i_59705) & i32(1.0))) ? listed({b_59704, a2_59703}) : listed({a2_59703, b_59704}))); Value p_59706 = element(t127549, 0.0); Value q2_59707 = element(t127549, 1.0);
(void)(co_await Each{({ const Value t127550 = p_59706; ({ const Value t127551[] = {TX(882), Value(1.0), made(SHAPE(210), {Value((equal(p_59706, a2_59703) ? 1.0 : (-1.0)))})}; invoke(t127550, NM(962), SITE(86671), t127551, uint32_t(3)); }); })});
Value s2_59708 = ({ const Value t127552 = S37_59702; ({ const Value t127553[] = {TX(1049), get(p_59706, NM(7), SITE(86672)), get(S37_59702, NM(138), SITE(86673)), made(SHAPE(297), {Value(true)})}; invoke(t127552, NM(967), SITE(86674), t127553, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t127554 = p_59706; ({ const Value t127555[] = {TX(1039), Value(1.0)}; invoke(t127554, NM(962), SITE(86675), t127555, uint32_t(2)); }); })});
(void)({ const bool t127556 = false; set(s2_59708, NM(992), Value(t127556), SITE(86676)); t127556; });
double t_59709 = 0.0;
while ((t_59709 < 1.0)) {
{
(void)(t_59709 = ({ double t127557 = t_59709; (t127557 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t127561 = ({ Value t127560 = get(p_59706, NM(7), SITE(86677)); add(t127560, Value(({ double t127559 = ({ Value t127558 = get(q2_59707, NM(7), SITE(86678)); (num(t127558) - num(get(p_59706, NM(7), SITE(86679)))); }); (t127559 * t_59709); }))); }); set(s2_59708, NM(7), t127561, SITE(86680)); t127561; });
(void)({ const double t127564 = ({ double t127563 = (1.2 + ({ double t127562 = (1.4 * t_59709); (t127562 * (1.0 - t_59709)); })); (t127563 - (0.3 * t_59709)); }); set(s2_59708, NM(679), Value(t127564), SITE(86681)); t127564; });
}
}
(void)({ const bool t127565 = true; set(s2_59708, NM(968), Value(t127565), SITE(86682)); t127565; });
if (truthy(({ const Value t127566 = S37_59702; ({ const Value t127567[] = {Value(0.6)}; invoke(t127566, NM(253), SITE(86683), t127567, uint32_t(1)); }); }))) {
{
(void)({ const Value t127568 = S37_59702; ({ const Value t127569[] = {TX(1062), Value((-18.0)), p_59706}; invoke(t127568, NM(943), SITE(86684), t127569, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127570 = q2_59707; ({ const Value t127571[] = {(truthy(({ const Value t127572 = S37_59702; ({ const Value t127573[] = {Value(0.3)}; invoke(t127572, NM(253), SITE(86685), t127573, uint32_t(1)); }); })) ? TX(1109) : TX(780)), Value(1.8)}; invoke(t127570, NM(962), SITE(86686), t127571, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t127574 = S37_59702; ({ const Value t127575[] = {({ const Value t127576 = a2_59703; ({ const Value t127577[] = {Value((-1.0)), made(SHAPE(219), {Value(true)})}; invoke(t127576, NM(964), SITE(86687), t127577, uint32_t(2)); }); }), ({ const Value t127578 = b_59704; ({ const Value t127579[] = {Value(1.0), made(SHAPE(219), {Value(true)})}; invoke(t127578, NM(964), SITE(86688), t127579, uint32_t(2)); }); })}; invoke(t127574, NM(299), SITE(86689), t127575, uint32_t(2)); }); })});
co_return undefined;
}
Value w9243(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9243(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// x 40159
Value w9324(const Call& c) { (void)c;   const Value g_59981 = c.fn->held_()[0]; const Value L3_59982 = c.fn->held_()[1];   
return Value(({ Value t128639 = get(g_59981, NM(78), SITE(87532)); (num(t128639) - num(get(get(L3_59982, NM(969), SITE(87533)), NM(78), SITE(87534)))); }));
}
// function 40796
Value w9438(const Call& c) { (void)c;     Value v_60342 = c[0]; 
return ({ const Value t129737 = ({ const Value t129735 = Value(Jround((num(v_60342) * 0.62))); ({ const Value t129736[] = {Value(16.0)}; invoke(t129735, NM(1027), SITE(88577), t129736, uint32_t(1)); }); }); ({ const Value t129738[] = {Value(2.0), TX(10)}; invoke(t129737, NM(1028), SITE(88578), t129738, uint32_t(2)); }); });
}
// step 41296
Value w9515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_60907 = c[0]; 
double dt_60908 = (({ Value t130516 = get(self, NM(153), SITE(88970)); equal(t130516, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t130515 = get(st4_60907, NM(153), SITE(88968)); (num(t130515) - num(get(self, NM(153), SITE(88969)))); })); bool jump_60909 = (((({ Value t130517 = get(self, NM(153), SITE(88971)); equal(t130517, ({ 0.0; undefined; })); }) || (dt_60908 < 0.0)) || (dt_60908 > 2.0)) || ({ double t130520 = std::fabs(({ double t130519 = ({ Value t130518 = get(st4_60907, NM(78), SITE(88972)); (num(t130518) - num(get(self, NM(78), SITE(88973)))); }); (t130519 - (num(get(st4_60907, NM(187), SITE(88974))) * dt_60908)); })); (t130520 > (60.0 + std::fabs(num(get(st4_60907, NM(187), SITE(88975)))))); }));
(void)({ const Value t130521 = get(st4_60907, NM(153), SITE(88976)); set(self, NM(153), t130521, SITE(88977)); t130521; });
(void)({ const Value t130522 = get(st4_60907, NM(78), SITE(88978)); set(self, NM(78), t130522, SITE(88979)); t130522; });
if (jump_60909) {
{
(void)({ const double t130523 = 0.0; set(get(self, NM(203), SITE(88980)), NM(55), Value(t130523), SITE(88981)); t130523; });
(void)({ const double t130525 = Jmod(std::fabs(({ double t130524 = (Jround(num(get(st4_60907, NM(78), SITE(88982)))) * 13.0); (t130524 + Jround(num(get(st4_60907, NM(153), SITE(88983))))); })), 1000000.0); set(self, NM(145), Value(t130525), SITE(88984)); t130525; });
(void)({ const double t130527 = (4.0 * num(({ const Value t130526 = self; invoke(t130526, NM(1305), SITE(88985), nullptr, uint32_t(0)); }))); set(self, NM(894), Value(t130527), SITE(88986)); t130527; });
if (less(({ const Value t130528 = self; invoke(t130528, NM(1305), SITE(88987), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t130529 = self; ({ const Value t130530[] = {st4_60907, Value(true)}; invoke(t130529, NM(2900), SITE(88988), t130530, uint32_t(2)); }); });
}
}
}
(void)({ const Value t130531 = self; const Value t130533 = get(t130531, NM(894), SITE(88989)); const double t130534 = (num(t130533) - num(({ const Value t130535[] = {Value(dt_60908), Value(0.0), Value(2.0)}; call(G.clamp4_255, undefined, t130535, uint32_t(3)); }))); set(t130531, NM(894), Value(t130534), SITE(88990)); t130534; });
if (less(get(self, NM(894), SITE(88991)), Value(0.0), 0)) {
{
(void)({ const Value t130538 = ({ const Value t130536[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t130537 = self; invoke(t130537, NM(1305), SITE(88992), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_256, undefined, t130536, uint32_t(3)); }); set(self, NM(894), t130538, SITE(88993)); t130538; });
(void)({ const Value t130539 = self; ({ const Value t130540[] = {st4_60907, Value(false)}; invoke(t130539, NM(2900), SITE(88994), t130540, uint32_t(2)); }); });
}
}
{ double i_60910 = (num(lengthOf(get(self, NM(203), SITE(88995)), SITE(88996))) - 1.0);
for (; (i_60910 >= 0.0); (i_60910 = (i_60910 - 1.0))) {
{
Value g_60911 = ({ Value t130542 = get(self, NM(203), SITE(88997)); element(t130542, i_60910); });
(void)({ const Value t130543 = g_60911; const Value t130545 = get(t130543, NM(152), SITE(88998)); const Value t130546 = add(t130545, ({ const Value t130547[] = {Value(dt_60908), Value(0.0), Value(2.0)}; call(G.clamp4_255, undefined, t130547, uint32_t(3)); })); set(t130543, NM(152), t130546, SITE(88999)); t130546; });
double blow3_60912 = (equal(get(get(g_60911, NM(1029), SITE(89001)), NM(1030), SITE(89002)), TX(6980)) ? 0.0 : ((-num(({ const Value t130548 = get(st4_60907, NM(301), SITE(89000)); truthy(t130548) ? t130548 : Value(0.0); }))) / 0.72));
if (less(get(g_60911, NM(152), SITE(89003)), Value(150.0), 1)) {
(void)({ const Value t130549 = g_60911; const Value t130551 = get(t130549, NM(187), SITE(89004)); const double t130552 = (num(t130551) * (1.0 + (0.02 * num(({ const Value t130553[] = {Value(dt_60908), Value(0.0), Value(2.0)}; call(G.clamp4_255, undefined, t130553, uint32_t(3)); }))))); set(t130549, NM(187), Value(t130552), SITE(89005)); t130552; });
}
if (truthy(get(get(g_60911, NM(1029), SITE(89006)), NM(1032), SITE(89007)))) {
{
double c2_60914 = ((({ Value t130554 = get(g_60911, NM(152), SITE(89008)); less(t130554, get(g_60911, NM(457), SITE(89009)), 1); }) && ({ Value t130555 = get(g_60911, NM(152), SITE(89010)); less(t130555, get(g_60911, NM(964), SITE(89011)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t130556 = g_60911; const Value t130558 = get(t130556, NM(159), SITE(89012)); const Value t130559 = add(t130558, ({ const Value t130560[] = {Value((c2_60914 - num(get(g_60911, NM(159), SITE(89013))))), Value(((-dt_60908) * 0.5)), Value((dt_60908 * 0.5))}; call(G.clamp4_255, undefined, t130560, uint32_t(3)); })); set(t130556, NM(159), t130559, SITE(89014)); t130559; });
(void)({ const Value t130561 = g_60911; const Value t130563 = get(t130561, NM(113), SITE(89015)); const Value t130564 = add(t130563, Value(((({ double t130566 = ({ Value t130565 = get(g_60911, NM(187), SITE(89016)); (num(t130565) * num(get(g_60911, NM(144), SITE(89017)))); }); (t130566 * (1.0 - num(get(g_60911, NM(159), SITE(89018))))); }) + blow3_60912) * dt_60908))); set(t130561, NM(113), t130564, SITE(89019)); t130564; });
(void)({ const Value t130567 = g_60911; const Value t130569 = get(t130567, NM(125), SITE(89020)); const Value t130570 = add(t130569, Value(({ double t130573 = ({ double t130572 = ({ double t130571 = (num(get(g_60911, NM(159), SITE(89021))) * dt_60908); (t130571 * num(get(g_60911, NM(187), SITE(89022)))); }); (t130572 / num(get(g_60911, NM(120), SITE(89023)))); }); (t130573 * num(get(g_60911, NM(573), SITE(89024)))); }))); set(t130567, NM(125), t130570, SITE(89025)); t130570; });
}
} else {
(void)({ const Value t130574 = g_60911; const Value t130576 = get(t130574, NM(113), SITE(89026)); const Value t130577 = add(t130576, Value((({ double t130581 = (({ Value t130578 = get(g_60911, NM(187), SITE(89027)); (num(t130578) * num(get(g_60911, NM(144), SITE(89028)))); }) + blow3_60912); (t130581 + (truthy(get(get(g_60911, NM(1029), SITE(89033)), NM(390), SITE(89034))) ? (4.0 * std::sin(num(({ double t130580 = ({ Value t130579 = get(g_60911, NM(152), SITE(89029)); (num(t130579) * num(get(get(g_60911, NM(1029), SITE(89030)), NM(390), SITE(89031)))); }); add(Value(t130580), get(g_60911, NM(2711), SITE(89032))); })))) : 0.0)); }) * dt_60908))); set(t130574, NM(113), t130577, SITE(89035)); t130577; });
}
double x_60913 = ({ double t130583 = ({ Value t130582 = get(g_60911, NM(113), SITE(89036)); (num(t130582) - num(get(st4_60907, NM(78), SITE(89037)))); }); (t130583 / num(get(g_60911, NM(138), SITE(89038)))); });
(void)({ const Value t130584 = g_60911; const Value t130586 = get(t130584, NM(220), SITE(89039)); const Value t130587 = add(t130586, Value((num(get(g_60911, NM(689), SITE(89040))) * dt_60908))); set(t130584, NM(220), t130587, SITE(89041)); t130587; });
if (less(get(g_60911, NM(689), SITE(89042)), Value(0.4), 1)) {
(void)({ const Value t130588 = g_60911; const Value t130590 = get(t130588, NM(689), SITE(89043)); const double t130591 = (num(t130590) - (dt_60908 * 0.25)); set(t130588, NM(689), Value(t130591), SITE(89044)); t130591; });
}
if ((less(Value(x_60913), add(({ Value t130593 = get(st4_60907, NM(326), SITE(89045)); add(t130593, Value(({ Value t130592 = get(g_60911, NM(782), SITE(89046)); (num(t130592) / num(get(g_60911, NM(138), SITE(89047)))); }))); }), Value(1.2)), 1) || (x_60913 < (({ double t130595 = (-num(get(st4_60907, NM(12), SITE(89048)))); (t130595 - ({ Value t130594 = get(g_60911, NM(782), SITE(89049)); (num(t130594) / num(get(g_60911, NM(138), SITE(89050)))); })); }) - 1.2)))) {
(void)({ const Value t130596 = get(self, NM(203), SITE(89051)); ({ const Value t130597[] = {Value(i_60910), Value(1.0)}; invoke(t130596, NM(343), SITE(89052), t130597, uint32_t(2)); }); });
}
}
} }
return self;
}
// draw 44235
Value w9603(const Call& c) { (void)c;     Value x_61380 = c[0]; Value w_61381 = c[1]; Value h4_61382 = c[2]; 
Value g_61383 = ({ const Value t131760 = x_61380; ({ const Value t131761[] = {Value(0.0), Value(0.0), Value(0.0), h4_61382}; invoke(t131760, NM(294), SITE(89956), t131761, uint32_t(4)); }); });
(void)({ const Value t131762 = listed({listed({TX(7039), Value(0.0)}), listed({TX(7040), Value(0.3)}), listed({TX(7041), Value(0.46)}), listed({TX(4607), Value(0.5)}), listed({TX(7042), Value(0.62)}), listed({TX(7043), Value(0.82)}), listed({TX(7044), Value(1.0)})}); ({ const Value t131763[] = {Value(function(w9604, "", 1, {g_61383}, 2))}; invoke(t131762, NM(21), SITE(89957), t131763, uint32_t(1)); }); });
(void)({ const Value t131764 = g_61383; set(x_61380, NM(27), t131764, SITE(89958)); t131764; });
(void)({ const Value t131765 = x_61380; ({ const Value t131766[] = {Value(0.0), Value(0.0), w_61381, h4_61382}; invoke(t131765, NM(46), SITE(89959), t131766, uint32_t(4)); }); });
return undefined;
}
// draw 44247
Value w9607(const Call& c) { Globals& G = *now_; (void)c;     Value x_61392 = c[0]; Value w_61393 = c[1]; Value h4_61394 = c[2]; Value r_61395 = c[3]; 
(void)({ const Value t131780 = TX(7051); set(x_61392, NM(27), t131780, SITE(89966)); t131780; });
(void)({ const Value t131781 = x_61392; ({ const Value t131782[] = {Value(0.0), Value(0.0), w_61393, h4_61394}; invoke(t131781, NM(46), SITE(89967), t131782, uint32_t(4)); }); });
(void)({ const Value t131783[] = {x_61392, w_61393, h4_61394, r_61395, listed({TX(7052), TX(7053), TX(7054)}), Value(46.0), Value(0.14)}; call(G.cloudy_1502, undefined, t131783, uint32_t(7)); });
{ double i_61396 = 0.0;
for (; (i_61396 < 300.0); (i_61396 = (i_61396 + 1.0))) {
{
(void)({ const Value t131786 = ({ Value t131785 = listed({TX(7055), TX(7056), TX(7057)}); element(t131785, Jmod(i_61396, 3.0)); }); set(x_61392, NM(27), t131786, SITE(89968)); t131786; });
(void)({ const double t131787 = 0.55; set(x_61392, NM(30), Value(t131787), SITE(89969)); t131787; });
(void)({ const Value t131788 = x_61392; invoke(t131788, NM(179), SITE(89970), nullptr, uint32_t(0)); });
(void)({ const Value t131789 = x_61392; ({ const Value t131790[] = {Value((num(call(r_61395, undefined, nullptr, uint32_t(0))) * num(w_61393))), Value((num(h4_61394) * (1.0 - Jpow(num(call(r_61395, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_61395, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t131789, NM(195), SITE(89971), t131790, uint32_t(5)); }); });
(void)({ const Value t131791 = x_61392; invoke(t131791, NM(181), SITE(89972), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t131792 = 1.0; set(x_61392, NM(30), Value(t131792), SITE(89973)); t131792; });
return undefined;
}
// VISOR 47427
Value w9650(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t132151 = G.visor_1549; if (t132151.none()) { t132151 = ({ const Value t132152[] = {TX(7077)}; call(G.make3_1542, undefined, t132152, uint32_t(1)); }); G.visor_1549 = t132151; } t132151; });
}
// sanded 49083
Value w9788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61727 = c[0]; 
return ({ const Value t132490[] = {({ const Value t132491[] = {Value((Jmod(num(s2_61727), G.LOOP_1601) * 0.04)), Value(7.0)}; call(G.worn2_1602, undefined, t132491, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1605, undefined, t132490, uint32_t(3)); });
}
// h 49106
Value w9792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_61736 = c[0]; Value i_61737 = c[1]; Value t132519 = c[2]; if (t132519.undef()) t132519 = Value(0.0); Value j_61738 = t132519; 
return ({ const Value t132520[] = {get(self, NM(136), SITE(90370)), add(Value(G.SALT_1586), e_61736), i_61737, j_61738}; call(G.hash_259, undefined, t132520, uint32_t(4)); });
}
// pour 49877
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62349 = c[0]; Value seed2_62350 = c[1]; Value ph_62351 = c[2]; 
Value r_62352 = ({ const Value t133590[] = {seed2_62350, Value(18.0)}; call(G.dice3_1628, undefined, t133590, uint32_t(2)); }); Value s2_62353 = ({ const Value t133591[] = {seed2_62350, Value(5.0)}; call(G.hash_259, undefined, t133591, uint32_t(2)); }); Value lean5_62354 = ({ const Value t133592[] = {Value(0.1), Value(0.42)}; call(r_62352, undefined, t133592, uint32_t(2)); }); double n3_62355 = (less(call(r_62352, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C6_62356 = Value(array());
{ double i_62358 = 0.0;
for (; (i_62358 < n3_62355); (i_62358 = (i_62358 + 1.0))) {
(void)({ const Value t133594 = C6_62356; ({ const Value t133595[] = {listed({Value(({ double t133597 = (num(W9_62349) * ((n3_62355 > 1.0) ? (0.33 + (0.34 * i_62358)) : 0.48)); (t133597 + (num(({ const Value t133596[] = {Value((-0.05)), Value(0.05)}; call(r_62352, undefined, t133596, uint32_t(2)); })) * num(W9_62349))); })), Value((num(W9_62349) * num(({ const Value t133598[] = {Value(0.09), Value(0.15)}; call(r_62352, undefined, t133598, uint32_t(2)); })))), ({ const Value t133599[] = {Value(0.7), Value(1.0)}; call(r_62352, undefined, t133599, uint32_t(2)); })})}; invoke(t133594, NM(2), SITE(90724), t133595, uint32_t(1)); }); });
} }
double reach7_62357 = ({ Value t133601 = ({ const Value t133600[] = {Value(0.0), Value(0.35)}; call(r_62352, undefined, t133600, uint32_t(2)); }); (num(t133601) * (less(call(r_62352, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w9910, "", 2, {lean5_62354, s2_62353, ph_62351, C6_62356, Value(reach7_62357)}, 2));
}
// constructor 50703
Value w9964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_62822 = c[0]; 
(void)({ const Value t134159 = world_62822; set(self, NM(4), t134159, SITE(90780)); t134159; });
(void)({ const double t134165 = double(i32(num(({ Value t134164 = ({ Value t134163 = get(world_62822, NM(136), SITE(90781)); add(t134163, Value(Jmod((7919.0 * num(({ const Value t134161 = ({ Arr* t134160 = array(1); spread(t134160, get(get(world_62822, NM(79), SITE(90782)), NM(50), SITE(90783))); Value{t134160}; }); ({ const Value t134162[] = {Value(function(w9965, "", 2, {}, 2)), Value(7.0)}; invoke(t134161, NM(469), SITE(90784), t134162, uint32_t(2)); }); }))), 1000000.0))); }); add(t134164, Value((104729.0 * double(i32(num(get(world_62822, NM(376), SITE(90785)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(136), Value(t134165), SITE(90786)); t134165; });
(void)({ const Value t134166 = construct(global(NM(422), SITE(90787)), nullptr, uint32_t(0)); set(self, NM(466), t134166, SITE(90788)); t134166; });
(void)({ const Value t134167 = Value(array()); set(self, NM(1164), t134167, SITE(90789)); t134167; });
(void)({ const Value t134168 = Value(array()); set(self, NM(1228), t134168, SITE(90790)); t134168; });
(void)({ const double t134169 = 0.0; set(self, NM(145), Value(t134169), SITE(90791)); t134169; });
(void)({ const double t134170 = 0.0; set(self, NM(1479), Value(t134170), SITE(90792)); t134170; });
(void)({ const Value t134171 = null; set(self, NM(1992), t134171, SITE(90793)); t134171; });
(void)({ const Value t134172 = null; set(self, NM(2946), t134172, SITE(90794)); t134172; });
(void)({ const Value t134173 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1229), t134173, SITE(90795)); t134173; });
(void)({ const Value t134174 = null; set(self, NM(153), t134174, SITE(90796)); t134174; });
(void)({ const Value t134175 = null; set(self, NM(120), t134175, SITE(90797)); t134175; });
(void)({ const Value t134176 = null; set(self, NM(2947), t134176, SITE(90798)); t134176; });
(void)({ const double t134177 = 0.0; set(self, NM(2383), Value(t134177), SITE(90799)); t134177; });
(void)({ const Value t134178 = null; set(self, NM(86), t134178, SITE(90800)); t134178; });
(void)({ const double t134179 = 0.0; set(self, NM(1174), Value(t134179), SITE(90801)); t134179; });
(void)({ const bool t134180 = false; set(self, NM(963), Value(t134180), SITE(90802)); t134180; });
(void)({ const double t134181 = G.ROWS__1618; set(self, NM(2948), Value(t134181), SITE(90803)); t134181; });
(void)({ const Value t134182 = construct(global(NM(422), SITE(90804)), nullptr, uint32_t(0)); set(self, NM(1727), t134182, SITE(90805)); t134182; });
(void)({ const Value t134183 = construct(global(NM(422), SITE(90806)), nullptr, uint32_t(0)); set(self, NM(1243), t134183, SITE(90807)); t134183; });
(void)({ const Value t134185 = ({ const Value t134184[] = {Value(768.0)}; construct(global(NM(1175), SITE(90808)), t134184, uint32_t(1)); }); set(self, NM(2949), t134185, SITE(90809)); t134185; });
return self;
}
// function 51856
Value w10016(const Call& c) { (void)c;   const double k_63126 = num(c.fn->held_()[0]);  Value v_63127 = c[0]; Value j_63128 = c[1]; 
return ((Jmod(num(j_63128), 4.0) < 2.0) ? v_63127 : Value((num(v_63127) * k_63126)));
}
// hat 52188
Value w10053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63290 = c[0]; Value e_63291 = c[1]; Value c2_63292 = c[2]; Value P15_63293 = c[3]; Value t_63294 = c[4]; 
(void)({ const Value t135855 = c2_63292; ({ const Value t135856[] = {Value(0.0), Value(0.16)}; invoke(t135855, NM(200), SITE(92413), t135856, uint32_t(2)); }); });
(void)({ const Value t135857 = c2_63292; ({ const Value t135858[] = {Value(({ double t135859 = ((-num(t_63294)) * 7.0); (t135859 * Jsign(num(get(e_63291, NM(2993), SITE(92414))))); }))}; invoke(t135857, NM(597), SITE(92415), t135858, uint32_t(1)); }); });
(void)({ const Value t135861 = ({ const Value t135860[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P15_63293, undefined, t135860, uint32_t(1)); }); set(c2_63292, NM(27), t135861, SITE(92416)); t135861; });
(void)({ const Value t135862 = c2_63292; invoke(t135862, NM(179), SITE(92417), nullptr, uint32_t(0)); });
(void)({ const Value t135863 = c2_63292; ({ const Value t135864[] = {Value((-0.25)), Value((-0.05))}; invoke(t135863, NM(186), SITE(92418), t135864, uint32_t(2)); }); });
(void)({ const Value t135865 = c2_63292; ({ const Value t135866[] = {Value(0.25), Value((-0.05))}; invoke(t135865, NM(185), SITE(92419), t135866, uint32_t(2)); }); });
(void)({ const Value t135867 = c2_63292; ({ const Value t135868[] = {Value(0.13), Value((-0.02))}; invoke(t135867, NM(185), SITE(92420), t135868, uint32_t(2)); }); });
(void)({ const Value t135869 = c2_63292; ({ const Value t135870[] = {Value(0.1), Value(0.15)}; invoke(t135869, NM(185), SITE(92421), t135870, uint32_t(2)); }); });
(void)({ const Value t135871 = c2_63292; ({ const Value t135872[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t135871, NM(242), SITE(92422), t135872, uint32_t(4)); }); });
(void)({ const Value t135873 = c2_63292; ({ const Value t135874[] = {Value((-0.13)), Value((-0.02))}; invoke(t135873, NM(185), SITE(92423), t135874, uint32_t(2)); }); });
(void)({ const Value t135875 = c2_63292; invoke(t135875, NM(184), SITE(92424), nullptr, uint32_t(0)); });
(void)({ const Value t135876 = c2_63292; invoke(t135876, NM(181), SITE(92425), nullptr, uint32_t(0)); });
(void)({ const Value t135877 = c2_63292; invoke(t135877, NM(183), SITE(92426), nullptr, uint32_t(0)); });
return undefined;
}
// snowman 52635
Value w10086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63438 = c[0]; Value P15_63439 = c[1]; Value r_63440 = c[2]; Value thumb_63441 = c[3]; 
Value w_63442 = get(c2_63438, NM(182), SITE(92840));
(void)({ const Value t136516 = ({ const Value t136515[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P15_63439, undefined, t136515, uint32_t(1)); }); set(c2_63438, NM(27), t136516, SITE(92841)); t136516; });
for (Walk t136517(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t136517.next();) { const Value t136518 = listOf(t136517.now()); Value y_63443 = element(t136518, 0.0); Value R4_63444 = element(t136518, 1.0);
{
(void)({ const Value t136519 = c2_63438; invoke(t136519, NM(179), SITE(92842), nullptr, uint32_t(0)); });
(void)({ const Value t136520 = c2_63438; ({ const Value t136521[] = {Value(0.0), y_63443, R4_63444, Value(0.0), Value(G.TAU27_1719)}; invoke(t136520, NM(195), SITE(92843), t136521, uint32_t(5)); }); });
(void)({ const Value t136522 = c2_63438; invoke(t136522, NM(181), SITE(92844), nullptr, uint32_t(0)); });
(void)({ const double t136523 = (num(w_63442) * 0.7); set(c2_63438, NM(182), Value(t136523), SITE(92845)); t136523; });
(void)({ const Value t136524 = c2_63438; invoke(t136524, NM(183), SITE(92846), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136526 = ({ const Value t136525[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P15_63439, undefined, t136525, uint32_t(1)); }); set(c2_63438, NM(27), t136526, SITE(92847)); t136526; });
(void)({ const Value t136527 = c2_63438; invoke(t136527, NM(179), SITE(92848), nullptr, uint32_t(0)); });
(void)({ const Value t136528 = c2_63438; ({ const Value t136529[] = {Value(0.2), Value(1.74)}; invoke(t136528, NM(186), SITE(92849), t136529, uint32_t(2)); }); });
(void)({ const Value t136530 = c2_63438; ({ const Value t136531[] = {Value(0.52), Value(1.68)}; invoke(t136530, NM(185), SITE(92850), t136531, uint32_t(2)); }); });
(void)({ const Value t136532 = c2_63438; ({ const Value t136533[] = {Value(0.21), Value(1.64)}; invoke(t136532, NM(185), SITE(92851), t136533, uint32_t(2)); }); });
(void)({ const Value t136534 = c2_63438; invoke(t136534, NM(181), SITE(92852), nullptr, uint32_t(0)); });
(void)({ const Value t136536 = ({ const Value t136535[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P15_63439, undefined, t136535, uint32_t(1)); }); set(c2_63438, NM(27), t136536, SITE(92853)); t136536; });
(void)({ const Value t136537 = c2_63438; invoke(t136537, NM(179), SITE(92854), nullptr, uint32_t(0)); });
(void)({ const Value t136538 = c2_63438; ({ const Value t136539[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_1719)}; invoke(t136538, NM(195), SITE(92855), t136539, uint32_t(5)); }); });
for (Walk t136540(listed({Value(1.05), Value(1.25)})); t136540.next();) { Value y_63445 = t136540.now();
{
(void)({ const Value t136541 = c2_63438; ({ const Value t136542[] = {Value(0.34), y_63445}; invoke(t136541, NM(186), SITE(92856), t136542, uint32_t(2)); }); });
(void)({ const Value t136543 = c2_63438; ({ const Value t136544[] = {Value(0.32), y_63445, Value(0.035), Value(0.0), Value(G.TAU27_1719)}; invoke(t136543, NM(195), SITE(92857), t136544, uint32_t(5)); }); });
}
}
(void)({ const Value t136545 = c2_63438; invoke(t136545, NM(181), SITE(92858), nullptr, uint32_t(0)); });
if (less(r_63440, Value(0.6), 0)) {
{
(void)({ const Value t136546 = c2_63438; ({ const Value t136547[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t136546, NM(46), SITE(92859), t136547, uint32_t(4)); }); });
(void)({ const Value t136548 = c2_63438; ({ const Value t136549[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t136548, NM(46), SITE(92860), t136549, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t136551 = ({ const Value t136550[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P15_63439, undefined, t136550, uint32_t(1)); }); set(c2_63438, NM(27), t136551, SITE(92861)); t136551; });
(void)({ const Value t136552 = c2_63438; invoke(t136552, NM(179), SITE(92862), nullptr, uint32_t(0)); });
(void)({ const Value t136553 = c2_63438; ({ const Value t136554[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t136553, NM(195), SITE(92863), t136554, uint32_t(5)); }); });
(void)({ const Value t136555 = c2_63438; invoke(t136555, NM(181), SITE(92864), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136557 = ({ const Value t136556[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P15_63439, undefined, t136556, uint32_t(1)); }); set(c2_63438, NM(178), t136557, SITE(92865)); t136557; });
(void)({ const double t136558 = Jmax(0.05, num(w_63442)); set(c2_63438, NM(182), Value(t136558), SITE(92866)); t136558; });
(void)({ const Value t136559 = c2_63438; invoke(t136559, NM(179), SITE(92867), nullptr, uint32_t(0)); });
(void)({ const Value t136560 = c2_63438; ({ const Value t136561[] = {Value((-0.3)), Value(1.3)}; invoke(t136560, NM(186), SITE(92868), t136561, uint32_t(2)); }); });
(void)({ const Value t136562 = c2_63438; ({ const Value t136563[] = {Value((-0.75)), Value(1.05)}; invoke(t136562, NM(185), SITE(92869), t136563, uint32_t(2)); }); });
if (truthy(thumb_63441)) {
{
(void)({ const Value t136564 = c2_63438; ({ const Value t136565[] = {Value(0.3), Value(1.28)}; invoke(t136564, NM(186), SITE(92870), t136565, uint32_t(2)); }); });
(void)({ const Value t136566 = c2_63438; ({ const Value t136567[] = {Value(0.8), Value(1.36)}; invoke(t136566, NM(185), SITE(92871), t136567, uint32_t(2)); }); });
(void)({ const Value t136568 = c2_63438; ({ const Value t136569[] = {Value(0.84), Value(1.58)}; invoke(t136568, NM(185), SITE(92872), t136569, uint32_t(2)); }); });
(void)({ const Value t136570 = c2_63438; ({ const Value t136571[] = {Value(0.8), Value(1.36)}; invoke(t136570, NM(186), SITE(92873), t136571, uint32_t(2)); }); });
(void)({ const Value t136572 = c2_63438; ({ const Value t136573[] = {Value(0.96), Value(1.36)}; invoke(t136572, NM(185), SITE(92874), t136573, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t136574 = c2_63438; ({ const Value t136575[] = {Value(0.3), Value(1.28)}; invoke(t136574, NM(186), SITE(92875), t136575, uint32_t(2)); }); });
(void)({ const Value t136576 = c2_63438; ({ const Value t136577[] = {Value(0.72), Value(1.5)}; invoke(t136576, NM(185), SITE(92876), t136577, uint32_t(2)); }); });
}
}
(void)({ const Value t136578 = c2_63438; invoke(t136578, NM(183), SITE(92877), nullptr, uint32_t(0)); });
return undefined;
}
// clip 54110
Value w10207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64638 = c[0]; Value b_64639 = c[1]; Value w_64640 = c[2]; Value h4_64641 = c[3]; Value f3_64642 = c[4]; Value t138758 = c[5]; if (t138758.undef()) t138758 = Value(0.0); Value r_64643 = t138758; 
Value x_64644 = get(self, NM(7), SITE(94750));
(void)({ const Value t138759 = x_64644; invoke(t138759, NM(35), SITE(94751), nullptr, uint32_t(0)); });
(void)({ const Value t138760 = x_64644; invoke(t138760, NM(179), SITE(94752), nullptr, uint32_t(0)); });
if (truthy(r_64643)) { (void)({ const Value t138761 = x_64644; ({ const Value t138762[] = {a2_64638, b_64639, w_64640, h4_64641, r_64643}; invoke(t138761, NM(1541), SITE(94753), t138762, uint32_t(5)); }); });
 } else { (void)({ const Value t138763 = x_64644; ({ const Value t138764[] = {a2_64638, b_64639, w_64640, h4_64641}; invoke(t138763, NM(244), SITE(94754), t138764, uint32_t(4)); }); });
 }
(void)({ const Value t138765 = x_64644; invoke(t138765, NM(316), SITE(94755), nullptr, uint32_t(0)); });
(void)({ const Value t138766[] = {self}; call(f3_64642, undefined, t138766, uint32_t(1)); });
(void)({ const Value t138767 = x_64644; invoke(t138767, NM(40), SITE(94756), nullptr, uint32_t(0)); });
return undefined;
}
// function 54696
Value w10271(const Call& c) { Globals& G = *now_; (void)c;     Value p2_64871 = c[0]; 
return ({ const Value t139542[] = {p2_64871, Value(0.14), TX(3839)}; call(G.spanner_1778, undefined, t139542, uint32_t(3)); });
}
// key 54992
Value w10319(const Call& c) { (void)c;     Value s2_64981 = c[0]; 
return ({ const Value t139779 = listed({TX(3416), Value(Jround(num(get(s2_64981, NM(132), SITE(95317)))))}); invoke(t139779, NM(17), SITE(95318), nullptr, uint32_t(0)); });
}
// packed 55157
Value w10341(const Call& c) { Globals& G = *now_; (void)c;     Value p_65066 = c[0]; Value t139977 = c[1]; if (t139977.undef()) t139977 = Value(0.34); Value w_65067 = t139977; 
(void)({ const Value t139978 = p_65066; ({ const Value t139979[] = {Value(((-num(w_65067)) / 2.0)), Value(0.0), w_65067, Value((num(w_65067) * 0.72)), TX(7359), G.INK5_1809, Value(0.05)}; invoke(t139978, NM(157), SITE(95421), t139979, uint32_t(7)); }); });
(void)({ const Value t139980 = p_65066; ({ const Value t139981[] = {listed({listed({Value(((-num(w_65067)) / 2.0)), Value((num(w_65067) * 0.5))}), listed({Value((num(w_65067) / 2.0)), Value((num(w_65067) * 0.5))})}), TX(7383), Value(0.012)}; invoke(t139980, NM(203), SITE(95422), t139981, uint32_t(3)); }); });
for (Walk t139982(listed({Value((-0.28)), Value(0.28)})); t139982.next();) { Value a2_65068 = t139982.now();
(void)({ const Value t139983 = p_65066; ({ const Value t139984[] = {Value(((num(a2_65068) * num(w_65067)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_65067) * 0.72)), TX(7383), Value(0.0)}; invoke(t139983, NM(157), SITE(95423), t139984, uint32_t(6)); }); });
}
(void)({ const Value t139985 = p_65066; ({ const Value t139986[] = {Value(((-num(w_65067)) * 0.2)), Value((num(w_65067) * 0.16)), Value((num(w_65067) * 0.4)), Value((num(w_65067) * 0.2)), TX(4473), G.INK5_1809, Value(0.004)}; invoke(t139985, NM(157), SITE(95424), t139986, uint32_t(7)); }); });
(void)({ const Value t139987 = p_65066; ({ const Value t139988[] = {TX(7384), Value(0.0), Value((num(w_65067) * 0.2)), Value((num(w_65067) * 0.13)), TX(1722)}; invoke(t139987, NM(152), SITE(95425), t139988, uint32_t(5)); }); });
(void)({ const Value t139989 = p_65066; ({ const Value t139990[] = {glue({TX(260), Value((num(w_65067) * 0.5)), TX(231), Value((num(w_65067) * 0.3)), TX(7385)}), Value(0.0), TX(1812), Value(0.012)}; invoke(t139989, NM(247), SITE(95426), t139990, uint32_t(4)); }); });
return undefined;
}
// ease1 55599
Value w10351(const Call& c) { Globals& G = *now_; (void)c;     Value x_65077 = c[0]; Value a2_65078 = c[1]; Value b_65079 = c[2]; 
Value t_65080 = ({ const Value t140006[] = {Value(({ double t140007 = (num(x_65077) - num(a2_65078)); (t140007 / (num(b_65079) - num(a2_65078))); }))}; call(G.clamp4_255, undefined, t140006, uint32_t(1)); });
return Value(({ double t140008 = (num(t_65080) * num(t_65080)); (t140008 * (3.0 - (2.0 * num(t_65080)))); }));
}
// one 57531
Value w10456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_65664 = c[0]; Value X_65665 = c[1]; Value z_65666 = c[2]; Value base10_65667 = c[3]; Value k_65668 = c[4]; 
Value sd_65669 = get(get(self, NM(4), SITE(96183)), NM(136), SITE(96184)); Value R4_65670 = element(get(self, NM(399), SITE(96185)), kind3_65664);
if (truthy(get(R4_65670, NM(580), SITE(96186)))) {
return ({ const Value t141138 = R4_65670; ({ const Value t141139[] = {X_65665, z_65666, base10_65667, k_65668, sd_65669, get(self, NM(4), SITE(96187)), self}; invoke(t141138, NM(580), SITE(96188), t141139, uint32_t(7)); }); });
}
const Value t141140 = listOf(get(R4_65670, NM(79), SITE(96189))); Value a2_65671 = element(t141140, 0.0); Value M7_65672 = element(t141140, 1.0); double off3_65673 = Jmax(0.0, (num(z_65666) - 36.0)); double n3_65674 = ({ double t141145 = ({ double t141143 = (num(({ const Value t141141[] = {sd_65669, k_65668, Value((num(X_65665) / ((num(z_65666) * 0.42) + 230.0)))}; call(G.noise_260, undefined, t141141, uint32_t(3)); })) * 0.62); (t141143 + (num(({ const Value t141142[] = {sd_65669, add(k_65668, Value(40.0)), Value((num(X_65665) / ((num(z_65666) * 0.15) + 70.0)))}; call(G.noise_260, undefined, t141142, uint32_t(3)); })) * 0.25)); }); (t141145 + (num(({ const Value t141144[] = {sd_65669, add(k_65668, Value(80.0)), Value((num(X_65665) / ((num(z_65666) * 0.05) + 22.0)))}; call(G.noise_260, undefined, t141144, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R4_65670, NM(443), SITE(96190)))) {
{
Value side7_65676 = ({ const Value t141146[] = {sd_65669, Value(610.0), Value((num(X_65665) / 2300.0))}; call(G.noise_260, undefined, t141146, uint32_t(3)); }); Value near13_65677 = add(add(base10_65667, Value((Jmin(off3_65673, 700.0) * (less(side7_65676, Value(0.0), 1) ? (0.22 * num(side7_65676)) : (0.75 * num(side7_65676)))))), Value(((off3_65673 * 0.05) * n3_65674))); double r_65678 = (1.0 - std::fabs(num(({ const Value t141147[] = {sd_65669, k_65668, Value((num(X_65665) / ((num(z_65666) * 0.33) + 2300.0)))}; call(G.noise_260, undefined, t141147, uint32_t(3)); })))); double r22_65679 = (1.0 - std::fabs(num(({ const Value t141148[] = {sd_65669, add(k_65668, Value(40.0)), Value((num(X_65665) / ((num(z_65666) * 0.12) + 640.0)))}; call(G.noise_260, undefined, t141148, uint32_t(3)); })))); double r32_65680 = (1.0 - std::fabs(num(({ const Value t141149[] = {sd_65669, add(k_65668, Value(60.0)), Value((num(X_65665) / ((num(z_65666) * 0.036) + 150.0)))}; call(G.noise_260, undefined, t141149, uint32_t(3)); })))); double peaks2_65681 = ((((1380.0 + ((1250.0 * r_65678) * r_65678)) + ((520.0 * r22_65679) * r22_65679)) + ((170.0 * r32_65680) * r32_65680)) + (120.0 * n3_65674));
return ({ const Value t141150[] = {near13_65677, Value((Jmax(peaks2_65681, 700.0) + (less(z_65666, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t141151[] = {Value(std::log(num(z_65666))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_258, undefined, t141151, uint32_t(3)); })}; call(G.mix3_256, undefined, t141150, uint32_t(3)); });
}
}
double rise_65675 = (num(M7_65672) * (1.0 - std::exp((((-num(a2_65671)) * Jmax(4.0, off3_65673)) / num(M7_65672)))));
if (truthy(get(R4_65670, NM(508), SITE(96191)))) {
{
double q2_65682 = (1.0 - std::fabs(num(({ const Value t141152[] = {sd_65669, k_65668, Value((num(X_65665) / ((num(z_65666) * 0.5) + 600.0)))}; call(G.noise_260, undefined, t141152, uint32_t(3)); }))));
return Value(({ double t141164 = ({ Value t141155 = add(base10_65667, Value(({ double t141154 = (rise_65675 * ((1.5 * num(({ const Value t141153[] = {Value(q2_65682), Value(0.5), Value(1.0)}; call(G.ease_258, undefined, t141153, uint32_t(3)); }))) + (0.12 * n3_65674))); (t141154 * (less(z_65666, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t141155) - ((off3_65673 * 0.0016) * (less(z_65666, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t141164 + ((less(z_65666, Value(1500.0), 1) && less(z_65666, Value(20000.0), 0)) ? ({ double t141163 = ({ double t141157 = (90.0 + (190.0 * num(({ const Value t141156[] = {k_65668, Value(3.0)}; call(G.hash_259, undefined, t141156, uint32_t(2)); })))); (t141157 * (less(z_65666, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t141163 * ({ double t141162 = (0.72 * num(({ const Value t141158[] = {({ const Value t141159[] = {sd_65669, add(k_65668, Value(300.0)), Value((num(X_65665) / ((num(z_65666) * 0.16) + 500.0)))}; call(G.noise_260, undefined, t141159, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_258, undefined, t141158, uint32_t(3)); }))); (t141162 + (0.28 * num(({ const Value t141160[] = {({ const Value t141161[] = {sd_65669, add(k_65668, Value(300.0)), Value((num(X_65665) / ((num(z_65666) * 0.16) + 500.0)))}; call(G.noise_260, undefined, t141161, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_258, undefined, t141160, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t141165 = add(base10_65667, Value((rise_65675 * ((n3_65674 * 0.85) + 0.28)))); (num(t141165) - (num(z_65666) * 0.0006)); }));
}
// landOf 57909
Value w10501(const Call& c) { Globals& G = *now_; (void)c;     Value w_65960 = c[0]; 
Box* l_65961 = box(({ const Value t141682 = G.lands_1986; ({ const Value t141683[] = {w_65960}; invoke(t141682, NM(196), SITE(96500), t141683, uint32_t(1)); }); }));
if (!truthy(l_65961->v)) {
{
(void)({ const Value t141684 = G.lands_1986; ({ const Value t141685[] = {w_65960, (l_65961->v = ({ const Value t141686[] = {w_65960}; construct(G.Land_1961, t141686, uint32_t(1)); }))}; invoke(t141684, NM(199), SITE(96501), t141685, uint32_t(2)); }); });
(void)({ Value t141689 = l_65961->v; ({ const Value t141688 = ({ const Value t141687[] = {w_65960}; construct(G.Traffic_1046, t141687, uint32_t(1)); }); set(t141689, NM(627), t141688, SITE(96502)); t141688; }); });
(void)({ Value t141695 = l_65961->v; ({ const Value t141694 = ({ Value t141693 = get(l_65961->v, NM(627), SITE(96504)); ({ const Value t141692 = ({ const Value t141691 = ({ const Value t141690[] = {w_65960, l_65961->v}; construct(G.Roadside_1212, t141690, uint32_t(2)); }); set(w_65960, NM(315), t141691, SITE(96503)); t141691; }); set(t141693, NM(315), t141692, SITE(96505)); t141692; }); }); set(t141695, NM(114), t141694, SITE(96506)); t141694; }); });
(void)({ Value t141698 = l_65961->v; ({ const Value t141697 = ({ const Value t141696[] = {w_65960}; construct(G.Guests_1315, t141696, uint32_t(1)); }); set(t141698, NM(1435), t141697, SITE(96507)); t141697; }); });
(void)({ Value t141700 = get(l_65961->v, NM(1435), SITE(96509)); ({ const Value t141699 = get(l_65961->v, NM(627), SITE(96508)); set(t141700, NM(438), t141699, SITE(96510)); t141699; }); });
(void)({ Value t141702 = get(l_65961->v, NM(1435), SITE(96511)); ({ const Value t141701 = Value(function(w10502, "", 2, {Value(reinterpret_cast<uint64_t>(l_65961), 0)}, 2)); set(t141702, NM(829), t141701, SITE(96512)); t141701; }); });
(void)({ Value t141705 = l_65961->v; ({ const Value t141704 = ({ const Value t141703[] = {w_65960, get(l_65961->v, NM(1435), SITE(96513))}; construct(G.Life_1422, t141703, uint32_t(2)); }); set(t141705, NM(909), t141704, SITE(96514)); t141704; }); });
(void)({ Value t141708 = l_65961->v; ({ const Value t141707 = ({ const Value t141706[] = {w_65960}; construct(G.Air_1432, t141706, uint32_t(1)); }); set(t141708, NM(521), t141707, SITE(96515)); t141707; }); });
(void)({ const Value t141710 = ({ const Value t141709[] = {w_65960}; construct(G.Herds_1461, t141709, uint32_t(1)); }); set(w_65960, NM(1426), t141710, SITE(96516)); t141710; });
(void)({ Value t141712 = get(w_65960, NM(1426), SITE(96517)); ({ const Value t141711 = Value(function(w10503, "", 2, {Value(reinterpret_cast<uint64_t>(l_65961), 0)}, 2)); set(t141712, NM(366), t141711, SITE(96518)); t141711; }); });
(void)({ const Value t141713 = Value(function(w10504, "", 2, {w_65960}, 2)); set(w_65960, NM(2800), t141713, SITE(96519)); t141713; });
(void)({ Value t141715 = l_65961->v; ({ const Value t141714 = Value(array()); set(t141715, NM(1369), t141714, SITE(96520)); t141714; }); });
(void)({ Value t141717 = l_65961->v; ({ const Value t141716 = construct(global(NM(422), SITE(96521)), nullptr, uint32_t(0)); set(t141717, NM(1391), t141716, SITE(96522)); t141716; }); });
(void)({ Value t141719 = l_65961->v; ({ const Value t141718 = construct(G.Lamp_1924, nullptr, uint32_t(0)); set(t141719, NM(286), t141718, SITE(96523)); t141718; }); });
(void)({ Value t141721 = l_65961->v; ({ const Value t141720 = construct(G.Eye_1919, nullptr, uint32_t(0)); set(t141721, NM(846), t141720, SITE(96524)); t141720; }); });
Value a2_65962 = get(w_65960, NM(79), SITE(96525));
(void)({ Value t141724 = l_65961->v; ({ const Value t141723 = ({ Obj* t141722 = object(2); copyInto(t141722, G.LEAF_1958); copyInto(t141722, get(a2_65962, NM(891), SITE(96526))); Value{t141722}; }); set(t141724, NM(891), t141723, SITE(96527)); t141723; }); });
if (!truthy(get(a2_65962, NM(888), SITE(96528)))) {
(void)({ const Value t141726 = ({ Obj* t141725 = object(2); copyInto(t141725, G.STEM_1969); copyInto(t141725, get(a2_65962, NM(938), SITE(96529))); Value{t141725}; }); set(a2_65962, NM(938), t141726, SITE(96530)); t141726; });
}
(void)({ Value t141729 = l_65961->v; ({ const Value t141728 = ({ Obj* t141727 = object(2); copyInto(t141727, G.GOLD2_1959); copyInto(t141727, get(a2_65962, NM(937), SITE(96531))); Value{t141727}; }); set(t141729, NM(937), t141728, SITE(96532)); t141728; }); });
(void)({ Value t141732 = l_65961->v; ({ const Value t141731 = ({ Obj* t141730 = object(2); copyInto(t141730, G.MAT_1956); copyInto(t141730, get(a2_65962, NM(269), SITE(96533))); Value{t141730}; }); set(t141732, NM(269), t141731, SITE(96534)); t141731; }); });
if (truthy(get(a2_65962, NM(3050), SITE(96535)))) {
for (Keys t141733(get(a2_65962, NM(3050), SITE(96536))); t141733.next();) { Value k_65969 = t141733.now();
(void)({ const Value t141735 = G.SHAPES2_1981; const Value t141736 = k_65969; Value t141734 = element(t141735, t141736); if (!truthy(t141734)) { t141734 = ({ const Value t141737[] = {({ const Value t141738 = get(a2_65962, NM(3050), SITE(96537)); const Value t141739 = element(t141738, k_65969); ({ const Value t141740[] = {G.set3_1980, G.hash_259, G.SHAPES2_1981}; call(t141739, t141738, t141740, uint32_t(3)); }); })}; call(G.alike_1977, undefined, t141737, uint32_t(1)); }); put(t141735, t141736, t141734); } t141734; });
}
}
if (truthy(({ Value t141742; t141742 = ({ const Value t141743 = get(a2_65962, NM(1469), SITE(96538)); if (t141743.none()) goto L141741; get(t141743, NM(3050), SITE(96539)); }); L141741: t141742; }))) {
(void)({ const Value t141744[] = {get(get(a2_65962, NM(1469), SITE(96540)), NM(3050), SITE(96541))}; call(G.things3_1054, undefined, t141744, uint32_t(1)); });
}
}
}
return l_65961->v;
}
// function 63445
Value w10575(const Call& c) { (void)c;   const double a2_66558 = num(c.fn->held_()[0]); const double W9_66559 = num(c.fn->held_()[1]); Box* e_66557 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_66560 = c[0]; 
return listed({listed({Value((a2_66558 + ((W9_66559 * num(add(q2_66560, Value(0.5)))) / 4.0))), Value(((num(e_66557->v) * 13.0) - 3.0))}), listed({Value((a2_66558 + ((W9_66559 * num(add(q2_66560, Value(0.5)))) / 4.0))), Value(((num(e_66557->v) * 13.0) + 9.0))})});
}
// r 64791
Value f10743(double a2_67268, double b_67269, double t_67264, double up6_67263) { 
return listed({Value(((0.5 + (a2_67268 * std::cos(t_67264))) - (b_67269 * std::sin(t_67264)))), Value(((up6_67263 + ((a2_67268 * std::sin(t_67264)) * 0.8)) + ((b_67269 * std::cos(t_67264)) * 0.8)))});
}
// function 65516
Value w10816(const Call& c) { (void)c;   const Value P15_67551 = c.fn->held_()[0];  const Value t145505 = listOf(c[0]); Value x_67559 = element(t145505, 0.0); Value y_67560 = element(t145505, 1.0); 
return listed({({ const Value t145506 = P15_67551; ({ const Value t145507[] = {x_67559}; invoke(t145506, NM(113), SITE(98853), t145507, uint32_t(1)); }); }), ({ const Value t145508 = P15_67551; ({ const Value t145509[] = {y_67560}; invoke(t145508, NM(270), SITE(98854), t145509, uint32_t(1)); }); })});
}
// creosote 65653
Value w10836(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145676[] = {Value(6.0), G.creosote_2161}; call(G.set4_2149, undefined, t145676, uint32_t(2)); });
}
// motel 66071
Value w10855(const Call& c) { Globals& G = *now_; (void)c;     Value K_67725 = c[0]; Value i_67726 = c[1]; Value T5_67727 = c[2]; 
const Value t145734 = T5_67727; needObject(t145734); Value r_67728 = get(t145734, NM(157), SITE(98942)); Value P15_67729 = ({ const Value t145735[] = {K_67725, get(T5_67727, NM(113), SITE(98943)), add(get(T5_67727, NM(8), SITE(98944)), Value(1.0)), get(T5_67727, NM(264), SITE(98945)), get(T5_67727, NM(49), SITE(98946))}; call(G.pen4_2144, undefined, t145735, uint32_t(5)); }); Value mat5_67730 = ({ const Value t145736[] = {K_67725}; call(G.near5_2142, undefined, t145736, uint32_t(1)); }); double n3_67731 = 7.0; Value wall5_67732 = ({ const Value t145737[] = {({ Value t145739 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t145739, double(i32((num(({ const Value t145738[] = {Value(1.0)}; call(r_67728, undefined, t145738, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_67730, undefined, t145737, uint32_t(1)); }); Value door4_67733 = ({ const Value t145740[] = {({ Value t145742 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t145742, double(i32((num(({ const Value t145741[] = {Value(2.0)}; call(r_67728, undefined, t145741, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_67730, undefined, t145740, uint32_t(1)); }); Value roof5_67734 = ({ const Value t145743[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_67730, undefined, t145743, uint32_t(1)); }); const Value t145744 = K_67725; needObject(t145744); Value c2_67735 = get(t145744, NM(159), SITE(98947));
(void)({ const double t145745 = 0.9; set(c2_67735, NM(182), Value(t145745), SITE(98948)); t145745; });
(void)({ const Value t145746 = P15_67729; ({ const Value t145747[] = {Value(4.0), Value(0.0), Value((n3_67731 * 4.3)), Value(2.9), wall5_67732}; invoke(t145746, NM(112), SITE(98949), t145747, uint32_t(5)); }); });
{ double e_67738 = 0.0;
for (; (e_67738 < n3_67731); (e_67738 = (e_67738 + 1.0))) {
{
double a2_67739 = (4.0 + (e_67738 * 4.3));
(void)({ const Value t145749 = P15_67729; ({ const Value t145750[] = {Value((a2_67739 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_67733}; invoke(t145749, NM(112), SITE(98950), t145750, uint32_t(5)); }); });
(void)({ const Value t145751 = P15_67729; ({ const Value t145752[] = {Value((a2_67739 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t145753[] = {K_67725, ({ const Value t145754[] = {Value((20.0 + e_67738))}; call(r_67728, undefined, t145754, uint32_t(1)); })}; call(G.pane2_2143, undefined, t145753, uint32_t(2)); }), Value(true)}; invoke(t145751, NM(112), SITE(98951), t145752, uint32_t(6)); }); });
(void)({ const Value t145755 = P15_67729; ({ const Value t145756[] = {Value((a2_67739 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t145757[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_67730, undefined, t145757, uint32_t(1)); }), Value(false)}; invoke(t145755, NM(112), SITE(98952), t145756, uint32_t(6)); }); });
if (less(get(get(K_67725, NM(191), SITE(98953)), NM(223), SITE(98954)), Value(0.01), 1)) {
{
(void)({ const Value t145760 = ({ const Value t145758 = K_67725; ({ const Value t145759[] = {G.WARM11_2138, get(get(K_67725, NM(191), SITE(98955)), NM(223), SITE(98956))}; invoke(t145758, NM(262), SITE(98957), t145759, uint32_t(2)); }); }); set(c2_67735, NM(27), t145760, SITE(98958)); t145760; });
(void)({ const Value t145761 = c2_67735; ({ const Value t145762[] = {Value((num(({ const Value t145763 = P15_67729; ({ const Value t145764[] = {Value((a2_67739 + 1.62))}; invoke(t145763, NM(113), SITE(98959), t145764, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t145765 = P15_67729; ({ const Value t145766[] = {Value(2.2)}; invoke(t145765, NM(270), SITE(98960), t145766, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t145761, NM(46), SITE(98961), t145762, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t145767 = P15_67729; ({ const Value t145768[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_67731 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_67731 * 4.3))), Value(2.8)})}), roof5_67734}; invoke(t145767, NM(274), SITE(98962), t145768, uint32_t(2)); }); });
Value eave_67736 = listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_67731 * 4.3))), Value(3.3)})});
if (less(get(get(K_67725, NM(191), SITE(98963)), NM(223), SITE(98964)), Value(0.01), 1)) {
(void)({ const Value t145769[] = {K_67725, P15_67729, listed({eave_67736}), ({ Value t145771 = G.NEON2_2141; element(t145771, ({ Value t145770 = G.COLS2_2174; element(t145770, Jmod(num(get(i_67726, NM(136), SITE(98965))), 6.0)); })); }), Value(1.0)}; call(G.tube3_2146, undefined, t145769, uint32_t(5)); });
} else {
(void)({ const Value t145772[] = {c2_67735, ({ const Value t145773 = eave_67736; ({ const Value t145774[] = {Value(function(w10856, "", 1, {P15_67729}, 2))}; invoke(t145773, NM(16), SITE(98966), t145774, uint32_t(1)); }); })}; call(G.strung_456, undefined, t145772, uint32_t(2)); });
}
(void)({ const Value t145775 = P15_67729; ({ const Value t145776[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall5_67732}; invoke(t145775, NM(274), SITE(98967), t145776, uint32_t(2)); }); });
(void)({ const Value t145777 = P15_67729; ({ const Value t145778[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof5_67734}; invoke(t145777, NM(274), SITE(98968), t145778, uint32_t(2)); }); });
(void)({ const Value t145779 = P15_67729; ({ const Value t145780[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t145781 = K_67725; ({ const Value t145782[] = {({ const Value t145783 = K_67725; ({ const Value t145784[] = {({ const Value t145785 = get(K_67725, NM(191), SITE(98969)); ({ const Value t145786[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t145785, NM(296), SITE(98970), t145786, uint32_t(1)); }); }), G.WARM11_2138, Value((0.75 * num(get(get(K_67725, NM(191), SITE(98971)), NM(223), SITE(98972)))))}; invoke(t145783, NM(263), SITE(98973), t145784, uint32_t(3)); }); })}; invoke(t145781, NM(262), SITE(98974), t145782, uint32_t(1)); }); })}; invoke(t145779, NM(274), SITE(98975), t145780, uint32_t(2)); }); });
(void)({ const Value t145787 = P15_67729; ({ const Value t145788[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t145787, NM(275), SITE(98976), t145788, uint32_t(1)); }); });
(void)({ const Value t145789 = P15_67729; ({ const Value t145790[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_67733}; invoke(t145789, NM(112), SITE(98977), t145790, uint32_t(5)); }); });
(void)({ const Value t145791 = P15_67729; ({ const Value t145792[] = {TX(7564), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t145793 = K_67725; ({ const Value t145794[] = {G.WHITE10_2137, Value(0.8)}; invoke(t145793, NM(262), SITE(98978), t145794, uint32_t(2)); }); })}; invoke(t145791, NM(39), SITE(98979), t145792, uint32_t(5)); }); });
if (less(({ const Value t145795[] = {Value(3.0)}; call(r_67728, undefined, t145795, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t145796 = P15_67729; ({ const Value t145797[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t145798[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_67730, undefined, t145798, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T5_67727, NM(264), SITE(98980))))))}; invoke(t145796, NM(275), SITE(98981), t145797, uint32_t(3)); }); });
Value l2_67742 = Value(array());
{ double e_67743 = 0.0;
for (; (e_67743 < 11.0); (e_67743 = (e_67743 + 1.0))) {
{
double t_67744 = ((-0.35) + ((e_67743 / 10.0) * 3.85));
(void)({ const Value t145800 = l2_67742; ({ const Value t145801[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_67744) * 1.4))), Value((8.3 + (std::sin(t_67744) * 1.2)))}), listed({Value((37.2 + (std::cos(t_67744) * 2.3))), Value((7.9 + (std::sin(t_67744) * 1.0)))})})}; invoke(t145800, NM(2), SITE(98982), t145801, uint32_t(1)); }); });
}
} }
(void)({ const Value t145802 = P15_67729; ({ const Value t145803[] = {l2_67742, ({ const Value t145804[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_67730, undefined, t145804, uint32_t(1)); }), Value(1.5)}; invoke(t145802, NM(275), SITE(98983), t145803, uint32_t(3)); }); });
}
}
(void)f2579(K_67725, P15_67729, (-17.0), made(SHAPE(1677), {get(i_67726, NM(136), SITE(98984)), ({ Value t145805 = get(G.NAMES6_2173, NM(3064), SITE(98985)); element(t145805, Jmod(num(get(i_67726, NM(136), SITE(98986))), 6.0)); })}));
Value l_67737 = Value(array());
{ double e_67745 = 0.0;
for (; (e_67745 < 4.0); (e_67745 = (e_67745 + 1.0))) {
if (less(({ const Value t145807[] = {Value((40.0 + e_67745))}; call(r_67728, undefined, t145807, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t145808 = l_67737; ({ const Value t145809[] = {listed({Value((7.0 + (e_67745 * 8.2))), ({ Value t145811 = listed({TX(1386), TX(2047), TX(2139), TX(6678), TX(402)}); element(t145811, double(i32((num(({ const Value t145810[] = {Value((44.0 + e_67745))}; call(r_67728, undefined, t145810, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t145813 = listed({TX(2051), TX(2048), TX(459), TX(7565), TX(7566)}); element(t145813, double(i32((num(({ const Value t145812[] = {Value((48.0 + e_67745))}; call(r_67728, undefined, t145812, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t145814[] = {Value((52.0 + e_67745))}; call(r_67728, undefined, t145814, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t145808, NM(2), SITE(98987), t145809, uint32_t(1)); }); });
}
} }
(void)({ const Value t145815[] = {K_67725, i_67726, Value((num(get(i_67726, NM(138), SITE(98988))) - 6.0)), l_67737}; call(G.cars_2175, undefined, t145815, uint32_t(4)); });
if (less(({ const Value t145816[] = {Value(6.0)}; call(r_67728, undefined, t145816, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t145817[] = {K_67725, Value((1.0 - num(({ const Value t145818[] = {K_67725, ({ const Value t145819[] = {Value(61.0)}; call(r_67728, undefined, t145819, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__2176, undefined, t145818, uint32_t(4)); })))), Value(function(w10857, "", 0, {K_67725, i_67726, r_67728}, 2))}; call(G.shown_2177, undefined, t145817, uint32_t(3)); });
}
return undefined;
}
// function 66354
Value w10872(const Call& c) { (void)c;     Value a2_67895 = c[0]; 
return listed({listed({a2_67895, Value(0.0)}), listed({a2_67895, Value(2.6)})});
}
// function 66378
Value w10873(const Call& c) { (void)c;   const Value K_67885 = c.fn->held_()[0]; const Value i_67886 = c.fn->held_()[1]; Box* e_67902 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_67888 = c.fn->held_()[3];   
return ({ const Value t146438 = K_67885; ({ const Value t146439[] = {TX(1081), ({ Value t146442 = ({ Value t146440 = add(get(i_67886, NM(78), SITE(99358)), Value(24.0)); add(t146440, Value((num(e_67902->v) * 6.0))); }); add(t146442, Value((2.0 * std::sin(num(({ double t146441 = (num(get(K_67885, NM(153), SITE(99359))) * 0.05); add(Value(t146441), e_67902->v); })))))); }), Value((num(get(i_67886, NM(138), SITE(99360))) - 1.0)), made(SHAPE(1679), {Value((less(({ const Value t146443[] = {add(Value(70.0), e_67902->v)}; call(r_67888, undefined, t146443, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t146444 = (num(get(K_67885, NM(153), SITE(99361))) * 0.2); (t146444 + (num(e_67902->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t146445 = listed({TX(7572), TX(7573), TX(7574)}); element(t146445, e_67902->v); }), TX(665), ({ double t146446 = (num(get(K_67885, NM(153), SITE(99362))) * 1.3); add(Value(t146446), e_67902->v); })})}; invoke(t146438, NM(986), SITE(99363), t146439, uint32_t(4)); }); });
}
// function 66735
Value w10916(const Call& c) { (void)c;   const Value K_68134 = c.fn->held_()[0]; const Value X_68143 = c.fn->held_()[1]; const Value q2_68135 = c.fn->held_()[2]; const double dir_68142 = num(c.fn->held_()[3]); const bool on13_68141 = truthy(c.fn->held_()[4]); const double go4_68140 = num(c.fn->held_()[5]); const double span7_68138 = num(c.fn->held_()[6]);   
return ({ const Value t147290 = K_68134; ({ const Value t147291[] = {TX(870), X_68143, get(q2_68135, NM(138), SITE(99941)), made(SHAPE(480), {Value(dir_68142), (on13_68141 ? Value((((go4_68140 * span7_68138) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_68141 ? 0.0 : (-0.25))), TX(7626), TX(7627), Value((num(get(K_68134, NM(153), SITE(99942))) * 2.0))})}; invoke(t147290, NM(986), SITE(99943), t147291, uint32_t(4)); }); });
}
// function 68713
Value w11074(const Call& c) { (void)c;   const Value k_68798 = c.fn->held_()[0];  Value R4_68800 = c[0]; 
return Value((truthy(element(R4_68800, k_68798)) ? 1.0 : 0.0));
}
// function 69504
Value w11139(const Call& c) { (void)c;     Value v_69160 = c[0]; 
return Value((num(v_69160) * 0.93));
}
// beachchairs 71371
Value w11335(const Call& c) { Globals& G = *now_; (void)c;     Value K_70314 = c[0]; Value q2_70315 = c[1]; Value T5_70316 = c[2]; 
if (!truthy(({ const Value t152518[] = {K_70314, q2_70315}; call(G.byWater_2317, undefined, t152518, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t152519[] = {K_70314}; call(G.day7_2321, undefined, t152519, uint32_t(1)); })) || less(get(get(K_70314, NM(150), SITE(103136)), NM(133), SITE(103137)), Value(0.3), 1))) {
return undefined;
}
Value P15_70317 = f139(K_70314, T5_70316, undefined);
{ double e_70318 = 0.0;
for (; (e_70318 < 4.0); (e_70318 = (e_70318 + 1.0))) {
{
double a2_70319 = ((-4.0) + (e_70318 * 2.2));
(void)({ const Value t152521 = P15_70317; ({ const Value t152522[] = {listed({listed({listed({Value((a2_70319 - 0.44)), Value(0.42)}), listed({Value((a2_70319 + 0.26)), Value(0.34)}), listed({Value((a2_70319 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_70319 - 0.4)), Value(0.0)}), listed({Value((a2_70319 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_70319 + 0.3)), Value(0.0)}), listed({Value((a2_70319 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_70319 - 0.44)), Value(0.66)}), listed({Value((a2_70319 + 0.38)), Value(0.62)})})}), ({ Value t152523 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t152523, double(i32(e_70318) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T5_70316, NM(264), SITE(103138))))))}; invoke(t152521, NM(275), SITE(103139), t152522, uint32_t(3)); }); });
if (!(e_70318 == 2.0)) {
(void)({ const Value t152524[] = {K_70314, q2_70315, Value((a2_70319 + 0.06)), made(SHAPE(1748), {({ Value t152525 = listed({TX(1115), TX(969), TX(969), TX(1113)}); element(t152525, e_70318); }), ((e_70318 == 3.0) ? TX(908) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_70318) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_70318)}; call(G.doer_2324, undefined, t152524, uint32_t(5)); });
}
}
} }
return undefined;
}
// basesign 71434
Value w11343(const Call& c) { (void)c;     Value K_70349 = c[0]; Value q2_70350 = c[1]; Value T5_70351 = c[2]; 
Value P15_70352 = f139(K_70349, T5_70351, undefined); double w_70353 = Jmod(std::fabs(num(get(q2_70350, NM(140), SITE(103170)))), 3.0);
if ((w_70353 == 2.0)) {
{
(void)({ const Value t152586 = P15_70352; ({ const Value t152587[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P15_70352, NM(268), SITE(103171)), Value(1.4)}; invoke(t152586, NM(275), SITE(103172), t152587, uint32_t(3)); }); });
(void)({ const Value t152588 = P15_70352; ({ const Value t152589[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t152588, NM(112), SITE(103173), t152589, uint32_t(5)); }); });
(void)({ const Value t152590 = P15_70352; ({ const Value t152591[] = {TX(7996), Value(0.0), Value(2.75), Value(0.6)}; invoke(t152590, NM(39), SITE(103174), t152591, uint32_t(4)); }); });
(void)({ const Value t152592 = P15_70352; ({ const Value t152593[] = {TX(7997), Value(0.0), Value(2.0), Value(0.46)}; invoke(t152592, NM(39), SITE(103175), t152593, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t152594 = P15_70352; ({ const Value t152595[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P15_70352, NM(268), SITE(103176)), Value(1.3)}; invoke(t152594, NM(275), SITE(103177), t152595, uint32_t(3)); }); });
(void)({ const Value t152596 = P15_70352; ({ const Value t152597[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t152596, NM(112), SITE(103178), t152597, uint32_t(5)); }); });
(void)({ const Value t152598 = P15_70352; ({ const Value t152599[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_70353) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t152598, NM(112), SITE(103179), t152599, uint32_t(5)); }); });
(void)({ const Value t152600 = P15_70352; ({ const Value t152601[] = {(truthy(w_70353) ? TX(7998) : TX(7999)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t152600, NM(39), SITE(103180), t152601, uint32_t(4)); }); });
(void)({ const Value t152602 = P15_70352; ({ const Value t152603[] = {(truthy(w_70353) ? TX(8000) : TX(8001)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t152602, NM(39), SITE(103181), t152603, uint32_t(5)); }); });
(void)({ const Value t152604 = P15_70352; ({ const Value t152605[] = {(truthy(w_70353) ? TX(8002) : TX(8003)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t152604, NM(39), SITE(103182), t152605, uint32_t(5)); }); });
return undefined;
}
// dryDay 72757
Value w11459(const Call& c) { Globals& G = *now_; (void)c;     Value e_71065 = c[0]; 
return ({ const Value t154502 = ({ const Value t154501[] = {e_71065}; call(G.day9_2358, undefined, t154501, uint32_t(1)); }); !truthy(t154502) ? t154502 : Value(less(get(get(e_71065, NM(150), SITE(104372)), NM(133), SITE(104373)), Value(0.1), 0)); });
}
// donkeycart 73962
Value w11619(const Call& c) { Globals& G = *now_; (void)c;     Value K_71725 = c[0]; Value q2_71726 = c[1]; Value T5_71727 = c[2]; 
double v_71728 = 1.5; double far7_71729 = 110.0; double u_71730 = Jmod(num(({ double t155527 = ((num(get(K_71725, NM(153), SITE(104842))) * v_71728) / far7_71729); add(Value(t155527), ({ const Value t155525 = T5_71727; ({ const Value t155526[] = {Value(1.0)}; invoke(t155525, NM(157), SITE(104843), t155526, uint32_t(1)); }); })); })), 2.0); double dir_71731 = ((u_71730 < 1.0) ? 1.0 : (-1.0)); double a2_71732 = (((u_71730 < 1.0) ? u_71730 : (2.0 - u_71730)) * far7_71729); double X_71733 = (num(add(get(q2_71726, NM(78), SITE(104844)), Value(a2_71732))) - (far7_71729 / 2.0)); Value P15_71734 = ({ const Value t155528[] = {K_71725, Value(X_71733), get(q2_71726, NM(138), SITE(104845)), get(T5_71727, NM(268), SITE(104846)), Value(dir_71731)}; call(G.spot_2409, undefined, t155528, uint32_t(5)); }); Value wood4_71735 = ({ const Value t155529 = T5_71727; ({ const Value t155530[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t155529, NM(181), SITE(104847), t155530, uint32_t(1)); }); });
(void)({ const Value t155531 = T5_71727; ({ const Value t155532[] = {({ const Value t155533 = P15_71734; ({ const Value t155534[] = {Value(0.0)}; invoke(t155533, NM(113), SITE(104848), t155534, uint32_t(1)); }); }), ({ const Value t155535 = P15_71734; ({ const Value t155536[] = {Value(0.0)}; invoke(t155535, NM(270), SITE(104849), t155536, uint32_t(1)); }); }), Value(1.6)}; invoke(t155531, NM(340), SITE(104850), t155532, uint32_t(3)); }); });
(void)({ const Value t155537 = K_71725; ({ const Value t155538[] = {TX(8115), Value((X_71733 + (dir_71731 * 2.7))), add(get(q2_71726, NM(138), SITE(104851)), Value(0.5)), made(SHAPE(1797), {Value(dir_71731), Value((a2_71732 + 0.6)), Value((num(get(K_71725, NM(153), SITE(104852))) * 2.0))})}; invoke(t155537, NM(986), SITE(104853), t155538, uint32_t(4)); }); });
(void)({ const Value t155539 = P15_71734; ({ const Value t155540[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_71735, Value(Jmax(1.4, (0.08 * num(get(P15_71734, NM(264), SITE(104854))))))}; invoke(t155539, NM(275), SITE(104855), t155540, uint32_t(3)); }); });
(void)({ const Value t155541 = P15_71734; ({ const Value t155542[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_71735}; invoke(t155541, NM(274), SITE(104856), t155542, uint32_t(2)); }); });
(void)({ const Value t155543 = P15_71734; ({ const Value t155544[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t155545 = K_71725; ({ const Value t155546[] = {G.BLACK9_2405, Value(0.25)}; invoke(t155545, NM(262), SITE(104857), t155546, uint32_t(2)); }); }), Value(0.7)}; invoke(t155543, NM(275), SITE(104858), t155544, uint32_t(3)); }); });
if (less(({ const Value t155547 = T5_71727; ({ const Value t155548[] = {Value(2.0)}; invoke(t155547, NM(157), SITE(104859), t155548, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_71737 = 0.0;
for (; (e_71737 < 3.0); (e_71737 = (e_71737 + 1.0))) {
(void)({ const Value t155550 = P15_71734; ({ const Value t155551[] = {listed({listed({Value(((-1.4) + (e_71737 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_71737 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_71737 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_71737 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_71737 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_71737 * 0.5))), Value(1.12)})}), ({ const Value t155552 = T5_71727; ({ const Value t155553[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t155552, NM(181), SITE(104860), t155553, uint32_t(1)); }); })}; invoke(t155550, NM(274), SITE(104861), t155551, uint32_t(2)); }); });
} }
} else {
{ double e_71738 = 0.0;
for (; (e_71738 < 5.0); (e_71738 = (e_71738 + 1.0))) {
(void)({ const Value t155555 = P15_71734; ({ const Value t155556[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_71738 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_71738 * 0.08)))})})}), ({ const Value t155557 = T5_71727; ({ const Value t155558[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t155557, NM(181), SITE(104862), t155558, uint32_t(1)); }); }), Value(1.6)}; invoke(t155555, NM(275), SITE(104863), t155556, uint32_t(3)); }); });
} }
}
Value S37_71736 = ({ const Value t155559[] = {K_71725, Value((X_71733 + (dir_71731 * 0.7))), get(q2_71726, NM(138), SITE(104864)), get(T5_71727, NM(268), SITE(104865)), Value(dir_71731), ({ const Value t155560 = P15_71734; ({ const Value t155561[] = {Value(0.72)}; invoke(t155560, NM(270), SITE(104866), t155561, uint32_t(1)); }); })}; call(G.spot_2409, undefined, t155559, uint32_t(6)); });
(void)({ const Value t155562 = K_71725; ({ const Value t155563[] = {get(K_71725, NM(159), SITE(104867)), ({ const Value t155564 = S37_71736; ({ const Value t155565[] = {Value(0.0)}; invoke(t155564, NM(113), SITE(104868), t155565, uint32_t(1)); }); }), ({ const Value t155566 = S37_71736; ({ const Value t155567[] = {Value(0.0)}; invoke(t155566, NM(270), SITE(104869), t155567, uint32_t(1)); }); }), get(S37_71736, NM(264), SITE(104870)), ({ Obj* t155568 = object(5); copyInto(t155568, ({ const Value t155569 = K_71725; ({ const Value t155570[] = {get(q2_71726, NM(140), SITE(104871))}; invoke(t155569, NM(378), SITE(104872), t155570, uint32_t(1)); }); })); t155568->put(NM(144), Value(dir_71731)); t155568->put(NM(49), get(T5_71727, NM(268), SITE(104873))); t155568->put(NM(153), get(K_71725, NM(153), SITE(104874))); t155568->put(NM(143), TX(969)); Value{t155568}; })}; invoke(t155562, NM(1520), SITE(104875), t155563, uint32_t(5)); }); });
(void)({ const Value t155571 = P15_71734; ({ const Value t155572[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t155573 = T5_71727; ({ const Value t155574[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t155573, NM(181), SITE(104876), t155574, uint32_t(1)); }); }), Value(true)}; invoke(t155571, NM(261), SITE(104877), t155572, uint32_t(5)); }); });
(void)({ const Value t155575 = P15_71734; ({ const Value t155576[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t155577 = T5_71727; ({ const Value t155578[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t155577, NM(181), SITE(104878), t155578, uint32_t(1)); }); })}; invoke(t155575, NM(261), SITE(104879), t155576, uint32_t(4)); }); });
(void)({ const Value t155579 = K_71725; ({ const Value t155580[] = {TX(8115), Value((X_71733 + (dir_71731 * 2.6))), Value((num(get(q2_71726, NM(138), SITE(104880))) - 0.5)), made(SHAPE(1798), {Value(dir_71731), Value(a2_71732), Value((num(get(K_71725, NM(153), SITE(104881))) * 2.2)), made(SHAPE(1233), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t155579, NM(986), SITE(104882), t155580, uint32_t(4)); }); });
if (less(({ const Value t155581 = T5_71727; ({ const Value t155582[] = {Value(3.0)}; invoke(t155581, NM(157), SITE(104883), t155582, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155583 = K_71725; ({ const Value t155584[] = {TX(608), Value((X_71733 - (dir_71731 * 3.0))), get(q2_71726, NM(138), SITE(104884)), made(SHAPE(426), {Value(dir_71731), Value((a2_71732 / 0.3)), TX(8116), Value((num(get(K_71725, NM(153), SITE(104885))) * 5.0))})}; invoke(t155583, NM(986), SITE(104886), t155584, uint32_t(4)); }); });
}
return undefined;
}
// pumpWheel 74313
Value w11661(const Call& c) { Globals& G = *now_; (void)c;     Value K_71948 = c[0]; Value P15_71949 = c[1]; Value mat5_71950 = c[2]; Value x_71951 = c[3]; Value t156257 = c[4]; if (t156257.undef()) t156257 = Value(8.4); Value h4_71952 = t156257; 
Value steel_71953 = ({ const Value t156258[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_71950, undefined, t156258, uint32_t(1)); });
(void)({ const Value t156259 = P15_71949; ({ const Value t156260[] = {listed({listed({listed({Value((num(x_71951) - 1.2)), Value(0.0)}), listed({x_71951, h4_71952})}), listed({listed({add(x_71951, Value(1.2)), Value(0.0)}), listed({x_71951, h4_71952})}), listed({listed({Value((num(x_71951) - 0.85)), Value((num(h4_71952) * 0.3))}), listed({add(x_71951, Value(0.85)), Value((num(h4_71952) * 0.3))})}), listed({listed({Value((num(x_71951) - 0.55)), Value((num(h4_71952) * 0.56))}), listed({add(x_71951, Value(0.55)), Value((num(h4_71952) * 0.56))})}), listed({listed({Value((num(x_71951) - 1.15)), Value(0.1)}), listed({add(x_71951, Value(0.8)), Value((num(h4_71952) * 0.3))})}), listed({listed({add(x_71951, Value(0.85)), Value((num(h4_71952) * 0.3))}), listed({Value((num(x_71951) - 0.55)), Value((num(h4_71952) * 0.56))})})}), steel_71953, Value(Jmax(1.0, (0.11 * num(get(P15_71949, NM(264), SITE(105315))))))}; invoke(t156259, NM(275), SITE(105316), t156260, uint32_t(3)); }); });
(void)({ const Value t156261 = P15_71949; ({ const Value t156262[] = {listed({listed({Value((num(x_71951) - 1.2)), add(h4_71952, Value(0.1))}), listed({Value((num(x_71951) - 3.1)), add(h4_71952, Value(0.8))}), listed({Value((num(x_71951) - 3.1)), Value((num(h4_71952) - 0.5))})}), steel_71953}; invoke(t156261, NM(274), SITE(105317), t156262, uint32_t(2)); }); });
(void)({ const Value t156263[] = {K_71948, P15_71949, x_71951, add(h4_71952, Value(0.1)), Value(1.7), Value(14.0), steel_71953}; call(G.wheel5_2437, undefined, t156263, uint32_t(7)); });
return undefined;
}
// function 74454
Value w11680(const Call& c) { (void)c;   const Value T5_72058 = c.fn->held_()[0]; const Value K_72056 = c.fn->held_()[1]; const Value i_72057 = c.fn->held_()[2];  const Value t156562 = listOf(c[0]); Value k_72064 = element(t156562, 0.0); Value x_72065 = element(t156562, 1.0); Value d_72066 = element(t156562, 2.0); Value j_72067 = c[1]; 
if (less(({ const Value t156563 = T5_72058; ({ const Value t156564[] = {add(Value(20.0), j_72067)}; invoke(t156563, NM(157), SITE(105517), t156564, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t156565 = K_72056; ({ const Value t156566[] = {k_72064, add(get(i_72057, NM(78), SITE(105518)), x_72065), ({ Value t156567 = get(i_72057, NM(138), SITE(105519)); add(t156567, Value((equal(k_72064, TX(1445)) ? 5.0 : (Jmod(num(j_72067), 3.0) * 1.4)))); }), made(SHAPE(1806), {d_72066, Value(((std::sin(({ double t156568 = (num(get(K_72056, NM(153), SITE(105520))) * 0.16); (t156568 + (num(j_72067) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_72056, NM(153), SITE(105521)), j_72067), Value((equal(k_72064, TX(1445)) ? 1.0 : 0.4))})}; invoke(t156565, NM(986), SITE(105522), t156566, uint32_t(4)); }); });
}
return undefined;
}
// function 75896
Value w11817(const Call& c) { (void)c;   const Value P15_72703 = c.fn->held_()[0]; const Value mat5_72704 = c.fn->held_()[1]; const Value S37_72702 = c.fn->held_()[2];   
{ double k_72706 = 0.0;
for (; (k_72706 < 2.0); (k_72706 = (k_72706 + 1.0))) {
{ double e_72707 = 0.0;
for (; (e_72707 < 9.0); (e_72707 = (e_72707 + 1.0))) {
{
double x_72708 = ({ double t158638 = ((-1.75) + (e_72707 * 0.43)); (t158638 + (k_72706 * 0.06)); }); double y_72709 = (0.08 + (k_72706 * 0.22));
(void)({ const Value t158639 = P15_72703; ({ const Value t158640[] = {listed({listed({Value((x_72708 - 0.15)), Value(y_72709)}), listed({Value((x_72708 - 0.15)), Value((y_72709 + 0.13))}), listed({Value(x_72708), Value((y_72709 + 0.1))}), listed({Value((x_72708 + 0.16)), Value((y_72709 + 0.05))}), listed({Value((x_72708 + 0.16)), Value(y_72709)})}), ({ const Value t158641[] = {({ Value t158644 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t158644, Jmod(double(i32(num(({ double t158643 = ({ double t158642 = (e_72707 * 2.0); (t158642 + k_72706); }); add(Value(t158643), get(S37_72702, NM(140), SITE(106904))); }))) & i32(31.0)), 5.0)); })}; call(mat5_72704, undefined, t158641, uint32_t(1)); }), Value(false)}; invoke(t158639, NM(274), SITE(106905), t158640, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// lanterns 76036
Value w11835(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72765 = c[0]; 
const Value t158836 = S37_72765; needObject(t158836); Value P15_72766 = get(t158836, NM(677), SITE(107005)); Value mat5_72767 = get(t158836, NM(269), SITE(107006)); Value K_72768 = get(t158836, NM(1029), SITE(107007));
(void)({ const Value t158837 = P15_72766; ({ const Value t158838[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_72765, NM(665), SITE(107008)), get(S37_72765, NM(587), SITE(107009))}; invoke(t158837, NM(275), SITE(107010), t158838, uint32_t(3)); }); });
{ double e_72769 = 0.0;
for (; (e_72769 < 5.0); (e_72769 = (e_72769 + 1.0))) {
{
double x_72770 = ((-1.5) + (e_72769 * 0.76)); double h4_72771 = (1.9 - (0.28 * double(i32(e_72769) & i32(1.0)))); Value q2_72772 = ({ Value t158840 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t158840, Jmod(e_72769, 3.0)); });
(void)({ const Value t158841 = P15_72766; ({ const Value t158842[] = {listed({listed({listed({Value(x_72770), Value(2.35)}), listed({Value(x_72770), Value((h4_72771 + 0.26))})})}), get(S37_72765, NM(268), SITE(107011)), Value(0.8)}; invoke(t158841, NM(275), SITE(107012), t158842, uint32_t(3)); }); });
(void)({ const Value t158843 = P15_72766; ({ const Value t158844[] = {listed({listed({Value((x_72770 - 0.09)), Value((h4_72771 - 0.3))}), listed({Value((x_72770 - 0.2)), Value(h4_72771)}), listed({Value((x_72770 - 0.1)), Value((h4_72771 + 0.26))}), listed({Value((x_72770 + 0.1)), Value((h4_72771 + 0.26))}), listed({Value((x_72770 + 0.2)), Value(h4_72771)}), listed({Value((x_72770 + 0.09)), Value((h4_72771 - 0.3))})}), ({ const Value t158845 = K_72768; ({ const Value t158846[] = {({ const Value t158847 = K_72768; ({ const Value t158848[] = {({ const Value t158849 = get(K_72768, NM(191), SITE(107013)); ({ const Value t158850[] = {q2_72772}; invoke(t158849, NM(296), SITE(107014), t158850, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t158851 = (0.8 * num(get(S37_72765, NM(224), SITE(107015)))); (t158851 * num(get(S37_72765, NM(964), SITE(107016)))); }))}; invoke(t158847, NM(263), SITE(107017), t158848, uint32_t(3)); }); })}; invoke(t158845, NM(262), SITE(107018), t158846, uint32_t(1)); }); })}; invoke(t158843, NM(274), SITE(107019), t158844, uint32_t(2)); }); });
if (less(get(S37_72765, NM(224), SITE(107020)), Value(0.03), 1)) {
(void)({ const Value t158852[] = {K_72768, ({ const Value t158853 = P15_72766; ({ const Value t158854[] = {Value(x_72770)}; invoke(t158853, NM(113), SITE(107021), t158854, uint32_t(1)); }); }), ({ const Value t158855 = P15_72766; ({ const Value t158856[] = {Value(h4_72771)}; invoke(t158855, NM(270), SITE(107022), t158856, uint32_t(1)); }); }), Value((1.3 * num(get(S37_72765, NM(264), SITE(107023))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t158857 = (0.34 * num(get(S37_72765, NM(224), SITE(107024)))); (t158857 * num(get(S37_72765, NM(964), SITE(107025)))); }))}; call(G.glow2_2145, undefined, t158852, uint32_t(6)); });
}
}
} }
(void)({ const Value t158858 = S37_72765; ({ const Value t158859[] = {Value(function(w11836, "", 0, {P15_72766, mat5_72767, S37_72765}, 2))}; invoke(t158858, NM(1077), SITE(107026), t158859, uint32_t(1)); }); });
(void)({ const Value t158860[] = {S37_72765, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_2461, undefined, t158860, uint32_t(4)); });
(void)({ const Value t158861[] = {S37_72765, Value(2.5)}; call(G.seller_2470, undefined, t158861, uint32_t(2)); });
(void)({ const Value t158862[] = {S37_72765, listed({Value((-0.6))})}; call(G.buyers_2471, undefined, t158862, uint32_t(2)); });
return undefined;
}
// kinds 76106
Value w11844(const Call& c) { Globals& G = *now_; (void)c;     Value R4_72792 = c[0]; 
return ({ Value t158936 = G.SETS2_2474; element(t158936, get(R4_72792, NM(1584), SITE(107064))); });
}
// goatmarket 76171
Value w11848(const Call& c) { Globals& G = *now_; (void)c;     Value K_72801 = c[0]; Value i_72802 = c[1]; Value T5_72803 = c[2]; 
Value r_72804 = get(T5_72803, NM(157), SITE(107073)); Value z_72805 = get(i_72802, NM(138), SITE(107074)); Value mat5_72806 = get(T5_72803, NM(269), SITE(107075)); Value P15_72807 = ({ const Value t158954[] = {K_72801, ({ const Value t158955 = K_72801; ({ const Value t158956[] = {get(i_72802, NM(78), SITE(107076)), z_72805}; invoke(t158955, NM(322), SITE(107077), t158956, uint32_t(2)); }); }), add(({ const Value t158957 = K_72801; ({ const Value t158958[] = {({ const Value t158959 = get(K_72801, NM(79), SITE(107078)); ({ const Value t158960[] = {get(i_72802, NM(78), SITE(107079)), z_72805}; invoke(t158959, NM(54), SITE(107080), t158960, uint32_t(2)); }); }), z_72805}; invoke(t158957, NM(323), SITE(107081), t158958, uint32_t(2)); }); }), Value(1.0)), get(T5_72803, NM(264), SITE(107082)), get(T5_72803, NM(49), SITE(107083))}; call(G.pen4_2144, undefined, t158954, uint32_t(5)); }); Value wood4_72808 = ({ const Value t158961[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_72806, undefined, t158961, uint32_t(1)); });
if ((({ Value t158964 = ({ const Value t158962 = P15_72807; ({ const Value t158963[] = {Value((-34.0))}; invoke(t158962, NM(113), SITE(107084), t158963, uint32_t(1)); }); }); less(t158964, get(K_72801, NM(326), SITE(107085)), 1); }) || ({ Value t158967 = ({ const Value t158965 = P15_72807; ({ const Value t158966[] = {Value(34.0)}; invoke(t158965, NM(113), SITE(107086), t158966, uint32_t(1)); }); }); less(t158967, get(get(K_72801, NM(112), SITE(107087)), NM(7), SITE(107088)), 0); }))) {
return undefined;
}
for (Walk t158968(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t158968.next();) { Value a2_72811 = t158968.now();
(void)({ Value t158970 = add(get(i_72802, NM(78), SITE(107089)), a2_72811); Value t158971 = add(z_72805, Value(2.5)); Value t158972 = add(Value(6.0), ({ const Value t158969[] = {Value(1.0)}; call(r_72804, undefined, t158969, uint32_t(1)); })); f2750(K_72801, TX(2120), t158970, t158971, t158972, Value(double(i32(num(add(get(i_72802, NM(136), SITE(107090)), a2_72811))) & i32(15.0))), mat5_72806, undefined, undefined); });
}
Value back5_72809 = Value(array()); Value front6_72810 = Value(array());
{ double e_72812 = 0.0;
for (; (e_72812 <= 12.0); (e_72812 = (e_72812 + 1.0))) {
(void)({ const Value t158974 = back5_72809; ({ const Value t158975[] = {listed({listed({Value(((-24.0) + (e_72812 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_72812 * 4.0))), Value(1.5)})})}; invoke(t158974, NM(2), SITE(107091), t158975, uint32_t(1)); }); });
} }
(void)({ const Value t158976 = back5_72809; ({ const Value t158977[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t158976, NM(2), SITE(107092), t158977, uint32_t(2)); }); });
(void)({ const Value t158978 = P15_72807; ({ const Value t158979[] = {back5_72809, wood4_72808, Value(1.2)}; invoke(t158978, NM(275), SITE(107093), t158979, uint32_t(3)); }); });
(void)({ const Value t158980[] = {K_72801, ({ const Value t158981[] = {K_72801, get(i_72802, NM(136), SITE(107094)), Value((-1.0))}; call(G.day10_2398, undefined, t158981, uint32_t(3)); }), Value(function(w11849, "", 0, {K_72801, i_72802, z_72805, P15_72807, mat5_72806}, 2))}; call(G.show_2400, undefined, t158980, uint32_t(3)); });
(void)({ const Value t158982 = K_72801; ({ const Value t158983[] = {made(SHAPE(1808), {TX(1389), add(get(i_72802, NM(78), SITE(107095)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(8122), Value(0.0), Value(1.0), Value(true), TX(7504)}), Value((num(z_72805) - 1.4)), Value(function(w11851, "", 1, {K_72801, z_72805}, 2))}; invoke(t158982, NM(1510), SITE(107096), t158983, uint32_t(3)); }); });
(void)({ front6_72810; undefined; });
return undefined;
}
// glow3 76315
Value w11869(const Call& c) { (void)c;     Value K_72884 = c[0]; Value x_72885 = c[1]; Value y_72886 = c[2]; Value r_72887 = c[3]; Value col_72888 = c[4]; Value a2_72889 = c[5]; 
if ((less(a2_72889, Value(0.02), 0) || less(r_72887, Value(1.0), 0))) {
return undefined;
}
const Value t159144 = K_72884; needObject(t159144); Value c2_72890 = get(t159144, NM(159), SITE(107205)); Value g_72891 = ({ const Value t159145 = c2_72890; ({ const Value t159146[] = {x_72885, y_72886, Value(0.0), x_72885, y_72886, r_72887}; invoke(t159145, NM(44), SITE(107206), t159146, uint32_t(6)); }); });
(void)({ const Value t159147 = g_72891; ({ const Value t159148[] = {Value(0.0), ({ const Value t159149 = K_72884; ({ const Value t159150[] = {col_72888, a2_72889}; invoke(t159149, NM(262), SITE(107207), t159150, uint32_t(2)); }); })}; invoke(t159147, NM(45), SITE(107208), t159148, uint32_t(2)); }); });
(void)({ const Value t159151 = g_72891; ({ const Value t159152[] = {Value(0.4), ({ const Value t159153 = K_72884; ({ const Value t159154[] = {col_72888, Value((num(a2_72889) * 0.34))}; invoke(t159153, NM(262), SITE(107209), t159154, uint32_t(2)); }); })}; invoke(t159151, NM(45), SITE(107210), t159152, uint32_t(2)); }); });
(void)({ const Value t159155 = g_72891; ({ const Value t159156[] = {Value(1.0), ({ const Value t159157 = K_72884; ({ const Value t159158[] = {col_72888, Value(0.0)}; invoke(t159157, NM(262), SITE(107211), t159158, uint32_t(2)); }); })}; invoke(t159155, NM(45), SITE(107212), t159156, uint32_t(2)); }); });
(void)({ const Value t159159 = g_72891; set(c2_72890, NM(27), t159159, SITE(107213)); t159159; });
(void)({ const Value t159160 = c2_72890; ({ const Value t159161[] = {Value((num(x_72885) - num(r_72887))), Value((num(y_72886) - num(r_72887))), Value((num(r_72887) * 2.0)), Value((num(r_72887) * 2.0))}; invoke(t159160, NM(46), SITE(107214), t159161, uint32_t(4)); }); });
return undefined;
}
// thicket 76544
Value w11897(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73086 = c[0]; 
Value m3_73087 = Value(array());
(void)f11898(6.0, 0.46, 0.13, 0.15, 0.15, 0.0, m3_73087, s2_73086);
(void)f11898(5.0, 0.34, 0.32, 0.15, 0.14, 10.0, m3_73087, s2_73086);
(void)f11898(3.0, 0.2, (0.45 + (0.06 * num(({ const Value t159476[] = {s2_73086, Value(5.0)}; call(G.hash_259, undefined, t159476, uint32_t(2)); })))), 0.14, 0.14, 20.0, m3_73087, s2_73086);
return ({ const Value t159477[] = {m3_73087}; call(G.many3_2502, undefined, t159477, uint32_t(1)); });
}
// scoot 78020
Value w11987(const Call& c) { Globals& G = *now_; (void)c;     Value K_73734 = c[0]; Value X_73735 = c[1]; Value z_73736 = c[2]; Value k_73737 = c[3]; Value t161404 = c[4]; if (t161404.undef()) t161404 = Value(1.0); Value dir_73738 = t161404; 
return ({ const Value t161405 = K_73734; ({ const Value t161406[] = {made(SHAPE(461), {TX(1264), X_73735, dir_73738, Value(0.0), Value(1.84), ({ Value t161407 = G.BIKES_2551; element(t161407, Jmod(num(k_73737), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_73736, (less(z_73736, Value(52.0), 0) ? get(get(K_73734, NM(149), SITE(108549)), NM(42), SITE(108550)) : Value(function(w11988, "", 1, {K_73734, z_73736}, 2)))}; invoke(t161405, NM(1510), SITE(108551), t161406, uint32_t(3)); }); });
}
// liondance 78538
Value w12028(const Call& c) { Globals& G = *now_; (void)c;     Value K_74135 = c[0]; Value q2_74136 = c[1]; Value T5_74137 = c[2]; 
Value P15_74138 = ({ const Value t162502[] = {K_74135, get(T5_74137, NM(7), SITE(109378)), get(T5_74137, NM(8), SITE(109379)), get(T5_74137, NM(264), SITE(109380)), get(T5_74137, NM(268), SITE(109381))}; call(G.pen5_2492, undefined, t162502, uint32_t(5)); }); Value f3_74139 = get(T5_74137, NM(181), SITE(109382)); Value t_74140 = get(K_74135, NM(153), SITE(109383)); double hop2_74141 = (std::fabs(std::sin((num(t_74140) * 2.4))) * 0.3); Value red_74142 = ({ const Value t162503[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_74139, undefined, t162503, uint32_t(1)); }); Value gold2_74143 = ({ const Value t162504[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_74139, undefined, t162504, uint32_t(1)); });
for (Walk t162505(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t162505.next();) { Value a2_74145 = t162505.now();
(void)({ const Value t162506 = P15_74138; ({ const Value t162507[] = {listed({listed({listed({a2_74145, Value(0.85)}), listed({add(a2_74145, Value((0.12 * std::sin(({ double t162508 = (num(t_74140) * 7.0); (t162508 + (num(a2_74145) * 5.0)); }))))), Value(0.0)})})}), gold2_74143, Value(Jmax(2.0, (0.16 * num(get(T5_74137, NM(264), SITE(109384))))))}; invoke(t162506, NM(275), SITE(109385), t162507, uint32_t(3)); }); });
}
(void)({ const Value t162509 = P15_74138; ({ const Value t162510[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_74141 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_74141)), Value(0.9), Value((1.5 + hop2_74141))}), listed({Value(0.9), Value((0.8 + hop2_74141))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_74142}; invoke(t162509, NM(512), SITE(109386), t162510, uint32_t(2)); }); });
(void)({ const Value t162511 = P15_74138; ({ const Value t162512[] = {({ const Value t162513 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t162514[] = {Value(function(w12029, "", 1, {Value(hop2_74141)}, 2))}; invoke(t162513, NM(16), SITE(109387), t162514, uint32_t(1)); }); }), gold2_74143, Value(1.4)}; invoke(t162511, NM(275), SITE(109388), t162512, uint32_t(3)); }); });
Value h4_74144 = ({ const Value t162515[] = {K_74135, ({ const Value t162516 = P15_74138; ({ const Value t162517[] = {Value(1.15)}; invoke(t162516, NM(113), SITE(109389), t162517, uint32_t(1)); }); }), ({ const Value t162518 = P15_74138; ({ const Value t162519[] = {Value((1.3 + hop2_74141))}; invoke(t162518, NM(270), SITE(109390), t162519, uint32_t(1)); }); }), get(T5_74137, NM(264), SITE(109391)), get(T5_74137, NM(268), SITE(109392))}; call(G.pen5_2492, undefined, t162515, uint32_t(5)); });
(void)({ const Value t162520 = h4_74144; ({ const Value t162521[] = {Value(0.0), Value(0.15), Value(0.52), red_74142, Value(true)}; invoke(t162520, NM(261), SITE(109393), t162521, uint32_t(5)); }); });
(void)({ const Value t162522 = h4_74144; ({ const Value t162523[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t162524[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_74139, undefined, t162524, uint32_t(1)); }), Value(true)}; invoke(t162522, NM(261), SITE(109394), t162523, uint32_t(5)); }); });
(void)({ const Value t162525 = h4_74144; ({ const Value t162526[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t162527[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_74139, undefined, t162527, uint32_t(1)); })}; invoke(t162525, NM(261), SITE(109395), t162526, uint32_t(4)); }); });
(void)({ const Value t162528 = h4_74144; ({ const Value t162529[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_74140) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold2_74143}; invoke(t162528, NM(274), SITE(109396), t162529, uint32_t(2)); }); });
(void)({ const Value t162530 = h4_74144; ({ const Value t162531[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold2_74143, Value(1.6)}; invoke(t162530, NM(275), SITE(109397), t162531, uint32_t(3)); }); });
(void)({ const Value t162532 = K_74135; ({ const Value t162533[] = {add(get(q2_74136, NM(78), SITE(109398)), Value(3.4)), get(q2_74136, NM(138), SITE(109399)), ({ Obj* t162534 = object(3); copyInto(t162534, ({ const Value t162535 = K_74135; ({ const Value t162536[] = {get(q2_74136, NM(140), SITE(109400))}; invoke(t162535, NM(378), SITE(109401), t162536, uint32_t(1)); }); })); t162534->put(NM(143), TX(719)); t162534->put(NM(144), Value(1.0)); Value{t162534}; })}; invoke(t162532, NM(156), SITE(109402), t162533, uint32_t(3)); }); });
(void)({ const Value t162537 = P15_74138; ({ const Value t162538[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_74142}; invoke(t162537, NM(112), SITE(109403), t162538, uint32_t(5)); }); });
{ double e_74147 = 0.0;
for (; (e_74147 < 6.0); (e_74147 = (e_74147 + 1.0))) {
(void)({ const Value t162540 = K_74135; ({ const Value t162541[] = {Value(({ double t162542 = (num(get(q2_74136, NM(78), SITE(109404))) - 3.0); (t162542 - (e_74147 * 0.7)); })), add(get(q2_74136, NM(138), SITE(109405)), Value(0.3)), ({ Obj* t162543 = object(4); copyInto(t162543, ({ const Value t162544 = K_74135; ({ const Value t162545[] = {({ Value t162546 = get(q2_74136, NM(140), SITE(109406)); add(t162546, Value(e_74147)); })}; invoke(t162544, NM(378), SITE(109407), t162545, uint32_t(1)); }); })); t162543->put(NM(163), Value(((Jmod(e_74147, 3.0) == 2.0) ? 0.64 : 1.0))); t162543->put(NM(144), Value(1.0)); t162543->put(NM(143), (truthy(double(i32(e_74147) & i32(1.0))) ? TX(1063) : TX(70))); Value{t162543}; })}; invoke(t162540, NM(156), SITE(109408), t162541, uint32_t(3)); }); });
} }
return undefined;
}
// P0 78934
Value w12045(const Call& c) { Globals& G = *now_; (void)c;     Value K_74210 = c[0]; Value T5_74211 = c[1]; Value t162758 = c[2]; if (t162758.undef()) t162758 = Value(1.0); Value dir_74212 = t162758; Value t162759 = c[3]; if (t162759.undef()) t162759 = Value(1.0); Value up6_74213 = t162759; 
(void)({ const double t162760 = 0.9; set(get(K_74210, NM(159), SITE(109538)), NM(182), Value(t162760), SITE(109539)); t162760; });
return ({ const Value t162761[] = {K_74210, get(T5_74211, NM(113), SITE(109540)), add(get(T5_74211, NM(8), SITE(109541)), up6_74213), get(T5_74211, NM(264), SITE(109542)), get(T5_74211, NM(49), SITE(109543)), dir_74212}; call(G.pen5_2492, undefined, t162761, uint32_t(6)); });
}
// region 78943
Value w12048(const Call& c) { (void)c;     Value K_74219 = c[0]; Value X_74220 = c[1]; 
return get(({ const Value t162770 = get(K_74219, NM(149), SITE(109555)); ({ const Value t162771[] = {X_74220}; invoke(t162770, NM(117), SITE(109556), t162771, uint32_t(1)); }); }), NM(120), SITE(109557));
}
// function 80585
Value w12152(const Call& c) { (void)c;     Value e_75049 = c[0]; 
return listed({listed({Value((0.5 + (num(e_75049) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_75049) * 0.12))), Value(2.1)})});
}
// coco 80727
Value w12165(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t165390[] = {Value(7.0), ({ const Value t165391[] = {G.palm4_2508}; call(G.mid3_2521, undefined, t165391, uint32_t(1)); })}; call(G.set7_2500, undefined, t165390, uint32_t(2)); });
}
// ridge4 80732
Value w12169(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75138 = c[0]; Value k_75139 = c[1]; Value x_75140 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t165400[] = {sd_75138, k_75139, x_75140}; call(G.noise_260, undefined, t165400, uint32_t(3)); })))));
}
// atlas 80764
Value w12177(const Call& c) { Globals& G = *now_; (void)c;     Value X_75187 = c[0]; Value z_75188 = c[1]; Value base10_75189 = c[2]; Value k_75190 = c[3]; Value sd_75191 = c[4]; 
Value n3_75192 = ({ const Value t165461[] = {sd_75191, k_75190, X_75187, z_75188}; call(G.roll_2613, undefined, t165461, uint32_t(4)); }); double off3_75193 = Jmax(0.0, (num(z_75188) - 45.0)); double low9_75194 = (({ double t165467 = (num(base10_75189) - ({ double t165464 = (5.0 * num(({ const Value t165462[] = {z_75188, Value(60.0), Value(110.0)}; call(G.ease_258, undefined, t165462, uint32_t(3)); }))); (t165464 * (1.0 - num(({ const Value t165463[] = {z_75188, Value(260.0), Value(420.0)}; call(G.ease_258, undefined, t165463, uint32_t(3)); })))); })); (t165467 + ({ Value t165466 = ({ const Value t165465[] = {z_75188, Value(260.0), Value(900.0)}; call(G.ease_258, undefined, t165465, uint32_t(3)); }); (num(t165466) * (34.0 + (30.0 * num(n3_75192)))); })); }) + (Jmin(off3_75193, 4000.0) * 0.02));
if (less(z_75188, Value(3000.0), 0)) {
return Value((low9_75194 + (less(z_75188, Value(1000.0), 1) ? (60.0 * num(({ const Value t165468[] = {({ const Value t165469[] = {sd_75191, add(k_75190, Value(300.0)), Value((num(X_75187) / ((num(z_75188) * 0.1) + 200.0)))}; call(G.noise_260, undefined, t165469, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_258, undefined, t165468, uint32_t(3)); }))) : 0.0)));
}
Value a2_75195 = ({ const Value t165470[] = {sd_75191, k_75190, Value((num(X_75187) / ((num(z_75188) * 0.13) + 900.0)))}; call(G.ridge4_2614, undefined, t165470, uint32_t(3)); }); Value b_75196 = ({ const Value t165471[] = {sd_75191, add(k_75190, Value(40.0)), Value((num(X_75187) / ((num(z_75188) * 0.04) + 260.0)))}; call(G.ridge4_2614, undefined, t165471, uint32_t(3)); });
return Value((low9_75194 + ({ double t165473 = (less(z_75188, Value(7000.0), 0) ? 300.0 : (less(z_75188, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t165473 * ({ double t165472 = (0.3 + (0.55 * Jpow(num(a2_75195), 1.5))); (t165472 + ((0.2 * num(b_75196)) * num(b_75196))); })); })));
}
// function 83867
Value w12411(const Call& c) { (void)c;     Value __76310 = c[0]; Value e_76311 = c[1]; 
return listed({Value(((-30.0) + (num(e_76311) * 6.0))), Value(6.8)});
}
// th 84030
Value w12443(const Call& c) { (void)c;     Value k_76455 = c[0]; 
return listed({(equal(k_76455, TX(187)) ? listed({TX(8332), TX(8333), TX(8334), TX(8335)}) : (equal(k_76455, TX(2071)) ? listed({TX(8336), TX(8337), TX(8338)}) : listed({TX(8339), TX(8338), TX(8335), TX(8340)}))), listed({TX(8341), TX(8342), TX(8343), TX(8344), TX(8345), TX(8346)})});
}
// condos 85680
Value w12539(const Call& c) { Globals& G = *now_; (void)c;     Value K_76887 = c[0]; Value i_76888 = c[1]; Value T5_76889 = c[2]; 
const Value t169684 = T5_76889; needObject(t169684); Value r_76890 = get(t169684, NM(157), SITE(113550)); const Value t169685 = K_76887; needObject(t169685); Value c2_76891 = get(t169685, NM(159), SITE(113551)); Value css12_76892 = get(t169685, NM(262), SITE(113552)); Value L3_76893 = get(t169685, NM(191), SITE(113553)); Value m3_76894 = get(T5_76889, NM(264), SITE(113554)); Value P15_76895 = ({ const Value t169686[] = {K_76887, i_76888, T5_76889}; call(G.begin_2737, undefined, t169686, uint32_t(3)); }); Value l_76896 = Value(array());
{ double e_76897 = 0.0;
for (; (e_76897 < 11.0); (e_76897 = (e_76897 + 1.0))) {
{
double h4_76898 = ({ double t169689 = (26.0 + (92.0 * Jpow(num(({ const Value t169688[] = {get(i_76888, NM(136), SITE(113555)), Value(e_76897), Value(1.0)}; call(G.hash_259, undefined, t169688, uint32_t(3)); })), 1.4))); (t169689 * (1.0 - (0.05 * std::fabs((e_76897 - 5.0))))); }); double w_76899 = (14.0 + (12.0 * num(({ const Value t169690[] = {get(i_76888, NM(136), SITE(113556)), Value(e_76897), Value(2.0)}; call(G.hash_259, undefined, t169690, uint32_t(3)); })))); double x_76900 = ({ double t169692 = ((e_76897 - 5.5) * 21.0); (t169692 + (9.0 * num(({ const Value t169691[] = {get(i_76888, NM(136), SITE(113557)), Value(e_76897), Value(3.0)}; call(G.hash_259, undefined, t169691, uint32_t(3)); })))); });
(void)({ const Value t169693 = l_76896; ({ const Value t169694[] = {listed({({ const Value t169695[] = {get(i_76888, NM(136), SITE(113558)), Value(e_76897), Value(4.0)}; call(G.hash_259, undefined, t169695, uint32_t(3)); }), Value(x_76900), Value(w_76899), Value(h4_76898), Value(e_76897)})}; invoke(t169693, NM(2), SITE(113559), t169694, uint32_t(1)); }); });
}
} }
(void)({ const Value t169696 = l_76896; ({ const Value t169697[] = {Value(function(w12540, "", 2, {}, 2))}; invoke(t169696, NM(68), SITE(113560), t169697, uint32_t(1)); }); });
for (Walk t169698(l_76896); t169698.next();) { const Value t169699 = listOf(t169698.now()); Value k_76903 = element(t169699, 0.0); Value x_76904 = element(t169699, 1.0); Value w_76905 = element(t169699, 2.0); Value h4_76906 = element(t169699, 3.0); Value e_76907 = element(t169699, 4.0);
{
bool glass3_76908 = less(k_76903, Value(0.4), 0); Value q2_76909 = ({ const Value t169700 = T5_76889; ({ const Value t169701[] = {(glass3_76908 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t169702 = G.PASTEL_2730; element(t169702, Jmod(num(e_76907), 8.0)); }))}; invoke(t169700, NM(269), SITE(113561), t169701, uint32_t(1)); }); });
(void)({ const Value t169703 = P15_76895; ({ const Value t169704[] = {x_76904, Value((-2.0)), w_76905, add(h4_76906, Value(2.0)), q2_76909}; invoke(t169703, NM(112), SITE(113562), t169704, uint32_t(5)); }); });
if (less(k_76903, Value(0.7), 1)) {
(void)({ const Value t169705 = P15_76895; ({ const Value t169706[] = {add(x_76904, Value((num(w_76905) * 0.25))), h4_76906, Value((num(w_76905) * 0.5)), Value(5.0), q2_76909}; invoke(t169705, NM(112), SITE(113563), t169706, uint32_t(5)); }); });
} else {
if (less(k_76903, Value(0.5), 1)) {
(void)({ const Value t169707 = P15_76895; ({ const Value t169708[] = {listed({listed({x_76904, h4_76906}), listed({add(x_76904, Value((num(w_76905) * 0.5))), add(h4_76906, Value(9.0))}), listed({add(x_76904, w_76905), h4_76906})}), q2_76909}; invoke(t169707, NM(274), SITE(113564), t169708, uint32_t(2)); }); });
}
}
if (less(m3_76894, Value(0.5), 1)) {
(void)({ const Value t169709 = P15_76895; ({ const Value t169710[] = {({ const Value t169711 = global(NM(174), SITE(113565)); ({ const Value t169712[] = {made(SHAPE(12), {Value(Jmin(12.0, double(i32((num(h4_76906) / 6.0)) | i32(0.0))))}), Value(function(w12541, "", 2, {x_76904, w_76905}, 2))}; invoke(t169711, NM(130), SITE(113566), t169712, uint32_t(2)); }); }), ({ const Value t169713[] = {get(K_76887, NM(49), SITE(113567)), Value(0.28)}; call(css12_76892, undefined, t169713, uint32_t(2)); }), Value(0.7)}; invoke(t169709, NM(275), SITE(113568), t169710, uint32_t(3)); }); });
}
if (less(get(L3_76893, NM(223), SITE(113569)), Value(0.01), 1)) {
{
double n3_76912 = Jmin(46.0, double(i32(((num(h4_76906) * num(w_76905)) / 26.0)) | i32(0.0)));
{ double v_76913 = 0.0;
for (; (v_76913 < n3_76912); (v_76913 = (v_76913 + 1.0))) {
{
Value on13_76914 = ({ const Value t169715 = L3_76893; ({ const Value t169716[] = {({ const Value t169717[] = {e_76907, Value(v_76913), Value(1.0)}; call(G.hash_259, undefined, t169717, uint32_t(3)); }), ({ const Value t169718[] = {e_76907, Value(v_76913), Value(2.0)}; call(G.hash_259, undefined, t169718, uint32_t(3)); })}; invoke(t169715, NM(298), SITE(113570), t169716, uint32_t(2)); }); });
if (less(on13_76914, Value(0.03), 0)) {
continue;
}
(void)({ const Value t169721 = ({ const Value t169719[] = {(less(({ const Value t169720[] = {e_76907, Value(v_76913), Value(5.0)}; call(G.hash_259, undefined, t169720, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM17_2727), Value((0.85 * num(on13_76914)))}; call(css12_76892, undefined, t169719, uint32_t(2)); }); set(c2_76891, NM(27), t169721, SITE(113571)); t169721; });
(void)({ const Value t169722 = c2_76891; ({ const Value t169723[] = {({ const Value t169724 = P15_76895; ({ const Value t169725[] = {({ Value t169728 = add(x_76904, Value(1.5)); add(t169728, Value(({ double t169727 = (num(w_76905) - 3.0); (t169727 * num(({ const Value t169726[] = {e_76907, Value(v_76913), Value(3.0)}; call(G.hash_259, undefined, t169726, uint32_t(3)); }))); }))); })}; invoke(t169724, NM(113), SITE(113572), t169725, uint32_t(1)); }); }), ({ const Value t169729 = P15_76895; ({ const Value t169730[] = {Value((4.0 + ({ double t169732 = (num(h4_76906) - 6.0); (t169732 * num(({ const Value t169731[] = {e_76907, Value(v_76913), Value(4.0)}; call(G.hash_259, undefined, t169731, uint32_t(3)); }))); })))}; invoke(t169729, NM(270), SITE(113573), t169730, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t169722, NM(46), SITE(113574), t169723, uint32_t(4)); }); });
}
} }
if (less(k_76903, Value(0.5), 1)) {
(void)({ const Value t169733[] = {K_76887, P15_76895, listed({listed({listed({x_76904, h4_76906}), listed({add(x_76904, w_76905), h4_76906})})}), ({ Value t169735 = G.NEON3_2487; element(t169735, ({ Value t169734 = G.TUBES_2732; element(t169734, Jmod(num(e_76907), 7.0)); })); }), Value(1.2)}; call(G.tube4_2494, undefined, t169733, uint32_t(5)); });
}
}
}
}
}
(void)({ r_76890; undefined; });
return undefined;
}
// rocketpark 86160
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value K_77217 = c[0]; Value i_77218 = c[1]; Value T5_77219 = c[2]; 
Value P15_77220 = ({ const Value t170958[] = {K_77217, i_77218, T5_77219}; call(G.begin_2737, undefined, t170958, uint32_t(3)); }); Value w_77221 = ({ const Value t170959 = T5_77219; ({ const Value t170960[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t170959, NM(269), SITE(114281), t170960, uint32_t(1)); }); }); Value b_77222 = ({ const Value t170961 = T5_77219; ({ const Value t170962[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t170961, NM(269), SITE(114282), t170962, uint32_t(1)); }); }); Value o_77223 = ({ const Value t170963 = T5_77219; ({ const Value t170964[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t170963, NM(269), SITE(114283), t170964, uint32_t(1)); }); });

(void)f12579((-26.0), 1.7, 34.0, w_77221, P15_77220, b_77222);
(void)f12579((-13.0), 1.5, 28.0, w_77221, P15_77220, b_77222);
(void)f12579((-2.0), 1.2, 22.0, o_77223, P15_77220, b_77222);
(void)f12579(8.0, 2.0, 40.0, w_77221, P15_77220, b_77222);
(void)f12579(19.0, 1.1, 18.0, w_77221, P15_77220, b_77222);
(void)({ const Value t170965 = P15_77220; ({ const Value t170966[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t170967 = T5_77219; ({ const Value t170968[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t170967, NM(269), SITE(114284), t170968, uint32_t(1)); }); })}; invoke(t170965, NM(112), SITE(114285), t170966, uint32_t(5)); }); });
(void)({ const Value t170969 = P15_77220; ({ const Value t170970[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t170971 = T5_77219; ({ const Value t170972[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t170971, NM(269), SITE(114286), t170972, uint32_t(1)); }); })}; invoke(t170969, NM(274), SITE(114287), t170970, uint32_t(2)); }); });
(void)({ const Value t170973 = P15_77220; ({ const Value t170974[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t170975 = T5_77219; ({ const Value t170976[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t170975, NM(269), SITE(114288), t170976, uint32_t(1)); }); })}; invoke(t170973, NM(112), SITE(114289), t170974, uint32_t(5)); }); });
(void)({ const Value t170977 = P15_77220; ({ const Value t170978[] = {TX(8458), Value(50.0), Value(5.0), Value(3.0), ({ const Value t170979 = K_77217; ({ const Value t170980[] = {({ const Value t170981 = K_77217; ({ const Value t170982[] = {({ const Value t170983 = get(K_77217, NM(191), SITE(114290)); ({ const Value t170984[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t170983, NM(296), SITE(114291), t170984, uint32_t(1)); }); }), get(get(K_77217, NM(191), SITE(114292)), NM(79), SITE(114293)), Value(0.1)}; invoke(t170981, NM(263), SITE(114294), t170982, uint32_t(3)); }); })}; invoke(t170979, NM(262), SITE(114295), t170980, uint32_t(1)); }); })}; invoke(t170977, NM(39), SITE(114296), t170978, uint32_t(5)); }); });
(void)({ const Value t170985[] = {K_77217, P15_77220, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE16_2726, Value(1.0), Value(5.0)}; call(G.lampRow_2548, undefined, t170985, uint32_t(6)); });
return undefined;
}
// panthersign 86708
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K_77630 = c[0]; Value q2_77631 = c[1]; Value T5_77632 = c[2]; 
Value P15_77633 = ({ const Value t172111[] = {K_77630, T5_77632}; call(G.small6_2738, undefined, t172111, uint32_t(2)); });
(void)({ const Value t172112 = P15_77633; ({ const Value t172113[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t172114 = T5_77632; ({ const Value t172115[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t172114, NM(181), SITE(115049), t172115, uint32_t(1)); }); }), Value(1.7)}; invoke(t172112, NM(275), SITE(115050), t172113, uint32_t(3)); }); });
(void)({ const Value t172116 = P15_77633; ({ const Value t172117[] = {listed({listed({Value((-1.0)), Value(2.6)}), listed({Value(0.0), Value(3.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(0.0), Value(1.6)})}), ({ const Value t172118 = T5_77632; ({ const Value t172119[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t172118, NM(181), SITE(115051), t172119, uint32_t(1)); }); })}; invoke(t172116, NM(274), SITE(115052), t172117, uint32_t(2)); }); });
(void)({ const Value t172120 = P15_77633; ({ const Value t172121[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.52)), Value(2.7), Value((-0.3)), Value(2.72)}), listed({Value(0.2), Value(2.74)}), listed({Value(0.3), Value(2.86), Value(0.48), Value(2.8)}), listed({Value(0.5), Value(2.64)}), listed({Value(0.3), Value(2.56)}), listed({Value(0.3), Value(2.28)}), listed({Value(0.2), Value(2.28)}), listed({Value(0.14), Value(2.5)}), listed({Value((-0.2)), Value(2.5)}), listed({Value((-0.34)), Value(2.28)}), listed({Value((-0.42)), Value(2.28)})}), ({ const Value t172122 = K_77630; ({ const Value t172123[] = {G.BLACK14_2728, Value(0.9)}; invoke(t172122, NM(262), SITE(115053), t172123, uint32_t(2)); }); }), Value(false)}; invoke(t172120, NM(512), SITE(115054), t172121, uint32_t(3)); }); });
(void)({ const Value t172124 = P15_77633; ({ const Value t172125[] = {Value((-0.7)), Value(1.0), Value(1.4), Value(0.5), ({ const Value t172126 = T5_77632; ({ const Value t172127[] = {listed({Value(228.0), Value(186.0), Value(62.0)})}; invoke(t172126, NM(181), SITE(115055), t172127, uint32_t(1)); }); })}; invoke(t172124, NM(112), SITE(115056), t172125, uint32_t(5)); }); });
(void)({ const Value t172128 = P15_77633; ({ const Value t172129[] = {TX(8498), Value(0.0), Value(1.14), Value(0.24), ({ const Value t172130 = K_77630; ({ const Value t172131[] = {G.BLACK14_2728}; invoke(t172130, NM(262), SITE(115057), t172131, uint32_t(1)); }); })}; invoke(t172128, NM(39), SITE(115058), t172129, uint32_t(5)); }); });
return undefined;
}
// pool3 87348
Value w12693(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77934 = c[0]; Value i_77935 = c[1]; 
return (less(({ const Value t172904[] = {sd_77934, Value(1446.0), i_77935}; call(G.hash_259, undefined, t172904, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t172902 = ({ Value t172901 = add(i_77935, Value(0.4)); add(t172901, Value((0.2 * num(({ const Value t172900[] = {sd_77934, Value(1447.0), i_77935}; call(G.hash_259, undefined, t172900, uint32_t(3)); }))))); }); (num(t172902) * G.POOL2_2824); })), Value((30.0 + (22.0 * num(({ const Value t172903[] = {sd_77934, Value(1448.0), i_77935}; call(G.hash_259, undefined, t172903, uint32_t(3)); })))))}));
}
// f3 88152
Value f12728(Value q2_78162, bool s2_78163, Value mat5_78158) { 
return listed({({ const Value t173599[] = {q2_78162}; call(mat5_78158, undefined, t173599, uint32_t(1)); }), Value(s2_78163)});
}
// at15 88920
Value f12798(double a2_78701, double k_78702, double R4_78694, double H6_78695) { if (missing(k_78702)) k_78702 = 1.0; 
return listed({Value(((std::cos(a2_78701) * R4_78694) * k_78702)), Value((H6_78695 + ((std::sin(a2_78701) * R4_78694) * k_78702)))});
}
// function 89185
Value w12831(const Call& c) { Globals& G = *now_; (void)c;   const double cx_78903 = num(c.fn->held_()[0]); const double h4_78901 = num(c.fn->held_()[1]); const double r_78900 = num(c.fn->held_()[2]); const double d_78892 = num(c.fn->held_()[3]);  Value __78908 = c[0]; Value e_78909 = c[1]; 
double a2_78910 = ({ double t175987 = (num(e_78909) / 9.0); (t175987 * G.TAU44_2792); });
return listed({listed({Value(f12829(cx_78903, d_78892)), Value((h4_78901 + 0.3))}), listed({Value(f12829((cx_78903 + (std::cos(a2_78910) * r_78900)), d_78892)), Value((h4_78901 + ((std::sin(a2_78910) * r_78900) * 0.4)))})});
}
// blackbear 89318
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value K_78993 = c[0]; Value q2_78994 = c[1]; Value T5_78995 = c[2]; 
double dir_78996 = (less(({ const Value t176276 = T5_78995; ({ const Value t176277[] = {Value(1.0)}; invoke(t176276, NM(157), SITE(117365), t176277, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t176279 = listOf(({ const Value t176278[] = {K_78993, T5_78995, Value(0.7), Value(26.0)}; call(G.pace3_2844, undefined, t176278, uint32_t(4)); })); Value u_78997 = element(t176279, 0.0); Value a2_78998 = element(t176279, 1.0); Value f3_78999 = get(T5_78995, NM(181), SITE(117366));
(void)({ const Value t176280[] = {K_78993, a2_78998, Value(function(w12846, "", 0, {K_78993, q2_78994, Value(dir_78996), u_78997, T5_78995, f3_78999}, 2))}; call(G.faded2_2845, undefined, t176280, uint32_t(3)); });
return undefined;
}
// pong 92172
Value w13125(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80119 = c[0]; 
(void)({ const Value t178539 = E2_80119; ({ const Value t178540[] = {TX(8684), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t178539, NM(476), SITE(118634), t178540, uint32_t(5)); }); });
if (less(get(E2_80119, NM(963), SITE(118635)), Value(0.25), 0)) {
return undefined;
}
double T5_80120 = 1.1; Value b_80121 = ({ const Value t178541[] = {get(E2_80119, NM(152), SITE(118636)), Value(T5_80120)}; call(G.flight2_2983, undefined, t178541, uint32_t(2)); }); double l_80122 = double(i32(num(get(b_80121, NM(145), SITE(118637)))) & i32(1.0)); Value u_80123 = (truthy(l_80122) ? Value((1.0 - num(get(b_80121, NM(568), SITE(118638))))) : get(b_80121, NM(568), SITE(118639)));
(void)({ const Value t178542 = E2_80119; ({ const Value t178543[] = {Value(1.0), Value((-1.9)), made(SHAPE(1915), {TX(4015), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t178542, NM(949), SITE(118640), t178543, uint32_t(3)); }); });
(void)({ const Value t178544 = E2_80119; ({ const Value t178545[] = {Value(2.0), Value(1.9), made(SHAPE(1915), {TX(4015), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t178544, NM(949), SITE(118641), t178545, uint32_t(3)); }); });
(void)({ const Value t178546[] = {E2_80119, ({ const Value t178547[] = {Value((-1.5)), Value(1.5), u_80123}; call(G.mix3_256, undefined, t178547, uint32_t(3)); }), add(Value(0.95), get(b_80121, NM(202), SITE(118642))), G.WHITE18_2961, Value(0.045)}; call(G.ball3_2986, undefined, t178546, uint32_t(5)); });
return undefined;
}
// apply 94076
Value w13218(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_3041;
}
// port 94644
Value w13239(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80445 = c[0]; Value w_80446 = c[1]; Value h4_80447 = c[2]; Value sd_80448 = c[3]; 
Value col_80449 = G.HULL2_3081;
(void)({ const Value t179149 = B13_80445; ({ const Value t179150[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_3082, Value(0.3)}; invoke(t179149, NM(112), SITE(119067), t179150, uint32_t(6)); }); });
for (Walk t179151(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_3066 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_3066 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_3066 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_3066 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_3066 - 4.75))})})); t179151.next();) { const Value t179152 = listOf(t179151.now()); Value x_80450 = element(t179152, 0.0); Value y_80451 = element(t179152, 1.0); Value W9_80452 = element(t179152, 2.0); Value h__80453 = element(t179152, 3.0);
(void)({ const Value t179153 = B13_80445; ({ const Value t179154[] = {x_80450, y_80451, W9_80452, h__80453, col_80449, Value(0.0)}; invoke(t179153, NM(112), SITE(119068), t179154, uint32_t(6)); }); });
}
for (Walk t179155(listed({Value((-5.1)), Value(0.5)})); t179155.next();) { Value x_80454 = t179155.now();
{
for (Walk t179156(listed({listed({x_80454, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_80454, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_80454, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_80454, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t179156.next();) { const Value t179157 = listOf(t179156.now()); Value px3_80455 = element(t179157, 0.0); Value py2_80456 = element(t179157, 1.0); Value sx_80457 = element(t179157, 2.0); Value sy_80458 = element(t179157, 3.0);
(void)({ const Value t179158 = B13_80445; ({ const Value t179159[] = {listed({listed({px3_80455, py2_80456}), listed({add(px3_80455, Value((num(sx_80457) * 0.7))), py2_80456}), listed({px3_80455, py2_80456, px3_80455, add(py2_80456, Value((num(sy_80458) * 0.7)))})}), col_80449, Value(0.0)}; invoke(t179158, NM(274), SITE(119069), t179159, uint32_t(3)); }); });
}
(void)({ const Value t179160 = B13_80445; ({ const Value t179161[] = {listed({listed({add(x_80454, Value(0.7)), Value(1.75)}), listed({add(x_80454, Value(3.9)), Value(1.75)}), listed({add(x_80454, Value(4.6)), Value(1.75), add(x_80454, Value(4.6)), Value(2.45)}), listed({add(x_80454, Value(4.6)), Value(4.05)}), listed({add(x_80454, Value(4.6)), Value(4.75), add(x_80454, Value(3.9)), Value(4.75)}), listed({add(x_80454, Value(0.7)), Value(4.75)}), listed({x_80454, Value(4.75), x_80454, Value(4.05)}), listed({x_80454, Value(2.45)}), listed({x_80454, Value(1.75), add(x_80454, Value(0.7)), Value(1.75)})}), TX(8700), Value(0.75)}; invoke(t179160, NM(274), SITE(119070), t179161, uint32_t(3)); }); });
(void)({ const Value t179162 = B13_80445; ({ const Value t179163[] = {listed({listed({add(x_80454, Value(0.5)), Value(2.2)}), listed({add(x_80454, Value(2.1)), Value(4.5)})}), G.WHITE20_3068, Value(0.1), Value(0.16)}; invoke(t179162, NM(49), SITE(119071), t179163, uint32_t(4)); }); });
(void)({ const Value t179164 = B13_80445; ({ const Value t179165[] = {listed({listed({add(x_80454, Value(1.0)), Value(2.1)}), listed({add(x_80454, Value(2.7)), Value(4.6)})}), G.WHITE20_3068, Value(0.22), Value(0.1)}; invoke(t179164, NM(49), SITE(119072), t179165, uint32_t(4)); }); });
{ double e_80459 = 0.0;
for (; (e_80459 < 9.0); (e_80459 = (e_80459 + 1.0))) {
{
(void)({ const Value t179167 = B13_80445; ({ const Value t179168[] = {({ Value t179169 = add(x_80454, Value(0.25)); add(t179169, Value((e_80459 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t179167, NM(261), SITE(119073), t179168, uint32_t(4)); }); });
(void)({ const Value t179170 = B13_80445; ({ const Value t179171[] = {({ Value t179172 = add(x_80454, Value(0.25)); add(t179172, Value((e_80459 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t179170, NM(261), SITE(119074), t179171, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t179173[] = {B13_80445, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_3083, undefined, t179173, uint32_t(4)); });
(void)({ const Value t179174[] = {B13_80445, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3079, undefined, t179174, uint32_t(2)); });
(void)({ sd_80448; undefined; });
return undefined;
}
// x 95428
double f13289(double q2_80716, double d_80707) { 
return (q2_80716 * d_80707);
}
// function 95565
Value w13294(const Call& c) { (void)c;   const Value K_80766 = c.fn->held_()[0]; const Value i_80767 = c.fn->held_()[1];  Value q2_80768 = c[0]; 
return ({ const Value t180048 = get(K_80766, NM(79), SITE(119576)); ({ const Value t180049[] = {q2_80768, get(i_80767, NM(138), SITE(119577))}; invoke(t180048, NM(54), SITE(119578), t180049, uint32_t(2)); }); });
}
// surveyor 95572
Value w13295(const Call& c) { Globals& G = *now_; (void)c;     Value K_80769 = c[0]; Value q2_80770 = c[1]; Value T5_80771 = c[2]; 
Value P15_80772 = ({ const Value t180050[] = {K_80769, T5_80771}; call(G.small8_3159, undefined, t180050, uint32_t(2)); });
(void)({ const Value t180051 = P15_80772; ({ const Value t180052[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t180051, NM(275), SITE(119579), t180052, uint32_t(3)); }); });
(void)({ const Value t180053 = P15_80772; ({ const Value t180054[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t180055 = T5_80771; ({ const Value t180056[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t180055, NM(181), SITE(119580), t180056, uint32_t(1)); }); })}; invoke(t180053, NM(112), SITE(119581), t180054, uint32_t(5)); }); });
(void)({ const Value t180057[] = {K_80769, Value((num(get(q2_80770, NM(78), SITE(119582))) - 0.9)), get(q2_80770, NM(138), SITE(119583)), made(SHAPE(1935), {Value(1.0), TX(719), ({ Value t180058 = G.HUE2_3167; element(t180058, double(i32(num(get(q2_80770, NM(140), SITE(119584)))) & i32(3.0))); })})}; call(G.who_3168, undefined, t180057, uint32_t(4)); });
(void)({ const Value t180059[] = {K_80769, add(get(q2_80770, NM(78), SITE(119585)), Value(13.0)), get(q2_80770, NM(138), SITE(119586)), made(SHAPE(1936), {Value((-1.0)), ({ Value t180060 = G.HUE2_3167; element(t180060, double(i32(num(add(get(q2_80770, NM(140), SITE(119587)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_3168, undefined, t180059, uint32_t(4)); });
(void)({ const Value t180061 = P15_80772; ({ const Value t180062[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t180063 = T5_80771; ({ const Value t180064[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t180063, NM(181), SITE(119588), t180064, uint32_t(1)); }); }), Value(1.6)}; invoke(t180061, NM(275), SITE(119589), t180062, uint32_t(3)); }); });
return undefined;
}
// mat5 96025
Value f13327(Value q2_80988, Value K_80981, Value T5_80984) { 
return ({ const Value t180794 = K_80981; ({ const Value t180795[] = {({ const Value t180796 = T5_80984; ({ const Value t180797[] = {q2_80988}; invoke(t180796, NM(677), SITE(119975), t180797, uint32_t(1)); }); })}; invoke(t180794, NM(262), SITE(119976), t180795, uint32_t(1)); }); });
}
Value w13327(const Call& c) { (void)c; const Value K_80981 = c.fn->held_()[0]; const Value T5_80984 = c.fn->held_()[1]; return Value(f13327(c[0], K_80981, T5_80984)); }
// q2 96776
Value f13375(double p_81227, double w_81228, double u_81224, double v_81225) { 
return listed({Value(((3.6 + (p_81227 * u_81224)) - (w_81228 * v_81225))), Value(((14.0 + (p_81227 * v_81225)) + (w_81228 * u_81224)))});
}
// laid 97230
Value w13419(const Call& c) { (void)c;     Value f3_81498 = c[0]; 
return Value(function(w13420, "", 6, {f3_81498}, 2));
}
// higan 97492
Value w13435(const Call& c) { Globals& G = *now_; (void)c;     Value d_81547 = c[0]; 
return ({ const Value t182068[] = {d_81547, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_3216, undefined, t182068, uint32_t(5)); });
}
// fadeAt 98352
Value w13516(const Call& c) { Globals& G = *now_; (void)c;     Value u_81992 = c[0]; Value a2_81993 = c[1]; Value b_81994 = c[2]; Value r_81995 = c[3]; 
return Value(({ Value t182895 = ({ const Value t182893[] = {Value(((num(u_81992) - num(a2_81993)) / num(r_81995)))}; call(G.clamp4_255, undefined, t182893, uint32_t(1)); }); (num(t182895) * num(({ const Value t182894[] = {Value(((num(b_81994) - num(u_81992)) / num(r_81995)))}; call(G.clamp4_255, undefined, t182894, uint32_t(1)); }))); }));
}
// pickOf3 98362
Value w13520(const Call& c) { (void)c;     Value l_82006 = c[0]; Value h4_82007 = c[1]; 
return element(l_82006, ({ double t182900 = (num(lengthOf(l_82006, SITE(121123))) - 1.0); Jmin(t182900, double(i32((num(h4_82007) * num(lengthOf(l_82006, SITE(121124))))) | i32(0.0))); }));
}
// veil3 101657
Value w13688(const Call& c) { (void)c;     Value K_83137 = c[0]; 
(void)f3772(K_83137);
(void)f3774(K_83137);
return undefined;
}
// higanbana 102031
Value w13736(const Call& c) { Globals& G = *now_; (void)c;     Value K_83390 = c[0]; Value q2_83391 = c[1]; Value T5_83392 = c[2]; 
Value P15_83393 = ({ const Value t186384[] = {K_83390, T5_83392}; call(G.at8_3370, undefined, t186384, uint32_t(2)); }); Value f3_83394 = ({ const Value t186385[] = {K_83390}; call(G.near6_2489, undefined, t186385, uint32_t(1)); }); Value a2_83395 = ({ const Value t186386 = G.WHEN_3217; ({ const Value t186387[] = {({ const Value t186388[] = {K_83390}; call(G.dayOf2_3212, undefined, t186388, uint32_t(1)); })}; invoke(t186386, NM(3138), SITE(122948), t186387, uint32_t(1)); }); }); Value red_83396 = ({ const Value t186389[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_83394, undefined, t186389, uint32_t(1)); }); Value l_83397 = Value(array()); double n3_83398 = 46.0;
if (less(a2_83395, Value(0.05), 0)) {
return ({ const Value t186390 = P15_83393; ({ const Value t186391[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t186392[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_83394, undefined, t186392, uint32_t(1)); }), Value(1.0)}; invoke(t186390, NM(275), SITE(122949), t186391, uint32_t(3)); }); });
}
{ double e_83399 = 0.0;
for (; (e_83399 < n3_83398); (e_83399 = (e_83399 + 1.0))) {
(void)({ const Value t186394 = l_83397; ({ const Value t186395[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t186397 = e_83399; add(Value(t186397), ({ const Value t186396[] = {get(q2_83391, NM(140), SITE(122950)), Value(e_83399)}; call(G.hash_259, undefined, t186396, uint32_t(2)); })); }))) / n3_83398))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t186399 = e_83399; add(Value(t186399), ({ const Value t186398[] = {get(q2_83391, NM(140), SITE(122951)), Value(e_83399)}; call(G.hash_259, undefined, t186398, uint32_t(2)); })); }))) / n3_83398))), Value((0.4 + (0.12 * num(({ const Value t186400[] = {get(q2_83391, NM(140), SITE(122952)), Value(e_83399), Value(2.0)}; call(G.hash_259, undefined, t186400, uint32_t(3)); })))))})})}; invoke(t186394, NM(2), SITE(122953), t186395, uint32_t(1)); }); });
} }
(void)({ const Value t186401 = P15_83393; ({ const Value t186402[] = {l_83397, ({ const Value t186403[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_83394, undefined, t186403, uint32_t(1)); }), Value(1.0)}; invoke(t186401, NM(275), SITE(122954), t186402, uint32_t(3)); }); });
for (Walk t186404(l_83397); t186404.next();) { const Value t186405 = listOf(t186404.now()); const Value t186406 = listOf(element(t186405, 0.0)); Value x_83400 = element(t186406, 0.0); const Value t186407 = listOf(element(t186405, 1.0)); Value y_83401 = element(t186407, 1.0);
{
(void)({ const Value t186408 = P15_83393; ({ const Value t186409[] = {listed({listed({Value((num(x_83400) - 0.15)), add(y_83401, Value(0.04))}), listed({Value((num(x_83400) - 0.1)), add(y_83401, Value(0.15))}), listed({x_83400, add(y_83401, Value(0.11))}), listed({add(x_83400, Value(0.1)), add(y_83401, Value(0.15))}), listed({add(x_83400, Value(0.15)), add(y_83401, Value(0.04))}), listed({x_83400, Value((num(y_83401) - 0.02))})}), red_83396, Value(false)}; invoke(t186408, NM(274), SITE(122955), t186409, uint32_t(3)); }); });
}
}
return undefined;
}
// bearsign 102617
Value w13802(const Call& c) { Globals& G = *now_; (void)c;     Value K_83839 = c[0]; Value q2_83840 = c[1]; Value T5_83841 = c[2]; 
Value P15_83842 = ({ const Value t187700[] = {K_83839, T5_83841}; call(G.at8_3370, undefined, t187700, uint32_t(2)); }); Value f3_83843 = ({ const Value t187701[] = {K_83839}; call(G.near6_2489, undefined, t187701, uint32_t(1)); });
(void)({ const Value t187702[] = {K_83839, P15_83842, Value(0.0), Value(2.5)}; call(G.mast3_3379, undefined, t187702, uint32_t(4)); });
(void)({ const Value t187703 = P15_83842; ({ const Value t187704[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t187705[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_83843, undefined, t187705, uint32_t(1)); })}; invoke(t187703, NM(112), SITE(123710), t187704, uint32_t(5)); }); });
(void)({ const Value t187706 = P15_83842; ({ const Value t187707[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t187708[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_83843, undefined, t187708, uint32_t(1)); })}; invoke(t187706, NM(512), SITE(123711), t187707, uint32_t(2)); }); });
(void)({ const Value t187709 = P15_83842; ({ const Value t187710[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t187711[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_83843, undefined, t187711, uint32_t(1)); }), Value(false)}; invoke(t187709, NM(261), SITE(123712), t187710, uint32_t(5)); }); });
(void)({ const Value t187712 = P15_83842; ({ const Value t187713[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t187714[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_83843, undefined, t187714, uint32_t(1)); }), Value(false)}; invoke(t187712, NM(261), SITE(123713), t187713, uint32_t(5)); }); });
(void)({ const Value t187715 = P15_83842; ({ const Value t187716[] = {TX(8882), Value(0.0), Value(1.3), Value(0.22), ({ const Value t187717[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_83843, undefined, t187717, uint32_t(1)); })}; invoke(t187715, NM(39), SITE(123714), t187716, uint32_t(5)); }); });
return undefined;
}
// kamakura 102697
Value w13813(const Call& c) { Globals& G = *now_; (void)c;     Value K_83906 = c[0]; Value q2_83907 = c[1]; Value T5_83908 = c[2]; 
Value P15_83909 = ({ const Value t187864[] = {K_83906, T5_83908}; call(G.at8_3370, undefined, t187864, uint32_t(2)); }); Value w_83910 = ({ const Value t187865 = K_83906; ({ const Value t187866[] = {({ const Value t187867 = K_83906; ({ const Value t187868[] = {({ const Value t187869 = get(K_83906, NM(191), SITE(123792)); ({ const Value t187870[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t187869, NM(296), SITE(123793), t187870, uint32_t(1)); }); }), get(get(K_83906, NM(191), SITE(123794)), NM(79), SITE(123795)), Value(0.1)}; invoke(t187867, NM(263), SITE(123796), t187868, uint32_t(3)); }); })}; invoke(t187865, NM(262), SITE(123797), t187866, uint32_t(1)); }); }); double n3_83911 = Jmax(0.25, num(({ const Value t187871[] = {K_83906}; call(G.eve3_3224, undefined, t187871, uint32_t(1)); })));
(void)({ const Value t187872 = T5_83908; ({ const Value t187873[] = {get(T5_83908, NM(7), SITE(123798)), get(T5_83908, NM(8), SITE(123799)), Value(1.7)}; invoke(t187872, NM(340), SITE(123800), t187873, uint32_t(3)); }); });
(void)({ const Value t187874 = P15_83909; ({ const Value t187875[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_83910}; invoke(t187874, NM(512), SITE(123801), t187875, uint32_t(2)); }); });
(void)({ const Value t187876 = P15_83909; ({ const Value t187877[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t187878 = K_83906; ({ const Value t187879[] = {({ const Value t187880 = K_83906; ({ const Value t187881[] = {({ const Value t187882 = get(K_83906, NM(191), SITE(123802)); ({ const Value t187883[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t187882, NM(296), SITE(123803), t187883, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_83911)}; invoke(t187880, NM(263), SITE(123804), t187881, uint32_t(3)); }); })}; invoke(t187878, NM(262), SITE(123805), t187879, uint32_t(1)); }); }), Value(false)}; invoke(t187876, NM(512), SITE(123806), t187877, uint32_t(3)); }); });
(void)({ const Value t187884[] = {K_83906, ({ const Value t187885 = P15_83909; ({ const Value t187886[] = {Value(0.0)}; invoke(t187885, NM(113), SITE(123807), t187886, uint32_t(1)); }); }), ({ const Value t187887 = P15_83909; ({ const Value t187888[] = {Value(0.6)}; invoke(t187887, NM(270), SITE(123808), t187888, uint32_t(1)); }); }), Value((2.6 * num(get(P15_83909, NM(264), SITE(123809))))), G.WARM24_3205, Value(((0.6 * n3_83911) * num(({ const Value t187889[] = {K_83906}; call(G.eve3_3224, undefined, t187889, uint32_t(1)); }))))}; call(G.glow3_2493, undefined, t187884, uint32_t(6)); });
(void)({ const Value t187890[] = {K_83906, get(q2_83907, NM(78), SITE(123810)), get(q2_83907, NM(138), SITE(123811)), ({ Obj* t187891 = object(4); copyInto(t187891, ({ const Value t187892 = K_83906; ({ const Value t187893[] = {get(q2_83907, NM(140), SITE(123812))}; invoke(t187892, NM(378), SITE(123813), t187893, uint32_t(1)); }); })); t187891->put(NM(163), Value(0.62)); t187891->put(NM(143), TX(8676)); t187891->put(NM(91), TX(8885)); Value{t187891}; })}; call(G.onFloor_3369, undefined, t187890, uint32_t(4)); });
return undefined;
}
// leftHand 104113
Value w13914(const Call& c) { (void)c;     Value w_84313 = c[0]; 
return Value((equal(({ Value t188646; t188646 = ({ const Value t188647 = get(w_84313, NM(79), SITE(124220)); if (t188647.none()) goto L188645; get(t188647, NM(114), SITE(124221)); }); L188645: t188646; }), TX(13)) && !truthy(get(w_84313, NM(122), SITE(124222)))));
}
// function 104170
Value w13924(const Call& c) { (void)c;   const Value draw__84345 = c.fn->held_()[0]; const Value K_84376 = c.fn->held_()[1];   
return ({ const Value t188747[] = {K_84376}; call(draw__84345, undefined, t188747, uint32_t(1)); });
}
// function 104305
Value w13945(const Call& c) { (void)c;      
return undefined;
}
// frost 105724
Value f14017(Value q2_84716, Value sc_84699) { 
return ({ const Value t189306 = sc_84699; ({ const Value t189307[] = {q2_84716}; invoke(t189306, NM(309), SITE(124740), t189307, uint32_t(1)); }); });
}
// function 106473
Value w14082(const Call& c) { (void)c;   const Value g_85148 = c.fn->held_()[0];  Value i_85157 = c[0]; 
return Value(({ Value t189996 = get(i_85157, NM(78), SITE(125097)); !equal(t189996, get(g_85148, NM(78), SITE(125098))); }));
}
// man 107685
Value w14153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85573 = c[0]; Value d_85574 = c[1]; Value t190476 = c[2]; if (t190476.undef()) t190476 = Value(0.38); Value y_85575 = t190476; Value t190477 = c[3]; if (t190477.undef()) t190477 = Value(0.0); Value sit2_85576 = t190477; Value t190478 = c[4]; if (t190478.undef()) t190478 = Value((-1.0)); Value who4_85577 = t190478; 
double n3_85578 = double(i32(({ Value t190480 = ({ const Value t190479 = self; invoke(t190479, NM(157), SITE(125418), nullptr, uint32_t(0)); }); (num(t190480) * G.FANS_3627); })) | i32(0.0));
(void)({ const Value t190481 = get(self, NM(156), SITE(125419)); ({ const Value t190482[] = {listed({X_85573, d_85574, y_85575, (less(who4_85577, Value(0.0), 0) ? Value(n3_85578) : who4_85577), ({ const Value t190483 = self; invoke(t190483, NM(157), SITE(125420), nullptr, uint32_t(0)); }), ({ const Value t190484 = self; invoke(t190484, NM(157), SITE(125421), nullptr, uint32_t(0)); }), sit2_85576})}; invoke(t190481, NM(2), SITE(125422), t190482, uint32_t(1)); }); });
return undefined;
}
// runs3 108327
Value w14214(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86071 = c[0]; 
return ({ const Value t191512 = G.RUN4_3658; const Value t191513 = s2_86071; Value t191511 = element(t191512, t191513); if (!truthy(t191511)) { t191511 = ({ const Value t191514 = Value(function(w14215, "", 0, {s2_86071}, 2)); call(t191514, undefined, nullptr, uint32_t(0)); }); put(t191512, t191513, t191511); } t191511; });
}
// function 109113
Value w14287(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86420 = c.fn->held_()[0];  Value a2_86482 = c[0]; 
(void)({ const Value t192844 = K_86420; ({ const Value t192845[] = {add(a2_86482, Value(4.0)), Value(3.8), ({ const Value t192846 = K_86420; ({ const Value t192847[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t192846, NM(959), SITE(126547), t192847, uint32_t(1)); }); })}; invoke(t192844, NM(2747), SITE(126548), t192845, uint32_t(3)); }); });
(void)({ const Value t192848 = K_86420; ({ const Value t192849[] = {Value((num(a2_86482) - 0.1)), add(a2_86482, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_3649, NM(665), SITE(126549))}; invoke(t192848, NM(112), SITE(126550), t192849, uint32_t(7)); }); });
(void)({ const Value t192850 = K_86420; ({ const Value t192851[] = {listed({add(a2_86482, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t192850, NM(1467), SITE(126551), t192851, uint32_t(3)); }); });
{ double i_86483 = 0.0;
for (; (i_86483 < 5.0); (i_86483 = (i_86483 + 1.0))) {
(void)({ const Value t192853 = K_86420; ({ const Value t192854[] = {({ Value t192855 = add(a2_86482, Value(0.3)); add(t192855, Value((i_86483 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t192853, NM(1692), SITE(126552), t192854, uint32_t(4)); }); });
} }
(void)({ const Value t192856 = K_86420; ({ const Value t192857[] = {add(a2_86482, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t192856, NM(1692), SITE(126553), t192857, uint32_t(4)); }); });
return undefined;
}
// function 111388
Value w14515(const Call& c) { (void)c;   const Value f3_87648 = c.fn->held_()[0];  Value q2_87651 = c[0]; 
return Value((({ Value t194804 = get(f3_87648, NM(78), SITE(127755)); less(t194804, Value((num(get(q2_87651, NM(125), SITE(127756))) - 0.05)), 1); }) && ({ Value t194805 = get(f3_87648, NM(78), SITE(127757)); less(t194805, add(get(q2_87651, NM(126), SITE(127758)), Value(0.05)), 0); })));
}
// function 111390
Value w14517(const Call& c) { (void)c;   const Value side7_87640 = c.fn->held_()[0]; const Value stopNear_87635 = c.fn->held_()[1]; const Value q2_87652 = c.fn->held_()[2];  Value a2_87653 = c[0]; Value b_87654 = c[1]; 
return (truthy(({ const Value t194810 = ({ const bool t194809 = less(side7_87640, Value(0.0), 1); !t194809 ? Value(t194809) : ({ const Value t194808 = ({ const Value t194806[] = {get(a2_87653, NM(78), SITE(127759))}; call(stopNear_87635, undefined, t194806, uint32_t(1)); }); truthy(t194808) ? t194808 : ({ const Value t194807[] = {get(b_87654, NM(78), SITE(127760))}; call(stopNear_87635, undefined, t194807, uint32_t(1)); }); }); }); !truthy(t194810) ? t194810 : Value(false); })) ? null : q2_87652);
}
// quad 115519
Value w14807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_88799 = c[0]; Value b_88800 = c[1]; Value c2_88801 = c[2]; Value d_88802 = c[3]; Value col_88803 = c[4]; Value t196827 = c[5]; if (t196827.undef()) t196827 = Value(3.0); Value k_88804 = t196827; Value t196828 = c[6]; if (t196828.undef()) t196828 = G.Z22_3963; Value wa_88805 = t196828; Value t196829 = c[7]; if (t196829.undef()) t196829 = G.Z22_3963; Value wb_88806 = t196829; Value t196830 = c[8]; if (t196830.undef()) t196830 = G.Z22_3963; Value wc2_88807 = t196830; Value t196831 = c[9]; if (t196831.undef()) t196831 = G.Z22_3963; Value wd_88808 = t196831; Value t196832 = c[10]; if (t196832.undef()) t196832 = col_88803; Value c22_88809 = t196832; 
(void)({ const Value t196833 = self; ({ Arr* t196834 = array(4); t196834->push(a2_88799); t196834->push(col_88803); t196834->push(k_88804); spread(t196834, wa_88805); const Value t196834r = invoke(t196833, NM(476), SITE(129358), t196834->a, uint32_t(t196834->n)); keep(t196834); t196834r; }); });
(void)({ const Value t196835 = self; ({ Arr* t196836 = array(4); t196836->push(b_88800); t196836->push(col_88803); t196836->push(k_88804); spread(t196836, wb_88806); const Value t196836r = invoke(t196835, NM(476), SITE(129359), t196836->a, uint32_t(t196836->n)); keep(t196836); t196836r; }); });
(void)({ const Value t196837 = self; ({ Arr* t196838 = array(4); t196838->push(c2_88801); t196838->push(c22_88809); t196838->push(k_88804); spread(t196838, wc2_88807); const Value t196838r = invoke(t196837, NM(476), SITE(129360), t196838->a, uint32_t(t196838->n)); keep(t196838); t196838r; }); });
(void)({ const Value t196839 = self; ({ Arr* t196840 = array(4); t196840->push(a2_88799); t196840->push(col_88803); t196840->push(k_88804); spread(t196840, wa_88805); const Value t196840r = invoke(t196839, NM(476), SITE(129361), t196840->a, uint32_t(t196840->n)); keep(t196840); t196840r; }); });
(void)({ const Value t196841 = self; ({ Arr* t196842 = array(4); t196842->push(c2_88801); t196842->push(c22_88809); t196842->push(k_88804); spread(t196842, wc2_88807); const Value t196842r = invoke(t196841, NM(476), SITE(129362), t196842->a, uint32_t(t196842->n)); keep(t196842); t196842r; }); });
(void)({ const Value t196843 = self; ({ Arr* t196844 = array(4); t196844->push(d_88802); t196844->push(c22_88809); t196844->push(k_88804); spread(t196844, wd_88808); const Value t196844r = invoke(t196843, NM(476), SITE(129363), t196844->a, uint32_t(t196844->n)); keep(t196844); t196844r; }); });
return undefined;
}
// at15 116035
Value w14871(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  Box* A3_89166 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value side7_89156 = c.fn->held_()[1]; Box* B13_89167 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_89168 = num(c.fn->held_()[3]); const Value u_89170 = c.fn->held_()[4];  Value j2_89184 = c[0]; 
(void)({ const Value t197655 = self; ({ const Value t197656[] = {A3_89166->v, side7_89156, j2_89184}; invoke(t197655, NM(3262), SITE(130021), t197656, uint32_t(3)); }); });
(void)({ const Value t197657 = self; ({ const Value t197658[] = {B13_89167->v, side7_89156, j2_89184}; invoke(t197657, NM(3262), SITE(130022), t197658, uint32_t(3)); }); });
return ({ const Value t197659[] = {element(element(get(A3_89166->v, NM(157), SITE(130023)), n3_89168), j2_89184), element(element(get(B13_89167->v, NM(157), SITE(130024)), n3_89168), j2_89184), u_89170}; call(G.mix3_256, undefined, t197659, uint32_t(3)); });
}
// function 116458
Value w14950(const Call& c) { (void)c;   const Value at15_89360 = c.fn->held_()[0]; const Value oy_89338 = c.fn->held_()[1];  Value p_89601 = c[0]; Value o_89602 = c[1]; Value h4_89603 = c[2]; Value along3_89604 = c[3]; 
Value q2_89605 = f14905(p_89601, o_89602, h4_89603, oy_89338);
return listed({({ Value t198542 = element(q2_89605, 0.0); add(t198542, Value((num(get(p_89601, NM(145), SITE(130838))) * num(along3_89604)))); }), element(q2_89605, 1.0), Value(({ Value t198543 = element(q2_89605, 2.0); (num(t198543) - (num(get(p_89601, NM(159), SITE(130839))) * num(along3_89604))); }))});
}
// function 116692
Value w14995(const Call& c) { (void)c;   const Value L3_89739 = c.fn->held_()[0]; const Value R02_89751 = c.fn->held_()[1]; const Value p_89774 = c.fn->held_()[2]; const Value col_89777 = c.fn->held_()[3];  Value A3_89807 = c[0]; Value B13_89808 = c[1]; Value C6_89809 = c[2]; Value D10_89810 = c[3]; 
return ({ const Value t198981 = L3_89739; ({ const Value t198982[] = {({ Arr* t198983 = array(2); t198983->push(p_89774); spread(t198983, A3_89807); const Value t198983r = call(R02_89751, undefined, t198983->a, uint32_t(t198983->n)); keep(t198983); t198983r; }), ({ Arr* t198984 = array(2); t198984->push(p_89774); spread(t198984, B13_89808); const Value t198984r = call(R02_89751, undefined, t198984->a, uint32_t(t198984->n)); keep(t198984); t198984r; }), ({ Arr* t198985 = array(2); t198985->push(p_89774); spread(t198985, C6_89809); const Value t198985r = call(R02_89751, undefined, t198985->a, uint32_t(t198985->n)); keep(t198985); t198985r; }), ({ Arr* t198986 = array(2); t198986->push(p_89774); spread(t198986, D10_89810); const Value t198986r = call(R02_89751, undefined, t198986->a, uint32_t(t198986->n)); keep(t198986); t198986r; }), col_89777, Value(3.0)}; invoke(t198981, NM(1660), SITE(131198), t198982, uint32_t(6)); }); });
}
// function 116889
Value w15042(const Call& c) { (void)c;   const Value X_90025 = c.fn->held_()[0]; const Value side7_90012 = c.fn->held_()[1]; const Value zt_90030 = c.fn->held_()[2];  Value q3_90053 = c[0]; 
return Value((std::fabs(({ double t199355 = ({ double t199354 = (num(X_90025) - num(get(q3_90053, NM(1099), SITE(131528)))); Jhypot(t199354, ({ Value t199353 = (less(side7_90012, Value(0.0), 0) ? zt_90030 : Value((63.7 - num(zt_90030)))); (num(t199353) - num(get(q3_90053, NM(1656), SITE(131529)))); })); }); (t199355 - num(get(q3_90053, NM(120), SITE(131530)))); })) < 16.0));
}
// footAt 117676
Value w15144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90817 = c[0]; Value o_90818 = c[1]; 
Value p_90819 = ({ Obj* t200852 = object(2); t200852->put(NM(78), s2_90817); copyInto(t200852, ({ const Value t200853 = get(self, NM(152), SITE(133186)); ({ const Value t200854[] = {s2_90817, Value(object())}; invoke(t200853, NM(1022), SITE(133187), t200854, uint32_t(2)); }); })); Value{t200852}; }); double z_90820 = (30.0 - num(({ const Value t200855[] = {p_90819, o_90818}; call(G.bow2_3457, undefined, t200855, uint32_t(2)); })));
double low9_90821 = 1000000000.0;
for (Walk t200856(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t200856.next();) { Value e_90822 = t200856.now();
(void)(low9_90821 = ({ double t200866 = low9_90821; Value t200867 = ({ const Value t200857 = self; ({ const Value t200858[] = {({ Obj* t200859 = object(2); copyInto(t200859, p_90819); t200859->put(NM(78), add(s2_90817, e_90822)); Value{t200859}; }), Value((-1.0)), Value((-num(o_90818))), Value(z_90820)}; invoke(t200857, NM(803), SITE(133188), t200858, uint32_t(4)); }); }); Jmin(Jmin(t200866, num(t200867)), num(({ const Value t200860 = self; ({ const Value t200861[] = {({ const Value t200862 = self; ({ const Value t200863[] = {add(s2_90817, e_90822), ({ const Value t200865 = self; Value t200864 = get(t200865, NM(3299), SITE(133189)); if (!truthy(t200864)) { t200864 = made(SHAPE(2061), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t200865, NM(3299), t200864, SITE(133190)); } t200864; })}; invoke(t200862, NM(193), SITE(133191), t200863, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_90818))), add(s2_90817, e_90822)}; invoke(t200860, NM(1204), SITE(133192), t200861, uint32_t(4)); }); }))); }));
}
return Value(low9_90821);
}
// _ 118193
Value w15187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91035 = c[0]; Value col_91036 = c[1]; Value a2_91037 = c[2]; 
(void)({ Value t201633 = get(self, NM(159), SITE(134036)); ({ const Value t201632 = ({ const Value t201630 = self; ({ const Value t201631[] = {col_91036, a2_91037}; invoke(t201630, NM(262), SITE(134035), t201631, uint32_t(2)); }); }); set(t201633, NM(27), t201632, SITE(134037)); t201632; }); });
(void)({ const Value t201634 = get(self, NM(159), SITE(134038)); ({ const Value t201635[] = {p_91035}; invoke(t201634, NM(181), SITE(134039), t201635, uint32_t(1)); }); });
return undefined;
}
// back 120907
Value w15336(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91511 = c[0]; 
Value g_91512 = ({ const Value t203278[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_4005, undefined, t203278, uint32_t(7)); });
(void)({ const Value t203279[] = {P15_91511, g_91512, Value(224.0), Value(326.0), Value(3.0)}; call(G.one6_4046, undefined, t203279, uint32_t(5)); });
(void)({ const Value t203280[] = {P15_91511, g_91512, Value(function(w15337, "", 0, {P15_91511}, 2))}; call(G.inside10_4010, undefined, t203280, uint32_t(3)); });
(void)({ const Value t203281 = P15_91511; ({ const Value t203282[] = {({ const Value t203283[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan2_4005, undefined, t203283, uint32_t(5)); }), Value(0.8), TX(2589), Value(0.7)}; invoke(t203281, NM(203), SITE(134593), t203282, uint32_t(4)); }); });
(void)({ const Value t203284[] = {P15_91511, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents2_4066, undefined, t203284, uint32_t(6)); });
(void)({ const Value t203285[] = {P15_91511, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents2_4066, undefined, t203285, uint32_t(6)); });
(void)({ const Value t203286 = P15_91511; ({ const Value t203287[] = {TX(9101), Value(0.5), TX(2589), Value(0.4)}; invoke(t203286, NM(203), SITE(134594), t203287, uint32_t(4)); }); });
(void)({ const Value t203288 = P15_91511; ({ const Value t203289[] = {({ const Value t203290[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan2_4005, undefined, t203290, uint32_t(5)); }), TX(1517), Value(0.7)}; invoke(t203288, NM(201), SITE(134595), t203289, uint32_t(3)); }); });
(void)({ const Value t203291[] = {P15_91511, Value(143.0), TX(2611)}; call(G.plate5_7180, undefined, t203291, uint32_t(3)); });
(void)({ const Value t203292[] = {P15_91511, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(9102), Value(true), Value(4.0), TX(2594)}; call(G.lam_7176, undefined, t203292, uint32_t(6)); });
(void)({ const Value t203293[] = {P15_91511, Value(44.0), Value(72.0), TX(1544), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_7179, undefined, t203293, uint32_t(7)); });
(void)({ const Value t203294 = P15_91511; ({ const Value t203295[] = {({ const Value t203296[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx2_4003, undefined, t203296, uint32_t(5)); }), TX(9000)}; invoke(t203294, NM(126), SITE(134596), t203295, uint32_t(2)); }); });
(void)({ const Value t203297 = P15_91511; ({ const Value t203298[] = {TX(1522), ({ const Value t203299[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx2_4003, undefined, t203299, uint32_t(5)); })}; invoke(t203297, NM(286), SITE(134597), t203298, uint32_t(2)); }); });
(void)({ const Value t203300 = P15_91511; ({ const Value t203301[] = {({ const Value t203302[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx2_4003, undefined, t203302, uint32_t(5)); }), TX(46)}; invoke(t203300, NM(126), SITE(134598), t203301, uint32_t(2)); }); });
(void)({ const Value t203303[] = {P15_91511, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_4018, undefined, t203303, uint32_t(4)); });
(void)({ const Value t203304 = P15_91511; ({ const Value t203305[] = {({ const Value t203306[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov2_4004, undefined, t203306, uint32_t(3)); }), TX(242), Value(0.6)}; invoke(t203304, NM(126), SITE(134599), t203305, uint32_t(3)); }); });
return undefined;
}
// mooncar 123686
Value w15543(const Call& c) { (void)c;     Value q2_92035 = c[0]; 
return f4921(({ Obj* t206422 = object(4); t206422->put(NM(163), Value(0.7)); t206422->put(NM(699), Value(100.0)); copyInto(t206422, q2_92035); t206422->put(NM(1649), ({ Obj* t206423 = object(2); t206423->put(NM(1077), listed({TX(8132), TX(9298)})); copyInto(t206423, ({ const Value t206424 = get(q2_92035, NM(1649), SITE(135586)); truthy(t206424) ? t206424 : Value(object()); })); Value{t206423}; })); Value{t206422}; }));
}
// rear 127406
Value w15751(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93031 = c[0]; 
(void)({ const Value t213085 = P15_93031; ({ const Value t213086[] = {({ const Value t213087[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box6_4164, undefined, t213087, uint32_t(4)); }), TX(242)}; invoke(t213085, NM(201), SITE(137837), t213086, uint32_t(2)); }); });
(void)({ const Value t213088 = P15_93031; ({ const Value t213089[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t213088, NM(582), SITE(137838), t213089, uint32_t(3)); }); });
(void)({ const Value t213090 = P15_93031; ({ const Value t213091[] = {({ const Value t213092[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box6_4164, undefined, t213092, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t213090, NM(265), SITE(137839), t213091, uint32_t(4)); }); });
(void)({ const Value t213093 = P15_93031; ({ const Value t213094[] = {({ const Value t213095[] = {G.E56r_4192}; call(G.half2_4159, undefined, t213095, uint32_t(1)); }), TX(2594)}; invoke(t213093, NM(201), SITE(137840), t213094, uint32_t(2)); }); });
(void)({ const Value t213096 = P15_93031; ({ const Value t213097[] = {({ const Value t213098[] = {TX(10451)}; call(G.half2_4159, undefined, t213098, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t213096, NM(265), SITE(137841), t213097, uint32_t(4)); }); });
(void)({ const Value t213099 = P15_93031; ({ const Value t213100[] = {({ const Value t213101[] = {TX(10452)}; call(G.arch2_4160, undefined, t213101, uint32_t(1)); }), Value(0.5), TX(2616), Value(0.5)}; invoke(t213099, NM(203), SITE(137842), t213100, uint32_t(4)); }); });
(void)({ const Value t213102 = P15_93031; ({ const Value t213103[] = {({ const Value t213104[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box6_4164, undefined, t213104, uint32_t(5)); }), TX(242)}; invoke(t213102, NM(201), SITE(137843), t213103, uint32_t(2)); }); });
(void)({ const Value t213105 = P15_93031; ({ const Value t213106[] = {({ const Value t213107[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box6_4164, undefined, t213107, uint32_t(5)); }), TX(242)}; invoke(t213105, NM(201), SITE(137844), t213106, uint32_t(2)); }); });
(void)({ const Value t213108 = P15_93031; ({ const Value t213109[] = {({ const Value t213110[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box6_4164, undefined, t213110, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t213108, NM(265), SITE(137845), t213109, uint32_t(4)); }); });
(void)({ const Value t213111 = P15_93031; ({ const Value t213112[] = {({ const Value t213113[] = {TX(10453)}; call(G.shut_4161, undefined, t213113, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t213111, NM(1869), SITE(137846), t213112, uint32_t(4)); }); });
(void)({ const Value t213114 = P15_93031; ({ const Value t213115[] = {({ const Value t213116[] = {TX(10454)}; call(G.run4_4162, undefined, t213116, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t213114, NM(569), SITE(137847), t213115, uint32_t(4)); }); });
(void)({ const Value t213117 = P15_93031; ({ const Value t213118[] = {({ const Value t213119[] = {TX(10455)}; call(G.half2_4159, undefined, t213119, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t213117, NM(265), SITE(137848), t213118, uint32_t(4)); }); });
Value b_93032 = ({ const Value t213120[] = {TX(10456)}; call(G.half2_4159, undefined, t213120, uint32_t(1)); });
(void)({ const Value t213121 = P15_93031; ({ const Value t213122[] = {b_93032}; invoke(t213121, NM(201), SITE(137849), t213122, uint32_t(1)); }); });
(void)({ const Value t213123 = P15_93031; ({ const Value t213124[] = {b_93032, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1857), Value(0.8)}), listed({Value(0.2), TX(1857), Value(0.4)}), listed({Value(0.42), TX(1857), Value(0.05)}), listed({Value(0.6), TX(1456), Value(0.0)}), listed({Value(0.82), TX(1456), Value(0.1)}), listed({Value(0.9), TX(1456), Value(0.42)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t213123, NM(265), SITE(137850), t213124, uint32_t(4)); }); });
(void)({ const Value t213125 = P15_93031; ({ const Value t213126[] = {b_93032, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1857), Value(0.65)}), listed({Value(0.08), TX(1857), Value(0.25)}), listed({Value(0.2), TX(1857), Value(0.0)}), listed({Value(0.8), TX(1857), Value(0.0)}), listed({Value(0.92), TX(1857), Value(0.25)}), listed({Value(1.0), TX(1857), Value(0.65)})})}; invoke(t213125, NM(1868), SITE(137851), t213126, uint32_t(4)); }); });
(void)({ const Value t213127 = P15_93031; ({ const Value t213128[] = {({ const Value t213129[] = {TX(10457)}; call(G.half2_4159, undefined, t213129, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1517), Value(0.34)}), listed({Value(0.75), TX(1517), Value(0.12)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t213127, NM(265), SITE(137852), t213128, uint32_t(4)); }); });
(void)({ const Value t213130 = P15_93031; ({ const Value t213131[] = {({ const Value t213132[] = {TX(10458)}; call(G.arch2_4160, undefined, t213132, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.28)}; invoke(t213130, NM(203), SITE(137853), t213131, uint32_t(4)); }); });
(void)({ const Value t213133 = P15_93031; ({ const Value t213134[] = {({ const Value t213135[] = {TX(10459)}; call(G.run4_4162, undefined, t213135, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t213133, NM(569), SITE(137854), t213134, uint32_t(4)); }); });
(void)({ const Value t213136 = P15_93031; ({ const Value t213137[] = {({ const Value t213138[] = {TX(10460)}; call(G.run4_4162, undefined, t213138, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t213136, NM(569), SITE(137855), t213137, uint32_t(4)); }); });
(void)({ const Value t213139 = P15_93031; ({ const Value t213140[] = {({ const Value t213141[] = {TX(10461)}; call(G.half2_4159, undefined, t213141, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1456), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t213139, NM(265), SITE(137856), t213140, uint32_t(4)); }); });
(void)({ const Value t213142 = P15_93031; ({ const Value t213143[] = {({ const Value t213144[] = {TX(10462)}; call(G.arch2_4160, undefined, t213144, uint32_t(1)); }), Value(0.6), TX(2589), Value(0.85)}; invoke(t213142, NM(203), SITE(137857), t213143, uint32_t(4)); }); });
(void)({ const Value t213145 = P15_93031; ({ const Value t213146[] = {({ const Value t213147[] = {TX(10463)}; call(G.arch2_4160, undefined, t213147, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.4)}; invoke(t213145, NM(203), SITE(137858), t213146, uint32_t(4)); }); });
(void)({ const Value t213148 = P15_93031; ({ const Value t213149[] = {({ const Value t213150[] = {TX(10464)}; call(G.arch2_4160, undefined, t213150, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.3)}; invoke(t213148, NM(203), SITE(137859), t213149, uint32_t(4)); }); });
(void)({ const Value t213151 = P15_93031; ({ const Value t213152[] = {({ const Value t213153[] = {TX(10465)}; call(G.half2_4159, undefined, t213153, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.12)})})}; invoke(t213151, NM(265), SITE(137860), t213152, uint32_t(4)); }); });
(void)({ const Value t213154 = P15_93031; ({ const Value t213155[] = {({ const Value t213156[] = {TX(10466)}; call(G.half2_4159, undefined, t213156, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1857), Value(0.12)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t213154, NM(265), SITE(137861), t213155, uint32_t(4)); }); });
(void)({ const Value t213157 = P15_93031; ({ const Value t213158[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t213157, NM(614), SITE(137862), t213158, uint32_t(4)); }); });
(void)({ const Value t213159 = P15_93031; ({ const Value t213160[] = {({ const Value t213161[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov3_4163, undefined, t213161, uint32_t(3)); }), TX(2594)}; invoke(t213159, NM(201), SITE(137863), t213160, uint32_t(2)); }); });
(void)({ const Value t213162 = P15_93031; ({ const Value t213163[] = {({ const Value t213164[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box6_4164, undefined, t213164, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t213162, NM(201), SITE(137864), t213163, uint32_t(3)); }); });
(void)({ const Value t213165 = P15_93031; ({ const Value t213166[] = {TX(1522), ({ const Value t213167[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box6_4164, undefined, t213167, uint32_t(5)); }), TX(9000)}; invoke(t213165, NM(286), SITE(137865), t213166, uint32_t(3)); }); });
Value L3_93033 = TX(10467);
(void)({ const Value t213168 = P15_93031; ({ const Value t213169[] = {({ const Value t213170[] = {TX(10468)}; call(G.shut_4161, undefined, t213170, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t213168, NM(126), SITE(137866), t213169, uint32_t(3)); }); });
(void)({ const Value t213171 = P15_93031; ({ const Value t213172[] = {TX(47), ({ const Value t213173[] = {L3_93033}; call(G.shut_4161, undefined, t213173, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t213171, NM(286), SITE(137867), t213172, uint32_t(3)); }); });
(void)({ const Value t213174 = P15_93031; ({ const Value t213175[] = {TX(1946), ({ const Value t213176[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov3_4163, undefined, t213176, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t213174, NM(286), SITE(137868), t213175, uint32_t(3)); }); });
(void)({ const Value t213177 = P15_93031; ({ const Value t213178[] = {TX(2608), ({ const Value t213179[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov3_4163, undefined, t213179, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t213177, NM(286), SITE(137869), t213178, uint32_t(3)); }); });
(void)({ const Value t213180 = P15_93031; ({ const Value t213181[] = {({ const Value t213182[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov3_4163, undefined, t213182, uint32_t(4)); }), Value(0.5), TX(242), Value(0.5)}; invoke(t213180, NM(569), SITE(137870), t213181, uint32_t(4)); }); });
(void)({ const Value t213183 = P15_93031; ({ const Value t213184[] = {({ const Value t213185[] = {L3_93033}; call(G.shut_4161, undefined, t213185, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t213183, NM(1869), SITE(137871), t213184, uint32_t(4)); }); });
(void)({ const Value t213186 = P15_93031; ({ const Value t213187[] = {({ const Value t213188[] = {TX(10469)}; call(G.shut_4161, undefined, t213188, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t213186, NM(126), SITE(137872), t213187, uint32_t(2)); }); });
(void)({ const Value t213189 = P15_93031; ({ const Value t213190[] = {({ const Value t213191[] = {TX(10470)}; call(G.shut_4161, undefined, t213191, uint32_t(1)); }), TX(242)}; invoke(t213189, NM(201), SITE(137873), t213190, uint32_t(2)); }); });
(void)({ const Value t213192 = P15_93031; ({ const Value t213193[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t213192, NM(786), SITE(137874), t213193, uint32_t(5)); }); });
(void)({ const Value t213194 = P15_93031; ({ const Value t213195[] = {({ const Value t213196[] = {TX(10471)}; call(G.run4_4162, undefined, t213196, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.75)}; invoke(t213194, NM(569), SITE(137875), t213195, uint32_t(4)); }); });
(void)({ const Value t213197 = P15_93031; ({ const Value t213198[] = {({ const Value t213199[] = {TX(10472)}; call(G.run4_4162, undefined, t213199, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t213197, NM(569), SITE(137876), t213198, uint32_t(4)); }); });
return undefined;
}
// draw 128119
Value w15778(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93126 = c[0]; 
Value c2_93127 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t214658[] = {P15_93126, Value(5.0), Value(25.0)}; call(G.stalks_4173, undefined, t214658, uint32_t(3)); });
Value h4_93128 = ({ const Value t214659[] = {TX(10790)}; call(G.half2_4159, undefined, t214659, uint32_t(1)); });
(void)({ const Value t214660 = P15_93126; ({ const Value t214661[] = {h4_93128, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_93127}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t214660, NM(265), SITE(138356), t214661, uint32_t(4)); }); });
(void)({ const Value t214662 = P15_93126; ({ const Value t214663[] = {({ const Value t214664[] = {TX(10791)}; call(G.run4_4162, undefined, t214664, uint32_t(1)); }), Value(0.4), TX(242), Value(0.5)}; invoke(t214662, NM(569), SITE(138357), t214663, uint32_t(4)); }); });
(void)({ const Value t214665 = P15_93126; ({ const Value t214666[] = {({ const Value t214667[] = {TX(10792)}; call(G.arch2_4160, undefined, t214667, uint32_t(1)); }), Value(0.3), TX(242), Value(0.4)}; invoke(t214665, NM(203), SITE(138358), t214666, uint32_t(4)); }); });
(void)({ const Value t214668[] = {P15_93126, Value(18.8), Value(3.2), c2_93127}; call(G.rim2_4170, undefined, t214668, uint32_t(4)); });
(void)({ const Value t214669 = P15_93126; ({ const Value t214670[] = {({ const Value t214671[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov3_4163, undefined, t214671, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t214669, NM(203), SITE(138359), t214670, uint32_t(4)); }); });
(void)({ const Value t214672 = P15_93126; ({ const Value t214673[] = {({ const Value t214674[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov3_4163, undefined, t214674, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t214672, NM(265), SITE(138360), t214673, uint32_t(4)); }); });
return undefined;
}
// front 129758
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93484 = c[0]; 
Value D10_93485 = ({ const Value t217567[] = {G.F21_4227}; call(G.sym_4210, undefined, t217567, uint32_t(1)); });
(void)({ const Value t217568 = P15_93484; ({ const Value t217569[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t217568, NM(582), SITE(139393), t217569, uint32_t(3)); }); });
(void)({ const Value t217570 = P15_93484; ({ const Value t217571[] = {D10_93485}; invoke(t217570, NM(201), SITE(139394), t217571, uint32_t(1)); }); });
(void)({ const Value t217572[] = {P15_93484, D10_93485, Value(89.6), Value(19.0), Value(144.2)}; call(G.round12_4214, undefined, t217572, uint32_t(5)); });
Value W9_93486 = TX(11340);
(void)({ const Value t217573[] = {P15_93484, W9_93486, TX(11341), Value(95.0), Value(136.0), listed({listed({Value(36.0), Value(115.0), Value(23.0), Value(15.0)})})}; call(G.pane6_4217, undefined, t217573, uint32_t(6)); });
(void)({ const Value t217574 = P15_93484; ({ const Value t217575[] = {({ const Value t217576[] = {Value(0.0), Value(130.0), Value(22.0), Value(6.0), Value(1.6)}; call(G.box7_4213, undefined, t217576, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t217574, NM(201), SITE(139395), t217575, uint32_t(3)); }); });
(void)({ const Value t217577 = P15_93484; ({ const Value t217578[] = {TX(11342), Value(0.9), TX(242), Value(1.0)}; invoke(t217577, NM(203), SITE(139396), t217578, uint32_t(4)); }); });
(void)({ const Value t217579 = P15_93484; ({ const Value t217580[] = {TX(11343), Value(0.9), TX(242), Value(1.0)}; invoke(t217579, NM(203), SITE(139397), t217580, uint32_t(4)); }); });
Value N8_93487 = TX(11344);
(void)({ const Value t217581 = P15_93484; ({ const Value t217582[] = {N8_93487, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(1456), Value(0.7)}), listed({Value(0.4), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.16)})})}; invoke(t217581, NM(265), SITE(139398), t217582, uint32_t(4)); }); });
(void)({ const Value t217583 = P15_93484; ({ const Value t217584[] = {TX(11345), Value(0.5), TX(2589), Value(0.85)}; invoke(t217583, NM(569), SITE(139399), t217584, uint32_t(4)); }); });
(void)({ const Value t217585 = P15_93484; ({ const Value t217586[] = {TX(11346), Value(1.6), TX(1517), Value(0.28)}; invoke(t217585, NM(569), SITE(139400), t217586, uint32_t(4)); }); });
Value G17_93488 = TX(11347);
(void)({ const Value t217587 = P15_93484; ({ const Value t217588[] = {G17_93488, TX(242)}; invoke(t217587, NM(201), SITE(139401), t217588, uint32_t(2)); }); });
{ double x_93492 = (-36.0);
for (; (x_93492 <= 36.0); (void)(x_93492 = (x_93492 + 4.0))) {
(void)({ const Value t217590 = P15_93484; ({ const Value t217591[] = {glue({TX(260), Value((x_93492 - 2.0)), TX(11348), Value((x_93492 - 2.0)), TX(11349)}), Value(0.35), TX(2616), Value(0.5)}; invoke(t217590, NM(203), SITE(139402), t217591, uint32_t(4)); }); });
} }
(void)({ const Value t217592 = P15_93484; ({ const Value t217593[] = {TX(11350), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t217592, NM(203), SITE(139403), t217593, uint32_t(4)); }); });
(void)({ const Value t217594 = P15_93484; ({ const Value t217595[] = {G17_93488, Value(0.5), TX(2589), Value(0.8)}; invoke(t217594, NM(203), SITE(139404), t217595, uint32_t(4)); }); });
(void)({ const Value t217596 = P15_93484; ({ const Value t217597[] = {({ const Value t217598[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_4212, undefined, t217598, uint32_t(3)); }), TX(242)}; invoke(t217596, NM(201), SITE(139405), t217597, uint32_t(2)); }); });
(void)({ const Value t217599 = P15_93484; ({ const Value t217600[] = {({ const Value t217601[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_4212, undefined, t217601, uint32_t(3)); }), TX(2616), Value(0.9)}; invoke(t217599, NM(201), SITE(139406), t217600, uint32_t(3)); }); });
(void)({ const Value t217602 = P15_93484; ({ const Value t217603[] = {({ const Value t217604[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_4212, undefined, t217604, uint32_t(3)); }), TX(242), Value(0.7)}; invoke(t217602, NM(201), SITE(139407), t217603, uint32_t(3)); }); });
(void)({ const Value t217605 = P15_93484; ({ const Value t217606[] = {({ const Value t217607[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_4212, undefined, t217607, uint32_t(3)); }), Value(0.7), TX(2632), Value(0.9)}; invoke(t217605, NM(203), SITE(139408), t217606, uint32_t(4)); }); });
Value L3_93489 = TX(11351);
(void)({ const Value t217608 = P15_93484; ({ const Value t217609[] = {L3_93489, TX(242)}; invoke(t217608, NM(126), SITE(139409), t217609, uint32_t(2)); }); });
(void)({ const Value t217610 = P15_93484; ({ const Value t217611[] = {TX(11352), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t217610, NM(126), SITE(139410), t217611, uint32_t(2)); }); });
(void)({ const Value t217612 = P15_93484; ({ const Value t217613[] = {TX(1946), TX(11353), TX(1525)}; invoke(t217612, NM(286), SITE(139411), t217613, uint32_t(3)); }); });
(void)({ const Value t217614 = P15_93484; ({ const Value t217615[] = {({ const Value t217616[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_4212, undefined, t217616, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t217614, NM(126), SITE(139412), t217615, uint32_t(2)); }); });
(void)({ const Value t217617 = P15_93484; ({ const Value t217618[] = {TX(212), ({ const Value t217619[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_4212, undefined, t217619, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t217617, NM(286), SITE(139413), t217618, uint32_t(3)); }); });
(void)({ const Value t217620 = P15_93484; ({ const Value t217621[] = {({ const Value t217622[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_4212, undefined, t217622, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t217620, NM(126), SITE(139414), t217621, uint32_t(2)); }); });
(void)({ const Value t217623 = P15_93484; ({ const Value t217624[] = {({ const Value t217625[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_4212, undefined, t217625, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t217623, NM(126), SITE(139415), t217624, uint32_t(2)); }); });
(void)({ const Value t217626 = P15_93484; ({ const Value t217627[] = {TX(9002), TX(11354), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t217626, NM(286), SITE(139416), t217627, uint32_t(3)); }); });
(void)({ const Value t217628 = P15_93484; ({ const Value t217629[] = {TX(11355), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t217628, NM(126), SITE(139417), t217629, uint32_t(2)); }); });
(void)({ const Value t217630 = P15_93484; ({ const Value t217631[] = {TX(11356), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t217630, NM(569), SITE(139418), t217631, uint32_t(4)); }); });
(void)({ const Value t217632 = P15_93484; ({ const Value t217633[] = {L3_93489, Value(0.5), TX(2589), Value(0.8)}; invoke(t217632, NM(569), SITE(139419), t217633, uint32_t(4)); }); });
Value M7_93490 = TX(11357);
(void)({ const Value t217634 = P15_93484; ({ const Value t217635[] = {M7_93490, TX(242)}; invoke(t217634, NM(201), SITE(139420), t217635, uint32_t(2)); }); });
{ double r_93493 = 0.0;
for (; (r_93493 < 4.0); (r_93493 = (r_93493 + 1.0))) {
{ double x_93494 = ((-36.0) + (Jmod(r_93493, 2.0) * 2.0));
for (; (x_93494 <= 36.0); (void)(x_93494 = (x_93494 + 4.0))) {
if (({ double t217638 = std::fabs(x_93494); (t217638 < (34.0 + (r_93493 * 1.6))); })) {
(void)({ const Value t217639 = P15_93484; ({ const Value t217640[] = {glue({TX(260), Value((x_93494 - 1.6)), TX(1), Value((30.4 + (r_93493 * 3.0))), TX(11358)}), Value(0.35), TX(2616), Value(0.5)}; invoke(t217639, NM(203), SITE(139421), t217640, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t217641 = P15_93484; ({ const Value t217642[] = {M7_93490, Value(0.5), TX(2589), Value(0.7)}; invoke(t217641, NM(203), SITE(139422), t217642, uint32_t(4)); }); });
Value F6_93491 = TX(11359);
(void)({ const Value t217643 = P15_93484; ({ const Value t217644[] = {F6_93491, TX(242)}; invoke(t217643, NM(126), SITE(139423), t217644, uint32_t(2)); }); });
for (Walk t217645(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t217645.next();) { const Value t217646 = listOf(t217645.now()); Value y_93495 = element(t217646, 0.0); Value x_93496 = element(t217646, 1.0); Value q2_93497 = element(t217646, 2.0);
{
(void)({ const Value t217647 = P15_93484; ({ const Value t217648[] = {glue({TX(260), q2_93497, TX(1), add(y_93495, Value(0.6)), TX(11360), add(y_93495, Value(0.4)), TX(11361), Value((num(y_93495) - 0.4)), TX(231), x_93496, TX(1), Value((num(y_93495) - 1.6)), TX(11362), Value((num(y_93495) - 1.6)), TX(11363), Value((num(y_93495) - 1.8)), TX(231), Value((num(q2_93497) - 0.5)), TX(1), Value((num(y_93495) - 1.4)), TX(262)}), TX(2594)}; invoke(t217647, NM(126), SITE(139424), t217648, uint32_t(2)); }); });
(void)({ const Value t217649 = P15_93484; ({ const Value t217650[] = {glue({TX(260), Value((num(q2_93497) - 0.2)), TX(1), add(y_93495, Value(0.5)), TX(11360), add(y_93495, Value(0.3)), TX(11361), Value((num(y_93495) - 0.5)), TX(231), x_93496, TX(1), Value((num(y_93495) - 1.6))}), Value(0.5), TX(2616), Value(0.8)}; invoke(t217649, NM(569), SITE(139425), t217650, uint32_t(4)); }); });
}
}
(void)({ const Value t217651 = P15_93484; ({ const Value t217652[] = {F6_93491, Value(0.45), TX(2589), Value(0.6)}; invoke(t217651, NM(569), SITE(139426), t217652, uint32_t(4)); }); });
(void)({ const Value t217653 = P15_93484; ({ const Value t217654[] = {TX(11364), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(1517), Value(0.3)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t217653, NM(265), SITE(139427), t217654, uint32_t(4)); }); });
(void)({ const Value t217655 = P15_93484; ({ const Value t217656[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t217655, NM(614), SITE(139428), t217656, uint32_t(4)); }); });
(void)({ const Value t217657 = P15_93484; ({ const Value t217658[] = {TX(11365), TX(242)}; invoke(t217657, NM(201), SITE(139429), t217658, uint32_t(2)); }); });
(void)({ const Value t217659 = P15_93484; ({ const Value t217660[] = {TX(11366), Value(0.4), TX(2589), Value(0.5)}; invoke(t217659, NM(569), SITE(139430), t217660, uint32_t(4)); }); });
(void)({ const Value t217661 = P15_93484; ({ const Value t217662[] = {TX(11367), Value(0.4), TX(2589), Value(0.35)}; invoke(t217661, NM(569), SITE(139431), t217662, uint32_t(4)); }); });
return undefined;
}
// front 131298
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93889 = c[0]; 
(void)({ const Value t220288 = P15_93889; ({ const Value t220289[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t220288, NM(582), SITE(140461), t220289, uint32_t(3)); }); });
(void)({ const Value t220290 = P15_93889; ({ const Value t220291[] = {TX(11894), TX(242)}; invoke(t220290, NM(201), SITE(140462), t220291, uint32_t(2)); }); });
Value O2_93890 = ({ const Value t220292[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_4242, undefined, t220292, uint32_t(1)); });
(void)({ const Value t220293[] = {P15_93889, O2_93890, Value(80.0), Value(121.0), made(SHAPE(701), {Value(0.4)})}; call(G.shell3_4246, undefined, t220293, uint32_t(5)); });
(void)({ const Value t220294[] = {P15_93889, ({ const Value t220295[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_4242, undefined, t220295, uint32_t(1)); }), ({ const Value t220296[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_4242, undefined, t220296, uint32_t(1)); }), Value(84.0), Value(114.0), listed({listed({Value(17.0), Value(84.0), Value(19.0), Value(15.0)})})}; call(G.pane7_4247, undefined, t220294, uint32_t(6)); });
(void)({ const Value t220297 = P15_93889; ({ const Value t220298[] = {TX(11895), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t220297, NM(126), SITE(140463), t220298, uint32_t(2)); }); });
(void)({ const Value t220299 = P15_93889; ({ const Value t220300[] = {TX(11896), Value(0.8), TX(1523), Value(0.85)}; invoke(t220299, NM(569), SITE(140464), t220300, uint32_t(4)); }); });
(void)({ const Value t220301 = P15_93889; ({ const Value t220302[] = {TX(11897), Value(0.8), TX(1523), Value(0.7)}; invoke(t220301, NM(203), SITE(140465), t220302, uint32_t(4)); }); });
(void)({ const Value t220303 = P15_93889; ({ const Value t220304[] = {TX(11898), TX(242)}; invoke(t220303, NM(126), SITE(140466), t220304, uint32_t(2)); }); });
(void)({ const Value t220305 = P15_93889; ({ const Value t220306[] = {TX(11899), Value(0.7), TX(2615)}; invoke(t220305, NM(203), SITE(140467), t220306, uint32_t(3)); }); });
(void)({ const Value t220307 = P15_93889; ({ const Value t220308[] = {TX(11900), Value(0.7), TX(2615)}; invoke(t220307, NM(203), SITE(140468), t220308, uint32_t(3)); }); });
(void)({ const Value t220309 = P15_93889; ({ const Value t220310[] = {({ const Value t220311[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_4242, undefined, t220311, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.6), TX(1456), Value(0.18)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t220309, NM(265), SITE(140469), t220310, uint32_t(4)); }); });
(void)({ const Value t220312[] = {P15_93889, TX(11901), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1857), Value(0.0)}), listed({Value(0.45), TX(1857), Value(0.5)}), listed({Value(1.0), TX(1857), Value(0.2)})})}; call(G.side4_4250, undefined, t220312, uint32_t(5)); });
(void)({ const Value t220313 = P15_93889; ({ const Value t220314[] = {TX(11902), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.6), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.6)})})}; invoke(t220313, NM(1869), SITE(140470), t220314, uint32_t(4)); }); });
(void)({ const Value t220315 = P15_93889; ({ const Value t220316[] = {TX(11903), Value(0.4), TX(2589), Value(0.7)}; invoke(t220315, NM(203), SITE(140471), t220316, uint32_t(4)); }); });
(void)({ const Value t220317 = P15_93889; ({ const Value t220318[] = {TX(11904), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(1517), Value(0.2)}), listed({Value(0.4), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.75)})})}; invoke(t220317, NM(265), SITE(140472), t220318, uint32_t(4)); }); });
(void)({ const Value t220319 = P15_93889; ({ const Value t220320[] = {TX(11904), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1857), Value(0.1)}), listed({Value(0.14), TX(1857), Value(0.4)}), listed({Value(0.4), TX(1857), Value(0.0)}), listed({Value(0.6), TX(1857), Value(0.0)}), listed({Value(0.86), TX(1857), Value(0.4)}), listed({Value(1.0), TX(1857), Value(0.1)})})}; invoke(t220319, NM(1868), SITE(140473), t220320, uint32_t(4)); }); });
(void)({ const Value t220321 = P15_93889; ({ const Value t220322[] = {({ const Value t220323[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_4245, undefined, t220323, uint32_t(4)); }), TX(1523)}; invoke(t220321, NM(126), SITE(140474), t220322, uint32_t(2)); }); });
(void)({ const Value t220324 = P15_93889; ({ const Value t220325[] = {TX(11905), Value(0.5), TX(1523), Value(0.9)}; invoke(t220324, NM(569), SITE(140475), t220325, uint32_t(4)); }); });
for (Walk t220326(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t220326.next();) { const Value t220327 = listOf(t220326.now()); Value x_93891 = element(t220327, 0.0); Value y_93892 = element(t220327, 1.0);
{
(void)({ const Value t220328 = P15_93889; ({ const Value t220329[] = {glue({TX(260), Value((num(x_93891) - 9.0)), TX(1), add(y_93892, Value(2.6)), TX(241), add(x_93891, Value(9.0)), TX(1), add(y_93892, Value(2.6)), TX(2610), add(x_93891, Value(9.0)), TX(1), Value((num(y_93892) - 3.6)), TX(231), Value((num(x_93891) - 9.0)), TX(1), Value((num(y_93892) - 3.6)), TX(231), Value((num(x_93891) - 9.0)), TX(1), add(y_93892, Value(2.6))}), Value(0.35), TX(2589), Value(0.65)}; invoke(t220328, NM(203), SITE(140476), t220329, uint32_t(4)); }); });
(void)({ const Value t220330 = P15_93889; ({ const Value t220331[] = {({ const Value t220332[] = {x_93891, Value((num(y_93892) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_4245, undefined, t220332, uint32_t(4)); }), TX(1523)}; invoke(t220330, NM(201), SITE(140477), t220331, uint32_t(2)); }); });
}
}
(void)({ const Value t220333 = P15_93889; ({ const Value t220334[] = {TX(11906), Value(0.35), TX(2589), Value(0.6)}; invoke(t220333, NM(203), SITE(140478), t220334, uint32_t(4)); }); });
(void)({ const Value t220335 = P15_93889; ({ const Value t220336[] = {({ const Value t220337[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_4245, undefined, t220337, uint32_t(4)); }), TX(1523)}; invoke(t220335, NM(201), SITE(140479), t220336, uint32_t(2)); }); });
(void)({ const Value t220338 = P15_93889; ({ const Value t220339[] = {({ const Value t220340[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_4245, undefined, t220340, uint32_t(4)); }), TX(242), Value(0.9)}; invoke(t220338, NM(126), SITE(140480), t220339, uint32_t(3)); }); });
(void)({ const Value t220341 = P15_93889; ({ const Value t220342[] = {({ const Value t220343[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_4245, undefined, t220343, uint32_t(4)); }), TX(1523)}; invoke(t220341, NM(126), SITE(140481), t220342, uint32_t(2)); }); });
(void)({ const Value t220344 = P15_93889; ({ const Value t220345[] = {({ const Value t220346[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_4245, undefined, t220346, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2615), Value(0.9)}), listed({Value(0.5), TX(1523), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t220344, NM(1869), SITE(140482), t220345, uint32_t(4)); }); });
(void)({ const Value t220347 = P15_93889; ({ const Value t220348[] = {({ const Value t220349[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_4245, undefined, t220349, uint32_t(4)); }), TX(1517)}; invoke(t220347, NM(126), SITE(140483), t220348, uint32_t(2)); }); });
(void)({ const Value t220350 = P15_93889; ({ const Value t220351[] = {({ const Value t220352[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_4245, undefined, t220352, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(1456), Value(0.25)}), listed({Value(0.35), TX(1857), Value(0.4)}), listed({Value(1.0), TX(1857), Value(0.9)})})}; invoke(t220350, NM(1869), SITE(140484), t220351, uint32_t(4)); }); });
(void)({ const Value t220353[] = {P15_93889, Value(61.2), Value(58.8), Value(8.2), TX(212)}; call(G.glassRound_4252, undefined, t220353, uint32_t(5)); });
(void)({ const Value t220354 = P15_93889; ({ const Value t220355[] = {TX(11907), TX(263), Value(0.4)}; invoke(t220354, NM(126), SITE(140485), t220355, uint32_t(3)); }); });
(void)({ const Value t220356 = P15_93889; ({ const Value t220357[] = {({ const Value t220358[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_4245, undefined, t220358, uint32_t(4)); }), TX(1523)}; invoke(t220356, NM(201), SITE(140486), t220357, uint32_t(2)); }); });
(void)({ const Value t220359 = P15_93889; ({ const Value t220360[] = {({ const Value t220361[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_4245, undefined, t220361, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2615), Value(0.8)}), listed({Value(0.5), TX(1523), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t220359, NM(265), SITE(140487), t220360, uint32_t(4)); }); });
(void)({ const Value t220362 = P15_93889; ({ const Value t220363[] = {({ const Value t220364[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_4245, undefined, t220364, uint32_t(4)); }), TX(242)}; invoke(t220362, NM(201), SITE(140488), t220363, uint32_t(2)); }); });
{ double x_93893 = (-23.6);
for (; (x_93893 < 25.0); (void)(x_93893 = (x_93893 + 1.9))) {
{
double h4_93894 = ((6.0 * std::sqrt((1.0 - Jpow((x_93893 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t220366 = P15_93889; ({ const Value t220367[] = {glue({TX(260), Value(x_93893), TX(1), Value((39.8 - h4_93894)), TX(241), Value(x_93893), TX(1), Value((39.8 + h4_93894))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t220366, NM(203), SITE(140489), t220367, uint32_t(4)); }); });
}
} }
for (Walk t220368(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t220368.next();) { Value y_93895 = t220368.now();
{
double h4_93896 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_93895) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t220369 = P15_93889; ({ const Value t220370[] = {glue({TX(260), Value((-h4_93896)), TX(1), y_93895, TX(241), Value(h4_93896), TX(1), y_93895}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t220369, NM(203), SITE(140490), t220370, uint32_t(4)); }); });
}
}
(void)({ const Value t220371 = P15_93889; ({ const Value t220372[] = {({ const Value t220373[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_4244, undefined, t220373, uint32_t(5)); }), TX(242)}; invoke(t220371, NM(126), SITE(140491), t220372, uint32_t(2)); }); });
(void)({ const Value t220374 = P15_93889; ({ const Value t220375[] = {({ const Value t220376[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_4244, undefined, t220376, uint32_t(5)); }), TX(1523)}; invoke(t220374, NM(126), SITE(140492), t220375, uint32_t(2)); }); });
(void)({ const Value t220377 = P15_93889; ({ const Value t220378[] = {({ const Value t220379[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_4244, undefined, t220379, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t220377, NM(126), SITE(140493), t220378, uint32_t(2)); }); });
{ double x_93897 = 37.4;
for (; (x_93897 < 48.6); (void)(x_93897 = (x_93897 + 1.5))) {
(void)({ const Value t220381 = P15_93889; ({ const Value t220382[] = {glue({TX(260), Value(x_93897), TX(11908), Value(x_93897), TX(11909)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t220381, NM(569), SITE(140494), t220382, uint32_t(4)); }); });
} }
(void)({ const Value t220383 = P15_93889; ({ const Value t220384[] = {({ const Value t220385[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_4245, undefined, t220385, uint32_t(3)); }), TX(242)}; invoke(t220383, NM(126), SITE(140495), t220384, uint32_t(2)); }); });
(void)({ const Value t220386 = P15_93889; ({ const Value t220387[] = {TX(11910), Value(0.4), TX(1456), Value(0.5)}; invoke(t220386, NM(569), SITE(140496), t220387, uint32_t(4)); }); });
(void)({ const Value t220388 = P15_93889; ({ const Value t220389[] = {({ const Value t220390[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_4245, undefined, t220390, uint32_t(3)); }), TX(242)}; invoke(t220388, NM(126), SITE(140497), t220389, uint32_t(2)); }); });
(void)({ const Value t220391 = P15_93889; ({ const Value t220392[] = {({ const Value t220393[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_4245, undefined, t220393, uint32_t(3)); }), TX(1523)}; invoke(t220391, NM(126), SITE(140498), t220392, uint32_t(2)); }); });
(void)({ const Value t220394 = P15_93889; ({ const Value t220395[] = {TX(1946), ({ const Value t220396[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_4245, undefined, t220396, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t220394, NM(286), SITE(140499), t220395, uint32_t(3)); }); });
(void)({ const Value t220397 = P15_93889; ({ const Value t220398[] = {TX(11911), TX(242)}; invoke(t220397, NM(201), SITE(140500), t220398, uint32_t(2)); }); });
(void)({ const Value t220399 = P15_93889; ({ const Value t220400[] = {TX(11912), TX(242), Value(0.85)}; invoke(t220399, NM(201), SITE(140501), t220400, uint32_t(3)); }); });
return undefined;
}
// g 132643
Value f15979(double d_94255) { Globals& G = *now_; 
return ({ const Value t222571[] = {glue({TX(2612), Value((61.0 - d_94255)), TX(12310), Value((61.4 - d_94255)), TX(2610), Value((88.0 + d_94255)), TX(1), Value((61.5 - d_94255)), TX(231), Value((90.0 + d_94255)), TX(1), Value((62.6 - d_94255)), TX(231), Value((90.6 + d_94255)), TX(12342), Value((90.4 + d_94255)), TX(12343), Value((90.0 + d_94255)), TX(1), Value((78.6 + d_94255)), TX(231), Value((88.0 + d_94255)), TX(1), Value((79.6 + d_94255)), TX(12313), Value((79.8 + d_94255)), TX(12344), Value((80.6 + d_94255)), TX(9186), Value((80.8 + d_94255)), TX(2640), Value((80.8 + d_94255))})}; call(G.sym_4210, undefined, t222571, uint32_t(1)); });
}
// function 134576
Value w16041(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_94734 = c.fn->held_()[0];   
return ({ const Value t226066 = P15_94734; ({ const Value t226067[] = {({ const Value t226068[] = {TX(13040)}; call(G.shut_4161, undefined, t226068, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t226066, NM(1869), SITE(142681), t226067, uint32_t(4)); }); });
}
// draw 136188
Value w16121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95246 = c[0]; Value L3_95247 = c[1]; Value X_95248 = c[2]; 
(void)({ const Value t229123 = P15_95246; ({ const Value t229124[] = {({ const Value t229125[] = {Value(((-num(({ const Value t229126[] = {Value(4.0)}; call(X_95248, undefined, t229126, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t229127[] = {Value(4.0)}; call(X_95248, undefined, t229127, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box8_4339, undefined, t229125, uint32_t(5)); }), TX(242), Value(0.92)}; invoke(t229123, NM(201), SITE(143729), t229124, uint32_t(3)); }); });
const Value t229129 = listOf(({ const Value t229128[] = {P15_95246, L3_95247, X_95248, made(SHAPE(2155), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_4333, undefined, t229128, uint32_t(4)); })); Value x_95249 = element(t229129, 0.0); Value y_95250 = element(t229129, 1.0);
(void)({ const Value t229130[] = {P15_95246, ({ const Value t229131[] = {Value((num(x_95249) * 1.46)), Value(0.0), Value((num(x_95249) * 1.5)), Value((num(y_95250) - 6.0)), Value(4.0)}; call(G.two7_4342, undefined, t229131, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_4335, undefined, t229130, uint32_t(4)); });
(void)({ const Value t229132[] = {P15_95246, Value((num(x_95249) * 1.42)), Value((num(x_95249) * 1.5)), Value(0.0), add(L3_95247, Value(20.0)), Value(12.0), Value(22.0), made(SHAPE(2148), {Value(3.0)})}; call(G.wing2_4331, undefined, t229132, uint32_t(8)); });
(void)({ const Value t229133[] = {P15_95246, Value((num(x_95249) * 1.0)), Value((num(x_95249) * 0.98)), Value(8.0), add(L3_95247, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_4330, undefined, t229133, uint32_t(7)); });
(void)({ const Value t229134[] = {P15_95246, ({ const Value t229135[] = {Value((num(x_95249) * 1.18)), Value(8.0), Value((num(x_95249) * 1.14)), Value((num(y_95250) - 6.0)), Value(3.0)}; call(G.two7_4342, undefined, t229135, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim13_4332, undefined, t229134, uint32_t(4)); });
return undefined;
}
// at10 136753
Value w16212(const Call& c) { (void)c;     Value x_95656 = c[0]; Value tail3_95657 = c[1]; 
return Value(((num(x_95656) - num(tail3_95657)) * 100.0));
}
// mips 136976
Value w16246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95810 = c[0]; 
(void)({ const Value t230189 = self; ({ const Value t230190[] = {TX(13562), get(t_95810, NM(50), SITE(144039))}; invoke(t230189, NM(1007), SITE(144040), t230190, uint32_t(2)); }); });
return undefined;
}
// step 137040
Value w16255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t230251 = c[0]; if (t230251.undef()) t230251 = Value(10.0); Value budget_95825 = t230251; Value t230252 = c[1]; if (t230252.undef()) t230252 = Value(3.0); Value most_95826 = t230252; 
if (truthy(get(self, NM(1992), SITE(144120)))) {
{
Value j_95837 = get(self, NM(1992), SITE(144121)); Value r_95838 = ({ const Value t230253 = get(j_95837, NM(2769), SITE(144122)); invoke(t230253, NM(525), SITE(144123), nullptr, uint32_t(0)); });
if (truthy(get(r_95838, NM(898), SITE(144124)))) {
{
(void)({ const Value t230254 = null; set(self, NM(1992), t230254, SITE(144125)); t230254; });
(void)({ const Value t230255 = self; ({ const Value t230256[] = {TX(1369), get(j_95837, NM(145), SITE(144126)), get(r_95838, NM(526), SITE(144127))}; invoke(t230255, NM(1007), SITE(144128), t230256, uint32_t(3)); }); });
(void)({ const Value t230257 = get(self, NM(338), SITE(144129)); invoke(t230257, NM(583), SITE(144130), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_95838, NM(526), SITE(144131)))) {
(void)({ const Value t230258 = self; ({ const Value t230259[] = {TX(13564), get(j_95837, NM(145), SITE(144132)), get(r_95838, NM(526), SITE(144133))}; invoke(t230258, NM(1007), SITE(144134), t230259, uint32_t(3)); }); });
}
}
}
}
Value l_95827 = ({ const Value t230260 = get(self, NM(1427), SITE(144135)); truthy(t230260) ? t230260 : Value(array()); }); Value own9_95828 = ({ const Value t230261 = l_95827; ({ const Value t230262[] = {Value(function(w16256, "", 1, {}, 2))}; invoke(t230261, NM(470), SITE(144136), t230262, uint32_t(1)); }); }); Value car3_95829 = Value(function(w16257, "car3", 1, {l_95827, self}, 2));
if (less(own9_95828, Value(0.0), 3)) {
return ({ const Value t230263[] = {own9_95828}; call(car3_95829, undefined, t230263, uint32_t(1)); });
}
if (truthy(({ const Value t230265 = lengthOf(l_95827, SITE(144137)); !truthy(t230265) ? t230265 : Value(({ const bool t230264 = !truthy(get(self, NM(390), SITE(144138))); set(self, NM(390), Value(t230264), SITE(144139)); t230264; })); }))) {
return ({ const Value t230266[] = {Value(0.0)}; call(car3_95829, undefined, t230266, uint32_t(1)); });
}
Value q2_95830 = get(self, NM(595), SITE(144140));
if ((!truthy(q2_95830) || !truthy(get(self, NM(1889), SITE(144141))))) {
return (truthy(lengthOf(l_95827, SITE(144143))) ? ({ const Value t230267[] = {Value(0.0)}; call(car3_95829, undefined, t230267, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1992), SITE(144142)))));
}
Value st4_95831 = get(self, NM(3343), SITE(144144));
(void)({ const Value t230268 = get(q2_95830, NM(152), SITE(144145)); set(st4_95831, NM(132), t230268, SITE(144146)); t230268; });
(void)({ const Value t230269 = get(q2_95830, NM(153), SITE(144147)); set(st4_95831, NM(153), t230269, SITE(144148)); t230269; });
(void)({ const Value t230270 = get(q2_95830, NM(78), SITE(144149)); set(st4_95831, NM(54), t230270, SITE(144150)); t230270; });
(void)({ const Value t230271 = get(q2_95830, NM(224), SITE(144151)); set(st4_95831, NM(224), t230271, SITE(144152)); t230271; });
if (!equal(get(self, NM(3344), SITE(144153)), q2_95830)) {
{
(void)({ const Value t230272 = q2_95830; set(self, NM(3344), t230272, SITE(144154)); t230272; });
(void)({ const Value t230273 = st4_95831; ({ const Value t230274[] = {get(q2_95830, NM(78), SITE(144155))}; invoke(t230273, NM(3345), SITE(144156), t230274, uint32_t(1)); }); });
}
}
Value sc_95832 = ({ const Value t230276 = self; Value t230275 = get(t230276, NM(2065), SITE(144157)); if (!truthy(t230275)) { t230275 = ({ const Value t230277[] = {get(self, NM(338), SITE(144159)), get(self, NM(4), SITE(144160)), get(self, NM(1468), SITE(144161)), st4_95831, get(q2_95830, NM(78), SITE(144162))}; construct(G.Scene2_3965, t230277, uint32_t(5)); }); set(t230276, NM(2065), t230275, SITE(144158)); } t230275; });
(void)({ const Value t230278 = get(q2_95830, NM(357), SITE(144163)); set(sc_95832, NM(357), t230278, SITE(144164)); t230278; });
(void)({ const Value t230279 = get(q2_95830, NM(358), SITE(144165)); set(sc_95832, NM(358), t230279, SITE(144166)); t230279; });
(void)({ const Value t230280 = get(q2_95830, NM(108), SITE(144167)); set(sc_95832, NM(108), t230280, SITE(144168)); t230280; });
double lead_95833 = (less(get(q2_95830, NM(187), SITE(144171)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_95830, NM(187), SITE(144169))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_95830, NM(187), SITE(144170)))) * 1.6)));
if (truthy(({ const Value t230287 = get(self, NM(3346), SITE(144172)); !truthy(t230287) ? t230287 : Value(((({ double t230285 = ({ double t230283 = std::fabs(({ Value t230281 = element(get(self, NM(3346), SITE(144173)), 0.0); (num(t230281) - num(element(get(q2_95830, NM(224), SITE(144174)), 0.0))); })); (t230283 + std::fabs(({ Value t230282 = element(get(self, NM(3346), SITE(144175)), 1.0); (num(t230282) - num(element(get(q2_95830, NM(224), SITE(144176)), 1.0))); }))); }); (t230285 + std::fabs(({ Value t230284 = element(get(self, NM(3346), SITE(144177)), 2.0); (num(t230284) - num(element(get(q2_95830, NM(224), SITE(144178)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t230286 = get(self, NM(3347), SITE(144179)); (num(t230286) - num(get(q2_95830, NM(223), SITE(144180)))); })) > 0.14))); }))) {
{
(void)({ const Value t230288 = sc_95832; invoke(t230288, NM(3302), SITE(144181), nullptr, uint32_t(0)); });
(void)({ const Value t230289 = null; set(self, NM(3346), t230289, SITE(144182)); t230289; });
}
}
if (!truthy(get(self, NM(3346), SITE(144183)))) {
{
(void)({ const Value t230290 = get(q2_95830, NM(224), SITE(144184)); set(self, NM(3346), t230290, SITE(144185)); t230290; });
(void)({ const Value t230291 = get(q2_95830, NM(223), SITE(144186)); set(self, NM(3347), t230291, SITE(144187)); t230291; });
}
}
Value t0_95834 = ({ const Value t230292 = global(NM(1071), SITE(144188)); invoke(t230292, NM(979), SITE(144189), nullptr, uint32_t(0)); });
Value n3_95835 = Value(0.0); Value m3_95836 = undefined;
do {
{
(void)(m3_95836 = (truthy(({ const Value t230295 = sc_95832; ({ const Value t230296[] = {get(q2_95830, NM(78), SITE(144192)), Value(lead_95833)}; invoke(t230295, NM(304), SITE(144193), t230296, uint32_t(2)); }); })) ? ({ const Value t230293 = sc_95832; ({ const Value t230294[] = {get(q2_95830, NM(78), SITE(144190)), Value(1.0), budget_95825, Value(lead_95833)}; invoke(t230293, NM(1226), SITE(144191), t230294, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t230297 = m3_95836; if (!truthy(t230297)) { t230297 = ({ const Value t230298 = sc_95832; ({ const Value t230299[] = {get(q2_95830, NM(78), SITE(144194)), Value(1.0), Value(lead_95833)}; invoke(t230298, NM(2383), SITE(144195), t230299, uint32_t(3)); }); }); m3_95836 = t230297; } t230297; });
if (!truthy(m3_95836)) {
(void)(m3_95836 = ({ Value t230302 = m3_95836; add(t230302, ({ const Value t230300 = sc_95832; ({ const Value t230301[] = {get(q2_95830, NM(78), SITE(144196)), Value(2.0), budget_95825, Value(lead_95833)}; invoke(t230300, NM(1226), SITE(144197), t230301, uint32_t(4)); }); })); }));
}
if (!truthy(m3_95836)) {
(void)(m3_95836 = ({ Value t230305 = m3_95836; add(t230305, ({ const Value t230303 = sc_95832; ({ const Value t230304[] = {get(q2_95830, NM(78), SITE(144198))}; invoke(t230303, NM(3069), SITE(144199), t230304, uint32_t(1)); }); })); }));
}
(void)(n3_95835 = ({ Value t230306 = n3_95835; add(t230306, m3_95836); }));
}
} while (truthy(({ const Value t230309 = ({ const Value t230308 = m3_95836; !truthy(t230308) ? t230308 : Value(less(Value((num(({ const Value t230307 = global(NM(1071), SITE(144200)); invoke(t230307, NM(979), SITE(144201), nullptr, uint32_t(0)); })) - num(t0_95834))), budget_95825, 0)); }); !truthy(t230309) ? t230309 : Value(less(n3_95835, most_95826, 0)); })));
(void)({ const Value t230310 = self; ({ const Value t230311[] = {sc_95832}; invoke(t230310, NM(2188), SITE(144202), t230311, uint32_t(1)); }); });
return Value(((less(n3_95835, Value(0.0), 1) || less(lengthOf(l_95827, SITE(144203)), Value(0.0), 1)) || !!truthy(get(self, NM(1992), SITE(144204)))));
}
// run9 137714
Value w16334(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q5_96104 = c.fn->held_()[0]; const Value s2_96091 = c.fn->held_()[1]; const Value T5_96095 = c.fn->held_()[2]; const Value side7_96103 = c.fn->held_()[3]; const Value w_96088 = c.fn->held_()[4]; const Value E2_96096 = c.fn->held_()[5]; const Value hall5_96100 = c.fn->held_()[6];  Value S37_96108 = c[0]; Value z_96109 = c[1]; Value H6_96110 = c[2]; Value X_96111 = c[3]; Value d_96112 = c[4]; Value j_96113 = c[5]; Value off3_96114 = c[6]; Value a0_96115 = c[7]; Value b0_96116 = c[8]; 
{ double e_96117 = 0.0;
for (; ({ double t231127 = e_96117; less(Value(t231127), get(S37_96108, NM(145), SITE(145015)), 0); }); (e_96117 = (e_96117 + 1.0))) {
{
double C6_96118 = (num(X_96111) - ({ double t231128 = (num(d_96112) * e_96117); (t231128 * num(get(S37_96108, NM(189), SITE(145016)))); })); double x02_96119 = (C6_96118 - (num(get(S37_96108, NM(59), SITE(145017))) / 2.0)); double x12_96120 = (C6_96118 + (num(get(S37_96108, NM(59), SITE(145018))) / 2.0));
if ((less(Value(x02_96119), a0_96115, 0) || less(Value(x12_96120), b0_96116, 1))) {
continue;
}
Value f3_96121 = ({ const Value t231129 = Q5_96104; ({ const Value t231130[] = {Value((less(d_96112, Value(0.0), 1) ? x12_96120 : x02_96119))}; invoke(t231129, NM(78), SITE(145019), t231130, uint32_t(1)); }); }); Value r_96122 = ({ const Value t231131 = Q5_96104; ({ const Value t231132[] = {Value((less(d_96112, Value(0.0), 1) ? x02_96119 : x12_96120))}; invoke(t231131, NM(78), SITE(145020), t231132, uint32_t(1)); }); });
if (((Jmax(num(f3_96121), num(r_96122)) < (num(s2_96091) - 30.0)) || less(Value(Jmin(num(f3_96121), num(r_96122))), add(s2_96091, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t231133 = self; ({ const Value t231134[] = {S37_96108, f16335(f3_96121, T5_96095, side7_96103, z_96109, w_96088, off3_96114, E2_96096, H6_96110), f16335(r_96122, T5_96095, side7_96103, z_96109, w_96088, off3_96114, E2_96096, H6_96110), Value(e_96117), j_96113, Value((truthy(hall5_96100) ? 8.0 : 0.0))}; invoke(t231133, NM(2742), SITE(145021), t231134, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 137884
Value w16356(const Call& c) { (void)c;     Value a2_96244 = c[0]; Value b_96245 = c[1]; 
return Value(({ Value t231342 = get(b_96245, NM(78), SITE(145177)); (num(t231342) - num(get(a2_96244, NM(78), SITE(145178)))); }));
}
// function 137915
Value w16361(const Call& c) { (void)c;     Value a2_96271 = c[0]; Value b_96272 = c[1]; 
return Value(({ Value t231501 = get(b_96272, NM(125), SITE(145308)); (num(t231501) - num(get(a2_96271, NM(125), SITE(145309)))); }));
}
// quad2 137919
Value f16362(Value a2_96273, Value b_96274, Value c2_96275, Value d_96276, double u0_96277, double v0_96278, double u1_96279, double v1_96280, double k_96281, Box* n3_96268, Value v_96267) { 
if (({ Value t231502 = add(n3_96268->v, Value(42.0)); less(t231502, lengthOf(v_96267, SITE(145310)), 1); })) {
return undefined;
}
for (Walk t231503(listed({listed({a2_96273, Value(u0_96277), Value(v0_96278)}), listed({b_96274, Value(u1_96279), Value(v0_96278)}), listed({c2_96275, Value(u1_96279), Value(v1_96280)}), listed({a2_96273, Value(u0_96277), Value(v0_96278)}), listed({c2_96275, Value(u1_96279), Value(v1_96280)}), listed({d_96276, Value(u0_96277), Value(v1_96280)})})); t231503.next();) { const Value t231504 = listOf(t231503.now()); Value p_96282 = element(t231504, 0.0); Value x_96283 = element(t231504, 1.0); Value y_96284 = element(t231504, 2.0);
{
(void)({ double t231507 = ({ const double t231505 = num(n3_96268->v); n3_96268->v = Value((t231505 + 1.0)); t231505; }); ({ const Value t231506 = element(p_96282, 0.0); put(v_96267, Value(t231507), t231506); t231506; }); });
(void)({ double t231510 = ({ const double t231508 = num(n3_96268->v); n3_96268->v = Value((t231508 + 1.0)); t231508; }); ({ const Value t231509 = element(p_96282, 1.0); put(v_96267, Value(t231510), t231509); t231509; }); });
(void)({ double t231513 = ({ const double t231511 = num(n3_96268->v); n3_96268->v = Value((t231511 + 1.0)); t231511; }); ({ const Value t231512 = element(p_96282, 2.0); put(v_96267, Value(t231513), t231512); t231512; }); });
(void)({ const Value t231515 = x_96283; put(v_96267, Value(({ const double t231514 = num(n3_96268->v); n3_96268->v = Value((t231514 + 1.0)); t231514; })), t231515); t231515; });
(void)({ const Value t231517 = y_96284; put(v_96267, Value(({ const double t231516 = num(n3_96268->v); n3_96268->v = Value((t231516 + 1.0)); t231516; })), t231517); t231517; });
(void)({ const double t231519 = 0.0; put(v_96267, Value(({ const double t231518 = num(n3_96268->v); n3_96268->v = Value((t231518 + 1.0)); t231518; })), Value(t231519)); t231519; });
(void)({ const double t231521 = k_96281; put(v_96267, Value(({ const double t231520 = num(n3_96268->v); n3_96268->v = Value((t231520 + 1.0)); t231520; })), Value(t231521)); t231521; });
}
}
return undefined;
}
// function 140258
Value w16527(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_97326 = c.fn->held_()[0]; const Value back5_97338 = c.fn->held_()[1];  Value q2_97411 = c[0]; 
return Value(({ Value t234788 = ({ Value t234787 = get(q2_97411, NM(78), SITE(148144)); add(t234787, Value(G.PIECE_3929)); }); less(t234788, Value(((num(s2_97326) - num(back5_97338)) - 4.0)), 1); }));
}
// P15 140654
Value f16571(Value p_97569, Value O2_97566) { 
return listed({({ Value t235183 = element(p_97569, 0.0); add(t235183, element(O2_97566, 0.0)); }), ({ Value t235184 = element(p_97569, 1.0); add(t235184, element(O2_97566, 1.0)); }), ({ Value t235185 = element(p_97569, 2.0); add(t235185, element(O2_97566, 2.0)); })});
}
// under_ 140766
Value w16579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_97663 = c[0]; Value K_97664 = c[1]; Value x_97665 = c[2]; Value z_97666 = c[3]; 
Value d_97667 = ({ const Value t235309 = self; Value t235308 = get(t235309, NM(2275), SITE(148605)); if (!truthy(t235308)) { t235308 = ({ Arr* t235310 = array(2); spread(t235310, G.LAMPS_321); t235310->push(Value(0.0)); Value{t235310}; }); set(t235309, NM(2275), t235308, SITE(148606)); } t235308; }); Value t_97668 = ({ const Value t235313 = get(self, NM(350), SITE(148607)); !truthy(t235313) ? t235313 : get(({ const Value t235311 = get(self, NM(4), SITE(148608)); ({ const Value t235312[] = {s2_97663}; invoke(t235311, NM(117), SITE(148609), t235312, uint32_t(1)); }); }), NM(913), SITE(148610)); }); Value m3_97669 = ({ const Value t235315 = t_97668; !truthy(t235315) ? t235315 : ({ const Value t235314[] = {self}; call(G.gl2_4517, undefined, t235314, uint32_t(1)); }); });
if (truthy(m3_97669)) {
{
{ double i_97673 = 0.0;
for (; (i_97673 < 3.0); (i_97673 = (i_97673 + 1.0))) {
(void)({ double t235322 = i_97673; ({ const Value t235321 = ({ const Value t235317[] = {({ Value t235320 = ({ Value t235319 = ({ Value t235318 = element(m3_97669, i_97673); add(t235318, element(m3_97669, (4.0 + i_97673))); }); add(t235319, element(m3_97669, (8.0 + i_97673))); }); add(t235320, element(m3_97669, (12.0 + i_97673))); })}; call(G.clamp4_255, undefined, t235317, uint32_t(1)); }); put(d_97667, Value(t235322), t235321); t235321; }); });
} }
(void)({ const double t235326 = ({ Value t235325 = ({ const Value t235323[] = {Value((num(s2_97663) - num(get(t_97668, NM(78), SITE(148611))))), Value((-1.0)), Value(15.0)}; call(G.ease_258, undefined, t235323, uint32_t(3)); }); (num(t235325) * (1.0 - num(({ const Value t235324[] = {Value((num(s2_97663) - num(get(t_97668, NM(76), SITE(148612))))), Value((-15.0)), Value(1.0)}; call(G.ease_258, undefined, t235324, uint32_t(3)); })))); }); put(d_97667, Value(3.0), Value(t235326)); t235326; });
}
} else {
{
{ double i_97674 = 0.0;
for (; (i_97674 < 3.0); (i_97674 = (i_97674 + 1.0))) {
(void)({ double t235330 = i_97674; ({ const Value t235329 = ({ Value t235328 = G.LAMPS_321; element(t235328, i_97674); }); put(d_97667, Value(t235330), t235329); t235329; }); });
} }
(void)({ const double t235331 = f25(get(self, NM(4), SITE(148613)), s2_97663); put(d_97667, Value(3.0), Value(t235331)); t235331; });
}
}
if (truthy(({ Value t235333; t235333 = ({ const Value t235334 = get(get(self, NM(4), SITE(148614)), NM(1810), SITE(148615)); if (t235334.none()) goto L235332; get(t235334, NM(278), SITE(148616)); }); L235332: t235333; }))) {
{
{ double i_97675 = 0.0;
for (; (i_97675 < 3.0); (i_97675 = (i_97675 + 1.0))) {
(void)({ double t235338 = i_97675; ({ const Value t235337 = ({ Value t235336 = G.LEVEL7_4515; element(t235336, i_97675); }); put(d_97667, Value(t235338), t235337); t235337; }); });
} }
(void)({ const double t235339 = 1.0; put(d_97667, Value(3.0), Value(t235339)); t235339; });
}
}
Value u_97670 = ({ const Value t235341 = self; Value t235340 = get(t235341, NM(689), SITE(148617)); if (!truthy(t235340)) { t235340 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(t235341, NM(689), t235340, SITE(148618)); } t235340; }); double k_97671 = ((equal(x_97665, ({ 0.0; undefined; })) || less(element(d_97667, 3.0), Value(1.0), 3)) ? 0.0 : ({ Value t235345 = ({ const Value t235342[] = {({ const Value t235343 = self; ({ const Value t235344[] = {x_97665, z_97666}; invoke(t235343, NM(3451), SITE(148619), t235344, uint32_t(2)); }); }), Value((-5.0)), Value(0.5)}; call(G.ease_258, undefined, t235342, uint32_t(3)); }); (num(t235345) * (1.0 - num(element(d_97667, 3.0)))); })); Value q2_97672 = ((k_97671 > 0.01) ? ({ const Value t235346 = get(K_97664, NM(191), SITE(148620)); ({ const Value t235347[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t235346, NM(296), SITE(148621), t235347, uint32_t(1)); }); }) : null);
{ double i_97676 = 0.0;
for (; (i_97676 < 3.0); (i_97676 = (i_97676 + 1.0))) {
(void)({ double t235352 = i_97676; ({ const double t235351 = (truthy(q2_97672) ? (k_97671 * ({ double t235350 = ((num(element(q2_97672, i_97676)) / 255.0) * 0.78); Jmax(t235350, num(({ Value t235349 = G.CEILING_4526; element(t235349, i_97676); }))); })) : 0.0); put(u_97670, Value(t235352), Value(t235351)); t235351; }); });
} }
return element(d_97667, 3.0);
}
// function 140840
Value w16586(const Call& c) { (void)c;     Value l2_97735 = c[0]; 
return Value((equal(get(l2_97735, NM(57), SITE(148797)), TX(212)) || equal(get(l2_97735, NM(57), SITE(148798)), TX(1589))));
}
// function 140892
Value w16594(const Call& c) { (void)c;     Value a2_97778 = c[0]; Value b_97779 = c[1]; 
return Value(({ Value t235611 = element(a2_97778, 0.0); (num(t235611) - num(element(b_97779, 0.0))); }));
}
// door 141621
Value w16673(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98167 = c[0]; 
(void)({ const Value t236655 = D10_98167; ({ const Value t236656[] = {({ const Value t236657 = D10_98167; ({ const Value t236658[] = {Value(0.0), Value(60.0)}; invoke(t236657, NM(1206), SITE(149398), t236658, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.7), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t236655, NM(265), SITE(149399), t236656, uint32_t(2)); }); });
Value I2_98168 = TX(13710);
(void)({ const Value t236659 = D10_98167; ({ const Value t236660[] = {I2_98168, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t236659, NM(201), SITE(149400), t236660, uint32_t(2)); }); });
(void)({ const Value t236661 = D10_98167; ({ const Value t236662[] = {I2_98168, Value(0.6), TX(242), Value(0.8)}; invoke(t236661, NM(48), SITE(149401), t236662, uint32_t(4)); }); });
(void)({ const Value t236663 = D10_98167; ({ const Value t236664[] = {TX(13711), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t236663, NM(203), SITE(149402), t236664, uint32_t(4)); }); });
(void)({ const Value t236665 = D10_98167; ({ const Value t236666[] = {TX(13712), Value(0.4), TX(242), Value(0.8)}; invoke(t236665, NM(203), SITE(149403), t236666, uint32_t(4)); }); });
(void)({ const Value t236667 = D10_98167; ({ const Value t236668[] = {TX(13713), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t236667, NM(203), SITE(149404), t236668, uint32_t(4)); }); });
(void)({ const Value t236669 = D10_98167; ({ const Value t236670[] = {({ const Value t236671 = D10_98167; ({ const Value t236672[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t236671, NM(112), SITE(149405), t236672, uint32_t(5)); }); }), TX(2632), Value(1.0), Value(2.0)}; invoke(t236669, NM(201), SITE(149406), t236670, uint32_t(4)); }); });
(void)({ const Value t236673 = D10_98167; ({ const Value t236674[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(263), Value(0.5), Value(2.0)}; invoke(t236673, NM(203), SITE(149407), t236674, uint32_t(5)); }); });
(void)({ const Value t236675 = D10_98167; ({ const Value t236676[] = {({ const Value t236677 = D10_98167; ({ const Value t236678[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t236677, NM(15), SITE(149408), t236678, uint32_t(3)); }); }), TX(2632), Value(1.0), Value(2.0)}; invoke(t236675, NM(201), SITE(149409), t236676, uint32_t(4)); }); });
(void)({ const Value t236679[] = {D10_98167, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_4540, undefined, t236679, uint32_t(5)); });
(void)({ const Value t236680 = D10_98167; ({ const Value t236681[] = {TX(13714), Value(1.8), TX(242), Value(1.0), Value(5.0)}; invoke(t236680, NM(203), SITE(149410), t236681, uint32_t(5)); }); });
(void)({ const Value t236682 = D10_98167; ({ const Value t236683[] = {TX(13715), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t236682, NM(203), SITE(149411), t236683, uint32_t(5)); }); });
return undefined;
}
// also 141757
Value w16682(const Call& c) { (void)c;     Value P15_98196 = c[0]; Value near13_98197 = c[1]; Value far7_98198 = c[2]; 
(void)({ const Value t236824 = P15_98196; ({ const Value t236825[] = {({ const Value t236826 = far7_98198; ({ const Value t236827[] = {TX(13733)}; invoke(t236826, NM(253), SITE(149474), t236827, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t236824, NM(201), SITE(149475), t236825, uint32_t(2)); }); });
(void)({ const Value t236828 = P15_98196; ({ const Value t236829[] = {({ const Value t236830 = far7_98198; ({ const Value t236831[] = {TX(13734)}; invoke(t236830, NM(253), SITE(149476), t236831, uint32_t(1)); }); }), TX(242)}; invoke(t236828, NM(201), SITE(149477), t236829, uint32_t(2)); }); });
{ double y_98199 = (-26.4);
for (; (y_98199 > (-33.0)); (void)(y_98199 = (y_98199 - 1.8))) {
(void)({ const Value t236833 = P15_98196; ({ const Value t236834[] = {({ const Value t236835 = far7_98198; ({ const Value t236836[] = {listed({listed({Value(69.0), Value(y_98199)}), listed({Value(76.2), Value((y_98199 - 0.4))})}), Value(false)}; invoke(t236835, NM(253), SITE(149478), t236836, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t236833, NM(203), SITE(149479), t236834, uint32_t(4)); }); });
} }
return undefined;
}
// door 141873
Value w16688(const Call& c) { (void)c;     Value D10_98207 = c[0]; Value P15_98208 = c[1]; Value far7_98209 = c[2]; 
if (truthy(far7_98209)) {
return undefined;
}
(void)({ const Value t236948 = D10_98207; ({ const Value t236949[] = {TX(13677), Value(0.5), TX(242), Value(0.75)}; invoke(t236948, NM(203), SITE(149535), t236949, uint32_t(4)); }); });
(void)({ const Value t236950 = D10_98207; ({ const Value t236951[] = {({ const Value t236952 = D10_98207; ({ const Value t236953[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t236952, NM(15), SITE(149536), t236953, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t236950, NM(201), SITE(149537), t236951, uint32_t(2)); }); });
(void)({ const Value t236954 = D10_98207; ({ const Value t236955[] = {({ const Value t236956 = D10_98207; ({ const Value t236957[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t236956, NM(15), SITE(149538), t236957, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t236954, NM(48), SITE(149539), t236955, uint32_t(4)); }); });
(void)({ const Value t236958 = D10_98207; ({ const Value t236959[] = {({ const Value t236960 = D10_98207; ({ const Value t236961[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t236960, NM(15), SITE(149540), t236961, uint32_t(3)); }); }), Value(0.3), TX(242), Value(0.8)}; invoke(t236958, NM(48), SITE(149541), t236959, uint32_t(4)); }); });
(void)({ const Value t236962 = D10_98207; ({ const Value t236963[] = {({ const Value t236964 = D10_98207; ({ const Value t236965[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t236964, NM(112), SITE(149542), t236965, uint32_t(5)); }); }), TX(242)}; invoke(t236962, NM(201), SITE(149543), t236963, uint32_t(2)); }); });
(void)({ const Value t236966 = D10_98207; ({ const Value t236967[] = {({ const Value t236968 = D10_98207; ({ const Value t236969[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t236968, NM(112), SITE(149544), t236969, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t236966, NM(201), SITE(149545), t236967, uint32_t(4)); }); });
(void)({ const Value t236970 = D10_98207; ({ const Value t236971[] = {TX(13764), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t236970, NM(201), SITE(149546), t236971, uint32_t(4)); }); });
(void)({ const Value t236972 = D10_98207; ({ const Value t236973[] = {TX(13765), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t236972, NM(203), SITE(149547), t236973, uint32_t(5)); }); });
return undefined;
}
// wall4 142653
Value w16736(const Call& c) { (void)c;     Value D10_98366 = c[0]; Value q2_98367 = c[1]; Value P15_98368 = c[2]; Value far7_98369 = c[3]; 
Value m3_98370 = (truthy(far7_98369) ? ({ const Value t237944 = get(q2_98367, NM(3475), SITE(150007)); !t237944.none() ? t237944 : get(q2_98367, NM(1137), SITE(150008)); }) : get(q2_98367, NM(1137), SITE(150009))); Value sail2_98371 = (truthy(far7_98369) ? ({ const Value t237945 = get(q2_98367, NM(3476), SITE(150010)); !t237945.none() ? t237945 : get(q2_98367, NM(3477), SITE(150011)); }) : get(q2_98367, NM(3477), SITE(150012))); Value post2_98372 = (truthy(far7_98369) ? ({ const Value t237946 = get(q2_98367, NM(3478), SITE(150013)); !t237946.none() ? t237946 : get(q2_98367, NM(926), SITE(150014)); }) : get(q2_98367, NM(926), SITE(150015)));
if (truthy(get(q2_98367, NM(304), SITE(150016)))) {
return ({ const Value t237947 = q2_98367; ({ const Value t237948[] = {D10_98366, P15_98368, far7_98369}; invoke(t237947, NM(899), SITE(150017), t237948, uint32_t(3)); }); });
}
(void)({ Value t237950; t237950 = ({ const Value t237951 = q2_98367; const Value t237952 = get(t237951, NM(1349), SITE(150018)); if (t237952.none()) goto L237949; ({ const Value t237953[] = {D10_98366, P15_98368, far7_98369}; call(t237952, t237951, t237953, uint32_t(3)); }); }); L237949: t237950; });
if (truthy(m3_98370)) {
(void)({ const Value t237954 = D10_98366; ({ const Value t237955[] = {m3_98370}; invoke(t237954, NM(1137), SITE(150019), t237955, uint32_t(1)); }); });
}
(void)({ const Value t237956 = D10_98366; ({ const Value t237957[] = {get(q2_98367, NM(193), SITE(150020))}; invoke(t237956, NM(391), SITE(150021), t237957, uint32_t(1)); }); });
Value c2_98373 = get(P15_98368, NM(159), SITE(150022));
(void)({ const Value t237958 = c2_98373; invoke(t237958, NM(35), SITE(150023), nullptr, uint32_t(0)); });
(void)({ const Value t237959 = c2_98373; ({ const Value t237960[] = {({ const Value t237961[] = {get(D10_98366, NM(580), SITE(150024))}; construct(global(NM(396), SITE(150025)), t237961, uint32_t(1)); })}; invoke(t237959, NM(316), SITE(150026), t237960, uint32_t(1)); }); });
if (truthy(get(q2_98367, NM(564), SITE(150027)))) {
(void)({ const Value t237962 = D10_98366; ({ Arr* t237963 = array(1); spread(t237963, get(q2_98367, NM(564), SITE(150028))); const Value t237963r = invoke(t237962, NM(564), SITE(150029), t237963->a, uint32_t(t237963->n)); keep(t237963); t237963r; }); });
}
(void)({ Value t237965; t237965 = ({ const Value t237966 = q2_98367; const Value t237967 = get(t237966, NM(899), SITE(150030)); if (t237967.none()) goto L237964; ({ const Value t237968[] = {D10_98366, P15_98368, far7_98369}; call(t237967, t237966, t237968, uint32_t(3)); }); }); L237964: t237965; });
(void)({ const Value t237969 = P15_98368; ({ const Value t237970[] = {get(D10_98366, NM(580), SITE(150031)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(242), Value(1.0)}), listed({Value(0.45), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t237969, NM(265), SITE(150032), t237970, uint32_t(4)); }); });
(void)({ const Value t237971 = c2_98373; invoke(t237971, NM(40), SITE(150033), nullptr, uint32_t(0)); });
(void)({ const Value t237972 = D10_98366; ({ const Value t237973[] = {get(q2_98367, NM(3479), SITE(150034))}; invoke(t237972, NM(3479), SITE(150035), t237973, uint32_t(1)); }); });
(void)({ const Value t237974 = D10_98366; ({ const Value t237975[] = {get(q2_98367, NM(329), SITE(150036))}; invoke(t237974, NM(329), SITE(150037), t237975, uint32_t(1)); }); });
if (truthy(get(D10_98366, NM(304), SITE(150038)))) {
return ({ Value t237977; t237977 = ({ const Value t237978 = q2_98367; const Value t237979 = get(t237978, NM(1361), SITE(150039)); if (t237979.none()) goto L237976; ({ const Value t237980[] = {D10_98366, P15_98368, far7_98369}; call(t237979, t237978, t237980, uint32_t(3)); }); }); L237976: t237977; });
}
if (truthy(post2_98372)) {
(void)({ const Value t237981 = D10_98366; ({ Arr* t237982 = array(1); spread(t237982, post2_98372); const Value t237982r = invoke(t237981, NM(926), SITE(150040), t237982->a, uint32_t(t237982->n)); keep(t237982); t237982r; }); });
}
if (truthy(sail2_98371)) {
(void)({ const Value t237983 = D10_98366; ({ Arr* t237984 = array(1); spread(t237984, sail2_98371); const Value t237984r = invoke(t237983, NM(3477), SITE(150041), t237984->a, uint32_t(t237984->n)); keep(t237984); t237984r; }); });
}
(void)({ const Value t237985 = D10_98366; invoke(t237985, NM(3473), SITE(150042), nullptr, uint32_t(0)); });
(void)({ Value t237987; t237987 = ({ const Value t237988 = q2_98367; const Value t237989 = get(t237988, NM(1361), SITE(150043)); if (t237989.none()) goto L237986; ({ const Value t237990[] = {D10_98366, P15_98368, far7_98369}; call(t237989, t237988, t237990, uint32_t(3)); }); }); L237986: t237987; });
return undefined;
}
// seat2 142754
Value w16747(const Call& c) { Globals& G = *now_; (void)c;     Value i_98416 = c[0]; 
Value C6_98417 = ({ Value t238049; t238049 = ({ const Value t238050 = element(G.ENDS2_4348, i_98416); if (t238050.none()) goto L238048; get(t238050, NM(1486), SITE(150073)); }); L238048: t238049; });
return Value((truthy(({ const bool t238051 = !truthy(C6_98417); t238051 ? Value(t238051) : get(element(G.ENDS2_4348, i_98416), NM(681), SITE(150076)); })) ? 0.0 : (equal(get(C6_98417, NM(114), SITE(150075)), TX(13)) ? (-0.35) : (equal(get(C6_98417, NM(114), SITE(150074)), TX(9)) ? 0.35 : 0.0))));
}
// Wreck 143429
Value w16808(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_4699;
}
// hand 143803
Value w16845(const Call& c) { Globals& G = *now_; (void)c;     Value o_98860 = c[0]; Value s2_98861 = c[1]; Value n3_98862 = c[2]; 
Value q2_98863 = element(G.SPOTS_4649, n3_98862);
(void)({ double t239072 = (9.0 + (num(s2_98861) * 2.0)); ({ const Value t239071 = element(q2_98863, 0.0); put(o_98860, Value(t239072), t239071); t239071; }); });
(void)({ double t239074 = (10.0 + (num(s2_98861) * 2.0)); ({ const Value t239073 = element(q2_98863, 1.0); put(o_98860, Value(t239074), t239073); t239073; }); });
return undefined;
}
// helmOff 143965
Value w16873(const Call& c) { Globals& G = *now_; (void)c;     Value o_98937 = c[0]; Value u_98938 = c[1]; Value d_98939 = c[2]; 
Value s2_98940 = ({ const Value t239278[] = {Value(((num(u_98938) / num(d_98939)) * 2.0))}; call(G.ease9_4615, undefined, t239278, uint32_t(1)); }); Value e_98941 = ({ const Value t239279[] = {Value((((num(u_98938) / num(d_98939)) * 2.0) - 1.0))}; call(G.ease9_4615, undefined, t239279, uint32_t(1)); });
(void)({ const Value t239280[] = {o_98937, Value(G.STAND2_4635), Value((4.0 * (1.0 - num(e_98941)))), Value(({ double t239281 = (12.0 * num(s2_98940)); (t239281 * (1.0 - num(e_98941))); })), TX(47), TX(47)}; call(G.pose2_4651, undefined, t239280, uint32_t(6)); });
{ double h4_98942 = 9.0;
for (; (h4_98942 < 13.0); (void)(h4_98942 = (h4_98942 + 2.0))) {
{
(void)({ double t239285 = h4_98942; ({ const Value t239284 = ({ const Value t239283[] = {element(o_98937, h4_98942), Value(0.24), e_98941}; call(G.mix13_4614, undefined, t239283, uint32_t(3)); }); put(o_98937, Value(t239285), t239284); t239284; }); });
(void)({ double t239289 = (h4_98942 + 1.0); ({ const Value t239288 = ({ const Value t239286[] = {({ Value t239287 = element(o_98937, (h4_98942 + 1.0)); add(t239287, Value((0.08 * num(s2_98940)))); }), Value((-0.3)), e_98941}; call(G.mix13_4614, undefined, t239286, uint32_t(3)); }); put(o_98937, Value(t239289), t239288); t239288; }); });
}
} }
return undefined;
}
// marshal 144802
Value w16923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99157 = c[0]; 
Value a2_99158 = ({ const Value t240027[] = {TX(2705), x_99157, Value(1.0)}; construct(G.Actor2_4656, t240027, uint32_t(3)); });
(void)({ const Value t240028 = get(self, NM(160), SITE(151724)); ({ const Value t240029[] = {a2_99158}; invoke(t240028, NM(2), SITE(151725), t240029, uint32_t(1)); }); });
return a2_99158;
}
// function 144906
Value w16933(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_99240 = truthy(c.fn->held_()[0]);   
if (lid6_99240) {
(void)({ const double t240367 = 1.0; set(self, NM(3521), Value(t240367), SITE(151857)); t240367; });
}
(void)({ const double t240368 = Jmax(num(get(self, NM(951), SITE(151858))), 1.0); set(self, NM(951), Value(t240368), SITE(151859)); t240368; });
return undefined;
}
// function 146838
Value w17051(const Call& c) { (void)c;   const double r_100304 = num(c.fn->held_()[0]);  Value k_100306 = c[0]; 
return Value((num(k_100306) * r_100304));
}
// function 147229
Value w17089(const Call& c) { Globals& G = *now_; (void)c;   const Value l_100469 = c.fn->held_()[0]; const Value r_100470 = c.fn->held_()[1];  Value v_100471 = c[0]; const Value t243744 = listOf(c[1]); Value x_100472 = element(t243744, 0.0); Value y_100473 = element(t243744, 1.0); Value q2_100474 = element(t243744, 2.0); 
double d_100475 = std::fabs((num(({ const Value t243745[] = {x_100472, l_100469, r_100470}; call(G.clamp21_4704, undefined, t243745, uint32_t(3)); })) - num(x_100472)));
return (less(Value(d_100475), q2_100474, 0) ? Value(Jmin(num(v_100471), (num(y_100473) - std::sqrt(((num(q2_100474) * num(q2_100474)) - (d_100475 * d_100475)))))) : v_100471);
}
// free 147239
Value w17092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100482 = c[0]; Value t_100483 = c[1]; Value r_100484 = c[2]; Value b_100485 = c[3]; Value words2_100486 = c[4]; 
return (truthy(get(self, NM(2470), SITE(154938))) ? ({ const Value t243755 = ({ Arr* t243752 = array(2); spread(t243752, ({ const Value t243753 = get(get(self, NM(1486), SITE(154933)), NM(842), SITE(154934)); truthy(t243753) ? t243753 : Value(array()); })); spread(t243752, (truthy(words2_100486) ? Value(array()) : ({ const Value t243754 = get(get(self, NM(1486), SITE(154935)), NM(3497), SITE(154936)); truthy(t243754) ? t243754 : Value(array()); }))); Value{t243752}; }); ({ const Value t243756[] = {Value(function(w17093, "", 2, {t_100483, b_100485, r_100484}, 2)), l_100482}; invoke(t243755, NM(469), SITE(154937), t243756, uint32_t(2)); }); }) : l_100482);
}
// waits 147402
Value w17113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t244060; t244060 = ({ const Value t244061 = get(self, NM(3618), SITE(155286)); if (t244061.none()) goto L244059; get(t244061, NM(3619), SITE(155287)); }); L244059: t244060; }))) {
return made(SHAPE(2291), {get(get(self, NM(3618), SITE(155288)), NM(3619), SITE(155289))});
}
return ((!truthy(get(self, NM(1760), SITE(155293))) || !truthy(get(self, NM(2234), SITE(155294)))) ? null : (truthy(get(self, NM(1509), SITE(155292))) ? ({ const Value t244062 = get(self, NM(1509), SITE(155290)); invoke(t244062, NM(1622), SITE(155291), nullptr, uint32_t(0)); }) : made(SHAPE(2194), {G.START_243})));
}
// car 148462
Value w17219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t245496 = get(self, NM(3625), SITE(156718)); ({ const Value t245497[] = {get(self, NM(140), SITE(156719)), TX(39)}; invoke(t245496, NM(3654), SITE(156720), t245497, uint32_t(2)); }); });
}
// here 148989
Value w17277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t246036 = ({ const Value t246035 = ({ const Value t246034 = self; invoke(t246034, NM(3691), SITE(157294), nullptr, uint32_t(0)); }); !truthy(t246035) ? t246035 : Value(equal(get(self, NM(1060), SITE(157295)), TX(39))); }); !truthy(t246036) ? t246036 : Value(less(get(self, NM(3678), SITE(157296)), Value(0.0), 1)); });
}
// walking 149349
Value w17297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_101193 = get(get(self, NM(2828), SITE(157665)), NM(3686), SITE(157666)); Value W9_101194 = get(self, NM(1083), SITE(157667));
if (less(get(self, NM(2214), SITE(157668)), Value(0.0), 1)) {
return ({ const Value t246462 = self; invoke(t246462, NM(3705), SITE(157669), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t246463 = get(get(self, NM(979), SITE(157670)), NM(896), SITE(157671)); !truthy(t246463) ? t246463 : get(get(self, NM(979), SITE(157672)), NM(2124), SITE(157673)); }))) {
return (truthy(({ const Value t246470 = ({ const Value t246466 = get(self, NM(473), SITE(157675)); ({ const Value t246467[] = {Value(function(w17298, "", 1, {}, 2))}; invoke(t246466, NM(56), SITE(157676), t246467, uint32_t(1)); }); }); truthy(t246470) ? t246470 : ({ const Value t246468 = get(self, NM(1392), SITE(157677)); ({ const Value t246469[] = {Value(function(w17299, "", 1, {}, 2))}; invoke(t246468, NM(56), SITE(157678), t246469, uint32_t(1)); }); }); })) ? null : ({ const Value t246464 = self; ({ const Value t246465[] = {Value(0.7), Value(2.0), TX(1078), made(SHAPE(2342), {Value(0.35), Value(0.5)})}; invoke(t246464, NM(3695), SITE(157674), t246465, uint32_t(4)); }); }));
}
if (truthy(({ const Value t246471 = get(get(self, NM(979), SITE(157679)), NM(1242), SITE(157680)); truthy(t246471) ? t246471 : get(get(self, NM(979), SITE(157681)), NM(994), SITE(157682)); }))) {
return ({ const Value t246472 = self; invoke(t246472, NM(3705), SITE(157683), nullptr, uint32_t(0)); });
}
(void)({ const Value t246473 = self; ({ const Value t246474[] = {Value(0.8), Value(1.0), TX(826), made(SHAPE(2342), {Value(0.4), Value(0.6)})}; invoke(t246473, NM(3695), SITE(157684), t246474, uint32_t(4)); }); });
(void)({ const Value t246475 = self; ({ const Value t246476[] = {Value(0.7), Value(1.0), ((less(e_101193, Value(1.0), 1) && less(W9_101194, Value(0.4), 1)) ? listed({TX(14177), TX(1078)}) : TX(1078)), made(SHAPE(2342), {Value(0.4), Value(4.0)})}; invoke(t246475, NM(3695), SITE(157685), t246476, uint32_t(4)); }); });
(void)({ const Value t246477 = self; ({ const Value t246478[] = {Value((num(W9_101194) * 0.5)), Value(1.0), listed({TX(1322), TX(14166), TX(1048)}), made(SHAPE(2339), {Value((7.0 + (2.0 * num(({ const Value t246479 = self; invoke(t246479, NM(1305), SITE(157686), nullptr, uint32_t(0)); })))))})}; invoke(t246477, NM(3695), SITE(157687), t246478, uint32_t(4)); }); });
return undefined;
}
// function 149568
Value w17323(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_101282 = c.fn->held_()[0]; const Value has10_101288 = c.fn->held_()[1];  Value c3_101294 = c[0]; 
return Value(({ double t246880 = std::exp(({ double t246877 = ((-std::fabs((num(get(c3_101294, NM(197), SITE(158031))) - num(want_101282)))) * 1.5); (t246877 - (Jpow(({ Value t246876 = get(c3_101294, NM(1083), SITE(158032)); (num(t246876) - (num(get(self, NM(1083), SITE(158033))) * 0.9)); }), 2.0) * 3.0)); })); (t246880 * (truthy(({ const Value t246878 = has10_101288; ({ const Value t246879[] = {get(c3_101294, NM(50), SITE(158034))}; invoke(t246878, NM(58), SITE(158035), t246879, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 150036
Value w17464(const Call& c) { Globals& G = *now_; (void)c;     Value e_101549 = c[0]; 
return Value(({ double t248127 = ({ double t248125 = ({ double t248124 = ({ Value t248121 = ({ const Value t248119[] = {e_101549, TX(61), TX(8137), TX(14215), TX(1991), TX(14210)}; call(G.at13_4799, undefined, t248119, uint32_t(6)); }); (num(t248121) * num(({ Value t248120 = get(e_101549, NM(351), SITE(158978)); add(t248120, Value((0.6 * num(get(e_101549, NM(3763), SITE(158979)))))); }))); }); (t248124 * num(({ const Value t248122 = e_101549; ({ const Value t248123[] = {Value(235.0), Value(110.0)}; invoke(t248122, NM(421), SITE(158980), t248123, uint32_t(2)); }); }))); }); (t248125 * (truthy(get(e_101549, NM(1361), SITE(158981))) ? 1.5 : 0.5)); }); (t248127 * num(({ const Value t248126[] = {get(e_101549, NM(134), SITE(158982)), Value(12.0), Value(17.0)}; call(G.up3_4797, undefined, t248126, uint32_t(3)); }))); }));
}
// function 150333
Value w17690(const Call& c) { (void)c;     Value e_101783 = c[0]; 
return Value(({ double t249562 = ({ double t249561 = ({ Value t249558 = ({ const Value t249554 = e_101783; ({ const Value t249555[] = {TX(1943), TX(3416), TX(214), TX(66)}; invoke(t249554, NM(54), SITE(159693), t249555, uint32_t(4)); }); }); (num(t249558) * num(({ const Value t249556 = e_101783; ({ const Value t249557[] = {Value((-4.0)), Value(2.0)}; invoke(t249556, NM(404), SITE(159694), t249557, uint32_t(2)); }); }))); }); (t249561 * num(({ const Value t249559 = e_101783; ({ const Value t249560[] = {Value(52.0), Value(225.0)}; invoke(t249559, NM(421), SITE(159695), t249560, uint32_t(2)); }); }))); }); (t249562 * (truthy(get(e_101783, NM(1794), SITE(159696))) ? 1.0 : 2.0)); }));
}
// function 150361
Value w17717(const Call& c) { (void)c;     Value e_101810 = c[0]; 
return Value((({ Value t249760 = ({ Value t249758 = ({ const Value t249754 = e_101810; ({ const Value t249755[] = {TX(233)}; invoke(t249754, NM(54), SITE(159801), t249755, uint32_t(1)); }); }); add(t249758, Value((0.8 * num(({ const Value t249756 = e_101810; ({ const Value t249757[] = {TX(14193)}; invoke(t249756, NM(54), SITE(159802), t249757, uint32_t(1)); }); }))))); }); (num(t249760) * num(({ Value t249759 = get(e_101810, NM(292), SITE(159803)); add(t249759, Value((0.4 * num(get(e_101810, NM(3763), SITE(159804)))))); }))); }) * 0.5));
}
// function 150369
Value w17738(const Call& c) { Globals& G = *now_; (void)c;     Value e_101831 = c[0]; 
return Value(({ double t249929 = ({ double t249927 = ({ Value t249924 = ({ Value t249921 = get(e_101831, NM(351), SITE(159890)); add(t249921, Value((0.6 * num(get(e_101831, NM(3763), SITE(159891)))))); }); (num(t249924) * num(({ const Value t249922 = e_101831; ({ const Value t249923[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t249922, NM(421), SITE(159892), t249923, uint32_t(3)); }); }))); }); (t249927 * num(({ const Value t249925 = e_101831; ({ const Value t249926[] = {TX(3416), TX(214), TX(66)}; invoke(t249925, NM(54), SITE(159893), t249926, uint32_t(3)); }); }))); }); (t249929 * num(({ const Value t249928[] = {get(e_101831, NM(134), SITE(159894)), Value(10.0), Value(16.0)}; call(G.up4_4819, undefined, t249928, uint32_t(3)); }))); }));
}
// function 150955
Value w17814(const Call& c) { (void)c;     Value d_102120 = c[0]; 
return ({ const Value t251073 = get(d_102120, NM(50), SITE(160949)); ({ const Value t251074[] = {TX(14272)}; invoke(t251073, NM(379), SITE(160950), t251074, uint32_t(1)); }); });
}
// endBed 151902
Value w17915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102510 = c[0]; Value s2_102511 = c[1]; 
Value b_102512 = element(get(self, NM(315), SITE(162357)), k_102510);
(void)eraseAt(get(self, NM(315), SITE(162358)), k_102510);
if (!truthy(b_102512)) {
return undefined;
}
(void)({ const bool t252505 = true; set(b_102512, NM(2208), Value(t252505), SITE(162359)); t252505; });
if (truthy(get(b_102512, NM(671), SITE(162360)))) {
{ try {
Value a2_102513 = get(get(self, NM(2068), SITE(162361)), NM(3724), SITE(162362));
(void)({ const Value t252507 = get(get(b_102512, NM(671), SITE(162363)), NM(671), SITE(162364)); ({ const Value t252508[] = {Value(0.0), a2_102513, Value((num(s2_102511) / 3.0))}; invoke(t252507, NM(3726), SITE(162365), t252508, uint32_t(3)); }); });
(void)({ const Value t252509 = get(b_102512, NM(885), SITE(162366)); ({ const Value t252510[] = {add(a2_102513, Value((num(s2_102511) * 1.6)))}; invoke(t252509, NM(984), SITE(162367), t252510, uint32_t(1)); }); });
}
 catch (Thrown& t252506) { (void)t252506; 
} }
}
return undefined;
}
// function 152554
Value w18001(const Call& c) { (void)c;   const Value c2_102836 = c.fn->held_()[0];  Value q3_102838 = c[0]; 
return Value(({ Value t253526 = get(q3_102838, NM(65), SITE(163251)); equal(t253526, get(c2_102836, NM(65), SITE(163252))); }));
}
// id 154107
Value w18158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255723 = ({ const Value t255722 = get(self, NM(3873), SITE(165063)); truthy(t255722) ? t255722 : ({ Value t255721 = G.LANDS3_3664; element(t255721, ({ const Value t255720 = get(get(self, NM(3618), SITE(165064)), NM(50), SITE(165065)); !t255720.none() ? t255720 : ({ Value t255717; t255717 = ({ const Value t255719 = ({ const Value t255718 = get(get(self, NM(3618), SITE(165066)), NM(149), SITE(165067)); if (t255718.none()) goto L255716; get(t255718, NM(79), SITE(165068)); }); if (t255719.none()) goto L255716; get(t255719, NM(50), SITE(165069)); }); L255716: t255717; }); })); }); }); truthy(t255723) ? t255723 : TX(3417); });
}
// function 154378
Value w18203(const Call& c) { (void)c;   const Value q__103753 = c.fn->held_()[0];  Value p_103762 = c[0]; 
return ({ const Value t256328 = p_103762; ({ const Value t256329[] = {q__103753}; invoke(t256328, NM(16), SITE(165601), t256329, uint32_t(1)); }); });
}
// end 155723
Value w18339(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at15_104472 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_104473 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_104476 = c[0]; 
if (truthy(({ const Value t258128 = at15_104472->v; !truthy(t258128) ? t258128 : Value(({ Value t258127 = get(e_104476, NM(2424), SITE(167371)); equal(t258127, get(at15_104472->v, NM(50), SITE(167372))); })); }))) {
{
if ((!truthy(get(at15_104472->v, NM(1785), SITE(167373))) && (({ Value t258130 = ({ const Value t258129[] = {e_104476}; call(G.fingerTime_46, undefined, t258129, uint32_t(1)); }); (num(t258130) - num(get(at15_104472->v, NM(152), SITE(167374)))); }) < 300.0))) {
{
Value n3_104477 = ({ const Value t258131 = global(NM(1071), SITE(167375)); invoke(t258131, NM(979), SITE(167376), nullptr, uint32_t(0)); });
if (((num(n3_104477) - num(tap_104473->v)) < 350.0)) {
{
(void)({ const double t258132 = Jmod(num(add(get(self, NM(1136), SITE(167377)), Value(1.0))), 3.0); set(self, NM(1136), Value(t258132), SITE(167378)); t258132; });
(void)(tap_104473->v = Value(0.0));
}
} else {
(void)(tap_104473->v = n3_104477);
}
}
}
(void)(at15_104472->v = null);
}
}
return undefined;
}
// function 155810
Value w18352(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_104488 = c[0]; 
(void)({ const Value t258193 = global(NM(2351), SITE(167453)); ({ const Value t258194[] = {TX(13964), get(e_104488, NM(2665), SITE(167454))}; invoke(t258193, NM(32), SITE(167455), t258194, uint32_t(2)); }); });
(void)({ const Value t258195 = null; set(self, NM(2763), t258195, SITE(167456)); t258195; });
(void)({ const Value t258196 = TX(13967); set(self, NM(3619), t258196, SITE(167457)); t258196; });
return undefined;
}
// function 156508
Value w18426(const Call& c) { (void)c;   const double tight2_104862 = num(c.fn->held_()[0]);  Value a2_104867 = c[0]; Value q2_104868 = c[1]; 
return add(a2_104867, Value(f18424(q2_104868, tight2_104862)));
}
// function 156531
Value w18430(const Call& c) { (void)c;     Value q3_104888 = c[0]; 
return element(q3_104888, 1.0);
}
// function 156875
Value w18461(const Call& c) { (void)c;     Value q2_104999 = c[0]; 
return get(q2_104999, NM(187), SITE(169498));
}
// fetch 157235
static Sleeper g18509(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value n3_105167 = c[0]; 
{ bool t260337 = false; Value t260336; try {
Value r_105168 = (co_await Wait{({ const Value t260338[] = {({ const Value t260339[] = {glue({TX(14553), n3_105167, TX(14554)}), TX(13572)}; construct(global(NM(3348), SITE(169859)), t260339, uint32_t(2)); })}; call(global(NM(1244), SITE(169858)), undefined, t260338, uint32_t(1)); })});
if (!truthy(get(r_105168, NM(1251), SITE(169860)))) {
throw Thrown{({ const Value t260340[] = {get(r_105168, NM(2702), SITE(169861))}; construct(global(NM(1525), SITE(169862)), t260340, uint32_t(1)); })};
}
Value b_105169 = (co_await Wait{({ const Value t260341 = r_105168; invoke(t260341, NM(3729), SITE(169863), nullptr, uint32_t(0)); })});
if (!truthy(get(self, NM(510), SITE(169864)))) {
(void)({ const Value t260342 = get(self, NM(3159), SITE(169865)); ({ const Value t260343[] = {listed({n3_105167, ({ const Value t260344[] = {({ const Value t260345[] = {b_105169}; construct(global(NM(1175), SITE(169866)), t260345, uint32_t(1)); })}; construct(G.Jpg_4955, t260344, uint32_t(1)); })})}; invoke(t260342, NM(2), SITE(169867), t260343, uint32_t(1)); }); });
}
}
 catch (Thrown& t260335) { t260337 = true; t260336 = t260335.v; } if (t260337) { Value e_105170 = t260336;
(void)({ const Value t260346 = global(NM(2351), SITE(169868)); ({ const Value t260347[] = {TX(14555), n3_105167, get(e_105170, NM(2665), SITE(169869))}; invoke(t260346, NM(32), SITE(169870), t260347, uint32_t(3)); }); });
} }
co_return undefined;
}
Value w18509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 157639
Value w18541(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_105363 = c[0]; 
return ({ const Value t260793 = self; ({ const Value t260794[] = {c2_105363}; invoke(t260793, NM(65), SITE(170253), t260794, uint32_t(1)); }); });
}
// lines 158632
Value w18608(const Call& c) { Globals& G = *now_; (void)c;     Value x_105507 = c[0]; 
return ({ Arr* t261203 = array(6); t261203->push(listed({TX(2), TX(14688)})); t261203->push(listed({TX(2), TX(14689)})); t261203->push(listed({TX(1493), TX(14690)})); t261203->push(listed({TX(2540), TX(14691), TX(194)})); spread(t261203, (truthy(get(x_105507, NM(2083), SITE(170634))) ? listed({listed({TX(2), glue({TX(14692), ({ const Value t261204[] = {get(x_105507, NM(2083), SITE(170632))}; call(G.sec4_5001, undefined, t261204, uint32_t(1)); }), TX(2884)})}), listed({TX(2540), TX(14693), TX(194)}), listed({TX(2), glue({({ const Value t261205[] = {add(get(x_105507, NM(2083), SITE(170633)), Value(0.04))}; call(G.sec4_5001, undefined, t261205, uint32_t(1)); }), TX(14694)})})}) : listed({listed({TX(2), TX(14695)}), listed({TX(2540), TX(14696), TX(194)}), listed({TX(2), TX(14697)})}))); t261203->push(listed({TX(2540), TX(14698), TX(194)})); Value{t261203}; });
}
// lines 159006
Value w18727(const Call& c) { (void)c;      
return listed({listed({TX(2540), TX(15138), TX(194)}), listed({TX(2), TX(15139)}), listed({TX(2540), TX(15140), TX(194)})});
}
// then 159056
Value w18744(const Call& c) { (void)c;     Value x_105624 = c[0]; Value k_105625 = c[1]; 
return (equal(k_105625, TX(3040)) ? listed({listed({TX(1493), TX(15215)}), listed({TX(3056), TX(15216), TX(15217)}), listed({TX(3056), TX(15218), TX(15219)}), listed({TX(2), TX(15220)}), listed({TX(3056), TX(15221), TX(15222)})}) : ({ Arr* t261274 = array(4); t261274->push(listed({TX(1493), TX(15215)})); spread(t261274, (equal(k_105625, TX(15210)) ? listed({listed({TX(3056), TX(15223), TX(4838)}), listed({TX(2), TX(15224)})}) : Value(array()))); t261274->push(listed({TX(3056), TX(15225), TX(15226)})); t261274->push(listed({TX(2), TX(15227)})); Value{t261274}; }));
}
// function 159429
Value w18843(const Call& c) { (void)c;     Value x_105726 = c[0]; 
return get(get(x_105726, NM(201), SITE(170925)), NM(2062), SITE(170926));
}
// ollieDoes 159862
Value w18911(const Call& c) { Globals& G = *now_; (void)c;     Value i_105838 = c[0]; Value part2_105839 = c[1]; 
return Value(((equal(part2_105839, TX(60)) || equal(part2_105839, TX(2991))) || (less(get(element(G.CARS4_5039, i_105838), NM(421), SITE(171033)), Value(1996.0), 0) && !equal(part2_105839, TX(2835)))));
}
// his 159913
Value w18916(const Call& c) { (void)c;     Value r_105846 = c[0]; 
return (equal(get(r_105846, NM(3987), SITE(171039)), TX(1447)) ? TX(15613) : TX(15617));
}
// title 160623
Value w19055(const Call& c) { (void)c;     Value r_106095 = c[0]; 
return glue({get(r_106095, NM(145), SITE(171383)), TX(15653)});
}
// ok 160635
Value w19085(const Call& c) { (void)c;     Value s2_106111 = c[0]; 
return Value(less(get(s2_106111, NM(1978), SITE(171405)), Value(2.0), 1));
}
// order 160865
Value w19161(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106209 = c[0]; Value i_106210 = c[1]; Value v_106211 = c[2]; 
(void)({ const Value t262259[] = {s2_106209}; call(G.free2_5216, undefined, t262259, uint32_t(1)); });
(void)(i_106210 = Value(num(i_106210)));
(void)({ const Value t262260[] = {({ const Value t262265 = ({ const Value t262261[] = {i_106210}; call(G.forNew_5121, undefined, t262261, uint32_t(1)); }); !truthy(t262265) ? t262265 : Value(({ Value t262264 = get(({ Value t262262 = G.CARS4_5039; element(t262262, i_106210); }), NM(2024), SITE(171612)); less(t262264, ({ const Value t262263[] = {s2_106209}; call(G.tier_5198, undefined, t262263, uint32_t(1)); }), 2); })); }), TX(15728)}; call(G.need2_5215, undefined, t262260, uint32_t(2)); });
(void)({ const Value t262266[] = {Value(less(lengthOf(get(s2_106209, NM(1427), SITE(171613)), SITE(171614)), Value(4.0), 0)), TX(15710)}; call(G.need2_5215, undefined, t262266, uint32_t(2)); });
(void)({ const Value t262267[] = {element(({ Value t262268 = G.PAINTS_1500; element(t262268, i_106210); }), v_106211), TX(15729)}; call(G.need2_5215, undefined, t262267, uint32_t(2)); });
Value p_106212 = ({ const Value t262269[] = {s2_106209, i_106210}; call(G.newPrice_5120, undefined, t262269, uint32_t(2)); });
(void)({ const Value t262270[] = {s2_106209, p_106212}; call(G.cash_5218, undefined, t262270, uint32_t(2)); });
(void)f5333(s2_106209, Value((-num(p_106212))), TX(3329));
Value car3_106213 = f5335(s2_106209, i_106210, Value(0.0));
(void)({ const Value t262271 = global(NM(51), SITE(171615)); ({ const Value t262272[] = {car3_106213, made(SHAPE(2553), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_106212, Value(num(v_106211)), add(({ const Value t262273[] = {s2_106209}; call(G.stamp2_5142, undefined, t262273, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(796), {get(({ Value t262274 = G.CARS4_5039; element(t262274, i_106210); }), NM(124), SITE(171616)), Value(98.0)}), glue({TX(15730), ({ const Value t262275[] = {i_106210}; call(G.carName_5045, undefined, t262275, uint32_t(1)); }), TX(2764), ({ const Value t262277 = get(element(({ Value t262276 = G.PAINTS_1500; element(t262276, i_106210); }), v_106211), NM(145), SITE(171617)); invoke(t262277, NM(2056), SITE(171618), nullptr, uint32_t(0)); }), TX(15731), ({ const Value t262278[] = {i_106210, TX(3290), TX(3291)}; call(G.by2_5056, undefined, t262278, uint32_t(3)); }), TX(15732)})})}; invoke(t262271, NM(453), SITE(171619), t262272, uint32_t(2)); }); });
(void)({ const Value t262279 = get(s2_106209, NM(1427), SITE(171620)); ({ const Value t262280[] = {car3_106213}; invoke(t262279, NM(2), SITE(171621), t262280, uint32_t(1)); }); });
(void)({ Value t262283 = get(s2_106209, NM(2003), SITE(171624)); ({ const Value t262282 = add(({ const Value t262281 = get(get(s2_106209, NM(2003), SITE(171622)), NM(2196), SITE(171623)); truthy(t262281) ? t262281 : Value(0.0); }), Value(1.0)); set(t262283, NM(2196), t262282, SITE(171625)); t262282; }); });
(void)({ const Value t262284[] = {s2_106209, glue({TX(15733), ({ const Value t262285[] = {i_106210}; call(G.carName_5045, undefined, t262285, uint32_t(1)); }), TX(3555), ({ const Value t262287 = get(element(({ Value t262286 = G.PAINTS_1500; element(t262286, i_106210); }), v_106211), NM(145), SITE(171626)); invoke(t262287, NM(2056), SITE(171627), nullptr, uint32_t(0)); }), TX(2845), ({ const Value t262288[] = {p_106212}; call(G.money_5028, undefined, t262288, uint32_t(1)); }), TX(15734)})}; call(G.note_5105, undefined, t262284, uint32_t(2)); });
return undefined;
}
// hopeless 161570
Value w19240(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106450 = c[0]; 
return Value((((!!truthy(get(s2_106450, NM(2036), SITE(172379))) && less(get(get(s2_106450, NM(2036), SITE(172380)), NM(12), SITE(172381)), Value(4000.0), 1)) && ({ Value t263287 = get(get(s2_106450, NM(2036), SITE(172382)), NM(12), SITE(172383)); less(t263287, Value((num(({ const Value t263284[] = {({ const Value t263285 = get(s2_106450, NM(1427), SITE(172384)); ({ const Value t263286[] = {G.worth_7279}; invoke(t263285, NM(16), SITE(172385), t263286, uint32_t(1)); }); })}; call(G.sum3_5027, undefined, t263284, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_106450, NM(1963), SITE(172386)), Value(300.0), 0)));
}
// function 161722
Value w19267(const Call& c) { Globals& G = *now_; (void)c;     const Value t263387 = listOf(c[0]); Value k_106496 = element(t263387, 0.0); Value v_106497 = element(t263387, 1.0); 
return glue({k_106496, TX(231), ({ const Value t263388[] = {v_106497}; call(G.money_5028, undefined, t263388, uint32_t(1)); })});
}
// ran2 162681
Value w19304(const Call& c) { Globals& G = *now_; (void)c;     Value e_106580 = c[0]; 
Value l_106581 = ({ const Value t263545 = get(e_106580, NM(1990), SITE(172638)); ({ const Value t263546[] = {Value((-1.0))}; invoke(t263545, NM(54), SITE(172639), t263546, uint32_t(1)); }); });
return (truthy(l_106581) ? ({ Arr* t263547 = array(3); t263547->push(listed({TX(15979), (truthy(({ const Value t263549 = get(l_106581, NM(1505), SITE(172641)); truthy(t263549) ? t263549 : Value(!looseEqual(get(l_106581, NM(2128), SITE(172642)), null)); })) ? ({ const Value t263548[] = {get(l_106581, NM(1505), SITE(172640)), Value(3.0)}; call(G.sec5_5030, undefined, t263548, uint32_t(2)); }) : TX(3502))})); t263547->push(listed({TX(5194), (looseEqual(get(l_106581, NM(2128), SITE(172644)), null) ? TX(3502) : ({ const Value t263550[] = {get(l_106581, NM(2128), SITE(172643)), Value(3.0)}; call(G.sec5_5030, undefined, t263550, uint32_t(2)); }))})); spread(t263547, (truthy(get(l_106581, NM(2130), SITE(172646))) ? listed({listed({TX(15980), ({ const Value t263551[] = {get(l_106581, NM(2130), SITE(172645))}; call(G.sec5_5030, undefined, t263551, uint32_t(1)); })})}) : Value(array()))); Value{t263547}; }) : Value(array()));
}
// LOW 163308
Value w19528(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_5320);
}
// run8 164719
Value w19709(const Call& c) { (void)c;     Value G17_107428 = c[0]; 
return Value(({ double t266325 = (truthy(({ const Value t266320 = get(G17_107428, NM(2244), SITE(175612)); !truthy(t266320) ? t266320 : get(G17_107428, NM(596), SITE(175613)); })) ? (({ double t266319 = ({ Value t266318 = get(G17_107428, NM(159), SITE(175609)); (num(t266318) - num(get(G17_107428, NM(1993), SITE(175610)))); }); (t266319 + (num(get(G17_107428, NM(813), SITE(175611))) / 2.0)); }) + 0.1) : 0.0); double t266326 = ({ Value t266322 = ({ Value t266321 = get(get(G17_107428, NM(386), SITE(175614)), NM(7), SITE(175615)); add(t266321, Value((num(get(get(G17_107428, NM(386), SITE(175616)), NM(157), SITE(175617))) * 0.6))); }); (num(t266322) - num(get(G17_107428, NM(159), SITE(175618)))); }); Jmax(Jmax(Jmax(1.95, t266325), t266326), ({ double t266324 = ({ Value t266323 = get(G17_107428, NM(159), SITE(175619)); (num(t266323) - num(get(get(G17_107428, NM(576), SITE(175620)), NM(7), SITE(175621)))); }); (t266324 + (num(get(get(G17_107428, NM(576), SITE(175622)), NM(157), SITE(175623))) * 0.6)); })); }));
}
// act 165750
Value w19867(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_7381;
}
// rest 167280
Value w20082(const Call& c) { (void)c;      
return Value(0.0);
}
// function 167461
Value w20095(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_108298 = c.fn->held_()[0]; const bool truck3_108310 = truthy(c.fn->held_()[1]);  Value p3_108332 = c[0]; 
(void)({ const Value t268918 = p3_108332; ({ const Value t268919[] = {Value(0.0), Value(0.06), Value(0.012), TX(1790)}; invoke(t268918, NM(142), SITE(177443), t268919, uint32_t(4)); }); });
Value D10_108333 = get(get(shop2_108298, NM(595), SITE(177444)), NM(2006), SITE(177445));
if (truck3_108310) {
{
(void)({ const Value t268920 = p3_108332; ({ const Value t268921[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3904), G.INK14_5511, Value(0.01)}; invoke(t268920, NM(157), SITE(177446), t268921, uint32_t(7)); }); });
(void)({ const Value t268922 = p3_108332; ({ const Value t268923[] = {TX(16842), Value(0.0), Value((-0.07)), Value(0.045), TX(16843)}; invoke(t268922, NM(152), SITE(177447), t268923, uint32_t(5)); }); });
}
} else {
if (equal(D10_108333, TX(2667))) {
{
(void)({ const Value t268924 = p3_108332; ({ const Value t268925[] = {TX(16844), TX(16845), G.INK14_5511, Value(0.008)}; invoke(t268924, NM(247), SITE(177448), t268925, uint32_t(4)); }); });
(void)({ const Value t268926 = p3_108332; ({ const Value t268927[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1817), G.INK14_5511, Value(0.02)}; invoke(t268926, NM(157), SITE(177449), t268927, uint32_t(7)); }); });
(void)({ const Value t268928 = p3_108332; ({ const Value t268929[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1817), G.INK14_5511, Value(0.02)}; invoke(t268928, NM(157), SITE(177450), t268929, uint32_t(7)); }); });
}
} else {
if (equal(D10_108333, TX(4472))) {
{
(void)({ const Value t268930 = p3_108332; ({ const Value t268931[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1754), Value(0.014)}; invoke(t268930, NM(203), SITE(177451), t268931, uint32_t(3)); }); });
(void)({ const Value t268932 = p3_108332; ({ const Value t268933[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(16846), G.INK14_5511, Value(0.012)}; invoke(t268932, NM(157), SITE(177452), t268933, uint32_t(7)); }); });
(void)({ const Value t268934 = p3_108332; ({ const Value t268935[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1827), G.INK14_5511, Value(0.004)}; invoke(t268934, NM(157), SITE(177453), t268935, uint32_t(7)); }); });
(void)({ const Value t268936 = p3_108332; ({ const Value t268937[] = {TX(16847), Value(0.0), Value((-0.238)), Value(0.045), TX(1803)}; invoke(t268936, NM(152), SITE(177454), t268937, uint32_t(5)); }); });
}
} else {
(void)({ const Value t268938[] = {p3_108332}; call(G.shadesOn_5519, undefined, t268938, uint32_t(1)); });
}
}
}
return undefined;
}
// function 167566
Value w20112(const Call& c) { (void)c;   const Value c2_108363 = c.fn->held_()[0];  Value p2_108366 = c[0]; 
(void)({ const Value t269052 = p2_108366; ({ const Value t269053[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1803), Value(0.012)}; invoke(t269052, NM(203), SITE(177523), t269053, uint32_t(3)); }); });
(void)({ const Value t269054 = p2_108366; ({ const Value t269055[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1803)}; invoke(t269054, NM(157), SITE(177524), t269055, uint32_t(5)); }); });
(void)({ const Value t269056 = p2_108366; ({ const Value t269057[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(7294), Value(0.0)}; invoke(t269056, NM(142), SITE(177525), t269057, uint32_t(5)); }); });
(void)({ const Value t269058 = p2_108366; ({ const Value t269059[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_108363, NM(152), SITE(177526))) * 23.0)))))}; invoke(t269058, NM(239), SITE(177527), t269059, uint32_t(5)); }); });
return undefined;
}
// plan 167599
Value w20118(const Call& c) { (void)c;     Value i_108379 = c[0]; Value wide4_108380 = c[1]; Value G17_108381 = c[2]; 
return made(SHAPE(1628), {Value(array()), Value(object()), get(G17_108381, NM(159), SITE(177558)), Value((num(get(G17_108381, NM(577), SITE(177559))) - 0.3)), add(get(G17_108381, NM(575), SITE(177560)), Value(0.3)), add(get(G17_108381, NM(575), SITE(177561)), Value(1.2)), Value((num(get(G17_108381, NM(577), SITE(177562))) - 0.02))});
}
// whoFor 169007
Value w20239(const Call& c) { (void)c;     Value a2_108735 = c[0]; 
Value w_108736 = ({ Value t269779 = made(SHAPE(2696), {element(a2_108735, 3.0), element(a2_108735, 2.0), element(a2_108735, 3.0), element(a2_108735, 3.0)}); element(t269779, element(a2_108735, 0.0)); });
return (equal(w_108736, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_108736);
}
// at 169492
Value w20304(const Call& c) { (void)c;   const Value w_108898 = c.fn->held_()[0]; const Value k_108901 = c.fn->held_()[1]; const Value t0_108902 = c.fn->held_()[2]; const double a2_108899 = num(c.fn->held_()[3]); const Value P15_108897 = c.fn->held_()[4]; const Value h4_108900 = c.fn->held_()[5];  Value t_108904 = c[0]; 
Value m3_108905 = ({ const Value t270161 = w_108898; ({ const Value t270162[] = {t_108904}; invoke(t270161, NM(54), SITE(178284), t270162, uint32_t(1)); }); }); Value q2_108906 = ({ const Value t270163 = k_108901; ({ const Value t270164[] = {t_108904}; invoke(t270163, NM(54), SITE(178285), t270164, uint32_t(1)); }); }); Value front6_108907 = (truthy(m3_108905) ? (less(t_108904, t0_108902, 0) ? get(m3_108905, NM(7), SITE(178286)) : Value(a2_108899)) : Value(a2_108899)); Value gone2_108908 = (truthy(({ const Value t270166 = q2_108906; !truthy(t270166) ? t270166 : Value(less(t_108904, Value(({ Value t270165 = get(k_108901, NM(152), SITE(178289)); (num(t270165) - (((a2_108899 - num(get(P15_108897, NM(12), SITE(178290)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_108906, NM(7), SITE(178287)) : Value((less(t_108904, Value((num(get(k_108901, NM(152), SITE(178288))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2715), {({ const Value t270167 = h4_108900; ({ const Value t270168[] = {t_108904}; invoke(t270167, NM(54), SITE(178291), t270168, uint32_t(1)); }); }), listed({({ const Value t270170 = m3_108905; !truthy(t270170) ? t270170 : ({ Obj* t270169 = object(4); copyInto(t270169, m3_108905); t270169->put(NM(58), TX(717)); t270169->put(NM(170), TX(3937)); t270169->put(NM(682), Value(1.0)); Value{t270169}; }); }), q2_108906}), ({ const Value t270173 = ({ const Value t270171 = global(NM(174), SITE(178292)); ({ const Value t270172[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w20305, "", 2, {P15_108897}, 2))}; invoke(t270171, NM(130), SITE(178293), t270172, uint32_t(2)); }); }); ({ const Value t270174[] = {Value(function(w20306, "", 1, {front6_108907, gone2_108908}, 2))}; invoke(t270173, NM(53), SITE(178294), t270174, uint32_t(1)); }); })});
}
// at 169549
Value w20323(const Call& c) { (void)c;   const Value h4_108957 = c.fn->held_()[0]; const Value k_108956 = c.fn->held_()[1];  Value t_108960 = c[0]; 
return made(SHAPE(2668), {({ const Value t270311 = h4_108957; ({ const Value t270312[] = {t_108960}; invoke(t270311, NM(54), SITE(178393), t270312, uint32_t(1)); }); }), listed({({ const Value t270313 = k_108956; ({ const Value t270314[] = {t_108960}; invoke(t270313, NM(54), SITE(178394), t270314, uint32_t(1)); }); })})});
}
// clock3 169977
Value w20402(const Call& c) { (void)c;      
return Value((num(({ const Value t270867 = global(NM(1071), SITE(178873)); invoke(t270867, NM(979), SITE(178874), nullptr, uint32_t(0)); })) / 1000.0));
}
// put7 170150
Value w20424(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_109175 = c.fn->held_()[0]; Box* miss_109186 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_109201 = c[0]; Value b_109202 = c[1]; 
if (truthy(({ const Value t270999 = b_109202; !truthy(t270999) ? t270999 : Value(equal(get(self, NM(2040), SITE(178992)), c2_109175)); }))) {
{
(void)({ const Value t271000 = get(self, NM(4075), SITE(178993)); ({ const Value t271001[] = {k_109201, b_109202}; invoke(t271000, NM(199), SITE(178994), t271001, uint32_t(2)); }); });
(void)({ const Value t271002 = self; ({ const Value t271003[] = {k_109201, b_109202}; invoke(t271002, NM(2193), SITE(178995), t271003, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t271004 = get(self, NM(2178), SITE(178996)); ({ const Value t271005[] = {k_109201}; invoke(t271004, NM(527), SITE(178997), t271005, uint32_t(1)); }); });
(miss_109186->v = Value((num(miss_109186->v) + 1.0)));
}
}
return undefined;
}
// back 171363
Value w20625(const Call& c) { (void)c;     Value p_109783 = c[0]; Value P15_109784 = c[1]; 
return ({ const Value t273029 = p_109783; ({ const Value t273030[] = {add(get(P15_109784, NM(157), SITE(180996)), Value(0.15)), Value(0.02), Value(function(w20626, "", 1, {}, 2))}; invoke(t273029, NM(457), SITE(180997), t273030, uint32_t(3)); }); });
}
// function 172007
Value w20733(const Call& c) { Globals& G = *now_; (void)c;   const Value p_110051 = c.fn->held_()[0]; const Value r_110055 = c.fn->held_()[1]; const Value a2_110053 = c.fn->held_()[2]; const Value y_110054 = c.fn->held_()[3];   
(void)({ const Value t273632 = get(p_110051, NM(7), SITE(181464)); invoke(t273632, NM(179), SITE(181465), nullptr, uint32_t(0)); });
{ double i_110056 = 0.0;
for (; (i_110056 <= 28.0); (i_110056 = (i_110056 + 1.0))) {
{
double e_110057 = ({ double t273634 = (i_110056 / 28.0); (t273634 * num(G.TAU82_5707)); }); double q2_110058 = (num(r_110055) * ({ double t273635 = (1.0 + (0.12 * std::sin(num(add(Value((e_110057 * 3.0)), a2_110053))))); (t273635 + (0.07 * std::sin(((e_110057 * 5.0) + (num(r_110055) * 9.0))))); }));
(void)({ const Value t273636 = get(p_110051, NM(7), SITE(181466)); ({ const Value t273637[] = {add(a2_110053, Value((std::cos(e_110057) * q2_110058))), add(y_110054, Value(((std::sin(e_110057) * q2_110058) * 0.13)))}; invoke(t273636, NM(185), SITE(181467), t273637, uint32_t(2)); }); });
}
} }
(void)({ const Value t273638 = get(p_110051, NM(7), SITE(181468)); invoke(t273638, NM(184), SITE(181469), nullptr, uint32_t(0)); });
(void)({ const Value t273639 = TX(17122); set(get(p_110051, NM(7), SITE(181470)), NM(27), t273639, SITE(181471)); t273639; });
(void)({ const Value t273640 = get(p_110051, NM(7), SITE(181472)); invoke(t273640, NM(181), SITE(181473), nullptr, uint32_t(0)); });
return undefined;
}
// live 172080
Value w20741(const Call& c) { (void)c;      
return undefined;
}
// function 172171
Value w20749(const Call& c) { Globals& G = *now_; (void)c;   const Value col_110144 = c.fn->held_()[0];  Value p2_110158 = c[0]; 
return ({ const Value t273838 = p2_110158; ({ const Value t273839[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_5743, col_110144), 1.0), Value(0.0)}; invoke(t273838, NM(246), SITE(181548), t273839, uint32_t(6)); }); });
}
// inked 172707
Value w20822(const Call& c) { (void)c;     Value p_110464 = c[0]; Value L3_110465 = c[1]; Value u_110466 = c[2]; Value col_110467 = c[3]; Value w_110468 = c[4]; 
double all6_110469 = 0.0; Box* was_110470 = box(null);
Value len2_110471 = Value(array());
for (Walk t274660(L3_110465); t274660.next();) { Value q2_110474 = t274660.now();
{
double d_110475 = (truthy(({ const Value t274664 = q2_110474; !truthy(t274664) ? t274664 : was_110470->v; })) ? ({ double t274663 = ({ Value t274661 = element(q2_110474, 0.0); (num(t274661) - num(element(was_110470->v, 0.0))); }); Jhypot(t274663, ({ Value t274662 = element(q2_110474, 1.0); (num(t274662) - num(element(was_110470->v, 1.0))); })); }) : 0.0);
(void)({ const Value t274665 = len2_110471; ({ const Value t274666[] = {Value(d_110475)}; invoke(t274665, NM(2), SITE(182022), t274666, uint32_t(1)); }); });
(void)(all6_110469 = (all6_110469 + d_110475));
(void)(was_110470->v = ({ const Value t274667 = q2_110474; truthy(t274667) ? t274667 : null; }));
}
}
Box* left_110472 = box(Value((all6_110469 * num(u_110466)))); Box* tip2_110473 = box(element(L3_110465, 0.0));
(void)(was_110470->v = null);
(void)({ const Value t274668 = get(p_110464, NM(7), SITE(182023)); invoke(t274668, NM(179), SITE(182024), nullptr, uint32_t(0)); });
(void)({ const Value t274669 = L3_110465; ({ const Value t274670[] = {Value(function(w20823, "", 2, {Value(reinterpret_cast<uint64_t>(was_110470), 0), Value(reinterpret_cast<uint64_t>(left_110472), 0), p_110464, len2_110471, Value(reinterpret_cast<uint64_t>(tip2_110473), 0)}, 2))}; invoke(t274669, NM(21), SITE(182025), t274670, uint32_t(1)); }); });
(void)({ const Value t274671 = col_110467; set(get(p_110464, NM(7), SITE(182026)), NM(178), t274671, SITE(182027)); t274671; });
(void)({ Value t274673 = get(p_110464, NM(7), SITE(182029)); ({ const double t274672 = Jmax(num(w_110468), (0.8 / num(get(p_110464, NM(163), SITE(182028))))); set(t274673, NM(182), Value(t274672), SITE(182030)); t274672; }); });
(void)({ Value t274676 = get(p_110464, NM(7), SITE(182033)); ({ const Value t274675 = ({ const Value t274674 = TX(91); set(get(p_110464, NM(7), SITE(182031)), NM(177), t274674, SITE(182032)); t274674; }); set(t274676, NM(176), t274675, SITE(182034)); t274675; }); });
if (less(u_110466, Value(0.0), 1)) {
(void)({ const Value t274677 = get(p_110464, NM(7), SITE(182035)); invoke(t274677, NM(183), SITE(182036), nullptr, uint32_t(0)); });
}
return tip2_110473->v;
}
// function 173542
Value w20910(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_110919 = c.fn->held_()[0]; const Value v_110920 = c.fn->held_()[1]; Box* i_110917 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_110914 = c.fn->held_()[3]; const Value r_110918 = c.fn->held_()[4];  Value p_110921 = c[0]; 
return ({ const Value t275974 = p_110921; ({ const Value t275975[] = {u_110919, v_110920, Value(function(w20911, "", 1, {Value(reinterpret_cast<uint64_t>(i_110917), 0), m3_110914, self}, 2)), r_110918}; invoke(t275974, NM(457), SITE(183208), t275975, uint32_t(4)); }); });
}
// function 173551
Value w20913(const Call& c) { (void)c;   const double w_110901 = num(c.fn->held_()[0]); const double h4_110902 = num(c.fn->held_()[1]); const Value col_110926 = c.fn->held_()[2]; const Value line8_110927 = c.fn->held_()[3]; const double rot_110903 = num(c.fn->held_()[4]);  Value p_110928 = c[0]; 
return ({ const Value t275983 = p_110928; ({ const Value t275984[] = {Value(0.0), Value(0.0), Value(function(w20914, "", 1, {Value(w_110901), Value(h4_110902), col_110926, line8_110927}, 2)), Value(rot_110903)}; invoke(t275983, NM(457), SITE(183211), t275984, uint32_t(4)); }); });
}
// constructor 174184
Value w21006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_111221 = c[0]; 
(void)({ const Value t276721[] = {app_111221, TX(17503), listed({TX(4598), TX(786), TX(4486), TX(4481), TX(1088), TX(4707), TX(885), TX(4457)})}; superCall(self, c.fn, t276721, uint32_t(3), fresh); });
(void)({ const Value t276722 = get(self, NM(112), SITE(183761)); ({ const Value t276723[] = {TX(17306), TX(17504)}; invoke(t276722, NM(81), SITE(183762), t276723, uint32_t(2)); }); });
return self;
}
// tarmac2 174544
Value w21059(const Call& c) { Globals& G = *now_; (void)c;     Value p_111501 = c[0]; Value w_111502 = c[1]; Value t277280 = c[2]; if (t277280.undef()) t277280 = TX(17527); Value c2_111503 = t277280; Value t277281 = c[3]; if (t277281.undef()) t277281 = Value(G.BACK6_5841); Value y_111504 = t277281; 
(void)({ const Value t277282 = p_111501; ({ const Value t277283[] = {Value((-0.1)), Value((-2.0)), add(w_111502, Value(0.2)), add(Value(2.0), y_111504), ({ const Value t277284 = p_111501; ({ const Value t277285[] = {Value(0.0), y_111504, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17528)}), listed({Value(1.0), c2_111503})}; invoke(t277284, NM(265), SITE(184096), t277285, uint32_t(6)); }); }), Value(0.0)}; invoke(t277282, NM(157), SITE(184097), t277283, uint32_t(6)); }); });
{ double i_111505 = 0.0;
for (; ({ double t277287 = i_111505; (t277287 < (num(w_111502) * 26.0)); }); (i_111505 = (i_111505 + 1.0))) {
(void)({ const Value t277288 = p_111501; ({ const Value t277289[] = {Value((num(({ const Value t277290[] = {Value(3.0), Value(i_111505)}; call(G.hash_259, undefined, t277290, uint32_t(2)); })) * num(w_111502))), Value((num(y_111504) - ({ Value t277292 = ({ const Value t277291[] = {Value(4.0), Value(i_111505)}; call(G.hash_259, undefined, t277291, uint32_t(2)); }); (num(t277292) * num(add(y_111504, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_111505, 2.0)) ? TX(17529) : TX(17530)), Value(0.0)}; invoke(t277288, NM(157), SITE(184098), t277289, uint32_t(6)); }); });
} }
return undefined;
}
// function 176288
Value w21306(const Call& c) { (void)c;   const Value x02_112268 = c.fn->held_()[0]; const Value x12_112270 = c.fn->held_()[1]; const Value y02_112269 = c.fn->held_()[2]; const Value y12_112271 = c.fn->held_()[3]; const Value sag_112272 = c.fn->held_()[4];  Value __112277 = c[0]; Value i_112278 = c[1]; 
return f21305((num(i_112278) / 20.0), x02_112268, x12_112270, y02_112269, y12_112271, sag_112272);
}
// table9 176314
Value w21312(const Call& c) { (void)c;     Value p_112305 = c[0]; Value a2_112306 = c[1]; Value w_112307 = c[2]; Value t279332 = c[3]; if (t279332.undef()) t279332 = Value(0.74); Value y_112308 = t279332; Value t279333 = c[4]; if (t279333.undef()) t279333 = TX(17571); Value c2_112309 = t279333; 
(void)({ const Value t279334 = p_112305; ({ const Value t279335[] = {a2_112306, Value((num(y_112308) - 0.05)), w_112307, Value(0.05), ({ const Value t279336 = p_112305; ({ const Value t279337[] = {Value(0.0), Value((num(y_112308) - 0.05)), Value(0.0), y_112308, listed({Value(0.0), TX(17435)}), listed({Value(1.0), TX(17433)})}; invoke(t279336, NM(265), SITE(184995), t279337, uint32_t(6)); }); })}; invoke(t279334, NM(157), SITE(184996), t279335, uint32_t(5)); }); });
for (Walk t279338(listed({Value(0.06), Value((num(w_112307) - 0.13))})); t279338.next();) { Value x_112310 = t279338.now();
(void)({ const Value t279339 = p_112305; ({ const Value t279340[] = {add(a2_112306, x_112310), Value(0.0), Value(0.07), Value((num(y_112308) - 0.05)), c2_112309}; invoke(t279339, NM(157), SITE(184997), t279340, uint32_t(5)); }); });
}
return undefined;
}
// live 177251
Value w21475(const Call& c) { Globals& G = *now_; (void)c;   const Value e_112702 = c.fn->held_()[0];  Value p_112707 = c[0]; Value t_112708 = c[1]; Value q3_112709 = c[2]; 
Value run9_112710 = ({ const Value t280641 = q3_112709; ({ const Value t280642[] = {TX(2609)}; invoke(t280641, NM(2372), SITE(185587), t280642, uint32_t(1)); }); });
if (less(run9_112710, Value(0.0), 3)) {
{
double x_112711 = (truthy(get(q3_112709, NM(552), SITE(185588))) ? 4.9 : ((11.0 * num(({ const Value t280643[] = {Value((num(run9_112710) / 2.6))}; call(G.clamp53_5893, undefined, t280643, uint32_t(1)); }))) - 2.0));
(void)({ const Value t280644[] = {p_112707, made(SHAPE(1087), {Value(6.0), Value(2.0)}), Value(x_112711), Value(1.0), made(SHAPE(2896), {Value((x_112711 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_5851, undefined, t280644, uint32_t(6)); });
(void)({ const Value t280645 = p_112707; ({ const Value t280646[] = {Value((x_112711 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t280645, NM(239), SITE(185589), t280646, uint32_t(6)); }); });
}
}
if (equal(e_112702, TX(3046))) {
{
(void)({ const Value t280647 = q3_112709; ({ const Value t280648[] = {p_112707, t_112708, TX(2540), Value(5.0), made(SHAPE(1082), {TX(826), Value(1.0)})}; invoke(t280647, NM(2053), SITE(185590), t280648, uint32_t(5)); }); });
(void)({ const Value t280649 = q3_112709; ({ const Value t280650[] = {p_112707, t_112708, TX(2539), Value(5.75), made(SHAPE(1664), {Value((-1.0)), TX(768), TX(717)})}; invoke(t280649, NM(2053), SITE(185591), t280650, uint32_t(5)); }); });
(void)({ const Value t280651 = q3_112709; ({ const Value t280652[] = {p_112707, t_112708, TX(14635), Value(6.45), made(SHAPE(1343), {Value((-1.0)), TX(69)})}; invoke(t280651, NM(2053), SITE(185592), t280652, uint32_t(5)); }); });
(void)({ const Value t280653 = q3_112709; ({ const Value t280654[] = {p_112707, t_112708, TX(15315), Value(1.3), made(SHAPE(578), {TX(856)})}; invoke(t280653, NM(2053), SITE(185593), t280654, uint32_t(5)); }); });
}
} else {
if (equal(e_112702, TX(2482))) {
{
(void)({ const Value t280655 = p_112707; ({ const Value t280656[] = {Value(5.2), Value(0.0), Value(function(w21476, "", 1, {}, 2))}; invoke(t280655, NM(457), SITE(185594), t280656, uint32_t(3)); }); });
(void)({ const Value t280657 = q3_112709; ({ const Value t280658[] = {p_112707, t_112708, TX(2540), Value(4.98), made(SHAPE(2897), {Value(1.0), TX(1113), TX(717), Value(1.0), Value((-1.0))})}; invoke(t280657, NM(2053), SITE(185595), t280658, uint32_t(5)); }); });
(void)({ const Value t280659 = q3_112709; ({ const Value t280660[] = {p_112707, t_112708, TX(2859), Value(5.4), made(SHAPE(2898), {Value(1.0), TX(969), Value(1.0)})}; invoke(t280659, NM(2053), SITE(185596), t280660, uint32_t(5)); }); });
(void)({ const Value t280661 = q3_112709; ({ const Value t280662[] = {p_112707, t_112708, TX(2539), Value(6.45), made(SHAPE(1343), {Value((-1.0)), TX(69)})}; invoke(t280661, NM(2053), SITE(185597), t280662, uint32_t(5)); }); });
(void)({ const Value t280663 = q3_112709; ({ const Value t280664[] = {p_112707, t_112708, TX(14635), Value(7.1), made(SHAPE(1343), {Value((-1.0)), TX(69)})}; invoke(t280663, NM(2053), SITE(185598), t280664, uint32_t(5)); }); });
}
} else {
{
if (equal(e_112702, TX(3047))) {
(void)({ const Value t280665 = q3_112709; ({ const Value t280666[] = {p_112707, t_112708, TX(2540), Value(4.4), made(SHAPE(1082), {TX(1045), Value(1.0)})}; invoke(t280665, NM(2053), SITE(185599), t280666, uint32_t(5)); }); });
}
(void)({ const Value t280667[] = {p_112707, G.BERTS_5932, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14635), ({ Obj* t280668 = object(2); t280668->put(NM(152), t_112708); copyInto(t280668, (truthy(({ const Value t280669 = q3_112709; ({ const Value t280670[] = {TX(14635), t_112708}; invoke(t280669, NM(2356), SITE(185600), t280670, uint32_t(2)); }); })) ? made(SHAPE(578), {TX(1114)}) : Value(0.0))); Value{t280668}; })}), listed({Value(0.8), TX(2539), ({ Obj* t280671 = object(2); t280671->put(NM(152), t_112708); copyInto(t280671, (truthy(({ const Value t280672 = q3_112709; ({ const Value t280673[] = {TX(2539), t_112708}; invoke(t280672, NM(2356), SITE(185601), t280673, uint32_t(2)); }); })) ? made(SHAPE(578), {TX(1114)}) : Value(0.0))); Value{t280671}; })})}), made(SHAPE(579), {Value(1.0)})}; call(G.inside12_5920, undefined, t280667, uint32_t(6)); });
}
}
}
(void)({ const Value t280674 = q3_112709; ({ const Value t280675[] = {p_112707, t_112708, TX(2538), Value(2.95), made(SHAPE(578), {TX(856)})}; invoke(t280674, NM(2053), SITE(185602), t280675, uint32_t(5)); }); });
(void)({ const Value t280676 = q3_112709; ({ const Value t280677[] = {p_112707, t_112708, TX(3043), Value(3.75), made(SHAPE(1343), {Value((-1.0)), TX(69)})}; invoke(t280676, NM(2053), SITE(185603), t280677, uint32_t(5)); }); });
(void)({ const Value t280678 = q3_112709; ({ const Value t280679[] = {p_112707, t_112708, TX(14658), Value(0.55), made(SHAPE(578), {TX(1045)})}; invoke(t280678, NM(2053), SITE(185604), t280679, uint32_t(5)); }); });
return undefined;
}
// live 177295
Value w21480(const Call& c) { Globals& G = *now_; (void)c;     Value p_112724 = c[0]; Value t_112725 = c[1]; Value q2_112726 = c[2]; 
if (truthy(get(q2_112726, NM(886), SITE(185614)))) {
(void)({ const Value t280707[] = {p_112724, get(q2_112726, NM(886), SITE(185615)), Value(5.3), Value(1.0)}; call(G.auto_5851, undefined, t280707, uint32_t(4)); });
}
(void)({ const Value t280708 = p_112724; ({ const Value t280709[] = {Value(1.5), Value(0.0), Value(function(w21481, "", 1, {}, 2))}; invoke(t280708, NM(457), SITE(185616), t280709, uint32_t(3)); }); });
(void)({ const Value t280710 = q2_112726; ({ const Value t280711[] = {p_112724, t_112725, TX(2540), Value(1.52), made(SHAPE(2900), {Value(1.0), TX(1113), TX(717), Value(1.0)})}; invoke(t280710, NM(2053), SITE(185617), t280711, uint32_t(5)); }); });
return undefined;
}
// function 177524
Value w21514(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112834 = c.fn->held_()[0];  Value p2_112836 = c[0]; 
(void)({ const Value t280968 = p2_112836; ({ const Value t280969[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK22_5892, Value(0.022)}; invoke(t280968, NM(195), SITE(185740), t280969, uint32_t(7)); }); });
(void)({ const Value t280970 = p2_112836; ({ const Value t280971[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_112834, Value(0.015)}; invoke(t280970, NM(195), SITE(185741), t280971, uint32_t(7)); }); });
(void)({ const Value t280972 = p2_112836; ({ const Value t280973[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_112834, G.INK22_5892, Value(0.01), Value(0.003)}; invoke(t280972, NM(157), SITE(185742), t280973, uint32_t(8)); }); });
(void)({ const Value t280974 = p2_112836; ({ const Value t280975[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(18118), G.INK22_5892, Value(0.002)}; invoke(t280974, NM(246), SITE(185743), t280975, uint32_t(7)); }); });
(void)({ const Value t280976 = p2_112836; ({ const Value t280977[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(18119), Value(0.0)}; invoke(t280976, NM(157), SITE(185744), t280977, uint32_t(6)); }); });
return undefined;
}
// carlaface 177562
Value w21524(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112865 = c[0]; 
return ({ const Value t281028[] = {Value(1.24), Value(0.0), Value(function(w21525, "", 3, {q2_112865}, 2)), made(SHAPE(2901), {(equal(get(q2_112865, NM(959), SITE(185766)), TX(3040)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_112865, NM(959), SITE(185767)), TX(3040)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(18075), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w21526, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281028, uint32_t(4)); });
}
// dotnear 177761
Value w21565(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113000 = c[0]; 
return ({ const Value t281394[] = {Value(1.7), Value(0.0), Value(function(w21566, "", 3, {}, 2)), made(SHAPE(2901), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4481), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4671), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w21567, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281394, uint32_t(4)); });
}
// tick 178110
Value w21640(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113236 = c[0]; 
return ({ const Value t281946[] = {Value(0.56), Value(0.0), Value(function(w21641, "", 3, {}, 2)), made(SHAPE(2902), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(786), Value((-6.0)), Value(0.5)})}), Value(function(w21643, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281946, uint32_t(4)); });
}
// can5 180373
Value w22029(const Call& c) { (void)c;   const Value out10_114051 = c.fn->held_()[0];   
return Value(!!truthy(out10_114051));
}
// ruled2 180539
Value w22046(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t285220 = object(3); copyInto(t285220, get(G.S36_6008, NM(2395), SITE(189391))); t285220->put(NM(112), call(G.boxNow_6082, undefined, nullptr, uint32_t(0))); t285220->put(NM(1847), Value(equal(get(G.S36_6008, NM(1060), SITE(189392)), TX(39)))); Value{t285220}; });
}
// function 180707
Value w22071(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285316[] = {Value(false)}; call(G.horn2_6125, undefined, t285316, uint32_t(1)); });
}
// race 181316
Value w22193(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_6008, NM(1847), SITE(190012)))) {
return glue({TX(18866), ({ const Value t285836 = G.U_21; ({ const Value t285837[] = {TX(2527), get(({ const Value t285838[] = {get(G.S36_6008, NM(140), SITE(190013))}; call(G.track2_6013, undefined, t285838, uint32_t(1)); }), NM(1937), SITE(190014))}; invoke(t285836, NM(78), SITE(190015), t285837, uint32_t(2)); }); }), TX(14051)});
}
Value tr_114214 = ({ const Value t285839[] = {get(G.S36_6008, NM(140), SITE(190016))}; call(G.track2_6013, undefined, t285839, uint32_t(1)); }); Value b_114215 = ({ const Value t285840[] = {get(G.S36_6008, NM(140), SITE(190017))}; call(G.best_6038, undefined, t285840, uint32_t(1)); }); Value bk_114216 = ({ Value t285841 = G.SKILL_6041; element(t285841, get(G.S36_6008, NM(2411), SITE(190018))); });
return glue({({ const Value t285842[] = {TX(4817), TX(18867), ({ Arr* t285843 = array(2); t285843->push(listed({TX(2), TX(18868)})); spread(t285843, ({ const Value t285844 = G.WHERES_6009; ({ const Value t285845[] = {Value(function(w22194, "", 1, {}, 2))}; invoke(t285844, NM(16), SITE(190019), t285845, uint32_t(1)); }); })); Value{t285843}; }), get(G.S36_6008, NM(1810), SITE(190020)), add(({ const Value t285848 = ({ const Value t285846 = G.WHERES_6009; ({ const Value t285847[] = {Value(function(w22195, "", 1, {}, 2))}; invoke(t285846, NM(16), SITE(190021), t285847, uint32_t(1)); }); }); ({ const Value t285849[] = {TX(2845)}; invoke(t285848, NM(17), SITE(190022), t285849, uint32_t(1)); }); }), TX(18869))}; call(G.ask_6222, undefined, t285842, uint32_t(5)); }), ({ const Value t285850[] = {TX(18870)}; call(G.distance_6223, undefined, t285850, uint32_t(1)); }), ({ const Value t285851[] = {TX(2885), TX(18871), ({ Arr* t285852 = array(3); spread(t285852, (truthy(b_114215) ? listed({listed({TX(4828), TX(4829)})}) : Value(array()))); t285852->push(listed({TX(18872), TX(4830)})); t285852->push(listed({TX(3317), TX(18873)})); Value{t285852}; }), ((equal(get(G.S36_6008, NM(1821), SITE(190024)), TX(4828)) && !truthy(b_114215)) ? TX(18872) : get(G.S36_6008, NM(1821), SITE(190023)))}; call(G.ask_6222, undefined, t285851, uint32_t(4)); }), ({ const Value t285853[] = {TX(18782), TX(18874), listed({TX(18875), TX(18826), TX(18876)}), get(G.S36_6008, NM(2411), SITE(190025))}; call(G.ask_6222, undefined, t285853, uint32_t(4)); }), ({ const Value t285854[] = {TX(3418), TX(18877), listed({TX(18878), TX(18879)}), get(G.S36_6008, NM(1802), SITE(190026)), (truthy(get(G.S36_6008, NM(1802), SITE(190027))) ? TX(18880) : TX(18881))}; call(G.ask_6222, undefined, t285854, uint32_t(5)); }), ({ const Value t285855[] = {TX(18882), TX(18883), element(({ const Value t285856 = G.RULES_4385; ({ const Value t285857[] = {Value(function(w22196, "", 1, {}, 2))}; invoke(t285856, NM(380), SITE(190028), t285857, uint32_t(1)); }); }), 2.0), get(get(G.S36_6008, NM(2395), SITE(190029)), NM(1487), SITE(190030)), TX(18884)}; call(G.ask_6222, undefined, t285855, uint32_t(5)); }), ({ const Value t285858[] = {TX(18819), TX(18820), G.HOURS2_4937, get(get(G.tour_6259, NM(199), SITE(190031)), NM(132), SITE(190032))}; call(G.ask_6222, undefined, t285858, uint32_t(4)); }), ({ const Value t285859[] = {TX(18816), TX(18817), G.SKIES2_4939, get(get(G.tour_6259, NM(199), SITE(190033)), NM(436), SITE(190034)), TX(18885)}; call(G.ask_6222, undefined, t285859, uint32_t(5)); }), TX(18886), (truthy(get(get(G.S36_6008, NM(2395), SITE(190044)), NM(467), SITE(190045))) ? ({ const Value t285860[] = {TX(41), TX(14063), get(get(get(G.S36_6008, NM(970), SITE(190035)), NM(2193), SITE(190036)), NM(467), SITE(190037)), get(get(get(G.S36_6008, NM(970), SITE(190038)), NM(547), SITE(190039)), NM(250), SITE(190040)), glue({TX(18887), ({ const Value t285861 = G.U_21; ({ const Value t285862[] = {TX(5069), get(tr_114214, NM(1351), SITE(190041)), Value((less(get(tr_114214, NM(1351), SITE(190042)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t285861, NM(78), SITE(190043), t285862, uint32_t(3)); }); }), TX(18888)})}; call(G.slide3_6226, undefined, t285860, uint32_t(5)); }) : TX(2)), TX(18889), ({ const Value t285863 = Value((num(get(tr_114214, NM(1935), SITE(190046))) / num(bk_114216))); ({ const Value t285864[] = {Value(2.0)}; invoke(t285863, NM(194), SITE(190047), t285864, uint32_t(1)); }); }), TX(14083), ({ const Value t285865 = G.U_21; ({ const Value t285866[] = {Value((num(get(tr_114214, NM(1936), SITE(190048))) * num(bk_114216)))}; invoke(t285865, NM(187), SITE(190049), t285866, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(145), SITE(190050)), TX(2786), (truthy(({ const Value t285870[] = {get(G.S36_6008, NM(140), SITE(190054))}; call(G.oldBest_6039, undefined, t285870, uint32_t(1)); })) ? glue({TX(18890), ({ const Value t285868 = get(({ const Value t285867[] = {get(G.S36_6008, NM(140), SITE(190051))}; call(G.oldBest_6039, undefined, t285867, uint32_t(1)); }), NM(2128), SITE(190052)); ({ const Value t285869[] = {Value(2.0)}; invoke(t285868, NM(194), SITE(190053), t285869, uint32_t(1)); }); }), TX(18891)}) : TX(2)), TX(18892), ({ const Value t285871[] = {get(G.S36_6008, NM(448), SITE(190055)), call(G.ruled2_6083, undefined, nullptr, uint32_t(0))}; call(G.levelName_4390, undefined, t285871, uint32_t(2)); }), TX(2785), (truthy(b_114215) ? glue({({ const Value t285872 = get(b_114215, NM(2128), SITE(190056)); ({ const Value t285873[] = {Value(2.0)}; invoke(t285872, NM(194), SITE(190057), t285873, uint32_t(1)); }); }), TX(14083), ({ const Value t285874 = G.U_21; ({ const Value t285875[] = {get(b_114215, NM(1936), SITE(190058))}; invoke(t285874, NM(187), SITE(190059), t285875, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(145), SITE(190060))}) : TX(14050)), TX(14085), ({ const Value t285876 = G.U_21; ({ const Value t285877[] = {TX(2527), get(tr_114214, NM(1937), SITE(190061))}; invoke(t285876, NM(78), SITE(190062), t285877, uint32_t(2)); }); }), TX(14051)});
}
// function 181691
Value w22282(const Call& c) { Globals& G = *now_; (void)c;     Value e_114332 = c[0]; 
if (equal(get(get(e_114332, NM(3647), SITE(190603)), NM(50), SITE(190604)), TX(19179))) {
{
(void)({ const Value t286501 = G.drivers_4749; ({ const Value t286502[] = {get(get(e_114332, NM(3647), SITE(190605)), NM(526), SITE(190606))}; invoke(t286501, NM(4176), SITE(190607), t286502, uint32_t(1)); }); });
(void)f6416();
(void)f6414(G.sheet9_6210, Value(true));
}
}
return undefined;
}
// alive 181920
Value w22329(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t286597; t286597 = ({ const Value t286598 = get(G.host3_5989, NM(2068), SITE(190707)); if (t286598.none()) goto L286596; get(t286598, NM(549), SITE(190708)); }); L286596: t286597; }), TX(14191)));
}
// function 182038
Value w22356(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114385 = c[0]; 
(void)(G.byPad_6090 = q2_114385);
(void)call(G.foot7_6092, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf46() {}
extern const Place PLACES46[] = {{(const void*)f35, "townfolk.js:24 apart"},
{(const void*)f184, "water.js:89 chop"},
{(const void*)f287, "window.js:21 man4"},
{(const void*)f410, "road.js:36 even"},
{(const void*)f489, "roadlean.js:37 when"},
{(const void*)f516, "roadfine.js:35 mirror3"},
{(const void*)f559, "roadkit.js:38 every"},
{(const void*)f605, "figure.js:162 arm3"},
{(const void*)f745, "fauna.js:196 on13"},
{(const void*)f759, "fauna.js:276 R4"},
{(const void*)w760, "fauna.js:278 function"},
{(const void*)f800, "roadbeasts.js:42 beast"}, {(const void*)w800, "roadbeasts.js:42 beast"},
{(const void*)w1058, "stationlocal.js:95 function"},
{(const void*)g1078, "stationlocal.js:112 function"}, {(const void*)w1078, "stationlocal.js:112 function"},
{(const void*)g1164, "stationlocal.js:163 function"}, {(const void*)w1164, "stationlocal.js:163 function"},
{(const void*)g1169, "stationlocal.js:164 function"}, {(const void*)w1169, "stationlocal.js:164 function"},
{(const void*)g1184, "stationwild.js:16 function"}, {(const void*)w1184, "stationwild.js:16 function"},
{(const void*)g1299, "stationwild.js:61 function"}, {(const void*)w1299, "stationwild.js:61 function"},
{(const void*)g1419, "stationmoonrest.js:29 function"}, {(const void*)w1419, "stationmoonrest.js:29 function"},
{(const void*)f1473, "stationmoon.js:10 moon"},
{(const void*)f1554, "stationway.js:28 via"},
{(const void*)f1569, "stationlife.js:234 shadow"},
{(const void*)w1707, "carart.js:1297 function"},
{(const void*)f1732, "carart.js:1360 crown3"},
{(const void*)f1751, "carart.js:1397 shine5"},
{(const void*)f1776, "carart.js:1443 wheel6"}, {(const void*)w1776, "carart.js:1443 wheel6"},
{(const void*)w1886, "roadcut.js:18 function"},
{(const void*)w1893, "roadcut.js:21 function"},
{(const void*)w1897, "roadcut.js:30 function"},
{(const void*)f1969, "roadpaint.js:61 to"},
{(const void*)w2004, "roadpaint.js:83 function"},
{(const void*)w2017, "roadpaint.js:86 function"},
{(const void*)f2106, "roadview.js:373 h22"},
{(const void*)f2113, "roadview.js:382 ragged"},
{(const void*)w2130, "roadview.js:401 function"},
{(const void*)w2147, "roadview.js:432 under_"},
{(const void*)w2180, "roadview.js:492 function"},
{(const void*)f2318, "roadview.js:755 touch2"},
{(const void*)w2355, "roadview.js:826 function"},
{(const void*)f2443, "roadview.js:630 land_2"},
{(const void*)f2524, "alpsland.js:77 fronts3"}, {(const void*)w2524, "alpsland.js:77 fronts3"},
{(const void*)w2533, "alpsland.js:86 function"},
{(const void*)f2543, "nevadaview.js:77 haze2"},
{(const void*)w2592, "nevadaview.js:322 X"},
{(const void*)w2649, "nevadaland.js:129 function"},
{(const void*)f2691, "nevadacanyon.js:34 wall5"},
{(const void*)f2745, "africahouses.js:31 kraalRing"},
{(const void*)w2810, "stalls.js:30 function"},
{(const void*)f2894, "asiaview.js:163 wave"},
{(const void*)f2908, "asiaview.js:200 stilt"},
{(const void*)w2959, "asiaplaces.js:104 function"},
{(const void*)w3006, "africaplaces.js:90 function"},
{(const void*)f3125, "floridaplaces.js:128 band7"},
{(const void*)f3206, "mooncity.js:52 y"},
{(const void*)w3258, "mooncity.js:112 function"},
{(const void*)w3292, "mooncity.js:143 function"},
{(const void*)f3341, "mooncity.js:205 at15"},
{(const void*)w3379, "moonsky.js:11 before"},
{(const void*)f3442, "moonlockview.js:121 lockPanels"},
{(const void*)w3483, "dreamview.js:51 function"},
{(const void*)f3514, "dreamview.js:174 sign4"},
{(const void*)w3545, "japankit.js:170 function"},
{(const void*)f3584, "japantokyo.js:76 slimtower"},
{(const void*)w3678, "japantokyo.js:231 has10"},
{(const void*)w3754, "japansights.js:90 function"},
{(const void*)f3798, "coarse.js:13 h4"},
{(const void*)f3825, "coarse.js:68 e"}, {(const void*)w3825, "coarse.js:68 e"},
{(const void*)f4008, "roofs.js:76 fr"},
{(const void*)f4086, "borewall.js:28 girth"},
{(const void*)f4131, "sites.js:300 layout2"},
{(const void*)f4181, "mend.js:15 tint4"},
{(const void*)w4185, "mend.js:18 function"},
{(const void*)f4232, "stop.js:40 canopy3"},
{(const void*)w4259, "form3.js:31 function"},
{(const void*)w4386, "form3.js:179 function"},
{(const void*)f4454, "houses.js:58 e"},
{(const void*)f4472, "storypeople.js:12 stand5"},
{(const void*)w4579, "lines.js:9 line8"},
{(const void*)w4662, "skin.js:13 front"},
{(const void*)w4669, "skin.js:15 function"},
{(const void*)f4685, "skin.js:26 l"},
{(const void*)w4694, "skin.js:32 function"},
{(const void*)f4782, "solid.js:68 hub2"},
{(const void*)w4823, "solid.js:83 function"},
{(const void*)f4830, "solid.js:88 U2"},
{(const void*)f4871, "solid.js:138 m4"}, {(const void*)w4871, "solid.js:138 m4"},
{(const void*)f4877, "solid.js:143 up6"},
{(const void*)w4922, "traffic.js:152 function"},
{(const void*)f5023, "rear.js:49 band7"},
{(const void*)w5330, "career.js:175 newCareer"},
{(const void*)w5366, "career.js:360 function"},
{(const void*)f5430, "career.js:672 eventInfo"},
{(const void*)w5435, "career.js:690 function"},
{(const void*)w5509, "career.js:875 function"},
{(const void*)w5567, "career.js:954 function"},
{(const void*)w5614, "shoprudy.js:34 function"},
{(const void*)f5677, "shopunder.js:15 down3"},
{(const void*)w5698, "shopunder.js:39 function"},
{(const void*)f5775, "shopollie.js:139 box9"},
{(const void*)f5786, "shopollie.js:168 act3"}, {(const void*)w5786, "shopollie.js:168 act3"},
{(const void*)w5950, "shopshed.js:145 function"},
{(const void*)w6049, "shopshed.js:269 view"},
{(const void*)w6076, "shopshed.js:294 at"},
{(const void*)f6336, "storynear.js:37 head5"},
{(const void*)f6413, "main.js:342 look6"}, {(const void*)w6413, "main.js:342 look6"},
{(const void*)f6431, "main.js:519 hints"},
{(const void*)w6523, "draw.js:92 at"},
{(const void*)w6601, "draw.js:246 sort"},
{(const void*)w6707, "dials2.js:72 live"},
{(const void*)w6708, "dials2.js:72 function"},
{(const void*)w6737, "dials2.js:164 back"},
{(const void*)w6762, "dials2.js:230 live"},
{(const void*)w6794, "dials2.js:316 function"},
{(const void*)w6838, "dials2.js:413 live"},
{(const void*)w6859, "swaps.js:420 function"},
{(const void*)w6870, "dials.js:30 amp"},
{(const void*)w7047, "dials.js:381 Y"},
{(const void*)w7096, "dials.js:428 live"},
{(const void*)w7169, "dials.js:602 lights"},
{(const void*)w7211, "clocks.js:73 on"},
{(const void*)w7239, "clocks.js:211 core"},
{(const void*)w7308, "clocks.js:344 glowOf"},
{(const void*)w7310, "report.js:6 r1"},
{(const void*)w7422, "motion.js:92 pools"},
{(const void*)w7471, "peoples.js:49 wideOf"},
{(const void*)w7598, "germanyview.js:5 near"},
{(const void*)w7711, "germanydom.js:51 wet"},
{(const void*)w7723, "germanydom.js:65 archbridge"},
{(const void*)w7735, "germanydom.js:101 day"},
{(const void*)w7858, "alpsview.js:33 function"},
{(const void*)w8053, "germanysights.js:180 function"},
{(const void*)w8088, "germanyland.js:50 hall"},
{(const void*)w8285, "roadlean.js:34 walk"},
{(const void*)w8287, "loads.js:8 isLoaded"},
{(const void*)w8362, "roadhorn.js:10 rush"},
{(const void*)w8407, "roadfast.js:20 function"},
{(const void*)w8534, "roadroom.js:61 function"},
{(const void*)w8566, "roadhand.js:63 gone"},
{(const void*)w8618, "traffic.js:31 function"},
{(const void*)w8626, "traffic.js:49 look"},
{(const void*)w8706, "figure.js:34 bend"},
{(const void*)w8777, "figure.js:106 warrior"},
{(const void*)w8820, "fauna.js:49 kind"},
{(const void*)f8887, "roadside.js:48 x"},
{(const void*)w8937, "roadyard.js:64 function"},
{(const void*)w8951, "stationroom.js:5 ease3"},
{(const void*)g8970, "stationroom.js:28 visit"}, {(const void*)w8970, "stationroom.js:28 visit"},
{(const void*)w8999, "stationkinds.js:57 function"},
{(const void*)f9000, "stationkinds.js:57 v"},
{(const void*)w9080, "roadstop.js:161 function"},
{(const void*)w9103, "restplace.js:60 low2"},
{(const void*)w9127, "stationlocal.js:27 function"},
{(const void*)w9147, "stationrest.js:25 seats"},
{(const void*)w9168, "stationplays.js:20 wheel2"},
{(const void*)g9243, "stationplays.js:118 function"}, {(const void*)w9243, "stationplays.js:118 function"},
{(const void*)w9324, "stationlife.js:106 x"},
{(const void*)w9438, "stationlife.js:242 function"},
{(const void*)w9515, "roadsky.js:34 step"},
{(const void*)w9603, "paint.js:81 draw"},
{(const void*)w9607, "paint.js:83 draw"},
{(const void*)w9650, "carart.js:1284 VISOR"},
{(const void*)w9788, "roadage.js:47 sanded"},
{(const void*)w9792, "roadage.js:51 h"},
{(const void*)w9909, "cloudpaint.js:115 pour"},
{(const void*)w9964, "clouds.js:115 constructor"},
{(const void*)w10016, "weather.js:179 function"},
{(const void*)w10053, "wild.js:55 hat"},
{(const void*)w10086, "wild.js:98 snowman"},
{(const void*)w10207, "shopthings.js:38 clip"},
{(const void*)w10271, "shopthings.js:130 function"},
{(const void*)w10319, "shopwrecks.js:83 key"},
{(const void*)w10341, "shopwrecks.js:118 packed"},
{(const void*)w10351, "groundwork.js:28 ease1"},
{(const void*)w10456, "roadview.js:83 one"},
{(const void*)w10501, "roadview.js:164 landOf"},
{(const void*)w10575, "alpssights.js:102 function"},
{(const void*)f10743, "alpslittles.js:47 r"},
{(const void*)w10816, "nevadaview.js:20 function"},
{(const void*)w10836, "nevadaview.js:42 creosote"},
{(const void*)w10855, "nevadaview.js:154 motel"},
{(const void*)w10872, "nevadaview.js:204 function"},
{(const void*)w10873, "nevadaview.js:207 function"},
{(const void*)w10916, "nevadaview.js:269 function"},
{(const void*)w11074, "nevadacanyon.js:29 function"},
{(const void*)w11139, "nevadasights.js:55 function"},
{(const void*)w11335, "nevadalittles.js:125 beachchairs"},
{(const void*)w11343, "nevadalittles.js:132 basesign"},
{(const void*)w11459, "nevada.js:4 dryDay"},
{(const void*)w11619, "africalittles.js:67 donkeycart"},
{(const void*)w11661, "africaview.js:9 pumpWheel"},
{(const void*)w11680, "africaview.js:30 function"},
{(const void*)w11817, "africamarket.js:28 function"},
{(const void*)w11835, "africamarket.js:43 lanterns"},
{(const void*)w11844, "africamarket.js:56 kinds"},
{(const void*)w11848, "africamarket.js:75 goatmarket"},
{(const void*)w11869, "asiaview.js:18 glow3"},
{(const void*)w11897, "asiaview.js:55 thicket"},
{(const void*)w11987, "asiaview.js:313 scoot"},
{(const void*)w12028, "asiaview.js:381 liondance"},
{(const void*)w12045, "asiaplaces.js:7 P0"},
{(const void*)w12048, "asiaplaces.js:9 region"},
{(const void*)w12152, "asiaplaces.js:247 function"},
{(const void*)w12165, "africaplaces.js:11 coco"},
{(const void*)w12169, "africaplaces.js:17 ridge4"},
{(const void*)w12177, "africaplaces.js:27 atlas"},
{(const void*)w12411, "asiabazaar.js:68 function"},
{(const void*)w12443, "asia.js:32 th"},
{(const void*)w12539, "floridaview.js:166 condos"},
{(const void*)w12578, "floridaview.js:211 rocketpark"},
{(const void*)w12636, "floridaview.js:273 panthersign"},
{(const void*)w12693, "floridaplaces.js:38 pool3"},
{(const void*)f12728, "floridaplaces.js:167 f3"},
{(const void*)f12798, "floridaplaces.js:238 at15"},
{(const void*)w12831, "floridaplaces.js:272 function"},
{(const void*)w12845, "floridaplaces.js:290 blackbear"},
{(const void*)w13125, "moontown.js:106 pong"},
{(const void*)w13218, "mooncity.js:244 apply"},
{(const void*)w13239, "moonlockview.js:23 port"},
{(const void*)f13289, "moonsights.js:25 x"},
{(const void*)w13294, "moonsights.js:46 function"},
{(const void*)w13295, "moonsights.js:50 surveyor"},
{(const void*)f13327, "moonstation.js:72 mat5"}, {(const void*)w13327, "moonstation.js:72 mat5"},
{(const void*)f13375, "dreamview.js:119 q2"},
{(const void*)w13419, "dream.js:17 laid"},
{(const void*)w13435, "japankit.js:15 higan"},
{(const void*)w13516, "japankit.js:187 fadeAt"},
{(const void*)w13520, "japantokyo.js:7 pickOf3"},
{(const void*)w13688, "japanroad.js:27 veil3"},
{(const void*)w13736, "japanlittles.js:71 higanbana"},
{(const void*)w13802, "japanlittles.js:136 bearsign"},
{(const void*)w13813, "japanlittles.js:147 kamakura"},
{(const void*)w13914, "stamps.js:8 leftHand"},
{(const void*)w13924, "stamps.js:22 function"},
{(const void*)w13945, "stamps.js:39 function"},
{(const void*)f14017, "roofs.js:13 frost"},
{(const void*)w14082, "rails.js:19 function"},
{(const void*)w14153, "sites.js:35 man"},
{(const void*)w14214, "sites.js:122 runs3"},
{(const void*)w14287, "sites.js:232 function"},
{(const void*)w14515, "moon.js:139 function"},
{(const void*)w14517, "moon.js:139 function"},
{(const void*)w14807, "scene.js:30 quad"},
{(const void*)w14871, "scene.js:138 at15"},
{(const void*)w14950, "scene.js:213 function"},
{(const void*)w14995, "scene.js:259 function"},
{(const void*)w15042, "scene.js:294 function"},
{(const void*)w15144, "scene.js:445 footAt"},
{(const void*)w15187, "pen.js:24 _"},
{(const void*)w15336, "traffic.js:237 back"},
{(const void*)w15543, "traffic.js:590 mooncar"},
{(const void*)w15751, "young.js:215 rear"},
{(const void*)w15778, "young.js:486 draw"},
{(const void*)w15844, "street.js:230 front"},
{(const void*)w15920, "icons.js:271 front"},
{(const void*)f15979, "cars3.js:69 g"},
{(const void*)w16041, "cars2.js:177 function"},
{(const void*)w16121, "hoods.js:43 draw"},
{(const void*)w16212, "out.js:36 at10"},
{(const void*)w16246, "maker.js:9 mips"},
{(const void*)w16255, "maker.js:22 step"},
{(const void*)w16334, "moonview.js:11 run9"},
{(const void*)w16356, "moonview.js:61 function"},
{(const void*)w16361, "moonview.js:72 function"},
{(const void*)f16362, "moonview.js:72 quad2"},
{(const void*)w16527, "view.js:55 function"},
{(const void*)f16571, "view.js:110 P15"},
{(const void*)w16579, "view.js:133 under_"},
{(const void*)w16586, "view.js:154 function"},
{(const void*)w16594, "view.js:164 function"},
{(const void*)w16673, "street.js:41 door"},
{(const void*)w16682, "eight.js:19 also"},
{(const void*)w16688, "eight.js:66 door"},
{(const void*)w16736, "sides.js:7 wall4"},
{(const void*)w16747, "cab.js:19 seat2"},
{(const void*)w16808, "crash.js:1 Wreck"},
{(const void*)w16845, "scene.js:124 hand"},
{(const void*)w16873, "scene.js:154 helmOff"},
{(const void*)w16923, "scene.js:359 marshal"},
{(const void*)w16933, "scene.js:397 function"},
{(const void*)w17051, "crash.js:104 function"},
{(const void*)w17089, "ride.js:51 function"},
{(const void*)w17092, "ride.js:55 free"},
{(const void*)w17113, "strip.js:20 waits"},
{(const void*)w17219, "garage.js:43 car"},
{(const void*)w17277, "crowd.js:58 here"},
{(const void*)w17297, "crowd.js:153 walking"},
{(const void*)w17323, "crowd.js:231 function"},
{(const void*)w17464, "surroundlife.js:100 function"},
{(const void*)w17690, "surround.js:128 function"},
{(const void*)w17717, "surround.js:156 function"},
{(const void*)w17738, "surround.js:165 function"},
{(const void*)w17814, "surround.js:286 function"},
{(const void*)w17915, "station.js:204 endBed"},
{(const void*)w18001, "announcer.js:64 function"},
{(const void*)w18158, "venue.js:34 id"},
{(const void*)w18203, "venue.js:107 function"},
{(const void*)w18339, "tour.js:52 end"},
{(const void*)w18352, "tour.js:67 function"},
{(const void*)w18426, "tour.js:232 function"},
{(const void*)w18430, "tour.js:238 function"},
{(const void*)w18461, "jpg.js:24 function"},
{(const void*)g18509, "hello.js:52 fetch"}, {(const void*)w18509, "hello.js:52 fetch"},
{(const void*)w18541, "pad.js:31 function"},
{(const void*)w18608, "story.js:62 lines"},
{(const void*)w18727, "story.js:276 lines"},
{(const void*)w18744, "story.js:305 then"},
{(const void*)w18843, "story.js:481 function"},
{(const void*)w18911, "career.js:128 ollieDoes"},
{(const void*)w18916, "career.js:170 his"},
{(const void*)w19055, "career.js:485 title"},
{(const void*)w19085, "career.js:494 ok"},
{(const void*)w19161, "career.js:560 order"},
{(const void*)w19240, "career.js:645 hopeless"},
{(const void*)w19267, "career.js:705 function"},
{(const void*)w19304, "career.js:949 ran2"},
{(const void*)w19528, "shoprudy.js:1 LOW"},
{(const void*)w19709, "shopollie.js:14 run8"},
{(const void*)w19867, "shophome.js:1 act"},
{(const void*)w20082, "shopshed.js:5 rest"},
{(const void*)w20095, "shopshed.js:50 function"},
{(const void*)w20112, "shopshed.js:57 function"},
{(const void*)w20118, "shopshed.js:66 plan"},
{(const void*)w20239, "shopacts.js:185 whoFor"},
{(const void*)w20304, "shoplife.js:35 at"},
{(const void*)w20323, "shoplife.js:39 at"},
{(const void*)w20402, "shopvoice.js:75 clock3"},
{(const void*)w20424, "shopsound.js:31 put7"},
{(const void*)w20625, "shopdeal.js:50 back"},
{(const void*)w20733, "firstplaces.js:17 function"},
{(const void*)w20741, "firstplaces.js:36 live"},
{(const void*)w20749, "firstplaces.js:57 function"},
{(const void*)w20822, "firstevening.js:28 inked"},
{(const void*)w20910, "firstevening.js:176 function"},
{(const void*)w20913, "firstevening.js:178 function"},
{(const void*)w21006, "lastweek.js:24 constructor"},
{(const void*)w21059, "weekcard.js:34 tarmac2"},
{(const void*)w21306, "storyart.js:37 function"},
{(const void*)w21312, "storyart.js:42 table9"},
{(const void*)w21475, "storyart.js:141 live"},
{(const void*)w21480, "storyart.js:142 live"},
{(const void*)w21514, "storyart.js:168 function"},
{(const void*)w21524, "storyart.js:175 carlaface"},
{(const void*)w21565, "storyart.js:190 dotnear"},
{(const void*)w21640, "storyart.js:216 tick"},
{(const void*)w22029, "main.js:221 can5"},
{(const void*)w22046, "main.js:247 ruled2"},
{(const void*)w22071, "main.js:269 function"},
{(const void*)w22193, "main.js:371 race"},
{(const void*)w22282, "main.js:447 function"},
{(const void*)w22329, "main.js:483 alive"},
{(const void*)w22356, "main.js:504 function"},
{(const void*)endOf46, nullptr}};
extern const size_t PLACED46 = sizeof PLACES46 / sizeof(Place);
