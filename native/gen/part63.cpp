#include "game.hpp"
// function 8559
Value w13(const Call& c) { (void)c;   const Value i_7489 = c.fn->held_()[0];  Value e_7490 = c[0]; 
return Value((({ Value t161 = get(i_7489, NM(7), SITE(101)); less(t161, add(e_7490, Value(260.0)), 0); }) && ({ Value t164 = ({ Value t163 = get(i_7489, NM(7), SITE(102)); add(t163, ({ const Value t162 = get(i_7489, NM(58), SITE(103)); truthy(t162) ? t162 : Value(0.0); })); }); less(t164, Value((num(e_7490) - 260.0)), 1); })));
}
// gust 9718
Value f63(Value s2_7820, double n3_7821, double way3_7822, double seed2_7823, Value f3_7824) { Globals& G = *now_; 
{ Box* j_7825 = box(Value(0.0));
for (bool t633 = false;; t633 = true) { if (t633) { j_7825 = box(j_7825->v); (j_7825->v = Value((num(j_7825->v) + 1.0)));
 } if (!less(j_7825->v, Value(n3_7821), 0)) break;
{
double pace5_7826 = (0.72 + (0.56 * num(({ const Value t634[] = {Value(seed2_7823), j_7825->v, Value(1.0)}; call(G.hash_228, undefined, t634, uint32_t(3)); })))); Value p_7827 = ({ double t638 = ({ double t636 = (num(s2_7820) * pace5_7826); (t636 / (way3_7822 * (0.85 + (0.4 * num(({ const Value t635[] = {Value(seed2_7823), j_7825->v, Value(2.0)}; call(G.hash_228, undefined, t635, uint32_t(3)); })))))); }); add(Value(t638), ({ const Value t637[] = {Value(seed2_7823), j_7825->v, Value(3.0)}; call(G.hash_228, undefined, t637, uint32_t(3)); })); }); double k_7828 = std::floor(num(p_7827));
(void)({ const Value t639[] = {Value((num(p_7827) - k_7828)), Value(pace5_7826), Value(function(w64, "", 1, {Value(seed2_7823), Value(reinterpret_cast<uint64_t>(j_7825), 0), Value(k_7828)}, 2)), j_7825->v}; call(f3_7824, undefined, t639, uint32_t(4)); });
}
} }
return undefined;
}
// function 10070
Value w81(const Call& c) { (void)c;   const Value D10_7945 = c.fn->held_()[0]; const Value ground5_7948 = c.fn->held_()[1]; const Value o_7947 = c.fn->held_()[2]; const Value z_7949 = c.fn->held_()[3]; const double high4_7957 = num(c.fn->held_()[4]); const Value prof_7952 = c.fn->held_()[5]; const double near13_7953 = num(c.fn->held_()[6]); const double reach7_7954 = num(c.fn->held_()[7]); const Value q2_7956 = c.fn->held_()[8]; const double k_7955 = num(c.fn->held_()[9]); const Value S37_7946 = c.fn->held_()[10];  Value e_7962 = c[0]; 
return ({ Value t815 = get(o_7947, NM(108), SITE(657)); Value t816 = get(o_7947, NM(215), SITE(658)); double t817 = ((num(e_7962) * num(get(S37_7946, NM(202), SITE(659)))) * 0.5); f77(D10_7945, ground5_7948, t815, t816, z_7949, high4_7957, prof_7952, near13_7953, reach7_7954, q2_7956, k_7955, t817, ((num(e_7962) * num(get(S37_7946, NM(203), SITE(660)))) / 2.0)); });
}
// tube 10732
Value w147(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_8336 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8323 = num(c.fn->held_()[1]); const Value css12_8319 = c.fn->held_()[2]; const Value L3_8321 = c.fn->held_()[3]; const Value c2_8318 = c.fn->held_()[4];  Value a2_8436 = c[0]; Value b_8437 = c[1]; Value w_8438 = c[2]; Value h4_8439 = c[3]; Value q2_8440 = c[4]; Value t1416 = c[5]; if (t1416.undef()) t1416 = w_8438; Value w1_8441 = t1416; 
double e_8442 = ((num(w_8438) - num(w1_8441)) / 2.0);
(void)({ const Value t1417 = P15_8336->v; ({ const Value t1418[] = {f148(0.0, 1.0, a2_8436, w_8438, b_8437, e_8442, w1_8441, h4_8439), q2_8440, Value(false)}; invoke(t1417, NM(260), SITE(941), t1418, uint32_t(3)); }); });
if (((m3_8323 * num(w_8438)) > 2.0)) {
{
(void)({ const Value t1419 = P15_8336->v; ({ const Value t1420[] = {f148(0.62, 1.0, a2_8436, w_8438, b_8437, e_8442, w1_8441, h4_8439), Value(0.16)}; invoke(t1419, NM(265), SITE(942), t1420, uint32_t(2)); }); });
(void)({ const Value t1421 = P15_8336->v; ({ const Value t1422[] = {f148(0.84, 1.0, a2_8436, w_8438, b_8437, e_8442, w1_8441, h4_8439), Value(0.16)}; invoke(t1421, NM(265), SITE(943), t1422, uint32_t(2)); }); });
(void)({ const Value t1423 = P15_8336->v; ({ const Value t1424[] = {f148(0.1, 0.28, a2_8436, w_8438, b_8437, e_8442, w1_8441, h4_8439)}; invoke(t1423, NM(259), SITE(944), t1424, uint32_t(1)); }); });
(void)({ const Value t1426 = ({ const Value t1425[] = {G.WHITE2_421, Value((0.12 * num(get(L3_8321, NM(278), SITE(945)))))}; call(css12_8319, undefined, t1425, uint32_t(2)); }); set(c2_8318, NM(25), t1426, SITE(946)); t1426; });
(void)({ const Value t1427 = c2_8318; invoke(t1427, NM(176), SITE(947), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1428 = P15_8336->v; ({ const Value t1429[] = {listed({listed({listed({a2_8436, b_8437}), listed({add(a2_8436, Value(e_8442)), add(b_8437, h4_8439)}), listed({Value((num(add(a2_8436, w_8438)) - e_8442)), add(b_8437, h4_8439)}), listed({add(a2_8436, w_8438), b_8437})})})}; invoke(t1428, NM(261), SITE(948), t1429, uint32_t(1)); }); });
return undefined;
}
// function 12268
Value w198(const Call& c) { (void)c;   const Value c2_8968 = c.fn->held_()[0];  const Value t2538 = listOf(c[0]); Value x_8993 = element(t2538, 0.0); Value y_8994 = element(t2538, 1.0); Value e_8995 = c[1]; 
return ({ const Value t2539 = c2_8968; const Value t2540 = element(t2539, (truthy(e_8995) ? TX(106) : TX(107))); ({ const Value t2541[] = {x_8993, y_8994}; call(t2540, t2539, t2541, uint32_t(2)); }); });
}
// function 13973
Value w237(const Call& c) { (void)c;     Value x_9248 = c[0]; 
double y_9249 = (less(x_9248, Value((-1.2)), 0) ? (num(add(x_9248, Value(4.5))) * 0.636) : (less(x_9248, Value(1.2), 1) ? ((4.5 - num(x_9248)) * 0.636) : 2.1));
return listed({listed({x_9248, Value(y_9249)}), listed({x_9248, Value((y_9249 + 0.95))})});
}
// box10 15931
Value f275(double x_9610, double y_9611, double u_9612, double v_9613, Value q2_9614, double up6_9615, Value P15_9592, Value a2_9593, double b_9594, Value K_9591, Value L3_9599, Value on13_9598) { 
return ({ const Value t3954 = P15_9592; ({ const Value t3955[] = {add(a2_9593, Value(x_9610)), Value((b_9594 + y_9611)), Value(u_9612), Value(v_9613), f272(q2_9614, up6_9615, K_9591, L3_9599, on13_9598), Value(false)}; invoke(t3954, NM(107), SITE(2517), t3955, uint32_t(6)); }); });
}
// function 20151
Value w357(const Call& c) { (void)c;     Value q2_10175 = c[0]; 
return element(q2_10175, 0.0);
}
// function 20205
Value w365(const Call& c) { (void)c;     Value z_10202 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_10202, 0.0)))), element(z_10202, 2.0)});
}
// lights3 20222
Value f371(Value out10_10217, Value put7_10218, Box* seed2_9853) { Globals& G = *now_; 
Value L3_10219 = get(out10_10217, NM(186), SITE(3270)); Value gap3_10220 = get(get(out10_10217, NM(115), SITE(3271)), NM(72), SITE(3272));
{ Box* x_10221 = box(Value((500.0 + (num(gap3_10220) * (0.3 + (0.5 * num(({ const Value t5172[] = {seed2_9853->v, Value(981.0), get(out10_10217, NM(49), SITE(3273))}; call(G.hash_228, undefined, t5172, uint32_t(3)); })))))))); double k_10222 = 0.0;
for (bool t5171 = false;; t5171 = true) { if (t5171) { x_10221 = box(x_10221->v); (k_10222 = (k_10222 + 1.0));
 } if (!({ Value t5173 = x_10221->v; less(t5173, Value((num(L3_10219) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t5174 = get(out10_10217, NM(456), SITE(3274)); ({ const Value t5175[] = {Value(function(w372, "", 1, {Value(reinterpret_cast<uint64_t>(x_10221), 0)}, 2))}; invoke(t5174, NM(55), SITE(3275), t5175, uint32_t(1)); }); }))) {
{
double long5_10224 = (62.0 + (24.0 * num(({ const Value t5176[] = {seed2_9853->v, Value(982.0), get(out10_10217, NM(49), SITE(3276))}; call(G.hash_228, undefined, t5176, uint32_t(3)); })))); double v_10225 = (num(({ const Value t5177 = get(get(out10_10217, NM(115), SITE(3277)), NM(500), SITE(3278)); truthy(t5177) ? t5177 : Value(13.0); })) * 0.95);
(void)({ const Value t5178[] = {TX(219), x_10221->v, made(SHAPE(68), {Value(k_10222), Value(long5_10224), Value((0.52 + (0.12 * num(({ const Value t5179[] = {seed2_9853->v, Value(983.0), get(out10_10217, NM(49), SITE(3279)), Value(k_10222)}; call(G.hash_228, undefined, t5179, uint32_t(4)); }))))), Value(({ double t5181 = (num(x_10221->v) / v_10225); (t5181 + (6.0 * (num(({ const Value t5180[] = {seed2_9853->v, Value(984.0), get(out10_10217, NM(49), SITE(3280)), Value(k_10222)}; call(G.hash_228, undefined, t5180, uint32_t(4)); })) - 0.5))); }))})}; call(put7_10218, undefined, t5178, uint32_t(3)); });
}
}
(void)(x_10221->v = ({ Value t5183 = x_10221->v; add(t5183, Value((num(gap3_10220) * (0.7 + (0.6 * num(({ const Value t5182[] = {seed2_9853->v, Value(985.0), get(out10_10217, NM(49), SITE(3281)), Value(k_10222)}; call(G.hash_228, undefined, t5182, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// function 19810
Value w377(const Call& c) { (void)c;     Value __10253 = c[0]; Value i_10254 = c[1]; 
return i_10254;
}
// made4 20324
Value f429(Value s2_10401, Box* find2_9893, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* N8_9871, Box* chapters_9865, Box* build9_9889) { 
Value c2_10402 = f417(s2_10401, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889); Value l_10403 = get(c2_10402, NM(481), SITE(3532)); double x_10404 = (num(s2_10401) - num(get(c2_10402, NM(123), SITE(3533))));
double i_10405 = (num(lengthOf(l_10403, SITE(3534))) - 1.0);
while (((i_10405 > 0.0) && less(get(element(l_10403, i_10405), NM(7), SITE(3535)), Value(x_10404), 1))) {
(i_10405 = (i_10405 - 1.0));
}
return ({ const Value t5449 = get(element(l_10403, i_10405), NM(66), SITE(3536)); truthy(t5449) ? t5449 : (equal(get(element(l_10403, i_10405), NM(64), SITE(3537)), TX(217)) ? TX(217) : TX(29)); });
}
Value w429(const Call& c) { (void)c; Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f429(c[0], find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889)); }
// seek 20435
Value w453(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_10477 = c[0]; Value from3_10478 = c[1]; 
{ double j_10479 = std::floor((num(from3_10478) / G.J2_764)); double n3_10480 = 0.0;
for (; (n3_10480 < 60.0); (j_10479 = (j_10479 + 1.0)), (n3_10480 = (n3_10480 + 1.0))) {
for (Walk t5535(f380(Value(j_10479), journeys9_9863, JOURNEYS_9857, seed2_9853)); t5535.next();) { Value c2_10481 = t5535.now();
if ((equal(get(c2_10481, NM(114), SITE(3586)), type_10477) && less(get(c2_10481, NM(123), SITE(3587)), from3_10478, 1))) {
return get(c2_10481, NM(123), SITE(3588));
}
}
} }
return null;
}
// at15 21038
Value f484(double e_10765, Value R4_10746, double turn5_10749) { Globals& G = *now_; 
return (truthy(get(R4_10746, NM(574), SITE(4053))) ? listed({({ Value t6176 = element(get(R4_10746, NM(574), SITE(4048)), 0.0); add(t6176, Value(({ Value t6175 = ({ const Value t6174[] = {Value((turn5_10749 + e_10765))}; call(G.cos_822, undefined, t6174, uint32_t(1)); }); (num(t6175) * num(element(get(R4_10746, NM(574), SITE(4049)), 2.0))); }))); }), ({ Value t6179 = element(get(R4_10746, NM(574), SITE(4050)), 1.0); add(t6179, Value(({ Value t6178 = ({ const Value t6177[] = {Value((turn5_10749 + e_10765))}; call(G.sin_821, undefined, t6177, uint32_t(1)); }); (num(t6178) * num(element(get(R4_10746, NM(574), SITE(4051)), 2.0))); }))); })}) : get(R4_10746, NM(203), SITE(4052)));
}
// drawVehicle 21317
Value f497(Value c2_10840, Value o_10841, Value X_10842, Value Y_10843, double m3_10844, Value H6_10845) { Globals& G = *now_; 
Value tone3_10846 = get(o_10841, NM(218), SITE(4096)); Value list5_10847 = ({ Value t6255 = get(o_10841, NM(158), SITE(4097)); Value t6256 = get(o_10841, NM(582), SITE(4098)); Value t6257 = get(o_10841, NM(77), SITE(4099)); f490(t6255, t6256, t6257, get(o_10841, NM(139), SITE(4100)), H6_10845); }); Value roll4_10848 = ({ const Value t6258 = get(o_10841, NM(553), SITE(4101)); truthy(t6258) ? t6258 : Value(0.0); }); bool big3_10849 = (m3_10844 > 7.0);
(void)({ const Value t6259 = c2_10840; invoke(t6259, NM(31), SITE(4102), nullptr, uint32_t(0)); });
(void)({ const Value t6261 = ({ const Value t6260 = TX(86); set(c2_10840, NM(172), t6260, SITE(4103)); t6260; }); set(c2_10840, NM(171), t6261, SITE(4104)); t6261; });
{ double n3_10850 = (num(lengthOf(list5_10847, SITE(4105))) - 1.0);
for (; (n3_10850 >= 0.0); (n3_10850 = (n3_10850 - 1.0))) {
{
if ((({ Value t6263 = get(o_10841, NM(310), SITE(4106)); !equal(t6263, ({ 0.0; undefined; })); }) && ({ Value t6264 = get(o_10841, NM(310), SITE(4107)); !equal(t6264, Value(n3_10850)); }))) {
continue;
}
const Value t6265 = element(list5_10847, n3_10850); needObject(t6265); Value q2_10851 = get(t6265, NM(581), SITE(4108)); Value x02_10852 = get(t6265, NM(108), SITE(4109)); Value h4_10853 = get(t6265, NM(197), SITE(4110)); Value a2_10854 = get(t6265, NM(120), SITE(4111)); double w_10855 = (num(({ const Value t6266 = get(o_10841, NM(4), SITE(4112)); truthy(t6266) ? t6266 : Value(1.1); })) / m3_10844); Value pin_10856 = (truthy(n3_10850) ? get(get(element(list5_10847, 0.0), NM(581), SITE(4113)), NM(452), SITE(4114)) : null);
(void)({ const Value t6267 = c2_10840; invoke(t6267, NM(31), SITE(4115), nullptr, uint32_t(0)); });
(void)({ const Value t6268 = c2_10840; ({ const Value t6269[] = {({ const Value t6270[] = {x02_10852}; call(X_10842, undefined, t6270, uint32_t(1)); }), ({ const Value t6271[] = {h4_10853}; call(Y_10843, undefined, t6271, uint32_t(1)); })}; invoke(t6268, NM(195), SITE(4116), t6269, uint32_t(2)); }); });
(void)({ const Value t6272 = c2_10840; ({ const Value t6273[] = {Value((-num(a2_10854)))}; invoke(t6272, NM(583), SITE(4117), t6273, uint32_t(1)); }); });
(void)({ const Value t6274 = c2_10840; ({ const Value t6275[] = {Value((num(get(o_10841, NM(139), SITE(4118))) * m3_10844)), Value((-m3_10844))}; invoke(t6274, NM(170), SITE(4119), t6275, uint32_t(2)); }); });
(void)({ const Value t6276 = get(o_10841, NM(48), SITE(4120)); set(c2_10840, NM(173), t6276, SITE(4121)); t6276; });
(void)({ const double t6277 = w_10855; set(c2_10840, NM(177), Value(t6277), SITE(4122)); t6277; });
Value al_10857 = get(c2_10840, NM(45), SITE(4123));
Value night_2_10859 = ({ const Value t6278 = get(o_10841, NM(299), SITE(4124)); truthy(t6278) ? t6278 : Value(function(w499, "", 1, {}, 2)); }); Value low9_10860 = ({ const Value t6280 = get(o_10841, NM(203), SITE(4125)); truthy(t6280) ? t6280 : ({ const Value t6279[] = {TX(272)}; call(night_2_10859, undefined, t6279, uint32_t(1)); }); }); Value rub2_10861 = ({ const Value t6281[] = {TX(273)}; call(night_2_10859, undefined, t6281, uint32_t(1)); }); Value side7_10862 = ({ const Value t6282 = c2_10840; ({ const Value t6283[] = {Value(0.0), ({ const Value t6284 = get(q2_10851, NM(444), SITE(4126)); truthy(t6284) ? t6284 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t6282, NM(280), SITE(4127), t6283, uint32_t(4)); }); });
(void)({ const Value t6285 = side7_10862; ({ const Value t6286[] = {Value(0.0), get(o_10841, NM(48), SITE(4128))}; invoke(t6285, NM(43), SITE(4129), t6286, uint32_t(2)); }); });
(void)({ const Value t6287 = side7_10862; ({ const Value t6288[] = {Value(0.45), get(o_10841, NM(48), SITE(4130))}; invoke(t6287, NM(43), SITE(4131), t6288, uint32_t(2)); }); });
(void)({ const Value t6289 = side7_10862; ({ const Value t6290[] = {Value(0.85), low9_10860}; invoke(t6289, NM(43), SITE(4132), t6290, uint32_t(2)); }); });
(void)({ const Value t6291 = side7_10862; ({ const Value t6292[] = {Value(1.0), low9_10860}; invoke(t6291, NM(43), SITE(4133), t6292, uint32_t(2)); }); });
(void)({ pin_10856; undefined; });
(void)({ const Value t6293 = low9_10860; set(c2_10840, NM(173), t6293, SITE(4134)); t6293; });
(void)f498(get(q2_10851, NM(584), SITE(4135)), tone3_10846, 0.7, 0.7, c2_10840, al_10857, w_10855);
Value metal_10863 = ({ const Value t6294 = get(o_10841, NM(585), SITE(4136)); truthy(t6294) ? t6294 : get(o_10841, NM(48), SITE(4137)); });
if ((m3_10844 > 4.0)) {
{
(void)f473(c2_10840, q2_10851, night_2_10859, get(o_10841, NM(158), SITE(4138)));
(void)({ const Value t6295 = low9_10860; set(c2_10840, NM(173), t6295, SITE(4139)); t6295; });
}
}
if (truthy(get(q2_10851, NM(560), SITE(4140)))) {
{
for (Walk t6296(get(q2_10851, NM(560), SITE(4141))); t6296.next();) { const Value t6297 = listOf(t6296.now()); Value p_10871 = element(t6297, 0.0); Value col_10872 = element(t6297, 1.0); Value back5_10873 = element(t6297, 2.0);
if (truthy(back5_10873)) {
{
(void)({ const Value t6299 = ({ const Value t6298[] = {col_10872}; call(night_2_10859, undefined, t6298, uint32_t(1)); }); set(c2_10840, NM(25), t6299, SITE(4142)); t6299; });
(void)({ const Value t6300 = c2_10840; ({ const Value t6301[] = {p_10871}; invoke(t6300, NM(176), SITE(4143), t6301, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t6302(get(q2_10851, NM(4), SITE(4144))); t6302.next();) { const Value t6303 = listOf(t6302.now()); Value x_10874 = element(t6303, 0.0); Value r_10875 = element(t6303, 1.0);
{
(void)f474(c2_10840, o_10841, q2_10851, x_10874, r_10875, Value(m3_10844), Value(w_10855), night_2_10859, metal_10863, roll4_10848);
(void)({ const Value t6304 = rub2_10861; set(c2_10840, NM(173), t6304, SITE(4145)); t6304; });
(void)({ const double t6305 = (num(al_10857) * 0.7); set(c2_10840, NM(45), Value(t6305), SITE(4146)); t6305; });
(void)({ const double t6306 = (w_10855 * 0.7); set(c2_10840, NM(177), Value(t6306), SITE(4147)); t6306; });
if ((!truthy(get(q2_10851, NM(359), SITE(4148))) && big3_10849)) {
{
(void)({ const Value t6307 = c2_10840; invoke(t6307, NM(174), SITE(4149), nullptr, uint32_t(0)); });
(void)({ const Value t6308 = c2_10840; ({ const Value t6309[] = {x_10874, r_10875, r_10875, Value(0.0), Value(G.TAU13_843)}; invoke(t6308, NM(190), SITE(4150), t6309, uint32_t(5)); }); });
(void)({ const Value t6310 = c2_10840; invoke(t6310, NM(178), SITE(4151), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6311 = al_10857; set(c2_10840, NM(45), t6311, SITE(4152)); t6311; });
}
}
if (((m3_10844 > 5.0) && !truthy(n3_10850))) {
(void)f479(c2_10840, o_10841, q2_10851, m3_10844, night_2_10859, Value(true));
}
if (truthy(({ const Value t6312 = get(q2_10851, NM(586), SITE(4153)); !truthy(t6312) ? t6312 : Value((m3_10844 > 4.0)); }))) {
(void)({ const Value t6313 = get(q2_10851, NM(586), SITE(4154)); ({ const Value t6314[] = {Value(function(w500, "", 2, {c2_10840, o_10841, Value(m3_10844), Value(w_10855), night_2_10859}, 2))}; invoke(t6313, NM(21), SITE(4155), t6314, uint32_t(1)); }); });
}
if (truthy(({ const Value t6317 = get(q2_10851, NM(146), SITE(4156)); truthy(t6317) ? t6317 : ({ const bool t6316 = !truthy(n3_10850); !t6316 ? Value(t6316) : ({ Value t6315 = G.POSTS_842; element(t6315, get(o_10841, NM(158), SITE(4157))); }); }); }))) {
(void)({ Value t6320 = ({ const Value t6319 = get(q2_10851, NM(146), SITE(4158)); truthy(t6319) ? t6319 : ({ Value t6318 = G.POSTS_842; element(t6318, get(o_10841, NM(158), SITE(4159))); }); }); f487(c2_10840, t6320, night_2_10859, get(o_10841, NM(176), SITE(4160)), Value(w_10855)); });
}
(void)({ const Value t6321 = side7_10862; set(c2_10840, NM(173), t6321, SITE(4161)); t6321; });
if (truthy(({ const Value t6322 = get(q2_10851, NM(84), SITE(4162)); !truthy(t6322) ? t6322 : get(o_10841, NM(118), SITE(4163)); }))) {
{
(void)({ Value t6323 = get(q2_10851, NM(84), SITE(4164)); f498(t6323, get(o_10841, NM(176), SITE(4165)), MISSING, MISSING, c2_10840, al_10857, w_10855); });
(void)f498(get(q2_10851, NM(587), SITE(4166)), null, 0.7, 0.5, c2_10840, al_10857, w_10855);
}
}
(void)({ Value t6325 = get(q2_10851, NM(121), SITE(4167)); f498(t6325, (truthy(n3_10850) ? ({ const Value t6324 = get(o_10841, NM(588), SITE(4168)); truthy(t6324) ? t6324 : get(o_10841, NM(176), SITE(4169)); }) : get(o_10841, NM(176), SITE(4170))), MISSING, MISSING, c2_10840, al_10857, w_10855); });
if (truthy(get(q2_10851, NM(560), SITE(4171)))) {
{
for (Walk t6326(get(q2_10851, NM(560), SITE(4172))); t6326.next();) { const Value t6327 = listOf(t6326.now()); Value p_10878 = element(t6327, 0.0); Value col_10879 = element(t6327, 1.0); Value back5_10880 = element(t6327, 2.0);
if (!truthy(back5_10880)) {
{
(void)({ const Value t6329 = ({ const Value t6328[] = {col_10879}; call(night_2_10859, undefined, t6328, uint32_t(1)); }); set(c2_10840, NM(25), t6329, SITE(4173)); t6329; });
(void)({ const Value t6330 = c2_10840; ({ const Value t6331[] = {p_10878}; invoke(t6330, NM(176), SITE(4174), t6331, uint32_t(1)); }); });
if ((m3_10844 > 6.0)) {
{
(void)({ const Value t6332 = low9_10860; set(c2_10840, NM(173), t6332, SITE(4175)); t6332; });
(void)({ const double t6333 = (num(al_10857) * 0.6); set(c2_10840, NM(45), Value(t6333), SITE(4176)); t6333; });
(void)({ const double t6334 = (w_10855 * 0.7); set(c2_10840, NM(177), Value(t6334), SITE(4177)); t6334; });
(void)({ const Value t6335 = c2_10840; ({ const Value t6336[] = {p_10878}; invoke(t6335, NM(178), SITE(4178), t6336, uint32_t(1)); }); });
(void)({ const Value t6337 = al_10857; set(c2_10840, NM(45), t6337, SITE(4179)); t6337; });
}
}
}
}
}
}
}
if (truthy(({ const Value t6339 = ({ const Value t6338 = get(o_10841, NM(336), SITE(4180)); !truthy(t6338) ? t6338 : get(q2_10851, NM(121), SITE(4181)); }); !truthy(t6339) ? t6339 : Value((m3_10844 > 4.0)); }))) {
{
Value T5_10881 = ({ const Value t6340 = get(q2_10851, NM(444), SITE(4182)); truthy(t6340) ? t6340 : Value(1.5); }); bool box10_10882 = less(T5_10881, Value(2.6), 1); Value g_10883 = ({ const Value t6341 = c2_10840; ({ const Value t6342[] = {Value(0.0), T5_10881, Value(0.0), Value(0.25)}; invoke(t6341, NM(280), SITE(4183), t6342, uint32_t(4)); }); });
for (Walk t6343((box10_10882 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t6343.next();) { const Value t6344 = listOf(t6343.now()); Value t_10884 = element(t6344, 0.0); Value a3_10885 = element(t6344, 1.0);
(void)({ const Value t6345 = g_10883; ({ const Value t6346[] = {t_10884, glue({TX(89), get(o_10841, NM(336), SITE(4184)), TX(1), a3_10885, TX(21)})}; invoke(t6345, NM(43), SITE(4185), t6346, uint32_t(2)); }); });
}
for (Walk t6347((box10_10882 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t6347.next();) { const Value t6348 = listOf(t6347.now()); Value t_10886 = element(t6348, 0.0); Value a3_10887 = element(t6348, 1.0);
(void)({ const Value t6349 = g_10883; ({ const Value t6350[] = {t_10886, glue({TX(274), a3_10887, TX(21)})}; invoke(t6349, NM(43), SITE(4186), t6350, uint32_t(2)); }); });
}
(void)({ const Value t6351 = g_10883; set(c2_10840, NM(25), t6351, SITE(4187)); t6351; });
(void)({ const Value t6352 = c2_10840; ({ const Value t6353[] = {get(q2_10851, NM(121), SITE(4188))}; invoke(t6352, NM(176), SITE(4189), t6353, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t6355 = ({ const Value t6354 = get(o_10841, NM(589), SITE(4190)); !truthy(t6354) ? t6354 : get(q2_10851, NM(121), SITE(4191)); }); !truthy(t6355) ? t6355 : Value((m3_10844 > 4.0)); }))) {
for (Walk t6356((truthy(n3_10850) ? ({ const Value t6357 = get(o_10841, NM(590), SITE(4192)); truthy(t6357) ? t6357 : get(o_10841, NM(589), SITE(4193)); }) : get(o_10841, NM(589), SITE(4194)))); t6356.next();) { Value l_10888 = t6356.now();
(void)({ Value t6359 = get(q2_10851, NM(121), SITE(4195)); double t6360 = ({ Value t6358 = get(l_10888, NM(7), SITE(4196)); (num(t6358) * num((truthy(get(l_10888, NM(336), SITE(4198))) ? Value(1.0) : get(o_10841, NM(139), SITE(4197))))); }); Value t6361 = get(l_10888, NM(8), SITE(4199)); Value t6362 = get(l_10888, NM(154), SITE(4200)); f472(c2_10840, t6359, (w_10855 * 1.5), Value(t6360), t6361, t6362, (num(al_10857) * num(get(l_10888, NM(158), SITE(4201))))); });
}
}
(void)({ const Value t6363 = side7_10862; set(c2_10840, NM(173), t6363, SITE(4202)); t6363; });
if (truthy(({ const Value t6364 = get(o_10841, NM(589), SITE(4203)); !truthy(t6364) ? t6364 : Value((m3_10844 > 4.0)); }))) {
(void)f498(get(q2_10851, NM(121), SITE(4204)), null, 0.8, MISSING, c2_10840, al_10857, w_10855);
}
if (truthy(({ const Value t6365 = get(o_10841, NM(591), SITE(4205)); !truthy(t6365) ? t6365 : Value(!truthy(n3_10850)); }))) {
(void)f503(c2_10840, o_10841, q2_10851, al_10857, w_10855);
}
if (truthy(({ const Value t6366 = get(q2_10851, NM(592), SITE(4206)); !truthy(t6366) ? t6366 : Value(!truthy(get(q2_10851, NM(291), SITE(4207)))); }))) {
(void)f498(get(q2_10851, NM(592), SITE(4208)), tone3_10846, 0.8, MISSING, c2_10840, al_10857, w_10855);
}
if (truthy(get(q2_10851, NM(593), SITE(4209)))) {
{
(void)({ const Value t6367 = c2_10840; invoke(t6367, NM(31), SITE(4210), nullptr, uint32_t(0)); });
(void)({ const Value t6368 = c2_10840; ({ const Value t6369[] = {get(q2_10851, NM(121), SITE(4211))}; invoke(t6368, NM(305), SITE(4212), t6369, uint32_t(1)); }); });
(void)({ const Value t6371 = ({ const Value t6370 = get(o_10841, NM(588), SITE(4213)); truthy(t6370) ? t6370 : metal_10863; }); set(c2_10840, NM(25), t6371, SITE(4214)); t6371; });
(void)({ const double t6372 = (num(al_10857) * 0.8); set(c2_10840, NM(45), Value(t6372), SITE(4215)); t6372; });
(void)({ const Value t6373 = c2_10840; ({ const Value t6374[] = {get(q2_10851, NM(593), SITE(4216))}; invoke(t6373, NM(176), SITE(4217), t6374, uint32_t(1)); }); });
if (truthy(get(q2_10851, NM(594), SITE(4218)))) {
{
(void)({ const Value t6375 = metal_10863; set(c2_10840, NM(25), t6375, SITE(4219)); t6375; });
(void)({ const double t6376 = (num(al_10857) * 0.4); set(c2_10840, NM(45), Value(t6376), SITE(4220)); t6376; });
(void)({ const Value t6377 = c2_10840; ({ const Value t6378[] = {get(q2_10851, NM(594), SITE(4221))}; invoke(t6377, NM(176), SITE(4222), t6378, uint32_t(1)); }); });
}
}
(void)({ const Value t6379 = c2_10840; invoke(t6379, NM(38), SITE(4223), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10851, NM(595), SITE(4224)))) {
{
(void)({ const Value t6380 = c2_10840; invoke(t6380, NM(31), SITE(4225), nullptr, uint32_t(0)); });
if (truthy(get(q2_10851, NM(121), SITE(4226)))) {
(void)({ const Value t6381 = c2_10840; ({ const Value t6382[] = {get(q2_10851, NM(121), SITE(4227))}; invoke(t6381, NM(305), SITE(4228), t6382, uint32_t(1)); }); });
}
(void)({ const Value t6384 = ({ const Value t6383 = get(o_10841, NM(595), SITE(4229)); truthy(t6383) ? t6383 : metal_10863; }); set(c2_10840, NM(25), t6384, SITE(4230)); t6384; });
(void)({ const double t6385 = (num(al_10857) * (truthy(get(o_10841, NM(595), SITE(4231))) ? 1.0 : 0.35)); set(c2_10840, NM(45), Value(t6385), SITE(4232)); t6385; });
(void)({ const Value t6386 = c2_10840; ({ const Value t6387[] = {get(q2_10851, NM(595), SITE(4233))}; invoke(t6386, NM(176), SITE(4234), t6387, uint32_t(1)); }); });
(void)({ const Value t6388 = c2_10840; invoke(t6388, NM(38), SITE(4235), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6393 = ({ const Value t6390 = get(q2_10851, NM(596), SITE(4236)); !truthy(t6390) ? t6390 : Value(!({ Value t6389 = get(o_10841, NM(158), SITE(4237)); isIn(t6389, G.RIDER_840); })); }); !truthy(t6393) ? t6393 : Value(!truthy(({ const Value t6391 = G.FOLK_863; ({ const Value t6392[] = {get(o_10841, NM(158), SITE(4238))}; invoke(t6391, NM(57), SITE(4239), t6392, uint32_t(1)); }); }))); }))) {
(void)({ Value t6395 = get(q2_10851, NM(596), SITE(4240)); f498(t6395, ({ const Value t6394 = get(o_10841, NM(588), SITE(4241)); truthy(t6394) ? t6394 : tone3_10846; }), 0.9, MISSING, c2_10840, al_10857, w_10855); });
}
if (truthy(({ const Value t6396 = get(q2_10851, NM(592), SITE(4242)); !truthy(t6396) ? t6396 : get(q2_10851, NM(291), SITE(4243)); }))) {
(void)f498(get(q2_10851, NM(592), SITE(4244)), tone3_10846, 0.6, MISSING, c2_10840, al_10857, w_10855);
}
if (truthy(({ const Value t6397 = get(q2_10851, NM(251), SITE(4245)); !truthy(t6397) ? t6397 : Value((m3_10844 > 4.0)); }))) {
{
(void)({ const Value t6399 = ({ const Value t6398 = get(o_10841, NM(281), SITE(4246)); truthy(t6398) ? t6398 : TX(275); }); set(c2_10840, NM(25), t6399, SITE(4247)); t6399; });
(void)({ const Value t6400 = c2_10840; ({ const Value t6401[] = {get(q2_10851, NM(251), SITE(4248))}; invoke(t6400, NM(176), SITE(4249), t6401, uint32_t(1)); }); });
if (truthy(({ const bool t6402 = !truthy(n3_10850); !t6402 ? Value(t6402) : get(q2_10851, NM(121), SITE(4250)); }))) {
(void)f479(c2_10840, o_10841, q2_10851, m3_10844, night_2_10859, undefined);
}
if (truthy(get(o_10841, NM(336), SITE(4251)))) {
{
Value T5_10889 = ({ const Value t6403 = get(q2_10851, NM(444), SITE(4252)); truthy(t6403) ? t6403 : Value(1.5); }); Value g_10890 = ({ const Value t6404 = c2_10840; ({ const Value t6405[] = {Value(0.0), T5_10889, Value(0.0), Value((num(T5_10889) * 0.45))}; invoke(t6404, NM(280), SITE(4253), t6405, uint32_t(4)); }); });
(void)({ const Value t6406 = g_10890; ({ const Value t6407[] = {Value(0.0), glue({TX(89), get(o_10841, NM(336), SITE(4254)), TX(276)})}; invoke(t6406, NM(43), SITE(4255), t6407, uint32_t(2)); }); });
(void)({ const Value t6408 = g_10890; ({ const Value t6409[] = {Value(1.0), glue({TX(89), get(o_10841, NM(336), SITE(4256)), TX(277)})}; invoke(t6408, NM(43), SITE(4257), t6409, uint32_t(2)); }); });
(void)({ const Value t6410 = g_10890; set(c2_10840, NM(25), t6410, SITE(4258)); t6410; });
(void)({ const Value t6411 = c2_10840; ({ const Value t6412[] = {get(q2_10851, NM(251), SITE(4259))}; invoke(t6411, NM(176), SITE(4260), t6412, uint32_t(1)); }); });
}
}
}
}
if ((m3_10844 > 8.0)) {
{
(void)f476(c2_10840, q2_10851, night_2_10859, o_10841);
if (!truthy(n3_10850)) {
(void)({ Value t6413 = get(o_10841, NM(158), SITE(4261)); Value t6414 = get(o_10841, NM(176), SITE(4262)); f477(c2_10840, t6413, night_2_10859, t6414, w_10855, equal(q2_10851, G.CAB_847)); });
}
}
}
if ((!truthy(n3_10850) && ({ Value t6415 = get(o_10841, NM(158), SITE(4263)); isIn(t6415, G.RIDER_840); }))) {
(void)f482(c2_10840, o_10841, night_2_10859, low9_10860, w_10855, m3_10844);
}
if (truthy(({ const Value t6416 = get(q2_10851, NM(198), SITE(4264)); !truthy(t6416) ? t6416 : Value((m3_10844 > 5.0)); }))) {
(void)f498(get(q2_10851, NM(198), SITE(4265)), null, 0.7, 0.5, c2_10840, al_10857, w_10855);
}
if (truthy(({ const Value t6421 = ({ const Value t6419 = ({ const bool t6417 = !truthy(n3_10850); !t6417 ? Value(t6417) : get(o_10841, NM(597), SITE(4266)); }); !truthy(t6419) ? t6419 : ({ const Value t6418 = get(q2_10851, NM(598), SITE(4267)); truthy(t6418) ? t6418 : get(q2_10851, NM(264), SITE(4268)); }); }); !truthy(t6421) ? t6421 : ({ Value t6420 = G.LOADS_862; element(t6420, get(o_10841, NM(597), SITE(4269))); }); }))) {
{
(void)({ const Value t6422 = c2_10840; invoke(t6422, NM(174), SITE(4270), nullptr, uint32_t(0)); });
Value R4_10891 = ({ const Value t6423 = get(q2_10851, NM(598), SITE(4271)); truthy(t6423) ? t6423 : get(q2_10851, NM(264), SITE(4272)); }); Value solid3_10892 = ({ const Value t6424 = G.LOADS_862; const Value t6425 = element(t6424, get(o_10841, NM(597), SITE(4273))); ({ const Value t6426[] = {c2_10840, element(R4_10891, 0.0), element(R4_10891, 1.0), ({ const Value t6427 = element(R4_10891, 2.0); !t6427.none() ? t6427 : get(q2_10851, NM(444), SITE(4274)); })}; call(t6425, t6424, t6426, uint32_t(4)); }); });
if (truthy(solid3_10892)) {
{
(void)({ const Value t6428 = (equal(get(o_10841, NM(597), SITE(4275)), TX(279)) ? TX(278) : tone3_10846); set(c2_10840, NM(25), t6428, SITE(4276)); t6428; });
(void)({ const Value t6429 = c2_10840; invoke(t6429, NM(176), SITE(4277), nullptr, uint32_t(0)); });
}
}
(void)({ const double t6430 = (w_10855 * 0.85); set(c2_10840, NM(177), Value(t6430), SITE(4278)); t6430; });
(void)({ const Value t6431 = get(o_10841, NM(48), SITE(4279)); set(c2_10840, NM(173), t6431, SITE(4280)); t6431; });
(void)({ const double t6432 = (num(al_10857) * 0.9); set(c2_10840, NM(45), Value(t6432), SITE(4281)); t6432; });
(void)({ const Value t6433 = c2_10840; invoke(t6433, NM(178), SITE(4282), nullptr, uint32_t(0)); });
(void)({ const Value t6434 = al_10857; set(c2_10840, NM(45), t6434, SITE(4283)); t6434; });
}
}
double px3_10864 = (1.0 / m3_10844);
if (truthy(({ const Value t6438 = ({ const Value t6437 = ({ const Value t6435 = get(o_10841, NM(262), SITE(4284)); !truthy(t6435) ? t6435 : Value((m3_10844 > 5.0)); }); !truthy(t6437) ? t6437 : Value((({ Value t6436 = get(q2_10851, NM(561), SITE(4285)); (num(t6436) - num(get(q2_10851, NM(562), SITE(4286)))); }) > 6.4)); }); !truthy(t6438) ? t6438 : Value(!truthy(get(q2_10851, NM(359), SITE(4287)))); }))) {
{ Value e_10898 = add(get(q2_10851, NM(562), SITE(4288)), Value(1.1)); double k_10899 = Jround(((({ Value t6440 = get(q2_10851, NM(561), SITE(4289)); (num(t6440) - num(get(q2_10851, NM(562), SITE(4290)))); }) - 2.2) / 2.9)); double j_10900 = 0.0;
for (; (j_10900 <= k_10899); (j_10900 = (j_10900 + 1.0))) {
(void)f501(add(e_10898, Value((({ double t6442 = j_10900; (t6442 * (({ Value t6441 = get(q2_10851, NM(561), SITE(4291)); (num(t6441) - num(get(q2_10851, NM(562), SITE(4292)))); }) - 2.2)); }) / k_10899))), Value(1.02), TX(280), 1.8, 1.4, c2_10840, px3_10864);
} }
}
if (truthy(({ const Value t6444 = get(q2_10851, NM(563), SITE(4293)); !truthy(t6444) ? t6444 : Value(({ double t6443 = n3_10850; (t6443 == (num(lengthOf(list5_10847, SITE(4294))) - 1.0)); })); }))) {
{
if (truthy(get(o_10841, NM(564), SITE(4295)))) {
(void)({ Value t6445 = element(get(q2_10851, NM(563), SITE(4296)), 0.0); f496(c2_10840, t6445, element(get(q2_10851, NM(563), SITE(4297)), 1.0), Jmax(0.3, (8.5 / m3_10844)), TX(281)); });
}
if (truthy(({ const Value t6449 = ({ const Value t6446 = get(o_10841, NM(564), SITE(4298)); truthy(t6446) ? t6446 : get(o_10841, NM(262), SITE(4299)); }); truthy(t6449) ? t6449 : Value(!truthy(({ const bool t6448 = (m3_10844 > 8.0); !t6448 ? Value(t6448) : ({ const Value t6447[] = {q2_10851}; call(G.glazed_834, undefined, t6447, uint32_t(1)); }); }))); }))) {
(void)({ Value t6450 = add(element(get(q2_10851, NM(563), SITE(4300)), 0.0), Value(px3_10864)); Value t6451 = element(get(q2_10851, NM(563), SITE(4301)), 1.0); Value t6452 = (truthy(get(o_10841, NM(564), SITE(4303))) ? TX(282) : (truthy(get(o_10841, NM(262), SITE(4302))) ? TX(283) : TX(284))); double t6453 = (truthy(get(o_10841, NM(564), SITE(4304))) ? 2.8 : 2.0); f501(t6450, t6451, t6452, t6453, Jmax((truthy(get(o_10841, NM(564), SITE(4305))) ? 3.4 : 2.0), (0.16 * m3_10844)), c2_10840, px3_10864); });
}
if (truthy(get(o_10841, NM(599), SITE(4306)))) {
{
Value y_10901 = ({ Value t6456 = element(get(q2_10851, NM(563), SITE(4307)), 1.0); add(t6456, Value((truthy(({ const Value t6455 = get(q2_10851, NM(121), SITE(4308)); !truthy(t6455) ? t6455 : ({ const Value t6454[] = {q2_10851}; call(G.glazed_834, undefined, t6454, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f496(c2_10840, element(get(q2_10851, NM(563), SITE(4309)), 0.0), y_10901, Jmax(0.22, (6.0 / m3_10844)), TX(285));
(void)f501(add(element(get(q2_10851, NM(563), SITE(4310)), 0.0), Value(px3_10864)), y_10901, TX(286), 3.0, 2.8, c2_10840, px3_10864);
}
}
if (truthy(get(o_10841, NM(600), SITE(4311)))) {
(void)({ Value t6457 = add(element(get(q2_10851, NM(563), SITE(4312)), 0.0), Value((px3_10864 * 0.6))); double t6458 = Jmax(0.45, (num(element(get(q2_10851, NM(563), SITE(4313)), 1.0)) - 0.28)); f501(t6457, Value(t6458), get(o_10841, NM(600), SITE(4314)), 1.6, 2.4, c2_10840, px3_10864); });
}
}
}
if (truthy(({ const bool t6459 = !truthy(n3_10850); !t6459 ? Value(t6459) : get(q2_10851, NM(272), SITE(4315)); }))) {
{
if (truthy(get(o_10841, NM(601), SITE(4316)))) {
(void)({ Value t6460 = element(get(q2_10851, NM(272), SITE(4317)), 0.0); f496(c2_10840, t6460, element(get(q2_10851, NM(272), SITE(4318)), 1.0), Jmax(0.55, (13.0 / m3_10844)), TX(287)); });
}
if (truthy(({ const Value t6461 = get(o_10841, NM(262), SITE(4319)); truthy(t6461) ? t6461 : get(o_10841, NM(601), SITE(4320)); }))) {
(void)({ Value t6462 = element(get(q2_10851, NM(272), SITE(4321)), 0.0); Value t6463 = element(get(q2_10851, NM(272), SITE(4322)), 1.0); Value t6464 = (truthy(get(o_10841, NM(601), SITE(4323))) ? TX(288) : TX(289)); double t6465 = (truthy(get(o_10841, NM(601), SITE(4324))) ? 4.0 : 2.6); f501(t6462, t6463, t6464, t6465, (truthy(get(o_10841, NM(601), SITE(4325))) ? 4.0 : 2.8), c2_10840, px3_10864); });
}
if (truthy(get(o_10841, NM(599), SITE(4326)))) {
{
(void)({ double t6466 = (num(element(get(q2_10851, NM(272), SITE(4327)), 0.0)) - 0.12); f496(c2_10840, Value(t6466), Value((num(element(get(q2_10851, NM(272), SITE(4328)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_10844)), TX(285)); });
(void)({ double t6467 = (num(element(get(q2_10851, NM(272), SITE(4329)), 0.0)) - 0.12); f501(Value(t6467), Value((num(element(get(q2_10851, NM(272), SITE(4330)), 1.0)) - 0.14)), TX(286), 3.0, 2.8, c2_10840, px3_10864); });
}
}
if (truthy(get(q2_10851, NM(602), SITE(4331)))) {
(void)({ Value t6468 = element(get(q2_10851, NM(602), SITE(4332)), 0.0); Value t6469 = element(get(q2_10851, NM(602), SITE(4333)), 1.0); f501(t6468, t6469, ((Jmod((num(get(o_10841, NM(148), SITE(4334))) * 2.0), 1.0) < 0.4) ? TX(290) : TX(291)), 3.2, 2.6, c2_10840, px3_10864); });
}
}
}
(void)({ const Value t6470 = c2_10840; invoke(t6470, NM(38), SITE(4335), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t6471 = c2_10840; invoke(t6471, NM(38), SITE(4336), nullptr, uint32_t(0)); });
return undefined;
}
// club 26991
Value w628(const Call& c) { (void)c;   const Value K_11534 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value line8_11543 = c.fn->held_()[4]; const Value c2_11539 = c.fn->held_()[5]; const Value w_11540 = c.fn->held_()[6];   
double a2_11594 = (less(element(get(get(K_11534, NM(663), SITE(5732)), NM(115), SITE(5733)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t8412 = listed({listed({x_11550, y_11551}), listed({add(x_11550, Value(((a2_11594 > 0.0) ? (-0.4) : 0.3))), ((a2_11594 > 0.0) ? add(y_11551, Value(0.7)) : Value(0.03))})}); f580(t8412, 0.022, ({ const Value t8411[] = {TX(427)}; call(tint4_11542, undefined, t8411, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// function 32052
Value w874(const Call& c) { Globals& G = *now_; (void)c;   const Value world_13165 = c.fn->held_()[0]; const Value i_13161 = c.fn->held_()[1]; const Value K_13160 = c.fn->held_()[2]; const Value T5_13178 = c.fn->held_()[3]; const Value box10_13174 = c.fn->held_()[4]; const Value look7_13175 = c.fn->held_()[5]; const Value own9_13176 = c.fn->held_()[6]; const Value B13_13190 = c.fn->held_()[7];   
Value S37_13191 = ({ Value t13666 = G.SLABS_568; element(t13666, ({ const Value t13665[] = {get(get(world_13165, NM(78), SITE(8874)), NM(49), SITE(8875)), i_13161}; call(G.kindOf_603, undefined, t13665, uint32_t(2)); })); });
if (truthy(S37_13191)) { (void)f820(K_13160, i_13161, S37_13191, T5_13178, box10_13174);
 } else { (void)({ const Value t13668 = ({ const Value t13667 = get(look7_13175, NM(264), SITE(8876)); truthy(t13667) ? t13667 : get(own9_13176, NM(264), SITE(8877)); }); ({ const Value t13669[] = {K_13160, i_13161, B13_13190, T5_13178, box10_13174}; call(t13668, undefined, t13669, uint32_t(5)); }); });
 }
return undefined;
}
// function 33514
Value w994(const Call& c) { (void)c;   const Value L3_13651 = c.fn->held_()[0];  Value a2_13660 = c[0]; Value i_13661 = c[1]; 
(void)({ const double t15329 = 1.0; set(a2_13660, NM(139), Value(t15329), SITE(9860)); t15329; });
(void)({ const Value t15331 = ({ const Value t15330 = element(element(L3_13651, i_13661), 1.0); set(a2_13660, NM(476), t15330, SITE(9861)); t15330; }); set(a2_13660, NM(138), t15331, SITE(9862)); t15331; });
return undefined;
}
// function 34406
Value w1141(const Call& c) { (void)c;   const Value S37_13963 = c.fn->held_()[0]; const Value v_13966 = c.fn->held_()[1];  Value r_13967 = c[0]; Value i_13968 = c[1]; 
return ({ const Value t17222 = Value(function(w1142, "", 0, {S37_13963, i_13968, r_13967, v_13966}, 0)); call(t17222, undefined, nullptr, uint32_t(0)); });
}
// function 35596
static Sleeper g1280(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14273 = c[0]; 
Value l_14274 = ({ const Value t19793[] = {S37_14273, TX(715), Value(3.0)}; call(G.group2_1290, undefined, t19793, uint32_t(3)); }); Value f3_14275 = ({ const Value t19794 = S37_14273; ({ const Value t19795[] = {TX(55), get(S37_14273, NM(7), SITE(12933)), get(S37_14273, NM(133), SITE(12934))}; invoke(t19794, NM(954), SITE(12935), t19795, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19796 = S37_14273; ({ Arr* t19797 = array(1); spread(t19797, ({ const Value t19798 = l_14274; ({ const Value t19799[] = {Value(function(w1281, "", 2, {S37_14273}, 2))}; invoke(t19798, NM(16), SITE(12936), t19799, uint32_t(1)); }); })); const Value t19797r = invoke(t19796, NM(285), SITE(12937), t19797->a, uint32_t(t19797->n)); keep(t19797); t19797r; }); })});
(void)(co_await Each{({ const Value t19800 = S37_14273; ({ Arr* t19801 = array(1); spread(t19801, ({ const Value t19802 = l_14274; ({ const Value t19803[] = {Value(function(w1282, "", 1, {}, 2))}; invoke(t19802, NM(16), SITE(12938), t19803, uint32_t(1)); }); })); const Value t19801r = invoke(t19800, NM(285), SITE(12939), t19801->a, uint32_t(t19801->n)); keep(t19801); t19801r; }); })});
double t_14276 = 0.0;
(void)({ const Value t19804 = S37_14273; ({ const Value t19805[] = {TX(1185), Value((-12.0)), f3_14275}; invoke(t19804, NM(930), SITE(12940), t19805, uint32_t(3)); }); });
while ((t_14276 < 1.0)) {
{
(void)(t_14276 = ({ double t19806 = t_14276; (t19806 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t19808 = ({ double t19807 = (11.0 * t_14276); (t19807 * t_14276); }); set(f3_14275, NM(665), Value(t19808), SITE(12941)); t19808; });
(void)({ const Value t19809 = l_14274; ({ const Value t19810[] = {Value(function(w1283, "", 1, {}, 2))}; invoke(t19809, NM(21), SITE(12942), t19810, uint32_t(1)); }); });
}
}
(void)({ const bool t19811 = true; set(f3_14275, NM(955), Value(t19811), SITE(12943)); t19811; });
(void)(co_await Each{({ const Value t19812 = S37_14273; ({ const Value t19813[] = {({ const Value t19814 = element(l_14274, 0.0); ({ const Value t19815[] = {TX(983), Value(2.0)}; invoke(t19814, NM(949), SITE(12944), t19815, uint32_t(2)); }); }), ({ const Value t19816 = element(l_14274, 1.0); ({ const Value t19817[] = {TX(837), Value(2.0)}; invoke(t19816, NM(949), SITE(12945), t19817, uint32_t(2)); }); }), ({ const Value t19818 = element(l_14274, 2.0); ({ const Value t19819[] = {TX(776), Value(2.0)}; invoke(t19818, NM(949), SITE(12946), t19819, uint32_t(2)); }); })}; invoke(t19812, NM(285), SITE(12947), t19813, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19820 = S37_14273; ({ Arr* t19821 = array(1); spread(t19821, ({ const Value t19822 = l_14274; ({ const Value t19823[] = {Value(function(w1284, "", 1, {}, 2))}; invoke(t19822, NM(16), SITE(12948), t19823, uint32_t(1)); }); })); const Value t19821r = invoke(t19820, NM(285), SITE(12949), t19821->a, uint32_t(t19821->n)); keep(t19821); t19821r; }); })});
co_return undefined;
}
Value w1280(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1280(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// resting 35739
Value f1290(Value P15_14304) { Globals& G = *now_; 
Value R4_14305 = made(SHAPE(273), {TX(41)}); Value HOT3_14306 = listed({TX(34), TX(33), TX(57), TX(74)}); Value EU_14307 = listed({TX(35), TX(42)});
(void)({ const Value t19927[] = {TX(1223), Value(0.0), ({ Obj* t19928 = object(3); copyInto(t19928, R4_14305); t19928->put(NM(929), TX(703)); t19928->put(NM(129), Value(5.0)); Value{t19928}; }), ({ const Value t19929[] = {made(SHAPE(274), {listed({TX(715), TX(943), TX(1000), TX(765), TX(762)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1295, undefined, t19929, uint32_t(1)); })}; call(P15_14304, undefined, t19927, uint32_t(4)); });
(void)({ const Value t19930[] = {TX(1224), Value(0.0), ({ Obj* t19931 = object(3); copyInto(t19931, R4_14305); t19931->put(NM(929), TX(703)); t19931->put(NM(129), Value(3.0)); Value{t19931}; }), ({ const Value t19932[] = {made(SHAPE(275), {listed({TX(39), TX(714), TX(715), TX(943)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_1295, undefined, t19932, uint32_t(1)); })}; call(P15_14304, undefined, t19930, uint32_t(4)); });
(void)({ const Value t19933[] = {TX(1225), Value(0.0), ({ Obj* t19934 = object(3); copyInto(t19934, R4_14305); t19934->put(NM(929), TX(703)); t19934->put(NM(129), Value(0.0)); Value{t19934}; }), ({ const Value t19935[] = {made(SHAPE(276), {listed({TX(732), TX(722)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_1295, undefined, t19935, uint32_t(1)); })}; call(P15_14304, undefined, t19933, uint32_t(4)); });
(void)({ const Value t19936[] = {TX(1226), Value(0.0), ({ Obj* t19937 = object(3); copyInto(t19937, R4_14305); t19937->put(NM(929), TX(703)); t19937->put(NM(129), Value(0.0)); Value{t19937}; }), ({ const Value t19938[] = {made(SHAPE(275), {listed({TX(722), TX(1043)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1295, undefined, t19938, uint32_t(1)); })}; call(P15_14304, undefined, t19936, uint32_t(4)); });
(void)({ const Value t19939[] = {TX(1227), Value(0.0), ({ Obj* t19940 = object(3); copyInto(t19940, R4_14305); t19940->put(NM(929), TX(703)); t19940->put(NM(129), Value(12.0)); Value{t19940}; }), ({ const Value t19941[] = {made(SHAPE(277), {listed({TX(999)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1065), TX(737)}), listed({TX(1065), TX(664)}), listed({TX(1221), TX(719), TX(1222)})})})}; call(G.meal_1295, undefined, t19941, uint32_t(1)); })}; call(P15_14304, undefined, t19939, uint32_t(4)); });
(void)({ const Value t19942[] = {TX(1228), Value(0.0), ({ Obj* t19943 = object(3); copyInto(t19943, R4_14305); t19943->put(NM(929), TX(703)); t19943->put(NM(129), Value(10.0)); Value{t19943}; }), ({ const Value t19944[] = {made(SHAPE(277), {listed({TX(762)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1221), TX(719), TX(1222)}), listed({TX(1065), TX(737)}), listed({TX(921), TX(63)})})})}; call(G.meal_1295, undefined, t19944, uint32_t(1)); })}; call(P15_14304, undefined, t19942, uint32_t(4)); });
(void)({ const Value t19945[] = {TX(1229), Value(1.0), ({ Obj* t19946 = object(3); copyInto(t19946, R4_14305); t19946->put(NM(929), TX(703)); t19946->put(NM(129), Value(10.0)); Value{t19946}; }), ({ const Value t19947[] = {made(SHAPE(278), {listed({TX(39), TX(714), TX(715)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1066), TX(736)}), listed({TX(921), TX(736)}), listed({TX(921), ({ 0.0; undefined; })})}), Value(function(w1291, "each", 2, {}, 0))})}; call(G.meal_1295, undefined, t19947, uint32_t(1)); })}; call(P15_14304, undefined, t19945, uint32_t(4)); });
(void)({ const Value t19948[] = {TX(1230), Value(0.0), ({ Obj* t19949 = object(3); copyInto(t19949, R4_14305); t19949->put(NM(929), TX(703)); t19949->put(NM(129), Value(4.0)); Value{t19949}; }), ({ const Value t19950[] = {made(SHAPE(279), {listed({Value(1.0), Value(2.0)}), Value(function(w1292, "each", 3, {}, 0))})}; call(G.meal_1295, undefined, t19950, uint32_t(1)); })}; call(P15_14304, undefined, t19948, uint32_t(4)); });
(void)({ const Value t19951[] = {TX(1231), Value(0.0), ({ Obj* t19952 = object(4); copyInto(t19952, R4_14305); t19952->put(NM(929), TX(702)); t19952->put(NM(932), Value(1.0)); t19952->put(NM(508), Value(true)); Value{t19952}; }), Value(function(w1296, "", 1, {}, 0))}; call(P15_14304, undefined, t19951, uint32_t(4)); });
(void)({ const Value t19953[] = {TX(1232), Value(0.0), ({ Obj* t19954 = object(5); copyInto(t19954, R4_14305); t19954->put(NM(929), TX(742)); t19954->put(NM(932), Value(1.0)); t19954->put(NM(508), Value(true)); t19954->put(NM(934), Value(function(w1297, "when", 2, {}, 2))); Value{t19954}; }), Value(function(w1298, "", 1, {}, 0))}; call(P15_14304, undefined, t19953, uint32_t(4)); });
(void)({ const Value t19955[] = {TX(1233), Value(0.0), ({ Obj* t19956 = object(4); copyInto(t19956, R4_14305); t19956->put(NM(929), TX(742)); t19956->put(NM(4), Value(3.0)); t19956->put(NM(129), Value(9.0)); Value{t19956}; }), Value(function(w1299, "", 1, {}, 0))}; call(P15_14304, undefined, t19955, uint32_t(4)); });
(void)({ const Value t19957[] = {TX(1234), Value(0.0), ({ Obj* t19958 = object(4); copyInto(t19958, R4_14305); t19958->put(NM(992), get(G.WC_1260, NM(121), SITE(13033))); t19958->put(NM(929), TX(66)); t19958->put(NM(932), Value(1.0)); Value{t19958}; }), Value(function(w1301, "", 1, {}, 0))}; call(P15_14304, undefined, t19957, uint32_t(4)); });
(void)({ const Value t19959[] = {TX(1235), Value(0.0), ({ Obj* t19960 = object(5); copyInto(t19960, R4_14305); t19960->put(NM(992), Value((num(get(G.WC_1260, NM(886), SITE(13034))) - 2.0))); t19960->put(NM(929), TX(66)); t19960->put(NM(932), Value(1.0)); t19960->put(NM(508), Value(true)); Value{t19960}; }), Value(function(w1302, "", 1, {}, 0))}; call(P15_14304, undefined, t19959, uint32_t(4)); });
(void)({ const Value t19961[] = {TX(1236), Value(0.0), ({ Obj* t19962 = object(5); copyInto(t19962, R4_14305); t19962->put(NM(992), get(G.WC_1260, NM(886), SITE(13035))); t19962->put(NM(929), TX(66)); t19962->put(NM(932), Value(1.0)); t19962->put(NM(508), Value(true)); Value{t19962}; }), Value(function(w1307, "", 1, {}, 0))}; call(P15_14304, undefined, t19961, uint32_t(4)); });
(void)({ const Value t19963[] = {TX(1237), Value(2.0), ({ Obj* t19964 = object(5); copyInto(t19964, R4_14305); t19964->put(NM(992), get(G.WC_1260, NM(886), SITE(13036))); t19964->put(NM(929), TX(66)); t19964->put(NM(932), Value(1.0)); t19964->put(NM(508), Value(true)); Value{t19964}; }), Value(function(w1308, "", 1, {}, 0))}; call(P15_14304, undefined, t19963, uint32_t(4)); });
(void)({ const Value t19965[] = {TX(1238), Value(0.0), ({ Obj* t19966 = object(5); copyInto(t19966, R4_14305); t19966->put(NM(992), Value(G.BOARD2_1263)); t19966->put(NM(929), TX(66)); t19966->put(NM(932), Value(1.0)); t19966->put(NM(508), Value(true)); Value{t19966}; }), Value(function(w1309, "", 1, {}, 0))}; call(P15_14304, undefined, t19965, uint32_t(4)); });
(void)({ const Value t19967[] = {TX(1239), Value(0.0), ({ Obj* t19968 = object(5); copyInto(t19968, R4_14305); t19968->put(NM(992), Value(G.SCOPE_1264)); t19968->put(NM(929), TX(702)); t19968->put(NM(932), Value(1.0)); t19968->put(NM(977), listed({TX(59)})); Value{t19968}; }), Value(function(w1315, "", 1, {}, 0))}; call(P15_14304, undefined, t19967, uint32_t(4)); });
(void)({ const Value t19969[] = {TX(1240), Value(0.0), ({ Obj* t19970 = object(3); copyInto(t19970, R4_14305); t19970->put(NM(929), TX(702)); t19970->put(NM(4), Value(3.0)); Value{t19970}; }), Value(function(w1316, "", 1, {}, 0))}; call(P15_14304, undefined, t19969, uint32_t(4)); });
(void)({ const Value t19971[] = {TX(1241), Value(0.0), ({ Obj* t19972 = object(4); copyInto(t19972, R4_14305); t19972->put(NM(929), listed({TX(702), TX(712)})); t19972->put(NM(4), Value(3.4)); t19972->put(NM(129), Value(15.0)); Value{t19972}; }), Value(function(w1318, "", 1, {}, 0))}; call(P15_14304, undefined, t19971, uint32_t(4)); });
(void)({ const Value t19973[] = {TX(1242), Value(0.0), ({ Obj* t19974 = object(4); copyInto(t19974, R4_14305); t19974->put(NM(929), TX(702)); t19974->put(NM(4), Value(4.4)); t19974->put(NM(129), Value(7.0)); Value{t19974}; }), Value(function(w1319, "", 1, {}, 0))}; call(P15_14304, undefined, t19973, uint32_t(4)); });
(void)({ const Value t19975[] = {TX(1243), Value(0.0), ({ Obj* t19976 = object(4); copyInto(t19976, R4_14305); t19976->put(NM(929), TX(702)); t19976->put(NM(4), Value(7.0)); t19976->put(NM(129), Value(8.0)); Value{t19976}; }), Value(function(w1325, "", 1, {}, 0))}; call(P15_14304, undefined, t19975, uint32_t(4)); });
(void)({ const Value t19977[] = {TX(1244), Value(0.0), ({ Obj* t19978 = object(4); copyInto(t19978, R4_14305); t19978->put(NM(929), TX(702)); t19978->put(NM(4), Value(8.0)); t19978->put(NM(129), Value(12.0)); Value{t19978}; }), Value(function(w1328, "", 1, {}, 0))}; call(P15_14304, undefined, t19977, uint32_t(4)); });
(void)({ const Value t19979[] = {TX(1245), Value(0.0), ({ Obj* t19980 = object(3); copyInto(t19980, R4_14305); t19980->put(NM(929), TX(702)); t19980->put(NM(4), Value(7.0)); Value{t19980}; }), Value(function(w1329, "", 1, {}, 0))}; call(P15_14304, undefined, t19979, uint32_t(4)); });
(void)({ const Value t19981[] = {TX(1246), Value(0.0), ({ Obj* t19982 = object(4); copyInto(t19982, R4_14305); t19982->put(NM(929), TX(66)); t19982->put(NM(4), Value(3.0)); t19982->put(NM(129), Value(4.0)); Value{t19982}; }), Value(function(w1330, "", 1, {}, 0))}; call(P15_14304, undefined, t19981, uint32_t(4)); });
(void)({ const Value t19983[] = {TX(1247), Value(0.0), ({ Obj* t19984 = object(4); copyInto(t19984, R4_14305); t19984->put(NM(929), TX(712)); t19984->put(NM(4), Value(4.0)); t19984->put(NM(129), Value(9.0)); Value{t19984}; }), Value(function(w1332, "", 1, {}, 0))}; call(P15_14304, undefined, t19983, uint32_t(4)); });
(void)({ const Value t19985[] = {TX(1248), Value(1.0), ({ Obj* t19986 = object(4); copyInto(t19986, R4_14305); t19986->put(NM(929), listed({TX(712), TX(702)})); t19986->put(NM(4), Value(4.0)); t19986->put(NM(129), Value(7.0)); Value{t19986}; }), Value(function(w1342, "", 1, {}, 0))}; call(P15_14304, undefined, t19985, uint32_t(4)); });
(void)({ const Value t19987[] = {TX(1249), Value(1.0), ({ Obj* t19988 = object(4); t19988->put(NM(933), TX(789)); copyInto(t19988, R4_14305); t19988->put(NM(929), TX(703)); t19988->put(NM(129), Value(12.0)); Value{t19988}; }), Value(function(w1343, "", 1, {}, 0))}; call(P15_14304, undefined, t19987, uint32_t(4)); });
(void)({ const Value t19989[] = {TX(1250), Value(1.0), ({ Obj* t19990 = object(5); copyInto(t19990, R4_14305); t19990->put(NM(929), TX(702)); t19990->put(NM(4), Value(3.0)); t19990->put(NM(129), Value(12.0)); t19990->put(NM(218), Value(false)); Value{t19990}; }), Value(function(w1344, "", 1, {}, 0))}; call(P15_14304, undefined, t19989, uint32_t(4)); });
(void)({ const Value t19991[] = {TX(1251), Value(1.0), ({ Obj* t19992 = object(4); copyInto(t19992, R4_14305); t19992->put(NM(929), TX(702)); t19992->put(NM(4), Value(2.6)); t19992->put(NM(218), Value(false)); Value{t19992}; }), Value(function(w1346, "", 1, {}, 0))}; call(P15_14304, undefined, t19991, uint32_t(4)); });
(void)({ const Value t19993[] = {TX(1252), Value(2.0), ({ Obj* t19994 = object(5); copyInto(t19994, R4_14305); t19994->put(NM(929), TX(702)); t19994->put(NM(4), Value(3.0)); t19994->put(NM(129), Value(23.0)); t19994->put(NM(928), HOT3_14306); Value{t19994}; }), Value(function(w1347, "", 1, {}, 0))}; call(P15_14304, undefined, t19993, uint32_t(4)); });
(void)({ const Value t19995[] = {TX(1253), Value(2.0), ({ Obj* t19996 = object(5); copyInto(t19996, R4_14305); t19996->put(NM(929), listed({TX(66), TX(712)})); t19996->put(NM(4), Value(3.0)); t19996->put(NM(129), Value(13.0)); t19996->put(NM(218), Value(false)); Value{t19996}; }), Value(function(w1348, "", 1, {}, 0))}; call(P15_14304, undefined, t19995, uint32_t(4)); });
(void)({ const Value t19997[] = {TX(1254), Value(2.0), ({ Obj* t19998 = object(3); copyInto(t19998, R4_14305); t19998->put(NM(929), TX(703)); t19998->put(NM(129), Value(3.0)); Value{t19998}; }), Value(function(w1349, "", 1, {}, 0))}; call(P15_14304, undefined, t19997, uint32_t(4)); });
(void)({ const Value t19999[] = {TX(1255), Value(2.0), ({ Obj* t20000 = object(6); t20000->put(NM(933), TX(789)); copyInto(t20000, R4_14305); t20000->put(NM(928), listed({TX(35), TX(42), TX(34), TX(33)})); t20000->put(NM(929), TX(702)); t20000->put(NM(4), Value(6.0)); t20000->put(NM(129), Value(6.0)); Value{t20000}; }), Value(function(w1350, "", 1, {}, 0))}; call(P15_14304, undefined, t19999, uint32_t(4)); });
(void)({ const Value t20001[] = {TX(1256), Value(2.0), ({ Obj* t20002 = object(5); copyInto(t20002, R4_14305); t20002->put(NM(929), TX(703)); t20002->put(NM(129), Value(2.0)); t20002->put(NM(218), Value(false)); t20002->put(NM(928), ({ Arr* t20003 = array(3); spread(t20003, EU_14307); t20003->push(TX(57)); t20003->push(TX(34)); Value{t20003}; })); Value{t20002}; }), Value(function(w1357, "", 1, {}, 0))}; call(P15_14304, undefined, t20001, uint32_t(4)); });
(void)({ const Value t20004[] = {TX(1257), Value(2.0), ({ Obj* t20005 = object(5); copyInto(t20005, R4_14305); t20005->put(NM(929), TX(702)); t20005->put(NM(4), Value(6.0)); t20005->put(NM(928), ({ Arr* t20006 = array(2); spread(t20006, EU_14307); t20006->push(TX(57)); Value{t20006}; })); t20005->put(NM(218), Value(false)); Value{t20005}; }), Value(function(w1360, "", 1, {}, 0))}; call(P15_14304, undefined, t20004, uint32_t(4)); });
(void)({ const Value t20007[] = {TX(1258), Value(0.0), ({ Obj* t20008 = object(3); copyInto(t20008, R4_14305); t20008->put(NM(929), TX(712)); t20008->put(NM(4), Value(2.6)); Value{t20008}; }), Value(function(w1365, "", 1, {}, 0))}; call(P15_14304, undefined, t20007, uint32_t(4)); });
return undefined;
}
// function 38299
Value w1458(const Call& c) { (void)c;     Value a2_14846 = c[0]; 
return ({ const Value t23274 = a2_14846; ({ const Value t23275[] = {TX(725), Value(6.0), made(SHAPE(209), {Value(1.0)})}; invoke(t23274, NM(949), SITE(15147), t23275, uint32_t(3)); }); });
}
// wall5 38784
Value f1528(Value x_15101, Value z_15102, Value R4_15074, Value L3_15050) { Globals& G = *now_; 
return ({ const Value t24167 = ({ const Value t24165 = ({ const Value t24164 = ({ const Value t24163 = R4_15074; !truthy(t24163) ? t24163 : Value(less(z_15102, Value(24.42), 1)); }); !truthy(t24164) ? t24164 : Value(less(x_15101, add(get(R4_15074, NM(120), SITE(15765)), Value(0.05)), 1)); }); !truthy(t24165) ? t24165 : Value(less(x_15101, Value((num(get(R4_15074, NM(121), SITE(15766))) - 0.05)), 0)); }); !truthy(t24167) ? t24167 : Value(less(({ const Value t24166[] = {Value((num(x_15101) - num(get(get(L3_15050, NM(956), SITE(15767)), NM(886), SITE(15768)))))}; call(G.abs6_1324, undefined, t24166, uint32_t(1)); }), Value(0.9), 1)); });
}
// seam 46938
Value f1705(Value q2_16491, double w_16492, double al_16493, Value lit7_16375, Value lum2_16361, Value ctx_16340, Value o_16345, double u_16366, Value base10_16368, Value topL_16371, Value footL_16372, Value fill_16360, Value d_16347) { 
if ((!truthy(q2_16491) || !truthy(lengthOf(lit7_16375, SITE(18146))))) {
return undefined;
}
(void)({ const Value t27310 = (less(lum2_16361, Value(0.1), 0) ? TX(1545) : TX(1549)); set(ctx_16340, NM(173), t27310, SITE(18147)); t27310; });
(void)f1687(Value(w_16492), Value((al_16493 * 0.85)), u_16366, ctx_16340, base10_16368);
(void)({ const Value t27311 = ctx_16340; ({ const Value t27312[] = {q2_16491}; invoke(t27311, NM(178), SITE(18148), t27312, uint32_t(1)); }); });
if (!truthy(({ const Value t27313 = get(o_16345, NM(1064), SITE(18149)); !truthy(t27313) ? t27313 : Value((w_16492 > 1.3)); }))) {
(void)f1704(q2_16491, (w_16492 * 0.8), (al_16493 * 0.38), 0.0, lit7_16375, ctx_16340, u_16366, topL_16371, footL_16372, lum2_16361, fill_16360, d_16347, base10_16368);
}
return undefined;
}
// function 47914
Value w1746(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_16357 = c.fn->held_()[0];  Value c2_16723 = c[0]; 
return ({ const Value t28392[] = {c2_16723, get(P15_16357, NM(154), SITE(18947))}; call(G.rubyOf_1502, undefined, t28392, uint32_t(2)); });
}
// heaps 48717
Value w1753(const Call& c) { Globals& G = *now_; (void)c;     Value W9_16786 = c[0]; Value o_16787 = c[1]; Value seed2_16788 = c[2]; Value ph_16789 = c[3]; const Value t28452 = c[4]; needObject(t28452); Value t28453 = get(t28452, NM(203), SITE(18966)); if (t28453.undef()) t28453 = Value(0.06); Value foot8_16790 = t28453; Value t28454 = get(t28452, NM(667), SITE(18967)); if (t28454.undef()) t28454 = Value(1.0); Value flat11_16791 = t28454; Value t28455 = get(t28452, NM(65), SITE(18968)); if (t28455.undef()) t28455 = Value(0.5); Value rough_16792 = t28455; Value t28456 = get(t28452, NM(882), SITE(18969)); if (t28456.undef()) t28456 = Value(0.3); Value soft9_16793 = t28456; Value t28457 = get(t28452, NM(858), SITE(18970)); if (t28457.undef()) t28457 = Value(2.2); Value fine_16794 = t28457; Value t28458 = get(t28452, NM(1157), SITE(18971)); if (t28458.undef()) t28458 = Value(0.1); Value wisp_16795 = t28458; Value t28459 = get(t28452, NM(218), SITE(18972)); if (t28459.undef()) t28459 = Value(0.55); Value dark5_16796 = t28459; Value t28460 = get(t28452, NM(444), SITE(18973)); if (t28460.undef()) t28460 = Value(1.0); Value high4_16797 = t28460; Value t28461 = get(t28452, NM(1158), SITE(18974)); if (t28461.undef()) t28461 = Value(0.3); Value melt_16798 = t28461; Value t28462 = get(t28452, NM(1159), SITE(18975)); if (t28462.undef()) t28462 = Value(0.1); Value fray_16799 = t28462; Value t28463 = get(t28452, NM(1109), SITE(18976)); if (t28463.undef()) t28463 = Value(1.0); Value bump3_16800 = t28463; Value t28464 = get(t28452, NM(1160), SITE(18977)); if (t28464.undef()) t28464 = Value(0.05); Value knit_16801 = t28464; 
Value ox_16802 = ({ const Value t28465[] = {seed2_16788, Value(1.0)}; call(G.hash_228, undefined, t28465, uint32_t(2)); }); Value oy_16803 = ({ Value t28467 = ({ const Value t28466[] = {seed2_16788, Value(2.0)}; call(G.hash_228, undefined, t28466, uint32_t(2)); }); add(t28467, Value((num(ph_16789) * 0.012))); }); Value near13_16804 = Value(array());
Box* row7_16805 = box(Value((-1.0)));
return Value(function(w1754, "", 2, {Value(reinterpret_cast<uint64_t>(row7_16805), 0), near13_16804, o_16787, flat11_16791, ox_16802, oy_16803, knit_16801, melt_16798, foot8_16790, fine_16794, rough_16792, wisp_16795, fray_16799, soft9_16793, bump3_16800, dark5_16796, high4_16797}, 2));
}
// function 54556
Value w1871(const Call& c) { (void)c;   const Value c2_17920 = c.fn->held_()[0];  const Value t30954 = listOf(c[0]); Value x_18133 = element(t30954, 0.0); Value y_18134 = element(t30954, 1.0); Value t_18135 = element(t30954, 2.0); Value i_18136 = c[1]; 
return ({ const Value t30955 = c2_17920; const Value t30956 = element(t30955, (truthy(i_18136) ? TX(106) : TX(107))); ({ const Value t30957[] = {x_18133, Value((num(y_18134) - num(t_18135)))}; call(t30956, t30955, t30957, uint32_t(2)); }); });
}
// function 55270
Value w1956(const Call& c) { (void)c;     Value q2_18645 = c[0]; 
return Value((less(get(q2_18645, NM(580), SITE(20763)), Value(0.4), 1) && less(get(q2_18645, NM(523), SITE(20764)), Value(0.4), 0)));
}
// h4 57061
Value f2035(double q2_19381, Value world_19372, double n3_19377) { Globals& G = *now_; 
return ({ const Value t33031[] = {get(world_19372, NM(131), SITE(21370)), Value(q2_19381), Value(n3_19377)}; call(G.hash_228, undefined, t33031, uint32_t(3)); });
}
// function 57508
Value w2046(const Call& c) { Globals& G = *now_; (void)c;     Value d_19747 = c[0]; 
return Value((num(d_19747) - ({ double t34639 = G.TAU34_1876; (t34639 * Jround((num(d_19747) / G.TAU34_1876))); })));
}
// r 58741
Value f2131(double n3_20409, Value world_19384, Box* i_20393) { Globals& G = *now_; 
return ({ const Value t36082[] = {get(world_19384, NM(131), SITE(23221)), Value((940.0 + n3_20409)), i_20393->v}; call(G.hash_228, undefined, t36082, uint32_t(3)); });
}
// function 60422
Value w2246(const Call& c) { (void)c;     Value q2_21226 = c[0]; 
return q2_21226;
}
// veh 60933
Value f2280(Value o_21503_p, Value z_21504, Value H6_21505, Value beam2_21506, Box* note2_19487, Box* c2_19382, Box* rests_19386, Box* f3_19403, Box* dz_19395, Value world_19384, Box* tone3_19482, Box* L3_19439, Box* airy2_19480, Box* pale2_19477, Box* time_19397, Box* PX_19418, Box* PY_19419, Box* mo_19389, Box* need3_19447, Box* carX_19413, Box* s2_19405, Box* yh_19415, Box* H0_19412, Box* facing_19426, Box* sunX_19424, Box* w_19387, Box* near13_19526, Value st4_19385, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Value box10_19383, Box* right_19417, Box* land2_19400, Box* v_19392, Box* vel_19391, Box* k_19402, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* line8_19478, Box* white2_19433, Box* here3_19410, Box* here__19437, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* RG_19396, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* across3_19558, Box* frost_19472, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* clearOf_19533, Box* kit__19489) { Globals& G = *now_; Box* o_21503 = box(o_21503_p); 
if (truthy(note2_19487->v)) {
return ({ ({ const Value t39197 = note2_19487->v; ({ const Value t39198[] = {listed({TX(1899), get(o_21503->v, NM(77), SITE(25086)), z_21504, o_21503->v, get(c2_19382->v, NM(45), SITE(25087))})}; invoke(t39197, NM(2), SITE(25088), t39198, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t39199 = rests_19386->v; !truthy(t39199) ? t39199 : Value(!truthy(get(o_21503->v, NM(182), SITE(25089)))); }))) {
(void)(o_21503->v = ({ Obj* t39200 = object(2); copyInto(t39200, o_21503->v); t39200->put(NM(139), rests_19386->v); Value{t39200}; }));
}
(void)({ const Value t39201[] = {Value(function(w2281, "", 0, {Value(reinterpret_cast<uint64_t>(o_21503), 0), z_21504, H6_21505, beam2_21506, Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), world_19384, Value(reinterpret_cast<uint64_t>(tone3_19482), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), Value(reinterpret_cast<uint64_t>(pale2_19477), 0), Value(reinterpret_cast<uint64_t>(time_19397), 0), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(mo_19389), 0), Value(reinterpret_cast<uint64_t>(need3_19447), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(facing_19426), 0), Value(reinterpret_cast<uint64_t>(sunX_19424), 0), Value(reinterpret_cast<uint64_t>(w_19387), 0), Value(reinterpret_cast<uint64_t>(near13_19526), 0), st4_19385, Value(reinterpret_cast<uint64_t>(keep4_19493), 0), Value(reinterpret_cast<uint64_t>(big3_19486), 0), Value(reinterpret_cast<uint64_t>(turn5_19399), 0), Value(reinterpret_cast<uint64_t>(view10_19420), 0), Value(reinterpret_cast<uint64_t>(along3_19600), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19499), 0), box10_19383, Value(reinterpret_cast<uint64_t>(right_19417), 0), Value(reinterpret_cast<uint64_t>(land2_19400), 0), Value(reinterpret_cast<uint64_t>(v_19392), 0), Value(reinterpret_cast<uint64_t>(vel_19391), 0), Value(reinterpret_cast<uint64_t>(k_19402), 0), Value(reinterpret_cast<uint64_t>(bot_19416), 0), Value(reinterpret_cast<uint64_t>(X02_19517), 0), Value(reinterpret_cast<uint64_t>(X12_19518), 0), Value(reinterpret_cast<uint64_t>(line8_19478), 0), Value(reinterpret_cast<uint64_t>(white2_19433), 0), Value(reinterpret_cast<uint64_t>(here3_19410), 0), Value(reinterpret_cast<uint64_t>(here__19437), 0), Value(reinterpret_cast<uint64_t>(sky2_19421), 0), Value(reinterpret_cast<uint64_t>(lamps3_19452), 0), Value(reinterpret_cast<uint64_t>(lampK_19449), 0), Value(reinterpret_cast<uint64_t>(glare_19456), 0), Value(reinterpret_cast<uint64_t>(thick_19458), 0), Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(reinterpret_cast<uint64_t>(hour_19457), 0), Value(reinterpret_cast<uint64_t>(dew_19485), 0), Value(reinterpret_cast<uint64_t>(doy_19428), 0), Value(reinterpret_cast<uint64_t>(sunEl_19422), 0), Value(reinterpret_cast<uint64_t>(bare6_19430), 0), Value(reinterpret_cast<uint64_t>(autumn2_19429), 0), Value(reinterpret_cast<uint64_t>(snow2_19431), 0), Value(reinterpret_cast<uint64_t>(ra_19434), 0), Value(reinterpret_cast<uint64_t>(rb_19435), 0), Value(reinterpret_cast<uint64_t>(rt_19436), 0), Value(reinterpret_cast<uint64_t>(RG_19396), 0), Value(reinterpret_cast<uint64_t>(now4_19464), 0), Value(reinterpret_cast<uint64_t>(own9_19390), 0), Value(reinterpret_cast<uint64_t>(len2_19401), 0), Value(reinterpret_cast<uint64_t>(water5_19498), 0), Value(reinterpret_cast<uint64_t>(seaNow_19507), 0), Value(reinterpret_cast<uint64_t>(FARS2_19512), 0), Value(reinterpret_cast<uint64_t>(motor_19513), 0), Value(reinterpret_cast<uint64_t>(across3_19558), 0), Value(reinterpret_cast<uint64_t>(frost_19472), 0), Value(reinterpret_cast<uint64_t>(dry6_19473), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(rock3_19476), 0), Value(reinterpret_cast<uint64_t>(smear_19483), 0), Value(reinterpret_cast<uint64_t>(ride6_19637), 0), Value(reinterpret_cast<uint64_t>(veh_19639), 0), Value(reinterpret_cast<uint64_t>(folk3_19593), 0), Value(reinterpret_cast<uint64_t>(lives_19589), 0), Value(reinterpret_cast<uint64_t>(herd_19597), 0), Value(reinterpret_cast<uint64_t>(animal_19595), 0), Value(reinterpret_cast<uint64_t>(stroll2_19594), 0), Value(reinterpret_cast<uint64_t>(looks_19592), 0), Value(reinterpret_cast<uint64_t>(dust2_19598), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19599), 0), Value(reinterpret_cast<uint64_t>(headlamp_19641), 0), Value(reinterpret_cast<uint64_t>(clearOf_19533), 0), Value(reinterpret_cast<uint64_t>(kit__19489), 0)}, 2))}; call(G.plain_468, undefined, t39201, uint32_t(1)); });
return undefined;
}
Value w2280(const Call& c) { (void)c; Box* note2_19487 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_19386 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19384 = c.fn->held_()[5]; Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_19389 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_19447 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* facing_19426 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* w_19387 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[22].b); const Value st4_19385 = c.fn->held_()[23]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value box10_19383 = c.fn->held_()[30]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2280(c[0], c[1], c[2], c[3], note2_19487, c2_19382, rests_19386, f3_19403, dz_19395, world_19384, tone3_19482, L3_19439, airy2_19480, pale2_19477, time_19397, PX_19418, PY_19419, mo_19389, need3_19447, carX_19413, s2_19405, yh_19415, H0_19412, facing_19426, sunX_19424, w_19387, near13_19526, st4_19385, keep4_19493, big3_19486, turn5_19399, view10_19420, along3_19600, inTunnel_19499, box10_19383, right_19417, land2_19400, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, line8_19478, white2_19433, here3_19410, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, clearOf_19533, kit__19489)); }
// more7 60942
Value f2285(Value art2_21530, Box* c2_19382, Value o_21507, Box* PX_19418, Value z_21508, Box* PY_19419, Value H6_21509, double m3_21511, Box* L3_19439, Box* time_19397, Value ink_21516, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412, double kin4_21512, Box* tone3_19482, Box* ground5_19475, Box* airy2_19480, Value st4_19385, Box* here3_19410) { 
return ({ Value t39300 = c2_19382->v; Value t39301 = f2318(get(o_21507, NM(77), SITE(25172)), z_21508, carX_19413, s2_19405, f3_19403, dz_19395); double t39302 = f2319(({ const Value t39296[] = {get(o_21507, NM(77), SITE(25173))}; call(H6_21509, undefined, t39296, uint32_t(1)); }), z_21508, yh_19415, H0_19412, f3_19403, dz_19395); double t39303 = std::atan((({ Value t39299 = ({ const Value t39297[] = {add(get(o_21507, NM(77), SITE(25174)), Value(1.0))}; call(H6_21509, undefined, t39297, uint32_t(1)); }); (num(t39299) - num(({ const Value t39298[] = {Value((num(get(o_21507, NM(77), SITE(25175))) - 1.0))}; call(H6_21509, undefined, t39298, uint32_t(1)); }))); }) / 2.0)); Value t39304 = get(L3_19439->v, NM(218), SITE(25176)); f510(t39300, o_21507, t39301, t39302, m3_21511, t39303, t39304, time_19397->v, art2_21530, ink_21516, Value(function(w2286, "", 1, {Value(kin4_21512), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), z_21508, Value(reinterpret_cast<uint64_t>(L3_19439), 0), o_21507, Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), st4_19385, Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 2))); });
}
// function 57222
Value w2355(const Call& c) { (void)c;   const Value mk_21880 = c.fn->held_()[0]; const Value st4_19385 = c.fn->held_()[1]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19383 = c.fn->held_()[10]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19384 = c.fn->held_()[12]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_21884 = c[0]; 
Value K_21885 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); Value P16_21886 = ({ Value t40030; t40030 = ({ const Value t40031 = mk_21880; if (t40031.none()) goto L40029; ({ const Value t40032[] = {K_21885}; call(t40031, undefined, t40032, uint32_t(1)); }); }); L40029: t40030; });
for (Walk t40033(l_21884); t40033.next();) { Value f4_21887 = t40033.now();
(void)({ const Value t40034[] = {K_21885, P16_21886}; call(f4_21887, undefined, t40034, uint32_t(2)); });
}
return undefined;
}
// function 57699
Value w2376(const Call& c) { (void)c;   Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye4_19411 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_21997 = c[0]; 
return ({ const Value t40218 = land2_19400->v; ({ const Value t40219[] = {i_21997, eye4_19411->v}; invoke(t40218, NM(1518), SITE(25688), t40219, uint32_t(2)); }); });
}
// function 62715
Value w2468(const Call& c) { (void)c;     Value p_22483 = c[0]; 
return element(p_22483, 0.0);
}
// sun 63133
Value f2476(Value q2_22551, Value K_22526, Value dim15_22538, Value css12_22532, Value mixc17_22533, Value o_22530, Value L3_22534) { 
return (less(get(K_22526, NM(347), SITE(26317)), Value(0.3), 1) ? f2475(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_22532, mixc17_22533, K_22526, o_22530, L3_22534) : ({ const Value t41065[] = {({ const Value t41066[] = {({ const Value t41067 = K_22526; ({ const Value t41068[] = {get(o_22530, NM(133), SITE(26312)), ({ const Value t41069 = L3_22534; ({ const Value t41070[] = {q2_22551}; invoke(t41069, NM(394), SITE(26313), t41070, uint32_t(1)); }); })}; invoke(t41067, NM(299), SITE(26314), t41068, uint32_t(2)); }); }), get(L3_22534, NM(78), SITE(26315)), Value((0.2 + (0.5 * (1.0 - num(get(L3_22534, NM(278), SITE(26316)))))))}; call(mixc17_22533, undefined, t41066, uint32_t(3)); })}; call(css12_22532, undefined, t41065, uint32_t(1)); }));
}
// gab 63143
Value f2480(double a2_22557, double w2_22558, double H6_22559, double R4_22560, Value wall5_22561, Value roof5_22562, Value wood4_22563, Value walls2_22543, Value dim15_22538, Value css12_22532, Value mixc17_22533, Value K_22526, Value o_22530, Value L3_22534, Value c2_22531, Value X_22540, Value Yb_22541, Value x_22527, Value m3_22529, Value y_22528) { 
(void)({ const Value t41081 = walls2_22543; ({ const Value t41082[] = {listed({Value(a2_22557), Value(w2_22558), Value(H6_22559), Value(R4_22560)})}; invoke(t41081, NM(2), SITE(26324), t41082, uint32_t(1)); }); });
(void)({ Value t41083 = listed({listed({Value(a2_22557), Value(0.0)}), listed({Value(a2_22557), Value(H6_22559)}), listed({Value((a2_22557 + (w2_22558 / 2.0))), Value((H6_22559 + R4_22560))}), listed({Value((a2_22557 + w2_22558)), Value(H6_22559)}), listed({Value((a2_22557 + w2_22558)), Value(0.0)})}); f2479(t41083, f2475(wall5_22561, css12_22532, mixc17_22533, K_22526, o_22530, L3_22534), c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
if (truthy(wood4_22563)) {
(void)({ Value t41084 = listed({listed({Value(a2_22557), Value((H6_22559 * 0.45))}), listed({Value(a2_22557), Value(H6_22559)}), listed({Value((a2_22557 + (w2_22558 / 2.0))), Value((H6_22559 + R4_22560))}), listed({Value((a2_22557 + w2_22558)), Value(H6_22559)}), listed({Value((a2_22557 + w2_22558)), Value((H6_22559 * 0.45))})}); f2479(t41084, f2475(wood4_22563, css12_22532, mixc17_22533, K_22526, o_22530, L3_22534), c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
}
(void)({ Value t41085 = listed({listed({Value((a2_22557 - 0.9)), Value((H6_22559 - 0.6))}), listed({Value((a2_22557 + (w2_22558 / 2.0))), Value(((H6_22559 + R4_22560) + 0.5))}), listed({Value(((a2_22557 + w2_22558) + 0.9)), Value((H6_22559 - 0.6))}), listed({Value((a2_22557 + (w2_22558 / 2.0))), Value(((H6_22559 + R4_22560) - 0.5))})}); f2479(t41085, f2476(roof5_22562, K_22526, dim15_22538, css12_22532, mixc17_22533, o_22530, L3_22534), c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
return undefined;
}
// skyline2 66928
Value f2605(Value K_23448, Value zr_23449) { Globals& G = *now_; 
const Value t42828 = K_23448; needObject(t42828); Value world_23450 = get(t42828, NM(144), SITE(27407)); Value sd_23451 = get(world_23450, NM(131), SITE(27408)); Value on13_23452 = ({ const Value t42829[] = {K_23448, TX(1958)}; call(G.share2_2145, undefined, t42829, uint32_t(2)); }); Value towns2_23453 = ({ const Value t42830 = get(K_23448, NM(212), SITE(27409)); ({ const Value t42831[] = {Value(function(w2606, "", 1, {}, 2))}; invoke(t42830, NM(52), SITE(27410), t42831, uint32_t(1)); }); }); Value great__23454 = ({ const Value t42832 = towns2_23453; ({ const Value t42833[] = {Value(function(w2607, "", 1, {K_23448}, 2))}; invoke(t42832, NM(490), SITE(27411), t42833, uint32_t(1)); }); });
Value set__23456 = (equal(zr_23449, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_23449, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t42834(set__23456); t42834.next();) { const Value t42835 = listOf(t42834.now()); Value z_23464 = element(t42835, 0.0); Value G17_23465 = element(t42835, 1.0); Value lo_23466 = element(t42835, 2.0); Value hi_23467 = element(t42835, 3.0); Value w0_23468 = element(t42835, 4.0); Value w1_23469 = element(t42835, 5.0); Value p_23470 = element(t42835, 6.0);
{
double m3_23471 = ({ Value t42836 = get(K_23448, NM(196), SITE(27412)); (num(t42836) / num(add(z_23464, get(K_23448, NM(300), SITE(27413))))); }); Value xl_23472 = ({ const Value t42837 = K_23448; ({ const Value t42838[] = {get(K_23448, NM(77), SITE(27414)), z_23464}; invoke(t42837, NM(311), SITE(27415), t42838, uint32_t(2)); }); }); double a2_23473 = (std::floor((({ Value t42839 = get(K_23448, NM(77), SITE(27416)); (num(t42839) - ((num(xl_23472) - num(get(get(K_23448, NM(107), SITE(27417)), NM(7), SITE(27418)))) / m3_23471)); }) / num(G17_23465))) - 2.0); double b_23474 = (std::ceil((num(({ Value t42840 = get(K_23448, NM(77), SITE(27419)); add(t42840, Value(((num(get(K_23448, NM(315), SITE(27420))) - num(xl_23472)) / m3_23471))); })) / num(G17_23465))) + 1.0);
{ Box* g_23475 = box(Value(a2_23473));
for (bool t42841 = false;; t42841 = true) { if (t42841) { g_23475 = box(g_23475->v); (g_23475->v = Value((num(g_23475->v) + 1.0)));
 } if (!less(g_23475->v, Value(b_23474), 2)) break;
{
Value r_23476 = Value(function(w2611, "r", 1, {sd_23451, zr_23449, Value(reinterpret_cast<uint64_t>(g_23475), 0)}, 2)); double X_23477 = (num(({ Value t42842 = g_23475->v; add(t42842, Value((0.24 * num(f2611(Value(1.0), sd_23451, zr_23449, g_23475))))); })) * num(G17_23465)); Value W9_23478 = ({ const Value t42843[] = {w0_23468, w1_23469, f2611(Value(2.0), sd_23451, zr_23449, g_23475)}; call(G.mix3_225, undefined, t42843, uint32_t(3)); }); Value H6_23479 = ({ const Value t42844[] = {lo_23466, hi_23467, Value(Jpow(num(f2611(Value(3.0), sd_23451, zr_23449, g_23475)), 1.3))}; call(G.mix3_225, undefined, t42844, uint32_t(3)); });
if ((((less(f2611(Value(0.0), sd_23451, zr_23449, g_23475), p_23470, 1) || less(({ const Value t42845[] = {Value((X_23477 + (num(W9_23478) / 2.0)))}; call(on13_23452, undefined, t42845, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t42846 = towns2_23453; ({ const Value t42847[] = {Value(function(w2612, "", 1, {Value(X_23477), W9_23478}, 2))}; invoke(t42846, NM(55), SITE(27421), t42847, uint32_t(1)); }); }))) || !f2608(X_23477, W9_23478, z_23464, great__23454, K_23448))) {
continue;
}
Value x_23480 = ({ const Value t42848 = K_23448; ({ const Value t42849[] = {Value(X_23477), z_23464}; invoke(t42848, NM(311), SITE(27422), t42849, uint32_t(2)); }); }); Value y_23481 = add(({ const Value t42850 = K_23448; ({ const Value t42851[] = {({ const Value t42852 = get(K_23448, NM(78), SITE(27423)); ({ const Value t42853[] = {Value((X_23477 + (num(W9_23478) / 2.0))), z_23464}; invoke(t42852, NM(53), SITE(27424), t42853, uint32_t(2)); }); }), z_23464}; invoke(t42850, NM(312), SITE(27425), t42851, uint32_t(2)); }); }), Value(2.0));
if ((less(x_23480, add(get(K_23448, NM(315), SITE(27426)), Value(20.0)), 1) || ({ Value t42854 = add(x_23480, Value((num(W9_23478) * m3_23471))); less(t42854, Value((num(get(get(K_23448, NM(107), SITE(27427)), NM(7), SITE(27428))) - 20.0)), 0); }))) {
continue;
}
double s2_23482 = double(i32(num(add(Value((num(g_23475->v) * 13.0)), zr_23449))) & i32(1023.0));
(void)({ const Value t42855 = K_23448; ({ const Value t42856[] = {glue({TX(1321), zr_23449, TX(119), g_23475->v}), x_23480, y_23481, Value(m3_23471), listed({Value((-2.0)), add(H6_23479, Value(6.0)), add(W9_23478, Value(3.0)), Value((equal(zr_23449, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2613, "", 2, {zr_23449, W9_23478, H6_23479, Value(s2_23482), world_23450, Value(X_23477), towns2_23453, G17_23465, Value(reinterpret_cast<uint64_t>(g_23475), 0), sd_23451}, 2)), Value(function(w2614, "", 1, {x_23480, y_23481, Value(m3_23471), z_23464, r_23476}, 2))}; invoke(t42855, NM(668), SITE(27429), t42856, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// corner 71571
Value f2661(Value K_23804, Value P15_23805, double a2_23806, double w_23807, double h4_23808, Value C6_23809, Value D10_23810, Value name_23811, Value s2_23812) { Globals& G = *now_; 
Value L3_23813 = get(K_23804, NM(186), SITE(27890));
(void)({ const Value t43651 = P15_23805; ({ const Value t43652[] = {Value(a2_23806), Value(0.0), Value(w_23807), Value(h4_23808), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t43651, NM(107), SITE(27891), t43652, uint32_t(5)); }); });
(void)({ const Value t43653 = P15_23805; ({ const Value t43654[] = {listed({listed({Value(a2_23806), Value(0.2)}), listed({Value(a2_23806), Value(3.8)}), listed({Value((a2_23806 + w_23807)), Value(3.8)}), listed({Value((a2_23806 + w_23807)), Value(0.2)})}), ({ const Value t43655 = K_23804; ({ const Value t43656[] = {({ const Value t43657 = K_23804; ({ const Value t43658[] = {({ const Value t43659 = L3_23813; ({ const Value t43660[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t43659, NM(282), SITE(27892), t43660, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t43661 = L3_23813; ({ const Value t43662[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43661, NM(126), SITE(27893), t43662, uint32_t(4)); }); }))))}; invoke(t43657, NM(249), SITE(27894), t43658, uint32_t(3)); }); })}; invoke(t43655, NM(248), SITE(27895), t43656, uint32_t(1)); }); }), Value(false)}; invoke(t43653, NM(260), SITE(27896), t43654, uint32_t(3)); }); });
if (less(get(P15_23805, NM(250), SITE(27897)), Value(4.0), 1)) {
(void)({ const Value t43663[] = {K_23804, P15_23805, Value(function(w2662, "", 2, {s2_23812, Value(w_23807), Value(a2_23806)}, 2))}; call(G.alive_1867, undefined, t43663, uint32_t(3)); });
}
{ double e_23823 = 0.0;
for (; (e_23823 < 4.0); (e_23823 = (e_23823 + 1.0))) {
{
double y_23824 = (4.4 + ((e_23823 * (h4_23808 - 5.4)) / 4.0));
(void)({ const Value t43665 = P15_23805; ({ const Value t43666[] = {Value((a2_23806 - 0.3)), Value(y_23824), Value((w_23807 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t43665, NM(107), SITE(27898), t43666, uint32_t(6)); }); });
(void)({ const Value t43667[] = {K_23804, P15_23805, Value(a2_23806), Value((y_23824 + 0.25)), Value((a2_23806 + w_23807)), Value((y_23824 + 0.25)), Value(Jround((w_23807 * 1.2))), (truthy(double(i32(e_23823) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P15_23805, NM(250), SITE(27899)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_23823 * 0.3)))}; call(G.bulbs_2279, undefined, t43667, uint32_t(10)); });
}
} }
Value l_23814 = ({ const Value t43668[] = {Value(18.0), Value(function(w2663, "", 1, {Value(a2_23806), Value(w_23807), Value(h4_23808)}, 2))}; call(G.ring_2282, undefined, t43668, uint32_t(2)); });
(void)({ const Value t43669[] = {K_23804, P15_23805, listed({l_23814}), D10_23810, Value(1.8)}; call(G.tube3_2081, undefined, t43669, uint32_t(5)); });
{
double g_23826 = Jmin(2.6, ((w_23807 / num(lengthOf(name_23811, SITE(27900)))) * 1.5)); double b_23827 = (((num(lengthOf(name_23811, SITE(27901))) * g_23826) * 0.44) + 1.6);
(void)({ const Value t43670 = P15_23805; ({ const Value t43671[] = {Value(((a2_23806 + (w_23807 / 2.0)) - (b_23827 / 2.0))), Value(((h4_23808 * 0.62) - (g_23826 * 0.3))), Value(b_23827), Value((g_23826 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t43670, NM(107), SITE(27902), t43671, uint32_t(5)); }); });
(void)({ const Value t43672[] = {K_23804, P15_23805, name_23811, Value((a2_23806 + (w_23807 / 2.0))), Value((h4_23808 * 0.62)), Value(g_23826), C6_23809, ({ const Value t43673[] = {K_23804, s2_23812}; call(G.flick_2083, undefined, t43673, uint32_t(2)); })}; call(G.word2_2280, undefined, t43672, uint32_t(8)); });
}
(void)({ const Value t43674[] = {K_23804, P15_23805, Value(function(w2664, "", 2, {Value(a2_23806), Value(h4_23808), Value(w_23807), C6_23809}, 2))}; call(G.alive_1867, undefined, t43674, uint32_t(3)); });
return undefined;
}
// carpet 71718
Value f2675(Value K_23889) { Globals& G = *now_; 
Value v_23890 = get(get(K_23889, NM(186), SITE(28028)), NM(218), SITE(28029));
if (less(v_23890, Value(0.05), 0)) {
return undefined;
}
const Value t43912 = K_23889; needObject(t43912); Value c2_23891 = get(t43912, NM(154), SITE(28030)); double z_23892 = 47.0; double m3_23893 = ({ Value t43913 = get(K_23889, NM(196), SITE(28031)); (num(t43913) / num(add(Value(z_23892), get(K_23889, NM(300), SITE(28032))))); }); Value xl_23894 = ({ const Value t43914 = K_23889; ({ const Value t43915[] = {get(K_23889, NM(77), SITE(28033)), Value(z_23892)}; invoke(t43914, NM(311), SITE(28034), t43915, uint32_t(2)); }); }); double G17_23895 = 19.0; double a2_23896 = (std::floor((({ Value t43916 = get(K_23889, NM(77), SITE(28035)); (num(t43916) - ((num(xl_23894) - num(get(get(K_23889, NM(107), SITE(28036)), NM(7), SITE(28037)))) / m3_23893)); }) / G17_23895)) - 1.0); double b_23897 = (std::ceil((num(({ Value t43917 = get(K_23889, NM(77), SITE(28038)); add(t43917, Value(((num(get(K_23889, NM(315), SITE(28039))) - num(xl_23894)) / m3_23893))); })) / G17_23895)) + 1.0); double wet7_23898 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t43918 = get(get(K_23889, NM(145), SITE(28040)), NM(508), SITE(28041)); truthy(t43918) ? t43918 : Value(0.0); })))));
(void)({ const Value t43919 = c2_23891; invoke(t43919, NM(31), SITE(28042), nullptr, uint32_t(0)); });
(void)({ const Value t43920 = TX(332); set(c2_23891, NM(235), t43920, SITE(28043)); t43920; });
{ double i_23899 = a2_23896;
for (; (i_23899 <= b_23897); (i_23899 = (i_23899 + 1.0))) {
{
double X_23900 = (({ double t43923 = i_23899; (t43923 + (0.5 * num(({ const Value t43922[] = {get(get(K_23889, NM(144), SITE(28044)), NM(131), SITE(28045)), Value(1935.0), Value(i_23899)}; call(G.hash_228, undefined, t43922, uint32_t(3)); })))); }) * G17_23895); Value on13_23901 = ({ const Value t43924 = get(K_23889, NM(144), SITE(28046)); ({ const Value t43925[] = {Value(X_23900), call(G.LIGHTS_2292, undefined, nullptr, uint32_t(0))}; invoke(t43924, NM(317), SITE(28047), t43925, uint32_t(2)); }); });
if (less(on13_23901, Value(0.1), 0)) {
continue;
}
Value x_23902 = ({ const Value t43926 = K_23889; ({ const Value t43927[] = {Value(X_23900), Value(z_23892)}; invoke(t43926, NM(311), SITE(28048), t43927, uint32_t(2)); }); }); Value y_23903 = add(({ const Value t43928 = K_23889; ({ const Value t43929[] = {({ const Value t43930 = get(K_23889, NM(144), SITE(28049)); ({ const Value t43931[] = {Value(X_23900)}; invoke(t43930, NM(40), SITE(28050), t43931, uint32_t(1)); }); }), Value(z_23892)}; invoke(t43928, NM(312), SITE(28051), t43929, uint32_t(2)); }); }), Value(2.0)); double R4_23904 = ((9.0 + (7.0 * num(({ const Value t43932[] = {get(get(K_23889, NM(144), SITE(28052)), NM(131), SITE(28053)), Value(1936.0), Value(i_23899)}; call(G.hash_228, undefined, t43932, uint32_t(3)); })))) * m3_23893); Value q2_23905 = (truthy(double(i32(i_23899) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t43933[] = {K_23889, Value(double(i32(i_23899) & i32(31.0))), Value(24.0)}; call(G.hue2_2165, undefined, t43933, uint32_t(3)); })); Value g_23906 = ({ const Value t43934 = c2_23891; ({ const Value t43935[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R4_23904)}; invoke(t43934, NM(42), SITE(28054), t43935, uint32_t(6)); }); });
(void)({ const Value t43936 = g_23906; ({ const Value t43937[] = {Value(0.0), ({ const Value t43938 = K_23889; ({ const Value t43939[] = {q2_23905, Value((((0.3 * num(v_23890)) * num(on13_23901)) * wet7_23898))}; invoke(t43938, NM(248), SITE(28055), t43939, uint32_t(2)); }); })}; invoke(t43936, NM(43), SITE(28056), t43937, uint32_t(2)); }); });
(void)({ const Value t43940 = g_23906; ({ const Value t43941[] = {Value(1.0), ({ const Value t43942 = K_23889; ({ const Value t43943[] = {q2_23905, Value(0.0)}; invoke(t43942, NM(248), SITE(28057), t43943, uint32_t(2)); }); })}; invoke(t43940, NM(43), SITE(28058), t43941, uint32_t(2)); }); });
(void)({ const Value t43944 = c2_23891; invoke(t43944, NM(31), SITE(28059), nullptr, uint32_t(0)); });
(void)({ const Value t43945 = c2_23891; ({ const Value t43946[] = {x_23902, y_23903}; invoke(t43945, NM(195), SITE(28060), t43946, uint32_t(2)); }); });
(void)({ const Value t43947 = c2_23891; ({ const Value t43948[] = {Value(1.0), Value(0.17)}; invoke(t43947, NM(170), SITE(28061), t43948, uint32_t(2)); }); });
(void)({ const Value t43949 = g_23906; set(c2_23891, NM(25), t43949, SITE(28062)); t43949; });
(void)({ const Value t43950 = c2_23891; ({ const Value t43951[] = {Value((-R4_23904)), Value((-R4_23904)), Value((2.0 * R4_23904)), Value((2.0 * R4_23904))}; invoke(t43950, NM(44), SITE(28063), t43951, uint32_t(4)); }); });
(void)({ const Value t43952 = c2_23891; invoke(t43952, NM(38), SITE(28064), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t43953 = c2_23891; invoke(t43953, NM(38), SITE(28065), nullptr, uint32_t(0)); });
return undefined;
}
// function 71789
Value w2689(const Call& c) { (void)c;   const Value X_23982 = c.fn->held_()[0];  Value q3_23983 = c[0]; 
return Value(((equal(get(q3_23983, NM(56), SITE(28210)), TX(194)) && less(get(q3_23983, NM(133), SITE(28211)), Value(100.0), 0)) && (std::fabs((num(get(q3_23983, NM(77), SITE(28212))) - num(X_23982))) < 50.0)));
}
// heaven2 74340
Value f2756(Value E2_24433) { Globals& G = *now_; 
const Value t45144 = E2_24433; needObject(t45144); Value c2_24434 = get(t45144, NM(154), SITE(28783)); Value css12_24435 = get(t45144, NM(248), SITE(28784)); Value mixc17_24436 = get(t45144, NM(249), SITE(28785)); Value L3_24437 = get(t45144, NM(186), SITE(28786)); Value box10_24438 = get(t45144, NM(107), SITE(28787)); Value right_24439 = get(t45144, NM(315), SITE(28788)); Value yh_24440 = get(t45144, NM(642), SITE(28789)); Value time_24441 = get(t45144, NM(148), SITE(28790)); Value here3_24442 = get(t45144, NM(145), SITE(28791)); Value world_24443 = get(t45144, NM(144), SITE(28792)); Value s2_24444 = get(t45144, NM(77), SITE(28793)); Value PX_24445 = get(t45144, NM(311), SITE(28794)); Value PY_24446 = get(t45144, NM(312), SITE(28795)); Value f3_24447 = get(t45144, NM(196), SITE(28796)); double on13_24448 = ({ double t45152 = ({ double t45150 = ({ Value t45148 = ({ const Value t45145 = world_24443; ({ const Value t45146[] = {s2_24444, Value(function(w2757, "", 1, {}, 2))}; invoke(t45145, NM(317), SITE(28797), t45146, uint32_t(2)); }); }); (num(t45148) * (1.0 - (0.75 * num(({ const Value t45147[] = {get(here3_24442, NM(382), SITE(28798)), Value(0.35), Value(0.8)}; call(G.ease_227, undefined, t45147, uint32_t(3)); }))))); }); (t45150 * (1.0 - num(({ const Value t45149[] = {get(here3_24442, NM(128), SITE(28799)), Value(0.1), Value(0.5)}; call(G.ease_227, undefined, t45149, uint32_t(3)); })))); }); (t45152 * num(({ const Value t45151[] = {get(here3_24442, NM(199), SITE(28800)), Value(3000.0), Value(12000.0)}; call(G.ease_227, undefined, t45151, uint32_t(3)); }))); });
if ((on13_24448 < 0.03)) {
return undefined;
}
double z_24449 = 52000.0; double J4_24450 = 230000.0; double j_24451 = Jround(((num(s2_24444) - 4000.0) / J4_24450)); double X_24452 = (((j_24451 * J4_24450) + 4000.0) + (9000.0 * (num(({ const Value t45153[] = {get(world_24443, NM(131), SITE(28801)), Value(1820.0), Value(j_24451)}; call(G.hash_228, undefined, t45153, uint32_t(3)); })) - 0.5))); Value x_24453 = ({ const Value t45154[] = {Value(X_24452), Value(z_24449)}; call(PX_24445, undefined, t45154, uint32_t(2)); }); double m3_24454 = (num(f3_24447) / z_24449);
if ((less(x_24453, Value((num(get(box10_24438, NM(7), SITE(28802))) - 330.0)), 0) || less(x_24453, add(right_24439, Value(330.0)), 1))) {
return undefined;
}
Value base10_24455 = get(here3_24442, NM(40), SITE(28803)); Value rock3_24457 = ({ const Value t45155[] = {({ const Value t45156[] = {({ const Value t45157 = L3_24437; ({ const Value t45158[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t45157, NM(282), SITE(28804), t45158, uint32_t(1)); }); }), get(L3_24437, NM(289), SITE(28805)), Value((0.46 + (0.1 * num(get(L3_24437, NM(278), SITE(28806))))))}; call(mixc17_24436, undefined, t45156, uint32_t(3)); }), get(L3_24437, NM(78), SITE(28807)), Value((0.55 * (1.0 - num(get(L3_24437, NM(278), SITE(28808))))))}; call(mixc17_24436, undefined, t45155, uint32_t(3)); }); Value snow2_24458 = ({ const Value t45159[] = {({ const Value t45160[] = {get(L3_24437, NM(289), SITE(28809)), ({ const Value t45161 = L3_24437; ({ const Value t45162[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t45161, NM(282), SITE(28810), t45162, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L3_24437, NM(278), SITE(28811))))))}; call(mixc17_24436, undefined, t45160, uint32_t(3)); }), get(L3_24437, NM(329), SITE(28812)), Value((0.45 * num(get(L3_24437, NM(1341), SITE(28813)))))}; call(mixc17_24436, undefined, t45159, uint32_t(3)); });
(void)({ const Value t45163 = c2_24434; invoke(t45163, NM(31), SITE(28814), nullptr, uint32_t(0)); });
(void)({ const double t45164 = on13_24448; set(c2_24434, NM(45), Value(t45164), SITE(28815)); t45164; });
Value dome3_24460 = Value(array());
{ double e_24469 = 0.0;
for (; (e_24469 <= 44.0); (e_24469 = (e_24469 + 1.0))) {
{
double a2_24470 = ((-34.0) + ((e_24469 * 68.0) / 44.0)); double q2_24471 = std::fabs(a2_24470); Value h4_24472 = ((q2_24471 < 1.9) ? Value((5820.0 + (f2760(0.0, a2_24470, world_24443) * 0.6))) : ((q2_24471 < 7.0) ? ({ const Value t45166[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_24471 - 1.9) / 5.1), 0.86))}; call(G.mix3_225, undefined, t45166, uint32_t(3)); }) : ({ const Value t45167[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_24471 - 7.0) / 27.0), 0.55))}; call(G.mix3_225, undefined, t45167, uint32_t(3)); })));
(void)({ const Value t45168 = dome3_24460; ({ const Value t45169[] = {listed({Value(a2_24470), add(h4_24472, Value((f2760(1.0, a2_24470, world_24443) * ((q2_24471 < 2.0) ? 0.3 : 1.0))))})}; invoke(t45168, NM(2), SITE(28816), t45169, uint32_t(1)); }); });
}
} }
Value g_24461 = ({ const Value t45170 = c2_24434; ({ const Value t45171[] = {Value(0.0), ({ const Value t45172[] = {add(base10_24455, Value((4800.0 * 1.12))), Value(z_24449)}; call(PY_24446, undefined, t45172, uint32_t(2)); }), Value(0.0), yh_24440}; invoke(t45170, NM(280), SITE(28817), t45171, uint32_t(4)); }); });
(void)({ const Value t45173 = g_24461; ({ const Value t45174[] = {Value(0.0), ({ const Value t45175[] = {rock3_24457}; call(css12_24435, undefined, t45175, uint32_t(1)); })}; invoke(t45173, NM(43), SITE(28818), t45174, uint32_t(2)); }); });
(void)({ const Value t45176 = g_24461; ({ const Value t45177[] = {Value(0.55), ({ const Value t45178[] = {({ const Value t45179[] = {rock3_24457, get(L3_24437, NM(289), SITE(28819)), Value(0.35)}; call(mixc17_24436, undefined, t45179, uint32_t(3)); })}; call(css12_24435, undefined, t45178, uint32_t(1)); })}; invoke(t45176, NM(43), SITE(28820), t45177, uint32_t(2)); }); });
(void)({ const Value t45180 = g_24461; ({ const Value t45181[] = {Value(1.0), ({ const Value t45182[] = {get(L3_24437, NM(289), SITE(28821)), Value(0.0)}; call(css12_24435, undefined, t45182, uint32_t(2)); })}; invoke(t45180, NM(43), SITE(28822), t45181, uint32_t(2)); }); });
(void)({ const Value t45183 = g_24461; set(c2_24434, NM(25), t45183, SITE(28823)); t45183; });
(void)({ const Value t45184 = c2_24434; invoke(t45184, NM(174), SITE(28824), nullptr, uint32_t(0)); });
(void)f2758(({ Arr* t45185 = array(3); spread(t45185, dome3_24460); t45185->push(listed({Value(34.0), Value(900.0)})); t45185->push(listed({Value((-34.0)), Value(900.0)})); Value{t45185}; }), c2_24434, x_24453, m3_24454, PY_24446, base10_24455, z_24449);
(void)({ const Value t45186 = c2_24434; invoke(t45186, NM(179), SITE(28825), nullptr, uint32_t(0)); });
(void)({ const Value t45187 = c2_24434; invoke(t45187, NM(176), SITE(28826), nullptr, uint32_t(0)); });
(void)({ const Value t45188 = c2_24434; invoke(t45188, NM(174), SITE(28827), nullptr, uint32_t(0)); });
(void)f2758(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_24434, x_24453, m3_24454, PY_24446, base10_24455, z_24449);
(void)({ const Value t45189 = c2_24434; invoke(t45189, NM(179), SITE(28828), nullptr, uint32_t(0)); });
(void)({ const Value t45190 = c2_24434; invoke(t45190, NM(176), SITE(28829), nullptr, uint32_t(0)); });
(void)({ const Value t45191 = c2_24434; invoke(t45191, NM(174), SITE(28830), nullptr, uint32_t(0)); });
(void)f2758(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_24434, x_24453, m3_24454, PY_24446, base10_24455, z_24449);
(void)({ const Value t45192 = c2_24434; invoke(t45192, NM(179), SITE(28831), nullptr, uint32_t(0)); });
(void)({ const Value t45194 = ({ const Value t45193[] = {snow2_24458, Value(0.95)}; call(css12_24435, undefined, t45193, uint32_t(2)); }); set(c2_24434, NM(25), t45194, SITE(28832)); t45194; });
(void)({ const Value t45195 = c2_24434; invoke(t45195, NM(176), SITE(28833), nullptr, uint32_t(0)); });
(void)({ const Value t45196 = c2_24434; invoke(t45196, NM(174), SITE(28834), nullptr, uint32_t(0)); });
(void)f2758(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_24434, x_24453, m3_24454, PY_24446, base10_24455, z_24449);
(void)({ const Value t45197 = c2_24434; invoke(t45197, NM(179), SITE(28835), nullptr, uint32_t(0)); });
(void)({ const Value t45200 = ({ const Value t45198[] = {({ const Value t45199[] = {get(L3_24437, NM(78), SITE(28836)), get(L3_24437, NM(13), SITE(28837)), Value(0.4)}; call(mixc17_24436, undefined, t45199, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L3_24437, NM(277), SITE(28838)))))))}; call(css12_24435, undefined, t45198, uint32_t(2)); }); set(c2_24434, NM(25), t45200, SITE(28839)); t45200; });
(void)({ const Value t45201 = c2_24434; invoke(t45201, NM(176), SITE(28840), nullptr, uint32_t(0)); });
{ double e_24473 = 0.0;
for (; (e_24473 < 9.0); (e_24473 = (e_24473 + 1.0))) {
{
double a2_24474 = ({ double t45205 = ((-20.0) + (e_24473 * 5.0)); (t45205 + Jmod(({ double t45204 = (num(time_24441) * 0.02); (t45204 + (num(({ const Value t45203[] = {Value(e_24473), Value(5.0)}; call(G.hash_228, undefined, t45203, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_24475 = (3300.0 + (500.0 * num(({ const Value t45206[] = {Value(e_24473), Value(7.0)}; call(G.hash_228, undefined, t45206, uint32_t(2)); })))); Value X12_24476 = add(x_24453, Value(((a2_24474 * 1000.0) * m3_24454))); Value Y12_24477 = ({ const Value t45207[] = {add(base10_24455, Value(((h4_24475 - 1000.0) * 1.12))), Value(z_24449)}; call(PY_24446, undefined, t45207, uint32_t(2)); }); double w_24478 = (16.0 + (26.0 * num(({ const Value t45208[] = {Value(e_24473), Value(8.0)}; call(G.hash_228, undefined, t45208, uint32_t(2)); }))));
(void)({ const Value t45209 = c2_24434; invoke(t45209, NM(174), SITE(28841), nullptr, uint32_t(0)); });
(void)({ const Value t45210 = c2_24434; ({ const Value t45211[] = {X12_24476, Y12_24477, Value(w_24478), Value((1.8 + (2.0 * num(({ const Value t45212[] = {Value(e_24473), Value(9.0)}; call(G.hash_228, undefined, t45212, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU38_2337)}; invoke(t45210, NM(175), SITE(28842), t45211, uint32_t(7)); }); });
(void)({ const Value t45215 = ({ const Value t45213[] = {({ const Value t45214[] = {get(L3_24437, NM(289), SITE(28843)), G.WHITE11_2338, Value((0.5 * num(get(L3_24437, NM(278), SITE(28844)))))}; call(mixc17_24436, undefined, t45214, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_24442, NM(201), SITE(28845))))))}; call(css12_24435, undefined, t45213, uint32_t(2)); }); set(c2_24434, NM(25), t45215, SITE(28846)); t45215; });
(void)({ const Value t45216 = c2_24434; invoke(t45216, NM(176), SITE(28847), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t45217 = c2_24434; invoke(t45217, NM(38), SITE(28848), nullptr, uint32_t(0)); });
return undefined;
}
Value w2756(const Call& c) { (void)c;  return Value(f2756(c[0])); }
// function 75861
Value w2824(const Call& c) { (void)c;   const Value stacks2_24942 = c.fn->held_()[0]; const bool isles2_24941 = truthy(c.fn->held_()[1]);  Value q2_24959 = c[0]; 
return ({ const Value t46102 = (truthy(stacks2_24942) ? get(q2_24959, NM(1577), SITE(29426)) : (isles2_24941 ? get(q2_24959, NM(1316), SITE(29427)) : get(q2_24959, NM(1578), SITE(29428)))); truthy(t46102) ? t46102 : Value(0.0); });
}
// medinahouse 80095
Value f2963(Value K_26250, Value P15_26251, Value r_26252, Value mat5_26253, Value i_26254, Value W9_26255, Value X_26256) { Globals& G = *now_; 
const Value t48834 = K_26250; needObject(t48834); Value L3_26257 = get(t48834, NM(186), SITE(30957)); Value w_26258 = add(W9_26255, Value(0.03)); double fl_26259 = (less(({ const Value t48836[] = {Value(1.0)}; call(r_26252, undefined, t48836, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t48835[] = {Value(1.0)}; call(r_26252, undefined, t48835, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_26260 = ((3.4 * fl_26259) + 0.4); Value wall5_26261 = ({ const Value t48837[] = {({ Value t48839 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t48839, double(i32((num(({ const Value t48838[] = {Value(2.0)}; call(r_26252, undefined, t48838, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26253, undefined, t48837, uint32_t(1)); }); Value wood4_26262 = ({ const Value t48840[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_26253, undefined, t48840, uint32_t(1)); }); Value pale2_26263 = ({ const Value t48841[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_26253, undefined, t48841, uint32_t(1)); }); bool big3_26264 = less(get(P15_26251, NM(250), SITE(30958)), Value(4.0), 1); Value q2_26265 = ({ Value t48843 = G.STRONG_2341; element(t48843, double(i32((num(({ const Value t48842[] = {Value(3.0)}; call(r_26252, undefined, t48842, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_26266 = (less(get(get(K_26250, NM(146), SITE(30959)), NM(147), SITE(30960)), Value(8.0), 1) && less(get(get(K_26250, NM(146), SITE(30961)), NM(147), SITE(30962)), Value(22.0), 0));
(void)({ const Value t48844 = P15_26251; ({ const Value t48845[] = {Value(0.0), Value(0.0), w_26258, Value(h4_26260), wall5_26261}; invoke(t48844, NM(107), SITE(30963), t48845, uint32_t(5)); }); });
{ double e_26268 = 0.0;
for (; ({ double t48847 = e_26268; (t48847 < ((num(w_26258) / 1.2) - 0.5)); }); (e_26268 = (e_26268 + 1.0))) {
(void)({ const Value t48848 = P15_26251; ({ const Value t48849[] = {listed({listed({Value(((e_26268 * 1.2) + 0.15)), Value(h4_26260)}), listed({Value(((e_26268 * 1.2) + 0.15)), Value((h4_26260 + 0.5))}), listed({Value(((e_26268 * 1.2) + 0.45)), Value((h4_26260 + 0.8))}), listed({Value(((e_26268 * 1.2) + 0.75)), Value((h4_26260 + 0.5))}), listed({Value(((e_26268 * 1.2) + 0.75)), Value(h4_26260)})}), wall5_26261}; invoke(t48848, NM(260), SITE(30964), t48849, uint32_t(2)); }); });
} }
double x_26267 = (num(w_26258) * (0.24 + (0.1 * num(({ const Value t48850[] = {Value(4.0)}; call(r_26252, undefined, t48850, uint32_t(1)); })))));
(void)({ const Value t48851 = P15_26251; ({ const Value t48852[] = {Value((x_26267 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_26263}; invoke(t48851, NM(107), SITE(30965), t48852, uint32_t(5)); }); });
(void)({ const Value t48853 = P15_26251; ({ const Value t48854[] = {listed({listed({Value((x_26267 - 0.7)), Value(0.0)}), listed({Value((x_26267 - 0.7)), Value(1.5)}), listed({Value((x_26267 - 1.0)), Value(2.5), Value(x_26267), Value(2.8)}), listed({Value((x_26267 + 1.0)), Value(2.5), Value((x_26267 + 0.7)), Value(1.5)}), listed({Value((x_26267 + 0.7)), Value(0.0)})}), ({ const Value t48855[] = {({ Value t48857 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t48857, double(i32((num(({ const Value t48856[] = {Value(5.0)}; call(r_26252, undefined, t48856, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26253, undefined, t48855, uint32_t(1)); })}; invoke(t48853, NM(501), SITE(30966), t48854, uint32_t(2)); }); });
if (less(({ const Value t48858[] = {Value(6.0)}; call(r_26252, undefined, t48858, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_26269 = (num(w_26258) * 0.5); double b_26270 = (num(w_26258) * 0.42);
(void)({ const Value t48859 = P15_26251; ({ const Value t48860[] = {Value(a2_26269), Value(0.0), Value(b_26270), Value(2.4), ({ const Value t48861 = K_26250; ({ const Value t48862[] = {({ const Value t48863 = K_26250; ({ const Value t48864[] = {({ const Value t48865 = L3_26257; ({ const Value t48866[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t48865, NM(282), SITE(30967), t48866, uint32_t(1)); }); }), G.OIL_2539, Value(((0.8 * num(get(L3_26257, NM(218), SITE(30968)))) * (open11_26266 ? 1.0 : 0.1)))}; invoke(t48863, NM(249), SITE(30969), t48864, uint32_t(3)); }); })}; invoke(t48861, NM(248), SITE(30970), t48862, uint32_t(1)); }); })}; invoke(t48859, NM(107), SITE(30971), t48860, uint32_t(5)); }); });
(void)({ const Value t48867 = P15_26251; ({ const Value t48868[] = {listed({listed({Value((a2_26269 - 0.2)), Value(2.9)}), listed({Value(a2_26269), Value(3.1)}), listed({Value((a2_26269 + b_26270)), Value(3.1)}), listed({Value(((a2_26269 + b_26270) + 0.3)), Value(2.3)}), listed({Value((a2_26269 - 0.4)), Value(2.3)})}), ({ const Value t48869[] = {q2_26265}; call(mat5_26253, undefined, t48869, uint32_t(1)); })}; invoke(t48867, NM(260), SITE(30972), t48868, uint32_t(2)); }); });
if (open11_26266) {
{
double kind3_26271 = double(i32((num(({ const Value t48870[] = {Value(7.0)}; call(r_26252, undefined, t48870, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_26272 = 0.0;
for (; (e_26272 < 5.0); (e_26272 = (e_26272 + 1.0))) {
{
double g_26273 = ((a2_26269 + 0.3) + ((e_26272 * b_26270) / 5.4));
if ((kind3_26271 == 0.0)) {
{
(void)({ const Value t48872 = P15_26251; ({ const Value t48873[] = {Value(g_26273), Value(0.3), Value((b_26270 / 6.6)), Value(1.7), ({ const Value t48874[] = {({ Value t48875 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t48875, Jmod(double(i32(num(add(Value(e_26272), i_26254))) & i32(255.0)), 5.0)); })}; call(mat5_26253, undefined, t48874, uint32_t(1)); })}; invoke(t48872, NM(107), SITE(30973), t48873, uint32_t(5)); }); });
if (big3_26264) {
(void)({ const Value t48876 = P15_26251; ({ const Value t48877[] = {listed({listed({listed({Value((g_26273 + 0.1)), Value(1.6)}), listed({Value((g_26273 + (b_26270 / 7.6))), Value(1.6)})}), listed({listed({Value((g_26273 + 0.1)), Value(0.8)}), listed({Value((g_26273 + (b_26270 / 7.6))), Value(0.8)})})}), pale2_26263, Value(0.8)}; invoke(t48876, NM(261), SITE(30974), t48877, uint32_t(3)); }); });
}
}
} else {
if ((kind3_26271 == 1.0)) {
{
(void)({ const Value t48878 = P15_26251; ({ const Value t48879[] = {Value((g_26273 + 0.24)), Value(0.34), Value(0.32), ({ const Value t48880[] = {({ Value t48881 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t48881, e_26272); })}; call(mat5_26253, undefined, t48880, uint32_t(1)); })}; invoke(t48878, NM(246), SITE(30975), t48879, uint32_t(4)); }); });
(void)({ const Value t48882 = P15_26251; ({ const Value t48883[] = {listed({listed({Value(g_26273), Value(0.5)}), listed({Value((g_26273 + 0.24)), Value(1.05)}), listed({Value((g_26273 + 0.5)), Value(0.5)})}), ({ const Value t48884[] = {({ Value t48885 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t48885, e_26272); })}; call(mat5_26253, undefined, t48884, uint32_t(1)); }), Value(false)}; invoke(t48882, NM(260), SITE(30976), t48883, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t48886 = P15_26251; ({ const Value t48887[] = {Value((g_26273 + 0.25)), Value((1.9 - (0.5 * double(i32(e_26272) & i32(1.0))))), Value(0.24), ({ const Value t48888[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_26253, undefined, t48888, uint32_t(1)); })}; invoke(t48886, NM(246), SITE(30977), t48887, uint32_t(4)); }); });
(void)({ const Value t48889 = P15_26251; ({ const Value t48890[] = {Value((g_26273 + 0.25)), Value(0.3), Value(0.28), ({ const Value t48891[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_26253, undefined, t48891, uint32_t(1)); })}; invoke(t48889, NM(246), SITE(30978), t48890, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t48892[] = {Value(8.0)}; call(r_26252, undefined, t48892, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t48893 = K_26250; ({ const Value t48894[] = {add(add(X_26256, Value(a2_26269)), Value((b_26270 * 0.4))), Value(60.0), ({ Obj* t48895 = object(4); copyInto(t48895, ({ const Value t48896 = K_26250; ({ const Value t48897[] = {i_26254}; invoke(t48896, NM(368), SITE(30979), t48897, uint32_t(1)); }); })); t48895->put(NM(138), (less(({ const Value t48898[] = {Value(9.0)}; call(r_26252, undefined, t48898, uint32_t(1)); }), Value(0.5), 0) ? TX(921) : TX(65))); t48895->put(NM(567), TX(985)); t48895->put(NM(139), Value((less(({ const Value t48899[] = {Value(10.0)}; call(r_26252, undefined, t48899, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t48895}; })}; invoke(t48893, NM(151), SITE(30980), t48894, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_26274 = 1.0;
for (; (f3_26274 < fl_26259); (f3_26274 = (f3_26274 + 1.0))) {
(void)({ const Value t48901[] = {K_26250, P15_26251, Value(0.5), Value((num(w_26258) - 1.0)), Value(((3.4 * f3_26274) + 0.7)), Value(2.0), Value(1.3), r_26252, Value((20.0 + (f3_26274 * 3.0))), ({ const Value t48902[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_26253, undefined, t48902, uint32_t(1)); }), Value((f3_26274 == 1.0))}; call(G.wins_2559, undefined, t48901, uint32_t(11)); });
} }
if (less(get(L3_26257, NM(218), SITE(30981)), Value(0.01), 1)) {
(void)({ const Value t48903[] = {K_26250, P15_26251, listed({listed({Value(x_26267), Value(3.2)})}), G.OIL_2539, Value(1.0), Value(2.2)}; call(G.lampRow_2482, undefined, t48903, uint32_t(6)); });
}
return undefined;
}
Value w2963(const Call& c) { (void)c;  return Value(f2963(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 86013
Value w3031(const Call& c) { (void)c;   const double X_26901 = num(c.fn->held_()[0]); const double G17_26895 = num(c.fn->held_()[1]); const Value wide4_26892 = c.fn->held_()[2];  Value q2_26905 = c[0]; 
return Value(((equal(get(q2_26905, NM(56), SITE(31769)), TX(194)) && less(get(q2_26905, NM(133), SITE(31770)), Value(90.0), 0)) && ({ double t50198 = std::fabs(((X_26901 + (G17_26895 / 2.0)) - num(get(q2_26905, NM(77), SITE(31771))))); less(Value(t50198), add(({ const Value t50197 = element(wide4_26892, get(q2_26905, NM(110), SITE(31772))); truthy(t50197) ? t50197 : Value(12.0); }), Value((G17_26895 * 0.4))), 0); })));
}
// function 86768
Value w3074(const Call& c) { (void)c;   const double x_27331 = num(c.fn->held_()[0]);  Value __27332 = c[0]; Value e_27333 = c[1]; 
return listed({listed({Value(((x_27331 - 0.7) + (num(e_27333) * 0.35))), Value(0.1)}), listed({Value(((x_27331 - 0.7) + (num(e_27333) * 0.35))), Value(2.7)})});
}
// function 86807
Value w3076(const Call& c) { (void)c;   const double a2_27344 = num(c.fn->held_()[0]); const double b_27345 = num(c.fn->held_()[1]);  Value q2_27348 = c[0]; 
return listed({listed({Value((a2_27344 + ((b_27345 - a2_27344) * num(q2_27348)))), Value(3.3)}), listed({Value((a2_27344 + ((b_27345 - a2_27344) * num(q2_27348)))), Value(6.0)})});
}
// function 92131
Value w3216(const Call& c) { (void)c;   const Value K_28215 = c.fn->held_()[0]; const Value Q4_28216 = c.fn->held_()[1]; Box* e_28326 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_28222 = c.fn->held_()[3];   
return ({ double t53567 = (40.0 + (num(e_28326->v) * 0.7)); double t53568 = (3.0 + (num(e_28326->v) * 0.35)); double t53569 = (0.7 * num(busy3_28222)); Value t53570 = add(Value(10.0), e_28326->v); f3179(K_28215, Q4_28216, t53567, t53568, 34.0, t53569, num(t53570), made(SHAPE(501), {Value(true), Value(0.4), Value(0.0), Value(function(w3217, "look", 1, {}, 2))})); });
}
// r 93222
Value f3347(Value i_29108, Value seed2_29099, Value k_29103, double n3_29104) { Globals& G = *now_; 
return ({ const Value t55468[] = {seed2_29099, add(Value((7900.0 + (num(k_29103) * 20.0))), i_29108), Value(n3_29104)}; call(G.hash_228, undefined, t55468, uint32_t(3)); });
}
Value w3347(const Call& c) { (void)c; const Value seed2_29099 = c.fn->held_()[0]; const Value k_29103 = c.fn->held_()[1]; const double n3_29104 = num(c.fn->held_()[2]); return Value(f3347(c[0], seed2_29099, k_29103, n3_29104)); }
// function 94114
Value w3385(const Call& c) { (void)c;   const Value K_29534 = c.fn->held_()[0]; const Value q2_29538 = c.fn->held_()[1];   
return f3389(K_29534, q2_29538);
}
// sign4 96169
Value f3474(double x_30178, double y_30179, double h4_30180, double post2_30181, Value P15_30159, Value name_30164, Value mat5_30161, Value K_30158, Value col_30171, Value L3_30165, Value r_30160) { Globals& G = *now_; if (missing(h4_30180)) h4_30180 = 1.25; if (missing(post2_30181)) post2_30181 = 1.3; 
if (truthy(post2_30181)) {
(void)({ const Value t57783 = P15_30159; ({ const Value t57784[] = {({ const Value t57785 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t57786[] = {Value(function(w3475, "", 1, {Value(x_30178), name_30164, Value(h4_30180), Value(y_30179), Value(post2_30181)}, 2))}; invoke(t57785, NM(16), SITE(36312), t57786, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t57783, NM(261), SITE(36313), t57784, uint32_t(3)); }); });
}
(void)({ const Value t57787 = P15_30159; ({ const Value t57788[] = {Value(((x_30178 - ((num(lengthOf(name_30164, SITE(36314))) * h4_30180) * 0.34)) - 0.4)), Value((y_30179 - 0.35)), Value((((num(lengthOf(name_30164, SITE(36315))) * h4_30180) * 0.68) + 0.8)), Value((h4_30180 + 0.5)), ({ const Value t57789[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_30161, undefined, t57789, uint32_t(1)); })}; invoke(t57787, NM(107), SITE(36316), t57788, uint32_t(5)); }); });
(void)({ const Value t57790[] = {K_30158, P15_30159, name_30164, Value(x_30178), Value(y_30179), Value(h4_30180), col_30171, ({ const Value t57791 = L3_30165; ({ const Value t57792[] = {({ const Value t57793[] = {Value(5.0)}; call(r_30160, undefined, t57793, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t57791, NM(126), SITE(36317), t57792, uint32_t(4)); }); })}; call(G.neonText2_2430, undefined, t57790, uint32_t(8)); });
return undefined;
}
// tea 97173
Value f3494(Value K_30336, Value n3_30337, Value z_30338, Value i0_30339, Value N8_30340, Value x02_30341, Value dx_30342, Value SP_30343, Value Y_30344) { Globals& G = *now_; 
const Value t58102 = K_30336; needObject(t58102); Value c2_30345 = get(t58102, NM(154), SITE(36527)); Value L3_30346 = get(t58102, NM(186), SITE(36528)); Value css12_30347 = get(t58102, NM(248), SITE(36529)); Value mixc17_30348 = get(t58102, NM(249), SITE(36530)); Value world_30349 = get(t58102, NM(144), SITE(36531)); Value land2_30350 = get(t58102, NM(78), SITE(36532)); Value PY_30351 = get(t58102, NM(312), SITE(36533)); Value tone3_30352 = get(t58102, NM(299), SITE(36534)); Value z2_30353 = ({ Value t58103 = G.ROWS5_3143; element(t58103, add(n3_30337, Value(1.0))); }); Value sd_30354 = get(world_30349, NM(131), SITE(36535)); double dx2_30355 = ({ double t58104 = (num(get(K_30336, NM(1494), SITE(36536))) * num(z2_30353)); (t58104 / num(get(K_30336, NM(196), SITE(36537)))); }); Value flush2_30356 = ({ const Value t58105[] = {({ const Value t58106[] = {K_30336}; call(G.dayOf2_3145, undefined, t58106, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_3149, undefined, t58105, uint32_t(5)); }); Value H22_30357 = Value(array()); Value ok2_30358 = Value(array()); Value here3_30359 = Value(array());
bool any2_30360 = false;
{ double i_30368 = 0.0;
for (; less(Value(i_30368), N8_30340, 0); (i_30368 = (i_30368 + 1.0))) {
{
double X_30369 = (num(add(i0_30339, Value(i_30368))) * num(dx_30342)); Value x_30370 = add(x02_30341, Value((i_30368 * num(SP_30343)))); Value X2_30371 = ({ Value t58112 = get(K_30336, NM(77), SITE(36538)); add(t58112, Value(({ double t58111 = ({ double t58110 = (num(x_30370) - num(({ const Value t58108 = K_30336; ({ const Value t58109[] = {get(K_30336, NM(77), SITE(36539)), z2_30353}; invoke(t58108, NM(311), SITE(36540), t58109, uint32_t(2)); }); }))); (t58110 * num(add(z2_30353, get(K_30336, NM(300), SITE(36541))))); }); (t58111 / num(get(K_30336, NM(196), SITE(36542)))); }))); });
(void)({ double t58117 = i_30368; ({ const Value t58116 = ({ const Value t58113[] = {({ const Value t58114 = land2_30350; ({ const Value t58115[] = {add(n3_30337, Value(1.0)), get(K_30336, NM(196), SITE(36543)), Value((num(X2_30371) / dx2_30355))}; invoke(t58114, NM(1401), SITE(36544), t58115, uint32_t(3)); }); }), z2_30353}; call(PY_30351, undefined, t58113, uint32_t(2)); }); put(H22_30357, Value(t58117), t58116); t58116; }); });
Value a2_30372 = ({ const Value t58118 = world_30349; ({ const Value t58119[] = {Value(X_30369), Value(function(w3495, "", 1, {}, 2))}; invoke(t58118, NM(317), SITE(36545), t58119, uint32_t(2)); }); });
(void)({ double t58124 = i_30368; ({ const Value t58123 = (less(a2_30372, Value(0.5), 1) ? ({ const Value t58120[] = {({ Value t58122 = ({ const Value t58121[] = {sd_30354, add(Value(3500.0), n3_30337), Value((X_30369 / (90.0 + (num(z_30338) * 0.5))))}; call(G.noise_229, undefined, t58121, uint32_t(3)); }); add(t58122, Value((num(a2_30372) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_227, undefined, t58120, uint32_t(3)); }) : Value(0.0)); put(here3_30359, Value(t58124), t58123); t58123; }); });
(void)({ double t58127 = i_30368; ({ const Value t58126 = (({ Value t58125 = element(H22_30357, i_30368); less(t58125, add(element(Y_30344, i_30368), Value(2.5)), 1); }) ? element(here3_30359, i_30368) : Value(0.0)); put(ok2_30358, Value(t58127), t58126); t58126; }); });
if (less(element(ok2_30358, i_30368), Value(0.0), 1)) {
(void)(any2_30360 = true);
}
}
} }
if (!any2_30360) {
return undefined;
}
Value col_30362 = ({ const Value t58128[] = {z_30338, ({ const Value t58129 = K_30336; ({ const Value t58130[] = {({ const Value t58131 = L3_30346; ({ const Value t58132[] = {({ const Value t58133[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_30356)))}; call(G.rgb7_3152, undefined, t58133, uint32_t(3)); })}; invoke(t58131, NM(282), SITE(36546), t58132, uint32_t(1)); }); }), Value(1.0)}; invoke(t58129, NM(296), SITE(36547), t58130, uint32_t(2)); }); })}; call(tone3_30352, undefined, t58128, uint32_t(2)); }); Value dk_30363 = ({ const Value t58134[] = {({ const Value t58135[] = {({ const Value t58136[] = {z_30338, ({ const Value t58137 = L3_30346; ({ const Value t58138[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t58137, NM(282), SITE(36548), t58138, uint32_t(1)); }); })}; call(tone3_30352, undefined, t58136, uint32_t(2)); }), get(L3_30346, NM(78), SITE(36549)), Value(0.2)}; call(mixc17_30348, undefined, t58135, uint32_t(3)); })}; call(css12_30347, undefined, t58134, uint32_t(1)); }); Value top3_30364 = ({ const Value t58139[] = {({ const Value t58140[] = {col_30362, ({ const Value t58141 = L3_30346; ({ const Value t58142[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t58141, NM(219), SITE(36550), t58142, uint32_t(1)); }); }), Value((0.28 * num(get(L3_30346, NM(278), SITE(36551)))))}; call(mixc17_30348, undefined, t58140, uint32_t(3)); })}; call(css12_30347, undefined, t58139, uint32_t(1)); });

(void)f3496(Value(function(w3498, "", 1, {N8_30340, c2_30345, x02_30341, SP_30343, Y_30344, H22_30357, css12_30347, col_30362, here3_30359}, 2)), N8_30340, ok2_30358);
Value G17_30366 = ({ const Value t58143[] = {Value(Jround((({ double t58144 = (less(z2_30353, Value(60.0), 0) ? 9.0 : 7.0); (t58144 * ((num(z_30338) / num(z2_30353)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_224, undefined, t58143, uint32_t(3)); });
for (Walk t58145(listed({listed({Value(0.0), dk_30363, Value(1.0)}), listed({Value((-0.32)), top3_30364, Value(0.55)})})); t58145.next();) { const Value t58146 = listOf(t58145.now()); Value o_30391 = element(t58146, 0.0); Value st4_30392 = element(t58146, 1.0); Value w_30393 = element(t58146, 2.0);
{
(void)({ const Value t58147 = c2_30345; invoke(t58147, NM(174), SITE(36552), nullptr, uint32_t(0)); });
(void)f3496(Value(function(w3500, "", 1, {G17_30366, o_30391, H22_30357, Y_30344, c2_30345, x02_30341, SP_30343, sd_30354, n3_30337, i0_30339, dx_30342, z_30338, here3_30359}, 2)), N8_30340, ok2_30358);
(void)({ const Value t58148 = st4_30392; set(c2_30345, NM(173), t58148, SITE(36553)); t58148; });
(void)({ const double t58149 = (truthy(o_30391) ? 0.5 : 0.75); set(c2_30345, NM(45), Value(t58149), SITE(36554)); t58149; });
(void)({ const double t58153 = (num(({ const Value t58150[] = {Value((({ double t58152 = ({ double t58151 = (truthy(o_30391) ? 0.34 : 0.5); (t58151 * num(get(K_30336, NM(196), SITE(36555)))); }); (t58152 / num(add(z2_30353, get(K_30336, NM(300), SITE(36556))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_224, undefined, t58150, uint32_t(3)); })) * num(w_30393)); set(c2_30345, NM(177), Value(t58153), SITE(36557)); t58153; });
(void)({ const Value t58154 = c2_30345; invoke(t58154, NM(178), SITE(36558), nullptr, uint32_t(0)); });
(void)({ const double t58155 = 1.0; set(c2_30345, NM(45), Value(t58155), SITE(36559)); t58155; });
}
}
if (less(z_30338, Value(480.0), 2)) {
{
double m3_30404 = ({ Value t58156 = get(K_30336, NM(196), SITE(36560)); (num(t58156) / num(add(z_30338, get(K_30336, NM(300), SITE(36561))))); }); double Q4_30405 = 46.0;
{ double j_30406 = std::floor(((num(i0_30339) * num(dx_30342)) / Q4_30405));
for (; ({ double t58158 = j_30406; (t58158 <= (((num(add(i0_30339, N8_30340)) * num(dx_30342)) / Q4_30405) + 1.0)); }); (j_30406 = (j_30406 + 1.0))) {
{
double X_30407 = (({ double t58160 = j_30406; (t58160 + (0.6 * num(({ const Value t58159[] = {sd_30354, add(Value(3520.0), n3_30337), Value(j_30406)}; call(G.hash_228, undefined, t58159, uint32_t(3)); })))); }) * Q4_30405); double i_30408 = (Jround((X_30407 / num(dx_30342))) - num(i0_30339));
if ((((i_30408 < 1.0) || (i_30408 >= (num(N8_30340) - 1.0))) || less(element(ok2_30358, i_30408), Value(0.5), 0))) {
continue;
}
Value P15_30409 = ({ const Value t58161[] = {K_30336, add(x02_30341, Value((i_30408 * num(SP_30343)))), add(element(Y_30344, i_30408), Value(2.0)), Value((m3_30404 * num(({ const Value t58162[] = {Value(((({ Value t58163 = element(H22_30357, i_30408); (num(t58163) - num(element(Y_30344, i_30408))); }) - 2.5) / 3.0))}; call(G.clamp4_224, undefined, t58162, uint32_t(1)); })))), ({ const Value t58164[] = {get(K_30336, NM(48), SITE(36562)), Value(0.5)}; call(css12_30347, undefined, t58164, uint32_t(2)); })}; call(G.pen6_3148, undefined, t58161, uint32_t(5)); }); Value q2_30410 = ({ const Value t58165[] = {({ const Value t58166[] = {z_30338, ({ const Value t58167 = L3_30346; ({ const Value t58168[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t58167, NM(282), SITE(36563), t58168, uint32_t(1)); }); })}; call(tone3_30352, undefined, t58166, uint32_t(2)); })}; call(css12_30347, undefined, t58165, uint32_t(1)); }); Value a2_30411 = ({ const Value t58169 = K_30336; ({ const Value t58170[] = {add(add(add(TX(890), Value(j_30406)), TX(119)), n3_30337), Value((1.4 * (less(get(get(K_30336, NM(145), SITE(36564)), NM(129), SITE(36565)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t58169, NM(380), SITE(36566), t58170, uint32_t(2)); }); });
(void)({ const Value t58171 = P15_30409; ({ const Value t58172[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_30410, Value(Jmax(1.0, (0.16 * m3_30404)))}; invoke(t58171, NM(261), SITE(36567), t58172, uint32_t(3)); }); });
if ((m3_30404 > 1.2)) {
(void)({ const Value t58173 = P15_30409; ({ const Value t58174[] = {({ const Value t58175 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t58176[] = {Value(function(w3501, "", 1, {a2_30411}, 2))}; invoke(t58175, NM(16), SITE(36568), t58176, uint32_t(1)); }); }), q2_30410, Value(Jmax(0.8, (0.1 * m3_30404)))}; invoke(t58173, NM(261), SITE(36569), t58174, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// function 97655
Value w3539(const Call& c) { (void)c;   const Value c2_30668 = c.fn->held_()[0];   
return ({ const Value t58838 = c2_30668; invoke(t58838, NM(176), SITE(36995), nullptr, uint32_t(0)); });
}
// function 97985
Value w3572(const Call& c) { (void)c;     Value v_30970 = c[0]; 
return Value((num(v_30970) * 0.8));
}
// deck 98200
Value f3597(Value K_31095, Value on13_31096, double Zn_31097, double Zf_31098, double H6_31099) { Globals& G = *now_; if (missing(Zn_31097)) Zn_31097 = 37.5; if (missing(Zf_31098)) Zf_31098 = 46.5; if (missing(H6_31099)) H6_31099 = 13.0; 
const Value t59880 = K_31095; needObject(t59880); Value c2_31100 = get(t59880, NM(154), SITE(37418)); Value L3_31101 = get(t59880, NM(186), SITE(37419)); Value css12_31102 = get(t59880, NM(248), SITE(37420)); Value mixc17_31103 = get(t59880, NM(249), SITE(37421)); Value world_31104 = get(t59880, NM(144), SITE(37422)); Value PX_31105 = get(t59880, NM(311), SITE(37423)); Value PY_31106 = get(t59880, NM(312), SITE(37424)); Value f3_31107 = get(t59880, NM(196), SITE(37425)); Value dz_31108 = get(t59880, NM(300), SITE(37426)); double S37_31109 = 34.0; double x02_31110 = (num(get(K_31095, NM(142), SITE(37427))) - 40.0); Value x12_31111 = add(get(K_31095, NM(143), SITE(37428)), Value(60.0)); double m3_31112 = (num(f3_31107) / num(add(Value(Zn_31097), dz_31108))); Value con_31113 = ({ const Value t59882 = ({ const Value t59881[] = {K_31095}; call(G.near6_2424, undefined, t59881, uint32_t(1)); }); ({ const Value t59883[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t59882, undefined, t59883, uint32_t(1)); }); }); Value dk_31114 = ({ const Value t59885 = ({ const Value t59884[] = {K_31095}; call(G.near6_2424, undefined, t59884, uint32_t(1)); }); ({ const Value t59886[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t59885, undefined, t59886, uint32_t(1)); }); }); Value under14_31115 = ({ const Value t59887[] = {({ const Value t59888[] = {({ const Value t59889 = L3_31101; ({ const Value t59890[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t59889, NM(282), SITE(37429), t59890, uint32_t(1)); }); }), get(L3_31101, NM(78), SITE(37430)), Value(0.3)}; call(mixc17_31103, undefined, t59888, uint32_t(3)); })}; call(css12_31102, undefined, t59887, uint32_t(1)); }); Value runs5_31116 = Value(array()); double far7_31117 = 476.0; double end_31118 = (std::ceil((num(add(x12_31111, Value(far7_31117))) / S37_31109)) * S37_31109);
Value a2_31119 = null;
{ double X_31120 = (std::floor(((x02_31110 - far7_31117) / S37_31109)) * S37_31109);
for (; (X_31120 <= end_31118); (void)(X_31120 = (X_31120 + S37_31109))) {
{
Value q2_31121 = ({ const bool t59893 = (X_31120 < end_31118); !t59893 ? Value(t59893) : ({ const Value t59892[] = {Value((X_31120 + (S37_31109 / 2.0)))}; call(on13_31096, undefined, t59892, uint32_t(1)); }); });
if (truthy(({ const Value t59894 = q2_31121; !truthy(t59894) ? t59894 : Value(equal(a2_31119, null)); }))) {
(void)(a2_31119 = Value(X_31120));
}
if ((!truthy(q2_31121) && !equal(a2_31119, null))) {
{
if ((((({ double t59895 = X_31120; (t59895 - num(a2_31119)); }) > 400.0) && (X_31120 > x02_31110)) && less(a2_31119, x12_31111, 0))) {
(void)({ const Value t59896 = runs5_31116; ({ const Value t59897[] = {listed({a2_31119, Value(X_31120)})}; invoke(t59896, NM(2), SITE(37431), t59897, uint32_t(1)); }); });
}
(void)(a2_31119 = null);
}
}
}
} }
for (Walk t59898(runs5_31116); t59898.next();) { const Value t59899 = listOf(t59898.now()); Value a0_31122 = element(t59899, 0.0); Value b0_31123 = element(t59899, 1.0);
{
Value zn_31125 = Value(function(w3599, "zn", 1, {Value(Zn_31097), Value(H6_31099), a0_31122, b0_31123}, 2)); Value wall5_31127 = Value(function(w3601, "wall5", 1, {Value(H6_31099), a0_31122, b0_31123}, 2)); Value l_31128 = Value(array()); double v0_31129 = Jmax(num(a0_31122), (std::floor((x02_31110 / S37_31109)) * S37_31109)); double v1_31130 = Jmin(num(b0_31123), num(x12_31111));
{ double X_31140 = v0_31129;
for (; (X_31140 < v1_31130); (void)(X_31140 = (X_31140 + 8.5))) {
(void)({ const Value t59901 = l_31128; ({ const Value t59902[] = {Value(X_31140)}; invoke(t59901, NM(2), SITE(37432), t59902, uint32_t(1)); }); });
} }
(void)({ const Value t59903 = l_31128; ({ const Value t59904[] = {Value(v1_31130)}; invoke(t59903, NM(2), SITE(37433), t59904, uint32_t(1)); }); });
if (less(lengthOf(l_31128, SITE(37434)), Value(2.0), 0)) {
continue;
}
{ double X_31141 = (v0_31129 + (S37_31109 / 2.0));
for (; (X_31141 < v1_31130); (void)(X_31141 = (X_31141 + S37_31109))) {
{
double h4_31142 = f3598(Value(X_31141), H6_31099, a0_31122, b0_31123);
if ((h4_31142 < 5.4)) {
continue;
}
Value P15_31143 = ({ const Value t59906[] = {K_31095, ({ const Value t59907[] = {Value(X_31141), Value((Zf_31098 - 1.0))}; call(PX_31105, undefined, t59907, uint32_t(2)); }), ({ const Value t59908[] = {({ const Value t59909 = world_31104; ({ const Value t59910[] = {Value(X_31141)}; invoke(t59909, NM(40), SITE(37435), t59910, uint32_t(1)); }); }), Value((Zf_31098 - 1.0))}; call(PY_31106, undefined, t59908, uint32_t(2)); }), Value((num(f3_31107) / num(add(Value((Zf_31098 - 1.0)), dz_31108))))}; call(G.pen6_3148, undefined, t59906, uint32_t(4)); }); double w_31144 = ((h4_31142 < (H6_31099 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t59911 = P15_31143; ({ const Value t59912[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_31142 - 3.0))}), listed({Value((-w_31144)), Value((h4_31142 - 0.8))}), listed({Value(w_31144), Value((h4_31142 - 0.8))}), listed({Value(1.0), Value((h4_31142 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_31113}; invoke(t59911, NM(260), SITE(37436), t59912, uint32_t(2)); }); });
(void)({ const Value t59913 = P15_31143; ({ const Value t59914[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t59916 = ({ const Value t59915[] = {K_31095}; call(G.near6_2424, undefined, t59915, uint32_t(1)); }); ({ const Value t59917[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t59916, undefined, t59917, uint32_t(1)); }); })}; invoke(t59913, NM(107), SITE(37437), t59914, uint32_t(5)); }); });
(void)({ const Value t59918 = P15_31143; ({ const Value t59919[] = {({ const Value t59920 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t59921[] = {Value(function(w3602, "", 1, {}, 2))}; invoke(t59920, NM(16), SITE(37438), t59921, uint32_t(1)); }); }), ({ const Value t59923 = ({ const Value t59922[] = {K_31095}; call(G.near6_2424, undefined, t59922, uint32_t(1)); }); ({ const Value t59924[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t59923, undefined, t59924, uint32_t(1)); }); }), Value(2.0)}; invoke(t59918, NM(261), SITE(37439), t59919, uint32_t(3)); }); });
}
} }
Value back5_31132 = Value(function(w3605, "back5", 0, {Value(Zf_31098)}, 2));
(void)f3603(zn_31125, wall5_31127, back5_31132, wall5_31127, under14_31115, c2_31100, l_31128, PX_31105, PY_31106, world_31104);
(void)({ const Value t59925 = c2_31100; invoke(t59925, NM(174), SITE(37440), nullptr, uint32_t(0)); });
{ double X_31156 = v0_31129;
for (; (X_31156 < v1_31130); (void)(X_31156 = (X_31156 + (S37_31109 / 4.0)))) {
if (truthy(f3601(Value(X_31156), H6_31099, a0_31122, b0_31123))) {
{
(void)({ const Value t59927 = c2_31100; ({ const Value t59928[] = {({ const Value t59929[] = {Value(X_31156), Value(f3599(Value(X_31156), Zn_31097, H6_31099, a0_31122, b0_31123))}; call(PX_31105, undefined, t59929, uint32_t(2)); }), ({ double t59930 = X_31156; double t59931 = f3599(Value(X_31156), Zn_31097, H6_31099, a0_31122, b0_31123); f3600(Value(t59930), Value(t59931), Value(f3601(Value(X_31156), H6_31099, a0_31122, b0_31123)), PY_31106, world_31104); })}; invoke(t59927, NM(181), SITE(37441), t59928, uint32_t(2)); }); });
(void)({ const Value t59932 = c2_31100; ({ const Value t59933[] = {({ const Value t59934[] = {Value(X_31156), Value(Zf_31098)}; call(PX_31105, undefined, t59934, uint32_t(2)); }), ({ double t59935 = X_31156; f3600(Value(t59935), Value(Zf_31098), Value(f3601(Value(X_31156), H6_31099, a0_31122, b0_31123)), PY_31106, world_31104); })}; invoke(t59932, NM(180), SITE(37442), t59933, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t59937 = ({ const Value t59936[] = {G.BLACK20_3140, Value(0.22)}; call(css12_31102, undefined, t59936, uint32_t(2)); }); set(c2_31100, NM(173), t59937, SITE(37443)); t59937; });
(void)({ const double t59938 = 1.0; set(c2_31100, NM(177), Value(t59938), SITE(37444)); t59938; });
(void)({ const Value t59939 = c2_31100; invoke(t59939, NM(178), SITE(37445), nullptr, uint32_t(0)); });
if (truthy(({ const Value t59940 = l_31128; ({ const Value t59941[] = {Value(function(w3608, "", 1, {Value(H6_31099), a0_31122, b0_31123}, 2))}; invoke(t59940, NM(55), SITE(37446), t59941, uint32_t(1)); }); }))) {
{
(void)({ Value t59942 = f3606(1.0, H6_31099, a0_31122, b0_31123); f3603(back5_31132, t59942, back5_31132, f3606((-0.2), H6_31099, a0_31122, b0_31123), dk_31114, c2_31100, l_31128, PX_31105, PY_31106, world_31104); });
(void)({ Value t59946 = f3606(0.0, H6_31099, a0_31122, b0_31123); Value t59947 = f3606(0.0, H6_31099, a0_31122, b0_31123); f3603(zn_31125, t59946, back5_31132, t59947, ({ const Value t59944 = ({ const Value t59943[] = {K_31095}; call(G.near6_2424, undefined, t59943, uint32_t(1)); }); ({ const Value t59945[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t59944, undefined, t59945, uint32_t(1)); }); }), c2_31100, l_31128, PX_31105, PY_31106, world_31104); });
}
}
{ double e_31158 = 0.0;
for (; (e_31158 < 12.0); (e_31158 = (e_31158 + 1.0))) {
{
double way3_31159 = 520.0; double v_31160 = (truthy(double(i32(e_31158) & i32(1.0))) ? 15.5 : (-14.5)); Value X_31161 = ({ double t59953 = (std::floor((num(get(K_31095, NM(77), SITE(37447))) / way3_31159)) * way3_31159); add(Value(t59953), ({ const Value t59949[] = {Value(({ double t59952 = ({ double t59950 = (num(get(K_31095, NM(148), SITE(37448))) * v_31160); (t59950 + ((e_31158 * way3_31159) / 12.0)); }); (t59952 + (23.0 * num(({ const Value t59951[] = {Value(5.0), Value(e_31158)}; call(G.hash_228, undefined, t59951, uint32_t(2)); })))); })), Value(way3_31159)}; call(G.mod2_3211, undefined, t59949, uint32_t(2)); })); }); Value q2_31162 = (less(X_31161, Value((num(get(K_31095, NM(77), SITE(37450))) - (way3_31159 / 2.0))), 0) ? add(X_31161, Value(way3_31159)) : (less(X_31161, add(get(K_31095, NM(77), SITE(37449)), Value((way3_31159 / 2.0))), 1) ? Value((num(X_31161) - way3_31159)) : X_31161)); Value seen2_31163 = ({ const Value t59954[] = {Value(({ double t59955 = (num(q2_31162) - num(a0_31122)); Jmin(t59955, (num(b0_31123) - num(q2_31162))); })), Value(8.0), Value(34.0)}; call(G.ease_227, undefined, t59954, uint32_t(3)); });
if (((less(q2_31162, Value(v0_31129), 0) || less(q2_31162, Value(v1_31130), 1)) || less(seen2_31163, Value(0.02), 0))) {
continue;
}
double z_31164 = ({ double t59956 = (truthy(double(i32(e_31158) & i32(1.0))) ? 40.0 : 44.0); Jmax(t59956, (f3599(q2_31162, Zn_31097, H6_31099, a0_31122, b0_31123) + 1.4)); }); bool big3_31165 = less(({ const Value t59957[] = {Value(6.0), Value(e_31158)}; call(G.hash_228, undefined, t59957, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t59958 = c2_31100; invoke(t59958, NM(31), SITE(37451), nullptr, uint32_t(0)); });
(void)({ const Value t59959 = c2_31100; const Value t59961 = get(t59959, NM(45), SITE(37452)); const double t59962 = (num(t59961) * num(seen2_31163)); set(t59959, NM(45), Value(t59962), SITE(37453)); t59962; });
(void)({ const Value t59963 = c2_31100; ({ const Value t59964[] = {({ const Value t59965[] = {q2_31162, Value(z_31164)}; call(PX_31105, undefined, t59965, uint32_t(2)); }), f3600(q2_31162, Value(z_31164), Value(f3598(q2_31162, H6_31099, a0_31122, b0_31123)), PY_31106, world_31104)}; invoke(t59963, NM(195), SITE(37454), t59964, uint32_t(2)); }); });
(void)({ const Value t59966 = c2_31100; ({ const Value t59967[] = {Value((-std::atan((({ double t59968 = f3598(add(q2_31162, Value(2.0)), H6_31099, a0_31122, b0_31123); (t59968 - f3598(Value((num(q2_31162) - 2.0)), H6_31099, a0_31122, b0_31123)); }) / 4.0))))}; invoke(t59966, NM(583), SITE(37455), t59967, uint32_t(1)); }); });
Value P15_31166 = ({ const Value t59969[] = {K_31095, Value(0.0), Value(0.0), Value((num(f3_31107) / num(add(Value(z_31164), dz_31108))))}; call(G.pen6_3148, undefined, t59969, uint32_t(4)); });
(void)({ const Value t59970 = P15_31166; ({ const Value t59971[] = {Value((-3.0)), Value(0.0), Value((big3_31165 ? 7.0 : 4.2)), Value((big3_31165 ? 3.2 : 1.7)), ({ const Value t59973 = ({ const Value t59972[] = {K_31095}; call(G.near6_2424, undefined, t59972, uint32_t(1)); }); ({ const Value t59974[] = {(big3_31165 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t59976 = G.BAND_3144; element(t59976, double(i32((num(({ const Value t59975[] = {Value(7.0), Value(e_31158)}; call(G.hash_228, undefined, t59975, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t59973, undefined, t59974, uint32_t(1)); }); })}; invoke(t59970, NM(107), SITE(37456), t59971, uint32_t(5)); }); });
if (less(({ const Value t59977[] = {K_31095}; call(G.eve3_3157, undefined, t59977, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t59978[] = {K_31095, ({ const Value t59979 = P15_31166; ({ const Value t59980[] = {Value(((v_31160 > 0.0) ? (big3_31165 ? 4.0 : 1.2) : (-3.0)))}; invoke(t59979, NM(108), SITE(37457), t59980, uint32_t(1)); }); }), ({ const Value t59981 = P15_31166; ({ const Value t59982[] = {Value(1.0)}; invoke(t59981, NM(256), SITE(37458), t59982, uint32_t(1)); }); }), Value((2.6 * num(get(P15_31166, NM(250), SITE(37459))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t59983[] = {K_31095}; call(G.eve3_3157, undefined, t59983, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t59978, uint32_t(6)); });
}
(void)({ const Value t59984 = c2_31100; invoke(t59984, NM(38), SITE(37460), nullptr, uint32_t(0)); });
}
} }
(void)f3603(zn_31125, f3606(1.0, H6_31099, a0_31122, b0_31123), zn_31125, wall5_31127, con_31113, c2_31100, l_31128, PX_31105, PY_31106, world_31104);
(void)({ const Value t59985 = c2_31100; invoke(t59985, NM(174), SITE(37461), nullptr, uint32_t(0)); });
(void)({ const Value t59986 = l_31128; ({ const Value t59987[] = {Value(function(w3609, "", 2, {c2_31100, PX_31105, zn_31125, Value(Zn_31097), Value(H6_31099), a0_31122, b0_31123, PY_31106, world_31104}, 2))}; invoke(t59986, NM(21), SITE(37462), t59987, uint32_t(1)); }); });
(void)({ const Value t59989 = ({ const Value t59988[] = {G.BLACK20_3140, Value(0.28)}; call(css12_31102, undefined, t59988, uint32_t(2)); }); set(c2_31100, NM(173), t59989, SITE(37463)); t59989; });
(void)({ const double t59990 = 1.0; set(c2_31100, NM(177), Value(t59990), SITE(37464)); t59990; });
(void)({ const Value t59991 = c2_31100; invoke(t59991, NM(178), SITE(37465), nullptr, uint32_t(0)); });
(void)({ Value t59992 = f3606(1.1, H6_31099, a0_31122, b0_31123); f3603(zn_31125, t59992, zn_31125, f3606(1.0, H6_31099, a0_31122, b0_31123), dk_31114, c2_31100, l_31128, PX_31105, PY_31106, world_31104); });
(void)({ const Value t59993 = c2_31100; invoke(t59993, NM(174), SITE(37466), nullptr, uint32_t(0)); });
{ double X_31169 = v0_31129;
for (; (X_31169 < v1_31130); (void)(X_31169 = (X_31169 + 8.5))) {
{
(void)({ const Value t59995 = c2_31100; ({ const Value t59996[] = {({ const Value t59997[] = {Value(X_31169), Value(f3599(Value(X_31169), Zn_31097, H6_31099, a0_31122, b0_31123))}; call(PX_31105, undefined, t59997, uint32_t(2)); }), ({ double t59998 = X_31169; double t59999 = f3599(Value(X_31169), Zn_31097, H6_31099, a0_31122, b0_31123); f3600(Value(t59998), Value(t59999), Value((f3598(Value(X_31169), H6_31099, a0_31122, b0_31123) + 1.0)), PY_31106, world_31104); })}; invoke(t59995, NM(181), SITE(37467), t59996, uint32_t(2)); }); });
(void)({ const Value t60000 = c2_31100; ({ const Value t60001[] = {({ const Value t60002[] = {Value(X_31169), Value(f3599(Value(X_31169), Zn_31097, H6_31099, a0_31122, b0_31123))}; call(PX_31105, undefined, t60002, uint32_t(2)); }), ({ double t60003 = X_31169; double t60004 = f3599(Value(X_31169), Zn_31097, H6_31099, a0_31122, b0_31123); f3600(Value(t60003), Value(t60004), Value(f3601(Value(X_31169), H6_31099, a0_31122, b0_31123)), PY_31106, world_31104); })}; invoke(t60000, NM(180), SITE(37468), t60001, uint32_t(2)); }); });
}
} }
(void)({ const Value t60006 = ({ const Value t60005[] = {G.BLACK20_3140, Value(0.12)}; call(css12_31102, undefined, t60005, uint32_t(2)); }); set(c2_31100, NM(173), t60006, SITE(37469)); t60006; });
(void)({ const Value t60007 = c2_31100; invoke(t60007, NM(178), SITE(37470), nullptr, uint32_t(0)); });
if (less(({ const Value t60008[] = {K_31095}; call(G.eve3_3157, undefined, t60008, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_31170 = (std::ceil((v0_31129 / 34.0)) * 34.0);
for (; (X_31170 < v1_31130); (void)(X_31170 = (X_31170 + 34.0))) {
{
double z_31171 = f3599(Value(X_31170), Zn_31097, H6_31099, a0_31122, b0_31123); Value x_31172 = ({ const Value t60010[] = {Value(X_31170), Value(z_31171)}; call(PX_31105, undefined, t60010, uint32_t(2)); }); Value y_31173 = ({ double t60011 = X_31170; f3600(Value(t60011), Value(z_31171), Value((f3598(Value(X_31170), H6_31099, a0_31122, b0_31123) + 8.0)), PY_31106, world_31104); });
(void)({ const Value t60012 = c2_31100; invoke(t60012, NM(174), SITE(37471), nullptr, uint32_t(0)); });
(void)({ const Value t60013 = c2_31100; ({ const Value t60014[] = {x_31172, ({ double t60015 = X_31170; f3600(Value(t60015), Value(z_31171), Value((f3598(Value(X_31170), H6_31099, a0_31122, b0_31123) + 1.0)), PY_31106, world_31104); })}; invoke(t60013, NM(181), SITE(37472), t60014, uint32_t(2)); }); });
(void)({ const Value t60016 = c2_31100; ({ const Value t60017[] = {x_31172, y_31173}; invoke(t60016, NM(180), SITE(37473), t60017, uint32_t(2)); }); });
(void)({ const Value t60018 = c2_31100; ({ const Value t60019[] = {add(x_31172, Value((1.6 * m3_31112))), Value((num(y_31173) - (0.3 * m3_31112)))}; invoke(t60018, NM(180), SITE(37474), t60019, uint32_t(2)); }); });
(void)({ const Value t60020 = dk_31114; set(c2_31100, NM(173), t60020, SITE(37475)); t60020; });
(void)({ const double t60021 = 1.4; set(c2_31100, NM(177), Value(t60021), SITE(37476)); t60021; });
(void)({ const Value t60022 = c2_31100; invoke(t60022, NM(178), SITE(37477), nullptr, uint32_t(0)); });
(void)({ const Value t60023[] = {K_31095, add(x_31172, Value((1.6 * m3_31112))), y_31173, Value((3.4 * m3_31112)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t60024[] = {K_31095}; call(G.eve3_3157, undefined, t60024, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t60023, uint32_t(6)); });
}
} }
}
{ double X_31174 = ((std::ceil((v0_31129 / 238.0)) * 238.0) - 178.0);
for (; (X_31174 < v1_31130); (void)(X_31174 = (X_31174 + 238.0))) {
{
if ((((X_31174 < v0_31129) || (f3598(Value((X_31174 - 4.0)), H6_31099, a0_31122, b0_31123) < (H6_31099 - 0.1))) || (f3598(Value((X_31174 + 8.0)), H6_31099, a0_31122, b0_31123) < (H6_31099 - 0.1)))) {
continue;
}
Value P15_31175 = ({ const Value t60026[] = {K_31095, ({ const Value t60027[] = {Value(X_31174), Value(Zn_31097)}; call(PX_31105, undefined, t60027, uint32_t(2)); }), f3600(Value(X_31174), Value(Zn_31097), Value(H6_31099), PY_31106, world_31104), Value(m3_31112)}; call(G.pen6_3148, undefined, t60026, uint32_t(4)); });
(void)({ const Value t60028 = P15_31175; ({ const Value t60029[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_31114, Value(1.8)}; invoke(t60028, NM(261), SITE(37478), t60029, uint32_t(3)); }); });
(void)f3610(K_31095, P15_31175, (-1.6), 3.4, 6.8, 3.0, X_31174, undefined);
}
} }
}
}
return undefined;
}
// shrine2 98771
Value f3657(Value K_31501, Value P15_31502, double x_31503, double w_31504, Value o_31505) { Globals& G = *now_; if (missing(o_31505)) o_31505 = Value(object()); 
Value f3_31506 = ({ const Value t60858[] = {K_31501}; call(G.near6_2424, undefined, t60858, uint32_t(1)); }); Value s2_31507 = ({ const Value t60859 = get(o_31505, NM(77), SITE(37960)); truthy(t60859) ? t60859 : Value(1.0); }); Value red_31508 = get(o_31505, NM(1126), SITE(37961)); Value wood4_31509 = ({ const Value t60860[] = {(truthy(red_31508) ? G.VERM_3142 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_31506, undefined, t60860, uint32_t(1)); }); Value top3_31510 = ({ const Value t60861[] = {({ const Value t60864 = get(o_31505, NM(264), SITE(37962)); truthy(t60864) ? t60864 : ({ Value t60863 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_3255, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t60863, ({ const Value t60862[] = {s2_31507, Value(3.0)}; call(G.mod2_3211, undefined, t60862, uint32_t(2)); })); }); })}; call(f3_31506, undefined, t60861, uint32_t(1)); }); double h4_31511 = (w_31504 * 0.3);
(void)({ const Value t60865 = P15_31502; ({ const Value t60866[] = {Value(((x_31503 - (w_31504 / 2.0)) - 0.6)), Value(0.0), Value((w_31504 + 1.2)), Value(0.8), ({ const Value t60867[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_31506, undefined, t60867, uint32_t(1)); })}; invoke(t60865, NM(107), SITE(37963), t60866, uint32_t(5)); }); });
(void)({ const Value t60868 = P15_31502; ({ const Value t60869[] = {listed({listed({Value((x_31503 - (w_31504 * 0.18))), Value(0.0)}), listed({Value((x_31503 - (w_31504 * 0.16))), Value(0.8)}), listed({Value((x_31503 + (w_31504 * 0.16))), Value(0.8)}), listed({Value((x_31503 + (w_31504 * 0.18))), Value(0.0)})}), ({ const Value t60870[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_31506, undefined, t60870, uint32_t(1)); })}; invoke(t60868, NM(260), SITE(37964), t60869, uint32_t(2)); }); });
(void)({ const Value t60871[] = {K_31501, P15_31502, Value(x_31503), Value(w_31504), Value(0.8), Value(h4_31511), Value(5.0), red_31508, s2_31507}; call(G.bays_3260, undefined, t60871, uint32_t(9)); });
(void)({ const Value t60872[] = {K_31501, P15_31502, Value(x_31503), Value(w_31504), Value((h4_31511 + 0.8)), Value((w_31504 * 0.32)), top3_31510, made(SHAPE(573), {TX(180), Value((w_31504 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_3166, undefined, t60872, uint32_t(8)); });
(void)({ const Value t60873[] = {K_31501, P15_31502, Value(x_31503), Value((w_31504 * 0.52)), Value(((h4_31511 + 0.8) + (w_31504 * 0.32))), wood4_31509, Value((w_31504 * 0.07))}; call(G.chigi_3167, undefined, t60873, uint32_t(7)); });
(void)({ const Value t60874 = P15_31502; ({ const Value t60875[] = {listed({listed({Value((x_31503 - (w_31504 * 0.24))), Value((h4_31511 + 1.0))}), listed({Value((x_31503 - (w_31504 * 0.02))), Value(((h4_31511 + 1.0) + (w_31504 * 0.12)))}), listed({Value(x_31503), Value(((h4_31511 + 1.1) + (w_31504 * 0.13)))}), listed({Value((x_31503 + (w_31504 * 0.02))), Value(((h4_31511 + 1.0) + (w_31504 * 0.12)))}), listed({Value((x_31503 + (w_31504 * 0.24))), Value((h4_31511 + 1.0))})}), top3_31510}; invoke(t60874, NM(260), SITE(37965), t60875, uint32_t(2)); }); });
(void)({ const Value t60876[] = {K_31501, P15_31502, Value((x_31503 - (w_31504 * 0.2))), Value((x_31503 + (w_31504 * 0.2))), Value((h4_31511 + 0.9)), Value(0.5)}; call(G.rope_3169, undefined, t60876, uint32_t(6)); });
(void)({ const Value t60877 = P15_31502; ({ const Value t60878[] = {Value((x_31503 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t60879[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_31506, undefined, t60879, uint32_t(1)); })}; invoke(t60877, NM(107), SITE(37966), t60878, uint32_t(5)); }); });
(void)({ const Value t60880 = P15_31502; ({ const Value t60881[] = {listed({listed({listed({Value(x_31503), Value((h4_31511 + 0.8))}), listed({Value((x_31503 + (0.04 * std::sin(num(get(K_31501, NM(148), SITE(37967))))))), Value(1.8)})})}), ({ const Value t60882[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_31506, undefined, t60882, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_31502, NM(250), SITE(37968))))))}; invoke(t60880, NM(261), SITE(37969), t60881, uint32_t(3)); }); });
if (!equal(get(o_31505, NM(1629), SITE(37970)), Value(false))) {
{
(void)({ const Value t60883[] = {K_31501, P15_31502, Value((x_31503 - (w_31504 * 0.62))), Value(1.0)}; call(G.komainu_3259, undefined, t60883, uint32_t(4)); });
(void)({ const Value t60884[] = {K_31501, P15_31502, Value((x_31503 + (w_31504 * 0.62))), Value((-1.0))}; call(G.komainu_3259, undefined, t60884, uint32_t(4)); });
}
}
return undefined;
}
// W9 99636
double f3723(double u_32073, Value K_32055, Value e_32066, Value s2_32059, double d_32068, Value L__32065) { 
return ({ double t62669 = ((0.22 * std::sin(num(add(Value((({ Value t62668 = get(K_32055, NM(148), SITE(38765)); (num(t62668) * (2.4 + (num(e_32066) * 0.3))); }) - (u_32073 * 5.0))), s2_32059)))) * u_32073); (t62669 - (((d_32068 * num(L__32065)) * 0.7) * u_32073)); });
}
// function 103966
Value w3810(const Call& c) { (void)c;   const Value r_32831 = c.fn->held_()[0]; Box* m3_32889 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_32812 = c.fn->held_()[2]; Box* i_32830 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_32826 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_32828 = c.fn->held_()[5];  Value e_32891 = c[0]; 
return f3809(add(e_32891, Value((40.0 * num(m3_32889->v)))), sd_32812, i_32830, j_32826, side7_32828);
}
// function 104024
Value w3821(const Call& c) { (void)c;   const Value z_32960 = c.fn->held_()[0];  Value q2_32961 = c[0]; 
return listed({get(q2_32961, NM(77), SITE(39593)), Value(({ Value t64188 = get(q2_32961, NM(133), SITE(39594)); (num(t64188) - num(element(z_32960, 0.0))); })), Value((-1.0))});
}
// function 104550
Value w3933(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33590 = c.fn->held_()[0];  Value e_33597 = c[0]; 
return ({ const Value t65252[] = {sc_33590, get(e_33597, NM(1016), SITE(40443))}; call(G.A__3460, undefined, t65252, uint32_t(2)); });
}
// pool4 105936
double f4029(Value s2_34341, Value t_34294) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t66808 = (num(s2_34341) - num(get(t_34294, NM(77), SITE(41289)))); (t66808 / G.LAMPS2_327); }) * 2.0) * M_PI))));
}
// mid0 105982
double f4037(Value p_34396) { 
return (num(({ double t66831 = (-num(get(p_34396, NM(1688), SITE(41304)))); add(Value(t66831), get(p_34396, NM(1689), SITE(41305))); })) / 2.0);
}
// tape2 108665
Value f4122(double x_35074, double w_35075, double n3_35076, Value L3_34849, Value R4_34850, Value out10_34848) { 
{ double i_35077 = 0.0;
for (; (i_35077 < 24.0); (i_35077 = (i_35077 + 1.0))) {
{ double j_35078 = 0.0;
for (; (j_35078 < n3_35076); (j_35078 = (j_35078 + 1.0))) {
{
Value o_35079 = add(L3_34849, Value((({ double t67506 = (num(R4_34850) - num(L3_34849)); (t67506 * i_35077); }) / 24.0))); Value e_35080 = add(L3_34849, Value((({ double t67507 = (num(R4_34850) - num(L3_34849)); (t67507 * (i_35077 + 1.0)); }) / 24.0))); double u_35081 = (x_35074 + (j_35078 * w_35075));
(void)({ const Value t67508 = out10_34848; ({ const Value t67509[] = {made(SHAPE(614), {listed({listed({Value(u_35081), o_35079}), listed({Value((u_35081 + w_35075)), o_35079}), listed({Value((u_35081 + w_35075)), e_35080}), listed({Value(u_35081), e_35080})}), (truthy(double(i32(({ double t67510 = i_35077; (t67510 + j_35078); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t67508, NM(2), SITE(41553), t67509, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// box10 111681
Value f4303(Value l_36266) { 
return ({ const Value t69716 = l_36266; ({ const Value t69717[] = {Value(function(w4304, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t69716, NM(459), SITE(43261), t69717, uint32_t(2)); }); });
}
// function 111945
Value w4336(const Call& c) { (void)c;     Value s2_36447 = c[0]; 
return Value(!truthy(get(s2_36447, NM(900), SITE(43501))));
}
// meet 113208
Value f4424(Value w_37021, Value m3_37022) { Globals& G = *now_; 
Value o_37023 = ({ const Value t71017 = global(NM(50), SITE(44306)); ({ const Value t71018[] = {w_37021}; invoke(t71017, NM(1513), SITE(44307), t71018, uint32_t(1)); }); }); Value WAY5_37024 = (equal(({ Value t71020; t71020 = ({ const Value t71024 = ({ Value t71023 = G.SITES_3583; element(t71023, ({ const Value t71022 = get(m3_37022, NM(1789), SITE(44308)); truthy(t71022) ? t71022 : ({ const Value t71021[] = {w_37021}; call(G.idOf2_3593, undefined, t71021, uint32_t(1)); }); })); }); if (t71024.none()) goto L71019; get(t71024, NM(503), SITE(44309)); }); L71019: t71020; }), TX(499)) ? G.LANE4_3774 : G.STRIP2_3773); Value H0_37025 = ({ const Value t71025 = w_37021; ({ const Value t71026[] = {get(m3_37022, NM(77), SITE(44310))}; invoke(t71025, NM(40), SITE(44311), t71026, uint32_t(1)); }); }); Value a0_37026 = ({ const Value t71027 = w_37021; ({ const Value t71028[] = {get(m3_37022, NM(77), SITE(44312))}; invoke(t71027, NM(427), SITE(44313), t71028, uint32_t(1)); }); }); Value height_37028 = Value(function(w4426, "height", 1, {H0_37025, w_37021, m3_37022}, 2));
(void)({ const Value t71030 = m3_37022; Value t71029 = get(t71030, NM(1789), SITE(44314)); if (!truthy(t71029)) { t71029 = ({ const Value t71031[] = {w_37021}; call(G.idOf2_3593, undefined, t71031, uint32_t(1)); }); set(t71030, NM(1789), t71029, SITE(44315)); } t71029; });
return ({ const Value t71032 = global(NM(50), SITE(44316)); ({ const Value t71033[] = {o_37023, made(SHAPE(649), {m3_37022, ({ Value t71034 = G.SITES_3583; element(t71034, get(m3_37022, NM(1789), SITE(44317))); }), a0_37026, height_37028, Value(function(w4427, "heading", 0, {a0_37026}, 2)), Value(function(w4428, "sky", 1, {w_37021, a0_37026}, 2)), Value(function(w4429, "across", 0, {WAY5_37024}, 2)), Value(function(w4430, "z", 2, {WAY5_37024}, 2)), Value(function(w4431, "lanes", 0, {}, 2)), Value(function(w4432, "lanesEach", 0, {}, 2)), Value(function(w4433, "blind", 0, {}, 2)), Value(function(w4434, "made", 0, {}, 2)), Value(function(w4435, "wires", 0, {}, 2)), Value(function(w4436, "list", 3, {w_37021}, 2)), null, null, Value(function(w4437, "at", 2, {w_37021, height_37028, a0_37026, H0_37025, m3_37022}, 0))})}; invoke(t71032, NM(443), SITE(44318), t71033, uint32_t(2)); }); });
}
Value w4424(const Call& c) { (void)c;  return Value(f4424(c[0], c[1])); }
// function 113661
Value w4488(const Call& c) { Globals& G = *now_; (void)c;   const Value i_37428 = c.fn->held_()[0]; const double o0_37421 = num(c.fn->held_()[1]); const Value A3_37415 = c.fn->held_()[2]; const Value m3_37417 = c.fn->held_()[3]; const Value e_37420 = c.fn->held_()[4];  const Value t71792 = listOf(c[0]); Value u_37429 = element(t71792, 0.0); Value v_37430 = element(t71792, 1.0); 
return ({ double t71796 = ({ double t71793 = (num(get(G.TOWER3_3588, NM(108), SITE(44703))) - 0.09); (t71793 - (0.02 * num(i_37428))); }); double t71797 = ({ double t71794 = (o0_37421 - num(get(G.TOWER3_3588, NM(447), SITE(44704)))); (t71794 + (num(u_37429) * num(get(G.TOWER3_3588, NM(152), SITE(44705))))); }); f4486(Value(t71796), t71797, ({ Value t71795 = get(G.TOWER3_3588, NM(8), SITE(44706)); add(t71795, Value((num(v_37430) * num(get(G.TOWER3_3588, NM(152), SITE(44707)))))); }), A3_37415, m3_37417, e_37420); });
}
// put_ 117383
Value f4682(double X_38547, double Y_38548, double a3_38549, double b_38550, double wN_38530, Value D10_38536) { Globals& G = *now_; 
double q2_38551 = (((Y_38548 * wN_38530) + X_38547) * 4.0);
(void)({ const Value t74033 = ({ const Value t74032[] = {Value((128.0 + (a3_38549 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t74032, uint32_t(3)); }); put(D10_38536, Value(q2_38551), t74033); t74033; });
(void)({ const Value t74035 = ({ const Value t74034[] = {Value((128.0 + (b_38550 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t74034, uint32_t(3)); }); put(D10_38536, Value((q2_38551 + 1.0)), t74035); t74035; });
return undefined;
}
// function 117475
Value w4700(const Call& c) { (void)c;     Value p_38685 = c[0]; Value q2_38686 = c[1]; 
return Value((num(p_38685) - num(q2_38686)));
}
// f3 117535
Value w4717(const Call& c) { (void)c;   const double tw_38407 = num(c.fn->held_()[0]); const double kE_38409 = num(c.fn->held_()[1]); const double S37_38397 = num(c.fn->held_()[2]); const double sideY_38406 = num(c.fn->held_()[3]); const double th2_38408 = num(c.fn->held_()[4]); const double TT_38399 = num(c.fn->held_()[5]);  Value p_38753 = c[0]; 
return ({ Value t74227 = element(p_38753, 0.0); f4691(t74227, element(p_38753, 1.0), Value(0.0), tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); });
}
// nt 117927
Value f4800(Value t2_39267, Value i_39268, Value s2_39259, double N8_39244) { Globals& G = *now_; 
return ({ const Value t74510[] = {listed({Value((num(s2_39259) * std::cos((((num(t2_39267) / N8_39244) * 2.0) * M_PI)))), Value(std::sin((((num(t2_39267) / N8_39244) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_39268)})}; call(G.norm2_3894, undefined, t74510, uint32_t(1)); });
}
// function 136276
Value w4920(const Call& c) { Globals& G = *now_; (void)c;   const Value w_39840 = c.fn->held_()[0];  Value h4_39850 = c[0]; 
return listed({add(get(h4_39850, NM(120), SITE(46945)), Value(20.0)), Value((num(get(h4_39850, NM(121), SITE(46946))) - 20.0)), Value((equal(get(h4_39850, NM(56), SITE(46948)), TX(2149)) ? 0.7 : (equal(get(h4_39850, NM(56), SITE(46947)), TX(203)) ? 1.6 : 3.0))), get(({ const Value t75983[] = {w_39840, h4_39850, Value((-1.0))}; call(G.linesOf_3664, undefined, t75983, uint32_t(3)); }), NM(1636), SITE(46949))});
}
// sides2 141114
Value f4963(Value i_40262, Value C6_40263, Value P15_40264, Value O2_40265) { Globals& G = *now_; 
Value q2_40266 = element(G.SIDES2_4448, i_40262);
if (!truthy(q2_40266)) {
return null;
}
double s2_40267 = (equal(get(C6_40263, NM(109), SITE(47539)), TX(9)) ? 1.0 : (-1.0)); Value near13_40268 = ({ const Value t76764[] = {P15_40264, O2_40265, Value(s2_40267), get(q2_40266, NM(212), SITE(47540))}; construct(G.Wall_4427, t76764, uint32_t(4)); }); Value far7_40269 = ({ const Value t76766 = get(q2_40266, NM(352), SITE(47541)); !truthy(t76766) ? t76766 : ({ const Value t76765[] = {P15_40264, O2_40265, Value((-s2_40267)), (equal(get(q2_40266, NM(352), SITE(47544)), TX(2649)) ? get(q2_40266, NM(212), SITE(47542)) : get(q2_40266, NM(352), SITE(47543)))}; construct(G.Wall_4427, t76765, uint32_t(4)); }); });
return made(SHAPE(711), {near13_40268, far7_40269, Value(function(w4968, "clip", 2, {q2_40266, near13_40268, Value(s2_40267), far7_40269}, 0)), Value(function(w4969, "draw", 1, {near13_40268, far7_40269, q2_40266, P15_40264}, 0))});
}
// roof4 141131
Value f4970(Value P15_40284, Value i_40285, double room8_40286, Value side7_40287) { 
double e_40288 = 47.4; double s2_40289 = (equal(side7_40287, TX(9)) ? 1.0 : (-1.0)); double y_40290 = (e_40288 + 2.6);
if ((room8_40286 < (e_40288 - 1.0))) {
return undefined;
}

(void)({ const Value t76802 = P15_40284; ({ const Value t76803[] = {glue({TX(2650), Value((e_40288 - 0.5)), TX(2651), Value((e_40288 + 0.4)), TX(2652), Value((e_40288 + 0.6)), TX(2653), Value((e_40288 + 0.6)), TX(2654), Value((e_40288 + 0.6)), TX(2655), Value((e_40288 + 0.4)), TX(2656), Value((e_40288 - 0.5)), TX(2548)}), Value((e_40288 - 1.0)), Value((e_40288 + 34.0)), listed({listed({Value(0.0), TX(2555)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t76802, NM(251), SITE(47560), t76803, uint32_t(4)); }); });
for (Walk t76804(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t76804.next();) { const Value t76805 = listOf(t76804.now()); Value a2_40294 = element(t76805, 0.0); Value b_40295 = element(t76805, 1.0);
{
Value v_40296 = f4971(a2_40294, b_40295, s2_40289, y_40290);
(void)({ const Value t76806 = P15_40284; ({ const Value t76807[] = {v_40296, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t76806, NM(196), SITE(47561), t76807, uint32_t(2)); }); });
(void)({ const Value t76808 = P15_40284; ({ const Value t76809[] = {v_40296, Value(y_40290), Value((y_40290 + 14.0)), listed({listed({Value(0.0), TX(1477), Value(0.42)}), listed({Value(0.16), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.34)})})}; invoke(t76808, NM(251), SITE(47562), t76809, uint32_t(4)); }); });
(void)({ const Value t76810 = P15_40284; ({ const Value t76811[] = {v_40296, Value(0.5), TX(1477), Value(0.75)}; invoke(t76810, NM(198), SITE(47563), t76811, uint32_t(4)); }); });
(void)({ const Value t76812 = P15_40284; ({ const Value t76813[] = {glue({TX(1694), Value(((num(a2_40294) - 3.0) * s2_40289)), TX(1), Value((y_40290 + 1.5)), TX(2547), Value((num(add(b_40295, Value(3.0))) * s2_40289)), TX(1), Value((y_40290 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t76812, NM(198), SITE(47564), t76813, uint32_t(4)); }); });
(void)({ const Value t76814 = P15_40284; ({ const Value t76815[] = {glue({TX(1694), Value(((num(a2_40294) - 6.0) * s2_40289)), TX(1), Value((y_40290 + 13.4)), TX(2547), Value((num(add(b_40295, Value(6.0))) * s2_40289)), TX(1), Value((y_40290 + 13.4))}), Value(0.9), TX(1477), Value(0.6)}; invoke(t76814, NM(198), SITE(47565), t76815, uint32_t(4)); }); });
}
}
return undefined;
}
// function 145482
Value w5012(const Call& c) { (void)c;     Value v_40690 = c[0]; 
return Value((num(v_40690) * 0.92));
}
// function 146488
Value w5024(const Call& c) { (void)c;   const Value fun_40725 = c.fn->held_()[0];  Value c2_40730 = c[0]; 
return Value(!f5023(c2_40730));
}
// function 147124
Value w5055(const Call& c) { (void)c;   const Value q2_40864 = c.fn->held_()[0];  Value a2_40867 = c[0]; Value v_40868 = c[1]; Value i_40869 = c[2]; 
return add(a2_40867, Value((num(v_40868) * num(element(q2_40864, i_40869)))));
}
// shelf 156257
Value f5134(Value s2_41292) { 
return ({ const Value t78839 = ({ Value t78837; t78837 = ({ const Value t78838 = get(s2_41292, NM(1112), SITE(49116)); if (t78838.none()) goto L78836; get(t78838, NM(2025), SITE(49117)); }); L78836: t78837; }); truthy(t78839) ? t78839 : Value(array()); });
}
// target 156262
Value f5143(Value k_41307, Value keep4_41308) { Globals& G = *now_; 
return (truthy(keep4_41308) ? get(element(G.KITS_94, k_41307), NM(1403), SITE(49142)) : get(element(G.KITS_94, k_41307), NM(956), SITE(49143)));
}
// cheese2 157764
Value f5217(Value s2_41520, Value x_41521, Value D10_41467) { 
Value r_41522 = get(get(x_41521, NM(196), SITE(49626)), NM(63), SITE(49627));
(void)({ const double t79399 = 0.0; set(get(x_41521, NM(196), SITE(49628)), NM(2052), Value(t79399), SITE(49629)); t79399; });
if (equal(r_41522, ({ 0.0; undefined; }))) {
(void)({ const Value t79400 = D10_41467; ({ const Value t79401[] = {s2_41520, TX(3024)}; invoke(t79400, NM(495), SITE(49630), t79401, uint32_t(2)); }); });
} else {
if (less(r_41522, Value(0.0), 1)) {
{
(void)({ const Value t79402 = D10_41467; ({ const Value t79403[] = {s2_41520, TX(3025), TX(3026)}; invoke(t79402, NM(963), SITE(49631), t79403, uint32_t(3)); }); });
(void)({ const Value t79404 = D10_41467; ({ const Value t79405[] = {s2_41520, TX(3027), TX(2831)}; invoke(t79404, NM(495), SITE(49632), t79405, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t79406 = D10_41467; ({ const Value t79407[] = {s2_41520, Value((-18.0)), TX(2820)}; invoke(t79406, NM(888), SITE(49633), t79407, uint32_t(3)); }); });
(void)({ const Value t79408 = D10_41467; ({ const Value t79409[] = {s2_41520, TX(3028), TX(2799)}; invoke(t79408, NM(495), SITE(49634), t79409, uint32_t(3)); }); });
}
}
}
return undefined;
}
// offer 158702
Value f5331(Value s2_41890, Value id_41891, Value car3_41892) { Globals& G = *now_; 
Value r_41893 = element(G.RIVALS_4981, id_41891); Value m3_41894 = element(get(s2_41890, NM(2006), SITE(50625)), id_41891); double theirs_41895 = ({ Value t80549 = element(get(({ Value t80548 = G.T4_4933; element(t80548, get(r_41893, NM(135), SITE(50626))); }), NM(1914), SITE(50627)), 0.0); (num(t80549) * num(get(r_41893, NM(879), SITE(50628)))); }); Value thinks_41896 = ({ const Value t80553 = ({ const Value t80550[] = {s2_41890, get(car3_41892, NM(135), SITE(50629)), Value(0.0)}; call(G.shownPace_5091, undefined, t80550, uint32_t(3)); }); !t80553.none() ? t80553 : Value(({ double t80552 = f5266(car3_41892, Value(0.0), undefined); (t80552 * num(({ const Value t80551[] = {s2_41890, Value(0.975), Value(1.03)}; call(G.between5_4923, undefined, t80551, uint32_t(3)); }))); })); }); Value start3_41897 = ({ const Value t80554[] = {({ const Value t80555[] = {Value(({ double t80559 = ({ double t80557 = (num(thinks_41896) - theirs_41895); (t80557 - num(({ const Value t80556[] = {id_41891, m3_41894, s2_41890}; call(G.edgeOf3_4983, undefined, t80556, uint32_t(3)); }))); }); (t80559 + (0.05 * num(({ const Value t80558[] = {s2_41890}; call(G.bell4_4921, undefined, t80558, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp31_4913, undefined, t80555, uint32_t(3)); })}; call(G.r2_4914, undefined, t80554, uint32_t(1)); }); Value says_41898 = ({ const Value t80560[] = {({ double t80561 = (theirs_41895 - num(get(r_41893, NM(211), SITE(50630)))); add(Value(t80561), get(r_41893, NM(2141), SITE(50631))); })}; call(G.r2_4914, undefined, t80560, uint32_t(1)); });
double stake2_41899 = Jmax(50.0, num(({ const Value t80562[] = {Value(({ Value t80566 = get(m3_41894, NM(2074), SITE(50632)); Jmin(num(t80566), ({ double t80565 = ({ Value t80564 = ({ const Value t80563[] = {s2_41890, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_4922, undefined, t80563, uint32_t(2)); }); (num(t80564) * (1.0 + (num(get(s2_41890, NM(64), SITE(50633))) / 60.0))); }); (t80565 * (less(get(m3_41894, NM(2097), SITE(50634)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_4918, undefined, t80562, uint32_t(1)); }))); Value pink_41900 = ({ const Value t80574 = ({ const Value t80570 = ({ const bool t80569 = (((less(get(m3_41894, NM(2097), SITE(50635)), Value(4.0), 3) && less(get(m3_41894, NM(4), SITE(50636)), Value(2.0), 3)) && less(get(m3_41894, NM(198), SITE(50637)), Value(2.0), 3)) && !truthy(({ Value t80567 = get(s2_41890, NM(1982), SITE(50638)); element(t80567, add(TX(2109), get(s2_41890, NM(411), SITE(50639)))); }))); !t80569 ? Value(t80569) : ({ Value t80568 = G.CARS4_4928; element(t80568, get(r_41893, NM(135), SITE(50640))); }); }); !truthy(t80570) ? t80570 : Value(!truthy(get(car3_41892, NM(2142), SITE(50641)))); }); !truthy(t80574) ? t80574 : Value(({ double t80573 = std::fabs(({ double t80572 = f5265(car3_41892); (t80572 - num(get(({ Value t80571 = G.CARS4_4928; element(t80571, get(r_41893, NM(135), SITE(50642))); }), NM(2067), SITE(50643)))); })); (t80573 < (0.35 * f5265(car3_41892))); })); });
return made(SHAPE(816), {id_41891, get(car3_41892, NM(49), SITE(50644)), Value(stake2_41899), Value((Jround((num(start3_41897) * 20.0)) / 20.0)), says_41898, Value(0.0), pink_41900, Value(0.0), ({ const Value t80575[] = {Value((0.1 * num(({ const Value t80576[] = {s2_41890}; call(G.bell4_4921, undefined, t80576, uint32_t(1)); }))))}; call(G.r3_4915, undefined, t80575, uint32_t(1)); })});
}
// function 159967
Value w5379(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_42051 = c.fn->held_()[0]; const Value s2_42046 = c.fn->held_()[1];  Value id_42075 = c[0]; 
return ({ const Value t81234 = ({ const Value t81230 = get(q2_42051, NM(1417), SITE(51258)); ({ const Value t81231[] = {get(element(G.RIVALS_4981, id_42075), NM(135), SITE(51259))}; invoke(t81230, NM(292), SITE(51260), t81231, uint32_t(1)); }); }); !truthy(t81234) ? t81234 : Value(({ Value t81233 = get(element(get(s2_42046, NM(2006), SITE(51261)), id_42075), NM(951), SITE(51262)); less(t81233, ({ const Value t81232[] = {s2_42046}; call(G.stamp2_5031, undefined, t81232, uint32_t(1)); }), 2); })); });
}
// function 160842
Value w5488(const Call& c) { Globals& G = *now_; (void)c;     Value k_42429 = c[0]; 
return ({ const Value t82802[] = {get(element(G.GEAR_5033, k_42429), NM(64), SITE(52897))}; call(G.low6_4992, undefined, t82802, uint32_t(1)); });
}
// function 161723
Value w5518(const Call& c) { (void)c;     Value p2_42580 = c[0]; 
return f1820(p2_42580, Value(22.0), made(SHAPE(872), {Value(0.0)}));
}
// function 162816
Value w5622(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42932 = c.fn->held_()[0];  Value p2_42938 = c[0]; 
return ({ const Value t83930[] = {p2_42938, made(SHAPE(895), {Value(less(t_42932, Value(1.0), 1))})}; call(G.pan_1739, undefined, t83930, uint32_t(2)); });
}
// function 163667
Value w5698(const Call& c) { (void)c;     Value p2_43193 = c[0]; 
return ({ const Value t84549 = p2_43193; ({ const Value t84550[] = {Value(0.98), Value(0.735), Value(function(w5699, "", 1, {}, 2))}; invoke(t84549, NM(447), SITE(53979), t84550, uint32_t(3)); }); });
}
// at 163689
Value w5704(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43203 = num(c.fn->held_()[0]); const double y12_43204 = num(c.fn->held_()[1]); const Value mx_43205 = c.fn->held_()[2]; const double dir_43206 = num(c.fn->held_()[3]); const Value X_43202 = c.fn->held_()[4]; const double up6_43201 = num(c.fn->held_()[5]); const Value G17_43200 = c.fn->held_()[6]; const bool clu_43207 = truthy(c.fn->held_()[7]);  Value t_43208 = c[0]; 
double down5_43209 = ({ Value t84569 = ({ const Value t84565[] = {t_43208, Value(0.8), Value(1.8)}; call(G.S17_5264, undefined, t84565, uint32_t(3)); }); (num(t84569) * ({ double t84568 = (1.0 - (0.5 * num(({ const Value t84566[] = {t_43208, Value(3.48), Value(3.8)}; call(G.S17_5264, undefined, t84566, uint32_t(3)); })))); (t84568 - (0.5 * num(({ const Value t84567[] = {t_43208, Value(3.9), Value(4.22)}; call(G.S17_5264, undefined, t84567, uint32_t(3)); })))); })); }); Value y_43210 = ({ const Value t84570[] = {Value(y02_43203), Value(y12_43204), Value(down5_43209)}; call(G.mix22_5260, undefined, t84570, uint32_t(3)); }); Value show4_43211 = ({ const Value t84571[] = {t_43208, Value(1.85), Value(3.4)}; call(G.on4_5265, undefined, t84571, uint32_t(3)); }); double nose_43212 = ({ Value t84574 = ({ const Value t84572[] = {t_43208, Value(2.2), Value(2.5)}; call(G.S17_5264, undefined, t84572, uint32_t(3)); }); (num(t84574) * (1.0 - num(({ const Value t84573[] = {t_43208, Value(2.85), Value(3.1)}; call(G.S17_5264, undefined, t84573, uint32_t(3)); })))); }); bool fresh4_43213 = less(t_43208, Value(2.95), 1); Value m3_43214 = ({ Value t84575 = listed({listed({Value(0.0), mx_43205, TX(1472), made(SHAPE(118), {TX(3975)})}), listed({Value(0.85), mx_43205, TX(4125)}), listed({Value(1.85), mx_43205, TX(65)}), listed({Value(3.4), mx_43205, TX(4125)}), listed({Value(4.25), mx_43205, TX(1472), made(SHAPE(118), {TX(3975)})})}); f5602(t_43208, TX(2930), t84575, made(SHAPE(209), {Value(dir_43206)})); }); Value hx7_43215 = add(mx_43205, Value((dir_43206 * num(({ const Value t84576[] = {Value(0.38), Value(0.2), Value(nose_43212)}; call(G.mix22_5260, undefined, t84576, uint32_t(3)); }))))); Value hy2_43216 = ({ const Value t84577[] = {Value(1.36), Value(1.6), Value(nose_43212)}; call(G.mix22_5260, undefined, t84577, uint32_t(3)); });
if ((less(t_43208, Value(0.85), 0) || less(t_43208, Value(4.25), 1))) {
(void)({ double t84579 = (num(X_43202) - (dir_43206 * 0.22)); f5603(m3_43214, Value(t84579), Value((Jmin((y02_43203 + 0.06), 1.9) + (0.035 * num(({ const Value t84578[] = {t_43208, Value((less(t_43208, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_5236, undefined, t84578, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_43211)) {
{
(void)({ double t84580 = (num(hy2_43216) - 0.03); f5603(m3_43214, hx7_43215, Value(t84580), made(SHAPE(893), {Value(1.0)})); });
(void)({ const double t84581 = (0.1 + (0.25 * nose_43212)); set(get(m3_43214, NM(663), SITE(53992)), NM(634), Value(t84581), SITE(53993)); t84581; });
(void)({ const double t84582 = (0.06 * nose_43212); set(get(m3_43214, NM(663), SITE(53994)), NM(669), Value(t84582), SITE(53995)); t84582; });
}
} else {
(void)({ double t84583 = (num(X_43202) - (dir_43206 * 0.34)); Value t84584 = add(y_43210, Value(0.14)); f5603(m3_43214, Value(t84583), t84584, made(SHAPE(893), {Value(1.0)})); });
}
}
return made(SHAPE(903), {made(SHAPE(272), {Value(up6_43201)}), Value(up6_43201), listed({m3_43214}), listed({Value(function(w5705, "", 1, {X_43202, y_43210, G17_43200, Value(down5_43209), show4_43211, hx7_43215, Value(dir_43206), hy2_43216, Value(clu_43207), Value(fresh4_43213), Value(nose_43212), t_43208}, 2))})});
}
// function 164170
Value w5744(const Call& c) { (void)c;   const Value dim15_43303 = c.fn->held_()[0];  Value p2_43387 = c[0]; 
(void)({ const Value t85086 = p2_43387; ({ const Value t85087[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t85086, NM(330), SITE(54260), t85087, uint32_t(3)); }); });
(void)({ const Value t85088 = p2_43387; ({ const Value t85089[] = {Value(0.08), Value(0.0), Value(function(w5745, "", 1, {dim15_43303}, 2)), Value((-0.14))}; invoke(t85088, NM(447), SITE(54261), t85089, uint32_t(4)); }); });
return undefined;
}
// function 164177
Value w5746(const Call& c) { (void)c;   const Value dim15_43303 = c.fn->held_()[0];  Value p2_43389 = c[0]; 
(void)({ const Value t85096 = p2_43389; ({ const Value t85097[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t85096, NM(330), SITE(54264), t85097, uint32_t(3)); }); });
for (Walk t85098(listed({Value(0.12), Value(0.66)})); t85098.next();) { Value a2_43390 = t85098.now();
(void)({ const Value t85099 = p2_43389; ({ const Value t85100[] = {a2_43390, Value(0.06), Value(0.055), TX(233)}; invoke(t85099, NM(137), SITE(54265), t85100, uint32_t(4)); }); });
}
(void)({ const Value t85101 = p2_43389; ({ const Value t85102[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t85103[] = {TX(1748)}; call(dim15_43303, undefined, t85103, uint32_t(1)); }), Value(0.02)}; invoke(t85101, NM(198), SITE(54266), t85102, uint32_t(3)); }); });
(void)({ const Value t85104 = p2_43389; ({ const Value t85105[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t85106[] = {TX(1748)}; call(dim15_43303, undefined, t85106, uint32_t(1)); }), Value(0.02)}; invoke(t85104, NM(198), SITE(54267), t85105, uint32_t(3)); }); });
(void)({ const Value t85107 = p2_43389; ({ const Value t85108[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t85109[] = {TX(1748)}; call(dim15_43303, undefined, t85109, uint32_t(1)); }), Value(0.016)}; invoke(t85107, NM(236), SITE(54268), t85108, uint32_t(4)); }); });
{ double n3_43391 = 1.0;
for (; (n3_43391 < 7.0); (n3_43391 = (n3_43391 + 1.0))) {
(void)({ const Value t85111 = p2_43389; ({ const Value t85112[] = {listed({listed({Value((0.04 + (n3_43391 * 0.1))), Value((0.91 - (n3_43391 * 0.017)))}), listed({Value((0.12 + (n3_43391 * 0.075))), Value(0.48)})}), ({ const Value t85113[] = {TX(1748)}; call(dim15_43303, undefined, t85113, uint32_t(1)); }), Value(0.007)}; invoke(t85111, NM(198), SITE(54269), t85112, uint32_t(3)); }); });
} }
(void)({ const Value t85114 = p2_43389; ({ const Value t85115[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t85116[] = {TX(4111)}; call(dim15_43303, undefined, t85116, uint32_t(1)); }), Value(0.026)}; invoke(t85114, NM(198), SITE(54270), t85115, uint32_t(3)); }); });
(void)({ const Value t85117 = p2_43389; ({ const Value t85118[] = {Value(0.3), Value(0.5), Value(function(w5747, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t85117, NM(447), SITE(54271), t85118, uint32_t(5)); }); });
return undefined;
}
// function 164751
Value w5765(const Call& c) { (void)c;   const Value w_43457 = c.fn->held_()[0]; const Value k_43454 = c.fn->held_()[1]; const double top3_43463 = num(c.fn->held_()[2]); const Value X_43455 = c.fn->held_()[3]; const Value P15_43451 = c.fn->held_()[4];  Value p2_43477 = c[0]; 
double L3_43478 = (num(w_43457) / num(k_43454)); double up6_43479 = (top3_43463 / num(k_43454));
{ double y_43480 = 0.2;
for (; (y_43480 < up6_43479); (void)(y_43480 = (y_43480 + 0.16))) {
(void)({ const Value t85499 = p2_43477; ({ const Value t85500[] = {listed({listed({Value(0.0), Value(y_43480)}), listed({Value(L3_43478), Value(y_43480)})}), TX(4253), Value(0.012)}; invoke(t85499, NM(198), SITE(54470), t85500, uint32_t(3)); }); });
} }
{ double a2_43481 = (Jmod((num(({ const Value t85502[] = {get(P15_43451, NM(154), SITE(54471))}; call(X_43455, undefined, t85502, uint32_t(1)); })) / num(k_43454)), 1.2) - 1.2);
for (; (a2_43481 < L3_43478); (void)(a2_43481 = (a2_43481 + 1.2))) {
{
(void)({ const Value t85503 = p2_43477; ({ const Value t85504[] = {Value(a2_43481), Value(0.1), Value(0.07), Value(up6_43479), TX(4254), Value(0.0)}; invoke(t85503, NM(152), SITE(54472), t85504, uint32_t(6)); }); });
(void)({ const Value t85505 = p2_43477; ({ const Value t85506[] = {listed({listed({Value((a2_43481 + 0.07)), Value((0.1 + (up6_43479 * 0.55)))}), listed({Value((a2_43481 + 0.6)), Value(0.1)})}), TX(4254), Value(0.05)}; invoke(t85505, NM(198), SITE(54473), t85506, uint32_t(3)); }); });
}
} }
{ double n3_43482 = 0.0;
for (; (n3_43482 < 5.0); (n3_43482 = (n3_43482 + 1.0))) {
(void)({ const Value t85508 = p2_43477; ({ const Value t85509[] = {Value(Jmod(((n3_43482 * 1.73) + 0.4), L3_43478)), Value((up6_43479 * (0.35 + (0.13 * Jmod(n3_43482, 4.0))))), Value(0.05), Value(0.012), TX(4255), Value(0.0)}; invoke(t85508, NM(152), SITE(54474), t85509, uint32_t(6)); }); });
} }
return undefined;
}
// function 164905
Value w5790(const Call& c) { (void)c;   const Value H6_43462 = c.fn->held_()[0];  Value p2_43526 = c[0]; 
(void)({ const Value t85651 = p2_43526; ({ const Value t85652[] = {Value((-0.02)), Value((-0.02)), Value(0.34), Value(0.44), TX(4303)}; invoke(t85651, NM(152), SITE(54545), t85652, uint32_t(5)); }); });
(void)({ const Value t85653 = p2_43526; ({ const Value t85654[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.4), TX(4304), Value(0.0)}; invoke(t85653, NM(152), SITE(54546), t85654, uint32_t(6)); }); });
(void)({ const Value t85655 = p2_43526; ({ const Value t85656[] = {TX(4305), Value(0.15), Value(0.33), Value(0.055), TX(4111)}; invoke(t85655, NM(147), SITE(54547), t85656, uint32_t(5)); }); });
{ double n3_43527 = 0.0;
for (; (n3_43527 < 6.0); (n3_43527 = (n3_43527 + 1.0))) {
(void)({ const Value t85658 = p2_43526; ({ const Value t85659[] = {listed({listed({Value(0.04), Value((0.28 - (n3_43527 * 0.035)))}), listed({Value((0.26 - (Jmod((n3_43527 * 5.0), 3.0) * 0.03))), Value((0.28 - (n3_43527 * 0.035)))})}), TX(4306), Value(0.005)}; invoke(t85658, NM(198), SITE(54548), t85659, uint32_t(3)); }); });
} }
(void)({ const Value t85660 = p2_43526; ({ const Value t85661[] = {(less(get(H6_43462, NM(1040), SITE(54550)), Value(1.0), 1) ? add(get(H6_43462, NM(1040), SITE(54549)), TX(4307)) : TX(4308)), Value(0.15), Value(0.03), Value(0.05), TX(4286)}; invoke(t85660, NM(147), SITE(54551), t85661, uint32_t(5)); }); });
return undefined;
}
// function 164987
Value w5808(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43452 = c.fn->held_()[0]; const Value H6_43462 = c.fn->held_()[1];  Value p2_43551 = c[0]; 
(void)({ const Value t85772 = p2_43551; ({ const Value t85773[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t85772, NM(330), SITE(54604), t85773, uint32_t(3)); }); });
for (Walk t85774(listed({Value(0.02), Value(0.36), Value(0.7)})); t85774.next();) { Value a2_43556 = t85774.now();
(void)({ const Value t85775 = p2_43551; ({ const Value t85776[] = {a2_43556, Value(0.0), Value(0.08), Value(0.09), TX(4031)}; invoke(t85775, NM(152), SITE(54605), t85776, uint32_t(5)); }); });
}
(void)({ const Value t85777 = p2_43551; ({ const Value t85778[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4095)}; invoke(t85777, NM(152), SITE(54606), t85778, uint32_t(5)); }); });
Value e_43552 = ({ const Value t85779 = get(s2_43452, NM(2278), SITE(54607)); !t85779.none() ? t85779 : Value(7.0); }); const Value t85781 = listOf(({ const Value t85780[] = {e_43552}; call(G.engineSize_1702, undefined, t85780, uint32_t(1)); })); Value W9_43553 = element(t85781, 0.0); Value Hh_43554 = element(t85781, 1.0); double z_43555 = ({ double t85782 = (0.72 / num(W9_43553)); Jmin(Jmin(1.0, t85782), (0.72 / num(Hh_43554))); });
(void)({ const Value t85783 = p2_43551; ({ const Value t85784[] = {Value(0.4), Value(0.12), Value(function(w5809, "", 1, {e_43552}, 2)), Value(0.0), Value(z_43555)}; invoke(t85783, NM(447), SITE(54608), t85784, uint32_t(5)); }); });
(void)({ const Value t85785 = p2_43551; ({ const Value t85786[] = {glue({TX(4332), Value((0.2 + (num(Hh_43554) * z_43555))), TX(3744), Value((0.22 + (num(Hh_43554) * z_43555))), TX(4333), Value((0.2 + (num(Hh_43554) * z_43555))), TX(4334)}), TX(4335), TX(4336), Value(0.006)}; invoke(t85785, NM(232), SITE(54609), t85786, uint32_t(4)); }); });
(void)({ const Value t85787 = p2_43551; ({ const Value t85788[] = {Value(0.62), Value(0.3), Value(function(w5810, "", 1, {}, 2)), Value((-0.08))}; invoke(t85787, NM(447), SITE(54610), t85788, uint32_t(4)); }); });
if (less(lengthOf(get(H6_43462, NM(2025), SITE(54611)), SITE(54612)), Value(1.0), 1)) {
(void)({ const Value t85789 = p2_43551; ({ const Value t85790[] = {glue({TX(4337), Value((num(lengthOf(get(H6_43462, NM(2025), SITE(54613)), SITE(54614))) - 1.0)), TX(4338)}), Value(0.4), Value(0.025), Value(0.036), TX(4043)}; invoke(t85789, NM(147), SITE(54615), t85790, uint32_t(5)); }); });
}
return undefined;
}
// function 166238
Value w5903(const Call& c) { (void)c;     Value p2_43835 = c[0]; 
return ({ const Value t86502 = p2_43835; ({ const Value t86503[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1676), Value(0.035)}; invoke(t86502, NM(270), SITE(55007), t86503, uint32_t(3)); }); });
}
// function 166412
Value w5971(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44035 = c[0]; 
return ({ const Value t86798[] = {p2_44035, Value(0.5)}; call(G.sack_1765, undefined, t86798, uint32_t(2)); });
}
// function 166474
Value w5989(const Call& c) { (void)c;   const Value X_44074 = c.fn->held_()[0]; const bool second3_44083 = truthy(c.fn->held_()[1]); const double s2_44084 = num(c.fn->held_()[2]); const Value t_44082 = c.fn->held_()[3];  Value p_44095 = c[0]; 
return ({ const Value t86892 = p_44095; ({ const Value t86893[] = {X_44074, Value((-0.14)), Value(function(w5990, "", 1, {Value(second3_44083), Value(s2_44084), t_44082}, 2))}; invoke(t86892, NM(447), SITE(55303), t86893, uint32_t(3)); }); });
}
// function 166977
Value w6094(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44505 = c.fn->held_()[0];  Value p2_44514 = c[0]; 
return ({ const Value t87687[] = {p2_44514, made(SHAPE(1011), {Value(less(t_44505, Value(2.18), 1)), Value((less(t_44505, Value(2.1), 0) ? (num(t_44505) * 9.0) : (num(t_44505) * 3.0)))})}; call(G.turbo_1705, undefined, t87687, uint32_t(2)); });
}
// at 167113
Value w6126(const Call& c) { Globals& G = *now_; (void)c;   const double y02_44616 = num(c.fn->held_()[0]); const Value clear2_44617 = c.fn->held_()[1]; const Value c2_44611 = c.fn->held_()[2]; const Value G17_44612 = c.fn->held_()[3]; const Value H1_44615 = c.fn->held_()[4]; const Value H22_44619 = c.fn->held_()[5]; const Value d_44618 = c.fn->held_()[6]; const Value far7_44620 = c.fn->held_()[7]; const Value i1_44613 = c.fn->held_()[8]; const Value i2_44614 = c.fn->held_()[9];  Value t_44627 = c[0]; 
bool a2_44628 = less(t_44627, Value(3.75), 0); Value y_44629 = (a2_44628 ? ({ const Value t87864[] = {Value(y02_44616), clear2_44617, ({ const Value t87865[] = {t_44627, Value(0.3), Value(2.1)}; call(G.S21_5459, undefined, t87865, uint32_t(3)); })}; call(G.mix27_5455, undefined, t87864, uint32_t(3)); }) : ({ const Value t87866[] = {clear2_44617, Value(y02_44616), ({ const Value t87867[] = {t_44627, Value(5.4), Value(7.0)}; call(G.S21_5459, undefined, t87867, uint32_t(3)); })}; call(G.mix27_5455, undefined, t87866, uint32_t(3)); })); double dx_44630 = (a2_44628 ? (1.9 * num(({ const Value t87868[] = {t_44627, Value(2.3), Value(4.0)}; call(G.S21_5459, undefined, t87868, uint32_t(3)); }))) : (less(t_44627, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t87869[] = {t_44627, Value(3.6), Value(5.3)}; call(G.S21_5459, undefined, t87869, uint32_t(3)); })))) : (1.9 * num(({ const Value t87870[] = {t_44627, Value(7.4), Value(9.0)}; call(G.S21_5459, undefined, t87870, uint32_t(3)); }))))); Value h4_44631 = ({ Value t87875 = ({ Obj* t87871 = object(2); copyInto(t87871, G17_44612); t87871->put(NM(215), (a2_44628 ? H1_44615 : H22_44619)); Value{t87871}; }); f6077(c2_44611, t87875, y_44629, dx_44630, (truthy(({ const Value t87874 = ({ const Value t87872[] = {t_44627, Value(0.2), Value(2.1)}; call(G.on8_5460, undefined, t87872, uint32_t(3)); }); truthy(t87874) ? t87874 : ({ const Value t87873[] = {t_44627, Value(5.4), Value(7.0)}; call(G.on8_5460, undefined, t87873, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_44627) * 9.0)))) : 0.0)); }); Value stay_44632 = ({ Value t87876 = get(h4_44631, NM(108), SITE(55896)); add(t87876, Value((num(d_44618) * 0.66))); }); bool run9_44633 = less(t_44627, Value(10.6), 1); Value turn5_44634 = ({ const Value t87877[] = {t_44627, Value(9.7), Value(10.6)}; call(G.on8_5460, undefined, t87877, uint32_t(3)); });
Value m3_44635 = undefined;
if (less(t_44627, Value(8.7), 0)) {
{
(void)(m3_44635 = made(SHAPE(892), {get(c2_44611, NM(936), SITE(55897)), stay_44632, Value((-num(d_44618))), t_44627, (truthy(({ const Value t87880 = ({ const Value t87878[] = {t_44627, Value(0.2), Value(2.1)}; call(G.on8_5460, undefined, t87878, uint32_t(3)); }); truthy(t87880) ? t87880 : ({ const Value t87879[] = {t_44627, Value(5.4), Value(7.0)}; call(G.on8_5460, undefined, t87879, uint32_t(3)); }); })) ? TX(227) : TX(984))}));
if (equal(get(m3_44635, NM(138), SITE(55898)), TX(227))) {
(void)({ Value t87882 = m3_44635; Value t87883 = ({ Value t87881 = get(h4_44631, NM(108), SITE(55899)); add(t87881, Value((num(d_44618) * 0.42))); }); f5603(t87882, t87883, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_44627) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t87885 = ({ const Value t87884[] = {t_44627, Value(2.3), Value(5.3)}; call(G.on8_5460, undefined, t87884, uint32_t(3)); }); truthy(t87885) ? t87885 : Value(less(t_44627, Value(7.4), 1)); }))) {
(void)({ Value t87887 = m3_44635; ({ const double t87886 = (((-num(d_44618)) * dx_44630) * 4.0); set(t87887, NM(136), Value(t87886), SITE(55900)); t87886; }); });
}
}
}
}
if (less(t_44627, Value(8.7), 3)) {
(void)(m3_44635 = ({ const Value t87888[] = {t_44627, c2_44611, far7_44620, d_44618}; call(G.standBack_5472, undefined, t87888, uint32_t(4)); }));
}
Value o_44636 = ({ const Value t87889[] = {t_44627, c2_44611, d_44618}; call(G.onlooker_5473, undefined, t87889, uint32_t(3)); });
double pulse_44637 = (truthy(turn5_44634) ? (std::sin((num(t_44627) * 24.0)) * 0.018) : (run9_44633 ? ({ double t87890 = (std::sin((num(t_44627) * 61.0)) * 0.012); (t87890 * (1.0 + (2.0 * std::exp(((-(num(t_44627) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t87891 = object(7); t87891->put(NM(957), made(SHAPE(911), {Value(less(t_44627, Value(8.7), 0)), Value(less(t_44627, Value(7.15), 0)), Value(pulse_44637), Value(run9_44633)})); t87891->put(NM(2267), Value(less(t_44627, Value(8.7), 0))); t87891->put(NM(1471), listed({TX(842)})); t87891->put(NM(2243), listed({m3_44635, o_44636})); { const Name k_ = nameOf(((std::fabs(dx_44630) > 1.25) ? TX(704) : TX(1475))); t87891->put(k_, (less(t_44627, Value(8.7), 0) ? listed({Value(function(w6127, "", 1, {h4_44631, Value(a2_44628), i1_44613, t_44627, i2_44614, H1_44615, H22_44619, c2_44611, G17_44612}, 2))}) : Value(array()))); } t87891->put(NM(2295), Value(true)); t87891->put(NM(275), (run9_44633 ? made(SHAPE(808), {Value((num(t_44627) - 10.6))}) : null)); Value{t87891}; });
}
// function 167876
Value w6147(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_44705 = c.fn->held_()[0]; const Value told5_44707 = c.fn->held_()[1]; const Value q2_44704 = c.fn->held_()[2];  Value k_44714 = c[0]; 
return ({ const bool t88063 = ((num(n3_44705) - num(({ const Value t88058 = element(told5_44707, k_44714); !t88058.none() ? t88058 : Value((-99.0)); }))) > 5.0); !t88063 ? Value(t88063) : ({ const bool t88062 = !truthy(element(element(G.STORIES3_5490, k_44714), 2.0)); t88062 ? Value(t88062) : ({ const Value t88059 = element(G.STORIES3_5490, k_44714); const Value t88060 = element(t88059, Value(2.0)); ({ const Value t88061[] = {q2_44704}; call(t88060, t88059, t88061, uint32_t(1)); }); }); }); });
}
// function 169860
Value w6242(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45115 = c.fn->held_()[0]; const double B13_45111 = num(c.fn->held_()[1]); const Value d_45104 = c.fn->held_()[2];  Value p2_45134 = c[0]; 
(void)({ const Value t88722 = p2_45134; ({ const Value t88723[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t88722, NM(330), SITE(56513), t88723, uint32_t(3)); }); });
(void)({ const Value t88724 = p2_45134; ({ const Value t88725[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4653), G.INK16_5570, Value(0.012)}; invoke(t88724, NM(152), SITE(56514), t88725, uint32_t(7)); }); });
for (Walk t88726(listed({Value(0.12), Value(0.26), Value(0.4)})); t88726.next();) { Value y_45135 = t88726.now();
(void)({ const Value t88727 = p2_45134; ({ const Value t88728[] = {listed({listed({Value((-0.24)), y_45135}), listed({Value(0.24), y_45135})}), TX(4654), Value(0.012)}; invoke(t88727, NM(198), SITE(56515), t88728, uint32_t(3)); }); });
}
(void)({ const Value t88729 = p2_45134; ({ const Value t88730[] = {TX(4655), Value(0.0), Value(0.3), Value(0.07), TX(4656)}; invoke(t88729, NM(147), SITE(56516), t88730, uint32_t(5)); }); });
(void)({ const Value t88731 = p2_45134; ({ const Value t88732[] = {Value(0.0), Value(0.5), Value(function(w6243, "", 1, {t_45115, Value(B13_45111), d_45104}, 2))}; invoke(t88731, NM(447), SITE(56517), t88732, uint32_t(3)); }); });
if (less(t_45115, Value(B13_45111), 1)) {
(void)({ const Value t88733 = p2_45134; ({ const Value t88734[] = {Value(0.02), Value(0.0), Value(function(w6244, "", 1, {t_45115}, 2))}; invoke(t88733, NM(447), SITE(56518), t88734, uint32_t(3)); }); });
}
return undefined;
}
// CRASH 175571
Value f6278(double held6_45325) { 
return made(SHAPE(1074), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(3980), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4457), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4758), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w6279, "back", 3, {Value(held6_45325)}, 2)), Value(function(w6282, "live", 3, {Value(held6_45325)}, 2)), Value(function(w6284, "over", 1, {Value(held6_45325)}, 2))});
}
// function 178500
Value w6329(const Call& c) { (void)c;   Box* id_45485 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_45483 = c.fn->held_()[1]; Box* box10_45486 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_45484 = c.fn->held_()[3]; const Value set8_45487 = c.fn->held_()[4];  Value e_45495 = c[0]; 
(void)({ const Value t89827 = e_45495; invoke(t89827, NM(2405), SITE(57580), nullptr, uint32_t(0)); });
(void)(id_45485->v = get(e_45495, NM(2406), SITE(57581)));
(void)(box10_45486->v = Value(({ Value t89829 = get(e_45495, NM(2401), SITE(57582)); less(t89829, get(({ const Value t89828 = el2_45483; invoke(t89828, NM(11), SITE(57583), nullptr, uint32_t(0)); }), NM(1925), SITE(57584)), 0); })));
{ try {
(void)({ const Value t89831 = el2_45483; ({ const Value t89832[] = {id_45485->v}; invoke(t89831, NM(2407), SITE(57585), t89832, uint32_t(1)); }); });
}
 catch (Thrown& t89830) { (void)t89830; 
} }
(void)f6328(e_45495, el2_45483, key7_45484, box10_45486, set8_45487);
return undefined;
}
// worry 692
Value w6484(const Call& c) { Globals& G = *now_; (void)c;     Value k_45907 = c[0]; Value v_45908 = c[1]; Value warn_45909 = c[2]; Value alarm_45910 = c[3]; 
return (equal(k_45907, TX(3138)) ? (less(v_45908, Value(15.0), 2) ? get(G.C_30, NM(1126), SITE(59793)) : (less(v_45908, Value(35.0), 2) ? get(G.C_30, NM(36), SITE(59794)) : get(G.C_30, NM(882), SITE(59795)))) : (truthy(({ const Value t91844 = alarm_45910; !truthy(t91844) ? t91844 : Value(less(v_45908, alarm_45910, 3)); })) ? get(G.C_30, NM(1126), SITE(59796)) : (truthy(({ const Value t91843 = warn_45909; !truthy(t91843) ? t91843 : Value(less(v_45908, warn_45909, 3)); })) ? get(G.C_30, NM(36), SITE(59797)) : get(G.C_30, NM(882), SITE(59798)))));
}
// lines 768
Value w6503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_45976 = c[0]; Value t_45977 = c[1]; 
Value B13_45978 = get(self, NM(595), SITE(59901)); double up6_45979 = (truthy(({ const Value t91978 = ({ const bool t91977 = !truthy(B13_45978); !t91977 ? Value(t91977) : get(G.EYE_77, NM(1826), SITE(59902)); }); !truthy(t91978) ? t91978 : get(G.low_60, NM(2413), SITE(59903)); })) ? 37.0 : 0.0); Value w_45980 = get(get(self, NM(77), SITE(59904)), NM(4), SITE(59905)); double h4_45981 = (num(get(get(self, NM(77), SITE(59906)), NM(197), SITE(59907))) - up6_45979); Value one9_45982 = ({ const Value t91980 = ({ const bool t91979 = !!truthy(B13_45978); !t91979 ? Value(t91979) : get(G.low_60, NM(2413), SITE(59908)); }); !truthy(t91980) ? t91980 : Value(less(w_45980, Value(300.0), 1)); }); double cols2_45983 = (truthy(one9_45982) ? 6.0 : (truthy(({ const Value t91981 = B13_45978; !truthy(t91981) ? t91981 : Value(less(w_45980, Value(290.0), 0)); })) ? 3.0 : 4.0)); Value desk_45984 = ({ const Value t91982 = B13_45978; truthy(t91982) ? t91982 : Value(!truthy(call(G.there_61, undefined, nullptr, uint32_t(0)))); }); Value two8_45985 = (truthy(B13_45978) ? Value(0.0) : call(G.eights_72, undefined, nullptr, uint32_t(0))); Value tall2_45986 = ({ const bool t91983 = (!truthy(desk_45984) && !truthy(get(G.EYE_77, NM(1826), SITE(59909)))); !t91983 ? Value(t91983) : call(G.roomy_67, undefined, nullptr, uint32_t(0)); }); const Value t91985 = listOf((truthy(desk_45984) ? listed({Value(((num(w_45980) - ((truthy(one9_45982) ? 11.0 : 14.0) * (cols2_45983 - 1.0))) / cols2_45983)), Value(1.0)}) : (truthy(two8_45985) ? listed({Value(G.COL_71), Value(G.COL_71)}) : ({ const Value t91984[] = {w_45980}; call(G.flanks_74, undefined, t91984, uint32_t(1)); })))); Value fw_45987 = element(t91985, 0.0); Value second3_45988 = element(t91985, 1.0); Value cw_45989 = fw_45987;
if (truthy(({ const double t91986 = up6_45979; !truthy(t91986) ? Value(t91986) : Value(!truthy(get(G.HUD_63, NM(2285), SITE(59910)))); }))) {
{
double l_46003 = (truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0))) ? (num(w_45980) - Jmax(262.0, ({ double t91987 = (num(global(NM(9), SITE(59911))) * 0.335); (t91987 - ((num(global(NM(9), SITE(59912))) - num(w_45980)) / 2.0)); }))) : 0.0); double q2_46004 = ((num(call(G.slim_69, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_46005 = (truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0))) ? (((up6_45979 + h4_45981) - 116.5) - num(call(G.keys_68, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t91988 = x_45976; invoke(t91988, NM(31), SITE(59913), nullptr, uint32_t(0)); });
(void)({ const Value t91989 = TX(1919); set(x_45976, NM(33), t91989, SITE(59914)); t91989; });
(void)({ const double t91990 = (4.0 * num(get(get(self, NM(77), SITE(59915)), NM(232), SITE(59916)))); set(x_45976, NM(34), Value(t91990), SITE(59917)); t91990; });
if (less(get(t_45977, NM(1893), SITE(59918)), Value(99.5), 0)) {
(void)({ const Value t91991 = self; ({ const Value t91992[] = {x_45976, TX(5145), Value(l_46003), Value(y_46005), Value(q2_46004), get(t_45977, NM(1893), SITE(59919))}; invoke(t91991, NM(150), SITE(59920), t91992, uint32_t(6)); }); });
}
if (less(get(t_45977, NM(1900), SITE(59921)), Value(99.5), 0)) {
(void)({ const Value t91993 = self; ({ const Value t91994[] = {x_45976, TX(5146), Value(((l_46003 + q2_46004) + 8.0)), Value(y_46005), Value(q2_46004), get(t_45977, NM(1900), SITE(59922))}; invoke(t91993, NM(150), SITE(59923), t91994, uint32_t(6)); }); });
}
(void)({ const Value t91995 = x_45976; invoke(t91995, NM(38), SITE(59924), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_45989)) {
return undefined;
}
Value front6_45990 = ({ const Value t91996 = get(get(global(NM(5), SITE(59925)), NM(6), SITE(59926)), NM(18), SITE(59927)); ({ const Value t91997[] = {TX(4900)}; invoke(t91996, NM(2393), SITE(59928), t91997, uint32_t(1)); }); }); double B_2_45991 = (truthy(front6_45990) ? 33.0 : 31.0);
if (truthy(({ const Value t91998 = two8_45985; !truthy(t91998) ? t91998 : front6_45990; }))) {
{
double q2_46006 = ((num(cw_45989) - 8.0) / 2.0); double y_46007 = (((h4_45981 - 17.0) - (B_2_45991 * 4.0)) - 6.0);
(void)({ const Value t91999 = x_45976; invoke(t91999, NM(31), SITE(59929), nullptr, uint32_t(0)); });
(void)({ const Value t92000 = TX(1919); set(x_45976, NM(33), t92000, SITE(59930)); t92000; });
(void)({ const double t92001 = (4.0 * num(get(get(self, NM(77), SITE(59931)), NM(232), SITE(59932)))); set(x_45976, NM(34), Value(t92001), SITE(59933)); t92001; });
if (less(get(t_45977, NM(1893), SITE(59934)), Value(99.5), 0)) {
(void)({ const Value t92002 = self; ({ const Value t92003[] = {x_45976, TX(5145), Value(0.0), Value(y_46007), Value(q2_46006), get(t_45977, NM(1893), SITE(59935))}; invoke(t92002, NM(150), SITE(59936), t92003, uint32_t(6)); }); });
}
if (less(get(t_45977, NM(1900), SITE(59937)), Value(99.5), 0)) {
(void)({ const Value t92004 = self; ({ const Value t92005[] = {x_45976, TX(5146), Value((q2_46006 + 8.0)), Value(y_46007), Value(q2_46006), get(t_45977, NM(1900), SITE(59938))}; invoke(t92004, NM(150), SITE(59939), t92005, uint32_t(6)); }); });
}
(void)({ const Value t92006 = x_45976; invoke(t92006, NM(38), SITE(59940), nullptr, uint32_t(0)); });
}
}
double rows4_45992 = (truthy(one9_45982) ? 1.0 : (truthy(desk_45984) ? 2.0 : (truthy(({ const Value t92007 = two8_45985; truthy(t92007) ? t92007 : tall2_45986; })) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_45981 / 36.0))))))); double n3_45993 = ({ double t92009 = (truthy(desk_45984) ? (cols2_45983 * rows4_45992) : (truthy(({ const Value t92008 = two8_45985; truthy(t92008) ? t92008 : second3_45988; })) ? (rows4_45992 * 2.0) : rows4_45992)); Jmin(t92009, num(lengthOf(get(self, NM(154), SITE(59941)), SITE(59942)))); }); double L3_45994 = (truthy(second3_45988) ? std::ceil((n3_45993 / 2.0)) : n3_45993); double side7_45995 = (num(({ const Value t92010 = two8_45985; truthy(t92010) ? t92010 : w_45980; })) - num(cw_45989)); Value squat_45996 = ({ const bool t92012 = ((!truthy(B13_45978) && !truthy(desk_45984)) && !truthy(get(G.EYE_77, NM(1826), SITE(59943)))); !t92012 ? Value(t92012) : ({ const bool t92011 = (rows4_45992 < 4.0); t92011 ? Value(t92011) : tall2_45986; }); }); double ch2_45997 = (truthy(two8_45985) ? B_2_45991 : (truthy(squat_45996) ? (truthy(tall2_45986) ? Jmin((truthy(call(G.lens_66, undefined, nullptr, uint32_t(0))) ? 32.0 : 34.5), (h4_45981 / 4.0)) : ((h4_45981 + 16.0) / 4.0)) : ({ double t92015 = (truthy(B13_45978) ? (truthy(({ const Value t92013 = one9_45982; truthy(t92013) ? t92013 : Value(!truthy(get(G.low_60, NM(2413), SITE(59944)))); })) ? 54.0 : 46.0) : (truthy(desk_45984) ? 47.0 : (truthy(({ const double t92014 = up6_45979; !truthy(t92014) ? Value(t92014) : call(G.roomy_67, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_66, undefined, nullptr, uint32_t(0))) ? 29.8 : 32.5) : 39.0))); Jmin(t92015, ((h4_45981 - (truthy(one9_45982) ? 52.0 : (truthy(B13_45978) ? (truthy(get(G.low_60, NM(2413), SITE(59945))) ? 42.0 : 26.0) : 2.0))) / rows4_45992)); }))); Value fz_45998 = (truthy(one9_45982) ? Value(15.5) : (truthy(desk_45984) ? ({ const Value t92016[] = {Value((num(cw_45989) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t92016, uint32_t(3)); }) : Value(15.5))); double far7_45999 = (truthy(({ const Value t92019 = ({ const bool t92018 = !truthy(desk_45984); !t92018 ? Value(t92018) : get(G.EYE_77, NM(1826), SITE(59948)); }); !truthy(t92019) ? t92019 : call(G.roomy_67, undefined, nullptr, uint32_t(0)); })) ? (num(w_45980) - Jmax(262.0, ({ double t92017 = (num(global(NM(9), SITE(59946))) * 0.335); (t92017 - ((num(global(NM(9), SITE(59947))) - num(w_45980)) / 2.0)); }))) : 0.0); double y02_46000 = (truthy(two8_45985) ? ((h4_45981 - 17.0) - (ch2_45997 * 4.0)) : (truthy(B13_45978) ? (truthy(get(G.HUD_63, NM(233), SITE(59950))) ? (h4_45981 - 2.0) : ((h4_45981 - (ch2_45997 * rows4_45992)) - (truthy(one9_45982) ? 38.0 : (truthy(get(G.low_60, NM(2413), SITE(59949))) ? 22.0 : 0.0)))) : (up6_45979 + (truthy(squat_45996) ? (h4_45981 - (ch2_45997 * (truthy(tall2_45986) ? Jmax(3.0, L3_45994) : 3.0))) : (truthy(({ const double t92020 = up6_45979; !truthy(t92020) ? Value(t92020) : call(G.roomy_67, undefined, nullptr, uint32_t(0)); })) ? (h4_45981 - (ch2_45997 * L3_45994)) : ((h4_45981 - (ch2_45997 * (truthy(desk_45984) ? 2.0 : L3_45994))) / 2.0)))))); Value at15_46001 = (truthy(desk_45984) ? Value(function(w6504, "", 1, {Value(cols2_45983), cw_45989, one9_45982, Value(y02_46000), Value(ch2_45997)}, 2)) : Value(function(w6505, "", 1, {Value(far7_45999), Value(L3_45994), w_45980, cw_45989, Value(n3_45993), Value(up6_45979), Value(h4_45981), Value(side7_45995), Value(y02_46000), Value(ch2_45997)}, 2)));
Value grey_46002 = (truthy(({ const Value t92021 = B13_45978; truthy(t92021) ? t92021 : desk_45984; })) ? TX(5142) : call(G.pastel_78, undefined, nullptr, uint32_t(0)));
(void)({ const Value t92022 = TX(1919); set(x_45976, NM(33), t92022, SITE(59951)); t92022; });
(void)({ const double t92023 = (4.0 * num(get(get(self, NM(77), SITE(59952)), NM(232), SITE(59953)))); set(x_45976, NM(34), Value(t92023), SITE(59954)); t92023; });
if (truthy(({ Value t92025; t92025 = ({ const Value t92026 = B13_45978; if (t92026.none()) goto L92024; get(t92026, NM(957), SITE(59955)); }); L92024: t92025; }))) {
{
double top3_46010 = (truthy(({ const Value t92027 = get(G.low_60, NM(2413), SITE(59956)); !truthy(t92027) ? t92027 : Value(!truthy(get(G.HUD_63, NM(233), SITE(59957)))); })) ? (h4_45981 - 22.0) : (y02_46000 - 21.0));
(void)({ const bool t92028 = false; set(B13_45978, NM(2523), Value(t92028), SITE(59958)); t92028; });
bool full_46011 = ((less(get(G.EYE_77, NM(126), SITE(59959)), Value(0.5), 0) && !truthy(get(G.low_60, NM(2413), SITE(59960)))) && !truthy(get(G.HUD_63, NM(233), SITE(59961)))); Value apart4_46012 = ({ const Value t92029 = get(G.HUD_63, NM(873), SITE(59962)); !truthy(t92029) ? t92029 : Value(!truthy(get(G.low_60, NM(2413), SITE(59963)))); });
bool worn4_46013 = ((full_46011 || less(get(t_45977, NM(1893), SITE(59964)), Value(99.5), 0)) || less(get(t_45977, NM(1900), SITE(59965)), Value(99.5), 0)); const Value t92032 = listOf((truthy(({ const bool t92031 = worn4_46013; !t92031 ? Value(t92031) : get(G.low_60, NM(2413), SITE(59967)); })) ? ({ const Value t92030[] = {get(x_45976, NM(1523), SITE(59966)), Value((top3_46010 + 15.0))}; call(G.nook_65, undefined, t92030, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)}))); Value nl_46014 = element(t92032, 0.0); Value nr_46015 = element(t92032, 1.0);
if ((!truthy(apart4_46012) && (full_46011 || less(get(t_45977, NM(1893), SITE(59968)), Value(99.5), 0)))) {
(void)({ const Value t92033 = B13_45978; ({ const Value t92034[] = {x_45976, nl_46014, Value(top3_46010), TX(5145), ({ const Value t92035 = get(t_45977, NM(1893), SITE(59969)); !t92035.none() ? t92035 : Value(100.0); }), Value(0.0)}; invoke(t92033, NM(2524), SITE(59970), t92034, uint32_t(6)); }); });
}
if ((!truthy(apart4_46012) && (full_46011 || less(get(t_45977, NM(1900), SITE(59971)), Value(99.5), 0)))) {
(void)({ const Value t92036 = B13_45978; ({ const Value t92037[] = {x_45976, Value((num(w_45980) - num(nr_46015))), Value(top3_46010), TX(5146), ({ const Value t92038 = get(t_45977, NM(1900), SITE(59972)); !t92038.none() ? t92038 : Value(100.0); }), Value(1.0)}; invoke(t92036, NM(2524), SITE(59973), t92037, uint32_t(6)); }); });
}
Value L5_46016 = made(SHAPE(1125), {Value(((num(add(w_45980, nl_46014)) - num(nr_46015)) / 2.0)), Value((worn4_46013 ? ((((num(w_45980) - num(nl_46014)) - num(nr_46015)) / 2.0) - 54.0) : (num(w_45980) / 2.0))), Value((top3_46010 + (worn4_46013 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_46012)) {
(void)({ const Value t92039 = B13_45978; ({ const Value t92040[] = {x_45976, t_45977, L5_46016, Value(less(get(B13_45978, NM(638), SITE(59974)), Value(0.0), 1))}; invoke(t92039, NM(273), SITE(59975), t92040, uint32_t(4)); }); });
}
if (truthy(get(G.low_60, NM(2413), SITE(59976)))) {
{
if (truthy(get(G.HUD_63, NM(233), SITE(59977)))) {
{
(void)({ const double t92041 = 0.0; set(B13_45978, NM(1327), Value(t92041), SITE(59978)); t92041; });
(void)({ const Value t92042 = w_45980; set(B13_45978, NM(2525), t92042, SITE(59979)); t92042; });
}
}
(void)({ const Value t92043 = B13_45978; ({ const Value t92044[] = {x_45976, t_45977, ({ Obj* t92045 = object(2); copyInto(t92045, L5_46016); t92045->put(NM(1925), Value((top3_46010 + (truthy(get(G.HUD_63, NM(233), SITE(59980))) ? (worn4_46013 ? (-2.0) : 8.0) : 22.0)))); Value{t92045}; })}; invoke(t92043, NM(538), SITE(59981), t92044, uint32_t(3)); }); });
}
} else {
{
double v_46017 = std::fabs(Jround(num(({ const Value t92046 = get(self, NM(789), SITE(59982)); ({ const Value t92047[] = {TX(1660), Value(({ Value t92049 = ({ const Value t92048 = get(t_45977, NM(1883), SITE(59983)); truthy(t92048) ? t92048 : Value(0.0); }); (num(t92049) * num(get(G.U_21, NM(158), SITE(59984)))); })), Value(300.0), Value(0.0)}; invoke(t92046, NM(53), SITE(59985), t92047, uint32_t(4)); }); })))); double y_46018 = (top3_46010 + 15.0);
if ((less(get(t_45977, NM(1420), SITE(59986)), Value(0.0), 1) && !truthy(({ const Value t92052 = get(G.HUD_63, NM(873), SITE(59987)); !truthy(t92052) ? t92052 : ({ const Value t92050 = get(get(global(NM(5), SITE(59988)), NM(6), SITE(59989)), NM(18), SITE(59990)); ({ const Value t92051[] = {TX(2783)}; invoke(t92050, NM(2393), SITE(59991), t92051, uint32_t(1)); }); }); })))) {
{
(void)({ const Value t92054 = ({ const Value t92053[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t92053, uint32_t(2)); }); set(x_45976, NM(24), t92054, SITE(59992)); t92054; });
Value u_46019 = get(({ const Value t92055 = x_45976; ({ const Value t92056[] = {get(G.U_21, NM(140), SITE(59993))}; invoke(t92055, NM(26), SITE(59994), t92056, uint32_t(1)); }); }), NM(27), SITE(59995));
(void)({ const Value t92058 = ({ const Value t92057[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t92057, uint32_t(2)); }); set(x_45976, NM(24), t92058, SITE(59996)); t92058; });
Value n4_46020 = get(({ const Value t92059 = x_45976; ({ const Value t92060[] = {TX(5147)}; invoke(t92059, NM(26), SITE(59997), t92060, uint32_t(1)); }); }), NM(27), SITE(59998)); double l_46021 = ({ double t92061 = (num(w_45980) / 2.0); (t92061 - (num(add(add(n4_46020, u_46019), Value(36.0))) / 2.0)); });
(void)({ Value t92063 = (equal(get(t_45977, NM(35), SITE(60001)), Value((-1.0))) ? TX(16) : (!truthy(get(t_45977, NM(35), SITE(60000))) ? TX(17) : get(t_45977, NM(35), SITE(59999)))); Value t92064 = ({ const Value t92062[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t92062, uint32_t(2)); }); f4(x_45976, t92063, Value((l_46021 + 8.0)), Value(y_46018), t92064, get(G.C_30, NM(882), SITE(60002)), TX(11)); });
(void)({ Value t92066 = add(Value((l_46021 + 32.0)), n4_46020); Value t92067 = ({ const Value t92065[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t92065, uint32_t(2)); }); f4(x_45976, Value(v_46017), t92066, Value(y_46018), t92067, get(G.C_30, NM(37), SITE(60003)), undefined); });
(void)({ const Value t92068[] = {x_45976, get(G.U_21, NM(140), SITE(60004)), add(Value((l_46021 + 36.0)), n4_46020), Value(y_46018), Value(12.5), get(G.C_30, NM(882), SITE(60005))}; call(G.label_52, undefined, t92068, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_63, NM(873), SITE(60006)))) {
{
(void)({ const Value t92069 = TX(105); set(x_45976, NM(33), t92069, SITE(60007)); t92069; });
(void)({ const double t92070 = 0.0; set(x_45976, NM(34), Value(t92070), SITE(60008)); t92070; });
return undefined;
}
}
(void)({ const double t92071 = ((num(w_45980) / 2.0) - 90.0); set(B13_45978, NM(1327), Value(t92071), SITE(60009)); t92071; });
(void)({ const double t92072 = ((num(w_45980) / 2.0) + 90.0); set(B13_45978, NM(2525), Value(t92072), SITE(60010)); t92072; });
(void)({ const Value t92073 = B13_45978; ({ const Value t92074[] = {x_45976, t_45977, ({ Obj* t92075 = object(2); copyInto(t92075, L5_46016); t92075->put(NM(1925), Value((top3_46010 - 8.0))); Value{t92075}; })}; invoke(t92073, NM(538), SITE(60011), t92074, uint32_t(3)); }); });
}
}
}
}
if ((!truthy(get(G.HUD_63, NM(233), SITE(60012))) && !truthy(({ const double t92076 = up6_45979; !truthy(t92076) ? Value(t92076) : Value(less(get(G.HUD_63, NM(202), SITE(60013)), Value(0.0), 1)); })))) {
(void)({ const Value t92079 = ({ const Value t92077 = get(self, NM(154), SITE(60014)); ({ const Value t92078[] = {Value(0.0), Value(n3_45993)}; invoke(t92077, NM(226), SITE(60015), t92078, uint32_t(2)); }); }); ({ const Value t92080[] = {Value(function(w6506, "", 2, {at15_46001, Value(ch2_45997), t_45977, cw_45989, x_45976, B13_45978, fz_45998, desk_45984, grey_46002, self}, 2))}; invoke(t92079, NM(21), SITE(60016), t92080, uint32_t(1)); }); });
}
(void)({ const double t92081 = 1.0; set(x_45976, NM(45), Value(t92081), SITE(60017)); t92081; });
(void)({ const Value t92082 = TX(105); set(x_45976, NM(33), t92082, SITE(60018)); t92082; });
(void)({ const double t92083 = 0.0; set(x_45976, NM(34), Value(t92083), SITE(60019)); t92083; });
return undefined;
}
// topOf2 1116
Value f6550(Value km_46245, Value U2_46208) { 
return (f6549(U2_46208) ? Value((std::ceil((((num(km_46245) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_46245);
}
// live 1458
Value w6584(const Call& c) { (void)c;   const Value fuel2_46203 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value clamp54_46199 = c.fn->held_()[2]; const Value volt2_46205 = c.fn->held_()[3]; const Value SOFT9_46215 = c.fn->held_()[4];  Value p_46428 = c[0]; Value S37_46429 = c[1]; Value D10_46430 = c[2]; Value v_46431 = c[3]; 
Value t_46432 = get(v_46431, NM(147), SITE(60650));
double y_46433 = (12.0 - (76.0 * num(({ const Value t92996[] = {t_46432, D10_46430}; call(fuel2_46203, undefined, t92996, uint32_t(2)); }))));
(void)({ const Value t92997 = p_46428; ({ const Value t92998[] = {Value(81.0), Value((y_46433 - 1.4)), Value(12.0), Value(2.8), TX(5359)}; invoke(t92997, NM(229), SITE(60651), t92998, uint32_t(5)); }); });
(void)({ const Value t92999 = p_46428; ({ const Value t93000[] = {Value(114.0), Value((-34.0)), ({ const Value t93001[] = {Value(((-44.0) + (88.0 * num(({ const Value t93002[] = {({ const Value t93003[] = {t_46432}; call(volt2_46205, undefined, t93003, uint32_t(1)); })}; call(clamp54_46199, undefined, t93002, uint32_t(1)); })))))}; call(clk2_46197, undefined, t93001, uint32_t(1)); }), TX(990), Value(25.0), Value(1.8), TX(5353), Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t92999, NM(579), SITE(60652), t93000, uint32_t(9)); }); });
(void)({ const Value t93004 = p_46428; ({ const Value t93005[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5360), ({ const Value t93006 = get(v_46431, NM(126), SITE(60653)); !truthy(t93006) ? t93006 : Value(!truthy(get(t_46432, NM(2370), SITE(60654)))); }), TX(5349)}; invoke(t93004, NM(272), SITE(60655), t93005, uint32_t(6)); }); });
(void)f6546(p_46428, get(v_46431, NM(927), SITE(60656)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5353), TX(5361), SOFT9_46215);
(void)({ const Value t93007 = p_46428; ({ const Value t93008[] = {get(v_46431, NM(2566), SITE(60657)), Value((-34.0)), Value(50.4), Value(7.0), TX(5356), made(SHAPE(1158), {Value(1.0), Value(40.0)})}; invoke(t93007, NM(37), SITE(60658), t93008, uint32_t(6)); }); });
(void)({ const Value t93009 = p_46428; ({ const Value t93010[] = {get(v_46431, NM(35), SITE(60659)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t93011 = v_46431; ({ const Value t93012[] = {TX(5353), TX(5362)}; invoke(t93011, NM(254), SITE(60660), t93012, uint32_t(2)); }); }), ({ Obj* t93013 = object(2); copyInto(t93013, SOFT9_46215); t93013->put(NM(2510), Value(18.0)); Value{t93013}; })}; invoke(t93009, NM(2557), SITE(60661), t93010, uint32_t(6)); }); });
(void)({ const Value t93014 = p_46428; ({ const Value t93015[] = {Value((-34.0)), Value((-14.0)), ({ const Value t93016 = p_46428; ({ const Value t93017[] = {S37_46429, get(v_46431, NM(0), SITE(60662))}; invoke(t93016, NM(1411), SITE(60663), t93017, uint32_t(2)); }); }), TX(990), Value(62.0), Value(2.8), TX(5363), Value(12.0)}; invoke(t93014, NM(579), SITE(60664), t93015, uint32_t(8)); }); });
(void)({ const Value t93018 = p_46428; ({ const Value t93019[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5357)}; invoke(t93018, NM(246), SITE(60665), t93019, uint32_t(4)); }); });
return undefined;
}
// live 2017
Value w6621(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_46203 = c.fn->held_()[0]; const Value water5_46202 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value clamp54_46199 = c.fn->held_()[3]; const Value SANS3_46211 = c.fn->held_()[4]; const Value SOFT9_46215 = c.fn->held_()[5]; const Value TOP13_46219 = c.fn->held_()[6]; const Value bodyOf3_46209 = c.fn->held_()[7]; const Value U2_46208 = c.fn->held_()[8];  Value p_46719 = c[0]; Value S37_46720 = c[1]; Value D10_46721 = c[2]; Value v_46722 = c[3]; 
Value t_46723 = get(v_46722, NM(147), SITE(61104)); Value N8_46724 = TX(5528); Value hub2_46725 = TX(1761);
(void)({ const Value t93774 = listed({({ const Value t93772[] = {t_46723, D10_46721}; call(fuel2_46203, undefined, t93772, uint32_t(2)); }), ({ const Value t93773[] = {t_46723}; call(water5_46202, undefined, t93773, uint32_t(1)); })}); ({ const Value t93775[] = {Value(function(w6622, "", 2, {p_46719, clk2_46197, clamp54_46199, N8_46724, hub2_46725, self}, 2))}; invoke(t93774, NM(21), SITE(61105), t93775, uint32_t(1)); }); });
(void)({ const Value t93781 = listed({listed({TX(5518), ({ const Value t93776 = get(v_46722, NM(126), SITE(61106)); !truthy(t93776) ? t93776 : Value(!truthy(get(t_46723, NM(2370), SITE(61107)))); })}), listed({TX(5518), ({ const Value t93779 = ({ const Value t93777 = get(v_46722, NM(126), SITE(61108)); !truthy(t93777) ? t93777 : get(t_46723, NM(2370), SITE(61109)); }); !truthy(t93779) ? t93779 : Value(less(({ const Value t93778 = get(t_46723, NM(2530), SITE(61110)); truthy(t93778) ? t93778 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t93780 = get(v_46722, NM(126), SITE(61111)); !truthy(t93780) ? t93780 : Value(!!truthy(get(t_46723, NM(2571), SITE(61112)))); })}), listed({TX(5518), Value(!!truthy(get(t_46723, NM(579), SITE(61113))))})}); ({ const Value t93782[] = {Value(function(w6623, "", 2, {p_46719}, 2))}; invoke(t93781, NM(21), SITE(61114), t93782, uint32_t(1)); }); });
(void)f6546(p_46719, get(v_46722, NM(927), SITE(61115)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT9_46215);
(void)({ const Value t93783 = p_46719; ({ const Value t93784[] = {get(v_46722, NM(35), SITE(61116)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t93785 = v_46722; ({ const Value t93786[] = {TX(5521), TX(5529)}; invoke(t93785, NM(254), SITE(61117), t93786, uint32_t(2)); }); }), ({ Obj* t93787 = object(2); copyInto(t93787, SANS3_46211); t93787->put(NM(2510), Value(14.0)); Value{t93787}; })}; invoke(t93783, NM(2557), SITE(61118), t93784, uint32_t(6)); }); });
for (Walk t93788(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t93790[] = {Value(((-128.0) + (256.0 * num(f6551(v_46722, f6547(D10_46721, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t93790, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t93791 = p_46719; ({ const Value t93792[] = {S37_46720, get(v_46722, NM(0), SITE(61119))}; invoke(t93791, NM(1411), SITE(61120), t93792, uint32_t(2)); }); })})})); t93788.next();) { const Value t93789 = listOf(t93788.now()); Value X_46733 = element(t93789, 0.0); Value y_46734 = element(t93789, 1.0); Value L3_46735 = element(t93789, 2.0); Value w_46736 = element(t93789, 3.0);
{
(void)({ const Value t93793 = p_46719; ({ const Value t93794[] = {X_46733, y_46734, w_46736, TX(5252), L3_46735, Value(3.0), N8_46724, Value(0.0)}; invoke(t93793, NM(579), SITE(61121), t93794, uint32_t(8)); }); });
(void)({ const Value t93795 = p_46719; ({ const Value t93796[] = {X_46733, y_46734, Value(9.0), hub2_46725}; invoke(t93795, NM(246), SITE(61122), t93796, uint32_t(4)); }); });
(void)({ const Value t93797 = p_46719; ({ const Value t93798[] = {X_46733, y_46734, Value(9.0), Value(0.9), TX(5530)}; invoke(t93797, NM(47), SITE(61123), t93798, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2778
Value w6686(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47203 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value clamp54_46199 = c.fn->held_()[2]; const Value N8_47208 = c.fn->held_()[3]; const Value H6_47209 = c.fn->held_()[4];  Value f3_47210 = c[0]; Value i_47211 = c[1]; 
const Value t94989 = listOf(element(get(self, NM(1182), SITE(61801)), i_47211)); Value x_47212 = element(t94989, 0.0); Value y_47213 = element(t94989, 1.0); double r_47214 = (less(i_47211, Value(3.0), 1) ? 13.4 : (truthy(i_47211) ? 9.2 : 12.6));
(void)({ const Value t94990 = p_47203; ({ const Value t94991[] = {x_47212, y_47213, ({ const Value t94992[] = {Value(((-52.0) + (104.0 * num(({ const Value t94993[] = {f3_47210, Value((-0.03)), Value(1.05)}; call(clamp54_46199, undefined, t94993, uint32_t(3)); })))))}; call(clk2_46197, undefined, t94992, uint32_t(1)); }), TX(5252), Value(r_47214), Value(1.9), N8_47208, Value(3.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t94990, NM(579), SITE(61802), t94991, uint32_t(9)); }); });
(void)({ const Value t94994 = p_47203; ({ const Value t94995[] = {x_47212, y_47213, Value(2.6), H6_47209}; invoke(t94994, NM(246), SITE(61803), t94995, uint32_t(4)); }); });
return undefined;
}
// screw 4217
Value w6779(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47804 = c[0]; Value py2_47805 = c[1]; Value r_47806 = c[2]; Value t96113 = c[3]; if (t96113.undef()) t96113 = Value(0.6); Value a2_47807 = t96113; 
(void)({ const Value t96114 = self; ({ const Value t96115[] = {px3_47804, py2_47805, r_47806, ({ const Value t96116 = self; ({ const Value t96117[] = {px3_47804, py2_47805, r_47806}; invoke(t96116, NM(1745), SITE(62501), t96117, uint32_t(3)); }); })}; invoke(t96114, NM(246), SITE(62502), t96115, uint32_t(4)); }); });
(void)({ const Value t96118 = self; ({ const Value t96119[] = {TX(5816), Value((num(r_47806) * 0.32)), Value((num(px3_47804) - ((std::cos(num(a2_47807)) * num(r_47806)) * 0.7))), Value((num(py2_47805) - ((std::sin(num(a2_47807)) * num(r_47806)) * 0.7))), add(px3_47804, Value(((std::cos(num(a2_47807)) * num(r_47806)) * 0.7))), add(py2_47805, Value(((std::sin(num(a2_47807)) * num(r_47806)) * 0.7)))}; invoke(t96118, NM(48), SITE(62503), t96119, uint32_t(6)); }); });
return undefined;
}
// live 4655
Value w6840(const Call& c) { Globals& G = *now_; (void)c;     Value p_48099 = c[0]; Value S37_48100 = c[1]; Value D10_48101 = c[2]; Value v_48102 = c[3]; 
(void)({ const Value t96771 = p_48099; ({ const Value t96772[] = {get(v_48102, NM(35), SITE(62932)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t96773 = v_48102; ({ const Value t96774[] = {TX(5875), TX(5876)}; invoke(t96773, NM(254), SITE(62933), t96774, uint32_t(2)); }); }), ({ Obj* t96775 = object(2); copyInto(t96775, G.SQUARE_133); t96775->put(NM(2510), Value(27.0)); Value{t96775}; })}; invoke(t96771, NM(2557), SITE(62934), t96772, uint32_t(6)); }); });
(void)({ const Value t96776 = p_48099; ({ const Value t96777[] = {get(v_48102, NM(927), SITE(62935)), Value(32.5), Value(19.5), Value(12.0), TX(5867), ({ Obj* t96778 = object(3); copyInto(t96778, G.SQUARE_133); t96778->put(NM(147), Value(0.15)); t96778->put(NM(2510), Value(37.0)); Value{t96778}; })}; invoke(t96776, NM(2557), SITE(62936), t96777, uint32_t(6)); }); });
(void)({ const Value t96779 = p_48099; ({ const Value t96780[] = {get(v_48102, NM(2566), SITE(62937)), Value(55.0), Value(37.0), Value(7.6), TX(5877), made(SHAPE(1197), {Value(700.0), Value(20.0)})}; invoke(t96779, NM(37), SITE(62938), t96780, uint32_t(6)); }); });
(void)({ const Value t96781 = p_48099; ({ const Value t96782[] = {Value(0.0), Value(1.0), ({ const Value t96783 = p_48099; ({ const Value t96784[] = {S37_48100, get(v_48102, NM(0), SITE(62939))}; invoke(t96783, NM(1411), SITE(62940), t96784, uint32_t(2)); }); }), TX(5223), Value(79.0), Value(6.0), TX(5869), Value(14.0)}; invoke(t96781, NM(579), SITE(62941), t96782, uint32_t(8)); }); });
(void)({ const Value t96785 = p_48099; ({ const Value t96786[] = {Value(0.0), Value(1.0), Value(12.0), TX(5878)}; invoke(t96785, NM(246), SITE(62942), t96786, uint32_t(4)); }); });
(void)({ const Value t96787 = p_48099; ({ const Value t96788[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5879)}; invoke(t96787, NM(47), SITE(62943), t96788, uint32_t(5)); }); });
return undefined;
}
// live 5031
Value w6866(const Call& c) { Globals& G = *now_; (void)c;     Value p_48251 = c[0]; Value S37_48252 = c[1]; Value D10_48253 = c[2]; Value v_48254 = c[3]; 
Value t_48255 = get(v_48254, NM(147), SITE(63291));
(void)({ const Value t97354 = p_48251; ({ const Value t97355[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t97356[] = {t_48255, D10_48253}; call(G.press_122, undefined, t97356, uint32_t(2)); }), TX(5668)}; invoke(t97354, NM(2563), SITE(63292), t97355, uint32_t(7)); }); });
(void)({ const Value t97357 = p_48251; ({ const Value t97358[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t97359[] = {t_48255}; call(G.oilP_118, undefined, t97359, uint32_t(1)); }), TX(5668)}; invoke(t97357, NM(2563), SITE(63293), t97358, uint32_t(7)); }); });
(void)({ const Value t97360 = p_48251; ({ const Value t97361[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t97362[] = {t_48255}; call(G.water_120, undefined, t97362, uint32_t(1)); }), TX(5668)}; invoke(t97360, NM(2563), SITE(63294), t97361, uint32_t(7)); }); });
(void)({ const Value t97363 = p_48251; ({ const Value t97364[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t97365[] = {t_48255, D10_48253}; call(G.fuel_121, undefined, t97365, uint32_t(2)); }), TX(5668)}; invoke(t97363, NM(2563), SITE(63295), t97364, uint32_t(7)); }); });
(void)({ const Value t97366 = p_48251; ({ const Value t97367[] = {get(v_48254, NM(35), SITE(63296)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t97368 = v_48254; ({ const Value t97369[] = {TX(6006), TX(6012)}; invoke(t97368, NM(254), SITE(63297), t97369, uint32_t(2)); }); }), ({ Obj* t97370 = object(2); copyInto(t97370, G.SANS_130); t97370->put(NM(2510), Value(19.0)); Value{t97370}; })}; invoke(t97366, NM(2557), SITE(63298), t97367, uint32_t(6)); }); });
(void)({ const Value t97371 = p_48251; ({ const Value t97372[] = {get(v_48254, NM(927), SITE(63299)), Value(61.0), Value(57.0), Value(13.0), TX(6006), ({ Obj* t97373 = object(2); copyInto(t97373, G.SANS_130); t97373->put(NM(2510), Value(32.0)); Value{t97373}; })}; invoke(t97371, NM(2557), SITE(63300), t97372, uint32_t(6)); }); });
(void)({ const Value t97374 = p_48251; ({ const Value t97375[] = {get(v_48254, NM(2566), SITE(63301)), Value(61.0), Value(69.6), Value(6.4), TX(6009), made(SHAPE(1158), {Value(1.0), Value(32.0)})}; invoke(t97374, NM(37), SITE(63302), t97375, uint32_t(6)); }); });
(void)({ const Value t97376 = p_48251; ({ const Value t97377[] = {Value(50.0), Value(3.0), ({ const Value t97378 = p_48251; ({ const Value t97379[] = {S37_48252, get(v_48254, NM(0), SITE(63303))}; invoke(t97378, NM(1411), SITE(63304), t97379, uint32_t(2)); }); }), TX(5223), Value(79.0), Value(5.0), TX(5668), Value(0.0), made(SHAPE(1207), {TX(6006)})}; invoke(t97376, NM(579), SITE(63305), t97377, uint32_t(9)); }); });
Value x_48256 = get(p_48251, NM(7), SITE(63306));
(void)({ const Value t97380 = p_48251; ({ const Value t97381[] = {Value(50.0), Value(3.0), Value(17.0), TX(6013)}; invoke(t97380, NM(246), SITE(63307), t97381, uint32_t(4)); }); });
(void)({ const Value t97382 = p_48251; ({ const Value t97383[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(6004)}; invoke(t97382, NM(47), SITE(63308), t97383, uint32_t(5)); }); });
(void)({ const Value t97384 = x_48256; invoke(t97384, NM(31), SITE(63309), nullptr, uint32_t(0)); });
(void)({ const Value t97385 = x_48256; ({ const Value t97386[] = {Value(50.0), Value(3.0)}; invoke(t97385, NM(195), SITE(63310), t97386, uint32_t(2)); }); });
(void)({ const Value t97387 = x_48256; ({ const Value t97388[] = {get(D10_48253, NM(380), SITE(63311))}; invoke(t97387, NM(583), SITE(63312), t97388, uint32_t(1)); }); });
(void)({ const Value t97389 = TX(6014); set(x_48256, NM(25), t97389, SITE(63313)); t97389; });
(void)({ const Value t97390 = x_48256; invoke(t97390, NM(174), SITE(63314), nullptr, uint32_t(0)); });
{ double i_48257 = 0.0;
for (; (i_48257 < 3.0); (i_48257 = (i_48257 + 1.0))) {
{
double a2_48258 = (({ double t97392 = i_48257; (t97392 * G.TAU2_99); }) / 3.0); double b_48259 = (a2_48258 + (G.TAU2_99 / 3.0)); double m3_48260 = (a2_48258 + (G.TAU2_99 / 6.0));
if (!truthy(i_48257)) {
(void)({ const Value t97393 = x_48256; ({ const Value t97394[] = {Value((std::cos(a2_48258) * 15.0)), Value((std::sin(a2_48258) * 15.0))}; invoke(t97393, NM(181), SITE(63315), t97394, uint32_t(2)); }); });
}
(void)({ const Value t97395 = x_48256; ({ const Value t97396[] = {Value((std::cos(m3_48260) * 13.0)), Value((std::sin(m3_48260) * 13.0)), Value((std::cos(b_48259) * 15.0)), Value((std::sin(b_48259) * 15.0))}; invoke(t97395, NM(227), SITE(63316), t97396, uint32_t(4)); }); });
}
} }
(void)({ const Value t97397 = x_48256; invoke(t97397, NM(176), SITE(63317), nullptr, uint32_t(0)); });
(void)({ const Value t97398 = x_48256; invoke(t97398, NM(38), SITE(63318), nullptr, uint32_t(0)); });
(void)({ const Value t97399 = p_48251; ({ const Value t97400[] = {Value(50.0), Value(3.0), Value(5.4), TX(6013)}; invoke(t97399, NM(246), SITE(63319), t97400, uint32_t(4)); }); });
(void)({ const Value t97401 = p_48251; ({ const Value t97402[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5856)}; invoke(t97401, NM(47), SITE(63320), t97402, uint32_t(5)); }); });
return undefined;
}
// function 5362
Value w6894(const Call& c) { (void)c;     Value q2_48394 = c[0]; Value i_48395 = c[1]; 
return add(q2_48394, Value((truthy(double(i32(num(i_48395)) & i32(1.0))) ? 3.0 : 2.0)));
}
// function 6022
Value w6957(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_48699 = c.fn->held_()[0]; const Value S37_48700 = c.fn->held_()[1];  Value i_48704 = c[0]; Value f3_48705 = c[1]; 
return ({ const Value t98828 = self; ({ const Value t98829[] = {p_48699, f3_48705, (({ double t98830 = (num(f3_48705) * num(get(S37_48700, NM(303), SITE(64230)))); less(Value(t98830), get(S37_48700, NM(1126), SITE(64231)), 3); }) ? TX(6270) : TX(6271))}; invoke(t98828, NM(1626), SITE(64232), t98829, uint32_t(3)); }); });
}
// back 6251
Value w6988(const Call& c) { (void)c;     Value p_48811 = c[0]; Value S37_48812 = c[1]; Value D10_48813 = c[2]; 
(void)({ const Value t99139 = p_48811; ({ const Value t99140[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6322), TX(6323), Value(21.0)}; invoke(t99139, NM(651), SITE(64443), t99140, uint32_t(8)); }); });
(void)({ const Value t99141 = p_48811; ({ const Value t99142[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6324), Value(1.2)}; invoke(t99141, NM(107), SITE(64444), t99142, uint32_t(8)); }); });
for (Walk t99143(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t99143.next();) { const Value t99144 = listOf(t99143.now()); Value l_48816 = element(t99144, 0.0); Value w_48817 = element(t99144, 1.0);
{
(void)({ const Value t99145 = p_48811; ({ const Value t99146[] = {l_48816, Value((-72.0)), w_48817, Value(144.0), Value(9.0), TX(6325), TX(6326), Value(1.4)}; invoke(t99145, NM(107), SITE(64445), t99146, uint32_t(8)); }); });
(void)({ const Value t99147 = p_48811; ({ const Value t99148[] = {add(l_48816, Value(5.0)), Value((-67.0)), Value((num(w_48817) - 10.0)), Value(134.0), Value(14.0), ({ const Value t99149 = p_48811; ({ const Value t99150[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6327), TX(6328), TX(6327)}; invoke(t99149, NM(1092), SITE(64446), t99150, uint32_t(7)); }); }), TX(6329)}; invoke(t99147, NM(107), SITE(64447), t99148, uint32_t(7)); }); });
(void)({ const Value t99151 = get(p_48811, NM(7), SITE(64448)); invoke(t99151, NM(31), SITE(64449), nullptr, uint32_t(0)); });
(void)({ const Value t99152 = get(p_48811, NM(7), SITE(64450)); invoke(t99152, NM(305), SITE(64451), nullptr, uint32_t(0)); });
(void)({ const double t99153 = 0.35; set(get(p_48811, NM(7), SITE(64452)), NM(45), Value(t99153), SITE(64453)); t99153; });
{ double y_48818 = (-66.0);
for (; (y_48818 < 67.0); (void)(y_48818 = (y_48818 + 2.4))) {
(void)({ const Value t99155 = p_48811; ({ const Value t99156[] = {l_48816, Value(y_48818), w_48817, Value(0.8), TX(14)}; invoke(t99155, NM(229), SITE(64454), t99156, uint32_t(5)); }); });
} }
(void)({ const Value t99157 = get(p_48811, NM(7), SITE(64455)); invoke(t99157, NM(38), SITE(64456), nullptr, uint32_t(0)); });
}
}
double n3_48814 = ({ Value t99158 = get(S37_48812, NM(303), SITE(64457)); (num(t99158) / num(get(S37_48812, NM(2583), SITE(64458)))); }); double e_48815 = ((((108.0 / n3_48814) * num(get(p_48811, NM(158), SITE(64459)))) < 9.6) ? 2.0 : 1.0);
{ double i_48819 = 0.0;
for (; (i_48819 <= n3_48814); (void)(i_48819 = (i_48819 + e_48815))) {
(void)({ const Value t99160 = p_48811; ({ const Value t99161[] = {Value(toStr(Value(({ double t99163 = ({ double t99162 = i_48819; (t99162 * num(get(S37_48812, NM(2583), SITE(64460)))); }); (t99163 / num(get(S37_48812, NM(2560), SITE(64461)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_48819) / n3_48814))), Value(8.4), (({ double t99165 = ({ double t99164 = i_48819; (t99164 * num(get(S37_48812, NM(2583), SITE(64462)))); }); less(Value(t99165), get(S37_48812, NM(1126), SITE(64463)), 3); }) ? TX(6330) : TX(6331)), made(SHAPE(1226), {TX(5663), Value(700.0), TX(9)})}; invoke(t99160, NM(37), SITE(64464), t99161, uint32_t(6)); }); });
} }
(void)({ const Value t99166 = TX(6332); set(get(p_48811, NM(7), SITE(64465)), NM(173), t99166, SITE(64466)); t99166; });
(void)({ const double t99167 = 1.0; set(get(p_48811, NM(7), SITE(64467)), NM(177), Value(t99167), SITE(64468)); t99167; });
(void)({ const Value t99168 = get(p_48811, NM(7), SITE(64469)); ({ const Value t99169[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t99168, NM(378), SITE(64470), t99169, uint32_t(4)); }); });
(void)({ const Value t99170 = p_48811; ({ const Value t99171[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t99172 = get(S37_48812, NM(1126), SITE(64471)); (num(t99172) / num(get(S37_48812, NM(303), SITE(64472)))); })))), TX(6330)}; invoke(t99170, NM(229), SITE(64473), t99171, uint32_t(5)); }); });
return undefined;
}
// constructor 6444
Value w7003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_48883 = c[0]; 
(void)({ const Value t99374 = ({ const Value t99373[] = {el2_48883}; construct(G.Surface_48, t99373, uint32_t(1)); }); set(self, NM(77), t99374, SITE(64605)); t99374; });
(void)({ const Value t99375 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(789), t99375, SITE(64606)); t99375; });
(void)({ const Value t99376 = null; set(self, NM(592), t99376, SITE(64607)); t99376; });
(void)({ const double t99377 = 0.0; set(self, NM(30), Value(t99377), SITE(64608)); t99377; });
(void)({ const double t99385 = ({ const double t99384 = ({ const double t99383 = ({ const double t99382 = ({ const double t99381 = ({ const double t99380 = ({ const double t99379 = ({ const double t99378 = 0.0; set(self, NM(2054), Value(t99378), SITE(64609)); t99378; }); set(self, NM(1470), Value(t99379), SITE(64610)); t99379; }); set(self, NM(380), Value(t99380), SITE(64611)); t99380; }); set(self, NM(861), Value(t99381), SITE(64612)); t99381; }); set(self, NM(2590), Value(t99382), SITE(64613)); t99382; }); set(self, NM(436), Value(t99383), SITE(64614)); t99383; }); set(self, NM(2591), Value(t99384), SITE(64615)); t99384; }); set(self, NM(140), Value(t99385), SITE(64616)); t99385; });
return self;
}
// worn 6764
Value w7030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49062 = c[0]; Value t_49063 = c[1]; 
if (truthy(call(G.eights_72, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
double w_49064 = ((num(call(G.slim_69, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_49065 = (truthy(({ const Value t99858 = call(G.roomy_67, undefined, nullptr, uint32_t(0)); !truthy(t99858) ? t99858 : Value(!truthy(get(G.EYE_77, NM(1826), SITE(65138)))); })) ? 40.0 : 0.0); double y_49066 = (((truthy(({ const double t99859 = hi_49065; !truthy(t99859) ? Value(t99859) : Value(less(get(G.HUD_63, NM(2521), SITE(65141)), Value(6.0), 1)); })) ? 0.0 : ((num(get(get(self, NM(77), SITE(65139)), NM(197), SITE(65140))) - hi_49065) / 4.0)) - 6.0) + hi_49065); double l0_49067 = (truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0))) ? ({ Value t99860 = get(get(self, NM(77), SITE(65142)), NM(4), SITE(65143)); (num(t99860) - num(call(G.slim_69, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at15_49068 = listed({Value(l0_49067), Value(((l0_49067 + w_49064) + 8.0))});
(void)({ const Value t99861 = listed({listed({TX(5145), get(t_49063, NM(1893), SITE(65144))}), listed({TX(5146), get(t_49063, NM(1900), SITE(65145))})}); ({ const Value t99862[] = {Value(function(w7031, "", 2, {x_49062, at15_49068, Value(y_49066), Value(w_49064), self}, 2))}; invoke(t99861, NM(21), SITE(65146), t99862, uint32_t(1)); }); });
return undefined;
}
// function 7509
Value w7127(const Call& c) { (void)c;   const Value n3_49440 = c.fn->held_()[0]; const Value D10_49439 = c.fn->held_()[1];  Value c2_49448 = c[0]; Value j_49449 = c[1]; 
return ({ const bool t100556 = !equal(j_49449, n3_49440); !t100556 ? Value(t100556) : ({ const Value t100555 = ({ const Value t100550 = ({ const Value t100549 = get(c2_49448, NM(2017), SITE(65790)); truthy(t100549) ? t100549 : Value(equal(get(c2_49448, NM(158), SITE(65791)), TX(6433))); }); truthy(t100550) ? t100550 : get(c2_49448, NM(568), SITE(65792)); }); truthy(t100555) ? t100555 : Value(({ double t100554 = ({ double t100553 = ({ Value t100551 = get(c2_49448, NM(7), SITE(65793)); (num(t100551) - num(get(D10_49439, NM(7), SITE(65794)))); }); Jhypot(t100553, ({ Value t100552 = get(c2_49448, NM(8), SITE(65795)); (num(t100552) - num(get(D10_49439, NM(8), SITE(65796)))); })); }); (t100554 > (num(get(D10_49439, NM(152), SITE(65797))) * 0.95)); })); }); });
}
// line 8210
Value w7209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(126), SITE(66833)))) {
return undefined;
}
Value G17_49830 = get(self, NM(1329), SITE(66834)); Value n3_49831 = lengthOf(G17_49830, SITE(66835));
if (less(n3_49831, Value(3.0), 1)) {
{
Value s2_49833 = ({ const Value t101639 = G17_49830; ({ const Value t101640[] = {Value(function(w7210, "", 2, {}, 2)), Value(0.0)}; invoke(t101639, NM(459), SITE(66836), t101640, uint32_t(2)); }); });
Value at15_49834 = undefined; Value chip3_49835 = Value(object());
{ try {
(void)(at15_49834 = ({ const Value t101642 = self; invoke(t101642, NM(538), SITE(66837), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t101641) { (void)t101641; 
} }
{ try {
const Value t101645 = ({ const Value t101644 = self; invoke(t101644, NM(2631), SITE(66838), nullptr, uint32_t(0)); }); needObject(t101645); Value F6_49838 = get(t101645, NM(298), SITE(66839)); Value A3_49839 = get(t101645, NM(1411), SITE(66840)); Value ride6_49840 = get(t101645, NM(1500), SITE(66841)); Value pace5_49841 = get(t101645, NM(500), SITE(66842));
double tex2_49842 = 0.0;
if (truthy(F6_49838)) {
for (Walk t101646(({ const Value t101647 = get(F6_49838, NM(1344), SITE(66843)); invoke(t101647, NM(1319), SITE(66844), nullptr, uint32_t(0)); })); t101646.next();) { Value q2_49843 = t101646.now();
(void)(tex2_49842 = ({ double t101650 = tex2_49842; (t101650 + ({ double t101649 = (({ Value t101648 = get(q2_49843, NM(799), SITE(66845)); (num(t101648) * num(get(q2_49843, NM(215), SITE(66846)))); }) * 4.0); (t101649 * (truthy(get(q2_49843, NM(2669), SITE(66847))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_49835 = made(SHAPE(1252), {({ const Value t101651[] = {({ const Value t101652 = pace5_49841; !t101652.none() ? t101652 : Value(0.0); })}; call(G.r1_204, undefined, t101651, uint32_t(1)); }), (truthy(({ Value t101655; t101655 = ({ const Value t101656 = F6_49838; if (t101656.none()) goto L101654; get(t101656, NM(2245), SITE(66858)); }); L101654: t101655; })) ? listed({get(get(F6_49838, NM(661), SITE(66848)), NM(27), SITE(66849)), get(get(F6_49838, NM(661), SITE(66850)), NM(40), SITE(66851)), get(get(F6_49838, NM(2660), SITE(66852)), NM(2493), SITE(66853)), get(get(F6_49838, NM(2660), SITE(66854)), NM(182), SITE(66855)), get(get(F6_49838, NM(1344), SITE(66856)), NM(192), SITE(66857)), ({ const Value t101653[] = {Value((tex2_49842 / 1000000.0))}; call(G.r1_204, undefined, t101653, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_49839) ? listed({get(get(A3_49839, NM(661), SITE(66859)), NM(27), SITE(66860)), get(get(A3_49839, NM(661), SITE(66861)), NM(40), SITE(66862)), get(get(A3_49839, NM(327), SITE(66863)), NM(2670), SITE(66864)), lengthOf(get(get(A3_49839, NM(1718), SITE(66865)), NM(581), SITE(66866)), SITE(66867)), get(get(get(A3_49839, NM(1718), SITE(66868)), NM(137), SITE(66869)), NM(192), SITE(66870)), get(get(get(A3_49839, NM(1718), SITE(66871)), NM(1417), SITE(66872)), NM(192), SITE(66873)), ({ const Value t101657[] = {Value((num(({ const Value t101658 = get(get(A3_49839, NM(327), SITE(66874)), NM(2671), SITE(66875)); truthy(t101658) ? t101658 : Value(0.0); })) / 1000000.0))}; call(G.r1_204, undefined, t101657, uint32_t(1)); }), Value((truthy(({ Value t101660; t101660 = ({ const Value t101661 = ride6_49840; if (t101661.none()) goto L101659; get(t101661, NM(2451), SITE(66876)); }); L101659: t101660; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t101643) { (void)t101643; 
} }
(void)({ const Value t101662 = self; ({ const Value t101663[] = {({ Obj* t101664 = object(15); t101664->put(NM(158), TX(4504)); t101664->put(NM(53), at15_49834); t101664->put(NM(2672), ({ const Value t101665[] = {Value(((num(n3_49831) / num(s2_49833)) * 1000.0))}; call(G.r1_204, undefined, t101665, uint32_t(1)); })); t101664->put(NM(1668), lengthOf(({ const Value t101666 = G17_49830; ({ const Value t101667[] = {Value(function(w7211, "", 1, {}, 2))}; invoke(t101666, NM(52), SITE(66877), t101667, uint32_t(1)); }); }), SITE(66878))); t101664->put(NM(140), n3_49831); t101664->put(NM(197), ({ const Value t101668 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t101669[] = {Value(function(w7212, "", 3, {G17_49830}, 2))}; invoke(t101668, NM(16), SITE(66879), t101669, uint32_t(1)); }); })); t101664->put(NM(303), Value(Jround(num(({ const Value t101670 = global(NM(14), SITE(66880)); ({ Arr* t101671 = array(1); spread(t101671, G17_49830); const Value t101671r = invoke(t101670, NM(303), SITE(66881), t101671->a, uint32_t(t101671->n)); keep(t101671); t101671r; }); }))))); t101664->put(NM(119), listed({({ const Value t101672[] = {get(self, NM(119), SITE(66882)), Value(0.5)}; call(G.mid_205, undefined, t101672, uint32_t(2)); }), ({ const Value t101673[] = {get(self, NM(119), SITE(66883)), Value(0.95)}; call(G.mid_205, undefined, t101673, uint32_t(2)); }), ({ const Value t101674[] = {get(self, NM(119), SITE(66884)), Value(1.0)}; call(G.mid_205, undefined, t101674, uint32_t(2)); })})); t101664->put(NM(560), ({ const Value t101675 = global(NM(50), SITE(66885)); ({ const Value t101676[] = {({ const Value t101679 = ({ const Value t101677 = global(NM(50), SITE(66886)); ({ const Value t101678[] = {get(self, NM(560), SITE(66887))}; invoke(t101677, NM(51), SITE(66888), t101678, uint32_t(1)); }); }); ({ const Value t101680[] = {Value(function(w7214, "", 1, {self}, 2))}; invoke(t101679, NM(16), SITE(66889), t101680, uint32_t(1)); }); })}; invoke(t101675, NM(1111), SITE(66890), t101676, uint32_t(1)); }); })); t101664->put(NM(2622), (truthy(lengthOf(get(self, NM(2622), SITE(66893)), SITE(66894))) ? listed({({ const Value t101681[] = {get(self, NM(2622), SITE(66891)), Value(0.5)}; call(G.mid_205, undefined, t101681, uint32_t(2)); }), ({ const Value t101682[] = {get(self, NM(2622), SITE(66892)), Value(1.0)}; call(G.mid_205, undefined, t101682, uint32_t(2)); })}) : Value(0.0))); t101664->put(NM(571), get(self, NM(571), SITE(66895))); t101664->put(NM(665), ({ const Value t101683[] = {Value((num(get(self, NM(665), SITE(66896))) / 1000000.0))}; call(G.r1_204, undefined, t101683, uint32_t(1)); })); t101664->put(NM(2623), get(self, NM(2623), SITE(66897))); t101664->put(NM(975), get(self, NM(975), SITE(66898))); copyInto(t101664, chip3_49835); Value{t101664}; })}; invoke(t101662, NM(2), SITE(66899), t101663, uint32_t(1)); }); });
}
}
Value held6_49832 = get(self, NM(1470), SITE(66900));
(void)({ const Value t101684 = self; invoke(t101684, NM(193), SITE(66901), nullptr, uint32_t(0)); });
(void)({ const Value t101685 = held6_49832; set(self, NM(1470), t101685, SITE(66902)); t101685; });
return undefined;
}
// function 8277
Value w7224(const Call& c) { (void)c;     Value a2_49861 = c[0]; Value b_49862 = c[1]; 
return Value((num(a2_49861) - num(b_49862)));
}
// colourOf 10391
Value w7392(const Call& c) { Globals& G = *now_; (void)c;     Value f3_50690 = c[0]; 
if (!equal(Value(kindOf(f3_50690)), TX(104))) {
return ({ const Value t103187[] = {f3_50690}; call(G.parse_414, undefined, t103187, uint32_t(1)); });
}
Value q2_50691 = ({ const Value t103188 = G.KNOWN_412; ({ const Value t103189[] = {f3_50690}; invoke(t103188, NM(191), SITE(68033), t103189, uint32_t(1)); }); });
if (!truthy(q2_50691)) {
{
if (less(get(G.KNOWN_412, NM(192), SITE(68034)), Value(4000.0), 1)) {
(void)({ const Value t103190 = G.KNOWN_412; invoke(t103190, NM(193), SITE(68035), nullptr, uint32_t(0)); });
}
(void)({ const Value t103191 = G.KNOWN_412; ({ const Value t103192[] = {f3_50690, (q2_50691 = ({ const Value t103193[] = {f3_50690}; call(G.parse_414, undefined, t103193, uint32_t(1)); }))}; invoke(t103191, NM(194), SITE(68036), t103192, uint32_t(2)); }); });
}
}
return q2_50691;
}
// X 11814
Value f7466(Value a2_50968, Value x_50960, Value m3_50962, Value dir_50964) { 
return add(x_50960, Value(((num(a2_50968) * num(m3_50962)) * num(dir_50964))));
}
Value w7466(const Call& c) { (void)c; const Value x_50960 = c.fn->held_()[0]; const Value m3_50962 = c.fn->held_()[1]; const Value dir_50964 = c.fn->held_()[2]; return Value(f7466(c[0], x_50960, m3_50962, dir_50964)); }
// function 13032
Value w7582(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51641 = c.fn->held_()[0]; const Value i_51642 = c.fn->held_()[1];  Value z_51643 = c[0]; 
(void)({ const Value t105359[] = {K_51641, add(get(i_51642, NM(77), SITE(69507)), Value(40.0)), z_51643, TX(1002), TX(6526)}; call(G.cab_557, undefined, t105359, uint32_t(5)); });
for (Walk t105360(listed({Value(0.0), Value(1.0)})); t105360.next();) { Value e_51644 = t105360.now();
{
Value P15_51645 = f128(K_51641, made(SHAPE(38), {({ const Value t105361 = K_51641; ({ const Value t105362[] = {Value(({ double t105363 = (num(get(i_51642, NM(77), SITE(69508))) - 40.0); (t105363 + (num(e_51644) * 26.0)); })), z_51643}; invoke(t105361, NM(311), SITE(69509), t105362, uint32_t(2)); }); }), add(({ const Value t105364 = K_51641; ({ const Value t105365[] = {({ const Value t105366 = get(K_51641, NM(78), SITE(69510)); ({ const Value t105367[] = {Value(({ double t105368 = (num(get(i_51642, NM(77), SITE(69511))) - 40.0); (t105368 + (num(e_51644) * 26.0)); })), z_51643}; invoke(t105366, NM(53), SITE(69512), t105367, uint32_t(2)); }); }), z_51643}; invoke(t105364, NM(312), SITE(69513), t105365, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t105369 = get(K_51641, NM(196), SITE(69514)); (num(t105369) / num(add(z_51643, get(K_51641, NM(300), SITE(69515))))); })), ({ const Value t105370[] = {K_51641, z_51643}; call(G.matAt_541, undefined, t105370, uint32_t(2)); }), ({ const Value t105371 = K_51641; ({ const Value t105372[] = {get(K_51641, NM(48), SITE(69516)), Value(0.5)}; invoke(t105371, NM(248), SITE(69517), t105372, uint32_t(2)); }); }), Value(function(w7583, "r", 1, {i_51642, e_51644}, 2))}), undefined);
(void)({ const Value t105373 = P15_51645; ({ const Value t105374[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t105373, NM(107), SITE(69518), t105374, uint32_t(5)); }); });
(void)({ const Value t105375 = P15_51645; ({ const Value t105376[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t105377 = K_51641; ({ const Value t105378[] = {({ const Value t105379 = K_51641; ({ const Value t105380[] = {({ const Value t105381 = get(K_51641, NM(186), SITE(69519)); ({ const Value t105382[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t105381, NM(282), SITE(69520), t105382, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t105383 = get(K_51641, NM(186), SITE(69521)); ({ const Value t105384[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t105383, NM(126), SITE(69522), t105384, uint32_t(4)); }); }))))}; invoke(t105379, NM(249), SITE(69523), t105380, uint32_t(3)); }); })}; invoke(t105377, NM(248), SITE(69524), t105378, uint32_t(1)); }); })}; invoke(t105375, NM(107), SITE(69525), t105376, uint32_t(5)); }); });
(void)({ const Value t105385 = P15_51645; ({ const Value t105386[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t105385, NM(260), SITE(69526), t105386, uint32_t(2)); }); });
(void)({ const Value t105387 = P15_51645; ({ const Value t105388[] = {(truthy(e_51644) ? TX(6527) : TX(6528)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t105387, NM(37), SITE(69527), t105388, uint32_t(4)); }); });
}
}
return undefined;
}
// function 13781
Value w7685(const Call& c) { (void)c;     Value __52116 = c[0]; Value e_52117 = c[1]; 
return listed({listed({Value(((-4.2) + (num(e_52117) * 0.6))), Value(3.05)}), listed({Value(((-4.2) + (num(e_52117) * 0.6))), Value(3.9)})});
}
// function 15046
Value w7786(const Call& c) { (void)c;   const Value T5_52698 = c.fn->held_()[0];  Value a2_52700 = c[0]; 
return ({ const Value t108228 = T5_52698; ({ const Value t108229[] = {a2_52700}; invoke(t108228, NM(176), SITE(71434), t108229, uint32_t(1)); }); });
}
// furnace 16063
Value w7836(const Call& c) { Globals& G = *now_; (void)c;     Value K_53115 = c[0]; Value i_53116 = c[1]; Value T5_53117 = c[2]; 
Value P15_53118 = f128(K_53115, T5_53117, made(SHAPE(1309), {Value((less(({ const Value t109642 = T5_53117; ({ const Value t109643[] = {Value(1.0)}; invoke(t109642, NM(152), SITE(72493), t109643, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_53119 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_53120 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t109644(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t109644.next();) { const Value t109645 = listOf(t109644.now()); Value a2_53121 = element(t109645, 0.0); Value h4_53122 = element(t109645, 1.0);
(void)({ const Value t109646 = P15_53118; ({ const Value t109647[] = {a2_53121, Value(0.0), Value(6.4), h4_53122, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t109646, NM(270), SITE(72494), t109647, uint32_t(6)); }); });
}
for (Walk t109648(listed({Value((-44.0)), Value(14.0)})); t109648.next();) { Value a2_53123 = t109648.now();
{
{ double e_53124 = 0.0;
for (; (e_53124 < 3.0); (e_53124 = (e_53124 + 1.0))) {
{
(void)({ const Value t109650 = P15_53118; ({ const Value t109651[] = {Value(({ double t109652 = (num(a2_53123) - 15.0); (t109652 + (e_53124 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_53119}; invoke(t109650, NM(270), SITE(72495), t109651, uint32_t(5)); }); });
(void)({ const Value t109653 = P15_53118; ({ const Value t109654[] = {listed({listed({Value(({ double t109655 = (num(a2_53123) - 15.0); (t109655 + (e_53124 * 8.4)); })), Value(31.0)}), listed({Value(({ double t109656 = (num(a2_53123) - 13.4); (t109656 + (e_53124 * 8.4)); })), Value(34.6)}), listed({Value(({ double t109657 = (num(a2_53123) - 9.4); (t109657 + (e_53124 * 8.4)); })), Value(34.6)}), listed({Value(({ double t109658 = (num(a2_53123) - 7.8); (t109658 + (e_53124 * 8.4)); })), Value(31.0)})}), rust2_53119}; invoke(t109653, NM(260), SITE(72496), t109654, uint32_t(2)); }); });
}
} }
(void)({ const Value t109659 = P15_53118; ({ const Value t109660[] = {listed({listed({add(a2_53123, Value(14.0)), Value(0.0)}), listed({add(a2_53123, Value(12.0)), Value(13.0)}), listed({add(a2_53123, Value(14.4)), Value(34.0)}), listed({add(a2_53123, Value(24.6)), Value(34.0)}), listed({add(a2_53123, Value(27.0)), Value(13.0)}), listed({add(a2_53123, Value(25.0)), Value(0.0)})}), dark5_53120}; invoke(t109659, NM(260), SITE(72497), t109660, uint32_t(2)); }); });
(void)({ const Value t109661 = P15_53118; ({ const Value t109662[] = {listed({listed({add(a2_53123, Value(11.0)), Value(0.0)}), listed({add(a2_53123, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_53123, Value(28.0)), Value(0.0)}), listed({add(a2_53123, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t109661, NM(271), SITE(72498), t109662, uint32_t(5)); }); });
(void)({ const Value t109663 = P15_53118; ({ const Value t109664[] = {listed({listed({listed({add(a2_53123, Value(9.0)), Value(58.0)}), listed({add(a2_53123, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_53123, Value(9.0)), Value(38.0)}), listed({add(a2_53123, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_53123, Value(15.0)), Value(34.0)}), listed({add(a2_53123, Value(15.0)), Value(66.0)}), listed({add(a2_53123, Value(24.0)), Value(66.0)}), listed({add(a2_53123, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_53123, Value(24.0)), Value(66.0)}), listed({Value((num(a2_53123) - 18.0)), Value(38.0)}), listed({Value((num(a2_53123) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T5_53117, NM(250), SITE(72499))))))}; invoke(t109663, NM(261), SITE(72500), t109664, uint32_t(3)); }); });
(void)({ const Value t109665 = P15_53118; ({ const Value t109666[] = {add(a2_53123, Value(13.0)), Value(48.0), Value((num(a2_53123) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t109665, NM(262), SITE(72501), t109666, uint32_t(6)); }); });
}
}
(void)({ const Value t109667 = P15_53118; ({ const Value t109668[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_424}; invoke(t109667, NM(107), SITE(72502), t109668, uint32_t(5)); }); });
(void)({ const Value t109669 = P15_53118; ({ const Value t109670[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_53116, NM(131), SITE(72503))}; invoke(t109669, NM(269), SITE(72504), t109670, uint32_t(9)); }); });
(void)({ const Value t109671 = P15_53118; ({ const Value t109672[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_424}; invoke(t109671, NM(107), SITE(72505), t109672, uint32_t(5)); }); });
(void)({ const Value t109673 = P15_53118; ({ const Value t109674[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T5_53117, NM(250), SITE(72506))))))}; invoke(t109673, NM(261), SITE(72507), t109674, uint32_t(3)); }); });
for (Walk t109675(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t109675.next();) { const Value t109676 = listOf(t109675.now()); Value a2_53125 = element(t109676, 0.0); Value b_53126 = element(t109676, 1.0); Value q2_53127 = element(t109676, 2.0);
(void)({ const Value t109677 = P15_53118; ({ const Value t109678[] = {a2_53125, b_53126, Value(34.0), q2_53127, Value(0.5), Value(0.3)}; invoke(t109677, NM(274), SITE(72508), t109678, uint32_t(6)); }); });
}
return undefined;
}
// settlement 16122
Value w7840(const Call& c) { Globals& G = *now_; (void)c;     Value K_53149 = c[0]; Value i_53150 = c[1]; Value T5_53151 = c[2]; 
double n3_53152 = (4.0 + double(i32((num(({ const Value t109761 = T5_53151; ({ const Value t109762[] = {Value(1.0)}; invoke(t109761, NM(152), SITE(72567), t109762, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_53153 = double(i32((num(({ const Value t109763 = T5_53151; ({ const Value t109764[] = {Value(2.0)}; invoke(t109763, NM(152), SITE(72568), t109764, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_53154 = 0.0;
for (; (e_53154 < n3_53152); (e_53154 = (e_53154 + 1.0))) {
{
Value P15_53155 = f128(K_53149, T5_53151, made(SHAPE(1311), {Value(((e_53154 - (n3_53152 / 2.0)) * 16.5)), Value(1.0)})); Value s2_53156 = ({ Value t109766 = get(i_53150, NM(131), SITE(72569)); add(t109766, Value((e_53154 * 7.0))); }); Value wall5_53157 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_53153);
(void)({ const Value t109767 = P15_53155; ({ const Value t109768[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall5_53157, G.TILE_426, Value(1.6)}; invoke(t109767, NM(90), SITE(72570), t109768, uint32_t(8)); }); });
(void)({ const Value t109769 = P15_53155; ({ const Value t109770[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_53153) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall5_53157)}; invoke(t109769, NM(260), SITE(72571), t109770, uint32_t(2)); }); });
(void)({ const Value t109771 = P15_53155; ({ const Value t109772[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_53156, made(SHAPE(31), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t109771, NM(269), SITE(72572), t109772, uint32_t(10)); }); });
(void)({ const Value t109773 = P15_53155; ({ const Value t109774[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_53156, Value(1.0))}; invoke(t109773, NM(269), SITE(72573), t109774, uint32_t(9)); }); });
(void)({ const Value t109775 = P15_53155; ({ const Value t109776[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t109775, NM(107), SITE(72574), t109776, uint32_t(5)); }); });
(void)({ const Value t109777 = P15_53155; ({ const Value t109778[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t109777, NM(107), SITE(72575), t109778, uint32_t(5)); }); });
if ((less(({ const Value t109779[] = {s2_53156, Value(3.0)}; call(G.hash_228, undefined, t109779, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_53149, NM(258), SITE(72576))))) {
(void)({ const Value t109780 = P15_53155; ({ const Value t109781[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t109782[] = {get(get(K_53149, NM(145), SITE(72577)), NM(129), SITE(72578)), Value(14.0), Value(6.0)}; call(G.ease_227, undefined, t109782, uint32_t(3)); })))), Value(5.0)}; invoke(t109780, NM(275), SITE(72579), t109781, uint32_t(7)); }); });
}
if (less(get(T5_53151, NM(250), SITE(72580)), Value(1.6), 1)) {
(void)({ const Value t109783 = P15_53155; ({ const Value t109784[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t109783, NM(260), SITE(72581), t109784, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 17077
Value w7897(const Call& c) { Globals& G = *now_; (void)c;     Value K_53681 = c[0]; Value i_53682 = c[1]; Value T5_53683 = c[2]; 
Value g_53684 = ({ const Value t111463 = K_53681; ({ const Value t111464[] = {Value(0.5), get(T5_53683, NM(250), SITE(73590))}; invoke(t111463, NM(30), SITE(73591), t111464, uint32_t(2)); }); }); double m3_53685 = (num(get(T5_53683, NM(250), SITE(73592))) * num(g_53684)); double n3_53686 = (9.0 + double(i32((num(({ const Value t111465 = T5_53683; ({ const Value t111466[] = {Value(1.0)}; invoke(t111465, NM(152), SITE(73593), t111466, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_53687 = ({ const Value t111467[] = {K_53681, i_53682}; call(G.regionAt_681, undefined, t111467, uint32_t(2)); }); Value l_53688 = Value(array());
{ double e_53692 = 0.0;
for (; (e_53692 < n3_53686); (e_53692 = (e_53692 + 1.0))) {
{
double back5_53693 = double(i32(e_53692) & i32(1.0)); double a2_53694 = ({ double t111471 = ((e_53692 - (n3_53686 / 2.0)) * 10.5); (t111471 + (4.0 * (num(({ const Value t111469 = T5_53683; ({ const Value t111470[] = {Value(2.0), Value(e_53692)}; invoke(t111469, NM(152), SITE(73594), t111470, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back5_53693) && (a2_53694 > (-14.0))) && (a2_53694 < 24.0))) {
continue;
}
(void)({ const Value t111472 = l_53688; ({ const Value t111473[] = {listed({Value(a2_53694), Value((truthy(back5_53693) ? 3.4 : 0.0)), Value(e_53692)})}; invoke(t111472, NM(2), SITE(73595), t111473, uint32_t(1)); }); });
}
} }
(void)({ const Value t111474 = l_53688; ({ const Value t111475[] = {Value(function(w7898, "", 2, {}, 2))}; invoke(t111474, NM(67), SITE(73596), t111475, uint32_t(1)); }); });
Value P15_53689 = f128(K_53681, T5_53683, made(SHAPE(844), {g_53684})); Value P1_53690 = f128(K_53681, T5_53683, made(SHAPE(1310), {g_53684, Value(1.6)})); Value house7_53691 = Value(function(w7899, "house7", 1, {K_53681, T5_53683, Value(m3_53685), i_53682}, 2));
(void)({ const Value t111476 = P15_53689; ({ const Value t111477[] = {listed({listed({Value((((-n3_53686) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_53686) * 5.6)), Value(3.6)}), listed({Value((n3_53686 * 5.6)), Value(3.6)}), listed({Value(((n3_53686 * 5.6) + 16.0)), Value((-2.0))})}), get(T5_53683, NM(1313), SITE(73597)), Value(false)}; invoke(t111476, NM(260), SITE(73598), t111477, uint32_t(3)); }); });
(void)({ const Value t111478 = P15_53689; ({ const Value t111479[] = {Value((((-n3_53686) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(86), Value(Jmod(num(get(i_53682, NM(131), SITE(73599))), 5.0))}; invoke(t111478, NM(276), SITE(73600), t111479, uint32_t(5)); }); });
for (Walk t111480(l_53688); t111480.next();) { Value q2_53700 = t111480.now();
if (truthy(element(q2_53700, 1.0))) {
(void)({ const Value t111481[] = {q2_53700}; call(house7_53691, undefined, t111481, uint32_t(1)); });
}
}
{ double e_53701 = 0.0;
for (; (e_53701 < 3.0); (e_53701 = (e_53701 + 1.0))) {
(void)({ const Value t111483 = P15_53689; ({ const Value t111484[] = {Value(({ double t111487 = (((-n3_53686) * 4.0) + ((e_53701 * n3_53686) * 3.7)); (t111487 + (6.0 * num(({ const Value t111485 = T5_53683; ({ const Value t111486[] = {Value(7.0), Value(e_53701)}; invoke(t111485, NM(152), SITE(73601), t111486, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t111488 = T5_53683; ({ const Value t111489[] = {Value(8.0), Value(e_53701)}; invoke(t111488, NM(152), SITE(73602), t111489, uint32_t(2)); }); }))))), TX(86), Value(({ double t111490 = e_53701; (t111490 + Jmod(num(get(i_53682, NM(131), SITE(73603))), 4.0)); }))}; invoke(t111483, NM(276), SITE(73604), t111484, uint32_t(5)); }); });
} }
(void)({ const Value t111491 = P1_53690; ({ const Value t111492[] = {Value((-6.0)), Value(function(w7900, "", 0, {P1_53690, i_53682, type_53687}, 2))}; invoke(t111491, NM(257), SITE(73605), t111492, uint32_t(2)); }); });
for (Walk t111493(l_53688); t111493.next();) { Value q2_53702 = t111493.now();
if (!truthy(element(q2_53702, 1.0))) {
(void)({ const Value t111494[] = {q2_53702}; call(house7_53691, undefined, t111494, uint32_t(1)); });
}
}
(void)({ const Value t111495 = P15_53689; ({ const Value t111496[] = {Value(((n3_53686 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(86), Value(3.0)}; invoke(t111495, NM(276), SITE(73606), t111496, uint32_t(5)); }); });
return undefined;
}
// tinged 20536
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54876 = c[0]; Value t_54877 = c[1]; 
Value q2_54878 = (less(t_54877, Value(0.0), 1) ? G.DRY2_792 : G.FULL_793); double u_54879 = Jmin(1.0, std::fabs(num(t_54877)));
double g_54880 = ({ Value t114267 = element(c2_54876, 1.0); (num(t114267) * num(({ const Value t114266[] = {Value(1.0), element(q2_54878, 1.0), Value(u_54879)}; call(G.mix3_225, undefined, t114266, uint32_t(3)); }))); });
return listed({Value(({ Value t114269 = element(c2_54876, 0.0); (num(t114269) * num(({ const Value t114268[] = {Value(1.0), element(q2_54878, 0.0), Value(u_54879)}; call(G.mix3_225, undefined, t114268, uint32_t(3)); }))); })), Value(g_54880), Value((less(t_54877, Value(0.0), 1) ? ({ double t114274 = ({ Value t114271 = element(c2_54876, 2.0); (num(t114271) * num(({ const Value t114270[] = {Value(1.0), element(q2_54878, 2.0), Value(u_54879)}; call(G.mix3_225, undefined, t114270, uint32_t(3)); }))); }); Jmin(t114274, ({ double t114273 = (G.STRAW_794 * g_54880); Jmax(t114273, ({ double t114272 = (num(element(c2_54876, 2.0)) * g_54880); (t114272 / num(element(c2_54876, 1.0))); })); })); }) : ({ Value t114276 = element(c2_54876, 2.0); (num(t114276) * num(({ const Value t114275[] = {Value(1.0), element(q2_54878, 2.0), Value(u_54879)}; call(G.mix3_225, undefined, t114275, uint32_t(3)); }))); })))});
}
// mown 20542
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value id_54881 = c[0]; Value c2_54882 = c[1]; Value doy_54883 = c[2]; Value die2_54884 = c[3]; Value die22_54885 = c[4]; 
Value l_54886 = element(G.CUTS_796, id_54881);
if ((!truthy(l_54886) || less(die22_54885, Value(0.75), 1))) {
return c2_54882;
}
Value grass3_54887 = ({ const Value t114277[] = {Value(({ Value t114279 = element(c2_54882, 1.0); (num(t114279) - ({ Value t114278 = element(c2_54882, 0.0); Jmax(num(t114278), num(element(c2_54882, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_227, undefined, t114277, uint32_t(3)); });
if (!truthy(grass3_54887)) {
return c2_54882;
}
double age2_54888 = 99.0;
for (Walk t114280(l_54886); t114280.next();) { Value d_54890 = t114280.now();
{
double a2_54891 = ({ double t114281 = (num(doy_54883) - num(d_54890)); (t114281 - (28.0 * (num(die2_54884) - 0.5))); });
if ((a2_54891 >= 0.0)) {
(void)(age2_54888 = Jmin(age2_54888, a2_54891));
}
}
}
double k_54889 = ({ double t114283 = (0.82 * num(grass3_54887)); (t114283 * (1.0 - num(({ const Value t114282[] = {Value(age2_54888), Value(5.0), Value(24.0)}; call(G.ease_227, undefined, t114282, uint32_t(3)); })))); });
return ((k_54889 > 0.01) ? listed({Value((num(element(c2_54882, 0.0)) * (1.0 + (0.52 * k_54889)))), Value((num(element(c2_54882, 1.0)) * (1.0 + (0.27 * k_54889)))), Value(({ double t114285 = (num(element(c2_54882, 2.0)) * (1.0 + (0.72 * k_54889))); Jmin(t114285, ({ Value t114284 = element(c2_54882, 2.0); Jmax(num(t114284), ((0.6 * num(element(c2_54882, 1.0))) * (1.0 + (0.27 * k_54889)))); })); }))}) : c2_54882);
}
// bell 22216
Value w8211(const Call& c) { (void)c;     Value r_55135 = c[0]; 
Value q2_55136 = Value(0.0);
{ double i_55137 = 0.0;
for (; (i_55137 < 4.0); (i_55137 = (i_55137 + 1.0))) {
(void)(q2_55136 = ({ Value t114842 = q2_55136; add(t114842, call(r_55135, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_55136) - 2.0) * 1.732));
}
// run 22628
Value w8244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55280 = c[0]; Value s2_55281 = c[1]; Value v_55282 = c[2]; 
Value T5_55283 = get(self, NM(550), SITE(76159)); Value c2_55284 = get(self, NM(2767), SITE(76160));
(void)({ const Value t115245 = c2_55284; const Value t115247 = get(t115245, NM(147), SITE(76161)); const Value t115248 = add(t115247, dt_55280); set(t115245, NM(147), t115248, SITE(76162)); t115248; });
(void)({ const Value t115251 = ({ const Value t115249 = get(c2_55284, NM(198), SITE(76163)); ({ const Value t115250[] = {Value(function(w8245, "", 1, {T5_55283}, 2))}; invoke(t115249, NM(52), SITE(76164), t115250, uint32_t(1)); }); }); set(c2_55284, NM(198), t115251, SITE(76165)); t115251; });
Value cops_55285 = ({ const Value t115252 = get(c2_55284, NM(198), SITE(76166)); ({ const Value t115253[] = {Value(function(w8246, "", 1, {}, 2))}; invoke(t115252, NM(52), SITE(76167), t115253, uint32_t(1)); }); }); Value last4_55286 = ({ Value t115254 = get(c2_55284, NM(198), SITE(76168)); element(t115254, (num(lengthOf(get(c2_55284, NM(198), SITE(76169)), SITE(76170))) - 1.0)); });
if (!truthy(lengthOf(cops_55285, SITE(76171)))) {
{
(void)({ const Value t115255 = null; set(self, NM(2767), t115255, SITE(76172)); t115255; });
return undefined;
}
}
for (Walk t115256(get(T5_55283, NM(198), SITE(76173))); t115256.next();) { Value o_55290 = t115256.now();
if (((({ Value t115257 = get(o_55290, NM(139), SITE(76174)); equal(t115257, get(c2_55284, NM(139), SITE(76175))); }) && !truthy(get(o_55290, NM(630), SITE(76176)))) && !truthy(get(o_55290, NM(541), SITE(76177))))) {
for (Walk t115258(get(c2_55284, NM(198), SITE(76178))); t115258.next();) { Value q2_55291 = t115258.now();
{
double x_55292 = ({ double t115260 = ({ Value t115259 = get(o_55290, NM(77), SITE(76179)); (num(t115259) - num(get(q2_55291, NM(77), SITE(76180)))); }); (t115260 * num(get(c2_55284, NM(139), SITE(76181)))); });
if (((x_55292 > (-14.0)) && (x_55292 < (num(get(q2_55291, NM(182), SITE(76182))) * 5.5)))) {
{
(void)({ const double t115262 = Jmax(num(({ const Value t115261 = get(o_55290, NM(2748), SITE(76183)); truthy(t115261) ? t115261 : Value(0.0); })), 0.8); set(o_55290, NM(2748), Value(t115262), SITE(76184)); t115262; });
break;
}
}
}
}
}
}

if (less(get(c2_55284, NM(139), SITE(76185)), Value(0.0), 0)) {
(void)f8247(get(c2_55284, NM(549), SITE(76186)), c2_55284);
}
if (less(get(c2_55284, NM(139), SITE(76187)), Value(0.0), 1)) {
{
Value tail3_55298 = ({ const Value t115263 = cops_55285; ({ const Value t115264[] = {Value(function(w8248, "", 1, {s2_55281}, 2))}; invoke(t115263, NM(370), SITE(76188), t115264, uint32_t(1)); }); });
(void)({ const Value t115265 = (truthy(tail3_55298) ? add(get(c2_55284, NM(571), SITE(76189)), dt_55280) : Value(0.0)); set(c2_55284, NM(571), t115265, SITE(76190)); t115265; });
if ((!truthy(get(c2_55284, NM(879), SITE(76191))) && (({ Value t115266 = add(v_55282, Value(7.0)); less(t115266, get(c2_55284, NM(13), SITE(76192)), 1); }) || ({ Value t115268 = get(c2_55284, NM(571), SITE(76193)); less(t115268, Value((truthy(({ const Value t115267 = tail3_55298; !truthy(t115267) ? t115267 : Value(((num(get(tail3_55298, NM(182), SITE(76194))) - num(v_55282)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t115269 = true; set(c2_55284, NM(879), Value(t115269), SITE(76195)); t115269; });
}
if (truthy(get(c2_55284, NM(879), SITE(76196)))) {
for (Walk t115270(get(c2_55284, NM(198), SITE(76197))); t115270.next();) { Value o_55300 = t115270.now();
{
if (({ Value t115272 = get(o_55300, NM(77), SITE(76198)); less(t115272, Value(({ double t115271 = (num(s2_55281) - 9.0); (t115271 - (Jpow(Jmax(0.0, (num(get(o_55300, NM(182), SITE(76199))) - num(v_55282))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t115273 = 1.0; set(o_55300, NM(955), Value(t115273), SITE(76200)); t115273; });
} else {
if (({ Value t115274 = get(o_55300, NM(77), SITE(76201)); less(t115274, Value((num(s2_55281) - 5.0)), 1); })) {
(void)({ const double t115275 = 0.0; set(o_55300, NM(955), Value(t115275), SITE(76202)); t115275; });
}
}
}
}
}
if (!truthy(get(c2_55284, NM(879), SITE(76203)))) {
{
Value V4_55301 = ({ const Value t115276[] = {Value(({ Value t115277 = get(c2_55284, NM(549), SITE(76204)); Jmax(num(t115277), num(add(v_55282, Value(13.0)))); })), Value(25.0), get(c2_55284, NM(13), SITE(76205))}; call(G.clamp4_224, undefined, t115276, uint32_t(3)); });
for (Walk t115278(get(c2_55284, NM(198), SITE(76206))); t115278.next();) { Value o_55302 = t115278.now();
if ((({ Value t115279 = get(o_55302, NM(77), SITE(76207)); less(t115279, add(s2_55281, Value(60.0)), 0); }) && !truthy(get(o_55302, NM(605), SITE(76208))))) {
(void)({ const Value t115281 = ({ const Value t115280 = V4_55301; set(o_55302, NM(103), t115280, SITE(76209)); t115280; }); set(o_55302, NM(488), t115281, SITE(76210)); t115281; });
}
}
(void)f8247(V4_55301, c2_55284);
}
}
if (truthy(({ const Value t115283 = get(c2_55284, NM(879), SITE(76211)); !truthy(t115283) ? t115283 : Value(({ Value t115282 = get(last4_55286, NM(77), SITE(76212)); less(t115282, Value((num(s2_55281) - 420.0)), 0); })); }))) {
{
for (Walk t115284(get(c2_55284, NM(198), SITE(76213))); t115284.next();) { Value o_55303 = t115284.now();
if (truthy(get(o_55303, NM(955), SITE(76214)))) {
(void)({ const double t115285 = 0.0; set(o_55303, NM(352), Value(t115285), SITE(76215)); t115285; });
}
}
}
}
if (truthy(({ const Value t115291 = ({ const Value t115286 = get(c2_55284, NM(198), SITE(76216)); ({ const Value t115287[] = {Value(function(w8249, "", 1, {s2_55281}, 2))}; invoke(t115286, NM(319), SITE(76217), t115287, uint32_t(1)); }); }); truthy(t115291) ? t115291 : ({ const bool t115290 = less(get(c2_55284, NM(147), SITE(76218)), Value(240.0), 1); !t115290 ? Value(t115290) : ({ const Value t115288 = get(c2_55284, NM(198), SITE(76219)); ({ const Value t115289[] = {Value(function(w8250, "", 1, {s2_55281}, 2))}; invoke(t115288, NM(319), SITE(76220), t115289, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t115293 = ({ const Value t115292 = self; invoke(t115292, NM(1295), SITE(76221), nullptr, uint32_t(0)); }); less(t115293, get(get(get(T5_55283, NM(550), SITE(76222)), NM(2767), SITE(76223)), NM(75), SITE(76224)), 0); })) {
(void)({ const Value t115294 = self; ({ const Value t115295[] = {s2_55281, v_55282, c2_55284}; invoke(t115294, NM(463), SITE(76225), t115295, uint32_t(3)); }); });
}
for (Walk t115296(get(c2_55284, NM(198), SITE(76226))); t115296.next();) { Value o_55306 = t115296.now();
{
Value i_55307 = ({ const Value t115297 = get(T5_55283, NM(198), SITE(76227)); ({ const Value t115298[] = {o_55306}; invoke(t115297, NM(372), SITE(76228), t115298, uint32_t(1)); }); });
if ((less(i_55307, Value(0.0), 3) && ({ Value t115299 = get(o_55306, NM(77), SITE(76229)); less(t115299, add(s2_55281, Value(200.0)), 1); }))) {
(void)({ const Value t115300 = get(T5_55283, NM(198), SITE(76230)); ({ const Value t115301[] = {i_55307, Value(1.0)}; invoke(t115300, NM(333), SITE(76231), t115301, uint32_t(2)); }); });
}
}
}
(void)({ const Value t115302 = null; set(self, NM(2767), t115302, SITE(76232)); t115302; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t115303 = get(c2_55284, NM(198), SITE(76233)); ({ const Value t115304[] = {Value(function(w8251, "", 1, {s2_55281}, 2))}; invoke(t115303, NM(319), SITE(76234), t115304, uint32_t(1)); }); }))) {
{
for (Walk t115305(get(c2_55284, NM(198), SITE(76235))); t115305.next();) { Value o_55309 = t115305.now();
{
Value i_55310 = ({ const Value t115306 = get(T5_55283, NM(198), SITE(76236)); ({ const Value t115307[] = {o_55309}; invoke(t115306, NM(372), SITE(76237), t115307, uint32_t(1)); }); });
if (less(i_55310, Value(0.0), 3)) {
(void)({ const Value t115308 = get(T5_55283, NM(198), SITE(76238)); ({ const Value t115309[] = {i_55310, Value(1.0)}; invoke(t115308, NM(333), SITE(76239), t115309, uint32_t(2)); }); });
}
}
}
(void)({ const Value t115310 = null; set(self, NM(2767), t115310, SITE(76240)); t115310; });
}
}
}
return undefined;
}
// function 22945
Value w8281(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_55434 = c.fn->held_()[0]; const Value v_55435 = c.fn->held_()[1];  Value o_55460 = c[0]; 
return Value((((!truthy(get(o_55460, NM(541), SITE(76700))) && ({ Value t115723 = get(o_55460, NM(77), SITE(76701)); less(t115723, Value((num(s2_55434) - 30.0)), 1); })) && ({ double t115725 = (num(get(o_55460, NM(77), SITE(76702))) - num(s2_55434)); (t115725 < ({ double t115724 = G.FAR_935; (t115724 + (num(v_55435) * 9.0)); })); })) && (less(get(o_55460, NM(139), SITE(76705)), Value(0.0), 1) ? ({ double t115726 = (num(get(o_55460, NM(77), SITE(76703))) - num(s2_55434)); (t115726 < (num(v_55435) * 9.0)); }) : ((num(get(o_55460, NM(77), SITE(76704))) - num(s2_55434)) > 0.0))));
}
// at15 23734
Value f8363(Value k_55903, Value L3_55896, Value o_55883, Value m3_55898, Value e_55891, Value W9_55886) { 
return ({ Arr* t116709 = array(2); spread(t116709, L3_55896); t116709->push(({ Obj* t116710 = object(4); t116710->put(NM(581), o_55883); copyInto(t116710, ({ const Value t116711[] = {k_55903}; call(m3_55898, undefined, t116711, uint32_t(1)); })); t116710->put(NM(1166), get(e_55891, NM(1166), SITE(77660))); t116710->put(NM(1167), W9_55886); Value{t116710}; })); Value{t116709}; });
}
// function 24885
Value w8466(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_56470 = c[0]; 
return Value((((less(get(q2_56470, NM(139), SITE(79489)), Value(0.0), 1) && !truthy(get(q2_56470, NM(541), SITE(79490)))) && less(get(q2_56470, NM(53), SITE(79491)), Value(0.6), 0)) && (std::fabs(({ Value t118451 = get(q2_56470, NM(77), SITE(79492)); (num(t118451) - num(get(self, NM(77), SITE(79493)))); })) < 45.0)));
}
// knees 26234
Value w8596(const Call& c) { Globals& G = *now_; (void)c;     Value t_56940 = c[0]; 
return made(SHAPE(1443), {Value((0.74 + (0.1 * num(({ const Value t120006[] = {Value((num(t_56940) * 2.4))}; call(G.sin2_1004, undefined, t120006, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// constructor 30320
Value w8694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_57273 = c[0]; Value land2_57274 = c[1]; 
(void)({ const Value t120552 = w_57273; set(self, NM(4), t120552, SITE(81464)); t120552; });
(void)({ const Value t120553 = land2_57274; set(self, NM(78), t120553, SITE(81465)); t120553; });
(void)({ const bool t120554 = (equal(get(get(w_57273, NM(78), SITE(81466)), NM(49), SITE(81467)), TX(59)) && !truthy(get(w_57273, NM(117), SITE(81468)))); set(self, NM(340), Value(t120554), SITE(81469)); t120554; });
(void)({ const Value t120555 = listed({construct(global(NM(412), SITE(81470)), nullptr, uint32_t(0)), construct(global(NM(412), SITE(81471)), nullptr, uint32_t(0))}); set(self, NM(115), t120555, SITE(81472)); t120555; });
(void)({ const Value t120556 = listed({construct(global(NM(412), SITE(81473)), nullptr, uint32_t(0)), construct(global(NM(412), SITE(81474)), nullptr, uint32_t(0)), construct(global(NM(412), SITE(81475)), nullptr, uint32_t(0)), construct(global(NM(412), SITE(81476)), nullptr, uint32_t(0))}); set(self, NM(826), t120556, SITE(81477)); t120556; });
(void)({ const Value t120557 = (truthy(get(self, NM(340), SITE(81479))) ? construct(global(NM(472), SITE(81478)), nullptr, uint32_t(0)) : G.WHEELS_1145); set(self, NM(1458), t120557, SITE(81480)); t120557; });
return self;
}
// coat 30768
Value w8760(const Call& c) { Globals& G = *now_; (void)c;     Value id_57547 = c[0]; 
return made(SHAPE(1461), {({ const Value t121109[] = {({ const Value t121110 = G.KIDS_1190; ({ const Value t121111[] = {G.TOPS_1188}; invoke(t121110, NM(402), SITE(81883), t121111, uint32_t(1)); }); }), id_57547, Value(8120.0)}; call(G.q_1193, undefined, t121109, uint32_t(3)); }), ({ const Value t121112[] = {G.BOOTS_1191, id_57547, Value(8121.0)}; call(G.q_1193, undefined, t121112, uint32_t(3)); }), ({ const Value t121113[] = {G.PACKS_1192, id_57547, Value(8122.0)}; call(G.q_1193, undefined, t121113, uint32_t(3)); }), (less(({ const Value t121114[] = {id_57547, Value(8123.0)}; call(G.hash_228, undefined, t121114, uint32_t(2)); }), Value(0.5), 0) ? TX(676) : Value(0.0))});
}
// palm 31819
Value w8839(const Call& c) { (void)c;     Value B13_57919 = c[0]; Value T5_57920 = c[1]; Value x_57921 = c[2]; Value h4_57922 = c[3]; Value t_57923 = c[4]; 
(void)({ const Value t122396 = B13_57919; ({ const Value t122397[] = {listed({listed({Value((num(x_57921) - 0.17)), Value(0.0)}), listed({Value((num(x_57921) - 0.02)), Value((num(h4_57922) * 0.5))}), listed({add(x_57921, Value(0.2)), h4_57922}), listed({add(x_57921, Value(0.36)), h4_57922}), listed({add(x_57921, Value(0.16)), Value((num(h4_57922) * 0.5))}), listed({add(x_57921, Value(0.15)), Value(0.0)})}), ({ const Value t122398 = T5_57920; ({ const Value t122399[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t122398, NM(663), SITE(82655), t122399, uint32_t(1)); }); })}; invoke(t122396, NM(293), SITE(82656), t122397, uint32_t(2)); }); });
{ double e_57924 = 0.0;
for (; (e_57924 < 11.0); (e_57924 = (e_57924 + 1.0))) {
{
double s2_57925 = (truthy(double(i32(e_57924) & i32(1.0))) ? (-1.0) : 1.0); double f3_57926 = (std::floor((e_57924 / 2.0)) / 5.0); double l_57927 = (2.7 - (0.9 * std::fabs((f3_57926 - 0.4)))); double up6_57928 = (1.7 - (2.3 * f3_57926)); double d_57929 = ((1.15 + (0.5 * f3_57926)) + (0.05 * std::sin(({ double t122401 = (num(t_57923) * 1.3); (t122401 + e_57924); })))); Value p_57931 = Value(array());
{ double g_57934 = 0.0;
for (; (g_57934 < 6.0); (g_57934 = (g_57934 + 1.0))) {
(void)({ const Value t122403 = p_57931; ({ const Value t122404[] = {f8840((g_57934 / 5.0), 0.0, x_57921, s2_57925, l_57927, f3_57926, h4_57922, up6_57928, d_57929)}; invoke(t122403, NM(2), SITE(82657), t122404, uint32_t(1)); }); });
} }
{ double g_57935 = 4.0;
for (; (g_57935 > 0.0); (g_57935 = (g_57935 - 1.0))) {
(void)({ const Value t122406 = p_57931; ({ const Value t122407[] = {({ double t122408 = (g_57935 / 5.0); f8840(t122408, ((0.42 * std::sin(((g_57935 / 5.0) * M_PI))) + 0.08), x_57921, s2_57925, l_57927, f3_57926, h4_57922, up6_57928, d_57929); })}; invoke(t122406, NM(2), SITE(82658), t122407, uint32_t(1)); }); });
} }
(void)({ const Value t122409 = B13_57919; ({ const Value t122410[] = {p_57931, ({ const Value t122411 = T5_57920; ({ const Value t122412[] = {(truthy(Jmod(e_57924, 3.0)) ? listed({Value(96.0), Value(128.0), Value(72.0)}) : listed({Value(118.0), Value(146.0), Value(82.0)}))}; invoke(t122411, NM(663), SITE(82659), t122412, uint32_t(1)); }); }), Value(false)}; invoke(t122409, NM(293), SITE(82660), t122410, uint32_t(3)); }); });
}
} }
(void)({ const Value t122413 = B13_57919; ({ const Value t122414[] = {add(x_57921, Value(0.28)), Value((num(h4_57922) - 0.1)), Value(0.2), ({ const Value t122415 = T5_57920; ({ const Value t122416[] = {listed({Value(134.0), Value(106.0), Value(70.0)})}; invoke(t122415, NM(663), SITE(82661), t122416, uint32_t(1)); }); })}; invoke(t122413, NM(246), SITE(82662), t122414, uint32_t(4)); }); });
return undefined;
}
// come 32310
Value w8872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_58044 = ((equal(get(get(self, NM(135), SITE(82920)), NM(56), SITE(82921)), TX(41)) || less(({ const Value t122799 = self; invoke(t122799, NM(152), SITE(82922), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1163) : TX(6765)); Value land2_58045 = get(get(get(self, NM(4), SITE(82923)), NM(78), SITE(82924)), NM(613), SITE(82925)); Value g_58046 = ({ const Value t122800 = self; ({ const Value t122801[] = {made(SHAPE(270), {lane3_58044, element(({ const Value t122802[] = {({ const Value t122811 = ({ const Value t122810 = ({ const Value t122809 = ({ const Value t122808 = ({ Value t122804; t122804 = ({ const Value t122805 = get(get(self, NM(4), SITE(82926)), NM(78), SITE(82927)); const Value t122806 = get(t122805, NM(374), SITE(82928)); if (t122806.none()) goto L122803; ({ const Value t122807[] = {get(self, NM(4), SITE(82929)), get(get(self, NM(135), SITE(82930)), NM(77), SITE(82931))}; call(t122806, t122805, t122807, uint32_t(2)); }); }); L122803: t122804; }); !truthy(t122808) ? t122808 : get(land2_58045, NM(1752), SITE(82932)); }); truthy(t122809) ? t122809 : get(land2_58045, NM(1425), SITE(82933)); }); truthy(t122810) ? t122810 : G.KINDS5_1249; }); ({ const Value t122812[] = {Value(function(w8873, "", 1, {}, 2))}; invoke(t122811, NM(52), SITE(82934), t122812, uint32_t(1)); }); }), ({ const Value t122813 = self; invoke(t122813, NM(152), SITE(82935), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t122802, uint32_t(2)); }), 0.0)})}; invoke(t122800, NM(2877), SITE(82936), t122801, uint32_t(1)); }); });
if (truthy(g_58046)) {
(void)({ const bool t122815 = ({ const bool t122814 = true; set(g_58046, NM(518), Value(t122814), SITE(82937)); t122814; }); set(g_58046, NM(1299), Value(t122815), SITE(82938)); t122815; });
}
return g_58046;
}
// function 38075
Value w9072(const Call& c) { (void)c;   const Value S37_58678 = c.fn->held_()[0];  Value a2_58686 = c[0]; 
return ({ const Value t126185 = a2_58686; ({ const Value t126186[] = {({ const Value t126187 = S37_58678; ({ const Value t126188[] = {TX(65), TX(1015), TX(807), TX(861)}; invoke(t126187, NM(946), SITE(85586), t126188, uint32_t(4)); }); }), Value(5.0)}; invoke(t126185, NM(949), SITE(85587), t126186, uint32_t(2)); }); });
}
// back 39295
Value w9142(const Call& c) { (void)c; Value self = c.self;  const Value g_58922 = c.fn->held_()[0];   
return Value(({ Value t126971 = get(self, NM(7), SITE(86238)); (num(t126971) - ({ double t126970 = (num(get(g_58922, NM(58), SITE(86239))) / 2.0); (t126970 * num(({ const Value t126969 = get(g_58922, NM(139), SITE(86240)); truthy(t126969) ? t126969 : Value(1.0); }))); })); }));
}
// blur 42853
Value w9402(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60204 = c[0]; Value n3_60205 = c[1]; Value r_60206 = c[2]; 
if (less(r_60206, Value(1.0), 0)) {
return a2_60204;
}
Value b_60207 = ({ const Value t129897[] = {n3_60205}; construct(global(NM(528), SITE(88569)), t129897, uint32_t(1)); }); double w_60208 = ((2.0 * num(r_60206)) + 1.0);
{ double p_60209 = 0.0;
for (; (p_60209 < 3.0); (p_60209 = (p_60209 + 1.0))) {
{
Value s2_60210 = Value(0.0);
{ double i_60211 = (-num(r_60206));
for (; less(Value(i_60211), r_60206, 2); (i_60211 = (i_60211 + 1.0))) {
(void)(s2_60210 = ({ Value t129901 = s2_60210; add(t129901, element(a2_60204, ({ const Value t129900[] = {Value(i_60211), Value(0.0), Value((num(n3_60205) - 1.0))}; call(G.clamp7_1416, undefined, t129900, uint32_t(3)); }))); }));
} }
{ double i_60212 = 0.0;
for (; less(Value(i_60212), n3_60205, 0); (i_60212 = (i_60212 + 1.0))) {
{
(void)({ double t129904 = i_60212; ({ const double t129903 = (num(s2_60210) / w_60208); put(b_60207, Value(t129904), Value(t129903)); t129903; }); });
(void)(s2_60210 = ({ Value t129907 = s2_60210; add(t129907, Value(({ Value t129906 = element(a2_60204, ({ double t129905 = (num(n3_60205) - 1.0); Jmin(t129905, num(add(add(Value(i_60212), r_60206), Value(1.0)))); })); (num(t129906) - num(element(a2_60204, Jmax(0.0, (i_60212 - num(r_60206)))))); }))); }));
}
} }
(void)({ const Value t129908 = a2_60204; ({ const Value t129909[] = {b_60207}; invoke(t129908, NM(194), SITE(88570), t129909, uint32_t(1)); }); });
}
} }
return a2_60204;
}
// field 48072
Value w9523(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_1763;
}
// drainer 48111
Value w9557(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_1740;
}
// put7 48291
Value f9625(Value x02_60733, Value x12_60734, Value o0_60735, Value o1_60736, Value f3_60737, Value more7_60738, Value a2_60728, Value b_60729, Value out10_60730) { Globals& G = *now_; 
Value p_60739 = ({ const Value t131006[] = {a2_60728, x02_60733}; call(G.max9_1529, undefined, t131006, uint32_t(2)); }); Value q2_60740 = ({ const Value t131007[] = {b_60729, x12_60734}; call(G.min9_1528, undefined, t131007, uint32_t(2)); });
if (((num(q2_60740) - num(p_60739)) > 0.5)) {
(void)({ const Value t131008 = out10_60730; ({ const Value t131009[] = {({ Obj* t131010 = object(6); t131010->put(NM(120), p_60739); t131010->put(NM(121), q2_60740); t131010->put(NM(898), o0_60735); t131010->put(NM(899), o1_60736); t131010->put(NM(196), f3_60737); copyInto(t131010, more7_60738); Value{t131010}; })}; invoke(t131008, NM(2), SITE(89179), t131009, uint32_t(1)); }); });
}
return undefined;
}
// bite 48538
Value w9678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61015 = c[0]; Value l_61016 = c[1]; Value d_61017 = c[2]; Value side7_61018 = c[3]; Value near13_61019 = c[4]; Value far7_61020 = c[5]; Value j_61021 = c[6]; Value u_61022 = c[7]; Value put7_61023 = c[8]; 
if (truthy(({ const bool t131493 = less(side7_61018, Value(0.0), 1); !t131493 ? Value(t131493) : ({ const Value t131491 = get(({ const Value t131489 = self; ({ const Value t131490[] = {Value(((num(j_61021) * G.CELL7_1522) + 1.0))}; invoke(t131489, NM(1385), SITE(89343), t131490, uint32_t(1)); }); }), NM(971), SITE(89344)); ({ const Value t131492[] = {Value(function(w9679, "", 1, {X_61015, l_61016}, 2))}; invoke(t131491, NM(55), SITE(89345), t131492, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_61024 = ({ const Value t131494[] = {Value(5.0), ({ const Value t131495[] = {Value((num(l_61016) / 0.5))}; call(G.round5_1527, undefined, t131495, uint32_t(1)); })}; call(G.max9_1529, undefined, t131494, uint32_t(2)); }); Value out10_61025 = Value(array()); Value back5_61026 = Value(array()); Value id_61027 = ({ const Value t131496[] = {Value((num(u_61022) * 9999.0))}; call(G.floor4_1526, undefined, t131496, uint32_t(1)); });
{ double i_61029 = 0.0;
for (; less(Value(i_61029), n3_61024, 2); (i_61029 = (i_61029 + 1.0))) {
{
Value s2_61030 = add(X_61015, Value(((num(l_61016) * i_61029) / num(n3_61024)))); Value e_61031 = (less(side7_61018, Value(0.0), 1) ? Value((num(({ const Value t131498[] = {s2_61030}; call(near13_61019, undefined, t131498, uint32_t(1)); })) - 0.02)) : add(({ const Value t131499[] = {s2_61030}; call(far7_61020, undefined, t131499, uint32_t(1)); }), Value(0.02))); double k_61032 = ({ double t131506 = (Jpow(num(({ const Value t131500[] = {Value(((M_PI * i_61029) / num(n3_61024)))}; call(G.sin8_1531, undefined, t131500, uint32_t(1)); })), 0.6) * num(d_61017)); (t131506 * ({ double t131505 = (0.5 + (0.35 * num(({ const Value t131501 = self; ({ const Value t131502[] = {Value(206.0), add(id_61027, j_61021), Value(i_61029)}; invoke(t131501, NM(197), SITE(89346), t131502, uint32_t(3)); }); })))); (t131505 + (0.6 * num(({ const Value t131503 = self; ({ const Value t131504[] = {Value(206.0), add(id_61027, j_61021), Value(double(i32(i_61029) >> (u32(2.0) & 31)))}; invoke(t131503, NM(197), SITE(89347), t131504, uint32_t(3)); }); })))); })); });
(void)({ const Value t131507 = out10_61025; ({ const Value t131508[] = {listed({s2_61030, e_61031})}; invoke(t131507, NM(2), SITE(89348), t131508, uint32_t(1)); }); });
if (truthy(({ const double t131509 = i_61029; !truthy(t131509) ? Value(t131509) : Value(less(Value(i_61029), n3_61024, 0)); }))) {
(void)({ const Value t131510 = back5_61026; ({ const Value t131511[] = {listed({s2_61030, add(e_61031, Value((num(side7_61018) * k_61032)))})}; invoke(t131510, NM(1002), SITE(89349), t131511, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t131512[] = {({ Arr* t131513 = array(2); spread(t131513, out10_61025); spread(t131513, back5_61026); Value{t131513}; })}; call(put7_61023, undefined, t131512, uint32_t(1)); });
return undefined;
}
// tileRow 48693
Value w9706(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G7_1553)) {
(void)({ const Value t131711 = ({ Value t131710 = G.going_1557; if (!truthy(t131710)) { t131710 = call(G.tiles_6464, undefined, nullptr, uint32_t(0)); G.going_1557 = t131710; } t131710; }); invoke(t131711, NM(514), SITE(89409), nullptr, uint32_t(0)); });
}
return undefined;
}
// fall 49133
Value w9736(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61474 = c[0]; Value seed2_61475 = c[1]; Value ph_61476 = c[2]; 
Value r_61477 = ({ const Value t132165[] = {seed2_61475, Value(20.0)}; call(G.dice3_1566, undefined, t132165, uint32_t(2)); }); double d_61478 = ({ call(r_61477, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_61479 = (num(W9_61474) * num(((d_61478 > 0.0) ? ({ const Value t132166[] = {Value(0.5), Value(0.62)}; call(r_61477, undefined, t132166, uint32_t(2)); }) : ({ const Value t132167[] = {Value(0.38), Value(0.5)}; call(r_61477, undefined, t132167, uint32_t(2)); })))); double wide4_61480 = (num(W9_61474) * num(({ const Value t132168[] = {Value(0.16), Value(0.23)}; call(r_61477, undefined, t132168, uint32_t(2)); }))); Value top3_61481 = ({ const Value t132169[] = {Value(0.72), Value(0.84)}; call(r_61477, undefined, t132169, uint32_t(2)); }); Value long5_61482 = ({ const Value t132170[] = {Value(0.46), Value(0.62)}; call(r_61477, undefined, t132170, uint32_t(2)); }); Value slant_61483 = ({ const Value t132171[] = {Value(0.5), Value(0.95)}; call(r_61477, undefined, t132171, uint32_t(2)); }); Value s2_61484 = ({ const Value t132172[] = {Value(0.0), Value(9.0)}; call(r_61477, undefined, t132172, uint32_t(2)); });
return Value(function(w9737, "", 2, {s2_61484, ph_61476, top3_61481, long5_61482, Value(x02_61479), Value(d_61478), slant_61483, Value(wide4_61480)}, 2));
}
// mam 49206
Value w9750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61597 = c[0]; Value ph_61598 = c[1]; Value r_61599 = c[2]; 
Value a2_61600 = ({ const Value t132295[] = {Value((-0.8)), Value(0.8)}; call(r_61599, undefined, t132295, uint32_t(2)); }); double ca_61601 = std::cos(num(a2_61600)); double sa_61602 = std::sin(num(a2_61600)); Value k_61603 = ({ const Value t132296[] = {Value(1.15), Value(1.6)}; call(r_61599, undefined, t132296, uint32_t(2)); }); Value s0_61604 = ({ const Value t132297[] = {s2_61597, Value(7.0)}; call(G.hash_228, undefined, t132297, uint32_t(2)); }); Value s1_61605 = ({ const Value t132298[] = {s2_61597, Value(8.0)}; call(G.hash_228, undefined, t132298, uint32_t(2)); });
return Value(function(w9751, "", 3, {s0_61604, s1_61605, ph_61598, Value(ca_61601), Value(sa_61602), k_61603, s2_61597}, 2));
}
// relight 49975
static Sleeper g9788(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t132707(({ Arr* t132708 = array(1); spread(t132708, ({ const Value t132709 = get(self, NM(456), SITE(89716)); invoke(t132709, NM(1319), SITE(89717), nullptr, uint32_t(0)); })); Value{t132708}; })); t132707.next();) { Value q2_61818 = t132707.now();
{
if ((((!truthy(get(q2_61818, NM(120), SITE(89718))) || !truthy(get(q2_61818, NM(705), SITE(89719)))) || ({ Value t132710 = get(q2_61818, NM(2928), SITE(89720)); !equal(t132710, get(self, NM(140), SITE(89721))); })) || !truthy(get(q2_61818, NM(286), SITE(89722))))) {
continue;
}
(void)({ const Value t132711 = made(SHAPE(1584), {q2_61818, Value(0.0)}); set(self, NM(2921), t132711, SITE(89723)); t132711; });
(void)({ const Value t132712 = self; ({ const Value t132713[] = {q2_61818}; invoke(t132712, NM(254), SITE(89724), t132713, uint32_t(1)); }); });
Value h4_61819 = get(self, NM(1759), SITE(89725)); Value now4_61820 = ({ Arr* t132714 = array(6); spread(t132714, ({ const Value t132715 = get(self, NM(2924), SITE(89726)); ({ const Value t132716[] = {Value(function(w9789, "", 2, {}, 2))}; invoke(t132715, NM(52), SITE(89727), t132716, uint32_t(1)); }); })); t132714->push(Value((90.0 * num(get(h4_61819, NM(1169), SITE(89728)))))); t132714->push(Value((90.0 * num(get(h4_61819, NM(1170), SITE(89729)))))); t132714->push(Value((90.0 * num(get(h4_61819, NM(1171), SITE(89730)))))); t132714->push(Value((200.0 * num(get(h4_61819, NM(657), SITE(89731)))))); t132714->push(Value((200.0 * num(get(h4_61819, NM(1172), SITE(89732)))))); Value{t132714}; });
if (truthy(({ const Value t132721 = ({ const Value t132718 = get(q2_61818, NM(2930), SITE(89733)); !truthy(t132718) ? t132718 : Value(({ Value t132717 = get(get(q2_61818, NM(2930), SITE(89734)), NM(317), SITE(89735)); equal(t132717, get(q2_61818, NM(120), SITE(89736))); })); }); !truthy(t132721) ? t132721 : ({ const Value t132719 = now4_61820; ({ const Value t132720[] = {Value(function(w9790, "", 2, {q2_61818}, 2))}; invoke(t132719, NM(319), SITE(89737), t132720, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t132722 = null; set(self, NM(2921), t132722, SITE(89738)); t132722; });
continue;
}
}
(void)({ const Value t132723 = now4_61820; set(q2_61818, NM(2930), t132723, SITE(89739)); t132723; });
(void)({ const Value t132724 = get(q2_61818, NM(120), SITE(89740)); set(now4_61820, NM(317), t132724, SITE(89741)); t132724; });
Value img_61821 = ({ const Value t132725 = self; ({ const Value t132726[] = {q2_61818}; invoke(t132725, NM(729), SITE(89742), t132726, uint32_t(1)); }); });
if (truthy(img_61821)) {
{
(void)({ const Value t132727[] = {get(q2_61818, NM(120), SITE(89743)), get(q2_61818, NM(121), SITE(89744)), Value(0.0), get(img_61821, NM(659), SITE(89745)), get(self, NM(2924), SITE(89746)), get(self, NM(1759), SITE(89747)), Value(0.0), Value(({ Value t132728 = get(q2_61818, NM(649), SITE(89748)); (num(t132728) * num(get(q2_61818, NM(1181), SITE(89749)))); }))}; call(G.tint3_6471, undefined, t132727, uint32_t(8)); });
(void)({ const Value t132729 = self; ({ const Value t132730[] = {q2_61818, made(SHAPE(1585), {q2_61818, img_61821, get(get(self, NM(2921), SITE(89750)), NM(140), SITE(89751)), Value(0.0)})}; invoke(t132729, NM(1064), SITE(89752), t132730, uint32_t(2)); }); });
}
}
(void)({ const Value t132731 = null; set(self, NM(2921), t132731, SITE(89753)); t132731; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w9788(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9788(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// low9 50780
Value w9824(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G17_61984 = num(c.fn->held_()[0]);  Value j_61988 = c[0]; 
Value v_61989 = ({ const Value t133373 = get(self, NM(2949), SITE(90374)); ({ const Value t133374[] = {j_61988}; invoke(t133373, NM(191), SITE(90375), t133374, uint32_t(1)); }); });
if (({ Value t133375 = v_61989; equal(t133375, ({ 0.0; undefined; })); })) {
{
(void)(v_61989 = Value(1000000000.0));
{ double q2_61990 = (-3000.0);
for (; (q2_61990 <= 3000.0); (void)(q2_61990 = (q2_61990 + 150.0))) {
(void)(v_61989 = Value(({ Value t133380 = v_61989; Jmin(num(t133380), num(({ const Value t133377 = get(self, NM(144), SITE(90376)); ({ const Value t133378[] = {Value(({ double t133379 = (num(j_61988) * G17_61984); (t133379 + q2_61990); }))}; invoke(t133377, NM(40), SITE(90377), t133378, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2949), SITE(90378)), NM(192), SITE(90379)), Value(300.0), 1)) {
(void)({ const Value t133381 = get(self, NM(2949), SITE(90380)); invoke(t133381, NM(193), SITE(90381), nullptr, uint32_t(0)); });
}
(void)({ const Value t133382 = get(self, NM(2949), SITE(90382)); ({ const Value t133383[] = {j_61988, v_61989}; invoke(t133382, NM(194), SITE(90383), t133383, uint32_t(2)); }); });
}
}
return v_61989;
}
// u 50990
Value f9833(double n3_62092, double a2_62093, double b_62094, Value h4_62068) { Globals& G = *now_; 
return ({ const Value t133796[] = {Value(a2_62093), Value(b_62094), ({ const Value t133797[] = {Value(n3_62092)}; call(h4_62068, undefined, t133797, uint32_t(1)); })}; call(G.mix3_225, undefined, t133796, uint32_t(3)); });
}
// under 51037
Value w9836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62117 = c[0]; Value t133838 = c[1]; if (t133838.undef()) t133838 = Value(0.0); Value side7_62118 = t133838; 
Value o_62119 = ({ const Value t133839 = get(self, NM(1297), SITE(90803)); truthy(t133839) ? t133839 : Value(object()); });
(void)({ const double t133841 = ({ const double t133840 = 0.0; set(self, NM(2962), Value(t133840), SITE(90804)); t133840; }); set(self, NM(2364), Value(t133841), SITE(90805)); t133841; });
if (truthy(get(o_62119, NM(471), SITE(90806)))) {
return Value(0.0);
}
double film2_62120 = ({ double t133843 = G.DEEP_1645; Jmin(t133843, num(({ const Value t133842 = get(o_62119, NM(1910), SITE(90807)); truthy(t133842) ? t133842 : Value(0.0); }))); });
double mm_62121 = film2_62120; double n3_62122 = 0.0; double deep4_62123 = 0.0;
for (Walk t133844(({ const Value t133845 = self; ({ const Value t133846[] = {Value(((num(s2_62117) - G.AXLE_1643) - 0.2)), add(add(s2_62117, Value(G.AXLE_1643)), Value(0.2))}; invoke(t133845, NM(1869), SITE(90808), t133846, uint32_t(2)); }); })); t133844.next();) { Value p_62124 = t133844.now();
for (Walk t133847(listed({Value((-G.AXLE_1643)), Value(G.AXLE_1643)})); t133847.next();) { Value y_62125 = t133847.now();
if (({ double t133849 = std::fabs(({ Value t133848 = add(s2_62117, y_62125); (num(t133848) - num(get(p_62124, NM(77), SITE(90809)))); })); less(Value(t133849), get(p_62124, NM(58), SITE(90810)), 0); })) {
{
for (Walk t133850(listed({Value((-G.WHEEL_1642)), Value(G.WHEEL_1642)})); t133850.next();) { Value e_62126 = t133850.now();
if (truthy(({ const bool t133855 = ({ double t133852 = std::fabs(({ Value t133851 = add(side7_62118, e_62126); (num(t133851) - num(get(p_62124, NM(7), SITE(90811)))); })); less(Value(t133852), add(get(p_62124, NM(4), SITE(90812)), Value(0.1)), 0); }); !t133855 ? Value(t133855) : ({ const Value t133853 = G.TREAD2_1644; ({ const Value t133854[] = {Value(function(w9837, "", 1, {p_62124, side7_62118, e_62126, s2_62117, y_62125}, 2))}; invoke(t133853, NM(55), SITE(90813), t133854, uint32_t(1)); }); }); }))) {
{
(n3_62122 = (n3_62122 + 1.0));
(void)(deep4_62123 = ({ double t133856 = deep4_62123; Jmax(t133856, num(get(p_62124, NM(153), SITE(90814)))); }));
}
}
}
}
}
}
}
if (truthy(({ const double t133858 = n3_62122; !truthy(t133858) ? Value(t133858) : Value(({ double t133857 = deep4_62123; (t133857 > mm_62121); })); }))) {
{
(void)(mm_62121 = deep4_62123);
(void)({ const double t133859 = (1.0 - (n3_62122 / 4.0)); set(self, NM(2364), Value(t133859), SITE(90815)); t133859; });
(void)({ const double t133860 = ((n3_62122 > 3.0) ? 0.0 : film2_62120); set(self, NM(2962), Value(t133860), SITE(90816)); t133860; });
}
}
for (Walk t133861(({ const Value t133862 = self; ({ const Value t133863[] = {Value((num(s2_62117) - 3.0)), add(s2_62117, Value(3.0))}; invoke(t133862, NM(1870), SITE(90817), t133863, uint32_t(2)); }); })); t133861.next();) { Value f3_62128 = t133861.now();
if (((less(s2_62117, get(f3_62128, NM(125), SITE(90818)), 1) && less(s2_62117, get(f3_62128, NM(522), SITE(90819)), 0)) && ({ double t133867 = (({ Value t133866 = get(f3_62128, NM(13), SITE(90820)); (num(t133866) - num(({ const Value t133864 = get(self, NM(144), SITE(90821)); ({ const Value t133865[] = {s2_62117}; invoke(t133864, NM(40), SITE(90822), t133865, uint32_t(1)); }); }))); }) * 1000.0); (t133867 > mm_62121); }))) {
{
(void)(mm_62121 = (({ Value t133870 = get(f3_62128, NM(13), SITE(90823)); (num(t133870) - num(({ const Value t133868 = get(self, NM(144), SITE(90824)); ({ const Value t133869[] = {s2_62117}; invoke(t133868, NM(40), SITE(90825), t133869, uint32_t(1)); }); }))); }) * 1000.0));
(void)({ const double t133872 = ({ const double t133871 = 0.0; set(self, NM(2962), Value(t133871), SITE(90826)); t133871; }); set(self, NM(2364), Value(t133872), SITE(90827)); t133872; });
}
}
}
return Value(mm_62121);
}
// function 51044
Value w9837(const Call& c) { (void)c;   const Value p_62124 = c.fn->held_()[0]; const Value side7_62118 = c.fn->held_()[1]; const Value e_62126 = c.fn->held_()[2]; const Value s2_62117 = c.fn->held_()[3]; const Value y_62125 = c.fn->held_()[4];  Value o2_62127 = c[0]; 
return Value(({ double t133875 = ({ Value t133873 = add(add(side7_62118, e_62126), o2_62127); (num(t133873) - num(get(p_62124, NM(7), SITE(90828)))); }); f1797(p_62124, t133875, ({ Value t133874 = add(s2_62117, y_62125); (num(t133874) - num(get(p_62124, NM(77), SITE(90829)))); })); }));
}
// tiles 51470
Value w9877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62290 = c[0]; Value e_62291 = c[1]; Value c2_62292 = c[2]; Value P15_62293 = c[3]; Value t_62294 = c[4]; 
(void)({ const Value t134401 = ({ const Value t134400[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P15_62293, undefined, t134400, uint32_t(1)); }); set(c2_62292, NM(25), t134401, SITE(91250)); t134401; });
{ double i_62295 = 0.0;
for (; (i_62295 < 5.0); (i_62295 = (i_62295 + 1.0))) {
{
(void)({ const Value t134403 = c2_62292; invoke(t134403, NM(31), SITE(91251), nullptr, uint32_t(0)); });
(void)({ const Value t134404 = c2_62292; ({ const Value t134405[] = {Value(({ double t134407 = ((-i_62295) * 0.9); (t134407 + (0.5 * std::sin(({ double t134406 = (num(t_62294) * 2.0); (t134406 + (i_62295 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t134408 = (num(t_62294) * 1.7); (t134408 + (i_62295 * 1.3)); }))))}; invoke(t134404, NM(195), SITE(91252), t134405, uint32_t(2)); }); });
(void)({ const Value t134409 = c2_62292; ({ const Value t134410[] = {Value(({ double t134411 = (num(t_62294) * (4.0 + i_62295)); (t134411 + i_62295); }))}; invoke(t134409, NM(583), SITE(91253), t134410, uint32_t(1)); }); });
(void)({ const Value t134412 = c2_62292; invoke(t134412, NM(174), SITE(91254), nullptr, uint32_t(0)); });
(void)({ const Value t134413 = c2_62292; ({ const Value t134414[] = {Value((-0.2)), Value((-0.06))}; invoke(t134413, NM(181), SITE(91255), t134414, uint32_t(2)); }); });
(void)({ const Value t134415 = c2_62292; ({ const Value t134416[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t134415, NM(227), SITE(91256), t134416, uint32_t(4)); }); });
(void)({ const Value t134417 = c2_62292; ({ const Value t134418[] = {Value(0.2), Value(0.02)}; invoke(t134417, NM(180), SITE(91257), t134418, uint32_t(2)); }); });
(void)({ const Value t134419 = c2_62292; ({ const Value t134420[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t134419, NM(227), SITE(91258), t134420, uint32_t(4)); }); });
(void)({ const Value t134421 = c2_62292; invoke(t134421, NM(179), SITE(91259), nullptr, uint32_t(0)); });
(void)({ const Value t134422 = c2_62292; invoke(t134422, NM(176), SITE(91260), nullptr, uint32_t(0)); });
(void)({ const Value t134423 = c2_62292; invoke(t134423, NM(38), SITE(91261), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// h 51554
Value w9882(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_62314 = c.fn->held_()[0]; const Value i_62311 = c.fn->held_()[1];  Value n3_62320 = c[0]; 
return ({ const Value t134538[] = {S37_62314, add(Value(1310.0), n3_62320), i_62311}; call(G.hash_228, undefined, t134538, uint32_t(3)); });
}
// xAt 52052
Value f9922(Value h4_62548, Value K_62516, Value q2_62517, Value time_62523, Value z_62525) { Globals& G = *now_; 
return ({ const Value t135368 = K_62516; ({ const Value t135369[] = {({ Value t135379 = ({ Value t135375 = ({ Value t135370 = get(q2_62517, NM(108), SITE(92016)); add(t135370, Value(((num(get(q2_62517, NM(1841), SITE(92017))) * num(h4_62548)) * 0.55))); }); add(t135375, Value(({ double t135374 = (22.0 * num(({ const Value t135371[] = {Value(7.0), Value(1.0), Value(({ double t135372 = (num(h4_62548) / 120.0); (t135372 + (num(time_62523) * 0.16)); }))}; call(G.noise_229, undefined, t135371, uint32_t(3)); }))); (t135374 * num(({ const Value t135373[] = {h4_62548, Value(0.0), Value(80.0)}; call(G.ease_227, undefined, t135373, uint32_t(3)); }))); }))); }); add(t135379, Value(({ double t135378 = (6.0 * std::sin(({ double t135376 = (num(h4_62548) / 38.0); (t135376 - (num(time_62523) * 1.3)); }))); (t135378 * num(({ const Value t135377[] = {h4_62548, Value(0.0), Value(40.0)}; call(G.ease_227, undefined, t135377, uint32_t(3)); }))); }))); }), z_62525}; invoke(t135368, NM(311), SITE(92018), t135369, uint32_t(2)); }); });
}
// fronts 52366
Value w9952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62723 = c[0]; 
const Value t135688 = K_62723; needObject(t135688); Value c2_62724 = get(t135688, NM(154), SITE(92301)); Value box10_62725 = get(t135688, NM(107), SITE(92302)); Value right_62726 = get(t135688, NM(315), SITE(92303)); Value f3_62727 = get(t135688, NM(196), SITE(92304)); Value s2_62728 = get(t135688, NM(77), SITE(92305)); Value st4_62729 = get(t135688, NM(146), SITE(92306)); Value css12_62730 = get(t135688, NM(248), SITE(92307)); Value mixc17_62731 = get(t135688, NM(249), SITE(92308)); Value L3_62732 = get(t135688, NM(186), SITE(92309)); Value yh_62733 = get(t135688, NM(642), SITE(92310)); Value here3_62734 = get(t135688, NM(145), SITE(92311)); double z_62735 = 9000.0; double clear2_62736 = std::exp(((-6000.0) / num(get(here3_62734, NM(199), SITE(92312)))));
if ((clear2_62736 < 0.04)) {
return undefined;
}
double dX_62737 = 300.0; double W9_62738 = ((dX_62737 * num(f3_62727)) / z_62735); Value dark5_62739 = ({ const Value t135689[] = {({ const Value t135690[] = {get(L3_62732, NM(13), SITE(92313)), get(L3_62732, NM(78), SITE(92314)), Value(0.55)}; call(mixc17_62731, undefined, t135690, uint32_t(3)); }), get(L3_62732, NM(289), SITE(92315)), Value(0.1)}; call(mixc17_62731, undefined, t135689, uint32_t(3)); }); Value low9_62740 = ({ const Value t135691[] = {get(L3_62732, NM(289), SITE(92316)), get(L3_62732, NM(78), SITE(92317)), Value(0.4)}; call(mixc17_62731, undefined, t135691, uint32_t(3)); }); Value own9_62741 = get(here3_62734, NM(128), SITE(92318)); double top3_62742 = ({ Value t135692 = get(box10_62725, NM(8), SITE(92319)); Jmax(num(t135692), (num(yh_62733) - 210.0)); });
bool any2_62743 = false;
Value l_62744 = Value(array()); Value c0_62745 = ({ const Value t135693 = K_62723; ({ const Value t135694[] = {s2_62728, Value(1000000000.0)}; invoke(t135693, NM(311), SITE(92320), t135694, uint32_t(2)); }); }); double i0_62746 = std::floor((num(add(s2_62728, Value(((((num(get(box10_62725, NM(7), SITE(92321))) - 60.0) - num(c0_62745)) * z_62735) / num(f3_62727))))) / dX_62737)); double many4_62747 = (std::ceil((((num(right_62726) - num(get(box10_62725, NM(7), SITE(92322)))) + 120.0) / W9_62738)) + 1.0);
{ double j_62755 = 0.0;
for (; (j_62755 < many4_62747); (j_62755 = (j_62755 + 1.0))) {
{
double X_62756 = ((i0_62746 + j_62755) * dX_62737); Value x_62757 = add(c0_62745, Value((((X_62756 - num(s2_62728)) * num(f3_62727)) / z_62735))); double u_62758 = (X_62756 / 400.0); double i_62759 = std::floor(u_62758); Value a2_62760 = ({ const Value t135696 = self; ({ const Value t135697[] = {Value((i_62759 * 400.0)), get(st4_62729, NM(147), SITE(92323))}; invoke(t135696, NM(2986), SITE(92324), t135697, uint32_t(2)); }); }); Value b_62761 = ({ const Value t135698 = self; ({ const Value t135699[] = {Value(((i_62759 * 400.0) + 400.0)), get(st4_62729, NM(147), SITE(92325))}; invoke(t135698, NM(2986), SITE(92326), t135699, uint32_t(2)); }); }); double q3_62762 = (u_62758 - i_62759); Value r_62763 = ({ const Value t135700[] = {element(a2_62760, 0.0), element(b_62761, 0.0), Value(q3_62762)}; call(G.mix3_225, undefined, t135700, uint32_t(3)); }); double v_62764 = ({ double t135702 = (num(({ const Value t135701[] = {r_62763, Value(0.06), Value(0.75)}; call(G.ease_227, undefined, t135701, uint32_t(3)); })) * clear2_62736); (t135702 * (1.0 - (0.6 * num(own9_62741)))); });
if ((v_62764 > 0.02)) {
(void)(any2_62743 = true);
}
(void)({ const Value t135703 = l_62744; ({ const Value t135704[] = {x_62757, Value((v_62764 * (0.72 + (0.28 * num(({ const Value t135705[] = {Value(7.0), Value(3.0), Value((X_62756 / 800.0))}; call(G.noise_229, undefined, t135705, uint32_t(3)); }))))))}; invoke(t135703, NM(2), SITE(92327), t135704, uint32_t(2)); }); });
}
} }
if (!any2_62743) {
return undefined;
}
if (!G.DOM9_1667) {
return undefined;
}
double n3_62748 = (num(lengthOf(l_62744, SITE(92328))) / 2.0); double H6_62749 = 48.0; Value q2_62750 = ({ const Value t135707 = self; Value t135706 = get(t135707, NM(2987), SITE(92329)); if (!truthy(t135706)) { t135706 = ({ const Value t135708 = global(NM(5), SITE(92331)); ({ const Value t135709[] = {TX(18)}; invoke(t135708, NM(39), SITE(92332), t135709, uint32_t(1)); }); }); set(t135707, NM(2987), t135706, SITE(92330)); } t135706; });
if ((!equal(get(q2_62750, NM(27), SITE(92333)), Value(n3_62748)) || !equal(get(q2_62750, NM(40), SITE(92334)), Value(H6_62749)))) {
{
(void)({ const double t135710 = n3_62748; set(q2_62750, NM(27), Value(t135710), SITE(92335)); t135710; });
(void)({ const double t135711 = H6_62749; set(q2_62750, NM(40), Value(t135711), SITE(92336)); t135711; });
}
}
Value d_62751 = ({ const Value t135712 = q2_62750; ({ const Value t135713[] = {TX(19)}; invoke(t135712, NM(41), SITE(92337), t135713, uint32_t(1)); }); }); Value e_62752 = ({ const Value t135714 = d_62751; ({ const Value t135715[] = {Value(0.0), Value(0.0), Value(0.0), Value(H6_62749)}; invoke(t135714, NM(280), SITE(92338), t135715, uint32_t(4)); }); });
(void)({ const Value t135716 = d_62751; ({ const Value t135717[] = {Value(0.0), Value(0.0), Value(n3_62748), Value(H6_62749)}; invoke(t135716, NM(1814), SITE(92339), t135717, uint32_t(4)); }); });
Value hang2_62753 = ({ const Value t135718[] = {Value(({ double t135719 = ((top3_62742 + 20.0) - num(get(box10_62725, NM(8), SITE(92340)))); (t135719 / (num(yh_62733) - num(get(box10_62725, NM(8), SITE(92341))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_224, undefined, t135718, uint32_t(3)); });
(void)({ const Value t135720 = e_62752; ({ const Value t135721[] = {Value(0.0), ({ const Value t135722[] = {dark5_62739, Value(0.0)}; call(css12_62730, undefined, t135722, uint32_t(2)); })}; invoke(t135720, NM(43), SITE(92342), t135721, uint32_t(2)); }); });
(void)({ const Value t135723 = e_62752; ({ const Value t135724[] = {hang2_62753, ({ const Value t135725[] = {dark5_62739, Value(0.0)}; call(css12_62730, undefined, t135725, uint32_t(2)); })}; invoke(t135723, NM(43), SITE(92343), t135724, uint32_t(2)); }); });
(void)({ const Value t135726 = e_62752; ({ const Value t135727[] = {add(hang2_62753, Value(0.3)), ({ const Value t135728[] = {dark5_62739, Value(0.5)}; call(css12_62730, undefined, t135728, uint32_t(2)); })}; invoke(t135726, NM(43), SITE(92344), t135727, uint32_t(2)); }); });
(void)({ const Value t135729 = e_62752; ({ const Value t135730[] = {Value(0.84), ({ const Value t135731[] = {dark5_62739, Value(0.62)}; call(css12_62730, undefined, t135731, uint32_t(2)); })}; invoke(t135729, NM(43), SITE(92345), t135730, uint32_t(2)); }); });
(void)({ const Value t135732 = e_62752; ({ const Value t135733[] = {Value(1.0), ({ const Value t135734[] = {low9_62740, Value(0.5)}; call(css12_62730, undefined, t135734, uint32_t(2)); })}; invoke(t135732, NM(43), SITE(92346), t135733, uint32_t(2)); }); });
(void)({ const Value t135735 = e_62752; set(d_62751, NM(25), t135735, SITE(92347)); t135735; });
{ double i_62765 = 0.0;
for (; (i_62765 < n3_62748); (i_62765 = (i_62765 + 1.0))) {
if (less(element(l_62744, ((i_62765 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t135737 = Jmin(1.0, num(element(l_62744, ((i_62765 * 2.0) + 1.0)))); set(d_62751, NM(45), Value(t135737), SITE(92348)); t135737; });
(void)({ const Value t135738 = d_62751; ({ const Value t135739[] = {Value(i_62765), Value(0.0), Value(1.0), Value(H6_62749)}; invoke(t135738, NM(44), SITE(92349), t135739, uint32_t(4)); }); });
}
}
} }
(void)({ const double t135740 = 1.0; set(d_62751, NM(45), Value(t135740), SITE(92350)); t135740; });
(void)({ const Value t135741 = c2_62724; invoke(t135741, NM(31), SITE(92351), nullptr, uint32_t(0)); });
Value lean5_62754 = ({ const Value t135742[] = {Value(((-num(get(here3_62734, NM(288), SITE(92352)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_224, undefined, t135742, uint32_t(3)); });
(void)({ const Value t135743 = c2_62724; ({ const Value t135744[] = {Value(1.0), Value(0.0), Value((-num(lean5_62754))), Value(1.0), Value((num(lean5_62754) * num(yh_62733))), Value(0.0)}; invoke(t135743, NM(1524), SITE(92353), t135744, uint32_t(6)); }); });
(void)({ const Value t135745 = c2_62724; ({ const Value t135746[] = {q2_62750, element(l_62744, 0.0), get(box10_62725, NM(8), SITE(92354)), Value((n3_62748 * W9_62738)), Value((num(yh_62733) - num(get(box10_62725, NM(8), SITE(92355)))))}; invoke(t135745, NM(46), SITE(92356), t135746, uint32_t(5)); }); });
(void)({ const Value t135747 = c2_62724; invoke(t135747, NM(38), SITE(92357), nullptr, uint32_t(0)); });
return undefined;
}
// function 53624
Value w10059(const Call& c) { (void)c;     Value p2_63710 = c[0]; 
return ({ const Value t137540 = p2_63710; ({ const Value t137541[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(7120), TX(7121)}; invoke(t137540, NM(152), SITE(93696), t137541, uint32_t(6)); }); });
}
// function 54730
Value w10167(const Call& c) { (void)c;   Box* seed2_64019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_64019->v = Value(({ Value t138332 = seed2_64019->v; double(i32(num(t138332)) ^ i32(double(int32_t(u32(num(seed2_64019->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_64019->v = Value(({ Value t138333 = seed2_64019->v; double(i32(num(t138333)) ^ i32(double(u32(num(seed2_64019->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_64019->v = Value(({ Value t138334 = seed2_64019->v; double(i32(num(t138334)) ^ i32(double(int32_t(u32(num(seed2_64019->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_64019->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// frac_ 57120
Value w10319(const Call& c) { (void)c;     Value x_64913 = c[0]; 
return Value((num(x_64913) - std::floor(num(x_64913))));
}
// engadinvillage 62276
Value w10368(const Call& c) { Globals& G = *now_; (void)c;     Value K_65317 = c[0]; Value i_65318 = c[1]; Value T5_65319 = c[2]; 
Value g_65320 = ({ const Value t141164 = K_65317; ({ const Value t141165[] = {Value(0.7), get(T5_65319, NM(250), SITE(95864))}; invoke(t141164, NM(30), SITE(95865), t141165, uint32_t(2)); }); }); Value P15_65321 = f128(K_65317, T5_65319, made(SHAPE(844), {g_65320})); double n3_65322 = (8.0 + double(i32((num(({ const Value t141166 = T5_65319; ({ const Value t141167[] = {Value(1.0)}; invoke(t141166, NM(152), SITE(95866), t141167, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_65323 = 1.0;
for (; (q2_65323 >= 0.0); (q2_65323 = (q2_65323 - 1.0))) {
{
if (!truthy(q2_65323)) {
{
double a2_65324 = (10.0 * (num(({ const Value t141169 = T5_65319; ({ const Value t141170[] = {Value(6.0)}; invoke(t141169, NM(152), SITE(95867), t141170, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t141171 = P15_65321; ({ const Value t141172[] = {Value((a2_65324 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t141171, NM(90), SITE(95868), t141172, uint32_t(8)); }); });
(void)({ const Value t141173 = P15_65321; ({ const Value t141174[] = {Value((a2_65324 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_65318, NM(131), SITE(95869)), Value(90.0)), made(SHAPE(450), {Value(1.0), Value(0.5)})}; invoke(t141173, NM(269), SITE(95870), t141174, uint32_t(10)); }); });
(void)({ const Value t141175[] = {P15_65321, Value(a2_65324), Value(2.0), Value(24.0), Value(5.0), get(i_65318, NM(131), SITE(95871)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_1963, undefined, t141175, uint32_t(8)); });
}
}
{ double e_65325 = 0.0;
for (; ({ double t141177 = e_65325; (t141177 < (n3_65322 - q2_65323)); }); (e_65325 = (e_65325 + 1.0))) {
{
double a2_65326 = ({ double t141182 = ({ double t141181 = ((e_65325 - (n3_65322 / 2.0)) * 17.0); (t141181 + (6.0 * num(({ const Value t141178 = T5_65319; ({ const Value t141179[] = {Value(2.0), Value(({ double t141180 = e_65325; (t141180 + (q2_65323 * 20.0)); }))}; invoke(t141178, NM(152), SITE(95872), t141179, uint32_t(2)); }); })))); }); (t141182 + (q2_65323 * 8.0)); }); double w_65327 = (13.0 + (4.0 * num(({ const Value t141183 = T5_65319; ({ const Value t141184[] = {Value(3.0), Value(({ double t141185 = e_65325; (t141185 + (q2_65323 * 9.0)); }))}; invoke(t141183, NM(152), SITE(95873), t141184, uint32_t(2)); }); })))); double h4_65328 = (8.0 + (2.6 * num(({ const Value t141186 = T5_65319; ({ const Value t141187[] = {Value(4.0), Value(({ double t141188 = e_65325; (t141188 + (q2_65323 * 7.0)); }))}; invoke(t141186, NM(152), SITE(95874), t141187, uint32_t(2)); }); })))); Value wall5_65329 = ({ Value t141192 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t141192, double(i32((num(({ const Value t141189 = T5_65319; ({ const Value t141190[] = {Value(5.0), Value(({ double t141191 = e_65325; (t141191 + (q2_65323 * 5.0)); }))}; invoke(t141189, NM(152), SITE(95875), t141190, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t141193 = P15_65321; ({ const Value t141194[] = {listed({listed({Value(a2_65326), Value(((q2_65323 * 4.0) - 1.0))}), listed({Value(a2_65326), Value(((q2_65323 * 4.0) + h4_65328))}), listed({Value((a2_65326 + (w_65327 / 2.0))), Value((((q2_65323 * 4.0) + h4_65328) + (w_65327 * 0.2)))}), listed({Value((a2_65326 + w_65327)), Value(((q2_65323 * 4.0) + h4_65328))}), listed({Value((a2_65326 + w_65327)), Value(((q2_65323 * 4.0) - 1.0))})}), wall5_65329}; invoke(t141193, NM(260), SITE(95876), t141194, uint32_t(2)); }); });
(void)({ const Value t141195 = P15_65321; ({ const Value t141196[] = {listed({listed({Value((a2_65326 - 0.8)), Value((((q2_65323 * 4.0) + h4_65328) - 0.4))}), listed({Value((a2_65326 + (w_65327 / 2.0))), Value(((((q2_65323 * 4.0) + h4_65328) + (w_65327 * 0.2)) + 0.4))}), listed({Value(((a2_65326 + w_65327) + 0.8)), Value((((q2_65323 * 4.0) + h4_65328) - 0.4))}), listed({Value((a2_65326 + (w_65327 / 2.0))), Value(((((q2_65323 * 4.0) + h4_65328) + (w_65327 * 0.2)) - 0.5))})}), ({ const Value t141197 = P15_65321; ({ const Value t141198[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t141197, NM(264), SITE(95877), t141198, uint32_t(1)); }); })}; invoke(t141195, NM(260), SITE(95878), t141196, uint32_t(2)); }); });
(void)({ const Value t141199 = P15_65321; ({ const Value t141200[] = {Value((a2_65326 + 2.0)), Value(((q2_65323 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_65327 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t141202 = ({ Value t141201 = get(i_65318, NM(131), SITE(95879)); add(t141201, Value(e_65325)); }); add(t141202, Value((q2_65323 * 30.0))); })}; invoke(t141199, NM(269), SITE(95880), t141200, uint32_t(9)); }); });
if (!truthy(q2_65323)) {
(void)({ const Value t141203 = P15_65321; ({ const Value t141204[] = {listed({listed({Value(((a2_65326 + (w_65327 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_65326 + (w_65327 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_65326 + (w_65327 * 0.33))), Value(2.4)}), listed({Value(((a2_65326 + (w_65327 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_65326 + (w_65327 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t141203, NM(260), SITE(95881), t141204, uint32_t(3)); }); });
}
if (less(get(P15_65321, NM(250), SITE(95882)), Value(1.4), 1)) {
(void)({ const Value t141205 = P15_65321; ({ const Value t141206[] = {listed({listed({listed({Value((a2_65326 + 0.5)), Value((q2_65323 * 4.0))}), listed({Value((a2_65326 + 0.5)), Value((((q2_65323 * 4.0) + h4_65328) - 0.4))})}), listed({listed({Value(((a2_65326 + w_65327) - 0.5)), Value((q2_65323 * 4.0))}), listed({Value(((a2_65326 + w_65327) - 0.5)), Value((((q2_65323 * 4.0) + h4_65328) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t141205, NM(261), SITE(95883), t141206, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// has 63101
Value w10473(const Call& c) { (void)c;     Value R4_65879 = c[0]; 
return get(R4_65879, NM(1877), SITE(96766));
}
// function 63569
Value w10518(const Call& c) { (void)c;     Value e_66011 = c[0]; 
return Value(less(get(get(e_66011, NM(145), SITE(96923)), NM(40), SITE(96924)), Value(1700.0), 0));
}
// box 64551
Value w10619(const Call& c) { (void)c; Value self = c.self;    Value a2_66436 = c[0]; Value b_66437 = c[1]; Value w_66438 = c[2]; Value h4_66439 = c[3]; Value f3_66440 = c[4]; Value s2_66441 = c[5]; 
(void)({ const Value t143722 = self; ({ const Value t143723[] = {listed({listed({a2_66436, b_66437}), listed({add(a2_66436, w_66438), b_66437}), listed({add(a2_66436, w_66438), add(b_66437, h4_66439)}), listed({a2_66436, add(b_66437, h4_66439)})}), f3_66440, s2_66441}; invoke(t143722, NM(260), SITE(97489), t143723, uint32_t(3)); }); });
return undefined;
}
// sage 64722
Value w10642(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143943[] = {Value(6.0), G.sagebush_2095}; call(G.set4_2084, undefined, t143943, uint32_t(2)); });
}
// paloverde 64722
Value w10646(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143947[] = {Value(5.0), G.paloverde_2091}; call(G.set4_2084, undefined, t143947, uint32_t(2)); });
}
// col 65586
Value f10689(Value q3_66884, Value K_66872, Value i_66873, Value L3_66877, Value g_66880) { 
return ({ const Value t145043 = K_66872; ({ const Value t145044[] = {({ const Value t145045 = K_66872; ({ const Value t145046[] = {({ const Value t145047 = K_66872; ({ const Value t145048[] = {get(i_66873, NM(133), SITE(98235)), ({ const Value t145049 = K_66872; ({ const Value t145050[] = {({ const Value t145051 = L3_66877; ({ const Value t145052[] = {q3_66884}; invoke(t145051, NM(282), SITE(98236), t145052, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_66880)))}; invoke(t145049, NM(249), SITE(98237), t145050, uint32_t(3)); }); })}; invoke(t145047, NM(299), SITE(98238), t145048, uint32_t(2)); }); }), get(L3_66877, NM(78), SITE(98239)), Value((0.3 * (1.0 - num(get(L3_66877, NM(278), SITE(98240))))))}; invoke(t145045, NM(249), SITE(98241), t145046, uint32_t(3)); }); })}; invoke(t145043, NM(248), SITE(98242), t145044, uint32_t(1)); }); });
}
// cowboy 65718
Value w10704(const Call& c) { Globals& G = *now_; (void)c;     Value K_66966 = c[0]; Value s2_66967 = c[1]; 
return ({ Obj* t145345 = object(3); copyInto(t145345, ({ const Value t145346 = K_66966; ({ const Value t145347[] = {s2_66967}; invoke(t145346, NM(368), SITE(98458), t145347, uint32_t(1)); }); })); t145345->put(NM(98), Value(2.0)); t145345->put(NM(99), ({ Value t145348 = G.HATS2_2117; element(t145348, Jmod(num(s2_66967), 4.0)); })); Value{t145345}; });
}
// h4 70042
Value f11097(double j_68991, Value q2_68976, Box* e_68982) { Globals& G = *now_; 
return ({ const Value t150190[] = {get(q2_68976, NM(135), SITE(101443)), e_68982->v, Value((j_68991 + 80.0))}; call(G.hash_228, undefined, t150190, uint32_t(3)); });
}
// lemonade 70213
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value K_69083 = c[0]; Value q2_69084 = c[1]; Value T5_69085 = c[2]; 
Value P15_69086 = f128(K_69083, T5_69085, undefined);
if (truthy(({ const Value t150401[] = {K_69083}; call(G.out5_2254, undefined, t150401, uint32_t(1)); }))) {
(void)({ const Value t150402 = K_69083; ({ const Value t150403[] = {add(get(q2_69084, NM(77), SITE(101584)), Value(0.3)), add(get(q2_69084, NM(133), SITE(101585)), Value(0.5)), ({ const Value t150404[] = {K_69083, get(q2_69084, NM(135), SITE(101586)), made(SHAPE(1688), {Value(1.0), Value(0.78)})}; call(G.kids_431, undefined, t150404, uint32_t(3)); })}; invoke(t150402, NM(151), SITE(101587), t150403, uint32_t(3)); }); });
}
(void)({ const Value t150405 = P15_69086; ({ const Value t150406[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t150405, NM(107), SITE(101588), t150406, uint32_t(5)); }); });
(void)({ const Value t150407[] = {P15_69086, TX(7898), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_2263, undefined, t150407, uint32_t(7)); });
(void)({ const Value t150408 = P15_69086; ({ const Value t150409[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t150408, NM(270), SITE(101589), t150409, uint32_t(5)); }); });
if (!truthy(({ const Value t150410[] = {K_69083}; call(G.out5_2254, undefined, t150410, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t150411 = K_69083; ({ const Value t150412[] = {Value((num(get(q2_69084, NM(77), SITE(101590))) - 1.5)), get(q2_69084, NM(133), SITE(101591)), ({ const Value t150413[] = {K_69083, add(get(q2_69084, NM(135), SITE(101592)), Value(1.0)), made(SHAPE(1331), {Value(1.0), TX(1015)})}; call(G.kids_431, undefined, t150413, uint32_t(3)); })}; invoke(t150411, NM(151), SITE(101593), t150412, uint32_t(3)); }); });
(void)({ const Value t150414[] = {K_69083, q2_69084, Value(1.9), made(SHAPE(213), {Value((-1.0)), TX(664)})}; call(G.one4_2257, undefined, t150414, uint32_t(4)); });
return undefined;
}
// sheepdrive 70416
Value w11136(const Call& c) { Globals& G = *now_; (void)c;     Value K_69201 = c[0]; Value q2_69202 = c[1]; Value T5_69203 = c[2]; 
Value g_69204 = ({ const Value t150739[] = {K_69201, Value(90.0), Value(1.0), Value((num(({ const Value t150740 = T5_69203; ({ const Value t150741[] = {Value(1.0)}; invoke(t150740, NM(152), SITE(101783), t150741, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t150739, uint32_t(4)); }); Value d_69205 = ({ const Value t150742 = get(g_69204, NM(139), SITE(101784)); truthy(t150742) ? t150742 : Value(1.0); });
{ double e_69206 = 0.0;
for (; (e_69206 < 16.0); (e_69206 = (e_69206 + 1.0))) {
(void)({ const Value t150744 = K_69201; ({ const Value t150745[] = {TX(1288), Value(({ Value t150749 = ({ Value t150746 = get(q2_69202, NM(77), SITE(101785)); add(t150746, get(g_69204, NM(7), SITE(101786))); }); (num(t150749) - (num(d_69205) * ({ double t150748 = (e_69206 * 1.15); (t150748 + (num(({ const Value t150747[] = {get(q2_69202, NM(135), SITE(101787)), Value(e_69206)}; call(G.hash_228, undefined, t150747, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t150751 = get(q2_69202, NM(133), SITE(101788)); add(t150751, Value((num(({ const Value t150750[] = {get(q2_69202, NM(135), SITE(101789)), Value(e_69206), Value(2.0)}; call(G.hash_228, undefined, t150750, uint32_t(3)); })) * 2.4))); }), made(SHAPE(454), {d_69205, Value(({ double t150752 = (num(get(K_69201, NM(148), SITE(101790))) * 4.0); (t150752 + (e_69206 * 1.7)); })), (truthy(Jmod(e_69206, 9.0)) ? TX(7915) : TX(675)), TX(7916)})}; invoke(t150744, NM(973), SITE(101791), t150745, uint32_t(4)); }); });
} }
(void)({ const Value t150753 = K_69201; ({ const Value t150754[] = {TX(554), Value(({ Value t150756 = ({ Value t150755 = get(q2_69202, NM(77), SITE(101792)); add(t150755, get(g_69204, NM(7), SITE(101793))); }); (num(t150756) - (num(d_69205) * 20.6)); })), get(q2_69202, NM(133), SITE(101794)), made(SHAPE(454), {d_69205, Value((num(get(K_69201, NM(148), SITE(101795))) * 7.0)), TX(7917), TX(7909)})}; invoke(t150753, NM(973), SITE(101796), t150754, uint32_t(4)); }); });
(void)f2660(K_69201, q2_69202, ({ Value t150757 = get(g_69204, NM(7), SITE(101797)); (num(t150757) - (num(d_69205) * 23.6)); }), d_69205, 1.0, T5_69203, MISSING);
return undefined;
}
// horses 70804
Value w11183(const Call& c) { (void)c;     Value K_69455 = c[0]; Value q2_69456 = c[1]; 
(void)({ const Value t151341 = K_69455; ({ const Value t151342[] = {q2_69456, TX(1033), made(SHAPE(1296), {Value(5.0), Value(18.0)})}; invoke(t151341, NM(1473), SITE(102144), t151342, uint32_t(3)); }); });
return undefined;
}
// cars3 70929
Value w11199(const Call& c) { (void)c;     Value K_69529 = c[0]; Value i_69530 = c[1]; Value z_69531 = c[2]; Value l_69532 = c[3]; 
for (Walk t151557(l_69532); t151557.next();) { const Value t151558 = listOf(t151557.now()); Value d_69533 = element(t151558, 0.0); Value k_69534 = element(t151558, 1.0); Value paint4_69535 = element(t151558, 2.0); Value t151559 = element(t151558, 3.0); if (t151559.undef()) t151559 = Value(1.0); Value dir_69536 = t151559; Value t151560 = element(t151558, 4.0); if (t151560.undef()) t151560 = Value(4.7); Value len2_69537 = t151560;
(void)({ const Value t151561 = K_69529; ({ const Value t151562[] = {made(SHAPE(460), {k_69534, add(get(i_69530, NM(77), SITE(102306)), d_69533), dir_69536, Value(0.0), len2_69537, paint4_69535, Value(0.0), Value(1.0), Value(true)}), z_69531, Value(function(w11200, "", 1, {z_69531, K_69529}, 2))}; invoke(t151561, NM(1501), SITE(102307), t151562, uint32_t(3)); }); });
}
return undefined;
}
// lobe 72236
Value w11282(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70020 = c[0]; Value x_70021 = c[1]; Value y_70022 = c[2]; Value rx_70023 = c[3]; Value ry_70024 = c[4]; Value t152798 = c[5]; if (t152798.undef()) t152798 = Value(14.0); Value n3_70025 = t152798; Value t152799 = c[6]; if (t152799.undef()) t152799 = Value(0.16); Value rough_70026 = t152799; 
Value l_70027 = Value(array());
{ double e_70028 = 0.0;
for (; less(Value(e_70028), n3_70025, 0); (e_70028 = (e_70028 + 1.0))) {
{
double a2_70029 = ({ double t152801 = (e_70028 / num(n3_70025)); (t152801 * G.TAU37_2305); }); double k_70030 = ({ double t152805 = (1.0 - num(rough_70026)); (t152805 + ({ double t152804 = ({ double t152803 = (2.0 * num(rough_70026)); (t152803 * num(({ const Value t152802[] = {s2_70020, Value(e_70028), n3_70025}; call(G.hash_228, undefined, t152802, uint32_t(3)); }))); }); (t152804 * (truthy(double(i32(e_70028) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t152806 = l_70027; ({ const Value t152807[] = {listed({add(x_70021, Value(((std::cos(a2_70029) * num(rx_70023)) * k_70030))), Value(Jmax(0.01, num(add(y_70022, Value(((std::sin(a2_70029) * num(ry_70024)) * k_70030))))))})}; invoke(t152806, NM(2), SITE(103052), t152807, uint32_t(1)); }); });
}
} }
return l_70027;
}
// function 72822
Value w11382(const Call& c) { (void)c;   const Value q2_70434 = c.fn->held_()[0]; const Value K_70433 = c.fn->held_()[1];  Value X12_70438 = c[0]; 
return (less(get(q2_70434, NM(133), SITE(103245)), Value(52.0), 0) ? ({ const Value t153345 = get(K_70433, NM(144), SITE(103240)); ({ const Value t153346[] = {X12_70438}; invoke(t153345, NM(40), SITE(103241), t153346, uint32_t(1)); }); }) : ({ const Value t153347 = get(K_70433, NM(78), SITE(103242)); ({ const Value t153348[] = {X12_70438, get(q2_70434, NM(133), SITE(103243))}; invoke(t153347, NM(53), SITE(103244), t153348, uint32_t(2)); }); }));
}
// function 73178
Value w11443(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70733 = c.fn->held_()[0]; Box* e_70736 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_70739 = c[0]; 
return ({ const Value t154209[] = {({ const Value t154212 = ({ Value t154211 = G.CLOTH3_2352; element(t154211, Jmod(num(({ Value t154210 = get(q2_70733, NM(135), SITE(103787)); add(t154210, e_70736->v); })), 8.0)); }); ({ const Value t154213[] = {n3_70739, add(n3_70739, Value(2.0))}; invoke(t154212, NM(226), SITE(103788), t154213, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(103786)), undefined, t154209, uint32_t(2)); });
}
// waterhole 73506
Value w11481(const Call& c) { Globals& G = *now_; (void)c;     Value K_70954 = c[0]; Value i_70955 = c[1]; Value T5_70956 = c[2]; 
if (!truthy(({ const Value t154781[] = {K_70954, i_70955, Value((-50.0)), Value(50.0)}; call(G.wide2_2371, undefined, t154781, uint32_t(4)); }))) {
return undefined;
}
const Value t154782 = K_70954; needObject(t154782); Value c2_70957 = get(t154782, NM(154), SITE(104151)); Value y_70958 = add(({ const Value t154783 = get(K_70954, NM(78), SITE(104152)); ({ const Value t154784[] = {get(i_70955, NM(77), SITE(104153)), get(i_70955, NM(133), SITE(104154))}; invoke(t154783, NM(53), SITE(104155), t154784, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t154785 = c2_70957; invoke(t154785, NM(174), SITE(104156), nullptr, uint32_t(0)); });
(void)({ const Value t154786 = c2_70957; ({ const Value t154787[] = {get(T5_70956, NM(108), SITE(104157)), ({ const Value t154788 = K_70954; ({ const Value t154789[] = {y_70958, get(i_70955, NM(133), SITE(104158))}; invoke(t154788, NM(312), SITE(104159), t154789, uint32_t(2)); }); }), Value((40.0 * num(get(T5_70956, NM(250), SITE(104160))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU38_2337)}; invoke(t154786, NM(175), SITE(104161), t154787, uint32_t(7)); }); });
(void)({ const Value t154796 = ({ const Value t154790 = K_70954; ({ const Value t154791[] = {({ const Value t154792 = K_70954; ({ const Value t154793[] = {get(i_70955, NM(133), SITE(104162)), ({ const Value t154794 = get(K_70954, NM(186), SITE(104163)); ({ const Value t154795[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t154794, NM(282), SITE(104164), t154795, uint32_t(1)); }); })}; invoke(t154792, NM(299), SITE(104165), t154793, uint32_t(2)); }); }), Value(0.75)}; invoke(t154790, NM(248), SITE(104166), t154791, uint32_t(2)); }); }); set(c2_70957, NM(25), t154796, SITE(104167)); t154796; });
(void)({ const Value t154797 = c2_70957; invoke(t154797, NM(176), SITE(104168), nullptr, uint32_t(0)); });
(void)({ const Value t154798[] = {K_70954, i_70955, Value((-26.0)), Value(26.0), Value((num(get(i_70955, NM(133), SITE(104169))) - 6.0)), add(get(i_70955, NM(133), SITE(104170)), Value(9.0)), y_70958}; call(G.flatWater_2376, undefined, t154798, uint32_t(7)); });
(void)({ const Value t154799[] = {K_70954, Value(({ Value t154800 = get(T5_70956, NM(108), SITE(104171)); (num(t154800) - (14.0 * num(get(T5_70956, NM(250), SITE(104172))))); })), ({ const Value t154801 = K_70954; ({ const Value t154802[] = {y_70958, get(i_70955, NM(133), SITE(104173))}; invoke(t154801, NM(312), SITE(104174), t154802, uint32_t(2)); }); }), Value((3.0 * num(get(T5_70956, NM(250), SITE(104175)))))}; call(G.ripple_2377, undefined, t154799, uint32_t(4)); });
Value late3_70959 = ({ const Value t154803 = get(K_70954, NM(186), SITE(104176)); ({ const Value t154804[] = {({ const Value t154805 = T5_70956; ({ const Value t154806[] = {Value(7.0)}; invoke(t154805, NM(152), SITE(104177), t154806, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t154803, NM(126), SITE(104178), t154804, uint32_t(4)); }); });
(void)({ const Value t154807[] = {K_70954, late3_70959, Value(function(w11484, "", 0, {T5_70956, K_70954, i_70955}, 2))}; call(G.show_2335, undefined, t154807, uint32_t(3)); });
(void)({ const Value t154808[] = {K_70954, Value((1.0 - num(late3_70959))), Value(function(w11485, "", 0, {T5_70956, K_70954, i_70955}, 2))}; call(G.show_2335, undefined, t154808, uint32_t(3)); });
return undefined;
}
// gate 73618
Value w11498(const Call& c) { Globals& G = *now_; (void)c;     Value K_71023 = c[0]; Value i_71024 = c[1]; Value T5_71025 = c[2]; 
if (!truthy(({ const Value t155036[] = {K_71023, i_71024, Value((-14.0)), Value(14.0)}; call(G.wide2_2371, undefined, t155036, uint32_t(4)); }))) {
return undefined;
}
Value P15_71026 = ({ const Value t155037[] = {K_71023, i_71024, T5_71025}; call(G.at6_2370, undefined, t155037, uint32_t(3)); }); Value w_71027 = ({ const Value t155038 = T5_71025; ({ const Value t155039[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t155038, NM(255), SITE(104347), t155039, uint32_t(1)); }); });
(void)({ const Value t155040[] = {K_71023, P15_71026, get(T5_71025, NM(255), SITE(104348)), get(i_71024, NM(131), SITE(104349)), made(SHAPE(1797), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t155041[] = {K_71023}; call(G.lampOn2_2368, undefined, t155041, uint32_t(1)); })})}; call(G.tinhouse_6582, undefined, t155040, uint32_t(5)); });
(void)({ const Value t155042 = P15_71026; ({ const Value t155043[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t155044 = T5_71025; ({ const Value t155045[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t155044, NM(255), SITE(104350), t155045, uint32_t(1)); }); })}; invoke(t155042, NM(107), SITE(104351), t155043, uint32_t(5)); }); });
(void)({ const Value t155046 = P15_71026; ({ const Value t155047[] = {TX(8072), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t155048 = K_71023; ({ const Value t155049[] = {G.WHITE11_2338, Value(0.9)}; invoke(t155048, NM(248), SITE(104352), t155049, uint32_t(2)); }); })}; invoke(t155046, NM(37), SITE(104353), t155047, uint32_t(5)); }); });
for (Walk t155050(listed({Value(0.0), Value(7.0)})); t155050.next();) { Value a2_71028 = t155050.now();
{
(void)({ const Value t155051 = P15_71026; ({ const Value t155052[] = {Value((num(a2_71028) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_71027}; invoke(t155051, NM(107), SITE(104354), t155052, uint32_t(5)); }); });
(void)({ const Value t155053 = P15_71026; ({ const Value t155054[] = {Value((num(a2_71028) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t155055 = T5_71025; ({ const Value t155056[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t155055, NM(255), SITE(104355), t155056, uint32_t(1)); }); })}; invoke(t155053, NM(107), SITE(104356), t155054, uint32_t(5)); }); });
}
}
(void)({ const Value t155057 = P15_71026; ({ const Value t155058[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_71027, Value(Jmax(1.6, (0.14 * num(get(P15_71026, NM(250), SITE(104357))))))}; invoke(t155057, NM(261), SITE(104358), t155058, uint32_t(3)); }); });
(void)({ const Value t155059 = P15_71026; ({ const Value t155060[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t155061 = T5_71025; ({ const Value t155062[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t155061, NM(255), SITE(104359), t155062, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P15_71026, NM(250), SITE(104360))))))}; invoke(t155059, NM(261), SITE(104361), t155060, uint32_t(3)); }); });
(void)({ const Value t155063 = K_71023; ({ const Value t155064[] = {Value((num(get(i_71024, NM(77), SITE(104362))) - 2.0)), Value((num(get(i_71024, NM(133), SITE(104363))) - 0.6)), ({ Obj* t155065 = object(6); copyInto(t155065, ({ const Value t155066 = K_71023; ({ const Value t155067[] = {Value(Jmod(num(get(i_71024, NM(131), SITE(104364))), 61.0))}; invoke(t155066, NM(368), SITE(104365), t155067, uint32_t(1)); }); })); t155065->put(NM(86), TX(8073)); t155065->put(NM(92), TX(8074)); t155065->put(NM(98), Value(1.0)); t155065->put(NM(99), TX(8074)); t155065->put(NM(138), ((std::fabs(({ Value t155068 = get(i_71024, NM(77), SITE(104366)); (num(t155068) - num(get(K_71023, NM(77), SITE(104367)))); })) < 60.0) ? TX(1015) : TX(65))); Value{t155065}; })}; invoke(t155063, NM(151), SITE(104368), t155064, uint32_t(3)); }); });
(void)({ const Value t155069 = K_71023; ({ const Value t155070[] = {Value((num(get(i_71024, NM(77), SITE(104369))) - 7.0)), Value((num(get(i_71024, NM(133), SITE(104370))) - 0.6)), ({ Obj* t155071 = object(3); copyInto(t155071, ({ const Value t155072 = K_71023; ({ const Value t155073[] = {Value(Jmod(num(get(i_71024, NM(131), SITE(104371))), 59.0))}; invoke(t155072, NM(368), SITE(104372), t155073, uint32_t(1)); }); })); t155071->put(NM(138), TX(921)); t155071->put(NM(567), TX(985)); Value{t155071}; })}; invoke(t155069, NM(151), SITE(104373), t155070, uint32_t(3)); }); });
return undefined;
}
// bathing 73750
Value w11511(const Call& c) { Globals& G = *now_; (void)c;     Value K_71111 = c[0]; Value i_71112 = c[1]; Value T5_71113 = c[2]; 
if (!truthy(({ const Value t155363[] = {K_71111, i_71112, Value((-20.0)), Value(20.0)}; call(G.wide2_2371, undefined, t155363, uint32_t(4)); }))) {
return undefined;
}
Value y_71114 = ({ const Value t155364 = K_71111; ({ const Value t155365[] = {Value(G.RIVER2_2379), get(i_71112, NM(133), SITE(104578))}; invoke(t155364, NM(312), SITE(104579), t155365, uint32_t(2)); }); }); Value P15_71115 = ({ const Value t155366[] = {K_71111, get(T5_71113, NM(108), SITE(104580)), y_71114, get(T5_71113, NM(250), SITE(104581)), get(T5_71113, NM(48), SITE(104582))}; call(G.pen4_2079, undefined, t155366, uint32_t(5)); });
Value lit7_71116 = ({ const Value t155367[] = {K_71111, get(i_71112, NM(131), SITE(104583)), Value((-1.0))}; call(G.day10_2333, undefined, t155367, uint32_t(3)); });
(void)({ const Value t155368[] = {K_71111, Value((1.0 - num(lit7_71116))), Value(function(w11512, "", 0, {K_71111, i_71112, T5_71113}, 2))}; call(G.show_2335, undefined, t155368, uint32_t(3)); });
(void)({ const Value t155369[] = {K_71111, lit7_71116, Value(function(w11513, "", 0, {i_71112, K_71111, y_71114, T5_71113, P15_71115}, 2))}; call(G.show_2335, undefined, t155369, uint32_t(3)); });
return undefined;
}
// jungle 75540
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71922 = c[0]; 
double lean5_71923 = ((num(({ const Value t157611[] = {s2_71922, Value(1.0)}; call(G.hash_228, undefined, t157611, uint32_t(2)); })) - 0.5) * 0.16); Value m3_71924 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.026)), Value(0.13)}), listed({Value((-0.02)), Value(0.6)}), listed({Value(0.02), Value(0.6)}), listed({Value(0.026), Value(0.13)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})});
(void)f11693(4.0, 0.33, 0.46, 0.13, 0.085, 0.0, m3_71924, s2_71922, lean5_71923);
(void)f11693(5.0, 0.36, 0.6, 0.14, 0.1, 10.0, m3_71924, s2_71922, lean5_71923);
(void)f11693(4.0, 0.27, 0.74, 0.14, 0.1, 20.0, m3_71924, s2_71922, lean5_71923);
(void)f11693(2.0, 0.13, 0.87, 0.13, 0.09, 30.0, m3_71924, s2_71922, lean5_71923);
if (less(({ const Value t157612[] = {s2_71922, Value(2.0)}; call(G.hash_228, undefined, t157612, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t157613 = m3_71924; ({ const Value t157614[] = {({ const Value t157615[] = {Value((num(s2_71922) * 5.0)), Value(((lean5_71923 * 0.6) + ((num(({ const Value t157616[] = {s2_71922, Value(3.0)}; call(G.hash_228, undefined, t157616, uint32_t(2)); })) - 0.5) * 0.16))), Value(0.945), Value(0.09), Value(0.055), Value(11.0), Value(0.24)}; call(G.blob2_2441, undefined, t157615, uint32_t(7)); })}; invoke(t157613, NM(2), SITE(105960), t157614, uint32_t(1)); }); });
}
Value bark2_71926 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.026)), Value(0.13)}), listed({Value((-0.02)), Value(0.34)}), listed({Value((-0.17)), Value(0.5)}), listed({Value((-0.158)), Value(0.51)}), listed({Value((-0.014)), Value(0.42)}), listed({Value((-0.022)), Value(0.6)}), listed({Value((-0.008)), Value(0.6)}), listed({Value(0.008), Value(0.42)}), listed({Value(0.13), Value(0.53)}), listed({Value(0.142), Value(0.52)}), listed({Value(0.022), Value(0.34)}), listed({Value(0.026), Value(0.13)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
Value ropes_71927 = Value(array());
{ double i_71937 = 0.0;
for (; (i_71937 < 3.0); (i_71937 = (i_71937 + 1.0))) {
{
double x_71938 = ((num(({ const Value t157618[] = {s2_71922, Value((30.0 + i_71937))}; call(G.hash_228, undefined, t157618, uint32_t(2)); })) - 0.5) * 0.56); double y02_71939 = 0.42;
(void)({ const Value t157619 = ropes_71927; ({ const Value t157620[] = {({ const Value t157621[] = {Value(x_71938), Value(y02_71939), Value((x_71938 + (0.02 * (num(({ const Value t157622[] = {s2_71922, Value((40.0 + i_71937))}; call(G.hash_228, undefined, t157622, uint32_t(2)); })) - 0.5)))), Value(((y02_71939 - 0.1) - (0.2 * num(({ const Value t157623[] = {s2_71922, Value((50.0 + i_71937))}; call(G.hash_228, undefined, t157623, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_2438, undefined, t157621, uint32_t(5)); })}; invoke(t157619, NM(2), SITE(105961), t157620, uint32_t(1)); }); });
}
} }
Value g_71928 = ({ const Value t157624[] = {({ Arr* t157625 = array(2); spread(t157625, m3_71924); spread(t157625, ropes_71927); Value{t157625}; })}; call(G.many3_2437, undefined, t157624, uint32_t(1)); });
(void)({ const Value t157627 = ({ const Value t157626[] = {m3_71924}; call(G.many3_2437, undefined, t157626, uint32_t(1)); }); set(g_71928, NM(1845), t157627, SITE(105962)); t157627; });
(void)({ const Value t157629 = ({ const Value t157628 = bark2_71926; set(get(g_71928, NM(1845), SITE(105963)), NM(224), t157628, SITE(105964)); t157628; }); set(g_71928, NM(224), t157629, SITE(105965)); t157629; });
(void)({ const double t157630 = 24.0; set(g_71928, NM(1446), Value(t157630), SITE(105966)); t157630; });
(void)({ const Value t157631 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.36)), Value(0.4)}), listed({Value((-0.48)), Value(0.54)}), listed({Value((-0.42)), Value(0.72)}), listed({Value((-0.24)), Value(0.9)}), listed({Value((-0.04)), Value(1.0)}), listed({Value(0.16), Value(0.96)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.49), Value(0.6)}), listed({Value(0.4), Value(0.42)}), listed({Value(0.02), Value(0.36)}), listed({Value(0.03), Value(0.0)})}); set(g_71928, NM(352), t157631, SITE(105967)); t157631; });
return g_71928;
}
// stool 77082
Value w11785(const Call& c) { (void)c;     Value P15_72611 = c[0]; Value a2_72612 = c[1]; Value q2_72613 = c[2]; 
(void)({ const Value t159605 = P15_72611; ({ const Value t159606[] = {listed({listed({Value((num(a2_72612) - 0.16)), Value(0.0)}), listed({Value((num(a2_72612) - 0.12)), Value(0.34)}), listed({add(a2_72612, Value(0.12)), Value(0.34)}), listed({add(a2_72612, Value(0.16)), Value(0.0)})}), q2_72613, Value(false)}; invoke(t159605, NM(260), SITE(107193), t159606, uint32_t(3)); }); });
(void)({ const Value t159607 = P15_72611; ({ const Value t159608[] = {Value((num(a2_72612) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_72613, Value(false)}; invoke(t159607, NM(107), SITE(107194), t159608, uint32_t(6)); }); });
return undefined;
}
// kite 77330
Value w11808(const Call& c) { (void)c;     Value K_72817 = c[0]; Value q2_72818 = c[1]; Value T5_72819 = c[2]; 
const Value t160172 = T5_72819; needObject(t160172); Value m3_72820 = get(t160172, NM(250), SITE(107584)); const Value t160173 = K_72817; needObject(t160173); Value c2_72821 = get(t160173, NM(154), SITE(107585)); Value time_72822 = get(t160173, NM(148), SITE(107586)); Value x12_72823 = ({ Value t160174 = get(T5_72819, NM(7), SITE(107587)); add(t160174, Value(((9.0 + (1.5 * std::sin((num(time_72822) * 0.31)))) * num(m3_72820)))); }); double y12_72824 = ({ Value t160176 = add(get(get(K_72817, NM(107), SITE(107588)), NM(8), SITE(107589)), Value(96.0)); Jmax(num(t160176), ({ Value t160175 = get(T5_72819, NM(8), SITE(107590)); (num(t160175) - ((17.0 + (1.2 * std::sin((num(time_72822) * 0.47)))) * num(m3_72820))); })); }); double a2_72825 = ((-0.3) + (0.16 * std::sin((num(time_72822) * 0.8)))); double s2_72826 = Jmax((1.5 * num(m3_72820)), 7.0);
for (Walk t160177(listed({Value(0.0), Value(1.0)})); t160177.next();) { Value e_72827 = t160177.now();
(void)({ const Value t160178 = K_72817; ({ const Value t160179[] = {({ Value t160180 = get(q2_72818, NM(77), SITE(107591)); add(t160180, Value((num(e_72827) * 0.9))); }), get(q2_72818, NM(133), SITE(107592)), ({ Obj* t160181 = object(4); copyInto(t160181, ({ const Value t160182 = K_72817; ({ const Value t160183[] = {add(get(q2_72818, NM(135), SITE(107593)), e_72827)}; invoke(t160182, NM(368), SITE(107594), t160183, uint32_t(1)); }); })); t160181->put(NM(158), Value(0.7)); t160181->put(NM(138), (truthy(e_72827) ? TX(1015) : TX(65))); t160181->put(NM(139), Value(1.0)); Value{t160181}; })}; invoke(t160178, NM(151), SITE(107595), t160179, uint32_t(3)); }); });
}
(void)({ const Value t160184 = c2_72821; invoke(t160184, NM(174), SITE(107596), nullptr, uint32_t(0)); });
(void)({ const Value t160185 = c2_72821; ({ const Value t160186[] = {({ Value t160187 = get(T5_72819, NM(7), SITE(107597)); add(t160187, Value((0.3 * num(m3_72820)))); }), Value(({ Value t160188 = get(T5_72819, NM(8), SITE(107598)); (num(t160188) - (0.8 * num(m3_72820))); }))}; invoke(t160185, NM(181), SITE(107599), t160186, uint32_t(2)); }); });
(void)({ const Value t160189 = c2_72821; ({ const Value t160190[] = {Value(({ double t160191 = (num(add(get(T5_72819, NM(7), SITE(107600)), x12_72823)) / 2.0); (t160191 + (2.0 * num(m3_72820))); })), Value(({ double t160192 = (num(add(get(T5_72819, NM(8), SITE(107601)), Value(y12_72824))) / 2.0); (t160192 + (3.0 * num(m3_72820))); })), x12_72823, Value(y12_72824)}; invoke(t160189, NM(227), SITE(107602), t160190, uint32_t(4)); }); });
(void)({ const Value t160195 = ({ const Value t160193 = K_72817; ({ const Value t160194[] = {get(get(K_72817, NM(186), SITE(107603)), NM(48), SITE(107604)), Value(0.4)}; invoke(t160193, NM(248), SITE(107605), t160194, uint32_t(2)); }); }); set(c2_72821, NM(173), t160195, SITE(107606)); t160195; });
(void)({ const double t160196 = 0.7; set(c2_72821, NM(177), Value(t160196), SITE(107607)); t160196; });
(void)({ const Value t160197 = c2_72821; invoke(t160197, NM(178), SITE(107608), nullptr, uint32_t(0)); });
(void)({ const Value t160198 = c2_72821; invoke(t160198, NM(31), SITE(107609), nullptr, uint32_t(0)); });
(void)({ const Value t160199 = c2_72821; ({ const Value t160200[] = {x12_72823, Value(y12_72824)}; invoke(t160199, NM(195), SITE(107610), t160200, uint32_t(2)); }); });
(void)({ const Value t160201 = c2_72821; ({ const Value t160202[] = {Value(a2_72825)}; invoke(t160201, NM(583), SITE(107611), t160202, uint32_t(1)); }); });
(void)({ const Value t160203 = c2_72821; invoke(t160203, NM(174), SITE(107612), nullptr, uint32_t(0)); });
(void)({ const Value t160204 = c2_72821; ({ const Value t160205[] = {Value(0.0), Value((-s2_72826))}; invoke(t160204, NM(181), SITE(107613), t160205, uint32_t(2)); }); });
(void)({ const Value t160206 = c2_72821; ({ const Value t160207[] = {Value((s2_72826 * 1.5)), Value(((-s2_72826) * 0.3)), Value((s2_72826 * 1.2)), Value((s2_72826 * 0.5))}; invoke(t160206, NM(227), SITE(107614), t160207, uint32_t(4)); }); });
(void)({ const Value t160208 = c2_72821; ({ const Value t160209[] = {Value((s2_72826 * 0.4)), Value((s2_72826 * 0.1)), Value(0.0), Value((s2_72826 * 0.7))}; invoke(t160208, NM(227), SITE(107615), t160209, uint32_t(4)); }); });
(void)({ const Value t160210 = c2_72821; ({ const Value t160211[] = {Value(((-s2_72826) * 0.4)), Value((s2_72826 * 0.1)), Value(((-s2_72826) * 1.2)), Value((s2_72826 * 0.5))}; invoke(t160210, NM(227), SITE(107616), t160211, uint32_t(4)); }); });
(void)({ const Value t160212 = c2_72821; ({ const Value t160213[] = {Value(((-s2_72826) * 1.5)), Value(((-s2_72826) * 0.3)), Value(0.0), Value((-s2_72826))}; invoke(t160212, NM(227), SITE(107617), t160213, uint32_t(4)); }); });
(void)({ const Value t160221 = ({ const Value t160214 = K_72817; ({ const Value t160215[] = {({ const Value t160216 = get(K_72817, NM(186), SITE(107618)); ({ const Value t160217[] = {({ Value t160220 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t160220, double(i32((num(({ const Value t160218 = T5_72819; ({ const Value t160219[] = {Value(3.0)}; invoke(t160218, NM(152), SITE(107619), t160219, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t160216, NM(282), SITE(107620), t160217, uint32_t(1)); }); }), Value(0.95)}; invoke(t160214, NM(248), SITE(107621), t160215, uint32_t(2)); }); }); set(c2_72821, NM(25), t160221, SITE(107622)); t160221; });
(void)({ const Value t160222 = c2_72821; invoke(t160222, NM(176), SITE(107623), nullptr, uint32_t(0)); });
(void)({ const Value t160225 = ({ const Value t160223 = K_72817; ({ const Value t160224[] = {get(K_72817, NM(48), SITE(107624)), Value(0.7)}; invoke(t160223, NM(248), SITE(107625), t160224, uint32_t(2)); }); }); set(c2_72821, NM(173), t160225, SITE(107626)); t160225; });
(void)({ const Value t160226 = c2_72821; invoke(t160226, NM(178), SITE(107627), nullptr, uint32_t(0)); });
(void)({ const Value t160227 = c2_72821; invoke(t160227, NM(174), SITE(107628), nullptr, uint32_t(0)); });
(void)({ const Value t160228 = c2_72821; ({ const Value t160229[] = {Value(0.0), Value((s2_72826 * 0.7))}; invoke(t160228, NM(181), SITE(107629), t160229, uint32_t(2)); }); });
{ double e_72828 = 1.0;
for (; (e_72828 < 9.0); (e_72828 = (e_72828 + 1.0))) {
(void)({ const Value t160231 = c2_72821; ({ const Value t160232[] = {Value(((std::sin(({ double t160233 = (num(time_72822) * 3.0); (t160233 + e_72828); })) * s2_72826) * 0.14)), Value((s2_72826 * (0.7 + (e_72828 * 0.3))))}; invoke(t160231, NM(180), SITE(107630), t160232, uint32_t(2)); }); });
} }
(void)({ const Value t160234 = c2_72821; invoke(t160234, NM(178), SITE(107631), nullptr, uint32_t(0)); });
(void)({ const Value t160235 = c2_72821; invoke(t160235, NM(38), SITE(107632), nullptr, uint32_t(0)); });
return undefined;
}
// function 79209
Value w11917(const Call& c) { (void)c;   const Value K_73591 = c.fn->held_()[0]; const Value i_73592 = c.fn->held_()[1];  Value X_73610 = c[0]; 
return ({ const Value t162487 = get(K_73591, NM(78), SITE(109040)); ({ const Value t162488[] = {X_73610, get(i_73592, NM(133), SITE(109041))}; invoke(t162487, NM(53), SITE(109042), t162488, uint32_t(2)); }); });
}
// noviceride 79676
Value w11955(const Call& c) { Globals& G = *now_; (void)c;     Value K_73947 = c[0]; Value q2_73948 = c[1]; Value T5_73949 = c[2]; 
double dir_73950 = (less(({ const Value t163481 = T5_73949; ({ const Value t163482[] = {Value(1.0)}; invoke(t163481, NM(152), SITE(109671), t163482, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_73951 = (Jmod((Jmod(({ double t163485 = (num(get(K_73947, NM(148), SITE(109672))) * 0.7); (t163485 + (num(({ const Value t163483 = T5_73949; ({ const Value t163484[] = {Value(2.0)}; invoke(t163483, NM(152), SITE(109673), t163484, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_73952 = get(T5_73949, NM(176), SITE(109674)); Value a2_73953 = get(get(K_73947, NM(154), SITE(109675)), NM(45), SITE(109676));
(void)({ Value t163488 = get(K_73947, NM(154), SITE(109677)); ({ const double t163487 = (num(a2_73953) * num(({ const Value t163486[] = {Value(std::fabs(u_73951)), Value(35.0), Value(30.0)}; call(G.ease_227, undefined, t163486, uint32_t(3)); }))); set(t163488, NM(45), Value(t163487), SITE(109678)); t163487; }); });
{ double j_73954 = 0.0;
for (; (j_73954 < 3.0); (j_73954 = (j_73954 + 1.0))) {
{
Value X_73955 = ({ Value t163490 = get(q2_73948, NM(77), SITE(109679)); add(t163490, Value((dir_73950 * (u_73951 - (j_73954 * 4.0))))); }); const Value t163492 = listOf(({ const Value t163491[] = {K_73947, X_73955, get(q2_73948, NM(133), SITE(109680))}; call(G.foot4_2473, undefined, t163491, uint32_t(3)); })); Value x_73956 = element(t163492, 0.0); Value y_73957 = element(t163492, 1.0); Value m3_73958 = element(t163492, 2.0); Value P15_73959 = ({ const Value t163493[] = {K_73947, x_73956, y_73957, m3_73958, get(T5_73949, NM(254), SITE(109681)), Value(dir_73950)}; call(G.pen5_2427, undefined, t163493, uint32_t(6)); });
(void)({ const Value t163494 = K_73947; ({ const Value t163495[] = {TX(1033), X_73955, get(q2_73948, NM(133), SITE(109682)), made(SHAPE(1835), {Value(dir_73950), Value(((u_73951 * 1.5) + j_73954)), ({ Value t163496 = listed({TX(1089), TX(7522), TX(8180)}); element(t163496, j_73954); }), ({ Value t163497 = get(K_73947, NM(148), SITE(109683)); add(t163497, Value(j_73954)); }), Value(0.84)})}; invoke(t163494, NM(973), SITE(109684), t163495, uint32_t(4)); }); });
(void)({ const Value t163498 = P15_73959; ({ const Value t163499[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t163500[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_73952, undefined, t163500, uint32_t(1)); })}; invoke(t163498, NM(501), SITE(109685), t163499, uint32_t(2)); }); });
(void)({ const Value t163501 = P15_73959; ({ const Value t163502[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t163503[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_73952, undefined, t163503, uint32_t(1)); })}; invoke(t163501, NM(260), SITE(109686), t163502, uint32_t(2)); }); });
(void)({ const Value t163504 = P15_73959; ({ const Value t163505[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t163506[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_73952, undefined, t163506, uint32_t(1)); })}; invoke(t163504, NM(246), SITE(109687), t163505, uint32_t(4)); }); });
(void)({ const Value t163507 = P15_73959; ({ const Value t163508[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t163509[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_73952, undefined, t163509, uint32_t(1)); })}; invoke(t163507, NM(260), SITE(109688), t163508, uint32_t(2)); }); });
(void)({ const Value t163510 = K_73947; ({ const Value t163511[] = {Value((num(X_73955) - (dir_73950 * 0.9))), Value((num(get(q2_73948, NM(133), SITE(109689))) - 0.3)), ({ Obj* t163512 = object(3); copyInto(t163512, ({ const Value t163513 = K_73947; ({ const Value t163514[] = {({ Value t163515 = get(q2_73948, NM(135), SITE(109690)); add(t163515, Value(j_73954)); })}; invoke(t163513, NM(368), SITE(109691), t163514, uint32_t(1)); }); })); t163512->put(NM(136), Value(((u_73951 * 4.2) + j_73954))); t163512->put(NM(139), Value(dir_73950)); Value{t163512}; })}; invoke(t163510, NM(151), SITE(109692), t163511, uint32_t(3)); }); });
(void)({ const Value t163516 = P15_73959; ({ const Value t163517[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T5_73949, NM(254), SITE(109693)), Value(1.2)}; invoke(t163516, NM(261), SITE(109694), t163517, uint32_t(3)); }); });
(void)({ const Value t163518 = P15_73959; ({ const Value t163519[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t163520[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_73952, undefined, t163520, uint32_t(1)); })}; invoke(t163518, NM(501), SITE(109695), t163519, uint32_t(2)); }); });
}
} }
{ double j_73960 = 0.0;
for (; (j_73960 < 3.0); (j_73960 = (j_73960 + 1.0))) {
{
(void)({ const Value t163522 = K_73947; ({ const Value t163523[] = {({ Value t163524 = get(q2_73948, NM(77), SITE(109696)); add(t163524, Value((dir_73950 * ((u_73951 + 3.4) + (j_73960 * 1.2))))); }), get(q2_73948, NM(133), SITE(109697)), ({ Obj* t163525 = object(3); copyInto(t163525, ({ const Value t163526 = K_73947; ({ const Value t163527[] = {({ Value t163528 = add(get(q2_73948, NM(135), SITE(109698)), Value(5.0)); add(t163528, Value(j_73960)); })}; invoke(t163526, NM(368), SITE(109699), t163527, uint32_t(1)); }); })); t163525->put(NM(136), Value(((u_73951 * 4.2) + j_73960))); t163525->put(NM(139), Value(dir_73950)); Value{t163525}; })}; invoke(t163522, NM(151), SITE(109700), t163523, uint32_t(3)); }); });
const Value t163531 = listOf(({ const Value t163529[] = {K_73947, ({ Value t163530 = get(q2_73948, NM(77), SITE(109701)); add(t163530, Value((dir_73950 * ((u_73951 + 3.4) + (j_73960 * 1.2))))); }), get(q2_73948, NM(133), SITE(109702))}; call(G.foot4_2473, undefined, t163529, uint32_t(3)); })); Value x_73961 = element(t163531, 0.0); Value y_73962 = element(t163531, 1.0); Value m3_73963 = element(t163531, 2.0); Value P15_73964 = ({ const Value t163532[] = {K_73947, x_73961, y_73962, m3_73963, get(T5_73949, NM(254), SITE(109703)), Value(dir_73950)}; call(G.pen5_2427, undefined, t163532, uint32_t(6)); });
if ((j_73960 < 2.0)) {
(void)({ const Value t163533 = P15_73964; ({ const Value t163534[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t163535[] = {(truthy(j_73960) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_73952, undefined, t163535, uint32_t(1)); })}; invoke(t163533, NM(246), SITE(109704), t163534, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t163536 = a2_73953; set(get(K_73947, NM(154), SITE(109705)), NM(45), t163536, SITE(109706)); t163536; });
return undefined;
}
// flip 79794
Value w11963(const Call& c) { (void)c;     Value T5_74013 = c[0]; Value t163617 = c[1]; if (t163617.undef()) t163617 = Value(1.0); Value n3_74014 = t163617; 
return Value((less(({ const Value t163618 = T5_74013; ({ const Value t163619[] = {n3_74014}; invoke(t163618, NM(152), SITE(109774), t163619, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// u 80347
double f11992(double y_74178) { 
return (2.7 - (0.06 * y_74178));
}
// runners 81031
Value w12062(const Call& c) { Globals& G = *now_; (void)c;     Value K_74673 = c[0]; Value q2_74674 = c[1]; Value T5_74675 = c[2]; 
double dir_74676 = (less(({ const Value t165530 = T5_74675; ({ const Value t165531[] = {Value(1.0)}; invoke(t165530, NM(152), SITE(110847), t165531, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t165533 = listOf(({ const Value t165532[] = {K_74673, T5_74675, Value(4.6), Value(38.0)}; call(G.pace2_2568, undefined, t165532, uint32_t(4)); })); Value u_74677 = element(t165533, 0.0); Value a2_74678 = element(t165533, 1.0); double n3_74679 = (4.0 + double(i32((num(({ const Value t165534 = T5_74675; ({ const Value t165535[] = {Value(2.0)}; invoke(t165534, NM(152), SITE(110848), t165535, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_74680 = listed({TX(8193), TX(8194), TX(8195), TX(8196), TX(8080)});
(void)({ const Value t165536[] = {K_74673, a2_74678, Value(function(w12063, "", 0, {Value(n3_74679), K_74673, q2_74674, Value(dir_74676), u_74677, S37_74680}, 2))}; call(G.faded_2569, undefined, t165536, uint32_t(3)); });
return undefined;
}
// sit 82559
Value w12152(const Call& c) { (void)c;     Value S37_75004 = c[0]; Value x_75005 = c[1]; Value e_75006 = c[2]; Value t166116 = c[3]; if (t166116.undef()) t166116 = Value(object()); Value q2_75007 = t166116; 
return ({ const Value t166117 = get(S37_75004, NM(1016), SITE(111187)); ({ const Value t166118[] = {add(get(S37_75004, NM(108), SITE(111188)), x_75005), Value(({ Value t166120 = get(S37_75004, NM(133), SITE(111189)); (num(t166120) - num(({ const Value t166119 = get(q2_75007, NM(212), SITE(111190)); truthy(t166119) ? t166119 : Value(0.3); }))); })), ({ Obj* t166121 = object(4); copyInto(t166121, ({ const Value t166122 = get(S37_75004, NM(1016), SITE(111191)); ({ const Value t166123[] = {Value(double(i32(num(add(Value((num(get(S37_75004, NM(135), SITE(111192))) * 7.0)), e_75006))) & i32(4095.0)))}; invoke(t166122, NM(368), SITE(111193), t166123, uint32_t(1)); }); })); t166121->put(NM(138), TX(921)); t166121->put(NM(567), TX(1099)); copyInto(t166121, q2_75007); Value{t166121}; })}; invoke(t166117, NM(151), SITE(111194), t166118, uint32_t(3)); }); });
}
// cart 82578
Value w12159(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75021 = c[0]; Value x_75022 = c[1]; Value w_75023 = c[2]; Value q2_75024 = c[3]; 
const Value t166170 = S37_75021; needObject(t166170); Value P15_75025 = get(t166170, NM(663), SITE(111221)); Value mat5_75026 = get(t166170, NM(255), SITE(111222));
(void)({ const Value t166171 = P15_75025; ({ const Value t166172[] = {Value((num(x_75022) - (num(w_75023) / 2.0))), Value(0.5), w_75023, Value(0.62), ({ const Value t166173[] = {q2_75024}; call(mat5_75026, undefined, t166173, uint32_t(1)); })}; invoke(t166171, NM(107), SITE(111223), t166172, uint32_t(5)); }); });
if (truthy(get(S37_75021, NM(30), SITE(111224)))) {
(void)({ const Value t166174 = P15_75025; ({ const Value t166175[] = {listed({listed({listed({Value((num(x_75022) - (num(w_75023) / 2.0))), Value(0.8)}), listed({add(x_75022, Value((num(w_75023) / 2.0))), Value(0.8)})})}), ({ const Value t166176[] = {S37_75021, Value(0.2)}; call(G.K__2397, undefined, t166176, uint32_t(2)); }), Value(0.8)}; invoke(t166174, NM(261), SITE(111225), t166175, uint32_t(3)); }); });
}
for (Walk t166177(listed({Value((-0.32)), Value(0.32)})); t166177.next();) { Value a2_75027 = t166177.now();
{
(void)({ const Value t166178 = P15_75025; ({ const Value t166179[] = {add(x_75022, Value((num(a2_75027) * num(w_75023)))), Value(0.3), Value(0.3), get(S37_75021, NM(254), SITE(111226)), Value(false)}; invoke(t166178, NM(246), SITE(111227), t166179, uint32_t(5)); }); });
(void)({ const Value t166180 = P15_75025; ({ const Value t166181[] = {add(x_75022, Value((num(a2_75027) * num(w_75023)))), Value(0.3), Value(0.2), ({ const Value t166182[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_75026, undefined, t166182, uint32_t(1)); }), Value(false)}; invoke(t166180, NM(246), SITE(111228), t166181, uint32_t(5)); }); });
}
}
(void)({ const Value t166183 = P15_75025; ({ const Value t166184[] = {listed({listed({listed({add(x_75022, Value((num(w_75023) / 2.0))), Value(1.0)}), listed({add(add(x_75022, Value((num(w_75023) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_75021, NM(254), SITE(111229)), Value(1.4)}; invoke(t166183, NM(261), SITE(111230), t166184, uint32_t(3)); }); });
return undefined;
}
// bikes 82773
Value w12187(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75105 = c[0]; 
const Value t166492 = S37_75105; needObject(t166492); Value K_75106 = get(t166492, NM(1016), SITE(111407)); Value r_75107 = get(t166492, NM(152), SITE(111408)); double n3_75108 = (3.0 + double(i32((num(({ const Value t166493[] = {Value(1.0)}; call(r_75107, undefined, t166493, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_75109 = 0.0;
for (; (e_75109 < (n3_75108 + 1.0)); (e_75109 = (e_75109 + 1.0))) {
(void)({ const Value t166495[] = {({ const Value t166496[] = {K_75106, ({ const Value t166497 = K_75106; ({ const Value t166498[] = {({ Value t166499 = get(S37_75105, NM(108), SITE(111409)); add(t166499, Value(((e_75109 - (n3_75108 / 2.0)) * 0.86))); }), get(S37_75105, NM(133), SITE(111410))}; invoke(t166497, NM(311), SITE(111411), t166498, uint32_t(2)); }); }), ({ const Value t166500 = K_75106; ({ const Value t166501[] = {({ const Value t166502 = get(K_75106, NM(144), SITE(111412)); ({ const Value t166503[] = {get(S37_75105, NM(108), SITE(111413))}; invoke(t166502, NM(40), SITE(111414), t166503, uint32_t(1)); }); }), get(S37_75105, NM(133), SITE(111415))}; invoke(t166500, NM(312), SITE(111416), t166501, uint32_t(2)); }); }), Value(({ Value t166505 = get(K_75106, NM(196), SITE(111417)); (num(t166505) / num(({ Value t166504 = get(S37_75105, NM(133), SITE(111418)); add(t166504, get(K_75106, NM(300), SITE(111419))); }))); })), get(S37_75105, NM(254), SITE(111420))}; call(G.pen5_2427, undefined, t166496, uint32_t(5)); }), Value(double(i32(({ double t166506 = (num(get(S37_75105, NM(135), SITE(111421))) * 3.0); (t166506 + e_75109); })) & i32(1023.0))), get(S37_75105, NM(255), SITE(111422))}; call(G.rear_2488, undefined, t166495, uint32_t(3)); });
} }
(void)({ const Value t166507 = S37_75105; ({ const Value t166508[] = {Value(function(w12188, "", 0, {S37_75105}, 2))}; invoke(t166507, NM(1064), SITE(111423), t166508, uint32_t(1)); }); });
return undefined;
}
// soft4 84089
Value w12299(const Call& c) { Globals& G = *now_; (void)c;     Value f3_75526 = c[0]; 
return ({ const Value t167247 = global(NM(50), SITE(111809)); ({ const Value t167248[] = {({ const Value t167249[] = {Value(5.0), f3_75526}; call(G.set7_2435, undefined, t167249, uint32_t(2)); }), made(SHAPE(898), {Value(true)})}; invoke(t167247, NM(443), SITE(111810), t167248, uint32_t(2)); }); });
}
// pier 84491
Value w12322(const Call& c) { Globals& G = *now_; (void)c;     Value K_75578 = c[0]; Value i_75579 = c[1]; Value T5_75580 = c[2]; 
const Value t167344 = K_75578; needObject(t167344); Value c2_75581 = get(t167344, NM(154), SITE(111849)); Value css12_75582 = get(t167344, NM(248), SITE(111850)); Value L3_75583 = get(t167344, NM(186), SITE(111851)); Value ink_75585 = get(T5_75580, NM(48), SITE(111852));
(void)({ const double t167345 = 0.9; set(c2_75581, NM(177), Value(t167345), SITE(111853)); t167345; });
(void)({ const Value t167346 = ink_75585; set(c2_75581, NM(173), t167346, SITE(111854)); t167346; });
Value Z6_75587 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D10_75588 = 5.2;
{ double e_75596 = (num(lengthOf(Z6_75587, SITE(111855))) - 1.0);
for (; (e_75596 >= 0.0); (e_75596 = (e_75596 - 1.0))) {
{
Value z_75597 = element(Z6_75587, e_75596); double m3_75598 = ({ Value t167348 = get(K_75578, NM(196), SITE(111856)); (num(t167348) / num(add(z_75597, get(K_75578, NM(300), SITE(111857))))); });
(void)({ const Value t167349 = c2_75581; invoke(t167349, NM(174), SITE(111858), nullptr, uint32_t(0)); });
for (Walk t167350(listed({Value((-2.6)), Value(2.6)})); t167350.next();) { Value x_75599 = t167350.now();
{
const Value t167351 = listOf(f12323(z_75597, x_75599, Value(D10_75588), K_75578, i_75579)); Value px3_75600 = element(t167351, 0.0); Value py2_75601 = element(t167351, 1.0); const Value t167352 = listOf(f12323(z_75597, x_75599, Value((less(z_75597, Value(112.0), 0) ? 0.8 : 0.0)), K_75578, i_75579)); Value y02_75602 = element(t167352, 1.0);
(void)({ const Value t167353 = c2_75581; ({ const Value t167354[] = {Value((num(px3_75600) - (0.22 * m3_75598))), py2_75601, Value((0.44 * m3_75598)), Value((num(y02_75602) - num(py2_75601)))}; invoke(t167353, NM(229), SITE(111859), t167354, uint32_t(4)); }); });
}
}
(void)({ const Value t167355 = f12324(z_75597, css12_75582, K_75578, L3_75583); set(c2_75581, NM(25), t167355, SITE(111860)); t167355; });
(void)({ const Value t167356 = c2_75581; invoke(t167356, NM(176), SITE(111861), nullptr, uint32_t(0)); });
(void)({ const Value t167357 = c2_75581; invoke(t167357, NM(178), SITE(111862), nullptr, uint32_t(0)); });
(void)({ const Value t167358 = c2_75581; invoke(t167358, NM(174), SITE(111863), nullptr, uint32_t(0)); });
for (Walk t167359(listed({Value((-1.0)), Value(1.0)})); t167359.next();) { Value d_75603 = t167359.now();
{
(void)({ const Value t167360 = c2_75581; ({ Arr* t167361 = array(1); spread(t167361, f12323(z_75597, Value(((-2.6) * num(d_75603))), Value(1.6), K_75578, i_75579)); const Value t167361r = invoke(t167360, NM(181), SITE(111864), t167361->a, uint32_t(t167361->n)); keep(t167361); t167361r; }); });
(void)({ const Value t167362 = c2_75581; ({ Arr* t167363 = array(1); spread(t167363, f12323(z_75597, Value((2.6 * num(d_75603))), Value((D10_75588 - 0.8)), K_75578, i_75579)); const Value t167363r = invoke(t167362, NM(180), SITE(111865), t167363->a, uint32_t(t167363->n)); keep(t167363); t167363r; }); });
}
}
(void)({ const Value t167364 = c2_75581; invoke(t167364, NM(178), SITE(111866), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t167365 = c2_75581; invoke(t167365, NM(174), SITE(111867), nullptr, uint32_t(0)); });
(void)({ const Value t167366 = c2_75581; ({ Arr* t167367 = array(1); spread(t167367, f12323(element(Z6_75587, 0.0), Value((-3.0)), Value(D10_75588), K_75578, i_75579)); const Value t167367r = invoke(t167366, NM(181), SITE(111868), t167367->a, uint32_t(t167367->n)); keep(t167367); t167367r; }); });
(void)({ const Value t167368 = c2_75581; ({ Arr* t167369 = array(1); spread(t167369, f12323(Value(330.0), Value((-3.0)), Value(D10_75588), K_75578, i_75579)); const Value t167369r = invoke(t167368, NM(180), SITE(111869), t167369->a, uint32_t(t167369->n)); keep(t167369); t167369r; }); });
(void)({ const Value t167370 = c2_75581; ({ Arr* t167371 = array(1); spread(t167371, f12323(Value(330.0), Value(3.0), Value(D10_75588), K_75578, i_75579)); const Value t167371r = invoke(t167370, NM(180), SITE(111870), t167371->a, uint32_t(t167371->n)); keep(t167371); t167371r; }); });
(void)({ const Value t167372 = c2_75581; ({ Arr* t167373 = array(1); spread(t167373, f12323(element(Z6_75587, 0.0), Value(3.0), Value(D10_75588), K_75578, i_75579)); const Value t167373r = invoke(t167372, NM(180), SITE(111871), t167373->a, uint32_t(t167373->n)); keep(t167373); t167373r; }); });
(void)({ const Value t167374 = c2_75581; invoke(t167374, NM(179), SITE(111872), nullptr, uint32_t(0)); });
(void)({ const Value t167375 = f12324(Value(110.0), css12_75582, K_75578, L3_75583); set(c2_75581, NM(25), t167375, SITE(111873)); t167375; });
(void)({ const Value t167376 = c2_75581; invoke(t167376, NM(176), SITE(111874), nullptr, uint32_t(0)); });
(void)({ const Value t167377 = c2_75581; invoke(t167377, NM(178), SITE(111875), nullptr, uint32_t(0)); });
(void)({ const Value t167378 = c2_75581; invoke(t167378, NM(174), SITE(111876), nullptr, uint32_t(0)); });
for (Walk t167379(listed({Value((-3.0)), Value(3.0)})); t167379.next();) { Value x_75604 = t167379.now();
for (Walk t167380(listed({Value(0.55), Value(1.1)})); t167380.next();) { Value h4_75605 = t167380.now();
{
(void)({ const Value t167381 = c2_75581; ({ Arr* t167382 = array(1); spread(t167382, ({ Value t167383 = element(Z6_75587, 0.0); f12323(t167383, x_75604, add(Value(D10_75588), h4_75605), K_75578, i_75579); })); const Value t167382r = invoke(t167381, NM(181), SITE(111877), t167382->a, uint32_t(t167382->n)); keep(t167382); t167382r; }); });
(void)({ const Value t167384 = c2_75581; ({ Arr* t167385 = array(1); spread(t167385, f12323(Value(330.0), x_75604, add(Value(D10_75588), h4_75605), K_75578, i_75579)); const Value t167385r = invoke(t167384, NM(180), SITE(111878), t167385->a, uint32_t(t167385->n)); keep(t167385); t167385r; }); });
}
}
}
for (Walk t167386(Z6_75587); t167386.next();) { Value z_75606 = t167386.now();
for (Walk t167387(listed({Value((-3.0)), Value(3.0)})); t167387.next();) { Value x_75607 = t167387.now();
{
(void)({ const Value t167388 = c2_75581; ({ Arr* t167389 = array(1); spread(t167389, f12323(z_75606, x_75607, Value(D10_75588), K_75578, i_75579)); const Value t167389r = invoke(t167388, NM(181), SITE(111879), t167389->a, uint32_t(t167389->n)); keep(t167389); t167389r; }); });
(void)({ const Value t167390 = c2_75581; ({ Arr* t167391 = array(1); spread(t167391, f12323(z_75606, x_75607, Value((D10_75588 + 1.1)), K_75578, i_75579)); const Value t167391r = invoke(t167390, NM(180), SITE(111880), t167391->a, uint32_t(t167391->n)); keep(t167391); t167391r; }); });
}
}
}
(void)({ const Value t167392 = c2_75581; invoke(t167392, NM(178), SITE(111881), nullptr, uint32_t(0)); });
Value E2_75589 = ({ const Value t167393[] = {K_75578, ({ const Value t167394 = K_75578; ({ const Value t167395[] = {get(i_75579, NM(77), SITE(111882)), Value(330.0)}; invoke(t167394, NM(311), SITE(111883), t167395, uint32_t(2)); }); }), ({ const Value t167396 = K_75578; ({ const Value t167397[] = {Value(D10_75588), Value(330.0)}; invoke(t167396, NM(312), SITE(111884), t167397, uint32_t(2)); }); }), Value(({ Value t167398 = get(K_75578, NM(196), SITE(111885)); (num(t167398) / num(add(Value(330.0), get(K_75578, NM(300), SITE(111886))))); })), ink_75585}; call(G.pen5_2427, undefined, t167393, uint32_t(5)); }); Value mat5_75590 = get(T5_75580, NM(255), SITE(111887));
(void)({ const Value t167399 = E2_75589; ({ const Value t167400[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t167401[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_75590, undefined, t167401, uint32_t(1)); })}; invoke(t167399, NM(107), SITE(111888), t167400, uint32_t(5)); }); });
(void)({ const Value t167402 = E2_75589; ({ const Value t167403[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t167404[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_75590, undefined, t167404, uint32_t(1)); })}; invoke(t167402, NM(107), SITE(111889), t167403, uint32_t(5)); }); });
(void)({ const Value t167405 = E2_75589; ({ const Value t167406[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t167407[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_75590, undefined, t167407, uint32_t(1)); })}; invoke(t167405, NM(260), SITE(111890), t167406, uint32_t(2)); }); });
(void)({ const Value t167408 = E2_75589; ({ const Value t167409[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t167410[] = {K_75578, ({ const Value t167411 = T5_75580; ({ const Value t167412[] = {Value(2.0)}; invoke(t167411, NM(152), SITE(111891), t167412, uint32_t(1)); }); })}; call(G.pane3_2426, undefined, t167410, uint32_t(2)); })}; invoke(t167408, NM(107), SITE(111892), t167409, uint32_t(5)); }); });
(void)({ const Value t167413 = E2_75589; ({ const Value t167414[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t167415[] = {K_75578, ({ const Value t167416 = T5_75580; ({ const Value t167417[] = {Value(3.0)}; invoke(t167416, NM(152), SITE(111893), t167417, uint32_t(1)); }); })}; call(G.pane3_2426, undefined, t167415, uint32_t(2)); })}; invoke(t167413, NM(107), SITE(111894), t167414, uint32_t(5)); }); });
{ double e_75608 = 3.0;
for (; (e_75608 >= 0.0); (e_75608 = (e_75608 - 1.0))) {
{
double z_75609 = (104.0 + (40.0 * e_75608)); double m3_75610 = ({ Value t167419 = get(K_75578, NM(196), SITE(111895)); (num(t167419) / num(add(Value(z_75609), get(K_75578, NM(300), SITE(111896))))); }); const Value t167420 = listOf(f12323(Value(z_75609), Value(2.3), Value(D10_75588), K_75578, i_75579)); Value x_75611 = element(t167420, 0.0); Value y_75612 = element(t167420, 1.0);
if ((less(({ const Value t167421 = T5_75580; ({ const Value t167422[] = {Value((20.0 + e_75608))}; invoke(t167421, NM(152), SITE(111897), t167422, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L3_75583, NM(218), SITE(111898)), Value(0.9), 0))) {
{
Value Q4_75613 = ({ const Value t167423[] = {K_75578, x_75611, y_75612, Value(m3_75610), ink_75585}; call(G.pen5_2427, undefined, t167423, uint32_t(5)); });
(void)({ const Value t167424 = Q4_75613; ({ const Value t167425[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t167426[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_75590, undefined, t167426, uint32_t(1)); }), Value(false)}; invoke(t167424, NM(107), SITE(111899), t167425, uint32_t(6)); }); });
(void)({ const Value t167427 = Q4_75613; ({ const Value t167428[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t167429[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_75590, undefined, t167429, uint32_t(1)); }), Value(false)}; invoke(t167427, NM(246), SITE(111900), t167428, uint32_t(5)); }); });
(void)({ const Value t167430 = Q4_75613; ({ const Value t167431[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t167432[] = {({ Value t167434 = G.SHADE_2667; element(t167434, Jmod(num(({ Value t167433 = get(i_75579, NM(131), SITE(111901)); add(t167433, Value(e_75608)); })), 6.0)); })}; call(mat5_75590, undefined, t167432, uint32_t(1)); }), Value(false)}; invoke(t167430, NM(107), SITE(111902), t167431, uint32_t(6)); }); });
(void)({ const Value t167435 = Q4_75613; ({ const Value t167436[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D10_75588))})})}), ({ const Value t167437[] = {get(K_75578, NM(48), SITE(111903)), Value(0.5)}; call(css12_75582, undefined, t167437, uint32_t(2)); }), Value(0.7)}; invoke(t167435, NM(261), SITE(111904), t167436, uint32_t(3)); }); });
}
}
}
} }
Value F6_75591 = ({ const Value t167438[] = {K_75578, ({ const Value t167439 = K_75578; ({ const Value t167440[] = {get(i_75579, NM(77), SITE(111905)), Value(96.0)}; invoke(t167439, NM(311), SITE(111906), t167440, uint32_t(2)); }); }), ({ const Value t167441 = K_75578; ({ const Value t167442[] = {Value(D10_75588), Value(96.0)}; invoke(t167441, NM(312), SITE(111907), t167442, uint32_t(2)); }); }), Value(({ Value t167443 = get(K_75578, NM(196), SITE(111908)); (num(t167443) / num(add(Value(96.0), get(K_75578, NM(300), SITE(111909))))); })), ink_75585}; call(G.pen5_2427, undefined, t167438, uint32_t(5)); });
(void)({ const Value t167444 = F6_75591; ({ const Value t167445[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t167446[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_75590, undefined, t167446, uint32_t(1)); })}; invoke(t167444, NM(107), SITE(111910), t167445, uint32_t(5)); }); });
(void)({ const Value t167447 = F6_75591; ({ const Value t167448[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t167449[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_75590, undefined, t167449, uint32_t(1)); }), Value(1.6)}; invoke(t167447, NM(261), SITE(111911), t167448, uint32_t(3)); }); });
(void)({ const Value t167450 = F6_75591; ({ const Value t167451[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t167452[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_75590, undefined, t167452, uint32_t(1)); })}; invoke(t167450, NM(107), SITE(111912), t167451, uint32_t(5)); }); });
(void)({ const Value t167453 = F6_75591; ({ const Value t167454[] = {({ Value t167455 = listed({TX(8338), TX(8339), TX(8340)}); element(t167455, Jmod(num(get(i_75579, NM(131), SITE(111913))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t167456[] = {G.WHITE16_2660, Value(0.95)}; call(css12_75582, undefined, t167456, uint32_t(2)); })}; invoke(t167453, NM(37), SITE(111914), t167454, uint32_t(5)); }); });
(void)({ const Value t167457[] = {K_75578, F6_75591, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM17_2661}; call(G.lampRow_2482, undefined, t167457, uint32_t(4)); });
{ double e_75614 = 1.0;
for (; ({ double t167459 = e_75614; less(Value(t167459), lengthOf(Z6_75587, SITE(111915)), 0); }); (void)(e_75614 = (e_75614 + 2.0))) {
{
double m3_75615 = ({ Value t167461 = get(K_75578, NM(196), SITE(111916)); (num(t167461) / num(({ Value t167460 = element(Z6_75587, e_75614); add(t167460, get(K_75578, NM(300), SITE(111917))); }))); }); const Value t167462 = listOf(f12323(element(Z6_75587, e_75614), Value((-3.0)), Value((D10_75588 + 3.0)), K_75578, i_75579)); Value x_75616 = element(t167462, 0.0); Value y_75617 = element(t167462, 1.0);
(void)({ const Value t167463[] = {K_75578, made(SHAPE(1854), {Value(m3_75615), Value(function(w12325, "X", 0, {x_75616}, 2)), Value(function(w12326, "Y", 0, {y_75617}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM17_2661}; call(G.lampRow_2482, undefined, t167463, uint32_t(4)); });
}
} }
return undefined;
}
// function 84780
Value w12344(const Call& c) { (void)c;     Value x_75815 = c[0]; 
return listed({listed({x_75815, Value(5.4)}), listed({x_75815, Value(9.0)})});
}
// biglobster 84849
Value w12350(const Call& c) { Globals& G = *now_; (void)c;     Value K_75858 = c[0]; Value i_75859 = c[1]; Value T5_75860 = c[2]; 
Value P15_75861 = ({ const Value t168184[] = {K_75858, i_75859, T5_75860}; call(G.begin_2671, undefined, t168184, uint32_t(3)); }); Value mat5_75862 = ({ const Value t168185[] = {K_75858}; call(G.near6_2424, undefined, t168185, uint32_t(1)); }); Value red_75863 = ({ const Value t168186[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_75862, undefined, t168186, uint32_t(1)); }); Value dk_75864 = ({ const Value t168187[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_75862, undefined, t168187, uint32_t(1)); }); const Value t168188 = K_75858; needObject(t168188); Value L3_75865 = get(t168188, NM(186), SITE(112346));
(void)({ const Value t168189 = P15_75861; ({ const Value t168190[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t168191[] = {element(G.PASTEL_2664, 2.0)}; call(mat5_75862, undefined, t168191, uint32_t(1)); })}; invoke(t168189, NM(107), SITE(112347), t168190, uint32_t(5)); }); });
(void)({ const Value t168192 = P15_75861; ({ const Value t168193[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t168194[] = {element(G.TIN3_2669, 0.0)}; call(mat5_75862, undefined, t168194, uint32_t(1)); })}; invoke(t168192, NM(260), SITE(112348), t168193, uint32_t(2)); }); });
(void)({ const Value t168195 = P15_75861; ({ const Value t168196[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t168197[] = {K_75858, Value(0.2)}; call(G.pane3_2426, undefined, t168197, uint32_t(2)); })}; invoke(t168195, NM(107), SITE(112349), t168196, uint32_t(5)); }); });
(void)({ const Value t168198 = P15_75861; ({ const Value t168199[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t168200[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_75862, undefined, t168200, uint32_t(1)); })}; invoke(t168198, NM(107), SITE(112350), t168199, uint32_t(5)); }); });
(void)({ const Value t168201 = P15_75861; ({ const Value t168202[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t168203[] = {K_75858, Value(0.6)}; call(G.pane3_2426, undefined, t168203, uint32_t(2)); })}; invoke(t168201, NM(107), SITE(112351), t168202, uint32_t(5)); }); });
(void)({ const Value t168204 = P15_75861; ({ const Value t168205[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t168206[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_75862, undefined, t168206, uint32_t(1)); })}; invoke(t168204, NM(107), SITE(112352), t168205, uint32_t(5)); }); });
(void)({ const Value t168207 = P15_75861; ({ const Value t168208[] = {TX(8353), Value(12.5), Value(3.08), Value(0.5), ({ const Value t168209 = K_75858; ({ const Value t168210[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t168209, NM(248), SITE(112353), t168210, uint32_t(1)); }); })}; invoke(t168207, NM(37), SITE(112354), t168208, uint32_t(5)); }); });
(void)({ const Value t168211 = P15_75861; ({ const Value t168212[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t168213[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_75862, undefined, t168213, uint32_t(1)); })}; invoke(t168211, NM(107), SITE(112355), t168212, uint32_t(5)); }); });
(void)({ const Value t168214 = P15_75861; ({ const Value t168215[] = {({ const Value t168216 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t168217[] = {Value(function(w12351, "", 1, {}, 2))}; invoke(t168216, NM(490), SITE(112356), t168217, uint32_t(1)); }); }), dk_75864, Value(Jmax(1.4, (0.2 * num(get(P15_75861, NM(250), SITE(112357))))))}; invoke(t168214, NM(261), SITE(112358), t168215, uint32_t(3)); }); });
(void)({ const Value t168218 = P15_75861; ({ const Value t168219[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_75863}; invoke(t168218, NM(501), SITE(112359), t168219, uint32_t(2)); }); });
(void)({ const Value t168220 = P15_75861; ({ const Value t168221[] = {({ const Value t168222 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t168223[] = {Value(function(w12352, "", 1, {}, 2))}; invoke(t168222, NM(16), SITE(112360), t168223, uint32_t(1)); }); }), ({ const Value t168224 = K_75858; ({ const Value t168225[] = {G.BLACK14_2662, Value(0.35)}; invoke(t168224, NM(248), SITE(112361), t168225, uint32_t(2)); }); }), Value(1.0)}; invoke(t168220, NM(261), SITE(112362), t168221, uint32_t(3)); }); });
(void)({ const Value t168226 = P15_75861; ({ const Value t168227[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_75863}; invoke(t168226, NM(260), SITE(112363), t168227, uint32_t(2)); }); });
(void)({ const Value t168228 = P15_75861; ({ const Value t168229[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_75863}; invoke(t168228, NM(260), SITE(112364), t168229, uint32_t(2)); }); });
(void)({ const Value t168230 = P15_75861; ({ const Value t168231[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_75864, Value(1.2)}; invoke(t168230, NM(261), SITE(112365), t168231, uint32_t(3)); }); });
(void)({ const Value t168232 = P15_75861; ({ const Value t168233[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_75863}; invoke(t168232, NM(260), SITE(112366), t168233, uint32_t(2)); }); });
(void)({ const Value t168234 = P15_75861; ({ const Value t168235[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t168236 = K_75858; ({ const Value t168237[] = {G.BLACK14_2662, Value(0.3)}; invoke(t168236, NM(248), SITE(112367), t168237, uint32_t(2)); }); }), Value(0.8)}; invoke(t168234, NM(261), SITE(112368), t168235, uint32_t(3)); }); });
(void)({ const Value t168238 = P15_75861; ({ const Value t168239[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t168240 = K_75858; ({ const Value t168241[] = {G.BLACK14_2662}; invoke(t168240, NM(248), SITE(112369), t168241, uint32_t(1)); }); }), Value(false)}; invoke(t168238, NM(246), SITE(112370), t168239, uint32_t(5)); }); });
for (Walk t168242(listed({Value((-13.0)), Value(22.0)})); t168242.next();) { Value x_75868 = t168242.now();
(void)({ double t168244 = double(i32(num(add(get(i_75859, NM(131), SITE(112371)), x_75868))) | i32(0.0)); f3015(K_75858, P15_75861, x_75868, Value(8.4), Value(t168244), ({ const Value t168243[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_75862, undefined, t168243, uint32_t(1)); }), undefined); });
}
(void)({ const Value t168245[] = {K_75858, P15_75861, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM17_2661, Value(1.0), Value(1.6)}; call(G.lampRow_2482, undefined, t168245, uint32_t(6)); });
if (less(get(L3_75865, NM(218), SITE(112372)), Value(0.6), 0)) {
(void)({ const Value t168246 = K_75858; ({ const Value t168247[] = {Value((num(get(i_75859, NM(77), SITE(112373))) - 3.0)), Value((num(get(i_75859, NM(133), SITE(112374))) - 2.4)), ({ Obj* t168248 = object(3); copyInto(t168248, ({ const Value t168249 = K_75858; ({ const Value t168250[] = {get(i_75859, NM(131), SITE(112375))}; invoke(t168249, NM(368), SITE(112376), t168250, uint32_t(1)); }); })); t168248->put(NM(57), TX(665)); t168248->put(NM(139), Value(1.0)); Value{t168248}; })}; invoke(t168246, NM(151), SITE(112377), t168247, uint32_t(3)); }); });
}
return undefined;
}
// function 85412
Value w12395(const Call& c) { (void)c;     Value __76213 = c[0]; Value e_76214 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_76214) * 0.175))), Value((1.6 - (num(e_76214) * 0.025)))}), listed({Value(((-0.7) + (num(e_76214) * 0.175))), Value((2.5 - (num(e_76214) * 0.025)))})});
}
// gatoreyes 85755
Value w12435(const Call& c) { Globals& G = *now_; (void)c;     Value K_76496 = c[0]; Value q2_76497 = c[1]; Value T5_76498 = c[2]; 
const Value t170304 = K_76496; needObject(t170304); Value c2_76499 = get(t170304, NM(154), SITE(113672)); Value css12_76500 = get(t170304, NM(248), SITE(113673)); Value L3_76501 = get(t170304, NM(186), SITE(113674)); Value lev_76502 = ({ const Value t170305[] = {K_76496, get(q2_76497, NM(77), SITE(113675))}; call(G.lev__2711, undefined, t170305, uint32_t(2)); }); double a2_76503 = ({ Value t170308 = ({ const Value t170306[] = {get(L3_76501, NM(218), SITE(113676)), Value(0.5), Value(0.9)}; call(G.ease_227, undefined, t170306, uint32_t(3)); }); (num(t170308) * ((std::fabs(({ Value t170307 = get(K_76496, NM(77), SITE(113677)); (num(t170307) - num(get(q2_76497, NM(77), SITE(113678)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_76503 < 0.02)) {
return undefined;
}
{ double j_76504 = 0.0;
for (; (j_76504 < 5.0); (j_76504 = (j_76504 + 1.0))) {
{
double z_76505 = (num(({ Value t170310 = get(q2_76497, NM(133), SITE(113679)); add(t170310, Value((2.0 * j_76504))); })) - 4.0); double X_76506 = ({ double t170313 = (num(get(q2_76497, NM(77), SITE(113680))) - 10.0); (t170313 + (22.0 * num(({ const Value t170311 = T5_76498; ({ const Value t170312[] = {Value(j_76504)}; invoke(t170311, NM(152), SITE(113681), t170312, uint32_t(1)); }); })))); }); double m3_76507 = ({ Value t170314 = get(K_76496, NM(196), SITE(113682)); (num(t170314) / num(add(Value(z_76505), get(K_76496, NM(300), SITE(113683))))); }); Value x_76508 = ({ const Value t170315 = K_76496; ({ const Value t170316[] = {Value(X_76506), Value(z_76505)}; invoke(t170315, NM(311), SITE(113684), t170316, uint32_t(2)); }); }); double y_76509 = (num(({ const Value t170317 = K_76496; ({ const Value t170318[] = {lev_76502, Value(z_76505)}; invoke(t170317, NM(312), SITE(113685), t170318, uint32_t(2)); }); })) - (0.14 * m3_76507)); double dim15_76510 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t170319 = (num(get(K_76496, NM(148), SITE(113686))) * 0.23); (t170319 + (j_76504 * 1.9)); }))) * 6.0))));
for (Walk t170320(listed({Value((-0.13)), Value(0.13)})); t170320.next();) { Value d_76511 = t170320.now();
{
(void)({ const Value t170322 = ({ const Value t170321[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_76503 * dim15_76510))}; call(css12_76500, undefined, t170321, uint32_t(2)); }); set(c2_76499, NM(25), t170322, SITE(113687)); t170322; });
(void)({ const Value t170323 = c2_76499; invoke(t170323, NM(174), SITE(113688), nullptr, uint32_t(0)); });
(void)({ const Value t170324 = c2_76499; ({ const Value t170325[] = {add(x_76508, Value(((num(d_76511) * m3_76507) * 1.4))), Value(y_76509), Value(Jmax(1.0, (0.06 * m3_76507))), Value(0.0), Value(G.TAU43_2659)}; invoke(t170324, NM(190), SITE(113689), t170325, uint32_t(5)); }); });
(void)({ const Value t170326 = c2_76499; invoke(t170326, NM(176), SITE(113690), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 87529
Value w12551(const Call& c) { (void)c;   const Value K_77224 = c.fn->held_()[0]; const Value i_77225 = c.fn->held_()[1];  Value X_77237 = c[0]; 
return ({ const Value t172476 = get(K_77224, NM(78), SITE(114919)); ({ const Value t172477[] = {X_77237, Value((num(get(i_77225, NM(133), SITE(114920))) - 2.0))}; invoke(t172476, NM(53), SITE(114921), t172477, uint32_t(2)); }); });
}
// B6 88456
Value w12652(const Call& c) { (void)c;     Value w_77927 = c[0]; Value d_77928 = c[1]; Value h4_77929 = c[2]; Value m3_77930 = restArgs(c, 3); 
return made(SHAPE(1831), {listed({w_77927, d_77928, h4_77929}), m3_77930});
}
// r 93790
Value f13046(double n3_79378, Value sd_79371, Box* i_79372) { Globals& G = *now_; 
return ({ const Value t177548[] = {sd_79371, add(Value(20.0), i_79372->v), Value(n3_79378)}; call(G.hash_228, undefined, t177548, uint32_t(3)); });
}
// height 94273
Value w13065(const Call& c) { (void)c;      
return Value(0.0);
}
// cablelayer 94651
Value w13097(const Call& c) { Globals& G = *now_; (void)c;     Value K_79661 = c[0]; Value q2_79662 = c[1]; Value T5_79663 = c[2]; 
Value P15_79664 = ({ const Value t178304[] = {K_79661, T5_79663}; call(G.small8_3093, undefined, t178304, uint32_t(2)); }); Value f3_79665 = get(T5_79663, NM(176), SITE(118249));
(void)({ const Value t178305 = T5_79663; ({ const Value t178306[] = {get(T5_79663, NM(7), SITE(118250)), get(T5_79663, NM(8), SITE(118251)), Value(2.0)}; invoke(t178305, NM(330), SITE(118252), t178306, uint32_t(3)); }); });
(void)({ const Value t178307 = P15_79664; ({ const Value t178308[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t178307, NM(261), SITE(118253), t178308, uint32_t(3)); }); });
(void)({ const Value t178309 = P15_79664; ({ const Value t178310[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t178311[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_79665, undefined, t178311, uint32_t(1)); }), Value(true)}; invoke(t178309, NM(246), SITE(118254), t178310, uint32_t(5)); }); });
(void)({ const Value t178312 = P15_79664; ({ const Value t178313[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t178314[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_79665, undefined, t178314, uint32_t(1)); }), Value(true)}; invoke(t178312, NM(246), SITE(118255), t178313, uint32_t(5)); }); });
(void)({ const Value t178315 = P15_79664; ({ const Value t178316[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t178315, NM(261), SITE(118256), t178316, uint32_t(3)); }); });
(void)({ const Value t178317[] = {K_79661, Value(({ double t178319 = (num(get(q2_79662, NM(77), SITE(118257))) - 3.4); (t178319 - (0.8 * std::sin(num(({ double t178318 = (num(get(K_79661, NM(148), SITE(118258))) * 0.2); add(Value(t178318), get(q2_79662, NM(135), SITE(118259))); }))))); })), get(q2_79662, NM(133), SITE(118260)), made(SHAPE(1922), {Value((-1.0)), TX(666), ({ Value t178320 = G.HUE2_3101; element(t178320, double(i32(num(get(q2_79662, NM(135), SITE(118261)))) & i32(3.0))); })})}; call(G.who_3102, undefined, t178317, uint32_t(4)); });
(void)({ const Value t178321[] = {K_79661, add(get(q2_79662, NM(77), SITE(118262)), Value(2.2)), get(q2_79662, NM(133), SITE(118263)), made(SHAPE(1923), {Value((-1.0)), element(G.HUE2_3101, 2.0)})}; call(G.who_3102, undefined, t178321, uint32_t(4)); });
return undefined;
}
// himawari 96559
Value w13237(const Call& c) { Globals& G = *now_; (void)c;     Value d_80433 = c[0]; 
return ({ const Value t180309[] = {d_80433, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_3149, undefined, t180309, uint32_t(5)); });
}
// susuki 96564
Value w13242(const Call& c) { Globals& G = *now_; (void)c;     Value d_80438 = c[0]; 
return ({ const Value t180314[] = {d_80438, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_3149, undefined, t180314, uint32_t(5)); });
}
// can3 97470
Value w13330(const Call& c) { (void)c;     Value w_80937 = c[0]; Value h4_80938 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_80939 = ({ const Value t181181 = global(NM(5), SITE(119815)); ({ const Value t181182[] = {TX(18)}; invoke(t181181, NM(39), SITE(119816), t181182, uint32_t(1)); }); });
(void)({ const Value t181183 = w_80937; set(o_80939, NM(27), t181183, SITE(119817)); t181183; });
(void)({ const Value t181184 = h4_80938; set(o_80939, NM(40), t181184, SITE(119818)); t181184; });
return o_80939;
}
// bath2 99294
Value w13396(const Call& c) { Globals& G = *now_; (void)c;     Value K_81291 = c[0]; Value i_81292 = c[1]; Value T5_81293 = c[2]; 
return ({ Value t181747 = ({ const Value t181746[] = {K_81291, T5_81293}; call(G.at7_3264, undefined, t181746, uint32_t(2)); }); f3671(K_81291, t181747, 0.0, 12.0, get(i_81292, NM(131), SITE(120071))); });
}
// grove 99701
Value w13401(const Call& c) { Globals& G = *now_; (void)c;     Value K_81339 = c[0]; Value i_81340 = c[1]; Value T5_81341 = c[2]; 
Value P15_81342 = ({ const Value t181872[] = {K_81339, T5_81341}; call(G.at7_3264, undefined, t181872, uint32_t(2)); }); Value s2_81343 = get(i_81340, NM(131), SITE(120140));
(void)({ const Value t181873[] = {K_81339, P15_81342, listed({listed({Value((-13.0)), Value(14.0), TX(2303)}), listed({Value((-7.0)), Value(20.0), TX(2372)}), listed({Value((-2.0)), Value(23.0), TX(2372)}), listed({Value(3.0), Value(21.0), TX(2372)}), listed({Value(8.0), Value(18.0), TX(2303)}), listed({Value(13.0), Value(15.0), TX(2372)}), listed({Value(17.0), Value(9.0), TX(8660)}), listed({Value((-18.0)), Value(9.0), TX(8660)})}), s2_81343}; call(G.trees_3269, undefined, t181873, uint32_t(4)); });
(void)f3657(K_81339, P15_81342, 2.0, 6.0, made(SHAPE(1950), {s2_81343, Value(false)}));
(void)({ const Value t181874[] = {K_81339, P15_81342, Value((-4.4)), Value(4.2), G.VERM_3142, Value(object())}; call(G.torii_3168, undefined, t181874, uint32_t(6)); });
(void)({ const Value t181875[] = {K_81339, P15_81342, Value(7.0), Value(1.8)}; call(G.lantern_3258, undefined, t181875, uint32_t(4)); });
return undefined;
}
// waterfall 99915
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value K_81505 = c[0]; Value i_81506 = c[1]; Value T5_81507 = c[2]; 
Value P15_81508 = ({ const Value t182350[] = {K_81505, T5_81507}; call(G.at7_3264, undefined, t182350, uint32_t(2)); }); const Value t182351 = K_81505; needObject(t182351); Value c2_81509 = get(t182351, NM(154), SITE(120402)); Value L3_81510 = get(t182351, NM(186), SITE(120403)); Value q2_81511 = get(T5_81507, NM(255), SITE(120404)); double H6_81512 = (34.0 + (26.0 * num(({ const Value t182352 = T5_81507; ({ const Value t182353[] = {Value(1.0)}; invoke(t182352, NM(152), SITE(120405), t182353, uint32_t(1)); }); })))); double W9_81513 = (5.0 + (4.0 * num(({ const Value t182354 = T5_81507; ({ const Value t182355[] = {Value(2.0)}; invoke(t182354, NM(152), SITE(120406), t182355, uint32_t(1)); }); })))); Value white2_81514 = ({ const Value t182356 = K_81505; ({ const Value t182357[] = {({ const Value t182358 = K_81505; ({ const Value t182359[] = {get(i_81506, NM(133), SITE(120407)), ({ const Value t182360 = get(K_81505, NM(186), SITE(120408)); ({ const Value t182361[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t182360, NM(282), SITE(120409), t182361, uint32_t(1)); }); })}; invoke(t182358, NM(299), SITE(120410), t182359, uint32_t(2)); }); }), Value(0.92)}; invoke(t182356, NM(248), SITE(120411), t182357, uint32_t(2)); }); });
(void)({ const Value t182362 = P15_81508; ({ const Value t182363[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H6_81512 * 0.3)), Value((-40.0)), Value((H6_81512 * 0.62))}), listed({Value((-20.0)), Value((H6_81512 * 1.16)), Value((-4.0)), Value((H6_81512 * 1.12))}), listed({Value(16.0), Value((H6_81512 * 1.2)), Value(40.0), Value((H6_81512 * 0.6))}), listed({Value(54.0), Value((H6_81512 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t182364[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_81511, undefined, t182364, uint32_t(1)); })}; invoke(t182362, NM(501), SITE(120412), t182363, uint32_t(2)); }); });
{ double e_81516 = 0.0;
for (; (e_81516 < 26.0); (e_81516 = (e_81516 + 1.0))) {
{
double x_81517 = ((-66.0) + (e_81516 * 5.3));
if ((std::fabs(x_81517) > 17.0)) {
(void)({ const Value t182366[] = {K_81505, P15_81508, Value(x_81517), Value((10.0 + (7.0 * num(({ const Value t182367 = T5_81507; ({ const Value t182368[] = {Value((60.0 + e_81516))}; invoke(t182367, NM(152), SITE(120413), t182368, uint32_t(1)); }); }))))), (truthy(Jmod(e_81516, 3.0)) ? TX(2372) : TX(8660)), ({ const Value t182369[] = {({ Value t182370 = get(i_81506, NM(131), SITE(120414)); add(t182370, Value(e_81516)); }), Value(6.0)}; call(G.mod2_3211, undefined, t182369, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H6_81512 * 1.02) * std::exp((-Jpow((x_81517 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t182371 = T5_81507; ({ const Value t182372[] = {Value((90.0 + e_81516))}; invoke(t182371, NM(152), SITE(120415), t182372, uint32_t(1)); }); }))))))}; call(G.grow2_3198, undefined, t182366, uint32_t(8)); });
}
}
} }
(void)({ const Value t182373 = P15_81508; ({ const Value t182374[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H6_81512 * 0.4))}), listed({Value((-12.0)), Value((H6_81512 * 0.8))}), listed({Value((-6.0)), Value((H6_81512 + 3.0))}), listed({Value(7.0), Value((H6_81512 + 4.0))}), listed({Value(14.0), Value((H6_81512 * 0.82))}), listed({Value(17.0), Value((H6_81512 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t182375[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_81511, undefined, t182375, uint32_t(1)); })}; invoke(t182373, NM(260), SITE(120416), t182374, uint32_t(2)); }); });
(void)({ const Value t182376 = P15_81508; ({ const Value t182377[] = {listed({listed({listed({Value((-12.0)), Value((H6_81512 * 0.7))}), listed({Value((-9.0)), Value((H6_81512 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H6_81512 * 0.74))}), listed({Value(10.0), Value((H6_81512 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H6_81512 * 0.4))}), listed({Value((-12.0)), Value((H6_81512 * 0.2))})})}), ({ const Value t182378[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_81511, undefined, t182378, uint32_t(1)); }), Value(1.0)}; invoke(t182376, NM(261), SITE(120417), t182377, uint32_t(3)); }); });
(void)({ const Value t182379 = P15_81508; ({ const Value t182380[] = {listed({listed({Value(((-W9_81513) / 2.0)), Value(H6_81512)}), listed({Value((W9_81513 / 2.0)), Value(H6_81512)}), listed({Value((W9_81513 * 0.62)), Value((H6_81512 * 0.5))}), listed({Value((W9_81513 * 0.8)), Value(0.0)}), listed({Value(((-W9_81513) * 0.8)), Value(0.0)}), listed({Value(((-W9_81513) * 0.56)), Value((H6_81512 * 0.5))})}), white2_81514, Value(false)}; invoke(t182379, NM(260), SITE(120418), t182380, uint32_t(3)); }); });
Value l_81515 = Value(array());
{ double e_81518 = 0.0;
for (; (e_81518 < 16.0); (e_81518 = (e_81518 + 1.0))) {
{
Value u_81519 = ({ Value t182382 = get(K_81505, NM(148), SITE(120419)); double t182383 = e_81518; f60(t182382, 0.5, t182383, Value(16.0), get(i_81506, NM(131), SITE(120420))); }); double x_81520 = (((num(({ const Value t182384 = T5_81507; ({ const Value t182385[] = {Value((20.0 + e_81518))}; invoke(t182384, NM(152), SITE(120421), t182385, uint32_t(1)); }); })) - 0.5) * W9_81513) * 1.1);
(void)({ const Value t182386 = l_81515; ({ const Value t182387[] = {listed({listed({Value(x_81520), Value((H6_81512 * (1.0 - num(u_81519))))}), listed({Value((x_81520 * 1.05)), Value(Jmax(0.0, ((H6_81512 * (1.0 - num(u_81519))) - 4.0)))})})}; invoke(t182386, NM(2), SITE(120422), t182387, uint32_t(1)); }); });
}
} }
(void)({ const Value t182388 = P15_81508; ({ const Value t182389[] = {l_81515, ({ const Value t182390 = K_81505; ({ const Value t182391[] = {({ const Value t182392 = K_81505; ({ const Value t182393[] = {get(i_81506, NM(133), SITE(120423)), ({ const Value t182394 = get(K_81505, NM(186), SITE(120424)); ({ const Value t182395[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t182394, NM(282), SITE(120425), t182395, uint32_t(1)); }); })}; invoke(t182392, NM(299), SITE(120426), t182393, uint32_t(2)); }); }), Value(0.7)}; invoke(t182390, NM(248), SITE(120427), t182391, uint32_t(2)); }); }), Value(1.0)}; invoke(t182388, NM(261), SITE(120428), t182389, uint32_t(3)); }); });
(void)({ const Value t182396[] = {K_81505, P15_81508, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_81506, NM(131), SITE(120429))}; call(G.steam_3206, undefined, t182396, uint32_t(8)); });
{ double e_81521 = 0.0;
for (; (e_81521 < 10.0); (e_81521 = (e_81521 + 1.0))) {
{
double x_81522 = ((e_81521 < 5.0) ? ((-26.0) + (e_81521 * 4.0)) : (10.0 + ((e_81521 - 5.0) * 4.0)));
(void)({ const Value t182398[] = {K_81505, P15_81508, Value(x_81522), Value((8.0 + (6.0 * num(({ const Value t182399 = T5_81507; ({ const Value t182400[] = {Value((40.0 + e_81521))}; invoke(t182399, NM(152), SITE(120430), t182400, uint32_t(1)); }); }))))), (truthy(Jmod(e_81521, 3.0)) ? TX(2372) : TX(2335)), ({ const Value t182401[] = {({ Value t182402 = get(i_81506, NM(131), SITE(120431)); add(t182402, Value(e_81521)); }), Value(6.0)}; call(G.mod2_3211, undefined, t182401, uint32_t(2)); }), null, Value((H6_81512 * (0.1 + (0.72 * ((e_81521 < 5.0) ? (e_81521 / 5.0) : (1.0 - ((e_81521 - 5.0) / 5.0)))))))}; call(G.grow2_3198, undefined, t182398, uint32_t(8)); });
}
} }
if (less(({ const Value t182403 = T5_81507; ({ const Value t182404[] = {Value(5.0)}; invoke(t182403, NM(152), SITE(120432), t182404, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t182405[] = {K_81505, P15_81508, Value(((-W9_81513) - 6.0)), Value(4.0), G.VERM_3142, Value(object())}; call(G.torii_3168, undefined, t182405, uint32_t(6)); });
}
}
return undefined;
}
// rail 100826
Value w13511(const Call& c) { Globals& G = *now_; (void)c;     Value t_82111 = c[0]; 
return Value(Jmin(1.0, ({ double t184046 = ({ double t184044 = (0.06 + (0.7 * num(({ const Value t184042[] = {t_82111, Value(8.2), Value(1.2)}; call(G.bump_3320, undefined, t184042, uint32_t(3)); })))); (t184044 + (0.4 * num(({ const Value t184043[] = {t_82111, Value(13.0), Value(3.0)}; call(G.bump_3320, undefined, t184043, uint32_t(3)); })))); }); (t184046 + (0.9 * num(({ const Value t184045[] = {t_82111, Value(19.6), Value(2.0)}; call(G.bump_3320, undefined, t184045, uint32_t(3)); })))); })));
}
// spa 100826
Value w13512(const Call& c) { Globals& G = *now_; (void)c;     Value t_82112 = c[0]; 
return Value(Jmin(1.0, ({ double t184049 = (0.06 + (0.4 * num(({ const Value t184047[] = {t_82112, Value(10.0), Value(2.0)}; call(G.bump_3320, undefined, t184047, uint32_t(3)); })))); (t184049 + (0.9 * num(({ const Value t184048[] = {t_82112, Value(19.0), Value(2.2)}; call(G.bump_3320, undefined, t184048, uint32_t(3)); })))); })));
}
// atanh 103114
Value w13708(const Call& c) { (void)c;     Value x_83164 = c[0]; 
return Value((0.5 * std::log(({ Value t186814 = add(Value(1.0), x_83164); (num(t186814) / (1.0 - num(x_83164))); }))));
}
// function 105005
Value w13841(const Call& c) { (void)c;   const Value T5_83860 = c.fn->held_()[0]; const double m3_83866 = num(c.fn->held_()[1]); const double O2_83867 = num(c.fn->held_()[2]);  Value x_83872 = c[0]; 
return ({ const Value t187964 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t187965[] = {Value(function(w13842, "", 1, {T5_83860, Value(m3_83866), x_83872, Value(O2_83867)}, 2))}; invoke(t187964, NM(16), SITE(123583), t187965, uint32_t(1)); }); });
}
// function 105413
Value w13868(const Call& c) { (void)c;   const Value c2_83983 = c.fn->held_()[0];  Value i_83991 = c[0]; 
return ({ const Value t188137 = get(c2_83983, NM(3150), SITE(123689)); ({ const Value t188138[] = {i_83991, Value(4.6)}; invoke(t188137, NM(1518), SITE(123690), t188138, uint32_t(2)); }); });
}
// straw 107375
Value w14015(const Call& c) { (void)c;   const Value K_84962 = c.fn->held_()[0]; const Value a2_84963 = c.fn->held_()[1]; const Value b_84964 = c.fn->held_()[2]; const Value g_84965 = c.fn->held_()[3]; const Value S37_84968 = c.fn->held_()[4];  Value A3_85003 = c[0]; Value B13_85004 = c[1]; 
return f14010(A3_85003, B13_85004, 1.12, Value(function(w14016, "", 3, {K_84962}, 2)), a2_84963, b_84964, g_84965, S37_84968);
}
// asia 109316
Value w14116(const Call& c) { Globals& G = *now_; (void)c;     Value R4_85520 = c[0]; 
return ({ Arr* t191429 = array(3); spread(t191429, (equal(get(R4_85520, NM(116), SITE(125421)), TX(2030)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t191429, (truthy(get(R4_85520, NM(1593), SITE(125422))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t191429, (truthy(get(R4_85520, NM(1594), SITE(125423))) ? G.FARS_3633 : Value(array()))); Value{t191429}; });
}
// flower 109401
Value w14129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_85558 = c[0]; 
return ({ const Value t191528 = self; ({ const Value t191529[] = {TX(8874), pick7_85558, Value(function(w14130, "", 2, {}, 2)), Value(1.4)}; invoke(t191528, NM(1626), SITE(125493), t191529, uint32_t(4)); }); });
}
// see3 109448
Value f14137(Value q2_85587, Box* see3_85582, Box* W9_85581) { 
if (truthy(get(q2_85587, NM(223), SITE(125548)))) {
return ({ const Value t191610 = get(q2_85587, NM(223), SITE(125549)); ({ const Value t191611[] = {see3_85582->v}; invoke(t191610, NM(21), SITE(125550), t191611, uint32_t(1)); }); });
}
for (Walk t191612(q2_85587); t191612.next();) { Value p_85588 = t191612.now();
(void)(W9_85581->v = Value(({ Value t191613 = W9_85581->v; double t191614 = (std::fabs(num(element(p_85588, 0.0))) * 2.2); Jmax(Jmax(num(t191613), t191614), (num(element(p_85588, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w14137(const Call& c) { (void)c; Box* see3_85582 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W9_85581 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f14137(c[0], see3_85582, W9_85581)); }
// function 109940
Value w14234(const Call& c) { (void)c;   const Value lats_86064 = c.fn->held_()[0]; const Value R4_86073 = c.fn->held_()[1]; const Value l_86062 = c.fn->held_()[2]; const Value h4_86046 = c.fn->held_()[3]; const Value side7_86072 = c.fn->held_()[4]; const Value base10_86060 = c.fn->held_()[5];  Value s2_86077 = c[0]; Value i_86078 = c[1]; 
return ({ const Value t192550 = lats_86064; ({ const Value t192551[] = {Value(function(w14235, "", 2, {R4_86073, i_86078, lats_86064, l_86062, h4_86046, s2_86077, side7_86072, base10_86060}, 2))}; invoke(t192550, NM(16), SITE(126154), t192551, uint32_t(1)); }); });
}
// function 110039
Value w14254(const Call& c) { (void)c;     Value f3_86230 = c[0]; 
return add(get(f3_86230, NM(1703), SITE(126215)), Value(0.5));
}
// o 110203
Value f14292(Value z0_86466, Value clip2_86455, Value side7_86459, Value k_86448) { 
return Value(function(w14293, "", 1, {clip2_86455, side7_86459, z0_86466, k_86448}, 2));
}
Value w14292(const Call& c) { (void)c; const Value clip2_86455 = c.fn->held_()[0]; const Value side7_86459 = c.fn->held_()[1]; const Value k_86448 = c.fn->held_()[2]; return Value(f14292(c[0], clip2_86455, side7_86459, k_86448)); }
// ground 110253
Value w14302(const Call& c) { (void)c;   const Value g_86518 = c.fn->held_()[0];   
return Value((num(g_86518) - 0.6));
}
// function 110293
Value w14320(const Call& c) { (void)c;   const Value o_86577 = c.fn->held_()[0]; const double e_86581 = num(c.fn->held_()[1]);  Value f3_86589 = c[0]; 
return add(({ const Value t193126[] = {f3_86589}; call(o_86577, undefined, t193126, uint32_t(1)); }), Value(e_86581));
}
// function 110309
Value w14329(const Call& c) { (void)c;   const Value o_86612 = c.fn->held_()[0];  Value f3_86619 = c[0]; 
return Value((num(({ const Value t193159[] = {f3_86619}; call(o_86612, undefined, t193159, uint32_t(1)); })) - 0.7));
}
// function 110320
Value w14339(const Call& c) { (void)c;   const Value o_86637 = c.fn->held_()[0];  Value f3_86644 = c[0]; 
return add(({ const Value t193191[] = {f3_86644}; call(o_86637, undefined, t193191, uint32_t(1)); }), Value(0.9));
}
// pond 110392
Value w14364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86755 = c[0]; Value h4_86756 = c[1]; Value Q4_86757 = c[2]; Value l_86758 = c[3]; const Value t193296 = c[4]; needObject(t193296); Value X_86759 = get(t193296, NM(108), SITE(126602)); Value z_86760 = get(t193296, NM(133), SITE(126603)); Value wd_86761 = get(t193296, NM(4), SITE(126604)); Value a2_86762 = c[5]; Value b_86763 = c[6]; 
Value s2_86764 = ({ const Value t193297 = Q4_86757; ({ const Value t193298[] = {X_86759}; invoke(t193297, NM(77), SITE(126605), t193298, uint32_t(1)); }); }); const Value t193299 = k_86755; needObject(t193299); Value L3_86765 = get(t193299, NM(186), SITE(126606)); Value F6_86766 = get(t193299, NM(298), SITE(126607)); Value pt_86767 = get(t193299, NM(3190), SITE(126608));
if ((less(s2_86764, a2_86762, 0) || less(s2_86764, b_86763, 3))) {
return undefined;
}
Value f3_86768 = ({ const Value t193300[] = {s2_86764}; call(F6_86766, undefined, t193300, uint32_t(1)); }); Value o_86769 = ({ const Value t193301 = self; ({ const Value t193302[] = {get(Q4_86757, NM(109), SITE(126609)), f3_86768, z_86760}; invoke(t193301, NM(410), SITE(126610), t193302, uint32_t(3)); }); });
{ double e_86775 = 0.0;
for (; (e_86775 < 28.0); (e_86775 = (e_86775 + 1.0))) {
{
double p_86776 = ((e_86775 / 28.0) * 6.2832); double q2_86777 = (((e_86775 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t193304 = L3_86765; ({ const Value t193305[] = {f14365(p_86776, 1.0, pt_86767, f3_86768, o_86769, wd_86761), f14365(q2_86777, 1.0, pt_86767, f3_86768, o_86769, wd_86761), f14365(0.0, 0.0, pt_86767, f3_86768, o_86769, wd_86761), f14365(0.0, 0.0, pt_86767, f3_86768, o_86769, wd_86761), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_86776) * 90.0)), Value((std::sin(p_86776) * 30.0))}), listed({Value((std::cos(q2_86777) * 90.0)), Value((std::sin(q2_86777) * 30.0))})}; invoke(t193304, NM(1650), SITE(126611), t193305, uint32_t(8)); }); });
(void)({ const Value t193306 = L3_86765; ({ const Value t193307[] = {f14365(p_86776, 1.0, pt_86767, f3_86768, o_86769, wd_86761), f14365(q2_86777, 1.0, pt_86767, f3_86768, o_86769, wd_86761), f14365(q2_86777, 1.04, pt_86767, f3_86768, o_86769, wd_86761), f14365(p_86776, 1.04, pt_86767, f3_86768, o_86769, wd_86761), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t193306, NM(1650), SITE(126612), t193307, uint32_t(6)); }); });
}
} }
return undefined;
}
// plate6 110779
Value f14418(double w_87050, double h4_87051, Value t_87052, Value k_87053) { 
return Value(function(w14419, "", 1, {Value(w_87050), Value(h4_87051), t_87052}, 2));
}
// mixc11 114232
Value w14577(const Call& c) { (void)c;     Value a2_87588 = c[0]; Value b_87589 = c[1]; Value t_87590 = c[2]; 
return listed({({ Value t194868 = element(a2_87588, 0.0); add(t194868, Value((({ Value t194867 = element(b_87589, 0.0); (num(t194867) - num(element(a2_87588, 0.0))); }) * num(t_87590)))); }), ({ Value t194870 = element(a2_87588, 1.0); add(t194870, Value((({ Value t194869 = element(b_87589, 1.0); (num(t194869) - num(element(a2_87588, 1.0))); }) * num(t_87590)))); }), ({ Value t194872 = element(a2_87588, 2.0); add(t194872, Value((({ Value t194871 = element(b_87589, 2.0); (num(t194871) - num(element(a2_87588, 2.0))); }) * num(t_87590)))); })});
}
// left0 114417
Value w14596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87656 = c[0]; Value z_87657 = c[1]; 
Value w_87658 = get(self, NM(4), SITE(128101)); Value l_87659 = get(self, NM(78), SITE(128102));
if (truthy(get(self, NM(340), SITE(128103)))) {
{
Value H6_87660 = ({ const Value t195126 = w_87658; ({ const Value t195127[] = {X_87656}; invoke(t195126, NM(40), SITE(128104), t195127, uint32_t(1)); }); });
return (less(z_87657, Value(53.0), 3) ? Value(f14597(z_87657, l_87659, X_87656, H6_87660)) : (less(z_87657, Value(45.0), 2) ? Value((num(H6_87660) - (0.06 * Jmin(1.0, (num(z_87657) - 30.0))))) : ({ const Value t195128[] = {H6_87660, Value(f14597(Value(53.0), l_87659, X_87656, H6_87660)), Value(((num(z_87657) - 45.0) / 8.0))}; call(G.mix3_225, undefined, t195128, uint32_t(3)); })));
}
}
return (less(z_87657, Value(53.0), 3) ? ({ const Value t195129 = l_87659; ({ const Value t195130[] = {X_87656, z_87657, Value((-1.0)), Value(function(w14598, "", 0, {l_87659, X_87656, z_87657}, 2))}; invoke(t195129, NM(3229), SITE(128105), t195130, uint32_t(4)); }); }) : (less(z_87657, Value(45.0), 2) ? Value(({ Value t195133 = ({ const Value t195131 = w_87658; ({ const Value t195132[] = {X_87656}; invoke(t195131, NM(40), SITE(128106), t195132, uint32_t(1)); }); }); (num(t195133) - (0.06 * Jmin(1.0, (num(z_87657) - 30.0)))); })) : ({ const Value t195134[] = {({ const Value t195135 = w_87658; ({ const Value t195136[] = {X_87656}; invoke(t195135, NM(40), SITE(128107), t195136, uint32_t(1)); }); }), ({ const Value t195137 = l_87659; ({ const Value t195138[] = {X_87656, Value(53.0)}; invoke(t195137, NM(53), SITE(128108), t195138, uint32_t(2)); }); }), Value(((num(z_87657) - 45.0) / 8.0))}; call(G.mix3_225, undefined, t195134, uint32_t(3)); })));
}
// yields 114491
Value w14611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87713 = c[0]; Value side7_87714 = c[1]; Value o_87715 = c[2]; Value h4_87716 = c[3]; Value t195232 = c[4]; if (t195232.undef()) t195232 = Value(std::fabs(num(({ const Value t195233[] = {p_87713, Value((num(side7_87714) * num(o_87715)))}; call(G.bow2_3387, undefined, t195233, uint32_t(2)); })))); Value r_87717 = t195232; 
if (truthy(({ const bool t195234 = (less(o_87715, Value(500.0), 0) || less(r_87717, Value(450.0), 0)); t195234 ? Value(t195234) : get(get(self, NM(4), SITE(128182)), NM(117), SITE(128183)); }))) {
return h4_87716;
}
const Value t195237 = listOf(({ const Value t195235 = get(self, NM(147), SITE(128184)); ({ const Value t195236[] = {get(p_87713, NM(77), SITE(128185)), Value((num(side7_87714) * num(r_87717)))}; invoke(t195235, NM(853), SITE(128186), t195236, uint32_t(2)); }); })); Value x_87718 = element(t195237, 0.0); Value z_87719 = element(t195237, 2.0); double i0_87720 = Jmax(0.0, std::ceil(({ double t195239 = ({ Value t195238 = get(p_87713, NM(77), SITE(128187)); (num(t195238) - G.REACH8_3836); }); (t195239 / G.KNOT_3383); }))); double i1_87721 = std::floor(({ Value t195241 = ({ Value t195240 = get(p_87713, NM(77), SITE(128188)); add(t195240, Value(G.REACH8_3836)); }); (num(t195241) / G.KNOT_3383); }));
double u_87722 = 0.0; double at15_87723 = 0.0; double near13_87724 = 1000000000.0;
{ double i_87731 = i0_87720;
for (; (i_87731 <= i1_87721); (i_87731 = (i_87731 + 1.0))) {
{
Value q3_87732 = ({ const Value t195243 = get(self, NM(147), SITE(128189)); ({ const Value t195244[] = {Value(i_87731)}; invoke(t195243, NM(3234), SITE(128190), t195244, uint32_t(1)); }); }); double d_87733 = ({ double t195245 = (num(element(q3_87732, 0.0)) - num(x_87718)); Jhypot(t195245, (num(element(q3_87732, 1.0)) - num(z_87719))); });
if (less(Value(d_87733), r_87717, 1)) {
continue;
}
double v_87734 = ({ Value t195251 = ({ const Value t195246[] = {Value(((num(r_87717) - d_87733) / num(r_87717))), Value(0.02), Value(0.25)}; call(G.ease_227, undefined, t195246, uint32_t(3)); }); (num(t195251) * num(({ const Value t195247[] = {Value(({ double t195250 = G.REACH8_3836; (t195250 - std::fabs(({ double t195249 = ({ double t195248 = i_87731; (t195248 * G.KNOT_3383); }); (t195249 - num(get(p_87713, NM(77), SITE(128191)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_227, undefined, t195247, uint32_t(3)); }))); });
if (((v_87734 > u_87722) || ((v_87734 == u_87722) && (d_87733 < near13_87724)))) {
{
(void)(u_87722 = v_87734);
(void)(at15_87723 = ({ double t195252 = i_87731; (t195252 * G.KNOT_3383); }));
(void)(near13_87724 = d_87733);
}
}
}
} }
if ((u_87722 <= 0.0)) {
return h4_87716;
}
const Value t195255 = listOf(({ const Value t195253 = get(self, NM(147), SITE(128192)); ({ const Value t195254[] = {x_87718, z_87719, Value(at15_87723)}; invoke(t195253, NM(2364), SITE(128193), t195254, uint32_t(3)); }); })); Value s2_87725 = element(t195255, 0.0); Value l_87726 = element(t195255, 1.0); Value q2_87727 = ({ const Value t195256 = self; ({ const Value t195257[] = {s2_87725, G.EMPTY_3837}; invoke(t195256, NM(188), SITE(128194), t195257, uint32_t(2)); }); }); double k_87728 = (less(l_87726, Value(0.0), 0) ? (-1.0) : 1.0); double e_87729 = (k_87728 * Jmin(std::fabs(num(({ const Value t195258[] = {q2_87727, l_87726}; call(G.unbow_3389, undefined, t195258, uint32_t(2)); }))), 4000.0)); double g_87730 = (({ Value t195264 = get(q2_87727, NM(215), SITE(128195)); Jmin(num(t195264), num(({ const Value t195259 = self; ({ const Value t195260[] = {({ Obj* t195261 = object(2); copyInto(t195261, q2_87727); t195261->put(NM(77), s2_87725); Value{t195261}; }), Value(k_87728), Value(std::fabs(e_87729)), ({ const Value t195262 = self; ({ const Value t195263[] = {q2_87727, Value(e_87729)}; invoke(t195262, NM(1697), SITE(128196), t195263, uint32_t(2)); }); })}; invoke(t195259, NM(3232), SITE(128197), t195260, uint32_t(4)); }); }))); }) - 25.0);
return (less(h4_87716, Value(g_87730), 1) ? ({ const Value t195265[] = {h4_87716, Value(g_87730), Value(u_87722)}; call(G.mix3_225, undefined, t195265, uint32_t(3)); }) : h4_87716);
}
// function 115007
Value w14698(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_88224 = c.fn->held_()[0]; const Value a2_88220 = c.fn->held_()[1]; const Value b_88221 = c.fn->held_()[2]; const double ds_88222 = num(c.fn->held_()[3]);  Value v_88234 = c[0]; 
return Value((num(v_88234) * num((truthy(bore2_88224) ? ({ const Value t196252[] = {Value((1.0 + ((({ Value t196253 = get(a2_88220, NM(797), SITE(129117)); (num(t196253) - num(get(b_88221, NM(797), SITE(129118)))); }) / Jmax(0.1, ds_88222)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_224, undefined, t196252, uint32_t(3)); }) : Value(0.62)))));
}
// structures 115207
Value w14745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_88381 = c[0]; Value P15_88382 = c[1]; Value at15_88383 = c[2]; Value out10_88384 = c[3]; const Value t196486 = c[4]; needObject(t196486); Value tun_88385 = get(t196486, NM(1699), SITE(129376)); Value bri_88386 = get(t196486, NM(1700), SITE(129377)); Value town2_88387 = get(t196486, NM(124), SITE(129378)); Value stops2_88388 = get(t196486, NM(1701), SITE(129379)); Value step4_88389 = get(t196486, NM(413), SITE(129380)); Value N8_88390 = get(t196486, NM(187), SITE(129381)); Value M7_88391 = get(t196486, NM(1324), SITE(129382)); 
Value w_88392 = get(self, NM(4), SITE(129383)); Value R02_88393 = Value(function(w14746, "R02", 3, {at15_88383}, 2));
if (truthy(get(w_88392, NM(117), SITE(129384)))) {
{
(void)f4438(self, L3_88381, out10_88384);
return undefined;
}
}
{ double i_88397 = 0.0;
for (; less(Value(i_88397), N8_88390, 0); (i_88397 = (i_88397 + 1.0))) {
{
Value a2_88398 = element(P15_88382, i_88397); Value b_88399 = element(P15_88382, (i_88397 + 1.0));
if ((less(get(get(a2_88398, NM(581), SITE(129385)), NM(523), SITE(129386)), Value(0.6), 1) && !truthy(get(a2_88398, NM(1699), SITE(129387))))) {
for (Walk t196488(listed({Value((-0.35)), Value(0.35)})); t196488.next();) { Value e_88407 = t196488.now();
{

(void)({ Value t196489 = f14748(a2_88398, e_88407); Value t196490 = f14748(b_88399, e_88407); f14747(t196489, t196490, 0.42, 0.74, G.STEEL8_3846, MISSING, L3_88381, R02_88393, a2_88398, b_88399); });
(void)({ Value t196491 = f14748(a2_88398, e_88407); Value t196492 = f14748(b_88399, e_88407); f14747(t196491, t196492, 0.74, 0.78, G.WHITE29_3848, MISSING, L3_88381, R02_88393, a2_88398, b_88399); });
if (less(e_88407, Value(0.0), 1)) {
(void)({ const Value t196493 = self; ({ const Value t196494[] = {L3_88381, a2_88398, at15_88383, f14748(a2_88398, e_88407), Value(0.1), Value(0.5), Value(0.1), G.POLE4_3847}; invoke(t196493, NM(913), SITE(129388), t196494, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f3842(self, L3_88381, P15_88382, at15_88383, out10_88384, step4_88389);
if (!truthy(M7_88391)) {
{
for (Walk t196495(tun_88385); t196495.next();) { Value t_88410 = t196495.now();
if ((({ Value t196496 = get(t_88410, NM(75), SITE(129389)); less(t196496, get(out10_88384, NM(77), SITE(129390)), 1); }) && ({ Value t196498 = get(t_88410, NM(77), SITE(129391)); less(t196498, ({ Value t196497 = get(out10_88384, NM(77), SITE(129392)); add(t196497, get(out10_88384, NM(58), SITE(129393))); }), 0); }))) {
(void)f4024(self, L3_88381, out10_88384, t_88410);
}
}
(void)f4006(self, L3_88381, out10_88384);
}
}
if (truthy(M7_88391)) {
{
for (Walk t196499(tun_88385); t196499.next();) { Value t_88411 = t196499.now();
for (Walk t196500(listed({listed({get(t_88411, NM(77), SITE(129394)), Value(1.0)}), listed({get(t_88411, NM(75), SITE(129395)), Value((-1.0))})})); t196500.next();) { const Value t196501 = listOf(t196500.now()); Value s2_88412 = element(t196501, 0.0); Value dir_88413 = element(t196501, 1.0);
if ((less(s2_88412, get(out10_88384, NM(77), SITE(129396)), 3) && less(s2_88412, ({ Value t196502 = get(out10_88384, NM(77), SITE(129397)); add(t196502, get(out10_88384, NM(58), SITE(129398))); }), 0))) {
{
Value c2_88414 = ({ const Value t196503 = get(self, NM(147), SITE(129399)); ({ const Value t196504[] = {s2_88412, Value(object())}; invoke(t196503, NM(53), SITE(129400), t196504, uint32_t(2)); }); }); Value q2_88415 = ({ const Value t196505 = w_88392; ({ const Value t196506[] = {s2_88412}; invoke(t196505, NM(141), SITE(129401), t196506, uint32_t(1)); }); }); Value p_88416 = made(SHAPE(2060), {s2_88412, Value(({ Value t196507 = get(c2_88414, NM(7), SITE(129402)); (num(t196507) - num(get(out10_88384, NM(7), SITE(129403)))); })), Value(({ Value t196508 = get(c2_88414, NM(8), SITE(129404)); (num(t196508) - num(get(out10_88384, NM(8), SITE(129405)))); })), Value(({ Value t196509 = get(c2_88414, NM(133), SITE(129406)); (num(t196509) - num(get(out10_88384, NM(133), SITE(129407)))); })), Value(std::cos(num(get(c2_88414, NM(120), SITE(129408))))), Value(std::sin(num(get(c2_88414, NM(120), SITE(129409))))), get(c2_88414, NM(8), SITE(129410))}); double eL_88417 = (num(({ const Value t196510[] = {q2_88415}; call(G.farOf_243, undefined, t196510, uint32_t(1)); })) - 30.0); double eR_88418 = (30.0 - num(({ const Value t196511[] = {q2_88415}; call(G.nearOf_242, undefined, t196511, uint32_t(1)); }))); Value col_88419 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top3_88420 = 10.6;
double l_88422 = (-8.3); double r_88423 = (eR_88418 + 1.4);
(void)({ eL_88417; undefined; });
(void)({ dir_88413; undefined; });
(void)f14749((l_88422 - 0.7), l_88422, (-1.0), top3_88420, undefined, col_88419, L3_88381, R02_88393, p_88416);
(void)f14749(r_88423, (r_88423 + 0.7), (-1.0), top3_88420, undefined, col_88419, L3_88381, R02_88393, p_88416);
for (Walk t196512(listed({listed({Value((l_88422 - 0.7)), Value((-1.0))}), listed({Value((r_88423 + 0.7)), Value(1.0)})})); t196512.next();) { const Value t196513 = listOf(t196512.now()); Value o_88431 = element(t196513, 0.0); Value d_88432 = element(t196513, 1.0);
{
Value b2_88433 = ({ const Value t196514 = self; ({ const Value t196515[] = {p_88416, Value((num(dir_88413) * 5.0))}; invoke(t196514, NM(562), SITE(129411), t196515, uint32_t(2)); }); }); Value e_88434 = add(o_88431, Value((num(d_88432) * 4.6))); double y12_88435 = (top3_88420 - 0.5); double y2_88436 = (top3_88420 - 2.6); Value f3_88437 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_88438 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t196520 = ({ const Value t196516[] = {p_88416, o_88431, Value((-1.0))}; call(R02_88393, undefined, t196516, uint32_t(3)); }); Value t196521 = ({ const Value t196517[] = {p_88416, e_88434, Value((-1.0))}; call(R02_88393, undefined, t196517, uint32_t(3)); }); Value t196522 = ({ const Value t196518[] = {p_88416, e_88434, Value(y2_88436)}; call(R02_88393, undefined, t196518, uint32_t(3)); }); f14750(t196520, t196521, t196522, ({ const Value t196519[] = {p_88416, o_88431, Value(y12_88435)}; call(R02_88393, undefined, t196519, uint32_t(3)); }), f3_88437, d_88432, L3_88381); });
(void)({ Value t196527 = ({ const Value t196523[] = {p_88416, o_88431, Value(y12_88435)}; call(R02_88393, undefined, t196523, uint32_t(3)); }); Value t196528 = ({ const Value t196524[] = {p_88416, e_88434, Value(y2_88436)}; call(R02_88393, undefined, t196524, uint32_t(3)); }); Value t196529 = ({ const Value t196525[] = {b2_88433, e_88434, Value(y2_88436)}; call(R02_88393, undefined, t196525, uint32_t(3)); }); f14750(t196527, t196528, t196529, ({ const Value t196526[] = {b2_88433, o_88431, Value(y12_88435)}; call(R02_88393, undefined, t196526, uint32_t(3)); }), k_88438, d_88432, L3_88381); });
(void)({ Value t196534 = ({ const Value t196530[] = {p_88416, e_88434, Value((-1.0))}; call(R02_88393, undefined, t196530, uint32_t(3)); }); Value t196535 = ({ const Value t196531[] = {b2_88433, e_88434, Value((-1.0))}; call(R02_88393, undefined, t196531, uint32_t(3)); }); Value t196536 = ({ const Value t196532[] = {b2_88433, e_88434, Value(y2_88436)}; call(R02_88393, undefined, t196532, uint32_t(3)); }); f14750(t196534, t196535, t196536, ({ const Value t196533[] = {p_88416, e_88434, Value(y2_88436)}; call(R02_88393, undefined, t196533, uint32_t(3)); }), f3_88437, d_88432, L3_88381); });
for (Walk t196537(listed({Value(0.36), Value(0.7)})); t196537.next();) { Value u_88445 = t196537.now();
{
Value x_88446 = ({ const Value t196538[] = {o_88431, e_88434, u_88445}; call(G.mix3_225, undefined, t196538, uint32_t(3)); }); Value h4_88447 = ({ const Value t196539[] = {Value(y12_88435), Value(y2_88436), u_88445}; call(G.mix3_225, undefined, t196539, uint32_t(3)); });
Value p1_88448 = ({ const Value t196540 = self; ({ const Value t196541[] = {p_88416, Value((num(dir_88413) * 0.06))}; invoke(t196540, NM(562), SITE(129412), t196541, uint32_t(2)); }); });
(void)({ Value t196546 = ({ const Value t196542[] = {p1_88448, Value((num(x_88446) - 0.05)), Value((-1.0))}; call(R02_88393, undefined, t196542, uint32_t(3)); }); Value t196547 = ({ const Value t196543[] = {p1_88448, add(x_88446, Value(0.05)), Value((-1.0))}; call(R02_88393, undefined, t196543, uint32_t(3)); }); Value t196548 = ({ const Value t196544[] = {p1_88448, add(x_88446, Value(0.05)), Value((num(h4_88447) - 0.3))}; call(R02_88393, undefined, t196544, uint32_t(3)); }); Value t196549 = ({ const Value t196545[] = {p1_88448, Value((num(x_88446) - 0.05)), Value((num(h4_88447) - 0.3))}; call(R02_88393, undefined, t196545, uint32_t(3)); }); f14750(t196546, t196547, t196548, t196549, listed({Value(104.0), Value(101.0), Value(95.0)}), d_88432, L3_88381); });
}
}
}
}
Value m3_88424 = ({ const Value t196550 = G.Moon_3667; ({ const Value t196551[] = {made(SHAPE(2061), {Value(eR_88418)})}; invoke(t196550, NM(3194), SITE(129413), t196551, uint32_t(1)); }); }); Value b_88425 = ({ const Value t196552 = self; ({ const Value t196553[] = {p_88416, Value((num(dir_88413) * 0.5))}; invoke(t196552, NM(562), SITE(129414), t196553, uint32_t(2)); }); });
(void)({ const Value t196554 = G.Moon_3667; ({ const Value t196555[] = {m3_88424, Value(top3_88420), Value(function(w14751, "", 4, {L3_88381, R02_88393, p_88416, col_88419}, 2))}; invoke(t196554, NM(3197), SITE(129415), t196555, uint32_t(3)); }); });
{ double j_88453 = 0.0;
for (; ({ double t196557 = (j_88453 + 1.0); less(Value(t196557), lengthOf(m3_88424, SITE(129416)), 0); }); (j_88453 = (j_88453 + 1.0))) {
{
Value A3_88455 = element(m3_88424, j_88453); Value B13_88456 = element(m3_88424, (j_88453 + 1.0)); Value C6_88457 = f14752(B13_88456, (j_88453 + 1.0), m3_88424); Value D10_88458 = f14752(A3_88455, j_88453, m3_88424);
(void)({ const Value t196558 = L3_88381; ({ const Value t196559[] = {({ Arr* t196560 = array(2); t196560->push(b_88425); spread(t196560, A3_88455); const Value t196560r = call(R02_88393, undefined, t196560->a, uint32_t(t196560->n)); keep(t196560); t196560r; }), ({ Arr* t196561 = array(2); t196561->push(b_88425); spread(t196561, B13_88456); const Value t196561r = call(R02_88393, undefined, t196561->a, uint32_t(t196561->n)); keep(t196561); t196561r; }), ({ Arr* t196562 = array(2); t196562->push(b_88425); spread(t196562, C6_88457); const Value t196562r = call(R02_88393, undefined, t196562->a, uint32_t(t196562->n)); keep(t196562); t196562r; }), ({ Arr* t196563 = array(2); t196563->push(b_88425); spread(t196563, D10_88458); const Value t196563r = call(R02_88393, undefined, t196563->a, uint32_t(t196563->n)); keep(t196563); t196563r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t196558, NM(1650), SITE(129417), t196559, uint32_t(6)); }); });
(void)({ const Value t196564 = L3_88381; ({ const Value t196565[] = {({ Arr* t196566 = array(2); t196566->push(b_88425); spread(t196566, D10_88458); const Value t196566r = call(R02_88393, undefined, t196566->a, uint32_t(t196566->n)); keep(t196566); t196566r; }), ({ Arr* t196567 = array(2); t196567->push(b_88425); spread(t196567, C6_88457); const Value t196567r = call(R02_88393, undefined, t196567->a, uint32_t(t196567->n)); keep(t196567); t196567r; }), ({ Arr* t196568 = array(2); t196568->push(p_88416); spread(t196568, C6_88457); const Value t196568r = call(R02_88393, undefined, t196568->a, uint32_t(t196568->n)); keep(t196568); t196568r; }), ({ Arr* t196569 = array(2); t196569->push(p_88416); spread(t196569, D10_88458); const Value t196569r = call(R02_88393, undefined, t196569->a, uint32_t(t196569->n)); keep(t196569); t196569r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t196564, NM(1650), SITE(129418), t196565, uint32_t(6)); }); });
(void)({ const Value t196570 = L3_88381; ({ const Value t196571[] = {({ Arr* t196572 = array(2); t196572->push(p_88416); spread(t196572, A3_88455); const Value t196572r = call(R02_88393, undefined, t196572->a, uint32_t(t196572->n)); keep(t196572); t196572r; }), ({ Arr* t196573 = array(2); t196573->push(p_88416); spread(t196573, B13_88456); const Value t196573r = call(R02_88393, undefined, t196573->a, uint32_t(t196573->n)); keep(t196573); t196573r; }), ({ Arr* t196574 = array(2); t196574->push(b_88425); spread(t196574, B13_88456); const Value t196574r = call(R02_88393, undefined, t196574->a, uint32_t(t196574->n)); keep(t196574); t196574r; }), ({ Arr* t196575 = array(2); t196575->push(b_88425); spread(t196575, A3_88455); const Value t196575r = call(R02_88393, undefined, t196575->a, uint32_t(t196575->n)); keep(t196575); t196575r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t196570, NM(1650), SITE(129419), t196571, uint32_t(6)); }); });
}
} }
(void)f14749((l_88422 - 1.0), (r_88423 + 1.0), top3_88420, (top3_88420 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_88419, L3_88381, R02_88393, p_88416);
(void)({ const Value t196576 = L3_88381; ({ const Value t196577[] = {({ const Value t196578[] = {p_88416, Value((l_88422 - 1.0)), Value((top3_88420 + 0.8))}; call(R02_88393, undefined, t196578, uint32_t(3)); }), ({ const Value t196579[] = {p_88416, Value((r_88423 + 1.0)), Value((top3_88420 + 0.8))}; call(R02_88393, undefined, t196579, uint32_t(3)); }), ({ const Value t196580[] = {({ const Value t196581 = self; ({ const Value t196582[] = {p_88416, Value((num(dir_88413) * 3.0))}; invoke(t196581, NM(562), SITE(129420), t196582, uint32_t(2)); }); }), Value((r_88423 + 1.0)), Value((top3_88420 + 0.8))}; call(R02_88393, undefined, t196580, uint32_t(3)); }), ({ const Value t196583[] = {({ const Value t196584 = self; ({ const Value t196585[] = {p_88416, Value((num(dir_88413) * 3.0))}; invoke(t196584, NM(562), SITE(129421), t196585, uint32_t(2)); }); }), Value((l_88422 - 1.0)), Value((top3_88420 + 0.8))}; call(R02_88393, undefined, t196583, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t196576, NM(1650), SITE(129422), t196577, uint32_t(5)); }); });
for (Walk t196586(listed({Value((l_88422 + 0.7)), Value(((l_88422 + r_88423) / 2.0)), Value((r_88423 - 0.7))})); t196586.next();) { Value o_88462 = t196586.now();
{
Value p1_88463 = ({ const Value t196587 = self; ({ const Value t196588[] = {p_88416, Value((num(dir_88413) * 0.06))}; invoke(t196587, NM(562), SITE(129423), t196588, uint32_t(2)); }); });
(void)({ const Value t196589 = L3_88381; ({ const Value t196590[] = {({ const Value t196591[] = {p1_88463, Value((num(o_88462) - 0.12)), Value(7.7)}; call(R02_88393, undefined, t196591, uint32_t(3)); }), ({ const Value t196592[] = {p1_88463, add(o_88462, Value(0.12)), Value(7.7)}; call(R02_88393, undefined, t196592, uint32_t(3)); }), ({ const Value t196593[] = {p1_88463, add(o_88462, Value(0.12)), Value(top3_88420)}; call(R02_88393, undefined, t196593, uint32_t(3)); }), ({ const Value t196594[] = {p1_88463, Value((num(o_88462) - 0.12)), Value(top3_88420)}; call(R02_88393, undefined, t196594, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t196589, NM(1650), SITE(129424), t196590, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t196595(town2_88387); t196595.next();) { Value t_88464 = t196595.now();
{ Box* X_88465 = box(Value((std::ceil((({ Value t196598 = ({ const Value t196597[] = {t_88464, town2_88387, Value(20.0)}; call(G.begins_340, undefined, t196597, uint32_t(3)); }); Jmax(num(t196598), num(get(out10_88384, NM(77), SITE(129425)))); }) / 35.0)) * 35.0)));
for (bool t196596 = false;; t196596 = true) { if (t196596) { X_88465 = box(X_88465->v); (void)(X_88465->v = add(X_88465->v, Value(35.0)));
 } if (!({ Value t196601 = X_88465->v; less(t196601, Value(({ double t196600 = (num(get(t_88464, NM(75), SITE(129426))) - 20.0); Jmin(t196600, num(({ Value t196599 = get(out10_88384, NM(77), SITE(129427)); add(t196599, get(out10_88384, NM(58), SITE(129428))); }))); })), 0); })) break;
{
if (truthy(({ const Value t196606 = ({ const Value t196602 = tun_88385; ({ const Value t196603[] = {Value(function(w14753, "", 1, {Value(reinterpret_cast<uint64_t>(X_88465), 0)}, 2))}; invoke(t196602, NM(55), SITE(129429), t196603, uint32_t(1)); }); }); truthy(t196606) ? t196606 : ({ const Value t196604 = bri_88386; ({ const Value t196605[] = {Value(function(w14754, "", 1, {Value(reinterpret_cast<uint64_t>(X_88465), 0)}, 2))}; invoke(t196604, NM(55), SITE(129430), t196605, uint32_t(1)); }); }); }))) {
continue;
}
Value p_88466 = ({ const Value t196607 = self; ({ const Value t196608[] = {X_88465->v, out10_88384}; invoke(t196607, NM(188), SITE(129431), t196608, uint32_t(2)); }); });
for (Walk t196609(listed({Value((-1.0)), Value(1.0)})); t196609.next();) { Value side7_88469 = t196609.now();
{
double o_88470 = (num(side7_88469) * num(add(({ Value t196610 = (less(side7_88469, Value(0.0), 0) ? get(p_88466, NM(1688), SITE(129432)) : get(p_88466, NM(1689), SITE(129433))); add(t196610, Value(G.KERB_1139)); }), Value(0.08))));
if ((less(side7_88469, Value(0.0), 1) && less(get(p_88466, NM(1689), SITE(129434)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t196611 = self; ({ const Value t196612[] = {L3_88381, p_88466, at15_88383, Value(o_88470), Value(0.16), Value(8.0), Value(0.16), G.POLE4_3847}; invoke(t196611, NM(913), SITE(129435), t196612, uint32_t(8)); }); });
{
Value e_88471 = ({ const Value t196613[] = {Value((({ Value t196618 = ({ const Value t196614 = w_88392; ({ const Value t196615[] = {add(X_88465->v, Value(6.0))}; invoke(t196614, NM(40), SITE(129436), t196615, uint32_t(1)); }); }); (num(t196618) - num(({ const Value t196616 = w_88392; ({ const Value t196617[] = {Value((num(X_88465->v) - 6.0))}; invoke(t196616, NM(40), SITE(129437), t196617, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_224, undefined, t196613, uint32_t(3)); }); Value V4_88472 = ({ const Value t196620 = out10_88384; Value t196619 = get(t196620, NM(3224), SITE(129438)); if (!truthy(t196619)) { t196619 = Value(array()); set(t196620, NM(3224), t196619, SITE(129439)); } t196619; }); Value f3_88473 = ({ const Value t196621[] = {p_88466, Value(o_88470), get(p_88466, NM(215), SITE(129440))}; call(at15_88383, undefined, t196621, uint32_t(3)); });
for (Walk t196622(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t196622.next();) { const Value t196623 = listOf(t196622.now()); Value m3_88474 = element(t196623, 0.0); Value t2_88475 = element(t196623, 1.0);
(void)({ const Value t196624 = V4_88472; ({ Arr* t196625 = array(7); spread(t196625, f3_88473); t196625->push(Value((-1.0))); t196625->push(Value((-1.0))); t196625->push(Value((num(m3_88474) * 0.09))); t196625->push(Value((num(t2_88475) * 8.0))); t196625->push(Value((num(get(p_88466, NM(140), SITE(129441))) * num(e_88471)))); t196625->push(Value(((-num(get(p_88466, NM(154), SITE(129442)))) * num(e_88471)))); const Value t196625r = invoke(t196624, NM(2), SITE(129443), t196625->a, uint32_t(t196625->n)); keep(t196625); t196625r; }); });
}
}
(void)({ const Value t196626 = self; ({ const Value t196627[] = {L3_88381, p_88466, at15_88383, Value((o_88470 - (num(side7_88469) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_3847, Value(7.95)}; invoke(t196626, NM(913), SITE(129444), t196627, uint32_t(9)); }); });
(void)({ const Value t196628 = self; ({ const Value t196629[] = {L3_88381, p_88466, at15_88383, Value((o_88470 - (num(side7_88469) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t196628, NM(913), SITE(129445), t196629, uint32_t(9)); }); });
(void)({ const Value t196630 = get(out10_88384, NM(273), SITE(129446)); ({ const Value t196631[] = {made(SHAPE(606), {({ const Value t196632[] = {p_88466, Value((o_88470 - (num(side7_88469) * 1.7))), add(get(p_88466, NM(215), SITE(129447)), Value(7.8))}; call(at15_88383, undefined, t196632, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t196633 = (Jround((num(X_88465->v) / 35.0)) * 2.0); (t196633 + (less(side7_88469, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t196634[] = {p_88466, Value((o_88470 - (num(side7_88469) * 1.7))), add(get(p_88466, NM(215), SITE(129448)), Value(0.05))}; call(at15_88383, undefined, t196634, uint32_t(3)); })})}; invoke(t196630, NM(2), SITE(129449), t196631, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t196635 = self; ({ const Value t196636[] = {L3_88381, at15_88383, out10_88384}; invoke(t196635, NM(1493), SITE(129450), t196636, uint32_t(3)); }); });
if (({ Value t196637 = get(out10_88384, NM(58), SITE(129451)); less(t196637, Value(G.PIECE_3829), 2); })) {
for (Walk t196638(f521(w_88392, std::floor((({ Value t196639 = get(out10_88384, NM(77), SITE(129452)); (num(t196639) / G.PIECE_3829); }) + 0.5)))); t196638.next();) { Value e_88476 = t196638.now();
{
Value X_88477 = get(e_88476, NM(108), SITE(129453));
if (truthy(({ const Value t196661 = ({ const Value t196658 = ({ const Value t196656 = ({ const Value t196653 = ({ const Value t196647 = ({ const Value t196640 = town2_88387; ({ const Value t196641[] = {Value(function(w14755, "", 1, {X_88477}, 2))}; invoke(t196640, NM(55), SITE(129454), t196641, uint32_t(1)); }); }); truthy(t196647) ? t196647 : ({ Value t196643; t196643 = ({ const Value t196645 = ({ const Value t196644 = M7_88391; if (t196644.none()) goto L196642; get(t196644, NM(3094), SITE(129455)); }); ({ const Value t196646[] = {Value(function(w14756, "", 1, {X_88477}, 2))}; invoke(t196645, NM(55), SITE(129456), t196646, uint32_t(1)); }); }); L196642: t196643; }); }); truthy(t196653) ? t196653 : ({ Value t196649; t196649 = ({ const Value t196651 = ({ const Value t196650 = M7_88391; if (t196650.none()) goto L196648; get(t196650, NM(3185), SITE(129457)); }); ({ const Value t196652[] = {Value(function(w14757, "", 1, {X_88477}, 2))}; invoke(t196651, NM(55), SITE(129458), t196652, uint32_t(1)); }); }); L196648: t196649; }); }); truthy(t196656) ? t196656 : ({ const Value t196654 = tun_88385; ({ const Value t196655[] = {Value(function(w14758, "", 1, {X_88477}, 2))}; invoke(t196654, NM(55), SITE(129459), t196655, uint32_t(1)); }); }); }); truthy(t196658) ? t196658 : ({ const Value t196657[] = {w_88392, X_88477}; call(G.roofed_3505, undefined, t196657, uint32_t(2)); }); }); truthy(t196661) ? t196661 : ({ const Value t196659 = bri_88386; ({ const Value t196660[] = {Value(function(w14759, "", 1, {X_88477}, 2))}; invoke(t196659, NM(55), SITE(129460), t196660, uint32_t(1)); }); }); }))) {
continue;
}
Value p_88478 = ({ const Value t196662 = self; ({ const Value t196663[] = {X_88477, out10_88384}; invoke(t196662, NM(188), SITE(129461), t196663, uint32_t(2)); }); }); Value Q4_88479 = ({ const Value t196664 = w_88392; ({ const Value t196665[] = {X_88477}; invoke(t196664, NM(141), SITE(129462), t196665, uint32_t(1)); }); });
for (Walk t196666(listed({Value((-1.0)), Value(1.0)})); t196666.next();) { Value side7_88485 = t196666.now();
{
if (truthy(({ const Value t196671 = ({ const bool t196668 = (less(side7_88485, Value(0.0), 1) && less(get(p_88478, NM(1689), SITE(129463)), Value(8.0), 1)); t196668 ? Value(t196668) : ({ const Value t196667 = get(e_88476, NM(109), SITE(129464)); !truthy(t196667) ? t196667 : Value(!equal(get(e_88476, NM(109), SITE(129465)), side7_88485)); }); }); truthy(t196671) ? t196671 : Value(less(({ const Value t196669 = get(self, NM(109), SITE(129466)); ({ const Value t196670[] = {X_88477, side7_88485}; invoke(t196669, NM(1409), SITE(129467), t196670, uint32_t(2)); }); }), Value(0.3), 1)); }))) {
continue;
}
Value on13_88486 = ({ const Value t196672 = get(self, NM(109), SITE(129468)); ({ const Value t196673[] = {X_88477, side7_88485}; invoke(t196672, NM(523), SITE(129469), t196673, uint32_t(2)); }); });
if (truthy(({ const Value t196674 = on13_88486; !truthy(t196674) ? t196674 : Value(equal(get(e_88476, NM(56), SITE(129470)), TX(355))); }))) {
continue;
}
(void)({ double t196678 = (num(side7_88485) * num(({ Value t196677 = (less(side7_88485, Value(0.0), 0) ? get(p_88478, NM(1688), SITE(129471)) : get(p_88478, NM(1689), SITE(129472))); add(t196677, (truthy(on13_88486) ? Value((num(({ const Value t196675[] = {Q4_88479, side7_88485}; call(G.railOff_1141, undefined, t196675, uint32_t(2)); })) - 0.12)) : ({ const Value t196676[] = {Q4_88479, side7_88485}; call(G.postOff_1142, undefined, t196676, uint32_t(2)); }))); }))); f4159(self, L3_88381, p_88478, at15_88383, t196678, side7_88485, get(e_88476, NM(56), SITE(129473)), out10_88384); });
}
}
}
}
}
for (Walk t196679(stops2_88388); t196679.next();) { Value i_88487 = t196679.now();
{
if (({ double t196683 = std::fabs(({ double t196681 = ({ Value t196680 = get(i_88487, NM(77), SITE(129474)); (num(t196680) - num(get(out10_88384, NM(77), SITE(129475)))); }); (t196681 - (num(get(out10_88384, NM(58), SITE(129476))) / 2.0)); })); less(Value(t196683), ({ Value t196682 = add(get(G.STOP_774, NM(125), SITE(129477)), Value(40.0)); add(t196682, Value((num(get(out10_88384, NM(58), SITE(129478))) / 2.0))); }), 0); })) {
(void)f4165(self, L3_88381, i_88487, at15_88383, out10_88384);
}
if ((({ Value t196684 = get(i_88487, NM(77), SITE(129479)); less(t196684, get(out10_88384, NM(77), SITE(129480)), 3); }) && ({ Value t196686 = get(i_88487, NM(77), SITE(129481)); less(t196686, ({ Value t196685 = get(out10_88384, NM(77), SITE(129482)); add(t196685, get(out10_88384, NM(58), SITE(129483))); }), 0); }))) {
(void)f4181(self, L3_88381, i_88487, at15_88383, out10_88384);
}
}
}
for (Walk t196687(({ const Value t196688 = w_88392; ({ const Value t196689[] = {get(out10_88384, NM(77), SITE(129484)), ({ Value t196690 = get(out10_88384, NM(77), SITE(129485)); add(t196690, get(out10_88384, NM(58), SITE(129486))); }), TX(219)}; invoke(t196688, NM(74), SITE(129487), t196689, uint32_t(3)); }); })); t196687.next();) { Value i_88488 = t196687.now();
(void)({ const Value t196691 = self; ({ const Value t196692[] = {L3_88381, i_88488, at15_88383, out10_88384}; invoke(t196691, NM(1237), SITE(129488), t196692, uint32_t(4)); }); });
}
return undefined;
}
// along 115929
Value w14852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89034 = c[0]; Value out10_89035 = c[1]; 
Value c2_89036 = get(i_89034, NM(1717), SITE(130873)); double n3_89037 = Jmax(1.0, std::ceil((({ Value t197950 = get(c2_89036, NM(238), SITE(130874)); (num(t197950) - num(get(c2_89036, NM(237), SITE(130875)))); }) / 40.0))); Value V4_89038 = Value(array()); bool wet7_89039 = !equal(({ const Value t197951 = self; ({ const Value t197952[] = {get(i_89034, NM(108), SITE(130876)), ({ const Value t197953 = self; ({ const Value t197954[] = {({ const Value t197955 = self; ({ const Value t197956[] = {get(i_89034, NM(108), SITE(130877)), out10_89035}; invoke(t197955, NM(188), SITE(130878), t197956, uint32_t(2)); }); }), get(i_89034, NM(410), SITE(130879))}; invoke(t197953, NM(1697), SITE(130880), t197954, uint32_t(2)); }); }), Value((num(get(i_89034, NM(203), SITE(130881))) - 3.0))}; invoke(t197951, NM(1497), SITE(130882), t197952, uint32_t(3)); }); }), null); Value at15_89040 = Value(function(w14853, "at15", 1, {Value(n3_89037), i_89034, c2_89036, out10_89035, Value(wet7_89039), self}, 2)); Value y02_89041 = ({ double t197958 = ({ Value t197957 = get(i_89034, NM(203), SITE(130883)); (num(t197957) - num(get(out10_89035, NM(8), SITE(130884)))); }); add(Value(t197958), get(c2_89036, NM(239), SITE(130885))); }); Value y12_89042 = ({ double t197960 = ({ Value t197959 = get(i_89034, NM(203), SITE(130886)); (num(t197959) - num(get(out10_89035, NM(8), SITE(130887)))); }); add(Value(t197960), get(c2_89036, NM(240), SITE(130888))); });
Value a2_89043 = ({ const Value t197961[] = {Value(0.0)}; call(at15_89040, undefined, t197961, uint32_t(1)); });
{ double e_89052 = 1.0;
for (; (e_89052 <= n3_89037); (e_89052 = (e_89052 + 1.0))) {
{
Value b_89053 = ({ const Value t197963[] = {Value(e_89052)}; call(at15_89040, undefined, t197963, uint32_t(1)); });
(void)({ const Value t197964 = V4_89038; ({ const Value t197965[] = {get(a2_89043, NM(7), SITE(130889)), y02_89041, get(a2_89043, NM(133), SITE(130890)), get(a2_89043, NM(878), SITE(130891)), Value(0.995), get(b_89053, NM(7), SITE(130892)), y02_89041, get(b_89053, NM(133), SITE(130893)), get(b_89053, NM(878), SITE(130894)), Value(0.995), get(b_89053, NM(7), SITE(130895)), y12_89042, get(b_89053, NM(133), SITE(130896)), get(b_89053, NM(878), SITE(130897)), Value(0.0), get(a2_89043, NM(7), SITE(130898)), y02_89041, get(a2_89043, NM(133), SITE(130899)), get(a2_89043, NM(878), SITE(130900)), Value(0.995), get(b_89053, NM(7), SITE(130901)), y12_89042, get(b_89053, NM(133), SITE(130902)), get(b_89053, NM(878), SITE(130903)), Value(0.0), get(a2_89043, NM(7), SITE(130904)), y12_89042, get(a2_89043, NM(133), SITE(130905)), get(a2_89043, NM(878), SITE(130906)), Value(0.0)}; invoke(t197964, NM(2), SITE(130907), t197965, uint32_t(30)); }); });
if ((less(get(a2_89043, NM(468), SITE(130908)), Value((-0.1)), 0) || less(get(b_89053, NM(468), SITE(130909)), Value((-0.1)), 0))) {
(void)({ const Value t197966 = V4_89038; ({ const Value t197967[] = {get(a2_89043, NM(7), SITE(130910)), add(y02_89041, get(a2_89043, NM(468), SITE(130911))), get(a2_89043, NM(133), SITE(130912)), get(a2_89043, NM(878), SITE(130913)), Value(0.995), get(b_89053, NM(7), SITE(130914)), add(y02_89041, get(b_89053, NM(468), SITE(130915))), get(b_89053, NM(133), SITE(130916)), get(b_89053, NM(878), SITE(130917)), Value(0.995), get(b_89053, NM(7), SITE(130918)), y02_89041, get(b_89053, NM(133), SITE(130919)), get(b_89053, NM(878), SITE(130920)), Value(0.99), get(a2_89043, NM(7), SITE(130921)), add(y02_89041, get(a2_89043, NM(468), SITE(130922))), get(a2_89043, NM(133), SITE(130923)), get(a2_89043, NM(878), SITE(130924)), Value(0.995), get(b_89053, NM(7), SITE(130925)), y02_89041, get(b_89053, NM(133), SITE(130926)), get(b_89053, NM(878), SITE(130927)), Value(0.99), get(a2_89043, NM(7), SITE(130928)), y02_89041, get(a2_89043, NM(133), SITE(130929)), get(a2_89043, NM(878), SITE(130930)), Value(0.99)}; invoke(t197966, NM(2), SITE(130931), t197967, uint32_t(30)); }); });
}
(void)(a2_89043 = b_89053);
}
} }
(void)({ const Value t197971 = ({ const Value t197968 = get(self, NM(327), SITE(130932)); ({ const Value t197969[] = {TX(2466), ({ const Value t197970[] = {V4_89038}; construct(global(NM(528), SITE(130933)), t197970, uint32_t(1)); })}; invoke(t197968, NM(1776), SITE(130934), t197969, uint32_t(2)); }); }); set(i_89034, NM(250), t197971, SITE(130935)); t197971; });
return undefined;
}
// at15 115945
Value w14855(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_89059 = c.fn->held_()[0]; const Value c2_89057 = c.fn->held_()[1]; const Value i_89054 = c.fn->held_()[2]; const Value out10_89055 = c.fn->held_()[3]; const Value q2_89058 = c.fn->held_()[4]; const Value ground5_89056 = c.fn->held_()[5];  Value e_89063 = c[0]; 
double u_89064 = (num(e_89063) / num(n3_89059)); Value x_89065 = ({ const Value t198003[] = {get(c2_89057, NM(237), SITE(130969)), get(c2_89057, NM(238), SITE(130970)), Value(u_89064)}; call(G.mix3_225, undefined, t198003, uint32_t(3)); }); double X_89066 = ({ Value t198004 = get(i_89054, NM(108), SITE(130971)); (num(t198004) - (num(get(i_89054, NM(109), SITE(130972))) * num(x_89065))); }); Value p_89067 = ({ const Value t198005 = self; ({ const Value t198006[] = {Value(X_89066), out10_89055}; invoke(t198005, NM(188), SITE(130973), t198006, uint32_t(2)); }); }); double lat2_89068 = ({ Value t198008 = get(i_89054, NM(109), SITE(130974)); (num(t198008) * ({ double t198007 = std::fabs(num(get(i_89054, NM(410), SITE(130975)))); Jmax(t198007, num(add((less(get(i_89054, NM(109), SITE(130978)), Value(0.0), 0) ? get(p_89067, NM(1688), SITE(130976)) : get(p_89067, NM(1689), SITE(130977))), Value(12.0)))); })); }); Value o_89069 = ({ const Value t198009[] = {p_89067, Value(lat2_89068)}; call(G.bow2_3387, undefined, t198009, uint32_t(2)); }); Value s2_89070 = add(get(q2_89058, NM(77), SITE(130979)), x_89065);
return listed({({ Value t198010 = get(p_89067, NM(7), SITE(130980)); add(t198010, Value((num(get(p_89067, NM(154), SITE(130981))) * num(o_89069)))); }), add(Value(({ double t198018 = ({ Value t198013 = ({ const Value t198011 = self; ({ const Value t198012[] = {p_89067, get(i_89054, NM(109), SITE(130982)), Value(std::fabs(lat2_89068)), Value(X_89066)}; invoke(t198011, NM(1194), SITE(130983), t198012, uint32_t(4)); }); }); (num(t198013) - num(get(out10_89055, NM(8), SITE(130984)))); }); (t198018 - num((truthy(get(i_89054, NM(667), SITE(130992))) ? add(ground5_89056, Value((equal(get(i_89054, NM(56), SITE(130985)), TX(4233)) ? 0.25 : 0.15))) : (less(get(q2_89058, NM(133), SITE(130991)), Value(53.0), 0) ? ({ const Value t198014 = get(self, NM(4), SITE(130986)); ({ const Value t198015[] = {s2_89070}; invoke(t198014, NM(40), SITE(130987), t198015, uint32_t(1)); }); }) : ({ const Value t198016 = get(self, NM(3150), SITE(130988)); ({ const Value t198017[] = {s2_89070, get(q2_89058, NM(133), SITE(130989))}; invoke(t198016, NM(53), SITE(130990), t198017, uint32_t(2)); }); }))))); })), ground5_89056), ({ Value t198019 = get(p_89067, NM(133), SITE(130993)); add(t198019, Value((num(get(p_89067, NM(140), SITE(130994))) * num(o_89069)))); }), Value(u_89064)});
}
// sunned 115989
Value w14860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89126 = c[0]; Value out10_89127 = c[1]; Value p_89128 = c[2]; Value o_89129 = c[3]; Value H6_89130 = c[4]; Value a2_89131 = c[5]; Value b_89132 = c[6]; Value y02_89133 = c[7]; Value u0_89134 = c[8]; Value u1_89135 = c[9]; 
Value c2_89136 = get(i_89126, NM(1717), SITE(131070));
if (truthy(({ const Value t198090 = ({ const Value t198089 = ({ const Value t198087 = ({ const Value t198086 = get(self, NM(340), SITE(131071)); truthy(t198086) ? t198086 : Value(less(get(c2_89136, NM(240), SITE(131072)), Value(1.0), 0)); }); truthy(t198087) ? t198087 : Value(less(get(c2_89136, NM(240), SITE(131073)), Value(90.0), 1)); }); truthy(t198089) ? t198089 : Value((({ Value t198088 = get(c2_89136, NM(238), SITE(131074)); (num(t198088) - num(get(c2_89136, NM(237), SITE(131075)))); }) > 60.0)); }); truthy(t198090) ? t198090 : Value(equal(get(i_89126, NM(56), SITE(131076)), TX(701))); }))) {
return undefined;
}
Value w_89137 = get(self, NM(4), SITE(131077)); Value X_89138 = get(i_89126, NM(108), SITE(131078)); double sg_89139 = (less(o_89129, Value(0.0), 0) ? (-1.0) : 1.0); double q2_89140 = std::fabs(num(o_89129)); Value e_89141 = ((sg_89139 < 0.0) ? get(p_89128, NM(1688), SITE(131079)) : get(p_89128, NM(1689), SITE(131080))); double g1_89142 = (truthy(({ const bool t198097 = less(Value(q2_89140), add(e_89141, Value(4.0)), 0); t198097 ? Value(t198097) : get(w_89137, NM(117), SITE(131083)); })) ? 0.0 : (num(({ const Value t198091[] = {Value((({ Value t198096 = ({ const Value t198092 = self; ({ const Value t198093[] = {p_89128, Value(sg_89139), Value((q2_89140 + 3.0)), X_89138}; invoke(t198092, NM(1194), SITE(131081), t198093, uint32_t(4)); }); }); (num(t198096) - num(({ const Value t198094 = self; ({ const Value t198095[] = {p_89128, Value(sg_89139), Value(Jmax((q2_89140 - 3.0), 0.1)), X_89138}; invoke(t198094, NM(1194), SITE(131082), t198095, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_224, undefined, t198091, uint32_t(3)); })) * sg_89139)); Value g2_89143 = ({ const Value t198098[] = {Value((({ Value t198103 = ({ const Value t198099 = w_89137; ({ const Value t198100[] = {add(X_89138, Value(6.0))}; invoke(t198099, NM(40), SITE(131084), t198100, uint32_t(1)); }); }); (num(t198103) - num(({ const Value t198101 = w_89137; ({ const Value t198102[] = {Value((num(X_89138) - 6.0))}; invoke(t198101, NM(40), SITE(131085), t198102, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_224, undefined, t198098, uint32_t(3)); }); Value lean5_89144 = listed({Value(({ double t198104 = (num(get(p_89128, NM(154), SITE(131086))) * g1_89142); (t198104 + (num(get(p_89128, NM(140), SITE(131087))) * num(g2_89143))); })), Value(({ double t198105 = (num(get(p_89128, NM(140), SITE(131088))) * g1_89142); (t198105 - (num(get(p_89128, NM(154), SITE(131089))) * num(g2_89143))); }))}); bool slim4_89145 = (({ Value t198106 = get(c2_89136, NM(238), SITE(131090)); (num(t198106) - num(get(c2_89136, NM(237), SITE(131091)))); }) < 12.0); Value mid5_89146 = listed({({ Value t198109 = get(p_89128, NM(7), SITE(131092)); add(t198109, Value(({ Value t198108 = get(p_89128, NM(154), SITE(131093)); (num(t198108) * num(({ const Value t198107[] = {p_89128, o_89129}; call(G.bow2_3387, undefined, t198107, uint32_t(2)); }))); }))); }), ({ Value t198112 = get(p_89128, NM(133), SITE(131094)); add(t198112, Value(({ Value t198111 = get(p_89128, NM(140), SITE(131095)); (num(t198111) * num(({ const Value t198110[] = {p_89128, o_89129}; call(G.bow2_3387, undefined, t198110, uint32_t(2)); }))); }))); })}); double v0_89147 = (less(get(c2_89136, NM(239), SITE(131099)), Value(0.0), 0) ? ({ Value t198114 = get(c2_89136, NM(240), SITE(131096)); (num(t198114) / ({ Value t198113 = get(c2_89136, NM(240), SITE(131097)); (num(t198113) - num(get(c2_89136, NM(239), SITE(131098)))); })); }) : 1.0); double low9_89148 = Jmax(0.0, num(get(c2_89136, NM(239), SITE(131100)))); Value V4_89149 = Value(array());
(void)({ y02_89133; undefined; });
for (Walk t198115(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t198115.next();) { const Value t198116 = listOf(t198115.now()); Value u_89150 = element(t198116, 0.0); Value v_89151 = element(t198116, 1.0);
(void)({ const Value t198117 = V4_89149; ({ Arr* t198118 = array(6); spread(t198118, (slim4_89145 ? listed({element(mid5_89146, 0.0), Value((num(H6_89130) - num(get(out10_89127, NM(8), SITE(131101))))), element(mid5_89146, 1.0)}) : listed({element((truthy(u_89150) ? b_89132 : a2_89131), 0.0), Value((num(H6_89130) - num(get(out10_89127, NM(8), SITE(131102))))), element((truthy(u_89150) ? b_89132 : a2_89131), 1.0)}))); t198118->push((truthy(u_89150) ? u1_89135 : u0_89134)); t198118->push(Value((truthy(v_89151) ? v0_89147 : 0.0))); t198118->push((slim4_89145 ? (truthy(u_89150) ? get(c2_89136, NM(238), SITE(131103)) : get(c2_89136, NM(237), SITE(131104))) : Value(0.0))); t198118->push((truthy(v_89151) ? Value(low9_89148) : get(c2_89136, NM(240), SITE(131105)))); spread(t198118, lean5_89144); const Value t198118r = invoke(t198117, NM(2), SITE(131106), t198118->a, uint32_t(t198118->n)); keep(t198118); t198118r; }); });
}
(void)({ const Value t198122 = ({ const Value t198119 = get(self, NM(327), SITE(131107)); ({ const Value t198120[] = {TX(1408), ({ const Value t198121[] = {V4_89149}; construct(global(NM(528), SITE(131108)), t198121, uint32_t(1)); })}; invoke(t198119, NM(1776), SITE(131109), t198120, uint32_t(2)); }); }); set(i_89126, NM(1065), t198122, SITE(131110)); t198122; });
return undefined;
}
// tend 116454
Value w14914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_89521 = c[0]; Value tex2_89522 = c[1]; Value all6_89523 = c[2]; 
Value q2_89524 = get(self, NM(1654), SITE(131859));
if (!truthy(q2_89524)) {
return undefined;
}
(void)({ const Value t198861 = tex2_89522; set(self, NM(1344), t198861, SITE(131860)); t198861; });
Value A3_89525 = ({ const Value t198862 = tex2_89522; ({ const Value t198863[] = {get(q2_89524, NM(49), SITE(131861))}; invoke(t198862, NM(191), SITE(131862), t198863, uint32_t(1)); }); }); Value g_89526 = get(gl_89521, NM(251), SITE(131863));
if (!truthy(A3_89525)) {
return undefined;
}
if (!truthy(get(self, NM(1404), SITE(131864)))) {
{
(void)({ const Value t198865 = self; Value t198864 = get(t198865, NM(1716), SITE(131865)); if (!truthy(t198864)) { t198864 = Value(array()); set(t198865, NM(1716), t198864, SITE(131866)); } t198864; });
Value i_89528 = ({ const Value t198866 = get(self, NM(1716), SITE(131867)); ({ const Value t198867[] = {Value(function(w14915, "", 1, {self}, 2))}; invoke(t198866, NM(460), SITE(131868), t198867, uint32_t(1)); }); });
Value t_89529 = (less(i_89528, Value(0.0), 0) ? null : element(get(self, NM(1716), SITE(131869)), i_89528));
if (((!truthy(t_89529) || ({ Value t198868 = get(t_89529, NM(4), SITE(131870)); !equal(t198868, get(A3_89525, NM(4), SITE(131871))); })) || ({ Value t198869 = get(t_89529, NM(197), SITE(131872)); !equal(t198869, get(A3_89525, NM(197), SITE(131873))); }))) {
{
if (truthy(t_89529)) {
{
(void)({ const Value t198870 = gl_89521; ({ const Value t198871[] = {t_89529}; invoke(t198870, NM(955), SITE(131874), t198871, uint32_t(1)); }); });
(void)({ const Value t198872 = get(self, NM(1716), SITE(131875)); ({ const Value t198873[] = {i_89528, Value(1.0)}; invoke(t198872, NM(333), SITE(131876), t198873, uint32_t(2)); }); });
}
}
(void)({ const Value t198874 = get(self, NM(1716), SITE(131877)); ({ const Value t198875[] = {(t_89529 = ({ const Value t198876 = gl_89521; ({ const Value t198877[] = {get(A3_89525, NM(4), SITE(131878)), get(A3_89525, NM(197), SITE(131879))}; invoke(t198876, NM(1523), SITE(131880), t198877, uint32_t(2)); }); }))}; invoke(t198874, NM(2), SITE(131881), t198875, uint32_t(1)); }); });
}
}
(void)({ const Value t198878 = t_89529; set(q2_89524, NM(147), t198878, SITE(131882)); t198878; });
}
}
Value n3_89527 = (truthy(({ const Value t198879 = all6_89523; truthy(t198879) ? t198879 : Value(!truthy(element(get(self, NM(158), SITE(131884)), 0.0))); })) ? get(A3_89525, NM(197), SITE(131883)) : Value(128.0));
(void)({ const Value t198880 = g_89526; ({ const Value t198881[] = {get(g_89526, NM(3282), SITE(131885)), get(get(q2_89524, NM(147), SITE(131886)), NM(196), SITE(131887))}; invoke(t198880, NM(3283), SITE(131888), t198881, uint32_t(2)); }); });
(void)({ const Value t198882 = g_89526; ({ const Value t198883[] = {Value(0.0), Value(0.0), get(A3_89525, NM(4), SITE(131889)), get(A3_89525, NM(197), SITE(131890))}; invoke(t198882, NM(3284), SITE(131891), t198883, uint32_t(4)); }); });
(void)({ const Value t198884 = g_89526; ({ const Value t198885[] = {get(g_89526, NM(3285), SITE(131892))}; invoke(t198884, NM(1724), SITE(131893), t198885, uint32_t(1)); }); });
(void)({ const Value t198886 = g_89526; ({ const Value t198887[] = {Value(0.0), get(self, NM(1404), SITE(131894)), get(A3_89525, NM(4), SITE(131895)), n3_89527}; invoke(t198886, NM(3286), SITE(131896), t198887, uint32_t(4)); }); });
(void)({ const Value t198888 = g_89526; ({ const Value t198889[] = {get(g_89526, NM(1723), SITE(131897))}; invoke(t198888, NM(1875), SITE(131898), t198889, uint32_t(1)); }); });
(void)({ const Value t198890 = g_89526; ({ const Value t198891[] = {get(g_89526, NM(3287), SITE(131899))}; invoke(t198890, NM(1875), SITE(131900), t198891, uint32_t(1)); }); });
(void)({ const Value t198892 = gl_89521; ({ const Value t198893[] = {A3_89525, Value(0.0)}; invoke(t198892, NM(946), SITE(131901), t198893, uint32_t(2)); }); });
(void)({ const Value t198894 = gl_89521; ({ const Value t198895[] = {TX(2426), made(SHAPE(2093), {Value(0.0)})}; invoke(t198894, NM(625), SITE(131902), t198895, uint32_t(2)); }); });
(void)({ const Value t198896 = g_89526; ({ const Value t198897[] = {get(get(gl_89521, NM(1650), SITE(131903)), NM(182), SITE(131904))}; invoke(t198896, NM(3288), SITE(131905), t198897, uint32_t(1)); }); });
(void)({ const Value t198898 = g_89526; ({ const Value t198899[] = {get(g_89526, NM(3289), SITE(131906)), Value(0.0), Value(4.0)}; invoke(t198898, NM(3290), SITE(131907), t198899, uint32_t(3)); }); });
(void)({ const Value t198900 = g_89526; ({ const Value t198901[] = {get(g_89526, NM(3285), SITE(131908))}; invoke(t198900, NM(1875), SITE(131909), t198901, uint32_t(1)); }); });
(void)({ const Value t198902 = g_89526; ({ const Value t198903[] = {get(g_89526, NM(3282), SITE(131910)), null}; invoke(t198902, NM(3283), SITE(131911), t198903, uint32_t(2)); }); });
(void)({ const Value t198904 = g_89526; ({ const Value t198905[] = {null}; invoke(t198904, NM(3288), SITE(131912), t198905, uint32_t(1)); }); });
(void)({ const Value t198906 = self; const Value t198908 = get(t198906, NM(1404), SITE(131913)); const Value t198909 = add(t198908, n3_89527); set(t198906, NM(1404), t198909, SITE(131914)); t198909; });
if (({ Value t198910 = get(self, NM(1404), SITE(131915)); less(t198910, get(A3_89525, NM(197), SITE(131916)), 3); })) {
{
(void)({ const Value t198911 = null; set(self, NM(1654), t198911, SITE(131917)); t198911; });
(void)({ const Value t198912 = self; ({ const Value t198913[] = {q2_89524}; invoke(t198912, NM(1064), SITE(131918), t198913, uint32_t(1)); }); });
}
}
return undefined;
}
// stand6 118015
Value w14978(const Call& c) { (void)c;     Value h4_89784 = c[0]; Value low9_89785 = c[1]; 
Value y02_89786 = element(get(h4_89784, NM(420), SITE(132449)), 0.0); Value F6_89787 = ({ Value t199558 = get(h4_89784, NM(420), SITE(132450)); element(t199558, ({ double t199557 = (num(lengthOf(get(h4_89784, NM(420), SITE(132451)), SITE(132452))) - 1.0); Jmin(t199557, Jmax(0.0, Jround((num(get(h4_89784, NM(203), SITE(132453))) * 20.0)))); })); });
Value b_89789 = get(h4_89784, NM(562), SITE(132454)); Value a2_89790 = Value(0.3);
{ double i_89795 = 0.0;
for (; (i_89795 < 9.0); (i_89795 = (i_89795 + 1.0))) {
{
(void)(a2_89790 = ({ double t199562 = ({ double t199560 = Jmin(Jmax(0.15, f14979(0.37, b_89789, h4_89784, y02_89786)), 0.34); double t199561 = f14979(0.13, b_89789, h4_89784, y02_89786); Jmax(Jmax(t199560, t199561), ((0.15 * num(low9_89785)) + 0.02)); }); add(Value(t199562), get(h4_89784, NM(665), SITE(132455))); }));
(void)(b_89789 = Value(({ Value t199564 = get(h4_89784, NM(562), SITE(132456)); Jmin(num(t199564), (({ double t199563 = ((num(add(a2_89790, y02_89786)) - num(F6_89787)) / num(low9_89785)); (t199563 - num(get(h4_89784, NM(203), SITE(132457)))); }) - 0.05)); })));
}
} }
return listed({({ Value t199565 = get(h4_89784, NM(133), SITE(132458)); add(t199565, b_89789); }), add(y02_89786, a2_89790)});
}
// lid 118373
Value w15014(const Call& c) { (void)c;     Value P15_89936 = c[0]; 
(void)({ const Value t199807 = P15_89936; ({ const Value t199808[] = {TX(8946), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t199807, NM(1848), SITE(132528), t199808, uint32_t(4)); }); });
(void)({ const Value t199809 = P15_89936; ({ const Value t199810[] = {TX(8947), Value(0.7), TX(2550), Value(0.8)}; invoke(t199809, NM(1847), SITE(132529), t199810, uint32_t(4)); }); });
return undefined;
}
// nose 118494
Value w15023(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89950 = c[0]; 
(void)({ Value t199929 = ({ const Value t199928[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3899, undefined, t199928, uint32_t(4)); }); f4835(P15_89950, t199929, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t199930 = P15_89950; ({ const Value t199931[] = {({ const Value t199932[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3901, undefined, t199932, uint32_t(3)); }), Value(0.5), TX(2577), Value(0.7)}; invoke(t199930, NM(1847), SITE(132564), t199931, uint32_t(4)); }); });
(void)({ const Value t199933 = P15_89950; ({ const Value t199934[] = {TX(1905), ({ const Value t199935[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3899, undefined, t199935, uint32_t(4)); })}; invoke(t199933, NM(272), SITE(132565), t199934, uint32_t(2)); }); });
Value d_89951 = ({ const Value t199936[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3902, undefined, t199936, uint32_t(7)); });
(void)({ const Value t199937[] = {P15_89950, d_89951, Value(56.0), Value(69.0)}; call(G.hole2_3925, undefined, t199937, uint32_t(4)); });
(void)({ const Value t199938[] = {P15_89950, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2577), Value(0.8)}; call(G.slats_3924, undefined, t199938, uint32_t(8)); });
(void)({ const Value t199939 = P15_89950; ({ const Value t199940[] = {d_89951, Value(1.1), TX(2594), Value(0.8)}; invoke(t199939, NM(198), SITE(132566), t199940, uint32_t(4)); }); });
(void)({ const Value t199941[] = {P15_89950, ({ const Value t199942[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3902, undefined, t199942, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3925, undefined, t199941, uint32_t(4)); });
(void)({ const Value t199943 = P15_89950; ({ const Value t199944[] = {({ const Value t199945[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3901, undefined, t199945, uint32_t(4)); }), TX(1477)}; invoke(t199943, NM(121), SITE(132567), t199944, uint32_t(2)); }); });
(void)f4847(P15_89950, 70.0, 32.0, 3.5);
return undefined;
}
// function 119987
Value w15141(const Call& c) { (void)c;   const Value P15_90216 = c.fn->held_()[0];   
for (Walk t201655(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t201655.next();) { Value x_90219 = t201655.now();
(void)f4824(P15_90216, x_90219, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// lid 120342
Value w15166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90277 = c[0]; 
(void)({ const Value t201933 = P15_90277; ({ const Value t201934[] = {({ const Value t201935[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3900, undefined, t201935, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t201933, NM(196), SITE(133123), t201934, uint32_t(2)); }); });
return undefined;
}
// function 120997
Value w15212(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90384 = c.fn->held_()[0];   
(void)({ const Value t202552 = P15_90384; ({ const Value t202553[] = {({ const Value t202554[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx_3900, undefined, t202554, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t202552, NM(251), SITE(133322), t202553, uint32_t(4)); }); });
(void)({ const Value t202555 = P15_90384; ({ const Value t202556[] = {({ const Value t202557[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov_3901, undefined, t202557, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t202555, NM(196), SITE(133323), t202556, uint32_t(2)); }); });
(void)({ const Value t202558 = P15_90384; ({ const Value t202559[] = {TX(9123), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t202558, NM(196), SITE(133324), t202559, uint32_t(2)); }); });
(void)({ const Value t202560 = P15_90384; ({ const Value t202561[] = {TX(9124), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t202560, NM(196), SITE(133325), t202561, uint32_t(2)); }); });
for (Walk t202562(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t202562.next();) { const Value t202563 = listOf(t202562.now()); Value y_90387 = element(t202563, 0.0); Value o_90388 = element(t202563, 1.0); Value c2_90389 = element(t202563, 2.0);
{ double i_90390 = (-4.0);
for (; (i_90390 < 5.0); (i_90390 = (i_90390 + 1.0))) {
{
Value x_90391 = add(Value((i_90390 * 34.0)), o_90388);
(void)({ const Value t202565 = P15_90384; ({ const Value t202566[] = {glue({TX(1694), Value((num(x_90391) - 24.0)), TX(1), Value((num(y_90387) - 22.0)), TX(2571), Value((num(x_90391) - 22.0)), TX(1), add(y_90387, Value(10.0)), TX(220), add(x_90391, Value(4.0)), TX(1), add(y_90387, Value(20.0)), TX(220), add(x_90391, Value(14.0)), TX(1), add(y_90387, Value(4.0)), TX(2571), add(x_90391, Value(6.0)), TX(1), add(y_90387, Value(8.0)), TX(220), add(x_90391, Value(2.0)), TX(1), Value((num(y_90387) - 2.0)), TX(220), add(x_90391, Value(22.0)), TX(1), Value((num(y_90387) - 22.0)), TX(2548)}), c2_90389}; invoke(t202565, NM(196), SITE(133326), t202566, uint32_t(2)); }); });
(void)({ const Value t202567 = P15_90384; ({ const Value t202568[] = {glue({TX(1694), Value((num(x_90391) - 23.0)), TX(1), Value((num(y_90387) - 8.0)), TX(2571), Value((num(x_90391) - 18.0)), TX(1), add(y_90387, Value(12.0)), TX(220), add(x_90391, Value(4.0)), TX(1), add(y_90387, Value(18.0)), TX(220), add(x_90391, Value(13.0)), TX(1), add(y_90387, Value(4.0))}), Value(1.8), TX(1628), Value(0.85)}; invoke(t202567, NM(198), SITE(133327), t202568, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// nose 121024
Value w15213(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90396 = c[0]; 
(void)f4871(P15_90396, made(SHAPE(2118), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(232.0), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(1476), listed({Value(92.0), Value(118.0), TX(1476)}), Value(function(w15214, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_90397 = ({ const Value t202569[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_3899, undefined, t202569, uint32_t(8)); });
(void)({ const Value t202570 = P15_90396; ({ const Value t202571[] = {b_90397, TX(1476)}; invoke(t202570, NM(196), SITE(133328), t202571, uint32_t(2)); }); });
(void)({ const Value t202572 = P15_90396; ({ const Value t202573[] = {b_90397, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.25), TX(1628), Value(0.35)}), listed({Value(0.42), TX(1477), Value(0.3)}), listed({Value(0.7), TX(1628), Value(0.45)}), listed({Value(0.85), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t202572, NM(251), SITE(133329), t202573, uint32_t(4)); }); });
(void)({ const Value t202574 = P15_90396; ({ const Value t202575[] = {b_90397, Value(0.9), TX(1477), Value(0.6)}; invoke(t202574, NM(198), SITE(133330), t202575, uint32_t(4)); }); });
for (Walk t202576(listed({Value(44.0), Value(70.0)})); t202576.next();) { Value y_90400 = t202576.now();
(void)({ const Value t202577 = P15_90396; ({ const Value t202578[] = {glue({TX(9125), y_90400, TX(9126), y_90400}), Value(0.9), TX(1477), Value(0.4)}; invoke(t202577, NM(198), SITE(133331), t202578, uint32_t(4)); }); });
}
{ double x_90401 = 12.0;
for (; (x_90401 < 130.0); (void)(x_90401 = (x_90401 + 20.0))) {
(void)({ const Value t202580 = P15_90396; ({ const Value t202581[] = {({ const Value t202582[] = {Value(x_90401), Value(80.0), Value(3.6)}; call(G.ov_3901, undefined, t202582, uint32_t(3)); }), TX(1479)}; invoke(t202580, NM(121), SITE(133332), t202581, uint32_t(2)); }); });
} }
(void)({ const Value t202583 = P15_90396; ({ const Value t202584[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t202583, NM(600), SITE(133333), t202584, uint32_t(4)); }); });
(void)({ const Value t202585 = P15_90396; ({ const Value t202586[] = {({ const Value t202587[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx_3900, undefined, t202587, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t202585, NM(196), SITE(133334), t202586, uint32_t(2)); }); });
{ double x_90402 = 9.0;
for (; (x_90402 < 120.0); (void)(x_90402 = (x_90402 + 18.0))) {
(void)({ const Value t202589 = P15_90396; ({ const Value t202590[] = {({ const Value t202591[] = {Value(x_90402), Value(312.0), Value(3.0)}; call(G.ov_3901, undefined, t202591, uint32_t(3)); }), TX(1479)}; invoke(t202589, NM(121), SITE(133335), t202590, uint32_t(2)); }); });
} }
(void)({ const Value t202592 = P15_90396; ({ const Value t202593[] = {({ const Value t202594[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3900, undefined, t202594, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t202592, NM(196), SITE(133336), t202593, uint32_t(2)); }); });
(void)({ const Value t202595 = P15_90396; ({ const Value t202596[] = {({ const Value t202597[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx_3900, undefined, t202597, uint32_t(5)); }), Value(2.0), TX(1476), Value(0.9)}; invoke(t202595, NM(198), SITE(133337), t202596, uint32_t(4)); }); });
(void)({ const Value t202598 = P15_90396; ({ const Value t202599[] = {({ const Value t202600[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov_3901, undefined, t202600, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t202598, NM(196), SITE(133338), t202599, uint32_t(2)); }); });
for (Walk t202601(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t202601.next();) { const Value t202602 = listOf(t202601.now()); Value x_90403 = element(t202602, 0.0); Value y_90404 = element(t202602, 1.0);
(void)({ const Value t202603 = P15_90396; ({ const Value t202604[] = {glue({TX(1694), Value((num(x_90403) - 14.0)), TX(1), y_90404, TX(2571), Value((num(x_90403) - 7.0)), TX(1), add(y_90404, Value(10.0)), TX(220), x_90403, TX(1), add(y_90404, Value(2.0)), TX(220), add(x_90403, Value(14.0)), TX(1), add(y_90404, Value(6.0))}), Value(2.4), TX(1628), Value(0.8)}; invoke(t202603, NM(198), SITE(133339), t202604, uint32_t(4)); }); });
}
for (Walk t202605(listed({Value(92.0), Value(114.0)})); t202605.next();) { Value x_90405 = t202605.now();
{
(void)({ const Value t202606 = P15_90396; ({ const Value t202607[] = {({ const Value t202608[] = {x_90405, Value(348.0), Value(9.4)}; call(G.ov_3901, undefined, t202608, uint32_t(3)); }), TX(1476)}; invoke(t202606, NM(121), SITE(133340), t202607, uint32_t(2)); }); });
(void)({ const Value t202609 = P15_90396; ({ const Value t202610[] = {({ const Value t202611[] = {x_90405, Value(348.0), Value(7.0)}; call(G.ov_3901, undefined, t202611, uint32_t(3)); }), TX(1479)}; invoke(t202609, NM(121), SITE(133341), t202610, uint32_t(2)); }); });
}
}
(void)({ const Value t202612 = P15_90396; ({ const Value t202613[] = {TX(9127), Value(5.0), TX(1476), Value(1.0)}; invoke(t202612, NM(1847), SITE(133342), t202613, uint32_t(4)); }); });
return undefined;
}
// stacks 121086
Value w15216(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90411 = c[0]; Value x_90412 = c[1]; Value y02_90413 = c[2]; Value y12_90414 = c[3]; 
Value d_90415 = ({ const Value t202636[] = {Value((num(x_90412) - 6.4)), y02_90413, add(x_90412, Value(6.4)), y12_90414, Value(2.0)}; call(G.bx_3900, undefined, t202636, uint32_t(5)); });
(void)({ const Value t202637 = P15_90411; ({ const Value t202638[] = {d_90415, TX(1476)}; invoke(t202637, NM(121), SITE(133349), t202638, uint32_t(2)); }); });
(void)({ const Value t202639 = P15_90411; ({ const Value t202640[] = {({ const Value t202641[] = {Value((num(x_90412) - 6.4)), y02_90413, Value((num(x_90412) - 2.6)), y12_90414, Value(1.0)}; call(G.bx_3900, undefined, t202641, uint32_t(5)); }), TX(1477), Value(0.4)}; invoke(t202639, NM(121), SITE(133350), t202640, uint32_t(3)); }); });
(void)({ const Value t202642 = P15_90411; ({ const Value t202643[] = {({ const Value t202644[] = {add(x_90412, Value(3.4)), y02_90413, add(x_90412, Value(6.4)), y12_90414, Value(1.0)}; call(G.bx_3900, undefined, t202644, uint32_t(5)); }), TX(1477), Value(0.3)}; invoke(t202642, NM(121), SITE(133351), t202643, uint32_t(3)); }); });
(void)({ const Value t202645 = P15_90411; ({ const Value t202646[] = {d_90415, Value(0.5), TX(1477), Value(0.7)}; invoke(t202645, NM(1847), SITE(133352), t202646, uint32_t(4)); }); });
{ Value y_90416 = add(y02_90413, Value(30.0));
for (; ({ Value t202648 = y_90416; less(t202648, add(y02_90413, Value(90.0)), 0); }); (void)(y_90416 = add(y_90416, Value(9.0)))) {
(void)({ const Value t202649 = P15_90411; ({ const Value t202650[] = {glue({TX(1694), Value((num(x_90412) - 4.6)), TX(1), y_90416, TX(2547), add(x_90412, Value(4.6)), TX(1), y_90416}), Value(2.2), TX(1477), Value(0.55)}; invoke(t202649, NM(1847), SITE(133353), t202650, uint32_t(4)); }); });
} }
return undefined;
}
// function 121238
Value w15233(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90438 = c.fn->held_()[0]; const Value O2_90439 = c.fn->held_()[1];   
{ double j_90440 = 0.0;
for (; (j_90440 < 9.0); (j_90440 = (j_90440 + 1.0))) {
{ double i_90441 = (-10.0);
for (; (i_90441 < 11.0); (i_90441 = (i_90441 + 1.0))) {
{
double x_90442 = ({ double t202755 = (i_90441 * 12.0); (t202755 + (double(i32(j_90440) & i32(1.0)) * 6.0)); }); double y_90443 = (294.0 + (j_90440 * 8.4)); double q2_90444 = Jmod((({ double t202756 = (i_90441 * 7.0); (t202756 + (j_90440 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t202757 = P15_90438; ({ const Value t202758[] = {({ const Value t202759[] = {Value(x_90442), Value(y_90443), Value(6.6)}; call(G.ov_3901, undefined, t202759, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_90444)}; invoke(t202757, NM(196), SITE(133384), t202758, uint32_t(2)); }); });
(void)({ const Value t202760 = P15_90438; ({ const Value t202761[] = {({ const Value t202762[] = {Value((x_90442 + 1.4)), Value((y_90443 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov_3901, undefined, t202762, uint32_t(4)); }), TX(1628), Value(0.16)}; invoke(t202760, NM(196), SITE(133385), t202761, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t202763 = P15_90438; ({ const Value t202764[] = {O2_90439, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t202763, NM(251), SITE(133386), t202764, uint32_t(4)); }); });
return undefined;
}
// first 121411
Value w15249(const Call& c) { (void)c;     Value P15_90480 = c[0]; 
(void)f4881(P15_90480);
return undefined;
}
// function 121459
Value w15254(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90487 = c.fn->held_()[0];   
(void)({ const Value t203064 = P15_90487; ({ const Value t203065[] = {({ const Value t203066[] = {Value((-20.0)), Value(160.0), Value(20.0), Value(204.0), Value(6.0)}; call(G.bx_3900, undefined, t203066, uint32_t(5)); }), listed({Value(18.0), Value(21.0), Value(23.0)}), Value(0.8)}; invoke(t203064, NM(196), SITE(133478), t203065, uint32_t(3)); }); });
(void)f4824(P15_90487, Value(0.0), Value(222.0), Value(1.05), 0.75);
return undefined;
}
// bonnet 123979
Value w15413(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91025 = c[0]; 
Value d_91026 = ({ const Value t206847[] = {TX(9704)}; call(G.s_4029, undefined, t206847, uint32_t(1)); });
(void)({ const Value t206848 = P15_91025; ({ const Value t206849[] = {d_91026}; invoke(t206848, NM(196), SITE(134732), t206849, uint32_t(1)); }); });
(void)({ const Value t206850 = P15_91025; ({ const Value t206851[] = {d_91026, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t206850, NM(251), SITE(134733), t206851, uint32_t(4)); }); });
return undefined;
}
// draw 127329
Value w15552(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91855 = c[0]; 
(void)({ const Value t213705[] = {P15_91855, TX(10958), Value(2.6), TX(2576)}; call(G.tube6_4080, undefined, t213705, uint32_t(4)); });
(void)({ const Value t213706[] = {P15_91855, ({ const Value t213707[] = {TX(10959)}; call(G.run4_4057, undefined, t213707, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_4080, undefined, t213706, uint32_t(5)); });
(void)({ const Value t213708 = P15_91855; ({ const Value t213709[] = {({ const Value t213710[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box6_4059, undefined, t213710, uint32_t(5)); }), TX(1477)}; invoke(t213708, NM(121), SITE(137062), t213709, uint32_t(2)); }); });
(void)({ const Value t213711 = P15_91855; ({ const Value t213712[] = {({ const Value t213713[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov2_4058, undefined, t213713, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t213711, NM(121), SITE(137063), t213712, uint32_t(3)); }); });
(void)({ const Value t213714[] = {P15_91855, TX(10960), Value(5.6), TX(1477), Value(0.1)}; call(G.tube6_4080, undefined, t213714, uint32_t(5)); });
(void)({ const Value t213715 = P15_91855; ({ const Value t213716[] = {({ const Value t213717[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box6_4059, undefined, t213717, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t213715, NM(121), SITE(137064), t213716, uint32_t(2)); }); });
return undefined;
}
// band5 127678
Value w15571(const Call& c) { (void)c;     Value P15_91949 = c[0]; Value d_91950 = c[1]; Value y02_91951 = c[2]; Value ym_91952 = c[3]; Value y12_91953 = c[4]; Value col_91954 = c[5]; Value a2_91955 = c[6]; 
return ({ const Value t214304 = P15_91949; ({ const Value t214305[] = {d_91950, y02_91951, y12_91953, listed({listed({Value(0.0), col_91954, Value(0.0)}), listed({Value(({ double t214306 = (num(ym_91952) - num(y02_91951)); (t214306 / (num(y12_91953) - num(y02_91951))); })), col_91954, a2_91955}), listed({Value(1.0), col_91954, Value(0.0)})})}; invoke(t214304, NM(251), SITE(137264), t214305, uint32_t(4)); }); });
}
// bars3 127691
Value w15575(const Call& c) { (void)c;     Value P15_91975 = c[0]; Value y02_91976 = c[1]; Value y12_91977 = c[2]; Value n3_91978 = c[3]; Value x_91979 = c[4]; Value t214334 = c[5]; if (t214334.undef()) t214334 = TX(2555); Value col_91980 = t214334; Value t214335 = c[6]; if (t214335.undef()) t214335 = Value(0.8); Value w_91981 = t214335; Value t214336 = c[7]; if (t214336.undef()) t214336 = Value(0.9); Value a2_91982 = t214336; 
{ double i_91983 = 0.0;
for (; less(Value(i_91983), n3_91978, 0); (i_91983 = (i_91983 + 1.0))) {
{
Value y_91984 = add(y02_91976, Value(({ double t214339 = ({ double t214338 = (num(y12_91977) - num(y02_91976)); (t214338 * i_91983); }); (t214339 / (num(n3_91978) - 1.0)); })));
(void)({ const Value t214340 = P15_91975; ({ const Value t214341[] = {glue({TX(1694), Value((-num(x_91979))), TX(1), y_91984, TX(2547), x_91979, TX(1), y_91984}), w_91981, col_91980, a2_91982}; invoke(t214340, NM(198), SITE(137272), t214341, uint32_t(4)); }); });
}
} }
return undefined;
}
// T5 131112
Value f15728(double d_92847) { 
return glue({TX(1694), Value((14.4 - d_92847)), TX(1), Value((77.0 + d_92847)), TX(2571), Value((13.8 - d_92847)), TX(1), Value(74.6), TX(220), Value((13.8 - d_92847)), TX(1), Value(72.6), TX(220), Value((14.4 - d_92847)), TX(1), Value((71.6 - d_92847)), TX(12246), Value((71.4 - d_92847)), TX(12247), Value((71.2 - d_92847)), TX(12248), Value((69.6 - d_92847)), TX(12241), Value((69.4 - d_92847)), TX(2547), Value((79.6 + d_92847)), TX(1), Value((69.6 - d_92847)), TX(2571), Value((80.8 + d_92847)), TX(12249), Value((81.4 + d_92847)), TX(11341), Value((81.2 + d_92847)), TX(1), Value((77.4 + d_92847)), TX(11361), Value((78.0 + d_92847)), TX(12250), Value((78.0 + d_92847)), TX(2653), Value((77.2 + d_92847)), TX(12251), Value((77.1 + d_92847)), TX(2548)});
}
// function 133953
Value w15830(const Call& c) { (void)c;     Value v_93545 = c[0]; 
return ({ const Value t225416 = ({ const Value t225414 = Value(Jround(num(v_93545))); ({ const Value t225415[] = {Value(16.0)}; invoke(t225414, NM(1014), SITE(141498), t225415, uint32_t(1)); }); }); ({ const Value t225417[] = {Value(2.0), TX(10)}; invoke(t225416, NM(1015), SITE(141499), t225417, uint32_t(2)); }); });
}
// draw 135009
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94061 = c[0]; Value L3_94062 = c[1]; Value X_94063 = c[2]; 
Value q2_94064 = ({ const Value t227280[] = {Value((num(L3_94062) * 0.5))}; call(X_94063, undefined, t227280, uint32_t(1)); }); Value y_94065 = ({ const Value t227281 = get(get(P15_94061, NM(137), SITE(142030)), NM(595), SITE(142031)); truthy(t227281) ? t227281 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t227282 = P15_94061; ({ const Value t227283[] = {({ const Value t227284[] = {Value(((-num(q2_94064)) * 0.13)), Value((num(L3_94062) * 0.02)), Value((num(q2_94064) * 0.13)), Value((num(L3_94062) * 0.97)), Value(0.0)}; call(G.box8_4234, undefined, t227284, uint32_t(5)); }), y_94065}; invoke(t227282, NM(196), SITE(142032), t227283, uint32_t(2)); }); });
(void)({ const Value t227285 = P15_94061; ({ const Value t227286[] = {({ const Value t227287[] = {Value(((-num(q2_94064)) * 0.48)), Value((num(L3_94062) * 0.6)), Value((num(q2_94064) * 0.48)), Value((num(L3_94062) * 0.84)), Value((num(q2_94064) * 0.44))}; call(G.box8_4234, undefined, t227287, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t227285, NM(196), SITE(142033), t227286, uint32_t(2)); }); });
(void)({ const Value t227288 = P15_94061; ({ const Value t227289[] = {({ const Value t227290[] = {Value(((-num(q2_94064)) * 0.07)), Value((num(L3_94062) * 0.2)), Value((num(q2_94064) * 0.07)), Value((num(L3_94062) * 0.235)), Value(1.0)}; call(G.box8_4234, undefined, t227290, uint32_t(5)); }), TX(1477)}; invoke(t227288, NM(196), SITE(142034), t227289, uint32_t(2)); }); });
(void)({ const Value t227291 = P15_94061; ({ const Value t227292[] = {glue({TX(1694), ({ const Value t227293[] = {Value(((-num(q2_94064)) * 0.9))}; call(G.N5_4224, undefined, t227293, uint32_t(1)); }), TX(1), ({ const Value t227294[] = {Value((num(L3_94062) * 0.34))}; call(G.N5_4224, undefined, t227294, uint32_t(1)); }), TX(2547), ({ const Value t227295[] = {Value((num(q2_94064) * 0.9))}; call(G.N5_4224, undefined, t227295, uint32_t(1)); }), TX(1), ({ const Value t227296[] = {Value((num(L3_94062) * 0.34))}; call(G.N5_4224, undefined, t227296, uint32_t(1)); })}), Value(0.4), TX(1477), Value(0.5)}; invoke(t227291, NM(198), SITE(142035), t227292, uint32_t(4)); }); });
return undefined;
}
// sub 135169
Value w15931(const Call& c) { (void)c;     Value a2_94146 = c[0]; Value b_94147 = c[1]; 
return ({ const Value t227456 = a2_94146; ({ const Value t227457[] = {Value(function(w15932, "", 2, {b_94147}, 2))}; invoke(t227456, NM(16), SITE(142067), t227457, uint32_t(1)); }); });
}
// s2 135220
Value f15946(Value l_94195) { 
return ({ const Value t227543 = l_94195; !truthy(t227543) ? t227543 : listed({element(l_94195, 0.0), element(l_94195, 1.0), element(l_94195, 2.0)}); });
}
// function 135248
Value w15958(const Call& c) { Globals& G = *now_; (void)c;   Box* u_94235 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_94239 = c.fn->held_()[1];  Value v_94242 = c[0]; 
return Value((num(v_94242) * num(({ const Value t227642[] = {u_94235->v, d_94239}; call(G.dot2_4249, undefined, t227642, uint32_t(2)); }))));
}
// car 135651
Value w16012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94465 = c[0]; 
(void)({ const Value t228046 = ({ const Value t228045 = self; Value t228044 = get(t228045, NM(1417), SITE(142560)); if (!truthy(t228044)) { t228044 = Value(array()); set(t228045, NM(1417), t228044, SITE(142561)); } t228044; }); ({ const Value t228047[] = {q2_94465}; invoke(t228046, NM(2), SITE(142562), t228047, uint32_t(1)); }); });
return undefined;
}
// veils 136583
Value w16123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_95014 = c[0]; Value wide4_95015 = c[1]; Value O2_95016 = c[2]; 
Value gl_95017 = get(self, NM(327), SITE(143624)); Value g_95018 = get(gl_95017, NM(251), SITE(143625));
bool any2_95019 = false;
for (Walk t229330(listed({({ const Value t229332 = ({ Arr* t229331 = array(1); spread(t229331, wide4_95015); Value{t229331}; }); ({ const Value t229333[] = {Value(function(w16124, "", 2, {}, 2))}; invoke(t229332, NM(67), SITE(143626), t229333, uint32_t(1)); }); }), near13_95014})); t229330.next();) { Value l_95022 = t229330.now();
for (Walk t229334(l_95022); t229334.next();) { Value q2_95023 = t229334.now();
for (Walk t229335(get(q2_95023, NM(456), SITE(143627))); t229335.next();) { Value i_95024 = t229335.now();
if (truthy(({ const Value t229339 = ({ Value t229337; t229337 = ({ const Value t229338 = i_95024; if (t229338.none()) goto L229336; get(t229338, NM(250), SITE(143628)); }); L229336: t229337; }); !truthy(t229339) ? t229339 : Value(equal(get(get(i_95024, NM(250), SITE(143629)), NM(56), SITE(143630)), TX(2423))); }))) {
{
if (!any2_95019) {
{
(void)(any2_95019 = true);
(void)({ const Value t229340 = gl_95017; ({ const Value t229341[] = {TX(2423)}; invoke(t229340, NM(625), SITE(143631), t229341, uint32_t(1)); }); });
(void)({ const Value t229342 = g_95018; ({ const Value t229343[] = {Value(false)}; invoke(t229342, NM(1725), SITE(143632), t229343, uint32_t(1)); }); });
}
}
Value k_95025 = ({ const Value t229344 = get(q2_95023, NM(1828), SITE(143633)); !t229344.none() ? t229344 : Value(1.0); });
if ((!equal(l_95022, near13_95014) && less(k_95025, Value(0.0), 0))) {
continue;
}
(void)({ k_95025; undefined; });
(void)({ const Value t229345 = gl_95017; ({ const Value t229346[] = {TX(351), ({ const Value t229347[] = {q2_95023}; call(O2_95016, undefined, t229347, uint32_t(1)); })}; invoke(t229345, NM(194), SITE(143634), t229346, uint32_t(2)); }); });
(void)({ const Value t229348 = gl_95017; ({ const Value t229349[] = {get(i_95024, NM(250), SITE(143635))}; invoke(t229348, NM(322), SITE(143636), t229349, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(74), SITE(143637)), SITE(143638)))) {
{
Value n3_95026 = ({ const Value t229350 = self; invoke(t229350, NM(1610), SITE(143639), nullptr, uint32_t(0)); });
if (truthy(n3_95026)) {
{
if (!any2_95019) {
{
(void)(any2_95019 = true);
(void)({ const Value t229351 = gl_95017; ({ const Value t229352[] = {TX(2423)}; invoke(t229351, NM(625), SITE(143640), t229352, uint32_t(1)); }); });
(void)({ const Value t229353 = g_95018; ({ const Value t229354[] = {Value(false)}; invoke(t229353, NM(1725), SITE(143641), t229354, uint32_t(1)); }); });
}
}
(void)({ const Value t229355 = gl_95017; ({ const Value t229356[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229355, NM(194), SITE(143642), t229356, uint32_t(2)); }); });
(void)({ const Value t229357 = gl_95017; ({ const Value t229358[] = {TX(2423), get(self, NM(1011), SITE(143643)), n3_95026}; invoke(t229357, NM(818), SITE(143644), t229358, uint32_t(3)); }); });
}
}
}
}
if (any2_95019) {
(void)({ const Value t229359 = g_95018; ({ const Value t229360[] = {Value(true)}; invoke(t229359, NM(1725), SITE(143645), t229360, uint32_t(1)); }); });
}
return undefined;
}
// door 139737
Value w16399(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96653 = c[0]; 
(void)({ const Value t233792 = D10_96653; ({ const Value t233793[] = {TX(13579), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t233792, NM(198), SITE(147369), t233793, uint32_t(4)); }); });
(void)({ const Value t233794 = D10_96653; ({ const Value t233795[] = {({ const Value t233796 = D10_96653; ({ const Value t233797[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t233796, NM(107), SITE(147370), t233797, uint32_t(5)); }); }), TX(1477)}; invoke(t233794, NM(196), SITE(147371), t233795, uint32_t(2)); }); });
(void)({ const Value t233798 = D10_96653; ({ const Value t233799[] = {({ const Value t233800 = D10_96653; ({ const Value t233801[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t233800, NM(107), SITE(147372), t233801, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t233798, NM(47), SITE(147373), t233799, uint32_t(4)); }); });
(void)({ const Value t233802 = D10_96653; ({ const Value t233803[] = {({ const Value t233804 = D10_96653; ({ const Value t233805[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t233804, NM(107), SITE(147374), t233805, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t233802, NM(196), SITE(147375), t233803, uint32_t(4)); }); });
{ double h4_96656 = 8.6;
for (; (h4_96656 < 17.0); (void)(h4_96656 = (h4_96656 + 1.5))) {
(void)({ const Value t233807 = D10_96653; ({ const Value t233808[] = {listed({listed({Value(2.0), Value(h4_96656)}), listed({Value(11.4), Value(h4_96656)})}), Value(0.45), TX(1477), Value(0.8)}; invoke(t233807, NM(198), SITE(147376), t233808, uint32_t(4)); }); });
} }
Value I2_96654 = TX(13583);
(void)({ const Value t233809 = D10_96653; ({ const Value t233810[] = {I2_96654, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t233809, NM(196), SITE(147377), t233810, uint32_t(2)); }); });
(void)({ const Value t233811 = D10_96653; ({ const Value t233812[] = {I2_96654, listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t233811, NM(251), SITE(147378), t233812, uint32_t(2)); }); });
(void)({ const Value t233813 = D10_96653; ({ const Value t233814[] = {I2_96654, Value(0.35), TX(1477), Value(0.7)}; invoke(t233813, NM(47), SITE(147379), t233814, uint32_t(4)); }); });
(void)({ const Value t233815 = D10_96653; ({ const Value t233816[] = {TX(13584), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t233815, NM(196), SITE(147380), t233816, uint32_t(4)); }); });
(void)({ const Value t233817 = D10_96653; ({ const Value t233818[] = {TX(13585), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t233817, NM(198), SITE(147381), t233818, uint32_t(5)); }); });
Value C6_96655 = TX(13586);
(void)({ const Value t233819 = D10_96653; ({ const Value t233820[] = {C6_96655, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t233819, NM(196), SITE(147382), t233820, uint32_t(2)); }); });
(void)({ const Value t233821 = D10_96653; ({ const Value t233822[] = {C6_96655, listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t233821, NM(251), SITE(147383), t233822, uint32_t(2)); }); });
(void)({ const Value t233823 = D10_96653; ({ const Value t233824[] = {TX(13587), Value(0.4), TX(1477), Value(0.8)}; invoke(t233823, NM(198), SITE(147384), t233824, uint32_t(4)); }); });
(void)({ const Value t233825[] = {D10_96653, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_4429, undefined, t233825, uint32_t(4)); });
return undefined;
}
// door 140470
Value w16446(const Call& c) { (void)c;     Value D10_96800 = c[0]; 
(void)({ const Value t234722 = D10_96800; ({ const Value t234723[] = {TX(13715), Value(0.45), TX(1477), Value(0.75)}; invoke(t234722, NM(198), SITE(147808), t234723, uint32_t(4)); }); });
for (Walk t234724(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t234724.next();) { Value h4_96801 = t234724.now();
{
(void)({ const Value t234725 = D10_96800; ({ const Value t234726[] = {listed({listed({Value(8.0), h4_96801}), listed({Value(60.0), h4_96801})}), Value(0.4), TX(1477), Value(0.6)}; invoke(t234725, NM(198), SITE(147809), t234726, uint32_t(4)); }); });
(void)({ const Value t234727 = D10_96800; ({ const Value t234728[] = {listed({listed({Value(8.0), add(h4_96801, Value(0.5))}), listed({Value(60.0), add(h4_96801, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t234727, NM(198), SITE(147810), t234728, uint32_t(4)); }); });
}
}
(void)({ const Value t234729 = D10_96800; ({ const Value t234730[] = {({ const Value t234731 = D10_96800; ({ const Value t234732[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t234731, NM(107), SITE(147811), t234732, uint32_t(5)); }); }), TX(1477)}; invoke(t234729, NM(196), SITE(147812), t234730, uint32_t(2)); }); });
(void)({ const Value t234733 = D10_96800; ({ const Value t234734[] = {({ const Value t234735 = D10_96800; ({ const Value t234736[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t234735, NM(107), SITE(147813), t234736, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t234733, NM(196), SITE(147814), t234734, uint32_t(4)); }); });
(void)({ const Value t234737 = D10_96800; ({ const Value t234738[] = {TX(13716), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t234737, NM(196), SITE(147815), t234738, uint32_t(4)); }); });
(void)({ const Value t234739 = D10_96800; ({ const Value t234740[] = {TX(13717), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t234739, NM(198), SITE(147816), t234740, uint32_t(5)); }); });
(void)({ const Value t234741 = D10_96800; ({ const Value t234742[] = {TX(13718), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t234741, NM(196), SITE(147817), t234742, uint32_t(4)); }); });
(void)({ const Value t234743 = D10_96800; ({ const Value t234744[] = {TX(13719), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t234743, NM(198), SITE(147818), t234744, uint32_t(5)); }); });
return undefined;
}
// function 141541
Value w16529(const Call& c) { (void)c;     Value c2_97135 = c[0]; 
return get(c2_97135, NM(568), SITE(148851));
}
// all6 141652
Value f16541(Value f3_97197, Value x_97182, Value D10_97185, Value cx_97187, Value k_97186, Value cy_97188) { Globals& G = *now_; 
(void)({ const Value t236319 = x_97182; invoke(t236319, NM(174), SITE(148969), nullptr, uint32_t(0)); });
{ double i_97198 = 0.0;
for (; ({ double t236321 = i_97198; (t236321 < (G.N6_4474 * 6.0)); }); (void)(i_97198 = (i_97198 + 6.0))) {
{
Value r_97199 = element(D10_97185, (i_97198 + 2.0));
if (less(r_97199, Value(0.0), 1)) {
(void)({ const Value t236322[] = {add(cx_97187, Value((num(element(D10_97185, i_97198)) * num(k_97186)))), Value((num(cy_97188) - (num(element(D10_97185, (i_97198 + 1.0))) * num(k_97186)))), Value((num(r_97199) * num(k_97186))), Value(({ double t236323 = (num(r_97199) * num(k_97186)); (t236323 * (1.05 + std::fabs(num(element(D10_97185, (i_97198 + 5.0)))))); })), element(D10_97185, (i_97198 + 5.0))}; call(f3_97197, undefined, t236322, uint32_t(5)); });
}
}
} }
return undefined;
}
// grain 141926
Value w16556(const Call& c) { (void)c;     Value n3_97235 = c[0]; 
(void)(n3_97235 = Value(Jimul(({ Value t236347 = n3_97235; double(i32(num(t236347)) ^ i32(double(u32(num(n3_97235)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_97235 = Value(Jimul(({ Value t236348 = n3_97235; double(i32(num(t236348)) ^ i32(double(u32(num(n3_97235)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t236349 = n3_97235; double(i32(num(t236349)) ^ i32(double(u32(num(n3_97235)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// arm 144405
Value w16734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98319 = c[0]; Value ox_98320 = c[1]; Value y_98321 = c[2]; Value k_98322 = c[3]; 
Value f3_98323 = get(self, NM(2910), SITE(151587)); Value q2_98324 = ({ const Value t239565 = self; invoke(t239565, NM(1133), SITE(151588), nullptr, uint32_t(0)); }); Value s2_98325 = get(q2_98324, NM(665), SITE(151589)); Value how_98326 = get(self, NM(2340), SITE(151590));
if (less(s2_98325, Value(0.02), 0)) {
return undefined;
}
Value W9_98327 = (equal(how_98326, TX(1386)) ? null : ({ const Value t239566[] = {get(self, NM(135), SITE(151591)), element(get(self, NM(567), SITE(151592)), 0.0)}; call(G.ownPane_4514, undefined, t239566, uint32_t(2)); })); Value sx_98328 = element(get(self, NM(567), SITE(151593)), 0.0); Value look7_98329 = ({ const Value t239567 = self; invoke(t239567, NM(671), SITE(151594), nullptr, uint32_t(0)); }); Value T5_98330 = ({ const Value t239568 = get(self, NM(299), SITE(151595)); truthy(t239568) ? t239568 : Value(function(w16735, "", 1, {}, 2)); }); Value line8_98331 = ({ const Value t239569 = get(self, NM(2596), SITE(151596)); truthy(t239569) ? t239569 : TX(1603); }); Value cloth4_98332 = ({ const Value t239570[] = {get(look7_98329, NM(176), SITE(151597))}; call(T5_98330, undefined, t239570, uint32_t(1)); }); Value skin3_98333 = ({ const Value t239571[] = {get(look7_98329, NM(84), SITE(151598))}; call(T5_98330, undefined, t239571, uint32_t(1)); }); Value was_98334 = G.Fk_4553;
(void)({ const Value t239572 = x_98319; invoke(t239572, NM(31), SITE(151599), nullptr, uint32_t(0)); });
(void)({ const Value t239574 = ({ const Value t239573 = TX(86); set(x_98319, NM(171), t239573, SITE(151600)); t239573; }); set(x_98319, NM(172), t239574, SITE(151601)); t239574; });
Value a2_98337 = undefined; Value b_98338 = undefined; Box* c2_98339 = box(undefined);
double w_98340 = (num(get(q2_98324, NM(105), SITE(151602))) * 0.12);
if (equal(how_98326, TX(1386))) {
{
Value h4_98351 = ({ const Value t239575 = self; invoke(t239575, NM(577), SITE(151603), nullptr, uint32_t(0)); });
(void)(a2_98337 = listed({Value((num(element(h4_98351, 0.0)) - 0.06)), Value((num(element(h4_98351, 1.0)) - 0.3))}));
(void)(b_98338 = listed({add(element(h4_98351, 0.0), Value(0.1)), ({ const Value t239576[] = {Value((num(element(h4_98351, 1.0)) - 0.34)), add(element(h4_98351, 1.0), Value(0.02)), s2_98325}; call(G.mix13_4506, undefined, t239576, uint32_t(3)); })}));
(void)(c2_98339->v = listed({add(add(element(h4_98351, 0.0), Value(0.12)), Value(w_98340)), ({ const Value t239577[] = {Value((num(element(h4_98351, 1.0)) - 0.3)), ({ Value t239578 = add(element(h4_98351, 1.0), Value(0.29)); add(t239578, get(q2_98324, NM(909), SITE(151604))); }), s2_98325}; call(G.mix13_4506, undefined, t239577, uint32_t(3)); })}));
}
} else {
{
Value v_98352 = ({ const Value t239579[] = {add(sx_98328, Value(0.22)), add(element(W9_98327, 0.0), Value(0.16)), Value((num(element(W9_98327, 2.0)) - 0.16))}; call(G.clamp19_4505, undefined, t239579, uint32_t(3)); }); Value low9_98353 = element(W9_98327, 1.0);
{
(void)({ const Value t239580 = x_98319; invoke(t239580, NM(31), SITE(151605), nullptr, uint32_t(0)); });
(void)({ const Value t239581 = x_98319; invoke(t239581, NM(174), SITE(151606), nullptr, uint32_t(0)); });
(void)({ const Value t239582 = x_98319; ({ const Value t239583[] = {f16736(Value((num(element(W9_98327, 0.0)) - 0.02)), ox_98320, k_98322), Value(f16737(add(element(W9_98327, 3.0), Value(0.02)), y_98321, k_98322)), Value(((({ Value t239584 = element(W9_98327, 2.0); (num(t239584) - num(element(W9_98327, 0.0))); }) + 0.04) * num(k_98322))), Value(({ double t239586 = (((num(element(W9_98327, 3.0)) - num(low9_98353)) + 0.04) * num(k_98322)); (t239586 * num(({ const Value t239585[] = {Value((num(s2_98325) * 1.6))}; call(G.clamp19_4505, undefined, t239585, uint32_t(1)); }))); }))}; invoke(t239582, NM(229), SITE(151607), t239583, uint32_t(4)); }); });
(void)({ const Value t239587 = x_98319; invoke(t239587, NM(305), SITE(151608), nullptr, uint32_t(0)); });
(void)({ const Value t239588 = x_98319; ({ const Value t239589[] = {ox_98320, y_98321}; invoke(t239588, NM(195), SITE(151609), t239589, uint32_t(2)); }); });
(void)({ const Value t239590 = x_98319; ({ const Value t239591[] = {Value((num(k_98322) / 100.0)), Value(((-num(k_98322)) / 100.0))}; invoke(t239590, NM(170), SITE(151610), t239591, uint32_t(2)); }); });
(void)({ const Value t239592 = TX(275); set(x_98319, NM(25), t239592, SITE(151611)); t239592; });
(void)({ const Value t239593 = x_98319; ({ const Value t239594[] = {element(W9_98327, 4.0)}; invoke(t239593, NM(176), SITE(151612), t239594, uint32_t(1)); }); });
(void)({ const Value t239595 = x_98319; invoke(t239595, NM(38), SITE(151613), nullptr, uint32_t(0)); });
}
(void)(a2_98337 = listed({Value((num(v_98352) - 0.2)), add(low9_98353, Value(0.07))}));
(void)(b_98338 = listed({add(v_98352, Value(0.02)), ({ const Value t239596[] = {Value((num(low9_98353) - 0.04)), add(low9_98353, Value(0.1)), s2_98325}; call(G.mix13_4506, undefined, t239596, uint32_t(3)); })}));
(void)(c2_98339->v = listed({add(add(v_98352, Value(0.07)), Value((w_98340 * 0.8))), ({ const Value t239597[] = {Value((num(low9_98353) - 0.02)), ({ Value t239598 = element(b_98338, 1.0); add(t239598, add(Value(0.27), get(q2_98324, NM(909), SITE(151614)))); }), s2_98325}; call(G.mix13_4506, undefined, t239597, uint32_t(3)); })}));
if (less(s2_98325, Value(1.0), 0)) {
{
(void)({ const Value t239599 = x_98319; invoke(t239599, NM(174), SITE(151615), nullptr, uint32_t(0)); });
(void)({ const Value t239600 = x_98319; ({ const Value t239601[] = {f16736(Value((num(element(W9_98327, 0.0)) - 1.0)), ox_98320, k_98322), Value(f16737(add(low9_98353, Value(3.0)), y_98321, k_98322)), Value((5.0 * num(k_98322))), Value((3.0 * num(k_98322)))}; invoke(t239600, NM(229), SITE(151616), t239601, uint32_t(4)); }); });
(void)({ const Value t239602 = x_98319; invoke(t239602, NM(305), SITE(151617), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.Fk_4553 = k_98322);
(void)({ Value t239603 = f16736(element(a2_98337, 0.0), ox_98320, k_98322); double t239604 = f16737(element(a2_98337, 1.0), y_98321, k_98322); Value t239605 = f16736(element(b_98338, 0.0), ox_98320, k_98322); double t239606 = f16737(element(b_98338, 1.0), y_98321, k_98322); Value t239607 = f16736(element(c2_98339->v, 0.0), ox_98320, k_98322); f4987(x_98319, 0.082, t239603, Value(t239604), t239605, Value(t239606), t239607, Value(f16737(element(c2_98339->v, 1.0), y_98321, k_98322)), line8_98331, cloth4_98332); });
double dx_98341 = ({ Value t239608 = element(c2_98339->v, 0.0); (num(t239608) - num(element(b_98338, 0.0))); }); double dy_98342 = ({ Value t239609 = element(c2_98339->v, 1.0); (num(t239609) - num(element(b_98338, 1.0))); }); double l_98343 = ({ const double t239610 = Jhypot(dx_98341, dy_98342); truthy(t239610) ? t239610 : 1.0; }); double ux_98344 = (dx_98341 / l_98343); double uy_98345 = (dy_98342 / l_98343); Value at15_98346 = Value(function(w16738, "at15", 2, {Value(reinterpret_cast<uint64_t>(c2_98339), 0), Value(ux_98344), Value(uy_98345), ox_98320, k_98322, y_98321}, 2));
(void)f16739((less(k_98322, Value(14.0), 0) ? 0.8 : 1.6), line8_98331, k_98322, x_98319, at15_98346, f3_98323);
(void)f16739(0.0, skin3_98333, k_98322, x_98319, at15_98346, f3_98323);
(void)(G.Fk_4553 = was_98334);
(void)({ const Value t239611 = x_98319; invoke(t239611, NM(38), SITE(151618), nullptr, uint32_t(0)); });
return undefined;
}
// function 144474
Value w16745(const Call& c) { (void)c;   const Value T5_98369 = c.fn->held_()[0]; const Value B13_98370 = c.fn->held_()[1];  Value q2_98374 = c[0]; 
return listed({q2_98374, ({ const Value t239675[] = {element(B13_98370, q2_98374)}; call(T5_98369, undefined, t239675, uint32_t(1)); })});
}
// marks 145166
Value w16785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_98711 = c[0]; Value q2_98712 = c[1]; Value L3_98713 = c[2]; Value from3_98714 = c[3]; 
Value f3_98715 = get(self, NM(527), SITE(152571)); Value l_98716 = ({ const Value t240687 = self; Value t240686 = get(t240687, NM(1313), SITE(152572)); if (!truthy(t240686)) { t240686 = ({ const Value t240688[] = {Value((700.0 * 54.0))}; construct(global(NM(528), SITE(152574)), t240688, uint32_t(1)); }); set(t240687, NM(1313), t240686, SITE(152573)); } t240686; }); Value e_98717 = get(A3_98711, NM(832), SITE(152575)); Value g_98718 = get(get(A3_98711, NM(327), SITE(152576)), NM(251), SITE(152577)); Value pale2_98719 = ({ const Value t240691 = ({ const Value t240689 = L3_98713; ({ const Value t240690[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t240689, NM(282), SITE(152578), t240690, uint32_t(1)); }); }); ({ const Value t240692[] = {Value(function(w16786, "", 1, {}, 2))}; invoke(t240691, NM(16), SITE(152579), t240692, uint32_t(1)); }); });
Box* j_98720 = box(Value(0.0));
Value strip5_98721 = Value(function(w16787, "strip5", 7, {Value(reinterpret_cast<uint64_t>(j_98720), 0), l_98716, A3_98711, q2_98712, e_98717, self}, 2));
double t_98722 = (num(get(get(self, NM(154), SITE(152580)), NM(4), SITE(152581))) * 0.42); Value RUB2_98723 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t240694; t240694 = ({ const Value t240695 = f3_98715; if (t240695.none()) goto L240693; get(t240695, NM(1324), SITE(152582)); }); L240693: t240694; }))) {
{ double i_98738 = 0.0;
for (; ({ double t240697 = i_98738; less(Value(t240697), lengthOf(get(f3_98715, NM(1324), SITE(152583)), SITE(152584)), 0); }); (void)(i_98738 = (i_98738 + 4.0))) {
{
Value k_98739 = ({ Value t240698 = get(f3_98715, NM(1324), SITE(152585)); element(t240698, (i_98738 + 3.0)); });
if ((!truthy(k_98739) || less(({ Value t240699 = get(f3_98715, NM(1324), SITE(152586)); element(t240699, (i_98738 + 1.0)); }), from3_98714, 0))) {
continue;
}
const Value t240703 = listOf(listed({({ Value t240700 = get(f3_98715, NM(1324), SITE(152587)); element(t240700, i_98738); }), ({ Value t240701 = get(f3_98715, NM(1324), SITE(152588)); element(t240701, (i_98738 + 1.0)); }), ({ Value t240702 = get(f3_98715, NM(1324), SITE(152589)); element(t240702, (i_98738 + 2.0)); })})); Value x02_98740 = element(t240703, 0.0); Value x12_98741 = element(t240703, 1.0); Value dark5_98742 = element(t240703, 2.0);
if (equal(k_98739, Value(1.0))) {
{
(void)({ const Value t240704[] = {x02_98740, Value((-t_98722)), x12_98741, Value((-t_98722)), Value(0.13), RUB2_98723, Value((0.75 * num(dark5_98742)))}; call(strip5_98721, undefined, t240704, uint32_t(7)); });
(void)({ const Value t240705[] = {x02_98740, Value(t_98722), x12_98741, Value(t_98722), Value(0.13), RUB2_98723, Value((0.75 * num(dark5_98742)))}; call(strip5_98721, undefined, t240705, uint32_t(7)); });
}
} else {
if (equal(k_98739, Value(2.0))) {
(void)({ const Value t240706[] = {x02_98740, Value(0.12), x12_98741, Value(0.12), Value((0.2 + (0.1 * num(dark5_98742)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_98742)))}; call(strip5_98721, undefined, t240706, uint32_t(7)); });
} else {
(void)({ const Value t240707[] = {x02_98740, Value((equal(get(self, NM(56), SITE(152590)), TX(6832)) ? t_98722 : (-0.1))), x12_98741, Value((equal(get(self, NM(56), SITE(152591)), TX(6832)) ? t_98722 : (-0.1))), Value(0.05), pale2_98719, Value((0.55 * num(dark5_98742)))}; call(strip5_98721, undefined, t240707, uint32_t(7)); });
}
}
}
} }
}
for (Walk t240708(get(self, NM(3550), SITE(152592))); t240708.next();) { const Value t240709 = listOf(t240708.now()); Value x02_98743 = element(t240709, 0.0); Value z0_98744 = element(t240709, 1.0); Value x12_98745 = element(t240709, 2.0); Value z1_98746 = element(t240709, 3.0); Value dark5_98747 = element(t240709, 4.0); Value k_98748 = element(t240709, 5.0);
(void)({ const Value t240710[] = {x02_98743, z0_98744, x12_98745, z1_98746, Value((truthy(k_98748) ? 0.05 : 0.11)), (truthy(k_98748) ? pale2_98719 : RUB2_98723), Value((0.85 * num(dark5_98747)))}; call(strip5_98721, undefined, t240710, uint32_t(7)); });
}
if (!truthy(j_98720->v)) {
return undefined;
}
(void)({ const Value t240711 = g_98718; ({ const Value t240712[] = {get(g_98718, NM(1723), SITE(152593))}; invoke(t240711, NM(1724), SITE(152594), t240712, uint32_t(1)); }); });
(void)({ const Value t240713 = g_98718; ({ const Value t240714[] = {Value(false)}; invoke(t240713, NM(1725), SITE(152595), t240714, uint32_t(1)); }); });
(void)({ const Value t240715 = get(A3_98711, NM(327), SITE(152596)); ({ const Value t240716[] = {TX(2423)}; invoke(t240715, NM(625), SITE(152597), t240716, uint32_t(1)); }); });
(void)({ const Value t240717 = g_98718; ({ const Value t240718[] = {element(get(get(get(get(get(A3_98711, NM(327), SITE(152598)), NM(236), SITE(152599)), NM(882), SITE(152600)), NM(878), SITE(152601)), NM(53), SITE(152602)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t240717, NM(1726), SITE(152603), t240718, uint32_t(4)); }); });
(void)({ const Value t240719 = get(A3_98711, NM(327), SITE(152604)); ({ const Value t240720[] = {TX(2423), l_98716, j_98720->v}; invoke(t240719, NM(818), SITE(152605), t240720, uint32_t(3)); }); });
(void)({ const Value t240721 = g_98718; ({ const Value t240722[] = {Value(true)}; invoke(t240721, NM(1725), SITE(152606), t240722, uint32_t(1)); }); });
return undefined;
}
// copy 146568
Value w16929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t242693 = global(NM(2645), SITE(154528)); ({ const Value t242694[] = {made(SHAPE(2307), {TX(13942), Value(1.0), get(get(self, NM(966), SITE(154529)), NM(64), SITE(154530)), ({ const Value t242695 = global(NM(50), SITE(154531)); ({ const Value t242696[] = {({ const Value t242698 = ({ const Value t242697[] = {get(G.D8_4637, NM(966), SITE(154532))}; call(G.keys3_4635, undefined, t242697, uint32_t(1)); }); ({ const Value t242699[] = {Value(function(w16930, "", 1, {}, 2))}; invoke(t242698, NM(16), SITE(154533), t242699, uint32_t(1)); }); })}; invoke(t242695, NM(1111), SITE(154534), t242696, uint32_t(1)); }); })})}; invoke(t242693, NM(2646), SITE(154535), t242694, uint32_t(1)); }); });
}
// called 146604
Value w16935(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99425 = c[0]; 
return ({ const Value t242749 = ({ const Value t242748[] = {get(c2_99425, NM(135), SITE(154570))}; call(G.own7_4644, undefined, t242748, uint32_t(1)); }); truthy(t242749) ? t242749 : get(get(c2_99425, NM(1196), SITE(154571)), NM(64), SITE(154572)); });
}
// function 146777
Value w16952(const Call& c) { (void)c;   Box* id_99441 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_99457 = c.fn->held_()[1]; Box* x02_99442 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_99443 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way3_99449 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_99445 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_99444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_99447 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_99446 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at15_99451 = c.fn->held_()[9]; Box* W9_99448 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land2_99450 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_99476 = c[0]; 
if (truthy(({ const Value t242862 = ({ const bool t242859 = !equal(id_99441->v, null); t242859 ? Value(t242859) : get(e_99476, NM(2501), SITE(154701)); }); truthy(t242862) ? t242862 : Value(!truthy(({ const Value t242860 = get(e_99476, NM(3609), SITE(154702)); ({ const Value t242861[] = {TX(13958)}; invoke(t242860, NM(3610), SITE(154703), t242861, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f16949(land2_99450);
(void)(id_99441->v = get(e_99476, NM(2406), SITE(154704)));
(void)(x02_99442->v = get(e_99476, NM(2400), SITE(154705)));
(void)(y02_99443->v = get(e_99476, NM(2401), SITE(154706)));
(void)(dx_99444->v = (vx_99445->v = (way3_99449->v = Value(0.0))));
(void)(on13_99447->v = Value(false));
(void)(last4_99446->v = get(e_99476, NM(2496), SITE(154707)));
(void)(W9_99448->v = ({ const Value t242863 = get(call(at15_99451, undefined, nullptr, uint32_t(0)), NM(3576), SITE(154708)); truthy(t242863) ? t242863 : Value(1.0); }));
return undefined;
}
// n3 146941
Value f16980(Value m3_99555, bool ft_99548) { 
return (ft_99548 ? add(({ const Value t243190 = Value((num(m3_99555) * 3.2808)); ({ const Value t243191[] = {Value(1.0)}; invoke(t243190, NM(189), SITE(155046), t243191, uint32_t(1)); }); }), TX(1889)) : add(({ const Value t243192 = m3_99555; ({ const Value t243193[] = {Value(2.0)}; invoke(t243192, NM(189), SITE(155047), t243193, uint32_t(1)); }); }), TX(1809)));
}
// function 148385
Value w17204(const Call& c) { Globals& G = *now_; (void)c;     Value e_100047 = c[0]; 
return Value((({ Value t245518 = ({ const Value t245515[] = {e_100047, TX(14134), TX(1950), TX(8066), TX(197)}; call(G.at13_4690, undefined, t245515, uint32_t(5)); }); (num(t245518) * num(({ const Value t245516 = e_100047; ({ const Value t245517[] = {Value((-3.0)), Value(2.0)}; invoke(t245516, NM(394), SITE(156984), t245517, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148399
Value w17217(const Call& c) { (void)c;     Value e_100060 = c[0]; 
return Value((({ Value t245595 = ({ const Value t245591 = e_100060; ({ const Value t245592[] = {TX(3378), TX(61)}; invoke(t245591, NM(53), SITE(157021), t245592, uint32_t(2)); }); }); (num(t245595) * num(({ const Value t245593 = e_100060; ({ const Value t245594[] = {Value(0.0), Value(5.0)}; invoke(t245593, NM(394), SITE(157022), t245594, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148422
Value w17237(const Call& c) { Globals& G = *now_; (void)c;     Value e_100080 = c[0]; 
return Value(({ double t245746 = (({ double t245745 = (truthy(({ const Value t245743 = ({ const Value t245740 = e_100080; ({ const Value t245741[] = {TX(1902)}; invoke(t245740, NM(53), SITE(157091), t245741, uint32_t(1)); }); }); truthy(t245743) ? t245743 : ({ const Value t245742[] = {e_100080, TX(1954), TX(1955), TX(14120), TX(14121)}; call(G.at13_4690, undefined, t245742, uint32_t(5)); }); })) ? 1.0 : 0.0); (t245745 * num(({ const Value t245744[] = {e_100080, Value(1.8), Value(4.0)}; call(G.airy_4695, undefined, t245744, uint32_t(3)); }))); }) * 0.7); (t245746 * double(less(get(e_100080, NM(197), SITE(157092)), Value(2000.0), 0))); }));
}
// function 148626
Value w17379(const Call& c) { (void)c;     Value e_100230 = c[0]; 
return Value(({ double t246647 = ({ Value t246644 = ({ Value t246641 = ({ const Value t246637 = e_100230; ({ const Value t246638[] = {TX(1811)}; invoke(t246637, NM(53), SITE(157515), t246638, uint32_t(1)); }); }); add(t246641, Value((0.3 * num(({ const Value t246639 = e_100230; ({ const Value t246640[] = {TX(1879)}; invoke(t246639, NM(53), SITE(157516), t246640, uint32_t(1)); }); }))))); }); (num(t246644) * num(({ const Value t246642 = e_100230; ({ const Value t246643[] = {Value(0.0), Value(5.0)}; invoke(t246642, NM(394), SITE(157517), t246643, uint32_t(2)); }); }))); }); (t246647 * num(add(Value(0.25), ({ const Value t246645 = e_100230; ({ const Value t246646[] = {Value(60.0), Value(220.0)}; invoke(t246645, NM(411), SITE(157518), t246646, uint32_t(2)); }); })))); }));
}
// function 148681
Value w17429(const Call& c) { (void)c;     Value e_100280 = c[0]; 
return Value((({ Value t246953 = ({ Value t246950 = ({ const Value t246946 = e_100280; ({ const Value t246947[] = {TX(222), TX(61)}; invoke(t246946, NM(53), SITE(157693), t246947, uint32_t(2)); }); }); add(t246950, Value((0.45 * num(({ const Value t246948 = e_100280; ({ const Value t246949[] = {TX(1811), TX(3378)}; invoke(t246948, NM(53), SITE(157694), t246949, uint32_t(2)); }); }))))); }); (num(t246953) * num(({ const Value t246951 = e_100280; ({ const Value t246952[] = {Value(6.0), Value(14.0)}; invoke(t246951, NM(394), SITE(157695), t246952, uint32_t(2)); }); }))); }) * 1.1));
}
// function 148710
Value w17458(const Call& c) { (void)c;     Value e_100309 = c[0]; 
return Value((({ double t247175 = ({ double t247174 = ({ Value t247171 = ({ const Value t247167 = e_100309; ({ const Value t247168[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t247167, NM(411), SITE(157812), t247168, uint32_t(3)); }); }); (num(t247171) * num(add(({ const Value t247169 = e_100309; ({ const Value t247170[] = {Value((-5.0)), Value(1.0)}; invoke(t247169, NM(394), SITE(157813), t247170, uint32_t(2)); }); }), Value(0.1)))); }); (t247174 * num(({ const Value t247172 = e_100309; ({ const Value t247173[] = {TX(14122)}; invoke(t247172, NM(53), SITE(157814), t247173, uint32_t(1)); }); }))); }); (t247175 * double((less(get(e_100309, NM(197), SITE(157815)), Value(2300.0), 0) && less(get(e_100309, NM(197), SITE(157816)), Value(900.0), 1)))); }) * 0.9));
}
// G17 149994
Value f17637(Value v_100900, Value c2_100893) { 
Value g_100901 = ({ const Value t249565 = c2_100893; invoke(t249565, NM(3704), SITE(160047), nullptr, uint32_t(0)); });
(void)({ const Value t249566 = v_100900; set(get(g_100901, NM(657), SITE(160048)), NM(515), t249566, SITE(160049)); t249566; });
return g_100901;
}
// function 151450
Value w17836(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101621 = c[0]; 
return ({ const Value t251705[] = {q2_101621}; call(G.evened_50, undefined, t251705, uint32_t(1)); });
}
// stand 151731
Value w17850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101738 = c[0]; Value c2_101739 = c[1]; Value B13_101740 = c[2]; Value k_101741 = c[3]; Value box10_101742 = c[4]; Value foot8_101743 = c[5]; 
(void)({ const Value t252087[] = {c2_101739, B13_101740, Value((0.6 * num(k_101741)))}; call(foot8_101743, undefined, t252087, uint32_t(3)); });
(void)({ const Value t252088 = G.DARK13_4772; set(x_101738, NM(173), t252088, SITE(162234)); t252088; });
(void)({ const double t252089 = Jmax(1.5, (0.06 * num(k_101741))); set(x_101738, NM(177), Value(t252089), SITE(162235)); t252089; });
(void)({ const Value t252090 = x_101738; invoke(t252090, NM(174), SITE(162236), nullptr, uint32_t(0)); });
(void)({ const Value t252091 = x_101738; ({ const Value t252092[] = {Value((num(c2_101739) - (0.5 * num(k_101741)))), Value((num(B13_101740) - (0.05 * num(k_101741))))}; invoke(t252091, NM(181), SITE(162237), t252092, uint32_t(2)); }); });
(void)({ const Value t252093 = x_101738; ({ const Value t252094[] = {add(c2_101739, Value((0.5 * num(k_101741)))), Value((num(B13_101740) - (0.05 * num(k_101741))))}; invoke(t252093, NM(180), SITE(162238), t252094, uint32_t(2)); }); });
(void)({ const Value t252095 = x_101738; ({ const Value t252096[] = {add(c2_101739, Value((0.4 * num(k_101741)))), Value((num(B13_101740) - (0.05 * num(k_101741))))}; invoke(t252095, NM(181), SITE(162239), t252096, uint32_t(2)); }); });
(void)({ const Value t252097 = x_101738; ({ const Value t252098[] = {add(c2_101739, Value((0.4 * num(k_101741)))), Value((num(B13_101740) - (0.85 * num(k_101741))))}; invoke(t252097, NM(180), SITE(162240), t252098, uint32_t(2)); }); });
(void)({ const Value t252099 = x_101738; ({ const Value t252100[] = {add(c2_101739, Value((0.28 * num(k_101741)))), Value((num(B13_101740) - (0.85 * num(k_101741))))}; invoke(t252099, NM(180), SITE(162241), t252100, uint32_t(2)); }); });
(void)({ const Value t252101 = x_101738; invoke(t252101, NM(178), SITE(162242), nullptr, uint32_t(0)); });
(void)({ const Value t252102 = G.INK8_4768; set(x_101738, NM(25), t252102, SITE(162243)); t252102; });
for (Walk t252103(listed({Value((-0.48)), Value(0.48)})); t252103.next();) { Value d_101744 = t252103.now();
{
(void)({ const Value t252104 = x_101738; invoke(t252104, NM(174), SITE(162244), nullptr, uint32_t(0)); });
(void)({ const Value t252105 = x_101738; ({ const Value t252106[] = {add(c2_101739, Value((num(d_101744) * num(k_101741)))), Value((num(B13_101740) - (0.03 * num(k_101741)))), Value((0.05 * num(k_101741))), Value(0.0), Value(G.TAU66_4766)}; invoke(t252105, NM(190), SITE(162245), t252106, uint32_t(5)); }); });
(void)({ const Value t252107 = x_101738; invoke(t252107, NM(176), SITE(162246), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252108[] = {Value((num(c2_101739) - (0.45 * num(k_101741)))), Value((num(B13_101740) - (1.02 * num(k_101741)))), Value((0.74 * num(k_101741))), Value((0.34 * num(k_101741))), TX(3936), G.INK8_4768, Value(0.9), Value(1.0)}; call(box10_101742, undefined, t252108, uint32_t(8)); });
(void)({ const Value t252109[] = {Value((num(c2_101739) - (0.42 * num(k_101741)))), Value((num(B13_101740) - (0.68 * num(k_101741)))), Value((0.66 * num(k_101741))), Value((0.13 * num(k_101741))), TX(3957), G.INK8_4768, Value(0.8), Value(1.5)}; call(box10_101742, undefined, t252109, uint32_t(8)); });
(void)({ const Value t252110[] = {Value((num(c2_101739) - (0.43 * num(k_101741)))), Value((num(B13_101740) - (1.17 * num(k_101741)))), Value((0.7 * num(k_101741))), Value((0.15 * num(k_101741))), TX(1680), G.INK8_4768, Value(0.8), Value(1.5)}; call(box10_101742, undefined, t252110, uint32_t(8)); });
{ double n3_101745 = 0.0;
for (; (n3_101745 < 6.0); (n3_101745 = (n3_101745 + 1.0))) {
{
(void)({ const Value t252112 = TX(1712); set(x_101738, NM(25), t252112, SITE(162247)); t252112; });
(void)({ const Value t252113 = x_101738; ({ const Value t252114[] = {Value(({ double t252115 = (num(c2_101739) - (0.38 * num(k_101741))); (t252115 + ((n3_101745 * 0.115) * num(k_101741))); })), Value((num(B13_101740) - (1.23 * num(k_101741)))), Value((0.035 * num(k_101741))), Value((0.06 * num(k_101741)))}; invoke(t252113, NM(44), SITE(162248), t252114, uint32_t(4)); }); });
}
} }
(void)({ const Value t252116 = TX(1680); set(x_101738, NM(25), t252116, SITE(162249)); t252116; });
(void)({ const Value t252117 = G.INK8_4768; set(x_101738, NM(173), t252117, SITE(162250)); t252117; });
(void)({ const Value t252118 = x_101738; invoke(t252118, NM(174), SITE(162251), nullptr, uint32_t(0)); });
(void)({ const Value t252119 = x_101738; ({ const Value t252120[] = {Value((num(c2_101739) - (0.47 * num(k_101741)))), Value((num(B13_101740) - (0.78 * num(k_101741)))), Value((0.1 * num(k_101741))), Value(0.0), Value(G.TAU66_4766)}; invoke(t252119, NM(190), SITE(162252), t252120, uint32_t(5)); }); });
(void)({ const Value t252121 = x_101738; invoke(t252121, NM(176), SITE(162253), nullptr, uint32_t(0)); });
(void)({ const Value t252122 = x_101738; invoke(t252122, NM(178), SITE(162254), nullptr, uint32_t(0)); });
return undefined;
}
// screen 151762
Value w17851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101746 = c[0]; Value t_101747 = c[1]; Value X02_101748 = c[2]; Value Y02_101749 = c[3]; Value w_101750 = c[4]; Value h4_101751 = c[5]; 
(void)({ const Value t252123 = TX(14262); set(x_101746, NM(25), t252123, SITE(162255)); t252123; });
(void)({ const Value t252124 = G.INK8_4768; set(x_101746, NM(173), t252124, SITE(162256)); t252124; });
(void)({ const double t252125 = 2.0; set(x_101746, NM(177), Value(t252125), SITE(162257)); t252125; });
(void)({ const Value t252126 = x_101746; invoke(t252126, NM(174), SITE(162258), nullptr, uint32_t(0)); });
(void)({ const Value t252127 = x_101746; ({ const Value t252128[] = {X02_101748, Y02_101749, w_101750, h4_101751}; invoke(t252127, NM(229), SITE(162259), t252128, uint32_t(4)); }); });
(void)({ const Value t252129 = x_101746; invoke(t252129, NM(176), SITE(162260), nullptr, uint32_t(0)); });
(void)({ const Value t252130 = x_101746; invoke(t252130, NM(178), SITE(162261), nullptr, uint32_t(0)); });
(void)({ const Value t252131 = TX(14267); set(x_101746, NM(173), t252131, SITE(162262)); t252131; });
(void)({ const double t252132 = 0.8; set(x_101746, NM(177), Value(t252132), SITE(162263)); t252132; });
(void)({ const Value t252133 = x_101746; ({ const Value t252134[] = {add(X02_101748, Value(1.5)), add(Y02_101749, Value(1.5)), Value((num(w_101750) - 3.0)), Value((num(h4_101751) - 3.0))}; invoke(t252133, NM(378), SITE(162264), t252134, uint32_t(4)); }); });
if (!truthy(get(self, NM(2153), SITE(162265)))) {
return undefined;
}
Value a2_101752 = ({ const Value t252135 = G.U_21; ({ const Value t252136[] = {TX(2715), element(get(self, NM(13), SITE(162266)), 0.0)}; invoke(t252135, NM(317), SITE(162267), t252136, uint32_t(2)); }); }); Value b_101753 = ({ const Value t252137 = G.U_21; ({ const Value t252138[] = {TX(2718), element(get(self, NM(13), SITE(162268)), 1.0)}; invoke(t252137, NM(317), SITE(162269), t252138, uint32_t(2)); }); }); double one9_101754 = Jmax(num(a2_101752), num(b_101753)); Value tops2_101755 = (((one9_101754 / Jmin(num(a2_101752), num(b_101753))) < 2.2) ? listed({Value(one9_101754), Value(one9_101754)}) : listed({a2_101752, b_101753})); double max12_101756 = ({ Value t252142 = ({ const Value t252139 = get(get(self, NM(2153), SITE(162270)), NM(0), SITE(162271)); ({ const Value t252140[] = {Value((-1.0))}; invoke(t252139, NM(53), SITE(162272), t252140, uint32_t(1)); }); }); Jmax(num(t252142), num(({ const Value t252141 = get(get(self, NM(957), SITE(162273)), NM(1898), SITE(162274)); truthy(t252141) ? t252141 : Value(0.0); }))); }); double axis_101757 = (less(h4_101751, Value(56.0), 1) ? 13.0 : 3.0); Value x02_101758 = add(X02_101748, Value(6.0)); double y12_101759 = (num(add(Y02_101749, h4_101751)) - axis_101757); double H6_101760 = ((num(h4_101751) - (less(h4_101751, Value(56.0), 1) ? 29.0 : 23.0)) - axis_101757); Value P15_101761 = Value(function(w17852, "P15", 3, {x02_101758, w_101750, Value(max12_101756), Value(y12_101759), Value(H6_101760), tops2_101755}, 2));
double step4_101763 = ((max12_101756 > 9000.0) ? 3000.0 : ((max12_101756 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t252143 = TX(11); set(x_101746, NM(28), t252143, SITE(162275)); t252143; });
(void)({ const Value t252145 = ({ const Value t252144[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t252144, uint32_t(2)); }); set(x_101746, NM(24), t252145, SITE(162276)); t252145; });
{ double r_101776 = step4_101763;
for (; (r_101776 < (max12_101756 * 0.97)); (void)(r_101776 = (r_101776 + step4_101763))) {
{
Value q2_101777 = element(({ const Value t252147[] = {Value(r_101776), Value(0.0), Value(0.0)}; call(P15_101761, undefined, t252147, uint32_t(3)); }), 0.0);
(void)({ const Value t252148 = TX(14268); set(x_101746, NM(25), t252148, SITE(162277)); t252148; });
(void)({ const Value t252149 = x_101746; ({ const Value t252150[] = {q2_101777, Value((y12_101759 - H6_101760)), Value(1.0), Value(H6_101760)}; invoke(t252149, NM(44), SITE(162278), t252150, uint32_t(4)); }); });
if ((axis_101757 > 5.0)) {
{
(void)({ const Value t252151 = get(G.C_30, NM(265), SITE(162279)); set(x_101746, NM(25), t252151, SITE(162280)); t252151; });
(void)({ const Value t252152 = x_101746; ({ const Value t252153[] = {add(Value((r_101776 / 1000.0)), TX(2427)), q2_101777, Value((y12_101759 + 9.0))}; invoke(t252152, NM(29), SITE(162281), t252153, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t252154 = TX(14269); set(x_101746, NM(25), t252154, SITE(162282)); t252154; });
(void)({ const Value t252155 = x_101746; ({ const Value t252156[] = {x02_101758, Value(y12_101759), Value((num(w_101750) - 12.0)), Value(1.0)}; invoke(t252155, NM(44), SITE(162283), t252156, uint32_t(4)); }); });
Value now4_101766 = f17855(get(self, NM(2247), SITE(162284))); Value was_101767 = (truthy(lengthOf(get(self, NM(1297), SITE(162286)), SITE(162287))) ? f17855(get(self, NM(1297), SITE(162285))) : Value(array()));
for (Walk t252157(listed({Value(1.0), Value(0.0)})); t252157.next();) { Value n3_101790 = t252157.now();
{
(void)f17854(({ const Value t252160 = ({ const Value t252158 = get(get(self, NM(2153), SITE(162288)), NM(0), SITE(162289)); ({ const Value t252159[] = {Value(function(w17858, "", 2, {self}, 2))}; invoke(t252158, NM(16), SITE(162290), t252159, uint32_t(1)); }); }); ({ const Value t252161[] = {Value(function(w17859, "", 1, {}, 2))}; invoke(t252160, NM(52), SITE(162291), t252161, uint32_t(1)); }); }), n3_101790, TX(14270), 1.0, x_101746, P15_101761);
if (truthy(lengthOf(was_101767, SITE(162292)))) {
(void)f17854(was_101767, n3_101790, (truthy(n3_101790) ? TX(14271) : TX(14272)), 1.0, x_101746, P15_101761);
}
(void)f17854(now4_101766, n3_101790, (truthy(n3_101790) ? get(G.C_30, NM(927), SITE(162293)) : get(G.C_30, NM(1533), SITE(162294))), 1.8, x_101746, P15_101761);
}
}
Value live3_101768 = ({ const Value t252162 = get(self, NM(542), SITE(162295)); truthy(t252162) ? t252162 : Value(less(lengthOf(now4_101766, SITE(162296)), Value(4.0), 0)); }); Value best2_101769 = ({ const Value t252166 = ({ const bool t252163 = !truthy(live3_101768); !t252163 ? Value(t252163) : get(self, NM(2062), SITE(162297)); }); truthy(t252166) ? t252166 : ({ const Value t252164 = listed({Value(0.0), Value(1.0)}); ({ const Value t252165[] = {Value(function(w17860, "", 1, {now4_101766}, 2))}; invoke(t252164, NM(16), SITE(162298), t252165, uint32_t(1)); }); }); }); Value say6_101770 = Value(function(w17862, "say6", 2, {live3_101768, t_101747, tops2_101755, best2_101769, x_101746, Y02_101749, self}, 2));
(void)({ const Value t252167[] = {Value(1.0), add(({ const Value t252168[] = {Value(0.0), add(X02_101748, Value(7.0))}; call(say6_101770, undefined, t252168, uint32_t(2)); }), Value(7.0))}; call(say6_101770, undefined, t252167, uint32_t(2)); });
(void)({ const Value t252169 = TX(9); set(x_101746, NM(28), t252169, SITE(162299)); t252169; });
(void)({ const Value t252170 = get(G.C_30, NM(265), SITE(162300)); set(x_101746, NM(25), t252170, SITE(162301)); t252170; });
(void)({ const Value t252172 = ({ const Value t252171[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t252171, uint32_t(2)); }); set(x_101746, NM(24), t252172, SITE(162302)); t252172; });
(void)({ const Value t252173 = x_101746; ({ const Value t252174[] = {(!truthy(live3_101768) ? TX(14273) : (equal(get(get(self, NM(2044), SITE(162305)), NM(56), SITE(162306)), TX(134)) ? TX(2) : (less(get(t_101747, NM(35), SITE(162304)), Value(0.0), 1) ? glue({TX(14274), get(t_101747, NM(35), SITE(162303))}) : TX(14107)))), Value((num(add(X02_101748, w_101750)) - 7.0)), add(Y02_101749, Value(15.0))}; invoke(t252173, NM(29), SITE(162307), t252174, uint32_t(3)); }); });
if (!truthy(live3_101768)) {
for (Walk t252175(listed({Value(1.0), Value(0.0)})); t252175.next();) { Value n3_101804 = t252175.now();
{
Value p_101805 = ({ Arr* t252176 = array(2); spread(t252176, element(best2_101769, n3_101804)); t252176->push(n3_101804); const Value t252176r = call(P15_101761, undefined, t252176->a, uint32_t(t252176->n)); keep(t252176); t252176r; });
(void)({ const Value t252177 = get(G.C_30, NM(37), SITE(162308)); set(x_101746, NM(25), t252177, SITE(162309)); t252177; });
(void)({ const Value t252178 = x_101746; invoke(t252178, NM(174), SITE(162310), nullptr, uint32_t(0)); });
(void)({ const Value t252179 = x_101746; ({ Arr* t252180 = array(4); spread(t252180, p_101805); t252180->push(Value(2.1)); t252180->push(Value(0.0)); t252180->push(Value(G.TAU66_4766)); const Value t252180r = invoke(t252179, NM(190), SITE(162311), t252180->a, uint32_t(t252180->n)); keep(t252180); t252180r; }); });
(void)({ const Value t252181 = x_101746; invoke(t252181, NM(176), SITE(162312), nullptr, uint32_t(0)); });
if ((H6_101760 > 26.0)) {
{
(void)({ const Value t252183 = ({ const Value t252182[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t252182, uint32_t(2)); }); set(x_101746, NM(24), t252183, SITE(162313)); t252183; });
(void)({ const Value t252184 = TX(11); set(x_101746, NM(28), t252184, SITE(162314)); t252184; });
(void)({ const Value t252185 = x_101746; ({ const Value t252186[] = {Value(toStr(element(element(best2_101769, n3_101804), 0.0))), Value(({ Value t252187 = element(p_101805, 0.0); Jmin(num(t252187), (num(add(X02_101748, w_101750)) - 16.0)); })), ({ Value t252192 = element(p_101805, 1.0); add(t252192, Value(((({ Value t252189 = element(p_101805, 1.0); less(t252189, element(({ Arr* t252188 = array(2); spread(t252188, element(best2_101769, (1.0 - num(n3_101804)))); t252188->push(Value((1.0 - num(n3_101804)))); const Value t252188r = call(P15_101761, undefined, t252188->a, uint32_t(t252188->n)); keep(t252188); t252188r; }), 1.0), 1); }) || (!truthy(n3_101804) && ({ Value t252191 = element(p_101805, 1.0); equal(t252191, element(({ Arr* t252190 = array(2); spread(t252190, element(best2_101769, 1.0)); t252190->push(Value(1.0)); const Value t252190r = call(P15_101761, undefined, t252190->a, uint32_t(t252190->n)); keep(t252190); t252190r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t252185, NM(29), SITE(162315), t252186, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_101747, NM(0), SITE(162316)), Value(200.0), 1) && less(get(t_101747, NM(1895), SITE(162317)), Value(0.0), 1))) {
{
(void)({ const Value t252193 = get(G.C_30, NM(37), SITE(162318)); set(x_101746, NM(25), t252193, SITE(162319)); t252193; });
for (Walk t252194(listed({Value(1.0), Value(0.0)})); t252194.next();) { Value n3_101806 = t252194.now();
{
(void)({ const Value t252195 = x_101746; invoke(t252195, NM(174), SITE(162320), nullptr, uint32_t(0)); });
(void)({ const Value t252196 = x_101746; ({ Arr* t252197 = array(4); spread(t252197, ({ const Value t252198[] = {get(t_101747, NM(0), SITE(162321)), (truthy(n3_101806) ? get(t_101747, NM(1), SITE(162322)) : get(t_101747, NM(1895), SITE(162323))), n3_101806}; call(P15_101761, undefined, t252198, uint32_t(3)); })); t252197->push(Value(2.0)); t252197->push(Value(0.0)); t252197->push(Value(G.TAU66_4766)); const Value t252197r = invoke(t252196, NM(190), SITE(162324), t252197->a, uint32_t(t252197->n)); keep(t252197); t252197r; }); });
(void)({ const Value t252199 = x_101746; invoke(t252199, NM(176), SITE(162325), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t252200 = TX(12); set(x_101746, NM(28), t252200, SITE(162326)); t252200; });
return undefined;
}
// lay 152526
Value w17916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_102071 = c[0]; 
Value G17_102072 = get(self, NM(381), SITE(163142)); Value S37_102073 = ({ const Value t253195 = self; Value t253194 = get(t253195, NM(2094), SITE(163143)); if (!truthy(t253194)) { t253194 = Value(object()); set(t253195, NM(2094), t253194, SITE(163144)); } t253194; });
for (Walk t253196(listed({listed({Value(110.0), get(G17_102072, NM(900), SITE(163145))}), listed({Value(111.0), get(G17_102072, NM(308), SITE(163146))}), listed({Value(118.0), get(G17_102072, NM(672), SITE(163147))}), listed({Value(119.0), get(G17_102072, NM(1913), SITE(163148))}), listed({Value(120.0), get(G17_102072, NM(1912), SITE(163149))}), listed({Value(121.0), get(G17_102072, NM(3636), SITE(163150))}), listed({Value(123.0), ({ const Value t253201 = ({ Value t253199; t253199 = ({ const Value t253200 = get(G17_102072, NM(1749), SITE(163151)); if (t253200.none()) goto L253198; element(t253200, 0.0); }); L253198: t253199; }); truthy(t253201) ? t253201 : Value(0.0); })}), listed({Value(124.0), ({ const Value t253205 = ({ Value t253203; t253203 = ({ const Value t253204 = get(G17_102072, NM(1749), SITE(163152)); if (t253204.none()) goto L253202; element(t253204, 1.0); }); L253202: t253203; }); truthy(t253205) ? t253205 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t253207; t253207 = ({ const Value t253208 = get(self, NM(1065), SITE(163153)); if (t253208.none()) goto L253206; get(t253208, NM(950), SITE(163154)); }); L253206: t253207; })) ? 1.0 : 0.0))})})); t253196.next();) { const Value t253197 = listOf(t253196.now()); Value k_102074 = element(t253197, 0.0); Value v_102075 = element(t253197, 1.0);
if (!equal(element(S37_102073, k_102074), v_102075)) {
{
(void)({ const Value t253209 = v_102075; put(S37_102073, k_102074, t253209); t253209; });
(void)({ const Value t253210[] = {k_102074, v_102075}; call(send2_102071, undefined, t253210, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t253212 = get(G17_102072, NM(308), SITE(163155)); !truthy(t253212) ? t253212 : Value((std::fabs(num(({ const Value t253211 = get(self, NM(927), SITE(163156)); truthy(t253211) ? t253211 : Value(0.0); }))) > 2.0)); }))) {
{
double x_102076 = (num(({ const Value t253213 = get(self, NM(53), SITE(163157)); truthy(t253213) ? t253213 : Value(0.0); })) - 0.9);
(void)({ const Value t253214[] = {Value(112.0), Value(({ Value t253217 = get(G17_102072, NM(308), SITE(163158)); (num(t253217) - ({ Value t253216 = ({ double t253215 = Jmod(x_102076, num(get(G17_102072, NM(308), SITE(163159)))); add(Value(t253215), get(G17_102072, NM(308), SITE(163160))); }); Jmod(num(t253216), num(get(G17_102072, NM(308), SITE(163161)))); })); }))}; call(send2_102071, undefined, t253214, uint32_t(2)); });
}
}
return undefined;
}
// storeys 152941
Value w17972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_102452 = c[0]; Value PY_102453 = c[1]; Value m3_102454 = c[2]; Value foot8_102455 = c[3]; 
const Value t253967 = get(self, NM(1016), SITE(163802)); needObject(t253967); Value c2_102456 = get(t253967, NM(154), SITE(163803)); Value box10_102457 = get(t253967, NM(107), SITE(163804)); Value right_102458 = get(t253967, NM(315), SITE(163805)); Value L3_102459 = get(t253967, NM(186), SITE(163806)); Value s2_102460 = get(t253967, NM(77), SITE(163807)); Value H6_102461 = get(get(G.SITES_3583, NM(2149), SITE(163808)), NM(264), SITE(163809)); Value top3_102462 = ({ const Value t253968[] = {H6_102461, Value(0.0)}; call(PY_102453, undefined, t253968, uint32_t(2)); }); double up6_102463 = (3.3 * num(m3_102454)); double slab3_102464 = (0.42 * num(m3_102454)); double D10_102465 = (26.0 * num(m3_102454)); Value x02_102466 = ({ const Value t253969[] = {Value(((std::floor((num(s2_102460) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_102452, undefined, t253969, uint32_t(2)); }); double P82_102467 = ({ Value t253972 = ({ const Value t253970[] = {Value(8.0), Value(6.0)}; call(PX_102452, undefined, t253970, uint32_t(2)); }); (num(t253972) - num(({ const Value t253971[] = {Value(0.0), Value(6.0)}; call(PX_102452, undefined, t253971, uint32_t(2)); }))); });
{ double i_102468 = 0.0; Value y_102469 = top3_102462;
for (; (({ Value t253974 = y_102469; less(t253974, Value((num(get(box10_102457, NM(8), SITE(163810))) - up6_102463)), 1); }) && (i_102468 < 9.0)); (i_102468 = (i_102468 + 1.0)), (void)(y_102469 = Value((num(y_102469) - up6_102463)))) {
{
double k_102470 = Jpow(0.62, (i_102468 + 1.0));
(void)({ const Value t253979 = ({ const Value t253975[] = {({ const Value t253976[] = {get(L3_102459, NM(13), SITE(163811)), ({ const Value t253977 = L3_102459; ({ const Value t253978[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t253977, NM(282), SITE(163812), t253978, uint32_t(1)); }); }), Value(k_102470)}; call(G.mixc2_1814, undefined, t253976, uint32_t(3)); })}; call(G.css2_1813, undefined, t253975, uint32_t(1)); }); set(c2_102456, NM(25), t253979, SITE(163813)); t253979; });
(void)({ const Value t253980 = c2_102456; ({ const Value t253981[] = {get(box10_102457, NM(7), SITE(163814)), Value((num(y_102469) - up6_102463)), get(box10_102457, NM(4), SITE(163815)), Value(((up6_102463 - slab3_102464) + 1.0))}; invoke(t253980, NM(44), SITE(163816), t253981, uint32_t(4)); }); });
Value lamp8_102471 = ({ const Value t253982[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_102470) + 0.12))}; call(G.css2_1813, undefined, t253982, uint32_t(2)); }); Value far7_102472 = ({ const Value t253983[] = {({ const Value t253984[] = {get(L3_102459, NM(13), SITE(163817)), ({ const Value t253985 = L3_102459; ({ const Value t253986[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t253985, NM(282), SITE(163818), t253986, uint32_t(1)); }); }), Value(k_102470)}; call(G.mixc2_1814, undefined, t253984, uint32_t(3)); })}; call(G.css2_1813, undefined, t253983, uint32_t(1)); }); Value car3_102473 = ({ const Value t253987[] = {({ const Value t253988[] = {get(L3_102459, NM(13), SITE(163819)), ({ const Value t253989 = L3_102459; ({ const Value t253990[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t253989, NM(282), SITE(163820), t253990, uint32_t(1)); }); }), Value(k_102470)}; call(G.mixc2_1814, undefined, t253988, uint32_t(3)); })}; call(G.css2_1813, undefined, t253987, uint32_t(1)); });
(void)({ D10_102465; undefined; });
{ double n3_102474 = 0.0;
for (; (n3_102474 < 24.0); (n3_102474 = (n3_102474 + 1.0))) {
{
Value x_102475 = add(x02_102466, Value((n3_102474 * P82_102467))); double id_102476 = ({ double t253992 = (std::floor((num(s2_102460) / 8.0)) - 10.0); (t253992 + n3_102474); });
if ((less(x_102475, add(right_102458, Value(P82_102467)), 1) || less(x_102475, Value((num(get(box10_102457, NM(7), SITE(163821))) - P82_102467)), 0))) {
continue;
}
(void)({ const Value t253993 = far7_102472; set(c2_102456, NM(25), t253993, SITE(163822)); t253993; });
(void)({ const Value t253994 = c2_102456; ({ const Value t253995[] = {x_102475, Value((num(y_102469) - up6_102463)), Value((0.5 * num(m3_102454))), Value((up6_102463 - slab3_102464))}; invoke(t253994, NM(44), SITE(163823), t253995, uint32_t(4)); }); });
if (less(({ const Value t253996[] = {Value(83.0), Value(i_102468), Value(id_102476)}; call(G.hash_228, undefined, t253996, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t253997 = lamp8_102471; set(c2_102456, NM(25), t253997, SITE(163824)); t253997; });
(void)({ const Value t253998 = c2_102456; ({ const Value t253999[] = {Value(({ Value t254000 = add(x_102475, Value((P82_102467 * 0.5))); (num(t254000) - (1.1 * num(m3_102454))); })), Value(({ double t254001 = (num(y_102469) - up6_102463); (t254001 + (0.16 * num(m3_102454))); })), Value((2.2 * num(m3_102454))), Value(Jmax(1.0, (0.09 * num(m3_102454))))}; invoke(t253998, NM(44), SITE(163825), t253999, uint32_t(4)); }); });
}
}
(void)({ const Value t254002 = car3_102473; set(c2_102456, NM(25), t254002, SITE(163826)); t254002; });
{ double e_102477 = 0.0;
for (; (e_102477 < 3.0); (e_102477 = (e_102477 + 1.0))) {
if (less(({ const Value t254004[] = {Value(84.0), Value(i_102468), Value(id_102476), Value(e_102477)}; call(G.hash_228, undefined, t254004, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_102478 = add(x_102475, Value((({ double t254005 = (((0.9 + (e_102477 * 2.05)) * num(m3_102454)) * P82_102467); (t254005 / (8.0 * num(m3_102454))); }) * 1.02))); double w_102479 = (((1.5 * P82_102467) / 8.0) / 1.0); double g_102480 = (num(y_102469) - slab3_102464);
(void)({ const Value t254006 = c2_102456; invoke(t254006, NM(174), SITE(163827), nullptr, uint32_t(0)); });
(void)({ const Value t254007 = c2_102456; ({ const Value t254008[] = {q2_102478, Value((g_102480 - (0.1 * num(m3_102454))))}; invoke(t254007, NM(181), SITE(163828), t254008, uint32_t(2)); }); });
(void)({ const Value t254009 = c2_102456; ({ const Value t254010[] = {q2_102478, Value((g_102480 - (0.72 * num(m3_102454))))}; invoke(t254009, NM(180), SITE(163829), t254010, uint32_t(2)); }); });
(void)({ const Value t254011 = c2_102456; ({ const Value t254012[] = {add(q2_102478, Value((w_102479 * 0.14))), Value((g_102480 - (0.8 * num(m3_102454))))}; invoke(t254011, NM(180), SITE(163830), t254012, uint32_t(2)); }); });
(void)({ const Value t254013 = c2_102456; ({ const Value t254014[] = {add(q2_102478, Value((w_102479 * 0.24))), Value((g_102480 - (1.36 * num(m3_102454))))}; invoke(t254013, NM(180), SITE(163831), t254014, uint32_t(2)); }); });
(void)({ const Value t254015 = c2_102456; ({ const Value t254016[] = {add(q2_102478, Value((w_102479 * 0.76))), Value((g_102480 - (1.36 * num(m3_102454))))}; invoke(t254015, NM(180), SITE(163832), t254016, uint32_t(2)); }); });
(void)({ const Value t254017 = c2_102456; ({ const Value t254018[] = {add(q2_102478, Value((w_102479 * 0.86))), Value((g_102480 - (0.8 * num(m3_102454))))}; invoke(t254017, NM(180), SITE(163833), t254018, uint32_t(2)); }); });
(void)({ const Value t254019 = c2_102456; ({ const Value t254020[] = {add(q2_102478, Value(w_102479)), Value((g_102480 - (0.72 * num(m3_102454))))}; invoke(t254019, NM(180), SITE(163834), t254020, uint32_t(2)); }); });
(void)({ const Value t254021 = c2_102456; ({ const Value t254022[] = {add(q2_102478, Value(w_102479)), Value((g_102480 - (0.1 * num(m3_102454))))}; invoke(t254021, NM(180), SITE(163835), t254022, uint32_t(2)); }); });
(void)({ const Value t254023 = c2_102456; invoke(t254023, NM(176), SITE(163836), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t254029 = ({ const Value t254024[] = {({ const Value t254025 = L3_102459; ({ const Value t254026[] = {({ const Value t254027 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t254028[] = {Value(function(w17973, "", 1, {Value(k_102470)}, 2))}; invoke(t254027, NM(16), SITE(163837), t254028, uint32_t(1)); }); })}; invoke(t254025, NM(282), SITE(163838), t254026, uint32_t(1)); }); })}; call(G.css2_1813, undefined, t254024, uint32_t(1)); }); set(c2_102456, NM(25), t254029, SITE(163839)); t254029; });
(void)({ const Value t254030 = c2_102456; ({ const Value t254031[] = {get(box10_102457, NM(7), SITE(163840)), Value((num(y_102469) - slab3_102464)), get(box10_102457, NM(4), SITE(163841)), Value(slab3_102464)}; invoke(t254030, NM(44), SITE(163842), t254031, uint32_t(4)); }); });
(void)({ const Value t254037 = ({ const Value t254032[] = {({ const Value t254033 = L3_102459; ({ const Value t254034[] = {({ const Value t254035 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t254036[] = {Value(function(w17974, "", 1, {Value(k_102470)}, 2))}; invoke(t254035, NM(16), SITE(163843), t254036, uint32_t(1)); }); })}; invoke(t254033, NM(282), SITE(163844), t254034, uint32_t(1)); }); })}; call(G.css2_1813, undefined, t254032, uint32_t(1)); }); set(c2_102456, NM(25), t254037, SITE(163845)); t254037; });
(void)({ const Value t254038 = c2_102456; ({ const Value t254039[] = {get(box10_102457, NM(7), SITE(163846)), Value((num(y_102469) - (slab3_102464 * 0.16))), get(box10_102457, NM(4), SITE(163847)), Value((slab3_102464 * 0.16))}; invoke(t254038, NM(44), SITE(163848), t254039, uint32_t(4)); }); });
}
} }
return undefined;
}
// text 153217
Value w18008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102673 = c[0]; Value s2_102674 = c[1]; Value px3_102675 = c[2]; Value py2_102676 = c[3]; Value col_102677 = c[4]; 
if (truthy(({ const Value t254428 = get(self, NM(1016), SITE(164172)); !truthy(t254428) ? t254428 : Value(less(get(get(get(self, NM(1016), SITE(164173)), NM(186), SITE(164174)), NM(278), SITE(164175)), Value(0.12), 1)); }))) {
{
(void)({ const double t254429 = 3.0; set(x_102673, NM(177), Value(t254429), SITE(164176)); t254429; });
(void)({ const Value t254430 = TX(86); set(x_102673, NM(171), t254430, SITE(164177)); t254430; });
(void)({ const Value t254431 = TX(2476); set(x_102673, NM(173), t254431, SITE(164178)); t254431; });
(void)({ const Value t254432 = x_102673; ({ const Value t254433[] = {s2_102674, px3_102675, py2_102676}; invoke(t254432, NM(1783), SITE(164179), t254433, uint32_t(3)); }); });
}
}
(void)({ const Value t254434 = col_102677; set(x_102673, NM(25), t254434, SITE(164180)); t254434; });
(void)({ const Value t254435 = x_102673; ({ const Value t254436[] = {s2_102674, px3_102675, py2_102676}; invoke(t254435, NM(29), SITE(164181), t254436, uint32_t(3)); }); });
return undefined;
}
// save 153963
Value w18064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_102944 = c[0]; 
if (truthy(get(self, NM(465), SITE(165107)))) {
return undefined;
}
Value t_102945 = ({ const Value t255342 = global(NM(1058), SITE(165108)); invoke(t255342, NM(966), SITE(165109), nullptr, uint32_t(0)); });
if ((!truthy(now4_102944) && ((num(t_102945) - num(({ const Value t255343 = get(self, NM(3634), SITE(165110)); truthy(t255343) ? t255343 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t255344 = t_102945; set(self, NM(3634), t255344, SITE(165111)); t255344; });
(void)({ const Value t255348 = made(SHAPE(2456), {(truthy(get(self, NM(144), SITE(165115))) ? get(self, NM(131), SITE(165112)) : get(get(self, NM(668), SITE(165113)), NM(131), SITE(165114))), Value(Jround(num(get(self, NM(1798), SITE(165116))))), Value(Jround(num(get(self, NM(2620), SITE(165117))))), (truthy(({ const Value t255347 = get(self, NM(144), SITE(165123)); truthy(t255347) ? t255347 : Value(looseEqual(get(get(self, NM(668), SITE(165124)), NM(77), SITE(165125)), null)); })) ? ({ const Value t255346 = get(({ Value t255345 = G.LANDS2_3380; element(t255345, get(get(self, NM(194), SITE(165118)), NM(78), SITE(165119))); }), NM(16), SITE(165120)); truthy(t255346) ? t255346 : Value(1.0); }) : get(get(self, NM(668), SITE(165121)), NM(16), SITE(165122)))}); set(self, NM(668), t255348, SITE(165126)); t255348; });
(void)({ const Value t255350 = ({ Obj* t255349 = object(2); copyInto(t255349, (truthy(get(get(self, NM(1403), SITE(165129)), NM(131), SITE(165130))) ? made(SHAPE(2457), {get(self, NM(1403), SITE(165127))}) : get(self, NM(1403), SITE(165128)))); { const Name k_ = nameOf(get(self, NM(49), SITE(165131))); t255349->put(k_, get(self, NM(668), SITE(165132))); } Value{t255349}; }); set(self, NM(1403), t255350, SITE(165133)); t255350; });
(void)({ const Value t255351 = get(get(self, NM(3587), SITE(165134)), NM(1543), SITE(165135)); ({ const Value t255352[] = {TX(14321), get(self, NM(1403), SITE(165136))}; invoke(t255351, NM(194), SITE(165137), t255352, uint32_t(2)); }); });
if (truthy(({ const Value t255353 = get(self, NM(2293), SITE(165138)); !truthy(t255353) ? t255353 : Value(!looseEqual(get(self, NM(127), SITE(165139)), null)); }))) {
(void)({ const Value t255354 = get(get(self, NM(3587), SITE(165140)), NM(1543), SITE(165141)); ({ const Value t255355[] = {TX(14327), made(SHAPE(2458), {({ const Value t255356 = global(NM(529), SITE(165142)); invoke(t255356, NM(966), SITE(165143), nullptr, uint32_t(0)); }), get(self, NM(278), SITE(165144)), Value((Jround((Jmod(num(get(self, NM(127), SITE(165145))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(194), SITE(165146)), NM(426), SITE(165147)), get(get(self, NM(2293), SITE(165148)), NM(966), SITE(165149))})}; invoke(t255354, NM(194), SITE(165150), t255355, uint32_t(2)); }); });
}
return undefined;
}
// function 154126
Value w18085(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_102973 = c[0]; 
(void)({ const Value t255531 = null; set(self, NM(2744), t255531, SITE(165412)); t255531; });
if (!truthy(({ const Value t255532 = m3_102973; invoke(t255532, NM(3582), SITE(165413), nullptr, uint32_t(0)); }))) {
(void)({ const Value t255533 = G.CANNOT_215; set(self, NM(3581), t255533, SITE(165414)); t255533; });
} else {
if (truthy(get(self, NM(1747), SITE(165415)))) {
(void)({ const Value t255535 = ({ const Value t255534[] = {self}; construct(get(m3_102973, NM(3584), SITE(165416)), t255534, uint32_t(1)); }); set(self, NM(1500), t255535, SITE(165417)); t255535; });
}
}
return undefined;
}
// guide 154411
Value w18110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_103074 = c[0]; 
if (equal(({ const Value t256013 = ({ Value t256010; t256010 = ({ const Value t256012 = get(({ const Value t256011 = get(self, NM(3587), SITE(165989)); invoke(t256011, NM(3871), SITE(165990), nullptr, uint32_t(0)); }), NM(2375), SITE(165991)); if (t256012.none()) goto L256009; get(t256012, NM(104), SITE(165992)); }); L256009: t256010; }); !t256013.none() ? t256013 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_103075 = !truthy(({ Value t256015; t256015 = ({ const Value t256016 = get(self, NM(3874), SITE(165993)); if (t256016.none()) goto L256014; get(t256016, NM(1778), SITE(165994)); }); L256014: t256015; })); Value D10_103076 = get(self, NM(914), SITE(165995)); Value f3_103077 = get(self, NM(457), SITE(165996)); Value n3_103078 = get(self, NM(104), SITE(165997)); Value fresh4_103079 = ({ const Value t256019 = n3_103078; !truthy(t256019) ? t256019 : Value(({ double t256018 = ({ Value t256017 = get(self, NM(148), SITE(165998)); (num(t256017) - num(get(n3_103078, NM(147), SITE(165999)))); }); less(Value(t256018), get(n3_103078, NM(90), SITE(166000)), 0); })); }); Value booked_103080 = ({ const Value t256021 = ({ const Value t256020 = get(D10_103076, NM(380), SITE(166001)); !truthy(t256020) ? t256020 : Value(!truthy(get(D10_103076, NM(447), SITE(166002)))); }); !truthy(t256021) ? t256021 : Value(!equal(get(f3_103077, NM(538), SITE(166003)), TX(14082))); }); bool rest5_103081 = equal(({ Value t256023; t256023 = ({ const Value t256024 = get(f3_103077, NM(540), SITE(166004)); if (t256024.none()) goto L256022; get(t256024, NM(56), SITE(166005)); }); L256022: t256023; }), TX(41)); Value key7_103082 = (rest5_103081 ? TX(14336) : TX(14337));
Value k_103084 = (truthy(booked_103080) ? TX(14338) : (truthy(({ const Value t256025 = fresh4_103079; !truthy(t256025) ? t256025 : Value(!equal(get(n3_103078, NM(158), SITE(166007)), TX(2461))); })) ? get(n3_103078, NM(158), SITE(166006)) : TX(2)));
if (!truthy(k_103084)) {
return null;
}
Value next3_103085 = (equal(k_103084, TX(226)) ? ({ const Value t256026 = get(self, NM(144), SITE(166008)); ({ const Value t256027[] = {get(self, NM(1798), SITE(166009)), TX(40)}; invoke(t256026, NM(414), SITE(166010), t256027, uint32_t(2)); }); }) : (equal(k_103084, TX(14335)) ? ({ const Value t256028 = get(self, NM(144), SITE(166011)); ({ const Value t256029[] = {add(get(n3_103078, NM(125), SITE(166012)), Value(1.0)), get(n3_103078, NM(56), SITE(166013))}; invoke(t256028, NM(414), SITE(166014), t256029, uint32_t(2)); }); }) : null));
if (equal(k_103084, TX(14335))) {
return f18111(glue({TX(14339), (truthy(next3_103085) ? glue({TX(14340), ({ const Value t256030[] = {Value(({ double t256032 = ({ Value t256031 = get(next3_103085, NM(77), SITE(166015)); (num(t256031) - num(get(G.STOP_774, NM(125), SITE(166016)))); }); (t256032 - num(get(self, NM(1798), SITE(166017)))); }))}; call(far7_103074, undefined, t256030, uint32_t(1)); }), TX(14341)}) : TX(14342))}), TX(5008), undefined, rest5_103081, n3_103078);
}
if (truthy(({ const Value t256034 = ({ const Value t256033 = booked_103080; !truthy(t256033) ? t256033 : fresh4_103079; }); !truthy(t256034) ? t256034 : Value(equal(get(n3_103078, NM(158), SITE(166018)), TX(2461))); }))) {
return f18111(glue({TX(14343), key7_103082, TX(14344)}), TX(2831), undefined, rest5_103081, n3_103078);
}
if (equal(k_103084, TX(14338))) {
return f18111(glue({TX(14345), ({ const Value t256035[] = {get(f3_103077, NM(3848), SITE(166019))}; call(far7_103074, undefined, t256035, uint32_t(1)); }), (truthy(({ Value t256037; t256037 = ({ const Value t256038 = get(self, NM(3878), SITE(166020)); if (t256038.none()) goto L256036; get(t256038, NM(122), SITE(166021)); }); L256036: t256037; })) ? TX(14346) : TX(2))}), TX(2831), undefined, rest5_103081, n3_103078);
}
return (equal(k_103084, TX(894)) ? f18111(glue({TX(14347), (auto3_103075 ? (rest5_103081 ? TX(14348) : TX(14349)) : (rest5_103081 ? TX(14350) : TX(14351)))}), TX(2831), Value(false), rest5_103081, n3_103078) : (equal(k_103084, TX(3279)) ? f18111(TX(14352), TX(2), undefined, rest5_103081, n3_103078) : f18111(glue({TX(14353), (truthy(next3_103085) ? glue({TX(14354), ({ const Value t256039[] = {Value(({ Value t256040 = get(next3_103085, NM(77), SITE(166022)); (num(t256040) - num(get(self, NM(1798), SITE(166023)))); }))}; call(far7_103074, undefined, t256039, uint32_t(1)); })}) : TX(14355))}), TX(2), undefined, rest5_103081, n3_103078)));
}
// codes 155770
Value w18250(const Call& c) { (void)c;     Value s2_103769 = c[0]; 
return (truthy(s2_103769) ? ({ const Value t257846 = s2_103769; ({ const Value t257847[] = {TX(1)}; invoke(t257846, NM(20), SITE(167890), t257847, uint32_t(1)); }); }) : Value(array()));
}
// beat3 156045
Value w18294(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_103867 = c[0]; 
return Value((Jmod((num(get(self, NM(550), SITE(168211))) * num(f3_103867)), 1.0) < 0.5));
}
// ask 157261
Value w18472(const Call& c) { (void)c;      
return listed({TX(15176), listed({listed({TX(3009), TX(15177), TX(15178)}), listed({TX(3008), TX(15179), TX(15180)}), listed({TX(2441), TX(15181), TX(15182)}), listed({TX(2828), TX(15183), TX(15184)})})});
}
// none 157268
Value w18476(const Call& c) { (void)c;     Value x_104059 = c[0]; 
(void)({ const Value t258389 = TX(2828); set(get(x_104059, NM(196), SITE(168425)), NM(463), t258389, SITE(168426)); t258389; });
return TX(15198);
}
// function 158629
Value w18740(const Call& c) { (void)c;     Value q2_104461 = c[0]; 
return Value(equal(get(q2_104461, NM(158), SITE(168976)), TX(1279)));
}
// rounds 158732
Value w18760(const Call& c) { (void)c;     Value s2_104490 = c[0]; Value t259043 = c[1]; if (t259043.undef()) t259043 = Value(8.0); Value n3_104491 = t259043; 
return made(SHAPE(2525), {TX(3219), n3_104491, glue({TX(15569), n3_104491, TX(15570)})});
}
// title 158810
Value w18800(const Call& c) { (void)c;      
return TX(15598);
}
// text 158812
Value w18808(const Call& c) { (void)c;      
return TX(15603);
}
// b 158819
Value w18838(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104552 = c[0]; 
return listed({({ const Value t259146[] = {({ Value t259148; t259148 = ({ const Value t259151 = ({ const Value t259149 = get(s2_104552, NM(1417), SITE(169116)); ({ const Value t259150[] = {Value(function(w18839, "", 1, {s2_104552}, 2))}; invoke(t259149, NM(370), SITE(169117), t259150, uint32_t(1)); }); }); if (t259151.none()) goto L259147; get(t259151, NM(135), SITE(169118)); }); L259147: t259148; }), TX(15620), TX(15621)}; call(G.by2_4945, undefined, t259146, uint32_t(3)); }), TX(15622)});
}
// function 159003
Value w18874(const Call& c) { (void)c;   const Value l_104603 = c.fn->held_()[0];  Value x_104613 = c[0]; 
return Value(!equal(x_104613, l_104603));
}
// fits 159734
Value w18955(const Call& c) { Globals& G = *now_; (void)c;     Value i_104855 = c[0]; 
return Value(equal(get(element(G.CARS4_4928, i_104855), NM(56), SITE(170037)), TX(2570)));
}
// net3 159753
Value w18966(const Call& c) { (void)c;     Value v_104879 = c[0]; 
return (less(v_104879, Value(0.0), 0) ? made(SHAPE(2537), {Value((-num(v_104879))), Value(true)}) : made(SHAPE(2538), {v_104879}));
}
// carOf 159799
Value w18977(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104898 = c[0]; 
Value e_104899 = get(s2_104898, NM(2090), SITE(170108));
return (equal(get(e_104899, NM(2153), SITE(170112)), TX(3334)) ? get(s2_104898, NM(2082), SITE(170109)) : ({ const Value t260451 = get(e_104899, NM(937), SITE(170110)); truthy(t260451) ? t260451 : ({ const Value t260450[] = {s2_104898, get(e_104899, NM(2153), SITE(170111))}; call(G.own8_5032, undefined, t260450, uint32_t(2)); }); }));
}
// function 160899
Value w19053(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105051 = c[0]; 
return ({ const Value t260844[] = {get(c2_105051, NM(135), SITE(170535))}; call(G.roadable_5004, undefined, t260844, uint32_t(1)); });
}
// function 161019
Value w19128(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105156 = c.fn->held_()[0];  Value x_105206 = c[0]; 
return ({ const Value t261726[] = {get(element(G.GEAR_5033, x_105206), NM(64), SITE(171399)), listed({TX(2676), x_105206, get(c2_105156, NM(49), SITE(171400))}), made(SHAPE(2589), {get(element(G.GEAR_5033, x_105206), NM(496), SITE(171401)), glue({TX(15981), get(element(G.GEAR_5033, x_105206), NM(2110), SITE(171402)), TX(2846)})})}; call(G.ch_5174, undefined, t261726, uint32_t(3)); });
}
// function 161076
Value w19166(const Call& c) { (void)c;   const Value s2_105271 = c.fn->held_()[0];  Value v_105277 = c[0]; 
return Value((less(v_105277, add(get(get(s2_105271, NM(2015), SITE(171707)), NM(12), SITE(171708)), Value(1.0)), 2) && less(v_105277, Value(0.0), 1)));
}
// asks 161223
Value w19208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t262226 = get(self, NM(3587), SITE(171952)); needObject(t262226); Value S37_105362 = get(t262226, NM(631), SITE(171953)); Value r_105363 = get(S37_105362, NM(1826), SITE(171954));
if (truthy(({ const Value t262235 = ({ const Value t262234 = ({ const bool t262230 = !truthy(({ Value t262228; t262228 = ({ const Value t262229 = r_105363; if (t262229.none()) goto L262227; get(t262229, NM(428), SITE(171955)); }); L262227: t262228; })); t262230 ? Value(t262230) : get(r_105363, NM(2020), SITE(171956)); }); truthy(t262234) ? t262234 : Value(!truthy(({ Value t262232; t262232 = ({ const Value t262233 = get(r_105363, NM(1639), SITE(171957)); if (t262233.none()) goto L262231; get(t262233, NM(1526), SITE(171958)); }); L262231: t262232; }))); }); truthy(t262235) ? t262235 : get(r_105363, NM(2130), SITE(171959)); }))) {
return TX(2);
}
Value km_105364 = ({ const Value t262236 = self; ({ const Value t262237[] = {r_105363}; invoke(t262236, NM(352), SITE(171960), t262237, uint32_t(1)); }); }); double left_105365 = (num(get(get(r_105363, NM(1639), SITE(171961)), NM(1526), SITE(171962))) - num(km_105364));
if ((less(km_105364, Value(0.3), 2) || (left_105365 <= 0.0))) {
return TX(2);
}
Value l_105366 = (truthy(get(get(r_105363, NM(1639), SITE(171965)), NM(78), SITE(171966))) ? listed({TX(16354)}) : listed({glue({TX(16355), get(get(r_105363, NM(1639), SITE(171963)), NM(888), SITE(171964)), TX(16356)})}));
if (less(km_105364, Value(2.0), 3)) {
(void)({ const Value t262238 = l_105366; ({ const Value t262239[] = {TX(16357)}; invoke(t262238, NM(2), SITE(171967), t262239, uint32_t(1)); }); });
}
return glue({TX(4818), ({ const Value t262240 = G.U_21; ({ const Value t262241[] = {TX(2832), Value(left_105365), Value(1.0)}; invoke(t262240, NM(77), SITE(171968), t262241, uint32_t(3)); }); }), TX(16358), ({ const Value t262242 = l_105366; ({ const Value t262243[] = {TX(220)}; invoke(t262242, NM(17), SITE(171969), t262243, uint32_t(1)); }); }), TX(16359)});
}
// function 162105
Value w19299(const Call& c) { Globals& G = *now_; (void)c;   const double u_105570 = num(c.fn->held_()[0]);  Value p_105573 = c[0]; 
if ((u_105570 < 0.52)) {
(void)({ const Value t262801 = p_105573; ({ const Value t262802[] = {Value(0.0), Value((0.16 - ((4.9 * u_105570) * u_105570))), Value(0.008), Value(0.014), TX(16410), Value(0.0)}; invoke(t262801, NM(231), SITE(172703), t262802, uint32_t(6)); }); });
} else {
if ((u_105570 < 1.1)) {
{
double f3_105574 = ((u_105570 - 0.52) / 0.58);
(void)({ const Value t262803 = p_105573; ({ const Value t262804[] = {Value(0.0), Value(((-G.DEEP5_5207) + 0.2)), Value((0.12 * f3_105574)), Value((0.02 * f3_105574)), Value(0.0), glue({TX(16411), Value((0.6 * (1.0 - f3_105574))), TX(21)})}; invoke(t262803, NM(231), SITE(172704), t262804, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 162538
Value w19343(const Call& c) { (void)c;   const Value c2_105727 = c.fn->held_()[0];  Value p_105728 = c[0]; 
if (({ double t263242 = (3.5 * num(get(get(c2_105727, NM(549), SITE(173110)), NM(158), SITE(173111)))); less(Value(t263242), get(get(c2_105727, NM(549), SITE(173112)), NM(113), SITE(173113)), 1); })) {
return undefined;
}
(void)({ const Value t263243 = p_105728; ({ const Value t263244[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(378), Value(1.0), Value(0.03)}; invoke(t263243, NM(152), SITE(173114), t263244, uint32_t(7)); }); });
(void)({ const Value t263245 = p_105728; ({ const Value t263246[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1676), Value(0.012)}; invoke(t263245, NM(198), SITE(173115), t263246, uint32_t(3)); }); });
(void)({ const Value t263247 = p_105728; ({ const Value t263248[] = {Value(0.82), Value(0.2), Value(0.012), TX(7215), Value(0.0)}; invoke(t263247, NM(137), SITE(173116), t263248, uint32_t(5)); }); });
(void)({ const Value t263249 = get(p_105728, NM(7), SITE(173117)); invoke(t263249, NM(174), SITE(173118), nullptr, uint32_t(0)); });
(void)({ const Value t263250 = get(p_105728, NM(7), SITE(173119)); ({ const Value t263251[] = {Value(0.3), Value(0.02)}; invoke(t263250, NM(181), SITE(173120), t263251, uint32_t(2)); }); });
{ double n3_105729 = 1.0;
for (; (n3_105729 < 6.0); (n3_105729 = (n3_105729 + 1.0))) {
(void)({ const Value t263253 = get(p_105728, NM(7), SITE(173121)); ({ const Value t263254[] = {Value((0.3 + ({ double t263256 = (std::sin(({ double t263255 = (num(get(c2_105727, NM(147), SITE(173122))) * 6.0); (t263255 - n3_105729); })) * 0.012); (t263256 * n3_105729); }))), Value((0.02 - (n3_105729 * 0.045)))}; invoke(t263253, NM(180), SITE(173123), t263254, uint32_t(2)); }); });
} }
(void)({ const Value t263257 = p_105728; ({ const Value t263258[] = {TX(1786), Value(0.014)}; invoke(t263257, NM(254), SITE(173124), t263258, uint32_t(2)); }); });
return undefined;
}
// act 162707
Value w19389(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_7244;
}
// lift4 163363
Value w19456(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_105948 = c[0]; Value G17_105949 = c[1]; Value up6_105950 = c[2]; Value near13_105951 = c[3]; Value P15_105952 = c[4]; Value s2_105953 = c[5]; 
if (!truthy(get(P15_105952, NM(675), SITE(173476)))) {
return undefined;
}
double deck4_105954 = ({ double t263797 = G.DECK3_5271; Jmax(t263797, num(({ const Value t263796 = ({ Value t263794; t263794 = ({ const Value t263795 = get(s2_105953, NM(957), SITE(173477)); if (t263795.none()) goto L263793; get(t263795, NM(1173), SITE(173478)); }); L263793: t263794; }); !t263796.none() ? t263796 : up6_105950; }))); }); Value c2_105955 = get(P15_105952, NM(154), SITE(173479)); Value R4_105956 = get(P15_105952, NM(351), SITE(173480));
(void)({ const Value t263798[] = {Value(function(w19457, "", 1, {c2_105955, near13_105951, R4_105956, Value(deck4_105954)}, 2))}; call(floor9_105948, undefined, t263798, uint32_t(1)); });
return undefined;
}
// function 163504
Value w19486(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106020 = c[0]; 
return ({ const Value t263976[] = {p2_106020, made(SHAPE(915), {TX(4116)})}; call(G.mug_1718, undefined, t263976, uint32_t(2)); });
}
// block5 163568
Value w19500(const Call& c) { Globals& G = *now_; (void)c;     Value p_106057 = c[0]; Value c2_106058 = c[1]; Value x_106059 = c[2]; Value hook_106060 = c[3]; Value t264056 = c[4]; if (t264056.undef()) t264056 = Value(0.0); Value a2_106061 = t264056; Value t264057 = c[5]; if (t264057.undef()) t264057 = Value(0.0); Value t_106062 = t264057; Value t264058 = c[6]; if (t264058.undef()) t264058 = Value(0.0); Value pull2_106063 = t264058; Value t264059 = c[7]; if (t264059.undef()) t264059 = Value(1.0); Value side7_106064 = t264059; 
return ({ const Value t264060 = p_106057; ({ const Value t264061[] = {({ const Value t264062 = c2_106058; ({ const Value t264063[] = {x_106059}; invoke(t264062, NM(108), SITE(173708), t264063, uint32_t(1)); }); }), Value(({ Value t264065 = get(get(c2_106058, NM(549), SITE(173709)), NM(8), SITE(173710)); (num(t264065) - ({ double t264064 = G.BEAM2_5272; (t264064 * num(get(get(c2_106058, NM(549), SITE(173711)), NM(158), SITE(173712)))); })); })), Value(function(w19501, "", 1, {hook_106060, a2_106061, t_106062, pull2_106063, side7_106064}, 2))}; invoke(t264060, NM(53), SITE(173713), t264061, uint32_t(3)); }); });
}
// function 163807
Value w19539(const Call& c) { (void)c;   const Value P15_106176 = c.fn->held_()[0];  Value p_106180 = c[0]; 
return ({ const Value t264309 = p_106180; ({ const Value t264310[] = {Value((num(get(P15_106176, NM(465), SITE(173892))) - 0.3)), Value(1.2), Value(function(w19540, "", 1, {}, 2))}; invoke(t264309, NM(447), SITE(173893), t264310, uint32_t(3)); }); });
}
// key5 164009
Value w19625(const Call& c) { (void)c;     Value s2_106263 = c[0]; 
return ({ const Value t264559 = listed({TX(2788), Value(Jround((num(({ const Value t264558 = get(s2_106263, NM(127), SITE(174069)); !t264558.none() ? t264558 : Value(14.0); })) * 3.0))), get(s2_106263, NM(508), SITE(174070)), get(s2_106263, NM(1370), SITE(174071)), get(s2_106263, NM(72), SITE(174072))}); invoke(t264559, NM(17), SITE(174073), nullptr, uint32_t(0)); });
}
// state2 164479
Value w19658(const Call& c) { (void)c;     Value shop2_106367 = c[0]; Value s2_106368 = c[1]; 
return ({ Obj* t264821 = object(2); t264821->put(NM(72), Value(1.0)); copyInto(t264821, (({ Value t264822 = get(get(shop2_106367, NM(581), SITE(174329)), NM(508), SITE(174330)); !equal(t264822, ({ 0.0; undefined; })); }) ? made(SHAPE(1614), {get(get(shop2_106367, NM(581), SITE(174327)), NM(508), SITE(174328))}) : Value(0.0))); Value{t264821}; });
}
// function 165286
Value w19743(const Call& c) { (void)c;     Value q2_106575 = c[0]; 
return Value((equal(element(q2_106575, 2.0), TX(2795)) || equal(element(q2_106575, 2.0), TX(4127))));
}
// function 165443
Value w19796(const Call& c) { (void)c;      
return Value(1.0);
}
// function 165692
Value w19825(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106769 = c[0]; 
(void)({ const Value t266115 = p3_106769; ({ const Value t266116[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t266115, NM(330), SITE(175164), t266116, uint32_t(3)); }); });
{ double n3_106770 = 0.0;
for (; (n3_106770 < 3.0); (n3_106770 = (n3_106770 + 1.0))) {
{
(void)({ const Value t266118 = p3_106769; ({ const Value t266119[] = {Value((-0.3)), Value((n3_106770 * 0.22)), Value(0.6), Value(0.21), TX(1761), G.INK14_5400, Value(0.08)}; invoke(t266118, NM(152), SITE(175165), t266119, uint32_t(7)); }); });
(void)({ const Value t266120 = p3_106769; ({ const Value t266121[] = {Value((-0.3)), Value(((n3_106770 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_106770) & i32(1.0))) ? TX(5503) : TX(4484)), Value(0.0)}; invoke(t266120, NM(152), SITE(175166), t266121, uint32_t(6)); }); });
(void)({ const Value t266122 = p3_106769; ({ const Value t266123[] = {Value((-0.13)), Value(((n3_106770 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_106770) & i32(1.0))) ? TX(4484) : TX(5503)), Value(0.0)}; invoke(t266122, NM(152), SITE(175167), t266123, uint32_t(6)); }); });
}
} }
(void)({ const Value t266124 = p3_106769; ({ const Value t266125[] = {TX(16794), Value(0.0), TX(1761), Value(0.05)}; invoke(t266124, NM(232), SITE(175168), t266125, uint32_t(4)); }); });
return undefined;
}
// tyre2 165901
Value f19858(double x_106878, Value y_106879, double l_106880, Value p_106874) { Globals& G = *now_; if (missing(l_106880)) l_106880 = 1.0; 
(void)({ const Value t266428 = p_106874; ({ const Value t266429[] = {Value((x_106878 - (l_106880 / 2.0))), y_106879, Value(l_106880), Value(0.3), TX(1761), G.INK14_5400, Value(0.05)}; invoke(t266428, NM(152), SITE(175373), t266429, uint32_t(7)); }); });
{ double a2_106881 = (((-l_106880) / 2.0) + 0.06);
for (; (a2_106881 < ((l_106880 / 2.0) - 0.04)); (void)(a2_106881 = (a2_106881 + 0.09))) {
(void)({ const Value t266431 = p_106874; ({ const Value t266432[] = {listed({listed({Value((x_106878 + a2_106881)), add(y_106879, Value(0.03))}), listed({Value((x_106878 + a2_106881)), add(y_106879, Value(0.27))})}), TX(16835), Value(0.02)}; invoke(t266431, NM(198), SITE(175374), t266432, uint32_t(3)); }); });
} }
return undefined;
}
// function 165967
Value w19868(const Call& c) { (void)c;     Value m3_106928 = c[0]; 
return listed({Value((num(element(m3_106928, 1.0)) / 100.0)), Value((num(element(m3_106928, 2.0)) / 100.0))});
}
// truth 165998
Value w19893(const Call& c) { Globals& G = *now_; (void)c;     Value d_106971 = c[0]; 
return made(SHAPE(2667), {TX(16846), listed({({ Obj* t266611 = object(6); copyInto(t266611, d_106971); t266611->put(NM(435), TX(2243)); t266611->put(NM(956), TX(3379)); t266611->put(NM(127), Value(18.2)); t266611->put(NM(508), Value(0.0)); t266611->put(NM(919), Value(function(w19894, "play", 1, {d_106971}, 2))); Value{t266611}; }), ({ Value t266616 = made(SHAPE(930), {({ Obj* t266612 = object(6); copyInto(t266612, d_106971); t266612->put(NM(435), TX(16803)); t266612->put(NM(135), Value(5.0)); t266612->put(NM(1049), Value(1.0)); t266612->put(NM(127), Value(15.0)); t266612->put(NM(919), G.corner3_7271); Value{t266612}; }), ({ Obj* t266613 = object(5); copyInto(t266613, d_106971); t266613->put(NM(435), TX(16817)); t266613->put(NM(135), Value(19.0)); t266613->put(NM(127), Value(2.0)); t266613->put(NM(919), G.ditched_7274); Value{t266613}; }), ({ Obj* t266614 = object(5); copyInto(t266614, d_106971); t266614->put(NM(435), TX(3378)); t266614->put(NM(135), Value(19.0)); t266614->put(NM(127), Value(15.0)); t266614->put(NM(919), G.landed_7272); Value{t266614}; }), ({ Obj* t266615 = object(6); copyInto(t266615, d_106971); t266615->put(NM(435), TX(7296)); t266615->put(NM(135), Value(1.0)); t266615->put(NM(1049), Value(0.0)); t266615->put(NM(127), Value(20.0)); t266615->put(NM(919), G.caught_7273); Value{t266615}; })}); element(t266616, get(d_106971, NM(158), SITE(175467))); }), ({ Obj* t266617 = object(6); copyInto(t266617, d_106971); t266617->put(NM(435), TX(2243)); t266617->put(NM(956), TX(3379)); t266617->put(NM(127), Value(18.3)); t266617->put(NM(508), Value(0.0)); t266617->put(NM(919), Value(function(w19895, "play", 1, {d_106971}, 2))); Value{t266617}; })})});
}
// function 167550
Value w19988(const Call& c) { (void)c;   const Value x_107217 = c.fn->held_()[0];  Value p_107223 = c[0]; 
return ({ const Value t267014 = p_107223; ({ const Value t267015[] = {Value((num(x_107217) - 0.5)), Value(0.0), Value(function(w19989, "", 1, {}, 2))}; invoke(t267014, NM(447), SITE(175736), t267015, uint32_t(3)); }); });
}
// echoOf 167943
Value w20101(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_107501 = c[0]; 
return (truthy(element(G.ROOMS4_5503, kind3_107501)) ? kind3_107501 : ({ const Value t267676 = element(G.SAME2_5501, kind3_107501); truthy(t267676) ? t267676 : TX(2893); }));
}
// function 168557
Value w20167(const Call& c) { (void)c;      
return Value(0.22);
}
// ctx 168803
Value w20202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2720), {get(self, NM(463), SITE(177394)), get(self, NM(441), SITE(177395)), get(get(self, NM(182), SITE(177396)), NM(140), SITE(177397)), ({ const Value t268845 = get(get(self, NM(581), SITE(177398)), NM(1049), SITE(177399)); truthy(t268845) ? t268845 : Value(0.0); }), get(get(self, NM(182), SITE(177400)), NM(937), SITE(177401))});
}
// function 169087
Value w20254(const Call& c) { (void)c;   const Value run9_107873 = c.fn->held_()[0];  Value b_107960 = c[0]; 
return Value((std::fabs((num(get(run9_107873, NM(878), SITE(178016))) - num(b_107960))) * 1.6));
}
// tree5 170195
Value w20455(const Call& c) { (void)c;     Value p_108481 = c[0]; Value x_108482 = c[1]; Value y_108483 = c[2]; Value h4_108484 = c[3]; Value R4_108485 = c[4]; 
Box* arm3_108486 = box();
arm3_108486->v = Value(function(w20456, "arm3", 5, {p_108481, Value(reinterpret_cast<uint64_t>(arm3_108486), 0), R4_108485}, 2));
(void)({ const Value t270749[] = {x_108482, y_108483, Value((num(h4_108484) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_108484) * 0.032))}; call(arm3_108486->v, undefined, t270749, uint32_t(5)); });
return undefined;
}
// function 170522
Value w20489(const Call& c) { (void)c;   const Value t_108658 = c.fn->held_()[0]; const Value ex_108662 = c.fn->held_()[1]; const Value p_108655 = c.fn->held_()[2];  const Value t271211 = listOf(c[0]); Value b_108688 = element(t271211, 0.0); Value d_108689 = element(t271211, 1.0); Value i_108690 = c[1]; 
{ double n3_108691 = 0.0;
for (; (n3_108691 < 7.0); (n3_108691 = (n3_108691 + 1.0))) {
(void)({ Value t271215 = ({ Value t271213 = add(b_108688, Value(0.12)); add(t271213, Value(((n3_108691 * num(d_108689)) / 7.0))); }); double t271216 = ({ double t271214 = n3_108691; (t271214 + (num(i_108690) * 9.0)); }); f20487(t271215, t271216, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_108658, ex_108662, p_108655); });
} }
return undefined;
}
// lamps 170612
Value w20508(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108753 = c[0]; 
Value l_108754 = ({ const Value t271357 = G.lot3_5638; ({ const Value t271358[] = {c2_108753}; invoke(t271357, NM(828), SITE(179439), t271358, uint32_t(1)); }); }); Value P15_108755 = ({ const Value t271359 = G.lot3_5638; ({ const Value t271360[] = {l_108754}; invoke(t271359, NM(903), SITE(179440), t271360, uint32_t(1)); }); }); Value X_108756 = ({ const Value t271361 = G.lot3_5638; ({ const Value t271362[] = {l_108754}; invoke(t271361, NM(396), SITE(179441), t271362, uint32_t(1)); }); }); Value G17_108757 = ({ const Value t271363 = G.lot3_5638; ({ const Value t271364[] = {c2_108753}; invoke(t271363, NM(219), SITE(179442), t271364, uint32_t(1)); }); });
return ({ Arr* t271365 = array(2); spread(t271365, ({ const Value t271366 = P15_108755; ({ const Value t271367[] = {Value(function(w20509, "", 2, {c2_108753}, 2))}; invoke(t271366, NM(490), SITE(179443), t271367, uint32_t(1)); }); })); t271365->push(listed({X_108756, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G17_108757)))})); Value{t271365}; });
}
// P15 171782
Value w20654(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_109423 = c[0]; 
return ({ const Value t273192 = self; ({ Arr* t273193 = array(2); t273193->push(Value(2.0)); spread(t273193, v_109423); const Value t273193r = invoke(t273192, NM(853), SITE(180936), t273193->a, uint32_t(t273193->n)); keep(t273193); t273193r; }); });
}
// function 172578
Value w20757(const Call& c) { Globals& G = *now_; (void)c;   const double n3_109815 = num(c.fn->held_()[0]);  Value p2_109816 = c[0]; 
{ double i_109817 = 0.0;
for (; (i_109817 < n3_109815); (i_109817 = (i_109817 + 1.0))) {
{
double e_109818 = ({ double t274213 = ((i_109817 - ((n3_109815 - 1.0) / 2.0)) * ((n3_109815 > 5.0) ? 0.085 : 0.12)); (t274213 + ((num(({ const Value t274212[] = {Value(61.0), Value(i_109817)}; call(G.hash_228, undefined, t274212, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_109819 = ({ Value t274215 = G.BAND3_5721; element(t274215, ({ double t274214 = i_109817; Jmod(t274214, num(lengthOf(G.BAND3_5721, SITE(181654)))); })); }); double l_109820 = (0.088 + (0.014 * num(({ const Value t274216[] = {Value(62.0), Value(i_109817)}; call(G.hash_228, undefined, t274216, uint32_t(2)); }))));
(void)({ const Value t274217 = p2_109816; ({ const Value t274218[] = {Value(0.0), Value(0.0), Value(function(w20758, "", 1, {Value(l_109820), c2_109819}, 2)), Value(e_109818)}; invoke(t274217, NM(447), SITE(181655), t274218, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 172634
Value w20765(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_109840 = c.fn->held_()[0]; const Value lit7_109841 = c.fn->held_()[1];  Value p2_109842 = c[0]; 
if (!truthy(b_109840)) {
(void)({ const Value t274296 = p2_109842; ({ const Value t274297[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t274296, NM(330), SITE(181733), t274297, uint32_t(4)); }); });
}
(void)({ const Value t274298[] = {p2_109842, Value(0.215), made(SHAPE(283), {Value(toStr(get(get(self, NM(232), SITE(181734)), NM(3210), SITE(181735))))})}; call(G.trophy_5575, undefined, t274298, uint32_t(3)); });
if (less(lit7_109841, Value(0.02), 1)) {
(void)({ const Value t274299 = p2_109842; ({ const Value t274300[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit7_109841)))}; invoke(t274299, NM(329), SITE(181736), t274300, uint32_t(5)); }); });
}
return undefined;
}
// live 173550
Value w20904(const Call& c) { Globals& G = *now_; (void)c;     Value p_110306 = c[0]; Value t_110307 = c[1]; 
(void)({ const Value t275429 = p_110306; ({ const Value t275430[] = {Value(0.55), Value(0.02), Value(function(w20905, "", 1, {}, 2))}; invoke(t275429, NM(447), SITE(182193), t275430, uint32_t(3)); }); });
Value u_110308 = ({ const Value t275431[] = {t_110307, Value(3.9), Value(4.9)}; call(G.st3_5683, undefined, t275431, uint32_t(3)); }); double x_110309 = 3.35;
(void)({ const Value t275432 = p_110306; ({ const Value t275433[] = {Value(x_110309), Value(0.02), Value(function(w20906, "", 1, {u_110308}, 2))}; invoke(t275432, NM(447), SITE(182194), t275433, uint32_t(3)); }); });
(void)({ const Value t275434[] = {p_110306, t_110307, TX(17616), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_110307, Value(1.5), 0) ? made(SHAPE(1331), {Value((-1.0)), TX(997)}) : made(SHAPE(2809), {Value((-1.0)), made(SHAPE(1423), {listed({({ const Value t275435[] = {Value(0.3), Value(0.2), u_110308}; call(G.mix38_5728, undefined, t275435, uint32_t(3)); }), ({ Value t275437 = ({ const Value t275436[] = {Value((-0.5)), Value((-0.56)), u_110308}; call(G.mix38_5728, undefined, t275436, uint32_t(3)); }); add(t275437, Value((less(t_110307, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t275438[] = {Value(0.3), Value((-0.02)), u_110308}; call(G.mix38_5728, undefined, t275438, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk4_5737, undefined, t275434, uint32_t(5)); });
return undefined;
}
// function 173919
Value w20968(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110459 = c[0]; 
(void)({ const Value t275947 = p2_110459; ({ const Value t275948[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t275947, NM(330), SITE(182368), t275948, uint32_t(4)); }); });
(void)({ const Value t275949 = p2_110459; ({ const Value t275950[] = {Value(0.0), Value(0.0), Value(0.058), TX(4116), G.INK21_5726, Value(0.004)}; invoke(t275949, NM(137), SITE(182369), t275950, uint32_t(6)); }); });
(void)({ const Value t275951 = p2_110459; ({ const Value t275952[] = {Value(0.0), Value(0.0), Value(0.047), TX(17688), G.INK21_5726, Value(0.002)}; invoke(t275951, NM(137), SITE(182370), t275952, uint32_t(6)); }); });
(void)({ const Value t275953 = p2_110459; ({ const Value t275954[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4116), Value(0.013)}; invoke(t275953, NM(190), SITE(182371), t275954, uint32_t(7)); }); });
(void)({ const Value t275955 = p2_110459; ({ const Value t275956[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(17689), Value(0.004)}; invoke(t275955, NM(190), SITE(182372), t275956, uint32_t(7)); }); });
return undefined;
}
// cloud 174381
Value w21010(const Call& c) { Globals& G = *now_; (void)c;     Value p_110614 = c[0]; Value a2_110615 = c[1]; Value b_110616 = c[2]; Value s2_110617 = c[3]; Value t276247 = c[4]; if (t276247.undef()) t276247 = Value(0.5); Value al_110618 = t276247; 
Value x_110619 = get(p_110614, NM(7), SITE(182589));
(void)({ const Value t276248 = glue({TX(17750), Value((num(al_110618) * 0.7)), TX(21)}); set(x_110619, NM(25), t276248, SITE(182590)); t276248; });
(void)({ const Value t276249 = x_110619; invoke(t276249, NM(174), SITE(182591), nullptr, uint32_t(0)); });
{ double i_110620 = 0.0;
for (; (i_110620 < 6.0); (i_110620 = (i_110620 + 1.0))) {
{
Value u_110621 = add(a2_110615, Value((((i_110620 - 2.5) * 0.26) * num(s2_110617)))); Value v_110622 = add(b_110616, Value(({ double t276252 = (0.05 * num(s2_110617)); (t276252 * num(({ const Value t276251[] = {Value((i_110620 * 2.1))}; call(G.sin11_5784, undefined, t276251, uint32_t(1)); }))); }))); double r_110623 = ((0.2 + (0.1 * num(({ const Value t276253[] = {Value(((i_110620 + 0.5) * 0.52))}; call(G.sin11_5784, undefined, t276253, uint32_t(1)); })))) * num(s2_110617));
(void)({ const Value t276254 = x_110619; ({ const Value t276255[] = {add(u_110621, Value(r_110623)), v_110622}; invoke(t276254, NM(181), SITE(182592), t276255, uint32_t(2)); }); });
(void)({ const Value t276256 = x_110619; ({ const Value t276257[] = {u_110621, v_110622, Value(r_110623), Value((r_110623 * 0.48)), Value(0.0), Value(0.0), G.TAU87_5780}; invoke(t276256, NM(175), SITE(182593), t276257, uint32_t(7)); }); });
}
} }
(void)({ const Value t276258 = x_110619; invoke(t276258, NM(176), SITE(182594), nullptr, uint32_t(0)); });
return undefined;
}
// back 175269
Value w21170(const Call& c) { Globals& G = *now_; (void)c;     Value p_111066 = c[0]; Value w_111067 = c[1]; Value h4_111068 = c[2]; Value q2_111069 = c[3]; 
(void)({ const Value t277549[] = {p_111066, Value((-0.1)), add(w_111067, Value(0.2)), add(h4_111068, Value(0.2)), TX(17199)}; call(G.block6_5748, undefined, t277549, uint32_t(5)); });
(void)({ const Value t277550 = p_111066; ({ const Value t277551[] = {Value((-0.1)), Value((-2.0)), add(w_111067, Value(0.2)), Value(2.0), ({ const Value t277552 = p_111066; ({ const Value t277553[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17984)}), listed({Value(1.0), TX(17985)})}; invoke(t277552, NM(251), SITE(183171), t277553, uint32_t(6)); }); }), Value(0.0)}; invoke(t277550, NM(152), SITE(183172), t277551, uint32_t(6)); }); });
(void)({ const Value t277554 = p_111066; ({ const Value t277555[] = {Value(2.35), Value(1.35), Value(function(w21171, "", 1, {}, 2))}; invoke(t277554, NM(447), SITE(183173), t277555, uint32_t(3)); }); });
(void)({ const Value t277556 = p_111066; ({ const Value t277557[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t277558 = p_111066; ({ const Value t277559[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(17956)}), listed({Value(1.0), TX(17955)})}; invoke(t277558, NM(251), SITE(183174), t277559, uint32_t(6)); }); }), TX(17773), Value(0.0), Value(0.06)}; invoke(t277556, NM(152), SITE(183175), t277557, uint32_t(8)); }); });
(void)({ const Value t277560 = p_111066; ({ const Value t277561[] = {Value(0.22), Value(0.0), Value(function(w21172, "", 1, {}, 2))}; invoke(t277560, NM(447), SITE(183176), t277561, uint32_t(3)); }); });
if (truthy(get(q2_111069, NM(872), SITE(183177)))) {
(void)({ const Value t277562[] = {p_111066, get(q2_111069, NM(872), SITE(183178)), Value(4.4), Value(1.0)}; call(G.auto_5740, undefined, t277562, uint32_t(4)); });
}
return undefined;
}
// what 176040
Value w21312(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111505 = c[0]; Value h4_111506 = c[1]; 
(void)({ const Value t278674 = p2_111505; ({ const Value t278675[] = {TX(18160), TX(17795), G.INK22_5781, Value(0.003)}; invoke(t278674, NM(232), SITE(183691), t278675, uint32_t(4)); }); });
{ double i_111507 = 0.0;
for (; (i_111507 < 4.0); (i_111507 = (i_111507 + 1.0))) {
(void)({ const Value t278677 = p2_111505; ({ const Value t278678[] = {listed({listed({Value((0.12 + (i_111507 * 0.01))), Value(((-0.58) + (i_111507 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_111507 * 0.06)))})}), TX(18161), Value(0.004)}; invoke(t278677, NM(198), SITE(183692), t278678, uint32_t(3)); }); });
} }
(void)({ const Value t278679 = p2_111505; ({ const Value t278680[] = {listed({listed({add(element(h4_111506, 0.0), Value(0.02)), Value((num(element(h4_111506, 1.0)) - 0.06))}), listed({add(element(h4_111506, 0.0), Value(0.24)), add(element(h4_111506, 1.0), Value(0.1))})}), TX(1712), Value(0.008)}; invoke(t278679, NM(270), SITE(183693), t278680, uint32_t(3)); }); });
(void)({ const Value t278681 = p2_111505; ({ const Value t278682[] = {listed({listed({add(element(h4_111506, 0.0), Value(0.06)), add(element(h4_111506, 1.0), Value(0.08))}), listed({add(element(h4_111506, 0.0), Value(0.28)), Value((num(element(h4_111506, 1.0)) - 0.04))})}), TX(1712), Value(0.008)}; invoke(t278681, NM(270), SITE(183694), t278682, uint32_t(3)); }); });
return undefined;
}
// count 176842
Value w21455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_111923 = c[0]; 
Value l_111924 = ({ const Value t279866 = get(self, NM(3587), SITE(184559)); ({ const Value t279867[] = {get(self, NM(49), SITE(184560)), k_111923}; invoke(t279866, NM(1351), SITE(184561), t279867, uint32_t(2)); }); });
(void)({ const bool t279868 = true; set(self, NM(2388), Value(t279868), SITE(184562)); t279868; });
(void)({ const bool t279869 = true; set(get(self, NM(7), SITE(184563)), NM(979), Value(t279869), SITE(184564)); t279869; });
(void)({ const Value t279870 = get(self, NM(261), SITE(184565)); ({ Arr* t279871 = array(1); spread(t279871, l_111924); const Value t279871r = invoke(t279870, NM(2), SITE(184566), t279871->a, uint32_t(t279871->n)); keep(t279871); t279871r; }); });
(void)({ const Value t279872 = l_111924; set(self, NM(1639), t279872, SITE(184567)); t279872; });
(void)({ const Value t279873 = get(self, NM(194), SITE(184568)); set(self, NM(53), t279873, SITE(184569)); t279873; });
for (Walk t279874(({ const Value t279875 = self; ({ const Value t279876[] = {made(SHAPE(2920), {Value(array())}), get(self, NM(194), SITE(184570)), l_111924, get(self, NM(194), SITE(184571))}; invoke(t279875, NM(936), SITE(184572), t279876, uint32_t(4)); }); })); t279874.next();) { Value q2_111925 = t279874.now();
(void)({ const Value t279877 = get(get(self, NM(1419), SITE(184573)), NM(1065), SITE(184574)); ({ const Value t279878[] = {q2_111925}; invoke(t279877, NM(247), SITE(184575), t279878, uint32_t(1)); }); });
}
(void)({ const Value t279879 = get(self, NM(3587), SITE(184576)); ({ const Value t279880[] = {get(self, NM(49), SITE(184577)), k_111923}; invoke(t279879, NM(885), SITE(184578), t279880, uint32_t(2)); }); });
return undefined;
}
// sum4 176939
Value w21472(const Call& c) { Globals& G = *now_; (void)c;     Value c2_111944 = c[0]; 
return (truthy(get(c2_111944, NM(496), SITE(184639))) ? ({ Value t279941 = (truthy(get(c2_111944, NM(2152), SITE(184635))) ? TX(4837) : TX(2)); add(t279941, ({ const Value t279940[] = {get(c2_111944, NM(496), SITE(184636))}; call(G.___5858, undefined, t279940, uint32_t(1)); })); }) : (truthy(get(c2_111944, NM(2036), SITE(184638))) ? add(TX(4836), ({ const Value t279942[] = {get(c2_111944, NM(2036), SITE(184637))}; call(G.___5858, undefined, t279942, uint32_t(1)); })) : TX(2)));
}
// function 177354
Value w21540(const Call& c) { (void)c;     Value o_112065 = c[0]; const Value t280623 = listOf(c[1]); Value k_112066 = element(t280623, 0.0); Value v_112067 = element(t280623, 1.0); 
return ({ ({ const Value t280625 = add(({ const Value t280624 = element(o_112065, k_112066); truthy(t280624) ? t280624 : Value(0.0); }), v_112067); put(o_112065, k_112066, t280625); t280625; }); (o_112065); });
}
// deal 177403
Value w21557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_112105 = c[0]; 
return ({ const Value t280712[] = {get(self, NM(131), SITE(185491)), made(SHAPE(2935), {id_112105, ({ const Value t280717 = ({ Value t280714; t280714 = ({ const Value t280715 = get(self, NM(3587), SITE(185492)); const Value t280716 = get(t280715, NM(438), SITE(185493)); if (t280716.none()) goto L280713; call(t280716, t280715, nullptr, uint32_t(0)); }); L280713: t280714; }); !t280717.none() ? t280717 : Value(2.0); })})}; call(G.newCareer_7145, undefined, t280712, uint32_t(2)); });
}
// function 177463
Value w21594(const Call& c) { (void)c;     Value c2_112181 = c[0]; 
return Value(equal(({ Value t281054; t281054 = ({ const Value t281055 = get(c2_112181, NM(949), SITE(185824)); if (t281055.none()) goto L281053; element(t281055, 0.0); }); L281053: t281054; }), TX(3379)));
}
// under13 177788
Value w21691(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_5897, NM(1826), SITE(186408))) ? TX(2) : ({ const Value t281654 = ({ Value t281652; t281652 = get(({ const Value t281653 = G.place8_5900; if (t281653.none()) goto L281651; get(t281653, NM(381), SITE(186406)); }), NM(208), SITE(186407)); L281651: t281652; }); truthy(t281654) ? t281654 : TX(2); }));
}
// hand6 178754
Value w21776(const Call& c) { Globals& G = *now_; (void)c;     Value v_112514 = c[0]; 
if (equal(v_112514, G.handOn_5986)) {
return undefined;
}
(void)(G.handOn_5986 = v_112514);
(void)({ const Value t282345 = G.host3_5878; ({ const Value t282346[] = {TX(2777), made(SHAPE(1090), {Value(70.0), Value(num(v_112514))})}; invoke(t282345, NM(2366), SITE(187099), t282346, uint32_t(2)); }); });
(void)({ const Value t282347[] = {Value(10.0)}; call(G.buzz_5935, undefined, t282347, uint32_t(1)); });
return undefined;
}
// walks 179013
Value w21819(const Call& c) { Globals& G = *now_; (void)c;     Value v_112542 = c[0]; 
if (truthy(({ const Value t282537 = ({ const Value t282536 = v_112542; !truthy(t282536) ? t282536 : Value(G.handSelf_5989); }); !truthy(t282537) ? t282537 : G.handOn_5986; }))) {
{
(void)(G.handSelf_5989 = false);
(void)({ const Value t282538[] = {Value(false)}; call(G.hand6_5990, undefined, t282538, uint32_t(1)); });
}
}
if (!equal(G.back4_6041, v_112542)) {
(void)({ const Value t282539 = G.host3_5878; ({ const Value t282540[] = {TX(2777), made(SHAPE(1090), {Value(130.0), Value(num((G.back4_6041 = v_112542)))})}; invoke(t282539, NM(2366), SITE(187266), t282540, uint32_t(2)); }); });
}
return undefined;
}
// function 179433
Value w21899(const Call& c) { (void)c;     Value l_112619 = c[0]; 
return get(l_112619, NM(64), SITE(187619));
}
// function 179443
Value w21907(const Call& c) { (void)c;   const Value k_112628 = c.fn->held_()[0];  Value r_112632 = c[0]; 
return Value(equal(element(r_112632, 0.0), k_112628));
}
// function 180204
Value w22094(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_6081, undefined, nullptr, uint32_t(0));
}
// function 180221
Value w22105(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_6165, undefined, nullptr, uint32_t(0))) ? ({ const Value t283845[] = {Value(1.0)}; call(G.next2_6059, undefined, t283845, uint32_t(1)); }) : ({ const bool t283846 = equal(get(G.S36_5897, NM(337), SITE(188474)), TX(2832)); !t283846 ? Value(t283846) : call(G.togDemo_6083, undefined, nullptr, uint32_t(0)); }));
}
// ask2 181021
Value f22135(Box* t0_112857, Box* every2_112859, Box* id_112858, Box* ask2_112860) { Globals& G = *now_; 
Value n3_112861 = ({ const Value t284015 = global(NM(1058), SITE(188681)); invoke(t284015, NM(966), SITE(188682), nullptr, uint32_t(0)); }); double dt_112862 = Jmin(0.1, ((num(n3_112861) - num(t0_112857->v)) / 1000.0));
(void)(t0_112857->v = n3_112861);
if (truthy(({ const Value t284016 = get(G.S36_5897, NM(957), SITE(188683)); !truthy(t284016) ? t284016 : Value(!truthy(get(global(NM(5), SITE(188684)), NM(979), SITE(188685)))); }))) {
{
(void)({ const Value t284017 = G.pad2_6168; ({ const Value t284018[] = {Value(dt_112862)}; invoke(t284017, NM(4150), SITE(188686), t284018, uint32_t(1)); }); });
if (truthy(get(G.pad2_6168, NM(126), SITE(188687)))) {
{
(void)call(G.footwork_6128, undefined, nullptr, uint32_t(0));
(void)({ Value t284022 = G.rum_6167; ({ const Value t284021 = ({ const Value t284020 = ({ Value t284019 = G.POWER2_4876; element(t284019, get(get(G.S36_5897, NM(2408), SITE(188688)), NM(3369), SITE(188689))); }); !t284020.none() ? t284020 : Value(1.0); }); set(t284022, NM(1420), t284021, SITE(188690)); t284021; }); });
bool road6_112864 = equal(get(G.S36_5897, NM(1047), SITE(188691)), TX(2832));
(void)({ const Value t284023 = G.rum_6167; ({ const Value t284024[] = {get(G.host3_5878, NM(966), SITE(188692)), Value(dt_112862), made(SHAPE(2969), {({ const Value t284027 = get(G.S36_5897, NM(2385), SITE(188693)); !truthy(t284027) ? t284027 : ({ const Value t284025 = listed({TX(2832), TX(38), TX(2243)}); ({ const Value t284026[] = {get(G.S36_5897, NM(337), SITE(188694))}; invoke(t284025, NM(292), SITE(188695), t284026, uint32_t(1)); }); }); }), (road6_112864 ? get(G.tour_6143, NM(2028), SITE(188696)) : null)})}; invoke(t284023, NM(413), SITE(188697), t284024, uint32_t(3)); }); });
if (truthy(({ const bool t284028 = road6_112864; !t284028 ? Value(t284028) : get(G.tour_6143, NM(2028), SITE(188698)); }))) {
(void)({ const bool t284029 = false; set(get(G.tour_6143, NM(2028), SITE(188699)), NM(308), Value(t284029), SITE(188700)); t284029; });
}
}
}
}
}
double e_112863 = (truthy(({ const Value t284030 = get(G.pad2_6168, NM(126), SITE(188701)); !truthy(t284030) ? t284030 : Value(!truthy(get(global(NM(5), SITE(188702)), NM(979), SITE(188703)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_112863), every2_112859->v)) {
{
(void)({ const Value t284031[] = {id_112858->v}; call(global(NM(2383), SITE(188704)), undefined, t284031, uint32_t(1)); });
(void)(id_112858->v = ({ const Value t284032[] = {ask2_112860->v, (every2_112859->v = Value(e_112863))}; call(global(NM(2386), SITE(188705)), undefined, t284032, uint32_t(2)); }));
}
}
return undefined;
}
Value w22135(const Call& c) { (void)c; Box* t0_112857 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every2_112859 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_112858 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_112860 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f22135(t0_112857, every2_112859, id_112858, ask2_112860)); }
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)w13, "roadshape.js:46 function"},
{(const void*)f63, "flow.js:16 gust"},
{(const void*)w81, "shadows.js:37 function"},
{(const void*)w147, "germanykit.js:26 tube"},
{(const void*)w198, "germanyview.js:107 function"},
{(const void*)w237, "germanystation.js:122 function"},
{(const void*)f275, "window.js:20 box10"},
{(const void*)w357, "road.js:142 function"},
{(const void*)w365, "road.js:159 function"},
{(const void*)f371, "road.js:165 lights3"},
{(const void*)w377, "road.js:23 function"},
{(const void*)f429, "road.js:187 made4"}, {(const void*)w429, "road.js:187 made4"},
{(const void*)w453, "road.js:215 seek"},
{(const void*)f484, "roadfine.js:65 at15"},
{(const void*)f497, "roadcars.js:91 drawVehicle"},
{(const void*)w628, "figure.js:211 club"},
{(const void*)w874, "roadstop.js:57 function"},
{(const void*)w994, "stationlocal.js:81 function"},
{(const void*)w1141, "stationwild.js:12 function"},
{(const void*)g1280, "stationwild.js:65 function"}, {(const void*)w1280, "stationwild.js:65 function"},
{(const void*)f1290, "stationrest.js:39 resting"},
{(const void*)w1458, "stationmoon.js:20 function"},
{(const void*)f1528, "stationway.js:58 wall5"},
{(const void*)f1705, "carart.js:1385 seam"},
{(const void*)w1746, "carart.js:1479 function"},
{(const void*)w1753, "cloudpaint.js:28 heaps"},
{(const void*)w1871, "roadcut.js:48 function"},
{(const void*)w1956, "roadpaint.js:75 function"},
{(const void*)f2035, "roadview.js:170 h4"},
{(const void*)w2046, "roadview.js:264 function"},
{(const void*)f2131, "roadview.js:461 r"},
{(const void*)w2246, "roadview.js:687 function"},
{(const void*)f2280, "roadview.js:760 veh"}, {(const void*)w2280, "roadview.js:760 veh"},
{(const void*)f2285, "roadview.js:762 more7"},
{(const void*)w2355, "roadview.js:217 function"},
{(const void*)w2376, "roadview.js:304 function"},
{(const void*)w2468, "alpsvillage.js:34 function"},
{(const void*)f2476, "alpsland.js:45 sun"},
{(const void*)f2480, "alpsland.js:46 gab"},
{(const void*)f2605, "nevadaland.js:128 skyline2"},
{(const void*)f2661, "nevadacity.js:125 corner"},
{(const void*)f2675, "nevadacity.js:150 carpet"},
{(const void*)w2689, "nevadacity.js:160 function"},
{(const void*)f2756, "africaview.js:132 heaven2"}, {(const void*)w2756, "africaview.js:132 heaven2"},
{(const void*)w2824, "asiaview.js:117 function"},
{(const void*)f2963, "africaplaces.js:84 medinahouse"}, {(const void*)w2963, "africaplaces.js:84 medinahouse"},
{(const void*)w3031, "floridaview.js:317 function"},
{(const void*)w3074, "floridaplaces.js:104 function"},
{(const void*)w3076, "floridaplaces.js:107 function"},
{(const void*)w3216, "mooncity.js:111 function"},
{(const void*)f3347, "moonsky.js:24 r"}, {(const void*)w3347, "moonsky.js:24 r"},
{(const void*)w3385, "moonlockview.js:90 function"},
{(const void*)f3474, "dreamview.js:174 sign4"},
{(const void*)f3494, "japankit.js:152 tea"},
{(const void*)w3539, "japantokyo.js:62 function"},
{(const void*)w3572, "japantokyo.js:135 function"},
{(const void*)f3597, "japantokyo.js:170 deck"},
{(const void*)f3657, "japantowns.js:25 shrine2"},
{(const void*)f3723, "japanplaces.js:11 W9"},
{(const void*)w3810, "gorge.js:46 function"},
{(const void*)w3821, "gorge.js:62 function"},
{(const void*)w3933, "earth.js:79 function"},
{(const void*)f4029, "borewall.js:8 pool4"},
{(const void*)f4037, "borewall.js:27 mid0"},
{(const void*)f4122, "sites.js:344 tape2"},
{(const void*)f4303, "form3.js:165 box10"},
{(const void*)w4336, "houses.js:13 function"},
{(const void*)f4424, "meet.js:7 meet"}, {(const void*)w4424, "meet.js:7 meet"},
{(const void*)w4488, "meet.js:111 function"},
{(const void*)f4682, "solid.js:48 put_"},
{(const void*)w4700, "solid.js:61 function"},
{(const void*)w4717, "solid.js:69 f3"},
{(const void*)f4800, "solid.js:137 nt"},
{(const void*)w4920, "moonview.js:28 function"},
{(const void*)f4963, "sides.js:9 sides2"},
{(const void*)f4970, "sides.js:14 roof4"},
{(const void*)w5012, "crash.js:143 function"},
{(const void*)w5024, "order.js:10 function"},
{(const void*)w5055, "rival.js:14 function"},
{(const void*)f5134, "builder.js:14 shelf"},
{(const void*)f5143, "builder.js:15 target"},
{(const void*)f5217, "story.js:562 cheese2"},
{(const void*)f5331, "career.js:433 offer"},
{(const void*)w5379, "career.js:718 function"},
{(const void*)w5488, "career.js:936 function"},
{(const void*)w5518, "shopyard.js:26 function"},
{(const void*)w5622, "shopunder.js:33 function"},
{(const void*)w5698, "shopollie.js:132 function"},
{(const void*)w5704, "shopollie.js:141 at"},
{(const void*)w5744, "shopdrive.js:42 function"},
{(const void*)w5746, "shopdrive.js:42 function"},
{(const void*)w5765, "shophome.js:48 function"},
{(const void*)w5790, "shophome.js:59 function"},
{(const void*)w5808, "shophome.js:67 function"},
{(const void*)w5903, "shopshed.js:193 function"},
{(const void*)w5971, "shopshed.js:263 function"},
{(const void*)w5989, "shopshed.js:280 function"},
{(const void*)w6094, "shopacts.js:84 function"},
{(const void*)w6126, "shopacts.js:147 at"},
{(const void*)w6147, "shoplife.js:72 function"},
{(const void*)w6242, "shopbig.js:54 function"},
{(const void*)f6278, "storyart.js:152 CRASH"},
{(const void*)w6329, "main.js:213 function"},
{(const void*)w6484, "draw.js:183 worry"},
{(const void*)w6503, "draw.js:200 lines"},
{(const void*)f6550, "dials2.js:12 topOf2"},
{(const void*)w6584, "dials2.js:79 live"},
{(const void*)w6621, "dials2.js:193 live"},
{(const void*)w6686, "dials2.js:353 function"},
{(const void*)w6779, "dials.js:89 screw"},
{(const void*)w6840, "dials.js:186 live"},
{(const void*)w6866, "dials.js:260 live"},
{(const void*)w6894, "dials.js:318 function"},
{(const void*)w6957, "dials.js:419 function"},
{(const void*)w6988, "dials.js:448 back"},
{(const void*)w7003, "dials.js:486 constructor"},
{(const void*)w7030, "dials.js:564 worn"},
{(const void*)w7127, "clocks.js:226 function"},
{(const void*)w7209, "report.js:40 line"},
{(const void*)w7224, "beat.js:11 function"},
{(const void*)w7392, "mould.js:7 colourOf"},
{(const void*)f7466, "germanyview.js:6 X"}, {(const void*)w7466, "germanyview.js:6 X"},
{(const void*)w7582, "germanydom.js:58 function"},
{(const void*)w7685, "germanystation.js:60 function"},
{(const void*)w7786, "alpsview.js:130 function"},
{(const void*)w7836, "germanysights.js:26 furnace"},
{(const void*)w7840, "germanysights.js:39 settlement"},
{(const void*)w7897, "germanysights.js:149 function"},
{(const void*)w8133, "meadow.js:26 tinged"},
{(const void*)w8134, "meadow.js:29 mown"},
{(const void*)w8211, "roaddrivers.js:70 bell"},
{(const void*)w8244, "roadfast.js:54 run"},
{(const void*)w8281, "roadclose.js:41 function"},
{(const void*)f8363, "roadroom.js:67 at15"},
{(const void*)w8466, "traffic.js:85 function"},
{(const void*)w8596, "figure.js:110 knees"},
{(const void*)w8694, "roadside.js:28 constructor"},
{(const void*)w8760, "moonsuit.js:17 coat"},
{(const void*)w8839, "stationkinds.js:151 palm"},
{(const void*)w8872, "roadstop.js:123 come"},
{(const void*)w9072, "stationplays.js:127 function"},
{(const void*)w9142, "stationlife.js:106 back"},
{(const void*)w9402, "bodylight.js:11 blur"},
{(const void*)w9523, "shopwrecks.js:1 field"},
{(const void*)w9557, "shopthings.js:1 drainer"},
{(const void*)f9625, "roadage.js:72 put7"},
{(const void*)w9678, "roadage.js:137 bite"},
{(const void*)w9706, "cloudpaint.js:16 tileRow"},
{(const void*)w9736, "cloudpaint.js:147 fall"},
{(const void*)w9750, "cloudpaint.js:169 mam"},
{(const void*)g9788, "clouds.js:143 relight"}, {(const void*)w9788, "clouds.js:143 relight"},
{(const void*)w9824, "weather.js:129 low9"},
{(const void*)f9833, "weather.js:184 u"},
{(const void*)w9836, "weather.js:198 under"},
{(const void*)w9837, "weather.js:199 function"},
{(const void*)w9877, "wild.js:70 tiles"},
{(const void*)w9882, "wild.js:77 h"},
{(const void*)f9922, "wild.js:145 xAt"},
{(const void*)w9952, "weatherview.js:67 fronts"},
{(const void*)w10059, "shopthings.js:106 function"},
{(const void*)w10167, "roaddust.js:6 function"},
{(const void*)w10319, "roadview.js:182 frac_"},
{(const void*)w10368, "alpssights.js:74 engadinvillage"},
{(const void*)w10473, "alpsland.js:32 has"},
{(const void*)w10518, "alpsregions.js:41 function"},
{(const void*)w10619, "nevadaview.js:15 box"},
{(const void*)w10642, "nevadaview.js:42 sage"},
{(const void*)w10646, "nevadaview.js:42 paloverde"},
{(const void*)f10689, "nevadaview.js:228 col"},
{(const void*)w10704, "nevadaview.js:250 cowboy"},
{(const void*)f11097, "nevadalittles.js:75 h4"},
{(const void*)w11114, "nevadalittles.js:97 lemonade"},
{(const void*)w11136, "nevadalittles.js:123 sheepdrive"},
{(const void*)w11183, "nevadalittles.js:175 horses"},
{(const void*)w11199, "nevadacity.js:8 cars3"},
{(const void*)w11282, "africaplants.js:5 lobe"},
{(const void*)w11382, "africalittles.js:38 function"},
{(const void*)w11443, "africalittles.js:83 function"},
{(const void*)w11481, "africaview.js:30 waterhole"},
{(const void*)w11498, "africaview.js:41 gate"},
{(const void*)w11511, "africaview.js:55 bathing"},
{(const void*)w11692, "asiaview.js:47 jungle"},
{(const void*)w11785, "asiaview.js:309 stool"},
{(const void*)w11808, "asiaview.js:345 kite"},
{(const void*)w11917, "asiaplaces.js:201 function"},
{(const void*)w11955, "asiaplaces.js:250 noviceride"},
{(const void*)w11963, "africaplaces.js:7 flip"},
{(const void*)f11992, "africaplaces.js:128 u"},
{(const void*)w12062, "africaplaces.js:209 runners"},
{(const void*)w12152, "asiabazaar.js:8 sit"},
{(const void*)w12159, "asiabazaar.js:11 cart"},
{(const void*)w12187, "asiabazaar.js:35 bikes"},
{(const void*)w12299, "floridaview.js:30 soft4"},
{(const void*)w12322, "floridaview.js:137 pier"},
{(const void*)w12344, "floridaview.js:167 function"},
{(const void*)w12350, "floridaview.js:176 biglobster"},
{(const void*)w12395, "floridaview.js:229 function"},
{(const void*)w12435, "floridaview.js:271 gatoreyes"},
{(const void*)w12551, "floridaplaces.js:194 function"},
{(const void*)w12652, "floridaplaces.js:300 B6"},
{(const void*)f13046, "moonlockview.js:28 r"},
{(const void*)w13065, "moonlockview.js:118 height"},
{(const void*)w13097, "moonsights.js:52 cablelayer"},
{(const void*)w13237, "japankit.js:15 himawari"},
{(const void*)w13242, "japankit.js:16 susuki"},
{(const void*)w13330, "japantokyo.js:25 can3"},
{(const void*)w13396, "japansights.js:62 bath2"},
{(const void*)w13401, "japanplaces.js:18 grove"},
{(const void*)w13426, "japanplaces.js:41 waterfall"},
{(const void*)w13511, "japanlittles.js:40 rail"},
{(const void*)w13512, "japanlittles.js:40 spa"},
{(const void*)w13708, "track.js:41 atanh"},
{(const void*)w13841, "roofs.js:103 function"},
{(const void*)w13868, "rails.js:19 function"},
{(const void*)w14015, "sites.js:140 straw"},
{(const void*)w14116, "backs.js:8 asia"},
{(const void*)w14129, "close.js:16 flower"},
{(const void*)f14137, "close.js:19 see3"}, {(const void*)w14137, "close.js:19 see3"},
{(const void*)w14234, "moon.js:91 function"},
{(const void*)w14254, "moon.js:112 function"},
{(const void*)f14292, "moon.js:139 o"}, {(const void*)w14292, "moon.js:139 o"},
{(const void*)w14302, "moon.js:150 ground"},
{(const void*)w14320, "moon.js:155 function"},
{(const void*)w14329, "moon.js:157 function"},
{(const void*)w14339, "moon.js:158 function"},
{(const void*)w14364, "moon.js:166 pond"},
{(const void*)f14418, "moon.js:235 plate6"},
{(const void*)w14577, "scene.js:12 mixc11"},
{(const void*)w14596, "scene.js:46 left0"},
{(const void*)w14611, "scene.js:68 yields"},
{(const void*)w14698, "scene.js:172 function"},
{(const void*)w14745, "scene.js:214 structures"},
{(const void*)w14852, "scene.js:332 along"},
{(const void*)w14855, "scene.js:338 at15"},
{(const void*)w14860, "scene.js:351 sunned"},
{(const void*)w14914, "sky.js:37 tend"},
{(const void*)w14978, "solid.js:156 stand6"},
{(const void*)w15014, "traffic.js:82 lid"},
{(const void*)w15023, "traffic.js:97 nose"},
{(const void*)w15141, "traffic.js:294 function"},
{(const void*)w15166, "traffic.js:355 lid"},
{(const void*)w15212, "traffic.js:435 function"},
{(const void*)w15213, "traffic.js:436 nose"},
{(const void*)w15216, "traffic.js:445 stacks"},
{(const void*)w15233, "traffic.js:470 function"},
{(const void*)w15249, "traffic.js:500 first"},
{(const void*)w15254, "traffic.js:504 function"},
{(const void*)w15413, "eight.js:351 bonnet"},
{(const void*)w15552, "young.js:685 draw"},
{(const void*)w15571, "street.js:11 band5"},
{(const void*)w15575, "street.js:18 bars3"},
{(const void*)f15728, "cars3.js:56 T5"},
{(const void*)w15830, "groupc.js:13 function"},
{(const void*)w15913, "hoods.js:97 draw"},
{(const void*)w15931, "out.js:6 sub"},
{(const void*)f15946, "out.js:18 s2"},
{(const void*)w15958, "out.js:29 function"},
{(const void*)w16012, "maker.js:38 car"},
{(const void*)w16123, "moonview.js:99 veils"},
{(const void*)w16399, "young.js:21 door"},
{(const void*)w16446, "icons.js:16 door"},
{(const void*)w16529, "cab.js:74 function"},
{(const void*)f16541, "glass.js:19 all6"},
{(const void*)w16556, "heat.js:4 grain"},
{(const void*)w16734, "scene.js:622 arm"},
{(const void*)w16745, "scene.js:639 function"},
{(const void*)w16785, "crash.js:86 marks"},
{(const void*)w16929, "profile.js:18 copy"},
{(const void*)w16935, "names.js:6 called"},
{(const void*)w16952, "garage.js:38 function"},
{(const void*)f16980, "garage.js:75 n3"},
{(const void*)w17204, "surroundlife.js:104 function"},
{(const void*)w17217, "surroundlife.js:118 function"},
{(const void*)w17237, "surroundlife.js:140 function"},
{(const void*)w17379, "surround.js:78 function"},
{(const void*)w17429, "surround.js:131 function"},
{(const void*)w17458, "surround.js:161 function"},
{(const void*)f17637, "station.js:162 G17"},
{(const void*)w17836, "stage.js:75 function"},
{(const void*)w17850, "stage.js:110 stand"},
{(const void*)w17851, "stage.js:114 screen"},
{(const void*)w17916, "venue.js:61 lay"},
{(const void*)w17972, "venue.js:143 storeys"},
{(const void*)w18008, "venue.js:182 text"},
{(const void*)w18064, "tour.js:32 save"},
{(const void*)w18085, "tour.js:65 function"},
{(const void*)w18110, "tour.js:121 guide"},
{(const void*)w18250, "pad.js:11 codes"},
{(const void*)w18294, "rumble.js:17 beat3"},
{(const void*)w18472, "story.js:318 ask"},
{(const void*)w18476, "story.js:322 none"},
{(const void*)w18740, "career.js:406 function"},
{(const void*)w18760, "career.js:457 rounds"},
{(const void*)w18800, "career.js:492 title"},
{(const void*)w18808, "career.js:494 text"},
{(const void*)w18838, "career.js:501 b"},
{(const void*)w18874, "career.js:555 function"},
{(const void*)w18955, "career.js:638 fits"},
{(const void*)w18966, "career.js:647 net3"},
{(const void*)w18977, "career.js:670 carOf"},
{(const void*)w19053, "career.js:967 function"},
{(const void*)w19128, "career.js:1023 function"},
{(const void*)w19166, "career.js:1048 function"},
{(const void*)w19208, "careerrun.js:48 asks"},
{(const void*)w19299, "shoprudy.js:74 function"},
{(const void*)w19343, "shopmarta.js:38 function"},
{(const void*)w19389, "shopollie.js:1 act"},
{(const void*)w19456, "shopollie.js:84 lift4"},
{(const void*)w19486, "shopollie.js:107 function"},
{(const void*)w19500, "shopollie.js:115 block5"},
{(const void*)w19539, "shopollie.js:180 function"},
{(const void*)w19625, "shopdrive.js:25 key5"},
{(const void*)w19658, "shopdrive.js:70 state2"},
{(const void*)w19743, "shophome.js:122 function"},
{(const void*)w19796, "shophome.js:146 function"},
{(const void*)w19825, "shopshed.js:52 function"},
{(const void*)f19858, "shopshed.js:88 tyre2"},
{(const void*)w19868, "shopshed.js:101 function"},
{(const void*)w19893, "shopshed.js:115 truth"},
{(const void*)w19988, "shoplife.js:23 function"},
{(const void*)w20101, "shopvoice.js:28 echoOf"},
{(const void*)w20167, "shopsound.js:66 function"},
{(const void*)w20202, "shop.js:51 ctx"},
{(const void*)w20254, "shop.js:97 function"},
{(const void*)w20455, "firstplaces.js:18 tree5"},
{(const void*)w20489, "firstplaces.js:93 function"},
{(const void*)w20508, "firstplaces.js:119 lamps"},
{(const void*)w20654, "firstevening.js:189 P15"},
{(const void*)w20757, "lastweek.js:79 function"},
{(const void*)w20765, "lastweek.js:92 function"},
{(const void*)w20904, "weekcard.js:147 live"},
{(const void*)w20968, "weekcard.js:189 function"},
{(const void*)w21010, "storyart.js:23 cloud"},
{(const void*)w21170, "storyart.js:131 back"},
{(const void*)w21312, "storyart.js:198 what"},
{(const void*)w21455, "storyview.js:64 count"},
{(const void*)w21472, "careerview.js:63 sum4"},
{(const void*)w21540, "careerview.js:146 function"},
{(const void*)w21557, "careerview.js:168 deal"},
{(const void*)w21594, "careerview.js:199 function"},
{(const void*)w21691, "main.js:38 under13"},
{(const void*)w21776, "main.js:259 hand6"},
{(const void*)w21819, "main.js:288 walks"},
{(const void*)w21899, "main.js:361 function"},
{(const void*)w21907, "main.js:367 function"},
{(const void*)w22094, "main.js:502 function"},
{(const void*)w22105, "main.js:504 function"},
{(const void*)f22135, "main.js:667 ask2"}, {(const void*)w22135, "main.js:667 ask2"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
