#include "game.hpp"
// apart 9997
Value f36(Value l_7887) { Globals& G = *now_; 
(void)({ const Value t438 = l_7887; ({ const Value t439[] = {Value(function(w37, "", 2, {}, 2))}; invoke(t438, NM(68), SITE(340), t439, uint32_t(1)); }); });
for (Walk t440(l_7887); t440.next();) { Value p_7890 = t440.now();
(void)({ const Value t441 = get(p_7890, NM(146), SITE(341)); set(p_7890, NM(147), t441, SITE(342)); t441; });
}
{ double k_7891 = 0.0;
for (; (k_7891 < 3.0); (k_7891 = (k_7891 + 1.0))) {
{ double i_7892 = 0.0;
for (; ({ double t444 = i_7892; less(Value(t444), lengthOf(l_7887, SITE(343)), 0); }); (i_7892 = (i_7892 + 1.0))) {
{ double j_7893 = (i_7892 + 1.0);
for (; (({ double t446 = j_7893; less(Value(t446), lengthOf(l_7887, SITE(344)), 0); }) && ({ double t448 = ({ Value t447 = get(element(l_7887, j_7893), NM(122), SITE(345)); (num(t447) - num(get(element(l_7887, i_7892), NM(122), SITE(346)))); }); (t448 < G.SOON_405); })); (j_7893 = (j_7893 + 1.0))) {
{
Value p_7894 = element(l_7887, i_7892); Value q2_7895 = element(l_7887, j_7893);
if ((({ Value t449 = get(p_7894, NM(123), SITE(347)); !equal(t449, get(q2_7895, NM(123), SITE(348))); }) || ({ double t450 = std::floor(num(get(p_7894, NM(148), SITE(349)))); (t450 == std::floor(num(get(q2_7895, NM(148), SITE(350))))); }))) {
continue;
}
double e_7896 = ({ Value t451 = get(q2_7895, NM(147), SITE(351)); (num(t451) - num(get(p_7894, NM(147), SITE(352)))); }); double g_7897 = ((std::fabs(e_7896) > 0.000001) ? Jsign(e_7896) : (({ Value t452 = get(p_7894, NM(148), SITE(353)); less(t452, get(q2_7895, NM(148), SITE(354)), 0); }) ? 1.0 : (-1.0))); double d_7898 = (({ Value t453 = get(q2_7895, NM(146), SITE(355)); (num(t453) - num(get(p_7894, NM(146), SITE(356)))); }) * g_7897); double need3_7899 = ({ double t457 = G.ROOM_404; (t457 * num(({ const Value t454[] = {Value(({ double t456 = G.SOON_405; (t456 - std::fabs(({ Value t455 = get(q2_7895, NM(122), SITE(357)); (num(t455) - num(get(p_7894, NM(122), SITE(358)))); }))); })), Value(0.0), Value((G.SOON_405 - 0.6))}; call(G.ease_259, undefined, t454, uint32_t(3)); }))); });
if ((d_7898 >= need3_7899)) {
continue;
}
double m3_7900 = ((need3_7899 - d_7898) * g_7897); double a2_7901 = (({ Value t459 = get(p_7894, NM(149), SITE(360)); equal(t459, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t458 = get(q2_7895, NM(149), SITE(359)); equal(t458, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t460 = p_7894; const Value t462 = get(t460, NM(146), SITE(361)); const double t463 = (num(t462) - (m3_7900 * a2_7901)); set(t460, NM(146), Value(t463), SITE(362)); t463; });
(void)({ const Value t464 = p_7894; const Value t466 = get(t464, NM(150), SITE(363)); const double t467 = (num(t466) - ((num(get(p_7894, NM(123), SITE(364))) * m3_7900) * a2_7901)); set(t464, NM(150), Value(t467), SITE(365)); t467; });
(void)({ const Value t468 = q2_7895; const Value t470 = get(t468, NM(146), SITE(366)); const Value t471 = add(t470, Value((m3_7900 * (1.0 - a2_7901)))); set(t468, NM(146), t471, SITE(367)); t471; });
(void)({ const Value t472 = q2_7895; const Value t474 = get(t472, NM(150), SITE(368)); const Value t475 = add(t474, Value(((num(get(q2_7895, NM(123), SITE(369))) * m3_7900) * (1.0 - a2_7901)))); set(t472, NM(150), t475, SITE(370)); t475; });
}
} }
} }
} }
return l_7887;
}
// function 10061
Value w47(const Call& c) { (void)c;     Value q2_7963 = c[0]; 
return Value((equal(get(q2_7963, NM(57), SITE(432)), TX(41)) || equal(get(q2_7963, NM(57), SITE(433)), TX(42))));
}
// dressed 10083
Value f51(Value land2_7976, Value n3_7977, Value q2_7978) { Globals& G = *now_; if (missing(q2_7978)) q2_7978 = Value(object()); 
Value P16_7979 = ({ const Value t566 = get(land2_7976, NM(168), SITE(438)); truthy(t566) ? t566 : Value(object()); }); Value h4_7980 = Value(function(w52, "h4", 1, {n3_7977, land2_7976}, 2)); bool hot3_7982 = less(({ const Value t567 = get(q2_7978, NM(142), SITE(439)); !t567.none() ? t567 : Value(15.0); }), Value(21.0), 1); bool cold3_7983 = less(({ const Value t568 = get(q2_7978, NM(142), SITE(440)); !t568.none() ? t568 : Value(15.0); }), Value(8.0), 0); bool she_7984 = (Jmod(num(n3_7977), 2.0) == 1.0); bool kid3_7985 = (Jmod(num(n3_7977), 8.0) == 7.0); bool old3_7986 = (Jmod(num(n3_7977), 8.0) == 4.0);
Value o_7987 = made(SHAPE(10), {f53((kid3_7985 ? G.BRIGHT_416 : ({ const Value t569 = get(P16_7979, NM(100), SITE(441)); truthy(t569) ? t569 : G.TOP_412; })), 1.0, h4_7980, n3_7977, land2_7976), f53(({ const Value t570 = get(P16_7979, NM(107), SITE(442)); truthy(t570) ? t570 : G.LEGS_413; }), 2.0, h4_7980, n3_7977, land2_7976), (old3_7986 ? TX(90) : f53(({ const Value t571 = get(P16_7979, NM(169), SITE(443)); truthy(t571) ? t571 : G.HAIR_414; }), 3.0, h4_7980, n3_7977, land2_7976)), f53(({ const Value t572 = get(P16_7979, NM(99), SITE(444)); truthy(t572) ? t572 : G.SKIN_415; }), 4.0, h4_7980, n3_7977, land2_7976), f53(listed({TX(91), TX(92), TX(93)}), 5.0, h4_7980, n3_7977, land2_7976), Value((kid3_7985 ? 0.66 : ((she_7984 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f52(Value(6.0), n3_7977, land2_7976))))))), Value(she_7984)});
if (she_7984) {
{
(void)({ const double t573 = 1.0; put(o_7987, (less(f52(Value(7.0), n3_7977, land2_7976), Value(0.4), 0) ? TX(94) : (less(f52(Value(7.0), n3_7977, land2_7976), Value(0.7), 0) ? TX(95) : TX(96))), Value(t573)); t573; });
if ((({ Value t574 = f52(Value(8.0), n3_7977, land2_7976); less(t574, Value((equal(get(land2_7976, NM(50), SITE(445)), TX(80)) ? 0.75 : 0.4)), 0); }) && !kid3_7985)) {
{
(void)({ const double t575 = (0.6 + (0.35 * num(f52(Value(9.0), n3_7977, land2_7976)))); set(o_7987, NM(104), Value(t575), SITE(446)); t575; });
(void)({ const Value t576 = ((equal(get(land2_7976, NM(50), SITE(448)), TX(80)) || hot3_7982) ? f53(G.BRIGHT_416, 10.0, h4_7980, n3_7977, land2_7976) : get(o_7987, NM(107), SITE(447))); set(o_7987, NM(107), t576, SITE(449)); t576; });
}
}
}
} else {
if ((less(f52(Value(7.0), n3_7977, land2_7976), Value(0.2), 0) && !kid3_7985)) {
(void)({ const double t577 = 1.0; set(o_7987, NM(171), Value(t577), SITE(450)); t577; });
}
}
if ((hot3_7982 && !old3_7986)) {
{
(void)({ const double t578 = 1.0; set(o_7987, NM(110), Value(t578), SITE(451)); t578; });
if ((!truthy(get(o_7987, NM(104), SITE(452))) && less(f52(Value(11.0), n3_7977, land2_7976), Value(0.45), 0))) {
(void)({ const double t579 = 1.0; set(o_7987, NM(103), Value(t579), SITE(453)); t579; });
}
}
}
if (cold3_7983) {
{
(void)({ const double t580 = 0.25; set(o_7987, NM(172), Value(t580), SITE(454)); t580; });
if (less(f52(Value(12.0), n3_7977, land2_7976), Value(0.6), 0)) {
{
(void)({ const double t581 = 3.0; set(o_7987, NM(113), Value(t581), SITE(455)); t581; });
(void)({ const Value t582 = f53(G.BRIGHT_416, 13.0, h4_7980, n3_7977, land2_7976); set(o_7987, NM(114), t582, SITE(456)); t582; });
}
}
}
} else {
if (less(f52(Value(12.0), n3_7977, land2_7976), Value(0.22), 0)) {
{
(void)({ const double t583 = ((equal(get(land2_7976, NM(50), SITE(457)), TX(97)) && less(f52(Value(14.0), n3_7977, land2_7976), Value(0.5), 0)) ? 6.0 : (less(f52(Value(14.0), n3_7977, land2_7976), Value(0.6), 0) ? 1.0 : 2.0)); set(o_7987, NM(113), Value(t583), SITE(458)); t583; });
(void)({ const Value t584 = (equal(get(o_7987, NM(113), SITE(459)), Value(6.0)) ? TX(98) : f53(G.BRIGHT_416, 13.0, h4_7980, n3_7977, land2_7976)); set(o_7987, NM(114), t584, SITE(460)); t584; });
}
}
}
if (truthy(get(q2_7978, NM(163), SITE(461)))) {
(void)({ Value t585 = get(q2_7978, NM(163), SITE(462)); Value t586 = made(SHAPE(11), {Value(she_7984), Value(kid3_7985), Value(old3_7986), Value(hot3_7982), Value(cold3_7983)}); f28(o_7987, t585, h4_7980, t586, G.BRIGHT_416); });
}
if ((less(f52(Value(15.0), n3_7977, land2_7976), Value(0.3), 0) && !kid3_7985)) {
{
(void)({ const double t587 = 1.0; set(o_7987, NM(173), Value(t587), SITE(463)); t587; });
(void)({ const Value t588 = f53(G.TOP_412, 16.0, h4_7980, n3_7977, land2_7976); set(o_7987, NM(174), t588, SITE(464)); t588; });
}
}
if (less(f52(Value(17.0), n3_7977, land2_7976), Value(0.22), 0)) {
{
(void)({ const Value t589 = f53(G.TOP_412, 18.0, h4_7980, n3_7977, land2_7976); set(o_7987, NM(175), t589, SITE(465)); t589; });
(void)({ const Value t590 = TX(99); set(o_7987, NM(58), t590, SITE(466)); t590; });
}
}
if ((less(({ const Value t591 = get(q2_7978, NM(141), SITE(467)); truthy(t591) ? t591 : Value(0.0); }), Value(0.25), 1) && less(f52(Value(19.0), n3_7977, land2_7976), Value(0.62), 0))) {
{
(void)({ const double t592 = 1.0; set(o_7987, NM(176), Value(t592), SITE(468)); t592; });
(void)({ const Value t593 = TX(100); set(o_7987, NM(58), t593, SITE(469)); t593; });
(void)({ const Value t594 = f53(listed({TX(101), TX(102), TX(103), TX(104), TX(105)}), 20.0, h4_7980, n3_7977, land2_7976); set(o_7987, NM(177), t594, SITE(470)); t594; });
}
}
return o_7987;
}
// light 10540
Value f78(Value cast2_8159, Value most2_8160) { 
double k_8161 = Jmin(1.0, (num(most2_8160) / num(get(cast2_8159, NM(59), SITE(627))))); double x_8162 = (num(get(cast2_8159, NM(7), SITE(628))) * k_8161); double z_8163 = (num(get(cast2_8159, NM(146), SITE(629))) * k_8161); double l_8164 = ({ const double t791 = Jhypot(x_8162, z_8163); truthy(t791) ? t791 : 1.0; });
return made(SHAPE(16), {Value(x_8162), Value(z_8163), Value(l_8164), Value(((-z_8163) / l_8164)), Value((x_8162 / l_8164)), Value(((Jround((std::atan2(x_8162, z_8163) * 20.0)) * 1000.0) + Jround((l_8164 * 4.0))))});
}
// function 10709
Value w97(const Call& c) { (void)c;   const Value cx_8275 = c.fn->held_()[0]; const Value cy_8276 = c.fn->held_()[1]; Box* y02_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_8256 = c.fn->held_()[3];  const Value t1045 = listOf(c[0]); Value x_8278 = element(t1045, 0.0); Value y_8279 = element(t1045, 1.0); 
{ double q2_8280 = 1.0;
for (; (q2_8280 > 0.3); (void)(q2_8280 = (q2_8280 - 0.22))) {
{
Value u_8281 = add(cx_8275, Value(({ double t1047 = (num(x_8278) - num(cx_8275)); (t1047 * q2_8280); }))); Value v_8282 = add(cy_8276, Value(({ double t1048 = (num(y_8279) - num(cy_8276)); (t1048 * q2_8280); })));
if (truthy(f93(u_8281, v_8282, y02_8260, leafy_8256))) {
return listed({u_8281, v_8282});
}
}
} }
return listed({cx_8275, cy_8276});
}
// function 10951
Value w110(const Call& c) { (void)c; Value self = c.self;  const Value own9_8449 = c.fn->held_()[0]; const Value O2_8439 = c.fn->held_()[1]; const Value k_8447 = c.fn->held_()[2]; const Value light5_8448 = c.fn->held_()[3];  Value a2_8450 = restArgs(c, 0); 
Value go4_8451 = ({ const Value t1143 = own9_8449; truthy(t1143) ? t1143 : element(O2_8439, k_8447); });
if ((!equal(get(self, NM(243), SITE(810)), TX(128)) || !truthy(({ const Value t1144[] = {self, a2_8450}; call(light5_8448, undefined, t1144, uint32_t(2)); })))) {
{
(void)({ const Value t1145 = go4_8451; ({ const Value t1146[] = {self, a2_8450}; invoke(t1145, NM(244), SITE(811), t1146, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t1147 = TX(129); set(self, NM(243), t1147, SITE(812)); t1147; });
{ Finally fin_1148([&] {
(void)({ const Value t1149 = TX(128); set(self, NM(243), t1149, SITE(813)); t1149; });
});
{
(void)({ const Value t1150 = go4_8451; ({ const Value t1151[] = {self, a2_8450}; invoke(t1150, NM(244), SITE(814), t1151, uint32_t(2)); }); });
}
}
return undefined;
}
// fillText 11104
Value w134(const Call& c) { (void)c; Value self = c.self;  const Value out10_8466 = c.fn->held_()[0]; const Value X_8463 = c.fn->held_()[1]; const Value Y_8464 = c.fn->held_()[2]; const Value own9_8467 = c.fn->held_()[3]; Box* M7_8468 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_8570 = c[0]; Value x_8571 = c[1]; Value y_8572 = c[2]; 
Value q2_8573 = f116(self, x_8571, y_8572, M7_8468);
Value e_8574 = f116(self, x_8571, add(y_8572, ({ const Value t1316 = ({ const Value t1312[] = {element(({ const Value t1315 = ({ const Value t1313 = regex(TX(133), ""); ({ const Value t1314[] = {get(self, NM(26), SITE(904))}; invoke(t1313, NM(265), SITE(905), t1314, uint32_t(1)); }); }); truthy(t1315) ? t1315 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(264), SITE(903)), undefined, t1312, uint32_t(1)); }); truthy(t1316) ? t1316 : Value(10.0); })), M7_8468);
(void)({ const Value t1319 = ({ const Value t1318 = out10_8466; Value t1317 = get(t1318, NM(266), SITE(906)); if (!truthy(t1317)) { t1317 = Value(array()); set(t1318, NM(266), t1317, SITE(907)); } t1317; }); ({ const Value t1320[] = {listed({({ const Value t1321[] = {element(q2_8573, 0.0)}; call(X_8463, undefined, t1321, uint32_t(1)); }), ({ const Value t1322[] = {element(q2_8573, 1.0)}; call(Y_8464, undefined, t1322, uint32_t(1)); }), Value(std::fabs(({ Value t1325 = ({ const Value t1323[] = {element(e_8574, 1.0)}; call(Y_8464, undefined, t1323, uint32_t(1)); }); (num(t1325) - num(({ const Value t1324[] = {element(q2_8573, 1.0)}; call(Y_8464, undefined, t1324, uint32_t(1)); }))); })))})}; invoke(t1319, NM(2), SITE(908), t1320, uint32_t(1)); }); });
(void)({ const Value t1326 = get(own9_8467, NM(33), SITE(909)); ({ const Value t1327[] = {self, argumentsOf(c)}; invoke(t1326, NM(244), SITE(910), t1327, uint32_t(2)); }); });
return undefined;
}
// hall 16516
Value f283(Value K_9878, Value P16_9879, Value a2_9880, double b_9881, double w_9882, double h4_9883, Value s2_9884, Value on13_9885) { Globals& G = *now_; 
if (less(get(P16_9879, NM(270), SITE(2552)), Value(2.0), 0)) {
return undefined;
}
const Value t3977 = K_9878; needObject(t3977); Value L3_9886 = get(t3977, NM(198), SITE(2553)); Value c2_9887 = get(t3977, NM(167), SITE(2554)); Value G17_9889 = ({ const Value t3978 = c2_9887; ({ const Value t3979[] = {Value(0.0), ({ const Value t3980 = P16_9879; ({ const Value t3981[] = {Value((b_9881 + h4_9883))}; invoke(t3980, NM(276), SITE(2555), t3981, uint32_t(1)); }); }), Value(0.0), ({ const Value t3982 = P16_9879; ({ const Value t3983[] = {Value(b_9881)}; invoke(t3982, NM(276), SITE(2556), t3983, uint32_t(1)); }); })}; invoke(t3978, NM(300), SITE(2557), t3979, uint32_t(4)); }); });
(void)({ const Value t3984 = G17_9889; ({ const Value t3985[] = {Value(0.0), ({ const Value t3986 = K_9878; ({ const Value t3987[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on13_9885)))}; invoke(t3986, NM(268), SITE(2558), t3987, uint32_t(2)); }); })}; invoke(t3984, NM(45), SITE(2559), t3985, uint32_t(2)); }); });
(void)({ const Value t3988 = G17_9889; ({ const Value t3989[] = {Value(0.35), ({ const Value t3990 = K_9878; ({ const Value t3991[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on13_9885)))}; invoke(t3990, NM(268), SITE(2560), t3991, uint32_t(2)); }); })}; invoke(t3988, NM(45), SITE(2561), t3989, uint32_t(2)); }); });
(void)({ const Value t3992 = G17_9889; ({ const Value t3993[] = {Value(1.0), ({ const Value t3994 = K_9878; ({ const Value t3995[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on13_9885)) + 0.06))}; invoke(t3994, NM(268), SITE(2562), t3995, uint32_t(2)); }); })}; invoke(t3992, NM(45), SITE(2563), t3993, uint32_t(2)); }); });
(void)({ const Value t3996 = G17_9889; set(c2_9887, NM(27), t3996, SITE(2564)); t3996; });
(void)({ const Value t3997 = c2_9887; invoke(t3997, NM(186), SITE(2565), nullptr, uint32_t(0)); });
(void)({ const Value t3998 = c2_9887; ({ const Value t3999[] = {({ const Value t4000 = P16_9879; ({ const Value t4001[] = {a2_9880}; invoke(t4000, NM(122), SITE(2566), t4001, uint32_t(1)); }); }), ({ const Value t4002 = P16_9879; ({ const Value t4003[] = {Value((b_9881 + h4_9883))}; invoke(t4002, NM(276), SITE(2567), t4003, uint32_t(1)); }); })}; invoke(t3998, NM(193), SITE(2568), t3999, uint32_t(2)); }); });
(void)({ const Value t4004 = c2_9887; ({ const Value t4005[] = {({ const Value t4006 = P16_9879; ({ const Value t4007[] = {add(a2_9880, Value(w_9882))}; invoke(t4006, NM(122), SITE(2569), t4007, uint32_t(1)); }); }), ({ const Value t4008 = P16_9879; ({ const Value t4009[] = {Value((b_9881 + h4_9883))}; invoke(t4008, NM(276), SITE(2570), t4009, uint32_t(1)); }); })}; invoke(t4004, NM(192), SITE(2571), t4005, uint32_t(2)); }); });
(void)({ const Value t4010 = c2_9887; ({ const Value t4011[] = {({ const Value t4012 = P16_9879; ({ const Value t4013[] = {add(a2_9880, Value(w_9882))}; invoke(t4012, NM(122), SITE(2572), t4013, uint32_t(1)); }); }), ({ const Value t4014 = P16_9879; ({ const Value t4015[] = {Value(b_9881)}; invoke(t4014, NM(276), SITE(2573), t4015, uint32_t(1)); }); })}; invoke(t4010, NM(192), SITE(2574), t4011, uint32_t(2)); }); });
(void)({ const Value t4016 = c2_9887; ({ const Value t4017[] = {({ const Value t4018 = P16_9879; ({ const Value t4019[] = {a2_9880}; invoke(t4018, NM(122), SITE(2575), t4019, uint32_t(1)); }); }), ({ const Value t4020 = P16_9879; ({ const Value t4021[] = {Value(b_9881)}; invoke(t4020, NM(276), SITE(2576), t4021, uint32_t(1)); }); })}; invoke(t4016, NM(192), SITE(2577), t4017, uint32_t(2)); }); });
(void)({ const Value t4022 = c2_9887; invoke(t4022, NM(191), SITE(2578), nullptr, uint32_t(0)); });
(void)({ const Value t4023 = c2_9887; invoke(t4023, NM(188), SITE(2579), nullptr, uint32_t(0)); });

{ Box* x_9906 = box(Value(1.4)); double e_9907 = 0.0;
for (bool t4024 = false;; t4024 = true) { if (t4024) { x_9906 = box(x_9906->v); (e_9907 = (e_9907 + 1.0));
(void)(x_9906->v = add(x_9906->v, Value(3.1)));
 } if (!less(x_9906->v, Value((w_9882 - 1.0)), 0)) break;
{
(void)({ double t4025 = (num(x_9906->v) - 0.5); f287(t4025, (h4_9883 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P16_9879, a2_9880, b_9881, K_9878, L3_9886, on13_9885); });
Value k_9908 = ({ const Value t4026[] = {s2_9884, Value(e_9907), Value(81.0)}; call(G.hash_260, undefined, t4026, uint32_t(3)); });
if (less(k_9908, Value(0.3), 0)) {
{
(void)({ double t4027 = (num(x_9906->v) - 0.55); f287(t4027, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P16_9879, a2_9880, b_9881, K_9878, L3_9886, on13_9885); });
(void)({ const Value t4028 = P16_9879; ({ const Value t4029[] = {listed({listed({listed({add(a2_9880, x_9906->v), Value(b_9881)}), listed({add(a2_9880, x_9906->v), Value((b_9881 + 2.3))})})}), f284(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K_9878, L3_9886, on13_9885), Value(0.8)}; invoke(t4028, NM(281), SITE(2580), t4029, uint32_t(3)); }); });
}
} else {
if (less(k_9908, Value(0.52), 0)) {
{
(void)({ double t4030 = (num(x_9906->v) - 0.3); f287(t4030, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P16_9879, a2_9880, b_9881, K_9878, L3_9886, on13_9885); });
(void)({ const Value t4031 = P16_9879; ({ const Value t4032[] = {({ const Value t4033 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t4034[] = {Value(function(w289, "", 1, {a2_9880, Value(reinterpret_cast<uint64_t>(x_9906), 0), Value(b_9881)}, 2))}; invoke(t4033, NM(16), SITE(2581), t4034, uint32_t(1)); }); }), f284(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K_9878, L3_9886, on13_9885), Value(false)}; invoke(t4031, NM(280), SITE(2582), t4032, uint32_t(3)); }); });
}
} else {
if (less(k_9908, Value(0.74), 0)) {
{
(void)({ const Value t4035 = P16_9879; ({ const Value t4036[] = {add(add(a2_9880, x_9906->v), Value(0.1)), Value((b_9881 + 1.36)), Value(0.13), f284(G.SKIN2_723, MISSING, K_9878, L3_9886, on13_9885), Value(false)}; invoke(t4035, NM(267), SITE(2583), t4036, uint32_t(5)); }); });
(void)({ double t4037 = (num(x_9906->v) - 0.12); f287(t4037, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P16_9879, a2_9880, b_9881, K_9878, L3_9886, on13_9885); });
(void)({ double t4038 = (num(x_9906->v) - 1.0); f287(t4038, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P16_9879, a2_9880, b_9881, K_9878, L3_9886, on13_9885); });
}
} else {
if (less(k_9908, Value(0.88), 0)) {
(void)({ Value t4039 = x_9906->v; f288(num(t4039), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P16_9879, a2_9880, b_9881, K_9878, L3_9886, on13_9885); });
}
}
}
}
}
} }
return undefined;
}
// function 20642
Value w349(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_10213 = c.fn->held_()[0]; const Value high4_10240 = c.fn->held_()[1]; const Value taken_10252 = c.fn->held_()[2]; const Value R5_10210 = c.fn->held_()[3]; const Value put7_10254 = c.fn->held_()[4]; const Value r_10211 = c.fn->held_()[5]; const Value c2_10209 = c.fn->held_()[6]; const bool first3_10258 = truthy(c.fn->held_()[7]); const Value nth2_10256 = c.fn->held_()[8]; const Value out10_10216 = c.fn->held_()[9]; Box* land2_10142 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* NAMES14_10145 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value towny_10257 = c.fn->held_()[12]; Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value items_10251 = c.fn->held_()[17]; const Value humps_10238 = c.fn->held_()[18]; const double m3_10229 = num(c.fn->held_()[19]); const Value X_10227 = c.fn->held_()[20]; const Value E2_10235 = c.fn->held_()[21]; const Value H6_10233 = c.fn->held_()[22]; const Value G17_10234 = c.fn->held_()[23];  Value x02_10400 = c[0]; Value i_10401 = c[1]; 
Value x2_10402 = x02_10400; double low9_10403 = 9.0;
{ double q2_10406 = (-8.0);
for (; (q2_10406 <= 8.0); (q2_10406 = (q2_10406 + 1.0))) {
{
Value a2_10407 = ({ const Value t5174[] = {add(x02_10400, Value((q2_10406 * 220.0))), Value(1200.0), Value((num(L3_10213) - 700.0))}; call(G.clamp4_256, undefined, t5174, uint32_t(3)); }); double v_10408 = num(({ Value t5179 = ({ const Value t5175 = global(NM(14), SITE(3274)); ({ Arr* t5176 = array(1); spread(t5176, ({ const Value t5177 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5178[] = {Value(function(w350, "", 1, {high4_10240, a2_10407, humps_10238, Value(m3_10229), X_10227, E2_10235, H6_10233, G17_10234}, 2))}; invoke(t5177, NM(16), SITE(3275), t5178, uint32_t(1)); }); })); const Value t5176r = invoke(t5175, NM(256), SITE(3276), t5176->a, uint32_t(t5176->n)); keep(t5176); t5176r; }); }); add(t5179, Value((std::fabs(q2_10406) * 0.0004))); }));
if ((v_10408 < low9_10403)) {
{
(void)(low9_10403 = v_10408);
(void)(x2_10402 = a2_10407);
}
}
}
} }
if ((low9_10403 > 0.055)) {
{ Box* a2_10410 = box(Value(1200.0));
for (bool t5180 = false;; t5180 = true) { if (t5180) { a2_10410 = box(a2_10410->v); (void)(a2_10410->v = add(a2_10410->v, Value(160.0)));
 } if (!({ Value t5181 = a2_10410->v; less(t5181, Value((num(L3_10213) - 700.0)), 0); })) break;
{
double v_10411 = num(({ Value t5186 = ({ const Value t5182 = global(NM(14), SITE(3277)); ({ Arr* t5183 = array(1); spread(t5183, ({ const Value t5184 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5185[] = {Value(function(w351, "", 1, {high4_10240, Value(reinterpret_cast<uint64_t>(a2_10410), 0), humps_10238, Value(m3_10229), X_10227, E2_10235, H6_10233, G17_10234}, 2))}; invoke(t5184, NM(16), SITE(3278), t5185, uint32_t(1)); }); })); const Value t5183r = invoke(t5182, NM(256), SITE(3279), t5183->a, uint32_t(t5183->n)); keep(t5183); t5183r; }); }); add(t5186, Value((std::fabs((num(a2_10410->v) - num(x02_10400))) * 0.000002))); }));
if (((v_10411 < low9_10403) && !truthy(({ const Value t5187 = taken_10252; ({ const Value t5188[] = {Value(function(w352, "", 1, {Value(reinterpret_cast<uint64_t>(a2_10410), 0)}, 2))}; invoke(t5187, NM(56), SITE(3280), t5188, uint32_t(1)); }); })))) {
{
(void)(low9_10403 = v_10411);
(void)(x2_10402 = a2_10410->v);
}
}
}
} }
}
Value near14_10404 = (truthy(({ const Value t5190 = get(R5_10210, NM(449), SITE(3281)); !truthy(t5190) ? t5190 : Value(({ Value t5189 = x2_10402; less(t5189, Value((num(L3_10213) / 2.0)), 0); })); })) ? TX(239) : TX(2));
(void)({ const Value t5191 = taken_10252; ({ const Value t5192[] = {listed({Value((num(x2_10402) - 1100.0)), add(x2_10402, Value(350.0))})}; invoke(t5191, NM(2), SITE(3282), t5192, uint32_t(1)); }); });
Value it_10405 = ({ Value t5201 = x2_10402; f343(TX(41), t5201, made(SHAPE(63), {f399(r_10211, get(c2_10209, NM(128), SITE(3283)), NAMES14_10145), get(c2_10209, NM(128), SITE(3284)), Value((first3_10258 && !truthy(i_10401))), Value(f347(i_10401, towny_10257, c2_10209, journeys9_10150, JOURNEYS_10144, seed2_10140, REG_10143)), add(nth2_10256, i_10401), (equal(get(out10_10216, NM(445), SITE(3288)), TX(224)) ? TX(158) : (truthy(get(R5_10210, NM(514), SITE(3287))) ? TX(240) : (truthy(({ const Value t5195 = get(R5_10210, NM(449), SITE(3285)); truthy(t5195) ? t5195 : ({ const Value t5193 = r_10211; ({ const Value t5194[] = {Value(0.5)}; invoke(t5193, NM(462), SITE(3286), t5194, uint32_t(1)); }); }); })) ? TX(241) : TX(242)))), Value(std::floor((num(call(r_10211, undefined, nullptr, uint32_t(0))) * 1000000.0))), near14_10404, Value((Jround((num(({ double t5200 = ({ double t5197 = (1.68 + (equal(get(out10_10216, NM(445), SITE(3289)), TX(224)) ? 0.22 : 0.0)); (t5197 + (truthy(({ const Value t5196 = get(R5_10210, NM(514), SITE(3290)); truthy(t5196) ? t5196 : get(R5_10210, NM(449), SITE(3291)); })) ? 0.12 : 0.0)); }); add(Value(t5200), ({ const Value t5198 = r_10211; ({ const Value t5199[] = {Value((-0.05)), Value(0.05)}; invoke(t5198, NM(463), SITE(3292), t5199, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_10209, items_10251); });
if (truthy(({ Value t5203; t5203 = ({ const Value t5204 = land2_10142->v; const Value t5205 = get(t5204, NM(515), SITE(3293)); if (t5205.none()) goto L5202; ({ const Value t5206[] = {it_10405}; call(t5205, t5204, t5206, uint32_t(1)); }); }); L5202: t5203; }))) {
(void)({ Value t5207 = add(x2_10402, Value(40.0)); f343(TX(222), t5207, made(SHAPE(64), {TX(243), Value(66.0), Value(1.0), get(it_10405, NM(144), SITE(3294)), TX(2)}), c2_10209, items_10251); });
(void)({ Value t5208 = add(x2_10402, Value(62.0)); f343(TX(222), t5208, made(SHAPE(64), {TX(244), Value(68.0), Value(1.0), get(it_10405, NM(144), SITE(3295)), TX(2)}), c2_10209, items_10251); });
}
return undefined;
}
// near13 20421
Value f406(Value id_10594, Box* N8_10158, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140) { 
double j_10595 = std::floor((num(id_10594) / num(N8_10158->v))); double i_10596 = (num(id_10594) - (j_10595 * num(N8_10158->v))); Value l_10597 = f400(Value(j_10595), journeys9_10150, JOURNEYS_10144, seed2_10140);
return (((i_10596 < 0.0) || less(Value(i_10596), lengthOf(l_10597, SITE(3453)), 3)) ? null : element(l_10597, i_10596));
}
// function 21068
Value w483(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_10837 = c.fn->held_()[0]; const Value E2_10838 = c.fn->held_()[1]; const double e_10829 = num(c.fn->held_()[2]); const double lst_10832 = num(c.fn->held_()[3]); const double lat2_10812 = num(c.fn->held_()[4]);  const Value t5688 = listOf(c[0]); Value name_10851 = element(t5688, 0.0); Value col_10852 = element(t5688, 1.0); Value mag_10853 = element(t5688, 2.0); Value o_10854 = tail(t5688, 3); 
Value p_10855 = ({ const Value t5689[] = {o_10854}; call(orbit_10837, undefined, t5689, uint32_t(1)); }); double x_10856 = ({ Value t5690 = element(p_10855, 0.0); (num(t5690) - num(element(E2_10838, 0.0))); }); double y__10857 = ({ Value t5691 = element(p_10855, 1.0); (num(t5691) - num(element(E2_10838, 1.0))); }); Value z_10858 = element(p_10855, 2.0); double far7_10859 = Jhypot({x_10856, y__10857, num(z_10858)}); double l_10860 = std::atan2(y__10857, x_10856); double b_10861 = std::asin((num(z_10858) / far7_10859)); double pr_10862 = std::atan2(((std::sin(l_10860) * std::cos(e_10829)) - (std::tan(b_10861) * std::sin(e_10829))), std::cos(l_10860)); double pd_10863 = std::asin(((std::sin(b_10861) * std::cos(e_10829)) + ((std::cos(b_10861) * std::sin(e_10829)) * std::sin(l_10860))));
return ({ Obj* t5692 = object(4); t5692->put(NM(65), name_10851); t5692->put(NM(200), col_10852); t5692->put(NM(550), (equal(name_10851, TX(254)) ? mag_10853 : add(mag_10853, Value((5.0 * std::log10((num(element(p_10855, 3.0)) * far7_10859))))))); copyInto(t5692, ({ const Value t5693[] = {Value((lst_10832 - pr_10862)), Value(pd_10863), Value(lat2_10812)}; call(G.altaz_830, undefined, t5693, uint32_t(3)); })); Value{t5692}; });
}
// bone0 33442
Value f777(Value p_13280, double T5_13281, Value col_13282, Value c2_13194, double w_13201) { Globals& G = *now_; 
(void)({ const Value t11360 = c2_13194; invoke(t11360, NM(186), SITE(7751), nullptr, uint32_t(0)); });
(void)({ const Value t11361 = p_13280; ({ const Value t11362[] = {Value(function(w778, "", 2, {c2_13194}, 2))}; invoke(t11361, NM(21), SITE(7752), t11362, uint32_t(1)); }); });
(void)({ const Value t11363 = col_13282; set(c2_13194, NM(185), t11363, SITE(7753)); t11363; });
(void)({ const Value t11365 = ({ const Value t11364[] = {Value(T5_13281), Value((0.8 * w_13201))}; call(G.max2_1214, undefined, t11364, uint32_t(2)); }); set(c2_13194, NM(189), t11365, SITE(7754)); t11365; });
(void)({ const Value t11366 = c2_13194; invoke(t11366, NM(190), SITE(7755), nullptr, uint32_t(0)); });
return undefined;
}
// function 33575
Value w789(const Call& c) { (void)c;   const Value kit5_13228 = c.fn->held_()[0]; const Value o_13198 = c.fn->held_()[1]; const double R02_13241 = num(c.fn->held_()[2]); const Value skin3_13218 = c.fn->held_()[3]; const Value tint4_13203 = c.fn->held_()[4];   
return f794(kit5_13228, o_13198, R02_13241, skin3_13218, tint4_13203);
}
// function 33849
Value w798(const Call& c) { (void)c;   const Value c2_13359 = c.fn->held_()[0];  Value q2_13386 = c[0]; Value i_13387 = c[1]; 
return ({ const Value t11743 = c2_13359; const Value t11744 = element(t11743, (truthy(i_13387) ? TX(134) : TX(135))); ({ const Value t11745[] = {element(q2_13386, 0.0), element(q2_13386, 1.0)}; call(t11744, t11743, t11745, uint32_t(2)); }); });
}
// fish 34062
Value w848(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13359 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value area5_13365 = c.fn->held_()[4];   
(void)({ const Value t11981 = c2_13359; invoke(t11981, NM(186), SITE(8102), nullptr, uint32_t(0)); });
(void)({ const Value t11982 = c2_13359; ({ const Value t11983[] = {add(x_13370, Value(0.02)), Value((num(y_13371) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU16_1210)}; invoke(t11982, NM(187), SITE(8103), t11983, uint32_t(7)); }); });
(void)({ const Value t11985 = ({ const Value t11984[] = {TX(739)}; call(tint4_13362, undefined, t11984, uint32_t(1)); }); set(c2_13359, NM(27), t11985, SITE(8104)); t11985; });
(void)({ const Value t11986 = c2_13359; invoke(t11986, NM(188), SITE(8105), nullptr, uint32_t(0)); });
(void)({ const Value t11987[] = {listed({listed({Value((num(x_13370) - 0.05)), Value((num(y_13371) - 0.5))}), listed({add(x_13370, Value(0.09)), Value((num(y_13371) - 0.5))}), listed({add(x_13370, Value(0.02)), Value((num(y_13371) - 0.38))})}), ({ const Value t11988[] = {TX(739)}; call(tint4_13362, undefined, t11988, uint32_t(1)); })}; call(area5_13365, undefined, t11987, uint32_t(2)); });
return undefined;
}
// fiddle 34133
Value w866(const Call& c) { (void)c;   const Value S37_13367 = c.fn->held_()[0]; const Value L3_13358 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value disc_13366 = c.fn->held_()[3]; const Value x_13370 = c.fn->held_()[4]; const Value y_13371 = c.fn->held_()[5]; const Value line9_13363 = c.fn->held_()[6]; const Value c2_13359 = c.fn->held_()[7]; const Value w_13360 = c.fn->held_()[8];   
Value a2_13427 = listed({add(element(S37_13367, 0.0), Value(0.1)), add(element(S37_13367, 1.0), Value(0.07))});
(void)({ Value t12075 = listed({a2_13427, listed({add(element(L3_13358, 0.0), Value(0.1)), add(element(L3_13358, 1.0), Value(0.02))})}); f797(t12075, 0.03, ({ const Value t12074[] = {TX(759)}; call(tint4_13362, undefined, t12074, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ const Value t12076[] = {add(element(a2_13427, 0.0), Value(0.06)), element(a2_13427, 1.0), Value(0.08), ({ const Value t12077[] = {TX(762)}; call(tint4_13362, undefined, t12077, uint32_t(1)); })}; call(disc_13366, undefined, t12076, uint32_t(4)); });
(void)({ const Value t12078[] = {add(element(a2_13427, 0.0), Value(0.17)), Value((num(element(a2_13427, 1.0)) - 0.005)), Value(0.065), ({ const Value t12079[] = {TX(762)}; call(tint4_13362, undefined, t12079, uint32_t(1)); })}; call(disc_13366, undefined, t12078, uint32_t(4)); });
(void)({ Value t12081 = listed({listed({Value((num(x_13370) - 0.1)), Value((num(y_13371) - 0.3))}), listed({add(x_13370, Value(0.08)), add(y_13371, Value(0.3))})}); f797(t12081, 0.014, ({ const Value t12080[] = {TX(763)}; call(tint4_13362, undefined, t12080, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// function 38294
Value w1033(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_14541 = c.fn->held_()[0]; const Value p_14546 = c.fn->held_()[1]; const Value css12_14543 = c.fn->held_()[2]; const Value I2_14558 = c.fn->held_()[3]; const Value T5_14536 = c.fn->held_()[4]; const Value n3_14548 = c.fn->held_()[5];   
Value V5_14682 = ({ const Value t16642[] = {add(get(G.IN_1416, NM(392), SITE(10823)), Value(0.3))}; call(box10_14541, undefined, t16642, uint32_t(1)); });
for (Walk t16643(listed({Value((-0.62)), Value(0.62)})); t16643.next();) { Value e_14683 = t16643.now();
{
(void)({ const Value t16644 = V5_14682; ({ const Value t16645[] = {Value((num(add(get(p_14546, NM(566), SITE(10824)), e_14683)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f1013(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16644, NM(250), SITE(10825), t16645, uint32_t(5)); }); });
(void)({ const Value t16646 = V5_14682; ({ const Value t16647[] = {Value((num(add(get(p_14546, NM(566), SITE(10826)), e_14683)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f1013(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16646, NM(250), SITE(10827), t16647, uint32_t(6)); }); });
}
}
return undefined;
}
// R5 38828
Value f1044(Value x_14760, Value h4_14761, Value mid5_14756) { 
return listed({({ const Value t16819 = mid5_14756; ({ const Value t16820[] = {x_14760}; invoke(t16819, NM(122), SITE(10976), t16820, uint32_t(1)); }); }), ({ const Value t16821 = mid5_14756; ({ const Value t16822[] = {h4_14761}; invoke(t16821, NM(276), SITE(10977), t16822, uint32_t(1)); }); })});
}
// poly 39016
Value w1073(const Call& c) { (void)c; Value self = c.self;  const Value c2_14905 = c.fn->held_()[0]; const Value css12_14907 = c.fn->held_()[1]; const Value ink2_14903 = c.fn->held_()[2];  Value p_14930 = c[0]; Value fill_14931 = c[1]; Value t17053 = c[2]; if (t17053.undef()) t17053 = Value(true); Value stroke_14932 = t17053; Value t17054 = c[3]; if (t17054.undef()) t17054 = Value(1.0); Value al_14933 = t17054; 
(void)({ const Value t17055 = c2_14905; invoke(t17055, NM(186), SITE(11129), nullptr, uint32_t(0)); });
(void)({ const Value t17056 = p_14930; ({ const Value t17057[] = {Value(function(w1074, "", 2, {c2_14905, self}, 2))}; invoke(t17056, NM(21), SITE(11130), t17057, uint32_t(1)); }); });
(void)({ const Value t17058 = c2_14905; invoke(t17058, NM(191), SITE(11131), nullptr, uint32_t(0)); });
if (truthy(fill_14931)) {
{
(void)({ const Value t17060 = ({ const Value t17059[] = {fill_14931, al_14933}; call(css12_14907, undefined, t17059, uint32_t(2)); }); set(c2_14905, NM(27), t17060, SITE(11132)); t17060; });
(void)({ const Value t17061 = c2_14905; invoke(t17061, NM(188), SITE(11133), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_14932)) {
{
(void)({ const Value t17062 = ink2_14903; set(c2_14905, NM(185), t17062, SITE(11134)); t17062; });
(void)({ const double t17063 = 1.0; set(c2_14905, NM(189), Value(t17063), SITE(11135)); t17063; });
(void)({ const Value t17064 = c2_14905; invoke(t17064, NM(190), SITE(11136), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lines 39030
Value w1075(const Call& c) { (void)c; Value self = c.self;  const Value c2_14905 = c.fn->held_()[0]; const Value css12_14907 = c.fn->held_()[1]; const Value mixc17_14908 = c.fn->held_()[2]; const Value line9_14913 = c.fn->held_()[3];  Value p_14937 = c[0]; Value t17073 = c[1]; if (t17073.undef()) t17073 = Value(0.8); Value w_14938 = t17073; Value t17074 = c[2]; if (t17074.undef()) t17074 = Value(0.7); Value al_14939 = t17074; Value col_14940 = c[3]; 
(void)({ const Value t17075 = c2_14905; invoke(t17075, NM(186), SITE(11139), nullptr, uint32_t(0)); });
for (Walk t17076(p_14937); t17076.next();) { Value l_14941 = t17076.now();
(void)({ const Value t17077 = l_14941; ({ const Value t17078[] = {Value(function(w1076, "", 2, {c2_14905, self}, 2))}; invoke(t17077, NM(21), SITE(11140), t17078, uint32_t(1)); }); });
}
(void)({ const Value t17082 = ({ const Value t17079[] = {({ const Value t17081 = col_14940; truthy(t17081) ? t17081 : ({ const Value t17080[] = {line9_14913, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_14908, undefined, t17080, uint32_t(3)); }); }), al_14939}; call(css12_14907, undefined, t17079, uint32_t(2)); }); set(c2_14905, NM(185), t17082, SITE(11141)); t17082; });
(void)({ const Value t17083 = w_14938; set(c2_14905, NM(189), t17083, SITE(11142)); t17083; });
(void)({ const Value t17084 = c2_14905; invoke(t17084, NM(190), SITE(11143), nullptr, uint32_t(0)); });
return undefined;
}
// function 40028
Value w1153(const Call& c) { (void)c;     Value y_15334 = c[0]; 
return listed({listed({Value((-19.2)), y_15334}), listed({Value((-18.65)), y_15334})});
}
// function 41096
static Sleeper g1299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_15658 = c.fn->held_()[0]; const Value S37_15652 = c.fn->held_()[1];  
(void)({ const double t19982 = 1.0; set(d_15658, NM(919), Value(t19982), SITE(13002)); t19982; });
(void)(co_await Each{({ const Value t19983 = S37_15652; ({ const Value t19984[] = {({ const Value t19985 = S37_15652; ({ const Value t19986[] = {Value(3.0), Value(5.0)}; invoke(t19985, NM(153), SITE(13003), t19986, uint32_t(2)); }); })}; invoke(t19983, NM(1004), SITE(13004), t19984, uint32_t(1)); }); })});
(void)({ const double t19987 = 0.0; set(d_15658, NM(919), Value(t19987), SITE(13005)); t19987; });
co_return undefined;
}
Value w1299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41134
Value w1306(const Call& c) { (void)c;   Box* i_15672 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_15673 = c[0]; 
return ({ const Value t20074 = a2_15673; ({ const Value t20075[] = {(truthy(Jmod(num(i_15672->v), 2.0)) ? TX(1323) : TX(1322)), Value(8.0)}; invoke(t20074, NM(1069), SITE(13067), t20075, uint32_t(2)); }); });
}
// function 41215
Value w1321(const Call& c) { (void)c;     Value a2_15700 = c[0]; 
return ({ const Value t20247 = a2_15700; ({ const Value t20248[] = {TX(1015), Value(5.0), made(SHAPE(140), {TX(1153)})}; invoke(t20247, NM(1069), SITE(13192), t20248, uint32_t(3)); }); });
}
// function 42143
static Sleeper g1438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15971 = c[0]; 
Value a2_15972 = ({ const Value t22239 = S37_15971; ({ const Value t22240[] = {TX(1059), TX(13)}; invoke(t22239, NM(1067), SITE(14512), t22240, uint32_t(2)); }); }); Value D10_15973 = ({ const Value t22241[] = {S37_15971}; call(G.door_1496, undefined, t22241, uint32_t(1)); });
(void)(co_await Each{({ const Value t22242 = a2_15972; ({ const Value t22243[] = {Value(16.0), made(SHAPE(287), {Value(false)})}; invoke(t22242, NM(393), SITE(14513), t22243, uint32_t(2)); }); })});
(void)({ const double t22244 = 1.0; set(a2_15972, NM(173), Value(t22244), SITE(14514)); t22244; });
(void)(co_await Each{({ const Value t22245 = a2_15972; ({ const Value t22246[] = {D10_15973, get(G.Z_1512, NM(149), SITE(14515)), made(SHAPE(240), {Value(true)})}; invoke(t22245, NM(1065), SITE(14516), t22246, uint32_t(3)); }); })});
(void)({ const Value t22247 = S37_15971; ({ const Value t22248[] = {TX(1487), Value((-20.0)), a2_15972}; invoke(t22247, NM(1051), SITE(14517), t22248, uint32_t(3)); }); });
Value b_15974 = ({ const Value t22249 = S37_15971; ({ const Value t22250[] = {TX(1257), TX(268)}; invoke(t22249, NM(1067), SITE(14518), t22250, uint32_t(2)); }); });
(void)({ const Value t22251 = TX(969); set(b_15974, NM(58), t22251, SITE(14519)); t22251; });
(void)({ const Value t22252 = S37_15971; ({ const Value t22253[] = {TX(1401), Value((-8.0)), b_15974}; invoke(t22252, NM(1051), SITE(14520), t22253, uint32_t(3)); }); });
{ Box* i_15975 = box(Value(0.0));
for (bool t22254 = false;; t22254 = true) { if (t22254) { i_15975 = box(i_15975->v); (i_15975->v = Value((num(i_15975->v) + 1.0)));
 } if (!less(i_15975->v, Value(3.0), 0)) break;
{
Value x_15976 = add(D10_15973, Value((truthy(double(i32(num(i_15975->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t22255 = S37_15971; ({ const Value t22256[] = {({ const Value t22257 = a2_15972; ({ const Value t22258[] = {x_15976, get(G.Z_1512, NM(149), SITE(14521)), made(SHAPE(240), {Value(true)})}; invoke(t22257, NM(1065), SITE(14522), t22258, uint32_t(3)); }); }), ({ const Value t22259 = Value(function(w1439, "", 0, {S37_15971, b_15974, x_15976, Value(reinterpret_cast<uint64_t>(i_15975), 0)}, 0)); call(t22259, undefined, nullptr, uint32_t(0)); })}; invoke(t22255, NM(305), SITE(14523), t22256, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t22260 = S37_15971; ({ const Value t22261[] = {Value(0.5)}; invoke(t22260, NM(259), SITE(14524), t22261, uint32_t(1)); }); }))) {
{
(void)({ const Value t22262 = S37_15971; ({ const Value t22263[] = {TX(1316), Value((-12.0)), a2_15972}; invoke(t22262, NM(1051), SITE(14525), t22263, uint32_t(3)); }); });
(void)({ const double t22264 = 0.0; set(a2_15972, NM(173), Value(t22264), SITE(14526)); t22264; });
(void)({ const Value t22265 = S37_15971; ({ const Value t22266[] = {TX(1034), add(get(a2_15972, NM(7), SITE(14527)), Value(0.4)), get(G.Z_1512, NM(149), SITE(14528)), Value(60.0)}; invoke(t22265, NM(1078), SITE(14529), t22266, uint32_t(4)); }); });
(void)({ const Value t22267 = S37_15971; ({ const Value t22268[] = {TX(1034), add(get(a2_15972, NM(7), SITE(14530)), Value(0.7)), get(G.Z_1512, NM(149), SITE(14531)), Value(60.0)}; invoke(t22267, NM(1078), SITE(14532), t22268, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22269 = a2_15972; ({ const Value t22270[] = {TX(1354), Value(1.6)}; invoke(t22269, NM(1069), SITE(14533), t22270, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22271 = S37_15971; ({ const Value t22272[] = {({ const Value t22273 = a2_15972; ({ const Value t22274[] = {TX(378), Value(3.0)}; invoke(t22273, NM(1069), SITE(14534), t22274, uint32_t(2)); }); }), ({ const Value t22275 = b_15974; ({ const Value t22276[] = {TX(1103), Value(3.0)}; invoke(t22275, NM(1069), SITE(14535), t22276, uint32_t(2)); }); })}; invoke(t22271, NM(305), SITE(14536), t22272, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22277 = a2_15972; ({ const Value t22278[] = {TX(1407), Value(3.0)}; invoke(t22277, NM(1069), SITE(14537), t22278, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22279 = b_15974; ({ const Value t22280[] = {TX(817), Value(1.6)}; invoke(t22279, NM(1069), SITE(14538), t22280, uint32_t(2)); }); })});
(void)({ const Value t22281 = S37_15971; ({ const Value t22282[] = {({ const Value t22283 = a2_15972; invoke(t22283, NM(481), SITE(14539), nullptr, uint32_t(0)); })}; invoke(t22281, NM(348), SITE(14540), t22282, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22284 = b_15974; invoke(t22284, NM(481), SITE(14541), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t22285 = a2_15972; ({ const Value t22286[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22285, NM(585), SITE(14542), t22286, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22287 = b_15974; ({ const Value t22288[] = {TX(1389), Value(3.0)}; invoke(t22287, NM(1069), SITE(14543), t22288, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22289 = b_15974; ({ const Value t22290[] = {TX(1273), Value(2.4)}; invoke(t22289, NM(1069), SITE(14544), t22290, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22291 = b_15974; invoke(t22291, NM(481), SITE(14545), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42328
Value w1451(const Call& c) { (void)c;   const Value f3_16007 = c.fn->held_()[0]; const Value S37_16004 = c.fn->held_()[1];  Value b_16013 = c[0]; 
return ({ const Value t22732 = Value(function(w1452, "", 0, {b_16013, f3_16007, S37_16004}, 0)); call(t22732, undefined, nullptr, uint32_t(0)); });
}
// function 42631
Value w1493(const Call& c) { (void)c;     Value q2_16087 = c[0]; 
return ({ const Value t23336 = q2_16087; ({ const Value t23337[] = {TX(1103), Value(3.0)}; invoke(t23336, NM(1069), SITE(15290), t23337, uint32_t(2)); }); });
}
// idle 43950
static Sleeper g1638(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16518 = c[0]; Value a2_16519 = c[1]; Value secs2_16520 = c[2]; 
Value t_16521 = secs2_16520;
while (less(t_16521, Value(0.0), 1)) {
{
Value s2_16522 = ({ const Value t25963 = S37_16518; ({ const Value t25964[] = {Value(2.5), Value(7.0)}; invoke(t25963, NM(153), SITE(16957), t25964, uint32_t(2)); }); }); Value k_16523 = ({ const Value t25965 = S37_16518; ({ const Value t25966[] = {TX(87), TX(87), TX(86), TX(86), TX(1103), TX(1290), TX(1337), TX(1564), TX(1072), TX(1077), TX(1023)}; invoke(t25965, NM(1066), SITE(16958), t25966, uint32_t(11)); }); });
(void)(t_16521 = Value((num(t_16521) - num(s2_16522))));
if (truthy(({ const bool t25967 = less(get(get(S37_16518, NM(581), SITE(16959)), NM(1091), SITE(16960)), Value(0.55), 1); !t25967 ? Value(t25967) : get(S37_16518, NM(997), SITE(16961)); }))) {
{
(void)({ const Value t25968 = a2_16519; ({ const Value t25969[] = {get(S37_16518, NM(997), SITE(16962))}; invoke(t25968, NM(130), SITE(16963), t25969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25970 = a2_16519; ({ const Value t25971[] = {({ const Value t25972 = S37_16518; ({ const Value t25973[] = {TX(1155), TX(1103), TX(1276), TX(817)}; invoke(t25972, NM(1066), SITE(16964), t25973, uint32_t(4)); }); }), Value(2.4)}; invoke(t25970, NM(1069), SITE(16965), t25971, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_16523, TX(1564))) {
(void)({ const Value t25974 = a2_16519; ({ const Value t25975[] = {TX(1564), Value((-24.0))}; invoke(t25974, NM(1111), SITE(16966), t25975, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t25976 = a2_16519; ({ const Value t25977[] = {k_16523, ((equal(k_16523, TX(1564)) || equal(k_16523, TX(1072))) ? Value(3.3) : s2_16522), made(SHAPE(257), {((equal(k_16523, TX(86)) || equal(k_16523, TX(1077))) ? TX(86) : get(a2_16519, NM(58), SITE(16967))), (truthy(({ const Value t25978 = S37_16518; ({ const Value t25979[] = {Value(0.3)}; invoke(t25978, NM(259), SITE(16970), t25979, uint32_t(1)); }); })) ? Value((-num(get(a2_16519, NM(152), SITE(16968))))) : get(a2_16519, NM(152), SITE(16969)))})}; invoke(t25976, NM(1069), SITE(16971), t25977, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1638(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1638(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45235
static Sleeper g1654(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16615 = c[0]; 
const Value t26491 = listOf(({ const Value t26490[] = {S37_16615, TX(1013), Value(2.0)}; call(G.group5_1525, undefined, t26490, uint32_t(3)); })); Value a2_16616 = element(t26491, 0.0); Value b_16617 = element(t26491, 1.0);
(void)(co_await Each{({ const Value t26492 = S37_16615; ({ const Value t26493[] = {({ const Value t26494 = a2_16616; ({ const Value t26495[] = {add(get(S37_16615, NM(7), SITE(17293)), Value(0.5)), get(S37_16615, NM(146), SITE(17294)), G.slow3_1524}; invoke(t26494, NM(1065), SITE(17295), t26495, uint32_t(3)); }); }), ({ const Value t26496 = b_16617; ({ const Value t26497[] = {Value((num(get(S37_16615, NM(7), SITE(17296))) - 0.5)), get(S37_16615, NM(146), SITE(17297)), G.slow3_1524}; invoke(t26496, NM(1065), SITE(17298), t26497, uint32_t(3)); }); })}; invoke(t26492, NM(305), SITE(17299), t26493, uint32_t(2)); }); })});
(void)({ const double t26498 = 1.0; set(a2_16616, NM(152), Value(t26498), SITE(17300)); t26498; });
(void)({ const double t26499 = 1.0; set(b_16617, NM(152), Value(t26499), SITE(17301)); t26499; });
(void)(co_await Each{({ const Value t26500 = S37_16615; ({ const Value t26501[] = {({ const Value t26502 = b_16617; ({ const Value t26503[] = {TX(970), ({ const Value t26504 = S37_16615; ({ const Value t26505[] = {Value(6.0), Value(9.0)}; invoke(t26504, NM(153), SITE(17302), t26505, uint32_t(2)); }); }), made(SHAPE(140), {TX(969)})}; invoke(t26502, NM(1069), SITE(17303), t26503, uint32_t(3)); }); }), ({ const Value t26506 = a2_16616; ({ const Value t26507[] = {TX(87), Value(6.0)}; invoke(t26506, NM(1069), SITE(17304), t26507, uint32_t(2)); }); })}; invoke(t26500, NM(305), SITE(17305), t26501, uint32_t(2)); }); })});
(void)({ const double t26508 = (-1.0); set(a2_16616, NM(152), Value(t26508), SITE(17306)); t26508; });
(void)({ const double t26509 = (-1.0); set(b_16617, NM(152), Value(t26509), SITE(17307)); t26509; });
(void)(co_await Each{({ const Value t26510 = S37_16615; ({ const Value t26511[] = {({ const Value t26512 = a2_16616; ({ const Value t26513[] = {TX(1032), ({ const Value t26514 = S37_16615; ({ const Value t26515[] = {Value(5.0), Value(8.0)}; invoke(t26514, NM(153), SITE(17308), t26515, uint32_t(2)); }); }), made(SHAPE(140), {TX(1121)})}; invoke(t26512, NM(1069), SITE(17309), t26513, uint32_t(3)); }); }), ({ const Value t26516 = b_16617; ({ const Value t26517[] = {TX(378), Value(5.0)}; invoke(t26516, NM(1069), SITE(17310), t26517, uint32_t(2)); }); })}; invoke(t26510, NM(305), SITE(17311), t26511, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26518 = S37_16615; ({ const Value t26519[] = {({ const Value t26520 = a2_16616; ({ const Value t26521[] = {TX(1155), Value(1.6)}; invoke(t26520, NM(1069), SITE(17312), t26521, uint32_t(2)); }); }), ({ const Value t26522 = b_16617; ({ const Value t26523[] = {TX(1155), Value(1.6)}; invoke(t26522, NM(1069), SITE(17313), t26523, uint32_t(2)); }); })}; invoke(t26518, NM(305), SITE(17314), t26519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26524 = S37_16615; ({ const Value t26525[] = {({ const Value t26526 = a2_16616; ({ const Value t26527[] = {G.slow3_1524}; invoke(t26526, NM(481), SITE(17315), t26527, uint32_t(1)); }); }), ({ const Value t26528 = b_16617; ({ const Value t26529[] = {G.slow3_1524}; invoke(t26528, NM(481), SITE(17316), t26529, uint32_t(1)); }); })}; invoke(t26524, NM(305), SITE(17317), t26525, uint32_t(2)); }); })});
co_return undefined;
}
Value w1654(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1654(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45325
static Sleeper g1669(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16656 = c[0]; 
Value r_16657 = ({ const Value t26759 = S37_16656; ({ const Value t26760[] = {TX(1623), Value((num(element(get(S37_16656, NM(353), SITE(17467)), 0.0)) - 2.0)), get(S37_16656, NM(146), SITE(17468)), made(SHAPE(231), {Value(1.0)})}; invoke(t26759, NM(688), SITE(17469), t26760, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26761 = S37_16656; ({ const Value t26762[] = {r_16657, get(S37_16656, NM(7), SITE(17470)), Value(0.9)}; invoke(t26761, NM(1113), SITE(17471), t26762, uint32_t(3)); }); })});
Box* t_16658 = box(Value(0.0));
(void)({ const Value t26763 = S37_16656; ({ const Value t26764[] = {({ const Value t26765 = Value(function(w1670, "", 0, {r_16657, Value(reinterpret_cast<uint64_t>(t_16658), 0), S37_16656}, 0)); call(t26765, undefined, nullptr, uint32_t(0)); })}; invoke(t26763, NM(348), SITE(17472), t26764, uint32_t(1)); }); });
Value a2_16659 = ({ const Value t26766 = S37_16656; ({ const Value t26767[] = {TX(1020), TX(9)}; invoke(t26766, NM(1067), SITE(17473), t26767, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26768 = a2_16659; ({ const Value t26769[] = {add(get(S37_16656, NM(7), SITE(17474)), Value(0.9)), get(S37_16656, NM(146), SITE(17475)), G.slow3_1524}; invoke(t26768, NM(1065), SITE(17476), t26769, uint32_t(3)); }); })});
(void)({ const double t26770 = (-1.0); set(a2_16659, NM(152), Value(t26770), SITE(17477)); t26770; });
(void)(co_await Each{({ const Value t26771 = a2_16659; ({ const Value t26772[] = {TX(1103), Value(2.5)}; invoke(t26771, NM(1069), SITE(17478), t26772, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26773 = a2_16659; ({ const Value t26774[] = {TX(1463), Value(5.0)}; invoke(t26773, NM(1069), SITE(17479), t26774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26775 = a2_16659; ({ const Value t26776[] = {TX(1337), Value(2.0)}; invoke(t26775, NM(1069), SITE(17480), t26776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26777 = a2_16659; ({ const Value t26778[] = {TX(1495), Value(1.6)}; invoke(t26777, NM(1069), SITE(17481), t26778, uint32_t(2)); }); })});
(void)({ const bool t26779 = true; set(r_16657, NM(504), Value(t26779), SITE(17482)); t26779; });
(void)(co_await Each{({ const Value t26780 = S37_16656; ({ const Value t26781[] = {({ const Value t26782 = S37_16656; ({ const Value t26783[] = {r_16657, add(element(get(S37_16656, NM(353), SITE(17483)), 1.0), Value(2.0)), Value(1.5)}; invoke(t26782, NM(1113), SITE(17484), t26783, uint32_t(3)); }); }), ({ const Value t26784 = Value(function(w1671, "", 0, {a2_16659}, 0)); call(t26784, undefined, nullptr, uint32_t(0)); })}; invoke(t26780, NM(305), SITE(17485), t26781, uint32_t(2)); }); })});
(void)({ const bool t26785 = true; set(r_16657, NM(1073), Value(t26785), SITE(17486)); t26785; });
co_return undefined;
}
Value w1669(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1669(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48337
Value w1767(const Call& c) { (void)c;   const double W9_17095 = num(c.fn->held_()[0]); const Value c2_17009 = c.fn->held_()[1]; const Value q2_17015 = c.fn->held_()[2];   
(void)({ const double t28186 = W9_17095; set(c2_17009, NM(189), Value(t28186), SITE(18580)); t28186; });
(void)({ const Value t28187 = c2_17009; ({ const Value t28188[] = {get(q2_17015, NM(135), SITE(18581))}; invoke(t28187, NM(190), SITE(18582), t28188, uint32_t(1)); }); });
return undefined;
}
// function 48429
Value w1774(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17015 = c.fn->held_()[0]; const Value C6_17018 = c.fn->held_()[1]; const Value c2_17009 = c.fn->held_()[2]; const Value o_17014 = c.fn->held_()[3]; const bool big4_17020 = truthy(c.fn->held_()[4]); const Value name_17010 = c.fn->held_()[5];   
if (truthy(get(q2_17015, NM(1143), SITE(18650)))) {
{
(void)({ const Value t28241 = get(C6_17018, NM(208), SITE(18651)); set(c2_17009, NM(27), t28241, SITE(18652)); t28241; });
(void)({ const Value t28242 = c2_17009; ({ const Value t28243[] = {get(q2_17015, NM(135), SITE(18653))}; invoke(t28242, NM(188), SITE(18654), t28243, uint32_t(1)); }); });
}
}
(void)f1771(TX(264), q2_17015, big4_17020, name_17010, c2_17009, C6_17018);
if (truthy(get(o_17014, NM(820), SITE(18655)))) {
{
(void)({ const Value t28244 = c2_17009; invoke(t28244, NM(35), SITE(18656), nullptr, uint32_t(0)); });
(void)({ const Value t28245 = c2_17009; ({ const Value t28246[] = {get(q2_17015, NM(135), SITE(18657))}; invoke(t28245, NM(322), SITE(18658), t28246, uint32_t(1)); }); });
(void)({ const Value t28247 = get(C6_17018, NM(210), SITE(18659)); set(c2_17009, NM(27), t28247, SITE(18660)); t28247; });
(void)({ const Value t28248 = c2_17009; ({ const Value t28249[] = {({ Value t28251 = G.PATCH2_1594; element(t28251, ({ Value t28250 = get(o_17014, NM(820), SITE(18661)); Jmod(num(t28250), num(lengthOf(G.PATCH2_1594, SITE(18662)))); })); })}; invoke(t28248, NM(188), SITE(18663), t28249, uint32_t(1)); }); });
(void)({ const Value t28252 = c2_17009; invoke(t28252, NM(40), SITE(18664), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t28253 = get(q2_17015, NM(1155), SITE(18665)); !truthy(t28253) ? t28253 : Value(big4_17020); }))) {
{
(void)({ const Value t28254 = get(C6_17018, NM(253), SITE(18666)); set(c2_17009, NM(185), t28254, SITE(18667)); t28254; });
(void)({ const double t28255 = 0.06; set(c2_17009, NM(189), Value(t28255), SITE(18668)); t28255; });
(void)({ const Value t28256 = c2_17009; ({ const Value t28257[] = {get(q2_17015, NM(1155), SITE(18669))}; invoke(t28256, NM(190), SITE(18670), t28257, uint32_t(1)); }); });
}
}
return undefined;
}
// function 53280
Value w1862(const Call& c) { (void)c;     Value a2_18322 = c[0]; Value b_18323 = c[1]; 
return (({ Value t30401 = element(b_18323, 0.0); less(t30401, element(a2_18322, 0.0), 1); }) ? b_18323 : a2_18322);
}
// littles13 60840
Value f2231(Box* s2_19958, Value world_19937, Box* RG_19949, Box* land2_19953, Box* motor_20066, Box* PX_19971, Value box10_19936, Box* f3_19956, Box* dz_19948, Box* right_19970, Box* clearOf_20086, Box* L3_19992, Box* white2_19986, Box* here3_19963, Box* bare6_19983, Box* autumn2_19982, Box* sunEl_19975, Box* doy_19981, Value rested_20140, Box* carX_19966, Box* near13_20079, Value cuts2_20087, Value rill_20016, Box* seaNow_20060) { Globals& G = *now_; 
double G17_21395 = 210.0; Value out11_21396 = Value(array());
{ Box* i_21397 = box(Value(std::floor(((num(s2_19958->v) - 640.0) / G17_21395))));
for (bool t37746 = false;; t37746 = true) { if (t37746) { i_21397 = box(i_21397->v); (i_21397->v = Value((num(i_21397->v) + 1.0)));
 } if (!({ Value t37747 = i_21397->v; less(t37747, Value(std::floor((num(add(s2_19958->v, Value(960.0))) / G17_21395))), 2); })) break;
{
if ((({ Value t37750 = ({ const Value t37748[] = {get(world_19937, NM(144), SITE(24163)), Value(960.0), i_21397->v}; call(G.hash_260, undefined, t37748, uint32_t(3)); }); less(t37750, ({ const Value t37749 = get(get(world_19937, NM(79), SITE(24164)), NM(1070), SITE(24165)); truthy(t37749) ? t37749 : Value(0.74); }), 1); }) && ({ double t37752 = Jmod(num(i_21397->v), 37.0); !(t37752 == double(i32((num(({ const Value t37751[] = {get(world_19937, NM(144), SITE(24166)), Value(965.0), Value(std::floor((num(i_21397->v) / 37.0)))}; call(G.hash_260, undefined, t37751, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_21398 = (num(({ Value t37754 = add(i_21397->v, Value(0.15)); add(t37754, Value((0.7 * num(({ const Value t37753[] = {get(world_19937, NM(144), SITE(24167)), Value(961.0), i_21397->v}; call(G.hash_260, undefined, t37753, uint32_t(3)); }))))); })) * G17_21395); Value RR_21399 = element(RG_19949->v, get(({ const Value t37755 = world_19937; ({ const Value t37756[] = {Value(X_21398), Value(12.0)}; invoke(t37755, NM(54), SITE(24168), t37756, uint32_t(2)); }); }), NM(409), SITE(24169))); Value l_21400 = get(RR_21399, NM(102), SITE(24170)); Value rare4_21401 = ({ const Value t37759 = get(RR_21399, NM(1472), SITE(24171)); !truthy(t37759) ? t37759 : Value(({ double t37758 = Jmod(num(i_21397->v), 37.0); (t37758 == double(i32((num(({ const Value t37757[] = {get(world_19937, NM(144), SITE(24172)), Value(965.0), Value(std::floor((num(i_21397->v) / 37.0)))}; call(G.hash_260, undefined, t37757, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_21402 = (truthy(rare4_21401) ? get(RR_21399, NM(1472), SITE(24173)) : l_21400);
if (!truthy(lengthOf(li_21402, SITE(24174)))) {
continue;
}
double a2_21403 = ({ Value t37763 = ({ const Value t37760[] = {get(world_19937, NM(144), SITE(24175)), (truthy(rare4_21401) ? Value(std::floor((num(i_21397->v) / 37.0))) : i_21397->v), Value((truthy(rare4_21401) ? 3.0 : 2.0))}; call(G.spread_2036, undefined, t37760, uint32_t(3)); }); (num(t37763) * num(({ const Value t37761 = li_21402; ({ const Value t37762[] = {Value(function(w2232, "", 2, {}, 2)), Value(0.0)}; invoke(t37761, NM(475), SITE(24176), t37762, uint32_t(2)); }); }))); }); Value p_21404 = element(li_21402, 0.0);
for (Walk t37764(li_21402); t37764.next();) { Value r_21410 = t37764.now();
if (((a2_21403 = ({ double t37765 = a2_21403; (t37765 - num(element(r_21410, 1.0))); })) <= 0.0)) {
{
(void)(p_21404 = r_21410);
break;
}
}
}
if (truthy((truthy(({ const Value t37769 = get(land2_19953->v, NM(123), SITE(24180)); ({ const Value t37770[] = {element(p_21404, 0.0)}; invoke(t37769, NM(1432), SITE(24181), t37770, uint32_t(1)); }); })) ? Value(!truthy(element(p_21404, 2.0))) : ({ const bool t37768 = !truthy(element(p_21404, 2.0)); !t37768 ? Value(t37768) : ({ const Value t37766 = get(get(land2_19953->v, NM(123), SITE(24177)), NM(1473), SITE(24178)); ({ const Value t37767[] = {element(p_21404, 0.0)}; invoke(t37766, NM(58), SITE(24179), t37767, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t37772 = ({ const Value t37771 = get(RR_21399, NM(138), SITE(24182)); !truthy(t37771) ? t37771 : Value(!truthy(element(p_21404, 2.0))); }); !truthy(t37772) ? t37772 : Value(!truthy(get(get(world_19937, NM(79), SITE(24183)), NM(132), SITE(24184)))); }))) {
{
Value T6_21411 = ({ Value t37774; t37774 = ({ const Value t37777 = get(({ const Value t37775 = world_19937; ({ const Value t37776[] = {Value(X_21398)}; invoke(t37775, NM(126), SITE(24185), t37776, uint32_t(1)); }); }), NM(472), SITE(24186)); if (t37777.none()) goto L37773; ({ const Value t37778[] = {Value(function(w2233, "", 1, {}, 2))}; invoke(t37777, NM(386), SITE(24187), t37778, uint32_t(1)); }); }); L37773: t37774; });
if (truthy(({ const Value t37779 = T6_21411; !truthy(t37779) ? t37779 : Value(!truthy(get(T6_21411, NM(133), SITE(24188)))); }))) {
{
const Value t37780 = listOf(f33(world_19937, T6_21411)); Value e0_21413 = element(t37780, 0.0); Value e1_21414 = element(t37780, 1.0);
if ((less(Value(X_21398), add(e0_21413, Value(4.0)), 0) || (X_21398 > (num(e1_21414) - 4.0)))) {
continue;
}
}
}
}
}
Value z_21405 = (truthy(element(p_21404, 2.0)) ? ({ const Value t37781[] = {element(p_21404, 2.0), element(p_21404, 3.0), ({ const Value t37782[] = {get(world_19937, NM(144), SITE(24189)), Value(963.0), i_21397->v}; call(G.hash_260, undefined, t37782, uint32_t(3)); })}; call(G.mix3_257, undefined, t37781, uint32_t(3)); }) : ({ Value t37785 = f2409(Value(X_21398), world_19937); add(t37785, Value((truthy(({ const Value t37783 = get(land2_19953->v, NM(123), SITE(24190)); ({ const Value t37784[] = {Value(X_21398), Value((-1.0))}; invoke(t37783, NM(539), SITE(24191), t37784, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t37788 = ({ const Value t37787 = ({ const Value t37786 = motor_20066->v; !truthy(t37786) ? t37786 : Value(less(z_21405, Value(45.0), 1)); }); !truthy(t37787) ? t37787 : Value(less(z_21405, Value(56.0), 0)); }); !truthy(t37788) ? t37788 : element(p_21404, 2.0); }))) {
continue;
}
double wander2_21406 = ((equal(element(p_21404, 0.0), TX(1316)) || equal(element(p_21404, 0.0), TX(1719))) ? 700.0 : (equal(element(p_21404, 0.0), TX(1894)) ? 230.0 : (equal(element(p_21404, 0.0), TX(1893)) ? 340.0 : (equal(element(p_21404, 0.0), TX(1892)) ? 200.0 : 120.0))));
Value x_21407 = f2365(Value(X_21398), z_21405, carX_19966, s2_19958, f3_19956, dz_19948);
if (truthy(({ const bool t37797 = (((less(x_21407, Value(({ double t37790 = (num(get(box10_19936, NM(7), SITE(24192))) - 60.0); (t37790 - ({ double t37789 = (wander2_21406 * num(f3_19956->v)); (t37789 / num(add(z_21405, dz_19948->v))); })); })), 0) || less(x_21407, ({ Value t37792 = add(right_19970->v, Value(60.0)); add(t37792, Value(({ double t37791 = (wander2_21406 * num(f3_19956->v)); (t37791 / num(add(z_21405, dz_19948->v))); }))); }), 1)) || !f2418(Value(X_21398), Value((less(z_21405, Value(45.0), 1) ? 60.0 : 16.0)), near13_20079)) || ((!truthy(element(p_21404, 2.0)) || less(z_21405, Value(80.0), 0)) && f2419(X_21398, cuts2_20087))); t37797 ? Value(t37797) : ({ const bool t37796 = (!truthy(element(p_21404, 2.0)) && less(f2409(Value(X_21398), world_19937), Value(41.0), 1)); !t37796 ? Value(t37796) : ({ const Value t37795 = ({ const Value t37793 = G.ONFOOT_2035; ({ const Value t37794[] = {element(p_21404, 0.0)}; invoke(t37793, NM(58), SITE(24193), t37794, uint32_t(1)); }); }); truthy(t37795) ? t37795 : element(p_21404, 4.0); }); }); }))) {
continue;
}
if (!({ Value t37798 = z_21405; Value t37799 = element(p_21404, 0.0); f2229(X_21398, t37798, t37799, !!truthy(element(p_21404, 2.0)), RR_21399, world_19937, land2_19953, rill_20016, seaNow_20060); })) {
{
Value z2_21415 = Value(0.0);
if (truthy(({ const Value t37804 = element(p_21404, 2.0); !truthy(t37804) ? t37804 : Value(!truthy(({ Value t37801; t37801 = ({ const Value t37802 = get(get(world_19937, NM(79), SITE(24194)), NM(1470), SITE(24195)); if (t37802.none()) goto L37800; ({ const Value t37803[] = {element(p_21404, 0.0)}; invoke(t37802, NM(58), SITE(24196), t37803, uint32_t(1)); }); }); L37800: t37801; }))); }))) {
{
for (Walk t37805(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t37805.next();) { Value u_21416 = t37805.now();
if (({ Value t37809 = ({ Value t37808 = element(p_21404, 2.0); add(t37808, Value((({ double t37807 = ({ Value t37806 = element(p_21404, 3.0); Jmax(num(t37806), num(add(element(p_21404, 2.0), Value(8.0)))); }); (t37807 - num(element(p_21404, 2.0))); }) * num(u_21416)))); }); f2229(X_21398, t37809, element(p_21404, 0.0), true, RR_21399, world_19937, land2_19953, rill_20016, seaNow_20060); })) {
{
(void)(z2_21415 = ({ Value t37812 = element(p_21404, 2.0); add(t37812, Value((({ double t37811 = ({ Value t37810 = element(p_21404, 3.0); Jmax(num(t37810), num(add(element(p_21404, 2.0), Value(8.0)))); }); (t37811 - num(element(p_21404, 2.0))); }) * num(u_21416)))); }));
break;
}
}
}
}
}
if (!truthy(z2_21415)) {
continue;
}
(void)(z_21405 = z2_21415);
}
}
if (truthy(({ const Value t37824 = ({ const Value t37817 = ({ const Value t37813 = get(land2_19953->v, NM(123), SITE(24197)); ({ const Value t37814[] = {element(p_21404, 0.0)}; invoke(t37813, NM(1432), SITE(24198), t37814, uint32_t(1)); }); }); !truthy(t37817) ? t37817 : Value(!truthy(({ const Value t37815 = get(land2_19953->v, NM(123), SITE(24199)); ({ const Value t37816[] = {Value(X_21398), z_21405, Value((-1.0))}; invoke(t37815, NM(1474), SITE(24200), t37816, uint32_t(3)); }); }))); }); truthy(t37824) ? t37824 : ({ const Value t37823 = ({ const Value t37820 = ({ const Value t37818 = G.ASTRIDE_1353; ({ const Value t37819[] = {element(p_21404, 0.0)}; invoke(t37818, NM(58), SITE(24201), t37819, uint32_t(1)); }); }); !truthy(t37820) ? t37820 : Value(!truthy(element(p_21404, 2.0))); }); !truthy(t37823) ? t37823 : Value(!truthy(({ const Value t37821 = get(land2_19953->v, NM(123), SITE(24202)); ({ const Value t37822[] = {Value(X_21398), Value((-1.0))}; invoke(t37821, NM(404), SITE(24203), t37822, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t37828 = element(p_21404, 5.0); !truthy(t37828) ? t37828 : Value(!truthy(({ const Value t37825 = p_21404; const Value t37826 = element(t37825, Value(5.0)); ({ const Value t37827[] = {made(SHAPE(418), {get(L3_19992->v, NM(230), SITE(24204)), white2_19986->v, here3_19963->v, Value((1.0 - num(bare6_19983->v))), autumn2_19982->v, sunEl_19975->v, doy_19981->v})}; call(t37826, t37825, t37827, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t37829 = out11_21396; ({ const Value t37830[] = {made(SHAPE(419), {Value(X_21398), z_21405, element(p_21404, 0.0), (less(i_21397->v, Value(0.0), 0) ? Value((1000000.0 - num(i_21397->v))) : i_21397->v), Value(function(w2234, "r", 1, {world_19937, Value(reinterpret_cast<uint64_t>(i_21397), 0)}, 2))})}; invoke(t37829, NM(2), SITE(24205), t37830, uint32_t(1)); }); });
}
} }
for (Walk t37831(({ double t37832 = (num(s2_19958->v) - 330.0); f2230(Value(t37832), add(s2_19958->v, Value(720.0)), Value((-1.0)), land2_19953, L3_19992, white2_19986, here3_19963, bare6_19983, autumn2_19982, sunEl_19975, doy_19981); })); t37831.next();) { Value q2_21418 = t37831.now();
{
Value x_21419 = ({ Value t37833 = get(q2_21418, NM(78), SITE(24206)); f2365(t37833, get(q2_21418, NM(146), SITE(24207)), carX_19966, s2_19958, f3_19956, dz_19948); }); double m3_21420 = ({ double t37834 = (40.0 * num(f3_19956->v)); (t37834 / num(add(get(q2_21418, NM(146), SITE(24208)), dz_19948->v))); });
if ((less(x_21419, Value((num(get(box10_19936, NM(7), SITE(24209))) - m3_21420)), 1) && less(x_21419, add(right_19970->v, Value(m3_21420)), 0))) {
(void)({ const Value t37835 = out11_21396; ({ const Value t37836[] = {q2_21418}; invoke(t37835, NM(2), SITE(24210), t37836, uint32_t(1)); }); });
}
}
}
return out11_21396;
}
// function 61158
Value w2261(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21627 = c[0]; Value i_21628 = c[1]; 
return ({ const Value t38475 = c2_19935->v; const Value t38476 = element(t38475, (truthy(i_21628) ? TX(134) : TX(135))); ({ const Value t38477[] = {element(p_21627, 0.0), Value(({ Value t38478 = element(p_21627, 1.0); (num(t38478) - num(element(p_21627, 2.0))); }))}; call(t38476, t38475, t38477, uint32_t(2)); }); });
}
// function 62055
Value w2321(const Call& c) { (void)c;   Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_22018 = c[0]; 
return listed({({ Value t39474 = element(q2_22018, 0.0); f2365(t39474, element(q2_22018, 2.0), carX_19966, s2_19958, f3_19956, dz_19948); }), Value((({ Value t39475 = element(q2_22018, 1.0); f2366(t39475, element(q2_22018, 2.0), yh_19968, H0_19965, f3_19956, dz_19948); }) + 0.6))});
}
// slew 62077
Value f2324(Value dir_22026, Value side7_22027, Value v__22028, Value x_22029, double y_22030, Value long4_22031, Box* c2_19935, Box* eye4_19964) { Globals& G = *now_; if (missing(long4_22031)) long4_22031 = Value(4.5); 
double a2_22032 = ({ Value t39481 = ({ const Value t39480[] = {Value((num(side7_22027) / Jmax(9.0, std::fabs(num(v__22028))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_256, undefined, t39480, uint32_t(3)); }); (num(t39481) * Jmin(1.0, (5.0 / num(long4_22031)))); });
if ((std::fabs(a2_22032) < 0.01)) {
return undefined;
}
(void)({ const Value t39482 = c2_19935->v; ({ const Value t39483[] = {x_22029, Value(y_22030)}; invoke(t39482, NM(207), SITE(25204), t39483, uint32_t(2)); }); });
(void)({ const Value t39484 = c2_19935->v; ({ const Value t39485[] = {Value((((((-num(dir_22026)) * a2_22032) * num(eye4_19964->v)) / 30.0) * 1.2))}; invoke(t39484, NM(654), SITE(25205), t39485, uint32_t(1)); }); });
(void)({ const Value t39486 = c2_19935->v; ({ const Value t39487[] = {Value(std::cos(a2_22032)), Value(1.0)}; invoke(t39486, NM(182), SITE(25206), t39487, uint32_t(2)); }); });
(void)({ const Value t39488 = c2_19935->v; ({ const Value t39489[] = {Value((-num(x_22029))), Value((-y_22030))}; invoke(t39488, NM(207), SITE(25207), t39489, uint32_t(2)); }); });
return undefined;
}
// tone 62168
Value w2337(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22065 = num(c.fn->held_()[0]); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_22061 = c.fn->held_()[2]; Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_22060 = c.fn->held_()[4]; Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19938 = c.fn->held_()[7]; Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_22097 = c[0]; 
return ({ const Value t39688[] = {f2330(h5_22097, kin5_22065, tone3_20035, z_22061, L3_19992, o_22060, ground5_20028, airy2_20033, st4_19938, here3_19963)}; call(G.css2_1915, undefined, t39688, uint32_t(1)); });
}
// big4 58372
Value f2387(Value v2_22397, Value m3_22398, Value real3_22399, Value st4_19938, Box* f3_19956) { 
return ({ const Value t40354 = ({ const Value t40353 = get(st4_19938, NM(1382), SITE(25715)); !truthy(t40353) ? t40353 : real3_22399; }); truthy(t40354) ? t40354 : Value(Jmax(1.0, (num(v2_22397) / num((truthy(get(st4_19938, NM(1382), SITE(25716))) ? Value(((900.0 * num(m3_22398)) / num(f3_19956->v))) : m3_22398))))); });
}
Value w2387(const Call& c) { (void)c; const Value st4_19938 = c.fn->held_()[0]; Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2387(c[0], c[1], c[2], st4_19938, f3_19956)); }
// draw 58895
Value w2428(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_20016 = c.fn->held_()[0]; const Value st4_19938 = c.fn->held_()[1]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19936 = c.fn->held_()[10]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19937 = c.fn->held_()[12]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t40609[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), rill_20016, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still3_544, undefined, t40609, uint32_t(4)); });
}
// function 62786
Value w2494(const Call& c) { (void)c;     Value p_22957 = c[0]; Value q2_22958 = c[1]; 
return Value(({ Value t41153 = get(p_22957, NM(78), SITE(26313)); (num(t41153) - num(get(q2_22958, NM(78), SITE(26314)))); }));
}
// r 64501
Value w2530(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23126 = c.fn->held_()[0]; const Value q2_23128 = c.fn->held_()[1];  Value n3_23131 = c[0]; 
return ({ const Value t41505[] = {get(get(K_23126, NM(157), SITE(26551)), NM(144), SITE(26552)), add(Value(1750.0), n3_23131), ({ const Value t41506 = get(q2_23128, NM(271), SITE(26553)); truthy(t41506) ? t41506 : Value(0.0); })}; call(G.hash_260, undefined, t41505, uint32_t(3)); });
}
// function 68148
Value w2649(const Call& c) { Globals& G = *now_; (void)c;   const double C6_23950 = num(c.fn->held_()[0]); const Value k_23944 = c.fn->held_()[1]; const Value W9_23942 = c.fn->held_()[2]; const Value H6_23943 = c.fn->held_()[3]; const Value tops2_23952 = c.fn->held_()[4];  Value K2_23992 = c[0]; Value P17_23993 = c[1]; 
return f2647(K2_23992, P17_23993, ({ const Value t43200[] = {K2_23992, Value(C6_23950)}; call(G.hue2_2270, undefined, t43200, uint32_t(2)); }), k_23944, W9_23942, H6_23943, tops2_23952);
}
// function 68177
Value w2654(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24002 = c.fn->held_()[0];  Value t_24012 = c[0]; 
return ({ const Value t43253[] = {K_24002, t_24012}; call(G.greats_2277, undefined, t43253, uint32_t(2)); });
}
// function 68282
Value w2670(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_24079 = c.fn->held_()[0]; const Value d_24080 = c.fn->held_()[1];  Value P16_24081 = c[0]; Value r_24082 = c[1]; Value i_24083 = c[2]; Value X_24084 = c[3]; Value Q6_24085 = c[4]; Value K2_24086 = c[5]; Value on13_24087 = c[6]; 
Value k_24088 = ({ const Value t43386[] = {K2_24086, i_24083}; call(G.kindOf4_2288, undefined, t43386, uint32_t(2)); }); Value C6_24089 = ({ Value t43388 = G.NEON2_2181; element(t43388, ({ Value t43387 = G.COLS2_2214; element(t43387, Jmod((Jmod(num(i_24083), 6.0) + 6.0), 6.0)); })); }); Value D10_24090 = ({ Value t43390 = G.NEON2_2181; element(t43390, ({ Value t43389 = G.COLS2_2214; element(t43389, Jmod((Jmod(((num(i_24083) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_24091 = ({ const Value t43391[] = {K2_24086}; call(G.near5_2182, undefined, t43391, uint32_t(1)); });
if (less(k_24088, Value(0.24), 0)) {
{
double w_24092 = 21.0; double h4_24093 = 5.2; Value q2_24094 = ({ Value t43393 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t43393, double(i32((num(({ const Value t43392[] = {Value(1.0)}; call(r_24082, undefined, t43392, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t43394 = P16_24081; ({ const Value t43395[] = {Value(0.0), Value(0.0), Value(w_24092), Value(h4_24093), q2_24094}; invoke(t43394, NM(84), SITE(27717), t43395, uint32_t(5)); }); });
{ double e_24095 = 0.0;
for (; (e_24095 < 3.0); (e_24095 = (e_24095 + 1.0))) {
{
double a2_24096 = (0.5 + (e_24095 * 7.0)); Value n3_24097 = ({ Value t43398 = G.SMALL3_2283; element(t43398, Jmod((Jmod(({ double t43397 = (num(i_24083) * 3.0); (t43397 + e_24095); }), 10.0) + 10.0), 10.0)); }); Value cc_24098 = ({ Value t43400 = G.NEON2_2181; element(t43400, ({ Value t43399 = G.COLS2_2214; element(t43399, Jmod((Jmod(num(add(i_24083, Value(e_24095))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t43401 = P16_24081; ({ const Value t43402[] = {Value(a2_24096), Value(0.5), Value(5.9), Value(2.4), ({ const Value t43403 = K2_24086; ({ const Value t43404[] = {({ const Value t43405 = K2_24086; ({ const Value t43406[] = {({ const Value t43407 = L3_24079; ({ const Value t43408[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t43407, NM(302), SITE(27718), t43408, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t43409 = L3_24079; ({ const Value t43410[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43409, NM(81), SITE(27719), t43410, uint32_t(4)); }); }))))}; invoke(t43405, NM(269), SITE(27720), t43406, uint32_t(3)); }); })}; invoke(t43403, NM(268), SITE(27721), t43404, uint32_t(1)); }); })}; invoke(t43401, NM(84), SITE(27722), t43402, uint32_t(5)); }); });
(void)({ const Value t43411[] = {K2_24086, P16_24081, Value(a2_24096), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(41), {n3_24097, Value(({ double t43412 = (num(i_24083) * 3.0); (t43412 + e_24095); })), ({ const Value t43413 = L3_24079; ({ const Value t43414[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43413, NM(81), SITE(27723), t43414, uint32_t(4)); }); })})}; call(G.goods_6503, undefined, t43411, uint32_t(7)); });
(void)({ const Value t43415 = P16_24081; ({ const Value t43416[] = {listed({listed({listed({Value((a2_24096 + 2.0)), Value(0.5)}), listed({Value((a2_24096 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_24096 + 4.0)), Value(0.5)}), listed({Value((a2_24096 + 4.0)), Value(2.9)})})}), get(P16_24081, NM(274), SITE(27724)), Value(0.8)}; invoke(t43415, NM(281), SITE(27725), t43416, uint32_t(3)); }); });
(void)({ const Value t43417 = P16_24081; ({ const Value t43418[] = {Value((a2_24096 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t43417, NM(84), SITE(27726), t43418, uint32_t(5)); }); });
(void)({ const Value t43419[] = {K2_24086, Q6_24085, n3_24097, Value((a2_24096 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_24097, SITE(27727)))))), cc_24098, ((e_24095 == 1.0) ? on13_24087 : Value(1.0))}; call(G.neonText_2187, undefined, t43419, uint32_t(8)); });
}
} }
(void)({ const Value t43420 = P16_24081; ({ const Value t43421[] = {Value((-0.2)), Value(h4_24093), Value((w_24092 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t43420, NM(84), SITE(27728), t43421, uint32_t(5)); }); });
}
} else {
if (less(k_24088, Value(0.42), 0)) {
{
double h4_24099 = (11.0 + (3.0 * num(({ const Value t43422[] = {Value(2.0)}; call(r_24082, undefined, t43422, uint32_t(1)); })))); double w_24100 = 7.4; Value q2_24101 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t43423 = P16_24081; ({ const Value t43424[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_24099 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43423, NM(84), SITE(27729), t43424, uint32_t(5)); }); });
(void)({ const Value t43425 = P16_24081; ({ const Value t43426[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_24099 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43425, NM(84), SITE(27730), t43426, uint32_t(5)); }); });
(void)({ const Value t43427 = P16_24081; ({ const Value t43428[] = {Value((10.0 - (w_24100 / 2.0))), Value((h4_24099 - 6.4)), Value(w_24100), Value(6.4), q2_24101}; invoke(t43427, NM(84), SITE(27731), t43428, uint32_t(5)); }); });
Value n3_24102 = ({ const Value t43429[] = {i_24083}; call(G.signName_2286, undefined, t43429, uint32_t(1)); });
(void)({ const Value t43430[] = {K2_24086, Q6_24085, n3_24102, Value(10.0), Value((h4_24099 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_24102, SITE(27732)))))), C6_24089, on13_24087}; call(G.neonText_2187, undefined, t43430, uint32_t(8)); });
(void)({ const Value t43431 = P16_24081; ({ const Value t43432[] = {Value(((10.0 - (w_24100 / 2.0)) + 0.4)), Value((h4_24099 - 5.9)), Value((w_24100 - 0.8)), Value(3.0), ({ const Value t43433 = K2_24086; ({ const Value t43434[] = {({ const Value t43435 = K2_24086; ({ const Value t43436[] = {({ const Value t43437 = L3_24079; ({ const Value t43438[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t43437, NM(302), SITE(27733), t43438, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_24080)))}; invoke(t43435, NM(269), SITE(27734), t43436, uint32_t(3)); }); })}; invoke(t43433, NM(268), SITE(27735), t43434, uint32_t(1)); }); })}; invoke(t43431, NM(84), SITE(27736), t43432, uint32_t(5)); }); });
(void)({ const Value t43439 = P16_24081; ({ const Value t43440[] = {({ Value t43442 = listed({TX(2019), TX(2020), TX(2021), TX(2022)}); element(t43442, double(i32((num(({ const Value t43441[] = {Value(3.0)}; call(r_24082, undefined, t43441, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_24099 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t43439, NM(39), SITE(27737), t43440, uint32_t(5)); }); });
(void)({ const Value t43443 = P16_24081; ({ const Value t43444[] = {({ Value t43446 = listed({TX(2023), TX(2024), TX(2025), TX(2026)}); element(t43446, double(i32((num(({ const Value t43445[] = {Value(4.0)}; call(r_24082, undefined, t43445, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_24099 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t43443, NM(39), SITE(27738), t43444, uint32_t(5)); }); });
(void)({ const Value t43447[] = {K2_24086, Q6_24085, listed({listed({listed({Value((10.0 - (w_24100 / 2.0))), Value((h4_24099 - 6.4))}), listed({Value((10.0 - (w_24100 / 2.0))), Value(h4_24099)}), listed({Value((10.0 + (w_24100 / 2.0))), Value(h4_24099)}), listed({Value((10.0 + (w_24100 / 2.0))), Value((h4_24099 - 6.4))}), listed({Value((10.0 - (w_24100 / 2.0))), Value((h4_24099 - 6.4))})})}), D10_24090, Value(1.6)}; call(G.tube3_2186, undefined, t43447, uint32_t(5)); });
(void)({ const Value t43448[] = {K2_24086, P16_24081, Value(function(w2671, "", 2, {Value(w_24100), Value(h4_24099)}, 2))}; call(G.alive_1969, undefined, t43448, uint32_t(3)); });
(void)({ const Value t43449 = P16_24081; ({ const Value t43450[] = {Value(2.0), Value(0.0), Value(1.4), TX(115), Value(double(i32(num(i_24083)) & i32(3.0)))}; invoke(t43449, NM(296), SITE(27739), t43450, uint32_t(5)); }); });
(void)({ const Value t43451[] = {P16_24081, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_24083)) & i32(15.0)))}; call(G.palm2_2062, undefined, t43451, uint32_t(5)); });
(void)({ const Value t43452[] = {P16_24081, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_24083, Value(5.0)))) & i32(15.0)))}; call(G.palm2_2062, undefined, t43452, uint32_t(5)); });
}
} else {
if (less(k_24088, Value(0.56), 0)) {
{
(void)({ const Value t43453 = P16_24081; ({ const Value t43454[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43453, NM(84), SITE(27740), t43454, uint32_t(5)); }); });
(void)({ const Value t43455 = P16_24081; ({ const Value t43456[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t43457 = P16_24081; ({ const Value t43458[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t43457, NM(284), SITE(27741), t43458, uint32_t(1)); }); })}; invoke(t43455, NM(280), SITE(27742), t43456, uint32_t(2)); }); });
(void)({ const Value t43459 = P16_24081; ({ const Value t43460[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43459, NM(280), SITE(27743), t43460, uint32_t(2)); }); });
(void)({ const Value t43461 = P16_24081; ({ const Value t43462[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43461, NM(84), SITE(27744), t43462, uint32_t(5)); }); });
(void)({ const Value t43463 = P16_24081; ({ const Value t43464[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t43465 = P16_24081; ({ const Value t43466[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t43465, NM(284), SITE(27745), t43466, uint32_t(1)); }); })}; invoke(t43463, NM(280), SITE(27746), t43464, uint32_t(2)); }); });
(void)({ const Value t43467 = P16_24081; ({ const Value t43468[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t43467, NM(280), SITE(27747), t43468, uint32_t(2)); }); });
(void)({ const Value t43469 = P16_24081; ({ const Value t43470[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_24083)) & i32(255.0))), made(SHAPE(455), {Value(1.0)})}; invoke(t43469, NM(289), SITE(27748), t43470, uint32_t(10)); }); });
(void)({ const Value t43471 = P16_24081; ({ const Value t43472[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_24083)) & i32(255.0))), made(SHAPE(455), {Value(1.0)})}; invoke(t43471, NM(289), SITE(27749), t43472, uint32_t(10)); }); });
Value h4_24106 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t43473[] = {K2_24086, Q6_24085, listed({h4_24106}), get(G.NEON2_2181, NM(960), SITE(27750)), Value(1.7)}; call(G.tube3_2186, undefined, t43473, uint32_t(5)); });
(void)({ const Value t43474 = P16_24081; ({ const Value t43475[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43474, NM(84), SITE(27751), t43475, uint32_t(5)); }); });
(void)({ const Value t43476 = P16_24081; ({ const Value t43477[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t43476, NM(84), SITE(27752), t43477, uint32_t(5)); }); });
(void)({ const Value t43478[] = {K2_24086, Q6_24085, TX(2027), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_2181, NM(960), SITE(27753)), on13_24087}; call(G.neonText_2187, undefined, t43478, uint32_t(8)); });
(void)({ const Value t43479 = P16_24081; ({ const Value t43480[] = {Value(15.0), Value(0.0), Value(1.1), TX(115), Value(1.0)}; invoke(t43479, NM(296), SITE(27754), t43480, uint32_t(5)); }); });
}
} else {
if (less(k_24088, Value(0.7), 0)) {
{
double n3_24107 = 5.0; double h4_24108 = (2.9 * n3_24107);
{ double e_24109 = 0.0;
for (; (e_24109 < n3_24107); (e_24109 = (e_24109 + 1.0))) {
{
(void)({ const Value t43482 = P16_24081; ({ const Value t43483[] = {Value(1.0), Value((e_24109 * 2.9)), Value(21.0), Value(2.9), ({ const Value t43484 = K2_24086; ({ const Value t43485[] = {({ const Value t43486 = K2_24086; ({ const Value t43487[] = {({ const Value t43488 = L3_24079; ({ const Value t43489[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t43488, NM(302), SITE(27755), t43489, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t43490 = L3_24079; ({ const Value t43491[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t43490, NM(81), SITE(27756), t43491, uint32_t(4)); }); }))))}; invoke(t43486, NM(269), SITE(27757), t43487, uint32_t(3)); }); })}; invoke(t43484, NM(268), SITE(27758), t43485, uint32_t(1)); }); })}; invoke(t43482, NM(84), SITE(27759), t43483, uint32_t(5)); }); });
(void)({ const Value t43492 = P16_24081; ({ const Value t43493[] = {Value(0.8), Value(((e_24109 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t43492, NM(84), SITE(27760), t43493, uint32_t(5)); }); });
if (truthy(e_24109)) {
{
{ double q2_24110 = 0.0;
for (; (q2_24110 < 6.0); (q2_24110 = (q2_24110 + 1.0))) {
if (less(({ const Value t43495[] = {i_24083, Value(e_24109), Value(q2_24110)}; call(G.hash_260, undefined, t43495, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t43496 = P16_24081; ({ const Value t43497[] = {listed({listed({Value((2.0 + (q2_24110 * 3.5))), Value(((e_24109 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_24110 * 3.5))), Value(((e_24109 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_24110 * 3.5))), Value(((e_24109 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_24110 * 3.5))), Value(((e_24109 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_24110 * 3.5))), Value(((e_24109 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_24110 * 3.5))), Value(((e_24109 * 2.9) + 0.1))})}), ({ Value t43499 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t43499, double(i32((num(({ const Value t43498[] = {i_24083, Value(e_24109), Value((q2_24110 + 9.0))}; call(G.hash_260, undefined, t43498, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t43496, NM(280), SITE(27761), t43497, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t43500 = P16_24081; ({ const Value t43501[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t43500, NM(84), SITE(27762), t43501, uint32_t(5)); }); });
(void)({ const Value t43502 = P16_24081; ({ const Value t43503[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_24108 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t43502, NM(84), SITE(27763), t43503, uint32_t(5)); }); });
(void)({ const Value t43504 = P16_24081; ({ const Value t43505[] = {Value(22.2), Value((h4_24108 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t43504, NM(84), SITE(27764), t43505, uint32_t(5)); }); });
(void)({ const Value t43506 = P16_24081; ({ const Value t43507[] = {TX(396), Value(23.0), Value((h4_24108 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t43506, NM(39), SITE(27765), t43507, uint32_t(5)); }); });
}
} else {
if (less(k_24088, Value(0.82), 0)) {
{
(void)({ const Value t43508 = P16_24081; ({ const Value t43509[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t43508, NM(84), SITE(27766), t43509, uint32_t(5)); }); });
(void)({ const Value t43510 = P16_24081; ({ const Value t43511[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t43512 = K2_24086; ({ const Value t43513[] = {({ const Value t43514 = K2_24086; ({ const Value t43515[] = {get(L3_24079, NM(308), SITE(27767)), ({ const Value t43516 = L3_24079; ({ const Value t43517[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t43516, NM(302), SITE(27768), t43517, uint32_t(1)); }); }), Value(0.6)}; invoke(t43514, NM(269), SITE(27769), t43515, uint32_t(3)); }); })}; invoke(t43512, NM(268), SITE(27770), t43513, uint32_t(1)); }); })}; invoke(t43510, NM(280), SITE(27771), t43511, uint32_t(2)); }); });
(void)({ const Value t43518[] = {K2_24086, P16_24081, Value(function(w2673, "", 2, {i_24083, L3_24079, d_24080}, 2))}; call(G.alive_1969, undefined, t43518, uint32_t(3)); });
(void)({ const Value t43519[] = {P16_24081, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_24083)) & i32(15.0)))}; call(G.palm2_2062, undefined, t43519, uint32_t(5)); });
(void)({ const Value t43520[] = {P16_24081, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_24083, Value(3.0)))) & i32(15.0)))}; call(G.palm2_2062, undefined, t43520, uint32_t(5)); });
}
} else {
if (less(k_24088, Value(0.92), 0)) {
{
(void)({ const Value t43521 = P16_24081; ({ const Value t43522[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t43521, NM(84), SITE(27772), t43522, uint32_t(5)); }); });
{ double f3_24123 = 0.0;
for (; (f3_24123 < 2.0); (f3_24123 = (f3_24123 + 1.0))) {
{ double e_24124 = 0.0;
for (; (e_24124 < 5.0); (e_24124 = (e_24124 + 1.0))) {
{
(void)({ const Value t43525 = P16_24081; ({ const Value t43526[] = {Value((0.8 + (e_24124 * 3.9))), Value(((f3_24123 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t43527 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t43527, double(i32(num(i_24083)) & i32(1.0))); })}; invoke(t43525, NM(84), SITE(27773), t43526, uint32_t(5)); }); });
(void)({ const Value t43528 = P16_24081; ({ const Value t43529[] = {Value((2.2 + (e_24124 * 3.9))), Value(((f3_24123 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t43531 = ({ double t43530 = (double(i32(num(i_24083)) & i32(127.0)) * 9.0); (t43530 + (f3_24123 * 5.0)); }); (t43531 + e_24124); }))}; invoke(t43528, NM(289), SITE(27774), t43529, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t43532 = P16_24081; ({ const Value t43533[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t43532, NM(84), SITE(27775), t43533, uint32_t(5)); }); });
(void)({ const Value t43534 = P16_24081; ({ const Value t43535[] = {({ const Value t43536 = global(NM(181), SITE(27776)); ({ const Value t43537[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w2675, "", 2, {}, 2))}; invoke(t43536, NM(139), SITE(27777), t43537, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t43534, NM(281), SITE(27778), t43535, uint32_t(3)); }); });
(void)({ const Value t43538 = P16_24081; ({ const Value t43539[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t43538, NM(84), SITE(27779), t43539, uint32_t(5)); }); });
(void)({ const Value t43540 = P16_24081; ({ const Value t43541[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t43540, NM(84), SITE(27780), t43541, uint32_t(5)); }); });
(void)({ const Value t43542 = P16_24081; ({ const Value t43543[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t43542, NM(84), SITE(27781), t43543, uint32_t(5)); }); });
(void)({ const Value t43544[] = {K2_24086, Q6_24085, TX(1982), Value(21.4), Value(8.6), Value(1.0), C6_24089, on13_24087}; call(G.neonText_2187, undefined, t43544, uint32_t(8)); });
(void)({ const Value t43545[] = {K2_24086, Q6_24085, (less(({ const Value t43546[] = {Value(5.0)}; call(r_24082, undefined, t43546, uint32_t(1)); }), Value(0.5), 0) ? TX(2028) : TX(2029)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_2181, NM(24), SITE(27782))}; call(G.neonText_2187, undefined, t43545, uint32_t(7)); });
}
} else {
{
(void)({ const Value t43547 = P16_24081; ({ const Value t43548[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t43547, NM(84), SITE(27783), t43548, uint32_t(5)); }); });
{ double e_24127 = 0.0;
for (; (e_24127 < 5.0); (e_24127 = (e_24127 + 1.0))) {
(void)({ const Value t43550 = P16_24081; ({ const Value t43551[] = {Value((2.0 + (e_24127 * 4.4))), Value(0.2), Value(1.3), TX(115), Value(e_24127)}; invoke(t43550, NM(296), SITE(27784), t43551, uint32_t(5)); }); });
} }
(void)({ const Value t43552[] = {P16_24081, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_24083)) & i32(15.0)))}; call(G.palm2_2062, undefined, t43552, uint32_t(5)); });
(void)({ const Value t43553[] = {P16_24081, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_24083, Value(2.0)))) & i32(15.0)))}; call(G.palm2_2062, undefined, t43553, uint32_t(5)); });
(void)({ const Value t43554[] = {P16_24081, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_24083, Value(7.0)))) & i32(15.0)))}; call(G.palm2_2062, undefined, t43554, uint32_t(5)); });
(void)({ const Value t43555 = P16_24081; ({ const Value t43556[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t43555, NM(84), SITE(27785), t43556, uint32_t(5)); }); });
(void)({ const Value t43557[] = {K2_24086, P16_24081, Value(function(w2676, "", 2, {i_24083}, 2))}; call(G.alive_1969, undefined, t43557, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// path4 75468
Value f2795(Value c2_24866, Value top3_24880, Value y12_24883) { 
(void)({ const Value t45338 = c2_24866; invoke(t45338, NM(186), SITE(28879), nullptr, uint32_t(0)); });
(void)({ const Value t45339 = c2_24866; ({ const Value t45340[] = {element(element(top3_24880, 0.0), 0.0), y12_24883}; invoke(t45339, NM(193), SITE(28880), t45340, uint32_t(2)); }); });
for (Walk t45341(top3_24880); t45341.next();) { const Value t45342 = listOf(t45341.now()); Value x_24900 = element(t45342, 0.0); Value y_24901 = element(t45342, 1.0);
(void)({ const Value t45343 = c2_24866; ({ const Value t45344[] = {x_24900, y_24901}; invoke(t45343, NM(192), SITE(28881), t45344, uint32_t(2)); }); });
}
(void)({ const Value t45345 = c2_24866; ({ const Value t45346[] = {element(({ const Value t45347 = top3_24880; ({ const Value t45348[] = {Value((-1.0))}; invoke(t45347, NM(54), SITE(28882), t45348, uint32_t(1)); }); }), 0.0), y12_24883}; invoke(t45345, NM(192), SITE(28883), t45346, uint32_t(2)); }); });
(void)({ const Value t45349 = c2_24866; invoke(t45349, NM(191), SITE(28884), nullptr, uint32_t(0)); });
return undefined;
}
// function 75926
Value w2818(const Call& c) { (void)c;   const double out10_25114 = num(c.fn->held_()[0]); const Value K_25101 = c.fn->held_()[1];  Value f3_25128 = c[0]; 
if ((out10_25114 < 0.02)) {
return undefined;
}
const Value t45781 = K_25101; needObject(t45781); Value c2_25129 = get(t45781, NM(167), SITE(29166)); Value a2_25130 = get(c2_25129, NM(30), SITE(29167));
(void)({ const double t45782 = (num(a2_25130) * out10_25114); set(c2_25129, NM(30), Value(t45782), SITE(29168)); t45782; });
(void)call(f3_25128, undefined, nullptr, uint32_t(0));
(void)({ const Value t45783 = a2_25130; set(c2_25129, NM(30), t45783, SITE(29169)); t45783; });
return undefined;
}
// function 81464
Value w3031(const Call& c) { (void)c;   const Value K_26907 = c.fn->held_()[0];  Value q2_26910 = c[0]; 
return Value(((equal(get(q2_26910, NM(57), SITE(31264)), TX(79)) && ({ double t49565 = (num(get(q2_26910, NM(78), SITE(31265))) - 700.0); less(Value(t49565), get(K_26907, NM(78), SITE(31266)), 0); })) && ({ Value t49566 = add(get(q2_26910, NM(76), SITE(31267)), Value(700.0)); less(t49566, get(K_26907, NM(78), SITE(31268)), 1); })));
}
// visit3 91035
Value f3156(Value s2_28141, Value v_28142, Value len2_28143, bool own9_28144, Value o_28145, Box* A3_28098, Value n3_28107, Value q2_28104, Box* S37_28105, Value held6_28110, Value eager_28108, Value mine5_28109, Value under14_28112, Value asks_28111) { Globals& G = *now_; 
double h4_28146 = (num(len2_28143) / 2.0); double u2_28147 = std::fabs(num(v_28142)); Value far7_28148 = (own9_28144 ? ({ const Value t52519[] = {Value(u2_28147), Value(({ Value t52521 = get(A3_28098->v, NM(134), SITE(32976)); (num(t52521) * Jsign(num(({ const Value t52520 = v_28142; truthy(t52520) ? t52520 : Value(1.0); })))); }))}; call(G.reach5_2955, undefined, t52519, uint32_t(2)); }) : Value((((u2_28147 * 2.3) + ((u2_28147 * u2_28147) / 16.0)) + 17.0)));
{ double k_28149 = 0.0;
for (; less(Value(k_28149), n3_28107, 0); (k_28149 = (k_28149 + 1.0))) {
{
double d_28150 = (num(({ Value t52523 = get(q2_28104, NM(1624), SITE(32977)); element(t52523, k_28149); })) - num(s2_28141)); bool slow5_28151 = (u2_28147 < 0.7); Value dirs_28152 = (own9_28144 ? (slow5_28151 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_28142)))})) : listed({get(o_28145, NM(152), SITE(32978))}));
if ((std::fabs(d_28150) < (h4_28146 + ((own9_28144 || (((d_28150 * num(get(o_28145, NM(152), SITE(32979)))) < 0.0) && less(({ Value t52524 = get(S37_28105->v, NM(150), SITE(32980)); element(t52524, k_28149); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t52525 = 1.0; put(held6_28110, Value(k_28149), Value(t52525)); t52525; });
(void)({ const double t52526 = 0.0; put(eager_28108, Value(k_28149), Value(t52526)); t52526; });
if (own9_28144) {
(void)({ const double t52527 = 1.0; put(mine5_28109, Value(k_28149), Value(t52527)); t52527; });
} else {
(void)({ const Value t52528 = element(under14_28112, k_28149); ({ const Value t52529[] = {o_28145}; invoke(t52528, NM(246), SITE(32981), t52529, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t52530(dirs_28152); t52530.next();) { Value g_28154 = t52530.now();
{
double x_28155 = ((d_28150 * num(g_28154)) - h4_28146);
if (((x_28155 > 0.0) && less(Value(x_28155), (slow5_28151 ? Value((own9_28144 ? 9.0 : 22.0)) : far7_28148), 0))) {
{
double t_28156 = (own9_28144 ? (x_28155 / Jmax((u2_28147 + (Jmax(0.0, num(get(A3_28098->v, NM(134), SITE(32982)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_28147 * u2_28147) + (5.0 * x_28155))) - u2_28147) / 2.5));
if (own9_28144) {
{
(void)({ const double t52531 = 1.0; put(mine5_28109, Value(k_28149), Value(t52531)); t52531; });
(void)({ double t52533 = k_28149; ({ const double t52532 = Jmin(num(element(eager_28108, k_28149)), t_28156); put(eager_28108, Value(t52533), Value(t52532)); t52532; }); });
}
} else {
(void)({ const Value t52534 = asks_28111; ({ const Value t52535[] = {listed({Value(t_28156), Value(k_28149), o_28145})}; invoke(t52534, NM(2), SITE(32983), t52535, uint32_t(1)); }); });
}
}
}
}
}
double past_28153 = (std::fabs(d_28150) - h4_28146);
if (((own9_28144 && less(({ Value t52536 = get(S37_28105->v, NM(150), SITE(32984)); element(t52536, k_28149); }), Value(0.5), 1)) && ((past_28153 < 2.6) || ((u2_28147 < 2.0) && (past_28153 < 5.0))))) {
{
(void)({ const double t52537 = 1.0; put(mine5_28109, Value(k_28149), Value(t52537)); t52537; });
(void)({ double t52539 = k_28149; ({ const double t52538 = Jmin(num(element(eager_28108, k_28149)), 2.0); put(eager_28108, Value(t52539), Value(t52538)); t52538; }); });
}
}
}
} }
return undefined;
}
// walkers2 93023
Value f3226(Value K_28653, Value Q6_28654, double z_28655, double v_28656, double G17_28657, double share9_28658, double key7_28659, Value o_28660) { Globals& G = *now_; if (missing(o_28660)) o_28660 = Value(object()); 
if (truthy(get(K_28653, NM(1634), SITE(33633)))) {
return undefined;
}
const Value t53432 = K_28653; needObject(t53432); Value time_28661 = get(t53432, NM(161), SITE(33634)); const Value t53434 = listOf(({ const Value t53433[] = {K_28653, Value(z_28655), Value(3.0)}; call(G.span3_3038, undefined, t53433, uint32_t(3)); })); Value x02_28662 = element(t53434, 0.0); Value x12_28663 = element(t53434, 1.0); double off3_28664 = (v_28656 * num(time_28661)); double dir_28665 = Jsign(v_28656);
{ Box* i_28666 = box(Value((std::floor(((num(x02_28662) - off3_28664) / G17_28657)) - 1.0)));
for (bool t53435 = false;; t53435 = true) { if (t53435) { i_28666 = box(i_28666->v); (i_28666->v = Value((num(i_28666->v) + 1.0)));
 } if (!({ Value t53436 = i_28666->v; less(t53436, Value((std::ceil(((num(x12_28663) - off3_28664) / G17_28657)) + 1.0)), 2); })) break;
{
Value r_28667 = Value(function(w3227, "r", 1, {Q6_28654, Value(key7_28659), Value(reinterpret_cast<uint64_t>(i_28666), 0)}, 2));
if (less(f3227(Value(0.0), Q6_28654, key7_28659, i_28666), Value(share9_28658), 1)) {
continue;
}
double X_28668 = ((num(({ Value t53437 = i_28666->v; add(t53437, Value((0.8 * num(f3227(Value(1.0), Q6_28654, key7_28659, i_28666))))); })) * G17_28657) + off3_28664); double end_28669 = ({ double t53442 = (X_28668 - num(({ const Value t53438 = Q6_28654; ({ const Value t53439[] = {Value(z_28655)}; invoke(t53438, NM(134), SITE(33635), t53439, uint32_t(1)); }); }))); Jmin(t53442, (num(({ const Value t53440 = Q6_28654; ({ const Value t53441[] = {Value(z_28655)}; invoke(t53440, NM(135), SITE(33636), t53441, uint32_t(1)); }); })) - X_28668)); }); Value a2_28670 = ({ const Value t53443[] = {Value(end_28669), Value(8.0), Value(18.0)}; call(G.ease_259, undefined, t53443, uint32_t(3)); });
if (less(a2_28670, Value(0.0), 2)) {
continue;
}
double id_28671 = std::floor((num(f3227(Value(2.0), Q6_28654, key7_28659, i_28666)) * 1000000.0)); Value L3_28672 = (truthy(get(o_28660, NM(130), SITE(33638))) ? ({ const Value t53444 = o_28660; ({ const Value t53445[] = {Value(id_28671), r_28667}; invoke(t53444, NM(130), SITE(33637), t53445, uint32_t(2)); }); }) : f3217(Value(id_28671))); double w_28673 = ({ double t53448 = ((({ double t53446 = (num(time_28661) * std::fabs(v_28656)); (t53446 + (40.0 * num(f3227(Value(3.0), Q6_28654, key7_28659, i_28666)))); }) / 0.72) * M_PI); (t53448 / num(({ const Value t53447 = get(L3_28672, NM(87), SITE(33639)); truthy(t53447) ? t53447 : Value(1.0); }))); }); Value was_28674 = get(get(K_28653, NM(167), SITE(33640)), NM(30), SITE(33641));
(void)({ Value t53450 = get(K_28653, NM(167), SITE(33642)); ({ const double t53449 = (num(was_28674) * num(a2_28670)); set(t53450, NM(30), Value(t53449), SITE(33643)); t53449; }); });
if (({ Value t53452 = f3227(Value(4.0), Q6_28654, key7_28659, i_28666); less(t53452, ({ const Value t53451 = get(o_28660, NM(1643), SITE(33644)); !t53451.none() ? t53451 : Value(0.3); }), 0); })) {
{
Value M7_28676 = (truthy(get(o_28660, NM(130), SITE(33646))) ? ({ const Value t53453 = o_28660; ({ const Value t53454[] = {Value((id_28671 + 7.0)), r_28667}; invoke(t53453, NM(130), SITE(33645), t53454, uint32_t(2)); }); }) : f3217(Value((id_28671 + 7.0))));
(void)({ double t53456 = (X_28668 - (dir_28665 * (0.8 + (0.3 * num(f3227(Value(5.0), Q6_28654, key7_28659, i_28666)))))); f3220(K_28653, Value(t53456), Value((z_28655 + 0.35)), ({ Obj* t53455 = object(4); copyInto(t53455, M7_28676); t53455->put(NM(149), Value(((w_28673 / 0.97) + 1.0))); t53455->put(NM(152), Value(dir_28665)); t53455->put(NM(50), Value(id_28671)); Value{t53455}; }), MISSING); });
}
}
(void)f3220(K_28653, Value(X_28668), Value(z_28655), ({ Obj* t53457 = object(5); copyInto(t53457, L3_28672); t53457->put(NM(149), Value(w_28673)); t53457->put(NM(152), Value(dir_28665)); t53457->put(NM(50), Value(id_28671)); t53457->put(NM(367), get(o_28660, NM(367), SITE(33647))); Value{t53457}; }), MISSING);
if (({ Value t53459 = f3227(Value(6.0), Q6_28654, key7_28659, i_28666); less(t53459, ({ const Value t53458 = get(o_28660, NM(1644), SITE(33648)); !t53458.none() ? t53458 : Value(0.12); }), 0); })) {
(void)f3222(K_28653, (X_28668 + (dir_28665 * 1.3)), (z_28655 - 0.1), dir_28665, w_28673, f3227(Value(7.0), Q6_28654, key7_28659, i_28666));
}
(void)({ const Value t53460 = was_28674; set(get(K_28653, NM(167), SITE(33649)), NM(30), t53460, SITE(33650)); t53460; });
}
} }
return undefined;
}
// function 93274
Value w3249(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28713 = c.fn->held_()[0]; const Value Q6_28714 = c.fn->held_()[1]; const Value U2_28728 = c.fn->held_()[2]; const Value it_28808 = c.fn->held_()[3]; const double C6_28806 = num(c.fn->held_()[4]); const double z_28803 = num(c.fn->held_()[5]); const Value r_28800 = c.fn->held_()[6]; const Value i_28799 = c.fn->held_()[7];   
return f3177(K_28713, Q6_28714, U2_28728, it_28808, C6_28806, z_28803, r_28800, i_28799, G.KIOSK_3062);
}
// rails 93391
Value f3277(Value K_28880, Value Q6_28881, double z_28882, Value U2_28883) { 
if (truthy(get(K_28880, NM(1634), SITE(33939)))) {
{
(void)({ const Value t53973 = K_28880; ({ const Value t53974[] = {TX(2090), made(SHAPE(502), {Value(z_28882)})}; invoke(t53973, NM(1634), SITE(33940), t53974, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_28882), Value(function(w3278, "", 0, {K_28880, Value(z_28882), Q6_28881, U2_28883}, 2))})});
}
// rock3 93635
Value f3307(double z_29069, double u_29070, Value K_29032, Value Q6_29033, Value mixc17_29037, Value fog_29049, Value day17_29044) { 
return ({ Value t54554 = ({ const Value t54552[] = {f3302(u_29070, mixc17_29037, day17_29044), fog_29049, Value((u_29070 * 0.4))}; call(mixc17_29037, undefined, t54552, uint32_t(3)); }); f3207(K_29032, Q6_29033, Value(z_29069), t54554, ({ const Value t54553[] = {f3303(u_29070, mixc17_29037, day17_29044), fog_29049, Value((u_29070 * 0.3))}; call(mixc17_29037, undefined, t54553, uint32_t(3)); })); });
}
// function 94397
Value w3389(const Call& c) { Globals& G = *now_; (void)c;     Value x_29592 = c[0]; Value e_29593 = c[1]; 
return ({ const Value t55751[] = {Value(std::tan(({ Value t55753 = ({ const Value t55752[] = {e_29593, Value(0.0), Value(60.0)}; call(G.clamp4_256, undefined, t55752, uint32_t(3)); }); (num(t55753) * G.RAD8_3084); })))}; call(G.space_3088, undefined, t55751, uint32_t(1)); });
}
// area5 99655
Value f3673(Value l_31834, Value col_31835, Value c2_31801) { 
(void)({ const Value t60767 = c2_31801; invoke(t60767, NM(186), SITE(37816), nullptr, uint32_t(0)); });
(void)({ const Value t60768 = l_31834; ({ const Value t60769[] = {Value(function(w3674, "", 2, {c2_31801}, 2))}; invoke(t60768, NM(21), SITE(37817), t60769, uint32_t(1)); }); });
(void)({ const Value t60770 = c2_31801; invoke(t60770, NM(191), SITE(37818), nullptr, uint32_t(0)); });
(void)({ const Value t60771 = col_31835; set(c2_31801, NM(27), t60771, SITE(37819)); t60771; });
(void)({ const Value t60772 = c2_31801; invoke(t60772, NM(188), SITE(37820), nullptr, uint32_t(0)); });
return undefined;
}
// function 99863
Value w3694(const Call& c) { (void)c;   const double x_31931 = num(c.fn->held_()[0]); const double pw_31941 = num(c.fn->held_()[1]); const double y_31942 = num(c.fn->held_()[2]);  Value d_31943 = c[0]; 
return listed({listed({Value((x_31931 + ((num(d_31943) * pw_31941) * 0.46))), Value(0.6)}), listed({Value((x_31931 + ((num(d_31943) * pw_31941) * 0.46))), Value(y_31942)})});
}
// strip5 105458
Value f3913(Value a2_33788, Value b2_33789, Box* last4_33751, Value now4_33765, Value L3_33725, Value m3_33780) { 
for (Walk t64880(listed({listed({last4_33751->v, a2_33788}), listed({last4_33751->v, b2_33789}), listed({now4_33765, b2_33789}), listed({last4_33751->v, a2_33788}), listed({now4_33765, b2_33789}), listed({now4_33765, a2_33788})})); t64880.next();) { const Value t64881 = listOf(t64880.now()); Value t_33790 = element(t64881, 0.0); Value k_33791 = element(t64881, 1.0);
(void)f3912(t_33790, k_33791, L3_33725, m3_33780);
}
return undefined;
}
// function 105739
Value w3958(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34005 = c.fn->held_()[0];  Value e_34042 = c[0]; 
return ({ const Value t65501[] = {sc_34005, get(e_34042, NM(1133), SITE(40490))}; call(G.R__3573, undefined, t65501, uint32_t(2)); });
}
// function 105773
Value w3967(const Call& c) { (void)c;   Box* I2_34044 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* far7_34047 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_34005 = c.fn->held_()[2];  Value e_34073 = c[0]; 
return f3960(e_34073, (({ Value t65530 = get(get(e_34073, NM(1133), SITE(40532)), NM(208), SITE(40533)); equal(t65530, I2_34044->v); }) ? far7_34047->v : get(e_34073, NM(1133), SITE(40531))), sc_34005);
}
// function 109833
Value w4157(const Call& c) { (void)c;   const Value L3_35361 = c.fn->held_()[0]; const Value out10_35360 = c.fn->held_()[1];  Value i_35469 = c[0]; Value X_35470 = c[1]; Value h4_35471 = c[2]; 
if (less(({ const Value t67725[] = {Value(0.0)}; call(h4_35471, undefined, t67725, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_35472 = ({ Value t67727 = add(L3_35361, Value(1.0)); add(t67727, Value((8.0 * num(({ const Value t67726[] = {Value(1.0)}; call(h4_35471, undefined, t67726, uint32_t(1)); }))))); }); Value p_35473 = Value(array());
{ double k_35474 = 0.0;
for (; (k_35474 < 5.0); (k_35474 = (k_35474 + 1.0))) {
(void)({ const Value t67729 = p_35473; ({ const Value t67730[] = {listed({add(X_35470, Value(({ double t67732 = k_35474; (t67732 * (0.7 + (1.1 * num(({ const Value t67731[] = {Value(2.0)}; call(h4_35471, undefined, t67731, uint32_t(1)); }))))); }))), add(o_35472, Value(((num(({ const Value t67733[] = {Value(3.0), Value(k_35474)}; call(h4_35471, undefined, t67733, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t67729, NM(2), SITE(41723), t67730, uint32_t(1)); }); });
} }
(void)({ const Value t67734 = out10_35360; ({ const Value t67735[] = {made(SHAPE(614), {p_35473, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t67734, NM(2), SITE(41724), t67735, uint32_t(1)); }); });
if (less(({ const Value t67736[] = {Value(4.0)}; call(h4_35471, undefined, t67736, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t67737 = out10_35360; ({ const Value t67738[] = {made(SHAPE(614), {listed({element(p_35473, 2.0), listed({add(element(element(p_35473, 2.0), 0.0), Value(0.5)), ({ Value t67740 = element(element(p_35473, 2.0), 1.0); add(t67740, Value((1.2 * (less(({ const Value t67739[] = {Value(5.0)}; call(h4_35471, undefined, t67739, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_35473, 2.0), 0.0), Value(1.2)), ({ Value t67742 = element(element(p_35473, 2.0), 1.0); add(t67742, Value((1.9 * (less(({ const Value t67741[] = {Value(5.0)}; call(h4_35471, undefined, t67741, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t67737, NM(2), SITE(41725), t67738, uint32_t(1)); }); });
}
}
}
return undefined;
}
// strips 110055
Value w4181(const Call& c) { (void)c;      
return Value(array());
}
// function 110672
Value w4250(const Call& c) { (void)c;   const Value top3_36283 = c.fn->held_()[0]; const Value o0_36280 = c.fn->held_()[1];  Value s2_36294 = c[0]; Value o_36295 = c[1]; 
return f4249(o_36295, top3_36283, o0_36280);
}
// U2 112833
Value f4310(Value x_36557, Value y_36558, Value card4_36538, double W9_36547, double T5_36548) { 
return listed({Value(((num(x_36557) - num(get(card4_36538, NM(260), SITE(43278)))) / W9_36547)), Value(((num(get(card4_36538, NM(263), SITE(43279))) - num(y_36558)) / T5_36548))});
}
Value w4310(const Call& c) { (void)c; const Value card4_36538 = c.fn->held_()[0]; const double W9_36547 = num(c.fn->held_()[1]); const double T5_36548 = num(c.fn->held_()[2]); return Value(f4310(c[0], c[1], card4_36538, W9_36547, T5_36548)); }
// sheet 113578
Value w4447(const Call& c) { (void)c;   const Value at15_37318 = c.fn->held_()[0]; const Value f3_37315 = c.fn->held_()[1]; const Value lots_37320 = c.fn->held_()[2]; const Value out10_37309 = c.fn->held_()[3]; const Value off3_37311 = c.fn->held_()[4]; const Value cols3_37316 = c.fn->held_()[5]; const Value sc_37307 = c.fn->held_()[6]; const Value mid5_37310 = c.fn->held_()[7]; const double sg_37312 = num(c.fn->held_()[8]); const Value walk6_37314 = c.fn->held_()[9];  Value x_37351 = c[0]; Value b_37352 = c[1]; Value low9_37353 = c[2]; 
Value q2_37354 = f4442(x_37351, b_37352, off3_37311, cols3_37316, sc_37307, mid5_37310, sg_37312, out10_37309);
Value y_37355 = Value(0.0);
if (truthy(low9_37353)) {
(void)(y_37355 = f4443(x_37351, b_37352, walk6_37314, sc_37307, off3_37311, mid5_37310, sg_37312, cols3_37316, out10_37309));
} else {
{
Value s2_37356 = null;
for (Walk t70775(get(f3_37315, NM(210), SITE(44067))); t70775.next();) { Value e_37357 = t70775.now();
if (((less(x_37351, Value((num(get(e_37357, NM(260), SITE(44068))) - 1.0)), 1) && less(x_37351, add(get(e_37357, NM(261), SITE(44069)), Value(1.0)), 0)) && !truthy(({ const Value t70777 = s2_37356; !truthy(t70777) ? t70777 : Value(({ Value t70776 = get(s2_37356, NM(263), SITE(44070)); less(t70776, get(e_37357, NM(263), SITE(44071)), 1); })); })))) {
(void)(s2_37356 = e_37357);
}
}
(void)(y_37355 = ({ const Value t70784 = ({ const Value t70783 = s2_37356; !truthy(t70783) ? t70783 : ({ Value t70779; t70779 = ({ const Value t70782 = ({ const Value t70780 = lots_37320; ({ const Value t70781[] = {get(s2_37356, NM(1795), SITE(44072))}; invoke(t70780, NM(203), SITE(44073), t70781, uint32_t(1)); }); }); if (t70782.none()) goto L70778; element(t70782, 3.0); }); L70778: t70779; }); }); truthy(t70784) ? t70784 : f4443(x_37351, b_37352, walk6_37314, sc_37307, off3_37311, mid5_37310, sg_37312, cols3_37316, out10_37309); }));
}
}
return listed({element(q2_37354, 0.0), Value(({ Value t70785 = y_37355; (num(t70785) - num(get(out10_37309, NM(8), SITE(44074)))); })), element(q2_37354, 1.0)});
}
// T5 113632
double f4458(Value y_37429, Value c2_37416) { 
return ({ double t70898 = (num(get(c2_37416, NM(263), SITE(44207))) - num(y_37429)); (t70898 / ({ Value t70897 = get(c2_37416, NM(263), SITE(44208)); (num(t70897) - num(get(c2_37416, NM(262), SITE(44209)))); })); });
}
// function 115611
Value w4652(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_38633 = c.fn->held_()[0];  Value v_38647 = c[0]; Value e_38648 = c[1]; 
return ({ const Value t73141[] = {v_38647, element(far7_38633, e_38648), Value(0.7)}; call(G.mix3_257, undefined, t73141, uint32_t(3)); });
}
// at15 118695
Value f4691(Value z_38873, double d_38874, Value y02_38868, Value y12_38869, Value trim__38803, Value two8_38788, Value body__38802, Value D10_38797, Value A3_38781, Value high4_38780, Value S37_38779) { 
Value o_38876 = f4692(0.6, y02_38868, y12_38869, z_38873, d_38874, trim__38803, two8_38788, body__38802, D10_38797, A3_38781, high4_38780, S37_38779);
return f4686((({ Value t73485 = lengthOf(({ const Value t73483 = o_38876; ({ const Value t73484[] = {Value(function(w4694, "", 1, {}, 2))}; invoke(t73483, NM(53), SITE(45771), t73484, uint32_t(1)); }); }), SITE(45772)); less(t73485, Value((num(lengthOf(o_38876, SITE(45773))) * 0.3)), 1); }) ? o_38876 : f4692(0.16, y02_38868, y12_38869, z_38873, d_38874, trim__38803, two8_38788, body__38802, D10_38797, A3_38781, high4_38780, S37_38779)), 2.0);
}
// dim15 118855
Value f4717(Value c2_39031, double k_39032) { Globals& G = *now_; 
return ({ const Value t73562[] = {({ const Value t73564 = ({ const Value t73563[] = {c2_39031}; call(G.hex6_4036, undefined, t73563, uint32_t(1)); }); ({ const Value t73565[] = {Value(function(w4718, "", 1, {Value(k_39032)}, 2))}; invoke(t73564, NM(16), SITE(45862), t73565, uint32_t(1)); }); })}; call(G.css5_4035, undefined, t73562, uint32_t(1)); });
}
// function 119851
Value w4909(const Call& c) { (void)c;   const Value r_40094 = c.fn->held_()[0];  Value p_40113 = c[0]; 
return ({ Arr* t75244 = array(2); spread(t75244, p_40113); t75244->push(r_40094); Value{t75244}; });
}
// stride2 144036
Value f5063(Value p_41190, Value amp_41191, Value run9_41192, Value o_41193) { Globals& G = *now_; 
double L3_41194 = ((truthy(run9_41192) ? G.RUNLONG_4689 : G.LONG8_4688) * num(amp_41191));
(void)({ const Value t77737 = (truthy(run9_41192) ? Value((0.855 - (0.03 * std::cos(({ double t77734 = ((num(p_41190) - 0.14) * 2.0); (t77734 * G.TAU62_4661); }))))) : ({ const Value t77735[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t77736 = ((num(p_41190) - 0.3) * 2.0); (t77736 * G.TAU62_4661); }))))), Value(Jmin(1.0, num(amp_41191)))}; call(G.mix13_4667, undefined, t77735, uint32_t(3)); })); put(o_41193, Value(0.0), t77737); t77737; });
{ double s2_41195 = 0.0;
for (; (s2_41195 < 2.0); (s2_41195 = (s2_41195 + 1.0))) {
{
Value c2_41196 = add(p_41190, Value((s2_41195 * 0.5))); double b_41197 = (3.0 + (s2_41195 * 3.0));
(void)f5061(c2_41196, Value(L3_41194), amp_41191, run9_41192);
(void)({ const Value t77739 = element(G._f_4700, 0.0); put(o_41193, Value(b_41197), t77739); t77739; });
(void)({ const Value t77740 = element(G._f_4700, 1.0); put(o_41193, Value((b_41197 + 1.0)), t77740); t77740; });
(void)({ const Value t77741 = element(G._f_4700, 2.0); put(o_41193, Value((b_41197 + 2.0)), t77741); t77741; });
double w_41198 = std::cos(({ Value t77742 = add(c2_41196, Value(0.53)); (num(t77742) * G.TAU62_4661); })); double ua_41199 = ({ double t77743 = (truthy(run9_41192) ? (5.0 + (34.0 * w_41198)) : ((-4.0) + ((17.0 * w_41198) * num(amp_41191)))); (t77743 * G.D6_4662); }); double el2_41200 = ({ double t77744 = (truthy(run9_41192) ? (88.0 + (14.0 * w_41198)) : (20.0 + ((11.0 * w_41198) * num(amp_41191)))); (t77744 * G.D6_4662); }); double h4_41201 = (9.0 + (s2_41195 * 2.0));
(void)({ const double t77746 = ({ double t77745 = (G.UA_4682 * std::sin(ua_41199)); (t77745 + (G.FA_4683 * std::sin((ua_41199 + el2_41200)))); }); put(o_41193, Value(h4_41201), Value(t77746)); t77746; });
(void)({ const double t77748 = ({ double t77747 = ((-G.UA_4682) * std::cos(ua_41199)); (t77747 - (G.FA_4683 * std::cos((ua_41199 + el2_41200)))); }); put(o_41193, Value((h4_41201 + 1.0)), Value(t77748)); t77748; });
}
} }
(void)({ const double t77750 = ({ double t77749 = (truthy(run9_41192) ? 12.0 : 2.5); (t77749 * G.D6_4662); }); put(o_41193, Value(1.0), Value(t77750)); t77750; });
(void)({ const double t77751 = 0.0; put(o_41193, Value(2.0), Value(t77751)); t77751; });
return undefined;
}
Value w5063(const Call& c) { (void)c;  return Value(f5063(c[0], c[1], c[2], c[3])); }
// lines3 148345
Value w5094(const Call& c) { Globals& G = *now_; (void)c;     Value lists_41470 = restArgs(c, 0); 
for (Walk t78344(({ const Value t78345 = lists_41470; invoke(t78345, NM(577), SITE(48524), nullptr, uint32_t(0)); })); t78344.next();) { Value c2_41471 = t78344.now();
for (Walk t78346(listed({get(c2_41471, NM(504), SITE(48525)), get(c2_41471, NM(1208), SITE(48526))})); t78346.next();) { Value v_41472 = t78346.now();
if (truthy(v_41472)) {
(void)({ const Value t78355 = ({ const Value t78354 = ({ Value t78347 = G.LINES5_4771; element(t78347, get(c2_41471, NM(148), SITE(48527))); }); truthy(t78354) ? t78354 : ({ Value t78349; t78349 = ({ const Value t78352 = ({ const Value t78350 = get(v_41472, NM(1911), SITE(48528)); if (t78350.none()) goto L78348; ({ const Value t78351[] = {regex(TX(2728), "g"), TX(2729)}; invoke(t78350, NM(1575), SITE(48529), t78351, uint32_t(2)); }); }); ({ const Value t78353[] = {regex(TX(2730), "g"), TX(2731)}; invoke(t78352, NM(1575), SITE(48530), t78353, uint32_t(2)); }); }); L78348: t78349; }); }); set(v_41472, NM(1911), t78355, SITE(48531)); t78355; });
}
}
}
return undefined;
}
// luck 158693
Value f5185(Value n3_41963, Box* die2_41831, Value s2_41957, Value now4_41958) { 
return ({ const Value t79296[] = {({ const Value t79297 = get(s2_41957, NM(144), SITE(49337)); truthy(t79297) ? t79297 : Value(1.0); }), now4_41958, n3_41963}; call(die2_41831->v, undefined, t79296, uint32_t(3)); });
}
// ok 158645
Value w5269(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_41826 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_42192 = c[0]; 
return ({ const Value t79922 = f5271(s2_42192, own9_41826, stamp3_41825); !truthy(t79922) ? t79922 : Value(({ Value t79921 = get(s2_42192, NM(1968), SITE(49930)); less(t79921, get(({ Value t79920 = G.DOOMED_123; element(t79920, get(get(get(s2_42192, NM(2008), SITE(49931)), NM(2011), SITE(49932)), NM(87), SITE(49933))); }), NM(513), SITE(49934)), 3); })); });
}
// function 162909
Value w5547(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43130 = c.fn->held_()[0]; const Value q2_43152 = c.fn->held_()[1];  Value r_43164 = c[0]; 
return ({ const Value t83454[] = {s2_43130, q2_43152, made(SHAPE(526), {r_43164})}; call(G.isThere_5297, undefined, t83454, uint32_t(3)); });
}
// function 163808
Value w5594(const Call& c) { (void)c;     Value p2_43335 = c[0]; 
return ({ const Value t83884 = p2_43335; ({ const Value t83885[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3861), Value(0.0)}; invoke(t83884, NM(165), SITE(53647), t83885, uint32_t(6)); }); });
}
// function 164045
Value w5648(const Call& c) { (void)c;     Value p2_43489 = c[0]; 
(void)({ const Value t84206 = p2_43489; ({ const Value t84207[] = {TX(3955), TX(3956)}; invoke(t84206, NM(253), SITE(53837), t84207, uint32_t(2)); }); });
return undefined;
}
// still8 165174
Value f5720(Value x_43777, Value V5_43778, Value P16_43779, Value s2_43780) { Globals& G = *now_; 
const Value t84736 = V5_43778; needObject(t84736); Value k_43781 = get(t84736, NM(87), SITE(54197)); Value X_43782 = get(t84736, NM(122), SITE(54198)); Value g_43783 = get(t84736, NM(8), SITE(54199)); Value w_43784 = get(t84736, NM(4), SITE(54200)); Value h4_43785 = get(t84736, NM(209), SITE(54201)); Value B13_43786 = get(V5_43778, NM(127), SITE(54202)); Value p_43787 = ({ const Value t84737[] = {x_43777, k_43781}; construct(G.Pen2_1783, t84737, uint32_t(2)); }); Value R5_43788 = ({ const Value t84738[] = {Value(29.0)}; call(G.rng3_5435, undefined, t84738, uint32_t(1)); }); double top3_43789 = (num(B13_43786) - (G.HIGH6_5428 * num(k_43781))); double y02_43790 = Jmax(0.0, top3_43789);
Value G17_43791 = undefined;
{ double a2_43796 = ((-0.2) * num(k_43781));
for (; less(Value(a2_43796), w_43784, 0); ) {
{
double b_43797 = ((0.11 + (num(call(R5_43788, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_43781)); Value u_43798 = call(R5_43788, undefined, nullptr, uint32_t(0));
(void)({ const Value t84740 = glue({TX(2494), Value(double(i32((88.0 + (num(u_43798) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_43798) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_43798) * 13.0))) | i32(0.0))), TX(22)}); set(x_43777, NM(27), t84740, SITE(54203)); t84740; });
(void)({ const Value t84741 = x_43777; ({ const Value t84742[] = {Value(a2_43796), Value(y02_43790), Value(b_43797), Value((num(B13_43786) - y02_43790))}; invoke(t84741, NM(46), SITE(54204), t84742, uint32_t(4)); }); });
(void)({ const Value t84743 = TX(4038); set(x_43777, NM(27), t84743, SITE(54205)); t84743; });
(void)({ const Value t84744 = x_43777; ({ const Value t84745[] = {Value(({ double t84746 = (a2_43796 + b_43797); (t84746 - Jmax(1.0, (0.008 * num(k_43781)))); })), Value(y02_43790), Value(Jmax(1.0, (0.008 * num(k_43781)))), Value((num(B13_43786) - y02_43790))}; invoke(t84744, NM(46), SITE(54206), t84745, uint32_t(4)); }); });
{ double n3_43799 = 0.0;
for (; (n3_43799 < 3.0); (n3_43799 = (n3_43799 + 1.0))) {
{
double q3_43800 = (y02_43790 + ({ Value t84748 = call(R5_43788, undefined, nullptr, uint32_t(0)); (num(t84748) * (num(B13_43786) - y02_43790)); }));
(void)({ const Value t84749 = TX(4039); set(x_43777, NM(27), t84749, SITE(54207)); t84749; });
(void)({ const Value t84750 = x_43777; invoke(t84750, NM(186), SITE(54208), nullptr, uint32_t(0)); });
(void)({ const Value t84751 = x_43777; ({ const Value t84752[] = {Value(({ double t84753 = a2_43796; (t84753 + (b_43797 * (0.3 + (0.4 * num(call(R5_43788, undefined, nullptr, uint32_t(0))))))); })), Value(q3_43800), Value((0.012 * num(k_43781))), Value((0.02 * num(k_43781))), Value(0.0), Value(0.0), G.TAU71_5419}; invoke(t84751, NM(187), SITE(54209), t84752, uint32_t(7)); }); });
(void)({ const Value t84754 = x_43777; invoke(t84754, NM(188), SITE(54210), nullptr, uint32_t(0)); });
}
} }
(void)(a2_43796 = (a2_43796 + b_43797));
}
} }
(void)(G17_43791 = ({ const Value t84755 = x_43777; ({ const Value t84756[] = {Value(0.0), Value(y02_43790), Value(0.0), B13_43786}; invoke(t84755, NM(300), SITE(54211), t84756, uint32_t(4)); }); }));
(void)({ const Value t84757 = G17_43791; ({ const Value t84758[] = {Value(0.0), TX(4040)}; invoke(t84757, NM(45), SITE(54212), t84758, uint32_t(2)); }); });
(void)({ const Value t84759 = G17_43791; ({ const Value t84760[] = {Value(0.4), TX(4041)}; invoke(t84759, NM(45), SITE(54213), t84760, uint32_t(2)); }); });
(void)({ const Value t84761 = G17_43791; ({ const Value t84762[] = {Value(1.0), TX(4042)}; invoke(t84761, NM(45), SITE(54214), t84762, uint32_t(2)); }); });
(void)({ const Value t84763 = G17_43791; set(x_43777, NM(27), t84763, SITE(54215)); t84763; });
(void)({ const Value t84764 = x_43777; ({ const Value t84765[] = {Value(0.0), Value(y02_43790), w_43784, Value((num(B13_43786) - y02_43790))}; invoke(t84764, NM(46), SITE(54216), t84765, uint32_t(4)); }); });
(void)({ const Value t84766 = p_43787; ({ const Value t84767[] = {Value(0.0), B13_43786, Value(function(w5721, "", 1, {w_43784, k_43781}, 2))}; invoke(t84766, NM(54), SITE(54217), t84767, uint32_t(3)); }); });
if ((top3_43789 > 0.0)) {
{
(void)({ const Value t84768 = TX(4043); set(x_43777, NM(27), t84768, SITE(54218)); t84768; });
(void)({ const Value t84769 = x_43777; ({ const Value t84770[] = {Value(0.0), Value(0.0), w_43784, Value(top3_43789)}; invoke(t84769, NM(46), SITE(54219), t84770, uint32_t(4)); }); });
(void)({ const Value t84771 = p_43787; ({ const Value t84772[] = {Value(0.0), Value(top3_43789), Value(function(w5722, "", 1, {w_43784, k_43781, Value(top3_43789), X_43782, P16_43779}, 2))}; invoke(t84771, NM(54), SITE(54220), t84772, uint32_t(3)); }); });
if ((top3_43789 > (0.55 * num(k_43781)))) {
(void)({ const Value t84773 = p_43787; ({ const Value t84774[] = {({ const Value t84775[] = {Value((num(get(P16_43779, NM(167), SITE(54221))) - 1.9))}; call(X_43782, undefined, t84775, uint32_t(1)); }), Value((top3_43789 - (0.15 * num(k_43781)))), Value(function(w5723, "", 1, {}, 2))}; invoke(t84773, NM(54), SITE(54222), t84774, uint32_t(3)); }); });
}
}
}
(void)({ const Value t84776 = p_43787; ({ const Value t84777[] = {Value(0.0), Value(top3_43789), Value(function(w5724, "", 1, {w_43784, k_43781, X_43782, P16_43779}, 2))}; invoke(t84776, NM(54), SITE(54223), t84777, uint32_t(3)); }); });
(void)({ const Value t84778 = p_43787; ({ const Value t84779[] = {Value(0.0), Value((num(g_43783) - (G.BEAM2_5433 * num(k_43781)))), Value(function(w5725, "", 1, {w_43784, k_43781, X_43782, P16_43779}, 2))}; invoke(t84778, NM(54), SITE(54224), t84779, uint32_t(3)); }); });
(void)(G17_43791 = ({ const Value t84780 = x_43777; ({ const Value t84781[] = {Value(0.0), B13_43786, Value(0.0), g_43783}; invoke(t84780, NM(300), SITE(54225), t84781, uint32_t(4)); }); }));
(void)({ const Value t84782 = G17_43791; ({ const Value t84783[] = {Value(0.0), TX(4044)}; invoke(t84782, NM(45), SITE(54226), t84783, uint32_t(2)); }); });
(void)({ const Value t84784 = G17_43791; ({ const Value t84785[] = {Value(1.0), TX(4045)}; invoke(t84784, NM(45), SITE(54227), t84785, uint32_t(2)); }); });
(void)({ const Value t84786 = G17_43791; set(x_43777, NM(27), t84786, SITE(54228)); t84786; });
(void)({ const Value t84787 = x_43777; ({ const Value t84788[] = {Value(0.0), B13_43786, w_43784, Value((num(g_43783) - num(B13_43786)))}; invoke(t84787, NM(46), SITE(54229), t84788, uint32_t(4)); }); });
{ double r_43813 = 0.0;
for (; (r_43813 < 4.0); (r_43813 = (r_43813 + 1.0))) {
{ double a2_43814 = 0.0;
for (; less(Value(a2_43814), w_43784, 0); (void)(a2_43814 = ({ double t84790 = a2_43814; (t84790 + (0.16 * num(k_43781))); }))) {
{
(void)({ const Value t84792 = glue({TX(112), (less(call(R5_43788, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4046) : TX(4047)), TX(1), Value((0.08 + (num(call(R5_43788, undefined, nullptr, uint32_t(0))) * 0.12))), TX(22)}); set(x_43777, NM(27), t84792, SITE(54230)); t84792; });
(void)({ const Value t84793 = x_43777; ({ const Value t84794[] = {Value((({ double t84795 = a2_43814; (t84795 + (truthy(double(i32(r_43813) & i32(1.0))) ? (0.08 * num(k_43781)) : 0.0)); }) + 0.5)), add(add(B13_43786, Value((({ double t84796 = r_43813; (t84796 * (num(g_43783) - num(B13_43786))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_43781)) - 1.0)), Value((((num(g_43783) - num(B13_43786)) / 4.0) - 1.0))}; invoke(t84793, NM(46), SITE(54231), t84794, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t84797 = TX(4048); set(x_43777, NM(27), t84797, SITE(54232)); t84797; });
for (Walk t84798(listed({listed({add(get(P16_43779, NM(167), SITE(54233)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P16_43779, NM(167), SITE(54234))) - 0.9)), Value(0.18)})})); t84798.next();) { const Value t84799 = listOf(t84798.now()); Value a2_43815 = element(t84799, 0.0); Value r_43816 = element(t84799, 1.0);
{
(void)({ const Value t84800 = x_43777; invoke(t84800, NM(186), SITE(54235), nullptr, uint32_t(0)); });
(void)({ const Value t84801 = x_43777; ({ const Value t84802[] = {({ const Value t84803[] = {a2_43815}; call(X_43782, undefined, t84803, uint32_t(1)); }), Value((num(g_43783) - (0.17 * num(k_43781)))), Value((num(r_43816) * num(k_43781))), Value((0.05 * num(k_43781))), Value(0.0), Value(0.0), G.TAU71_5419}; invoke(t84801, NM(187), SITE(54236), t84802, uint32_t(7)); }); });
(void)({ const Value t84804 = x_43777; invoke(t84804, NM(188), SITE(54237), nullptr, uint32_t(0)); });
}
}
(void)(G17_43791 = ({ const Value t84805 = x_43777; ({ const Value t84806[] = {Value(0.0), g_43783, Value(0.0), h4_43785}; invoke(t84805, NM(300), SITE(54238), t84806, uint32_t(4)); }); }));
(void)({ const Value t84807 = G17_43791; ({ const Value t84808[] = {Value(0.0), TX(4049)}; invoke(t84807, NM(45), SITE(54239), t84808, uint32_t(2)); }); });
(void)({ const Value t84809 = G17_43791; ({ const Value t84810[] = {Value(1.0), TX(4050)}; invoke(t84809, NM(45), SITE(54240), t84810, uint32_t(2)); }); });
(void)({ const Value t84811 = G17_43791; set(x_43777, NM(27), t84811, SITE(54241)); t84811; });
(void)({ const Value t84812 = x_43777; ({ const Value t84813[] = {Value(0.0), g_43783, w_43784, Value((num(h4_43785) - num(g_43783)))}; invoke(t84812, NM(46), SITE(54242), t84813, uint32_t(4)); }); });
{ double n3_43817 = double(i32(((num(w_43784) * (num(h4_43785) - num(g_43783))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t84815 = n3_43817; n3_43817 = (t84815 - 1.0); t84815; })); ) {
{
(void)({ const Value t84817 = ({ Value t84816 = listed({TX(3945), TX(3946), TX(3947)}); element(t84816, Jmod(n3_43817, 3.0)); }); set(x_43777, NM(27), t84817, SITE(54243)); t84817; });
double r_43818 = (0.6 + (num(call(R5_43788, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t84818 = x_43777; ({ const Value t84819[] = {Value((num(call(R5_43788, undefined, nullptr, uint32_t(0))) * num(w_43784))), ({ Value t84821 = add(g_43783, Value((0.12 * num(k_43781)))); add(t84821, Value(({ Value t84820 = call(R5_43788, undefined, nullptr, uint32_t(0)); (num(t84820) * (num(h4_43785) - num(g_43783))); }))); }), Value((r_43818 * 1.7)), Value(r_43818)}; invoke(t84818, NM(46), SITE(54244), t84819, uint32_t(4)); }); });
}
} }
{ double a2_43819 = 0.0;
for (; less(Value(a2_43819), w_43784, 0); (void)(a2_43819 = ({ double t84822 = a2_43819; (t84822 + (0.085 * num(k_43781))); }))) {
{
Value u_43820 = call(R5_43788, undefined, nullptr, uint32_t(0));
(void)({ const Value t84824 = glue({TX(2494), Value(double(i32((104.0 + (num(u_43820) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_43820) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_43820) * 14.0))) | i32(0.0))), TX(22)}); set(x_43777, NM(27), t84824, SITE(54245)); t84824; });
(void)({ const Value t84825 = x_43777; ({ const Value t84826[] = {Value((a2_43819 + 0.5)), g_43783, Value(((0.085 * num(k_43781)) - 1.0)), Value((0.11 * num(k_43781)))}; invoke(t84825, NM(46), SITE(54246), t84826, uint32_t(4)); }); });
}
} }
(void)({ const Value t84827 = TX(4051); set(x_43777, NM(27), t84827, SITE(54247)); t84827; });
(void)({ const Value t84828 = x_43777; ({ const Value t84829[] = {Value(0.0), g_43783, w_43784, Value(1.0)}; invoke(t84828, NM(46), SITE(54248), t84829, uint32_t(4)); }); });

(void)({ Value t84830 = add(get(P16_43779, NM(165), SITE(54249)), Value(1.0)); f5726(t84830, 0.36, Value(function(w5728, "", 1, {}, 2)), 0.2, MISSING, p_43787, X_43782, g_43783, k_43781); });
(void)({ double t84831 = (num(get(P16_43779, NM(210), SITE(54250))) - 1.1); f5726(Value(t84831), 0.4, Value(function(w5730, "", 1, {}, 2)), 0.2, 1.2, p_43787, X_43782, g_43783, k_43781); });
(void)({ const Value t84832[] = {p_43787, V5_43778, P16_43779, s2_43780}; call(G.burrow_5458, undefined, t84832, uint32_t(4)); });

(void)f5732(TX(4026), Value(function(w5733, "", 1, {}, 2)), p_43787, X_43782, B13_43786, k_43781, P16_43779);
(void)f5732(TX(4027), Value(function(w5734, "", 1, {}, 2)), p_43787, X_43782, B13_43786, k_43781, P16_43779);
(void)f5732(TX(4028), Value(function(w5736, "", 1, {s2_43780}, 2)), p_43787, X_43782, B13_43786, k_43781, P16_43779);
(void)f5732(TX(4029), Value(function(w5737, "", 1, {}, 2)), p_43787, X_43782, B13_43786, k_43781, P16_43779);
(void)f5732(TX(4030), Value(function(w5739, "", 1, {s2_43780}, 2)), p_43787, X_43782, B13_43786, k_43781, P16_43779);
(void)f5732(TX(963), Value(function(w5740, "", 1, {}, 2)), p_43787, X_43782, B13_43786, k_43781, P16_43779);
(void)f5732(TX(4025), Value(function(w5742, "", 1, {}, 2)), p_43787, X_43782, B13_43786, k_43781, P16_43779);
(void)f5732(TX(4035), Value(function(w5745, "", 1, {}, 2)), p_43787, X_43782, B13_43786, k_43781, P16_43779);
Value q2_43795 = f5731(TX(4031), P16_43779);
(void)({ const Value t84833 = p_43787; ({ const Value t84834[] = {({ const Value t84835[] = {add(get(q2_43795, NM(7), SITE(54251)), Value(0.21))}; call(X_43782, undefined, t84835, uint32_t(1)); }), B13_43786, Value(function(w5748, "", 1, {}, 2))}; invoke(t84833, NM(54), SITE(54252), t84834, uint32_t(3)); }); });
(void)f5732(TX(4033), Value(function(w5749, "", 1, {s2_43780}, 2)), p_43787, X_43782, B13_43786, k_43781, P16_43779);
(void)f5732(TX(4034), Value(function(w5750, "", 1, {s2_43780}, 2)), p_43787, X_43782, B13_43786, k_43781, P16_43779);
(void)f5732(TX(4037), Value(function(w5751, "", 1, {}, 2)), p_43787, X_43782, B13_43786, k_43781, P16_43779);
(void)f5732(TX(4036), Value(function(w5752, "", 1, {s2_43780}, 2)), p_43787, X_43782, B13_43786, k_43781, P16_43779);
if (truthy(({ const Value t84836 = get(s2_43780, NM(310), SITE(54253)); !truthy(t84836) ? t84836 : f5731(TX(4033), P16_43779); }))) {
(void)({ const Value t84837 = p_43787; ({ const Value t84838[] = {({ const Value t84839[] = {add(get(f5731(TX(4033), P16_43779), NM(7), SITE(54254)), Value(1.06))}; call(X_43782, undefined, t84839, uint32_t(1)); }), Value((num(B13_43786) - (0.03 * num(k_43781)))), Value(function(w5753, "", 1, {}, 2))}; invoke(t84837, NM(54), SITE(54255), t84838, uint32_t(3)); }); });
}
if (!truthy(get(P16_43779, NM(805), SITE(54256)))) {
(void)({ const Value t84840[] = {p_43787, V5_43778, P16_43779, s2_43780}; call(G.parked_5459, undefined, t84840, uint32_t(4)); });
}
(void)({ const Value t84841[] = {p_43787, V5_43778, P16_43779, s2_43780}; call(G.cups_5457, undefined, t84841, uint32_t(4)); });
return undefined;
}
Value w5720(const Call& c) { (void)c;  return Value(f5720(c[0], c[1], c[2], c[3])); }
// x 168344
double f5984(Value t_44612) { Globals& G = *now_; 
return ((-9.0) * ({ double t87205 = (1.0 - (num(({ const Value t87203[] = {Value(Jmin(1.0, (num(t_44612) / 4.0)))}; call(G.ease17_5559, undefined, t87203, uint32_t(1)); })) * 0.2)); (t87205 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t87204[] = {Value((num(t_44612) / 4.0))}; call(G.clamp40_5558, undefined, t87204, uint32_t(1)); }))), 2.0)))); }));
}
// view 168391
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44643 = c.fn->held_()[0]; const double mid5_44647 = num(c.fn->held_()[1]);  Value t_44651 = c[0]; 
return (truthy(({ const Value t87250[] = {t_44651, Value(8.6), Value(10.6)}; call(G.on6_5563, undefined, t87250, uint32_t(3)); })) ? listed({add(get(G17_44643, NM(720), SITE(55548)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid5_44647), Value(1.1), ({ const Value t87248[] = {Value(1.2), Value(1.32), ({ const Value t87249[] = {t_44651, Value(4.0), Value(5.4)}; call(G.S19_5562, undefined, t87249, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87248, uint32_t(3)); })}));
}
// function 169004
Value w6153(const Call& c) { Globals& G = *now_; (void)c;   const Value what_45189 = c.fn->held_()[0]; const Value t_45196 = c.fn->held_()[1];  Value p2_45205 = c[0]; 
return (equal(what_45189, TX(2817)) ? ({ const Value t88270[] = {p2_45205, made(SHAPE(894), {Value(less(t_45196, Value(2.3), 1))})}; call(G.clutch_1805, undefined, t88270, uint32_t(2)); }) : (equal(what_45189, TX(2815)) ? ({ const Value t88271 = p2_45205; ({ const Value t88272[] = {Value(0.0), Value((-0.1)), Value(function(w6154, "", 1, {t_45196}, 2))}; invoke(t88271, NM(463), SITE(56203), t88272, uint32_t(3)); }); }) : ({ const Value t88273[] = {p2_45205, t_45196}; call(G.gears_1842, undefined, t88273, uint32_t(2)); })));
}
// function 169086
Value w6177(const Call& c) { (void)c;   const Value t_45288 = c.fn->held_()[0];  Value q2_45295 = c[0]; 
return Value((less(t_45288, q2_45295, 0) ? 0.0 : std::exp(((-(num(t_45288) - num(q2_45295))) * 14.0))));
}
// function 171804
Value w6279(const Call& c) { (void)c;   const Value q2_45746 = c.fn->held_()[0];  Value o2_45750 = c[0]; 
return Value(({ Value t89261 = get(o2_45750, NM(50), SITE(56890)); equal(t89261, get(q2_45746, NM(50), SITE(56891))); }));
}
// function 171808
Value w6280(const Call& c) { (void)c;   const Value l_45741 = c.fn->held_()[0];  Value c2_45751 = c[0]; 
return Value(({ Value t89262 = get(c2_45751, NM(50), SITE(56892)); equal(t89262, get(get(l_45741, NM(1075), SITE(56893)), NM(50), SITE(56894))); }));
}
// at 171897
Value w6307(const Call& c) { Globals& G = *now_; (void)c;   const double run9_45848 = num(c.fn->held_()[0]); const Value d_45843 = c.fn->held_()[1];  Value t_45849 = c[0]; 
return made(SHAPE(1069), {Value(1.0), Value(array()), made(SHAPE(1063), {(less(t_45849, Value(run9_45848), 0) ? ({ const Value t89360[] = {Value(({ Value t89361 = get(d_45843, NM(2132), SITE(56962)); (num(t89361) * Jmin(1.0, (num(t_45849) / run9_45848))); }))}; call(G.sec6_5740, undefined, t89360, uint32_t(1)); }) : (truthy(({ const Value t89363[] = {Value(Jmod((num(t_45849) - run9_45848), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_5733, undefined, t89363, uint32_t(3)); })) ? TX(2) : ({ const Value t89362[] = {get(d_45843, NM(2132), SITE(56963))}; call(G.sec6_5740, undefined, t89362, uint32_t(1)); }))), Value((less(t_45849, Value(run9_45848), 1) ? 1.0 : 0.0))})});
}
// function 180500
Value w6398(const Call& c) { (void)c;     Value n3_46224 = c[0]; 
return add(n3_46224, TX(2888));
}
// function 180502
Value w6399(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46225 = c[0]; 
return Value(({ Value t90436 = element(s2_46225, 1.0); less(t90436, add(get(get(get(G.S36_6058, NM(1075), SITE(57978)), NM(1474), SITE(57979)), NM(1765), SITE(57980)), Value(3.0)), 2); }));
}
// moved 183415
Value w6462(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t91934[] = {(truthy(get(G.pad2_6376, NM(81), SITE(59634))) ? call(G.first2_6368, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_6366, undefined, t91934, uint32_t(1)); });
}
// of 67
Value w6490(const Call& c) { (void)c; Value self = c.self;    Value kind3_46459 = c[0]; Value v_46460 = c[1]; 
const Value t91987 = listOf(element(get(self, NM(730), SITE(59696)), kind3_46459)); Value k_46461 = element(t91987, 0.0); Value t91988 = element(t91987, 2.0); if (t91988.undef()) t91988 = Value(0.0); Value p_46462 = t91988;
return add(Value((num(v_46460) * num(k_46461))), p_46462);
}
// function 1094
Value w6634(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double ch2_46953 = num(c.fn->held_()[0]); const double foot8_46957 = num(c.fn->held_()[1]); const Value t_46945 = c.fn->held_()[2]; const Value cw_46952 = c.fn->held_()[3]; const Value x_46946 = c.fn->held_()[4]; const Value row7_46951 = c.fn->held_()[5]; const Value h4_46949 = c.fn->held_()[6]; const double L3_46950 = num(c.fn->held_()[7]); const Value w_46948 = c.fn->held_()[8]; const double y02_46954 = num(c.fn->held_()[9]);  const Value t93236 = listOf(c[0]); Value k_46984 = element(t93236, 0.0); Value unit3_46985 = element(t93236, 2.0); Value dec_46986 = element(t93236, 3.0); Value top3_46987 = element(t93236, 4.0); Value warn_46988 = element(t93236, 5.0); Value alarm_46989 = element(t93236, 6.0); Value t93237 = element(t93236, 7.0); if (t93237.undef()) t93237 = Value(0.0); Value low9_46990 = t93237; Value t93238 = element(t93236, 8.0); if (t93238.undef()) t93238 = Value(1.0); Value mul_46991 = t93238; Value t93239 = element(t93236, 9.0); if (t93239.undef()) t93239 = Value(0.0); Value plus2_46992 = t93239; Value i_46993 = c[1]; 
const Value t93240 = listOf(f6627(i_46993, row7_46951, cw_46952, h4_46949, ch2_46953, L3_46950, w_46948, y02_46954)); Value px3_46994 = element(t93240, 0.0); Value py2_46995 = element(t93240, 1.0); double y_46996 = (num(add(py2_46995, Value(ch2_46953))) - foot8_46957); Value v_46997 = add(Value((num(({ const Value t93241 = element(t_46945, k_46984); !t93241.none() ? t93241 : Value(0.0); })) * num(mul_46991))), plus2_46992); double p_46999 = f6635(v_46997, low9_46990, top3_46987, cw_46952); double z_47000 = f6635((less(low9_46990, Value(0.0), 0) ? Value(0.0) : low9_46990), low9_46990, top3_46987, cw_46952); Value c2_47001 = ({ const Value t93242[] = {k_46984, v_46997, warn_46988, alarm_46989}; call(G.worry_111, undefined, t93242, uint32_t(4)); });
(void)({ const Value t93246 = (truthy(({ const Value t93244 = G.RUN_83; ({ const Value t93245[] = {k_46984}; invoke(t93244, NM(311), SITE(60890), t93245, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t93243[] = {c2_47001}; call(G.still_107, undefined, t93243, uint32_t(1)); })); set(x_46946, NM(30), t93246, SITE(60891)); t93246; });
(void)({ const Value t93247 = c2_47001; set(x_46946, NM(27), t93247, SITE(60892)); t93247; });
(void)({ const Value t93248 = x_46946; ({ const Value t93249[] = {add(px3_46994, Value(Jmin(p_46999, z_47000))), Value(y_46996), Value(std::fabs((p_46999 - z_47000))), Value(2.0)}; invoke(t93248, NM(46), SITE(60893), t93249, uint32_t(4)); }); });
(void)({ const Value t93250 = get(G.C_30, NM(39), SITE(60894)); set(x_46946, NM(27), t93250, SITE(60895)); t93250; });
(void)({ const Value t93251 = x_46946; ({ const Value t93252[] = {Value((num(add(px3_46994, Value(p_46999))) - 1.0)), Value((y_46996 - 2.0)), Value(2.0), Value(6.0)}; invoke(t93251, NM(46), SITE(60896), t93252, uint32_t(4)); }); });
(void)({ Value t93257 = ({ const Value t93253[] = {({ const Value t93254 = get(self, NM(918), SITE(60897)); ({ const Value t93255[] = {k_46984, v_46997, Value((num(top3_46987) - num(low9_46990))), dec_46986}; invoke(t93254, NM(54), SITE(60898), t93255, uint32_t(4)); }); }), dec_46986}; call(G.fix_32, undefined, t93253, uint32_t(2)); }); Value t93258 = add(px3_46994, Value(1.2)); Value t93259 = ({ const Value t93256[] = {element(get(self, NM(2550), SITE(60899)), i_46993), Value(600.0)}; call(G.F_31, undefined, t93256, uint32_t(2)); }); f4(x_46946, t93257, t93258, Value((y_46996 - 5.0)), t93259, (equal(c2_47001, get(G.C_30, NM(576), SITE(60901))) ? get(G.C_30, NM(39), SITE(60900)) : c2_47001), TX(13)); });
return undefined;
}
// plot3 1348
Value f6668(Value d_47175, Value ys2_47176, Value c2_47177, double lw_47178, Value dash_47179, Value b_47163, Value X_47157, Value Y_47170) { 
(void)({ const Value t93678 = b_47163; ({ const Value t93679[] = {dash_47179}; invoke(t93678, NM(712), SITE(61281), t93679, uint32_t(1)); }); });
(void)({ const Value t93680 = c2_47177; set(b_47163, NM(185), t93680, SITE(61282)); t93680; });
(void)({ const double t93681 = lw_47178; set(b_47163, NM(189), Value(t93681), SITE(61283)); t93681; });
(void)({ const Value t93682 = TX(109); set(b_47163, NM(183), t93682, SITE(61284)); t93682; });
(void)({ const Value t93683 = b_47163; invoke(t93683, NM(186), SITE(61285), nullptr, uint32_t(0)); });
(void)({ const Value t93684 = get(d_47175, NM(0), SITE(61286)); ({ const Value t93685[] = {Value(function(w6669, "", 2, {b_47163, X_47157, Y_47170, ys2_47176}, 2))}; invoke(t93684, NM(21), SITE(61287), t93685, uint32_t(1)); }); });
(void)({ const Value t93686 = b_47163; invoke(t93686, NM(190), SITE(61288), nullptr, uint32_t(0)); });
(void)({ const Value t93687 = b_47163; ({ const Value t93688[] = {Value(array())}; invoke(t93687, NM(712), SITE(61289), t93688, uint32_t(1)); }); });
return undefined;
}
// vmax 1455
Value f6682(Value D10_47272, Value TOP13_47250, Value bodyOf3_47240) { 
Value own9_47273 = ({ const Value t93785 = element(TOP13_47250, ({ const Value t93784[] = {get(get(D10_47272, NM(1075), SITE(61365)), NM(148), SITE(61366))}; call(bodyOf3_47240, undefined, t93784, uint32_t(1)); })); truthy(t93785) ? t93785 : Value(0.0); }); Value v_47274 = ({ const Value t93786 = get(get(D10_47272, NM(1075), SITE(61367)), NM(2383), SITE(61368)); truthy(t93786) ? t93786 : Value(200.0); });
return (truthy(({ const Value t93787 = own9_47273; !truthy(t93787) ? t93787 : Value(less(v_47274, Value((num(own9_47273) * 1.02)), 2)); })) ? own9_47273 : Value((std::ceil(((num(v_47274) * 1.12) / 20.0)) * 20.0)));
}
// function 2794
Value w6792(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_47228 = c.fn->held_()[0]; const Value clamp54_47230 = c.fn->held_()[1]; const Value p_48021 = c.fn->held_()[2]; const Value N8_48026 = c.fn->held_()[3];  const Value t95777 = listOf(c[0]); Value f3_48029 = element(t95777, 0.0); Value i_48030 = element(t95777, 1.0); Value d_48031 = element(t95777, 2.0); 
const Value t95778 = listOf(element(get(self, NM(1194), SITE(62529)), i_48030)); Value X_48032 = element(t95778, 0.0); Value y_48033 = element(t95778, 1.0); Value w_48034 = ({ const Value t95779[] = {Value((num(d_48031) * (130.0 - (80.0 * num(({ const Value t95780[] = {f3_48029, Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t95780, uint32_t(3)); }))))))}; call(clk2_47228, undefined, t95779, uint32_t(1)); });
(void)({ const Value t95781 = p_48021; ({ const Value t95782[] = {N8_48026, Value(2.0), add(X_48032, Value((std::cos(num(w_48034)) * 5.0))), add(y_48033, Value((std::sin(num(w_48034)) * 5.0))), add(X_48032, Value((std::cos(num(w_48034)) * 23.0))), add(y_48033, Value((std::sin(num(w_48034)) * 23.0)))}; invoke(t95781, NM(49), SITE(62530), t95782, uint32_t(6)); }); });
return undefined;
}
// function 5018
Value w6977(const Call& c) { (void)c;     Value q2_49137 = c[0]; Value i_49138 = c[1]; 
return Value((num(q2_49137) * (truthy(double(i32(num(i_49138)) & i32(1.0))) ? 0.965 : 0.975)));
}
// function 6880
Value w7150(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_49997 = c.fn->held_()[0]; const Value f3_49999 = c.fn->held_()[1];  Value q2_50000 = c[0]; Value i_50001 = c[1]; 
(void)({ const Value t100817 = (truthy(get(q2_50000, NM(165), SITE(65790))) ? listed({Value(({ double t100809 = ({ Value t100808 = get(q2_50000, NM(270), SITE(65773)); (num(t100808) - num(get(q2_50000, NM(7), SITE(65774)))); }); (t100809 / num(get(q2_50000, NM(87), SITE(65775)))); })), Value(({ double t100811 = ({ Value t100810 = get(q2_50000, NM(167), SITE(65776)); (num(t100810) - num(get(q2_50000, NM(8), SITE(65777)))); }); (t100811 / num(get(q2_50000, NM(87), SITE(65778)))); })), Value(({ Value t100812 = get(q2_50000, NM(165), SITE(65779)); (num(t100812) / num(get(q2_50000, NM(87), SITE(65780)))); }))}) : (truthy(get(self, NM(15), SITE(65789))) ? listed({get(get(self, NM(769), SITE(65781)), NM(7), SITE(65782)), get(get(self, NM(769), SITE(65783)), NM(8), SITE(65784)), Value(({ double t100816 = (num(get(get(self, NM(769), SITE(65785)), NM(165), SITE(65786))) * 1.17); (t100816 * num(({ const Value t100815 = ({ Value t100814 = G.CLEAN_172; element(t100814, ({ const Value t100813[] = {get(get(self, NM(1075), SITE(65787)), NM(148), SITE(65788))}; call(G.bodyOf_119, undefined, t100813, uint32_t(1)); })); }); truthy(t100815) ? t100815 : Value(1.0); }))); }))}) : null)); set(self, NM(581), t100817, SITE(65791)); t100817; });
(void)({ const Value t100818 = x_49997; invoke(t100818, NM(35), SITE(65792), nullptr, uint32_t(0)); });
if (truthy(get(q2_50000, NM(165), SITE(65793)))) {
{
(void)({ const Value t100819 = x_49997; invoke(t100819, NM(186), SITE(65794), nullptr, uint32_t(0)); });
(void)({ const Value t100820 = x_49997; ({ const Value t100821[] = {get(q2_50000, NM(270), SITE(65795)), get(q2_50000, NM(167), SITE(65796)), get(q2_50000, NM(165), SITE(65797)), Value(0.0), Value(G.TAU2_127)}; invoke(t100820, NM(202), SITE(65798), t100821, uint32_t(5)); }); });
(void)({ const Value t100822 = x_49997; invoke(t100822, NM(322), SITE(65799), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100823 = x_49997; ({ const Value t100824[] = {get(q2_50000, NM(7), SITE(65800)), get(q2_50000, NM(8), SITE(65801))}; invoke(t100823, NM(207), SITE(65802), t100824, uint32_t(2)); }); });
(void)({ const Value t100825 = x_49997; ({ const Value t100826[] = {get(q2_50000, NM(87), SITE(65803)), get(q2_50000, NM(87), SITE(65804))}; invoke(t100825, NM(182), SITE(65805), t100826, uint32_t(2)); }); });
(void)({ const Value t100827[] = {get(q2_50000, NM(87), SITE(65806)), i_50001}; call(f3_49999, undefined, t100827, uint32_t(2)); });
(void)({ const Value t100828 = x_49997; invoke(t100828, NM(40), SITE(65807), nullptr, uint32_t(0)); });
return undefined;
}
// function 7421
Value w7211(const Call& c) { (void)c;     Value c2_50322 = c[0]; 
return Value(equal(get(c2_50322, NM(87), SITE(66567)), TX(5213)));
}
// function 8108
Value w7290(const Call& c) { (void)c;   const Value a2_50621 = c.fn->held_()[0]; const Value b_50622 = c.fn->held_()[1]; const Value f3_50623 = c.fn->held_()[2];  Value c2_50624 = c[0]; Value i_50625 = c[1]; 
Value p_50626 = element(a2_50621, i_50625); Value q2_50627 = ({ Value t102213; t102213 = ({ const Value t102214 = b_50622; if (t102214.none()) goto L102212; element(t102214, i_50625); }); L102212: t102213; });
if (!truthy(p_50626)) {
return undefined;
}
Value l_50628 = (((!truthy(q2_50627) || ({ Value t102217 = lengthOf(q2_50627, SITE(67200)); !equal(t102217, lengthOf(p_50626, SITE(67201))); })) || less(f3_50623, Value(0.004), 2)) ? p_50626 : ({ const Value t102215 = p_50626; ({ const Value t102216[] = {Value(function(w7291, "", 2, {q2_50627, f3_50623}, 2))}; invoke(t102215, NM(16), SITE(67199), t102216, uint32_t(1)); }); }));
Box* n3_50629 = box(Value(0.0));
if (truthy(get(c2_50624, NM(1222), SITE(67202)))) {
(void)({ const Value t102220 = ({ const Value t102218 = get(c2_50624, NM(1222), SITE(67203)); ({ const Value t102219[] = {Value(function(w7292, "", 0, {l_50628, Value(reinterpret_cast<uint64_t>(n3_50629), 0)}, 2))}; invoke(t102218, NM(16), SITE(67204), t102219, uint32_t(1)); }); }); set(c2_50624, NM(1222), t102220, SITE(67205)); t102220; });
}
Value col_50630 = element(l_50628, ({ const double t102221 = num(n3_50629->v); n3_50629->v = Value((t102221 + 1.0)); t102221; })); Value win3_50631 = element(l_50628, ({ const double t102222 = num(n3_50629->v); n3_50629->v = Value((t102222 + 1.0)); t102222; }));
if (truthy(get(c2_50624, NM(200), SITE(67206)))) {
(void)({ const Value t102223 = col_50630; set(c2_50624, NM(200), t102223, SITE(67207)); t102223; });
}
if (truthy(({ Value t102225; t102225 = ({ const Value t102226 = get(c2_50624, NM(304), SITE(67208)); if (t102226.none()) goto L102224; get(t102226, NM(200), SITE(67209)); }); L102224: t102225; }))) {
(void)({ const Value t102227 = win3_50631; set(get(c2_50624, NM(304), SITE(67210)), NM(200), t102227, SITE(67211)); t102227; });
}
if (truthy(({ Value t102229; t102229 = ({ const Value t102230 = get(c2_50624, NM(2636), SITE(67212)); if (t102230.none()) goto L102228; get(t102230, NM(200), SITE(67213)); }); L102228: t102229; }))) {
(void)({ Value t102234 = get(c2_50624, NM(2636), SITE(67217)); ({ const Value t102233 = ({ const Value t102231 = get(get(c2_50624, NM(2636), SITE(67214)), NM(200), SITE(67215)); ({ const Value t102232[] = {Value(function(w7293, "", 0, {l_50628, Value(reinterpret_cast<uint64_t>(n3_50629), 0)}, 2))}; invoke(t102231, NM(16), SITE(67216), t102232, uint32_t(1)); }); }); set(t102234, NM(200), t102233, SITE(67218)); t102233; }); });
}
return undefined;
}
// function 10014
Value w7502(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_51637 = c.fn->held_()[0]; const Value b_51638 = c.fn->held_()[1];  Value i_51639 = c[0]; 
return Value((((equal(get(i_51639, NM(57), SITE(69092)), TX(41)) || equal(get(i_51639, NM(57), SITE(69093)), TX(42))) && ({ Value t104407 = get(i_51639, NM(78), SITE(69094)); less(t104407, Value((num(a2_51637) - G.APART_406)), 1); })) && ({ Value t104408 = get(i_51639, NM(78), SITE(69095)); less(t104408, add(b_51638, Value(G.APART_406)), 0); })));
}
// function 12058
Value w7600(const Call& c) { (void)c;   const Value n3_51999 = c.fn->held_()[0]; const Value q2_51998 = c.fn->held_()[1];  Value o_52000 = c[0]; Value m3_52001 = c[1]; 
return Value((((less(m3_52001, n3_51999, 0) && ({ double t104949 = std::fabs(({ Value t104947 = get(o_52000, NM(78), SITE(69487)); (num(t104947) - num(get(q2_51998, NM(78), SITE(69488)))); })); (t104949 < (num(({ Value t104948 = get(o_52000, NM(376), SITE(69489)); add(t104948, get(q2_51998, NM(376), SITE(69490))); })) * 1.1)); })) && ({ Value t104950 = get(o_52000, NM(224), SITE(69491)); less(t104950, Value((num(get(q2_51998, NM(368), SITE(69492))) * 1.25)), 0); })) && ({ Value t104951 = get(q2_51998, NM(224), SITE(69493)); less(t104951, Value((num(get(o_52000, NM(368), SITE(69494))) * 1.25)), 0); })));
}
// win 13018
Value w7670(const Call& c) { (void)c;     Value P16_52459 = c[0]; Value a2_52460 = c[1]; Value b_52461 = c[2]; Value n3_52462 = c[3]; Value d_52463 = c[4]; Value w_52464 = c[5]; Value h4_52465 = c[6]; Value s2_52466 = c[7]; Value t106044 = c[8]; if (t106044.undef()) t106044 = Value(0.28); Value al_52467 = t106044; 
return ({ const Value t106045 = P16_52459; ({ const Value t106046[] = {a2_52460, b_52461, n3_52462, Value(1.0), d_52463, Value(0.0), w_52464, h4_52465, s2_52466, made(SHAPE(452), {Value(1.0), al_52467})}; invoke(t106045, NM(289), SITE(70272), t106046, uint32_t(10)); }); });
}
// function 14085
Value w7795(const Call& c) { Globals& G = *now_; (void)c;     Value x_53010 = c[0]; 
return ({ Value t107500 = ({ const Value t107498 = G.SWEPT_661; ({ const Value t107499[] = {x_53010, Value(19.4)}; invoke(t107498, NM(209), SITE(71161), t107499, uint32_t(2)); }); }); add(t107500, get(G.SWEPT_661, NM(233), SITE(71162))); });
}
// function 14350
Value w7837(const Call& c) { (void)c;     Value __53222 = c[0]; Value e_53223 = c[1]; 
return listed({listed({Value(((-4.2) + (num(e_53223) * 0.6))), Value(3.05)}), listed({Value(((-4.2) + (num(e_53223) * 0.6))), Value(3.9)})});
}
// winding 16605
Value w7994(const Call& c) { Globals& G = *now_; (void)c;     Value K_54218 = c[0]; Value i_54219 = c[1]; Value T5_54220 = c[2]; 
Value P16_54221 = f140(K_54218, T5_54220, made(SHAPE(1325), {Value((less(({ const Value t111036 = T5_54220; ({ const Value t111037[] = {Value(1.0)}; invoke(t111036, NM(165), SITE(73637), t111037, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_54222 = (48.0 + (12.0 * num(({ const Value t111038 = T5_54220; ({ const Value t111039[] = {Value(2.0)}; invoke(t111038, NM(165), SITE(73638), t111039, uint32_t(1)); }); })))); Value red_54223 = (less(({ const Value t111040 = T5_54220; ({ const Value t111041[] = {Value(3.0)}; invoke(t111040, NM(165), SITE(73639), t111041, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_54224 = Jmax(1.1, (1.3 * num(get(T5_54220, NM(270), SITE(73640))))); double t_54225 = (num(get(K_54218, NM(161), SITE(73641))) * 0.5); bool turn6_54226 = less(get(get(K_54218, NM(198), SITE(73642)), NM(383), SITE(73643)), Value((-3.0)), 1);
(void)({ const Value t111042 = P16_54221; ({ const Value t111043[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_481}; invoke(t111042, NM(84), SITE(73644), t111043, uint32_t(5)); }); });
(void)({ const Value t111044 = P16_54221; ({ const Value t111045[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t111044, NM(84), SITE(73645), t111045, uint32_t(5)); }); });
(void)({ const Value t111046 = P16_54221; ({ const Value t111047[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_54219, NM(144), SITE(73646))}; invoke(t111046, NM(289), SITE(73647), t111047, uint32_t(9)); }); });
(void)({ const Value t111048 = P16_54221; ({ const Value t111049[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_54219, NM(144), SITE(73648)), Value(3.0))}; invoke(t111048, NM(289), SITE(73649), t111049, uint32_t(9)); }); });
(void)({ const Value t111050 = P16_54221; ({ const Value t111051[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_481}; invoke(t111050, NM(84), SITE(73650), t111051, uint32_t(5)); }); });
(void)({ const Value t111052 = P16_54221; ({ const Value t111053[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_54219, NM(144), SITE(73651)), Value(5.0))}; invoke(t111052, NM(289), SITE(73652), t111053, uint32_t(9)); }); });
for (Walk t111054(listed({Value((-1.0)), Value(1.0)})); t111054.next();) { Value d_54227 = t111054.now();
{
(void)({ const Value t111055 = P16_54221; ({ const Value t111056[] = {listed({listed({listed({Value((num(d_54227) * 23.0)), Value(0.0)}), listed({Value((num(d_54227) * 3.4)), Value(h4_54222)})}), listed({listed({Value((num(d_54227) * 15.0)), Value(0.0)}), listed({Value((num(d_54227) * 3.0)), Value((h4_54222 - 5.0))})})}), red_54223, Value((w_54224 * 1.25))}; invoke(t111055, NM(281), SITE(73653), t111056, uint32_t(3)); }); });
(void)({ const Value t111057 = P16_54221; ({ const Value t111058[] = {listed({listed({Value((num(d_54227) * 23.0)), Value(0.0)}), listed({Value((num(d_54227) * 3.4)), Value(h4_54222)})}), listed({listed({Value((num(d_54227) * 15.0)), Value(0.0)}), listed({Value((num(d_54227) * 3.0)), Value((h4_54222 - 5.0))})}), Value(7.0), red_54223, Value((w_54224 * 0.5))}; invoke(t111057, NM(291), SITE(73654), t111058, uint32_t(5)); }); });
}
}
(void)({ const Value t111059 = P16_54221; ({ const Value t111060[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_54222)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_54222)})}), Value(9.0), red_54223, Value((w_54224 * 0.6))}; invoke(t111059, NM(291), SITE(73655), t111060, uint32_t(5)); }); });
(void)({ const Value t111061 = P16_54221; ({ const Value t111062[] = {listed({listed({listed({Value((-8.0)), Value((h4_54222 - 6.0))}), listed({Value(8.0), Value((h4_54222 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_54222 - 13.0))}), listed({Value(7.0), Value((h4_54222 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_54222)}), listed({Value(7.0), Value(h4_54222)})})}), red_54223, Value(w_54224)}; invoke(t111061, NM(281), SITE(73656), t111062, uint32_t(3)); }); });
for (Walk t111063(listed({listed({Value((-3.7)), Value((h4_54222 - 2.0))}), listed({Value(3.7), Value((h4_54222 - 2.0))}), listed({Value((-3.7)), Value((h4_54222 - 9.4))}), listed({Value(3.7), Value((h4_54222 - 9.4))})})); t111063.next();) { const Value t111064 = listOf(t111063.now()); Value a2_54228 = element(t111064, 0.0); Value b_54229 = element(t111064, 1.0);
{
(void)({ const Value t111065 = P16_54221; ({ const Value t111066[] = {a2_54228, b_54229, Value(3.4), null}; invoke(t111065, NM(267), SITE(73657), t111066, uint32_t(4)); }); });
Value l_54230 = Value(array());
{ double e_54231 = 0.0;
for (; (e_54231 < 4.0); (e_54231 = (e_54231 + 1.0))) {
{
double q2_54232 = ((({ double t111068 = e_54231; (t111068 * G.TAU7_477); }) / 8.0) + (turn6_54226 ? (t_54225 * Jsign(num(a2_54228))) : 0.0));
(void)({ const Value t111069 = l_54230; ({ const Value t111070[] = {listed({listed({Value((num(a2_54228) - (std::cos(q2_54232) * 3.4))), Value((num(b_54229) - (std::sin(q2_54232) * 3.4)))}), listed({add(a2_54228, Value((std::cos(q2_54232) * 3.4))), add(b_54229, Value((std::sin(q2_54232) * 3.4)))})})}; invoke(t111069, NM(2), SITE(73658), t111070, uint32_t(1)); }); });
}
} }
(void)({ const Value t111071 = P16_54221; ({ const Value t111072[] = {l_54230, get(P16_54221, NM(274), SITE(73659)), Value(0.6)}; invoke(t111071, NM(281), SITE(73660), t111072, uint32_t(3)); }); });
}
}
(void)({ const Value t111073 = P16_54221; ({ const Value t111074[] = {listed({listed({listed({Value((-7.0)), Value((h4_54222 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_54222 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P16_54221, NM(274), SITE(73661)), Value(0.7)}; invoke(t111073, NM(281), SITE(73662), t111074, uint32_t(3)); }); });
(void)({ const Value t111075 = P16_54221; ({ const Value t111076[] = {Value(0.0), Value((h4_54222 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t111075, NM(292), SITE(73663), t111076, uint32_t(6)); }); });
(void)({ const Value t111077 = P16_54221; ({ const Value t111078[] = {Value(0.0), Value((h4_54222 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t111077, NM(294), SITE(73664), t111078, uint32_t(5)); }); });
return undefined;
}
// spires 16861
Value w8006(const Call& c) { Globals& G = *now_; (void)c;     Value K_54357 = c[0]; Value i_54358 = c[1]; Value T5_54359 = c[2]; 
Value g_54360 = ({ const Value t111474 = K_54357; ({ const Value t111475[] = {Value(0.3), get(T5_54359, NM(270), SITE(73904))}; invoke(t111474, NM(34), SITE(73905), t111475, uint32_t(2)); }); }); Value P16_54361 = f140(K_54357, T5_54359, made(SHAPE(850), {g_54360}));
{ double e_54362 = 0.0;
for (; (e_54362 < 30.0); (e_54362 = (e_54362 + 1.0))) {
{
double a2_54363 = ({ double t111479 = ((e_54362 - 15.0) * 21.0); (t111479 + (9.0 * num(({ const Value t111477 = T5_54359; ({ const Value t111478[] = {Value(1.0), Value(e_54362)}; invoke(t111477, NM(165), SITE(73906), t111478, uint32_t(2)); }); })))); }); double h4_54364 = (17.0 + (12.0 * num(({ const Value t111480 = T5_54359; ({ const Value t111481[] = {Value(2.0), Value(e_54362)}; invoke(t111480, NM(165), SITE(73907), t111481, uint32_t(2)); }); })))); double w_54365 = (18.0 + (8.0 * num(({ const Value t111482 = T5_54359; ({ const Value t111483[] = {Value(3.0), Value(e_54362)}; invoke(t111482, NM(165), SITE(73908), t111483, uint32_t(2)); }); })))); Value q2_54366 = ({ const Value t111484 = T5_54359; ({ const Value t111485[] = {Value(4.0), Value(e_54362)}; invoke(t111484, NM(165), SITE(73909), t111485, uint32_t(2)); }); });
(void)({ const Value t111486 = P16_54361; ({ const Value t111487[] = {Value(a2_54363), Value((-3.0)), Value(w_54365), Value(h4_54364), (less(q2_54366, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_54366, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t111486, NM(84), SITE(73910), t111487, uint32_t(5)); }); });
(void)({ const Value t111488 = P16_54361; ({ const Value t111489[] = {listed({listed({Value((a2_54363 - 0.5)), Value((h4_54364 - 3.4))}), listed({Value((a2_54363 + 3.0)), Value((h4_54364 + 3.0))}), listed({Value(((a2_54363 + w_54365) - 3.0)), Value((h4_54364 + 3.0))}), listed({Value(((a2_54363 + w_54365) + 0.5)), Value((h4_54364 - 3.4))})}), ({ const Value t111490 = P16_54361; ({ const Value t111491[] = {(less(q2_54366, Value(0.4), 0) ? G.COPPER2_733 : G.TILE_483)}; invoke(t111490, NM(284), SITE(73911), t111491, uint32_t(1)); }); })}; invoke(t111488, NM(280), SITE(73912), t111489, uint32_t(2)); }); });
(void)({ const Value t111492 = P16_54361; ({ const Value t111493[] = {Value((a2_54363 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t111494 = get(i_54358, NM(144), SITE(73913)); add(t111494, Value(e_54362)); }), made(SHAPE(1294), {Value(0.8)})}; invoke(t111492, NM(289), SITE(73914), t111493, uint32_t(10)); }); });
}
} }
(void)({ const Value t111495 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t111496[] = {Value(function(w8007, "", 1, {P16_54361}, 2))}; invoke(t111495, NM(21), SITE(73915), t111496, uint32_t(1)); }); });
return undefined;
}
// function 17011
Value w8016(const Call& c) { (void)c;     Value e_54451 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_54451)}), listed({Value(12.8), add(Value(12.8), e_54451)})});
}
// rhine 17820
Value w8074(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54916 = c[0]; Value X_54917 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t113299[] = {sd_54916, Value(1425.0), Value((num(X_54917) / 2400.0))}; call(G.noise_261, undefined, t113299, uint32_t(3)); })))));
}
// behind 18150
Value w8107(const Call& c) { (void)c;     Value name_55171 = c[0]; 
return Value(function(w8108, "", 3, {name_55171}, 2));
}
// function 18150
Value w8108(const Call& c) { Globals& G = *now_; (void)c;   const Value name_55171 = c.fn->held_()[0];  Value K_55172 = c[0]; Value l_55173 = c[1]; Value T5_55174 = c[2]; 
Value p_55175 = element(l_55173, 0.0);
if (less(({ const Value t113817 = get(K_55172, NM(79), SITE(75261)); ({ const Value t113818[] = {get(p_55175, NM(122), SITE(75262)), get(T5_55174, NM(146), SITE(75263))}; invoke(t113817, NM(404), SITE(75264), t113818, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G17_55176 = ({ Value t113819 = G.ROWG_756; element(t113819, add(name_55171, get(T5_55174, NM(146), SITE(75265)))); }); Value church3_55177 = ({ const Value t113822 = ({ const Value t113820 = G17_55176; !truthy(t113820) ? t113820 : Value(!truthy(get(K_55172, NM(1633), SITE(75266)))); }); !truthy(t113822) ? t113822 : ({ const Value t113821[] = {K_55172, get(T5_55174, NM(146), SITE(75267)), get(T5_55174, NM(271), SITE(75268)), G17_55176}; call(G.kindAt_590, undefined, t113821, uint32_t(4)); }); });
if (truthy(church3_55177)) {
{
Value w_55180 = get(element(G.CHURCH_583, church3_55177), NM(4), SITE(75269)); Value P17_55181 = f140(K_55172, made(SHAPE(38), {Value(({ Value t113824 = get(p_55175, NM(7), SITE(75270)); (num(t113824) - ({ double t113823 = (num(w_55180) / 2.0); (t113823 * num(get(T5_55174, NM(270), SITE(75271)))); })); })), get(p_55175, NM(8), SITE(75272)), get(T5_55174, NM(270), SITE(75273)), ({ const Value t113825[] = {K_55172, get(T5_55174, NM(146), SITE(75274))}; call(G.near22_758, undefined, t113825, uint32_t(2)); }), get(T5_55174, NM(274), SITE(75275)), get(T5_55174, NM(165), SITE(75276))}), undefined);
(void)({ const Value t113826 = element(G.CHURCH_583, church3_55177); ({ const Value t113827[] = {P17_55181, get(T5_55174, NM(165), SITE(75277)), Value(double(i32(num(get(T5_55174, NM(271), SITE(75278)))) & i32(4095.0)))}; invoke(t113826, NM(339), SITE(75279), t113827, uint32_t(3)); }); });
return undefined;
}
}
Value k_55178 = ({ Value t113833 = element(G.SET_755, name_55171); element(t113833, ({ Value t113832 = ({ double t113831 = ({ double t113830 = ({ double t113829 = (num(get(T5_55174, NM(271), SITE(75280))) * 5.0); (t113829 + double(i32((num(({ const Value t113828[] = {get(get(K_55172, NM(157), SITE(75281)), NM(144), SITE(75282)), add(Value(1790.0), get(T5_55174, NM(146), SITE(75283))), Value(double(i32((num(get(T5_55174, NM(271), SITE(75284))) / 11.0)) | i32(0.0)))}; call(G.hash_260, undefined, t113828, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t113830, num(lengthOf(element(G.SET_755, name_55171), SITE(75285)))); }); add(Value(t113831), lengthOf(element(G.SET_755, name_55171), SITE(75286))); }); Jmod(num(t113832), num(lengthOf(element(G.SET_755, name_55171), SITE(75287)))); })); }); Value P16_55179 = ({ Value t113837 = made(SHAPE(38), {get(p_55175, NM(7), SITE(75288)), get(p_55175, NM(8), SITE(75289)), get(T5_55174, NM(270), SITE(75290)), ({ const Value t113834[] = {K_55172, get(T5_55174, NM(146), SITE(75291))}; call(G.near22_758, undefined, t113834, uint32_t(2)); }), get(T5_55174, NM(274), SITE(75292)), get(T5_55174, NM(165), SITE(75293))}); f140(K_55172, t113837, made(SHAPE(231), {Value((less(({ const Value t113835 = T5_55174; ({ const Value t113836[] = {Value(9.0)}; invoke(t113835, NM(165), SITE(75294), t113836, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t113838 = get(T5_55174, NM(270), SITE(75295)); set(P16_55179, NM(270), t113838, SITE(75296)); t113838; });
(void)({ const Value t113839 = G.KIND5_754; const Value t113840 = element(t113839, k_55178); ({ const Value t113841[] = {P16_55179, get(T5_55174, NM(165), SITE(75297)), Value(double(i32(num(get(T5_55174, NM(271), SITE(75298)))) & i32(4095.0)))}; call(t113840, t113839, t113841, uint32_t(3)); }); });
return undefined;
}
// function 18210
Value w8127(const Call& c) { (void)c;   const Value k_55247 = c.fn->held_()[0];  Value R5_55251 = c[0]; 
return Value((truthy(element(R5_55251, k_55247)) ? 1.0 : 0.0));
}
// shade 18348
Value w8132(const Call& c) { (void)c;     Value sd_55290 = c[0]; Value e_55291 = c[1]; Value n3_55292 = c[2]; 
double v_55294 = f8133(e_55291, sd_55290, n3_55292);
return Value(((v_55294 == f8133(Value((num(e_55291) - 1.0)), sd_55290, n3_55292)) ? Jmod((v_55294 + 1.0), num(n3_55292)) : v_55294));
}
// umbrella 19179
Value w8186(const Call& c) { (void)c;     Value P16_55430 = c[0]; Value a2_55431 = c[1]; Value h4_55432 = c[2]; Value w_55433 = c[3]; Value q2_55434 = c[4]; 
(void)({ const Value t114253 = P16_55430; ({ const Value t114254[] = {listed({listed({listed({a2_55431, Value(0.0)}), listed({a2_55431, h4_55432})})}), get(P16_55430, NM(274), SITE(75603)), Value(1.0)}; invoke(t114253, NM(281), SITE(75604), t114254, uint32_t(3)); }); });
(void)({ const Value t114255 = P16_55430; ({ const Value t114256[] = {listed({listed({Value((num(a2_55431) - num(w_55433))), Value((num(h4_55432) - 0.5))}), listed({Value((num(a2_55431) - (num(w_55433) * 0.5))), Value((num(h4_55432) - 0.05))}), listed({a2_55431, add(h4_55432, Value(0.15))}), listed({add(a2_55431, Value((num(w_55433) * 0.5))), Value((num(h4_55432) - 0.05))}), listed({add(a2_55431, w_55433), Value((num(h4_55432) - 0.5))})}), q2_55434}; invoke(t114255, NM(280), SITE(75605), t114256, uint32_t(2)); }); });
return undefined;
}
// reedstacks 19540
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value K_55646 = c[0]; Value q2_55647 = c[1]; Value T5_55648 = c[2]; 
Value P16_55649 = f140(K_55646, T5_55648, undefined);
{ double e_55650 = 0.0;
for (; (e_55650 < 6.0); (e_55650 = (e_55650 + 1.0))) {
{
double a2_55651 = ((e_55650 - 2.5) * 2.2);
(void)({ const Value t114818 = P16_55649; ({ const Value t114819[] = {listed({listed({Value((a2_55651 - 0.9)), Value(0.0)}), listed({Value((a2_55651 - 0.16)), Value(2.2)}), listed({Value((a2_55651 - 0.3)), Value(2.8)}), listed({Value((a2_55651 + 0.3)), Value(2.8)}), listed({Value((a2_55651 + 0.16)), Value(2.2)}), listed({Value((a2_55651 + 0.9)), Value(0.0)})}), ({ Value t114820 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t114820, double(i32(e_55650) & i32(1.0))); })}; invoke(t114818, NM(280), SITE(75936), t114819, uint32_t(2)); }); });
(void)({ const Value t114821 = P16_55649; ({ const Value t114822[] = {listed({listed({listed({Value((a2_55651 - 0.2)), Value(2.1)}), listed({Value((a2_55651 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_55651 - 0.5)), Value(0.1)}), listed({Value((a2_55651 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_55651 + 0.5)), Value(0.1)}), listed({Value((a2_55651 + 0.1)), Value(2.0)})})}), get(P16_55649, NM(274), SITE(75937)), Value(0.7)}; invoke(t114821, NM(281), SITE(75938), t114822, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t114824 = less(get(K_55646, NM(310), SITE(75939)), Value(0.5), 1); !t114824 ? Value(t114824) : ({ const Value t114823[] = {K_55646}; call(G.out_800, undefined, t114823, uint32_t(1)); }); }))) {
(void)({ const Value t114825[] = {K_55646, q2_55647, Value(8.0), made(SHAPE(1358), {TX(968), Value(3.0), TX(6757), Value((-1.0))})}; call(G.one2_802, undefined, t114825, uint32_t(4)); });
}
return undefined;
}
// lanterns 19854
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value K_55831 = c[0]; Value q2_55832 = c[1]; Value T5_55833 = c[2]; 
Value doy_55834 = ({ const Value t115394[] = {K_55831}; call(G.doyOf_487, undefined, t115394, uint32_t(1)); }); bool nov_55835 = (less(doy_55834, Value(304.0), 1) && less(doy_55834, Value(322.0), 0)); Value g_55836 = ({ const Value t115395[] = {K_55831, Value(60.0), Value(0.8), Value((num(({ const Value t115396 = T5_55833; ({ const Value t115397[] = {Value(1.0)}; invoke(t115396, NM(165), SITE(76312), t115397, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t115395, uint32_t(4)); });
if ((!nov_55835 && !truthy(({ const Value t115398[] = {K_55831}; call(G.out_800, undefined, t115398, uint32_t(1)); })))) {
return undefined;
}
if ((nov_55835 && less(get(get(K_55831, NM(198), SITE(76313)), NM(383), SITE(76314)), Value((-11.0)), 0))) {
return undefined;
}
Value P16_55837 = f140(K_55831, ({ Obj* t115399 = object(3); copyInto(t115399, T5_55833); t115399->put(NM(7), element(({ const Value t115400 = T5_55833; ({ const Value t115401[] = {({ Value t115402 = get(q2_55832, NM(78), SITE(76315)); add(t115402, get(g_55836, NM(7), SITE(76316))); })}; invoke(t115400, NM(54), SITE(76317), t115401, uint32_t(1)); }); }), 0.0)); t115399->put(NM(8), element(({ const Value t115403 = T5_55833; ({ const Value t115404[] = {({ Value t115405 = get(q2_55832, NM(78), SITE(76318)); add(t115405, get(g_55836, NM(7), SITE(76319))); })}; invoke(t115403, NM(54), SITE(76320), t115404, uint32_t(1)); }); }), 1.0)); Value{t115399}; }), undefined);
{ double e_55838 = 0.0;
for (; (e_55838 < 8.0); (e_55838 = (e_55838 + 1.0))) {
{
double a2_55839 = (({ double t115407 = (-num(get(g_55836, NM(152), SITE(76321)))); (t115407 * e_55838); }) * 1.05);
(void)({ const Value t115408 = K_55831; ({ const Value t115409[] = {add(({ Value t115410 = get(q2_55832, NM(78), SITE(76322)); add(t115410, get(g_55836, NM(7), SITE(76323))); }), Value(a2_55839)), get(q2_55832, NM(146), SITE(76324)), ((Jmod(e_55838, 4.0) == 0.0) ? ({ Obj* t115411 = object(3); copyInto(t115411, ({ const Value t115412 = K_55831; ({ const Value t115413[] = {({ Value t115414 = get(q2_55832, NM(148), SITE(76325)); add(t115414, Value(e_55838)); })}; invoke(t115412, NM(384), SITE(76326), t115413, uint32_t(1)); }); })); t115411->put(NM(149), Value(({ double t115415 = (num(get(g_55836, NM(120), SITE(76327))) * 4.4); (t115415 + e_55838); }))); t115411->put(NM(152), get(g_55836, NM(152), SITE(76328))); Value{t115411}; }) : ({ const Value t115416[] = {K_55831, ({ Value t115417 = get(q2_55832, NM(148), SITE(76329)); add(t115417, Value(e_55838)); }), made(SHAPE(1364), {Value(({ double t115418 = (num(get(g_55836, NM(120), SITE(76330))) * 6.0); (t115418 + e_55838); })), get(g_55836, NM(152), SITE(76331)), (nov_55835 ? ({ 0.0; undefined; }) : TX(99)), ({ Value t115419 = listed({TX(6685), TX(1310), TX(6742)}); element(t115419, Jmod(e_55838, 3.0)); }), Value((nov_55835 ? 3.0 : 1.0)), ({ Value t115420 = listed({TX(6771), TX(576), TX(6772)}); element(t115420, Jmod(e_55838, 3.0)); })})}; call(G.kids_488, undefined, t115416, uint32_t(3)); }))}; invoke(t115408, NM(164), SITE(76332), t115409, uint32_t(3)); }); });
if (truthy(({ const bool t115421 = nov_55835; !t115421 ? Value(t115421) : Value(Jmod(e_55838, 4.0)); }))) {
{
double lx2_55840 = (a2_55839 + (num(get(g_55836, NM(152), SITE(76333))) * 0.5));
(void)({ const Value t115422 = P16_55837; ({ const Value t115423[] = {listed({listed({listed({Value((lx2_55840 - (num(get(g_55836, NM(152), SITE(76334))) * 0.2))), Value(0.9)}), listed({Value(lx2_55840), Value(1.25)}), listed({Value(lx2_55840), Value(1.0)})})}), get(P16_55837, NM(274), SITE(76335)), Value(0.7)}; invoke(t115422, NM(281), SITE(76336), t115423, uint32_t(3)); }); });
{
Value q1_55841 = ({ Value t115424 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t115424, Jmod(e_55838, 3.0)); }); Value on13_55842 = ({ const Value t115425 = get(K_55831, NM(198), SITE(76337)); ({ const Value t115426[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t115425, NM(81), SITE(76338), t115426, uint32_t(4)); }); });
(void)({ const Value t115427 = P16_55837; ({ const Value t115428[] = {Value(lx2_55840), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t115427, NM(294), SITE(76339), t115428, uint32_t(6)); }); });
(void)({ const Value t115429 = P16_55837; ({ const Value t115430[] = {Value(lx2_55840), Value(0.85), Value(0.17), (less(on13_55842, Value(0.02), 1) ? ({ const Value t115431 = K_55831; ({ const Value t115432[] = {({ const Value t115433 = K_55831; ({ const Value t115434[] = {({ const Value t115435 = get(K_55831, NM(198), SITE(76340)); ({ const Value t115436[] = {q1_55841}; invoke(t115435, NM(302), SITE(76341), t115436, uint32_t(1)); }); }), ({ const Value t115437 = K_55831; ({ const Value t115438[] = {q1_55841, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t115437, NM(269), SITE(76342), t115438, uint32_t(3)); }); }), on13_55842}; invoke(t115433, NM(269), SITE(76343), t115434, uint32_t(3)); }); })}; invoke(t115431, NM(268), SITE(76344), t115432, uint32_t(1)); }); }) : q1_55841), Value(false)}; invoke(t115429, NM(267), SITE(76345), t115430, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// side 21399
Value w8324(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56126 = c[0]; Value w_56127 = c[1]; Value h4_56128 = c[2]; 
(void)({ const Value t115892 = P16_56126; ({ const Value t115893[] = {({ const Value t115894[] = {Value((-4.0)), Value((-4.0)), add(w_56127, Value(4.0)), add(h4_56128, Value(4.0))}; call(G.bx_880, undefined, t115894, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t115892, NM(208), SITE(76523), t115893, uint32_t(2)); }); });
Value d_56129 = glue({TX(6795)});
(void)({ const Value t115895 = P16_56126; ({ const Value t115896[] = {d_56129, G.HOG_888}; invoke(t115895, NM(208), SITE(76524), t115896, uint32_t(2)); }); });
(void)({ const Value t115897 = P16_56126; ({ const Value t115898[] = {d_56129, Value(8.0), Value(46.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t115897, NM(271), SITE(76525), t115898, uint32_t(4)); }); });
(void)({ const Value t115899 = P16_56126; ({ const Value t115900[] = {TX(6796), listed({Value(190.0), Value(124.0), Value(116.0)})}; invoke(t115899, NM(208), SITE(76526), t115900, uint32_t(2)); }); });
(void)({ const Value t115901 = P16_56126; ({ const Value t115902[] = {({ const Value t115903[] = {Value(67.0), Value(28.0), Value(1.4)}; call(G.ov_881, undefined, t115903, uint32_t(3)); }), TX(260)}; invoke(t115901, NM(208), SITE(76527), t115902, uint32_t(2)); }); });
(void)({ const Value t115904[] = {P16_56126, w_56127, h4_56128, Value(9.0)}; call(G.bars_887, undefined, t115904, uint32_t(4)); });
return undefined;
}
// function 26343
Value w8426(const Call& c) { (void)c;     const Value t116683 = listOf(c[0]); Value x_56554 = element(t116683, 0.0); Value y_56555 = element(t116683, 1.0); 
return made(SHAPE(93), {Value((num(x_56554) / 100.0)), Value((num(y_56555) / 100.0))});
}
// secs 30040
Value w8625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57278 = c[0]; Value l_57279 = c[1]; 
return ({ const Value t118547 = get(get(get(self, NM(566), SITE(78645)), NM(685), SITE(78646)), NM(769), SITE(78647)); ({ const Value t118548[] = {o_57278, Value(((num(l_57279) - num(({ const Value t118549 = self; ({ const Value t118550[] = {o_57278}; invoke(t118549, NM(553), SITE(78648), t118550, uint32_t(1)); }); }))) * 3.7))}; invoke(t118547, NM(720), SITE(78649), t118548, uint32_t(2)); }); });
}
// ridden 30509
Value w8667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57474 = c[0]; Value d_57475 = c[1]; Value dz_57476 = c[2]; Value a2_57477 = c[3]; 
double m3_57478 = (num(dz_57476) * num(get(o_57474, NM(152), SITE(79159))));
return ((std::fabs(m3_57478) < 0.02) ? Value(0.0) : add(f490(f489(o_57474, m3_57478, a2_57477, ({ Value t119040 = ({ const Value t119037 = self; ({ const Value t119038[] = {o_57474}; invoke(t119037, NM(1629), SITE(79160), t119038, uint32_t(1)); }); }); Jmin(num(t119040), num(({ const Value t119039[] = {o_57474}; call(G.slide_1161, undefined, t119039, uint32_t(1)); }))); })), d_57475, m3_57478), Value(0.06)));
}
// out 30750
Value w8700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_57643 = c[0]; Value t119379 = c[1]; if (t119379.undef()) t119379 = get(get(self, NM(566), SITE(79453)), NM(501), SITE(79454)); Value q2_57644 = t119379; 
double e_57645 = ({ Value t119380 = get(q2_57644, NM(1348), SITE(79455)); (num(t119380) / G.LANE_264); }); double n3_57646 = (num(get(q2_57644, NM(153), SITE(79456))) - 1.0);
return (less(y_57643, Value(n3_57646), 2) ? y_57643 : Value((less(y_57643, Value(((n3_57646 + 1.0) + e_57645)), 3) ? (num(y_57643) - e_57645) : (num(add(y_57643, Value((e_57645 * n3_57646)))) / (1.0 + e_57645)))));
}
// soft 31021
Value w8720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57790 = c[0]; Value t119727 = c[1]; if (t119727.undef()) t119727 = Value(1.0); Value dir_57791 = t119727; Value t119728 = c[2]; if (t119728.undef()) t119728 = Value(0.0); Value v_57792 = t119728; 
return Value((!truthy(get(({ const Value t119729 = get(get(self, NM(566), SITE(79820)), NM(120), SITE(79821)); ({ const Value t119730[] = {s2_57790}; invoke(t119729, NM(54), SITE(79822), t119730, uint32_t(1)); }); }), NM(487), SITE(79823))) && less(({ const Value t119731 = get(self, NM(566), SITE(79824)); ({ const Value t119732[] = {made(SHAPE(1424), {s2_57790, dir_57791, v_57792})}; invoke(t119731, NM(451), SITE(79825), t119732, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// drive 33184
Value w8872(const Call& c) { Globals& G = *now_; (void)c;     Value t_58651 = c[0]; 
return made(SHAPE(1452), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t122642[] = {Value((num(t_58651) * 5.0))}; call(G.sin2_1211, undefined, t122642, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t122643[] = {Value((num(t_58651) * 0.8))}; call(G.sin2_1211, undefined, t122643, uint32_t(1)); }))))});
}
// flute 33221
Value w8891(const Call& c) { Globals& G = *now_; (void)c;     Value t_58676 = c[0]; 
return made(SHAPE(1445), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t122695[] = {Value((num(t_58676) * 9.0))}; call(G.sin2_1211, undefined, t122695, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t122696[] = {Value((num(t_58676) * 2.0))}; call(G.sin2_1211, undefined, t122696, uint32_t(1)); }))))});
}
// cuffed 33239
Value w8903(const Call& c) { Globals& G = *now_; (void)c;     Value t_58690 = c[0]; 
return made(SHAPE(1465), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t122721[] = {t_58690}; call(G.sin2_1211, undefined, t122721, uint32_t(1)); })))))});
}
// ride 33301
Value w8947(const Call& c) { Globals& G = *now_; (void)c;     Value t_58735 = c[0]; 
return made(SHAPE(1479), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t122795[] = {Value((num(t_58735) * 5.0))}; call(G.cos2_1212, undefined, t122795, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t122796[] = {Value((num(t_58735) * 5.0))}; call(G.sin2_1211, undefined, t122796, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t122797[] = {Value((num(t_58735) * 5.0))}; call(G.cos2_1212, undefined, t122797, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t122798[] = {Value((num(t_58735) * 5.0))}; call(G.sin2_1211, undefined, t122798, uint32_t(1)); })))))})})});
}
// function 34254
Value w8968(const Call& c) { (void)c;   const Value s2_58769 = c.fn->held_()[0];  Value i_58771 = c[0]; 
return ({ const Value t122858[] = {({ Value t122859 = element(s2_58769, i_58771); add(t122859, element(s2_58769, i_58771)); }), Value(16.0)}; call(global(NM(691), SITE(83099)), undefined, t122858, uint32_t(2)); });
}
// dome 36968
Value w9015(const Call& c) { (void)c;     Value s2_58989 = c[0]; 
Value n3_58990 = ({ const Value t123207 = ({ const Value t123206 = ({ const Value t123204 = s2_58989; ({ const Value t123205[] = {regex(TX(6950), "g")}; invoke(t123204, NM(602), SITE(83260), t123205, uint32_t(1)); }); }); truthy(t123206) ? t123206 : Value(array()); }); ({ const Value t123208[] = {global(NM(601), SITE(83261))}; invoke(t123207, NM(16), SITE(83262), t123208, uint32_t(1)); }); }); Value l_58991 = Value(array());
{ double i_58996 = 0.0;
for (; ({ double t123210 = (i_58996 + 1.0); less(Value(t123210), lengthOf(n3_58990, SITE(83263)), 0); }); (void)(i_58996 = (i_58996 + 2.0))) {
if (less(element(n3_58990, (i_58996 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t123211 = l_58991; ({ const Value t123212[] = {listed({element(n3_58990, i_58996), element(n3_58990, (i_58996 + 1.0))})}; invoke(t123211, NM(2), SITE(83264), t123212, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_58991, SITE(83265)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_58992 = ({ const Value t123213 = l_58991; ({ const Value t123214[] = {Value(function(w9016, "", 1, {}, 2))}; invoke(t123213, NM(16), SITE(83266), t123214, uint32_t(1)); }); }); Value b_58993 = ({ const Value t123215 = l_58991; ({ const Value t123216[] = {Value(function(w9017, "", 1, {}, 2))}; invoke(t123215, NM(16), SITE(83267), t123216, uint32_t(1)); }); }); double X_58994 = (num(({ Value t123221 = ({ const Value t123217 = global(NM(14), SITE(83268)); ({ Arr* t123218 = array(1); spread(t123218, a2_58992); const Value t123218r = invoke(t123217, NM(257), SITE(83269), t123218->a, uint32_t(t123218->n)); keep(t123218); t123218r; }); }); add(t123221, ({ const Value t123219 = global(NM(14), SITE(83270)); ({ Arr* t123220 = array(1); spread(t123220, a2_58992); const Value t123220r = invoke(t123219, NM(256), SITE(83271), t123220->a, uint32_t(t123220->n)); keep(t123220); t123220r; }); })); })) / 2.0); double Y_58995 = (num(({ Value t123226 = ({ const Value t123222 = global(NM(14), SITE(83272)); ({ Arr* t123223 = array(1); spread(t123223, b_58993); const Value t123223r = invoke(t123222, NM(257), SITE(83273), t123223->a, uint32_t(t123223->n)); keep(t123223); t123223r; }); }); add(t123226, ({ const Value t123224 = global(NM(14), SITE(83274)); ({ Arr* t123225 = array(1); spread(t123225, b_58993); const Value t123225r = invoke(t123224, NM(256), SITE(83275), t123225->a, uint32_t(t123225->n)); keep(t123225); t123225r; }); })); })) / 2.0);
return listed({Value(X_58994), Value(Y_58995), Value(((num(({ const Value t123227 = global(NM(14), SITE(83276)); ({ Arr* t123228 = array(1); spread(t123228, ({ const Value t123229 = l_58991; ({ const Value t123230[] = {Value(function(w9018, "", 1, {Value(X_58994), Value(Y_58995)}, 2))}; invoke(t123229, NM(16), SITE(83277), t123230, uint32_t(1)); }); })); const Value t123228r = invoke(t123227, NM(256), SITE(83278), t123228->a, uint32_t(t123228->n)); keep(t123228); t123228r; }); })) * 0.9) + 0.012))});
}
// function 37539
Value w9063(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_59205 = c.fn->held_()[0]; const Value side7_59204 = c.fn->held_()[1]; const Value n3_59203 = c.fn->held_()[2];   
Value w_59206 = get(self, NM(4), SITE(83566)); double G17_59207 = (truthy(town2_59205) ? G.TOWN2_1338 : G.SPOT_1344);
{ double i_59211 = 0.0;
for (; ({ double t123624 = i_59211; (t123624 < (truthy(town2_59205) ? 2.0 : 4.0)); }); (i_59211 = (i_59211 + 1.0))) {
{
double X_59212 = Jround((num(({ Value t123625 = add(n3_59203, Value(0.1)); add(t123625, Value((0.8 * num(f9064(1.0, i_59211, w_59206, side7_59204, town2_59205, n3_59203))))); })) * G17_59207));
if (truthy(town2_59205)) {
(void)(X_59212 = ((std::floor((X_59212 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_59205) ? ({ const Value t123626 = self; ({ const Value t123627[] = {Value(X_59212), side7_59204}; invoke(t123626, NM(1503), SITE(83567), t123627, uint32_t(2)); }); }) : ({ const Value t123628 = self; ({ const Value t123629[] = {Value(X_59212), side7_59204}; invoke(t123628, NM(2825), SITE(83568), t123629, uint32_t(2)); }); })))) {
continue;
}
Value R5_59213 = get(({ const Value t123630 = w_59206; ({ const Value t123631[] = {Value(X_59212)}; invoke(t123630, NM(126), SITE(83569), t123631, uint32_t(1)); }); }), NM(129), SITE(83570)); Value r_59214 = (truthy(town2_59205) ? Value(8.0) : ({ Value t123632 = get(G.BAY_1337, NM(376), SITE(83571)); add(t123632, get(G.BAY_1337, NM(367), SITE(83572))); })); Value o_59215 = made(SHAPE(1489), {Value(X_59212), Value((X_59212 - num(r_59214))), add(Value(X_59212), r_59214), side7_59204, Value(!!truthy(town2_59205)), Value((equal(({ const Value t123633 = w_59206; ({ const Value t123634[] = {Value(X_59212)}; invoke(t123633, NM(67), SITE(83573), t123634, uint32_t(1)); }); }), TX(30)) && ({ Value t123635 = f9064(2.0, MISSING, w_59206, side7_59204, town2_59205, n3_59203); less(t123635, Value((truthy(get(R5_59213, NM(514), SITE(83574))) ? 0.15 : 0.5)), 0); }))), null}); Value l_59216 = ({ const Value t123641 = ({ Arr* t123636 = array(2); spread(t123636, ({ const Value t123637 = get(R5_59213, NM(102), SITE(83575)); truthy(t123637) ? t123637 : Value(array()); })); spread(t123636, ({ const Value t123639 = ({ const Value t123638 = get(R5_59213, NM(1472), SITE(83576)); truthy(t123638) ? t123638 : Value(array()); }); ({ const Value t123640[] = {Value(function(w9065, "", 1, {}, 2))}; invoke(t123639, NM(16), SITE(83577), t123640, uint32_t(1)); }); })); Value{t123636}; }); ({ const Value t123642[] = {Value(function(w9066, "", 1, {self}, 2))}; invoke(t123641, NM(53), SITE(83578), t123642, uint32_t(1)); }); }); Value sum5_59217 = ({ const Value t123643 = l_59216; ({ const Value t123644[] = {Value(function(w9067, "", 2, {}, 2)), Value(0.0)}; invoke(t123643, NM(475), SITE(83579), t123644, uint32_t(2)); }); });
if ((less(sum5_59217, Value(0.0), 1) && ({ Value t123645 = f9064(3.0, MISSING, w_59206, side7_59204, town2_59205, n3_59203); less(t123645, Value((truthy(town2_59205) ? 0.5 : 0.3)), 0); }))) {
{
double u_59222 = (num(f9064(4.0, MISSING, w_59206, side7_59204, town2_59205, n3_59203)) * num(sum5_59217)); Value p_59223 = element(l_59216, 0.0);
for (Walk t123646(l_59216); t123646.next();) { Value q3_59226 = t123646.now();
if (((u_59222 = ({ double t123648 = u_59222; (t123648 - num(({ const Value t123647[] = {q3_59226}; call(G.much_1356, undefined, t123647, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_59223 = q3_59226);
break;
}
}
}
double id_59224 = ({ double t123650 = ({ double t123649 = (700000.0 + (double(i32(num(n3_59203)) & i32(262143.0)) * 4.0)); (t123649 + (less(side7_59204, Value(0.0), 1) ? 1.0 : 0.0)); }); (t123650 + (truthy(town2_59205) ? 2.0 : 0.0)); }); Value q2_59225 = ({ const Value t123651 = w_59206; ({ const Value t123652[] = {Value(X_59212)}; invoke(t123651, NM(154), SITE(83580), t123652, uint32_t(1)); }); });
(void)({ const Value t123657 = made(SHAPE(1490), {Value(X_59212), (less(side7_59204, Value(0.0), 0) ? ({ Value t123656 = ({ Value t123655 = add(({ const Value t123653 = w_59206; ({ const Value t123654[] = {Value(X_59212), Value((-num(get(q2_59225, NM(270), SITE(83581))))), Value((-1.0))}; invoke(t123653, NM(146), SITE(83582), t123654, uint32_t(3)); }); }), Value(1.9)); add(t123655, get(q2_59225, NM(368), SITE(83583))); }); add(t123656, (truthy(town2_59205) ? get(G.BAY_1337, NM(1503), SITE(83584)) : get(G.BAY_1337, NM(710), SITE(83585)))); }) : Value(37.4)), element(p_59223, 0.0), Value(id_59224), Value(function(w9068, "r", 1, {w_59206, Value(id_59224)}, 2)), element(p_59223, 5.0), side7_59204, (truthy(town2_59205) ? get(G.BAY_1337, NM(1503), SITE(83586)) : get(G.BAY_1337, NM(710), SITE(83587)))}); set(o_59215, NM(730), t123657, SITE(83588)); t123657; });
}
}
if (truthy(({ const bool t123658 = !truthy(town2_59205); t123658 ? Value(t123658) : get(o_59215, NM(730), SITE(83589)); }))) {
return o_59215;
}
}
} }
return null;
}
// bays 37560
Value w9069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59228 = c[0]; Value b_59229 = c[1]; Value side7_59230 = c[2]; 
Value out10_59231 = Value(array());
for (Walk t123669(listed({listed({Value(G.SPOT_1344), Value(false)}), listed({Value(G.TOWN2_1338), Value(true)})})); t123669.next();) { const Value t123670 = listOf(t123669.now()); Value G17_59232 = element(t123670, 0.0); Value town2_59233 = element(t123670, 1.0);
{ double n3_59234 = std::floor(((num(a2_59228) - 40.0) / num(G17_59232)));
for (; ({ double t123672 = (n3_59234 * num(G17_59232)); less(Value(t123672), add(b_59229, Value(40.0)), 0); }); (n3_59234 = (n3_59234 + 1.0))) {
{
Value q2_59235 = ({ const Value t123673 = self; ({ const Value t123674[] = {Value(n3_59234), side7_59230, town2_59233}; invoke(t123673, NM(978), SITE(83595), t123674, uint32_t(3)); }); });
if (truthy(({ const Value t123676 = ({ const Value t123675 = q2_59235; !truthy(t123675) ? t123675 : Value(less(get(q2_59235, NM(135), SITE(83596)), a2_59228, 1)); }); !truthy(t123676) ? t123676 : Value(less(get(q2_59235, NM(134), SITE(83597)), b_59229, 0)); }))) {
(void)({ const Value t123677 = out10_59231; ({ const Value t123678[] = {q2_59235}; invoke(t123677, NM(2), SITE(83598), t123678, uint32_t(1)); }); });
}
}
} }
}
return out10_59231;
}
// lookOf3 39706
Value w9253(const Call& c) { Globals& G = *now_; (void)c;     Value world_60004 = c[0]; Value i_60005 = c[1]; 
return ({ const Value t126209 = ({ const Value t126208 = ({ const Value t126206 = ({ Value t126200; t126200 = ({ const Value t126201 = get(world_60004, NM(79), SITE(85493)); const Value t126202 = get(t126201, NM(2451), SITE(85494)); if (t126202.none()) goto L126199; ({ const Value t126203[] = {world_60004, i_60005}; call(t126202, t126201, t126203, uint32_t(2)); }); }); L126199: t126200; }); truthy(t126206) ? t126206 : ({ Value t126205 = G.HERE_1475; element(t126205, ({ const Value t126204[] = {world_60004, get(i_60005, NM(78), SITE(85495))}; call(G.peopleAt_357, undefined, t126204, uint32_t(2)); })); }); }); truthy(t126208) ? t126208 : ({ Value t126207 = G.LOOK4_1472; element(t126207, get(get(world_60004, NM(79), SITE(85496)), NM(50), SITE(85497))); }); }); truthy(t126209) ? t126209 : get(G.LOOK4_1472, NM(721), SITE(85498)); });
}
// function 40050
static Sleeper g9265(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_60055 = c.fn->held_()[0]; const Value kind3_60054 = c.fn->held_()[1]; Value S37_60056 = c[0]; 
Value n3_60057 = (equal(Value(kindOf(get(o_60055, NM(153), SITE(85578)))), TX(143)) ? ({ const Value t126309 = o_60055; ({ const Value t126310[] = {S37_60056}; invoke(t126309, NM(153), SITE(85576), t126310, uint32_t(1)); }); }) : ({ const Value t126311 = get(o_60055, NM(153), SITE(85577)); truthy(t126311) ? t126311 : Value(1.0); })); Value s2_60058 = ({ const Value t126312 = S37_60056; ({ const Value t126313[] = {Value((-1.0)), Value(1.0)}; invoke(t126312, NM(1066), SITE(85579), t126313, uint32_t(2)); }); }); const Value t126314 = listOf(get(S37_60056, NM(353), SITE(85580))); Value a2_60059 = element(t126314, 0.0); Value b_60060 = element(t126314, 1.0); Value l_60061 = Value(array());
{ double i_60065 = 0.0;
for (; less(Value(i_60065), n3_60057, 0); (i_60065 = (i_60065 + 1.0))) {
{
Value c2_60066 = ({ const Value t126316 = S37_60056; ({ const Value t126317[] = {(truthy(({ const Value t126320 = global(NM(181), SITE(85582)); ({ const Value t126321[] = {kind3_60054}; invoke(t126320, NM(1506), SITE(85583), t126321, uint32_t(1)); }); })) ? ({ const Value t126318 = S37_60056; ({ const Value t126319[] = {kind3_60054}; invoke(t126318, NM(1066), SITE(85581), t126319, uint32_t(1)); }); }) : kind3_60054), null, ({ Obj* t126322 = object(5); t126322->put(NM(7), (less(s2_60058, Value(0.0), 1) ? Value(({ double t126325 = (num(a2_60059) - 1.0); (t126325 - ({ double t126324 = i_60065; (t126324 * num(({ const Value t126323 = get(o_60055, NM(335), SITE(85584)); truthy(t126323) ? t126323 : Value(1.2); }))); })); })) : ({ Value t126328 = add(b_60060, Value(1.0)); add(t126328, Value(({ double t126327 = i_60065; (t126327 * num(({ const Value t126326 = get(o_60055, NM(335), SITE(85585)); truthy(t126326) ? t126326 : Value(1.2); }))); }))); }))); t126322->put(NM(146), ({ Value t126331 = get(S37_60056, NM(146), SITE(85586)); add(t126331, ({ const Value t126329 = S37_60056; ({ const Value t126330[] = {Value((-0.25)), Value(0.25)}; invoke(t126329, NM(153), SITE(85587), t126330, uint32_t(2)); }); })); })); t126322->put(NM(87), Value(({ Value t126335 = ({ const Value t126332 = S37_60056; ({ const Value t126333[] = {Value(0.9), Value(1.1)}; invoke(t126332, NM(153), SITE(85588), t126333, uint32_t(2)); }); }); (num(t126335) * (truthy(({ const double t126334 = i_60065; !truthy(t126334) ? Value(t126334) : get(o_60055, NM(985), SITE(85589)); })) ? 0.6 : 1.0)); }))); copyInto(t126322, ({ const Value t126338 = get(o_60055, NM(200), SITE(85590)); !truthy(t126338) ? t126338 : made(SHAPE(521), {({ const Value t126336 = S37_60056; ({ const Value t126337[] = {get(o_60055, NM(200), SITE(85591))}; invoke(t126336, NM(1066), SITE(85592), t126337, uint32_t(1)); }); })}); })); copyInto(t126322, ({ const Value t126339 = get(o_60055, NM(915), SITE(85593)); !truthy(t126339) ? t126339 : made(SHAPE(1509), {get(o_60055, NM(915), SITE(85594))}); })); Value{t126322}; })}; invoke(t126316, NM(1068), SITE(85595), t126317, uint32_t(3)); }); });
(void)({ const Value t126340 = s2_60058; set(c2_60066, NM(152), t126340, SITE(85596)); t126340; });
(void)({ const Value t126341 = l_60061; ({ const Value t126342[] = {c2_60066}; invoke(t126341, NM(2), SITE(85597), t126342, uint32_t(1)); }); });
}
} }
Value v_60062 = ({ const Value t126343 = get(o_60055, NM(194), SITE(85598)); truthy(t126343) ? t126343 : Value(0.8); }); double gap3_60063 = ({ Value t126347 = ({ const Value t126344 = get(o_60055, NM(335), SITE(85599)); truthy(t126344) ? t126344 : Value(1.1); }); Jmax(num(t126347), ((2.0 * num(({ const Value t126345 = S37_60056; ({ const Value t126346[] = {element(l_60061, 0.0)}; invoke(t126345, NM(376), SITE(85600), t126346, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t126348 = l_60061; ({ const Value t126349[] = {Value(function(w9266, "", 2, {s2_60058, a2_60059, Value(gap3_60063), b_60060}, 2))}; invoke(t126348, NM(21), SITE(85601), t126349, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126350 = S37_60056; ({ Arr* t126351 = array(1); spread(t126351, ({ const Value t126352 = l_60061; ({ const Value t126353[] = {Value(function(w9267, "", 2, {S37_60056, s2_60058, Value(gap3_60063), v_60062}, 2))}; invoke(t126352, NM(16), SITE(85602), t126353, uint32_t(1)); }); })); const Value t126351r = invoke(t126350, NM(305), SITE(85603), t126351->a, uint32_t(t126351->n)); keep(t126351); t126351r; }); })});
if (truthy(get(o_60055, NM(1051), SITE(85604)))) {
(void)({ const Value t126354 = S37_60056; ({ const Value t126355[] = {({ const Value t126356 = S37_60056; ({ const Value t126357[] = {get(o_60055, NM(1051), SITE(85605))}; invoke(t126356, NM(1066), SITE(85606), t126357, uint32_t(1)); }); }), ({ const Value t126358 = get(o_60055, NM(1052), SITE(85607)); truthy(t126358) ? t126358 : Value((-20.0)); }), element(l_60061, 0.0)}; invoke(t126354, NM(1051), SITE(85608), t126355, uint32_t(3)); }); });
}
{ double r_60071 = 0.0;
for (; ({ double t126361 = r_60071; less(Value(t126361), ({ const Value t126360 = get(o_60055, NM(1061), SITE(85609)); truthy(t126360) ? t126360 : Value(3.0); }), 0); }); (r_60071 = (r_60071 + 1.0))) {
{
(void)(co_await Each{({ const Value t126362 = S37_60056; ({ Arr* t126363 = array(1); spread(t126363, ({ const Value t126364 = l_60061; ({ const Value t126365[] = {Value(function(w9268, "", 1, {S37_60056, v_60062}, 2))}; invoke(t126364, NM(16), SITE(85610), t126365, uint32_t(1)); }); })); const Value t126363r = invoke(t126362, NM(305), SITE(85611), t126363->a, uint32_t(t126363->n)); keep(t126363); t126363r; }); })});
if (truthy(({ const bool t126366 = less(get(get(S37_60056, NM(581), SITE(85612)), NM(1091), SITE(85613)), Value(0.5), 1); t126366 ? Value(t126366) : get(get(S37_60056, NM(581), SITE(85614)), NM(942), SITE(85615)); }))) {
{
if (truthy(get(o_60055, NM(1051), SITE(85616)))) {
(void)({ const Value t126367 = S37_60056; ({ const Value t126368[] = {({ const Value t126369 = S37_60056; ({ const Value t126370[] = {get(o_60055, NM(1051), SITE(85617))}; invoke(t126369, NM(1066), SITE(85618), t126370, uint32_t(1)); }); }), ({ const Value t126371 = get(o_60055, NM(1052), SITE(85619)); truthy(t126371) ? t126371 : Value((-18.0)); }), element(l_60061, 0.0)}; invoke(t126367, NM(1051), SITE(85620), t126368, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_60064 = ({ const bool t126372 = less(get(get(S37_60056, NM(581), SITE(85621)), NM(1091), SITE(85622)), Value(0.5), 1); t126372 ? Value(t126372) : get(get(S37_60056, NM(581), SITE(85623)), NM(942), SITE(85624)); });
(void)(co_await Each{({ const Value t126373 = S37_60056; ({ Arr* t126374 = array(1); spread(t126374, ({ const Value t126375 = l_60061; ({ const Value t126376[] = {Value(function(w9270, "", 2, {S37_60056, s2_60058, scared_60064, v_60062}, 2))}; invoke(t126375, NM(16), SITE(85625), t126376, uint32_t(1)); }); })); const Value t126374r = invoke(t126373, NM(305), SITE(85626), t126374->a, uint32_t(t126374->n)); keep(t126374); t126374r; }); })});
co_return undefined;
}
Value w9265(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9265(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42763
Value w9311(const Call& c) { (void)c;     Value q2_60184 = c[0]; 
return Value(({ const bool t126985 = true; set(q2_60184, NM(1073), Value(t126985), SITE(86058)); t126985; }));
}
// function 44320
static Sleeper g9338(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60249 = c[0]; 
(void)({ const Value t127251 = S37_60249; ({ const Value t127252[] = {TX(1914), get(S37_60249, NM(7), SITE(86266)), add(get(S37_60249, NM(146), SITE(86267)), Value(0.1))}; invoke(t127251, NM(688), SITE(86268), t127252, uint32_t(3)); }); });
Value side7_60250 = ({ const Value t127253 = S37_60249; ({ const Value t127254[] = {TX(13), TX(9)}; invoke(t127253, NM(1066), SITE(86269), t127254, uint32_t(2)); }); }); Value a2_60251 = ({ const Value t127255 = S37_60249; ({ const Value t127256[] = {({ const Value t127257 = S37_60249; ({ const Value t127258[] = {TX(40), TX(1013)}; invoke(t127257, NM(1066), SITE(86270), t127258, uint32_t(2)); }); }), side7_60250}; invoke(t127255, NM(1067), SITE(86271), t127256, uint32_t(2)); }); }); Value b_60252 = ({ const Value t127259 = S37_60249; ({ const Value t127260[] = {({ const Value t127261 = S37_60249; ({ const Value t127262[] = {TX(1012), TX(1236)}; invoke(t127261, NM(1066), SITE(86272), t127262, uint32_t(2)); }); }), side7_60250}; invoke(t127259, NM(1067), SITE(86273), t127260, uint32_t(2)); }); });
(void)({ const Value t127263 = b_60252; const Value t127265 = get(t127263, NM(7), SITE(86274)); const double t127266 = (num(t127265) - (num(get(b_60252, NM(152), SITE(86275))) * 0.9)); set(t127263, NM(7), Value(t127266), SITE(86276)); t127266; });
(void)(co_await Each{({ const Value t127267 = S37_60249; ({ const Value t127268[] = {({ const Value t127269 = a2_60251; ({ const Value t127270[] = {Value((num(get(S37_60249, NM(7), SITE(86277))) - 0.45)), get(S37_60249, NM(146), SITE(86278))}; invoke(t127269, NM(1065), SITE(86279), t127270, uint32_t(2)); }); }), ({ const Value t127271 = b_60252; ({ const Value t127272[] = {add(get(S37_60249, NM(7), SITE(86280)), Value(0.35)), get(S37_60249, NM(146), SITE(86281))}; invoke(t127271, NM(1065), SITE(86282), t127272, uint32_t(2)); }); })}; invoke(t127267, NM(305), SITE(86283), t127268, uint32_t(2)); }); })});
(void)({ const double t127274 = ({ const double t127273 = 1.0; set(b_60252, NM(152), Value(t127273), SITE(86284)); t127273; }); set(a2_60251, NM(152), Value(t127274), SITE(86285)); t127274; });
(void)({ const Value t127276 = ({ const Value t127275 = TX(1214); set(b_60252, NM(492), t127275, SITE(86286)); t127275; }); set(a2_60251, NM(492), t127276, SITE(86287)); t127276; });
{ double i_60253 = 0.0;
for (; (i_60253 < 4.0); (i_60253 = (i_60253 + 1.0))) {
{
(void)(co_await Each{({ const Value t127278 = S37_60249; ({ const Value t127279[] = {({ const Value t127280 = a2_60251; ({ const Value t127281[] = {({ const Value t127282 = S37_60249; ({ const Value t127283[] = {TX(1359), TX(1214), TX(1514), TX(1358)}; invoke(t127282, NM(1066), SITE(86288), t127283, uint32_t(4)); }); }), ({ const Value t127284 = S37_60249; ({ const Value t127285[] = {Value(5.0), Value(9.0)}; invoke(t127284, NM(153), SITE(86289), t127285, uint32_t(2)); }); }), made(SHAPE(140), {({ const Value t127286 = S37_60249; ({ const Value t127287[] = {TX(1017), TX(966)}; invoke(t127286, NM(1066), SITE(86290), t127287, uint32_t(2)); }); })})}; invoke(t127280, NM(1069), SITE(86291), t127281, uint32_t(3)); }); }), ({ const Value t127288 = b_60252; ({ const Value t127289[] = {({ const Value t127290 = S37_60249; ({ const Value t127291[] = {TX(1359), TX(1214), TX(1514)}; invoke(t127290, NM(1066), SITE(86292), t127291, uint32_t(3)); }); }), ({ const Value t127292 = S37_60249; ({ const Value t127293[] = {Value(5.0), Value(9.0)}; invoke(t127292, NM(153), SITE(86293), t127293, uint32_t(2)); }); })}; invoke(t127288, NM(1069), SITE(86294), t127289, uint32_t(2)); }); })}; invoke(t127278, NM(305), SITE(86295), t127279, uint32_t(2)); }); })});
if (truthy(({ const Value t127294 = S37_60249; ({ const Value t127295[] = {Value(0.3)}; invoke(t127294, NM(259), SITE(86296), t127295, uint32_t(1)); }); }))) {
(void)({ const Value t127296 = S37_60249; ({ const Value t127297[] = {TX(1383), Value((-24.0)), b_60252}; invoke(t127296, NM(1051), SITE(86297), t127297, uint32_t(3)); }); });
}
}
} }
(void)({ const double t127299 = ({ const double t127298 = 0.0; set(b_60252, NM(492), Value(t127298), SITE(86298)); t127298; }); set(a2_60251, NM(492), Value(t127299), SITE(86299)); t127299; });
(void)(co_await Each{({ const Value t127300 = S37_60249; ({ const Value t127301[] = {({ const Value t127302 = a2_60251; invoke(t127302, NM(585), SITE(86300), nullptr, uint32_t(0)); }), ({ const Value t127303 = b_60252; invoke(t127303, NM(585), SITE(86301), nullptr, uint32_t(0)); })}; invoke(t127300, NM(305), SITE(86302), t127301, uint32_t(2)); }); })});
co_return undefined;
}
Value w9338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46322
Value w9474(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_60702 = c[0]; 
return ({ const Value t129712 = self; ({ const Value t129713[] = {g_60702}; invoke(t129712, NM(348), SITE(88088), t129713, uint32_t(1)); }); });
}
// function 46323
Value w9475(const Call& c) { (void)c;     Value q2_60703 = c[0]; 
return Value(!truthy(get(q2_60703, NM(1007), SITE(88089))));
}
// play 46583
Value w9507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60800 = c[0]; Value spot6_60801 = c[1]; 
Value S37_60802 = ({ const Value t130141[] = {self, p_60800, spot6_60801}; construct(G.Scene_1565, t130141, uint32_t(3)); });
(void)({ const Value t130142 = self; ({ const Value t130143[] = {S37_60802, ({ const Value t130144 = p_60800; ({ const Value t130145[] = {S37_60802}; invoke(t130144, NM(1040), SITE(88511), t130145, uint32_t(1)); }); })}; invoke(t130142, NM(367), SITE(88512), t130143, uint32_t(2)); }); });
return S37_60802;
}
// pace 46652
Value w9523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_60826 = get(self, NM(581), SITE(88614)); Value H6_60827 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_60828 = Jmod(num(({ const Value t130227 = get(N8_60826, NM(140), SITE(88615)); !t130227.none() ? t130227 : Value(13.0); })), 24.0); Value i_60829 = ({ const Value t130228 = H6_60827; ({ const Value t130229[] = {Value(function(w9524, "", 1, {Value(h4_60828)}, 2))}; invoke(t130228, NM(476), SITE(88616), t130229, uint32_t(1)); }); }); const Value t130230 = listOf(element(H6_60827, (num(i_60829) - 1.0))); Value a2_60830 = element(t130230, 0.0); Value p_60831 = element(t130230, 1.0); const Value t130231 = listOf(element(H6_60827, i_60829)); Value b_60832 = element(t130231, 0.0); Value q2_60833 = element(t130231, 1.0); double c2_60834 = (Jmod((num(({ const Value t130235 = ({ Value t130233; t130233 = ({ const Value t130234 = get(self, NM(1074), SITE(88617)); if (t130234.none()) goto L130232; get(t130234, NM(144), SITE(88618)); }); L130232: t130233; }); truthy(t130235) ? t130235 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t130236[] = {Value(({ double t130243 = (({ Value t130241 = add(p_60831, Value(({ double t130238 = ({ double t130237 = (num(q2_60833) - num(p_60831)); (t130237 * (h4_60828 - num(a2_60830))); }); (t130238 / (num(b_60832) - num(a2_60830))); }))); (num(t130241) * num(({ const Value t130240 = ({ Value t130239 = made(SHAPE(1543), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t130239, get(N8_60826, NM(79), SITE(88619))); }); truthy(t130240) ? t130240 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_60834))); (t130243 * (truthy(({ const bool t130242 = less(get(N8_60826, NM(141), SITE(88620)), Value(0.3), 1); t130242 ? Value(t130242) : get(N8_60826, NM(278), SITE(88621)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp7_1555, undefined, t130236, uint32_t(3)); });
}
// tyre 47233
Value w9643(const Call& c) { Globals& G = *now_; (void)c;     Value K_61420 = c[0]; Value a2_61421 = c[1]; Value x_61422 = c[2]; Value y_61423 = c[3]; Value m3_61424 = c[4]; Value t_61425 = c[5]; Value line9_61426 = c[6]; 
Value P16_61427 = ({ const Value t131223[] = {K_61420, a2_61421, x_61422, y_61423, m3_61424, line9_61426}; call(G.pen2_1573, undefined, t131223, uint32_t(6)); });
(void)({ const Value t131224 = P16_61427; ({ const Value t131225[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t131226[] = {TX(783)}; call(t_61425, undefined, t131226, uint32_t(1)); })}; invoke(t131224, NM(267), SITE(89321), t131225, uint32_t(4)); }); });
(void)({ const Value t131227 = P16_61427; ({ const Value t131228[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t131229[] = {TX(108)}; call(t_61425, undefined, t131229, uint32_t(1)); }), Value(false)}; invoke(t131227, NM(267), SITE(89322), t131228, uint32_t(5)); }); });
return undefined;
}
// jet 47833
Value w9685(const Call& c) { (void)c;     Value c2_61715 = c[0]; Value x_61716 = c[1]; Value y_61717 = c[2]; Value m3_61718 = c[3]; Value d_61719 = c[4]; Value o_61720 = c[5]; 
double k_61721 = Jmax(num(m3_61718), 0.55);
(void)({ const Value t132119 = c2_61715; invoke(t132119, NM(35), SITE(89969), nullptr, uint32_t(0)); });
(void)({ const Value t132120 = c2_61715; ({ const Value t132121[] = {x_61716, y_61717}; invoke(t132120, NM(207), SITE(89970), t132121, uint32_t(2)); }); });
(void)({ const Value t132122 = c2_61715; ({ const Value t132123[] = {Value((num(d_61719) * k_61721)), Value(k_61721)}; invoke(t132122, NM(182), SITE(89971), t132123, uint32_t(2)); }); });
(void)({ const Value t132126 = ({ const Value t132124 = o_61720; ({ const Value t132125[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t132124, NM(200), SITE(89972), t132125, uint32_t(1)); }); }); set(c2_61715, NM(27), t132126, SITE(89973)); t132126; });
(void)({ const Value t132127 = c2_61715; invoke(t132127, NM(186), SITE(89974), nullptr, uint32_t(0)); });
(void)({ const Value t132128 = c2_61715; ({ const Value t132129[] = {Value(8.0), Value(0.0)}; invoke(t132128, NM(193), SITE(89975), t132129, uint32_t(2)); }); });
(void)({ const Value t132130 = c2_61715; ({ const Value t132131[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t132130, NM(248), SITE(89976), t132131, uint32_t(4)); }); });
(void)({ const Value t132132 = c2_61715; ({ const Value t132133[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t132132, NM(248), SITE(89977), t132133, uint32_t(4)); }); });
(void)({ const Value t132134 = c2_61715; ({ const Value t132135[] = {Value((-3.6)), Value((-0.8))}; invoke(t132134, NM(192), SITE(89978), t132135, uint32_t(2)); }); });
(void)({ const Value t132136 = c2_61715; ({ const Value t132137[] = {Value((-5.9)), Value((-3.1))}; invoke(t132136, NM(192), SITE(89979), t132137, uint32_t(2)); }); });
(void)({ const Value t132138 = c2_61715; ({ const Value t132139[] = {Value((-7.2)), Value((-3.1))}; invoke(t132138, NM(192), SITE(89980), t132139, uint32_t(2)); }); });
(void)({ const Value t132140 = c2_61715; ({ const Value t132141[] = {Value((-6.6)), Value((-0.6))}; invoke(t132140, NM(192), SITE(89981), t132141, uint32_t(2)); }); });
(void)({ const Value t132142 = c2_61715; ({ const Value t132143[] = {Value((-7.4)), Value((-0.5))}; invoke(t132142, NM(192), SITE(89982), t132143, uint32_t(2)); }); });
(void)({ const Value t132144 = c2_61715; ({ const Value t132145[] = {Value((-7.4)), Value(0.4)}; invoke(t132144, NM(192), SITE(89983), t132145, uint32_t(2)); }); });
(void)({ const Value t132146 = c2_61715; ({ const Value t132147[] = {Value((-1.0)), Value(0.9)}; invoke(t132146, NM(192), SITE(89984), t132147, uint32_t(2)); }); });
(void)({ const Value t132148 = c2_61715; ({ const Value t132149[] = {Value(2.6), Value(0.85)}; invoke(t132148, NM(192), SITE(89985), t132149, uint32_t(2)); }); });
(void)({ const Value t132150 = c2_61715; ({ const Value t132151[] = {Value(3.1), Value(0.4)}; invoke(t132150, NM(192), SITE(89986), t132151, uint32_t(2)); }); });
(void)({ const Value t132152 = c2_61715; invoke(t132152, NM(191), SITE(89987), nullptr, uint32_t(0)); });
(void)({ const Value t132153 = c2_61715; invoke(t132153, NM(188), SITE(89988), nullptr, uint32_t(0)); });
(void)({ const Value t132156 = ({ const Value t132154 = o_61720; ({ const Value t132155[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t132154, NM(200), SITE(89989), t132155, uint32_t(1)); }); }); set(c2_61715, NM(27), t132156, SITE(89990)); t132156; });
(void)({ const Value t132157 = c2_61715; invoke(t132157, NM(186), SITE(89991), nullptr, uint32_t(0)); });
(void)({ const Value t132158 = c2_61715; ({ const Value t132159[] = {Value(4.5), Value((-0.68))}; invoke(t132158, NM(193), SITE(89992), t132159, uint32_t(2)); }); });
(void)({ const Value t132160 = c2_61715; ({ const Value t132161[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t132160, NM(248), SITE(89993), t132161, uint32_t(4)); }); });
(void)({ const Value t132162 = c2_61715; invoke(t132162, NM(191), SITE(89994), nullptr, uint32_t(0)); });
(void)({ const Value t132163 = c2_61715; invoke(t132163, NM(188), SITE(89995), nullptr, uint32_t(0)); });
(void)({ const Value t132164 = c2_61715; invoke(t132164, NM(186), SITE(89996), nullptr, uint32_t(0)); });
(void)({ const Value t132165 = c2_61715; ({ const Value t132166[] = {Value(1.4), Value(0.1)}; invoke(t132165, NM(193), SITE(89997), t132166, uint32_t(2)); }); });
(void)({ const Value t132167 = c2_61715; ({ const Value t132168[] = {Value((-3.6)), Value(0.28)}; invoke(t132167, NM(192), SITE(89998), t132168, uint32_t(2)); }); });
(void)({ const Value t132169 = c2_61715; ({ const Value t132170[] = {Value((-3.8)), Value(0.1)}; invoke(t132169, NM(192), SITE(89999), t132170, uint32_t(2)); }); });
(void)({ const Value t132171 = c2_61715; invoke(t132171, NM(191), SITE(90000), nullptr, uint32_t(0)); });
(void)({ const Value t132172 = c2_61715; invoke(t132172, NM(188), SITE(90001), nullptr, uint32_t(0)); });
(void)({ const Value t132173 = c2_61715; invoke(t132173, NM(40), SITE(90002), nullptr, uint32_t(0)); });
return undefined;
}
// reach 48644
Value w9704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_61805 = Jmax(20.0, std::fabs(num(get(self, NM(194), SITE(90105)))));
return Value(((260.0 + (v_61805 * 8.0)) + ((v_61805 * v_61805) / 6.0)));
}
// cost 48735
double f9713(Value z_61889, Value q2_61876, Value a2_61881, Value b_61882, Value K_61860, double T5_61887) { Globals& G = *now_; 
return ({ double t132515 = ({ double t132513 = ({ double t132510 = ({ double t132507 = std::fabs((num(z_61889) - num(get(q2_61876, NM(146), SITE(90310))))); (t132507 + (equal(z_61889, Value(G.MID_1603)) ? 1.2 : 0.0)); }); (t132510 + ((less(a2_61881, Value(2.4), 0) && (({ double t132509 = (num(z_61889) - G.OURS2_1599); (t132509 * ({ Value t132508 = get(q2_61876, NM(146), SITE(90311)); (num(t132508) - G.OURS2_1599); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t132513 + ((less(b_61882, Value(2.4), 0) && (({ double t132512 = (num(z_61889) - G.THEIRS2_1600); (t132512 * ({ Value t132511 = get(q2_61876, NM(146), SITE(90312)); (num(t132511) - G.THEIRS2_1600); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t132515 + (({ double t132514 = std::fabs((num(z_61889) - num(get(q2_61876, NM(146), SITE(90313))))); (t132514 > (num(get(K_61860, NM(367), SITE(90314))) * (T5_61887 - 0.15))); }) ? 9.0 : 0.0)); });
}
// blown 48999
Value w9725(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_6722;
}
// pegboard 49061
Value w9782(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_1818;
}
// spanner 49068
Value w9789(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_1817;
}
// television 49070
Value w9791(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_1823;
}
// pick3 49149
Value w9798(const Call& c) { Globals& G = *now_; (void)c;     Value l_61926 = c[0]; Value u_61927 = c[1]; 
return element(l_61926, ({ const Value t132566[] = {Value((num(lengthOf(l_61926, SITE(90394))) - 1.0)), Value(double(i32((num(u_61927) * num(lengthOf(l_61926, SITE(90395))))) | i32(0.0)))}; call(G.min9_1620, undefined, t132566, uint32_t(2)); }));
}
// h4 49450
Value w9875(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value X_62254 = c.fn->held_()[0]; const Value i_62257 = c.fn->held_()[1];  Value q2_62260 = c[0]; 
return ({ const Value t133219 = self; ({ const Value t133220[] = {add(Value(230.0), q2_62260), ({ const Value t133221[] = {Value((num(X_62254) * 2.0))}; call(G.round6_1619, undefined, t133221, uint32_t(1)); }), i_62257}; invoke(t133219, NM(209), SITE(90692), t133220, uint32_t(3)); }); });
}
// read2 49705
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value T5_62506 = c[0]; Value x_62507 = c[1]; Value y_62508 = c[2]; 
(void)(x_62507 = Value((({ Value t133593 = x_62507; (num(t133593) * G.N2_1639); }) + 65536.0)));
(void)(y_62508 = Value((({ Value t133594 = y_62508; (num(t133594) * G.N2_1639); }) + 65536.0)));
double i_62509 = double(i32(num(x_62507)) | i32(0.0)); double j_62510 = double(i32(num(y_62508)) | i32(0.0)); double u_62511 = (num(x_62507) - i_62509); double v_62512 = (num(y_62508) - j_62510); double a2_62513 = double(i32(i_62509) & i32(G.NM2_1640)); double b_62514 = double(i32((i_62509 + 1.0)) & i32(G.NM2_1640)); double c2_62515 = ({ double t133595 = double(i32(j_62510) & i32(G.NM2_1640)); (t133595 * G.N2_1639); }); double d_62516 = ({ double t133596 = double(i32((j_62510 + 1.0)) & i32(G.NM2_1640)); (t133596 * G.N2_1639); }); Value p_62517 = element(T5_62506, (c2_62515 + a2_62513)); Value q2_62518 = element(T5_62506, (d_62516 + a2_62513));
Value l_62519 = add(p_62517, Value(((num(element(T5_62506, (c2_62515 + b_62514))) - num(p_62517)) * u_62511)));
return add(l_62519, Value(((num(add(q2_62518, Value(((num(element(T5_62506, (d_62516 + b_62514))) - num(q2_62518)) * u_62511)))) - num(l_62519)) * v_62512)));
}
// dice3 49718
Value w9923(const Call& c) { (void)c;     Value seed2_62524 = c[0]; Value k_62525 = c[1]; 
Box* n3_62526 = box(Value(0.0));
return Value(function(w9924, "", 0, {seed2_62524, k_62525, Value(reinterpret_cast<uint64_t>(n3_62526), 0)}, 2));
}
// DOM7 50455
Value w9980(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(90892)), NM(41), SITE(90893)))), TX(143))));
}
// show 51099
Value w10007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_63115 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_63202 = c[0]; Value d_63203 = c[1]; 
if (truthy(get(d_63203, NM(1189), SITE(91323)))) {
{
if (!truthy(get(q2_63202, NM(1316), SITE(91324)))) {
{
Value e_63204 = ({ Value t134721 = get(q2_63202, NM(786), SITE(91325)); Value t134722 = get(q2_63202, NM(1193), SITE(91326)); Value t134723 = get(q2_63202, NM(834), SITE(91327)); f1807(t134721, t134722, t134723, get(q2_63202, NM(271), SITE(91328))); });
(void)({ const Value t134724 = get(e_63204, NM(834), SITE(91329)); set(q2_63202, NM(834), t134724, SITE(91330)); t134724; });
(void)({ const Value t134725 = get(e_63204, NM(271), SITE(91331)); set(q2_63202, NM(271), t134725, SITE(91332)); t134725; });
}
}
(void)({ const Value t134726 = get(q2_63202, NM(271), SITE(91333)); ({ const Value t134727[] = {get(d_63203, NM(1189), SITE(91334)), Value(0.0), Value(0.0)}; invoke(t134726, NM(597), SITE(91335), t134727, uint32_t(3)); }); });
}
}
if (truthy(get(q2_63202, NM(1316), SITE(91336)))) {
{
(void)({ const bool t134728 = false; set(q2_63202, NM(1316), Value(t134728), SITE(91337)); t134728; });
(void)({ const Value t134732 = (truthy(({ const Value t134731 = get(_Heaven_63115->v, NM(1093), SITE(91339)); truthy(t134731) ? t134731 : Value(({ Value t134730 = get(self, NM(153), SITE(91340)); less(t134730, add(({ const Value t134729 = get(self, NM(2677), SITE(91341)); truthy(t134729) ? t134729 : Value(0.0); }), Value(6.0)), 0); })); })) ? Value((-9.0)) : get(self, NM(161), SITE(91338))); set(q2_63202, NM(1242), t134732, SITE(91342)); t134732; });
}
}
(void)({ const Value t134733 = get(d_63203, NM(153), SITE(91343)); set(q2_63202, NM(153), t134733, SITE(91344)); t134733; });
(void)({ const Value t134734 = get(self, NM(153), SITE(91345)); set(q2_63202, NM(54), t134734, SITE(91346)); t134734; });
(void)({ const Value t134735 = get(self, NM(161), SITE(91347)); set(q2_63202, NM(2959), t134735, SITE(91348)); t134735; });
if (less(get(d_63203, NM(573), SITE(91349)), Value(1.0), 3)) {
{
(void)({ const Value t134736 = get(q2_63202, NM(135), SITE(91350)); set(q2_63202, NM(134), t134736, SITE(91351)); t134736; });
(void)({ const Value t134737 = null; set(q2_63202, NM(135), t134737, SITE(91352)); t134737; });
({ const Value t134738 = q2_63202; const Value t134740 = get(t134738, NM(2715), SITE(91353)); const double t134741 = (num(t134740) + 1.0); set(t134738, NM(2715), Value(t134741), SITE(91354)); t134741; });
(void)({ const Value t134742 = self; const Value t134744 = get(t134742, NM(82), SITE(91355)); const double t134745 = (num(t134744) - ({ Value t134746 = get(q2_63202, NM(786), SITE(91356)); (num(t134746) * num(get(q2_63202, NM(1193), SITE(91357)))); })); set(t134742, NM(82), Value(t134745), SITE(91358)); t134745; });
}
}
return undefined;
}
// function 53063
Value w10134(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_63833 = c.fn->held_()[0]; const double left_63852 = num(c.fn->held_()[1]); const Value X_63851 = c.fn->held_()[2]; const Value e_63849 = c.fn->held_()[3]; const Value time_63836 = c.fn->held_()[4]; const Value here3_63835 = c.fn->held_()[5];   
Value was_63853 = get(get(K_63833, NM(167), SITE(93284)), NM(30), SITE(93285));
(void)({ Value t137083 = get(K_63833, NM(167), SITE(93286)); ({ const double t137082 = (num(was_63853) * num(({ const Value t137081[] = {Value(left_63852), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t137081, uint32_t(3)); }))); set(t137083, NM(30), Value(t137082), SITE(93287)); t137082; }); });
(void)({ const Value t137084 = K_63833; ({ const Value t137085[] = {X_63851, get(e_63849, NM(146), SITE(93288)), ({ Obj* t137086 = object(5); copyInto(t137086, ({ const Value t137087 = K_63833; ({ const Value t137088[] = {get(e_63849, NM(50), SITE(93289))}; invoke(t137087, NM(384), SITE(93290), t137088, uint32_t(1)); }); })); t137086->put(NM(149), Value(((num(time_63836) - num(get(e_63849, NM(1178), SITE(93291)))) * 11.0))); t137086->put(NM(367), Value(true)); t137086->put(NM(152), Value((-num(get(e_63849, NM(123), SITE(93292)))))); t137086->put(NM(998), Value(true)); Value{t137086}; })}; invoke(t137084, NM(164), SITE(93293), t137085, uint32_t(3)); }); });
double m3_63854 = ({ Value t137090 = get(K_63833, NM(208), SITE(93294)); (num(t137090) / num(({ Value t137089 = get(e_63849, NM(146), SITE(93295)); add(t137089, get(K_63833, NM(319), SITE(93296))); }))); }); Value x_63855 = ({ const Value t137091 = K_63833; ({ const Value t137092[] = {X_63851, get(e_63849, NM(146), SITE(93297))}; invoke(t137091, NM(328), SITE(93298), t137092, uint32_t(2)); }); }); Value y_63856 = ({ const Value t137093 = K_63833; ({ const Value t137094[] = {({ const Value t137095 = get(self, NM(4), SITE(93299)); ({ const Value t137096[] = {X_63851}; invoke(t137095, NM(42), SITE(93300), t137096, uint32_t(1)); }); }), get(e_63849, NM(146), SITE(93301))}; invoke(t137093, NM(329), SITE(93302), t137094, uint32_t(2)); }); });
if (less(get(here3_63835, NM(525), SITE(93303)), Value(0.4), 1)) {
{
double s2_63857 = std::fabs(std::sin(((num(time_63836) - num(get(e_63849, NM(1178), SITE(93304)))) * 11.0)));
(void)({ Value t137102 = get(K_63833, NM(167), SITE(93310)); ({ const Value t137101 = ({ const Value t137097 = K_63833; ({ const Value t137098[] = {({ const Value t137099 = K_63833; ({ const Value t137100[] = {get(get(K_63833, NM(198), SITE(93305)), NM(308), SITE(93306)), get(K_63833, NM(1165), SITE(93307)), Value(0.5)}; invoke(t137099, NM(269), SITE(93308), t137100, uint32_t(3)); }); }), Value((0.7 * s2_63857))}; invoke(t137097, NM(268), SITE(93309), t137098, uint32_t(2)); }); }); set(t137102, NM(185), t137101, SITE(93311)); t137101; }); });
(void)({ const double t137103 = 0.9; set(get(K_63833, NM(167), SITE(93312)), NM(189), Value(t137103), SITE(93313)); t137103; });
(void)({ const Value t137104 = get(K_63833, NM(167), SITE(93314)); invoke(t137104, NM(186), SITE(93315), nullptr, uint32_t(0)); });
for (Walk t137105(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t137105.next();) { Value a2_63858 = t137105.now();
{
(void)({ const Value t137106 = get(K_63833, NM(167), SITE(93316)); ({ const Value t137107[] = {add(x_63855, Value(((num(a2_63858) * 0.25) * m3_63854))), Value((num(y_63856) - (0.05 * m3_63854)))}; invoke(t137106, NM(193), SITE(93317), t137107, uint32_t(2)); }); });
(void)({ const Value t137108 = get(K_63833, NM(167), SITE(93318)); ({ const Value t137109[] = {add(x_63855, Value(((num(a2_63858) * 0.5) * m3_63854))), Value((num(y_63856) - ((0.1 + (0.22 * s2_63857)) * m3_63854)))}; invoke(t137108, NM(192), SITE(93319), t137109, uint32_t(2)); }); });
}
}
(void)({ const Value t137110 = get(K_63833, NM(167), SITE(93320)); invoke(t137110, NM(190), SITE(93321), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t137111 = was_63853; set(get(K_63833, NM(167), SITE(93322)), NM(30), t137111, SITE(93323)); t137111; });
return undefined;
}
// function 53152
Value w10143(const Call& c) { (void)c;   const double tip2_63903 = num(c.fn->held_()[0]); const double H6_63900 = num(c.fn->held_()[1]); const double N8_63910 = num(c.fn->held_()[2]);  Value __63923 = c[0]; Value i_63924 = c[1]; 
return Value((tip2_63903 + ((H6_63900 - tip2_63903) * Jpow((num(i_63924) / N8_63910), 1.35))));
}
// stones 54047
Value w10210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64692 = c[0]; Value A3_64693 = c[1]; 
const Value t138655 = K_64692; needObject(t138655); Value c2_64694 = get(t138655, NM(167), SITE(94652)); Value box10_64695 = get(t138655, NM(84), SITE(94653)); Value css12_64696 = get(t138655, NM(268), SITE(94654)); Value mixc17_64697 = get(t138655, NM(269), SITE(94655)); Value L3_64698 = get(t138655, NM(198), SITE(94656)); Value here3_64699 = get(t138655, NM(158), SITE(94657)); Value f3_64700 = get(t138655, NM(208), SITE(94658)); Value dz_64701 = get(t138655, NM(319), SITE(94659)); Value WHITE34_64702 = get(t138655, NM(1165), SITE(94660)); Value PX_64703 = get(t138655, NM(328), SITE(94661)); Value PY_64704 = get(t138655, NM(329), SITE(94662)); Value world_64705 = get(t138655, NM(157), SITE(94663)); Value time_64706 = get(t138655, NM(161), SITE(94664)); Value h4_64707 = get(here3_64699, NM(1294), SITE(94665)); Value own9_64708 = ({ const Value t138656 = get(get(K_64692, NM(159), SITE(94666)), NM(194), SITE(94667)); truthy(t138656) ? t138656 : Value(0.0); }); Value speed_64709 = ({ Value t138659 = ({ const Value t138657 = self; ({ const Value t138658[] = {own9_64708}; invoke(t138657, NM(713), SITE(94668), t138658, uint32_t(1)); }); }); add(t138659, get(here3_64699, NM(307), SITE(94669))); }); double climb_64710 = (num(own9_64708) * num(({ const Value t138660 = get(here3_64699, NM(423), SITE(94670)); truthy(t138660) ? t138660 : Value(0.0); }))); Value sky2_64711 = ({ const Value t138661 = self; ({ const Value t138662[] = {K_64692}; invoke(t138661, NM(3026), SITE(94671), t138662, uint32_t(1)); }); }); double big4_64712 = ({ double t138664 = std::sqrt((({ Value t138663 = get(box10_64695, NM(4), SITE(94672)); (num(t138663) * num(get(box10_64695, NM(209), SITE(94673)))); }) / 100000.0)); (t138664 * num(get(self, NM(1044), SITE(94674)))); }); double fall3_64713 = 14.0; double fast_64714 = (fall3_64713 / 8.5); Value expo_64715 = ({ const Value t138665[] = {Value((1.15 * num(({ const Value t138666 = get(self, NM(1102), SITE(94675)); truthy(t138666) ? t138666 : Value(0.0); })))), Value(0.012), Value(0.02)}; call(G.clamp4_256, undefined, t138665, uint32_t(3)); }); Value ice_64716 = ({ const Value t138667[] = {get(L3_64698, NM(49), SITE(94676)), WHITE34_64702, Value(0.75)}; call(mixc17_64697, undefined, t138667, uint32_t(3)); });
(void)({ const Value t138668 = TX(109); set(c2_64694, NM(184), t138668, SITE(94677)); t138668; });
for (Walk t138669(listed({listed({Value(((120.0 * num(h4_64707)) * big4_64712)), Value(36.0), Value(80.0), Value(0.8), Value(0.55)}), listed({Value(((80.0 * num(h4_64707)) * big4_64712)), Value(14.0), Value(35.0), Value(1.35), Value(0.8)})})); t138669.next();) { const Value t138670 = listOf(t138669.now()); Value n3_64720 = element(t138670, 0.0); Value z0_64721 = element(t138670, 1.0); Value z1_64722 = element(t138670, 2.0); Value w_64723 = element(t138670, 3.0); Value al_64724 = element(t138670, 4.0);
{
(void)({ const Value t138671 = c2_64694; invoke(t138671, NM(186), SITE(94678), nullptr, uint32_t(0)); });
double N8_64725 = Jround((num(n3_64720) * num(({ const Value t138672 = sky2_64711; ({ const Value t138673[] = {Value((num(add(z0_64721, z1_64722)) / 2.0))}; invoke(t138672, NM(1654), SITE(94679), t138673, uint32_t(1)); }); }))));
{ double i_64726 = 0.0;
for (; (i_64726 < N8_64725); (i_64726 = (i_64726 + 1.0))) {
{
double k_64727 = (0.75 + (0.5 * num(({ const Value t138675[] = {Value(63.0), Value(i_64726), z0_64721}; call(G.hash_260, undefined, t138675, uint32_t(3)); })))); Value p_64728 = ({ const Value t138676 = sky2_64711; ({ const Value t138677[] = {add(z0_64721, Value(({ double t138679 = (num(z1_64722) - num(z0_64721)); (t138679 * num(({ const Value t138678[] = {Value(61.0), Value(i_64726), z0_64721}; call(G.hash_260, undefined, t138678, uint32_t(3)); }))); }))), ({ const Value t138680[] = {Value(62.0), Value(i_64726), z0_64721}; call(G.hash_260, undefined, t138680, uint32_t(3)); }), add(add(Value((i_64726 * 200.0)), z0_64721), Value(13.0)), Value((fast_64714 * k_64727)), Value(0.0), Value(0.0)}; invoke(t138676, NM(54), SITE(94680), t138677, uint32_t(6)); }); });
if (!truthy(p_64728)) {
continue;
}
double dx_64729 = ({ double t138681 = (num(speed_64709) * num(expo_64715)); (t138681 * num(get(p_64728, NM(270), SITE(94681)))); }); double dy_64730 = ({ double t138682 = (((fall3_64713 * k_64727) + climb_64710) * num(expo_64715)); (t138682 * num(get(p_64728, NM(270), SITE(94682)))); }); Value l_64731 = ({ const Value t138683[] = {Value(dx_64729), Value(dy_64730), Value(34.0)}; call(G.cut_1766, undefined, t138683, uint32_t(3)); });
(void)({ const Value t138684 = c2_64694; ({ const Value t138685[] = {get(p_64728, NM(7), SITE(94683)), get(p_64728, NM(8), SITE(94684))}; invoke(t138684, NM(193), SITE(94685), t138685, uint32_t(2)); }); });
(void)({ const Value t138686 = c2_64694; ({ const Value t138687[] = {({ Value t138688 = get(p_64728, NM(7), SITE(94686)); add(t138688, Value((dx_64729 * num(l_64731)))); }), Value(({ Value t138689 = get(p_64728, NM(8), SITE(94687)); (num(t138689) - (dy_64730 * num(l_64731))); }))}; invoke(t138686, NM(192), SITE(94688), t138687, uint32_t(2)); }); });
}
} }
(void)({ const Value t138691 = ({ const Value t138690[] = {ice_64716, Value((num(al_64724) * (0.5 + (0.5 * num(get(L3_64698, NM(298), SITE(94689)))))))}; call(css12_64696, undefined, t138690, uint32_t(2)); }); set(c2_64694, NM(185), t138691, SITE(94690)); t138691; });
(void)({ const Value t138692 = w_64723; set(c2_64694, NM(189), t138692, SITE(94691)); t138692; });
(void)({ const Value t138693 = c2_64694; invoke(t138693, NM(190), SITE(94692), nullptr, uint32_t(0)); });
}
}
double P16_64717 = (((num(get(box10_64695, NM(4), SITE(94693))) * 62.0) / num(f3_64700)) + 6.0);
(void)({ const Value t138694 = c2_64694; invoke(t138694, NM(186), SITE(94694), nullptr, uint32_t(0)); });
{ double i_64735 = 0.0; double n3_64736 = Jround(({ double t138697 = ((90.0 * num(h4_64707)) * big4_64712); (t138697 * Jmax(1.0, (P16_64717 / ({ Value t138696 = get(K_64692, NM(156), SITE(94695)); (num(t138696) - num(get(K_64692, NM(155), SITE(94696)))); })))); }));
for (; (i_64735 < n3_64736); (i_64735 = (i_64735 + 1.0))) {
{
double top3_64737 = (0.06 + (0.42 * Jpow(num(({ const Value t138698[] = {Value(64.0), Value(i_64735)}; call(G.hash_260, undefined, t138698, uint32_t(2)); })), 2.0))); double T5_64738 = (2.0 * std::sqrt(((2.0 * top3_64737) / 9.81))); Value u_64739 = ({ double t138700 = (num(time_64706) / (T5_64738 + 0.25)); add(Value(t138700), ({ const Value t138699[] = {Value(65.0), Value(i_64735)}; call(G.hash_260, undefined, t138699, uint32_t(2)); })); }); double j_64740 = std::floor(num(u_64739)); double t_64741 = ((num(u_64739) - j_64740) * (T5_64738 + 0.25));
if ((t_64741 > T5_64738)) {
continue;
}
double z_64742 = (23.0 + (16.0 * num(({ const Value t138701[] = {Value(66.0), Value(i_64735), Value(j_64740)}; call(G.hash_260, undefined, t138701, uint32_t(3)); })))); Value X_64743 = ({ Value t138707 = ({ Value t138704 = get(K_64692, NM(155), SITE(94697)); add(t138704, Value(Jmod((Jmod(({ double t138703 = (num(({ const Value t138702[] = {Value(67.0), Value(i_64735), Value(j_64740)}; call(G.hash_260, undefined, t138702, uint32_t(3)); })) * P16_64717); (t138703 - num(get(K_64692, NM(155), SITE(94698)))); }), P16_64717) + P16_64717), P16_64717))); }); add(t138707, Value((({ double t138706 = (num(({ const Value t138705[] = {Value(68.0), Value(i_64735), Value(j_64740)}; call(G.hash_260, undefined, t138705, uint32_t(3)); })) - 0.5); (t138706 + (num(get(here3_64699, NM(307), SITE(94699))) * 0.04)); }) * t_64741))); }); double m3_64744 = (num(f3_64700) / num(add(Value(z_64742), dz_64701)));
(void)({ Value t138712 = ({ const Value t138708[] = {X_64743, Value(z_64742)}; call(PX_64703, undefined, t138708, uint32_t(2)); }); f10211(t138712, ({ const Value t138709[] = {Value((num(add(({ const Value t138710 = world_64705; ({ const Value t138711[] = {X_64743}; invoke(t138710, NM(42), SITE(94700), t138711, uint32_t(1)); }); }), Value((std::sqrt(((2.0 * 9.81) * top3_64737)) * t_64741)))) - ((4.905 * t_64741) * t_64741))), Value(z_64742)}; call(PY_64704, undefined, t138709, uint32_t(2)); }), Jmax(0.55, (0.014 * m3_64744)), c2_64694); });
}
} }
Value B13_64719 = ({ Value t138713 = G.ART_990; element(t138713, get(get(K_64692, NM(159), SITE(94701)), NM(57), SITE(94702))); });
if (truthy(({ const Value t138714 = B13_64719; !truthy(t138714) ? t138714 : Value(less(lengthOf(B13_64719, SITE(94703)), Value(2.9), 1)); }))) {
{ double i_64745 = 0.0; double n3_64746 = Jround((16.0 * num(h4_64707)));
for (; (i_64745 < n3_64746); (i_64745 = (i_64745 + 1.0))) {
{
double top3_64747 = (0.1 + (0.5 * num(({ const Value t138716[] = {Value(71.0), Value(i_64745)}; call(G.hash_260, undefined, t138716, uint32_t(2)); })))); double vy_64748 = std::sqrt(((2.0 * 9.81) * top3_64747)); double T5_64749 = (0.42 + (0.2 * num(({ const Value t138717[] = {Value(72.0), Value(i_64745)}; call(G.hash_260, undefined, t138717, uint32_t(2)); })))); Value u_64750 = ({ double t138719 = (num(time_64706) / T5_64749); add(Value(t138719), ({ const Value t138718[] = {Value(73.0), Value(i_64745)}; call(G.hash_260, undefined, t138718, uint32_t(2)); })); }); double j_64751 = std::floor(num(u_64750)); double t_64752 = ((num(u_64750) - j_64751) * T5_64749); double q2_64753 = (num(({ const Value t138720[] = {Value(74.0), Value(i_64745), Value(j_64751)}; call(G.hash_260, undefined, t138720, uint32_t(3)); })) - 0.5); double y_64754 = ({ Value t138722 = get(B13_64719, NM(42), SITE(94704)); (num(t138722) * num(((q2_64753 > 0.2) ? ({ const Value t138721[] = {Value(0.7), Value(0.56), Value(((q2_64753 - 0.2) / 0.3))}; call(G.mix3_257, undefined, t138721, uint32_t(3)); }) : Value(((q2_64753 > 0.08) ? 0.84 : ((q2_64753 < (-0.4)) ? 0.72 : 0.97)))))); });
(void)({ Value t138729 = ({ Value t138727 = get(A3_64693, NM(1226), SITE(94705)); add(t138727, Value(({ double t138726 = ({ double t138725 = ({ double t138724 = (q2_64753 * num(get(A3_64693, NM(59), SITE(94706)))); (t138724 + (((num(({ const Value t138723[] = {Value(75.0), Value(i_64745), Value(j_64751)}; call(G.hash_260, undefined, t138723, uint32_t(3)); })) - 0.5) * 1.6) * t_64752)); }); (t138725 - (((num(speed_64709) * 0.35) * t_64752) * t_64752)); }); (t138726 * num(get(A3_64693, NM(997), SITE(94707)))); }))); }); double t138730 = ({ Value t138728 = get(A3_64693, NM(1539), SITE(94708)); (num(t138728) - (Jmax(0.0, ((y_64754 + (vy_64748 * t_64752)) - ((4.905 * t_64752) * t_64752))) * num(get(A3_64693, NM(997), SITE(94709))))); }); f10211(t138729, Value(t138730), Jmax(0.6, (0.015 * num(get(A3_64693, NM(997), SITE(94710))))), c2_64694); });
}
} }
}
(void)({ const Value t138732 = ({ const Value t138731[] = {ice_64716, Value((0.9 * (0.45 + (0.55 * num(get(L3_64698, NM(298), SITE(94711)))))))}; call(css12_64696, undefined, t138731, uint32_t(2)); }); set(c2_64694, NM(27), t138732, SITE(94712)); t138732; });
(void)({ const Value t138733 = c2_64694; invoke(t138733, NM(188), SITE(94713), nullptr, uint32_t(0)); });
(void)({ const Value t138734 = c2_64694; invoke(t138734, NM(186), SITE(94714), nullptr, uint32_t(0)); });
for (Walk t138735(listed({Value(24.0), Value(26.0), Value(28.6), Value(31.9), Value(34.9), Value(37.0), Value(40.0)})); t138735.next();) { Value z_64755 = t138735.now();
{
double m3_64756 = (num(f3_64700) / num(add(z_64755, dz_64701))); double G17_64757 = 0.42;
if (less(get(K_64692, NM(403), SITE(94715)), Value(14.0), 1)) {
break;
}
{ double i_64758 = std::floor((num(get(K_64692, NM(155), SITE(94716))) / G17_64757));
for (; ({ double t138737 = i_64758; (t138737 <= (num(get(K_64692, NM(156), SITE(94717))) / G17_64757)); }); (i_64758 = (i_64758 + 1.0))) {
{
Value q2_64759 = ({ const Value t138738[] = {get(world_64705, NM(144), SITE(94718)), Value(double(i32((2150.0 + (num(z_64755) * 10.0))) | i32(0.0))), Value(i_64758)}; call(G.hash_260, undefined, t138738, uint32_t(3)); });
if (less(q2_64759, Value((0.75 * num(h4_64707))), 1)) {
continue;
}
double X_64760 = ({ double t138739 = (i_64758 * G17_64757); (t138739 + ((G17_64757 * num(q2_64759)) * 1.3)); }); double r_64761 = Jmax(0.45, (0.012 * m3_64756));
(void)({ const Value t138740 = c2_64694; ({ const Value t138741[] = {Value((num(({ const Value t138742[] = {Value(X_64760), z_64755}; call(PX_64703, undefined, t138742, uint32_t(2)); })) - r_64761)), Value((num(({ const Value t138743[] = {({ const Value t138744 = world_64705; ({ const Value t138745[] = {Value(X_64760)}; invoke(t138744, NM(42), SITE(94719), t138745, uint32_t(1)); }); }), add(z_64755, Value((0.8 * (num(({ const Value t138746[] = {get(world_64705, NM(144), SITE(94720)), Value(2151.0), Value(i_64758), z_64755}; call(G.hash_260, undefined, t138746, uint32_t(4)); })) - 0.5))))}; call(PY_64704, undefined, t138743, uint32_t(2)); })) - r_64761)), Value((2.0 * r_64761)), Value((1.6 * r_64761))}; invoke(t138740, NM(250), SITE(94721), t138741, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t138748 = ({ const Value t138747[] = {ice_64716, Value((0.55 * (0.45 + (0.55 * num(get(L3_64698, NM(298), SITE(94722)))))))}; call(css12_64696, undefined, t138747, uint32_t(2)); }); set(c2_64694, NM(27), t138748, SITE(94723)); t138748; });
(void)({ const Value t138749 = c2_64694; invoke(t138749, NM(188), SITE(94724), nullptr, uint32_t(0)); });
(void)({ const Value t138750 = TX(338); set(c2_64694, NM(184), t138750, SITE(94725)); t138750; });
return undefined;
}
// hump 55203
Value w10335(const Call& c) { (void)c;     Value p_65261 = c[0]; Value G17_65262 = c[1]; Value t139990 = c[2]; if (t139990.undef()) t139990 = Value(0.0); Value pitch_65263 = t139990; Value t139991 = c[3]; if (t139991.undef()) t139991 = Value(0.0); Value j_65264 = t139991; Value t139992 = c[4]; if (t139992.undef()) t139992 = Value(object()); Value o_65265 = t139992; 
if (truthy(get(o_65265, NM(310), SITE(95456)))) {
return undefined;
}
const Value t139993 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_65266 = element(t139993, 0.0); Value hy2_65267 = element(t139993, 1.0); double a2_65268 = (((num(({ const Value t139994 = get(o_65265, NM(1321), SITE(95457)); truthy(t139994) ? t139994 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t139995 = p_65261; ({ const Value t139996[] = {Value(0.0), get(G17_65262, NM(165), SITE(95458)), Value(function(w10338, "", 1, {G17_65262, p_65261, hx7_65266, hy2_65267, Value(a2_65268)}, 2)), pitch_65263}; invoke(t139995, NM(463), SITE(95459), t139996, uint32_t(4)); }); });
return undefined;
}
// dice4 55869
Value w10385(const Call& c) { (void)c;     Box* seed2_65412 = box(c[0]); 
return Value(function(w10386, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_65412), 0)}, 2));
}
// has 63837
Value w10628(const Call& c) { (void)c;     Value R5_66962 = c[0]; 
return get(R5_66962, NM(1548), SITE(97801));
}
// one3 64853
Value w10751(const Call& c) { (void)c;     Value K_67440 = c[0]; Value q2_67441 = c[1]; Value d_67442 = c[2]; Value o_67443 = c[3]; Value t144800 = c[4]; if (t144800.undef()) t144800 = Value(0.0); Value i_67444 = t144800; 
return ({ const Value t144801 = K_67440; ({ const Value t144802[] = {add(get(q2_67441, NM(78), SITE(98460)), d_67442), get(q2_67441, NM(146), SITE(98461)), ({ Obj* t144803 = object(2); copyInto(t144803, ({ const Value t144804 = K_67440; ({ const Value t144805[] = {add(Value((num(get(q2_67441, NM(148), SITE(98462))) * 3.0)), i_67444)}; invoke(t144804, NM(384), SITE(98463), t144805, uint32_t(1)); }); })); copyInto(t144803, o_67443); Value{t144803}; })}; invoke(t144801, NM(164), SITE(98464), t144802, uint32_t(3)); }); });
}
// r 65106
Value f10777(double a2_67602, double b_67603, double t_67598, double up6_67597) { 
return listed({Value(((0.5 + (a2_67602 * std::cos(t_67598))) - (b_67603 * std::sin(t_67598)))), Value(((up6_67597 + ((a2_67602 * std::sin(t_67598)) * 0.8)) + ((b_67603 * std::cos(t_67598)) * 0.8)))});
}
// text 65811
Value w10847(const Call& c) { (void)c;   const Value m3_67840 = c.fn->held_()[0]; const Value K_67837 = c.fn->held_()[1]; const Value c2_67843 = c.fn->held_()[2]; const Value X_67844 = c.fn->held_()[3]; const Value Y_67845 = c.fn->held_()[4]; const Value x_67838 = c.fn->held_()[5]; const Value dir_67842 = c.fn->held_()[6]; const Value y_67839 = c.fn->held_()[7];  Value t_67869 = c[0]; Value a2_67870 = c[1]; Value b_67871 = c[2]; Value h4_67872 = c[3]; Value col_67873 = c[4]; Value t145747 = c[5]; if (t145747.undef()) t145747 = TX(11); Value al_67874 = t145747; Value t145748 = c[6]; if (t145748.undef()) t145748 = Value(700.0); Value w_67875 = t145748; 
if (((num(h4_67872) * num(m3_67840)) < 3.4)) {
return undefined;
}
(void)({ const Value t145751 = ({ const Value t145749 = K_67837; ({ const Value t145750[] = {Value((num(h4_67872) * num(m3_67840))), w_67875}; invoke(t145749, NM(317), SITE(99021), t145750, uint32_t(2)); }); }); set(c2_67843, NM(26), t145751, SITE(99022)); t145751; });
(void)({ const Value t145752 = al_67874; set(c2_67843, NM(31), t145752, SITE(99023)); t145752; });
(void)({ const Value t145753 = col_67873; set(c2_67843, NM(27), t145753, SITE(99024)); t145753; });
(void)({ const Value t145754 = c2_67843; ({ const Value t145755[] = {t_67869, f10841(a2_67870, x_67838, m3_67840, dir_67842), Value(f10842(b_67871, y_67839, m3_67840))}; invoke(t145754, NM(33), SITE(99025), t145755, uint32_t(3)); }); });
(void)({ const Value t145756 = TX(13); set(c2_67843, NM(31), t145756, SITE(99026)); t145756; });
return undefined;
}
// pad3 65905
Value f10863(double x_67963, double y_67964, double a2_67965, double r_67966, double deep4_67967, Value m3_67961, Value s2_67960) { Globals& G = *now_; 
Value l_67968 = Value(array()); double cx_67969 = (x_67963 + (std::sin(a2_67965) * r_67966)); double cy_67970 = (y_67964 + (std::cos(a2_67965) * r_67966));
{ double e_67971 = 0.0;
for (; (e_67971 < 8.0); (e_67971 = (e_67971 + 1.0))) {
{
double t_67972 = ({ double t145899 = (e_67971 / 8.0); (t145899 * G.TAU35_2176); });
(void)({ const Value t145900 = l_67968; ({ const Value t145901[] = {listed({Value(((cx_67969 + (((std::cos(t_67972) * r_67966) * 0.72) * std::cos(a2_67965))) + ((std::sin(t_67972) * r_67966) * std::sin(a2_67965)))), Value(Jmax(0.0, ((cy_67970 - (((std::cos(t_67972) * r_67966) * 0.72) * std::sin(a2_67965))) + ((std::sin(t_67972) * r_67966) * std::cos(a2_67965)))))})}; invoke(t145900, NM(2), SITE(99095), t145901, uint32_t(1)); }); });
}
} }
(void)({ const Value t145902 = m3_67961; ({ const Value t145903[] = {l_67968}; invoke(t145902, NM(2), SITE(99096), t145903, uint32_t(1)); }); });
if (truthy(deep4_67967)) {
{
for (Walk t145904(listed({Value((-1.0)), Value(1.0)})); t145904.next();) { Value d_67973 = t145904.now();
if (less(({ const Value t145905[] = {s2_67960, lengthOf(m3_67961, SITE(99097))}; call(G.hash_260, undefined, t145905, uint32_t(2)); }), Value(0.82), 0)) {
(void)f10863((x_67963 + ((std::sin(a2_67965) * r_67966) * 1.8)), (y_67964 + ((std::cos(a2_67965) * r_67966) * 1.8)), (a2_67965 + (num(d_67973) * (0.45 + (0.4 * num(({ const Value t145906[] = {s2_67960, lengthOf(m3_67961, SITE(99098)), Value(2.0)}; call(G.hash_260, undefined, t145906, uint32_t(3)); })))))), (r_67966 * 0.82), (deep4_67967 - 1.0), m3_67961, s2_67960);
}
}
}
}
return undefined;
}
// giant 66804
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value K_68289 = c[0]; Value i_68290 = c[1]; Value T5_68291 = c[2]; 
const Value t146969 = T5_68291; needObject(t146969); Value r_68292 = get(t146969, NM(165), SITE(99698)); Value P16_68293 = ({ const Value t146970[] = {K_68289, get(T5_68291, NM(122), SITE(99699)), add(get(T5_68291, NM(8), SITE(99700)), Value(1.0)), Value((num(get(T5_68291, NM(270), SITE(99701))) * 1.02)), get(T5_68291, NM(49), SITE(99702))}; call(G.pen4_2184, undefined, t146970, uint32_t(5)); }); Value mat5_68294 = ({ const Value t146971[] = {K_68289}; call(G.near5_2182, undefined, t146971, uint32_t(1)); }); const Value t146972 = K_68289; needObject(t146972); Value c2_68295 = get(t146972, NM(167), SITE(99703)); Value sh3_68296 = ({ const Value t146973[] = {({ Value t146975 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t146975, double(i32((num(({ const Value t146974[] = {Value(1.0)}; call(r_68292, undefined, t146974, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_68294, undefined, t146973, uint32_t(1)); }); Value jean_68297 = ({ const Value t146976[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_68294, undefined, t146976, uint32_t(1)); }); Value skin3_68298 = ({ const Value t146977[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_68294, undefined, t146977, uint32_t(1)); }); Value tan_68299 = ({ const Value t146978[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_68294, undefined, t146978, uint32_t(1)); });
(void)({ const double t146979 = 1.0; set(c2_68295, NM(189), Value(t146979), SITE(99704)); t146979; });
(void)({ const Value t146980 = P16_68293; ({ const Value t146981[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t146982[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_68294, undefined, t146982, uint32_t(1)); })}; invoke(t146980, NM(84), SITE(99705), t146981, uint32_t(5)); }); });
(void)({ const Value t146983 = P16_68293; ({ const Value t146984[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_68297}; invoke(t146983, NM(280), SITE(99706), t146984, uint32_t(2)); }); });
(void)({ const Value t146985 = P16_68293; ({ const Value t146986[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh3_68296}; invoke(t146985, NM(280), SITE(99707), t146986, uint32_t(2)); }); });
(void)({ const Value t146987 = P16_68293; ({ const Value t146988[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t146989[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_68294, undefined, t146989, uint32_t(1)); })}; invoke(t146987, NM(84), SITE(99708), t146988, uint32_t(5)); }); });
(void)({ const Value t146990 = P16_68293; ({ const Value t146991[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh3_68296, Value(Jmax(2.0, (0.62 * num(get(T5_68291, NM(270), SITE(99709))))))}; invoke(t146990, NM(281), SITE(99710), t146991, uint32_t(3)); }); });
(void)({ const Value t146992 = P16_68293; ({ const Value t146993[] = {Value(0.0), Value(7.5), Value(0.68), skin3_68298, Value(true)}; invoke(t146992, NM(267), SITE(99711), t146993, uint32_t(5)); }); });
(void)({ const Value t146994 = P16_68293; ({ const Value t146995[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_68299}; invoke(t146994, NM(280), SITE(99712), t146995, uint32_t(2)); }); });
if (less(({ const Value t146996[] = {Value(2.0)}; call(r_68292, undefined, t146996, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t146997 = P16_68293; ({ const Value t146998[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t146999[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_68294, undefined, t146999, uint32_t(1)); }), Value(true)}; invoke(t146997, NM(267), SITE(99713), t146998, uint32_t(5)); }); });
(void)({ const Value t147000 = P16_68293; ({ const Value t147001[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t147002[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_68294, undefined, t147002, uint32_t(1)); }), Value(true)}; invoke(t147000, NM(267), SITE(99714), t147001, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t147003 = P16_68293; ({ const Value t147004[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t147005[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_68294, undefined, t147005, uint32_t(1)); })}; invoke(t147003, NM(280), SITE(99715), t147004, uint32_t(2)); }); });
(void)({ const Value t147006 = P16_68293; ({ const Value t147007[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t147008[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_68294, undefined, t147008, uint32_t(1)); })}; invoke(t147006, NM(280), SITE(99716), t147007, uint32_t(2)); }); });
}
}
if (less(get(T5_68291, NM(270), SITE(99717)), Value(4.0), 1)) {
{
(void)({ const Value t147009 = P16_68293; ({ const Value t147010[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t147011 = K_68289; ({ const Value t147012[] = {G.BLACK8_2179, Value(0.7)}; invoke(t147011, NM(268), SITE(99718), t147012, uint32_t(2)); }); }), Value(1.0)}; invoke(t147009, NM(281), SITE(99719), t147010, uint32_t(3)); }); });
}
}
(void)({ const Value t147013 = P16_68293; ({ const Value t147014[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t147015[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_68294, undefined, t147015, uint32_t(1)); })}; invoke(t147013, NM(84), SITE(99720), t147014, uint32_t(5)); }); });
(void)({ const Value t147016 = P16_68293; ({ const Value t147017[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t147018[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_68294, undefined, t147018, uint32_t(1)); })}; invoke(t147016, NM(280), SITE(99721), t147017, uint32_t(2)); }); });
(void)({ const Value t147019 = P16_68293; ({ const Value t147020[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t147021 = K_68289; ({ const Value t147022[] = {({ const Value t147023 = K_68289; ({ const Value t147024[] = {({ const Value t147025 = get(K_68289, NM(198), SITE(99722)); ({ const Value t147026[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t147025, NM(302), SITE(99723), t147026, uint32_t(1)); }); }), G.WARM11_2178, Value((0.8 * num(get(get(K_68289, NM(198), SITE(99724)), NM(230), SITE(99725)))))}; invoke(t147023, NM(269), SITE(99726), t147024, uint32_t(3)); }); })}; invoke(t147021, NM(268), SITE(99727), t147022, uint32_t(1)); }); })}; invoke(t147019, NM(84), SITE(99728), t147020, uint32_t(5)); }); });
(void)({ const Value t147027 = P16_68293; ({ const Value t147028[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t147029[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_68294, undefined, t147029, uint32_t(1)); })}; invoke(t147027, NM(84), SITE(99729), t147028, uint32_t(5)); }); });
(void)({ const Value t147030 = P16_68293; ({ const Value t147031[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t147032[] = {K_68289, Value(0.1)}; call(G.pane2_2183, undefined, t147032, uint32_t(2)); })}; invoke(t147030, NM(84), SITE(99730), t147031, uint32_t(5)); }); });
(void)({ const Value t147033[] = {K_68289, P16_68293, (less(({ const Value t147034[] = {Value(2.0)}; call(r_68292, undefined, t147034, uint32_t(1)); }), Value(0.5), 0) ? TX(7597) : TX(7598)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_2181, NM(1045), SITE(99731)), ({ const Value t147035[] = {K_68289, get(i_68290, NM(144), SITE(99732))}; call(G.flick_2188, undefined, t147035, uint32_t(2)); })}; call(G.neonText_2187, undefined, t147033, uint32_t(8)); });
(void)({ const Value t147036[] = {K_68289, Value((1.0 - num(({ const Value t147037[] = {K_68289, ({ const Value t147038[] = {Value(63.0)}; call(r_68292, undefined, t147038, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__2216, undefined, t147037, uint32_t(4)); })))), Value(function(w10915, "", 0, {K_68289, i_68290}, 2))}; call(G.shown_2217, undefined, t147036, uint32_t(3)); });
return undefined;
}
// species 68680
Value w11089(const Call& c) { (void)c;     Value r_69077 = c[0]; 
return (less(r_69077, Value(0.7), 0) ? listed({TX(7712), Value(0.8), Value(2.0)}) : (less(r_69077, Value(0.84), 0) ? listed({TX(7893), Value(2.4), Value(4.4)}) : listed({TX(142), Value(0.6), Value(2.6)})));
}
// function 69762
Value w11168(const Call& c) { (void)c;     Value a2_69453 = c[0]; Value b_69454 = c[1]; 
return Value(({ Value t149603 = element(b_69454, 1.0); (num(t149603) - num(element(a2_69453, 1.0))); }));
}
// function 70180
Value w11204(const Call& c) { (void)c;     Value v_69692 = c[0]; 
return Value((num(v_69692) * 0.5));
}
// hangars 70472
Value w11229(const Call& c) { Globals& G = *now_; (void)c;     Value K_69857 = c[0]; Value i_69858 = c[1]; Value T5_69859 = c[2]; 
Value P16_69860 = ({ const Value t150796[] = {K_69857, T5_69859, made(SHAPE(1333), {({ const Value t150797 = K_69857; ({ const Value t150798[] = {Value(0.9), get(T5_69859, NM(270), SITE(102087))}; invoke(t150797, NM(34), SITE(102088), t150798, uint32_t(2)); }); }), Value((less(({ const Value t150799 = T5_69859; ({ const Value t150800[] = {Value(1.0)}; invoke(t150799, NM(165), SITE(102089), t150800, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t150796, uint32_t(3)); });
{ double e_69861 = 0.0;
for (; (e_69861 < 3.0); (e_69861 = (e_69861 + 1.0))) {
{
double a2_69862 = ((-78.0) + (e_69861 * 50.0)); Value q2_69863 = ({ Value t150802 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t150802, e_69861); }); Value l_69864 = listed({listed({Value(a2_69862), Value((-3.0))}), listed({Value(a2_69862), Value(7.0)})});
{ double k_69865 = 0.0;
for (; (k_69865 <= 10.0); (k_69865 = (k_69865 + 1.0))) {
(void)({ const Value t150804 = l_69864; ({ const Value t150805[] = {listed({Value((a2_69862 + ((44.0 * k_69865) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_69865) / 10.0)))))})}; invoke(t150804, NM(2), SITE(102090), t150805, uint32_t(1)); }); });
} }
(void)({ const Value t150806 = l_69864; ({ const Value t150807[] = {listed({Value((a2_69862 + 44.0)), Value((-3.0))})}; invoke(t150806, NM(2), SITE(102091), t150807, uint32_t(1)); }); });
(void)({ const Value t150808 = P16_69860; ({ const Value t150809[] = {l_69864, q2_69863}; invoke(t150808, NM(280), SITE(102092), t150809, uint32_t(2)); }); });
(void)({ const Value t150810 = P16_69860; ({ const Value t150811[] = {Value((a2_69862 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t150812 = e_69861; (t150812 == Jmod(num(get(i_69858, NM(144), SITE(102093))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t150810, NM(84), SITE(102094), t150811, uint32_t(5)); }); });
if (({ double t150813 = e_69861; !(t150813 == Jmod(num(get(i_69858, NM(144), SITE(102095))), 3.0)); })) {
(void)({ const Value t150814 = P16_69860; ({ const Value t150815[] = {({ const Value t150816 = global(NM(181), SITE(102096)); ({ const Value t150817[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11230, "", 2, {Value(a2_69862)}, 2))}; invoke(t150816, NM(139), SITE(102097), t150817, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t150814, NM(281), SITE(102098), t150815, uint32_t(3)); }); });
} else {
{
(void)({ const Value t150818[] = {P16_69860, Value((a2_69862 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2351, undefined, t150818, uint32_t(4)); });
(void)({ const Value t150819 = P16_69860; ({ const Value t150820[] = {Value((a2_69862 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t150819, NM(294), SITE(102099), t150820, uint32_t(5)); }); });
}
}
(void)({ const Value t150821 = P16_69860; ({ const Value t150822[] = {({ Value t150823 = listed({TX(4681), TX(5720), TX(6505)}); element(t150823, e_69861); }), Value((a2_69862 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t150821, NM(39), SITE(102100), t150822, uint32_t(5)); }); });
(void)({ const Value t150824 = P16_69860; ({ const Value t150825[] = {Value((a2_69862 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t150824, NM(292), SITE(102101), t150825, uint32_t(4)); }); });
}
} }
(void)({ const Value t150826 = P16_69860; ({ const Value t150827[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t150826, NM(84), SITE(102102), t150827, uint32_t(5)); }); });
(void)({ const Value t150828 = P16_69860; ({ const Value t150829[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_69858, NM(144), SITE(102103))}; invoke(t150828, NM(289), SITE(102104), t150829, uint32_t(9)); }); });
return undefined;
}
// function 70710
Value w11251(const Call& c) { (void)c;     Value e_70013 = c[0]; 
return listed({listed({Value((1.0 + (num(e_70013) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_70013) * 0.8))), Value(2.4)})});
}
// grainbins 70819
Value w11264(const Call& c) { Globals& G = *now_; (void)c;     Value K_70081 = c[0]; Value i_70082 = c[1]; Value T5_70083 = c[2]; 
Value P16_70084 = ({ const Value t151444[] = {K_70081, T5_70083, made(SHAPE(231), {Value((less(({ const Value t151445 = T5_70083; ({ const Value t151446[] = {Value(1.0)}; invoke(t151445, NM(165), SITE(102438), t151446, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t151444, uint32_t(3)); }); Value q2_70085 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_70086 = 0.0;
for (; (e_70086 < 4.0); (e_70086 = (e_70086 + 1.0))) {
{
double a2_70087 = ((-20.0) + (e_70086 * 8.6)); double w_70088 = 7.6; Value h4_70089 = ({ Value t151448 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t151448, e_70086); });
(void)({ const Value t151449 = P16_70084; ({ const Value t151450[] = {Value(a2_70087), Value((-0.5)), Value(w_70088), h4_70089, q2_70085}; invoke(t151449, NM(290), SITE(102439), t151450, uint32_t(5)); }); });
(void)({ const Value t151451 = P16_70084; ({ const Value t151452[] = {({ const Value t151453 = global(NM(181), SITE(102440)); ({ const Value t151454[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11265, "", 2, {Value(a2_70087), h4_70089, Value(w_70088)}, 2))}; invoke(t151453, NM(139), SITE(102441), t151454, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t151451, NM(281), SITE(102442), t151452, uint32_t(3)); }); });
(void)({ const Value t151455 = P16_70084; ({ const Value t151456[] = {listed({listed({Value((a2_70087 - 0.2)), Value((num(h4_70089) - 0.5))}), listed({Value((a2_70087 + (w_70088 * 0.42))), add(h4_70089, Value(2.6))}), listed({Value((a2_70087 + (w_70088 * 0.58))), add(h4_70089, Value(2.6))}), listed({Value(((a2_70087 + w_70088) + 0.2)), Value((num(h4_70089) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t151455, NM(280), SITE(102443), t151456, uint32_t(2)); }); });
}
} }
(void)({ const Value t151457 = P16_70084; ({ const Value t151458[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t151457, NM(84), SITE(102444), t151458, uint32_t(5)); }); });
(void)({ const Value t151459 = P16_70084; ({ const Value t151460[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t151459, NM(281), SITE(102445), t151460, uint32_t(3)); }); });
(void)({ const Value t151461 = P16_70084; ({ const Value t151462[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t151461, NM(292), SITE(102446), t151462, uint32_t(4)); }); });
(void)({ const Value t151463 = P16_70084; ({ const Value t151464[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t151463, NM(84), SITE(102447), t151464, uint32_t(5)); }); });
(void)({ const Value t151465 = P16_70084; ({ const Value t151466[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t151467 = P16_70084; ({ const Value t151468[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t151467, NM(284), SITE(102448), t151468, uint32_t(1)); }); })}; invoke(t151465, NM(280), SITE(102449), t151466, uint32_t(2)); }); });
(void)({ const Value t151469 = K_70081; ({ const Value t151470[] = {made(SHAPE(1321), {TX(7608), Value((num(get(i_70082, NM(78), SITE(102450))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1978), Value(0.0), Value(1.0)}), Value((num(get(i_70082, NM(146), SITE(102451))) - 1.0)), Value(function(w11266, "", 1, {K_70081, i_70082}, 2))}; invoke(t151469, NM(1515), SITE(102452), t151470, uint32_t(3)); }); });
return undefined;
}
// limo 71333
Value w11331(const Call& c) { Globals& G = *now_; (void)c;     Value K_70443 = c[0]; Value q2_70444 = c[1]; Value T5_70445 = c[2]; 
Value P16_70446 = f140(K_70443, T5_70445, made(SHAPE(231), {Value((less(({ const Value t152253 = T5_70445; ({ const Value t152254[] = {Value(1.0)}; invoke(t152253, NM(165), SITE(102999), t152254, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t152255 = T5_70445; ({ const Value t152256[] = {get(T5_70445, NM(7), SITE(103000)), get(T5_70445, NM(8), SITE(103001)), Value(4.6)}; invoke(t152255, NM(346), SITE(103002), t152256, uint32_t(3)); }); });
(void)({ const Value t152257[] = {P16_70446, Value(0.0), Value(9.2), (less(({ const Value t152258 = T5_70445; ({ const Value t152259[] = {Value(2.0)}; invoke(t152258, NM(165), SITE(103003), t152259, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(799), {Value(0.28)})}; call(G.car_2375, undefined, t152257, uint32_t(6)); });
(void)({ const Value t152260 = P16_70446; ({ const Value t152261[] = {({ const Value t152262 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t152263[] = {Value(function(w11332, "", 1, {}, 2))}; invoke(t152262, NM(16), SITE(103004), t152263, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t152260, NM(281), SITE(103005), t152261, uint32_t(3)); }); });
(void)({ const Value t152264[] = {K_70443, q2_70444, Value((5.8 * num(get(P16_70446, NM(152), SITE(103006))))), made(SHAPE(1731), {Value((-num(get(P16_70446, NM(152), SITE(103007))))), TX(7980), TX(7980), Value(1.0), TX(7980)})}; call(G.one4_2362, undefined, t152264, uint32_t(4)); });
if ((less(get(get(K_70443, NM(158), SITE(103008)), NM(141), SITE(103009)), Value(0.4), 0) && less(({ const Value t152265 = T5_70445; ({ const Value t152266[] = {Value(4.0)}; invoke(t152265, NM(165), SITE(103010), t152266, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t152267[] = {K_70443, q2_70444, Value(((-5.8) * num(get(P16_70446, NM(152), SITE(103011))))), made(SHAPE(1347), {get(P16_70446, NM(152), SITE(103012)), TX(1308)}), Value(1.0)}; call(G.one4_2362, undefined, t152267, uint32_t(5)); });
(void)({ const Value t152268[] = {K_70443, q2_70444, Value(((-6.8) * num(get(P16_70446, NM(152), SITE(103013))))), made(SHAPE(235), {get(P16_70446, NM(152), SITE(103014)), TX(966)}), Value(2.0)}; call(G.one4_2362, undefined, t152268, uint32_t(5)); });
}
}
return undefined;
}
// blowntire 72153
Value w11424(const Call& c) { Globals& G = *now_; (void)c;     Value K_70947 = c[0]; Value q2_70948 = c[1]; Value T5_70949 = c[2]; 
Value P16_70950 = f140(K_70947, T5_70949, undefined);
(void)({ const Value t153573[] = {K_70947, q2_70948, Value(0.0), TX(2055), Value(4.6), ({ Value t153574 = G.PAINT2_2366; element(t153574, Jmod(std::fabs(num(get(q2_70948, NM(148), SITE(103809)))), 7.0)); })}; call(G.lying2_2367, undefined, t153573, uint32_t(6)); });
(void)({ const Value t153575 = P16_70950; ({ const Value t153576[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t153575, NM(267), SITE(103810), t153576, uint32_t(4)); }); });
(void)({ const Value t153577 = P16_70950; ({ const Value t153578[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t153577, NM(281), SITE(103811), t153578, uint32_t(3)); }); });
(void)({ const Value t153579[] = {K_70947, q2_70948, Value((-2.6)), made(SHAPE(4), {TX(968), Value(1.0)})}; call(G.one4_2362, undefined, t153579, uint32_t(4)); });
(void)({ const Value t153580[] = {K_70947, q2_70948, Value(5.2), made(SHAPE(4), {TX(86), Value((-1.0))}), Value(1.0)}; call(G.one4_2362, undefined, t153580, uint32_t(5)); });
return undefined;
}
// function 72205
Value w11434(const Call& c) { (void)c;   const Value n3_70992 = c.fn->held_()[0]; const Value a2_70988 = c.fn->held_()[1]; const Value d_70990 = c.fn->held_()[2]; const Value b_70989 = c.fn->held_()[3]; const Value e_70991 = c.fn->held_()[4]; const Value v_70995 = c.fn->held_()[5]; const Value r_70994 = c.fn->held_()[6]; const Value q2_70993 = c.fn->held_()[7];  Value K2_70996 = c[0]; Value P17_70997 = c[1]; 
return ({ const Value t153640 = P17_70997; ({ const Value t153641[] = {n3_70992, Value(function(w11435, "", 1, {n3_70992, a2_70988, d_70990, b_70989, e_70991, K2_70996, v_70995}, 2)), Value(Jmax(1.0, num(r_70994))), q2_70993}; invoke(t153640, NM(293), SITE(103865), t153641, uint32_t(4)); }); });
}
// function 72574
Value w11461(const Call& c) { (void)c;   const Value K_71163 = c.fn->held_()[0]; const Value i_71164 = c.fn->held_()[1];  const Value t154329 = listOf(c[0]); Value a2_71223 = element(t154329, 0.0); Value o_71224 = element(t154329, 1.0); Value e_71225 = c[1]; 
return ({ const Value t154330 = K_71163; ({ const Value t154331[] = {add(get(i_71164, NM(78), SITE(104254)), a2_71223), Value(({ double t154332 = (num(get(i_71164, NM(146), SITE(104255))) - 1.5); (t154332 + (Jmod(num(e_71225), 3.0) * 0.7)); })), ({ Obj* t154333 = object(2); copyInto(t154333, ({ const Value t154334 = K_71163; ({ const Value t154335[] = {({ Value t154336 = get(i_71164, NM(144), SITE(104256)); add(t154336, Value((num(e_71225) * 5.0))); })}; invoke(t154334, NM(384), SITE(104257), t154335, uint32_t(1)); }); })); copyInto(t154333, o_71224); Value{t154333}; })}; invoke(t154330, NM(164), SITE(104258), t154331, uint32_t(3)); }); });
}
// reed 73640
Value w11536(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71628 = c[0]; 
Value L3_71629 = Value(array());
{ double i_71630 = 0.0;
for (; (i_71630 < 13.0); (i_71630 = (i_71630 + 1.0))) {
{
double x_71631 = ({ double t155057 = ((i_71630 - 6.0) * 0.1); (t155057 + (0.05 * num(({ const Value t155056[] = {s2_71628, Value(i_71630)}; call(G.hash_260, undefined, t155056, uint32_t(2)); })))); }); double t_71632 = (0.7 + (0.3 * num(({ const Value t155058[] = {s2_71628, Value(i_71630), Value(2.0)}; call(G.hash_260, undefined, t155058, uint32_t(3)); })))); double d_71633 = (0.16 * (num(({ const Value t155059[] = {s2_71628, Value(i_71630), Value(3.0)}; call(G.hash_260, undefined, t155059, uint32_t(3)); })) - 0.4));
(void)({ const Value t155060 = L3_71629; ({ const Value t155061[] = {({ const Value t155062[] = {Value(x_71631), Value(0.0), Value((x_71631 + d_71633)), Value(t_71632), Value(0.013), Value(0.005)}; call(G.stick2_2413, undefined, t155062, uint32_t(6)); })}; invoke(t155060, NM(2), SITE(104630), t155061, uint32_t(1)); }); });
if ((Jmod(i_71630, 3.0) == 0.0)) {
(void)({ const Value t155063 = L3_71629; ({ const Value t155064[] = {listed({listed({Value(((x_71631 + d_71633) - 0.02)), Value((t_71632 - 0.14))}), listed({Value(((x_71631 + d_71633) - 0.035)), Value(t_71632)}), listed({Value((x_71631 + d_71633)), Value((t_71632 + 0.06))}), listed({Value(((x_71631 + d_71633) + 0.035)), Value(t_71632)}), listed({Value(((x_71631 + d_71633) + 0.02)), Value((t_71632 - 0.14))})})}; invoke(t155063, NM(2), SITE(104631), t155064, uint32_t(1)); }); });
}
}
} }
return ({ const Value t155065[] = {({ const Value t155066[] = {L3_71629}; call(G.many2_2412, undefined, t155066, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_2416, undefined, t155065, uint32_t(2)); });
}
// function 74769
Value w11714(const Call& c) { (void)c;   const Value T5_72392 = c.fn->held_()[0]; const Value K_72390 = c.fn->held_()[1]; const Value i_72391 = c.fn->held_()[2];  const Value t156855 = listOf(c[0]); Value k_72398 = element(t156855, 0.0); Value x_72399 = element(t156855, 1.0); Value d_72400 = element(t156855, 2.0); Value j_72401 = c[1]; 
if (less(({ const Value t156856 = T5_72392; ({ const Value t156857[] = {add(Value(20.0), j_72401)}; invoke(t156856, NM(165), SITE(105716), t156857, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t156858 = K_72390; ({ const Value t156859[] = {k_72398, add(get(i_72391, NM(78), SITE(105717)), x_72399), ({ Value t156860 = get(i_72391, NM(146), SITE(105718)); add(t156860, Value((equal(k_72398, TX(1688)) ? 5.0 : (Jmod(num(j_72401), 3.0) * 1.4)))); }), made(SHAPE(1812), {d_72400, Value(((std::sin(({ double t156861 = (num(get(K_72390, NM(161), SITE(105719))) * 0.16); (t156861 + (num(j_72401) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_72390, NM(161), SITE(105720)), j_72401), Value((equal(k_72398, TX(1688)) ? 1.0 : 0.4))})}; invoke(t156858, NM(1090), SITE(105721), t156859, uint32_t(4)); }); });
}
return undefined;
}
// tea 75095
Value w11752(const Call& c) { Globals& G = *now_; (void)c;     Value K_72602 = c[0]; Value i_72603 = c[1]; Value T5_72604 = c[2]; 
const Value t157588 = K_72602; needObject(t157588); Value c2_72605 = get(t157588, NM(167), SITE(106259)); Value PX_72606 = get(t157588, NM(328), SITE(106260)); Value PY_72607 = get(t157588, NM(329), SITE(106261)); Value L3_72608 = get(t157588, NM(198), SITE(106262)); Value m3_72609 = get(T5_72604, NM(270), SITE(106263)); double W9_72610 = 70.0; Value y02_72611 = ({ const Value t157589 = get(K_72602, NM(79), SITE(106264)); ({ const Value t157590[] = {get(i_72603, NM(78), SITE(106265)), get(i_72603, NM(146), SITE(106266))}; invoke(t157589, NM(54), SITE(106267), t157590, uint32_t(2)); }); });
if (!truthy(({ const Value t157591[] = {K_72602, i_72603, Value((-90.0)), Value(90.0)}; call(G.wide2_2476, undefined, t157591, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t157592 = c2_72605; invoke(t157592, NM(186), SITE(106268), nullptr, uint32_t(0)); });
{ double e_72612 = 0.0;
for (; (e_72612 <= 24.0); (e_72612 = (e_72612 + 1.0))) {
{
double a2_72613 = (((e_72612 / 24.0) * 2.0) - 1.0);
(void)({ const Value t157594 = c2_72605; const Value t157595 = element(t157594, (truthy(e_72612) ? TX(134) : TX(135))); ({ const Value t157596[] = {({ Value t157597 = get(T5_72604, NM(122), SITE(106269)); add(t157597, Value(((a2_72613 * W9_72610) * num(m3_72609)))); }), Value(({ Value t157601 = ({ const Value t157598[] = {({ const Value t157599 = get(K_72602, NM(79), SITE(106270)); ({ const Value t157600[] = {add(get(i_72603, NM(78), SITE(106271)), Value((a2_72613 * W9_72610))), get(i_72603, NM(146), SITE(106272))}; invoke(t157599, NM(54), SITE(106273), t157600, uint32_t(2)); }); }), get(i_72603, NM(146), SITE(106274))}; call(PY_72607, undefined, t157598, uint32_t(2)); }); (num(t157601) - ((13.0 * (1.0 - (a2_72613 * a2_72613))) * num(m3_72609))); }))}; call(t157595, t157594, t157596, uint32_t(2)); }); });
}
} }
{ double e_72614 = 24.0;
for (; (e_72614 >= 0.0); (e_72614 = (e_72614 - 1.0))) {
{
double a2_72615 = (((e_72614 / 24.0) * 2.0) - 1.0);
(void)({ const Value t157603 = c2_72605; ({ const Value t157604[] = {({ Value t157605 = get(T5_72604, NM(122), SITE(106275)); add(t157605, Value(((a2_72615 * W9_72610) * num(m3_72609)))); }), ({ Value t157609 = ({ const Value t157606[] = {({ const Value t157607 = get(K_72602, NM(79), SITE(106276)); ({ const Value t157608[] = {add(get(i_72603, NM(78), SITE(106277)), Value((a2_72615 * W9_72610))), get(i_72603, NM(146), SITE(106278))}; invoke(t157607, NM(54), SITE(106279), t157608, uint32_t(2)); }); }), get(i_72603, NM(146), SITE(106280))}; call(PY_72607, undefined, t157606, uint32_t(2)); }); add(t157609, Value((3.0 * num(m3_72609)))); })}; invoke(t157603, NM(192), SITE(106281), t157604, uint32_t(2)); }); });
}
} }
(void)({ const Value t157610 = c2_72605; invoke(t157610, NM(191), SITE(106282), nullptr, uint32_t(0)); });
(void)({ const Value t157613 = ({ const Value t157611 = T5_72604; ({ const Value t157612[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t157611, NM(275), SITE(106283), t157612, uint32_t(1)); }); }); set(c2_72605, NM(27), t157613, SITE(106284)); t157613; });
(void)({ const Value t157614 = c2_72605; invoke(t157614, NM(188), SITE(106285), nullptr, uint32_t(0)); });
(void)({ const Value t157615 = c2_72605; invoke(t157615, NM(35), SITE(106286), nullptr, uint32_t(0)); });
(void)({ const Value t157616 = c2_72605; invoke(t157616, NM(322), SITE(106287), nullptr, uint32_t(0)); });
(void)({ const Value t157619 = ({ const Value t157617 = K_72602; ({ const Value t157618[] = {G.BLACK9_2445, Value(0.22)}; invoke(t157617, NM(268), SITE(106288), t157618, uint32_t(2)); }); }); set(c2_72605, NM(185), t157619, SITE(106289)); t157619; });
(void)({ const double t157620 = Jmax(0.7, (0.5 * num(m3_72609))); set(c2_72605, NM(189), Value(t157620), SITE(106290)); t157620; });
(void)({ const Value t157621 = c2_72605; invoke(t157621, NM(186), SITE(106291), nullptr, uint32_t(0)); });
{ double r_72616 = 0.0;
for (; (r_72616 < 9.0); (r_72616 = (r_72616 + 1.0))) {
{ double e_72617 = 0.0;
for (; (e_72617 <= 24.0); (e_72617 = (e_72617 + 1.0))) {
{
double a2_72618 = (((e_72617 / 24.0) * 2.0) - 1.0); double h4_72619 = (((13.0 * (1.0 - (a2_72618 * a2_72618))) * (1.0 - (r_72616 / 9.0))) - 1.0);
(void)({ const Value t157624 = c2_72605; const Value t157625 = element(t157624, (truthy(e_72617) ? TX(134) : TX(135))); ({ const Value t157626[] = {({ Value t157627 = get(T5_72604, NM(122), SITE(106292)); add(t157627, Value(((a2_72618 * W9_72610) * num(m3_72609)))); }), Value(({ Value t157631 = ({ const Value t157628[] = {({ const Value t157629 = get(K_72602, NM(79), SITE(106293)); ({ const Value t157630[] = {add(get(i_72603, NM(78), SITE(106294)), Value((a2_72618 * W9_72610))), get(i_72603, NM(146), SITE(106295))}; invoke(t157629, NM(54), SITE(106296), t157630, uint32_t(2)); }); }), get(i_72603, NM(146), SITE(106297))}; call(PY_72607, undefined, t157628, uint32_t(2)); }); (num(t157631) - (h4_72619 * num(m3_72609))); }))}; call(t157625, t157624, t157626, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t157632 = c2_72605; invoke(t157632, NM(190), SITE(106298), nullptr, uint32_t(0)); });
(void)({ const Value t157633 = c2_72605; invoke(t157633, NM(40), SITE(106299), nullptr, uint32_t(0)); });
(void)({ listed({L3_72608, y02_72611}); undefined; });
(void)({ const Value t157634[] = {K_72602, ({ const Value t157635[] = {K_72602, get(i_72603, NM(144), SITE(106300)), Value(0.8)}; call(G.day10_2438, undefined, t157635, uint32_t(3)); }), Value(function(w11753, "", 0, {K_72602, T5_72604, Value(W9_72610), m3_72609, PY_72607, i_72603}, 2))}; call(G.show_2440, undefined, t157634, uint32_t(3)); });
return undefined;
}
// function 76162
Value w11843(const Call& c) { (void)c;   const Value P16_73015 = c.fn->held_()[0]; const Value K_73017 = c.fn->held_()[1]; const Value S37_73014 = c.fn->held_()[2]; const Value cane2_73018 = c.fn->held_()[3]; const Value mat5_73016 = c.fn->held_()[4];   
{ double e_73019 = 0.0;
for (; (e_73019 < 3.0); (e_73019 = (e_73019 + 1.0))) {
{
double x_73020 = ((-1.6) + (e_73019 * 1.35));
(void)({ const Value t158819 = P16_73015; ({ const Value t158820[] = {listed({listed({Value((x_73020 - 0.56)), Value(0.0)}), listed({Value((x_73020 - 0.54)), Value(0.4)}), listed({Value((x_73020 - 0.3)), Value(0.68)}), listed({Value((x_73020 + 0.3)), Value(0.68)}), listed({Value((x_73020 + 0.54)), Value(0.4)}), listed({Value((x_73020 + 0.56)), Value(0.0)})}), ({ const Value t158821 = K_73017; ({ const Value t158822[] = {({ const Value t158823 = get(K_73017, NM(198), SITE(107020)); ({ const Value t158824[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t158823, NM(302), SITE(107021), t158824, uint32_t(1)); }); }), Value(0.35)}; invoke(t158821, NM(268), SITE(107022), t158822, uint32_t(2)); }); })}; invoke(t158819, NM(280), SITE(107023), t158820, uint32_t(2)); }); });
(void)({ const Value t158825 = K_73017; ({ const Value t158826[] = {TX(1377), Value((num(add(get(S37_73014, NM(122), SITE(107024)), Value(x_73020))) - 0.14)), get(S37_73014, NM(146), SITE(107025)), made(SHAPE(1806), {Value((truthy(double(i32(e_73019) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t158827 = (num(get(K_73017, NM(161), SITE(107026))) * 1.6); (t158827 + (e_73019 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t158829 = listed({TX(8138), TX(74), TX(8131)}); element(t158829, Jmod(num(({ double t158828 = e_73019; add(Value(t158828), get(S37_73014, NM(148), SITE(107027))); })), 3.0)); })})}; invoke(t158825, NM(1090), SITE(107028), t158826, uint32_t(4)); }); });
(void)({ const Value t158830 = P16_73015; ({ const Value t158831[] = {({ const Value t158834 = ({ const Value t158832 = global(NM(181), SITE(107029)); ({ const Value t158833[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11844, "", 2, {Value(x_73020)}, 2))}; invoke(t158832, NM(139), SITE(107030), t158833, uint32_t(2)); }); }); ({ const Value t158835[] = {listed({listed({listed({Value((x_73020 - 0.56)), Value(0.3)}), listed({Value((x_73020 + 0.56)), Value(0.3)})}), listed({listed({Value((x_73020 - 0.3)), Value(0.68)}), listed({Value((x_73020 + 0.3)), Value(0.68)})})})}; invoke(t158834, NM(418), SITE(107031), t158835, uint32_t(1)); }); }), cane2_73018, Value(1.0)}; invoke(t158830, NM(281), SITE(107032), t158831, uint32_t(3)); }); });
}
} }
{ double e_73023 = 0.0;
for (; (e_73023 < 2.0); (e_73023 = (e_73023 + 1.0))) {
{
double t_73024 = ({ double t158837 = (num(get(K_73017, NM(161), SITE(107033))) * 0.3); (t158837 + (e_73023 * 2.0)); });
(void)({ const Value t158838 = K_73017; ({ const Value t158839[] = {TX(1377), add(({ Value t158840 = add(get(S37_73014, NM(122), SITE(107034)), Value(2.1)); add(t158840, Value((e_73023 * 0.8))); }), Value((0.4 * std::sin(t_73024)))), Value((num(get(S37_73014, NM(146), SITE(107035))) - 0.8)), made(SHAPE(1806), {Value(((std::cos(t_73024) > 0.0) ? 1.0 : (-1.0))), Value((t_73024 * 6.0)), Value(((std::sin(({ double t158841 = (num(get(K_73017, NM(161), SITE(107036))) * 1.9); (t158841 + e_73023); })) > 0.1) ? 1.0 : 0.0)), ({ Value t158842 = listed({TX(8193), TX(763)}); element(t158842, e_73023); })})}; invoke(t158838, NM(1090), SITE(107037), t158839, uint32_t(4)); }); });
}
} }
(void)({ const Value t158843 = P16_73015; ({ const Value t158844[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t158845[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_73016, undefined, t158845, uint32_t(1)); })}; invoke(t158843, NM(280), SITE(107038), t158844, uint32_t(2)); }); });
return undefined;
}
// basketboats 78713
Value w12055(const Call& c) { Globals& G = *now_; (void)c;     Value K_74401 = c[0]; Value q2_74402 = c[1]; Value T5_74403 = c[2]; 
Value P16_74404 = ({ const Value t162635[] = {K_74401, get(T5_74403, NM(7), SITE(109446)), get(T5_74403, NM(8), SITE(109447)), get(T5_74403, NM(270), SITE(109448)), get(T5_74403, NM(274), SITE(109449))}; call(G.pen5_2532, undefined, t162635, uint32_t(5)); }); Value f3_74405 = get(T5_74403, NM(188), SITE(109450)); double n3_74406 = (3.0 + double(i32((num(({ const Value t162636 = T5_74403; ({ const Value t162637[] = {Value(1.0)}; invoke(t162636, NM(165), SITE(109451), t162637, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t162638 = 0.9; set(get(K_74401, NM(167), SITE(109452)), NM(189), Value(t162638), SITE(109453)); t162638; });
{ double j_74407 = 0.0;
for (; (j_74407 < n3_74406); (j_74407 = (j_74407 + 1.0))) {
{
double a2_74408 = ((j_74407 - (n3_74406 / 2.0)) * 2.6);
(void)({ const Value t162640 = P16_74404; ({ const Value t162641[] = {listed({listed({Value((a2_74408 - 1.05)), Value(0.0)}), listed({Value((a2_74408 - 1.0)), Value(0.82), Value(a2_74408), Value(0.85)}), listed({Value((a2_74408 + 1.0)), Value(0.82), Value((a2_74408 + 1.05)), Value(0.0)})}), ({ const Value t162642[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_74405, undefined, t162642, uint32_t(1)); })}; invoke(t162640, NM(518), SITE(109454), t162641, uint32_t(2)); }); });
if (less(get(T5_74403, NM(270), SITE(109455)), Value(3.4), 1)) {
for (Walk t162643(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t162643.next();) { Value u_74409 = t162643.now();
(void)({ const Value t162644 = P16_74404; ({ const Value t162645[] = {listed({listed({add(Value(a2_74408), u_74409), Value(0.02)}), listed({Value((a2_74408 + (num(u_74409) * 0.7))), Value(0.5), Value((a2_74408 + (num(u_74409) * 0.3))), Value(0.82)})}), null, ({ const Value t162646 = K_74401; ({ const Value t162647[] = {G.BLACK11_2524, Value(0.2)}; invoke(t162646, NM(268), SITE(109456), t162647, uint32_t(2)); }); })}; invoke(t162644, NM(518), SITE(109457), t162645, uint32_t(3)); }); });
}
}
}
} }
{
Value X_74410 = ({ Value t162648 = add(get(q2_74402, NM(78), SITE(109458)), Value(7.0)); add(t162648, Value((3.0 * std::sin((num(get(K_74401, NM(161), SITE(109459))) * 0.1))))); }); const Value t162650 = listOf(({ const Value t162649[] = {K_74401, X_74410, get(q2_74402, NM(146), SITE(109460))}; call(G.foot4_2579, undefined, t162649, uint32_t(3)); })); Value x_74411 = element(t162650, 0.0); Value y_74412 = element(t162650, 1.0); Value m3_74413 = element(t162650, 2.0); Value Q6_74414 = ({ const Value t162651[] = {K_74401, x_74411, y_74412, m3_74413, get(T5_74403, NM(274), SITE(109461))}; call(G.pen5_2532, undefined, t162651, uint32_t(5)); });
(void)({ const Value t162652 = K_74401; ({ const Value t162653[] = {X_74410, get(q2_74402, NM(146), SITE(109462)), ({ Obj* t162654 = object(3); copyInto(t162654, ({ const Value t162655 = K_74401; ({ const Value t162656[] = {get(q2_74402, NM(148), SITE(109463))}; invoke(t162655, NM(384), SITE(109464), t162656, uint32_t(1)); }); })); t162654->put(NM(149), Value((num(get(K_74401, NM(161), SITE(109465))) * 2.4))); t162654->put(NM(152), Value(((std::cos((num(get(K_74401, NM(161), SITE(109466))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t162654}; })}; invoke(t162652, NM(164), SITE(109467), t162653, uint32_t(3)); }); });
(void)({ const Value t162657 = Q6_74414; ({ const Value t162658[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t162659[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_74405, undefined, t162659, uint32_t(1)); })}; invoke(t162657, NM(518), SITE(109468), t162658, uint32_t(2)); }); });
}
return undefined;
}
// P0 79200
Value w12079(const Call& c) { Globals& G = *now_; (void)c;     Value K_74544 = c[0]; Value T5_74545 = c[1]; Value t163051 = c[2]; if (t163051.undef()) t163051 = Value(1.0); Value dir_74546 = t163051; Value t163052 = c[3]; if (t163052.undef()) t163052 = Value(1.0); Value up6_74547 = t163052; 
(void)({ const double t163053 = 0.9; set(get(K_74544, NM(167), SITE(109737)), NM(189), Value(t163053), SITE(109738)); t163053; });
return ({ const Value t163054[] = {K_74544, get(T5_74545, NM(122), SITE(109739)), add(get(T5_74545, NM(8), SITE(109740)), up6_74547), get(T5_74545, NM(270), SITE(109741)), get(T5_74545, NM(49), SITE(109742)), dir_74546}; call(G.pen5_2532, undefined, t163054, uint32_t(6)); });
}
// louvre 79538
Value w12099(const Call& c) { Globals& G = *now_; (void)c;     Value K_74645 = c[0]; Value P16_74646 = c[1]; Value a2_74647 = c[2]; Value b_74648 = c[3]; Value w_74649 = c[4]; Value h4_74650 = c[5]; Value col_74651 = c[6]; Value k_74652 = c[7]; Value big4_74653 = c[8]; 
(void)({ const Value t163189 = P16_74646; ({ const Value t163190[] = {a2_74647, b_74648, w_74649, h4_74650, (less(k_74652, Value(0.5), 0) ? ({ const Value t163191[] = {K_74645, Value((num(k_74652) * 2.0))}; call(G.pane3_2531, undefined, t163191, uint32_t(2)); }) : col_74651)}; invoke(t163189, NM(84), SITE(109795), t163190, uint32_t(5)); }); });
if (less(k_74652, Value(0.5), 0)) {
{
(void)({ const Value t163192 = P16_74646; ({ const Value t163193[] = {Value((num(a2_74647) - (num(w_74649) * 0.42))), b_74648, Value((num(w_74649) * 0.42)), h4_74650, col_74651}; invoke(t163192, NM(84), SITE(109796), t163193, uint32_t(5)); }); });
(void)({ const Value t163194 = P16_74646; ({ const Value t163195[] = {add(a2_74647, w_74649), b_74648, Value((num(w_74649) * 0.42)), h4_74650, col_74651}; invoke(t163194, NM(84), SITE(109797), t163195, uint32_t(5)); }); });
}
}
if (truthy(big4_74653)) {
{
Value l_74654 = Value(array());
{ double e_74655 = 1.0;
for (; (e_74655 < 6.0); (e_74655 = (e_74655 + 1.0))) {
(void)({ const Value t163197 = l_74654; ({ const Value t163198[] = {listed({listed({add(a2_74647, Value((less(k_74652, Value(0.5), 0) ? ((-num(w_74649)) * 0.42) : 0.0))), add(b_74648, Value(((num(h4_74650) * e_74655) / 6.0)))}), listed({add(a2_74647, (less(k_74652, Value(0.5), 0) ? Value(0.0) : w_74649)), add(b_74648, Value(((num(h4_74650) * e_74655) / 6.0)))})})}; invoke(t163197, NM(2), SITE(109798), t163198, uint32_t(1)); }); });
} }
if (less(k_74652, Value(0.5), 0)) {
{ double e_74656 = 1.0;
for (; (e_74656 < 6.0); (e_74656 = (e_74656 + 1.0))) {
(void)({ const Value t163200 = l_74654; ({ const Value t163201[] = {listed({listed({add(a2_74647, w_74649), add(b_74648, Value(((num(h4_74650) * e_74656) / 6.0)))}), listed({add(a2_74647, Value((num(w_74649) * 1.42))), add(b_74648, Value(((num(h4_74650) * e_74656) / 6.0)))})})}; invoke(t163200, NM(2), SITE(109799), t163201, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t163202 = l_74654; ({ const Value t163203[] = {listed({listed({add(a2_74647, Value((num(w_74649) / 2.0))), b_74648}), listed({add(a2_74647, Value((num(w_74649) / 2.0))), add(b_74648, h4_74650)})})}; invoke(t163202, NM(2), SITE(109800), t163203, uint32_t(1)); }); });
}
(void)({ const Value t163204 = P16_74646; ({ const Value t163205[] = {l_74654, ({ const Value t163206[] = {K_74645, Value(0.26)}; call(G.shade5_2609, undefined, t163206, uint32_t(2)); }), Value(0.6)}; invoke(t163204, NM(281), SITE(109801), t163205, uint32_t(3)); }); });
}
}
return undefined;
}
// function 80535
Value w12158(const Call& c) { (void)c;     Value __75153 = c[0]; Value e_75154 = c[1]; 
return listed({Value(((-22.0) + (num(e_75154) * 4.4))), Value(2.0)});
}
// function 80831
Value w12184(const Call& c) { (void)c;      
return null;
}
// penguins 82194
Value w12290(const Call& c) { Globals& G = *now_; (void)c;     Value K_76085 = c[0]; Value q2_76086 = c[1]; Value T5_76087 = c[2]; 
double n3_76088 = (7.0 + double(i32((num(({ const Value t167512 = T5_76087; ({ const Value t167513[] = {Value(1.0)}; invoke(t167512, NM(165), SITE(112339), t167513, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_76089 = get(T5_76087, NM(188), SITE(112340));
{ double j_76090 = 0.0;
for (; (j_76090 < n3_76088); (j_76090 = (j_76090 + 1.0))) {
{
bool still12_76091 = (Jmod(j_76090, 3.0) == 0.0); double w_76092 = 0.35; double dir_76093 = (truthy(double(i32(j_76090) & i32(1.0))) ? 1.0 : (-1.0)); double off3_76094 = (still12_76091 ? 0.0 : (3.0 * std::sin(({ double t167515 = ((num(get(K_76085, NM(161), SITE(112341))) * w_76092) * 0.3); (t167515 + j_76090); })))); double go4_76095 = (still12_76091 ? dir_76093 : ((std::cos(({ double t167516 = ((num(get(K_76085, NM(161), SITE(112342))) * w_76092) * 0.3); (t167516 + j_76090); })) > 0.0) ? 1.0 : (-1.0))); Value X_76096 = add(({ Value t167517 = get(q2_76086, NM(78), SITE(112343)); add(t167517, Value(((j_76090 - (n3_76088 / 2.0)) * 1.15))); }), Value(off3_76094)); Value z_76097 = ({ Value t167518 = get(q2_76086, NM(146), SITE(112344)); add(t167518, Value((Jmod(j_76090, 3.0) * 0.8))); }); const Value t167520 = listOf(({ const Value t167519[] = {K_76085, X_76096, z_76097}; call(G.foot4_2579, undefined, t167519, uint32_t(3)); })); Value x_76098 = element(t167520, 0.0); Value y_76099 = element(t167520, 1.0); Value m3_76100 = element(t167520, 2.0); Value P16_76101 = ({ const Value t167521[] = {K_76085, x_76098, y_76099, m3_76100, get(T5_76087, NM(274), SITE(112345)), Value(go4_76095)}; call(G.pen5_2532, undefined, t167521, uint32_t(6)); }); double s2_76102 = (still12_76091 ? 0.0 : (0.06 * std::sin(({ double t167522 = (num(get(K_76085, NM(161), SITE(112346))) * 6.0); (t167522 + j_76090); }))));
(void)({ const double t167523 = 0.7; set(get(K_76085, NM(167), SITE(112347)), NM(189), Value(t167523), SITE(112348)); t167523; });
(void)({ const Value t167524 = P16_76101; ({ const Value t167525[] = {listed({listed({Value(((-0.13) + s2_76102)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_76102)), Value(0.5)}), listed({Value((0.0 + s2_76102)), Value(0.62), Value((0.08 + s2_76102)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_76102)), Value(0.02)})}), ({ const Value t167526[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_76089, undefined, t167526, uint32_t(1)); })}; invoke(t167524, NM(518), SITE(112349), t167525, uint32_t(2)); }); });
(void)({ const Value t167527 = P16_76101; ({ const Value t167528[] = {listed({listed({Value((0.02 + s2_76102)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_76102)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_76102)), Value(0.05)})}), ({ const Value t167529[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_76089, undefined, t167529, uint32_t(1)); }), Value(false)}; invoke(t167527, NM(518), SITE(112350), t167528, uint32_t(3)); }); });
(void)({ const Value t167530 = P16_76101; ({ const Value t167531[] = {listed({listed({Value((0.08 + s2_76102)), Value(0.53)}), listed({Value((0.2 + s2_76102)), Value(0.5)}), listed({Value((0.08 + s2_76102)), Value(0.48)})}), ({ const Value t167532[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_76089, undefined, t167532, uint32_t(1)); }), Value(false)}; invoke(t167530, NM(280), SITE(112351), t167531, uint32_t(3)); }); });
(void)({ const Value t167533 = P16_76101; ({ const Value t167534[] = {listed({listed({listed({Value(((-0.1) + s2_76102)), Value(0.4)}), listed({Value(((-0.2) + s2_76102)), Value(0.2)})})}), ({ const Value t167535[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_76089, undefined, t167535, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_76100))))}; invoke(t167533, NM(281), SITE(112352), t167534, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 83756
Value w12387(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76454 = c.fn->held_()[0]; const Value x_76455 = c.fn->held_()[1]; const Value e_76456 = c.fn->held_()[2];   
if (less(({ const Value t168182 = S37_76454; ({ const Value t168183[] = {Value(70.0)}; invoke(t168182, NM(165), SITE(112736), t168183, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t168184[] = {get(S37_76454, NM(1133), SITE(112737)), add(get(S37_76454, NM(122), SITE(112738)), x_76455), add(get(S37_76454, NM(146), SITE(112739)), Value(0.4)), Value(double(i32(num(add(get(S37_76454, NM(148), SITE(112740)), e_76456))) & i32(4095.0))), made(SHAPE(231), {Value((less(({ const Value t168185 = S37_76454; ({ const Value t168186[] = {Value(72.0)}; invoke(t168185, NM(165), SITE(112741), t168186, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2581, undefined, t168184, uint32_t(5)); });
} else {
(void)({ const Value t168187 = S37_76454; ({ const Value t168188[] = {x_76455, made(SHAPE(1825), {Value((-0.4)), Value((less(({ const Value t168189 = S37_76454; ({ const Value t168190[] = {Value(72.0)}; invoke(t168189, NM(165), SITE(112742), t168190, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t168191 = S37_76454; ({ const Value t168192[] = {Value(71.0)}; invoke(t168191, NM(165), SITE(112743), t168192, uint32_t(1)); }); }), Value(0.5), 0) ? TX(968) : TX(88))}), e_76456}; invoke(t168187, NM(164), SITE(112744), t168188, uint32_t(3)); }); });
}
return undefined;
}
// cart 83774
Value w12392(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76467 = c[0]; Value x_76468 = c[1]; Value w_76469 = c[2]; Value q2_76470 = c[3]; 
const Value t168224 = S37_76467; needObject(t168224); Value P16_76471 = get(t168224, NM(797), SITE(112761)); Value mat5_76472 = get(t168224, NM(275), SITE(112762));
(void)({ const Value t168225 = P16_76471; ({ const Value t168226[] = {Value((num(x_76468) - (num(w_76469) / 2.0))), Value(0.5), w_76469, Value(0.62), ({ const Value t168227[] = {q2_76470}; call(mat5_76472, undefined, t168227, uint32_t(1)); })}; invoke(t168225, NM(84), SITE(112763), t168226, uint32_t(5)); }); });
if (truthy(get(S37_76467, NM(34), SITE(112764)))) {
(void)({ const Value t168228 = P16_76471; ({ const Value t168229[] = {listed({listed({listed({Value((num(x_76468) - (num(w_76469) / 2.0))), Value(0.8)}), listed({add(x_76468, Value((num(w_76469) / 2.0))), Value(0.8)})})}), ({ const Value t168230[] = {S37_76467, Value(0.2)}; call(G.K__2502, undefined, t168230, uint32_t(2)); }), Value(0.8)}; invoke(t168228, NM(281), SITE(112765), t168229, uint32_t(3)); }); });
}
for (Walk t168231(listed({Value((-0.32)), Value(0.32)})); t168231.next();) { Value a2_76473 = t168231.now();
{
(void)({ const Value t168232 = P16_76471; ({ const Value t168233[] = {add(x_76468, Value((num(a2_76473) * num(w_76469)))), Value(0.3), Value(0.3), get(S37_76467, NM(274), SITE(112766)), Value(false)}; invoke(t168232, NM(267), SITE(112767), t168233, uint32_t(5)); }); });
(void)({ const Value t168234 = P16_76471; ({ const Value t168235[] = {add(x_76468, Value((num(a2_76473) * num(w_76469)))), Value(0.3), Value(0.2), ({ const Value t168236[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_76472, undefined, t168236, uint32_t(1)); }), Value(false)}; invoke(t168234, NM(267), SITE(112768), t168235, uint32_t(5)); }); });
}
}
(void)({ const Value t168237 = P16_76471; ({ const Value t168238[] = {listed({listed({listed({add(x_76468, Value((num(w_76469) / 2.0))), Value(1.0)}), listed({add(add(x_76468, Value((num(w_76469) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_76467, NM(274), SITE(112769)), Value(1.4)}; invoke(t168237, NM(281), SITE(112770), t168238, uint32_t(3)); }); });
return undefined;
}
// function 83855
Value w12402(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_76500 = c.fn->held_()[0]; const Value K_76502 = c.fn->held_()[1]; const Value S37_76499 = c.fn->held_()[2]; const Value mat5_76501 = c.fn->held_()[3];   
(void)({ const Value t168357 = P16_76500; ({ const Value t168358[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t168359 = K_76502; ({ const Value t168360[] = {({ const Value t168361 = K_76502; ({ const Value t168362[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t168363 = (num(get(K_76502, NM(161), SITE(112835))) * 5.0); add(Value(t168363), get(S37_76499, NM(148), SITE(112836))); }))))))}; invoke(t168361, NM(269), SITE(112837), t168362, uint32_t(3)); }); }), Value(0.9)}; invoke(t168359, NM(268), SITE(112838), t168360, uint32_t(2)); }); }), Value(false)}; invoke(t168357, NM(84), SITE(112839), t168358, uint32_t(6)); }); });
{ double e_76503 = 0.0;
for (; (e_76503 < 7.0); (e_76503 = (e_76503 + 1.0))) {
(void)({ const Value t168365 = P16_76500; ({ const Value t168366[] = {listed({listed({listed({Value(((-0.7) + (e_76503 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_76503 * 0.22))), Value(1.5)})})}), ({ const Value t168367[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_76501, undefined, t168367, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_76499, NM(270), SITE(112840))))))}; invoke(t168365, NM(281), SITE(112841), t168366, uint32_t(3)); }); });
} }
(void)({ const Value t168368 = S37_76499; ({ const Value t168369[] = {Value(1.6), made(SHAPE(1829), {Value(0.1), TX(968), Value((-1.0))})}; invoke(t168368, NM(164), SITE(112842), t168369, uint32_t(2)); }); });
(void)({ const Value t168370[] = {S37_76499, Value((-1.9)), Value(3.0), made(SHAPE(231), {Value(1.0)})}; call(G.sit_2713, undefined, t168370, uint32_t(4)); });
return undefined;
}
// tapthe 84185
Value w12450(const Call& c) { Globals& G = *now_; (void)c;     Value K_76675 = c[0]; Value i_76676 = c[1]; Value T5_76677 = c[2]; 
Value P16_76678 = ({ const Value t168873[] = {K_76675, T5_76677, i_76676}; call(G.P03_2732, undefined, t168873, uint32_t(3)); }); Value mat5_76679 = ({ const Value t168874[] = {K_76675}; call(G.near6_2529, undefined, t168874, uint32_t(1)); }); const Value t168875 = K_76675; needObject(t168875); Value L3_76680 = get(t168875, NM(198), SITE(113141)); Value sd_76681 = get(i_76676, NM(144), SITE(113142)); Value wall5_76682 = ({ const Value t168876[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_76679, undefined, t168876, uint32_t(1)); }); double W9_76683 = 46.0; double F7_76684 = 3.2;
(void)({ const Value t168877 = P16_76678; ({ const Value t168878[] = {Value(((-W9_76683) / 2.0)), Value(0.0), Value(W9_76683), Value(((F7_76684 * 5.0) + 1.0)), wall5_76682}; invoke(t168877, NM(84), SITE(113143), t168878, uint32_t(5)); }); });
(void)({ const Value t168879 = P16_76678; ({ const Value t168880[] = {Value((((-W9_76683) / 2.0) - 0.3)), Value(((F7_76684 * 5.0) + 0.8)), Value((W9_76683 + 0.6)), Value(0.5), ({ const Value t168881[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_76679, undefined, t168881, uint32_t(1)); })}; invoke(t168879, NM(84), SITE(113144), t168880, uint32_t(5)); }); });
for (Walk t168882(listed({Value((-8.0)), Value(8.0)})); t168882.next();) { Value a2_76685 = t168882.now();
{
(void)({ const Value t168883 = P16_76678; ({ const Value t168884[] = {Value((num(a2_76685) - 1.6)), Value(0.0), Value(3.2), Value(((F7_76684 * 5.0) + 3.0)), ({ const Value t168885[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_76679, undefined, t168885, uint32_t(1)); })}; invoke(t168883, NM(84), SITE(113145), t168884, uint32_t(5)); }); });
{ double f3_76686 = 0.0;
for (; (f3_76686 < 4.0); (f3_76686 = (f3_76686 + 1.0))) {
(void)({ const Value t168887 = P16_76678; ({ const Value t168888[] = {Value((num(a2_76685) - 0.8)), Value((3.4 + (f3_76686 * F7_76684))), Value(1.6), Value(1.5), ({ const Value t168889 = K_76675; ({ const Value t168890[] = {({ const Value t168891 = K_76675; ({ const Value t168892[] = {({ const Value t168893 = L3_76680; ({ const Value t168894[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t168893, NM(302), SITE(113146), t168894, uint32_t(1)); }); }), G.WARM13_2492, Value((0.5 * num(get(L3_76680, NM(230), SITE(113147)))))}; invoke(t168891, NM(269), SITE(113148), t168892, uint32_t(3)); }); })}; invoke(t168889, NM(268), SITE(113149), t168890, uint32_t(1)); }); })}; invoke(t168887, NM(84), SITE(113150), t168888, uint32_t(5)); }); });
} }
(void)({ const Value t168895 = P16_76678; ({ const Value t168896[] = {Value((num(a2_76685) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t168897 = K_76675; ({ const Value t168898[] = {G.BLACK10_2494, Value(0.5)}; invoke(t168897, NM(268), SITE(113151), t168898, uint32_t(2)); }); })}; invoke(t168895, NM(84), SITE(113152), t168896, uint32_t(5)); }); });
}
}
{ Box* f3_76687 = box(Value(1.0));
for (bool t168899 = false;; t168899 = true) { if (t168899) { f3_76687 = box(f3_76687->v); (f3_76687->v = Value((num(f3_76687->v) + 1.0)));
 } if (!less(f3_76687->v, Value(5.0), 0)) break;
{ Box* e_76688 = box(Value(0.0));
for (bool t168900 = false;; t168900 = true) { if (t168900) { e_76688 = box(e_76688->v); (e_76688->v = Value((num(e_76688->v) + 1.0)));
 } if (!less(e_76688->v, Value(11.0), 0)) break;
{
double x_76689 = ((((-W9_76683) / 2.0) + 0.6) + (num(e_76688->v) * 4.12)); double y_76691 = (num(f3_76687->v) * F7_76684);
if ((std::fabs((std::fabs((x_76689 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t168901 = P16_76678; ({ const Value t168902[] = {Value(x_76689), Value((y_76691 + 0.4)), Value(3.4), Value(2.2), ({ const Value t168903[] = {K_76675, f12451(1.0, sd_76681, f3_76687, e_76688)}; call(G.pane3_2531, undefined, t168903, uint32_t(2)); })}; invoke(t168901, NM(84), SITE(113153), t168902, uint32_t(5)); }); });
if (less(f12451(2.0, sd_76681, f3_76687, e_76688), Value(0.62), 0)) {
{
double o_76693 = (0.25 + (0.5 * num(f12451(3.0, sd_76681, f3_76687, e_76688))));
(void)({ const Value t168904 = P16_76678; ({ const Value t168905[] = {Value((x_76689 - 0.2)), Value((y_76691 - 0.15)), Value(3.8), Value(0.22), ({ const Value t168906[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_76679, undefined, t168906, uint32_t(1)); })}; invoke(t168904, NM(84), SITE(113154), t168905, uint32_t(5)); }); });
(void)({ const Value t168907 = P16_76678; ({ const Value t168908[] = {({ Arr* t168909 = array(3); t168909->push(listed({listed({Value((x_76689 - 0.2)), Value(y_76691)}), listed({Value((x_76689 - 0.2)), Value((y_76691 + 2.2))}), listed({Value((x_76689 + 3.6)), Value((y_76691 + 2.2))}), listed({Value((x_76689 + 3.6)), Value(y_76691)})})); spread(t168909, ({ const Value t168910 = global(NM(181), SITE(113155)); ({ const Value t168911[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12452, "", 2, {Value(x_76689), Value(y_76691)}, 2))}; invoke(t168910, NM(139), SITE(113156), t168911, uint32_t(2)); }); })); t168909->push(listed({listed({Value((x_76689 - 0.2)), Value((y_76691 + 1.1))}), listed({Value((x_76689 + 3.6)), Value((y_76691 + 1.1))})})); Value{t168909}; }), ({ const Value t168912[] = {({ Value t168913 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t168913, double(i32((num(f12451(4.0, sd_76681, f3_76687, e_76688)) * 3.0)) | i32(0.0))); })}; call(mat5_76679, undefined, t168912, uint32_t(1)); }), Value(0.9)}; invoke(t168907, NM(281), SITE(113157), t168908, uint32_t(3)); }); });
(void)({ const Value t168914 = P16_76678; ({ const Value t168915[] = {listed({listed({Value((x_76689 - 0.5)), Value((y_76691 + 2.5))}), listed({Value((x_76689 - 0.3)), Value((y_76691 + 2.75))}), listed({Value((x_76689 + 3.7)), Value((y_76691 + 2.75))}), listed({Value((x_76689 + 3.9)), Value((y_76691 + 2.5))})}), ({ const Value t168916[] = {({ Value t168917 = G.TIN3_2574; element(t168917, double(i32((num(f12451(5.0, sd_76681, f3_76687, e_76688)) * 5.0)) | i32(0.0))); })}; call(mat5_76679, undefined, t168916, uint32_t(1)); })}; invoke(t168914, NM(280), SITE(113158), t168915, uint32_t(2)); }); });
(void)({ o_76693; undefined; });
}
}
if (less(f12451(6.0, sd_76681, f3_76687, e_76688), Value(0.5), 0)) {
(void)({ const Value t168918 = P16_76678; ({ const Value t168919[] = {({ const Value t168920[] = {({ Value t168921 = e_76688->v; add(t168921, Value((num(f3_76687->v) * 9.0))); }), Value(((x_76689 + 0.6) + (2.0 * num(f12451(7.0, sd_76681, f3_76687, e_76688))))), Value((y_76691 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_2546, undefined, t168920, uint32_t(7)); }), ({ const Value t168922[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_76679, undefined, t168922, uint32_t(1)); })}; invoke(t168918, NM(280), SITE(113159), t168919, uint32_t(2)); }); });
}
if (less(f12451(8.0, sd_76681, f3_76687, e_76688), Value(0.4), 0)) {
(void)({ Value t168924 = made(SHAPE(478), {K_76675, P16_76678, mat5_76679, Value(double(i32(num(({ Value t168923 = add(sd_76681, Value((num(e_76688->v) * 5.0))); add(t168923, f3_76687->v); }))) & i32(4095.0)))}); f2827(t168924, (x_76689 + 1.7), (y_76691 + 1.9), 2.4, 4.0, G.CLOTHS_2496, 0.7); });
}
}
} }
} }
{ Box* e_76696 = box(Value(0.0));
for (bool t168925 = false;; t168925 = true) { if (t168925) { e_76696 = box(e_76696->v); (e_76696->v = Value((num(e_76696->v) + 1.0)));
 } if (!less(e_76696->v, Value(11.0), 0)) break;
{
double x_76697 = ((((-W9_76683) / 2.0) + 0.5) + (num(e_76696->v) * 4.12));
if ((std::fabs((std::fabs((x_76697 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t168926 = P16_76678; ({ const Value t168927[] = {Value(x_76697), Value(0.1), Value(3.6), Value(2.5), ({ const Value t168928 = K_76675; ({ const Value t168929[] = {({ const Value t168930 = K_76675; ({ const Value t168931[] = {({ const Value t168932 = L3_76680; ({ const Value t168933[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t168932, NM(302), SITE(113160), t168933, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_76680, NM(230), SITE(113161)))))}; invoke(t168930, NM(269), SITE(113162), t168931, uint32_t(3)); }); })}; invoke(t168928, NM(268), SITE(113163), t168929, uint32_t(1)); }); })}; invoke(t168926, NM(84), SITE(113164), t168927, uint32_t(5)); }); });
{ double k_76700 = 0.0;
for (; (k_76700 < 4.0); (k_76700 = (k_76700 + 1.0))) {
(void)({ const Value t168935 = P16_76678; ({ const Value t168936[] = {Value(((x_76697 + 0.2) + (k_76700 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f12453(k_76700, sd_76681, e_76696))))), ({ const Value t168937[] = {({ Value t168939 = G.FRUITS_2711; element(t168939, Jmod(num(({ double t168938 = (k_76700 * 3.0); add(Value(t168938), e_76696->v); })), 7.0)); })}; call(mat5_76679, undefined, t168937, uint32_t(1)); }), Value(false)}; invoke(t168935, NM(84), SITE(113165), t168936, uint32_t(6)); }); });
} }
(void)({ const Value t168940 = P16_76678; ({ const Value t168941[] = {listed({listed({Value((x_76697 - 0.2)), Value(2.9)}), listed({Value((x_76697 - 0.4)), Value(2.3)}), listed({Value((x_76697 + 4.0)), Value(2.3)}), listed({Value((x_76697 + 3.8)), Value(2.9)})}), ({ const Value t168942[] = {({ Value t168943 = G.CLOTHS_2496; element(t168943, double(i32((num(f12453(9.0, sd_76681, e_76696)) * 10.0)) | i32(0.0))); })}; call(mat5_76679, undefined, t168942, uint32_t(1)); })}; invoke(t168940, NM(280), SITE(113166), t168941, uint32_t(2)); }); });
}
} }
{ double e_76701 = 0.0;
for (; (e_76701 < 4.0); (e_76701 = (e_76701 + 1.0))) {
{
double x_76702 = ((-18.0) + (e_76701 * 12.0));
(void)({ const Value t168945 = P16_76678; ({ const Value t168946[] = {Value(x_76702), Value(((F7_76684 * 5.0) + 2.4)), Value(0.75), ({ const Value t168947[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_76679, undefined, t168947, uint32_t(1)); })}; invoke(t168945, NM(267), SITE(113167), t168946, uint32_t(4)); }); });
(void)({ const Value t168948 = P16_76678; ({ const Value t168949[] = {Value((x_76702 - 0.75)), Value(((F7_76684 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t168950[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_76679, undefined, t168950, uint32_t(1)); })}; invoke(t168948, NM(84), SITE(113168), t168949, uint32_t(5)); }); });
}
} }
return undefined;
}
// capelight 85778
Value w12562(const Call& c) { Globals& G = *now_; (void)c;     Value K_77080 = c[0]; Value i_77081 = c[1]; Value T5_77082 = c[2]; 
const Value t169601 = T5_77082; needObject(t169601); Value r_77083 = get(t169601, NM(165), SITE(113514)); Value P16_77084 = ({ const Value t169602[] = {K_77080, i_77081, T5_77082}; call(G.begin_2777, undefined, t169602, uint32_t(3)); }); const Value t169603 = K_77080; needObject(t169603); Value c2_77085 = get(t169603, NM(167), SITE(113515)); Value L3_77086 = get(t169603, NM(198), SITE(113516)); Value time_77087 = get(t169603, NM(161), SITE(113517)); Value mat5_77088 = ({ const Value t169604[] = {K_77080}; call(G.near6_2529, undefined, t169604, uint32_t(1)); }); double H6_77089 = 34.0; double red_77091 = double(i32(num(get(i_77081, NM(144), SITE(113518)))) & i32(1.0)); Value dark5_77092 = ({ const Value t169605[] = {(truthy(red_77091) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_77088, undefined, t169605, uint32_t(1)); }); Value l_77093 = Value(array());
(void)({ const Value t169606 = P16_77084; ({ const Value t169607[] = {listed({listed({Value((-num(f12563(0.0, H6_77089)))), Value(0.0)}), listed({Value((-num(f12563(H6_77089, H6_77089)))), Value(H6_77089)}), listed({f12563(H6_77089, H6_77089), Value(H6_77089)}), listed({f12563(0.0, H6_77089), Value(0.0)})}), ({ const Value t169608[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_77088, undefined, t169608, uint32_t(1)); })}; invoke(t169606, NM(280), SITE(113519), t169607, uint32_t(2)); }); });
{ double e_77095 = 0.0;
for (; (e_77095 < 5.0); (e_77095 = (e_77095 + 1.0))) {
{
double y_77096 = ((e_77095 * H6_77089) / 5.0); Value q2_77097 = Value(array());
{ double v_77098 = 0.0;
for (; (v_77098 <= 8.0); (v_77098 = (v_77098 + 1.0))) {
{
double u_77099 = (((v_77098 / 8.0) * 2.0) - 1.0); double y12_77100 = (y_77096 + ((((std::asin(u_77099) / M_PI) + 0.5) * H6_77089) / 5.0));
(void)({ const Value t169611 = q2_77097; ({ const Value t169612[] = {listed({Value((num(f12563(y12_77100, H6_77089)) * u_77099)), Value(y12_77100)})}; invoke(t169611, NM(2), SITE(113520), t169612, uint32_t(1)); }); });
}
} }
{ double v_77101 = 8.0;
for (; (v_77101 >= 0.0); (v_77101 = (v_77101 - 1.0))) {
{
double u_77102 = (((v_77101 / 8.0) * 2.0) - 1.0); double y12_77103 = Jmin(H6_77089, ((y_77096 + ((((std::asin(u_77102) / M_PI) + 0.5) * H6_77089) / 5.0)) + (H6_77089 / 10.0)));
(void)({ const Value t169614 = q2_77097; ({ const Value t169615[] = {listed({Value((num(f12563(y12_77103, H6_77089)) * u_77102)), Value(y12_77103)})}; invoke(t169614, NM(2), SITE(113521), t169615, uint32_t(1)); }); });
}
} }
(void)({ const Value t169616 = l_77093; ({ const Value t169617[] = {q2_77097}; invoke(t169616, NM(2), SITE(113522), t169617, uint32_t(1)); }); });
}
} }
for (Walk t169618(l_77093); t169618.next();) { Value q2_77104 = t169618.now();
(void)({ const Value t169619 = P16_77084; ({ const Value t169620[] = {q2_77104, dark5_77092, Value(false)}; invoke(t169619, NM(280), SITE(113523), t169620, uint32_t(3)); }); });
}
(void)({ const Value t169621 = P16_77084; ({ const Value t169622[] = {listed({listed({listed({Value((-num(f12563(0.0, H6_77089)))), Value(0.0)}), listed({Value((-num(f12563(H6_77089, H6_77089)))), Value(H6_77089)})}), listed({listed({f12563(0.0, H6_77089), Value(0.0)}), listed({f12563(H6_77089, H6_77089), Value(H6_77089)})})})}; invoke(t169621, NM(281), SITE(113524), t169622, uint32_t(1)); }); });
(void)({ const Value t169623 = P16_77084; ({ const Value t169624[] = {Value((-3.0)), Value(H6_77089), Value(6.0), Value(0.5), dark5_77092}; invoke(t169623, NM(84), SITE(113525), t169624, uint32_t(5)); }); });
(void)({ const Value t169625 = P16_77084; ({ const Value t169626[] = {({ Arr* t169627 = array(2); t169627->push(listed({listed({Value((-3.0)), Value((H6_77089 + 1.4))}), listed({Value(3.0), Value((H6_77089 + 1.4))})})); spread(t169627, ({ const Value t169628 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t169629[] = {Value(function(w12564, "", 1, {Value(H6_77089)}, 2))}; invoke(t169628, NM(16), SITE(113526), t169629, uint32_t(1)); }); })); Value{t169627}; })}; invoke(t169625, NM(281), SITE(113527), t169626, uint32_t(1)); }); });
(void)({ const Value t169630 = P16_77084; ({ const Value t169631[] = {Value((-1.5)), Value((H6_77089 + 0.5)), Value(3.0), Value(2.8), ({ const Value t169632 = K_77080; ({ const Value t169633[] = {({ const Value t169634 = K_77080; ({ const Value t169635[] = {({ const Value t169636 = L3_77086; ({ const Value t169637[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t169636, NM(302), SITE(113528), t169637, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L3_77086, NM(230), SITE(113529)))))}; invoke(t169634, NM(269), SITE(113530), t169635, uint32_t(3)); }); })}; invoke(t169632, NM(268), SITE(113531), t169633, uint32_t(1)); }); })}; invoke(t169630, NM(84), SITE(113532), t169631, uint32_t(5)); }); });
(void)({ const Value t169638 = P16_77084; ({ const Value t169639[] = {listed({listed({Value((-2.0)), Value((H6_77089 + 3.2))}), listed({Value(0.0), Value((H6_77089 + 5.2))}), listed({Value(2.0), Value((H6_77089 + 3.2))})}), dark5_77092}; invoke(t169638, NM(280), SITE(113533), t169639, uint32_t(2)); }); });
(void)({ const Value t169640 = P16_77084; ({ const Value t169641[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t169642[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_77088, undefined, t169642, uint32_t(1)); })}; invoke(t169640, NM(84), SITE(113534), t169641, uint32_t(5)); }); });
(void)({ const Value t169643 = P16_77084; ({ const Value t169644[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t169645[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_77088, undefined, t169645, uint32_t(1)); })}; invoke(t169643, NM(280), SITE(113535), t169644, uint32_t(2)); }); });
(void)({ const Value t169646 = P16_77084; ({ const Value t169647[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t169648[] = {K_77080, ({ const Value t169649[] = {Value(1.0)}; call(r_77083, undefined, t169649, uint32_t(1)); })}; call(G.pane3_2531, undefined, t169648, uint32_t(2)); })}; invoke(t169646, NM(84), SITE(113536), t169647, uint32_t(5)); }); });
(void)({ const Value t169650 = P16_77084; ({ const Value t169651[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t169652[] = {K_77080, ({ const Value t169653[] = {Value(2.0)}; call(r_77083, undefined, t169653, uint32_t(1)); })}; call(G.pane3_2531, undefined, t169652, uint32_t(2)); })}; invoke(t169650, NM(84), SITE(113537), t169651, uint32_t(5)); }); });
(void)({ const Value t169654 = P16_77084; ({ const Value t169655[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t169656[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_77088, undefined, t169656, uint32_t(1)); })}; invoke(t169654, NM(84), SITE(113538), t169655, uint32_t(5)); }); });
for (Walk t169657(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t169657.next();) { const Value t169658 = listOf(t169657.now()); Value x_77106 = element(t169658, 0.0); Value h4_77107 = element(t169658, 1.0);
(void)({ double t169660 = double(i32(num(add(get(i_77081, NM(144), SITE(113539)), x_77106))) | i32(0.0)); f3062(K_77080, P16_77084, x_77106, h4_77107, Value(t169660), ({ const Value t169659[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_77088, undefined, t169659, uint32_t(1)); }), undefined); });
}
if (less(get(L3_77086, NM(230), SITE(113540)), Value(0.05), 1)) {
{
Value t_77108 = ({ double t169661 = (num(time_77087) * 0.52); add(Value(t169661), get(i_77081, NM(144), SITE(113541))); }); Value a2_77109 = get(L3_77086, NM(230), SITE(113542));
for (Walk t169662(listed({Value(0.0), Value(M_PI)})); t169662.next();) { Value d_77110 = t169662.now();
{
double u_77111 = std::cos(num(add(t_77108, d_77110))); double v_77112 = std::sin(num(add(t_77108, d_77110))); Value x_77113 = ({ const Value t169663 = P16_77084; ({ const Value t169664[] = {Value(0.0)}; invoke(t169663, NM(122), SITE(113543), t169664, uint32_t(1)); }); }); Value y_77114 = ({ const Value t169665 = P16_77084; ({ const Value t169666[] = {Value((H6_77089 + 1.9))}; invoke(t169665, NM(276), SITE(113544), t169666, uint32_t(1)); }); }); double L22_77115 = (260.0 * std::fabs(u_77111));
if (((v_77112 < (-0.05)) && (std::fabs(u_77111) < 0.4))) {
continue;
}
Value g_77116 = ({ const Value t169667 = c2_77085; ({ const Value t169668[] = {x_77113, y_77114, add(x_77113, Value((Jsign(u_77111) * L22_77115))), y_77114}; invoke(t169667, NM(300), SITE(113545), t169668, uint32_t(4)); }); });
(void)({ const Value t169669 = g_77116; ({ const Value t169670[] = {Value(0.0), ({ const Value t169671 = K_77080; ({ const Value t169672[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_77109)))}; invoke(t169671, NM(268), SITE(113546), t169672, uint32_t(2)); }); })}; invoke(t169669, NM(45), SITE(113547), t169670, uint32_t(2)); }); });
(void)({ const Value t169673 = g_77116; ({ const Value t169674[] = {Value(1.0), ({ const Value t169675 = K_77080; ({ const Value t169676[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t169675, NM(268), SITE(113548), t169676, uint32_t(2)); }); })}; invoke(t169673, NM(45), SITE(113549), t169674, uint32_t(2)); }); });
(void)({ const Value t169677 = g_77116; set(c2_77085, NM(27), t169677, SITE(113550)); t169677; });
(void)({ const Value t169678 = c2_77085; invoke(t169678, NM(186), SITE(113551), nullptr, uint32_t(0)); });
(void)({ const Value t169679 = c2_77085; ({ const Value t169680[] = {x_77113, y_77114}; invoke(t169679, NM(193), SITE(113552), t169680, uint32_t(2)); }); });
(void)({ const Value t169681 = c2_77085; ({ const Value t169682[] = {add(x_77113, Value((Jsign(u_77111) * L22_77115))), Value(((num(y_77114) - 5.0) - (12.0 * std::fabs(u_77111))))}; invoke(t169681, NM(192), SITE(113553), t169682, uint32_t(2)); }); });
(void)({ const Value t169683 = c2_77085; ({ const Value t169684[] = {add(x_77113, Value((Jsign(u_77111) * L22_77115))), add(add(y_77114, Value(5.0)), Value((12.0 * std::fabs(u_77111))))}; invoke(t169683, NM(192), SITE(113554), t169684, uint32_t(2)); }); });
(void)({ const Value t169685 = c2_77085; invoke(t169685, NM(191), SITE(113555), nullptr, uint32_t(0)); });
(void)({ const Value t169686 = c2_77085; invoke(t169686, NM(188), SITE(113556), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t169687[] = {K_77080, ({ const Value t169688 = P16_77084; ({ const Value t169689[] = {Value(0.0)}; invoke(t169688, NM(122), SITE(113557), t169689, uint32_t(1)); }); }), ({ const Value t169690 = P16_77084; ({ const Value t169691[] = {Value((H6_77089 + 1.9))}; invoke(t169690, NM(276), SITE(113558), t169691, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_77108))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_77108, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_77109)))}; call(G.glow3_2533, undefined, t169687, uint32_t(6)); });
}
}
return undefined;
}
// seaplane 86100
Value w12589(const Call& c) { Globals& G = *now_; (void)c;     Value K_77337 = c[0]; Value i_77338 = c[1]; Value T5_77339 = c[2]; 
const Value t170399 = K_77337; needObject(t170399); Value c2_77340 = get(t170399, NM(167), SITE(113970)); Value time_77341 = get(t170399, NM(161), SITE(113971)); double t_77342 = (Jmod(num(add(time_77341, Value(Jmod(num(get(i_77338, NM(144), SITE(113972))), 124.0)))), 124.0) - 34.0); double a2_77343 = ({ double t170404 = ({ double t170402 = (1.0 - num(({ const Value t170400[] = {get(get(K_77337, NM(198), SITE(113973)), NM(230), SITE(113974)), Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t170400, uint32_t(3)); }))); (t170402 * num(({ const Value t170401[] = {Value(t_77342), Value((-34.0)), Value((-30.0))}; call(G.ease_259, undefined, t170401, uint32_t(3)); }))); }); (t170404 * (1.0 - num(({ const Value t170403[] = {Value(t_77342), Value(80.0), Value(84.0)}; call(G.ease_259, undefined, t170403, uint32_t(3)); })))); });
if ((a2_77343 < 0.02)) {
return undefined;
}
double X_77344 = ((t_77342 < 24.0) ? ((-620.0) + (26.0 * t_77342)) : ((4.0 + ((1.0 - std::exp(((-(t_77342 - 24.0)) / 7.0))) * 90.0)) + ((t_77342 > 48.0) ? (Jpow((t_77342 - 48.0), 2.0) * 1.5) : 0.0))); double h4_77345 = ((t_77342 < 20.0) ? (Jpow((20.0 - t_77342), 1.35) * 0.55) : ((t_77342 > 56.0) ? (Jpow((t_77342 - 56.0), 1.6) * 0.9) : 0.0)); Value z_77346 = get(i_77338, NM(146), SITE(113975)); double m3_77347 = ({ Value t170405 = get(K_77337, NM(208), SITE(113976)); (num(t170405) / num(add(z_77346, get(K_77337, NM(319), SITE(113977))))); }); Value P16_77348 = ({ const Value t170406[] = {K_77337, ({ const Value t170407 = K_77337; ({ const Value t170408[] = {add(get(i_77338, NM(78), SITE(113978)), Value(X_77344)), z_77346}; invoke(t170407, NM(328), SITE(113979), t170408, uint32_t(2)); }); }), ({ const Value t170409 = K_77337; ({ const Value t170410[] = {Value(h4_77345), z_77346}; invoke(t170409, NM(329), SITE(113980), t170410, uint32_t(2)); }); }), Value((m3_77347 * 1.3)), get(T5_77339, NM(49), SITE(113981))}; call(G.pen5_2532, undefined, t170406, uint32_t(5)); });
(void)({ const Value t170411 = c2_77340; invoke(t170411, NM(35), SITE(113982), nullptr, uint32_t(0)); });
(void)({ const double t170412 = a2_77343; set(c2_77340, NM(30), Value(t170412), SITE(113983)); t170412; });
(void)({ const double t170413 = 0.9; set(c2_77340, NM(189), Value(t170413), SITE(113984)); t170413; });
if (((h4_77345 < 0.3) && ((t_77342 < 34.0) || (t_77342 > 50.0)))) {
(void)({ const Value t170414 = P16_77348; ({ const Value t170415[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t170416 = K_77337; ({ const Value t170417[] = {G.WHITE16_2766, Value(0.6)}; invoke(t170416, NM(268), SITE(113985), t170417, uint32_t(2)); }); }), Value(false)}; invoke(t170414, NM(280), SITE(113986), t170415, uint32_t(3)); }); });
}
(void)({ const Value t170418 = P16_77348; ({ const Value t170419[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t170420 = T5_77339; ({ const Value t170421[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t170420, NM(275), SITE(113987), t170421, uint32_t(1)); }); })}; invoke(t170418, NM(518), SITE(113988), t170419, uint32_t(2)); }); });
(void)({ const Value t170422 = P16_77348; ({ const Value t170423[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t170424 = K_77337; ({ const Value t170425[] = {get(K_77337, NM(49), SITE(113989)), Value(0.8)}; invoke(t170424, NM(268), SITE(113990), t170425, uint32_t(2)); }); })}; invoke(t170422, NM(281), SITE(113991), t170423, uint32_t(2)); }); });
(void)({ const Value t170426 = P16_77348; ({ const Value t170427[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t170428 = T5_77339; ({ const Value t170429[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t170428, NM(275), SITE(113992), t170429, uint32_t(1)); }); })}; invoke(t170426, NM(518), SITE(113993), t170427, uint32_t(2)); }); });
(void)({ const Value t170430 = P16_77348; ({ const Value t170431[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t170432 = T5_77339; ({ const Value t170433[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t170432, NM(275), SITE(113994), t170433, uint32_t(1)); }); })}; invoke(t170430, NM(280), SITE(113995), t170431, uint32_t(2)); }); });
(void)({ const Value t170434 = P16_77348; ({ const Value t170435[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t170436 = K_77337; ({ const Value t170437[] = {({ const Value t170438 = K_77337; ({ const Value t170439[] = {({ const Value t170440 = get(K_77337, NM(198), SITE(113996)); ({ const Value t170441[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t170440, NM(302), SITE(113997), t170441, uint32_t(1)); }); }), get(get(K_77337, NM(198), SITE(113998)), NM(79), SITE(113999)), Value(0.2)}; invoke(t170438, NM(269), SITE(114000), t170439, uint32_t(3)); }); })}; invoke(t170436, NM(268), SITE(114001), t170437, uint32_t(1)); }); }), Value(false)}; invoke(t170434, NM(280), SITE(114002), t170435, uint32_t(3)); }); });
(void)({ const Value t170442 = P16_77348; ({ const Value t170443[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t170444 = K_77337; ({ const Value t170445[] = {get(K_77337, NM(49), SITE(114003)), Value(0.5)}; invoke(t170444, NM(268), SITE(114004), t170445, uint32_t(2)); }); }), Value(1.0)}; invoke(t170442, NM(281), SITE(114005), t170443, uint32_t(3)); }); });
(void)({ const Value t170446 = c2_77340; invoke(t170446, NM(40), SITE(114006), nullptr, uint32_t(0)); });
return undefined;
}
// function 86142
Value w12592(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_77365 = c.fn->held_()[0]; const Value w_77366 = c.fn->held_()[1]; const Value h4_77367 = c.fn->held_()[2];  Value u_77368 = c[0]; 
return listed({listed({Value((num(a2_77365) - (num(w_77366) * num(({ const Value t170557[] = {Value(0.6), Value(0.16), u_77368}; call(G.mix3_257, undefined, t170557, uint32_t(3)); }))))), Value((num(({ const Value t170558[] = {Value(2.6), Value(5.6), u_77368}; call(G.mix3_257, undefined, t170558, uint32_t(3)); })) * num(h4_77367)))}), listed({add(a2_77365, Value((num(w_77366) * num(({ const Value t170559[] = {Value(0.6), Value(0.16), u_77368}; call(G.mix3_257, undefined, t170559, uint32_t(3)); }))))), Value((num(({ const Value t170560[] = {Value(2.6), Value(5.6), u_77368}; call(G.mix3_257, undefined, t170560, uint32_t(3)); })) * num(h4_77367)))})});
}
// folkAt 87530
Value w12713(const Call& c) { Globals& G = *now_; (void)c;     Value K_78169 = c[0]; Value P16_78170 = c[1]; Value X_78171 = c[2]; Value z_78172 = c[3]; Value o_78173 = c[4]; 
const Value t173038 = K_78169; needObject(t173038); Value c2_78174 = get(t173038, NM(167), SITE(115699));
(void)({ const Value t173039 = c2_78174; invoke(t173039, NM(35), SITE(115700), nullptr, uint32_t(0)); });
(void)({ const Value t173040 = c2_78174; ({ const Value t173041[] = {Value(0.0), Value(({ Value t173045 = ({ const Value t173042 = P16_78170; ({ const Value t173043[] = {Value(0.0)}; invoke(t173042, NM(276), SITE(115701), t173043, uint32_t(1)); }); }); (num(t173045) - num(element(({ const Value t173044[] = {K_78169, X_78171, z_78172}; call(G.foot4_2579, undefined, t173044, uint32_t(3)); }), 1.0))); }))}; invoke(t173040, NM(207), SITE(115702), t173041, uint32_t(2)); }); });
(void)({ const Value t173046 = K_78169; ({ const Value t173047[] = {X_78171, z_78172, o_78173}; invoke(t173046, NM(164), SITE(115703), t173047, uint32_t(3)); }); });
(void)({ const Value t173048 = c2_78174; invoke(t173048, NM(40), SITE(115704), nullptr, uint32_t(0)); });
return undefined;
}
// regatta 88217
Value w12741(const Call& c) { Globals& G = *now_; (void)c;     Value K_78346 = c[0]; Value i_78347 = c[1]; Value T5_78348 = c[2]; 
const Value t173379 = T5_78348; needObject(t173379); Value r_78349 = get(t173379, NM(165), SITE(115841)); double w_78350 = (num(get(K_78346, NM(161), SITE(115842))) * 1.1);
{ double e_78351 = 8.0;
for (; (e_78351 >= 0.0); (e_78351 = (e_78351 - 1.0))) {
{
const Value t173384 = listOf(({ const Value t173381[] = {Value(({ double t173383 = (w_78350 + (num(({ const Value t173382[] = {Value(e_78351)}; call(r_78349, undefined, t173382, uint32_t(1)); })) * 60.0)); (t173383 + (e_78351 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2330, undefined, t173381, uint32_t(4)); })); Value u_78352 = element(t173384, 0.0); Value off3_78353 = element(t173384, 1.0); Value turned3_78354 = element(t173384, 2.0); Value z_78355 = add(({ Value t173385 = get(i_78347, NM(146), SITE(115843)); add(t173385, Value((e_78351 * 14.0))); }), off3_78353); double cl_78356 = (1.0 - num(({ const Value t173386[] = {get(get(K_78346, NM(198), SITE(115844)), NM(230), SITE(115845)), Value(0.55), Value(0.9)}; call(G.ease_259, undefined, t173386, uint32_t(3)); }))); double m3_78357 = ({ Value t173387 = get(K_78346, NM(208), SITE(115846)); (num(t173387) / num(add(z_78355, get(K_78346, NM(319), SITE(115847))))); });
if ((cl_78356 < 0.02)) {
continue;
}
Value P16_78358 = ({ const Value t173388[] = {K_78346, ({ const Value t173389 = K_78346; ({ const Value t173390[] = {add(get(i_78347, NM(78), SITE(115848)), u_78352), z_78355}; invoke(t173389, NM(328), SITE(115849), t173390, uint32_t(2)); }); }), ({ const Value t173391 = K_78346; ({ const Value t173392[] = {Value((0.1 * std::sin(num(({ Value t173393 = get(K_78346, NM(161), SITE(115850)); add(t173393, Value(e_78351)); }))))), z_78355}; invoke(t173391, NM(329), SITE(115851), t173392, uint32_t(2)); }); }), Value(m3_78357), get(T5_78348, NM(49), SITE(115852)), ({ const Value t173394[] = {turned3_78354, Value(0.3)}; call(G.broad_2332, undefined, t173394, uint32_t(2)); })}; call(G.pen5_2532, undefined, t173388, uint32_t(6)); }); const Value t173395 = K_78346; needObject(t173395); Value c2_78359 = get(t173395, NM(167), SITE(115853)); double h4_78360 = (9.0 + (3.0 * num(({ const Value t173396[] = {Value((20.0 + e_78351))}; call(r_78349, undefined, t173396, uint32_t(1)); })))); double lean5_78361 = (0.16 + (0.05 * std::sin(({ double t173397 = (num(get(K_78346, NM(161), SITE(115854))) * 0.5); (t173397 + e_78351); })))); Value f3_78362 = get(T5_78348, NM(275), SITE(115855)); Value g0_78363 = get(c2_78359, NM(30), SITE(115856));
(void)({ const double t173398 = (num(g0_78363) * cl_78356); set(c2_78359, NM(30), Value(t173398), SITE(115857)); t173398; });

(void)({ const Value t173399[] = {K_78346, P16_78358, Value(0.0), Value(7.4), ({ const Value t173400[] = {(truthy(Jmod(e_78351, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t173401 = G.TRIMS_2879; element(t173401, Jmod(e_78351, 5.0)); }))}; call(f3_78362, undefined, t173400, uint32_t(1)); }), made(SHAPE(517), {Value(0.7)})}; call(G.boat2_2764, undefined, t173399, uint32_t(6)); });
(void)({ const Value t173402 = P16_78358; ({ const Value t173403[] = {listed({f12742(0.2, 1.0, lean5_78361), f12742(0.2, h4_78360, lean5_78361), f12742((-3.2), 1.2, lean5_78361)}), ({ const Value t173404[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_78362, undefined, t173404, uint32_t(1)); })}; invoke(t173402, NM(280), SITE(115858), t173403, uint32_t(2)); }); });
(void)({ const Value t173405 = P16_78358; ({ const Value t173406[] = {listed({f12742(0.6, (h4_78360 * 0.86), lean5_78361), f12742(3.6, 0.9, lean5_78361), f12742(0.8, 1.0, lean5_78361)}), ({ const Value t173407[] = {(truthy(Jmod(e_78351, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t173409 = G.TRIMS_2879; element(t173409, Jmod(num(({ double t173408 = e_78351; add(Value(t173408), get(i_78347, NM(144), SITE(115859))); })), 5.0)); }))}; call(f3_78362, undefined, t173407, uint32_t(1)); })}; invoke(t173405, NM(280), SITE(115860), t173406, uint32_t(2)); }); });
(void)({ const Value t173410 = P16_78358; ({ const Value t173411[] = {listed({listed({f12742(0.4, 0.6, lean5_78361), f12742(0.4, (h4_78360 + 0.4), lean5_78361)})}), ({ const Value t173412[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_78362, undefined, t173412, uint32_t(1)); }), Value(1.0)}; invoke(t173410, NM(281), SITE(115861), t173411, uint32_t(3)); }); });
(void)({ const Value t173413[] = {K_78346, P16_78358, Value((-2.2)), Value(0.8), ({ const Value t173414[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_78362, undefined, t173414, uint32_t(1)); }), ({ const Value t173415[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_78362, undefined, t173415, uint32_t(1)); })}; call(G.body_2851, undefined, t173413, uint32_t(6)); });
(void)({ const Value t173416 = g0_78363; set(c2_78359, NM(30), t173416, SITE(115862)); t173416; });
}
} }
return undefined;
}
// gantries 88234
Value w12743(const Call& c) { Globals& G = *now_; (void)c;     Value K_78367 = c[0]; Value i_78368 = c[1]; Value T5_78369 = c[2]; 
Value P16_78370 = ({ const Value t173417[] = {K_78367, i_78368, T5_78369}; call(G.float_2779, undefined, t173417, uint32_t(3)); }); const Value t173418 = T5_78369; needObject(t173418); Value r_78371 = get(t173418, NM(165), SITE(115863)); Value mat5_78372 = get(t173418, NM(275), SITE(115864)); Value m3_78373 = get(t173418, NM(270), SITE(115865)); Value steel_78374 = ({ const Value t173419[] = {({ Value t173420 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t173420, Jmod(num(get(i_78368, NM(144), SITE(115866))), 3.0)); })}; call(mat5_78372, undefined, t173419, uint32_t(1)); });
(void)({ const Value t173421 = P16_78370; ({ const Value t173422[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t173423[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_78372, undefined, t173423, uint32_t(1)); })}; invoke(t173421, NM(84), SITE(115867), t173422, uint32_t(5)); }); });
{ double e_78376 = 0.0;
for (; (e_78376 < 46.0); (e_78376 = (e_78376 + 1.0))) {
{
double h4_78377 = (1.0 + double(i32((num(({ const Value t173425[] = {Value(e_78376)}; call(r_78371, undefined, t173425, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_78378 = 0.0;
for (; (y_78378 < h4_78377); (y_78378 = (y_78378 + 1.0))) {
(void)({ const Value t173427 = P16_78370; ({ const Value t173428[] = {Value(((-186.0) + (e_78376 * 8.0))), Value((3.5 + (y_78378 * 2.7))), Value(7.4), Value(2.6), ({ const Value t173429[] = {({ Value t173432 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t173432, Jmod(num(({ double t173431 = ({ double t173430 = (e_78376 * 3.0); (t173430 + y_78378); }); add(Value(t173431), get(i_78368, NM(144), SITE(115868))); })), 5.0)); })}; call(mat5_78372, undefined, t173429, uint32_t(1)); }), Value(less(m3_78373, Value(1.2), 1))}; invoke(t173427, NM(84), SITE(115869), t173428, uint32_t(6)); }); });
} }
}
} }
Value S37_78375 = ({ const Value t173433[] = {K_78367, ({ const Value t173434 = K_78367; ({ const Value t173435[] = {Value((num(get(i_78368, NM(78), SITE(115870))) - 20.0)), Value((num(get(i_78368, NM(146), SITE(115871))) - 30.0))}; invoke(t173434, NM(328), SITE(115872), t173435, uint32_t(2)); }); }), ({ const Value t173436 = K_78367; ({ const Value t173437[] = {Value(0.0), Value((num(get(i_78368, NM(146), SITE(115873))) - 30.0))}; invoke(t173436, NM(329), SITE(115874), t173437, uint32_t(2)); }); }), Value(({ Value t173439 = get(K_78367, NM(208), SITE(115875)); (num(t173439) / num(({ double t173438 = (num(get(i_78368, NM(146), SITE(115876))) - 30.0); add(Value(t173438), get(K_78367, NM(319), SITE(115877))); }))); })), get(P16_78370, NM(274), SITE(115878))}; call(G.pen5_2532, undefined, t173433, uint32_t(5)); });
(void)({ const Value t173440 = S37_78375; ({ const Value t173441[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t173442[] = {({ const Value t173444 = ({ Value t173443 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t173443, double(i32(Jmod(num(get(i_78368, NM(144), SITE(115879))), 3.0)) ^ i32(1.0))); }); truthy(t173444) ? t173444 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_78372, undefined, t173442, uint32_t(1)); })}; invoke(t173440, NM(518), SITE(115880), t173441, uint32_t(2)); }); });
(void)({ const Value t173445 = S37_78375; ({ const Value t173446[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t173447[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_78372, undefined, t173447, uint32_t(1)); })}; invoke(t173445, NM(84), SITE(115881), t173446, uint32_t(5)); }); });
(void)({ const Value t173448[] = {K_78367, S37_78375, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_78368, NM(144), SITE(115882)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2850, undefined, t173448, uint32_t(12)); });
(void)({ const Value t173449 = S37_78375; ({ const Value t173450[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t173451[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_78372, undefined, t173451, uint32_t(1)); })}; invoke(t173449, NM(84), SITE(115883), t173450, uint32_t(5)); }); });
{ double e_78379 = 0.0;
for (; (e_78379 < 14.0); (e_78379 = (e_78379 + 1.0))) {
{
double h4_78380 = (2.0 + double(i32((num(({ const Value t173453[] = {Value((60.0 + e_78379))}; call(r_78371, undefined, t173453, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_78381 = 0.0;
for (; (y_78381 < h4_78380); (y_78381 = (y_78381 + 1.0))) {
(void)({ const Value t173455 = S37_78375; ({ const Value t173456[] = {Value(((-80.0) + (e_78379 * 13.0))), Value((12.0 + (y_78381 * 2.7))), Value(12.4), Value(2.6), ({ const Value t173457[] = {({ Value t173460 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t173460, Jmod(num(({ double t173459 = ({ double t173458 = (e_78379 * 2.0); (t173458 + (y_78381 * 3.0)); }); add(Value(t173459), get(i_78368, NM(144), SITE(115884))); })), 5.0)); })}; call(mat5_78372, undefined, t173457, uint32_t(1)); }), Value(less(m3_78373, Value(1.2), 1))}; invoke(t173455, NM(84), SITE(115885), t173456, uint32_t(6)); }); });
} }
}
} }
for (Walk t173461(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t173461.next();) { Value a2_78382 = t173461.now();
{
bool up6_78383 = less(({ const Value t173462[] = {add(a2_78382, Value(200.0))}; call(r_78371, undefined, t173462, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t173463 = P16_78370; ({ const Value t173464[] = {listed({listed({listed({Value((num(a2_78382) - 8.0)), Value(3.0)}), listed({Value((num(a2_78382) - 8.0)), Value(40.0)})}), listed({listed({add(a2_78382, Value(14.0)), Value(3.0)}), listed({add(a2_78382, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_78382) - 8.0)), Value(22.0)}), listed({add(a2_78382, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_78382) - 8.0)), Value(40.0)}), listed({add(a2_78382, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_78382, Value(14.0)), Value(40.0)}), listed({add(a2_78382, Value(14.0)), Value(62.0)})})}), steel_78374, Value(Jmax(1.4, (1.7 * num(m3_78373))))}; invoke(t173463, NM(281), SITE(115886), t173464, uint32_t(3)); }); });
(void)({ const Value t173465 = P16_78370; ({ const Value t173466[] = {(up6_78383 ? listed({listed({listed({Value((num(a2_78382) - 22.0)), Value(40.0)}), listed({add(a2_78382, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_78382, Value(14.0)), Value(40.0)}), listed({add(a2_78382, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_78382, Value(14.0)), Value(62.0)}), listed({add(a2_78382, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_78382) - 22.0)), Value(40.0)}), listed({add(a2_78382, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_78382, Value(14.0)), Value(62.0)}), listed({add(a2_78382, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_78382, Value(14.0)), Value(62.0)}), listed({Value((num(a2_78382) - 20.0)), Value(40.0)})})})), steel_78374, Value(Jmax(1.3, (1.5 * num(m3_78373))))}; invoke(t173465, NM(281), SITE(115887), t173466, uint32_t(3)); }); });
if (less(get(get(K_78367, NM(198), SITE(115888)), NM(230), SITE(115889)), Value(0.01), 1)) {
(void)({ const Value t173467[] = {K_78367, P16_78370, listed({listed({add(a2_78382, Value(14.0)), Value(62.0)}), listed({add(a2_78382, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_2588, undefined, t173467, uint32_t(4)); });
}
}
}
(void)({ const Value t173468[] = {K_78367, P16_78370, ({ const Value t173469 = global(NM(181), SITE(115890)); ({ const Value t173470[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12744, "", 2, {}, 2))}; invoke(t173469, NM(139), SITE(115891), t173470, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2588, undefined, t173468, uint32_t(6)); });
return undefined;
}
// newstower 88260
Value w12745(const Call& c) { Globals& G = *now_; (void)c;     Value K_78386 = c[0]; Value i_78387 = c[1]; Value T5_78388 = c[2]; 
Value P16_78389 = ({ const Value t173471[] = {K_78386, i_78387, T5_78388}; call(G.PT3_2842, undefined, t173471, uint32_t(3)); }); Value mat5_78390 = ({ const Value t173472[] = {K_78386}; call(G.near6_2529, undefined, t173472, uint32_t(1)); }); Value wall5_78391 = ({ const Value t173473[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_78390, undefined, t173473, uint32_t(1)); }); Value rim4_78392 = ({ const Value t173474[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_78390, undefined, t173474, uint32_t(1)); }); Value dk_78393 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t173475[] = {K_78386, P16_78389, i_78387, Value((-40.0)), Value(40.0), mat5_78390}; call(G.quay2_2847, undefined, t173475, uint32_t(6)); });
(void)({ const Value t173476 = P16_78389; ({ const Value t173477[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall5_78391}; invoke(t173476, NM(84), SITE(115892), t173477, uint32_t(5)); }); });
(void)({ const Value t173478 = P16_78389; ({ const Value t173479[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_78392}; invoke(t173478, NM(84), SITE(115893), t173479, uint32_t(5)); }); });
(void)({ const Value t173480[] = {K_78386, P16_78389, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_78393, Value(double(i32(num(get(i_78387, NM(144), SITE(115894)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2850, undefined, t173480, uint32_t(12)); });
{ double e_78394 = 0.0;
for (; (e_78394 < 7.0); (e_78394 = (e_78394 + 1.0))) {
{
double x_78395 = ((-21.0) + (e_78394 * 7.0));
(void)({ const Value t173482 = P16_78389; ({ const Value t173483[] = {listed({listed({Value((x_78395 - 1.5)), Value(0.1)}), listed({Value((x_78395 - 1.5)), Value(3.0)}), listed({Value((x_78395 - 1.4)), Value(4.4), Value(x_78395), Value(4.5)}), listed({Value((x_78395 + 1.4)), Value(4.4), Value((x_78395 + 1.5)), Value(3.0)}), listed({Value((x_78395 + 1.5)), Value(0.1)})}), ({ const Value t173484 = K_78386; ({ const Value t173485[] = {({ const Value t173486 = K_78386; ({ const Value t173487[] = {({ const Value t173488 = get(K_78386, NM(198), SITE(115895)); ({ const Value t173489[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t173488, NM(302), SITE(115896), t173489, uint32_t(1)); }); }), G.WARM18_2834, Value((0.7 * num(get(get(K_78386, NM(198), SITE(115897)), NM(230), SITE(115898)))))}; invoke(t173486, NM(269), SITE(115899), t173487, uint32_t(3)); }); })}; invoke(t173484, NM(268), SITE(115900), t173485, uint32_t(1)); }); })}; invoke(t173482, NM(518), SITE(115901), t173483, uint32_t(2)); }); });
}
} }
(void)({ const Value t173490 = P16_78389; ({ const Value t173491[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall5_78391}; invoke(t173490, NM(84), SITE(115902), t173491, uint32_t(5)); }); });
(void)({ const Value t173492[] = {K_78386, P16_78389, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_78393, Value(double(i32(num(add(get(i_78387, NM(144), SITE(115903)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2850, undefined, t173492, uint32_t(12)); });
(void)({ const Value t173493 = P16_78389; ({ const Value t173494[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_78392}; invoke(t173493, NM(84), SITE(115904), t173494, uint32_t(5)); }); });
(void)({ const Value t173495 = P16_78389; ({ const Value t173496[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall5_78391}; invoke(t173495, NM(84), SITE(115905), t173496, uint32_t(5)); }); });
for (Walk t173497(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t173497.next();) { Value x_78396 = t173497.now();
(void)({ const Value t173498 = P16_78389; ({ const Value t173499[] = {listed({listed({Value((num(x_78396) - 1.2)), Value(53.0)}), listed({Value((num(x_78396) - 1.2)), Value(57.6)}), listed({Value((num(x_78396) - 1.0)), Value(59.4), x_78396, Value(59.5)}), listed({add(x_78396, Value(1.0)), Value(59.4), add(x_78396, Value(1.2)), Value(57.6)}), listed({add(x_78396, Value(1.2)), Value(53.0)})}), ({ const Value t173500[] = {K_78386, Value((0.2 + (num(x_78396) * 0.05)))}; call(G.pane3_2531, undefined, t173500, uint32_t(2)); })}; invoke(t173498, NM(518), SITE(115906), t173499, uint32_t(2)); }); });
}
(void)({ const Value t173501 = P16_78389; ({ const Value t173502[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_78392}; invoke(t173501, NM(84), SITE(115907), t173502, uint32_t(5)); }); });
(void)({ const Value t173503 = P16_78389; ({ const Value t173504[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall5_78391}; invoke(t173503, NM(84), SITE(115908), t173504, uint32_t(5)); }); });
(void)({ const Value t173505 = P16_78389; ({ const Value t173506[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall5_78391}; invoke(t173505, NM(84), SITE(115909), t173506, uint32_t(5)); }); });
(void)({ const Value t173507 = P16_78389; ({ const Value t173508[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t173509[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_78390, undefined, t173509, uint32_t(1)); })}; invoke(t173507, NM(518), SITE(115910), t173508, uint32_t(2)); }); });
(void)({ const Value t173510 = P16_78389; ({ const Value t173511[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t173512[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_78390, undefined, t173512, uint32_t(1)); }), Value(1.2)}; invoke(t173510, NM(281), SITE(115911), t173511, uint32_t(3)); }); });
for (Walk t173513(listed({Value((-10.6)), Value(10.6)})); t173513.next();) { Value x_78397 = t173513.now();
(void)({ const Value t173514 = P16_78389; ({ const Value t173515[] = {listed({listed({Value((num(x_78397) - 0.8)), Value(51.8)}), listed({Value((num(x_78397) - 0.5)), Value(55.0)}), listed({x_78397, Value(56.6)}), listed({add(x_78397, Value(0.5)), Value(55.0)}), listed({add(x_78397, Value(0.8)), Value(51.8)})}), rim4_78392}; invoke(t173514, NM(280), SITE(115912), t173515, uint32_t(2)); }); });
}
(void)({ const Value t173516 = P16_78389; ({ const Value t173517[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t173518[] = {K_78386, Value(0.08)}; call(G.dark2_2843, undefined, t173518, uint32_t(2)); }), Value(false)}; invoke(t173516, NM(280), SITE(115913), t173517, uint32_t(3)); }); });
if (less(get(get(K_78386, NM(198), SITE(115914)), NM(230), SITE(115915)), Value(0.01), 1)) {
{
(void)({ const Value t173519[] = {K_78386, ({ const Value t173520 = P16_78389; ({ const Value t173521[] = {Value(0.0)}; invoke(t173520, NM(122), SITE(115916), t173521, uint32_t(1)); }); }), ({ const Value t173522 = P16_78389; ({ const Value t173523[] = {Value(56.0)}; invoke(t173522, NM(276), SITE(115917), t173523, uint32_t(1)); }); }), Value((16.0 * num(get(P16_78389, NM(270), SITE(115918))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_78386, NM(198), SITE(115919)), NM(230), SITE(115920)))))}; call(G.glow3_2533, undefined, t173519, uint32_t(6)); });
(void)({ const Value t173524[] = {K_78386, ({ const Value t173525 = P16_78389; ({ const Value t173526[] = {Value(0.0)}; invoke(t173525, NM(122), SITE(115921), t173526, uint32_t(1)); }); }), ({ const Value t173527 = P16_78389; ({ const Value t173528[] = {Value(30.0)}; invoke(t173527, NM(276), SITE(115922), t173528, uint32_t(1)); }); }), Value((24.0 * num(get(P16_78389, NM(270), SITE(115923))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_78386, NM(198), SITE(115924)), NM(230), SITE(115925)))))}; call(G.glow3_2533, undefined, t173524, uint32_t(6)); });
}
}
for (Walk t173529(listed({Value((-34.0)), Value(34.0)})); t173529.next();) { Value x_78398 = t173529.now();
(void)({ double t173531 = double(i32(num(add(get(i_78387, NM(144), SITE(115926)), x_78398))) & i32(1023.0)); f3062(K_78386, P16_78389, x_78398, Value(15.0), Value(t173531), ({ const Value t173530[] = {G.LEAF2_2837}; call(mat5_78390, undefined, t173530, uint32_t(1)); }), TX(2141)); });
}
return undefined;
}
// f3 88579
Value f12774(Value q2_78592, Value mat5_78585) { 
return ({ const Value t174219[] = {q2_78592}; call(mat5_78585, undefined, t174219, uint32_t(1)); });
}
// trainingtrack 88669
Value w12779(const Call& c) { Globals& G = *now_; (void)c;     Value K_78639 = c[0]; Value i_78640 = c[1]; Value T5_78641 = c[2]; 
Value P16_78642 = ({ const Value t174389[] = {K_78639, T5_78641}; call(G.P04_2841, undefined, t174389, uint32_t(2)); }); const Value t174390 = T5_78641; needObject(t174390); Value mat5_78643 = get(t174390, NM(275), SITE(116379)); Value r_78644 = get(t174390, NM(165), SITE(116380));
(void)({ const Value t174391 = P16_78642; ({ const Value t174392[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t174393[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_78643, undefined, t174393, uint32_t(1)); }), Value(false)}; invoke(t174391, NM(280), SITE(116381), t174392, uint32_t(3)); }); });
Value w_78645 = ({ const Value t174394[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_78643, undefined, t174394, uint32_t(1)); });
(void)({ const Value t174395 = P16_78642; ({ const Value t174396[] = {({ Arr* t174397 = array(2); t174397->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t174397, ({ const Value t174398[] = {P16_78642, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2881, undefined, t174398, uint32_t(6)); })); Value{t174397}; }), w_78645, Value(1.1)}; invoke(t174395, NM(281), SITE(116382), t174396, uint32_t(3)); }); });
{ double e_78647 = 0.0;
for (; (e_78647 < 5.0); (e_78647 = (e_78647 + 1.0))) {
{
double x_78648 = ((-80.0) + (e_78647 * 40.0));
(void)({ const Value t174400 = P16_78642; ({ const Value t174401[] = {Value((x_78648 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_78645}; invoke(t174400, NM(84), SITE(116383), t174401, uint32_t(5)); }); });
(void)({ const Value t174402 = P16_78642; ({ const Value t174403[] = {Value((x_78648 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t174404[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_78643, undefined, t174404, uint32_t(1)); }), Value(false)}; invoke(t174402, NM(84), SITE(116384), t174403, uint32_t(6)); }); });
(void)({ const Value t174405 = P16_78642; ({ const Value t174406[] = {Value((x_78648 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t174407[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_78643, undefined, t174407, uint32_t(1)); }), Value(false)}; invoke(t174405, NM(84), SITE(116385), t174406, uint32_t(6)); }); });
}
} }
(void)({ const Value t174408 = P16_78642; ({ const Value t174409[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t174410[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_78643, undefined, t174410, uint32_t(1)); })}; invoke(t174408, NM(84), SITE(116386), t174409, uint32_t(5)); }); });
(void)({ const Value t174411 = P16_78642; ({ const Value t174412[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_78645, Value(1.3)}; invoke(t174411, NM(281), SITE(116387), t174412, uint32_t(3)); }); });
(void)({ const Value t174413 = P16_78642; ({ const Value t174414[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t174415[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_78643, undefined, t174415, uint32_t(1)); })}; invoke(t174413, NM(280), SITE(116388), t174414, uint32_t(2)); }); });
{ double e_78649 = 0.0;
for (; (e_78649 < 3.0); (e_78649 = (e_78649 + 1.0))) {
(void)({ const Value t174417[] = {K_78639, P16_78642, Value(((-12.4) + (e_78649 * 2.6))), Value(5.4), ({ const Value t174418[] = {({ Value t174420 = G.SHADE_2773; element(t174420, Jmod(num(({ Value t174419 = get(i_78640, NM(144), SITE(116389)); add(t174419, Value(e_78649)); })), 6.0)); })}; call(mat5_78643, undefined, t174418, uint32_t(1)); }), ({ const Value t174421[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_78643, undefined, t174421, uint32_t(1)); }), Value(0.0)}; call(G.body_2851, undefined, t174417, uint32_t(7)); });
} }
bool early2_78646 = (less(get(get(K_78639, NM(159), SITE(116390)), NM(160), SITE(116391)), Value(6.0), 1) && less(get(get(K_78639, NM(159), SITE(116392)), NM(160), SITE(116393)), Value(12.5), 0));
if ((early2_78646 || (less(get(get(K_78639, NM(159), SITE(116394)), NM(160), SITE(116395)), Value(17.0), 0) && less(get(get(K_78639, NM(159), SITE(116396)), NM(160), SITE(116397)), Value(14.0), 1)))) {
{
Value t_78650 = ({ Value t174423 = get(K_78639, NM(161), SITE(116398)); add(t174423, Value((num(({ const Value t174422[] = {Value(1.0)}; call(r_78644, undefined, t174422, uint32_t(1)); })) * 50.0))); });
{ double e_78651 = 2.0;
for (; (e_78651 >= 0.0); (e_78651 = (e_78651 - 1.0))) {
{
const Value t174426 = listOf(({ const Value t174425[] = {Value((num(t_78650) - (e_78651 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2330, undefined, t174425, uint32_t(4)); })); Value u_78652 = element(t174426, 0.0); Value off3_78653 = element(t174426, 1.0); Value h4_78654 = element(t174426, 2.0);
(void)({ Value t174431 = add(get(i_78640, NM(78), SITE(116399)), u_78652); double t174432 = ({ double t174428 = ({ double t174427 = (num(get(i_78640, NM(146), SITE(116400))) - 3.0); (t174427 - (e_78651 * 1.1)); }); (t174428 + (num(off3_78653) * 0.4)); }); Value t174433 = ({ Value t174429 = get(i_78640, NM(144), SITE(116401)); add(t174429, Value(e_78651)); }); double t174434 = (less(h4_78654, Value(0.0), 0) ? (-1.0) : 1.0); f3136(K_78639, t174431, Value(t174432), t174433, t174434, ({ double t174430 = ((num(t_78650) * 12.0) * 0.55); (t174430 + e_78651); }), T5_78641, true); });
}
} }
}
}
(void)({ const Value t174435 = P16_78642; ({ const Value t174436[] = {({ Arr* t174437 = array(2); t174437->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t174437, ({ const Value t174438[] = {P16_78642, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2881, undefined, t174438, uint32_t(6)); })); Value{t174437}; }), w_78645, Value(1.1)}; invoke(t174435, NM(281), SITE(116402), t174436, uint32_t(3)); }); });
return undefined;
}
// Q6 89207
Value f12838(Value l_79059) { 
return ({ const Value t175770 = l_79059; ({ const Value t175771[] = {Value(function(w12839, "", 1, {}, 2))}; invoke(t175770, NM(16), SITE(117114), t175771, uint32_t(1)); }); });
}
// function 90265
Value w12945(const Call& c) { Globals& G = *now_; (void)c;     Value e_79558 = c[0]; 
return ({ const Value t177059 = ({ const Value t177058[] = {e_79558}; call(G.fair3_2918, undefined, t177058, uint32_t(1)); }); !truthy(t177059) ? t177059 : Value((less(get(e_79558, NM(364), SITE(117842)), Value(290.0), 1) || less(get(e_79558, NM(364), SITE(117843)), Value(150.0), 0))); });
}
// function 90672
Value w12971(const Call& c) { Globals& G = *now_; (void)c;     Value e_79584 = c[0]; 
return ({ const Value t177080 = ({ const Value t177079 = ({ const Value t177078[] = {e_79584}; call(G.night6_2917, undefined, t177078, uint32_t(1)); }); !truthy(t177079) ? t177079 : Value(less(get(e_79584, NM(364), SITE(117871)), Value(70.0), 1)); }); !truthy(t177080) ? t177080 : Value(less(get(e_79584, NM(364), SITE(117872)), Value(170.0), 0)); });
}
// function 91259
Value w13010(const Call& c) { (void)c;     Value i_79700 = c[0]; 
return Value(equal(get(i_79700, NM(57), SITE(118027)), TX(79)));
}
// hallAt 91288
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value w_79718 = c[0]; Value s2_79719 = c[1]; 
return ({ const Value t177279 = ({ Value t177274; t177274 = ({ const Value t177277 = ({ const Value t177276 = ({ const Value t177275[] = {w_79718, s2_79719}; call(G.underAt_2963, undefined, t177275, uint32_t(2)); }); if (t177276.none()) goto L177273; get(t177276, NM(77), SITE(118053)); }); ({ const Value t177278[] = {Value(function(w13016, "", 1, {s2_79719}, 2))}; invoke(t177277, NM(386), SITE(118054), t177278, uint32_t(1)); }); }); L177273: t177274; }); truthy(t177279) ? t177279 : null; });
}
// L3 91617
double f13058(double u_79927, Value w_79918) { 
return ({ double t177644 = ((-num(w_79918)) / 2.0); (t177644 + ((num(w_79918) * 0.5) * Jpow(u_79927, 2.2))); });
}
// dim 91847
Value w13085(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80099 = c[0]; Value q2_80100 = c[1]; Value t177950 = c[2]; if (t177950.undef()) t177950 = Value(0.6); Value k_80101 = t177950; 
return (truthy(get(B13_80099, NM(153), SITE(118383))) ? ({ const Value t177951[] = {({ const Value t177952 = q2_80100; ({ const Value t177953[] = {Value(function(w13086, "", 1, {k_80101}, 2))}; invoke(t177952, NM(16), SITE(118382), t177953, uint32_t(1)); }); })}; call(G.css4_3006, undefined, t177951, uint32_t(1)); }) : q2_80100);
}
// market 92075
Value w13108(const Call& c) { (void)c;     Value r_80255 = c[0]; 
return Value((8.6 + (5.0 * num(r_80255))));
}
// function 95156
Value w13285(const Call& c) { (void)c;   const Value v_80850 = c.fn->held_()[0];  Value i_80851 = c[0]; 
return ({ const Value t179655[] = {({ const Value t179656 = v_80850; ({ const Value t179657[] = {i_80851, add(i_80851, Value(2.0))}; invoke(t179656, NM(237), SITE(119354), t179657, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(119353)), undefined, t179655, uint32_t(2)); });
}
// nextAir 95157
Value w13286(const Call& c) { (void)c;     Value K_80852 = c[0]; Value q2_80853 = c[1]; 
return ({ const Value t179659 = q2_80853; Value t179658 = get(t179659, NM(531), SITE(119355)); if (t179658.none()) { t179658 = ({ const Value t179660 = Value(function(w13287, "", 0, {q2_80853, K_80852}, 2)); call(t179660, undefined, nullptr, uint32_t(0)); }); set(t179659, NM(531), t179658, SITE(119356)); } t179658; });
}
// r 95534
Value f13312(double n4_80941, Value i_80929) { Globals& G = *now_; 
return ({ const Value t179850[] = {get(i_80929, NM(144), SITE(119469)), Value(n4_80941)}; call(G.hash_260, undefined, t179850, uint32_t(2)); });
}
// arc2 95543
Value f13313(double k_80942, double a2_80943, Value c2_80931, Value X_80934, double R5_80936, Value y_80938, double H6_80937) { if (missing(a2_80943)) a2_80943 = 0.0; 
(void)({ const Value t179851 = c2_80931; invoke(t179851, NM(186), SITE(119470), nullptr, uint32_t(0)); });
{ double e_80944 = 0.0;
for (; (e_80944 <= 28.0); (e_80944 = (e_80944 + 1.0))) {
{
double u_80945 = (M_PI * (1.0 - (e_80944 / 28.0)));
(void)({ const Value t179853 = c2_80931; ({ const Value t179854[] = {add(X_80934, Value(((std::cos(u_80945) * R5_80936) * k_80942))), Value(((num(y_80938) - ((Jpow(std::sin(u_80945), 0.86) * H6_80937) * k_80942)) + a2_80943))}; invoke(t179853, NM(192), SITE(119471), t179854, uint32_t(2)); }); });
}
} }
(void)({ const Value t179855 = c2_80931; invoke(t179855, NM(191), SITE(119472), nullptr, uint32_t(0)); });
return undefined;
}
// B7 97391
Value w13445(const Call& c) { (void)c;     Value w_81788 = c[0]; Value d_81789 = c[1]; Value h4_81790 = c[2]; Value m3_81791 = restArgs(c, 3); 
return made(SHAPE(1850), {listed({w_81788, d_81789, h4_81790}), m3_81791});
}
// newyear 97726
Value w13481(const Call& c) { (void)c;     Value d_81893 = c[0]; 
return Value((less(d_81893, Value(361.0), 1) || less(d_81893, Value(8.0), 0)));
}
// take 98003
Value w13523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82170 = c[0]; 
Value m3_82171 = Value(array());
{ double i_82173 = 0.0;
for (; (i_82173 < 7.0); (i_82173 = (i_82173 + 1.0))) {
{
double u_82174 = (((i_82173 / 6.0) * 2.0) - 1.0); double L3_82175 = (0.8 + (0.2 * num(({ const Value t182861[] = {s2_82170, Value(i_82173), Value(2.0)}; call(G.hash_260, undefined, t182861, uint32_t(3)); })))); double a2_82176 = ((u_82174 * 0.1) + (0.05 * (num(({ const Value t182862[] = {s2_82170, Value(i_82173)}; call(G.hash_260, undefined, t182862, uint32_t(2)); })) - 0.5))); double x12_82177 = ((u_82174 * 0.13) + ((std::sin(a2_82176) * L3_82175) * 0.7)); double y12_82178 = (L3_82175 * 0.82); double x2_82179 = (x12_82177 + ((u_82174 >= 0.0) ? 0.1 : (-0.1))); double y2_82180 = L3_82175;
(void)({ const Value t182863 = m3_82171; ({ const Value t182864[] = {({ const Value t182865[] = {Value((u_82174 * 0.13)), Value(0.0), Value(x12_82177), Value(y12_82178), Value(0.007), Value(0.005)}; call(G.stick3_2543, undefined, t182865, uint32_t(6)); }), ({ const Value t182866[] = {Value(x12_82177), Value(y12_82178), Value(x2_82179), Value((y2_82180 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_2543, undefined, t182866, uint32_t(6)); })}; invoke(t182863, NM(2), SITE(121191), t182864, uint32_t(2)); }); });
{ double e_82181 = 0.0;
for (; (e_82181 < 6.0); (e_82181 = (e_82181 + 1.0))) {
{
double v_82182 = (0.42 + (0.11 * e_82181));
(void)({ const Value t182868 = m3_82171; ({ const Value t182869[] = {({ const Value t182870[] = {Value(({ double t182872 = ({ double t182871 = (num(s2_82170) * 9.0); (t182871 + (i_82173 * 7.0)); }); (t182872 + e_82181); })), ({ Value t182875 = ({ const Value t182873[] = {Value((u_82174 * 0.13)), Value(x12_82177), Value(v_82182)}; call(G.mix3_257, undefined, t182873, uint32_t(3)); }); add(t182875, Value((0.09 * (num(({ const Value t182874[] = {s2_82170, Value(i_82173), Value((e_82181 + 9.0))}; call(G.hash_260, undefined, t182874, uint32_t(3)); })) - 0.5)))); }), Value(((y12_82178 * v_82182) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_2546, undefined, t182870, uint32_t(7)); })}; invoke(t182868, NM(2), SITE(121192), t182869, uint32_t(1)); }); });
}
} }
(void)({ const Value t182876 = m3_82171; ({ const Value t182877[] = {({ const Value t182878[] = {Value(({ double t182879 = (num(s2_82170) * 7.0); (t182879 + i_82173); })), Value(x2_82179), Value((y2_82180 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_2546, undefined, t182878, uint32_t(7)); })}; invoke(t182876, NM(2), SITE(121193), t182877, uint32_t(1)); }); });
}
} }
Value g_82172 = ({ const Value t182880[] = {m3_82171}; call(G.many3_2542, undefined, t182880, uint32_t(1)); });
(void)({ const double t182881 = 16.0; set(g_82172, NM(1462), Value(t182881), SITE(121194)); t182881; });
(void)({ const Value t182882 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_82172, NM(368), t182882, SITE(121195)); t182882; });
return g_82172;
}
// function 98696
Value w13570(const Call& c) { (void)c;     Value z_82443 = c[0]; 
return Value(double(i32(num(z_82443)) | i32(0.0)));
}
// quay3 100576
Value w13631(const Call& c) { Globals& G = *now_; (void)c;     Value K_82744 = c[0]; Value P16_82745 = c[1]; Value w_82746 = c[2]; Value T5_82747 = c[3]; Value s2_82748 = c[4]; 
(void)({ const Value t183803 = P16_82745; ({ const Value t183804[] = {Value((-num(w_82746))), Value((-9.0)), Value((2.0 * num(w_82746))), Value(11.0), ({ const Value t183805 = T5_82747; ({ const Value t183806[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t183805, NM(275), SITE(121613), t183806, uint32_t(1)); }); })}; invoke(t183803, NM(84), SITE(121614), t183804, uint32_t(5)); }); });
(void)({ const Value t183807 = P16_82745; ({ const Value t183808[] = {Value((-num(w_82746))), Value(0.6), Value((2.0 * num(w_82746))), Value(1.6), ({ const Value t183809 = T5_82747; ({ const Value t183810[] = {(equal(s2_82748, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t183809, NM(275), SITE(121615), t183810, uint32_t(1)); }); }), Value(false)}; invoke(t183807, NM(84), SITE(121616), t183808, uint32_t(6)); }); });
if (!equal(s2_82748, ({ 0.0; undefined; }))) {
{
{ double e_82749 = 0.0;
for (; (e_82749 < 14.0); (e_82749 = (e_82749 + 1.0))) {
if ((std::fabs((e_82749 - 6.5)) > 2.4)) {
(void)({ const Value t183812[] = {K_82744, P16_82745, Value(({ double t183814 = ((-num(w_82746)) + 8.0); (t183814 + (({ double t183813 = e_82749; (t183813 * ((2.0 * num(w_82746)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t183815[] = {s2_82748, Value(e_82749)}; call(G.hash_260, undefined, t183815, uint32_t(2)); }))))), TX(2350), Value(Jmod(e_82749, 6.0)), null, Value(1.6)}; call(G.grow2_3302, undefined, t183812, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// function 101058
Value w13659(const Call& c) { (void)c;   const double dir_82941 = num(c.fn->held_()[0]);  Value __82946 = c[0]; Value e_82947 = c[1]; 
return f13657(Value((num(e_82947) / 12.0)), dir_82941);
}
// waterfall 101073
Value w13660(const Call& c) { Globals& G = *now_; (void)c;     Value K_82955 = c[0]; Value i_82956 = c[1]; Value T5_82957 = c[2]; 
Value P16_82958 = ({ const Value t184405[] = {K_82955, T5_82957}; call(G.at7_3368, undefined, t184405, uint32_t(2)); }); const Value t184406 = K_82955; needObject(t184406); Value c2_82959 = get(t184406, NM(167), SITE(121943)); Value L3_82960 = get(t184406, NM(198), SITE(121944)); Value q2_82961 = get(T5_82957, NM(275), SITE(121945)); double H6_82962 = (34.0 + (26.0 * num(({ const Value t184407 = T5_82957; ({ const Value t184408[] = {Value(1.0)}; invoke(t184407, NM(165), SITE(121946), t184408, uint32_t(1)); }); })))); double W9_82963 = (5.0 + (4.0 * num(({ const Value t184409 = T5_82957; ({ const Value t184410[] = {Value(2.0)}; invoke(t184409, NM(165), SITE(121947), t184410, uint32_t(1)); }); })))); Value white2_82964 = ({ const Value t184411 = K_82955; ({ const Value t184412[] = {({ const Value t184413 = K_82955; ({ const Value t184414[] = {get(i_82956, NM(146), SITE(121948)), ({ const Value t184415 = get(K_82955, NM(198), SITE(121949)); ({ const Value t184416[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t184415, NM(302), SITE(121950), t184416, uint32_t(1)); }); })}; invoke(t184413, NM(318), SITE(121951), t184414, uint32_t(2)); }); }), Value(0.92)}; invoke(t184411, NM(268), SITE(121952), t184412, uint32_t(2)); }); });
(void)({ const Value t184417 = P16_82958; ({ const Value t184418[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H6_82962 * 0.3)), Value((-40.0)), Value((H6_82962 * 0.62))}), listed({Value((-20.0)), Value((H6_82962 * 1.16)), Value((-4.0)), Value((H6_82962 * 1.12))}), listed({Value(16.0), Value((H6_82962 * 1.2)), Value(40.0), Value((H6_82962 * 0.6))}), listed({Value(54.0), Value((H6_82962 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t184419[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_82961, undefined, t184419, uint32_t(1)); })}; invoke(t184417, NM(518), SITE(121953), t184418, uint32_t(2)); }); });
{ double e_82966 = 0.0;
for (; (e_82966 < 26.0); (e_82966 = (e_82966 + 1.0))) {
{
double x_82967 = ((-66.0) + (e_82966 * 5.3));
if ((std::fabs(x_82967) > 17.0)) {
(void)({ const Value t184421[] = {K_82955, P16_82958, Value(x_82967), Value((10.0 + (7.0 * num(({ const Value t184422 = T5_82957; ({ const Value t184423[] = {Value((60.0 + e_82966))}; invoke(t184422, NM(165), SITE(121954), t184423, uint32_t(1)); }); }))))), (truthy(Jmod(e_82966, 3.0)) ? TX(2418) : TX(8753)), ({ const Value t184424[] = {({ Value t184425 = get(i_82956, NM(144), SITE(121955)); add(t184425, Value(e_82966)); }), Value(6.0)}; call(G.mod2_3315, undefined, t184424, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H6_82962 * 1.02) * std::exp((-Jpow((x_82967 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t184426 = T5_82957; ({ const Value t184427[] = {Value((90.0 + e_82966))}; invoke(t184426, NM(165), SITE(121956), t184427, uint32_t(1)); }); }))))))}; call(G.grow2_3302, undefined, t184421, uint32_t(8)); });
}
}
} }
(void)({ const Value t184428 = P16_82958; ({ const Value t184429[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H6_82962 * 0.4))}), listed({Value((-12.0)), Value((H6_82962 * 0.8))}), listed({Value((-6.0)), Value((H6_82962 + 3.0))}), listed({Value(7.0), Value((H6_82962 + 4.0))}), listed({Value(14.0), Value((H6_82962 * 0.82))}), listed({Value(17.0), Value((H6_82962 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t184430[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_82961, undefined, t184430, uint32_t(1)); })}; invoke(t184428, NM(280), SITE(121957), t184429, uint32_t(2)); }); });
(void)({ const Value t184431 = P16_82958; ({ const Value t184432[] = {listed({listed({listed({Value((-12.0)), Value((H6_82962 * 0.7))}), listed({Value((-9.0)), Value((H6_82962 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H6_82962 * 0.74))}), listed({Value(10.0), Value((H6_82962 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H6_82962 * 0.4))}), listed({Value((-12.0)), Value((H6_82962 * 0.2))})})}), ({ const Value t184433[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_82961, undefined, t184433, uint32_t(1)); }), Value(1.0)}; invoke(t184431, NM(281), SITE(121958), t184432, uint32_t(3)); }); });
(void)({ const Value t184434 = P16_82958; ({ const Value t184435[] = {listed({listed({Value(((-W9_82963) / 2.0)), Value(H6_82962)}), listed({Value((W9_82963 / 2.0)), Value(H6_82962)}), listed({Value((W9_82963 * 0.62)), Value((H6_82962 * 0.5))}), listed({Value((W9_82963 * 0.8)), Value(0.0)}), listed({Value(((-W9_82963) * 0.8)), Value(0.0)}), listed({Value(((-W9_82963) * 0.56)), Value((H6_82962 * 0.5))})}), white2_82964, Value(false)}; invoke(t184434, NM(280), SITE(121959), t184435, uint32_t(3)); }); });
Value l_82965 = Value(array());
{ double e_82968 = 0.0;
for (; (e_82968 < 16.0); (e_82968 = (e_82968 + 1.0))) {
{
Value u_82969 = ({ Value t184437 = get(K_82955, NM(161), SITE(121960)); double t184438 = e_82968; f62(t184437, 0.5, t184438, Value(16.0), get(i_82956, NM(144), SITE(121961))); }); double x_82970 = (((num(({ const Value t184439 = T5_82957; ({ const Value t184440[] = {Value((20.0 + e_82968))}; invoke(t184439, NM(165), SITE(121962), t184440, uint32_t(1)); }); })) - 0.5) * W9_82963) * 1.1);
(void)({ const Value t184441 = l_82965; ({ const Value t184442[] = {listed({listed({Value(x_82970), Value((H6_82962 * (1.0 - num(u_82969))))}), listed({Value((x_82970 * 1.05)), Value(Jmax(0.0, ((H6_82962 * (1.0 - num(u_82969))) - 4.0)))})})}; invoke(t184441, NM(2), SITE(121963), t184442, uint32_t(1)); }); });
}
} }
(void)({ const Value t184443 = P16_82958; ({ const Value t184444[] = {l_82965, ({ const Value t184445 = K_82955; ({ const Value t184446[] = {({ const Value t184447 = K_82955; ({ const Value t184448[] = {get(i_82956, NM(146), SITE(121964)), ({ const Value t184449 = get(K_82955, NM(198), SITE(121965)); ({ const Value t184450[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t184449, NM(302), SITE(121966), t184450, uint32_t(1)); }); })}; invoke(t184447, NM(318), SITE(121967), t184448, uint32_t(2)); }); }), Value(0.7)}; invoke(t184445, NM(268), SITE(121968), t184446, uint32_t(2)); }); }), Value(1.0)}; invoke(t184443, NM(281), SITE(121969), t184444, uint32_t(3)); }); });
(void)({ const Value t184451[] = {K_82955, P16_82958, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_82956, NM(144), SITE(121970))}; call(G.steam_3310, undefined, t184451, uint32_t(8)); });
{ double e_82971 = 0.0;
for (; (e_82971 < 10.0); (e_82971 = (e_82971 + 1.0))) {
{
double x_82972 = ((e_82971 < 5.0) ? ((-26.0) + (e_82971 * 4.0)) : (10.0 + ((e_82971 - 5.0) * 4.0)));
(void)({ const Value t184453[] = {K_82955, P16_82958, Value(x_82972), Value((8.0 + (6.0 * num(({ const Value t184454 = T5_82957; ({ const Value t184455[] = {Value((40.0 + e_82971))}; invoke(t184454, NM(165), SITE(121971), t184455, uint32_t(1)); }); }))))), (truthy(Jmod(e_82971, 3.0)) ? TX(2418) : TX(2382)), ({ const Value t184456[] = {({ Value t184457 = get(i_82956, NM(144), SITE(121972)); add(t184457, Value(e_82971)); }), Value(6.0)}; call(G.mod2_3315, undefined, t184456, uint32_t(2)); }), null, Value((H6_82962 * (0.1 + (0.72 * ((e_82971 < 5.0) ? (e_82971 / 5.0) : (1.0 - ((e_82971 - 5.0) / 5.0)))))))}; call(G.grow2_3302, undefined, t184453, uint32_t(8)); });
}
} }
if (less(({ const Value t184458 = T5_82957; ({ const Value t184459[] = {Value(5.0)}; invoke(t184458, NM(165), SITE(121973), t184459, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t184460[] = {K_82955, P16_82958, Value(((-W9_82963) - 6.0)), Value(4.0), G.VERM_3246, Value(object())}; call(G.torii_3272, undefined, t184460, uint32_t(6)); });
}
}
return undefined;
}
// veil3 101879
Value w13722(const Call& c) { (void)c;     Value K_83471 = c[0]; 
(void)f3776(K_83471);
(void)f3778(K_83471);
return undefined;
}
// hasa 102241
Value w13769(const Call& c) { Globals& G = *now_; (void)c;     Value K_83714 = c[0]; Value q2_83715 = c[1]; Value T5_83716 = c[2]; 
Value P16_83717 = ({ const Value t186660[] = {K_83714, T5_83716}; call(G.at8_3407, undefined, t186660, uint32_t(2)); }); Value f3_83718 = ({ const Value t186661[] = {K_83714}; call(G.near6_2529, undefined, t186661, uint32_t(1)); }); double n3_83719 = 5.0;
{ double e_83720 = 0.0;
for (; (e_83720 <= n3_83719); (e_83720 = (e_83720 + 1.0))) {
{
double a2_83721 = ((-6.0) + (e_83720 * 2.4));
(void)({ const Value t186663 = P16_83717; ({ const Value t186664[] = {listed({listed({listed({Value((a2_83721 - 0.3)), Value(0.0)}), listed({Value(a2_83721), Value(1.7)})}), listed({listed({Value((a2_83721 + 0.3)), Value(0.0)}), listed({Value(a2_83721), Value(1.7)})})}), ({ const Value t186665[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_83718, undefined, t186665, uint32_t(1)); }), Value(1.2)}; invoke(t186663, NM(281), SITE(123140), t186664, uint32_t(3)); }); });
}
} }
(void)({ const Value t186666 = P16_83717; ({ const Value t186667[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t186668[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_83718, undefined, t186668, uint32_t(1)); }), Value(1.4)}; invoke(t186666, NM(281), SITE(123141), t186667, uint32_t(3)); }); });
{ double e_83722 = 0.0;
for (; (e_83722 < 30.0); (e_83722 = (e_83722 + 1.0))) {
{
double a2_83723 = ((-6.0) + (e_83722 * 0.4));
(void)({ const Value t186670 = P16_83717; ({ const Value t186671[] = {listed({listed({Value(a2_83723), Value(1.6)}), listed({Value((a2_83723 + 0.38)), Value(1.6)}), listed({Value((a2_83723 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t186672[] = {get(q2_83715, NM(148), SITE(123142)), Value(e_83722)}; call(G.hash_260, undefined, t186672, uint32_t(2)); })))))}), listed({Value((a2_83723 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t186673[] = {get(q2_83715, NM(148), SITE(123143)), Value((e_83722 + 40.0))}; call(G.hash_260, undefined, t186673, uint32_t(2)); })))))})}), ({ const Value t186674[] = {({ const Value t186675[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t186676[] = {get(q2_83715, NM(148), SITE(123144)), Value(e_83722), Value(3.0)}; call(G.hash_260, undefined, t186676, uint32_t(3)); })}; call(G.rgb7_3256, undefined, t186675, uint32_t(3)); })}; call(f3_83718, undefined, t186674, uint32_t(1)); }), Value((less(get(P16_83717, NM(270), SITE(123145)), Value(7.0), 1) && (Jmod(e_83722, 3.0) == 0.0)))}; invoke(t186670, NM(280), SITE(123146), t186671, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 102344
Value w13779(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83799 = c.fn->held_()[0]; const Value q2_83800 = c.fn->held_()[1]; const Value T5_83801 = c.fn->held_()[2];  Value X_83802 = c[0]; Value j_83803 = c[1]; Value dir_83804 = c[2]; Value u_83805 = c[3]; 
(void)({ Value t186880 = get(q2_83800, NM(146), SITE(123266)); Value t186881 = add(get(q2_83800, NM(148), SITE(123267)), j_83803); f3783(K_83799, X_83802, t186880, t186881, made(SHAPE(1981), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_83804, add(({ const Value t186879[] = {u_83805}; call(G.step3_3412, undefined, t186879, uint32_t(1)); }), j_83803), made(SHAPE(140), {TX(1283)})})); });
Value P16_83806 = ({ const Value t186882[] = {K_83799, ({ const Value t186883 = K_83799; ({ const Value t186884[] = {X_83802, get(q2_83800, NM(146), SITE(123268))}; invoke(t186883, NM(328), SITE(123269), t186884, uint32_t(2)); }); }), ({ const Value t186885 = K_83799; ({ const Value t186886[] = {({ const Value t186887 = get(K_83799, NM(157), SITE(123270)); ({ const Value t186888[] = {X_83802}; invoke(t186887, NM(42), SITE(123271), t186888, uint32_t(1)); }); }), get(q2_83800, NM(146), SITE(123272))}; invoke(t186885, NM(329), SITE(123273), t186886, uint32_t(2)); }); }), get(T5_83801, NM(270), SITE(123274)), get(T5_83801, NM(274), SITE(123275)), dir_83804}; call(G.pen6_3252, undefined, t186882, uint32_t(6)); });
(void)({ const Value t186889 = P16_83806; ({ const Value t186890[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t186892 = ({ const Value t186891[] = {K_83799}; call(G.near6_2529, undefined, t186891, uint32_t(1)); }); ({ const Value t186893[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t186892, undefined, t186893, uint32_t(1)); }); })}; invoke(t186889, NM(280), SITE(123276), t186890, uint32_t(2)); }); });
(void)({ const Value t186894 = P16_83806; ({ const Value t186895[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t186897 = ({ const Value t186896[] = {K_83799}; call(G.near6_2529, undefined, t186896, uint32_t(1)); }); ({ const Value t186898[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t186897, undefined, t186898, uint32_t(1)); }); }), Value(false)}; invoke(t186894, NM(84), SITE(123277), t186895, uint32_t(6)); }); });
return undefined;
}
// cyclepark 102399
Value w13786(const Call& c) { Globals& G = *now_; (void)c;     Value K_83850 = c[0]; Value q2_83851 = c[1]; Value T5_83852 = c[2]; 
Value P16_83853 = ({ const Value t187006[] = {K_83850, T5_83852}; call(G.at8_3407, undefined, t187006, uint32_t(2)); }); Value f3_83854 = ({ const Value t187007[] = {K_83850}; call(G.near6_2529, undefined, t187007, uint32_t(1)); }); double n3_83855 = 7.0; const Value t187008 = K_83850; needObject(t187008); Value c2_83856 = get(t187008, NM(167), SITE(123341));
(void)({ const Value t187009 = T5_83852; ({ const Value t187010[] = {get(T5_83852, NM(7), SITE(123342)), get(T5_83852, NM(8), SITE(123343)), Value(2.6)}; invoke(t187009, NM(346), SITE(123344), t187010, uint32_t(3)); }); });
{ double e_83857 = 0.0;
for (; (e_83857 < n3_83855); (e_83857 = (e_83857 + 1.0))) {
{
double a2_83858 = ((e_83857 - (n3_83855 / 2.0)) * 0.8); Value col_83859 = ({ const Value t187012[] = {({ Value t187015 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t187015, ({ const Value t187013[] = {({ Value t187014 = get(q2_83851, NM(148), SITE(123345)); add(t187014, Value(e_83857)); }), Value(5.0)}; call(G.mod2_3315, undefined, t187013, uint32_t(2)); })); })}; call(f3_83854, undefined, t187012, uint32_t(1)); });
(void)({ const Value t187016 = c2_83856; invoke(t187016, NM(186), SITE(123346), nullptr, uint32_t(0)); });
for (Walk t187017(listed({Value((-0.28)), Value(0.28)})); t187017.next();) { Value w_83860 = t187017.now();
{
(void)({ const Value t187018 = c2_83856; ({ const Value t187019[] = {({ Value t187022 = ({ const Value t187020 = P16_83853; ({ const Value t187021[] = {add(Value(a2_83858), w_83860)}; invoke(t187020, NM(122), SITE(123347), t187021, uint32_t(1)); }); }); add(t187022, Value((0.2 * num(get(P16_83853, NM(270), SITE(123348)))))); }), ({ const Value t187023 = P16_83853; ({ const Value t187024[] = {Value(0.33)}; invoke(t187023, NM(276), SITE(123349), t187024, uint32_t(1)); }); })}; invoke(t187018, NM(193), SITE(123350), t187019, uint32_t(2)); }); });
(void)({ const Value t187025 = c2_83856; ({ const Value t187026[] = {({ const Value t187027 = P16_83853; ({ const Value t187028[] = {add(Value(a2_83858), w_83860)}; invoke(t187027, NM(122), SITE(123351), t187028, uint32_t(1)); }); }), ({ const Value t187029 = P16_83853; ({ const Value t187030[] = {Value(0.33)}; invoke(t187029, NM(276), SITE(123352), t187030, uint32_t(1)); }); }), Value((0.2 * num(get(P16_83853, NM(270), SITE(123353))))), Value((0.33 * num(get(P16_83853, NM(270), SITE(123354))))), Value(0.0), Value(0.0), Value(G.TAU53_3240)}; invoke(t187025, NM(187), SITE(123355), t187026, uint32_t(7)); }); });
}
}
(void)({ const Value t187032 = ({ const Value t187031[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_83854, undefined, t187031, uint32_t(1)); }); set(c2_83856, NM(185), t187032, SITE(123356)); t187032; });
(void)({ const double t187033 = 1.0; set(c2_83856, NM(189), Value(t187033), SITE(123357)); t187033; });
(void)({ const Value t187034 = c2_83856; invoke(t187034, NM(190), SITE(123358), nullptr, uint32_t(0)); });
(void)({ const Value t187035 = P16_83853; ({ const Value t187036[] = {listed({listed({listed({Value((a2_83858 - 0.28)), Value(0.33)}), listed({Value((a2_83858 - 0.1)), Value(0.74)}), listed({Value((a2_83858 + 0.22)), Value(0.74)}), listed({Value((a2_83858 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_83858 + 0.2)), Value(0.74)}), listed({Value((a2_83858 + 0.18)), Value(1.02)}), listed({Value((a2_83858 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_83858 - 0.12)), Value(0.74)}), listed({Value((a2_83858 - 0.14)), Value(0.92)}), listed({Value((a2_83858 - 0.24)), Value(0.92)})})}), col_83859, Value(1.3)}; invoke(t187035, NM(281), SITE(123359), t187036, uint32_t(3)); }); });
(void)({ const Value t187037 = P16_83853; ({ const Value t187038[] = {Value((a2_83858 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t187039[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_83854, undefined, t187039, uint32_t(1)); }), Value(false)}; invoke(t187037, NM(84), SITE(123360), t187038, uint32_t(6)); }); });
}
} }
return undefined;
}
// ridge6 103404
Value w13890(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84413 = c[0]; Value k_84414 = c[1]; Value X_84415 = c[2]; Value a2_84416 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t188562[] = {sd_84413, k_84414, Value((num(X_84415) / num(a2_84416)))}; call(G.noise_261, undefined, t188562, uint32_t(3)); })), 0.3)));
}
// put7 104459
Value f13971(Value n3_84757, Box* text_84699, bool left_84755, Value own9_84754, Value out10_84695) { 
return Value(function(w13972, "", 3, {Value(reinterpret_cast<uint64_t>(text_84699), 0), Value(left_84755), own9_84754, n3_84757, out10_84695}, 2));
}
// function 106705
Value w14125(const Call& c) { (void)c;   const double a2_85509 = num(c.fn->held_()[0]);  Value t_85513 = c[0]; 
return Value(less(get(t_85513, NM(76), SITE(125308)), Value(a2_85509), 1));
}
// build 106726
Value w14132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_85533 = c[0]; Value P16_85534 = c[1]; Value at15_85535 = c[2]; Value step4_85536 = c[3]; Value fine_85537 = c[4]; Value out10_85538 = c[5]; 
Value lines5_85539 = ({ const Value t190308 = self; ({ const Value t190309[] = {get(element(P16_85534, 0.0), NM(78), SITE(125334)), get(element(P16_85534, (num(lengthOf(P16_85534, SITE(125335))) - 1.0)), NM(78), SITE(125336))}; invoke(t190308, NM(224), SITE(125337), t190309, uint32_t(2)); }); });
if (!truthy(lengthOf(lines5_85539, SITE(125338)))) {
return undefined;
}
Value c2_85540 = get(self, NM(167), SITE(125339));
for (Walk t190310(lines5_85539); t190310.next();) { Value l_85541 = t190310.now();
{
Value w_85542 = get(l_85541, NM(331), SITE(125340)); Value o_85543 = get(l_85541, NM(426), SITE(125341));
{ double i_85552 = 0.0;
for (; ({ double t190312 = i_85552; (t190312 < (num(lengthOf(P16_85534, SITE(125342))) - 1.0)); }); (i_85552 = (i_85552 + 1.0))) {
{
Value a2_85553 = element(P16_85534, i_85552); Value b_85554 = element(P16_85534, (i_85552 + 1.0)); double ea_85555 = f14134(get(a2_85553, NM(78), SITE(125343)), l_85541); double eb_85556 = f14134(get(b_85554, NM(78), SITE(125344)), l_85541);
if ((Jmax(ea_85555, eb_85556) < (-78.0))) {
continue;
}
Value A3_85557 = ({ const Value t190313 = self; ({ const Value t190314[] = {l_85541, get(a2_85553, NM(78), SITE(125345))}; invoke(t190313, NM(54), SITE(125346), t190314, uint32_t(2)); }); }); Value B13_85558 = ({ const Value t190315 = self; ({ const Value t190316[] = {l_85541, get(b_85554, NM(78), SITE(125347))}; invoke(t190315, NM(54), SITE(125348), t190316, uint32_t(2)); }); }); Value ga_85559 = ({ const Value t190317 = self; ({ const Value t190318[] = {l_85541, get(a2_85553, NM(78), SITE(125349)), TX(2191)}; invoke(t190317, NM(54), SITE(125350), t190318, uint32_t(3)); }); }); Value gb_85560 = ({ const Value t190319 = self; ({ const Value t190320[] = {l_85541, get(b_85554, NM(78), SITE(125351)), TX(2191)}; invoke(t190319, NM(54), SITE(125352), t190320, uint32_t(3)); }); }); double da_85561 = (num(A3_85557) - num(ga_85559)); double db5_85562 = (num(B13_85558) - num(gb_85560));
if ((Jmin(ea_85555, eb_85556) > (-8.0))) {
{
if (truthy(({ const Value t190321 = get(l_85541, NM(107), SITE(125353)); truthy(t190321) ? t190321 : Value((Jmax(da_85561, db5_85562) > 6.5)); }))) {
{
double t_85574 = 1.7;
(void)({ Value t190322 = add(o_85543, w_85542); double t190323 = (num(A3_85557) - t_85574); Value t190324 = listed({add(o_85543, w_85542), A3_85557}); Value t190325 = add(o_85543, w_85542); double t190326 = (num(B13_85558) - t_85574); Value t190327 = listed({add(o_85543, w_85542), B13_85558}); f14138(t190322, Value(t190323), t190324, t190325, Value(t190326), t190327, get(l_85541, NM(372), SITE(125354)), MISSING, L3_85533, at15_85535, a2_85553, b_85554, o_85543); });
(void)({ Value t190328 = add(o_85543, w_85542); Value t190329 = listed({add(o_85543, w_85542), add(A3_85557, Value((truthy(get(l_85541, NM(107), SITE(125355))) ? 1.0 : 0.5)))}); Value t190330 = add(o_85543, w_85542); Value t190331 = listed({add(o_85543, w_85542), add(B13_85558, Value((truthy(get(l_85541, NM(107), SITE(125356))) ? 1.0 : 0.5)))}); f14138(t190328, A3_85557, t190329, t190330, B13_85558, t190331, f14135(get(l_85541, NM(372), SITE(125357)), 1.08), MISSING, L3_85533, at15_85535, a2_85553, b_85554, o_85543); });
(void)({ double t190332 = (num(o_85543) - num(w_85542)); double t190333 = (num(A3_85557) - t_85574); Value t190334 = listed({add(o_85543, w_85542), Value((num(A3_85557) - t_85574))}); double t190335 = (num(o_85543) - num(w_85542)); double t190336 = (num(B13_85558) - t_85574); Value t190337 = listed({add(o_85543, w_85542), Value((num(B13_85558) - t_85574))}); f14138(Value(t190332), Value(t190333), t190334, Value(t190335), Value(t190336), t190337, f14135(get(l_85541, NM(372), SITE(125358)), 0.48), MISSING, L3_85533, at15_85535, a2_85553, b_85554, o_85543); });
(void)({ Value t190338 = add(o_85543, w_85542); Value t190339 = listed({Value((num(o_85543) - num(w_85542))), A3_85557}); Value t190340 = add(o_85543, w_85542); Value t190341 = listed({Value((num(o_85543) - num(w_85542))), B13_85558}); f14138(t190338, A3_85557, t190339, t190340, B13_85558, t190341, f14133(G.STONE7_3627, c2_85540), 0.0, L3_85533, at15_85535, a2_85553, b_85554, o_85543); });
(void)({ double t190342 = (num(o_85543) - num(w_85542)); Value t190343 = listed({Value((num(o_85543) - num(w_85542))), add(A3_85557, Value((truthy(get(l_85541, NM(107), SITE(125359))) ? 1.0 : 0.5)))}); double t190344 = (num(o_85543) - num(w_85542)); Value t190345 = listed({Value((num(o_85543) - num(w_85542))), add(B13_85558, Value((truthy(get(l_85541, NM(107), SITE(125360))) ? 1.0 : 0.5)))}); f14138(Value(t190342), A3_85557, t190343, Value(t190344), B13_85558, t190345, f14135(get(l_85541, NM(372), SITE(125361)), 0.8), MISSING, L3_85533, at15_85535, a2_85553, b_85554, o_85543); });
if (((Jmod(Jround(num(get(a2_85553, NM(78), SITE(125362)))), 40.0) == 0.0) && ({ Value t190347 = get(a2_85553, NM(78), SITE(125363)); less(t190347, Value(({ Value t190346 = get(l_85541, NM(78), SITE(125364)); (num(t190346) - num(get(l_85541, NM(376), SITE(125365)))); })), 1); }))) {
{
double h4_85575 = (1.5 + (truthy(get(l_85541, NM(107), SITE(125366))) ? 0.0 : 0.5)); double f3_85576 = (Jmin(num(ga_85559), num(A3_85557)) - 2.0); Value g_85577 = ({ const Value t190348[] = {a2_85553, Value(0.0), Value(0.0)}; call(at15_85535, undefined, t190348, uint32_t(3)); }); Value dx_85578 = ({ double t190351 = (-num(element(({ const Value t190349[] = {a2_85553, Value(0.0), Value(0.0)}; call(at15_85535, undefined, t190349, uint32_t(3)); }), 0.0))); add(Value(t190351), element(({ const Value t190350[] = {b_85554, Value(0.0), Value(0.0)}; call(at15_85535, undefined, t190350, uint32_t(3)); }), 0.0)); }); Value dz_85579 = ({ double t190353 = (-num(element(g_85577, 2.0))); add(Value(t190353), element(({ const Value t190352[] = {b_85554, Value(0.0), Value(0.0)}; call(at15_85535, undefined, t190352, uint32_t(3)); }), 2.0)); }); double n3_85580 = ({ const double t190354 = Jhypot(num(dx_85578), num(dz_85579)); truthy(t190354) ? t190354 : 1.0; });
for (Walk t190355((truthy(get(l_85541, NM(107), SITE(125367))) ? listed({Value(((-num(w_85542)) + 1.6)), Value((num(w_85542) - 1.6))}) : listed({Value(0.0)}))); t190355.next();) { Value m3_85583 = t190355.now();
{
double r_85584 = (truthy(get(l_85541, NM(107), SITE(125368))) ? (h4_85575 * 0.62) : (num(w_85542) * 0.86)); double x02_85585 = (num(add(o_85543, m3_85583)) - r_85584); Value x12_85586 = add(add(o_85543, m3_85583), Value(r_85584));
(void)({ const Value t190356 = L3_85533; ({ const Value t190357[] = {({ const Value t190358[] = {a2_85553, Value(x02_85585), Value(f3_85576)}; call(at15_85535, undefined, t190358, uint32_t(3)); }), ({ const Value t190359[] = {a2_85553, x12_85586, Value(f3_85576)}; call(at15_85535, undefined, t190359, uint32_t(3)); }), ({ const Value t190360[] = {a2_85553, x12_85586, Value((num(A3_85557) - t_85574))}; call(at15_85535, undefined, t190360, uint32_t(3)); }), ({ const Value t190361[] = {a2_85553, Value(x02_85585), Value((num(A3_85557) - t_85574))}; call(at15_85535, undefined, t190361, uint32_t(3)); }), f14135(get(l_85541, NM(372), SITE(125369)), 0.72), Value(3.0)}; invoke(t190356, NM(1665), SITE(125370), t190357, uint32_t(6)); }); });
(void)({ const Value t190362 = L3_85533; ({ const Value t190363[] = {({ const Value t190364[] = {a2_85553, x12_85586, Value(f3_85576)}; call(at15_85535, undefined, t190364, uint32_t(3)); }), f14139(({ const Value t190365[] = {a2_85553, x12_85586, Value(f3_85576)}; call(at15_85535, undefined, t190365, uint32_t(3)); }), dx_85578, n3_85580, dz_85579), f14139(({ const Value t190366[] = {a2_85553, x12_85586, Value((num(A3_85557) - t_85574))}; call(at15_85535, undefined, t190366, uint32_t(3)); }), dx_85578, n3_85580, dz_85579), ({ const Value t190367[] = {a2_85553, x12_85586, Value((num(A3_85557) - t_85574))}; call(at15_85535, undefined, t190367, uint32_t(3)); }), f14135(get(l_85541, NM(372), SITE(125371)), 0.92), Value(3.0)}; invoke(t190362, NM(1665), SITE(125372), t190363, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_85561, db5_85562) > (-0.6))) {
{
Value wa_85587 = add(w_85542, Value((Jmax(0.3, (da_85561 + 0.8)) * 1.5))); Value wb_85588 = add(w_85542, Value((Jmax(0.3, (db5_85562 + 0.8)) * 1.5))); Value C6_85589 = f14133(({ const Value t190368[] = {get(({ const Value t190369 = c2_85540; ({ const Value t190370[] = {get(a2_85553, NM(78), SITE(125373)), get(l_85541, NM(146), SITE(125374)), ga_85559, Value((-1.0))}; invoke(t190369, NM(1705), SITE(125375), t190370, uint32_t(4)); }); }), NM(167), SITE(125376)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_3638, undefined, t190368, uint32_t(3)); }), c2_85540);
(void)({ Value t190371 = add(o_85543, wa_85587); double t190372 = (num(ga_85559) - 0.8); Value t190373 = listed({add(o_85543, w_85542), A3_85557}); Value t190374 = add(o_85543, wb_85588); double t190375 = (num(gb_85560) - 0.8); Value t190376 = listed({add(o_85543, w_85542), B13_85558}); f14138(t190371, Value(t190372), t190373, t190374, Value(t190375), t190376, f14135(C6_85589, 0.94), 0.0, L3_85533, at15_85535, a2_85553, b_85554, o_85543); });
(void)({ Value t190377 = add(o_85543, w_85542); Value t190378 = listed({Value((num(o_85543) - num(w_85542))), A3_85557}); Value t190379 = add(o_85543, w_85542); Value t190380 = listed({Value((num(o_85543) - num(w_85542))), B13_85558}); f14138(t190377, A3_85557, t190378, t190379, B13_85558, t190380, f14133(G.STONE7_3627, c2_85540), 0.0, L3_85533, at15_85535, a2_85553, b_85554, o_85543); });
(void)({ double t190381 = (num(o_85543) - num(w_85542)); Value t190382 = listed({Value((num(o_85543) - num(wa_85587))), Value((num(ga_85559) - 0.8))}); double t190383 = (num(o_85543) - num(w_85542)); Value t190384 = listed({Value((num(o_85543) - num(wb_85588))), Value((num(gb_85560) - 0.8))}); f14138(Value(t190381), A3_85557, t190382, Value(t190383), B13_85558, t190384, f14135(C6_85589, 0.84), 0.0, L3_85533, at15_85535, a2_85553, b_85554, o_85543); });
}
}
}
if (truthy(({ const Value t190385 = fine_85537; !truthy(t190385) ? t190385 : Value((Jmax(da_85561, db5_85562) > (-0.6))); }))) {
for (Walk t190386((less(w_85542, Value(4.0), 1) ? listed({Value(((-num(w_85542)) * 0.46)), Value((num(w_85542) * 0.46))}) : listed({Value(0.0)}))); t190386.next();) { Value m3_85590 = t190386.now();
for (Walk t190387(listed({Value((-0.72)), Value(0.72)})); t190387.next();) { Value e_85591 = t190387.now();
{
Value x_85592 = add(add(o_85543, m3_85590), e_85591);
(void)({ Value t190388 = add(x_85592, Value(0.07)); Value t190389 = add(A3_85557, Value(0.16)); Value t190390 = listed({Value((num(x_85592) - 0.07)), add(A3_85557, Value(0.16))}); Value t190391 = add(x_85592, Value(0.07)); Value t190392 = add(B13_85558, Value(0.16)); Value t190393 = listed({Value((num(x_85592) - 0.07)), add(B13_85558, Value(0.16))}); f14138(t190388, t190389, t190390, t190391, t190392, t190393, G.STEEL5_3626, MISSING, L3_85533, at15_85535, a2_85553, b_85554, o_85543); });
(void)({ Value t190394 = add(x_85592, Value(0.07)); Value t190395 = listed({add(x_85592, Value(0.07)), add(A3_85557, Value(0.16))}); Value t190396 = add(x_85592, Value(0.07)); Value t190397 = listed({add(x_85592, Value(0.07)), add(B13_85558, Value(0.16))}); f14138(t190394, A3_85557, t190395, t190396, B13_85558, t190397, f14135(G.STEEL5_3626, 0.7), MISSING, L3_85533, at15_85535, a2_85553, b_85554, o_85543); });
}
}
}
}
if (truthy(({ const Value t190399 = ({ const Value t190398 = get(l_85541, NM(632), SITE(125377)); !truthy(t190398) ? t190398 : fine_85537; }); !truthy(t190399) ? t190399 : Value((Jmax(da_85561, db5_85562) > (-0.6))); }))) {
{
double x_85593 = ((num(o_85543) - num(w_85542)) + 0.5); double y_85594 = (truthy(get(l_85541, NM(107), SITE(125378))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_85553, NM(78), SITE(125379)))), 50.0) == 0.0)) {
{
(void)({ const Value t190400 = c2_85540; ({ const Value t190401[] = {L3_85533, ({ Obj* t190402 = object(2); copyInto(t190402, a2_85553); t190402->put(NM(227), A3_85557); Value{t190402}; }), at15_85535, Value(x_85593), Value(0.24), Value(y_85594), Value(0.2), G.POLE2_3630, Value(0.01)}; invoke(t190400, NM(1034), SITE(125380), t190401, uint32_t(9)); }); });
(void)({ const Value t190403 = c2_85540; ({ const Value t190404[] = {L3_85533, ({ Obj* t190405 = object(2); copyInto(t190405, a2_85553); t190405->put(NM(227), A3_85557); Value{t190405}; }), at15_85535, Value((x_85593 + (num(w_85542) * 0.62))), Value((num(w_85542) * 1.24)), Value(0.12), Value(0.1), G.POLE2_3630, Value((y_85594 - 0.5))}; invoke(t190403, NM(1034), SITE(125381), t190404, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_85555), std::fabs(eb_85556)) < 76.0)) {
{
double ra_85596 = f14140(ea_85555); double rb_85597 = f14140(eb_85556);
if (((ra_85596 + rb_85597) > 0.0)) {
{
double low9_85599 = (truthy(get(l_85541, NM(107), SITE(125382))) ? 24.0 : 13.0); double ha_85600 = Jmax(low9_85599, (da_85561 + 6.0)); double hb_85601 = Jmax(low9_85599, (db5_85562 + 6.0)); Value R5_85602 = add(w_85542, Value(24.0)); Value C6_85603 = ({ const Value t190406 = c2_85540; ({ const Value t190407[] = {get(a2_85553, NM(78), SITE(125383))}; invoke(t190406, NM(1453), SITE(125384), t190407, uint32_t(1)); }); });
{ double j_85610 = 0.0;
for (; (j_85610 < 6.0); (j_85610 = (j_85610 + 1.0))) {
{
const Value t190409 = listOf(f14141(ra_85596, ga_85559, j_85610, ha_85600, o_85543, R5_85602)); Value x02_85611 = element(t190409, 0.0); Value y02_85612 = element(t190409, 1.0); const Value t190410 = listOf(f14141(ra_85596, ga_85559, (j_85610 + 1.0), ha_85600, o_85543, R5_85602)); Value x12_85613 = element(t190410, 0.0); Value y12_85614 = element(t190410, 1.0); const Value t190411 = listOf(f14141(rb_85597, gb_85560, j_85610, hb_85601, o_85543, R5_85602)); Value u0_85615 = element(t190411, 0.0); Value v0_85616 = element(t190411, 1.0); const Value t190412 = listOf(f14141(rb_85597, gb_85560, (j_85610 + 1.0), hb_85601, o_85543, R5_85602)); Value u1_85617 = element(t190412, 0.0); Value v1_85618 = element(t190412, 1.0);
(void)({ const Value t190413 = L3_85533; ({ const Value t190414[] = {({ const Value t190415[] = {a2_85553, x02_85611, y02_85612}; call(at15_85535, undefined, t190415, uint32_t(3)); }), ({ const Value t190416[] = {b_85554, u0_85615, v0_85616}; call(at15_85535, undefined, t190416, uint32_t(3)); }), ({ const Value t190417[] = {b_85554, u1_85617, v1_85618}; call(at15_85535, undefined, t190417, uint32_t(3)); }), ({ const Value t190418[] = {a2_85553, x12_85613, y12_85614}; call(at15_85535, undefined, t190418, uint32_t(3)); }), f14133(f14135(C6_85603, (0.8 + (0.1 * j_85610))), c2_85540), Value(4.0), listed({Value(Jmod(num(get(a2_85553, NM(78), SITE(125385))), 4000.0)), Value((num(y02_85612) * 3.0))}), listed({Value(Jmod(num(get(b_85554, NM(78), SITE(125386))), 4000.0)), Value((num(v0_85616) * 3.0))}), listed({Value(Jmod(num(get(b_85554, NM(78), SITE(125387))), 4000.0)), Value((num(v1_85618) * 3.0))}), listed({Value(Jmod(num(get(a2_85553, NM(78), SITE(125388))), 4000.0)), Value((num(y12_85614) * 3.0))})}; invoke(t190413, NM(1665), SITE(125389), t190414, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_85537)) {
{
Value h4_85619 = Value(array());
{ Value X_85620 = get(element(P16_85534, 0.0), NM(78), SITE(125390));
for (; ({ Value t190421 = X_85620; less(t190421, add(get(element(P16_85534, (num(lengthOf(P16_85534, SITE(125391))) - 1.0)), NM(78), SITE(125392)), Value(0.1)), 2); }); (void)(X_85620 = ({ Value t190419 = X_85620; add(t190419, Value(G.PACE2_3636)); }))) {
(void)({ const Value t190422 = h4_85619; ({ const Value t190423[] = {({ const Value t190424 = self; ({ const Value t190425[] = {l_85541, X_85620}; invoke(t190424, NM(54), SITE(125393), t190425, uint32_t(2)); }); })}; invoke(t190422, NM(2), SITE(125394), t190423, uint32_t(1)); }); });
} }
(void)({ const Value t190426 = get(out10_85538, NM(472), SITE(125395)); ({ const Value t190427[] = {made(SHAPE(662), {TX(2296), get(element(P16_85534, 0.0), NM(78), SITE(125396)), Value(true), Value(true), made(SHAPE(2005), {Value(true), get(l_85541, NM(78), SITE(125397)), get(l_85541, NM(146), SITE(125398)), get(l_85541, NM(144), SITE(125399)), get(l_85541, NM(124), SITE(125400)), get(l_85541, NM(426), SITE(125401)), get(l_85541, NM(376), SITE(125402)), get(l_85541, NM(331), SITE(125403)), h4_85619})})}; invoke(t190426, NM(2), SITE(125404), t190427, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// ball 108201
Value w14231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86167 = c[0]; Value y_86168 = c[1]; Value d_86169 = c[2]; Value r_86170 = c[3]; Value c2_86171 = c[4]; Value t191218 = c[5]; if (t191218.undef()) t191218 = Value(0.82); Value flat11_86172 = t191218; 
if (!truthy(get(self, NM(1762), SITE(125875)))) {
{
double a2_86175 = (std::sin(({ double t191219 = (num(X_86167) * 7.0); (t191219 + (num(y_86168) * 3.0)); })) * 0.5);
(void)({ const Value t191220 = self; ({ const Value t191221[] = {X_86167, y_86168, Value((num(r_86170) * 0.9)), d_86169, ({ const Value t191222[] = {c2_86171, Value(0.8)}; call(G.dim8_3688, undefined, t191222, uint32_t(2)); })}; invoke(t191220, NM(267), SITE(125876), t191221, uint32_t(5)); }); });
for (Walk t191223(listed({Value(0.2), Value(1.9), Value(3.3)})); t191223.next();) { Value t_86176 = t191223.now();
(void)({ const Value t191224 = self; ({ const Value t191225[] = {add(X_86167, Value(((std::cos(num(add(t_86176, Value(a2_86175)))) * num(r_86170)) * 0.55))), add(y_86168, Value((((std::sin(num(add(t_86176, Value(a2_86175)))) * num(r_86170)) * 0.5) * num(flat11_86172)))), Value((num(r_86170) * 0.52)), Value((num(d_86169) - 0.01)), ({ const Value t191226[] = {c2_86171, Value(0.88)}; call(G.dim8_3688, undefined, t191226, uint32_t(2)); })}; invoke(t191224, NM(267), SITE(125877), t191225, uint32_t(5)); }); });
}
(void)({ const Value t191227 = self; ({ const Value t191228[] = {add(X_86167, Value((num(r_86170) * 0.12))), add(y_86168, Value(((num(r_86170) * 0.34) * num(flat11_86172)))), Value((num(r_86170) * 0.5)), Value((num(d_86169) - 0.02)), ({ const Value t191229[] = {c2_86171, Value(1.1)}; call(G.dim8_3688, undefined, t191229, uint32_t(2)); })}; invoke(t191227, NM(267), SITE(125878), t191228, uint32_t(5)); }); });
return undefined;
}
}
Value R5_86173 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_86174 = 7.0;
{ double k_86177 = 0.0;
for (; (k_86177 < 3.0); (k_86177 = (k_86177 + 1.0))) {
{ double i_86178 = 0.0;
for (; (i_86178 < n3_86174); (i_86178 = (i_86178 + 1.0))) {
{
double a2_86179 = (((({ double t191232 = i_86178; (t191232 + (k_86177 * 0.5)); }) / n3_86174) * M_PI) * 2.0); double b_86180 = (a2_86179 + ((M_PI * 2.0) / n3_86174)); Value P16_86181 = Value(function(w14232, "P16", 2, {X_86167, r_86170, y_86168, flat11_86172, d_86169}, 2));
(void)({ const Value t191233 = self; ({ const Value t191234[] = {listed({({ const Value t191235[] = {element(R5_86173, k_86177), Value(a2_86179)}; call(P16_86181, undefined, t191235, uint32_t(2)); }), ({ const Value t191236[] = {element(R5_86173, k_86177), Value(b_86180)}; call(P16_86181, undefined, t191236, uint32_t(2)); }), ({ const Value t191237[] = {element(R5_86173, (k_86177 + 1.0)), Value(b_86180)}; call(P16_86181, undefined, t191237, uint32_t(2)); }), ({ const Value t191238[] = {element(R5_86173, (k_86177 + 1.0)), Value(a2_86179)}; call(P16_86181, undefined, t191238, uint32_t(2)); })}), ({ const Value t191239[] = {c2_86171, Value(({ Value t191241 = ({ Value t191240 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t191240, k_86177); }); (num(t191241) * (1.0 + (0.09 * std::sin(num(add(Value((i_86178 * 2.4)), X_86167)))))); }))}; call(G.dim8_3688, undefined, t191239, uint32_t(2)); }), Value(3.0), Value(((k_86177 == 2.0) ? 1.0 : 0.0))}; invoke(t191233, NM(804), SITE(125879), t191234, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// people9 109360
Value f14333(Value a2_86846, double w_86847, double d_86848, double y_86849, Value k2_86850, Value h4_86791, Value near13_86779, Value K_86777) { if (missing(k2_86850)) k2_86850 = Value(0.8); 
{ Value q2_86851 = add(a2_86846, Value(0.5));
for (; ({ Value t193148 = q2_86851; less(t193148, Value((num(add(a2_86846, Value(w_86847))) - 0.4)), 0); }); (void)(q2_86851 = add(q2_86851, Value(0.72)))) {
if (({ Value t193150 = ({ const Value t193149[] = {Value(Jround((num(q2_86851) * 10.0)))}; call(h4_86791, undefined, t193149, uint32_t(1)); }); less(t193150, Value((num(k2_86850) * num(near13_86779))), 0); })) {
(void)({ const Value t193151 = K_86777; ({ const Value t193152[] = {q2_86851, Value((d_86848 + 0.25)), Value(y_86849), Value((less(({ const Value t193153[] = {Value(Jround((num(q2_86851) * 10.0))), Value(1.0)}; call(h4_86791, undefined, t193153, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t193151, NM(1694), SITE(126771), t193152, uint32_t(4)); }); });
}
} }
return undefined;
}
// rimAt 110251
Value w14361(const Call& c) { (void)c;     Value w_86999 = c[0]; Value X_87000 = c[1]; 
return ({ const Value t193531 = w_86999; ({ const Value t193532[] = {X_87000, Value(function(w14362, "", 1, {}, 2))}; invoke(t193531, NM(334), SITE(127021), t193532, uint32_t(2)); }); });
}
// fix 110911
Value w14406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_87136 = c[0]; Value pick6_87137 = c[1]; 
Value q2_87138 = ({ const Value t193785 = get(self, NM(1650), SITE(127187)); ({ const Value t193786[] = {add(add(TX(2486), name_87136), pick6_87137)}; invoke(t193785, NM(203), SITE(127188), t193786, uint32_t(1)); }); });
if (truthy(({ const Value t193787 = q2_87138; !truthy(t193787) ? t193787 : Value(!truthy(get(q2_87138, NM(1254), SITE(127189)))); }))) {
{
(void)({ const bool t193788 = true; set(q2_87138, NM(1254), Value(t193788), SITE(127190)); t193788; });
(void)({ const double t193790 = ({ const double t193789 = (num(get(self, NM(331), SITE(127191))) / 0.97); set(q2_87138, NM(209), Value(t193789), SITE(127192)); t193789; }); set(q2_87138, NM(4), Value(t193790), SITE(127193)); t193790; });
}
}
return q2_87138;
}
// function 110944
Value w14414(const Call& c) { (void)c;   const Value s2_87189 = c.fn->held_()[0];  Value q2_87208 = c[0]; 
return Value((less(s2_87189, add(get(q2_87208, NM(78), SITE(127329)), Value(40.0)), 1) && less(s2_87189, Value((num(get(q2_87208, NM(76), SITE(127330))) - 40.0)), 0)));
}
// function 111574
Value w14545(const Call& c) { (void)c;   const double l_87919 = num(c.fn->held_()[0]);  Value v_87920 = c[0]; 
return Value((num(v_87920) / l_87919));
}
// u 112166
double f14676(Value m3_88554, Value d_88533, Value e_88532, Value N8_88523) { 
return (num(({ Value t195915 = get(d_88533, NM(7), SITE(128710)); add(t195915, Value(({ double t195914 = ({ Value t195913 = (truthy(get(e_88532, NM(1130), SITE(128713))) ? Value((num(({ Value t195912 = element(get(d_88533, NM(84), SITE(128711)), 0.0); add(t195912, element(get(d_88533, NM(84), SITE(128712)), 2.0)); })) - num(m3_88554))) : m3_88554); (num(t195913) - num(element(get(d_88533, NM(84), SITE(128714)), 0.0))); }); (t195914 * num(get(d_88533, NM(730), SITE(128715)))); }))); })) / num(N8_88523));
}
// F7 112171
Value w14678(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_88535 = c.fn->held_()[0]; const Value V5_88522 = c.fn->held_()[1]; const Value x_88540 = c.fn->held_()[2]; const Value f3_88536 = c.fn->held_()[3]; const double y_88542 = num(c.fn->held_()[4]); const Value z_88541 = c.fn->held_()[5]; const Value b0_88546 = c.fn->held_()[6]; const Value t_88548 = c.fn->held_()[7]; const Value d_88533 = c.fn->held_()[8]; const Value e_88532 = c.fn->held_()[9]; const Value N8_88523 = c.fn->held_()[10]; const Value NH2_88524 = c.fn->held_()[11];  Value m3_88558 = c[0]; Value dp_88559 = c[1]; Value h4_88560 = c[2]; Value tex2_88561 = c[3]; Value sh3_88562 = c[4]; 
Value w_88563 = (less(side7_88535, Value(0.0), 0) ? m3_88558 : Value((-num(m3_88558))));
(void)({ const Value t195918 = V5_88522; ({ const Value t195919[] = {({ Value t195920 = add(x_88540, Value((num(get(f3_88536, NM(153), SITE(128719))) * num(w_88563)))); add(t195920, Value(((num(get(f3_88536, NM(167), SITE(128720))) * num(side7_88535)) * num(dp_88559)))); }), add(Value(y_88542), h4_88560), Value(({ double t195921 = (num(z_88541) - (num(get(f3_88536, NM(167), SITE(128721))) * num(w_88563))); (t195921 + ((num(get(f3_88536, NM(153), SITE(128722))) * num(side7_88535)) * num(dp_88559))); })), Value(f14676(tex2_88561, d_88533, e_88532, N8_88523)), Value(f14677(({ const Value t195922[] = {h4_88560, b0_88546, t_88548}; call(G.clamp4_256, undefined, t195922, uint32_t(3)); }), d_88533, NH2_88524)), Value(0.0), sh3_88562}; invoke(t195918, NM(2), SITE(128723), t195919, uint32_t(7)); }); });
return undefined;
}
// rnd2 113950
Value w14784(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3872 = ({ double t196396 = G.seed_3872; double(i32(t196396) ^ i32(double(int32_t(u32(G.seed_3872) << (u32(13.0) & 31))))); }));
(void)(G.seed_3872 = ({ double t196397 = G.seed_3872; double(i32(t196397) ^ i32(double(u32(G.seed_3872) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3872 = ({ double t196398 = G.seed_3872; double(i32(t196398) ^ i32(double(int32_t(u32(G.seed_3872) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3872) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 115713
Value w14850(const Call& c) { (void)c;   const Value k_89144 = c.fn->held_()[0];  Value n3_89146 = c[0]; 
return listed({n3_89146, k_89144});
}
// left 115878
Value w14867(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89202 = c[0]; Value z_89203 = c[1]; 
Value h4_89204 = ({ const Value t197273 = self; ({ const Value t197274[] = {X_89202, z_89203}; invoke(t197273, NM(3252), SITE(129735), t197274, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(129737)), NM(131), SITE(129738))) ? ({ const Value t197275 = self; ({ const Value t197276[] = {X_89202, Value((num(z_89203) - 30.0)), h4_89204}; invoke(t197275, NM(3253), SITE(129736), t197276, uint32_t(3)); }); }) : h4_89204);
}
// made4 116736
double f15008(Value s2_89989, Value w_89695) { 
Value m3_89990 = ({ const Value t198852 = w_89695; ({ const Value t198853[] = {s2_89989}; invoke(t198852, NM(67), SITE(131077), t198853, uint32_t(1)); }); });
return (equal(m3_89990, TX(33)) ? 2.0 : ((equal(m3_89990, TX(245)) || equal(m3_89990, TX(29))) ? 1.0 : 0.0));
}
// pts3 117022
Value f15060(double x02_90252, double x12_90253, double d_90254) { 
Value l_90255 = listed({Value(x02_90252)});
{ double X_90256 = ((std::floor(((x02_90252 / d_90254) + 0.000001)) * d_90254) + d_90254);
for (; (X_90256 < (x12_90253 - 0.01)); (void)(X_90256 = (X_90256 + d_90254))) {
(void)({ const Value t199482 = l_90255; ({ const Value t199483[] = {Value(X_90256)}; invoke(t199482, NM(2), SITE(131571), t199483, uint32_t(1)); }); });
} }
(void)({ const Value t199484 = l_90255; ({ const Value t199485[] = {Value(x12_90253)}; invoke(t199484, NM(2), SITE(131572), t199485, uint32_t(1)); }); });
return l_90255;
}
// function 117029
Value w15062(const Call& c) { (void)c;     Value g_90262 = c[0]; 
return Value(!equal(get(g_90262, NM(57), SITE(131574)), Value(2.0)));
}
// function 117305
Value w15111(const Call& c) { Globals& G = *now_; (void)c;   const Value g_90607 = c.fn->held_()[0]; const Value ch2_90566 = c.fn->held_()[1];  Value e_90608 = c[0]; 
return Value(({ double t200039 = std::fabs(({ Value t200038 = get(e_90608, NM(78), SITE(132083)); (num(t200038) - f15109(g_90607, ch2_90566)); })); less(Value(t200039), add(get(G.STOP_832, NM(139), SITE(132084)), Value(30.0)), 0); }));
}
// function 119817
Value w15291(const Call& c) { (void)c;     const Value t202340 = listOf(c[0]); Value x_91636 = element(t202340, 0.0); Value y_91637 = element(t202340, 1.0); 
return listed({Value((-num(x_91636))), y_91637});
}
// back 120243
Value w15320(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91714 = c[0]; 
(void)({ const Value t202596 = P16_91714; ({ const Value t202597[] = {TX(9051), Value(0.5), TX(2593), Value(0.7)}; invoke(t202596, NM(210), SITE(134533), t202597, uint32_t(4)); }); });
(void)({ const Value t202598[] = {P16_91714, TX(9052)}; call(G.line5_4067, undefined, t202598, uint32_t(2)); });
(void)({ const Value t202599 = P16_91714; ({ const Value t202600[] = {({ const Value t202601[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan2_4046, undefined, t202601, uint32_t(5)); }), TX(373), Value(0.8)}; invoke(t202599, NM(208), SITE(134534), t202600, uint32_t(3)); }); });
(void)({ const Value t202602 = P16_91714; ({ const Value t202603[] = {({ const Value t202604[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx2_4044, undefined, t202604, uint32_t(4)); }), TX(2598), Value(0.6)}; invoke(t202602, NM(208), SITE(134535), t202603, uint32_t(3)); }); });
(void)({ const Value t202605[] = {P16_91714, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(9053), Value(false), Value(2.4)}; call(G.lam_7275, undefined, t202605, uint32_t(5)); });
(void)({ const Value t202606 = P16_91714; ({ const Value t202607[] = {TX(379), ({ const Value t202608[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx2_4044, undefined, t202608, uint32_t(5)); })}; invoke(t202606, NM(292), SITE(134536), t202607, uint32_t(2)); }); });
(void)({ const Value t202609 = P16_91714; ({ const Value t202610[] = {({ const Value t202611[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx2_4044, undefined, t202611, uint32_t(5)); }), TX(9022)}; invoke(t202609, NM(135), SITE(134537), t202610, uint32_t(2)); }); });
return undefined;
}
// face 120449
Value w15336(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91752 = c[0]; 
if (equal(get(get(P16_91752, NM(150), SITE(134591)), NM(738), SITE(134592)), TX(623))) {
(void)({ const Value t202790[] = {P16_91752, G.PATROL_4083}; call(G.livery_4077, undefined, t202790, uint32_t(2)); });
}
return undefined;
}
// vents2 120899
Value w15370(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91846 = c[0]; Value x02_91847 = c[1]; Value x12_91848 = c[2]; Value y02_91849 = c[3]; Value y12_91850 = c[4]; Value n3_91851 = c[5]; Value t203264 = c[6]; if (t203264.undef()) t203264 = TX(260); Value col_91852 = t203264; 
Value d_91853 = ({ const Value t203265[] = {x02_91847, y02_91849, x12_91848, y12_91850, Value(1.5)}; call(G.bx2_4044, undefined, t203265, uint32_t(5)); });
(void)({ const Value t203266 = P16_91846; ({ const Value t203267[] = {d_91853, TX(2598), Value(0.55)}; invoke(t203266, NM(208), SITE(134730), t203267, uint32_t(3)); }); });
{ double i_91854 = 0.0;
for (; less(Value(i_91854), n3_91851, 0); (i_91854 = (i_91854 + 1.0))) {
{
Value y_91855 = ({ const Value t203269[] = {({ const Value t203270[] = {y02_91849, y12_91850, Value(((i_91854 + 0.5) / num(n3_91851)))}; call(G.I_4042, undefined, t203270, uint32_t(3)); })}; call(G.N4_4041, undefined, t203269, uint32_t(1)); });
(void)({ const Value t203271 = P16_91846; ({ const Value t203272[] = {glue({TX(278), add(x02_91847, Value(1.5)), TX(1), y_91855, TX(259), Value((num(x12_91848) - 1.5)), TX(1), y_91855}), Value(1.3), col_91852, Value(0.9)}; invoke(t203271, NM(210), SITE(134731), t203272, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 120947
Value w15374(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91860 = c[0]; 
(void)({ const Value t203324 = P16_91860; ({ const Value t203325[] = {({ const Value t203326[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_4046, undefined, t203326, uint32_t(7)); }), TX(307), Value(0.25)}; invoke(t203324, NM(208), SITE(134747), t203325, uint32_t(3)); }); });
(void)({ Value t203327 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4931(P16_91860, t203327, made(SHAPE(2124), {Value(0.0)})); });
(void)({ const Value t203328 = P16_91860; ({ const Value t203329[] = {TX(9109), Value(2.6), TX(260), Value(1.0)}; invoke(t203328, NM(210), SITE(134748), t203329, uint32_t(4)); }); });
(void)({ const Value t203330[] = {P16_91860, Value(201.0), Value(104.0)}; call(G.wipe2_4061, undefined, t203330, uint32_t(3)); });
(void)({ const Value t203331 = P16_91860; ({ const Value t203332[] = {TX(9110), Value(0.7), TX(2593), Value(0.7)}; invoke(t203331, NM(210), SITE(134749), t203332, uint32_t(4)); }); });
Value d_91861 = ({ const Value t203333[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan2_4046, undefined, t203333, uint32_t(7)); });
(void)({ const Value t203334[] = {P16_91860, d_91861, Value(96.0), Value(128.0)}; call(G.hole2_4069, undefined, t203334, uint32_t(4)); });
(void)({ const Value t203335[] = {P16_91860, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2620), Value(0.7), Value(1.4)}; call(G.slats_4068, undefined, t203335, uint32_t(9)); });
(void)({ const Value t203336 = P16_91860; ({ const Value t203337[] = {d_91861, Value(1.6), TX(380), Value(0.8)}; invoke(t203336, NM(210), SITE(134750), t203337, uint32_t(4)); }); });
for (Walk t203338(listed({Value(82.0), Value(102.0)})); t203338.next();) { Value x_91862 = t203338.now();
{
(void)({ const Value t203339 = P16_91860; ({ const Value t203340[] = {TX(230), ({ const Value t203341[] = {Value((num(x_91862) - 8.0)), Value(98.0), add(x_91862, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx2_4044, undefined, t203341, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t203339, NM(292), SITE(134751), t203340, uint32_t(3)); }); });
(void)({ const Value t203342 = P16_91860; ({ const Value t203343[] = {({ const Value t203344[] = {Value((num(x_91862) - 8.0)), Value(98.0), add(x_91862, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx2_4044, undefined, t203344, uint32_t(5)); }), Value(1.2), TX(380), Value(1.0)}; invoke(t203342, NM(574), SITE(134752), t203343, uint32_t(4)); }); });
}
}
(void)({ const Value t203345 = P16_91860; ({ const Value t203346[] = {TX(1954), ({ const Value t203347[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx2_4044, undefined, t203347, uint32_t(5)); })}; invoke(t203345, NM(292), SITE(134753), t203346, uint32_t(2)); }); });
(void)({ const Value t203348 = P16_91860; ({ const Value t203349[] = {({ const Value t203350[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx2_4044, undefined, t203350, uint32_t(5)); }), TX(2598)}; invoke(t203348, NM(135), SITE(134754), t203349, uint32_t(2)); }); });
(void)({ const Value t203351[] = {P16_91860, Value(48.0), Value(72.0), TX(404), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_7278, undefined, t203351, uint32_t(7)); });
(void)({ const Value t203352 = P16_91860; ({ const Value t203353[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t203352, NM(635), SITE(134755), t203353, uint32_t(4)); }); });
for (Walk t203354(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t203354.next();) { Value x_91863 = t203354.now();
(void)({ const Value t203355 = P16_91860; ({ const Value t203356[] = {({ const Value t203357[] = {Value((num(x_91863) - 3.0)), Value(352.0), add(x_91863, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx2_4044, undefined, t203357, uint32_t(5)); }), TX(382)}; invoke(t203355, NM(208), SITE(134756), t203356, uint32_t(2)); }); });
}
(void)({ const Value t203358 = P16_91860; ({ const Value t203359[] = {({ const Value t203360[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx2_4044, undefined, t203360, uint32_t(5)); }), TX(382)}; invoke(t203358, NM(135), SITE(134757), t203359, uint32_t(2)); }); });
return undefined;
}
// nose 121861
Value w15442(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91992 = c[0]; 
(void)({ Value t204425 = ({ const Value t204424[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_4043, undefined, t204424, uint32_t(4)); }); f4913(P16_91992, t204425, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t204426 = P16_91992; ({ const Value t204427[] = {({ const Value t204428[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov2_4045, undefined, t204428, uint32_t(3)); }), Value(0.5), TX(2620), Value(0.8)}; invoke(t204426, NM(574), SITE(135057), t204427, uint32_t(4)); }); });
(void)({ const Value t204429 = P16_91992; ({ const Value t204430[] = {TX(1954), ({ const Value t204431[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_4043, undefined, t204431, uint32_t(4)); })}; invoke(t204429, NM(292), SITE(135058), t204430, uint32_t(2)); }); });
Value d_91993 = ({ const Value t204432[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_4046, undefined, t204432, uint32_t(7)); });
(void)({ const Value t204433[] = {P16_91992, d_91993, Value(64.0), Value(86.0)}; call(G.hole2_4069, undefined, t204433, uint32_t(4)); });
(void)({ const Value t204434[] = {P16_91992, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(380), Value(0.85), Value(2.2)}; call(G.slats_4068, undefined, t204434, uint32_t(9)); });
(void)({ const Value t204435 = P16_91992; ({ const Value t204436[] = {d_91993, Value(1.1), TX(380), Value(0.8)}; invoke(t204435, NM(210), SITE(135059), t204436, uint32_t(4)); }); });
(void)({ const Value t204437[] = {P16_91992, ({ const Value t204438[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan2_4046, undefined, t204438, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_4069, undefined, t204437, uint32_t(4)); });
(void)({ const Value t204439 = P16_91992; ({ const Value t204440[] = {({ const Value t204441[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov2_4045, undefined, t204441, uint32_t(4)); }), TX(260)}; invoke(t204439, NM(135), SITE(135060), t204440, uint32_t(2)); }); });
(void)f4923(P16_91992, 68.0, 36.0, 3.6);
return undefined;
}
// nose 123109
Value w15539(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92238 = c[0]; 
(void)({ const Value t205592 = P16_92238; ({ const Value t205593[] = {({ const Value t205594[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx2_4044, undefined, t205594, uint32_t(5)); }), TX(1698)}; invoke(t205592, NM(135), SITE(135413), t205593, uint32_t(2)); }); });
(void)({ const Value t205595[] = {P16_92238, Value(60.0), Value(60.0)}; call(G.drawbar_4140, undefined, t205595, uint32_t(3)); });
return undefined;
}
// back 124110
Value w15600(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92432 = c[0]; 
Value d_92433 = ({ const Value t206900[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx2_4044, undefined, t206900, uint32_t(5)); });
(void)({ const Value t206901 = P16_92432; ({ const Value t206902[] = {d_92433, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t206901, NM(208), SITE(135913), t206902, uint32_t(2)); }); });
(void)({ const Value t206903 = P16_92432; ({ const Value t206904[] = {({ const Value t206905[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx2_4044, undefined, t206905, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t206903, NM(208), SITE(135914), t206904, uint32_t(3)); }); });
{ double y_92434 = 74.0;
for (; (y_92434 < 204.0); (void)(y_92434 = (y_92434 + 14.0))) {
{
(void)({ const Value t206907 = P16_92432; ({ const Value t206908[] = {glue({TX(9328), Value(y_92434), TX(9329), Value(y_92434)}), Value(0.9), TX(260), Value(0.3)}; invoke(t206907, NM(210), SITE(135915), t206908, uint32_t(4)); }); });
(void)({ const Value t206909 = P16_92432; ({ const Value t206910[] = {glue({TX(9328), Value((y_92434 - 1.2)), TX(9329), Value((y_92434 - 1.2))}), Value(0.7), TX(281), Value(0.4)}; invoke(t206909, NM(210), SITE(135916), t206910, uint32_t(4)); }); });
}
} }
(void)({ const Value t206911 = P16_92432; ({ const Value t206912[] = {d_92433, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.5), TX(260), Value(0.0)})})}; invoke(t206911, NM(271), SITE(135917), t206912, uint32_t(4)); }); });
(void)({ const Value t206913 = P16_92432; ({ const Value t206914[] = {d_92433, Value(1.2), TX(2598), Value(0.8)}; invoke(t206913, NM(210), SITE(135918), t206914, uint32_t(4)); }); });
(void)({ const Value t206915 = P16_92432; ({ const Value t206916[] = {({ const Value t206917[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx2_4044, undefined, t206917, uint32_t(5)); }), TX(2598)}; invoke(t206915, NM(208), SITE(135919), t206916, uint32_t(2)); }); });
(void)({ const Value t206918[] = {P16_92432, TX(47), ({ const Value t206919[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx2_4044, undefined, t206919, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206918, uint32_t(3)); });
(void)({ const Value t206920[] = {P16_92432, TX(1954), ({ const Value t206921[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx2_4044, undefined, t206921, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206920, uint32_t(3)); });
(void)({ const Value t206922 = P16_92432; ({ const Value t206923[] = {TX(379), ({ const Value t206924[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx2_4044, undefined, t206924, uint32_t(5)); })}; invoke(t206922, NM(292), SITE(135920), t206923, uint32_t(2)); }); });
(void)({ const Value t206925[] = {P16_92432, Value(36.0), Value(54.0), TX(2620), Value(86.0), Value(80.0)}; call(G.bump2_7278, undefined, t206925, uint32_t(6)); });
(void)({ const Value t206926 = P16_92432; ({ const Value t206927[] = {TX(2612), ({ const Value t206928[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx2_4044, undefined, t206928, uint32_t(5)); })}; invoke(t206926, NM(292), SITE(135921), t206927, uint32_t(2)); }); });
return undefined;
}
// band5 124796
Value w15674(const Call& c) { (void)c;     Value P16_92590 = c[0]; Value d_92591 = c[1]; Value a2_92592 = c[2]; Value b_92593 = c[3]; Value col_92594 = c[4]; Value q2_92595 = c[5]; 
return ({ const Value t207600 = P16_92590; ({ const Value t207601[] = {d_92591, a2_92592, b_92593, listed({listed({Value(0.0), col_92594, Value(0.0)}), listed({Value(0.5), col_92594, q2_92595}), listed({Value(1.0), col_92594, Value(0.0)})})}; invoke(t207600, NM(271), SITE(136119), t207601, uint32_t(4)); }); });
}
// function 126930
Value w15737(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_93108 = c.fn->held_()[0]; const Value f3_93109 = c.fn->held_()[1];  Value s2_93110 = c[0]; 
Value k_93111 = add(n3_93108, s2_93110);
Value v_93112 = ({ const Value t211982 = G.kept12_4194; ({ const Value t211983[] = {k_93111}; invoke(t211982, NM(203), SITE(137641), t211983, uint32_t(1)); }); });
if (({ Value t211984 = v_93112; equal(t211984, ({ 0.0; undefined; })); })) {
(void)({ const Value t211985 = G.kept12_4194; ({ const Value t211986[] = {k_93111, (v_93112 = ({ const Value t211987[] = {s2_93110}; call(f3_93109, undefined, t211987, uint32_t(1)); }))}; invoke(t211985, NM(206), SITE(137642), t211986, uint32_t(2)); }); });
}
return v_93112;
}
// front 127431
Value w15785(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93358 = c[0]; 
(void)({ const Value t212962 = P16_93358; ({ const Value t212963[] = {({ const Value t212964[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_4205, undefined, t212964, uint32_t(4)); }), TX(260)}; invoke(t212962, NM(208), SITE(137969), t212963, uint32_t(2)); }); });
(void)({ const Value t212965 = P16_93358; ({ const Value t212966[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t212965, NM(723), SITE(137970), t212966, uint32_t(3)); }); });
(void)({ const Value t212967[] = {P16_93358, ({ const Value t212968[] = {G.E53f_4232}; call(G.half2_4200, undefined, t212968, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_4207, undefined, t212967, uint32_t(6)); });
(void)({ const Value t212969[] = {P16_93358, ({ const Value t212970[] = {TX(10405)}; call(G.half2_4200, undefined, t212970, uint32_t(1)); }), ({ const Value t212971[] = {TX(10406)}; call(G.half2_4200, undefined, t212971, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane6_4209, undefined, t212969, uint32_t(5)); });
(void)({ const Value t212972 = P16_93358; ({ const Value t212973[] = {({ const Value t212974[] = {TX(10407)}; call(G.run4_4203, undefined, t212974, uint32_t(1)); }), Value(1.1), TX(260), Value(0.95)}; invoke(t212972, NM(210), SITE(137971), t212973, uint32_t(4)); }); });
(void)({ const Value t212975 = P16_93358; ({ const Value t212976[] = {({ const Value t212977[] = {TX(10408)}; call(G.run4_4203, undefined, t212977, uint32_t(1)); }), Value(1.1), TX(260), Value(0.95)}; invoke(t212975, NM(210), SITE(137972), t212976, uint32_t(4)); }); });
(void)({ const Value t212978 = P16_93358; ({ const Value t212979[] = {({ const Value t212980[] = {TX(10409)}; call(G.half2_4200, undefined, t212980, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(307), Value(0.46)}), listed({Value(0.55), TX(307), Value(0.22)}), listed({Value(1.0), TX(373), Value(0.12)})})}; invoke(t212978, NM(271), SITE(137973), t212979, uint32_t(4)); }); });
(void)({ const Value t212981 = P16_93358; ({ const Value t212982[] = {({ const Value t212983[] = {TX(10410)}; call(G.run4_4203, undefined, t212983, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t212981, NM(574), SITE(137974), t212982, uint32_t(4)); }); });
(void)({ const Value t212984 = P16_93358; ({ const Value t212985[] = {({ const Value t212986[] = {TX(10411)}; call(G.half2_4200, undefined, t212986, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.26)})})}; invoke(t212984, NM(271), SITE(137975), t212985, uint32_t(4)); }); });
(void)({ const Value t212987 = P16_93358; ({ const Value t212988[] = {({ const Value t212989[] = {TX(10412)}; call(G.run4_4203, undefined, t212989, uint32_t(1)); }), Value(0.55), TX(373), Value(0.75)}; invoke(t212987, NM(574), SITE(137976), t212988, uint32_t(4)); }); });
(void)({ const Value t212990 = P16_93358; ({ const Value t212991[] = {({ const Value t212992[] = {TX(10413)}; call(G.run4_4203, undefined, t212992, uint32_t(1)); }), Value(0.35), TX(307), Value(0.6)}; invoke(t212990, NM(574), SITE(137977), t212991, uint32_t(4)); }); });
for (Walk t212993(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t212993.next();) { const Value t212994 = listOf(t212993.now()); Value y_93363 = element(t212994, 0.0); Value w_93364 = element(t212994, 1.0);
{
(void)({ const Value t212995 = P16_93358; ({ const Value t212996[] = {glue({TX(278), Value((-num(w_93364))), TX(1), y_93363, TX(9447), w_93364}), Value(0.6), TX(260), Value(0.85)}; invoke(t212995, NM(210), SITE(137978), t212996, uint32_t(4)); }); });
(void)({ const Value t212997 = P16_93358; ({ const Value t212998[] = {glue({TX(278), Value((-num(w_93364))), TX(1), Value((num(y_93363) - 0.45)), TX(9447), w_93364}), Value(0.25), TX(307), Value(0.7)}; invoke(t212997, NM(210), SITE(137979), t212998, uint32_t(4)); }); });
}
}
for (Walk t212999(listed({Value(79.6), Value(80.8), Value(81.9)})); t212999.next();) { Value y_93365 = t212999.now();
(void)({ const Value t213000 = P16_93358; ({ const Value t213001[] = {glue({TX(10414), y_93365, TX(10415)}), Value(0.55), TX(260), Value(0.8)}; invoke(t213000, NM(574), SITE(137980), t213001, uint32_t(4)); }); });
}
Value F7_93359 = ({ const Value t213002[] = {TX(10416)}; call(G.half2_4200, undefined, t213002, uint32_t(1)); });
(void)({ const Value t213003 = P16_93358; ({ const Value t213004[] = {F7_93359, TX(260)}; invoke(t213003, NM(208), SITE(137981), t213004, uint32_t(2)); }); });
(void)({ const Value t213005 = P16_93358; ({ const Value t213006[] = {F7_93359, Value(0.4), TX(2593), Value(0.8)}; invoke(t213005, NM(210), SITE(137982), t213006, uint32_t(4)); }); });
(void)({ const Value t213007 = P16_93358; ({ const Value t213008[] = {({ const Value t213009[] = {TX(10417)}; call(G.half2_4200, undefined, t213009, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t213007, NM(271), SITE(137983), t213008, uint32_t(4)); }); });
for (Walk t213010(listed({listed({Value(66.8), TX(230)}), listed({Value(52.4), TX(9024)})})); t213010.next();) { const Value t213011 = listOf(t213010.now()); Value x_93366 = element(t213011, 0.0); Value k_93367 = element(t213011, 1.0);
{
(void)({ const Value t213012 = P16_93358; ({ const Value t213013[] = {({ const Value t213014[] = {x_93366, Value(64.6), Value(7.0)}; call(G.ov3_4204, undefined, t213014, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t213012, NM(135), SITE(137984), t213013, uint32_t(2)); }); });
(void)({ const Value t213015 = P16_93358; ({ const Value t213016[] = {({ const Value t213017[] = {x_93366, Value(64.6), Value(6.4)}; call(G.ov3_4204, undefined, t213017, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t213015, NM(135), SITE(137985), t213016, uint32_t(2)); }); });
if (equal(k_93367, TX(230))) { (void)({ const Value t213018 = P16_93358; ({ const Value t213019[] = {TX(230), ({ const Value t213020[] = {x_93366, Value(64.6), Value(5.9)}; call(G.ov3_4204, undefined, t213020, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t213018, NM(292), SITE(137986), t213019, uint32_t(3)); }); });
 } else { (void)({ const Value t213021 = P16_93358; ({ const Value t213022[] = {({ const Value t213023[] = {x_93366, Value(64.6), Value(5.9)}; call(G.ov3_4204, undefined, t213023, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t213021, NM(135), SITE(137987), t213022, uint32_t(2)); }); });
 }
(void)({ const Value t213024 = P16_93358; ({ const Value t213025[] = {({ const Value t213026[] = {x_93366, Value(64.6), Value(5.9)}; call(G.ov3_4204, undefined, t213026, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(260), Value(0.34)}), listed({Value(0.5), TX(260), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.38)})})}; invoke(t213024, NM(1871), SITE(137988), t213025, uint32_t(4)); }); });
if (equal(k_93367, TX(230))) {
{
(void)({ const Value t213027 = P16_93358; ({ const Value t213028[] = {({ const Value t213029[] = {x_93366, Value(64.6), Value(2.9)}; call(G.ov3_4204, undefined, t213029, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t213027, NM(135), SITE(137989), t213028, uint32_t(3)); }); });
(void)({ const Value t213030 = P16_93358; ({ const Value t213031[] = {({ const Value t213032[] = {x_93366, Value(64.6), Value(2.9)}; call(G.ov3_4204, undefined, t213032, uint32_t(3)); }), Value(0.4), TX(281), Value(0.4)}; invoke(t213030, NM(574), SITE(137990), t213031, uint32_t(4)); }); });
(void)({ const Value t213033 = P16_93358; ({ const Value t213034[] = {({ const Value t213035[] = {Value((num(x_93366) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov3_4204, undefined, t213035, uint32_t(3)); }), TX(281), Value(0.6)}; invoke(t213033, NM(135), SITE(137991), t213034, uint32_t(3)); }); });
}
} else {
for (Walk t213036(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t213036.next();) { Value q2_93368 = t213036.now();
(void)({ const Value t213037 = P16_93358; ({ const Value t213038[] = {glue({TX(278), ({ const Value t213039[] = {add(x_93366, q2_93368)}; call(G.R_4196, undefined, t213039, uint32_t(1)); }), TX(1), ({ const Value t213040[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_93368) * num(q2_93368))))))}; call(G.R_4196, undefined, t213040, uint32_t(1)); }), TX(9784), ({ const Value t213041[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_93368) * num(q2_93368))))))}; call(G.R_4196, undefined, t213041, uint32_t(1)); })}), Value(0.22), TX(2598), Value(0.35)}; invoke(t213037, NM(574), SITE(137992), t213038, uint32_t(4)); }); });
}
}
(void)({ const Value t213042 = P16_93358; ({ const Value t213043[] = {({ const Value t213044[] = {x_93366, Value(64.6), Value(6.2)}; call(G.ov3_4204, undefined, t213044, uint32_t(3)); }), Value(0.45), TX(2636), Value(0.8)}; invoke(t213042, NM(574), SITE(137993), t213043, uint32_t(4)); }); });
}
}
Value G17_93360 = ({ const Value t213045[] = {TX(10418)}; call(G.half2_4200, undefined, t213045, uint32_t(1)); });
(void)({ const Value t213046 = P16_93358; ({ const Value t213047[] = {G17_93360, TX(380)}; invoke(t213046, NM(208), SITE(137994), t213047, uint32_t(2)); }); });
(void)({ const Value t213048 = P16_93358; ({ const Value t213049[] = {G17_93360, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(281), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.6)})})}; invoke(t213048, NM(271), SITE(137995), t213049, uint32_t(4)); }); });
(void)({ const Value t213050 = P16_93358; ({ const Value t213051[] = {G17_93360, Value(0.4), TX(260), Value(0.8)}; invoke(t213050, NM(210), SITE(137996), t213051, uint32_t(4)); }); });
Value I2_93361 = ({ const Value t213052[] = {TX(10419)}; call(G.shut_4202, undefined, t213052, uint32_t(1)); });
(void)({ const Value t213053 = P16_93358; ({ const Value t213054[] = {I2_93361, TX(260)}; invoke(t213053, NM(135), SITE(137997), t213054, uint32_t(2)); }); });
{ double x_93369 = 4.4;
for (; (x_93369 < 41.0); (void)(x_93369 = (x_93369 + 1.9))) {
(void)({ const Value t213056 = P16_93358; ({ const Value t213057[] = {glue({TX(278), ({ const Value t213058[] = {Value(x_93369)}; call(G.R_4196, undefined, t213058, uint32_t(1)); }), TX(10420), Value(((x_93369 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t213056, NM(574), SITE(137998), t213057, uint32_t(4)); }); });
} }
(void)({ const Value t213059 = P16_93358; ({ const Value t213060[] = {I2_93361, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t213059, NM(574), SITE(137999), t213060, uint32_t(4)); }); });
(void)({ const Value t213061 = P16_93358; ({ const Value t213062[] = {({ const Value t213063[] = {TX(10421)}; call(G.half2_4200, undefined, t213063, uint32_t(1)); }), TX(2636)}; invoke(t213061, NM(208), SITE(138000), t213062, uint32_t(2)); }); });
(void)({ const Value t213064 = P16_93358; ({ const Value t213065[] = {({ const Value t213066[] = {TX(10422)}; call(G.half2_4200, undefined, t213066, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t213064, NM(208), SITE(138001), t213065, uint32_t(2)); }); });
Value B13_93362 = ({ const Value t213067[] = {TX(10423)}; call(G.half2_4200, undefined, t213067, uint32_t(1)); });
(void)({ const Value t213068 = P16_93358; ({ const Value t213069[] = {B13_93362}; invoke(t213068, NM(208), SITE(138002), t213069, uint32_t(1)); }); });
(void)({ const Value t213070 = P16_93358; ({ const Value t213071[] = {B13_93362, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1867), Value(0.75)}), listed({Value(0.56), TX(373), Value(0.32)}), listed({Value(0.62), TX(373), Value(0.12)}), listed({Value(0.85), TX(307), Value(0.06)}), listed({Value(0.87), TX(307), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.62)})})}; invoke(t213070, NM(271), SITE(138003), t213071, uint32_t(4)); }); });
(void)({ const Value t213072 = P16_93358; ({ const Value t213073[] = {({ const Value t213074[] = {TX(10424)}; call(G.arch2_4201, undefined, t213074, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.9)}; invoke(t213072, NM(210), SITE(138004), t213073, uint32_t(4)); }); });
(void)({ const Value t213075 = P16_93358; ({ const Value t213076[] = {({ const Value t213077[] = {TX(10425)}; call(G.run4_4203, undefined, t213077, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.6)}; invoke(t213075, NM(574), SITE(138005), t213076, uint32_t(4)); }); });
(void)({ const Value t213078 = P16_93358; ({ const Value t213079[] = {({ const Value t213080[] = {TX(10426)}; call(G.run4_4203, undefined, t213080, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t213078, NM(574), SITE(138006), t213079, uint32_t(4)); }); });
(void)({ const Value t213081 = P16_93358; ({ const Value t213082[] = {({ const Value t213083[] = {TX(10427)}; call(G.half2_4200, undefined, t213083, uint32_t(1)); }), TX(260)}; invoke(t213081, NM(208), SITE(138007), t213082, uint32_t(2)); }); });
(void)({ const Value t213084 = P16_93358; ({ const Value t213085[] = {({ const Value t213086[] = {TX(10428)}; call(G.shut_4202, undefined, t213086, uint32_t(1)); }), TX(260)}; invoke(t213084, NM(135), SITE(138008), t213085, uint32_t(2)); }); });
{ double x_93370 = 45.0;
for (; (x_93370 < 63.0); (void)(x_93370 = (x_93370 + 1.6))) {
(void)({ const Value t213088 = P16_93358; ({ const Value t213089[] = {glue({TX(278), ({ const Value t213090[] = {Value(x_93370)}; call(G.R_4196, undefined, t213090, uint32_t(1)); }), TX(10429)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t213088, NM(574), SITE(138009), t213089, uint32_t(4)); }); });
} }
for (Walk t213091(listed({Value(44.4), Value(46.0), Value(47.6)})); t213091.next();) { Value y_93371 = t213091.now();
(void)({ const Value t213092 = P16_93358; ({ const Value t213093[] = {glue({TX(10430), y_93371, TX(10431)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t213092, NM(574), SITE(138010), t213093, uint32_t(4)); }); });
}
(void)({ const Value t213094 = P16_93358; ({ const Value t213095[] = {({ const Value t213096[] = {TX(10427)}; call(G.half2_4200, undefined, t213096, uint32_t(1)); }), Value(0.35), TX(307), Value(0.4)}; invoke(t213094, NM(210), SITE(138011), t213095, uint32_t(4)); }); });
(void)({ const Value t213097 = P16_93358; ({ const Value t213098[] = {TX(1954), ({ const Value t213099[] = {TX(10432)}; call(G.shut_4202, undefined, t213099, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t213097, NM(292), SITE(138012), t213098, uint32_t(3)); }); });
for (Walk t213100(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t213100.next();) { Value x_93372 = t213100.now();
(void)({ const Value t213101 = P16_93358; ({ const Value t213102[] = {glue({TX(278), x_93372, TX(10433)}), Value(0.22), TX(260), Value(0.3)}; invoke(t213101, NM(574), SITE(138013), t213102, uint32_t(4)); }); });
}
(void)({ const Value t213103 = P16_93358; ({ const Value t213104[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t213103, NM(635), SITE(138014), t213104, uint32_t(4)); }); });
(void)({ const Value t213105 = P16_93358; ({ const Value t213106[] = {({ const Value t213107[] = {TX(10434)}; call(G.half2_4200, undefined, t213107, uint32_t(1)); }), TX(260)}; invoke(t213105, NM(208), SITE(138015), t213106, uint32_t(2)); }); });
for (Walk t213108(listed({Value(29.4), Value(32.6)})); t213108.next();) { Value y_93373 = t213108.now();
{
(void)({ const Value t213109 = P16_93358; ({ const Value t213110[] = {glue({TX(10435), y_93373, TX(10436)}), Value(1.1), TX(373)}; invoke(t213109, NM(210), SITE(138016), t213110, uint32_t(3)); }); });
(void)({ const Value t213111 = P16_93358; ({ const Value t213112[] = {glue({TX(10435), add(y_93373, Value(0.3)), TX(10436)}), Value(0.4), TX(307), Value(0.6)}; invoke(t213111, NM(210), SITE(138017), t213112, uint32_t(4)); }); });
}
}
for (Walk t213113(listed({Value(9.6), Value(28.8)})); t213113.next();) { Value x_93374 = t213113.now();
(void)({ const Value t213114 = P16_93358; ({ const Value t213115[] = {glue({TX(278), x_93374, TX(10437)}), Value(1.1), TX(373)}; invoke(t213114, NM(574), SITE(138018), t213115, uint32_t(3)); }); });
}
(void)({ const Value t213116 = P16_93358; ({ const Value t213117[] = {({ const Value t213118[] = {TX(10438)}; call(G.shut_4202, undefined, t213118, uint32_t(1)); }), TX(260)}; invoke(t213116, NM(135), SITE(138019), t213117, uint32_t(2)); }); });
(void)({ const Value t213119 = P16_93358; ({ const Value t213120[] = {({ const Value t213121[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_4205, undefined, t213121, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t213119, NM(135), SITE(138020), t213120, uint32_t(2)); }); });
(void)({ const Value t213122 = P16_93358; ({ const Value t213123[] = {({ const Value t213124[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_4205, undefined, t213124, uint32_t(5)); }), Value(0.35), TX(2636), Value(0.7)}; invoke(t213122, NM(574), SITE(138021), t213123, uint32_t(4)); }); });
(void)({ const Value t213125 = P16_93358; ({ const Value t213126[] = {TX(10439), Value(0.25), TX(2598), Value(0.6)}; invoke(t213125, NM(574), SITE(138022), t213126, uint32_t(4)); }); });
(void)({ const Value t213127 = P16_93358; ({ const Value t213128[] = {({ const Value t213129[] = {TX(10440)}; call(G.run4_4203, undefined, t213129, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t213127, NM(574), SITE(138023), t213128, uint32_t(4)); }); });
(void)({ const Value t213130 = P16_93358; ({ const Value t213131[] = {({ const Value t213132[] = {TX(10441)}; call(G.run4_4203, undefined, t213132, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t213130, NM(574), SITE(138024), t213131, uint32_t(4)); }); });
(void)({ const Value t213133 = P16_93358; ({ const Value t213134[] = {({ const Value t213135[] = {TX(10442)}; call(G.shut_4202, undefined, t213135, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t213133, NM(1871), SITE(138025), t213134, uint32_t(4)); }); });
return undefined;
}
// dash 127843
Value w15797(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93429 = c[0]; 
(void)({ const Value t213881 = P16_93429; ({ const Value t213882[] = {({ const Value t213883[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_4205, undefined, t213883, uint32_t(5)); }), TX(260)}; invoke(t213881, NM(208), SITE(138274), t213882, uint32_t(2)); }); });
(void)({ const Value t213884 = P16_93429; ({ const Value t213885[] = {({ const Value t213886[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_4205, undefined, t213886, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t213884, NM(271), SITE(138275), t213885, uint32_t(4)); }); });
(void)({ const Value t213887 = P16_93429; ({ const Value t213888[] = {({ const Value t213889[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4205, undefined, t213889, uint32_t(4)); }), TX(260)}; invoke(t213887, NM(208), SITE(138276), t213888, uint32_t(2)); }); });
Value d_93430 = ({ const Value t213890[] = {TX(10589)}; call(G.shut_4202, undefined, t213890, uint32_t(1)); });
(void)({ const Value t213891 = P16_93429; ({ const Value t213892[] = {d_93430, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t213891, NM(208), SITE(138277), t213892, uint32_t(2)); }); });
(void)({ const Value t213893 = P16_93429; ({ const Value t213894[] = {d_93430, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t213893, NM(271), SITE(138278), t213894, uint32_t(4)); }); });
(void)({ const Value t213895 = P16_93429; ({ const Value t213896[] = {({ const Value t213897[] = {TX(10590)}; call(G.shut_4202, undefined, t213897, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t213895, NM(271), SITE(138279), t213896, uint32_t(4)); }); });
(void)({ const Value t213898 = P16_93429; ({ const Value t213899[] = {({ const Value t213900[] = {TX(10591)}; call(G.shut_4202, undefined, t213900, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t213898, NM(271), SITE(138280), t213899, uint32_t(4)); }); });
(void)({ const Value t213901 = P16_93429; ({ const Value t213902[] = {({ const Value t213903[] = {TX(10592)}; call(G.run4_4203, undefined, t213903, uint32_t(1)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t213901, NM(210), SITE(138281), t213902, uint32_t(4)); }); });
(void)({ const Value t213904 = P16_93429; ({ const Value t213905[] = {({ const Value t213906[] = {TX(10593)}; call(G.run4_4203, undefined, t213906, uint32_t(1)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t213904, NM(210), SITE(138282), t213905, uint32_t(4)); }); });
(void)({ const Value t213907 = P16_93429; ({ const Value t213908[] = {({ const Value t213909[] = {TX(10594)}; call(G.shut_4202, undefined, t213909, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t213907, NM(208), SITE(138283), t213908, uint32_t(2)); }); });
(void)({ const Value t213910 = P16_93429; ({ const Value t213911[] = {({ const Value t213912[] = {TX(10595)}; call(G.run4_4203, undefined, t213912, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t213910, NM(210), SITE(138284), t213911, uint32_t(4)); }); });
(void)({ const Value t213913[] = {P16_93429, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent3_4213, undefined, t213913, uint32_t(7)); });
(void)({ const Value t213914 = P16_93429; ({ const Value t213915[] = {({ const Value t213916[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box6_4205, undefined, t213916, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t213914, NM(208), SITE(138285), t213915, uint32_t(2)); }); });
(void)({ const Value t213917 = P16_93429; ({ const Value t213918[] = {({ const Value t213919[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov3_4204, undefined, t213919, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t213917, NM(208), SITE(138286), t213918, uint32_t(2)); }); });
(void)({ const Value t213920 = P16_93429; ({ const Value t213921[] = {TX(10596), Value(0.7), TX(2636), Value(0.8)}; invoke(t213920, NM(210), SITE(138287), t213921, uint32_t(4)); }); });
(void)({ const Value t213922 = P16_93429; ({ const Value t213923[] = {({ const Value t213924[] = {TX(10597)}; call(G.shut_4202, undefined, t213924, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t213922, NM(271), SITE(138288), t213923, uint32_t(4)); }); });
(void)({ const Value t213925[] = {P16_93429, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent3_4213, undefined, t213925, uint32_t(7)); });
(void)({ const Value t213926[] = {P16_93429, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent3_4213, undefined, t213926, uint32_t(7)); });
(void)({ const Value t213927 = P16_93429; ({ const Value t213928[] = {({ const Value t213929[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box6_4205, undefined, t213929, uint32_t(5)); }), TX(260)}; invoke(t213927, NM(208), SITE(138289), t213928, uint32_t(2)); }); });
(void)({ const Value t213930 = P16_93429; ({ const Value t213931[] = {({ const Value t213932[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box6_4205, undefined, t213932, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t213930, NM(208), SITE(138290), t213931, uint32_t(3)); }); });
(void)({ const Value t213933 = P16_93429; ({ const Value t213934[] = {({ const Value t213935[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov3_4204, undefined, t213935, uint32_t(3)); }), TX(2620), Value(0.8)}; invoke(t213933, NM(208), SITE(138291), t213934, uint32_t(3)); }); });
(void)({ const Value t213936 = P16_93429; ({ const Value t213937[] = {({ const Value t213938[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov3_4204, undefined, t213938, uint32_t(3)); }), TX(2620), Value(0.8)}; invoke(t213936, NM(208), SITE(138292), t213937, uint32_t(3)); }); });
(void)({ const Value t213939 = P16_93429; ({ const Value t213940[] = {({ const Value t213941[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box6_4205, undefined, t213941, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t213939, NM(208), SITE(138293), t213940, uint32_t(2)); }); });
for (Walk t213942(listed({Value(33.4), Value(41.8), Value(50.2)})); t213942.next();) { Value x_93431 = t213942.now();
{
(void)({ const Value t213943 = P16_93429; ({ const Value t213944[] = {({ const Value t213945[] = {x_93431, Value((-46.2)), Value(3.0)}; call(G.ov3_4204, undefined, t213945, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t213943, NM(208), SITE(138294), t213944, uint32_t(2)); }); });
(void)({ const Value t213946 = P16_93429; ({ const Value t213947[] = {glue({TX(278), x_93431, TX(10598)}), Value(0.7), TX(2636), Value(0.8)}; invoke(t213946, NM(210), SITE(138295), t213947, uint32_t(4)); }); });
}
}
(void)({ const Value t213948 = P16_93429; ({ const Value t213949[] = {({ const Value t213950[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box6_4205, undefined, t213950, uint32_t(5)); }), TX(46), Value(0.85)}; invoke(t213948, NM(208), SITE(138296), t213949, uint32_t(3)); }); });
return undefined;
}
// p 132919
Value f16022(Value r_94640, double t_94641, double c2_94636, double s2_94637) { 
return glue({({ const Value t222852 = Value(((num(r_94640) * c2_94636) - (t_94641 * s2_94637))); ({ const Value t222853[] = {Value(2.0)}; invoke(t222852, NM(201), SITE(141625), t222853, uint32_t(1)); }); }), TX(1), ({ const Value t222854 = Value(((num(r_94640) * s2_94637) + (t_94641 * c2_94636))); ({ const Value t222855[] = {Value(2.0)}; invoke(t222854, NM(201), SITE(141626), t222855, uint32_t(1)); }); })});
}
// bonnet 133964
Value w16050(const Call& c) { (void)c;     Value P16_94917 = c[0]; 
(void)({ const Value t224696 = P16_94917; ({ const Value t224697[] = {TX(12204), TX(260)}; invoke(t224696, NM(208), SITE(142354), t224697, uint32_t(2)); }); });
Value N8_94918 = TX(12753);
(void)({ const Value t224698 = P16_94917; ({ const Value t224699[] = {N8_94918, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.5), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t224698, NM(271), SITE(142355), t224699, uint32_t(4)); }); });
(void)({ const Value t224700 = P16_94917; ({ const Value t224701[] = {TX(12754), Value(0.4), TX(2593), Value(0.55)}; invoke(t224700, NM(210), SITE(142356), t224701, uint32_t(4)); }); });
(void)({ const Value t224702 = P16_94917; ({ const Value t224703[] = {TX(12755), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(260), Value(0.9)}), listed({Value(1.0), TX(1867), Value(0.6)})})}; invoke(t224702, NM(271), SITE(142357), t224703, uint32_t(4)); }); });
(void)({ const Value t224704 = P16_94917; ({ const Value t224705[] = {TX(12756), TX(260)}; invoke(t224704, NM(208), SITE(142358), t224705, uint32_t(2)); }); });
(void)({ const Value t224706 = P16_94917; ({ const Value t224707[] = {TX(12757), Value(1.6), TX(260), Value(1.0)}; invoke(t224706, NM(210), SITE(142359), t224707, uint32_t(4)); }); });
(void)({ const Value t224708 = P16_94917; ({ const Value t224709[] = {TX(12758), Value(0.4), TX(2620), Value(0.6)}; invoke(t224708, NM(210), SITE(142360), t224709, uint32_t(4)); }); });
return undefined;
}
// draw 135529
Value w16105(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95263 = c[0]; 
(void)({ const Value t227722[] = {P16_95263, Value(3.6), Value(25.0)}; call(G.stalks_4214, undefined, t227722, uint32_t(3)); });
Value c2_95264 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t227723(listed({Value((-1.0)), Value(1.0)})); t227723.next();) { Value k_95266 = t227723.now();
(void)({ const Value t227724[] = {P16_95263, listed({listed({Value((num(k_95266) * 5.0)), Value(1.4)}), listed({Value((num(k_95266) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_95264}; call(G.spoke2_4212, undefined, t227724, uint32_t(5)); });
}
(void)({ const Value t227725[] = {P16_95263, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_95264}; call(G.spoke2_4212, undefined, t227725, uint32_t(5)); });
(void)({ const Value t227726[] = {P16_95263, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_95264}; call(G.spoke2_4212, undefined, t227726, uint32_t(5)); });
(void)({ const Value t227727[] = {P16_95263, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_4211, undefined, t227727, uint32_t(4)); });
Value h4_95265 = ({ const Value t227728[] = {TX(13299)}; call(G.half2_4200, undefined, t227728, uint32_t(1)); });
(void)({ const Value t227729 = P16_95263; ({ const Value t227730[] = {h4_95265, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t227729, NM(271), SITE(143403), t227730, uint32_t(4)); }); });
(void)({ const Value t227731 = P16_95263; ({ const Value t227732[] = {h4_95265, Value(0.45), TX(260), Value(0.8)}; invoke(t227731, NM(210), SITE(143404), t227732, uint32_t(4)); }); });
(void)({ const Value t227733 = P16_95263; ({ const Value t227734[] = {({ const Value t227735[] = {TX(13300)}; call(G.arch2_4201, undefined, t227735, uint32_t(1)); }), Value(0.3), TX(260), Value(0.6)}; invoke(t227733, NM(210), SITE(143405), t227734, uint32_t(4)); }); });
return undefined;
}
// draw 136328
Value w16160(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95602 = c[0]; Value L3_95603 = c[1]; Value X_95604 = c[2]; 
const Value t229174 = listOf(({ const Value t229173[] = {P16_95602, L3_95603, X_95604, made(SHAPE(2155), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_4374, undefined, t229173, uint32_t(4)); })); Value x_95605 = element(t229174, 0.0); Value y_95606 = element(t229174, 1.0);
(void)({ const Value t229175[] = {P16_95602, ({ const Value t229176[] = {Value((num(x_95605) * 0.62)), Value(0.0), Value((num(x_95605) * 0.34)), Value((num(y_95606) - 6.0)), Value(8.0)}; call(G.between4_4385, undefined, t229176, uint32_t(5)); }), Value(0.0), y_95606, Value(0.08)}; call(G.raise_4377, undefined, t229175, uint32_t(5)); });
(void)({ const Value t229177[] = {P16_95602, ({ const Value t229178[] = {Value((num(x_95605) * 0.62)), Value(0.0), Value((num(x_95605) * 0.34)), Value((num(y_95606) - 6.0)), Value(8.0)}; call(G.two7_4383, undefined, t229178, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_4376, undefined, t229177, uint32_t(4)); });
(void)({ const Value t229179[] = {P16_95602, Value((num(x_95605) * 0.4)), Value(12.0)}; call(G.jets_4382, undefined, t229179, uint32_t(3)); });
return undefined;
}
// draw 136484
Value w16180(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95708 = c[0]; Value L3_95709 = c[1]; Value X_95710 = c[2]; 
const Value t229424 = listOf(({ const Value t229423[] = {P16_95708, L3_95709, X_95710, made(SHAPE(2155), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_4374, undefined, t229423, uint32_t(4)); })); Value x_95711 = element(t229424, 0.0); Value y_95712 = element(t229424, 1.0);
(void)({ const Value t229425[] = {P16_95708, ({ const Value t229426[] = {Value((num(x_95711) * 0.72)), Value(0.0), Value((num(x_95711) * 0.34)), Value((num(y_95712) - 5.0)), Value(6.0)}; call(G.between4_4385, undefined, t229426, uint32_t(5)); }), Value(0.0), y_95712, Value(0.12)}; call(G.raise_4377, undefined, t229425, uint32_t(5)); });
(void)({ const Value t229427[] = {P16_95708, ({ const Value t229428[] = {Value((num(x_95711) * 0.72)), Value(0.0), Value((num(x_95711) * 0.34)), Value((num(y_95712) - 5.0)), Value(6.0)}; call(G.two7_4383, undefined, t229428, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_4376, undefined, t229427, uint32_t(4)); });
return undefined;
}
// blown 136945
Value w16265(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96083 = c[0]; const Value t230113 = c[1]; needObject(t230113); Value top3_96084 = get(t230113, NM(13), SITE(144150)); Value tail3_96085 = c[2]; 
(void)({ top3_96084; undefined; });
double y_96086 = 38.0;
(void)f16267((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13527), s2_96083, y_96086);
(void)f16267((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(201), s2_96083, y_96086);
for (Walk t230114(listed({Value((-1.0)), Value(1.0)})); t230114.next();) { Value d_96101 = t230114.now();
{
double C6_96102 = std::cos((M_PI / 4.0));
(void)({ const Value t230115 = s2_96083; ({ const Value t230116[] = {listed({f16269((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_96101, C6_96102, y_96086), f16269((-9.0), 9.0, (-12.0), 7.0, 0.28, d_96101, C6_96102, y_96086)}), TX(2619)}; invoke(t230115, NM(3347), SITE(144151), t230116, uint32_t(2)); }); });
(void)({ const Value t230117 = s2_96083; ({ const Value t230118[] = {listed({f16269((-7.0), 7.0, 7.0, 14.0, (-0.31), d_96101, C6_96102, y_96086), f16269((-7.0), 7.0, 7.0, 14.0, 0.26, d_96101, C6_96102, y_96086)}), TX(2636)}; invoke(t230117, NM(3347), SITE(144152), t230118, uint32_t(2)); }); });
{ double q3_96113 = 0.0;
for (; (q3_96113 < 4.0); (q3_96113 = (q3_96113 + 1.0))) {
{
double u_96114 = ((-0.24) + (q3_96113 * 0.13));
(void)({ const Value t230120 = s2_96083; ({ const Value t230121[] = {listed({listed({Value((num(d_96101) * 30.0)), Value((y_96086 + 30.0)), Value(f16266(Value(u_96114)))}), listed({Value((num(d_96101) * 40.0)), Value((y_96086 + 24.0)), Value(f16266(Value((u_96114 + 0.03))))}), listed({Value((num(d_96101) * 48.0)), Value((y_96086 + 28.0)), Value(f16266(Value((u_96114 + 0.08))))}), listed({Value((num(d_96101) * 53.0)), Value((y_96086 + 46.0)), Value(f16266(Value((u_96114 + 0.13))))})}), Value(2.5), TX(2636), made(SHAPE(2179), {TX(373)})}; invoke(t230120, NM(873), SITE(144153), t230121, uint32_t(4)); }); });
}
} }
}
}
(void)f16267((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(201), s2_96083, y_96086);
(void)f16267((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(2636), s2_96083, y_96086);
{ double e_96115 = 0.0;
for (; (e_96115 < 8.0); (e_96115 = (e_96115 + 1.0))) {
for (Walk t230123(listed({Value((-1.0)), Value(1.0)})); t230123.next();) { Value d_96116 = t230123.now();
(void)({ double t230124 = ((num(d_96116) * 15.6) - 0.7); double t230125 = ((num(d_96116) * 15.6) + 0.7); double t230126 = ((-0.27) + (e_96115 * 0.062)); f16267(t230124, t230125, 52.0, 68.0, t230126, ((-0.25) + (e_96115 * 0.062)), TX(13527), s2_96083, y_96086); });
}
} }
(void)f16267((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13527), s2_96083, y_96086);
(void)({ const Value t230127 = s2_96083; ({ const Value t230128[] = {({ const Value t230129 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t230130[] = {Value(function(w16270, "", 1, {Value(y_96086)}, 2))}; invoke(t230129, NM(16), SITE(144154), t230130, uint32_t(1)); }); }), TX(46)}; invoke(t230127, NM(3347), SITE(144155), t230128, uint32_t(2)); }); });
for (Walk t230131(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t230131.next();) { Value x_96118 = t230131.now();
(void)({ const Value t230132 = s2_96083; ({ const Value t230133[] = {listed({listed({x_96118, Value((y_96086 + 85.0)), Value(f16266(Value(0.19)))}), listed({x_96118, Value((y_96086 + 85.0)), Value(f16266(Value(0.215)))})}), Value(3.6), TX(373), made(SHAPE(1003), {Value(10.0)})}; invoke(t230132, NM(873), SITE(144156), t230133, uint32_t(4)); }); });
}
for (Walk t230134(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t230134.next();) { const Value t230135 = listOf(t230134.now()); Value h4_96119 = element(t230135, 0.0); Value r_96120 = element(t230135, 1.0);
(void)({ const Value t230136 = s2_96083; ({ const Value t230137[] = {listed({listed({Value(0.0), add(Value(y_96086), h4_96119), Value(f16266(Value(0.3)))}), listed({Value(0.0), add(Value(y_96086), h4_96119), Value(f16266(Value(0.42)))})}), r_96120, TX(2636), made(SHAPE(1003), {Value(14.0)})}; invoke(t230136, NM(873), SITE(144157), t230137, uint32_t(4)); }); });
}
for (Walk t230138(listed({Value((-1.0)), Value(1.0)})); t230138.next();) { Value d_96121 = t230138.now();
(void)({ const Value t230139 = s2_96083; ({ const Value t230140[] = {Value(((num(d_96121) * 6.8) - 0.6)), Value(((num(d_96121) * 6.8) + 0.6)), Value((y_96086 + 17.0)), Value((y_96086 + 60.0)), Value(f16266(Value(0.41))), Value(f16266(Value(0.345))), TX(260)}; invoke(t230139, NM(84), SITE(144158), t230140, uint32_t(7)); }); });
}
(void)({ const Value t230141 = s2_96083; ({ const Value t230142[] = {listed({listed({Value((-14.0)), Value((y_96086 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_96086 + 22.0)), Value(f16266(Value((-0.36))))})}), Value(9.0), TX(201), made(SHAPE(1003), {Value(10.0)})}; invoke(t230141, NM(873), SITE(144159), t230142, uint32_t(4)); }); });
Value a2_96089 = listed({Value(2.0), Value(118.0)}); Value b_96090 = listed({Value((-50.0)), Value(152.0)}); Value N8_96091 = ({ const Value t230143[] = {listed({Value(0.0), Value(({ Value t230144 = element(a2_96089, 0.0); (num(t230144) - num(element(b_96090, 0.0))); })), Value(({ Value t230145 = element(b_96090, 1.0); (num(t230145) - num(element(a2_96089, 1.0))); }))})}; call(G.unit_4397, undefined, t230143, uint32_t(1)); });
(void)({ const Value t230146 = s2_96083; ({ const Value t230147[] = {listed({listed({f16271((-50.0), a2_96089, 0.0, N8_96091), f16271(50.0, a2_96089, 0.0, N8_96091), f16271(50.0, a2_96089, 3.4, N8_96091), f16271((-50.0), a2_96089, 3.4, N8_96091)}), listed({f16271((-47.0), b_96090, 0.0, N8_96091), f16271(47.0, b_96090, 0.0, N8_96091), f16271(47.0, b_96090, 3.4, N8_96091), f16271((-47.0), b_96090, 3.4, N8_96091)})}), TX(404)}; invoke(t230146, NM(3347), SITE(144160), t230147, uint32_t(2)); }); });
return undefined;
}
// fill 137090
Value w16284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96146 = c[0]; Value canvas2_96147 = c[1]; Value t230211 = c[2]; if (t230211.undef()) t230211 = Value(0.0); Value x_96148 = t230211; Value t230212 = c[3]; if (t230212.undef()) t230212 = Value(0.0); Value y_96149 = t230212; Value t230213 = c[4]; if (t230213.undef()) t230213 = Value(true); Value mips_96150 = t230213; 
Value w_96151 = get(canvas2_96147, NM(29), SITE(144216)); Value h4_96152 = get(canvas2_96147, NM(42), SITE(144217)); Value c2_96153 = ({ const Value t230214 = canvas2_96147; ({ const Value t230215[] = {TX(20)}; invoke(t230214, NM(43), SITE(144218), t230215, uint32_t(1)); }); }); double row7_96154 = Jmax(1.0, std::floor((262144.0 / num(w_96151))));
{ double a2_96155 = 0.0;
for (; less(Value(a2_96155), h4_96152, 0); (void)(a2_96155 = (a2_96155 + row7_96154))) {
{
double n3_96156 = Jmin(row7_96154, (num(h4_96152) - a2_96155)); Value d_96157 = get(({ const Value t230217 = c2_96153; ({ const Value t230218[] = {Value(0.0), Value(a2_96155), w_96151, Value(n3_96156)}; invoke(t230217, NM(596), SITE(144219), t230218, uint32_t(4)); }); }), NM(591), SITE(144220)); Value u_96158 = ({ const Value t230219[] = {get(d_96157, NM(1697), SITE(144221))}; construct(global(NM(1698), SITE(144222)), t230219, uint32_t(1)); });
{ double i_96159 = 0.0; double j_96160 = 3.0;
for (; ({ double t230221 = i_96159; less(Value(t230221), lengthOf(u_96158, SITE(144223)), 0); }); (i_96159 = (i_96159 + 1.0)), (void)(j_96160 = (j_96160 + 4.0))) {
{
Value k_96161 = element(d_96157, j_96160);
if (equal(k_96161, Value(255.0))) {
continue;
}
if (equal(k_96161, Value(0.0))) {
{
(void)({ const double t230222 = 0.0; put(u_96158, Value(i_96159), Value(t230222)); t230222; });
continue;
}
}
(void)({ double t230224 = (j_96160 - 3.0); ({ const double t230223 = ((num(element(d_96157, (j_96160 - 3.0))) * num(k_96161)) / 255.0); put(d_96157, Value(t230224), Value(t230223)); t230223; }); });
(void)({ double t230226 = (j_96160 - 2.0); ({ const double t230225 = ((num(element(d_96157, (j_96160 - 2.0))) * num(k_96161)) / 255.0); put(d_96157, Value(t230226), Value(t230225)); t230225; }); });
(void)({ double t230228 = (j_96160 - 1.0); ({ const double t230227 = ((num(element(d_96157, (j_96160 - 1.0))) * num(k_96161)) / 255.0); put(d_96157, Value(t230228), Value(t230227)); t230227; }); });
}
} }
(void)({ const Value t230229 = self; ({ const Value t230230[] = {TX(125), get(t_96146, NM(50), SITE(144224)), ({ const Value t230231[] = {get(d_96157, NM(1697), SITE(144225))}; construct(global(NM(1177), SITE(144226)), t230231, uint32_t(1)); }), w_96151, Value(n3_96156), x_96148, add(y_96149, Value(a2_96155))}; invoke(t230229, NM(1111), SITE(144227), t230230, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t230232 = get(t_96146, NM(3174), SITE(144228)); !truthy(t230232) ? t230232 : mips_96150; }))) {
(void)({ const Value t230233 = self; ({ const Value t230234[] = {TX(13531), get(t_96146, NM(50), SITE(144229))}; invoke(t230233, NM(1111), SITE(144230), t230234, uint32_t(2)); }); });
}
return undefined;
}
// A_2 137826
Value w16365(const Call& c) { (void)c;     Value K_96431 = c[0]; Value X_96432 = c[1]; 
return ({ const Value t231121 = get(K_96431, NM(157), SITE(145169)); ({ const Value t231122[] = {X_96432}; invoke(t231121, NM(42), SITE(145170), t231122, uint32_t(1)); }); });
}
// constructor 138246
Value w16415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96779 = c[0]; 
(void)({ const Value t231766 = gl_96779; set(self, NM(344), t231766, SITE(145615)); t231766; });
(void)({ const Value t231767 = null; set(self, NM(160), t231767, SITE(145616)); t231767; });
(void)({ const Value t231768 = TX(2); set(self, NM(220), t231768, SITE(145617)); t231768; });
(void)({ const double t231769 = 0.0; set(self, NM(153), Value(t231769), SITE(145618)); t231769; });
(void)({ const double t231770 = 0.0; set(self, NM(1943), Value(t231770), SITE(145619)); t231770; });
(void)({ const Value t231772 = ({ const Value t231771[] = {Value((30.0 * G.MOST14_4455))}; construct(global(NM(544), SITE(145620)), t231771, uint32_t(1)); }); set(self, NM(253), t231772, SITE(145621)); t231772; });
(void)({ const Value t231773 = null; set(self, NM(167), t231773, SITE(145622)); t231773; });
return self;
}
// ask 139421
Value w16470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97157 = c[0]; Value s2_97158 = c[1]; 
bool all6_97159 = true;
for (Walk t232911(({ const Value t232915 = ({ Value t232913; t232913 = ({ const Value t232914 = get(self, NM(566), SITE(146621)); if (t232914.none()) goto L232912; get(t232914, NM(210), SITE(146622)); }); L232912: t232913; }); truthy(t232915) ? t232915 : Value(array()); })); t232911.next();) { Value o_97160 = t232911.now();
{
double d_97161 = (num(get(o_97160, NM(78), SITE(146623))) - num(s2_97158));
if (((d_97161 < (-14.0)) || (d_97161 > 350.0))) {
continue;
}
const Value t232917 = listOf(({ const Value t232916[] = {o_97160, get(get(get(A3_97157, NM(4), SITE(146624)), NM(79), SITE(146625)), NM(50), SITE(146626))}; call(G.keyOf_4531, undefined, t232916, uint32_t(2)); })); Value key7_97162 = element(t232917, 0.0); Value spec2_97163 = element(t232917, 1.0);
if (!truthy(({ const Value t232918 = get(A3_97157, NM(1733), SITE(146627)); ({ const Value t232919[] = {key7_97162, spec2_97163}; invoke(t232918, NM(1075), SITE(146628), t232919, uint32_t(2)); }); }))) {
(void)(all6_97159 = false);
}
}
}
return Value(all6_97159);
}
// at15 139879
double f16520(Value v_97489, Value R5_97481) { 
return (num(get(R5_97481, NM(78), SITE(147378))) - num(v_97489));
}
// state 143058
Value w16801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// constructor 143065
Value w16803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_98824 = c[0]; Value o_98825 = c[1]; Value f3_98826 = c[2]; 
(void)({ const Value t238213[] = {c2_98824, o_98825}; superCall(self, c.fn, t238213, uint32_t(2), fresh); });
(void)({ const Value t238214 = f3_98826; set(self, NM(318), t238214, SITE(150398)); t238214; });
return self;
}
// paper 143779
Value w16861(const Call& c) { (void)c;     Value c2_99103 = c[0]; Value w_99104 = c[1]; Value h4_99105 = c[2]; 
(void)(c2_99103 = ({ const Value t238979 = c2_99103; truthy(t238979) ? t238979 : ({ const Value t238977 = global(NM(5), SITE(151124)); ({ const Value t238978[] = {TX(19)}; invoke(t238977, NM(41), SITE(151125), t238978, uint32_t(1)); }); }); }));
if ((less(get(c2_99103, NM(29), SITE(151126)), w_99104, 0) || less(get(c2_99103, NM(42), SITE(151127)), h4_99105, 0))) {
{
(void)({ Value t238981 = c2_99103; ({ const double t238980 = Jmax(num(get(c2_99103, NM(29), SITE(151128))), num(w_99104)); set(t238981, NM(29), Value(t238980), SITE(151129)); t238980; }); });
(void)({ Value t238983 = c2_99103; ({ const double t238982 = Jmax(num(get(c2_99103, NM(42), SITE(151130))), num(h4_99105)); set(t238983, NM(42), Value(t238982), SITE(151131)); t238982; }); });
}
}
return c2_99103;
}
// engineGoes 144950
Value w16949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_99487 = c[0]; 
Value g_99488 = get(self, NM(3238), SITE(151831)); Value x_99489 = ({ Value t239930 = get(self, NM(260), SITE(151832)); add(t239930, get(get(self, NM(167), SITE(151833)), NM(1998), SITE(151834))); }); Value v_99490 = get(self, NM(194), SITE(151835)); double up6_99491 = (equal(get(self, NM(57), SITE(151836)), TX(162)) ? 1.7 : 0.4); Value big4_99492 = ({ const Value t239931[] = {Value(Jpow((num(({ const Value t239932 = get(get(self, NM(3527), SITE(151837)), NM(555), SITE(151838)); truthy(t239932) ? t239932 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp19_4666, undefined, t239931, uint32_t(3)); });
(void)({ const Value t239933 = made(SHAPE(2272), {mode_99487, Value(0.0)}); set(self, NM(2101), t239933, SITE(151839)); t239933; });
(void)({ const double t239934 = (equal(mode_99487, Value(1.0)) ? 1.0 : (equal(mode_99487, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2273), Value(t239934), SITE(151840)); t239934; });
if (equal(mode_99487, Value(1.0))) {
{
(void)({ const Value t239935 = self; ({ const Value t239936[] = {get(G.BIT_3881, NM(873), SITE(151841)), x_99489, Value(up6_99491), Value((num(v_99490) * 0.9)), Value(2.5), Value((0.2 * num(big4_99492))), Value(0.05)}; invoke(t239935, NM(3239), SITE(151842), t239936, uint32_t(7)); }); });
(void)({ const Value t239937 = self; ({ const Value t239938[] = {get(G.BIT_3881, NM(3555), SITE(151843)), add(x_99489, Value(0.1)), Value(up6_99491), Value((num(v_99490) * 0.8)), Value(1.4), Value((0.1 * num(big4_99492))), Value((0.08 * num(big4_99492)))}; invoke(t239937, NM(3239), SITE(151844), t239938, uint32_t(7)); }); });
{ double n3_99493 = 0.0;
for (; (n3_99493 < 6.0); (n3_99493 = (n3_99493 + 1.0))) {
(void)({ const Value t239940 = self; ({ const Value t239941[] = {get(G.BIT_3881, NM(3240), SITE(151845)), add(x_99489, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_99491 - 0.1) + (num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_99490) * num(({ const Value t239942[] = {Value(0.6), Value(1.0)}; call(G.between3_3875, undefined, t239942, uint32_t(2)); })))), ({ const Value t239943[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3875, undefined, t239943, uint32_t(2)); }), Value((num(({ const Value t239944[] = {Value(0.02), Value(0.07)}; call(G.between3_3875, undefined, t239944, uint32_t(2)); })) * num(big4_99492))), Value(0.03)}; invoke(t239940, NM(3239), SITE(151846), t239941, uint32_t(7)); }); });
} }
(void)({ const double t239945 = 0.8; set(self, NM(3538), Value(t239945), SITE(151847)); t239945; });
}
}
if (equal(mode_99487, Value(2.0))) {
{ double n3_99494 = 0.0;
for (; (n3_99494 < 4.0); (n3_99494 = (n3_99494 + 1.0))) {
(void)({ const Value t239947 = self; ({ const Value t239948[] = {get(G.BIT_3881, NM(3240), SITE(151848)), add(x_99489, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_99491 - 0.1)), Value((num(v_99490) * num(({ const Value t239949[] = {Value(0.7), Value(1.0)}; call(G.between3_3875, undefined, t239949, uint32_t(2)); })))), ({ const Value t239950[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3875, undefined, t239950, uint32_t(2)); }), Value((num(({ const Value t239951[] = {Value(0.03), Value(0.07)}; call(G.between3_3875, undefined, t239951, uint32_t(2)); })) * num(big4_99492))), Value(0.04)}; invoke(t239947, NM(3239), SITE(151849), t239948, uint32_t(7)); }); });
} }
}
{ double n3_99495 = (equal(mode_99487, Value(3.0)) ? 5.0 : (equal(mode_99487, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t239953 = n3_99495; n3_99495 = (t239953 - 1.0); t239953; })); ) {
(void)({ const Value t239954 = self; ({ const Value t239955[] = {Value((equal(mode_99487, Value(3.0)) ? 1.0 : 3.0)), add(x_99489, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_99488, NM(460), SITE(151850))) * 0.5)), add(v_99490, Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t239956[] = {Value(0.5), Value(3.0)}; call(G.between3_3875, undefined, t239956, uint32_t(2)); }), ({ const Value t239957[] = {Value(1.4), Value(2.6)}; call(G.between3_3875, undefined, t239957, uint32_t(2)); }), Value(1.2)}; invoke(t239954, NM(949), SITE(151851), t239955, uint32_t(7)); }); });
} }
(void)({ const Value t239958 = get(self, NM(2478), SITE(151852)); const Value t239960 = get(t239958, NM(3549), SITE(151853)); const Value t239961 = add(t239960, Value(((equal(mode_99487, Value(5.0)) || equal(mode_99487, Value(2.0))) ? (-0.9) : 0.4))); set(t239958, NM(3549), t239961, SITE(151854)); t239961; });
return undefined;
}
// rename 148440
Value w17226(const Call& c) { (void)c; Value self = c.self;    Value name_101292 = c[0]; 
Value n3_101293 = ({ const Value t245395 = ({ const Value t245394 = ({ const Value t245393 = name_101292; truthy(t245393) ? t245393 : TX(2); }); invoke(t245394, NM(615), SITE(156793), nullptr, uint32_t(0)); }); ({ const Value t245396[] = {Value(0.0), Value(18.0)}; invoke(t245395, NM(237), SITE(156794), t245396, uint32_t(2)); }); });
if (truthy(n3_101293)) {
{
(void)({ const Value t245397 = n3_101293; set(get(self, NM(581), SITE(156795)), NM(65), t245397, SITE(156796)); t245397; });
(void)({ const Value t245398 = self; invoke(t245398, NM(35), SITE(156797), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(581), SITE(156798)), NM(65), SITE(156799));
}
// called 148491
Value w17235(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101306 = c[0]; 
return ({ const Value t245466 = ({ const Value t245465[] = {get(c2_101306, NM(148), SITE(156855))}; call(G.own7_4803, undefined, t245465, uint32_t(1)); }); truthy(t245466) ? t245466 : get(get(c2_101306, NM(1208), SITE(156856)), NM(65), SITE(156857)); });
}
// function 148593
Value w17242(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_101317 = c.fn->held_()[0]; const Value cars6_101316 = c.fn->held_()[1];  Value e_101320 = c[0]; 
Value d_101321 = get(e_101320, NM(591), SITE(156917));
if ((({ Value t245509 = get(d_101321, NM(148), SITE(156918)); !equal(t245509, get(self, NM(148), SITE(156919))); }) || ({ Value t245510 = get(d_101321, NM(220), SITE(156920)); !equal(t245510, get(self, NM(220), SITE(156921))); }))) {
return undefined;
}
if (truthy(get(d_101321, NM(1007), SITE(156922)))) {
{
(void)({ const Value t245511 = store5_101317; ({ const Value t245512[] = {add(TX(13997), get(d_101321, NM(148), SITE(156923))), made(SHAPE(2332), {get(d_101321, NM(220), SITE(156924)), get(d_101321, NM(2005), SITE(156925))})}; invoke(t245511, NM(206), SITE(156926), t245512, uint32_t(2)); }); });
(void)({ const Value t245513 = null; set(self, NM(945), t245513, SITE(156927)); t245513; });
(void)({ const Value t245514 = get(self, NM(3637), SITE(156928)); invoke(t245514, NM(3663), SITE(156929), nullptr, uint32_t(0)); });
(void)({ const Value t245515 = self; invoke(t245515, NM(3662), SITE(156930), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_101321, NM(2005), SITE(156931)), NM(0), SITE(156932)), SITE(156933)), Value(1.0), 1)) {
{
(void)({ const Value t245516 = get(d_101321, NM(2005), SITE(156934)); set(self, NM(945), t245516, SITE(156935)); t245516; });
(void)({ const Value t245517 = get(self, NM(518), SITE(156936)); ({ const Value t245518[] = {({ const Value t245519 = self; invoke(t245519, NM(1075), SITE(156937), nullptr, uint32_t(0)); }), get(element(cars6_101316, get(d_101321, NM(148), SITE(156938))), NM(2005), SITE(156939)), get(d_101321, NM(2005), SITE(156940))}; invoke(t245517, NM(206), SITE(156941), t245518, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 149860
Value w17373(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_101705 = c.fn->held_()[0];  Value o_101709 = c[0]; 
return Value((!equal(o_101709, v_101705) && ({ Value t247120 = get(o_101709, NM(80), SITE(158492)); less(t247120, get(self, NM(160), SITE(158493)), 1); })));
}
// function 149913
Value w17383(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_101733 = c.fn->held_()[0];  Value x_101736 = c[0]; 
if (!truthy(x_101736)) {
(void)({ const Value t247192 = get(self, NM(3037), SITE(158563)); ({ const Value t247193[] = {id_101733}; invoke(t247192, NM(533), SITE(158564), t247193, uint32_t(1)); }); });
}
return x_101736;
}
// function 150305
Value w17528(const Call& c) { Globals& G = *now_; (void)c;     Value e_101953 = c[0]; 
return Value((({ double t248397 = ({ Value t248394 = ({ const Value t248391[] = {e_101953, TX(14191), TX(225), TX(14192), TX(2114), TX(14193)}; call(G.at13_4849, undefined, t248391, uint32_t(6)); }); (num(t248394) * num(({ Value t248393 = ({ Value t248392 = get(e_101953, NM(3775), SITE(159353)); add(t248392, get(e_101953, NM(357), SITE(159354))); }); add(t248393, Value((0.2 * num(get(e_101953, NM(298), SITE(159355)))))); }))); }); (t248397 * num(({ const Value t248395 = e_101953; ({ const Value t248396[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t248395, NM(427), SITE(159356), t248396, uint32_t(3)); }); }))); }) * 1.1));
}
// function 150345
Value w17565(const Call& c) { Globals& G = *now_; (void)c;     Value e_101990 = c[0]; 
return Value((({ Value t248733 = ({ const Value t248729[] = {e_101990, TX(206), TX(149), TX(150), TX(6724)}; call(G.at13_4849, undefined, t248729, uint32_t(5)); }); (num(t248733) * num(({ Value t248732 = ({ Value t248730 = get(e_101990, NM(298), SITE(159486)); add(t248730, get(e_101990, NM(3775), SITE(159487))); }); add(t248732, Value(({ double t248731 = (0.3 * num(get(e_101990, NM(357), SITE(159488)))); (t248731 * ((less(get(e_101990, NM(140), SITE(159489)), Value(5.0), 1) && less(get(e_101990, NM(140), SITE(159490)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 150502
Value w17662(const Call& c) { (void)c;     Value e_102095 = c[0]; 
return Value((({ Value t249232 = ({ Value t249229 = ({ Value t249226 = ({ const Value t249222 = e_102095; ({ const Value t249223[] = {TX(14168), TX(1862)}; invoke(t249222, NM(54), SITE(159728), t249223, uint32_t(2)); }); }); add(t249226, Value((0.5 * num(({ const Value t249224 = e_102095; ({ const Value t249225[] = {TX(240), TX(1929), TX(14169)}; invoke(t249224, NM(54), SITE(159729), t249225, uint32_t(3)); }); }))))); }); add(t249229, Value((equal(get(e_102095, NM(79), SITE(159731)), TX(36)) ? (0.12 * num(({ const Value t249227 = e_102095; ({ const Value t249228[] = {TX(1951)}; invoke(t249227, NM(54), SITE(159730), t249228, uint32_t(1)); }); }))) : 0.0))); }); (num(t249232) * num(({ const Value t249230 = e_102095; ({ const Value t249231[] = {Value((-1.0)), Value(4.0)}; invoke(t249230, NM(410), SITE(159732), t249231, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150528
Value w17687(const Call& c) { (void)c;     Value e_102120 = c[0]; 
return Value(({ double t249424 = ({ double t249421 = ({ double t249418 = (truthy(({ const Value t249416 = get(e_102120, NM(1368), SITE(159836)); truthy(t249416) ? t249416 : Value(less(get(e_102120, NM(141), SITE(159837)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t249418 * num(({ Value t249417 = get(e_102120, NM(357), SITE(159838)); add(t249417, Value((0.8 * num(get(e_102120, NM(3775), SITE(159839)))))); }))); }); (t249421 * num(({ const Value t249419 = e_102120; ({ const Value t249420[] = {Value(180.0), Value(265.0)}; invoke(t249419, NM(427), SITE(159840), t249420, uint32_t(2)); }); }))); }); (t249424 * num(({ const Value t249422 = e_102120; ({ const Value t249423[] = {TX(14169), TX(240), TX(1929)}; invoke(t249422, NM(54), SITE(159841), t249423, uint32_t(3)); }); }))); }));
}
// sense 150662
Value w17786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102222 = c[0]; 
const Value t250103 = o_102222; needObject(t250103); Value land2_102223 = get(t250103, NM(79), SITE(160246)); Value t250104 = get(t250103, NM(527), SITE(160247)); if (t250104.undef()) t250104 = Value(object()); Value a2_102224 = t250104; Value t250105 = get(t250103, NM(140), SITE(160248)); if (t250105.undef()) t250105 = Value(12.0); Value hour_102225 = t250105; Value t250106 = get(t250103, NM(298), SITE(160249)); if (t250106.undef()) t250106 = Value(160.0); Value day17_102226 = t250106; Value t250107 = get(t250103, NM(427), SITE(160250)); if (t250107.undef()) t250107 = Value(2026.0); Value year_102227 = t250107; Value region2_102228 = (truthy(({ const Value t250112 = get(a2_102224, NM(409), SITE(160252)); !truthy(t250112) ? t250112 : Value(({ Value t250111 = ({ Value t250109; t250109 = ({ const Value t250110 = element(G.TAG_4871, land2_102223); if (t250110.none()) goto L250108; element(t250110, get(a2_102224, NM(409), SITE(160253))); }); L250108: t250109; }); !equal(t250111, ({ 0.0; undefined; })); })); })) ? get(a2_102224, NM(409), SITE(160251)) : element(G.HOME6_4872, land2_102223)); Value h4_102229 = ({ const Value t250113 = get(a2_102224, NM(42), SITE(160254)); !t250113.none() ? t250113 : Value(300.0); }); Value tags_102230 = ({ const Value t250114[] = {({ const Value t250119 = ({ const Value t250118 = ({ Value t250116; t250116 = ({ const Value t250117 = element(G.TAG_4871, land2_102223); if (t250117.none()) goto L250115; element(t250117, region2_102228); }); L250115: t250116; }); truthy(t250118) ? t250118 : TX(2); }); ({ const Value t250120[] = {TX(249)}; invoke(t250119, NM(20), SITE(160255), t250120, uint32_t(1)); }); })}; construct(global(NM(488), SITE(160256)), t250114, uint32_t(1)); });
if ((equal(land2_102223, TX(43)) || (equal(region2_102228, TX(225)) && equal(land2_102223, TX(36))))) {
{
if (less(h4_102229, Value(1950.0), 1)) {
(void)({ const Value t250121 = tags_102230; ({ const Value t250122[] = {TX(1951)}; invoke(t250121, NM(533), SITE(160257), t250122, uint32_t(1)); }); });
}
if (less(h4_102229, Value(1300.0), 0)) {
(void)({ const Value t250123 = tags_102230; ({ const Value t250124[] = {TX(14168)}; invoke(t250123, NM(533), SITE(160258), t250124, uint32_t(1)); }); });
}
if (less(h4_102229, Value(2300.0), 1)) {
(void)({ const Value t250125 = tags_102230; ({ const Value t250126[] = {TX(1899)}; invoke(t250125, NM(533), SITE(160259), t250126, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t250129 = get(a2_102224, NM(138), SITE(160260)); !truthy(t250129) ? t250129 : Value(!truthy(({ const Value t250127 = tags_102230; ({ const Value t250128[] = {TX(79)}; invoke(t250127, NM(58), SITE(160261), t250128, uint32_t(1)); }); }))); }))) {
(void)({ const Value t250130 = tags_102230; ({ const Value t250131[] = {TX(79)}; invoke(t250130, NM(246), SITE(160262), t250131, uint32_t(1)); }); });
}
double doy_102231 = (Jmod((Jmod((num(add(day17_102226, Value(std::floor((num(hour_102225) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_102232 = Jmod((Jmod(num(hour_102225), 24.0) + 24.0), 24.0); Value sun_102233 = ({ const Value t250138 = get(o_102222, NM(297), SITE(160263)); !t250138.none() ? t250138 : Value((truthy(({ Value t250136; t250136 = ({ const Value t250137 = get(o_102222, NM(157), SITE(160269)); if (t250137.none()) goto L250135; get(t250137, NM(352), SITE(160270)); }); L250135: t250136; })) ? ({ Value t250134 = get(get(({ const Value t250132 = get(o_102222, NM(157), SITE(160264)); ({ const Value t250133[] = {hour_102225}; invoke(t250132, NM(352), SITE(160265), t250133, uint32_t(1)); }); }), NM(297), SITE(160266)), NM(355), SITE(160267)); (num(t250134) * G.DEG2_4870); }) : (less(get(o_102222, NM(230), SITE(160268)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_102234 = (truthy(get(o_102222, NM(316), SITE(160271))) ? (hr_102232 < 12.5) : (hr_102232 < 12.8)); Value rain2_102235 = ({ const Value t250139[] = {((({ Value t250143 = get(a2_102224, NM(528), SITE(160275)); !equal(t250143, ({ 0.0; undefined; })); }) && !truthy(get(a2_102224, NM(487), SITE(160276)))) ? ({ const Value t250140 = get(a2_102224, NM(141), SITE(160272)); !t250140.none() ? t250140 : Value(0.0); }) : ({ const Value t250142 = ({ const Value t250141 = get(a2_102224, NM(141), SITE(160273)); !t250141.none() ? t250141 : get(o_102222, NM(141), SITE(160274)); }); !t250142.none() ? t250142 : Value(0.0); }))}; call(G.lim4_4868, undefined, t250139, uint32_t(1)); });
if (less(rain2_102235, Value(0.08), 1)) {
{
(void)({ const Value t250144 = get(self, NM(160), SITE(160277)); set(self, NM(3271), t250144, SITE(160278)); t250144; });
(void)({ const bool t250145 = true; set(self, NM(3780), Value(t250145), SITE(160279)); t250145; });
}
}
Value S37_102236 = self; Value dayly_102237 = ({ const Value t250146[] = {sun_102233, Value((-3.0)), Value(6.0)}; call(G.up4_4869, undefined, t250146, uint32_t(3)); }); Value E2_102238 = made(SHAPE(2362), {land2_102223, region2_102228, tags_102230, Value(doy_102231), Value(hr_102232), sun_102233, Value((am_102234 ? 1.0 : 0.0)), Value((less(sun_102233, Value(38.0), 1) || (((hr_102232 > 11.0) && (hr_102232 < 15.5)) && less(sun_102233, Value(12.0), 1)))), h4_102229, ({ const Value t250148 = ({ const Value t250147 = get(a2_102224, NM(142), SITE(160280)); !t250147.none() ? t250147 : get(o_102222, NM(142), SITE(160281)); }); !t250148.none() ? t250148 : Value(15.0); }), (less(get(a2_102224, NM(1039), SITE(160282)), Value(0.5), 1) ? Value(0.0) : rain2_102235), (less(get(a2_102224, NM(1039), SITE(160283)), Value(0.5), 1) ? rain2_102235 : Value(0.0)), ({ const Value t250153 = ({ const Value t250151 = ({ const Value t250149 = get(self, NM(3780), SITE(160284)); !truthy(t250149) ? t250149 : Value(less(rain2_102235, Value(0.06), 0)); }); !truthy(t250151) ? t250151 : Value((({ Value t250150 = get(self, NM(160), SITE(160285)); (num(t250150) - num(get(self, NM(3271), SITE(160286)))); }) < 600.0)); }); !truthy(t250153) ? t250153 : Value((({ Value t250152 = get(self, NM(160), SITE(160287)); (num(t250152) - num(get(self, NM(3271), SITE(160288)))); }) > 4.0)); }), ({ const Value t250154[] = {({ const Value t250155 = get(a2_102224, NM(998), SITE(160289)); !t250155.none() ? t250155 : Value(0.0); })}; call(G.lim4_4868, undefined, t250154, uint32_t(1)); }), ({ const Value t250156 = get(a2_102224, NM(350), SITE(160290)); !t250156.none() ? t250156 : Value(3.0); }), ({ const Value t250157[] = {({ const Value t250158 = get(a2_102224, NM(1220), SITE(160291)); !t250158.none() ? t250158 : Value(0.0); })}; call(G.lim4_4868, undefined, t250157, uint32_t(1)); }), ({ const Value t250159[] = {({ const Value t250160 = get(a2_102224, NM(216), SITE(160292)); !t250160.none() ? t250160 : Value(0.0); })}; call(G.lim4_4868, undefined, t250159, uint32_t(1)); }), ({ const Value t250161 = get(a2_102224, NM(1187), SITE(160293)); !t250161.none() ? t250161 : Value(0.0); }), Value((!!truthy(get(a2_102224, NM(487), SITE(160294))) && !(equal(land2_102223, TX(535)) && !equal(({ Value t250163; t250163 = ({ const Value t250165 = ({ const Value t250164 = get(o_102222, NM(157), SITE(160295)); if (t250164.none()) goto L250162; get(t250164, NM(79), SITE(160296)); }); if (t250165.none()) goto L250162; const Value t250166 = get(t250165, NM(1946), SITE(160297)); if (t250166.none()) goto L250162; ({ const Value t250167[] = {get(o_102222, NM(157), SITE(160298)), get(self, NM(1821), SITE(160299))}; call(t250166, t250165, t250167, uint32_t(2)); }); }); L250162: t250163; }), TX(994))))), (equal(land2_102223, TX(535)) ? ({ const Value t250174 = ({ Value t250169; t250169 = ({ const Value t250171 = ({ const Value t250170 = get(o_102222, NM(157), SITE(160300)); if (t250170.none()) goto L250168; get(t250170, NM(79), SITE(160301)); }); if (t250171.none()) goto L250168; const Value t250172 = get(t250171, NM(1946), SITE(160302)); if (t250172.none()) goto L250168; ({ const Value t250173[] = {get(o_102222, NM(157), SITE(160303)), get(self, NM(1821), SITE(160304))}; call(t250172, t250171, t250173, uint32_t(2)); }); }); L250168: t250169; }); truthy(t250174) ? t250174 : TX(2); }) : TX(2)), dayly_102237, ({ const Value t250175[] = {Value((-num(sun_102233))), Value(5.0), Value(11.0)}; call(G.up4_4869, undefined, t250175, uint32_t(3)); }), Value((am_102234 ? 0.0 : ({ Value t250178 = ({ const Value t250176[] = {sun_102233, Value((-10.0)), Value((-3.0))}; call(G.up4_4869, undefined, t250176, uint32_t(3)); }); (num(t250178) * (1.0 - num(({ const Value t250177[] = {sun_102233, Value(5.0), Value(12.0)}; call(G.up4_4869, undefined, t250177, uint32_t(3)); })))); }))), Value((am_102234 ? ({ Value t250181 = ({ const Value t250179[] = {sun_102233, Value((-11.0)), Value((-4.0))}; call(G.up4_4869, undefined, t250179, uint32_t(3)); }); (num(t250181) * (1.0 - num(({ const Value t250180[] = {sun_102233, Value(8.0), Value(18.0)}; call(G.up4_4869, undefined, t250180, uint32_t(3)); })))); }) : 0.0)), ({ const Value t250185 = ({ const Value t250182[] = {({ const Value t250183 = global(NM(545), SITE(160305)); ({ const Value t250184[] = {year_102227, Value(0.0), Value(doy_102231)}; invoke(t250183, NM(546), SITE(160306), t250184, uint32_t(3)); }); })}; construct(global(NM(545), SITE(160307)), t250182, uint32_t(1)); }); invoke(t250185, NM(3785), SITE(160308), nullptr, uint32_t(0)); }), Value(function(w17787, "sees", 2, {S37_102236}, 2)), Value(equal(({ const Value t250189 = ({ const Value t250186[] = {({ const Value t250187 = global(NM(545), SITE(160309)); ({ const Value t250188[] = {year_102227, Value(0.0), Value(doy_102231)}; invoke(t250187, NM(546), SITE(160310), t250188, uint32_t(3)); }); })}; construct(global(NM(545), SITE(160311)), t250186, uint32_t(1)); }); invoke(t250189, NM(3785), SITE(160312), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t250190 = S37_102236; ({ const Value t250191[] = {TX(231), Value(900.0)}; invoke(t250190, NM(3786), SITE(160313), t250191, uint32_t(2)); }); }), Value(function(w17788, "at", 0, {tags_102230}, 2)), Value(function(w17790, "sun_", 2, {sun_102233}, 2)), Value(function(w17791, "year", 2, {Value(doy_102231)}, 2)), Value(function(w17792, "near", 1, {S37_102236}, 2)), Value(function(w17793, "wave", 1, {S37_102236}, 2))});
(void)({ const double t250199 = (truthy(({ const Value t250197 = E2_102238; ({ const Value t250198[] = {TX(2500), TX(1845)}; invoke(t250197, NM(54), SITE(160316), t250198, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t250196 = ({ const Value t250192 = E2_102238; ({ const Value t250193[] = {TX(240), TX(1848)}; invoke(t250192, NM(54), SITE(160314), t250193, uint32_t(2)); }); }); !truthy(t250196) ? t250196 : Value(!truthy(({ const Value t250194 = E2_102238; ({ const Value t250195[] = {TX(79)}; invoke(t250194, NM(54), SITE(160315), t250195, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_102238, NM(724), Value(t250199), SITE(160317)); t250199; });
(void)({ const bool t250200 = less(get(E2_102238, NM(998), SITE(160318)), Value(0.5), 1); set(E2_102238, NM(3787), Value(t250200), SITE(160319)); t250200; });
(void)({ const Value t250223 = (truthy(({ const Value t250221 = tags_102230; ({ const Value t250222[] = {TX(3058)}; invoke(t250221, NM(58), SITE(160328), t250222, uint32_t(1)); }); })) ? TX(3058) : (truthy(({ const Value t250219 = tags_102230; ({ const Value t250220[] = {TX(666)}; invoke(t250219, NM(58), SITE(160327), t250220, uint32_t(1)); }); })) ? TX(666) : (truthy(({ const Value t250217 = tags_102230; ({ const Value t250218[] = {TX(79)}; invoke(t250217, NM(58), SITE(160326), t250218, uint32_t(1)); }); })) ? TX(79) : (truthy(({ const bool t250216 = (equal(land2_102223, TX(43)) || (equal(region2_102228, TX(225)) && equal(land2_102223, TX(36)))); t250216 ? Value(t250216) : ({ const Value t250214 = tags_102230; ({ const Value t250215[] = {TX(14163)}; invoke(t250214, NM(58), SITE(160325), t250215, uint32_t(1)); }); }); })) ? TX(14172) : (truthy(({ const Value t250212 = tags_102230; ({ const Value t250213[] = {TX(1862)}; invoke(t250212, NM(58), SITE(160324), t250213, uint32_t(1)); }); })) ? TX(1862) : (truthy(({ const Value t250211 = ({ const Value t250208 = ({ const Value t250205 = ({ const Value t250201 = tags_102230; ({ const Value t250202[] = {TX(1951)}; invoke(t250201, NM(58), SITE(160320), t250202, uint32_t(1)); }); }); !truthy(t250205) ? t250205 : Value(!truthy(({ const Value t250203 = tags_102230; ({ const Value t250204[] = {TX(257)}; invoke(t250203, NM(58), SITE(160321), t250204, uint32_t(1)); }); }))); }); truthy(t250208) ? t250208 : ({ const Value t250206 = tags_102230; ({ const Value t250207[] = {TX(8402)}; invoke(t250206, NM(58), SITE(160322), t250207, uint32_t(1)); }); }); }); truthy(t250211) ? t250211 : ({ const Value t250209 = tags_102230; ({ const Value t250210[] = {TX(2139)}; invoke(t250209, NM(58), SITE(160323), t250210, uint32_t(1)); }); }); })) ? TX(1951) : TX(257))))))); set(E2_102238, NM(3788), t250223, SITE(160329)); t250223; });
return E2_102238;
}
// stop 152517
Value w17993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_103061 = get(self, NM(581), SITE(163143));
(void)({ const Value t253136 = null; set(self, NM(581), t253136, SITE(163144)); t253136; });
if (!truthy(n3_103061)) {
return undefined;
}
(void)({ const bool t253137 = true; set(n3_103061, NM(2212), Value(t253137), SITE(163145)); t253137; });
{ try {
(void)({ Value t253140; t253140 = ({ const Value t253141 = get(n3_103061, NM(996), SITE(163146)); if (t253141.none()) goto L253139; invoke(t253141, NM(1088), SITE(163147), nullptr, uint32_t(0)); }); L253139: t253140; });
(void)({ Value t253143; t253143 = ({ const Value t253144 = get(n3_103061, NM(996), SITE(163148)); if (t253144.none()) goto L253142; invoke(t253144, NM(3673), SITE(163149), nullptr, uint32_t(0)); }); L253142: t253143; });
}
 catch (Thrown& t253138) { (void)t253138; 
} }
return undefined;
}
// function 152823
Value w18048(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t253647 = listOf(c[0]); Value q2_103236 = element(t253647, 0.0); Value n3_103237 = element(t253647, 1.0); 
return listed({q2_103236, (truthy(element(q2_103236, 4.0)) ? ({ const Value t253648 = self; invoke(t253648, NM(1308), SITE(163551), nullptr, uint32_t(0)); }) : add(n3_103237, Value((num(({ const Value t253649 = self; invoke(t253649, NM(1308), SITE(163552), nullptr, uint32_t(0)); })) * 0.15))))});
}
// setCar 153114
Value w18118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_103408 = c[0]; Value car3_103409 = c[1]; 
if (!equal(i_103408, get(self, NM(148), SITE(163900)))) {
{
(void)({ const Value t254120 = Value(array()); set(self, NM(2271), t254120, SITE(163901)); t254120; });
(void)({ const Value t254121 = Value(array()); set(self, NM(1314), t254121, SITE(163902)); t254121; });
(void)({ const double t254122 = 0.0; set(self, NM(245), Value(t254122), SITE(163903)); t254122; });
(void)({ const Value t254123 = get(self, NM(918), SITE(163904)); invoke(t254123, NM(205), SITE(163905), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254124 = i_103408; set(self, NM(148), t254124, SITE(163906)); t254124; });
(void)({ const Value t254125 = car3_103409; set(self, NM(1075), t254125, SITE(163907)); t254125; });
(void)({ const Value t254133 = ({ const Value t254132 = ({ Value t254127; t254127 = ({ const Value t254128 = car3_103409; if (t254128.none()) goto L254126; get(t254128, NM(2384), SITE(163908)); }); L254126: t254127; }); truthy(t254132) ? t254132 : ({ Value t254130; t254130 = ({ const Value t254131 = car3_103409; if (t254131.none()) goto L254129; get(t254131, NM(2005), SITE(163909)); }); L254129: t254130; }); }); set(self, NM(2178), t254133, SITE(163910)); t254133; });
(void)({ const Value t254134 = get(self, NM(2069), SITE(163911)); ({ const Value t254135[] = {i_103408, ({ Obj* t254136 = object(2); copyInto(t254136, car3_103409); t254136->put(NM(1474), null); Value{t254136}; })}; invoke(t254134, NM(2387), SITE(163912), t254135, uint32_t(2)); }); });
if (truthy(get(self, NM(78), SITE(163913)))) {
(void)({ const bool t254137 = true; set(get(self, NM(78), SITE(163914)), NM(2432), Value(t254137), SITE(163915)); t254137; });
}
Value d_103410 = get(self, NM(2178), SITE(163916));
if (truthy(d_103410)) {
{
(void)({ const Value t254140 = ({ const Value t254138 = get(d_103410, NM(1), SITE(163917)); ({ const Value t254139[] = {Value(function(w18119, "", 2, {d_103410}, 2))}; invoke(t254138, NM(16), SITE(163918), t254139, uint32_t(1)); }); }); set(self, NM(1921), t254140, SITE(163919)); t254140; });
(void)({ const Value t254145 = listed({Value((num(({ const Value t254141 = global(NM(14), SITE(163920)); ({ Arr* t254142 = array(1); spread(t254142, get(self, NM(1921), SITE(163921))); const Value t254142r = invoke(t254141, NM(256), SITE(163922), t254142->a, uint32_t(t254142->n)); keep(t254142); t254142r; }); })) * 1.12)), Value((num(({ const Value t254143 = global(NM(14), SITE(163923)); ({ Arr* t254144 = array(1); spread(t254144, get(d_103410, NM(1), SITE(163924))); const Value t254144r = invoke(t254143, NM(256), SITE(163925), t254144->a, uint32_t(t254144->n)); keep(t254144); t254144r; }); })) * 1.12))}); set(self, NM(13), t254145, SITE(163926)); t254145; });
}
}
return undefined;
}
// function 153952
Value w18173(const Call& c) { (void)c;   const Value x_103739 = c.fn->held_()[0]; const double a2_103752 = num(c.fn->held_()[1]); const Value k_103741 = c.fn->held_()[2]; const double y_103753 = num(c.fn->held_()[3]); const double b_103754 = num(c.fn->held_()[4]); const double shake_103748 = num(c.fn->held_()[5]);   
(void)({ const Value t255239 = x_103739; invoke(t255239, NM(186), SITE(164874), nullptr, uint32_t(0)); });
(void)({ const Value t255240 = x_103739; ({ const Value t255241[] = {Value((a2_103752 - (0.17 * num(k_103741)))), Value(y_103753)}; invoke(t255240, NM(193), SITE(164875), t255241, uint32_t(2)); }); });
(void)({ const Value t255242 = x_103739; ({ const Value t255243[] = {Value((b_103754 + (0.1 * num(k_103741)))), Value(((y_103753 + (0.1 * num(k_103741))) + shake_103748)), Value(b_103754), Value((y_103753 - (0.1 * num(k_103741)))), Value(b_103754), Value((y_103753 - (0.75 * num(k_103741))))}; invoke(t255242, NM(249), SITE(164876), t255243, uint32_t(6)); }); });
(void)({ const Value t255244 = x_103739; ({ const Value t255245[] = {Value((b_103754 + (shake_103748 * 0.4))), Value((-9.0))}; invoke(t255244, NM(192), SITE(164877), t255245, uint32_t(2)); }); });
return undefined;
}
// function 154868
Value w18274(const Call& c) { (void)c;   const double k_104353 = num(c.fn->held_()[0]);  Value v_104364 = c[0]; 
return Value((num(v_104364) * (0.62 + (0.38 * k_104353))));
}
// step 155616
Value w18343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257775 = c[0]; needObject(t257775); Value v_104734 = get(t257775, NM(194), SITE(167111)); Value dt_104735 = get(t257775, NM(2483), SITE(167112)); Value lead_104736 = get(t257775, NM(1072), SITE(167113)); Value t257776 = get(t257775, NM(1945), SITE(167114)); if (t257776.undef()) t257776 = Value(0.0); Value gas_104737 = t257776; Value t257777 = get(t257775, NM(215), SITE(167115)); if (t257777.undef()) t257777 = Value(0.0); Value foot8_104738 = t257777; Value t257778 = get(t257775, NM(2452), SITE(167116)); if (t257778.undef()) t257778 = Value(0.0); Value cruise_104739 = t257778; Value pedal2_104740 = get(t257775, NM(726), SITE(167117)); Value t257779 = get(t257775, NM(2469), SITE(167118)); if (t257779.undef()) t257779 = Value(Jmax(num(foot8_104738), num(get(self, NM(135), SITE(167119))))); Value brakes2_104741 = t257779; Value t257780 = get(t257775, NM(1680), SITE(167120)); if (t257780.undef()) t257780 = Value(0.05); Value late3_104742 = t257780; 
if (!less(dt_104735, Value(0.0), 1)) {
return (truthy(get(self, NM(81), SITE(167122))) ? get(self, NM(585), SITE(167121)) : null);
}
(void)({ const Value t257781 = self; ({ const Value t257782[] = {v_104734, dt_104735, ({ const Value t257783 = pedal2_104740; !t257783.none() ? t257783 : get(self, NM(271), SITE(167123)); }), brakes2_104741}; invoke(t257781, NM(2053), SITE(167124), t257782, uint32_t(4)); }); });
Value again4_104743 = get(self, NM(1419), SITE(167125)); Value stop2_104744 = Value(function(w18344, "stop2", 0, {again4_104743, foot8_104738, self}, 2));
Value waits_104745 = ({ const Value t257785 = ({ const Value t257784 = get(self, NM(81), SITE(167126)); !truthy(t257784) ? t257784 : Value(less(get(self, NM(1419), SITE(167127)), Value(0.0), 1)); }); !truthy(t257785) ? t257785 : lead_104736; });
if (((((less(foot8_104738, Value(0.05), 1) || less(gas_104737, Value(0.5), 3)) || (less(v_104734, Value(0.5), 0) && !truthy(waits_104745))) || (less(v_104734, Value((truthy(get(self, NM(81), SITE(167128))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t257787; t257787 = ({ const Value t257788 = lead_104736; if (t257788.none()) goto L257786; get(t257788, NM(372), SITE(167129)); }); L257786: t257787; })))) || !truthy(lead_104736))) {
return (truthy(get(self, NM(81), SITE(167132))) ? (less(foot8_104738, Value(0.05), 1) ? ({ ({ const double t257789 = 0.0; set(self, NM(1419), Value(t257789), SITE(167130)); t257789; }); ({ const Value t257790 = self; invoke(t257790, NM(205), SITE(167131), nullptr, uint32_t(0)); }); (null); }) : call(stop2_104744, undefined, nullptr, uint32_t(0))) : null);
}
double rel_104746 = (num(v_104734) - num(get(lead_104736, NM(194), SITE(167133)))); double air_104747 = Jmax(4.0, (2.5 + (num(v_104734) * 1.5))); Value d_104748 = get(lead_104736, NM(253), SITE(167134)); double from3_104749 = ((air_104747 + (Jmax(0.0, rel_104746) * 3.2)) + ((rel_104746 * rel_104746) / 5.0));
if (!truthy(get(self, NM(81), SITE(167135)))) {
{
if (((!(less(gas_104737, Value(0.05), 1) || less(cruise_104739, Value(0.0), 1)) || ((rel_104746 < 0.3) && less(d_104748, Value(((num(v_104734) * 0.8) + 2.0)), 1))) || less(d_104748, Value(from3_104749), 1))) {
return null;
}
(void)({ const bool t257791 = true; set(self, NM(81), Value(t257791), SITE(167136)); t257791; });
(void)({ const Value t257792 = cruise_104739; set(self, NM(1419), t257792, SITE(167137)); t257792; });
(void)({ const double t257793 = Jmax(num(v_104734), (num(cruise_104739) / 3.6)); set(self, NM(1439), Value(t257793), SITE(167138)); t257793; });
(void)({ const Value t257795 = (less(gas_104737, Value(0.05), 1) ? gas_104737 : Value(Jmin(0.3, num(({ const Value t257794 = pedal2_104740; !t257794.none() ? t257794 : Value(0.15); }))))); set(self, NM(271), t257795, SITE(167139)); t257795; });
(void)({ const Value t257799 = ({ Value t257798 = get(self, NM(271), SITE(167140)); add(t257798, ({ const Value t257796[] = {Value(({ double t257797 = (num(get(self, NM(3903), SITE(167141))) * 0.8); (t257797 / num(get(self, NM(2946), SITE(167142)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp25_4970, undefined, t257796, uint32_t(3)); })); }); set(self, NM(148), t257799, SITE(167143)); t257799; });
(void)({ const double t257800 = 0.0; set(self, NM(135), Value(t257800), SITE(167144)); t257800; });
if (less(cruise_104739, Value(0.0), 1)) {
{
(void)({ const Value t257801 = listed({TX(4979)}); set(self, NM(2057), t257801, SITE(167145)); t257801; });
}
}
}
} else {
if ((less(d_104748, Value(Jmax(((air_104747 * 1.7) + 6.0), (from3_104749 + 12.0))), 1) || (!truthy(get(self, NM(1419), SITE(167146))) && less(gas_104737, Value(0.05), 0)))) {
return call(stop2_104744, undefined, nullptr, uint32_t(0));
}
}
double need3_104750 = ((rel_104746 > 0.0) ? ((rel_104746 * rel_104746) / (2.0 * Jmax(0.5, (num(d_104748) - 2.5)))) : 0.0); double soon2_104751 = (rel_104746 + (num(get(self, NM(134), SITE(167147))) * num(late3_104742))); double P16_104752 = Jmin(0.3, (1.3 / num(get(self, NM(2946), SITE(167148))))); Value hold4_104753 = ({ const Value t257802[] = {Value(({ double t257803 = ((-num(get(self, NM(3903), SITE(167149)))) * 0.8); (t257803 / num(get(self, NM(2946), SITE(167150)))); })), Value(0.0), Value(0.35)}; call(G.clamp25_4970, undefined, t257802, uint32_t(3)); }); Value a2_104754 = ({ const Value t257804[] = {Value((((num(d_104748) - air_104747) * 0.16) - (soon2_104751 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp25_4970, undefined, t257804, uint32_t(3)); }); Value want_104755 = ((need3_104750 > 1.4) ? Value((-Jmin(7.0, (need3_104750 * 1.15)))) : a2_104754); double slow5_104756 = (num(get(self, NM(3903), SITE(167151))) - num(want_104755));
if ((less(want_104755, Value((-0.5)), 0) || (((slow5_104756 > 0.1) && less(get(self, NM(271), SITE(167152)), Value(0.005), 0)) && less(want_104755, Value(0.0), 0)))) {
{
(void)({ const Value t257805 = self; const Value t257807 = get(t257805, NM(135), SITE(167153)); const Value t257808 = add(t257807, ({ const Value t257809[] = {Value(({ Value t257811 = ({ const Value t257810[] = {Value(Jmax((((-num(want_104755)) - 0.4) * 0.1), (slow5_104756 * 0.1)))}; call(G.clamp25_4970, undefined, t257810, uint32_t(1)); }); (num(t257811) - num(get(self, NM(135), SITE(167154)))); })), Value(((-num(dt_104735)) * 1.6)), Value((num(dt_104735) * ((need3_104750 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp25_4970, undefined, t257809, uint32_t(3)); })); set(t257805, NM(135), t257808, SITE(167155)); t257808; });
(void)({ const double t257813 = Jmax(0.0, ({ Value t257812 = get(self, NM(271), SITE(167156)); (num(t257812) - (num(dt_104735) * 2.5)); })); set(self, NM(271), Value(t257813), SITE(167157)); t257813; });
(void)({ const double t257815 = Jmax(0.0, ({ Value t257814 = get(self, NM(148), SITE(167158)); (num(t257814) - (num(dt_104735) * 0.25)); })); set(self, NM(148), Value(t257815), SITE(167159)); t257815; });
}
} else {
{
(void)({ const double t257817 = Jmax(0.0, ({ Value t257816 = get(self, NM(135), SITE(167160)); (num(t257816) - (num(dt_104735) * 1.6)); })); set(self, NM(135), Value(t257817), SITE(167161)); t257817; });
(void)({ const Value t257820 = ({ const Value t257818[] = {({ Value t257819 = get(self, NM(148), SITE(167162)); add(t257819, Value((((num(want_104755) * num(dt_104735)) * P16_104752) * 0.3))); }), Value((-num(hold4_104753))), Value(0.5)}; call(G.clamp25_4970, undefined, t257818, uint32_t(3)); }); set(self, NM(148), t257820, SITE(167163)); t257820; });
Value g_104758 = ({ const Value t257821[] = {({ Value t257822 = add(hold4_104753, get(self, NM(148), SITE(167164))); add(t257822, Value((num(want_104755) * P16_104752))); }), Value(0.0), Value((truthy(get(self, NM(1419), SITE(167165))) ? 0.6 : Jmax(num(gas_104737), 0.05)))}; call(G.clamp25_4970, undefined, t257821, uint32_t(3)); });
(void)({ const Value t257823 = self; const Value t257825 = get(t257823, NM(271), SITE(167166)); const Value t257826 = add(t257825, ({ const Value t257827[] = {Value((num(g_104758) - num(get(self, NM(271), SITE(167167))))), Value(((-num(dt_104735)) * 1.8)), Value((num(dt_104735) * Jmax(0.15, (P16_104752 * 4.1))))}; call(G.clamp25_4970, undefined, t257827, uint32_t(3)); })); set(t257823, NM(271), t257826, SITE(167168)); t257826; });
}
}
if (truthy(({ const Value t257829 = ({ const Value t257828 = waits_104745; !truthy(t257828) ? t257828 : Value(less(get(lead_104736, NM(194), SITE(167169)), Value(1.0), 0)); }); !truthy(t257829) ? t257829 : Value(((less(v_104734, Value(4.0), 0) && less(d_104748, Value(7.0), 0)) || (less(v_104734, Value(0.3), 0) && less(d_104748, Value(14.0), 0)))); }))) {
{
Value p_104759 = (less(v_104734, Value(0.3), 0) ? Value(0.35) : ({ const Value t257830[] = {Value((0.12 + ((6.5 - num(d_104748)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp25_4970, undefined, t257830, uint32_t(3)); }));
(void)({ const double t257833 = ({ Value t257832 = get(self, NM(135), SITE(167170)); Jmax(num(t257832), Jmin(num(p_104759), num(({ Value t257831 = get(self, NM(135), SITE(167171)); add(t257831, Value((num(dt_104735) * 2.0))); })))); }); set(self, NM(135), Value(t257833), SITE(167172)); t257833; });
(void)({ const double t257835 = ({ const double t257834 = 0.0; set(self, NM(148), Value(t257834), SITE(167173)); t257834; }); set(self, NM(271), Value(t257835), SITE(167174)); t257835; });
}
}
Value act5_104757 = ({ const Value t257836 = get(self, NM(2057), SITE(167175)); truthy(t257836) ? t257836 : Value(array()); });
(void)({ const Value t257837 = null; set(self, NM(2057), t257837, SITE(167176)); t257837; });
return ({ const Value t257838 = made(SHAPE(2477), {get(self, NM(135), SITE(167177)), get(self, NM(271), SITE(167178)), Value(true), act5_104757}); set(self, NM(585), t257838, SITE(167179)); t257838; });
}
// function 155836
Value w18363(const Call& c) { (void)c;   const Value door4_104821 = c.fn->held_()[0]; const Value q2_104830 = c.fn->held_()[1];  Value a2_104832 = c[0]; Value i_104833 = c[1]; 
return add(a2_104832, Value((equal(i_104833, door4_104821) ? 0.0 : (truthy(({ const Value t258050 = ({ const Value t258047 = ({ const Value t258044 = regex(TX(14374), ""); ({ const Value t258045[] = {get(i_104833, NM(57), SITE(167371))}; invoke(t258044, NM(88), SITE(167372), t258045, uint32_t(1)); }); }); !truthy(t258047) ? t258047 : Value(({ Value t258046 = get(i_104833, NM(78), SITE(167373)); less(t258046, add(q2_104830, Value(60.0)), 0); })); }); !truthy(t258050) ? t258050 : Value(({ Value t258049 = ({ const Value t258048 = get(i_104833, NM(76), SITE(167374)); !t258048.none() ? t258048 : get(i_104833, NM(78), SITE(167375)); }); less(t258049, Value((num(q2_104830) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t258043 = ({ const Value t258041 = ({ const Value t258038 = regex(TX(14373), ""); ({ const Value t258039[] = {get(i_104833, NM(57), SITE(167367))}; invoke(t258038, NM(88), SITE(167368), t258039, uint32_t(1)); }); }); !truthy(t258041) ? t258041 : Value(({ Value t258040 = get(i_104833, NM(78), SITE(167369)); less(t258040, Value((num(q2_104830) - 80.0)), 1); })); }); !truthy(t258043) ? t258043 : Value(({ Value t258042 = get(i_104833, NM(78), SITE(167370)); less(t258042, add(q2_104830, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// function 156049
Value w18384(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_104866 = c[0]; 
return ({ const Value t258286 = ({ const Value t258283 = m3_104866; invoke(t258283, NM(3632), SITE(167726), nullptr, uint32_t(0)); }); !truthy(t258286) ? t258286 : ({ const Value t258284 = m3_104866; ({ const Value t258285[] = {Value(!!truthy(get(get(self, NM(206), SITE(167727)), NM(1762), SITE(167728))))}; invoke(t258284, NM(542), SITE(167729), t258285, uint32_t(1)); }); }); });
}
// step 156202
Value w18406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104920 = c[0]; Value dt_104921 = c[1]; 
(void)({ const Value t258485 = self; invoke(t258485, NM(742), SITE(167935), nullptr, uint32_t(0)); });
if (truthy(({ const Value t258489 = ({ const bool t258486 = !truthy(get(self, NM(1762), SITE(167936))); !t258486 ? Value(t258486) : get(self, NM(1514), SITE(167937)); }); !truthy(t258489) ? t258489 : Value(!truthy(({ const Value t258487 = get(self, NM(1514), SITE(167938)); ({ const Value t258488[] = {dt_104921}; invoke(t258487, NM(492), SITE(167939), t258488, uint32_t(1)); }); }))); }))) {
(void)({ const Value t258490 = self; invoke(t258490, NM(2445), SITE(167940), nullptr, uint32_t(0)); });
}
(void)({ const Value t258491 = self; invoke(t258491, NM(404), SITE(167941), nullptr, uint32_t(0)); });
if (truthy(({ const Value t258493 = get(self, NM(419), SITE(167942)); !truthy(t258493) ? t258493 : Value(({ Value t258492 = get(self, NM(2411), SITE(167943)); !equal(t258492, get(self, NM(50), SITE(167944))); })); }))) {
{
(void)({ const Value t258494 = get(self, NM(50), SITE(167945)); set(self, NM(2411), t258494, SITE(167946)); t258494; });
Value n3_104938 = get(self, NM(419), SITE(167947));
(void)({ const Value t258495[] = {({ const Value t258501 = ({ const Value t258500 = element(n3_104938, ({ Value t258497; t258497 = ({ const Value t258499 = get(({ Value t258498 = G.LANDS2_3484; element(t258498, get(get(self, NM(206), SITE(167948)), NM(79), SITE(167949))); }), NM(751), SITE(167950)); if (t258499.none()) goto L258496; get(t258499, NM(752), SITE(167951)); }); L258496: t258497; })); truthy(t258500) ? t258500 : element(n3_104938, get(self, NM(50), SITE(167952))); }); truthy(t258501) ? t258501 : get(n3_104938, NM(721), SITE(167953)); })}; call(G.useHorns_1071, undefined, t258495, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2447), SITE(167954)), null)) {
(void)f1839();
}
Value q2_104922 = ({ const Value t258505 = ({ const Value t258502[] = {Value(({ Value t258504 = get(t_104920, NM(160), SITE(167955)); (num(t258504) - num(({ const Value t258503 = get(self, NM(2447), SITE(167956)); !t258503.none() ? t258503 : get(t_104920, NM(160), SITE(167957)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp27_4994, undefined, t258502, uint32_t(3)); }); truthy(t258505) ? t258505 : Value(0.0); });
(void)({ const Value t258508 = (truthy(({ const Value t258506 = global(NM(601), SITE(167960)); ({ const Value t258507[] = {get(t_104920, NM(160), SITE(167961))}; invoke(t258506, NM(1261), SITE(167962), t258507, uint32_t(1)); }); })) ? get(t_104920, NM(160), SITE(167958)) : get(self, NM(2447), SITE(167959))); set(self, NM(2447), t258508, SITE(167963)); t258508; });
(void)({ const Value t258509 = self; const Value t258511 = get(t258509, NM(161), SITE(167964)); const Value t258512 = add(t258511, ({ const Value t258515 = ({ const Value t258514 = self; Value t258513 = get(t258514, NM(972), SITE(167965)); if (!truthy(t258513)) { t258513 = construct(G.Beat2_4976, nullptr, uint32_t(0)); set(t258514, NM(972), t258513, SITE(167966)); } t258513; }); ({ const Value t258516[] = {dt_104921, q2_104922}; invoke(t258515, NM(429), SITE(167967), t258516, uint32_t(2)); }); })); set(t258509, NM(161), t258512, SITE(167968)); t258512; });
Value a2_104923 = get(self, NM(1821), SITE(167969)); Value v_104924 = ({ const Value t258518 = ({ const Value t258517 = get(t_104920, NM(1445), SITE(167970)); !t258517.none() ? t258517 : Value((num(get(t_104920, NM(1909), SITE(167971))) / 3.6)); }); truthy(t258518) ? t258518 : Value(0.0); }); Value i_104925 = ({ const Value t258519 = get(self, NM(3637), SITE(167972)); invoke(t258519, NM(1075), SITE(167973), nullptr, uint32_t(0)); });
(void)({ const Value t258520 = self; ({ const Value t258521[] = {v_104924, dt_104921}; invoke(t258520, NM(3430), SITE(167974), t258521, uint32_t(2)); }); });
(void)({ const Value t258522 = self; const Value t258524 = get(t258522, NM(1821), SITE(167975)); const Value t258525 = add(t258524, Value((num(v_104924) * num(q2_104922)))); set(t258522, NM(1821), t258525, SITE(167976)); t258525; });
(void)({ const Value t258526 = self; const Value t258528 = get(t258526, NM(2645), SITE(167977)); const Value t258529 = add(t258528, Value((std::fabs(num(v_104924)) * num(q2_104922)))); set(t258526, NM(2645), t258529, SITE(167978)); t258529; });
if (!equal(get(self, NM(360), SITE(167979)), i_104925)) {
{
(void)({ const Value t258530 = i_104925; set(self, NM(360), t258530, SITE(167980)); t258530; });
(void)({ const Value t258531 = ({ 0.0; undefined; }); set(self, NM(1438), t258531, SITE(167981)); t258531; });
(void)({ const Value t258532 = get(self, NM(2069), SITE(167982)); ({ const Value t258533[] = {i_104925, ({ Obj* t258534 = object(2); copyInto(t258534, ({ const Value t258535 = get(self, NM(3637), SITE(167983)); invoke(t258535, NM(2287), SITE(167984), nullptr, uint32_t(0)); })); t258534->put(NM(1474), null); Value{t258534}; })}; invoke(t258532, NM(2387), SITE(167985), t258533, uint32_t(2)); }); });
}
}
{
Value T5_104939 = ({ const Value t258537 = get(self, NM(157), SITE(167986)); !truthy(t258537) ? t258537 : get(({ const Value t258536[] = {get(self, NM(157), SITE(167987))}; call(G.liveOf_2029, undefined, t258536, uint32_t(1)); }), NM(751), SITE(167988)); }); Value d_104940 = ({ const Value t258541 = ({ Value t258539; t258539 = ({ const Value t258540 = get(self, NM(1035), SITE(167989)); if (t258540.none()) goto L258538; get(t258540, NM(710), SITE(167990)); }); L258538: t258539; }); truthy(t258541) ? t258541 : Value(0.0); }); Value e_104941 = ({ const Value t258542[] = {Value(((num(d_104940) - 0.5) / 6.5))}; call(G.clamp27_4994, undefined, t258542, uint32_t(1)); });
(void)({ Value t258550 = get(self, NM(2069), SITE(167995)); ({ const double t258549 = (truthy(T5_104939) ? (({ double t258548 = G.OURS_265; (t258548 + ({ Value t258547 = ({ const Value t258543[] = {({ const Value t258544 = get(self, NM(157), SITE(167991)); ({ const Value t258545[] = {get(self, NM(1821), SITE(167992))}; invoke(t258544, NM(154), SITE(167993), t258545, uint32_t(1)); }); }), get(T5_104939, NM(585), SITE(167994))}; call(G.oursAt_273, undefined, t258543, uint32_t(2)); }); (num(t258547) * (1.0 - ({ double t258546 = (num(e_104941) * num(e_104941)); (t258546 * (3.0 - (2.0 * num(e_104941)))); }))); })); }) - num(d_104940)) : G.OURS_265); set(t258550, NM(146), Value(t258549), SITE(167996)); t258549; }); });
Value S37_104942 = get(self, NM(2069), SITE(167997));
(void)({ const double t258552 = ({ double t258551 = G.OURS_265; (t258551 - num(get(S37_104942, NM(146), SITE(167998)))); }); set(S37_104942, NM(123), Value(t258552), SITE(167999)); t258552; });
(void)({ const double t258553 = (num(lengthOf(element(G.ART_990, i_104925), SITE(168000))) / 2.0); set(S37_104942, NM(376), Value(t258553), SITE(168001)); t258553; });
(void)({ const Value t258558 = (truthy(({ const Value t258557 = get(self, NM(1762), SITE(168006)); !truthy(t258557) ? t258557 : ({ Value t258555; t258555 = ({ const Value t258556 = get(self, NM(1514), SITE(168007)); if (t258556.none()) goto L258554; get(t258556, NM(1428), SITE(168008)); }); L258554: t258555; }); })) ? get(get(get(get(self, NM(1514), SITE(168002)), NM(1428), SITE(168003)), NM(1124), SITE(168004)), NM(396), SITE(168005)) : Value(0.0)); set(S37_104942, NM(396), t258558, SITE(168009)); t258558; });
(void)({ const Value t258561 = ({ const Value t258559 = self; ({ const Value t258560[] = {get(S37_104942, NM(123), SITE(168010))}; invoke(t258559, NM(3915), SITE(168011), t258560, uint32_t(1)); }); }); set(S37_104942, NM(1430), t258561, SITE(168012)); t258561; });
}
(void)({ const Value t258562 = get(self, NM(2069), SITE(168013)); ({ const Value t258563[] = {t_104920, dt_104921, get(self, NM(1821), SITE(168014))}; invoke(t258562, NM(429), SITE(168015), t258563, uint32_t(3)); }); });
(void)({ const Value t258564 = self; ({ const Value t258565[] = {t_104920, dt_104921, i_104925}; invoke(t258564, NM(3916), SITE(168016), t258565, uint32_t(3)); }); });
(void)({ const Value t258566 = self; const Value t258568 = get(t258566, NM(723), SITE(168017)); const Value t258569 = add(t258568, Value(((num(({ const Value t258570 = get(t_104920, NM(2625), SITE(168018)); truthy(t258570) ? t258570 : get(t_104920, NM(1909), SITE(168019)); })) / 3.6) * num(q2_104922)))); set(t258566, NM(723), t258569, SITE(168020)); t258569; });
Value rate_104926 = ({ Value t258571 = get(self, NM(157), SITE(168021)); Value t258572 = get(get(self, NM(206), SITE(168022)), NM(517), SITE(168023)); f1852(t258571, t258572, get(self, NM(140), SITE(168024))); });
(void)({ const Value t258574 = ({ const Value t258573[] = {get(self, NM(140), SITE(168025)), rate_104926, dt_104921}; call(G.clock2_831, undefined, t258573, uint32_t(3)); }); set(self, NM(140), t258574, SITE(168026)); t258574; });
(void)({ const Value t258575 = get(self, NM(2317), SITE(168027)); ({ const Value t258576[] = {dt_104921, made(SHAPE(2494), {get(self, NM(1821), SITE(168028)), v_104924, get(self, NM(140), SITE(168029)), rate_104926, get(get(self, NM(2069), SITE(168030)), NM(123), SITE(168031))})}; invoke(t258575, NM(429), SITE(168032), t258576, uint32_t(2)); }); });
Value tank3_104927 = ({ const Value t258577 = get(self, NM(3637), SITE(168033)); invoke(t258577, NM(552), SITE(168034), nullptr, uint32_t(0)); }); double left_104928 = (num(tank3_104927) - num(get(t_104920, NM(2449), SITE(168035)))); double space2_104929 = Jmax(0.0, Jmin(left_104928, ({ Value t258580 = ({ const Value t258578 = (less(get(self, NM(2182), SITE(168037)), Value(0.0), 1) ? get(self, NM(1390), SITE(168036)) : Value(left_104928)); set(self, NM(1390), t258578, SITE(168038)); t258578; }); (num(t258580) - num(({ const Value t258579 = get(self, NM(2182), SITE(168039)); truthy(t258579) ? t258579 : Value(0.0); }))); })));
if ((left_104928 > 0.6)) {
(void)({ const bool t258581 = false; set(self, NM(3917), Value(t258581), SITE(168040)); t258581; });
} else {
if (((space2_104929 < 0.05) || !less(get(self, NM(1209), SITE(168041)), Value(0.0), 1))) {
(void)({ const bool t258582 = true; set(self, NM(3917), Value(t258582), SITE(168042)); t258582; });
}
}
Value D10_104930 = get(self, NM(1035), SITE(168043)); Value booked_104931 = get(D10_104930, NM(396), SITE(168044)); Value next3_104932 = get(D10_104930, NM(531), SITE(168045)); Value inside12_104933 = get(D10_104930, NM(463), SITE(168046)); Value pressed2_104934 = ({ const Value t258584 = ({ const Value t258583 = get(self, NM(551), SITE(168047)); truthy(t258583) ? t258583 : get(self, NM(2450), SITE(168048)); }); !truthy(t258584) ? t258584 : Value(!truthy(get(D10_104930, NM(1238), SITE(168049)))); }); Value f3_104935 = ({ const Value t258600 = ({ const Value t258585 = D10_104930; ({ const Value t258586[] = {made(SHAPE(2495), {Value((0.95 * ({ double t258591 = (1.0 - (0.32 * num(({ const Value t258587[] = {({ const Value t258588 = get(self, NM(3918), SITE(168050)); truthy(t258588) ? t258588 : Value(0.0); })}; call(G.clamp27_4994, undefined, t258587, uint32_t(1)); })))); (t258591 - (0.5 * num(({ const Value t258589[] = {({ const Value t258590 = get(self, NM(3919), SITE(168051)); truthy(t258590) ? t258590 : Value(0.0); })}; call(G.clamp27_4994, undefined, t258589, uint32_t(1)); })))); }))), get(self, NM(1821), SITE(168052)), v_104924, q2_104922, ({ const Value t258592 = get(self, NM(551), SITE(168053)); truthy(t258592) ? t258592 : get(self, NM(2450), SITE(168054)); }), ({ const Value t258593 = get(t_104920, NM(685), SITE(168055)); !t258593.none() ? t258593 : Value(1.0); }), Value((truthy(get(self, NM(3917), SITE(168056))) ? 0.0 : space2_104929)), tank3_104927, Value((truthy(({ Value t258595; t258595 = ({ const Value t258597 = get(({ const Value t258596 = get(self, NM(3637), SITE(168057)); invoke(t258596, NM(3920), SITE(168058), nullptr, uint32_t(0)); }), NM(2398), SITE(168059)); if (t258597.none()) goto L258594; get(t258597, NM(1035), SITE(168060)); }); L258594: t258595; })) ? 1.0 : 0.0)), Value(less(get(t_104920, NM(2459), SITE(168061)), Value(30.0), 0)), lengthOf(element(G.ART_990, i_104925), SITE(168062)), ({ const Value t258599 = get(({ const Value t258598[] = {get(self, NM(157), SITE(168063))}; call(G.liveOf_2029, undefined, t258598, uint32_t(1)); }), NM(1442), SITE(168064)); invoke(t258599, NM(1124), SITE(168065), nullptr, uint32_t(0)); })})}; invoke(t258585, NM(429), SITE(168066), t258586, uint32_t(1)); }); }); set(self, NM(473), t258600, SITE(168067)); t258600; });
(void)({ a2_104923; undefined; });
(void)({ const Value t258601 = tank3_104927; set(self, NM(552), t258601, SITE(168068)); t258601; });
(void)({ const double t258603 = (less(get(f3_104935, NM(555), SITE(168070)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t258602 = get(self, NM(1209), SITE(168069)); truthy(t258602) ? t258602 : Value(0.0); })) - num(dt_104921)))); set(self, NM(1209), Value(t258603), SITE(168071)); t258603; });
(void)({ const bool t258604 = false; set(self, NM(2450), Value(t258604), SITE(168072)); t258604; });
{
Value lit7_104943 = ({ const Value t258607 = ({ const Value t258606 = ({ const Value t258605 = get(self, NM(3921), SITE(168073)); !truthy(t258605) ? t258605 : Value((std::fabs(num(v_104924)) > 0.3)); }); !truthy(t258606) ? t258606 : Value(!less(get(t_104920, NM(1437), SITE(168074)), Value(0.0), 2)); }); !truthy(t258607) ? t258607 : Value((Jmod(num(get(self, NM(161), SITE(168075))), 0.76) < 0.38)); });
if (!equal(lit7_104943, Value(!!truthy(get(self, NM(3922), SITE(168076)))))) {
{
(void)({ const Value t258608 = lit7_104943; set(self, NM(3922), t258608, SITE(168077)); t258608; });
(void)({ const Value t258609 = get(self, NM(3637), SITE(168078)); ({ const Value t258610[] = {TX(66), made(SHAPE(1096), {Value(122.0), Value((truthy(lit7_104943) ? 1.0 : 0.0))})}; invoke(t258609, NM(2389), SITE(168079), t258610, uint32_t(2)); }); });
}
}
}
{
Value g_104944 = ({ const Value t258611 = get(self, NM(3637), SITE(168080)); invoke(t258611, NM(3920), SITE(168081), nullptr, uint32_t(0)); }); Value lead_104945 = ({ const Value t258612[] = {D10_104930, get(({ const Value t258613[] = {get(self, NM(157), SITE(168082))}; call(G.liveOf_2029, undefined, t258613, uint32_t(1)); }), NM(751), SITE(168083)), v_104924}; call(G.keepRight_4955, undefined, t258612, uint32_t(3)); }); Value a__104946 = ({ const Value t258616 = ({ const Value t258615 = self; Value t258614 = get(t258615, NM(3923), SITE(168084)); if (!truthy(t258614)) { t258614 = construct(G.Aid_4971, nullptr, uint32_t(0)); set(t258615, NM(3923), t258614, SITE(168085)); } t258614; }); ({ const Value t258617[] = {(!truthy(get(self, NM(585), SITE(168102))) ? made(SHAPE(2496), {v_104924, q2_104922, D10_104930, lead_104945, Value(less(({ Value t258619; t258619 = ({ const Value t258620 = get(g_104944, NM(2398), SITE(168086)); if (t258620.none()) goto L258618; get(t258620, NM(119), SITE(168087)); }); L258618: t258619; }), Value(0.0), 1)), get(g_104944, NM(1945), SITE(168088)), get(g_104944, NM(670), SITE(168089)), get(get(g_104944, NM(2398), SITE(168090)), NM(84), SITE(168091)), Value(less(get(get(g_104944, NM(2398), SITE(168092)), NM(1752), SITE(168093)), Value(0.0), 1)), get(t_104920, NM(38), SITE(168094)), get(t_104920, NM(0), SITE(168095)), get(({ const Value t258621 = get(self, NM(3637), SITE(168096)); invoke(t258621, NM(2287), SITE(168097), nullptr, uint32_t(0)); }), NM(1943), SITE(168098)), get(t_104920, NM(1924), SITE(168099)), get(t_104920, NM(2458), SITE(168100)), get(t_104920, NM(2452), SITE(168101))}) : made(SHAPE(2497), {made(SHAPE(2498), {null})}))}; invoke(t258616, NM(429), SITE(168103), t258617, uint32_t(1)); }); });
Value a3_104947 = a__104946;
Value T5_104948 = get(({ const Value t258622[] = {get(self, NM(157), SITE(168104))}; call(G.liveOf_2029, undefined, t258622, uint32_t(1)); }), NM(751), SITE(168105));
(void)({ const bool t258623 = false; set(T5_104948, NM(2820), Value(t258623), SITE(168106)); t258623; });
if (((((!truthy(a3_104947) && equal(({ Value t258625; t258625 = ({ const Value t258626 = get(g_104944, NM(2398), SITE(168107)); if (t258626.none()) goto L258624; get(t258626, NM(119), SITE(168108)); }); L258624: t258625; }), Value(0.0))) && !truthy(get(self, NM(585), SITE(168109)))) && !truthy(get(D10_104930, NM(396), SITE(168110)))) && !truthy(get(D10_104930, NM(463), SITE(168111))))) {
{
Value e_104949 = ({ const Value t258629 = ({ const Value t258628 = self; Value t258627 = get(t258628, NM(3924), SITE(168112)); if (!truthy(t258627)) { t258627 = construct(G.Ease_4972, nullptr, uint32_t(0)); set(t258628, NM(3924), t258627, SITE(168113)); } t258627; }); ({ const Value t258630[] = {made(SHAPE(2499), {v_104924, q2_104922, (truthy(({ const bool t258633 = less(v_104924, Value(0.5), 1); t258633 ? Value(t258633) : get(get(self, NM(3924), SITE(168116)), NM(81), SITE(168117)); })) ? ({ const Value t258631 = T5_104948; ({ const Value t258632[] = {get(self, NM(1821), SITE(168114))}; invoke(t258631, NM(3925), SITE(168115), t258632, uint32_t(1)); }); }) : null), get(g_104944, NM(1945), SITE(168118)), get(g_104944, NM(670), SITE(168119)), get(t_104920, NM(2452), SITE(168120)), get(get(g_104944, NM(2398), SITE(168121)), NM(84), SITE(168122)), get(t_104920, NM(38), SITE(168123)), get(t_104920, NM(0), SITE(168124)), get(({ const Value t258634 = get(self, NM(3637), SITE(168125)); invoke(t258634, NM(2287), SITE(168126), nullptr, uint32_t(0)); }), NM(1943), SITE(168127)), get(t_104920, NM(1924), SITE(168128)), get(t_104920, NM(2458), SITE(168129))})}; invoke(t258629, NM(429), SITE(168130), t258630, uint32_t(1)); }); });
(void)({ const bool t258635 = !!truthy(e_104949); set(T5_104948, NM(2820), Value(t258635), SITE(168131)); t258635; });
(void)(a3_104947 = e_104949);
Value F7_104950 = ({ const Value t258637 = self; Value t258636 = get(t258637, NM(2486), SITE(168132)); if (!truthy(t258636)) { t258636 = construct(G.Follow_4975, nullptr, uint32_t(0)); set(t258637, NM(2486), t258636, SITE(168133)); } t258636; });
if (!truthy(a3_104947)) {
(void)(a3_104947 = ({ const Value t258638 = F7_104950; ({ const Value t258639[] = {made(SHAPE(2500), {v_104924, q2_104922, (truthy(({ const bool t258644 = less(v_104924, Value(0.5), 1); t258644 ? Value(t258644) : ({ const Value t258643 = get(F7_104950, NM(81), SITE(168138)); !truthy(t258643) ? t258643 : Value(less(get(F7_104950, NM(1419), SITE(168139)), Value(0.0), 1)); }); })) ? ({ const Value t258640[] = {(less(v_104924, Value(23.0), 0) ? ({ const Value t258641 = T5_104948; invoke(t258641, NM(1072), SITE(168134), nullptr, uint32_t(0)); }) : null), ((less(get(t_104920, NM(2452), SITE(168136)), Value(0.0), 1) || less(get(F7_104950, NM(1419), SITE(168137)), Value(0.0), 1)) ? ({ const Value t258642 = T5_104948; invoke(t258642, NM(1158), SITE(168135), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_4973, undefined, t258640, uint32_t(2)); }) : null), get(g_104944, NM(1945), SITE(168140)), get(g_104944, NM(670), SITE(168141)), get(t_104920, NM(2452), SITE(168142)), get(t_104920, NM(726), SITE(168143)), get(t_104920, NM(670), SITE(168144)), ({ Value t258646; t258646 = ({ const Value t258647 = get(self, NM(3637), SITE(168145)); const Value t258648 = get(t258647, NM(1680), SITE(168146)); if (t258648.none()) goto L258645; call(t258648, t258647, nullptr, uint32_t(0)); }); L258645: t258646; })})}; invoke(t258638, NM(429), SITE(168147), t258639, uint32_t(1)); }); }));
} else {
(void)({ const Value t258649 = F7_104950; invoke(t258649, NM(492), SITE(168148), nullptr, uint32_t(0)); });
}
(void)({ const Value t258650 = get(F7_104950, NM(1439), SITE(168149)); set(self, NM(3926), t258650, SITE(168150)); t258650; });
(void)({ const Value t258651 = get(F7_104950, NM(81), SITE(168151)); set(T5_104948, NM(2070), t258651, SITE(168152)); t258651; });
(void)({ const Value t258654 = ({ const Value t258653 = ({ const Value t258652 = get(t_104920, NM(2452), SITE(168153)); truthy(t258652) ? t258652 : get(F7_104950, NM(1419), SITE(168154)); }); truthy(t258653) ? t258653 : Value(0.0); }); set(T5_104948, NM(2845), t258654, SITE(168155)); t258654; });
}
} else {
{
(void)({ Value t258656; t258656 = ({ const Value t258657 = get(self, NM(2486), SITE(168156)); if (t258657.none()) goto L258655; invoke(t258657, NM(205), SITE(168157), nullptr, uint32_t(0)); }); L258655: t258656; });
(void)({ const double t258658 = 0.0; set(self, NM(3926), Value(t258658), SITE(168158)); t258658; });
(void)({ const bool t258659 = false; set(T5_104948, NM(2070), Value(t258659), SITE(168159)); t258659; });
(void)({ const Value t258661 = ({ const Value t258660 = get(t_104920, NM(2452), SITE(168160)); truthy(t258660) ? t258660 : Value(0.0); }); set(T5_104948, NM(2845), t258661, SITE(168161)); t258661; });
}
}
(void)({ const Value t258662 = a3_104947; set(self, NM(3927), t258662, SITE(168162)); t258662; });
(void)({ Value t258664; t258664 = ({ const Value t258665 = get(self, NM(3637), SITE(168163)); const Value t258666 = get(t258665, NM(3927), SITE(168164)); if (t258666.none()) goto L258663; ({ const Value t258667[] = {a3_104947}; call(t258666, t258665, t258667, uint32_t(1)); }); }); L258663: t258664; });
}
(void)({ const Value t258668 = self; ({ const Value t258669[] = {t_104920, v_104924, made(SHAPE(2501), {booked_104931, next3_104932, inside12_104933, pressed2_104934})}; invoke(t258668, NM(120), SITE(168165), t258669, uint32_t(3)); }); });
if (less(get(f3_104935, NM(555), SITE(168166)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2182), SITE(168167)), Value(0.0), 1)) {
(void)({ const Value t258670 = get(t_104920, NM(2449), SITE(168168)); set(self, NM(2824), t258670, SITE(168169)); t258670; });
}
(void)({ const Value t258671 = self; const Value t258673 = get(t258671, NM(2182), SITE(168170)); const Value t258674 = add(t258673, get(f3_104935, NM(555), SITE(168171))); set(t258671, NM(2182), t258674, SITE(168172)); t258674; });
(void)({ const Value t258677 = ({ Value t258676 = ({ const Value t258675 = get(self, NM(3930), SITE(168173)); truthy(t258675) ? t258675 : Value(0.0); }); add(t258676, get(f3_104935, NM(555), SITE(168174))); }); set(self, NM(3930), t258677, SITE(168175)); t258677; });
if (less(get(self, NM(3930), SITE(168176)), Value(0.15), 1)) {
{
(void)({ const Value t258678 = get(self, NM(3637), SITE(168177)); ({ const Value t258679[] = {TX(41), made(SHAPE(1112), {get(self, NM(3930), SITE(168178))})}; invoke(t258678, NM(2389), SITE(168179), t258679, uint32_t(2)); }); });
(void)({ const double t258680 = 0.0; set(self, NM(3930), Value(t258680), SITE(168180)); t258680; });
}
}
}
} else {
{
if (less(get(self, NM(3930), SITE(168181)), Value(0.0), 1)) {
{
(void)({ const Value t258681 = get(self, NM(3637), SITE(168182)); ({ const Value t258682[] = {TX(41), made(SHAPE(1112), {get(self, NM(3930), SITE(168183))})}; invoke(t258681, NM(2389), SITE(168184), t258682, uint32_t(2)); }); });
(void)({ const double t258683 = 0.0; set(self, NM(3930), Value(t258683), SITE(168185)); t258683; });
}
}
if (((std::fabs(num(v_104924)) > 1.0) || !truthy(({ const Value t258684 = regex(TX(14379), ""); ({ const Value t258685[] = {get(f3_104935, NM(554), SITE(168186))}; invoke(t258684, NM(88), SITE(168187), t258685, uint32_t(1)); }); })))) {
(void)({ const double t258686 = 0.0; set(self, NM(2182), Value(t258686), SITE(168188)); t258686; });
}
}
}
double see3_104936 = (less(v_104924, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_104935, NM(554), SITE(168189)), TX(42)) || equal(get(f3_104935, NM(554), SITE(168190)), TX(125))) || equal(get(f3_104935, NM(554), SITE(168191)), TX(997))) || equal(get(f3_104935, NM(554), SITE(168192)), TX(996))) ? 0.44 : 0.34));
(void)({ const Value t258687 = self; const Value t258689 = get(t258687, NM(54), SITE(168193)); const Value t258690 = add(t258689, Value(({ double t258691 = (see3_104936 - num(get(self, NM(54), SITE(168194)))); (t258691 * (1.0 - std::exp(((-num(dt_104921)) * 1.1)))); }))); set(t258687, NM(54), t258690, SITE(168195)); t258690; });
{
Value A3_104951 = element(G.ART_990, i_104925); Value w_104952 = ({ const Value t258692 = get(get(self, NM(78), SITE(168196)), NM(4), SITE(168197)); truthy(t258692) ? t258692 : Value(440.0); });
(void)({ const Value t258693 = dt_104921; set(self, NM(3931), t258693, SITE(168198)); t258693; });
(void)({ const Value t258694 = get(self, NM(1379), SITE(168199)); ({ const Value t258695[] = {t_104920, dt_104921, made(SHAPE(2502), {get(self, NM(54), SITE(168200)), Value(Jmin(0.25, ((num(lengthOf(A3_104951, SITE(168201))) * 7.0) / num(w_104952)))), Value((Jmin(0.3, ((num(lengthOf(A3_104951, SITE(168202))) * 7.0) / num(w_104952))) + 0.04)), get(element(get(A3_104951, NM(592), SITE(168203)), 0.0), NM(165), SITE(168204)), get(self, NM(66), SITE(168205)), get(self, NM(325), SITE(168206)), ({ Value t258697; t258697 = ({ const Value t258698 = get(self, NM(2053), SITE(168207)); if (t258698.none()) goto L258696; get(t258698, NM(2293), SITE(168208)); }); L258696: t258697; })})}; invoke(t258694, NM(429), SITE(168209), t258695, uint32_t(3)); }); });
(void)({ Value t258704 = get(self, NM(2069), SITE(168212)); ({ const Value t258703 = ({ const Value t258702 = ({ Value t258700; t258700 = ({ const Value t258701 = get(self, NM(2053), SITE(168210)); if (t258701.none()) goto L258699; get(t258701, NM(621), SITE(168211)); }); L258699: t258700; }); truthy(t258702) ? t258702 : Value(0.0); }); set(t258704, NM(3590), t258703, SITE(168213)); t258703; }); });
}
Value live3_104937 = ({ const Value t258705[] = {get(self, NM(157), SITE(168214))}; call(G.liveOf_2029, undefined, t258705, uint32_t(1)); });
if (({ Value t258706 = get(get(live3_104937, NM(1018), SITE(168215)), NM(2937), SITE(168216)); !equal(t258706, get(self, NM(3932), SITE(168217))); })) {
{
(void)({ Value t258710 = get(live3_104937, NM(1018), SITE(168221)); ({ const Value t258709 = ({ const Value t258707 = get(get(self, NM(3637), SITE(168218)), NM(1557), SITE(168219)); ({ const Value t258708[] = {TX(14260), Value(object())}; invoke(t258707, NM(203), SITE(168220), t258708, uint32_t(2)); }); }); set(t258710, NM(1978), t258709, SITE(168222)); t258709; }); });
(void)({ Value t258714 = get(live3_104937, NM(1018), SITE(168225)); ({ const Value t258713 = ({ const Value t258712 = self; Value t258711 = get(t258712, NM(3932), SITE(168223)); if (!truthy(t258711)) { t258711 = Value(function(w18407, "", 1, {self}, 2)); set(t258712, NM(3932), t258711, SITE(168224)); } t258711; }); set(t258714, NM(2937), t258713, SITE(168226)); t258713; }); });
}
}
(void)({ const Value t258715 = get(live3_104937, NM(1018), SITE(168227)); set(self, NM(1018), t258715, SITE(168228)); t258715; });
{
Value k_104954 = get(get(get(live3_104937, NM(751), SITE(168229)), NM(1123), SITE(168230)), NM(1764), SITE(168231));
if (truthy(({ const Value t258716 = k_104954; !truthy(t258716) ? t258716 : Value(!equal(k_104954, get(self, NM(3933), SITE(168232)))); }))) {
{
(void)({ const Value t258717 = k_104954; set(self, NM(3933), t258717, SITE(168233)); t258717; });
(void)({ const Value t258718 = get(self, NM(3637), SITE(168234)); ({ const Value t258719[] = {TX(66), made(SHAPE(1096), {Value(117.0), Value(({ Value t258720 = get(k_104954, NM(123), SITE(168235)); (num(t258720) * (3.0 + (8.0 * num(get(k_104954, NM(1347), SITE(168236)))))); }))})}; invoke(t258718, NM(2389), SITE(168237), t258719, uint32_t(2)); }); });
(void)({ const Value t258721 = get(self, NM(1379), SITE(168238)); ({ const Value t258722[] = {Value((1.0 + (2.2 * num(get(k_104954, NM(1347), SITE(168239))))))}; invoke(t258721, NM(1005), SITE(168240), t258722, uint32_t(1)); }); });
if (truthy(get(self, NM(2053), SITE(168241)))) {
(void)({ Value t258724 = get(self, NM(2053), SITE(168243)); ({ const Value t258723 = get(k_104954, NM(1347), SITE(168242)); set(t258724, NM(1764), t258723, SITE(168244)); t258723; }); });
}
}
}
}
for (Walk t258725(listed({get(get(live3_104937, NM(751), SITE(168245)), NM(1376), SITE(168246)), get(get(live3_104937, NM(527), SITE(168247)), NM(1376), SITE(168248)), get(live3_104937, NM(1376), SITE(168249))})); t258725.next();) { Value l_104955 = t258725.now();
while (truthy(lengthOf(l_104955, SITE(168250)))) {
(void)({ const Value t258726 = get(self, NM(1376), SITE(168251)); ({ const Value t258727[] = {({ const Value t258728 = l_104955; invoke(t258728, NM(277), SITE(168252), nullptr, uint32_t(0)); })}; invoke(t258726, NM(2), SITE(168253), t258727, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1376), SITE(168254)), SITE(168255)), Value(40.0), 1)) {
(void)({ const Value t258729 = get(self, NM(1376), SITE(168256)); invoke(t258729, NM(277), SITE(168257), nullptr, uint32_t(0)); });
}
(void)({ const Value t258730 = get(get(live3_104937, NM(751), SITE(168258)), NM(224), SITE(168259)); set(self, NM(224), t258730, SITE(168260)); t258730; });
if ((Jmod(({ const Value t258731 = self; const double t258733 = num(get(t258731, NM(153), SITE(168261))); const double t258734 = (t258733 + 1.0); set(t258731, NM(153), Value(t258734), SITE(168262)); t258733; }), 3.0) == 0.0)) {
{
Value c2_104956 = ({ const Value t258737 = ({ const Value t258735 = get(self, NM(157), SITE(168263)); ({ const Value t258736[] = {get(self, NM(1821), SITE(168264)), get(self, NM(140), SITE(168265))}; invoke(t258735, NM(429), SITE(168266), t258736, uint32_t(2)); }); }); set(self, NM(158), t258737, SITE(168267)); t258737; });
(void)({ const Value t258738 = get(self, NM(3637), SITE(168268)); ({ const Value t258739[] = {TX(2874), made(SHAPE(2503), {element(c2_104956, 0.0), element(c2_104956, 1.0), element(c2_104956, 2.0), element(c2_104956, 3.0), element(c2_104956, 4.0)})}; invoke(t258738, NM(2389), SITE(168269), t258739, uint32_t(2)); }); });
{
Value e_104957 = ({ Value t258740 = get(self, NM(157), SITE(168270)); f5155(t258740, get(self, NM(1821), SITE(168271))); }); Value o_104958 = ({ const Value t258742 = self; Value t258741 = get(t258742, NM(226), SITE(168272)); if (!truthy(t258741)) { t258741 = Value(array()); set(t258742, NM(226), t258741, SITE(168273)); } t258741; });
if (truthy(({ const bool t258745 = (Jmod(num(get(self, NM(153), SITE(168274))), 60.0) == 1.0); t258745 ? Value(t258745) : ({ const Value t258743 = e_104957; ({ const Value t258744[] = {Value(function(w18408, "", 2, {o_104958}, 2))}; invoke(t258743, NM(56), SITE(168275), t258744, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t258746 = e_104957; set(self, NM(226), t258746, SITE(168276)); t258746; });
(void)({ const Value t258747 = get(self, NM(3637), SITE(168277)); ({ const Value t258748[] = {TX(5101), made(SHAPE(1117), {element(e_104957, 0.0), element(e_104957, 1.0), element(e_104957, 2.0), element(e_104957, 3.0)})}; invoke(t258747, NM(2389), SITE(168278), t258748, uint32_t(2)); }); });
}
}
if (truthy(element(e_104957, 4.0))) {
(void)({ const Value t258749 = get(self, NM(3637), SITE(168279)); ({ const Value t258750[] = {TX(66), made(SHAPE(1096), {Value(126.0), Value(({ Value t258754 = element(e_104957, 4.0); (num(t258754) - ({ Value t258753 = ({ double t258752 = ({ Value t258751 = get(self, NM(1821), SITE(168280)); Jmod(num(t258751), num(element(e_104957, 4.0))); }); add(Value(t258752), element(e_104957, 4.0)); }); Jmod(num(t258753), num(element(e_104957, 4.0))); })); }))})}; invoke(t258749, NM(2389), SITE(168281), t258750, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(153), SITE(168282))), 600.0) == 1.0)) {
(void)({ const Value t258755 = self; invoke(t258755, NM(1257), SITE(168283), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(153), SITE(168284))), 6.0) == 1.0)) {
(void)({ const Value t258756 = get(self, NM(2317), SITE(168285)); ({ const Value t258757[] = {Value(function(w18409, "", 2, {self}, 2)), made(SHAPE(2504), {Value((truthy(({ const Value t258758 = regex(TX(14380), ""); ({ const Value t258759[] = {get(f3_104935, NM(554), SITE(168286))}; invoke(t258758, NM(88), SITE(168287), t258759, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t258760 = get(self, NM(3637), SITE(168288)); invoke(t258760, NM(3920), SITE(168289), nullptr, uint32_t(0)); }), NM(454), SITE(168290)), Value(0.0)))})}; invoke(t258756, NM(2192), SITE(168291), t258757, uint32_t(2)); }); });
}
(void)({ const Value t258761 = self; invoke(t258761, NM(35), SITE(168292), nullptr, uint32_t(0)); });
return undefined;
}
// function 156305
Value w18407(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_104953 = c[0]; 
return ({ const Value t258762 = get(get(self, NM(3637), SITE(168293)), NM(1557), SITE(168294)); ({ const Value t258763[] = {TX(14260), h4_104953}; invoke(t258762, NM(206), SITE(168295), t258763, uint32_t(2)); }); });
}
// function 156731
Value w18458(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105236 = c[0]; 
return listed({glue({element(q2_105236, 0.0), TX(249), element(q2_105236, 1.0), TX(249), element(q2_105236, 2.0)}), glue({element(q2_105236, 0.0), TX(249), element(q2_105236, 4.0), TX(249), element(q2_105236, 2.0)}), Value(2.0), (({ Value t259773 = element(q2_105236, 3.0); equal(t259773, get(G.C_30, NM(39), SITE(169594))); }) ? Value(0.0) : element(q2_105236, 3.0))});
}
// function 156741
Value w18460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value f3_105067 = c.fn->held_()[0]; const Value seen2_105116 = c.fn->held_()[1]; const Value x_105061 = c.fn->held_()[2]; const Value t_105060 = c.fn->held_()[3]; const double e_105088 = num(c.fn->held_()[4]); const Value l_105087 = c.fn->held_()[5]; const double y_105083 = num(c.fn->held_()[6]);   
if (truthy(call(G.few_77, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value at15_105239 = ({ const Value t259790 = self; ({ const Value t259791[] = {f3_105067}; invoke(t259790, NM(2388), SITE(169609), t259791, uint32_t(1)); }); });
if (!truthy(seen2_105116)) {
(void)({ double t259794 = Jround(({ double t259793 = std::fabs(num(({ const Value t259792 = get(t_105060, NM(1909), SITE(169610)); truthy(t259792) ? t259792 : Value(0.0); }))); (t259793 * num(get(G.U_21, NM(87), SITE(169611)))); })); Value t259795 = get(G.U_21, NM(153), SITE(169612)); Value t259796 = (truthy(at15_105239) ? Value((e_105088 - G.BIG_60)) : l_105087); f6(x_105061, t_105060, t259794, t259795, t259796, (truthy(at15_105239) ? (y_105083 - 68.0) : (y_105083 + 16.0)), undefined); });
}
if (truthy(({ const Value t259799 = call(G.eights_100, undefined, nullptr, uint32_t(0)); !truthy(t259799) ? t259799 : Value(!truthy(({ const Value t259797 = get(get(global(NM(5), SITE(169613)), NM(6), SITE(169614)), NM(18), SITE(169615)); ({ const Value t259798[] = {TX(4945)}; invoke(t259797, NM(2416), SITE(169616), t259798, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t259800 = x_105061; invoke(t259800, NM(35), SITE(169617), nullptr, uint32_t(0)); });
(void)({ const Value t259801 = TX(1968); set(x_105061, NM(37), t259801, SITE(169618)); t259801; });
(void)({ const double t259802 = 4.0; set(x_105061, NM(25), Value(t259802), SITE(169619)); t259802; });
if (less(get(t_105060, NM(1919), SITE(169620)), Value(99.5), 0)) {
(void)({ const Value t259803 = self; ({ const Value t259804[] = {x_105061, TX(5202), add(l_105087, Value(2.0)), Value((y_105083 - 20.0)), Value(28.0), get(t_105060, NM(1919), SITE(169621))}; invoke(t259803, NM(163), SITE(169622), t259804, uint32_t(6)); }); });
}
if (less(get(t_105060, NM(1926), SITE(169623)), Value(99.5), 0)) {
(void)({ const Value t259805 = self; ({ const Value t259806[] = {x_105061, TX(5203), add(l_105087, Value(38.0)), Value((y_105083 - 20.0)), Value(28.0), get(t_105060, NM(1926), SITE(169624))}; invoke(t259805, NM(163), SITE(169625), t259806, uint32_t(6)); }); });
}
(void)({ const Value t259807 = x_105061; invoke(t259807, NM(40), SITE(169626), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// put 157513
Value w18551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105560 = c[0]; Value j_105561 = c[1]; 
Value f3_105562 = ({ const Value t260483 = get(self, NM(355), SITE(170192)); ({ const Value t260484[] = {glue({TX(14525), n3_105560, TX(14126)})}; invoke(t260483, NM(2439), SITE(170193), t260484, uint32_t(1)); }); });
if (!truthy(f3_105562)) {
return undefined;
}
Value c2_105563 = ({ const Value t260485 = f3_105562; ({ const Value t260486[] = {TX(19)}; invoke(t260485, NM(2439), SITE(170194), t260486, uint32_t(1)); }); });
(void)({ const Value t260487 = get(j_105561, NM(4), SITE(170195)); set(c2_105563, NM(29), t260487, SITE(170196)); t260487; });
(void)({ const Value t260488 = get(j_105561, NM(209), SITE(170197)); set(c2_105563, NM(42), t260488, SITE(170198)); t260488; });
(void)({ const Value t260491 = ({ const Value t260489 = c2_105563; ({ const Value t260490[] = {TX(20)}; invoke(t260489, NM(43), SITE(170199), t260490, uint32_t(1)); }); }); ({ const Value t260492[] = {({ const Value t260493[] = {get(j_105561, NM(591), SITE(170200)), get(j_105561, NM(4), SITE(170201)), get(j_105561, NM(209), SITE(170202))}; construct(global(NM(588), SITE(170203)), t260493, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t260491, NM(597), SITE(170204), t260492, uint32_t(3)); }); });
(void)({ const Value t260494 = null; set(j_105561, NM(591), t260494, SITE(170205)); t260494; });
(void)({ const Value t260495 = self; ({ const Value t260496[] = {f3_105562, j_105561}; invoke(t260495, NM(188), SITE(170206), t260496, uint32_t(2)); }); });
(void)({ const Value t260497 = get(f3_105562, NM(18), SITE(170207)); ({ const Value t260498[] = {TX(14526)}; invoke(t260497, NM(246), SITE(170208), t260498, uint32_t(1)); }); });
return undefined;
}
// function 158070
Value w18602(const Call& c) { (void)c;      
return undefined;
}
// none 159181
Value w18731(const Call& c) { (void)c;      
return TX(15036);
}
// act 159267
Value w18761(const Call& c) { (void)c;     Value x_105995 = c[0]; Value k_105996 = c[1]; 
if (equal(k_105996, TX(3044))) {
(void)({ const double t261402 = 1.0; set(get(x_105995, NM(208), SITE(171053)), NM(2082), Value(t261402), SITE(171054)); t261402; });
} else {
(void)({ const double t261403 = 1.0; set(get(x_105995, NM(208), SITE(171055)), NM(3991), Value(t261403), SITE(171056)); t261403; });
}
return undefined;
}
// tease 159345
Value w18788(const Call& c) { (void)c;      
return TX(15202);
}
// act 159360
Value w18792(const Call& c) { (void)c;     Value x_106023 = c[0]; Value k_106024 = c[1]; 
(void)({ const double t261422 = 1.0; set(get(x_106023, NM(208), SITE(171075)), NM(2081), Value(t261422), SITE(171076)); t261422; });
(void)({ const Value t261423 = k_106024; set(get(x_106023, NM(208), SITE(171077)), NM(479), t261423, SITE(171078)); t261423; });
return undefined;
}
// none 159517
Value w18827(const Call& c) { (void)c;     Value x_106066 = c[0]; 
(void)({ const Value t261464 = TX(3051); set(get(get(x_106066, NM(78), SITE(171147)), NM(2064), SITE(171148)), NM(76), t261464, SITE(171149)); t261464; });
return TX(15370);
}
// function 159735
Value w18904(const Call& c) { Globals& G = *now_; (void)c;     Value x_106139 = c[0]; 
return Value((!truthy(({ const Value t261521[] = {x_106139}; call(G.open8_5067, undefined, t261521, uint32_t(1)); })) && equal(get(x_106139, NM(1377), SITE(171307)), Value(2.0))));
}
// carName 160067
Value w18927(const Call& c) { Globals& G = *now_; (void)c;     Value i_106194 = c[0]; 
return ({ const Value t261574 = ({ Value t261572; t261572 = ({ const Value t261573 = element(G.T4_5094, i_106194); if (t261573.none()) goto L261571; get(t261573, NM(65), SITE(171332)); }); L261571: t261572; }); truthy(t261574) ? t261574 : add(TX(15578), i_106194); });
}
// clean 160828
Value w19077(const Call& c) { (void)c;     Value s2_106456 = c[0]; Value t262077 = c[1]; if (t262077.undef()) t262077 = Value(6.0); Value n3_106457 = t262077; 
return made(SHAPE(2549), {TX(3258), n3_106457, glue({n3_106457, TX(15612)}), Value(true)});
}
// ok 160917
Value w19159(const Call& c) { (void)c;     Value s2_106523 = c[0]; 
return Value(less(get(s2_106523, NM(1968), SITE(171776)), Value(900.0), 1));
}
// function 161064
Value w19183(const Call& c) { (void)c;   const Value id_106555 = c.fn->held_()[0];  Value x_106557 = c[0]; 
return Value(({ Value t262265 = get(x_106557, NM(50), SITE(171831)); equal(t262265, Value(num(id_106555))); }));
}
// function 161847
Value w19281(const Call& c) { (void)c;     Value x_106843 = c[0]; 
return element(x_106843, 1.0);
}
// weekly 161851
Value w19285(const Call& c) { Globals& G = *now_; (void)c;     Value l_106848 = c[0]; 
return ({ const Value t263445 = get(l_106848, NM(1983), SITE(172726)); truthy(t263445) ? t263445 : ({ const Value t263444[] = {Value(Jround((num(get(l_106848, NM(1238), SITE(172727))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp31_5074, undefined, t263444, uint32_t(3)); }); });
}
// landSeed 161886
Value w19289(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106853 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t263453[] = {({ const Value t263454 = get(s2_106853, NM(144), SITE(172742)); truthy(t263454) ? t263454 : Value(1.0); }), Value(881.0)}; call(G.hash_260, undefined, t263453, uint32_t(2)); })) * 999999.0))));
}
// NOTYOURS 162748
Value w19320(const Call& c) { (void)c;     Value c2_106923 = c[0]; 
return (equal(get(c2_106923, NM(2167), SITE(172849)), TX(2545)) ? TX(15917) : TX(15918));
}
// function 162993
Value w19364(const Call& c) { (void)c;     Value m3_107012 = c[0]; 
return ({ const Value t263864 = get(m3_107012, NM(2176), SITE(173168)); !t263864.none() ? t263864 : Value(0.0); });
}
// slip 163519
Value w19554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107426 = c[0]; Value t_107427 = c[1]; 
const Value t265538 = get(self, NM(3637), SITE(175017)); needObject(t265538); Value S37_107428 = get(t265538, NM(769), SITE(175018)); Value r_107429 = get(S37_107428, NM(1849), SITE(175019)); Value run9_107430 = get(r_107429, NM(367), SITE(175020)); Value res_107431 = ({ const Value t265539 = self; ({ const Value t265540[] = {t_107427}; invoke(t265539, NM(2419), SITE(175021), t265540, uint32_t(1)); }); }); Value o_107432 = ({ const Value t265541 = self; ({ const Value t265542[] = {res_107431}; invoke(t265541, NM(2088), SITE(175022), t265542, uint32_t(1)); }); }); Value th2_107433 = get(run9_107430, NM(2063), SITE(175023)); Value y_107434 = ({ const Value t265544 = ({ const Value t265543 = get(run9_107430, NM(2133), SITE(175024)); !truthy(t265543) ? t265543 : Value(!truthy(get(run9_107430, NM(576), SITE(175025)))); }); !truthy(t265544) ? t265544 : get(run9_107430, NM(2134), SITE(175026)); }); Value w_107435 = ({ const Value t265547 = o_107432; !truthy(t265547) ? t265547 : ({ Value t265546 = ({ Value t265545 = G.WHY_5352; element(t265545, get(o_107432, NM(2135), SITE(175027))); }); element(t265546, (truthy(get(o_107432, NM(304), SITE(175028))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_107429, NM(2411), SITE(175029)))) {
(void)({ const Value t265548 = self; ({ const Value t265549[] = {r_107429, res_107431}; invoke(t265548, NM(449), SITE(175030), t265549, uint32_t(2)); }); });
}
(void)({ const Value t265599 = glue({TX(4858), (truthy(o_107432) ? (truthy(get(o_107432, NM(304), SITE(175032))) ? TX(3583) : glue({({ const Value t265550[] = {get(th2_107433, NM(65), SITE(175031))}; call(G.h2_5350, undefined, t265550, uint32_t(1)); }), TX(16418)})) : (looseEqual(get(res_107431, NM(2132), SITE(175036)), null) ? TX(4845) : (less(get(res_107431, NM(1510), SITE(175035)), Value(0.0), 0) ? glue({({ const Value t265551[] = {get(res_107431, NM(2132), SITE(175033))}; call(G.f_5349, undefined, t265551, uint32_t(1)); }), TX(16419)}) : ({ const Value t265552[] = {get(res_107431, NM(2132), SITE(175034))}; call(G.f_5349, undefined, t265552, uint32_t(1)); })))), TX(2737), (truthy(o_107432) ? glue({TX(2796), w_107435, (truthy(({ const Value t265554 = regex(TX(16420), ""); ({ const Value t265555[] = {w_107435}; invoke(t265554, NM(88), SITE(175038), t265555, uint32_t(1)); }); })) ? glue({TX(249), ({ const Value t265553[] = {get(o_107432, NM(2136), SITE(175037))}; call(G.f_5349, undefined, t265553, uint32_t(1)); }), TX(2772)}) : TX(2)), TX(16421)}) : TX(2)), (less(get(res_107431, NM(2062), SITE(175041)), Value(0.0), 1) ? glue({TX(16422), ({ const Value t265556[] = {({ const Value t265557 = get(r_107429, NM(1257), SITE(175039)); truthy(t265557) ? t265557 : glue({TX(3443), Value(Jround(num(get(res_107431, NM(2062), SITE(175040))))), TX(3444)}); })}; call(G.h2_5350, undefined, t265556, uint32_t(1)); }), TX(2739)}) : TX(2)), (truthy(({ const Value t265561 = get(get(S37_107428, NM(2398), SITE(175045)), NM(606), SITE(175046)); !truthy(t265561) ? t265561 : Value((!looseEqual(get(res_107431, NM(2132), SITE(175047)), null) || less(get(res_107431, NM(1510), SITE(175048)), Value(0.0), 0))); })) ? ({ const Value t265559 = glue({TX(16423), ({ const Value t265558[] = {get(res_107431, NM(1510), SITE(175042)), Value(equal(get(run9_107430, NM(296), SITE(175043)), TX(3421)))}; call(G.startWord_5353, undefined, t265558, uint32_t(2)); }), TX(2739)}); ({ const Value t265560[] = {regex(TX(16424), ""), TX(2)}; invoke(t265559, NM(1575), SITE(175044), t265560, uint32_t(2)); }); }) : TX(2)), TX(16425), (truthy(th2_107433) ? glue({TX(16426), ({ const Value t265562[] = {get(th2_107433, NM(65), SITE(175049))}; call(G.h2_5350, undefined, t265562, uint32_t(1)); }), TX(16427)}) : TX(2)), TX(16428), (truthy(y_107434) ? ({ Value t265567 = ({ const Value t265563 = get(run9_107430, NM(2134), SITE(175050)); ({ const Value t265564[] = {Value(2.0)}; invoke(t265563, NM(201), SITE(175051), t265564, uint32_t(1)); }); }); f19556(TX(15948), t265567, ({ const Value t265565 = get(th2_107433, NM(2134), SITE(175052)); ({ const Value t265566[] = {Value(2.0)}; invoke(t265565, NM(201), SITE(175053), t265566, uint32_t(1)); }); }), th2_107433); }) : TX(2)), (truthy(({ const Value t265584 = ({ const Value t265581 = th2_107433; !truthy(t265581) ? t265581 : Value(!truthy(y_107434)); }); !truthy(t265584) ? t265584 : Value((std::fabs(num(({ const Value t265582 = self; ({ const Value t265583[] = {run9_107430}; invoke(t265582, NM(1004), SITE(175060), t265583, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t265580 = (less(({ const Value t265572 = self; ({ const Value t265573[] = {run9_107430}; invoke(t265572, NM(1004), SITE(175056), t265573, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t265570 = ({ const Value t265568 = self; ({ const Value t265569[] = {run9_107430}; invoke(t265568, NM(1004), SITE(175054), t265569, uint32_t(1)); }); }); ({ const Value t265571[] = {Value(2.0)}; invoke(t265570, NM(201), SITE(175055), t265571, uint32_t(1)); }); }) : TX(3505)); f19556(TX(16084), t265580, (less(({ const Value t265578 = self; ({ const Value t265579[] = {run9_107430}; invoke(t265578, NM(1004), SITE(175059), t265579, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t265576 = Value((-num(({ const Value t265574 = self; ({ const Value t265575[] = {run9_107430}; invoke(t265574, NM(1004), SITE(175057), t265575, uint32_t(1)); }); })))); ({ const Value t265577[] = {Value(2.0)}; invoke(t265576, NM(201), SITE(175058), t265577, uint32_t(1)); }); }) : TX(3505)), th2_107433); }) : TX(2)), ({ Value t265589 = (truthy(({ const Value t265586 = get(res_107431, NM(1510), SITE(175062)); truthy(t265586) ? t265586 : Value(!looseEqual(get(res_107431, NM(2132), SITE(175063)), null)); })) ? ({ const Value t265585[] = {get(res_107431, NM(1510), SITE(175061))}; call(G.f_5349, undefined, t265585, uint32_t(1)); }) : TX(3505)); f19556(TX(15947), t265589, ({ const Value t265588 = th2_107433; !truthy(t265588) ? t265588 : ({ const Value t265587[] = {get(th2_107433, NM(1510), SITE(175064))}; call(G.f_5349, undefined, t265587, uint32_t(1)); }); }), th2_107433); }), ({ Value t265593 = glue({TX(56), ({ const Value t265590[] = {get(res_107431, NM(2132), SITE(175065))}; call(G.f_5349, undefined, t265590, uint32_t(1)); }), TX(57)}); f19556(TX(5200), t265593, ({ const Value t265592 = th2_107433; !truthy(t265592) ? t265592 : glue({TX(56), ({ const Value t265591[] = {get(th2_107433, NM(2132), SITE(175066))}; call(G.f_5349, undefined, t265591, uint32_t(1)); }), TX(57)}); }), th2_107433); }), (truthy(y_107434) ? ({ Value t265596 = ({ Value t265594 = get(res_107431, NM(2132), SITE(175067)); f19555(t265594, get(run9_107430, NM(2134), SITE(175068))); }); f19556(TX(16429), t265596, ({ Value t265595 = get(th2_107433, NM(2132), SITE(175069)); f19555(t265595, get(th2_107433, NM(2134), SITE(175070))); }), th2_107433); }) : TX(2)), (truthy(({ const bool t265598 = !truthy(th2_107433); !t265598 ? Value(t265598) : element(get(get(S37_107428, NM(367), SITE(175073)), NM(2410), SITE(175074)), 0.0); })) ? f19556(TX(16430), ({ const Value t265597[] = {element(element(get(get(S37_107428, NM(367), SITE(175071)), NM(2410), SITE(175072)), 0.0), 0.0)}; call(G.f_5349, undefined, t265597, uint32_t(1)); }), undefined, th2_107433) : TX(2)), TX(16431)}); set(el2_107426, NM(92), t265599, SITE(175075)); t265599; });
(void)({ const bool t265600 = true; set(get(S37_107428, NM(367), SITE(175076)), NM(360), Value(t265600), SITE(175077)); t265600; });
return undefined;
}
// function 164200
Value w19616(const Call& c) { (void)c;     Value c2_107537 = c[0]; 
double u_107538 = Jmod(num(get(c2_107537, NM(160), SITE(175344))), 3.4); Value a2_107539 = add(element(get(get(c2_107537, NM(797), SITE(175345)), NM(407), SITE(175346)), 0.0), Value((3.3 * 0.28))); Value k_107540 = get(get(c2_107537, NM(565), SITE(175347)), NM(87), SITE(175348));
if (!truthy(({ Value t265830; t265830 = ({ const Value t265831 = get(get(c2_107537, NM(78), SITE(175349)), NM(1075), SITE(175350)); if (t265831.none()) goto L265829; get(t265831, NM(4044), SITE(175351)); }); L265829: t265830; }))) {
(void)({ const Value t265832 = get(c2_107537, NM(259), SITE(175352)); ({ const Value t265833[] = {({ const Value t265834 = c2_107537; ({ const Value t265835[] = {a2_107539}; invoke(t265834, NM(122), SITE(175353), t265835, uint32_t(1)); }); }), get(get(c2_107537, NM(565), SITE(175354)), NM(8), SITE(175355)), Value(function(w19617, "", 1, {Value(u_107538)}, 2))}; invoke(t265832, NM(54), SITE(175356), t265833, uint32_t(3)); }); });
}
return undefined;
}
// function 164593
Value w19650(const Call& c) { (void)c;   const Value c2_107674 = c.fn->held_()[0];  Value p_107675 = c[0]; 
return ({ Value t266220 = get(get(get(get(c2_107674, NM(797), SITE(175678)), NM(54), SITE(175679)), NM(2261), SITE(175680)), NM(4), SITE(175681)); Value t266221 = get(get(get(get(c2_107674, NM(797), SITE(175682)), NM(54), SITE(175683)), NM(2261), SITE(175684)), NM(209), SITE(175685)); Value t266222 = get(c2_107674, NM(78), SITE(175686)); f5588(p_107675, t266220, t266221, t266222, get(c2_107674, NM(160), SITE(175687)), TX(2498)); });
}
// function 164661
Value w19671(const Call& c) { (void)c;     Value c2_107716 = c[0]; 
if (truthy(({ Value t266318; t266318 = ({ const Value t266319 = get(get(c2_107716, NM(78), SITE(175818)), NM(1485), SITE(175819)); if (t266319.none()) goto L266317; ({ const Value t266320[] = {TX(1136)}; invoke(t266319, NM(311), SITE(175820), t266320, uint32_t(1)); }); }); L266317: t266318; }))) {
return undefined;
}
Value st4_107717 = get(c2_107716, NM(1532), SITE(175821)); Value a2_107718 = get(st4_107717, NM(527), SITE(175822)); Value t_107719 = get(st4_107717, NM(161), SITE(175823));
(void)({ const double t266321 = (0.1 + (0.06 * std::sin((num(get(c2_107716, NM(160), SITE(175824))) * 0.5)))); set(st4_107717, NM(527), Value(t266321), SITE(175825)); t266321; });
(void)({ const Value t266322 = get(c2_107716, NM(160), SITE(175826)); set(st4_107717, NM(161), t266322, SITE(175827)); t266322; });
(void)({ const double t266323 = (num(get(c2_107716, NM(160), SITE(175828))) * 3.0); set(st4_107717, NM(1722), Value(t266323), SITE(175829)); t266323; });
(void)({ const double t266325 = ({ double t266324 = (9.25 * num(get(c2_107716, NM(160), SITE(175830)))); (t266324 - (2.7 * std::cos((num(get(c2_107716, NM(160), SITE(175831))) * 0.5)))); }); set(st4_107717, NM(3873), Value(t266325), SITE(175832)); t266325; });
(void)({ const double t266327 = ({ double t266326 = (1.35 * num(get(c2_107716, NM(160), SITE(175833)))); (t266326 - (1.62 * std::cos((num(get(c2_107716, NM(160), SITE(175834))) * 0.5)))); }); set(st4_107717, NM(1073), Value(t266327), SITE(175835)); t266327; });
(void)({ const Value t266328 = st4_107717; ({ const Value t266329[] = {get(c2_107716, NM(7), SITE(175836))}; invoke(t266328, NM(3882), SITE(175837), t266329, uint32_t(1)); }); });
(void)({ const Value t266330 = a2_107718; set(st4_107717, NM(527), t266330, SITE(175838)); t266330; });
(void)({ const Value t266331 = t_107719; set(st4_107717, NM(161), t266331, SITE(175839)); t266331; });
return undefined;
}
// board8 164839
Value w19732(const Call& c) { (void)c;     Value x_107787 = c[0]; Value t266433 = c[1]; if (t266433.undef()) t266433 = Value(1.0); Value d_107788 = t266433; 
return Value(function(w19733, "", 1, {x_107787, d_107788}, 2));
}
// function 165567
Value w19789(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107961 = c.fn->held_()[0];  Value p_107962 = c[0]; 
Value d_107963 = ({ const Value t266933[] = {Value(({ double t266935 = num(({ const Value t266934 = get(get(c2_107961, NM(78), SITE(176206)), NM(2301), SITE(176207)); truthy(t266934) ? t266934 : construct(global(NM(545), SITE(176208)), nullptr, uint32_t(0)); })); (t266935 + (truthy(get(get(c2_107961, NM(78), SITE(176209)), NM(332), SITE(176210))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(545), SITE(176211)), t266933, uint32_t(1)); }); double a2_107964 = (std::sin((num(get(c2_107961, NM(160), SITE(176212))) * M_PI)) * 0.16); Value m3_107965 = ({ Value t266938 = ({ const Value t266936 = d_107963; invoke(t266936, NM(1307), SITE(176213), nullptr, uint32_t(0)); }); add(t266938, Value((num(({ const Value t266937 = d_107963; invoke(t266937, NM(3879), SITE(176214), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t266939 = p_107962; ({ const Value t266940[] = {Value(0.21), Value(0.36), Value(function(w19791, "", 1, {}, 2)), Value(a2_107964)}; invoke(t266939, NM(463), SITE(176215), t266940, uint32_t(4)); }); });
{ double n3_107971 = 0.0;
for (; (n3_107971 < 12.0); (n3_107971 = (n3_107971 + 1.0))) {
(void)({ const Value t266942 = p_107962; ({ const Value t266943[] = {listed({listed({Value((0.21 + (std::sin((({ double t266944 = n3_107971; (t266944 * num(G.TAU71_5419)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t266945 = n3_107971; (t266945 * num(G.TAU71_5419)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t266946 = n3_107971; (t266946 * num(G.TAU71_5419)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t266947 = n3_107971; (t266947 * num(G.TAU71_5419)); }) / 12.0)) * 0.146)))})}), G.INK11_5423, Value((truthy(Jmod(n3_107971, 3.0)) ? 0.006 : 0.012))}; invoke(t266942, NM(210), SITE(176216), t266943, uint32_t(3)); }); });
} }
(void)f19790((({ double t266949 = Jmod(num(({ const Value t266948 = d_107963; invoke(t266948, NM(1306), SITE(176217), nullptr, uint32_t(0)); })), 12.0); (t266949 + (num(m3_107965) / 60.0)); }) / 12.0), 0.085, 0.014, p_107962);
(void)f19790((num(m3_107965) / 60.0), 0.13, 0.009, p_107962);
(void)({ const Value t266950 = p_107962; ({ const Value t266951[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_5423, Value(0.0)}; invoke(t266950, NM(150), SITE(176218), t266951, uint32_t(5)); }); });
(void)({ const Value t266952 = p_107962; ({ const Value t266953[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(4082), TX(4083), Value(0.004)}; invoke(t266952, NM(165), SITE(176219), t266953, uint32_t(7)); }); });
(void)({ const Value t266954 = p_107962; ({ const Value t266955[] = {(truthy(get(get(c2_107961, NM(78), SITE(176220)), NM(332), SITE(176221))) ? TX(16578) : TX(16579)), Value(0.21), Value((-0.057)), Value(0.028), TX(4084)}; invoke(t266954, NM(160), SITE(176222), t266955, uint32_t(5)); }); });
return undefined;
}
// function 165596
Value w19801(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107983 = c.fn->held_()[0];  Value p_107984 = c[0]; 
return ({ const Value t266997[] = {p_107984, get(c2_107983, NM(160), SITE(176256)), made(SHAPE(2656), {get(get(c2_107983, NM(78), SITE(176257)), NM(396), SITE(176258))})}; call(G.lathe_5444, undefined, t266997, uint32_t(3)); });
}
// css 166050
Value w19927(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_5498;
}
// function 166593
Value w19987(const Call& c) { (void)c;   const Value k_108350 = c.fn->held_()[0];  Value q2_108351 = c[0]; 
return Value(equal(element(q2_108351, 1.0), k_108350));
}
// function 166727
Value w20001(const Call& c) { (void)c;   const Value p_108391 = c.fn->held_()[0];  Value y_108393 = c[0]; Value z_108394 = c[1]; Value n3_108395 = c[2]; 
(void)({ const Value t268060 = p_108391; ({ const Value t268061[] = {Value(0.03), y_108393, Value(0.62), Value((num(z_108394) - 0.02)), TX(4261), TX(458), Value(0.006)}; invoke(t268060, NM(165), SITE(177100), t268061, uint32_t(7)); }); });
(void)({ const Value t268062 = p_108391; ({ const Value t268063[] = {Value(0.06), Value((num(add(y_108393, z_108394)) - 0.05)), Value(0.56), Value(0.014), TX(1764), Value(0.0)}; invoke(t268062, NM(165), SITE(177101), t268063, uint32_t(6)); }); });
(void)({ const Value t268064 = p_108391; ({ const Value t268065[] = {({ Value t268066 = listed({TX(16696), TX(16697), TX(16698), TX(16699), TX(16700)}); element(t268066, (4.0 - num(n3_108395))); }), Value(0.34), add(y_108393, Value(0.02)), Value(0.034), TX(16701)}; invoke(t268064, NM(160), SITE(177102), t268065, uint32_t(5)); }); });
return add(y_108393, z_108394);
}
// hired 167390
Value w20064(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108549 = c[0]; Value H6_108550 = c[1]; 
return (truthy(({ const Value t268519[] = {H6_108550, TX(2247)}; call(G.has9_5526, undefined, t268519, uint32_t(2)); })) ? a2_108549 : ({ Obj* t268518 = object(2); copyInto(t268518, a2_108549); t268518->put(NM(54), Value(function(w20065, "at", 1, {a2_108549}, 2))); Value{t268518}; }));
}
// function 167463
Value w20083(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108600 = c[0]; 
const Value t268677 = c2_108600; needObject(t268677); Value P16_108601 = get(t268677, NM(797), SITE(177548)); Value G17_108602 = get(t268677, NM(457), SITE(177549)); Value x_108603 = add(get(P16_108601, NM(210), SITE(177550)), Value(0.16)); Value w_108604 = ({ const Value t268678[] = {TX(2967), get(P16_108601, NM(481), SITE(177551))}; construct(G.Way2_5403, t268678, uint32_t(2)); });
(void)({ const Value t268681 = ({ const Value t268679 = w_108604; ({ const Value t268680[] = {Value((num(x_108603) - 0.4)), Value(1.0)}; invoke(t268679, NM(1065), SITE(177552), t268680, uint32_t(2)); }); }); ({ const Value t268682[] = {Value(1.0)}; invoke(t268681, NM(804), SITE(177553), t268682, uint32_t(1)); }); });
Value t0_108605 = get(w_108604, NM(160), SITE(177554));
(void)({ const Value t268689 = ({ const Value t268687 = ({ const Value t268685 = ({ const Value t268683 = w_108604; ({ const Value t268684[] = {TX(1214), Value(9.6), made(SHAPE(927), {made(SHAPE(951), {Value(0.04)})})}; invoke(t268683, NM(1069), SITE(177555), t268684, uint32_t(3)); }); }); ({ const Value t268686[] = {TX(1072), Value(2.0)}; invoke(t268685, NM(1069), SITE(177556), t268686, uint32_t(2)); }); }); ({ const Value t268688[] = {get(P16_108601, NM(481), SITE(177557)), Value(1.0)}; invoke(t268687, NM(1065), SITE(177558), t268688, uint32_t(2)); }); }); invoke(t268689, NM(76), SITE(177559), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108604, NM(160), SITE(177560)), Value(array()), Value(array()), Value(function(w20084, "at", 1, {w_108604, t0_108605, x_108603}, 2))});
}
// function 168064
Value w20188(const Call& c) { (void)c;   const Value G17_108888 = c.fn->held_()[0];  Value q2_108898 = c[0]; 
return Value((({ Value t269569 = element(q2_108898, 0.0); less(t269569, get(G17_108888, NM(720), SITE(178076)), 0); }) && less(element(q2_108898, 1.0), Value(0.6), 1)));
}
// truth 168095
Value w20211(const Call& c) { Globals& G = *now_; (void)c;     Value d_108939 = c[0]; 
return made(SHAPE(2692), {TX(16886), listed({({ Obj* t269646 = object(6); copyInto(t269646, d_108939); t269646->put(NM(451), TX(2290)); t269646->put(NM(1074), TX(3420)); t269646->put(NM(140), Value(18.2)); t269646->put(NM(525), Value(0.0)); t269646->put(NM(1040), Value(function(w20212, "play", 1, {d_108939}, 2))); Value{t269646}; }), ({ Value t269651 = made(SHAPE(936), {({ Obj* t269647 = object(6); copyInto(t269647, d_108939); t269647->put(NM(451), TX(16843)); t269647->put(NM(148), Value(5.0)); t269647->put(NM(1163), Value(1.0)); t269647->put(NM(140), Value(15.0)); t269647->put(NM(1040), G.corner3_7501); Value{t269647}; }), ({ Obj* t269648 = object(5); copyInto(t269648, d_108939); t269648->put(NM(451), TX(16857)); t269648->put(NM(148), Value(19.0)); t269648->put(NM(140), Value(2.0)); t269648->put(NM(1040), G.ditched_7504); Value{t269648}; }), ({ Obj* t269649 = object(5); copyInto(t269649, d_108939); t269649->put(NM(451), TX(3419)); t269649->put(NM(148), Value(19.0)); t269649->put(NM(140), Value(15.0)); t269649->put(NM(1040), G.landed_7502); Value{t269649}; }), ({ Obj* t269650 = object(6); copyInto(t269650, d_108939); t269650->put(NM(451), TX(7389)); t269650->put(NM(148), Value(1.0)); t269650->put(NM(1163), Value(0.0)); t269650->put(NM(140), Value(20.0)); t269650->put(NM(1040), G.caught_7503); Value{t269650}; })}); element(t269651, get(d_108939, NM(87), SITE(178121))); }), ({ Obj* t269652 = object(6); copyInto(t269652, d_108939); t269652->put(NM(451), TX(2290)); t269652->put(NM(1074), TX(3420)); t269652->put(NM(140), Value(18.3)); t269652->put(NM(525), Value(0.0)); t269652->put(NM(1040), Value(function(w20213, "play", 1, {d_108939}, 2))); Value{t269652}; })})});
}
// hazyAt 168364
Value w20236(const Call& c) { Globals& G = *now_; (void)c;     Value x_108994 = c[0]; Value V5_108995 = c[1]; Value G17_108996 = c[2]; Value i_108997 = c[3]; Value t_108998 = c[4]; Value dx_108999 = c[5]; Value col_109000 = c[6]; Value a2_109001 = c[7]; 
return ({ const Value t269760[] = {x_108994, ({ Obj* t269761 = object(2); copyInto(t269761, V5_108995); t269761->put(NM(122), Value(function(w20237, "X", 1, {V5_108995, dx_108999}, 2))); Value{t269761}; }), G17_108996, i_108997, t_108998, Value(6.0), col_109000, a2_109001}; call(G.hazy_5578, undefined, t269760, uint32_t(8)); });
}
// at 169673
Value w20316(const Call& c) { (void)c;   const Value h4_109213 = c.fn->held_()[0]; const Value w_109212 = c.fn->held_()[1];  Value q2_109215 = c[0]; 
return made(SHAPE(2671), {({ const Value t270113 = h4_109213; ({ const Value t270114[] = {q2_109215}; invoke(t270113, NM(54), SITE(178441), t270114, uint32_t(1)); }); }), listed({({ const Value t270115 = w_109212; ({ const Value t270116[] = {q2_109215}; invoke(t270115, NM(54), SITE(178442), t270116, uint32_t(1)); }); })})});
}
// at 169745
Value w20340(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109279 = c.fn->held_()[0]; const Value x_109278 = c.fn->held_()[1]; const Value G17_109277 = c.fn->held_()[2]; const Value t0_109280 = c.fn->held_()[3];  Value t_109281 = c[0]; 
Value m3_109282 = ({ const Value t270259 = w_109279; ({ const Value t270260[] = {t_109281}; invoke(t270259, NM(54), SITE(178575), t270260, uint32_t(1)); }); });
if (equal(get(m3_109282, NM(151), SITE(178576)), TX(1032))) {
(void)({ double t270262 = (num(x_109278) - 0.42); f5681(m3_109282, Value(t270262), Value(({ double t270261 = Jmin(1.25, (num(get(G17_109277, NM(460), SITE(178577))) * 0.72)); (t270261 + (0.06 * std::sin((num(t_109281) * 5.0)))); })), undefined); });
}
return made(SHAPE(2670), {m3_109282, (truthy(({ const Value t270263[] = {t_109281, add(t0_109280, Value(3.2)), add(t0_109280, Value(4.0))}; call(G.on9_5648, undefined, t270263, uint32_t(3)); })) ? listed({Value(function(w20341, "", 1, {t_109281, t0_109280, x_109278, G17_109277}, 2))}) : Value(array()))});
}
// at 169766
Value w20343(const Call& c) { (void)c;   const Value w_109288 = c.fn->held_()[0]; const Value k_109291 = c.fn->held_()[1]; const Value t0_109292 = c.fn->held_()[2]; const double a2_109289 = num(c.fn->held_()[3]); const Value P16_109287 = c.fn->held_()[4]; const Value h4_109290 = c.fn->held_()[5];  Value t_109294 = c[0]; 
Value m3_109295 = ({ const Value t270304 = w_109288; ({ const Value t270305[] = {t_109294}; invoke(t270304, NM(54), SITE(178613), t270305, uint32_t(1)); }); }); Value q2_109296 = ({ const Value t270306 = k_109291; ({ const Value t270307[] = {t_109294}; invoke(t270306, NM(54), SITE(178614), t270307, uint32_t(1)); }); }); Value front6_109297 = (truthy(m3_109295) ? (less(t_109294, t0_109292, 0) ? get(m3_109295, NM(7), SITE(178615)) : Value(a2_109289)) : Value(a2_109289)); Value gone2_109298 = (truthy(({ const Value t270309 = q2_109296; !truthy(t270309) ? t270309 : Value(less(t_109294, Value(({ Value t270308 = get(k_109291, NM(160), SITE(178618)); (num(t270308) - (((a2_109289 - num(get(P16_109287, NM(12), SITE(178619)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_109296, NM(7), SITE(178616)) : Value((less(t_109294, Value((num(get(k_109291, NM(160), SITE(178617))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2718), {({ const Value t270310 = h4_109290; ({ const Value t270311[] = {t_109294}; invoke(t270310, NM(54), SITE(178620), t270311, uint32_t(1)); }); }), listed({({ const Value t270313 = m3_109295; !truthy(t270313) ? t270313 : ({ Obj* t270312 = object(4); copyInto(t270312, m3_109295); t270312->put(NM(58), TX(966)); t270312->put(NM(177), TX(3940)); t270312->put(NM(677), Value(1.0)); Value{t270312}; }); }), q2_109296}), ({ const Value t270316 = ({ const Value t270314 = global(NM(181), SITE(178621)); ({ const Value t270315[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w20344, "", 2, {P16_109287}, 2))}; invoke(t270314, NM(139), SITE(178622), t270315, uint32_t(2)); }); }); ({ const Value t270317[] = {Value(function(w20345, "", 1, {front6_109297, gone2_109298}, 2))}; invoke(t270316, NM(53), SITE(178623), t270317, uint32_t(1)); }); })});
}
// function 170174
Value w20434(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who3_109516 = c.fn->held_()[0]; const Value q2_109521 = c.fn->held_()[1]; const Value v_109518 = c.fn->held_()[2];   
if (equal(({ const Value t270935 = get(self, NM(81), SITE(179127)); ({ const Value t270936[] = {who3_109516}; invoke(t270935, NM(203), SITE(179128), t270936, uint32_t(1)); }); }), q2_109521)) {
(void)({ const Value t270937 = get(self, NM(81), SITE(179129)); ({ const Value t270938[] = {who3_109516}; invoke(t270937, NM(533), SITE(179130), t270938, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t270940 = v_109518; invoke(t270940, NM(3673), SITE(179131), nullptr, uint32_t(0)); });
}
 catch (Thrown& t270939) { (void)t270939; 
} }
return undefined;
}
// function 170654
Value w20485(const Call& c) { (void)c;      
return Value(0.22);
}
// function 170964
Value w20537(const Call& c) { (void)c;     Value a2_109791 = c[0]; Value b_109792 = c[1]; 
return Value(({ double t272015 = ({ Value t272014 = ({ Value t272013 = get(a2_109791, NM(7), SITE(180195)); add(t272013, Value((num(get(a2_109791, NM(4), SITE(180196))) / 2.0))); }); (num(t272014) - num(get(b_109792, NM(7), SITE(180197)))); }); (t272015 - (num(get(b_109792, NM(4), SITE(180198))) / 2.0)); }));
}
// function 171245
Value w20580(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_109970 = num(c.fn->held_()[0]);  Value p2_109972 = c[0]; 
return ({ const Value t272610 = p2_109972; ({ const Value t272611[] = {Value(0.0), Value(0.02), Value(function(w20581, "", 1, {Value(w_109970), self}, 2)), Value(0.13)}; invoke(t272610, NM(463), SITE(180809), t272611, uint32_t(4)); }); });
}
// function 171592
Value w20654(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110152 = c.fn->held_()[0]; const Value h4_110153 = c.fn->held_()[1]; const Value s2_110154 = c.fn->held_()[2];  Value p2_110155 = c[0]; 
(void)({ const Value t273125 = p2_110155; ({ const Value t273126[] = {Value((num(w_110152) / 2.0)), Value((num(w_110152) * 0.55)), Value(0.4)}; invoke(t273125, NM(346), SITE(181299), t273126, uint32_t(3)); }); });
(void)({ const Value t273127 = p2_110155; ({ const Value t273128[] = {Value(0.0), Value(0.0), w_110152, h4_110153, TX(17026), G.INK15_5705, Value(0.01)}; invoke(t273127, NM(165), SITE(181300), t273128, uint32_t(7)); }); });
(void)({ const Value t273129 = p2_110155; ({ const Value t273130[] = {Value(((num(w_110152) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_110153, TX(17027), Value(0.0)}; invoke(t273129, NM(165), SITE(181301), t273130, uint32_t(6)); }); });
(void)({ const Value t273131 = p2_110155; ({ const Value t273132[] = {Value(0.0), Value((num(h4_110153) - 0.05)), w_110152, Value(0.05), TX(17028), Value(0.0)}; invoke(t273131, NM(165), SITE(181302), t273132, uint32_t(6)); }); });
(void)({ const Value t273133 = p2_110155; ({ const Value t273134[] = {s2_110154, Value((num(w_110152) / 2.0)), Value((num(h4_110153) * 0.32)), Value(0.075), TX(17029), TX(11), Value(600.0)}; invoke(t273133, NM(160), SITE(181303), t273134, uint32_t(7)); }); });
return undefined;
}
// function 172004
Value w20717(const Call& c) { (void)c;   const Value own9_110311 = c.fn->held_()[0];  Value m3_110315 = c[0]; 
return (equal(get(m3_110315, NM(700), SITE(181491)), TX(2967)) ? ({ Obj* t273404 = object(2); copyInto(t273404, m3_110315); copyInto(t273404, own9_110311); Value{t273404}; }) : m3_110315);
}
// function 172261
Value w20765(const Call& c) { (void)c;   const Value look7_110405 = c.fn->held_()[0]; const Value m3_110404 = c.fn->held_()[1]; const Value T5_110406 = c.fn->held_()[2];  Value x_110407 = c[0]; Value k_110408 = c[1]; 
return f764(x_110407, Value(0.0), Value(0.0), k_110408, ({ Obj* t273735 = object(3); copyInto(t273735, look7_110405); copyInto(t273735, m3_110404); t273735->put(NM(161), T5_110406); Value{t273735}; }));
}
// function 173532
Value w20912(const Call& c) { (void)c;   const Value q2_111074 = c.fn->held_()[0]; const Value c2_111077 = c.fn->held_()[1];  Value p2_111091 = c[0]; 
return ({ const Value t275671 = q2_111074; ({ const Value t275672[] = {p2_111091, c2_111077}; invoke(t275671, NM(945), SITE(183233), t275672, uint32_t(2)); }); });
}
// rain 174784
Value w21090(const Call& c) { Globals& G = *now_; (void)c;     Value p_111839 = c[0]; Value t_111840 = c[1]; Value w_111841 = c[2]; Value h4_111842 = c[3]; Value n3_111843 = c[4]; Value t277369 = c[5]; if (t277369.undef()) t277369 = Value(0.0); Value seed2_111844 = t277369; 
Value x_111845 = get(p_111839, NM(7), SITE(184409));
(void)({ const Value t277370 = TX(17491); set(x_111845, NM(185), t277370, SITE(184410)); t277370; });
(void)({ const Value t277373 = ({ const Value t277371 = p_111839; ({ const Value t277372[] = {Value(0.011)}; invoke(t277371, NM(4), SITE(184411), t277372, uint32_t(1)); }); }); set(x_111845, NM(189), t277373, SITE(184412)); t277373; });
(void)({ const Value t277374 = x_111845; invoke(t277374, NM(186), SITE(184413), nullptr, uint32_t(0)); });
{ double i_111846 = 0.0;
for (; less(Value(i_111846), n3_111843, 0); (i_111846 = (i_111846 + 1.0))) {
{
const Value t277376 = listOf(f63(t_111840, Value(1.5), Value(i_111846), seed2_111844)); Value u_111847 = element(t277376, 0.0); Value r_111848 = element(t277376, 1.0); double a2_111849 = ({ Value t277378 = ({ const Value t277377[] = {Value(1.0)}; call(r_111848, undefined, t277377, uint32_t(1)); }); (num(t277378) * num(add(w_111841, Value(0.5)))); }); Value y_111850 = ({ const Value t277379[] = {add(h4_111842, Value(0.2)), Value(((-0.3) * num(({ const Value t277380[] = {Value(2.0)}; call(r_111848, undefined, t277380, uint32_t(1)); })))), u_111847}; call(G.mix38_5889, undefined, t277379, uint32_t(3)); });
(void)({ const Value t277381 = x_111845; ({ const Value t277382[] = {Value(a2_111849), y_111850}; invoke(t277381, NM(193), SITE(184414), t277382, uint32_t(2)); }); });
(void)({ const Value t277383 = x_111845; ({ const Value t277384[] = {Value((a2_111849 - 0.035)), ({ Value t277386 = add(y_111850, Value(0.17)); add(t277386, Value((0.08 * num(({ const Value t277385[] = {Value(3.0)}; call(r_111848, undefined, t277385, uint32_t(1)); }))))); })}; invoke(t277383, NM(192), SITE(184415), t277384, uint32_t(2)); }); });
}
} }
(void)({ const Value t277387 = x_111845; invoke(t277387, NM(190), SITE(184416), nullptr, uint32_t(0)); });
return undefined;
}
// back 175057
Value w21124(const Call& c) { Globals& G = *now_; (void)c;     Value p_112029 = c[0]; 
(void)({ const Value t277812 = p_112029; ({ const Value t277813[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4221), Value(0.0)}; invoke(t277812, NM(165), SITE(184577), t277813, uint32_t(6)); }); });
{ double i_112030 = 0.0;
for (; (i_112030 < 40.0); (i_112030 = (i_112030 + 1.0))) {
(void)({ const Value t277815 = p_112029; ({ const Value t277816[] = {Value((num(({ const Value t277817[] = {Value(1.0), Value(i_112030)}; call(G.hash_260, undefined, t277817, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t277818[] = {Value(2.0), Value(i_112030)}; call(G.hash_260, undefined, t277818, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t277819[] = {Value(3.0), Value(i_112030)}; call(G.hash_260, undefined, t277819, uint32_t(2)); })), Value(0.012), TX(17572), Value(0.0)}; invoke(t277815, NM(165), SITE(184578), t277816, uint32_t(6)); }); });
} }
(void)({ const Value t277820 = p_112029; ({ const Value t277821[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4246)}; invoke(t277820, NM(165), SITE(184579), t277821, uint32_t(5)); }); });
for (Walk t277822(listed({listed({Value(0.9), TX(17573)}), listed({Value(0.76), TX(17573)}), listed({Value(0.62), TX(17573)}), listed({Value(0.48), TX(17574)}), listed({Value(0.34), TX(17575)})})); t277822.next();) { const Value t277823 = listOf(t277822.now()); Value y_112031 = element(t277823, 0.0); Value c2_112032 = element(t277823, 1.0);
{
(void)({ const Value t277824 = p_112029; ({ const Value t277825[] = {Value(9.6), Value((num(y_112031) - 0.06)), Value(0.27), Value(0.12), TX(17576), G.INK21_5887, Value(0.02)}; invoke(t277824, NM(165), SITE(184580), t277825, uint32_t(7)); }); });
(void)({ const Value t277826 = p_112029; ({ const Value t277827[] = {Value(9.67), y_112031, Value(0.04), c2_112032, Value(0.0)}; invoke(t277826, NM(150), SITE(184581), t277827, uint32_t(5)); }); });
(void)({ const Value t277828 = p_112029; ({ const Value t277829[] = {Value(9.8), y_112031, Value(0.04), c2_112032, Value(0.0)}; invoke(t277828, NM(150), SITE(184582), t277829, uint32_t(5)); }); });
}
}
return undefined;
}
// back 175243
Value w21158(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112093 = c.fn->held_()[0];  Value p_112094 = c[0]; Value w_112095 = c[1]; Value h4_112096 = c[2]; 
return ({ const Value t278000[] = {p_112094, w_112095, h4_112096, made(SHAPE(2821), {listed({listed({Value((equal(get(q2_112093, NM(667), SITE(184652)), TX(2675)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_5913, undefined, t278000, uint32_t(4)); });
}
// function 175358
Value w21179(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112158 = c[0]; 
(void)({ const Value t278112 = p2_112158; ({ const Value t278113[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17508), G.INK21_5887, Value(0.005), Value(0.002)}; invoke(t278112, NM(165), SITE(184696), t278113, uint32_t(8)); }); });
(void)({ const Value t278114 = p2_112158; ({ const Value t278115[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4363)}; invoke(t278114, NM(259), SITE(184697), t278115, uint32_t(2)); }); });
return undefined;
}
// function 175486
Value w21198(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112211 = c[0]; 
(void)({ const Value t278270 = p3_112211; ({ const Value t278271[] = {TX(17624), TX(5268)}; invoke(t278270, NM(253), SITE(184777), t278271, uint32_t(2)); }); });
(void)({ const Value t278272 = p3_112211; ({ const Value t278273[] = {Value(0.0), Value(0.0), Value(0.2), TX(4128)}; invoke(t278272, NM(150), SITE(184778), t278273, uint32_t(4)); }); });
(void)({ const Value t278274 = p3_112211; ({ const Value t278275[] = {Value(0.0), Value(0.0), Value(0.05), TX(1740)}; invoke(t278274, NM(150), SITE(184779), t278275, uint32_t(4)); }); });
{ double i_112212 = 0.0;
for (; (i_112212 < 5.0); (i_112212 = (i_112212 + 1.0))) {
(void)({ const Value t278277 = p3_112211; ({ const Value t278278[] = {Value(0.0), Value(0.0), Value(function(w21199, "", 1, {}, 2)), Value((({ double t278279 = i_112212; (t278279 * num(G.TAU85_5886)); }) / 5.0))}; invoke(t278277, NM(463), SITE(184780), t278278, uint32_t(4)); }); });
} }
(void)({ const Value t278280 = p3_112211; ({ const Value t278281[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17625), Value(0.022)}; invoke(t278280, NM(210), SITE(184781), t278281, uint32_t(3)); }); });
(void)({ const Value t278282 = p3_112211; ({ const Value t278283[] = {Value(0.175), Value(0.365), Value(0.018), TX(17625), G.INK21_5887, Value(0.006)}; invoke(t278282, NM(150), SITE(184782), t278283, uint32_t(6)); }); });
return undefined;
}
// constructor 176086
Value w21299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_112460 = c[0]; 
(void)({ const Value t279072[] = {app_112460, TX(17752), Value(array())}; superCall(self, c.fn, t279072, uint32_t(3), fresh); });
(void)({ const Value t279073 = get(self, NM(84), SITE(185060)); ({ const Value t279074[] = {TX(17272), TX(17470)}; invoke(t279073, NM(90), SITE(185061), t279074, uint32_t(2)); }); });
(void)({ const Value t279075 = self; invoke(t279075, NM(1890), SITE(185062), nullptr, uint32_t(0)); });
return self;
}
// stars 176484
Value w21329(const Call& c) { Globals& G = *now_; (void)c;     Value p_112592 = c[0]; Value w_112593 = c[1]; Value h4_112594 = c[2]; Value y_112595 = c[3]; Value t279288 = c[4]; if (t279288.undef()) t279288 = Value(40.0); Value n3_112596 = t279288; 
{ double i_112597 = 0.0;
for (; less(Value(i_112597), n3_112596, 0); (i_112597 = (i_112597 + 1.0))) {
(void)({ const Value t279290 = p_112592; ({ const Value t279291[] = {Value((num(({ const Value t279292[] = {Value(7.0), Value(i_112597)}; call(G.hash_260, undefined, t279292, uint32_t(2)); })) * num(w_112593))), ({ const Value t279293[] = {y_112595, h4_112594, ({ const Value t279294[] = {Value(8.0), Value(i_112597)}; call(G.hash_260, undefined, t279294, uint32_t(2)); })}; call(G.mix39_5944, undefined, t279293, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(17788), Value((0.3 + (0.5 * num(({ const Value t279295[] = {Value(9.0), Value(i_112597)}; call(G.hash_260, undefined, t279295, uint32_t(2)); }))))), TX(22)}), Value(0.0)}; invoke(t279290, NM(165), SITE(185245), t279291, uint32_t(6)); }); });
} }
return undefined;
}
// function 177027
Value w21427(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112901 = c[0]; 
(void)({ const Value t280142 = p3_112901; ({ const Value t280143[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4156), G.INK22_5942, Value(0.01)}; invoke(t280142, NM(165), SITE(185652), t280143, uint32_t(7)); }); });
(void)({ const Value t280144 = p3_112901; ({ const Value t280145[] = {TX(17872), Value(0.17), Value(0.05), Value(0.09), TX(17873)}; invoke(t280144, NM(160), SITE(185653), t280145, uint32_t(5)); }); });
return undefined;
}
// mickrain 177079
Value w21440(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280193[] = {Value(true)}; call(G.SHED_5974, undefined, t280193, uint32_t(1)); });
}
// live 177872
Value w21575(const Call& c) { Globals& G = *now_; (void)c;     Value p_113292 = c[0]; Value t_113293 = c[1]; Value q3_113294 = c[2]; 
(void)({ const Value t281236 = p_113292; ({ const Value t281237[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(17906), Value(0.022)}; invoke(t281236, NM(210), SITE(186127), t281237, uint32_t(3)); }); });
(void)({ const Value t281238 = p_113292; ({ const Value t281239[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(17913), Value(0.007)}; invoke(t281238, NM(210), SITE(186128), t281239, uint32_t(3)); }); });
(void)({ const Value t281240 = p_113292; ({ const Value t281241[] = {Value(0.72), Value((-0.05)), Value(function(w21576, "", 1, {}, 2))}; invoke(t281240, NM(463), SITE(186129), t281241, uint32_t(3)); }); });
(void)({ const Value t281242 = q3_113294; ({ const Value t281243[] = {p_113292, t_113293, TX(2545), Value(1.25), made(SHAPE(2914), {Value(1.0), TX(1214), TX(1214), Value(1.05), made(SHAPE(1452), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t281244[] = {Value((num(t_113293) * 0.8))}; call(G.sin11_5945, undefined, t281244, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t281242, NM(2057), SITE(186130), t281243, uint32_t(5)); }); });
(void)({ const Value t281245[] = {p_113292, t_113293, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_5939, undefined, t281245, uint32_t(6)); });
return undefined;
}
// live 178174
Value w21639(const Call& c) { Globals& G = *now_; (void)c;     Value p_113494 = c[0]; Value t_113495 = c[1]; Value q3_113496 = c[2]; 
(void)({ double t281756 = (num(({ const Value t281755[] = {q3_113496, Value(1.2)}; call(G.pit2_5989, undefined, t281755, uint32_t(2)); })) - 0.02); f6343(p_113494, TX(18208), 0.44, Value(t281756), 1.2, made(SHAPE(2924), {t_113495, TX(2203), TX(2813), Value(0.16), TX(4733), Value(1.0), Value(1.0)})); });
(void)({ Value t281758 = ({ const Value t281757[] = {q3_113496, Value(1.2)}; call(G.pit2_5989, undefined, t281757, uint32_t(2)); }); f6343(p_113494, TX(37), 1.56, t281758, 1.2, made(SHAPE(2925), {t_113495, TX(4774), Value((-1.0)), TX(4612), Value(0.6), Value(0.6)})); });
for (Walk t281759(listed({Value(0.05), Value(0.15), Value(0.25)})); t281759.next();) { Value b_113497 = t281759.now();
(void)({ const Value t281760 = p_113494; ({ const Value t281761[] = {listed({listed({Value((-0.1)), Value((num(get(q3_113496, NM(227), SITE(186367))) * num(b_113497)))}), listed({Value(2.2), Value((num(get(q3_113496, NM(227), SITE(186368))) * num(b_113497)))})}), TX(4128), Value(0.022)}; invoke(t281760, NM(290), SITE(186369), t281761, uint32_t(3)); }); });
}
(void)({ const Value t281762 = p_113494; ({ const Value t281763[] = {listed({listed({Value(0.06), Value((num(get(q3_113496, NM(227), SITE(186370))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_113496, NM(227), SITE(186371))) * 0.25))})}), TX(1800), Value(0.018)}; invoke(t281762, NM(290), SITE(186372), t281763, uint32_t(3)); }); });
for (Walk t281764(listed({Value(0.04), Value(1.96)})); t281764.next();) { Value a2_113498 = t281764.now();
(void)({ const Value t281765 = p_113494; ({ const Value t281766[] = {listed({listed({a2_113498, Value((-0.1))}), listed({a2_113498, Value((num(get(q3_113496, NM(227), SITE(186373))) * 0.3))})}), TX(4246), Value(0.036)}; invoke(t281765, NM(290), SITE(186374), t281766, uint32_t(3)); }); });
}
(void)({ const Value t281767 = TX(18209); set(get(p_113494, NM(7), SITE(186375)), NM(27), t281767, SITE(186376)); t281767; });
(void)({ const Value t281768 = get(p_113494, NM(7), SITE(186377)); ({ const Value t281769[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_113496, NM(227), SITE(186378)), Value(0.3))}; invoke(t281768, NM(46), SITE(186379), t281769, uint32_t(4)); }); });
return undefined;
}
// live 178250
Value w21657(const Call& c) { Globals& G = *now_; (void)c;     Value p_113551 = c[0]; Value t_113552 = c[1]; Value q3_113553 = c[2]; 
double y_113554 = (num(get(q3_113553, NM(227), SITE(186433))) / 2.0); double d_113555 = (0.003 * num(({ const Value t281888[] = {Value((num(t_113552) * 1.4))}; call(G.sin11_5945, undefined, t281888, uint32_t(1)); })));
(void)f6351(p_113551, TX(4761), Value(0.16), Value((y_113554 - 0.1)), Value(0.25), 1.05, get(G.CUFF_5994, NM(2086), SITE(186434)));
{ Box* i_113556 = box(Value(3.0));
for (bool t281889 = false;; t281889 = true) { if (t281889) { i_113556 = box(i_113556->v); (i_113556->v = Value((num(i_113556->v) - 1.0)));
 } if (!less(i_113556->v, Value(0.0), 3)) break;
(void)({ const Value t281890 = p_113551; ({ const Value t281891[] = {Value((0.4 - (num(i_113556->v) * 0.008))), Value((((y_113554 + 0.01) + (num(i_113556->v) * 0.02)) + d_113555)), Value(function(w21658, "", 1, {Value(reinterpret_cast<uint64_t>(i_113556), 0)}, 2)), Value((0.05 - (num(i_113556->v) * 0.035)))}; invoke(t281890, NM(463), SITE(186435), t281891, uint32_t(4)); }); });
} }
(void)f6351(p_113551, TX(4793), Value(0.66), Value(((y_113554 - 0.06) + d_113555)), Value(0.1), 1.0, ({ Obj* t281892 = object(2); copyInto(t281892, get(G.CUFF_5994, NM(2086), SITE(186436))); t281892->put(NM(152), Value((-1.0))); Value{t281892}; }));
return undefined;
}
// over 178274
Value w21663(const Call& c) { (void)c;     Value p_113567 = c[0]; Value t_113568 = c[1]; Value q3_113569 = c[2]; 
(void)({ const Value t281922 = p_113567; ({ const Value t281923[] = {Value(0.96), Value((num(get(q3_113569, NM(227), SITE(186450))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t281922, NM(245), SITE(186451), t281923, uint32_t(5)); }); });
return undefined;
}
// live 178479
Value w21704(const Call& c) { Globals& G = *now_; (void)c;     Value p_113690 = c[0]; Value t_113691 = c[1]; Value q3_113692 = c[2]; 
Value s2_113693 = ({ const Value t282230 = ({ Value t282227; t282227 = ({ const Value t282229 = ({ const Value t282228 = get(q3_113692, NM(334), SITE(186588)); if (t282228.none()) goto L282226; get(t282228, NM(78), SITE(186589)); }); if (t282229.none()) goto L282226; get(t282229, NM(2064), SITE(186590)); }); L282226: t282227; }); truthy(t282230) ? t282230 : Value(object()); }); double all6_113694 = (truthy(({ const Value t282231 = get(s2_113693, NM(76), SITE(186591)); !truthy(t282231) ? t282231 : Value(!equal(get(s2_113693, NM(76), SITE(186592)), TX(3051))); })) ? 402.34 : 400.0); Value u_113695 = ({ const Value t282232[] = {q3_113692, t_113691, Value(0.1), Value(3.6)}; call(G.since_5990, undefined, t282232, uint32_t(4)); }); double v_113696 = (all6_113694 - ((1.0 - num(u_113695)) * 9.6)); double y_113697 = (num(get(q3_113692, NM(227), SITE(186593))) / 2.0);
(void)({ const Value t282233 = p_113690; ({ const Value t282234[] = {Value(0.36), Value((y_113697 - 0.3)), Value(0.24), Value(0.0), TX(18041), Value(0.028)}; invoke(t282233, NM(150), SITE(186594), t282234, uint32_t(6)); }); });
(void)({ const Value t282235 = p_113690; ({ const Value t282236[] = {Value(0.36), Value((y_113697 - 0.3)), Value(0.24), Value(0.0), TX(18285), Value(0.003)}; invoke(t282235, NM(150), SITE(186595), t282236, uint32_t(6)); }); });
{ double i_113700 = 0.0;
for (; (i_113700 < 6.0); (i_113700 = (i_113700 + 1.0))) {
{
double a3_113701 = (((-v_113696) * 4.0) + ((i_113700 * M_PI) / 3.0));
(void)({ const Value t282238 = p_113690; ({ const Value t282239[] = {listed({listed({Value(0.36), Value((y_113697 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t282240[] = {Value(a3_113701)}; call(G.cos10_5946, undefined, t282240, uint32_t(1)); }))))), Value(((y_113697 - 0.3) + (0.225 * num(({ const Value t282241[] = {Value(a3_113701)}; call(G.sin11_5945, undefined, t282241, uint32_t(1)); })))))})}), TX(4246), Value(0.008)}; invoke(t282238, NM(210), SITE(186596), t282239, uint32_t(3)); }); });
}
} }
(void)({ const Value t282242 = p_113690; ({ const Value t282243[] = {listed({listed({Value(0.36), Value((y_113697 - 0.3))}), listed({Value(0.4), Value((y_113697 + 0.5))})}), TX(1740), Value(0.03)}; invoke(t282242, NM(290), SITE(186597), t282243, uint32_t(3)); }); });
(void)({ const Value t282244 = p_113690; ({ const Value t282245[] = {Value(0.2), Value((y_113697 - 0.035)), Value(0.34), Value(0.13), TX(4561), G.INK22_5942, Value(0.016), Value(0.003)}; invoke(t282244, NM(165), SITE(186598), t282245, uint32_t(8)); }); });
Value T5_113698 = ({ const Value t282248 = ({ const Value t282246 = Value(v_113696); ({ const Value t282247[] = {Value(2.0)}; invoke(t282246, NM(201), SITE(186599), t282247, uint32_t(1)); }); }); ({ const Value t282249[] = {Value(6.0), TX(10)}; invoke(t282248, NM(1132), SITE(186600), t282249, uint32_t(2)); }); });
double a2_113699 = 0.222;
for (Walk t282250(T5_113698); t282250.next();) { Value c2_113702 = t282250.now();
{
if (equal(c2_113702, TX(2888))) {
{
(void)({ const Value t282251 = p_113690; ({ const Value t282252[] = {Value((a2_113699 + 0.004)), Value((y_113697 - 0.004)), Value(0.005), TX(17826), Value(0.0)}; invoke(t282251, NM(150), SITE(186601), t282252, uint32_t(5)); }); });
(void)(a2_113699 = (a2_113699 + 0.014));
continue;
}
}
(void)({ const Value t282253 = p_113690; ({ const Value t282254[] = {Value(a2_113699), Value((y_113697 - 0.015)), Value(0.05), Value(0.09), ({ const Value t282255 = p_113690; ({ const Value t282256[] = {Value(0.0), Value((y_113697 - 0.015)), Value(0.0), Value((y_113697 + 0.075)), listed({Value(0.0), TX(16436)}), listed({Value(0.5), TX(16551)}), listed({Value(1.0), TX(16436)})}; invoke(t282255, NM(271), SITE(186602), t282256, uint32_t(7)); }); }), G.INK22_5942, Value(0.003), Value(0.002)}; invoke(t282253, NM(165), SITE(186603), t282254, uint32_t(8)); }); });
(void)({ const Value t282257 = p_113690; ({ const Value t282258[] = {c2_113702, Value((a2_113699 + 0.025)), Value((y_113697 + 0.004)), Value(0.076), ((a2_113699 > 0.4) ? TX(17886) : TX(5448))}; invoke(t282257, NM(160), SITE(186604), t282258, uint32_t(5)); }); });
(void)(a2_113699 = (a2_113699 + 0.055));
}
}
(void)f6351(p_113690, TX(4761), Value(0.64), Value((y_113697 + 0.19)), Value(0.3), 0.95, ({ Obj* t282259 = object(2); copyInto(t282259, get(G.CUFF_5994, NM(4142), SITE(186605))); t282259->put(NM(152), Value((-1.0))); Value{t282259}; }));
return undefined;
}
// at15 178712
Value w21746(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_113832 = c.fn->held_()[0];  Value f3_113834 = c[0]; 
return ({ const Value t282586 = p_113832; ({ const Value t282587[] = {Value(0.0), get(self, NM(262), SITE(186863)), f3_113834}; invoke(t282586, NM(54), SITE(186864), t282587, uint32_t(3)); }); });
}
// function 179199
Value w21821(const Call& c) { (void)c;     Value d_113953 = c[0]; 
return get(d_113953, NM(160), SITE(187552));
}
// function 179559
Value w21914(const Call& c) { (void)c;   const Value q2_114152 = c.fn->held_()[0];  Value a2_114155 = c[0]; Value c2_114156 = c[1]; 
return (({ double t284085 = std::fabs((num(get(c2_114156, NM(2134), SITE(188476))) - num(q2_114152))); (t284085 < (std::fabs((num(get(a2_114155, NM(2134), SITE(188477))) - num(q2_114152))) - 1e-9)); }) ? c2_114156 : a2_114155);
}
// line 179578
Value w21919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114160 = c[0]; 
Value r_114161 = get(v_114160, NM(367), SITE(188487)); Value t_114162 = get(r_114161, NM(2063), SITE(188488)); Value me_114163 = get(get(r_114161, NM(1075), SITE(188489)), NM(148), SITE(188490)); Value side7_114164 = Value(function(w21920, "side7", 5, {r_114161}, 2));
double lead_114165 = (truthy(t_114162) ? ({ Value t284097 = get(get(r_114161, NM(1004), SITE(188491)), NM(2139), SITE(188492)); (num(t284097) - num(get(get(r_114161, NM(1004), SITE(188493)), NM(2063), SITE(188494)))); }) : 0.0);
bool help_114167 = (!truthy(t_114162) && !truthy(({ const Value t284098 = self; invoke(t284098, NM(1958), SITE(188495), nullptr, uint32_t(0)); })));
return made(SHAPE(2962), {(truthy(t_114162) ? TX(16093) : (help_114167 ? TX(18475) : TX(16121))), get(get(get(self, NM(78), SITE(188496)), NM(2115), SITE(188497)), NM(65), SITE(188498)), glue({(help_114167 ? TX(2) : ({ const Value t284099 = self; invoke(t284099, NM(2153), SITE(188499), nullptr, uint32_t(0)); })), (truthy(t_114162) ? glue({TX(18476), ({ const Value t284100[] = {get(r_114161, NM(1075), SITE(188500)), TX(3125), get(r_114161, NM(2134), SITE(188501)), ((lead_114165 > 0.0) ? glue({TX(18477), ({ const Value t284101 = Value(lead_114165); ({ const Value t284102[] = {Value(2.0)}; invoke(t284101, NM(201), SITE(188502), t284102, uint32_t(1)); }); }), TX(18478)}) : ((lead_114165 < 0.0) ? glue({TX(18479), ({ const Value t284103 = Value((-lead_114165)); ({ const Value t284104[] = {Value(2.0)}; invoke(t284103, NM(201), SITE(188503), t284104, uint32_t(1)); }); }), TX(18480)}) : TX(18481))), get(get(r_114161, NM(1075), SITE(188504)), NM(65), SITE(188505))}; call(side7_114164, undefined, t284100, uint32_t(5)); }), ({ const Value t284105[] = {made(SHAPE(2964), {get(t_114162, NM(148), SITE(188506)), get(t_114162, NM(65), SITE(188507))}), get(t_114162, NM(65), SITE(188508)), get(t_114162, NM(2134), SITE(188509)), ({ Value t284106 = get(get(r_114161, NM(1004), SITE(188510)), NM(2063), SITE(188511)); f21921(t284106, get(get(r_114161, NM(1004), SITE(188512)), NM(2139), SITE(188513)), lead_114165); }), ({ const Value t284107[] = {get(t_114162, NM(148), SITE(188514))}; call(G.carName_5095, undefined, t284107, uint32_t(1)); })}; call(side7_114164, undefined, t284105, uint32_t(5)); }), TX(2783)}) : (help_114167 ? glue({TX(18482), ({ const Value t284108[] = {get(r_114161, NM(1075), SITE(188515))}; call(G.pic3_6011, undefined, t284108, uint32_t(1)); }), TX(2783), ({ const Value t284109 = self; ({ const Value t284110[] = {r_114161}; invoke(t284109, NM(792), SITE(188516), t284110, uint32_t(1)); }); }), TX(18445), ({ const Value t284111[] = {({ const Value t284112[] = {get(self, NM(78), SITE(188517)), r_114161}; call(G.briefing_5331, undefined, t284112, uint32_t(2)); })}; call(G.h3_6018, undefined, t284111, uint32_t(1)); }), TX(18465)}) : glue({TX(18483), ({ const Value t284113[] = {get(r_114161, NM(1075), SITE(188518))}; call(G.pic3_6011, undefined, t284113, uint32_t(1)); }), TX(2783)}))), (help_114167 ? TX(2) : glue({TX(18445), ({ const Value t284114[] = {({ const Value t284115[] = {get(self, NM(78), SITE(188519)), r_114161}; call(G.briefing_5331, undefined, t284115, uint32_t(2)); })}; call(G.h3_6018, undefined, t284114, uint32_t(1)); }), TX(2739)})), (truthy(t_114162) ? ({ const Value t284116 = self; invoke(t284116, NM(2458), SITE(188520), nullptr, uint32_t(0)); }) : TX(2))}), TX(18484)});
}
// chips 179626
Value w21941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_114234 = c[0]; 
return glue({TX(18556), ({ const Value t284249 = ({ const Value t284247 = l_114234; ({ const Value t284248[] = {Value(function(w21942, "", 1, {}, 2))}; invoke(t284247, NM(16), SITE(188641), t284248, uint32_t(1)); }); }); ({ const Value t284250[] = {TX(2)}; invoke(t284249, NM(17), SITE(188642), t284250, uint32_t(1)); }); }), TX(2783)});
}
// auto2 181185
Value w22152(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6134, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t285622; t285622 = ({ const Value t285623 = get(G.S36_6058, NM(1075), SITE(189966)); if (t285623.none()) goto L285621; get(t285623, NM(688), SITE(189967)); }); L285621: t285622; }))));
}
// line8 181587
Value w22219(const Call& c) { Globals& G = *now_; (void)c;     Value k_114583 = c[0]; Value name_114584 = c[1]; Value right_114585 = c[2]; Value t285882 = c[3]; if (t285882.undef()) t285882 = TX(2); Value note2_114586 = t285882; Value t285883 = c[4]; if (t285883.undef()) t285883 = TX(2); Value mark2_114587 = t285883; 
return glue({TX(18756), (equal(G.openK_6267, k_114583) ? TX(18757) : TX(2)), TX(18758), mark2_114587, TX(14011), name_114584, TX(58), (truthy(note2_114586) ? ({ const Value t285884[] = {k_114583, name_114584}; call(G.infoOf_6279, undefined, t285884, uint32_t(2)); }) : TX(2)), TX(18403), right_114585, TX(2783), ({ const Value t285885[] = {k_114583, note2_114586}; call(G.noteOf_6280, undefined, t285885, uint32_t(2)); })});
}
// function 181657
Value w22257(const Call& c) { (void)c;     Value l_114670 = c[0]; 
return get(l_114670, NM(65), SITE(190385));
}
// padPart 181713
Value w22295(const Call& c) { (void)c;     const Value t286328 = listOf(c[0]); Value n3_114721 = element(t286328, 0.0); Value x_114722 = element(t286328, 1.0); Value y_114723 = element(t286328, 2.0); Value i_114724 = c[1]; Value side7_114725 = c[2]; 
Value c2_114726 = add(TX(264), n3_114721); bool r_114727 = equal(side7_114725, TX(9)); double ly2_114728 = ((-229.0) + ((19.0 + (42.0 * num(i_114724))) * 1.875)); double ex_114729 = (r_114727 ? 330.0 : 0.0); double bend3_114730 = (r_114727 ? (312.0 - (num((less(i_114724, Value(3.0), 1) ? Value((7.0 - num(i_114724))) : i_114724)) * 5.0)) : (18.0 + (num((less(i_114724, Value(3.0), 1) ? Value((7.0 - num(i_114724))) : i_114724)) * 5.0)));
return glue({TX(19027), Value(ex_114729), TX(1), Value(ly2_114728), TX(249), Value(bend3_114730), TX(1), Value(ly2_114728), TX(249), x_114722, TX(1), y_114723, TX(19028), x_114722, TX(19029), y_114723, TX(19030)});
}
// function 181738
Value w22313(const Call& c) { Globals& G = *now_; (void)c;     const Value t286456 = listOf(c[0]); Value k_114755 = element(t286456, 0.0); Value n3_114756 = element(t286456, 1.0); 
return glue({TX(19159), k_114755, TX(14063), (equal(G.asking_6299, k_114755) ? TX(2507) : TX(2)), TX(14011), n3_114756, TX(17278), (equal(G.asking_6299, k_114755) ? TX(19160) : ({ const Value t286459 = ({ const Value t286457 = G.pad2_6376; ({ const Value t286458[] = {element(get(G.pad2_6376, NM(16), SITE(190707)), k_114755)}; invoke(t286457, NM(65), SITE(190708), t286458, uint32_t(1)); }); }); truthy(t286459) ? t286459 : TX(18965); })), TX(18474)});
}
// lineOf 182517
Value w22451(const Call& c) { Globals& G = *now_; (void)c;     Value k_114881 = c[0]; 
return ({ const Value t287199 = ({ const Value t287195 = k_114881; !truthy(t287195) ? t287195 : ({ const Value t287193 = G.shEl_6264; ({ const Value t287194[] = {glue({TX(19231), k_114881, TX(14126)})}; invoke(t287193, NM(2439), SITE(191302), t287194, uint32_t(1)); }); }); }); truthy(t287199) ? t287199 : ({ const Value t287198 = k_114881; !truthy(t287198) ? t287198 : ({ const Value t287196 = G.shEl_6264; ({ const Value t287197[] = {glue({TX(19232), k_114881, TX(14126)})}; invoke(t287196, NM(2439), SITE(191303), t287197, uint32_t(1)); }); }); }); });
}
// keep3 182518
Value w22452(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114882 = c[0]; 
Value k0_114883 = G.openK_6267; Value o_114884 = G.focusOn_6365; Value d_114885 = ({ const Value t287201 = o_114884; !truthy(t287201) ? t287201 : ({ Obj* t287200 = object(1); copyInto(t287200, get(o_114884, NM(86), SITE(191304))); Value{t287200}; }); }); Value n3_114886 = ({ const Value t287202 = call(G.things20_6364, undefined, nullptr, uint32_t(0)); ({ const Value t287203[] = {o_114884}; invoke(t287202, NM(388), SITE(191305), t287203, uint32_t(1)); }); });
(void)call(f3_114882, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_6362, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t287204[] = {null}; call(G.point_6366, undefined, t287204, uint32_t(1)); });
}
if (!equal(G.openK_6267, k0_114883)) {
return ({ const Value t287205[] = {(truthy(G.openK_6267) ? call(G.first2_6368, undefined, nullptr, uint32_t(0)) : ({ const Value t287207 = ({ const Value t287206[] = {k0_114883}; call(G.lineOf_6369, undefined, t287206, uint32_t(1)); }); truthy(t287207) ? t287207 : call(G.first2_6368, undefined, nullptr, uint32_t(0)); }))}; call(G.point_6366, undefined, t287205, uint32_t(1)); });
}
Value l_114887 = call(G.things20_6364, undefined, nullptr, uint32_t(0));
(void)({ const Value t287208[] = {(truthy(({ const Value t287213 = l_114887; ({ const Value t287214[] = {o_114884}; invoke(t287213, NM(311), SITE(191308), t287214, uint32_t(1)); }); })) ? o_114884 : ({ const Value t287212 = ({ const Value t287211 = ({ const Value t287209 = l_114887; ({ const Value t287210[] = {Value(function(w22453, "", 1, {d_114885}, 2))}; invoke(t287209, NM(386), SITE(191306), t287210, uint32_t(1)); }); }); truthy(t287211) ? t287211 : element(l_114887, Jmin(Jmax(0.0, num(n3_114886)), (num(lengthOf(l_114887, SITE(191307))) - 1.0))); }); truthy(t287212) ? t287212 : call(G.first2_6368, undefined, nullptr, uint32_t(0)); }))}; call(G.point_6366, undefined, t287208, uint32_t(1)); });
return undefined;
}
// spoken 182685
Value w22509(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114916 = c[0]; 
for (Walk t287359(G.KEYS3_6379); t287359.next();) { const Value t287360 = listOf(t287359.now()); Value q2_114917 = element(t287360, 0.0); Value a2_114918 = element(t287360, 1.0); Value w_114919 = element(t287360, 2.0); Value t287361 = element(t287360, 3.0); if (t287361.undef()) t287361 = TX(2); Value z_114920 = t287361;
if (truthy(({ const Value t287362 = q2_114917; ({ const Value t287363[] = {s2_114916}; invoke(t287362, NM(88), SITE(191413), t287363, uint32_t(1)); }); }))) {
{
Value n3_114921 = ({ const Value t287364 = G.pad2_6376; ({ const Value t287365[] = {element(({ const Value t287366[] = {element(get(G.pad2_6376, NM(16), SITE(191414)), a2_114918)}; call(G.codes_5025, undefined, t287366, uint32_t(1)); }), 0.0)}; invoke(t287364, NM(65), SITE(191415), t287365, uint32_t(1)); }); });
return (truthy(n3_114921) ? ({ const Value t287367 = s2_114916; ({ const Value t287368[] = {q2_114917, add(add(w_114919, n3_114921), z_114920)}; invoke(t287367, NM(1575), SITE(191416), t287368, uint32_t(2)); }); }) : s2_114916);
}
}
}
return s2_114916;
}
// function 183235
Value w22525(const Call& c) { Globals& G = *now_; (void)c;   const Value k_114953 = c.fn->held_()[0];   
(void)({ const Value t287453 = k_114953; set(G.WARM_37, NM(87), t287453, SITE(191542)); t287453; });
return undefined;
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f36, "townfolk.js:24 apart"},
{(const void*)w47, "townfolk.js:50 function"},
{(const void*)f51, "townfolk.js:56 dressed"},
{(const void*)f78, "shadows.js:21 light"},
{(const void*)w97, "leafwork.js:18 function"},
{(const void*)w110, "mould.js:22 function"},
{(const void*)w134, "mould.js:40 fillText"},
{(const void*)f283, "window.js:20 hall"},
{(const void*)w349, "road.js:128 function"},
{(const void*)f406, "road.js:31 near13"},
{(const void*)w483, "road.js:239 function"},
{(const void*)f777, "figure.js:158 bone0"},
{(const void*)w789, "figure.js:174 function"},
{(const void*)w798, "figure.js:200 function"},
{(const void*)w848, "figure.js:212 fish"},
{(const void*)w866, "figure.js:213 fiddle"},
{(const void*)w1033, "stationroom.js:99 function"},
{(const void*)f1044, "stationkinds.js:142 R5"},
{(const void*)w1073, "roadstop.js:36 poly"},
{(const void*)w1075, "roadstop.js:37 lines"},
{(const void*)w1153, "restplace.js:89 function"},
{(const void*)g1299, "stationlocal.js:134 function"}, {(const void*)w1299, "stationlocal.js:134 function"},
{(const void*)w1306, "stationlocal.js:139 function"},
{(const void*)w1321, "stationlocal.js:149 function"},
{(const void*)g1438, "stationwild.js:50 function"}, {(const void*)w1438, "stationwild.js:50 function"},
{(const void*)w1451, "stationwild.js:55 function"},
{(const void*)w1493, "stationwild.js:64 function"},
{(const void*)g1638, "stationplays.js:30 idle"}, {(const void*)w1638, "stationplays.js:30 idle"},
{(const void*)g1654, "stationmoon.js:13 function"}, {(const void*)w1654, "stationmoon.js:13 function"},
{(const void*)g1669, "stationmoon.js:19 function"}, {(const void*)w1669, "stationmoon.js:19 function"},
{(const void*)w1767, "africabeasts.js:102 function"},
{(const void*)w1774, "africabeasts.js:107 function"},
{(const void*)w1862, "weatherview.js:22 function"},
{(const void*)f2231, "roadview.js:562 littles13"},
{(const void*)w2261, "roadview.js:612 function"},
{(const void*)w2321, "roadview.js:744 function"},
{(const void*)f2324, "roadview.js:748 slew"},
{(const void*)w2337, "roadview.js:765 tone"},
{(const void*)f2387, "roadview.js:210 big4"}, {(const void*)w2387, "roadview.js:210 big4"},
{(const void*)w2428, "roadview.js:304 draw"},
{(const void*)w2494, "roadview.js:876 function"},
{(const void*)w2530, "alpsland.js:76 r"},
{(const void*)w2649, "nevadaland.js:119 function"},
{(const void*)w2654, "nevadaland.js:129 function"},
{(const void*)w2670, "nevadaland.js:157 function"},
{(const void*)f2795, "africaview.js:110 path4"},
{(const void*)w2818, "stalls.js:30 function"},
{(const void*)w3031, "africaplaces.js:115 function"},
{(const void*)f3156, "moonlock.js:43 visit3"},
{(const void*)f3226, "mooncity.js:70 walkers2"},
{(const void*)w3249, "mooncity.js:107 function"},
{(const void*)f3277, "mooncity.js:125 rails"},
{(const void*)f3307, "mooncity.js:151 rock3"},
{(const void*)w3389, "moonsky.js:16 function"},
{(const void*)f3673, "japantokyo.js:217 area5"},
{(const void*)w3694, "japantowns.js:17 function"},
{(const void*)f3913, "bridges.js:49 strip5"},
{(const void*)w3958, "earth.js:77 function"},
{(const void*)w3967, "earth.js:83 function"},
{(const void*)w4157, "sites.js:321 function"},
{(const void*)w4181, "mend.js:12 strips"},
{(const void*)w4250, "stop.js:73 function"},
{(const void*)f4310, "form3.js:114 U2"}, {(const void*)w4310, "form3.js:114 U2"},
{(const void*)w4447, "houses.js:43 sheet"},
{(const void*)f4458, "houses.js:56 T5"},
{(const void*)w4652, "wetland.js:14 function"},
{(const void*)f4691, "skin.js:26 at15"},
{(const void*)f4717, "solid.js:10 dim15"},
{(const void*)w4909, "traffic.js:27 function"},
{(const void*)f5063, "scene.js:112 stride2"}, {(const void*)w5063, "scene.js:112 stride2"},
{(const void*)w5094, "carbook.js:12 lines3"},
{(const void*)f5185, "builder.js:82 luck"},
{(const void*)w5269, "builder.js:69 ok"},
{(const void*)w5547, "career.js:923 function"},
{(const void*)w5594, "shopyard.js:19 function"},
{(const void*)w5648, "shoprudy.js:49 function"},
{(const void*)f5720, "shopollie.js:49 still8"}, {(const void*)w5720, "shopollie.js:49 still8"},
{(const void*)f5984, "shopshed.js:198 x"},
{(const void*)w5997, "shopshed.js:216 view"},
{(const void*)w6153, "shopacts.js:56 function"},
{(const void*)w6177, "shopacts.js:91 function"},
{(const void*)w6279, "shopdeal.js:113 function"},
{(const void*)w6280, "shopdeal.js:114 function"},
{(const void*)w6307, "shopbig.js:39 at"},
{(const void*)w6398, "main.js:185 function"},
{(const void*)w6399, "main.js:186 function"},
{(const void*)w6462, "main.js:718 moved"},
{(const void*)w6490, "units.js:19 of"},
{(const void*)w6634, "draw.js:286 function"},
{(const void*)f6668, "draw.js:354 plot3"},
{(const void*)f6682, "dials2.js:9 vmax"},
{(const void*)w6792, "dials2.js:288 function"},
{(const void*)w6977, "dials.js:190 function"},
{(const void*)w7150, "dials.js:526 function"},
{(const void*)w7211, "clocks.js:47 function"},
{(const void*)w7290, "clocks.js:271 function"},
{(const void*)w7502, "townfolk.js:29 function"},
{(const void*)w7600, "water.js:64 function"},
{(const void*)w7670, "germanchurches.js:6 win"},
{(const void*)w7795, "pumproofs.js:40 function"},
{(const void*)w7837, "germanystation.js:62 function"},
{(const void*)w7994, "germanysights.js:18 winding"},
{(const void*)w8006, "germanysights.js:62 spires"},
{(const void*)w8016, "germanysights.js:77 function"},
{(const void*)w8074, "germanyland.js:6 rhine"},
{(const void*)w8107, "germanyland.js:56 behind"},
{(const void*)w8108, "germanyland.js:56 function"},
{(const void*)w8127, "germanyland.js:71 function"},
{(const void*)w8132, "germanyland.js:111 shade"},
{(const void*)w8186, "germanylittles.js:7 umbrella"},
{(const void*)w8219, "germanylittles.js:69 reedstacks"},
{(const void*)w8244, "germanylittles.js:107 lanterns"},
{(const void*)w8324, "loads.js:29 side"},
{(const void*)w8426, "carart.js:1311 function"},
{(const void*)w8625, "roadclose.js:75 secs"},
{(const void*)w8667, "roadroom.js:22 ridden"},
{(const void*)w8700, "roadhand.js:16 out"},
{(const void*)w8720, "roadhand.js:65 soft"},
{(const void*)w8872, "figure.js:45 drive"},
{(const void*)w8891, "figure.js:64 flute"},
{(const void*)w8903, "figure.js:76 cuffed"},
{(const void*)w8947, "figure.js:120 ride"},
{(const void*)w8968, "fauna.js:10 function"},
{(const void*)w9015, "roadbeasts.js:31 dome"},
{(const void*)w9063, "roadside.js:84 function"},
{(const void*)w9069, "roadside.js:92 bays"},
{(const void*)w9253, "restplace.js:16 lookOf3"},
{(const void*)g9265, "stationlocal.js:8 function"}, {(const void*)w9265, "stationlocal.js:8 function"},
{(const void*)w9311, "stationrest.js:32 function"},
{(const void*)g9338, "stationplays.js:83 function"}, {(const void*)w9338, "stationplays.js:83 function"},
{(const void*)w9474, "stationlife.js:102 function"},
{(const void*)w9475, "stationlife.js:102 function"},
{(const void*)w9507, "stationlife.js:139 play"},
{(const void*)w9523, "stationlife.js:156 pace"},
{(const void*)w9643, "stationlife.js:263 tyre"},
{(const void*)w9685, "roadsky.js:77 jet"},
{(const void*)w9704, "roadherd.js:20 reach"},
{(const void*)f9713, "roadherd.js:47 cost"},
{(const void*)w9725, "shopwrecks.js:1 blown"},
{(const void*)w9782, "shopthings.js:1 pegboard"},
{(const void*)w9789, "shopthings.js:1 spanner"},
{(const void*)w9791, "shopthings.js:1 television"},
{(const void*)w9798, "roadage.js:42 pick3"},
{(const void*)w9875, "roadage.js:130 h4"},
{(const void*)w9920, "cloudpaint.js:18 read2"},
{(const void*)w9923, "cloudpaint.js:24 dice3"},
{(const void*)w9980, "skylight.js:14 DOM7"},
{(const void*)w10007, "clouds.js:158 show"},
{(const void*)w10134, "wild.js:136 function"},
{(const void*)w10143, "wild.js:146 function"},
{(const void*)w10210, "weatherview.js:177 stones"},
{(const void*)w10335, "shopwrecks.js:67 hump"},
{(const void*)w10385, "roaddust.js:6 dice4"},
{(const void*)w10628, "alpsvillage.js:16 has"},
{(const void*)w10751, "alpslittles.js:4 one3"},
{(const void*)f10777, "alpslittles.js:47 r"},
{(const void*)w10847, "nevadaview.js:17 text"},
{(const void*)f10863, "nevadaview.js:34 pad3"},
{(const void*)w10914, "nevadaview.js:222 giant"},
{(const void*)w11089, "nevadaregions.js:35 species"},
{(const void*)w11168, "nevadasights.js:49 function"},
{(const void*)w11204, "nevadasights.js:90 function"},
{(const void*)w11229, "nevadasights.js:123 hangars"},
{(const void*)w11251, "nevadasights.js:146 function"},
{(const void*)w11264, "nevadasights.js:159 grainbins"},
{(const void*)w11331, "nevadalittles.js:80 limo"},
{(const void*)w11424, "nevadalittles.js:190 blowntire"},
{(const void*)w11434, "nevadacity.js:11 function"},
{(const void*)w11461, "nevadacity.js:72 function"},
{(const void*)w11536, "africaplants.js:25 reed"},
{(const void*)w11714, "africaview.js:30 function"},
{(const void*)w11752, "africaview.js:62 tea"},
{(const void*)w11843, "africamarket.js:23 function"},
{(const void*)w12055, "asiaview.js:365 basketboats"},
{(const void*)w12079, "asiaplaces.js:7 P0"},
{(const void*)w12099, "asiaplaces.js:85 louvre"},
{(const void*)w12158, "asiaplaces.js:212 function"},
{(const void*)w12184, "asiaplaces.js:245 function"},
{(const void*)w12290, "africaplaces.js:203 penguins"},
{(const void*)w12387, "asiabazaar.js:8 function"},
{(const void*)w12392, "asiabazaar.js:11 cart"},
{(const void*)w12402, "asiabazaar.js:21 function"},
{(const void*)w12450, "asiabazaar.js:75 tapthe"},
{(const void*)w12562, "floridaview.js:147 capelight"},
{(const void*)w12589, "floridaview.js:181 seaplane"},
{(const void*)w12592, "floridaview.js:185 function"},
{(const void*)w12713, "floridaplaces.js:13 folkAt"},
{(const void*)w12741, "floridaplaces.js:149 regatta"},
{(const void*)w12743, "floridaplaces.js:151 gantries"},
{(const void*)w12745, "floridaplaces.js:154 newstower"},
{(const void*)f12774, "floridaplaces.js:181 f3"},
{(const void*)w12779, "floridaplaces.js:190 trainingtrack"},
{(const void*)f12838, "floridaplaces.js:240 Q6"},
{(const void*)w12945, "florida.js:51 function"},
{(const void*)w12971, "florida.js:94 function"},
{(const void*)w13010, "moonplace.js:17 function"},
{(const void*)w13015, "moonplace.js:28 hallAt"},
{(const void*)f13058, "moonstamp.js:60 L3"},
{(const void*)w13085, "moontown.js:13 dim"},
{(const void*)w13108, "moontown.js:46 market"},
{(const void*)w13285, "moonlockview.js:60 function"},
{(const void*)w13286, "moonlockview.js:62 nextAir"},
{(const void*)f13312, "moonsights.js:9 r"},
{(const void*)f13313, "moonsights.js:10 arc2"},
{(const void*)w13445, "dreamview.js:196 B7"},
{(const void*)w13481, "japankit.js:16 newyear"},
{(const void*)w13523, "japankit.js:97 take"},
{(const void*)w13570, "japantokyo.js:33 function"},
{(const void*)w13631, "japansights.js:78 quay3"},
{(const void*)w13659, "japanplaces.js:40 function"},
{(const void*)w13660, "japanplaces.js:41 waterfall"},
{(const void*)w13722, "japanroad.js:27 veil3"},
{(const void*)w13769, "japanlittles.js:70 hasa"},
{(const void*)w13779, "japanlittles.js:80 function"},
{(const void*)w13786, "japanlittles.js:87 cyclepark"},
{(const void*)w13890, "japan.js:6 ridge6"},
{(const void*)f13971, "stamps.js:30 put7"},
{(const void*)w14125, "rails.js:19 function"},
{(const void*)w14132, "rails.js:25 build"},
{(const void*)w14231, "sites.js:78 ball"},
{(const void*)f14333, "sites.js:234 people9"},
{(const void*)w14361, "canyon.js:13 rimAt"},
{(const void*)w14406, "close.js:20 fix"},
{(const void*)w14414, "close.js:26 function"},
{(const void*)w14545, "moon.js:130 function"},
{(const void*)f14676, "moon.js:222 u"},
{(const void*)w14678, "moon.js:224 F7"},
{(const void*)w14784, "loose.js:5 rnd2"},
{(const void*)w14850, "scene.js:20 function"},
{(const void*)w14867, "scene.js:47 left"},
{(const void*)f15008, "scene.js:225 made4"},
{(const void*)f15060, "scene.js:280 pts3"},
{(const void*)w15062, "scene.js:282 function"},
{(const void*)w15111, "scene.js:339 function"},
{(const void*)w15291, "traffic.js:16 function"},
{(const void*)w15320, "traffic.js:100 back"},
{(const void*)w15336, "traffic.js:134 face"},
{(const void*)w15370, "traffic.js:209 vents2"},
{(const void*)w15374, "traffic.js:217 nose"},
{(const void*)w15442, "traffic.js:320 nose"},
{(const void*)w15539, "traffic.js:499 nose"},
{(const void*)w15600, "traffic.js:613 back"},
{(const void*)w15674, "eight.js:20 band5"},
{(const void*)w15737, "young.js:5 function"},
{(const void*)w15785, "young.js:163 front"},
{(const void*)w15797, "young.js:311 dash"},
{(const void*)f16022, "cars3.js:99 p"},
{(const void*)w16050, "cars3.js:378 bonnet"},
{(const void*)w16105, "cars2.js:441 draw"},
{(const void*)w16160, "hoods.js:44 draw"},
{(const void*)w16180, "hoods.js:74 draw"},
{(const void*)w16265, "out.js:59 blown"},
{(const void*)w16284, "maker.js:8 fill"},
{(const void*)w16365, "herd.js:40 A_2"},
{(const void*)w16415, "folk.js:6 constructor"},
{(const void*)w16470, "others.js:35 ask"},
{(const void*)f16520, "rear.js:36 at15"},
{(const void*)w16801, "cab.js:26 state"},
{(const void*)w16803, "cab.js:28 constructor"},
{(const void*)w16861, "heat.js:6 paper"},
{(const void*)w16949, "scene.js:313 engineGoes"},
{(const void*)w17226, "profile.js:16 rename"},
{(const void*)w17235, "names.js:6 called"},
{(const void*)w17242, "garage.js:26 function"},
{(const void*)w17373, "crowd.js:249 function"},
{(const void*)w17383, "crowd.js:260 function"},
{(const void*)w17528, "surroundlife.js:129 function"},
{(const void*)w17565, "surroundlife.js:168 function"},
{(const void*)w17662, "surround.js:59 function"},
{(const void*)w17687, "surround.js:85 function"},
{(const void*)w17786, "surround.js:181 sense"},
{(const void*)w17993, "radio.js:46 stop"},
{(const void*)w18048, "announcer.js:70 function"},
{(const void*)w18118, "stage.js:24 setCar"},
{(const void*)w18173, "stage.js:148 function"},
{(const void*)w18274, "venue.js:147 function"},
{(const void*)w18343, "roadaid.js:64 step"},
{(const void*)w18363, "tour.js:27 function"},
{(const void*)w18384, "tour.js:65 function"},
{(const void*)w18406, "tour.js:102 step"},
{(const void*)w18407, "tour.js:113 function"},
{(const void*)w18458, "tour.js:217 function"},
{(const void*)w18460, "tour.js:225 function"},
{(const void*)w18551, "hello.js:55 put"},
{(const void*)w18602, "pad.js:67 function"},
{(const void*)w18731, "story.js:223 none"},
{(const void*)w18761, "story.js:270 act"},
{(const void*)w18788, "story.js:312 tease"},
{(const void*)w18792, "story.js:320 act"},
{(const void*)w18827, "story.js:372 none"},
{(const void*)w18904, "story.js:514 function"},
{(const void*)w18927, "career.js:77 carName"},
{(const void*)w19077, "career.js:456 clean"},
{(const void*)w19159, "career.js:502 ok"},
{(const void*)w19183, "career.js:553 function"},
{(const void*)w19281, "career.js:647 function"},
{(const void*)w19285, "career.js:648 weekly"},
{(const void*)w19289, "career.js:664 landSeed"},
{(const void*)w19320, "career.js:879 NOTYOURS"},
{(const void*)w19364, "career.js:966 function"},
{(const void*)w19554, "careerrun.js:104 slip"},
{(const void*)w19616, "shoprudy.js:74 function"},
{(const void*)w19650, "shopmarta.js:32 function"},
{(const void*)w19671, "shopmarta.js:44 function"},
{(const void*)w19732, "shopunder.js:8 board8"},
{(const void*)w19789, "shopollie.js:102 function"},
{(const void*)w19801, "shopollie.js:106 function"},
{(const void*)w19927, "shopdrive.js:1 css"},
{(const void*)w19987, "shophome.js:12 function"},
{(const void*)w20001, "shophome.js:31 function"},
{(const void*)w20064, "shophome.js:123 hired"},
{(const void*)w20083, "shophome.js:135 function"},
{(const void*)w20188, "shopshed.js:101 function"},
{(const void*)w20211, "shopshed.js:115 truth"},
{(const void*)w20236, "shopshed.js:204 hazyAt"},
{(const void*)w20316, "shoplife.js:26 at"},
{(const void*)w20340, "shoplife.js:34 at"},
{(const void*)w20343, "shoplife.js:35 at"},
{(const void*)w20434, "shopvoice.js:60 function"},
{(const void*)w20485, "shopsound.js:66 function"},
{(const void*)w20537, "shop.js:61 function"},
{(const void*)w20580, "shop.js:107 function"},
{(const void*)w20654, "shopdeal.js:39 function"},
{(const void*)w20717, "shopbig.js:60 function"},
{(const void*)w20765, "firstplaces.js:12 function"},
{(const void*)w20912, "firstevening.js:128 function"},
{(const void*)w21090, "weekcard.js:28 rain"},
{(const void*)w21124, "weekcard.js:77 back"},
{(const void*)w21158, "weekcard.js:104 back"},
{(const void*)w21179, "weekcard.js:119 function"},
{(const void*)w21198, "weekcard.js:131 function"},
{(const void*)w21299, "weekcard.js:199 constructor"},
{(const void*)w21329, "storyart.js:24 stars"},
{(const void*)w21427, "storyart.js:99 function"},
{(const void*)w21440, "storyart.js:105 mickrain"},
{(const void*)w21575, "storyart.js:180 live"},
{(const void*)w21639, "storyart.js:202 live"},
{(const void*)w21657, "storyart.js:208 live"},
{(const void*)w21663, "storyart.js:209 over"},
{(const void*)w21704, "storyart.js:225 live"},
{(const void*)w21746, "storyart.js:267 at15"},
{(const void*)w21821, "careerview.js:96 function"},
{(const void*)w21914, "careerview.js:201 function"},
{(const void*)w21919, "careerview.js:207 line"},
{(const void*)w21941, "careerview.js:242 chips"},
{(const void*)w22152, "main.js:296 auto2"},
{(const void*)w22219, "main.js:362 line8"},
{(const void*)w22257, "main.js:390 function"},
{(const void*)w22295, "main.js:414 padPart"},
{(const void*)w22313, "main.js:428 function"},
{(const void*)w22451, "main.js:546 lineOf"},
{(const void*)w22452, "main.js:547 keep3"},
{(const void*)w22509, "main.js:565 spoken"},
{(const void*)w22525, "main.js:684 function"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
