#include "game.hpp"
// headMesh 19914
Value f208(Value J4_10178, Value face7_10179, Value o_10180) { Globals& G = *now_; if (missing(o_10180)) o_10180 = Value(object()); 
Value a2_10181 = ({ Value t2873 = get(J4_10178, NM(256), SITE(1362)); add(t2873, Value(({ Value t2872 = ({ const Value t2871 = ({ Value t2869; t2869 = ({ const Value t2870 = get(J4_10178, NM(103), SITE(1363)); if (t2870.none()) goto L2868; get(t2870, NM(278), SITE(1364)); }); L2868: t2869; }); truthy(t2871) ? t2871 : Value(0.0); }); (num(t2872) * G.rad2_625); }))); }); double ca_10182 = std::cos(num(a2_10181)); double sa_10183 = std::sin(num(a2_10181)); Value M7_10184 = Value(function(w209, "M7", 1, {J4_10178, Value(ca_10182), Value(sa_10183)}, 2));

Value A3_10187 = row({0.0, 25.0, 50.0, 72.0, 95.0, 120.0, 150.0, 180.0, 210.0, 240.0, 265.0, 288.0, 310.0, 335.0});
if (equal(get(o_10180, NM(297), SITE(1365)), Value(2.0))) {
(void)({ Value t2874 = listed({Value(13.6), Value(13.4), Value(11.8)}); Value t2875 = listed({Value(0.6), Value(0.0), Value(0.0)}); Value t2876 = row({-90.0, -58.0, -36.0, -14.0, 6.0, 24.0, 48.0, 70.0, 90.0}); f211(t2874, t2875, t2876, A3_10187, Value(function(w213, "", 2, {}, 2)), undefined, o_10180, M7_10184, face7_10179, J4_10178, ca_10182, sa_10183); });
} else {
{
(void)({ Value t2877 = listed({Value(9.4), Value(11.6), Value(7.6)}); Value t2878 = listed({Value(0.0), Value(0.0), Value(0.0)}); Value t2879 = listed({Value((-90.0)), Value((-55.0)), Value((-30.0)), Value((-8.0)), Value(10.0), Value(30.0), Value(55.0), Value(90.0)}); f211(t2877, t2878, t2879, A3_10187, Value(function(w214, "", 2, {}, 2)), undefined, o_10180, M7_10184, face7_10179, J4_10178, ca_10182, sa_10183); });
if (equal(get(o_10180, NM(297), SITE(1366)), Value(1.0))) {
(void)({ Value t2880 = listed({Value(12.6), Value(12.4), Value(10.8)}); Value t2881 = listed({Value((-0.6)), Value(1.6), Value(0.0)}); Value t2882 = listed({Value((-30.0)), Value((-8.0)), Value(12.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2883 = Value(function(w215, "", 0, {}, 2)); f211(t2880, t2881, t2882, A3_10187, t2883, Value(function(w216, "", 2, {}, 2)), o_10180, M7_10184, face7_10179, J4_10178, ca_10182, sa_10183); });
} else {
(void)({ Value t2884 = listed({Value(10.6), Value(11.6), Value(8.6)}); Value t2885 = listed({Value((-0.9)), Value(0.9), Value(0.0)}); Value t2886 = listed({Value((-38.0)), Value((-8.0)), Value(14.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2887 = Value(function(w217, "", 0, {}, 2)); f211(t2884, t2885, t2886, A3_10187, t2887, Value(function(w218, "", 2, {}, 2)), o_10180, M7_10184, face7_10179, J4_10178, ca_10182, sa_10183); });
}
}
}
if (truthy(get(o_10180, NM(298), SITE(1367)))) {
{
Value l_10221 = ({ const Value t2888 = listed({listed({Value(9.0), Value(10.0), Value((-9.0))}), listed({Value(9.0), Value(10.0), Value(9.0)}), listed({Value(24.0), Value(9.0), Value(7.0)}), listed({Value(24.0), Value(9.0), Value((-7.0))})}); ({ const Value t2889[] = {M7_10184}; invoke(t2888, NM(16), SITE(1368), t2889, uint32_t(1)); }); }); Value n3_10222 = f210(listed({Value(0.0), Value(1.0), Value(0.0)}), ca_10182, sa_10183); Value d_10223 = ({ const Value t2890 = n3_10222; ({ const Value t2891[] = {Value(function(w219, "", 1, {}, 2))}; invoke(t2890, NM(16), SITE(1369), t2891, uint32_t(1)); }); });
for (Walk t2892(listed({listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), n3_10222}), listed({listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}), d_10223})})); t2892.next();) { const Value t2893 = listOf(t2892.now()); Value q2_10225 = element(t2893, 0.0); Value w_10226 = element(t2893, 1.0);
{ double i_10227 = 0.0;
for (; (i_10227 < 6.0); (void)(i_10227 = (i_10227 + 3.0))) {
(void)({ const Value t2895[] = {element(l_10221, element(q2_10225, i_10227)), element(l_10221, element(q2_10225, (i_10227 + 1.0))), element(l_10221, element(q2_10225, (i_10227 + 2.0))), w_10226, w_10226, w_10226, TX(206)}; call(face7_10179, undefined, t2895, uint32_t(7)); });
} }
}
}
}
return undefined;
}
// wall6 20148
Value f223(double dx_10259, double dy_10260, Value f3_10261, double v_10262, Value c2_10234, Value A3_10236, Value q2_10235) { if (missing(v_10262)) v_10262 = 1.0; 
(void)({ const Value t3053 = c2_10234; invoke(t3053, NM(35), SITE(1468), nullptr, uint32_t(0)); });
(void)({ const double t3054 = (num(A3_10236) * v_10262); set(c2_10234, NM(30), Value(t3054), SITE(1469)); t3054; });
(void)({ const Value t3055 = c2_10234; ({ const Value t3056[] = {Value(dx_10259), Value(dy_10260)}; invoke(t3055, NM(187), SITE(1470), t3056, uint32_t(2)); }); });
(void)({ const Value t3057 = f3_10261; set(c2_10234, NM(27), t3057, SITE(1471)); t3057; });
(void)({ const Value t3058 = c2_10234; ({ const Value t3059[] = {get(q2_10235, NM(171), SITE(1472)), TX(194)}; invoke(t3058, NM(204), SITE(1473), t3059, uint32_t(2)); }); });
(void)({ const Value t3060 = c2_10234; invoke(t3060, NM(40), SITE(1474), nullptr, uint32_t(0)); });
return undefined;
}
// function 37937
Value w413(const Call& c) { (void)c; Value self = c.self;  Box* cur_11379 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_11378 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_11377 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_11488 = c[0]; Value y_11489 = c[1]; Value r4_11490 = c[2]; Value s2_11491 = c[3]; Value t_11492 = c[4]; Value a2_11493 = c[5]; Value b_11494 = c[6]; Value q2_11495 = c[7]; 
double d_11496 = (num(b_11494) - num(a2_11493));
if (truthy(({ const Value t6054 = q2_11495; !truthy(t6054) ? t6054 : Value((d_11496 > 0.0)); }))) {
(void)(d_11496 = (d_11496 - (2.0 * M_PI)));
}
if ((!truthy(q2_11495) && (d_11496 < 0.0))) {
(void)(d_11496 = (d_11496 + (2.0 * M_PI)));
}
if ((std::fabs(d_11496) > (2.0 * M_PI))) {
(void)(d_11496 = (2.0 * M_PI));
}
double N8_11497 = Jmax(3.0, std::ceil((std::fabs(d_11496) / 0.5))); double ct_11498 = std::cos(num(t_11492)); double st6_11499 = std::sin(num(t_11492));
if (!truthy(cur_11379->v)) {
(void)({ const Value t6055 = subs_11378->v; ({ const Value t6056[] = {(cur_11379->v = Value(array()))}; invoke(t6055, NM(2), SITE(3654), t6056, uint32_t(1)); }); });
}
{ double i_11500 = 0.0;
for (; (i_11500 <= N8_11497); (i_11500 = (i_11500 + 1.0))) {
{
Value e_11501 = add(a2_11493, Value((({ double t6058 = d_11496; (t6058 * i_11500); }) / N8_11497))); double u_11502 = (num(r4_11490) * std::cos(num(e_11501))); double v_11503 = (num(s2_11491) * std::sin(num(e_11501)));
(void)({ double t6059 = (num(add(x_11488, Value((u_11502 * ct_11498)))) - (v_11503 * st6_11499)); f394(self, Value(t6059), add(add(y_11489, Value((u_11502 * st6_11499))), Value((v_11503 * ct_11498))), Value(1.0), cur_11379, subs_11378, M7_11377); });
}
} }
if ((less(r4_11490, Value(0.0), 1) && (std::fabs(d_11496) > 6.2))) {
(void)({ const double t6060 = 1.0; set(cur_11379->v, NM(349), Value(t6060), SITE(3655)); t6060; });
}
return undefined;
}
// Y 41842
double f545(double b_12607, Value y_12584, Value m3_12585) { 
return (num(y_12584) - (b_12607 * num(m3_12585)));
}
// raceBends 47490
Value w604(const Call& c) { Globals& G = *now_; (void)c;     Value d_13093 = c[0]; const Value t9393 = c[1]; needObject(t9393); Value L5_13094 = get(t9393, NM(207), SITE(5744)); Value turn8_13095 = get(t9393, NM(610), SITE(5745)); Value R6_13096 = get(t9393, NM(329), SITE(5746)); Value items_13097 = get(t9393, NM(637), SITE(5747)); 
Value F6_13098 = ({ Value t9395 = G.FEEL_1402; element(t9395, ({ const Value t9394[] = {R6_13096}; call(G.feelOf_1404, undefined, t9394, uint32_t(1)); })); }); Value arcs_13099 = Value(array()); Value calm2_13100 = ({ const Value t9398 = ({ const Value t9396 = items_13097; ({ const Value t9397[] = {Value(function(w605, "", 1, {}, 2))}; invoke(t9396, NM(70), SITE(5748), t9397, uint32_t(1)); }); }); ({ const Value t9399[] = {Value(function(w606, "", 1, {}, 2))}; invoke(t9398, NM(16), SITE(5749), t9399, uint32_t(1)); }); }); double stop2_13101 = (num(L5_13094) - 760.0);
Box* x_13102 = box(({ const Value t9400 = d_13093; ({ const Value t9401[] = {Value(140.0), Value(420.0)}; invoke(t9400, NM(638), SITE(5750), t9401, uint32_t(2)); }); })); Box* psi_13103 = box(Value(0.0)); Box* side8_13104 = box(({ const Value t9402 = d_13093; invoke(t9402, NM(626), SITE(5751), nullptr, uint32_t(0)); })); Box* over25_13105 = box(Value(false));


Value PLAY3_13111 = made(SHAPE(87), {Value(function(w614, "sweep", 0, {F6_13098, d_13093, Value(reinterpret_cast<uint64_t>(side8_13104), 0), Value(reinterpret_cast<uint64_t>(x_13102), 0), Value(stop2_13101), Value(reinterpret_cast<uint64_t>(over25_13105), 0), arcs_13099, Value(reinterpret_cast<uint64_t>(psi_13103), 0), L5_13094, turn8_13095, calm2_13100}, 0)), Value(function(w615, "hard", 0, {F6_13098, d_13093, Value(reinterpret_cast<uint64_t>(x_13102), 0), Value(reinterpret_cast<uint64_t>(side8_13104), 0), Value(stop2_13101), Value(reinterpret_cast<uint64_t>(over25_13105), 0), arcs_13099, Value(reinterpret_cast<uint64_t>(psi_13103), 0), L5_13094, turn8_13095, calm2_13100}, 0)), Value(function(w616, "ess", 0, {d_13093, Value(reinterpret_cast<uint64_t>(over25_13105), 0), F6_13098, Value(reinterpret_cast<uint64_t>(x_13102), 0), Value(reinterpret_cast<uint64_t>(side8_13104), 0), Value(stop2_13101), arcs_13099, Value(reinterpret_cast<uint64_t>(psi_13103), 0), L5_13094, turn8_13095, calm2_13100}, 0)), Value(function(w617, "pair", 0, {F6_13098, Value(reinterpret_cast<uint64_t>(over25_13105), 0), d_13093, Value(reinterpret_cast<uint64_t>(side8_13104), 0), Value(reinterpret_cast<uint64_t>(x_13102), 0), Value(stop2_13101), arcs_13099, Value(reinterpret_cast<uint64_t>(psi_13103), 0), L5_13094, turn8_13095, calm2_13100}, 0))});
{ double n3_13143 = 0.0;
for (; ((n3_13143 < 400.0) && !truthy(over25_13105->v)); (n3_13143 = (n3_13143 + 1.0))) {
(void)({ const Value t9404 = PLAY3_13111; const Value t9405 = element(t9404, ({ Value t9410 = (equal(F6_13098, get(G.FEEL_1402, NM(643), SITE(5754))) ? listed({TX(588), TX(589), TX(590), TX(588)}) : listed({TX(588), TX(590), TX(589), (truthy(({ const Value t9408 = d_13093; ({ const Value t9409[] = {Value(0.4)}; invoke(t9408, NM(642), SITE(5753), t9409, uint32_t(1)); }); })) ? TX(591) : (truthy(({ const Value t9406 = d_13093; ({ const Value t9407[] = {Value(0.5)}; invoke(t9406, NM(642), SITE(5752), t9407, uint32_t(1)); }); })) ? TX(590) : TX(588)))})); element(t9410, Jmod(n3_13143, 4.0)); })); call(t9405, t9404, nullptr, uint32_t(0)); });
} }
double from4_13112 = ({ Value t9416 = (truthy(lengthOf(arcs_13099, SITE(5759))) ? add(({ Value t9415 = get(({ const Value t9411 = arcs_13099; ({ const Value t9412[] = {Value((-1.0))}; invoke(t9411, NM(81), SITE(5755), t9412, uint32_t(1)); }); }), NM(7), SITE(5756)); add(t9415, get(({ const Value t9413 = arcs_13099; ({ const Value t9414[] = {Value((-1.0))}; invoke(t9413, NM(81), SITE(5757), t9414, uint32_t(1)); }); }), NM(85), SITE(5758))); }), Value(20.0)) : Value(200.0)); Jmax(num(t9416), (num(L5_13094) - 1100.0)); }); double len3_13113 = ((num(L5_13094) - from4_13112) - 100.0); double ramp_13114 = Jmin(200.0, (len3_13113 / 4.0)); double last4_13115 = ((num(turn8_13095) - num(psi_13103->v)) / (len3_13113 - ramp_13114));
(void)({ const Value t9417 = arcs_13099; ({ const Value t9418[] = {made(SHAPE(88), {Value(from4_13112), Value(len3_13113), Value(ramp_13114), Value(last4_13115), psi_13103->v, Value(std::fabs((1.0 / ({ const double t9419 = last4_13115; truthy(t9419) ? t9419 : 1e-9; }))))})}; invoke(t9417, NM(2), SITE(5760), t9418, uint32_t(1)); }); });
return arcs_13099;
}
// put7 47829
Value f642(Value kind4_13401, Value x2_13402, Value o_13403, Value c2_13222, Value items_13265) { if (missing(o_13403)) o_13403 = Value(object()); 
Value it_13404 = ({ Obj* t10085 = object(4); t10085->put(NM(83), kind4_13401); t10085->put(NM(103), add(get(c2_13222, NM(461), SITE(6147)), x2_13402)); t10085->put(NM(7), x2_13402); copyInto(t10085, o_13403); Value{t10085}; });
(void)({ const Value t10086 = items_13265; ({ const Value t10087[] = {it_13404}; invoke(t10086, NM(2), SITE(6148), t10087, uint32_t(1)); }); });
return it_13404;
}
Value w642(const Call& c) { (void)c; const Value c2_13222 = c.fn->held_()[0]; const Value items_13265 = c.fn->held_()[1]; return Value(f642(c[0], c[1], c[2], c2_13222, items_13265)); }
// function 47934
Value w669(const Call& c) { (void)c;   Box* x2_13458 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13478 = c[0]; 
return Value((std::fabs(({ Value t10179 = element(q2_13478, 1.0); (num(t10179) - num(x2_13458->v)); })) < 150.0));
}
// function 47981
Value w675(const Call& c) { (void)c;   const Value out10_13229 = c.fn->held_()[0]; const Value L5_13226 = c.fn->held_()[1]; const Value zones_13282 = c.fn->held_()[2];  Value q2_13502 = c[0]; Value i_13503 = c[1]; 
if ((equal(get(q2_13502, NM(91), SITE(6221)), TX(613)) || equal(get(q2_13502, NM(91), SITE(6222)), TX(42)))) {
(void)({ Value t10192 = get(q2_13502, NM(7), SITE(6223)); f674(t10192, ({ const Value t10191 = ({ Value t10188; t10188 = ({ const Value t10190 = ({ Value t10189 = get(out10_13229, NM(703), SITE(6224)); element(t10189, add(i_13503, Value(1.0))); }); if (t10190.none()) goto L10187; get(t10190, NM(7), SITE(6225)); }); L10187: t10188; }); !t10191.none() ? t10191 : L5_13226; }), 80.0, zones_13282); });
}
return undefined;
}
// at19 48161
Value f692(Value s2_13555, Value t_13556, Box* find2_13194, Box* sky3_13209, Box* windAt_13212, Box* land3_13155, Box* self2_13220, Box* here3_13193, Box* seed2_13153, Box* of4_13208, Box* day0_13161, Box* journeys9_13163, Box* JOURNEYS_13157, Box* N8_13171, Box* chapters_13165, Box* build9_13189, Box* blend4_13198, Box* REG_13156, Box* EDGE8_13197) { Globals& G = *now_; if (missing(t_13556)) t_13556 = Value(12.0); 
Value c2_13557 = f736(s2_13555, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189); double x_13558 = (num(s2_13555) - num(get(c2_13557, NM(461), SITE(6278)))); const Value t10249 = listOf(({ const Value t10247 = c2_13557; ({ const Value t10248[] = {Value(x_13558)}; invoke(t10247, NM(227), SITE(6279), t10248, uint32_t(1)); }); })); Value h4_13559 = element(t10249, 0.0); Value g_13560 = element(t10249, 1.0); Value bend22_13561 = element(t10249, 2.0); const Value t10252 = listOf(({ const Value t10250 = c2_13557; ({ const Value t10251[] = {Value(x_13558)}; invoke(t10250, NM(683), SITE(6280), t10251, uint32_t(1)); }); })); Value k_13562 = element(t10252, 0.0); Value psi_13563 = element(t10252, 1.0); Value w_13564 = f752(s2_13555, t_13556, seed2_13153, of4_13208, day0_13161, blend4_13198, REG_13156, find2_13194, EDGE8_13197, here3_13193, journeys9_13163, JOURNEYS_13157, N8_13171, chapters_13165, build9_13189); double T6_13565 = f756(s2_13555, h4_13559, t_13556, w_13564, day0_13161, of4_13208, land3_13155, blend4_13198, REG_13156, find2_13194, EDGE8_13197, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189); double p_13566 = f760(h4_13559); const Value t10253 = listOf(f761(s2_13555, t_13556, of4_13208, seed2_13153, blend4_13198, REG_13156, find2_13194, EDGE8_13197, here3_13193, journeys9_13163, JOURNEYS_13157, N8_13171, chapters_13165, build9_13189)); Value w10_13567 = element(t10253, 0.0); Value dir_13568 = element(t10253, 1.0); Value tun_13569 = f763(c2_13557, TX(61), s2_13555); Value top3_13570 = f737(get(c2_13557, NM(703), SITE(6281)), x_13558); bool snow2_13571 = (less(get(w_13564, NM(542), SITE(6282)), Value(0.0), 1) && (T6_13565 < 1.2));
Value o_13572 = made(SHAPE(109), {s2_13555, h4_13559, g_13560, bend22_13561, k_13562, psi_13563, get(c2_13557, NM(199), SITE(6283)), get(get(c2_13557, NM(329), SITE(6284)), NM(91), SITE(6285)), get(c2_13557, NM(671), SITE(6286)), get(f737(get(c2_13557, NM(712), SITE(6287)), x_13558), NM(296), SITE(6288)), (truthy(tun_13569) ? TX(43) : get(top3_13570, NM(91), SITE(6289))), ((!truthy(tun_13569) && equal(get(top3_13570, NM(93), SITE(6292)), TX(46))) ? Value((Jround((num(({ Value t10254 = get(c2_13557, NM(461), SITE(6290)); add(t10254, get(top3_13570, NM(7), SITE(6291))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_13569) ? TX(43) : ({ const Value t10255 = get(top3_13570, NM(93), SITE(6293)); truthy(t10255) ? t10255 : (equal(get(top3_13570, NM(91), SITE(6294)), TX(613)) ? TX(42) : TX(43)); })), get(top3_13570, NM(92), SITE(6295)), tun_13569, f763(c2_13557, TX(62), s2_13555), f763(c2_13557, TX(592), s2_13555), f763(c2_13557, TX(486), s2_13555), Value(T6_13565), Value(p_13566), Value((p_13566 / (287.05 * (T6_13565 + 273.15)))), (truthy(tun_13569) ? Value(0.0) : get(w_13564, NM(729), SITE(6296))), (truthy(tun_13569) ? Value(0.0) : get(w_13564, NM(542), SITE(6297))), Value(snow2_13571), get(w_13564, NM(551), SITE(6298)), get(w_13564, NM(612), SITE(6299)), Value((truthy(tun_13569) ? 0.0 : ({ double t10257 = ((-num(w10_13567)) * 0.72); (t10257 * std::cos(({ double t10256 = (num(dir_13568) - num(psi_13563)); (t10256 + G.PI2_1408); }))); }))), w10_13567, (snow2_13571 ? ({ const Value t10258[] = {Value(9000.0), Value(2600.0), get(w_13564, NM(542), SITE(6300))}; call(G.mix3_265, undefined, t10258, uint32_t(3)); }) : ({ const Value t10259[] = {Value((42000.0 * std::exp(({ double t10261 = ((-2.6) * num(get(w_13564, NM(612), SITE(6301)))); (t10261 * num(({ const Value t10260 = get(land3_13155->v, NM(731), SITE(6302)); !t10260.none() ? t10260 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_13564, NM(612), SITE(6303)))))), get(w_13564, NM(542), SITE(6304))}; call(G.mix3_265, undefined, t10259, uint32_t(3)); }))});
if (truthy(get(self2_13220->v, NM(732), SITE(6305)))) {
{
(void)({ const Value t10262 = get(w_13564, NM(542), SITE(6306)); set(o_13572, NM(733), t10262, SITE(6307)); t10262; });
(void)({ const Value t10263 = get(w_13564, NM(729), SITE(6308)); set(o_13572, NM(734), t10263, SITE(6309)); t10263; });
(void)({ const Value t10264 = self2_13220->v; ({ const Value t10265[] = {o_13572, s2_13555, t_13556}; invoke(t10264, NM(732), SITE(6310), t10265, uint32_t(3)); }); });
}
}
(void)({ Value t10267; t10267 = ({ const Value t10268 = land3_13155->v; const Value t10269 = get(t10268, NM(735), SITE(6311)); if (t10269.none()) goto L10266; ({ const Value t10270[] = {o_13572, self2_13220->v, s2_13555, t_13556}; call(t10269, t10268, t10270, uint32_t(4)); }); }); L10266: t10267; });
return o_13572;
}
Value w692(const Call& c) { (void)c; Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky3_13209 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_13212 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land3_13155 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_13220 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of4_13208 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_13161 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_13198 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE8_13197 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f692(c[0], c[1], find2_13194, sky3_13209, windAt_13212, land3_13155, self2_13220, here3_13193, seed2_13153, of4_13208, day0_13161, journeys9_13163, JOURNEYS_13157, N8_13171, chapters_13165, build9_13189, blend4_13198, REG_13156, EDGE8_13197)); }
// function 48219
Value w768(const Call& c) { (void)c;     Value p_13793 = c[0]; Value q2_13794 = c[1]; 
return Value(({ Value t10579 = get(p_13793, NM(103), SITE(6567)); (num(t10579) - num(get(q2_13794, NM(103), SITE(6568)))); }));
}
// sky 48242
Value w778(const Call& c) { (void)c;   const Value year_13162 = c.fn->held_()[0]; Box* day0_13161 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_13160 = num(c.fn->held_()[2]);  Value t_13822 = c[0]; 
return f779(year_13162, day0_13161->v, t_13822, lat2_13160, MISSING, MISSING);
}
// F6 48572
Value f799(Value s2_14007, Value C7_13998, Value sc_13986, Value out10_13988) { 
Value p_14008 = ({ const Value t10838 = C7_13998; ({ const Value t10839[] = {s2_14007}; invoke(t10838, NM(75), SITE(6733), t10839, uint32_t(1)); }); });
if (!truthy(p_14008)) {
(void)({ const Value t10840 = C7_13998; ({ const Value t10841[] = {s2_14007, (p_14008 = ({ const Value t10842 = sc_13986; ({ const Value t10843[] = {s2_14007, out10_13988}; invoke(t10842, NM(178), SITE(6734), t10843, uint32_t(2)); }); }))}; invoke(t10840, NM(76), SITE(6735), t10841, uint32_t(2)); }); });
}
return p_14008;
}
// inPool 56848
bool f956(Value p_15390, double x_15391, double y_15392, Value b_15393) { if (missing(b_15393)) b_15393 = get(p_15390, NM(129), SITE(8820)); 
if (truthy(({ const Value t13547 = get(p_15390, NM(460), SITE(8821)); !truthy(t13547) ? t13547 : Value(({ double t13546 = (x_15391 * Jsign(num(get(p_15390, NM(460), SITE(8822))))); (t13546 > std::fabs(num(get(p_15390, NM(460), SITE(8823))))); })); }))) {
return false;
}
Value s2_15394 = get(p_15390, NM(516), SITE(8824)); double X_15395 = ({ double t13548 = (x_15391 + (0.05 * std::sin(num(add(Value((y_15392 * 3.9)), s2_15394))))); (t13548 + (0.018 * std::sin((((y_15392 * 8.3) + (x_15391 * 5.0)) + (num(s2_15394) * 2.1))))); }); double Y_15396 = ({ double t13549 = (y_15392 + (0.09 * std::sin((((x_15391 * 4.6) + (y_15392 * 1.9)) + (num(s2_15394) * 1.3))))); (t13549 + (0.025 * std::sin(((x_15391 * 10.0) + (num(s2_15394) * 0.7))))); });
double f3_15397 = 0.0;
{ double j_15398 = 0.0;
for (; (j_15398 < 16.0); (void)(j_15398 = (j_15398 + 4.0))) {
{
double u_15399 = ({ double t13551 = (X_15395 - num(element(b_15393, j_15398))); (t13551 / num(element(b_15393, (j_15398 + 2.0)))); }); double v_15400 = ({ double t13552 = (Y_15396 - num(element(b_15393, (j_15398 + 1.0)))); (t13552 / num(element(b_15393, (j_15398 + 3.0)))); }); double q2_15401 = (1.0 - (((u_15399 * u_15399) + (v_15400 * v_15400)) * 0.25));
if ((q2_15401 > 0.0)) {
(void)(f3_15397 = (f3_15397 + (q2_15401 * q2_15401)));
}
}
} }
return (f3_15397 > 0.5625);
}
// layout 61715
Value f1187(Value R6_16623, Value seed2_16624) { Globals& G = *now_; if (missing(seed2_16624)) seed2_16624 = Value(1.0); 
if (truthy(get(R6_16623, NM(142), SITE(11631)))) {
return get(R6_16623, NM(142), SITE(11632));
}
const Value t18335 = listOf(get(R6_16623, NM(1083), SITE(11633))); Value dx_16625 = element(t18335, 0.0); Value dw_16626 = element(t18335, 1.0); Value D11_16627 = add(dx_16625, Value((num(dw_16626) / 2.0))); Value L5_16629 = f1188((-1.0), R6_16623, D11_16627); Value Q6_16630 = f1188(1.0, R6_16623, D11_16627); bool big4_16631 = less(({ const Value t18336[] = {L5_16629, Q6_16630}; call(G.max7_2072, undefined, t18336, uint32_t(2)); }), Value(8.5), 1); Value s2_16632 = ({ const Value t18338 = get(R6_16623, NM(271), SITE(11634)); truthy(t18338) ? t18338 : Value((big4_16631 ? (less(L5_16629, Q6_16630, 1) ? (-1.0) : 1.0) : (less(({ const Value t18337[] = {seed2_16624, Value(5.0)}; call(G.hash2_2081, undefined, t18337, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_16633 = (-num(s2_16632)); Value own9_16634 = (less(s2_16632, Value(0.0), 0) ? L5_16629 : Q6_16630); Value other2_16635 = (less(s2_16632, Value(0.0), 0) ? Q6_16630 : L5_16629);
Value p_16636 = made(SHAPE(171), {D11_16627, s2_16632, add(D11_16627, Value((num(s2_16632) * num(({ const Value t18339[] = {Value((num(own9_16634) - 1.7)), Value((big4_16631 ? 3.3 : 2.9))}; call(G.min7_2071, undefined, t18339, uint32_t(2)); })))))});
(void)({ const double t18341 = ({ Value t18340 = get(p_16636, NM(811), SITE(11635)); (num(t18340) - (num(s2_16632) * 0.95)); }); set(p_16636, NM(1085), Value(t18341), SITE(11636)); t18341; });
(void)({ const Value t18343 = ({ Value t18342 = get(p_16636, NM(811), SITE(11637)); add(t18342, Value((num(s2_16632) * 0.92))); }); set(p_16636, NM(1086), t18343, SITE(11638)); t18343; });
Value G23_16637 = (big4_16631 ? listed({({ Value t18344 = get(p_16636, NM(811), SITE(11639)); add(t18344, Value((num(s2_16632) * 2.6))); }), ({ Value t18348 = get(p_16636, NM(811), SITE(11640)); add(t18348, Value((num(s2_16632) * num(({ const Value t18345[] = {Value(({ double t18347 = (num(own9_16634) - 1.2); (t18347 - num(({ const Value t18346[] = {Value((num(get(p_16636, NM(811), SITE(11641))) - num(D11_16627)))}; call(G.abs6_2073, undefined, t18346, uint32_t(1)); }))); })), Value(7.0)}; call(G.min7_2071, undefined, t18345, uint32_t(2)); }))))); })}) : (less(other2_16635, Value(5.0), 1) ? listed({add(D11_16627, Value((o_16633 * 1.5))), add(D11_16627, Value((o_16633 * (num(other2_16635) - 2.2))))}) : null));
(void)({ const Value t18354 = (truthy(({ const Value t18353 = G23_16637; !truthy(t18353) ? t18353 : Value(less(({ const Value t18351[] = {Value(({ Value t18352 = element(G23_16637, 1.0); (num(t18352) - num(element(G23_16637, 0.0))); }))}; call(G.abs6_2073, undefined, t18351, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t18349 = array(1); spread(t18349, G23_16637); const Value t18349r = call(G.min7_2071, undefined, t18349->a, uint32_t(t18349->n)); keep(t18349); t18349r; }), ({ Arr* t18350 = array(1); spread(t18350, G23_16637); const Value t18350r = call(G.max7_2072, undefined, t18350->a, uint32_t(t18350->n)); keep(t18350); t18350r; })}) : null); set(p_16636, NM(678), t18354, SITE(11642)); t18354; });
(void)({ const Value t18355 = (less(other2_16635, Value(2.6), 1) ? add(D11_16627, Value((o_16633 * (num(other2_16635) - 1.15)))) : null); set(p_16636, NM(807), t18355, SITE(11643)); t18355; });
(void)({ const Value t18356 = Value(array()); set(p_16636, NM(1087), t18356, SITE(11644)); t18356; });
Value x_16638 = add(get(R6_16623, NM(60), SITE(11645)), Value(0.15)); double n3_16639 = 0.0;

while (({ Value t18357 = x_16638; less(t18357, Value((num(get(R6_16623, NM(129), SITE(11646))) - 0.8)), 0); })) {
{
Value w_16649 = ({ const Value t18358[] = {Value(({ double t18359 = (num(get(R6_16623, NM(129), SITE(11647))) - 0.1); (t18359 - num(x_16638)); })), Value((1.25 + (0.3 * num(({ const Value t18360[] = {seed2_16624, Value(11.0), Value(n3_16639)}; call(G.hash2_2081, undefined, t18360, uint32_t(3)); })))))}; call(G.min7_2071, undefined, t18358, uint32_t(2)); }); Value m3_16650 = ({ Value t18361 = x_16638; add(t18361, Value((num(w_16649) / 2.0))); }); Value k_16651 = (f1189(m3_16650, 1.1, p_16636) ? TX(1092) : (less(({ const Value t18364[] = {seed2_16624, Value(12.0), Value(n3_16639)}; call(G.hash2_2081, undefined, t18364, uint32_t(3)); }), Value(0.26), 0) ? TX(77) : (less(({ const Value t18363[] = {seed2_16624, Value(13.0), Value(n3_16639)}; call(G.hash2_2081, undefined, t18363, uint32_t(3)); }), Value(0.16), 0) ? TX(1093) : (less(({ const Value t18362[] = {seed2_16624, Value(14.0), Value(n3_16639)}; call(G.hash2_2081, undefined, t18362, uint32_t(3)); }), Value(0.14), 0) ? TX(1094) : TX(567)))));
(void)({ const Value t18365 = get(p_16636, NM(1087), SITE(11648)); ({ const Value t18366[] = {made(SHAPE(172), {x_16638, w_16649, k_16651, Value(n3_16639)})}; invoke(t18365, NM(2), SITE(11649), t18366, uint32_t(1)); }); });
(void)(x_16638 = ({ Value t18367 = x_16638; add(t18367, add(w_16649, Value(0.04))); }));
(n3_16639 = (n3_16639 + 1.0));
}
}
Value free4_16641 = ({ const Value t18368 = get(p_16636, NM(1087), SITE(11650)); ({ const Value t18369[] = {Value(function(w1190, "", 1, {}, 2))}; invoke(t18368, NM(70), SITE(11651), t18369, uint32_t(1)); }); }); Value far8_16642 = ({ const Value t18370 = free4_16641; ({ const Value t18371[] = {Value(function(w1191, "", 2, {D11_16627}, 2)), null}; invoke(t18370, NM(132), SITE(11652), t18371, uint32_t(2)); }); });
if (truthy(({ const Value t18372 = far8_16642; !truthy(t18372) ? t18372 : Value(less(lengthOf(free4_16641, SITE(11653)), Value(3.0), 1)); }))) {
(void)({ const Value t18373 = TX(1095); set(far8_16642, NM(152), t18373, SITE(11654)); t18373; });
}
{
double one11_16655 = 0.0;
for (Walk t18374(get(p_16636, NM(1087), SITE(11655))); t18374.next();) { Value u_16656 = t18374.now();
if (truthy(({ const bool t18376 = equal(get(u_16656, NM(152), SITE(11656)), TX(1093)); !t18376 ? Value(t18376) : Value(({ const double t18375 = one11_16655; one11_16655 = (t18375 + 1.0); t18375; })); }))) {
(void)({ const Value t18377 = TX(567); set(u_16656, NM(152), t18377, SITE(11657)); t18377; });
}
}
}
for (Walk t18378(listed({TX(77), TX(1093)})); t18378.next();) { Value k_16657 = t18378.now();
if ((less(lengthOf(free4_16641, SITE(11658)), Value(4.0), 1) && !truthy(({ const Value t18379 = free4_16641; ({ const Value t18380[] = {Value(function(w1192, "", 1, {k_16657}, 2))}; invoke(t18379, NM(73), SITE(11659), t18380, uint32_t(1)); }); })))) {
{
Value u_16659 = ({ const Value t18381 = free4_16641; ({ const Value t18382[] = {Value(function(w1193, "", 1, {}, 2))}; invoke(t18381, NM(208), SITE(11660), t18382, uint32_t(1)); }); });
if (truthy(u_16659)) {
(void)({ const Value t18383 = k_16657; set(u_16659, NM(152), t18383, SITE(11661)); t18383; });
}
}
}
}
(void)({ const Value t18385 = (truthy(far8_16642) ? ({ Value t18384 = get(far8_16642, NM(7), SITE(11662)); add(t18384, Value((num(get(far8_16642, NM(4), SITE(11663))) / 2.0))); }) : get(p_16636, NM(1086), SITE(11664))); set(p_16636, NM(781), t18385, SITE(11665)); t18385; });
return ({ const Value t18386 = p_16636; set(R6_16623, NM(142), t18386, SITE(11666)); t18386; });
}
// function 64411
Value w1384(const Call& c) { (void)c;   const Value S44_17580 = c.fn->held_()[0];  Value a2_17583 = c[0]; Value i_17584 = c[1]; 
return ({ const Value t21050 = a2_17583; ({ const Value t21051[] = {add(get(S44_17580, NM(7), SITE(13286)), i_17584), get(S44_17580, NM(522), SITE(13287))}; invoke(t21050, NM(1136), SITE(13288), t21051, uint32_t(2)); }); });
}
// function 64878
Value w1464(const Call& c) { (void)c;     Value a2_17745 = c[0]; 
return ({ const Value t22024 = a2_17745; ({ const Value t22025[] = {TX(1240), Value(2.0)}; invoke(t22024, NM(1140), SITE(13971), t22025, uint32_t(2)); }); });
}
// function 66863
static Sleeper g1718(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18323 = c[0]; 
Value l_18324 = listed({({ const Value t26198 = S44_18323; ({ const Value t26199[] = {({ const Value t26200 = S44_18323; ({ const Value t26201[] = {TX(1123), TX(53), TX(1346)}; invoke(t26200, NM(1137), SITE(16765), t26201, uint32_t(3)); }); }), ({ const Value t26202 = S44_18323; ({ const Value t26203[] = {TX(13), TX(9)}; invoke(t26202, NM(1137), SITE(16766), t26203, uint32_t(2)); }); })}; invoke(t26198, NM(1138), SITE(16767), t26199, uint32_t(2)); }); }), ({ const Value t26204 = S44_18323; ({ const Value t26205[] = {({ const Value t26206 = S44_18323; ({ const Value t26207[] = {TX(1346), TX(1122), TX(1169)}; invoke(t26206, NM(1137), SITE(16768), t26207, uint32_t(3)); }); }), TX(13)}; invoke(t26204, NM(1138), SITE(16769), t26205, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26208 = S44_18323; ({ const Value t26209[] = {({ const Value t26210 = element(l_18324, 0.0); ({ const Value t26211[] = {Value((num(get(S44_18323, NM(7), SITE(16770))) - 0.4)), get(S44_18323, NM(522), SITE(16771))}; invoke(t26210, NM(1136), SITE(16772), t26211, uint32_t(2)); }); }), ({ const Value t26212 = element(l_18324, 1.0); ({ const Value t26213[] = {add(get(S44_18323, NM(7), SITE(16773)), Value(0.5)), get(S44_18323, NM(522), SITE(16774))}; invoke(t26212, NM(1136), SITE(16775), t26213, uint32_t(2)); }); })}; invoke(t26208, NM(292), SITE(16776), t26209, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26214 = S44_18323; ({ const Value t26215[] = {({ const Value t26216 = element(l_18324, 0.0); ({ const Value t26217[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26216, NM(1140), SITE(16777), t26217, uint32_t(3)); }); }), ({ const Value t26218 = element(l_18324, 1.0); ({ const Value t26219[] = {TX(1213), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26218, NM(1140), SITE(16778), t26219, uint32_t(3)); }); })}; invoke(t26214, NM(292), SITE(16779), t26215, uint32_t(2)); }); })});
(void)({ const Value t26220 = S44_18323; ({ const Value t26221[] = {TX(1668), Value((-26.0)), element(l_18324, 1.0), Value(1.0)}; invoke(t26220, NM(1122), SITE(16780), t26221, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26222 = S44_18323; ({ const Value t26223[] = {({ const Value t26224 = element(l_18324, 0.0); ({ const Value t26225[] = {TX(1182), Value(3.4)}; invoke(t26224, NM(1140), SITE(16781), t26225, uint32_t(2)); }); }), ({ const Value t26226 = element(l_18324, 1.0); ({ const Value t26227[] = {TX(1075), Value(4.0), made(SHAPE(182), {TX(1079)})}; invoke(t26226, NM(1140), SITE(16782), t26227, uint32_t(3)); }); })}; invoke(t26222, NM(292), SITE(16783), t26223, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26228[] = {S44_18323, element(l_18324, 0.0), element(l_18324, 1.0), ({ const Value t26229 = S44_18323; ({ const Value t26230[] = {Value(8.0), Value(20.0)}; invoke(t26229, NM(126), SITE(16784), t26230, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t26228, uint32_t(4)); })});
(void)(co_await Each{({ const Value t26231 = S44_18323; ({ Arr* t26232 = array(1); spread(t26232, ({ const Value t26233 = l_18324; ({ const Value t26234[] = {Value(function(w1719, "", 1, {}, 2))}; invoke(t26233, NM(16), SITE(16785), t26234, uint32_t(1)); }); })); const Value t26232r = invoke(t26231, NM(292), SITE(16786), t26232->a, uint32_t(t26232->n)); keep(t26232); t26232r; }); })});
co_return undefined;
}
Value w1718(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1718(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66919
static Sleeper g1730(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18350 = c[0]; 
Value a2_18351 = ({ const Value t26356 = S44_18350; ({ const Value t26357[] = {TX(1169), TX(13)}; invoke(t26356, NM(1138), SITE(16861), t26357, uint32_t(2)); }); }); Value b_18352 = ({ const Value t26358 = S44_18350; ({ const Value t26359[] = {({ const Value t26360 = S44_18350; ({ const Value t26361[] = {TX(1169), TX(1123)}; invoke(t26360, NM(1137), SITE(16862), t26361, uint32_t(2)); }); }), TX(9)}; invoke(t26358, NM(1138), SITE(16863), t26359, uint32_t(2)); }); }); Value d_18353 = (truthy(({ const Value t26365 = S44_18350; ({ const Value t26366[] = {Value(0.5)}; invoke(t26365, NM(124), SITE(16865), t26366, uint32_t(1)); }); })) ? ({ const Value t26362 = S44_18350; ({ const Value t26363[] = {({ const Value t26364[] = {S44_18350}; call(G.breed_2178, undefined, t26364, uint32_t(1)); }), a2_18351}; invoke(t26362, NM(1139), SITE(16864), t26363, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t26367 = S44_18350; ({ const Value t26368[] = {({ const Value t26369 = a2_18351; ({ const Value t26370[] = {Value((num(get(S44_18350, NM(7), SITE(16866))) - 3.4)), get(S44_18350, NM(522), SITE(16867))}; invoke(t26369, NM(1136), SITE(16868), t26370, uint32_t(2)); }); }), ({ const Value t26371 = b_18352; ({ const Value t26372[] = {add(get(S44_18350, NM(7), SITE(16869)), Value(3.4)), get(S44_18350, NM(522), SITE(16870))}; invoke(t26371, NM(1136), SITE(16871), t26372, uint32_t(2)); }); })}; invoke(t26367, NM(292), SITE(16872), t26368, uint32_t(2)); }); })});
(void)({ const double t26373 = 1.0; set(a2_18351, NM(370), Value(t26373), SITE(16873)); t26373; });
(void)({ const double t26374 = (-1.0); set(b_18352, NM(370), Value(t26374), SITE(16874)); t26374; });
Value f3_18354 = ({ const Value t26375 = S44_18350; ({ const Value t26376[] = {TX(1675), add(get(a2_18351, NM(7), SITE(16875)), Value(0.4)), Value((num(get(S44_18350, NM(522), SITE(16876))) - 0.05)), made(SHAPE(8), {Value(1.1)})}; invoke(t26375, NM(411), SITE(16877), t26376, uint32_t(4)); }); });
if (truthy(d_18353)) {
(void)({ const bool t26377 = true; set(d_18353, NM(1141), Value(t26377), SITE(16878)); t26377; });
}
{ double i_18355 = 0.0;
for (; ({ double t26381 = i_18355; less(Value(t26381), ({ const Value t26379 = S44_18350; ({ const Value t26380[] = {Value(5.0), Value(7.0)}; invoke(t26379, NM(1137), SITE(16879), t26380, uint32_t(2)); }); }), 0); }); (i_18355 = (i_18355 + 1.0))) {
{
const Value t26382 = listOf((truthy(double(i32(i_18355) & i32(1.0))) ? listed({b_18352, a2_18351}) : listed({a2_18351, b_18352}))); Value p_18356 = element(t26382, 0.0); Value q2_18357 = element(t26382, 1.0); Value from4_18358 = ({ Value t26383 = get(p_18356, NM(7), SITE(16880)); add(t26383, Value((num(get(p_18356, NM(370), SITE(16881))) * 0.4))); }); Value to2_18359 = ({ Value t26384 = get(q2_18357, NM(7), SITE(16882)); add(t26384, Value((num(get(q2_18357, NM(370), SITE(16883))) * 0.4))); });
(void)({ const Value t26385 = S44_18350; ({ const Value t26386[] = {({ const Value t26387 = p_18356; ({ const Value t26388[] = {TX(1394), Value(1.3)}; invoke(t26387, NM(1140), SITE(16884), t26388, uint32_t(2)); }); })}; invoke(t26385, NM(453), SITE(16885), t26386, uint32_t(1)); }); });
(void)({ const Value t26389 = TX(1490); set(q2_18357, NM(361), t26389, SITE(16886)); t26389; });
(void)(co_await Each{({ const Value t26390 = S44_18350; ({ const Value t26391[] = {Value(1.0)}; invoke(t26390, NM(859), SITE(16887), t26391, uint32_t(1)); }); })});
double u_18360 = 0.0;
while ((u_18360 < 1.0)) {
{
(void)(u_18360 = Jmin(1.0, ({ double t26392 = u_18360; (t26392 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t26394 = add(from4_18358, Value(({ double t26393 = (num(to2_18359) - num(from4_18358)); (t26393 * u_18360); }))); set(f3_18354, NM(7), t26394, SITE(16888)); t26394; });
(void)({ const double t26396 = (1.1 + (({ double t26395 = (1.5 * u_18360); (t26395 * (1.0 - u_18360)); }) * 2.0)); set(f3_18354, NM(145), Value(t26396), SITE(16889)); t26396; });
}
}
(void)({ const Value t26397 = TX(509); set(q2_18357, NM(361), t26397, SITE(16890)); t26397; });
if (truthy(d_18353)) {
{
(void)({ const Value t26398 = S44_18350; ({ const Value t26399[] = {({ const Value t26400 = d_18353; ({ const Value t26401[] = {Value((num(to2_18359) - (num(get(q2_18357, NM(370), SITE(16891))) * (-0.6)))), Value((num(get(S44_18350, NM(522), SITE(16892))) - 0.1)), made(SHAPE(271), {Value(4.0)})}; invoke(t26400, NM(1136), SITE(16893), t26401, uint32_t(3)); }); })}; invoke(t26398, NM(453), SITE(16894), t26399, uint32_t(1)); }); });
if (truthy(({ const Value t26402 = S44_18350; ({ const Value t26403[] = {Value(0.6)}; invoke(t26402, NM(124), SITE(16895), t26403, uint32_t(1)); }); }))) {
(void)({ const Value t26404[] = {S44_18350, d_18353, Value((-18.0))}; call(G.bark_2179, undefined, t26404, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t26405 = S44_18350; ({ const Value t26406[] = {Value(0.6)}; invoke(t26405, NM(859), SITE(16896), t26406, uint32_t(1)); }); })});
}
} }
(void)({ const bool t26407 = true; set(f3_18354, NM(1144), Value(t26407), SITE(16897)); t26407; });
if (truthy(d_18353)) {
(void)({ const bool t26408 = false; set(d_18353, NM(1141), Value(t26408), SITE(16898)); t26408; });
}
(void)(co_await Each{({ const Value t26409 = S44_18350; ({ const Value t26410[] = {({ const Value t26411 = a2_18351; ({ const Value t26412[] = {Value((-1.0))}; invoke(t26411, NM(143), SITE(16899), t26412, uint32_t(1)); }); }), ({ const Value t26413 = b_18352; ({ const Value t26414[] = {Value(1.0)}; invoke(t26413, NM(143), SITE(16900), t26414, uint32_t(1)); }); })}; invoke(t26409, NM(292), SITE(16901), t26410, uint32_t(2)); }); })});
co_return undefined;
}
Value w1730(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1730(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69253
static Sleeper g1864(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_18801 = c.fn->held_()[0]; const Value a2_18798 = c.fn->held_()[1]; const Value b_18799 = c.fn->held_()[2];  
while (!truthy(get(g_18801, NM(1144), SITE(18701)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t29176 = (num(({ Value t29175 = get(a2_18798, NM(7), SITE(18702)); add(t29175, get(b_18799, NM(7), SITE(18703))); })) / 2.0); set(g_18801, NM(7), Value(t29176), SITE(18704)); t29176; });
(void)({ const bool t29177 = false; set(g_18801, NM(1167), Value(t29177), SITE(18705)); t29177; });
}
}
co_return undefined;
}
Value w1864(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1864(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69391
Value w1879(const Call& c) { (void)c;     Value a2_18843 = c[0]; 
(void)({ const Value t29471 = ({ 0.0; undefined; }); set(a2_18843, NM(84), t29471, SITE(18907)); t29471; });
(void)({ const Value t29472 = a2_18843; const Value t29474 = get(t29472, NM(7), SITE(18908)); const double t29475 = (num(t29474) - 1.0); set(t29472, NM(7), Value(t29475), SITE(18909)); t29475; });
return undefined;
}
// function 70836
Value w1933(const Call& c) { (void)c;   const Value K2_19062 = c.fn->held_()[0];  Value a2_19066 = c[0]; 
return ({ const Value t30009 = K2_19062; ({ const Value t30010[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_19066}; invoke(t30009, NM(479), SITE(19281), t30010, uint32_t(2)); }); });
}
// retire 73770
Value f1989(Value can5_19716, Value g_19717) { Globals& G = *now_; 
if (truthy(({ const Value t31430 = can5_19716; !truthy(t31430) ? t31430 : get(can5_19716, NM(29), SITE(20277)); }))) {
{
Value q2_19718 = made(SHAPE(377), {can5_19716, g_19717, call(G.now2_2311, undefined, nullptr, uint32_t(0))});
(void)({ const Value t31431 = G.old_2309; ({ const Value t31432[] = {q2_19718}; invoke(t31431, NM(2), SITE(20278), t31432, uint32_t(1)); }); });
(void)(G.held2_2310 = ({ Value t31434 = G.held2_2310; add(t31434, ({ const Value t31433[] = {q2_19718}; call(G.size_2312, undefined, t31433, uint32_t(1)); })); }));
}
}
return undefined;
}
// Y 79583
Value f2118(Value u_21013, Value y_21006, Value y2_21009) { Globals& G = *now_; 
return ({ const Value t33940[] = {y_21006, y2_21009, u_21013}; call(G.mix3_265, undefined, t33940, uint32_t(3)); });
}
// function 79603
Value w2121(const Call& c) { (void)c;   const Value c2_20931 = c.fn->held_()[0];  Value p_21030 = c[0]; Value x_21031 = c[1]; Value y_21032 = c[2]; Value k_21033 = c[3]; 
if (equal(get(p_21030, NM(152), SITE(21793)), TX(1952))) {
(void)f2119(p_21030, x_21031, y_21032, k_21033, (0.05 * num(k_21033)), 1.0, c2_20931);
}
return undefined;
}
// stones 79606
Value f2122(Value p_21034, Value x_21035, Value y_21036, Value k_21037, double top3_21038, Value c2_20931) { Globals& G = *now_; 
double N8_21039 = (1.0 + double(i32((num(get(p_21034, NM(580), SITE(21794))) * 3.0)) | i32(0.0)));
{ double e_21040 = 0.0;
for (; (e_21040 < N8_21039); (e_21040 = (e_21040 + 1.0))) {
{
double r4_21041 = ((0.14 + (0.34 * Jpow(num(({ const Value t33955[] = {get(p_21034, NM(532), SITE(21795)), Value((41.0 + e_21040))}; call(G.hash_268, undefined, t33955, uint32_t(2)); })), 2.0))) * num(k_21037)); Value X_21042 = add(x_21035, Value((((num(({ const Value t33956[] = {get(p_21034, NM(532), SITE(21796)), Value((44.0 + e_21040))}; call(G.hash_268, undefined, t33956, uint32_t(2)); })) - 0.5) * 2.4) * num(k_21037)))); Value Y_21043 = add(y_21036, Value((((num(({ const Value t33957[] = {get(p_21034, NM(532), SITE(21797)), Value((47.0 + e_21040))}; call(G.hash_268, undefined, t33957, uint32_t(2)); })) - 0.5) * 0.5) * num(k_21037))));
if ((r4_21041 < 0.7)) {
continue;
}
if (truthy(top3_21038)) {
{
(void)({ const Value t33958 = c2_20931; ({ const Value t33959[] = {Value((num(X_21042) - (r4_21041 * 0.8))), Value((num(Y_21043) - (r4_21041 * 0.5)))}; invoke(t33958, NM(326), SITE(21798), t33959, uint32_t(2)); }); });
(void)({ const Value t33960 = c2_20931; ({ const Value t33961[] = {Value((num(X_21042) - (r4_21041 * 0.25))), Value((num(Y_21043) - (r4_21041 * 1.02)))}; invoke(t33960, NM(276), SITE(21799), t33961, uint32_t(2)); }); });
(void)({ const Value t33962 = c2_20931; ({ const Value t33963[] = {add(X_21042, Value((r4_21041 * 0.55))), Value((num(Y_21043) - (r4_21041 * 0.86)))}; invoke(t33962, NM(276), SITE(21800), t33963, uint32_t(2)); }); });
(void)({ const Value t33964 = c2_20931; ({ const Value t33965[] = {add(X_21042, Value((r4_21041 * 0.75))), Value((num(Y_21043) - (r4_21041 * 0.5)))}; invoke(t33964, NM(276), SITE(21801), t33965, uint32_t(2)); }); });
(void)({ const Value t33966 = c2_20931; invoke(t33966, NM(277), SITE(21802), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33967 = c2_20931; ({ const Value t33968[] = {Value((num(X_21042) - r4_21041)), Y_21043}; invoke(t33967, NM(326), SITE(21803), t33968, uint32_t(2)); }); });
(void)({ const Value t33969 = c2_20931; ({ const Value t33970[] = {Value((num(X_21042) - (r4_21041 * 0.85))), Value((num(Y_21043) - (r4_21041 * 0.6)))}; invoke(t33969, NM(276), SITE(21804), t33970, uint32_t(2)); }); });
(void)({ const Value t33971 = c2_20931; ({ const Value t33972[] = {Value((num(X_21042) - (r4_21041 * 0.25))), Value((num(Y_21043) - (r4_21041 * 1.05)))}; invoke(t33971, NM(276), SITE(21805), t33972, uint32_t(2)); }); });
(void)({ const Value t33973 = c2_20931; ({ const Value t33974[] = {add(X_21042, Value((r4_21041 * 0.6))), Value((num(Y_21043) - (r4_21041 * 0.9)))}; invoke(t33973, NM(276), SITE(21806), t33974, uint32_t(2)); }); });
(void)({ const Value t33975 = c2_20931; ({ const Value t33976[] = {add(X_21042, Value((r4_21041 * 1.05))), Value((num(Y_21043) - (r4_21041 * 0.3)))}; invoke(t33975, NM(276), SITE(21807), t33976, uint32_t(2)); }); });
(void)({ const Value t33977 = c2_20931; ({ const Value t33978[] = {add(X_21042, Value((r4_21041 * 0.95))), add(Y_21043, Value((r4_21041 * 0.05)))}; invoke(t33977, NM(276), SITE(21808), t33978, uint32_t(2)); }); });
(void)({ const Value t33979 = c2_20931; invoke(t33979, NM(277), SITE(21809), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 80097
Value w2147(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_21174 = c.fn->held_()[0]; const double s0_21175 = num(c.fn->held_()[1]); const Value c2_21097 = c.fn->held_()[2]; const Value PX_21098 = c.fn->held_()[3]; const Value PY_21099 = c.fn->held_()[4]; const Value H7_21107 = c.fn->held_()[5];  const Value t34270 = listOf(c[0]); Value x_21176 = element(t34270, 0.0); Value o_21177 = element(t34270, 1.0); Value i_21178 = c[1]; 
Value X_21179 = add(x_21176, Value((({ double t34272 = (num(x_21176) - num(get(m3_21174, NM(60), SITE(22094)))); (t34272 < (({ Value t34271 = get(m3_21174, NM(129), SITE(22095)); (num(t34271) - num(get(m3_21174, NM(60), SITE(22096)))); }) / 2.0)); }) ? (-s0_21175) : s0_21175))); Value z_21180 = add(Value(G.OURS_289), o_21177);
(void)({ const Value t34273 = c2_21097; const Value t34274 = element(t34273, (truthy(i_21178) ? TX(257) : TX(258))); ({ const Value t34275[] = {({ const Value t34276[] = {X_21179, z_21180}; call(PX_21098, undefined, t34276, uint32_t(2)); }), ({ const Value t34277[] = {({ const Value t34278[] = {X_21179}; call(H7_21107, undefined, t34278, uint32_t(1)); }), z_21180}; call(PY_21099, undefined, t34277, uint32_t(2)); })}; call(t34274, t34273, t34275, uint32_t(2)); }); });
return undefined;
}
// function 80180
Value w2153(const Call& c) { Globals& G = *now_; (void)c;   const Value world_21100 = c.fn->held_()[0]; const double l_21217 = num(c.fn->held_()[1]); const double n3_21213 = num(c.fn->held_()[2]);  Value X_21218 = c[0]; 
return Value(({ double t34291 = ({ Value t34290 = ({ const Value t34287[] = {({ const Value t34288 = world_21100; ({ const Value t34289[] = {X_21218}; invoke(t34288, NM(661), SITE(22106), t34289, uint32_t(1)); }); })}; call(G.base_295, undefined, t34287, uint32_t(1)); }); (num(t34290) - G.OURS_289); }); (t34291 + (G.LANE_288 * (l_21217 - n3_21213))); }));
}
// drifts 83517
Value f2336(double n3_22935, Value z_22936, Box* f3_22208, Box* dz_22200, Box* s2_22210, Box* carX_22218, Value box11_22188, Box* right3_22222, Box* c2_22187, Value world_22189, Box* PY_22224, Box* land3_22205, Box* PX_22223, Box* L5_22245, Box* white2_22239, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
double m3_22937 = (num(f3_22208->v) / num(add(z_22936, dz_22200->v))); Value z2_22938 = element(G.Z3_2648, (n3_22935 + 1.0)); double G23_22939 = 34.0; double a2_22940 = (std::floor(((num(s2_22210->v) - ((num(carX_22218->v) - num(get(box11_22188, NM(7), SITE(24496)))) / m3_22937)) / G23_22939)) - 1.0); double b_22941 = (std::ceil((num(add(s2_22210->v, Value(((num(right3_22222->v) - num(carX_22218->v)) / m3_22937)))) / G23_22939)) + 1.0);
(void)({ const Value t38315 = c2_22187->v; invoke(t38315, NM(119), SITE(24497), nullptr, uint32_t(0)); });
{ double i_22942 = a2_22940;
for (; (i_22942 <= b_22941); (i_22942 = (i_22942 + 1.0))) {
{
if (less(({ const Value t38317[] = {get(world_22189, NM(516), SITE(24498)), Value((840.0 + n3_22935)), Value(i_22942)}; call(G.hash_268, undefined, t38317, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_22943 = (num(({ double t38319 = i_22942; add(Value(t38319), ({ const Value t38318[] = {get(world_22189, NM(516), SITE(24499)), Value((841.0 + n3_22935)), Value(i_22942)}; call(G.hash_268, undefined, t38318, uint32_t(3)); })); })) * G23_22939); double u_22944 = (0.15 + (0.7 * num(({ const Value t38320[] = {get(world_22189, NM(516), SITE(24500)), Value((842.0 + n3_22935)), Value(i_22942)}; call(G.hash_268, undefined, t38320, uint32_t(3)); })))); double w2_22945 = (7.0 + (20.0 * num(({ const Value t38321[] = {get(world_22189, NM(516), SITE(24501)), Value((843.0 + n3_22935)), Value(i_22942)}; call(G.hash_268, undefined, t38321, uint32_t(3)); })))); Value x_22947 = f2592(Value(X_22943), ({ const Value t38322[] = {z_22936, z2_22938, Value(u_22944)}; call(G.mix3_265, undefined, t38322, uint32_t(3)); }), carX_22218, s2_22210, f3_22208, dz_22200); Value y_22948 = f2337(X_22943, PY_22224, land3_22205, z_22936, z2_22938, u_22944, yh_22220, H0_22217, f3_22208, dz_22200); Value y12_22949 = f2337((X_22943 + w2_22945), PY_22224, land3_22205, z_22936, z2_22938, u_22944, yh_22220, H0_22217, f3_22208, dz_22200); double mm_22950 = (num(f3_22208->v) / num(add(({ const Value t38323[] = {z_22936, z2_22938, Value(u_22944)}; call(G.mix3_265, undefined, t38323, uint32_t(3)); }), dz_22200->v)));
if ((less(y12_22949, Value((num(y_22948) - 30.0)), 0) || less(y12_22949, add(y_22948, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t38324 = c2_22187->v; ({ const Value t38325[] = {x_22947, y_22948}; invoke(t38324, NM(326), SITE(24502), t38325, uint32_t(2)); }); });
(void)({ const Value t38326 = c2_22187->v; ({ const Value t38327[] = {add(x_22947, Value(((w2_22945 * 0.4) * mm_22950))), Value(((num(add(y_22948, y12_22949)) / 2.0) - (0.5 * mm_22950))), add(x_22947, Value((w2_22945 * mm_22950))), y12_22949}; invoke(t38326, NM(327), SITE(24503), t38327, uint32_t(4)); }); });
(void)({ const Value t38328 = c2_22187->v; ({ const Value t38329[] = {add(x_22947, Value(((w2_22945 * 0.5) * mm_22950))), Value(((num(add(y_22948, y12_22949)) / 2.0) + (0.45 * mm_22950))), x_22947, y_22948}; invoke(t38328, NM(327), SITE(24504), t38329, uint32_t(4)); }); });
}
} }
(void)({ Value t38333 = c2_22187->v; ({ const Value t38332 = ({ const Value t38330[] = {({ const Value t38331[] = {get(L5_22245->v, NM(104), SITE(24505)), get(L5_22245->v, NM(13), SITE(24506)), Value(0.5)}; call(G.mixc3_2579, undefined, t38331, uint32_t(3)); }), Value(((0.15 * num(get(L5_22245->v, NM(502), SITE(24507)))) * num(white2_22239->v)))}; call(G.css2_2578, undefined, t38330, uint32_t(2)); }); set(t38333, NM(27), t38332, SITE(24508)); t38332; }); });
(void)({ const Value t38334 = c2_22187->v; invoke(t38334, NM(204), SITE(24509), nullptr, uint32_t(0)); });
(void)({ const Value t38335 = c2_22187->v; invoke(t38335, NM(119), SITE(24510), nullptr, uint32_t(0)); });
{ double i_22952 = double(i32(a2_22940) >> (u32(2.0) & 31));
for (; (i_22952 <= double(i32(b_22941) >> (u32(2.0) & 31))); (i_22952 = (i_22952 + 1.0))) {
if (less(({ const Value t38337[] = {get(world_22189, NM(516), SITE(24511)), Value((845.0 + n3_22935)), Value(i_22952)}; call(G.hash_268, undefined, t38337, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_22953 = ((i_22952 * G23_22939) * 4.0); double up6_22954 = ((1.5 * num(({ const Value t38338[] = {get(world_22189, NM(516), SITE(24512)), Value((846.0 + n3_22935)), Value(i_22952)}; call(G.hash_268, undefined, t38338, uint32_t(3)); }))) - 0.75);
{ double q2_22955 = 0.0;
for (; (q2_22955 < 22.0); (q2_22955 = (q2_22955 + 1.0))) {
{
double X12_22956 = (X_22953 + (q2_22955 * 1.5)); Value k2_22957 = ({ const Value t38340[] = {Value(({ double t38341 = (0.5 + (up6_22954 * ((q2_22955 / 22.0) - 0.5))); (t38341 + (0.06 * std::sin((q2_22955 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_264, undefined, t38340, uint32_t(3)); }); Value x_22958 = f2592(Value(X12_22956), ({ const Value t38342[] = {z_22936, z2_22938, k2_22957}; call(G.mix3_265, undefined, t38342, uint32_t(3)); }), carX_22218, s2_22210, f3_22208, dz_22200);
if ((less(x_22958, get(box11_22188, NM(7), SITE(24513)), 0) || less(x_22958, right3_22222->v, 1))) {
continue;
}
Value y_22959 = ({ const Value t38343[] = {Value(f2593(({ const Value t38344 = land3_22205->v; ({ const Value t38345[] = {Value(X12_22956), z_22936}; invoke(t38344, NM(81), SITE(24514), t38345, uint32_t(2)); }); }), z_22936, yh_22220, H0_22217, f3_22208, dz_22200)), Value(f2593(({ const Value t38346 = land3_22205->v; ({ const Value t38347[] = {Value(X12_22956), z2_22938}; invoke(t38346, NM(81), SITE(24515), t38347, uint32_t(2)); }); }), z2_22938, yh_22220, H0_22217, f3_22208, dz_22200)), k2_22957}; call(G.mix3_265, undefined, t38343, uint32_t(3)); });
(void)({ const Value t38348 = c2_22187->v; ({ const Value t38349[] = {x_22958, add(y_22959, Value(double(i32(q2_22955) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t38348, NM(120), SITE(24516), t38349, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t38353 = c2_22187->v; ({ const Value t38352 = ({ const Value t38350[] = {({ const Value t38351[] = {get(L5_22245->v, NM(104), SITE(24517)), get(L5_22245->v, NM(13), SITE(24518)), Value(0.4)}; call(G.mixc3_2579, undefined, t38351, uint32_t(3)); }), Value(((0.35 * num(get(L5_22245->v, NM(502), SITE(24519)))) * num(white2_22239->v)))}; call(G.css2_2578, undefined, t38350, uint32_t(2)); }); set(t38353, NM(27), t38352, SITE(24520)); t38352; }); });
(void)({ const Value t38354 = c2_22187->v; invoke(t38354, NM(204), SITE(24521), nullptr, uint32_t(0)); });
return undefined;
}
// H7 83522
Value f2337(double q2_22951, Box* PY_22224, Box* land3_22205, Value z_22936, Value z2_22938, double u_22944, Box* yh_22220, Box* H0_22217, Box* f3_22208, Box* dz_22200) { Globals& G = *now_; 
return ({ const Value t38355[] = {Value(f2593(({ const Value t38356 = land3_22205->v; ({ const Value t38357[] = {Value(q2_22951), z_22936}; invoke(t38356, NM(81), SITE(24522), t38357, uint32_t(2)); }); }), z_22936, yh_22220, H0_22217, f3_22208, dz_22200)), Value(f2593(({ const Value t38358 = land3_22205->v; ({ const Value t38359[] = {Value(q2_22951), z2_22938}; invoke(t38358, NM(81), SITE(24523), t38359, uint32_t(2)); }); }), z2_22938, yh_22220, H0_22217, f3_22208, dz_22200)), Value(u_22944)}; call(G.mix3_265, undefined, t38355, uint32_t(3)); });
}
// lo 83582
Value f2345(double X_22993, Box* land3_22205, double n3_22977, Box* f3_22208, double dx2_22988) { 
return ({ Value t38494 = get(element(get(land3_22205->v, NM(871), SITE(24593)), (n3_22977 + 1.0)), NM(140), SITE(24594)); element(t38494, ({ const Value t38492 = land3_22205->v; ({ const Value t38493[] = {Value((n3_22977 + 1.0)), f3_22208->v, Value(Jround((X_22993 / dx2_22988)))}; invoke(t38492, NM(1502), SITE(24595), t38493, uint32_t(3)); }); })); });
}
// flat12 84313
Value f2405(Value sh4_23501, Value T7_23502, Value whole3_23498) { 
return (truthy(({ const Value t39721 = whole3_23498; !truthy(t39721) ? t39721 : Value(less(T7_23502, Value(80.0), 0)); })) ? ({ const Value t39720 = sh4_23501; Value t39719 = get(t39720, NM(424), SITE(25262)); if (!truthy(t39719)) { t39719 = f35(sh4_23501, undefined); set(t39720, NM(424), t39719, SITE(25263)); } t39719; }) : sh4_23501);
}
// body3 84313
Value f2406(double q2_23503, Value all6_23504, Value lay__23505, Box* c2_22187, Value l_23483, double tk_23496, Box* WX_22246, Value name_23484, double blur3_23427, Value whole3_23498, Box* behind6_22230, Box* sunX_22229, Box* w_22192) { Globals& G = *now_; if (missing(all6_23504)) all6_23504 = Value(true); if (missing(lay__23505)) lay__23505 = G.area4_2695; 
(void)({ const Value t39722 = c2_22187->v; invoke(t39722, NM(119), SITE(25264), nullptr, uint32_t(0)); });
{ double i_23506 = 0.0;
for (; ({ double t39724 = i_23506; less(Value(t39724), lengthOf(l_23483, SITE(25265)), 0); }); (void)(i_23506 = (i_23506 + 5.0))) {
{
Value T7_23507 = element(l_23483, (i_23506 + 3.0)); double e_23508 = (truthy(q2_23503) ? (tk_23496 * Jmin(2.4, (0.7 + (num(T7_23507) * 0.016)))) : 0.0); Value X_23509 = element(l_23483, (i_23506 + 1.0));
if (truthy(WX_22246->v)) {
(void)(G.BEND_2694 = ({ const Value t39725 = WX_22246->v; ({ const Value t39726[] = {X_23509, element(l_23483, (i_23506 + 4.0)), name_23484}; invoke(t39725, NM(683), SITE(25266), t39726, uint32_t(3)); }); }));
}
if (((q2_23503 == 2.0) && less(T7_23507, Value(11.0), 1))) {
{
(void)({ const Value t39727 = c2_22187->v; invoke(t39727, NM(119), SITE(25267), nullptr, uint32_t(0)); });
(void)({ const Value t39728[] = {c2_22187->v, f2405(element(l_23483, i_23506), T7_23507, whole3_23498), Value((num(X_23509) - ({ double t39729 = (tk_23496 * Jmin(2.4, (0.7 + (num(T7_23507) * 0.016)))); (t39729 * f2595(X_23509, behind6_22230, sunX_22229, w_22192)); }))), ({ Value t39730 = element(l_23483, (i_23506 + 2.0)); add(t39730, Value(((tk_23496 * Jmin(2.4, (0.7 + (num(T7_23507) * 0.016)))) * 0.45))); }), T7_23507, Value((1.0 + (blur3_23427 / ((num(T7_23507) * 0.5) + 4.0))))}; call(G.area4_2695, undefined, t39728, uint32_t(6)); });
(void)({ const Value t39731 = c2_22187->v; invoke(t39731, NM(204), SITE(25268), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t39733 = (q2_23503 < 2.0); !t39733 ? Value(t39733) : ({ const Value t39732 = all6_23504; truthy(t39732) ? t39732 : Value(less(T7_23507, Value(11.0), 2)); }); }))) {
(void)({ const Value t39734[] = {c2_22187->v, f2405(element(l_23483, i_23506), T7_23507, whole3_23498), (truthy(e_23508) ? Value((num(X_23509) - (e_23508 * f2595(X_23509, behind6_22230, sunX_22229, w_22192)))) : X_23509), (truthy(e_23508) ? add(element(l_23483, (i_23506 + 2.0)), Value((e_23508 * 0.45))) : element(l_23483, (i_23506 + 2.0))), T7_23507, Value((1.0 + (blur3_23427 / ((num(T7_23507) * 0.5) + 4.0))))}; call(lay__23505, undefined, t39734, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// shines 86407
Value f2557(Value q2_24546, Value T_2_24531, Box* L5_22245, Value z_24513, Box* airy2_22286, Value st6_22190, Box* here3_22215, double kin6_24517, Box* tone3_22288, Value o_24512, double lit__24518, Box* ground9_22281) { Globals& G = *now_; 
Value b_24547 = f2553(q2_24546, L5_22245, z_24513, airy2_22286, st6_22190, here3_22215); Value l_24548 = listed({made(SHAPE(487), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t42660[] = {({ const Value t42661[] = {b_24547, f2553(f2552(TX(309), kin6_24517, tone3_22288, z_24513, L5_22245, o_24512, lit__24518, ground9_22281, airy2_22286, st6_22190, here3_22215), L5_22245, z_24513, airy2_22286, st6_22190, here3_22215), Value(0.55)}; call(G.mixc3_2579, undefined, t42661, uint32_t(3)); })}; call(G.css2_2578, undefined, t42660, uint32_t(1)); })})});
if (truthy(T_2_24531)) {
(void)({ const Value t42662 = l_24548; ({ const Value t42663[] = {made(SHAPE(488), {get(T_2_24531, NM(7), SITE(27030)), get(T_2_24531, NM(8), SITE(27031)), get(T_2_24531, NM(152), SITE(27032)), ({ const Value t42664[] = {({ const Value t42665[] = {b_24547, ({ const Value t42666[] = {get(T_2_24531, NM(186), SITE(27033))}; call(G.hex5_2577, undefined, t42666, uint32_t(1)); }), Value(0.55)}; call(G.mixc3_2579, undefined, t42665, uint32_t(3)); })}; call(G.css2_2578, undefined, t42664, uint32_t(1)); })})}; invoke(t42662, NM(2), SITE(27034), t42663, uint32_t(1)); }); });
}
return l_24548;
}
// function 85520
Value w2688(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22322 = num(c.fn->held_()[2]); const Value A3_22328 = c.fn->held_()[3]; Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22189 = c.fn->held_()[5]; Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22326 = c.fn->held_()[8]; const Value V5_22327 = c.fn->held_()[9]; Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25185 = c[0]; Value k2_25186 = c[1]; 
return ({ const Value t43695 = c2_22187->v; const Value t43696 = element(t43695, (truthy(k2_25186) ? TX(257) : TX(258))); ({ Arr* t43697 = array(1); spread(t43697, f2685(i_25185, X0_22323, dX_22322, A3_22328, seaNow_22313, world_22189, PX_22223, PY_22224, P15_22326, V5_22327, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217)); const Value t43697r = call(t43696, t43695, t43697->a, uint32_t(t43697->n)); keep(t43697); t43697r; }); });
}
// function 85685
Value w2695(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22246 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__22336 = c.fn->held_()[1]; const double M7_22325 = num(c.fn->held_()[2]); const Value edge8_22423 = c.fn->held_()[3]; const Value back6_22424 = c.fn->held_()[4]; const Value A3_22328 = c.fn->held_()[5]; const Value N__22329 = c.fn->held_()[6]; const Value P15_22326 = c.fn->held_()[7]; const double dX_22322 = num(c.fn->held_()[8]); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_22314 = c.fn->held_()[10]; const Value asphalt_22421 = c.fn->held_()[11]; Box* stop2_22343 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_22345 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_22320 = c.fn->held_()[15]; const Value st6_22190 = c.fn->held_()[16]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box11_22188 = c.fn->held_()[25]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_22189 = c.fn->held_()[27]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t43716 = WX_22246->v; ({ const Value t43717[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), made(SHAPE(497), {Value(function(w2696, "tracks", 0, {Q__22336, Value(M7_22325)}, 2)), edge8_22423, back6_22424, A3_22328, N__22329, P15_22326, Value(M7_22325), Value(dX_22322), FARS2_22318->v, Value(G.NEAR6_2651), lane3_22314, asphalt_22421, stop2_22343->v, blocked_22345->v, near14_22339->v, Q__22336, DIRTY_22320})}; invoke(t43716, NM(670), SITE(27617), t43717, uint32_t(2)); }); });
}
// house2 91605
Value f2834(Value K2_26042, Value P15_26043, Value r4_26044, Value mat5_26045, double i_26046) { Globals& G = *now_; 
const Value t45322 = K2_26042; needObject(t45322); Value L5_26047 = get(t45322, NM(207), SITE(28778)); Value c2_26048 = get(t45322, NM(186), SITE(28779)); double W9_26049 = (9.5 + (4.6 * num(({ const Value t45323[] = {Value(1.0)}; call(r4_26044, undefined, t45323, uint32_t(1)); })))); Value k_26050 = ({ const Value t45324[] = {Value(2.0)}; call(r4_26044, undefined, t45324, uint32_t(1)); }); Value wood5_26051 = ({ const Value t45325[] = {({ Value t45327 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t45327, double(i32((num(({ const Value t45326[] = {Value(3.0)}; call(r4_26044, undefined, t45326, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_26045, undefined, t45325, uint32_t(1)); }); Value trim2_26052 = ({ const Value t45328[] = {({ Value t45330 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t45330, double(i32((num(({ const Value t45329[] = {Value(4.0)}; call(r4_26044, undefined, t45329, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26045, undefined, t45328, uint32_t(1)); }); Value dark5_26053 = ({ const Value t45331[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_26045, undefined, t45331, uint32_t(1)); }); bool all6_26054 = less(get(P15_26043, NM(302), SITE(28780)), Value(3.4), 1);


if (less(k_26050, Value(0.3), 0)) {
{
double H7_26077 = 3.3; double top3_26078 = (5.6 + (1.2 * num(({ const Value t45332[] = {Value(5.0)}; call(r4_26044, undefined, t45332, uint32_t(1)); })))); Value n3_26079 = ({ Value t45335 = get(G.NAMES6_2880, NM(1645), SITE(28781)); element(t45335, double(i32(({ Value t45334 = ({ const Value t45333[] = {Value(6.0)}; call(r4_26044, undefined, t45333, uint32_t(1)); }); (num(t45334) * num(lengthOf(get(G.NAMES6_2880, NM(1645), SITE(28782)), SITE(28783)))); })) | i32(0.0))); }); Value cut3_26080 = ({ const Value t45336[] = {Value(7.0)}; call(r4_26044, undefined, t45336, uint32_t(1)); });
(void)({ const Value t45337 = P15_26043; ({ const Value t45338[] = {Value(0.0), Value(0.0), Value(W9_26049), Value(H7_26077), wood5_26051}; invoke(t45337, NM(488), SITE(28784), t45338, uint32_t(5)); }); });
(void)({ const Value t45339 = P15_26043; ({ const Value t45340[] = {(less(cut3_26080, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H7_26077)}), listed({Value(0.0), Value(top3_26078)}), listed({Value(W9_26049), Value(top3_26078)}), listed({Value(W9_26049), Value(H7_26077)})}) : (less(cut3_26080, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H7_26077)}), listed({Value(0.0), Value((top3_26078 - 0.8))}), listed({Value((W9_26049 * 0.22)), Value((top3_26078 - 0.8))}), listed({Value((W9_26049 * 0.22)), Value(top3_26078)}), listed({Value((W9_26049 * 0.78)), Value(top3_26078)}), listed({Value((W9_26049 * 0.78)), Value((top3_26078 - 0.8))}), listed({Value(W9_26049), Value((top3_26078 - 0.8))}), listed({Value(W9_26049), Value(H7_26077)})}) : listed({listed({Value(0.0), Value(H7_26077)}), listed({Value(0.0), Value((top3_26078 - 0.5))}), listed({Value((W9_26049 * 0.3)), Value((top3_26078 - 0.5))}), listed({Value((W9_26049 * 0.5)), Value((top3_26078 + 0.4))}), listed({Value((W9_26049 * 0.7)), Value((top3_26078 - 0.5))}), listed({Value(W9_26049), Value((top3_26078 - 0.5))}), listed({Value(W9_26049), Value(H7_26077)})}))), wood5_26051}; invoke(t45339, NM(487), SITE(28785), t45340, uint32_t(2)); }); });
(void)f2835(0.0, W9_26049, 0.0, (top3_26078 - 0.8), all6_26054, P15_26043, K2_26042);
(void)f2838(0.8, (W9_26049 * 0.34), 8.0, P15_26043, K2_26042, L5_26047, r4_26044, all6_26054);
(void)f2838(((W9_26049 - 0.8) - (W9_26049 * 0.34)), (W9_26049 * 0.34), 9.0, P15_26043, K2_26042, L5_26047, r4_26044, all6_26054);
(void)({ const Value t45341 = P15_26043; ({ const Value t45342[] = {Value(((W9_26049 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_26053}; invoke(t45341, NM(488), SITE(28786), t45342, uint32_t(5)); }); });
(void)({ const Value t45343 = P15_26043; ({ const Value t45344[] = {Value((W9_26049 * 0.12)), Value((H7_26077 + 0.75)), Value((W9_26049 * 0.76)), Value(1.15), trim2_26052}; invoke(t45343, NM(488), SITE(28787), t45344, uint32_t(5)); }); });
(void)({ const Value t45345 = P15_26043; ({ const Value t45346[] = {n3_26079, Value((W9_26049 / 2.0)), Value((H7_26077 + 1.03)), Value(Jmin(0.86, (((W9_26049 * 0.76) / num(lengthOf(n3_26079, SITE(28788)))) * 1.6))), ({ const Value t45347 = K2_26042; ({ const Value t45348[] = {(truthy(({ const Value t45349[] = {trim2_26052}; call(G.cutColor_2902, undefined, t45349, uint32_t(1)); })) ? G.BLACK9_2844 : G.WHITE11_2842), Value(0.9)}; invoke(t45347, NM(479), SITE(28789), t45348, uint32_t(2)); }); })}; invoke(t45345, NM(39), SITE(28790), t45346, uint32_t(5)); }); });
(void)f2837(2.75, ({ const Value t45350[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_26045, undefined, t45350, uint32_t(1)); }), P15_26043, W9_26049, trim2_26052, mat5_26045, L5_26047, K2_26042, c2_26048);
if (less(({ const Value t45351[] = {Value(10.0)}; call(r4_26044, undefined, t45351, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t45352[] = {K2_26042, ({ Obj* t45353 = object(3); copyInto(t45353, P15_26043); t45353->put(NM(481), Value(function(w2839, "X", 1, {P15_26043}, 2))); t45353->put(NM(485), Value(function(w2840, "Y", 1, {P15_26043}, 2))); Value{t45353}; }), Value((W9_26049 * 0.28)), Value(double(i32(i_26046) & i32(63.0)))}; call(G.sleeper_2892, undefined, t45352, uint32_t(4)); });
}
}
} else {
if (less(k_26050, Value(0.46), 0)) {
{
double H7_26083 = 6.6; Value n3_26084 = ({ Value t45355 = get(G.NAMES6_2880, NM(849), SITE(28791)); element(t45355, double(i32((num(({ const Value t45354[] = {Value(6.0)}; call(r4_26044, undefined, t45354, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on14_26085 = ({ const Value t45356[] = {K2_26042, Value(i_26046)}; call(G.flick2_2853, undefined, t45356, uint32_t(2)); });
(void)({ const Value t45357 = P15_26043; ({ const Value t45358[] = {Value(0.0), Value(0.0), Value(W9_26049), Value(H7_26083), wood5_26051}; invoke(t45357, NM(488), SITE(28792), t45358, uint32_t(5)); }); });
(void)f2835(0.0, W9_26049, 3.6, H7_26083, all6_26054, P15_26043, K2_26042);
(void)({ const Value t45359 = P15_26043; ({ const Value t45360[] = {listed({listed({Value((-0.3)), Value(H7_26083)}), listed({Value((-0.3)), Value((H7_26083 + 0.5))}), listed({Value((W9_26049 * 0.3)), Value((H7_26083 + 0.5))}), listed({Value((W9_26049 * 0.5)), Value((H7_26083 + 1.6))}), listed({Value((W9_26049 * 0.7)), Value((H7_26083 + 0.5))}), listed({Value((W9_26049 + 0.3)), Value((H7_26083 + 0.5))}), listed({Value((W9_26049 + 0.3)), Value(H7_26083)})}), trim2_26052}; invoke(t45359, NM(487), SITE(28793), t45360, uint32_t(2)); }); });
{ double e_26087 = 0.0;
for (; (e_26087 < 3.0); (e_26087 = (e_26087 + 1.0))) {
(void)({ double t45362 = (W9_26049 * (0.14 + (0.29 * e_26087))); f2836(t45362, 3.95, 1.25, 1.9, (11.0 + e_26087), P15_26043, K2_26042, r4_26044, all6_26054); });
} }
(void)f2838(0.7, (W9_26049 * 0.28), 8.0, P15_26043, K2_26042, L5_26047, r4_26044, all6_26054);
(void)f2838(((W9_26049 - 0.7) - (W9_26049 * 0.28)), (W9_26049 * 0.28), 9.0, P15_26043, K2_26042, L5_26047, r4_26044, all6_26054);
(void)({ const Value t45363 = P15_26043; ({ const Value t45364[] = {Value(((W9_26049 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t45365 = K2_26042; ({ const Value t45366[] = {({ const Value t45367 = K2_26042; ({ const Value t45368[] = {({ const Value t45369 = L5_26047; ({ const Value t45370[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t45369, NM(193), SITE(28794), t45370, uint32_t(1)); }); }), G.WARM12_2843, Value((0.75 * num(get(L5_26047, NM(65), SITE(28795)))))}; invoke(t45367, NM(480), SITE(28796), t45368, uint32_t(3)); }); })}; invoke(t45365, NM(479), SITE(28797), t45366, uint32_t(1)); }); })}; invoke(t45363, NM(488), SITE(28798), t45364, uint32_t(5)); }); });
(void)({ const Value t45371 = P15_26043; ({ const Value t45372[] = {listed({listed({Value(((W9_26049 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W9_26049 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W9_26049 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W9_26049 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t45373[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_26045, undefined, t45373, uint32_t(1)); })}; invoke(t45371, NM(487), SITE(28799), t45372, uint32_t(2)); }); });
(void)({ const Value t45374 = P15_26043; ({ const Value t45375[] = {listed({listed({Value(((W9_26049 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W9_26049 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W9_26049 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W9_26049 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t45376[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_26045, undefined, t45376, uint32_t(1)); })}; invoke(t45374, NM(487), SITE(28800), t45375, uint32_t(2)); }); });
(void)f2837(3.0, ({ const Value t45377[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_26045, undefined, t45377, uint32_t(1)); }), P15_26043, W9_26049, trim2_26052, mat5_26045, L5_26047, K2_26042, c2_26048);
Value l_26086 = Value(array());
{ double e_26088 = 0.0;
for (; (e_26088 <= 14.0); (e_26088 = (e_26088 + 1.0))) {
(void)({ const Value t45379 = l_26086; ({ const Value t45380[] = {listed({listed({Value(((W9_26049 * e_26088) / 14.0)), Value(3.75)}), listed({Value(((W9_26049 * e_26088) / 14.0)), Value(4.6)})})}; invoke(t45379, NM(2), SITE(28801), t45380, uint32_t(1)); }); });
} }
(void)({ const Value t45381 = P15_26043; ({ const Value t45382[] = {({ Arr* t45383 = array(2); spread(t45383, l_26086); t45383->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W9_26049), Value(4.62)})})); Value{t45383}; }), trim2_26052, Value(0.9)}; invoke(t45381, NM(210), SITE(28802), t45382, uint32_t(3)); }); });
(void)({ const Value t45384 = P15_26043; ({ const Value t45385[] = {Value((W9_26049 * 0.2)), Value(5.98), Value((W9_26049 * 0.6)), Value(0.82), ({ const Value t45386[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_26045, undefined, t45386, uint32_t(1)); })}; invoke(t45384, NM(488), SITE(28803), t45385, uint32_t(5)); }); });
(void)({ const Value t45387[] = {K2_26042, P15_26043, n3_26084, Value((W9_26049 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W9_26049 * 0.6) / num(lengthOf(n3_26084, SITE(28804)))) * 1.6))), get(G.NEON2_2846, NM(24), SITE(28805)), on14_26085}; call(G.neonText_2852, undefined, t45387, uint32_t(8)); });
if (less(get(L5_26047, NM(65), SITE(28806)), Value(0.01), 1)) {
(void)({ const Value t45388[] = {K2_26042, ({ const Value t45389 = P15_26043; ({ const Value t45390[] = {Value((W9_26049 / 2.0))}; invoke(t45389, NM(481), SITE(28807), t45390, uint32_t(1)); }); }), ({ const Value t45391 = P15_26043; ({ const Value t45392[] = {Value(6.0)}; invoke(t45391, NM(485), SITE(28808), t45392, uint32_t(1)); }); }), Value((5.0 * num(get(P15_26043, NM(302), SITE(28809))))), get(G.NEON2_2846, NM(24), SITE(28810)), Value(((0.22 * num(get(L5_26047, NM(65), SITE(28811)))) * num(on14_26085)))}; call(G.glow2_2850, undefined, t45388, uint32_t(6)); });
}
}
} else {
if (less(k_26050, Value(0.62), 0)) {
{
double fl_26089 = (2.0 + (less(({ const Value t45393[] = {Value(5.0)}; call(r4_26044, undefined, t45393, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H7_26090 = (3.3 + ((fl_26089 - 1.0) * 2.9)); Value brick2_26091 = ({ const Value t45394[] = {({ Value t45396 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t45396, double(i32((num(({ const Value t45395[] = {Value(6.0)}; call(r4_26044, undefined, t45395, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26045, undefined, t45394, uint32_t(1)); });
(void)({ const Value t45397 = P15_26043; ({ const Value t45398[] = {Value(0.0), Value(0.0), Value(W9_26049), Value(H7_26090), brick2_26091}; invoke(t45397, NM(488), SITE(28812), t45398, uint32_t(5)); }); });
(void)({ const Value t45399 = P15_26043; ({ const Value t45400[] = {Value((-0.2)), Value((H7_26090 - 0.1)), Value((W9_26049 + 0.4)), Value(0.7), trim2_26052}; invoke(t45399, NM(488), SITE(28813), t45400, uint32_t(5)); }); });
{ double u_26092 = 1.0;
for (; (u_26092 < fl_26089); (u_26092 = (u_26092 + 1.0))) {
{ double e_26093 = 0.0;
for (; (e_26093 < 4.0); (e_26093 = (e_26093 + 1.0))) {
(void)({ double t45404 = (W9_26049 * (0.08 + (0.235 * e_26093))); double t45405 = (3.7 + ((u_26092 - 1.0) * 2.9)); f2836(t45404, t45405, 1.15, 1.7, ({ double t45403 = (12.0 + (u_26092 * 5.0)); (t45403 + e_26093); }), P15_26043, K2_26042, r4_26044, all6_26054); });
} }
} }
(void)f2838(0.6, (W9_26049 * 0.36), 8.0, P15_26043, K2_26042, L5_26047, r4_26044, all6_26054);
(void)f2838((W9_26049 * 0.56), (W9_26049 * 0.36), 9.0, P15_26043, K2_26042, L5_26047, r4_26044, all6_26054);
(void)({ const Value t45406 = P15_26043; ({ const Value t45407[] = {Value((W9_26049 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_26053}; invoke(t45406, NM(488), SITE(28814), t45407, uint32_t(5)); }); });
(void)({ const Value t45408 = P15_26043; ({ const Value t45409[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W9_26049 - 0.3)), Value(3.0)}), listed({Value((W9_26049 - 0.3)), Value(2.6)})}), ({ const Value t45410[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_26045, undefined, t45410, uint32_t(1)); })}; invoke(t45408, NM(487), SITE(28815), t45409, uint32_t(2)); }); });
if (less(({ const Value t45411[] = {Value(7.0)}; call(r4_26044, undefined, t45411, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_26094 = (W9_26049 + 0.25); Value on14_26095 = ({ const Value t45412[] = {K2_26042, Value(i_26046)}; call(G.flick2_2853, undefined, t45412, uint32_t(2)); }); Value w_26096 = listed({TX(2092), TX(2093), TX(394), TX(2094), TX(473)});
(void)({ const Value t45413 = P15_26043; ({ const Value t45414[] = {Value(a2_26094), Value((H7_26090 - 4.6)), Value(1.15), Value(4.9), ({ const Value t45415[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_26045, undefined, t45415, uint32_t(1)); })}; invoke(t45413, NM(488), SITE(28816), t45414, uint32_t(5)); }); });
(void)({ const Value t45416 = w_26096; ({ const Value t45417[] = {Value(function(w2841, "", 2, {K2_26042, P15_26043, Value(a2_26094), Value(H7_26090), Value(i_26046), on14_26095}, 2))}; invoke(t45416, NM(21), SITE(28817), t45417, uint32_t(1)); }); });
if (less(get(L5_26047, NM(65), SITE(28818)), Value(0.01), 1)) {
(void)({ const Value t45418[] = {K2_26042, ({ const Value t45419 = P15_26043; ({ const Value t45420[] = {Value((a2_26094 + 0.5))}; invoke(t45419, NM(481), SITE(28819), t45420, uint32_t(1)); }); }), ({ const Value t45421 = P15_26043; ({ const Value t45422[] = {Value((H7_26090 - 2.0))}; invoke(t45421, NM(485), SITE(28820), t45422, uint32_t(1)); }); }), Value((4.0 * num(get(P15_26043, NM(302), SITE(28821))))), ({ Value t45423 = G.NEON2_2846; element(t45423, element(G.COLS3_2881, 0.0)); }), Value(((0.2 * num(get(L5_26047, NM(65), SITE(28822)))) * num(on14_26095)))}; call(G.glow2_2850, undefined, t45418, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_26050, Value(0.74), 0)) {
{
double H7_26099 = (3.6 + (0.6 * num(({ const Value t45424[] = {Value(5.0)}; call(r4_26044, undefined, t45424, uint32_t(1)); })))); Value wall6_26100 = ({ const Value t45425[] = {({ Value t45427 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t45427, double(i32((num(({ const Value t45426[] = {Value(6.0)}; call(r4_26044, undefined, t45426, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26045, undefined, t45425, uint32_t(1)); });
(void)({ const Value t45428 = P15_26043; ({ const Value t45429[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H7_26099)}), listed({Value((W9_26049 * 0.3)), Value((H7_26099 + 0.5))}), listed({Value((W9_26049 * 0.7)), Value((H7_26099 + 0.5))}), listed({Value(W9_26049), Value(H7_26099)}), listed({Value((W9_26049 + 0.2)), Value(0.0)})}), wall6_26100}; invoke(t45428, NM(487), SITE(28823), t45429, uint32_t(2)); }); });
{ double e_26101 = 0.0;
for (; (e_26101 < 7.0); (e_26101 = (e_26101 + 1.0))) {
(void)({ const Value t45431 = P15_26043; ({ const Value t45432[] = {Value((W9_26049 * (0.08 + (0.14 * e_26101)))), Value((H7_26099 - 0.55)), Value(0.13), ({ const Value t45433[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_26045, undefined, t45433, uint32_t(1)); }), Value(true)}; invoke(t45431, NM(349), SITE(28824), t45432, uint32_t(5)); }); });
} }
(void)f2836(1.1, 0.95, 1.3, 1.3, 11.0, P15_26043, K2_26042, r4_26044, all6_26054);
(void)f2836((W9_26049 - 2.4), 0.95, 1.3, 1.3, 12.0, P15_26043, K2_26042, r4_26044, all6_26054);
(void)({ const Value t45434 = P15_26043; ({ const Value t45435[] = {Value(((W9_26049 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t45436[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_26045, undefined, t45436, uint32_t(1)); })}; invoke(t45434, NM(488), SITE(28825), t45435, uint32_t(5)); }); });
{ double e_26102 = 0.0;
for (; (e_26102 < 5.0); (e_26102 = (e_26102 + 1.0))) {
(void)({ const Value t45438 = P15_26043; ({ const Value t45439[] = {Value(((W9_26049 / 2.0) + 0.9)), Value((1.1 + (e_26102 * 0.16))), Value(0.22), Value(0.18), ({ const Value t45440[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_26045, undefined, t45440, uint32_t(1)); }), Value(false)}; invoke(t45438, NM(488), SITE(28826), t45439, uint32_t(6)); }); });
} }
(void)({ const Value t45441 = P15_26043; ({ const Value t45442[] = {({ Value t45444 = listed({TX(2095), TX(2096), TX(2097), TX(2098)}); element(t45444, double(i32((num(({ const Value t45443[] = {Value(7.0)}; call(r4_26044, undefined, t45443, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W9_26049 / 2.0)), Value((H7_26099 - 0.15)), Value(0.62), ({ const Value t45445 = K2_26042; ({ const Value t45446[] = {G.BLACK9_2844, Value(0.6)}; invoke(t45445, NM(479), SITE(28827), t45446, uint32_t(2)); }); })}; invoke(t45441, NM(39), SITE(28828), t45442, uint32_t(5)); }); });
(void)({ const Value t45447 = P15_26043; ({ const Value t45448[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t45449[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_26045, undefined, t45449, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P15_26043, NM(302), SITE(28829))))))}; invoke(t45447, NM(210), SITE(28830), t45448, uint32_t(3)); }); });
}
} else {
if (less(k_26050, Value(0.88), 0)) {
{
bool cafe_26103 = less(({ const Value t45450[] = {Value(5.0)}; call(r4_26044, undefined, t45450, uint32_t(1)); }), Value(0.6), 0); double H7_26104 = 3.5; Value wall6_26105 = ({ const Value t45451[] = {(cafe_26103 ? ({ Value t45453 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t45453, double(i32((num(({ const Value t45452[] = {Value(6.0)}; call(r4_26044, undefined, t45452, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_26045, undefined, t45451, uint32_t(1)); }); Value n3_26106 = (cafe_26103 ? ({ Value t45455 = get(G.NAMES6_2880, NM(1646), SITE(28831)); element(t45455, double(i32((num(({ const Value t45454[] = {Value(7.0)}; call(r4_26044, undefined, t45454, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(2099)); Value on14_26107 = ({ const Value t45456[] = {K2_26042, Value(i_26046)}; call(G.flick2_2853, undefined, t45456, uint32_t(2)); }); Value col_26108 = ({ Value t45459 = G.NEON2_2846; element(t45459, ({ Value t45458 = G.COLS3_2881; element(t45458, double(i32((num(({ const Value t45457[] = {Value(8.0)}; call(r4_26044, undefined, t45457, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t45460 = P15_26043; ({ const Value t45461[] = {Value(0.0), Value(0.0), Value(W9_26049), Value(H7_26104), wall6_26105}; invoke(t45460, NM(488), SITE(28832), t45461, uint32_t(5)); }); });
(void)({ const Value t45462 = P15_26043; ({ const Value t45463[] = {Value((-0.2)), Value(H7_26104), Value((W9_26049 + 0.4)), Value(0.35), ({ const Value t45464[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_26045, undefined, t45464, uint32_t(1)); })}; invoke(t45462, NM(488), SITE(28833), t45463, uint32_t(5)); }); });
if (cafe_26103) {
{
(void)f2838(0.6, (W9_26049 * 0.55), 8.0, P15_26043, K2_26042, L5_26047, r4_26044, all6_26054);
(void)({ const Value t45465 = P15_26043; ({ const Value t45466[] = {Value((W9_26049 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t45467[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_26045, undefined, t45467, uint32_t(1)); })}; invoke(t45465, NM(488), SITE(28834), t45466, uint32_t(5)); }); });
(void)({ const Value t45468 = P15_26043; ({ const Value t45469[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W9_26049 * 0.62)), Value(2.1)}), listed({Value((W9_26049 * 0.6)), Value(2.5)})}), ({ const Value t45470[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_26045, undefined, t45470, uint32_t(1)); })}; invoke(t45468, NM(487), SITE(28835), t45469, uint32_t(2)); }); });
}
} else {
{
{ double e_26109 = 0.0;
for (; (e_26109 < 2.0); (e_26109 = (e_26109 + 1.0))) {
{
(void)({ const Value t45472 = P15_26043; ({ const Value t45473[] = {Value((0.6 + (e_26109 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t45474 = K2_26042; ({ const Value t45475[] = {({ const Value t45476 = K2_26042; ({ const Value t45477[] = {({ const Value t45478 = L5_26047; ({ const Value t45479[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t45478, NM(193), SITE(28836), t45479, uint32_t(1)); }); }), G.WARM12_2843, Value((0.3 * num(get(L5_26047, NM(65), SITE(28837)))))}; invoke(t45476, NM(480), SITE(28838), t45477, uint32_t(3)); }); })}; invoke(t45474, NM(479), SITE(28839), t45475, uint32_t(1)); }); })}; invoke(t45472, NM(488), SITE(28840), t45473, uint32_t(5)); }); });
}
} }
(void)({ const Value t45480 = P15_26043; ({ const Value t45481[] = {Value((W9_26049 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t45482[] = {K2_26042, ({ const Value t45483[] = {Value(9.0)}; call(r4_26044, undefined, t45483, uint32_t(1)); })}; call(G.pane6_2848, undefined, t45482, uint32_t(2)); })}; invoke(t45480, NM(488), SITE(28841), t45481, uint32_t(5)); }); });
{ double e_26110 = 0.0;
for (; (e_26110 < 4.0); (e_26110 = (e_26110 + 1.0))) {
(void)({ const Value t45485 = P15_26043; ({ const Value t45486[] = {Value((W9_26049 + 0.2)), Value((e_26110 * 0.22)), Value(0.74), Value(0.22), ({ const Value t45487[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_26045, undefined, t45487, uint32_t(1)); })}; invoke(t45485, NM(488), SITE(28842), t45486, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t45488 = P15_26043; ({ const Value t45489[] = {listed({listed({listed({Value((W9_26049 * 0.22)), Value((H7_26104 + 0.3))}), listed({Value((W9_26049 * 0.22)), Value((H7_26104 + 1.0))})}), listed({listed({Value((W9_26049 * 0.78)), Value((H7_26104 + 0.3))}), listed({Value((W9_26049 * 0.78)), Value((H7_26104 + 1.0))})})})}; invoke(t45488, NM(210), SITE(28843), t45489, uint32_t(1)); }); });
(void)({ const Value t45490 = P15_26043; ({ const Value t45491[] = {Value((W9_26049 * 0.1)), Value((H7_26104 + 0.9)), Value((W9_26049 * 0.8)), Value(1.3), ({ const Value t45492[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_26045, undefined, t45492, uint32_t(1)); })}; invoke(t45490, NM(488), SITE(28844), t45491, uint32_t(5)); }); });
(void)({ const Value t45493[] = {K2_26042, P15_26043, n3_26106, Value((W9_26049 / 2.0)), Value((H7_26104 + 1.2)), Value(Jmin(1.0, (((W9_26049 * 0.8) / num(lengthOf(n3_26106, SITE(28845)))) * 1.5))), col_26108, on14_26107}; call(G.neonText_2852, undefined, t45493, uint32_t(8)); });
if (less(get(L5_26047, NM(65), SITE(28846)), Value(0.01), 1)) {
(void)({ const Value t45494[] = {K2_26042, ({ const Value t45495 = P15_26043; ({ const Value t45496[] = {Value((W9_26049 / 2.0))}; invoke(t45495, NM(481), SITE(28847), t45496, uint32_t(1)); }); }), ({ const Value t45497 = P15_26043; ({ const Value t45498[] = {Value((H7_26104 + 1.4))}; invoke(t45497, NM(485), SITE(28848), t45498, uint32_t(1)); }); }), Value((6.0 * num(get(P15_26043, NM(302), SITE(28849))))), col_26108, Value(((0.26 * num(get(L5_26047, NM(65), SITE(28850)))) * num(on14_26107)))}; call(G.glow2_2850, undefined, t45494, uint32_t(6)); });
}
}
} else {
if (less(k_26050, Value(0.94), 0)) {
{
Value white2_26111 = ({ const Value t45499[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_26045, undefined, t45499, uint32_t(1)); });
(void)({ const Value t45500 = P15_26043; ({ const Value t45501[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_26111}; invoke(t45500, NM(488), SITE(28851), t45501, uint32_t(5)); }); });
(void)({ const Value t45502 = P15_26043; ({ const Value t45503[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t45504[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_26045, undefined, t45504, uint32_t(1)); })}; invoke(t45502, NM(487), SITE(28852), t45503, uint32_t(2)); }); });
(void)({ const Value t45505 = P15_26043; ({ const Value t45506[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_26111}; invoke(t45505, NM(487), SITE(28853), t45506, uint32_t(2)); }); });
(void)f2835(1.0, 9.0, 0.0, 4.0, all6_26054, P15_26043, K2_26042);
(void)({ const Value t45507 = P15_26043; ({ const Value t45508[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_26111}; invoke(t45507, NM(488), SITE(28854), t45508, uint32_t(5)); }); });
(void)({ const Value t45509 = P15_26043; ({ const Value t45510[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t45511[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_26045, undefined, t45511, uint32_t(1)); })}; invoke(t45509, NM(487), SITE(28855), t45510, uint32_t(2)); }); });
(void)({ const Value t45512 = P15_26043; ({ const Value t45513[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t45512, NM(210), SITE(28856), t45513, uint32_t(1)); }); });
(void)({ const Value t45514 = P15_26043; ({ const Value t45515[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t45516[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_26045, undefined, t45516, uint32_t(1)); })}; invoke(t45514, NM(488), SITE(28857), t45515, uint32_t(5)); }); });
(void)f2836(1.8, 1.1, 0.9, 1.9, 11.0, P15_26043, K2_26042, r4_26044, all6_26054);
(void)f2836(7.3, 1.1, 0.9, 1.9, 12.0, P15_26043, K2_26042, r4_26044, all6_26054);
(void)({ const Value t45517 = P15_26043; ({ const Value t45518[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t45519[] = {K2_26042, Value(0.2)}; call(G.pane6_2848, undefined, t45519, uint32_t(2)); }), Value(true)}; invoke(t45517, NM(349), SITE(28858), t45518, uint32_t(5)); }); });
}
} else {
{
Value Q6_26112 = ({ const Value t45520[] = {K2_26042, ({ const Value t45521 = P15_26043; ({ const Value t45522[] = {Value(6.0)}; invoke(t45521, NM(481), SITE(28859), t45522, uint32_t(1)); }); }), ({ const Value t45523 = P15_26043; ({ const Value t45524[] = {Value(0.0)}; invoke(t45523, NM(485), SITE(28860), t45524, uint32_t(1)); }); }), get(P15_26043, NM(302), SITE(28861)), get(P15_26043, NM(190), SITE(28862))}; call(G.pen4_2849, undefined, t45520, uint32_t(5)); }); Value rust2_26113 = ({ const Value t45525[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_26045, undefined, t45525, uint32_t(1)); });
(void)({ const Value t45526 = Q6_26112; ({ const Value t45527[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_26113}; invoke(t45526, NM(487), SITE(28863), t45527, uint32_t(2)); }); });
(void)({ const Value t45528 = Q6_26112; ({ const Value t45529[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_26053}; invoke(t45528, NM(487), SITE(28864), t45529, uint32_t(2)); }); });
for (Walk t45530(listed({Value((-1.9)), Value(1.6)})); t45530.next();) { Value a2_26114 = t45530.now();
{
(void)({ const Value t45531 = Q6_26112; ({ const Value t45532[] = {a2_26114, Value(0.42), Value(0.42), ({ const Value t45533[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_26045, undefined, t45533, uint32_t(1)); }), Value(true)}; invoke(t45531, NM(349), SITE(28865), t45532, uint32_t(5)); }); });
(void)({ const Value t45534 = Q6_26112; ({ const Value t45535[] = {a2_26114, Value(0.42), Value(0.18), rust2_26113}; invoke(t45534, NM(349), SITE(28866), t45535, uint32_t(4)); }); });
}
}
(void)({ const Value t45536 = Q6_26112; ({ const Value t45537[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t45536, NM(349), SITE(28867), t45537, uint32_t(5)); }); });
(void)({ const Value t45538 = Q6_26112; ({ const Value t45539[] = {({ const Value t45540 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t45541[] = {Value(function(w2842, "", 1, {}, 2))}; invoke(t45540, NM(16), SITE(28868), t45541, uint32_t(1)); }); })}; invoke(t45538, NM(210), SITE(28869), t45539, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// skyline2 92417
Value f2891(Value K2_26491, Value zr_26492) { Globals& G = *now_; 
const Value t46236 = K2_26491; needObject(t46236); Value world_26493 = get(t46236, NM(515), SITE(29299)); Value sd_26494 = get(world_26493, NM(516), SITE(29300)); Value on14_26495 = ({ const Value t46237[] = {K2_26491, TX(2111)}; call(G.share3_2917, undefined, t46237, uint32_t(2)); }); Value towns2_26496 = ({ const Value t46238 = get(K2_26491, NM(450), SITE(29301)); ({ const Value t46239[] = {Value(function(w2892, "", 1, {}, 2))}; invoke(t46238, NM(70), SITE(29302), t46239, uint32_t(1)); }); }); Value great__26497 = ({ const Value t46240 = towns2_26496; ({ const Value t46241[] = {Value(function(w2893, "", 1, {K2_26491}, 2))}; invoke(t46240, NM(206), SITE(29303), t46241, uint32_t(1)); }); });
Value set__26499 = (equal(zr_26492, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_26492, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t46242(set__26499); t46242.next();) { const Value t46243 = listOf(t46242.now()); Value z_26507 = element(t46243, 0.0); Value G23_26508 = element(t46243, 1.0); Value lo_26509 = element(t46243, 2.0); Value hi_26510 = element(t46243, 3.0); Value w0_26511 = element(t46243, 4.0); Value w1_26512 = element(t46243, 5.0); Value p_26513 = element(t46243, 6.0);
{
double m3_26514 = ({ Value t46244 = get(K2_26491, NM(116), SITE(29304)); (num(t46244) / num(add(z_26507, get(K2_26491, NM(517), SITE(29305))))); }); Value xl_26515 = ({ const Value t46245 = K2_26491; ({ const Value t46246[] = {get(K2_26491, NM(103), SITE(29306)), z_26507}; invoke(t46245, NM(523), SITE(29307), t46246, uint32_t(2)); }); }); double a2_26516 = (std::floor((({ Value t46247 = get(K2_26491, NM(103), SITE(29308)); (num(t46247) - ((num(xl_26515) - num(get(get(K2_26491, NM(488), SITE(29309)), NM(7), SITE(29310)))) / m3_26514)); }) / num(G23_26508))) - 2.0); double b_26517 = (std::ceil((num(({ Value t46248 = get(K2_26491, NM(103), SITE(29311)); add(t46248, Value(((num(get(K2_26491, NM(526), SITE(29312))) - num(xl_26515)) / m3_26514))); })) / num(G23_26508))) + 1.0);
{ Box* g_26518 = box(Value(a2_26516));
for (bool t46249 = false;; t46249 = true) { if (t46249) { g_26518 = box(g_26518->v); (g_26518->v = Value((num(g_26518->v) + 1.0)));
 } if (!less(g_26518->v, Value(b_26517), 2)) break;
{
Value r4_26519 = Value(function(w2897, "r4", 1, {sd_26494, zr_26492, Value(reinterpret_cast<uint64_t>(g_26518), 0)}, 2)); double X_26520 = (num(({ Value t46250 = g_26518->v; add(t46250, Value((0.24 * num(f2897(Value(1.0), sd_26494, zr_26492, g_26518))))); })) * num(G23_26508)); Value W9_26521 = ({ const Value t46251[] = {w0_26511, w1_26512, f2897(Value(2.0), sd_26494, zr_26492, g_26518)}; call(G.mix3_265, undefined, t46251, uint32_t(3)); }); Value H7_26522 = ({ const Value t46252[] = {lo_26509, hi_26510, Value(Jpow(num(f2897(Value(3.0), sd_26494, zr_26492, g_26518)), 1.3))}; call(G.mix3_265, undefined, t46252, uint32_t(3)); });
if ((((less(f2897(Value(0.0), sd_26494, zr_26492, g_26518), p_26513, 1) || less(({ const Value t46253[] = {Value((X_26520 + (num(W9_26521) / 2.0)))}; call(on14_26495, undefined, t46253, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t46254 = towns2_26496; ({ const Value t46255[] = {Value(function(w2898, "", 1, {Value(X_26520), W9_26521}, 2))}; invoke(t46254, NM(73), SITE(29313), t46255, uint32_t(1)); }); }))) || !f2894(X_26520, W9_26521, z_26507, great__26497, K2_26491))) {
continue;
}
Value x_26523 = ({ const Value t46256 = K2_26491; ({ const Value t46257[] = {Value(X_26520), z_26507}; invoke(t46256, NM(523), SITE(29314), t46257, uint32_t(2)); }); }); Value y_26524 = add(({ const Value t46258 = K2_26491; ({ const Value t46259[] = {({ const Value t46260 = get(K2_26491, NM(104), SITE(29315)); ({ const Value t46261[] = {Value((X_26520 + (num(W9_26521) / 2.0))), z_26507}; invoke(t46260, NM(81), SITE(29316), t46261, uint32_t(2)); }); }), z_26507}; invoke(t46258, NM(524), SITE(29317), t46259, uint32_t(2)); }); }), Value(2.0));
if ((less(x_26523, add(get(K2_26491, NM(526), SITE(29318)), Value(20.0)), 1) || ({ Value t46262 = add(x_26523, Value((num(W9_26521) * m3_26514))); less(t46262, Value((num(get(get(K2_26491, NM(488), SITE(29319)), NM(7), SITE(29320))) - 20.0)), 0); }))) {
continue;
}
double s2_26525 = double(i32(num(add(Value((num(g_26518->v) * 13.0)), zr_26492))) & i32(1023.0));
(void)({ const Value t46263 = K2_26491; ({ const Value t46264[] = {glue({TX(1721), zr_26492, TX(115), g_26518->v}), x_26523, y_26524, Value(m3_26514), listed({Value((-2.0)), add(H7_26522, Value(6.0)), add(W9_26521, Value(3.0)), Value((equal(zr_26492, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2899, "", 2, {zr_26492, W9_26521, H7_26522, Value(s2_26525), world_26493, Value(X_26520), towns2_26496, G23_26508, Value(reinterpret_cast<uint64_t>(g_26518), 0), sd_26494}, 2)), Value(function(w2900, "", 1, {x_26523, y_26524, Value(m3_26514), z_26507, r4_26519}, 2))}; invoke(t46263, NM(400), SITE(29321), t46264, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 92449
Value w2902(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_26535 = c.fn->held_()[0]; const Value H7_26536 = c.fn->held_()[1]; const double s2_26537 = num(c.fn->held_()[2]);  Value K3_26543 = c[0]; Value P16_26544 = c[1]; 
Value L5_26545 = get(K3_26543, NM(207), SITE(29359)); Value c2_26546 = get(K3_26543, NM(186), SITE(29360)); double a3_26547 = (num(W9_26535) * 0.1); double w2_26548 = (num(W9_26535) * 0.56); double b_26549 = 3.0; double h4_26550 = (num(H7_26536) - 1.0); Value C7_26551 = ({ const Value t46328[] = {K3_26543, Value(Jmod(s2_26537, 13.0)), Value(9.0)}; call(G.hue2_2936, undefined, t46328, uint32_t(3)); }); Value D11_26552 = ({ const Value t46329[] = {K3_26543, Value(Jmod((s2_26537 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_2936, undefined, t46329, uint32_t(3)); }); double lum2_26553 = (0.3 + (0.7 * num(get(L5_26545, NM(65), SITE(29361)))));
(void)({ const Value t46330 = P16_26544; ({ const Value t46331[] = {Value(a3_26547), Value(b_26549), Value(w2_26548), Value(h4_26550), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t46330, NM(488), SITE(29362), t46331, uint32_t(5)); }); });
(void)({ const Value t46332 = c2_26546; invoke(t46332, NM(35), SITE(29363), nullptr, uint32_t(0)); });
(void)({ const Value t46333 = P16_26544; ({ const Value t46334[] = {listed({listed({Value((a3_26547 + 0.4)), Value((b_26549 + 0.4))}), listed({Value(((a3_26547 + w2_26548) - 0.4)), Value((b_26549 + 0.4))}), listed({Value(((a3_26547 + w2_26548) - 0.4)), Value(((b_26549 + h4_26550) - 0.4))}), listed({Value((a3_26547 + 0.4)), Value(((b_26549 + h4_26550) - 0.4))})})}; invoke(t46333, NM(314), SITE(29364), t46334, uint32_t(1)); }); });
(void)({ const Value t46335 = c2_26546; invoke(t46335, NM(121), SITE(29365), nullptr, uint32_t(0)); });
{ double e_26554 = 0.0;
for (; (e_26554 < 5.0); (e_26554 = (e_26554 + 1.0))) {
{
double u_26555 = (0.5 + (0.5 * std::sin(({ double t46338 = (({ Value t46337 = get(K3_26543, NM(507), SITE(29366)); (num(t46337) * (0.23 + (0.05 * e_26554))); }) + s2_26537); (t46338 + (e_26554 * 1.9)); })))); double v_26556 = (0.5 + (0.5 * std::sin((({ double t46339 = (num(get(K3_26543, NM(507), SITE(29367))) * 0.19); (t46339 + (e_26554 * 2.3)); }) + s2_26537)))); double R6_26557 = (h4_26550 * (0.5 + (0.16 * e_26554))); Value g_26558 = ({ const Value t46340 = c2_26546; ({ const Value t46341[] = {({ const Value t46342 = P16_26544; ({ const Value t46343[] = {Value((a3_26547 + (w2_26548 * u_26555)))}; invoke(t46342, NM(481), SITE(29368), t46343, uint32_t(1)); }); }), ({ const Value t46344 = P16_26544; ({ const Value t46345[] = {Value((b_26549 + (h4_26550 * v_26556)))}; invoke(t46344, NM(485), SITE(29369), t46345, uint32_t(1)); }); }), Value(0.0), ({ const Value t46346 = P16_26544; ({ const Value t46347[] = {Value((a3_26547 + (w2_26548 * u_26555)))}; invoke(t46346, NM(481), SITE(29370), t46347, uint32_t(1)); }); }), ({ const Value t46348 = P16_26544; ({ const Value t46349[] = {Value((b_26549 + (h4_26550 * v_26556)))}; invoke(t46348, NM(485), SITE(29371), t46349, uint32_t(1)); }); }), Value((R6_26557 * num(get(P16_26544, NM(302), SITE(29372)))))}; invoke(t46340, NM(44), SITE(29373), t46341, uint32_t(6)); }); });
(void)({ const Value t46350 = g_26558; ({ const Value t46351[] = {Value(0.0), ({ const Value t46352 = K3_26543; ({ const Value t46353[] = {(truthy(double(i32(e_26554) & i32(1.0))) ? C7_26551 : D11_26552), Value((0.8 * lum2_26553))}; invoke(t46352, NM(479), SITE(29374), t46353, uint32_t(2)); }); })}; invoke(t46350, NM(45), SITE(29375), t46351, uint32_t(2)); }); });
(void)({ const Value t46354 = g_26558; ({ const Value t46355[] = {Value(1.0), ({ const Value t46356 = K3_26543; ({ const Value t46357[] = {(truthy(double(i32(e_26554) & i32(1.0))) ? C7_26551 : D11_26552), Value(0.0)}; invoke(t46356, NM(479), SITE(29376), t46357, uint32_t(2)); }); })}; invoke(t46354, NM(45), SITE(29377), t46355, uint32_t(2)); }); });
(void)({ const Value t46358 = g_26558; set(c2_26546, NM(27), t46358, SITE(29378)); t46358; });
(void)({ const Value t46359 = c2_26546; ({ const Value t46360[] = {({ const Value t46361 = P16_26544; ({ const Value t46362[] = {Value(a3_26547)}; invoke(t46361, NM(481), SITE(29379), t46362, uint32_t(1)); }); }), ({ const Value t46363 = P16_26544; ({ const Value t46364[] = {Value((b_26549 + h4_26550))}; invoke(t46363, NM(485), SITE(29380), t46364, uint32_t(1)); }); }), Value((w2_26548 * num(get(P16_26544, NM(302), SITE(29381))))), Value((h4_26550 * num(get(P16_26544, NM(302), SITE(29382)))))}; invoke(t46359, NM(46), SITE(29383), t46360, uint32_t(4)); }); });
}
} }
(void)({ const Value t46365 = P16_26544; ({ const Value t46366[] = {element(listed({TX(2116), TX(2117), TX(2118), TX(2119), TX(2120), TX(2121)}), Jmod(s2_26537, 6.0)), Value((a3_26547 + (w2_26548 / 2.0))), Value((b_26549 + (h4_26550 * 0.34))), Value(Jmin((h4_26550 * 0.44), (w2_26548 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t46365, NM(39), SITE(29384), t46366, uint32_t(7)); }); });
(void)({ const Value t46367 = c2_26546; invoke(t46367, NM(40), SITE(29385), nullptr, uint32_t(0)); });
if (less(get(L5_26545, NM(65), SITE(29386)), Value(0.02), 1)) {
(void)({ const Value t46368[] = {K3_26543, ({ const Value t46369 = P16_26544; ({ const Value t46370[] = {Value((a3_26547 + (w2_26548 / 2.0)))}; invoke(t46369, NM(481), SITE(29387), t46370, uint32_t(1)); }); }), ({ const Value t46371 = P16_26544; ({ const Value t46372[] = {Value((b_26549 + (h4_26550 / 2.0)))}; invoke(t46371, NM(485), SITE(29388), t46372, uint32_t(1)); }); }), Value(((w2_26548 * 0.8) * num(get(P16_26544, NM(302), SITE(29389))))), C7_26551, Value((0.2 * num(get(L5_26545, NM(65), SITE(29390)))))}; call(G.glow2_2850, undefined, t46368, uint32_t(6)); });
}
return undefined;
}
// rocks 93270
Value f2930(Value K2_26676, Value n3_26677, Value z_26678, Value i0_26679, Value N8_26680, Value x02_26681, Value dx_26682, Value SP_26683, Value Y_26684) { Globals& G = *now_; 
Value deep4_26685 = ({ const Value t46735 = get(({ Value t46733 = get(K2_26676, NM(619), SITE(29579)); element(t46733, get(K2_26676, NM(620), SITE(29580))); }), NM(1641), SITE(29581)); truthy(t46735) ? t46735 : get(({ Value t46734 = get(K2_26676, NM(619), SITE(29582)); element(t46734, get(K2_26676, NM(622), SITE(29583))); }), NM(1641), SITE(29584)); });
if (((!truthy(deep4_26685) || less(z_26678, Value(150.0), 0)) || less(z_26678, Value(20000.0), 1))) {
return undefined;
}
const Value t46736 = K2_26676; needObject(t46736); Value c2_26686 = get(t46736, NM(186), SITE(29585)); Value css12_26687 = get(t46736, NM(479), SITE(29586)); Value mixc18_26688 = get(t46736, NM(480), SITE(29587)); Value L5_26689 = get(t46736, NM(207), SITE(29588)); Value world_26690 = get(t46736, NM(515), SITE(29589)); Value tone3_26691 = get(t46736, NM(372), SITE(29590)); Value sd_26692 = get(world_26690, NM(516), SITE(29591)); double m3_26693 = ({ Value t46737 = get(K2_26676, NM(116), SITE(29592)); (num(t46737) / num(add(z_26678, get(K2_26676, NM(517), SITE(29593))))); }); Value on14_26694 = ({ const Value t46738[] = {K2_26676, TX(1975)}; call(G.share4_2983, undefined, t46738, uint32_t(2)); }); double st6_26695 = Jmax(1.0, Jround((3.0 / num(SP_26683)))); bool rim4_26696 = equal(deep4_26685, TX(2140)); Value D11_26697 = ({ const Value t46739[] = {z_26678}; call(G.dip_2979, undefined, t46739, uint32_t(1)); }); double sh4_26698 = (rim4_26696 ? 0.0 : 0.0);

double a2_26700 = (-1.0);
{ double i_26837 = 0.0;
for (; less(Value(i_26837), N8_26680, 2); (i_26837 = (i_26837 + 1.0))) {
{
bool q2_26838 = (less(Value(i_26837), N8_26680, 0) && f2944(i_26837, i0_26679, dx_26682, Y_26684, K2_26676, on14_26694, rim4_26696, z_26678, sd_26692));
if ((q2_26838 && (a2_26700 < 0.0))) {
(void)(a2_26700 = i_26837);
}
if ((q2_26838 || (a2_26700 < 0.0))) {
continue;
}
double b_26839 = (i_26837 - 1.0);
if (((b_26839 - a2_26700) > 2.0)) {
(void)f2931(a2_26700, b_26839, K2_26676, D11_26697, sh4_26698, z_26678, m3_26693, sd_26692, i0_26679, dx_26682, on14_26694, css12_26687, c2_26686, x02_26681, SP_26683, Y_26684, st6_26695, tone3_26691, L5_26689, n3_26677, mixc18_26688);
}
(void)(a2_26700 = (-1.0));
}
} }
return undefined;
}
// function 97156
Value w2954(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_26924 = c.fn->held_()[0]; const double w_26919 = num(c.fn->held_()[1]); const double a2_26918 = num(c.fn->held_()[2]);  Value K3_26927 = c[0]; Value P16_26928 = c[1]; 
const Value t47208 = K3_26927; needObject(t47208); Value c2_26929 = get(t47208, NM(186), SITE(29836)); Value L6_26930 = get(t47208, NM(207), SITE(29837)); double w92_26931 = (0.9 * num(get(P16_26928, NM(302), SITE(29838)))); double h9_26932 = (1.7 * num(get(P16_26928, NM(302), SITE(29839))));
{ double j_26933 = 0.0;
for (; (j_26933 < 7.0); (j_26933 = (j_26933 + 1.0))) {
{
(void)({ const Value t47210 = c2_26929; invoke(t47210, NM(119), SITE(29840), nullptr, uint32_t(0)); });
{ double e_26934 = Jmod((({ double t47212 = j_26933; (t47212 - Jmod(num(s2_26924), 7.0)); }) + 7.0), 7.0);
for (; (e_26934 < (w_26919 / 1.7)); (void)(e_26934 = (e_26934 + 7.0))) {
(void)({ const Value t47213 = c2_26929; ({ const Value t47214[] = {({ const Value t47215 = P16_26928; ({ const Value t47216[] = {Value(((a2_26918 + 0.5) + (e_26934 * 1.7)))}; invoke(t47215, NM(481), SITE(29841), t47216, uint32_t(1)); }); }), ({ const Value t47217 = P16_26928; ({ const Value t47218[] = {Value(2.0)}; invoke(t47217, NM(485), SITE(29842), t47218, uint32_t(1)); }); }), Value(w92_26931), Value(h9_26932)}; invoke(t47213, NM(120), SITE(29843), t47214, uint32_t(4)); }); });
} }
(void)({ const Value t47226 = ({ const Value t47219 = K3_26927; ({ const Value t47220[] = {({ const Value t47221 = K3_26927; ({ const Value t47222[] = {({ const Value t47223 = L6_26930; ({ const Value t47224[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t47223, NM(193), SITE(29844), t47224, uint32_t(1)); }); }), ({ const Value t47225[] = {K3_26927, Value(j_26933), Value(9.0)}; call(G.hue2_2936, undefined, t47225, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L6_26930, NM(65), SITE(29845))))))}; invoke(t47221, NM(480), SITE(29846), t47222, uint32_t(3)); }); })}; invoke(t47219, NM(479), SITE(29847), t47220, uint32_t(1)); }); }); set(c2_26929, NM(27), t47226, SITE(29848)); t47226; });
(void)({ const Value t47227 = c2_26929; invoke(t47227, NM(204), SITE(29849), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mk 97339
Value f2971(Value K3_27052, Value x_27048, Value y_27049, double m3_27031, Value z_27026, Value L5_27024, Value zr_27020, Value r4_27043) { Globals& G = *now_; 
return f419(K3_27052, made(SHAPE(76), {x_27048, y_27049, Value(m3_27031), ({ const Value t47553[] = {K3_27052, z_27026}; call(G.near23_2780, undefined, t47553, uint32_t(2)); }), ({ const Value t47554 = K3_27052; ({ const Value t47555[] = {({ const Value t47556 = K3_27052; ({ const Value t47557[] = {get(K3_27052, NM(49), SITE(30064)), get(L5_27024, NM(506), SITE(30065)), ({ const Value t47558 = K3_27052; ({ const Value t47559[] = {z_27026}; invoke(t47558, NM(519), SITE(30066), t47559, uint32_t(1)); }); })}; invoke(t47556, NM(480), SITE(30067), t47557, uint32_t(3)); }); }), Value((less(zr_27020, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t47554, NM(479), SITE(30068), t47555, uint32_t(2)); }); }), r4_27043}), undefined);
}
Value w2971(const Call& c) { (void)c; const Value x_27048 = c.fn->held_()[0]; const Value y_27049 = c.fn->held_()[1]; const double m3_27031 = num(c.fn->held_()[2]); const Value z_27026 = c.fn->held_()[3]; const Value L5_27024 = c.fn->held_()[4]; const Value zr_27020 = c.fn->held_()[5]; const Value r4_27043 = c.fn->held_()[6]; return Value(f2971(c[0], x_27048, y_27049, m3_27031, z_27026, L5_27024, zr_27020, r4_27043)); }
// tar 101892
Value f3156(Value K2_28390) { Globals& G = *now_; 
const Value t50333 = K2_28390; needObject(t50333); Value c2_28391 = get(t50333, NM(186), SITE(31753)); Value L5_28392 = get(t50333, NM(207), SITE(31754)); Value css12_28393 = get(t50333, NM(479), SITE(31755)); Value mixc18_28394 = get(t50333, NM(480), SITE(31756)); Value world_28395 = get(t50333, NM(515), SITE(31757)); Value PX_28396 = get(t50333, NM(523), SITE(31758)); Value PY_28397 = get(t50333, NM(524), SITE(31759)); Value X0_28398 = get(t50333, NM(613), SITE(31760)); Value X1_28399 = get(t50333, NM(614), SITE(31761)); Value FARS2_28400 = get(t50333, NM(1601), SITE(31762)); Value f3_28401 = get(t50333, NM(116), SITE(31763)); Value dz_28402 = get(t50333, NM(517), SITE(31764)); Value here3_28403 = get(t50333, NM(504), SITE(31765)); Value sd_28404 = get(world_28395, NM(516), SITE(31766));
if (truthy(get(here3_28403, NM(695), SITE(31767)))) {
return undefined;
}
Value b0_28406 = f3157(get(K2_28390, NM(103), SITE(31768)), world_28395);
if (less(b0_28406, Value(0.05), 0)) {
return undefined;
}
Value fast_28407 = ({ const Value t50334[] = {Value((num(get(K2_28390, NM(618), SITE(31769))) / 1.3))}; call(G.clamp4_264, undefined, t50334, uint32_t(1)); }); double calm2_28408 = (1.0 - (0.8 * num(fast_28407))); double sm_28409 = (num(get(K2_28390, NM(618), SITE(31770))) * 0.45); Value wet7_28411 = get(here3_28403, NM(729), SITE(31771));
if (less(b0_28406, Value(0.25), 1)) {
for (Walk t50335(listed({listed({add(FARS2_28400, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t50335.next();) { const Value t50336 = listOf(t50335.now()); Value z_28415 = element(t50336, 0.0); Value dir_28416 = element(t50336, 1.0); Value w_28417 = element(t50336, 2.0);
{
if (less(FARS2_28400, Value(40.0), 1)) {
break;
}
Value a2_28418 = Value(array()); double n0_28419 = std::floor((num(X0_28398) / 1.1)); double n12_28420 = std::ceil((num(X1_28399) / 1.1));
(void)({ const Value t50337 = c2_28391; invoke(t50337, NM(119), SITE(31772), nullptr, uint32_t(0)); });
{ double i_28421 = n0_28419;
for (; (i_28421 <= n12_28420); (i_28421 = (i_28421 + 1.0))) {
{
double X_28422 = (i_28421 * 1.1); double q2_28423 = (Jmax(0.0, ({ double t50342 = (num(w_28417) * num(f3157(Value(X_28422), world_28395))); (t50342 * ({ double t50341 = ((1.1 * num(({ const Value t50339[] = {sd_28404, Value(1320.0), Value(((X_28422 / 6.0) + (num(dir_28416) * 40.0)))}; call(G.noise_269, undefined, t50339, uint32_t(3)); }))) + 0.5); (t50341 + ((0.7 * num(({ const Value t50340[] = {sd_28404, Value(1321.0), Value((X_28422 / 1.7))}; call(G.noise_269, undefined, t50340, uint32_t(3)); }))) * calm2_28408)); })); })) * 1.7); double zz_28424 = (num(z_28415) - (num(dir_28416) * q2_28423));
(void)({ const Value t50343 = c2_28391; const Value t50344 = element(t50343, ((i_28421 > n0_28419) ? TX(257) : TX(258))); ({ const Value t50345[] = {({ const Value t50346[] = {Value(X_28422), Value(zz_28424)}; call(PX_28396, undefined, t50346, uint32_t(2)); }), ({ const Value t50347[] = {f3159(Value(X_28422), world_28395), Value(zz_28424)}; call(PY_28397, undefined, t50347, uint32_t(2)); })}; call(t50344, t50343, t50345, uint32_t(2)); }); });
(void)({ const Value t50348 = a2_28418; ({ const Value t50349[] = {Value(X_28422)}; invoke(t50348, NM(2), SITE(31773), t50349, uint32_t(1)); }); });
}
} }
for (Walk t50350(({ const Value t50351 = a2_28418; invoke(t50351, NM(59), SITE(31774), nullptr, uint32_t(0)); })); t50350.next();) { Value X_28425 = t50350.now();
(void)({ const Value t50352 = c2_28391; ({ const Value t50353[] = {({ const Value t50354[] = {X_28425, add(z_28415, Value((num(dir_28416) * 0.5)))}; call(PX_28396, undefined, t50354, uint32_t(2)); }), ({ const Value t50355[] = {f3159(X_28425, world_28395), add(z_28415, Value((num(dir_28416) * 0.5)))}; call(PY_28397, undefined, t50355, uint32_t(2)); })}; invoke(t50352, NM(276), SITE(31775), t50353, uint32_t(2)); }); });
}
(void)({ const Value t50356 = c2_28391; invoke(t50356, NM(277), SITE(31776), nullptr, uint32_t(0)); });
(void)({ const Value t50364 = ({ const Value t50357[] = {({ const Value t50358[] = {({ const Value t50359 = K2_28390; ({ const Value t50360[] = {({ const Value t50361 = L5_28392; ({ const Value t50362[] = {({ const Value t50363[] = {G.RUST3_3241, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_28411)))}; call(mixc18_28394, undefined, t50363, uint32_t(3)); })}; invoke(t50361, NM(193), SITE(31777), t50362, uint32_t(1)); }); })}; invoke(t50359, NM(512), SITE(31778), t50360, uint32_t(1)); }); }), get(K2_28390, NM(611), SITE(31779)), Value(0.25)}; call(mixc18_28394, undefined, t50358, uint32_t(3)); })}; call(css12_28393, undefined, t50357, uint32_t(1)); }); set(c2_28391, NM(27), t50364, SITE(31780)); t50364; });
(void)({ const Value t50365 = c2_28391; invoke(t50365, NM(204), SITE(31781), nullptr, uint32_t(0)); });
if ((calm2_28408 > 0.4)) {
{
(void)({ const Value t50367 = ({ const Value t50366[] = {G.BLACK12_3190, Value((0.3 * calm2_28408))}; call(css12_28393, undefined, t50366, uint32_t(2)); }); set(c2_28391, NM(289), t50367, SITE(31782)); t50367; });
(void)({ const double t50368 = 0.7; set(c2_28391, NM(290), Value(t50368), SITE(31783)); t50368; });
(void)({ const Value t50369 = c2_28391; invoke(t50369, NM(291), SITE(31784), nullptr, uint32_t(0)); });
}
}
}
}
}
if (((less(b0_28406, Value(0.5), 1) && (calm2_28408 > 0.35)) && less(FARS2_28400, Value(40.0), 0))) {
{
(void)({ const Value t50370 = c2_28391; invoke(t50370, NM(119), SITE(31785), nullptr, uint32_t(0)); });
{ double i_28426 = std::floor((num(X0_28398) / 1.3));
for (; ({ double t50372 = i_28426; (t50372 < (num(X1_28399) / 1.3)); }); (i_28426 = (i_28426 + 1.0))) {
{
if (({ Value t50374 = ({ const Value t50373[] = {sd_28404, Value(1350.0), Value(i_28426)}; call(G.hash_268, undefined, t50373, uint32_t(3)); }); less(t50374, Value((num(f3157(Value((i_28426 * 1.3)), world_28395)) * 0.5)), 1); })) {
continue;
}
double X_28427 = (num(({ double t50376 = i_28426; add(Value(t50376), ({ const Value t50375[] = {sd_28404, Value(1351.0), Value(i_28426)}; call(G.hash_268, undefined, t50375, uint32_t(3)); })); })) * 1.3); double z_28428 = ({ double t50378 = (num(FARS2_28400) - 0.1); (t50378 - (0.7 * num(({ const Value t50377[] = {sd_28404, Value(1352.0), Value(i_28426)}; call(G.hash_268, undefined, t50377, uint32_t(3)); })))); }); double m3_28429 = (num(f3_28401) / num(add(Value(z_28428), dz_28402))); Value x_28430 = ({ const Value t50379[] = {Value(X_28427), Value(z_28428)}; call(PX_28396, undefined, t50379, uint32_t(2)); }); Value y_28431 = ({ const Value t50380[] = {f3159(Value(X_28427), world_28395), Value(z_28428)}; call(PY_28397, undefined, t50380, uint32_t(2)); }); double t_28432 = ((0.12 + (0.4 * num(({ const Value t50381[] = {sd_28404, Value(1353.0), Value(i_28426)}; call(G.hash_268, undefined, t50381, uint32_t(3)); })))) * m3_28429);
{ double e_28433 = (-2.0);
for (; (e_28433 < 3.0); (e_28433 = (e_28433 + 1.0))) {
{
(void)({ const Value t50383 = c2_28391; ({ const Value t50384[] = {x_28430, y_28431}; invoke(t50383, NM(326), SITE(31786), t50384, uint32_t(2)); }); });
(void)({ const Value t50385 = c2_28391; ({ const Value t50386[] = {add(x_28430, Value((e_28433 * 1.2))), Value((num(y_28431) - (t_28432 * 0.7))), ({ Value t50388 = add(x_28430, Value((e_28433 * 2.4))); add(t50388, Value((std::sin(({ double t50387 = (num(get(K2_28390, NM(507), SITE(31787))) * 1.4); (t50387 + i_28426); })) * 0.5))); }), Value((num(y_28431) - (t_28432 * (1.0 - (0.1 * std::fabs(e_28433))))))}; invoke(t50385, NM(327), SITE(31788), t50386, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t50393 = ({ const Value t50389[] = {({ const Value t50390[] = {({ const Value t50391 = L5_28392; ({ const Value t50392[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t50391, NM(193), SITE(31789), t50392, uint32_t(1)); }); }), get(L5_28392, NM(104), SITE(31790)), Value(0.1)}; call(mixc18_28394, undefined, t50390, uint32_t(3)); }), Value((0.9 * calm2_28408))}; call(css12_28393, undefined, t50389, uint32_t(2)); }); set(c2_28391, NM(289), t50393, SITE(31791)); t50393; });
(void)({ const double t50394 = 1.0; set(c2_28391, NM(290), Value(t50394), SITE(31792)); t50394; });
(void)({ const Value t50395 = c2_28391; invoke(t50395, NM(291), SITE(31793), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3156(const Call& c) { (void)c;  return Value(f3156(c[0])); }
// mudhouse 105699
Value f3250(Value K2_29322, Value P15_29323, Value mat5_29324, Value r4_29325, Value w_29326, Value h4_29327, Value col_29328, bool big4_29329) { Globals& G = *now_; 
Value c1_29330 = ({ const Value t52320[] = {col_29328}; call(mat5_29324, undefined, t52320, uint32_t(1)); });
(void)({ const Value t52321 = P15_29323; ({ const Value t52322[] = {listed({listed({Value((((-num(w_29326)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_29326)) / 2.0)), h4_29327}), listed({Value((num(w_29326) / 2.0)), h4_29327}), listed({Value(((num(w_29326) / 2.0) + 0.2)), Value(0.0)})}), c1_29330}; invoke(t52321, NM(487), SITE(32831), t52322, uint32_t(2)); }); });
if (big4_29329) {
{
{ double e_29331 = 0.0;
for (; ({ double t52324 = e_29331; (t52324 < (num(w_29326) / 1.1)); }); (e_29331 = (e_29331 + 1.0))) {
(void)({ const Value t52325 = P15_29323; ({ const Value t52326[] = {Value((({ double t52327 = ((-num(w_29326)) / 2.0); (t52327 + (e_29331 * 1.1)); }) + 0.1)), h4_29327, Value(0.55), Value(0.45), c1_29330}; invoke(t52325, NM(488), SITE(32832), t52326, uint32_t(5)); }); });
} }
(void)({ const Value t52328 = P15_29323; ({ const Value t52329[] = {listed({listed({listed({Value(((-num(w_29326)) / 2.0)), Value((num(h4_29327) - 0.3))}), listed({Value((num(w_29326) / 2.0)), Value((num(h4_29327) - 0.3))})})}), ({ const Value t52330[] = {K2_29322, Value(0.2)}; call(G.shade8_3316, undefined, t52330, uint32_t(2)); }), Value(0.8)}; invoke(t52328, NM(210), SITE(32833), t52329, uint32_t(3)); }); });
}
}
(void)({ const Value t52331 = P15_29323; ({ const Value t52332[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t52333[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_29324, undefined, t52333, uint32_t(1)); })}; invoke(t52331, NM(722), SITE(32834), t52332, uint32_t(2)); }); });
for (Walk t52334(listed({Value((-1.0)), Value(1.0)})); t52334.next();) { Value d_29332 = t52334.now();
if (less(w_29326, Value(5.0), 1)) {
(void)({ const Value t52335 = P15_29323; ({ const Value t52336[] = {Value((((num(d_29332) * num(w_29326)) * 0.32) - 0.3)), Value((num(h4_29327) * 0.6)), Value(0.6), Value(0.7), ({ const Value t52337[] = {K2_29322, ({ const Value t52338[] = {add(Value(30.0), d_29332)}; call(r4_29325, undefined, t52338, uint32_t(1)); })}; call(G.pane7_3197, undefined, t52337, uint32_t(2)); })}; invoke(t52335, NM(488), SITE(32835), t52336, uint32_t(5)); }); });
}
}
return undefined;
}
// r4 109983
Value f3302(double e_29830, Value world_29810, Value n3_29801, Box* i_29821) { Globals& G = *now_; 
return ({ const Value t53418[] = {get(world_29810, NM(516), SITE(33453)), Value(((1730.0 + e_29830) + (num(n3_29801) * 7.0))), i_29821->v}; call(G.hash_268, undefined, t53418, uint32_t(3)); });
}
// fly2 115332
Value w3390(const Call& c) { Globals& G = *now_; (void)c;     Value world_30650 = c[0]; Value who3_30651 = c[1]; Value X_30652 = c[2]; Value v_30653 = c[3]; Value t_30654 = c[4]; const Value t55337 = c[5]; needObject(t55337); Value t55338 = get(t55337, NM(3), SITE(34423)); if (t55338.undef()) t55338 = Value(90.0); Value most2_30655 = t55338; Value t55339 = get(t55337, NM(474), SITE(34424)); if (t55339.undef()) t55339 = Value(function(w3391, "much2", 0, {}, 2)); Value much2_30656 = t55339; Value t55340 = get(t55337, NM(158), SITE(34425)); if (t55340.undef()) t55340 = Value(40.0); Value back6_30657 = t55340; Value r4_30658 = get(t55337, NM(61), SITE(34426)); 
Value all6_30659 = ({ const Value t55341 = G.flights_3599; ({ const Value t55342[] = {world_30650}; invoke(t55341, NM(75), SITE(34427), t55342, uint32_t(1)); }); });
if (!truthy(all6_30659)) {
(void)({ const Value t55343 = G.flights_3599; ({ const Value t55344[] = {world_30650, (all6_30659 = construct(global(NM(653), SITE(34428)), nullptr, uint32_t(0)))}; invoke(t55343, NM(76), SITE(34429), t55344, uint32_t(2)); }); });
}
if (less(get(all6_30659, NM(111), SITE(34430)), Value(60.0), 1)) {
{
for (Walk t55345(all6_30659); t55345.next();) { const Value t55346 = listOf(t55345.now()); Value k_30663 = element(t55346, 0.0); Value q2_30664 = element(t55346, 1.0);
if ((std::fabs((num(t_30654) - num(get(q2_30664, NM(174), SITE(34431))))) > 4.0)) {
(void)({ const Value t55347 = all6_30659; ({ const Value t55348[] = {k_30663}; invoke(t55347, NM(115), SITE(34432), t55348, uint32_t(1)); }); });
}
}
}
}
Value f3_30660 = ({ const Value t55349 = all6_30659; ({ const Value t55350[] = {who3_30651}; invoke(t55349, NM(75), SITE(34433), t55350, uint32_t(1)); }); });
double dt_30661 = (truthy(f3_30660) ? (num(t_30654) - num(get(f3_30660, NM(174), SITE(34434)))) : 0.0); double run9_30662 = (truthy(f3_30660) ? (num(X_30652) - num(get(f3_30660, NM(481), SITE(34435)))) : 0.0);
if ((((!truthy(f3_30660) || (dt_30661 < 0.0)) || (dt_30661 > 0.5)) || (std::fabs(run9_30662) > (40.0 + std::fabs(num(v_30653)))))) {
{
(void)({ const Value t55351 = all6_30659; ({ const Value t55352[] = {who3_30651, (f3_30660 = ({ const Value t55353[] = {X_30652, t_30654}; call(G.fresh_3600, undefined, t55353, uint32_t(2)); }))}; invoke(t55351, NM(76), SITE(34436), t55352, uint32_t(2)); }); });
return get(f3_30660, NM(117), SITE(34437));
}
}
if ((dt_30661 > 0.0)) {
{
if ((std::fabs(num(v_30653)) > 3.0)) {
{
double s2_30665 = ({ const double t55354 = Jsign(run9_30662); truthy(t55354) ? t55354 : 1.0; }); double n0_30666 = std::floor(({ double t55355 = (num(get(f3_30660, NM(481), SITE(34438))) * s2_30665); (t55355 / G.STEP9_3602); })); double n12_30667 = std::floor(({ double t55356 = (num(X_30652) * s2_30665); (t55356 / G.STEP9_3602); })); double first4_30668 = Jmax((n0_30666 + 1.0), (n12_30667 - num(most2_30655)));
{ double i_30669 = first4_30668;
for (; (i_30669 <= n12_30667); (i_30669 = (i_30669 + 1.0))) {
{
double at19_30670 = (({ double t55358 = i_30669; (t55358 * G.STEP9_3602); }) * s2_30665); double u_30671 = Jmin(1.0, Jmax(0.0, ({ double t55360 = (at19_30670 - num(get(f3_30660, NM(481), SITE(34439)))); (t55360 / ({ const double t55359 = run9_30662; truthy(t55359) ? t55359 : 1.0; })); }))); double id_30672 = ({ const Value t55361 = f3_30660; const double t55363 = num(get(t55361, NM(126), SITE(34440))); const double t55364 = (t55363 + 1.0); set(t55361, NM(126), Value(t55364), SITE(34441)); t55363; });
if (({ Value t55367 = ({ const Value t55365[] = {Value(id_30672), Value(1.0)}; call(r4_30658, undefined, t55365, uint32_t(2)); }); less(t55367, ({ const Value t55366[] = {Value(at19_30670)}; call(much2_30656, undefined, t55366, uint32_t(1)); }), 1); })) {
continue;
}
double a2_30673 = (0.04 + (0.32 * Jpow(num(({ const Value t55368[] = {Value(id_30672), Value(2.0)}; call(r4_30658, undefined, t55368, uint32_t(2)); })), 2.0))); double k_30674 = (std::fabs(num(v_30653)) * (0.45 + (0.55 * num(({ const Value t55369[] = {Value(id_30672), Value(3.0)}; call(r4_30658, undefined, t55369, uint32_t(2)); })))));
(void)({ const Value t55370 = get(f3_30660, NM(117), SITE(34442)); ({ const Value t55371[] = {made(SHAPE(541), {Value(at19_30670), add(get(f3_30660, NM(174), SITE(34443)), Value((u_30671 * dt_30661))), Value(((s2_30665 * k_30674) * (1.0 - std::cos(a2_30673)))), Value((k_30674 * std::sin(a2_30673))), ({ const Value t55372[] = {Value(id_30672), Value(4.0)}; call(r4_30658, undefined, t55372, uint32_t(2)); }), Value(id_30672)})}; invoke(t55370, NM(2), SITE(34444), t55371, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t55373 = X_30652; set(f3_30660, NM(481), t55373, SITE(34445)); t55373; });
(void)({ const Value t55374 = t_30654; set(f3_30660, NM(174), t55374, SITE(34446)); t55374; });
(void)({ Value t55378 = f3_30660; ({ const Value t55377 = ({ const Value t55375 = get(f3_30660, NM(117), SITE(34447)); ({ const Value t55376[] = {Value(function(w3392, "", 1, {t_30654, X_30652, back6_30657}, 2))}; invoke(t55375, NM(70), SITE(34448), t55376, uint32_t(1)); }); }); set(t55378, NM(117), t55377, SITE(34449)); t55377; }); });
if (less(lengthOf(get(f3_30660, NM(117), SITE(34450)), SITE(34451)), most2_30655, 1)) {
(void)({ const Value t55379 = get(f3_30660, NM(117), SITE(34452)); ({ const Value t55380[] = {Value(0.0), Value((num(lengthOf(get(f3_30660, NM(117), SITE(34453)), SITE(34454))) - num(most2_30655)))}; invoke(t55379, NM(540), SITE(34455), t55380, uint32_t(2)); }); });
}
}
}
return get(f3_30660, NM(117), SITE(34456));
}
// lift2 117185
Value f3444(Value K2_31028, double X_31029, Value z_31030, Value g_31031, double h4_31032, Value r4_31033) { Globals& G = *now_; 
if (truthy(get(K2_31028, NM(1728), SITE(35059)))) {
return undefined;
}
double u_31034 = ({ double t56175 = ({ Value t56174 = get(K2_31028, NM(507), SITE(35060)); (num(t56174) * (0.05 + (0.04 * num(r4_31033)))); }); (t56175 + (num(r4_31033) * 9.0)); }); double q2_31035 = Jmod((Jmod(u_31034, 2.0) + 2.0), 2.0); double y_31036 = (h4_31032 * num(({ const Value t56176[] = {Value(((q2_31035 < 1.0) ? q2_31035 : (2.0 - q2_31035))), Value(0.12), Value(0.88)}; call(G.ease_267, undefined, t56176, uint32_t(3)); }))); double m3_31037 = ({ Value t56177 = get(K2_31028, NM(116), SITE(35061)); (num(t56177) / num(add(z_31030, get(K2_31028, NM(517), SITE(35062))))); }); Value x_31038 = ({ const Value t56178 = K2_31028; ({ const Value t56179[] = {Value(X_31029), z_31030}; invoke(t56178, NM(523), SITE(35063), t56179, uint32_t(2)); }); }); Value Y_31039 = ({ const Value t56180 = K2_31028; ({ const Value t56181[] = {add(g_31031, Value(y_31036)), z_31030}; invoke(t56180, NM(524), SITE(35064), t56181, uint32_t(2)); }); }); double e_31040 = Jmax(1.6, (2.4 * m3_31037));
(void)({ Value t56185 = get(K2_31028, NM(186), SITE(35066)); ({ const Value t56184 = ({ const Value t56182 = K2_31028; ({ const Value t56183[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t56182, NM(479), SITE(35065), t56183, uint32_t(2)); }); }); set(t56185, NM(27), t56184, SITE(35067)); t56184; }); });
(void)({ const Value t56186 = get(K2_31028, NM(186), SITE(35068)); ({ const Value t56187[] = {Value((num(x_31038) - (e_31040 / 2.0))), Value((num(Y_31039) - e_31040)), Value(e_31040), Value(e_31040)}; invoke(t56186, NM(46), SITE(35069), t56187, uint32_t(4)); }); });
(void)({ const Value t56188[] = {K2_31028, x_31038, Value((num(Y_31039) - (e_31040 / 2.0))), Value((3.2 * e_31040)), G.WARM21_3648, Value(0.45)}; call(G.glow3_3199, undefined, t56188, uint32_t(6)); });
return undefined;
}
// function 117755
Value w3511(const Call& c) { (void)c;     Value p_31429 = c[0]; Value q2_31430 = c[1]; 
return Value(({ Value t57116 = element(q2_31430, 0.0); (num(t57116) - num(element(p_31429, 0.0))); }));
}
// function 117862
Value w3530(const Call& c) { (void)c;   const Value K2_31495 = c.fn->held_()[0]; const Value Q6_31496 = c.fn->held_()[1]; const Value U2_31497 = c.fn->held_()[2]; const double X_31505 = num(c.fn->held_()[3]); const Value r4_31504 = c.fn->held_()[4];   
return f3539(K2_31495, Q6_31496, U2_31497, Value(X_31505), ({ const Value t57306[] = {Value(3.0)}; call(r4_31504, undefined, t57306, uint32_t(1)); }));
}
// function 118618
Value w3600(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32032 = c.fn->held_()[0]; const double u_32033 = num(c.fn->held_()[1]);  Value v_32035 = c[0]; Value i_32036 = c[1]; 
return ({ const Value t58788[] = {v_32035, element(q2_32032, i_32036), Value(u_32033)}; call(G.mix3_265, undefined, t58788, uint32_t(3)); });
}
// mast2 120790
Value f3712(Value K2_32874, Value B14_32875, Value P15_32876, Value x_32877) { 
Value m3_32878 = get(B14_32875, NM(302), SITE(37646)); Value t_32879 = get(K2_32874, NM(507), SITE(37647));
(void)({ const Value t60438 = B14_32875; ({ const Value t60439[] = {listed({listed({listed({x_32877, Value(4.3)}), listed({x_32877, Value(7.2)})}), listed({listed({Value((num(x_32877) - 0.5)), Value(5.9)}), listed({add(x_32877, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_32877) - 0.34)), Value(6.5)}), listed({add(x_32877, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_32878)))), Value(1.0), ({ const Value t60440[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32876, undefined, t60440, uint32_t(1)); })}; invoke(t60438, NM(210), SITE(37648), t60439, uint32_t(4)); }); });
(void)({ const Value t60441 = B14_32875; ({ const Value t60442[] = {listed({listed({add(x_32877, Value(0.1)), Value(4.84)}), listed({add(x_32877, Value(0.52)), Value(5.3)}), listed({add(x_32877, Value(0.46)), Value(4.72)})}), ({ const Value t60443[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32876, undefined, t60443, uint32_t(1)); })}; invoke(t60441, NM(509), SITE(37649), t60442, uint32_t(2)); }); });
(void)({ const Value t60444 = B14_32875; ({ const Value t60445[] = {listed({listed({listed({add(x_32877, Value(0.3)), Value(5.02)}), listed({add(x_32877, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t60444, NM(210), SITE(37650), t60445, uint32_t(3)); }); });
(void)({ const Value t60446 = B14_32875; ({ const Value t60447[] = {Value((num(x_32877) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t60448[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P15_32876, undefined, t60448, uint32_t(1)); })}; invoke(t60446, NM(120), SITE(37651), t60447, uint32_t(5)); }); });
double on14_32880 = (0.5 + (0.5 * std::sin((num(t_32879) * 2.2))));
(void)({ Value t60452 = get(K2_32874, NM(186), SITE(37653)); ({ const Value t60451 = ({ const Value t60449 = K2_32874; ({ const Value t60450[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on14_32880) * on14_32880)))}; invoke(t60449, NM(479), SITE(37652), t60450, uint32_t(2)); }); }); set(t60452, NM(27), t60451, SITE(37654)); t60451; }); });
(void)({ const Value t60453 = get(K2_32874, NM(186), SITE(37655)); ({ const Value t60454[] = {Value((({ Value t60457 = ({ const Value t60455 = B14_32875; ({ const Value t60456[] = {x_32877}; invoke(t60455, NM(481), SITE(37656), t60456, uint32_t(1)); }); }); (num(t60457) - (0.05 * num(m3_32878))); }) - 0.6)), ({ const Value t60458 = B14_32875; ({ const Value t60459[] = {Value(7.32), x_32877}; invoke(t60458, NM(485), SITE(37657), t60459, uint32_t(2)); }); }), Value(((0.1 * num(m3_32878)) + 1.2)), Value(((0.1 * num(m3_32878)) + 1.2))}; invoke(t60453, NM(46), SITE(37658), t60454, uint32_t(4)); }); });
return undefined;
}
Value w3712(const Call& c) { (void)c;  return Value(f3712(c[0], c[1], c[2], c[3])); }
// run9 122768
Value f3786(Value f3_33461, Value N8_33427, Value ok2_33445) { 
Value l_33462 = Value(array());
{ double i_33463 = 0.0;
for (; less(Value(i_33463), N8_33427, 2); (i_33463 = (i_33463 + 1.0))) {
{
if ((less(Value(i_33463), N8_33427, 0) && less(element(ok2_33445, i_33463), Value(0.5), 1))) {
(void)({ const Value t61662 = l_33462; ({ const Value t61663[] = {Value(i_33463)}; invoke(t61662, NM(2), SITE(38427), t61663, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_33462, SITE(38428)), Value(2.0), 1)) {
(void)({ const Value t61664[] = {l_33462}; call(f3_33461, undefined, t61664, uint32_t(1)); });
}
(void)(l_33462 = Value(array()));
}
}
}
} }
return undefined;
}
// yc 123361
Value f3838(double a2_33905, double T6_33899) { Globals& G = *now_; 
double q2_33906 = std::fabs(a2_33905);
return ((q2_33906 < T6_33899) ? Value((58.0 + (66.0 * Jpow((q2_33906 / T6_33899), 2.0)))) : ({ const Value t62582[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_33906 - T6_33899) / 114.0), 0.8))}; call(G.mix3_265, undefined, t62582, uint32_t(3)); }));
}
// screen3 123639
Value f3874(Value K2_34119, Value P15_34120, double a2_34121, double b_34122, double w_34123, double h4_34124, Value s2_34125) { Globals& G = *now_; 
const Value t63157 = K2_34119; needObject(t63157); Value c2_34126 = get(t63157, NM(186), SITE(39193)); Value L5_34127 = get(t63157, NM(207), SITE(39194)); Value time_34128 = get(t63157, NM(507), SITE(39195)); double T6_34129 = ({ double t63159 = (num(time_34128) / 7.0); (t63159 + (num(({ const Value t63158[] = {s2_34125, Value(1.0)}; call(G.hash_268, undefined, t63158, uint32_t(2)); })) * 9.0)); }); double n3_34130 = std::floor(T6_34129); double v_34131 = (T6_34129 - n3_34130); Value k_34132 = ({ const Value t63160[] = {add(Value(n3_34130), s2_34125), Value(5.0)}; call(G.mod2_3982, undefined, t63160, uint32_t(2)); }); double on14_34133 = (0.5 + (0.5 * num(({ const Value t63161[] = {K2_34119}; call(G.eve3_3928, undefined, t63161, uint32_t(1)); })))); Value q2_34134 = ({ Value t63163 = G.BAND_3915; element(t63163, ({ const Value t63162[] = {add(Value((n3_34130 * 3.0)), s2_34125), Value(8.0)}; call(G.mod2_3982, undefined, t63162, uint32_t(2)); })); }); Value q22_34135 = ({ Value t63165 = G.BAND_3915; element(t63165, ({ const Value t63164[] = {add(add(Value((n3_34130 * 5.0)), s2_34125), Value(2.0)), Value(8.0)}; call(G.mod2_3982, undefined, t63164, uint32_t(2)); })); });
(void)({ const Value t63166 = P15_34120; ({ const Value t63167[] = {Value((a2_34121 - 0.25)), Value((b_34122 - 0.25)), Value((w_34123 + 0.5)), Value((h4_34124 + 0.5)), ({ const Value t63169 = ({ const Value t63168[] = {K2_34119}; call(G.near6_3195, undefined, t63168, uint32_t(1)); }); ({ const Value t63170[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t63169, undefined, t63170, uint32_t(1)); }); })}; invoke(t63166, NM(488), SITE(39196), t63167, uint32_t(5)); }); });
(void)({ const Value t63171 = c2_34126; invoke(t63171, NM(35), SITE(39197), nullptr, uint32_t(0)); });
(void)({ const Value t63172 = c2_34126; invoke(t63172, NM(119), SITE(39198), nullptr, uint32_t(0)); });
(void)({ const Value t63173 = c2_34126; ({ const Value t63174[] = {({ const Value t63175 = P15_34120; ({ const Value t63176[] = {Value(a2_34121)}; invoke(t63175, NM(481), SITE(39199), t63176, uint32_t(1)); }); }), ({ const Value t63177 = P15_34120; ({ const Value t63178[] = {Value((b_34122 + h4_34124))}; invoke(t63177, NM(485), SITE(39200), t63178, uint32_t(1)); }); }), Value((w_34123 * num(get(P15_34120, NM(302), SITE(39201))))), Value((h4_34124 * num(get(P15_34120, NM(302), SITE(39202)))))}; invoke(t63173, NM(120), SITE(39203), t63174, uint32_t(4)); }); });
(void)({ const Value t63179 = c2_34126; invoke(t63179, NM(121), SITE(39204), nullptr, uint32_t(0)); });
(void)({ const Value t63180 = P15_34120; ({ const Value t63181[] = {Value(a2_34121), Value(b_34122), Value(w_34123), Value(h4_34124), ({ const Value t63182 = K2_34119; ({ const Value t63183[] = {({ const Value t63184 = K2_34119; ({ const Value t63185[] = {G.BLACK21_3911, q2_34134, Value(((0.55 * on14_34133) + 0.2))}; invoke(t63184, NM(480), SITE(39205), t63185, uint32_t(3)); }); })}; invoke(t63182, NM(479), SITE(39206), t63183, uint32_t(1)); }); }), Value(false)}; invoke(t63180, NM(488), SITE(39207), t63181, uint32_t(6)); }); });
if (equal(k_34132, Value(0.0))) {
{
{ double e_34136 = 0.0;
for (; (e_34136 < 9.0); (e_34136 = (e_34136 + 1.0))) {
(void)({ const Value t63187 = P15_34120; ({ const Value t63188[] = {Value((a2_34121 + (w_34123 * num(({ const Value t63189[] = {s2_34125, Value(e_34136), Value(n3_34130)}; call(G.hash_268, undefined, t63189, uint32_t(3)); }))))), Value(((b_34122 + (h4_34124 * num(({ const Value t63190[] = {({ double t63193 = (v_34131 * num(add(Value(0.6), ({ const Value t63191[] = {s2_34125, Value(e_34136)}; call(G.hash_268, undefined, t63191, uint32_t(2)); })))); add(Value(t63193), ({ const Value t63192[] = {s2_34125, Value(e_34136), Value(5.0)}; call(G.hash_268, undefined, t63192, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3982, undefined, t63190, uint32_t(2)); })))) - (h4_34124 * 0.1))), Value((w_34123 * (0.04 + (0.06 * num(({ const Value t63194[] = {s2_34125, Value(e_34136), Value(7.0)}; call(G.hash_268, undefined, t63194, uint32_t(3)); })))))), ({ const Value t63195 = K2_34119; ({ const Value t63196[] = {(truthy(double(i32(e_34136) & i32(1.0))) ? q22_34135 : G.WHITE25_3908), Value(0.7)}; invoke(t63195, NM(479), SITE(39208), t63196, uint32_t(2)); }); }), Value(false)}; invoke(t63187, NM(349), SITE(39209), t63188, uint32_t(5)); }); });
} }
(void)({ const Value t63197 = P15_34120; ({ const Value t63198[] = {TX(2435), Value((a2_34121 + (w_34123 / 2.0))), Value((b_34122 + (h4_34124 * 0.28))), Value((h4_34124 * 0.5)), ({ const Value t63199 = K2_34119; ({ const Value t63200[] = {G.WHITE25_3908, Value(0.95)}; invoke(t63199, NM(479), SITE(39210), t63200, uint32_t(2)); }); })}; invoke(t63197, NM(39), SITE(39211), t63198, uint32_t(5)); }); });
}
} else {
if (equal(k_34132, Value(1.0))) {
{
(void)({ const Value t63201 = P15_34120; ({ const Value t63202[] = {listed({listed({Value(a2_34121), Value(b_34122)}), listed({Value(a2_34121), Value((b_34122 + (h4_34124 * 0.42)))}), listed({Value((a2_34121 + (w_34123 * 0.3))), Value((b_34122 + (h4_34124 * 0.62)))}), listed({Value((a2_34121 + (w_34123 * 0.46))), Value((b_34122 + (h4_34124 * 0.8)))}), listed({Value((a2_34121 + (w_34123 * 0.54))), Value((b_34122 + (h4_34124 * 0.8)))}), listed({Value((a2_34121 + (w_34123 * 0.7))), Value((b_34122 + (h4_34124 * 0.6)))}), listed({Value((a2_34121 + w_34123)), Value((b_34122 + (h4_34124 * 0.4)))}), listed({Value((a2_34121 + w_34123)), Value(b_34122)})}), ({ const Value t63203 = K2_34119; ({ const Value t63204[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t63203, NM(479), SITE(39212), t63204, uint32_t(2)); }); }), Value(false)}; invoke(t63201, NM(487), SITE(39213), t63202, uint32_t(3)); }); });
(void)({ const Value t63205 = P15_34120; ({ const Value t63206[] = {listed({listed({Value((a2_34121 + (w_34123 * 0.38))), Value((b_34122 + (h4_34124 * 0.7)))}), listed({Value((a2_34121 + (w_34123 * 0.46))), Value((b_34122 + (h4_34124 * 0.8)))}), listed({Value((a2_34121 + (w_34123 * 0.54))), Value((b_34122 + (h4_34124 * 0.8)))}), listed({Value((a2_34121 + (w_34123 * 0.62))), Value((b_34122 + (h4_34124 * 0.7)))}), listed({Value((a2_34121 + (w_34123 * 0.5))), Value((b_34122 + (h4_34124 * 0.73)))})}), ({ const Value t63207 = K2_34119; ({ const Value t63208[] = {G.WHITE25_3908, Value(0.95)}; invoke(t63207, NM(479), SITE(39214), t63208, uint32_t(2)); }); }), Value(false)}; invoke(t63205, NM(487), SITE(39215), t63206, uint32_t(3)); }); });
(void)({ const Value t63209 = P15_34120; ({ const Value t63210[] = {Value((a2_34121 + (w_34123 * (0.15 + (0.6 * v_34131))))), Value((b_34122 + (h4_34124 * 0.8))), Value((h4_34124 * 0.09)), ({ const Value t63211 = K2_34119; ({ const Value t63212[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t63211, NM(479), SITE(39216), t63212, uint32_t(1)); }); }), Value(false)}; invoke(t63209, NM(349), SITE(39217), t63210, uint32_t(5)); }); });
}
} else {
if (equal(k_34132, Value(2.0))) {
{ double e_34137 = (-1.0);
for (; (e_34137 < 7.0); (e_34137 = (e_34137 + 1.0))) {
{
double x_34138 = (a2_34121 + (w_34123 * (((e_34137 * 0.2) + (v_34131 * 0.4)) - 0.2)));
(void)({ const Value t63214 = P15_34120; ({ const Value t63215[] = {listed({listed({Value(x_34138), Value(b_34122)}), listed({Value((x_34138 + (w_34123 * 0.1))), Value(b_34122)}), listed({Value((x_34138 + (w_34123 * 0.3))), Value((b_34122 + h4_34124))}), listed({Value((x_34138 + (w_34123 * 0.2))), Value((b_34122 + h4_34124))})}), ({ const Value t63216 = K2_34119; ({ const Value t63217[] = {(truthy(double(i32(e_34137) & i32(1.0))) ? q22_34135 : G.WHITE25_3908), Value(0.55)}; invoke(t63216, NM(479), SITE(39218), t63217, uint32_t(2)); }); }), Value(false)}; invoke(t63214, NM(487), SITE(39219), t63215, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_34132, Value(3.0))) {
{
(void)({ const Value t63218 = P15_34120; ({ const Value t63219[] = {TX(2401), Value((a2_34121 + (w_34123 * 0.5))), Value((b_34122 + (h4_34124 * 0.55))), Value((h4_34124 * 0.26)), ({ const Value t63220 = K2_34119; ({ const Value t63221[] = {G.WHITE25_3908, Value(0.95)}; invoke(t63220, NM(479), SITE(39220), t63221, uint32_t(2)); }); })}; invoke(t63218, NM(39), SITE(39221), t63219, uint32_t(5)); }); });
(void)({ const Value t63222 = P15_34120; ({ const Value t63223[] = {Value((a2_34121 + (w_34123 * 0.4))), Value((b_34122 + (h4_34124 * 0.08))), Value((w_34123 * 0.2)), Value((h4_34124 * 0.38)), ({ const Value t63224 = K2_34119; ({ const Value t63225[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t63224, NM(479), SITE(39222), t63225, uint32_t(1)); }); }), Value(false)}; invoke(t63222, NM(488), SITE(39223), t63223, uint32_t(6)); }); });
(void)({ const Value t63226 = P15_34120; ({ const Value t63227[] = {Value((a2_34121 + (w_34123 * 0.38))), Value((b_34122 + (h4_34124 * 0.42))), Value((w_34123 * 0.24)), Value((h4_34124 * 0.1)), ({ const Value t63228 = K2_34119; ({ const Value t63229[] = {G.WHITE25_3908}; invoke(t63228, NM(479), SITE(39224), t63229, uint32_t(1)); }); }), Value(false)}; invoke(t63226, NM(488), SITE(39225), t63227, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t63230 = P15_34120; ({ const Value t63231[] = {Value((a2_34121 + (w_34123 / 2.0))), Value((b_34122 + (h4_34124 / 2.0))), Value((h4_34124 * (0.12 + (0.4 * v_34131)))), null, ({ const Value t63232 = K2_34119; ({ const Value t63233[] = {G.WHITE25_3908, Value((1.0 - v_34131))}; invoke(t63232, NM(479), SITE(39226), t63233, uint32_t(2)); }); })}; invoke(t63230, NM(349), SITE(39227), t63231, uint32_t(5)); }); });
(void)({ const Value t63234 = P15_34120; ({ const Value t63235[] = {({ Value t63237 = listed({TX(2436), TX(2437), TX(2438)}); element(t63237, ({ const Value t63236[] = {Value(n3_34130), Value(3.0)}; call(G.mod2_3982, undefined, t63236, uint32_t(2)); })); }), Value((a2_34121 + (w_34123 / 2.0))), Value((b_34122 + (h4_34124 * 0.4))), Value((h4_34124 * 0.26)), ({ const Value t63238 = K2_34119; ({ const Value t63239[] = {G.WHITE25_3908, Value(0.96)}; invoke(t63238, NM(479), SITE(39228), t63239, uint32_t(2)); }); })}; invoke(t63234, NM(39), SITE(39229), t63235, uint32_t(5)); }); });
}
}
}
}
}
if (((w_34123 * num(get(P15_34120, NM(302), SITE(39230)))) > 60.0)) {
{
(void)({ const Value t63242 = ({ const Value t63240 = K2_34119; ({ const Value t63241[] = {G.BLACK21_3911, Value(0.12)}; invoke(t63240, NM(479), SITE(39231), t63241, uint32_t(2)); }); }); set(c2_34126, NM(27), t63242, SITE(39232)); t63242; });
{ Value y_34139 = ({ const Value t63244 = P15_34120; ({ const Value t63245[] = {Value((b_34122 + h4_34124))}; invoke(t63244, NM(485), SITE(39233), t63245, uint32_t(1)); }); });
for (; ({ Value t63248 = y_34139; less(t63248, ({ const Value t63246 = P15_34120; ({ const Value t63247[] = {Value(b_34122)}; invoke(t63246, NM(485), SITE(39234), t63247, uint32_t(1)); }); }), 0); }); (void)(y_34139 = add(y_34139, Value(3.0)))) {
(void)({ const Value t63249 = c2_34126; ({ const Value t63250[] = {({ const Value t63251 = P15_34120; ({ const Value t63252[] = {Value(a2_34121)}; invoke(t63251, NM(481), SITE(39235), t63252, uint32_t(1)); }); }), y_34139, Value((w_34123 * num(get(P15_34120, NM(302), SITE(39236))))), Value(0.8)}; invoke(t63249, NM(46), SITE(39237), t63250, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t63253 = c2_34126; invoke(t63253, NM(40), SITE(39238), nullptr, uint32_t(0)); });
(void)({ const Value t63254[] = {K2_34119, P15_34120, Value(a2_34121), Value(b_34122), Value(w_34123), Value(h4_34124), q2_34134, Value(0.5)}; call(G.halo4_3933, undefined, t63254, uint32_t(8)); });
return undefined;
}
// function 124361
Value w3947(const Call& c) { (void)c;   const double x_34582 = num(c.fn->held_()[0]); const double w_34583 = num(c.fn->held_()[1]); const double y_34591 = num(c.fn->held_()[2]);  Value __34596 = c[0]; Value e_34597 = c[1]; 
return listed({listed({Value(((x_34582 - (w_34583 * 0.43)) + ((num(e_34597) * w_34583) * 0.172))), Value(y_34591)}), listed({Value(((x_34582 - (w_34583 * 0.43)) + ((num(e_34597) * w_34583) * 0.172))), Value((y_34591 + (w_34583 * 0.13)))})});
}
// ferriswheel 125026
Value f3993(Value K2_35009, Value i_35010, Value T6_35011) { Globals& G = *now_; 
Value P15_35012 = ({ const Value t65616[] = {K2_35009, T6_35011}; call(G.at10_4036, undefined, t65616, uint32_t(2)); }); const Value t65617 = K2_35009; needObject(t65617); Value c2_35013 = get(t65617, NM(186), SITE(40334)); Value L5_35014 = get(t65617, NM(207), SITE(40335)); double R6_35015 = 50.0; double cy_35016 = 62.0; Value q2_35017 = ({ const Value t65618 = T6_35011; ({ const Value t65619[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t65618, NM(484), SITE(40336), t65619, uint32_t(1)); }); }); double a0_35018 = (({ double t65620 = (num(get(K2_35009, NM(507), SITE(40337))) * 0.0065); (t65620 * G.TAU54_3907); }) / 6.0); Value n3_35019 = ({ const Value t65621[] = {K2_35009}; call(G.eve3_3928, undefined, t65621, uint32_t(1)); }); double W9_35020 = Jmax(1.0, (0.5 * num(get(P15_35012, NM(302), SITE(40338)))));
(void)({ const Value t65622[] = {K2_35009, P15_35012, Value(78.0), T6_35011, get(i_35010, NM(516), SITE(40339))}; call(G.quay3_4049, undefined, t65622, uint32_t(5)); });
(void)({ const Value t65623 = P15_35012; ({ const Value t65624[] = {listed({listed({listed({Value(0.0), Value(cy_35016)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_35016)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_35016)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_35016)}), listed({Value(15.0), Value(0.0)})})}), q2_35017, Value(Jmax(1.4, (1.6 * num(get(P15_35012, NM(302), SITE(40340))))))}; invoke(t65623, NM(210), SITE(40341), t65624, uint32_t(3)); }); });
(void)({ const Value t65625 = c2_35013; invoke(t65625, NM(119), SITE(40342), nullptr, uint32_t(0)); });
(void)({ const Value t65626 = c2_35013; ({ const Value t65627[] = {({ const Value t65628 = P15_35012; ({ const Value t65629[] = {Value(0.0)}; invoke(t65628, NM(481), SITE(40343), t65629, uint32_t(1)); }); }), ({ const Value t65630 = P15_35012; ({ const Value t65631[] = {Value(cy_35016)}; invoke(t65630, NM(485), SITE(40344), t65631, uint32_t(1)); }); }), Value((R6_35015 * num(get(P15_35012, NM(302), SITE(40345))))), Value(0.0), Value(G.TAU54_3907)}; invoke(t65626, NM(275), SITE(40346), t65627, uint32_t(5)); }); });
(void)({ const Value t65632 = c2_35013; ({ const Value t65633[] = {({ const Value t65634 = P15_35012; ({ const Value t65635[] = {Value((R6_35015 * 0.93))}; invoke(t65634, NM(481), SITE(40347), t65635, uint32_t(1)); }); }), ({ const Value t65636 = P15_35012; ({ const Value t65637[] = {Value(cy_35016)}; invoke(t65636, NM(485), SITE(40348), t65637, uint32_t(1)); }); })}; invoke(t65632, NM(326), SITE(40349), t65633, uint32_t(2)); }); });
(void)({ const Value t65638 = c2_35013; ({ const Value t65639[] = {({ const Value t65640 = P15_35012; ({ const Value t65641[] = {Value(0.0)}; invoke(t65640, NM(481), SITE(40350), t65641, uint32_t(1)); }); }), ({ const Value t65642 = P15_35012; ({ const Value t65643[] = {Value(cy_35016)}; invoke(t65642, NM(485), SITE(40351), t65643, uint32_t(1)); }); }), Value(((R6_35015 * 0.93) * num(get(P15_35012, NM(302), SITE(40352))))), Value(0.0), Value(G.TAU54_3907)}; invoke(t65638, NM(275), SITE(40353), t65639, uint32_t(5)); }); });
{ double e_35021 = 0.0;
for (; (e_35021 < 24.0); (e_35021 = (e_35021 + 1.0))) {
{
double a2_35022 = (a0_35018 + (({ double t65645 = e_35021; (t65645 * G.TAU54_3907); }) / 24.0));
(void)({ const Value t65646 = c2_35013; ({ const Value t65647[] = {({ const Value t65648 = P15_35012; ({ const Value t65649[] = {Value(0.0)}; invoke(t65648, NM(481), SITE(40354), t65649, uint32_t(1)); }); }), ({ const Value t65650 = P15_35012; ({ const Value t65651[] = {Value(cy_35016)}; invoke(t65650, NM(485), SITE(40355), t65651, uint32_t(1)); }); })}; invoke(t65646, NM(326), SITE(40356), t65647, uint32_t(2)); }); });
(void)({ const Value t65652 = c2_35013; ({ const Value t65653[] = {({ const Value t65654 = P15_35012; ({ const Value t65655[] = {Value((std::cos(a2_35022) * R6_35015))}; invoke(t65654, NM(481), SITE(40357), t65655, uint32_t(1)); }); }), ({ const Value t65656 = P15_35012; ({ const Value t65657[] = {Value((cy_35016 + (std::sin(a2_35022) * R6_35015)))}; invoke(t65656, NM(485), SITE(40358), t65657, uint32_t(1)); }); })}; invoke(t65652, NM(276), SITE(40359), t65653, uint32_t(2)); }); });
}
} }
(void)({ const Value t65658 = q2_35017; set(c2_35013, NM(289), t65658, SITE(40360)); t65658; });
(void)({ const double t65659 = (W9_35020 * 0.9); set(c2_35013, NM(290), Value(t65659), SITE(40361)); t65659; });
(void)({ const Value t65660 = c2_35013; invoke(t65660, NM(291), SITE(40362), nullptr, uint32_t(0)); });
{ double e_35023 = 0.0;
for (; (e_35023 < 72.0); (e_35023 = (e_35023 + 1.0))) {
{
double a2_35024 = (a0_35018 + (({ double t65662 = e_35023; (t65662 * G.TAU54_3907); }) / 72.0));
(void)({ const Value t65663 = P15_35012; ({ const Value t65664[] = {Value((std::cos(a2_35024) * (R6_35015 + 2.0))), Value(((cy_35016 + (std::sin(a2_35024) * (R6_35015 + 2.0))) - 0.6)), Value(1.4), ({ const Value t65665 = T6_35011; ({ const Value t65666[] = {({ Value t65667 = G.BAND_3915; element(t65667, Jmod(e_35023, 6.0)); })}; invoke(t65665, NM(484), SITE(40363), t65666, uint32_t(1)); }); }), Value(false)}; invoke(t65663, NM(349), SITE(40364), t65664, uint32_t(5)); }); });
}
} }
if (less(n3_35019, Value(0.05), 1)) {
{
double k_35025 = std::floor((num(get(K2_35009, NM(507), SITE(40365))) / 5.0)); Value cols3_35026 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t65668 = c2_35013; invoke(t65668, NM(35), SITE(40366), nullptr, uint32_t(0)); });
(void)({ const Value t65669 = TX(751); set(c2_35013, NM(468), t65669, SITE(40367)); t65669; });
{ double ring7_35027 = 1.0;
for (; (ring7_35027 <= 6.0); (ring7_35027 = (ring7_35027 + 1.0))) {
{
(void)({ const Value t65671 = c2_35013; invoke(t65671, NM(119), SITE(40368), nullptr, uint32_t(0)); });
{ double e_35028 = 0.0;
for (; (e_35028 < 48.0); (e_35028 = (e_35028 + 1.0))) {
{
double a2_35029 = (a0_35018 + (({ double t65673 = e_35028; (t65673 * G.TAU54_3907); }) / 48.0)); double rr2_35030 = ((R6_35015 * ring7_35027) / 6.0);
(void)({ const Value t65674 = c2_35013; ({ const Value t65675[] = {Value((num(({ const Value t65676 = P15_35012; ({ const Value t65677[] = {Value((std::cos(a2_35029) * rr2_35030))}; invoke(t65676, NM(481), SITE(40369), t65677, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t65678 = P15_35012; ({ const Value t65679[] = {Value((cy_35016 + (std::sin(a2_35029) * rr2_35030)))}; invoke(t65678, NM(485), SITE(40370), t65679, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t65674, NM(120), SITE(40371), t65675, uint32_t(4)); }); });
}
} }
(void)({ const Value t65686 = ({ const Value t65680 = K2_35009; ({ const Value t65681[] = {({ const Value t65682 = K2_35009; ({ const Value t65683[] = {element(cols3_35026, Jmod((k_35025 + ring7_35027), 5.0)), element(cols3_35026, Jmod(((k_35025 + ring7_35027) + 1.0), 5.0)), ({ const Value t65684[] = {Value(Jmod((num(get(K2_35009, NM(507), SITE(40372))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t65684, uint32_t(3)); })}; invoke(t65682, NM(480), SITE(40373), t65683, uint32_t(3)); }); }), Value((num(n3_35019) * (0.55 + (0.4 * std::sin(({ double t65685 = (num(get(K2_35009, NM(507), SITE(40374))) * 1.4); (t65685 - (ring7_35027 * 0.9)); }))))))}; invoke(t65680, NM(479), SITE(40375), t65681, uint32_t(2)); }); }); set(c2_35013, NM(27), t65686, SITE(40376)); t65686; });
(void)({ const Value t65687 = c2_35013; invoke(t65687, NM(204), SITE(40377), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t65688 = c2_35013; invoke(t65688, NM(40), SITE(40378), nullptr, uint32_t(0)); });
(void)({ const Value t65689[] = {K2_35009, ({ const Value t65690 = P15_35012; ({ const Value t65691[] = {Value(0.0)}; invoke(t65690, NM(481), SITE(40379), t65691, uint32_t(1)); }); }), ({ const Value t65692 = P15_35012; ({ const Value t65693[] = {Value(cy_35016)}; invoke(t65692, NM(485), SITE(40380), t65693, uint32_t(1)); }); }), Value(((R6_35015 * 1.2) * num(get(P15_35012, NM(302), SITE(40381))))), element(cols3_35026, Jmod(k_35025, 5.0)), Value((0.3 * num(n3_35019)))}; call(G.glow3_3199, undefined, t65689, uint32_t(6)); });
}
}
(void)({ const Value t65694 = P15_35012; ({ const Value t65695[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t65696 = T6_35011; ({ const Value t65697[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t65696, NM(484), SITE(40382), t65697, uint32_t(1)); }); })}; invoke(t65694, NM(488), SITE(40383), t65695, uint32_t(5)); }); });
return undefined;
}
Value w3993(const Call& c) { (void)c;  return Value(f3993(c[0], c[1], c[2])); }
// r4 125214
Value f4010(double n3_35151, Value s2_35144) { Globals& G = *now_; 
return ({ const Value t66141[] = {s2_35144, Value(n3_35151), Value(85.0)}; call(G.hash_268, undefined, t66141, uint32_t(3)); });
}
// farwall 126238
Value f4020(Value K2_35216) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66264 = get(K2_35216, NM(619), SITE(40678)); element(t66264, get(K2_35216, NM(620), SITE(40679))); }), NM(1253), SITE(40680))) && !truthy(get(({ Value t66265 = get(K2_35216, NM(619), SITE(40681)); element(t66265, get(K2_35216, NM(622), SITE(40682))); }), NM(1253), SITE(40683))))) {
return undefined;
}
const Value t66266 = K2_35216; needObject(t66266); Value L5_35217 = get(t66266, NM(207), SITE(40684)); Value css12_35218 = get(t66266, NM(479), SITE(40685)); Value mixc18_35219 = get(t66266, NM(480), SITE(40686)); Value f3_35220 = get(t66266, NM(116), SITE(40687)); Value dz_35221 = get(t66266, NM(517), SITE(40688)); Value PX_35222 = get(t66266, NM(523), SITE(40689)); Value PY_35223 = get(t66266, NM(524), SITE(40690)); Value world_35224 = get(t66266, NM(515), SITE(40691)); Value c2_35225 = get(t66266, NM(186), SITE(40692)); Value z_35226 = add(get(K2_35216, NM(1601), SITE(40693)), Value(0.7)); double m3_35227 = (num(f3_35220) / num(add(z_35226, dz_35221))); Value F6_35228 = ({ const Value t66267[] = {K2_35216}; call(G.near6_3195, undefined, t66267, uint32_t(1)); }); double thin4_35229 = (1.0 - (0.8 * num(({ const Value t66268[] = {Value(((num(get(K2_35216, NM(618), SITE(40694))) * m3_35227) / 14.0))}; call(G.clamp4_264, undefined, t66268, uint32_t(1)); }))));
for (Walk t66269(({ const Value t66271[] = {K2_35216, Value(10.0), Value(function(w4021, "", 1, {K2_35216}, 2))}; call(G.runs2_4068, undefined, t66271, uint32_t(3)); })); t66269.next();) { const Value t66270 = listOf(t66269.now()); Value a2_35231 = element(t66270, 0.0); Value b_35232 = element(t66270, 1.0);
{
(void)({ const Value t66272[] = {K2_35216, a2_35231, b_35232, z_35226, Value((-0.2)), Value(1.05), ({ const Value t66273[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_35228, undefined, t66273, uint32_t(1)); })}; call(G.band5_4069, undefined, t66272, uint32_t(7)); });
(void)({ const Value t66274[] = {K2_35216, a2_35231, b_35232, z_35226, Value(0.93), Value(1.05), ({ const Value t66275[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_35228, undefined, t66275, uint32_t(1)); })}; call(G.band5_4069, undefined, t66274, uint32_t(7)); });
for (Walk t66276(({ const Value t66278[] = {K2_35216, Value(10.0), Value(function(w4022, "", 1, {a2_35231, b_35232, world_35224}, 2))}; call(G.runs2_4068, undefined, t66278, uint32_t(3)); })); t66276.next();) { const Value t66277 = listOf(t66276.now()); Value p_35234 = element(t66277, 0.0); Value q2_35235 = element(t66277, 1.0);
{
Value clear2_35236 = ({ const Value t66279[] = {world_35224, p_35234}; call(G.clearWall_1473, undefined, t66279, uint32_t(2)); });
(void)({ const Value t66280[] = {K2_35216, p_35234, q2_35235, z_35226, Value(1.05), Value(3.1), (truthy(clear2_35236) ? ({ const Value t66281[] = {({ const Value t66282[] = {({ const Value t66283 = L5_35217; ({ const Value t66284[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t66283, NM(193), SITE(40695), t66284, uint32_t(1)); }); }), get(L5_35217, NM(506), SITE(40696)), Value(0.5)}; call(mixc18_35219, undefined, t66282, uint32_t(3)); }), Value(0.34)}; call(css12_35218, undefined, t66281, uint32_t(2)); }) : ({ const Value t66285[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_35228, undefined, t66285, uint32_t(1)); }))}; call(G.band5_4069, undefined, t66280, uint32_t(7)); });
if (!truthy(clear2_35236)) {
(void)({ const Value t66286[] = {K2_35216, p_35234, q2_35235, z_35226, Value(1.7), Value(1.86), ({ const Value t66287[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_35228, undefined, t66287, uint32_t(1)); })}; call(G.band5_4069, undefined, t66286, uint32_t(7)); });
}
(void)({ const Value t66288[] = {K2_35216, p_35234, q2_35235, z_35226, Value(4.0), Value(1.05), Value(3.15), ({ const Value t66289[] = {({ const Value t66290[] = {({ const Value t66291 = L5_35217; ({ const Value t66292[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t66291, NM(193), SITE(40697), t66292, uint32_t(1)); }); }), get(L5_35217, NM(104), SITE(40698)), Value(0.2)}; call(mixc18_35219, undefined, t66290, uint32_t(3)); }), Value((0.75 * thin4_35229))}; call(css12_35218, undefined, t66289, uint32_t(2)); }), Value(1.1)}; call(G.posts_4070, undefined, t66288, uint32_t(9)); });
(void)({ const Value t66293[] = {K2_35216, p_35234, q2_35235, z_35226, Value(3.05), Value(3.2), ({ const Value t66294[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_35228, undefined, t66294, uint32_t(1)); })}; call(G.band5_4069, undefined, t66293, uint32_t(7)); });
}
}
(void)({ const Value t66295[] = {K2_35216, a2_35231, b_35232, z_35226, Value(8.0), Value(0.0), Value(0.95), ({ const Value t66296[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin4_35229))}; call(css12_35218, undefined, t66296, uint32_t(2)); }), Value(1.0)}; call(G.posts_4070, undefined, t66295, uint32_t(9)); });
if (less(({ const Value t66297[] = {K2_35216}; call(G.eve3_3928, undefined, t66297, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_35237 = (std::ceil((num(a2_35231) / 8.0)) * 8.0);
for (; less(Value(X_35237), b_35232, 0); (void)(X_35237 = (X_35237 + 8.0))) {
{
(void)({ const Value t66301 = ({ const Value t66299[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t66300[] = {K2_35216}; call(G.eve3_3928, undefined, t66300, uint32_t(1)); }))) * thin4_35229))}; call(css12_35218, undefined, t66299, uint32_t(2)); }); set(c2_35225, NM(27), t66301, SITE(40699)); t66301; });
(void)({ const Value t66302 = c2_35225; ({ const Value t66303[] = {Value((num(({ const Value t66304[] = {Value(X_35237), z_35226}; call(PX_35222, undefined, t66304, uint32_t(2)); })) - 1.0)), ({ const Value t66305[] = {add(({ const Value t66306 = world_35224; ({ const Value t66307[] = {Value(X_35237)}; invoke(t66306, NM(42), SITE(40700), t66307, uint32_t(1)); }); }), Value(0.8)), z_35226}; call(PY_35223, undefined, t66305, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t66302, NM(46), SITE(40701), t66303, uint32_t(4)); }); });
}
} }
}
}
}
(void)f4023(K2_35216, (-1.0), ({ Value t66308 = get(K2_35216, NM(1601), SITE(40702)); add(t66308, get(G.MAST_1462, NM(442), SITE(40703))); }));
return undefined;
}
// function 126343
Value w4029(const Call& c) { (void)c;     Value r4_35324 = c[0]; 
return ({ const Value t66496 = get(r4_35324, NM(1784), SITE(40848)); truthy(t66496) ? t66496 : Value(0.0); });
}
// run9 126345
Value f4031(Value X_35326, double z_35327, double h4_35328, double w_35329, Value q2_35330, double a2_35331, Value PX_35314, double len3_35322, Value K2_35310, Value PY_35315, Value c2_35311, Value css12_35313, Value f3_35317, Value dz_35318, Value world_35316) { 
Value x02_35332 = ({ const Value t66499[] = {Value((num(X_35326) - len3_35322)), Value(z_35327)}; call(PX_35314, undefined, t66499, uint32_t(2)); }); Value x12_35333 = ({ const Value t66500[] = {add(X_35326, Value(len3_35322)), Value(z_35327)}; call(PX_35314, undefined, t66500, uint32_t(2)); });
if ((less(x12_35333, get(get(K2_35310, NM(488), SITE(40850)), NM(7), SITE(40851)), 0) || less(x02_35332, get(K2_35310, NM(526), SITE(40852)), 1))) {
return undefined;
}
Value y02_35334 = ({ const Value t66501[] = {add(f4030(Value((num(X_35326) - len3_35322)), world_35316), Value(h4_35328)), Value(z_35327)}; call(PY_35315, undefined, t66501, uint32_t(2)); }); Value y12_35335 = ({ const Value t66502[] = {add(f4030(add(X_35326, Value(len3_35322)), world_35316), Value(h4_35328)), Value(z_35327)}; call(PY_35315, undefined, t66502, uint32_t(2)); }); Value g_35336 = ({ const Value t66503 = c2_35311; ({ const Value t66504[] = {x02_35332, Value(0.0), x12_35333, Value(0.0)}; invoke(t66503, NM(301), SITE(40853), t66504, uint32_t(4)); }); });
(void)({ const Value t66505 = g_35336; ({ const Value t66506[] = {Value(0.0), ({ const Value t66507[] = {q2_35330, Value(0.0)}; call(css12_35313, undefined, t66507, uint32_t(2)); })}; invoke(t66505, NM(45), SITE(40854), t66506, uint32_t(2)); }); });
(void)({ const Value t66508 = g_35336; ({ const Value t66509[] = {Value(0.5), ({ const Value t66510[] = {q2_35330, Value(a2_35331)}; call(css12_35313, undefined, t66510, uint32_t(2)); })}; invoke(t66508, NM(45), SITE(40855), t66509, uint32_t(2)); }); });
(void)({ const Value t66511 = g_35336; ({ const Value t66512[] = {Value(1.0), ({ const Value t66513[] = {q2_35330, Value(0.0)}; call(css12_35313, undefined, t66513, uint32_t(2)); })}; invoke(t66511, NM(45), SITE(40856), t66512, uint32_t(2)); }); });
(void)({ const Value t66514 = c2_35311; invoke(t66514, NM(119), SITE(40857), nullptr, uint32_t(0)); });
(void)({ const Value t66515 = c2_35311; ({ const Value t66516[] = {x02_35332, y02_35334}; invoke(t66515, NM(326), SITE(40858), t66516, uint32_t(2)); }); });
(void)({ const Value t66517 = c2_35311; ({ const Value t66518[] = {x12_35333, y12_35335}; invoke(t66517, NM(276), SITE(40859), t66518, uint32_t(2)); }); });
(void)({ const Value t66519 = g_35336; set(c2_35311, NM(289), t66519, SITE(40860)); t66519; });
(void)({ const double t66521 = ({ double t66520 = (w_35329 * num(f3_35317)); (t66520 / num(add(Value(z_35327), dz_35318))); }); set(c2_35311, NM(290), Value(t66521), SITE(40861)); t66521; });
(void)({ const Value t66522 = c2_35311; invoke(t66522, NM(291), SITE(40862), nullptr, uint32_t(0)); });
return undefined;
}
// sum5 129389
Value f4049(Value q2_35520) { 
return ({ Value t66901 = ({ Value t66900 = element(q2_35520, 0.0); add(t66900, element(q2_35520, 1.0)); }); add(t66901, element(q2_35520, 2.0)); });
}
// function 130531
Value w4237(const Call& c) { (void)c;   const Value r4_36708 = c.fn->held_()[0]; Box* m3_36773 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36689 = c.fn->held_()[2]; Box* i_36707 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36703 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36705 = c.fn->held_()[5];  Value e_36778 = c[0]; 
return f4234(add(e_36778, Value((60.0 * num(m3_36773->v)))), sd_36689, i_36707, j_36703, side8_36705);
}
// function 130700
Value w4283(const Call& c) { (void)c;   const Value b_37079 = c.fn->held_()[0]; Box* j_37081 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value bank7_37083 = c.fn->held_()[2]; Box* m3_37084 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value side8_37080 = c.fn->held_()[4];  Value e_37097 = c[0]; 
return f4282(add(Value(20.0), e_37097), b_37079, j_37081, bank7_37083, m3_37084, side8_37080);
}
// function 130988
Value w4331(const Call& c) { (void)c;   const Value D11_37452 = c.fn->held_()[0]; const double wide4_37453 = num(c.fn->held_()[1]); const double X_37450 = num(c.fn->held_()[2]);  Value q2_37473 = c[0]; 
return Value(((equal(get(q2_37473, NM(83), SITE(43327)), TX(587)) && ({ Value t70084 = get(q2_37473, NM(522), SITE(43328)); less(t70084, add(add(D11_37452, Value(wide4_37453)), Value(60.0)), 0); })) && (std::fabs((num(get(q2_37473, NM(103), SITE(43329))) - X_37450)) < (wide4_37453 + 40.0))));
}
// mouth 132183
Value f4375(Value sc_37849, Value L5_37850, Value out10_37851, Value t_37852, Value m3_37853, Value dir_37854) { Globals& G = *now_; 
Value w_37855 = get(sc_37849, NM(4), SITE(43663)); Value B14_37856 = ({ const Value t70624[] = {w_37855, t_37852}; call(G.styleOf_4361, undefined, t70624, uint32_t(2)); }); Value C7_37857 = construct(global(NM(653), SITE(43664)), nullptr, uint32_t(0)); Value P15_37859 = f4376(Value(0.0), C7_37857, sc_37849, m3_37853, dir_37854, out10_37851); double sd_37860 = double(i32(Jround(num(m3_37853))) & i32(1023.0)); Value wall6_37861 = ({ const Value t70625 = sc_37849; ({ const Value t70626[] = {get(B14_37856, NM(568), SITE(43665))}; invoke(t70625, NM(219), SITE(43666), t70626, uint32_t(1)); }); }); Value at19_37862 = Value(function(w4377, "at19", 2, {P15_37859, out10_37851, C7_37857, sc_37849, m3_37853, dir_37854}, 2));
Value A3_37866 = f4373(P15_37859, MISSING); double l_37867 = (({ double t70627 = (-num(get(P15_37859, NM(768), SITE(43667)))); (t70627 - G.WING_4346); }) - 0.9); Value r4_37868 = add(({ Value t70628 = get(P15_37859, NM(774), SITE(43668)); add(t70628, Value(G.WING_4346)); }), Value(0.9)); double mid6_37869 = (num(add(Value(l_37867), r4_37868)) / 2.0); double wide4_37870 = (num(r4_37868) - l_37867);
double half6_37872 = ((num(({ Value t70629 = get(P15_37859, NM(768), SITE(43669)); add(t70629, get(P15_37859, NM(774), SITE(43670))); })) / 2.0) + 1.0); double am_37873 = (num(({ double t70630 = (-num(get(P15_37859, NM(768), SITE(43671)))); add(Value(t70630), get(P15_37859, NM(774), SITE(43672))); })) / 2.0); double SPRING_37874 = 2.75; double side__37875 = (half6_37872 + (num(get(B14_37856, NM(1830), SITE(43673))) * 0.5));
double top3_37876 = (G.TOP6_4348 + 0.75); Value rows6_37877 = Value(array());
{ Value y_37902 = Value(0.0);
for (; less(y_37902, Value((top3_37876 - 0.02)), 0); (void)(y_37902 = ({ Value t70631 = y_37902; add(t70631, get(B14_37856, NM(1831), SITE(43674))); }))) {
(void)({ const Value t70633 = rows6_37877; ({ const Value t70634[] = {listed({y_37902, Value(Jmin(top3_37876, num(({ Value t70635 = y_37902; add(t70635, get(B14_37856, NM(1831), SITE(43675))); }))))})}; invoke(t70633, NM(2), SITE(43676), t70634, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows6_37877, SITE(43677)), Value(1.0), 1) && ({ double t70637 = ({ Value t70636 = element(element(rows6_37877, (num(lengthOf(rows6_37877, SITE(43678))) - 1.0)), 1.0); (num(t70636) - num(element(element(rows6_37877, (num(lengthOf(rows6_37877, SITE(43679))) - 1.0)), 0.0))); }); (t70637 < (num(get(B14_37856, NM(1831), SITE(43680))) * 0.4)); }))) {
{
(void)({ const double t70638 = top3_37876; put(element(rows6_37877, (num(lengthOf(rows6_37877, SITE(43681))) - 2.0)), Value(1.0), Value(t70638)); t70638; });
(void)({ const Value t70639 = rows6_37877; invoke(t70639, NM(79), SITE(43682), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t70640 = rows6_37877; ({ const Value t70641[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t70640, NM(1190), SITE(43683), t70641, uint32_t(1)); }); });
(void)({ const Value t70642 = rows6_37877; ({ const Value t70643[] = {Value(function(w4382, "", 2, {B14_37856, at19_37862, wall6_37861, Value(l_37867), r4_37868, Value(am_37873), Value(side__37875), Value(SPRING_37874), Value(sd_37860), L5_37850}, 2))}; invoke(t70642, NM(21), SITE(43684), t70643, uint32_t(1)); }); });
if (truthy(get(B14_37856, NM(885), SITE(43685)))) {
{
double h4_37923 = Jmin((wide4_37870 * 0.3), 5.0);
(void)({ Value t70648 = ({ const Value t70644[] = {Value((mid6_37869 - h4_37923)), Value(top3_37876)}; call(at19_37862, undefined, t70644, uint32_t(2)); }); Value t70649 = ({ const Value t70645[] = {Value((mid6_37869 + h4_37923)), Value(top3_37876)}; call(at19_37862, undefined, t70645, uint32_t(2)); }); Value t70650 = ({ const Value t70646[] = {Value((mid6_37869 + h4_37923)), Value((top3_37876 + 0.7))}; call(at19_37862, undefined, t70646, uint32_t(2)); }); Value t70651 = ({ const Value t70647[] = {Value((mid6_37869 - h4_37923)), Value((top3_37876 + 0.7))}; call(at19_37862, undefined, t70647, uint32_t(2)); }); f4380(t70648, t70649, t70650, t70651, f4379(wall6_37861, Value(90.0), 0.0, 9.0, B14_37856, sd_37860), L5_37850); });
}
}
double N8_37878 = (num(lengthOf(A3_37866, SITE(43686))) - 1.0); double ef_37880 = ((-0.45) - num(get(B14_37856, NM(143), SITE(43687))));
{ double i_37934 = 0.0;
for (; (i_37934 < N8_37878); (i_37934 = (i_37934 + 1.0))) {
{
const Value t70653 = listOf(element(A3_37866, i_37934)); Value x02_37935 = element(t70653, 0.0); Value y02_37936 = element(t70653, 1.0); const Value t70654 = listOf(element(A3_37866, (i_37934 + 1.0))); Value x12_37937 = element(t70654, 0.0); Value y12_37938 = element(t70654, 1.0); double parts5_37939 = (((i_37934 == 0.0) || (i_37934 == (N8_37878 - 1.0))) ? 3.0 : 1.0);
{ double k_37940 = 0.0;
for (; (k_37940 < parts5_37939); (k_37940 = (k_37940 + 1.0))) {
{
double u0_37941 = (k_37940 / parts5_37939); double u1_37942 = ((k_37940 + 1.0) / parts5_37939); Value a2_37943 = listed({({ const Value t70656[] = {x02_37935, x12_37937, Value(u0_37941)}; call(G.mix3_265, undefined, t70656, uint32_t(3)); }), ({ const Value t70657[] = {y02_37936, y12_37938, Value(u0_37941)}; call(G.mix3_265, undefined, t70657, uint32_t(3)); })}); Value b_37944 = listed({({ const Value t70658[] = {x02_37935, x12_37937, Value(u1_37942)}; call(G.mix3_265, undefined, t70658, uint32_t(3)); }), ({ const Value t70659[] = {y02_37936, y12_37938, Value(u1_37942)}; call(G.mix3_265, undefined, t70659, uint32_t(3)); })}); Value oa_37945 = ((parts5_37939 > 1.0) ? listed({({ Value t70661 = element(a2_37943, 0.0); add(t70661, Value(({ double t70660 = (truthy(i_37934) ? 1.0 : (-1.0)); (t70660 * num(get(B14_37856, NM(1830), SITE(43688)))); }))); }), element(a2_37943, 1.0)}) : ({ double t70662 = i_37934; f4385(t70662, get(B14_37856, NM(1830), SITE(43689)), A3_37866, am_37873, half6_37872); })); Value ob_37946 = ((parts5_37939 > 1.0) ? listed({({ Value t70664 = element(b_37944, 0.0); add(t70664, Value(({ double t70663 = (truthy(i_37934) ? 1.0 : (-1.0)); (t70663 * num(get(B14_37856, NM(1830), SITE(43690)))); }))); }), element(b_37944, 1.0)}) : ({ double t70665 = (i_37934 + 1.0); f4385(t70665, get(B14_37856, NM(1830), SITE(43691)), A3_37866, am_37873, half6_37872); })); Value c2_37947 = ({ Value t70669 = ({ const Value t70666 = sc_37849; ({ const Value t70667[] = {get(B14_37856, NM(48), SITE(43692))}; invoke(t70666, NM(219), SITE(43693), t70667, uint32_t(1)); }); }); double t70670 = (60.0 + i_37934); double t70671 = k_37940; f4379(t70669, Value(t70670), t70671, (num(({ Value t70668 = element(a2_37943, 1.0); add(t70668, element(b_37944, 1.0)); })) / 2.0), B14_37856, sd_37860); });
(void)({ Value t70676 = ({ Arr* t70672 = array(2); spread(t70672, a2_37943); t70672->push(Value(ef_37880)); const Value t70672r = call(at19_37862, undefined, t70672->a, uint32_t(t70672->n)); keep(t70672); t70672r; }); Value t70677 = ({ Arr* t70673 = array(2); spread(t70673, b_37944); t70673->push(Value(ef_37880)); const Value t70673r = call(at19_37862, undefined, t70673->a, uint32_t(t70673->n)); keep(t70673); t70673r; }); Value t70678 = ({ Arr* t70674 = array(2); spread(t70674, ob_37946); t70674->push(Value(ef_37880)); const Value t70674r = call(at19_37862, undefined, t70674->a, uint32_t(t70674->n)); keep(t70674); t70674r; }); f4380(t70676, t70677, t70678, ({ Arr* t70675 = array(2); spread(t70675, oa_37945); t70675->push(Value(ef_37880)); const Value t70675r = call(at19_37862, undefined, t70675->a, uint32_t(t70675->n)); keep(t70675); t70675r; }), c2_37947, L5_37850); });
(void)({ Value t70684 = ({ Arr* t70679 = array(2); spread(t70679, oa_37945); t70679->push(Value(ef_37880)); const Value t70679r = call(at19_37862, undefined, t70679->a, uint32_t(t70679->n)); keep(t70679); t70679r; }); Value t70685 = ({ Arr* t70680 = array(2); spread(t70680, ob_37946); t70680->push(Value(ef_37880)); const Value t70680r = call(at19_37862, undefined, t70680->a, uint32_t(t70680->n)); keep(t70680); t70680r; }); Value t70686 = ({ Arr* t70681 = array(1); spread(t70681, ob_37946); const Value t70681r = call(at19_37862, undefined, t70681->a, uint32_t(t70681->n)); keep(t70681); t70681r; }); Value t70687 = ({ Arr* t70682 = array(1); spread(t70682, oa_37945); const Value t70682r = call(at19_37862, undefined, t70682->a, uint32_t(t70682->n)); keep(t70682); t70682r; }); f4380(t70684, t70685, t70686, t70687, ({ const Value t70683[] = {c2_37947, Value(((i_37934 < (N8_37878 / 2.0)) ? 0.92 : 0.74))}; call(G.dim8_4353, undefined, t70683, uint32_t(2)); }), L5_37850); });
(void)({ const Value t70688 = L5_37850; ({ const Value t70689[] = {({ Arr* t70690 = array(2); spread(t70690, a2_37943); t70690->push(Value(ef_37880)); const Value t70690r = call(at19_37862, undefined, t70690->a, uint32_t(t70690->n)); keep(t70690); t70690r; }), ({ Arr* t70691 = array(2); spread(t70691, b_37944); t70691->push(Value(ef_37880)); const Value t70691r = call(at19_37862, undefined, t70691->a, uint32_t(t70691->n)); keep(t70691); t70691r; }), ({ Arr* t70692 = array(2); spread(t70692, b_37944); t70692->push(Value(0.02)); const Value t70692r = call(at19_37862, undefined, t70692->a, uint32_t(t70692->n)); keep(t70692); t70692r; }), ({ Arr* t70693 = array(2); spread(t70693, a2_37943); t70693->push(Value(0.02)); const Value t70693r = call(at19_37862, undefined, t70693->a, uint32_t(t70693->n)); keep(t70693); t70693r; }), ({ const Value t70694[] = {c2_37947, Value((0.55 + (0.1 * double(((i_37934 < 2.0) || (i_37934 > (N8_37878 - 3.0)))))))}; call(G.dim8_4353, undefined, t70694, uint32_t(2)); }), Value(3.0)}; invoke(t70688, NM(767), SITE(43694), t70689, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B14_37856, NM(221), SITE(43695)))) {
{
double g_37948 = 0.55; double y_37949 = 5.7;
(void)({ Value t70702 = ({ const Value t70695[] = {Value((am_37873 - (g_37948 * 0.8))), Value((y_37949 - 0.12)), Value((ef_37880 - 0.08))}; call(at19_37862, undefined, t70695, uint32_t(3)); }); Value t70703 = ({ const Value t70696[] = {Value((am_37873 + (g_37948 * 0.8))), Value((y_37949 - 0.12)), Value((ef_37880 - 0.08))}; call(at19_37862, undefined, t70696, uint32_t(3)); }); Value t70704 = ({ const Value t70697[] = {Value((am_37873 + (g_37948 * 1.2))), add(add(Value(y_37949), get(B14_37856, NM(1830), SITE(43696))), Value(0.3)), Value((ef_37880 - 0.08))}; call(at19_37862, undefined, t70697, uint32_t(3)); }); Value t70705 = ({ const Value t70698[] = {Value((am_37873 - (g_37948 * 1.2))), add(add(Value(y_37949), get(B14_37856, NM(1830), SITE(43697))), Value(0.3)), Value((ef_37880 - 0.08))}; call(at19_37862, undefined, t70698, uint32_t(3)); }); f4380(t70702, t70703, t70704, t70705, ({ const Value t70699[] = {({ const Value t70700 = sc_37849; ({ const Value t70701[] = {get(B14_37856, NM(48), SITE(43698))}; invoke(t70700, NM(219), SITE(43699), t70701, uint32_t(1)); }); }), Value(1.06)}; call(G.dim8_4353, undefined, t70699, uint32_t(2)); }), L5_37850); });
}
}
if (truthy(get(B14_37856, NM(136), SITE(43700)))) {
{
double y_37950 = 6.55; double g_37951 = Jmin(1.7, (half6_37872 * 0.4));
(void)({ Value t70710 = ({ const Value t70706[] = {Value((am_37873 - g_37951)), Value(y_37950), Value((-0.5))}; call(at19_37862, undefined, t70706, uint32_t(3)); }); Value t70711 = ({ const Value t70707[] = {Value((am_37873 + g_37951)), Value(y_37950), Value((-0.5))}; call(at19_37862, undefined, t70707, uint32_t(3)); }); Value t70712 = ({ const Value t70708[] = {Value((am_37873 + g_37951)), Value((y_37950 + 0.85)), Value((-0.5))}; call(at19_37862, undefined, t70708, uint32_t(3)); }); Value t70713 = ({ const Value t70709[] = {Value((am_37873 - g_37951)), Value((y_37950 + 0.85)), Value((-0.5))}; call(at19_37862, undefined, t70709, uint32_t(3)); }); f4380(t70710, t70711, t70712, t70713, listed({Value(74.0), Value(78.0), Value(80.0)}), L5_37850); });
(void)({ Value t70718 = ({ const Value t70714[] = {Value(((am_37873 - g_37951) + 0.1)), Value((y_37950 + 0.1)), Value((-0.52))}; call(at19_37862, undefined, t70714, uint32_t(3)); }); Value t70719 = ({ const Value t70715[] = {Value(((am_37873 + g_37951) - 0.1)), Value((y_37950 + 0.1)), Value((-0.52))}; call(at19_37862, undefined, t70715, uint32_t(3)); }); Value t70720 = ({ const Value t70716[] = {Value(((am_37873 + g_37951) - 0.1)), Value((y_37950 + 0.75)), Value((-0.52))}; call(at19_37862, undefined, t70716, uint32_t(3)); }); Value t70721 = ({ const Value t70717[] = {Value(((am_37873 - g_37951) + 0.1)), Value((y_37950 + 0.75)), Value((-0.52))}; call(at19_37862, undefined, t70717, uint32_t(3)); }); f4380(t70718, t70719, t70720, t70721, listed({Value(58.0), Value(62.0), Value(66.0)}), L5_37850); });
}
}
Value cap5_37881 = ({ const Value t70722 = sc_37849; ({ const Value t70723[] = {get(B14_37856, NM(440), SITE(43701))}; invoke(t70722, NM(219), SITE(43702), t70723, uint32_t(1)); }); });
if (truthy(get(B14_37856, NM(885), SITE(43703)))) {
{
double h4_37959 = Jmin((wide4_37870 * 0.3), 5.0);
(void)f4386((l_37867 - 0.15), Value((mid6_37869 - h4_37959)), top3_37876, 0.34, cap5_37881, MISSING, MISSING, at19_37862, sc_37849, L5_37850);
(void)f4386((mid6_37869 + h4_37959), add(r4_37868, Value(0.15)), top3_37876, 0.34, cap5_37881, MISSING, MISSING, at19_37862, sc_37849, L5_37850);
(void)f4386(((mid6_37869 - h4_37959) - 0.15), Value(((mid6_37869 + h4_37959) + 0.15)), (top3_37876 + 0.7), 0.34, cap5_37881, MISSING, MISSING, at19_37862, sc_37849, L5_37850);
}
} else {
(void)f4386((l_37867 - 0.15), add(r4_37868, Value(0.15)), top3_37876, 0.36, cap5_37881, MISSING, MISSING, at19_37862, sc_37849, L5_37850);
}
(void)({ Value t70729 = ({ const Value t70724[] = {Value(l_37867), Value((top3_37876 - 0.32)), Value((-0.47))}; call(at19_37862, undefined, t70724, uint32_t(3)); }); Value t70730 = ({ const Value t70725[] = {r4_37868, Value((top3_37876 - 0.32)), Value((-0.47))}; call(at19_37862, undefined, t70725, uint32_t(3)); }); Value t70731 = ({ const Value t70726[] = {r4_37868, Value(top3_37876), Value((-0.47))}; call(at19_37862, undefined, t70726, uint32_t(3)); }); Value t70732 = ({ const Value t70727[] = {Value(l_37867), Value(top3_37876), Value((-0.47))}; call(at19_37862, undefined, t70727, uint32_t(3)); }); f4380(t70729, t70730, t70731, t70732, ({ const Value t70728[] = {wall6_37861, Value(0.72)}; call(G.dim8_4353, undefined, t70728, uint32_t(2)); }), L5_37850); });
for (Walk t70733(listed({listed({Value(l_37867), Value(0.8)}), listed({r4_37868, Value(0.72)})})); t70733.next();) { const Value t70734 = listOf(t70733.now()); Value x_37960 = element(t70734, 0.0); Value k_37961 = element(t70734, 1.0);
(void)({ Value t70740 = ({ const Value t70735[] = {x_37960, Value((-1.2)), Value(0.6)}; call(at19_37862, undefined, t70735, uint32_t(3)); }); Value t70741 = ({ const Value t70736[] = {x_37960, Value((-1.2))}; call(at19_37862, undefined, t70736, uint32_t(2)); }); Value t70742 = ({ const Value t70737[] = {x_37960, Value(top3_37876)}; call(at19_37862, undefined, t70737, uint32_t(2)); }); Value t70743 = ({ const Value t70738[] = {x_37960, Value(top3_37876), Value(0.6)}; call(at19_37862, undefined, t70738, uint32_t(3)); }); f4380(t70740, t70741, t70742, t70743, ({ const Value t70739[] = {wall6_37861, k_37961}; call(G.dim8_4353, undefined, t70739, uint32_t(2)); }), L5_37850); });
}
Value E2_37883 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN3_4347))});
for (Walk t70744(listed({Value((-1.0)), Value(1.0)})); t70744.next();) { Value side8_37962 = t70744.now();
{
double shade10_37965 = (less(side8_37962, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_37976 = 0.0;
for (; ({ double t70746 = (i_37976 + 1.0); less(Value(t70746), lengthOf(E2_37883, SITE(43704)), 0); }); (i_37976 = (i_37976 + 1.0))) {
{
Value a2_37977 = f4387(element(E2_37883, i_37976), side8_37962, w_37855, C7_37857, sc_37849, m3_37853, dir_37854, out10_37851); Value b_37978 = f4387(element(E2_37883, (i_37976 + 1.0)), side8_37962, w_37855, C7_37857, sc_37849, m3_37853, dir_37854, out10_37851); double H7_37979 = ({ Value t70747 = get(a2_37977, NM(140), SITE(43705)); Jmax(num(t70747), num(get(b_37978, NM(140), SITE(43706)))); }); double n3_37980 = (less(get(B14_37856, NM(1113), SITE(43707)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_37981 = 0.0;
for (; (k_37981 < n3_37980); (k_37981 = (k_37981 + 1.0))) {
{
double u_37982 = (k_37981 / n3_37980); double v_37983 = ((k_37981 + 1.0) / n3_37980);
Value y_37985 = Value((-0.6)); double j_37986 = 0.0;
while (less(y_37985, Value(H7_37979), 0)) {
{
Value y12_37992 = (less(y_37985, Value(0.0), 0) ? Value(0.0) : ({ Value t70749 = y_37985; add(t70749, get(B14_37856, NM(1831), SITE(43708))); })); Value ha_37993 = ({ const Value t70750[] = {get(a2_37977, NM(140), SITE(43709)), get(b_37978, NM(140), SITE(43710)), Value(u_37982)}; call(G.mix3_265, undefined, t70750, uint32_t(3)); }); Value hb_37994 = ({ const Value t70751[] = {get(a2_37977, NM(140), SITE(43711)), get(b_37978, NM(140), SITE(43712)), Value(v_37983)}; call(G.mix3_265, undefined, t70751, uint32_t(3)); });
if (less(y_37985, Value(Jmax(num(ha_37993), num(hb_37994))), 0)) {
(void)({ Value t70757 = f4391(u_37982, y_37985, ha_37993, a2_37977, b_37978, side8_37962, out10_37851); Value t70758 = f4391(v_37983, y_37985, hb_37994, a2_37977, b_37978, side8_37962, out10_37851); Value t70759 = f4391(v_37983, y12_37992, hb_37994, a2_37977, b_37978, side8_37962, out10_37851); Value t70760 = f4391(u_37982, y12_37992, ha_37993, a2_37977, b_37978, side8_37962, out10_37851); f4380(t70757, t70758, t70759, t70760, ({ const Value t70752[] = {({ double t70755 = (120.0 + j_37986); double t70756 = ({ double t70754 = ({ double t70753 = (i_37976 * 2.0); (t70753 + k_37981); }); (t70754 + (less(side8_37962, Value(0.0), 1) ? 50.0 : 0.0)); }); f4379(wall6_37861, Value(t70755), t70756, Jmax(0.0, num(y_37985)), B14_37856, sd_37860); }), Value(shade10_37965)}; call(G.dim8_4353, undefined, t70752, uint32_t(2)); }), L5_37850); });
}
(void)(y_37985 = y12_37992);
(j_37986 = (j_37986 + 1.0));
}
}
}
} }
(void)({ Value t70762 = f4388(a2_37977, get(a2_37977, NM(140), SITE(43713)), (-0.1), side8_37962, out10_37851); Value t70763 = f4388(b_37978, get(b_37978, NM(140), SITE(43714)), (-0.1), side8_37962, out10_37851); Value t70764 = f4388(b_37978, add(get(b_37978, NM(140), SITE(43715)), Value(0.2)), (-0.1), side8_37962, out10_37851); Value t70765 = f4388(a2_37977, add(get(a2_37977, NM(140), SITE(43716)), Value(0.2)), (-0.1), side8_37962, out10_37851); f4380(t70762, t70763, t70764, t70765, ({ const Value t70761[] = {cap5_37881, Value((shade10_37965 + 0.06))}; call(G.dim8_4353, undefined, t70761, uint32_t(2)); }), L5_37850); });
(void)({ Value t70769 = f4388(a2_37977, add(get(a2_37977, NM(140), SITE(43717)), Value(0.2)), (-0.1), side8_37962, out10_37851); Value t70770 = f4388(b_37978, add(get(b_37978, NM(140), SITE(43718)), Value(0.2)), (-0.1), side8_37962, out10_37851); Value t70771 = f4388(b_37978, add(get(b_37978, NM(140), SITE(43719)), Value(0.2)), 0.5, side8_37962, out10_37851); Value t70772 = f4388(a2_37977, add(get(a2_37977, NM(140), SITE(43720)), Value(0.2)), 0.5, side8_37962, out10_37851); f4380(t70769, t70770, t70771, t70772, ({ const Value t70766 = sc_37849; ({ const Value t70767[] = {({ const Value t70768[] = {cap5_37881, Value(1.04)}; call(G.dim8_4353, undefined, t70768, uint32_t(2)); })}; invoke(t70766, NM(512), SITE(43721), t70767, uint32_t(1)); }); }), L5_37850); });
(void)({ Value t70774 = f4388(a2_37977, add(get(a2_37977, NM(140), SITE(43722)), Value(0.2)), 0.5, side8_37962, out10_37851); Value t70775 = f4388(b_37978, add(get(b_37978, NM(140), SITE(43723)), Value(0.2)), 0.5, side8_37962, out10_37851); Value t70776 = f4388(b_37978, Value((num(get(b_37978, NM(140), SITE(43724))) - 0.8)), 0.5, side8_37962, out10_37851); Value t70777 = f4388(a2_37977, Value((num(get(a2_37977, NM(140), SITE(43725))) - 0.8)), 0.5, side8_37962, out10_37851); f4380(t70774, t70775, t70776, t70777, ({ const Value t70773[] = {wall6_37861, Value(0.7)}; call(G.dim8_4353, undefined, t70773, uint32_t(2)); }), L5_37850); });
}
} }
Value z_37966 = f4387(Value((-G.RUN3_4347)), side8_37962, w_37855, C7_37857, sc_37849, m3_37853, dir_37854, out10_37851);
(void)({ Value t70779 = f4388(z_37966, Value((-0.6)), (-0.1), side8_37962, out10_37851); Value t70780 = f4388(z_37966, Value((-0.6)), 0.5, side8_37962, out10_37851); Value t70781 = f4388(z_37966, add(get(z_37966, NM(140), SITE(43726)), Value(0.2)), 0.5, side8_37962, out10_37851); Value t70782 = f4388(z_37966, add(get(z_37966, NM(140), SITE(43727)), Value(0.2)), (-0.1), side8_37962, out10_37851); f4380(t70779, t70780, t70781, t70782, ({ const Value t70778[] = {wall6_37861, Value(0.95)}; call(G.dim8_4353, undefined, t70778, uint32_t(2)); }), L5_37850); });
}
}
(void)({ G.clamp4_264; undefined; });
(void)({ G.mixc8_4354; undefined; });
(void)({ G.nearOf_298; undefined; });
(void)({ G.farOf_299; undefined; });
return undefined;
}
// p0 132271
Value f4387(Value e_37967, Value side8_37962, Value w_37855, Value C7_37857, Value sc_37849, Value m3_37853, Value dir_37854, Value out10_37851) { Globals& G = *now_; 
Value p_37968 = f4376(e_37967, C7_37857, sc_37849, m3_37853, dir_37854, out10_37851); Value g_37969 = (less(side8_37962, Value(0.0), 0) ? get(p_37968, NM(768), SITE(43748)) : get(p_37968, NM(774), SITE(43749))); Value d_37970 = ({ const Value t70887[] = {e_37967}; call(G.wing3_4356, undefined, t70887, uint32_t(1)); }); double h4_37971 = ({ double t70891 = Jmax((-0.1), ({ Value t70889 = ({ Value t70888 = get(p_37968, NM(103), SITE(43750)); f4371(w_37855, t70888, d_37970, get(p_37968, NM(552), SITE(43751)), side8_37962); }); (num(t70889) - num(get(p_37968, NM(552), SITE(43752)))); })); (t70891 + (0.3 * num(({ const Value t70890[] = {e_37967, Value((-G.RUN3_4347)), Value((-13.0))}; call(G.ease_267, undefined, t70890, uint32_t(3)); })))); });
return made(SHAPE(676), {p_37968, Value((num(side8_37962) * num(add(g_37969, d_37970)))), Value(Jmin(h4_37971, (G.TOP6_4348 + 0.75)))});
}
// free4 132551
bool f4423(Value e_38279, Value s2_38280, Value list5_38016) { 
return !truthy(({ const Value t71434 = list5_38016; ({ const Value t71435[] = {Value(function(w4424, "", 1, {e_38279, s2_38280}, 2))}; invoke(t71434, NM(73), SITE(44038), t71435, uint32_t(1)); }); }));
}
// layout2 134818
Value f4453(Value site_38543, Value n3_38544, Value s2_38545, Value finish2_38546, double three3_38547) { Globals& G = *now_; if (missing(three3_38547)) three3_38547 = 0.0; 
Value K2_38548 = ({ const Value t71766[] = {n3_38544, s2_38545, site_38543}; construct(G.Kit_4400, t71766, uint32_t(3)); });
(void)({ const double t71767 = three3_38547; set(K2_38548, NM(1850), Value(t71767), SITE(44214)); t71767; });
Value X_38549 = get(K2_38548, NM(481), SITE(44215)); double near14_38550 = (less(X_38549, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t71768[] = {Value((num(X_38549) / Jmax(230.0, (num(finish2_38546) * 0.7))))}; call(G.clamp4_264, undefined, t71768, uint32_t(1)); })), 0.8))));
(void)({ const Value t71769 = finish2_38546; set(K2_38548, NM(514), t71769, SITE(44216)); t71769; });
if (less(n3_38544, Value((-2.0)), 0)) {
return K2_38548;
}
if (truthy(get(site_38543, NM(1851), SITE(44217)))) {
{
if (less(X_38549, add(finish2_38546, Value(40.0)), 0)) {
(void)({ const Value t71770 = site_38543; ({ const Value t71771[] = {K2_38548, X_38549, ({ const Value t71772[] = {Value(near14_38550)}; call(G.clamp4_264, undefined, t71772, uint32_t(1)); }), s2_38545}; invoke(t71770, NM(692), SITE(44218), t71771, uint32_t(4)); }); });
}
return K2_38548;
}
}
if (less(X_38549, add(finish2_38546, Value((truthy(get(site_38543, NM(491), SITE(44219))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t71773 = K2_38548; ({ const Value t71774[] = {add(X_38549, Value(12.0)), Value(0.0)}; invoke(t71773, NM(81), SITE(44220), t71774, uint32_t(2)); }); });
Value up6_38551 = ({ const Value t71775 = site_38543; ({ const Value t71776[] = {X_38549}; invoke(t71775, NM(145), SITE(44221), t71776, uint32_t(1)); }); });
(void)({ const bool t71777 = equal(up6_38551, TX(2602)); set(K2_38548, NM(137), Value(t71777), SITE(44222)); t71777; });
(void)({ const Value t71778 = G.FENCE_4403; const Value t71779 = element(t71778, up6_38551); ({ const Value t71780[] = {K2_38548, Value((num(X_38549) - 4.0)), add(X_38549, Value(30.0))}; call(t71779, t71778, t71780, uint32_t(3)); }); });
(void)({ const Value t71781 = K2_38548; ({ const Value t71782[] = {X_38549, Value(1.0)}; invoke(t71781, NM(81), SITE(44223), t71782, uint32_t(2)); }); });
if ((less(X_38549, Value((truthy(get(site_38543, NM(491), SITE(44224))) ? (-90.0) : (-40.0))), 1) && less(X_38549, add(finish2_38546, Value((truthy(get(site_38543, NM(491), SITE(44225))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t71783 = site_38543; ({ const Value t71784[] = {K2_38548, X_38549, ({ const Value t71785[] = {Value((near14_38550 * (less(X_38549, add(finish2_38546, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_264, undefined, t71785, uint32_t(1)); }), s2_38545}; invoke(t71783, NM(692), SITE(44226), t71784, uint32_t(4)); }); });
}
}
}
return K2_38548;
}
// temples 135423
Value f4537(Value sc_39100, Value L5_39101, double S03_39102, Value len3_39103, Value line10_39104, Value at19_39105) { Globals& G = *now_; 
Value w_39106 = get(sc_39100, NM(4), SITE(44472)); Value sd_39107 = get(w_39106, NM(516), SITE(44473)); Value snow2_39108 = get(sc_39100, NM(559), SITE(44474));
for (Walk t72524(listed({Value((-1.0)), Value(1.0)})); t72524.next();) { Value side8_39109 = t72524.now();
{ double i_39110 = std::floor(({ double t72526 = (S03_39102 - G.CELL15_4439); (t72526 / G.CELL15_4439); }));
for (; ({ double t72528 = ({ double t72527 = i_39110; (t72527 * G.CELL15_4439); }); less(Value(t72528), add(Value(S03_39102), len3_39103), 0); }); (i_39110 = (i_39110 + 1.0))) {
{
double n3_39111 = ({ double t72529 = i_39110; (t72529 + (less(side8_39109, Value(0.0), 1) ? 40009.0 : 0.0)); }); double X_39113 = ({ double t72531 = ({ double t72530 = (i_39110 + 0.1); (t72530 + (0.8 * num(f4538(1.0, undefined, sd_39107, n3_39111)))); }); (t72531 * G.CELL15_4439); });
if ((((((X_39113 < S03_39102) || less(Value(X_39113), add(Value(S03_39102), len3_39103), 3)) || less(f4538(0.0, undefined, sd_39107, n3_39111), Value(0.66), 1)) || less(({ const Value t72532[] = {w_39106, Value(X_39113)}; call(G.rimAt_4446, undefined, t72532, uint32_t(2)); }), Value(0.9), 0)) || less(({ const Value t72533[] = {w_39106, Value(X_39113), side8_39109}; call(G.plateauAt_1487, undefined, t72533, uint32_t(3)); }), Value(0.02), 1))) {
continue;
}
Value p_39114 = ({ const Value t72534[] = {Value(X_39113)}; call(line10_39104, undefined, t72534, uint32_t(1)); }); double o_39115 = (640.0 + (230.0 * num(f4538(2.0, undefined, sd_39107, n3_39111)))); double v_39116 = std::fabs(num(({ const Value t72535[] = {p_39114, Value((num(side8_39109) * o_39115))}; call(G.bow2_4175, undefined, t72535, uint32_t(2)); }))); double k_39117 = ((0.17 * v_39116) / 760.0); Value q__39118 = ({ Value t72542 = ({ Value t72538 = ({ Value t72537 = get(p_39114, NM(7), SITE(44475)); add(t72537, element(({ const Value t72536[] = {p_39114, Value((num(side8_39109) * v_39116))}; call(G.aside_4172, undefined, t72536, uint32_t(2)); }), 0.0)); }); add(t72538, get(sc_39100, NM(1860), SITE(44476))); }); f4529(sc_39100, t72542, ({ Value t72541 = ({ Value t72540 = get(p_39114, NM(522), SITE(44477)); add(t72540, element(({ const Value t72539[] = {p_39114, Value((num(side8_39109) * v_39116))}; call(G.aside_4172, undefined, t72539, uint32_t(2)); }), 1.0)); }); add(t72541, get(sc_39100, NM(1861), SITE(44478))); }), Value(X_39113), v_39116); }); Value H7_39119 = get(q__39118, NM(140), SITE(44479));
if (less(get(q__39118, NM(61), SITE(44480)), Value(0.9), 0)) {
continue;
}
bool pale2_39120 = less(f4538(3.0, undefined, sd_39107, n3_39111), Value(0.5), 0); double first4_39121 = (pale2_39120 ? 0.0 : 3.0); double top3_39122 = (pale2_39120 ? (2200.0 - (60.0 * num(f4538(4.0, undefined, sd_39107, n3_39111)))) : (1960.0 - (70.0 * num(f4538(4.0, undefined, sd_39107, n3_39111))))); double wide4_39123 = ((pale2_39120 ? 26.0 : 60.0) + (50.0 * num(f4538(5.0, undefined, sd_39107, n3_39111)))); double long4_39124 = (1.0 + (0.9 * num(f4538(6.0, undefined, sd_39107, n3_39111)))); double size2_39125 = (v_39116 / 760.0); double turn8_39126 = (num(f4538(7.0, undefined, sd_39107, n3_39111)) * 3.14); Value rings4_39127 = Value(array());
{ Box* j_39130 = box(Value(first4_39121));
for (bool t72543 = false;; t72543 = true) { if (t72543) { j_39130 = box(j_39130->v); (j_39130->v = Value((num(j_39130->v) + 1.0)));
 } if (!({ Value t72544 = j_39130->v; less(t72544, lengthOf(G.BEDS_4442, SITE(44481)), 0); })) break;
{
double h4_39131 = (equal(j_39130->v, Value(first4_39121)) ? top3_39122 : ({ double t72546 = (top3_39122 - (8.0 * (num(j_39130->v) - first4_39121))); Jmin(t72546, num(element(({ Value t72545 = G.BEDS_4442; element(t72545, j_39130->v); }), 0.0))); })); double out10_39132 = (wide4_39123 + (({ Value t72548 = element(({ Value t72547 = G.BEDS_4442; element(t72547, j_39130->v); }), 1.0); (num(t72548) - num(element(element(G.BEDS_4442, first4_39121), 1.0))); }) * 0.62));
(void)({ const Value t72549 = rings4_39127; ({ const Value t72550[] = {({ const Value t72551 = global(NM(122), SITE(44482)); ({ const Value t72552[] = {made(SHAPE(6), {Value(G.SIDES3_4440)}), Value(function(w4539, "", 2, {Value(out10_39132), Value(size2_39125), Value(long4_39124), H7_39119, Value(h4_39131), Value(k_39117), Value(turn8_39126), at19_39105, p_39114, side8_39109, Value(o_39115), sc_39100, Value(n3_39111), Value(reinterpret_cast<uint64_t>(j_39130), 0), sd_39107}, 2))}; invoke(t72551, NM(123), SITE(44483), t72552, uint32_t(2)); }); })}; invoke(t72549, NM(2), SITE(44484), t72550, uint32_t(1)); }); });
}
} }
{ double j_39143 = 0.0;
for (; ({ double t72554 = (j_39143 + 1.0); less(Value(t72554), lengthOf(rings4_39127, SITE(44485)), 0); }); (j_39143 = (j_39143 + 1.0))) {
{ double c2_39144 = 0.0;
for (; ({ double t72556 = c2_39144; (t72556 < G.SIDES3_4440); }); (c2_39144 = (c2_39144 + 1.0))) {
{
double e_39145 = ({ double t72557 = (c2_39144 + 1.0); Jmod(t72557, G.SIDES3_4440); }); double flat12_39146 = double(i32((j_39143 + first4_39121)) & i32(1.0)); Value q2_39147 = listed({listed({Value(j_39143), Value(c2_39144), Value(0.0)}), listed({Value(j_39143), Value(e_39145), Value(1.0)}), listed({Value((j_39143 + 1.0)), Value(e_39145), Value(1.0)}), listed({Value(j_39143), Value(c2_39144), Value(0.0)}), listed({Value((j_39143 + 1.0)), Value(e_39145), Value(1.0)}), listed({Value((j_39143 + 1.0)), Value(c2_39144), Value(0.0)})});
for (Walk t72558(q2_39147); t72558.next();) { const Value t72559 = listOf(t72558.now()); Value y_39148 = element(t72559, 0.0); Value x_39149 = element(t72559, 1.0); Value last4_39150 = element(t72559, 2.0);
{
Value g_39151 = element(element(rings4_39127, y_39148), x_39149); double s2_39152 = (0.76 + ({ double t72560 = (0.3 * num(get(g_39151, NM(174), SITE(44486)))); (t72560 / (std::fabs(num(get(g_39151, NM(174), SITE(44487)))) + 40.0)); }));
(void)({ const Value t72561 = L5_39101; ({ const Value t72562[] = {get(g_39151, NM(124), SITE(44488)), ({ const Value t72563[] = {sc_39100, Value((s2_39152 * num(get(g_39151, NM(129), SITE(44489))))), Value((truthy(flat12_39146) ? 0.8 : 0.15))}; call(G.grey_4448, undefined, t72563, uint32_t(3)); }), Value(6.0), (truthy(({ const Value t72564 = last4_39150; !truthy(t72564) ? t72564 : Value((e_39145 == 0.0)); })) ? add(get(g_39151, NM(4), SITE(44490)), Value(565.0)) : get(g_39151, NM(4), SITE(44491))), get(g_39151, NM(296), SITE(44492)), G.WHITE28_4449, Value((less(snow2_39108, Value(0.02), 1) ? (1.0 - (num(snow2_39108) * (truthy(flat12_39146) ? 0.62 : 0.2))) : 1.0))}; invoke(t72561, NM(691), SITE(44493), t72562, uint32_t(7)); }); });
}
}
}
} }
} }
}
} }
}
return undefined;
}
// function 135786
Value w4568(const Call& c) { (void)c;   const Value top3_39497 = c.fn->held_()[0]; const Value o0_39494 = c.fn->held_()[1];  Value s2_39508 = c[0]; Value o_39509 = c[1]; 
return f4567(o_39509, top3_39497, o0_39494);
}
// function 138024
Value w4651(const Call& c) { (void)c;     Value a2_39910 = c[0]; Value b_39911 = c[1]; 
return Value((num(a2_39910) - num(b_39911)));
}
// lanes 139845
Value w4829(const Call& c) { (void)c;      
return Value(0.0);
}
// function 140812
Value w4955(const Call& c) { (void)c;   const Value near14_41824 = c.fn->held_()[0]; const Value hh_41823 = c.fn->held_()[1]; const double H7_41807 = num(c.fn->held_()[2]); const Value a0_41819 = c.fn->held_()[3]; const Value b0_41820 = c.fn->held_()[4];  Value p_41843 = c[0]; 
return Value((f4950(p_41843, hh_41823, H7_41807, a0_41819, b0_41820) - 0.3));
}
// at 144450
Value w5077(const Call& c) { Globals& G = *now_; (void)c;   const double k_42497 = num(c.fn->held_()[0]); const double W9_42498 = num(c.fn->held_()[1]); const Value top3_42502 = c.fn->held_()[2]; const Value low9_42503 = c.fn->held_()[3];  Value x_42519 = c[0]; 
Value i_42520 = ({ const Value t78284[] = {Value(Jround(((num(x_42519) * k_42497) + 4.0))), Value(4.0), Value((W9_42498 - 5.0))}; call(G.clamp4_264, undefined, t78284, uint32_t(3)); });
Value t_42521 = element(top3_42502, i_42520);
for (Walk t78285(listed({Value((num(i_42520) - 1.0)), add(i_42520, Value(1.0))})); t78285.next();) { Value e_42522 = t78285.now();
(void)(t_42521 = Value(({ Value t78287 = t_42521; Jmax(num(t78287), num(({ const Value t78286 = element(top3_42502, e_42522); !t78286.none() ? t78286 : Value(0.0); }))); })));
}
return listed({t_42521, element(low9_42503, i_42520)});
}
// on14 144988
Value f5184(Value z_43064, double x_43065, Value n3_42828, Value m3_42829, double M7_42822, Value ring7_42826) { Globals& G = *now_; 
double i_43066 = 0.0;
while ((({ double t79715 = i_43066; (t79715 < (num(n3_42828) - 2.0)); }) && less(f5153(Value((i_43066 + 1.0)), ring7_42826), z_43064, 0))) {
(i_43066 = (i_43066 + 1.0));
}
Value u_43067 = ({ const Value t79716[] = {Value(({ double t79718 = (num(z_43064) - num(f5153(Value(i_43066), ring7_42826))); (t79718 / ({ Value t79717 = f5153(Value((i_43066 + 1.0)), ring7_42826); (num(t79717) - num(f5153(Value(i_43066), ring7_42826))); })); }))}; call(G.clamp4_264, undefined, t79716, uint32_t(1)); });
return add(({ const Value t79719[] = {f5185(element(ring7_42826, i_43066), m3_42829, M7_42822, x_43065), f5185(element(ring7_42826, (i_43066 + 1.0)), m3_42829, M7_42822, x_43065), u_43067}; call(G.mix3_265, undefined, t79719, uint32_t(3)); }), Value(0.5));
}
// N8 145049
Value f5200(double t_43158) { 
return listed({Value(0.0), Value(std::sin(t_43158)), Value(std::cos(t_43158))});
}
// o 145595
Value f5275(double R6_43633, Value c2_43634, Value P15_43618) { 
return ({ const Value t80062 = P15_43618; ({ const Value t80063[] = {glue({TX(89), Value((30.0 - R6_43633)), TX(2757), Value(R6_43633), TX(1), Value(R6_43633), TX(2758), Value((30.0 + R6_43633)), TX(2757), Value(R6_43633), TX(1), Value(R6_43633), TX(2758), Value((30.0 - R6_43633)), TX(2759)}), c2_43634}; invoke(t80062, NM(116), SITE(49608), t80063, uint32_t(2)); }); });
}
// function 148645
Value w5325(const Call& c) { (void)c;     Value a2_44058 = c[0]; Value b2_44059 = c[1]; 
return Value(({ double t80831 = ({ Value t80829 = get(b2_44059, NM(61), SITE(50181)); (num(t80829) * num(get(b2_44059, NM(60), SITE(50182)))); }); (t80831 - ({ Value t80830 = get(a2_44058, NM(61), SITE(50183)); (num(t80830) * num(get(a2_44058, NM(60), SITE(50184)))); })); }));
}
// function 148836
Value w5341(const Call& c) { (void)c;     Value c3_44131 = c[0]; 
return Value((num(c3_44131) * 0.92));
}
// P15 151241
Value w5350(const Call& c) { (void)c;   const Value B14_44217 = c.fn->held_()[0]; const double turn8_44221 = num(c.fn->held_()[1]); const Value cx_44220 = c.fn->held_()[2]; const Value f3_44218 = c.fn->held_()[3]; const Value box11_44215 = c.fn->held_()[4]; const Value hy2_44219 = c.fn->held_()[5];  Value X_44230 = c[0]; Value h4_44231 = c[1]; Value z_44232 = c[2]; 
double Z7_44233 = Jmax(0.12, num(z_44232)); Value a2_44234 = add(X_44230, Value(((num(z_44232) - (num(get(B14_44217, NM(81), SITE(50607))) * 0.55)) * turn8_44221)));
return listed({add(cx_44220, Value(((num(a2_44234) / Z7_44233) * num(f3_44218)))), ({ Value t81374 = add(get(box11_44215, NM(8), SITE(50608)), hy2_44219); add(t81374, Value((((num(get(B14_44217, NM(145), SITE(50609))) - num(h4_44231)) / Z7_44233) * num(f3_44218)))); })});
}
// shred 152279
Value f5368(Value x_44446, double a2_44447, double b_44448, Value turn8_44449, double seed2_44450, Value k_44451, Value T6_44452, Value indoor_44453) { 
Value body3_44455 = ({ const Value t81656[] = {TX(2778)}; call(T6_44452, undefined, t81656, uint32_t(1)); }); Value edge8_44456 = (truthy(indoor_44453) ? TX(362) : ({ const Value t81657[] = {TX(362)}; call(T6_44452, undefined, t81657, uint32_t(1)); })); Value light5_44457 = ({ const Value t81658[] = {TX(421)}; call(T6_44452, undefined, t81658, uint32_t(1)); });
(void)({ const Value t81659 = TX(225); set(x_44446, NM(303), t81659, SITE(50759)); t81659; });
(void)({ const Value t81660 = body3_44455; set(x_44446, NM(27), t81660, SITE(50760)); t81660; });
(void)({ const Value t81661 = edge8_44456; set(x_44446, NM(289), t81661, SITE(50761)); t81661; });
(void)({ const double t81662 = 0.6; set(x_44446, NM(290), Value(t81662), SITE(50762)); t81662; });
if ((a2_44447 < (0.15 * num(k_44451)))) {
{
double c2_44464 = Jmax(1.6, (a2_44447 * 0.5)); double d2_44465 = Jmax(1.1, (b_44448 * 0.55));
(void)({ const Value t81663 = x_44446; invoke(t81663, NM(119), SITE(50763), nullptr, uint32_t(0)); });
(void)({ const Value t81664 = x_44446; ({ const Value t81665[] = {Value((-c2_44464)), Value((d2_44465 * 0.6))}; invoke(t81664, NM(326), SITE(50764), t81665, uint32_t(2)); }); });
(void)({ const Value t81666 = x_44446; ({ const Value t81667[] = {Value(((-c2_44464) * 0.7)), Value(((-d2_44465) * (0.5 + (0.5 * f5369(1.0, seed2_44450)))))}; invoke(t81666, NM(276), SITE(50765), t81667, uint32_t(2)); }); });
(void)({ const Value t81668 = x_44446; ({ const Value t81669[] = {Value((c2_44464 * 0.2)), Value((-d2_44465))}; invoke(t81668, NM(276), SITE(50766), t81669, uint32_t(2)); }); });
(void)({ const Value t81670 = x_44446; ({ const Value t81671[] = {Value(c2_44464), Value((((-d2_44465) * 0.2) * f5369(2.0, seed2_44450)))}; invoke(t81670, NM(276), SITE(50767), t81671, uint32_t(2)); }); });
(void)({ const Value t81672 = x_44446; ({ const Value t81673[] = {Value((c2_44464 * (0.5 + (0.4 * f5369(3.0, seed2_44450))))), Value((d2_44465 * 0.6))}; invoke(t81672, NM(276), SITE(50768), t81673, uint32_t(2)); }); });
(void)({ const Value t81674 = x_44446; invoke(t81674, NM(277), SITE(50769), nullptr, uint32_t(0)); });
(void)({ const Value t81675 = x_44446; invoke(t81675, NM(204), SITE(50770), nullptr, uint32_t(0)); });
(void)({ const Value t81676 = x_44446; invoke(t81676, NM(291), SITE(50771), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_44458 = Jmax(1.5, (b_44448 * 0.5)); double bow4_44459 = Jmin((a2_44447 * 0.2), ((a2_44447 * a2_44447) / (2.6 * num(k_44451)))); double N8_44461 = Jmax(4.0, Jmin(12.0, Jround((a2_44447 / Jmax(3.2, (0.05 * num(k_44451)))))));
{
double l_44467 = ((bow4_44459 * (1.0 - std::cos(num(turn8_44449)))) * 0.5);
(void)({ const Value t81677 = x_44446; ({ const Value t81678[] = {Value((l_44467 * std::sin(num(turn8_44449)))), Value(((-l_44467) * std::cos(num(turn8_44449))))}; invoke(t81677, NM(187), SITE(50772), t81678, uint32_t(2)); }); });
}
(void)({ const Value t81680 = ({ const Value t81679[] = {TX(2779)}; call(T6_44452, undefined, t81679, uint32_t(1)); }); set(x_44446, NM(289), t81680, SITE(50773)); t81680; });
(void)({ const double t81681 = 0.6; set(x_44446, NM(290), Value(t81681), SITE(50774)); t81681; });
(void)({ const Value t81682 = x_44446; invoke(t81682, NM(119), SITE(50775), nullptr, uint32_t(0)); });
for (Walk t81683(listed({Value((-1.0)), Value(1.0)})); t81683.next();) { Value e_44468 = t81683.now();
{ double n3_44469 = 0.0;
for (; (n3_44469 < 3.0); (n3_44469 = (n3_44469 + 1.0))) {
{
double u_44470 = (num(e_44468) * 0.48); double l_44471 = ((0.04 + (0.05 * f5369(({ double t81685 = n3_44469; (t81685 + (num(e_44468) * 5.0)); }), seed2_44450))) * num(k_44451));
(void)({ const Value t81686 = x_44446; ({ const Value t81687[] = {Value((u_44470 * a2_44447)), Value(({ double t81688 = f5370(u_44470, bow4_44459); (t81688 + (((n3_44469 - 1.0) * d_44458) * 0.5)); }))}; invoke(t81686, NM(326), SITE(50776), t81687, uint32_t(2)); }); });
(void)({ const Value t81689 = x_44446; ({ const Value t81690[] = {Value(((u_44470 * a2_44447) + (num(e_44468) * l_44471))), Value(({ double t81692 = f5370(u_44470, bow4_44459); (t81692 + ({ double t81691 = ((n3_44469 - 1.0) * d_44458); (t81691 * (0.7 + f5369((n3_44469 + 9.0), seed2_44450))); })); }))}; invoke(t81689, NM(276), SITE(50777), t81690, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t81693 = x_44446; invoke(t81693, NM(291), SITE(50778), nullptr, uint32_t(0)); });
(void)({ const Value t81694 = x_44446; invoke(t81694, NM(119), SITE(50779), nullptr, uint32_t(0)); });
{ double n3_44472 = 0.0;
for (; (n3_44472 <= N8_44461); (n3_44472 = (n3_44472 + 1.0))) {
{
double u_44473 = ((n3_44472 / N8_44461) - 0.5);
(void)({ const Value t81696 = x_44446; ({ const Value t81697[] = {Value(((u_44473 * a2_44447) * (((n3_44472 == 0.0) || (n3_44472 == N8_44461)) ? (0.9 + (0.1 * f5369(4.0, seed2_44450))) : 1.0))), Value((f5370(u_44473, bow4_44459) - d_44458))}; invoke(t81696, NM(276), SITE(50780), t81697, uint32_t(2)); }); });
}
} }
(void)({ const Value t81698 = x_44446; ({ const Value t81699[] = {Value((a2_44447 * 0.5)), Value((f5370(0.5, bow4_44459) - (d_44458 * 0.1)))}; invoke(t81698, NM(276), SITE(50781), t81699, uint32_t(2)); }); });
(void)({ const Value t81700 = x_44446; ({ const Value t81701[] = {Value((a2_44447 * 0.455)), Value((f5370(0.455, bow4_44459) + (d_44458 * 0.3)))}; invoke(t81700, NM(276), SITE(50782), t81701, uint32_t(2)); }); });
(void)({ const Value t81702 = x_44446; ({ const Value t81703[] = {Value((a2_44447 * 0.485)), Value((f5370(0.485, bow4_44459) + (d_44458 * 0.8)))}; invoke(t81702, NM(276), SITE(50783), t81703, uint32_t(2)); }); });
{ double n3_44474 = N8_44461;
for (; (n3_44474 >= 0.0); (n3_44474 = (n3_44474 - 1.0))) {
{
double u_44475 = (((n3_44474 / N8_44461) - 0.5) * 0.94);
(void)({ const Value t81705 = x_44446; ({ const Value t81706[] = {Value((u_44475 * a2_44447)), Value((f5370(u_44475, bow4_44459) + (d_44458 * 0.85)))}; invoke(t81705, NM(276), SITE(50784), t81706, uint32_t(2)); }); });
}
} }
(void)({ const Value t81707 = x_44446; ({ const Value t81708[] = {Value(((-a2_44447) * 0.5)), Value((f5370(0.5, bow4_44459) + (d_44458 * 0.2)))}; invoke(t81707, NM(276), SITE(50785), t81708, uint32_t(2)); }); });
(void)({ const Value t81709 = x_44446; ({ const Value t81710[] = {Value(((-a2_44447) * 0.46)), Value((f5370(0.46, bow4_44459) - (d_44458 * 0.4)))}; invoke(t81709, NM(276), SITE(50786), t81710, uint32_t(2)); }); });
(void)({ const Value t81711 = x_44446; invoke(t81711, NM(277), SITE(50787), nullptr, uint32_t(0)); });
(void)({ const Value t81712 = x_44446; invoke(t81712, NM(204), SITE(50788), nullptr, uint32_t(0)); });
(void)({ const Value t81713 = edge8_44456; set(x_44446, NM(289), t81713, SITE(50789)); t81713; });
(void)({ const double t81714 = 0.7; set(x_44446, NM(290), Value(t81714), SITE(50790)); t81714; });
(void)({ const Value t81715 = x_44446; invoke(t81715, NM(291), SITE(50791), nullptr, uint32_t(0)); });
(void)({ const Value t81716 = light5_44457; set(x_44446, NM(289), t81716, SITE(50792)); t81716; });
(void)({ const double t81717 = Jmax(0.7, (d_44458 * 0.34)); set(x_44446, NM(290), Value(t81717), SITE(50793)); t81717; });
(void)({ const Value t81718 = TX(241); set(x_44446, NM(325), t81718, SITE(50794)); t81718; });
(void)({ const Value t81719 = x_44446; invoke(t81719, NM(119), SITE(50795), nullptr, uint32_t(0)); });
{ double n3_44476 = 0.0;
for (; (n3_44476 < N8_44461); (n3_44476 = (n3_44476 + 1.0))) {
{
double u_44477 = (((n3_44476 + 0.16) / N8_44461) - 0.5); double w_44478 = (((n3_44476 + 0.8) / N8_44461) - 0.5);
(void)({ const Value t81721 = x_44446; ({ const Value t81722[] = {Value((u_44477 * a2_44447)), Value((f5370(u_44477, bow4_44459) - (d_44458 * 0.8)))}; invoke(t81721, NM(326), SITE(50796), t81722, uint32_t(2)); }); });
(void)({ const Value t81723 = x_44446; ({ const Value t81724[] = {Value((w_44478 * a2_44447)), Value((f5370(w_44478, bow4_44459) - (d_44458 * 0.8)))}; invoke(t81723, NM(276), SITE(50797), t81724, uint32_t(2)); }); });
}
} }
(void)({ const Value t81725 = x_44446; invoke(t81725, NM(291), SITE(50798), nullptr, uint32_t(0)); });
return undefined;
}
// table11 156105
Value w5396(const Call& c) { (void)c;     Value t_44644 = c[0]; Value r4_44645 = restArgs(c, 1); 
Value s2_44646 = ({ const Value t82124 = r4_44645; ({ const Value t82125[] = {TX(2)}; invoke(t82124, NM(17), SITE(51072), t82125, uint32_t(1)); }); });
return (truthy(s2_44646) ? glue({TX(2858), t_44644, TX(2859), s2_44646, TX(2860)}) : TX(2));
}
// tile 165688
Value f5525(Value c2_45514, Value q2_45515, bool on14_45516) { Globals& G = *now_; 
double lo_45518 = num(({ const Value t83760 = global(NM(14), SITE(52349)); ({ Arr* t83761 = array(1); spread(t83761, get(q2_45515, NM(1469), SITE(52350))); const Value t83761r = invoke(t83760, NM(134), SITE(52351), t83761->a, uint32_t(t83761->n)); keep(t83761); t83761r; }); })); double hi_45519 = num(({ const Value t83762 = global(NM(14), SITE(52352)); ({ Arr* t83763 = array(1); spread(t83763, get(q2_45515, NM(1469), SITE(52353))); const Value t83763r = invoke(t83762, NM(130), SITE(52354), t83763->a, uint32_t(t83763->n)); keep(t83763); t83763r; }); })); double span7_45520 = Jmax(40.0, (hi_45519 - lo_45518)); double n3_45521 = (num(lengthOf(get(q2_45515, NM(1469), SITE(52355)), SITE(52356))) - 1.0); Value H7_45522 = ({ const Value t83764 = get(q2_45515, NM(1469), SITE(52357)); ({ const Value t83765[] = {Value(function(w5528, "", 2, {Value(n3_45521), Value(lo_45518), Value(span7_45520)}, 2))}; invoke(t83764, NM(16), SITE(52358), t83765, uint32_t(1)); }); }); Value a2_45523 = element(get(q2_45515, NM(562), SITE(52359)), 0.0); Value z_45524 = ({ const Value t83766 = get(q2_45515, NM(562), SITE(52360)); ({ const Value t83767[] = {Value((-1.0))}; invoke(t83766, NM(81), SITE(52361), t83767, uint32_t(1)); }); }); double up6_45525 = (Jround((({ Value t83770 = ({ const Value t83768 = get(q2_45515, NM(1469), SITE(52362)); ({ const Value t83769[] = {Value(function(w5529, "", 3, {q2_45515}, 2)), Value(0.0)}; invoke(t83768, NM(132), SITE(52363), t83769, uint32_t(2)); }); }); (num(t83770) * (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? 3.2808 : 1.0)); }) / 10.0)) * 10.0); Value line10_45526 = glue({({ const Value t83771[] = {get(c2_45514, NM(85), SITE(52364))}; call(G.lengthOf_5480, undefined, t83771, uint32_t(1)); }), (truthy(get(q2_45515, NM(134), SITE(52366))) ? glue({TX(2976), get(q2_45515, NM(134), SITE(52365)), TX(2977)}) : TX(2))}); const Value t83772 = listOf(listed({Value(Jmin(92.0, Jmax(1.0, num(element(z_45524, 0.0))))), Value(Jmax(14.0, num(element(z_45524, 1.0))))})); Value fx2_45527 = element(t83772, 0.0); Value fy2_45528 = element(t83772, 1.0);
Value flag3_45529 = ({ const Value t83775 = ({ const Value t83773 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t83774[] = {Value(function(w5530, "", 1, {fx2_45527, fy2_45528}, 2))}; invoke(t83773, NM(16), SITE(52367), t83774, uint32_t(1)); }); }); ({ const Value t83776[] = {TX(2)}; invoke(t83775, NM(17), SITE(52368), t83776, uint32_t(1)); }); });
return glue({TX(2978), (on14_45516 ? TX(2979) : TX(2)), TX(2980), get(c2_45514, NM(80), SITE(52369)), TX(2981), Value(!!on14_45516), TX(2982), ({ const Value t83777[] = {get(c2_45514, NM(91), SITE(52370))}; call(G.esc2_5497, undefined, t83777, uint32_t(1)); }), TX(2835), line10_45526, TX(2835), ({ const Value t83778 = get(q2_45515, NM(2090), SITE(52371)); truthy(t83778) ? t83778 : TX(2); }), (truthy(get(q2_45515, NM(2086), SITE(52373))) ? glue({TX(2983), ({ const Value t83779[] = {get(q2_45515, NM(2086), SITE(52372))}; call(G.clock3_5498, undefined, t83779, uint32_t(1)); })}) : TX(2)), TX(2984), f5526(get(q2_45515, NM(562), SITE(52374))), TX(2985), ({ const Value t83780 = element(a2_45523, 0.0); ({ const Value t83781[] = {Value(1.0)}; invoke(t83780, NM(437), SITE(52375), t83781, uint32_t(1)); }); }), TX(2986), ({ const Value t83782 = element(a2_45523, 1.0); ({ const Value t83783[] = {Value(1.0)}; invoke(t83782, NM(437), SITE(52376), t83783, uint32_t(1)); }); }), TX(2987), ({ const Value t83784 = Value((num(fx2_45527) - 1.2)); ({ const Value t83785[] = {Value(1.0)}; invoke(t83784, NM(437), SITE(52377), t83785, uint32_t(1)); }); }), TX(2988), ({ const Value t83786 = Value((num(fy2_45528) - 13.0)); ({ const Value t83787[] = {Value(1.0)}; invoke(t83786, NM(437), SITE(52378), t83787, uint32_t(1)); }); }), TX(2989), flag3_45529, TX(2990), ({ const Value t83788[] = {get(c2_45514, NM(91), SITE(52379))}; call(G.esc2_5497, undefined, t83788, uint32_t(1)); }), TX(2991), line10_45526, TX(2992), ({ const Value t83789 = get(q2_45515, NM(2090), SITE(52380)); truthy(t83789) ? t83789 : TX(2); }), TX(2965), (truthy(({ const bool t83790 = on14_45516; !t83790 ? Value(t83790) : get(c2_45514, NM(629), SITE(52381)); })) ? TX(2993) : TX(2)), TX(2994), f5526(H7_45522), TX(2995), Value(up6_45525), TX(67), (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? TX(2996) : TX(249)), TX(2997), (truthy(get(q2_45515, NM(2086), SITE(52383))) ? glue({TX(2998), ({ const Value t83791[] = {get(q2_45515, NM(2086), SITE(52382))}; call(G.clock3_5498, undefined, t83791, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(2999)});
}
// function 171814
Value w5563(const Call& c) { (void)c;   const Value f3_45785 = c.fn->held_()[0]; Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45769 = c.fn->held_()[2];  Value x2_45786 = c[0]; 
return ({ const Value t84203 = ({ const bool t84202 = (equal(get(x2_45786, NM(116), SITE(52785)), f3_45785) && equal(get(element(FAULTS2_45670->v, f3_45785), NM(1946), SITE(52786)), TX(178))); !t84202 ? Value(t84202) : get(b_45769, NM(400), SITE(52787)); }); !truthy(t84203) ? t84203 : Value(!truthy(f5610(b_45769))); });
}
// hear2 173280
Value f5685(Value s2_46144, Box* ctx_46088, Box* n3_46087, Value D11_46086) { Globals& G = *now_; 
Value st6_46145 = get(s2_46144, NM(2212), SITE(53750));
if (!truthy(st6_46145)) {
return undefined;
}
Value x_46146 = f5697(s2_46144, n3_46087, D11_46086);
(void)({ const Value t85167 = TX(2); set(st6_46145, NM(1182), t85167, SITE(53751)); t85167; });
if (less(({ const Value t85168[] = {({ const Value t85169 = get(s2_46144, NM(516), SITE(53752)); truthy(t85169) ? t85169 : Value(1.0); }), get(x_46146, NM(1463), SITE(53753)), get(s2_46144, NM(2188), SITE(53754)), Value(77.0)}; call(G.hash_268, undefined, t85168, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_46147 = ({ const Value t85170 = G.TALK2_5725; ({ const Value t85171[] = {Value(function(w5686, "", 1, {st6_46145, x_46146}, 2))}; invoke(t85170, NM(70), SITE(53755), t85171, uint32_t(1)); }); });
if (!truthy(lengthOf(l_46147, SITE(53756)))) {
{
if (less(get(x_46146, NM(126), SITE(53757)), Value(40.0), 1)) {
(void)({ const Value t85172 = Value(array()); set(st6_46145, NM(2131), t85172, SITE(53758)); t85172; });
}
return undefined;
}
}
Value near14_46148 = ({ const Value t85173 = l_46147; ({ const Value t85174[] = {Value(function(w5687, "", 1, {}, 2))}; invoke(t85173, NM(70), SITE(53759), t85174, uint32_t(1)); }); }); Value from4_46149 = (truthy(({ const Value t85177 = lengthOf(near14_46148, SITE(53760)); !truthy(t85177) ? t85177 : Value(less(({ const Value t85175[] = {({ const Value t85176 = get(s2_46144, NM(516), SITE(53761)); truthy(t85176) ? t85176 : Value(1.0); }), get(x_46146, NM(1463), SITE(53762)), get(s2_46144, NM(2188), SITE(53763)), Value(78.0)}; call(G.hash_268, undefined, t85175, uint32_t(4)); }), Value(0.7), 0)); })) ? near14_46148 : l_46147); Value t_46150 = element(from4_46149, std::floor(({ Value t85180 = ({ const Value t85178[] = {({ const Value t85179 = get(s2_46144, NM(516), SITE(53764)); truthy(t85179) ? t85179 : Value(1.0); }), get(x_46146, NM(1463), SITE(53765)), get(s2_46144, NM(2188), SITE(53766)), Value(79.0)}; call(G.hash_268, undefined, t85178, uint32_t(4)); }); (num(t85180) * num(lengthOf(from4_46149, SITE(53767)))); })));
(void)({ const Value t85181 = element(t_46150, 0.0); set(st6_46145, NM(1182), t85181, SITE(53768)); t85181; });
(void)({ const Value t85182 = get(st6_46145, NM(2131), SITE(53769)); ({ const Value t85183[] = {element(t_46150, 0.0)}; invoke(t85182, NM(2), SITE(53770), t85183, uint32_t(1)); }); });
return undefined;
}
Value w5685(const Call& c) { (void)c; Box* ctx_46088 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46087 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46086 = c.fn->held_()[2]; return Value(f5685(c[0], ctx_46088, n3_46087, D11_46086)); }
// function 173538
Value w5747(const Call& c) { (void)c;   const Value e_46338 = c.fn->held_()[0];  Value q2_46372 = c[0]; 
return Value(({ Value t85659 = get(q2_46372, NM(80), SITE(54242)); equal(t85659, get(e_46338, NM(1914), SITE(54243))); }));
}
// function 174080
Value w5793(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46536 = c.fn->held_()[0];  const Value t86149 = listOf(c[0]); Value id_46539 = element(t86149, 0.0); Value p_46540 = element(t86149, 1.0); 
return made(SHAPE(919), {id_46539, (equal(id_46539, TX(3155)) ? TX(2625) : ({ const Value t86150[] = {s2_46536, id_46539}; call(G.nameOf2_5876, undefined, t86150, uint32_t(2)); })), Value(equal(id_46539, TX(3155))), ({ const Value t86151[] = {p_46540}; call(G.total_5879, undefined, t86151, uint32_t(1)); })});
}
// function 175730
Value w5894(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46854 = c.fn->held_()[0]; const Value s2_46849 = c.fn->held_()[1];  Value id_46878 = c[0]; 
return ({ const Value t87424 = ({ const Value t87420 = get(q2_46854, NM(1516), SITE(55807)); ({ const Value t87421[] = {get(element(G.RIVALS_5820, id_46878), NM(532), SITE(55808))}; invoke(t87420, NM(443), SITE(55809), t87421, uint32_t(1)); }); }); !truthy(t87424) ? t87424 : Value(({ Value t87423 = get(element(get(s2_46849, NM(2181), SITE(55810)), id_46878), NM(143), SITE(55811)); less(t87423, ({ const Value t87422[] = {s2_46849}; call(G.stamp2_5870, undefined, t87422, uint32_t(1)); }), 2); })); });
}
// function 176257
Value w5933(const Call& c) { (void)c;     Value x_47061 = c[0]; 
return Value(!looseEqual(get(x_47061, NM(2105), SITE(56842)), null));
}
// function 176591
Value w5990(const Call& c) { (void)c;     Value g_47215 = c[0]; 
return ({ const Value t88965 = get(g_47215, NM(107), SITE(57423)); ({ const Value t88966[] = {TX(3972)}; invoke(t88965, NM(201), SITE(57424), t88966, uint32_t(1)); }); });
}
// function 177569
Value w6035(const Call& c) { (void)c;     Value __47396 = c[0]; Value q2_47397 = c[1]; 
return q2_47397;
}
// function 178955
Value w6160(const Call& c) { (void)c;     Value p2_47846 = c[0]; 
(void)({ const Value t90359 = p2_47846; ({ const Value t90360[] = {TX(4281), TX(4282)}; invoke(t90359, NM(473), SITE(58339), t90360, uint32_t(2)); }); });
{ double n3_47847 = 0.0;
for (; (n3_47847 < 11.0); (n3_47847 = (n3_47847 + 1.0))) {
(void)({ const Value t90362 = p2_47846; ({ const Value t90363[] = {listed({listed({Value((0.15 + (n3_47847 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_47847 * 0.3))), Value(0.33)})}), TX(4283), Value(0.01)}; invoke(t90362, NM(117), SITE(58340), t90363, uint32_t(3)); }); });
} }
(void)({ const Value t90364 = p2_47846; ({ const Value t90365[] = {Value(2.7), Value(0.18), Value(0.1), TX(4284), Value(0.0)}; invoke(t90364, NM(171), SITE(58341), t90365, uint32_t(5)); }); });
(void)({ const Value t90366 = p2_47846; ({ const Value t90367[] = {Value(2.7), Value(0.18), Value(0.06), TX(2644), Value(0.0)}; invoke(t90366, NM(171), SITE(58342), t90367, uint32_t(5)); }); });
(void)({ const Value t90368 = p2_47846; ({ const Value t90369[] = {Value(2.7), Value(0.18), Value(0.025), TX(4285), Value(0.0)}; invoke(t90368, NM(171), SITE(58343), t90369, uint32_t(5)); }); });
return undefined;
}
// function 179256
Value w6198(const Call& c) { (void)c;   const Value p2_47942 = c.fn->held_()[0]; const double h4_47929 = num(c.fn->held_()[1]); const Value t_47931 = c.fn->held_()[2]; const Value d_47932 = c.fn->held_()[3];  const Value t90676 = listOf(c[0]); Value a2_47948 = element(t90676, 0.0); Value c2_47949 = element(t90676, 1.0); Value n3_47950 = c[1]; 
return ({ const Value t90677 = p2_47942; ({ const Value t90678[] = {a2_47948, Value((h4_47929 * 0.47)), Value(function(w6199, "", 1, {n3_47950, c2_47949, d_47932}, 2)), Value((std::sin(num(add(Value((num(t_47931) * 1.3)), n3_47950))) * 0.1))}; invoke(t90677, NM(638), SITE(58479), t90678, uint32_t(4)); }); });
}
// function 179514
Value w6215(const Call& c) { (void)c;   const Value t_47983 = c.fn->held_()[0];  Value p2_47999 = c[0]; 
return ({ const Value t90758 = p2_47999; ({ const Value t90759[] = {Value(0.62), Value(0.975), Value(function(w6216, "", 1, {t_47983}, 2))}; invoke(t90758, NM(638), SITE(58546), t90759, uint32_t(3)); }); });
}
// function 179543
Value w6223(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_48011 = truthy(c.fn->held_()[0]); const bool fresh5_48017 = truthy(c.fn->held_()[1]);  Value p2_48024 = c[0]; 
return (clu_48011 ? ({ const Value t90803[] = {p2_48024, made(SHAPE(1008), {Value(fresh5_48017)})}; call(G.clutch_2451, undefined, t90803, uint32_t(2)); }) : ({ const Value t90804[] = {p2_48024}; call(G.gears_2488, undefined, t90804, uint32_t(1)); }));
}
// smells 182154
Value f6442(Value c2_48707, Value d_48708) { Globals& G = *now_; 
const Value t92794 = c2_48707; needObject(t92794); Value P15_48709 = get(t92794, NM(892), SITE(59637)); Value G23_48710 = get(t92794, NM(678), SITE(59638)); double dies_48712 = 1.8; double len3_48713 = 11.5; Value X_48714 = add(get(G23_48710, NM(166), SITE(59639)), Value(0.75)); Value pitch_48715 = get(({ const Value t92795[] = {d_48708}; call(G.low7_6264, undefined, t92795, uint32_t(1)); }), NM(380), SITE(59640));
return made(SHAPE(1060), {Value(len3_48713), listed({Value(0.6)}), Value(dies_48712), Value(array()), Value(function(w6444, "view", 1, {P15_48709}, 2)), listed({listed({Value(8.6), TX(4645), TX(4713)})}), listed({listed({Value(dies_48712), TX(268), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1584)})}), Value(function(w6445, "at", 1, {G23_48710, X_48714, P15_48709, d_48708, Value(dies_48712), pitch_48715, Value(len3_48713)}, 0))});
}
Value w6442(const Call& c) { (void)c;  return Value(f6442(c[0], c[1])); }
// function 182255
Value w6486(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48839 = c[0]; 
return ({ const Value t93001[] = {p2_48839, Value(0.5)}; call(G.sack_2512, undefined, t93001, uint32_t(2)); });
}
// function 182320
Value w6508(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48886 = c.fn->held_()[0]; const Value up6_48892 = c.fn->held_()[1]; const double s2_48888 = num(c.fn->held_()[2]);  Value p2_48903 = c[0]; 
return ({ const Value t93113[] = {p2_48903, t_48886, up6_48892, Value((s2_48888 > 3.7))}; call(G.loader_6256, undefined, t93113, uint32_t(4)); });
}
// at 185449
Value w6692(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49698 = c.fn->held_()[0]; const Value a2_49690 = c.fn->held_()[1]; const double say6_49691 = num(c.fn->held_()[2]); const Value d_49686 = c.fn->held_()[3]; const bool shut3_49692 = truthy(c.fn->held_()[4]); const Value in__49697 = c.fn->held_()[5]; const Value q2_49689 = c.fn->held_()[6]; const Value c2_49685 = c.fn->held_()[7]; const Value G23_49688 = c.fn->held_()[8]; const Value s2_49696 = c.fn->held_()[9]; const Value P15_49687 = c.fn->held_()[10];  Value t_49699 = c[0]; 
Value m3_49700 = ({ const Value t94559[] = {t_49699, TX(3155), listed({listed({Value(0.0), a2_49690, TX(1383)}), listed({Value(2.3), a2_49690, TX(509)}), listed({Value((say6_49691 + 0.8)), a2_49690, (equal(get(d_49686, NM(101), SITE(60806)), TX(4868)) ? TX(1265) : (equal(get(d_49686, NM(101), SITE(60805)), TX(3489)) ? TX(1446) : TX(1386)))}), listed({Value((say6_49691 + 2.8)), a2_49690, (shut3_49692 ? TX(1241) : TX(1213))})}), made(SHAPE(273), {Value(((less(t_49699, Value(1.0), 0) || (shut3_49692 && less(t_49699, in__49697, 1))) ? (-1.0) : 1.0))})}; call(y_49698, undefined, t94559, uint32_t(4)); }); Value o_49701 = ({ const Value t94560[] = {q2_49689, c2_49685, t_49699, Value(99.0)}; call(G.props_6395, undefined, t94560, uint32_t(4)); }); Value z_49702 = ({ const Value t94561[] = {G23_49688, get(d_49686, NM(302), SITE(60807)), t_49699}; call(G.see2_6400, undefined, t94561, uint32_t(3)); }); Value r4_49703 = ({ const Value t94562 = s2_49696; ({ const Value t94563[] = {t_49699}; invoke(t94562, NM(81), SITE(60808), t94563, uint32_t(1)); }); });
if (truthy(({ const Value t94564 = r4_49703; !truthy(t94564) ? t94564 : Value(less(t_49699, Value((num(in__49697) - 0.8)), 1)); }))) {
(void)({ const double t94565 = 1.0; set(r4_49703, NM(522), Value(t94565), SITE(60809)); t94565; });
}
if ((less(t_49699, Value(1.1), 0) && !shut3_49692)) {
(void)({ double t94567 = (num(get(G23_49688, NM(166), SITE(60810))) - 0.1); f6118(m3_49700, Value(t94567), ({ const Value t94566 = get(G23_49688, NM(2419), SITE(60811)); truthy(t94566) ? t94566 : Value(0.8); }), undefined); });
}
double w_49704 = (shut3_49692 ? (less(t_49699, add(in__49697, Value(0.3)), 0) ? 1.0 : ({ double t94570 = (1.0 - num(({ const Value t94568[] = {t_49699, add(in__49697, Value(0.3)), add(in__49697, Value(2.0))}; call(G.S41_6386, undefined, t94568, uint32_t(3)); }))); Jmax(t94570, (0.16 * num(({ const Value t94569[] = {t_49699, add(in__49697, Value(2.6)), add(in__49697, Value(3.0))}; call(G.S41_6386, undefined, t94569, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1164), {Value(object()), ({ Arr* t94571 = array(3); spread(t94571, get(o_49701, NM(2426), SITE(60812))); spread(t94571, (truthy(r4_49703) ? listed({r4_49703}) : Value(array()))); t94571->push(m3_49700); Value{t94571}; }), made(SHAPE(1165), {Value(w_49704)}), ({ Arr* t94572 = array(2); spread(t94572, (shut3_49692 ? listed({Value(function(w6693, "", 1, {P15_49687, Value(w_49704)}, 2))}) : Value(array()))); spread(t94572, (shut3_49692 ? Value(array()) : get(o_49701, NM(158), SITE(60813)))); Value{t94572}; }), get(z_49702, NM(433), SITE(60814)), ({ Arr* t94573 = array(3); spread(t94573, get(z_49702, NM(159), SITE(60815))); spread(t94573, get(o_49701, NM(149), SITE(60816))); spread(t94573, ((shut3_49692 && less(t_49699, add(in__49697, Value(3.0)), 1)) ? listed({Value(function(w6695, "", 1, {P15_49687, t_49699, in__49697, d_49686}, 2))}) : Value(array()))); Value{t94573}; })});
}
// function 185702
Value w6756(const Call& c) { Globals& G = *now_; (void)c;   const Value table11_49916 = c.fn->held_()[0]; const Value t_49919 = c.fn->held_()[1]; const double B14_49915 = num(c.fn->held_()[2]); const Value d_49908 = c.fn->held_()[3]; const Value pour_49920 = c.fn->held_()[4]; const bool late3_49921 = truthy(c.fn->held_()[5]);  Value p_49936 = c[0]; 
(void)({ const Value t94918 = p_49936; ({ const Value t94919[] = {table11_49916, Value(0.0), Value(function(w6757, "", 1, {t_49919, Value(B14_49915), d_49908}, 2))}; invoke(t94918, NM(638), SITE(61074), t94919, uint32_t(3)); }); });
Value q2_49937 = (truthy(pour_49920) ? listed({add(table11_49916, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_49921 ? null : listed({add(table11_49916, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_49937)) {
(void)({ const Value t94920 = p_49936; ({ const Value t94921[] = {element(q2_49937, 0.0), element(q2_49937, 1.0), Value(function(w6760, "", 1, {}, 2)), element(q2_49937, 2.0)}; invoke(t94920, NM(638), SITE(61075), t94921, uint32_t(4)); }); });
}
if (truthy(({ const Value t94922[] = {t_49919, Value((B14_49915 + 0.9)), Value((B14_49915 + 3.0))}; call(G.on12_6413, undefined, t94922, uint32_t(3)); }))) {
(void)({ const Value t94923 = p_49936; ({ const Value t94924[] = {listed({listed({add(table11_49916, Value(0.06)), Value(1.33)}), listed({add(table11_49916, Value(0.03)), Value(1.12)}), listed({add(table11_49916, Value(0.02)), Value(0.95)})}), TX(4916), Value(0.012)}; invoke(t94923, NM(117), SITE(61076), t94924, uint32_t(3)); }); });
}
return undefined;
}
// function 185709
Value w6759(const Call& c) { (void)c;   const Value t_49919 = c.fn->held_()[0];  Value p3_49941 = c[0]; 
{ double n3_49942 = 0.0;
for (; (n3_49942 < 3.0); (n3_49942 = (n3_49942 + 1.0))) {
{
Value f3_49943 = f379(t_49919, 0.5, n3_49942, Value(3.0), undefined);
(void)({ const Value t94940 = p3_49941; ({ const Value t94941[] = {Value((0.03 * std::sin(({ double t94942 = (num(f3_49943) * 7.0); (t94942 + n3_49942); })))), Value((0.95 + (num(f3_49943) * 0.3))), Value((0.02 + (0.03 * num(f3_49943)))), glue({TX(4921), Value((0.3 * (1.0 - num(f3_49943)))), TX(22)}), Value(0.0)}; invoke(t94940, NM(171), SITE(61084), t94941, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 185961
Value w6769(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49968 = c.fn->held_()[0]; const Value s2_49969 = c.fn->held_()[1]; const Value n3_49970 = c.fn->held_()[2];   
return f6527(a2_49968, s2_49969, n3_49970, G.coatOf2_5846);
}
// called2 195116
Value f6845(Value et_50268, Value v_50269) { Globals& G = *now_; 
Value t_50270 = get(G.host4_6791, NM(219), SITE(62016)); Value rv_50271 = get(G.S43_6810, NM(2562), SITE(62017)); Value mine7_50272 = add(get(t_50270, NM(1600), SITE(62018)), et_50268); Value b_50273 = ({ const Value t95914[] = {get(G.S43_6810, NM(532), SITE(62019))}; call(G.best_6841, undefined, t95914, uint32_t(1)); }); bool foul_50274 = less(get(t_50270, NM(1911), SITE(62020)), Value(0.0), 1); Value won_50275 = (truthy(({ Value t95920; t95920 = get(({ const Value t95921 = get(G.S43_6810, NM(654), SITE(62023)); if (t95921.none()) goto L95919; get(t95921, NM(563), SITE(62024)); }), NM(2211), SITE(62025)); L95919: t95920; })) ? ({ const Value t95915 = G.runs4_7137; ({ const Value t95916[] = {({ const Value t95917 = G.runs4_7137; ({ const Value t95918[] = {t_50270}; invoke(t95917, NM(2087), SITE(62021), t95918, uint32_t(1)); }); })}; invoke(t95915, NM(2235), SITE(62022), t95916, uint32_t(1)); }); }) : null); Value d_50276 = (truthy(won_50275) ? Value(({ double t95922 = (truthy(get(won_50275, NM(154), SITE(62026))) ? 1.0 : (-1.0)); (t95922 * num((equal(get(won_50275, NM(2307), SITE(62028)), TX(969)) ? get(won_50275, NM(2308), SITE(62027)) : Value(0.5)))); })) : (truthy(({ const Value t95923 = rv_50271; !truthy(t95923) ? t95923 : Value(!looseEqual(get(rv_50271, NM(707), SITE(62030)), null)); })) ? Value((num(get(rv_50271, NM(707), SITE(62029))) - num(mine7_50272))) : null)); bool rec_50277 = ((!foul_50274 && !truthy(get(get(G.S43_6810, NM(563), SITE(62031)), NM(729), SITE(62032)))) && (!truthy(b_50273) || less(et_50268, get(b_50273, NM(2105), SITE(62033)), 0))); Value out10_50278 = Value(array());
if (truthy(({ const Value t95925 = ({ const bool t95924 = !foul_50274; t95924 ? Value(t95924) : won_50275; }); !truthy(t95925) ? t95925 : Value(!looseEqual(d_50276, null)); }))) {
{
if (((std::fabs(num(d_50276)) < 0.06) && !foul_50274)) {
(void)({ const Value t95926 = out10_50278; ({ const Value t95927[] = {TX(1075), Value(0.1)}; invoke(t95926, NM(2), SITE(62034), t95927, uint32_t(2)); }); });
}
(void)({ const Value t95928 = out10_50278; ({ const Value t95929[] = {add((less(d_50276, Value(0.0), 1) ? TX(264) : TX(5062)), ((std::fabs(num(d_50276)) < 0.06) ? TX(209) : ((std::fabs(num(d_50276)) > 1.5) ? TX(3785) : TX(2)))), Value(0.12)}; invoke(t95928, NM(2), SITE(62035), t95929, uint32_t(2)); }); });
}
} else {
if ((foul_50274 && !looseEqual(d_50276, null))) {
(void)({ const Value t95930 = out10_50278; ({ const Value t95931[] = {TX(5062), Value(0.12)}; invoke(t95930, NM(2), SITE(62036), t95931, uint32_t(2)); }); });
} else {
if (!foul_50274) {
(void)({ const Value t95932 = out10_50278; ({ const Value t95933[] = {TX(5063), Value(0.15)}; invoke(t95932, NM(2), SITE(62037), t95933, uint32_t(2)); }); });
}
}
}
(void)({ const Value t95934 = out10_50278; ({ const Value t95935[] = {({ const Value t95936 = G.pa_6792; ({ const Value t95937[] = {et_50268, v_50269, Value((less(d_50276, Value(0.0), 1) || (rec_50277 && !!truthy(b_50273)))), Value((less(d_50276, Value(0.0), 0) && !truthy(({ const bool t95938 = rec_50277; !t95938 ? Value(t95938) : b_50273; }))))}; invoke(t95936, NM(2567), SITE(62038), t95937, uint32_t(4)); }); })}; invoke(t95934, NM(2), SITE(62039), t95935, uint32_t(1)); }); });
if (truthy(({ const bool t95939 = rec_50277; !t95939 ? Value(t95939) : b_50273; }))) {
(void)({ const Value t95940 = out10_50278; ({ const Value t95941[] = {Value(0.2), TX(3552)}; invoke(t95940, NM(2), SITE(62040), t95941, uint32_t(2)); }); });
}
(void)({ const Value t95942 = G.pa_6792; ({ const Value t95943[] = {Value(2.0), out10_50278}; invoke(t95942, NM(1182), SITE(62041), t95943, uint32_t(2)); }); });
if (((!foul_50274 && !truthy(get(get(G.S43_6810, NM(563), SITE(62042)), NM(729), SITE(62043)))) && less(et_50268, Value((num(get(({ Value t95945 = get(({ Value t95944 = G.cars5_6788; element(t95944, get(G.S43_6810, NM(532), SITE(62044))); }), NM(1458), SITE(62045)); element(t95945, get(G.S43_6810, NM(1458), SITE(62046))); }), NM(2022), SITE(62047))) * 1.35)), 1))) {
(void)({ const Value t95946 = G.pa_6792; ({ const Value t95947[] = {Value(0.0), Value(0.3), TX(5064)}; invoke(t95946, NM(1182), SITE(62048), t95947, uint32_t(3)); }); });
}
(void)({ const Value t95948 = G.stand8_6793; ({ const Value t95949[] = {TX(5065), made(SHAPE(1225), {et_50268, v_50269, (foul_50274 ? null : d_50276), Value((rec_50277 && !!truthy(b_50273))), ({ Value t95951; t95951 = ({ const Value t95952 = b_50273; if (t95952.none()) goto L95950; get(t95952, NM(2105), SITE(62049)); }); L95950: t95951; }), Value(foul_50274)})}; invoke(t95948, NM(220), SITE(62050), t95949, uint32_t(2)); }); });
(void)({ const Value t95953[] = {Value(23.0), Value((truthy(({ const bool t95954 = rec_50277; !t95954 ? Value(t95954) : b_50273; })) ? 1.1 : ((looseEqual(d_50276, null) || less(d_50276, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd5_6854, undefined, t95953, uint32_t(2)); });
return undefined;
}
// own 53
Value w6955(const Call& c) { Globals& G = *now_; (void)c;     Value land3_50594 = c[0]; Value year_50595 = c[1]; 
return (equal(land3_50594, TX(5370)) ? (equal(year_50595, Value(1943.0)) ? ({ Obj* t98003 = object(3); copyInto(t98003, G.US_19); t98003->put(NM(16), get(G.MAN_15, NM(2671), SITE(64276))); t98003->put(NM(2070), get(G.MAN_15, NM(2672), SITE(64277))); Value{t98003}; }) : G.US_19) : (equal(land3_50594, TX(5369)) ? (less(year_50595, Value(1975.0), 0) ? ({ Obj* t98004 = object(4); copyInto(t98004, G.US_19); t98004->put(NM(608), get(G.TEMP_8, NM(186), SITE(64278))); t98004->put(NM(449), get(G.POWER_9, NM(2673), SITE(64279))); t98004->put(NM(2551), get(G.VOL_11, NM(2674), SITE(64280))); Value{t98004}; }) : ({ Obj* t98005 = object(8); copyInto(t98005, G.METRIC_18); t98005->put(NM(1119), get(G.SPEED_6, NM(2675), SITE(64281))); t98005->put(NM(2065), get(G.PRESS_7, NM(645), SITE(64282))); t98005->put(NM(16), get(G.PRESS_7, NM(645), SITE(64283))); t98005->put(NM(2070), get(G.PRESS_7, NM(645), SITE(64284))); t98005->put(NM(449), get(G.POWER_9, NM(2673), SITE(64285))); t98005->put(NM(2676), get(G.TORQUE_10, NM(128), SITE(64286))); t98005->put(NM(670), get(G.ROAD_14, NM(2677), SITE(64287))); Value{t98005}; })) : (equal(land3_50594, TX(5368)) ? (less(year_50595, Value(2000.0), 0) ? ({ Obj* t98006 = object(6); copyInto(t98006, G.METRIC_18); t98006->put(NM(2065), get(G.PRESS_7, NM(2011), SITE(64288))); t98006->put(NM(16), get(G.PRESS_7, NM(2011), SITE(64289))); t98006->put(NM(2070), get(G.PRESS_7, NM(2011), SITE(64290))); t98006->put(NM(449), get(G.POWER_9, NM(2040), SITE(64291))); t98006->put(NM(2676), get(G.TORQUE_10, NM(2678), SITE(64292))); Value{t98006}; }) : ({ Obj* t98007 = object(5); copyInto(t98007, G.METRIC_18); t98007->put(NM(2065), get(G.PRESS_7, NM(2679), SITE(64293))); t98007->put(NM(16), get(G.PRESS_7, NM(2679), SITE(64294))); t98007->put(NM(2070), get(G.PRESS_7, NM(2679), SITE(64295))); t98007->put(NM(449), get(G.POWER_9, NM(2040), SITE(64296))); Value{t98007}; })) : (equal(land3_50594, TX(5367)) ? ({ Obj* t98008 = object(3); copyInto(t98008, G.METRIC_18); t98008->put(NM(449), get(G.POWER_9, NM(2040), SITE(64297))); copyInto(t98008, (less(year_50595, Value(1978.0), 0) ? made(SHAPE(1257), {get(G.TORQUE_10, NM(2678), SITE(64298))}) : Value(object()))); Value{t98008}; }) : (equal(land3_50594, TX(5366)) ? ({ Obj* t98009 = object(2); copyInto(t98009, G.METRIC_18); t98009->put(NM(449), get(G.POWER_9, NM(888), SITE(64299))); Value{t98009}; }) : G.METRIC_18)))));
}
// read 543
Value w7004(const Call& c) { Globals& G = *now_; (void)c;     const Value t98491 = listOf(c[0]); Value k_50743 = element(t98491, 0.0); Value name_50744 = element(t98491, 1.0); Value unit5_50745 = element(t98491, 2.0); Value dec_50746 = element(t98491, 3.0); Value top3_50747 = element(t98491, 4.0); Value t98492 = element(t98491, 5.0); if (t98492.undef()) t98492 = Value(0.0); Value warn_50748 = t98492; Value t98493 = element(t98491, 6.0); if (t98493.undef()) t98493 = Value(0.0); Value alarm_50749 = t98493; Value t98494 = element(t98491, 7.0); if (t98494.undef()) t98494 = Value(0.0); Value low9_50750 = t98494; Value t98495 = element(t98491, 8.0); if (t98495.undef()) t98495 = Value(1.0); Value mul3_50751 = t98495; 
if (!truthy(element(get(G.U_21, NM(779), SITE(64795)), unit5_50745))) {
return listed({k_50743, name_50744, unit5_50745, dec_50746, top3_50747, warn_50748, alarm_50749, low9_50750, mul3_50751, Value(0.0)});
}

return listed({k_50743, name_50744, ({ const Value t98496 = G.U_21; ({ const Value t98497[] = {unit5_50745}; invoke(t98496, NM(91), SITE(64796), t98497, uint32_t(1)); }); }), ({ const Value t98498 = G.U_21; ({ const Value t98499[] = {unit5_50745, dec_50746}; invoke(t98498, NM(2680), SITE(64797), t98499, uint32_t(2)); }); }), f7005(top3_50747, unit5_50745), ({ const Value t98500 = warn_50748; !truthy(t98500) ? t98500 : f7005(warn_50748, unit5_50745); }), ({ const Value t98501 = alarm_50749; !truthy(t98501) ? t98501 : f7005(alarm_50749, unit5_50745); }), (truthy(({ const Value t98502 = low9_50750; truthy(t98502) ? t98502 : element(element(get(G.U_21, NM(779), SITE(64798)), unit5_50745), 2.0); })) ? f7005(low9_50750, unit5_50745) : Value(0.0)), Value((num(mul3_50751) * num(element(element(get(G.U_21, NM(779), SITE(64799)), unit5_50745), 0.0)))), ({ const Value t98503 = element(element(get(G.U_21, NM(779), SITE(64800)), unit5_50745), 2.0); truthy(t98503) ? t98503 : Value(0.0); })});
}
// block 716
Value w7029(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98662 = get(get(global(NM(5), SITE(64962)), NM(6), SITE(64963)), NM(18), SITE(64964)); ({ const Value t98663[] = {TX(5117)}; invoke(t98662, NM(2097), SITE(64965), t98663, uint32_t(1)); }); })) ? ({ const Value t98656[] = {Value((num(global(NM(9), SITE(64954))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t98656, uint32_t(3)); }) : Value(({ Value t98661 = (truthy(get(G.EYE_113, NM(654), SITE(64957))) ? ({ const Value t98657[] = {Value((num(global(NM(9), SITE(64955))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t98657, uint32_t(3)); }) : ({ const Value t98658[] = {Value((num(global(NM(9), SITE(64956))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t98658, uint32_t(3)); })); (num(t98661) - (truthy(({ const Value t98659 = get(get(global(NM(5), SITE(64958)), NM(6), SITE(64959)), NM(18), SITE(64960)); ({ const Value t98660[] = {TX(5119)}; invoke(t98659, NM(2097), SITE(64961), t98660, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// pastel 928
Value w7072(const Call& c) { Globals& G = *now_; (void)c;      
Value p_51000 = get(G.EYE_113, NM(36), SITE(65206));
return (less(p_51000, Value(0.02), 0) ? get(G.C_30, NM(211), SITE(65207)) : glue({TX(470), Value(Jround((185.0 + (52.0 * num(p_51000))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_51000))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_51000))))), TX(22)}));
}
// set 1366
Value w7140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51324 = c[0]; Value stock_51325 = c[1]; Value tuned_51326 = c[2]; 
(void)({ const Value t99730 = car3_51324; set(self, NM(1146), t99730, SITE(65893)); t99730; });
(void)({ const Value t99731 = stock_51325; set(self, NM(2719), t99731, SITE(65894)); t99731; });
(void)({ const Value t99732 = tuned_51326; set(self, NM(2102), t99732, SITE(65895)); t99732; });
Value k_51327 = Value(function(w7141, "k", 1, {}, 2)); Value all6_51328 = ({ const Value t99733 = listed({stock_51325, tuned_51326}); ({ const Value t99734[] = {global(NM(332), SITE(65896))}; invoke(t99733, NM(70), SITE(65897), t99734, uint32_t(1)); }); });
(void)({ const Value t99737 = ({ const Value t99735 = all6_51328; ({ const Value t99736[] = {k_51327}; invoke(t99735, NM(16), SITE(65898), t99736, uint32_t(1)); }); }); set(self, NM(2003), t99737, SITE(65899)); t99737; });
(void)({ const Value t99745 = listed({Value((num(({ const Value t99738 = global(NM(14), SITE(65900)); ({ Arr* t99739 = array(1); spread(t99739, ({ const Value t99740 = get(self, NM(2003), SITE(65901)); invoke(t99740, NM(212), SITE(65902), nullptr, uint32_t(0)); })); const Value t99739r = invoke(t99738, NM(130), SITE(65903), t99739->a, uint32_t(t99739->n)); keep(t99739); t99739r; }); })) * 1.15)), Value((num(({ const Value t99741 = global(NM(14), SITE(65904)); ({ Arr* t99742 = array(1); spread(t99742, ({ const Value t99743 = all6_51328; ({ const Value t99744[] = {Value(function(w7143, "", 1, {}, 2))}; invoke(t99743, NM(206), SITE(65905), t99744, uint32_t(1)); }); })); const Value t99742r = invoke(t99741, NM(130), SITE(65906), t99742->a, uint32_t(t99742->n)); keep(t99742); t99742r; }); })) * 1.15))}); set(self, NM(13), t99745, SITE(65907)); t99745; });
(void)({ const Value t99748 = ({ const Value t99746 = global(NM(14), SITE(65908)); ({ Arr* t99747 = array(2); t99747->push(Value((num(get(car3_51324, NM(2006), SITE(65909))) * 1.06))); spread(t99747, (truthy(tuned_51326) ? get(tuned_51326, NM(0), SITE(65910)) : listed({Value(0.0)}))); const Value t99747r = invoke(t99746, NM(130), SITE(65911), t99747->a, uint32_t(t99747->n)); keep(t99747); t99747r; }); }); set(self, NM(2720), t99748, SITE(65912)); t99748; });
(void)({ const bool t99749 = true; set(get(self, NM(103), SITE(65913)), NM(2580), Value(t99749), SITE(65914)); t99749; });
return undefined;
}
// live 1907
Value w7203(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51416 = c.fn->held_()[0]; const Value water5_51415 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value clamp67_51412 = c.fn->held_()[3]; const Value num22_51419 = c.fn->held_()[4]; const Value DIN3_51423 = c.fn->held_()[5]; const Value TOP17_51432 = c.fn->held_()[6]; const Value bodyOf3_51422 = c.fn->held_()[7]; const Value U2_51421 = c.fn->held_()[8];  Value p_51672 = c[0]; Value S44_51673 = c[1]; Value D11_51674 = c[2]; Value v_51675 = c[3]; 
Value t_51676 = get(v_51675, NM(174), SITE(66411)); Value R6_51677 = TX(5691);
(void)({ const Value t100511 = p_51672; ({ const Value t100512[] = {element(get(self, NM(481), SITE(66412)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100513[] = {t_51676, D11_51674}; call(fuel2_51416, undefined, t100513, uint32_t(2)); }), R6_51677}; invoke(t100511, NM(2753), SITE(66413), t100512, uint32_t(7)); }); });
(void)({ const Value t100514 = p_51672; ({ const Value t100515[] = {element(get(self, NM(481), SITE(66414)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100516[] = {t_51676}; call(water5_51415, undefined, t100516, uint32_t(1)); }), R6_51677}; invoke(t100514, NM(2753), SITE(66415), t100515, uint32_t(7)); }); });
Value a2_51678 = ({ const Value t100517[] = {Value((218.0 - (76.0 * num(({ const Value t100518[] = {Value(((num(({ const Value t100519 = get(t_51676, NM(2544), SITE(66416)); !t100519.none() ? t100519 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp67_51412, undefined, t100518, uint32_t(1)); })))))}; call(clk2_51410, undefined, t100517, uint32_t(1)); }); double c2_51679 = std::cos(num(a2_51678)); double s2_51680 = std::sin(num(a2_51678));
(void)({ const Value t100520 = p_51672; ({ const Value t100521[] = {R6_51677, Value(2.4), Value((60.0 + (c2_51679 * 55.0))), Value(((-14.0) + (s2_51680 * 55.0))), Value((60.0 + (c2_51679 * 42.0))), Value(((-14.0) + (s2_51680 * 42.0)))}; invoke(t100520, NM(49), SITE(66417), t100521, uint32_t(6)); }); });
(void)({ const Value t100522[] = {p_51672, get(v_51675, NM(1119), SITE(66418)), Value((-60.0)), Value(21.5), Value(16.0), TX(5679), Value(32.0)}; call(num22_51419, undefined, t100522, uint32_t(7)); });
(void)({ const Value t100523 = p_51672; ({ const Value t100524[] = {get(v_51675, NM(38), SITE(66419)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t100525 = v_51675; ({ const Value t100526[] = {TX(5679), TX(5692)}; invoke(t100525, NM(190), SITE(66420), t100526, uint32_t(2)); }); }), ({ Obj* t100527 = object(2); copyInto(t100527, DIN3_51423); t100527->put(NM(1961), Value(18.0)); Value{t100527}; })}; invoke(t100523, NM(2747), SITE(66421), t100524, uint32_t(6)); }); });
(void)({ const Value t100528 = p_51672; ({ const Value t100529[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5589), ({ const Value t100530 = get(v_51675, NM(220), SITE(66422)); !truthy(t100530) ? t100530 : Value(!truthy(get(t_51676, NM(2543), SITE(66423)))); }), TX(5590)}; invoke(t100528, NM(133), SITE(66424), t100529, uint32_t(6)); }); });
for (Walk t100531(listed({listed({Value((-60.0)), ({ const Value t100533[] = {Value(((-128.0) + (256.0 * num(f7167(v_51675, f7163(D11_51674, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t100533, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t100534 = p_51672; ({ const Value t100535[] = {S44_51673, get(v_51675, NM(0), SITE(66425))}; invoke(t100534, NM(1510), SITE(66426), t100535, uint32_t(2)); }); })})})); t100531.next();) { const Value t100532 = listOf(t100531.now()); Value x_51681 = element(t100532, 0.0); Value w_51682 = element(t100532, 1.0);
{
(void)({ const Value t100536 = p_51672; ({ const Value t100537[] = {x_51681, Value((-14.0)), w_51682, TX(1393), Value(52.0), Value(3.0), R6_51677, Value(0.0)}; invoke(t100536, NM(1520), SITE(66427), t100537, uint32_t(8)); }); });
(void)({ const Value t100538 = p_51672; ({ const Value t100539[] = {x_51681, Value((-14.0)), Value(10.5), TX(5693)}; invoke(t100538, NM(349), SITE(66428), t100539, uint32_t(4)); }); });
(void)({ const Value t100540 = p_51672; ({ const Value t100541[] = {x_51681, Value((-14.0)), Value(10.5), Value(1.0), TX(5694)}; invoke(t100540, NM(48), SITE(66429), t100541, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4698
Value w7398(const Call& c) { (void)c;   const Value g_53047 = c.fn->held_()[0];  Value s2_53048 = c[0]; 
return ({ const Value t103684 = g_53047; ({ Arr* t103685 = array(1); spread(t103685, s2_53048); const Value t103685r = invoke(t103684, NM(45), SITE(68303), t103685->a, uint32_t(t103685->n)); keep(t103685); t103685r; }); });
}
// function 6540
Value w7586(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53977 = c.fn->held_()[0]; const Value S44_53975 = c.fn->held_()[1]; const Value p_53974 = c.fn->held_()[2];  Value i_53978 = c[0]; Value f3_53979 = c[1]; 
if (truthy(({ const Value t106448 = v_53977; ({ const Value t106449[] = {Value((num(f3_53979) * num(get(S44_53975, NM(130), SITE(70083)))))}; invoke(t106448, NM(66), SITE(70084), t106449, uint32_t(1)); }); }))) {
(void)({ const Value t106450 = self; ({ const Value t106451[] = {p_53974, f3_53979, (({ double t106452 = (num(f3_53979) * num(get(S44_53975, NM(130), SITE(70085)))); less(Value(t106452), get(S44_53975, NM(24), SITE(70086)), 3); }) ? TX(6606) : TX(6607))}; invoke(t106450, NM(1734), SITE(70087), t106451, uint32_t(3)); }); });
}
return undefined;
}
// dial 8297
Value w7784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54873 = c[0]; Value c2_54874 = c[1]; Value ink2_54875 = c[2]; Value on14_54876 = c[3]; 
const Value t108574 = c2_54874; needObject(t108574); Value X_54877 = get(t108574, NM(7), SITE(72064)); Value Y_54878 = get(t108574, NM(485), SITE(72065)); Value r4_54879 = get(t108574, NM(61), SITE(72066)); Value hi_54880 = get(t108574, NM(320), SITE(72067)); Value step5_54881 = get(t108574, NM(655), SITE(72068)); Value kc_54882 = get(p_54873, NM(2789), SITE(72069)); Value x_54883 = get(p_54873, NM(7), SITE(72070)); Value I2_54884 = get(c2_54874, NM(1302), SITE(72071)); Value H7_54885 = ({ const Value t108575[] = {get(c2_54874, NM(585), SITE(72072)), ({ const Value t108576[] = {get(c2_54874, NM(585), SITE(72073)), c2_54874}; call(G.glowOf_239, undefined, t108576, uint32_t(2)); })}; call(ink2_54875, undefined, t108575, uint32_t(2)); }); double ro_54886 = (num(r4_54879) * 0.95); Value sub3_54887 = (equal(get(c2_54874, NM(152), SITE(72077)), TX(5464)) ? ({ const Value t108577 = get(c2_54874, NM(1643), SITE(72074)); truthy(t108577) ? t108577 : get(c2_54874, NM(460), SITE(72075)); }) : ({ const Value t108578 = get(c2_54874, NM(1643), SITE(72076)); truthy(t108578) ? t108578 : Value((less(step5_54881, Value(1000.0), 3) ? (((num(r4_54879) * num(kc_54882)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half6_54888 = (num(sub3_54887) / 2.0); Value redden_54889 = (less(get(c2_54874, NM(24), SITE(72079)), hi_54880, 0) ? get(c2_54874, NM(24), SITE(72078)) : Value(INFINITY));
if (truthy(get(c2_54874, NM(548), SITE(72080)))) {
(void)({ const Value t108579 = p_54873; ({ const Value t108580[] = {X_54877, Y_54878, Value((num(r4_54879) * (truthy(get(c2_54874, NM(589), SITE(72081))) ? 0.42 : 0.52))), ({ const Value t108581[] = {get(c2_54874, NM(548), SITE(72082)), ({ Value t108583; t108583 = ({ const Value t108584 = get(c2_54874, NM(2795), SITE(72083)); if (t108584.none()) goto L108582; element(t108584, 0.0); }); L108582: t108583; })}; call(ink2_54875, undefined, t108581, uint32_t(2)); })}; invoke(t108579, NM(349), SITE(72084), t108580, uint32_t(4)); }); });
}
if (truthy(get(c2_54874, NM(48), SITE(72085)))) {
(void)({ const Value t108585 = p_54873; ({ const Value t108586[] = {X_54877, Y_54878, Value((num(r4_54879) * num(element(get(c2_54874, NM(48), SITE(72086)), 1.0)))), Value(f7785(Value(0.03), r4_54879, kc_54882)), ({ const Value t108587[] = {element(get(c2_54874, NM(48), SITE(72087)), 0.0), TX(5589)}; call(ink2_54875, undefined, t108587, uint32_t(2)); })}; invoke(t108585, NM(48), SITE(72088), t108586, uint32_t(5)); }); });
}
if (truthy(get(c2_54874, NM(417), SITE(72089)))) {
(void)({ const Value t108588 = p_54873; ({ const Value t108589[] = {X_54877, Y_54878, Value((num(r4_54879) * 0.9)), Value((num(r4_54879) * 0.06)), ({ const Value t108590[] = {get(c2_54874, NM(417), SITE(72090)), get(c2_54874, NM(126), SITE(72091))}; call(ink2_54875, undefined, t108590, uint32_t(2)); }), ({ const Value t108591 = self; ({ const Value t108592[] = {c2_54874, Value(0.0)}; invoke(t108591, NM(2664), SITE(72092), t108592, uint32_t(2)); }); }), ({ const Value t108593 = self; ({ const Value t108594[] = {c2_54874, hi_54880}; invoke(t108593, NM(2664), SITE(72093), t108594, uint32_t(2)); }); })}; invoke(t108588, NM(48), SITE(72094), t108589, uint32_t(7)); }); });
}
if (truthy(({ const Value t108596 = get(c2_54874, NM(97), SITE(72095)); !truthy(t108596) ? t108596 : Value(({ Value t108595 = element(get(c2_54874, NM(97), SITE(72096)), 1.0); less(t108595, get(c2_54874, NM(24), SITE(72097)), 0); })); }))) {
(void)({ const Value t108597 = p_54873; ({ const Value t108598[] = {X_54877, Y_54878, Value((num(r4_54879) * 0.9)), Value((num(r4_54879) * 0.07)), ({ const Value t108599[] = {TX(6776), TX(6776)}; call(ink2_54875, undefined, t108599, uint32_t(2)); }), ({ const Value t108600 = self; ({ const Value t108601[] = {c2_54874, element(get(c2_54874, NM(97), SITE(72098)), 0.0)}; invoke(t108600, NM(2664), SITE(72099), t108601, uint32_t(2)); }); }), ({ const Value t108602 = self; ({ const Value t108603[] = {c2_54874, element(get(c2_54874, NM(97), SITE(72100)), 1.0)}; invoke(t108602, NM(2664), SITE(72101), t108603, uint32_t(2)); }); })}; invoke(t108597, NM(48), SITE(72102), t108598, uint32_t(7)); }); });
}
Value kind3_54891 = (equal(get(c2_54874, NM(152), SITE(72104)), TX(5463)) ? ({ const Value t108604 = get(c2_54874, NM(1002), SITE(72103)); truthy(t108604) ? t108604 : TX(6777); }) : Value(0.0));
if ((less(redden_54889, hi_54880, 0) && equal(kind3_54891, TX(1811)))) {
(void)({ const Value t108605 = p_54873; ({ const Value t108606[] = {X_54877, Y_54878, Value((num(r4_54879) * 0.91)), Value((num(r4_54879) * 0.07)), H7_54885, ({ const Value t108607 = self; ({ const Value t108608[] = {c2_54874, redden_54889}; invoke(t108607, NM(2664), SITE(72105), t108608, uint32_t(2)); }); }), ({ const Value t108609 = self; ({ const Value t108610[] = {c2_54874, hi_54880}; invoke(t108609, NM(2664), SITE(72106), t108610, uint32_t(2)); }); })}; invoke(t108605, NM(48), SITE(72107), t108606, uint32_t(7)); }); });
}
if ((less(redden_54889, hi_54880, 0) && equal(kind3_54891, TX(137)))) {
{
double n4_54907 = Jmax(3.0, Jround(((num(hi_54880) - num(redden_54889)) / 125.0)));
{ double i_54908 = 0.0;
for (; (i_54908 < n4_54907); (i_54908 = (i_54908 + 1.0))) {
{
Value a2_54909 = ({ const Value t108612 = self; ({ const Value t108613[] = {c2_54874, ({ const Value t108614[] = {redden_54889, hi_54880, Value((i_54908 / n4_54907))}; call(G.mix2_189, undefined, t108614, uint32_t(3)); })}; invoke(t108612, NM(2664), SITE(72108), t108613, uint32_t(2)); }); }); Value b_54910 = ({ const Value t108615 = self; ({ const Value t108616[] = {c2_54874, ({ const Value t108617[] = {redden_54889, hi_54880, Value(((i_54908 + 0.6) / n4_54907))}; call(G.mix2_189, undefined, t108617, uint32_t(3)); })}; invoke(t108615, NM(2664), SITE(72109), t108616, uint32_t(2)); }); });
(void)({ const Value t108618 = p_54873; ({ const Value t108619[] = {X_54877, Y_54878, Value((num(r4_54879) * 0.9)), Value((num(r4_54879) * 0.1)), H7_54885, a2_54909, b_54910}; invoke(t108618, NM(48), SITE(72110), t108619, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t108620 = get(c2_54874, NM(396), SITE(72111)); !truthy(t108620) ? t108620 : Value(less(get(c2_54874, NM(396), SITE(72112)), redden_54889, 0)); }))) {
{
double n4_54911 = Jmax(2.0, Jround(((num(redden_54889) - num(get(c2_54874, NM(396), SITE(72113)))) / 250.0)));
{ double i_54912 = 0.0;
for (; (i_54912 < n4_54911); (i_54912 = (i_54912 + 1.0))) {
(void)({ const Value t108622 = p_54873; ({ const Value t108623[] = {X_54877, Y_54878, Value((num(r4_54879) * 0.9)), Value((num(r4_54879) * 0.07)), ({ const Value t108624[] = {TX(6778), TX(6778)}; call(ink2_54875, undefined, t108624, uint32_t(2)); }), ({ const Value t108625 = self; ({ const Value t108626[] = {c2_54874, ({ const Value t108627[] = {get(c2_54874, NM(396), SITE(72114)), redden_54889, Value((i_54912 / n4_54911))}; call(G.mix2_189, undefined, t108627, uint32_t(3)); })}; invoke(t108625, NM(2664), SITE(72115), t108626, uint32_t(2)); }); }), ({ const Value t108628 = self; ({ const Value t108629[] = {c2_54874, ({ const Value t108630[] = {get(c2_54874, NM(396), SITE(72116)), redden_54889, Value(((i_54912 + 0.6) / n4_54911))}; call(G.mix2_189, undefined, t108630, uint32_t(3)); })}; invoke(t108628, NM(2664), SITE(72117), t108629, uint32_t(2)); }); })}; invoke(t108622, NM(48), SITE(72118), t108623, uint32_t(7)); }); });
} }
}
}
double st6_54892 = (num(step5_54881) / num(sub3_54887));
double gap3_54893 = ((std::fabs(({ Value t108635 = ({ const Value t108631 = self; ({ const Value t108632[] = {c2_54874, Value(st6_54892)}; invoke(t108631, NM(2664), SITE(72119), t108632, uint32_t(2)); }); }); (num(t108635) - num(({ const Value t108633 = self; ({ const Value t108634[] = {c2_54874, Value(0.0)}; invoke(t108633, NM(2664), SITE(72120), t108634, uint32_t(2)); }); }))); })) * ro_54886) * num(kc_54882));
Value skip_54894 = ((gap3_54893 < 2.6) ? (truthy(Jmod(num(sub3_54887), 2.0)) ? sub3_54887 : Value(2.0)) : Value(1.0));
(void)(st6_54892 = (st6_54892 * num(skip_54894)));
double n3_54895 = Jround((num(hi_54880) / st6_54892));
{ double i_54913 = 0.0;
for (; (i_54913 <= n3_54895); (i_54913 = (i_54913 + 1.0))) {
{
double v_54914 = ({ double t108637 = i_54913; (t108637 * st6_54892); }); double b_54915 = ((std::fabs(({ double t108639 = (v_54914 / num(step5_54881)); (t108639 - Jround((v_54914 / num(step5_54881)))); })) < 0.000001) ? 0.0 : (((Jmod(half6_54888, 1.0) == 0.0) && (std::fabs(({ double t108638 = ((v_54914 / num(step5_54881)) * 2.0); (t108638 - Jround(((v_54914 / num(step5_54881)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_54916 = ({ const Value t108640 = self; ({ const Value t108641[] = {c2_54874, Value(v_54914)}; invoke(t108640, NM(2664), SITE(72121), t108641, uint32_t(2)); }); }); double C7_54917 = std::cos(num(a2_54916)); double s2_54918 = std::sin(num(a2_54916)); double l_54919 = (num(element(listed({Value((truthy(get(c2_54874, NM(2794), SITE(72122))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_54915)) * num(r4_54879));
(void)({ const Value t108642 = p_54873; ({ const Value t108643[] = {((v_54914 >= (num(redden_54889) - 1.0)) ? H7_54885 : I2_54884), Value(f7785(element(listed({Value((truthy(get(c2_54874, NM(2794), SITE(72123))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_54915), r4_54879, kc_54882)), add(X_54877, Value((C7_54917 * ro_54886))), add(Y_54878, Value((s2_54918 * ro_54886))), add(X_54877, Value((C7_54917 * (ro_54886 - l_54919)))), add(Y_54878, Value((s2_54918 * (ro_54886 - l_54919))))}; invoke(t108642, NM(49), SITE(72124), t108643, uint32_t(6)); }); });
}
} }
Box* h4_54896 = box(Value(0.0));
double full_54897 = ({ double t108645 = (num(r4_54879) * num(({ const Value t108644 = get(c2_54874, NM(2800), SITE(72125)); truthy(t108644) ? t108644 : Value((truthy(get(c2_54874, NM(589), SITE(72126))) ? 0.145 : 0.165)); }))); Jmax(t108645, (G.LEAST2_197 / num(kc_54882))); }); double least_54898 = (G.LEAST2_197 / num(kc_54882)); Value far8_54899 = ({ Value t108648 = ({ const Value t108646 = get(get(c2_54874, NM(268), SITE(72127)), NM(4), SITE(72128)); truthy(t108646) ? t108646 : Value(0.6); }); add(t108648, ({ const Value t108647 = get(get(c2_54874, NM(268), SITE(72129)), NM(359), SITE(72130)); !t108647.none() ? t108647 : Value(0.24); })); }); Value at19_54901 = Value(function(w7787, "at19", 1, {c2_54874, Value(reinterpret_cast<uint64_t>(h4_54896), 0), Value(ro_54886), r4_54879, X_54877, Y_54878, far8_54899, self}, 2));
Value from4_54902 = ({ const Value t108649 = get(c2_54874, NM(123), SITE(72131)); truthy(t108649) ? t108649 : Value(0.0); });
Box* list5_54903 = box(Value(array()));
for (Walk t108650(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t108650.next();) { Value every2_54929 = t108650.now();
for (Walk t108651(listed({Value(1.0), Value(0.88), Value(0.77)})); t108651.next();) { Value f3_54930 = t108651.now();
{
(void)(h4_54896->v = Value(Jmax((full_54897 * num(f3_54930)), least_54898)));
(void)(list5_54903->v = Value(array()));
{ Value v_54931 = from4_54902;
for (; ({ Value t108654 = v_54931; less(t108654, add(hi_54880, Value(1.0)), 2); }); (void)(v_54931 = ({ Value t108652 = v_54931; add(t108652, Value((num(step5_54881) * num(every2_54929)))); }))) {
(void)({ const Value t108655 = list5_54903->v; ({ const Value t108656[] = {({ const Value t108657[] = {v_54931}; call(at19_54901, undefined, t108657, uint32_t(1)); })}; invoke(t108655, NM(2), SITE(72132), t108656, uint32_t(1)); }); });
} }
if (truthy(({ const Value t108658 = list5_54903->v; ({ const Value t108659[] = {Value(function(w7788, "", 2, {Value(reinterpret_cast<uint64_t>(list5_54903), 0), Value(reinterpret_cast<uint64_t>(h4_54896), 0)}, 2))}; invoke(t108658, NM(529), SITE(72133), t108659, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_54896->v, Value(least_54898), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t108660 = get(c2_54874, NM(152), SITE(72134)); set(self, NM(81), t108660, SITE(72135)); t108660; });
for (Walk t108661(list5_54903->v); t108661.next();) { const Value t108662 = listOf(t108661.now()); Value s2_54934 = element(t108662, 0.0); Value a2_54935 = element(t108662, 1.0); Value b_54936 = element(t108662, 2.0); Value v_54937 = element(t108662, 4.0);
(void)({ const Value t108663 = self; ({ const Value t108664[] = {p_54873, s2_54934, a2_54935, b_54936, h4_54896->v, ((less(v_54937, Value((num(redden_54889) - 1.0)), 3) && !equal(kind3_54891, TX(6779))) ? H7_54885 : I2_54884), get(c2_54874, NM(268), SITE(72136))}; invoke(t108663, NM(1901), SITE(72137), t108664, uint32_t(7)); }); });
}
double small11_54904 = Jmax((num(r4_54879) * 0.115), least_54898); Value dim15_54905 = ({ const Value t108665[] = {get(c2_54874, NM(190), SITE(72138)), get(c2_54874, NM(126), SITE(72139)), Value(0.8)}; call(ink2_54875, undefined, t108665, uint32_t(3)); });
if ((small11_54904 < (num(r4_54879) * 0.2))) {
{
if (equal(get(c2_54874, NM(152), SITE(72140)), TX(5464))) {
{
Value y_54938 = ({ const Value t108667 = get(c2_54874, NM(2801), SITE(72141)); !t108667.none() ? t108667 : Value((truthy(({ const bool t108666 = less(get(c2_54874, NM(989), SITE(72143)), Value(0.0), 1); t108666 ? Value(t108666) : get(c2_54874, NM(2772), SITE(72144)); })) ? (-0.34) : (equal(get(c2_54874, NM(191), SITE(72142)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t108668 = p_54873; ({ const Value t108669[] = {get(G.U_21, NM(126), SITE(72145)), X_54877, add(Y_54878, Value((num(r4_54879) * num(y_54938)))), Value(small11_54904), (truthy(({ const Value t108671 = get(c2_54874, NM(548), SITE(72146)); !truthy(t108671) ? t108671 : get(c2_54874, NM(65), SITE(72147)); })) ? ({ const Value t108670[] = {TX(6780)}; call(ink2_54875, undefined, t108670, uint32_t(1)); }) : dim15_54905), TX(11), Value(500.0)}; invoke(t108668, NM(2791), SITE(72148), t108669, uint32_t(7)); }); });
}
} else {
for (Walk t108672(({ const Value t108674 = get(c2_54874, NM(440), SITE(72149)); truthy(t108674) ? t108674 : Value(array()); })); t108672.next();) { const Value t108673 = listOf(t108672.now()); Value s2_54939 = element(t108673, 0.0); Value a2_54940 = element(t108673, 1.0); Value b_54941 = element(t108673, 2.0);
if (((num(r4_54879) * num(kc_54882)) > 34.0)) {
(void)({ const Value t108675 = p_54873; ({ const Value t108676[] = {s2_54939, add(X_54877, Value((num(a2_54940) * num(r4_54879)))), add(Y_54878, Value((num(b_54941) * num(r4_54879)))), Value(Jmin(small11_54904, (num(r4_54879) * 0.125))), dim15_54905, TX(11), Value(500.0), Value(0.9)}; invoke(t108675, NM(2791), SITE(72150), t108676, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_54874, NM(191), SITE(72151)), Value(1.0))) {
{
(void)({ const Value t108677 = p_54873; ({ const Value t108678[] = {listed({Value((num(X_54877) - (num(r4_54879) * 0.4))), add(Y_54878, Value((num(r4_54879) * 0.5))), add(X_54877, Value((num(r4_54879) * 0.4))), add(Y_54878, Value((num(r4_54879) * 0.5))), add(X_54877, Value((num(r4_54879) * 0.52))), add(Y_54878, Value((num(r4_54879) * 0.97))), Value((num(X_54877) - (num(r4_54879) * 0.52))), add(Y_54878, Value((num(r4_54879) * 0.97)))}), Value(0.3), ({ const Value t108679[] = {TX(5909)}; call(ink2_54875, undefined, t108679, uint32_t(1)); }), ({ const Value t108680[] = {TX(6159)}; call(ink2_54875, undefined, t108680, uint32_t(1)); }), Value(0.14)}; invoke(t108677, NM(509), SITE(72152), t108678, uint32_t(5)); }); });
}
}
if (truthy(get(c2_54874, NM(2772), SITE(72153)))) {
{
double h1_54942 = Jmax((num(r4_54879) * 0.15), least_54898);
(void)({ const Value t108681 = made(SHAPE(1395), {X_54877, add(Y_54878, Value((num(r4_54879) * 0.52))), Value(Jmax((h1_54942 * 4.6), (num(r4_54879) * 0.62))), Value((h1_54942 * 1.55)), get(c2_54874, NM(2772), SITE(72154)), (truthy(get(c2_54874, NM(2803), SITE(72155))) ? TX(6781) : TX(6782)), TX(6783), TX(6784), get(c2_54874, NM(2803), SITE(72156)), get(c2_54874, NM(268), SITE(72157))}); set(c2_54874, NM(154), t108681, SITE(72158)); t108681; });
(void)({ const Value t108682 = self; ({ const Value t108683[] = {p_54873, get(c2_54874, NM(154), SITE(72159)), ink2_54875, on14_54876}; invoke(t108682, NM(2772), SITE(72160), t108683, uint32_t(4)); }); });
}
}
if (truthy(get(c2_54874, NM(989), SITE(72161)))) {
{
double h1_54943 = Jmax((num(r4_54879) * 0.125), least_54898);
(void)({ const Value t108684 = made(SHAPE(1396), {add(Y_54878, Value((num(r4_54879) * num(get(c2_54874, NM(989), SITE(72162)))))), Value(h1_54943)}); set(c2_54874, NM(2799), t108684, SITE(72163)); t108684; });
(void)({ Value t108690 = get(c2_54874, NM(2799), SITE(72165)); ({ const Value t108689 = listed({({ const Value t108685[] = {TX(5699)}; call(ink2_54875, undefined, t108685, uint32_t(1)); }), ({ const Value t108686[] = {TX(6785), ({ const Value t108687 = get(c2_54874, NM(126), SITE(72164)); truthy(t108687) ? t108687 : TX(6786); })}; call(ink2_54875, undefined, t108686, uint32_t(2)); }), ({ const Value t108688[] = {TX(6787)}; call(ink2_54875, undefined, t108688, uint32_t(1)); })}); set(t108690, NM(178), t108689, SITE(72166)); t108689; }); });
}
}
return undefined;
}
// function 9387
Value w7892(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55340 = c[0]; Value i_55341 = c[1]; 
Value way4_55342 = (less(({ const Value t109803[] = {q2_55340}; call(G.turnOf_282, undefined, t109803, uint32_t(1)); }), Value(0.0), 1) ? ({ const Value t109802 = ({ const Value t109801 = q2_55340; invoke(t109801, NM(74), SITE(73154), nullptr, uint32_t(0)); }); invoke(t109802, NM(59), SITE(73155), nullptr, uint32_t(0)); }) : q2_55340);
return (truthy(i_55341) ? ({ Arr* t109804 = array(2); t109804->push(G.GAP_281); spread(t109804, way4_55342); Value{t109804}; }) : way4_55342);
}
// still2 9680
Value w7912(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(({ Value t109890 = G.HOW_330; element(t109890, get(G.set_325, NM(2872), SITE(73207))); })) || !truthy(({ const Value t109891[] = {TX(1568)}; call(G.lively_327, undefined, t109891, uint32_t(1)); }))));
}
// constructor 9727
Value w7918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109930 = null; set(self, NM(152), t109930, SITE(73226)); t109930; });
(void)({ const Value t109931 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(892), t109931, SITE(73227)); t109931; });
(void)({ const Value t109932 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(365), t109932, SITE(73228)); t109932; });
(void)({ const Value t109933 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(207), t109933, SITE(73229)); t109933; });
(void)({ const Value t109934 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(556), t109934, SITE(73230)); t109934; });
(void)({ const Value t109935 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(863), t109935, SITE(73231)); t109935; });
(void)({ const Value t109936 = Value(array()); set(self, NM(117), t109936, SITE(73232)); t109936; });
(void)({ const Value t109937 = self; invoke(t109937, NM(2873), SITE(73233), nullptr, uint32_t(0)); });
return self;
}
// whirlUp 10016
Value w7938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55622 = c[0]; Value X_55623 = c[1]; Value v_55624 = c[2]; Value rate_55625 = c[3]; Value z_55626 = c[4]; Value wide4_55627 = c[5]; 
if ((less(lengthOf(get(self, NM(117), SITE(73615)), SITE(73616)), Value(44.0), 1) || !truthy(get(self, NM(1588), SITE(73617))))) {
return undefined;
}
Value R6_55628 = ({ Value t110370 = get(K2_55622, NM(619), SITE(73618)); element(t110370, get(K2_55622, NM(620), SITE(73619))); }); double many4_55629 = ({ double t110377 = ({ double t110375 = ({ Value t110374 = ({ const Value t110371 = get(R6_55628, NM(475), SITE(73620)); truthy(t110371) ? t110371 : Value(0.0); }); (num(t110374) * num(({ const Value t110372[] = {Value(({ double t110373 = (num(get(K2_55622, NM(511), SITE(73621))) * 1.6); (t110373 + (0.16 * (1.0 - num(get(K2_55622, NM(294), SITE(73622)))))); }))}; call(G.clamp4_264, undefined, t110372, uint32_t(1)); }))); }); (t110375 * (1.0 - num(get(K2_55622, NM(559), SITE(73623))))); }); (t110377 * (1.0 - num(({ const Value t110376[] = {Value((num(get(get(K2_55622, NM(504), SITE(73624)), NM(729), SITE(73625))) * 2.0))}; call(G.clamp4_264, undefined, t110376, uint32_t(1)); })))); });
if (truthy(({ const Value t110382 = ({ const bool t110378 = (many4_55629 < 0.04); t110378 ? Value(t110378) : get(get(K2_55622, NM(504), SITE(73626)), NM(695), SITE(73627)); }); truthy(t110382) ? t110382 : Value(({ Value t110381 = call(G.rnd_341, undefined, nullptr, uint32_t(0)); less(t110381, Value(({ double t110380 = ((num(rate_55625) * many4_55629) * 0.016); (t110380 * num(({ const Value t110379[] = {Value((std::fabs(num(v_55624)) / 30.0))}; call(G.clamp4_264, undefined, t110379, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t110383 = get(self, NM(117), SITE(73628)); ({ const Value t110384[] = {made(SHAPE(1414), {X_55623, Value((0.1 + (0.35 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), add(z_55626, Value((((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_55627)))), Value((num(v_55624) * (0.25 + (0.4 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t110386 = (2.6 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))); (t110386 * num(({ const Value t110385[] = {Value((std::fabs(num(v_55624)) / 30.0))}; call(G.clamp4_264, undefined, t110385, uint32_t(1)); }))); }))), Value((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t110383, NM(2), SITE(73629), t110384, uint32_t(1)); }); });
return undefined;
}
// draw 10490
Value w7973(const Call& c) { (void)c;     Value x_55898 = c[0]; Value w_55899 = c[1]; Value h4_55900 = c[2]; Value r4_55901 = c[3]; 
(void)({ const Value t110863 = TX(6868); set(x_55898, NM(27), t110863, SITE(73973)); t110863; });
(void)({ const Value t110864 = x_55898; ({ const Value t110865[] = {Value(0.0), Value(0.0), w_55899, h4_55900}; invoke(t110864, NM(46), SITE(73974), t110865, uint32_t(4)); }); });
for (Walk t110866(listed({TX(6869), TX(6870), TX(6871)})); t110866.next();) { Value c2_55902 = t110866.now();
{ double i_55903 = 0.0;
for (; (i_55903 < 13.0); (i_55903 = (i_55903 + 1.0))) {
{
double X_55904 = (num(call(r4_55901, undefined, nullptr, uint32_t(0))) * num(w_55899)); double Y_55905 = (num(call(r4_55901, undefined, nullptr, uint32_t(0))) * num(h4_55900));
(void)({ const Value t110868 = c2_55902; set(x_55898, NM(27), t110868, SITE(73975)); t110868; });
(void)({ const Value t110869 = x_55898; invoke(t110869, NM(119), SITE(73976), nullptr, uint32_t(0)); });
{ double k_55906 = 0.0;
for (; (k_55906 <= 9.0); (k_55906 = (k_55906 + 1.0))) {
{
double a2_55907 = (k_55906 * 0.698); double R6_55908 = (num(h4_55900) * (0.1 + (0.16 * num(call(r4_55901, undefined, nullptr, uint32_t(0))))));
if (truthy(k_55906)) { (void)({ const Value t110871 = x_55898; ({ const Value t110872[] = {Value((X_55904 + ((std::cos((a2_55907 - 0.35)) * R6_55908) * 2.6))), Value((Y_55905 + ((std::sin((a2_55907 - 0.35)) * R6_55908) * 1.1))), Value((X_55904 + ((std::cos(a2_55907) * R6_55908) * 1.8))), Value((Y_55905 + ((std::sin(a2_55907) * R6_55908) * 0.8)))}; invoke(t110871, NM(327), SITE(73977), t110872, uint32_t(4)); }); });
 } else { (void)({ const Value t110873 = x_55898; ({ const Value t110874[] = {Value((X_55904 + (R6_55908 * 1.8))), Value(Y_55905)}; invoke(t110873, NM(326), SITE(73978), t110874, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t110875 = x_55898; invoke(t110875, NM(204), SITE(73979), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// back 12677
Value w8186(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56608 = c[0]; 
Value g_56609 = ({ const Value t112945[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112945, uint32_t(7)); });
(void)({ const Value t112946[] = {P15_56608, g_56609, Value(224.0), Value(326.0), Value(3.0)}; call(G.one_488, undefined, t112946, uint32_t(5)); });
(void)({ const Value t112947 = P15_56608; ({ const Value t112948[] = {({ const Value t112949[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan_447, undefined, t112949, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t112947, NM(117), SITE(74609), t112948, uint32_t(4)); }); });
(void)({ const Value t112950[] = {P15_56608, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_508, undefined, t112950, uint32_t(6)); });
(void)({ const Value t112951[] = {P15_56608, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_508, undefined, t112951, uint32_t(6)); });
(void)({ const Value t112952 = P15_56608; ({ const Value t112953[] = {TX(7027), Value(0.5), TX(123), Value(0.4)}; invoke(t112952, NM(117), SITE(74610), t112953, uint32_t(4)); }); });
(void)({ const Value t112954 = P15_56608; ({ const Value t112955[] = {({ const Value t112956[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan_447, undefined, t112956, uint32_t(5)); }), TX(281), Value(0.7)}; invoke(t112954, NM(116), SITE(74611), t112955, uint32_t(3)); }); });
(void)({ const Value t112957[] = {P15_56608, Value(143.0), TX(121)}; call(G.plate_7287, undefined, t112957, uint32_t(3)); });
(void)({ const Value t112958[] = {P15_56608, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(7028), Value(true), Value(4.0), TX(119)}; call(G.lam_7283, undefined, t112958, uint32_t(6)); });
(void)({ const Value t112959[] = {P15_56608, Value(44.0), Value(72.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7286, undefined, t112959, uint32_t(7)); });
(void)({ const Value t112960 = P15_56608; ({ const Value t112961[] = {({ const Value t112962[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t112962, uint32_t(5)); }), TX(6947)}; invoke(t112960, NM(129), SITE(74612), t112961, uint32_t(2)); }); });
(void)({ const Value t112963 = P15_56608; ({ const Value t112964[] = {TX(287), ({ const Value t112965[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx3_445, undefined, t112965, uint32_t(5)); })}; invoke(t112963, NM(133), SITE(74613), t112964, uint32_t(2)); }); });
(void)({ const Value t112966 = P15_56608; ({ const Value t112967[] = {({ const Value t112968[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx3_445, undefined, t112968, uint32_t(5)); }), TX(59)}; invoke(t112966, NM(129), SITE(74614), t112967, uint32_t(2)); }); });
(void)({ const Value t112969[] = {P15_56608, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe_460, undefined, t112969, uint32_t(4)); });
(void)({ const Value t112970 = P15_56608; ({ const Value t112971[] = {({ const Value t112972[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov3_446, undefined, t112972, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t112970, NM(129), SITE(74615), t112971, uint32_t(3)); }); });
return undefined;
}
// wire 15372
Value w8382(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57109 = c[0]; Value x_57110 = c[1]; Value r4_57111 = c[2]; Value w_57112 = c[3]; 
Value d_57113 = ({ const Value t115936[] = {Value((num(x_57110) - (num(w_57112) / 2.0))), Value(0.0), add(x_57110, Value((num(w_57112) / 2.0))), Value((2.0 * num(r4_57111))), Value((num(w_57112) * 0.3))}; call(G.bx3_445, undefined, t115936, uint32_t(5)); });
(void)({ const Value t115937 = P15_57109; ({ const Value t115938[] = {d_57113, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115937, NM(129), SITE(75589), t115938, uint32_t(2)); }); });
(void)({ const Value t115939 = P15_57109; ({ const Value t115940[] = {d_57113, Value(0.0), Value((2.0 * num(r4_57111))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115939, NM(135), SITE(75590), t115940, uint32_t(4)); }); });
{ double i_57114 = 0.0;
for (; (i_57114 < 9.0); (i_57114 = (i_57114 + 1.0))) {
{
Value y_57115 = ({ const Value t115942[] = {Value(2.0), Value(((2.0 * num(r4_57111)) - 6.0)), Value((i_57114 / 8.0))}; call(G.I_443, undefined, t115942, uint32_t(3)); });
(void)({ const Value t115943 = P15_57109; ({ const Value t115944[] = {glue({TX(89), Value(((num(x_57110) - (num(w_57112) / 2.0)) + 1.0)), TX(1), ({ const Value t115945[] = {y_57115}; call(G.N2_442, undefined, t115945, uint32_t(1)); }), TX(69), x_57110, TX(1), ({ const Value t115946[] = {add(y_57115, Value(5.0))}; call(G.N2_442, undefined, t115946, uint32_t(1)); }), TX(69), Value((num(add(x_57110, Value((num(w_57112) / 2.0)))) - 1.0)), TX(1), ({ const Value t115947[] = {y_57115}; call(G.N2_442, undefined, t115947, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t115943, NM(128), SITE(75591), t115944, uint32_t(4)); }); });
}
} }
(void)({ const Value t115948 = P15_57109; ({ const Value t115949[] = {d_57113, Value(0.7), TX(70), Value(0.8)}; invoke(t115948, NM(128), SITE(75592), t115949, uint32_t(4)); }); });
return undefined;
}
// memo 16228
Value w8458(const Call& c) { Globals& G = *now_; (void)c;     Value k_57267 = c[0]; Value f3_57268 = c[1]; 
Value v_57269 = ({ const Value t116779 = G.kept_572; ({ const Value t116780[] = {k_57267}; invoke(t116779, NM(75), SITE(75837), t116780, uint32_t(1)); }); });
if (!truthy(v_57269)) {
(void)({ const Value t116781 = G.kept_572; ({ const Value t116782[] = {k_57267, (v_57269 = call(f3_57268, undefined, nullptr, uint32_t(0)))}; invoke(t116781, NM(76), SITE(75838), t116782, uint32_t(2)); }); });
}
return v_57269;
}
// ov4 25432
Value w8718(const Call& c) { (void)c;     Value x_58357 = c[0]; Value y_58358 = c[1]; Value a2_58359 = c[2]; Value t122301 = c[3]; if (t122301.undef()) t122301 = a2_58359; Value b_58360 = t122301; 
return glue({TX(89), Value((num(x_58357) - num(a2_58359))), TX(1), y_58358, TX(6931), a2_58359, TX(1), b_58360, TX(2758), Value((2.0 * num(a2_58359))), TX(6932), a2_58359, TX(1), b_58360, TX(2758), Value(((-2.0) * num(a2_58359))), TX(6905)});
}
// paint 25448
Value w8724(const Call& c) { (void)c;     Value P15_58391 = c[0]; Value d_58392 = c[1]; Value w_58393 = c[2]; Value y02_58394 = c[3]; Value y12_58395 = c[4]; Value belt2_58396 = c[5]; 
(void)({ const Value t122333 = P15_58391; ({ const Value t122334[] = {d_58392}; invoke(t122333, NM(116), SITE(77982), t122334, uint32_t(1)); }); });
(void)({ const Value t122335 = P15_58391; ({ const Value t122336[] = {d_58392, y02_58394, y12_58395, listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.22), TX(1974), Value(0.25)}), listed({Value((({ double t122337 = (num(belt2_58396) - num(y02_58394)); (t122337 / (num(y12_58395) - num(y02_58394))); }) * 0.8)), TX(120), Value(0.0)}), listed({Value(({ double t122338 = (num(belt2_58396) - num(y02_58394)); (t122338 / (num(y12_58395) - num(y02_58394))); })), TX(113), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t122339 = (num(belt2_58396) - num(y02_58394)); (t122339 / (num(y12_58395) - num(y02_58394))); }) + 0.12))), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122335, NM(127), SITE(77983), t122336, uint32_t(4)); }); });
(void)({ const Value t122340 = P15_58391; ({ const Value t122341[] = {d_58392, Value(((-num(w_58393)) / 2.0)), Value((num(w_58393) / 2.0)), listed({listed({Value(0.0), TX(1974), Value(0.62)}), listed({Value(0.1), TX(1974), Value(0.16)}), listed({Value(0.2), TX(1974), Value(0.0)}), listed({Value(0.8), TX(1974), Value(0.0)}), listed({Value(0.9), TX(1974), Value(0.16)}), listed({Value(1.0), TX(1974), Value(0.62)})})}; invoke(t122340, NM(131), SITE(77984), t122341, uint32_t(4)); }); });
return undefined;
}
// bonnet 26838
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58669 = c[0]; 
Value b_58670 = ({ const Value t125279[] = {TX(8757)}; call(G.shut_739, undefined, t125279, uint32_t(1)); });
(void)({ const Value t125280 = P15_58669; ({ const Value t125281[] = {b_58670, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t125280, NM(127), SITE(78952), t125281, uint32_t(4)); }); });
(void)({ const Value t125282 = P15_58669; ({ const Value t125283[] = {({ const Value t125284[] = {TX(8758)}; call(G.run2_740, undefined, t125284, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t125282, NM(117), SITE(78953), t125283, uint32_t(4)); }); });
(void)({ const Value t125285 = P15_58669; ({ const Value t125286[] = {({ const Value t125287[] = {TX(8759)}; call(G.run2_740, undefined, t125287, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125285, NM(117), SITE(78954), t125286, uint32_t(4)); }); });
(void)({ const Value t125288 = P15_58669; ({ const Value t125289[] = {({ const Value t125290[] = {TX(8760)}; call(G.run2_740, undefined, t125290, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125288, NM(117), SITE(78955), t125289, uint32_t(4)); }); });
return undefined;
}
// draw 27162
Value w8792(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58735 = c[0]; 
(void)({ const Value t125894 = P15_58735; ({ const Value t125895[] = {TX(8840), Value(1.0), TX(116), Value(1.0)}; invoke(t125894, NM(128), SITE(79165), t125895, uint32_t(4)); }); });
(void)({ const Value t125896 = P15_58735; ({ const Value t125897[] = {({ const Value t125898[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_741, undefined, t125898, uint32_t(4)); }), TX(116)}; invoke(t125896, NM(129), SITE(79166), t125897, uint32_t(2)); }); });
(void)({ const Value t125899 = P15_58735; ({ const Value t125900[] = {({ const Value t125901[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov4_741, undefined, t125901, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t125899, NM(148), SITE(79167), t125900, uint32_t(4)); }); });
(void)({ const Value t125902 = P15_58735; ({ const Value t125903[] = {({ const Value t125904[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_741, undefined, t125904, uint32_t(4)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125902, NM(128), SITE(79168), t125903, uint32_t(4)); }); });
(void)({ const Value t125905[] = {P15_58735, ({ const Value t125906[] = {TX(8841)}; call(G.run2_740, undefined, t125906, uint32_t(1)); }), Value(2.8), TX(116), Value(0.7)}; call(G.tube4_756, undefined, t125905, uint32_t(5)); });
Value grip2_58736 = ({ const Value t125907[] = {TX(8842)}; call(G.half_737, undefined, t125907, uint32_t(1)); });
(void)({ const Value t125908 = P15_58735; ({ const Value t125909[] = {grip2_58736, TX(116)}; invoke(t125908, NM(116), SITE(79169), t125909, uint32_t(2)); }); });
(void)({ const Value t125910 = P15_58735; ({ const Value t125911[] = {grip2_58736, Value((-1.2)), Value(6.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(83.0)})}), listed({Value(0.45), TX(116)}), listed({Value(0.6), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(1.0), TX(92)})})}; invoke(t125910, NM(127), SITE(79170), t125911, uint32_t(4)); }); });
(void)({ const Value t125912 = P15_58735; ({ const Value t125913[] = {grip2_58736, Value(0.4), TX(70), Value(0.65)}; invoke(t125912, NM(117), SITE(79171), t125913, uint32_t(4)); }); });
for (Walk t125914(listed({Value(0.6), Value(4.2)})); t125914.next();) { Value y_58737 = t125914.now();
{
(void)({ const Value t125915 = P15_58735; ({ const Value t125916[] = {({ const Value t125917[] = {Value(4.9), y_58737, Value(1.0)}; call(G.ov4_741, undefined, t125917, uint32_t(3)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t125915, NM(129), SITE(79172), t125916, uint32_t(2)); }); });
(void)({ const Value t125918 = P15_58735; ({ const Value t125919[] = {({ const Value t125920[] = {Value(4.9), y_58737, Value(1.0)}; call(G.ov4_741, undefined, t125920, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t125918, NM(128), SITE(79173), t125919, uint32_t(4)); }); });
(void)({ const Value t125921 = P15_58735; ({ const Value t125922[] = {({ const Value t125923[] = {Value(4.9), y_58737, Value(0.45)}; call(G.ov4_741, undefined, t125923, uint32_t(3)); }), TX(70)}; invoke(t125921, NM(129), SITE(79174), t125922, uint32_t(2)); }); });
}
}
(void)({ const Value t125924 = P15_58735; ({ const Value t125925[] = {({ const Value t125926[] = {Value((-2.8)), Value(1.5), Value(5.6), Value(1.8), Value(0.9)}; call(G.box4_742, undefined, t125926, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125924, NM(116), SITE(79175), t125925, uint32_t(2)); }); });
(void)({ const Value t125927[] = {P15_58735, ({ const Value t125928[] = {TX(8843)}; call(G.run2_740, undefined, t125928, uint32_t(1)); }), Value(1.1), TX(116), Value(0.5)}; call(G.tube4_756, undefined, t125927, uint32_t(5)); });
(void)({ const Value t125929 = P15_58735; ({ const Value t125930[] = {({ const Value t125931[] = {TX(8844)}; call(G.shut_739, undefined, t125931, uint32_t(1)); }), TX(116)}; invoke(t125929, NM(129), SITE(79176), t125930, uint32_t(2)); }); });
(void)({ const Value t125932 = P15_58735; ({ const Value t125933[] = {({ const Value t125934[] = {TX(8844)}; call(G.shut_739, undefined, t125934, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125932, NM(128), SITE(79177), t125933, uint32_t(4)); }); });
(void)({ const Value t125935[] = {P15_58735, TX(8845), Value(5.4), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125935, uint32_t(5)); });
(void)({ const Value t125936[] = {P15_58735, TX(8846), Value(5.6), TX(116), Value(0.5)}; call(G.tube4_756, undefined, t125936, uint32_t(5)); });
return undefined;
}
// f3 28973
Value f8889(double d_59175, Value x_59173) { 
return glue({TX(89), Value((num(add(x_59173, Value(0.2))) - d_59175)), TX(1), Value((66.6 - d_59175)), TX(69), add(add(x_59173, Value(6.2)), Value(d_59175)), TX(1), Value((66.6 - d_59175)), TX(124), add(add(x_59173, Value(6.8)), Value(d_59175)), TX(1), Value((66.6 - d_59175)), TX(67), add(add(x_59173, Value(7.0)), Value(d_59175)), TX(1), Value((67.0 - d_59175)), TX(67), add(add(x_59173, Value(7.0)), Value(d_59175)), TX(1), Value(67.6), TX(124), add(add(x_59173, Value(6.8)), Value(d_59175)), TX(9258), add(add(x_59173, Value(7.6)), Value(d_59175)), TX(9259), add(add(x_59173, Value(8.6)), Value(d_59175)), TX(1), Value(78.6), TX(124), add(add(x_59173, Value(8.8)), Value(d_59175)), TX(1), Value((79.4 + d_59175)), TX(67), add(add(x_59173, Value(8.4)), Value(d_59175)), TX(1), Value((79.8 + d_59175)), TX(67), add(add(x_59173, Value(7.6)), Value(d_59175)), TX(1), Value((79.8 + d_59175)), TX(69), Value((num(add(x_59173, Value(2.6))) - d_59175)), TX(1), Value((79.8 + d_59175)), TX(124), Value((num(add(x_59173, Value(1.8))) - d_59175)), TX(1), Value((79.8 + d_59175)), TX(67), Value((num(add(x_59173, Value(1.4))) - d_59175)), TX(1), Value((79.4 + d_59175)), TX(67), Value((num(add(x_59173, Value(1.2))) - d_59175)), TX(9260), Value((num(add(x_59173, Value(0.2))) - d_59175)), TX(9259), Value(((num(x_59173) - 0.6) - d_59175)), TX(9258), Value(((num(x_59173) - 0.6) - d_59175)), TX(9261), Value(((num(x_59173) - 0.6) - d_59175)), TX(1), Value((67.0 - d_59175)), TX(67), Value(((num(x_59173) - 0.4) - d_59175)), TX(1), Value((66.6 - d_59175)), TX(67), Value((num(add(x_59173, Value(0.2))) - d_59175)), TX(1), Value((66.6 - d_59175)), TX(91)});
}
// wheelM 29842
Value w8943(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59468 = c[0]; 
(void)({ const Value t129618[] = {P15_59468, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_848, undefined, t129618, uint32_t(4)); });
(void)({ const Value t129619 = P15_59468; ({ const Value t129620[] = {TX(9541), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129619, NM(129), SITE(80628), t129620, uint32_t(2)); }); });
(void)({ const Value t129621 = P15_59468; ({ const Value t129622[] = {TX(9542), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129621, NM(116), SITE(80629), t129622, uint32_t(2)); }); });
(void)({ const Value t129623 = P15_59468; ({ const Value t129624[] = {TX(9543), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t129623, NM(116), SITE(80630), t129624, uint32_t(2)); }); });
(void)({ const Value t129625 = P15_59468; ({ const Value t129626[] = {TX(9544), TX(59)}; invoke(t129625, NM(116), SITE(80631), t129626, uint32_t(2)); }); });
(void)({ const Value t129627 = P15_59468; ({ const Value t129628[] = {TX(9545), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t129627, NM(116), SITE(80632), t129628, uint32_t(2)); }); });
(void)({ const Value t129629 = P15_59468; ({ const Value t129630[] = {TX(9545), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t129629, NM(127), SITE(80633), t129630, uint32_t(4)); }); });
(void)({ const Value t129631 = P15_59468; ({ const Value t129632[] = {({ const Value t129633[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t129633, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t129631, NM(117), SITE(80634), t129632, uint32_t(4)); }); });
(void)({ const Value t129634 = P15_59468; ({ const Value t129635[] = {({ const Value t129636[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_837, undefined, t129636, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t129634, NM(129), SITE(80635), t129635, uint32_t(2)); }); });
return undefined;
}
// bonnet 30721
Value w8974(const Call& c) { (void)c;     Value P15_59630 = c[0]; 
Value m3_59631 = TX(9862); Value a2_59632 = TX(9863); Value b_59633 = TX(9864);
(void)({ const Value t131189 = P15_59630; ({ const Value t131190[] = {m3_59631, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.8), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131189, NM(127), SITE(81227), t131190, uint32_t(4)); }); });
{ double i_59634 = 0.0;
for (; (i_59634 < 4.0); (i_59634 = (i_59634 + 1.0))) {
(void)({ const Value t131192 = P15_59630; ({ const Value t131193[] = {glue({TX(89), Value((2.0 - (i_59634 * 2.0))), TX(1), Value(((-22.4) - (i_59634 * 1.1))), TX(69), Value((54.0 + (i_59634 * 2.0))), TX(1), Value(((-22.4) - (i_59634 * 1.1)))}), Value(0.35), TX(1974), Value(0.7)}; invoke(t131192, NM(117), SITE(81228), t131193, uint32_t(4)); }); });
} }
for (Walk t131194(listed({a2_59632, b_59633})); t131194.next();) { Value d_59635 = t131194.now();
{
(void)({ const Value t131195 = P15_59630; ({ const Value t131196[] = {d_59635, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1974)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131195, NM(127), SITE(81229), t131196, uint32_t(4)); }); });
(void)({ const Value t131197 = P15_59630; ({ const Value t131198[] = {d_59635, Value(0.4), TX(123), Value(0.5)}; invoke(t131197, NM(117), SITE(81230), t131198, uint32_t(4)); }); });
}
}
return undefined;
}
// heat 31510
Value w9004(const Call& c) { (void)c;     Value t_59818 = c[0]; 
return Value(less(({ const Value t132510 = get(t_59818, NM(2710), SITE(81750)); truthy(t132510) ? t132510 : Value(0.0); }), Value(108.0), 1));
}
// g 31683
Value f9019(double d_59910) { Globals& G = *now_; 
return ({ const Value t132788[] = {glue({TX(122), Value((61.0 - d_59910)), TX(10140), Value((61.4 - d_59910)), TX(124), Value((88.0 + d_59910)), TX(1), Value((61.5 - d_59910)), TX(67), Value((90.0 + d_59910)), TX(1), Value((62.6 - d_59910)), TX(67), Value((90.6 + d_59910)), TX(10172), Value((90.4 + d_59910)), TX(10173), Value((90.0 + d_59910)), TX(1), Value((78.6 + d_59910)), TX(67), Value((88.0 + d_59910)), TX(1), Value((79.6 + d_59910)), TX(10143), Value((79.8 + d_59910)), TX(10174), Value((80.6 + d_59910)), TX(7112), Value((80.8 + d_59910)), TX(160), Value((80.8 + d_59910))})}; call(G.sym_803, undefined, t132788, uint32_t(1)); });
}
// draw 32692
Value w9049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60171 = c[0]; 
(void)({ const Value t134514 = P15_60171; ({ const Value t134515[] = {({ const Value t134516[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t134516, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t134514, NM(117), SITE(82541), t134515, uint32_t(4)); }); });
(void)({ const Value t134517 = P15_60171; ({ const Value t134518[] = {({ const Value t134519[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t134519, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t134517, NM(117), SITE(82542), t134518, uint32_t(4)); }); });
(void)({ const Value t134520 = P15_60171; ({ const Value t134521[] = {({ const Value t134522[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_805, undefined, t134522, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t134520, NM(117), SITE(82543), t134521, uint32_t(4)); }); });
for (Walk t134523(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t134523.next();) { const Value t134524 = listOf(t134523.now()); Value x_60173 = element(t134524, 0.0); Value y_60174 = element(t134524, 1.0);
(void)({ const Value t134525 = P15_60171; ({ const Value t134526[] = {glue({TX(89), Value((num(x_60173) * 6.0)), TX(1), Value(((num(y_60174) * 8.0) + 1.8)), TX(69), Value((num(x_60173) * (less(y_60174, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_60174) * 17.0) + 2.0)), TX(69), Value((num(x_60173) * (less(y_60174, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_60174) * 17.0) - 1.6)), TX(69), Value((num(x_60173) * 7.0)), TX(1), Value(((num(y_60174) * 8.0) - 2.0)), TX(91)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t134525, NM(116), SITE(82544), t134526, uint32_t(2)); }); });
}
Value H7_60172 = TX(10528);
(void)({ const Value t134527 = P15_60171; ({ const Value t134528[] = {H7_60172, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t134527, NM(116), SITE(82545), t134528, uint32_t(2)); }); });
(void)({ const Value t134529 = P15_60171; ({ const Value t134530[] = {H7_60172, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t134529, NM(127), SITE(82546), t134530, uint32_t(4)); }); });
(void)({ const Value t134531 = P15_60171; ({ const Value t134532[] = {H7_60172, Value(0.4), TX(70), Value(0.85)}; invoke(t134531, NM(117), SITE(82547), t134532, uint32_t(4)); }); });
(void)({ const Value t134533 = P15_60171; ({ const Value t134534[] = {TX(10529), Value(0.3), TX(70), Value(0.5)}; invoke(t134533, NM(117), SITE(82548), t134534, uint32_t(4)); }); });
(void)({ const Value t134535 = P15_60171; ({ const Value t134536[] = {({ const Value t134537[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box5_806, undefined, t134537, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t134535, NM(116), SITE(82549), t134536, uint32_t(2)); }); });
return undefined;
}
// front 34510
Value w9121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60602 = c[0]; 
Value T6_60603 = ({ const Value t137952[] = {P15_60602}; call(G.top_909, undefined, t137952, uint32_t(1)); }); Value S44_60604 = get(get(P15_60602, NM(171), SITE(83766)), NM(328), SITE(83767));
(void)({ const Value t137953 = P15_60602; ({ const Value t137954[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t137953, NM(150), SITE(83768), t137954, uint32_t(3)); }); });
if (!truthy(get(get(P15_60602, NM(171), SITE(83769)), NM(1194), SITE(83770)))) {
{
(void)({ const Value t137955 = P15_60602; ({ const Value t137956[] = {TX(11144), T6_60603}; invoke(t137955, NM(129), SITE(83771), t137956, uint32_t(2)); }); });
Value W9_60612 = TX(11145);
(void)({ const Value t137957 = P15_60602; ({ const Value t137958[] = {W9_60612, TX(120)}; invoke(t137957, NM(116), SITE(83772), t137958, uint32_t(2)); }); });
(void)({ const Value t137959 = P15_60602; ({ const Value t137960[] = {W9_60612, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137959, NM(127), SITE(83773), t137960, uint32_t(4)); }); });
}
}
Value H7_60605 = ({ const Value t137961[] = {TX(11146)}; call(G.half_737, undefined, t137961, uint32_t(1)); });
(void)({ const Value t137962 = P15_60602; ({ const Value t137963[] = {H7_60605, T6_60603}; invoke(t137962, NM(116), SITE(83774), t137963, uint32_t(2)); }); });
(void)({ const Value t137964 = P15_60602; ({ const Value t137965[] = {H7_60605, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137964, NM(127), SITE(83775), t137965, uint32_t(4)); }); });
(void)({ const Value t137966 = P15_60602; ({ const Value t137967[] = {({ const Value t137968[] = {TX(11147)}; call(G.shut_739, undefined, t137968, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t137966, NM(129), SITE(83776), t137967, uint32_t(2)); }); });
for (Walk t137969(listed({Value(66.0), Value(72.0), Value(78.0)})); t137969.next();) { Value x_60613 = t137969.now();
(void)({ const Value t137970 = P15_60602; ({ const Value t137971[] = {glue({TX(89), x_60613, TX(11148)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t137970, NM(128), SITE(83777), t137971, uint32_t(4)); }); });
}
Value B14_60606 = ({ const Value t137972[] = {TX(11149)}; call(G.half_737, undefined, t137972, uint32_t(1)); });
(void)({ const Value t137973 = P15_60602; ({ const Value t137974[] = {B14_60606, T6_60603}; invoke(t137973, NM(116), SITE(83778), t137974, uint32_t(2)); }); });
(void)({ const Value t137975 = P15_60602; ({ const Value t137976[] = {B14_60606, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.02)}), listed({Value(0.62), TX(92), Value(0.12)}), listed({Value(0.66), TX(70), Value(0.12)}), listed({Value(0.8), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t137975, NM(127), SITE(83779), t137976, uint32_t(4)); }); });
(void)({ const Value t137977 = P15_60602; ({ const Value t137978[] = {B14_60606, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.07), TX(70), Value(0.05)}), listed({Value(0.2), TX(92), Value(0.05)}), listed({Value(0.36), TX(70), Value(0.07)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.64), TX(70), Value(0.07)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(0.93), TX(70), Value(0.05)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137977, NM(131), SITE(83780), t137978, uint32_t(4)); }); });
Value F6_60607 = ({ const Value t137979[] = {TX(11150)}; call(G.half_737, undefined, t137979, uint32_t(1)); }); Value g_60608 = ({ const Value t137980[] = {TX(11151)}; call(G.half_737, undefined, t137980, uint32_t(1)); });
(void)({ const Value t137981[] = {P15_60602, F6_60607, g_60608, Value(64.0), Value(94.0)}; call(G.pane2_746, undefined, t137981, uint32_t(5)); });
(void)({ const Value t137982 = P15_60602; ({ const Value t137983[] = {({ const Value t137984[] = {TX(11152)}; call(G.shut_739, undefined, t137984, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t137982, NM(127), SITE(83781), t137983, uint32_t(4)); }); });
(void)({ const Value t137985 = P15_60602; ({ const Value t137986[] = {({ const Value t137987[] = {TX(11153)}; call(G.run2_740, undefined, t137987, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137985, NM(117), SITE(83782), t137986, uint32_t(4)); }); });
(void)({ const Value t137988 = P15_60602; ({ const Value t137989[] = {({ const Value t137990[] = {TX(11154)}; call(G.run2_740, undefined, t137990, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t137988, NM(117), SITE(83783), t137989, uint32_t(4)); }); });
(void)({ const Value t137991 = P15_60602; ({ const Value t137992[] = {({ const Value t137993[] = {TX(11155)}; call(G.half_737, undefined, t137993, uint32_t(1)); }), T6_60603}; invoke(t137991, NM(116), SITE(83784), t137992, uint32_t(2)); }); });
(void)({ const Value t137994 = P15_60602; ({ const Value t137995[] = {({ const Value t137996[] = {TX(11155)}; call(G.half_737, undefined, t137996, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137994, NM(127), SITE(83785), t137995, uint32_t(4)); }); });
(void)({ const Value t137997 = P15_60602; ({ const Value t137998[] = {({ const Value t137999[] = {TX(11156)}; call(G.shut_739, undefined, t137999, uint32_t(1)); }), TX(70), Value(0.82)}; invoke(t137997, NM(129), SITE(83786), t137998, uint32_t(3)); }); });
for (Walk t138000(listed({Value(1.0), Value((-1.0))})); t138000.next();) { Value s2_60614 = t138000.now();
{
(void)({ const Value t138001 = P15_60602; ({ const Value t138002[] = {({ const Value t138003[] = {glue({Value((num(s2_60614) * 58.0)), TX(11157), Value((num(s2_60614) * 66.0)), TX(11158), Value((num(s2_60614) * 60.0)), TX(11159), Value((num(s2_60614) * 58.0)), TX(11160), Value((num(s2_60614) * 50.0)), TX(11160), Value((num(s2_60614) * 50.0)), TX(11161)})}; call(G.shut_739, undefined, t138003, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t138001, NM(127), SITE(83787), t138002, uint32_t(4)); }); });
}
}
(void)({ const Value t138004 = P15_60602; ({ const Value t138005[] = {({ const Value t138006[] = {TX(11162)}; call(G.run2_740, undefined, t138006, uint32_t(1)); }), Value(0.45), TX(70), Value(0.4)}; invoke(t138004, NM(117), SITE(83788), t138005, uint32_t(4)); }); });
Value C7_60609 = ({ const Value t138007[] = {TX(11163)}; call(G.shut_739, undefined, t138007, uint32_t(1)); });
(void)({ const Value t138008 = P15_60602; ({ const Value t138009[] = {C7_60609, TX(120)}; invoke(t138008, NM(129), SITE(83789), t138009, uint32_t(2)); }); });
(void)({ const Value t138010 = P15_60602; ({ const Value t138011[] = {C7_60609, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t138010, NM(135), SITE(83790), t138011, uint32_t(4)); }); });
if (truthy(S44_60604)) {
{
(void)({ const Value t138012 = P15_60602; ({ const Value t138013[] = {({ const Value t138014[] = {TX(11164)}; call(G.run2_740, undefined, t138014, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t138012, NM(128), SITE(83791), t138013, uint32_t(3)); }); });
(void)({ const Value t138015 = P15_60602; ({ const Value t138016[] = {({ const Value t138017[] = {TX(11165)}; call(G.run2_740, undefined, t138017, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t138015, NM(128), SITE(83792), t138016, uint32_t(3)); }); });
(void)({ const Value t138018 = P15_60602; ({ const Value t138019[] = {({ const Value t138020[] = {TX(11166)}; call(G.run2_740, undefined, t138020, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t138018, NM(128), SITE(83793), t138019, uint32_t(3)); }); });
}
}
Value K2_60610 = ({ const Value t138021[] = {TX(11167)}; call(G.shut_739, undefined, t138021, uint32_t(1)); });
(void)({ const Value t138022 = P15_60602; ({ const Value t138023[] = {K2_60610, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t138022, NM(129), SITE(83794), t138023, uint32_t(2)); }); });
(void)({ const Value t138024 = P15_60602; ({ const Value t138025[] = {K2_60610, Value(0.5), TX(123), Value(0.7)}; invoke(t138024, NM(128), SITE(83795), t138025, uint32_t(4)); }); });
(void)({ const Value t138026 = P15_60602; ({ const Value t138027[] = {K2_60610, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(92), Value(0.12)}), listed({Value(0.5), TX(92), Value(0.0)})})}; invoke(t138026, NM(135), SITE(83796), t138027, uint32_t(4)); }); });
Value L5_60611 = ({ const Value t138028[] = {TX(11168)}; call(G.shut_739, undefined, t138028, uint32_t(1)); });
(void)({ const Value t138029 = P15_60602; ({ const Value t138030[] = {L5_60611, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t138029, NM(129), SITE(83797), t138030, uint32_t(2)); }); });
(void)({ const Value t138031 = P15_60602; ({ const Value t138032[] = {L5_60611, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t138031, NM(135), SITE(83798), t138032, uint32_t(4)); }); });
for (Walk t138033(listed({Value(71.8), Value(87.0)})); t138033.next();) { Value x_60615 = t138033.now();
{
(void)({ const Value t138034 = P15_60602; ({ const Value t138035[] = {({ const Value t138036[] = {x_60615, Value(39.0), Value(7.0)}; call(G.ov4_741, undefined, t138036, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t138034, NM(129), SITE(83799), t138035, uint32_t(2)); }); });
(void)({ const Value t138037 = P15_60602; ({ const Value t138038[] = {({ const Value t138039[] = {x_60615, Value(39.0), Value(6.4)}; call(G.ov4_741, undefined, t138039, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t138037, NM(129), SITE(83800), t138038, uint32_t(2)); }); });
(void)({ const Value t138040 = P15_60602; ({ const Value t138041[] = {TX(117), ({ const Value t138042[] = {x_60615, Value(39.0), Value(5.9)}; call(G.ov4_741, undefined, t138042, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t138040, NM(133), SITE(83801), t138041, uint32_t(3)); }); });
(void)({ const Value t138043 = P15_60602; ({ const Value t138044[] = {({ const Value t138045[] = {x_60615, Value(39.0), Value(5.9)}; call(G.ov4_741, undefined, t138045, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138043, NM(135), SITE(83802), t138044, uint32_t(4)); }); });
(void)({ const Value t138046 = P15_60602; ({ const Value t138047[] = {glue({TX(89), Value((num(x_60615) - 3.0)), TX(11169), x_60615, TX(11170), add(x_60615, Value(3.0)), TX(11171)}), Value(0.25), TX(129), Value(0.5)}; invoke(t138046, NM(128), SITE(83803), t138047, uint32_t(4)); }); });
}
}
(void)({ const Value t138048 = P15_60602; ({ const Value t138049[] = {TX(143), ({ const Value t138050[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t138050, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t138048, NM(133), SITE(83804), t138049, uint32_t(3)); }); });
(void)({ const Value t138051 = P15_60602; ({ const Value t138052[] = {({ const Value t138053[] = {TX(11172)}; call(G.shut_739, undefined, t138053, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t138051, NM(135), SITE(83805), t138052, uint32_t(4)); }); });
(void)({ const Value t138054 = P15_60602; ({ const Value t138055[] = {L5_60611, Value(0.5), TX(70), Value(0.85)}; invoke(t138054, NM(128), SITE(83806), t138055, uint32_t(4)); }); });
(void)({ const Value t138056 = P15_60602; ({ const Value t138057[] = {({ const Value t138058[] = {TX(11173)}; call(G.half_737, undefined, t138058, uint32_t(1)); }), T6_60603}; invoke(t138056, NM(116), SITE(83807), t138057, uint32_t(2)); }); });
(void)({ const Value t138059 = P15_60602; ({ const Value t138060[] = {({ const Value t138061[] = {TX(11174)}; call(G.half_737, undefined, t138061, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t138059, NM(127), SITE(83808), t138060, uint32_t(4)); }); });
(void)({ const Value t138062 = P15_60602; ({ const Value t138063[] = {({ const Value t138064[] = {TX(11175)}; call(G.half_737, undefined, t138064, uint32_t(1)); }), TX(70)}; invoke(t138062, NM(116), SITE(83809), t138063, uint32_t(2)); }); });
(void)({ const Value t138065 = P15_60602; ({ const Value t138066[] = {({ const Value t138067[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov4_741, undefined, t138067, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t138065, NM(116), SITE(83810), t138066, uint32_t(2)); }); });
(void)({ const Value t138068 = P15_60602; ({ const Value t138069[] = {({ const Value t138070[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov4_741, undefined, t138070, uint32_t(4)); }), TX(70)}; invoke(t138068, NM(116), SITE(83811), t138069, uint32_t(2)); }); });
return undefined;
}
// draw 35377
Value w9185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61021 = c[0]; Value L5_61022 = c[1]; Value X_61023 = c[2]; 
const Value t139493 = listOf(({ const Value t139492[] = {P15_61021, L5_61022, X_61023, made(SHAPE(1479), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap_926, undefined, t139492, uint32_t(4)); })); Value x_61024 = element(t139493, 0.0); Value y_61025 = element(t139493, 1.0);
(void)({ const Value t139494[] = {P15_61021, ({ const Value t139495[] = {Value((num(x_61024) * 0.66)), Value(0.0), Value((num(x_61024) * 0.6)), Value((num(y_61025) - 8.0))}; call(G.two3_935, undefined, t139495, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_928, undefined, t139494, uint32_t(4)); });
(void)({ const Value t139496[] = {P15_61021, Value((num(x_61024) * 0.66)), Value((num(x_61024) * 0.6)), Value(0.0), Value((num(y_61025) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_923, undefined, t139496, uint32_t(7)); });
(void)({ const Value t139497[] = {P15_61021, Value((num(x_61024) * 0.33)), Value((num(x_61024) * 0.31)), Value((num(L5_61022) * 0.22)), Value((num(L5_61022) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(1488), {Value(14.0), Value(12.0)})}; call(G.swell_923, undefined, t139497, uint32_t(8)); });
if (!truthy(get(get(P15_61021, NM(171), SITE(84230)), NM(628), SITE(84231)))) {
(void)({ const Value t139498[] = {P15_61021, ({ const Value t139499[] = {Value((num(x_61024) * 0.33)), Value((num(L5_61022) * 0.22)), Value((num(x_61024) * 0.31)), Value((num(L5_61022) * 0.8))}; call(G.between_937, undefined, t139499, uint32_t(4)); }), Value(0.0), y_61025, Value(0.13)}; call(G.raise_929, undefined, t139498, uint32_t(5)); });
}
double a2_61026 = (num(x_61024) * 0.2); double b_61027 = (num(L5_61022) * 0.42); double c2_61028 = (num(L5_61022) * 0.64);
(void)({ const Value t139500[] = {P15_61021, listed({listed({Value((-a2_61026)), Value(b_61027)}), listed({Value(a2_61026), Value(b_61027)}), listed({Value(a2_61026), Value(c2_61028)}), listed({Value((-a2_61026)), Value(c2_61028)})}), made(SHAPE(1496), {Value(1.0), Value(2.2)})}; call(G.hole3_930, undefined, t139500, uint32_t(3)); });
{ double i_61029 = 1.0;
for (; (i_61029 < 7.0); (i_61029 = (i_61029 + 1.0))) {
{
double e_61030 = (b_61027 + (((c2_61028 - b_61027) * i_61029) / 7.0));
(void)({ const Value t139502 = P15_61021; ({ const Value t139503[] = {glue({TX(89), ({ const Value t139504[] = {Value(((-a2_61026) + 0.6))}; call(G.N3_922, undefined, t139504, uint32_t(1)); }), TX(1), ({ const Value t139505[] = {Value(e_61030)}; call(G.N3_922, undefined, t139505, uint32_t(1)); }), TX(69), ({ const Value t139506[] = {Value((a2_61026 - 0.6))}; call(G.N3_922, undefined, t139506, uint32_t(1)); }), TX(1), ({ const Value t139507[] = {Value(e_61030)}; call(G.N3_922, undefined, t139507, uint32_t(1)); })}), Value(1.3), TX(119), Value(1.0)}; invoke(t139502, NM(117), SITE(84232), t139503, uint32_t(4)); }); });
(void)({ const Value t139508 = P15_61021; ({ const Value t139509[] = {glue({TX(89), ({ const Value t139510[] = {Value(((-a2_61026) + 0.6))}; call(G.N3_922, undefined, t139510, uint32_t(1)); }), TX(1), ({ const Value t139511[] = {Value((e_61030 + 0.5))}; call(G.N3_922, undefined, t139511, uint32_t(1)); }), TX(69), ({ const Value t139512[] = {Value((a2_61026 - 0.6))}; call(G.N3_922, undefined, t139512, uint32_t(1)); }), TX(1), ({ const Value t139513[] = {Value((e_61030 + 0.5))}; call(G.N3_922, undefined, t139513, uint32_t(1)); })}), Value(0.35), TX(129), Value(0.8)}; invoke(t139508, NM(117), SITE(84233), t139509, uint32_t(4)); }); });
}
} }
(void)({ const Value t139514 = P15_61021; ({ const Value t139515[] = {({ const Value t139516[] = {Value(((-num(x_61024)) * 0.74)), Value(1.0), Value((num(x_61024) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139516, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139514, NM(116), SITE(84234), t139515, uint32_t(3)); }); });
return undefined;
}
// draw 35415
Value w9189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61048 = c[0]; Value L5_61049 = c[1]; Value X_61050 = c[2]; 
const Value t139549 = listOf(({ const Value t139548[] = {P15_61048, L5_61049, X_61050, made(SHAPE(1479), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap_926, undefined, t139548, uint32_t(4)); })); Value x_61051 = element(t139549, 0.0); Value y_61052 = element(t139549, 1.0);
(void)({ const Value t139550[] = {P15_61048, ({ const Value t139551[] = {Value((num(x_61051) * 1.1)), Value(0.0), Value((num(x_61051) * 0.92)), y_61052, Value(3.0)}; call(G.between_937, undefined, t139551, uint32_t(5)); }), Value(0.0), y_61052, Value(0.07)}; call(G.raise_929, undefined, t139550, uint32_t(5)); });
(void)({ const Value t139552[] = {P15_61048, ({ const Value t139553[] = {Value((num(x_61051) * 1.4)), Value(0.0), Value((num(x_61051) * 1.34)), y_61052, Value(5.0)}; call(G.two3_935, undefined, t139553, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_928, undefined, t139552, uint32_t(4)); });
(void)({ const Value t139554[] = {P15_61048, Value((num(x_61051) * 1.42)), Value((num(x_61051) * 1.4)), Value(0.0), add(L5_61049, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(1475), {Value(5.0)})}; call(G.wing2_924, undefined, t139554, uint32_t(8)); });
Value w_61053 = ({ const Value t139555[] = {Value((num(L5_61049) * 0.4))}; call(X_61050, undefined, t139555, uint32_t(1)); }); double a2_61054 = (num(w_61053) * 0.185); double b_61055 = (num(w_61053) * 0.12); double c2_61056 = (num(L5_61049) * 0.22); double d_61057 = (num(L5_61049) * 0.7);
(void)({ const Value t139556[] = {P15_61048, Value(a2_61054), Value(b_61055), Value(c2_61056), Value(d_61057), Value((-3.4)), Value(2.4), made(SHAPE(1488), {Value(2.0), Value((num(L5_61049) * 0.36))})}; call(G.swell_923, undefined, t139556, uint32_t(8)); });
(void)({ const Value t139557 = P15_61048; ({ const Value t139558[] = {glue({TX(89), ({ const Value t139559[] = {Value(((-num(w_61053)) * 0.42))}; call(G.N3_922, undefined, t139559, uint32_t(1)); }), TX(11327), ({ const Value t139560[] = {Value(((-num(w_61053)) * 0.39))}; call(G.N3_922, undefined, t139560, uint32_t(1)); }), TX(1), ({ const Value t139561[] = {Value((num(L5_61049) * 0.07))}; call(G.N3_922, undefined, t139561, uint32_t(1)); }), TX(125), ({ const Value t139562[] = {Value((num(L5_61049) * 0.13))}; call(G.N3_922, undefined, t139562, uint32_t(1)); }), TX(67), ({ const Value t139563[] = {Value((num(w_61053) * 0.39))}; call(G.N3_922, undefined, t139563, uint32_t(1)); }), TX(1), ({ const Value t139564[] = {Value((num(L5_61049) * 0.07))}; call(G.N3_922, undefined, t139564, uint32_t(1)); }), TX(69), ({ const Value t139565[] = {Value((num(w_61053) * 0.42))}; call(G.N3_922, undefined, t139565, uint32_t(1)); }), TX(11328)}), TX(70), Value(0.94)}; invoke(t139557, NM(116), SITE(84236), t139558, uint32_t(3)); }); });
Value D11_61058 = glue({TX(89), ({ const Value t139566[] = {Value((-a2_61054))}; call(G.N3_922, undefined, t139566, uint32_t(1)); }), TX(1), ({ const Value t139567[] = {Value(c2_61056)}; call(G.N3_922, undefined, t139567, uint32_t(1)); }), TX(69), ({ const Value t139568[] = {Value((-b_61055))}; call(G.N3_922, undefined, t139568, uint32_t(1)); }), TX(1), ({ const Value t139569[] = {Value(d_61057)}; call(G.N3_922, undefined, t139569, uint32_t(1)); }), TX(69), ({ const Value t139570[] = {Value(b_61055)}; call(G.N3_922, undefined, t139570, uint32_t(1)); }), TX(1), ({ const Value t139571[] = {Value(d_61057)}; call(G.N3_922, undefined, t139571, uint32_t(1)); }), TX(69), ({ const Value t139572[] = {Value(a2_61054)}; call(G.N3_922, undefined, t139572, uint32_t(1)); }), TX(1), ({ const Value t139573[] = {Value(c2_61056)}; call(G.N3_922, undefined, t139573, uint32_t(1)); }), TX(91)});
(void)({ const Value t139574 = P15_61048; ({ const Value t139575[] = {D11_61058, Value(c2_61056), Value(d_61057), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.16), TX(70), Value(0.24)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t139574, NM(127), SITE(84237), t139575, uint32_t(4)); }); });
(void)({ const Value t139576 = P15_61048; ({ const Value t139577[] = {D11_61058, Value(0.5), TX(70), Value(0.5)}; invoke(t139576, NM(117), SITE(84238), t139577, uint32_t(4)); }); });
(void)({ const Value t139578[] = {P15_61048, glue({TX(89), ({ const Value t139579[] = {Value((a2_61054 + 0.8))}; call(G.N3_922, undefined, t139579, uint32_t(1)); }), TX(1), ({ const Value t139580[] = {Value(c2_61056)}; call(G.N3_922, undefined, t139580, uint32_t(1)); }), TX(69), ({ const Value t139581[] = {Value((b_61055 + 0.8))}; call(G.N3_922, undefined, t139581, uint32_t(1)); }), TX(1), ({ const Value t139582[] = {Value(d_61057)}; call(G.N3_922, undefined, t139582, uint32_t(1)); })}), Value(0.34), Value(1.0)}; call(G.fold_928, undefined, t139578, uint32_t(4)); });
return undefined;
}
// roll 35723
Value w9248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61330 = c[0]; Value t140094 = c[1]; if (t140094.undef()) t140094 = Value(4.0); Value h4_61331 = t140094; Value t140095 = c[2]; if (t140095.undef()) t140095 = Value(0.75); Value a2_61332 = t140095; 
(void)({ const Value t140096 = self; ({ const Value t140097[] = {({ const Value t140098 = self; ({ const Value t140099[] = {Value(0.0), h4_61331}; invoke(t140098, NM(1274), SITE(84375), t140099, uint32_t(2)); }); }), listed({listed({Value(0.0), col_61330, Value(0.0)}), listed({Value(0.55), col_61330, Value((num(a2_61332) * 0.35))}), listed({Value(1.0), col_61330, a2_61332})})}; invoke(t140096, NM(127), SITE(84376), t140097, uint32_t(2)); }); });
return undefined;
}
// function 35802
Value w9270(const Call& c) { (void)c;     Value p_61456 = c[0]; 
return element(p_61456, 0.0);
}
// door 36393
Value w9303(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61562 = c[0]; 
(void)({ const Value t141027 = D11_61562; ({ const Value t141028[] = {TX(11432), Value(0.3), G.STITCH_959, Value(0.75)}; invoke(t141027, NM(117), SITE(84856), t141028, uint32_t(4)); }); });
(void)({ const Value t141029 = D11_61562; ({ const Value t141030[] = {TX(11433), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t141029, NM(116), SITE(84857), t141030, uint32_t(2)); }); });
(void)({ const Value t141031 = D11_61562; ({ const Value t141032[] = {TX(11433), Value(0.4), TX(70), Value(0.7)}; invoke(t141031, NM(48), SITE(84858), t141032, uint32_t(4)); }); });
(void)({ const Value t141033 = D11_61562; ({ const Value t141034[] = {TX(11434), Value(0.3), G.STITCH_959, Value(0.6)}; invoke(t141033, NM(117), SITE(84859), t141034, uint32_t(4)); }); });
(void)({ const Value t141035 = D11_61562; ({ const Value t141036[] = {({ const Value t141037 = D11_61562; ({ const Value t141038[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t141037, NM(488), SITE(84860), t141038, uint32_t(5)); }); }), TX(70)}; invoke(t141035, NM(116), SITE(84861), t141036, uint32_t(2)); }); });
(void)({ const Value t141039 = D11_61562; ({ const Value t141040[] = {TX(11435), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t141039, NM(127), SITE(84862), t141040, uint32_t(3)); }); });
(void)({ const Value t141041 = D11_61562; ({ const Value t141042[] = {TX(11436), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t141041, NM(116), SITE(84863), t141042, uint32_t(4)); }); });
(void)({ const Value t141043 = D11_61562; ({ const Value t141044[] = {TX(11437), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t141043, NM(117), SITE(84864), t141044, uint32_t(5)); }); });
return undefined;
}
// door 36842
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61654 = c[0]; 
(void)({ const Value t141585 = D11_61654; ({ const Value t141586[] = {({ const Value t141587 = D11_61654; ({ const Value t141588[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141587, NM(15), SITE(85124), t141588, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t141585, NM(116), SITE(85125), t141586, uint32_t(4)); }); });
(void)({ const Value t141589 = D11_61654; ({ const Value t141590[] = {({ const Value t141591 = D11_61654; ({ const Value t141592[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141591, NM(15), SITE(85126), t141592, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})}), Value(2.0)}; invoke(t141589, NM(127), SITE(85127), t141590, uint32_t(3)); }); });
(void)({ const Value t141593 = D11_61654; ({ const Value t141594[] = {({ const Value t141595 = D11_61654; ({ const Value t141596[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t141595, NM(15), SITE(85128), t141596, uint32_t(4)); }); }), G.BLACK2_961, Value(1.0), Value(2.0)}; invoke(t141593, NM(116), SITE(85129), t141594, uint32_t(4)); }); });
for (Walk t141597(listed({Value(8.8), Value(10.6), Value(12.4)})); t141597.next();) { Value h4_61655 = t141597.now();
(void)({ const Value t141598 = D11_61654; ({ const Value t141599[] = {listed({listed({Value(6.4), h4_61655}), listed({Value(13.6), h4_61655})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t141598, NM(117), SITE(85130), t141599, uint32_t(5)); }); });
}
(void)({ const Value t141600 = D11_61654; ({ const Value t141601[] = {({ const Value t141602 = D11_61654; ({ const Value t141603[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t141602, NM(15), SITE(85131), t141603, uint32_t(4)); }); }), TX(152)}; invoke(t141600, NM(116), SITE(85132), t141601, uint32_t(2)); }); });
(void)({ const Value t141604 = D11_61654; ({ const Value t141605[] = {({ const Value t141606 = D11_61654; ({ const Value t141607[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t141606, NM(15), SITE(85133), t141607, uint32_t(4)); }); }), TX(70)}; invoke(t141604, NM(116), SITE(85134), t141605, uint32_t(2)); }); });
(void)({ const Value t141608 = D11_61654; ({ const Value t141609[] = {({ const Value t141610 = D11_61654; ({ const Value t141611[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t141610, NM(488), SITE(85135), t141611, uint32_t(5)); }); }), TX(116), Value(0.9), Value(1.2)}; invoke(t141608, NM(116), SITE(85136), t141609, uint32_t(4)); }); });
(void)({ const Value t141612 = D11_61654; ({ const Value t141613[] = {TX(11513), G.BLACK2_961, Value(1.0), Value(5.0)}; invoke(t141612, NM(116), SITE(85137), t141613, uint32_t(4)); }); });
(void)({ const Value t141614 = D11_61654; ({ const Value t141615[] = {TX(11514), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t141614, NM(117), SITE(85138), t141615, uint32_t(5)); }); });
(void)({ const Value t141616 = D11_61654; ({ const Value t141617[] = {({ const Value t141618 = D11_61654; ({ const Value t141619[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t141618, NM(488), SITE(85139), t141619, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t141616, NM(116), SITE(85140), t141617, uint32_t(4)); }); });
(void)({ const Value t141620 = D11_61654; ({ const Value t141621[] = {TX(11515), Value(0.4), TX(70), Value(0.6)}; invoke(t141620, NM(117), SITE(85141), t141621, uint32_t(4)); }); });
(void)({ const Value t141622[] = {D11_61654, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_962, undefined, t141622, uint32_t(4)); });
return undefined;
}
// list 38959
Value w9456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62135 = c[0]; Value b_62136 = c[1]; 
Value out10_62137 = Value(array()); Value w_62138 = get(self, NM(4), SITE(85920));
if (((({ Value t142808 = get(self, NM(60), SITE(85921)); !equal(t142808, ({ 0.0; undefined; })); }) && less(a2_62135, get(self, NM(60), SITE(85922)), 3)) && less(b_62136, get(self, NM(129), SITE(85923)), 2))) {
{
for (Walk t142809(get(self, NM(117), SITE(85924))); t142809.next();) { Value q2_62142 = t142809.now();
if ((less(({ Value t142811 = get(q2_62142, NM(103), SITE(85925)); add(t142811, ({ const Value t142810[] = {q2_62142}; call(G.wide_1085, undefined, t142810, uint32_t(1)); })); }), a2_62135, 1) && less(Value(({ Value t142813 = get(q2_62142, NM(103), SITE(85926)); (num(t142813) - num(({ const Value t142812[] = {q2_62142}; call(G.wide_1085, undefined, t142812, uint32_t(1)); }))); })), b_62136, 0))) {
(void)({ const Value t142814 = out10_62137; ({ const Value t142815[] = {q2_62142}; invoke(t142814, NM(2), SITE(85927), t142815, uint32_t(1)); }); });
}
}
return out10_62137;
}
}
double a0_62139 = (num(a2_62135) - 3000.0); Value b0_62140 = add(b_62136, Value(3000.0)); Value l_62141 = Value(array());
{ double i_62143 = std::floor(((a0_62139 - 12000.0) / G.CELL3_1080));
for (; ({ double t142818 = i_62143; (t142818 <= ({ Value t142817 = add(b0_62140, Value(12000.0)); (num(t142817) / G.CELL3_1080); })); }); (i_62143 = (i_62143 + 1.0))) {
{
Value q2_62144 = ({ const Value t142819 = self; ({ const Value t142820[] = {Value(i_62143)}; invoke(t142819, NM(1734), SITE(85928), t142820, uint32_t(1)); }); });
if (truthy(({ const Value t142826 = ({ const Value t142823 = q2_62144; !truthy(t142823) ? t142823 : Value(less(({ Value t142822 = get(q2_62144, NM(103), SITE(85929)); add(t142822, ({ const Value t142821[] = {q2_62144}; call(G.wide_1085, undefined, t142821, uint32_t(1)); })); }), Value(a0_62139), 1)); }); !truthy(t142826) ? t142826 : Value(less(Value(({ Value t142825 = get(q2_62144, NM(103), SITE(85930)); (num(t142825) - num(({ const Value t142824[] = {q2_62144}; call(G.wide_1085, undefined, t142824, uint32_t(1)); }))); })), b0_62140, 0)); }))) {
(void)({ const Value t142827 = l_62141; ({ const Value t142828[] = {q2_62144}; invoke(t142827, NM(2), SITE(85931), t142828, uint32_t(1)); }); });
}
}
} }
for (Walk t142829(({ const Value t142830 = w_62138; ({ const Value t142831[] = {Value((a0_62139 - 700.0)), add(b0_62140, Value(700.0)), TX(587)}; invoke(t142830, NM(100), SITE(85932), t142831, uint32_t(3)); }); })); t142829.next();) { Value i_62145 = t142829.now();
if ((equal(get(i_62145, NM(603), SITE(85933)), TX(599)) && !truthy(get(get(w_62138, NM(104), SITE(85934)), NM(1079), SITE(85935))))) {
{
Value q2_62146 = ({ const Value t142832 = self; ({ const Value t142833[] = {i_62145}; invoke(t142832, NM(2917), SITE(85936), t142833, uint32_t(1)); }); });
if (truthy(q2_62146)) {
(void)({ const Value t142834 = l_62141; ({ const Value t142835[] = {q2_62146}; invoke(t142834, NM(2), SITE(85937), t142835, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t142836 = l_62141; ({ const Value t142837[] = {Value(function(w9457, "", 2, {}, 2))}; invoke(t142836, NM(78), SITE(85938), t142837, uint32_t(1)); }); });
(void)({ const Value t142842 = ({ const Value t142840 = ({ const Value t142838 = l_62141; ({ const Value t142839[] = {Value(function(w9458, "", 2, {l_62141}, 2))}; invoke(t142838, NM(70), SITE(85939), t142839, uint32_t(1)); }); }); ({ const Value t142841[] = {Value(function(w9460, "", 2, {}, 2))}; invoke(t142840, NM(78), SITE(85940), t142841, uint32_t(1)); }); }); set(self, NM(117), t142842, SITE(85941)); t142842; });
(void)({ const double t142843 = a0_62139; set(self, NM(60), Value(t142843), SITE(85942)); t142843; });
(void)({ const Value t142844 = b0_62140; set(self, NM(129), t142844, SITE(85943)); t142844; });
return ({ const Value t142845 = self; ({ const Value t142846[] = {a2_62135, b_62136}; invoke(t142845, NM(100), SITE(85944), t142846, uint32_t(2)); }); });
}
// function 39047
Value w9467(const Call& c) { (void)c;     Value q2_62202 = c[0]; 
return Value(less(get(q2_62202, NM(450), SITE(86050)), Value(1200.0), 0));
}
// function 39625
Value w9502(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_62449 = c.fn->held_()[0]; const Value b_62450 = c.fn->held_()[1]; const Value go4_62443 = c.fn->held_()[2];  Value q2_62453 = c[0]; 
return ({ const Value t143650[] = {element(a2_62449, q2_62453), element(b_62450, q2_62453), go4_62443}; call(G.mix3_265, undefined, t143650, uint32_t(3)); });
}
// kh 40953
Value w9626(const Call& c) { Globals& G = *now_; (void)c;     Value p_63126 = c[0]; 
return ({ const Value t145306[] = {Value((Jround((num(p_63126) * 25.0)) * 100.0)), TX(1)}; call(G.dots_1192, undefined, t145306, uint32_t(2)); });
}
// hospice 42024
Value w9780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63665 = c[0]; Value i_63666 = c[1]; Value T6_63667 = c[2]; 
const Value t146649 = K2_63665; needObject(t146649); Value c2_63668 = get(t146649, NM(186), SITE(88378)); Value css12_63669 = get(t146649, NM(479), SITE(88379)); Value L5_63670 = get(t146649, NM(207), SITE(88380)); const Value t146650 = T6_63667; needObject(t146650); Value m3_63671 = get(t146650, NM(302), SITE(88381)); Value X_63672 = get(t146650, NM(481), SITE(88382)); Value y_63673 = get(t146650, NM(8), SITE(88383)); Value mat5_63674 = ({ const Value t146651[] = {K2_63665}; call(G.near2_1288, undefined, t146651, uint32_t(1)); }); double nw_63675 = (6.0 + Jmod(num(get(i_63666, NM(516), SITE(88384))), 4.0)); double nf_63676 = (2.0 + Jmod(double(i32(num(get(i_63666, NM(516), SITE(88385)))) >> (u32(2.0) & 31)), 3.0)); double w_63677 = (1.0 + (nw_63675 * 2.9)); double H0_63678 = (0.4 + (nf_63676 * 2.6)); double form2_63679 = Jmod(double(i32(num(get(i_63666, NM(516), SITE(88386)))) >> (u32(4.0) & 31)), 3.0); Value side8_63680 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_63679); Value shut3_63681 = ({ Value t146652 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t146652, Jmod(double(i32(num(get(i_63666, NM(516), SITE(88387)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t146653 = get(K2_63665, NM(190), SITE(88388)); set(c2_63668, NM(289), t146653, SITE(88389)); t146653; });
(void)({ const double t146654 = 1.0; set(c2_63668, NM(290), Value(t146654), SITE(88390)); t146654; });

(void)({ Value t146657 = ((form2_63679 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_63678)}), listed({Value((w_63677 / 2.0)), Value((H0_63678 + (w_63677 * 0.2)))}), listed({Value(w_63677), Value(H0_63678)}), listed({Value(w_63677), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_63678)}), listed({Value(w_63677), Value(H0_63678)}), listed({Value(w_63677), Value(0.0)})})); f9781(t146657, ({ const Value t146655[] = {({ Value t146656 = G.PLASTER2_1285; element(t146656, Jmod(num(get(i_63666, NM(516), SITE(88391))), 4.0)); })}; call(mat5_63674, undefined, t146655, uint32_t(1)); }), c2_63668, X_63672, m3_63671, y_63673); });
(void)({ Value t146660 = ((form2_63679 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_63678 - 0.6))}), listed({Value((w_63677 / 2.0)), Value(((H0_63678 + (w_63677 * 0.2)) + 0.5))}), listed({Value((w_63677 + 1.0)), Value((H0_63678 - 0.6))}), listed({Value((w_63677 / 2.0)), Value(((H0_63678 + (w_63677 * 0.2)) - 0.5))})}) : ((form2_63679 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_63678 - 0.2))}), listed({Value(0.6), Value((H0_63678 + 2.6))}), listed({Value(2.4), Value((H0_63678 + 4.0))}), listed({Value((w_63677 - 2.4)), Value((H0_63678 + 4.0))}), listed({Value((w_63677 - 0.6)), Value((H0_63678 + 2.6))}), listed({Value((w_63677 + 0.5)), Value((H0_63678 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_63678 - 0.2))}), listed({Value(1.6), Value((H0_63678 + 3.4))}), listed({Value((w_63677 - 1.6)), Value((H0_63678 + 3.4))}), listed({Value((w_63677 + 0.8)), Value((H0_63678 - 0.2))})}))); f9781(t146660, (less(get(K2_63665, NM(559), SITE(88392)), Value(0.3), 1) ? ({ const Value t146658[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63674, undefined, t146658, uint32_t(1)); }) : ({ const Value t146659[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_63674, undefined, t146659, uint32_t(1)); })), c2_63668, X_63672, m3_63671, y_63673); });
(void)({ Value t146662 = listed({listed({Value(w_63677), Value(0.0)}), listed({Value(w_63677), Value(3.2)}), listed({Value((w_63677 + 7.0)), Value(3.2)}), listed({Value((w_63677 + 7.0)), Value(0.0)})}); f9781(t146662, ({ const Value t146661[] = {side8_63680}; call(mat5_63674, undefined, t146661, uint32_t(1)); }), c2_63668, X_63672, m3_63671, y_63673); });
{ double f3_63688 = 0.0;
for (; (f3_63688 < nf_63676); (f3_63688 = (f3_63688 + 1.0))) {
{ double e_63689 = 0.0;
for (; (e_63689 < nw_63675); (e_63689 = (e_63689 + 1.0))) {
{
(void)({ const Value t146675 = ({ const Value t146665[] = {({ const Value t146666[] = {K2_63665, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t146667 = L5_63670; ({ const Value t146668[] = {({ const Value t146669 = T6_63667; ({ const Value t146670[] = {Value(4.0), Value(({ double t146671 = (e_63689 * 3.0); (t146671 + f3_63688); }))}; invoke(t146669, NM(61), SITE(88393), t146670, uint32_t(2)); }); }), ({ const Value t146672 = T6_63667; ({ const Value t146673[] = {Value(14.0), Value(({ double t146674 = (e_63689 * 3.0); (t146674 + f3_63688); }))}; invoke(t146672, NM(61), SITE(88394), t146673, uint32_t(2)); }); })}; invoke(t146667, NM(154), SITE(88395), t146668, uint32_t(2)); }); }))))}; call(G.lamp2_1290, undefined, t146666, uint32_t(3)); })}; call(css12_63669, undefined, t146665, uint32_t(1)); }); set(c2_63668, NM(27), t146675, SITE(88396)); t146675; });
(void)({ const Value t146676 = c2_63668; ({ const Value t146677[] = {add(X_63672, Value(((1.2 + (e_63689 * 2.9)) * num(m3_63671)))), Value((num(y_63673) - ((2.2 + (f3_63688 * 2.6)) * num(m3_63671)))), Value((1.0 * num(m3_63671))), Value((1.3 * num(m3_63671)))}; invoke(t146676, NM(46), SITE(88397), t146677, uint32_t(4)); }); });
(void)({ const Value t146679 = ({ const Value t146678[] = {shut3_63681}; call(mat5_63674, undefined, t146678, uint32_t(1)); }); set(c2_63668, NM(27), t146679, SITE(88398)); t146679; });
(void)({ const Value t146680 = c2_63668; ({ const Value t146681[] = {add(X_63672, Value(((0.75 + (e_63689 * 2.9)) * num(m3_63671)))), Value((num(y_63673) - ((2.2 + (f3_63688 * 2.6)) * num(m3_63671)))), Value((0.38 * num(m3_63671))), Value((1.3 * num(m3_63671)))}; invoke(t146680, NM(46), SITE(88399), t146681, uint32_t(4)); }); });
(void)({ const Value t146682 = c2_63668; ({ const Value t146683[] = {add(X_63672, Value(((2.27 + (e_63689 * 2.9)) * num(m3_63671)))), Value((num(y_63673) - ((2.2 + (f3_63688 * 2.6)) * num(m3_63671)))), Value((0.38 * num(m3_63671))), Value((1.3 * num(m3_63671)))}; invoke(t146682, NM(46), SITE(88400), t146683, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t146686 = ({ const Value t146684 = K2_63665; ({ const Value t146685[] = {Value(Jmin(15.0, (1.9 * num(m3_63671)))), Value(700.0)}; invoke(t146684, NM(514), SITE(88401), t146685, uint32_t(2)); }); }); set(c2_63668, NM(26), t146686, SITE(88402)); t146686; });
(void)({ const Value t146689 = (less(get(K2_63665, NM(559), SITE(88403)), Value(0.3), 1) ? ({ const Value t146687[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_63674, undefined, t146687, uint32_t(1)); }) : ({ const Value t146688[] = {((form2_63679 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_63674, undefined, t146688, uint32_t(1)); })); set(c2_63668, NM(27), t146689, SITE(88404)); t146689; });
(void)({ const Value t146690 = TX(11); set(c2_63668, NM(31), t146690, SITE(88405)); t146690; });
(void)({ const Value t146691 = c2_63668; ({ const Value t146692[] = {({ Value t146693 = listed({TX(11675), TX(11676), TX(11677), TX(11678), TX(11679)}); element(t146693, Jmod(num(get(i_63666, NM(516), SITE(88406))), 5.0)); }), add(X_63672, Value(((w_63677 / 2.0) * num(m3_63671)))), Value((num(y_63673) - (((form2_63679 == 1.0) ? (H0_63678 - 0.1) : (H0_63678 + 0.8)) * num(m3_63671))))}; invoke(t146691, NM(33), SITE(88407), t146692, uint32_t(3)); }); });
(void)({ const Value t146694 = TX(13); set(c2_63668, NM(31), t146694, SITE(88408)); t146694; });
(void)({ const Value t146696 = ({ const Value t146695[] = {G.WARM6_1283, Value((0.25 + (0.6 * num(get(L5_63670, NM(65), SITE(88409))))))}; call(css12_63669, undefined, t146695, uint32_t(2)); }); set(c2_63668, NM(27), t146696, SITE(88410)); t146696; });
(void)({ const Value t146697 = c2_63668; ({ const Value t146698[] = {add(X_63672, Value(((w_63677 + 1.0) * num(m3_63671)))), Value((num(y_63673) - (2.5 * num(m3_63671)))), Value((5.0 * num(m3_63671))), Value((1.5 * num(m3_63671)))}; invoke(t146697, NM(46), SITE(88411), t146698, uint32_t(4)); }); });
(void)({ double t146699 = (num(X_63672) - (3.0 * num(m3_63671))); f535(K2_63665, Value(t146699), y_63673, m3_63671, 8.0, get(i_63666, NM(516), SITE(88412))); });
(void)({ double t146700 = (num(X_63672) - (5.5 * num(m3_63671))); f535(K2_63665, Value(t146700), y_63673, m3_63671, 8.0, add(get(i_63666, NM(516), SITE(88413)), Value(1.0))); });
if (less(get(K2_63665, NM(559), SITE(88414)), Value(0.6), 0)) {
{
Value P15_63690 = get(get(get(get(K2_63665, NM(515), SITE(88415)), NM(104), SITE(88416)), NM(843), SITE(88417)), NM(193), SITE(88418)); Value H7_63691 = Value(function(w9783, "H7", 1, {K2_63665, i_63666}, 2));
{ double e_63693 = 0.0;
for (; (e_63693 < 5.0); (e_63693 = (e_63693 + 1.0))) {
{
Value k_63694 = ({ Value t146703 = listed({TX(1741), TX(259), TX(138), TX(187), TX(2166)}); element(t146703, Jmod(num(({ double t146702 = e_63693; add(Value(t146702), get(i_63666, NM(516), SITE(88419))); })), 5.0)); });
if (!equal(k_63694, TX(2166))) {
(void)({ const Value t146704 = K2_63665; ({ const Value t146705[] = {made(SHAPE(521), {k_63694, ({ Value t146706 = add(get(i_63666, NM(103), SITE(88420)), Value(11.0)); add(t146706, Value((e_63693 * 5.6))); }), Value((truthy(double(i32(e_63693) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P15_63690, ({ Value t146708 = ({ double t146707 = (e_63693 * 5.0); add(Value(t146707), get(i_63666, NM(516), SITE(88421))); }); Jmod(num(t146708), num(lengthOf(P15_63690, SITE(88422)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_63666, NM(522), SITE(88423))) - 3.0)), H7_63691}; invoke(t146704, NM(1604), SITE(88424), t146705, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_63695 = 0.0;
for (; (e_63695 < 6.0); (e_63695 = (e_63695 + 1.0))) {
if (({ Value t146712 = get(L5_63670, NM(577), SITE(88425)); less(t146712, Value(((-1.0) - (5.0 * num(({ const Value t146710 = T6_63667; ({ const Value t146711[] = {Value(8.0), Value(e_63695)}; invoke(t146710, NM(61), SITE(88426), t146711, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_63696 = ({ const Value t146713[] = {K2_63665, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t146714 = T6_63667; ({ const Value t146715[] = {Value(9.0), Value(e_63695)}; invoke(t146714, NM(61), SITE(88427), t146715, uint32_t(2)); }); })) * 2.0))}; call(G.loop_1291, undefined, t146713, uint32_t(5)); });
(void)({ const Value t146716 = K2_63665; ({ const Value t146717[] = {({ Value t146719 = ({ Value t146718 = add(get(i_63666, NM(103), SITE(88428)), Value(2.0)); add(t146718, Value((e_63695 * 5.0))); }); add(t146719, (truthy(double(i32(e_63695) & i32(1.0))) ? get(a2_63696, NM(7), SITE(88429)) : Value(0.0))); }), Value((num(get(i_63666, NM(522), SITE(88430))) - 4.2)), ({ Obj* t146720 = object(6); copyInto(t146720, ({ const Value t146721 = K2_63665; ({ const Value t146722[] = {({ Value t146723 = get(i_63666, NM(516), SITE(88431)); add(t146723, Value(e_63695)); })}; invoke(t146721, NM(578), SITE(88432), t146722, uint32_t(1)); }); })); t146720->put(NM(370), get(a2_63696, NM(370), SITE(88433))); t146720->put(NM(784), (truthy(double(i32(e_63695) & i32(1.0))) ? Value(((num(get(a2_63696, NM(762), SITE(88434))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t146720->put(NM(361), (truthy(double(i32(e_63695) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t146724 = listed({TX(1078), TX(1079), TX(636)}); element(t146724, Jmod(e_63695, 3.0)); }), TX(636)) ? TX(636) : TX(509)))); t146720->put(NM(84), ({ Value t146725 = listed({TX(1078), ({ 0.0; undefined; }), TX(1079)}); element(t146725, Jmod(e_63695, 3.0)); })); t146720->put(NM(297), Value(Jmod(e_63695, 3.0))); Value{t146720}; })}; invoke(t146716, NM(579), SITE(88435), t146717, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// way4 42186
Value f9803(double u2_63803, Value a0_63759, Value a1_63760, Value a2_63761) { 
return ((u2_63803 < 0.52) ? f9802(a0_63759, a1_63760, (u2_63803 / 0.52), 9.0) : f9802(a1_63760, a2_63761, ((u2_63803 - 0.52) / 0.48), 6.0));
}
// hopbarn 44127
Value w9911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64667 = c[0]; Value i_64668 = c[1]; Value T6_64669 = c[2]; 
Value P15_64670 = f419(K2_64667, T6_64669, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t149699 = T6_64669; ({ const Value t149700[] = {Value(1.0)}; invoke(t149699, NM(61), SITE(90540), t149700, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t149701 = P15_64670; ({ const Value t149702[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_1035, Value(0.0)}; invoke(t149701, NM(282), SITE(90541), t149702, uint32_t(8)); }); });
(void)({ const Value t149703 = P15_64670; ({ const Value t149704[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t149703, NM(488), SITE(90542), t149704, uint32_t(5)); }); });
(void)({ const Value t149705 = P15_64670; ({ const Value t149706[] = {({ const Value t149707 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t149708[] = {Value(function(w9912, "", 1, {}, 2))}; invoke(t149707, NM(16), SITE(90543), t149708, uint32_t(1)); }); }), get(P15_64670, NM(190), SITE(90544)), Value(0.6)}; invoke(t149705, NM(210), SITE(90545), t149706, uint32_t(3)); }); });
(void)({ const Value t149709 = P15_64670; ({ const Value t149710[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t149711 = P15_64670; ({ const Value t149712[] = {G.TILE_1035}; invoke(t149711, NM(491), SITE(90546), t149712, uint32_t(1)); }); })}; invoke(t149709, NM(487), SITE(90547), t149710, uint32_t(2)); }); });
(void)({ const Value t149713 = P15_64670; ({ const Value t149714[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t149713, NM(488), SITE(90548), t149714, uint32_t(5)); }); });
(void)({ const Value t149715 = P15_64670; ({ const Value t149716[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_64668, NM(516), SITE(90549))}; invoke(t149715, NM(495), SITE(90550), t149716, uint32_t(9)); }); });
(void)({ const Value t149717 = P15_64670; ({ const Value t149718[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_1035}; invoke(t149717, NM(494), SITE(90551), t149718, uint32_t(7)); }); });
(void)({ const Value t149719 = P15_64670; ({ const Value t149720[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_64668, NM(516), SITE(90552)), Value(2.0))}; invoke(t149719, NM(495), SITE(90553), t149720, uint32_t(9)); }); });
if ((less(get(get(K2_64667, NM(207), SITE(90554)), NM(502), SITE(90555)), Value(0.1), 1) && less(get(K2_64667, NM(559), SITE(90556)), Value(0.3), 0))) {
(void)({ const Value t149721 = P15_64670; ({ const Value t149722[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t149721, NM(488), SITE(90557), t149722, uint32_t(6)); }); });
}
(void)({ const Value t149723 = P15_64670; ({ const Value t149724[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t149723, NM(496), SITE(90558), t149724, uint32_t(5)); }); });
(void)({ const Value t149725 = P15_64670; ({ const Value t149726[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t149725, NM(490), SITE(90559), t149726, uint32_t(5)); }); });
return undefined;
}
// rhine 44975
Value w9978(const Call& c) { Globals& G = *now_; (void)c;     Value X_65180 = c[0]; Value z_65181 = c[1]; Value base11_65182 = c[2]; Value k_65183 = c[3]; Value sd_65184 = c[4]; Value w_65185 = c[5]; 
Value V5_65186 = get(G.LEVEL2_1328, NM(2926), SITE(91479)); Value B14_65187 = ({ const Value t151341[] = {w_65185, X_65180}; call(G.far3_1114, undefined, t151341, uint32_t(2)); }); Value R6_65188 = ({ const Value t151342[] = {sd_65184, add(Value(1430.0), k_65183), Value((num(X_65180) / ((num(z_65181) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151342, uint32_t(3)); }); Value q2_65189 = ({ const Value t151343[] = {sd_65184, add(Value(1440.0), k_65183), Value((num(X_65180) / ((num(z_65181) * 0.2) + 80.0)))}; call(G.noise_269, undefined, t151343, uint32_t(3)); });
if (less(z_65181, Value(62.0), 0)) {
return Value(({ double t151345 = ({ Value t151344 = add(V5_65186, Value(2.0)); Jmax(num(t151344), (num(base11_65182) - 6.5)); }); (t151345 + (0.5 * num(q2_65189))); }));
}
if (less(z_65181, Value(80.0), 0)) {
return ({ Value t151346 = add(V5_65186, Value(2.0)); add(t151346, Value((0.5 * num(q2_65189)))); });
}
if ((less(z_65181, Value(262.0), 0) && less(z_65181, B14_65187, 0))) {
return Value((num(V5_65186) - 4.0));
}
if (less(z_65181, Value(400.0), 0)) {
return ({ Value t151347 = add(V5_65186, Value(4.0)); add(t151347, Value((1.5 * num(q2_65189)))); });
}
if (less(z_65181, Value(700.0), 0)) {
return ({ Value t151348 = add(V5_65186, Value(9.0)); add(t151348, Value((2.0 * num(q2_65189)))); });
}
Value hill2_65190 = ({ const Value t151349[] = {sd_65184, Value(1462.0), Value((num(X_65180) / 1500.0))}; call(G.noise_269, undefined, t151349, uint32_t(3)); });
if (less(z_65181, Value(1200.0), 0)) {
return ({ Value t151351 = ({ Value t151350 = add(V5_65186, Value(118.0)); add(t151350, Value((46.0 * num(add(R6_65188, Value((num(hill2_65190) * 0.6))))))); }); add(t151351, Value((14.0 * num(q2_65189)))); });
}
if (less(z_65181, Value(2400.0), 0)) {
return ({ Value t151353 = ({ Value t151352 = add(V5_65186, Value(206.0)); add(t151352, Value((34.0 * num(R6_65188)))); }); add(t151353, Value((9.0 * num(q2_65189)))); });
}
return ({ Value t151355 = ({ Value t151354 = add(V5_65186, Value(300.0)); add(t151354, Value((40.0 * num(R6_65188)))); }); add(t151355, Value((9.0 * num(q2_65189)))); });
}
// function 47482
Value w10169(const Call& c) { (void)c;     Value p_66168 = c[0]; 
return add(({ const Value t153639 = ({ const Value t153637 = Value((std::floor((num(p_66168) * 100.0)) / 100.0)); ({ const Value t153638[] = {Value(2.0)}; invoke(t153637, NM(437), SITE(92934), t153638, uint32_t(1)); }); }); ({ const Value t153640[] = {TX(2884), TX(1)}; invoke(t153639, NM(1662), SITE(92935), t153640, uint32_t(2)); }); }), TX(14));
}
// kitOf3 48297
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value land3_66196 = c[0]; Value type_66197 = c[1]; 
return ({ const Value t153664 = ({ const Value t153663 = ({ const bool t153661 = equal(get(land3_66196, NM(80), SITE(92956)), TX(56)); !t153661 ? Value(t153661) : element(G.ALPS_1431, type_66197); }); truthy(t153663) ? t153663 : ({ Value t153662 = G.LAND_1432; element(t153662, get(land3_66196, NM(80), SITE(92957))); }); }); truthy(t153664) ? t153664 : TX(1118); });
}
// secs 50272
Value w10378(const Call& c) { Globals& G = *now_; (void)c;     Value m3_67138 = c[0]; Value a2_67139 = c[1]; Value top3_67140 = c[2]; Value fast_67141 = c[3]; 
return Value(({ double t155331 = ((2.19 * num(m3_67138)) / num(top3_67140)); double t155332 = std::sqrt(((7.52 * num(m3_67138)) / num(a2_67139))); double t155333 = Jcbrt((({ double t155328 = (52.5 * num(m3_67138)); (t155328 / G.G3_1609); }) / num(fast_67141))); Jmax(Jmax(Jmax(Jmax(0.3, t155331), t155332), t155333), std::sqrt(std::sqrt(({ double t155330 = (({ double t155329 = (840.0 * num(m3_67138)); (t155329 / G.G3_1609); }) / num(fast_67141)); (t155330 / G.SOFT2_1614); })))); }));
}
// songthaew 50613
Value w10404(const Call& c) { (void)c;      
return ({ const Value t155426 = listed({listed({Value((-2.28)), Value((-50.0)), Value(1.0)}), listed({Value((-1.82)), Value(50.0), Value(2.0)}), listed({Value((-1.3)), Value((-50.0)), Value(3.0)}), listed({Value((-0.88)), Value(50.0), Value(4.0)})}); ({ const Value t155427[] = {Value(function(w10405, "", 1, {}, 2))}; invoke(t155426, NM(16), SITE(94146), t155427, uint32_t(1)); }); });
}
// function 52483
Value w10562(const Call& c) { (void)c;   const double mid6_67738 = num(c.fn->held_()[0]);  Value t_67760 = c[0]; 
return ({ Obj* t156877 = object(2); copyInto(t156877, t_67760); t156877->put(NM(488), ({ Obj* t156878 = object(3); copyInto(t156878, get(t_67760, NM(488), SITE(95474))); t156878->put(NM(7), Value(((2.0 * mid6_67738) - num(get(get(t_67760, NM(488), SITE(95475)), NM(7), SITE(95476)))))); t156878->put(NM(103), Value((-num(get(get(t_67760, NM(488), SITE(95477)), NM(103), SITE(95478)))))); Value{t156878}; })); Value{t156877}; });
}
// rate 53304
Value w10635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68125 = c[0]; 
return Value(({ double t157809 = ({ double t157807 = (1.25 * num(get(self, NM(183), SITE(96524)))); (t157807 * (truthy(get(o_68125, NM(850), SITE(96525))) ? 0.78 : 1.0)); }); Jmin(t157809, num(({ const Value t157808[] = {o_68125}; call(G.slide_1809, undefined, t157808, uint32_t(1)); }))); }));
}
// hold 54899
Value w10762(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68954 = c[0]; Value gap3_68955 = c[1]; Value need3_68956 = c[2]; 
Value T6_68957 = get(self, NM(807), SITE(98898)); double u_68958 = ({ Value t160172 = get(o_68954, NM(296), SITE(98899)); (num(t160172) - num(get(T6_68957, NM(296), SITE(98900)))); }); double miss_68959 = Jmax(0.0, (num(need3_68956) - num(get(o_68954, NM(81), SITE(98901)))));
if (((equal(get(o_68954, NM(3009), SITE(98902)), Value(2.0)) && less(get(o_68954, NM(296), SITE(98903)), Value(4.0), 1)) && ({ double t160175 = (num(gap3_68955) / Jmax(0.5, u_68958)); less(Value(t160175), add(({ const Value t160173 = self; ({ const Value t160174[] = {o_68954, Value(miss_68959)}; invoke(t160173, NM(2758), SITE(98904), t160174, uint32_t(2)); }); }), Value(1.6)), 1); }))) {
return undefined;
}
(void)({ const Value t160176 = get(o_68954, NM(1145), SITE(98905)); set(o_68954, NM(2222), t160176, SITE(98906)); t160176; });
(void)({ const double t160177 = 0.2; set(o_68954, NM(3007), Value(t160177), SITE(98907)); t160177; });
(void)({ const bool t160178 = false; set(o_68954, NM(1233), Value(t160178), SITE(98908)); t160178; });
return undefined;
}
// pick 55148
Value w10785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_69024 = c[0]; 
Value e_69025 = ({ const Value t160373 = self; ({ const Value t160374[] = {p_69024}; invoke(t160373, NM(3092), SITE(99117), t160374, uint32_t(1)); }); });
if (truthy(({ const bool t160375 = equal(element(e_69025, 0.0), TX(766)); !t160375 ? Value(t160375) : get(get(self, NM(807), SITE(99118)), NM(846), SITE(99119)); }))) {
(void)(e_69025 = ({ Arr* t160376 = array(2); t160376->push(element(({ const Value t160377[] = {({ const Value t160378 = get(get(get(self, NM(807), SITE(99120)), NM(846), SITE(99121)), NM(1516), SITE(99122)); ({ const Value t160379[] = {Value(function(w10786, "", 1, {self}, 2))}; invoke(t160378, NM(70), SITE(99123), t160379, uint32_t(1)); }); }), ({ const Value t160380 = self; invoke(t160380, NM(1391), SITE(99124), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t160377, uint32_t(2)); }), 0.0)); spread(t160376, ({ const Value t160381 = e_69025; ({ const Value t160382[] = {Value(1.0)}; invoke(t160381, NM(74), SITE(99125), t160382, uint32_t(1)); }); })); Value{t160376}; }));
}
return (truthy(({ const bool t160389 = equal(Value(kindOf(element(e_69025, 0.0))), TX(1963)); t160389 ? Value(t160389) : ({ const Value t160388[] = {element(e_69025, 0.0)}; call(G.isCar_1686, undefined, t160388, uint32_t(1)); }); })) ? e_69025 : ({ Arr* t160383 = array(2); t160383->push(({ const Value t160385 = ({ Value t160384 = G.STAND_1722; element(t160384, element(e_69025, 0.0)); }); truthy(t160385) ? t160385 : TX(139); })); spread(t160383, ({ const Value t160386 = e_69025; ({ const Value t160387[] = {Value(1.0)}; invoke(t160386, NM(74), SITE(99126), t160387, uint32_t(1)); }); })); Value{t160383}; }));
}
// function 57027
Value w10907(const Call& c) { (void)c;   const Value k_69711 = c.fn->held_()[0];  Value v_69727 = c[0]; Value i_69728 = c[1]; 
return Value((num(v_69727) / num(element(get(k_69711, NM(168), SITE(101819)), i_69728))));
}
// marks 57043
Value w10912(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69743 = c[0]; 
return ({ const Value t162664 = self; ({ const Value t162665[] = {get(self, NM(1424), SITE(101820)), j_69743, Value(function(w10913, "", 0, {j_69743, self}, 2)), Value(160.0)}; invoke(t162664, NM(400), SITE(101821), t162665, uint32_t(4)); }); });
}
// call 57442
Value w10997(const Call& c) { Globals& G = *now_; (void)c;     Value t_70196 = c[0]; 
return made(SHAPE(1710), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t163482[] = {Value(0.0), ({ const Value t163483[] = {Value((num(t_70196) * 1.3))}; call(G.sin4_1932, undefined, t163483, uint32_t(1)); })}; call(G.max4_1935, undefined, t163482, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t163484[] = {Value((num(t_70196) * 0.6))}; call(G.sin4_1932, undefined, t163484, uint32_t(1)); })))), Value(0.03)});
}
// backache 57478
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value t_70219 = c[0]; 
Value a2_70220 = ({ const Value t163529[] = {t_70219, Value(0.1), Value(0.8)}; call(G.ease3_1942, undefined, t163529, uint32_t(3)); });
return made(SHAPE(1712), {Value((num(({ const Value t163530[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t163531[] = {Value((num(t_70219) * 1.4))}; call(G.sin4_1932, undefined, t163531, uint32_t(1)); })))))}; call(G.mix6_1941, undefined, t163530, uint32_t(3)); })) * num(a2_70220))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// read 57585
Value w11073(const Call& c) { Globals& G = *now_; (void)c;     Value t_70290 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t163649[] = {Value((num(t_70290) * 0.7))}; call(G.sin4_1932, undefined, t163649, uint32_t(1)); })))))});
}
// downdog 57604
Value w11086(const Call& c) { (void)c;      
return made(SHAPE(1716), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// sitAt 58745
Value w11130(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70414 = c[0]; 
return ({ const Value t163865 = q2_70414; Value t163864 = get(t163865, NM(81), SITE(102163)); if (t163864.none()) { t163864 = ({ Value t163874 = ({ const Value t163866[] = {Value(({ Value t163867 = element(get(q2_70414, NM(246), SITE(102165)), 1.0); (num(t163867) - num(element(get(q2_70414, NM(249), SITE(102166)), 1.0))); })), Value(({ Value t163868 = element(get(q2_70414, NM(249), SITE(102167)), 0.0); (num(t163868) - num(element(get(q2_70414, NM(246), SITE(102168)), 0.0))); }))}; call(G.atan2_1960, undefined, t163866, uint32_t(2)); }); add(t163874, Value(std::asin(num(({ const Value t163869[] = {Value(({ double t163873 = (num(element(get(q2_70414, NM(249), SITE(102169)), 1.0)) - 0.17); (t163873 / num(({ const Value t163870[] = {Value(({ Value t163871 = element(get(q2_70414, NM(249), SITE(102170)), 0.0); (num(t163871) - num(element(get(q2_70414, NM(246), SITE(102171)), 0.0))); })), Value(({ Value t163872 = element(get(q2_70414, NM(246), SITE(102172)), 1.0); (num(t163872) - num(element(get(q2_70414, NM(249), SITE(102173)), 1.0))); }))}; call(G.hypot3_1961, undefined, t163870, uint32_t(2)); }))); }))}; call(G.clamp4_264, undefined, t163869, uint32_t(1)); }))))); }); set(t163865, NM(81), t163864, SITE(102164)); } t163864; });
}
// function 61765
Value w11198(const Call& c) { (void)c;     Value a2_70668 = c[0]; 
return get(a2_70668, NM(1193), SITE(102400));
}
// step 61767
Value w11199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_70669 = c[0]; 
Value D11_70670 = get(get(self, NM(124), SITE(102401)), NM(1084), SITE(102402)); Value near14_70671 = (truthy(get(get(self, NM(1093), SITE(102409)), NM(1135), SITE(102410))) ? ({ const Value t164290 = ({ const Value t164289 = get(self, NM(1093), SITE(102403)); invoke(t164289, NM(292), SITE(102404), nullptr, uint32_t(0)); }); ({ const Value t164291[] = {Value(function(w11200, "", 1, {}, 2))}; invoke(t164290, NM(73), SITE(102405), t164291, uint32_t(1)); }); }) : ({ const Value t164293 = ({ const Value t164292 = get(self, NM(1093), SITE(102406)); invoke(t164292, NM(292), SITE(102407), nullptr, uint32_t(0)); }); ({ const Value t164294[] = {Value(function(w11201, "", 1, {D11_70670}, 2))}; invoke(t164293, NM(73), SITE(102408), t164294, uint32_t(1)); }); }));
(void)({ const Value t164297 = ({ const Value t164295[] = {({ Value t164296 = get(self, NM(137), SITE(102411)); add(t164296, Value((truthy(near14_70671) ? (num(dt_70669) / 0.45) : ((-num(dt_70669)) / 0.7)))); })}; call(G.clamp7_2078, undefined, t164295, uint32_t(1)); }); set(self, NM(137), t164297, SITE(102412)); t164297; });
(void)({ const Value t164300 = ({ const Value t164298 = get(self, NM(779), SITE(102413)); ({ const Value t164299[] = {Value(function(w11202, "", 1, {}, 2))}; invoke(t164298, NM(70), SITE(102414), t164299, uint32_t(1)); }); }); set(self, NM(779), t164300, SITE(102415)); t164300; });
if (truthy(({ Value t164302; t164302 = ({ const Value t164303 = get(self, NM(3137), SITE(102416)); if (t164303.none()) goto L164301; get(t164303, NM(1144), SITE(102417)); }); L164301: t164302; }))) {
(void)({ const Value t164304 = null; set(self, NM(3137), t164304, SITE(102418)); t164304; });
}
(void)({ const Value t164307 = ({ const Value t164305 = get(self, NM(1174), SITE(102419)); ({ const Value t164306[] = {Value(function(w11203, "", 1, {}, 2))}; invoke(t164305, NM(16), SITE(102420), t164306, uint32_t(1)); }); }); set(self, NM(1174), t164307, SITE(102421)); t164307; });
(void)({ const Value t164310 = ({ const Value t164308[] = {Value(0.0), Value((num(({ const Value t164309 = get(self, NM(3138), SITE(102422)); truthy(t164309) ? t164309 : Value(0.0); })) - num(dt_70669)))}; call(G.max7_2072, undefined, t164308, uint32_t(2)); }); set(self, NM(3138), t164310, SITE(102423)); t164310; });
return undefined;
}
// loop 70277
Value w11575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_72032 = c[0]; Value a2_72033 = c[1]; Value t170175 = c[2]; if (t170175.undef()) t170175 = Value((-16.0)); Value dB_72034 = t170175; 
Value q2_72035 = made(SHAPE(1791), {k_72032, dB_72034, a2_72033, self});
(void)({ const Value t170176 = get(get(self, NM(1093), SITE(106800)), NM(3163), SITE(106801)); ({ const Value t170177[] = {q2_72035}; invoke(t170176, NM(307), SITE(106802), t170177, uint32_t(1)); }); });
return Value(function(w11576, "", 0, {q2_72035, self}, 2));
}
// packets 70965
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72442 = c[0]; Value a2_72443 = c[1]; Value x_72444 = c[2]; Value y_72445 = c[3]; Value m3_72446 = c[4]; Value t_72447 = c[5]; Value line10_72448 = c[6]; 
Value P15_72449 = ({ const Value t171299[] = {K2_72442, a2_72443, x_72444, y_72445, m3_72446, line10_72448}; call(G.pen2_2236, undefined, t171299, uint32_t(6)); });
(void)({ const Value t171300 = P15_72449; ({ const Value t171301[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t171302[] = {TX(655)}; call(t_72447, undefined, t171302, uint32_t(1)); })}; invoke(t171300, NM(488), SITE(107862), t171301, uint32_t(5)); }); });
for (Walk t171303(listed({listed({Value((-0.16)), TX(1700), Value(0.12)}), listed({Value((-0.03)), TX(1726), Value(0.16)}), listed({Value(0.09), TX(11968), Value(0.1)})})); t171303.next();) { const Value t171304 = listOf(t171303.now()); Value u_72450 = element(t171304, 0.0); Value q2_72451 = element(t171304, 1.0); Value h4_72452 = element(t171304, 2.0);
{
(void)({ const Value t171305 = P15_72449; ({ const Value t171306[] = {listed({listed({u_72450, Value(0.025)}), listed({add(u_72450, Value(0.1)), Value(0.025)}), listed({add(u_72450, Value(0.09)), h4_72452}), listed({add(u_72450, Value(0.01)), h4_72452})}), ({ const Value t171307[] = {q2_72451}; call(t_72447, undefined, t171307, uint32_t(1)); })}; invoke(t171305, NM(509), SITE(107863), t171306, uint32_t(2)); }); });
(void)({ const Value t171308 = P15_72449; ({ const Value t171309[] = {listed({listed({add(u_72450, Value(0.05)), h4_72452}), listed({add(u_72450, Value(0.06)), add(h4_72452, Value(0.07))})}), ({ const Value t171310[] = {TX(802)}; call(t_72447, undefined, t171310, uint32_t(1)); }), Value(0.012)}; invoke(t171308, NM(49), SITE(107864), t171309, uint32_t(3)); }); });
}
}
return undefined;
}
// gasflask 70984
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72462 = c[0]; Value a2_72463 = c[1]; Value x_72464 = c[2]; Value y_72465 = c[3]; Value m3_72466 = c[4]; Value t_72467 = c[5]; Value line10_72468 = c[6]; 
Value P15_72469 = ({ const Value t171333[] = {K2_72462, a2_72463, x_72464, y_72465, m3_72466, line10_72468}; call(G.pen2_2236, undefined, t171333, uint32_t(6)); });
(void)({ const Value t171334 = P15_72469; ({ const Value t171335[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t171336[] = {({ const Value t171337 = get(a2_72463, NM(792), SITE(107873)); truthy(t171337) ? t171337 : TX(11974); })}; call(t_72467, undefined, t171336, uint32_t(1)); })}; invoke(t171334, NM(509), SITE(107874), t171335, uint32_t(2)); }); });
(void)({ const Value t171338 = P15_72469; ({ const Value t171339[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t171340[] = {TX(11975)}; call(t_72467, undefined, t171340, uint32_t(1)); })}; invoke(t171338, NM(488), SITE(107875), t171339, uint32_t(5)); }); });
(void)({ const Value t171341 = P15_72469; ({ const Value t171342[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t171343[] = {TX(11976)}; call(t_72467, undefined, t171343, uint32_t(1)); }), Value(0.07)}; invoke(t171341, NM(49), SITE(107876), t171342, uint32_t(3)); }); });
return undefined;
}
// fight 71247
Value w11738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72828 = c[0]; Value a2_72829 = c[1]; Value x_72830 = c[2]; Value y_72831 = c[3]; Value m3_72832 = c[4]; Value t_72833 = c[5]; 
Value P15_72834 = ({ const Value t171826[] = {K2_72828, a2_72829, x_72830, y_72831, m3_72832}; call(G.pen2_2236, undefined, t171826, uint32_t(5)); });
(void)({ const Value t171827 = get(K2_72828, NM(186), SITE(108106)); invoke(t171827, NM(35), SITE(108107), nullptr, uint32_t(0)); });
{ double i_72835 = 0.0;
for (; (i_72835 < 6.0); (i_72835 = (i_72835 + 1.0))) {
{
(void)({ const double t171829 = 0.3; set(get(K2_72828, NM(186), SITE(108108)), NM(30), Value(t171829), SITE(108109)); t171829; });
(void)({ const Value t171830 = P15_72834; ({ const Value t171831[] = {Value((0.5 * std::sin(({ double t171832 = (num(get(K2_72828, NM(507), SITE(108110))) * 6.0); (t171832 + (i_72835 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t171833 = (num(get(K2_72828, NM(507), SITE(108111))) * 7.0); (t171833 + i_72835); }))))), Value(0.16), ({ const Value t171834[] = {TX(12007)}; call(t_72833, undefined, t171834, uint32_t(1)); }), Value(false)}; invoke(t171830, NM(349), SITE(108112), t171831, uint32_t(5)); }); });
}
} }
(void)({ const Value t171835 = get(K2_72828, NM(186), SITE(108113)); invoke(t171835, NM(40), SITE(108114), nullptr, uint32_t(0)); });
return undefined;
}
// kite 71294
Value w11744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72875 = c[0]; Value a2_72876 = c[1]; Value x_72877 = c[2]; Value y_72878 = c[3]; Value m3_72879 = c[4]; Value t_72880 = c[5]; Value line10_72881 = c[6]; 
Value P15_72882 = ({ const Value t171898[] = {K2_72875, a2_72876, x_72877, y_72878, m3_72879, line10_72881}; call(G.pen2_2236, undefined, t171898, uint32_t(6)); }); double s2_72883 = std::sin((num(get(K2_72875, NM(507), SITE(108156))) * 1.4)); double X_72884 = (2.6 + (0.5 * s2_72883)); double Y_72885 = (4.2 + (0.3 * std::cos((num(get(K2_72875, NM(507), SITE(108157))) * 1.9))));
(void)({ const Value t171899 = P15_72882; ({ const Value t171900[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_72884), Value(Y_72885)})}), ({ const Value t171901 = K2_72875; ({ const Value t171902[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t171901, NM(479), SITE(108158), t171902, uint32_t(2)); }); }), Value(0.008)}; invoke(t171899, NM(49), SITE(108159), t171900, uint32_t(3)); }); });
(void)({ const Value t171903 = P15_72882; ({ const Value t171904[] = {listed({listed({Value(X_72884), Value((Y_72885 + 0.45))}), listed({Value((X_72884 + 0.3)), Value(Y_72885)}), listed({Value(X_72884), Value((Y_72885 - 0.5))}), listed({Value((X_72884 - 0.3)), Value(Y_72885)})}), ({ const Value t171905[] = {TX(1288)}; call(t_72880, undefined, t171905, uint32_t(1)); })}; invoke(t171903, NM(509), SITE(108160), t171904, uint32_t(2)); }); });
(void)({ const Value t171906 = P15_72882; ({ const Value t171907[] = {listed({listed({Value(X_72884), Value((Y_72885 - 0.5))}), listed({Value(((X_72884 - 0.25) + (0.1 * s2_72883))), Value((Y_72885 - 0.95))}), listed({Value((X_72884 - 0.1)), Value((Y_72885 - 1.4))})}), ({ const Value t171908[] = {TX(850)}; call(t_72880, undefined, t171908, uint32_t(1)); })}; invoke(t171906, NM(49), SITE(108161), t171907, uint32_t(2)); }); });
return undefined;
}
// jet 71727
Value w11769(const Call& c) { (void)c;     Value c2_73026 = c[0]; Value x_73027 = c[1]; Value y_73028 = c[2]; Value m3_73029 = c[3]; Value d_73030 = c[4]; Value o_73031 = c[5]; 
double k_73032 = Jmax(num(m3_73029), 0.55);
(void)({ const Value t172503 = c2_73026; invoke(t172503, NM(35), SITE(108625), nullptr, uint32_t(0)); });
(void)({ const Value t172504 = c2_73026; ({ const Value t172505[] = {x_73027, y_73028}; invoke(t172504, NM(187), SITE(108626), t172505, uint32_t(2)); }); });
(void)({ const Value t172506 = c2_73026; ({ const Value t172507[] = {Value((num(d_73030) * k_73032)), Value(k_73032)}; invoke(t172506, NM(188), SITE(108627), t172507, uint32_t(2)); }); });
(void)({ const Value t172510 = ({ const Value t172508 = o_73031; ({ const Value t172509[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t172508, NM(178), SITE(108628), t172509, uint32_t(1)); }); }); set(c2_73026, NM(27), t172510, SITE(108629)); t172510; });
(void)({ const Value t172511 = c2_73026; invoke(t172511, NM(119), SITE(108630), nullptr, uint32_t(0)); });
(void)({ const Value t172512 = c2_73026; ({ const Value t172513[] = {Value(8.0), Value(0.0)}; invoke(t172512, NM(326), SITE(108631), t172513, uint32_t(2)); }); });
(void)({ const Value t172514 = c2_73026; ({ const Value t172515[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t172514, NM(327), SITE(108632), t172515, uint32_t(4)); }); });
(void)({ const Value t172516 = c2_73026; ({ const Value t172517[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t172516, NM(327), SITE(108633), t172517, uint32_t(4)); }); });
(void)({ const Value t172518 = c2_73026; ({ const Value t172519[] = {Value((-3.6)), Value((-0.8))}; invoke(t172518, NM(276), SITE(108634), t172519, uint32_t(2)); }); });
(void)({ const Value t172520 = c2_73026; ({ const Value t172521[] = {Value((-5.9)), Value((-3.1))}; invoke(t172520, NM(276), SITE(108635), t172521, uint32_t(2)); }); });
(void)({ const Value t172522 = c2_73026; ({ const Value t172523[] = {Value((-7.2)), Value((-3.1))}; invoke(t172522, NM(276), SITE(108636), t172523, uint32_t(2)); }); });
(void)({ const Value t172524 = c2_73026; ({ const Value t172525[] = {Value((-6.6)), Value((-0.6))}; invoke(t172524, NM(276), SITE(108637), t172525, uint32_t(2)); }); });
(void)({ const Value t172526 = c2_73026; ({ const Value t172527[] = {Value((-7.4)), Value((-0.5))}; invoke(t172526, NM(276), SITE(108638), t172527, uint32_t(2)); }); });
(void)({ const Value t172528 = c2_73026; ({ const Value t172529[] = {Value((-7.4)), Value(0.4)}; invoke(t172528, NM(276), SITE(108639), t172529, uint32_t(2)); }); });
(void)({ const Value t172530 = c2_73026; ({ const Value t172531[] = {Value((-1.0)), Value(0.9)}; invoke(t172530, NM(276), SITE(108640), t172531, uint32_t(2)); }); });
(void)({ const Value t172532 = c2_73026; ({ const Value t172533[] = {Value(2.6), Value(0.85)}; invoke(t172532, NM(276), SITE(108641), t172533, uint32_t(2)); }); });
(void)({ const Value t172534 = c2_73026; ({ const Value t172535[] = {Value(3.1), Value(0.4)}; invoke(t172534, NM(276), SITE(108642), t172535, uint32_t(2)); }); });
(void)({ const Value t172536 = c2_73026; invoke(t172536, NM(277), SITE(108643), nullptr, uint32_t(0)); });
(void)({ const Value t172537 = c2_73026; invoke(t172537, NM(204), SITE(108644), nullptr, uint32_t(0)); });
(void)({ const Value t172540 = ({ const Value t172538 = o_73031; ({ const Value t172539[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t172538, NM(178), SITE(108645), t172539, uint32_t(1)); }); }); set(c2_73026, NM(27), t172540, SITE(108646)); t172540; });
(void)({ const Value t172541 = c2_73026; invoke(t172541, NM(119), SITE(108647), nullptr, uint32_t(0)); });
(void)({ const Value t172542 = c2_73026; ({ const Value t172543[] = {Value(4.5), Value((-0.68))}; invoke(t172542, NM(326), SITE(108648), t172543, uint32_t(2)); }); });
(void)({ const Value t172544 = c2_73026; ({ const Value t172545[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t172544, NM(327), SITE(108649), t172545, uint32_t(4)); }); });
(void)({ const Value t172546 = c2_73026; invoke(t172546, NM(277), SITE(108650), nullptr, uint32_t(0)); });
(void)({ const Value t172547 = c2_73026; invoke(t172547, NM(204), SITE(108651), nullptr, uint32_t(0)); });
(void)({ const Value t172548 = c2_73026; invoke(t172548, NM(119), SITE(108652), nullptr, uint32_t(0)); });
(void)({ const Value t172549 = c2_73026; ({ const Value t172550[] = {Value(1.4), Value(0.1)}; invoke(t172549, NM(326), SITE(108653), t172550, uint32_t(2)); }); });
(void)({ const Value t172551 = c2_73026; ({ const Value t172552[] = {Value((-3.6)), Value(0.28)}; invoke(t172551, NM(276), SITE(108654), t172552, uint32_t(2)); }); });
(void)({ const Value t172553 = c2_73026; ({ const Value t172554[] = {Value((-3.8)), Value(0.1)}; invoke(t172553, NM(276), SITE(108655), t172554, uint32_t(2)); }); });
(void)({ const Value t172555 = c2_73026; invoke(t172555, NM(277), SITE(108656), nullptr, uint32_t(0)); });
(void)({ const Value t172556 = c2_73026; invoke(t172556, NM(204), SITE(108657), nullptr, uint32_t(0)); });
(void)({ const Value t172557 = c2_73026; invoke(t172557, NM(40), SITE(108658), nullptr, uint32_t(0)); });
return undefined;
}
// Pen 72923
Value w11826(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_2429;
}
// hubclock 72953
Value w11856(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_2477;
}
// wo 73054
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value x_73288 = c[0]; Value y_73289 = c[1]; 
return ({ const Value t172983[] = {G.G8_2281, x_73288, y_73289}; call(G.read3_2287, undefined, t172983, uint32_t(3)); });
}
// frac 73544
Value w11926(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73683 = c[0]; Value seed2_73684 = c[1]; Value ph_73685 = c[2]; 
Value r4_73686 = ({ const Value t173597[] = {seed2_73684, Value(25.0)}; call(G.dice3_2294, undefined, t173597, uint32_t(2)); }); Value s2_73687 = ({ const Value t173598[] = {Value(0.0), Value(9.0)}; call(r4_73686, undefined, t173598, uint32_t(2)); }); Value s22_73688 = ({ const Value t173599[] = {Value(0.0), Value(9.0)}; call(r4_73686, undefined, t173599, uint32_t(2)); }); Value lean6_73689 = ({ const Value t173600[] = {Value(0.25), Value(0.6)}; call(r4_73686, undefined, t173600, uint32_t(2)); });
return Value(function(w11927, "", 2, {lean6_73689, s2_73687, ph_73685, s22_73688, W9_73683}, 2));
}
// function 74242
Value w11967(const Call& c) { (void)c;     Value a2_73939 = c[0]; Value q2_73940 = c[1]; 
return Value(double(i32(num(({ double t173917 = (num(a2_73939) * 31.0); add(Value(t173917), ({ const Value t173915 = q2_73940; ({ const Value t173916[] = {Value(0.0)}; invoke(t173915, NM(738), SITE(109178), t173916, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// dry 75779
Value w12045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_74389 = get(self, NM(1294), SITE(110818));
return Value((!truthy(o_74389) || !(((((less(get(o_74389, NM(542), SITE(110819)), Value(0.02), 1) || less(get(o_74389, NM(729), SITE(110820)), Value(0.05), 1)) || less(get(o_74389, NM(1393), SITE(110821)), Value(0.02), 1)) || less(get(o_74389, NM(3189), SITE(110822)), Value(0.02), 1)) || less(get(o_74389, NM(1376), SITE(110823)), Value(0.02), 1)) || less(get(o_74389, NM(1286), SITE(110824)), Value(0.1), 1))));
}
// rainAt 77025
Value w12146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74897 = c[0]; Value t_74898 = c[1]; 
Value W9_74899 = get(self, NM(1013), SITE(112101)); double n3_74900 = Jround((num(X_74897) / 400.0)); Value m3_74901 = ({ const Value t177210 = self; Value t177209 = get(t177210, NM(57), SITE(112102)); if (!truthy(t177209)) { t177209 = construct(global(NM(653), SITE(112104)), nullptr, uint32_t(0)); set(t177210, NM(57), t177209, SITE(112103)); } t177209; }); Value v_74902 = ({ const Value t177211 = m3_74901; ({ const Value t177212[] = {Value(n3_74900)}; invoke(t177211, NM(75), SITE(112105), t177212, uint32_t(1)); }); });
if (truthy(({ const Value t177214 = v_74902; !truthy(t177214) ? t177214 : Value((({ Value t177213 = get(self, NM(507), SITE(112106)); (num(t177213) - num(element(v_74902, 2.0))); }) < 3.0)); }))) {
return v_74902;
}
Value o_74903 = ({ const Value t177215 = get(self, NM(4), SITE(112107)); ({ const Value t177216[] = {Value((n3_74900 * 400.0)), t_74898}; invoke(t177215, NM(81), SITE(112108), t177216, uint32_t(2)); }); });
if (less(get(m3_74901, NM(111), SITE(112109)), Value(160.0), 1)) {
(void)({ const Value t177217 = m3_74901; invoke(t177217, NM(478), SITE(112110), nullptr, uint32_t(0)); });
}
Value r4_74904 = listed({(((({ Value t177218 = get(o_74903, NM(733), SITE(112113)); !equal(t177218, ({ 0.0; undefined; })); }) && equal(get(W9_74899, NM(219), SITE(112114)), TX(3549))) && less(get(W9_74899, NM(125), SITE(112115)), Value(1.0), 3)) ? get(o_74903, NM(733), SITE(112111)) : get(o_74903, NM(542), SITE(112112))), get(o_74903, NM(551), SITE(112116)), get(self, NM(507), SITE(112117))});
(void)({ const Value t177219 = m3_74901; ({ const Value t177220[] = {Value(n3_74900), r4_74904}; invoke(t177219, NM(76), SITE(112118), t177220, uint32_t(2)); }); });
return r4_74904;
}
// at 77895
Value w12207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75743 = c[0]; Value Y_75744 = c[1]; Value f3_75745 = c[2]; Value t178629 = c[3]; if (t178629.undef()) t178629 = Value(object()); Value o_75746 = t178629; 
Value x_75747 = get(self, NM(7), SITE(113326));
(void)({ const Value t178630 = x_75747; invoke(t178630, NM(35), SITE(113327), nullptr, uint32_t(0)); });
(void)({ const Value t178631 = x_75747; ({ const Value t178632[] = {X_75743, Y_75744}; invoke(t178631, NM(187), SITE(113328), t178632, uint32_t(2)); }); });
(void)({ const Value t178633 = x_75747; ({ const Value t178634[] = {Value(({ double t178638 = ({ Value t178636 = get(self, NM(152), SITE(113329)); (num(t178636) * num(({ const Value t178635 = get(o_75746, NM(370), SITE(113330)); truthy(t178635) ? t178635 : Value(1.0); }))); }); (t178638 * num(({ const Value t178637 = get(o_75746, NM(103), SITE(113331)); truthy(t178637) ? t178637 : Value(1.0); }))); })), Value(({ double t178640 = (-num(get(self, NM(152), SITE(113332)))); (t178640 * num(({ const Value t178639 = get(o_75746, NM(103), SITE(113333)); truthy(t178639) ? t178639 : Value(1.0); }))); }))}; invoke(t178633, NM(188), SITE(113334), t178634, uint32_t(2)); }); });
if (truthy(get(o_75746, NM(894), SITE(113335)))) {
(void)({ const Value t178641 = x_75747; ({ const Value t178642[] = {get(o_75746, NM(894), SITE(113336))}; invoke(t178641, NM(279), SITE(113337), t178642, uint32_t(1)); }); });
}
Value was_75748 = get(self, NM(152), SITE(113338));
if (truthy(get(o_75746, NM(103), SITE(113339)))) {
(void)({ const Value t178643 = self; const Value t178645 = get(t178643, NM(152), SITE(113340)); const double t178646 = (num(t178645) * num(get(o_75746, NM(103), SITE(113341)))); set(t178643, NM(152), Value(t178646), SITE(113342)); t178646; });
}
(void)({ const Value t178648 = ({ const Value t178647 = TX(225); set(x_75747, NM(325), t178647, SITE(113343)); t178647; }); set(x_75747, NM(303), t178648, SITE(113344)); t178648; });
(void)({ const Value t178649[] = {self}; call(f3_75745, undefined, t178649, uint32_t(1)); });
(void)({ const Value t178650 = was_75748; set(self, NM(152), t178650, SITE(113345)); t178650; });
(void)({ const Value t178651 = x_75747; invoke(t178651, NM(40), SITE(113346), nullptr, uint32_t(0)); });
return undefined;
}
// wheel4 78062
Value w12229(const Call& c) { Globals& G = *now_; (void)c;     Value p_75860 = c[0]; Value i_75861 = c[1]; Value n3_75862 = c[2]; Value t178797 = c[3]; if (t178797.undef()) t178797 = Value(0.0); Value roll6_75863 = t178797; Value t178798 = c[4]; if (t178798.undef()) t178798 = Value(0.0); Value coat3_75864 = t178798; 
Value w_75865 = element(get(element(G.ART2_708, i_75861), NM(236), SITE(113453)), n3_75862);
(void)({ const Value t178799 = p_75860; ({ const Value t178800[] = {i_75861, Value((-num(get(w_75865, NM(7), SITE(113454))))), Value((-num(get(w_75865, NM(61), SITE(113455))))), Value(1.0), made(SHAPE(1872), {coat3_75864, roll6_75863, roll6_75863, n3_75862})}; invoke(t178799, NM(1146), SITE(113456), t178800, uint32_t(5)); }); });
return undefined;
}
// blown 78906
Value w12334(const Call& c) { (void)c;     Value p_76180 = c[0]; Value G23_76181 = c[1]; Value t179791 = c[2]; if (t179791.undef()) t179791 = Value(0.0); Value pitch_76182 = t179791; Value t179792 = c[3]; if (t179792.undef()) t179792 = Value(0.0); Value j_76183 = t179792; Value t179793 = c[4]; if (t179793.undef()) t179793 = Value(object()); Value o_76184 = t179793; 
return ({ const Value t179794 = p_76180; ({ const Value t179795[] = {Value(0.0), get(G23_76181, NM(61), SITE(113988)), Value(function(w12335, "", 1, {G23_76181, j_76183, o_76184}, 2)), pitch_76182}; invoke(t179794, NM(638), SITE(113989), t179795, uint32_t(4)); }); });
}
// state 79021
Value w12353(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// at19 79072
Value f12360(double y_76271, Value x_76266, Value push_76267, double y12_76269, Value near14_76268) { Globals& G = *now_; 
return ({ Value t180002 = add(x_76266, Value((num(push_76267) * Jpow(std::sin((M_PI * num(({ const Value t180001[] = {Value((y_76271 / y12_76269))}; call(G.clamp10_2492, undefined, t180001, uint32_t(1)); })))), 0.7)))); add(t180002, Value((truthy(near14_76268) ? (-0.05) : 0.12))); });
}
// r4 79249
Value f12388(double e_76362, Value s2_76358) { Globals& G = *now_; 
return ({ const Value t180132[] = {s2_76358, Value(e_76362)}; call(G.hash_268, undefined, t180132, uint32_t(2)); });
}
// one 81768
Value w12510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_77071 = c[0]; Value X_77072 = c[1]; Value z_77073 = c[2]; Value base11_77074 = c[3]; Value k_77075 = c[4]; 
Value sd_77076 = get(get(self, NM(4), SITE(115079)), NM(516), SITE(115080)); Value R6_77077 = element(get(self, NM(619), SITE(115081)), kind3_77071);
if (truthy(get(R6_77077, NM(192), SITE(115082)))) {
return ({ const Value t181529 = R6_77077; ({ const Value t181530[] = {X_77072, z_77073, base11_77074, k_77075, sd_77076, get(self, NM(4), SITE(115083)), self}; invoke(t181529, NM(192), SITE(115084), t181530, uint32_t(7)); }); });
}
const Value t181531 = listOf(get(R6_77077, NM(104), SITE(115085))); Value a2_77078 = element(t181531, 0.0); Value M7_77079 = element(t181531, 1.0); double off3_77080 = Jmax(0.0, (num(z_77073) - 36.0)); double n3_77081 = ({ double t181536 = ({ double t181534 = (num(({ const Value t181532[] = {sd_77076, k_77075, Value((num(X_77072) / ((num(z_77073) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t181532, uint32_t(3)); })) * 0.62); (t181534 + (num(({ const Value t181533[] = {sd_77076, add(k_77075, Value(40.0)), Value((num(X_77072) / ((num(z_77073) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t181533, uint32_t(3)); })) * 0.25)); }); (t181536 + (num(({ const Value t181535[] = {sd_77076, add(k_77075, Value(80.0)), Value((num(X_77072) / ((num(z_77073) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t181535, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R6_77077, NM(674), SITE(115086)))) {
{
Value side8_77083 = ({ const Value t181537[] = {sd_77076, Value(610.0), Value((num(X_77072) / 2300.0))}; call(G.noise_269, undefined, t181537, uint32_t(3)); }); Value near14_77084 = add(add(base11_77074, Value((Jmin(off3_77080, 700.0) * (less(side8_77083, Value(0.0), 1) ? (0.22 * num(side8_77083)) : (0.75 * num(side8_77083)))))), Value(((off3_77080 * 0.05) * n3_77081))); double r4_77085 = (1.0 - std::fabs(num(({ const Value t181538[] = {sd_77076, k_77075, Value((num(X_77072) / ((num(z_77073) * 0.33) + 2300.0)))}; call(G.noise_269, undefined, t181538, uint32_t(3)); })))); double r22_77086 = (1.0 - std::fabs(num(({ const Value t181539[] = {sd_77076, add(k_77075, Value(40.0)), Value((num(X_77072) / ((num(z_77073) * 0.12) + 640.0)))}; call(G.noise_269, undefined, t181539, uint32_t(3)); })))); double r32_77087 = (1.0 - std::fabs(num(({ const Value t181540[] = {sd_77076, add(k_77075, Value(60.0)), Value((num(X_77072) / ((num(z_77073) * 0.036) + 150.0)))}; call(G.noise_269, undefined, t181540, uint32_t(3)); })))); double peaks2_77088 = ((((1380.0 + ((1250.0 * r4_77085) * r4_77085)) + ((520.0 * r22_77086) * r22_77086)) + ((170.0 * r32_77087) * r32_77087)) + (120.0 * n3_77081));
return ({ const Value t181541[] = {near14_77084, Value((Jmax(peaks2_77088, 700.0) + (less(z_77073, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t181542[] = {Value(std::log(num(z_77073))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_267, undefined, t181542, uint32_t(3)); })}; call(G.mix3_265, undefined, t181541, uint32_t(3)); });
}
}
double rise_77082 = (num(M7_77079) * (1.0 - std::exp((((-num(a2_77078)) * Jmax(4.0, off3_77080)) / num(M7_77079)))));
if (truthy(get(R6_77077, NM(719), SITE(115087)))) {
{
double q2_77089 = (1.0 - std::fabs(num(({ const Value t181543[] = {sd_77076, k_77075, Value((num(X_77072) / ((num(z_77073) * 0.5) + 600.0)))}; call(G.noise_269, undefined, t181543, uint32_t(3)); }))));
return Value(({ double t181555 = ({ Value t181546 = add(base11_77074, Value(({ double t181545 = (rise_77082 * ((1.5 * num(({ const Value t181544[] = {Value(q2_77089), Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t181544, uint32_t(3)); }))) + (0.12 * n3_77081))); (t181545 * (less(z_77073, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t181546) - ((off3_77080 * 0.0016) * (less(z_77073, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t181555 + ((less(z_77073, Value(1500.0), 1) && less(z_77073, Value(20000.0), 0)) ? ({ double t181554 = ({ double t181548 = (90.0 + (190.0 * num(({ const Value t181547[] = {k_77075, Value(3.0)}; call(G.hash_268, undefined, t181547, uint32_t(2)); })))); (t181548 * (less(z_77073, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t181554 * ({ double t181553 = (0.72 * num(({ const Value t181549[] = {({ const Value t181550[] = {sd_77076, add(k_77075, Value(300.0)), Value((num(X_77072) / ((num(z_77073) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t181550, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_267, undefined, t181549, uint32_t(3)); }))); (t181553 + (0.28 * num(({ const Value t181551[] = {({ const Value t181552[] = {sd_77076, add(k_77075, Value(300.0)), Value((num(X_77072) / ((num(z_77073) * 0.16) + 500.0)))}; call(G.noise_269, undefined, t181552, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t181551, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t181556 = add(base11_77074, Value((rise_77082 * ((n3_77081 * 0.85) + 0.28)))); (num(t181556) - (num(z_77073) * 0.0006)); }));
}
// leaf4 87210
Value f12576(double e_77480, double len3_77481, Value col_77482, Value X_77470, Value Y_77471, Value P15_77464) { 
double u_77483 = (M_PI * e_77480); Value up6_77484 = Value(array()); Value lo_77485 = Value(array());
{ double k_77486 = 0.0;
for (; (k_77486 <= 6.0); (k_77486 = (k_77486 + 1.0))) {
{
double v_77487 = (k_77486 / 6.0); Value x_77488 = add(X_77470, Value(((std::cos(u_77483) * len3_77481) * v_77487))); double y_77489 = (num(add(Y_77471, Value((((std::sin(u_77483) * len3_77481) * v_77487) * 0.92)))) - ((0.95 * v_77487) * v_77487)); double w_77490 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_77487 * 0.9))))), 0.7));
(void)({ const Value t182340 = up6_77484; ({ const Value t182341[] = {listed({x_77488, Value((y_77489 + (w_77490 * 0.45)))})}; invoke(t182340, NM(2), SITE(115559), t182341, uint32_t(1)); }); });
(void)({ const Value t182342 = lo_77485; ({ const Value t182343[] = {listed({x_77488, Value((y_77489 - (w_77490 * 0.75)))})}; invoke(t182342, NM(1190), SITE(115560), t182343, uint32_t(1)); }); });
}
} }
(void)({ const Value t182344 = P15_77464; ({ const Value t182345[] = {({ Arr* t182346 = array(2); spread(t182346, up6_77484); spread(t182346, lo_77485); Value{t182346}; }), ({ const Value t182347 = get(P15_77464, NM(1204), SITE(115561)); ({ const Value t182348[] = {col_77482, Value(0.35)}; invoke(t182347, NM(512), SITE(115562), t182348, uint32_t(2)); }); }), Value(false)}; invoke(t182344, NM(487), SITE(115563), t182345, uint32_t(3)); }); });
return undefined;
}
// oldfort 87601
Value w12604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77726 = c[0]; Value i_77727 = c[1]; Value T6_77728 = c[2]; 
Value P15_77729 = f419(K2_77726, T6_77728, made(SHAPE(1560), {({ const Value t183022 = K2_77726; ({ const Value t183023[] = {Value(0.7), get(T6_77728, NM(302), SITE(115946))}; invoke(t183022, NM(34), SITE(115947), t183023, uint32_t(2)); }); }), Value((less(({ const Value t183024 = T6_77728; ({ const Value t183025[] = {Value(1.0)}; invoke(t183024, NM(61), SITE(115948), t183025, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77730 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t183026 = P15_77729; ({ const Value t183027[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_77730}; invoke(t183026, NM(487), SITE(115949), t183027, uint32_t(2)); }); });
if (less(get(K2_77726, NM(559), SITE(115950)), Value(0.3), 1)) {
(void)({ const Value t183028[] = {K2_77726, P15_77729, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w12605, "", 1, {T6_77728}, 2))}; call(G.cap_1296, undefined, t183028, uint32_t(4)); });
}
(void)({ const Value t183029 = P15_77729; ({ const Value t183030[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_77727, NM(516), SITE(115951)), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t183029, NM(495), SITE(115952), t183030, uint32_t(10)); }); });
for (Walk t183031(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t183031.next();) { Value a2_77732 = t183031.now();
(void)({ const Value t183032 = P15_77729; ({ const Value t183033[] = {listed({listed({Value((num(a2_77732) - 4.0)), Value(11.0)}), listed({Value((num(a2_77732) - 3.0)), Value(14.0)}), listed({a2_77732, Value(15.0)}), listed({add(a2_77732, Value(3.0)), Value(14.0)}), listed({add(a2_77732, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t183032, NM(487), SITE(115953), t183033, uint32_t(2)); }); });
}
(void)({ const Value t183034 = P15_77729; ({ const Value t183035[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P15_77729, NM(190), SITE(115954)), Value(0.8)}; invoke(t183034, NM(210), SITE(115955), t183035, uint32_t(3)); }); });
(void)({ const Value t183036 = P15_77729; ({ const Value t183037[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t183036, NM(210), SITE(115956), t183037, uint32_t(3)); }); });
return undefined;
}
// y 88058
Value w12655(const Call& c) { Globals& G = *now_; (void)c;   const Value l_78052 = c.fn->held_()[0];  Value z_78056 = c[0]; 
double e_78057 = 0.0;
while ((({ double t183888 = e_78057; (t183888 < (num(lengthOf(l_78052, SITE(116516))) - 2.0)); }) && less(z_78056, element(element(l_78052, (e_78057 + 1.0)), 0.0), 1))) {
(e_78057 = (e_78057 + 1.0));
}
const Value t183889 = listOf(element(l_78052, e_78057)); Value a2_78058 = element(t183889, 0.0); Value p_78059 = element(t183889, 1.0); const Value t183890 = listOf(element(l_78052, (e_78057 + 1.0))); Value b_78060 = element(t183890, 0.0); Value q2_78061 = element(t183890, 1.0); Value u_78062 = ({ const Value t183891[] = {Value(({ double t183892 = (num(z_78056) - num(a2_78058)); (t183892 / (num(b_78060) - num(a2_78058))); }))}; call(G.clamp4_264, undefined, t183891, uint32_t(1)); });
return Value(({ Value t183896 = ({ const Value t183893[] = {p_78059, q2_78061, u_78062}; call(G.mix3_265, undefined, t183893, uint32_t(3)); }); (num(t183896) - ({ double t183895 = ({ double t183894 = (4.0 * num(u_78062)); (t183894 * (1.0 - num(u_78062))); }); (t183895 * Jmin(7.0, ((num(b_78060) - num(a2_78058)) * 0.02))); })); }));
}
// function 88252
Value w12670(const Call& c) { (void)c;   const Value a2_78134 = c.fn->held_()[0];  Value __78137 = c[0]; Value e_78138 = c[1]; 
return listed({listed({({ Value t184223 = add(a2_78134, Value(0.44)); add(t184223, Value((num(e_78138) * 0.62))); }), Value(0.0)}), listed({({ Value t184224 = add(a2_78134, Value(0.4)); add(t184224, Value((num(e_78138) * 0.62))); }), Value(1.66)})});
}
// over8 88507
Value w12710(const Call& c) { (void)c;     Value first4_78324 = c[0]; 
return Value(function(w12711, "", 9, {first4_78324}, 2));
}
// function 89728
Value w12838(const Call& c) { (void)c;     Value e_78846 = c[0]; 
return Value(less(get(get(e_78846, NM(504), SITE(117564)), NM(42), SITE(117565)), Value(1700.0), 0));
}
// function 89932
Value w12849(const Call& c) { (void)c;      
return Value(0.0);
}
// P24 89977
Value w12857(const Call& c) { (void)c;     Value t_78912 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78912 : ({ const Value t185798[] = {t_78912}; construct(global(NM(274), SITE(117685)), t185798, uint32_t(1)); }));
}
// near5 89979
Value w12858(const Call& c) { (void)c;     Value K2_78913 = c[0]; 
return Value(function(w12859, "", 1, {K2_78913}, 2));
}
// function 91091
Value w12945(const Call& c) { (void)c;   const Value c2_79413 = c.fn->held_()[0]; const Value P15_79417 = c.fn->held_()[1];  Value p_79425 = c[0]; Value e_79426 = c[1]; 
return ({ const Value t187225 = c2_79413; const Value t187226 = element(t187225, (truthy(e_79426) ? TX(257) : TX(258))); ({ const Value t187227[] = {({ const Value t187228 = P15_79417; ({ const Value t187229[] = {element(p_79425, 0.0)}; invoke(t187228, NM(481), SITE(118475), t187229, uint32_t(1)); }); }), ({ const Value t187230 = P15_79417; ({ const Value t187231[] = {element(p_79425, 1.0)}; invoke(t187230, NM(485), SITE(118476), t187231, uint32_t(1)); }); })}; call(t187226, t187225, t187227, uint32_t(2)); }); });
}
// hue2 92268
Value w13069(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80035 = c[0]; Value k_80036 = c[1]; Value t188721 = c[2]; if (t188721.undef()) t188721 = Value(26.0); Value slow5_80037 = t188721; 
double u_80038 = ({ double t188722 = (num(get(K2_80035, NM(507), SITE(119427))) / num(slow5_80037)); (t188722 + (num(k_80036) * 3.7)); }); double i_80039 = std::floor(u_80038); Value t_80040 = ({ const Value t188723[] = {Value((u_80038 - i_80039)), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t188723, uint32_t(3)); });
return ({ const Value t188724 = K2_80035; ({ const Value t188725[] = {({ Value t188726 = G.HUES2_2935; element(t188726, Jmod((Jmod(num(add(Value((i_80039 * 3.0)), k_80036)), 7.0) + 7.0), 7.0)); }), ({ Value t188727 = G.HUES2_2935; element(t188727, Jmod((Jmod(num(add(Value(((i_80039 + 1.0) * 3.0)), k_80036)), 7.0) + 7.0), 7.0)); }), t_80040}; invoke(t188724, NM(480), SITE(119428), t188725, uint32_t(3)); }); });
}
// archdam 94420
Value w13227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80753 = c[0]; Value i_80754 = c[1]; Value T6_80755 = c[2]; 
Value o_80756 = ({ const Value t190302[] = {K2_80753, i_80754, T6_80755, Value(40.0)}; call(G.across_2723, undefined, t190302, uint32_t(4)); });
if (!truthy(o_80756)) {
return undefined;
}
Value up6_80757 = (truthy(get(i_80754, NM(1754), SITE(120392))) ? Value(0.0) : ({ const Value t190303[] = {K2_80753, get(i_80754, NM(103), SITE(120388)), get(o_80756, NM(522), SITE(120389)), get(get(o_80756, NM(329), SITE(120390)), NM(677), SITE(120391))}; call(G.hidden_3010, undefined, t190303, uint32_t(4)); }));
if (less(up6_80757, Value(60.0), 1)) {
return undefined;
}
Value P15_80758 = ({ const Value t190304[] = {K2_80753, ({ Obj* t190305 = object(2); copyInto(t190305, get(o_80756, NM(807), SITE(120393))); t190305->put(NM(8), Value(({ Value t190306 = get(get(o_80756, NM(807), SITE(120394)), NM(8), SITE(120395)); (num(t190306) - (num(up6_80757) * num(get(get(o_80756, NM(807), SITE(120396)), NM(302), SITE(120397))))); }))); Value{t190305}; }), made(SHAPE(1560), {Value(Jmax(1.0, (0.95 / num(get(get(o_80756, NM(807), SITE(120398)), NM(302), SITE(120399)))))), Value((less(({ const Value t190307 = T6_80755; ({ const Value t190308[] = {Value(1.0)}; invoke(t190307, NM(61), SITE(120400), t190308, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190304, uint32_t(3)); }); Value rock3_80759 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W9_80760 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t190309 = P15_80758; ({ const Value t190310[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80758, NM(302), SITE(120401))))))}; invoke(t190309, NM(210), SITE(120402), t190310, uint32_t(3)); }); });
Value arch4_80761 = Value(array()); Value st6_80762 = Value(array());
{ double e_80763 = 0.0;
for (; (e_80763 <= 20.0); (e_80763 = (e_80763 + 1.0))) {
{
double u_80764 = (((e_80763 / 20.0) * 2.0) - 1.0); double y_80765 = (14.0 + (58.0 * (1.0 - (u_80764 * u_80764))));
(void)({ const Value t190312 = arch4_80761; ({ const Value t190313[] = {listed({Value((u_80764 * 118.0)), Value(y_80765)})}; invoke(t190312, NM(2), SITE(120403), t190313, uint32_t(1)); }); });
if ((Jmod(e_80763, 2.0) == 0.0)) {
(void)({ const Value t190314 = st6_80762; ({ const Value t190315[] = {listed({listed({Value((u_80764 * 118.0)), Value(y_80765)}), listed({Value((u_80764 * 118.0)), Value(78.0)})})}; invoke(t190314, NM(2), SITE(120404), t190315, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t190316 = P15_80758; ({ const Value t190317[] = {listed({arch4_80761}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P15_80758, NM(302), SITE(120405))))))}; invoke(t190316, NM(210), SITE(120406), t190317, uint32_t(3)); }); });
(void)({ const Value t190318 = P15_80758; ({ const Value t190319[] = {st6_80762, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t190318, NM(210), SITE(120407), t190319, uint32_t(3)); }); });
for (Walk t190320(listed({Value((-1.0)), Value(1.0)})); t190320.next();) { Value d_80766 = t190320.now();
{
Value l_80767 = listed({listed({Value((num(d_80766) * 260.0)), Value((-20.0))})});
{ double e_80768 = 0.0;
for (; (e_80768 <= 10.0); (e_80768 = (e_80768 + 1.0))) {
(void)({ const Value t190322 = l_80767; ({ const Value t190323[] = {listed({Value((num(d_80766) * (250.0 - (e_80768 * 17.0)))), Value(({ double t190325 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_80768 / 10.0) * 0.62) + 0.02))))); (t190325 * (0.8 + (0.3 * num(({ const Value t190324[] = {get(i_80754, NM(516), SITE(120408)), Value(e_80768), add(d_80766, Value(1.0))}; call(G.hash_268, undefined, t190324, uint32_t(3)); }))))); }))})}; invoke(t190322, NM(2), SITE(120409), t190323, uint32_t(1)); }); });
} }
(void)({ const Value t190326 = l_80767; ({ const Value t190327[] = {listed({Value((num(d_80766) * 72.0)), Value(40.0)}), listed({Value((num(d_80766) * 66.0)), Value(18.0)}), listed({Value((num(d_80766) * 62.0)), Value((-20.0))})}; invoke(t190326, NM(2), SITE(120410), t190327, uint32_t(3)); }); });
(void)({ const Value t190328[] = {K2_80753, P15_80758, l_80767, rock3_80759, Value(9.0), Value(0.13)}; call(G.beds_3014, undefined, t190328, uint32_t(6)); });
(void)({ const Value t190329 = P15_80758; ({ const Value t190330[] = {listed({listed({Value((num(d_80766) * 66.0)), Value((-2.0))}), listed({Value((num(d_80766) * 66.0)), Value(9.0)}), listed({Value((num(d_80766) * 250.0)), Value(9.0)}), listed({Value((num(d_80766) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t190329, NM(487), SITE(120411), t190330, uint32_t(3)); }); });
}
}
(void)({ const Value t190331 = P15_80758; ({ const Value t190332[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W9_80760}; invoke(t190331, NM(487), SITE(120412), t190332, uint32_t(2)); }); });
(void)({ const Value t190333 = P15_80758; ({ const Value t190334[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t190333, NM(488), SITE(120413), t190334, uint32_t(5)); }); });
for (Walk t190335(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t190335.next();) { Value a2_80769 = t190335.now();
{
(void)({ const Value t190336 = P15_80758; ({ const Value t190337[] = {Value((num(a2_80769) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W9_80760, Value(7.6)}; invoke(t190336, NM(496), SITE(120414), t190337, uint32_t(6)); }); });
(void)({ const Value t190338 = P15_80758; ({ const Value t190339[] = {Value((num(a2_80769) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t190338, NM(488), SITE(120415), t190339, uint32_t(5)); }); });
(void)({ const Value t190340 = P15_80758; ({ const Value t190341[] = {listed({listed({Value((num(a2_80769) - 3.0)), Value(25.0)}), listed({Value((num(a2_80769) - 1.4)), Value(28.6)}), listed({add(a2_80769, Value(1.4)), Value(28.6)}), listed({add(a2_80769, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t190340, NM(487), SITE(120416), t190341, uint32_t(2)); }); });
(void)({ const Value t190342 = P15_80758; ({ const Value t190343[] = {Value((num(a2_80769) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_80754, NM(516), SITE(120417)), a2_80769), made(SHAPE(514), {Value(1.0)})}; invoke(t190342, NM(495), SITE(120418), t190343, uint32_t(10)); }); });
(void)({ const Value t190344 = P15_80758; ({ const Value t190345[] = {listed({listed({Value((num(a2_80769) - 4.0)), Value(0.0)}), listed({Value((num(a2_80769) - 4.0)), Value(24.0)}), listed({add(a2_80769, Value(4.0)), Value(24.0)}), listed({add(a2_80769, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t190344, NM(493), SITE(120419), t190345, uint32_t(3)); }); });
}
}
{ double e_80770 = 0.0;
for (; (e_80770 < 9.0); (e_80770 = (e_80770 + 1.0))) {
(void)({ const Value t190347 = P15_80758; ({ const Value t190348[] = {Value(((-64.0) + (e_80770 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t190347, NM(133), SITE(120420), t190348, uint32_t(4)); }); });
} }
(void)({ const Value t190349[] = {K2_80753, P15_80758, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror3_1042, undefined, t190349, uint32_t(6)); });
return undefined;
}
// bale 95105
Value f13287(double a2_81167, double b_81168, double w_81169, double H7_81170, Value P15_81164) { 
(void)({ const Value t191509 = P15_81164; ({ const Value t191510[] = {Value(a2_81167), Value(b_81168), Value(w_81169), Value(H7_81170), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t191509, NM(488), SITE(121104), t191510, uint32_t(5)); }); });
Value l_81171 = Value(array());
{ double y_81172 = (b_81168 + 1.2);
for (; (y_81172 < (b_81168 + H7_81170)); (void)(y_81172 = (y_81172 + 1.2))) {
(void)({ const Value t191512 = l_81171; ({ const Value t191513[] = {listed({listed({Value(a2_81167), Value(y_81172)}), listed({Value((a2_81167 + w_81169)), Value(y_81172)})})}; invoke(t191512, NM(2), SITE(121105), t191513, uint32_t(1)); }); });
} }
{ double x_81173 = (a2_81167 + 2.4);
for (; (x_81173 < (a2_81167 + w_81169)); (void)(x_81173 = (x_81173 + 2.4))) {
(void)({ const Value t191515 = l_81171; ({ const Value t191516[] = {listed({listed({Value(x_81173), Value(b_81168)}), listed({Value(x_81173), Value((b_81168 + H7_81170))})})}; invoke(t191515, NM(2), SITE(121106), t191516, uint32_t(1)); }); });
} }
(void)({ const Value t191517 = P15_81164; ({ const Value t191518[] = {l_81171, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t191517, NM(210), SITE(121107), t191518, uint32_t(3)); }); });
return undefined;
}
// horses 96383
Value w13442(const Call& c) { (void)c;     Value K2_81997 = c[0]; Value q2_81998 = c[1]; 
(void)({ const Value t193512 = K2_81997; ({ const Value t193513[] = {q2_81998, TX(1435), made(SHAPE(1539), {Value(5.0), Value(18.0)})}; invoke(t193512, NM(1579), SITE(122381), t193513, uint32_t(3)); }); });
return undefined;
}
// people4 96501
Value w13456(const Call& c) { (void)c;     Value K2_82064 = c[0]; Value i_82065 = c[1]; Value z_82066 = c[2]; Value l_82067 = c[3]; 
if (((less(get(get(K2_82064, NM(504), SITE(122524)), NM(542), SITE(122525)), Value(0.3), 1) && !truthy(get(({ Value t193715 = get(K2_82064, NM(619), SITE(122526)); element(t193715, get(K2_82064, NM(620), SITE(122527))); }), NM(462), SITE(122528)))) || (less(get(get(K2_82064, NM(207), SITE(122529)), NM(577), SITE(122530)), Value((-6.0)), 0) && !truthy(get(({ Value t193716 = get(K2_82064, NM(619), SITE(122531)); element(t193716, get(K2_82064, NM(620), SITE(122532))); }), NM(462), SITE(122533)))))) {
return undefined;
}
(void)({ const Value t193717 = l_82067; ({ const Value t193718[] = {Value(function(w13457, "", 2, {K2_82064, i_82065, z_82066}, 2))}; invoke(t193717, NM(21), SITE(122534), t193718, uint32_t(1)); }); });
return undefined;
}
// h4 97851
Value f13548(double n4_82615, Value s2_82600) { Globals& G = *now_; 
return ({ const Value t195067[] = {s2_82600, Value(n4_82615)}; call(G.hash_268, undefined, t195067, uint32_t(2)); });
}
// leopard 98490
Value w13662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83080 = c[0]; Value q2_83081 = c[1]; Value T6_83082 = c[2]; 
Value P15_83083 = ({ const Value t195662[] = {K2_83080, q2_83081, T6_83082}; call(G.straight3_3121, undefined, t195662, uint32_t(3)); }); Value wood5_83084 = ({ const Value t195663 = T6_83082; ({ const Value t195664[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t195663, NM(204), SITE(123561), t195664, uint32_t(1)); }); });
(void)({ const Value t195665 = P15_83083; ({ const Value t195666[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood5_83084, Value(Jmax(2.4, (0.3 * num(get(P15_83083, NM(302), SITE(123562))))))}; invoke(t195665, NM(210), SITE(123563), t195666, uint32_t(3)); }); });
(void)({ Value t195667 = get(q2_83081, NM(103), SITE(123564)); Value t195668 = add(get(q2_83081, NM(522), SITE(123565)), Value(0.5)); Value t195669 = get(q2_83081, NM(532), SITE(123566)); f3003(K2_83080, TX(647), t195667, t195668, Value(6.6), t195669, Value(function(w13663, "", 1, {T6_83082}, 2)), undefined, undefined); });
(void)({ const Value t195670 = K2_83080; ({ const Value t195671[] = {TX(13041), Value((num(get(q2_83081, NM(103), SITE(123567))) - 1.2)), get(q2_83081, NM(522), SITE(123568)), made(SHAPE(2039), {Value((-1.0)), ({ const Value t195672 = P15_83083; ({ const Value t195673[] = {Value(2.45)}; invoke(t195672, NM(485), SITE(123569), t195673, uint32_t(1)); }); }), Value((num(get(K2_83080, NM(507), SITE(123570))) * 0.7))})}; invoke(t195670, NM(1161), SITE(123571), t195671, uint32_t(4)); }); });
return undefined;
}
// goats 98633
Value w13685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83209 = c[0]; Value q2_83210 = c[1]; Value T6_83211 = c[2]; 
(void)({ const Value t196020 = K2_83209; ({ const Value t196021[] = {q2_83210, TX(1146), made(SHAPE(1539), {({ const Value t196022[] = {T6_83211, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3122, undefined, t196022, uint32_t(4)); }), Value(11.0)})}; invoke(t196020, NM(1579), SITE(123790), t196021, uint32_t(3)); }); });
if (less(({ const Value t196023 = T6_83211; ({ const Value t196024[] = {Value(5.0)}; invoke(t196023, NM(61), SITE(123791), t196024, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t196025[] = {K2_83209, ({ const Value t196026[] = {K2_83209, get(q2_83210, NM(532), SITE(123792)), Value((-0.6))}; call(G.day10_3104, undefined, t196026, uint32_t(3)); }), Value(function(w13686, "", 0, {K2_83209, q2_83210}, 2))}; call(G.show_3106, undefined, t196025, uint32_t(3)); });
}
return undefined;
}
// heads 101287
Value w13995(const Call& c) { (void)c;     Value l_84640 = c[0]; 
return ({ const Value t200051 = ({ const Value t200049 = l_84640; ({ const Value t200050[] = {Value(function(w13996, "", 1, {}, 2))}; invoke(t200049, NM(16), SITE(126249), t200050, uint32_t(1)); }); }); ({ const Value t200052[] = {TX(2)}; invoke(t200051, NM(17), SITE(126250), t200052, uint32_t(1)); }); });
}
// boat 102007
Value w14010(const Call& c) { (void)c;     Value K2_84720 = c[0]; Value P15_84721 = c[1]; Value a2_84722 = c[2]; Value len3_84723 = c[3]; Value q2_84724 = c[4]; Value t200197 = c[5]; if (t200197.undef()) t200197 = Value(object()); Value o_84725 = t200197; 
Value h4_84726 = ({ const Value t200198 = get(o_84725, NM(227), SITE(126371)); truthy(t200198) ? t200198 : Value(0.5); });
(void)({ const Value t200199 = P15_84721; ({ const Value t200200[] = {listed({listed({Value((num(a2_84722) - (num(len3_84723) / 2.0))), Value((num(h4_84726) * 1.5))}), listed({Value((num(a2_84722) - (num(len3_84723) * 0.38))), Value((-0.05)), a2_84722, Value((-0.1))}), listed({add(a2_84722, Value((num(len3_84723) * 0.38))), Value((-0.05)), add(a2_84722, Value((num(len3_84723) / 2.0))), Value((num(h4_84726) * 1.7))}), listed({add(a2_84722, Value((num(len3_84723) * 0.36))), Value((num(h4_84726) * 0.75)), a2_84722, Value((num(h4_84726) * 0.7))}), listed({Value((num(a2_84722) - (num(len3_84723) * 0.36))), Value((num(h4_84726) * 0.7)), Value((num(a2_84722) - (num(len3_84723) / 2.0))), Value((num(h4_84726) * 1.5))})}), q2_84724}; invoke(t200199, NM(722), SITE(126372), t200200, uint32_t(2)); }); });
return undefined;
}
// function 102215
Value w14028(const Call& c) { (void)c;   const double a2_84898 = num(c.fn->held_()[0]);  Value y_84899 = c[0]; 
return listed({listed({Value(((a2_84898 - 4.1) + (num(y_84899) * 0.12))), y_84899}), listed({Value(a2_84898), Value((num(y_84899) - 0.4))}), listed({Value(((a2_84898 + 4.1) - (num(y_84899) * 0.12))), y_84899})});
}
// fallen 103111
Value w14094(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85566 = c[0]; Value q2_85567 = c[1]; Value T6_85568 = c[2]; 
Value P15_85569 = ({ const Value t202732[] = {K2_85566, get(T6_85568, NM(7), SITE(128062)), get(T6_85568, NM(8), SITE(128063)), get(T6_85568, NM(302), SITE(128064)), get(T6_85568, NM(190), SITE(128065))}; call(G.pen5_3198, undefined, t202732, uint32_t(5)); }); Value f3_85570 = get(T6_85568, NM(204), SITE(128066));
(void)({ const Value t202733 = T6_85568; ({ const Value t202734[] = {get(T6_85568, NM(7), SITE(128067)), get(T6_85568, NM(8), SITE(128068)), Value(3.0)}; invoke(t202733, NM(239), SITE(128069), t202734, uint32_t(3)); }); });
(void)({ const double t202735 = 0.9; set(get(K2_85566, NM(186), SITE(128070)), NM(290), Value(t202735), SITE(128071)); t202735; });
(void)({ const Value t202736 = P15_85569; ({ const Value t202737[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t202738[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85570, undefined, t202738, uint32_t(1)); })}; invoke(t202736, NM(722), SITE(128072), t202737, uint32_t(2)); }); });
(void)({ const Value t202739 = P15_85569; ({ const Value t202740[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t202741[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_85570, undefined, t202741, uint32_t(1)); }), Value(true)}; invoke(t202739, NM(349), SITE(128073), t202740, uint32_t(5)); }); });
(void)({ const Value t202742 = P15_85569; ({ const Value t202743[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t202742, NM(349), SITE(128074), t202743, uint32_t(5)); }); });
(void)({ const Value t202744 = P15_85569; ({ const Value t202745[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t202746[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85570, undefined, t202746, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T6_85568, NM(302), SITE(128075))))))}; invoke(t202744, NM(210), SITE(128076), t202745, uint32_t(3)); }); });
(void)({ const Value t202747 = P15_85569; ({ const Value t202748[] = {({ const Value t202749[] = {get(q2_85567, NM(532), SITE(128077)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_3211, undefined, t202749, uint32_t(7)); }), ({ const Value t202750[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_85570, undefined, t202750, uint32_t(1)); })}; invoke(t202747, NM(487), SITE(128078), t202748, uint32_t(2)); }); });
(void)({ const Value t202751 = P15_85569; ({ const Value t202752[] = {({ const Value t202753[] = {add(get(q2_85567, NM(532), SITE(128079)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_3211, undefined, t202753, uint32_t(7)); }), ({ const Value t202754[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_85570, undefined, t202754, uint32_t(1)); })}; invoke(t202751, NM(487), SITE(128080), t202752, uint32_t(2)); }); });
for (Walk t202755(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t202755.next();) { Value a2_85571 = t202755.now();
{
(void)({ const Value t202756 = P15_85569; ({ const Value t202757[] = {listed({listed({listed({a2_85571, Value(0.4)}), listed({add(a2_85571, Value(0.1)), Value(0.7)})})}), ({ const Value t202758[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_85570, undefined, t202758, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_85568, NM(302), SITE(128081))))))}; invoke(t202756, NM(210), SITE(128082), t202757, uint32_t(3)); }); });
(void)({ const Value t202759 = P15_85569; ({ const Value t202760[] = {listed({listed({listed({add(a2_85571, Value(0.07)), Value(0.68)}), listed({add(a2_85571, Value(0.11)), Value(0.72)})})}), ({ const Value t202761[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_85570, undefined, t202761, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_85568, NM(302), SITE(128083))))))}; invoke(t202759, NM(210), SITE(128084), t202760, uint32_t(3)); }); });
}
}
return undefined;
}
// louvre 103981
Value w14141(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85836 = c[0]; Value P15_85837 = c[1]; Value a2_85838 = c[2]; Value b_85839 = c[3]; Value w_85840 = c[4]; Value h4_85841 = c[5]; Value col_85842 = c[6]; Value k_85843 = c[7]; Value big4_85844 = c[8]; 
(void)({ const Value t203399 = P15_85837; ({ const Value t203400[] = {a2_85838, b_85839, w_85840, h4_85841, (less(k_85843, Value(0.5), 0) ? ({ const Value t203401[] = {K2_85836, Value((num(k_85843) * 2.0))}; call(G.pane7_3197, undefined, t203401, uint32_t(2)); }) : col_85842)}; invoke(t203399, NM(488), SITE(128510), t203400, uint32_t(5)); }); });
if (less(k_85843, Value(0.5), 0)) {
{
(void)({ const Value t203402 = P15_85837; ({ const Value t203403[] = {Value((num(a2_85838) - (num(w_85840) * 0.42))), b_85839, Value((num(w_85840) * 0.42)), h4_85841, col_85842}; invoke(t203402, NM(488), SITE(128511), t203403, uint32_t(5)); }); });
(void)({ const Value t203404 = P15_85837; ({ const Value t203405[] = {add(a2_85838, w_85840), b_85839, Value((num(w_85840) * 0.42)), h4_85841, col_85842}; invoke(t203404, NM(488), SITE(128512), t203405, uint32_t(5)); }); });
}
}
if (truthy(big4_85844)) {
{
Value l_85845 = Value(array());
{ double e_85846 = 1.0;
for (; (e_85846 < 6.0); (e_85846 = (e_85846 + 1.0))) {
(void)({ const Value t203407 = l_85845; ({ const Value t203408[] = {listed({listed({add(a2_85838, Value((less(k_85843, Value(0.5), 0) ? ((-num(w_85840)) * 0.42) : 0.0))), add(b_85839, Value(((num(h4_85841) * e_85846) / 6.0)))}), listed({add(a2_85838, (less(k_85843, Value(0.5), 0) ? Value(0.0) : w_85840)), add(b_85839, Value(((num(h4_85841) * e_85846) / 6.0)))})})}; invoke(t203407, NM(2), SITE(128513), t203408, uint32_t(1)); }); });
} }
if (less(k_85843, Value(0.5), 0)) {
{ double e_85847 = 1.0;
for (; (e_85847 < 6.0); (e_85847 = (e_85847 + 1.0))) {
(void)({ const Value t203410 = l_85845; ({ const Value t203411[] = {listed({listed({add(a2_85838, w_85840), add(b_85839, Value(((num(h4_85841) * e_85847) / 6.0)))}), listed({add(a2_85838, Value((num(w_85840) * 1.42))), add(b_85839, Value(((num(h4_85841) * e_85847) / 6.0)))})})}; invoke(t203410, NM(2), SITE(128514), t203411, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t203412 = l_85845; ({ const Value t203413[] = {listed({listed({add(a2_85838, Value((num(w_85840) / 2.0))), b_85839}), listed({add(a2_85838, Value((num(w_85840) / 2.0))), add(b_85839, h4_85841)})})}; invoke(t203412, NM(2), SITE(128515), t203413, uint32_t(1)); }); });
}
(void)({ const Value t203414 = P15_85837; ({ const Value t203415[] = {l_85845, ({ const Value t203416[] = {K2_85836, Value(0.26)}; call(G.shade7_3279, undefined, t203416, uint32_t(2)); }), Value(0.6)}; invoke(t203414, NM(210), SITE(128516), t203415, uint32_t(3)); }); });
}
}
return undefined;
}
// coveredbridge 104472
Value w14154(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85958 = c[0]; Value i_85959 = c[1]; Value T6_85960 = c[2]; 
Value P15_85961 = ({ const Value t203843[] = {K2_85958, i_85959, ({ Obj* t203844 = object(2); copyInto(t203844, T6_85960); t203844->put(NM(302), Value((num(get(T6_85960, NM(302), SITE(128778))) * 0.82))); Value{t203844}; })}; call(G.PT_3280, undefined, t203843, uint32_t(3)); }); const Value t203845 = K2_85958; needObject(t203845); Value c2_85962 = get(t203845, NM(186), SITE(128779)); Value L5_85963 = get(t203845, NM(207), SITE(128780)); Value st6_85964 = ({ const Value t203846 = T6_85960; ({ const Value t203847[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t203846, NM(484), SITE(128781), t203847, uint32_t(1)); }); }); Value pink_85965 = ({ const Value t203848 = T6_85960; ({ const Value t203849[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t203848, NM(484), SITE(128782), t203849, uint32_t(1)); }); }); Value tile2_85966 = ({ const Value t203850 = T6_85960; ({ const Value t203851[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t203850, NM(484), SITE(128783), t203851, uint32_t(1)); }); }); Value wood5_85967 = ({ const Value t203852 = T6_85960; ({ const Value t203853[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t203852, NM(484), SITE(128784), t203853, uint32_t(1)); }); });
(void)({ const Value t203854 = P15_85961; ({ const Value t203855[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st6_85964}; invoke(t203854, NM(487), SITE(128785), t203855, uint32_t(2)); }); });
for (Walk t203856(listed({Value((-5.2)), Value(5.2)})); t203856.next();) { Value a2_85968 = t203856.now();
{
(void)({ const Value t203857 = P15_85961; ({ const Value t203858[] = {listed({listed({Value((num(a2_85968) - 3.6)), Value(0.0)}), listed({Value((num(a2_85968) - 3.6)), Value(2.3), a2_85968, Value(2.6)}), listed({add(a2_85968, Value(3.6)), Value(2.3), add(a2_85968, Value(3.6)), Value(0.0)})}), ({ const Value t203859 = K2_85958; ({ const Value t203860[] = {({ const Value t203861 = K2_85958; ({ const Value t203862[] = {G.BLACK13_3276, get(L5_85963, NM(104), SITE(128786)), Value(0.4)}; invoke(t203861, NM(480), SITE(128787), t203862, uint32_t(3)); }); }), Value(0.8)}; invoke(t203859, NM(479), SITE(128788), t203860, uint32_t(2)); }); })}; invoke(t203857, NM(722), SITE(128789), t203858, uint32_t(2)); }); });
(void)({ const Value t203863 = P15_85961; ({ const Value t203864[] = {Value((num(a2_85968) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st6_85964}; invoke(t203863, NM(488), SITE(128790), t203864, uint32_t(5)); }); });
(void)({ const Value t203865 = P15_85961; ({ const Value t203866[] = {Value((num(a2_85968) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st6_85964}; invoke(t203865, NM(488), SITE(128791), t203866, uint32_t(5)); }); });
if (less(get(T6_85960, NM(302), SITE(128792)), Value(3.0), 1)) {
(void)({ const Value t203867 = P15_85961; ({ const Value t203868[] = {({ const Value t203869 = global(NM(122), SITE(128793)); ({ const Value t203870[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14155, "", 2, {a2_85968}, 2))}; invoke(t203869, NM(123), SITE(128794), t203870, uint32_t(2)); }); }), ({ const Value t203871[] = {K2_85958, Value(0.2)}; call(G.shade7_3279, undefined, t203871, uint32_t(2)); }), Value(0.8)}; invoke(t203867, NM(210), SITE(128795), t203868, uint32_t(3)); }); });
}
}
}
(void)({ const Value t203872 = P15_85961; ({ const Value t203873[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_85965}; invoke(t203872, NM(488), SITE(128796), t203873, uint32_t(5)); }); });
{ double e_85971 = 0.0;
for (; (e_85971 < 7.0); (e_85971 = (e_85971 + 1.0))) {
{
double a2_85972 = ((-9.4) + (e_85971 * 2.9));
(void)({ const Value t203875 = P15_85961; ({ const Value t203876[] = {Value(a2_85972), Value(3.9), Value(1.5), Value(1.7), ({ const Value t203877[] = {K2_85958, Value((0.1 + (0.1 * e_85971))), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t203877, uint32_t(3)); })}; invoke(t203875, NM(488), SITE(128797), t203876, uint32_t(5)); }); });
(void)({ const Value t203878 = P15_85961; ({ const Value t203879[] = {({ const Value t203880 = listed({Value(0.5), Value(1.0)}); ({ const Value t203881[] = {Value(function(w14156, "", 1, {Value(a2_85972)}, 2))}; invoke(t203880, NM(16), SITE(128798), t203881, uint32_t(1)); }); }), wood5_85967, Value(1.0)}; invoke(t203878, NM(210), SITE(128799), t203879, uint32_t(3)); }); });
}
} }
(void)({ const Value t203882 = P15_85961; ({ const Value t203883[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile2_85966}; invoke(t203882, NM(722), SITE(128800), t203883, uint32_t(2)); }); });
if (less(get(T6_85960, NM(302), SITE(128801)), Value(3.0), 1)) {
(void)({ const Value t203884 = P15_85961; ({ const Value t203885[] = {({ const Value t203886 = global(NM(122), SITE(128802)); ({ const Value t203887[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w14157, "", 2, {}, 2))}; invoke(t203886, NM(123), SITE(128803), t203887, uint32_t(2)); }); }), ({ const Value t203888[] = {K2_85958, Value(0.18)}; call(G.shade7_3279, undefined, t203888, uint32_t(2)); }), Value(0.6)}; invoke(t203884, NM(210), SITE(128804), t203885, uint32_t(3)); }); });
}
for (Walk t203889(listed({Value((-1.0)), Value(1.0)})); t203889.next();) { Value d_85976 = t203889.now();
(void)({ const Value t203890 = P15_85961; ({ const Value t203891[] = {listed({listed({Value((num(d_85976) * 10.6)), Value(8.2)}), listed({Value((num(d_85976) * 11.6)), Value(8.2), Value((num(d_85976) * 11.8)), Value(9.2)})}), null, wood5_85967}; invoke(t203890, NM(722), SITE(128805), t203891, uint32_t(3)); }); });
}
(void)({ const Value t203892 = P15_85961; ({ const Value t203893[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_85965}; invoke(t203892, NM(488), SITE(128806), t203893, uint32_t(5)); }); });
(void)({ const Value t203894 = P15_85961; ({ const Value t203895[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t203896 = T6_85960; ({ const Value t203897[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t203896, NM(484), SITE(128807), t203897, uint32_t(1)); }); })}; invoke(t203894, NM(488), SITE(128808), t203895, uint32_t(5)); }); });
(void)({ const Value t203898 = P15_85961; ({ const Value t203899[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t203900[] = {K2_85958, Value(0.05), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t203900, uint32_t(3)); })}; invoke(t203898, NM(488), SITE(128809), t203899, uint32_t(5)); }); });
for (Walk t203901(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t203901.next();) { Value a2_85977 = t203901.now();
(void)({ const Value t203902[] = {K2_85958, P15_85961, a2_85977, Value(5.4), ({ Value t203903 = G.NEON3_3193; element(t203903, (less(a2_85977, Value(0.0), 0) ? TX(59) : TX(2182))); }), Value(0.34)}; call(G.silk_3296, undefined, t203902, uint32_t(6)); });
}
for (Walk t203904(listed({Value((-1.0)), Value(1.0)})); t203904.next();) { Value d_85978 = t203904.now();
(void)({ const Value t203905 = P15_85961; ({ const Value t203906[] = {listed({listed({Value((num(d_85978) * 13.0)), Value(1.4)}), listed({Value((num(d_85978) * 13.0)), Value(2.5)}), listed({Value((num(d_85978) * 24.0)), Value(2.2)}), listed({Value((num(d_85978) * 24.0)), Value(1.2)})}), st6_85964}; invoke(t203905, NM(487), SITE(128810), t203906, uint32_t(2)); }); });
}
if (less(get(T6_85960, NM(302), SITE(128811)), Value(3.0), 1)) {
(void)({ const Value t203907 = K2_85958; ({ const Value t203908[] = {add(get(i_85959, NM(103), SITE(128812)), Value(17.0)), Value((num(get(i_85959, NM(522), SITE(128813))) - 2.0)), ({ Obj* t203909 = object(3); copyInto(t203909, ({ const Value t203910 = K2_85958; ({ const Value t203911[] = {get(i_85959, NM(516), SITE(128814))}; invoke(t203910, NM(578), SITE(128815), t203911, uint32_t(1)); }); })); t203909->put(NM(370), Value((-1.0))); t203909->put(NM(84), TX(1079)); Value{t203909}; })}; invoke(t203907, NM(579), SITE(128816), t203908, uint32_t(3)); }); });
}
if (less(get(L5_85963, NM(65), SITE(128817)), Value(0.01), 1)) {
(void)({ const Value t203912[] = {K2_85958, ({ const Value t203913 = P15_85961; ({ const Value t203914[] = {Value(0.0)}; invoke(t203913, NM(481), SITE(128818), t203914, uint32_t(1)); }); }), ({ const Value t203915 = P15_85961; ({ const Value t203916[] = {Value(5.0)}; invoke(t203915, NM(485), SITE(128819), t203916, uint32_t(1)); }); }), Value((12.0 * num(get(T6_85960, NM(302), SITE(128820))))), G.WARM16_3275, Value((0.22 * num(get(L5_85963, NM(65), SITE(128821)))))}; call(G.glow3_3199, undefined, t203912, uint32_t(6)); });
}
(void)({ c2_85962; undefined; });
return undefined;
}
// function 104793
Value w14185(const Call& c) { (void)c;     Value __86213 = c[0]; Value e_86214 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_86214) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_86214) * 2.92))), Value(2.6)})});
}
// function 105465
Value w14251(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86696 = c.fn->held_()[0];  Value j_86700 = c[0]; 
return Value(less(({ const Value t205943[] = {sd_86696, Value(2510.0), j_86700}; call(G.hash_268, undefined, t205943, uint32_t(3)); }), Value(0.9), 0));
}
// function 105792
Value w14260(const Call& c) { (void)c;   const Value raw_86756 = c.fn->held_()[0]; const Value j_86762 = c.fn->held_()[1];  Value q2_86763 = c[0]; 
return Value(less(({ const Value t206018[] = {j_86762}; call(raw_86756, undefined, t206018, uint32_t(1)); }), q2_86763, 0));
}
// strawhat 106613
Value w14329(const Call& c) { (void)c;     Value K2_87262 = c[0]; Value P15_87263 = c[1]; Value x_87264 = c[2]; Value y_87265 = c[3]; 

(void)({ const Value t207702 = P15_87263; ({ const Value t207703[] = {listed({listed({Value((num(x_87264) - 0.3)), y_87265}), listed({Value((num(x_87264) - 0.06)), add(y_87265, Value(0.26))}), listed({x_87264, add(y_87265, Value(0.4))}), listed({add(x_87264, Value(0.06)), add(y_87265, Value(0.26))}), listed({add(x_87264, Value(0.3)), y_87265})}), f14330(listed({Value(206.0), Value(176.0), Value(114.0)}), K2_87262)}; invoke(t207702, NM(487), SITE(131038), t207703, uint32_t(2)); }); });
(void)({ const Value t207704 = P15_87263; ({ const Value t207705[] = {x_87264, add(y_87265, Value(0.42)), Value(0.05), f14330(listed({Value(150.0), Value(116.0), Value(72.0)}), K2_87262), Value(false)}; invoke(t207704, NM(349), SITE(131039), t207705, uint32_t(5)); }); });
return undefined;
}
// snow 107005
Value w14389(const Call& c) { (void)c;     Value d_87594 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_87594) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// species 107256
Value w14398(const Call& c) { (void)c;     Value r4_87604 = c[0]; 
return (less(r4_87604, Value(0.22), 0) ? listed({TX(13212), Value(2.4), Value(4.4)}) : (less(r4_87604, Value(0.4), 0) ? listed({TX(2178), Value(5.0), Value(9.0)}) : (less(r4_87604, Value(0.56), 0) ? listed({TX(13083), Value(9.0), Value(17.0)}) : (less(r4_87604, Value(0.7), 0) ? listed({TX(1983), Value(5.0), Value(9.0)}) : (less(r4_87604, Value(0.8), 0) ? listed({TX(647), Value(4.0), Value(7.0)}) : (less(r4_87604, Value(0.88), 0) ? listed({TX(13073), Value(1.4), Value(3.0)}) : listed({TX(2571), Value(1.8), Value(3.6)})))))));
}
// soup 108228
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87667 = c[0]; 
const Value t208451 = S44_87667; needObject(t208451); Value P15_87668 = get(t208451, NM(892), SITE(131488)); Value mat5_87669 = get(t208451, NM(484), SITE(131489)); Value K2_87670 = get(t208451, NM(1204), SITE(131490));
(void)({ const Value t208452[] = {S44_87667, Value((-1.2)), ({ const Value t208453 = S44_87667; ({ const Value t208454[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t208453, NM(1137), SITE(131491), t208454, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.5)})}; call(G.sunshade_7733, undefined, t208452, uint32_t(4)); });
(void)({ const Value t208455[] = {S44_87667, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_3385, undefined, t208455, uint32_t(4)); });
(void)({ const Value t208456 = P15_87668; ({ const Value t208457[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t208458 = K2_87670; ({ const Value t208459[] = {({ const Value t208460 = K2_87670; ({ const Value t208461[] = {({ const Value t208462 = get(K2_87670, NM(207), SITE(131492)); ({ const Value t208463[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t208462, NM(193), SITE(131493), t208463, uint32_t(1)); }); }), G.WARM14_3158, Value(({ double t208464 = (0.7 * num(get(S44_87667, NM(66), SITE(131494)))); (t208464 * num(get(S44_87667, NM(143), SITE(131495)))); }))}; invoke(t208460, NM(480), SITE(131496), t208461, uint32_t(3)); }); }), Value(0.7)}; invoke(t208458, NM(479), SITE(131497), t208459, uint32_t(2)); }); })}; invoke(t208456, NM(488), SITE(131498), t208457, uint32_t(5)); }); });
(void)({ const Value t208465 = P15_87668; ({ const Value t208466[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t208467[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_87669, undefined, t208467, uint32_t(1)); })}; invoke(t208465, NM(487), SITE(131499), t208466, uint32_t(2)); }); });
(void)({ const Value t208468 = S44_87667; ({ const Value t208469[] = {Value(function(w14437, "", 0, {S44_87667}, 2))}; invoke(t208468, NM(233), SITE(131500), t208469, uint32_t(1)); }); });
(void)f3073(S44_87667, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t208470 = S44_87667; ({ const Value t208471[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t208470, NM(1672), SITE(131501), t208471, uint32_t(3)); }); });
return undefined;
}
// species 109455
Value w14546(const Call& c) { (void)c;     Value r4_88005 = c[0]; 
return (less(r4_88005, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : listed({TX(34), Value(7.0), Value(12.0)}));
}
// dolphins 111113
Value w14678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88903 = c[0]; Value q2_88904 = c[1]; Value T6_88905 = c[2]; 
{ double j_88906 = 0.0;
for (; (j_88906 < 4.0); (j_88906 = (j_88906 + 1.0))) {
{
Value t0_88907 = ({ Value t211954 = ({ double t211953 = (num(get(K2_88903, NM(507), SITE(133489))) * 0.3); add(Value(t211953), ({ const Value t211951 = T6_88905; ({ const Value t211952[] = {Value(j_88906)}; invoke(t211951, NM(61), SITE(133490), t211952, uint32_t(1)); }); })); }); add(t211954, Value((j_88906 * 0.11))); }); double t_88908 = Jmod(num(t0_88907), 1.0); Value X_88909 = ({ Value t211957 = ({ Value t211956 = get(q2_88904, NM(103), SITE(133491)); add(t211956, element(({ const Value t211955[] = {Value((std::floor(num(t0_88907)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_3477, undefined, t211955, uint32_t(3)); }), 0.0)); }); add(t211957, Value((j_88906 * 4.0))); }); Value z_88910 = ({ Value t211958 = get(q2_88904, NM(522), SITE(133492)); add(t211958, Value((j_88906 * 3.0))); }); double m3_88911 = ({ Value t211959 = get(K2_88903, NM(116), SITE(133493)); (num(t211959) / num(add(z_88910, get(K2_88903, NM(517), SITE(133494))))); }); double u_88912 = (t_88908 / 0.34);
if ((u_88912 > 1.0)) {
{
continue;
}
}
double h4_88913 = ((std::sin((M_PI * u_88912)) * 1.5) - 0.4); double a2_88914 = (std::cos((M_PI * u_88912)) * 0.7); const Value t211960 = K2_88903; needObject(t211960); Value c2_88915 = get(t211960, NM(186), SITE(133495));
Value x_88916 = ({ const Value t211961 = K2_88903; ({ const Value t211962[] = {add(X_88909, Value((u_88912 * 4.0))), z_88910}; invoke(t211961, NM(523), SITE(133496), t211962, uint32_t(2)); }); }); Value y02_88917 = ({ const Value t211963 = K2_88903; ({ const Value t211964[] = {Value(0.0), z_88910}; invoke(t211963, NM(524), SITE(133497), t211964, uint32_t(2)); }); });
(void)({ const Value t211965 = c2_88915; invoke(t211965, NM(35), SITE(133498), nullptr, uint32_t(0)); });
(void)({ const Value t211966 = c2_88915; invoke(t211966, NM(119), SITE(133499), nullptr, uint32_t(0)); });
(void)({ const Value t211967 = c2_88915; ({ const Value t211968[] = {Value((num(x_88916) - (5.0 * m3_88911))), Value((num(y02_88917) - (5.0 * m3_88911))), Value((10.0 * m3_88911)), Value((5.0 * m3_88911))}; invoke(t211967, NM(120), SITE(133500), t211968, uint32_t(4)); }); });
(void)({ const Value t211969 = c2_88915; invoke(t211969, NM(121), SITE(133501), nullptr, uint32_t(0)); });
(void)({ const Value t211970 = c2_88915; ({ const Value t211971[] = {x_88916, Value((num(y02_88917) - (h4_88913 * m3_88911)))}; invoke(t211970, NM(187), SITE(133502), t211971, uint32_t(2)); }); });
(void)({ const Value t211972 = c2_88915; ({ const Value t211973[] = {Value((-a2_88914))}; invoke(t211972, NM(279), SITE(133503), t211973, uint32_t(1)); }); });
Value P15_88918 = ({ const Value t211974[] = {K2_88903, Value(0.0), Value(0.0), Value((m3_88911 * 1.15)), get(T6_88905, NM(190), SITE(133504))}; call(G.pen5_3198, undefined, t211974, uint32_t(5)); });
(void)({ const double t211975 = 0.8; set(c2_88915, NM(290), Value(t211975), SITE(133505)); t211975; });
(void)({ const Value t211976 = P15_88918; ({ const Value t211977[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t211978 = T6_88905; ({ const Value t211979[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t211978, NM(204), SITE(133506), t211979, uint32_t(1)); }); })}; invoke(t211976, NM(722), SITE(133507), t211977, uint32_t(2)); }); });
(void)({ const Value t211980 = c2_88915; invoke(t211980, NM(40), SITE(133508), nullptr, uint32_t(0)); });
(void)({ Value t211984 = get(K2_88903, NM(186), SITE(133512)); ({ const Value t211983 = ({ const Value t211981 = K2_88903; ({ const Value t211982[] = {G.WHITE17_3434, Value(((0.5 * num(get(get(K2_88903, NM(207), SITE(133509)), NM(502), SITE(133510)))) * (1.0 - (std::fabs((u_88912 - 0.5)) * 1.4))))}; invoke(t211981, NM(479), SITE(133511), t211982, uint32_t(2)); }); }); set(t211984, NM(27), t211983, SITE(133513)); t211983; }); });
(void)({ const Value t211985 = get(K2_88903, NM(186), SITE(133514)); ({ const Value t211986[] = {Value((num(x_88916) - (1.2 * m3_88911))), Value((num(y02_88917) - 1.0)), Value((2.4 * m3_88911)), Value(1.4)}; invoke(t211985, NM(46), SITE(133515), t211986, uint32_t(4)); }); });
}
} }
return undefined;
}
// r4 111782
Value f14742(Value n3_89303, Value i_89293) { Globals& G = *now_; 
return ({ const Value t213120[] = {get(i_89293, NM(516), SITE(134324)), n3_89303}; call(G.hash_268, undefined, t213120, uint32_t(2)); });
}
Value w14742(const Call& c) { (void)c; const Value i_89293 = c.fn->held_()[0]; return Value(f14742(c[0], i_89293)); }
// function 112754
Value w14794(const Call& c) { (void)c;   const double X_89606 = num(c.fn->held_()[0]);  Value __89616 = c[0]; Value e_89617 = c[1]; 
return listed({listed({Value((X_89606 - 0.9)), Value((num(e_89617) * 3.0))}), listed({Value((X_89606 + 0.9)), Value(((num(e_89617) * 3.0) + 3.0))})});
}
// barnrow 113064
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89801 = c[0]; Value i_89802 = c[1]; Value T6_89803 = c[2]; 
Value P15_89804 = ({ const Value t214518[] = {K2_89801, T6_89803}; call(G.P04_3508, undefined, t214518, uint32_t(2)); }); const Value t214519 = T6_89803; needObject(t214519); Value mat5_89805 = get(t214519, NM(484), SITE(135049)); Value r4_89806 = get(t214519, NM(61), SITE(135050)); double k_89807 = Jmod(num(get(i_89802, NM(516), SITE(135051))), 3.0); Value wall6_89808 = ({ const Value t214520[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_89807)}; call(mat5_89805, undefined, t214520, uint32_t(1)); }); Value roof6_89809 = ({ const Value t214521[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_89807)}; call(mat5_89805, undefined, t214521, uint32_t(1)); }); Value trim2_89810 = ({ const Value t214522[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_89807)}; call(mat5_89805, undefined, t214522, uint32_t(1)); });
(void)({ const Value t214523 = P15_89804; ({ const Value t214524[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall6_89808}; invoke(t214523, NM(488), SITE(135052), t214524, uint32_t(5)); }); });
(void)({ const Value t214525 = P15_89804; ({ const Value t214526[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof6_89809}; invoke(t214525, NM(487), SITE(135053), t214526, uint32_t(2)); }); });
for (Walk t214527(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t214527.next();) { Value x_89812 = t214527.now();
{
(void)({ const Value t214528 = P15_89804; ({ const Value t214529[] = {Value((num(x_89812) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall6_89808}; invoke(t214528, NM(488), SITE(135054), t214529, uint32_t(5)); }); });
(void)({ const Value t214530 = P15_89804; ({ const Value t214531[] = {listed({listed({listed({Value((num(x_89812) - 1.1)), Value(8.0)}), listed({add(x_89812, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_89812) - 1.1)), Value(8.6)}), listed({add(x_89812, Value(1.1)), Value(8.6)})})}), trim2_89810, Value(1.0)}; invoke(t214530, NM(210), SITE(135055), t214531, uint32_t(3)); }); });
(void)({ const Value t214532 = P15_89804; ({ const Value t214533[] = {listed({listed({Value((num(x_89812) - 2.1)), Value(9.4)}), listed({x_89812, Value(11.3)}), listed({add(x_89812, Value(2.1)), Value(9.4)})}), roof6_89809}; invoke(t214532, NM(487), SITE(135056), t214533, uint32_t(2)); }); });
}
}
(void)({ const Value t214534 = P15_89804; ({ const Value t214535[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t214536[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_89805, undefined, t214536, uint32_t(1)); }), Value(1.2)}; invoke(t214534, NM(210), SITE(135057), t214535, uint32_t(3)); }); });
(void)({ const Value t214537 = P15_89804; ({ const Value t214538[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t214539 = K2_89801; ({ const Value t214540[] = {({ const Value t214541 = K2_89801; ({ const Value t214542[] = {({ const Value t214543 = get(K2_89801, NM(207), SITE(135058)); ({ const Value t214544[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t214543, NM(193), SITE(135059), t214544, uint32_t(1)); }); }), G.WARM19_3501, Value((0.5 * num(get(get(K2_89801, NM(207), SITE(135060)), NM(65), SITE(135061)))))}; invoke(t214541, NM(480), SITE(135062), t214542, uint32_t(3)); }); })}; invoke(t214539, NM(479), SITE(135063), t214540, uint32_t(1)); }); })}; invoke(t214537, NM(488), SITE(135064), t214538, uint32_t(5)); }); });
{ double e_89813 = 0.0;
for (; (e_89813 < 14.0); (e_89813 = (e_89813 + 1.0))) {
{
double x_89814 = ({ double t214546 = ((-30.6) + (e_89813 * 4.5)); (t214546 + ((e_89813 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_89814 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t214547 = P15_89804; ({ const Value t214548[] = {Value((x_89814 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim2_89810}; invoke(t214547, NM(488), SITE(135065), t214548, uint32_t(5)); }); });
(void)({ const Value t214549 = P15_89804; ({ const Value t214550[] = {Value((x_89814 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t214551[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_89805, undefined, t214551, uint32_t(1)); })}; invoke(t214549, NM(488), SITE(135066), t214550, uint32_t(5)); }); });
if (((less(({ const Value t214552[] = {Value(e_89813)}; call(r4_89806, undefined, t214552, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K2_89801, NM(268), SITE(135067)), NM(174), SITE(135068)), Value(6.0), 1)) && less(get(get(K2_89801, NM(268), SITE(135069)), NM(174), SITE(135070)), Value(20.0), 0))) {
{
Value n3_89815 = ({ const Value t214553[] = {({ Value t214555 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t214555, double(i32((num(({ const Value t214554[] = {Value((e_89813 + 20.0))}; call(r4_89806, undefined, t214554, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_89805, undefined, t214553, uint32_t(1)); }); double d_89816 = (less(({ const Value t214556[] = {Value((e_89813 + 40.0))}; call(r4_89806, undefined, t214556, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t214557 = P15_89804; ({ const Value t214558[] = {listed({listed({Value((x_89814 - (0.3 * d_89816))), Value(1.3)}), listed({Value((x_89814 - (0.1 * d_89816))), Value(2.3)}), listed({Value((x_89814 + (0.2 * d_89816))), Value(2.5)}), listed({Value((x_89814 + (0.8 * d_89816))), Value(1.9)}), listed({Value((x_89814 + (0.7 * d_89816))), Value(1.7)}), listed({Value((x_89814 + (0.3 * d_89816))), Value(1.8)}), listed({Value((x_89814 + (0.4 * d_89816))), Value(1.3)})}), n3_89815}; invoke(t214557, NM(487), SITE(135071), t214558, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t214559 = P15_89804; ({ const Value t214560[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim2_89810, Value(false)}; invoke(t214559, NM(488), SITE(135072), t214560, uint32_t(6)); }); });
(void)({ const Value t214561[] = {K2_89801, P15_89804, ({ const Value t214562 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t214563[] = {Value(function(w14821, "", 1, {}, 2))}; invoke(t214562, NM(16), SITE(135073), t214563, uint32_t(1)); }); }), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214561, uint32_t(6)); });
(void)({ Value t214565 = get(i_89802, NM(516), SITE(135074)); f3307(K2_89801, P15_89804, Value((-42.0)), Value(13.0), t214565, ({ const Value t214564[] = {G.OAK_3505}; call(mat5_89805, undefined, t214564, uint32_t(1)); }), TX(2243)); });
(void)({ Value t214567 = add(get(i_89802, NM(516), SITE(135075)), Value(3.0)); f3307(K2_89801, P15_89804, Value(43.0), Value(15.0), t214567, ({ const Value t214566[] = {G.OAK_3505}; call(mat5_89805, undefined, t214566, uint32_t(1)); }), TX(2243)); });
Value t2_89811 = ({ const Value t214568[] = {K2_89801, ({ const Value t214569 = P15_89804; ({ const Value t214570[] = {Value(0.0)}; invoke(t214569, NM(481), SITE(135076), t214570, uint32_t(1)); }); }), ({ const Value t214571 = P15_89804; ({ const Value t214572[] = {Value((-0.1))}; invoke(t214571, NM(485), SITE(135077), t214572, uint32_t(1)); }); }), get(P15_89804, NM(302), SITE(135078)), get(P15_89804, NM(190), SITE(135079))}; call(G.pen5_3198, undefined, t214568, uint32_t(5)); });
{ double e_89818 = 0.0;
for (; (e_89818 < 4.0); (e_89818 = (e_89818 + 1.0))) {
(void)({ const Value t214574 = t2_89811; ({ const Value t214575[] = {Value((33.8 + (e_89818 * 1.4))), Value((double(i32(e_89818) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t214576[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_89805, undefined, t214576, uint32_t(1)); })}; invoke(t214574, NM(488), SITE(135080), t214575, uint32_t(5)); }); });
} }
(void)({ const Value t214577 = K2_89801; ({ const Value t214578[] = {add(get(i_89802, NM(103), SITE(135081)), Value(5.0)), Value((num(get(i_89802, NM(522), SITE(135082))) - 1.0)), ({ Obj* t214579 = object(3); copyInto(t214579, ({ const Value t214580 = K2_89801; ({ const Value t214581[] = {get(i_89802, NM(516), SITE(135083))}; invoke(t214580, NM(578), SITE(135084), t214581, uint32_t(1)); }); })); t214579->put(NM(361), TX(1080)); t214579->put(NM(370), Value(1.0)); Value{t214579}; })}; invoke(t214577, NM(579), SITE(135085), t214578, uint32_t(3)); }); });
(void)({ const Value t214582 = K2_89801; ({ const Value t214583[] = {TX(1435), add(get(i_89802, NM(103), SITE(135086)), Value(9.0)), Value((num(get(i_89802, NM(522), SITE(135087))) - 1.6)), made(SHAPE(1929), {Value((-1.0)), Value(0.0), ({ Value t214584 = listed({TX(12513), TX(12514), TX(13370)}); element(t214584, Jmod(num(get(i_89802, NM(516), SITE(135088))), 3.0)); }), TX(1026), get(K2_89801, NM(507), SITE(135089))})}; invoke(t214582, NM(1161), SITE(135090), t214583, uint32_t(4)); }); });
return undefined;
}
// function 114165
Value w14934(const Call& c) { (void)c;   const Value X_90574 = c.fn->held_()[0]; const Value e_90575 = c.fn->held_()[1];  Value q2_90576 = c[0]; 
return Value(((equal(get(q2_90576, NM(83), SITE(136352)), TX(486)) && less(X_90574, add(get(q2_90576, NM(103), SITE(136353)), e_90575), 1)) && less(X_90574, Value((num(get(q2_90576, NM(101), SITE(136354))) - num(e_90575))), 0)));
}
// function 114315
Value w14952(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90627 = c.fn->held_()[0]; const Value sd_90628 = c.fn->held_()[1];  Value b_90630 = c[0]; Value X0_90631 = c[1]; 
if (truthy(({ const Value t217038 = ({ const Value t217036 = ({ const Value t217034 = ({ const Value t217032[] = {K2_90627, add(X0_90631, Value(72.0))}; call(G.isCity_3567, undefined, t217032, uint32_t(2)); }); !truthy(t217034) ? t217034 : ({ const Value t217033[] = {K2_90627, add(X0_90631, Value(72.0)), Value(150.0)}; call(G.inTown_3566, undefined, t217033, uint32_t(3)); }); }); !truthy(t217036) ? t217036 : Value(equal(({ const Value t217035[] = {sd_90628, b_90630}; call(G.kindOf6_3565, undefined, t217035, uint32_t(2)); }), TX(13492))); }); !truthy(t217038) ? t217038 : ({ const Value t217037[] = {K2_90627, add(X0_90631, Value(72.0)), Value(40.0)}; call(G.free_3569, undefined, t217037, uint32_t(3)); }); }))) {
(void)f3385(K2_90627, b_90630);
}
return undefined;
}
// species 115225
Value w15019(const Call& c) { (void)c;     Value r4_90769 = c[0]; 
return (less(r4_90769, Value(0.4), 0) ? listed({TX(2249), Value(5.0), Value(10.0)}) : (less(r4_90769, Value(0.64), 0) ? listed({TX(13515), Value(8.0), Value(15.0)}) : (less(r4_90769, Value(0.84), 0) ? listed({TX(13514), Value(3.0), Value(5.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// ink 115804
Value w15076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217563 = c[0]; if (t217563.undef()) t217563 = Value(0.34); Value a2_90965 = t217563; 
(void)({ Value t217566 = get(self, NM(186), SITE(136827)); ({ const Value t217565 = ({ const Value t217564[] = {(truthy(get(self, NM(126), SITE(136826))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_90965}; call(G.css3_3646, undefined, t217564, uint32_t(2)); }); set(t217566, NM(289), t217565, SITE(136828)); t217565; }); });
(void)({ Value t217568 = get(self, NM(186), SITE(136830)); ({ const double t217567 = (0.8 * num(get(self, NM(185), SITE(136829)))); set(t217568, NM(290), Value(t217567), SITE(136831)); t217567; }); });
return undefined;
}
// hall 116170
Value w15115(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91191 = c[0]; Value w_91192 = c[1]; Value h4_91193 = c[2]; Value sd_91194 = c[3]; 
double n3_91195 = 4.0; double W9_91196 = (num(w_91192) / n3_91195);
(void)({ const Value t217989 = B14_91191; ({ const Value t217990[] = {Value(((-num(w_91192)) / 2.0)), Value(0.0), w_91192, Value((num(h4_91193) * 0.72)), ({ Value t217991 = G.STONE3_3655; element(t217991, Jmod(num(add(sd_91194, Value(3.0))), 5.0)); })}; invoke(t217989, NM(488), SITE(137037), t217990, uint32_t(5)); }); });
{ double i_91197 = 0.0;
for (; (i_91197 < n3_91195); (i_91197 = (i_91197 + 1.0))) {
{
double x_91198 = ({ double t217993 = ((-num(w_91192)) / 2.0); (t217993 + (i_91197 * W9_91196)); });
(void)({ const Value t217994 = B14_91191; ({ const Value t217995[] = {listed({listed({Value(x_91198), Value((num(h4_91193) * 0.72))}), listed({Value((x_91198 + (W9_91196 * 0.2))), h4_91193}), listed({Value((x_91198 + W9_91196)), Value((num(h4_91193) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t217994, NM(487), SITE(137038), t217995, uint32_t(2)); }); });
(void)({ const Value t217996 = B14_91191; ({ const Value t217997[] = {listed({listed({Value((x_91198 + 0.4)), Value((num(h4_91193) * 0.74))}), listed({Value((x_91198 + (W9_91196 * 0.2))), Value((num(h4_91193) * 0.97))}), listed({Value((x_91198 + (W9_91196 * 0.26))), Value((num(h4_91193) * 0.92))}), listed({Value((x_91198 + (W9_91196 * 0.1))), Value((num(h4_91193) * 0.74))})}), ({ const Value t217998 = B14_91191; ({ const Value t217999[] = {G.WARM21_3648, Value(0.9), Value(0.3)}; invoke(t217998, NM(220), SITE(137039), t217999, uint32_t(3)); }); }), Value(0.0)}; invoke(t217996, NM(487), SITE(137040), t217997, uint32_t(3)); }); });
}
} }
(void)({ const Value t218000 = B14_91191; ({ const Value t218001[] = {Value((((-num(w_91192)) / 2.0) + 1.0)), Value(((num(w_91192) / 2.0) - 1.0)), Value((num(h4_91193) * 0.4)), Value((num(h4_91193) * 0.66)), Value(4.0), Value((num(h4_91193) * 0.13)), Value(0.8), Value(0.6), sd_91194, Value(0.86)}; invoke(t218000, NM(1738), SITE(137041), t218001, uint32_t(10)); }); });
{ double i_91199 = 0.0;
for (; (i_91199 < 3.0); (i_91199 = (i_91199 + 1.0))) {
{
double x_91200 = ({ double t218003 = ((-num(w_91192)) * 0.36); (t218003 + ((i_91199 * num(w_91192)) * 0.3)); });
(void)({ const Value t218004 = B14_91191; ({ const Value t218005[] = {Value(x_91200), Value(0.0), Value((num(w_91192) * 0.16)), Value((num(h4_91193) * 0.3)), ({ const Value t218006 = B14_91191; ({ const Value t218007[] = {G.AMBER_3652, Value(0.8), Value(0.25)}; invoke(t218006, NM(220), SITE(137042), t218007, uint32_t(3)); }); }), Value(0.5)}; invoke(t218004, NM(488), SITE(137043), t218005, uint32_t(6)); }); });
}
} }
(void)({ const Value t218008 = B14_91191; ({ const Value t218009[] = {add(TX(13567), Value((1.0 + Jmod(num(sd_91194), 9.0)))), Value((num(w_91192) * 0.22)), Value((num(h4_91193) * 0.52)), Value((num(h4_91193) * 0.12)), G.WARM21_3648}; invoke(t218008, NM(39), SITE(137044), t218009, uint32_t(5)); }); });
return undefined;
}
// charOf 116270
Value w15123(const Call& c) { Globals& G = *now_; (void)c;     Value w_91269 = c[0]; Value t_91270 = c[1]; 
return ({ const Value t218133 = t_91270; Value t218132 = get(t218133, NM(3350), SITE(137081)); if (!truthy(t218132)) { t218132 = element(({ Value t218141 = ({ const Value t218136 = ({ const Value t218134 = G.CHARS_3670; ({ const Value t218135[] = {Value(function(w15124, "", 2, {w_91269}, 2))}; invoke(t218134, NM(16), SITE(137083), t218135, uint32_t(1)); }); }); ({ const Value t218137[] = {Value(function(w15125, "", 2, {}, 2))}; invoke(t218136, NM(78), SITE(137084), t218137, uint32_t(1)); }); }); element(t218141, Jmod(num(get(({ const Value t218138 = w_91269; ({ const Value t218139[] = {Value((num(({ Value t218140 = get(t_91270, NM(103), SITE(137085)); add(t218140, get(t_91270, NM(101), SITE(137086))); })) / 2.0))}; invoke(t218138, NM(455), SITE(137087), t218139, uint32_t(1)); }); }), NM(80), SITE(137088))), 6.0)); }), 1.0); set(t218133, NM(3350), t218132, SITE(137082)); } t218132; });
}
// function 116645
Value w15172(const Call& c) { (void)c;     Value v_91508 = c[0]; 
return Value((num(v_91508) * 0.7));
}
// place32 118756
Value w15279(const Call& c) { Globals& G = *now_; (void)c;     Value w_91858 = c[0]; Value q2_91859 = c[1]; Value side8_91860 = c[2]; 
return ({ const Value t219448[] = {w_91858, ({ Value t219450 = (less(side8_91860, Value(0.0), 1) ? TX(17) : TX(473)); add(t219450, Value(Jround(num(({ const Value t219449 = get(q2_91859, NM(60), SITE(137862)); !t219449.none() ? t219449 : get(q2_91859, NM(103), SITE(137863)); }))))); }), Value(function(w15280, "", 0, {q2_91859, w_91858, side8_91860}, 2))}; call(G.remember_3711, undefined, t219448, uint32_t(3)); });
}
// PX 119895
Value w15336(const Call& c) { (void)c;   const Value X_92068 = c.fn->held_()[0]; const Value S44_92067 = c.fn->held_()[1];  Value x_92070 = c[0]; 
return Value(((num(x_92070) - num(X_92068)) * num(S44_92067)));
}
// hold4 120205
double f15370(double a2_92260, double b_92261, double f3_92262, Value time_92249, Value i_92245) { Globals& G = *now_; 
double u_92263 = Jmod(num(add(time_92249, Value(Jmod(num(get(i_92245, NM(516), SITE(138477))), 60.0)))), f3_92262);
return ({ Value t220534 = ({ const Value t220532[] = {Value(u_92263), Value(0.0), Value(a2_92260)}; call(G.ease_267, undefined, t220532, uint32_t(3)); }); (num(t220534) * (1.0 - num(({ const Value t220533[] = {Value(u_92263), Value(b_92261), Value((b_92261 + a2_92260))}; call(G.ease_267, undefined, t220533, uint32_t(3)); })))); });
}
// function 120694
Value w15409(const Call& c) { (void)c;   const Value h4_92517 = c.fn->held_()[0]; const Value p_92519 = c.fn->held_()[1];  const Value t221336 = listOf(c[0]); Value x_92522 = element(t221336, 0.0); Value y_92523 = element(t221336, 1.0); Value i_92524 = c[1]; 
return listed({x_92522, add(y_92523, Value((num(h4_92517) * (0.86 + (0.14 * std::sin(({ double t221337 = (M_PI * num(i_92524)); (t221337 / (num(lengthOf(p_92519, SITE(138909))) - 1.0)); })))))))});
}
// JF 122118
Value w15506(const Call& c) { (void)c;     Value px3_93038 = c[0]; Value t222533 = c[1]; if (t222533.undef()) t222533 = Value(700.0); Value w_93039 = t222533; 
return glue({w_93039, TX(67), Value(Jmax(1.0, (Jround((num(px3_93038) * 2.0)) / 2.0))), TX(13658)});
}
// yukata 122147
Value w15523(const Call& c) { (void)c;     Value d_93073 = c[0]; 
return Value((less(d_93073, Value(182.0), 1) && less(d_93073, Value(246.0), 0)));
}
// function 122414
Value w15565(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_93338 = c.fn->held_()[0]; const Value wide4_93336 = c.fn->held_()[1]; const Value low9_93337 = c.fn->held_()[2];  Value s2_93339 = c[0]; 
Value m3_93340 = Value(array());

(void)f15566(0.0, 0.0, (0.06 * (num(({ const Value t223046[] = {s2_93339, Value(1.0)}; call(G.hash_268, undefined, t223046, uint32_t(2)); })) - 0.5)), low9_93337, 0.026, 4.0, m3_93340, rise_93338, wide4_93336, s2_93339);
Value g_93342 = ({ const Value t223047[] = {m3_93340}; call(G.many3_3207, undefined, t223047, uint32_t(1)); });
(void)({ const double t223048 = 0.0; set(g_93342, NM(56), Value(t223048), SITE(139899)); t223048; });
return g_93342;
}
// function 123697
Value w15627(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93671 = c.fn->held_()[0]; const Value P15_93672 = c.fn->held_()[1]; const Value G23_93675 = c.fn->held_()[2]; const double w_93681 = num(c.fn->held_()[3]); const double n3_93678 = num(c.fn->held_()[4]); const Value X_93676 = c.fn->held_()[5];   
return ({ const Value t223590[] = {K2_93671, P15_93672, Value(0.0), Value((num(G23_93675) * w_93681)), Value((n3_93678 + 1.0)), X_93676, f15626(1.0, n3_93678)}; call(G.pencil_4006, undefined, t223590, uint32_t(7)); });
}
// function 123727
Value w15636(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93697 = c.fn->held_()[0]; const Value P15_93698 = c.fn->held_()[1]; const Value G23_93701 = c.fn->held_()[2]; const double n3_93704 = num(c.fn->held_()[3]); const Value X_93702 = c.fn->held_()[4];   
return ({ const Value t223618[] = {K2_93697, P15_93698, Value(0.0), Value((num(G23_93701) * 0.5)), Value(n3_93704), X_93702}; call(G.townhouse2_4013, undefined, t223618, uint32_t(6)); });
}
// stretch 124085
Value w15644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93724 = c[0]; Value X_93725 = c[1]; 
return Value(less(({ const Value t223631[] = {get(get(K2_93724, NM(515), SITE(140151)), NM(516), SITE(140152)), Value(4720.0), Value(std::floor((num(X_93725) / 620.0)))}; call(G.hash_268, undefined, t223631, uint32_t(3)); }), Value(0.55), 0));
}
// shoji 124237
Value w15651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93737 = c[0]; Value P15_93738 = c[1]; Value a2_93739 = c[2]; Value b_93740 = c[3]; Value w_93741 = c[4]; Value h4_93742 = c[5]; Value n3_93743 = c[6]; Value s2_93744 = c[7]; Value wood5_93745 = c[8]; 
Value on14_93746 = ({ const Value t223647[] = {K2_93737, ({ const Value t223648[] = {s2_93744, Value(3.0)}; call(G.hash_268, undefined, t223648, uint32_t(2)); }), Value(0.35)}; call(G.windows2_3929, undefined, t223647, uint32_t(3)); });
(void)({ const Value t223649 = P15_93738; ({ const Value t223650[] = {a2_93739, b_93740, w_93741, h4_93742, ({ const Value t223651 = K2_93737; ({ const Value t223652[] = {({ const Value t223653 = K2_93737; ({ const Value t223654[] = {({ const Value t223655 = get(K2_93737, NM(207), SITE(140164)); ({ const Value t223656[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t223655, NM(193), SITE(140165), t223656, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on14_93746)))}; invoke(t223653, NM(480), SITE(140166), t223654, uint32_t(3)); }); })}; invoke(t223651, NM(479), SITE(140167), t223652, uint32_t(1)); }); })}; invoke(t223649, NM(488), SITE(140168), t223650, uint32_t(5)); }); });
if (less(get(P15_93738, NM(302), SITE(140169)), Value(2.4), 0)) {
return undefined;
}
Value l_93747 = Value(array());
{ double e_93748 = 0.0;
for (; less(Value(e_93748), n3_93743, 2); (e_93748 = (e_93748 + 1.0))) {
(void)({ const Value t223658 = l_93747; ({ const Value t223659[] = {listed({listed({add(a2_93739, Value(((num(w_93741) * e_93748) / num(n3_93743)))), b_93740}), listed({add(a2_93739, Value(((num(w_93741) * e_93748) / num(n3_93743)))), add(b_93740, h4_93742)})})}; invoke(t223658, NM(2), SITE(140170), t223659, uint32_t(1)); }); });
} }
{ double e_93749 = 1.0;
for (; (e_93749 < 3.0); (e_93749 = (e_93749 + 1.0))) {
(void)({ const Value t223661 = l_93747; ({ const Value t223662[] = {listed({listed({a2_93739, add(b_93740, Value(((num(h4_93742) * e_93749) / 3.0)))}), listed({add(a2_93739, w_93741), add(b_93740, Value(((num(h4_93742) * e_93749) / 3.0)))})})}; invoke(t223661, NM(2), SITE(140171), t223662, uint32_t(1)); }); });
} }
(void)({ const Value t223663 = P15_93738; ({ const Value t223664[] = {l_93747, wood5_93745, Value(Jmax(0.7, (0.06 * num(get(P15_93738, NM(302), SITE(140172))))))}; invoke(t223663, NM(210), SITE(140173), t223664, uint32_t(3)); }); });
if (less(on14_93746, Value(0.1), 1)) {
(void)({ const Value t223665[] = {K2_93737, P15_93738, a2_93739, b_93740, w_93741, h4_93742, G.WARM25_3909, Value((0.22 * num(on14_93746)))}; call(G.halo4_3933, undefined, t223665, uint32_t(8)); });
}
return undefined;
}
// sawmill 125549
Value w15708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94163 = c[0]; Value i_94164 = c[1]; Value T6_94165 = c[2]; 
Value P15_94166 = ({ const Value t224688[] = {K2_94163, T6_94165}; call(G.at10_4036, undefined, t224688, uint32_t(2)); }); Value f3_94167 = ({ const Value t224689[] = {K2_94163}; call(G.near6_3195, undefined, t224689, uint32_t(1)); }); Value s2_94168 = get(i_94164, NM(516), SITE(140698));
(void)({ const Value t224690 = P15_94166; ({ const Value t224691[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t224692[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_94167, undefined, t224692, uint32_t(1)); })}; invoke(t224690, NM(488), SITE(140699), t224691, uint32_t(5)); }); });
(void)({ const Value t224693 = P15_94166; ({ const Value t224694[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t224695[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_94167, undefined, t224695, uint32_t(1)); })}; invoke(t224693, NM(488), SITE(140700), t224694, uint32_t(5)); }); });
(void)({ const Value t224696 = P15_94166; ({ const Value t224697[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t224698[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_94167, undefined, t224698, uint32_t(1)); })}; invoke(t224696, NM(487), SITE(140701), t224697, uint32_t(2)); }); });
{ double j_94169 = 0.0;
for (; (j_94169 < 3.0); (j_94169 = (j_94169 + 1.0))) {
{
double a2_94170 = ((-26.0) + (j_94169 * 5.2));
{ double y_94171 = 0.0;
for (; (y_94171 < 4.0); (y_94171 = (y_94171 + 1.0))) {
{ double e_94172 = 0.0;
for (; ({ double t224702 = e_94172; (t224702 < (5.0 - y_94171)); }); (e_94172 = (e_94172 + 1.0))) {
(void)({ const Value t224703 = P15_94166; ({ const Value t224704[] = {Value(({ double t224705 = (a2_94170 + (e_94172 * 0.92)); (t224705 + (y_94171 * 0.46)); })), Value((0.46 + (y_94171 * 0.8))), Value(0.45), ({ const Value t224706[] = {({ const Value t224707 = K2_94163; ({ const Value t224708[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t224709[] = {s2_94168, Value(j_94169), Value(({ double t224710 = (y_94171 * 5.0); (t224710 + e_94172); }))}; call(G.hash_268, undefined, t224709, uint32_t(3)); })}; invoke(t224707, NM(480), SITE(140702), t224708, uint32_t(3)); }); })}; call(f3_94167, undefined, t224706, uint32_t(1)); })}; invoke(t224703, NM(349), SITE(140703), t224704, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_94173 = 0.0;
for (; (e_94173 < 4.0); (e_94173 = (e_94173 + 1.0))) {
{
double a2_94174 = (14.5 + (e_94173 * 3.4));
(void)({ const Value t224712 = P15_94166; ({ const Value t224713[] = {Value(a2_94174), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t224714 = T6_94165; ({ const Value t224715[] = {Value(e_94173)}; invoke(t224714, NM(61), SITE(140704), t224715, uint32_t(1)); }); })), ({ const Value t224716[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_94167, undefined, t224716, uint32_t(1)); })}; invoke(t224712, NM(488), SITE(140705), t224713, uint32_t(5)); }); });
(void)({ const Value t224717 = P15_94166; ({ const Value t224718[] = {({ const Value t224719 = global(NM(122), SITE(140706)); ({ const Value t224720[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15709, "", 2, {Value(a2_94174)}, 2))}; invoke(t224719, NM(123), SITE(140707), t224720, uint32_t(2)); }); }), ({ const Value t224721[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_94167, undefined, t224721, uint32_t(1)); }), Value(0.8)}; invoke(t224717, NM(210), SITE(140708), t224718, uint32_t(3)); }); });
}
} }
(void)({ const Value t224722[] = {K2_94163, add(get(i_94164, NM(103), SITE(140709)), Value(4.0)), Value((num(get(i_94164, NM(522), SITE(140710))) - 3.0)), TX(2530), Value(1.0), s2_94168}; call(G.park3_4039, undefined, t224722, uint32_t(6)); });
(void)({ const Value t224723[] = {K2_94163, P15_94166, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_94168}; call(G.steam_3977, undefined, t224723, uint32_t(8)); });
return undefined;
}
// blue 126463
Value w15786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94730 = c[0]; Value P15_94731 = c[1]; Value a2_94732 = c[2]; Value b_94733 = c[3]; Value w_94734 = c[4]; Value h4_94735 = c[5]; Value t226275 = c[6]; if (t226275.undef()) t226275 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_94736 = t226275; 
(void)({ const Value t226276 = P15_94731; ({ const Value t226277[] = {a2_94732, b_94733, w_94734, h4_94735, ({ const Value t226279 = ({ const Value t226278[] = {K2_94730}; call(G.near6_3195, undefined, t226278, uint32_t(1)); }); ({ const Value t226280[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t226279, undefined, t226280, uint32_t(1)); }); })}; invoke(t226276, NM(488), SITE(141506), t226277, uint32_t(5)); }); });
(void)({ const Value t226281 = P15_94731; ({ const Value t226282[] = {add(a2_94732, Value(0.05)), add(b_94733, Value(0.05)), Value((num(w_94734) - 0.1)), Value((num(h4_94735) - 0.1)), ({ const Value t226283 = K2_94730; ({ const Value t226284[] = {({ const Value t226285 = K2_94730; ({ const Value t226286[] = {({ const Value t226287 = get(K2_94730, NM(207), SITE(141507)); ({ const Value t226288[] = {q2_94736}; invoke(t226287, NM(193), SITE(141508), t226288, uint32_t(1)); }); }), q2_94736, Value(({ double t226291 = (0.5 * Jmax(0.0, num(({ const Value t226289 = get(K2_94730, NM(197), SITE(141509)); truthy(t226289) ? t226289 : Value(0.0); })))); (t226291 * num(({ const Value t226290[] = {K2_94730}; call(G.eve3_3928, undefined, t226290, uint32_t(1)); }))); }))}; invoke(t226285, NM(480), SITE(141510), t226286, uint32_t(3)); }); })}; invoke(t226283, NM(479), SITE(141511), t226284, uint32_t(1)); }); }), Value(false)}; invoke(t226281, NM(488), SITE(141512), t226282, uint32_t(6)); }); });
return undefined;
}
// towers 126479
Value w15791(const Call& c) { Globals& G = *now_; (void)c;     Value t_94751 = c[0]; 
return Value(Jmin(1.0, ({ double t226313 = ({ double t226311 = ({ double t226309 = (0.05 + (0.8 * num(({ const Value t226307[] = {t_94751, Value(8.4), Value(0.9)}; call(G.bump2_4092, undefined, t226307, uint32_t(3)); })))); (t226309 + (0.8 * num(({ const Value t226308[] = {t_94751, Value(12.4), Value(0.8)}; call(G.bump2_4092, undefined, t226308, uint32_t(3)); })))); }); (t226311 + (0.9 * num(({ const Value t226310[] = {t_94751, Value(18.4), Value(1.3)}; call(G.bump2_4092, undefined, t226310, uint32_t(3)); })))); }); (t226313 + (0.3 * num(({ const Value t226312[] = {t_94751, Value(15.0), Value(3.0)}; call(G.bump2_4092, undefined, t226312, uint32_t(3)); })))); })));
}
// stonelantern 126601
Value w15801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94806 = c[0]; Value q2_94807 = c[1]; Value T6_94808 = c[2]; 
Value P15_94809 = ({ const Value t226541[] = {K2_94806, T6_94808}; call(G.at11_4075, undefined, t226541, uint32_t(2)); }); double n3_94810 = (1.0 + double(i32((num(({ const Value t226542 = T6_94808; ({ const Value t226543[] = {Value(1.0)}; invoke(t226542, NM(61), SITE(141644), t226543, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t226544 = T6_94808; ({ const Value t226545[] = {get(T6_94808, NM(7), SITE(141645)), get(T6_94808, NM(8), SITE(141646)), Value(0.6)}; invoke(t226544, NM(239), SITE(141647), t226545, uint32_t(3)); }); });
{ double e_94811 = 0.0;
for (; (e_94811 < n3_94810); (e_94811 = (e_94811 + 1.0))) {
(void)({ const Value t226547[] = {K2_94806, P15_94809, Value(((e_94811 - ((n3_94810 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t226548[] = {get(q2_94807, NM(532), SITE(141648)), Value(e_94811)}; call(G.hash_268, undefined, t226548, uint32_t(2)); })))))}; call(G.lantern_4030, undefined, t226547, uint32_t(4)); });
} }
return undefined;
}
// deerpark 127296
Value w15877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95330 = c[0]; Value q2_95331 = c[1]; Value T6_95332 = c[2]; 
double n3_95333 = (3.0 + double(i32((num(({ const Value t228131 = T6_95332; ({ const Value t228132[] = {Value(1.0)}; invoke(t228131, NM(61), SITE(142582), t228132, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_95336 = 0.0;
for (; (j_95336 < n3_95333); (j_95336 = (j_95336 + 1.0))) {
(void)({ const Value t228134 = K2_95330; ({ const Value t228135[] = {TX(13802), ({ Value t228136 = get(q2_95331, NM(103), SITE(142583)); add(t228136, Value(((j_95336 - (n3_95333 / 2.0)) * 1.9))); }), Value(({ Value t228137 = get(q2_95331, NM(522), SITE(142584)); (num(t228137) - (0.4 * double(i32(j_95336) & i32(1.0)))); })), made(SHAPE(2231), {Value((truthy(double(i32(j_95336) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t228138 = T6_95332; ({ const Value t228139[] = {Value((5.0 + j_95336))}; invoke(t228138, NM(61), SITE(142585), t228139, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(13805), TX(13804), Value(((Jmod(j_95336, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t228140 = (num(get(K2_95330, NM(507), SITE(142586))) * 3.0); (t228140 + j_95336); }))})}; invoke(t228134, NM(1161), SITE(142587), t228135, uint32_t(4)); }); });
} }
(void)({ const Value t228141 = K2_95330; ({ const Value t228142[] = {add(add(get(q2_95331, NM(103), SITE(142588)), Value((n3_95333 * 0.95))), Value(0.6)), get(q2_95331, NM(522), SITE(142589)), ({ Obj* t228143 = object(3); copyInto(t228143, ({ const Value t228144 = K2_95330; ({ const Value t228145[] = {get(q2_95331, NM(532), SITE(142590))}; invoke(t228144, NM(578), SITE(142591), t228145, uint32_t(1)); }); })); t228143->put(NM(361), TX(490)); t228143->put(NM(370), Value((-1.0))); Value{t228143}; })}; invoke(t228141, NM(579), SITE(142592), t228142, uint32_t(3)); }); });
Value P15_95334 = ({ const Value t228146[] = {K2_95330, T6_95332}; call(G.at11_4075, undefined, t228146, uint32_t(2)); }); Value f3_95335 = ({ const Value t228147[] = {K2_95330}; call(G.near6_3195, undefined, t228147, uint32_t(1)); });
(void)({ const Value t228148 = P15_95334; ({ const Value t228149[] = {Value((n3_95333 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t228150[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_95335, undefined, t228150, uint32_t(1)); })}; invoke(t228148, NM(488), SITE(142593), t228149, uint32_t(5)); }); });
(void)({ const Value t228151 = P15_95334; ({ const Value t228152[] = {TX(13806), Value((n3_95333 + 1.5)), Value(0.9), Value(0.3), ({ const Value t228153[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_95335, undefined, t228153, uint32_t(1)); })}; invoke(t228151, NM(39), SITE(142594), t228152, uint32_t(5)); }); });
(void)({ const Value t228154 = P15_95334; ({ const Value t228155[] = {listed({listed({listed({Value((n3_95333 + 1.5)), Value(0.0)}), listed({Value((n3_95333 + 1.5)), Value(0.8)})})}), ({ const Value t228156[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_95335, undefined, t228156, uint32_t(1)); }), Value(1.0)}; invoke(t228154, NM(210), SITE(142595), t228155, uint32_t(3)); }); });
return undefined;
}
// function 127692
Value w15921(const Call& c) { (void)c;   const Value K2_95573 = c.fn->held_()[0]; const Value n3_95574 = c.fn->held_()[1]; const Value z_95575 = c.fn->held_()[2]; const Value i0_95576 = c.fn->held_()[3]; const Value N8_95577 = c.fn->held_()[4]; const Value x02_95578 = c.fn->held_()[5]; const Value dx_95579 = c.fn->held_()[6]; const Value SP_95580 = c.fn->held_()[7]; const Value Y_95581 = c.fn->held_()[8];   
return f3793(K2_95573, n3_95574, z_95575, i0_95576, N8_95577, x02_95578, dx_95579, SP_95580, Y_95581);
}
// dry4 127897
Value w15934(const Call& c) { (void)c;     Value e_95601 = c[0]; 
return Value(less(get(get(e_95601, NM(504), SITE(142941)), NM(542), SITE(142942)), Value(0.15), 0));
}
// SHORE2 127950
Value w15950(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95680 = c[0]; Value X_95681 = c[1]; 
return Value(({ double t228845 = (92.0 + (14.0 * num(({ const Value t228843[] = {sd_95680, Value(620.0), Value((num(X_95681) / 420.0))}; call(G.noise_269, undefined, t228843, uint32_t(3)); })))); (t228845 + (5.0 * num(({ const Value t228844[] = {sd_95680, Value(621.0), Value((num(X_95681) / 120.0))}; call(G.noise_269, undefined, t228844, uint32_t(3)); })))); }));
}
// room 128756
Value w15988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_95800 = c[0]; Value after_95801 = c[1]; 
for (Walk t229150((truthy(get(self, NM(1754), SITE(143103))) ? listed({TX(11912), TX(4008), TX(11838), TX(13823), TX(304), TX(393), TX(13822), TX(1829)}) : listed({TX(11912), TX(4008), TX(11838), TX(13823)}))); t229150.next();) { Value k_95802 = t229150.now();
{
Value b_95803 = ({ const Value t229151[] = {add(add(lengthOf(element(self, k_95802), SITE(143104)), before2_95800), after_95801)}; construct(global(NM(213), SITE(143105)), t229151, uint32_t(1)); });
(void)({ const Value t229152 = b_95803; ({ const Value t229153[] = {element(self, k_95802), before2_95800}; invoke(t229152, NM(76), SITE(143106), t229153, uint32_t(2)); }); });
(void)({ const Value t229154 = b_95803; put(self, k_95802, t229154); t229154; });
}
}
(void)({ const Value t229155 = self; const Value t229157 = get(t229155, NM(171), SITE(143107)); const Value t229158 = add(t229157, before2_95800); set(t229155, NM(171), t229158, SITE(143108)); t229158; });
return undefined;
}
// size2 129092
Value f16035(double q2_96049, Value most2_95985) { Globals& G = *now_; 
return ({ const Value t229556 = ({ const Value t229554 = G.STEPS4_4182; ({ const Value t229555[] = {Value(function(w16036, "", 1, {Value(q2_96049)}, 2))}; invoke(t229554, NM(208), SITE(143428), t229555, uint32_t(1)); }); }); truthy(t229556) ? t229556 : most2_95985; });
}
// go4 129095
Value w16037(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_95994 = c.fn->held_()[0]; const Value at19_95965 = c.fn->held_()[1]; Box* text2_95998 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_95979 = c.fn->held_()[3]; const double w_95981 = num(c.fn->held_()[4]); const Value j_95997 = c.fn->held_()[5]; const double h4_95982 = num(c.fn->held_()[6]); Box* m3_95970 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_95995 = num(c.fn->held_()[8]); const double oy_95996 = num(c.fn->held_()[9]); const double kx2_95991 = num(c.fn->held_()[10]); const double ky2_95992 = num(c.fn->held_()[11]);  Value time_96051 = c[0]; 
(void)({ const Value t229557 = null; set(self, NM(1056), t229557, SITE(143429)); t229557; });
Value t2_96052 = get(self, NM(507), SITE(143430));
if (!equal(time_96051, ({ 0.0; undefined; }))) {
(void)({ const Value t229558 = time_96051; set(self, NM(507), t229558, SITE(143431)); t229558; });
}
(void)({ const Value t229559 = self; ({ const Value t229560[] = {Value(true)}; invoke(t229559, NM(121), SITE(143432), t229560, uint32_t(1)); }); });
Value own9_96053 = ({ const Value t229561 = global(NM(50), SITE(143433)); ({ const Value t229562[] = {out10_95994}; invoke(t229561, NM(463), SITE(143434), t229562, uint32_t(1)); }); }); bool left_96054 = ({ Value t229564 = ({ const Value t229563[] = {get(self, NM(4), SITE(143435))}; call(G.leftHand_4181, undefined, t229563, uint32_t(1)); }); !equal(t229564, Value(!!truthy(get(at19_95965, NM(610), SITE(143436))))); });
(void)({ const Value t229565 = f16038(TX(13824), text2_95998, left_96054, own9_96053, out10_95994); set(out10_95994, NM(33), t229565, SITE(143437)); t229565; });
(void)({ const Value t229566 = f16038(TX(13825), text2_95998, left_96054, own9_96053, out10_95994); set(out10_95994, NM(1896), t229566, SITE(143438)); t229566; });
{ Finally fin_229567([&] {
(void)eraseName(out10_95994, NM(33));
(void)eraseName(out10_95994, NM(1896));
(void)({ const Value t229568 = self; ({ const Value t229569[] = {Value(false)}; invoke(t229568, NM(121), SITE(143439), t229569, uint32_t(1)); }); });
(void)({ const Value t229570 = t2_96052; set(self, NM(507), t229570, SITE(143440)); t229570; });
});
{
(void)({ const Value t229571[] = {out10_95994, Value((w_95981 * num(j_95997))), Value((h4_95982 * num(j_95997))), Value((num(m3_95970->v) * num(j_95997))), Value((ox_95995 * num(j_95997))), Value((oy_95996 * num(j_95997))), Value((kx2_95991 / num(j_95997))), Value((ky2_95992 / num(j_95997))), get(at19_95965, NM(3397), SITE(143441))}; call(run9_95979, undefined, t229571, uint32_t(9)); });
}
}
return undefined;
}
// R_ 130081
Value w16099(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96270 = c[0]; Value K2_96271 = c[1]; 
return ({ const Value t229925 = K2_96271; Value t229924 = get(t229925, NM(365), SITE(143771)); if (t229924.none()) { t229924 = ({ const Value t229926[] = {({ const Value t229927 = sc_96270; ({ const Value t229928[] = {get(K2_96271, NM(566), SITE(143773)), Value(0.7)}; invoke(t229927, NM(512), SITE(143774), t229928, uint32_t(2)); }); }), get(K2_96271, NM(259), SITE(143775))}; call(G.dim6_4215, undefined, t229926, uint32_t(2)); }); set(t229925, NM(365), t229924, SITE(143772)); } t229924; });
}
// constructor 131740
Value w16196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_96833 = c[0]; 
(void)({ const Value t230704 = scene3_96833; set(self, NM(186), t230704, SITE(144145)); t230704; });
(void)({ const Value t230705 = construct(global(NM(653), SITE(144146)), nullptr, uint32_t(0)); set(self, NM(302), t230705, SITE(144147)); t230705; });
return self;
}
// function 131794
Value w16203(const Call& c) { (void)c;   const double a2_96876 = num(c.fn->held_()[0]);  Value t_96880 = c[0]; 
return Value(less(get(t_96880, NM(101), SITE(144215)), Value(a2_96876), 1));
}
// sh4 131960
Value f16235(Value c3_97095, double k_97096) { 
return ({ const Value t231121 = c3_97095; ({ const Value t231122[] = {Value(function(w16236, "", 1, {Value(k_97096)}, 2))}; invoke(t231121, NM(16), SITE(144436), t231122, uint32_t(1)); }); });
}
// dim12 136151
Value w16501(const Call& c) { (void)c;     Value q2_98653 = c[0]; Value k_98654 = c[1]; 
return listed({Value((num(element(q2_98653, 0.0)) * num(k_98654))), Value((num(element(q2_98653, 1.0)) * num(k_98654))), Value((num(element(q2_98653, 2.0)) * num(k_98654)))});
}
// function 136414
Value w16564(const Call& c) { (void)c;     Value f3_98916 = c[0]; 
return add(get(f3_98916, NM(770), SITE(146619)), Value(0.8));
}
// function 136958
Value w16716(const Call& c) { (void)c;   const Value o_99721 = c.fn->held_()[0]; const Value e_99730 = c.fn->held_()[1];  Value f3_99732 = c[0]; 
return add(({ const Value t236097[] = {f3_99732}; call(o_99721, undefined, t236097, uint32_t(1)); }), e_99730);
}
// function 137289
Value w16752(const Call& c) { (void)c;   const double o0_99914 = num(c.fn->held_()[0]);  Value e_99917 = c[0]; 
return listed({Value(({ double t236491 = ({ double t236490 = (num(get(e_99917, NM(103), SITE(147633))) - o0_99914); Jhypot(t236490, num(get(e_99917, NM(522), SITE(147634)))); }); (t236491 + (equal(get(get(e_99917, NM(473), SITE(147635)), NM(83), SITE(147636)), TX(1535)) ? 400.0 : 0.0)); })), e_99917});
}
// apartX 138241
Value w16814(const Call& c) { (void)c;     Value a2_100205 = c[0]; Value b_100206 = c[1]; 
return Value(({ double t236862 = ({ double t236858 = ({ Value t236856 = element(a2_100205, 0.0); (num(t236856) - num(element(b_100206, 2.0))); }); Jmax(Jmax(0.0, t236858), ({ Value t236857 = element(b_100206, 0.0); (num(t236857) - num(element(a2_100205, 2.0))); })); }); Jhypot(t236862, ({ double t236861 = ({ Value t236859 = element(a2_100205, 1.0); (num(t236859) - num(element(b_100206, 3.0))); }); Jmax(Jmax(0.0, t236861), ({ Value t236860 = element(b_100206, 1.0); (num(t236860) - num(element(a2_100205, 3.0))); })); })); }));
}
// key2 138471
Value w16816(const Call& c) { (void)c;     Value q2_100214 = c[0]; 
return ({ const Value t236875 = ({ const Value t236873 = listed({get(q2_100214, NM(321), SITE(147927)), get(q2_100214, NM(368), SITE(147928)), get(q2_100214, NM(322), SITE(147929)), get(q2_100214, NM(369), SITE(147930))}); ({ const Value t236874[] = {Value(function(w16817, "", 1, {}, 2))}; invoke(t236873, NM(16), SITE(147931), t236874, uint32_t(1)); }); }); invoke(t236875, NM(17), SITE(147932), nullptr, uint32_t(0)); });
}
// mix9 138829
Value w16849(const Call& c) { (void)c;     Value a2_100239 = c[0]; Value b_100240 = c[1]; Value t_100241 = c[2]; 
return add(a2_100239, Value(((num(b_100240) - num(a2_100239)) * num(t_100241))));
}
// manyOf 141147
Value w16940(const Call& c) { (void)c;     Value c2_100570 = c[0]; 
return Value((less(c2_100570, Value((1.0 / 150.0)), 1) ? 3.0 : (less(c2_100570, Value((1.0 / 400.0)), 1) ? 2.0 : 1.0)));
}
// once 141560
Value w16992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100852 = c[0]; Value side8_100853 = c[1]; Value j_100854 = c[2]; Value p_100855 = c[3]; Value o_100856 = c[4]; Value z_100857 = c[5]; 
if (!truthy(q2_100852)) {
return ({ const Value t238392 = self; ({ const Value t238393[] = {p_100855, side8_100853, o_100856, z_100857}; invoke(t238392, NM(1005), SITE(149074), t238393, uint32_t(4)); }); });
}
if (truthy(({ const Value t238394 = get(q2_100852, NM(319), SITE(149075)); !truthy(t238394) ? t238394 : Value(less(j_100854, get(q2_100852, NM(57), SITE(149076)), 3)); }))) {
return ({ const Value t238395 = self; ({ const Value t238396[] = {q2_100852, side8_100853, j_100854}; invoke(t238395, NM(3491), SITE(149077), t238396, uint32_t(3)); }); });
}
double n3_100858 = (less(side8_100853, Value(0.0), 0) ? 0.0 : 1.0);
if (equal(element(element(get(q2_100852, NM(472), SITE(149078)), n3_100858), j_100854), o_100856)) {
return element(element(get(q2_100852, NM(186), SITE(149079)), n3_100858), j_100854);
}
Value h4_100859 = ({ const Value t238397 = self; ({ const Value t238398[] = {p_100855, side8_100853, o_100856, z_100857}; invoke(t238397, NM(1005), SITE(149080), t238398, uint32_t(4)); }); });
(void)({ const Value t238399 = o_100856; put(element(get(q2_100852, NM(472), SITE(149081)), n3_100858), j_100854, t238399); t238399; });
return ({ const Value t238400 = h4_100859; put(element(get(q2_100852, NM(186), SITE(149082)), n3_100858), j_100854, t238400); t238400; });
}
// function 141845
Value w17040(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_101177 = c[0]; 
return ({ const Value t239312 = self; ({ const Value t239313[] = {i_101177}; invoke(t239312, NM(1145), SITE(149841), t239313, uint32_t(1)); }); });
}
// r4 142640
Value f17187(double e2_101929, Value sd_101896, Box* i_101902, Box* k_101903, Value t_101901) { Globals& G = *now_; 
return ({ const Value t240490[] = {sd_101896, Value((1220.0 + e2_101929)), ({ double t240491 = (num(i_101902->v) * 64.0); add(Value(t240491), k_101903->v); }), Value(double(i32(num(get(t_101901, NM(103), SITE(150893)))) | i32(0.0)))}; call(G.hash_268, undefined, t240490, uint32_t(4)); });
}
// tall 142675
Value w17191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101970 = c[0]; Value z_101971 = c[1]; Value h4_101972 = c[2]; Value r4_101973 = c[3]; Value r22_101974 = c[4]; 
Value w_101975 = get(self, NM(4), SITE(150934)); const Value t240545 = listOf(({ const Value t240543 = w_101975; ({ const Value t240544[] = {X_101970}; invoke(t240543, NM(658), SITE(150935), t240544, uint32_t(1)); }); })); Value a2_101976 = element(t240545, 0.0); Value b_101977 = element(t240545, 1.0); Value t_101978 = element(t240545, 2.0); Value R6_101979 = ({ Value t240546 = get(get(self, NM(104), SITE(150936)), NM(619), SITE(150937)); element(t240546, (less(r22_101974, t_101978, 0) ? b_101977 : a2_101976)); });
Value u_101980 = ({ const Value t240547[] = {Value(({ double t240549 = (0.5 + (0.62 * num(({ const Value t240548[] = {get(w_101975, NM(516), SITE(150938)), Value(1760.0), Value((num(X_101970) / 52.0)), Value((num(z_101971) / 40.0))}; call(G.noise2_270, undefined, t240548, uint32_t(4)); })))); (t240549 + (0.55 * (num(r4_101973) - 0.5))); })), Value(0.0), Value(0.999)}; call(G.clamp4_264, undefined, t240547, uint32_t(3)); });
{ double e_101981 = 0.0;
for (; (e_101981 < 5.0); (e_101981 = (e_101981 + 1.0))) {
{
Value q2_101982 = ({ const Value t240551 = R6_101979; ({ const Value t240552[] = {u_101980, Value(0.0), h4_101972}; invoke(t240551, NM(1114), SITE(150939), t240552, uint32_t(3)); }); });
if (truthy(({ const Value t240555 = q2_101982; !truthy(t240555) ? t240555 : Value(!truthy(({ const Value t240553 = G.LOWS_4268; ({ const Value t240554[] = {element(q2_101982, 0.0)}; invoke(t240553, NM(84), SITE(150940), t240554, uint32_t(1)); }); }))); }))) {
return q2_101982;
}
(void)(u_101980 = Value(({ Value t240557 = ({ const Value t240556[] = {get(w_101975, NM(516), SITE(150941)), Value((1761.0 + e_101981)), Value(Jround((num(X_101970) * 8.0))), Value(double(i32(num(z_101971)) | i32(0.0)))}; call(G.hash_268, undefined, t240556, uint32_t(4)); }); (num(t240557) * ((e_101981 > 2.0) ? 0.5 : 1.0)); })));
}
} }
return null;
}
// line 143984
Value w17335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102894 = c[0]; Value w_102895 = c[1]; Value col_102896 = c[2]; Value a2_102897 = c[3]; 
Value c2_102898 = get(self, NM(186), SITE(153447));
(void)({ const Value t242823 = w_102895; set(c2_102898, NM(290), t242823, SITE(153448)); t242823; });
(void)({ const Value t242826 = ({ const Value t242824 = self; ({ const Value t242825[] = {col_102896, a2_102897}; invoke(t242824, NM(479), SITE(153449), t242825, uint32_t(2)); }); }); set(c2_102898, NM(289), t242826, SITE(153450)); t242826; });
(void)({ const Value t242827 = c2_102898; ({ const Value t242828[] = {p_102894}; invoke(t242827, NM(291), SITE(153451), t242828, uint32_t(1)); }); });
return undefined;
}
// l 143991
Value w17336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102899 = c[0]; Value t242829 = c[1]; if (t242829.undef()) t242829 = Value(0.5); Value w_102900 = t242829; Value t242830 = c[2]; if (t242830.undef()) t242830 = TX(123); Value col_102901 = t242830; Value t242831 = c[3]; if (t242831.undef()) t242831 = Value(0.8); Value a2_102902 = t242831; 
if (truthy(({ const Value t242833 = ({ const Value t242832 = get(self, NM(775), SITE(153452)); !truthy(t242832) ? t242832 : get(self, NM(284), SITE(153453)); }); !truthy(t242833) ? t242833 : element(G.FOLD_4755, col_102901); }))) {
{
Value c2_102903 = get(self, NM(186), SITE(153454));
(void)({ const Value t242834 = c2_102903; invoke(t242834, NM(35), SITE(153455), nullptr, uint32_t(0)); });
(void)({ const Value t242835 = c2_102903; ({ const Value t242836[] = {get(self, NM(284), SITE(153456))}; invoke(t242835, NM(121), SITE(153457), t242836, uint32_t(1)); }); });
(void)({ const Value t242837 = self; ({ const Value t242838[] = {element(({ const Value t242839[] = {d_102899}; call(G.path3_4750, undefined, t242839, uint32_t(1)); }), 0.0), w_102900, col_102901, a2_102902}; invoke(t242837, NM(49), SITE(153458), t242838, uint32_t(4)); }); });
(void)({ const Value t242840 = c2_102903; invoke(t242840, NM(40), SITE(153459), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t242841 = self; ({ const Value t242842[] = {element(({ const Value t242843[] = {d_102899}; call(G.path3_4750, undefined, t242843, uint32_t(1)); }), 0.0), w_102900, col_102901, a2_102902}; invoke(t242841, NM(49), SITE(153460), t242842, uint32_t(4)); }); });
}
return undefined;
}
// s2 145442
Value f17393(Value l_103113) { 
return ({ const Value t243191 = l_103113; !truthy(t243191) ? t243191 : listed({element(l_103113, 0.0), element(l_103113, 1.0), element(l_103113, 2.0)}); });
}
// paintSky 145890
Value w17465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103390 = c[0]; 
(void)({ const Value t243751 = self; ({ const Value t243752[] = {TX(1721), get(q2_103390, NM(126), SITE(154188)), ({ const Value t243753 = get(self, NM(544), SITE(154189)); ({ const Value t243754[] = {q2_103390}; invoke(t243753, NM(193), SITE(154190), t243754, uint32_t(1)); }); })}; invoke(t243751, NM(1182), SITE(154191), t243752, uint32_t(3)); }); });
(void)({ const Value t243755 = get(self, NM(537), SITE(154192)); invoke(t243755, NM(172), SITE(154193), nullptr, uint32_t(0)); });
return undefined;
}
// at 145987
Value w17477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103406 = c[0]; 
(void)({ const Value t243845 = q2_103406; set(self, NM(1294), t243845, SITE(154294)); t243845; });
if (truthy(get(q2_103406, NM(2665), SITE(154295)))) {
(void)({ const Value t243846 = get(q2_103406, NM(2665), SITE(154296)); set(self, NM(161), t243846, SITE(154297)); t243846; });
}
if (truthy(get(self, NM(152), SITE(154298)))) {
(void)({ const Value t243847 = get(self, NM(152), SITE(154299)); ({ const Value t243848[] = {made(SHAPE(336), {q2_103406})}; invoke(t243847, NM(2819), SITE(154300), t243848, uint32_t(1)); }); });
} else {
(void)({ const Value t243849 = get(self, NM(302), SITE(154301)); ({ const Value t243850[] = {q2_103406}; invoke(t243849, NM(81), SITE(154302), t243850, uint32_t(1)); }); });
}
return undefined;
}
// draw 146552
Value w17543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103665 = c[0]; Value w_103666 = c[1]; Value halls_103667 = c[2]; Value domes2_103668 = c[3]; Value s2_103669 = c[4]; Value time_103670 = c[5]; Value day17_103671 = c[6]; 
(void)({ const Value t244571 = listed({({ const Value t244568[] = {Value(255.0), Value(150.0), Value((num(day17_103671) * 0.75))}; call(G.mix3_265, undefined, t244568, uint32_t(3)); }), ({ const Value t244569[] = {Value(230.0), Value(166.0), Value((num(day17_103671) * 0.75))}; call(G.mix3_265, undefined, t244569, uint32_t(3)); }), ({ const Value t244570[] = {Value(188.0), Value(172.0), Value((num(day17_103671) * 0.75))}; call(G.mix3_265, undefined, t244570, uint32_t(3)); })}); set(self, NM(2962), t244571, SITE(154972)); t244571; });
Value L5_103672 = get(self, NM(207), SITE(154973)); Value T6_103673 = get(A3_103665, NM(1565), SITE(154974)); Value E2_103674 = get(A3_103665, NM(287), SITE(154975));
(void)({ const double t244572 = 0.0; set(L5_103672, NM(126), Value(t244572), SITE(154976)); t244572; });
(void)({ const Value t244573 = Value(array()); set(self, NM(197), t244573, SITE(154977)); t244573; });
for (Walk t244574(({ Arr* t244576 = array(2); spread(t244576, ({ const Value t244577 = halls_103667; ({ const Value t244578[] = {Value(function(w17544, "", 1, {}, 2))}; invoke(t244577, NM(16), SITE(154978), t244578, uint32_t(1)); }); })); spread(t244576, ({ const Value t244579 = domes2_103668; ({ const Value t244580[] = {Value(function(w17545, "", 1, {}, 2))}; invoke(t244579, NM(16), SITE(154979), t244580, uint32_t(1)); }); })); Value{t244576}; })); t244574.next();) { const Value t244575 = listOf(t244574.now()); Value q2_103677 = element(t244575, 0.0); Value hall5_103678 = element(t244575, 1.0);
{
Value a2_103679 = (truthy(hall5_103678) ? get(q2_103677, NM(60), SITE(154980)) : Value(({ Value t244581 = get(q2_103677, NM(331), SITE(154981)); (num(t244581) - num(get(q2_103677, NM(329), SITE(154982)))); }))); Value b_103680 = (truthy(hall5_103678) ? get(q2_103677, NM(129), SITE(154983)) : ({ Value t244582 = get(q2_103677, NM(331), SITE(154984)); add(t244582, get(q2_103677, NM(329), SITE(154985))); }));
if ((less(b_103680, Value((num(s2_103669) - 60.0)), 0) || less(a2_103679, add(s2_103669, Value(2400.0)), 1))) {
continue;
}
for (Walk t244583(listed({Value((-1.0)), Value(1.0)})); t244583.next();) { Value side8_103681 = t244583.now();
{
const Value t244585 = ({ const Value t244584[] = {w_103666, q2_103677, side8_103681}; call(G.linesOf_4503, undefined, t244584, uint32_t(3)); }); needObject(t244585); Value Q6_103682 = get(t244585, NM(1262), SITE(154986)); Value tubes2_103683 = get(t244585, NM(308), SITE(154987)); Value tram2_103684 = get(t244585, NM(1744), SITE(154988)); Value run9_103685 = Value(function(w17546, "run9", 9, {Q6_103682, s2_103669, T6_103673, side8_103681, w_103666, E2_103674, hall5_103678, self}, 2));
for (Walk t244586(tubes2_103683); t244586.next();) { const Value t244587 = t244586.now(); needObject(t244587); Value z_103705 = get(t244587, NM(522), SITE(154989)); Value H7_103706 = get(t244587, NM(552), SITE(154990)); Value many4_103707 = get(t244587, NM(51), SITE(154991));
{
double a0_103708 = ({ Value t244590 = ({ const Value t244588 = Q6_103682; ({ const Value t244589[] = {z_103705}; invoke(t244588, NM(60), SITE(154992), t244589, uint32_t(1)); }); }); Jmax(num(t244590), num((truthy(hall5_103678) ? add(get(q2_103677, NM(60), SITE(154993)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_103709 = ({ Value t244593 = ({ const Value t244591 = Q6_103682; ({ const Value t244592[] = {z_103705}; invoke(t244591, NM(129), SITE(154994), t244592, uint32_t(1)); }); }); Jmin(num(t244593), (truthy(hall5_103678) ? (num(get(q2_103677, NM(129), SITE(154995))) - 14.0) : 1000000000.0)); });
for (Walk t244594(({ const Value t244596[] = {Q6_103682, z_103705, time_103670, many4_103707}; call(G.tubesAt_3709, undefined, t244596, uint32_t(4)); })); t244594.next();) { const Value t244595 = t244594.now(); needObject(t244595); Value X_103710 = get(t244595, NM(481), SITE(154996)); Value d_103711 = get(t244595, NM(473), SITE(154997)); Value j_103712 = get(t244595, NM(580), SITE(154998));
(void)({ const Value t244597[] = {G.TUBE2_4831, z_103705, H7_103706, X_103710, d_103711, j_103712, Value(0.0), Value(a0_103708), Value(b0_103709)}; call(run9_103685, undefined, t244597, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t244598 = tram2_103684; !truthy(t244598) ? t244598 : Value(less(side8_103681, Value(0.0), 0)); }))) {
{
Value z_103713 = tram2_103684; double a0_103714 = ({ Value t244601 = ({ const Value t244599 = Q6_103682; ({ const Value t244600[] = {z_103713}; invoke(t244599, NM(60), SITE(154999), t244600, uint32_t(1)); }); }); Jmax(num(t244601), num(add(a2_103679, Value(14.0)))); }); double b0_103715 = ({ Value t244604 = ({ const Value t244602 = Q6_103682; ({ const Value t244603[] = {z_103713}; invoke(t244602, NM(129), SITE(155000), t244603, uint32_t(1)); }); }); Jmin(num(t244604), (num(b_103680) - 14.0)); });
for (Walk t244605(({ const Value t244607[] = {Q6_103682, z_103713, time_103670}; call(G.tramsAt_3708, undefined, t244607, uint32_t(3)); })); t244605.next();) { const Value t244606 = t244605.now(); needObject(t244606); Value X_103716 = get(t244606, NM(481), SITE(155001)); Value d_103717 = get(t244606, NM(473), SITE(155002)); Value j_103718 = get(t244606, NM(580), SITE(155003));
(void)({ const Value t244608[] = {G.TRAM_4832, z_103713, Value(0.15), X_103716, d_103717, j_103718, Value((truthy(j_103718) ? (-G.TRACK2_4504) : G.TRACK2_4504)), Value(a0_103714), Value(b0_103715)}; call(run9_103685, undefined, t244608, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L5_103672, NM(126), SITE(155004));
}
// P15 148324
Value f17667(Value x_104537, Value y_104538, Value z_104539, Value q2_104523, Value M7_104526) { 
return listed({({ Value t246857 = ({ Value t246856 = ({ Value t246855 = get(q2_104523, NM(7), SITE(156954)); add(t246855, Value((num(element(M7_104526, 0.0)) * num(x_104537)))); }); add(t246856, Value((num(element(M7_104526, 4.0)) * num(y_104538)))); }); add(t246857, Value((num(element(M7_104526, 8.0)) * num(z_104539)))); }), ({ Value t246860 = ({ Value t246859 = ({ Value t246858 = get(q2_104523, NM(8), SITE(156955)); add(t246858, Value((num(element(M7_104526, 1.0)) * num(x_104537)))); }); add(t246859, Value((num(element(M7_104526, 5.0)) * num(y_104538)))); }); add(t246860, Value((num(element(M7_104526, 9.0)) * num(z_104539)))); }), ({ Value t246863 = ({ Value t246862 = ({ Value t246861 = get(q2_104523, NM(522), SITE(156956)); add(t246861, Value((num(element(M7_104526, 2.0)) * num(x_104537)))); }); add(t246862, Value((num(element(M7_104526, 6.0)) * num(y_104538)))); }); add(t246863, Value((num(element(M7_104526, 10.0)) * num(z_104539)))); })});
}
Value w17667(const Call& c) { (void)c; const Value q2_104523 = c.fn->held_()[0]; const Value M7_104526 = c.fn->held_()[1]; return Value(f17667(c[0], c[1], c[2], q2_104523, M7_104526)); }
// at19 148675
double f17698(Value v_104746, Value R6_104738) { 
return (num(get(R6_104738, NM(103), SITE(157254))) - num(v_104746));
}
// function 149026
Value w17710(const Call& c) { Globals& G = *now_; (void)c;     Value o_104798 = c[0]; 
return ({ const Value t247353[] = {o_104798, Value(0.52)}; call(G.put5_4965, undefined, t247353, uint32_t(2)); });
}
// function 149572
Value w17776(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104954 = c.fn->held_()[0]; const Value K2_104995 = c.fn->held_()[1]; const Value L5_104996 = c.fn->held_()[2];   
return f4876(self, st6_104954, K2_104995, L5_104996);
}
// shade 150134
Value w17829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105540 = c[0]; Value turn8_105541 = c[1]; Value sh4_105542 = c[2]; Value k_105543 = c[3]; 
Value gl_105544 = get(self, NM(537), SITE(159259)); Value g_105545 = get(gl_105544, NM(127), SITE(159260)); Value l_105546 = get(self, NM(3642), SITE(159261)); double X_105547 = (num(get(sh4_105542, NM(4), SITE(159262))) * 0.66); double Z7_105548 = (num(get(sh4_105542, NM(85), SITE(159263))) * 0.56); Value C7_105549 = listed({Value(0.02), Value(0.022), Value(0.025), k_105543});
double j_105550 = 0.0;
for (Walk t249540(G.CORN2_4982); t249540.next();) { const Value t249541 = listOf(t249540.now()); Value u_105551 = element(t249541, 0.0); Value v_105552 = element(t249541, 1.0);
for (Walk t249542(listed({Value(0.0)})); t249542.next();) { Value q2_105553 = t249542.now();
{
double x_105554 = (num(u_105551) * X_105547); Value z_105555 = ({ double t249544 = (num(v_105552) * Z7_105548); add(Value(t249544), (less(v_105552, Value(0.0), 1) ? ({ const Value t249543 = get(sh4_105542, NM(394), SITE(159264)); truthy(t249543) ? t249543 : Value(0.0); }) : Value(0.0))); });
(void)({ q2_105553; undefined; });
(void)({ double t249549 = ({ const double t249547 = j_105550; j_105550 = (t249547 + 1.0); t249547; }); ({ const Value t249548 = ({ Value t249546 = ({ Value t249545 = element(at19_105540, 0.0); add(t249545, Value((num(element(turn8_105541, 0.0)) * x_105554))); }); add(t249546, Value((num(element(turn8_105541, 8.0)) * num(z_105555)))); }); put(l_105546, Value(t249549), t249548); t249548; }); });
(void)({ double t249554 = ({ const double t249552 = j_105550; j_105550 = (t249552 + 1.0); t249552; }); ({ const Value t249553 = ({ Value t249551 = ({ Value t249550 = add(element(at19_105540, 1.0), Value(0.03)); add(t249550, Value((num(element(turn8_105541, 1.0)) * x_105554))); }); add(t249551, Value((num(element(turn8_105541, 9.0)) * num(z_105555)))); }); put(l_105546, Value(t249554), t249553); t249553; }); });
(void)({ double t249559 = ({ const double t249557 = j_105550; j_105550 = (t249557 + 1.0); t249557; }); ({ const Value t249558 = ({ Value t249556 = ({ Value t249555 = element(at19_105540, 2.0); add(t249555, Value((num(element(turn8_105541, 2.0)) * x_105554))); }); add(t249556, Value((num(element(turn8_105541, 10.0)) * num(z_105555)))); }); put(l_105546, Value(t249559), t249558); t249558; }); });
(void)({ const Value t249561 = u_105551; put(l_105546, Value(({ const double t249560 = j_105550; j_105550 = (t249560 + 1.0); t249560; })), t249561); t249561; });
(void)({ const Value t249563 = v_105552; put(l_105546, Value(({ const double t249562 = j_105550; j_105550 = (t249562 + 1.0); t249562; })), t249563); t249563; });
for (Walk t249564(C7_105549); t249564.next();) { Value c2_105556 = t249564.now();
(void)({ const Value t249566 = c2_105556; put(l_105546, Value(({ const double t249565 = j_105550; j_105550 = (t249565 + 1.0); t249565; })), t249566); t249566; });
}
}
}
}
(void)({ const Value t249567 = g_105545; ({ const Value t249568[] = {Value(false)}; invoke(t249567, NM(1828), SITE(159265), t249568, uint32_t(1)); }); });
(void)({ const Value t249569 = gl_105544; ({ const Value t249570[] = {TX(2577)}; invoke(t249569, NM(855), SITE(159266), t249570, uint32_t(1)); }); });
(void)({ const Value t249571 = g_105545; ({ const Value t249572[] = {element(get(get(get(get(gl_105544, NM(124), SITE(159267)), NM(211), SITE(159268)), NM(125), SITE(159269)), NM(81), SITE(159270)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t249571, NM(1829), SITE(159271), t249572, uint32_t(4)); }); });
(void)({ const Value t249573 = gl_105544; ({ const Value t249574[] = {TX(2577), l_105546, Value(j_105550)}; invoke(t249573, NM(780), SITE(159272), t249574, uint32_t(3)); }); });
(void)({ const Value t249575 = gl_105544; ({ const Value t249576[] = {TX(2577), l_105546, Value(j_105550)}; invoke(t249575, NM(780), SITE(159273), t249576, uint32_t(3)); }); });
(void)({ const Value t249577 = g_105545; ({ const Value t249578[] = {Value(true)}; invoke(t249577, NM(1828), SITE(159274), t249578, uint32_t(1)); }); });
return undefined;
}
// step 150730
Value w17896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rain2_105853 = c[0]; Value snow2_105854 = c[1]; Value dry6_105855 = c[2]; Value t250416 = c[3]; if (t250416.undef()) t250416 = Value(object()); const Value t250417 = t250416; needObject(t250417); Value t250418 = get(t250417, NM(807), SITE(160136)); if (t250418.undef()) t250418 = Value(12.0); Value T6_105856 = t250418; Value t250419 = get(t250417, NM(564), SITE(160137)); if (t250419.undef()) t250419 = Value(0.0); Value sand3_105857 = t250419; Value t250420 = get(t250417, NM(1413), SITE(160138)); if (t250420.undef()) t250420 = Value(0.0); Value soil_105858 = t250420; 
const Value t250421 = self; needObject(t250421); Value q2_105859 = get(t250421, NM(779), SITE(160139)); Value p_105860 = get(t250421, NM(124), SITE(160140)); Value D11_105861 = get(t250421, NM(1084), SITE(160141)); double dt_105862 = Jmin(0.05, num(get(q2_105859, NM(2649), SITE(160142)))); double v_105863 = std::fabs(num(({ const Value t250422 = get(q2_105859, NM(296), SITE(160143)); truthy(t250422) ? t250422 : Value(0.0); }))); Value W9_105864 = get(q2_105859, NM(2651), SITE(160144)); Value spray3_105865 = (truthy(dry6_105855) ? Value(0.0) : ({ const Value t250423 = get(q2_105859, NM(1804), SITE(160145)); truthy(t250423) ? t250423 : Value(0.0); })); Value heat_105866 = ({ const Value t250424 = get(q2_105859, NM(743), SITE(160146)); !t250424.none() ? t250424 : Value(1.0); }); Value pane10_105867 = add(T6_105856, Value(({ double t250426 = (16.0 * num(heat_105866)); (t250426 * (1.0 - (0.35 * num(({ const Value t250425[] = {Value((v_105863 / 50.0))}; call(G.clamp18_5006, undefined, t250425, uint32_t(1)); }))))); }))); bool melts_105868 = less(pane10_105867, Value(1.0), 1);
(void)({ const bool t250427 = true; set(self, NM(3741), Value(t250427), SITE(160147)); t250427; });
(void)({ const Value t250428 = get(self, NM(81), SITE(160148)); set(self, NM(1313), t250428, SITE(160149)); t250428; });
(void)({ const Value t250429 = (truthy(W9_105864) ? get(W9_105864, NM(81), SITE(160150)) : Value(0.0)); set(self, NM(81), t250429, SITE(160151)); t250429; });
Value turned3_105869 = ({ const Value t250432 = ({ const Value t250431 = W9_105864; !truthy(t250431) ? t250431 : Value(({ Value t250430 = get(W9_105864, NM(158), SITE(160152)); !equal(t250430, get(self, NM(158), SITE(160153))); })); }); !truthy(t250432) ? t250432 : get(W9_105864, NM(158), SITE(160154)); });
if (truthy(W9_105864)) {
(void)({ const Value t250433 = get(W9_105864, NM(158), SITE(160155)); set(self, NM(158), t250433, SITE(160156)); t250433; });
}
if (less(rain2_105853, Value(0.004), 1)) {
{
(void)({ const Value t250434 = self; const Value t250436 = get(t250434, NM(2989), SITE(160157)); const Value t250437 = add(t250436, Value(({ double t250439 = (dt_105862 * num(rain2_105853)); (t250439 * ({ double t250438 = (330.0 * num(get(p_105860, NM(2908), SITE(160158)))); (t250438 + ((70.0 * v_105863) * num(get(p_105860, NM(2063), SITE(160159))))); })); }))); set(t250434, NM(2989), t250437, SITE(160160)); t250437; });
while (less(get(self, NM(2989), SITE(160161)), Value(1.0), 3)) {
{
({ const Value t250440 = self; const Value t250442 = get(t250440, NM(2989), SITE(160162)); const double t250443 = (num(t250442) - 1.0); set(t250440, NM(2989), Value(t250443), SITE(160163)); t250443; });
Value c2_105879 = ({ const Value t250444 = self; invoke(t250444, NM(1134), SITE(160164), nullptr, uint32_t(0)); }); double w_105880 = ({ Value t250446 = ({ const Value t250445 = self; invoke(t250445, NM(1134), SITE(160165), nullptr, uint32_t(0)); }); (num(t250446) * num(get(p_105860, NM(678), SITE(160166)))); }); double u_105881 = ({ double t250448 = (num(({ const Value t250447 = self; invoke(t250447, NM(1134), SITE(160167), nullptr, uint32_t(0)); })) - 0.5); (t250448 * num(get(p_105860, NM(365), SITE(160168)))); });
if (truthy(({ const Value t250449 = self; ({ const Value t250450[] = {Value(u_105881), Value(w_105880)}; invoke(t250449, NM(446), SITE(160169), t250450, uint32_t(2)); }); }))) {
(void)({ const Value t250451 = self; ({ const Value t250452[] = {Value(u_105881), Value(w_105880), Value(({ double t250454 = (less(c2_105879, Value(0.62), 0) ? (0.09 + (0.12 * num(c2_105879))) : (less(c2_105879, Value(0.92), 0) ? (0.18 + (0.5 * (num(c2_105879) - 0.62))) : (0.34 + (0.2 * num(({ const Value t250453 = self; invoke(t250453, NM(1134), SITE(160170), nullptr, uint32_t(0)); })))))); (t250454 * (0.8 + (0.4 * num(rain2_105853)))); }))}; invoke(t250451, NM(104), SITE(160171), t250452, uint32_t(3)); }); });
}
}
}
}
} else {
(void)({ const double t250455 = 0.0; set(self, NM(2989), Value(t250455), SITE(160172)); t250455; });
}
if (less(spray3_105865, Value(0.02), 1)) {
{
(void)({ const Value t250456 = self; const Value t250458 = get(t250456, NM(285), SITE(160173)); const Value t250459 = add(t250458, Value(((dt_105862 * num(spray3_105865)) * 420.0))); set(t250456, NM(285), t250459, SITE(160174)); t250459; });
while (less(get(self, NM(285), SITE(160175)), Value(1.0), 3)) {
{
({ const Value t250460 = self; const Value t250462 = get(t250460, NM(285), SITE(160176)); const double t250463 = (num(t250462) - 1.0); set(t250460, NM(285), Value(t250463), SITE(160177)); t250463; });
double w_105882 = ({ Value t250465 = ({ const Value t250464 = self; invoke(t250464, NM(1134), SITE(160178), nullptr, uint32_t(0)); }); (num(t250465) * num(get(p_105860, NM(678), SITE(160179)))); }); double u_105883 = ({ double t250467 = (num(({ const Value t250466 = self; invoke(t250466, NM(1134), SITE(160180), nullptr, uint32_t(0)); })) - 0.5); (t250467 * num(get(p_105860, NM(365), SITE(160181)))); });
if (truthy(({ const Value t250468 = self; ({ const Value t250469[] = {Value(u_105883), Value(w_105882)}; invoke(t250468, NM(446), SITE(160182), t250469, uint32_t(2)); }); }))) {
(void)({ const Value t250470 = self; ({ const Value t250471[] = {Value(u_105883), Value(w_105882), Value((0.06 + (0.1 * num(({ const Value t250472 = self; invoke(t250472, NM(1134), SITE(160183), nullptr, uint32_t(0)); })))))}; invoke(t250470, NM(104), SITE(160184), t250471, uint32_t(3)); }); });
}
}
}
}
} else {
(void)({ const double t250473 = 0.0; set(self, NM(285), Value(t250473), SITE(160185)); t250473; });
}
if (truthy(get(self, NM(1398), SITE(160186)))) {
{
(void)({ const bool t250474 = false; set(self, NM(1398), Value(t250474), SITE(160187)); t250474; });
(void)({ const Value t250476 = ((less(T6_105856, Value(0.0), 0) && less(heat_105866, Value(0.3), 0)) ? ({ const Value t250475[] = {Value((-num(T6_105856))), Value(0.0), Value(7.0)}; call(G.ease8_5007, undefined, t250475, uint32_t(3)); }) : Value(0.0)); set(self, NM(512), t250476, SITE(160188)); t250476; });
}
} else {
if (truthy(({ const Value t250477 = get(self, NM(512), SITE(160189)); !truthy(t250477) ? t250477 : Value(less(pane10_105867, Value(0.0), 1)); }))) {
(void)({ const double t250478 = Jmax(0.0, (num(get(self, NM(512), SITE(160190))) - ((dt_105862 * Jmin(14.0, num(pane10_105867))) / 420.0))); set(self, NM(512), Value(t250478), SITE(160191)); t250478; });
}
}
if (less(snow2_105854, Value(0.01), 1)) {
{
double stick4_105884 = Jmax((melts_105868 ? 0.55 : 0.0), (less(T6_105856, Value((-5.0)), 0) ? ((v_105863 > 4.0) ? 0.05 : 0.35) : (less(T6_105856, Value((-1.0)), 0) ? 0.4 : 0.95))); Value wet7_105885 = ({ const Value t250479[] = {T6_105856, Value((-4.0)), Value(0.0)}; call(G.ease8_5007, undefined, t250479, uint32_t(3)); });
(void)({ const Value t250480 = self; const Value t250482 = get(t250480, NM(586), SITE(160192)); const Value t250483 = add(t250482, Value((({ double t250485 = (dt_105862 * num(snow2_105854)); (t250485 * ({ double t250484 = (190.0 * num(get(p_105860, NM(2908), SITE(160193)))); (t250484 + ((46.0 * v_105863) * num(get(p_105860, NM(2063), SITE(160194))))); })); }) * stick4_105884))); set(t250480, NM(586), t250483, SITE(160195)); t250483; });
while (less(get(self, NM(586), SITE(160196)), Value(1.0), 3)) {
{
({ const Value t250486 = self; const Value t250488 = get(t250486, NM(586), SITE(160197)); const double t250489 = (num(t250488) - 1.0); set(t250486, NM(586), Value(t250489), SITE(160198)); t250489; });
Value c2_105886 = ({ const Value t250490 = self; invoke(t250490, NM(1134), SITE(160199), nullptr, uint32_t(0)); }); double w_105887 = ({ Value t250492 = ({ const Value t250491 = self; invoke(t250491, NM(1134), SITE(160200), nullptr, uint32_t(0)); }); (num(t250492) * num(get(p_105860, NM(678), SITE(160201)))); }); double u_105888 = ({ double t250494 = (num(({ const Value t250493 = self; invoke(t250493, NM(1134), SITE(160202), nullptr, uint32_t(0)); })) - 0.5); (t250494 * num(get(p_105860, NM(365), SITE(160203)))); });
if (truthy(({ const Value t250495 = self; ({ const Value t250496[] = {Value(u_105888), Value(w_105887)}; invoke(t250495, NM(446), SITE(160204), t250496, uint32_t(2)); }); }))) {
(void)({ const Value t250497 = self; ({ const Value t250498[] = {Value(u_105888), Value(w_105887), Value(({ double t250499 = (0.14 + ((0.18 * num(c2_105886)) * num(c2_105886))); (t250499 * (1.0 + (0.5 * num(wet7_105885)))); })), Value((melts_105868 ? ({ double t250501 = (1.5 + (9.0 * num(({ const Value t250500 = self; invoke(t250500, NM(1134), SITE(160205), nullptr, uint32_t(0)); })))); (t250501 / Jmax(1.0, (num(pane10_105867) * 0.2))); }) : ((less(T6_105856, Value((-5.0)), 0) && (v_105863 > 4.0)) ? 0.5 : 0.0)))}; invoke(t250497, NM(3743), SITE(160206), t250498, uint32_t(4)); }); });
}
}
}
}
} else {
(void)({ const double t250502 = 0.0; set(self, NM(586), Value(t250502), SITE(160207)); t250502; });
}
if (((!truthy(dry6_105855) && less(rain2_105853, Value(0.01), 0)) && less(snow2_105854, Value(0.01), 0))) {
{
if ((less(T6_105856, Value(12.0), 1) && (v_105863 > 14.0))) {
{
(void)({ const Value t250503 = self; const Value t250505 = get(t250503, NM(3739), SITE(160208)); const Value t250506 = add(t250505, Value(((dt_105862 * v_105863) / 2600.0))); set(t250503, NM(3739), t250506, SITE(160209)); t250506; });
if (less(get(self, NM(3739), SITE(160210)), Value(1.0), 1)) {
{
(void)({ const double t250508 = (-num(({ const Value t250507 = self; invoke(t250507, NM(1134), SITE(160211), nullptr, uint32_t(0)); }))); set(self, NM(3739), Value(t250508), SITE(160212)); t250508; });
double w_105889 = ({ double t250510 = (0.1 + (0.8 * num(({ const Value t250509 = self; invoke(t250509, NM(1134), SITE(160213), nullptr, uint32_t(0)); })))); (t250510 * num(get(p_105860, NM(678), SITE(160214)))); }); double u_105890 = ({ double t250512 = (num(({ const Value t250511 = self; invoke(t250511, NM(1134), SITE(160215), nullptr, uint32_t(0)); })) - 0.5); (t250512 * num(get(p_105860, NM(365), SITE(160216)))); });
if (truthy(({ const bool t250515 = less(get(self, NM(126), SITE(160217)), Value(14.0), 0); !t250515 ? Value(t250515) : ({ const Value t250513 = self; ({ const Value t250514[] = {Value(u_105890), Value(w_105889)}; invoke(t250513, NM(446), SITE(160218), t250514, uint32_t(2)); }); }); }))) {
(void)({ const Value t250516 = self; ({ const Value t250517[] = {Value(u_105890), Value(w_105889), Value((0.1 + (0.22 * Jpow(num(({ const Value t250518 = self; invoke(t250518, NM(1134), SITE(160219), nullptr, uint32_t(0)); })), 2.0)))), Value(2.0)}; invoke(t250516, NM(307), SITE(160220), t250517, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const double t250521 = Jmin(1.0, num(({ Value t250520 = get(self, NM(915), SITE(160221)); add(t250520, Value((dt_105862 * ({ double t250519 = ((v_105863 * num(soil_105858)) / 30000.0); (t250519 + (num(sand3_105857) / 50.0)); })))); }))); set(self, NM(915), Value(t250521), SITE(160222)); t250521; });
}
} else {
if (truthy(get(self, NM(915), SITE(160223)))) {
(void)({ const double t250523 = Jmax(0.0, ({ Value t250522 = get(self, NM(915), SITE(160224)); (num(t250522) - ((dt_105862 * num(add(rain2_105853, Value((0.3 * num(snow2_105854)))))) / 12.0)); })); set(self, NM(915), Value(t250523), SITE(160225)); t250523; });
}
}
{
double w_105891 = ((less(rain2_105853, Value(0.01), 1) || (less(snow2_105854, Value(0.01), 1) && less(T6_105856, Value(0.0), 1))) ? 1.0 : 0.0);
(void)({ const Value t250530 = ({ const Value t250524[] = {Value(({ Value t250529 = ({ Value t250526 = ({ const Value t250525 = get(self, NM(3740), SITE(160226)); truthy(t250525) ? t250525 : Value(0.0); }); add(t250526, Value((dt_105862 * (truthy(w_105891) ? (num(add(rain2_105853, snow2_105854)) * 0.5) : (-(0.01 + (0.004 * v_105863))))))); }); (num(t250529) - ({ double t250528 = (dt_105862 * num(({ const Value t250527[] = {Value(v_105863), Value(9.0), Value(25.0)}; call(G.ease8_5007, undefined, t250527, uint32_t(3)); }))); (t250528 * (less(get(self, NM(3740), SITE(160227)), Value(0.15), 1) ? 0.5 : 0.0)); })); }))}; call(G.clamp18_5006, undefined, t250524, uint32_t(1)); }); set(self, NM(3740), t250530, SITE(160228)); t250530; });
}
if ((!truthy(get(self, NM(126), SITE(160229))) && !truthy(({ const Value t250531 = W9_105864; !truthy(t250531) ? t250531 : get(W9_105864, NM(1136), SITE(160230)); })))) {
return undefined;
}
const Value t250532 = self; needObject(t250532); Value head6_105870 = get(t250532, NM(255), SITE(160231)); Value next3_105871 = get(t250532, NM(113), SITE(160232));
(void)({ const Value t250533 = head6_105870; ({ const Value t250534[] = {Value((-1.0))}; invoke(t250533, NM(204), SITE(160233), t250534, uint32_t(1)); }); });
{ double i_105892 = 0.0;
for (; ({ double t250536 = i_105892; less(Value(t250536), get(self, NM(126), SITE(160234)), 0); }); (i_105892 = (i_105892 + 1.0))) {
{
Value c2_105893 = ({ const Value t250537 = self; ({ const Value t250538[] = {element(D11_105861, ({ double t250539 = i_105892; (t250539 * G.S21_5010); })), element(D11_105861, (({ double t250540 = i_105892; (t250540 * G.S21_5010); }) + 1.0))}; invoke(t250537, NM(1734), SITE(160235), t250538, uint32_t(2)); }); });
(void)({ double t250542 = i_105892; ({ const Value t250541 = element(head6_105870, c2_105893); put(next3_105871, Value(t250542), t250541); t250541; }); });
(void)({ const double t250543 = i_105892; put(head6_105870, c2_105893, Value(t250543)); t250543; });
}
} }
double heavy2_105872 = (((380.0 * 9.81) * num(get(p_105860, NM(2063), SITE(160236)))) * 0.000001); double air_105873 = (((0.22 * v_105863) * v_105863) * 0.0001); double grip2_105874 = (0.0435 * 0.01); double slow5_105875 = 0.0022; double away3_105876 = (truthy(({ const Value t250545 = dry6_105855; truthy(t250545) ? t250545 : Value(less(rain2_105853, Value(0.01), 0)); })) ? ({ double t250544 = ((dt_105862 * (0.0011 + (0.00022 * v_105863))) * (truthy(dry6_105855) ? 1.8 : 1.0)); (t250544 * (truthy(get(q2_105859, NM(743), SITE(160237))) ? 1.3 : 1.0)); }) : 0.0);
double e__105877 = (0.77 * air_105873); double small11_105878 = ((std::sqrt(((e__105877 * e__105877) + ((4.0 * heavy2_105872) * grip2_105874))) - e__105877) / (2.0 * heavy2_105872));
{ double i_105894 = (num(get(self, NM(126), SITE(160238))) - 1.0);
for (; (i_105894 >= 0.0); (i_105894 = (i_105894 - 1.0))) {
{
double o_105895 = ({ double t250547 = i_105894; (t250547 * G.S21_5010); });
Value r4_105896 = element(D11_105861, (o_105895 + 2.0));
if (less(r4_105896, Value(0.0), 2)) {
continue;
}
if ((less(element(D11_105861, (o_105895 + 6.0)), Value(0.0), 1) && (({ const Value t250548 = D11_105861; const Value t250549 = Value((o_105895 + 6.0)); const Value t250550 = element(t250548, t250549); const double t250551 = (num(t250550) - dt_105862); put(t250548, t250549, Value(t250551)); t250551; }) <= 0.0))) {
{
if ((equal(element(D11_105861, (o_105895 + 7.0)), Value(1.0)) && melts_105868)) {
{
(void)({ const double t250552 = 0.0; put(D11_105861, Value((o_105895 + 7.0)), Value(t250552)); t250552; });
(void)(r4_105896 = Value(({ const double t250553 = (num(r4_105896) * 0.6); put(D11_105861, Value((o_105895 + 2.0)), Value(t250553)); t250553; })));
}
} else {
{
(void)({ const double t250554 = 0.0; put(D11_105861, Value((o_105895 + 2.0)), Value(t250554)); t250554; });
continue;
}
}
}
}
Value kind3_105897 = element(D11_105861, (o_105895 + 7.0));
if (less(kind3_105897, Value(1.0), 1)) {
continue;
}
if (truthy(({ const Value t250556 = ({ const Value t250555 = kind3_105897; !truthy(t250555) ? t250555 : Value(melts_105868); }); !truthy(t250556) ? t250556 : Value(!truthy(element(D11_105861, (o_105895 + 6.0)))); }))) {
(void)({ const double t250559 = (4.0 + ({ double t250558 = ({ double t250557 = (50.0 * num(r4_105896)); (t250557 * num(add(Value(0.5), element(D11_105861, (o_105895 + 3.0))))); }); (t250558 / Jmax(1.0, (num(pane10_105867) * 0.2))); })); put(D11_105861, Value((o_105895 + 6.0)), Value(t250559)); t250559; });
}
if (truthy(({ const double t250560 = away3_105876; !truthy(t250560) ? Value(t250560) : Value(!truthy(kind3_105897)); }))) {
{
(void)(r4_105896 = Value(({ const double t250562 = ({ Value t250561 = r4_105896; (num(t250561) - (away3_105876 * (less(r4_105896, Value(0.14), 0) ? 1.0 : 0.5))); }); put(D11_105861, Value((o_105895 + 2.0)), Value(t250562)); t250562; })));
if (less(r4_105896, Value(0.08), 0)) {
{
(void)({ const double t250563 = 0.0; put(D11_105861, Value((o_105895 + 2.0)), Value(t250563)); t250563; });
continue;
}
}
}
}
if (((less(r4_105896, Value(small11_105878), 0) && !truthy(element(D11_105861, (o_105895 + 4.0)))) && !truthy(element(D11_105861, (o_105895 + 5.0))))) {
continue;
}
Value u_105898 = element(D11_105861, o_105895); Value w_105899 = element(D11_105861, (o_105895 + 1.0)); double h4_105900 = (num(w_105899) / num(get(p_105860, NM(678), SITE(160239)))); double U2_105901 = ((0.26 + (0.42 * num(({ const Value t250564[] = {Value(h4_105900), Value(0.02), Value(0.45)}; call(G.ease8_5007, undefined, t250564, uint32_t(3)); })))) + (0.1 * h4_105900)); double fa_105902 = ({ double t250565 = (((air_105873 * U2_105901) * U2_105901) * num(r4_105896)); (t250565 * num(r4_105896)); }); double fw_105903 = (fa_105902 - ({ double t250567 = ({ double t250566 = (heavy2_105872 * num(r4_105896)); (t250566 * num(r4_105896)); }); (t250567 * num(r4_105896)); })); double s2_105904 = (num(u_105898) / (num(get(p_105860, NM(365), SITE(160240))) / 2.0)); double fu_105905 = ((fa_105902 * s2_105904) * (0.75 - (0.35 * h4_105900))); double F6_105906 = std::sqrt(((fu_105905 * fu_105905) + (fw_105903 * fw_105903))); double hold4_105907 = ({ double t250570 = ({ double t250569 = (grip2_105874 * num(r4_105896)); (t250569 * (truthy(({ const Value t250568 = element(D11_105861, (o_105895 + 4.0)); truthy(t250568) ? t250568 : element(D11_105861, (o_105895 + 5.0)); })) ? 0.62 : 1.0)); }); (t250570 * (truthy(kind3_105897) ? 1.5 : 1.0)); });
if ((F6_105906 <= hold4_105907)) {
{
(void)({ const double t250572 = ({ const double t250571 = 0.0; put(D11_105861, Value((o_105895 + 5.0)), Value(t250571)); t250571; }); put(D11_105861, Value((o_105895 + 4.0)), Value(t250572)); t250572; });
continue;
}
}
double V5_105908 = Jmin(75.0, (((F6_105906 - hold4_105907) / (slow5_105875 * num(r4_105896))) * 100.0)); double bend4_105909 = ({ double t250575 = (std::sin(({ double t250573 = (num(w_105899) * 0.55); (t250573 + (num(element(D11_105861, (o_105895 + 3.0))) * 40.0)); })) * 0.28); (t250575 + (std::sin(({ double t250574 = (num(u_105898) * 0.9); (t250574 + (num(element(D11_105861, (o_105895 + 3.0))) * 90.0)); })) * 0.14)); }); double a2_105910 = (fu_105905 / F6_105906); double b_105911 = (fw_105903 / F6_105906);
Value vu_105912 = Value((V5_105908 * (a2_105910 - (b_105911 * bend4_105909)))); Value vw_105913 = Value((V5_105908 * (b_105911 + (a2_105910 * bend4_105909))));
double f3_105914 = (1.0 - std::exp(((-dt_105862) * 9.0)));
(void)(vu_105912 = ({ const Value t250576 = D11_105861; const Value t250577 = Value((o_105895 + 4.0)); const Value t250578 = element(t250576, t250577); const Value t250579 = add(t250578, Value((({ Value t250580 = vu_105912; (num(t250580) - num(element(D11_105861, (o_105895 + 4.0)))); }) * f3_105914))); put(t250576, t250577, t250579); t250579; }));
(void)(vw_105913 = ({ const Value t250581 = D11_105861; const Value t250582 = Value((o_105895 + 5.0)); const Value t250583 = element(t250581, t250582); const Value t250584 = add(t250583, Value((({ Value t250585 = vw_105913; (num(t250585) - num(element(D11_105861, (o_105895 + 5.0)))); }) * f3_105914))); put(t250581, t250582, t250584); t250584; }));
Value nu_105915 = add(u_105898, Value((num(vu_105912) * dt_105862))); Value nw_105916 = add(w_105899, Value((num(vw_105913) * dt_105862)));
if (((less(nw_105916, Value((-4.0)), 0) || less(nw_105916, add(get(p_105860, NM(678), SITE(160241)), Value(1.0)), 1)) || less(({ const Value t250586 = p_105860; ({ const Value t250587[] = {nu_105915, nw_105916}; invoke(t250586, NM(647), SITE(160242), t250587, uint32_t(2)); }); }), Value((-1.0)), 0))) {
{
(void)({ const double t250588 = 0.0; put(D11_105861, Value((o_105895 + 2.0)), Value(t250588)); t250588; });
continue;
}
}
(void)({ const Value t250589 = nu_105915; put(D11_105861, Value(o_105895), t250589); t250589; });
(void)({ const Value t250590 = nw_105916; put(D11_105861, Value((o_105895 + 1.0)), t250590); t250590; });
double c0_105917 = std::floor(num(({ const Value t250591[] = {Value(({ Value t250592 = add(nu_105915, Value((num(get(p_105860, NM(365), SITE(160243))) / 2.0))); (num(t250592) / G.CELL17_5011); })), Value(0.0), Value((G.GX_5012 - 1.0))}; call(G.clamp18_5006, undefined, t250591, uint32_t(3)); }))); double c1_105918 = std::floor(num(({ const Value t250593[] = {Value((num(nw_105916) / G.CELL17_5011)), Value(0.0), Value((G.GW2_5013 - 1.0))}; call(G.clamp18_5006, undefined, t250593, uint32_t(3)); })));
double all6_105919 = ({ double t250595 = ({ Value t250594 = r4_105896; (num(t250594) * num(r4_105896)); }); (t250595 * num(r4_105896)); });
{ double y_105921 = Jmax(0.0, (c1_105918 - 1.0));
for (; ({ double t250597 = y_105921; (t250597 <= Jmin((G.GW2_5013 - 1.0), (c1_105918 + 1.0))); }); (y_105921 = (y_105921 + 1.0))) {
{ double x_105922 = Jmax(0.0, (c0_105917 - 1.0));
for (; ({ double t250599 = x_105922; (t250599 <= Jmin((G.GX_5012 - 1.0), (c0_105917 + 1.0))); }); (x_105922 = (x_105922 + 1.0))) {
{ Value j_105923 = element(head6_105870, ({ double t250602 = ({ double t250601 = y_105921; (t250601 * G.GX_5012); }); (t250602 + x_105922); }));
for (; less(j_105923, Value(0.0), 3); (void)(j_105923 = element(next3_105871, j_105923))) {
if (({ Value t250603 = j_105923; !equal(t250603, Value(i_105894)); })) {
{
double e_105924 = ({ Value t250604 = j_105923; (num(t250604) * G.S21_5010); }); Value m3_105925 = element(D11_105861, (e_105924 + 2.0));
if (((less(m3_105925, Value(0.0), 2) || less(element(D11_105861, (e_105924 + 7.0)), Value(0.0), 1)) || less(m3_105925, r4_105896, 1))) {
continue;
}
double du_105926 = (num(element(D11_105861, e_105924)) - num(nu_105915)); double dw_105927 = (num(element(D11_105861, (e_105924 + 1.0))) - num(nw_105916)); Value near14_105928 = ({ Value t250605 = r4_105896; add(t250605, Value((num(m3_105925) * 0.7))); });
if ((((du_105926 * du_105926) + (dw_105927 * dw_105927)) < (num(near14_105928) * num(near14_105928)))) {
{
(void)(all6_105919 = ({ double t250606 = all6_105919; (t250606 + ((num(m3_105925) * num(m3_105925)) * num(m3_105925))); }));
(void)({ const double t250607 = 0.0; put(D11_105861, Value((e_105924 + 2.0)), Value(t250607)); t250607; });
}
}
}
}
} }
} }
} }
double way4_105920 = (({ Value t250608 = vu_105912; Jhypot(num(t250608), num(vw_105913)); }) * dt_105862);
if ((less(r4_105896, Value(0.26), 1) && less(({ const Value t250609 = self; invoke(t250609, NM(1134), SITE(160244), nullptr, uint32_t(0)); }), Value((way4_105920 * 0.55)), 0))) {
{
double m3_105929 = ({ Value t250611 = r4_105896; (num(t250611) * (0.2 + (0.28 * num(({ const Value t250610 = self; invoke(t250610, NM(1134), SITE(160245), nullptr, uint32_t(0)); }))))); });
(void)(all6_105919 = (all6_105919 - ((m3_105929 * m3_105929) * m3_105929)));
(void)({ const Value t250612 = self; ({ const Value t250613[] = {Value((num(u_105898) - (num(vu_105912) * 0.01))), Value((num(w_105899) - (num(vw_105913) * 0.01))), Value(m3_105929)}; invoke(t250612, NM(307), SITE(160246), t250613, uint32_t(3)); }); });
}
}
(void)({ const double t250614 = Jmin(0.62, Jcbrt(Jmax(0.000001, all6_105919))); put(D11_105861, Value((o_105895 + 2.0)), Value(t250614)); t250614; });
}
} }
if (({ Value t250615 = get(self, NM(81), SITE(160247)); !equal(t250615, get(self, NM(1313), SITE(160248))); })) {
(void)({ const Value t250616 = self; ({ const Value t250617[] = {W9_105864, turned3_105869, rain2_105853}; invoke(t250616, NM(180), SITE(160249), t250617, uint32_t(3)); }); });
}
{ double i_105930 = (num(get(self, NM(126), SITE(160250))) - 1.0);
for (; (i_105930 >= 0.0); (i_105930 = (i_105930 - 1.0))) {
if (less(element(D11_105861, (({ double t250619 = i_105930; (t250619 * G.S21_5010); }) + 2.0)), Value(0.0), 2)) {
(void)({ const Value t250620 = self; ({ const Value t250621[] = {Value(i_105930)}; invoke(t250620, NM(1131), SITE(160251), t250621, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 151051
Value w17908(const Call& c) { (void)c;     Value s2_106091 = c[0]; Value q2_106092 = c[1]; 
return listed({Value(({ Value t250869 = element(s2_106091, 0.0); Jmin(num(t250869), num(element(q2_106092, 0.0))); })), Value(({ Value t250870 = element(s2_106091, 1.0); Jmax(num(t250870), num(element(q2_106092, 0.0))); }))});
}
// facepalm 151802
Value w17965(const Call& c) { Globals& G = *now_; (void)c;     Value o_106395 = c[0]; Value u_106396 = c[1]; 
return ({ const Value t251383[] = {o_106395, Value(G.STAND2_5056), Value(5.0), Value((18.0 * num(({ const Value t251384[] = {Value((num(u_106396) * 2.0))}; call(G.ease10_5039, undefined, t251384, uint32_t(1)); })))), TX(2301), (less(u_106396, Value(0.25), 1) ? TX(965) : TX(2301))}; call(G.pose3_5072, undefined, t251383, uint32_t(6)); });
}
// car 153538
Value w18078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107066 = c[0]; Value v_107067 = c[1]; Value look7_107068 = c[2]; 
if (!truthy(get(self, NM(3464), SITE(162674)))) {
return undefined;
}
Value g_107069 = get(self, NM(3464), SITE(162675)); Value k_107070 = get(v_107067, NM(152), SITE(162676)); Value p_107071 = get(self, NM(2040), SITE(162677)); Value c2_107072 = get(self, NM(2210), SITE(162678)); bool on14_107073 = less(get(self, NM(677), SITE(162679)), Value(0.0), 1); Value ox_107074 = ({ const Value t253745 = v_107067; ({ const Value t253746[] = {get(self, NM(321), SITE(162680))}; invoke(t253745, NM(481), SITE(162681), t253746, uint32_t(1)); }); }); Value y_107075 = get(v_107067, NM(8), SITE(162682)); Value t_107076 = get(self, NM(219), SITE(162683)); Value o_107077 = get(self, NM(2069), SITE(162684));
(void)({ const Value t253747 = x_107066; invoke(t253747, NM(35), SITE(162685), nullptr, uint32_t(0)); });
if (on14_107073) {
{
if (less(get(p_107071, NM(376), SITE(162686)), Value(0.002), 1)) {
(void)f18079(Value(0.0), Value((-num(get(p_107071, NM(376), SITE(162687))))), x_107066, ox_107074, k_107070, y_107075);
}
if (less(get(p_107071, NM(898), SITE(162688)), Value(0.002), 1)) {
(void)({ Value t253749 = ({ Value t253748 = get(g_107069, NM(149), SITE(162689)); add(t253748, Value((num(get(g_107069, NM(3468), SITE(162690))) * 0.3))); }); f18079(t253749, get(p_107071, NM(898), SITE(162691)), x_107066, ox_107074, k_107070, y_107075); });
}
if (truthy(({ const Value t253750 = get(self, NM(2270), SITE(162692)); !truthy(t253750) ? t253750 : get(get(self, NM(2270), SITE(162693)), NM(145), SITE(162694)); }))) {
(void)({ Value t253751 = get(g_107069, NM(149), SITE(162695)); f18079(t253751, Value((num(get(get(self, NM(2270), SITE(162696)), NM(145), SITE(162697))) * 0.13)), x_107066, ox_107074, k_107070, y_107075); });
}
if (truthy(({ const Value t253752 = c2_107072; !truthy(t253752) ? t253752 : get(c2_107072, NM(2954), SITE(162698)); }))) {
{
(void)({ const Value t253753 = x_107066; ({ const Value t253754[] = {Value(0.0), y_107075}; invoke(t253753, NM(187), SITE(162699), t253754, uint32_t(2)); }); });
(void)({ const Value t253755 = x_107066; ({ const Value t253756[] = {Value(1.0), ({ const Value t253757[] = {Value(1.0), Value(0.42), get(c2_107072, NM(2954), SITE(162700))}; call(G.mix12_5038, undefined, t253757, uint32_t(3)); })}; invoke(t253755, NM(188), SITE(162701), t253756, uint32_t(2)); }); });
(void)({ const Value t253758 = x_107066; ({ const Value t253759[] = {Value(0.0), Value((-num(y_107075)))}; invoke(t253758, NM(187), SITE(162702), t253759, uint32_t(2)); }); });
}
}
}
}
double small11_107079 = ((((std::fabs(num(get(p_107071, NM(2450), SITE(162705)))) * num(k_107070)) < 0.35) && (std::fabs(num(get(p_107071, NM(2450), SITE(162706)))) > 0.0001)) ? (Jsign(num(get(p_107071, NM(2450), SITE(162703)))) * 0.35) : ((num(get(p_107071, NM(2450), SITE(162704))) * num(k_107070)) * 0.5)); double dy_107080 = (on14_107073 ? ((num(({ Value t253762 = ({ Value t253760 = get(p_107071, NM(3759), SITE(162707)); add(t253760, get(p_107071, NM(1053), SITE(162708))); }); add(t253762, ({ const Value t253761 = get(self, NM(3827), SITE(162709)); truthy(t253761) ? t253761 : Value(0.0); })); })) * num(k_107070)) + small11_107079) : 0.0);
(void)({ const double t253764 = (truthy(get(self, NM(2260), SITE(162715))) ? (truthy(get(get(self, NM(2260), SITE(162713)), NM(81), SITE(162714))) ? (num(lengthOf(get(({ Value t253763 = G.ART2_708; element(t253763, get(self, NM(532), SITE(162710))); }), NM(236), SITE(162711)), SITE(162712))) - 1.0) : 0.0) : (-1.0)); set(o_107077, NM(212), Value(t253764), SITE(162716)); t253764; });
Value J4_107081 = ({ const bool t253765 = (on14_107073 && !truthy(c2_107072)); !t253765 ? Value(t253765) : get(self, NM(3197), SITE(162717)); });
(void)({ const double t253768 = ({ double t253767 = (truthy(({ const Value t253766 = get(self, NM(2260), SITE(162719)); !truthy(t253766) ? t253766 : Value(on14_107073); })) ? (num(get(p_107071, NM(3760), SITE(162718))) * 0.5) : 0.0); (t253767 - num((truthy(J4_107081) ? get(J4_107081, NM(898), SITE(162720)) : Value(0.0)))); }); set(o_107077, NM(434), Value(t253768), SITE(162721)); t253768; });
(void)({ const Value t253775 = (!on14_107073 ? Value(0.0) : (truthy(c2_107072) ? Value((num(get(p_107071, NM(380), SITE(162722))) * 0.5)) : ({ Value t253774 = ({ Value t253773 = ({ Value t253770 = get(p_107071, NM(380), SITE(162723)); add(t253770, Value(({ Value t253769 = get(p_107071, NM(2450), SITE(162724)); (num(t253769) / num(get(self, NM(435), SITE(162725)))); }))); }); add(t253773, Value((truthy(get(self, NM(2260), SITE(162730))) ? ({ double t253772 = ({ double t253771 = (truthy(get(get(self, NM(2260), SITE(162726)), NM(81), SITE(162727))) ? (-1.0) : 1.0); (t253771 * num(get(p_107071, NM(3760), SITE(162728)))); }); (t253772 / num(get(self, NM(435), SITE(162729)))); }) : 0.0))); }); add(t253774, (truthy(J4_107081) ? get(J4_107081, NM(865), SITE(162731)) : Value(0.0))); }))); set(o_107077, NM(380), t253775, SITE(162732)); t253775; });
(void)({ const Value t253776 = get(p_107071, NM(374), SITE(162733)); set(o_107077, NM(374), t253776, SITE(162734)); t253776; });
(void)({ const Value t253777 = get(p_107071, NM(710), SITE(162735)); set(o_107077, NM(444), t253777, SITE(162736)); t253777; });
(void)({ const Value t253778 = get(self, NM(441), SITE(162737)); set(o_107077, NM(441), t253778, SITE(162738)); t253778; });
if (less(get(self, NM(441), SITE(162739)), Value(0.0), 1)) {
(void)({ const Value t253779 = o_107077; const Value t253781 = get(t253779, NM(380), SITE(162740)); const double t253782 = (num(t253781) - 0.055); set(t253779, NM(380), Value(t253782), SITE(162741)); t253782; });
}
(void)({ const Value t253783 = get(p_107071, NM(362), SITE(162742)); set(o_107077, NM(362), t253783, SITE(162743)); t253783; });
if ((((!truthy(get(self, NM(3828), SITE(162744))) || ({ Value t253784 = element(get(self, NM(3828), SITE(162745)), 0.0); !equal(t253784, get(self, NM(532), SITE(162746))); })) || ({ Value t253785 = element(get(self, NM(3828), SITE(162747)), 1.0); !equal(t253785, get(self, NM(1757), SITE(162748))); })) || ({ Value t253786 = element(get(self, NM(3828), SITE(162749)), 3.0); !equal(t253786, Value(!!truthy(get(self, NM(281), SITE(162750))))); }))) {
(void)({ const Value t253789 = listed({get(self, NM(532), SITE(162751)), get(self, NM(1757), SITE(162752)), ({ const Value t253787[] = {get(self, NM(532), SITE(162753)), get(self, NM(1757), SITE(162754)), ({ const Value t253788 = get(self, NM(1092), SITE(162755)); !truthy(t253788) ? t253788 : Value(!truthy(get(self, NM(281), SITE(162756)))); })}; call(G.racer_729, undefined, t253787, uint32_t(3)); }), Value(!!truthy(get(self, NM(281), SITE(162757))))}); set(self, NM(3828), t253789, SITE(162758)); t253789; });
}
(void)({ const Value t253790 = (truthy(get(self, NM(3822), SITE(162760))) ? G.DRIVES_730 : element(get(self, NM(3828), SITE(162759)), 2.0)); set(o_107077, NM(425), t253790, SITE(162761)); t253790; });
(void)({ const bool t253791 = less(get(t_107076, NM(392), SITE(162762)), Value(0.05), 1); set(o_107077, NM(392), Value(t253791), SITE(162763)); t253791; });
if (equal(get(self, NM(83), SITE(162764)), TX(529))) {
{
(void)({ const Value t253792 = get(p_107071, NM(411), SITE(162765)); set(o_107077, NM(411), t253792, SITE(162766)); t253792; });
(void)({ const Value t253795 = (truthy(c2_107072) ? Value(0.0) : ({ const Value t253793[] = {Value(((num(({ const Value t253794 = get(t_107076, NM(0), SITE(162767)); truthy(t253794) ? t253794 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp21_5037, undefined, t253793, uint32_t(1)); })); set(o_107077, NM(412), t253795, SITE(162768)); t253795; });
(void)({ const Value t253796 = get(self, NM(381), SITE(162769)); set(o_107077, NM(381), t253796, SITE(162770)); t253796; });
}
}
(void)({ const Value t253798 = ({ const Value t253797[] = {get(self, NM(425), SITE(162771))}; call(G.worn_383, undefined, t253797, uint32_t(1)); }); set(o_107077, NM(193), t253798, SITE(162772)); t253798; });
(void)({ const Value t253799 = null; set(o_107077, NM(372), t253799, SITE(162773)); t253799; });
if (truthy(look7_107068)) {
(void)({ const Value t253800 = global(NM(50), SITE(162774)); ({ const Value t253801[] = {o_107077, look7_107068}; invoke(t253800, NM(55), SITE(162775), t253801, uint32_t(2)); }); });
}
if (({ Value t253802 = get(o_107077, NM(698), SITE(162776)); !equal(t253802, ({ 0.0; undefined; })); })) {
{
Value w_107084 = ({ const Value t253803 = get(o_107077, NM(448), SITE(162777)); truthy(t253803) ? t253803 : Value(0.0); });
(void)({ const Value t253804 = (truthy(get(self, NM(2009), SITE(162779))) ? w_107084 : get(o_107077, NM(698), SITE(162778))); set(o_107077, NM(447), t253804, SITE(162780)); t253804; });
if (equal(get(self, NM(2009), SITE(162781)), Value(1.0))) {
(void)({ const Value t253805 = get(o_107077, NM(698), SITE(162782)); set(o_107077, NM(448), t253805, SITE(162783)); t253805; });
}
}
}
(void)({ const Value t253806 = get(get(o_107077, NM(193), SITE(162784)), NM(186), SITE(162785)); set(self, NM(1757), t253806, SITE(162786)); t253806; });
(void)({ const Value t253809 = (truthy(get(o_107077, NM(372), SITE(162792))) ? ({ const Value t253807 = o_107077; ({ const Value t253808[] = {get(get(o_107077, NM(193), SITE(162787)), NM(186), SITE(162788))}; invoke(t253807, NM(372), SITE(162789), t253808, uint32_t(1)); }); }) : get(get(o_107077, NM(193), SITE(162790)), NM(186), SITE(162791))); set(self, NM(1232), t253809, SITE(162793)); t253809; });
(void)({ const Value t253810 = get(o_107077, NM(372), SITE(162794)); set(self, NM(372), t253810, SITE(162795)); t253810; });
(void)({ const Value t253812 = ({ const Value t253811 = look7_107068; !truthy(t253811) ? t253811 : get(look7_107068, NM(49), SITE(162796)); }); set(self, NM(2783), t253812, SITE(162797)); t253812; });
(void)({ const Value t253816 = (truthy(({ const Value t253815 = ({ const bool t253814 = on14_107073; !t253814 ? Value(t253814) : get(self, NM(404), SITE(162799)); }); !truthy(t253815) ? t253815 : get(self, NM(257), SITE(162800)); })) ? ({ const Value t253813 = self; invoke(t253813, NM(403), SITE(162798), nullptr, uint32_t(0)); }) : null); set(o_107077, NM(403), t253816, SITE(162801)); t253816; });
if (truthy(get(self, NM(197), SITE(162802)))) {
{
Value q2_107085 = get(self, NM(197), SITE(162803));
(void)({ const bool t253817 = less(get(q2_107085, NM(392), SITE(162804)), Value(0.05), 1); set(o_107077, NM(392), Value(t253817), SITE(162805)); t253817; });
(void)({ const bool t253818 = (less(get(q2_107085, NM(433), SITE(162806)), Value(0.05), 1) || less(get(q2_107085, NM(227), SITE(162807)), Value(0.05), 1)); set(o_107077, NM(98), Value(t253818), SITE(162808)); t253818; });
(void)({ const bool t253824 = !!truthy(({ const Value t253823 = ({ const Value t253822 = ({ const Value t253821 = ({ const Value t253820 = ({ const bool t253819 = on14_107073; !t253819 ? Value(t253819) : get(self, NM(404), SITE(162809)); }); !truthy(t253820) ? t253820 : Value(!truthy(get(self, NM(257), SITE(162810)))); }); !truthy(t253821) ? t253821 : Value(less(get(get(self, NM(404), SITE(162811)), NM(174), SITE(162812)), Value(0.3), 1)); }); !truthy(t253822) ? t253822 : Value(less(get(get(self, NM(404), SITE(162813)), NM(174), SITE(162814)), Value(2.1), 0)); }); !truthy(t253823) ? t253823 : Value((Jmod((num(get(get(self, NM(404), SITE(162815)), NM(174), SITE(162816))) - 0.3), 0.6) < 0.3)); })); set(o_107077, NM(399), Value(t253824), SITE(162817)); t253824; });
if (truthy(get(o_107077, NM(399), SITE(162818)))) {
(void)({ const bool t253825 = true; set(o_107077, NM(98), Value(t253825), SITE(162819)); t253825; });
}
}
}
if (((((!truthy(c2_107072) || less(get(c2_107072, NM(116), SITE(162820)), Value(0.02), 0)) || equal(get(self, NM(83), SITE(162821)), TX(776))) || equal(get(self, NM(83), SITE(162822)), TX(529))) || equal(get(self, NM(83), SITE(162823)), TX(4198)))) {
{
if (truthy(({ Value t253826 = G.OUT2_2516; element(t253826, get(self, NM(425), SITE(162824))); }))) {
(void)({ const Value t253827 = self; ({ const Value t253828[] = {x_107066, ox_107074, Value((num(y_107075) - dy_107080)), k_107070, o_107077, look7_107068}; invoke(t253827, NM(3829), SITE(162825), t253828, uint32_t(6)); }); });
}
(void)({ Value t253829 = get(self, NM(532), SITE(162826)); f301(x_107066, t253829, ox_107074, Value((num(y_107075) - dy_107080)), k_107070, o_107077); });
}
} else {
(void)({ const Value t253830 = self; ({ const Value t253831[] = {x_107066, ox_107074, y_107075, k_107070, c2_107072, o_107077}; invoke(t253830, NM(1572), SITE(162827), t253831, uint32_t(6)); }); });
}
(void)({ const Value t253832 = x_107066; invoke(t253832, NM(40), SITE(162828), nullptr, uint32_t(0)); });
if (on14_107073) {
{
(void)({ const Value t253833 = x_107066; invoke(t253833, NM(35), SITE(162829), nullptr, uint32_t(0)); });
(void)({ const Value t253834 = self; ({ const Value t253835[] = {x_107066, v_107067, ox_107074, y_107075, k_107070}; invoke(t253834, NM(3830), SITE(162830), t253835, uint32_t(5)); }); });
(void)({ const Value t253836 = x_107066; invoke(t253836, NM(40), SITE(162831), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// climbs 153938
Value w18105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107299 = c[0]; 
return Value((!!truthy(get(a2_107299, NM(124), SITE(163266))) && equal(get(get(a2_107299, NM(124), SITE(163267)), NM(1136), SITE(163268)), TX(14035))));
}
// mix13 154248
Value w18121(const Call& c) { (void)c;     Value a2_107423 = c[0]; Value b_107424 = c[1]; Value f3_107425 = c[2]; 
return add(a2_107423, Value(((num(b_107424) - num(a2_107423)) * num(f3_107425))));
}
// thrown 154597
Value w18143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107625 = c[0]; Value e_107626 = c[1]; Value X_107627 = c[2]; 
Value a2_107628 = ({ Value t255291; t255291 = ({ const Value t255292 = get(self, NM(744), SITE(164150)); if (t255292.none()) goto L255290; get(t255292, NM(1785), SITE(164151)); }); L255290: t255291; }); Value s2_107629 = ({ Value t255294; t255294 = ({ const Value t255295 = a2_107628; if (t255295.none()) goto L255293; get(t255295, NM(103), SITE(164152)); }); L255293: t255294; });
if ((!truthy(s2_107629) || !equal(get(self, NM(83), SITE(164153)), TX(2788)))) {
return o_107625;
}
Value n3_107630 = ({ const Value t255296[] = {Value((num(get(self, NM(174), SITE(164154))) / 0.08))}; call(G.clamp22_5110, undefined, t255296, uint32_t(1)); }); Value lean6_107631 = element(s2_107629, 1.0); Value y_107632 = add(({ Value t255298 = element(s2_107629, 0.0); add(t255298, ({ const Value t255297 = get(a2_107628, NM(8), SITE(164155)); truthy(t255297) ? t255297 : Value(0.0); })); }), Value((std::cos(num(lean6_107631)) * 0.62))); double x_107633 = ((({ Value t255300 = get(a2_107628, NM(7), SITE(164156)); Jmin(num(t255300), num(({ const Value t255299 = self; invoke(t255299, NM(1159), SITE(164157), nullptr, uint32_t(0)); }))); }) - num(X_107627)) + (std::sin(num(lean6_107631)) * 0.3));
(void)({ const Value t255302 = ({ const Value t255301[] = {get(o_107625, NM(116), SITE(164158)), Value((x_107633 - num(element(e_107626, 2.0)))), n3_107630}; call(G.mix13_5111, undefined, t255301, uint32_t(3)); }); set(o_107625, NM(116), t255302, SITE(164159)); t255302; });
(void)({ const Value t255304 = ({ const Value t255303[] = {get(o_107625, NM(125), SITE(164160)), Value((Jmax(0.35, num(y_107632)) - num(element(e_107626, 1.0)))), n3_107630}; call(G.mix13_5111, undefined, t255303, uint32_t(3)); }); set(o_107625, NM(125), t255304, SITE(164161)); t255304; });
(void)({ const Value t255305 = o_107625; const Value t255307 = get(t255305, NM(61), SITE(164162)); const double t255308 = (num(t255307) * (1.0 - num(n3_107630))); set(t255305, NM(61), Value(t255308), SITE(164163)); t255308; });
(void)({ const double t255311 = (num(({ const Value t255309[] = {Value(({ double t255310 = ((-(num(lean6_107631) - 0.2)) * 0.6); (t255310 - (Jmax(0.0, num(element(s2_107629, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp22_5110, undefined, t255309, uint32_t(3)); })) * num(n3_107630)); set(o_107625, NM(380), Value(t255311), SITE(164164)); t255311; });
(void)({ const double t255314 = ({ double t255313 = (num(element(get(self, NM(516), SITE(164165)), 2.0)) * 0.22); (t255313 * num(({ const Value t255312[] = {Value((num(get(self, NM(174), SITE(164166))) / 0.5))}; call(G.ease11_5112, undefined, t255312, uint32_t(1)); }))); }); set(o_107625, NM(374), Value(t255314), SITE(164167)); t255314; });
(void)({ const double t255317 = ({ double t255316 = (num(element(get(self, NM(516), SITE(164168)), 1.0)) * 0.18); (t255316 * num(({ const Value t255315[] = {Value((num(get(self, NM(174), SITE(164169))) / 0.6))}; call(G.ease11_5112, undefined, t255315, uint32_t(1)); }))); }); set(o_107625, NM(857), Value(t255317), SITE(164170)); t255317; });
(void)({ const Value t255318 = n3_107630; set(o_107625, NM(1144), t255318, SITE(164171)); t255318; });
return o_107625;
}
// end 155025
Value w18176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255813 = self; invoke(t255813, NM(1009), SITE(164589), nullptr, uint32_t(0)); });
(void)({ Value t255815; t255815 = ({ const Value t255816 = get(self, NM(1510), SITE(164590)); if (t255816.none()) goto L255814; invoke(t255816, NM(101), SITE(164591), nullptr, uint32_t(0)); }); L255814: t255815; });
(void)({ const Value t255817 = null; set(self, NM(1510), t255817, SITE(164592)); t255817; });
(void)({ const double t255818 = 0.0; set(self, NM(152), Value(t255818), SITE(164593)); t255818; });
(void)({ const bool t255819 = false; set(self, NM(3853), Value(t255819), SITE(164594)); t255819; });
return undefined;
}
// skip 155340
Value w18218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t256366 = get(self, NM(2217), SITE(165166)); invoke(t256366, NM(1764), SITE(165167), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 156314
Value w18313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_108463 = c[0]; Value app_108464 = c[1]; 
(void)({ const Value t257810 = el2_108463; set(self, NM(547), t257810, SITE(166611)); t257810; });
(void)({ const Value t257811 = app_108464; set(self, NM(3876), t257811, SITE(166612)); t257811; });
(void)({ const Value t257812 = TX(14146); set(el2_108463, NM(108), t257812, SITE(166613)); t257812; });
(void)({ const Value t257813 = get(el2_108463, NM(2618), SITE(166614)); set(self, NM(100), t257813, SITE(166615)); t257813; });
(void)({ const Value t257814 = get(el2_108463, NM(2582), SITE(166616)); set(self, NM(488), t257814, SITE(166617)); t257814; });
(void)({ Value t257816 = get(self, NM(100), SITE(166618)); ({ const Value t257815 = Value(function(w18314, "", 1, {app_108464, self}, 2)); set(t257816, NM(3893), t257815, SITE(166619)); t257815; }); });
(void)({ const Value t257817 = self; invoke(t257817, NM(3894), SITE(166620), nullptr, uint32_t(0)); });
return self;
}
// traffic 157446
Value w18421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108801 = c[0]; Value c2_108802 = c[1]; 
Value X_108803 = get(H7_108801, NM(1565), SITE(167727)); Value L5_108804 = get(get(H7_108801, NM(1195), SITE(167728)), NM(117), SITE(167729));
for (Walk t258895(L5_108804); t258895.next();) { Value o_108806 = t258895.now();
if (({ Value t258896 = get(o_108806, NM(1291), SITE(167730)); equal(t258896, ({ 0.0; undefined; })); })) {
{
(void)({ const double t258902 = ({ double t258901 = G.CAR0_5231; (t258901 + ({ const Value t258897 = self; const Value t258899 = get(t258897, NM(3151), SITE(167731)); const double t258900 = (num(t258899) + 1.0); set(t258897, NM(3151), Value(t258900), SITE(167732)); t258900; })); }); set(o_108806, NM(1291), Value(t258902), SITE(167733)); t258902; });
(void)({ const Value t258903 = self; ({ const Value t258904[] = {get(G.SAY4_5229, NM(3934), SITE(167734)), ({ Arr* t258905 = array(7); t258905->push(get(o_108806, NM(1291), SITE(167735))); t258905->push(({ const Value t258906[] = {Value(({ Value t258907 = get(o_108806, NM(103), SITE(167736)); (num(t258907) - num(get(X_108803, NM(461), SITE(167737)))); })), Value(100.0)}; call(G.r_5246, undefined, t258906, uint32_t(2)); })); t258905->push(({ const Value t258908[] = {get(o_108806, NM(8), SITE(167738)), Value(100.0)}; call(G.r_5246, undefined, t258908, uint32_t(2)); })); t258905->push(({ const Value t258909[] = {get(o_108806, NM(296), SITE(167739)), Value(100.0)}; call(G.r_5246, undefined, t258909, uint32_t(2)); })); t258905->push(({ const Value t258910[] = {get(o_108806, NM(4), SITE(167740)), Value(100.0)}; call(G.r_5246, undefined, t258910, uint32_t(2)); })); t258905->push(({ const Value t258911[] = {get(o_108806, NM(2011), SITE(167741))}; call(G.r_5246, undefined, t258911, uint32_t(1)); })); spread(t258905, ({ const Value t258912[] = {({ const Value t258918 = listed({get(o_108806, NM(152), SITE(167742)), ({ const Value t258913 = get(o_108806, NM(148), SITE(167743)); truthy(t258913) ? t258913 : TX(2); }), ({ const Value t258914 = get(o_108806, NM(193), SITE(167744)); truthy(t258914) ? t258914 : TX(2); }), ({ const Value t258915 = get(o_108806, NM(1150), SITE(167745)); truthy(t258915) ? t258915 : TX(2); }), ({ const Value t258916 = get(o_108806, NM(136), SITE(167746)); truthy(t258916) ? t258916 : TX(2); }), ({ const Value t258917 = get(o_108806, NM(834), SITE(167747)); truthy(t258917) ? t258917 : TX(2); })}); ({ const Value t258919[] = {TX(254)}; invoke(t258918, NM(17), SITE(167748), t258919, uint32_t(1)); }); })}; call(G.spell2_5244, undefined, t258912, uint32_t(1)); })); Value{t258905}; })}; invoke(t258903, NM(1182), SITE(167749), t258904, uint32_t(2)); }); });
}
}
}
if ((((num(c2_108802) - num(get(self, NM(3924), SITE(167750)))) < 100.0) || !truthy(lengthOf(L5_108804, SITE(167751))))) {
return undefined;
}
(void)({ const Value t258920 = c2_108802; set(self, NM(3924), t258920, SITE(167752)); t258920; });
(void)({ const double t258921 = (1.0 - num(get(self, NM(295), SITE(167753)))); set(self, NM(295), Value(t258921), SITE(167754)); t258921; });
Value l_108805 = listed({get(self, NM(80), SITE(167755)), ({ const Value t258922[] = {c2_108802, Value(10.0)}; call(G.r_5246, undefined, t258922, uint32_t(2)); }), Value(0.0)});
{ Value i_108807 = get(self, NM(295), SITE(167756));
for (; ({ Value t258924 = i_108807; less(t258924, lengthOf(L5_108804, SITE(167757)), 0); }); (void)(i_108807 = add(i_108807, Value(2.0)))) {
{
Value o_108808 = element(L5_108804, i_108807);
({ const Value t258925 = l_108805; const Value t258926 = Value(2.0); const Value t258927 = element(t258925, t258926); const double t258928 = (num(t258927) + 1.0); put(t258925, t258926, Value(t258928)); t258928; });
(void)({ const Value t258929 = l_108805; ({ const Value t258930[] = {get(o_108808, NM(1291), SITE(167758)), ({ const Value t258931[] = {Value(({ Value t258932 = get(o_108808, NM(103), SITE(167759)); (num(t258932) - num(get(X_108803, NM(461), SITE(167760)))); })), Value(100.0)}; call(G.r_5246, undefined, t258931, uint32_t(2)); }), ({ const Value t258933[] = {get(o_108808, NM(8), SITE(167761)), Value(100.0)}; call(G.r_5246, undefined, t258933, uint32_t(2)); }), ({ const Value t258934[] = {get(o_108808, NM(296), SITE(167762)), Value(100.0)}; call(G.r_5246, undefined, t258934, uint32_t(2)); }), ({ const Value t258935[] = {get(o_108808, NM(866), SITE(167763)), Value(100.0)}; call(G.r_5246, undefined, t258935, uint32_t(2)); }), Value(({ double t258941 = ({ Value t258937 = add(({ const Value t258936 = get(o_108808, NM(626), SITE(167764)); truthy(t258936) ? t258936 : Value(0.0); }), Value(1.0)); double(i32(num(t258937)) | i32((less(get(o_108808, NM(3811), SITE(167765)), Value(40.0), 1) ? 4.0 : 0.0))); }); double(i32(t258941) | i32(double(int32_t(u32(num(({ const Value t258938[] = {({ const Value t258939[] = {({ const Value t258940 = get(o_108808, NM(392), SITE(167766)); truthy(t258940) ? t258940 : Value(0.0); })}; call(G.clamp4_264, undefined, t258939, uint32_t(1)); }), Value(15.0)}; call(G.r_5246, undefined, t258938, uint32_t(2)); }))) << (u32(3.0) & 31))))); }))}; invoke(t258929, NM(2), SITE(167767), t258930, uint32_t(6)); }); });
}
} }
(void)({ const Value t258942 = get(self, NM(153), SITE(167768)); ({ const Value t258943[] = {add(Value(1.0), get(self, NM(295), SITE(167769))), l_108805}; invoke(t258942, NM(234), SITE(167770), t258943, uint32_t(2)); }); });
return undefined;
}
// ground6 157702
Value w18435(const Call& c) { Globals& G = *now_; (void)c;     Value t259003 = c[0]; if (t259003.undef()) t259003 = Value(object()); const Value t259004 = t259003; needObject(t259004); Value t259005 = get(t259004, NM(729), SITE(167803)); if (t259005.undef()) t259005 = Value(0.0); Value wet7_108849 = t259005; Value t259006 = get(t259004, NM(486), SITE(167804)); if (t259006.undef()) t259006 = Value(0.0); Value snow2_108850 = t259006; Value t259007 = get(t259004, NM(3189), SITE(167805)); if (t259007.undef()) t259007 = Value(0.0); Value ice_108851 = t259007; Value t259008 = get(t259004, NM(3067), SITE(167806)); if (t259008.undef()) t259008 = Value(false); Value easy2_108852 = t259008; 
double k_108853 = ({ double t259013 = ({ double t259011 = (1.0 - (0.3 * num(({ const Value t259009[] = {wet7_108849, Value(0.0), Value(0.35)}; call(G.ease14_5266, undefined, t259009, uint32_t(3)); })))); (t259011 * (1.0 - (0.7 * num(({ const Value t259010[] = {snow2_108850}; call(G.clamp27_5265, undefined, t259010, uint32_t(1)); }))))); }); (t259013 * (1.0 - (0.84 * num(({ const Value t259012[] = {ice_108851}; call(G.clamp27_5265, undefined, t259012, uint32_t(1)); }))))); });
return Value((truthy(easy2_108852) ? (0.5 + (0.5 * k_108853)) : Jmax(0.12, k_108853)));
}
// fresh 157728
Value w18440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259037 = c[0]; if (t259037.undef()) t259037 = Value(0.0); Value y_108867 = t259037; 
(void)({ const Value t259038 = y_108867; set(self, NM(8), t259038, SITE(167820)); t259038; });
(void)({ const double t259064 = ({ const double t259063 = ({ const double t259062 = ({ const double t259061 = ({ const double t259060 = ({ const double t259059 = ({ const double t259058 = ({ const double t259057 = ({ const double t259056 = ({ const double t259055 = ({ const double t259054 = ({ const double t259053 = ({ const double t259052 = ({ const double t259051 = ({ const double t259050 = ({ const double t259049 = ({ const double t259048 = ({ const double t259047 = ({ const double t259046 = ({ const double t259045 = ({ const double t259044 = ({ const double t259043 = ({ const double t259042 = ({ const double t259041 = ({ const double t259040 = ({ const double t259039 = 0.0; set(self, NM(452), Value(t259039), SITE(167821)); t259039; }); set(self, NM(1447), Value(t259040), SITE(167822)); t259040; }); set(self, NM(4), Value(t259041), SITE(167823)); t259041; }); set(self, NM(61), Value(t259042), SITE(167824)); t259042; }); set(self, NM(645), Value(t259043), SITE(167825)); t259043; }); set(self, NM(2056), Value(t259044), SITE(167826)); t259044; }); set(self, NM(2064), Value(t259045), SITE(167827)); t259045; }); set(self, NM(2063), Value(t259046), SITE(167828)); t259046; }); set(self, NM(2059), Value(t259047), SITE(167829)); t259047; }); set(self, NM(2058), Value(t259048), SITE(167830)); t259048; }); set(self, NM(2065), Value(t259049), SITE(167831)); t259049; }); set(self, NM(2077), Value(t259050), SITE(167832)); t259050; }); set(self, NM(2060), Value(t259051), SITE(167833)); t259051; }); set(self, NM(2057), Value(t259052), SITE(167834)); t259052; }); set(self, NM(412), Value(t259053), SITE(167835)); t259053; }); set(self, NM(2002), Value(t259054), SITE(167836)); t259054; }); set(self, NM(442), Value(t259055), SITE(167837)); t259055; }); set(self, NM(1546), Value(t259056), SITE(167838)); t259056; }); set(self, NM(2222), Value(t259057), SITE(167839)); t259057; }); set(self, NM(855), Value(t259058), SITE(167840)); t259058; }); set(self, NM(867), Value(t259059), SITE(167841)); t259059; }); set(self, NM(394), Value(t259060), SITE(167842)); t259060; }); set(self, NM(857), Value(t259061), SITE(167843)); t259061; }); set(self, NM(268), Value(t259062), SITE(167844)); t259062; }); set(self, NM(125), Value(t259063), SITE(167845)); t259063; }); set(self, NM(866), Value(t259064), SITE(167846)); t259064; });
(void)({ const double t259065 = 1.0; set(self, NM(762), Value(t259065), SITE(167847)); t259065; });
(void)({ const bool t259066 = false; set(self, NM(245), Value(t259066), SITE(167848)); t259066; });
(void)({ const double t259067 = 9.0; set(self, NM(2055), Value(t259067), SITE(167849)); t259067; });
(void)({ const Value t259069 = ({ const Value t259068 = null; set(self, NM(610), t259068, SITE(167850)); t259068; }); set(self, NM(860), t259069, SITE(167851)); t259069; });
return undefined;
}
// skyBack 158960
Value w18546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_109385 = get(self, NM(459), SITE(169267)); Value t_109386 = get(get(self, NM(60), SITE(169268)), NM(3870), SITE(169269));
(void)({ const Value t260516 = ({ const Value t260515 = null; set(self, NM(459), t260515, SITE(169270)); t260515; }); set(self, NM(544), t260516, SITE(169271)); t260516; });
if (!truthy(o_109385)) {
return undefined;
}
if (({ Value t260517 = get(o_109385, NM(515), SITE(169272)); !equal(t260517, get(t_109386, NM(515), SITE(169273))); })) {
{
(void)({ const Value t260518 = null; set(t_109386, NM(633), t260518, SITE(169274)); t260518; });
return undefined;
}
}
(void)({ const Value t260519 = get(o_109385, NM(140), SITE(169275)); set(t_109386, NM(633), t260519, SITE(169276)); t260519; });
(void)({ const Value t260520 = get(t_109386, NM(2475), SITE(169277)); ({ const Value t260521[] = {get(get(t_109386, NM(76), SITE(169278)), NM(668), SITE(169279)), Value(true)}; invoke(t260520, NM(691), SITE(169280), t260521, uint32_t(2)); }); });
return undefined;
}
// set 159234
Value w18575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260842 = c[0]; if (t260842.undef()) t260842 = Value(object()); const Value t260843 = t260842; needObject(t260843); Value volume_109500 = get(t260843, NM(2550), SITE(169737)); Value level2_109501 = get(t260843, NM(677), SITE(169738)); Value t260844 = get(t260843, NM(4002), SITE(169739)); if (t260844.undef()) t260844 = ({ Value t260846; t260846 = ({ const Value t260847 = element(G.LEVEL9_5362, level2_109501); if (t260847.none()) goto L260845; get(t260847, NM(4002), SITE(169740)); }); L260845: t260846; }); Value involved_109502 = t260844; Value t260848 = get(t260843, NM(110), SITE(169741)); if (t260848.undef()) t260848 = ({ Value t260850; t260850 = ({ const Value t260851 = element(G.LEVEL9_5362, level2_109501); if (t260851.none()) goto L260849; get(t260851, NM(110), SITE(169742)); }); L260849: t260850; }); Value wild3_109503 = t260848; Value mic_109504 = get(t260843, NM(972), SITE(169743)); 
if (!looseEqual(volume_109500, null)) {
(void)({ const Value t260853 = ({ const Value t260852[] = {Value(num(volume_109500)), Value(0.0), Value(1.5)}; call(G.lim2_5359, undefined, t260852, uint32_t(3)); }); set(self, NM(2550), t260853, SITE(169744)); t260853; });
}
if (!looseEqual(involved_109502, null)) {
(void)({ const Value t260855 = ({ const Value t260854[] = {Value(num(involved_109502))}; call(G.lim2_5359, undefined, t260854, uint32_t(1)); }); set(self, NM(4002), t260855, SITE(169745)); t260855; });
}
if (!looseEqual(wild3_109503, null)) {
(void)({ const Value t260857 = ({ const Value t260856[] = {Value(num(wild3_109503))}; call(G.lim2_5359, undefined, t260856, uint32_t(1)); }); set(self, NM(110), t260857, SITE(169746)); t260857; });
}
if (!looseEqual(mic_109504, null)) {
(void)({ const double t260858 = double(i32(num(mic_109504)) | i32(0.0)); set(self, NM(972), Value(t260858), SITE(169747)); t260858; });
}
if (!truthy(({ const Value t260859 = self; invoke(t260859, NM(4016), SITE(169748), nullptr, uint32_t(0)); }))) {
(void)({ const Value t260860 = self; invoke(t260860, NM(2595), SITE(169749), nullptr, uint32_t(0)); });
}
return undefined;
}
// verdict 159472
Value w18590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t261096 = c[0]; needObject(t261096); Value t261097 = get(t261096, NM(2308), SITE(169946)); if (t261097.undef()) t261097 = null; Value margin_109531 = t261097; Value t261098 = get(t261096, NM(2568), SITE(169947)); if (t261098.undef()) t261098 = Value(false); Value record_109532 = t261098; Value t261099 = get(t261096, NM(2086), SITE(169948)); if (t261099.undef()) t261099 = null; Value best2_109533 = t261099; Value t261100 = get(t261096, NM(2105), SITE(169949)); if (t261100.undef()) t261100 = get(get(self, NM(219), SITE(169950)), NM(2105), SITE(169951)); Value et_109534 = t261100; Value t261101 = get(t261096, NM(1911), SITE(169952)); if (t261101.undef()) t261101 = Value(false); Value foul_109535 = t261101; 
Value n3_109536 = get(self, NM(219), SITE(169953)); Value p_109537 = get(self, NM(3036), SITE(169954)); Value L5_109538 = get(self, NM(4018), SITE(169955)); Value W9_109539 = get(self, NM(110), SITE(169956)); Value I2_109540 = get(self, NM(4002), SITE(169957));
if (truthy(get(n3_109536, NM(4033), SITE(169958)))) {
return undefined;
}
(void)({ const bool t261102 = true; set(n3_109536, NM(4033), Value(t261102), SITE(169959)); t261102; });
(void)({ const double t261103 = 0.0; set(p_109537, NM(1675), Value(t261103), SITE(169960)); t261103; });
(void)({ const double t261104 = 0.0; set(self, NM(4007), Value(t261104), SITE(169961)); t261104; });
if (truthy(foul_109535)) {
{
(void)({ const Value t261105 = self; ({ const Value t261106[] = {Value(0.5), Value(1.0), listed({TX(14423), TX(14424), TX(1432)}), made(SHAPE(2566), {Value(0.2)})}; invoke(t261105, NM(4020), SITE(169962), t261106, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t261107 = 0.0; set(p_109537, NM(4009), Value(t261107), SITE(169963)); t261107; });
(void)({ const double t261108 = 0.0; set(p_109537, NM(4011), Value(t261108), SITE(169964)); t261108; });
bool close3_109541 = (!looseEqual(margin_109531, null) && (std::fabs(num(margin_109531)) < 0.12)); bool won_109542 = (!looseEqual(margin_109531, null) && less(margin_109531, Value(0.0), 1));
if (!looseEqual(margin_109531, null)) {
(void)({ const Value t261109 = (won_109542 ? add(get(p_109537, NM(2295), SITE(169965)), Value(1.0)) : Value(0.0)); set(p_109537, NM(2295), t261109, SITE(169966)); t261109; });
}
Value big4_109543 = ({ const Value t261110[] = {Value(({ double t261115 = ({ double t261114 = ({ double t261111 = (((truthy(record_109532) ? 0.55 : 0.0) + (close3_109541 ? 0.4 : 0.0)) + (won_109542 ? 0.25 : 0.0)); (t261111 + (num(L5_109538) * 0.3)); }); (t261114 + (truthy(({ const Value t261113 = ({ const Value t261112 = best2_109533; !truthy(t261112) ? t261112 : et_109534; }); !truthy(t261113) ? t261113 : Value(less(et_109534, Value((num(best2_109533) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t261115 + (num(get(n3_109536, NM(1514), SITE(169967))) * 0.1)); }))}; call(G.lim2_5359, undefined, t261110, uint32_t(1)); });
if (truthy(get(n3_109536, NM(1326), SITE(169968)))) {
return undefined;
}
if (truthy(get(n3_109536, NM(1169), SITE(169969)))) {
{
(void)({ const Value t261116 = self; ({ const Value t261117[] = {Value(0.6), Value(2.0), TX(1432), made(SHAPE(2571), {Value(0.3), Value(1.5)})}; invoke(t261116, NM(4020), SITE(169970), t261117, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_109536, NM(1543), SITE(169971)))) {
{
bool kept17_109544 = false;
for (Walk t261118(({ Arr* t261119 = array(1); spread(t261119, get(self, NM(1482), SITE(169972))); Value{t261119}; })); t261118.next();) { Value v_109545 = t261118.now();
if (equal(get(v_109545, NM(2342), SITE(169973)), TX(1240))) {
{
(void)({ const Value t261120 = self; ({ const Value t261121[] = {v_109545, Value((kept17_109544 ? 0.5 : 0.95))}; invoke(t261120, NM(1131), SITE(169974), t261121, uint32_t(2)); }); });
(void)(kept17_109544 = true);
}
}
}
}
} else {
(void)({ const Value t261122 = self; ({ const Value t261123[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t261122, NM(2349), SITE(169975), t261123, uint32_t(3)); }); });
}
if (truthy(({ const Value t261124 = get(n3_109536, NM(2162), SITE(169976)); !truthy(t261124) ? t261124 : Value(!truthy(record_109532)); }))) {
{
(void)({ const Value t261125 = self; ({ const Value t261126[] = {Value(2.0), listed({TX(1432), TX(1240)}), made(SHAPE(2566), {Value(0.5)})}; invoke(t261125, NM(3055), SITE(169977), t261126, uint32_t(3)); }); });
return undefined;
}
}
if (less(big4_109543, Value(0.75), 1)) {
{
(void)({ const double t261127 = 1.0; set(self, NM(4006), Value(t261127), SITE(169978)); t261127; });
(void)({ const Value t261128 = self; ({ const Value t261129[] = {Value(2.0), TX(1240), made(SHAPE(2572), {big4_109543, Value((truthy(get(n3_109536, NM(1543), SITE(169979))) ? 0.0 : 1.0))})}; invoke(t261128, NM(3055), SITE(169980), t261129, uint32_t(3)); }); });
(void)({ const Value t261130 = self; ({ const Value t261131[] = {Value(0.75), Value(2.0), listed({TX(1240), TX(1432)}), made(SHAPE(2571), {big4_109543, Value((1.6 + (num(({ const Value t261132 = self; invoke(t261132, NM(1391), SITE(169981), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t261130, NM(4020), SITE(169982), t261131, uint32_t(4)); }); });
(void)({ const Value t261133 = self; ({ const Value t261134[] = {Value(0.7), Value(2.0), TX(14430), made(SHAPE(2568), {Value((2.6 + (1.6 * num(({ const Value t261135 = self; invoke(t261135, NM(1391), SITE(169983), nullptr, uint32_t(0)); })))))})}; invoke(t261133, NM(4020), SITE(169984), t261134, uint32_t(4)); }); });
(void)({ const Value t261136 = self; ({ const Value t261137[] = {Value((truthy(({ const Value t261138 = record_109532; truthy(t261138) ? t261138 : Value(close3_109541); })) ? 0.9 : 0.3)), Value(2.0), TX(14421), made(SHAPE(2568), {Value((7.0 + (2.5 * num(({ const Value t261139 = self; invoke(t261139, NM(1391), SITE(169985), nullptr, uint32_t(0)); })))))})}; invoke(t261136, NM(4020), SITE(169986), t261137, uint32_t(4)); }); });
(void)({ const Value t261140 = self; ({ const Value t261141[] = {Value((0.3 + (num(W9_109539) * 0.6))), Value(2.0), listed({TX(778), TX(1676), TX(14419), TX(14431)}), made(SHAPE(2568), {add(Value(1.2), ({ const Value t261142 = self; invoke(t261142, NM(1391), SITE(169987), nullptr, uint32_t(0)); }))})}; invoke(t261140, NM(4020), SITE(169988), t261141, uint32_t(4)); }); });
if (truthy(record_109532)) {
{
(void)({ const Value t261143 = self; ({ const Value t261144[] = {Value((num(W9_109539) * 0.8)), Value(2.0), listed({TX(778), TX(14431), TX(1676)}), made(SHAPE(2568), {Value((3.6 + (num(({ const Value t261145 = self; invoke(t261145, NM(1391), SITE(169989), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t261143, NM(4020), SITE(169990), t261144, uint32_t(4)); }); });
if ((({ Value t261146 = get(self, NM(563), SITE(169991)); (num(t261146) - num(get(p_109537, NM(4012), SITE(169992)))); }) > 4.0)) {
{
(void)({ const Value t261147 = get(self, NM(563), SITE(169993)); set(p_109537, NM(4012), t261147, SITE(169994)); t261147; });
(void)({ const Value t261148 = self; ({ const Value t261149[] = {Value((num(W9_109539) * 0.5)), Value(2.0), TX(14429), made(SHAPE(2570), {Value(7.0), Value(0.7)})}; invoke(t261148, NM(4020), SITE(169995), t261149, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big4_109543, Value(0.35), 1)) {
{
(void)({ const double t261150 = Jmax(num(get(self, NM(4006), SITE(169996))), 0.75); set(self, NM(4006), Value(t261150), SITE(169997)); t261150; });
(void)({ const Value t261151 = self; ({ const Value t261152[] = {Value(2.0), ((close3_109541 && !won_109542) ? listed({TX(1240), TX(14420)}) : listed({TX(1240), TX(1240), TX(1432)})), made(SHAPE(2566), {big4_109543})}; invoke(t261151, NM(3055), SITE(169998), t261152, uint32_t(3)); }); });
(void)({ const Value t261153 = self; ({ const Value t261154[] = {Value(0.4), Value(2.0), TX(1432), made(SHAPE(2571), {Value((num(big4_109543) * 0.8)), Value(2.4)})}; invoke(t261153, NM(4020), SITE(169999), t261154, uint32_t(4)); }); });
if ((won_109542 || looseEqual(margin_109531, null))) {
(void)({ const Value t261155 = self; ({ const Value t261156[] = {Value(0.2), Value(2.0), TX(14430), made(SHAPE(2568), {Value((2.6 + (1.6 * num(({ const Value t261157 = self; invoke(t261157, NM(1391), SITE(170000), nullptr, uint32_t(0)); })))))})}; invoke(t261155, NM(4020), SITE(170001), t261156, uint32_t(4)); }); });
} else {
(void)({ const Value t261158 = self; ({ const Value t261159[] = {Value((close3_109541 ? 0.4 : 0.15)), Value(2.0), TX(14427), made(SHAPE(2568), {Value((2.6 + (1.4 * num(({ const Value t261160 = self; invoke(t261160, NM(1391), SITE(170002), nullptr, uint32_t(0)); })))))})}; invoke(t261158, NM(4020), SITE(170003), t261159, uint32_t(4)); }); });
}
(void)({ const Value t261161 = self; ({ const Value t261162[] = {Value((num(W9_109539) * 0.4)), Value(2.0), listed({TX(1676), TX(14419), TX(778)}), made(SHAPE(2568), {Value((1.0 + (num(({ const Value t261163 = self; invoke(t261163, NM(1391), SITE(170004), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t261161, NM(4020), SITE(170005), t261162, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t261164 = get(self, NM(4023), SITE(170006)); !truthy(t261164) ? t261164 : Value(less(I2_109540, Value(0.2), 1)); }))) {
{
(void)({ const Value t261165 = self; ({ const Value t261166[] = {Value(2.0), listed({TX(1183), TX(1240), TX(1432)}), made(SHAPE(2566), {Value(0.4)})}; invoke(t261165, NM(3055), SITE(170007), t261166, uint32_t(3)); }); });
(void)({ const Value t261167 = self; ({ const Value t261168[] = {Value(0.4), Value(2.0), TX(1432), made(SHAPE(2571), {Value(0.2), Value(2.0)})}; invoke(t261167, NM(4020), SITE(170008), t261168, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_109531, null) && less(margin_109531, Value((-0.8)), 0))) {
{
(void)({ const Value t261169 = self; ({ const Value t261170[] = {Value(0.6), Value(1.0), listed({TX(1432), TX(14424), TX(1432)}), made(SHAPE(2566), {Value(0.15)})}; invoke(t261169, NM(4020), SITE(170009), t261170, uint32_t(4)); }); });
(void)({ const Value t261171 = self; ({ const Value t261172[] = {Value(0.12), Value(1.0), TX(14427), made(SHAPE(2568), {Value(1.2)})}; invoke(t261171, NM(4020), SITE(170010), t261172, uint32_t(4)); }); });
}
} else {
if (won_109542) {
(void)({ const Value t261173 = self; ({ const Value t261174[] = {Value(2.0), listed({TX(1432), TX(1432), TX(1240)}), made(SHAPE(2566), {Value(0.2)})}; invoke(t261173, NM(3055), SITE(170011), t261174, uint32_t(3)); }); });
} else {
(void)({ const Value t261175 = self; ({ const Value t261176[] = {Value(0.7), Value(1.0), listed({TX(1432), TX(1432), TX(1240)}), made(SHAPE(2566), {Value(0.2)})}; invoke(t261175, NM(4020), SITE(170012), t261176, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 159840
Value w18622(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_109644 = c.fn->held_()[0];  Value t_109646 = c[0]; 
return Value(less(Value((num(get(self, NM(174), SITE(170477))) - num(t_109646))), s2_109644, 0));
}
// function 160416
Value w18858(const Call& c) { Globals& G = *now_; (void)c;     Value e_110009 = c[0]; 
return Value(({ Value t263636 = ({ const Value t263632[] = {e_110009}; call(G.big2_5376, undefined, t263632, uint32_t(1)); }); (num(t263636) * ({ double t263635 = ({ double t263634 = ({ double t263633 = (0.35 * num(get(e_110009, NM(549), SITE(171771)))); (t263633 + (0.9 * num(get(e_110009, NM(502), SITE(171772))))); }); (t263634 + (0.8 * num(get(e_110009, NM(426), SITE(171773))))); }); (t263635 + (0.5 * num(get(e_110009, NM(4086), SITE(171774))))); })); }));
}
// function 160437
Value w18879(const Call& c) { Globals& G = *now_; (void)c;     Value e_110033 = c[0]; 
return ({ const Value t263748[] = {get(e_110033, NM(608), SITE(171831)), Value(0.0), Value(4.0)}; call(G.up3_5365, undefined, t263748, uint32_t(3)); });
}
// function 160523
Value w18908(const Call& c) { (void)c;     Value e_110067 = c[0]; 
return Value(({ double t263830 = ({ Value t263827 = ({ const Value t263821 = e_110067; ({ const Value t263822[] = {TX(2057), TX(179), TX(486), TX(14445)}; invoke(t263821, NM(81), SITE(171853), t263822, uint32_t(4)); }); }); (num(t263827) * ({ double t263826 = ({ double t263824 = ({ double t263823 = (num(get(e_110067, NM(426), SITE(171854))) * 2.6); (t263823 + (num(get(e_110067, NM(4086), SITE(171855))) * 2.2)); }); (t263824 + (0.25 * num(get(e_110067, NM(502), SITE(171856))))); }); (t263826 + ({ double t263825 = (truthy(get(e_110067, NM(1449), SITE(171857))) ? 0.9 : 0.0); (t263825 * num(get(e_110067, NM(502), SITE(171858)))); })); })); }); (t263830 * num(({ const Value t263828 = e_110067; ({ const Value t263829[] = {Value(60.0), Value(200.0)}; invoke(t263828, NM(652), SITE(171859), t263829, uint32_t(2)); }); }))); }));
}
// function 160632
Value w19010(const Call& c) { (void)c;     Value e_110169 = c[0]; 
return Value((({ Value t264538 = ({ const Value t264534 = e_110169; ({ const Value t264535[] = {TX(14457), TX(486), TX(618)}; invoke(t264534, NM(81), SITE(172247), t264535, uint32_t(3)); }); }); (num(t264538) * num(({ const Value t264536 = e_110169; ({ const Value t264537[] = {Value((-1.0)), Value(3.0)}; invoke(t264536, NM(624), SITE(172248), t264537, uint32_t(2)); }); }))); }) * 1.1));
}
// function 160651
Value w19045(const Call& c) { (void)c;     Value e_110204 = c[0]; 
return Value(({ double t264807 = ({ double t264806 = ({ Value t264803 = ({ Value t264800 = get(e_110204, NM(549), SITE(172389)); add(t264800, Value((0.5 * num(get(e_110204, NM(426), SITE(172390)))))); }); (num(t264803) * num(({ const Value t264801 = e_110204; ({ const Value t264802[] = {Value(80.0), Value(270.0)}; invoke(t264801, NM(652), SITE(172391), t264802, uint32_t(2)); }); }))); }); (t264806 * num(({ const Value t264804 = e_110204; ({ const Value t264805[] = {TX(14457)}; invoke(t264804, NM(81), SITE(172392), t264805, uint32_t(1)); }); }))); }); (t264807 * (truthy(get(e_110204, NM(1449), SITE(172393))) ? 1.2 : 0.6)); }));
}
// function 161057
Value w19102(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_110410 = c[0]; 
return ({ const Value t265611 = ({ Value t265608 = G.CHURCH2_5396; element(t265608, get(i_110410, NM(603), SITE(173129))); }); !truthy(t265611) ? t265611 : Value((({ double t265610 = ({ Value t265609 = get(i_110410, NM(103), SITE(173130)); (num(t265609) - num(get(self, NM(1912), SITE(173131)))); }); Jhypot(t265610, num(get(i_110410, NM(522), SITE(173132)))); }) < 2400.0)); });
}
// function 161907
Value w19200(const Call& c) { (void)c;      
return null;
}
// function 162974
Value w19347(const Call& c) { (void)c;     Value c2_111314 = c[0]; 
return get(c2_111314, NM(2768), SITE(175950));
}
// R6 163597
double f19414(Box* s2_111537) { 
return (num((s2_111537->v = Value(Jmod((num(s2_111537->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// pane 164196
Value w19448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_111840 = c[0]; Value t_111841 = c[1]; 
const Value t270246 = listOf(get(self, NM(568), SITE(177242))); Value X_111842 = element(t270246, 0.0); Value Y_111843 = element(t270246, 1.0); Value W9_111844 = element(t270246, 2.0); Value H7_111845 = element(t270246, 3.0); Value d_111846 = get(get(self, NM(103), SITE(177243)), NM(473), SITE(177244)); double x02_111847 = Jmax(0.0, std::floor(((num(X_111842) - 6.0) * num(d_111846)))); double y02_111848 = Jmax(0.0, std::floor(((num(Y_111843) - 6.0) * num(d_111846)))); double w_111849 = ({ double t270247 = (num(get(get(self, NM(1962), SITE(177245)), NM(29), SITE(177246))) - x02_111847); Jmin(t270247, std::ceil((num(add(W9_111844, Value(12.0))) * num(d_111846)))); }); double h4_111850 = ({ double t270248 = (num(get(get(self, NM(1962), SITE(177247)), NM(42), SITE(177248))) - y02_111848); Jmin(t270248, std::ceil((num(add(H7_111845, Value(12.0))) * num(d_111846)))); });
Value c2_111851 = get(self, NM(228), SITE(177249));
if ((!truthy(c2_111851) || ({ Value t270249 = get(c2_111851, NM(267), SITE(177250)); !equal(t270249, get(self, NM(1962), SITE(177251))); }))) {
{
(void)(c2_111851 = ({ const Value t270252 = ({ const Value t270250 = global(NM(5), SITE(177252)); ({ const Value t270251[] = {TX(19)}; invoke(t270250, NM(41), SITE(177253), t270251, uint32_t(1)); }); }); set(self, NM(228), t270252, SITE(177254)); t270252; }));
(void)({ Value t270254 = c2_111851; ({ const Value t270253 = get(self, NM(1962), SITE(177255)); set(t270254, NM(267), t270253, SITE(177256)); t270253; }); });
(void)({ const double t270255 = w_111849; set(c2_111851, NM(29), Value(t270255), SITE(177257)); t270255; });
(void)({ const double t270256 = h4_111850; set(c2_111851, NM(42), Value(t270256), SITE(177258)); t270256; });
(void)({ const Value t270259 = ({ const Value t270257 = c2_111851; ({ const Value t270258[] = {TX(20)}; invoke(t270257, NM(43), SITE(177259), t270258, uint32_t(1)); }); }); ({ const Value t270260[] = {get(self, NM(1962), SITE(177260)), Value(x02_111847), Value(y02_111848), Value(w_111849), Value(h4_111850), Value(0.0), Value(0.0), Value(w_111849), Value(h4_111850)}; invoke(t270259, NM(47), SITE(177261), t270260, uint32_t(9)); }); });
}
}
Value g_111852 = ({ const Value t270261 = c2_111851; ({ const Value t270262[] = {TX(20)}; invoke(t270261, NM(43), SITE(177262), t270262, uint32_t(1)); }); });
(void)({ const Value t270263 = g_111852; ({ const Value t270264[] = {d_111846, Value(0.0), Value(0.0), d_111846, Value((-x02_111847)), Value((-y02_111848))}; invoke(t270263, NM(118), SITE(177263), t270264, uint32_t(6)); }); });
(void)({ const Value t270265 = self; ({ const Value t270266[] = {g_111852, t_111841, X_111842, Y_111843, W9_111844, H7_111845}; invoke(t270265, NM(2185), SITE(177264), t270266, uint32_t(6)); }); });
(void)({ const Value t270269 = ({ const Value t270267 = F6_111840; ({ const Value t270268[] = {get(self, NM(1962), SITE(177265)), c2_111851, Value(x02_111847), Value(y02_111848)}; invoke(t270267, NM(911), SITE(177266), t270268, uint32_t(4)); }); }); set(self, NM(1528), t270269, SITE(177267)); t270269; });
return undefined;
}
// function 164693
Value w19513(const Call& c) { Globals& G = *now_; (void)c;   const Value X_112084 = c.fn->held_()[0]; const Value y_112072 = c.fn->held_()[1]; const double m3_112083 = num(c.fn->held_()[2]); const Value c2_112075 = c.fn->held_()[3]; const Value box11_112076 = c.fn->held_()[4]; const Value s2_112080 = c.fn->held_()[5];  const Value t271198 = listOf(c[0]); Value u_112165 = element(t271198, 0.0); Value v_112166 = element(t271198, 1.0); Value i_112167 = c[1]; 
Value a2_112168 = f19502(({ Value t271200 = ({ Value t271199 = get(G.TOWER3_4411, NM(481), SITE(178094)); add(t271199, get(G.TOWER3_4411, NM(220), SITE(178095))); }); add(t271200, Value((num(u_112165) * num(get(G.TOWER3_4411, NM(61), SITE(178096)))))); }), box11_112076, s2_112080, m3_112083); double b_112169 = (num(y_112072) - (num(({ Value t271201 = get(G.TOWER3_4411, NM(8), SITE(178097)); add(t271201, Value((num(v_112166) * num(get(G.TOWER3_4411, NM(61), SITE(178098)))))); })) * m3_112083));
if (truthy(i_112167)) { (void)({ const Value t271202 = c2_112075; ({ const Value t271203[] = {a2_112168, Value(b_112169)}; invoke(t271202, NM(276), SITE(178099), t271203, uint32_t(2)); }); });
 } else { (void)({ const Value t271204 = c2_112075; ({ const Value t271205[] = {a2_112168, Value(b_112169)}; invoke(t271204, NM(326), SITE(178100), t271205, uint32_t(2)); }); });
 }
return undefined;
}
// constructor 165552
Value w19605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272068 = null; set(self, NM(1313), t272068, SITE(178795)); t272068; });
(void)({ const Value t272069 = Value(array()); set(self, NM(779), t272069, SITE(178796)); t272069; });
(void)({ const double t272070 = 0.0; set(self, NM(1151), Value(t272070), SITE(178797)); t272070; });
(void)({ const bool t272071 = false; set(self, NM(1294), Value(t272071), SITE(178798)); t272071; });
return self;
}
// function 165638
Value w19611(const Call& c) { (void)c;     Value c2_112685 = c[0]; 
return glue({TX(14140), ({ const Value t272171 = c2_112685; ({ const Value t272172[] = {Value(0.0)}; invoke(t272171, NM(738), SITE(178938), t272172, uint32_t(1)); }); }), TX(243)});
}
// constructor 166216
Value w19654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272853 = self; invoke(t272853, NM(478), SITE(179654), nullptr, uint32_t(0)); });
(void)({ const double t272856 = ({ const double t272855 = ({ const double t272854 = 0.0; set(self, NM(710), Value(t272854), SITE(179655)); t272854; }); set(self, NM(4207), Value(t272855), SITE(179656)); t272855; }); set(self, NM(60), Value(t272856), SITE(179657)); t272856; });
(void)({ const double t272857 = (-0.3); set(self, NM(4208), Value(t272857), SITE(179658)); t272857; });
(void)({ const double t272858 = 4.5; set(self, NM(3133), Value(t272858), SITE(179659)); t272858; });
(void)({ const Value t272859 = made(SHAPE(2708), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1424), t272859, SITE(179660)); t272859; });
return self;
}
// tells 166766
Value w19699(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113109 = c[0]; Value v_113110 = c[1]; Value N8_113111 = c[2]; 
Value T6_113112 = get(self, NM(807), SITE(180311)); Value H7_113113 = get(T6_113112, NM(1520), SITE(180312)); Value W9_113114 = get(self, NM(150), SITE(180313)); Value q2_113115 = get(T6_113112, NM(707), SITE(180314)); double y_113116 = ({ Value t273542 = get(W9_113114, NM(8), SITE(180315)); (num(t273542) / G.LANE_288); }); double u_113117 = ({ Value t273543 = get(W9_113114, NM(866), SITE(180316)); (num(t273543) / G.LANE_288); }); Value out10_113118 = get(T6_113112, NM(143), SITE(180317));
(void)({ const bool t273545 = ({ const bool t273544 = false; set(T6_113112, NM(1164), Value(t273544), SITE(180318)); t273544; }); set(T6_113112, NM(271), Value(t273545), SITE(180319)); t273545; });
(void)({ const double t273546 = 99.0; set(T6_113112, NM(1322), Value(t273546), SITE(180320)); t273546; });
(void)({ const Value t273547 = null; set(T6_113112, NM(2059), t273547, SITE(180321)); t273547; });
(void)({ const Value t273548 = q2_113115; set(H7_113113, NM(779), t273548, SITE(180322)); t273548; });
(void)({ const Value t273549 = N8_113111; set(H7_113113, NM(126), t273549, SITE(180323)); t273549; });
(void)({ const Value t273550 = get(T6_113112, NM(507), SITE(180324)); set(H7_113113, NM(81), t273550, SITE(180325)); t273550; });
(void)({ const Value t273553 = ({ const Value t273552 = ({ const Value t273551 = null; set(H7_113113, NM(359), t273551, SITE(180326)); t273551; }); set(H7_113113, NM(2989), t273552, SITE(180327)); t273552; }); set(H7_113113, NM(146), t273553, SITE(180328)); t273553; });
(void)({ const bool t273557 = ({ const bool t273556 = ({ const bool t273555 = ({ const bool t273554 = false; set(H7_113113, NM(2077), Value(t273554), SITE(180329)); t273554; }); set(H7_113113, NM(2655), Value(t273555), SITE(180330)); t273555; }); set(H7_113113, NM(3030), Value(t273556), SITE(180331)); t273556; }); set(H7_113113, NM(629), Value(t273557), SITE(180332)); t273557; });
(void)({ const double t273558 = 0.0; set(H7_113113, NM(3052), Value(t273558), SITE(180333)); t273558; });
if (less(out10_113118, Value((num(get(q2_113115, NM(126), SITE(180334))) - 0.5)), 1)) {
(void)({ const double t273559 = Jmax(0.0, (num(out10_113118) - num(get(q2_113115, NM(126), SITE(180335))))); set(H7_113113, NM(152), Value(t273559), SITE(180336)); t273559; });
} else {
{
(void)({ const Value t273560 = null; set(H7_113113, NM(152), t273560, SITE(180337)); t273560; });
(void)({ const double t273561 = Jmax(0.0, num(out10_113118)); set(H7_113113, NM(117), Value(t273561), SITE(180338)); t273561; });
}
}
(void)({ const Value t273562 = out10_113118; set(H7_113113, NM(3016), t273562, SITE(180339)); t273562; });
{ double i_113119 = 0.0;
for (; ({ double t273564 = i_113119; less(Value(t273564), lengthOf(get(H7_113113, NM(1565), SITE(180340)), SITE(180341)), 0); }); (i_113119 = (i_113119 + 1.0))) {
(void)({ Value t273566 = get(H7_113113, NM(1565), SITE(180342)); double t273567 = i_113119; ({ const double t273565 = (y_113116 + ((u_113117 * 0.7) * (1.0 - std::exp((((-i_113119) * 0.1) / 0.7))))); put(t273566, Value(t273567), Value(t273565)); t273565; }); });
} }
(void)({ const Value t273568 = Value(function(w19700, "", 3, {H7_113113}, 2)); set(H7_113113, NM(1274), t273568, SITE(180343)); t273568; });
(void)({ const Value t273569 = H7_113113; ({ const Value t273570[] = {({ const Value t273571 = get(T6_113112, NM(3031), SITE(180344)); truthy(t273571) ? t273571 : Value(0.0); }), s2_113109, v_113110, N8_113111, Value((y_113116 + (u_113117 * 0.7)))}; invoke(t273569, NM(3055), SITE(180345), t273570, uint32_t(5)); }); });
(void)eraseName(H7_113113, NM(1274));
return undefined;
}
// d 168486
Value f19840(Value m4_113770) { Globals& G = *now_; 
return (less(get(G.U_21, NM(152), SITE(183258)), Value(1.0), 0) ? (less(m4_113770, Value(800.0), 1) ? add(({ const Value t276264 = Value((num(m4_113770) / 1609.34)); ({ const Value t276265[] = {Value(1.0)}; invoke(t276264, NM(437), SITE(183256), t276265, uint32_t(1)); }); }), TX(2038)) : add(Value((Jround(((num(m4_113770) * 1.0936) / 10.0)) * 10.0)), TX(14646))) : (less(m4_113770, Value(1000.0), 3) ? add(({ const Value t276266 = Value((num(m4_113770) / 1000.0)); ({ const Value t276267[] = {Value(1.0)}; invoke(t276266, NM(437), SITE(183257), t276267, uint32_t(1)); }); }), TX(2039)) : add(Value((Jround((num(m4_113770) / 10.0)) * 10.0)), TX(1967))));
}
Value w19840(const Call& c) { (void)c;  return Value(f19840(c[0])); }
// shine 168556
Value w19843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(197), SITE(183288))) ? (less(get(get(self, NM(197), SITE(183283)), NM(433), SITE(183284)), Value(0.3), 1) || less(get(get(self, NM(197), SITE(183285)), NM(227), SITE(183286)), Value(0.05), 1)) : !!truthy(get(self, NM(65), SITE(183287)))));
}
// function 168646
Value w19853(const Call& c) { Globals& G = *now_; (void)c;   const Value R_2_113861 = c.fn->held_()[0];  Value k_113867 = c[0]; 
return ({ const Value t276544[] = {k_113867, get(R_2_113861, NM(2020), SITE(183609)), get(get(R_2_113861, NM(273), SITE(183610)), NM(186), SITE(183611)), Value(0.86)}; call(G.carries2_5273, undefined, t276544, uint32_t(4)); });
}
// clutch2 170119
Value w20010(const Call& c) { (void)c;     Value v_114584 = c[0]; 
return Value((less(v_114584, Value(0.2), 0) ? (num(v_114584) * 2.25) : (less(v_114584, Value(0.85), 0) ? (0.45 + (((num(v_114584) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_114584) - 0.85) / 0.75)))));
}
// step 170790
Value w20077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114800 = c[0]; Value H7_114801 = c[1]; Value front7_114802 = c[2]; Value back6_114803 = c[3]; 
(void)({ const Value t279283 = self; ({ const Value t279284[] = {front7_114802}; invoke(t279283, NM(204), SITE(186263), t279284, uint32_t(1)); }); });
Value X_114804 = get(self, NM(1565), SITE(186264)); Value l_114805 = get(self, NM(117), SITE(186265)); Value T6_114806 = get(self, NM(807), SITE(186266));
{ double i_114807 = (num(lengthOf(l_114805, SITE(186267))) - 1.0);
for (; (i_114807 >= 0.0); (i_114807 = (i_114807 - 1.0))) {
if ((({ Value t279286 = get(element(l_114805, i_114807), NM(103), SITE(186268)); less(t279286, Value((num(back6_114803) - G.BEHIND2_5660)), 0); }) || ({ double t279288 = ({ Value t279287 = get(element(l_114805, i_114807), NM(103), SITE(186269)); (num(t279287) - num(get(X_114804, NM(461), SITE(186270)))); }); less(Value(t279288), add(get(X_114804, NM(85), SITE(186271)), Value(2200.0)), 1); }))) {
(void)({ const Value t279289 = l_114805; ({ const Value t279290[] = {Value(i_114807), Value(1.0)}; invoke(t279289, NM(540), SITE(186272), t279290, uint32_t(2)); }); });
}
} }
{ double i_114808 = 0.0;
for (; ({ double t279292 = i_114808; less(Value(t279292), lengthOf(l_114805, SITE(186273)), 0); }); (i_114808 = (i_114808 + 1.0))) {
{
Value o_114809 = element(l_114805, i_114808); double x_114810 = ({ Value t279293 = get(o_114809, NM(103), SITE(186274)); (num(t279293) - num(get(X_114804, NM(461), SITE(186275)))); }); Value k_114811 = ({ const Value t279294 = X_114804; ({ const Value t279295[] = {Value(x_114810)}; invoke(t279294, NM(152), SITE(186276), t279295, uint32_t(1)); }); });
if ((({ const Value t279296 = o_114809; const Value t279298 = get(t279296, NM(256), SITE(186277)); const double t279299 = (num(t279298) - num(dt_114800)); set(t279296, NM(256), Value(t279299), SITE(186278)); t279299; }) <= 0.0)) {
{
(void)({ const double t279300 = 0.5; set(o_114809, NM(256), Value(t279300), SITE(186279)); t279300; });
(void)({ const double t279317 = ({ Value t279315 = ({ const Value t279301 = T6_114806; ({ const Value t279302[] = {o_114809, ({ const Value t279303 = get(T6_114806, NM(762), SITE(186280)); ({ const Value t279304[] = {get(o_114809, NM(103), SITE(186281))}; invoke(t279303, NM(81), SITE(186282), t279304, uint32_t(1)); }); })}; invoke(t279301, NM(1521), SITE(186283), t279302, uint32_t(2)); }); }); Value t279316 = ({ const Value t279305 = T6_114806; ({ const Value t279306[] = {o_114809, ({ const Value t279307 = get(T6_114806, NM(762), SITE(186284)); ({ const Value t279308[] = {add(({ Value t279309 = get(o_114809, NM(103), SITE(186285)); add(t279309, Value((num(get(o_114809, NM(296), SITE(186286))) * 2.0))); }), Value(20.0))}; invoke(t279307, NM(81), SITE(186287), t279308, uint32_t(1)); }); })}; invoke(t279305, NM(1521), SITE(186288), t279306, uint32_t(2)); }); }); Jmin(Jmin(num(t279315), num(t279316)), num(({ const Value t279310 = T6_114806; ({ const Value t279311[] = {o_114809, ({ const Value t279312 = get(T6_114806, NM(762), SITE(186289)); ({ const Value t279313[] = {add(({ Value t279314 = get(o_114809, NM(103), SITE(186290)); add(t279314, Value((num(get(o_114809, NM(296), SITE(186291))) * 4.0))); }), Value(40.0))}; invoke(t279312, NM(81), SITE(186292), t279313, uint32_t(1)); }); })}; invoke(t279310, NM(1521), SITE(186293), t279311, uint32_t(2)); }); }))); }); set(o_114809, NM(2622), Value(t279317), SITE(186294)); t279317; });
double N8_114821 = ({ Value t279321 = element(get(X_114804, NM(659), SITE(186295)), k_114811); Jmin(num(t279321), num(({ Value t279320 = get(X_114804, NM(659), SITE(186296)); element(t279320, ({ const Value t279318 = X_114804; ({ const Value t279319[] = {Value((x_114810 + 260.0))}; invoke(t279318, NM(152), SITE(186297), t279319, uint32_t(1)); }); })); }))); });
if (less(Value(N8_114821), get(o_114809, NM(753), SITE(186298)), 2)) {
{
(void)({ const double t279322 = Jmax(0.0, (N8_114821 - 1.0)); set(o_114809, NM(753), Value(t279322), SITE(186299)); t279322; });
(void)({ const double t279323 = 1.0; set(o_114809, NM(626), Value(t279323), SITE(186300)); t279323; });
(void)({ const double t279324 = 99.0; set(o_114809, NM(4249), Value(t279324), SITE(186301)); t279324; });
(void)({ const double t279325 = 30.0; set(o_114809, NM(605), Value(t279325), SITE(186302)); t279325; });
}
}
(void)({ const Value t279326 = get(o_114809, NM(2622), SITE(186303)); set(o_114809, NM(1521), t279326, SITE(186304)); t279326; });
(void)({ const Value t279327 = self; ({ const Value t279328[] = {o_114809, H7_114801, Value(x_114810), k_114811}; invoke(t279327, NM(15), SITE(186305), t279328, uint32_t(4)); }); });
if (!truthy(get(o_114809, NM(1298), SITE(186306)))) {
(void)({ const Value t279329 = self; ({ const Value t279330[] = {o_114809, H7_114801, Value(x_114810), k_114811}; invoke(t279329, NM(2976), SITE(186307), t279330, uint32_t(4)); }); });
}
}
}
Value yl_114812 = (less(get(o_114809, NM(3811), SITE(186311)), Value(40.0), 1) ? get(o_114809, NM(8), SITE(186308)) : ({ const Value t279331 = X_114804; ({ const Value t279332[] = {get(o_114809, NM(753), SITE(186309)), Value(x_114810)}; invoke(t279331, NM(8), SITE(186310), t279332, uint32_t(2)); }); }));
Value want_114813 = get(o_114809, NM(2622), SITE(186312)); double gap3_114814 = 1000000000.0; double hard_114815 = 2.6;
{ double j_114822 = 0.0;
for (; ({ double t279334 = j_114822; less(Value(t279334), get(H7_114801, NM(126), SITE(186313)), 0); }); (j_114822 = (j_114822 + 1.0))) {
{
Value b_114823 = ({ Value t279335 = get(H7_114801, NM(292), SITE(186314)); element(t279335, j_114822); });
if (equal(b_114823, o_114809)) {
continue;
}
double ds_114824 = ({ Value t279336 = get(b_114823, NM(103), SITE(186315)); (num(t279336) - num(get(o_114809, NM(103), SITE(186316)))); });
if ((((ds_114824 <= 0.0) || (ds_114824 > 110.0)) || ({ double t279340 = ({ double t279338 = std::fabs(({ Value t279337 = get(b_114823, NM(8), SITE(186317)); (num(t279337) - num(get(o_114809, NM(8), SITE(186318)))); })); Jmin(t279338, std::fabs((num(get(b_114823, NM(8), SITE(186319))) - num(yl_114812)))); }); (t279340 > ((num(({ Value t279339 = get(b_114823, NM(4), SITE(186320)); add(t279339, get(o_114809, NM(4), SITE(186321))); })) / 2.0) + 0.1)); }))) {
continue;
}
double g_114825 = (ds_114824 - (num(({ Value t279341 = get(b_114823, NM(85), SITE(186322)); add(t279341, get(o_114809, NM(85), SITE(186323))); })) / 2.0));
if (equal(b_114823, get(o_114809, NM(1298), SITE(186324)))) {
{
double n3_114827 = ({ Value t279346 = add(({ Value t279344 = ({ const Value t279342[] = {o_114809}; call(G.halfWide_5220, undefined, t279342, uint32_t(1)); }); add(t279344, ({ const Value t279343[] = {b_114823}; call(G.halfWide_5220, undefined, t279343, uint32_t(1)); })); }), Value(0.15)); (num(t279346) - std::fabs(({ Value t279345 = get(b_114823, NM(8), SITE(186325)); (num(t279345) - num(get(o_114809, NM(8), SITE(186326)))); }))); });
if ((!equal(get(o_114809, NM(762), SITE(186327)), null) && (n3_114827 <= 0.0))) {
{
(void)(want_114813 = Value(({ Value t279347 = want_114813; Jmin(num(t279347), num(add(get(b_114823, NM(296), SITE(186328)), Value(9.0)))); })));
continue;
}
}
if ((!equal(get(o_114809, NM(762), SITE(186329)), null) && ((g_114825 - 0.8) > (n3_114827 / 0.5)))) {
{
(void)(want_114813 = Value(({ Value t279348 = want_114813; Jmin(num(t279348), num(add(get(b_114823, NM(296), SITE(186330)), Value(Jmax(1.5, ((g_114825 - 0.8) / ((n3_114827 / 1.1) + 0.4))))))); })));
continue;
}
}
double c3_114828 = ({ Value t279349 = get(o_114809, NM(296), SITE(186331)); (num(t279349) - num(get(b_114823, NM(296), SITE(186332)))); });
if ((c3_114828 > 0.0)) {
(void)(hard_114815 = Jmax(hard_114815, Jmin(7.5, ((((1.3 * c3_114828) * c3_114828) / 2.0) / Jmax(0.5, (g_114825 - 6.0))))));
}
(void)(want_114813 = Value(({ Value t279350 = want_114813; Jmin(num(t279350), num(add(get(b_114823, NM(296), SITE(186333)), Value(std::sqrt((3.0 * Jmax(0.0, (g_114825 - 9.0)))))))); })));
(void)(gap3_114814 = Jmin(gap3_114814, g_114825));
if (truthy(({ const bool t279353 = ((less(get(b_114823, NM(296), SITE(186334)), Value((-0.3)), 0) && (g_114825 < 5.0)) && less(get(o_114809, NM(296), SITE(186335)), Value(0.5), 0)); !t279353 ? Value(t279353) : ({ const Value t279351 = self; ({ const Value t279352[] = {o_114809, H7_114801}; invoke(t279351, NM(1507), SITE(186336), t279352, uint32_t(2)); }); }); }))) {
{
(void)(want_114813 = Value(0.0));
(void)({ const Value t279354 = o_114809; const Value t279356 = get(t279354, NM(103), SITE(186337)); const Value t279357 = add(t279356, Value(((num(get(b_114823, NM(296), SITE(186338))) - 0.6) * num(dt_114800)))); set(t279354, NM(103), t279357, SITE(186339)); t279357; });
}
}
continue;
}
}
double c2_114826 = ({ Value t279358 = get(o_114809, NM(296), SITE(186340)); (num(t279358) - num(get(b_114823, NM(296), SITE(186341)))); });
if ((c2_114826 > 0.0)) {
(void)(hard_114815 = Jmax(hard_114815, Jmin(7.5, ((((1.3 * c2_114826) * c2_114826) / 2.0) / Jmax(0.5, (g_114825 - 2.0))))));
}
if ((g_114825 < gap3_114814)) {
{
(void)(gap3_114814 = g_114825);
double r4_114829 = ((g_114825 - 3.0) - ({ double t279359 = (truthy(get(b_114823, NM(3936), SITE(186342))) ? 0.9 : 1.5); (t279359 * num(get(o_114809, NM(296), SITE(186343)))); }));
(void)(want_114813 = Value(({ Value t279360 = want_114813; Jmin(num(t279360), num(((r4_114829 > 0.0) ? add(get(b_114823, NM(296), SITE(186344)), Value(std::sqrt((3.0 * r4_114829)))) : Value(Jmax(0.0, num(add(get(b_114823, NM(296), SITE(186345)), Value((0.35 * r4_114829))))))))); })));
}
}
}
} }
if (truthy(({ const bool t279361 = less(get(o_114809, NM(4249), SITE(186346)), Value(9.0), 1); !t279361 ? Value(t279361) : get(o_114809, NM(626), SITE(186347)); }))) {
{
bool free4_114830 = true;
{ double j_114831 = 0.0;
for (; (({ double t279363 = j_114831; less(Value(t279363), get(H7_114801, NM(126), SITE(186348)), 0); }) && free4_114830); (j_114831 = (j_114831 + 1.0))) {
{
Value b_114832 = ({ Value t279364 = get(H7_114801, NM(292), SITE(186349)); element(t279364, j_114831); });
if (((!equal(b_114832, o_114809) && ({ double t279367 = std::fabs(({ Value t279365 = get(b_114832, NM(103), SITE(186350)); (num(t279365) - num(get(o_114809, NM(103), SITE(186351)))); })); (t279367 < ((num(({ Value t279366 = get(b_114832, NM(85), SITE(186352)); add(t279366, get(o_114809, NM(85), SITE(186353))); })) / 2.0) + 3.0)); })) && ({ double t279369 = std::fabs((num(get(b_114832, NM(8), SITE(186354))) - num(yl_114812))); (t279369 < ((num(({ Value t279368 = get(b_114832, NM(4), SITE(186355)); add(t279368, get(o_114809, NM(4), SITE(186356))); })) / 2.0) + 0.2)); }))) {
{
(void)(free4_114830 = false);
if (({ Value t279370 = get(b_114832, NM(103), SITE(186357)); less(t279370, get(o_114809, NM(103), SITE(186358)), 2); })) {
(void)(want_114813 = Value(({ Value t279371 = want_114813; Jmin(num(t279371), Jmax(4.0, num(add(get(b_114832, NM(296), SITE(186359)), Value(3.0))))); })));
}
}
}
}
} }
if (free4_114830) {
(void)({ const double t279372 = 0.0; set(o_114809, NM(4249), Value(t279372), SITE(186360)); t279372; });
}
}
}
if (less(get(o_114809, NM(3811), SITE(186361)), Value(40.0), 1)) {
{
(void)(want_114813 = Value(0.0));
if (({ Value t279374 = get(o_114809, NM(8), SITE(186362)); less(t279374, ({ Value t279373 = element(get(X_114804, NM(526), SITE(186363)), k_114811); add(t279373, Value((num(get(o_114809, NM(4), SITE(186364))) * 0.3))); }), 1); })) {
(void)(hard_114815 = Jmin(hard_114815, 0.9));
}
}
}
Value a2_114816 = ({ const Value t279375[] = {Value((({ Value t279376 = want_114813; (num(t279376) - num(get(o_114809, NM(296), SITE(186365)))); }) * 1.1)), Value((-hard_114815)), ({ const Value t279377 = get(o_114809, NM(854), SITE(186366)); truthy(t279377) ? t279377 : Value(1.2); })}; call(G.clamp4_264, undefined, t279375, uint32_t(3)); });
(void)({ const double t279379 = Jmax(0.0, num(({ Value t279378 = get(o_114809, NM(296), SITE(186367)); add(t279378, Value((num(a2_114816) * num(dt_114800)))); }))); set(o_114809, NM(296), Value(t279379), SITE(186368)); t279379; });
(void)({ const Value t279381 = (less(a2_114816, Value((-0.6)), 0) ? ({ const Value t279380[] = {Value(((-num(a2_114816)) / 5.0))}; call(G.clamp4_264, undefined, t279380, uint32_t(1)); }) : Value(0.0)); set(o_114809, NM(392), t279381, SITE(186369)); t279381; });
Value y_114817 = (less(get(o_114809, NM(3811), SITE(186375)), Value(40.0), 1) ? Value(({ Value t279382 = element(get(X_114804, NM(526), SITE(186370)), k_114811); (num(t279382) - (num(get(o_114809, NM(4), SITE(186371))) * 0.3)); })) : ({ const Value t279385 = get(o_114809, NM(762), SITE(186372)); !t279385.none() ? t279385 : ({ const Value t279383 = X_114804; ({ const Value t279384[] = {get(o_114809, NM(753), SITE(186373)), Value(x_114810)}; invoke(t279383, NM(8), SITE(186374), t279384, uint32_t(2)); }); }); })); double d_114818 = ({ Value t279387 = (truthy(({ const Value t279386 = get(o_114809, NM(626), SITE(186377)); !truthy(t279386) ? t279386 : Value(less(get(o_114809, NM(4249), SITE(186378)), Value(0.0), 1)); })) ? get(o_114809, NM(8), SITE(186376)) : y_114817); (num(t279387) - num(get(o_114809, NM(8), SITE(186379)))); });
if (less(get(o_114809, NM(4249), SITE(186380)), Value(0.0), 1)) {
(void)({ const Value t279388 = o_114809; const Value t279390 = get(t279388, NM(4249), SITE(186381)); const double t279391 = (num(t279390) - num(dt_114800)); set(t279388, NM(4249), Value(t279391), SITE(186382)); t279391; });
}
double top3_114819 = (!equal(get(o_114809, NM(762), SITE(186385)), null) ? Jmin((0.5 * num(get(o_114809, NM(296), SITE(186383)))), 1.6) : Jmin((0.12 * num(get(o_114809, NM(296), SITE(186384)))), 1.3)); Value u_114820 = ({ const Value t279392[] = {Value((d_114818 * 0.9)), Value((-top3_114819)), Value(top3_114819)}; call(G.clamp4_264, undefined, t279392, uint32_t(3)); });
(void)({ const Value t279393 = o_114809; const Value t279395 = get(t279393, NM(866), SITE(186386)); const Value t279396 = add(t279395, ({ const Value t279397[] = {Value((num(u_114820) - num(get(o_114809, NM(866), SITE(186387))))), Value(((-2.2) * num(dt_114800))), Value((2.2 * num(dt_114800)))}; call(G.clamp4_264, undefined, t279397, uint32_t(3)); })); set(t279393, NM(866), t279396, SITE(186388)); t279396; });
(void)({ const Value t279398 = y_114817; set(o_114809, NM(428), t279398, SITE(186389)); t279398; });
(void)({ const Value t279399 = o_114809; const Value t279401 = get(t279399, NM(8), SITE(186390)); const Value t279402 = add(t279401, Value((num(get(o_114809, NM(866), SITE(186391))) * num(dt_114800)))); set(t279399, NM(8), t279402, SITE(186392)); t279402; });
(void)({ const Value t279403 = o_114809; const Value t279405 = get(t279403, NM(103), SITE(186393)); const Value t279406 = add(t279405, Value((num(get(o_114809, NM(296), SITE(186394))) * num(dt_114800)))); set(t279403, NM(103), t279406, SITE(186395)); t279406; });
if (truthy(({ const Value t279408 = ({ const Value t279407 = get(o_114809, NM(626), SITE(186396)); !truthy(t279407) ? t279407 : Value((std::fabs((num(get(o_114809, NM(8), SITE(186397))) - num(y_114817))) < 0.2)); }); !truthy(t279408) ? t279408 : Value(less(get(o_114809, NM(4249), SITE(186398)), Value(0.0), 2)); }))) {
(void)({ const double t279409 = 0.0; set(o_114809, NM(626), Value(t279409), SITE(186399)); t279409; });
}
(void)({ const double t279411 = ({ Value t279410 = get(o_114809, NM(8), SITE(186400)); (num(t279410) / G.LANE_288); }); set(o_114809, NM(81), Value(t279411), SITE(186401)); t279411; });
(void)({ const double t279413 = ({ Value t279412 = get(o_114809, NM(866), SITE(186402)); std::atan2(num(t279412), Jmax(5.0, num(get(o_114809, NM(296), SITE(186403))))); }); set(o_114809, NM(857), Value(t279413), SITE(186404)); t279413; });
}
} }
return undefined;
}
// mind 170926
Value w20080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114861 = c[0]; Value H7_114862 = c[1]; Value x_114863 = c[2]; Value k_114864 = c[3]; 
if (less(get(o_114861, NM(605), SITE(186485)), Value(0.0), 1)) {
(void)({ const Value t279469 = o_114861; const Value t279471 = get(t279469, NM(605), SITE(186486)); const double t279472 = (num(t279471) - 0.5); set(t279469, NM(605), Value(t279472), SITE(186487)); t279472; });
}
Value X_114865 = get(self, NM(1565), SITE(186488));
Value front7_114866 = null; double gap3_114867 = 1000000000.0; double second4_114868 = 1000000000.0; Value slow5_114869 = Value(0.0);
{ double j_114875 = 0.0;
for (; ({ double t279474 = j_114875; less(Value(t279474), get(H7_114862, NM(126), SITE(186489)), 0); }); (j_114875 = (j_114875 + 1.0))) {
{
Value b_114876 = ({ Value t279475 = get(H7_114862, NM(292), SITE(186490)); element(t279475, j_114875); });
if (truthy(({ const bool t279476 = equal(b_114876, o_114861); t279476 ? Value(t279476) : get(b_114876, NM(3936), SITE(186491)); }))) {
continue;
}
double ds_114877 = ({ Value t279477 = get(b_114876, NM(103), SITE(186492)); (num(t279477) - num(get(o_114861, NM(103), SITE(186493)))); });
if ((((({ Value t279478 = get(b_114876, NM(753), SITE(186494)); less(t279478, get(o_114861, NM(753), SITE(186495)), 0); }) && (ds_114877 > (-25.0))) && (ds_114877 < 150.0)) && ({ Value t279479 = get(b_114876, NM(296), SITE(186496)); less(t279479, slow5_114869, 1); }))) {
(void)(slow5_114869 = get(b_114876, NM(296), SITE(186497)));
}
if ((({ Value t279480 = get(b_114876, NM(753), SITE(186498)); equal(t279480, get(o_114861, NM(753), SITE(186499))); }) && (ds_114877 > 0.0))) {
{
if ((ds_114877 < gap3_114867)) {
{
(void)(second4_114868 = gap3_114867);
(void)(gap3_114867 = ds_114877);
(void)(front7_114866 = b_114876);
}
} else {
if ((ds_114877 < second4_114868)) {
(void)(second4_114868 = ds_114877);
}
}
}
}
}
} }
if ((less(get(o_114861, NM(753), SITE(186500)), Value(0.0), 1) && !truthy(get(o_114861, NM(3811), SITE(186501))))) {
(void)({ const double t279485 = ({ Value t279484 = get(o_114861, NM(2622), SITE(186502)); Jmax(num(t279484), ({ Value t279483 = ({ const Value t279481 = get(o_114861, NM(440), SITE(186503)); truthy(t279481) ? t279481 : Value(99.0); }); Jmin(num(t279483), num(({ Value t279482 = slow5_114869; add(t279482, Value(G.QUICK3_5663)); }))); })); }); set(o_114861, NM(2622), Value(t279485), SITE(186504)); t279485; });
} else {
if (less(element(get(X_114865, NM(459), SITE(186505)), k_114864), Value(1.0), 1)) {
{ double j_114878 = 0.0;
for (; ({ double t279487 = j_114878; less(Value(t279487), get(H7_114862, NM(126), SITE(186506)), 0); }); (j_114878 = (j_114878 + 1.0))) {
{
Value b_114879 = ({ Value t279488 = get(H7_114862, NM(292), SITE(186507)); element(t279488, j_114878); });
if (truthy(({ const Value t279491 = ({ const bool t279489 = equal(b_114879, o_114861); t279489 ? Value(t279489) : get(b_114879, NM(3936), SITE(186508)); }); truthy(t279491) ? t279491 : Value(({ Value t279490 = get(b_114879, NM(753), SITE(186509)); less(t279490, get(o_114861, NM(753), SITE(186510)), 2); })); }))) {
continue;
}
double d_114880 = ({ Value t279492 = get(b_114879, NM(103), SITE(186511)); (num(t279492) - num(get(o_114861, NM(103), SITE(186512)))); });
if (((std::fabs(d_114880) < ((num(({ Value t279493 = get(b_114879, NM(85), SITE(186513)); add(t279493, get(o_114861, NM(85), SITE(186514))); })) / 2.0) + 20.0)) && (std::fabs(({ Value t279494 = get(b_114879, NM(296), SITE(186515)); (num(t279494) - num(get(o_114861, NM(296), SITE(186516)))); })) < 4.0))) {
(void)({ const double t279498 = ({ Value t279497 = get(o_114861, NM(2622), SITE(186517)); Jmin(num(t279497), ({ double t279496 = (0.75 * num(get(o_114861, NM(1521), SITE(186518)))); Jmax(t279496, ({ Value t279495 = get(b_114879, NM(296), SITE(186519)); (num(t279495) - G.QUICK3_5663); })); })); }); set(o_114861, NM(2622), Value(t279498), SITE(186520)); t279498; });
}
}
} }
}
}
if (truthy(({ const Value t279500 = front7_114866; !truthy(t279500) ? t279500 : Value(({ double t279499 = gap3_114867; (t279499 < (G.ROOM14_5664 + 40.0)); })); }))) {
(void)({ const double t279507 = ({ Value t279506 = get(o_114861, NM(2622), SITE(186521)); Jmin(num(t279506), ({ Value t279505 = ({ Value t279502 = get(front7_114866, NM(296), SITE(186522)); add(t279502, Value((({ double t279501 = gap3_114867; (t279501 - G.ROOM14_5664); }) * 0.12))); }); Jmax(num(t279505), (0.85 * ({ Value t279504 = get(o_114861, NM(2622), SITE(186523)); Jmin(num(t279504), num(({ const Value t279503 = get(front7_114866, NM(1521), SITE(186524)); truthy(t279503) ? t279503 : get(front7_114866, NM(296), SITE(186525)); }))); }))); })); }); set(o_114861, NM(2622), Value(t279507), SITE(186526)); t279507; });
}
if (truthy(({ const Value t279511 = ({ const Value t279510 = ({ const Value t279509 = ({ const bool t279508 = less(get(self, NM(677), SITE(186527)), Value(2.0), 0); t279508 ? Value(t279508) : get(o_114861, NM(626), SITE(186528)); }); truthy(t279509) ? t279509 : Value(less(get(o_114861, NM(605), SITE(186529)), Value(0.0), 1)); }); truthy(t279510) ? t279510 : get(o_114861, NM(3811), SITE(186530)); }); truthy(t279511) ? t279511 : get(o_114861, NM(850), SITE(186531)); }))) {
return undefined;
}
double N8_114870 = ({ Value t279514 = element(get(X_114865, NM(459), SITE(186532)), k_114864); Jmin(num(t279514), num(({ const Value t279512 = X_114865; ({ const Value t279513[] = {x_114863, Value(200.0)}; invoke(t279512, NM(647), SITE(186533), t279513, uint32_t(2)); }); }))); });
Value to2_114871 = Value((-1.0));
if (less(get(o_114861, NM(753), SITE(186534)), Value(0.0), 1)) {
{
if (less(element(get(X_114865, NM(459), SITE(186535)), k_114864), Value(1.0), 1)) {
(void)(to2_114871 = Value((num(get(o_114861, NM(753), SITE(186536))) - 1.0)));
}
}
} else {
if (truthy(({ const Value t279523 = ({ const Value t279518 = ({ const Value t279517 = ({ const Value t279515 = front7_114866; !truthy(t279515) ? t279515 : Value((gap3_114867 < 75.0)); }); !truthy(t279517) ? t279517 : Value((({ double t279516 = second4_114868; (t279516 - gap3_114867); }) > 130.0)); }); !truthy(t279518) ? t279518 : Value(less(add(get(o_114861, NM(753), SITE(186537)), Value(1.0)), Value(N8_114870), 0)); }); !truthy(t279523) ? t279523 : Value(({ double t279522 = ({ Value t279520 = ({ const Value t279519 = get(o_114861, NM(440), SITE(186538)); truthy(t279519) ? t279519 : Value(99.0); }); Jmin(num(t279520), num(get(o_114861, NM(710), SITE(186539)))); }); less(Value(t279522), ({ Value t279521 = get(front7_114866, NM(296), SITE(186540)); add(t279521, Value(G.QUICK3_5663)); }), 1); })); }))) {
(void)(to2_114871 = add(get(o_114861, NM(753), SITE(186541)), Value(1.0)));
}
}
if (less(to2_114871, Value(0.0), 0)) {
return undefined;
}
Value y_114872 = ({ const Value t279524 = X_114865; ({ const Value t279525[] = {to2_114871, x_114863}; invoke(t279524, NM(8), SITE(186542), t279525, uint32_t(2)); }); }); double see3_114873 = (less(get(self, NM(677), SITE(186543)), Value(3.0), 1) ? 4.0 : 5.5); bool back6_114874 = ({ Value t279526 = to2_114871; less(t279526, get(o_114861, NM(753), SITE(186544)), 0); });
{ double j_114881 = 0.0;
for (; ({ double t279528 = j_114881; less(Value(t279528), get(H7_114862, NM(126), SITE(186545)), 0); }); (j_114881 = (j_114881 + 1.0))) {
{
Value b_114882 = ({ Value t279529 = get(H7_114862, NM(292), SITE(186546)); element(t279529, j_114881); });
if (equal(b_114882, o_114861)) {
continue;
}
double ds_114883 = ({ Value t279530 = get(b_114882, NM(103), SITE(186547)); (num(t279530) - num(get(o_114861, NM(103), SITE(186548)))); }); double L5_114884 = (num(({ Value t279531 = get(b_114882, NM(85), SITE(186549)); add(t279531, get(o_114861, NM(85), SITE(186550))); })) / 2.0);
if (truthy(({ const Value t279532 = get(b_114882, NM(3936), SITE(186551)); !truthy(t279532) ? t279532 : Value(!truthy(get(b_114882, NM(143), SITE(186552)))); }))) {
{
if (back6_114874) {
{
double h4_114885 = ((num(({ Value t279533 = get(b_114882, NM(4), SITE(186553)); add(t279533, get(o_114861, NM(4), SITE(186554))); })) / 2.0) + 0.4); Value go4_114886 = (truthy(({ const Value t279536 = get(b_114882, NM(1077), SITE(186558)); truthy(t279536) ? t279536 : get(b_114882, NM(1614), SITE(186559)); })) ? ({ Value t279535 = get(b_114882, NM(8), SITE(186555)); add(t279535, ({ const Value t279534[] = {get(b_114882, NM(866), SITE(186556)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t279534, uint32_t(3)); })); }) : get(b_114882, NM(809), SITE(186557)));
if (((std::fabs((num(get(b_114882, NM(8), SITE(186560))) - num(y_114872))) > h4_114885) && (std::fabs((num(go4_114886) - num(y_114872))) > h4_114885))) {
continue;
}
}
}
if (((ds_114883 < (L5_114884 + 30.0)) && (((-ds_114883) - L5_114884) < Jmax(25.0, (({ Value t279537 = get(b_114882, NM(296), SITE(186561)); (num(t279537) - num(get(o_114861, NM(296), SITE(186562)))); }) * see3_114873))))) {
return undefined;
}
}
} else {
if (((({ double t279539 = std::fabs((num(get(b_114882, NM(8), SITE(186563))) - num(y_114872))); (t279539 < ((num(({ Value t279538 = get(b_114882, NM(4), SITE(186564)); add(t279538, get(o_114861, NM(4), SITE(186565))); })) / 2.0) + 0.3)); }) && (ds_114883 < (L5_114884 + (back6_114874 ? (10.0 + (Jmax(0.0, ({ Value t279540 = get(o_114861, NM(296), SITE(186566)); (num(t279540) - num(get(b_114882, NM(296), SITE(186567)))); })) * 1.8)) : 45.0)))) && (((-ds_114883) - L5_114884) < ((back6_114874 ? 10.0 : 25.0) + (Jmax(0.0, ({ Value t279541 = get(b_114882, NM(296), SITE(186568)); (num(t279541) - num(get(o_114861, NM(296), SITE(186569)))); })) * 5.0))))) {
return undefined;
}
}
}
} }
(void)({ const Value t279542 = to2_114871; set(o_114861, NM(753), t279542, SITE(186570)); t279542; });
(void)({ const double t279543 = (back6_114874 ? 1.0 : (-1.0)); set(o_114861, NM(626), Value(t279543), SITE(186571)); t279543; });
(void)({ const double t279544 = 2.0; set(o_114861, NM(4249), Value(t279544), SITE(186572)); t279544; });
(void)({ const double t279546 = (back6_114874 ? (25.0 + (50.0 * num(({ const Value t279545 = self; invoke(t279545, NM(1391), SITE(186573), nullptr, uint32_t(0)); })))) : 3.0); set(o_114861, NM(605), Value(t279546), SITE(186574)); t279546; });
(void)({ const Value t279547 = (back6_114874 ? TX(2) : TX(11865)); set(o_114861, NM(2307), t279547, SITE(186575)); t279547; });
return undefined;
}
// unlike2 171196
Value w20096(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114938 = c[0]; Value b_114939 = c[1]; 
Value p_114940 = ({ const Value t279734[] = {a2_114938}; call(G.rgb10_5695, undefined, t279734, uint32_t(1)); }); Value q2_114941 = ({ const Value t279735[] = {b_114939}; call(G.rgb10_5695, undefined, t279735, uint32_t(1)); }); double m3_114942 = (num(({ Value t279736 = element(p_114940, 0.0); add(t279736, element(q2_114941, 0.0)); })) / 512.0); Value d_114943 = listed({Value(({ Value t279737 = element(p_114940, 0.0); (num(t279737) - num(element(q2_114941, 0.0))); })), Value(({ Value t279738 = element(p_114940, 1.0); (num(t279738) - num(element(q2_114941, 1.0))); })), Value(({ Value t279739 = element(p_114940, 2.0); (num(t279739) - num(element(q2_114941, 2.0))); }))});
return Value(std::sqrt(({ double t279744 = ({ double t279742 = ({ double t279740 = ((2.0 + m3_114942) * num(element(d_114943, 0.0))); (t279740 * num(element(d_114943, 0.0))); }); (t279742 + ({ double t279741 = (4.0 * num(element(d_114943, 1.0))); (t279741 * num(element(d_114943, 1.0))); })); }); (t279744 + ({ double t279743 = ((3.0 - m3_114942) * num(element(d_114943, 2.0))); (t279743 * num(element(d_114943, 2.0))); })); })));
}
// act 172600
Value w20257(const Call& c) { (void)c;     Value x_115234 = c[0]; 
(void)({ const double t280452 = 1.0; set(get(x_115234, NM(116), SITE(187741)), NM(2230), Value(t280452), SITE(187742)); t280452; });
return undefined;
}
// none 172947
Value w20355(const Call& c) { Globals& G = *now_; (void)c;     Value x_115333 = c[0]; Value D11_115334 = c[1]; 
Value was_115335 = ({ const Value t280540[] = {x_115333}; call(G.moved_5715, undefined, t280540, uint32_t(1)); });
if (!truthy(get(get(get(x_115333, NM(103), SITE(187872)), NM(2212), SITE(187873)), NM(101), SITE(187874)))) {
(void)({ const Value t280541 = TX(3240); set(get(get(x_115333, NM(103), SITE(187875)), NM(2212), SITE(187876)), NM(101), t280541, SITE(187877)); t280541; });
}
if (!truthy(was_115335)) {
(void)({ const Value t280542 = D11_115334; ({ const Value t280543[] = {get(x_115333, NM(103), SITE(187878))}; invoke(t280542, NM(2744), SITE(187879), t280543, uint32_t(1)); }); });
}
return (truthy(was_115335) ? TX(15762) : glue({TX(15763), G.FOOT4_5710, TX(15764)}));
}
// kindOf8 173733
Value w20465(const Call& c) { Globals& G = *now_; (void)c;     Value i_115471 = c[0]; 
return ({ const Value t280663 = ({ Value t280661; t280661 = ({ const Value t280662 = element(G.CARS6_5767, i_115471); if (t280662.none()) goto L280660; get(t280662, NM(83), SITE(188054)); }); L280660: t280661; }); truthy(t280663) ? t280663 : TX(2744); });
}
// coatFor 173938
Value w20505(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_115538 = c[0]; Value i_115539 = c[1]; Value id_115540 = c[2]; 
Value q2_115541 = ({ const Value t280772[] = {seed2_115538, id_115540, Value(1.0)}; call(G.die_5844, undefined, t280772, uint32_t(3)); }); Value r4_115542 = ({ const Value t280773[] = {seed2_115538, id_115540, Value(2.0)}; call(G.die_5844, undefined, t280773, uint32_t(3)); }); Value l_115543 = ({ const Value t280777 = ({ Value t280775; t280775 = ({ const Value t280776 = element(G.PAINTS_371, i_115539); if (t280776.none()) goto L280774; lengthOf(t280776, SITE(188126)); }); L280774: t280775; }); truthy(t280777) ? t280777 : Value(1.0); });
return (less(q2_115541, Value(0.86), 0) ? Value(std::floor(({ double t280778 = (((num(r4_115542) * num(r4_115542)) * 0.55) * num(l_115543)); (t280778 + ((num(r4_115542) * 0.45) * num(l_115543))); }))) : (less(q2_115541, Value(0.97), 0) ? get(({ Value t280779 = G.PLAIN2_376; element(t280779, std::floor((num(r4_115542) * num(lengthOf(G.PLAIN2_376, SITE(188127)))))); }), NM(186), SITE(188128)) : (less(r4_115542, Value(0.7), 0) ? TX(3035) : TX(15947))));
}
// over22 173981
Value w20515(const Call& c) { Globals& G = *now_; (void)c;     Value i_115560 = c[0]; Value dist_115561 = c[1]; Value ground9_115562 = c[2]; 
return (truthy(({ const Value t280819 = ({ const Value t280815 = ground9_115562; !truthy(t280815) ? t280815 : Value(!equal(ground9_115562, TX(3992))); }); !truthy(t280819) ? t280819 : ({ Value t280817; t280817 = ({ const Value t280818 = element(G.T5_5772, i_115560); if (t280818.none()) goto L280816; get(t280818, NM(1198), SITE(188167)); }); L280816: t280817; }); })) ? ({ const Value t280813[] = {get(element(G.T5_5772, i_115560), NM(1198), SITE(188166)), (equal(ground9_115562, TX(14629)) ? TX(52) : ground9_115562), element(G.METRES_5855, dist_115561), made(SHAPE(2824), {(less(i_115560, Value(0.0), 0) ? ({ const Value t280814[] = {i_115560}; call(G.bodyOf_127, undefined, t280814, uint32_t(1)); }) : i_115560), Value(equal(ground9_115562, TX(14629)))})}; call(G.longer_8240, undefined, t280813, uint32_t(4)); }) : Value(1.0));
}
// function 174111
Value w20554(const Call& c) { (void)c;   const Value n3_115645 = c.fn->held_()[0];  Value h4_115646 = c[0]; 
return Value(equal(get(h4_115646, NM(126), SITE(188260)), n3_115645));
}
// fuelBill 174174
Value w20580(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115683 = c[0]; Value car3_115684 = c[1]; Value km_115685 = c[2]; Value land3_115686 = c[3]; 
return Value(Jround(({ double t281081 = ((num(km_115685) * num(({ const Value t281079[] = {get(car3_115684, NM(532), SITE(188328))}; call(G.thirst2_5905, undefined, t281079, uint32_t(1)); }))) / 100.0); (t281081 * num(({ const Value t281080[] = {s2_115683, land3_115686}; call(G.fuelPrice_5904, undefined, t281080, uint32_t(2)); }))); })));
}
// function 174574
Value w20682(const Call& c) { (void)c;     Value x_115783 = c[0]; 
return Value(!truthy(get(x_115783, NM(833), SITE(188481))));
}
// title 174574
Value w20683(const Call& c) { (void)c;      
return TX(16019);
}
// mixJob 175500
Value w20809(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116099 = c[0]; Value c2_116100 = c[1]; Value who3_116101 = c[2]; 
return made(SHAPE(2840), {(equal(who3_116101, TX(3155)) ? Value(0.0) : ({ const Value t282490[] = {Value((1.6 * num(get(element(G.HANDS_5801, who3_116101), NM(1723), SITE(189420)))))}; call(G.round52_5757, undefined, t282490, uint32_t(1)); })), (equal(who3_116101, TX(3155)) ? (truthy(({ Value t282493; t282493 = ({ const Value t282494 = c2_116100; if (t282494.none()) goto L282492; get(t282494, NM(2066), SITE(189422)); }); L282492: t282493; })) ? Value(0.03) : ({ const Value t282491[] = {Value((0.4 * (1.0 - (num(get(s2_116099, NM(260), SITE(189421))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp43_5752, undefined, t282491, uint32_t(3)); })) : Value((equal(who3_116101, TX(3161)) ? 0.01 : 0.2)))});
}
// tripFuel 175661
Value w20837(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116153 = c[0]; Value car3_116154 = c[1]; 
return (!equal(get(q2_116153, NM(502), SITE(189517)), TX(3236)) ? Value(0.0) : ({ const Value t282598 = ({ Value t282597 = made(SHAPE(2845), {Value(40.0), Value(35.0), Value(5.0)}); element(t282597, get(({ Value t282596 = G.CARS6_5767; element(t282596, get(car3_116154, NM(532), SITE(189515))); }), NM(83), SITE(189516))); }); truthy(t282598) ? t282598 : Value(10.0); }));
}
// function 176748
Value w20927(const Call& c) { (void)c;   const Value k_116360 = c.fn->held_()[0];  Value d_116361 = c[0]; 
return Value(equal(element(d_116361, 0.0), k_116360));
}
// function 176751
Value w20929(const Call& c) { (void)c;   const Value c2_116342 = c.fn->held_()[0];  Value x_116363 = c[0]; 
return Value(!equal(x_116363, c2_116342));
}
// function 176781
Value w20962(const Call& c) { (void)c;     Value x_116421 = c[0]; 
return get(get(x_116421, NM(779), SITE(190721)), NM(758), SITE(190722));
}
// function 176839
Value w21005(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116487 = c.fn->held_()[0];  Value f3_116497 = c[0]; 
return get(({ const Value t284049[] = {f3_116497, get(c2_116487, NM(532), SITE(191021))}; call(G.faultOf_5799, undefined, t284049, uint32_t(2)); }), NM(186), SITE(191022));
}
// wait 177229
Value w21098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116699 = c[0]; 
return Value(({ Value t284680 = get(get(run9_116699, NM(859), SITE(191782)), NM(2211), SITE(191783)); (num(t284680) - num(get(get(run9_116699, NM(859), SITE(191784)), NM(2311), SITE(191785)))); }));
}
// won 177261
Value w21104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_116734 = c[0]; 
Value run9_116735 = get(self, NM(563), SITE(191893));
return (truthy(({ Value t284727; t284727 = ({ const Value t284728 = run9_116735; if (t284728.none()) goto L284726; get(t284728, NM(2211), SITE(191901)); }); L284726: t284727; })) ? ({ const Value t284725[] = {made(SHAPE(918), {get(res_116734, NM(1600), SITE(191894)), get(res_116734, NM(2105), SITE(191895)), get(run9_116735, NM(2306), SITE(191896))}), get(run9_116735, NM(2211), SITE(191897)), made(SHAPE(967), {get(run9_116735, NM(2305), SITE(191898)), get(run9_116735, NM(1143), SITE(191899)), get(run9_116735, NM(211), SITE(191900))})}; call(G.decide_8310, undefined, t284725, uint32_t(3)); }) : null);
}
// LIVE 177327
Value w21117(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_6054;
}
// lampOf 177329
Value w21119(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_6053;
}
// dayOf4 177504
Value w21127(const Call& c) { Globals& G = *now_; (void)c;     Value h4_116769 = c[0]; 
return ({ const Value t284851[] = {Value(((std::sin(({ double t284852 = ((num(h4_116769) - 6.6) / 24.0); (t284852 * G.TAU29_2421); })) + 0.2) / 0.55))}; call(G.clamp9_2422, undefined, t284851, uint32_t(1)); });
}
// set 177979
Value w21178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116855 = c[0]; Value coat3_116856 = c[1]; Value t285036 = c[2]; if (t285036.undef()) t285036 = Value(object()); Value info_116857 = t285036; 
(void)({ const Value t285037 = i_116855; set(self, NM(532), t285037, SITE(192251)); t285037; });
(void)({ const Value t285038 = coat3_116856; set(self, NM(1232), t285038, SITE(192252)); t285038; });
(void)({ const Value t285039 = get(self, NM(1254), SITE(192253)); ({ const Value t285040[] = {i_116855, ({ Obj* t285041 = object(2); copyInto(t285041, info_116857); t285041->put(NM(1565), null); Value{t285041}; })}; invoke(t285039, NM(2538), SITE(192254), t285040, uint32_t(2)); }); });
(void)({ const double t285042 = 0.0; set(get(self, NM(1254), SITE(192255)), NM(677), Value(t285042), SITE(192256)); t285042; });
(void)({ const Value t285043 = f6093(i_116855, get(self, NM(1254), SITE(192257))); set(self, NM(127), t285043, SITE(192258)); t285043; });
return self;
}
// inside 178153
Value w21192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116943 = c[0]; Value v_116944 = c[1]; Value k_116945 = c[2]; Value s2_116946 = c[3]; 
Value d_116947 = get(({ Value t285304 = G.ART2_708; element(t285304, get(self, NM(532), SITE(192490))); }), NM(228), SITE(192491)); Value a2_116948 = ({ Value t285305 = G.ART2_708; element(t285305, get(self, NM(532), SITE(192492))); });
if (!truthy(d_116947)) {
return undefined;
}
(void)({ const Value t285306 = x_116943; invoke(t285306, NM(35), SITE(192493), nullptr, uint32_t(0)); });
(void)({ const Value t285307 = x_116943; ({ const Value t285308[] = {({ const Value t285309 = v_116944; ({ const Value t285310[] = {get(get(self, NM(1254), SITE(192494)), NM(321), SITE(192495))}; invoke(t285309, NM(481), SITE(192496), t285310, uint32_t(1)); }); }), get(v_116944, NM(8), SITE(192497))}; invoke(t285307, NM(187), SITE(192498), t285308, uint32_t(2)); }); });
(void)({ const Value t285311 = x_116943; ({ const Value t285312[] = {Value((num(k_116945) / 100.0)), Value(((-num(k_116945)) / 100.0))}; invoke(t285311, NM(188), SITE(192499), t285312, uint32_t(2)); }); });
Value q2_116949 = ({ const Value t285313[] = {({ Value t285315; t285315 = ({ const Value t285317 = ({ const Value t285316[] = {get(self, NM(532), SITE(192500))}; call(G.panes_710, undefined, t285316, uint32_t(1)); }); if (t285317.none()) goto L285314; get(t285317, NM(314), SITE(192501)); }); L285314: t285315; })}; construct(global(NM(274), SITE(192502)), t285313, uint32_t(1)); }); Value lf_116950 = get(get(self, NM(1254), SITE(192503)), NM(1082), SITE(192504));
if (truthy(({ const Value t285322 = ({ const Value t285321 = get(s2_116946, NM(1083), SITE(192505)); !truthy(t285321) ? t285321 : ({ Value t285319; t285319 = ({ const Value t285320 = lf_116950; if (t285320.none()) goto L285318; get(t285320, NM(117), SITE(192506)); }); L285318: t285319; }); }); !truthy(t285322) ? t285322 : get(lf_116950, NM(61), SITE(192507)); }))) {
(void)({ const Value t285323 = q2_116949; ({ const Value t285324[] = {({ const Value t285325[] = {add(add(TX(89), ({ const Value t285331 = ({ const Value t285329 = ({ Arr* t285326 = array(2); spread(t285326, get(lf_116950, NM(117), SITE(192508))); spread(t285326, ({ const Value t285328 = ({ Arr* t285327 = array(1); spread(t285327, get(lf_116950, NM(61), SITE(192509))); Value{t285327}; }); invoke(t285328, NM(59), SITE(192510), nullptr, uint32_t(0)); })); Value{t285326}; }); ({ const Value t285330[] = {Value(function(w21193, "", 1, {}, 2))}; invoke(t285329, NM(16), SITE(192511), t285330, uint32_t(1)); }); }); ({ const Value t285332[] = {TX(473)}; invoke(t285331, NM(17), SITE(192512), t285332, uint32_t(1)); }); })), TX(4008))}; construct(global(NM(274), SITE(192513)), t285325, uint32_t(1)); })}; invoke(t285323, NM(379), SITE(192514), t285324, uint32_t(1)); }); });
}
(void)({ const Value t285333 = x_116943; invoke(t285333, NM(35), SITE(192515), nullptr, uint32_t(0)); });
(void)({ const Value t285334 = x_116943; ({ const Value t285335[] = {q2_116949}; invoke(t285334, NM(121), SITE(192516), t285335, uint32_t(1)); }); });
double sx_116951 = ({ double t285343 = ((num(get(get(a2_116948, NM(818), SITE(192517)), NM(7), SITE(192518))) * 100.0) - 42.0); Jmax(t285343, (truthy(({ Value t285341; t285341 = ({ const Value t285342 = lf_116950; if (t285342.none()) goto L285340; get(t285342, NM(117), SITE(192523)); }); L285340: t285341; })) ? ((num(({ const Value t285336 = global(NM(14), SITE(192519)); ({ Arr* t285337 = array(1); spread(t285337, ({ const Value t285338 = get(lf_116950, NM(117), SITE(192520)); ({ const Value t285339[] = {Value(function(w21195, "", 1, {}, 2))}; invoke(t285338, NM(16), SITE(192521), t285339, uint32_t(1)); }); })); const Value t285337r = invoke(t285336, NM(134), SITE(192522), t285337->a, uint32_t(t285337->n)); keep(t285337); t285337r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_116952 = (num(get(a2_116948, NM(42), SITE(192524))) * 100.0); Value g_116953 = ({ const Value t285344 = get(s2_116946, NM(470), SITE(192525)); truthy(t285344) ? t285344 : Value(0.0); }); Value dk_116954 = (less(g_116953, Value(0.3), 1) ? TX(387) : null);
if (less(g_116953, Value(0.01), 1)) {
{
(void)({ const Value t285345 = glue({TX(16817), Value((0.55 * num(g_116953))), TX(22)}); set(x_116943, NM(27), t285345, SITE(192526)); t285345; });
(void)({ const Value t285346 = x_116943; ({ const Value t285347[] = {Value((sx_116951 - 200.0)), Value(0.0), Value(420.0), Value((hi_116952 + 20.0))}; invoke(t285346, NM(46), SITE(192527), t285347, uint32_t(4)); }); });
Value G23_116958 = ({ const Value t285348 = x_116943; ({ const Value t285349[] = {Value((sx_116951 + 6.0)), Value((hi_116952 * 0.66)), Value(0.0), Value((sx_116951 + 6.0)), Value((hi_116952 * 0.66)), Value(95.0)}; invoke(t285348, NM(44), SITE(192528), t285349, uint32_t(6)); }); });
(void)({ const Value t285350 = G23_116958; ({ const Value t285351[] = {Value(0.0), glue({TX(400), g_116953, TX(22)})}; invoke(t285350, NM(45), SITE(192529), t285351, uint32_t(2)); }); });
(void)({ const Value t285352 = G23_116958; ({ const Value t285353[] = {Value(0.25), glue({TX(16818), Value((0.8 * num(g_116953))), TX(22)})}; invoke(t285352, NM(45), SITE(192530), t285353, uint32_t(2)); }); });
(void)({ const Value t285354 = G23_116958; ({ const Value t285355[] = {Value(1.0), TX(16819)}; invoke(t285354, NM(45), SITE(192531), t285355, uint32_t(2)); }); });
(void)({ const Value t285356 = G23_116958; set(x_116943, NM(27), t285356, SITE(192532)); t285356; });
(void)({ const Value t285357 = x_116943; ({ const Value t285358[] = {Value((sx_116951 - 120.0)), Value(0.0), Value(260.0), Value((hi_116952 + 20.0))}; invoke(t285357, NM(46), SITE(192533), t285358, uint32_t(4)); }); });
}
}
if (truthy(get(s2_116946, NM(146), SITE(192534)))) {
{
(void)({ const Value t285359 = TX(225); set(x_116943, NM(325), t285359, SITE(192535)); t285359; });

Value u_116960 = (equal(get(s2_116946, NM(146), SITE(192537)), Value(true)) ? Value(1.0) : get(s2_116946, NM(146), SITE(192536)));
(void)({ Value t285361 = listed({listed({Value(sx_116951), Value(30.0)}), listed({Value((sx_116951 + 3.0)), Value((hi_116952 - 11.0))})}); f21196(t285361, ({ const Value t285360[] = {Value((num(u_116960) * 2.0))}; call(G.clamp45_6058, undefined, t285360, uint32_t(1)); }), dk_116954, x_116943); });
(void)({ Value t285363 = listed({listed({Value((sx_116951 + 2.0)), Value((hi_116952 - 14.0))}), listed({Value((sx_116951 - 62.0)), Value((hi_116952 * 0.5))})}); f21196(t285363, ({ const Value t285362[] = {Value(((num(u_116960) * 2.0) - 1.0))}; call(G.clamp45_6058, undefined, t285362, uint32_t(1)); }), dk_116954, x_116943); });
if (truthy(get(s2_116946, NM(2303), SITE(192538)))) {
{
(void)({ Value t285365 = listed({listed({Value((sx_116951 + 3.0)), Value((hi_116952 - 11.0))}), listed({Value((sx_116951 + 78.0)), Value((hi_116952 - 13.0))})}); f21196(t285365, ({ const Value t285364[] = {Value(((num(u_116960) * 2.0) - 0.6))}; call(G.clamp45_6058, undefined, t285364, uint32_t(1)); }), dk_116954, x_116943); });
(void)({ Value t285367 = listed({listed({Value((sx_116951 + 78.0)), Value((hi_116952 - 13.0))}), listed({Value((sx_116951 + 128.0)), Value((hi_116952 * 0.62))})}); f21196(t285367, ({ const Value t285366[] = {Value(((num(u_116960) * 2.0) - 1.0))}; call(G.clamp45_6058, undefined, t285366, uint32_t(1)); }), dk_116954, x_116943); });
}
}
}
}
(void)({ const Value t285368 = x_116943; invoke(t285368, NM(40), SITE(192539), nullptr, uint32_t(0)); });
(void)({ const Value t285369 = x_116943; invoke(t285369, NM(40), SITE(192540), nullptr, uint32_t(0)); });
return undefined;
}
// function 178395
Value w21216(const Call& c) { (void)c;   const Value c2_117010 = c.fn->held_()[0];  Value p_117011 = c[0]; 
return ({ const Value t285490 = p_117011; ({ const Value t285491[] = {Value(0.17), Value(0.0), Value(function(w21217, "", 1, {c2_117010}, 2))}; invoke(t285490, NM(638), SITE(192670), t285491, uint32_t(3)); }); });
}
// face 178515
Value w21241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_117076 = c[0]; 
(void)({ const Value t285602 = d_117076; set(self, NM(370), t285602, SITE(192785)); t285602; });
return self;
}
// covered 178860
Value w21307(const Call& c) { Globals& G = *now_; (void)c;     Value p_117166 = c[0]; Value t285831 = c[1]; if (t285831.undef()) t285831 = Value(object()); Value s2_117167 = t285831; 
(void)({ const Value t285832 = p_117166; ({ const Value t285833[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t285832, NM(239), SITE(192914), t285833, uint32_t(3)); }); });
for (Walk t285834(listed({Value(0.24), Value(0.92)})); t285834.next();) { Value a2_117168 = t285834.now();
{
(void)({ const Value t285835 = p_117166; ({ const Value t285836[] = {listed({listed({a2_117168, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4378), Value(0.05)}; invoke(t285835, NM(496), SITE(192915), t285836, uint32_t(3)); }); });
(void)({ const Value t285837 = p_117166; ({ const Value t285838[] = {a2_117168, Value(0.04), Value(0.04), G.IRON_6119}; invoke(t285837, NM(171), SITE(192916), t285838, uint32_t(4)); }); });
}
}
if (truthy(get(s2_117167, NM(294), SITE(192917)))) {
{
(void)({ const Value t285839 = p_117166; ({ const Value t285840[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4378), Value(0.07)}; invoke(t285839, NM(496), SITE(192918), t285840, uint32_t(3)); }); });
(void)({ const Value t285841 = p_117166; ({ const Value t285842[] = {Value(0.58), Value(0.92), Value(function(w21308, "", 1, {}, 2))}; invoke(t285841, NM(638), SITE(192919), t285842, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t285843 = p_117166; ({ const Value t285844[] = {TX(16865), ({ const Value t285845 = p_117166; ({ const Value t285846[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16866)}), listed({Value(0.5), G.SHEET3_6118}), listed({Value(1.0), TX(6497)})}; invoke(t285845, NM(127), SITE(192920), t285846, uint32_t(7)); }); })}; invoke(t285843, NM(473), SITE(192921), t285844, uint32_t(2)); }); });
(void)({ const Value t285847[] = {p_117166, listed({TX(16867), TX(16868), TX(16869), TX(16870), TX(16871)})}; call(G.folds_6128, undefined, t285847, uint32_t(2)); });
(void)({ const Value t285848 = p_117166; ({ const Value t285849[] = {Value(0.58), Value(0.9), Value(function(w21309, "", 1, {}, 2)), Value(0.03)}; invoke(t285848, NM(638), SITE(192922), t285849, uint32_t(4)); }); });
return undefined;
}
// function 179209
Value w21326(const Call& c) { (void)c;   const Value c2_117233 = c.fn->held_()[0]; const Value near14_117229 = c.fn->held_()[1]; const Value R6_117234 = c.fn->held_()[2]; const double deck4_117232 = num(c.fn->held_()[3]);  Value p_117235 = c[0]; 
return ({ const Value t286025 = p_117235; ({ const Value t286026[] = {c2_117233, Value(0.0), Value(function(w21327, "", 1, {near14_117229, R6_117234, Value(deck4_117232)}, 2))}; invoke(t286025, NM(638), SITE(193020), t286026, uint32_t(3)); }); });
}
// function 179736
Value w21436(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117522 = c[0]; 
const Value t286753 = c2_117522; needObject(t286753); Value P15_117523 = get(t286753, NM(892), SITE(193579)); Value w_117524 = ({ const Value t286754[] = {TX(3160), get(P15_117523, NM(690), SITE(193580))}; construct(G.Way2_6083, t286754, uint32_t(2)); });
(void)({ const Value t286759 = ({ const Value t286757 = ({ const Value t286755 = w_117524; ({ const Value t286756[] = {TX(509), Value(0.6)}; invoke(t286755, NM(1140), SITE(193581), t286756, uint32_t(2)); }); }); ({ const Value t286758[] = {Value((num(get(get(get(P15_117523, NM(81), SITE(193582)), NM(743), SITE(193583)), NM(7), SITE(193584))) - 0.3)), Value(1.05)}; invoke(t286757, NM(1136), SITE(193585), t286758, uint32_t(2)); }); }); ({ const Value t286760[] = {Value(1.0)}; invoke(t286759, NM(169), SITE(193586), t286760, uint32_t(1)); }); });
Value t0_117525 = get(w_117524, NM(174), SITE(193587));
(void)({ const Value t286769 = ({ const Value t286767 = ({ const Value t286765 = ({ const Value t286763 = ({ const Value t286761 = w_117524; ({ const Value t286762[] = {TX(4392), Value(1.4), made(SHAPE(1041), {made(SHAPE(2948), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t286761, NM(1140), SITE(193588), t286762, uint32_t(3)); }); }); ({ const Value t286764[] = {TX(272), Value(1.2)}; invoke(t286763, NM(1140), SITE(193589), t286764, uint32_t(2)); }); }); ({ const Value t286766[] = {TX(1368), Value(2.4)}; invoke(t286765, NM(1140), SITE(193590), t286766, uint32_t(2)); }); }); ({ const Value t286768[] = {get(P15_117523, NM(690), SITE(193591)), Value(1.05)}; invoke(t286767, NM(1136), SITE(193592), t286768, uint32_t(2)); }); }); invoke(t286769, NM(101), SITE(193593), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117524, NM(174), SITE(193594)), listed({listed({add(t0_117525, Value(2.2)), TX(3160), TX(16951)})}), listed({listed({add(t0_117525, Value(1.2)), TX(11932), Value(0.0), Value(0.9)})}), Value(function(w21437, "at", 1, {w_117524, t0_117525}, 2))});
}
// function 180336
Value w21535(const Call& c) { (void)c;     Value t_117657 = c[0]; 
return get(t_117657, NM(91), SITE(193889));
}
// shell4 180488
Value w21554(const Call& c) { (void)c;     Value p_117709 = c[0]; 
(void)({ const Value t287271 = p_117709; ({ const Value t287272[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4340)}; invoke(t287271, NM(61), SITE(193994), t287272, uint32_t(5)); }); });
(void)({ const Value t287273 = p_117709; ({ const Value t287274[] = {Value(0.1), Value(0.09), Value(function(w21555, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t287273, NM(638), SITE(193995), t287274, uint32_t(6)); }); });
(void)({ const Value t287275 = p_117709; ({ const Value t287276[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4536), Value(0.006)}; invoke(t287275, NM(117), SITE(193996), t287276, uint32_t(3)); }); });
(void)({ const Value t287277 = p_117709; ({ const Value t287278[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4536), Value(0.006)}; invoke(t287277, NM(117), SITE(193997), t287278, uint32_t(3)); }); });
(void)({ const Value t287279 = p_117709; ({ const Value t287280[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4534), Value(1.0), Value(0.004)}; invoke(t287279, NM(61), SITE(193998), t287280, uint32_t(7)); }); });
(void)({ const Value t287281 = p_117709; ({ const Value t287282[] = {TX(4549), Value(0.255), Value(0.063), Value(0.03), TX(4617)}; invoke(t287281, NM(174), SITE(193999), t287282, uint32_t(5)); }); });
(void)({ const Value t287283 = p_117709; ({ const Value t287284[] = {TX(17055), Value(0.255), Value(0.034), Value(0.024), TX(4617)}; invoke(t287283, NM(174), SITE(194000), t287284, uint32_t(5)); }); });
return undefined;
}
// function 180940
Value w21581(const Call& c) { (void)c;   const double o_117780 = num(c.fn->held_()[0]);  Value p2_117784 = c[0]; 
(void)({ const Value t287513 = p2_117784; ({ const Value t287514[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(17091), Value(0.012)}; invoke(t287513, NM(117), SITE(194134), t287514, uint32_t(3)); }); });
(void)({ const Value t287515 = p2_117784; ({ const Value t287516[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4446)}; invoke(t287515, NM(61), SITE(194135), t287516, uint32_t(5)); }); });
(void)({ const Value t287517 = p2_117784; ({ const Value t287518[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_117780 > 0.3) ? TX(16932) : TX(16787))}; invoke(t287517, NM(171), SITE(194136), t287518, uint32_t(4)); }); });
(void)({ const Value t287519 = p2_117784; ({ const Value t287520[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(17092), Value(0.005)}; invoke(t287519, NM(117), SITE(194137), t287520, uint32_t(3)); }); });
(void)({ const Value t287521 = p2_117784; ({ const Value t287522[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(4206)}; invoke(t287521, NM(171), SITE(194138), t287522, uint32_t(4)); }); });
if ((o_117780 > 0.3)) {
{
(void)({ const Value t287523 = p2_117784; ({ const Value t287524[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_117780))}; invoke(t287523, NM(470), SITE(194139), t287524, uint32_t(5)); }); });
(void)({ const Value t287525 = p2_117784; ({ const Value t287526[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_117780)), Value(1.6)}; invoke(t287525, NM(470), SITE(194140), t287526, uint32_t(6)); }); });
}
}
return undefined;
}
// function 180963
Value w21586(const Call& c) { (void)c;     Value c2_117798 = c[0]; 
return ({ const Value t287545 = c2_117798; ({ const Value t287546[] = {TX(4494), Value(function(w21587, "", 1, {c2_117798}, 2))}; invoke(t287545, NM(2445), SITE(194160), t287546, uint32_t(2)); }); });
}
// talk 181129
Value w21611(const Call& c) { (void)c;     Value a2_117852 = c[0]; 
return ({ Obj* t287698 = object(3); copyInto(t287698, a2_117852); t287698->put(NM(210), ({ const Value t287701 = ({ const Value t287699 = get(a2_117852, NM(210), SITE(194325)); ({ const Value t287700[] = {Value(function(w21612, "", 1, {}, 2))}; invoke(t287699, NM(70), SITE(194326), t287700, uint32_t(1)); }); }); ({ const Value t287702[] = {Value(function(w21613, "", 1, {}, 2))}; invoke(t287701, NM(16), SITE(194327), t287702, uint32_t(1)); }); })); t287698->put(NM(81), Value(function(w21614, "at", 1, {a2_117852}, 2))); Value{t287698}; });
}
// function 181129
Value w21613(const Call& c) { (void)c;     const Value t287703 = listOf(c[0]); Value t_117854 = element(t287703, 0.0); Value q2_117855 = element(t287703, 2.0); 
return listed({t_117854, TX(4645), q2_117855});
}
// play 181840
Value w21760(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118245 = c.fn->held_()[0];  Value c2_118247 = c[0]; 
return ({ const Value t288835 = (equal(get(d_118245, NM(152), SITE(195005)), TX(2748)) ? G.smells_8425 : (equal(get(d_118245, NM(152), SITE(195004)), TX(4700)) ? G.loses_8427 : G.stops_8422)); ({ const Value t288836[] = {c2_118247, d_118245}; call(t288835, undefined, t288836, uint32_t(2)); }); });
}
// side7 182699
Value w21809(const Call& c) { (void)c;     Value G23_118387 = c[0]; 
return Value((truthy(get(G23_118387, NM(148), SITE(195136))) ? (-1.0) : 1.0));
}
// function 182993
Value w21817(const Call& c) { Globals& G = *now_; (void)c;     Value t_118418 = c[0]; 
return Value((num(t_118418) - G.HALF9_6315));
}
// function 183604
Value w21923(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118690 = c[0]; 
const Value t289750 = c2_118690; needObject(t289750); Value P15_118691 = get(t289750, NM(892), SITE(195692)); Value G23_118692 = get(t289750, NM(678), SITE(195693)); double a2_118693 = (num(get(G23_118692, NM(394), SITE(195694))) - 0.12); Value b_118694 = add(get(G23_118692, NM(166), SITE(195695)), Value(0.1)); Value k_118695 = ({ const Value t289751[] = {TX(1403), Value((num(get(P15_118691, NM(12), SITE(195696))) - 0.5))}; construct(G.Way2_6083, t289751, uint32_t(2)); });
(void)({ const Value t289756 = ({ const Value t289754 = ({ const Value t289752 = k_118695; ({ const Value t289753[] = {Value(a2_118693), Value(1.4)}; invoke(t289752, NM(1136), SITE(195697), t289753, uint32_t(2)); }); }); ({ const Value t289755[] = {Value(1.0)}; invoke(t289754, NM(169), SITE(195698), t289755, uint32_t(1)); }); }); ({ const Value t289757[] = {TX(1239), Value(1.0)}; invoke(t289756, NM(1140), SITE(195699), t289757, uint32_t(2)); }); });
Value t0_118696 = get(k_118695, NM(174), SITE(195700));
(void)({ const Value t289760 = ({ const Value t289758 = k_118695; ({ const Value t289759[] = {b_118694, Value(0.95)}; invoke(t289758, NM(1136), SITE(195701), t289759, uint32_t(2)); }); }); ({ const Value t289761[] = {Value((-1.0))}; invoke(t289760, NM(169), SITE(195702), t289761, uint32_t(1)); }); });
Value t1_118697 = get(k_118695, NM(174), SITE(195703));
(void)({ const Value t289766 = ({ const Value t289764 = ({ const Value t289762 = k_118695; ({ const Value t289763[] = {TX(1239), Value(2.8)}; invoke(t289762, NM(1140), SITE(195704), t289763, uint32_t(2)); }); }); ({ const Value t289765[] = {Value((num(get(P15_118691, NM(12), SITE(195705))) - 0.5)), Value(1.6)}; invoke(t289764, NM(1136), SITE(195706), t289765, uint32_t(2)); }); }); ({ const Value t289767[] = {Value(1.0)}; invoke(t289766, NM(101), SITE(195707), t289767, uint32_t(1)); }); });
return made(SHAPE(2942), {get(k_118695, NM(174), SITE(195708)), listed({listed({add(t1_118697, Value(0.5)), TX(1403), TX(17292)})}), Value(array()), Value(function(w21924, "at", 1, {k_118695, t0_118696, t1_118697, Value(a2_118693)}, 2))});
}
// settle 184649
Value w22072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_119072 = ({ const Value t291074 = get(self, NM(428), SITE(196941)); truthy(t291074) ? t291074 : made(SHAPE(3019), {Value(1.0), Value(({ const double t291072 = (num(get(get(self, NM(1464), SITE(196942)), NM(4), SITE(196943))) / 2.0); truthy(t291072) ? t291072 : 0.0; })), Value(({ const double t291073 = (num(get(get(self, NM(1464), SITE(196944)), NM(140), SITE(196945))) / 2.0); truthy(t291073) ? t291073 : 0.0; }))}); });
if (truthy(get(get(self, NM(1464), SITE(196946)), NM(4), SITE(196947)))) {
(void)({ const Value t291075 = global(NM(50), SITE(196948)); ({ const Value t291076[] = {get(self, NM(1464), SITE(196949)), made(SHAPE(3025), {get(g_119072, NM(522), SITE(196950)), get(g_119072, NM(7), SITE(196951)), get(g_119072, NM(8), SITE(196952)), Value(true)})}; invoke(t291075, NM(55), SITE(196953), t291076, uint32_t(2)); }); });
}
return undefined;
}
// function 184738
Value w22093(const Call& c) { (void)c;      
return Value(0.02);
}
// function 185027
Value w22140(const Call& c) { (void)c;   const Value t_119303 = c.fn->held_()[0];  Value p2_119318 = c[0]; 
(void)({ const Value t291880 = p2_119318; ({ const Value t291881[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(17338), Value(0.0)}; invoke(t291880, NM(472), SITE(197771), t291881, uint32_t(6)); }); });
(void)({ const Value t291882 = p2_119318; ({ const Value t291883[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t291882, NM(470), SITE(197772), t291883, uint32_t(5)); }); });
(void)({ const Value t291884 = p2_119318; ({ const Value t291885[] = {TX(17339), TX(17340)}; invoke(t291884, NM(473), SITE(197773), t291885, uint32_t(2)); }); });
(void)({ const Value t291886 = p2_119318; ({ const Value t291887[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(17341), Value(0.0)}; invoke(t291886, NM(472), SITE(197774), t291887, uint32_t(6)); }); });
(void)({ const Value t291888 = p2_119318; ({ const Value t291889[] = {Value(0.055), Value(0.055), Value(0.018), TX(4085)}; invoke(t291888, NM(171), SITE(197775), t291889, uint32_t(4)); }); });
double f3_119319 = (std::sin((num(t_119303) * 13.0)) * 0.02);
(void)({ const Value t291890 = p2_119318; ({ const Value t291891[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_119319))})}), TX(17341), Value(0.02)}; invoke(t291890, NM(117), SITE(197776), t291891, uint32_t(3)); }); });
return undefined;
}
// function 185048
Value w22146(const Call& c) { (void)c;     Value p2_119327 = c[0]; 
(void)({ const Value t291901 = p2_119327; ({ const Value t291902[] = {TX(17343), Value(0.0), TX(17344), Value(0.01)}; invoke(t291901, NM(473), SITE(197780), t291902, uint32_t(4)); }); });
(void)({ const Value t291903 = p2_119327; ({ const Value t291904[] = {TX(17345), Value(0.0), Value((-0.015)), Value(0.06), TX(17346)}; invoke(t291903, NM(174), SITE(197781), t291904, uint32_t(5)); }); });
return undefined;
}
// function 185470
Value w22238(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119545 = c[0]; 
(void)({ const Value t292444 = p2_119545; ({ const Value t292445[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1838), Value(0.012)}; invoke(t292444, NM(171), SITE(198281), t292445, uint32_t(6)); }); });
(void)({ const Value t292446 = p2_119545; ({ const Value t292447[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(4162), Value(0.02)}; invoke(t292446, NM(117), SITE(198282), t292447, uint32_t(3)); }); });
(void)({ const Value t292448 = p2_119545; ({ const Value t292449[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1838), Value(0.016)}; invoke(t292448, NM(117), SITE(198283), t292449, uint32_t(3)); }); });
(void)({ const Value t292450 = p2_119545; ({ const Value t292451[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4448), G.INK15_6385, Value(0.01)}; invoke(t292450, NM(61), SITE(198284), t292451, uint32_t(7)); }); });
return undefined;
}
// function 185730
Value w22263(const Call& c) { Globals& G = *now_; (void)c;   const double w_119606 = num(c.fn->held_()[0]); const double l_119605 = num(c.fn->held_()[1]);  Value p3_119607 = c[0]; 
return ({ const Value t292579 = p3_119607; ({ const Value t292580[] = {Value(0.0), Value(((-w_119606) / 2.0)), Value(l_119605), Value(w_119606), TX(4450), G.INK16_6411, Value((w_119606 / 2.0))}; invoke(t292579, NM(61), SITE(198360), t292580, uint32_t(7)); }); });
}
// lamps 186102
Value w22332(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119799 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM27_6447, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM27_6447, Value(0.55)})});
}
// function 186191
Value w22339(const Call& c) { Globals& G = *now_; (void)c;   const Value col_119844 = c.fn->held_()[0];  Value p2_119858 = c[0]; 
return ({ const Value t293172 = p2_119858; ({ const Value t293173[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS6_6473, col_119844), 1.0), Value(0.0)}; invoke(t293172, NM(472), SITE(198762), t293173, uint32_t(6)); }); });
}
// over 186462
Value w22379(const Call& c) { Globals& G = *now_; (void)c;     Value p_120039 = c[0]; Value c2_120040 = c[1]; 
Value l_120041 = ({ const Value t293596 = G.lot3_6479; ({ const Value t293597[] = {c2_120040}; invoke(t293596, NM(1037), SITE(198984), t293597, uint32_t(1)); }); }); Value G23_120042 = ({ const Value t293598 = G.lot3_6479; ({ const Value t293599[] = {c2_120040}; invoke(t293598, NM(66), SITE(198985), t293599, uint32_t(1)); }); }); Value X_120043 = ({ const Value t293600 = G.lot3_6479; ({ const Value t293601[] = {l_120041}; invoke(t293600, NM(626), SITE(198986), t293601, uint32_t(1)); }); }); Value T6_120044 = get(c2_120040, NM(807), SITE(198987));
(void)({ const Value t293604 = ({ const Value t293602 = G.lot3_6479; ({ const Value t293603[] = {l_120041}; invoke(t293602, NM(1098), SITE(198988), t293603, uint32_t(1)); }); }); ({ const Value t293605[] = {Value(function(w22380, "", 2, {c2_120040, p_120039}, 2))}; invoke(t293604, NM(21), SITE(198989), t293605, uint32_t(1)); }); });

(void)({ const Value t293606 = p_120039; ({ const Value t293607[] = {TX(17541), X_120043, Value(3.24), Value(0.43), f22382(listed({Value(255.0), Value(226.0), Value(150.0)}), G23_120042)}; invoke(t293606, NM(174), SITE(198990), t293607, uint32_t(5)); }); });
(void)({ const Value t293608 = p_120039; ({ const Value t293609[] = {TX(17542), X_120043, Value(2.86), Value(0.2), f22382(listed({Value(255.0), Value(240.0), Value(214.0)}), G23_120042), TX(11), Value(600.0)}; invoke(t293608, NM(174), SITE(198991), t293609, uint32_t(7)); }); });
if (less(G23_120042, Value(0.01), 1)) {
{
{ double i_120059 = 0.0;
for (; (i_120059 < 15.0); (i_120059 = (i_120059 + 1.0))) {
for (Walk t293611(listed({Value(2.67), Value(3.67)})); t293611.next();) { Value y_120060 = t293611.now();
(void)({ const Value t293612 = p_120039; ({ const Value t293613[] = {Value(({ double t293614 = (num(X_120043) - 1.62); (t293614 + (i_120059 * 0.2315)); })), y_120060, Value(0.034), f22382(listed({Value(255.0), Value(232.0), Value(170.0)}), G23_120042), Value(0.0)}; invoke(t293612, NM(171), SITE(198992), t293613, uint32_t(5)); }); });
}
} }
(void)({ const Value t293615 = p_120039; ({ const Value t293616[] = {X_120043, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G23_120042))), Value(1.3)}; invoke(t293615, NM(470), SITE(198993), t293616, uint32_t(6)); }); });
}
}
Value P15_120046 = ({ const Value t293617 = G.lot3_6479; ({ const Value t293618[] = {l_120041}; invoke(t293617, NM(1098), SITE(198994), t293618, uint32_t(1)); }); }); Value cols3_120047 = listed({TX(4383), TX(17543), TX(17544), TX(17545)});
{ double n3_120061 = 0.0;
for (; ({ double t293620 = (n3_120061 + 1.0); less(Value(t293620), lengthOf(P15_120046, SITE(198995)), 0); }); (n3_120061 = (n3_120061 + 1.0))) {
{ double i_120062 = 1.0;
for (; (i_120062 < 14.0); (i_120062 = (i_120062 + 1.0))) {
{
double u_120063 = (i_120062 / 14.0); Value a2_120064 = ({ const Value t293622[] = {element(P15_120046, n3_120061), element(P15_120046, (n3_120061 + 1.0)), Value(u_120063)}; call(G.mix31_6440, undefined, t293622, uint32_t(3)); }); double y_120065 = (4.5 - (((0.62 * 4.0) * u_120063) * (1.0 - u_120063))); double o_120066 = ((({ double t293627 = (num(({ const Value t293623 = G.lot3_6479; ({ const Value t293624[] = {c2_120040, Value(n3_120061)}; invoke(t293623, NM(220), SITE(198996), t293624, uint32_t(2)); }); })) * (1.0 - u_120063)); Jmax(t293627, (num(({ const Value t293625 = G.lot3_6479; ({ const Value t293626[] = {c2_120040, Value((n3_120061 + 1.0))}; invoke(t293625, NM(220), SITE(198997), t293626, uint32_t(2)); }); })) * u_120063)); }) * 0.75) + 0.13); double w2_120067 = ({ double t293631 = (0.05 * std::sin(({ double t293629 = ({ double t293628 = (num(T6_120044) * 2.1); (t293628 + (i_120062 * 1.7)); }); (t293629 + n3_120061); }))); (t293631 + (0.03 * std::sin(({ double t293630 = (num(T6_120044) * 3.7); (t293630 + i_120062); })))); });
(void)({ Value t293636 = get(p_120039, NM(7), SITE(198999)); ({ const Value t293635 = ({ const Value t293633 = element(cols3_120047, Jmod(({ double t293632 = i_120062; (t293632 + n3_120061); }), 4.0)); ({ const Value t293634[] = {regex(TX(11784), "g"), Value(function(w22384, "", 1, {Value(o_120066)}, 2))}; invoke(t293633, NM(1662), SITE(198998), t293634, uint32_t(2)); }); }); set(t293636, NM(27), t293635, SITE(199000)); t293635; }); });
(void)({ const Value t293637 = get(p_120039, NM(7), SITE(199001)); invoke(t293637, NM(119), SITE(199002), nullptr, uint32_t(0)); });
(void)({ const Value t293638 = get(p_120039, NM(7), SITE(199003)); ({ const Value t293639[] = {Value((num(a2_120064) - 0.09)), Value(y_120065)}; invoke(t293638, NM(326), SITE(199004), t293639, uint32_t(2)); }); });
(void)({ const Value t293640 = get(p_120039, NM(7), SITE(199005)); ({ const Value t293641[] = {add(a2_120064, Value(0.09)), Value((y_120065 - 0.01))}; invoke(t293640, NM(276), SITE(199006), t293641, uint32_t(2)); }); });
(void)({ const Value t293642 = get(p_120039, NM(7), SITE(199007)); ({ const Value t293643[] = {add(a2_120064, Value(w2_120067)), Value((y_120065 - 0.26))}; invoke(t293642, NM(276), SITE(199008), t293643, uint32_t(2)); }); });
(void)({ const Value t293644 = get(p_120039, NM(7), SITE(199009)); invoke(t293644, NM(277), SITE(199010), nullptr, uint32_t(0)); });
(void)({ const Value t293645 = get(p_120039, NM(7), SITE(199011)); invoke(t293645, NM(204), SITE(199012), nullptr, uint32_t(0)); });
}
} }
} }
double H7_120048 = (num(get(element(l_120041, 3.0), NM(302), SITE(199013))) - 3.2); Value w_120049 = ({ const Value t293646[] = {get(c2_120040, NM(174), SITE(199014)), Value(0.5), Value(0.7)}; call(G.st3_6442, undefined, t293646, uint32_t(3)); });
if (truthy(w_120049)) {
{
(void)({ const Value t293647 = p_120039; ({ const Value t293648[] = {w_120049, Value(function(w22385, "", 1, {Value(H7_120048)}, 2))}; invoke(t293647, NM(1200), SITE(199015), t293648, uint32_t(2)); }); });
}
}
(void)({ const Value t293649 = l_120041; ({ const Value t293650[] = {Value(function(w22386, "", 2, {c2_120040, p_120039}, 2))}; invoke(t293649, NM(21), SITE(199016), t293650, uint32_t(1)); }); });
return undefined;
}
// curve6 186755
Value w22414(const Call& c) { (void)c;     Value f3_120180 = c[0]; 
return ({ const Value t294016 = global(NM(122), SITE(199251)); ({ const Value t294017[] = {made(SHAPE(6), {Value(70.0)}), Value(function(w22415, "", 2, {f3_120180}, 2))}; invoke(t294016, NM(123), SITE(199252), t294017, uint32_t(2)); }); });
}
// bill 188060
Value w22581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120876 = c[0]; Value n3_120877 = c[1]; 
Value c2_120878 = ({ Value t295921 = listed({listed({TX(17705), TX(17706)}), listed({TX(17799), TX(17800)}), listed({TX(17801), TX(17802)})}); element(t295921, Jmod(num(n3_120877), 3.0)); });
(void)({ const Value t295922 = p_120876; ({ const Value t295923[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t295924 = p_120876; ({ const Value t295925[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_120878, 1.0)}), listed({Value(0.5), element(c2_120878, 0.0)}), listed({Value(1.0), element(c2_120878, 1.0)})}; invoke(t295924, NM(127), SITE(200871), t295925, uint32_t(7)); }); }), TX(17803), Value(0.001), Value(0.0014)}; invoke(t295922, NM(61), SITE(200872), t295923, uint32_t(8)); }); });
(void)({ const Value t295926 = p_120876; ({ const Value t295927[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17804), Value(0.002), Value(0.0012)}; invoke(t295926, NM(61), SITE(200873), t295927, uint32_t(8)); }); });
(void)({ const Value t295928 = p_120876; ({ const Value t295929[] = {TX(2919), Value(0.0), Value((-0.026)), Value(0.02), TX(17711)}; invoke(t295928, NM(174), SITE(200874), t295929, uint32_t(5)); }); });
(void)({ const Value t295930 = p_120876; ({ const Value t295931[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17708), TX(17707), Value(0.001)}; invoke(t295930, NM(171), SITE(200875), t295931, uint32_t(6)); }); });
return undefined;
}
// function 188072
Value w22587(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120888 = num(c.fn->held_()[0]); const double H7_120889 = num(c.fn->held_()[1]); const double r4_120890 = num(c.fn->held_()[2]); const Value q2_120880 = c.fn->held_()[3]; const Value tip2_120887 = c.fn->held_()[4]; const Value arm3_120881 = c.fn->held_()[5];  Value p4_120895 = c[0]; 
return ({ const Value t295958 = p4_120895; ({ const Value t295959[] = {Value((-W9_120888)), Value(0.0), Value(function(w22588, "", 1, {Value(H7_120889), Value(W9_120888), Value(r4_120890), q2_120880, tip2_120887, arm3_120881, self}, 2))}; invoke(t295958, NM(638), SITE(200891), t295959, uint32_t(3)); }); });
}
// calendar 188254
Value w22602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120938 = c[0]; 
const Value t296139 = listOf(G.CAL_6553); Value a2_120939 = element(t296139, 0.0); Value y_120940 = element(t296139, 1.0); Value w_120941 = element(t296139, 2.0); Value raced3_120942 = ({ const Value t296140[] = {get(get(self, NM(473), SITE(201035)), NM(2506), SITE(201036))}; construct(global(NM(306), SITE(201037)), t296140, uint32_t(1)); });
(void)({ const Value t296141 = p_120938; ({ const Value t296142[] = {add(a2_120939, Value(0.005)), Value((num(y_120940) - 0.006)), w_120941, Value((1.42 * num(w_120941))), TX(17670), Value(0.0)}; invoke(t296141, NM(61), SITE(201038), t296142, uint32_t(6)); }); });
(void)({ const Value t296143 = p_120938; ({ const Value t296144[] = {a2_120939, y_120940, Value(function(w22603, "", 1, {raced3_120942, self}, 2)), Value(0.0), w_120941}; invoke(t296143, NM(638), SITE(201039), t296144, uint32_t(5)); }); });
{ double n3_120949 = 0.0;
for (; ({ double t296147 = n3_120949; (t296147 < ({ double t296146 = G.WEEKS2_6557; (t296146 - G.LEFT3_6558); })); }); (n3_120949 = (n3_120949 + 1.0))) {
(void)({ const Value t296148 = self; ({ const Value t296149[] = {p_120938, Value(n3_120949), Value(1.0)}; invoke(t296148, NM(707), SITE(201040), t296149, uint32_t(3)); }); });
} }
return undefined;
}
// function 188976
Value w22707(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121402 = c[0]; 
return ({ const Value t297190[] = {p3_121402, made(SHAPE(1035), {TX(1944)})}; call(G.mug_2465, undefined, t297190, uint32_t(2)); });
}
// function 190554
Value w22937(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122118 = c[0]; 
(void)({ const Value t298997 = p2_122118; ({ const Value t298998[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17926), G.INK22_6622, Value(0.01)}; invoke(t298997, NM(61), SITE(202389), t298998, uint32_t(7)); }); });
(void)({ const Value t298999 = p2_122118; ({ const Value t299000[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6495), G.INK22_6622, Value(0.02)}; invoke(t298999, NM(61), SITE(202390), t299000, uint32_t(7)); }); });
(void)({ const Value t299001 = p2_122118; ({ const Value t299002[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(18213), G.INK22_6622, Value(0.02)}; invoke(t299001, NM(61), SITE(202391), t299002, uint32_t(7)); }); });
(void)({ const Value t299003 = p2_122118; ({ const Value t299004[] = {TX(18214), Value(0.25), Value(0.25), Value(0.11), TX(17933), TX(11), Value(600.0)}; invoke(t299003, NM(174), SITE(202392), t299004, uint32_t(7)); }); });
return undefined;
}
// over 190822
Value w22988(const Call& c) { (void)c;     Value p_122231 = c[0]; 
return ({ const Value t299381 = p_122231; ({ const Value t299382[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t299381, NM(470), SITE(202556), t299382, uint32_t(5)); }); });
}
// ramp 190992
Value w23015(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(5031), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w23016, "back", 3, {}, 2)), Value(function(w23017, "live", 3, {}, 2)), Value(function(w23018, "over", 1, {}, 2))});
}
// function 192047
Value w23218(const Call& c) { (void)c;     Value p3_122891 = c[0]; 
(void)({ const Value t301163 = p3_122891; ({ const Value t301164[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(18218), Value(0.006), Value(0.003)}; invoke(t301163, NM(61), SITE(203357), t301164, uint32_t(8)); }); });
(void)({ const Value t301165 = p3_122891; ({ const Value t301166[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(18218), Value(0.004), Value(0.003)}; invoke(t301165, NM(61), SITE(203358), t301166, uint32_t(8)); }); });
(void)({ const Value t301167 = p3_122891; ({ const Value t301168[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(18218), Value(0.003)}; invoke(t301167, NM(117), SITE(203359), t301168, uint32_t(3)); }); });
return undefined;
}
// live 192294
Value w23272(const Call& c) { Globals& G = *now_; (void)c;     Value p_123055 = c[0]; Value t_123056 = c[1]; Value q3_123057 = c[2]; 
double y_123058 = ((num(get(q3_123057, NM(552), SITE(203525))) / 2.0) + 0.05); Value d_123059 = (equal(get(q3_123057, NM(1137), SITE(203526)), TX(2578)) ? ({ const Value t301516[] = {({ const Value t301517[] = {q3_123057, t_123056}; call(G.now4_6672, undefined, t301517, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st5_6524, undefined, t301516, uint32_t(3)); }) : Value(0.0)); double s2_123060 = ({ double t301519 = (0.16 * num(({ const Value t301518[] = {Value((num(t_123056) * 1.9))}; call(G.sin12_6625, undefined, t301518, uint32_t(1)); }))); (t301519 * (truthy(get(q3_123057, NM(757), SITE(203527))) ? 0.0 : 1.0)); });
(void)f6788(p_123055, TX(5017), Value(0.14), Value((y_123058 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_6675, NM(2230), SITE(203528)));
(void)({ const Value t301520 = p_123055; ({ const Value t301521[] = {Value(0.31), Value(((y_123058 + 0.01) - (0.06 * num(d_123059)))), Value(function(w23273, "", 1, {}, 2)), Value(s2_123060)}; invoke(t301520, NM(638), SITE(203529), t301521, uint32_t(4)); }); });
(void)({ double t301523 = (0.6 - (0.08 * num(d_123059))); double t301524 = ((y_123058 - 0.19) + (0.05 * num(d_123059))); f6788(p_123055, TX(265), Value(t301523), Value(t301524), Value(0.16), 0.95, ({ Obj* t301522 = object(2); copyInto(t301522, get(G.CUFF_6675, NM(2311), SITE(203530))); t301522->put(NM(370), Value((-1.0))); Value{t301522}; })); });
return undefined;
}
// frame 192710
Value w23328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_123205 = c[0]; 
if (truthy(get(self, NM(220), SITE(204139)))) {
(void)({ const Value t302125 = get(self, NM(1518), SITE(204140)); ({ const Value t302126[] = {dt_123205}; invoke(t302125, NM(386), SITE(204141), t302126, uint32_t(1)); }); });
} else {
(void)({ const Value t302127 = get(self, NM(4271), SITE(204142)); ({ const Value t302128[] = {dt_123205}; invoke(t302127, NM(386), SITE(204143), t302128, uint32_t(1)); }); });
}
return undefined;
}
// inUnits 193567
Value w23502(const Call& c) { Globals& G = *now_; (void)c;     Value t_123777 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(779), SITE(204935)), NM(1119), SITE(204936)), 0.0), Value(1.0))) {
(void)(t_123777 = ({ const Value t303419 = t_123777; ({ const Value t303420[] = {regex(TX(18889), "g"), Value(function(w23503, "", 2, {}, 2))}; invoke(t303419, NM(1662), SITE(204937), t303420, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(779), SITE(204938)), NM(670), SITE(204939)), 0.0), Value(1.0))) {
(void)(t_123777 = ({ const Value t303423 = ({ const Value t303421 = t_123777; ({ const Value t303422[] = {regex(TX(18890), "g"), Value(function(w23504, "", 2, {}, 2))}; invoke(t303421, NM(1662), SITE(204940), t303422, uint32_t(2)); }); }); ({ const Value t303424[] = {regex(TX(18891), "g"), Value(function(w23505, "", 2, {}, 2))}; invoke(t303423, NM(1662), SITE(204941), t303424, uint32_t(2)); }); }));
}
return t_123777;
}
// shelf 194087
Value w23591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_123933 = c[0]; Value moves_123934 = c[1]; Value to2_123935 = c[2]; 
Value s2_123936 = get(self, NM(103), SITE(205843)); Value car3_123937 = ({ const Value t304221 = ({ const Value t304219 = get(s2_123936, NM(1516), SITE(205844)); ({ const Value t304220[] = {Value(function(w23592, "", 1, {}, 2))}; invoke(t304219, NM(208), SITE(205845), t304220, uint32_t(1)); }); }); truthy(t304221) ? t304221 : element(get(s2_123936, NM(1516), SITE(205846)), 0.0); }); Value l_123938 = ({ const Value t304227 = ({ const Value t304222 = global(NM(50), SITE(205847)); ({ const Value t304223[] = {({ const Value t304225 = ({ const Value t304224 = moves_123934; truthy(t304224) ? t304224 : Value(array()); }); ({ const Value t304226[] = {Value(function(w23593, "", 2, {}, 2)), Value(object())}; invoke(t304225, NM(132), SITE(205848), t304226, uint32_t(2)); }); })}; invoke(t304222, NM(71), SITE(205849), t304223, uint32_t(1)); }); }); ({ const Value t304228[] = {Value(function(w23594, "", 1, {}, 2))}; invoke(t304227, NM(70), SITE(205850), t304228, uint32_t(1)); }); }); Value b_123939 = get(get(self, NM(1899), SITE(205851)), NM(488), SITE(205852));
if (truthy(to2_123935)) {
(void)({ Value t304232 = get(b_123939, NM(105), SITE(205855)); ({ const Value t304231 = ({ const Value t304229 = global(NM(2616), SITE(205853)); ({ const Value t304230[] = {to2_123935}; invoke(t304229, NM(2617), SITE(205854), t304230, uint32_t(1)); }); }); set(t304232, NM(1136), t304231, SITE(205856)); t304231; }); });
} else {
(void)eraseName(get(b_123939, NM(105), SITE(205857)), NM(1136));
}
(void)({ const Value t304233 = b_123939; ({ const Value t304234[] = {TX(17619), (truthy(to2_123935) ? TX(14147) : TX(17816))}; invoke(t304233, NM(106), SITE(205858), t304234, uint32_t(2)); }); });
(void)({ const Value t304235 = get(self, NM(1899), SITE(205859)); ({ const Value t304236[] = {made(SHAPE(3267), {key7_123933, get(s2_123936, NM(2121), SITE(205860)), Value(({ Value t304239 = get(s2_123936, NM(2121), SITE(205861)); (num(t304239) - num(({ const Value t304237 = l_123938; ({ const Value t304238[] = {Value(function(w23595, "", 2, {}, 2)), Value(0.0)}; invoke(t304237, NM(132), SITE(205862), t304238, uint32_t(2)); }); }))); })), l_123938, ({ const Value t304243 = ({ Value t304241; t304241 = ({ const Value t304242 = get(s2_123936, NM(2190), SITE(205863)); if (t304242.none()) goto L304240; get(t304242, NM(12), SITE(205864)); }); L304240: t304241; }); truthy(t304243) ? t304243 : Value(0.0); }), ({ const Value t304245 = car3_123937; !truthy(t304245) ? t304245 : made(SHAPE(1201), {get(car3_123937, NM(532), SITE(205865)), ({ const Value t304244[] = {car3_123937}; call(G.coatOf2_5846, undefined, t304244, uint32_t(1)); })}); }), Value(function(w23596, "words", 1, {}, 2)), G.__2_6770})}; invoke(t304235, NM(691), SITE(205866), t304236, uint32_t(1)); }); });
return TX(18949);
}
// function 194277
Value w23679(const Call& c) { (void)c;     Value l_124143 = c[0]; 
return Value(equal(get(l_124143, NM(1230), SITE(206496)), TX(3356)));
}
// byHand 195715
Value w23862(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6810, NM(2548), SITE(207712)), NM(4524), SITE(207713))));
}
// downDown 195920
Value w23898(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_6982 = ({ const Value t306343 = call(G.pro_6895, undefined, nullptr, uint32_t(0)); !truthy(t306343) ? t306343 : Value(!truthy(({ const Value t306342 = get(G.S43_6810, NM(1905), SITE(207901)); !truthy(t306342) ? t306342 : Value(equal(get(get(G.host4_6791, NM(219), SITE(207902)), NM(38), SITE(207903)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_6982)) {
return call(G.down4_6980, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t306344 = true; set(G.S43_6810, NM(1878), Value(t306344), SITE(207904)); t306344; });
(void)(G.byDown_6900 = 1.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
return undefined;
}
// distance 196479
Value w23997(const Call& c) { Globals& G = *now_; (void)c;     Value name_124590 = c[0]; 
return ((!looseEqual(({ Value t306831; t306831 = ({ const Value t306832 = G.place8_6813; if (t306832.none()) goto L306830; get(t306832, NM(382), SITE(208327)); }); L306830: t306831; }), null) && equal(get(G.S43_6810, NM(1230), SITE(208328)), TX(52))) ? ({ const Value t306823[] = {TX(1275), name_124590, glue({TX(14352), get(({ Value t306824 = G.DIST2_24; element(t306824, get(G.place8_6813, NM(382), SITE(208321))); }), NM(91), SITE(208322)), TX(6835)}), (truthy(get(G.place8_6813, NM(4190), SITE(208323))) ? TX(19360) : TX(19361))}; call(G.line9_7056, undefined, t306823, uint32_t(4)); }) : ({ const Value t306825[] = {TX(2639), name_124590, ({ const Value t306828 = ({ const Value t306826 = G.DIST2_24; ({ const Value t306827[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t306826, NM(74), SITE(208324), t306827, uint32_t(2)); }); }); ({ const Value t306829[] = {Value(function(w23998, "", 1, {}, 2))}; invoke(t306828, NM(16), SITE(208325), t306829, uint32_t(1)); }); }), get(G.S43_6810, NM(1458), SITE(208326))}; call(G.ask_7059, undefined, t306825, uint32_t(4)); }));
}
// function 196497
Value w24016(const Call& c) { Globals& G = *now_; (void)c;     Value k_124613 = c[0]; 
return Value((!truthy(({ const Value t306954 = listed({TX(5130), TX(178), TX(969), TX(15459)}); ({ const Value t306955[] = {k_124613}; invoke(t306954, NM(443), SITE(208450), t306955, uint32_t(1)); }); })) && !(equal(k_124613, TX(307)) && !equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// only 196634
Value w24074(const Call& c) { (void)c;     Value o_124703 = c[0]; Value l_124704 = c[1]; 
return ({ const Value t307332 = global(NM(50), SITE(208773)); ({ const Value t307333[] = {({ const Value t307334 = l_124704; ({ const Value t307335[] = {Value(function(w24075, "", 1, {o_124703}, 2))}; invoke(t307334, NM(16), SITE(208774), t307335, uint32_t(1)); }); })}; invoke(t307332, NM(1388), SITE(208775), t307333, uint32_t(1)); }); });
}
// function 196850
Value w24118(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_124742 = c.fn->held_()[0]; const Value code_124741 = c.fn->held_()[1];  Value a2_124744 = c[0]; 
return ({ const bool t307827 = !equal(a2_124744, G.asking_7075); !t307827 ? Value(t307827) : ({ const Value t307825 = ({ const Value t307824[] = {element(m3_124742, a2_124744)}; call(G.codes_5630, undefined, t307824, uint32_t(1)); }); ({ const Value t307826[] = {code_124741}; invoke(t307825, NM(443), SITE(209166), t307826, uint32_t(1)); }); }); });
}
// mine6 197488
Value w24210(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(2.0)));
}
// topped 198204
Value w24329(const Call& c) { Globals& G = *now_; (void)c;     Value t_124964 = c[0]; 
Value now5_124965 = ({ const Value t308688 = global(NM(218), SITE(209886)); invoke(t308688, NM(219), SITE(209887), nullptr, uint32_t(0)); }); Value on14_124966 = ({ const Value t308696 = ({ const Value t308695 = ({ const Value t308693 = ({ const Value t308692 = ({ const Value t308691 = ({ const Value t308690 = ({ const Value t308689 = get(get(G.S43_6810, NM(2548), SITE(209888)), NM(63), SITE(209889)); !truthy(t308689) ? t308689 : Value(!equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t308690) ? t308690 : Value(!truthy(get(get(G.S43_6810, NM(1146), SITE(209890)), NM(411), SITE(209891)))); }); !truthy(t308691) ? t308691 : Value(less(get(t_124964, NM(2007), SITE(209892)), Value(0.0), 1)); }); !truthy(t308692) ? t308692 : Value(less(get(G.S43_6810, NM(2027), SITE(209893)), Value(0.5), 1)); }); !truthy(t308693) ? t308693 : Value(less(get(t_124964, NM(38), SITE(209894)), Value(0.0), 1)); }); !truthy(t308695) ? t308695 : Value(({ Value t308694 = get(t_124964, NM(38), SITE(209895)); less(t308694, lengthOf(get(get(G.S43_6810, NM(1146), SITE(209896)), NM(2026), SITE(209897)), SITE(209898)), 0); })); }); !truthy(t308696) ? t308696 : Value(!truthy(get(t_124964, NM(2608), SITE(209899)))); });
if (!truthy(on14_124966)) {
{
if ((((num(now5_124965) - num(G.topAt2_7227)) > 400.0) && !less(get(t_124964, NM(2007), SITE(209900)), Value(0.0), 1))) {
(void)(G.topAt2_7227 = Value(0.0));
}
return Value(false);
}
}
(void)({ Value t308697 = G.topAt2_7227; if (!truthy(t308697)) { t308697 = now5_124965; G.topAt2_7227 = t308697; } t308697; });
return Value(((num(now5_124965) - num(G.topAt2_7227)) > 700.0));
}
// slipOn 199004
Value w24368(const Call& c) { Globals& G = *now_; (void)c;     Value h4_125015 = c[0]; 
(void)({ const Value t308879 = h4_125015; set(({ const Value t308878[] = {TX(5066)}; call(G.__6783, undefined, t308878, uint32_t(1)); }), NM(108), t308879, SITE(210112)); t308879; });
return undefined;
}
// news 199008
Value w24370(const Call& c) { Globals& G = *now_; (void)c;     Value w_125016 = c[0]; Value a2_125017 = c[1]; 
return ({ const Value t308881 = G.evening2_7047; ({ const Value t308882[] = {w_125016, a2_125017}; invoke(t308881, NM(1339), SITE(210114), t308882, uint32_t(2)); }); });
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f208, "bones.js:85 headMesh"},
{(const void*)f223, "carvents.js:51 wall6"},
{(const void*)w413, "mould.js:43 function"},
{(const void*)f545, "alpsview.js:27 Y"},
{(const void*)w604, "bends.js:11 raceBends"},
{(const void*)f642, "road.js:123 put7"}, {(const void*)w642, "road.js:123 put7"},
{(const void*)w669, "road.js:143 function"},
{(const void*)w675, "road.js:160 function"},
{(const void*)f692, "road.js:209 at19"}, {(const void*)w692, "road.js:209 at19"},
{(const void*)w768, "road.js:219 function"},
{(const void*)w778, "road.js:222 sky"},
{(const void*)f799, "gallery.js:15 F6"},
{(const void*)f956, "blobs.js:3 inPool"},
{(const void*)f1187, "stationroom.js:10 layout"},
{(const void*)w1384, "stationlocal.js:71 function"},
{(const void*)w1464, "stationlocal.js:125 function"},
{(const void*)g1718, "stationrest.js:56 function"}, {(const void*)w1718, "stationrest.js:56 function"},
{(const void*)g1730, "stationrest.js:60 function"}, {(const void*)w1730, "stationrest.js:60 function"},
{(const void*)g1864, "stationmoon.js:21 function"}, {(const void*)w1864, "stationmoon.js:21 function"},
{(const void*)w1879, "stationmoon.js:30 function"},
{(const void*)w1933, "stationlife.js:234 function"},
{(const void*)f1989, "leaf.js:6 retire"},
{(const void*)f2118, "groundwork.js:16 Y"},
{(const void*)w2121, "groundwork.js:19 function"},
{(const void*)f2122, "groundwork.js:21 stones"},
{(const void*)w2147, "roadpaint.js:30 function"},
{(const void*)w2153, "roadpaint.js:38 function"},
{(const void*)f2336, "roadview.js:413 drifts"},
{(const void*)f2337, "roadview.js:414 H7"},
{(const void*)f2345, "roadview.js:422 lo"},
{(const void*)f2405, "roadview.js:554 flat12"},
{(const void*)f2406, "roadview.js:554 body3"},
{(const void*)f2557, "roadview.js:831 shines"},
{(const void*)w2688, "roadview.js:694 function"},
{(const void*)w2695, "roadview.js:721 function"},
{(const void*)f2834, "nevadaview.js:322 house2"},
{(const void*)f2891, "nevadaland.js:127 skyline2"},
{(const void*)w2902, "nevadaland.js:136 function"},
{(const void*)f2930, "nevadacanyon.js:31 rocks"},
{(const void*)w2954, "nevadacity.js:126 function"},
{(const void*)f2971, "nevadacity.js:154 mk"}, {(const void*)w2971, "nevadacity.js:154 mk"},
{(const void*)f3156, "asiaview.js:201 tar"}, {(const void*)w3156, "asiaview.js:201 tar"},
{(const void*)f3250, "africaplaces.js:74 mudhouse"},
{(const void*)f3302, "floridaview.js:106 r4"},
{(const void*)w3390, "grains.js:7 fly2"},
{(const void*)f3444, "mooncity.js:36 lift2"},
{(const void*)w3511, "mooncity.js:113 function"},
{(const void*)w3530, "mooncity.js:129 function"},
{(const void*)w3600, "mooncity.js:212 function"},
{(const void*)f3712, "moonrest.js:35 mast2"}, {(const void*)w3712, "moonrest.js:35 mast2"},
{(const void*)f3786, "japankit.js:155 run9"},
{(const void*)f3838, "japantokyo.js:82 yc"},
{(const void*)f3874, "japantokyo.js:146 screen3"},
{(const void*)w3947, "japantowns.js:24 function"},
{(const void*)f3993, "japansights.js:79 ferriswheel"}, {(const void*)w3993, "japansights.js:79 ferriswheel"},
{(const void*)f4010, "japanplaces.js:9 r4"},
{(const void*)f4020, "japanroad.js:14 farwall"},
{(const void*)w4029, "japanroad.js:34 function"},
{(const void*)f4031, "japanroad.js:34 run9"},
{(const void*)f4049, "stamps.js:73 sum5"},
{(const void*)w4237, "gorge.js:48 function"},
{(const void*)w4283, "stand.js:41 function"},
{(const void*)w4331, "craters.js:10 function"},
{(const void*)f4375, "portal.js:32 mouth"},
{(const void*)f4387, "portal.js:53 p0"},
{(const void*)f4423, "borewall.js:55 free4"},
{(const void*)f4453, "sites.js:300 layout2"},
{(const void*)f4537, "canyon.js:36 temples"},
{(const void*)w4568, "stop.js:74 function"},
{(const void*)w4651, "form3.js:158 function"},
{(const void*)w4829, "meet.js:10 lanes"},
{(const void*)w4955, "tokyo.js:35 function"},
{(const void*)w5077, "solid.js:21 at"},
{(const void*)f5184, "solid.js:87 on14"},
{(const void*)f5200, "solid.js:98 N8"},
{(const void*)f5275, "out.js:76 o"},
{(const void*)w5325, "rear.js:30 function"},
{(const void*)w5341, "rear.js:67 function"},
{(const void*)w5350, "fork.js:15 P15"},
{(const void*)f5368, "scene.js:228 shred"},
{(const void*)w5396, "carbook.js:18 table11"},
{(const void*)f5525, "board.js:139 tile"},
{(const void*)w5563, "builder.js:31 function"},
{(const void*)f5685, "story.js:566 hear2"}, {(const void*)w5685, "story.js:566 hear2"},
{(const void*)w5747, "careerroad.js:56 function"},
{(const void*)w5793, "career.js:290 function"},
{(const void*)w5894, "career.js:723 function"},
{(const void*)w5933, "career.js:843 function"},
{(const void*)w5990, "career.js:931 function"},
{(const void*)w6035, "shopyard.js:29 function"},
{(const void*)w6160, "shopollie.js:55 function"},
{(const void*)w6198, "shopollie.js:92 function"},
{(const void*)w6215, "shopollie.js:132 function"},
{(const void*)w6223, "shopollie.js:144 function"},
{(const void*)f6442, "shopshed.js:222 smells"}, {(const void*)w6442, "shopshed.js:222 smells"},
{(const void*)w6486, "shopshed.js:263 function"},
{(const void*)w6508, "shopshed.js:280 function"},
{(const void*)w6692, "shopdeal.js:74 at"},
{(const void*)w6756, "shopbig.js:54 function"},
{(const void*)w6759, "shopbig.js:54 function"},
{(const void*)w6769, "shopfilm.js:51 function"},
{(const void*)f6845, "main.js:170 called2"},
{(const void*)w6955, "units.js:11 own"},
{(const void*)w7004, "draw.js:118 read"},
{(const void*)w7029, "draw.js:179 block"},
{(const void*)w7072, "draw.js:248 pastel"},
{(const void*)w7140, "draw.js:354 set"},
{(const void*)w7203, "dials2.js:89 live"},
{(const void*)w7398, "dials.js:86 function"},
{(const void*)w7586, "dials.js:422 function"},
{(const void*)w7784, "clocks.js:281 dial"},
{(const void*)w7892, "leafwork.js:73 function"},
{(const void*)w7912, "motion.js:20 still2"},
{(const void*)w7918, "motion.js:38 constructor"},
{(const void*)w7938, "motion.js:112 whirlUp"},
{(const void*)w7973, "paint.js:83 draw"},
{(const void*)w8186, "traffic.js:236 back"},
{(const void*)w8382, "traffic.js:583 wire"},
{(const void*)w8458, "eight.js:3 memo"},
{(const void*)w8718, "young.js:14 ov4"},
{(const void*)w8724, "young.js:19 paint"},
{(const void*)w8780, "young.js:530 bonnet"},
{(const void*)w8792, "young.js:619 draw"},
{(const void*)f8889, "street.js:277 f3"},
{(const void*)w8943, "icons.js:34 wheelM"},
{(const void*)w8974, "icons.js:426 bonnet"},
{(const void*)w9004, "tells.js:5 heat"},
{(const void*)f9019, "cars3.js:69 g"},
{(const void*)w9049, "cars3.js:330 draw"},
{(const void*)w9121, "groupc.js:35 front"},
{(const void*)w9185, "hoods.js:79 draw"},
{(const void*)w9189, "hoods.js:83 draw"},
{(const void*)w9248, "room.js:41 roll"},
{(const void*)w9270, "room.js:68 function"},
{(const void*)w9303, "eight.js:20 door"},
{(const void*)w9334, "icons.js:66 door"},
{(const void*)w9456, "water.js:60 list"},
{(const void*)w9467, "water.js:86 function"},
{(const void*)w9502, "germanyview.js:86 function"},
{(const void*)w9626, "peoples.js:21 kh"},
{(const void*)w9780, "alpsview.js:42 hospice"},
{(const void*)f9803, "alpsview.js:70 way4"},
{(const void*)w9911, "germanysights.js:77 hopbarn"},
{(const void*)w9978, "germanyland.js:18 rhine"},
{(const void*)w10169, "europe.js:99 function"},
{(const void*)w10186, "roadkit.js:8 kitOf3"},
{(const void*)w10378, "roadlean.js:10 secs"},
{(const void*)w10404, "roadfine.js:48 songthaew"},
{(const void*)w10562, "roadyard.js:84 function"},
{(const void*)w10635, "roadroom.js:17 rate"},
{(const void*)w10762, "roadpast.js:66 hold"},
{(const void*)w10785, "traffic.js:27 pick"},
{(const void*)w10907, "roadage.js:78 function"},
{(const void*)w10912, "roadage.js:85 marks"},
{(const void*)w10997, "figure.js:17 call"},
{(const void*)w11012, "figure.js:32 backache"},
{(const void*)w11073, "figure.js:94 read"},
{(const void*)w11086, "figure.js:107 downdog"},
{(const void*)w11130, "fauna.js:107 sitAt"},
{(const void*)w11198, "stationroom.js:23 function"},
{(const void*)w11199, "stationroom.js:24 step"},
{(const void*)w11575, "stationlife.js:110 loop"},
{(const void*)w11692, "stationlife.js:253 packets"},
{(const void*)w11694, "stationlife.js:255 gasflask"},
{(const void*)w11738, "stationlife.js:267 fight"},
{(const void*)w11744, "stationlife.js:267 kite"},
{(const void*)w11769, "roadsky.js:77 jet"},
{(const void*)w11826, "shopthings.js:1 Pen"},
{(const void*)w11856, "shopthings.js:1 hubclock"},
{(const void*)w11891, "cloudpaint.js:19 wo"},
{(const void*)w11926, "cloudpaint.js:174 frac"},
{(const void*)w11967, "clouds.js:125 function"},
{(const void*)w12045, "weather.js:226 dry"},
{(const void*)w12146, "weatherview.js:48 rainAt"},
{(const void*)w12207, "shopthings.js:21 at"},
{(const void*)w12229, "shopthings.js:44 wheel4"},
{(const void*)w12334, "shopwrecks.js:78 blown"},
{(const void*)w12353, "shopwrecks.js:107 state"},
{(const void*)f12360, "shopwrecks.js:116 at19"},
{(const void*)f12388, "cropforms.js:17 r4"},
{(const void*)w12510, "roadview.js:85 one"},
{(const void*)f12576, "alpssights.js:15 leaf4"},
{(const void*)w12604, "alpssights.js:59 oldfort"},
{(const void*)w12655, "alpsvillage.js:18 y"},
{(const void*)w12670, "alpsvillage.js:57 function"},
{(const void*)w12710, "alpsland.js:27 over8"},
{(const void*)w12838, "alps.js:45 function"},
{(const void*)w12849, "alps.js:88 function"},
{(const void*)w12857, "nevadaview.js:7 P24"},
{(const void*)w12858, "nevadaview.js:9 near5"},
{(const void*)w12945, "nevadaview.js:233 function"},
{(const void*)w13069, "nevadaland.js:100 hue2"},
{(const void*)w13227, "nevadasights.js:84 archdam"},
{(const void*)f13287, "nevadasights.js:155 bale"},
{(const void*)w13442, "nevadalittles.js:175 horses"},
{(const void*)w13456, "nevadacity.js:7 people4"},
{(const void*)f13548, "africaplants.js:12 h4"},
{(const void*)w13662, "africalittles.js:48 leopard"},
{(const void*)w13685, "africalittles.js:68 goats"},
{(const void*)w13995, "asiaview.js:80 heads"},
{(const void*)w14010, "asiaview.js:230 boat"},
{(const void*)w14028, "asiaview.js:274 function"},
{(const void*)w14094, "asiaview.js:393 fallen"},
{(const void*)w14141, "asiaplaces.js:83 louvre"},
{(const void*)w14154, "asiaplaces.js:166 coveredbridge"},
{(const void*)w14185, "asiaplaces.js:197 function"},
{(const void*)w14251, "africaplaces.js:24 function"},
{(const void*)w14260, "africaplaces.js:94 function"},
{(const void*)w14329, "africaplaces.js:198 strawhat"},
{(const void*)w14389, "africa.js:47 snow"},
{(const void*)w14398, "africa.js:75 species"},
{(const void*)w14436, "asiabazaar.js:14 soup"},
{(const void*)w14546, "asia.js:114 species"},
{(const void*)w14678, "floridaview.js:236 dolphins"},
{(const void*)f14742, "floridaview.js:352 r4"}, {(const void*)w14742, "floridaview.js:352 r4"},
{(const void*)w14794, "floridaplaces.js:158 function"},
{(const void*)w14820, "floridaplaces.js:188 barnrow"},
{(const void*)w14934, "floridacity.js:8 function"},
{(const void*)w14952, "floridacity.js:43 function"},
{(const void*)w15019, "florida.js:108 species"},
{(const void*)w15076, "moonstamp.js:13 ink"},
{(const void*)w15115, "moonstamp.js:74 hall"},
{(const void*)w15123, "moontown.js:9 charOf"},
{(const void*)w15172, "moontown.js:67 function"},
{(const void*)w15279, "mooncity.js:239 place32"},
{(const void*)w15336, "moonlockview.js:118 PX"},
{(const void*)f15370, "moonsights.js:38 hold4"},
{(const void*)w15409, "moonrest.js:9 function"},
{(const void*)w15506, "japankit.js:9 JF"},
{(const void*)w15523, "japankit.js:16 yukata"},
{(const void*)w15565, "japankit.js:96 function"},
{(const void*)w15627, "japantokyo.js:153 function"},
{(const void*)w15636, "japantokyo.js:156 function"},
{(const void*)w15644, "japantokyo.js:208 stretch"},
{(const void*)w15651, "japantowns.js:6 shoji"},
{(const void*)w15708, "japanplaces.js:42 sawmill"},
{(const void*)w15786, "japanlittles.js:32 blue"},
{(const void*)w15791, "japanlittles.js:40 towers"},
{(const void*)w15801, "japanlittles.js:58 stonelantern"},
{(const void*)w15877, "japanlittles.js:131 deerpark"},
{(const void*)w15921, "japanview.js:9 function"},
{(const void*)w15934, "japan.js:4 dry4"},
{(const void*)w15950, "japan.js:25 SHORE2"},
{(const void*)w15988, "track.js:31 room"},
{(const void*)f16035, "stamps.js:27 size2"},
{(const void*)w16037, "stamps.js:30 go4"},
{(const void*)w16099, "earth.js:50 R_"},
{(const void*)w16196, "rails.js:9 constructor"},
{(const void*)w16203, "rails.js:19 function"},
{(const void*)f16235, "rails.js:74 sh4"},
{(const void*)w16501, "moon.js:4 dim12"},
{(const void*)w16564, "moon.js:74 function"},
{(const void*)w16716, "moon.js:167 function"},
{(const void*)w16752, "moon.js:221 function"},
{(const void*)w16814, "form3.js:170 apartX"},
{(const void*)w16816, "houses.js:4 key2"},
{(const void*)w16849, "lineup.js:5 mix9"},
{(const void*)w16940, "scene.js:42 manyOf"},
{(const void*)w16992, "scene.js:129 once"},
{(const void*)w17040, "scene.js:196 function"},
{(const void*)f17187, "scene.js:329 r4"},
{(const void*)w17191, "scene.js:340 tall"},
{(const void*)w17335, "pen.js:26 line"},
{(const void*)w17336, "pen.js:28 l"},
{(const void*)f17393, "out.js:18 s2"},
{(const void*)w17465, "maker.js:40 paintSky"},
{(const void*)w17477, "mirror.js:17 at"},
{(const void*)w17543, "moonview.js:8 draw"},
{(const void*)f17667, "others.js:64 P15"}, {(const void*)w17667, "others.js:64 P15"},
{(const void*)f17698, "rear.js:40 at19"},
{(const void*)w17710, "hall.js:10 function"},
{(const void*)w17776, "view.js:83 function"},
{(const void*)w17829, "view.js:201 shade"},
{(const void*)w17896, "glass.js:21 step"},
{(const void*)w17908, "glass.js:84 function"},
{(const void*)w17965, "scene.js:132 facepalm"},
{(const void*)w18078, "scene.js:557 car"},
{(const void*)w18105, "scene.js:619 climbs"},
{(const void*)w18121, "crash.js:9 mix13"},
{(const void*)w18143, "crash.js:78 thrown"},
{(const void*)w18176, "ride.js:18 end"},
{(const void*)w18218, "strip.js:16 skip"},
{(const void*)w18313, "garage.js:18 constructor"},
{(const void*)w18421, "link.js:71 traffic"},
{(const void*)w18435, "wheel.js:19 ground6"},
{(const void*)w18440, "wheel.js:29 fresh"},
{(const void*)w18546, "evening.js:53 skyBack"},
{(const void*)w18575, "crowd.js:44 set"},
{(const void*)w18590, "crowd.js:111 verdict"},
{(const void*)w18622, "crowd.js:227 function"},
{(const void*)w18858, "surroundlife.js:197 function"},
{(const void*)w18879, "surroundlife.js:208 function"},
{(const void*)w18908, "surround.js:39 function"},
{(const void*)w19010, "surround.js:146 function"},
{(const void*)w19045, "surround.js:166 function"},
{(const void*)w19102, "surround.js:252 function"},
{(const void*)w19200, "station.js:155 function"},
{(const void*)w19347, "announcer.js:103 function"},
{(const void*)f19414, "stage.js:100 R6"},
{(const void*)w19448, "stage.js:167 pane"},
{(const void*)w19513, "venue.js:109 function"},
{(const void*)w19605, "board.js:97 constructor"},
{(const void*)w19611, "board.js:119 function"},
{(const void*)w19654, "roadaid.js:61 constructor"},
{(const void*)w19699, "reins.js:23 tells"},
{(const void*)f19840, "tour.js:172 d"}, {(const void*)w19840, "tour.js:172 d"},
{(const void*)w19843, "tour.js:199 shine"},
{(const void*)w19853, "tour.js:226 function"},
{(const void*)w20010, "pad.js:27 clutch2"},
{(const void*)w20077, "others.js:25 step"},
{(const void*)w20080, "others.js:45 mind"},
{(const void*)w20096, "heat.js:26 unlike2"},
{(const void*)w20257, "story.js:235 act"},
{(const void*)w20355, "story.js:387 none"},
{(const void*)w20465, "career.js:83 kindOf8"},
{(const void*)w20505, "career.js:212 coatFor"},
{(const void*)w20515, "career.js:236 over22"},
{(const void*)w20554, "career.js:301 function"},
{(const void*)w20580, "career.js:347 fuelBill"},
{(const void*)w20682, "career.js:503 function"},
{(const void*)w20683, "career.js:503 title"},
{(const void*)w20809, "career.js:645 mixJob"},
{(const void*)w20837, "career.js:709 tripFuel"},
{(const void*)w20927, "career.js:1009 function"},
{(const void*)w20929, "career.js:1011 function"},
{(const void*)w20962, "career.js:1024 function"},
{(const void*)w21005, "career.js:1052 function"},
{(const void*)w21098, "careerrun.js:101 wait"},
{(const void*)w21104, "careerrun.js:117 won"},
{(const void*)w21117, "shoprudy.js:1 LIVE"},
{(const void*)w21119, "shoprudy.js:1 lampOf"},
{(const void*)w21127, "shopyard.js:5 dayOf4"},
{(const void*)w21178, "shopcar.js:6 set"},
{(const void*)w21192, "shopcar.js:39 inside"},
{(const void*)w21216, "shopmarta.js:40 function"},
{(const void*)w21241, "shopway.js:24 face"},
{(const void*)w21307, "shopollie.js:35 covered"},
{(const void*)w21326, "shopollie.js:84 function"},
{(const void*)w21436, "shopollie.js:188 function"},
{(const void*)w21535, "shophome.js:8 function"},
{(const void*)w21554, "shophome.js:33 shell4"},
{(const void*)w21581, "shophome.js:89 function"},
{(const void*)w21586, "shophome.js:92 function"},
{(const void*)w21611, "shophome.js:122 talk"},
{(const void*)w21613, "shophome.js:122 function"},
{(const void*)w21760, "shopshed.js:114 play"},
{(const void*)w21809, "shopacts.js:43 side7"},
{(const void*)w21817, "shopacts.js:169 function"},
{(const void*)w21923, "shoplife.js:44 function"},
{(const void*)w22072, "shop.js:52 settle"},
{(const void*)w22093, "shop.js:64 function"},
{(const void*)w22140, "shop.js:113 function"},
{(const void*)w22146, "shop.js:116 function"},
{(const void*)w22238, "shopdeal.js:83 function"},
{(const void*)w22263, "shopbig.js:57 function"},
{(const void*)w22332, "firstplaces.js:36 lamps"},
{(const void*)w22339, "firstplaces.js:57 function"},
{(const void*)w22379, "firstplaces.js:120 over"},
{(const void*)w22414, "firstevening.js:29 curve6"},
{(const void*)w22581, "tin.js:105 bill"},
{(const void*)w22587, "tin.js:110 function"},
{(const void*)w22602, "lastweek.js:40 calendar"},
{(const void*)w22707, "weekcard.js:102 function"},
{(const void*)w22937, "storyart.js:78 function"},
{(const void*)w22988, "storyart.js:105 over"},
{(const void*)w23015, "storyart.js:121 ramp"},
{(const void*)w23218, "storyart.js:212 function"},
{(const void*)w23272, "storyart.js:231 live"},
{(const void*)w23328, "storyview.js:68 frame"},
{(const void*)w23502, "careerview.js:12 inUnits"},
{(const void*)w23591, "careerview.js:156 shelf"},
{(const void*)w23679, "careerview.js:256 function"},
{(const void*)w23862, "main.js:284 byHand"},
{(const void*)w23898, "main.js:308 downDown"},
{(const void*)w23997, "main.js:409 distance"},
{(const void*)w24016, "main.js:423 function"},
{(const void*)w24074, "main.js:466 only"},
{(const void*)w24118, "main.js:497 function"},
{(const void*)w24210, "main.js:572 mine6"},
{(const void*)w24329, "main.js:690 topped"},
{(const void*)w24368, "main.js:832 slipOn"},
{(const void*)w24370, "main.js:833 news"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
