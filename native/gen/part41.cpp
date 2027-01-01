#include "game.hpp"
// quick 639
Value f6(Value x_8543, Value t_8544, double v_8545, Value unit5_8546, Value l_8547, double y_8548, Value hot3_8549, double g_8550) { Globals& G = *now_; if (missing(g_8550)) g_8550 = 0.0; 
(void)({ const double t65 = 8.0; set(G.EYE_113, NM(34), Value(t65), SITE(55)); t65; });
Value soft9_8551 = call(G.pastel_114, undefined, nullptr, uint32_t(0));
(void)({ const Value t66 = x_8543; invoke(t66, NM(35), SITE(56), nullptr, uint32_t(0)); });
(void)({ const Value t67 = (less(get(G.EYE_113, NM(36), SITE(57)), Value(0.5), 1) ? TX(15) : TX(16)); set(x_8543, NM(37), t67, SITE(58)); t67; });
(void)({ const double t68 = 6.0; set(x_8543, NM(25), Value(t68), SITE(59)); t68; });
(void)({ Value t70 = (equal(get(t_8544, NM(38), SITE(62)), Value((-1.0))) ? TX(17) : (!truthy(get(t_8544, NM(38), SITE(61))) ? TX(18) : get(t_8544, NM(38), SITE(60)))); Value t71 = add(add(l_8547, Value(9.0)), Value(g_8550)); Value t72 = ({ const Value t69[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t69, uint32_t(2)); }); f4(x_8543, t70, t71, Value(y_8548), t72, (truthy(hot3_8549) ? get(G.C_30, NM(32), SITE(63)) : soft9_8551), TX(11)); });
(void)({ Value t74 = add(l_8547, Value(86.0)); Value t75 = ({ const Value t73[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t73, uint32_t(2)); }); f4(x_8543, Value(v_8545), t74, Value(y_8548), t75, get(G.C_30, NM(39), SITE(64)), undefined); });
(void)({ const Value t77 = ({ const Value t76[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t76, uint32_t(2)); }); set(x_8543, NM(26), t77, SITE(65)); t77; });
(void)({ const Value t78 = soft9_8551; set(x_8543, NM(27), t78, SITE(66)); t78; });
(void)({ const Value t79 = TX(13); set(x_8543, NM(31), t79, SITE(67)); t79; });
(void)({ const Value t80[] = {x_8543, unit5_8546, add(l_8547, Value(90.0)), Value(y_8548)}; call(G.ink_55, undefined, t80, uint32_t(4)); });
(void)({ const Value t81 = x_8543; invoke(t81, NM(40), SITE(68), nullptr, uint32_t(0)); });
return undefined;
}
// q2 9111
Value f10(double i_8606, double k_8607, Value s2_8590) { Globals& G = *now_; 
return ({ const Value t144[] = {Value(((num(s2_8590) * 17.0) + i_8606)), Value(k_8607)}; call(G.hash_268, undefined, t144, uint32_t(2)); });
}
// drawBody 19847
Value f198(Value c2_10022, Value L5_10023, Value wear5_10024, Value o_10025) { Globals& G = *now_; if (missing(o_10025)) o_10025 = Value(object()); 
if (truthy(get(o_10025, NM(212), SITE(1315)))) {
{
(void)({ const Value t2783 = get(o_10025, NM(212), SITE(1316)); set(c2_10022, NM(27), t2783, SITE(1317)); t2783; });
(void)({ const Value t2784 = c2_10022; ({ const Value t2785[] = {get(L5_10023, NM(292), SITE(1318))}; invoke(t2784, NM(204), SITE(1319), t2785, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t2786(get(L5_10023, NM(293), SITE(1320))); t2786.next();) { Value r4_10026 = t2786.now();
{
(void)({ const Value t2787 = get(o_10025, NM(49), SITE(1321)); set(c2_10022, NM(27), t2787, SITE(1322)); t2787; });
(void)({ const Value t2788 = c2_10022; ({ const Value t2789[] = {({ const Value t2790[] = {r4_10026, get(o_10025, NM(4), SITE(1323))}; call(G.edge2_649, undefined, t2790, uint32_t(2)); })}; invoke(t2788, NM(204), SITE(1324), t2789, uint32_t(1)); }); });
for (Walk t2791(get(r4_10026, NM(220), SITE(1325))); t2791.next();) { Value q2_10027 = t2791.now();
{
Value half6_10028 = ({ const Value t2792 = get(o_10025, NM(294), SITE(1326)); !truthy(t2792) ? t2792 : get(q2_10027, NM(295), SITE(1327)); });
(void)({ const Value t2793 = (truthy(half6_10028) ? get(wear5_10024, NM(284), SITE(1328)) : element(wear5_10024, get(q2_10027, NM(267), SITE(1329)))); set(c2_10022, NM(27), t2793, SITE(1330)); t2793; });
(void)({ const Value t2794 = c2_10022; ({ const Value t2795[] = {get(q2_10027, NM(124), SITE(1331))}; invoke(t2794, NM(204), SITE(1332), t2795, uint32_t(1)); }); });
if (truthy(half6_10028)) {
{
(void)({ const Value t2796 = element(wear5_10024, get(q2_10027, NM(267), SITE(1333))); set(c2_10022, NM(27), t2796, SITE(1334)); t2796; });
(void)({ const Value t2797 = c2_10022; ({ const Value t2798[] = {get(q2_10027, NM(295), SITE(1335))}; invoke(t2797, NM(204), SITE(1336), t2798, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t2799 = get(r4_10026, NM(66), SITE(1337)); !truthy(t2799) ? t2799 : get(o_10025, NM(189), SITE(1338)); }))) {
{
(void)({ const Value t2800 = get(o_10025, NM(189), SITE(1339)); set(c2_10022, NM(27), t2800, SITE(1340)); t2800; });
(void)({ const Value t2801 = c2_10022; ({ const Value t2802[] = {get(r4_10026, NM(66), SITE(1341))}; invoke(t2801, NM(204), SITE(1342), t2802, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// bow 23413
Value f238(Value p_10312, Value a2_10313, Value b_10314) { 
double t_10315 = (4.0 * std::atan(num(get(b_10314, NM(129), SITE(1618))))); double d_10316 = ({ double t3274 = ({ Value t3272 = get(b_10314, NM(7), SITE(1619)); (num(t3272) - num(get(a2_10313, NM(7), SITE(1620)))); }); Jhypot(t3274, ({ Value t3273 = get(b_10314, NM(8), SITE(1621)); (num(t3273) - num(get(a2_10313, NM(8), SITE(1622)))); })); }); double R6_10317 = ((d_10316 / 2.0) / std::sin((t_10315 / 2.0))); double h4_10318 = ((({ double t3277 = ({ Value t3275 = get(b_10314, NM(8), SITE(1623)); (num(t3275) - num(get(a2_10313, NM(8), SITE(1624)))); }); std::atan2(t3277, ({ Value t3276 = get(b_10314, NM(7), SITE(1625)); (num(t3276) - num(get(a2_10313, NM(7), SITE(1626)))); })); }) + (M_PI / 2.0)) - (t_10315 / 2.0)); Value x_10319 = add(get(a2_10313, NM(7), SITE(1627)), Value((R6_10317 * std::cos(h4_10318)))); Value y_10320 = add(get(a2_10313, NM(8), SITE(1628)), Value((R6_10317 * std::sin(h4_10318)))); double s2_10321 = ({ double t3278 = (num(get(a2_10313, NM(8), SITE(1629))) - num(y_10320)); std::atan2(t3278, (num(get(a2_10313, NM(7), SITE(1630))) - num(x_10319))); });
(void)({ const Value t3279 = p_10312; ({ const Value t3280[] = {x_10319, y_10320, Value(std::fabs(R6_10317)), Value(s2_10321), Value((s2_10321 + t_10315)), Value((t_10315 < 0.0))}; invoke(t3279, NM(275), SITE(1631), t3280, uint32_t(6)); }); });
return undefined;
}
// function 23864
Value w281(const Call& c) { (void)c;   const Value p_10639 = c.fn->held_()[0]; const double H7_10642 = num(c.fn->held_()[1]); const Value q2_10637 = c.fn->held_()[2];  const Value t3876 = listOf(c[0]); Value x_10655 = element(t3876, 0.0); Value y_10656 = element(t3876, 1.0); Value r4_10657 = element(t3876, 2.0); Value i_10658 = c[1]; 
return ({ const Value t3877 = p_10639; ({ const Value t3878[] = {add(x_10655, Value((num(r4_10657) * std::cos((f280(i_10658, q2_10637) + H7_10642))))), add(y_10656, Value((num(r4_10657) * std::sin((f280(i_10658, q2_10637) + H7_10642)))))}; invoke(t3877, NM(276), SITE(1979), t3878, uint32_t(2)); }); });
}
// function 23901
Value w287(const Call& c) { (void)c;     Value e_10681 = c[0]; 
return element(e_10681, 1.0);
}
// function 24882
Value w345(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_11007 = c.fn->held_()[0]; const double r4_11004 = num(c.fn->held_()[1]); const Value base11_10749 = c.fn->held_()[2]; const Value ctx_10721 = c.fn->held_()[3]; const Value lv_10734 = c.fn->held_()[4]; const Value tone3_10739 = c.fn->held_()[5]; const Value line10_11011 = c.fn->held_()[6]; const bool fine2_11012 = truthy(c.fn->held_()[7]); const Value P15_10738 = c.fn->held_()[8]; const double u_10747 = num(c.fn->held_()[9]);   
Value col_11041 = (truthy(get(m3_11007, NM(347), SITE(3184))) ? TX(423) : f350(P15_10738));
(void)f340(Value(r4_11004), Value((r4_11004 - num(get(m3_11007, NM(68), SITE(3185))))), ctx_10721);
(void)({ const Value t5347 = base11_10749; set(ctx_10721, NM(30), t5347, SITE(3186)); t5347; });
(void)({ const Value t5351 = f341(listed({({ const Value t5348[] = {col_11041, TX(309), Value(0.55)}; call(G.mix4_712, undefined, t5348, uint32_t(3)); }), col_11041, ({ const Value t5349[] = {col_11041, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t5349, uint32_t(3)); }), ({ const Value t5350[] = {col_11041, TX(309), Value(0.1)}; call(G.mix4_712, undefined, t5350, uint32_t(3)); })}), Value(r4_11004), ctx_10721, tone3_10739); set(ctx_10721, NM(27), t5351, SITE(3187)); t5351; });
(void)({ const Value t5352 = ctx_10721; ({ const Value t5353[] = {TX(194)}; invoke(t5352, NM(204), SITE(3188), t5353, uint32_t(1)); }); });
if (truthy(({ const Value t5354 = get(m3_11007, NM(348), SITE(3189)); !truthy(t5354) ? t5354 : lv_10734; }))) {
{
(void)({ const Value t5355 = ctx_10721; invoke(t5355, NM(119), SITE(3190), nullptr, uint32_t(0)); });
(void)({ const Value t5356 = ctx_10721; ({ const Value t5357[] = {Value(0.0), Value(0.0), Value((r4_11004 - 0.55)), Value(0.0), Value(G.TAU6_678)}; invoke(t5356, NM(275), SITE(3191), t5357, uint32_t(5)); }); });
(void)({ const double t5358 = 0.7; set(ctx_10721, NM(290), Value(t5358), SITE(3192)); t5358; });
(void)({ const Value t5360 = ({ const Value t5359[] = {get(m3_11007, NM(348), SITE(3193))}; call(tone3_10739, undefined, t5359, uint32_t(1)); }); set(ctx_10721, NM(289), t5360, SITE(3194)); t5360; });
(void)({ const Value t5361 = ctx_10721; invoke(t5361, NM(291), SITE(3195), nullptr, uint32_t(0)); });
(void)f340(Value(r4_11004), Value((r4_11004 - num(get(m3_11007, NM(68), SITE(3196))))), ctx_10721);
}
}
(void)f303(Value(0.7), Value(0.8), u_10747, ctx_10721, base11_10749);
(void)({ const Value t5364 = (less(({ const Value t5363[] = {col_11041}; call(G.lumOf_722, undefined, t5363, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t5362[] = {TX(421)}; call(tone3_10739, undefined, t5362, uint32_t(1)); }) : line10_11011); set(ctx_10721, NM(289), t5364, SITE(3197)); t5364; });
(void)({ const Value t5365 = ctx_10721; invoke(t5365, NM(291), SITE(3198), nullptr, uint32_t(0)); });
(void)({ const Value t5366 = base11_10749; set(ctx_10721, NM(30), t5366, SITE(3199)); t5366; });
(void)({ const Value t5367 = ctx_10721; invoke(t5367, NM(119), SITE(3200), nullptr, uint32_t(0)); });
(void)({ const Value t5368 = ctx_10721; ({ const Value t5369[] = {Value(0.0), Value(0.0), get(m3_11007, NM(350), SITE(3201)), Value(0.0), Value(G.TAU6_678)}; invoke(t5368, NM(275), SITE(3202), t5369, uint32_t(5)); }); });
(void)({ const Value t5372 = ({ Value t5371 = element(({ Value t5370 = G.STUFF_691; element(t5370, get(m3_11007, NM(351), SITE(3203))); }), 0.0); f341(t5371, get(m3_11007, NM(350), SITE(3204)), ctx_10721, tone3_10739); }); set(ctx_10721, NM(27), t5372, SITE(3205)); t5372; });
(void)({ const Value t5373 = ctx_10721; invoke(t5373, NM(204), SITE(3206), nullptr, uint32_t(0)); });
(void)f303(Value(0.6), Value(0.8), u_10747, ctx_10721, base11_10749);
(void)({ const Value t5374 = line10_11011; set(ctx_10721, NM(289), t5374, SITE(3207)); t5374; });
(void)({ const Value t5375 = ctx_10721; invoke(t5375, NM(291), SITE(3208), nullptr, uint32_t(0)); });
if (fine2_11012) {
{
(void)({ const Value t5376 = ctx_10721; invoke(t5376, NM(119), SITE(3209), nullptr, uint32_t(0)); });
(void)({ const Value t5377 = ctx_10721; ({ const Value t5378[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_11007, NM(350), SITE(3210))) * 0.4))), Value(0.0), Value(G.TAU6_678)}; invoke(t5377, NM(275), SITE(3211), t5378, uint32_t(5)); }); });
(void)({ const Value t5379 = base11_10749; set(ctx_10721, NM(30), t5379, SITE(3212)); t5379; });
(void)({ const Value t5381 = ({ const Value t5380[] = {TX(395)}; call(tone3_10739, undefined, t5380, uint32_t(1)); }); set(ctx_10721, NM(27), t5381, SITE(3213)); t5381; });
(void)({ const Value t5382 = ctx_10721; invoke(t5382, NM(204), SITE(3214), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// icon 39138
Value f427(Value c2_11583, Value name_11584, Value x_11585, double y_11586, Value col_11587, Value back6_11588) { Globals& G = *now_; 
(void)({ const Value t6330 = c2_11583; invoke(t6330, NM(35), SITE(3945), nullptr, uint32_t(0)); });
(void)({ const Value t6331 = c2_11583; ({ const Value t6332[] = {x_11585, Value(y_11586)}; invoke(t6331, NM(187), SITE(3946), t6332, uint32_t(2)); }); });
if (equal(name_11584, TX(527))) {
{
(void)({ const Value t6333 = col_11587; set(c2_11583, NM(27), t6333, SITE(3947)); t6333; });
(void)({ const Value t6334 = TX(11); set(c2_11583, NM(31), t6334, SITE(3948)); t6334; });
(void)({ const Value t6335 = c2_11583; ({ const Value t6336[] = {TX(528), Value(0.0), Value((-1.0))}; invoke(t6335, NM(33), SITE(3949), t6336, uint32_t(3)); }); });
(void)({ const Value t6337 = c2_11583; invoke(t6337, NM(40), SITE(3950), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_11589 = element(G.ICON_1122, name_11584);
(void)({ const Value t6339 = ({ const Value t6338 = col_11587; set(c2_11583, NM(289), t6338, SITE(3951)); t6338; }); set(c2_11583, NM(27), t6339, SITE(3952)); t6339; });
(void)({ const double t6340 = 1.2; set(c2_11583, NM(290), Value(t6340), SITE(3953)); t6340; });
(void)({ const Value t6342 = ({ const Value t6341 = TX(225); set(c2_11583, NM(325), t6341, SITE(3954)); t6341; }); set(c2_11583, NM(303), t6342, SITE(3955)); t6342; });
if (truthy(get(I2_11589, NM(116), SITE(3956)))) {
{
(void)({ const Value t6344 = ({ const Value t6343[] = {get(I2_11589, NM(116), SITE(3957))}; call(G.say_1120, undefined, t6343, uint32_t(1)); }); ({ const Value t6345[] = {c2_11583}; call(t6344, undefined, t6345, uint32_t(1)); }); });
(void)({ const Value t6346 = c2_11583; invoke(t6346, NM(204), SITE(3958), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_11589, NM(171), SITE(3959)))) {
for (Walk t6347(get(I2_11589, NM(171), SITE(3960))); t6347.next();) { const Value t6348 = listOf(t6347.now()); Value a2_11590 = element(t6348, 0.0); Value b_11591 = element(t6348, 1.0); Value r4_11592 = element(t6348, 2.0);
{
(void)({ const Value t6349 = c2_11583; invoke(t6349, NM(119), SITE(3961), nullptr, uint32_t(0)); });
(void)({ const Value t6350 = c2_11583; ({ const Value t6351[] = {a2_11590, b_11591, r4_11592, Value(0.0), Value(7.0)}; invoke(t6350, NM(275), SITE(3962), t6351, uint32_t(5)); }); });
(void)({ const Value t6352 = c2_11583; invoke(t6352, NM(204), SITE(3963), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_11589, NM(61), SITE(3964)))) {
for (Walk t6353(get(I2_11589, NM(61), SITE(3965))); t6353.next();) { const Value t6354 = listOf(t6353.now()); Value a2_11593 = element(t6354, 0.0); Value b_11594 = element(t6354, 1.0); Value r4_11595 = element(t6354, 2.0);
{
(void)({ const Value t6355 = c2_11583; invoke(t6355, NM(119), SITE(3966), nullptr, uint32_t(0)); });
(void)({ const Value t6356 = c2_11583; ({ const Value t6357[] = {a2_11593, b_11594, r4_11595, Value(0.0), Value(7.0)}; invoke(t6356, NM(275), SITE(3967), t6357, uint32_t(5)); }); });
(void)({ const Value t6358 = c2_11583; invoke(t6358, NM(291), SITE(3968), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_11589, NM(140), SITE(3969)))) {
{
(void)({ const Value t6359 = back6_11588; set(c2_11583, NM(27), t6359, SITE(3970)); t6359; });
(void)({ const Value t6361 = ({ const Value t6360[] = {get(I2_11589, NM(140), SITE(3971))}; call(G.say_1120, undefined, t6360, uint32_t(1)); }); ({ const Value t6362[] = {c2_11583}; call(t6361, undefined, t6362, uint32_t(1)); }); });
(void)({ const Value t6363 = c2_11583; invoke(t6363, NM(204), SITE(3972), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_11589, NM(117), SITE(3973)))) {
{
(void)({ const Value t6365 = ({ const Value t6364[] = {get(I2_11589, NM(117), SITE(3974))}; call(G.say_1120, undefined, t6364, uint32_t(1)); }); ({ const Value t6366[] = {c2_11583}; call(t6365, undefined, t6366, uint32_t(1)); }); });
(void)({ const Value t6367 = c2_11583; invoke(t6367, NM(291), SITE(3975), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6368 = c2_11583; invoke(t6368, NM(40), SITE(3976), nullptr, uint32_t(0)); });
return undefined;
}
// lake 40312
Value f526(Value K2_12331, Value b_12332) { Globals& G = *now_; 
const Value t7489 = K2_12331; needObject(t7489); Value c2_12333 = get(t7489, NM(186), SITE(4695)); Value css12_12334 = get(t7489, NM(555), SITE(4696)); Value mixc18_12335 = get(t7489, NM(556), SITE(4697)); Value L5_12336 = get(t7489, NM(207), SITE(4698)); Value PX_12337 = get(t7489, NM(592), SITE(4699)); Value PY_12338 = get(t7489, NM(593), SITE(4700)); Value box11_12339 = get(t7489, NM(476), SITE(4701)); Value right2_12340 = get(t7489, NM(595), SITE(4702)); Value f3_12341 = get(t7489, NM(116), SITE(4703)); Value dz_12342 = get(t7489, NM(587), SITE(4704)); Value s2_12343 = get(t7489, NM(103), SITE(4705)); Value time_12344 = get(t7489, NM(502), SITE(4706)); Value here3_12345 = get(t7489, NM(501), SITE(4707)); Value land2_12346 = get(t7489, NM(104), SITE(4708)); Value white2_12347 = get(t7489, NM(613), SITE(4709)); Value tone3_12348 = get(t7489, NM(372), SITE(4710)); Value airy2_12349 = get(t7489, NM(589), SITE(4711)); Value frost_12350 = get(t7489, NM(584), SITE(4712)); Value doy_12351 = get(t7489, NM(614), SITE(4713)); Value W9_12352 = get(land2_12346, NM(615), SITE(4714)); Value k_12353 = get(b_12332, NM(152), SITE(4715)); Value H7_12354 = get(b_12332, NM(207), SITE(4716));
(void)({ const Value t7491 = b_12332; Value t7490 = get(t7491, NM(616), SITE(4717)); if (!truthy(t7490)) { t7490 = ({ const Value t7492 = Value(function(w527, "", 0, {k_12353, b_12332, W9_12352}, 2)); call(t7492, undefined, nullptr, uint32_t(0)); }); set(t7491, NM(616), t7490, SITE(4718)); } t7490; });
Value P15_12355 = Value(array()); double pad3_12356 = 40.0;
double y02_12357 = 1000000000.0; double y12_12358 = (-1000000000.0);
{
Value T6_12376 = get(b_12332, NM(616), SITE(4719));
double i0_12378 = 0.0; double i1_12379 = (num(lengthOf(T6_12376, SITE(4720))) - 1.0);
while (truthy(({ const Value t7496 = ({ const bool t7494 = ({ double t7493 = i0_12378; (t7493 < i1_12379); }); !t7494 ? Value(t7494) : Value(f528(i0_12378, T6_12376, PX_12337, box11_12339, pad3_12356, right2_12340)); }); !truthy(t7496) ? t7496 : Value(({ double t7495 = f528(i0_12378, T6_12376, PX_12337, box11_12339, pad3_12356, right2_12340); (t7495 == f528((i0_12378 + 1.0), T6_12376, PX_12337, box11_12339, pad3_12356, right2_12340)); })); }))) {
(i0_12378 = (i0_12378 + 1.0));
}
while (truthy(({ const Value t7500 = ({ const bool t7498 = ({ double t7497 = i1_12379; (t7497 > i0_12378); }); !t7498 ? Value(t7498) : Value(f528(i1_12379, T6_12376, PX_12337, box11_12339, pad3_12356, right2_12340)); }); !truthy(t7500) ? t7500 : Value(({ double t7499 = f528(i1_12379, T6_12376, PX_12337, box11_12339, pad3_12356, right2_12340); (t7499 == f528((i1_12379 - 1.0), T6_12376, PX_12337, box11_12339, pad3_12356, right2_12340)); })); }))) {
(i1_12379 = (i1_12379 - 1.0));
}
{ double i_12386 = i0_12378;
for (; ({ double t7502 = i_12386; (t7502 <= i1_12379); }); (i_12386 = (i_12386 + 1.0))) {
{
const Value t7503 = listOf(element(T6_12376, i_12386)); Value X_12387 = element(t7503, 0.0); Value n3_12388 = element(t7503, 1.0); Value q2_12389 = element(t7503, 2.0); Value yn_12390 = ({ const Value t7504[] = {H7_12354, n3_12388}; call(PY_12338, undefined, t7504, uint32_t(2)); }); Value yf_12391 = ({ const Value t7505[] = {H7_12354, q2_12389}; call(PY_12338, undefined, t7505, uint32_t(2)); });
(void)({ const Value t7506 = P15_12355; ({ const Value t7507[] = {listed({({ const Value t7508[] = {X_12387, n3_12388}; call(PX_12337, undefined, t7508, uint32_t(2)); }), yn_12390, ({ const Value t7509[] = {X_12387, q2_12389}; call(PX_12337, undefined, t7509, uint32_t(2)); }), yf_12391, X_12387, n3_12388, q2_12389})}; invoke(t7506, NM(2), SITE(4721), t7507, uint32_t(1)); }); });
if (!truthy(f528(i_12386, T6_12376, PX_12337, box11_12339, pad3_12356, right2_12340))) {
{
(void)(y02_12357 = Jmin(y02_12357, num(yf_12391)));
(void)(y12_12358 = Jmax(y12_12358, num(yn_12390)));
}
}
}
} }
}
if ((less(lengthOf(P15_12355, SITE(4722)), Value(2.0), 0) || (({ double t7510 = y12_12358; (t7510 - y02_12357); }) < 0.6))) {
return undefined;
}
if (({ double t7511 = y02_12357; less(Value(t7511), get(K2_12331, NM(591), SITE(4723)), 1); })) {
return undefined;
}
Value rough_12359 = ({ const Value t7512[] = {K2_12331}; call(G.roughOf_1183, undefined, t7512, uint32_t(1)); }); Value run9_12360 = (truthy(get(k_12353, NM(617), SITE(4724))) ? Value((0.55 + (0.45 * num(rough_12359)))) : rough_12359); Value far8_12361 = ({ const Value t7513[] = {get(b_12332, NM(450), SITE(4725))}; call(airy2_12349, undefined, t7513, uint32_t(1)); }); double ice_12362 = ({ double t7518 = ({ Value t7516 = ({ const Value t7514[] = {white2_12347, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t7514, uint32_t(3)); }); (num(t7516) * num(({ const Value t7515[] = {doy_12351}; call(G.winter_1182, undefined, t7515, uint32_t(1)); }))); }); (t7518 * (truthy(({ const Value t7517 = get(k_12353, NM(617), SITE(4726)); truthy(t7517) ? t7517 : Value(less(get(b_12332, NM(57), SITE(4727)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_12363 = (num(right2_12340) - num(get(box11_12339, NM(7), SITE(4728)))); double mid6_12364 = (num(f3_12341) / num(add(Value(std::sqrt(({ Value t7519 = get(b_12332, NM(450), SITE(4729)); (num(t7519) * num(get(b_12332, NM(57), SITE(4730)))); }))), dz_12342)));

{
Value col_12395 = ({ Value t7520 = made(SHAPE(78), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t7520, get(k_12353, NM(622), SITE(4731))); }); Value wide4_12396 = ({ Value t7521 = made(SHAPE(78), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t7521, get(k_12353, NM(622), SITE(4732))); });
if (truthy(({ const Value t7522 = col_12395; !truthy(t7522) ? t7522 : Value(less(white2_12347, Value(0.6), 0)); }))) {
{
(void)({ const Value t7523 = c2_12333; invoke(t7523, NM(119), SITE(4733), nullptr, uint32_t(0)); });
(void)({ const Value t7524 = P15_12355; ({ const Value t7525[] = {Value(function(w531, "", 2, {wide4_12396, b_12332, c2_12333, PX_12337, PY_12338, H7_12354}, 2))}; invoke(t7524, NM(21), SITE(4734), t7525, uint32_t(1)); }); });
{ Value i_12401 = lengthOf(P15_12355, SITE(4735));
for (; truthy(({ const double t7527 = num(i_12401); i_12401 = Value((t7527 - 1.0)); t7527; })); ) {
{
Value p_12402 = element(P15_12355, i_12401); double q2_12403 = ({ Value t7529 = element(p_12402, 5.0); (num(t7529) * (1.0 - (num(wide4_12396) * (0.7 + (0.5 * num(({ const Value t7528[] = {get(b_12332, NM(495), SITE(4736)), Value(3122.0), Value((num(element(p_12402, 4.0)) / 30.0))}; call(G.noise_269, undefined, t7528, uint32_t(3)); }))))))); });
(void)({ const Value t7530 = c2_12333; ({ const Value t7531[] = {({ const Value t7532[] = {element(p_12402, 4.0), Value(q2_12403)}; call(PX_12337, undefined, t7532, uint32_t(2)); }), ({ const Value t7533[] = {add(H7_12354, Value(0.3)), Value(q2_12403)}; call(PY_12338, undefined, t7533, uint32_t(2)); })}; invoke(t7530, NM(276), SITE(4737), t7531, uint32_t(2)); }); });
}
} }
(void)({ const Value t7534 = c2_12333; invoke(t7534, NM(277), SITE(4738), nullptr, uint32_t(0)); });
(void)({ const Value t7539 = ({ const Value t7535[] = {({ const Value t7536[] = {get(b_12332, NM(450), SITE(4739)), ({ const Value t7537 = L5_12336; ({ const Value t7538[] = {col_12395}; invoke(t7537, NM(193), SITE(4740), t7538, uint32_t(1)); }); })}; call(tone3_12348, undefined, t7536, uint32_t(2)); }), Value(0.92)}; call(css12_12334, undefined, t7535, uint32_t(2)); }); set(c2_12333, NM(27), t7539, SITE(4741)); t7539; });
(void)({ const Value t7540 = c2_12333; invoke(t7540, NM(204), SITE(4742), nullptr, uint32_t(0)); });
}
}
}
Value own9_12366 = ({ const Value t7541 = L5_12336; ({ const Value t7542[] = {get(k_12353, NM(178), SITE(4743))}; invoke(t7541, NM(193), SITE(4744), t7542, uint32_t(1)); }); }); double el2_12367 = (3.0 + (24.0 * num(rough_12359))); Value see3_12369 = (truthy(get(k_12353, NM(162), SITE(4746))) ? Value(0.25) : ({ double t7546 = ({ double t7544 = (0.2 + (0.2 * num(rough_12359))); (t7544 + (0.1 * num(({ const Value t7543[] = {Value(mid6_12364), Value(0.5), Value(3.0)}; call(G.ease_267, undefined, t7543, uint32_t(3)); })))); }); add(Value(t7546), ({ const Value t7545 = get(k_12353, NM(623), SITE(4745)); truthy(t7545) ? t7545 : Value(0.0); })); }));
(void)({ const Value t7547 = c2_12333; invoke(t7547, NM(35), SITE(4747), nullptr, uint32_t(0)); });
(void)f529(c2_12333, P15_12355);
(void)({ const Value t7548 = c2_12333; invoke(t7548, NM(121), SITE(4748), nullptr, uint32_t(0)); });
{
Value g_12408 = ({ const Value t7549 = c2_12333; ({ const Value t7550[] = {get(box11_12339, NM(7), SITE(4749)), Value(0.0), right2_12340, Value(0.0)}; invoke(t7549, NM(301), SITE(4750), t7550, uint32_t(4)); }); });
{ double i_12409 = 0.0;
for (; (i_12409 <= 4.0); (i_12409 = (i_12409 + 1.0))) {
{
Value q2_12410 = f533((i_12409 / 4.0), mixc18_12335, L5_12336, own9_12366, see3_12369, far8_12361, w_12363, f3_12341, el2_12367, here3_12345);
if ((ice_12362 > 0.0)) {
(void)(q2_12410 = ({ const Value t7552[] = {q2_12410, ({ const Value t7553[] = {({ const Value t7554[] = {get(L5_12336, NM(104), SITE(4751)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L5_12336, NM(576), SITE(4752))))))}; call(mixc18_12335, undefined, t7554, uint32_t(3)); }), Value(1.0)}; call(frost_12350, undefined, t7553, uint32_t(2)); }), Value((ice_12362 * 0.94))}; call(mixc18_12335, undefined, t7552, uint32_t(3)); }));
}
(void)({ const Value t7555 = g_12408; ({ const Value t7556[] = {Value((i_12409 / 4.0)), ({ const Value t7557[] = {q2_12410}; call(css12_12334, undefined, t7557, uint32_t(1)); })}; invoke(t7555, NM(45), SITE(4753), t7556, uint32_t(2)); }); });
}
} }
(void)({ const Value t7558 = g_12408; set(c2_12333, NM(27), t7558, SITE(4754)); t7558; });
(void)({ const Value t7559 = c2_12333; ({ const Value t7560[] = {get(box11_12339, NM(7), SITE(4755)), Value((y02_12357 - 1.0)), Value(w_12363), Value((({ double t7561 = y12_12358; (t7561 - y02_12357); }) + 3.0))}; invoke(t7559, NM(46), SITE(4756), t7560, uint32_t(4)); }); });
}
if ((ice_12362 < 0.5)) {
for (Walk t7562(listed({Value(0.38), Value(0.7)})); t7562.next();) { Value u_12411 = t7562.now();
{
(void)({ const Value t7563 = c2_12333; invoke(t7563, NM(119), SITE(4757), nullptr, uint32_t(0)); });
(void)({ const Value t7564 = P15_12355; ({ const Value t7565[] = {Value(function(w534, "", 2, {u_12411, b_12332, c2_12333}, 2))}; invoke(t7564, NM(21), SITE(4758), t7565, uint32_t(1)); }); });
{ Value i_12416 = lengthOf(P15_12355, SITE(4759));
for (; truthy(({ const double t7567 = num(i_12416); i_12416 = Value((t7567 - 1.0)); t7567; })); ) {
(void)({ const Value t7568 = c2_12333; ({ const Value t7569[] = {element(element(P15_12355, i_12416), 0.0), add(element(element(P15_12355, i_12416), 1.0), Value(1.0))}; invoke(t7568, NM(276), SITE(4760), t7569, uint32_t(2)); }); });
} }
(void)({ const Value t7570 = c2_12333; invoke(t7570, NM(277), SITE(4761), nullptr, uint32_t(0)); });
(void)({ const Value t7573 = ({ const Value t7571[] = {({ const Value t7572[] = {get(L5_12336, NM(104), SITE(4762)), own9_12366, Value((0.25 + (0.6 * num(get(L5_12336, NM(576), SITE(4763))))))}; call(mixc18_12335, undefined, t7572, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_12359))))}; call(css12_12334, undefined, t7571, uint32_t(2)); }); set(c2_12333, NM(27), t7573, SITE(4764)); t7573; });
(void)({ const Value t7574 = c2_12333; invoke(t7574, NM(204), SITE(4765), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t7575 = (ice_12362 < 0.9); !t7575 ? Value(t7575) : get(land2_12346, NM(610), SITE(4766)); }))) {
{
double keep4_12417 = ({ double t7576 = ((1.0 - ice_12362) * (0.62 - (0.46 * num(rough_12359)))); (t7576 * (1.0 - (0.6 * num(far8_12361)))); });
(void)({ Value t7577 = get(b_12332, NM(57), SITE(4767)); double t7578 = y02_12357; f525(K2_12331, H7_12354, t7577, Value(t7578), keep4_12417, own9_12366, get(b_12332, NM(495), SITE(4768))); });
}
}
(void)({ const Value t7579 = c2_12333; invoke(t7579, NM(119), SITE(4769), nullptr, uint32_t(0)); });
(void)({ const Value t7580 = P15_12355; ({ const Value t7581[] = {Value(function(w535, "", 2, {c2_12333}, 2))}; invoke(t7580, NM(21), SITE(4770), t7581, uint32_t(1)); }); });
(void)({ const Value t7584 = ({ const Value t7582[] = {({ const Value t7583[] = {get(L5_12336, NM(104), SITE(4771)), G.BLACK4_1180, Value(0.3)}; call(mixc18_12335, undefined, t7583, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far8_12361))) * (1.0 - ice_12362)))}; call(css12_12334, undefined, t7582, uint32_t(2)); }); set(c2_12333, NM(289), t7584, SITE(4772)); t7584; });
(void)({ const Value t7586 = ({ const Value t7585[] = {Value((0.8 * mid6_12364)), Value(0.8), Value(2.2)}; call(G.clamp4_264, undefined, t7585, uint32_t(3)); }); set(c2_12333, NM(290), t7586, SITE(4773)); t7586; });
(void)({ const Value t7587 = c2_12333; invoke(t7587, NM(291), SITE(4774), nullptr, uint32_t(0)); });
if ((ice_12362 < 0.5)) {
{
(void)({ const Value t7588[] = {K2_12331, made(SHAPE(79), {H7_12354, get(b_12332, NM(450), SITE(4775)), get(b_12332, NM(57), SITE(4776)), Value(double(i32(num(get(b_12332, NM(495), SITE(4777)))) & i32(65535.0))), run9_12360, get(k_12353, NM(178), SITE(4778)), Value((1.0 - (0.6 * num(far8_12361))))})}; call(G.waves_7344, undefined, t7588, uint32_t(2)); });
}
} else {
{
(void)({ const Value t7589 = c2_12333; invoke(t7589, NM(119), SITE(4779), nullptr, uint32_t(0)); });
{ double e_12420 = 0.0;
for (; (e_12420 < 7.0); (e_12420 = (e_12420 + 1.0))) {
{
Value X_12421 = ({ Value t7593 = get(b_12332, NM(103), SITE(4780)); add(t7593, Value(({ double t7592 = ((num(({ const Value t7591[] = {get(b_12332, NM(495), SITE(4781)), Value(3112.0), Value(e_12420)}; call(G.hash_268, undefined, t7591, uint32_t(3)); })) - 0.5) * 1.6); (t7592 * num(get(b_12332, NM(295), SITE(4782)))); }))); }); Value z_12422 = ({ const Value t7594[] = {get(b_12332, NM(450), SITE(4783)), get(b_12332, NM(57), SITE(4784)), Value((0.15 + (0.7 * num(({ const Value t7595[] = {get(b_12332, NM(495), SITE(4785)), Value(3113.0), Value(e_12420)}; call(G.hash_268, undefined, t7595, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t7594, uint32_t(3)); }); Value x_12423 = ({ const Value t7596[] = {X_12421, z_12422}; call(PX_12337, undefined, t7596, uint32_t(2)); }); Value y_12424 = ({ const Value t7597[] = {H7_12354, z_12422}; call(PY_12338, undefined, t7597, uint32_t(2)); }); double r4_12425 = ({ double t7599 = ((10.0 + (30.0 * num(({ const Value t7598[] = {get(b_12332, NM(495), SITE(4786)), Value(3114.0), Value(e_12420)}; call(G.hash_268, undefined, t7598, uint32_t(3)); })))) * num(f3_12341)); (t7599 / num(add(z_12422, dz_12342))); });
(void)({ const Value t7600 = c2_12333; ({ const Value t7601[] = {add(x_12423, Value(r4_12425)), y_12424}; invoke(t7600, NM(326), SITE(4787), t7601, uint32_t(2)); }); });
(void)({ const Value t7602 = c2_12333; ({ const Value t7603[] = {x_12423, y_12424, Value(r4_12425), Value(Jmax(1.0, (r4_12425 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU10_1178)}; invoke(t7602, NM(324), SITE(4788), t7603, uint32_t(7)); }); });
}
} }
(void)({ const Value t7606 = ({ const Value t7604[] = {({ const Value t7605[] = {get(L5_12336, NM(104), SITE(4789)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L5_12336, NM(576), SITE(4790))))))}; call(mixc18_12335, undefined, t7605, uint32_t(3)); }), Value((0.4 * ice_12362))}; call(css12_12334, undefined, t7604, uint32_t(2)); }); set(c2_12333, NM(27), t7606, SITE(4791)); t7606; });
(void)({ const Value t7607 = c2_12333; invoke(t7607, NM(204), SITE(4792), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7608 = c2_12333; invoke(t7608, NM(40), SITE(4793), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7612 = ({ const Value t7611 = ({ const Value t7610 = ({ const Value t7609 = get(k_12353, NM(624), SITE(4794)); !truthy(t7609) ? t7609 : Value((ice_12362 < 0.1)); }); !truthy(t7610) ? t7610 : Value(less(get(L5_12336, NM(65), SITE(4795)), Value(0.9), 0)); }); !truthy(t7611) ? t7611 : Value(less(get(here3_12345, NM(489), SITE(4796)), Value(0.1), 0)); }); !truthy(t7612) ? t7612 : Value(less(rough_12359, Value(0.85), 0)); }))) {
{ double e_12426 = 0.0;
for (; (e_12426 < 3.0); (e_12426 = (e_12426 + 1.0))) {
{
if (less(({ const Value t7614[] = {get(b_12332, NM(495), SITE(4797)), Value(3115.0), Value(e_12426)}; call(G.hash_268, undefined, t7614, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_12427 = ({ Value t7620 = ({ Value t7617 = get(b_12332, NM(103), SITE(4798)); add(t7617, Value(({ double t7616 = ((num(({ const Value t7615[] = {get(b_12332, NM(495), SITE(4799)), Value(3116.0), Value(e_12426)}; call(G.hash_268, undefined, t7615, uint32_t(3)); })) - 0.5) * 1.1); (t7616 * num(get(b_12332, NM(295), SITE(4800)))); }))); }); add(t7620, Value((30.0 * std::sin(({ double t7619 = ({ double t7618 = (num(time_12344) * 0.02); (t7618 * num(add(Value(0.5), rough_12359))); }); (t7619 + (e_12426 * 2.0)); }))))); }); Value S44_12428 = ({ const Value t7621 = W9_12352; ({ const Value t7622[] = {b_12332, X_12427}; invoke(t7621, NM(625), SITE(4801), t7622, uint32_t(2)); }); });
if (!truthy(S44_12428)) {
continue;
}
Value z_12429 = ({ const Value t7623[] = {element(S44_12428, 0.0), element(S44_12428, 1.0), Value((0.3 + (0.4 * num(({ const Value t7624[] = {get(b_12332, NM(495), SITE(4802)), Value(3117.0), Value(e_12426)}; call(G.hash_268, undefined, t7624, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t7623, uint32_t(3)); }); Value x_12430 = ({ const Value t7625[] = {X_12427, z_12429}; call(PX_12337, undefined, t7625, uint32_t(2)); }); Value y_12431 = ({ const Value t7626[] = {H7_12354, z_12429}; call(PY_12338, undefined, t7626, uint32_t(2)); }); double q2_12432 = Jmax(3.4, ({ double t7627 = (8.5 * num(f3_12341)); (t7627 / num(add(z_12429, dz_12342))); })); double heel_12433 = ({ double t7628 = (q2_12432 * (0.05 + (0.28 * num(rough_12359)))); (t7628 * (less(get(here3_12345, NM(578), SITE(4803)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_12431, get(K2_12331, NM(591), SITE(4804)), 1) || less(x_12430, Value((num(get(box11_12339, NM(7), SITE(4805))) - 20.0)), 0)) || less(x_12430, add(right2_12340, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t7631 = ({ const Value t7629[] = {({ const Value t7630[] = {get(L5_12336, NM(104), SITE(4806)), G.WHITE4_1179, Value((0.2 + (0.75 * num(get(L5_12336, NM(576), SITE(4807))))))}; call(mixc18_12335, undefined, t7630, uint32_t(3)); }), Value(0.95)}; call(css12_12334, undefined, t7629, uint32_t(2)); }); set(c2_12333, NM(27), t7631, SITE(4808)); t7631; });
(void)({ const Value t7632 = c2_12333; invoke(t7632, NM(119), SITE(4809), nullptr, uint32_t(0)); });
(void)({ const Value t7633 = c2_12333; ({ const Value t7634[] = {x_12430, Value((num(y_12431) - 1.0))}; invoke(t7633, NM(326), SITE(4810), t7634, uint32_t(2)); }); });
(void)({ const Value t7635 = c2_12333; ({ const Value t7636[] = {add(x_12430, Value(heel_12433)), Value((num(y_12431) - (q2_12432 * 1.25)))}; invoke(t7635, NM(276), SITE(4811), t7636, uint32_t(2)); }); });
(void)({ const Value t7637 = c2_12333; ({ const Value t7638[] = {add(x_12430, Value((q2_12432 * 0.5))), Value((num(y_12431) - 1.2))}; invoke(t7637, NM(276), SITE(4812), t7638, uint32_t(2)); }); });
(void)({ const Value t7639 = c2_12333; ({ const Value t7640[] = {Value((num(x_12430) - 0.8)), Value((num(y_12431) - 1.0))}; invoke(t7639, NM(326), SITE(4813), t7640, uint32_t(2)); }); });
(void)({ const Value t7641 = c2_12333; ({ const Value t7642[] = {Value((num(add(x_12430, Value(heel_12433))) - 0.6)), Value((num(y_12431) - q2_12432))}; invoke(t7641, NM(276), SITE(4814), t7642, uint32_t(2)); }); });
(void)({ const Value t7643 = c2_12333; ({ const Value t7644[] = {Value((num(x_12430) - (q2_12432 * 0.34))), Value((num(y_12431) - 1.2))}; invoke(t7643, NM(276), SITE(4815), t7644, uint32_t(2)); }); });
(void)({ const Value t7645 = c2_12333; invoke(t7645, NM(204), SITE(4816), nullptr, uint32_t(0)); });
(void)({ const Value t7650 = ({ const Value t7646[] = {({ const Value t7647[] = {get(L5_12336, NM(104), SITE(4817)), ({ const Value t7648 = L5_12336; ({ const Value t7649[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t7648, NM(193), SITE(4818), t7649, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_12335, undefined, t7647, uint32_t(3)); })}; call(css12_12334, undefined, t7646, uint32_t(1)); }); set(c2_12333, NM(27), t7650, SITE(4819)); t7650; });
(void)({ const Value t7651 = c2_12333; ({ const Value t7652[] = {Value((num(x_12430) - (q2_12432 * 0.42))), Value((num(y_12431) - 1.2)), Value((q2_12432 * 0.92)), Value(1.5)}; invoke(t7651, NM(46), SITE(4820), t7652, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_12353, NM(622), SITE(4821)), TX(544)) && less(get(b_12332, NM(450), SITE(4822)), Value(420.0), 0))) {
{
double m3_12434 = (num(f3_12341) / num(add(get(b_12332, NM(450), SITE(4823)), dz_12342))); Value dry6_12435 = get(K2_12331, NM(294), SITE(4824));
(void)({ const Value t7653 = c2_12333; invoke(t7653, NM(119), SITE(4825), nullptr, uint32_t(0)); });
{ double i_12436 = 1.0;
for (; ({ double t7655 = i_12436; less(Value(t7655), lengthOf(P15_12355, SITE(4826)), 0); }); (i_12436 = (i_12436 + 1.0))) {
{
const Value t7656 = listOf(element(P15_12355, (i_12436 - 1.0))); Value xa_12437 = element(t7656, 0.0); Value ya_12438 = element(t7656, 1.0); Value X_12439 = element(t7656, 4.0); const Value t7657 = listOf(element(P15_12355, i_12436)); Value xb_12440 = element(t7657, 0.0); Value yb_12441 = element(t7657, 1.0);
if (less(({ const Value t7658[] = {get(b_12332, NM(495), SITE(4827)), Value(3118.0), Value((num(X_12439) / 26.0))}; call(G.noise_269, undefined, t7658, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_12442 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_12440) - num(xa_12437))) / 2.6)) | i32(0.0))));
{ double e_12443 = 0.0;
for (; (e_12443 < n3_12442); (e_12443 = (e_12443 + 1.0))) {
{
double u_12444 = (num(({ double t7661 = e_12443; add(Value(t7661), ({ const Value t7660[] = {get(b_12332, NM(495), SITE(4828)), Value(3119.0), Value(i_12436), Value(e_12443)}; call(G.hash_268, undefined, t7660, uint32_t(4)); })); })) / n3_12442); Value x_12445 = ({ const Value t7662[] = {xa_12437, xb_12440, Value(u_12444)}; call(G.mix3_265, undefined, t7662, uint32_t(3)); }); Value y_12446 = add(({ const Value t7663[] = {ya_12438, yb_12441, Value(u_12444)}; call(G.mix3_265, undefined, t7663, uint32_t(3)); }), Value(1.0)); double h4_12447 = ((1.3 + (1.2 * num(({ const Value t7664[] = {get(b_12332, NM(495), SITE(4829)), Value(3120.0), Value(i_12436), Value(e_12443)}; call(G.hash_268, undefined, t7664, uint32_t(4)); })))) * m3_12434); double sway2_12448 = ({ double t7667 = ((num(({ const Value t7665 = get(here3_12345, NM(578), SITE(4830)); truthy(t7665) ? t7665 : Value(0.0); })) * (-0.02)) * h4_12447); (t7667 * (1.0 + (0.4 * std::sin(({ double t7666 = (num(time_12344) * 1.7); (t7666 + (num(X_12439) * 0.3)); }))))); });
(void)({ const Value t7668 = c2_12333; ({ const Value t7669[] = {Value((num(x_12445) - 0.6)), y_12446}; invoke(t7668, NM(326), SITE(4831), t7669, uint32_t(2)); }); });
(void)({ const Value t7670 = c2_12333; ({ const Value t7671[] = {add(x_12445, Value(sway2_12448)), Value((num(y_12446) - h4_12447))}; invoke(t7670, NM(276), SITE(4832), t7671, uint32_t(2)); }); });
(void)({ const Value t7672 = c2_12333; ({ const Value t7673[] = {add(x_12445, Value(0.7)), y_12446}; invoke(t7672, NM(276), SITE(4833), t7673, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t7680 = ({ const Value t7674[] = {({ const Value t7675[] = {get(b_12332, NM(450), SITE(4834)), ({ const Value t7676[] = {({ const Value t7677 = L5_12336; ({ const Value t7678[] = {({ const Value t7679[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_12435}; call(mixc18_12335, undefined, t7679, uint32_t(3)); })}; invoke(t7677, NM(193), SITE(4835), t7678, uint32_t(1)); }); }), Value(0.5)}; call(frost_12350, undefined, t7676, uint32_t(2)); })}; call(tone3_12348, undefined, t7675, uint32_t(2)); }), Value(0.95)}; call(css12_12334, undefined, t7674, uint32_t(2)); }); set(c2_12333, NM(27), t7680, SITE(4836)); t7680; });
(void)({ const Value t7681 = c2_12333; invoke(t7681, NM(204), SITE(4837), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 40314
Value w527(const Call& c) { (void)c;   const Value k_12353 = c.fn->held_()[0]; const Value b_12332 = c.fn->held_()[1]; const Value W9_12352 = c.fn->held_()[2];   
Value l_12371 = Value(array()); double n3_12372 = (truthy(get(k_12353, NM(617), SITE(4838))) ? 110.0 : 64.0);
{ double e_12373 = (-n3_12372);
for (; (e_12373 <= n3_12372); (e_12373 = (e_12373 + 1.0))) {
{
Value X_12374 = ({ Value t7684 = get(b_12332, NM(103), SITE(4839)); add(t7684, Value((({ double t7683 = (e_12373 / n3_12372); (t7683 * num(get(b_12332, NM(295), SITE(4840)))); }) * 0.9999))); }); Value S44_12375 = ({ const Value t7685 = W9_12352; ({ const Value t7686[] = {b_12332, X_12374}; invoke(t7685, NM(625), SITE(4841), t7686, uint32_t(2)); }); });
if (truthy(S44_12375)) {
(void)({ const Value t7687 = l_12371; ({ const Value t7688[] = {listed({X_12374, element(S44_12375, 0.0), element(S44_12375, 1.0)})}; invoke(t7687, NM(2), SITE(4842), t7688, uint32_t(1)); }); });
}
}
} }
return l_12371;
}
// chimney3 46435
Value f636(Value form2_13227, Value r4_13210, Value P15_13211, Value w_13217, double H7_13221, bool behind6_13228, Value o_13208) { 
if ((!equal(form2_13227, TX(606)) && less(({ const Value t9706[] = {Value(5.0)}; call(r4_13210, undefined, t9706, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t9707 = P15_13211; ({ const Value t9708[] = {Value((num(w_13217) * (less(({ const Value t9711[] = {Value(19.0)}; call(r4_13210, undefined, t9711, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t9709[] = {Value(6.0)}; call(r4_13210, undefined, t9709, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t9710[] = {Value(6.0)}; call(r4_13210, undefined, t9710, uint32_t(1)); }))))))), Value((H7_13221 + (behind6_13228 ? (num(w_13217) * 0.2) : Jmin(2.2, (truthy(get(o_13208, NM(654), SITE(6029))) ? (num(get(o_13208, NM(654), SITE(6028))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_13228 ? (2.4 + (num(w_13217) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t9707, NM(476), SITE(6030), t9708, uint32_t(5)); }); });
}
return undefined;
}
// least 48455
Value f654(Value a2_13400, Value b_13401, Value calm2_13379) { Globals& G = *now_; 
return ({ const Value t9865 = calm2_13379; ({ const Value t9866[] = {Value(function(w655, "", 2, {a2_13400, b_13401}, 2)), Value(G.SMALLEST_1460)}; invoke(t9865, NM(132), SITE(6136), t9866, uint32_t(2)); }); });
}
// r4 50397
double f871(double q2_14586, double t_14584) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_14584 + q2_14586) * G.TAU14_1579))), 2.0);
}
// function 56853
Value w939(const Call& c) { (void)c;     Value q2_15237 = c[0]; 
return element(q2_15237, 3.0);
}
// function 56946
Value w951(const Call& c) { (void)c;   const Value kit5_15195 = c.fn->held_()[0]; const Value o_15165 = c.fn->held_()[1]; const Value Lh_15204 = c.fn->held_()[2];   
return f962(kit5_15195, get(o_15165, NM(885), SITE(8832)), Lh_15204, true, undefined);
}
// case 57406
Value w988(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value o_15335 = c.fn->held_()[3]; const Value area6_15332 = c.fn->held_()[4]; const Value line10_15330 = c.fn->held_()[5]; const Value c2_15326 = c.fn->held_()[6]; const Value w_15327 = c.fn->held_()[7];   
(void)({ double t13985 = (num(x_15337) - 0.2); double t13986 = (num(y_15338) - 0.42); f963(Value(t13985), Value(t13986), 0.42, 0.34, ({ const Value t13983[] = {({ const Value t13984 = get(o_15335, NM(512), SITE(9116)); truthy(t13984) ? t13984 : TX(821); })}; call(tint4_15329, undefined, t13983, uint32_t(1)); }), undefined, area6_15332); });
(void)f964(listed({listed({Value((num(x_15337) - 0.06)), Value((num(y_15338) - 0.08))}), listed({x_15337, y_15338}), listed({add(x_15337, Value(0.06)), Value((num(y_15338) - 0.08))})}), 0.02, undefined, line10_15330, c2_15326, w_15327);
return undefined;
}
// tail4 58161
Value f1072(Value q2_15424, Value R6_15473, bool step5_15432, double ph_15458, Value T6_15431, Value id_15430, bool fine2_15433, Value itch_15450, Value o_15423, double tilt2_15468, double m3_15427, Value base11_15441, Box* c2_15418, Value pat_15442, Value other2_15443, Value al_15456, Value line10_15437, double lw_15436, bool near15_15434) { Globals& G = *now_; 
Value t_15605 = get(q2_15424, NM(394), SITE(9476)); Value p_15606 = ({ Arr* t14912 = array(1); spread(t14912, get(t_15605, NM(124), SITE(9477))); const Value t14912r = call(R6_15473, undefined, t14912->a, uint32_t(t14912->n)); keep(t14912); t14912r; });
const Value t14913 = listOf(get(t_15605, NM(550), SITE(9478))); Value dx_15607 = element(t14913, 0.0); Value dy_15608 = element(t14913, 1.0);
double sw_15609 = ({ double t14920 = (step5_15432 ? (0.12 * num(({ const Value t14914[] = {Value((ph_15458 * G.TAU17_1863))}; call(G.sin4_1864, undefined, t14914, uint32_t(1)); }))) : 0.0); (t14920 + (truthy(get(t_15605, NM(1015), SITE(9481))) ? (0.3 * num(({ const Value t14915[] = {add(Value((num(T6_15431) * 1.6)), id_15430)}; call(G.sin4_1864, undefined, t14915, uint32_t(1)); }))) : (fine2_15433 ? (({ Value t14919 = ({ const Value t14916[] = {T6_15431, id_15430, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_1903, undefined, t14916, uint32_t(8)); }); (num(t14919) * num(({ const Value t14917[] = {Value((num(T6_15431) * (truthy(({ const Value t14918 = get(t_15605, NM(1014), SITE(9479)); truthy(t14918) ? t14918 : get(t_15605, NM(283), SITE(9480)); })) ? 5.0 : 9.0)))}; call(G.sin4_1864, undefined, t14917, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_15610 = (truthy(({ const Value t14924 = ({ const Value t14923 = get(q2_15424, NM(1016), SITE(9483)); !truthy(t14923) ? t14923 : Value(!step5_15432); }); !truthy(t14924) ? t14924 : Value(!truthy(itch_15450)); })) ? (num(({ const Value t14921[] = {Value((num(({ const Value t14922 = get(o_15423, NM(983), SITE(9482)); truthy(t14922) ? t14922 : Value(0.0); })) * 1.7))}; call(G.sin4_1864, undefined, t14921, uint32_t(1)); })) * 0.16) : 0.0); double a2_15611 = (sw_15609 + wagd_15610); Value l_15612 = ({ const Value t14925[] = {dx_15607, dy_15608}; call(G.hypot3_1871, undefined, t14925, uint32_t(2)); }); Value b_15613 = ({ Value t14927 = add(add(({ const Value t14926[] = {dy_15608, dx_15607}; call(G.atan2_1870, undefined, t14926, uint32_t(2)); }), Value(a2_15611)), Value((tilt2_15468 * 0.6))); add(t14927, Value((truthy(get(o_15423, NM(991), SITE(9484))) ? (-0.5) : 0.0))); }); Value ex_15614 = ({ Value t14929 = element(p_15606, 0.0); add(t14929, Value((num(({ const Value t14928[] = {b_15613}; call(G.cos3_1865, undefined, t14928, uint32_t(1)); })) * num(l_15612)))); }); Value ey_15615 = ({ const Value t14930[] = {Value(0.03), ({ Value t14932 = element(p_15606, 1.0); add(t14932, Value((num(({ const Value t14931[] = {b_15613}; call(G.sin4_1864, undefined, t14931, uint32_t(1)); })) * num(l_15612)))); })}; call(G.max4_1867, undefined, t14930, uint32_t(2)); }); double mx_15616 = ({ Value t14934 = ({ Value t14933 = element(p_15606, 0.0); add(t14933, Value((num(dx_15607) * 0.5))); }); (num(t14934) - (less(dy_15608, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_15617 = ({ Value t14936 = ({ Value t14935 = element(p_15606, 1.0); add(t14935, Value((num(dy_15608) * 0.5))); }); add(t14936, Value((less(dy_15608, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_15618 = ({ const Value t14937[] = {get(t_15605, NM(4), SITE(9485)), Value((0.7 / m3_15427))}; call(G.max4_1867, undefined, t14937, uint32_t(2)); });
(void)({ const Value t14938 = base11_15441; set(c2_15418->v, NM(289), t14938, SITE(9486)); t14938; });
(void)({ const Value t14939 = base11_15441; set(c2_15418->v, NM(27), t14939, SITE(9487)); t14939; });
if (truthy(({ const Value t14942 = ({ const Value t14941 = ({ const Value t14940 = get(t_15605, NM(157), SITE(9488)); truthy(t14940) ? t14940 : get(t_15605, NM(283), SITE(9489)); }); truthy(t14941) ? t14941 : get(t_15605, NM(1003), SITE(9490)); }); truthy(t14942) ? t14942 : get(t_15605, NM(145), SITE(9491)); }))) {
{
Value n3_15619 = listed({Value((-(num(ey_15615) - num(element(p_15606, 1.0))))), Value((num(ex_15614) - num(element(p_15606, 0.0))))}); Value d_15620 = ({ const Value t14944 = ({ Arr* t14943 = array(1); spread(t14943, n3_15619); const Value t14943r = call(G.hypot3_1871, undefined, t14943->a, uint32_t(t14943->n)); keep(t14943); t14943r; }); truthy(t14944) ? t14944 : Value(1.0); }); double u_15621 = ((num(element(n3_15619, 0.0)) / num(d_15620)) * num(w_15618)); double v_15622 = ((num(element(n3_15619, 1.0)) / num(d_15620)) * num(w_15618));
(void)({ const Value t14945 = c2_15418->v; invoke(t14945, NM(119), SITE(9492), nullptr, uint32_t(0)); });
(void)({ const Value t14946 = c2_15418->v; ({ const Value t14947[] = {add(element(p_15606, 0.0), Value(0.06)), element(p_15606, 1.0)}; invoke(t14946, NM(326), SITE(9493), t14947, uint32_t(2)); }); });
(void)({ const Value t14948 = c2_15418->v; ({ const Value t14949[] = {Value((mx_15616 + (u_15621 * 1.5))), add(my_15617, Value((v_15622 * 1.5))), ex_15614, ey_15615}; invoke(t14948, NM(327), SITE(9494), t14949, uint32_t(4)); }); });
(void)({ const Value t14950 = c2_15418->v; ({ const Value t14951[] = {Value((mx_15616 - (u_15621 * 1.5))), Value((num(my_15617) - (v_15622 * 1.5))), add(element(p_15606, 0.0), Value(0.05)), Value((num(element(p_15606, 1.0)) - 0.05))}; invoke(t14950, NM(327), SITE(9495), t14951, uint32_t(4)); }); });
(void)({ const Value t14952 = c2_15418->v; invoke(t14952, NM(277), SITE(9496), nullptr, uint32_t(0)); });
(void)({ Value t14955 = c2_15418->v; ({ const Value t14954 = (truthy(get(t_15605, NM(283), SITE(9497))) ? (equal(pat_15442, TX(920)) ? other2_15443 : ({ const Value t14953[] = {base11_15441, TX(900), Value((equal(pat_15442, TX(905)) ? 0.2 : 0.6))}; call(G.blend3_1878, undefined, t14953, uint32_t(3)); })) : base11_15441); set(t14955, NM(27), t14954, SITE(9498)); t14954; }); });
if (fine2_15433) {
{
(void)({ Value t14957 = c2_15418->v; ({ const double t14956 = (num(al_15456) * 0.55); set(t14957, NM(30), Value(t14956), SITE(9499)); t14956; }); });
(void)({ const Value t14958 = line10_15437; set(c2_15418->v, NM(289), t14958, SITE(9500)); t14958; });
(void)({ const double t14959 = (lw_15436 * 2.0); set(c2_15418->v, NM(290), Value(t14959), SITE(9501)); t14959; });
(void)({ const Value t14960 = c2_15418->v; invoke(t14960, NM(291), SITE(9502), nullptr, uint32_t(0)); });
(void)({ const Value t14961 = al_15456; set(c2_15418->v, NM(30), t14961, SITE(9503)); t14961; });
}
}
(void)({ const Value t14962 = c2_15418->v; invoke(t14962, NM(204), SITE(9504), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14963 = get(t_15605, NM(278), SITE(9505)); !truthy(t14963) ? t14963 : Value(fine2_15433); }))) {
{
(void)({ const Value t14964 = c2_15418->v; invoke(t14964, NM(35), SITE(9506), nullptr, uint32_t(0)); });
(void)({ const Value t14965 = c2_15418->v; invoke(t14965, NM(121), SITE(9507), nullptr, uint32_t(0)); });
(void)({ const Value t14966 = c2_15418->v; invoke(t14966, NM(119), SITE(9508), nullptr, uint32_t(0)); });
(void)({ const Value t14967 = c2_15418->v; ({ const Value t14968[] = {ex_15614, ey_15615, Value((num(l_15612) * 0.3)), Value(0.0), Value(G.TAU17_1863)}; invoke(t14967, NM(275), SITE(9509), t14968, uint32_t(5)); }); });
(void)({ Value t14972 = c2_15418->v; ({ const Value t14971 = (truthy(get(o_15423, NM(168), SITE(9513))) ? ({ const Value t14969 = o_15423; ({ const Value t14970[] = {get(t_15605, NM(278), SITE(9510))}; invoke(t14969, NM(168), SITE(9511), t14970, uint32_t(1)); }); }) : get(t_15605, NM(278), SITE(9512))); set(t14972, NM(27), t14971, SITE(9514)); t14971; }); });
(void)({ const Value t14973 = c2_15418->v; invoke(t14973, NM(204), SITE(9515), nullptr, uint32_t(0)); });
(void)({ const Value t14974 = c2_15418->v; invoke(t14974, NM(40), SITE(9516), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14975 = get(t_15605, NM(541), SITE(9517)); !truthy(t14975) ? t14975 : Value(fine2_15433); }))) {
{
(void)({ const Value t14976 = c2_15418->v; invoke(t14976, NM(35), SITE(9518), nullptr, uint32_t(0)); });
(void)({ const Value t14977 = c2_15418->v; invoke(t14977, NM(121), SITE(9519), nullptr, uint32_t(0)); });
(void)({ Value t14980 = c2_15418->v; ({ const Value t14979 = ({ const Value t14978[] = {base11_15441, TX(900), Value(0.7)}; call(G.blend3_1878, undefined, t14978, uint32_t(3)); }); set(t14980, NM(289), t14979, SITE(9520)); t14979; }); });
(void)({ Value t14982 = c2_15418->v; ({ const double t14981 = (num(l_15612) * 0.09); set(t14982, NM(290), Value(t14981), SITE(9521)); t14981; }); });
{ double i_15623 = 1.0;
for (; (i_15623 < 6.0); (i_15623 = (i_15623 + 1.0))) {
{
double f3_15624 = (i_15623 / 5.4); Value X_15625 = ({ const Value t14984[] = {element(p_15606, 0.0), ex_15614, Value(f3_15624)}; call(G.mix3_265, undefined, t14984, uint32_t(3)); }); Value Y_15626 = ({ const Value t14985[] = {element(p_15606, 1.0), ey_15615, Value(f3_15624)}; call(G.mix3_265, undefined, t14985, uint32_t(3)); });
(void)({ const Value t14986 = c2_15418->v; invoke(t14986, NM(119), SITE(9522), nullptr, uint32_t(0)); });
(void)({ const Value t14987 = c2_15418->v; ({ const Value t14988[] = {add(X_15625, Value((u_15621 * 2.4))), add(Y_15626, Value((v_15622 * 2.4)))}; invoke(t14987, NM(326), SITE(9523), t14988, uint32_t(2)); }); });
(void)({ const Value t14989 = c2_15418->v; ({ const Value t14990[] = {Value((num(X_15625) - (u_15621 * 2.4))), Value((num(Y_15626) - (v_15622 * 2.4)))}; invoke(t14989, NM(276), SITE(9524), t14990, uint32_t(2)); }); });
(void)({ const Value t14991 = c2_15418->v; invoke(t14991, NM(291), SITE(9525), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t14992 = c2_15418->v; invoke(t14992, NM(40), SITE(9526), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_15605, NM(48), SITE(9527)))) {
{
(void)({ const Value t14993 = c2_15418->v; invoke(t14993, NM(119), SITE(9528), nullptr, uint32_t(0)); });
(void)({ const Value t14994 = c2_15418->v; ({ const Value t14995[] = {add(element(p_15606, 0.0), Value(0.06)), add(element(p_15606, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t14994, NM(275), SITE(9529), t14995, uint32_t(5)); }); });
(void)({ Value t14997 = c2_15418->v; ({ const double t14996 = (num(w_15618) * 1.6); set(t14997, NM(290), Value(t14996), SITE(9530)); t14996; }); });
(void)({ const Value t14998 = c2_15418->v; invoke(t14998, NM(291), SITE(9531), nullptr, uint32_t(0)); });
if (near15_15434) {
{
(void)({ const Value t14999 = c2_15418->v; invoke(t14999, NM(119), SITE(9532), nullptr, uint32_t(0)); });
(void)({ const Value t15000 = c2_15418->v; ({ const Value t15001[] = {add(element(p_15606, 0.0), Value(0.06)), add(element(p_15606, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t15000, NM(275), SITE(9533), t15001, uint32_t(5)); }); });
(void)({ const Value t15002 = other2_15443; set(c2_15418->v, NM(289), t15002, SITE(9534)); t15002; });
(void)({ Value t15004 = c2_15418->v; ({ const double t15003 = (num(w_15618) * 0.6); set(t15004, NM(290), Value(t15003), SITE(9535)); t15003; }); });
(void)({ const Value t15005 = c2_15418->v; invoke(t15005, NM(291), SITE(9536), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_15605, NM(1017), SITE(9537)))) {
{
(void)({ const Value t15006 = c2_15418->v; invoke(t15006, NM(119), SITE(9538), nullptr, uint32_t(0)); });
(void)({ const Value t15007 = c2_15418->v; ({ const Value t15008[] = {add(element(p_15606, 0.0), Value(0.03)), element(p_15606, 1.0)}; invoke(t15007, NM(326), SITE(9539), t15008, uint32_t(2)); }); });
(void)({ const Value t15009 = c2_15418->v; ({ const Value t15010[] = {Value((num(element(p_15606, 0.0)) - 0.16)), add(element(p_15606, 1.0), Value(0.02)), Value((num(element(p_15606, 0.0)) - 0.13)), add(element(p_15606, 1.0), Value(0.16)), Value((num(element(p_15606, 0.0)) - 0.06)), add(element(p_15606, 1.0), Value(0.1))}; invoke(t15009, NM(338), SITE(9540), t15010, uint32_t(6)); }); });
(void)({ const Value t15011 = c2_15418->v; ({ const Value t15012[] = {Value((num(element(p_15606, 0.0)) - 0.02)), add(element(p_15606, 1.0), Value(0.04)), Value((num(element(p_15606, 0.0)) - 0.12)), Value((num(element(p_15606, 1.0)) - 0.02)), Value((num(element(p_15606, 0.0)) - 0.17)), add(add(element(p_15606, 1.0), Value(0.05)), Value((0.03 * a2_15611)))}; invoke(t15011, NM(338), SITE(9541), t15012, uint32_t(6)); }); });
(void)({ const Value t15013 = w_15618; set(c2_15418->v, NM(290), t15013, SITE(9542)); t15013; });
(void)({ const Value t15014 = c2_15418->v; invoke(t15014, NM(291), SITE(9543), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t15015 = c2_15418->v; invoke(t15015, NM(119), SITE(9544), nullptr, uint32_t(0)); });
(void)({ const Value t15016 = c2_15418->v; ({ const Value t15017[] = {add(element(p_15606, 0.0), Value(0.04)), Value((num(element(p_15606, 1.0)) - 0.01))}; invoke(t15016, NM(326), SITE(9545), t15017, uint32_t(2)); }); });
(void)({ const Value t15018 = c2_15418->v; ({ const Value t15019[] = {Value(mx_15616), my_15617, ex_15614, ey_15615}; invoke(t15018, NM(327), SITE(9546), t15019, uint32_t(4)); }); });
(void)({ Value t15021 = c2_15418->v; ({ const double t15020 = (num(w_15618) * 1.7); set(t15021, NM(290), Value(t15020), SITE(9547)); t15020; }); });
(void)({ const Value t15022 = c2_15418->v; invoke(t15022, NM(291), SITE(9548), nullptr, uint32_t(0)); });
if (truthy(get(t_15605, NM(1014), SITE(9549)))) {
{
(void)({ const Value t15023 = c2_15418->v; invoke(t15023, NM(119), SITE(9550), nullptr, uint32_t(0)); });
(void)({ const Value t15024 = c2_15418->v; ({ const Value t15025[] = {ex_15614, Value((num(ey_15615) - (num(get(t_15605, NM(1014), SITE(9551))) * 0.6))), Value((num(get(t_15605, NM(1014), SITE(9552))) * 0.7)), Value((num(get(t_15605, NM(1014), SITE(9553))) * 1.7)), Value((a2_15611 * 0.5)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15024, NM(324), SITE(9554), t15025, uint32_t(7)); }); });
(void)({ Value t15028 = c2_15418->v; ({ const Value t15027 = ({ const Value t15026[] = {base11_15441, TX(939), Value(0.5)}; call(G.blend3_1878, undefined, t15026, uint32_t(3)); }); set(t15028, NM(27), t15027, SITE(9555)); t15027; }); });
(void)({ const Value t15029 = c2_15418->v; invoke(t15029, NM(204), SITE(9556), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_15605, NM(1018), SITE(9557)))) {
{
(void)({ const Value t15030 = c2_15418->v; invoke(t15030, NM(119), SITE(9558), nullptr, uint32_t(0)); });
(void)({ const Value t15031 = c2_15418->v; ({ const Value t15032[] = {ex_15614, ey_15615, get(t_15605, NM(1018), SITE(9559)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15031, NM(275), SITE(9560), t15032, uint32_t(5)); }); });
(void)({ const Value t15033 = c2_15418->v; invoke(t15033, NM(204), SITE(9561), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15035 = ({ const Value t15034 = get(t_15605, NM(1015), SITE(9562)); !truthy(t15034) ? t15034 : get(t_15605, NM(278), SITE(9563)); }); !truthy(t15035) ? t15035 : Value(fine2_15433); }))) {
{
(void)({ const Value t15036 = c2_15418->v; invoke(t15036, NM(119), SITE(9564), nullptr, uint32_t(0)); });
(void)({ const Value t15037 = c2_15418->v; ({ const Value t15038[] = {ex_15614, ey_15615, Value((num(w_15618) * 0.9)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15037, NM(275), SITE(9565), t15038, uint32_t(5)); }); });
(void)({ Value t15040 = c2_15418->v; ({ const Value t15039 = get(t_15605, NM(278), SITE(9566)); set(t15040, NM(27), t15039, SITE(9567)); t15039; }); });
(void)({ const Value t15041 = c2_15418->v; invoke(t15041, NM(204), SITE(9568), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// layout 61364
Value f1169(Value R6_16464, Value seed2_16465) { Globals& G = *now_; if (missing(seed2_16465)) seed2_16465 = Value(1.0); 
if (truthy(get(R6_16464, NM(142), SITE(11523)))) {
return get(R6_16464, NM(142), SITE(11524));
}
const Value t18161 = listOf(get(R6_16464, NM(1073), SITE(11525))); Value dx_16466 = element(t18161, 0.0); Value dw_16467 = element(t18161, 1.0); Value D11_16468 = add(dx_16466, Value((num(dw_16467) / 2.0))); Value L5_16470 = f1170((-1.0), R6_16464, D11_16468); Value Q6_16471 = f1170(1.0, R6_16464, D11_16468); bool big4_16472 = less(({ const Value t18162[] = {L5_16470, Q6_16471}; call(G.max7_2048, undefined, t18162, uint32_t(2)); }), Value(8.5), 1); Value s2_16473 = ({ const Value t18164 = get(R6_16464, NM(271), SITE(11526)); truthy(t18164) ? t18164 : Value((big4_16472 ? (less(L5_16470, Q6_16471, 1) ? (-1.0) : 1.0) : (less(({ const Value t18163[] = {seed2_16465, Value(5.0)}; call(G.hash2_2057, undefined, t18163, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_16474 = (-num(s2_16473)); Value own9_16475 = (less(s2_16473, Value(0.0), 0) ? L5_16470 : Q6_16471); Value other2_16476 = (less(s2_16473, Value(0.0), 0) ? Q6_16471 : L5_16470);
Value p_16477 = made(SHAPE(170), {D11_16468, s2_16473, add(D11_16468, Value((num(s2_16473) * num(({ const Value t18165[] = {Value((num(own9_16475) - 1.7)), Value((big4_16472 ? 3.3 : 2.9))}; call(G.min7_2047, undefined, t18165, uint32_t(2)); })))))});
(void)({ const double t18167 = ({ Value t18166 = get(p_16477, NM(794), SITE(11527)); (num(t18166) - (num(s2_16473) * 0.95)); }); set(p_16477, NM(1075), Value(t18167), SITE(11528)); t18167; });
(void)({ const Value t18169 = ({ Value t18168 = get(p_16477, NM(794), SITE(11529)); add(t18168, Value((num(s2_16473) * 0.92))); }); set(p_16477, NM(1076), t18169, SITE(11530)); t18169; });
Value G22_16478 = (big4_16472 ? listed({({ Value t18170 = get(p_16477, NM(794), SITE(11531)); add(t18170, Value((num(s2_16473) * 2.6))); }), ({ Value t18174 = get(p_16477, NM(794), SITE(11532)); add(t18174, Value((num(s2_16473) * num(({ const Value t18171[] = {Value(({ double t18173 = (num(own9_16475) - 1.2); (t18173 - num(({ const Value t18172[] = {Value((num(get(p_16477, NM(794), SITE(11533))) - num(D11_16468)))}; call(G.abs6_2049, undefined, t18172, uint32_t(1)); }))); })), Value(7.0)}; call(G.min7_2047, undefined, t18171, uint32_t(2)); }))))); })}) : (less(other2_16476, Value(5.0), 1) ? listed({add(D11_16468, Value((o_16474 * 1.5))), add(D11_16468, Value((o_16474 * (num(other2_16476) - 2.2))))}) : null));
(void)({ const Value t18180 = (truthy(({ const Value t18179 = G22_16478; !truthy(t18179) ? t18179 : Value(less(({ const Value t18177[] = {Value(({ Value t18178 = element(G22_16478, 1.0); (num(t18178) - num(element(G22_16478, 0.0))); }))}; call(G.abs6_2049, undefined, t18177, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t18175 = array(1); spread(t18175, G22_16478); const Value t18175r = call(G.min7_2047, undefined, t18175->a, uint32_t(t18175->n)); keep(t18175); t18175r; }), ({ Arr* t18176 = array(1); spread(t18176, G22_16478); const Value t18176r = call(G.max7_2048, undefined, t18176->a, uint32_t(t18176->n)); keep(t18176); t18176r; })}) : null); set(p_16477, NM(703), t18180, SITE(11534)); t18180; });
(void)({ const Value t18181 = (less(other2_16476, Value(2.6), 1) ? add(D11_16468, Value((o_16474 * (num(other2_16476) - 1.15)))) : null); set(p_16477, NM(790), t18181, SITE(11535)); t18181; });
(void)({ const Value t18182 = Value(array()); set(p_16477, NM(1077), t18182, SITE(11536)); t18182; });
Value x_16479 = add(get(R6_16464, NM(60), SITE(11537)), Value(0.15)); double n3_16480 = 0.0;

while (({ Value t18183 = x_16479; less(t18183, Value((num(get(R6_16464, NM(129), SITE(11538))) - 0.8)), 0); })) {
{
Value w_16490 = ({ const Value t18184[] = {Value(({ double t18185 = (num(get(R6_16464, NM(129), SITE(11539))) - 0.1); (t18185 - num(x_16479)); })), Value((1.25 + (0.3 * num(({ const Value t18186[] = {seed2_16465, Value(11.0), Value(n3_16480)}; call(G.hash2_2057, undefined, t18186, uint32_t(3)); })))))}; call(G.min7_2047, undefined, t18184, uint32_t(2)); }); Value m3_16491 = ({ Value t18187 = x_16479; add(t18187, Value((num(w_16490) / 2.0))); }); Value k_16492 = (f1171(m3_16491, 1.1, p_16477) ? TX(1088) : (less(({ const Value t18190[] = {seed2_16465, Value(12.0), Value(n3_16480)}; call(G.hash2_2057, undefined, t18190, uint32_t(3)); }), Value(0.26), 0) ? TX(77) : (less(({ const Value t18189[] = {seed2_16465, Value(13.0), Value(n3_16480)}; call(G.hash2_2057, undefined, t18189, uint32_t(3)); }), Value(0.16), 0) ? TX(1089) : (less(({ const Value t18188[] = {seed2_16465, Value(14.0), Value(n3_16480)}; call(G.hash2_2057, undefined, t18188, uint32_t(3)); }), Value(0.14), 0) ? TX(1090) : TX(596)))));
(void)({ const Value t18191 = get(p_16477, NM(1077), SITE(11540)); ({ const Value t18192[] = {made(SHAPE(171), {x_16479, w_16490, k_16492, Value(n3_16480)})}; invoke(t18191, NM(2), SITE(11541), t18192, uint32_t(1)); }); });
(void)(x_16479 = ({ Value t18193 = x_16479; add(t18193, add(w_16490, Value(0.04))); }));
(n3_16480 = (n3_16480 + 1.0));
}
}
Value free4_16482 = ({ const Value t18194 = get(p_16477, NM(1077), SITE(11542)); ({ const Value t18195[] = {Value(function(w1172, "", 1, {}, 2))}; invoke(t18194, NM(70), SITE(11543), t18195, uint32_t(1)); }); }); Value far8_16483 = ({ const Value t18196 = free4_16482; ({ const Value t18197[] = {Value(function(w1173, "", 2, {D11_16468}, 2)), null}; invoke(t18196, NM(132), SITE(11544), t18197, uint32_t(2)); }); });
if (truthy(({ const Value t18198 = far8_16483; !truthy(t18198) ? t18198 : Value(less(lengthOf(free4_16482, SITE(11545)), Value(3.0), 1)); }))) {
(void)({ const Value t18199 = TX(1091); set(far8_16483, NM(152), t18199, SITE(11546)); t18199; });
}
{
double one11_16496 = 0.0;
for (Walk t18200(get(p_16477, NM(1077), SITE(11547))); t18200.next();) { Value u_16497 = t18200.now();
if (truthy(({ const bool t18202 = equal(get(u_16497, NM(152), SITE(11548)), TX(1089)); !t18202 ? Value(t18202) : Value(({ const double t18201 = one11_16496; one11_16496 = (t18201 + 1.0); t18201; })); }))) {
(void)({ const Value t18203 = TX(596); set(u_16497, NM(152), t18203, SITE(11549)); t18203; });
}
}
}
for (Walk t18204(listed({TX(77), TX(1089)})); t18204.next();) { Value k_16498 = t18204.now();
if ((less(lengthOf(free4_16482, SITE(11550)), Value(4.0), 1) && !truthy(({ const Value t18205 = free4_16482; ({ const Value t18206[] = {Value(function(w1174, "", 1, {k_16498}, 2))}; invoke(t18205, NM(73), SITE(11551), t18206, uint32_t(1)); }); })))) {
{
Value u_16500 = ({ const Value t18207 = free4_16482; ({ const Value t18208[] = {Value(function(w1175, "", 1, {}, 2))}; invoke(t18207, NM(208), SITE(11552), t18208, uint32_t(1)); }); });
if (truthy(u_16500)) {
(void)({ const Value t18209 = k_16498; set(u_16500, NM(152), t18209, SITE(11553)); t18209; });
}
}
}
}
(void)({ const Value t18211 = (truthy(far8_16483) ? ({ Value t18210 = get(far8_16483, NM(7), SITE(11554)); add(t18210, Value((num(get(far8_16483, NM(4), SITE(11555))) / 2.0))); }) : get(p_16477, NM(1076), SITE(11556))); set(p_16477, NM(473), t18211, SITE(11557)); t18211; });
return ({ const Value t18212 = p_16477; set(R6_16464, NM(142), t18212, SITE(11558)); t18212; });
}
// go4 62578
Value f1248(Value K2_16924, Value B14_16940, Value T6_16939, Value R6_16941, Value i_16925, Value box11_16936) { Globals& G = *now_; 
return ({ const Value t19255[] = {K2_16924, B14_16940, T6_16939, R6_16941, made(SHAPE(174), {({ const Value t19256 = get(i_16925, NM(492), SITE(12216)); truthy(t19256) ? t19256 : Value(1.0); }), Value(array()), box11_16936})}; call(G.drawRoom_7463, undefined, t19255, uint32_t(5)); });
}
Value w1248(const Call& c) { (void)c; const Value K2_16924 = c.fn->held_()[0]; const Value B14_16940 = c.fn->held_()[1]; const Value T6_16939 = c.fn->held_()[2]; const Value R6_16941 = c.fn->held_()[3]; const Value i_16925 = c.fn->held_()[4]; const Value box11_16936 = c.fn->held_()[5]; return Value(f1248(K2_16924, B14_16940, T6_16939, R6_16941, i_16925, box11_16936)); }
// function 63883
Value w1332(const Call& c) { (void)c;   const Value S44_17340 = c.fn->held_()[0];  Value a2_17353 = c[0]; Value i_17354 = c[1]; 
return ({ const Value t20464 = Value(function(w1333, "", 0, {S44_17340, i_17354, a2_17353}, 0)); call(t20464, undefined, nullptr, uint32_t(0)); });
}
// function 64319
Value w1411(const Call& c) { (void)c;     Value S44_17510 = c[0]; 
return ({ Obj* t21413 = object(5); copyInto(t21413, ({ const Value t21414 = S44_17510; ({ const Value t21415[] = {TX(1165)}; invoke(t21414, NM(425), SITE(13544), t21415, uint32_t(1)); }); })); t21413->put(NM(462), Value(1.0)); t21413->put(NM(466), Value(1.0)); t21413->put(NM(282), Value((truthy(({ const Value t21416 = S44_17510; ({ const Value t21417[] = {Value(0.5)}; invoke(t21416, NM(124), SITE(13545), t21417, uint32_t(1)); }); })) ? 1.0 : 0.0))); t21413->put(NM(283), TX(1456)); Value{t21413}; });
}
// function 64563
static Sleeper g1454(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_17599 = c.fn->held_()[0]; const Value S44_17597 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21926 = m3_17599; ({ const Value t21927[] = {add(element(get(S44_17597, NM(603), SITE(13916)), 1.0), Value(1.0)), get(m3_17599, NM(493), SITE(13917)), made(SHAPE(270), {Value(3.0)})}; invoke(t21926, NM(1127), SITE(13918), t21927, uint32_t(3)); }); })});
(void)({ const bool t21928 = true; set(m3_17599, NM(1135), Value(t21928), SITE(13919)); t21928; });
co_return undefined;
}
Value w1454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64580
static Sleeper g1460(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17610 = c.fn->held_()[0]; const Value s2_17601 = c.fn->held_()[1]; const Value S44_17600 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t21969 = c2_17610; ({ const Value t21970[] = {(less(s2_17601, Value(0.0), 1) ? add(element(get(S44_17600, NM(603), SITE(13946)), 1.0), Value(2.0)) : Value((num(element(get(S44_17600, NM(603), SITE(13947)), 0.0)) - 2.0))), get(c2_17610, NM(493), SITE(13948)), made(SHAPE(270), {Value((less(get(get(S44_17600, NM(219), SITE(13949)), NM(1153), SITE(13950)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t21969, NM(1127), SITE(13951), t21970, uint32_t(3)); }); })});
(void)({ const bool t21971 = true; set(c2_17610, NM(1135), Value(t21971), SITE(13952)); t21971; });
co_return undefined;
}
Value w1460(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1460(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64666
Value w1472(const Call& c) { (void)c;     Value S45_17640 = c[0]; 
return ({ Obj* t22174 = object(4); copyInto(t22174, ({ const Value t22175 = S45_17640; ({ const Value t22176[] = {({ const Value t22177 = S45_17640; ({ const Value t22178[] = {TX(1342), TX(1119), TX(1342)}; invoke(t22177, NM(1128), SITE(14095), t22178, uint32_t(3)); }); })}; invoke(t22175, NM(425), SITE(14096), t22176, uint32_t(1)); }); })); t22174->put(NM(460), TX(887)); t22174->put(NM(151), Value(1.0)); t22174->put(NM(258), TX(1283)); Value{t22174}; });
}
// function 64682
static Sleeper g1477(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17647 = c[0]; 
Value s2_17648 = ({ const Value t22188 = S44_17647; ({ const Value t22189[] = {TX(13), TX(9)}; invoke(t22188, NM(1128), SITE(14103), t22189, uint32_t(2)); }); }); Value a2_17649 = ({ const Value t22190 = S44_17647; ({ const Value t22191[] = {TX(1342), s2_17648}; invoke(t22190, NM(1129), SITE(14104), t22191, uint32_t(2)); }); });
(void)({ const Value t22192 = TX(1322); set(a2_17649, NM(84), t22192, SITE(14105)); t22192; });
(void)({ const Value t22194 = ({ const Value t22193 = TX(278); set(a2_17649, NM(361), t22193, SITE(14106)); t22193; }); set(a2_17649, NM(723), t22194, SITE(14107)); t22194; });
(void)({ const Value t22197 = ({ const Value t22195 = S44_17647; ({ const Value t22196[] = {TX(887), TX(1160), TX(1498)}; invoke(t22195, NM(1128), SITE(14108), t22196, uint32_t(3)); }); }); set(a2_17649, NM(512), t22197, SITE(14109)); t22197; });
(void)(co_await Each{({ const Value t22198 = a2_17649; ({ const Value t22199[] = {get(S44_17647, NM(7), SITE(14110)), get(S44_17647, NM(493), SITE(14111)), made(SHAPE(292), {Value(1.0), Value(true)})}; invoke(t22198, NM(1127), SITE(14112), t22199, uint32_t(3)); }); })});
if (truthy(({ const Value t22200 = S44_17647; ({ const Value t22201[] = {Value(0.5)}; invoke(t22200, NM(124), SITE(14113), t22201, uint32_t(1)); }); }))) {
{
Value b_17650 = ({ const Value t22202 = S44_17647; ({ const Value t22203[] = {TX(1342), (equal(s2_17648, TX(13)) ? TX(9) : TX(13))}; invoke(t22202, NM(1129), SITE(14114), t22203, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22204 = b_17650; ({ const Value t22205[] = {({ Value t22206 = get(S44_17647, NM(7), SITE(14115)); add(t22206, Value((num(get(a2_17649, NM(370), SITE(14116))) * 1.1))); }), get(S44_17647, NM(493), SITE(14117))}; invoke(t22204, NM(1127), SITE(14118), t22205, uint32_t(2)); }); })});
(void)({ const double t22207 = (-num(get(a2_17649, NM(370), SITE(14119)))); set(b_17650, NM(370), Value(t22207), SITE(14120)); t22207; });
(void)(co_await Each{({ const Value t22208 = S44_17647; ({ const Value t22209[] = {({ const Value t22210 = a2_17649; ({ const Value t22211[] = {TX(278), Value(6.0)}; invoke(t22210, NM(1131), SITE(14121), t22211, uint32_t(2)); }); }), ({ const Value t22212 = b_17650; ({ const Value t22213[] = {TX(497), Value(6.0)}; invoke(t22212, NM(1131), SITE(14122), t22213, uint32_t(2)); }); })}; invoke(t22208, NM(292), SITE(14123), t22209, uint32_t(2)); }); })});
(void)({ const Value t22214 = S44_17647; ({ const Value t22215[] = {TX(1488), Value((-20.0)), b_17650}; invoke(t22214, NM(1113), SITE(14124), t22215, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22216 = b_17650; ({ const Value t22217[] = {TX(1179), Value(2.0)}; invoke(t22216, NM(1131), SITE(14125), t22217, uint32_t(2)); }); })});
(void)({ const Value t22218 = S44_17647; ({ const Value t22219[] = {({ const Value t22220 = b_17650; invoke(t22220, NM(143), SITE(14126), nullptr, uint32_t(0)); })}; invoke(t22218, NM(453), SITE(14127), t22219, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22221 = a2_17649; ({ const Value t22222[] = {Value((equal(s2_17648, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(275), {Value(true), Value(1.0)})}; invoke(t22221, NM(143), SITE(14128), t22222, uint32_t(2)); }); })});
co_return undefined;
}
Value w1477(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1477(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65600
static Sleeper g1603(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17922 = c.fn->held_()[0]; const Value c2_17926 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24212 = a2_17922; ({ const Value t24213[] = {Value((num(get(c2_17926, NM(7), SITE(15449))) - 0.6)), get(c2_17926, NM(271), SITE(15450))}; invoke(t24212, NM(1127), SITE(15451), t24213, uint32_t(2)); }); })});
(void)({ const bool t24214 = true; set(a2_17922, NM(1135), Value(t24214), SITE(15452)); t24214; });
co_return undefined;
}
Value w1603(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1603(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65903
static Sleeper g1625(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17988 = c[0]; 
(void)({ const bool t24860 = true; set(S44_17988, NM(62), Value(t24860), SITE(15906)); t24860; });
Value e_17989 = ({ const Value t24861 = S44_17988; ({ const Value t24862[] = {TX(1604), null, made(SHAPE(330), {Value((num(element(get(S44_17988, NM(603), SITE(15907)), 0.0)) - 5.0)), get(S44_17988, NM(493), SITE(15908)), Value(5.0)})}; invoke(t24861, NM(1130), SITE(15909), t24862, uint32_t(3)); }); }); Value k_17990 = ({ const Value t24863 = S44_17988; ({ const Value t24864[] = {TX(1605), null, made(SHAPE(330), {Value((num(element(get(S44_17988, NM(603), SITE(15910)), 0.0)) - 8.0)), Value((num(get(S44_17988, NM(493), SITE(15911))) - 0.3)), Value(3.0)})}; invoke(t24863, NM(1130), SITE(15912), t24864, uint32_t(3)); }); }); Value l_17991 = ({ const Value t24865[] = {S44_17988, TX(1131), Value(3.0), TX(9)}; call(G.group3_2136, undefined, t24865, uint32_t(4)); });
(void)({ const Value t24866 = S44_17988; ({ const Value t24867[] = {({ const Value t24868 = S44_17988; ({ Arr* t24869 = array(1); spread(t24869, ({ const Value t24870 = l_17991; ({ const Value t24871[] = {Value(function(w1626, "", 2, {S44_17988}, 2))}; invoke(t24870, NM(16), SITE(15913), t24871, uint32_t(1)); }); })); const Value t24869r = invoke(t24868, NM(292), SITE(15914), t24869->a, uint32_t(t24869->n)); keep(t24869); t24869r; }); })}; invoke(t24866, NM(453), SITE(15915), t24867, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24872 = S44_17988; ({ const Value t24873[] = {({ const Value t24874 = e_17989; ({ const Value t24875[] = {Value((num(get(S44_17988, NM(7), SITE(15916))) - 1.0)), get(S44_17988, NM(493), SITE(15917)), made(SHAPE(270), {Value(1.1)})}; invoke(t24874, NM(1127), SITE(15918), t24875, uint32_t(3)); }); }), ({ const Value t24876 = k_17990; ({ const Value t24877[] = {Value((num(get(S44_17988, NM(7), SITE(15919))) - 4.4)), Value((num(get(S44_17988, NM(493), SITE(15920))) - 0.3)), made(SHAPE(270), {Value(1.1)})}; invoke(t24876, NM(1127), SITE(15921), t24877, uint32_t(3)); }); })}; invoke(t24872, NM(292), SITE(15922), t24873, uint32_t(2)); }); })});
(void)({ const Value t24878 = S44_17988; ({ const Value t24879[] = {TX(1604), Value((-6.0)), e_17989}; invoke(t24878, NM(1113), SITE(15923), t24879, uint32_t(3)); }); });
(void)({ const double t24880 = 0.7; set(e_17989, NM(990), Value(t24880), SITE(15924)); t24880; });
(void)({ const Value t24881 = S44_17988; ({ const Value t24882[] = {TX(1437), Value((-16.0)), e_17989}; invoke(t24881, NM(1113), SITE(15925), t24882, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24883 = S44_17988; ({ const Value t24884[] = {Value(6.0)}; invoke(t24883, NM(1069), SITE(15926), t24884, uint32_t(1)); }); })});
(void)({ const double t24885 = 0.8; set(k_17990, NM(990), Value(t24885), SITE(15927)); t24885; });
(void)(co_await Each{({ const Value t24886 = S44_17988; ({ const Value t24887[] = {Value(5.0)}; invoke(t24886, NM(1069), SITE(15928), t24887, uint32_t(1)); }); })});
(void)({ const double t24889 = ({ const double t24888 = 0.0; set(k_17990, NM(990), Value(t24888), SITE(15929)); t24888; }); set(e_17989, NM(990), Value(t24889), SITE(15930)); t24889; });
(void)({ const Value t24890 = S44_17988; ({ const Value t24891[] = {TX(1604), Value((-8.0)), e_17989}; invoke(t24890, NM(1113), SITE(15931), t24891, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24892 = S44_17988; ({ Arr* t24893 = array(3); t24893->push(({ const Value t24894 = Value(function(w1628, "", 0, {e_17989, S44_17988}, 0)); call(t24894, undefined, nullptr, uint32_t(0)); })); t24893->push(({ const Value t24895 = Value(function(w1629, "", 0, {k_17990, S44_17988}, 0)); call(t24895, undefined, nullptr, uint32_t(0)); })); spread(t24893, ({ const Value t24896 = l_17991; ({ const Value t24897[] = {Value(function(w1630, "", 1, {S44_17988}, 2))}; invoke(t24896, NM(16), SITE(15932), t24897, uint32_t(1)); }); })); const Value t24893r = invoke(t24892, NM(292), SITE(15933), t24893->a, uint32_t(t24893->n)); keep(t24893); t24893r; }); })});
co_return undefined;
}
Value w1625(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1625(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66202
Value w1668(const Call& c) { (void)c;     Value a2_18070 = c[0]; 
return ({ const Value t25488 = a2_18070; ({ const Value t25489[] = {Value(1.0), made(SHAPE(270), {Value(0.8)})}; invoke(t25488, NM(143), SITE(16349), t25489, uint32_t(2)); }); });
}
// function 66557
Value w1710(const Call& c) { (void)c;   const Value at19_18187 = c.fn->held_()[0]; const Value S44_18183 = c.fn->held_()[1];  Value a2_18188 = c[0]; Value i_18189 = c[1]; 
return ({ const Value t26177 = a2_18188; ({ const Value t26178[] = {add(at19_18187, Value(((num(i_18189) - 1.0) * 0.9))), ({ Value t26179 = get(S44_18183, NM(493), SITE(16750)); add(t26179, Value(((num(i_18189) - 1.0) * 0.14))); }), made(SHAPE(281), {Value(true)})}; invoke(t26177, NM(1127), SITE(16751), t26178, uint32_t(3)); }); });
}
// function 66615
static Sleeper g1714(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18206 = c[0]; 
Value a2_18207 = ({ const Value t26277 = S44_18206; ({ const Value t26278[] = {TX(1342), TX(13)}; invoke(t26277, NM(1129), SITE(16817), t26278, uint32_t(2)); }); }); Value b_18208 = ({ const Value t26279 = S44_18206; ({ const Value t26280[] = {TX(1119), TX(13)}; invoke(t26279, NM(1129), SITE(16818), t26280, uint32_t(2)); }); });
(void)({ const Value t26281 = b_18208; const Value t26283 = get(t26281, NM(7), SITE(16819)); const double t26284 = (num(t26283) - 0.9); set(t26281, NM(7), Value(t26284), SITE(16820)); t26284; });
Value p_18209 = ({ const Value t26285 = S44_18206; ({ const Value t26286[] = {TX(1673), add(get(a2_18207, NM(7), SITE(16821)), Value(0.8)), Value((num(get(S44_18206, NM(493), SITE(16822))) - 0.03))}; invoke(t26285, NM(411), SITE(16823), t26286, uint32_t(3)); }); });
(void)({ const Value t26287 = S44_18206; ({ const Value t26288[] = {TX(1674), Value((-21.0)), p_18209}; invoke(t26287, NM(1113), SITE(16824), t26288, uint32_t(3)); }); });
(void)({ const Value t26289 = S44_18206; ({ const Value t26290[] = {({ const Value t26291 = Value(function(w1715, "", 0, {a2_18207, p_18209}, 0)); call(t26291, undefined, nullptr, uint32_t(0)); })}; invoke(t26289, NM(453), SITE(16825), t26290, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26292 = S44_18206; ({ const Value t26293[] = {({ const Value t26294 = a2_18207; ({ const Value t26295[] = {get(S44_18206, NM(7), SITE(16826)), get(S44_18206, NM(493), SITE(16827)), made(SHAPE(270), {Value(0.9)})}; invoke(t26294, NM(1127), SITE(16828), t26295, uint32_t(3)); }); }), ({ const Value t26296 = b_18208; ({ const Value t26297[] = {Value((num(get(S44_18206, NM(7), SITE(16829))) - 1.0)), get(S44_18206, NM(493), SITE(16830)), made(SHAPE(270), {Value(0.9)})}; invoke(t26296, NM(1127), SITE(16831), t26297, uint32_t(3)); }); })}; invoke(t26292, NM(292), SITE(16832), t26293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26298 = S44_18206; ({ const Value t26299[] = {({ const Value t26300 = a2_18207; ({ const Value t26301[] = {TX(117), Value(5.0)}; invoke(t26300, NM(1131), SITE(16833), t26301, uint32_t(2)); }); }), ({ const Value t26302 = b_18208; ({ const Value t26303[] = {TX(1675), Value(5.0)}; invoke(t26302, NM(1131), SITE(16834), t26303, uint32_t(2)); }); })}; invoke(t26298, NM(292), SITE(16835), t26299, uint32_t(2)); }); })});
(void)({ const Value t26304 = S44_18206; ({ const Value t26305[] = {TX(1674), Value((-24.0)), p_18209}; invoke(t26304, NM(1113), SITE(16836), t26305, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26306 = b_18208; ({ const Value t26307[] = {TX(1675), Value(9.0)}; invoke(t26306, NM(1131), SITE(16837), t26307, uint32_t(2)); }); })});
if (truthy(({ const Value t26308 = S44_18206; ({ const Value t26309[] = {Value(0.5)}; invoke(t26308, NM(124), SITE(16838), t26309, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26310 = b_18208; ({ const Value t26311[] = {TX(1427), Value(5.0)}; invoke(t26310, NM(1131), SITE(16839), t26311, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26312 = S44_18206; ({ const Value t26313[] = {({ const Value t26314 = a2_18207; ({ const Value t26315[] = {Value(1.0), made(SHAPE(270), {Value(0.9)})}; invoke(t26314, NM(143), SITE(16840), t26315, uint32_t(2)); }); }), ({ const Value t26316 = b_18208; ({ const Value t26317[] = {Value(1.0), made(SHAPE(270), {Value(0.9)})}; invoke(t26316, NM(143), SITE(16841), t26317, uint32_t(2)); }); })}; invoke(t26312, NM(292), SITE(16842), t26313, uint32_t(2)); }); })});
co_return undefined;
}
Value w1714(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1714(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66862
static Sleeper g1741(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18281 = c[0]; 
Value T6_18282 = ({ const Value t26802 = get(S44_18281, NM(1083), SITE(17182)); ({ const Value t26803[] = {S44_18281, get(S44_18281, NM(7), SITE(17183))}; invoke(t26802, NM(1165), SITE(17184), t26803, uint32_t(2)); }); });
if (!truthy(T6_18282)) {
co_return undefined;
}
double z_18283 = (G.TZ_2106 - 0.05); Value o_18284 = ({ const Value t26804 = S44_18281; ({ const Value t26805[] = {({ const Value t26806 = S44_18281; ({ const Value t26807[] = {TX(53), TX(1119), TX(1168)}; invoke(t26806, NM(1128), SITE(17185), t26807, uint32_t(3)); }); }), TX(13)}; invoke(t26804, NM(1129), SITE(17186), t26805, uint32_t(2)); }); }); Value g_18285 = ({ const Value t26808 = S44_18281; ({ const Value t26809[] = {TX(1142), null, made(SHAPE(295), {add(get(o_18284, NM(7), SITE(17187)), Value(2.4)), Value(z_18283), Value(1.0)})}; invoke(t26808, NM(1130), SITE(17188), t26809, uint32_t(3)); }); });
(void)({ const Value t26810 = S44_18281; ({ const Value t26811[] = {TX(1142), Value((-18.0)), g_18285}; invoke(t26810, NM(1113), SITE(17189), t26811, uint32_t(3)); }); });
(void)({ const Value t26812 = S44_18281; ({ const Value t26813[] = {({ const Value t26814 = o_18284; ({ const Value t26815[] = {Value((num(get(T6_18282, NM(7), SITE(17190))) - 3.4)), Value(z_18283), made(SHAPE(270), {Value(0.75)})}; invoke(t26814, NM(1127), SITE(17191), t26815, uint32_t(3)); }); })}; invoke(t26812, NM(453), SITE(17192), t26813, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26816 = g_18285; ({ const Value t26817[] = {Value((num(get(T6_18282, NM(7), SITE(17193))) - 1.75)), Value(z_18283), made(SHAPE(270), {Value(0.95)})}; invoke(t26816, NM(1127), SITE(17194), t26817, uint32_t(3)); }); })});
(void)({ const double t26818 = 1.0; set(g_18285, NM(256), Value(t26818), SITE(17195)); t26818; });
(void)(co_await Each{({ const Value t26819 = S44_18281; ({ const Value t26820[] = {Value(1.6)}; invoke(t26819, NM(1069), SITE(17196), t26820, uint32_t(1)); }); })});
(void)({ const Value t26821 = ({ 0.0; undefined; }); set(g_18285, NM(256), t26821, SITE(17197)); t26821; });
(void)(co_await Each{({ const Value t26822[] = {S44_18281, g_18285, Value((num(get(T6_18282, NM(7), SITE(17198))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_7485, undefined, t26822, uint32_t(5)); })});
(void)(co_await Each{({ const Value t26823 = S44_18281; ({ const Value t26824[] = {Value(1.2)}; invoke(t26823, NM(1069), SITE(17199), t26824, uint32_t(1)); }); })});
(void)({ const double t26825 = 1.0; set(g_18285, NM(256), Value(t26825), SITE(17200)); t26825; });
(void)({ const Value t26826 = S44_18281; ({ const Value t26827[] = {TX(1142), Value((-14.0)), g_18285}; invoke(t26826, NM(1113), SITE(17201), t26827, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26828 = S44_18281; ({ const Value t26829[] = {({ const Value t26830 = S44_18281; ({ const Value t26831[] = {Value(2.5), Value(4.0)}; invoke(t26830, NM(126), SITE(17202), t26831, uint32_t(2)); }); })}; invoke(t26828, NM(1069), SITE(17203), t26829, uint32_t(1)); }); })});
(void)({ const Value t26832 = ({ 0.0; undefined; }); set(g_18285, NM(256), t26832, SITE(17204)); t26832; });
Value b_18286 = ({ const Value t26833 = S44_18281; ({ const Value t26834[] = {TX(1131), TX(9)}; invoke(t26833, NM(1129), SITE(17205), t26834, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26835 = b_18286; ({ const Value t26836[] = {add(get(T6_18282, NM(7), SITE(17206)), Value(2.7)), Value(z_18283)}; invoke(t26835, NM(1127), SITE(17207), t26836, uint32_t(2)); }); })});
(void)({ const double t26837 = (-1.0); set(b_18286, NM(370), Value(t26837), SITE(17208)); t26837; });
(void)(co_await Each{({ const Value t26838 = S44_18281; ({ const Value t26839[] = {({ const Value t26840 = b_18286; ({ const Value t26841[] = {TX(1071), ({ const Value t26842 = S44_18281; ({ const Value t26843[] = {Value(4.0), Value(7.0)}; invoke(t26842, NM(126), SITE(17209), t26843, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t26840, NM(1131), SITE(17210), t26841, uint32_t(3)); }); }), ({ const Value t26844 = Value(function(w1742, "", 0, {S44_18281, g_18285}, 0)); call(t26844, undefined, nullptr, uint32_t(0)); })}; invoke(t26838, NM(292), SITE(17211), t26839, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26845 = o_18284; ({ const Value t26846[] = {TX(1183), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t26845, NM(1131), SITE(17212), t26846, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26847 = S44_18281; ({ const Value t26848[] = {({ const Value t26849 = S44_18281; ({ const Value t26850[] = {Value(2.0), Value(5.0)}; invoke(t26849, NM(126), SITE(17213), t26850, uint32_t(2)); }); })}; invoke(t26847, NM(1069), SITE(17214), t26848, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26851 = o_18284; ({ const Value t26852[] = {TX(1413), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t26851, NM(1131), SITE(17215), t26852, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26853 = o_18284; ({ const Value t26854[] = {TX(1237), Value(1.5)}; invoke(t26853, NM(1131), SITE(17216), t26854, uint32_t(2)); }); })});
(void)({ const double t26855 = (-1.0); set(g_18285, NM(370), Value(t26855), SITE(17217)); t26855; });
(void)(co_await Each{({ const Value t26856 = S44_18281; ({ const Value t26857[] = {Value(0.6)}; invoke(t26856, NM(1069), SITE(17218), t26857, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26858[] = {S44_18281, g_18285, Value((num(get(T6_18282, NM(7), SITE(17219))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_7485, undefined, t26858, uint32_t(5)); })});
(void)(co_await Each{({ const Value t26859 = S44_18281; ({ const Value t26860[] = {Value(0.5)}; invoke(t26859, NM(1069), SITE(17220), t26860, uint32_t(1)); }); })});
(void)({ const Value t26861 = S44_18281; ({ const Value t26862[] = {({ const Value t26863 = b_18286; ({ const Value t26864[] = {Value(1.0)}; invoke(t26863, NM(143), SITE(17221), t26864, uint32_t(1)); }); })}; invoke(t26861, NM(453), SITE(17222), t26862, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26865 = S44_18281; ({ const Value t26866[] = {({ const Value t26867 = o_18284; ({ const Value t26868[] = {Value((-1.0)), made(SHAPE(270), {Value(0.9)})}; invoke(t26867, NM(143), SITE(17223), t26868, uint32_t(2)); }); }), ({ const Value t26869 = Value(function(w1743, "", 0, {S44_18281, g_18285}, 0)); call(t26869, undefined, nullptr, uint32_t(0)); })}; invoke(t26865, NM(292), SITE(17224), t26866, uint32_t(2)); }); })});
co_return undefined;
}
Value w1741(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1741(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66991
static Sleeper g1757(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18341 = c[0]; 
Value a2_18342 = ({ const Value t27050 = S44_18341; ({ const Value t27051[] = {({ const Value t27052 = S44_18341; ({ const Value t27053[] = {TX(1342), TX(1119)}; invoke(t27052, NM(1128), SITE(17327), t27053, uint32_t(2)); }); }), TX(13)}; invoke(t27050, NM(1129), SITE(17328), t27051, uint32_t(2)); }); }); Value b_18343 = ({ const Value t27054 = S44_18341; ({ const Value t27055[] = {({ const Value t27056 = S44_18341; ({ const Value t27057[] = {TX(53), TX(1118), TX(1165)}; invoke(t27056, NM(1128), SITE(17329), t27057, uint32_t(3)); }); }), TX(9)}; invoke(t27054, NM(1129), SITE(17330), t27055, uint32_t(2)); }); }); Value p_18344 = ({ const Value t27058 = S44_18341; ({ const Value t27059[] = {({ const Value t27060 = S44_18341; ({ const Value t27061[] = {G.DOGS_2146}; invoke(t27060, NM(1128), SITE(17331), t27061, uint32_t(1)); }); }), a2_18342}; invoke(t27058, NM(1130), SITE(17332), t27059, uint32_t(2)); }); }); Value q2_18345 = ({ const Value t27062 = S44_18341; ({ const Value t27063[] = {({ const Value t27064 = S44_18341; ({ const Value t27065[] = {G.DOGS_2146}; invoke(t27064, NM(1128), SITE(17333), t27065, uint32_t(1)); }); }), b_18343}; invoke(t27062, NM(1130), SITE(17334), t27063, uint32_t(2)); }); });
(void)({ const Value t27067 = ({ const Value t27066 = ({ 0.0; undefined; }); set(b_18343, NM(84), t27066, SITE(17335)); t27066; }); set(a2_18342, NM(84), t27067, SITE(17336)); t27067; });
(void)(co_await Each{({ const Value t27068 = S44_18341; ({ const Value t27069[] = {({ const Value t27070 = a2_18342; ({ const Value t27071[] = {Value((num(get(S44_18341, NM(7), SITE(17337))) - 1.2)), get(S44_18341, NM(493), SITE(17338)), G.slow2_2145}; invoke(t27070, NM(1127), SITE(17339), t27071, uint32_t(3)); }); }), ({ const Value t27072 = b_18343; ({ const Value t27073[] = {add(get(S44_18341, NM(7), SITE(17340)), Value(1.2)), get(S44_18341, NM(493), SITE(17341)), G.slow2_2145}; invoke(t27072, NM(1127), SITE(17342), t27073, uint32_t(3)); }); })}; invoke(t27068, NM(292), SITE(17343), t27069, uint32_t(2)); }); })});
(void)({ const bool t27075 = ({ const bool t27074 = true; set(q2_18345, NM(1132), Value(t27074), SITE(17344)); t27074; }); set(p_18344, NM(1132), Value(t27075), SITE(17345)); t27075; });
(void)(co_await Each{({ const Value t27076 = S44_18341; ({ const Value t27077[] = {({ const Value t27078 = p_18344; ({ const Value t27079[] = {Value((num(get(S44_18341, NM(7), SITE(17346))) - 0.45)), Value((num(get(S44_18341, NM(493), SITE(17347))) - 0.1)), made(SHAPE(270), {Value(0.7)})}; invoke(t27078, NM(1127), SITE(17348), t27079, uint32_t(3)); }); }), ({ const Value t27080 = q2_18345; ({ const Value t27081[] = {add(get(S44_18341, NM(7), SITE(17349)), Value(0.45)), Value((num(get(S44_18341, NM(493), SITE(17350))) - 0.1)), made(SHAPE(270), {Value(0.7)})}; invoke(t27080, NM(1127), SITE(17351), t27081, uint32_t(3)); }); })}; invoke(t27076, NM(292), SITE(17352), t27077, uint32_t(2)); }); })});
(void)({ const double t27082 = 1.0; set(p_18344, NM(370), Value(t27082), SITE(17353)); t27082; });
(void)({ const double t27083 = (-1.0); set(q2_18345, NM(370), Value(t27083), SITE(17354)); t27083; });
(void)({ const double t27085 = ({ const double t27084 = 9.0; set(q2_18345, NM(983), Value(t27084), SITE(17355)); t27084; }); set(p_18344, NM(983), Value(t27085), SITE(17356)); t27085; });
(void)(co_await Each{({ const Value t27086[] = {S44_18341, a2_18342, b_18343, ({ const Value t27087 = S44_18341; ({ const Value t27088[] = {Value(9.0), Value(18.0)}; invoke(t27087, NM(126), SITE(17357), t27088, uint32_t(2)); }); })}; call(G.chat_7506, undefined, t27086, uint32_t(4)); })});
(void)({ const bool t27090 = ({ const bool t27089 = false; set(q2_18345, NM(1132), Value(t27089), SITE(17358)); t27089; }); set(p_18344, NM(1132), Value(t27090), SITE(17359)); t27090; });
(void)({ const double t27092 = ({ const double t27091 = 5.0; set(q2_18345, NM(983), Value(t27091), SITE(17360)); t27091; }); set(p_18344, NM(983), Value(t27092), SITE(17361)); t27092; });
(void)(co_await Each{({ const Value t27093 = S44_18341; ({ const Value t27094[] = {({ const Value t27095 = a2_18342; ({ const Value t27096[] = {Value(1.0), G.slow2_2145}; invoke(t27095, NM(143), SITE(17362), t27096, uint32_t(2)); }); }), ({ const Value t27097 = b_18343; ({ const Value t27098[] = {Value((-1.0)), G.slow2_2145}; invoke(t27097, NM(143), SITE(17363), t27098, uint32_t(2)); }); })}; invoke(t27093, NM(292), SITE(17364), t27094, uint32_t(2)); }); })});
co_return undefined;
}
Value w1757(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1757(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67207
static Sleeper g1776(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18404 = c[0]; 
Value l_18405 = listed({({ const Value t27564 = S44_18404; ({ const Value t27565[] = {({ const Value t27566 = S44_18404; ({ const Value t27567[] = {TX(1119), TX(53), TX(1342)}; invoke(t27566, NM(1128), SITE(17649), t27567, uint32_t(3)); }); }), ({ const Value t27568 = S44_18404; ({ const Value t27569[] = {TX(13), TX(9)}; invoke(t27568, NM(1128), SITE(17650), t27569, uint32_t(2)); }); })}; invoke(t27564, NM(1129), SITE(17651), t27565, uint32_t(2)); }); }), ({ const Value t27570 = S44_18404; ({ const Value t27571[] = {({ const Value t27572 = S44_18404; ({ const Value t27573[] = {TX(1342), TX(1118), TX(1165)}; invoke(t27572, NM(1128), SITE(17652), t27573, uint32_t(3)); }); }), TX(13)}; invoke(t27570, NM(1129), SITE(17653), t27571, uint32_t(2)); }); })});
(void)({ const Value t27574 = l_18405; ({ const Value t27575[] = {Value(function(w1777, "", 1, {}, 2))}; invoke(t27574, NM(21), SITE(17654), t27575, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27576 = S44_18404; ({ const Value t27577[] = {({ const Value t27578 = element(l_18405, 0.0); ({ const Value t27579[] = {Value((num(get(S44_18404, NM(7), SITE(17655))) - 0.4)), get(S44_18404, NM(493), SITE(17656)), G.slow2_2145}; invoke(t27578, NM(1127), SITE(17657), t27579, uint32_t(3)); }); }), ({ const Value t27580 = element(l_18405, 1.0); ({ const Value t27581[] = {add(get(S44_18404, NM(7), SITE(17658)), Value(0.5)), get(S44_18404, NM(493), SITE(17659)), G.slow2_2145}; invoke(t27580, NM(1127), SITE(17660), t27581, uint32_t(3)); }); })}; invoke(t27576, NM(292), SITE(17661), t27577, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27582 = S44_18404; ({ const Value t27583[] = {({ const Value t27584 = element(l_18405, 0.0); ({ const Value t27585[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27584, NM(1131), SITE(17662), t27585, uint32_t(3)); }); }), ({ const Value t27586 = element(l_18405, 1.0); ({ const Value t27587[] = {TX(1209), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27586, NM(1131), SITE(17663), t27587, uint32_t(3)); }); })}; invoke(t27582, NM(292), SITE(17664), t27583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27588 = S44_18404; ({ const Value t27589[] = {({ const Value t27590 = element(l_18405, 0.0); ({ const Value t27591[] = {TX(1129), Value(4.0)}; invoke(t27590, NM(1131), SITE(17665), t27591, uint32_t(2)); }); }), ({ const Value t27592 = element(l_18405, 1.0); ({ const Value t27593[] = {TX(1071), Value(4.0), made(SHAPE(181), {TX(1075)})}; invoke(t27592, NM(1131), SITE(17666), t27593, uint32_t(3)); }); })}; invoke(t27588, NM(292), SITE(17667), t27589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27594[] = {S44_18404, element(l_18405, 0.0), element(l_18405, 1.0), ({ const Value t27595 = S44_18404; ({ const Value t27596[] = {Value(8.0), Value(18.0)}; invoke(t27595, NM(126), SITE(17668), t27596, uint32_t(2)); }); })}; call(G.chat_7506, undefined, t27594, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27597 = S44_18404; ({ Arr* t27598 = array(1); spread(t27598, ({ const Value t27599 = l_18405; ({ const Value t27600[] = {Value(function(w1778, "", 1, {}, 2))}; invoke(t27599, NM(16), SITE(17669), t27600, uint32_t(1)); }); })); const Value t27598r = invoke(t27597, NM(292), SITE(17670), t27598->a, uint32_t(t27598->n)); keep(t27598); t27598r; }); })});
co_return undefined;
}
Value w1776(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1776(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67303
static Sleeper g1797(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18449 = c[0]; 
Value a2_18450 = ({ const Value t27832 = S44_18449; ({ const Value t27833[] = {({ const Value t27834 = S44_18449; ({ const Value t27835[] = {TX(1119), TX(1368)}; invoke(t27834, NM(1128), SITE(17817), t27835, uint32_t(2)); }); }), TX(13)}; invoke(t27832, NM(1129), SITE(17818), t27833, uint32_t(2)); }); });
(void)({ const Value t27836 = ({ 0.0; undefined; }); set(a2_18450, NM(84), t27836, SITE(17819)); t27836; });
(void)(co_await Each{({ const Value t27837 = a2_18450; ({ const Value t27838[] = {get(G.WC_2107, NM(1073), SITE(17820)), Value(24.2), G.slow2_2145}; invoke(t27837, NM(1127), SITE(17821), t27838, uint32_t(3)); }); })});
(void)({ const bool t27839 = true; set(a2_18450, NM(1158), Value(t27839), SITE(17822)); t27839; });
(void)(co_await Each{({ const Value t27840 = S44_18449; ({ const Value t27841[] = {Value(8.0)}; invoke(t27840, NM(1069), SITE(17823), t27841, uint32_t(1)); }); })});
(void)({ const Value t27842 = S44_18449; ({ const Value t27843[] = {TX(1506), Value((-20.0)), f1755(S44_18449)}; invoke(t27842, NM(1113), SITE(17824), t27843, uint32_t(3)); }); });
Value b_18451 = ({ const Value t27844 = S44_18449; ({ const Value t27845[] = {TX(1342), TX(13)}; invoke(t27844, NM(1129), SITE(17825), t27845, uint32_t(2)); }); }); Value c2_18452 = ({ const Value t27846 = S44_18449; ({ const Value t27847[] = {TX(1126), TX(9)}; invoke(t27846, NM(1129), SITE(17826), t27847, uint32_t(2)); }); });
(void)({ const Value t27848 = ({ 0.0; undefined; }); set(b_18451, NM(84), t27848, SITE(17827)); t27848; });
(void)({ const Value t27849 = TX(597); set(c2_18452, NM(84), t27849, SITE(17828)); t27849; });
(void)(co_await Each{({ const Value t27850 = b_18451; ({ const Value t27851[] = {Value((num(get(G.WC_2107, NM(1073), SITE(17829))) - 1.0)), Value(24.2), G.slow2_2145}; invoke(t27850, NM(1127), SITE(17830), t27851, uint32_t(3)); }); })});
(void)({ const double t27852 = 1.0; set(b_18451, NM(370), Value(t27852), SITE(17831)); t27852; });
(void)(co_await Each{({ const Value t27853 = b_18451; ({ const Value t27854[] = {TX(1209), Value(2.0)}; invoke(t27853, NM(1131), SITE(17832), t27854, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27855 = b_18451; ({ const Value t27856[] = {TX(1237), Value(2.0)}; invoke(t27855, NM(1131), SITE(17833), t27856, uint32_t(2)); }); })});
(void)({ const Value t27857 = S44_18449; ({ const Value t27858[] = {TX(1520), Value((-24.0)), b_18451}; invoke(t27857, NM(1113), SITE(17834), t27858, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27859 = c2_18452; ({ const Value t27860[] = {add(get(G.WC_2107, NM(1073), SITE(17835)), Value(1.1)), Value(24.2), G.slow2_2145}; invoke(t27859, NM(1127), SITE(17836), t27860, uint32_t(3)); }); })});
(void)({ const double t27861 = (-1.0); set(c2_18452, NM(370), Value(t27861), SITE(17837)); t27861; });
(void)(co_await Each{({ const Value t27862 = c2_18452; ({ const Value t27863[] = {TX(117), Value(5.0)}; invoke(t27862, NM(1131), SITE(17838), t27863, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27864 = c2_18452; ({ const Value t27865[] = {TX(1209), Value(1.6)}; invoke(t27864, NM(1131), SITE(17839), t27865, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27866 = c2_18452; ({ const Value t27867[] = {TX(1212), Value(1.4)}; invoke(t27866, NM(1131), SITE(17840), t27867, uint32_t(2)); }); })});
(void)({ const Value t27868 = S44_18449; ({ const Value t27869[] = {TX(1583), Value((-20.0)), c2_18452}; invoke(t27868, NM(1113), SITE(17841), t27869, uint32_t(3)); }); });
(void)({ const bool t27870 = false; set(a2_18450, NM(1158), Value(t27870), SITE(17842)); t27870; });
(void)({ const double t27871 = 24.2; set(a2_18450, NM(493), Value(t27871), SITE(17843)); t27871; });
(void)({ const Value t27872 = get(G.WC_2107, NM(1073), SITE(17844)); set(a2_18450, NM(7), t27872, SITE(17845)); t27872; });
(void)(co_await Each{({ const Value t27873 = S44_18449; ({ const Value t27874[] = {({ const Value t27875 = a2_18450; ({ const Value t27876[] = {TX(286), Value(2.0)}; invoke(t27875, NM(1131), SITE(17846), t27876, uint32_t(2)); }); }), ({ const Value t27877 = b_18451; ({ const Value t27878[] = {TX(1428), Value(2.0)}; invoke(t27877, NM(1131), SITE(17847), t27878, uint32_t(2)); }); }), ({ const Value t27879 = c2_18452; ({ const Value t27880[] = {TX(1364), Value(2.0)}; invoke(t27879, NM(1131), SITE(17848), t27880, uint32_t(2)); }); })}; invoke(t27873, NM(292), SITE(17849), t27874, uint32_t(3)); }); })});
(void)({ const Value t27881 = S44_18449; ({ const Value t27882[] = {TX(1488), Value((-20.0)), b_18451}; invoke(t27881, NM(1113), SITE(17850), t27882, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27883 = S44_18449; ({ const Value t27884[] = {({ const Value t27885 = a2_18450; ({ const Value t27886[] = {Value((-1.0)), G.slow2_2145}; invoke(t27885, NM(143), SITE(17851), t27886, uint32_t(2)); }); }), ({ const Value t27887 = b_18451; ({ const Value t27888[] = {Value((-1.0)), G.slow2_2145}; invoke(t27887, NM(143), SITE(17852), t27888, uint32_t(2)); }); }), ({ const Value t27889 = c2_18452; ({ const Value t27890[] = {Value(1.0), G.slow2_2145}; invoke(t27889, NM(143), SITE(17853), t27890, uint32_t(2)); }); })}; invoke(t27883, NM(292), SITE(17854), t27884, uint32_t(3)); }); })});
co_return undefined;
}
Value w1797(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1797(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// X 71088
Value f1924(double i_18958, Value g_18941, Value q2_18951) { Globals& G = *now_; 
return ({ Value t30099 = get(g_18941, NM(477), SITE(19455)); add(t30099, Value((truthy(get(q2_18951, NM(722), SITE(19458))) ? (({ double t30098 = (num(({ const Value t30097[] = {get(g_18941, NM(80), SITE(19456)), Value(i_18958)}; call(G.hash_268, undefined, t30097, uint32_t(2)); })) - 0.5); (t30098 * num(get(q2_18951, NM(722), SITE(19457)))); }) * 2.0) : 0.0))); });
}
// filled 74797
Value f2008(Value q2_20227, Value pool4_20228, double most2_20229) { Globals& G = *now_; if (missing(most2_20229)) most2_20229 = 1.0; 
double full_20230 = (Jround(((20.0 * num(({ const Value t32483[] = {Value((num(pool4_20228) - num(get(q2_20227, NM(1320), SITE(21021))))), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t32483, uint32_t(3)); }))) * most2_20229)) / 20.0);
if (!equal(get(q2_20227, NM(280), SITE(21022)), Value(full_20230))) {
{
(void)({ const double t32484 = full_20230; set(q2_20227, NM(280), Value(t32484), SITE(21023)); t32484; });
(void)({ const double t32485 = (2.0 + (4.0 * full_20230)); set(q2_20227, NM(64), Value(t32485), SITE(21024)); t32485; });
double k_20231 = (0.58 + (0.42 * full_20230));
(void)({ const Value t32488 = ({ const Value t32486 = get(q2_20227, NM(365), SITE(21025)); ({ const Value t32487[] = {Value(function(w2009, "", 2, {Value(k_20231)}, 2))}; invoke(t32486, NM(16), SITE(21026), t32487, uint32_t(1)); }); }); set(q2_20227, NM(129), t32488, SITE(21027)); t32488; });
}
}
return undefined;
}
// Y0 78930
Value f2065(Value X_20578, Value PY_20546, Value world_20547, Value z_20551) { 
return ({ const Value t33483[] = {({ const Value t33484 = world_20547; ({ const Value t33485[] = {X_20578}; invoke(t33484, NM(42), SITE(21542), t33485, uint32_t(1)); }); }), z_20551}; call(PY_20546, undefined, t33483, uint32_t(2)); });
}
// function 83811
Value w2374(const Call& c) { (void)c;   const double X_23204 = num(c.fn->held_()[0]); const Value z_23205 = c.fn->held_()[1]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23206 = c[0]; 
return Value((((!truthy(get(b_23206, NM(137), SITE(24883))) && less(get(b_23206, NM(718), SITE(24884)), Value(15.0), 3)) && (std::fabs((X_23204 - num(f2372(b_23206, z_23205, land2_22039)))) < 13.0)) && ({ Value t39159 = ({ const Value t39157 = land2_22039->v; ({ const Value t39158[] = {Value(X_23204), z_23205}; invoke(t39157, NM(599), SITE(24885), t39158, uint32_t(2)); }); }); less(t39159, Value((num(get(b_23206, NM(718), SITE(24886))) * 0.4)), 1); })));
}
// trees4 83871
Value f2382(Value n3_23253, Value z_23254, Box* f3_22042, Box* dz_22034, Box* s2_22044, Box* carX_22052, Value box11_22022, Box* right2_22056, Box* smear_22123, Box* WX_22080, Box* land2_22039, Value world_22023, Box* RG_22035, Box* blocked_22179, Value st6_22024, Box* PX_22057, Box* PY_22058, Box* bot_22055, Box* bare6_22070, Box* GOLDS_22108, Box* L5_22079, Box* SUN2_22081, Box* SOFT11_22082, Box* onGround_22085, Box* seaNow_22147, Box* CASTS_22083, Box* LEAFS2_22107, Box* doy_22068, Box* autumn2_22069, Box* c2_22021, Box* tone3_22122, Box* frost_22112, Box* ground8_22115, Box* mo_22028, Box* airy2_22120, Box* sunD_22062, Box* white2_22073, Box* line10_22118, Box* yh_22054, Box* H0_22051, Box* ROW8_22084, Box* tunnels_22175, Box* stations_22176, Box* here3_22049, Box* snowy7_22111, Box* behind6_22064, Box* sunX_22063, Box* w_22026) { Globals& G = *now_; 
Value slot_23255 = element(G.SLOT_2664, n3_23253); double m3_23256 = (num(f3_22042->v) / num(add(z_23254, dz_22034->v))); double a2_23257 = std::floor(({ double t39261 = ((num(s2_22044->v) - (((num(carX_22052->v) - num(get(box11_22022, NM(7), SITE(24957)))) + 40.0) / m3_23256)) / num(slot_23255)); (t39261 - (14.0 / num(slot_23255))); })); double b_23258 = std::ceil(({ double t39262 = (num(add(s2_22044->v, Value((((num(right2_22056->v) - num(carX_22052->v)) + 40.0) / m3_23256)))) / num(slot_23255)); (t39262 + (14.0 / num(slot_23255))); })); double blur3_23259 = (num(smear_22123->v) * m3_23256); bool close3_23260 = less(z_23254, Value(100.0), 0); Value sets2_23261 = ({ const Value t39264 = G.drawRoad_7602; Value t39263 = get(t39264, NM(1543), SITE(24958)); if (!truthy(t39263)) { t39263 = construct(global(NM(679), SITE(24960)), nullptr, uint32_t(0)); set(t39264, NM(1543), t39263, SITE(24959)); } t39263; }); Value strip6_23262 = (truthy(WX_22080->v) ? get(WX_22080->v, NM(1266), SITE(24961)) : Value(0.0)); Value bald_23263 = ({ const Value t39266 = G.drawRoad_7602; Value t39265 = get(t39266, NM(900), SITE(24962)); if (!truthy(t39265)) { t39265 = construct(global(NM(679), SITE(24964)), nullptr, uint32_t(0)); set(t39266, NM(900), t39265, SITE(24963)); } t39265; });
for (Walk t39267(({ const Value t39268 = sets2_23261; invoke(t39268, NM(1411), SITE(24965), nullptr, uint32_t(0)); })); t39267.next();) { Value q2_23269 = t39267.now();
(void)({ const double t39269 = 0.0; set(q2_23269, NM(82), Value(t39269), SITE(24966)); t39269; });
}
for (Walk t39270(({ const Value t39271 = bald_23263; invoke(t39271, NM(1411), SITE(24967), nullptr, uint32_t(0)); })); t39270.next();) { Value q2_23270 = t39270.now();
(void)({ const double t39272 = 0.0; set(q2_23270, NM(82), Value(t39272), SITE(24968)); t39272; });
}
bool any2_23264 = false;
Value wood5_23265 = element(({ const Value t39274 = land2_22039->v; Value t39273 = get(t39274, NM(1109), SITE(24969)); if (!truthy(t39273)) { t39273 = ({ const Value t39275 = G.Z3_2624; ({ const Value t39276[] = {Value(function(w2383, "", 0, {}, 2))}; invoke(t39275, NM(16), SITE(24971), t39276, uint32_t(1)); }); }); set(t39274, NM(1109), t39273, SITE(24970)); } t39273; }), n3_23253); Value grow3_23266 = Value(function(w2384, "grow3", 1, {world_22023, n3_23253, slot_23255, z_23254, Value(reinterpret_cast<uint64_t>(RG_22035), 0), Value(close3_23260), Value(reinterpret_cast<uint64_t>(land2_22039), 0), Value(reinterpret_cast<uint64_t>(blocked_22179), 0), Value(reinterpret_cast<uint64_t>(tunnels_22175), 0), Value(reinterpret_cast<uint64_t>(stations_22176), 0)}, 2));
if (truthy(get(st6_22024, NM(1544), SITE(24972)))) {
return grow3_23266;
}
if (truthy(WX_22080->v)) {
{
(void)({ const double t39277 = m3_23256; set(WX_22080->v, NM(1494), Value(t39277), SITE(24973)); t39277; });
(void)({ const Value t39278 = f2571(s2_22044->v, z_23254, carX_22052, s2_22044, f3_22042, dz_22034); set(WX_22080->v, NM(58), t39278, SITE(24974)); t39278; });
}
}
{ double i_23290 = a2_23257;
for (; (i_23290 <= b_23258); (i_23290 = (i_23290 + 1.0))) {
{
double at19_23291 = double(i32(i_23290) & i32(511.0));
if (({ Value t39280 = element(get(wood5_23265, NM(495), SITE(24975)), at19_23291); !equal(t39280, Value(i_23290)); })) {
{
(void)({ Value t39282 = get(wood5_23265, NM(495), SITE(24976)); ({ const double t39281 = i_23290; put(t39282, Value(at19_23291), Value(t39281)); t39281; }); });
(void)({ Value t39284 = get(wood5_23265, NM(296), SITE(24977)); ({ const Value t39283 = f2384(Value(i_23290), world_22023, n3_23253, slot_23255, z_23254, RG_22035, close3_23260, land2_22039, blocked_22179, tunnels_22175, stations_22176); put(t39284, Value(at19_23291), t39283); t39283; }); });
}
}
Value o_23292 = element(get(wood5_23265, NM(296), SITE(24978)), at19_23291);
if (!truthy(o_23292)) {
continue;
}
if (!equal(get(o_23292, NM(116), SITE(24979)), f3_22042->v)) {
{
(void)({ const Value t39285 = f3_22042->v; set(o_23292, NM(116), t39285, SITE(24980)); t39285; });
(void)({ const double t39290 = ({ Value t39289 = get(o_23292, NM(542), SITE(24981)); Jmin(num(t39289), num(({ const Value t39286 = land2_22039->v; ({ const Value t39287[] = {n3_23253, f3_22042->v, Value(({ double t39288 = (num(get(o_23292, NM(477), SITE(24982))) * num(f3_22042->v)); (t39288 / (G.STEP7_2625 * num(z_23254))); }))}; invoke(t39286, NM(1492), SITE(24983), t39287, uint32_t(3)); }); }))); }); set(o_23292, NM(191), Value(t39290), SITE(24984)); t39290; });
}
}
const Value t39291 = o_23292; needObject(t39291); Value X_23293 = get(t39291, NM(477), SITE(24985)); Value name_23294 = get(t39291, NM(91), SITE(24986)); Value j_23295 = get(t39291, NM(632), SITE(24987)); Value H7_23296 = get(o_23292, NM(191), SITE(24988)); double tall2_23297 = (num(get(o_23292, NM(227), SITE(24989))) * m3_23256); Value l_23298 = ({ const Value t39294 = ({ const bool t39293 = (tall2_23297 > 40.0); !t39293 ? Value(t39293) : ({ Value t39292 = G.SHAPES2_2661; element(t39292, add(name_23294, TX(536))); }); }); truthy(t39294) ? t39294 : element(G.SHAPES2_2661, name_23294); }); Value sh4_23299 = element(l_23298, std::floor(({ Value t39295 = get(o_23292, NM(1128), SITE(24990)); (num(t39295) * num(lengthOf(l_23298, SITE(24991)))); }))); Value px3_23300 = f2571(X_23293, z_23254, carX_22052, s2_22044, f3_22042, dz_22034); double py2_23301 = (f2572(H7_23296, z_23254, yh_22054, H0_22051, f3_22042, dz_22034) + 1.5);
if (((less(Value((py2_23301 - tall2_23297)), bot_22055->v, 1) || less(px3_23300, Value((num(get(box11_22022, NM(7), SITE(24992))) - tall2_23297)), 0)) || less(px3_23300, add(right2_22056->v, Value(tall2_23297)), 1))) {
continue;
}
Value lost2_23302 = (truthy(({ const Value t39299 = ({ const bool t39298 = (less(strip6_23262, Value(0.0), 1) && less(bare6_22070->v, Value(0.5), 2)); !t39298 ? Value(t39298) : element(GOLDS_22108->v, name_23294); }); !truthy(t39299) ? t39299 : Value(!equal(name_23294, TX(24))); })) ? ({ const Value t39296[] = {Value(((num(strip6_23262) - (0.8 * num(({ const Value t39297[] = {get(world_22023, NM(492), SITE(24993)), Value(598.0), Value(i_23290)}; call(G.hash_268, undefined, t39297, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_264, undefined, t39296, uint32_t(1)); }) : Value(0.0)); double b2_23303 = (less(lost2_23302, Value(0.0), 1) ? Jround((num(lost2_23302) * 10.0)) : 0.0);
(void)(any2_23264 = true);
if (truthy(({ const double t39300 = b2_23303; !truthy(t39300) ? Value(t39300) : Value(less(z_23254, Value(500.0), 0)); }))) {
{
Value q3_23306 = ({ const Value t39301 = bald_23263; ({ const Value t39302[] = {name_23294}; invoke(t39301, NM(75), SITE(24994), t39302, uint32_t(1)); }); });
if (!truthy(q3_23306)) {
(void)({ const Value t39303 = bald_23263; ({ const Value t39304[] = {name_23294, (q3_23306 = Value(array()))}; invoke(t39303, NM(76), SITE(24995), t39304, uint32_t(2)); }); });
}
(void)({ const Value t39305 = q3_23306; ({ const Value t39306[] = {sh4_23299, px3_23300, Value(py2_23301), Value(tall2_23297), Value(i_23290)}; invoke(t39305, NM(2), SITE(24996), t39306, uint32_t(5)); }); });
}
}
if (((b2_23303 > 9.0) && less(z_23254, Value(500.0), 0))) {
continue;
}
Value key7_23304 = add(name_23294, ({ const Value t39307 = global(NM(1540), SITE(24997)); ({ const Value t39308[] = {add(add(Value(48.0), j_23295), Value((3.0 * b2_23303)))}; invoke(t39307, NM(1541), SITE(24998), t39308, uint32_t(1)); }); }));
Value q2_23305 = ({ const Value t39309 = sets2_23261; ({ const Value t39310[] = {key7_23304}; invoke(t39309, NM(75), SITE(24999), t39310, uint32_t(1)); }); });
if (!truthy(q2_23305)) {
(void)({ const Value t39311 = sets2_23261; ({ const Value t39312[] = {key7_23304, (q2_23305 = Value(array()))}; invoke(t39311, NM(76), SITE(25000), t39312, uint32_t(2)); }); });
}
(void)({ const Value t39313 = q2_23305; ({ const Value t39314[] = {({ const Value t39319 = ({ const Value t39318 = ({ const bool t39316 = less(Value(tall2_23297), ({ const Value t39315 = get(sh4_23299, NM(56), SITE(25001)); truthy(t39315) ? t39315 : Value(11.0); }), 0); !t39316 ? Value(t39316) : get(sh4_23299, NM(57), SITE(25002)); }); truthy(t39318) ? t39318 : ({ const bool t39317 = (tall2_23297 < 62.0); !t39317 ? Value(t39317) : get(sh4_23299, NM(58), SITE(25003)); }); }); truthy(t39319) ? t39319 : sh4_23299; }), px3_23300, Value(py2_23301), Value(tall2_23297), Value(i_23290)}; invoke(t39313, NM(2), SITE(25004), t39314, uint32_t(5)); }); });
}
} }
Value low9_23267 = ({ const Value t39322 = ({ const bool t39321 = (less(z_23254, Value(200.0), 0) && less(z_23254, Value(50.0), 1)); !t39321 ? Value(t39321) : ({ Value t39320 = G.SHRUBS_1501; element(t39320, get(get(world_22023, NM(104), SITE(25005)), NM(80), SITE(25006))); }); }); !truthy(t39322) ? t39322 : Value(!truthy(get(world_22023, NM(482), SITE(25007)))); });
if ((!any2_23264 && !truthy(low9_23267))) {
return f2370(n3_23253, z_23254, CASTS_22083, c2_22021, ROW8_22084, smear_22123, f3_22042, dz_22034, L5_22079, SUN2_22081, SOFT11_22082, carX_22052, s2_22044, yh_22054, H0_22051);
}
Value stems_23268 = get(get(world_22023, NM(104), SITE(25008)), NM(1108), SITE(25009));
if (((less(get(L5_22079->v, NM(575), SITE(25010)), Value(0.02), 1) && less(z_23254, Value(700.0), 0)) && !truthy(get(st6_22024, NM(1455), SITE(25011))))) {
for (Walk t39323(({ const Value t39324 = sets2_23261; invoke(t39324, NM(1411), SITE(25012), nullptr, uint32_t(0)); })); t39323.next();) { Value l_23307 = t39323.now();
{ double i_23308 = 0.0;
for (; ({ double t39326 = i_23308; less(Value(t39326), lengthOf(l_23307, SITE(25013)), 0); }); (void)(i_23308 = (i_23308 + 5.0))) {
{
Value T7_23309 = element(l_23307, (i_23308 + 3.0)); Value o_23310 = ({ Value t39327 = get(wood5_23265, NM(296), SITE(25014)); element(t39327, double(i32(num(element(l_23307, (i_23308 + 4.0)))) & i32(511.0))); });
if ((less(T7_23309, Value(3.0), 1) && !truthy(get(o_23310, NM(64), SITE(25015))))) {
{
Value k2_23311 = ({ Value t39331 = f431(element(l_23307, i_23308)); double t39332 = (7.0 - num(dz_22034->v)); double t39333 = (truthy(({ const Value t39328 = seaNow_22147->v; !truthy(t39328) ? t39328 : Value(less(z_23254, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f437(SUN2_22081->v, SOFT11_22082->v, o_23310, onGround_22085->v, z_23254, T7_23309, m3_23256, t39331, t39332, t39333, (truthy(({ const Value t39330 = ({ const bool t39329 = less(bare6_22070->v, Value(0.5), 1); !t39329 ? Value(t39329) : element(GOLDS_22108->v, get(o_23310, NM(91), SITE(25016))); }); !truthy(t39330) ? t39330 : Value(!equal(get(o_23310, NM(91), SITE(25017)), TX(24))); })) ? 0.55 : 1.0)); });
(void)({ const Value t39334 = CASTS_22083->v; ({ const Value t39335[] = {made(SHAPE(69), {get(k2_23311, NM(541), SITE(25018)), get(k2_23311, NM(101), SITE(25019))})}; invoke(t39334, NM(2), SITE(25020), t39335, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2370(n3_23253, z_23254, CASTS_22083, c2_22021, ROW8_22084, smear_22123, f3_22042, dz_22034, L5_22079, SUN2_22081, SOFT11_22082, carX_22052, s2_22044, yh_22054, H0_22051);
if (truthy(low9_23267)) {
(void)f2377(z_23254, sets2_23261, land2_22039, f3_22042, dz_22034, s2_22044, carX_22052, box11_22022, right2_22056, world_22023, blocked_22179, PX_22057, PY_22058, smear_22123, mo_22028, L5_22079, airy2_22120, LEAFS2_22107, tone3_22122, frost_22112, WX_22080, c2_22021, tunnels_22175, stations_22176, yh_22054, H0_22051, st6_22024, here3_22049, snowy7_22111, white2_22073, ground8_22115, behind6_22064, sunX_22063, w_22026);
}
for (Walk t39336(bald_23263); t39336.next();) { const Value t39337 = listOf(t39336.now()); Value name_23312 = element(t39337, 0.0); Value l_23313 = element(t39337, 1.0);
if (truthy(lengthOf(l_23313, SITE(25021)))) {
(void)f2408(l_23313, name_23312, z_23254, blur3_23259, tone3_22122, L5_22079, c2_22021, WX_22080, frost_22112, ground8_22115, snowy7_22111, white2_22073, airy2_22120, st6_22024, here3_22049);
}
}
for (Walk t39338(sets2_23261); t39338.next();) { const Value t39339 = listOf(t39338.now()); Value key7_23314 = element(t39339, 0.0); Value l_23315 = element(t39339, 1.0);
{
if (!truthy(lengthOf(l_23315, SITE(25022)))) {
continue;
}
Value name_23316 = ({ const Value t39340 = key7_23314; ({ const Value t39341[] = {Value(0.0), Value((-1.0))}; invoke(t39340, NM(74), SITE(25023), t39341, uint32_t(2)); }); }); double code_23317 = (num(({ const Value t39342 = key7_23314; ({ const Value t39343[] = {Value((num(lengthOf(key7_23314, SITE(25024))) - 1.0))}; invoke(t39342, NM(513), SITE(25025), t39343, uint32_t(1)); }); })) - 48.0); double j_23318 = Jmod(code_23317, 3.0); double thin4_23319 = (1.0 - (double(i32((code_23317 / 3.0)) | i32(0.0)) * (less(z_23254, Value(500.0), 0) ? 0.1 : 0.07))); Value g_23320 = element(GOLDS_22108->v, name_23316); Value base11_23321 = ({ const Value t39346 = ({ const Value t39345 = element(LEAFS2_22107->v, name_23316); truthy(t39345) ? t39345 : ({ const Value t39344[] = {name_23316, doy_22068->v}; call(G.leafNow_2514, undefined, t39344, uint32_t(2)); }); }); truthy(t39346) ? t39346 : get(LEAFS2_22107->v, NM(15), SITE(25026)); }); Value naked_23322 = ({ const Value t39355 = ({ const Value t39354 = g_23320; !truthy(t39354) ? t39354 : ({ const bool t39353 = less(bare6_22070->v, Value(0.5), 1); t39353 ? Value(t39353) : ({ const Value t39352 = get(get(world_22023, NM(104), SITE(25027)), NM(1457), SITE(25028)); !truthy(t39352) ? t39352 : Value((({ Value t39351 = ({ const Value t39347 = global(NM(14), SITE(25029)); ({ Arr* t39348 = array(1); spread(t39348, base11_23321); const Value t39348r = invoke(t39347, NM(130), SITE(25030), t39348->a, uint32_t(t39348->n)); keep(t39348); t39348r; }); }); (num(t39351) - num(({ const Value t39349 = global(NM(14), SITE(25031)); ({ Arr* t39350 = array(1); spread(t39350, base11_23321); const Value t39350r = invoke(t39349, NM(134), SITE(25032), t39350->a, uint32_t(t39350->n)); keep(t39350); t39350r; }); }))); }) < 32.0)); }); }); }); !truthy(t39355) ? t39355 : Value(!equal(name_23316, TX(24))); }); Value leaf4_23323 = (truthy(g_23320) ? ({ const Value t39356[] = {({ const Value t39357[] = {base11_23321, g_23320, Value((num(autumn2_22069->v) * (0.35 + (0.32 * j_23318))))}; call(G.mixc3_2555, undefined, t39357, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_22070->v) * 0.8))}; call(G.mixc3_2555, undefined, t39356, uint32_t(3)); }) : base11_23321); double u_23324 = (0.86 + (0.14 * j_23318)); Value day17_23325 = ({ const Value t39358 = L5_22079->v; ({ const Value t39359[] = {listed({Value((num(element(leaf4_23323, 0.0)) * u_23324)), Value((num(element(leaf4_23323, 1.0)) * u_23324)), Value((num(element(leaf4_23323, 2.0)) * u_23324))})}; invoke(t39358, NM(193), SITE(25033), t39359, uint32_t(1)); }); });
if (truthy(({ const Value t39360 = naked_23322; !truthy(t39360) ? t39360 : Value(less(z_23254, Value(500.0), 0)); }))) {
{
(void)f2408(l_23315, name_23316, z_23254, blur3_23259, tone3_22122, L5_22079, c2_22021, WX_22080, frost_22112, ground8_22115, snowy7_22111, white2_22073, airy2_22120, st6_22024, here3_22049);
continue;
}
}
(void)({ const double t39361 = thin4_23319; set(c2_22021->v, NM(30), Value(t39361), SITE(25034)); t39361; });
Value paint4_23326 = ({ const Value t39362[] = {f2592(z_23254, f2588((truthy(naked_23322) ? ({ const Value t39363[] = {day17_23325, ground8_22115->v, Value(0.35)}; call(G.mixc3_2555, undefined, t39363, uint32_t(3)); }) : day17_23325), Value(0.45), snowy7_22111, white2_22073), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), get(L5_22079->v, NM(104), SITE(25035)), Value((0.5 * (1.0 - num(get(L5_22079->v, NM(576), SITE(25036))))))}; call(G.mixc3_2555, undefined, t39362, uint32_t(3)); }); Value soft9_23327 = (truthy(({ const Value t39366 = mo_22028->v; !truthy(t39366) ? t39366 : Value(less(z_23254, Value(200.0), 0)); })) ? ({ const Value t39364 = mo_22028->v; ({ const Value t39365[] = {Value(m3_23256)}; invoke(t39364, NM(211), SITE(25037), t39365, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_23327, Value(1.5), 1)) {
{
if (truthy(WX_22080->v)) {
(void)(G.BEND_2670 = ({ const Value t39367 = WX_22080->v; ({ const Value t39368[] = {carX_22052->v, Value(0.0), name_23316}; invoke(t39367, NM(708), SITE(25038), t39368, uint32_t(3)); }); }));
}
(void)({ const Value t39369[] = {c2_22021->v, G.css2_2554, G.area4_2671, l_23315, soft9_23327, paint4_23326, name_23316}; call(G.soften_339, undefined, t39369, uint32_t(7)); });
}
} else {
{
double tk_23328 = ((less(z_23254, Value(1200.0), 0) && (blur3_23259 < 12.0)) ? ({ double t39370 = (num(get(L5_22079->v, NM(1439), SITE(25039))) * (1.0 - (blur3_23259 / 12.0))); (t39370 * (1.0 - (0.6 * f2590(z_23254, st6_22024, here3_22049)))); }) : 0.0); bool own10_23329 = less(z_23254, Value(1200.0), 0); Value whole3_23330 = ({ const Value t39371[] = {name_23316}; call(G.kindOf_274, undefined, t39371, uint32_t(1)); });
if ((tk_23328 > 0.02)) {
{
(void)f2386(0.0, undefined, undefined, c2_22021, l_23315, tk_23328, WX_22080, name_23316, blur3_23259, whole3_23330, behind6_22064, sunX_22063, w_22026);
(void)({ Value t39378 = c2_22021->v; ({ const Value t39377 = ({ const Value t39372[] = {({ const Value t39373[] = {paint4_23326, ({ const Value t39374[] = {({ const Value t39375 = L5_22079->v; ({ const Value t39376[] = {leaf4_23323}; invoke(t39375, NM(66), SITE(25040), t39376, uint32_t(1)); }); }), get(L5_22079->v, NM(349), SITE(25041)), Value(0.68)}; call(G.mixc3_2555, undefined, t39374, uint32_t(3)); }), Value((0.25 + (0.72 * tk_23328)))}; call(G.mixc3_2555, undefined, t39373, uint32_t(3)); })}; call(G.css2_2554, undefined, t39372, uint32_t(1)); }); set(t39378, NM(27), t39377, SITE(25042)); t39377; }); });
(void)({ const Value t39379[] = {Value(function(w2387, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; call(G.plain2_1087, undefined, t39379, uint32_t(1)); });
}
}
(void)({ Value t39384 = c2_22021->v; ({ const Value t39383 = ({ const Value t39380[] = {((tk_23328 > 0.002) ? ({ const Value t39381[] = {paint4_23326, get(L5_22079->v, NM(104), SITE(25043)), Value(((0.5 * tk_23328) * (1.0 - num(({ const Value t39382[] = {Value(std::fabs(num(sunD_22062->v))), Value(0.5), Value(1.4)}; call(G.ease_267, undefined, t39382, uint32_t(3)); })))))}; call(G.mixc3_2555, undefined, t39381, uint32_t(3)); }) : paint4_23326)}; call(G.css2_2554, undefined, t39380, uint32_t(1)); }); set(t39384, NM(27), t39383, SITE(25044)); t39383; }); });
(void)f2386(1.0, Value(!own10_23329), undefined, c2_22021, l_23315, tk_23328, WX_22080, name_23316, blur3_23259, whole3_23330, behind6_22064, sunX_22063, w_22026);
(void)({ const Value t39385[] = {Value(function(w2388, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; call(G.plain2_1087, undefined, t39385, uint32_t(1)); });
if (own10_23329) {
{
(void)f2386(2.0, undefined, undefined, c2_22021, l_23315, tk_23328, WX_22080, name_23316, blur3_23259, whole3_23330, behind6_22064, sunX_22063, w_22026);
if (((less(z_23254, Value(700.0), 0) && !truthy(({ const Value t39386 = get(element(l_23315, 0.0), NM(53), SITE(25045)); !truthy(t39386) ? t39386 : Value(less(soft9_23327, Value(1.5), 2)); }))) && !truthy(({ Value t39388; t39388 = ({ const Value t39389 = stems_23268; if (t39389.none()) goto L39387; element(t39389, name_23316); }); L39387: t39388; })))) {
(void)f2386(1.0, Value(true), ((blur3_23259 < 16.0) ? G.poly_2672 : G.area4_2671), c2_22021, l_23315, tk_23328, WX_22080, name_23316, blur3_23259, whole3_23330, behind6_22064, sunX_22063, w_22026);
}
}
}
}
}
if (truthy(({ const bool t39390 = ((less(white2_22073->v, Value(0.2), 1) && less(z_23254, Value(300.0), 0)) && (blur3_23259 < 14.0)); !t39390 ? Value(t39390) : get(element(l_23315, 0.0), NM(561), SITE(25046)); }))) {
{
(void)({ Value t39395 = c2_22021->v; ({ const Value t39394 = ({ const Value t39391[] = {({ const Value t39392[] = {get(L5_22079->v, NM(104), SITE(25047)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t39393 = (0.2 + (0.16 * num(get(L5_22079->v, NM(606), SITE(25048))))); (t39393 + (0.64 * num(get(L5_22079->v, NM(576), SITE(25049))))); }))}; call(G.mixc3_2555, undefined, t39392, uint32_t(3)); }), Value((0.85 * num(white2_22073->v)))}; call(G.css2_2554, undefined, t39391, uint32_t(2)); }); set(t39395, NM(27), t39394, SITE(25050)); t39394; }); });
(void)f2392(l_23315, Value(function(w2389, "", 1, {l_23315, Value(reinterpret_cast<uint64_t>(WX_22080), 0), name_23316, Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2)), undefined, c2_22021);
}
}
if (truthy(({ const Value t39397 = ({ const Value t39396 = get(element(l_23315, 0.0), NM(53), SITE(25051)); !truthy(t39396) ? t39396 : Value(less(z_23254, Value(900.0), 0)); }); !truthy(t39397) ? t39397 : Value(less(soft9_23327, Value(1.5), 2)); }))) {
{
(void)({ Value t39408 = c2_22021->v; ({ const Value t39407 = ({ const Value t39398[] = {({ const Value t39399[] = {f2592(z_23254, ({ const Value t39400 = L5_22079->v; ({ const Value t39401[] = {({ const Value t39405 = ({ Value t39403; t39403 = ({ const Value t39404 = get(get(world_22023, NM(104), SITE(25052)), NM(1109), SITE(25053)); if (t39404.none()) goto L39402; element(t39404, name_23316); }); L39402: t39403; }); truthy(t39405) ? t39405 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t39400, NM(193), SITE(25054), t39401, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), get(L5_22079->v, NM(104), SITE(25055)), Value((0.5 * (1.0 - num(get(L5_22079->v, NM(576), SITE(25056))))))}; call(G.mixc3_2555, undefined, t39399, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t39406[] = {Value((blur3_23259 / 20.0))}; call(G.clamp4_264, undefined, t39406, uint32_t(1)); })))))}; call(G.css2_2554, undefined, t39398, uint32_t(2)); }); set(t39408, NM(27), t39407, SITE(25057)); t39407; }); });
(void)({ Value t39412 = Value(function(w2390, "", 1, {l_23315, Value(reinterpret_cast<uint64_t>(WX_22080), 0), name_23316, Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(blur3_23259)}, 2)); f2392(l_23315, t39412, Value((less(z_23254, Value(700.0), 0) && !truthy(({ Value t39410; t39410 = ({ const Value t39411 = stems_23268; if (t39411.none()) goto L39409; element(t39411, name_23316); }); L39409: t39410; })))), c2_22021); });
}
}
if (truthy(({ const Value t39417 = ({ const Value t39416 = ({ Value t39414; t39414 = ({ const Value t39415 = stems_23268; if (t39415.none()) goto L39413; element(t39415, name_23316); }); L39413: t39414; }); !truthy(t39416) ? t39416 : Value(less(z_23254, Value(500.0), 0)); }); !truthy(t39417) ? t39417 : Value(less((less(soft9_23327, Value(1.5), 1) ? soft9_23327 : Value(blur3_23259)), Value(14.0), 0)); }))) {
{
(void)({ Value t39423 = c2_22021->v; ({ const Value t39422 = ({ const Value t39418[] = {({ const Value t39419[] = {f2592(z_23254, f2588(({ const Value t39420 = L5_22079->v; ({ const Value t39421[] = {element(stems_23268, name_23316)}; invoke(t39420, NM(193), SITE(25058), t39421, uint32_t(1)); }); }), Value(0.3), snowy7_22111, white2_22073), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), get(L5_22079->v, NM(104), SITE(25059)), Value((0.5 * (1.0 - num(get(L5_22079->v, NM(576), SITE(25060))))))}; call(G.mixc3_2555, undefined, t39419, uint32_t(3)); })}; call(G.css2_2554, undefined, t39418, uint32_t(1)); }); set(t39423, NM(27), t39422, SITE(25061)); t39422; }); });
(void)f2392(l_23315, Value(function(w2391, "", 1, {l_23315, name_23316, Value(reinterpret_cast<uint64_t>(WX_22080), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2)), Value(1.0), c2_22021);
}
}
if (less(z_23254, Value(700.0), 0)) {
{
(void)({ Value t39429 = c2_22021->v; ({ const Value t39428 = ({ const Value t39424[] = {({ const Value t39425[] = {line10_22118->v, day17_23325, Value((0.3 * num(get(L5_22079->v, NM(576), SITE(25062)))))}; call(G.mixc3_2555, undefined, t39425, uint32_t(3)); }), Value(({ double t39427 = ((close3_23260 ? 0.42 : 0.3) * (1.0 - num(({ const Value t39426[] = {Value(((less(soft9_23327, Value(1.5), 1) ? (num(soft9_23327) * 1.6) : blur3_23259) / 16.0))}; call(G.clamp4_264, undefined, t39426, uint32_t(1)); })))); (t39427 * (1.0 - f2590(z_23254, st6_22024, here3_22049))); }))}; call(G.css2_2554, undefined, t39424, uint32_t(2)); }); set(t39429, NM(289), t39428, SITE(25063)); t39428; }); });
(void)({ const double t39430 = 0.8; set(c2_22021->v, NM(290), Value(t39430), SITE(25064)); t39430; });
(void)({ const Value t39431 = c2_22021->v; invoke(t39431, NM(291), SITE(25065), nullptr, uint32_t(0)); });
}
}
if (((less(z_23254, Value(480.0), 0) && less(soft9_23327, Value(1.5), 2)) && (blur3_23259 < 20.0))) {
(void)f2395(l_23315, name_23316, paint4_23326, leaf4_23323, z_23254, (1.0 - num(({ const Value t39432[] = {Value(((blur3_23259 - 5.0) / 15.0))}; call(G.clamp4_264, undefined, t39432, uint32_t(1)); }))), c2_22021, L5_22079, airy2_22120, WX_22080, st6_22024, here3_22049);
}
if ((((less(z_23254, Value(100.0), 0) && less(({ Value t39433 = get(L5_22079->v, NM(585), SITE(25066)); add(t39433, get(L5_22079->v, NM(575), SITE(25067))); }), Value(0.02), 1)) && (blur3_23259 < 9.0)) && (((equal(name_23316, TX(225)) || equal(name_23316, TX(1979))) || equal(name_23316, TX(24))) || equal(name_23316, TX(542))))) {
{
(void)({ const Value t39434 = c2_22021->v; invoke(t39434, NM(119), SITE(25068), nullptr, uint32_t(0)); });
{ double i_23351 = 0.0;
for (; ({ double t39436 = i_23351; less(Value(t39436), lengthOf(l_23315, SITE(25069)), 0); }); (void)(i_23351 = (i_23351 + 5.0))) {
{
Value T7_23352 = element(l_23315, (i_23351 + 3.0));
if (truthy(WX_22080->v)) {
(void)(G.BEND_2670 = ({ const Value t39437 = WX_22080->v; ({ const Value t39438[] = {element(l_23315, (i_23351 + 1.0)), element(l_23315, (i_23351 + 4.0)), name_23316}; invoke(t39437, NM(708), SITE(25070), t39438, uint32_t(3)); }); }));
}
(void)({ const Value t39439[] = {c2_22021->v, element(l_23315, i_23351), ({ Value t39441 = element(l_23315, (i_23351 + 1.0)); add(t39441, Value(({ double t39440 = (num(T7_23352) * 0.055); (t39440 * num(get(L5_22079->v, NM(271), SITE(25071)))); }))); }), Value(({ Value t39442 = element(l_23315, (i_23351 + 2.0)); (num(t39442) - (num(T7_23352) * 0.27)); })), Value((num(T7_23352) * 0.66)), Value(0.92)}; call(G.poly_2672, undefined, t39439, uint32_t(6)); });
}
} }
(void)({ Value t39449 = c2_22021->v; ({ const Value t39448 = ({ const Value t39443[] = {({ const Value t39444[] = {({ const Value t39445 = L5_22079->v; ({ const Value t39446[] = {leaf4_23323}; invoke(t39445, NM(66), SITE(25072), t39446, uint32_t(1)); }); }), get(L5_22079->v, NM(349), SITE(25073)), Value(0.16)}; call(G.mixc3_2555, undefined, t39444, uint32_t(3)); }), Value(((0.4 * ({ Value t39447 = get(L5_22079->v, NM(575), SITE(25074)); Jmax(num(t39447), (0.6 * num(get(L5_22079->v, NM(585), SITE(25075))))); })) * (1.0 - (blur3_23259 / 9.0))))}; call(G.css2_2554, undefined, t39443, uint32_t(2)); }); set(t39449, NM(27), t39448, SITE(25076)); t39448; }); });
(void)({ const Value t39450 = c2_22021->v; invoke(t39450, NM(204), SITE(25077), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_2670 = Value(0.0));
(void)({ const double t39451 = 1.0; set(c2_22021->v, NM(30), Value(t39451), SITE(25078)); t39451; });
return undefined;
}
Value w2382(const Call& c) { (void)c; Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22022 = c.fn->held_()[4]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22080 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22023 = c.fn->held_()[9]; Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_22179 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st6_22024 = c.fn->held_()[12]; Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_22108 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_22081 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT11_22082 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_22085 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_22083 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_22107 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* mo_22028 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sunD_22062 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* ROW8_22084 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* tunnels_22175 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* stations_22176 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* snowy7_22111 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* behind6_22064 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* w_22026 = reinterpret_cast<Box*>(c.fn->held_()[45].b); return Value(f2382(c[0], c[1], f3_22042, dz_22034, s2_22044, carX_22052, box11_22022, right2_22056, smear_22123, WX_22080, land2_22039, world_22023, RG_22035, blocked_22179, st6_22024, PX_22057, PY_22058, bot_22055, bare6_22070, GOLDS_22108, L5_22079, SUN2_22081, SOFT11_22082, onGround_22085, seaNow_22147, CASTS_22083, LEAFS2_22107, doy_22068, autumn2_22069, c2_22021, tone3_22122, frost_22112, ground8_22115, mo_22028, airy2_22120, sunD_22062, white2_22073, line10_22118, yh_22054, H0_22051, ROW8_22084, tunnels_22175, stations_22176, here3_22049, snowy7_22111, behind6_22064, sunX_22063, w_22026)); }
// rested 84704
Value f2431(Value a2_23669, Value b_23670, Value side8_23671, Box* land2_22039, Box* L5_22079, Box* white2_22073, Box* here3_22049, Box* bare6_22070, Box* autumn2_22069, Box* sunEl_22061, Box* doy_22068) { 
Value out11_23672 = Value(array());
for (Walk t40523(({ const Value t40525 = get(land2_22039->v, NM(271), SITE(25691)); ({ const Value t40526[] = {a2_23669, b_23670, side8_23671}; invoke(t40525, NM(1553), SITE(25692), t40526, uint32_t(3)); }); })); t40523.next();) { const Value t40524 = t40523.now(); needObject(t40524); Value q2_23673 = get(t40524, NM(806), SITE(25690));
if (truthy(({ const Value t40530 = q2_23673; !truthy(t40530) ? t40530 : ({ const bool t40529 = !truthy(get(q2_23673, NM(1117), SITE(25693))); t40529 ? Value(t40529) : ({ const Value t40527 = q2_23673; ({ const Value t40528[] = {made(SHAPE(472), {get(L5_22079->v, NM(65), SITE(25694)), white2_22073->v, here3_22049->v, Value((1.0 - num(bare6_22070->v))), autumn2_22069->v, sunEl_22061->v, doy_22068->v})}; invoke(t40527, NM(1117), SITE(25695), t40528, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t40531 = out11_23672; ({ const Value t40532[] = {q2_23673}; invoke(t40531, NM(2), SITE(25696), t40532, uint32_t(1)); }); });
}
}
return out11_23672;
}
Value w2431(const Call& c) { (void)c; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2431(c[0], c[1], c[2], land2_22039, L5_22079, white2_22073, here3_22049, bare6_22070, autumn2_22069, sunEl_22061, doy_22068)); }
// field5 84784
Value f2443(Value X2_23731, Value z_23704, Value world_22023, Box* land2_22039) { 
return (less(z_23704, Value(52.0), 0) ? ({ const Value t40858 = world_22023; ({ const Value t40859[] = {X2_23731}; invoke(t40858, NM(42), SITE(25889), t40859, uint32_t(1)); }); }) : ({ const Value t40860 = land2_22039->v; ({ const Value t40861[] = {X2_23731, z_23704}; invoke(t40860, NM(81), SITE(25890), t40861, uint32_t(2)); }); }));
}
Value w2443(const Call& c) { (void)c; const Value z_23704 = c.fn->held_()[0]; const Value world_22023 = c.fn->held_()[1]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2443(c[0], z_23704, world_22023, land2_22039)); }
// tone 86035
Value w2538(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24345 = num(c.fn->held_()[0]); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24341 = c.fn->held_()[2]; Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24340 = c.fn->held_()[4]; const double lit__24346 = num(c.fn->held_()[5]); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22024 = c.fn->held_()[8]; Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24378 = c[0]; 
return ({ const Value t42466[] = {f2531(h5_24378, kin6_24345, tone3_22122, z_24341, L5_22079, o_24340, lit__24346, ground8_22115, airy2_22120, st6_22024, here3_22049)}; call(G.css2_2554, undefined, t42466, uint32_t(1)); });
}
// draw 82548
Value w2639(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_22103 = c.fn->held_()[0]; const Value st6_22024 = c.fn->held_()[1]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22022 = c.fn->held_()[10]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22023 = c.fn->held_()[12]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t43390[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), rill_22103, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still4_1187, undefined, t43390, uint32_t(4)); });
}
// dim15 88210
Value f2734(Value q2_25412, Value css12_25394, Value mixc18_25395, Value K2_25388, Value o_25392, Value L5_25396) { 
return ({ const Value t44239[] = {({ const Value t44240[] = {({ const Value t44241 = K2_25388; ({ const Value t44242[] = {get(o_25392, NM(493), SITE(28045)), ({ const Value t44243 = L5_25396; ({ const Value t44244[] = {q2_25412}; invoke(t44243, NM(193), SITE(28046), t44244, uint32_t(1)); }); })}; invoke(t44241, NM(372), SITE(28047), t44242, uint32_t(2)); }); }), get(L5_25396, NM(104), SITE(28048)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25396, NM(576), SITE(28049)))))))}; call(mixc18_25395, undefined, t44240, uint32_t(3)); })}; call(css12_25394, undefined, t44239, uint32_t(1)); });
}
Value w2734(const Call& c) { (void)c; const Value css12_25394 = c.fn->held_()[0]; const Value mixc18_25395 = c.fn->held_()[1]; const Value K2_25388 = c.fn->held_()[2]; const Value o_25392 = c.fn->held_()[3]; const Value L5_25396 = c.fn->held_()[4]; return Value(f2734(c[0], css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396)); }
// area6 88210
Value f2738(Value l_25416, Value q2_25417, Value c2_25393, Value X_25402, Value Yb_25403, Value x_25389, Value m3_25391, Value y_25390) { 
(void)({ const Value t44251 = c2_25393; invoke(t44251, NM(119), SITE(28056), nullptr, uint32_t(0)); });
{ double i_25418 = 0.0;
for (; ({ double t44253 = i_25418; less(Value(t44253), lengthOf(l_25416, SITE(28057)), 0); }); (i_25418 = (i_25418 + 1.0))) {
(void)({ const Value t44254 = c2_25393; const Value t44255 = element(t44254, (truthy(i_25418) ? TX(257) : TX(258))); ({ const Value t44256[] = {f2736(element(element(l_25416, i_25418), 0.0), x_25389, m3_25391), Value(f2737(element(element(l_25416, i_25418), 1.0), y_25390, m3_25391))}; call(t44255, t44254, t44256, uint32_t(2)); }); });
} }
(void)({ const Value t44257 = c2_25393; invoke(t44257, NM(277), SITE(28058), nullptr, uint32_t(0)); });
(void)({ const Value t44258 = q2_25417; set(c2_25393, NM(27), t44258, SITE(28059)); t44258; });
(void)({ const Value t44259 = c2_25393; invoke(t44259, NM(204), SITE(28060), nullptr, uint32_t(0)); });
(void)({ const Value t44260 = c2_25393; invoke(t44260, NM(291), SITE(28061), nullptr, uint32_t(0)); });
return undefined;
}
// function 96813
Value w2937(const Call& c) { (void)c;     Value a2_26788 = c[0]; Value b_26789 = c[1]; 
return Value(({ Value t47181 = lengthOf(b_26789, SITE(29778)); (num(t47181) - num(lengthOf(a2_26788, SITE(29779)))); }));
}
// function 97739
Value w2973(const Call& c) { (void)c;   const Value x_26977 = c.fn->held_()[0]; const Value w_26978 = c.fn->held_()[1]; const Value h4_26979 = c.fn->held_()[2];  Value a2_26992 = c[0]; 
return listed({listed({add(x_26977, Value((num(a2_26992) * num(w_26978)))), Value(0.0)}), listed({add(x_26977, Value((num(a2_26992) * num(w_26978)))), Value((num(h4_26979) - 0.3))})});
}
// function 99446
Value w3018(const Call& c) { (void)c;   const Value c2_27247 = c.fn->held_()[0];  const Value t48270 = listOf(c[0]); Value x_27283 = element(t48270, 0.0); Value y_27284 = element(t48270, 1.0); Value e_27285 = c[1]; 
return ({ const Value t48271 = c2_27247; const Value t48272 = element(t48271, (truthy(e_27285) ? TX(257) : TX(258))); ({ const Value t48273[] = {x_27283, y_27284}; call(t48272, t48271, t48273, uint32_t(2)); }); });
}
// strip6 101230
Value f3101(Value l_27973, double a2_27974, double b_27975, Value c2_27881) { 
(void)({ const Value t49626 = c2_27881; invoke(t49626, NM(119), SITE(31292), nullptr, uint32_t(0)); });
for (Walk t49627(l_27973); t49627.next();) { const Value t49628 = listOf(t49627.now()); Value tk_27976 = element(t49628, 0.0); Value q2_27977 = element(t49628, 1.0);
{
double A3_27978 = (a2_27974 * num(tk_27976)); double B14_27979 = ((b_27975 < 0.0) ? (-b_27975) : (b_27975 * num(tk_27976)));
(void)({ const Value t49629 = q2_27977; ({ const Value t49630[] = {Value(function(w3102, "", 2, {c2_27881, Value(A3_27978)}, 2))}; invoke(t49629, NM(21), SITE(31293), t49630, uint32_t(1)); }); });
{ double i_27982 = (num(lengthOf(q2_27977, SITE(31294))) - 1.0);
for (; (i_27982 >= 0.0); (i_27982 = (i_27982 - 1.0))) {
(void)({ const Value t49632 = c2_27881; ({ const Value t49633[] = {element(element(q2_27977, i_27982), 0.0), ({ Value t49634 = element(element(q2_27977, i_27982), 1.0); add(t49634, Value((num(element(element(q2_27977, i_27982), 3.0)) * B14_27979))); })}; invoke(t49632, NM(276), SITE(31295), t49633, uint32_t(2)); }); });
} }
(void)({ const Value t49635 = c2_27881; invoke(t49635, NM(277), SITE(31296), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// over12 101474
Value f3128(Value K2_28190, Value n3_28191, Value z_28192, Value i0_28193, Value N8_28194, Value x02_28195, Value dx_28196, Value SP_28197, Value Y_28198) { Globals& G = *now_; 
Value A3_28199 = ({ Value t50076 = get(K2_28190, NM(646), SITE(31579)); element(t50076, get(K2_28190, NM(647), SITE(31580))); }); Value B14_28200 = ({ Value t50077 = get(K2_28190, NM(646), SITE(31581)); element(t50077, get(K2_28190, NM(649), SITE(31582))); });
if (truthy(({ const Value t50081 = ({ const Value t50079 = ({ const Value t50078 = f3129(TX(2182), A3_28199, B14_28200); !truthy(t50078) ? t50078 : element(G.PLOT_3209, z_28192); }); !truthy(t50079) ? t50079 : Value(less(z_28192, Value(900.0), 2)); }); !truthy(t50081) ? t50081 : Value((less(z_28192, Value(60.0), 1) || less(({ const Value t50080[] = {get(K2_28190, NM(500), SITE(31583)), get(K2_28190, NM(103), SITE(31584)), Value((-1.0))}; call(G.tarAt_1498, undefined, t50080, uint32_t(3)); }), Value(40.0), 0))); }))) {
(void)f3074(K2_28190, n3_28191, z_28192, i0_28193, N8_28194, x02_28195, dx_28196, SP_28197, Y_28198);
}
if (truthy(({ const Value t50083 = ({ const Value t50082 = f3129(TX(2183), A3_28199, B14_28200); !truthy(t50082) ? t50082 : element(G.RISE_3213, z_28192); }); !truthy(t50083) ? t50083 : Value(less(z_28192, Value(60.0), 1)); }))) {
(void)f3095(K2_28190, n3_28191, z_28192, i0_28193, N8_28194, x02_28195, dx_28196, SP_28197, Y_28198);
}
if (truthy(element(G.KARST_3210, z_28192))) {
{
if (truthy(f3129(TX(2184), A3_28199, B14_28200))) {
(void)f3091(K2_28190, n3_28191, z_28192, i0_28193, N8_28194, x02_28195, dx_28196, SP_28197, Y_28198, false, undefined);
}
if (truthy(({ const Value t50084 = f3129(TX(2185), A3_28199, B14_28200); !truthy(t50084) ? t50084 : Value(less(z_28192, Value(1000.0), 1)); }))) {
(void)f3091(K2_28190, n3_28191, z_28192, i0_28193, N8_28194, x02_28195, dx_28196, SP_28197, Y_28198, true, undefined);
}
}
}
if (truthy(({ const Value t50085 = element(G.STACKS_3212, z_28192); !truthy(t50085) ? t50085 : f3129(TX(2186), A3_28199, B14_28200); }))) {
(void)f3091(K2_28190, n3_28191, z_28192, i0_28193, N8_28194, x02_28195, dx_28196, SP_28197, Y_28198, true, Value(true));
}
if ((equal(z_28192, Value(260.0)) && (less(({ Value t50087; t50087 = ({ const Value t50088 = get(A3_28199, NM(701), SITE(31585)); if (t50088.none()) goto L50086; get(t50088, NM(702), SITE(31586)); }); L50086: t50087; }), Value(1.0), 1) || less(({ Value t50090; t50090 = ({ const Value t50091 = get(B14_28200, NM(701), SITE(31587)); if (t50091.none()) goto L50089; get(t50091, NM(702), SITE(31588)); }); L50089: t50090; }), Value(1.0), 1)))) {
(void)f3103(K2_28190);
}
if (truthy(({ const bool t50092 = (equal(z_28192, Value(95.0)) || equal(z_28192, Value(68.0))); !t50092 ? Value(t50092) : f3129(TX(2185), A3_28199, B14_28200); }))) {
(void)f3121(K2_28190, z_28192, i0_28193, N8_28194, x02_28195, dx_28196, SP_28197, Y_28198, undefined);
}
if (truthy(({ const bool t50093 = ((equal(z_28192, Value(150.0)) || equal(z_28192, Value(95.0))) || equal(z_28192, Value(68.0))); !t50093 ? Value(t50093) : f3129(TX(2187), A3_28199, B14_28200); }))) {
(void)f3107(K2_28190, z_28192, i0_28193, N8_28194, x02_28195, dx_28196, SP_28197, Y_28198);
}
if (truthy(({ const Value t50094 = f3129(TX(2188), A3_28199, B14_28200); !truthy(t50094) ? t50094 : Value(((equal(z_28192, Value(3600.0)) || equal(z_28192, Value(1800.0))) || equal(z_28192, Value(480.0)))); }))) {
(void)f3118(K2_28190, n3_28191, z_28192, i0_28193, N8_28194, x02_28195, dx_28196, SP_28197, Y_28198, less(z_28192, Value(1000.0), 1));
}
if (truthy(({ const bool t50095 = equal(z_28192, Value(260.0)); !t50095 ? Value(t50095) : f3129(TX(2189), A3_28199, B14_28200); }))) {
{
const Value t50096 = K2_28190; needObject(t50096); Value c2_28203 = get(t50096, NM(186), SITE(31589)); Value css12_28204 = get(t50096, NM(555), SITE(31590)); Value L5_28205 = get(t50096, NM(207), SITE(31591)); double m3_28206 = ({ Value t50097 = get(K2_28190, NM(116), SITE(31592)); (num(t50097) / num(add(z_28192, get(K2_28190, NM(587), SITE(31593))))); });
(void)f3132(0.3, c2_28203, N8_28194, i0_28193, dx_28196, x02_28195, SP_28197, Y_28198, m3_28206, K2_28190);
(void)({ const Value t50103 = ({ const Value t50098[] = {({ const Value t50099 = K2_28190; ({ const Value t50100[] = {z_28192, ({ const Value t50101 = L5_28205; ({ const Value t50102[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t50101, NM(193), SITE(31594), t50102, uint32_t(1)); }); })}; invoke(t50099, NM(372), SITE(31595), t50100, uint32_t(2)); }); }), Value(0.95)}; call(css12_28204, undefined, t50098, uint32_t(2)); }); set(c2_28203, NM(289), t50103, SITE(31596)); t50103; });
(void)({ const double t50104 = (1.8 * m3_28206); set(c2_28203, NM(290), Value(t50104), SITE(31597)); t50104; });
(void)({ const Value t50105 = c2_28203; invoke(t50105, NM(291), SITE(31598), nullptr, uint32_t(0)); });
(void)f3132(1.25, c2_28203, N8_28194, i0_28193, dx_28196, x02_28195, SP_28197, Y_28198, m3_28206, K2_28190);
(void)({ const Value t50109 = ({ const Value t50106[] = {({ const Value t50107 = K2_28190; ({ const Value t50108[] = {get(K2_28190, NM(49), SITE(31599)), get(L5_28205, NM(579), SITE(31600)), Value(0.3)}; invoke(t50107, NM(556), SITE(31601), t50108, uint32_t(3)); }); }), Value(0.7)}; call(css12_28204, undefined, t50106, uint32_t(2)); }); set(c2_28203, NM(289), t50109, SITE(31602)); t50109; });
(void)({ const double t50110 = 0.8; set(c2_28203, NM(290), Value(t50110), SITE(31603)); t50110; });
(void)({ const Value t50111 = c2_28203; invoke(t50111, NM(291), SITE(31604), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3128(const Call& c) { (void)c;  return Value(f3128(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// at19 105111
Value f3211(Value X_28965, Value z_28966, Value PX_28958, Value PY_28959, Value H7_28962) { 
return listed({({ const Value t51851[] = {X_28965, z_28966}; call(PX_28958, undefined, t51851, uint32_t(2)); }), ({ const Value t51852[] = {H7_28962, z_28966}; call(PY_28959, undefined, t51852, uint32_t(2)); })});
}
// downs 115174
Value f3386(Box* S44_30532) { 
return ({ const Value t55586 = get(S44_30532->v, NM(171), SITE(34645)); ({ const Value t55587[] = {Value(function(w3387, "", 3, {Value(reinterpret_cast<uint64_t>(S44_30532), 0)}, 2)), Value(0.0)}; invoke(t55586, NM(132), SITE(34646), t55587, uint32_t(2)); }); });
}
// r4 116814
Value f3423(double n3_30878, Value Q6_30866, double z_30867, Box* i_30873) { Globals& G = *now_; 
return ({ const Value t56004[] = {get(Q6_30866, NM(492), SITE(34948)), Value((7140.0 + n3_30878)), Value(double(i32(z_30867) | i32(0.0))), i_30873->v}; call(G.hash_268, undefined, t56004, uint32_t(4)); });
}
// function 117117
Value w3453(const Call& c) { (void)c;     Value v_31129 = c[0]; 
return Value(((num(v_31129) * 0.5) + 127.0));
}
// function 117143
Value w3454(const Call& c) { (void)c;     Value v_31138 = c[0]; 
return Value((num(v_31138) * 0.35));
}
// F6 117667
Value f3527(double z_31484, Value q2_31485, double u_31486, Value mixc18_31464, Value fog_31476, Value L5_31462) { 
return ({ const Value t57583[] = {f3526(q2_31485, mixc18_31464, L5_31462), fog_31476, Value(u_31486)}; call(mixc18_31464, undefined, t57583, uint32_t(3)); });
}
// gateFace 119550
Value f3674(Value B14_32608, double w_32609, double h4_32610, Value inner_32611) { Globals& G = *now_; 
Value face7_32612 = ({ const Value t60010 = (truthy(inner_32611) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t60011[] = {Value(function(w3675, "", 1, {}, 2))}; invoke(t60010, NM(16), SITE(37379), t60011, uint32_t(1)); }); }); double x_32613 = ((-w_32609) / 2.0);
for (Walk t60012(listed({Value(0.0), Value(1.0)})); t60012.next();) { Value e_32615 = t60012.now();
{
double y_32616 = ((num(e_32615) * h4_32610) / 2.0);
(void)({ const Value t60013 = B14_32608; ({ const Value t60014[] = {Value(x_32613), Value(y_32616), Value(w_32609), Value((h4_32610 / 2.0)), face7_32612, Value(0.0)}; invoke(t60013, NM(476), SITE(37380), t60014, uint32_t(6)); }); });
for (Walk t60015(listed({Value(0.9), Value(1.5), Value(2.1)})); t60015.next();) { Value r4_32617 = t60015.now();
(void)({ const Value t60016 = B14_32608; ({ const Value t60017[] = {Value(x_32613), (truthy(e_32615) ? add(add(Value(y_32616), r4_32617), Value(0.2)) : Value((((y_32616 + (h4_32610 / 2.0)) - num(r4_32617)) - 0.4))), Value(w_32609), Value(0.14), ({ const Value t60018 = face7_32612; ({ const Value t60019[] = {Value(function(w3676, "", 1, {}, 2))}; invoke(t60018, NM(16), SITE(37381), t60019, uint32_t(1)); }); }), Value(0.0)}; invoke(t60016, NM(476), SITE(37382), t60017, uint32_t(6)); }); });
}
{ double u_32619 = 1.0;
for (; (u_32619 < 6.0); (u_32619 = (u_32619 + 1.0))) {
(void)({ const Value t60021 = B14_32608; ({ const Value t60022[] = {Value(((x_32613 + ((w_32609 * u_32619) / 6.0)) - 0.03)), Value(y_32616), Value(0.06), Value((h4_32610 / 2.0)), ({ const Value t60023 = face7_32612; ({ const Value t60024[] = {Value(function(w3677, "", 1, {}, 2))}; invoke(t60023, NM(16), SITE(37383), t60024, uint32_t(1)); }); }), Value(0.0)}; invoke(t60021, NM(476), SITE(37384), t60022, uint32_t(6)); }); });
} }
(void)({ const Value t60025[] = {B14_32608, Value(x_32613), Value((truthy(e_32615) ? (y_32616 + 0.3) : ((y_32616 + (h4_32610 / 2.0)) - 0.75))), Value(w_32609), Value(0.45)}; call(G.hazard_3767, undefined, t60025, uint32_t(5)); });
(void)({ const Value t60026 = B14_32608; ({ const Value t60027[] = {Value(x_32613), Value((truthy(e_32615) ? y_32616 : ((y_32616 + (h4_32610 / 2.0)) - 0.16))), Value(w_32609), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t60026, NM(476), SITE(37385), t60027, uint32_t(6)); }); });
}
}
return undefined;
}
// function 122654
Value w3789(const Call& c) { (void)c;   const double a2_33497 = num(c.fn->held_()[0]);  Value __33503 = c[0]; Value e_33504 = c[1]; 
return add(Value(a2_33497), e_33504);
}
// oldshop_ 123228
Value f3847(Value K2_33916, Value P15_33917, Value a2_33918, Value w_33919, Value s2_33920, Value X_33921) { Globals& G = *now_; 
const Value t62876 = K2_33916; needObject(t62876); Value L5_33922 = get(t62876, NM(207), SITE(39028)); Value f3_33923 = ({ const Value t62877[] = {K2_33916}; call(G.near6_3171, undefined, t62877, uint32_t(1)); }); bool two11_33925 = less(f3848(1.0, s2_33920), Value(0.75), 0); double y_33926 = (two11_33925 ? 5.6 : 3.1); Value wood5_33927 = ({ const Value t62878[] = {({ Value t62879 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t62879, double(i32((num(f3848(2.0, s2_33920)) * 3.0)) | i32(0.0))); })}; call(f3_33923, undefined, t62878, uint32_t(1)); }); Value tile2_33928 = ({ const Value t62880[] = {({ Value t62881 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t62881, double(i32((num(f3848(3.0, s2_33920)) * 3.0)) | i32(0.0))); })}; call(f3_33923, undefined, t62880, uint32_t(1)); });
(void)({ const Value t62882 = P15_33917; ({ const Value t62883[] = {add(a2_33918, Value(0.2)), Value(0.0), Value((num(w_33919) - 0.4)), Value(y_33926), ({ const Value t62884[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_33923, undefined, t62884, uint32_t(1)); })}; invoke(t62882, NM(476), SITE(39029), t62883, uint32_t(5)); }); });
(void)({ const Value t62885 = P15_33917; ({ const Value t62886[] = {add(a2_33918, Value(0.2)), Value(0.0), Value((num(w_33919) - 0.4)), Value(0.5), wood5_33927}; invoke(t62885, NM(476), SITE(39030), t62886, uint32_t(5)); }); });
(void)({ Value t62887 = add(a2_33918, Value(0.3)); double t62888 = (num(w_33919) - 0.6); f3817(K2_33916, P15_33917, t62887, t62888, 2.9, s2_33920, X_33921, made(SHAPE(229), {Value((num(f3848(4.0, s2_33920)) * 0.8))})); });
if (two11_33925) {
{
(void)({ const Value t62889 = P15_33917; ({ const Value t62890[] = {listed({listed({Value((num(a2_33918) - 0.2)), Value(2.95)}), listed({add(a2_33918, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_33918, w_33919)) - 0.3)), Value(3.6)}), listed({add(add(a2_33918, w_33919), Value(0.2)), Value(2.95)})}), tile2_33928}; invoke(t62889, NM(562), SITE(39031), t62890, uint32_t(2)); }); });
(void)({ const Value t62891 = P15_33917; ({ const Value t62892[] = {add(a2_33918, Value(0.8)), Value(4.0), Value((num(w_33919) - 1.6)), Value(1.2), ({ const Value t62893 = K2_33916; ({ const Value t62894[] = {({ const Value t62895 = K2_33916; ({ const Value t62896[] = {({ const Value t62897 = L5_33922; ({ const Value t62898[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t62897, NM(193), SITE(39032), t62898, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t62899[] = {K2_33916, f3848(5.0, s2_33920), Value(0.3)}; call(G.windows2_3905, undefined, t62899, uint32_t(3)); }))))}; invoke(t62895, NM(556), SITE(39033), t62896, uint32_t(3)); }); })}; invoke(t62893, NM(555), SITE(39034), t62894, uint32_t(1)); }); })}; invoke(t62891, NM(476), SITE(39035), t62892, uint32_t(5)); }); });
(void)({ const Value t62900 = P15_33917; ({ const Value t62901[] = {({ Arr* t62902 = array(1); spread(t62902, ({ const Value t62903 = global(NM(122), SITE(39036)); ({ const Value t62904[] = {made(SHAPE(6), {Value(Jmax(4.0, double(i32((num(w_33919) * 1.6)) | i32(0.0))))}), Value(function(w3849, "", 3, {a2_33918, w_33919}, 2))}; invoke(t62903, NM(123), SITE(39037), t62904, uint32_t(2)); }); })); Value{t62902}; }), wood5_33927, Value(1.0)}; invoke(t62900, NM(210), SITE(39038), t62901, uint32_t(3)); }); });
}
}
(void)({ const Value t62905[] = {K2_33916, P15_33917, add(a2_33918, Value((num(w_33919) / 2.0))), Value((num(w_33919) - 0.4)), Value(y_33926), Value((two11_33925 ? 2.0 : 1.9)), tile2_33928, made(SHAPE(621), {(less(f3848(6.0, s2_33920), Value(0.4), 0) ? TX(607) : TX(603)), Value(0.7), Value(0.5)})}; call(G.roof4_3913, undefined, t62905, uint32_t(8)); });
return undefined;
}
Value w3847(const Call& c) { (void)c;  return Value(f3847(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 124372
Value w3950(const Call& c) { (void)c;     Value __34630 = c[0]; Value e_34631 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_34631) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_34631) * 3.0))), Value(9.5)})});
}
// function 127199
Value w4017(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35256 = c.fn->held_()[0]; const Value b_35257 = c.fn->held_()[1]; const Value n3_35258 = c.fn->held_()[2]; const Value yy_35255 = c.fn->held_()[3];  Value __35260 = c[0]; Value e_35261 = c[1]; 
return listed({({ const Value t66574[] = {a2_35256, b_35257, Value((num(e_35261) / (num(n3_35258) - 1.0)))}; call(G.mix3_265, undefined, t66574, uint32_t(3)); }), yy_35255});
}
// h4 129261
Value f4064(double e_35639, Value sd_35596, double k_35610) { Globals& G = *now_; 
return ({ const Value t67057[] = {sd_35596, Value((763.0 + e_35639)), Value(k_35610)}; call(G.hash_268, undefined, t67057, uint32_t(3)); });
}
// function 129813
Value w4152(const Call& c) { (void)c;   const Value l_36112 = c.fn->held_()[0]; Box* I2_36150 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_36174 = c[0]; Value i_36175 = c[1]; 
double v_36176 = 1.0;
for (Walk t68041(listed({element(l_36112, double(i32(num(add(i_36175, Value(1.0)))) & i32(3.0))), element(l_36112, double(i32(num(add(i_36175, Value(3.0)))) & i32(3.0)))})); t68041.next();) { Value g_36177 = t68041.now();
if (({ bool t68044 = ({ Value t68042 = get(get(g_36177, NM(1195), SITE(41881)), NM(116), SITE(41882)); equal(t68042, I2_36150->v); }); !(t68044 == ({ Value t68043 = get(get(e_36174, NM(1195), SITE(41883)), NM(116), SITE(41884)); equal(t68043, I2_36150->v); })); })) {
(void)(v_36176 = ({ double t68046 = v_36176; Jmin(t68046, num(f4122(e_36174, g_36177, (std::fabs(({ Value t68045 = get(g_36177, NM(103), SITE(41885)); (num(t68045) - num(get(e_36174, NM(103), SITE(41886)))); })) > 0.01)))); }));
}
}
return Value((({ Value t68047 = get(get(e_36174, NM(1195), SITE(41887)), NM(116), SITE(41888)); equal(t68047, I2_36150->v); }) ? (0.5 - (0.5 * v_36176)) : (0.5 + (0.5 * v_36176))));
}
// N36 129905
Value f4191(double k_36306, double x_36307, Value sd_36268) { Globals& G = *now_; 
return ({ const Value t68293[] = {sd_36268, Value(k_36306), Value(x_36307)}; call(G.noise_269, undefined, t68293, uint32_t(3)); });
}
// r4 130294
Value f4251(Value e_36887, Value sd_36866, Box* i_36874, Box* j_36870, Value side8_36873) { Globals& G = *now_; 
return ({ const Value t69171[] = {sd_36866, add(Value(1770.0), e_36887), ({ double t69172 = (num(i_36874->v) * 64.0); add(Value(t69172), j_36870->v); }), side8_36873}; call(G.hash_268, undefined, t69171, uint32_t(4)); });
}
// function 130303
Value w4257(const Call& c) { (void)c;   const Value sd_36866 = c.fn->held_()[0]; Box* i_36874 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36870 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36873 = c.fn->held_()[3];  Value e_36893 = c[0]; 
return f4251(add(Value(20.0), e_36893), sd_36866, i_36874, j_36870, side8_36873);
}
// quad2 130535
Value f4304(Value a2_37204, Value b_37205, Value c2_37206, Value d_37207, Value col_37208, Value wa_37209, Value wb_37210, Value wc2_37211, Value wd_37212, Value c22_37213, Value side8_37201, Value L5_37176) { 
return (less(side8_37201, Value(0.0), 0) ? ({ const Value t69783 = L5_37176; ({ const Value t69784[] = {a2_37204, b_37205, c2_37206, d_37207, col_37208, Value(0.0), wa_37209, wb_37210, wc2_37211, wd_37212, c22_37213}; invoke(t69783, NM(1749), SITE(43144), t69784, uint32_t(11)); }); }) : ({ const Value t69785 = L5_37176; ({ const Value t69786[] = {b_37205, a2_37204, d_37207, c2_37206, ({ const Value t69787 = c22_37213; truthy(t69787) ? t69787 : col_37208; }), Value(0.0), wb_37210, wa_37209, wd_37212, wc2_37211, (truthy(c22_37213) ? col_37208 : ({ 0.0; undefined; }))}; invoke(t69785, NM(1749), SITE(43145), t69786, uint32_t(11)); }); }));
}
// bar4 131027
Value f4332(double x_37473, double y_37474, double w_37475, double h4_37476, double d_37477, Value c3_37478, Value e_37462, Value a2_37448, Value dock_37445, Value L5_37443) { 
return f4330(listed({listed({Value(x_37473), Value(y_37474)}), listed({Value((x_37473 + w_37475)), Value(y_37474)}), listed({Value((x_37473 + w_37475)), Value((y_37474 + h4_37476))}), listed({Value(x_37473), Value((y_37474 + h4_37476))})}), d_37477, c3_37478, e_37462, a2_37448, dock_37445, L5_37443);
}
// arch2 131861
Value f4366(Value q2_37737, double n3_37738) { if (missing(n3_37738)) n3_37738 = 24.0; 
double a2_37739 = ((-num(get(q2_37737, NM(1784), SITE(43559)))) - 1.0); Value b_37740 = add(get(q2_37737, NM(1785), SITE(43560)), Value(1.0)); double m3_37741 = (num(add(Value(a2_37739), b_37740)) / 2.0); double r4_37742 = ((num(b_37740) - a2_37739) / 2.0); Value l_37743 = listed({listed({Value(a2_37739), Value(0.0)})});
{ double i_37744 = 0.0;
for (; (i_37744 <= n3_37738); (i_37744 = (i_37744 + 1.0))) {
{
double u_37745 = (-std::cos(((M_PI * i_37744) / n3_37738)));
(void)({ const Value t70510 = l_37743; ({ const Value t70511[] = {listed({Value((m3_37741 + (r4_37742 * u_37745))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_37745 * u_37745)))), 0.92))))})}; invoke(t70510, NM(2), SITE(43561), t70511, uint32_t(1)); }); });
}
} }
(void)({ const Value t70512 = l_37743; ({ const Value t70513[] = {listed({b_37740, Value(0.0)})}; invoke(t70512, NM(2), SITE(43562), t70513, uint32_t(1)); }); });
return l_37743;
}
// function 132133
Value w4405(const Call& c) { (void)c;     Value u_38069 = c[0]; 
return Value((1.0 - num(u_38069)));
}
// mid6 132232
double f4414(Value p_38168) { 
return (num(({ double t71329 = (-num(get(p_38168, NM(1784), SITE(43944)))); add(Value(t71329), get(p_38168, NM(1785), SITE(43945))); })) / 2.0);
}
// P15 132388
Value f4433(double u_38331, double v_38332, double x02_38326, double d_38284, double y12_38328, Box* frame5_38262) { 
return listed({Value((x02_38326 - ((d_38284 * u_38331) * 0.52))), Value((((y12_38328 - 0.02) - (v_38332 * 0.32)) + (0.05 * std::sin(num(add(Value((u_38331 * 5.0)), frame5_38262->v))))))});
}
// each4 134562
Value f4449(double d_38474, double e_38475, Value fn_38476, Value a2_38457, Value b_38458) { 
{ Box* i_38477 = box(Value((std::floor((num(a2_38457) / d_38474)) - 1.0)));
for (bool t71761 = false;; t71761 = true) { if (t71761) { i_38477 = box(i_38477->v); (i_38477->v = Value((num(i_38477->v) + 1.0)));
 } if (!less(Value((num(i_38477->v) * d_38474)), b_38458, 0)) break;
(void)({ const Value t71762[] = {i_38477->v, Value((num(i_38477->v) * d_38474)), Value(function(w4450, "", 0, {Value(reinterpret_cast<uint64_t>(i_38477), 0), Value(e_38475)}, 2))}; call(fn_38476, undefined, t71762, uint32_t(3)); });
} }
return undefined;
}
// function 134646
Value w4470(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38461 = c.fn->held_()[0]; const Value out10_38460 = c.fn->held_()[1];  Value i_38588 = c[0]; Value X_38589 = c[1]; Value h4_38590 = c[2]; 
if (less(({ const Value t71899[] = {Value(0.0)}; call(h4_38590, undefined, t71899, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_38591 = (less(({ const Value t71903[] = {Value(1.0)}; call(h4_38590, undefined, t71903, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t71901 = add(L5_38461, Value(0.9)); add(t71901, Value((1.2 * num(({ const Value t71900[] = {Value(2.0)}; call(h4_38590, undefined, t71900, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t71902[] = {Value(2.0)}; call(h4_38590, undefined, t71902, uint32_t(1)); })))))); double r4_38592 = (0.3 + (0.3 * num(({ const Value t71904[] = {Value(3.0)}; call(h4_38590, undefined, t71904, uint32_t(1)); })))); Value x_38593 = add(X_38589, Value((9.0 * num(({ const Value t71905[] = {Value(4.0)}; call(h4_38590, undefined, t71905, uint32_t(1)); }))))); bool brick2_38594 = less(({ const Value t71906[] = {Value(5.0)}; call(h4_38590, undefined, t71906, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t71907 = listed({listed({x_38593, Value((num(o_38591) - r4_38592))}), listed({add(x_38593, Value((1.5 * r4_38592))), Value((num(o_38591) - (r4_38592 * 0.7)))}), listed({add(x_38593, Value((1.6 * r4_38592))), add(o_38591, Value(r4_38592))}), listed({Value((num(x_38593) - (0.2 * r4_38592))), add(o_38591, Value((r4_38592 * 0.8)))})}); f4459(t71907, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_38460); });
{ double k_38595 = 0.0;
for (; (k_38595 < 4.0); (k_38595 = (k_38595 + 1.0))) {
{
Value u_38596 = ({ Value t71909 = add(x_38593, Value(0.12)); add(t71909, Value(((double(i32(k_38595) & i32(1.0)) * r4_38592) * 0.72))); }); double g_38597 = ({ double t71910 = (num(o_38591) - (r4_38592 * 0.55)); (t71910 + ((double(i32(k_38595) >> (u32(1.0) & 31)) * r4_38592) * 0.68)); });
(void)({ Value t71913 = listed({listed({u_38596, Value(g_38597)}), listed({add(u_38596, Value((r4_38592 * 0.6))), Value((g_38597 + 0.03))}), listed({add(u_38596, Value((r4_38592 * 0.6))), Value((g_38597 + (r4_38592 * 0.5)))}), listed({u_38596, Value((g_38597 + (r4_38592 * 0.52)))})}); f4459(t71913, ({ const Value t71911[] = {(brick2_38594 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t71912[] = {Value(6.0), Value(k_38595)}; call(h4_38590, undefined, t71912, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim10_4378, undefined, t71911, uint32_t(2)); }), 4.0, undefined, out10_38460); });
}
} }
}
}
return undefined;
}
// function 134715
Value w4481(const Call& c) { (void)c;   const Value L5_38461 = c.fn->held_()[0]; const Value R6_38462 = c.fn->held_()[1]; const Value out10_38460 = c.fn->held_()[2];  Value i_38663 = c[0]; Value X_38664 = c[1]; Value h4_38665 = c[2]; 
(void)f4451(X_38664, 0.74, 0.035, out10_38460, L5_38461, R6_38462);
for (Walk t71956(({ const Value t71959 = listed({listed({L5_38461, Value((-1.85))}), listed({Value((-1.85)), R6_38462})}); invoke(t71959, NM(71), SITE(44171), nullptr, uint32_t(0)); })); t71956.next();) { const Value t71957 = listOf(t71956.now()); Value j_38666 = element(t71957, 0.0); const Value t71958 = listOf(element(t71957, 1.0)); Value o0_38667 = element(t71958, 0.0); Value o1_38668 = element(t71958, 1.0);
{
double v_38669 = (0.965 + (0.07 * num(({ const Value t71960[] = {j_38666}; call(h4_38665, undefined, t71960, uint32_t(1)); }))));
(void)({ const Value t71961 = out10_38460; ({ const Value t71962[] = {made(SHAPE(683), {listed({listed({X_38664, o0_38667}), listed({add(X_38664, Value(8.0)), o0_38667}), listed({add(X_38664, Value(8.0)), o1_38668}), listed({X_38664, o1_38668})}), listed({Value(v_38669), Value(v_38669), Value(v_38669)})})}; invoke(t71961, NM(2), SITE(44172), t71962, uint32_t(1)); }); });
if (less(({ const Value t71963[] = {j_38666, Value(1.0)}; call(h4_38665, undefined, t71963, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t71968 = add(X_38664, Value((6.0 * num(({ const Value t71964[] = {j_38666, Value(2.0)}; call(h4_38665, undefined, t71964, uint32_t(2)); }))))); Value t71969 = add(o0_38667, Value((3.6 * num(({ const Value t71965[] = {j_38666, Value(3.0)}; call(h4_38665, undefined, t71965, uint32_t(2)); }))))); double t71970 = (0.5 + (1.4 * num(({ const Value t71966[] = {j_38666, Value(4.0)}; call(h4_38665, undefined, t71966, uint32_t(2)); })))); double t71971 = (0.3 + (0.8 * num(({ const Value t71967[] = {j_38666, Value(5.0)}; call(h4_38665, undefined, t71967, uint32_t(2)); })))); f4448(t71968, t71969, t71970, t71971, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_38460); });
}
}
}
return undefined;
}
// way4 134936
Value f4512(double i_38854, double k_38855, Value X_38845) { 
Value a2_38856 = element(X_38845, i_38854); Value b_38857 = element(X_38845, k_38855);
if ((!truthy(a2_38856) || !truthy(b_38857))) {
return null;
}
double x_38858 = ({ Value t72265 = element(b_38857, 0.0); (num(t72265) - num(element(a2_38856, 0.0))); }); double z_38859 = ({ Value t72266 = element(b_38857, 2.0); (num(t72266) - num(element(a2_38856, 2.0))); }); double d_38860 = ({ const double t72267 = Jhypot(x_38858, z_38859); truthy(t72267) ? t72267 : 1.0; });
return listed({Value(((-z_38859) / d_38860)), Value((x_38858 / d_38860))});
}
// function 135089
Value w4526(const Call& c) { Globals& G = *now_; (void)c;   const double cap5_38971 = num(c.fn->held_()[0]); const Value wide4_38959 = c.fn->held_()[1]; const Value sd_38947 = c.fn->held_()[2]; const Value X_38957 = c.fn->held_()[3]; const Value e_38960 = c.fn->held_()[4]; const double n3_38961 = num(c.fn->held_()[5]); const Value sc_38940 = c.fn->held_()[6]; const Value at19_38945 = c.fn->held_()[7]; const Value p_38956 = c.fn->held_()[8]; const Value side8_38952 = c.fn->held_()[9]; const Value H7_38969 = c.fn->held_()[10]; const double k_38970 = num(c.fn->held_()[11]); const double up6_38972 = num(c.fn->held_()[12]); const double away3_38967 = num(c.fn->held_()[13]); const double lit8_38974 = num(c.fn->held_()[14]); const Value more8_38975 = c.fn->held_()[15];  const Value t72398 = listOf(c[0]); Value h4_38976 = element(t72398, 0.0); Value out10_38977 = element(t72398, 1.0); Value light5_38978 = element(t72398, 2.0); Value col_38979 = element(t72398, 3.0); Value air_38980 = element(t72398, 4.0); Value j_38981 = c[1]; 
double v_38982 = ({ double t72401 = (num(h4_38976) - (less(j_38981, Value(2.0), 0) ? cap5_38971 : 0.0)); (t72401 + (truthy(j_38981) ? ({ double t72400 = (num(wide4_38959) * 17.0); (t72400 * num(({ const Value t72399[] = {sd_38947, add(Value(2020.0), j_38981), Value((num(X_38957) / 140.0))}; call(G.noise_269, undefined, t72399, uint32_t(3)); }))); }) : 0.0)); }); double o_38983 = ({ double t72406 = ({ double t72403 = (num(e_38960) - (num(out10_38977) * (0.7 + (0.6 * n3_38961)))); (t72403 - ((190.0 * n3_38961) * num(({ const Value t72402[] = {Value(0.35), Value(1.1), Value(Jmin(1.0, (num(j_38981) / 7.0)))}; call(G.mix3_265, undefined, t72402, uint32_t(3)); })))); }); (t72406 - ((less(j_38981, Value(1.0), 1) && less(j_38981, Value(9.0), 0)) ? ({ double t72405 = (num(wide4_38959) * 24.0); (t72405 * num(({ const Value t72404[] = {sd_38947, add(Value(2010.0), j_38981), Value((num(X_38957) / 210.0))}; call(G.noise_269, undefined, t72404, uint32_t(3)); }))); }) : 0.0)); }); Value c2_38984 = ({ const Value t72407 = sc_38940; ({ const Value t72408[] = {col_38979, Value((truthy(double(i32(num(j_38981)) & i32(1.0))) ? 0.8 : 0.2))}; invoke(t72407, NM(584), SITE(44374), t72408, uint32_t(2)); }); }); double tone3_38985 = (1.0 + (0.16 * num(({ const Value t72409[] = {sd_38947, add(Value(2040.0), j_38981), Value((num(X_38957) / 330.0))}; call(G.noise_269, undefined, t72409, uint32_t(3)); }))));
Value g_38986 = ({ const Value t72410[] = {p_38956, Value((num(side8_38952) * o_38983)), Value((num(add(H7_38969, Value((((v_38982 - G.EYE4_4425) * k_38970) * up6_38972)))) - ((1.0 - up6_38972) * 420.0)))}; call(at19_38945, undefined, t72410, uint32_t(3)); });
return made(SHAPE(691), {((away3_38967 > 1.0) ? listed({({ Value t72411 = element(g_38986, 0.0); add(t72411, Value(((num(get(p_38956, NM(186), SITE(44375))) * num(side8_38952)) * away3_38967))); }), element(g_38986, 1.0), ({ Value t72412 = element(g_38986, 2.0); add(t72412, Value(((num(get(p_38956, NM(126), SITE(44376))) * num(side8_38952)) * away3_38967))); })}) : g_38986), ({ const Value t72413 = c2_38984; ({ const Value t72414[] = {Value(function(w4527, "", 2, {Value(lit8_38974), light5_38978, Value(tone3_38985), air_38980, more8_38975}, 2))}; invoke(t72413, NM(16), SITE(44377), t72414, uint32_t(1)); }); }), listed({({ const Value t72415[] = {X_38957}; call(G.toFro2_4430, undefined, t72415, uint32_t(1)); }), Value((v_38982 * 0.9))})});
}
// dot4 135172
Value f4538(Value y2_39111, double h4_39112, Value L5_39080, double o_39083, Value w_39089, Value face7_39091, Value at19_39082, Value f3_39092, Value p_39081) { 
return ({ const Value t72537 = L5_39080; ({ const Value t72538[] = {({ double t72539 = (o_39083 - (num(w_39089) * 0.24)); f4536(t72539, Value((num(y2_39111) - h4_39112)), at19_39082, f3_39092, p_39081); }), ({ double t72540 = (o_39083 + (num(w_39089) * 0.24)); f4536(t72540, Value((num(y2_39111) - h4_39112)), at19_39082, f3_39092, p_39081); }), ({ double t72541 = (o_39083 + (num(w_39089) * 0.24)); f4536(t72541, add(y2_39111, Value(h4_39112)), at19_39082, f3_39092, p_39081); }), ({ double t72542 = (o_39083 - (num(w_39089) * 0.24)); f4536(t72542, add(y2_39111, Value(h4_39112)), at19_39082, f3_39092, p_39081); }), face7_39091, Value(3.0)}; invoke(t72537, NM(1749), SITE(44461), t72538, uint32_t(6)); }); });
}
// function 137137
Value w4571(const Call& c) { (void)c;   const Value r4_39466 = c.fn->held_()[0];  const Value t73413 = listOf(c[0]); Value x_39474 = element(t73413, 0.0); Value y_39475 = element(t73413, 1.0); 
return Value((((less(x_39474, get(r4_39466, NM(321), SITE(45078)), 1) && less(x_39474, get(r4_39466, NM(322), SITE(45079)), 0)) && less(y_39475, Value((num(get(r4_39466, NM(368), SITE(45080))) - 0.1)), 1)) && less(y_39475, get(r4_39466, NM(369), SITE(45081)), 0)));
}
// go4 137493
Value f4599(Value s2_39606) { 
if (truthy(get(s2_39606, NM(1877), SITE(45523)))) {
return get(s2_39606, NM(1877), SITE(45524));
}
Value u_39607 = get(s2_39606, NM(176), SITE(45525)); Value d_39608 = (truthy(u_39607) ? (equal(get(u_39607, NM(1869), SITE(45527)), TX(2612)) ? f4599(u_39607) : get(u_39607, NM(129), SITE(45526))) : Value(0.0));
(void)({ const Value t73740 = ({ const Value t73739 = d_39608; truthy(t73739) ? t73739 : Value(1e-9); }); set(s2_39606, NM(1877), t73740, SITE(45528)); t73740; });
(void)({ const Value t73741 = s2_39606; const Value t73743 = get(t73741, NM(129), SITE(45529)); const Value t73744 = add(t73743, d_39608); set(t73741, NM(129), t73744, SITE(45530)); t73744; });
return get(s2_39606, NM(1877), SITE(45531));
}
// function 137715
Value w4643(const Call& c) { (void)c;     Value v_39813 = c[0]; 
return Value((Jround((num(v_39813) * 20.0)) / 20.0));
}
// function 137951
Value w4700(const Call& c) { (void)c;     Value q2_40085 = c[0]; 
return Value(!truthy(get(q2_40085, NM(1328), SITE(46122))));
}
// crew 138689
Value f4781(Value c2_40624, double m3_40625, Value H7_40626, Value tone3_40627) { Globals& G = *now_; if (missing(tone3_40627)) tone3_40627 = Value(function(w4782, "tone3", 1, {}, 2)); 
Value P15_40629 = get(H7_40626, NM(876), SITE(46798));
if (!truthy(P15_40629)) {
return undefined;
}
double w_40630 = (1.5 / m3_40625); double st6_40631 = (truthy(get(H7_40626, NM(496), SITE(46800))) ? std::sin(num(get(H7_40626, NM(496), SITE(46799)))) : 0.0); double up6_40632 = (0.02 * std::fabs(st6_40631));
(void)({ const Value t75258 = c2_40624; invoke(t75258, NM(35), SITE(46801), nullptr, uint32_t(0)); });
(void)({ const Value t75259 = c2_40624; ({ const Value t75260[] = {Value(m3_40625), Value((-m3_40625))}; invoke(t75259, NM(188), SITE(46802), t75260, uint32_t(2)); }); });
(void)({ const Value t75262 = ({ const Value t75261 = TX(225); set(c2_40624, NM(303), t75261, SITE(46803)); t75261; }); set(c2_40624, NM(325), t75262, SITE(46804)); t75262; });

for (Walk t75263(listed({Value((-1.0)), Value(1.0)})); t75263.next();) { Value s2_40642 = t75263.now();
{
double l_40643 = (Jmax(0.0, (num(s2_40642) * st6_40631)) * 0.1);
(void)({ Value t75265 = listed({listed({Value((num(s2_40642) * 0.085)), Value((0.9 + up6_40632))}), listed({Value((num(s2_40642) * 0.11)), Value((0.48 + l_40643))}), listed({Value((num(s2_40642) * 0.125)), Value((0.07 + l_40643))})}); f4783(t75265, 0.135, ({ const Value t75264[] = {G.LEGS7_4554}; call(tone3_40627, undefined, t75264, uint32_t(1)); }), tone3_40627, w_40630, c2_40624); });
(void)({ Value t75267 = listed({listed({Value((num(s2_40642) * 0.125)), Value((0.045 + l_40643))}), listed({Value((num(s2_40642) * 0.16)), Value((0.035 + l_40643))})}); f4783(t75267, 0.085, ({ const Value t75266[] = {TX(2641)}; call(tone3_40627, undefined, t75266, uint32_t(1)); }), tone3_40627, w_40630, c2_40624); });
}
}
double y_40634 = (1.42 + up6_40632);
(void)({ const Value t75268 = c2_40624; invoke(t75268, NM(119), SITE(46805), nullptr, uint32_t(0)); });
(void)({ const Value t75269 = c2_40624; ({ const Value t75270[] = {Value((-0.21)), Value(y_40634)}; invoke(t75269, NM(326), SITE(46806), t75270, uint32_t(2)); }); });
(void)({ const Value t75271 = c2_40624; ({ const Value t75272[] = {Value(0.0), Value((y_40634 + 0.07)), Value(0.21), Value(y_40634)}; invoke(t75271, NM(327), SITE(46807), t75272, uint32_t(4)); }); });
(void)({ const Value t75273 = c2_40624; ({ const Value t75274[] = {Value(0.165), Value((0.88 + up6_40632))}; invoke(t75273, NM(276), SITE(46808), t75274, uint32_t(2)); }); });
(void)({ const Value t75275 = c2_40624; ({ const Value t75276[] = {Value((-0.165)), Value((0.88 + up6_40632))}; invoke(t75275, NM(276), SITE(46809), t75276, uint32_t(2)); }); });
(void)({ const Value t75277 = c2_40624; invoke(t75277, NM(277), SITE(46810), nullptr, uint32_t(0)); });
(void)({ const Value t75279 = ({ const Value t75278[] = {G.SHIRT2_4552}; call(tone3_40627, undefined, t75278, uint32_t(1)); }); set(c2_40624, NM(27), t75279, SITE(46811)); t75279; });
(void)({ const Value t75281 = ({ const Value t75280[] = {G.DARK10_4556}; call(tone3_40627, undefined, t75280, uint32_t(1)); }); set(c2_40624, NM(289), t75281, SITE(46812)); t75281; });
(void)({ const double t75282 = w_40630; set(c2_40624, NM(290), Value(t75282), SITE(46813)); t75282; });
(void)({ const Value t75283 = c2_40624; invoke(t75283, NM(291), SITE(46814), nullptr, uint32_t(0)); });
(void)({ const Value t75284 = c2_40624; invoke(t75284, NM(204), SITE(46815), nullptr, uint32_t(0)); });
(void)({ const Value t75286 = ({ const Value t75285[] = {G.BAND2_4553}; call(tone3_40627, undefined, t75285, uint32_t(1)); }); set(c2_40624, NM(27), t75286, SITE(46816)); t75286; });
(void)({ const Value t75287 = c2_40624; ({ const Value t75288[] = {Value((-0.172)), Value((1.02 + up6_40632)), Value(0.344), Value(0.05)}; invoke(t75287, NM(46), SITE(46817), t75288, uint32_t(4)); }); });
for (Walk t75289(listed({Value((-1.0)), Value(1.0)})); t75289.next();) { Value s2_40644 = t75289.now();
(void)({ const Value t75290 = c2_40624; ({ const Value t75291[] = {Value(((num(s2_40644) * 0.115) - 0.022)), Value((1.07 + up6_40632)), Value(0.044), Value(0.36)}; invoke(t75290, NM(46), SITE(46818), t75291, uint32_t(4)); }); });
}
(void)({ const Value t75293 = ({ const Value t75292[] = {G.SKIN8_4555}; call(tone3_40627, undefined, t75292, uint32_t(1)); }); set(c2_40624, NM(27), t75293, SITE(46819)); t75293; });
(void)({ const Value t75294 = c2_40624; ({ const Value t75295[] = {Value((-0.045)), Value(y_40634), Value(0.09), Value(0.12)}; invoke(t75294, NM(46), SITE(46820), t75295, uint32_t(4)); }); });
(void)({ const Value t75296 = c2_40624; invoke(t75296, NM(119), SITE(46821), nullptr, uint32_t(0)); });
(void)({ const Value t75297 = c2_40624; ({ const Value t75298[] = {Value(0.0), Value((1.62 + up6_40632)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75297, NM(324), SITE(46822), t75298, uint32_t(7)); }); });
(void)({ const Value t75299 = c2_40624; invoke(t75299, NM(291), SITE(46823), nullptr, uint32_t(0)); });
(void)({ const Value t75300 = c2_40624; invoke(t75300, NM(204), SITE(46824), nullptr, uint32_t(0)); });
(void)({ const Value t75301 = c2_40624; invoke(t75301, NM(119), SITE(46825), nullptr, uint32_t(0)); });
(void)({ const Value t75302 = c2_40624; ({ const Value t75303[] = {Value(0.0), Value((1.655 + up6_40632)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t75302, NM(324), SITE(46826), t75303, uint32_t(7)); }); });
(void)({ const Value t75304 = c2_40624; invoke(t75304, NM(277), SITE(46827), nullptr, uint32_t(0)); });
(void)({ const Value t75306 = ({ const Value t75305[] = {G.CAP2_4557}; call(tone3_40627, undefined, t75305, uint32_t(1)); }); set(c2_40624, NM(27), t75306, SITE(46828)); t75306; });
(void)({ const Value t75307 = c2_40624; invoke(t75307, NM(204), SITE(46829), nullptr, uint32_t(0)); });
(void)({ const Value t75308 = c2_40624; ({ const Value t75309[] = {Value((-0.1)), Value((1.635 + up6_40632)), Value(0.2), Value(0.025)}; invoke(t75308, NM(46), SITE(46830), t75309, uint32_t(4)); }); });
(void)({ const Value t75311 = ({ const Value t75310[] = {TX(2642)}; call(tone3_40627, undefined, t75310, uint32_t(1)); }); set(c2_40624, NM(289), t75311, SITE(46831)); t75311; });
(void)({ const double t75312 = 0.012; set(c2_40624, NM(290), Value(t75312), SITE(46832)); t75312; });
(void)({ const Value t75313 = c2_40624; invoke(t75313, NM(119), SITE(46833), nullptr, uint32_t(0)); });
(void)({ const Value t75314 = c2_40624; ({ const Value t75315[] = {Value((-0.028)), Value((1.565 + up6_40632))}; invoke(t75314, NM(326), SITE(46834), t75315, uint32_t(2)); }); });
(void)({ const Value t75316 = c2_40624; ({ const Value t75317[] = {Value(0.028), Value((1.565 + up6_40632))}; invoke(t75316, NM(276), SITE(46835), t75317, uint32_t(2)); }); });
(void)({ const Value t75318 = c2_40624; invoke(t75318, NM(291), SITE(46836), nullptr, uint32_t(0)); });
for (Walk t75319(listed({Value((-1.0)), Value(1.0)})); t75319.next();) { Value s2_40645 = t75319.now();
{
Value S44_40646 = listed({Value((num(s2_40645) * 0.2)), Value((y_40634 - 0.045))}); Value e_40647 = listed({({ Value t75320 = element(S44_40646, 0.0); add(t75320, Value((num(s2_40645) * num(element(get(P15_40629, NM(549), SITE(46837)), 0.0))))); }), ({ Value t75321 = element(S44_40646, 1.0); add(t75321, element(get(P15_40629, NM(549), SITE(46838)), 1.0)); })}); Value h4_40648 = listed({({ Value t75322 = element(S44_40646, 0.0); add(t75322, Value((num(s2_40645) * num(element(get(P15_40629, NM(140), SITE(46839)), 0.0))))); }), ({ Value t75323 = element(S44_40646, 1.0); add(t75323, element(get(P15_40629, NM(140), SITE(46840)), 1.0)); })});
(void)({ Value t75325 = listed({S44_40646, e_40647, h4_40648}); f4783(t75325, 0.092, ({ const Value t75324[] = {G.SHIRT2_4552}; call(tone3_40627, undefined, t75324, uint32_t(1)); }), tone3_40627, w_40630, c2_40624); });
Value f3_40649 = get(H7_40626, NM(116), SITE(46841));
(void)({ const Value t75327 = ({ const Value t75326[] = {(equal(f3_40649, Value(1.0)) ? TX(2643) : TX(2644))}; call(tone3_40627, undefined, t75326, uint32_t(1)); }); set(c2_40624, NM(27), t75327, SITE(46842)); t75327; });
(void)({ const Value t75329 = ({ const Value t75328[] = {G.DARK10_4556}; call(tone3_40627, undefined, t75328, uint32_t(1)); }); set(c2_40624, NM(289), t75329, SITE(46843)); t75329; });
(void)({ const double t75330 = w_40630; set(c2_40624, NM(290), Value(t75330), SITE(46844)); t75330; });
(void)({ const Value t75331 = c2_40624; invoke(t75331, NM(119), SITE(46845), nullptr, uint32_t(0)); });
if (equal(f3_40649, Value(1.0))) {
(void)({ const Value t75332 = c2_40624; ({ const Value t75333[] = {element(h4_40648, 0.0), add(element(h4_40648, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75332, NM(324), SITE(46846), t75333, uint32_t(7)); }); });
} else {
if (equal(f3_40649, Value(2.0))) {
(void)({ const Value t75334 = c2_40624; ({ const Value t75335[] = {element(h4_40648, 0.0), add(element(h4_40648, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75334, NM(324), SITE(46847), t75335, uint32_t(7)); }); });
} else {
if (equal(f3_40649, Value(3.0))) {
(void)({ const Value t75336 = c2_40624; ({ const Value t75337[] = {element(h4_40648, 0.0), add(element(h4_40648, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75336, NM(324), SITE(46848), t75337, uint32_t(7)); }); });
} else {
(void)({ const Value t75338 = c2_40624; ({ const Value t75339[] = {element(h4_40648, 0.0), add(element(h4_40648, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P15_40629, NM(550), SITE(46849)))))), Value(0.0), Value(0.0), Value(G.TAU57_4543)}; invoke(t75338, NM(324), SITE(46850), t75339, uint32_t(7)); }); });
}
}
}
(void)({ const Value t75340 = c2_40624; invoke(t75340, NM(291), SITE(46851), nullptr, uint32_t(0)); });
(void)({ const Value t75341 = c2_40624; invoke(t75341, NM(204), SITE(46852), nullptr, uint32_t(0)); });
if (equal(f3_40649, Value(1.0))) {
{
(void)({ const double t75342 = (w_40630 * 0.7); set(c2_40624, NM(290), Value(t75342), SITE(46853)); t75342; });
(void)({ const Value t75343 = c2_40624; invoke(t75343, NM(119), SITE(46854), nullptr, uint32_t(0)); });
for (Walk t75344(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75344.next();) { Value i_40650 = t75344.now();
{
(void)({ const Value t75345 = c2_40624; ({ const Value t75346[] = {({ Value t75347 = element(h4_40648, 0.0); add(t75347, Value((num(i_40650) * 0.028))); }), add(element(h4_40648, 1.0), Value(0.05))}; invoke(t75345, NM(326), SITE(46855), t75346, uint32_t(2)); }); });
(void)({ const Value t75348 = c2_40624; ({ const Value t75349[] = {({ Value t75350 = element(h4_40648, 0.0); add(t75350, Value((num(i_40650) * 0.028))); }), add(element(h4_40648, 1.0), Value(0.085))}; invoke(t75348, NM(276), SITE(46856), t75349, uint32_t(2)); }); });
}
}
(void)({ const Value t75351 = c2_40624; invoke(t75351, NM(291), SITE(46857), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_40649, Value(3.0)) || equal(f3_40649, Value(0.0)))) {
{
(void)({ const double t75352 = (w_40630 * 0.7); set(c2_40624, NM(290), Value(t75352), SITE(46858)); t75352; });
(void)({ const Value t75353 = c2_40624; invoke(t75353, NM(119), SITE(46859), nullptr, uint32_t(0)); });
for (Walk t75354(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t75354.next();) { Value i_40651 = t75354.now();
{
(void)({ const Value t75355 = c2_40624; ({ const Value t75356[] = {({ Value t75357 = element(h4_40648, 0.0); add(t75357, Value((num(i_40651) * 0.022))); }), add(element(h4_40648, 1.0), Value(0.075))}; invoke(t75355, NM(326), SITE(46860), t75356, uint32_t(2)); }); });
(void)({ const Value t75358 = c2_40624; ({ const Value t75359[] = {({ Value t75360 = element(h4_40648, 0.0); add(t75360, Value((num(i_40651) * 0.024))); }), add(element(h4_40648, 1.0), Value(0.125))}; invoke(t75358, NM(276), SITE(46861), t75359, uint32_t(2)); }); });
}
}
(void)({ const Value t75361 = c2_40624; invoke(t75361, NM(291), SITE(46862), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t75362 = c2_40624; invoke(t75362, NM(40), SITE(46863), nullptr, uint32_t(0)); });
return undefined;
}
// disc2 140162
Value f4907(double X_41441, Value o_41442, double y_41443, double r4_41444, Value c2_41445, Value L5_41376, Value out10_41377, Value cache2_41382, Value sc_41375) { 
{ double i_41446 = 0.0;
for (; (i_41446 < 3.0); (i_41446 = (i_41446 + 1.0))) {
{

(void)({ const Value t76982 = L5_41376; ({ const Value t76983[] = {f4908(i_41446, X_41441, o_41442, r4_41444, y_41443, out10_41377, cache2_41382, sc_41375), f4908((i_41446 + 1.0), X_41441, o_41442, r4_41444, y_41443, out10_41377, cache2_41382, sc_41375), f4908((i_41446 + 3.0), X_41441, o_41442, r4_41444, y_41443, out10_41377, cache2_41382, sc_41375), f4908((i_41446 + 3.0), X_41441, o_41442, r4_41444, y_41443, out10_41377, cache2_41382, sc_41375), c2_41445, Value(2.0)}; invoke(t76982, NM(1749), SITE(47850), t76983, uint32_t(6)); }); });
}
} }
return undefined;
}
// lampsOver 140182
Value f4910(Value X_41461, Value q2_41462, double key7_41463, Value l_41464, Value out10_41377, Value cache2_41382, Value sc_41375) { Globals& G = *now_; 
(void)({ const Value t77019 = out10_41377; Value t77018 = get(t77019, NM(197), SITE(47865)); if (!truthy(t77018)) { t77018 = Value(array()); set(t77019, NM(197), t77018, SITE(47866)); } t77018; });
for (Walk t77020(l_41464); t77020.next();) { Value u_41465 = t77020.now();
{
Value o_41466 = ({ Value t77022 = get(q2_41462, NM(207), SITE(47867)); add(t77022, Value((({ Value t77021 = get(q2_41462, NM(329), SITE(47868)); (num(t77021) - num(get(q2_41462, NM(207), SITE(47869)))); }) * num(u_41465)))); });
(void)({ const Value t77023 = get(out10_41377, NM(197), SITE(47870)); ({ const Value t77024[] = {made(SHAPE(674), {({ double t77025 = (num(X_41461) - 0.5); f4899(Value(t77025), o_41466, Value((G.LOW10_4638 - 0.1)), out10_41377, cache2_41382, sc_41375); }), Value(1.7), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.55), Value(key7_41463), f4899(Value((num(X_41461) - 1.2)), o_41466, Value(0.05), out10_41377, cache2_41382, sc_41375)})}; invoke(t77023, NM(2), SITE(47871), t77024, uint32_t(1)); }); });
}
}
return undefined;
}
// function 143923
Value w5034(const Call& c) { (void)c;     Value v_42222 = c[0]; 
return v_42222;
}
// a2 144133
double f5073(double q2_42434, double H7_42403, Value d_42404, double W9_42402, double i2_42431) { 
return (((q2_42434 >= 0.0) && (q2_42434 < H7_42403)) ? (num(element(d_42404, ((q2_42434 * W9_42402) + i2_42431))) / 255.0) : 0.0);
}
// Y 144222
double f5088(Value v_42542, double y_42534, double th2_42479, double kE_42480) { 
return (((y_42534 + th2_42479) - 2.0) - (num(v_42542) * kE_42480));
}
// function 144493
Value w5125(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_42728 = c.fn->held_()[0]; const Value len3_42474 = c.fn->held_()[1]; const Value E2_42459 = c.fn->held_()[2]; const double M7_42726 = num(c.fn->held_()[3]); const Value W9_42716 = c.fn->held_()[4]; const Value TOP17_42727 = c.fn->held_()[5]; const Value tub_42723 = c.fn->held_()[6]; const Value O2_42715 = c.fn->held_()[7]; Box* topH_42511 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value base11_42719 = c.fn->held_()[9]; Box* hem_42725 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value roof6_42720 = c.fn->held_()[11]; const Value bay4_42721 = c.fn->held_()[12];  Value u_42784 = c[0]; 
Value z_42785 = add(back0_42728, Value((num(u_42784) * (num(len3_42474) - num(back0_42728))))); const Value t79328 = listOf(f5124(z_42785, O2_42715, len3_42474, topH_42511, base11_42719, E2_42459, hem_42725, roof6_42720, bay4_42721)); Value t_42786 = element(t79328, 0.0); Value b_42787 = element(t79328, 1.0); Value pl_42788 = ({ const Value t79329[] = {get(E2_42459, NM(142), SITE(49248)), Value((num(z_42785) / num(len3_42474)))}; call(G.line6_4752, undefined, t79329, uint32_t(2)); }); double d_42789 = Jmin(3.2, ((num(t_42786) - num(b_42787)) * 0.25)); Value l_42790 = Value(array());
{ double k_42792 = 0.0;
for (; (k_42792 <= M7_42726); (k_42792 = (k_42792 + 1.0))) {
{
Value y_42793 = (truthy(get(E2_42459, NM(1968), SITE(49250))) ? Value(({ double t79334 = ({ Value t79332 = add(b_42787, Value((k_42792 * 0.1))); Jmax(num(t79332), num(({ Value t79331 = get(E2_42459, NM(1968), SITE(49249)); element(t79331, k_42792); }))); }); Jmin(t79334, ({ double t79333 = (num(t_42786) - d_42789); (t79333 - ((M7_42726 - k_42792) * 0.1)); })); })) : add(b_42787, Value((({ double t79335 = ((num(t_42786) - d_42789) - num(b_42787)); (t79335 * k_42792); }) / M7_42726))));
(void)({ const Value t79336 = l_42790; ({ const Value t79337[] = {listed({f5123((num(f5116(y_42793, E2_42459)) * num(pl_42788)), y_42793, z_42785, E2_42459), y_42793, z_42785})}; invoke(t79336, NM(2), SITE(49251), t79337, uint32_t(1)); }); });
}
} }
Value we_42791 = element(element(l_42790, M7_42726), 0.0);
for (Walk t79338(TOP17_42727); t79338.next();) { Value q2_42794 = t79338.now();
(void)({ const Value t79339 = l_42790; ({ const Value t79340[] = {listed({Value((num(we_42791) * num(q2_42794))), (truthy(({ const Value t79343 = ({ const Value t79342 = ({ const Value t79341 = tub_42723; !truthy(t79341) ? t79341 : Value(less(q2_42794, get(tub_42723, NM(4), SITE(49253)), 0)); }); !truthy(t79342) ? t79342 : Value(less(z_42785, element(get(tub_42723, NM(493), SITE(49254)), 0.0), 1)); }); !truthy(t79343) ? t79343 : Value(less(z_42785, element(get(tub_42723, NM(493), SITE(49255)), 1.0), 0)); })) ? get(tub_42723, NM(8), SITE(49252)) : Value((num(t_42786) - (d_42789 * Jpow(num(q2_42794), 5.0))))), z_42785})}; invoke(t79339, NM(2), SITE(49256), t79340, uint32_t(1)); }); });
}
return l_42790;
}
// edge7 144629
Value f5167(Value z_42932, Value n3_42732, Value us_42920, Value kind3_42744, Value Hd_42495, double zH_42497, Value own9_42469, Value bay4_42721, Value skin4_42743, Value O2_42715, Value len3_42474, Box* topH_42511, Value base11_42719, Value E2_42459, Box* hem_42725, Value roof6_42720) { 
double i_42933 = 0.0;
while ((({ double t79574 = i_42933; (t79574 < (num(n3_42732) - 2.0)); }) && less(element(us_42920, (i_42933 + 1.0)), z_42932, 0))) {
(i_42933 = (i_42933 + 1.0));
}
return (truthy(({ const Value t79581 = ({ const Value t79578 = ({ const bool t79575 = less(z_42932, element(us_42920, 0.0), 0); t79575 ? Value(t79575) : element(kind3_42744, i_42933); }); truthy(t79578) ? t79578 : ({ const Value t79577 = ({ const Value t79576 = Hd_42495; !truthy(t79576) ? t79576 : Value(less(z_42932, Value(zH_42497), 1)); }); !truthy(t79577) ? t79577 : Value(!truthy(own9_42469)); }); }); truthy(t79581) ? t79581 : ({ const Value t79580 = ({ const Value t79579 = bay4_42721; !truthy(t79579) ? t79579 : Value(less(z_42932, Value((num(element(bay4_42721, 0.0)) - 2.0)), 1)); }); !truthy(t79580) ? t79580 : Value(less(z_42932, element(bay4_42721, 1.0), 0)); }); })) ? null : Value(f5165(z_42932, skin4_42743, O2_42715, len3_42474, topH_42511, base11_42719, E2_42459, hem_42725, roof6_42720, bay4_42721)));
}
Value w5167(const Call& c) { (void)c; const Value n3_42732 = c.fn->held_()[0]; const Value us_42920 = c.fn->held_()[1]; const Value kind3_42744 = c.fn->held_()[2]; const Value Hd_42495 = c.fn->held_()[3]; const double zH_42497 = num(c.fn->held_()[4]); const Value own9_42469 = c.fn->held_()[5]; const Value bay4_42721 = c.fn->held_()[6]; const Value skin4_42743 = c.fn->held_()[7]; const Value O2_42715 = c.fn->held_()[8]; const Value len3_42474 = c.fn->held_()[9]; Box* topH_42511 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base11_42719 = c.fn->held_()[11]; const Value E2_42459 = c.fn->held_()[12]; Box* hem_42725 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof6_42720 = c.fn->held_()[14]; return Value(f5167(c[0], n3_42732, us_42920, kind3_42744, Hd_42495, zH_42497, own9_42469, bay4_42721, skin4_42743, O2_42715, len3_42474, topH_42511, base11_42719, E2_42459, hem_42725, roof6_42720)); }
// function 144692
Value w5185(const Call& c) { (void)c;   const Value q2_42988 = c.fn->held_()[0]; const Value ring7_42730 = c.fn->held_()[1]; const Value nor_42734 = c.fn->held_()[2];  const Value t79630 = listOf(c[0]); Value a2_43002 = element(t79630, 0.0); Value b_43003 = element(t79630, 1.0); 
Value p_43004 = ({ const Value t79631[] = {element(element(ring7_42730, a2_43002), b_43003)}; call(q2_42988, undefined, t79631, uint32_t(1)); });
return made(SHAPE(741), {listed({Value((num(element(p_43004, 0.0)) * 0.996)), Value((num(element(p_43004, 1.0)) - 0.3)), element(p_43004, 2.0)}), ({ const Value t79632[] = {element(element(nor_42734, a2_43002), b_43003)}; call(q2_42988, undefined, t79632, uint32_t(1)); })});
}
// function 144926
Value w5226(const Call& c) { (void)c;   const Value m4_43344 = c.fn->held_()[0]; const Value rim4_43333 = c.fn->held_()[1]; const Value L5_43345 = c.fn->held_()[2]; const Value s2_43343 = c.fn->held_()[3];  const Value t79755 = listOf(c[0]); Value a2_43357 = element(t79755, 0.0); Value b_43358 = element(t79755, 1.0); 
return f5224(({ Arr* t79756 = array(2); spread(t79756, element(L5_43345, b_43358)); t79756->push(a2_43357); const Value t79756r = call(rim4_43333, undefined, t79756->a, uint32_t(t79756->n)); keep(t79756); t79756r; }), s2_43343);
}
// at19 145263
Value f5267(double u_43534, double v_43535, double S44_43531, double C7_43532) { 
return glue({({ const Value t79954 = Value(((30.0 + (S44_43531 * u_43534)) + (C7_43532 * v_43535))); ({ const Value t79955[] = {Value(1.0)}; invoke(t79954, NM(437), SITE(49514), t79955, uint32_t(1)); }); }), TX(1), ({ const Value t79956 = Value((((-13.0) + (C7_43532 * u_43534)) - (S44_43531 * v_43535))); ({ const Value t79957[] = {Value(1.0)}; invoke(t79956, NM(437), SITE(49515), t79957, uint32_t(1)); }); })});
}
// function 148436
Value w5338(const Call& c) { (void)c;     Value n3_44056 = c[0]; 
return Value((num(n3_44056) * 0.92));
}
// D11 156274
Value f5422(Value x2_44682, Value n3_44675, double hold4_44674) { 
Value o_44683 = ({ const Value t82309[] = {n3_44675}; construct(global(NM(213), SITE(51153)), t82309, uint32_t(1)); });
{ double i_44684 = 0.0;
for (; ({ double t82311 = i_44684; (t82311 < (num(n3_44675) - 3.0)); }); (i_44684 = (i_44684 + 1.0))) {
{
double e_44685 = (hold4_44674 * ({ double t82314 = ({ double t82313 = ({ Value t82312 = element(x2_44682, (i_44684 + 3.0)); (num(t82312) - (3.0 * num(element(x2_44682, (i_44684 + 2.0))))); }); (t82313 + (3.0 * num(element(x2_44682, (i_44684 + 1.0))))); }); (t82314 - num(element(x2_44682, i_44684))); }));
(void)({ const Value t82315 = o_44683; const Value t82316 = Value(i_44684); const Value t82317 = element(t82315, t82316); const double t82318 = (num(t82317) - e_44685); put(t82315, t82316, Value(t82318)); t82318; });
(void)({ const Value t82319 = o_44683; const Value t82320 = Value((i_44684 + 1.0)); const Value t82321 = element(t82319, t82320); const Value t82322 = add(t82321, Value((3.0 * e_44685))); put(t82319, t82320, t82322); t82322; });
(void)({ const Value t82323 = o_44683; const Value t82324 = Value((i_44684 + 2.0)); const Value t82325 = element(t82323, t82324); const double t82326 = (num(t82325) - (3.0 * e_44685)); put(t82323, t82324, Value(t82326)); t82326; });
(void)({ const Value t82327 = o_44683; const Value t82328 = Value((i_44684 + 3.0)); const Value t82329 = element(t82327, t82328); const Value t82330 = add(t82329, Value(e_44685)); put(t82327, t82328, t82330); t82330; });
}
} }
{ double i_44686 = 0.0;
for (; less(Value(i_44686), n3_44675, 0); (i_44686 = (i_44686 + 1.0))) {
(void)({ const Value t82332 = o_44683; const Value t82333 = Value(i_44686); const Value t82334 = element(t82332, t82333); const Value t82335 = add(t82334, element(x2_44682, i_44686)); put(t82332, t82333, t82335); t82335; });
} }
return o_44683;
}
// function 170699
Value w5555(const Call& c) { (void)c;     Value f3_45597 = c[0]; 
return made(SHAPE(836), {f3_45597, Value(false)});
}
// bodily 170654
bool f5612(Value x_45760, Box* FAULTS2_45480) { 
return equal(get(element(FAULTS2_45480->v, get(x_45760, NM(116), SITE(53018))), NM(1945), SITE(53019)), TX(120));
}
Value w5612(const Call& c) { (void)c; Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5612(c[0], FAULTS2_45480)); }
// unswap 170848
Value w5635(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45516 = c.fn->held_()[0]; Box* own9_45491 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45487 = c.fn->held_()[2]; Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45485 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45484 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45477 = c.fn->held_()[6];  Value s2_45829 = c[0]; Value id_45830 = c[1]; 
(void)({ const Value t84538[] = {s2_45829}; call(free4_45516, undefined, t84538, uint32_t(1)); });
Value c2_45831 = ({ const Value t84539[] = {s2_45829, id_45830}; call(own9_45491->v, undefined, t84539, uint32_t(2)); });
(void)({ const Value t84540[] = {({ const Value t84552 = ({ const Value t84548 = ({ const Value t84545 = ({ const Value t84544 = ({ Value t84542; t84542 = ({ const Value t84543 = c2_45831; if (t84543.none()) goto L84541; get(t84543, NM(456), SITE(53218)); }); L84541: t84542; }); !truthy(t84544) ? t84544 : get(c2_45831, NM(717), SITE(53219)); }); !truthy(t84545) ? t84545 : Value(!truthy(get(c2_45831, NM(2146), SITE(53220)))); }); !truthy(t84548) ? t84548 : Value(({ Value t84547 = get(c2_45831, NM(143), SITE(53221)); less(t84547, ({ const Value t84546[] = {s2_45829}; call(stamp3_45490->v, undefined, t84546, uint32_t(1)); }), 2); })); }); !truthy(t84552) ? t84552 : Value(!truthy(({ Value t84550; t84550 = ({ const Value t84551 = get(c2_45831, NM(2133), SITE(53222)); if (t84551.none()) goto L84549; get(t84551, NM(12), SITE(53223)); }); L84549: t84550; }))); }), TX(3085)}; call(need3_45487, undefined, t84540, uint32_t(2)); });
(void)({ const Value t84553[] = {Value(!truthy(get(c2_45831, NM(2174), SITE(53224)))), TX(3098)}; call(need3_45487, undefined, t84553, uint32_t(2)); });
(void)({ const Value t84554[] = {Value(less(lengthOf(f5591(s2_45829), SITE(53225)), Value(2.0), 0)), TX(3188)}; call(need3_45487, undefined, t84554, uint32_t(2)); });
(void)({ const Value t84555[] = {Value(less(get(s2_45829, NM(2173), SITE(53226)), Value(0.0), 1)), TX(3199)}; call(need3_45487, undefined, t84555, uint32_t(2)); });
double p_45832 = (truthy(f5596(c2_45831)) ? 0.0 : G.GASKETS_5658);
(void)({ const Value t84556[] = {s2_45829, Value(p_45832)}; call(cash3_45485->v, undefined, t84556, uint32_t(2)); });
if (truthy(p_45832)) {
(void)({ const Value t84557[] = {s2_45829, Value((-p_45832)), TX(3193)}; call(pay3_45484->v, undefined, t84557, uint32_t(3)); });
}
(void)({ const Value t84560 = ({ const Value t84558 = get(s2_45829, NM(2151), SITE(53227)); ({ const Value t84559[] = {Value(function(w5636, "", 1, {c2_45831}, 2))}; invoke(t84558, NM(70), SITE(53228), t84559, uint32_t(1)); }); }); set(s2_45829, NM(2151), t84560, SITE(53229)); t84560; });
(void)({ const Value t84561 = made(SHAPE(867), {TX(3019), TX(272), Value((truthy(f5596(c2_45831)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_45831, NM(2133), t84561, SITE(53230)); t84561; });
(void)({ const Value t84562 = get(K2_45477, NM(2190), SITE(53231)); ({ const Value t84563[] = {s2_45829, id_45830}; invoke(t84562, NM(2191), SITE(53232), t84563, uint32_t(2)); }); });
return undefined;
}
// late3 171006
Value f5651(Value s2_45861, Value answer3_45551, Box* stamp3_45490, Box* note2_45483, Box* a2_45504, Box* own9_45491, Box* cash3_45485, Box* pay3_45484, Box* worth3_45517, Box* bodily_45538, Box* show4_45519, Box* money2_45510, Box* between6_45494, Box* known5_45488, Box* OWNED2_45537, Box* makeCar2_45505, Box* pick7_45495, Box* carName2_45500, Box* low9_45509, Box* FAULTS2_45480) { 
Value q2_45862 = get(s2_45861, NM(244), SITE(53289));
if (truthy(({ const Value t84636 = q2_45862; !truthy(t84636) ? t84636 : ({ const Value t84634 = get(q2_45862, NM(152), SITE(53290)); ({ const Value t84635[] = {TX(3220)}; invoke(t84634, NM(201), SITE(53291), t84635, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t84637 = null; set(s2_45861, NM(244), t84637, SITE(53292)); t84637; });
(void)f5561(s2_45861, q2_45862, Value((equal(get(q2_45862, NM(152), SITE(53293)), TX(3057)) ? 1.0 : 0.0)), stamp3_45490, note2_45483, a2_45504, own9_45491, cash3_45485, pay3_45484, worth3_45517, bodily_45538, show4_45519, money2_45510, between6_45494, known5_45488, OWNED2_45537, makeCar2_45505, pick7_45495, carName2_45500, low9_45509, FAULTS2_45480);
}
}
return undefined;
}
Value w5651(const Call& c) { (void)c; const Value answer3_45551 = c.fn->held_()[0]; Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_45483 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_45504 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own9_45491 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_45485 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay3_45484 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_45517 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45538 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45519 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_45510 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_45494 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known5_45488 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_45537 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_45505 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_45495 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_45500 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_45509 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5651(c[0], answer3_45551, stamp3_45490, note2_45483, a2_45504, own9_45491, cash3_45485, pay3_45484, worth3_45517, bodily_45538, show4_45519, money2_45510, between6_45494, known5_45488, OWNED2_45537, makeCar2_45505, pick7_45495, carName2_45500, low9_45509, FAULTS2_45480)); }
// function 173089
Value w5800(const Call& c) { (void)c;   const Value s2_46382 = c.fn->held_()[0];  Value id2_46394 = c[0]; 
return Value(!truthy(get(element(get(s2_46382, NM(2166), SITE(54509)), id2_46394), NM(446), SITE(54510))));
}
// function 174521
Value w5873(const Call& c) { (void)c;     Value l_46655 = c[0]; 
return Value((equal(get(l_46655, NM(550), SITE(55326)), Value(2.0)) && !truthy(get(l_46655, NM(127), SITE(55327)))));
}
// car3 175435
Value f5961(Value c2_46977) { Globals& G = *now_; 
if ((!truthy(c2_46977) || !truthy(({ Value t88394 = G.CARS6_5720; element(t88394, get(c2_46977, NM(495), SITE(56959))); })))) {
return undefined;
}
Value w_46978 = ({ const Value t88395[] = {Value((1.0 - (num(({ Value t88397 = ({ Value t88396 = get(c2_46977, NM(2000), SITE(56960)); add(t88396, get(c2_46977, NM(2007), SITE(56961))); }); add(t88397, get(c2_46977, NM(6), SITE(56962))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp40_5705, undefined, t88395, uint32_t(3)); });
(void)({ const Value t88399 = c2_46977; Value t88398 = get(t88399, NM(2149), SITE(56963)); if (t88398.none()) { t88398 = Value((Jround((({ double t88404 = ({ Value t88402 = ({ const Value t88401 = ({ Value t88400 = G.ODO_5794; element(t88400, get(c2_46977, NM(495), SITE(56965))); }); truthy(t88401) ? t88401 : Value(0.0); }); (num(t88402) * (0.65 + (0.7 * num(w_46978)))); }); (t88404 * (0.9 + (0.02 * ({ const double t88403 = Jmod((num(get(c2_46977, NM(80), SITE(56966))) * 7.0), 10.0); truthy(t88403) ? t88403 : 0.0; })))); }) / 100.0)) * 100.0)); set(t88399, NM(2149), t88398, SITE(56964)); } t88398; });
(void)({ const Value t88406 = c2_46977; Value t88405 = get(t88406, NM(1305), SITE(56967)); if (t88405.none()) { t88405 = get(c2_46977, NM(2149), SITE(56969)); set(t88406, NM(1305), t88405, SITE(56968)); } t88405; });
(void)({ const Value t88408 = c2_46977; Value t88407 = get(t88408, NM(2186), SITE(56970)); if (t88407.none()) { t88407 = Value(Jround(Jmin(45.0, (num(({ const Value t88409 = get(c2_46977, NM(293), SITE(56972)); truthy(t88409) ? t88409 : Value(0.0); })) * 0.5)))); set(t88408, NM(2186), t88407, SITE(56971)); } t88407; });
return undefined;
}
Value w5961(const Call& c) { (void)c;  return Value(f5961(c[0])); }
// function 175468
Value w5971(const Call& c) { Globals& G = *now_; (void)c;     Value i_47009 = c[0]; 
return element(get(element(G.T5_5725, i_47009), NM(2021), SITE(57127)), 2.0);
}
// sky3 176231
Value f6008(Value a2_47095, Value b_47096, Value p2_47086, double x02_47080, double y02_47081, double W9_47078, double H7_47079) { 
return ({ const Value t88895 = p2_47086; ({ const Value t88896[] = {Value(x02_47080), Value(y02_47081), Value(W9_47078), Value(H7_47079), ({ const Value t88897 = p2_47086; ({ const Value t88898[] = {Value(0.0), Value(y02_47081), Value(0.0), Value((y02_47081 + H7_47079)), listed({Value(0.0), b_47096}), listed({Value(1.0), a2_47095})}; invoke(t88897, NM(127), SITE(57382), t88898, uint32_t(6)); }); }), Value(0.0)}; invoke(t88895, NM(61), SITE(57383), t88896, uint32_t(6)); }); });
}
// man 177335
Value f6108(Value t_47470, Value who3_47471, Value keys4_47472, Value base11_47473) { Globals& G = *now_; if (missing(base11_47473)) base11_47473 = Value(object()); 
double n3_47474 = 0.0;
while ((({ double t89650 = (n3_47474 + 1.0); less(Value(t89650), lengthOf(keys4_47472, SITE(57862)), 0); }) && less(element(element(keys4_47472, (n3_47474 + 1.0)), 0.0), t_47470, 2))) {
(n3_47474 = (n3_47474 + 1.0));
}
const Value t89651 = listOf(element(keys4_47472, n3_47474)); Value t0_47475 = element(t89651, 0.0); Value x02_47476 = element(t89651, 1.0); Value pose4_47477 = element(t89651, 2.0); Value t89652 = element(t89651, 3.0); if (t89652.undef()) t89652 = Value(object()); Value o_47478 = t89652; Value nx_47479 = element(keys4_47472, (n3_47474 + 1.0)); Value m3_47480 = ({ Obj* t89653 = object(7); t89653->put(NM(425), who3_47471); t89653->put(NM(7), x02_47476); t89653->put(NM(361), pose4_47477); t89653->put(NM(174), Value((num(t_47470) - num(t0_47475)))); t89653->put(NM(370), Value(1.0)); copyInto(t89653, base11_47473); copyInto(t89653, o_47478); Value{t89653}; });
if (truthy(({ const Value t89654 = nx_47479; !truthy(t89654) ? t89654 : Value((std::fabs((num(element(nx_47479, 1.0)) - num(x02_47476))) > 0.02)); }))) {
{
Value u_47481 = (truthy(get(o_47478, NM(1175), SITE(57863))) ? ({ const Value t89655[] = {t_47470, t0_47475, element(nx_47479, 0.0)}; call(G.S23_6028, undefined, t89655, uint32_t(3)); }) : ({ const Value t89656[] = {Value(({ double t89657 = (num(t_47470) - num(t0_47475)); (t89657 / (num(element(nx_47479, 0.0)) - num(t0_47475))); }))}; call(G.clamp44_6026, undefined, t89656, uint32_t(1)); }));
(void)({ const Value t89659 = ({ const Value t89658[] = {x02_47476, element(nx_47479, 1.0), u_47481}; call(G.mix19_6025, undefined, t89658, uint32_t(3)); }); set(m3_47480, NM(7), t89659, SITE(57864)); t89659; });
if (!truthy(get(o_47478, NM(1175), SITE(57865)))) {
{
(void)({ const double t89661 = ({ double t89660 = ((num(get(m3_47480, NM(7), SITE(57866))) - num(x02_47476)) / 0.42); (t89660 * Jsign((num(element(nx_47479, 1.0)) - num(x02_47476)))); }); set(m3_47480, NM(496), Value(t89661), SITE(57867)); t89661; });
(void)({ const double t89662 = Jsign((num(element(nx_47479, 1.0)) - num(x02_47476))); set(m3_47480, NM(370), Value(t89662), SITE(57868)); t89662; });
if (truthy(get(o_47478, NM(158), SITE(57869)))) {
{
(void)({ const double t89663 = (-num(get(m3_47480, NM(370), SITE(57870)))); set(m3_47480, NM(370), Value(t89663), SITE(57871)); t89663; });
(void)({ const double t89664 = (-num(get(m3_47480, NM(496), SITE(57872)))); set(m3_47480, NM(496), Value(t89664), SITE(57873)); t89664; });
}
}
}
}
}
}
return m3_47480;
}
Value w6108(const Call& c) { (void)c;  return Value(f6108(c[0], c[1], c[2], c[3])); }
// function 177898
Value w6156(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47677 = c[0]; 
for (Walk t90036(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t90036.next();) { const Value t90037 = listOf(t90036.now()); Value a2_47678 = element(t90037, 0.0); Value b_47679 = element(t90037, 1.0); Value r4_47680 = element(t90037, 2.0); Value n3_47681 = element(t90037, 3.0);
{
{ double q3_47682 = 0.0;
for (; less(Value(q3_47682), n3_47681, 0); (q3_47682 = (q3_47682 + 1.0))) {
(void)({ const Value t90039 = p2_47677; ({ const Value t90040[] = {a2_47678, b_47679, Value(function(w6157, "", 1, {r4_47680}, 2)), Value((({ double t90041 = q3_47682; (t90041 * num(G.TAU73_6052)); }) / num(n3_47681)))}; invoke(t90039, NM(664), SITE(58080), t90040, uint32_t(4)); }); });
} }
(void)({ const Value t90042 = p2_47677; ({ const Value t90043[] = {a2_47678, b_47679, r4_47680, TX(4293), TX(4183), Value(0.006)}; invoke(t90042, NM(171), SITE(58081), t90043, uint32_t(6)); }); });
(void)({ const Value t90044 = p2_47677; ({ const Value t90045[] = {a2_47678, b_47679, Value((num(r4_47680) * 0.3)), TX(4294), Value(0.0)}; invoke(t90044, NM(171), SITE(58082), t90045, uint32_t(5)); }); });
}
}
return undefined;
}
// x 180831
double f6387(double t_48366, double run9_48358, double t1_48357) { Globals& G = *now_; 
return ((-run9_48358) * ({ double t92215 = (1.0 - (num(({ const Value t92213[] = {Value(t_48366), Value(0.0), Value(t1_48357)}; call(G.S37_6195, undefined, t92213, uint32_t(3)); })) * 0.25)); (t92215 - (0.75 * num(({ const Value t92214[] = {Value((t_48366 / t1_48357))}; call(G.clamp49_6191, undefined, t92214, uint32_t(1)); })))); }));
}
// x 180975
double f6412(Value t_48462) { Globals& G = *now_; 
return ((-9.0) * ({ double t92354 = (1.0 - (num(({ const Value t92352[] = {Value(Jmin(1.0, (num(t_48462) / 4.0)))}; call(G.ease21_6192, undefined, t92352, uint32_t(1)); })) * 0.2)); (t92354 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92353[] = {Value((num(t_48462) / 4.0))}; call(G.clamp49_6191, undefined, t92353, uint32_t(1)); }))), 2.0)))); }));
}
// function 181259
Value w6511(const Call& c) { (void)c;   const Value d_48736 = c.fn->held_()[0]; const Value G22_48738 = c.fn->held_()[1]; const Value v_48739 = c.fn->held_()[2]; const Value m3_48741 = c.fn->held_()[3]; const Value t_48749 = c.fn->held_()[4]; const Value run9_48750 = c.fn->held_()[5]; const double c22_48744 = num(c.fn->held_()[6]); const Value X_48742 = c.fn->held_()[7];  Value p_48753 = c[0]; 
if (equal(get(d_48736, NM(152), SITE(59652)), TX(2747))) {
(void)({ const Value t92837 = p_48753; ({ const Value t92838[] = {Value((num(get(G22_48738, NM(394), SITE(59653))) - 0.32)), Value(0.0), Value(function(w6512, "", 1, {}, 2))}; invoke(t92837, NM(664), SITE(59654), t92838, uint32_t(3)); }); });
}
if (truthy(v_48739)) {
{
(void)({ const Value t92839 = p_48753; ({ const Value t92840[] = {element(m3_48741, 0.0), element(m3_48741, 1.0), Value(function(w6513, "", 1, {}, 2)), Value(({ double t92841 = (0.05 * std::sin((num(t_48749) * 1.7))); (t92841 + (truthy(run9_48750) ? (0.04 * std::sin((num(t_48749) * 41.0))) : 0.0)); }))}; invoke(t92839, NM(664), SITE(59655), t92840, uint32_t(4)); }); });
}
} else {
if (equal(get(d_48736, NM(152), SITE(59656)), TX(4699))) {
(void)({ const Value t92842 = p_48753; ({ const Value t92843[] = {Value((num(get(G22_48738, NM(186), SITE(59657))) - 0.02)), Value(0.92), Value(function(w6514, "", 1, {}, 2))}; invoke(t92842, NM(664), SITE(59658), t92843, uint32_t(3)); }); });
} else {
{
(void)({ const Value t92844 = p_48753; ({ const Value t92845[] = {Value((num(get(G22_48738, NM(186), SITE(59659))) - 0.02)), Value(0.9), Value(function(w6515, "", 1, {}, 2))}; invoke(t92844, NM(664), SITE(59660), t92845, uint32_t(3)); }); });
if (less(t_48749, Value(c22_48744), 1)) {
(void)({ const Value t92846 = p_48753; ({ const Value t92847[] = {Value((num(add(X_48742, Value(0.7))) - 0.3)), Value(1.24), Value(function(w6516, "", 1, {}, 2))}; invoke(t92846, NM(664), SITE(59661), t92847, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t92848 = p_48753; ({ const Value t92849[] = {listed({listed({Value((num(get(G22_48738, NM(166), SITE(59662))) - 0.02)), Value(0.52)}), listed({Value((num(get(G22_48738, NM(166), SITE(59663))) - 0.1)), Value(0.6)}), listed({Value((num(get(G22_48738, NM(166), SITE(59664))) - 0.16)), Value(0.56)})}), TX(4756), Value(0.0)}; invoke(t92848, NM(124), SITE(59665), t92849, uint32_t(3)); }); });
return undefined;
}
// engineOut 181658
Value f6587(Value c2_49076) { Globals& G = *now_; 
const Value t93447 = c2_49076; needObject(t93447); Value G22_49077 = get(t93447, NM(703), SITE(60022));
if (truthy(({ const Value t93448 = get(G22_49077, NM(1933), SITE(60023)); !truthy(t93448) ? t93448 : Value(!equal(get(G22_49077, NM(83), SITE(60024)), TX(766))); }))) {
return f6590(c2_49076, TX(1563));
}
double y02_49078 = (equal(get(G22_49077, NM(83), SITE(60025)), TX(766)) ? 0.7 : 0.24); Value clear2_49079 = add(get(G22_49077, NM(2406), SITE(60026)), Value(0.12)); const Value t93450 = ({ const Value t93449[] = {G22_49077}; call(G.arch3_6262, undefined, t93449, uint32_t(1)); }); needObject(t93450); Value d_49080 = get(t93450, NM(550), SITE(60027)); Value i_49081 = get(G22_49077, NM(495), SITE(60028));
return made(SHAPE(1003), {TX(1563), listed({({ Value t93451 = get(G22_49077, NM(2134), SITE(60029)); add(t93451, Value((num(d_49080) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_49076, NM(425), SITE(60030)), TX(1563)})}), ({ Arr* t93452 = array(3); t93452->push(listed({Value(0.3), TX(4815), Value((-4.0))})); spread(t93452, ({ const Value t93453[] = {({ const Value t93454[] = {Value(0.0), Value(2.5)}; call(G.strokes2_6032, undefined, t93454, uint32_t(2)); }), TX(650)}; call(G.cue_6035, undefined, t93453, uint32_t(2)); })); t93452->push(listed({Value(2.97), TX(4248), Value(0.0), Value(0.5), Value(4.24)})); Value{t93452}; }), Value(function(w6588, "at", 1, {Value(y02_49078), clear2_49079, c2_49076, G22_49077, d_49080, i_49081}, 0))});
}
Value w6587(const Call& c) { (void)c;  return Value(f6587(c[0])); }
// function 184440
Value w6709(const Call& c) { (void)c;   const Value n3_49589 = c.fn->held_()[0];  Value c2_49602 = c[0]; 
return Value(!truthy(({ const Value t94412 = get(n3_49589, NM(1508), SITE(60696)); ({ const Value t94413[] = {Value(function(w6710, "", 1, {c2_49602}, 2))}; invoke(t94412, NM(73), SITE(60697), t94413, uint32_t(1)); }); })));
}
// function 184846
Value w6758(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49778 = c.fn->held_()[0]; const Value s2_49779 = c.fn->held_()[1]; const Value n3_49780 = c.fn->held_()[2]; const Value show4_49781 = c.fn->held_()[3];   
return ({ Value t94680 = G.coatOf2_5799; Value t94681 = G.CLASSES_5756; f6752(a2_49778, s2_49779, n3_49780, t94680, t94681, show4_49781, G.homeOf_6156); });
}
// free3 197014
Value f6902(Value t_50305) { Globals& G = *now_; 
(void)({ Value t96697 = get(G.HUD_71, NM(617), SITE(62951)); ({ const Value t96696 = ({ const Value t96695 = TX(2); set(get(G.HUD_71, NM(617), SITE(62949)), NM(359), t96695, SITE(62950)); t96695; }); set(t96697, NM(502), t96696, SITE(62952)); t96696; }); });
(void)({ const Value t96698[] = {(equal(get(G.S43_6763, NM(1221), SITE(62953)), TX(52)) ? call(G.rivalData_6796, undefined, nullptr, uint32_t(0)) : null)}; call(G.beside7_7163, undefined, t96698, uint32_t(1)); });
if (equal(get(G.S43_6763, NM(1221), SITE(62954)), TX(3062))) {
{
(void)({ Value t96701 = G.ck_7161; ({ const Value t96700 = ({ const Value t96699 = TX(2); set(G.cs_7162, NM(109), t96699, SITE(62955)); t96699; }); set(t96701, NM(109), t96700, SITE(62956)); t96700; }); });
return undefined;
}
}
if (equal(get(G.S43_6763, NM(1221), SITE(62957)), TX(2385))) {
{
Value b_50306 = get(G.stage_6756, NM(2071), SITE(62958));
(void)({ Value t96705 = G.ck_7161; ({ const Value t96704 = (truthy(b_50306) ? glue({({ const Value t96702 = G.U_21; ({ const Value t96703[] = {TX(2823), element(element(b_50306, 0.0), 1.0)}; invoke(t96702, NM(103), SITE(62959), t96703, uint32_t(2)); }); }), TX(2860), element(element(b_50306, 0.0), 0.0)}) : TX(2)); set(t96705, NM(109), t96704, SITE(62960)); t96704; }); });
(void)({ Value t96709 = G.cs_7162; ({ const Value t96708 = (truthy(b_50306) ? glue({({ const Value t96706 = G.U_21; ({ const Value t96707[] = {TX(2826), element(element(b_50306, 1.0), 1.0)}; invoke(t96706, NM(103), SITE(62961), t96707, uint32_t(2)); }); }), TX(2860), element(element(b_50306, 1.0), 0.0)}) : TX(2)); set(t96709, NM(109), t96708, SITE(62962)); t96708; }); });
return undefined;
}
}
(void)({ Value t96714 = G.ck_7161; ({ const Value t96713 = (!looseEqual(get(G.trip3_7164, NM(219), SITE(62966)), null) ? ({ Value t96712 = ({ const Value t96710 = get(G.trip3_7164, NM(219), SITE(62963)); ({ const Value t96711[] = {Value(2.0)}; invoke(t96710, NM(437), SITE(62964), t96711, uint32_t(1)); }); }); add(t96712, glue({TX(5251), Value((less(get(G.U_21, NM(152), SITE(62965)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t96714, NM(109), t96713, SITE(62967)); t96713; }); });
(void)({ Value t96718 = G.cs_7162; ({ const Value t96717 = (less(get(G.trip3_7164, NM(13), SITE(62971)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t96715 = G.U_21; ({ const Value t96716[] = {get(G.trip3_7164, NM(13), SITE(62968))}; invoke(t96715, NM(296), SITE(62969), t96716, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(62970))}) : TX(2)); set(t96718, NM(109), t96717, SITE(62972)); t96717; }); });
return undefined;
}
// clamp 155
Value w6963(const Call& c) { (void)c;     Value x_50452 = c[0]; Value t97711 = c[1]; if (t97711.undef()) t97711 = Value(0.0); Value a2_50453 = t97711; Value t97712 = c[2]; if (t97712.undef()) t97712 = Value(1.0); Value b_50454 = t97712; 
return (less(x_50452, a2_50453, 0) ? a2_50453 : (less(x_50452, b_50454, 1) ? b_50454 : x_50452));
}
// function 736
Value w7027(const Call& c) { (void)c;   const Value all6_50655 = c.fn->held_()[0];  Value k_50659 = c[0]; 
return element(all6_50655, k_50659);
}
// lines 1162
Value w7107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50988 = c[0]; Value t_50989 = c[1]; 
Value B14_50990 = get(self, NM(417), SITE(65328)); double up6_50991 = (truthy(({ const Value t99029 = ({ const bool t99028 = !truthy(B14_50990); !t99028 ? Value(t99028) : get(G.EYE_113, NM(680), SITE(65329)); }); !truthy(t99029) ? t99029 : get(G.low_68, NM(2568), SITE(65330)); })) ? 37.0 : 0.0); Value w_50992 = get(get(self, NM(103), SITE(65331)), NM(4), SITE(65332)); double h4_50993 = (num(get(get(self, NM(103), SITE(65333)), NM(140), SITE(65334))) - up6_50991); Value one11_50994 = ({ const Value t99031 = ({ const bool t99030 = !!truthy(B14_50990); !t99030 ? Value(t99030) : get(G.low_68, NM(2568), SITE(65335)); }); !truthy(t99031) ? t99031 : Value(less(w_50992, Value(300.0), 1)); }); Value bars7_50995 = ({ const Value t99039 = ({ const Value t99036 = ({ const bool t99035 = !!truthy(({ Value t99033; t99033 = ({ const Value t99034 = B14_50990; if (t99034.none()) goto L99032; get(t99034, NM(1137), SITE(65336)); }); L99032: t99033; })); !t99035 ? Value(t99035) : get(G.low_68, NM(2568), SITE(65337)); }); !truthy(t99036) ? t99036 : Value(less(global(NM(9), SITE(65338)), Value(700.0), 0)); }); !truthy(t99039) ? t99039 : ({ const Value t99037 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t99038[] = {get(get(self, NM(1137), SITE(65339)), NM(495), SITE(65340))}; invoke(t99037, NM(443), SITE(65341), t99038, uint32_t(1)); }); }); }); double cols3_50996 = (truthy(bars7_50995) ? (truthy(one11_50994) ? 4.0 : 2.0) : (truthy(one11_50994) ? 6.0 : (truthy(B14_50990) ? 3.0 : 4.0))); Value wB_50997 = (truthy(bars7_50995) ? Value(Jmin(num(w_50992), ({ double t99041 = (truthy(one11_50994) ? 236.0 : 234.0); (t99041 - Jround(num(get(({ const Value t99040 = get(get(self, NM(103), SITE(65342)), NM(605), SITE(65343)); invoke(t99040, NM(11), SITE(65344), nullptr, uint32_t(0)); }), NM(12), SITE(65345))))); }))) : w_50992); Value desk_50998 = ({ const Value t99042 = B14_50990; truthy(t99042) ? t99042 : Value(!truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))); }); Value two11_50999 = (truthy(B14_50990) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); Value tall2_51000 = ({ const bool t99043 = (!truthy(desk_50998) && !truthy(get(G.EYE_113, NM(680), SITE(65346)))); !t99043 ? Value(t99043) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); const Value t99046 = listOf((truthy(desk_50998) ? listed({Value(((num(wB_50997) - ((truthy(({ const Value t99044 = one11_50994; truthy(t99044) ? t99044 : bars7_50995; })) ? 11.0 : 14.0) * (cols3_50996 - 1.0))) / cols3_50996)), Value(1.0)}) : (truthy(two11_50999) ? listed({Value(G.COL_107), Value(G.COL_107)}) : ({ const Value t99045[] = {w_50992}; call(G.flanks_110, undefined, t99045, uint32_t(1)); })))); Value fw_51001 = element(t99046, 0.0); Value second4_51002 = element(t99046, 1.0); Value cw_51003 = fw_51001;
if (truthy(({ const double t99047 = up6_50991; !truthy(t99047) ? Value(t99047) : Value(!truthy(get(G.HUD_71, NM(2454), SITE(65347)))); }))) {
{
double l_51019 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (num(w_50992) - ({ Value t99049 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t99049), ({ double t99048 = (num(global(NM(9), SITE(65348))) * 0.335); (t99048 - ((num(global(NM(9), SITE(65349))) - num(w_50992)) / 2.0)); })); })) : 0.0); double q2_51020 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_51021 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (((up6_50991 + h4_50993) - 93.5) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t99050 = x_50988; invoke(t99050, NM(35), SITE(65350), nullptr, uint32_t(0)); });
(void)({ const Value t99051 = TX(2070); set(x_50988, NM(37), t99051, SITE(65351)); t99051; });
(void)({ const double t99052 = (4.0 * num(get(get(self, NM(103), SITE(65352)), NM(550), SITE(65353)))); set(x_50988, NM(25), Value(t99052), SITE(65354)); t99052; });
if (less(get(t_50989, NM(2000), SITE(65355)), Value(99.5), 0)) {
(void)({ const Value t99053 = self; ({ const Value t99054[] = {x_50988, TX(5454), Value(l_51019), Value(y_51021), Value(q2_51020), get(t_50989, NM(2000), SITE(65356))}; invoke(t99053, NM(504), SITE(65357), t99054, uint32_t(6)); }); });
}
if (less(get(t_50989, NM(2007), SITE(65358)), Value(99.5), 0)) {
(void)({ const Value t99055 = self; ({ const Value t99056[] = {x_50988, TX(5455), Value(((l_51019 + q2_51020) + 8.0)), Value(y_51021), Value(q2_51020), get(t_50989, NM(2007), SITE(65359))}; invoke(t99055, NM(504), SITE(65360), t99056, uint32_t(6)); }); });
}
(void)({ const Value t99057 = x_50988; invoke(t99057, NM(40), SITE(65361), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_51003)) {
return undefined;
}
Value front7_51004 = ({ const Value t99058 = get(get(global(NM(5), SITE(65362)), NM(6), SITE(65363)), NM(18), SITE(65364)); ({ const Value t99059[] = {TX(2903)}; invoke(t99058, NM(2082), SITE(65365), t99059, uint32_t(1)); }); }); double B_2_51005 = (truthy(front7_51004) ? 33.0 : 31.0);
if (truthy(({ const Value t99060 = two11_50999; !truthy(t99060) ? t99060 : front7_51004; }))) {
{
double q2_51022 = ((num(cw_51003) - 8.0) / 2.0); double y_51023 = (((h4_50993 - 17.0) - (B_2_51005 * 4.0)) - 6.0);
(void)({ const Value t99061 = x_50988; invoke(t99061, NM(35), SITE(65366), nullptr, uint32_t(0)); });
(void)({ const Value t99062 = TX(2070); set(x_50988, NM(37), t99062, SITE(65367)); t99062; });
(void)({ const double t99063 = (4.0 * num(get(get(self, NM(103), SITE(65368)), NM(550), SITE(65369)))); set(x_50988, NM(25), Value(t99063), SITE(65370)); t99063; });
if (less(get(t_50989, NM(2000), SITE(65371)), Value(99.5), 0)) {
(void)({ const Value t99064 = self; ({ const Value t99065[] = {x_50988, TX(5454), Value(0.0), Value(y_51023), Value(q2_51022), get(t_50989, NM(2000), SITE(65372))}; invoke(t99064, NM(504), SITE(65373), t99065, uint32_t(6)); }); });
}
if (less(get(t_50989, NM(2007), SITE(65374)), Value(99.5), 0)) {
(void)({ const Value t99066 = self; ({ const Value t99067[] = {x_50988, TX(5455), Value((q2_51022 + 8.0)), Value(y_51023), Value(q2_51022), get(t_50989, NM(2007), SITE(65375))}; invoke(t99066, NM(504), SITE(65376), t99067, uint32_t(6)); }); });
}
(void)({ const Value t99068 = x_50988; invoke(t99068, NM(40), SITE(65377), nullptr, uint32_t(0)); });
}
}
double rows6_51006 = (truthy(one11_50994) ? 1.0 : (truthy(desk_50998) ? 2.0 : (truthy(({ const Value t99069 = two11_50999; truthy(t99069) ? t99069 : tall2_51000; })) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_50993 / 36.0))))))); double n0_51007 = (truthy(desk_50998) ? (cols3_50996 * rows6_51006) : (truthy(({ const Value t99070 = two11_50999; truthy(t99070) ? t99070 : second4_51002; })) ? (rows6_51006 * 2.0) : rows6_51006)); Value all6_51008 = (truthy(bars7_50995) ? ({ const Value t99071 = get(self, NM(2698), SITE(65378)); ({ const Value t99072[] = {Value(function(w7108, "", 1, {}, 2))}; invoke(t99071, NM(70), SITE(65379), t99072, uint32_t(1)); }); }) : ({ const Value t99073 = self; ({ const Value t99074[] = {Value(n0_51007), Value(!!truthy(B14_50990))}; invoke(t99073, NM(446), SITE(65380), t99074, uint32_t(2)); }); })); double n3_51009 = Jmin(n0_51007, num(lengthOf(all6_51008, SITE(65381)))); double L5_51010 = (truthy(second4_51002) ? std::ceil((n3_51009 / 2.0)) : n3_51009); double side8_51011 = (num(({ const Value t99075 = two11_50999; truthy(t99075) ? t99075 : w_50992; })) - num(cw_51003)); Value squat_51012 = ({ const bool t99077 = ((!truthy(B14_50990) && !truthy(desk_50998)) && !truthy(get(G.EYE_113, NM(680), SITE(65382)))); !t99077 ? Value(t99077) : ({ const bool t99076 = (rows6_51006 < 4.0); t99076 ? Value(t99076) : tall2_51000; }); }); double ch2_51013 = (truthy(two11_50999) ? B_2_51005 : (truthy(squat_51012) ? (truthy(tall2_51000) ? Jmin((truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 32.0 : 34.5), (h4_50993 / 4.0)) : ((h4_50993 + 16.0) / 4.0)) : ({ double t99080 = (truthy(B14_50990) ? (truthy(({ const Value t99078 = one11_50994; truthy(t99078) ? t99078 : Value(!truthy(get(G.low_68, NM(2568), SITE(65383)))); })) ? 54.0 : 46.0) : (truthy(desk_50998) ? 47.0 : (truthy(({ const double t99079 = up6_50991; !truthy(t99079) ? Value(t99079) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_74, undefined, nullptr, uint32_t(0))) ? 30.6 : 32.5) : 39.0))); Jmin(t99080, ((h4_50993 - (truthy(one11_50994) ? 52.0 : (truthy(B14_50990) ? (truthy(get(G.low_68, NM(2568), SITE(65384))) ? 42.0 : 26.0) : 2.0))) / rows6_51006)); }))); Value fz_51014 = (truthy(one11_50994) ? Value(15.5) : (truthy(desk_50998) ? ({ const Value t99081[] = {Value((num(cw_51003) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t99081, uint32_t(3)); }) : Value(15.5))); double far8_51015 = (truthy(({ const Value t99085 = ({ const bool t99084 = !truthy(desk_50998); !t99084 ? Value(t99084) : get(G.EYE_113, NM(680), SITE(65387)); }); !truthy(t99085) ? t99085 : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (num(w_50992) - ({ Value t99083 = call(G.slab_78, undefined, nullptr, uint32_t(0)); Jmax(num(t99083), ({ double t99082 = (num(global(NM(9), SITE(65385))) * 0.335); (t99082 - ((num(global(NM(9), SITE(65386))) - num(w_50992)) / 2.0)); })); })) : 0.0); double y02_51016 = (truthy(two11_50999) ? ((h4_50993 - 17.0) - (ch2_51013 * 4.0)) : (truthy(B14_50990) ? (truthy(get(G.HUD_71, NM(551), SITE(65389))) ? (h4_50993 - 2.0) : ((h4_50993 - (ch2_51013 * rows6_51006)) - (truthy(one11_50994) ? 38.0 : (truthy(get(G.low_68, NM(2568), SITE(65388))) ? 22.0 : 0.0)))) : (up6_50991 + (truthy(squat_51012) ? (h4_50993 - (ch2_51013 * (truthy(tall2_51000) ? Jmax(3.0, L5_51010) : 3.0))) : (truthy(({ const double t99086 = up6_50991; !truthy(t99086) ? Value(t99086) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); })) ? (h4_50993 - (ch2_51013 * L5_51010)) : ((h4_50993 - (ch2_51013 * (truthy(desk_50998) ? 2.0 : L5_51010))) / 2.0)))))); Value at19_51017 = (truthy(desk_50998) ? Value(function(w7109, "", 1, {Value(cols3_50996), cw_51003, one11_50994, bars7_50995, Value(y02_51016), Value(ch2_51013)}, 2)) : Value(function(w7110, "", 1, {Value(far8_51015), Value(L5_51010), w_50992, cw_51003, Value(n3_51009), Value(up6_50991), Value(h4_50993), Value(side8_51011), Value(y02_51016), Value(ch2_51013)}, 2)));
Value grey2_51018 = (truthy(({ const Value t99087 = B14_50990; truthy(t99087) ? t99087 : desk_50998; })) ? TX(2922) : call(G.pastel_114, undefined, nullptr, uint32_t(0)));
(void)({ const Value t99088 = TX(2070); set(x_50988, NM(37), t99088, SITE(65390)); t99088; });
(void)({ const double t99091 = (truthy(({ const Value t99090 = B14_50990; !truthy(t99090) ? t99090 : Value(!truthy(({ const Value t99089 = get(G.EYE_113, NM(680), SITE(65393)); !truthy(t99089) ? t99089 : get(G.low_68, NM(2568), SITE(65394)); }))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(65391)), NM(550), SITE(65392))))); set(x_50988, NM(25), Value(t99091), SITE(65395)); t99091; });
if (truthy(({ Value t99093; t99093 = ({ const Value t99094 = B14_50990; if (t99094.none()) goto L99092; get(t99094, NM(1137), SITE(65396)); }); L99092: t99093; }))) {
{
double top3_51027 = (truthy(({ const Value t99095 = get(G.low_68, NM(2568), SITE(65397)); !truthy(t99095) ? t99095 : Value(!truthy(get(G.HUD_71, NM(551), SITE(65398)))); })) ? (h4_50993 - 22.0) : (y02_51016 - 21.0));
(void)({ const bool t99096 = false; set(B14_50990, NM(1539), Value(t99096), SITE(65399)); t99096; });
bool full_51028 = ((less(get(G.EYE_113, NM(220), SITE(65400)), Value(0.5), 0) && !truthy(get(G.low_68, NM(2568), SITE(65401)))) && !truthy(get(G.HUD_71, NM(551), SITE(65402)))); Value apart4_51029 = ({ const Value t99097 = get(G.HUD_71, NM(1063), SITE(65403)); !truthy(t99097) ? t99097 : Value(!truthy(get(G.low_68, NM(2568), SITE(65404)))); });
bool worn4_51030 = ((full_51028 || less(get(t_50989, NM(2000), SITE(65405)), Value(99.5), 0)) || less(get(t_50989, NM(2007), SITE(65406)), Value(99.5), 0)); const Value t99099 = listOf((truthy(get(G.low_68, NM(2568), SITE(65408))) ? ({ const Value t99098[] = {get(x_50988, NM(1618), SITE(65407)), Value((top3_51027 + (worn4_51030 ? 17.0 : 22.0)))}; call(G.nook_73, undefined, t99098, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)}))); Value nl_51031 = element(t99099, 0.0); Value nr_51032 = element(t99099, 1.0);
if ((!truthy(apart4_51029) && (full_51028 || less(get(t_50989, NM(2000), SITE(65409)), Value(99.5), 0)))) {
(void)({ const Value t99100 = B14_50990; ({ const Value t99101[] = {x_50988, nl_51031, Value(top3_51027), TX(5454), ({ const Value t99102 = get(t_50989, NM(2000), SITE(65410)); !t99102.none() ? t99102 : Value(100.0); }), Value(0.0)}; invoke(t99100, NM(2033), SITE(65411), t99101, uint32_t(6)); }); });
}
if ((!truthy(apart4_51029) && (full_51028 || less(get(t_50989, NM(2007), SITE(65412)), Value(99.5), 0)))) {
(void)({ const Value t99103 = B14_50990; ({ const Value t99104[] = {x_50988, Value((num(wB_50997) - num(nr_51032))), Value(top3_51027), TX(5455), ({ const Value t99105 = get(t_50989, NM(2007), SITE(65413)); !t99105.none() ? t99105 : Value(100.0); }), Value(1.0)}; invoke(t99103, NM(2033), SITE(65414), t99104, uint32_t(6)); }); });
}
Value L6_51033 = made(SHAPE(1268), {Value(((num(add(wB_50997, nl_51031)) - num(nr_51032)) / 2.0)), Value((worn4_51030 ? ((((num(wB_50997) - num(nl_51031)) - num(nr_51032)) / 2.0) - 54.0) : (((num(wB_50997) - num(nl_51031)) - num(nr_51032)) / 2.0))), Value((top3_51027 + (worn4_51030 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_51029)) {
(void)({ const Value t99106 = B14_50990; ({ const Value t99107[] = {x_50988, t_50989, L6_51033, Value(less(get(B14_50990, NM(665), SITE(65415)), Value(0.0), 1))}; invoke(t99106, NM(197), SITE(65416), t99107, uint32_t(4)); }); });
}
if (truthy(get(G.low_68, NM(2568), SITE(65417)))) {
{
if (truthy(get(G.HUD_71, NM(551), SITE(65418)))) {
{
(void)({ const double t99108 = 0.0; set(B14_50990, NM(1419), Value(t99108), SITE(65419)); t99108; });
(void)({ const Value t99109 = w_50992; set(B14_50990, NM(2702), t99109, SITE(65420)); t99109; });
}
}
(void)({ const Value t99110 = B14_50990; ({ const Value t99111[] = {x_50988, t_50989, ({ Obj* t99112 = object(2); copyInto(t99112, L6_51033); t99112->put(NM(2081), Value((top3_51027 + (truthy(get(G.HUD_71, NM(551), SITE(65421))) ? (worn4_51030 ? (-2.0) : 8.0) : 22.0)))); Value{t99112}; })}; invoke(t99110, NM(777), SITE(65422), t99111, uint32_t(3)); }); });
}
} else {
if (truthy(get(G.HUD_71, NM(551), SITE(65423)))) {
{
if (!truthy(apart4_51029)) {
(void)({ const Value t99113 = B14_50990; ({ const Value t99114[] = {x_50988, t_50989, L6_51033}; invoke(t99113, NM(777), SITE(65424), t99114, uint32_t(3)); }); });
}
}
} else {
{
double v_51034 = std::fabs(Jround(num(({ const Value t99115 = get(self, NM(989), SITE(65425)); ({ const Value t99116[] = {TX(1811), Value(({ Value t99118 = ({ const Value t99117 = get(t_50989, NM(1991), SITE(65426)); truthy(t99117) ? t99117 : Value(0.0); }); (num(t99118) * num(get(G.U_21, NM(152), SITE(65427)))); })), Value(300.0), Value(0.0)}; invoke(t99115, NM(81), SITE(65428), t99116, uint32_t(4)); }); })))); double y_51035 = (top3_51027 + 15.0);
if ((less(get(t_50989, NM(449), SITE(65429)), Value(0.0), 1) && !truthy(({ const Value t99121 = get(G.HUD_71, NM(1063), SITE(65430)); !truthy(t99121) ? t99121 : ({ const Value t99119 = get(get(global(NM(5), SITE(65431)), NM(6), SITE(65432)), NM(18), SITE(65433)); ({ const Value t99120[] = {TX(3015)}; invoke(t99119, NM(2082), SITE(65434), t99120, uint32_t(1)); }); }); })))) {
{
(void)({ const Value t99123 = ({ const Value t99122[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t99122, uint32_t(2)); }); set(x_50988, NM(26), t99123, SITE(65435)); t99123; });
Value u_51036 = get(({ const Value t99124 = x_50988; ({ const Value t99125[] = {get(G.U_21, NM(126), SITE(65436))}; invoke(t99124, NM(28), SITE(65437), t99125, uint32_t(1)); }); }), NM(29), SITE(65438));
double z__51037 = (less(w_50992, Value(380.0), 0) ? 25.0 : 29.0);
(void)({ const Value t99127 = ({ const Value t99126[] = {Value(z__51037), Value(600.0)}; call(G.F_31, undefined, t99126, uint32_t(2)); }); set(x_50988, NM(26), t99127, SITE(65439)); t99127; });
Value n4_51038 = get(({ const Value t99128 = x_50988; ({ const Value t99129[] = {TX(5444)}; invoke(t99128, NM(28), SITE(65440), t99129, uint32_t(1)); }); }), NM(29), SITE(65441)); double l_51039 = ({ double t99131 = ({ double t99130 = (num(w_50992) / 2.0); (t99130 - (num(add(add(n4_51038, u_51036), Value(36.0))) / 2.0)); }); (t99131 - (less(w_50992, Value(380.0), 0) ? 9.0 : 0.0)); });
(void)({ Value t99133 = (equal(get(t_50989, NM(38), SITE(65444)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50989, NM(38), SITE(65443))) ? TX(18) : get(t_50989, NM(38), SITE(65442)))); Value t99134 = ({ const Value t99132[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t99132, uint32_t(2)); }); f4(x_50988, t99133, Value((l_51039 + 8.0)), Value(y_51035), t99134, get(G.C_30, NM(211), SITE(65445)), TX(11)); });
(void)({ Value t99136 = add(Value((l_51039 + 32.0)), n4_51038); Value t99137 = ({ const Value t99135[] = {Value(z__51037), Value(600.0)}; call(G.F_31, undefined, t99135, uint32_t(2)); }); f4(x_50988, Value(v_51034), t99136, Value(y_51035), t99137, get(G.C_30, NM(39), SITE(65446)), undefined); });
(void)({ const Value t99138[] = {x_50988, get(G.U_21, NM(126), SITE(65447)), add(Value((l_51039 + 36.0)), n4_51038), Value(y_51035), Value(12.5), get(G.C_30, NM(211), SITE(65448))}; call(G.label_60, undefined, t99138, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_71, NM(1063), SITE(65449)))) {
{
(void)({ const Value t99139 = TX(534); set(x_50988, NM(37), t99139, SITE(65450)); t99139; });
(void)({ const double t99140 = 0.0; set(x_50988, NM(25), Value(t99140), SITE(65451)); t99140; });
return undefined;
}
}
(void)({ const double t99141 = ((num(w_50992) / 2.0) - 90.0); set(B14_50990, NM(1419), Value(t99141), SITE(65452)); t99141; });
(void)({ const double t99142 = ((num(w_50992) / 2.0) + 90.0); set(B14_50990, NM(2702), Value(t99142), SITE(65453)); t99142; });
(void)({ const Value t99143 = B14_50990; ({ const Value t99144[] = {x_50988, t_50989, ({ Obj* t99145 = object(2); copyInto(t99145, L6_51033); t99145->put(NM(2081), Value((top3_51027 - 8.0))); Value{t99145}; })}; invoke(t99143, NM(777), SITE(65454), t99144, uint32_t(3)); }); });
}
}
}
}
}
if ((!truthy(get(G.HUD_71, NM(551), SITE(65455))) && !truthy(({ const double t99146 = up6_50991; !truthy(t99146) ? Value(t99146) : Value(less(get(G.HUD_71, NM(452), SITE(65456)), Value(0.0), 1)); })))) {
(void)({ Value t99152 = G.HUD_71; ({ const Value t99151 = ({ const Value t99149 = ({ const Value t99147 = all6_51008; ({ const Value t99148[] = {Value(0.0), Value(n3_51009)}; invoke(t99147, NM(74), SITE(65457), t99148, uint32_t(2)); }); }); ({ const Value t99150[] = {Value(function(w7111, "", 1, {}, 2))}; invoke(t99149, NM(16), SITE(65458), t99150, uint32_t(1)); }); }); set(t99152, NM(2236), t99151, SITE(65459)); t99151; }); });
}
if (truthy(lengthOf(get(G.HUD_71, NM(2236), SITE(65460)), SITE(65461)))) {
(void)({ const Value t99155 = ({ const Value t99153 = all6_51008; ({ const Value t99154[] = {Value(0.0), Value(n3_51009)}; invoke(t99153, NM(74), SITE(65462), t99154, uint32_t(2)); }); }); ({ const Value t99156[] = {Value(function(w7112, "", 2, {at19_51017, Value(ch2_51013), t_50989, cw_51003, x_50988, B14_50990, fz_51014, desk_50998, grey2_51018, self}, 2))}; invoke(t99155, NM(21), SITE(65463), t99156, uint32_t(1)); }); });
}
(void)({ const double t99157 = 1.0; set(x_50988, NM(30), Value(t99157), SITE(65464)); t99157; });
(void)({ const Value t99158 = TX(534); set(x_50988, NM(37), t99158, SITE(65465)); t99158; });
(void)({ const double t99159 = 0.0; set(x_50988, NM(25), Value(t99159), SITE(65466)); t99159; });
return undefined;
}
// plot3 1402
Value f7139(Value d_51163, Value ys2_51164, Value c2_51165, double lw_51166, Value dash_51167, Value b_51151, Value X_51145, Value Y_51158) { 
(void)({ const Value t99460 = b_51151; ({ const Value t99461[] = {dash_51167}; invoke(t99460, NM(445), SITE(65719), t99461, uint32_t(1)); }); });
(void)({ const Value t99462 = c2_51165; set(b_51151, NM(289), t99462, SITE(65720)); t99462; });
(void)({ const double t99463 = lw_51166; set(b_51151, NM(290), Value(t99463), SITE(65721)); t99463; });
(void)({ const Value t99464 = TX(225); set(b_51151, NM(303), t99464, SITE(65722)); t99464; });
(void)({ const Value t99465 = b_51151; invoke(t99465, NM(119), SITE(65723), nullptr, uint32_t(0)); });
(void)({ const Value t99466 = get(d_51163, NM(0), SITE(65724)); ({ const Value t99467[] = {Value(function(w7140, "", 2, {b_51151, X_51145, Y_51158, ys2_51164}, 2))}; invoke(t99466, NM(21), SITE(65725), t99467, uint32_t(1)); }); });
(void)({ const Value t99468 = b_51151; invoke(t99468, NM(291), SITE(65726), nullptr, uint32_t(0)); });
(void)({ const Value t99469 = b_51151; ({ const Value t99470[] = {Value(array())}; invoke(t99469, NM(445), SITE(65727), t99470, uint32_t(1)); }); });
return undefined;
}
// back 2401
Value w7227(const Call& c) { (void)c; Value self = c.self;  const Value figured_51246 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4];  Value p_51729 = c[0]; Value S44_51730 = c[1]; Value D11_51731 = c[2]; 
Value W9_51732 = TX(5836); Value st6_51733 = made(SHAPE(1269), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t100838 = p_51729; ({ const Value t100839[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t100840 = p_51729; ({ const Value t100841[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5837), TX(5701), TX(5780)}; invoke(t100840, NM(335), SITE(66545), t100841, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t100838, NM(581), SITE(66546), t100839, uint32_t(5)); }); });
(void)({ const Value t100842 = p_51729; ({ const Value t100843[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5756), TX(5517), Value(1.2)}; invoke(t100842, NM(581), SITE(66547), t100843, uint32_t(5)); }); });
(void)({ const Value t100844[] = {p_51729, Value((-26.0)), Value(0.0), Value(60.0), f7153(D11_51731, TOP17_51238, bodyOf3_51228), made(SHAPE(1322), {Value((-128.0)), Value(128.0), Value(8.4), st6_51733, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51246, undefined, t100844, uint32_t(6)); });
(void)({ const Value t100845 = p_51729; ({ const Value t100846[] = {get(U2_51227, NM(126), SITE(66548)), Value((-26.0)), Value(20.0), Value(6.8), W9_51732}; invoke(t100845, NM(440), SITE(66549), t100846, uint32_t(5)); }); });
(void)({ const Value t100847 = p_51729; ({ const Value t100848[] = {S44_51730, Value(56.0), made(SHAPE(1295), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_51732, W9_51732, W9_51732}), TX(5838)})}; invoke(t100847, NM(2733), SITE(66550), t100848, uint32_t(3)); }); });
(void)({ const Value t100849 = p_51729; ({ const Value t100850[] = {S44_51730, get(S44_51730, NM(24), SITE(66551)), get(S44_51730, NM(130), SITE(66552)), Value(57.0), Value(3.0), TX(5839)}; invoke(t100849, NM(1112), SITE(66553), t100850, uint32_t(6)); }); });
(void)({ const Value t100851 = p_51729; ({ const Value t100852[] = {S44_51730, Value(39.0), Value(12.0), W9_51732, made(SHAPE(1296), {st6_51733, TX(5840)})}; invoke(t100851, NM(2734), SITE(66554), t100852, uint32_t(5)); }); });
(void)({ const Value t100853 = p_51729; ({ const Value t100854[] = {add(add(TX(5534), get(S44_51730, NM(2735), SITE(66555))), TX(2828)), Value(104.0), Value(26.0), Value(6.6), W9_51732, made(SHAPE(1299), {Value(46.0)})}; invoke(t100853, NM(440), SITE(66556), t100854, uint32_t(6)); }); });
for (Walk t100855(get(self, NM(1253), SITE(66557))); t100855.next();) { const Value t100856 = listOf(t100855.now()); Value X_51734 = element(t100856, 0.0); Value y_51735 = element(t100856, 1.0); Value a2_51736 = element(t100856, 2.0); Value b_51737 = element(t100856, 3.0); Value n3_51738 = element(t100856, 4.0);
{
{ double k_51739 = 0.0;
for (; (k_51739 <= 4.0); (k_51739 = (k_51739 + 1.0))) {
{
Value w_51740 = ({ const Value t100858[] = {Value((20.0 + (k_51739 * 22.5)))}; call(clk2_51216, undefined, t100858, uint32_t(1)); }); double c2_51741 = std::cos(num(w_51740)); double s2_51742 = std::sin(num(w_51740)); bool hot3_51743 = (equal(n3_51738, TX(5491)) ? (k_51739 == 4.0) : (k_51739 == 0.0));
(void)({ const Value t100859 = p_51729; ({ const Value t100860[] = {(hot3_51743 ? TX(5838) : W9_51732), Value((truthy(Jmod(k_51739, 2.0)) ? 1.1 : 2.2)), Value(((num(X_51734) - 12.0) + (c2_51741 * 38.0))), add(y_51735, Value((s2_51742 * 38.0))), Value(((num(X_51734) - 12.0) + (c2_51741 * 31.0))), add(y_51735, Value((s2_51742 * 31.0)))}; invoke(t100859, NM(49), SITE(66558), t100860, uint32_t(6)); }); });
}
} }
(void)({ const Value t100861 = p_51729; ({ const Value t100862[] = {(equal(n3_51738, TX(5491)) ? b_51737 : b_51737), add(X_51734, Value(8.0)), Value((num(y_51735) - 42.0)), Value(7.0), W9_51732, st6_51733}; invoke(t100861, NM(2732), SITE(66559), t100862, uint32_t(6)); }); });
(void)({ const Value t100863 = p_51729; ({ const Value t100864[] = {a2_51736, add(X_51734, Value(26.0)), add(y_51735, Value(24.0)), Value(7.0), W9_51732, st6_51733}; invoke(t100863, NM(2732), SITE(66560), t100864, uint32_t(6)); }); });
(void)({ const Value t100865 = p_51729; ({ const Value t100866[] = {n3_51738, Value((num(X_51734) - 6.0)), add(y_51735, Value(34.0)), Value(6.0), TX(5841), made(SHAPE(1299), {Value(34.0)})}; invoke(t100865, NM(440), SITE(66561), t100866, uint32_t(6)); }); });
}
}
(void)({ const Value t100867 = p_51729; ({ const Value t100868[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5842), TX(5544), Value(0.8)}; invoke(t100867, NM(476), SITE(66562), t100868, uint32_t(8)); }); });
return undefined;
}
// back 5104
Value w7450(const Call& c) { Globals& G = *now_; (void)c;     Value p_53151 = c[0]; Value S44_53152 = c[1]; 
Value x_53153 = get(p_53151, NM(7), SITE(68425));
(void)({ const Value t103912 = p_53151; ({ const Value t103913[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t103914 = p_53151; ({ const Value t103915[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5527), TX(6190), TX(5519), TX(5604)}; invoke(t103914, NM(335), SITE(68426), t103915, uint32_t(8)); }); })}; invoke(t103912, NM(476), SITE(68427), t103913, uint32_t(6)); }); });
(void)({ const Value t103916 = p_53151; ({ const Value t103917[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t103918 = p_53151; ({ const Value t103919[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(415), TX(6191), TX(5686)}; invoke(t103918, NM(335), SITE(68428), t103919, uint32_t(7)); }); }), TX(5519)}; invoke(t103916, NM(476), SITE(68429), t103917, uint32_t(7)); }); });
(void)({ const Value t103920 = p_53151; ({ const Value t103921[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t103920, NM(2744), SITE(68430), t103921, uint32_t(4)); }); });
(void)({ const Value t103922 = p_53151; ({ const Value t103923[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t103922, NM(2744), SITE(68431), t103923, uint32_t(4)); }); });
(void)({ const Value t103924 = p_53151; ({ const Value t103925[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t103926 = p_53151; ({ const Value t103927[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t103926, NM(312), SITE(68432), t103927, uint32_t(3)); }); })}; invoke(t103924, NM(349), SITE(68433), t103925, uint32_t(4)); }); });
(void)({ const Value t103928 = p_53151; ({ const Value t103929[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1894)}; invoke(t103928, NM(48), SITE(68434), t103929, uint32_t(5)); }); });
(void)({ const Value t103930 = p_53151; ({ const Value t103931[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5791)}; invoke(t103930, NM(349), SITE(68435), t103931, uint32_t(4)); }); });
(void)({ const Value t103932 = p_53151; ({ const Value t103933[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(6192)}; invoke(t103932, NM(349), SITE(68436), t103933, uint32_t(4)); }); });
(void)({ const Value t103934 = p_53151; ({ const Value t103935[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(6193), ({ const Value t103936 = p_53151; ({ const Value t103937[] = {S44_53152, Value(0.0)}; invoke(t103936, NM(1502), SITE(68437), t103937, uint32_t(2)); }); }), ({ const Value t103938 = p_53151; ({ const Value t103939[] = {S44_53152, get(S44_53152, NM(130), SITE(68438))}; invoke(t103938, NM(1502), SITE(68439), t103939, uint32_t(2)); }); })}; invoke(t103934, NM(48), SITE(68440), t103935, uint32_t(7)); }); });
(void)({ const Value t103940 = p_53151; ({ const Value t103941[] = {S44_53152, Value(62.0), made(SHAPE(1341), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(200), TX(200), TX(6194)}), TX(5691)})}; invoke(t103940, NM(2733), SITE(68441), t103941, uint32_t(3)); }); });
(void)({ const Value t103942 = p_53151; ({ const Value t103943[] = {S44_53152, get(S44_53152, NM(24), SITE(68442)), get(S44_53152, NM(130), SITE(68443)), Value(65.0), Value(5.0), TX(5691)}; invoke(t103942, NM(1112), SITE(68444), t103943, uint32_t(6)); }); });
(void)({ const Value t103944 = p_53151; ({ const Value t103945[] = {S44_53152, Value(41.0), Value(16.5), TX(309), made(SHAPE(1296), {({ Obj* t103946 = object(3); copyInto(t103946, G.BOLD_170); t103946->put(NM(4), Value(0.56)); t103946->put(NM(174), Value(0.19)); Value{t103946}; }), TX(6195)})}; invoke(t103944, NM(2734), SITE(68445), t103945, uint32_t(5)); }); });
(void)({ const Value t103947 = p_53151; ({ const Value t103948[] = {add(TX(5781), get(S44_53152, NM(2735), SITE(68446))), Value(0.0), Value(29.0), Value(8.0), TX(6161), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t103947, NM(440), SITE(68447), t103948, uint32_t(6)); }); });
(void)({ const Value t103949 = p_53151; ({ const Value t103950[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t103951 = p_53151; ({ const Value t103952[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t103951, NM(1847), SITE(68448), t103952, uint32_t(3)); }); }), TX(5519)}; invoke(t103949, NM(581), SITE(68449), t103950, uint32_t(4)); }); });
(void)({ const Value t103953 = p_53151; ({ const Value t103954[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5527), TX(409)}; invoke(t103953, NM(154), SITE(68450), t103954, uint32_t(7)); }); });
(void)({ const Value t103955 = p_53151; ({ const Value t103956[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5527), TX(409)}; invoke(t103955, NM(154), SITE(68451), t103956, uint32_t(7)); }); });
return undefined;
}
// function 5175
Value w7456(const Call& c) { (void)c;   const Value S44_53166 = c.fn->held_()[0];  Value i_53170 = c[0]; Value f3_53171 = c[1]; 
return (less(f3_53171, get(S44_53166, NM(24), SITE(68506)), 3) ? TX(6222) : TX(425));
}
// live 5494
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value p_53302 = c[0]; Value S44_53303 = c[1]; Value D11_53304 = c[2]; Value v_53305 = c[3]; 
Value x_53306 = get(p_53302, NM(7), SITE(68810));
(void)({ const Value t104533 = x_53306; invoke(t104533, NM(35), SITE(68811), nullptr, uint32_t(0)); });
(void)({ const Value t104534 = x_53306; invoke(t104534, NM(119), SITE(68812), nullptr, uint32_t(0)); });
(void)({ const Value t104535 = x_53306; ({ const Value t104536[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t104535, NM(120), SITE(68813), t104536, uint32_t(4)); }); });
(void)({ const Value t104537 = x_53306; ({ const Value t104538[] = {Value(91.0), Value((-8.0))}; invoke(t104537, NM(326), SITE(68814), t104538, uint32_t(2)); }); });
(void)({ const Value t104539 = x_53306; ({ const Value t104540[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_135), Value(true)}; invoke(t104539, NM(275), SITE(68815), t104540, uint32_t(6)); }); });
(void)({ const Value t104541 = x_53306; ({ const Value t104542[] = {TX(194)}; invoke(t104541, NM(121), SITE(68816), t104542, uint32_t(1)); }); });
(void)({ const Value t104543 = p_53302; ({ const Value t104544[] = {Value(84.0), Value(40.0), ({ const Value t104545[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t104546[] = {Value(({ Value t104547 = get(v_53305, NM(1991), SITE(68817)); (num(t104547) / num(get(get(D11_53304, NM(1137), SITE(68818)), NM(2525), SITE(68819)))); }))}; call(G.clamp2_136, undefined, t104546, uint32_t(1)); }))))))}; call(G.clk_137, undefined, t104545, uint32_t(1)); }), TX(5537), Value(40.0), Value(4.4), TX(6328), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104543, NM(1512), SITE(68820), t104544, uint32_t(9)); }); });
(void)({ const Value t104548 = p_53302; ({ const Value t104549[] = {Value((-84.0)), Value(40.0), ({ const Value t104550[] = {Value((200.0 + (132.0 * num(({ const Value t104551[] = {get(v_53305, NM(174), SITE(68821)), D11_53304}; call(G.fuel_157, undefined, t104551, uint32_t(2)); })))))}; call(G.clk_137, undefined, t104550, uint32_t(1)); }), TX(5537), Value(40.0), Value(4.4), TX(6328), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104548, NM(1512), SITE(68822), t104549, uint32_t(9)); }); });
(void)({ const Value t104552 = x_53306; invoke(t104552, NM(40), SITE(68823), nullptr, uint32_t(0)); });
(void)({ const Value t104553 = p_53302; ({ const Value t104554[] = {Value(43.0), Value(57.0), Value(4.6), TX(6322), get(v_53305, NM(224), SITE(68824)), TX(6329)}; invoke(t104553, NM(133), SITE(68825), t104554, uint32_t(6)); }); });
(void)({ const Value t104555 = p_53302; ({ const Value t104556[] = {get(v_53305, NM(38), SITE(68826)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t104557 = v_53305; ({ const Value t104558[] = {TX(5627), TX(6330)}; invoke(t104557, NM(190), SITE(68827), t104558, uint32_t(2)); }); }), TX(6331), made(SHAPE(1299), {Value(18.0)})}; invoke(t104555, NM(2739), SITE(68828), t104556, uint32_t(7)); }); });
(void)({ const Value t104559 = p_53302; ({ const Value t104560[] = {get(v_53305, NM(1110), SITE(68829)), Value(13.0), Value(52.0), Value(13.5), TX(5627), TX(6331), made(SHAPE(1300), {Value(3.0), Value(34.0)})}; invoke(t104559, NM(2739), SITE(68830), t104560, uint32_t(7)); }); });
(void)({ const Value t104561 = p_53302; ({ const Value t104562[] = {get(v_53305, NM(2740), SITE(68831)), Value(13.0), Value(64.0), Value(6.4), TX(6332), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t104561, NM(39), SITE(68832), t104562, uint32_t(6)); }); });
(void)({ const Value t104563 = p_53302; ({ const Value t104564[] = {Value(0.0), Value((-8.0)), ({ const Value t104565 = p_53302; ({ const Value t104566[] = {S44_53303, get(v_53305, NM(0), SITE(68833))}; invoke(t104565, NM(1502), SITE(68834), t104566, uint32_t(2)); }); }), TX(5537), Value(78.0), Value(5.4), TX(6333), Value(0.0)}; invoke(t104563, NM(1512), SITE(68835), t104564, uint32_t(8)); }); });
(void)({ const Value t104567 = p_53302; ({ const Value t104568[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(6334)}; invoke(t104567, NM(349), SITE(68836), t104568, uint32_t(4)); }); });
(void)({ const Value t104569 = p_53302; ({ const Value t104570[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(6335)}; invoke(t104569, NM(48), SITE(68837), t104570, uint32_t(5)); }); });
return undefined;
}
// X 6585
Value w7579(const Call& c) { (void)c;     Value f3_53796 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_53796))));
}
// mid6 7010
double f7626(double half7_54004, Value edge7_53995, Value sl_53984, Value w_53980, Value sr_53985) { 
return (truthy(edge7_53995) ? (half7_54004 + 2.0) : ({ double t106763 = ((num(add(sl_53984, w_53980)) - num(sr_53985)) / 2.0); (t106763 + (truthy(({ const Value t106762 = sl_53984; !truthy(t106762) ? t106762 : Value(!truthy(sr_53985)); })) ? 4.0 : 0.0)); }));
}
// on 7813
Value w7708(const Call& c) { Globals& G = *now_; (void)c;     Value p_54442 = c[0]; Value v_54443 = c[1]; 
(void)({ const Value t107662 = p_54442; ({ const Value t107663[] = {get(v_54443, NM(1110), SITE(71260)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(309)}; invoke(t107662, NM(2665), SITE(71261), t107663, uint32_t(5)); }); });
(void)({ const Value t107664 = p_54442; ({ const Value t107665[] = {get(G.U_21, NM(126), SITE(71262)), Value((-1.2)), Value(3.2), Value(1.2), TX(6736)}; invoke(t107664, NM(2777), SITE(71263), t107665, uint32_t(5)); }); });
(void)({ const Value t107666 = p_54442; ({ const Value t107667[] = {get(v_54443, NM(38), SITE(71264)), Value(7.4), Value((-0.6)), Value(3.2), TX(309)}; invoke(t107666, NM(2665), SITE(71265), t107667, uint32_t(5)); }); });
return undefined;
}
// fault 8679
Value w7819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54916 = c[0]; Value t_54917 = c[1]; 
(void)(t_54917 = ({ const Value t108862 = Value(toStr(t_54917)); ({ const Value t108863[] = {Value(0.0), Value(900.0)}; invoke(t108862, NM(74), SITE(72429), t108863, uint32_t(2)); }); }));
Value id_54918 = ({ const Value t108864 = t_54917; ({ const Value t108865[] = {Value(0.0), Value(120.0)}; invoke(t108864, NM(74), SITE(72430), t108865, uint32_t(2)); }); }); Value n3_54919 = add(({ const Value t108868 = ({ const Value t108866 = get(self, NM(2236), SITE(72431)); ({ const Value t108867[] = {id_54918}; invoke(t108866, NM(75), SITE(72432), t108867, uint32_t(1)); }); }); truthy(t108868) ? t108868 : Value(0.0); }), Value(1.0));
(void)({ const Value t108869 = get(self, NM(2236), SITE(72433)); ({ const Value t108870[] = {id_54918, n3_54919}; invoke(t108869, NM(76), SITE(72434), t108870, uint32_t(2)); }); });
if ((((equal(n3_54919, Value(1.0)) || equal(n3_54919, Value(10.0))) || equal(n3_54919, Value(100.0))) || equal(n3_54919, Value(1000.0)))) {
(void)({ const Value t108871 = self; ({ const Value t108872[] = {k_54916, made(SHAPE(1396), {n3_54919, t_54917})}; invoke(t108871, NM(2240), SITE(72435), t108872, uint32_t(2)); }); });
}
return undefined;
}
// parts2 8916
Value w7848(const Call& c) { Globals& G = *now_; (void)c;     Value A3_55004 = c[0]; Value s2_55005 = c[1]; Value key7_55006 = c[2]; 
if (!truthy(A3_55004)) {
return G.START_252;
}
Value M7_55007 = get(A3_55004, NM(173), SITE(72736)); Value sky3_55008 = get(M7_55007, NM(602), SITE(72737)); double land2_55009 = ({ double t109170 = (0.67 * num(({ const Value t109168[] = {get(M7_55007, NM(450), SITE(72738)), Value((num(s2_55005) - 30.0)), add(s2_55005, Value(700.0)), Value(100.0)}; call(G.span_256, undefined, t109168, uint32_t(4)); }))); (t109170 + (0.33 * num(({ const Value t109169[] = {get(M7_55007, NM(53), SITE(72739)), Value((num(s2_55005) - 30.0)), add(s2_55005, Value(700.0)), Value(200.0)}; call(G.span_256, undefined, t109169, uint32_t(4)); })))); }); bool up6_55010 = less(get(M7_55007, NM(1973), SITE(72740)), Value(0.0), 1);
Value v_55011 = listed({Value((equal(get(M7_55007, NM(2852), SITE(72741)), null) ? 0.0 : 1.0)), Value((up6_55010 ? land2_55009 : 0.0)), (up6_55010 ? ({ const Value t109171[] = {get(M7_55007, NM(450), SITE(72742)), Value((num(s2_55005) - 30.0)), add(s2_55005, Value(260.0)), Value(100.0), G.built_257}; call(G.span_256, undefined, t109171, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky3_55008) ? 0.0 : (truthy(element(get(sky3_55008, NM(152), SITE(72744)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t109172 = get(sky3_55008, NM(2853), SITE(72743)); truthy(t109172) ? t109172 : Value(0.0); })))))), Value((truthy(({ Value t109174; t109174 = ({ const Value t109177 = ({ const Value t109175 = get(M7_55007, NM(1508), SITE(72745)); ({ const Value t109176[] = {key7_55006}; invoke(t109175, NM(75), SITE(72746), t109176, uint32_t(1)); }); }); if (t109177.none()) goto L109173; get(t109177, NM(798), SITE(72747)); }); L109173: t109174; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_55004, NM(4), SITE(72748)), NM(482), SITE(72749)))) {
return ({ const Value t109178 = G.WORDS_251; ({ const Value t109179[] = {Value(function(w7849, "", 2, {v_55011}, 2))}; invoke(t109178, NM(16), SITE(72750), t109179, uint32_t(1)); }); });
}
return ({ const Value t109180 = G.WORDS_251; ({ const Value t109181[] = {Value(function(w7850, "", 2, {v_55011}, 2))}; invoke(t109180, NM(16), SITE(72751), t109181, uint32_t(1)); }); });
}
// place 9697
Value w7905(const Call& c) { (void)c;     Value g_55217 = c[0]; 
double a2_55218 = (num(g_55217) * num(g_55217));
return Value((((0.21 * Jsign(num(g_55217))) * a2_55218) / (a2_55218 + 1.35)));
}
// ground 9884
Value w7918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55293 = c[0]; Value X_55294 = c[1]; Value eye5_55295 = c[2]; Value k_55296 = c[3]; Value w_55297 = c[4]; Value y02_55298 = c[5]; Value y12_55299 = c[6]; Value col_55300 = c[7]; Value t109813 = c[8]; if (t109813.undef()) t109813 = Value(6.0); Value n3_55301 = t109813; 
double v_55302 = std::fabs(num(get(self, NM(296), SITE(73170)))); Value q2_55303 = ({ const Value t109814[] = {Value(v_55302), Value(8.0), Value(30.0)}; call(G.ease_267, undefined, t109814, uint32_t(3)); });
if ((!truthy(get(self, NM(1579), SITE(73171))) || less(q2_55303, Value(0.02), 0))) {
return undefined;
}
double sm_55304 = (v_55302 * 0.03);
(void)({ const Value t109815 = col_55300; set(c2_55293, NM(289), t109815, SITE(73172)); t109815; });
(void)({ const double t109816 = 1.0; set(c2_55293, NM(290), Value(t109816), SITE(73173)); t109816; });
(void)({ const Value t109817 = c2_55293; const Value t109819 = get(t109817, NM(30), SITE(73174)); const double t109820 = (num(t109819) * num(q2_55303)); set(t109817, NM(30), Value(t109820), SITE(73175)); t109820; });
(void)({ const Value t109821 = c2_55293; invoke(t109821, NM(119), SITE(73176), nullptr, uint32_t(0)); });
{ double e_55305 = 0.0;
for (; less(Value(e_55305), n3_55301, 0); (e_55305 = (e_55305 + 1.0))) {
{
Value y_55306 = ({ const Value t109823[] = {y02_55298, y12_55299, Value(((e_55305 + 0.5) / num(n3_55301)))}; call(G.mix3_265, undefined, t109823, uint32_t(3)); }); double gap3_55307 = (6.0 + (1.7 * e_55305));
{ double i_55308 = (std::floor(((num(eye5_55295) - sm_55304) / gap3_55307)) - 1.0);
for (; ({ double t109825 = (i_55308 * gap3_55307); less(Value(t109825), add(add(eye5_55295, Value((num(w_55297) / num(k_55296)))), Value(sm_55304)), 0); }); (i_55308 = (i_55308 + 1.0))) {
{
Value r4_55309 = ({ const Value t109826[] = {Value(77.0), Value((1600.0 + e_55305)), Value(i_55308)}; call(G.hash_268, undefined, t109826, uint32_t(3)); });
if (less(r4_55309, Value(0.55), 1)) {
continue;
}
double m3_55310 = (({ double t109827 = i_55308; (t109827 + (num(r4_55309) / 0.55)); }) * gap3_55307); double l_55311 = (0.2 + (sm_55304 * (0.4 + (0.77 * num(({ const Value t109828[] = {Value(78.0), Value((1600.0 + e_55305)), Value(i_55308)}; call(G.hash_268, undefined, t109828, uint32_t(3)); }))))));
(void)({ const Value t109829 = c2_55293; ({ const Value t109830[] = {({ const Value t109831[] = {Value((m3_55310 - l_55311))}; call(X_55294, undefined, t109831, uint32_t(1)); }), y_55306}; invoke(t109829, NM(326), SITE(73177), t109830, uint32_t(2)); }); });
(void)({ const Value t109832 = c2_55293; ({ const Value t109833[] = {({ const Value t109834[] = {Value((m3_55310 + l_55311))}; call(X_55294, undefined, t109834, uint32_t(1)); }), y_55306}; invoke(t109832, NM(276), SITE(73178), t109833, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t109835 = c2_55293; invoke(t109835, NM(291), SITE(73179), nullptr, uint32_t(0)); });
(void)({ const Value t109836 = c2_55293; const Value t109838 = get(t109836, NM(30), SITE(73180)); const double t109839 = (num(t109838) / num(q2_55303)); set(t109836, NM(30), Value(t109839), SITE(73181)); t109839; });
return undefined;
}
// paintOf 10594
Value w7974(const Call& c) { Globals& G = *now_; (void)c;     Value i_55761 = c[0]; Value t110622 = c[1]; if (t110622.undef()) t110622 = Value(0.0); Value v_55762 = t110622; 
return (equal(Value(kindOf(v_55762)), TX(523)) ? (truthy(({ const Value t110631 = v_55762; ({ const Value t110632[] = {TX(4767)}; invoke(t110631, NM(201), SITE(73773), t110632, uint32_t(1)); }); })) ? ({ const Value t110626 = ({ Value t110625 = G.WILD_374; element(t110625, ({ const Value t110623 = v_55762; ({ const Value t110624[] = {Value(2.0)}; invoke(t110623, NM(74), SITE(73771), t110624, uint32_t(1)); }); })); }); truthy(t110626) ? t110626 : element(element(G.PAINTS_371, i_55761), 0.0); }) : ({ const Value t110627[] = {i_55761, ({ const Value t110630 = ({ const Value t110628 = G.PLAIN2_376; ({ const Value t110629[] = {Value(function(w7975, "", 1, {v_55762}, 2))}; invoke(t110628, NM(208), SITE(73772), t110629, uint32_t(1)); }); }); truthy(t110630) ? t110630 : made(SHAPE(1413), {TX(6901), v_55762, G.SILVER_361, TX(6838)}); })}; call(G.keeps_377, undefined, t110627, uint32_t(2)); })) : ({ const Value t110639 = ({ Value t110634; t110634 = ({ const Value t110635 = element(G.PAINTS_371, i_55761); if (t110635.none()) goto L110633; element(t110635, v_55762); }); L110633: t110634; }); truthy(t110639) ? t110639 : ({ Value t110637; t110637 = ({ const Value t110638 = element(G.PAINTS_371, i_55761); if (t110638.none()) goto L110636; element(t110638, 0.0); }); L110636: t110637; }); }));
}
// roll 11047
Value w8031(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55981 = c[0]; Value x_55982 = c[1]; Value r4_55983 = c[2]; Value z_55984 = c[3]; Value w_55985 = c[4]; Value t110887 = c[5]; if (t110887.undef()) t110887 = G.STEEL_423; Value rim4_55986 = t110887; 
(void)({ const Value t110888 = K2_55981; ({ const Value t110889[] = {listed({listed({x_55982, r4_55983, Value((num(z_55984) - (num(w_55985) / 2.0))), Value((num(r4_55983) - 1.6)), Value((num(r4_55983) - 1.6))}), listed({x_55982, r4_55983, Value(((num(z_55984) - (num(w_55985) / 2.0)) + 1.4)), r4_55983, r4_55983}), listed({x_55982, r4_55983, Value((num(add(z_55984, Value((num(w_55985) / 2.0)))) - 1.4)), r4_55983, r4_55983}), listed({x_55982, r4_55983, add(z_55984, Value((num(w_55985) / 2.0))), Value((num(r4_55983) - 1.6)), Value((num(r4_55983) - 1.6))})}), G.RUBBER_419, Value(16.0), Value(1.0), Value(0.04)}; invoke(t110888, NM(570), SITE(73861), t110889, uint32_t(5)); }); });
(void)({ const Value t110890 = K2_55981; ({ const Value t110891[] = {listed({listed({x_55982, r4_55983, Value(((num(z_55984) - (num(w_55985) / 2.0)) - 0.4)), Value((num(r4_55983) * 0.56)), Value((num(r4_55983) * 0.56))}), listed({x_55982, r4_55983, add(add(z_55984, Value((num(w_55985) / 2.0))), Value(0.4)), Value((num(r4_55983) * 0.56)), Value((num(r4_55983) * 0.56))})}), rim4_55986, Value(12.0), Value(1.0), Value(0.05)}; invoke(t110890, NM(570), SITE(73862), t110891, uint32_t(5)); }); });
(void)({ const Value t110892 = K2_55981; ({ const Value t110893[] = {listed({listed({x_55982, r4_55983, Value(((num(z_55984) - (num(w_55985) / 2.0)) - 1.6)), Value((num(r4_55983) * 0.17)), Value((num(r4_55983) * 0.17))}), listed({x_55982, r4_55983, add(add(z_55984, Value((num(w_55985) / 2.0))), Value(1.6)), Value((num(r4_55983) * 0.17)), Value((num(r4_55983) * 0.17))})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.1)}; invoke(t110892, NM(570), SITE(73863), t110893, uint32_t(5)); }); });
return undefined;
}
// function 13345
Value w8230(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56514 = c.fn->held_()[0];   
(void)({ const Value t113392 = P15_56514; ({ const Value t113393[] = {({ const Value t113394[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx3_445, undefined, t113394, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.65)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113392, NM(127), SITE(74570), t113393, uint32_t(4)); }); });
return undefined;
}
// lamps 13930
Value w8270(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56609 = c[0]; 
(void)({ Value t113817 = ({ const Value t113816[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_444, undefined, t113816, uint32_t(4)); }); f97(P16_56609, t113817, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113818 = P16_56609; ({ const Value t113819[] = {TX(143), ({ const Value t113820[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_444, undefined, t113820, uint32_t(4)); })}; invoke(t113818, NM(133), SITE(74690), t113819, uint32_t(2)); }); });
(void)({ const Value t113821 = P16_56609; ({ const Value t113822[] = {({ const Value t113823[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov3_446, undefined, t113823, uint32_t(3)); }), TX(70)}; invoke(t113821, NM(129), SITE(74691), t113822, uint32_t(2)); }); });
(void)f107(P16_56609, 76.0, 60.0, 4.0);
return undefined;
}
// back 14424
Value w8305(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56714 = c[0]; 
Value e_56715 = ({ const Value t114306[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114306, uint32_t(4)); });
(void)({ const Value t114307 = P15_56714; ({ const Value t114308[] = {e_56715, Value(0.9), TX(123), Value(0.6)}; invoke(t114307, NM(117), SITE(74850), t114308, uint32_t(4)); }); });
(void)({ const Value t114309 = P15_56714; ({ const Value t114310[] = {e_56715, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.34)})})}; invoke(t114309, NM(127), SITE(74851), t114310, uint32_t(4)); }); });
(void)({ const Value t114311 = P15_56714; ({ const Value t114312[] = {({ const Value t114313[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx3_445, undefined, t114313, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t114311, NM(131), SITE(74852), t114312, uint32_t(4)); }); });
(void)({ const Value t114314[] = {P15_56714, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t114314, uint32_t(6)); });
(void)({ const Value t114315 = P15_56714; ({ const Value t114316[] = {({ const Value t114317[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114317, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t114315, NM(116), SITE(74853), t114316, uint32_t(2)); }); });
(void)({ const Value t114318 = P15_56714; ({ const Value t114319[] = {({ const Value t114320[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114320, uint32_t(4)); }), Value(1.0), TX(92), Value(0.7)}; invoke(t114318, NM(117), SITE(74854), t114319, uint32_t(4)); }); });
(void)({ const Value t114321 = P15_56714; ({ const Value t114322[] = {({ const Value t114323[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114323, uint32_t(5)); }), TX(128)}; invoke(t114321, NM(116), SITE(74855), t114322, uint32_t(2)); }); });
(void)({ const Value t114324 = P15_56714; ({ const Value t114325[] = {({ const Value t114326[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114326, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t114324, NM(127), SITE(74856), t114325, uint32_t(4)); }); });
(void)({ const Value t114327 = P15_56714; ({ const Value t114328[] = {({ const Value t114329[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114329, uint32_t(3)); }), TX(129)}; invoke(t114327, NM(116), SITE(74857), t114328, uint32_t(2)); }); });
(void)({ const Value t114330 = P15_56714; ({ const Value t114331[] = {({ const Value t114332[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114332, uint32_t(3)); }), Value(1.2), TX(70), Value(0.6)}; invoke(t114330, NM(117), SITE(74858), t114331, uint32_t(4)); }); });
(void)f134(P15_56714, Value(112.0), MISSING);
return undefined;
}
// back 15526
Value w8382(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56943 = c[0]; 
(void)({ const Value t115738 = P15_56943; ({ const Value t115739[] = {({ const Value t115740[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_445, undefined, t115740, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115738, NM(116), SITE(75380), t115739, uint32_t(3)); }); });
(void)f96(P15_56943, TX(60), Value(56.0), 76.0, 10.0, TX(152), undefined);
(void)f96(P15_56943, TX(143), Value(56.0), 56.0, 4.6, TX(119), undefined);
(void)({ const Value t115741 = P15_56943; ({ const Value t115742[] = {({ const Value t115743[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan_447, undefined, t115743, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115741, NM(117), SITE(75381), t115742, uint32_t(4)); }); });
(void)({ const Value t115744[] = {P15_56943, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents_508, undefined, t115744, uint32_t(6)); });
(void)({ const Value t115745[] = {P15_56943, Value(29.0), Value(42.0), TX(129), Value(73.0), Value(66.0)}; call(G.bump_7234, undefined, t115745, uint32_t(6)); });
(void)({ const Value t115746 = P15_56943; ({ const Value t115747[] = {TX(287), ({ const Value t115748[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx3_445, undefined, t115748, uint32_t(5)); })}; invoke(t115746, NM(133), SITE(75382), t115747, uint32_t(2)); }); });
return undefined;
}
// beacon 15708
Value w8399(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56972 = c[0]; Value x_56973 = c[1]; Value y_56974 = c[2]; 
(void)({ const Value t115893 = P15_56972; ({ const Value t115894[] = {({ const Value t115895[] = {Value((num(x_56973) - 6.0)), y_56974, add(x_56973, Value(6.0)), add(y_56974, Value(4.0)), Value(1.0)}; call(G.bx3_445, undefined, t115895, uint32_t(5)); }), TX(119)}; invoke(t115893, NM(116), SITE(75420), t115894, uint32_t(2)); }); });
Value d_56975 = ({ const Value t115896[] = {Value((num(x_56973) - 5.0)), add(y_56974, Value(3.0)), add(x_56973, Value(5.0)), add(y_56974, Value(14.0)), Value(4.0)}; call(G.bx3_445, undefined, t115896, uint32_t(5)); });
(void)({ const Value t115897 = P15_56972; ({ const Value t115898[] = {d_56975, TX(149)}; invoke(t115897, NM(116), SITE(75421), t115898, uint32_t(2)); }); });
(void)({ const Value t115899 = P15_56972; ({ const Value t115900[] = {d_56975, add(y_56974, Value(3.0)), add(y_56974, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115899, NM(127), SITE(75422), t115900, uint32_t(4)); }); });
return undefined;
}
// nose 16154
Value w8442(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57065 = c[0]; 
(void)({ const Value t116384[] = {P15_57065, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_569, undefined, t116384, uint32_t(5)); });
(void)({ const Value t116385[] = {P15_57065, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_566, undefined, t116385, uint32_t(5)); });
(void)({ const Value t116386[] = {P15_57065, ({ const Value t116387[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx3_445, undefined, t116387, uint32_t(4)); }), Value(function(w8443, "", 0, {P15_57065}, 2))}; call(G.inside3_452, undefined, t116386, uint32_t(3)); });
for (Walk t116388(listed({Value(40.0), Value(84.0)})); t116388.next();) { Value x_57066 = t116388.now();
{
(void)({ const Value t116389 = P15_57065; ({ const Value t116390[] = {({ const Value t116391[] = {Value((num(x_57066) - 9.0)), Value(312.0), add(x_57066, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx3_445, undefined, t116391, uint32_t(5)); }), TX(70)}; invoke(t116389, NM(129), SITE(75564), t116390, uint32_t(2)); }); });
(void)({ const Value t116392 = P15_57065; ({ const Value t116393[] = {({ const Value t116394[] = {Value((num(x_57066) - 7.0)), Value(313.4), add(x_57066, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx3_445, undefined, t116394, uint32_t(5)); }), TX(118)}; invoke(t116392, NM(129), SITE(75565), t116393, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 17454
Value w8499(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57384 = c[0]; 
(void)({ const Value t118984 = P15_57384; ({ const Value t118985[] = {({ const Value t118986[] = {TX(7819)}; call(G.s_576, undefined, t118986, uint32_t(1)); }), TX(70), Value(0.0)}; invoke(t118984, NM(129), SITE(76452), t118985, uint32_t(3)); }); });
(void)({ const Value t118987 = P15_57384; ({ const Value t118988[] = {({ const Value t118989[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring_579, undefined, t118989, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t118987, NM(117), SITE(76453), t118988, uint32_t(4)); }); });
(void)({ const Value t118990 = P15_57384; ({ const Value t118991[] = {({ const Value t118992[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring_579, undefined, t118992, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t118990, NM(117), SITE(76454), t118991, uint32_t(4)); }); });
(void)({ const Value t118993 = P15_57384; ({ const Value t118994[] = {({ const Value t118995[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring_579, undefined, t118995, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118993, NM(117), SITE(76455), t118994, uint32_t(4)); }); });
(void)({ const Value t118996 = P15_57384; ({ const Value t118997[] = {({ const Value t118998[] = {TX(7820)}; call(G.s_576, undefined, t118998, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t118996, NM(129), SITE(76456), t118997, uint32_t(2)); }); });
(void)({ const Value t118999 = P15_57384; ({ const Value t119000[] = {({ const Value t119001[] = {TX(7821)}; call(G.m_577, undefined, t119001, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t118999, NM(116), SITE(76457), t119000, uint32_t(2)); }); });
(void)({ const Value t119002 = P15_57384; ({ const Value t119003[] = {({ const Value t119004[] = {TX(7822)}; call(G.m_577, undefined, t119004, uint32_t(1)); }), TX(70)}; invoke(t119002, NM(116), SITE(76458), t119003, uint32_t(2)); }); });
(void)({ const Value t119005 = P15_57384; ({ const Value t119006[] = {({ const Value t119007[] = {TX(7823)}; call(G.s_576, undefined, t119007, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t119005, NM(128), SITE(76459), t119006, uint32_t(4)); }); });
Value H7_57385 = ({ const Value t119008[] = {TX(7824)}; call(G.m_577, undefined, t119008, uint32_t(1)); });
(void)({ const Value t119009 = P15_57384; ({ const Value t119010[] = {H7_57385, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t119009, NM(116), SITE(76460), t119010, uint32_t(2)); }); });
(void)({ const Value t119011 = P15_57384; ({ const Value t119012[] = {H7_57385, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t119011, NM(127), SITE(76461), t119012, uint32_t(4)); }); });
(void)({ const Value t119013 = P15_57384; ({ const Value t119014[] = {H7_57385, Value(0.35), TX(70), Value(0.8)}; invoke(t119013, NM(117), SITE(76462), t119014, uint32_t(4)); }); });
(void)({ const Value t119015 = P15_57384; ({ const Value t119016[] = {({ const Value t119017[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring_579, undefined, t119017, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t119015, NM(117), SITE(76463), t119016, uint32_t(4)); }); });
return undefined;
}
// ease2 19244
Value w8540(const Call& c) { (void)c;     Value v_57681 = c[0]; 
(void)(v_57681 = (less(v_57681, Value(0.0), 0) ? Value(0.0) : (less(v_57681, Value(1.0), 1) ? Value(1.0) : v_57681)));
return Value(({ double t120971 = ({ Value t120970 = v_57681; (num(t120970) * num(v_57681)); }); (t120971 * (3.0 - (2.0 * num(v_57681)))); }));
}
// clamp5 19337
Value w8541(const Call& c) { (void)c;     Value v_57682 = c[0]; Value t120972 = c[1]; if (t120972.undef()) t120972 = Value(0.0); Value a2_57683 = t120972; Value t120973 = c[2]; if (t120973.undef()) t120973 = Value(1.0); Value b_57684 = t120973; 
return (less(v_57682, a2_57683, 0) ? a2_57683 : (less(v_57682, b_57684, 1) ? b_57684 : v_57682));
}
// side2 20000
Value w8593(const Call& c) { Globals& G = *now_; (void)c;     Value S44_57838 = c[0]; Value bare6_57839 = c[1]; 
Value J4_57840 = ({ const Value t121259[] = {S44_57838}; call(G.sitting_656, undefined, t121259, uint32_t(1)); }); Value up6_57841 = get(J4_57840, NM(145), SITE(77365)); Value n3_57842 = listed({Value((-num(element(up6_57841, 1.0)))), element(up6_57841, 0.0)}); Value H7_57844 = get(J4_57840, NM(255), SITE(77366)); Value l_57845 = ({ const Value t121262 = ({ const Value t121260 = f188(J4_57840, made(SHAPE(1433), {Value(1.0)})); ({ const Value t121261[] = {Value(function(w8595, "", 1, {}, 2))}; invoke(t121260, NM(70), SITE(77367), t121261, uint32_t(1)); }); }); ({ const Value t121263[] = {Value(function(w8596, "", 1, {}, 2))}; invoke(t121262, NM(16), SITE(77368), t121263, uint32_t(1)); }); }); Value back6_57846 = listed({f8594(12.0, 15.0, J4_57840, up6_57841, n3_57842), f8594(34.0, 15.5, J4_57840, up6_57841, n3_57842), f8594(50.0, 14.5, J4_57840, up6_57841, n3_57842)});
(void)({ const Value t121264 = l_57845; ({ Arr* t121265 = array(2); spread(t121265, ({ const Value t121266[] = {element(H7_57844, 0.0), element(H7_57844, 1.0)}; call(G.face2_660, undefined, t121266, uint32_t(2)); })); t121265->push(({ const Value t121267 = back6_57846; ({ const Value t121268[] = {Value(function(w8597, "", 1, {}, 2))}; invoke(t121267, NM(16), SITE(77369), t121268, uint32_t(1)); }); })); const Value t121265r = invoke(t121264, NM(2), SITE(77370), t121265->a, uint32_t(t121265->n)); keep(t121265); t121265r; }); });
if (!truthy(bare6_57839)) {
{
double x_57852 = (num(element(H7_57844, 0.0)) - 19.5); double y_57853 = (num(element(H7_57844, 1.0)) - 1.0);
(void)({ const Value t121269 = l_57845; ({ const Value t121270[] = {listed({({ const Value t121271[] = {Value((x_57852 - (num(element(up6_57841, 0.0)) * 7.0))), Value((y_57853 - 7.0)), Value(4.0)}; call(G.st2_657, undefined, t121271, uint32_t(3)); }), ({ const Value t121272[] = {Value(x_57852), Value(y_57853), Value(4.6)}; call(G.st2_657, undefined, t121272, uint32_t(3)); }), ({ const Value t121273[] = {Value((x_57852 + (num(element(up6_57841, 0.0)) * 6.0))), Value((y_57853 + 6.0)), Value(3.8)}; call(G.st2_657, undefined, t121273, uint32_t(3)); })}), listed({({ const Value t121274[] = {element(element(back6_57846, 2.0), 0.0), element(element(back6_57846, 2.0), 1.0), Value(1.2)}; call(G.st2_657, undefined, t121274, uint32_t(3)); }), ({ const Value t121275[] = {Value(x_57852), Value((y_57853 - 6.0)), Value(1.2)}; call(G.st2_657, undefined, t121275, uint32_t(3)); })})}; invoke(t121269, NM(2), SITE(77371), t121270, uint32_t(2)); }); });
}
}
if (truthy(element(S44_57838, 7.0))) {
{
const Value t121276 = listOf(element(S44_57838, 7.0)); Value y_57854 = element(t121276, 0.0); Value X_57855 = tail(t121276, 1);
for (Walk t121277(X_57855); t121277.next();) { Value x_57856 = t121277.now();
{
Value a2_57857 = ({ const Value t121281 = ({ const Value t121279 = ({ Value t121278 = f185(made(SHAPE(1447), {listed({x_57856, y_57854}), Value(((-10.0) - Jmod(num(x_57856), 3.0))), Value(((-3.0) + Jmod(num(x_57856), 5.0))), listed({add(x_57856, Value(30.0)), add(y_57854, Value(10.0)), Value(12.0)}), Value(0.3)})); f188(t121278, made(SHAPE(1433), {Value(1.0)})); }); ({ const Value t121280[] = {Value(function(w8598, "", 1, {}, 2))}; invoke(t121279, NM(70), SITE(77372), t121280, uint32_t(1)); }); }); ({ const Value t121282[] = {Value(function(w8599, "", 1, {}, 2))}; invoke(t121281, NM(16), SITE(77373), t121282, uint32_t(1)); }); }); Value e_57858 = element(({ const Value t121283 = a2_57857; ({ const Value t121284[] = {Value(function(w8600, "", 1, {}, 2))}; invoke(t121283, NM(208), SITE(77374), t121284, uint32_t(1)); }); }), 1.0);
(void)({ const Value t121285 = l_57845; ({ Arr* t121286 = array(2); spread(t121286, a2_57857); spread(t121286, ({ const Value t121287[] = {add(element(e_57858, 0.0), Value(2.0)), add(element(e_57858, 1.0), Value(7.6))}; call(G.face2_660, undefined, t121287, uint32_t(2)); })); const Value t121286r = invoke(t121285, NM(2), SITE(77375), t121286->a, uint32_t(t121286->n)); keep(t121286); t121286r; }); });
}
}
}
}
if (truthy(element(S44_57838, 3.0))) {
(void)({ const Value t121288 = l_57845; ({ const Value t121289[] = {listed({({ const Value t121290[] = {add(element(S44_57838, 3.0), Value(3.0)), add(element(S44_57838, 4.0), Value(17.0)), Value(1.5)}; call(G.st2_657, undefined, t121290, uint32_t(3)); }), ({ const Value t121291[] = {Value((num(element(S44_57838, 3.0)) - 4.0)), element(S44_57838, 4.0), Value(1.5)}; call(G.st2_657, undefined, t121291, uint32_t(3)); }), ({ const Value t121292[] = {Value((num(element(S44_57838, 3.0)) - 11.0)), Value((num(element(S44_57838, 4.0)) - 17.0)), Value(1.5)}; call(G.st2_657, undefined, t121292, uint32_t(3)); })})}; invoke(t121288, NM(2), SITE(77376), t121289, uint32_t(1)); }); });
}
return l_57845;
}
// rear 26342
Value w8750(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58406 = c[0]; 
(void)({ const Value t123828 = P15_58406; ({ const Value t123829[] = {({ const Value t123830[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t123830, uint32_t(4)); }), TX(70)}; invoke(t123828, NM(116), SITE(78333), t123829, uint32_t(2)); }); });
(void)({ const Value t123831 = P15_58406; ({ const Value t123832[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t123831, NM(150), SITE(78334), t123832, uint32_t(3)); }); });
(void)({ const Value t123833 = P15_58406; ({ const Value t123834[] = {({ const Value t123835[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t123835, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t123833, NM(127), SITE(78335), t123834, uint32_t(4)); }); });
(void)({ const Value t123836[] = {P15_58406, ({ const Value t123837[] = {G.E58r_765}; call(G.half_737, undefined, t123837, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint_744, undefined, t123836, uint32_t(6)); });
(void)({ const Value t123838 = P15_58406; ({ const Value t123839[] = {({ const Value t123840[] = {TX(8520)}; call(G.run2_740, undefined, t123840, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t123838, NM(128), SITE(78336), t123839, uint32_t(4)); }); });
(void)({ const Value t123841 = P15_58406; ({ const Value t123842[] = {({ const Value t123843[] = {TX(8521)}; call(G.shut_739, undefined, t123843, uint32_t(1)); }), TX(70), Value(0.5)}; invoke(t123841, NM(129), SITE(78337), t123842, uint32_t(3)); }); });
(void)({ const Value t123844[] = {P15_58406, ({ const Value t123845[] = {TX(8522)}; call(G.half_737, undefined, t123845, uint32_t(1)); }), ({ const Value t123846[] = {TX(8523)}; call(G.half_737, undefined, t123846, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane2_746, undefined, t123844, uint32_t(5)); });
(void)({ const Value t123847 = P15_58406; ({ const Value t123848[] = {({ const Value t123849[] = {TX(8524)}; call(G.half_737, undefined, t123849, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t123847, NM(116), SITE(78338), t123848, uint32_t(2)); }); });
(void)({ const Value t123850 = P15_58406; ({ const Value t123851[] = {({ const Value t123852[] = {TX(8525)}; call(G.arch_738, undefined, t123852, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t123850, NM(117), SITE(78339), t123851, uint32_t(4)); }); });
(void)({ const Value t123853 = P15_58406; ({ const Value t123854[] = {({ const Value t123855[] = {TX(8526)}; call(G.shut_739, undefined, t123855, uint32_t(1)); }), TX(70)}; invoke(t123853, NM(116), SITE(78340), t123854, uint32_t(2)); }); });
(void)({ const Value t123856 = P15_58406; ({ const Value t123857[] = {({ const Value t123858[] = {TX(8527)}; call(G.shut_739, undefined, t123858, uint32_t(1)); }), TX(70)}; invoke(t123856, NM(129), SITE(78341), t123857, uint32_t(2)); }); });
(void)({ const Value t123859 = P15_58406; ({ const Value t123860[] = {({ const Value t123861[] = {TX(8528)}; call(G.half_737, undefined, t123861, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t123859, NM(127), SITE(78342), t123860, uint32_t(4)); }); });
for (Walk t123862(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t123862.next();) { Value y_58407 = t123862.now();
(void)({ const Value t123863 = P15_58406; ({ const Value t123864[] = {glue({TX(8529), y_58407, TX(8530)}), Value(0.4), TX(70), Value(0.75)}; invoke(t123863, NM(117), SITE(78343), t123864, uint32_t(4)); }); });
}
(void)({ const Value t123865 = P15_58406; ({ const Value t123866[] = {({ const Value t123867[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t123867, uint32_t(3)); }), TX(70)}; invoke(t123865, NM(116), SITE(78344), t123866, uint32_t(2)); }); });
(void)({ const Value t123868 = P15_58406; ({ const Value t123869[] = {({ const Value t123870[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t123870, uint32_t(3)); }), Value(0.35), TX(129), Value(0.6)}; invoke(t123868, NM(117), SITE(78345), t123869, uint32_t(4)); }); });
(void)({ const Value t123871 = P15_58406; ({ const Value t123872[] = {TX(143), ({ const Value t123873[] = {TX(8531)}; call(G.shut_739, undefined, t123873, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t123871, NM(133), SITE(78346), t123872, uint32_t(3)); }); });
(void)({ const Value t123874 = P15_58406; ({ const Value t123875[] = {TX(60), ({ const Value t123876[] = {TX(8532)}; call(G.shut_739, undefined, t123876, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t123874, NM(133), SITE(78347), t123875, uint32_t(3)); }); });
(void)({ const Value t123877 = P15_58406; ({ const Value t123878[] = {TX(144), ({ const Value t123879[] = {TX(8533)}; call(G.shut_739, undefined, t123879, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t123877, NM(133), SITE(78348), t123878, uint32_t(3)); }); });
(void)({ const Value t123880 = P15_58406; ({ const Value t123881[] = {({ const Value t123882[] = {TX(8534)}; call(G.shut_739, undefined, t123882, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t123880, NM(129), SITE(78349), t123881, uint32_t(2)); }); });
for (Walk t123883(listed({Value(57.2), Value(62.6), Value(65.0)})); t123883.next();) { Value y_58408 = t123883.now();
(void)({ const Value t123884 = P15_58406; ({ const Value t123885[] = {glue({TX(8535), y_58408, TX(8536)}), Value(0.25), TX(70), Value(0.4)}; invoke(t123884, NM(128), SITE(78350), t123885, uint32_t(4)); }); });
}
(void)({ const Value t123886 = P15_58406; ({ const Value t123887[] = {({ const Value t123888[] = {TX(8537)}; call(G.shut_739, undefined, t123888, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t123886, NM(135), SITE(78351), t123887, uint32_t(4)); }); });
(void)({ const Value t123889 = P15_58406; ({ const Value t123890[] = {({ const Value t123891[] = {TX(8538)}; call(G.shut_739, undefined, t123891, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t123889, NM(129), SITE(78352), t123890, uint32_t(2)); }); });
(void)({ const Value t123892 = P15_58406; ({ const Value t123893[] = {({ const Value t123894[] = {TX(8539)}; call(G.half_737, undefined, t123894, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t123892, NM(127), SITE(78353), t123893, uint32_t(4)); }); });
(void)({ const Value t123895 = P15_58406; ({ const Value t123896[] = {({ const Value t123897[] = {TX(8540)}; call(G.arch_738, undefined, t123897, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123895, NM(117), SITE(78354), t123896, uint32_t(4)); }); });
(void)({ const Value t123898 = P15_58406; ({ const Value t123899[] = {({ const Value t123900[] = {TX(8541)}; call(G.arch_738, undefined, t123900, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t123898, NM(117), SITE(78355), t123899, uint32_t(4)); }); });
(void)({ const Value t123901 = P15_58406; ({ const Value t123902[] = {({ const Value t123903[] = {TX(8542)}; call(G.arch_738, undefined, t123903, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123901, NM(117), SITE(78356), t123902, uint32_t(4)); }); });
(void)({ const Value t123904 = P15_58406; ({ const Value t123905[] = {({ const Value t123906[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box4_742, undefined, t123906, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t123904, NM(129), SITE(78357), t123905, uint32_t(3)); }); });
(void)({ const Value t123907 = P15_58406; ({ const Value t123908[] = {({ const Value t123909[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t123909, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t123907, NM(129), SITE(78358), t123908, uint32_t(2)); }); });
(void)({ const Value t123910 = P15_58406; ({ const Value t123911[] = {({ const Value t123912[] = {TX(8543)}; call(G.half_737, undefined, t123912, uint32_t(1)); }), TX(70), Value(0.45)}; invoke(t123910, NM(116), SITE(78359), t123911, uint32_t(3)); }); });
(void)({ const Value t123913 = P15_58406; ({ const Value t123914[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t123913, NM(136), SITE(78360), t123914, uint32_t(4)); }); });
(void)({ const Value t123915 = P15_58406; ({ const Value t123916[] = {({ const Value t123917[] = {TX(8544)}; call(G.arch_738, undefined, t123917, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t123915, NM(117), SITE(78361), t123916, uint32_t(4)); }); });
(void)({ const Value t123918 = P15_58406; ({ const Value t123919[] = {({ const Value t123920[] = {TX(8545)}; call(G.shut_739, undefined, t123920, uint32_t(1)); }), TX(70)}; invoke(t123918, NM(116), SITE(78362), t123919, uint32_t(2)); }); });
(void)({ const Value t123921 = P15_58406; ({ const Value t123922[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t123921, NM(153), SITE(78363), t123922, uint32_t(5)); }); });
(void)({ const Value t123923 = P15_58406; ({ const Value t123924[] = {({ const Value t123925[] = {TX(8546)}; call(G.run2_740, undefined, t123925, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123923, NM(128), SITE(78364), t123924, uint32_t(4)); }); });
return undefined;
}
// w 27079
Value f8777(Value d_58518, double y02_58519, double y12_58520, Value P15_58515) { 
(void)({ const Value t125436 = P15_58515; ({ const Value t125437[] = {d_58518, TX(2054)}; invoke(t125436, NM(116), SITE(78862), t125437, uint32_t(2)); }); });
(void)({ const Value t125438 = P15_58515; ({ const Value t125439[] = {d_58518, Value(y02_58519), Value(y12_58520), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t125438, NM(127), SITE(78863), t125439, uint32_t(4)); }); });
(void)({ const Value t125440 = P15_58515; ({ const Value t125441[] = {d_58518, Value(0.5), TX(70), Value(0.8)}; invoke(t125440, NM(117), SITE(78864), t125441, uint32_t(4)); }); });
return undefined;
}
// draw 27238
Value w8785(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58556 = c[0]; 
(void)({ const Value t125667[] = {P15_58556, TX(8860), Value(2.6), TX(128)}; call(G.tube4_756, undefined, t125667, uint32_t(4)); });
(void)({ const Value t125668[] = {P15_58556, ({ const Value t125669[] = {TX(8861)}; call(G.run2_740, undefined, t125669, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t125668, uint32_t(5)); });
(void)({ const Value t125670 = P15_58556; ({ const Value t125671[] = {({ const Value t125672[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t125672, uint32_t(5)); }), TX(70)}; invoke(t125670, NM(129), SITE(78944), t125671, uint32_t(2)); }); });
(void)({ const Value t125673 = P15_58556; ({ const Value t125674[] = {({ const Value t125675[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov4_741, undefined, t125675, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t125673, NM(129), SITE(78945), t125674, uint32_t(3)); }); });
(void)({ const Value t125676[] = {P15_58556, TX(8862), Value(5.6), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125676, uint32_t(5)); });
(void)({ const Value t125677 = P15_58556; ({ const Value t125678[] = {({ const Value t125679[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t125679, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t125677, NM(129), SITE(78946), t125678, uint32_t(2)); }); });
return undefined;
}
// f3 28977
Value f8879(double d_58981, Value x_58979) { 
return glue({TX(89), Value((num(add(x_58979, Value(0.2))) - d_58981)), TX(1), Value((66.6 - d_58981)), TX(69), add(add(x_58979, Value(6.2)), Value(d_58981)), TX(1), Value((66.6 - d_58981)), TX(124), add(add(x_58979, Value(6.8)), Value(d_58981)), TX(1), Value((66.6 - d_58981)), TX(67), add(add(x_58979, Value(7.0)), Value(d_58981)), TX(1), Value((67.0 - d_58981)), TX(67), add(add(x_58979, Value(7.0)), Value(d_58981)), TX(1), Value(67.6), TX(124), add(add(x_58979, Value(6.8)), Value(d_58981)), TX(9258), add(add(x_58979, Value(7.6)), Value(d_58981)), TX(9259), add(add(x_58979, Value(8.6)), Value(d_58981)), TX(1), Value(78.6), TX(124), add(add(x_58979, Value(8.8)), Value(d_58981)), TX(1), Value((79.4 + d_58981)), TX(67), add(add(x_58979, Value(8.4)), Value(d_58981)), TX(1), Value((79.8 + d_58981)), TX(67), add(add(x_58979, Value(7.6)), Value(d_58981)), TX(1), Value((79.8 + d_58981)), TX(69), Value((num(add(x_58979, Value(2.6))) - d_58981)), TX(1), Value((79.8 + d_58981)), TX(124), Value((num(add(x_58979, Value(1.8))) - d_58981)), TX(1), Value((79.8 + d_58981)), TX(67), Value((num(add(x_58979, Value(1.4))) - d_58981)), TX(1), Value((79.4 + d_58981)), TX(67), Value((num(add(x_58979, Value(1.2))) - d_58981)), TX(9260), Value((num(add(x_58979, Value(0.2))) - d_58981)), TX(9259), Value(((num(x_58979) - 0.6) - d_58981)), TX(9258), Value(((num(x_58979) - 0.6) - d_58981)), TX(9261), Value(((num(x_58979) - 0.6) - d_58981)), TX(1), Value((67.0 - d_58981)), TX(67), Value(((num(x_58979) - 0.4) - d_58981)), TX(1), Value((66.6 - d_58981)), TX(67), Value((num(add(x_58979, Value(0.2))) - d_58981)), TX(1), Value((66.6 - d_58981)), TX(91)});
}
// draw 30442
Value w8953(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59369 = c[0]; 

for (Walk t130343(listed({Value(14.0), Value(166.0), Value(270.0)})); t130343.next();) { Value a2_59380 = t130343.now();
(void)f8954(a2_59380, undefined, P15_59369);
}
(void)({ const Value t130344[] = {P15_59369, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim2_848, undefined, t130344, uint32_t(5)); });
(void)({ const Value t130345 = P15_59369; ({ const Value t130346[] = {({ const Value t130347[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_838, undefined, t130347, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t130345, NM(117), SITE(80771), t130346, uint32_t(4)); }); });
(void)({ const Value t130348 = P15_59369; ({ const Value t130349[] = {({ const Value t130350[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130350, uint32_t(3)); }), TX(116)}; invoke(t130348, NM(116), SITE(80772), t130349, uint32_t(2)); }); });
(void)({ const Value t130351 = P15_59369; ({ const Value t130352[] = {({ const Value t130353[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130353, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t130351, NM(127), SITE(80773), t130352, uint32_t(4)); }); });
(void)({ const Value t130354 = P15_59369; ({ const Value t130355[] = {({ const Value t130356[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130356, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t130354, NM(117), SITE(80774), t130355, uint32_t(4)); }); });
(void)({ const Value t130357 = P15_59369; ({ const Value t130358[] = {({ const Value t130359[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t130359, uint32_t(3)); }), TX(70)}; invoke(t130357, NM(116), SITE(80775), t130358, uint32_t(2)); }); });
(void)({ const Value t130360 = P15_59369; ({ const Value t130361[] = {({ const Value t130362[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_838, undefined, t130362, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t130360, NM(116), SITE(80776), t130361, uint32_t(2)); }); });
return undefined;
}
// bonnet 30568
Value w8958(const Call& c) { (void)c;     Value P15_59395 = c[0]; 
Value d_59396 = TX(9813);
(void)({ const Value t130586 = P15_59395; ({ const Value t130587[] = {d_59396, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130586, NM(127), SITE(80864), t130587, uint32_t(4)); }); });
return undefined;
}
// front 34514
Value w9111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60408 = c[0]; 
Value T6_60409 = ({ const Value t137602[] = {P15_60408}; call(G.top_909, undefined, t137602, uint32_t(1)); }); Value S44_60410 = get(get(P15_60408, NM(171), SITE(83503)), NM(328), SITE(83504));
(void)({ const Value t137603 = P15_60408; ({ const Value t137604[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t137603, NM(150), SITE(83505), t137604, uint32_t(3)); }); });
if (!truthy(get(get(P15_60408, NM(171), SITE(83506)), NM(1185), SITE(83507)))) {
{
(void)({ const Value t137605 = P15_60408; ({ const Value t137606[] = {TX(11144), T6_60409}; invoke(t137605, NM(129), SITE(83508), t137606, uint32_t(2)); }); });
Value W9_60418 = TX(11145);
(void)({ const Value t137607 = P15_60408; ({ const Value t137608[] = {W9_60418, TX(120)}; invoke(t137607, NM(116), SITE(83509), t137608, uint32_t(2)); }); });
(void)({ const Value t137609 = P15_60408; ({ const Value t137610[] = {W9_60418, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137609, NM(127), SITE(83510), t137610, uint32_t(4)); }); });
}
}
Value H7_60411 = ({ const Value t137611[] = {TX(11146)}; call(G.half_737, undefined, t137611, uint32_t(1)); });
(void)({ const Value t137612 = P15_60408; ({ const Value t137613[] = {H7_60411, T6_60409}; invoke(t137612, NM(116), SITE(83511), t137613, uint32_t(2)); }); });
(void)({ const Value t137614 = P15_60408; ({ const Value t137615[] = {H7_60411, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137614, NM(127), SITE(83512), t137615, uint32_t(4)); }); });
(void)({ const Value t137616 = P15_60408; ({ const Value t137617[] = {({ const Value t137618[] = {TX(11147)}; call(G.shut_739, undefined, t137618, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t137616, NM(129), SITE(83513), t137617, uint32_t(2)); }); });
for (Walk t137619(listed({Value(66.0), Value(72.0), Value(78.0)})); t137619.next();) { Value x_60419 = t137619.now();
(void)({ const Value t137620 = P15_60408; ({ const Value t137621[] = {glue({TX(89), x_60419, TX(11148)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t137620, NM(128), SITE(83514), t137621, uint32_t(4)); }); });
}
Value B14_60412 = ({ const Value t137622[] = {TX(11149)}; call(G.half_737, undefined, t137622, uint32_t(1)); });
(void)({ const Value t137623 = P15_60408; ({ const Value t137624[] = {B14_60412, T6_60409}; invoke(t137623, NM(116), SITE(83515), t137624, uint32_t(2)); }); });
(void)({ const Value t137625 = P15_60408; ({ const Value t137626[] = {B14_60412, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.02)}), listed({Value(0.62), TX(92), Value(0.12)}), listed({Value(0.66), TX(70), Value(0.12)}), listed({Value(0.8), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t137625, NM(127), SITE(83516), t137626, uint32_t(4)); }); });
(void)({ const Value t137627 = P15_60408; ({ const Value t137628[] = {B14_60412, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.07), TX(70), Value(0.05)}), listed({Value(0.2), TX(92), Value(0.05)}), listed({Value(0.36), TX(70), Value(0.07)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.64), TX(70), Value(0.07)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(0.93), TX(70), Value(0.05)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137627, NM(131), SITE(83517), t137628, uint32_t(4)); }); });
Value F6_60413 = ({ const Value t137629[] = {TX(11150)}; call(G.half_737, undefined, t137629, uint32_t(1)); }); Value g_60414 = ({ const Value t137630[] = {TX(11151)}; call(G.half_737, undefined, t137630, uint32_t(1)); });
(void)({ const Value t137631[] = {P15_60408, F6_60413, g_60414, Value(64.0), Value(94.0)}; call(G.pane2_746, undefined, t137631, uint32_t(5)); });
(void)({ const Value t137632 = P15_60408; ({ const Value t137633[] = {({ const Value t137634[] = {TX(11152)}; call(G.shut_739, undefined, t137634, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t137632, NM(127), SITE(83518), t137633, uint32_t(4)); }); });
(void)({ const Value t137635 = P15_60408; ({ const Value t137636[] = {({ const Value t137637[] = {TX(11153)}; call(G.run2_740, undefined, t137637, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137635, NM(117), SITE(83519), t137636, uint32_t(4)); }); });
(void)({ const Value t137638 = P15_60408; ({ const Value t137639[] = {({ const Value t137640[] = {TX(11154)}; call(G.run2_740, undefined, t137640, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t137638, NM(117), SITE(83520), t137639, uint32_t(4)); }); });
(void)({ const Value t137641 = P15_60408; ({ const Value t137642[] = {({ const Value t137643[] = {TX(11155)}; call(G.half_737, undefined, t137643, uint32_t(1)); }), T6_60409}; invoke(t137641, NM(116), SITE(83521), t137642, uint32_t(2)); }); });
(void)({ const Value t137644 = P15_60408; ({ const Value t137645[] = {({ const Value t137646[] = {TX(11155)}; call(G.half_737, undefined, t137646, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137644, NM(127), SITE(83522), t137645, uint32_t(4)); }); });
(void)({ const Value t137647 = P15_60408; ({ const Value t137648[] = {({ const Value t137649[] = {TX(11156)}; call(G.shut_739, undefined, t137649, uint32_t(1)); }), TX(70), Value(0.82)}; invoke(t137647, NM(129), SITE(83523), t137648, uint32_t(3)); }); });
for (Walk t137650(listed({Value(1.0), Value((-1.0))})); t137650.next();) { Value s2_60420 = t137650.now();
{
(void)({ const Value t137651 = P15_60408; ({ const Value t137652[] = {({ const Value t137653[] = {glue({Value((num(s2_60420) * 58.0)), TX(11157), Value((num(s2_60420) * 66.0)), TX(11158), Value((num(s2_60420) * 60.0)), TX(11159), Value((num(s2_60420) * 58.0)), TX(11160), Value((num(s2_60420) * 50.0)), TX(11160), Value((num(s2_60420) * 50.0)), TX(11161)})}; call(G.shut_739, undefined, t137653, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t137651, NM(127), SITE(83524), t137652, uint32_t(4)); }); });
}
}
(void)({ const Value t137654 = P15_60408; ({ const Value t137655[] = {({ const Value t137656[] = {TX(11162)}; call(G.run2_740, undefined, t137656, uint32_t(1)); }), Value(0.45), TX(70), Value(0.4)}; invoke(t137654, NM(117), SITE(83525), t137655, uint32_t(4)); }); });
Value C7_60415 = ({ const Value t137657[] = {TX(11163)}; call(G.shut_739, undefined, t137657, uint32_t(1)); });
(void)({ const Value t137658 = P15_60408; ({ const Value t137659[] = {C7_60415, TX(120)}; invoke(t137658, NM(129), SITE(83526), t137659, uint32_t(2)); }); });
(void)({ const Value t137660 = P15_60408; ({ const Value t137661[] = {C7_60415, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t137660, NM(135), SITE(83527), t137661, uint32_t(4)); }); });
if (truthy(S44_60410)) {
{
(void)({ const Value t137662 = P15_60408; ({ const Value t137663[] = {({ const Value t137664[] = {TX(11164)}; call(G.run2_740, undefined, t137664, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t137662, NM(128), SITE(83528), t137663, uint32_t(3)); }); });
(void)({ const Value t137665 = P15_60408; ({ const Value t137666[] = {({ const Value t137667[] = {TX(11165)}; call(G.run2_740, undefined, t137667, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t137665, NM(128), SITE(83529), t137666, uint32_t(3)); }); });
(void)({ const Value t137668 = P15_60408; ({ const Value t137669[] = {({ const Value t137670[] = {TX(11166)}; call(G.run2_740, undefined, t137670, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t137668, NM(128), SITE(83530), t137669, uint32_t(3)); }); });
}
}
Value K2_60416 = ({ const Value t137671[] = {TX(11167)}; call(G.shut_739, undefined, t137671, uint32_t(1)); });
(void)({ const Value t137672 = P15_60408; ({ const Value t137673[] = {K2_60416, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t137672, NM(129), SITE(83531), t137673, uint32_t(2)); }); });
(void)({ const Value t137674 = P15_60408; ({ const Value t137675[] = {K2_60416, Value(0.5), TX(123), Value(0.7)}; invoke(t137674, NM(128), SITE(83532), t137675, uint32_t(4)); }); });
(void)({ const Value t137676 = P15_60408; ({ const Value t137677[] = {K2_60416, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(92), Value(0.12)}), listed({Value(0.5), TX(92), Value(0.0)})})}; invoke(t137676, NM(135), SITE(83533), t137677, uint32_t(4)); }); });
Value L5_60417 = ({ const Value t137678[] = {TX(11168)}; call(G.shut_739, undefined, t137678, uint32_t(1)); });
(void)({ const Value t137679 = P15_60408; ({ const Value t137680[] = {L5_60417, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t137679, NM(129), SITE(83534), t137680, uint32_t(2)); }); });
(void)({ const Value t137681 = P15_60408; ({ const Value t137682[] = {L5_60417, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t137681, NM(135), SITE(83535), t137682, uint32_t(4)); }); });
for (Walk t137683(listed({Value(71.8), Value(87.0)})); t137683.next();) { Value x_60421 = t137683.now();
{
(void)({ const Value t137684 = P15_60408; ({ const Value t137685[] = {({ const Value t137686[] = {x_60421, Value(39.0), Value(7.0)}; call(G.ov4_741, undefined, t137686, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t137684, NM(129), SITE(83536), t137685, uint32_t(2)); }); });
(void)({ const Value t137687 = P15_60408; ({ const Value t137688[] = {({ const Value t137689[] = {x_60421, Value(39.0), Value(6.4)}; call(G.ov4_741, undefined, t137689, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t137687, NM(129), SITE(83537), t137688, uint32_t(2)); }); });
(void)({ const Value t137690 = P15_60408; ({ const Value t137691[] = {TX(117), ({ const Value t137692[] = {x_60421, Value(39.0), Value(5.9)}; call(G.ov4_741, undefined, t137692, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t137690, NM(133), SITE(83538), t137691, uint32_t(3)); }); });
(void)({ const Value t137693 = P15_60408; ({ const Value t137694[] = {({ const Value t137695[] = {x_60421, Value(39.0), Value(5.9)}; call(G.ov4_741, undefined, t137695, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137693, NM(135), SITE(83539), t137694, uint32_t(4)); }); });
(void)({ const Value t137696 = P15_60408; ({ const Value t137697[] = {glue({TX(89), Value((num(x_60421) - 3.0)), TX(11169), x_60421, TX(11170), add(x_60421, Value(3.0)), TX(11171)}), Value(0.25), TX(129), Value(0.5)}; invoke(t137696, NM(128), SITE(83540), t137697, uint32_t(4)); }); });
}
}
(void)({ const Value t137698 = P15_60408; ({ const Value t137699[] = {TX(143), ({ const Value t137700[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t137700, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t137698, NM(133), SITE(83541), t137699, uint32_t(3)); }); });
(void)({ const Value t137701 = P15_60408; ({ const Value t137702[] = {({ const Value t137703[] = {TX(11172)}; call(G.shut_739, undefined, t137703, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t137701, NM(135), SITE(83542), t137702, uint32_t(4)); }); });
(void)({ const Value t137704 = P15_60408; ({ const Value t137705[] = {L5_60417, Value(0.5), TX(70), Value(0.85)}; invoke(t137704, NM(128), SITE(83543), t137705, uint32_t(4)); }); });
(void)({ const Value t137706 = P15_60408; ({ const Value t137707[] = {({ const Value t137708[] = {TX(11173)}; call(G.half_737, undefined, t137708, uint32_t(1)); }), T6_60409}; invoke(t137706, NM(116), SITE(83544), t137707, uint32_t(2)); }); });
(void)({ const Value t137709 = P15_60408; ({ const Value t137710[] = {({ const Value t137711[] = {TX(11174)}; call(G.half_737, undefined, t137711, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t137709, NM(127), SITE(83545), t137710, uint32_t(4)); }); });
(void)({ const Value t137712 = P15_60408; ({ const Value t137713[] = {({ const Value t137714[] = {TX(11175)}; call(G.half_737, undefined, t137714, uint32_t(1)); }), TX(70)}; invoke(t137712, NM(116), SITE(83546), t137713, uint32_t(2)); }); });
(void)({ const Value t137715 = P15_60408; ({ const Value t137716[] = {({ const Value t137717[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov4_741, undefined, t137717, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t137715, NM(116), SITE(83547), t137716, uint32_t(2)); }); });
(void)({ const Value t137718 = P15_60408; ({ const Value t137719[] = {({ const Value t137720[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov4_741, undefined, t137720, uint32_t(4)); }), TX(70)}; invoke(t137718, NM(116), SITE(83548), t137719, uint32_t(2)); }); });
return undefined;
}
// draw 35577
Value w9202(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60978 = c[0]; Value L5_60979 = c[1]; Value X_60980 = c[2]; 
const Value t139496 = listOf(({ const Value t139495[] = {P15_60978, L5_60979, X_60980, made(SHAPE(1477), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap_926, undefined, t139495, uint32_t(4)); })); Value x_60981 = element(t139496, 0.0); Value y_60982 = element(t139496, 1.0);
(void)({ const Value t139497[] = {P15_60978, ({ const Value t139498[] = {Value((num(x_60981) * 0.56)), Value(0.0), Value((num(x_60981) * 0.5)), Value((num(y_60982) - 3.0))}; call(G.between_937, undefined, t139498, uint32_t(4)); }), Value(0.0), y_60982, Value(0.08)}; call(G.raise_929, undefined, t139497, uint32_t(5)); });
(void)({ const Value t139499[] = {P15_60978, ({ const Value t139500[] = {Value((num(x_60981) * 0.56)), Value(0.0), Value((num(x_60981) * 0.5)), Value((num(y_60982) - 3.0))}; call(G.two3_935, undefined, t139500, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139499, uint32_t(3)); });
(void)({ const Value t139501[] = {P15_60978, Value((num(x_60981) * 0.34)), Value(14.0)}; call(G.jets_934, undefined, t139501, uint32_t(3)); });
return undefined;
}
// curve2 35622
Value w9213(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61012 = c[0]; Value shut3_61013 = c[1]; 
Value n3_61014 = lengthOf(a2_61012, SITE(84031));

Value d_61018 = glue({TX(89), ({ const Value t139554[] = {element(element(a2_61012, 0.0), 0.0)}; call(G.R3_945, undefined, t139554, uint32_t(1)); }), TX(1), ({ const Value t139555[] = {element(element(a2_61012, 0.0), 1.0)}; call(G.R3_945, undefined, t139555, uint32_t(1)); })});
{ double i_61027 = 0.0;
for (; ({ double t139557 = i_61027; less(Value(t139557), (truthy(shut3_61013) ? n3_61014 : Value((num(n3_61014) - 1.0))), 0); }); (i_61027 = (i_61027 + 1.0))) {
{
Value p_61028 = f9214(i_61027, shut3_61013, a2_61012, n3_61014); Value q2_61029 = f9214((i_61027 + 1.0), shut3_61013, a2_61012, n3_61014); double l_61030 = (f9215(p_61028, q2_61029) / 3.0); Value s2_61031 = f9216(i_61027, shut3_61013, n3_61014, a2_61012); Value t_61032 = f9216((truthy(shut3_61013) ? Jmod((i_61027 + 1.0), num(n3_61014)) : (i_61027 + 1.0)), shut3_61013, n3_61014, a2_61012);
if ((!truthy(s2_61031) && !truthy(t_61032))) {
{
(void)(d_61018 = ({ Value t139560 = d_61018; add(t139560, glue({TX(69), ({ const Value t139558[] = {element(q2_61029, 0.0)}; call(G.R3_945, undefined, t139558, uint32_t(1)); }), TX(1), ({ const Value t139559[] = {element(q2_61029, 1.0)}; call(G.R3_945, undefined, t139559, uint32_t(1)); })})); }));
continue;
}
}
Value c2_61033 = (truthy(s2_61031) ? listed({({ Value t139561 = element(p_61028, 0.0); add(t139561, Value((num(element(s2_61031, 0.0)) * l_61030))); }), ({ Value t139562 = element(p_61028, 1.0); add(t139562, Value((num(element(s2_61031, 1.0)) * l_61030))); })}) : listed({({ const Value t139563[] = {element(p_61028, 0.0), element(q2_61029, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139563, uint32_t(3)); }), ({ const Value t139564[] = {element(p_61028, 1.0), element(q2_61029, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139564, uint32_t(3)); })})); Value e_61034 = (truthy(t_61032) ? listed({Value(({ Value t139565 = element(q2_61029, 0.0); (num(t139565) - (num(element(t_61032, 0.0)) * l_61030)); })), Value(({ Value t139566 = element(q2_61029, 1.0); (num(t139566) - (num(element(t_61032, 1.0)) * l_61030)); }))}) : listed({({ const Value t139567[] = {element(q2_61029, 0.0), element(p_61028, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139567, uint32_t(3)); }), ({ const Value t139568[] = {element(q2_61029, 1.0), element(p_61028, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139568, uint32_t(3)); })}));
(void)(d_61018 = ({ Value t139575 = d_61018; add(t139575, glue({TX(124), ({ const Value t139569[] = {element(c2_61033, 0.0)}; call(G.R3_945, undefined, t139569, uint32_t(1)); }), TX(1), ({ const Value t139570[] = {element(c2_61033, 1.0)}; call(G.R3_945, undefined, t139570, uint32_t(1)); }), TX(67), ({ const Value t139571[] = {element(e_61034, 0.0)}; call(G.R3_945, undefined, t139571, uint32_t(1)); }), TX(1), ({ const Value t139572[] = {element(e_61034, 1.0)}; call(G.R3_945, undefined, t139572, uint32_t(1)); }), TX(67), ({ const Value t139573[] = {element(q2_61029, 0.0)}; call(G.R3_945, undefined, t139573, uint32_t(1)); }), TX(1), ({ const Value t139574[] = {element(q2_61029, 1.0)}; call(G.R3_945, undefined, t139574, uint32_t(1)); })})); }));
}
} }
return ({ Value t139576 = d_61018; add(t139576, (truthy(shut3_61013) ? TX(91) : TX(2))); });
}
// constructor 35641
Value w9217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_61035 = c[0]; Value O2_61036 = c[1]; Value s2_61037 = c[2]; Value q2_61038 = c[3]; 
(void)({ const Value t139585 = P15_61035; set(self, NM(876), t139585, SITE(84032)); t139585; });
(void)({ const Value t139586 = O2_61036; set(self, NM(2886), t139586, SITE(84033)); t139586; });
(void)({ const Value t139587 = s2_61037; set(self, NM(103), t139587, SITE(84034)); t139587; });
(void)({ const Value t139588 = q2_61038; set(self, NM(806), t139588, SITE(84035)); t139588; });
const Value t139589 = listOf(get(q2_61038, NM(101), SITE(84036))); Value ue_61039 = element(t139589, 0.0); Value ve_61040 = element(t139589, 1.0); const Value t139590 = listOf(get(q2_61038, NM(191), SITE(84037))); Value uf_61041 = element(t139590, 0.0); Value vf_61042 = element(t139590, 1.0);
(void)({ const Value t139591 = ue_61039; set(self, NM(2887), t139591, SITE(84038)); t139591; });
(void)({ const Value t139593 = ({ const Value t139592 = get(q2_61038, NM(1571), SITE(84039)); truthy(t139592) ? t139592 : Value(84.0); }); set(self, NM(4), t139593, SITE(84040)); t139593; });
(void)({ const double t139595 = (({ double t139594 = G.F2_944; (t139594 * num(get(self, NM(4), SITE(84041)))); }) / num(ue_61039)); set(self, NM(493), Value(t139595), SITE(84042)); t139595; });
(void)({ const Value t139597 = listed({listed({uf_61041, vf_61042}), listed({ue_61039, ve_61040}), listed({({ const Value t139596 = get(q2_61038, NM(452), SITE(84043)); truthy(t139596) ? t139596 : Value(88.0); }), get(q2_61038, NM(138), SITE(84044))})}); set(self, NM(49), t139597, SITE(84045)); t139597; });
(void)({ const double t139600 = ({ Value t139599 = get(self, NM(493), SITE(84046)); (num(t139599) - (({ double t139598 = G.F2_944; (t139598 * num(get(self, NM(4), SITE(84047)))); }) / 92.0)); }); set(self, NM(57), Value(t139600), SITE(84048)); t139600; });
(void)({ const Value t139602 = ({ const Value t139601 = get(q2_61038, NM(993), SITE(84049)); truthy(t139601) ? t139601 : glue({ue_61039, TX(1), ve_61040, TX(7305), add(ue_61039, Value(0.8)), TX(1), Value((num(ve_61040) - 2.4)), TX(67), add(ue_61039, Value(0.4)), TX(1), Value((num(ve_61040) - 11.0)), TX(67), Value((num(ue_61039) - 3.0)), TX(1), Value((num(ve_61040) - 20.0)), TX(67), Value((num(ue_61039) - 5.0)), TX(11338)}); }); set(self, NM(993), t139602, SITE(84050)); t139602; });
return self;
}
// function 38576
Value w9459(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_61907 = c[0]; 
return Value((({ Value t142396 = get(p_61907, NM(129), SITE(85577)); less(t142396, get(self, NM(60), SITE(85578)), 1); }) && ({ Value t142397 = get(p_61907, NM(60), SITE(85579)); less(t142397, get(self, NM(129), SITE(85580)), 0); })));
}
// to 38916
Value w9509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_62200 = c[0]; 
double d_62201 = (num(t_62200) - num(({ const Value t142886 = get(self, NM(174), SITE(85939)); !t142886.none() ? t142886 : t_62200; })));
(void)({ const Value t142887 = t_62200; set(self, NM(174), t142887, SITE(85940)); t142887; });
(void)({ const double t142888 = (((d_62201 > 0.0) && (d_62201 < 0.3)) ? d_62201 : 0.0); set(self, NM(2637), Value(t142888), SITE(85941)); t142888; });
({ const Value t142889 = self; const Value t142891 = get(t142889, NM(126), SITE(85942)); const double t142892 = (num(t142891) + 1.0); set(t142889, NM(126), Value(t142892), SITE(85943)); t142892; });
if (less(get(get(self, NM(302), SITE(85944)), NM(111), SITE(85945)), Value(400.0), 1)) {
(void)({ const Value t142893 = get(self, NM(302), SITE(85946)); invoke(t142893, NM(530), SITE(85947), nullptr, uint32_t(0)); });
}
return self;
}
// function 39324
Value w9534(const Call& c) { Globals& G = *now_; (void)c;   const Value t_62292 = c.fn->held_()[0]; const Value G22_62293 = c.fn->held_()[1]; const Value world_62291 = c.fn->held_()[2]; const Value key7_62295 = c.fn->held_()[3]; const Value n3_62294 = c.fn->held_()[4];  Value __62297 = c[0]; Value e_62298 = c[1]; 
double a2_62299 = std::ceil((num(add(get(t_62292, NM(103), SITE(86023)), Value(170.0))) / num(G22_62293))); double b_62300 = std::floor(((num(get(t_62292, NM(101), SITE(86024))) - 190.0) / num(G22_62293)));
return Value(std::floor((a2_62299 + (((b_62300 - a2_62299) * num(({ Value t143021 = add(e_62298, Value(0.2)); add(t143021, Value((0.6 * num(({ const Value t143020[] = {get(world_62291, NM(492), SITE(86025)), add(Value(1990.0), e_62298), key7_62295, Value(double(i32(num(get(t_62292, NM(103), SITE(86026)))) | i32(0.0)))}; call(G.hash_268, undefined, t143020, uint32_t(4)); }))))); }))) / num(n3_62294)))));
}
// wAt 40752
Value f9605(double b_62707, double H7_62704) { Globals& G = *now_; 
return ({ const Value t144024[] = {Value(4.2), Value(2.5), Value((b_62707 / H7_62704))}; call(G.mix3_265, undefined, t144024, uint32_t(3)); });
}
// function 41312
Value w9659(const Call& c) { (void)c;     Value __63007 = c[0]; Value e_63008 = c[1]; 
return listed({Value((3.4 + (num(e_63008) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// mat5 41375
Value f9668(Value q2_63049, Value a2_63050, Value css12_63044, Value mixc18_63045, Value K2_63042, Value z_63043, Value L5_63046, double dark5_63047) { if (missing(a2_63050)) a2_63050 = Value(1.0); 
return ({ const Value t144767[] = {({ const Value t144768[] = {({ const Value t144769 = K2_63042; ({ const Value t144770[] = {z_63043, ({ const Value t144771 = L5_63046; ({ const Value t144772[] = {q2_63049}; invoke(t144771, NM(193), SITE(87198), t144772, uint32_t(1)); }); })}; invoke(t144769, NM(372), SITE(87199), t144770, uint32_t(2)); }); }), get(L5_63046, NM(104), SITE(87200)), Value(dark5_63047)}; call(mixc18_63045, undefined, t144768, uint32_t(3)); }), a2_63050}; call(css12_63044, undefined, t144767, uint32_t(2)); });
}
Value w9668(const Call& c) { (void)c; const Value css12_63044 = c.fn->held_()[0]; const Value mixc18_63045 = c.fn->held_()[1]; const Value K2_63042 = c.fn->held_()[2]; const Value z_63043 = c.fn->held_()[3]; const Value L5_63046 = c.fn->held_()[4]; const double dark5_63047 = num(c.fn->held_()[5]); return Value(f9668(c[0], c[1], css12_63044, mixc18_63045, K2_63042, z_63043, L5_63046, dark5_63047)); }
// species 42021
Value w9721(const Call& c) { (void)c;     Value r4_63392 = c[0]; 
return (less(r4_63392, Value(0.8), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// ownColour 42106
Value w9730(const Call& c) { Globals& G = *now_; (void)c;     Value k_63408 = c[0]; Value i_63409 = c[1]; 
return (equal(k_63408, TX(563)) ? ({ Value t145705 = G.STRIPES_1286; element(t145705, Jmod(num(({ const Value t145704 = get(i_63409, NM(492), SITE(87832)); truthy(t145704) ? t145704 : Value(0.0); })), 3.0)); }) : (equal(k_63408, TX(554)) ? G.BARN_1284 : (equal(k_63408, TX(562)) ? listed({Value(70.0), Value(99.0), Value(122.0)}) : (equal(k_63408, TX(25)) ? listed({Value(107.0), Value(78.0), Value(55.0)}) : (equal(k_63408, TX(2606)) ? listed({Value(222.0), Value(122.0), Value(40.0)}) : (equal(k_63408, TX(11663)) ? listed({Value(181.0), Value(72.0), Value(58.0)}) : (equal(k_63408, TX(176)) ? (truthy(double(i32(num(get(i_63409, NM(492), SITE(87833)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)})) : null)))))));
}
// glow 42289
Value w9784(const Call& c) { (void)c;     Value K2_63554 = c[0]; Value T6_63555 = c[1]; Value c2_63556 = c[2]; Value t146040 = c[3]; if (t146040.undef()) t146040 = Value(0.7); Value k_63557 = t146040; 
return ({ const Value t146041 = K2_63554; ({ const Value t146042[] = {({ const Value t146043 = K2_63554; ({ const Value t146044[] = {({ const Value t146045 = T6_63555; ({ const Value t146046[] = {c2_63556}; invoke(t146045, NM(876), SITE(88063), t146046, uint32_t(1)); }); }), c2_63556, Value((num(k_63557) * num(get(get(K2_63554, NM(207), SITE(88064)), NM(65), SITE(88065)))))}; invoke(t146043, NM(556), SITE(88066), t146044, uint32_t(3)); }); })}; invoke(t146041, NM(555), SITE(88067), t146042, uint32_t(1)); }); });
}
// function 42550
Value w9828(const Call& c) { (void)c;   const Value L5_63741 = c.fn->held_()[0];  Value v_63762 = c[0]; 
return (less(get(L5_63741, NM(65), SITE(88446)), Value(0.1), 1) ? add(v_63762, Value(((255.0 - num(v_63762)) * 0.45))) : Value((num(v_63762) * 0.55)));
}
// sleigh 43888
Value w9923(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64357 = c[0]; Value q2_64358 = c[1]; Value T6_64359 = c[2]; 
Value a2_64360 = ({ const Value t148324[] = {K2_64357, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t148325 = T6_64359; ({ const Value t148326[] = {Value(1.0)}; invoke(t148325, NM(61), SITE(89608), t148326, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148324, uint32_t(5)); }); Value X_64361 = ({ Value t148327 = get(q2_64358, NM(103), SITE(89609)); add(t148327, get(a2_64360, NM(7), SITE(89610))); }); Value d_64362 = get(a2_64360, NM(370), SITE(89611)); const Value t148328 = K2_64357; needObject(t148328); Value c2_64363 = get(t148328, NM(186), SITE(89612)); const Value t148329 = T6_64359; needObject(t148329); Value m3_64364 = get(t148329, NM(302), SITE(89613)); const Value t148332 = listOf(({ const Value t148330 = T6_64359; ({ const Value t148331[] = {Value((num(X_64361) - (num(d_64362) * 3.2)))}; invoke(t148330, NM(81), SITE(89614), t148331, uint32_t(1)); }); })); Value x_64365 = element(t148332, 0.0); Value y_64366 = element(t148332, 1.0);
(void)({ const Value t148333 = K2_64357; ({ const Value t148334[] = {TX(1431), X_64361, get(q2_64358, NM(493), SITE(89615)), made(SHAPE(481), {d_64362, Value((num(get(a2_64360, NM(474), SITE(89616))) * 1.6)), TX(11701), get(K2_64357, NM(502), SITE(89617))})}; invoke(t148333, NM(1152), SITE(89618), t148334, uint32_t(4)); }); });
(void)({ const Value t148335 = c2_64363; invoke(t148335, NM(35), SITE(89619), nullptr, uint32_t(0)); });
(void)({ const Value t148336 = c2_64363; invoke(t148336, NM(119), SITE(89620), nullptr, uint32_t(0)); });
(void)({ const Value t148337 = c2_64363; ({ const Value t148338[] = {Value((num(x_64365) - (4.0 * num(m3_64364)))), Value((num(y_64366) - (4.0 * num(m3_64364)))), Value((8.0 * num(m3_64364))), Value((3.5 * num(m3_64364)))}; invoke(t148337, NM(120), SITE(89621), t148338, uint32_t(4)); }); });
(void)({ const Value t148339 = c2_64363; invoke(t148339, NM(121), SITE(89622), nullptr, uint32_t(0)); });
for (Walk t148340(listed({Value((-0.7)), Value(0.5)})); t148340.next();) { Value e_64367 = t148340.now();
(void)({ const Value t148341 = K2_64357; ({ const Value t148342[] = {Value((num(X_64361) - (num(d_64362) * (3.2 - num(e_64367))))), get(q2_64358, NM(493), SITE(89623)), ({ Obj* t148343 = object(6); copyInto(t148343, ({ const Value t148344 = K2_64357; ({ const Value t148345[] = {({ Value t148346 = get(q2_64358, NM(495), SITE(89624)); add(t148346, Value((less(e_64367, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t148344, NM(631), SITE(89625), t148345, uint32_t(1)); }); })); t148343->put(NM(361), TX(1320)); t148343->put(NM(370), d_64362); t148343->put(NM(297), Value(3.0)); t148343->put(NM(469), ({ Value t148347 = G.HATS_1355; element(t148347, (less(e_64367, Value(0.0), 1) ? 1.0 : 3.0)); })); t148343->put(NM(152), Value(0.95)); Value{t148343}; })}; invoke(t148341, NM(505), SITE(89626), t148342, uint32_t(3)); }); });
}
(void)({ const Value t148348 = c2_64363; invoke(t148348, NM(40), SITE(89627), nullptr, uint32_t(0)); });
(void)({ const Value t148349 = get(T6_64359, NM(190), SITE(89628)); set(c2_64363, NM(289), t148349, SITE(89629)); t148349; });
(void)({ const double t148350 = 1.0; set(c2_64363, NM(290), Value(t148350), SITE(89630)); t148350; });
(void)({ const Value t148353 = ({ const Value t148351 = T6_64359; ({ const Value t148352[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t148351, NM(204), SITE(89631), t148352, uint32_t(1)); }); }); set(c2_64363, NM(27), t148353, SITE(89632)); t148353; });
(void)({ const Value t148354 = c2_64363; invoke(t148354, NM(119), SITE(89633), nullptr, uint32_t(0)); });
(void)({ const Value t148355 = c2_64363; ({ const Value t148356[] = {Value((num(x_64365) - ((num(d_64362) * 1.5) * num(m3_64364)))), Value((num(y_64366) - (1.3 * num(m3_64364))))}; invoke(t148355, NM(326), SITE(89634), t148356, uint32_t(2)); }); });
(void)({ const Value t148357 = c2_64363; ({ const Value t148358[] = {Value((num(x_64365) - ((num(d_64362) * 1.4) * num(m3_64364)))), Value((num(y_64366) - (0.35 * num(m3_64364)))), x_64365, Value((num(y_64366) - (0.4 * num(m3_64364))))}; invoke(t148357, NM(327), SITE(89635), t148358, uint32_t(4)); }); });
(void)({ const Value t148359 = c2_64363; ({ const Value t148360[] = {add(x_64365, Value(((num(d_64362) * 1.1) * num(m3_64364)))), Value((num(y_64366) - (0.45 * num(m3_64364))))}; invoke(t148359, NM(276), SITE(89636), t148360, uint32_t(2)); }); });
(void)({ const Value t148361 = c2_64363; ({ const Value t148362[] = {add(x_64365, Value(((num(d_64362) * 1.3) * num(m3_64364)))), Value((num(y_64366) - (1.05 * num(m3_64364))))}; invoke(t148361, NM(276), SITE(89637), t148362, uint32_t(2)); }); });
(void)({ const Value t148363 = c2_64363; ({ const Value t148364[] = {add(x_64365, Value(((num(d_64362) * 0.4) * num(m3_64364)))), Value((num(y_64366) - (0.8 * num(m3_64364))))}; invoke(t148363, NM(276), SITE(89638), t148364, uint32_t(2)); }); });
(void)({ const Value t148365 = c2_64363; ({ const Value t148366[] = {Value((num(x_64365) - ((num(d_64362) * 0.6) * num(m3_64364)))), Value((num(y_64366) - (0.8 * num(m3_64364))))}; invoke(t148365, NM(276), SITE(89639), t148366, uint32_t(2)); }); });
(void)({ const Value t148367 = c2_64363; invoke(t148367, NM(277), SITE(89640), nullptr, uint32_t(0)); });
(void)({ const Value t148368 = c2_64363; invoke(t148368, NM(204), SITE(89641), nullptr, uint32_t(0)); });
(void)({ const Value t148369 = c2_64363; invoke(t148369, NM(291), SITE(89642), nullptr, uint32_t(0)); });
(void)({ const Value t148370 = c2_64363; invoke(t148370, NM(119), SITE(89643), nullptr, uint32_t(0)); });
(void)({ const Value t148371 = c2_64363; ({ const Value t148372[] = {Value((num(x_64365) - ((num(d_64362) * 1.5) * num(m3_64364)))), y_64366}; invoke(t148371, NM(326), SITE(89644), t148372, uint32_t(2)); }); });
(void)({ const Value t148373 = c2_64363; ({ const Value t148374[] = {add(x_64365, Value(((num(d_64362) * 1.3) * num(m3_64364)))), y_64366}; invoke(t148373, NM(276), SITE(89645), t148374, uint32_t(2)); }); });
(void)({ const Value t148375 = c2_64363; ({ const Value t148376[] = {add(x_64365, Value(((num(d_64362) * 1.8) * num(m3_64364)))), Value((num(y_64366) - (0.1 * num(m3_64364)))), add(x_64365, Value(((num(d_64362) * 1.7) * num(m3_64364)))), Value((num(y_64366) - (0.6 * num(m3_64364))))}; invoke(t148375, NM(327), SITE(89646), t148376, uint32_t(4)); }); });
for (Walk t148377(listed({Value((-0.9)), Value(0.7)})); t148377.next();) { Value e_64368 = t148377.now();
{
(void)({ const Value t148378 = c2_64363; ({ const Value t148379[] = {add(x_64365, Value(((num(d_64362) * num(e_64368)) * num(m3_64364)))), y_64366}; invoke(t148378, NM(326), SITE(89647), t148379, uint32_t(2)); }); });
(void)({ const Value t148380 = c2_64363; ({ const Value t148381[] = {add(x_64365, Value(((num(d_64362) * num(e_64368)) * num(m3_64364)))), Value((num(y_64366) - (0.45 * num(m3_64364))))}; invoke(t148380, NM(276), SITE(89648), t148381, uint32_t(2)); }); });
}
}
(void)({ const Value t148382 = c2_64363; ({ const Value t148383[] = {add(x_64365, Value(((num(d_64362) * 1.2) * num(m3_64364)))), Value((num(y_64366) - (0.6 * num(m3_64364))))}; invoke(t148382, NM(326), SITE(89649), t148383, uint32_t(2)); }); });
(void)({ const Value t148384 = c2_64363; ({ const Value t148385[] = {add(x_64365, Value(((num(d_64362) * 3.6) * num(m3_64364)))), Value((num(y_64366) - (1.05 * num(m3_64364))))}; invoke(t148384, NM(276), SITE(89650), t148385, uint32_t(2)); }); });
(void)({ const Value t148386 = c2_64363; invoke(t148386, NM(291), SITE(89651), nullptr, uint32_t(0)); });
return undefined;
}
// cattledrive 43943
Value w9925(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64378 = c[0]; Value q2_64379 = c[1]; Value T6_64380 = c[2]; 
double a2_64381 = (Jmod(({ double t148420 = (num(get(K2_64378, NM(502), SITE(89675))) * 1.05); (t148420 + (num(({ const Value t148418 = T6_64380; ({ const Value t148419[] = {Value(1.0)}; invoke(t148418, NM(61), SITE(89676), t148419, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t148421 = K2_64378; needObject(t148421); Value c2_64382 = get(t148421, NM(186), SITE(89677)); const Value t148422 = T6_64380; needObject(t148422); Value m3_64383 = get(t148422, NM(302), SITE(89678));
(void)({ const Value t148423 = c2_64382; const Value t148425 = get(t148423, NM(30), SITE(89679)); const double t148426 = (num(t148425) * num(({ const Value t148427[] = {Value(((119.0 - std::fabs(a2_64381)) / 9.0))}; call(G.clamp4_264, undefined, t148427, uint32_t(1)); }))); set(t148423, NM(30), Value(t148426), SITE(89680)); t148426; });
{ double j_64384 = 0.0;
for (; (j_64384 < 8.0); (j_64384 = (j_64384 + 1.0))) {
{
double X_64385 = ({ double t148430 = ({ Value t148429 = add(get(q2_64379, NM(103), SITE(89681)), Value(a2_64381)); (num(t148429) - (j_64384 * 3.1)); }); (t148430 - (truthy(j_64384) ? 2.0 : 0.0)); }); const Value t148433 = listOf(({ const Value t148431 = T6_64380; ({ const Value t148432[] = {Value(X_64385)}; invoke(t148431, NM(81), SITE(89682), t148432, uint32_t(1)); }); })); Value x_64386 = element(t148433, 0.0); Value y_64387 = element(t148433, 1.0);
if (!truthy(j_64384)) {
{
(void)({ const Value t148434 = K2_64378; ({ const Value t148435[] = {Value((X_64385 + 1.8)), get(q2_64379, NM(493), SITE(89683)), made(SHAPE(1550), {TX(820), TX(378), Value(2.0), TX(11703), Value((num(get(K2_64378, NM(502), SITE(89684))) * 4.6)), TX(1389), Value(1.0)})}; invoke(t148434, NM(505), SITE(89685), t148435, uint32_t(3)); }); });
}
}
(void)({ const Value t148436 = K2_64378; ({ const Value t148437[] = {TX(906), Value(X_64385), get(q2_64379, NM(493), SITE(89686)), made(SHAPE(1551), {Value(1.0), Value(({ double t148438 = (num(get(K2_64378, NM(502), SITE(89687))) * 3.4); (t148438 + (j_64384 * 1.3)); })), ({ Value t148439 = listed({TX(11686), TX(11687), TX(11689)}); element(t148439, Jmod(j_64384, 3.0)); }), ((Jmod(j_64384, 3.0) == 2.0) ? TX(11690) : null), Value(true), ({ Value t148440 = get(K2_64378, NM(502), SITE(89688)); add(t148440, Value(j_64384)); })})}; invoke(t148436, NM(1152), SITE(89689), t148437, uint32_t(4)); }); });
{ double e_64388 = 0.0;
for (; (e_64388 < 7.0); (e_64388 = (e_64388 + 1.0))) {
{
(void)({ const Value t148446 = ({ const Value t148442 = T6_64380; ({ const Value t148443[] = {({ Value t148445 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t148445, Jmod(({ double t148444 = e_64388; (t148444 + j_64384); }), 4.0)); })}; invoke(t148442, NM(204), SITE(89690), t148443, uint32_t(1)); }); }); set(c2_64382, NM(27), t148446, SITE(89691)); t148446; });
(void)({ const Value t148447 = c2_64382; invoke(t148447, NM(119), SITE(89692), nullptr, uint32_t(0)); });
(void)({ const Value t148448 = c2_64382; ({ const Value t148449[] = {add(x_64386, Value(((1.12 + (Jmod(e_64388, 4.0) * 0.14)) * num(m3_64383)))), Value((num(y_64387) - (({ double t148450 = (1.7 + ((e_64388 > 3.0) ? 0.2 : 0.0)); (t148450 + (truthy(j_64384) ? 0.0 : 0.12)); }) * num(m3_64383)))), Value((0.1 * num(m3_64383))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148448, NM(275), SITE(89693), t148449, uint32_t(5)); }); });
(void)({ const Value t148451 = c2_64382; invoke(t148451, NM(204), SITE(89694), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t148452 = K2_64378; ({ const Value t148453[] = {({ Obj* t148454 = object(2); copyInto(t148454, q2_64379); t148454->put(NM(103), Value(((num(add(get(q2_64379, NM(103), SITE(89695)), Value(a2_64381))) - 28.0) + 0.0))); Value{t148454}; }), Value(0.01), Value(9.0), ({ Obj* t148455 = object(4); copyInto(t148455, ({ const Value t148456 = K2_64378; ({ const Value t148457[] = {get(q2_64379, NM(495), SITE(89696))}; invoke(t148456, NM(631), SITE(89697), t148457, uint32_t(1)); }); })); t148455->put(NM(84), TX(1389)); t148455->put(NM(297), Value(2.0)); t148455->put(NM(469), TX(11703)); Value{t148455}; }), null}; invoke(t148452, NM(1598), SITE(89698), t148453, uint32_t(5)); }); });
return undefined;
}
// avenue 46072
Value w10061(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65510 = c[0]; Value l_65511 = c[1]; Value T6_65512 = c[2]; 
const Value t151887 = K2_65510; needObject(t151887); Value c2_65513 = get(t151887, NM(186), SITE(91870)); Value css12_65514 = get(t151887, NM(555), SITE(91871)); Value mixc18_65515 = get(t151887, NM(556), SITE(91872)); Value L5_65516 = get(t151887, NM(207), SITE(91873)); const Value t151888 = T6_65512; needObject(t151888); Value m3_65517 = get(t151888, NM(302), SITE(91874)); bool naked_65518 = less(get(K2_65510, NM(294), SITE(91875)), Value(0.5), 1);
for (Walk t151889(l_65511); t151889.next();) { Value p_65519 = t151889.now();
{
double h4_65520 = ((13.0 + (4.0 * num(get(p_65519, NM(140), SITE(91876))))) * num(m3_65517)); Value sh4_65521 = ({ Value t151891 = get(get(K2_65510, NM(580), SITE(91877)), NM(15), SITE(91878)); element(t151891, double(i32(({ double t151890 = (num(get(p_65519, NM(495), SITE(91879))) * 5.0); (t151890 + double(i32((num(get(p_65519, NM(140), SITE(91880))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_65518) {
{
(void)({ const Value t151898 = ({ const Value t151892[] = {({ const Value t151893[] = {({ const Value t151894 = K2_65510; ({ const Value t151895[] = {get(T6_65512, NM(493), SITE(91881)), ({ const Value t151896 = L5_65516; ({ const Value t151897[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t151896, NM(193), SITE(91882), t151897, uint32_t(1)); }); })}; invoke(t151894, NM(372), SITE(91883), t151895, uint32_t(2)); }); }), get(L5_65516, NM(104), SITE(91884)), Value((0.4 * (1.0 - num(get(L5_65516, NM(576), SITE(91885))))))}; call(mixc18_65515, undefined, t151893, uint32_t(3)); })}; call(css12_65514, undefined, t151892, uint32_t(1)); }); set(c2_65513, NM(289), t151898, SITE(91886)); t151898; });
(void)({ const Value t151899 = TX(225); set(c2_65513, NM(325), t151899, SITE(91887)); t151899; });
for (Walk t151900(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t151900.next();) { const Value t151901 = listOf(t151900.now()); Value lo_65524 = element(t151901, 0.0); Value hi_65525 = element(t151901, 1.0); Value thick_65526 = element(t151901, 2.0);
{
(void)({ const Value t151902 = c2_65513; invoke(t151902, NM(119), SITE(91888), nullptr, uint32_t(0)); });
for (Walk t151903(({ Value t151905 = get(get(K2_65510, NM(580), SITE(91889)), NM(294), SITE(91890)); element(t151905, Jmod((Jmod(num(get(p_65519, NM(495), SITE(91891))), 6.0) + 6.0), 6.0)); })); t151903.next();) { const Value t151904 = listOf(t151903.now()); Value a2_65527 = element(t151904, 0.0); Value b_65528 = element(t151904, 1.0); Value e_65529 = element(t151904, 2.0); Value g_65530 = element(t151904, 3.0); Value deep4_65531 = element(t151904, 4.0);
if ((less(deep4_65531, lo_65524, 3) && less(deep4_65531, hi_65525, 2))) {
{
(void)({ const Value t151906 = c2_65513; ({ const Value t151907[] = {({ Value t151908 = get(p_65519, NM(7), SITE(91892)); add(t151908, Value((num(a2_65527) * h4_65520))); }), Value(({ Value t151909 = get(p_65519, NM(8), SITE(91893)); (num(t151909) - (num(b_65528) * h4_65520)); }))}; invoke(t151906, NM(326), SITE(91894), t151907, uint32_t(2)); }); });
(void)({ const Value t151910 = c2_65513; ({ const Value t151911[] = {({ Value t151912 = get(p_65519, NM(7), SITE(91895)); add(t151912, Value((num(e_65529) * h4_65520))); }), Value(({ Value t151913 = get(p_65519, NM(8), SITE(91896)); (num(t151913) - (num(g_65530) * h4_65520)); }))}; invoke(t151910, NM(276), SITE(91897), t151911, uint32_t(2)); }); });
}
}
}
(void)({ const double t151914 = Jmax(1.0, (num(thick_65526) * num(m3_65517))); set(c2_65513, NM(290), Value(t151914), SITE(91898)); t151914; });
(void)({ const Value t151915 = c2_65513; invoke(t151915, NM(291), SITE(91899), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151916 = TX(241); set(c2_65513, NM(325), t151916, SITE(91900)); t151916; });
}
} else {
{
(void)({ const Value t151917 = c2_65513; invoke(t151917, NM(119), SITE(91901), nullptr, uint32_t(0)); });
(void)({ const Value t151918 = K2_65510; ({ const Value t151919[] = {c2_65513, sh4_65521, get(p_65519, NM(7), SITE(91902)), get(p_65519, NM(8), SITE(91903)), Value(h4_65520)}; invoke(t151918, NM(581), SITE(91904), t151919, uint32_t(5)); }); });
(void)({ const Value t151928 = ({ const Value t151920[] = {({ const Value t151921[] = {({ const Value t151922 = K2_65510; ({ const Value t151923[] = {get(T6_65512, NM(493), SITE(91905)), ({ const Value t151924 = L5_65516; ({ const Value t151925[] = {({ const Value t151926[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t151927 = get(K2_65510, NM(583), SITE(91906)); (num(t151927) * (0.5 + (0.5 * num(get(p_65519, NM(140), SITE(91907)))))); }))}; call(mixc18_65515, undefined, t151926, uint32_t(3)); })}; invoke(t151924, NM(193), SITE(91908), t151925, uint32_t(1)); }); })}; invoke(t151922, NM(372), SITE(91909), t151923, uint32_t(2)); }); }), get(L5_65516, NM(104), SITE(91910)), Value((0.45 * (1.0 - num(get(L5_65516, NM(576), SITE(91911))))))}; call(mixc18_65515, undefined, t151921, uint32_t(3)); })}; call(css12_65514, undefined, t151920, uint32_t(1)); }); set(c2_65513, NM(27), t151928, SITE(91912)); t151928; });
(void)({ const Value t151929 = c2_65513; invoke(t151929, NM(204), SITE(91913), nullptr, uint32_t(0)); });
(void)({ const Value t151930 = get(T6_65512, NM(190), SITE(91914)); set(c2_65513, NM(289), t151930, SITE(91915)); t151930; });
(void)({ const double t151931 = 0.7; set(c2_65513, NM(290), Value(t151931), SITE(91916)); t151931; });
(void)({ const Value t151932 = c2_65513; invoke(t151932, NM(35), SITE(91917), nullptr, uint32_t(0)); });
(void)({ const Value t151933 = c2_65513; const Value t151935 = get(t151933, NM(30), SITE(91918)); const double t151936 = (num(t151935) * 0.45); set(t151933, NM(30), Value(t151936), SITE(91919)); t151936; });
(void)({ const Value t151937 = c2_65513; invoke(t151937, NM(291), SITE(91920), nullptr, uint32_t(0)); });
(void)({ const Value t151938 = c2_65513; invoke(t151938, NM(40), SITE(91921), nullptr, uint32_t(0)); });
(void)({ const Value t151939 = c2_65513; invoke(t151939, NM(119), SITE(91922), nullptr, uint32_t(0)); });
(void)({ const Value t151940 = K2_65510; ({ const Value t151941[] = {c2_65513, sh4_65521, Value((num(get(p_65519, NM(7), SITE(91923))) - (0.02 * h4_65520))), Value((num(get(p_65519, NM(8), SITE(91924))) - (0.26 * h4_65520))), Value((h4_65520 * 0.66))}; invoke(t151940, NM(581), SITE(91925), t151941, uint32_t(5)); }); });
(void)({ const Value t151943 = ({ const Value t151942[] = {G.WHITE3_1156, Value((0.055 * num(get(L5_65516, NM(576), SITE(91926)))))}; call(css12_65514, undefined, t151942, uint32_t(2)); }); set(c2_65513, NM(27), t151943, SITE(91927)); t151943; });
(void)({ const Value t151944 = c2_65513; invoke(t151944, NM(204), SITE(91928), nullptr, uint32_t(0)); });
}
}
double w_65522 = (0.34 * num(m3_65517));
(void)({ const Value t151947 = ({ const Value t151945 = T6_65512; ({ const Value t151946[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t151945, NM(204), SITE(91929), t151946, uint32_t(1)); }); }); set(c2_65513, NM(27), t151947, SITE(91930)); t151947; });

(void)f10062(0.0, 4.2, w_65522, c2_65513, p_65519, m3_65517);
(void)({ const Value t151950 = ({ const Value t151948 = T6_65512; ({ const Value t151949[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t151948, NM(204), SITE(91931), t151949, uint32_t(1)); }); }); set(c2_65513, NM(27), t151950, SITE(91932)); t151950; });
(void)f10062(0.4, 1.9, w_65522, c2_65513, p_65519, m3_65517);
}
}
return undefined;
}
// function 46279
Value w10094(const Call& c) { (void)c;   const Value c2_65680 = c.fn->held_()[0];  const Value t152262 = listOf(c[0]); Value x_65685 = element(t152262, 0.0); Value y_65686 = element(t152262, 1.0); Value e_65687 = c[1]; 
return ({ const Value t152263 = c2_65680; const Value t152264 = element(t152263, (truthy(e_65687) ? TX(257) : TX(258))); ({ const Value t152265[] = {x_65685, y_65686}; call(t152264, t152263, t152265, uint32_t(2)); }); });
}
// church2 46587
Value w10104(const Call& c) { Globals& G = *now_; (void)c;     Value world_65741 = c[0]; Value t_65742 = c[1]; 
double G22_65743 = 60.0; double g_65744 = Jround(((num(({ Value t152315 = get(t_65742, NM(103), SITE(92142)); add(t152315, get(t_65742, NM(101), SITE(92143))); })) / 2.0) / G22_65743)); double A3_65745 = (g_65744 * G22_65743); Value look7_65746 = ({ const Value t152316[] = {world_65741, Value((A3_65745 + (G22_65743 / 2.0))), Value(g_65744)}; call(G.lookOf2_1408, undefined, t152316, uint32_t(3)); });
if (truthy(({ const Value t152318 = ({ const Value t152317 = get(t_65742, NM(484), SITE(92144)); truthy(t152317) ? t152317 : Value(equal(look7_65746, TX(601))); }); truthy(t152318) ? t152318 : Value(equal(look7_65746, TX(545))); }))) {
return null;
}
const Value t152319 = listOf(f382(world_65741, t_65742)); Value a2_65747 = element(t152319, 0.0); Value b_65748 = element(t152319, 1.0);
if (((less(Value(A3_65745), a2_65747, 2) || less(Value((A3_65745 + G22_65743)), b_65748, 3)) || !truthy(({ const Value t152320[] = {({ const Value t152321 = world_65741; ({ const Value t152322[] = {Value((A3_65745 - 3000.0)), Value((A3_65745 + 3000.0))}; invoke(t152321, NM(100), SITE(92145), t152322, uint32_t(2)); }); }), Value((A3_65745 + (G22_65743 / 2.0))), Value(46.0)}; call(G.clear_1032, undefined, t152320, uint32_t(3)); })))) {
return null;
}
Value kind3_65749 = ({ const Value t152323[] = {world_65741, Value(function(w10105, "", 1, {world_65741}, 2)), Value(A3_65745)}; call(G.heartOf_1237, undefined, t152323, uint32_t(3)); });
return made(SHAPE(1576), {TX(11736), kind3_65749, Value(g_65744), Value((A3_65745 + 30.0)), Value((truthy(({ const Value t152324 = listed({TX(11737), TX(11738), TX(11739), TX(775), TX(11740)}); ({ const Value t152325[] = {kind3_65749}; invoke(t152324, NM(443), SITE(92146), t152325, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_65744) & i32(1023.0)))});
}
// dusk 46792
Value w10131(const Call& c) { (void)c;     Value e_65830 = c[0]; 
return Value(less(get(e_65830, NM(65), SITE(92310)), Value(0.25), 1));
}
// roadworks 47953
Value w10214(const Call& c) { (void)c;     Value K2_66286 = c[0]; Value q2_66287 = c[1]; Value T6_66288 = c[2]; 
Value P15_66289 = f477(K2_66286, T6_66288, undefined);
{ double e_66290 = 0.0;
for (; (e_66290 < 7.0); (e_66290 = (e_66290 + 1.0))) {
{
double a2_66291 = ((-8.0) + (e_66290 * 2.6));
(void)({ const Value t153748 = P15_66289; ({ const Value t153749[] = {listed({listed({Value((a2_66291 - 0.24)), Value(0.0)}), listed({Value((a2_66291 - 0.06)), Value(0.7)}), listed({Value((a2_66291 + 0.06)), Value(0.7)}), listed({Value((a2_66291 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t153748, NM(562), SITE(93084), t153749, uint32_t(2)); }); });
(void)({ const Value t153750 = P15_66289; ({ const Value t153751[] = {Value((a2_66291 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t153750, NM(476), SITE(93085), t153751, uint32_t(6)); }); });
}
} }
(void)({ const Value t153752 = P15_66289; ({ const Value t153753[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t153752, NM(562), SITE(93086), t153753, uint32_t(2)); }); });
(void)({ const Value t153754 = P15_66289; ({ const Value t153755[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t153754, NM(476), SITE(93087), t153755, uint32_t(5)); }); });
(void)({ const Value t153756 = P15_66289; ({ const Value t153757[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t153756, NM(349), SITE(93088), t153757, uint32_t(4)); }); });
(void)({ const Value t153758 = P15_66289; ({ const Value t153759[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t153758, NM(349), SITE(93089), t153759, uint32_t(4)); }); });
(void)({ const Value t153760 = P15_66289; ({ const Value t153761[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P15_66289, NM(190), SITE(93090)), Value(1.4)}; invoke(t153760, NM(210), SITE(93091), t153761, uint32_t(3)); }); });
if (less(get(get(K2_66286, NM(207), SITE(93092)), NM(630), SITE(93093)), Value((-3.0)), 1)) {
{ double e_66292 = 0.0;
for (; (e_66292 < 3.0); (e_66292 = (e_66292 + 1.0))) {
(void)({ const Value t153763 = K2_66286; ({ const Value t153764[] = {Value(({ double t153765 = (num(get(q2_66287, NM(103), SITE(93094))) - 6.0); (t153765 + (e_66292 * 3.1)); })), get(q2_66287, NM(493), SITE(93095)), ({ Obj* t153766 = object(8); copyInto(t153766, ({ const Value t153767 = K2_66286; ({ const Value t153768[] = {({ Value t153769 = get(q2_66287, NM(495), SITE(93096)); add(t153769, Value(e_66292)); })}; invoke(t153767, NM(631), SITE(93097), t153768, uint32_t(1)); }); })); t153766->put(NM(460), TX(11784)); t153766->put(NM(258), TX(11784)); t153766->put(NM(297), Value(4.0)); t153766->put(NM(469), TX(11785)); t153766->put(NM(361), ({ Value t153770 = listed({TX(1076), TX(500), TX(1076)}); element(t153770, e_66292); })); t153766->put(NM(84), ({ Value t153771 = listed({TX(1077), TX(1074), TX(1389)}); element(t153771, e_66292); })); t153766->put(NM(370), Value((truthy(double(i32(e_66292) & i32(1.0))) ? (-1.0) : 1.0))); Value{t153766}; })}; invoke(t153763, NM(505), SITE(93098), t153764, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K2_66286, NM(502), SITE(93099))) * 6.0)) > 0.0)) {
(void)({ const Value t153772 = P15_66289; ({ const Value t153773[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t153772, NM(133), SITE(93100), t153773, uint32_t(6)); }); });
}
return undefined;
}
// function 51587
Value w10426(const Call& c) { (void)c;   const Value S44_67006 = c.fn->held_()[0]; const Value T6_67003 = c.fn->held_()[1];  Value o_67014 = c[0]; 
return ({ const Value t155385 = ({ const Value t155382 = ({ const Value t155379 = get(o_67014, NM(1113), SITE(94397)); !truthy(t155379) ? t155379 : Value(!truthy(get(o_67014, NM(780), SITE(94398)))); }); !truthy(t155382) ? t155382 : Value(!truthy(({ const Value t155380 = S44_67006; ({ const Value t155381[] = {o_67014}; invoke(t155380, NM(84), SITE(94399), t155381, uint32_t(1)); }); }))); }); !truthy(t155385) ? t155385 : Value(({ double t155384 = std::fabs(({ Value t155383 = get(o_67014, NM(103), SITE(94400)); (num(t155383) - num(get(T6_67003, NM(103), SITE(94401)))); })); (t155384 < f10425(o_67014)); })); });
}
// drop4 51613
Value w10435(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_67037 = c.fn->held_()[0]; const Value t_67034 = c.fn->held_()[1];  Value o_67043 = c[0]; 
(void)({ const Value t155443 = get(self, NM(12), SITE(94452)); ({ const Value t155444[] = {made(SHAPE(1627), {({ const Value t155445 = M7_67037; ({ const Value t155446[] = {o_67043}; invoke(t155445, NM(75), SITE(94453), t155446, uint32_t(1)); }); }), t_67034, Value(3.0)})}; invoke(t155443, NM(2), SITE(94454), t155444, uint32_t(1)); }); });
(void)({ const Value t155447 = M7_67037; ({ const Value t155448[] = {o_67043}; invoke(t155447, NM(115), SITE(94455), t155448, uint32_t(1)); }); });
return undefined;
}
// constructor 52053
Value w10475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67258 = c[0]; 
(void)({ const Value t155973 = T6_67258; set(self, NM(790), t155973, SITE(95065)); t155973; });
(void)({ const Value t155974 = Value(array()); set(self, NM(117), t155974, SITE(95066)); t155974; });
(void)({ const Value t155975 = listed({Value(0.0), Value(0.0)}); set(self, NM(3003), t155975, SITE(95067)); t155975; });
(void)({ const double t155976 = 0.0; set(self, NM(158), Value(t155976), SITE(95068)); t155976; });
return self;
}
// fresh 52060
Value w10476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t155977 = 0.0; set(get(self, NM(117), SITE(95069)), NM(82), Value(t155977), SITE(95070)); t155977; });
(void)({ Value t155980 = get(self, NM(3003), SITE(95072)); ({ const double t155979 = ({ const double t155978 = 0.0; put(get(self, NM(3003), SITE(95071)), Value(1.0), Value(t155978)); t155978; }); put(t155980, Value(0.0), Value(t155979)); t155979; }); });
return undefined;
}
// soil 52844
Value w10552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_67693 = c[0]; 
Value T6_67694 = get(self, NM(790), SITE(95972)); Value E2_67695 = get(T6_67694, NM(588), SITE(95973)); Value M7_67696 = ({ const Value t156916 = self; Value t156915 = get(t156916, NM(3030), SITE(95974)); if (!truthy(t156915)) { t156915 = construct(global(NM(679), SITE(95976)), nullptr, uint32_t(0)); set(t156916, NM(3030), t156915, SITE(95975)); } t156915; });
Value y_67697 = ({ const Value t156917 = M7_67696; ({ const Value t156918[] = {i_67693}; invoke(t156917, NM(75), SITE(95977), t156918, uint32_t(1)); }); });
if (({ Value t156919 = y_67697; equal(t156919, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_67696, NM(111), SITE(95978)), Value(400.0), 1)) {
(void)({ const Value t156920 = M7_67696; invoke(t156920, NM(530), SITE(95979), nullptr, uint32_t(0)); });
}
(void)(y_67697 = Value(9.0));
{ double x_67698 = 0.0;
for (; (x_67698 < 9.0); (void)(x_67698 = (x_67698 + 3.0))) {
{
double X_67699 = ({ double t156922 = (num(i_67693) * 9.0); (t156922 + x_67698); });
(void)(y_67697 = Value(({ Value t156928 = y_67697; Jmin(num(t156928), (num(({ Value t156927 = add(Value(1.9), get(({ const Value t156923 = get(T6_67694, NM(4), SITE(95980)); ({ const Value t156924[] = {Value(X_67699)}; invoke(t156923, NM(497), SITE(95981), t156924, uint32_t(1)); }); }), NM(57), SITE(95982))); add(t156927, (truthy(E2_67695) ? ({ const Value t156925 = E2_67695; ({ const Value t156926[] = {Value(X_67699), Value((-1.0))}; invoke(t156925, NM(1407), SITE(95983), t156926, uint32_t(2)); }); }) : Value(1.0))); })) - 0.08)); })));
}
} }
(void)({ const Value t156929 = M7_67696; ({ const Value t156930[] = {i_67693, y_67697}; invoke(t156929, NM(76), SITE(95984), t156930, uint32_t(2)); }); });
}
}
return y_67697;
}
// gone 53225
Value w10574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_67873 = c[0]; Value half6_67874 = c[1]; Value rel_67875 = c[2]; 
return Value((less(d_67873, Value(0.0), 0) && (less(d_67873, Value((-num(half6_67874))), 0) || (less(rel_67875, Value(0.5), 1) && ((num(add(d_67873, half6_67874)) / num(rel_67875)) < 0.5)))));
}
// function 54744
Value w10702(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_68547 = c[0]; 
return Value((((((less(get(o_68547, NM(370), SITE(98969)), Value(0.0), 1) && !truthy(get(o_68547, NM(780), SITE(98970)))) && less(get(o_68547, NM(81), SITE(98971)), Value(0.6), 0)) && ({ Value t159688 = get(o_68547, NM(103), SITE(98972)); less(t159688, get(self, NM(103), SITE(98973)), 1); })) && ({ Value t159689 = get(self, NM(296), SITE(98974)); less(t159689, add(get(o_68547, NM(296), SITE(98975)), Value(0.5)), 1); })) && (({ double t159692 = ({ Value t159690 = get(o_68547, NM(103), SITE(98976)); (num(t159690) - num(get(self, NM(103), SITE(98977)))); }); (t159692 / ({ Value t159691 = get(self, NM(296), SITE(98978)); (num(t159691) - num(get(o_68547, NM(296), SITE(98979)))); })); }) < 9.0)));
}
// shore6 56232
Value f10803(double k_69120, double X_69121, double l_69122, double d_69123, double side8_69124, Value h4_69125, Value more8_69126, Value near15_69034, Value far8_69035, Value pit3_69040) { 
double v_69127 = (less(({ const Value t161407[] = {Value(24.0)}; call(h4_69125, undefined, t161407, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double L5_69128 = (l_69122 / 2.0); Value o_69129 = ({ const Value t161408 = ((side8_69124 > 0.0) ? near15_69034 : far8_69035); ({ const Value t161409[] = {Value((X_69121 + L5_69128))}; call(t161408, undefined, t161409, uint32_t(1)); }); }); double at19_69130 = (side8_69124 * 0.06);
(void)({ const Value t161410[] = {Value(k_69120), Value((X_69121 + L5_69128)), o_69129, listed({Value(at19_69130), Value(0.0), Value((d_69123 * 0.9)), Value((L5_69128 * 0.52)), Value(at19_69130), Value(((v_69127 * L5_69128) * 0.52)), Value((d_69123 * (0.45 + (0.4 * num(({ const Value t161411[] = {Value(25.0)}; call(h4_69125, undefined, t161411, uint32_t(1)); })))))), Value((L5_69128 * 0.34)), Value(at19_69130), Value((((-v_69127) * L5_69128) * 0.46)), Value((d_69123 * (0.5 + (0.35 * num(({ const Value t161412[] = {Value(26.0)}; call(h4_69125, undefined, t161412, uint32_t(1)); })))))), Value((L5_69128 * 0.3)), Value(at19_69130), Value(((v_69127 * L5_69128) * 0.8)), Value((d_69123 * 0.4)), Value((L5_69128 * 0.17))}), ({ Obj* t161413 = object(2); t161413->put(NM(452), Value(1.0)); copyInto(t161413, more8_69126); Value{t161413}; })}; call(pit3_69040, undefined, t161410, uint32_t(5)); });
return undefined;
}
// eat 56568
Value w10877(const Call& c) { Globals& G = *now_; (void)c;     Value t_69477 = c[0]; 
Value u_69478 = ({ const Value t162014[] = {t_69477, Value(3.4), Value(0.5)}; call(G.tog_1853, undefined, t162014, uint32_t(3)); });
return made(SHAPE(1697), {({ const Value t162015[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_69478}; call(G.mid2_1854, undefined, t162015, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t162017 = (0.05 * num(({ const Value t162016[] = {Value((num(t_69477) * 9.0))}; call(G.sin3_1842, undefined, t162016, uint32_t(1)); }))); (t162017 * (1.0 - num(u_69478))); })))});
}
// ground 56628
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value t_69513 = c[0]; 
return made(SHAPE(1704), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t162070[] = {Value((num(t_69513) * 0.6))}; call(G.sin3_1842, undefined, t162070, uint32_t(1)); }))))});
}
// brow 56638
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value t_69521 = c[0]; 
Value u_69522 = ({ const Value t162079[] = {t_69521, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_1853, undefined, t162079, uint32_t(4)); });
return made(SHAPE(1709), {({ const Value t162080[] = {G.D4_1855, listed({Value(0.12), Value(0.24)}), u_69522}; call(G.mid2_1854, undefined, t162080, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// tug 56687
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value t_69554 = c[0]; 
return made(SHAPE(1719), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t162150[] = {Value((num(t_69554) * 6.0))}; call(G.sin3_1842, undefined, t162150, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// seedOf 57880
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value o_69714 = c[0]; 
return Value((truthy(({ const Value t162418 = ({ const Value t162416 = global(NM(305), SITE(101105)); ({ const Value t162417[] = {Value(num(get(o_69714, NM(80), SITE(101106))))}; invoke(t162416, NM(1335), SITE(101107), t162417, uint32_t(1)); }); }); !truthy(t162418) ? t162418 : Value(!equal(get(o_69714, NM(80), SITE(101108)), null)); })) ? Jmod(num(({ const Value t162407[] = {({ const Value t162408[] = {get(o_69714, NM(80), SITE(101101))}; call(G.abs3_1868, undefined, t162408, uint32_t(1)); })}; call(G.floor2_1872, undefined, t162407, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t162409[] = {({ double t162415 = (num(({ const Value t162410 = get(o_69714, NM(152), SITE(101102)); truthy(t162410) ? t162410 : Value(1.0); })) * 7919.0); add(Value(t162415), ({ const Value t162413 = ({ const Value t162411[] = {({ const Value t162412 = get(o_69714, NM(204), SITE(101103)); truthy(t162412) ? t162412 : TX(702); })}; call(G.rgb6_1876, undefined, t162411, uint32_t(1)); }); ({ const Value t162414[] = {Value(function(w11009, "", 2, {}, 2)), Value(0.0)}; invoke(t162413, NM(132), SITE(101104), t162414, uint32_t(2)); }); })); })}; call(G.floor2_1872, undefined, t162409, uint32_t(1)); })), 9973.0)));
}
// dome 60409
Value w11040(const Call& c) { (void)c;     Value s2_69848 = c[0]; 
Value n3_69849 = ({ const Value t162629 = ({ const Value t162628 = ({ const Value t162626 = s2_69848; ({ const Value t162627[] = {regex(TX(7215), "g")}; invoke(t162626, NM(309), SITE(101202), t162627, uint32_t(1)); }); }); truthy(t162628) ? t162628 : Value(array()); }); ({ const Value t162630[] = {global(NM(305), SITE(101203))}; invoke(t162629, NM(16), SITE(101204), t162630, uint32_t(1)); }); }); Value l_69850 = Value(array());
{ double i_69855 = 0.0;
for (; ({ double t162632 = (i_69855 + 1.0); less(Value(t162632), lengthOf(n3_69849, SITE(101205)), 0); }); (void)(i_69855 = (i_69855 + 2.0))) {
if (less(element(n3_69849, (i_69855 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t162633 = l_69850; ({ const Value t162634[] = {listed({element(n3_69849, i_69855), element(n3_69849, (i_69855 + 1.0))})}; invoke(t162633, NM(2), SITE(101206), t162634, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_69850, SITE(101207)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_69851 = ({ const Value t162635 = l_69850; ({ const Value t162636[] = {Value(function(w11041, "", 1, {}, 2))}; invoke(t162635, NM(16), SITE(101208), t162636, uint32_t(1)); }); }); Value b_69852 = ({ const Value t162637 = l_69850; ({ const Value t162638[] = {Value(function(w11042, "", 1, {}, 2))}; invoke(t162637, NM(16), SITE(101209), t162638, uint32_t(1)); }); }); double X_69853 = (num(({ Value t162643 = ({ const Value t162639 = global(NM(14), SITE(101210)); ({ Arr* t162640 = array(1); spread(t162640, a2_69851); const Value t162640r = invoke(t162639, NM(134), SITE(101211), t162640->a, uint32_t(t162640->n)); keep(t162640); t162640r; }); }); add(t162643, ({ const Value t162641 = global(NM(14), SITE(101212)); ({ Arr* t162642 = array(1); spread(t162642, a2_69851); const Value t162642r = invoke(t162641, NM(130), SITE(101213), t162642->a, uint32_t(t162642->n)); keep(t162642); t162642r; }); })); })) / 2.0); double Y_69854 = (num(({ Value t162648 = ({ const Value t162644 = global(NM(14), SITE(101214)); ({ Arr* t162645 = array(1); spread(t162645, b_69852); const Value t162645r = invoke(t162644, NM(134), SITE(101215), t162645->a, uint32_t(t162645->n)); keep(t162645); t162645r; }); }); add(t162648, ({ const Value t162646 = global(NM(14), SITE(101216)); ({ Arr* t162647 = array(1); spread(t162647, b_69852); const Value t162647r = invoke(t162646, NM(130), SITE(101217), t162647->a, uint32_t(t162647->n)); keep(t162647); t162647r; }); })); })) / 2.0);
return listed({Value(X_69853), Value(Y_69854), Value(((num(({ const Value t162649 = global(NM(14), SITE(101218)); ({ Arr* t162650 = array(1); spread(t162650, ({ const Value t162651 = l_69850; ({ const Value t162652[] = {Value(function(w11043, "", 1, {Value(X_69853), Value(Y_69854)}, 2))}; invoke(t162651, NM(16), SITE(101219), t162652, uint32_t(1)); }); })); const Value t162650r = invoke(t162649, NM(130), SITE(101220), t162650->a, uint32_t(t162650->n)); keep(t162650); t162650r; }); })) * 0.9) + 0.012))});
}
// lin 60718
Value w11050(const Call& c) { (void)c;     Value v_69896 = c[0]; 
(void)(v_69896 = Value((num(v_69896) / 255.0)));
return Value((less(v_69896, Value(0.04045), 2) ? (num(v_69896) / 12.92) : Jpow((num(add(v_69896, Value(0.055))) / 1.055), 2.4)));
}
// open 60970
Value w11086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70055 = c[0]; Value side8_70056 = c[1]; 
for (Walk t163020(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t163020.next();) { Value d_70057 = t163020.now();
if (truthy(({ const Value t163021 = self; ({ const Value t163022[] = {Value(std::floor(({ Value t163023 = add(X_70055, d_70057); (num(t163023) / G.STEP4_1972); }))), side8_70056}; invoke(t163021, NM(220), SITE(101497), t163022, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t163024 = self; ({ const Value t163025[] = {X_70055, side8_70056, Value(10.0)}; invoke(t163024, NM(656), SITE(101498), t163025, uint32_t(3)); }); })) || equal(({ const Value t163026 = self; ({ const Value t163027[] = {X_70055, side8_70056, Value(10.0)}; invoke(t163026, NM(656), SITE(101499), t163027, uint32_t(3)); }); }), TX(492))));
}
// choice 61082
Value w11105(const Call& c) { (void)c;     Value kind3_70134 = c[0]; 
return (equal(kind3_70134, TX(55)) ? listed({TX(17), TX(11862), TX(392)}) : listed({TX(1387), TX(1561), TX(11862), TX(392)}));
}
// q 61314
Value w11139(const Call& c) { Globals& G = *now_; (void)c;     Value l_70236 = c[0]; Value a2_70237 = restArgs(c, 1); 
return element(l_70236, std::floor(({ Value t163426 = ({ Arr* t163425 = array(1); spread(t163425, a2_70237); const Value t163425r = call(G.hash_268, undefined, t163425->a, uint32_t(t163425->n)); keep(t163425); t163425r; }); (num(t163426) * num(lengthOf(l_70236, SITE(101791)))); })));
}
// busy3 61557
Value w11177(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(806), SITE(102109)), SITE(102110)), Value(0.0), 1) || less(get(self, NM(3119), SITE(102111)), Value(0.0), 1)));
}
// palm 62393
Value w11220(const Call& c) { (void)c;     Value B14_70611 = c[0]; Value T6_70612 = c[1]; Value x_70613 = c[2]; Value h4_70614 = c[3]; Value t_70615 = c[4]; 
(void)({ const Value t164717 = B14_70611; ({ const Value t164718[] = {listed({listed({Value((num(x_70613) - 0.17)), Value(0.0)}), listed({Value((num(x_70613) - 0.02)), Value((num(h4_70614) * 0.5))}), listed({add(x_70613, Value(0.2)), h4_70614}), listed({add(x_70613, Value(0.36)), h4_70614}), listed({add(x_70613, Value(0.16)), Value((num(h4_70614) * 0.5))}), listed({add(x_70613, Value(0.15)), Value(0.0)})}), ({ const Value t164719 = T6_70612; ({ const Value t164720[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t164719, NM(876), SITE(102567), t164720, uint32_t(1)); }); })}; invoke(t164717, NM(581), SITE(102568), t164718, uint32_t(2)); }); });
{ double e_70616 = 0.0;
for (; (e_70616 < 11.0); (e_70616 = (e_70616 + 1.0))) {
{
double s2_70617 = (truthy(double(i32(e_70616) & i32(1.0))) ? (-1.0) : 1.0); double f3_70618 = (std::floor((e_70616 / 2.0)) / 5.0); double l_70619 = (2.7 - (0.9 * std::fabs((f3_70618 - 0.4)))); double up6_70620 = (1.7 - (2.3 * f3_70618)); double d_70621 = ((1.15 + (0.5 * f3_70618)) + (0.05 * std::sin(({ double t164722 = (num(t_70615) * 1.3); (t164722 + e_70616); })))); Value p_70623 = Value(array());
{ double g_70626 = 0.0;
for (; (g_70626 < 6.0); (g_70626 = (g_70626 + 1.0))) {
(void)({ const Value t164724 = p_70623; ({ const Value t164725[] = {f11221((g_70626 / 5.0), 0.0, x_70613, s2_70617, l_70619, f3_70618, h4_70614, up6_70620, d_70621)}; invoke(t164724, NM(2), SITE(102569), t164725, uint32_t(1)); }); });
} }
{ double g_70627 = 4.0;
for (; (g_70627 > 0.0); (g_70627 = (g_70627 - 1.0))) {
(void)({ const Value t164727 = p_70623; ({ const Value t164728[] = {({ double t164729 = (g_70627 / 5.0); f11221(t164729, ((0.42 * std::sin(((g_70627 / 5.0) * M_PI))) + 0.08), x_70613, s2_70617, l_70619, f3_70618, h4_70614, up6_70620, d_70621); })}; invoke(t164727, NM(2), SITE(102570), t164728, uint32_t(1)); }); });
} }
(void)({ const Value t164730 = B14_70611; ({ const Value t164731[] = {p_70623, ({ const Value t164732 = T6_70612; ({ const Value t164733[] = {(truthy(Jmod(e_70616, 3.0)) ? listed({Value(96.0), Value(128.0), Value(72.0)}) : listed({Value(118.0), Value(146.0), Value(82.0)}))}; invoke(t164732, NM(876), SITE(102571), t164733, uint32_t(1)); }); }), Value(false)}; invoke(t164730, NM(581), SITE(102572), t164731, uint32_t(3)); }); });
}
} }
(void)({ const Value t164734 = B14_70611; ({ const Value t164735[] = {add(x_70613, Value(0.28)), Value((num(h4_70614) - 0.1)), Value(0.2), ({ const Value t164736 = T6_70612; ({ const Value t164737[] = {listed({Value(134.0), Value(106.0), Value(70.0)})}; invoke(t164736, NM(876), SITE(102573), t164737, uint32_t(1)); }); })}; invoke(t164734, NM(349), SITE(102574), t164735, uint32_t(4)); }); });
return undefined;
}
// constructor 62827
Value w11246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_70722 = c[0]; 
(void)({ const Value t165030 = w_70722; set(self, NM(4), t165030, SITE(102726)); t165030; });
(void)({ const Value t165031 = Value(array()); set(self, NM(117), t165031, SITE(102727)); t165031; });
(void)({ const Value t165032 = null; set(self, NM(495), t165032, SITE(102728)); t165032; });
(void)({ const double t165033 = 0.0; set(self, NM(220), Value(t165033), SITE(102729)); t165033; });
(void)({ const double t165034 = 0.0; set(self, NM(126), Value(t165034), SITE(102730)); t165034; });
(void)({ const Value t165035 = null; set(self, NM(1012), t165035, SITE(102731)); t165035; });
(void)({ const Value t165036 = null; set(self, NM(695), t165036, SITE(102732)); t165036; });
(void)({ const double t165037 = 0.0; set(self, NM(2335), Value(t165037), SITE(102733)); t165037; });
return self;
}
// function 63717
Value w11323(const Call& c) { (void)c;   const Value more8_71013 = c.fn->held_()[0];   
return ({ const Value t166224 = more8_71013; ({ const Value t166225[] = {Value(function(w11324, "", 1, {}, 2))}; invoke(t166224, NM(597), SITE(103907), t166225, uint32_t(1)); }); });
}
// function 66276
Value w11348(const Call& c) { (void)c;   const Value Q6_71082 = c.fn->held_()[0];  Value a2_71090 = c[0]; Value i_71091 = c[1]; 
return ({ const Value t166549 = Value(function(w11349, "", 0, {a2_71090, Q6_71082, i_71091}, 0)); call(t166549, undefined, nullptr, uint32_t(0)); });
}
// breed 67382
Value w11363(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71121 = c[0]; 
return ({ const Value t166600 = S44_71121; ({ const Value t166601[] = {({ const Value t166603 = ({ Value t166602 = G.DOGS2_2152; element(t166602, get(get(S44_71121, NM(219), SITE(104175)), NM(104), SITE(104176))); }); truthy(t166603) ? t166603 : get(G.DOGS2_2152, NM(799), SITE(104177)); })}; invoke(t166600, NM(1128), SITE(104178), t166601, uint32_t(1)); }); });
}
// deepIn 69319
Value w11467(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71428 = c[0]; Value x_71429 = c[1]; Value z_71430 = c[2]; Value w_71431 = c[3]; Value d_71432 = c[4]; 
return ({ const Value t168697 = ({ const Value t168694 = ({ const Value t168691 = get(L5_71428, NM(1062), SITE(105659)); !truthy(t168691) ? t168691 : Value(!equal(get(get(L5_71428, NM(1136), SITE(105660)), NM(83), SITE(105661)), TX(55))); }); !truthy(t168694) ? t168694 : Value(({ Value t168693 = ({ const Value t168692[] = {Value((num(x_71429) - num(get(get(L5_71428, NM(1062), SITE(105662)), NM(7), SITE(105663)))))}; call(G.abs7_2170, undefined, t168692, uint32_t(1)); }); less(t168693, add(Value((num(get(get(L5_71428, NM(1062), SITE(105664)), NM(85), SITE(105665))) / 2.0)), w_71431), 0); })); }); !truthy(t168697) ? t168697 : Value(({ Value t168696 = ({ const Value t168695[] = {Value((num(z_71430) - num(get(get(L5_71428, NM(1062), SITE(105666)), NM(493), SITE(105667)))))}; call(G.abs7_2170, undefined, t168695, uint32_t(1)); }); less(t168696, add(Value(0.8), d_71432), 0); })); });
}
// function 69808
Value w11505(const Call& c) { Globals& G = *now_; (void)c;   Box* X_71580 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P15_71579 = c.fn->held_()[1]; const Value z_71576 = c.fn->held_()[2];  Value g_71585 = c[0]; 
return ({ const Value t169234[] = {g_71585, ({ Value t169235 = X_71580->v; add(t169235, get(P15_71579, NM(103), SITE(106121))); }), z_71576, Value(((num(({ const Value t169236[] = {g_71585}; call(G.width_2015, undefined, t169236, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_2206, undefined, t169234, uint32_t(5)); });
}
// function 69935
Value w11535(const Call& c) { (void)c;     Value q2_71641 = c[0]; 
return Value(!truthy(get(q2_71641, NM(1072), SITE(106294))));
}
// function 70415
Value w11611(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_71901 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_71900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_71902 = c.fn->held_()[2];  const Value t170285 = listOf(c[0]); Value zb_71923 = element(t170285, 0.0); Value a3_71924 = element(t170285, 1.0); Value b_71925 = element(t170285, 2.0); 
return Value((less(({ const Value t170286[] = {Value((num(zb_71923) - num(z0_71901->v)))}; call(G.abs8_2190, undefined, t170286, uint32_t(1)); }), Value(0.85), 0) && (less(x02_71900->v, a3_71924, 2) ? (({ Value t170287 = x02_71900->v; less(t170287, Value((num(a3_71924) - 1.0)), 1); }) && less(x12_71902, a3_71924, 1)) : (({ Value t170288 = x02_71900->v; less(t170288, add(b_71925, Value(1.0)), 0); }) && less(x12_71902, b_71925, 0)))));
}
// one 70450
Value w11621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71950 = c[0]; 
Value P15_71951 = get(self, NM(1136), SITE(107157));
return Value(function(w11622, "", 1, {P15_71951, a2_71950}, 2));
}
// line 70575
Value w11643(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71988 = c.fn->held_()[0]; const Value X_71990 = c.fn->held_()[1]; const Value Y_71991 = c.fn->held_()[2]; const Value m3_71986 = c.fn->held_()[3]; const Value x_71984 = c.fn->held_()[4]; const Value d_71989 = c.fn->held_()[5]; const Value y_71985 = c.fn->held_()[6];  Value p_72011 = c[0]; Value col_72012 = c[1]; Value t170455 = c[2]; if (t170455.undef()) t170455 = Value(0.03); Value w_72013 = t170455; 
(void)({ const Value t170456 = c2_71988; invoke(t170456, NM(119), SITE(107275), nullptr, uint32_t(0)); });
(void)({ const Value t170457 = p_72011; ({ const Value t170458[] = {Value(function(w11644, "", 2, {c2_71988, X_71990, Y_71991, x_71984, m3_71986, d_71989, y_71985}, 2))}; invoke(t170457, NM(21), SITE(107276), t170458, uint32_t(1)); }); });
(void)({ const Value t170459 = col_72012; set(c2_71988, NM(289), t170459, SITE(107277)); t170459; });
(void)({ const Value t170461 = ({ const Value t170460[] = {Value(1.0), Value((num(w_72013) * num(m3_71986)))}; call(G.max9_2189, undefined, t170460, uint32_t(2)); }); set(c2_71988, NM(290), t170461, SITE(107278)); t170461; });
(void)({ const Value t170462 = TX(225); set(c2_71988, NM(325), t170462, SITE(107279)); t170462; });
(void)({ const Value t170463 = c2_71988; invoke(t170463, NM(291), SITE(107280), nullptr, uint32_t(0)); });
return undefined;
}
// courier 70622
Value w11650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72056 = c[0]; Value a2_72057 = c[1]; Value x_72058 = c[2]; Value y_72059 = c[3]; Value m3_72060 = c[4]; Value t_72061 = c[5]; Value line10_72062 = c[6]; 
Value P15_72063 = ({ const Value t170518[] = {K2_72056, a2_72057, x_72058, y_72059, m3_72060, line10_72062}; call(G.pen2_2212, undefined, t170518, uint32_t(6)); });
(void)({ const Value t170519 = P15_72063; ({ const Value t170520[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(11968)}; invoke(t170519, NM(564), SITE(107307), t170520, uint32_t(5)); }); });
for (Walk t170521(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t170521.next();) { Value q2_72064 = t170521.now();
(void)({ const Value t170522[] = {P15_72063, t_72061, q2_72064, Value(0.12)}; call(G.wheel3_2213, undefined, t170522, uint32_t(4)); });
}
(void)({ const Value t170523 = P15_72063; ({ const Value t170524[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t170525[] = {({ const Value t170526 = get(a2_72057, NM(512), SITE(107308)); truthy(t170526) ? t170526 : TX(11969); })}; call(t_72061, undefined, t170525, uint32_t(1)); })}; invoke(t170523, NM(581), SITE(107309), t170524, uint32_t(2)); }); });
(void)({ const Value t170527 = P15_72063; ({ const Value t170528[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t170529[] = {TX(11970)}; call(t_72061, undefined, t170529, uint32_t(1)); })}; invoke(t170527, NM(581), SITE(107310), t170528, uint32_t(2)); }); });
(void)({ const Value t170530 = P15_72063; ({ const Value t170531[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t170532[] = {TX(11971)}; call(t_72061, undefined, t170532, uint32_t(1)); }), Value(0.05)}; invoke(t170530, NM(49), SITE(107311), t170531, uint32_t(3)); }); });
(void)({ const Value t170533 = P15_72063; ({ const Value t170534[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line10_72062, Value(0.014)}; invoke(t170533, NM(49), SITE(107312), t170534, uint32_t(3)); }); });
(void)({ const Value t170535 = P15_72063; ({ const Value t170536[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t170537[] = {TX(1500)}; call(t_72061, undefined, t170537, uint32_t(1)); })}; invoke(t170535, NM(581), SITE(107313), t170536, uint32_t(2)); }); });
(void)({ const Value t170538 = P15_72063; ({ const Value t170539[] = {Value(0.4), Value(0.36), Value(0.03), TX(11972), Value(false)}; invoke(t170538, NM(349), SITE(107314), t170539, uint32_t(5)); }); });
return undefined;
}
// water 70936
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72470 = c[0]; Value a2_72471 = c[1]; Value x_72472 = c[2]; Value y_72473 = c[3]; Value m3_72474 = c[4]; 
Value P15_72475 = ({ const Value t171089[] = {K2_72470, a2_72471, x_72472, y_72473, m3_72474}; call(G.pen2_2212, undefined, t171089, uint32_t(5)); }); Value u_72476 = ({ const Value t171090[] = {Value((num(get(a2_72471, NM(174), SITE(107587))) / 0.5))}; call(G.clamp7_2194, undefined, t171090, uint32_t(1)); });
(void)({ const Value t171091 = get(K2_72470, NM(186), SITE(107588)); invoke(t171091, NM(35), SITE(107589), nullptr, uint32_t(0)); });
(void)({ const Value t171092 = get(K2_72470, NM(186), SITE(107590)); const Value t171094 = get(t171092, NM(30), SITE(107591)); const double t171095 = (num(t171094) * (1.0 - num(({ const Value t171096[] = {Value(((num(get(a2_72471, NM(174), SITE(107592))) - 0.4) / 0.4))}; call(G.clamp7_2194, undefined, t171096, uint32_t(1)); })))); set(t171092, NM(30), Value(t171095), SITE(107593)); t171095; });
{ double i_72477 = 0.0;
for (; (i_72477 < 12.0); (i_72477 = (i_72477 + 1.0))) {
(void)({ const Value t171098 = P15_72475; ({ const Value t171099[] = {Value((0.1 + (num(u_72476) * (1.4 + (Jmod(i_72477, 4.0) * 0.2))))), Value(({ double t171101 = ({ double t171100 = (1.0 + (0.5 * num(u_72476))); (t171100 - ((1.6 * num(u_72476)) * num(u_72476))); }); (t171101 + (Jmod(i_72477, 5.0) * 0.1)); })), Value(0.05), ({ const Value t171102 = K2_72470; ({ const Value t171103[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t171102, NM(555), SITE(107594), t171103, uint32_t(2)); }); }), Value(false)}; invoke(t171098, NM(349), SITE(107595), t171099, uint32_t(5)); }); });
} }
(void)({ const Value t171104 = get(K2_72470, NM(186), SITE(107596)); invoke(t171104, NM(40), SITE(107597), nullptr, uint32_t(0)); });
return undefined;
}
// bench 72576
Value w11787(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_2437;
}
// vice 72625
Value w11836(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_2435;
}
// openOf 73457
Value w11908(const Call& c) { (void)c;     Value a2_73494 = c[0]; 
if (!truthy(a2_73494)) {
return Value(0.0);
}
Value heaps2_73495 = ({ Value t173038 = ({ Value t173037 = ({ Value t173036 = ({ Value t173035 = ({ Value t173034 = ({ double t173033 = (0.55 * num(get(a2_73494, NM(1274), SITE(108539)))); add(Value(t173033), get(a2_73494, NM(1275), SITE(108540))); }); add(t173034, Value((0.8 * num(get(a2_73494, NM(2255), SITE(108541)))))); }); add(t173035, Value((0.6 * num(get(a2_73494, NM(1272), SITE(108542)))))); }); add(t173036, Value((0.4 * num(get(a2_73494, NM(3154), SITE(108543)))))); }); add(t173037, Value((0.3 * num(get(a2_73494, NM(3155), SITE(108544)))))); }); add(t173038, Value((0.25 * num(get(a2_73494, NM(3156), SITE(108545)))))); }); Value shut3_73496 = ({ Value t173044 = ({ Value t173043 = ({ Value t173042 = ({ Value t173041 = ({ Value t173040 = ({ Value t173039 = get(a2_73494, NM(268), SITE(108546)); add(t173039, get(a2_73494, NM(2394), SITE(108547))); }); add(t173040, get(a2_73494, NM(1244), SITE(108548))); }); add(t173041, Value((0.8 * num(get(a2_73494, NM(417), SITE(108549)))))); }); add(t173042, Value((0.7 * num(get(a2_73494, NM(1245), SITE(108550)))))); }); add(t173043, Value((0.5 * num(get(a2_73494, NM(1280), SITE(108551)))))); }); add(t173044, get(a2_73494, NM(3157), SITE(108552))); });
return Value((num(heaps2_73495) / num(add(add(heaps2_73495, Value((1.2 * num(shut3_73496)))), Value(0.12)))));
}
// function 73817
Value w11918(const Call& c) { (void)c;     Value r4_73524 = c[0]; Value i_73525 = c[1]; 
(void)({ const Value t173068 = i_73525; set(r4_73524, NM(1283), t173068, SITE(108572)); t173068; });
return undefined;
}
// then 74879
Value w11959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73742 = c[0]; Value t_73743 = c[1]; 
Value u_73744 = get(self, NM(125), SITE(109425)); Value k_73745 = get(self, NM(1308), SITE(109426));
(void)({ const double t173843 = 1.0; set(self, NM(125), Value(t173843), SITE(109427)); t173843; });
(void)({ const double t173844 = (truthy(get(self, NM(1567), SITE(109428))) ? 1.0 : 0.0); set(self, NM(1308), Value(t173844), SITE(109429)); t173844; });
Value o_73746 = ({ const Value t173845 = get(self, NM(500), SITE(109430)); ({ const Value t173846[] = {s2_73742, t_73743}; invoke(t173845, NM(81), SITE(109431), t173846, uint32_t(2)); }); });
(void)({ const Value t173847 = u_73744; set(self, NM(125), t173847, SITE(109432)); t173847; });
(void)({ const Value t173848 = k_73745; set(self, NM(1308), t173848, SITE(109433)); t173848; });
return o_73746;
}
// when 75583
Value w12014(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74009 = c[0]; 
return ({ const Value t174822[] = {get(q2_74009, NM(268), SITE(110285)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t174822, uint32_t(3)); });
}
// function 76098
Value w12057(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74187 = c.fn->held_()[0]; const Value here3_74188 = c.fn->held_()[1]; const Value L5_74189 = c.fn->held_()[2]; const Value st6_74195 = c.fn->held_()[3]; const Value P15_74192 = c.fn->held_()[4]; const Value h4_74194 = c.fn->held_()[5];   
(void)({ const Value t175613 = c2_74187; invoke(t175613, NM(119), SITE(110876), nullptr, uint32_t(0)); });
(void)({ const Value t175614 = c2_74187; ({ const Value t175615[] = {Value(0.0), Value(0.7)}; invoke(t175614, NM(326), SITE(110877), t175615, uint32_t(2)); }); });
(void)({ const Value t175616 = c2_74187; ({ const Value t175617[] = {Value(0.0), Value(2.3)}; invoke(t175616, NM(276), SITE(110878), t175617, uint32_t(2)); }); });
(void)({ const Value t175618 = c2_74187; invoke(t175618, NM(291), SITE(110879), nullptr, uint32_t(0)); });
{
double F6_74227 = ({ Value t175622 = ({ const Value t175619[] = {get(here3_74188, NM(754), SITE(110880)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t175619, uint32_t(3)); }); Value t175623 = ({ const Value t175620[] = {get(L5_74189, NM(65), SITE(110881)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t175620, uint32_t(3)); }); Jmax(Jmax(num(t175622), num(t175623)), num(({ const Value t175621[] = {st6_74195, Value(0.08), Value(0.18)}; call(G.ease_267, undefined, t175621, uint32_t(3)); }))); });
(void)({ const Value t175624 = c2_74187; ({ const Value t175625[] = {Value(0.0), Value((1.9 - (0.45 * F6_74227)))}; invoke(t175624, NM(187), SITE(110882), t175625, uint32_t(2)); }); });
(void)({ const Value t175626[] = {c2_74187, ({ const Value t175627[] = {Value(1.2), Value(0.15), Value(F6_74227)}; call(G.mix3_265, undefined, t175627, uint32_t(3)); }), ({ const Value t175628[] = {Value(0.5), Value(1.05), Value(F6_74227)}; call(G.mix3_265, undefined, t175628, uint32_t(3)); })}; call(G.awning_2384, undefined, t175626, uint32_t(3)); });
(void)({ const Value t175631 = ({ const Value t175629[] = {(less(({ const Value t175630[] = {Value(4.0)}; call(h4_74194, undefined, t175630, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74192, undefined, t175629, uint32_t(1)); }); set(c2_74187, NM(27), t175631, SITE(110883)); t175631; });
(void)({ const Value t175632 = c2_74187; invoke(t175632, NM(204), SITE(110884), nullptr, uint32_t(0)); });
(void)({ const Value t175633 = c2_74187; invoke(t175633, NM(291), SITE(110885), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 77753
Value w12193(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_75487 = c.fn->held_()[0]; const Value R6_75485 = c.fn->held_()[1]; const Value s2_75484 = c.fn->held_()[2];   
(void)({ const Value t178082 = p2_75487; ({ const Value t178083[] = {Value(0.0), Value(0.0), R6_75485, (truthy(get(s2_75484, NM(1390), SITE(112947))) ? ({ const Value t178084 = p2_75487; ({ const Value t178085[] = {Value((-num(R6_75485))), R6_75485, R6_75485, Value((-num(R6_75485))), listed({Value(0.0), TX(12080)}), listed({Value(0.45), TX(4353)}), listed({Value(1.0), TX(12081)})}; invoke(t178084, NM(127), SITE(112945), t178085, uint32_t(7)); }); }) : ({ const Value t178086 = p2_75487; ({ const Value t178087[] = {Value((-num(R6_75485))), R6_75485, R6_75485, Value((-num(R6_75485))), listed({Value(0.0), TX(12082)}), listed({Value(0.5), TX(12083)}), listed({Value(1.0), TX(12084)})}; invoke(t178086, NM(127), SITE(112946), t178087, uint32_t(7)); }); }))}; invoke(t178082, NM(171), SITE(112948), t178083, uint32_t(4)); }); });
(void)({ const Value t178088 = p2_75487; ({ const Value t178089[] = {Value(0.0), Value(0.0), Value((num(R6_75485) * 0.62)), TX(1840)}; invoke(t178088, NM(171), SITE(112949), t178089, uint32_t(4)); }); });
if (!truthy(get(s2_75484, NM(1390), SITE(112950)))) {
for (Walk t178090(listed({Value(0.72), Value(0.8), Value(0.9)})); t178090.next();) { Value q2_75488 = t178090.now();
(void)({ const Value t178091 = p2_75487; ({ const Value t178092[] = {Value(0.0), Value(0.0), Value((num(R6_75485) * num(q2_75488))), Value(0.0), Value(G.TAU29_2397), TX(12085), Value(0.003)}; invoke(t178091, NM(275), SITE(112951), t178092, uint32_t(7)); }); });
}
} else {
{ double n3_75489 = 0.0;
for (; (n3_75489 < 10.0); (n3_75489 = (n3_75489 + 1.0))) {
(void)({ const Value t178094 = p2_75487; ({ const Value t178095[] = {Value(((std::cos(((({ double t178096 = n3_75489; (t178096 * G.TAU29_2397); }) / 10.0) + 0.3)) * num(R6_75485)) * 0.82)), Value(((std::sin(((({ double t178097 = n3_75489; (t178097 * G.TAU29_2397); }) / 10.0) + 0.3)) * num(R6_75485)) * 0.82)), Value(0.006), TX(12086), Value(0.0)}; invoke(t178094, NM(171), SITE(112952), t178095, uint32_t(5)); }); });
} }
}
return undefined;
}
// hoistHook 77940
Value w12205(const Call& c) { (void)c;     Value arm3_75527 = c[0]; Value out10_75528 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_75528))) * std::cos(num(arm3_75527)))), Value((1.42 + (num(add(Value(0.2), out10_75528)) * std::sin(num(arm3_75527)))))});
}
// function 77982
Value w12210(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75550 = c.fn->held_()[0];  Value p2_75552 = c[0]; 
(void)({ const Value t178282 = p2_75552; ({ const Value t178283[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t178284 = p2_75552; ({ const Value t178285[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(12109)}), listed({Value(0.6), TX(12110)}), listed({Value(1.0), TX(12111)})}; invoke(t178284, NM(127), SITE(113042), t178285, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t178282, NM(61), SITE(113043), t178283, uint32_t(7)); }); });
(void)({ const Value t178286 = p2_75552; ({ const Value t178287[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5932)}; invoke(t178286, NM(61), SITE(113044), t178287, uint32_t(5)); }); });
(void)({ const Value t178288 = p2_75552; ({ const Value t178289[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1840), Value(1.0), Value(0.02)}; invoke(t178288, NM(61), SITE(113045), t178289, uint32_t(7)); }); });
{ double n3_75553 = 0.0;
for (; (n3_75553 < 5.0); (n3_75553 = (n3_75553 + 1.0))) {
(void)({ const Value t178291 = p2_75552; ({ const Value t178292[] = {listed({listed({Value(0.17), Value((0.48 + (n3_75553 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_75553 * 0.024)))})}), G.BLACK6_2411, Value(0.007)}; invoke(t178291, NM(117), SITE(113046), t178292, uint32_t(3)); }); });
} }
(void)({ const Value t178293 = p2_75552; ({ const Value t178294[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1829), Value(1.0), Value(0.02)}; invoke(t178293, NM(61), SITE(113047), t178294, uint32_t(7)); }); });
(void)({ const Value t178295 = p2_75552; ({ const Value t178296[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1833), Value(1.0), Value(0.05)}; invoke(t178295, NM(61), SITE(113048), t178296, uint32_t(7)); }); });
(void)({ const Value t178297 = p2_75552; ({ const Value t178298[] = {Value(0.47), Value(0.56), Value(0.13), TX(1832)}; invoke(t178297, NM(171), SITE(113049), t178298, uint32_t(4)); }); });
(void)({ const Value t178299 = p2_75552; ({ const Value t178300[] = {Value(0.47), Value(0.56), Value(0.1), TX(12077), Value(0.0)}; invoke(t178299, NM(171), SITE(113050), t178300, uint32_t(5)); }); });
(void)({ const Value t178301 = p2_75552; ({ const Value t178302[] = {Value(0.47), Value(0.56), Value(function(w12211, "", 1, {}, 2)), Value((truthy(get(s2_75550, NM(220), SITE(113052))) ? (num(get(s2_75550, NM(174), SITE(113051))) * 41.0) : 0.4))}; invoke(t178301, NM(664), SITE(113053), t178302, uint32_t(4)); }); });
(void)({ const Value t178303 = p2_75552; ({ const Value t178304[] = {Value(0.95), Value(0.5), Value(0.045), TX(794)}; invoke(t178303, NM(171), SITE(113054), t178304, uint32_t(4)); }); });
(void)({ const Value t178305 = p2_75552; ({ const Value t178306[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t178307 = get(s2_75550, NM(146), SITE(113055)); !t178307.none() ? t178307 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t178308 = get(s2_75550, NM(146), SITE(113056)); !t178308.none() ? t178308 : Value(0.6); }))))) * 0.035)))})}), G.RED8_2412, Value(0.008)}; invoke(t178305, NM(117), SITE(113057), t178306, uint32_t(3)); }); });
return undefined;
}
// function 78158
Value w12229(const Call& c) { (void)c;     Value p3_75619 = c[0]; 
return ({ const Value t178582 = p3_75619; ({ const Value t178583[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(12164), Value(0.0)}; invoke(t178582, NM(549), SITE(113204), t178583, uint32_t(6)); }); });
}
// S12 80729
Value w12420(const Call& c) { (void)c;     Value u_76429 = c[0]; 
return Value(({ double t180162 = (num(u_76429) * num(u_76429)); (t180162 * (3.0 - (2.0 * num(u_76429)))); }));
}
// cuts 81565
Value w12480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_76776 = c[0]; Value b_76777 = c[1]; 
Value w_76778 = get(self, NM(4), SITE(114707)); double G22_76779 = 420.0; Value out10_76780 = Value(array());
{ double i_76781 = (std::floor((num(a2_76776) / G22_76779)) - 1.0);
for (; ({ double t180989 = i_76781; (t180989 <= (std::floor((num(b_76777) / G22_76779)) + 1.0)); }); (i_76781 = (i_76781 + 1.0))) {
{
Value q2_76782 = ({ const Value t180991 = self; Value t180990 = get(t180991, NM(485), SITE(114708)); if (!truthy(t180990)) { t180990 = construct(global(NM(679), SITE(114710)), nullptr, uint32_t(0)); set(t180991, NM(485), t180990, SITE(114709)); } t180990; });
Value c2_76783 = ({ const Value t180992 = q2_76782; ({ const Value t180993[] = {Value(i_76781)}; invoke(t180992, NM(75), SITE(114711), t180993, uint32_t(1)); }); });
if (({ Value t180994 = c2_76783; equal(t180994, ({ 0.0; undefined; })); })) {
{
double X_76784 = ((i_76781 + 0.5) * G22_76779); Value r4_76785 = ({ const Value t180995 = w_76778; ({ const Value t180996[] = {Value(X_76784), Value(12.0)}; invoke(t180995, NM(81), SITE(114712), t180996, uint32_t(2)); }); }); Value R6_76786 = ({ Value t180997 = get(self, NM(646), SITE(114713)); element(t180997, get(r4_76785, NM(650), SITE(114714))); }); Value p_76787 = ({ const Value t180998 = get(R6_76786, NM(1472), SITE(114715)); truthy(t180998) ? t180998 : Value(0.0); }); double half6_76788 = (60.0 + (135.0 * num(({ const Value t180999[] = {get(w_76778, NM(492), SITE(114716)), Value(981.0), Value(i_76781)}; call(G.hash_268, undefined, t180999, uint32_t(3)); }))));
(void)(c2_76783 = null);
if (less(({ const Value t181000[] = {get(w_76778, NM(492), SITE(114717)), Value(980.0), Value(i_76781)}; call(G.hash_268, undefined, t181000, uint32_t(3)); }), p_76787, 0)) {
{
(void)(c2_76783 = made(SHAPE(1884), {Value((X_76784 - half6_76788)), Value((X_76784 + half6_76788)), Value(({ double t181002 = (truthy(get(R6_76786, NM(3260), SITE(114718))) ? 4.5 : 3.5); (t181002 + (5.5 * Jpow(num(({ const Value t181001[] = {get(w_76778, NM(492), SITE(114719)), Value(982.0), Value(i_76781)}; call(G.hash_268, undefined, t181001, uint32_t(3)); })), 2.0))); })), get(r4_76785, NM(650), SITE(114720)), Value(((num(({ const Value t181003[] = {get(w_76778, NM(492), SITE(114721)), Value(983.0), Value(i_76781)}; call(G.hash_268, undefined, t181003, uint32_t(3)); })) - 0.5) * 0.34)), Value(less(({ const Value t181004[] = {get(w_76778, NM(492), SITE(114722)), Value(984.0), Value(i_76781)}; call(G.hash_268, undefined, t181004, uint32_t(3)); }), Value(0.5), 0)), Value(i_76781)}));
for (Walk t181005(({ const Value t181006 = w_76778; ({ const Value t181007[] = {Value((num(get(c2_76783, NM(60), SITE(114723))) - 90.0)), add(get(c2_76783, NM(129), SITE(114724)), Value(90.0))}; invoke(t181006, NM(100), SITE(114725), t181007, uint32_t(2)); }); })); t181005.next();) { Value o_76789 = t181005.now();
if (truthy(({ const bool t181012 = ((((equal(get(o_76789, NM(83), SITE(114726)), TX(495)) || equal(get(o_76789, NM(83), SITE(114727)), TX(62))) || equal(get(o_76789, NM(83), SITE(114728)), TX(61))) || equal(get(o_76789, NM(83), SITE(114729)), TX(54))) || equal(get(o_76789, NM(83), SITE(114730)), TX(492))); t181012 ? Value(t181012) : ({ const Value t181011 = ({ const bool t181010 = equal(get(o_76789, NM(83), SITE(114731)), TX(616)); !t181010 ? Value(t181010) : ({ const Value t181009 = ({ const Value t181008 = get(R6_76786, NM(724), SITE(114732)); truthy(t181008) ? t181008 : get(R6_76786, NM(138), SITE(114733)); }); truthy(t181009) ? t181009 : Value(less(get(o_76789, NM(493), SITE(114734)), Value(260.0), 0)); }); }); !truthy(t181011) ? t181011 : Value((std::fabs((num(get(o_76789, NM(103), SITE(114735))) - X_76784)) < (half6_76788 + 60.0))); }); }))) {
(void)(c2_76783 = null);
}
}
}
}
if (truthy(({ const Value t181017 = c2_76783; !truthy(t181017) ? t181017 : ({ const Value t181015 = ({ const Value t181013 = get(self, NM(615), SITE(114736)); ({ const Value t181014[] = {Value((num(get(c2_76783, NM(60), SITE(114737))) - 200.0)), add(get(c2_76783, NM(129), SITE(114738)), Value(200.0))}; invoke(t181013, NM(100), SITE(114739), t181014, uint32_t(2)); }); }); ({ const Value t181016[] = {Value(function(w12481, "", 1, {Value(X_76784), Value(half6_76788)}, 2))}; invoke(t181015, NM(73), SITE(114740), t181016, uint32_t(1)); }); }); }))) {
(void)(c2_76783 = null);
}
if (less(get(q2_76782, NM(111), SITE(114741)), Value(60.0), 1)) {
(void)({ const Value t181018 = q2_76782; invoke(t181018, NM(530), SITE(114742), nullptr, uint32_t(0)); });
}
(void)({ const Value t181019 = q2_76782; ({ const Value t181020[] = {Value(i_76781), c2_76783}; invoke(t181019, NM(76), SITE(114743), t181020, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t181022 = ({ const Value t181021 = c2_76783; !truthy(t181021) ? t181021 : Value(less(get(c2_76783, NM(129), SITE(114744)), a2_76776, 1)); }); !truthy(t181022) ? t181022 : Value(less(get(c2_76783, NM(60), SITE(114745)), b_76777, 0)); }))) {
(void)({ const Value t181023 = out10_76780; ({ const Value t181024[] = {c2_76783}; invoke(t181023, NM(2), SITE(114746), t181024, uint32_t(1)); }); });
}
}
} }
return out10_76780;
}
// X 87737
Value w12618(const Call& c) { Globals& G = *now_; (void)c;   const Value i_77700 = c.fn->held_()[0]; const double d_77701 = num(c.fn->held_()[1]); const Value sd_77702 = c.fn->held_()[2];  Value z_77703 = c[0]; 
return ({ Value t183219 = ({ Value t183215 = get(i_77700, NM(103), SITE(116030)); add(t183215, Value(((d_77701 * (num(z_77703) - 70.0)) * 0.1))); }); add(t183219, Value(({ double t183218 = (34.0 * std::sin(({ double t183216 = ((num(z_77703) - 70.0) / 150.0); (t183216 + Jmod(num(sd_77702), 6.0)); }))); (t183218 * num(({ const Value t183217[] = {Value(((num(z_77703) - 70.0) / 260.0))}; call(G.clamp4_264, undefined, t183217, uint32_t(1)); }))); }))); });
}
// p 87896
Value f12633(double u_77758, Value K2_77745, Value i_77746, double d_77748) { 
return listed({({ const Value t183497 = K2_77745; ({ const Value t183498[] = {f12631(u_77758, i_77746, d_77748), Value(f12630(u_77758))}; invoke(t183497, NM(592), SITE(116196), t183498, uint32_t(2)); }); }), ({ const Value t183499 = K2_77745; ({ const Value t183500[] = {f12632(u_77758, K2_77745, i_77746, d_77748), Value(f12630(u_77758))}; invoke(t183499, NM(593), SITE(116197), t183500, uint32_t(2)); }); })});
}
// has 88206
Value w12684(const Call& c) { (void)c;     Value R6_78004 = c[0]; 
return get(R6_78004, NM(3273), SITE(116435));
}
// out4 88682
Value w12726(const Call& c) { (void)c;     Value K2_78116 = c[0]; 
return Value((less(get(get(K2_78116, NM(207), SITE(116592)), NM(630), SITE(116593)), Value((-4.0)), 1) && less(get(get(K2_78116, NM(501), SITE(116594)), NM(489), SITE(116595)), Value(0.3), 0)));
}
// function 89843
Value w12862(const Call& c) { (void)c;   const Value a2_78727 = c.fn->held_()[0]; const Value b_78728 = c.fn->held_()[1]; const Value n3_78729 = c.fn->held_()[2]; const Value y02_78730 = c.fn->held_()[3]; const Value y12_78731 = c.fn->held_()[4];  Value __78732 = c[0]; Value i_78733 = c[1]; 
return glue({TX(89), ({ const Value t185310 = add(a2_78727, Value(({ double t185309 = ({ double t185308 = (num(b_78728) - num(a2_78727)); (t185308 * num(add(i_78733, Value(1.0)))); }); (t185309 / num(add(n3_78729, Value(1.0)))); }))); ({ const Value t185311[] = {Value(2.0)}; invoke(t185310, NM(437), SITE(117260), t185311, uint32_t(1)); }); }), TX(67), y02_78730, TX(1826), y12_78731});
}
// function 90539
Value w12889(const Call& c) { (void)c;     Value a2_78937 = c[0]; 
return listed({listed({a2_78937, Value(0.0)}), listed({a2_78937, Value(2.6)})});
}
// mesa2 91461
Value w12994(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79506 = c[0]; Value X_79507 = c[1]; Value z_79508 = c[2]; 
return ({ const Value t187754[] = {({ Value t187757 = ({ const Value t187755[] = {sd_79506, Value((1760.0 + double(i32((num(z_79508) / 700.0)) | i32(0.0)))), Value((num(X_79507) / ((num(z_79508) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t187755, uint32_t(3)); }); add(t187757, Value((0.1 * num(({ const Value t187756[] = {sd_79506, Value(1761.0), Value((num(X_79507) / ((num(z_79508) * 0.07) + 40.0)))}; call(G.noise_269, undefined, t187756, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_267, undefined, t187754, uint32_t(3)); });
}
// shade5 93441
Value w13123(const Call& c) { (void)c;     Value K2_79968 = c[0]; Value P15_79969 = c[1]; Value l_79970 = c[2]; Value d_79971 = c[3]; Value al_79972 = c[4]; 
Value c2_79973 = get(K2_79968, NM(186), SITE(119201));
(void)({ const Value t188410 = c2_79973; invoke(t188410, NM(35), SITE(119202), nullptr, uint32_t(0)); });
(void)({ const Value t188411 = P15_79969; ({ const Value t188412[] = {l_79970}; invoke(t188411, NM(314), SITE(119203), t188412, uint32_t(1)); }); });
(void)({ const Value t188413 = c2_79973; invoke(t188413, NM(121), SITE(119204), nullptr, uint32_t(0)); });
(void)({ const Value t188414 = P15_79969; ({ const Value t188415[] = {d_79971, al_79972}; invoke(t188414, NM(215), SITE(119205), t188415, uint32_t(2)); }); });
(void)({ const Value t188416 = c2_79973; invoke(t188416, NM(40), SITE(119206), nullptr, uint32_t(0)); });
return undefined;
}
// rockdome 93588
Value w13141(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80080 = c[0]; Value i_80081 = c[1]; Value T6_80082 = c[2]; 
Value P15_80083 = ({ const Value t188664[] = {K2_80080, T6_80082, made(SHAPE(1565), {({ const Value t188665 = K2_80080; ({ const Value t188666[] = {Value(0.62), get(T6_80082, NM(302), SITE(119318))}; invoke(t188665, NM(34), SITE(119319), t188666, uint32_t(2)); }); }), Value((less(({ const Value t188667 = T6_80082; ({ const Value t188668[] = {Value(1.0)}; invoke(t188667, NM(61), SITE(119320), t188668, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188664, uint32_t(3)); }); Value s2_80084 = get(i_80081, NM(492), SITE(119321)); Value l_80085 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_80087 = 0.0;
for (; (e_80087 <= 18.0); (e_80087 = (e_80087 + 1.0))) {
{
double u_80088 = (e_80087 / 18.0);
(void)({ const Value t188670 = l_80085; ({ const Value t188671[] = {listed({Value(((-74.0) + (150.0 * u_80088))), Value(({ double t188674 = ((52.0 * Jpow(std::sin((M_PI * ((u_80088 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t188672[] = {s2_80084, Value(double(i32(e_80087) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t188672, uint32_t(2)); }))))); (t188674 + (2.0 * num(({ const Value t188673[] = {s2_80084, Value(e_80087), Value(3.0)}; call(G.hash_268, undefined, t188673, uint32_t(3)); })))); }))})}; invoke(t188670, NM(2), SITE(119322), t188671, uint32_t(1)); }); });
}
} }
(void)({ const Value t188675 = l_80085; ({ const Value t188676[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t188675, NM(2), SITE(119323), t188676, uint32_t(2)); }); });
(void)({ const Value t188677 = P15_80083; ({ const Value t188678[] = {l_80085, ({ const Value t188679 = K2_80080; ({ const Value t188680[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t188679, NM(584), SITE(119324), t188680, uint32_t(2)); }); })}; invoke(t188677, NM(562), SITE(119325), t188678, uint32_t(2)); }); });
(void)({ const Value t188681[] = {K2_80080, P15_80083, l_80085, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade5_2991, undefined, t188681, uint32_t(5)); });
Value c2_80086 = Value(array());
{ double e_80089 = 0.0;
for (; (e_80089 < 7.0); (e_80089 = (e_80089 + 1.0))) {
{
double a2_80090 = ({ double t188684 = ((-56.0) + (e_80089 * 18.0)); (t188684 + (8.0 * num(({ const Value t188683[] = {s2_80084, Value(e_80089), Value(5.0)}; call(G.hash_268, undefined, t188683, uint32_t(3)); })))); }); double top3_80091 = (44.0 * std::cos((a2_80090 / 60.0)));
(void)({ const Value t188685 = c2_80086; ({ const Value t188686[] = {listed({listed({Value(a2_80090), Value(top3_80091)}), listed({Value((a2_80090 + (3.0 * (num(({ const Value t188687[] = {s2_80084, Value(e_80089), Value(6.0)}; call(G.hash_268, undefined, t188687, uint32_t(3)); })) - 0.5)))), Value((top3_80091 * 0.55))}), listed({Value((a2_80090 + (6.0 * (num(({ const Value t188688[] = {s2_80084, Value(e_80089), Value(7.0)}; call(G.hash_268, undefined, t188688, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t188685, NM(2), SITE(119326), t188686, uint32_t(1)); }); });
}
} }
(void)({ const Value t188689 = P15_80083; ({ const Value t188690[] = {c2_80086, ({ const Value t188691 = K2_80080; ({ const Value t188692[] = {get(get(K2_80080, NM(207), SITE(119327)), NM(104), SITE(119328)), Value(0.36)}; invoke(t188691, NM(555), SITE(119329), t188692, uint32_t(2)); }); }), Value(1.0)}; invoke(t188689, NM(210), SITE(119330), t188690, uint32_t(3)); }); });
(void)({ const Value t188693 = P15_80083; ({ const Value t188694[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t188695 = K2_80080; ({ const Value t188696[] = {get(get(K2_80080, NM(207), SITE(119331)), NM(104), SITE(119332)), Value(0.22)}; invoke(t188695, NM(555), SITE(119333), t188696, uint32_t(2)); }); }), Value(0.9)}; invoke(t188693, NM(210), SITE(119334), t188694, uint32_t(3)); }); });
{ double e_80092 = 0.0;
for (; (e_80092 < 9.0); (e_80092 = (e_80092 + 1.0))) {
(void)({ const Value t188698[] = {K2_80080, P15_80083, Value(({ double t188700 = ((-78.0) + (e_80092 * 19.0)); (t188700 + (6.0 * num(({ const Value t188699[] = {s2_80084, Value(e_80092), Value(9.0)}; call(G.hash_268, undefined, t188699, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t188701[] = {s2_80084, Value(e_80092), Value(10.0)}; call(G.hash_268, undefined, t188701, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t188702[] = {s2_80084, Value(e_80092), Value(11.0)}; call(G.hash_268, undefined, t188702, uint32_t(3)); }))))), add(s2_80084, Value((e_80092 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2989, undefined, t188698, uint32_t(8)); });
} }
if (truthy(({ const Value t188704 = ({ const Value t188703[] = {K2_80080}; call(G.day6_2979, undefined, t188703, uint32_t(1)); }); !truthy(t188704) ? t188704 : Value(less(get(P15_80083, NM(302), SITE(119335)), Value(0.55), 1)); }))) {
{ double e_80093 = 0.0;
for (; (e_80093 < 2.0); (e_80093 = (e_80093 + 1.0))) {
{
double b_80094 = ({ double t188707 = (14.0 + (e_80093 * 13.0)); (t188707 + (3.0 * std::sin(({ double t188706 = (num(get(K2_80080, NM(502), SITE(119336))) * 0.05); (t188706 + e_80093); })))); }); double a2_80095 = ((-20.0) + (e_80093 * 2.0));
(void)({ const Value t188708 = P15_80083; ({ const Value t188709[] = {listed({listed({listed({Value(a2_80095), Value(b_80094)}), listed({Value((a2_80095 + 0.3)), Value((b_80094 + 1.5))})})}), (truthy(e_80093) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t188708, NM(210), SITE(119337), t188709, uint32_t(3)); }); });
(void)({ const Value t188710 = P15_80083; ({ const Value t188711[] = {listed({listed({listed({Value(a2_80095), Value((b_80094 + 1.4))}), listed({Value((a2_80095 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t188710, NM(210), SITE(119338), t188711, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// volcano 93873
Value w13169(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80265 = c[0]; Value i_80266 = c[1]; Value T6_80267 = c[2]; 
Value P15_80268 = ({ const Value t189193[] = {K2_80265, T6_80267}; call(G.kit3_2978, undefined, t189193, uint32_t(2)); }); Value d_80269 = get(get(K2_80265, NM(207), SITE(119636)), NM(65), SITE(119637)); double u_80270 = Jmod((num(get(K2_80265, NM(502), SITE(119638))) / 46.0), 1.0); double fire4_80271 = ({ double t189197 = ({ Value t189196 = ({ const Value t189194[] = {Value(u_80270), Value(0.04), Value(0.12)}; call(G.ease_267, undefined, t189194, uint32_t(3)); }); (num(t189196) * (1.0 - num(({ const Value t189195[] = {Value(u_80270), Value(0.42), Value(0.52)}; call(G.ease_267, undefined, t189195, uint32_t(3)); })))); }); (t189197 * (0.35 + (0.65 * num(d_80269)))); });
(void)({ const Value t189198 = P15_80268; ({ const Value t189199[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t189198, NM(562), SITE(119639), t189199, uint32_t(2)); }); });
(void)({ const Value t189200 = P15_80268; ({ const Value t189201[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t189200, NM(215), SITE(119640), t189201, uint32_t(2)); }); });
for (Walk t189202(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t189202.next();) { const Value t189203 = listOf(t189202.now()); Value a2_80272 = element(t189203, 0.0); Value b_80273 = element(t189203, 1.0);
(void)({ const Value t189204 = P15_80268; ({ const Value t189205[] = {listed({listed({listed({a2_80272, b_80273}), listed({Value((num(a2_80272) - 0.6)), Value((num(b_80273) * 0.5))}), listed({Value((num(a2_80272) - 1.6)), Value(0.6)})})}), ({ const Value t189206 = K2_80265; ({ const Value t189207[] = {({ const Value t189208 = K2_80265; ({ const Value t189209[] = {({ const Value t189210 = K2_80265; ({ const Value t189211[] = {get(get(K2_80265, NM(207), SITE(119641)), NM(104), SITE(119642)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K2_80265, NM(207), SITE(119643)), NM(576), SITE(119644))))))}; invoke(t189210, NM(556), SITE(119645), t189211, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_80271)}; invoke(t189208, NM(556), SITE(119646), t189209, uint32_t(3)); }); }), Value(0.8)}; invoke(t189206, NM(555), SITE(119647), t189207, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P15_80268, NM(302), SITE(119648))))))}; invoke(t189204, NM(210), SITE(119649), t189205, uint32_t(3)); }); });
}
if ((fire4_80271 > 0.02)) {
{
{ double e_80274 = 0.0;
for (; (e_80274 < 9.0); (e_80274 = (e_80274 + 1.0))) {
{
Value v_80275 = ({ Value t189213 = get(K2_80265, NM(502), SITE(119650)); f417(t189213, 0.7, e_80274, Value(9.0), undefined); });
(void)({ Value t189223 = get(K2_80265, NM(186), SITE(119651)); Value t189224 = ({ const Value t189214 = P15_80268; ({ const Value t189215[] = {Value(({ double t189217 = ((num(({ const Value t189216[] = {Value(e_80274), Value(3.0)}; call(G.hash_268, undefined, t189216, uint32_t(2)); })) - 0.5) * 5.0); (t189217 * num(add(Value(1.0), v_80275))); }))}; invoke(t189214, NM(477), SITE(119652), t189215, uint32_t(1)); }); }); Value t189225 = ({ const Value t189218 = P15_80268; ({ const Value t189219[] = {Value((13.6 + (num(v_80275) * 11.0)))}; invoke(t189218, NM(560), SITE(119653), t189219, uint32_t(1)); }); }); double t189226 = ({ double t189220 = (1.5 + (2.0 * num(v_80275))); (t189220 * num(get(P15_80268, NM(302), SITE(119654)))); }); Value t189227 = ({ const Value t189221 = K2_80265; ({ const Value t189222[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_80275}; invoke(t189221, NM(556), SITE(119655), t189222, uint32_t(3)); }); }); double t189228 = ((0.5 * fire4_80271) * (1.0 - num(v_80275))); f425(t189223, t189224, t189225, t189226, t189227, Value(t189228), Value(e_80274)); });
}
} }
(void)({ const Value t189229 = P15_80268; ({ const Value t189230[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_80271))}; invoke(t189229, NM(572), SITE(119656), t189230, uint32_t(5)); }); });
}
}
for (Walk t189231(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t189231.next();) { Value a2_80276 = t189231.now();
(void)({ const Value t189232[] = {P15_80268, a2_80276, Value((-0.5)), Value((9.0 + double(i32(num(a2_80276)) & i32(3.0)))), Value(double(i32(num(a2_80276)) & i32(15.0)))}; call(G.palm2_2703, undefined, t189232, uint32_t(5)); });
}
(void)({ const Value t189233 = P15_80268; ({ const Value t189234[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t189233, NM(476), SITE(119657), t189234, uint32_t(5)); }); });
(void)({ const Value t189235[] = {K2_80265, i_80266, Value((num(get(i_80266, NM(493), SITE(119658))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-10.0)), made(SHAPE(1579), {Value(1.0), TX(1413)})}), listed({Value(9.0), made(SHAPE(272), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1949), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2984, undefined, t189235, uint32_t(4)); });
return undefined;
}
// y 93902
double f13171(double a2_80290) { 
return ((22.0 + (13.0 * std::sin((a2_80290 * 0.09)))) + (6.0 * std::sin((a2_80290 * 0.21))));
}
// h4 95240
Value f13313(double j_81132, Value q2_81117, Box* e_81123) { Globals& G = *now_; 
return ({ const Value t191551[] = {get(q2_81117, NM(495), SITE(121117)), e_81123->v, Value((j_81132 + 80.0))}; call(G.hash_268, undefined, t191551, uint32_t(3)); });
}
// night3 97016
Value w13477(const Call& c) { (void)c;     Value e_82104 = c[0]; 
return Value(less(get(e_82104, NM(65), SITE(122702)), Value(0.75), 1));
}
// desertlions 98098
Value w13615(const Call& c) { (void)c;     Value K2_82668 = c[0]; Value q2_82669 = c[1]; Value T6_82670 = c[2]; 
(void)f2983(K2_82668, q2_82669, T6_82670, TX(13038), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(2018), {Value(function(w13616, "each", 1, {}, 2))}));
return undefined;
}
// bikeman 98184
Value w13632(const Call& c) { (void)c;     Value K2_82752 = c[0]; Value q2_82753 = c[1]; Value T6_82754 = c[2]; 
double far8_82755 = 90.0; double v_82756 = 4.2; double u_82757 = Jmod(num(({ double t195011 = ((num(get(K2_82752, NM(502), SITE(123098))) * v_82756) / far8_82755); add(Value(t195011), ({ const Value t195009 = T6_82754; ({ const Value t195010[] = {Value(1.0)}; invoke(t195009, NM(61), SITE(123099), t195010, uint32_t(1)); }); })); })), 2.0); double dir_82758 = ((u_82757 < 1.0) ? 1.0 : (-1.0)); double a2_82759 = (((u_82757 < 1.0) ? u_82757 : (2.0 - u_82757)) * far8_82755); Value k_82760 = ({ const Value t195012 = T6_82754; ({ const Value t195013[] = {Value(2.0)}; invoke(t195012, NM(61), SITE(123100), t195013, uint32_t(1)); }); });
(void)({ double t195014 = (num(add(get(q2_82753, NM(103), SITE(123101)), Value(a2_82759))) - (far8_82755 / 2.0)); Value t195015 = get(q2_82753, NM(493), SITE(123102)); Value t195016 = Value(function(w13633, "", 1, {k_82760, T6_82754}, 2)); f2986(K2_82752, t195014, t195015, dir_82758, a2_82759, t195016, get(q2_82753, NM(495), SITE(123103))); });
return undefined;
}
// goatmarket 100449
Value w13870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83872 = c[0]; Value i_83873 = c[1]; Value T6_83874 = c[2]; 
Value r4_83875 = get(T6_83874, NM(61), SITE(125414)); Value z_83876 = get(i_83873, NM(493), SITE(125415)); Value mat5_83877 = get(T6_83874, NM(559), SITE(125416)); Value P15_83878 = ({ const Value t198582[] = {K2_83872, ({ const Value t198583 = K2_83872; ({ const Value t198584[] = {get(i_83873, NM(103), SITE(125417)), z_83876}; invoke(t198583, NM(592), SITE(125418), t198584, uint32_t(2)); }); }), add(({ const Value t198585 = K2_83872; ({ const Value t198586[] = {({ const Value t198587 = get(K2_83872, NM(104), SITE(125419)); ({ const Value t198588[] = {get(i_83873, NM(103), SITE(125420)), z_83876}; invoke(t198587, NM(81), SITE(125421), t198588, uint32_t(2)); }); }), z_83876}; invoke(t198585, NM(593), SITE(125422), t198586, uint32_t(2)); }); }), Value(1.0)), get(T6_83874, NM(302), SITE(125423)), get(T6_83874, NM(49), SITE(125424))}; call(G.pen4_2825, undefined, t198582, uint32_t(5)); }); Value wood5_83879 = ({ const Value t198589[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_83877, undefined, t198589, uint32_t(1)); });
if ((({ Value t198592 = ({ const Value t198590 = P15_83878; ({ const Value t198591[] = {Value((-34.0))}; invoke(t198590, NM(477), SITE(125425), t198591, uint32_t(1)); }); }); less(t198592, get(K2_83872, NM(595), SITE(125426)), 1); }) || ({ Value t198595 = ({ const Value t198593 = P15_83878; ({ const Value t198594[] = {Value(34.0)}; invoke(t198593, NM(477), SITE(125427), t198594, uint32_t(1)); }); }); less(t198595, get(get(K2_83872, NM(476), SITE(125428)), NM(7), SITE(125429)), 0); }))) {
return undefined;
}
for (Walk t198596(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t198596.next();) { Value a2_83882 = t198596.now();
(void)({ Value t198598 = add(get(i_83873, NM(103), SITE(125430)), a2_83882); Value t198599 = add(z_83876, Value(2.5)); Value t198600 = add(Value(6.0), ({ const Value t198597[] = {Value(1.0)}; call(r4_83875, undefined, t198597, uint32_t(1)); })); f2980(K2_83872, TX(2228), t198598, t198599, t198600, Value(double(i32(num(add(get(i_83873, NM(492), SITE(125431)), a2_83882))) & i32(15.0))), mat5_83877, undefined, undefined); });
}
Value back6_83880 = Value(array()); Value front7_83881 = Value(array());
{ double e_83883 = 0.0;
for (; (e_83883 <= 12.0); (e_83883 = (e_83883 + 1.0))) {
(void)({ const Value t198602 = back6_83880; ({ const Value t198603[] = {listed({listed({Value(((-24.0) + (e_83883 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_83883 * 4.0))), Value(1.5)})})}; invoke(t198602, NM(2), SITE(125432), t198603, uint32_t(1)); }); });
} }
(void)({ const Value t198604 = back6_83880; ({ const Value t198605[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t198604, NM(2), SITE(125433), t198605, uint32_t(2)); }); });
(void)({ const Value t198606 = P15_83878; ({ const Value t198607[] = {back6_83880, wood5_83879, Value(1.2)}; invoke(t198606, NM(210), SITE(125434), t198607, uint32_t(3)); }); });
(void)({ const Value t198608[] = {K2_83872, ({ const Value t198609[] = {K2_83872, get(i_83873, NM(492), SITE(125435)), Value((-1.0))}; call(G.day10_3080, undefined, t198609, uint32_t(3)); }), Value(function(w13871, "", 0, {K2_83872, i_83873, z_83876, P15_83878, mat5_83877}, 2))}; call(G.show_3082, undefined, t198608, uint32_t(3)); });
(void)({ const Value t198610 = K2_83872; ({ const Value t198611[] = {made(SHAPE(2055), {TX(1737), add(get(i_83873, NM(103), SITE(125436)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(13061), Value(0.0), Value(1.0), Value(true), TX(12445)}), Value((num(z_83876) - 1.4)), Value(function(w13873, "", 1, {K2_83872, z_83876}, 2))}; invoke(t198610, NM(1596), SITE(125437), t198611, uint32_t(3)); }); });
(void)({ front7_83881; undefined; });
return undefined;
}
// disc 100571
Value w13889(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_83917 = c.fn->held_()[0]; const Value X_83918 = c.fn->held_()[1]; const Value Y_83919 = c.fn->held_()[2]; const Value m3_83914 = c.fn->held_()[3]; const Value ink2_83915 = c.fn->held_()[4]; const Value x_83912 = c.fn->held_()[5]; const Value dir_83916 = c.fn->held_()[6]; const Value y_83913 = c.fn->held_()[7];  Value a2_83943 = c[0]; Value b_83944 = c[1]; Value r4_83945 = c[2]; Value f3_83946 = c[3]; Value s2_83947 = c[4]; 
(void)({ const Value t198755 = c2_83917; invoke(t198755, NM(119), SITE(125534), nullptr, uint32_t(0)); });
(void)({ const Value t198756 = c2_83917; ({ const Value t198757[] = {f13883(a2_83943, x_83912, m3_83914, dir_83916), Value(f13884(b_83944, y_83913, m3_83914)), Value(std::fabs((num(r4_83945) * num(m3_83914)))), Value(0.0), Value(G.TAU41_3163)}; invoke(t198756, NM(275), SITE(125535), t198757, uint32_t(5)); }); });
if (truthy(f3_83946)) {
{
(void)({ const Value t198758 = f3_83946; set(c2_83917, NM(27), t198758, SITE(125536)); t198758; });
(void)({ const Value t198759 = c2_83917; invoke(t198759, NM(204), SITE(125537), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_83947)) {
{
(void)({ const Value t198760 = ink2_83915; set(c2_83917, NM(289), t198760, SITE(125538)); t198760; });
(void)({ const Value t198761 = c2_83917; invoke(t198761, NM(291), SITE(125539), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// heads 100906
Value w13952(const Call& c) { (void)c;     Value l_84239 = c[0]; 
return ({ const Value t199241 = ({ const Value t199239 = l_84239; ({ const Value t199240[] = {Value(function(w13953, "", 1, {}, 2))}; invoke(t199239, NM(16), SITE(125686), t199240, uint32_t(1)); }); }); ({ const Value t199242[] = {TX(2)}; invoke(t199241, NM(17), SITE(125687), t199242, uint32_t(1)); }); });
}
// farmer 101574
Value w13962(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84283 = c[0]; Value X_84284 = c[1]; Value z_84285 = c[2]; Value seed2_84286 = c[3]; Value t199333 = c[4]; if (t199333.undef()) t199333 = Value(object()); Value o_84287 = t199333; 
Value f3_84288 = ({ Value t199335 = G.FIELD_1011; element(t199335, ({ const Value t199334[] = {get(K2_84283, NM(500), SITE(125775)), get(K2_84283, NM(103), SITE(125776))}; call(G.peopleAt_991, undefined, t199334, uint32_t(2)); })); });
(void)({ const Value t199336 = K2_84283; ({ const Value t199337[] = {X_84284, z_84285, ({ Obj* t199338 = object(3); copyInto(t199338, ({ const Value t199339 = K2_84283; ({ const Value t199340[] = {seed2_84286}; invoke(t199339, NM(631), SITE(125777), t199340, uint32_t(1)); }); })); copyInto(t199338, ({ const Value t199342 = f3_84288; !truthy(t199342) ? t199342 : made(SHAPE(2076), {f3_84288, (equal(f3_84288, Value(2.0)) ? TX(1197) : ({ Value t199341 = listed({TX(13117), TX(11993), TX(1160), TX(13118)}); element(t199341, double(i32(num(seed2_84286)) & i32(3.0))); }))}); })); copyInto(t199338, o_84287); Value{t199338}; })}; invoke(t199336, NM(505), SITE(125778), t199337, uint32_t(3)); }); });
const Value t199344 = listOf(({ const Value t199343[] = {K2_84283, X_84284, z_84285}; call(G.foot4_3225, undefined, t199343, uint32_t(3)); })); Value x_84289 = element(t199344, 0.0); Value y_84290 = element(t199344, 1.0); Value m3_84291 = element(t199344, 2.0); Value k_84292 = ({ const Value t199345 = get(o_84287, NM(152), SITE(125779)); truthy(t199345) ? t199345 : Value(1.0); }); bool w_84293 = equal(get(o_84287, NM(361), SITE(125780)), TX(1076)); bool s2_84294 = equal(get(o_84287, NM(361), SITE(125781)), TX(1320));
(void)({ const Value t199346[] = {K2_84283, add(x_84289, Value((((num(({ const Value t199347 = get(o_84287, NM(370), SITE(125782)); truthy(t199347) ? t199347 : Value(1.0); })) * (w_84293 ? 0.17 : 0.02)) * num(m3_84291)) * num(k_84292)))), y_84290, Value((num(m3_84291) * num(k_84292))), Value((s2_84294 ? 1.32 : 1.74)), Value(0.27), z_84285}; call(G.cone4_3223, undefined, t199346, uint32_t(7)); });
return undefined;
}
// latex 104857
Value w14177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86124 = c[0]; Value q2_86125 = c[1]; Value T6_86126 = c[2]; 
Value P15_86127 = ({ const Value t204762[] = {K2_86124, get(T6_86126, NM(7), SITE(129246)), get(T6_86126, NM(8), SITE(129247)), get(T6_86126, NM(302), SITE(129248)), get(T6_86126, NM(190), SITE(129249))}; call(G.pen5_3174, undefined, t204762, uint32_t(5)); }); Value f3_86128 = get(T6_86126, NM(204), SITE(129250));
(void)({ const double t204763 = 0.9; set(get(K2_86124, NM(186), SITE(129251)), NM(290), Value(t204763), SITE(129252)); t204763; });
(void)({ const Value t204764 = P15_86127; ({ const Value t204765[] = {({ const Value t204768 = ({ const Value t204766 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t204767[] = {Value(function(w14178, "", 1, {}, 2))}; invoke(t204766, NM(16), SITE(129253), t204767, uint32_t(1)); }); }); ({ const Value t204769[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t204768, NM(358), SITE(129254), t204769, uint32_t(1)); }); }), ({ const Value t204770[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_86128, undefined, t204770, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86126, NM(302), SITE(129255))))))}; invoke(t204764, NM(210), SITE(129256), t204765, uint32_t(3)); }); });
{ double j_86130 = 0.0;
for (; (j_86130 < 2.0); (j_86130 = (j_86130 + 1.0))) {
{ double e_86131 = 0.0;
for (; (e_86131 < 11.0); (e_86131 = (e_86131 + 1.0))) {
{
double a2_86132 = ((-3.4) + (e_86131 * 0.62)); double s2_86133 = (0.03 * std::sin(({ double t204773 = (num(get(K2_86124, NM(502), SITE(129257))) * 1.4); (t204773 + e_86131); })));
(void)({ const Value t204774 = P15_86127; ({ const Value t204775[] = {listed({listed({Value(a2_86132), Value((1.88 - (j_86130 * 0.9)))}), listed({Value((a2_86132 + 0.48)), Value((1.88 - (j_86130 * 0.9)))}), listed({Value(((a2_86132 + 0.48) + s2_86133)), Value((1.12 - (j_86130 * 0.9)))}), listed({Value((a2_86132 + s2_86133)), Value((1.12 - (j_86130 * 0.9)))})}), ({ const Value t204776[] = {((double(i32(num(({ double t204778 = e_86131; add(Value(t204778), get(q2_86125, NM(495), SITE(129258))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t204777 = e_86131; (t204777 + j_86130); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_86128, undefined, t204776, uint32_t(1)); })}; invoke(t204774, NM(562), SITE(129259), t204775, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t204779 = K2_86124; ({ const Value t204780[] = {add(get(q2_86125, NM(103), SITE(129260)), Value(4.7)), get(q2_86125, NM(493), SITE(129261)), ({ Obj* t204781 = object(3); copyInto(t204781, ({ const Value t204782 = K2_86124; ({ const Value t204783[] = {get(q2_86125, NM(495), SITE(129262))}; invoke(t204782, NM(631), SITE(129263), t204783, uint32_t(1)); }); })); t204781->put(NM(361), TX(530)); t204781->put(NM(370), Value((-1.0))); Value{t204781}; })}; invoke(t204779, NM(505), SITE(129264), t204780, uint32_t(3)); }); });
return undefined;
}
// band7 105411
Value f14216(Value j_86361, Value raw_86355) { Globals& G = *now_; 
return ({ const Value t205206 = G.LOTS2_3311; ({ const Value t205207[] = {Value(function(w14217, "", 1, {raw_86355, j_86361}, 2))}; invoke(t205206, NM(711), SITE(129493), t205207, uint32_t(1)); }); });
}
// hotsprings 105720
Value w14237(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86493 = c[0]; Value i_86494 = c[1]; Value T6_86495 = c[2]; 
Value P15_86496 = ({ const Value t205620[] = {K2_86493, T6_86495, Value(1.0), Value(2.0)}; call(G.P02_3290, undefined, t205620, uint32_t(4)); }); const Value t205621 = K2_86493; needObject(t205621); Value c2_86497 = get(t205621, NM(186), SITE(129738)); Value L5_86498 = get(t205621, NM(207), SITE(129739)); Value time_86499 = get(t205621, NM(502), SITE(129740)); const Value t205622 = T6_86495; needObject(t205622); Value r4_86500 = get(t205622, NM(61), SITE(129741));
(void)({ const Value t205623 = P15_86496; ({ const Value t205624[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t205625 = T6_86495; ({ const Value t205626[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t205625, NM(559), SITE(129742), t205626, uint32_t(1)); }); })}; invoke(t205623, NM(562), SITE(129743), t205624, uint32_t(2)); }); });
{ double e_86501 = 0.0;
for (; (e_86501 < 5.0); (e_86501 = (e_86501 + 1.0))) {
(void)({ const Value t205628 = P15_86496; ({ const Value t205629[] = {listed({listed({Value(((-26.0) + (e_86501 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86501 * 12.0))), Value(1.0), Value(((-18.0) + (e_86501 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86501 * 12.0))), Value(0.3), Value(((-26.0) + (e_86501 * 12.0))), Value(0.5)})}), ({ const Value t205630 = K2_86493; ({ const Value t205631[] = {({ const Value t205632 = K2_86493; ({ const Value t205633[] = {get(L5_86498, NM(579), SITE(129744)), ({ const Value t205634 = L5_86498; ({ const Value t205635[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t205634, NM(193), SITE(129745), t205635, uint32_t(1)); }); }), Value(0.6)}; invoke(t205632, NM(556), SITE(129746), t205633, uint32_t(3)); }); })}; invoke(t205630, NM(555), SITE(129747), t205631, uint32_t(1)); }); })}; invoke(t205628, NM(747), SITE(129748), t205629, uint32_t(2)); }); });
} }
{ double j_86502 = 0.0;
for (; (j_86502 < 3.0); (j_86502 = (j_86502 + 1.0))) {
{
double x_86503 = ({ double t205638 = ((-20.0) + (j_86502 * 19.0)); (t205638 + (5.0 * num(({ const Value t205637[] = {Value(j_86502)}; call(r4_86500, undefined, t205637, uint32_t(1)); })))); }); double p_86504 = (0.55 + (0.45 * std::sin(({ double t205639 = (num(time_86499) * (0.5 + (0.1 * j_86502))); (t205639 + (j_86502 * 2.0)); })))); double h4_86505 = ((2.4 + (3.4 * num(({ const Value t205640[] = {Value((j_86502 + 5.0))}; call(r4_86500, undefined, t205640, uint32_t(1)); })))) * (0.5 + p_86504));
{ double e_86506 = 0.0;
for (; (e_86506 < 7.0); (e_86506 = (e_86506 + 1.0))) {
(void)({ const Value t205642 = P15_86496; ({ const Value t205643[] = {listed({listed({listed({Value(x_86503), Value(1.0)}), listed({Value((x_86503 + ((e_86506 - 3.0) * 0.22))), Value((h4_86505 * (1.0 - (std::fabs((e_86506 - 3.0)) * 0.13))))}), listed({Value((x_86503 + ((e_86506 - 3.0) * 0.42))), Value((h4_86505 * 0.5))})})}), ({ const Value t205644 = K2_86493; ({ const Value t205645[] = {G.WHITE16_3285, Value(((0.5 * num(get(L5_86498, NM(576), SITE(129749)))) + 0.16))}; invoke(t205644, NM(555), SITE(129750), t205645, uint32_t(2)); }); }), Value(1.1)}; invoke(t205642, NM(210), SITE(129751), t205643, uint32_t(3)); }); });
} }
{ double e_86507 = 0.0;
for (; (e_86507 < 8.0); (e_86507 = (e_86507 + 1.0))) {
{
Value u_86508 = ({ double t205647 = e_86507; f417(time_86499, 0.11, t205647, Value(8.0), Value((j_86502 * 0.2))); });
(void)({ Value t205657 = ({ const Value t205648 = P15_86496; ({ const Value t205649[] = {Value((x_86503 + ((11.0 * num(u_86508)) * num(u_86508))))}; invoke(t205648, NM(477), SITE(129752), t205649, uint32_t(1)); }); }); Value t205658 = ({ const Value t205650 = P15_86496; ({ const Value t205651[] = {Value(((h4_86505 * 0.7) + (13.0 * num(u_86508))))}; invoke(t205650, NM(560), SITE(129753), t205651, uint32_t(1)); }); }); double t205659 = ({ double t205652 = (1.0 + (4.6 * num(u_86508))); (t205652 * num(get(T6_86495, NM(302), SITE(129754)))); }); Value t205660 = ({ const Value t205653 = K2_86493; ({ const Value t205654[] = {get(L5_86498, NM(579), SITE(129755)), G.WHITE16_3285, Value((0.3 + (0.4 * num(get(L5_86498, NM(576), SITE(129756))))))}; invoke(t205653, NM(556), SITE(129757), t205654, uint32_t(3)); }); }); double t205661 = ({ double t205656 = (0.6 * (1.0 - num(u_86508))); (t205656 * num(({ const Value t205655[] = {u_86508, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t205655, uint32_t(3)); }))); }); f425(c2_86497, t205657, t205658, t205659, t205660, Value(t205661), Value(e_86507)); });
}
} }
}
} }
if ((less(({ const Value t205662[] = {K2_86493, get(i_86494, NM(492), SITE(129758))}; call(G.day10_3080, undefined, t205662, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_86495, NM(302), SITE(129759)), Value(2.0), 1))) {
{
(void)({ const Value t205663 = K2_86493; ({ const Value t205664[] = {Value((num(get(i_86494, NM(103), SITE(129760))) - 29.0)), Value((num(get(i_86494, NM(493), SITE(129761))) - 1.5)), ({ Obj* t205665 = object(3); copyInto(t205665, ({ const Value t205666 = K2_86493; ({ const Value t205667[] = {get(i_86494, NM(492), SITE(129762))}; invoke(t205666, NM(631), SITE(129763), t205667, uint32_t(1)); }); })); t205665->put(NM(84), TX(1075)); t205665->put(NM(370), Value(1.0)); Value{t205665}; })}; invoke(t205663, NM(505), SITE(129764), t205664, uint32_t(3)); }); });
(void)({ const Value t205668 = K2_86493; ({ const Value t205669[] = {Value((num(get(i_86494, NM(103), SITE(129765))) - 30.6)), Value((num(get(i_86494, NM(493), SITE(129766))) - 1.5)), ({ Obj* t205670 = object(2); copyInto(t205670, ({ const Value t205671 = K2_86493; ({ const Value t205672[] = {add(get(i_86494, NM(492), SITE(129767)), Value(3.0))}; invoke(t205671, NM(631), SITE(129768), t205672, uint32_t(1)); }); })); t205670->put(NM(370), Value(1.0)); Value{t205670}; })}; invoke(t205668, NM(505), SITE(129769), t205669, uint32_t(3)); }); });
}
}
return undefined;
}
// function 108033
Value w14421(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87343 = c.fn->held_()[0];   
return ({ const Value t207965[] = {S44_87343, Value(2.6), Value(1.0), made(SHAPE(56), {TX(498), Value((-1.0))})}; call(G.sit_3357, undefined, t207965, uint32_t(4)); });
}
// delta 108339
Value w14473(const Call& c) { Globals& G = *now_; (void)c;     Value X_87569 = c[0]; Value z_87570 = c[1]; Value base11_87571 = c[2]; Value k_87572 = c[3]; Value sd_87573 = c[4]; Value w_87574 = c[5]; 
Value q2_87575 = ({ const Value t208426[] = {sd_87573, add(Value(1440.0), k_87572), Value((num(X_87569) / ((num(z_87570) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t208426, uint32_t(3)); }); double up6_87576 = Jmax(0.0, (num(base11_87571) - 9.5)); double W9_87577 = (G.WATER2_3388 + up6_87576);
if (((up6_87576 > 1.0) && less(z_87570, Value(60.0), 1))) {
return Value(({ double t208427 = (num(base11_87571) - 2.0); (t208427 + (0.4 * num(q2_87575))); }));
}
if (less(z_87570, Value(60.0), 0)) {
return Value(({ double t208428 = Jmax((W9_87577 + 1.9), (num(base11_87571) - 1.6)); (t208428 + (0.3 * num(q2_87575))); }));
}
if (less(z_87570, Value(80.0), 0)) {
return Value(((W9_87577 + 1.7) + (0.4 * num(q2_87575))));
}
if (less(z_87570, Value(120.0), 0)) {
return Value((W9_87577 + (less(({ const Value t208429[] = {sd_87573, Value(1450.0), Value((num(X_87569) / 500.0))}; call(G.noise_269, undefined, t208429, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_87575))) : (-3.0))));
}
if (less(z_87570, Value(200.0), 0)) {
return Value((W9_87577 - 4.0));
}
if (less(z_87570, Value(300.0), 0)) {
return Value((less(({ const Value t208430[] = {w_87574, X_87569}; call(G.far3_1205, undefined, t208430, uint32_t(2)); }), Value(262.0), 0) ? ((W9_87577 + 1.4) + (0.6 * num(q2_87575))) : (W9_87577 - 4.0)));
}
return Value(({ double t208432 = ((W9_87577 + 2.0) + (num(q2_87575) * 0.8)); (t208432 + ({ double t208431 = (Jmax(0.0, (num(z_87570) - 6000.0)) * 0.0014); (t208431 * num(add(Value(1.0), q2_87575))); })); }));
}
// raceboats 109870
Value w14565(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87896 = c[0]; Value i_87897 = c[1]; Value T6_87898 = c[2]; 
const Value t209079 = K2_87896; needObject(t209079); Value c2_87899 = get(t209079, NM(186), SITE(131708)); Value css12_87900 = get(t209079, NM(555), SITE(131709)); Value L5_87901 = get(t209079, NM(207), SITE(131710)); Value time_87902 = get(t209079, NM(502), SITE(131711)); Value t0_87903 = add(time_87902, Value((num(({ const Value t209080 = T6_87898; ({ const Value t209081[] = {Value(1.0)}; invoke(t209080, NM(61), SITE(131712), t209081, uint32_t(1)); }); })) * 120.0)));
{ double j_87904 = 0.0;
for (; (j_87904 < 3.0); (j_87904 = (j_87904 + 1.0))) {
{
const Value t209086 = listOf(({ const Value t209083[] = {Value(({ double t209085 = (num(t0_87903) - j_87904); (t209085 - (0.4 * std::sin(({ double t209084 = (num(time_87902) * 0.21); (t209084 + (j_87904 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2972, undefined, t209083, uint32_t(4)); })); Value u_87905 = element(t209086, 0.0); Value off3_87906 = element(t209086, 1.0); Value h4_87907 = element(t209086, 2.0); Value z_87908 = add(Value(({ Value t209087 = get(i_87897, NM(493), SITE(131713)); (num(t209087) * (1.0 - (0.1 * j_87904))); })), off3_87906); double m3_87909 = ({ Value t209088 = get(K2_87896, NM(116), SITE(131714)); (num(t209088) / num(add(z_87908, get(K2_87896, NM(587), SITE(131715))))); }); Value X_87910 = add(get(i_87897, NM(103), SITE(131716)), u_87905); Value x_87911 = ({ const Value t209089 = K2_87896; ({ const Value t209090[] = {X_87910, z_87908}; invoke(t209089, NM(592), SITE(131717), t209090, uint32_t(2)); }); }); double hop2_87912 = (0.5 * std::fabs(std::sin(({ double t209091 = (num(time_87902) * 2.1); (t209091 + (j_87904 * 1.7)); })))); Value P15_87913 = ({ const Value t209092[] = {K2_87896, x_87911, Value((num(({ const Value t209093 = K2_87896; ({ const Value t209094[] = {Value(0.0), z_87908}; invoke(t209093, NM(593), SITE(131718), t209094, uint32_t(2)); }); })) - (hop2_87912 * m3_87909))), Value((m3_87909 * 1.5)), get(T6_87898, NM(49), SITE(131719)), ({ const Value t209095[] = {h4_87907, Value(0.26)}; call(G.broad_2974, undefined, t209095, uint32_t(2)); })}; call(G.pen5_3174, undefined, t209092, uint32_t(6)); });
if ((less(x_87911, Value((num(get(get(K2_87896, NM(476), SITE(131720)), NM(7), SITE(131721))) - 160.0)), 0) || less(x_87911, add(get(K2_87896, NM(595), SITE(131722)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t209096 = 0.8; set(c2_87899, NM(290), Value(t209096), SITE(131723)); t209096; });
Value g_87914 = ({ const Value t209097 = c2_87899; ({ const Value t209098[] = {({ const Value t209099 = P15_87913; ({ const Value t209100[] = {Value((-5.0))}; invoke(t209099, NM(477), SITE(131724), t209100, uint32_t(1)); }); }), Value(0.0), ({ const Value t209101 = P15_87913; ({ const Value t209102[] = {Value((-70.0))}; invoke(t209101, NM(477), SITE(131725), t209102, uint32_t(1)); }); }), Value(0.0)}; invoke(t209097, NM(301), SITE(131726), t209098, uint32_t(4)); }); });
(void)({ const Value t209103 = g_87914; ({ const Value t209104[] = {Value(0.0), ({ const Value t209105[] = {({ const Value t209106 = K2_87896; ({ const Value t209107[] = {get(L5_87901, NM(49), SITE(131727)), G.WHITE17_3410, Value((0.85 * num(get(L5_87901, NM(576), SITE(131728)))))}; invoke(t209106, NM(556), SITE(131729), t209107, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L5_87901, NM(576), SITE(131730))))))}; call(css12_87900, undefined, t209105, uint32_t(2)); })}; invoke(t209103, NM(45), SITE(131731), t209104, uint32_t(2)); }); });
(void)({ const Value t209108 = g_87914; ({ const Value t209109[] = {Value(1.0), ({ const Value t209110[] = {get(L5_87901, NM(49), SITE(131732)), Value(0.0)}; call(css12_87900, undefined, t209110, uint32_t(2)); })}; invoke(t209108, NM(45), SITE(131733), t209109, uint32_t(2)); }); });
(void)({ const Value t209111 = g_87914; set(c2_87899, NM(27), t209111, SITE(131734)); t209111; });
(void)({ const Value t209112 = c2_87899; invoke(t209112, NM(119), SITE(131735), nullptr, uint32_t(0)); });
(void)({ const Value t209113 = c2_87899; ({ const Value t209114[] = {({ const Value t209115 = P15_87913; ({ const Value t209116[] = {Value((-3.0))}; invoke(t209115, NM(477), SITE(131736), t209116, uint32_t(1)); }); }), ({ const Value t209117 = P15_87913; ({ const Value t209118[] = {Value((-0.4))}; invoke(t209117, NM(560), SITE(131737), t209118, uint32_t(1)); }); })}; invoke(t209113, NM(326), SITE(131738), t209114, uint32_t(2)); }); });
(void)({ const Value t209119 = c2_87899; ({ const Value t209120[] = {({ const Value t209121 = P15_87913; ({ const Value t209122[] = {Value((-12.0))}; invoke(t209121, NM(477), SITE(131739), t209122, uint32_t(1)); }); }), ({ const Value t209123 = P15_87913; ({ const Value t209124[] = {Value(4.4)}; invoke(t209123, NM(560), SITE(131740), t209124, uint32_t(1)); }); }), ({ const Value t209125 = P15_87913; ({ const Value t209126[] = {Value((-26.0))}; invoke(t209125, NM(477), SITE(131741), t209126, uint32_t(1)); }); }), ({ const Value t209127 = P15_87913; ({ const Value t209128[] = {Value(1.6)}; invoke(t209127, NM(560), SITE(131742), t209128, uint32_t(1)); }); })}; invoke(t209119, NM(327), SITE(131743), t209120, uint32_t(4)); }); });
(void)({ const Value t209129 = c2_87899; ({ const Value t209130[] = {({ const Value t209131 = P15_87913; ({ const Value t209132[] = {Value((-70.0))}; invoke(t209131, NM(477), SITE(131744), t209132, uint32_t(1)); }); }), ({ const Value t209133 = P15_87913; ({ const Value t209134[] = {Value(0.2)}; invoke(t209133, NM(560), SITE(131745), t209134, uint32_t(1)); }); })}; invoke(t209129, NM(276), SITE(131746), t209130, uint32_t(2)); }); });
(void)({ const Value t209135 = c2_87899; ({ const Value t209136[] = {({ const Value t209137 = P15_87913; ({ const Value t209138[] = {Value((-70.0))}; invoke(t209137, NM(477), SITE(131747), t209138, uint32_t(1)); }); }), ({ const Value t209139 = P15_87913; ({ const Value t209140[] = {Value((-0.5))}; invoke(t209139, NM(560), SITE(131748), t209140, uint32_t(1)); }); })}; invoke(t209135, NM(276), SITE(131749), t209136, uint32_t(2)); }); });
(void)({ const Value t209141 = c2_87899; invoke(t209141, NM(277), SITE(131750), nullptr, uint32_t(0)); });
(void)({ const Value t209142 = c2_87899; invoke(t209142, NM(204), SITE(131751), nullptr, uint32_t(0)); });
(void)({ const Value t209143 = P15_87913; ({ const Value t209144[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t209145 = T6_87898; ({ const Value t209146[] = {({ Value t209147 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t209147, j_87904); })}; invoke(t209145, NM(559), SITE(131752), t209146, uint32_t(1)); }); })}; invoke(t209143, NM(747), SITE(131753), t209144, uint32_t(2)); }); });
(void)({ const Value t209148 = P15_87913; ({ const Value t209149[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t209150 = T6_87898; ({ const Value t209151[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t209150, NM(559), SITE(131754), t209151, uint32_t(1)); }); })}; invoke(t209148, NM(562), SITE(131755), t209149, uint32_t(2)); }); });
(void)({ const Value t209152 = P15_87913; ({ const Value t209153[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t209154[] = {G.WHITE17_3410, Value(0.7)}; call(css12_87900, undefined, t209154, uint32_t(2)); }), Value(1.0)}; invoke(t209152, NM(210), SITE(131756), t209153, uint32_t(3)); }); });
if (less(get(L5_87901, NM(65), SITE(131757)), Value(0.1), 1)) {
(void)({ const Value t209155[] = {K2_87896, P15_87913, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE17_3410}; call(G.lampRow_3234, undefined, t209155, uint32_t(4)); });
}
}
} }
(void)({ const double t209156 = 1.0; set(c2_87899, NM(30), Value(t209156), SITE(131758)); t209156; });
return undefined;
}
// marina 110055
Value w14580(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88057 = c[0]; Value i_88058 = c[1]; Value T6_88059 = c[2]; 
const Value t209522 = T6_88059; needObject(t209522); Value r4_88060 = get(t209522, NM(61), SITE(131980)); const Value t209523 = K2_88057; needObject(t209523); Value c2_88061 = get(t209523, NM(186), SITE(131981)); Value L5_88062 = get(t209523, NM(207), SITE(131982)); Value time_88063 = get(t209523, NM(502), SITE(131983)); Value P15_88064 = ({ const Value t209524[] = {K2_88057, i_88058, T6_88059}; call(G.float_3423, undefined, t209524, uint32_t(3)); }); Value mat5_88065 = ({ const Value t209525[] = {K2_88057}; call(G.near6_3171, undefined, t209525, uint32_t(1)); });
{ double e_88066 = 8.0;
for (; (e_88066 >= 0.0); (e_88066 = (e_88066 - 1.0))) {
{
Value x_88067 = ({ double t209528 = ((-21.0) + (e_88066 * 5.4)); add(Value(t209528), ({ const Value t209527[] = {Value(e_88066)}; call(r4_88060, undefined, t209527, uint32_t(1)); })); }); double b_88068 = (0.12 * std::sin(({ double t209529 = (num(time_88063) * 0.9); (t209529 + e_88066); }))); bool sail2_88069 = less(({ const Value t209530[] = {Value((20.0 + e_88066))}; call(r4_88060, undefined, t209530, uint32_t(1)); }), Value(0.4), 0); Value col_88070 = ({ const Value t209531[] = {(truthy(Jmod(e_88066, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t209532 = G.TRIM_3415; element(t209532, Jmod(e_88066, 5.0)); }))}; call(mat5_88065, undefined, t209531, uint32_t(1)); });
Value B_2_88071 = ({ const Value t209533[] = {K2_88057, ({ const Value t209534 = P15_88064; ({ const Value t209535[] = {Value(0.0)}; invoke(t209534, NM(477), SITE(131984), t209535, uint32_t(1)); }); }), ({ const Value t209536 = P15_88064; ({ const Value t209537[] = {Value(b_88068)}; invoke(t209536, NM(560), SITE(131985), t209537, uint32_t(1)); }); }), get(P15_88064, NM(302), SITE(131986)), get(P15_88064, NM(190), SITE(131987))}; call(G.pen5_3174, undefined, t209533, uint32_t(5)); });
(void)({ const Value t209538[] = {K2_88057, B_2_88071, x_88067, Value(6.4), col_88070, made(SHAPE(574), {Value(1.0)})}; call(G.boat2_3408, undefined, t209538, uint32_t(6)); });
if (sail2_88069) {
(void)({ const Value t209539 = B_2_88071; ({ const Value t209540[] = {listed({listed({listed({x_88067, Value(1.2)}), listed({x_88067, Value((11.0 + (3.0 * num(({ const Value t209541[] = {Value((30.0 + e_88066))}; call(r4_88060, undefined, t209541, uint32_t(1)); })))))})}), listed({listed({x_88067, Value(2.3)}), listed({Value((num(x_88067) - 2.6)), Value(2.4)})})}), ({ const Value t209542 = K2_88057; ({ const Value t209543[] = {({ const Value t209544 = K2_88057; ({ const Value t209545[] = {({ const Value t209546 = get(K2_88057, NM(207), SITE(131988)); ({ const Value t209547[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t209546, NM(193), SITE(131989), t209547, uint32_t(1)); }); }), get(K2_88057, NM(49), SITE(131990)), Value(0.3)}; invoke(t209544, NM(556), SITE(131991), t209545, uint32_t(3)); }); })}; invoke(t209542, NM(555), SITE(131992), t209543, uint32_t(1)); }); }), Value(1.0)}; invoke(t209539, NM(210), SITE(131993), t209540, uint32_t(3)); }); });
} else {
{
(void)({ const Value t209548 = B_2_88071; ({ const Value t209549[] = {listed({listed({Value((num(x_88067) - 1.4)), Value(1.2)}), listed({Value((num(x_88067) - 1.1)), Value(2.7)}), listed({add(x_88067, Value(0.8)), Value(2.7)}), listed({add(x_88067, Value(1.5)), Value(1.2)})}), ({ const Value t209550[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_88065, undefined, t209550, uint32_t(1)); })}; invoke(t209548, NM(562), SITE(131994), t209549, uint32_t(2)); }); });
(void)({ const Value t209551 = B_2_88071; ({ const Value t209552[] = {listed({listed({Value((num(x_88067) - 0.9)), Value(1.7)}), listed({Value((num(x_88067) - 0.8)), Value(2.4)}), listed({add(x_88067, Value(0.7)), Value(2.4)}), listed({add(x_88067, Value(1.0)), Value(1.7)})}), ({ const Value t209553 = K2_88057; ({ const Value t209554[] = {({ const Value t209555 = K2_88057; ({ const Value t209556[] = {({ const Value t209557 = L5_88062; ({ const Value t209558[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t209557, NM(193), SITE(131995), t209558, uint32_t(1)); }); }), G.WARM18_3411, Value((0.5 * num(get(L5_88062, NM(65), SITE(131996)))))}; invoke(t209555, NM(556), SITE(131997), t209556, uint32_t(3)); }); })}; invoke(t209553, NM(555), SITE(131998), t209554, uint32_t(1)); }); }), Value(false)}; invoke(t209551, NM(562), SITE(131999), t209552, uint32_t(3)); }); });
if (truthy(double(i32(e_88066) & i32(1.0)))) {
(void)({ const Value t209559 = B_2_88071; ({ const Value t209560[] = {listed({listed({listed({Value((num(x_88067) - 0.8)), Value(2.7)}), listed({Value((num(x_88067) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_88067) - 0.2)), Value(2.7)}), listed({Value((num(x_88067) - 2.0)), Value(6.4)})})}), ({ const Value t209561 = K2_88057; ({ const Value t209562[] = {get(K2_88057, NM(49), SITE(132000)), Value(0.7)}; invoke(t209561, NM(555), SITE(132001), t209562, uint32_t(2)); }); }), Value(0.8)}; invoke(t209559, NM(210), SITE(132002), t209560, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t209563 = P15_88064; ({ const Value t209564[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t209565[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_88065, undefined, t209565, uint32_t(1)); })}; invoke(t209563, NM(476), SITE(132003), t209564, uint32_t(5)); }); });
(void)({ const Value t209566 = P15_88064; ({ const Value t209567[] = {({ const Value t209568 = global(NM(122), SITE(132004)); ({ const Value t209569[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14581, "", 2, {}, 2))}; invoke(t209568, NM(123), SITE(132005), t209569, uint32_t(2)); }); }), ({ const Value t209570[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_88065, undefined, t209570, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P15_88064, NM(302), SITE(132006))))))}; invoke(t209566, NM(210), SITE(132007), t209567, uint32_t(3)); }); });
(void)({ const Value t209571 = P15_88064; ({ const Value t209572[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t209573[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_88065, undefined, t209573, uint32_t(1)); })}; invoke(t209571, NM(476), SITE(132008), t209572, uint32_t(5)); }); });
(void)({ const Value t209574 = P15_88064; ({ const Value t209575[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t209576[] = {element(G.TIN4_3419, 0.0)}; call(mat5_88065, undefined, t209576, uint32_t(1)); })}; invoke(t209574, NM(562), SITE(132009), t209575, uint32_t(2)); }); });
(void)({ const Value t209577 = P15_88064; ({ const Value t209578[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t209579[] = {K2_88057, ({ const Value t209580[] = {Value(3.0)}; call(r4_88060, undefined, t209580, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209579, uint32_t(2)); })}; invoke(t209577, NM(476), SITE(132010), t209578, uint32_t(5)); }); });
(void)({ const Value t209581 = P15_88064; ({ const Value t209582[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t209583[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_88065, undefined, t209583, uint32_t(1)); })}; invoke(t209581, NM(476), SITE(132011), t209582, uint32_t(5)); }); });
(void)({ const Value t209584 = P15_88064; ({ const Value t209585[] = {TX(13353), Value(20.0), Value(2.92), Value(0.5), ({ const Value t209586 = K2_88057; ({ const Value t209587[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t209586, NM(555), SITE(132012), t209587, uint32_t(1)); }); })}; invoke(t209584, NM(39), SITE(132013), t209585, uint32_t(5)); }); });
(void)({ const Value t209588[] = {K2_88057, P15_88064, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_3169, NM(1655), SITE(132014)), Value(1.2)}; call(G.tube6_3176, undefined, t209588, uint32_t(5)); });
{ double e_88074 = 0.0;
for (; (e_88074 < 3.0); (e_88074 = (e_88074 + 1.0))) {
if (less(({ const Value t209590[] = {Value((50.0 + e_88074))}; call(r4_88060, undefined, t209590, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t209591 = K2_88057; ({ const Value t209592[] = {TX(1247), Value(({ double t209593 = (num(get(i_88058, NM(103), SITE(132015))) - 20.0); (t209593 + (e_88074 * 12.0)); })), get(i_88058, NM(493), SITE(132016)), made(SHAPE(2116), {({ const Value t209594 = P15_88064; ({ const Value t209595[] = {Value(1.7)}; invoke(t209594, NM(560), SITE(132017), t209595, uint32_t(1)); }); }), Value((less(({ const Value t209596[] = {Value((54.0 + e_88074))}; call(r4_88060, undefined, t209596, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13354)})}; invoke(t209591, NM(1152), SITE(132018), t209592, uint32_t(4)); }); });
}
} }
(void)({ const Value t209597[] = {K2_88057, P15_88064, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209597, uint32_t(4)); });
return undefined;
}
// function 110223
Value w14595(const Call& c) { (void)c;     Value __88163 = c[0]; Value e_88164 = c[1]; 
return listed({Value(((-22.0) + (num(e_88164) * 1.32))), Value(6.1)});
}
// gantries 112279
Value w14743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89146 = c[0]; Value i_89147 = c[1]; Value T6_89148 = c[2]; 
Value P15_89149 = ({ const Value t212803[] = {K2_89146, i_89147, T6_89148}; call(G.float_3423, undefined, t212803, uint32_t(3)); }); const Value t212804 = T6_89148; needObject(t212804); Value r4_89150 = get(t212804, NM(61), SITE(134012)); Value mat5_89151 = get(t212804, NM(559), SITE(134013)); Value m3_89152 = get(t212804, NM(302), SITE(134014)); Value steel_89153 = ({ const Value t212805[] = {({ Value t212806 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t212806, Jmod(num(get(i_89147, NM(492), SITE(134015))), 3.0)); })}; call(mat5_89151, undefined, t212805, uint32_t(1)); });
(void)({ const Value t212807 = P15_89149; ({ const Value t212808[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t212809[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_89151, undefined, t212809, uint32_t(1)); })}; invoke(t212807, NM(476), SITE(134016), t212808, uint32_t(5)); }); });
{ double e_89155 = 0.0;
for (; (e_89155 < 46.0); (e_89155 = (e_89155 + 1.0))) {
{
double h4_89156 = (1.0 + double(i32((num(({ const Value t212811[] = {Value(e_89155)}; call(r4_89150, undefined, t212811, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_89157 = 0.0;
for (; (y_89157 < h4_89156); (y_89157 = (y_89157 + 1.0))) {
(void)({ const Value t212813 = P15_89149; ({ const Value t212814[] = {Value(((-186.0) + (e_89155 * 8.0))), Value((3.5 + (y_89157 * 2.7))), Value(7.4), Value(2.6), ({ const Value t212815[] = {({ Value t212818 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t212818, Jmod(num(({ double t212817 = ({ double t212816 = (e_89155 * 3.0); (t212816 + y_89157); }); add(Value(t212817), get(i_89147, NM(492), SITE(134017))); })), 5.0)); })}; call(mat5_89151, undefined, t212815, uint32_t(1)); }), Value(less(m3_89152, Value(1.2), 1))}; invoke(t212813, NM(476), SITE(134018), t212814, uint32_t(6)); }); });
} }
}
} }
Value S44_89154 = ({ const Value t212819[] = {K2_89146, ({ const Value t212820 = K2_89146; ({ const Value t212821[] = {Value((num(get(i_89147, NM(103), SITE(134019))) - 20.0)), Value((num(get(i_89147, NM(493), SITE(134020))) - 30.0))}; invoke(t212820, NM(592), SITE(134021), t212821, uint32_t(2)); }); }), ({ const Value t212822 = K2_89146; ({ const Value t212823[] = {Value(0.0), Value((num(get(i_89147, NM(493), SITE(134022))) - 30.0))}; invoke(t212822, NM(593), SITE(134023), t212823, uint32_t(2)); }); }), Value(({ Value t212825 = get(K2_89146, NM(116), SITE(134024)); (num(t212825) / num(({ double t212824 = (num(get(i_89147, NM(493), SITE(134025))) - 30.0); add(Value(t212824), get(K2_89146, NM(587), SITE(134026))); }))); })), get(P15_89149, NM(190), SITE(134027))}; call(G.pen5_3174, undefined, t212819, uint32_t(5)); });
(void)({ const Value t212826 = S44_89154; ({ const Value t212827[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t212828[] = {({ const Value t212830 = ({ Value t212829 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t212829, double(i32(Jmod(num(get(i_89147, NM(492), SITE(134028))), 3.0)) ^ i32(1.0))); }); truthy(t212830) ? t212830 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_89151, undefined, t212828, uint32_t(1)); })}; invoke(t212826, NM(747), SITE(134029), t212827, uint32_t(2)); }); });
(void)({ const Value t212831 = S44_89154; ({ const Value t212832[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t212833[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_89151, undefined, t212833, uint32_t(1)); })}; invoke(t212831, NM(476), SITE(134030), t212832, uint32_t(5)); }); });
(void)({ const Value t212834[] = {K2_89146, S44_89154, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_89147, NM(492), SITE(134031)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_3493, undefined, t212834, uint32_t(12)); });
(void)({ const Value t212835 = S44_89154; ({ const Value t212836[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t212837[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_89151, undefined, t212837, uint32_t(1)); })}; invoke(t212835, NM(476), SITE(134032), t212836, uint32_t(5)); }); });
{ double e_89158 = 0.0;
for (; (e_89158 < 14.0); (e_89158 = (e_89158 + 1.0))) {
{
double h4_89159 = (2.0 + double(i32((num(({ const Value t212839[] = {Value((60.0 + e_89158))}; call(r4_89150, undefined, t212839, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_89160 = 0.0;
for (; (y_89160 < h4_89159); (y_89160 = (y_89160 + 1.0))) {
(void)({ const Value t212841 = S44_89154; ({ const Value t212842[] = {Value(((-80.0) + (e_89158 * 13.0))), Value((12.0 + (y_89160 * 2.7))), Value(12.4), Value(2.6), ({ const Value t212843[] = {({ Value t212846 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t212846, Jmod(num(({ double t212845 = ({ double t212844 = (e_89158 * 2.0); (t212844 + (y_89160 * 3.0)); }); add(Value(t212845), get(i_89147, NM(492), SITE(134033))); })), 5.0)); })}; call(mat5_89151, undefined, t212843, uint32_t(1)); }), Value(less(m3_89152, Value(1.2), 1))}; invoke(t212841, NM(476), SITE(134034), t212842, uint32_t(6)); }); });
} }
}
} }
for (Walk t212847(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t212847.next();) { Value a2_89161 = t212847.now();
{
bool up6_89162 = less(({ const Value t212848[] = {add(a2_89161, Value(200.0))}; call(r4_89150, undefined, t212848, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t212849 = P15_89149; ({ const Value t212850[] = {listed({listed({listed({Value((num(a2_89161) - 8.0)), Value(3.0)}), listed({Value((num(a2_89161) - 8.0)), Value(40.0)})}), listed({listed({add(a2_89161, Value(14.0)), Value(3.0)}), listed({add(a2_89161, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_89161) - 8.0)), Value(22.0)}), listed({add(a2_89161, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_89161) - 8.0)), Value(40.0)}), listed({add(a2_89161, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_89161, Value(14.0)), Value(40.0)}), listed({add(a2_89161, Value(14.0)), Value(62.0)})})}), steel_89153, Value(Jmax(1.4, (1.7 * num(m3_89152))))}; invoke(t212849, NM(210), SITE(134035), t212850, uint32_t(3)); }); });
(void)({ const Value t212851 = P15_89149; ({ const Value t212852[] = {(up6_89162 ? listed({listed({listed({Value((num(a2_89161) - 22.0)), Value(40.0)}), listed({add(a2_89161, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_89161, Value(14.0)), Value(40.0)}), listed({add(a2_89161, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_89161, Value(14.0)), Value(62.0)}), listed({add(a2_89161, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_89161) - 22.0)), Value(40.0)}), listed({add(a2_89161, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_89161, Value(14.0)), Value(62.0)}), listed({add(a2_89161, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_89161, Value(14.0)), Value(62.0)}), listed({Value((num(a2_89161) - 20.0)), Value(40.0)})})})), steel_89153, Value(Jmax(1.3, (1.5 * num(m3_89152))))}; invoke(t212851, NM(210), SITE(134036), t212852, uint32_t(3)); }); });
if (less(get(get(K2_89146, NM(207), SITE(134037)), NM(65), SITE(134038)), Value(0.01), 1)) {
(void)({ const Value t212853[] = {K2_89146, P15_89149, listed({listed({add(a2_89161, Value(14.0)), Value(62.0)}), listed({add(a2_89161, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_3234, undefined, t212853, uint32_t(4)); });
}
}
}
(void)({ const Value t212854[] = {K2_89146, P15_89149, ({ const Value t212855 = global(NM(122), SITE(134039)); ({ const Value t212856[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14744, "", 2, {}, 2))}; invoke(t212855, NM(123), SITE(134040), t212856, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t212854, uint32_t(6)); });
return undefined;
}
// cigarworks 112415
Value w14757(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89238 = c[0]; Value i_89239 = c[1]; Value T6_89240 = c[2]; 
Value P15_89241 = ({ const Value t213113[] = {K2_89238, i_89239, T6_89240}; call(G.PT3_3485, undefined, t213113, uint32_t(3)); }); const Value t213114 = T6_89240; needObject(t213114); Value mat5_89242 = get(t213114, NM(559), SITE(134201)); Value br_89243 = ({ const Value t213115[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_89242, undefined, t213115, uint32_t(1)); }); Value pale2_89244 = ({ const Value t213116[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_89242, undefined, t213116, uint32_t(1)); }); double h4_89245 = 14.0;
(void)({ const Value t213117 = P15_89241; ({ const Value t213118[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_89245), br_89243}; invoke(t213117, NM(476), SITE(134202), t213118, uint32_t(5)); }); });
(void)({ const Value t213119 = P15_89241; ({ const Value t213120[] = {Value((-34.6)), Value((h4_89245 - 0.3)), Value(61.2), Value(0.8), pale2_89244}; invoke(t213119, NM(476), SITE(134203), t213120, uint32_t(5)); }); });
(void)({ const Value t213121 = P15_89241; ({ const Value t213122[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_89244, Value(false)}; invoke(t213121, NM(476), SITE(134204), t213122, uint32_t(6)); }); });
{ double f3_89247 = 0.0;
for (; (f3_89247 < 3.0); (f3_89247 = (f3_89247 + 1.0))) {
{ double e_89248 = 0.0;
for (; (e_89248 < 17.0); (e_89248 = (e_89248 + 1.0))) {
{
double x_89249 = ((-32.4) + (e_89248 * 3.45));
(void)({ const Value t213125 = P15_89241; ({ const Value t213126[] = {listed({listed({Value((x_89249 - 0.9)), Value((1.0 + (f3_89247 * 4.5)))}), listed({Value((x_89249 - 0.9)), Value((3.2 + (f3_89247 * 4.5)))}), listed({Value(x_89249), Value((4.1 + (f3_89247 * 4.5))), Value((x_89249 + 0.9)), Value((3.2 + (f3_89247 * 4.5)))}), listed({Value((x_89249 + 0.9)), Value((1.0 + (f3_89247 * 4.5)))})}), ({ const Value t213127[] = {K2_89238, ({ const Value t213128[] = {get(i_89239, NM(492), SITE(134205)), Value(e_89248), Value(f3_89247)}; call(G.hash_268, undefined, t213128, uint32_t(3)); })}; call(G.pane7_3173, undefined, t213127, uint32_t(2)); }), Value(less(get(P15_89241, NM(302), SITE(134206)), Value(2.0), 1))}; invoke(t213125, NM(747), SITE(134207), t213126, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t213129 = P15_89241; ({ const Value t213130[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_89243}; invoke(t213129, NM(476), SITE(134208), t213130, uint32_t(5)); }); });
(void)({ const Value t213131 = P15_89241; ({ const Value t213132[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_89244}; invoke(t213131, NM(476), SITE(134209), t213132, uint32_t(5)); }); });
(void)({ const Value t213133 = P15_89241; ({ const Value t213134[] = {Value(30.5), Value(21.8), Value(2.0), pale2_89244}; invoke(t213133, NM(349), SITE(134210), t213134, uint32_t(4)); }); });
Value t_89246 = get(get(K2_89238, NM(268), SITE(134211)), NM(174), SITE(134212));
(void)({ const Value t213135 = P15_89241; ({ const Value t213136[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_89246) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_89246) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t213137 = Jmod(num(t_89246), 1.0); (t213137 * G.TAU45_3475); })) * 1.5))), Value((21.8 + (std::cos(({ double t213138 = Jmod(num(t_89246), 1.0); (t213138 * G.TAU45_3475); })) * 1.5)))})})}), ({ const Value t213139[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_89242, undefined, t213139, uint32_t(1)); }), Value(1.2)}; invoke(t213135, NM(210), SITE(134213), t213136, uint32_t(3)); }); });
(void)({ const Value t213140 = P15_89241; ({ const Value t213141[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t213142[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_89242, undefined, t213142, uint32_t(1)); })}; invoke(t213140, NM(562), SITE(134214), t213141, uint32_t(2)); }); });
(void)({ const Value t213143 = P15_89241; ({ const Value t213144[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t213145[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_89242, undefined, t213145, uint32_t(1)); })}; invoke(t213143, NM(476), SITE(134215), t213144, uint32_t(5)); }); });
(void)({ const Value t213146 = P15_89241; ({ const Value t213147[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_89244}; invoke(t213146, NM(476), SITE(134216), t213147, uint32_t(5)); }); });
(void)({ const Value t213148 = P15_89241; ({ const Value t213149[] = {TX(13460), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t213150[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_89242, undefined, t213150, uint32_t(1)); })}; invoke(t213148, NM(39), SITE(134217), t213149, uint32_t(5)); }); });
(void)({ const Value t213151 = P15_89241; ({ const Value t213152[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_89245)}), listed({Value(26.0), Value(h4_89245)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t213153[] = {K2_89238, Value(0.05)}; call(G.dark3_3486, undefined, t213153, uint32_t(2)); }), Value(false)}; invoke(t213151, NM(562), SITE(134218), t213152, uint32_t(3)); }); });
if (less(get(get(K2_89238, NM(207), SITE(134219)), NM(65), SITE(134220)), Value(0.01), 1)) {
(void)({ const Value t213154[] = {K2_89238, ({ const Value t213155 = P15_89241; ({ const Value t213156[] = {Value(30.5)}; invoke(t213155, NM(477), SITE(134221), t213156, uint32_t(1)); }); }), ({ const Value t213157 = P15_89241; ({ const Value t213158[] = {Value(21.8)}; invoke(t213157, NM(560), SITE(134222), t213158, uint32_t(1)); }); }), Value((6.0 * num(get(P15_89241, NM(302), SITE(134223))))), G.WARM19_3477, Value((0.5 * num(get(get(K2_89238, NM(207), SITE(134224)), NM(65), SITE(134225)))))}; call(G.glow3_3175, undefined, t213154, uint32_t(6)); });
}
for (Walk t213159(listed({Value((-40.0)), Value(40.0)})); t213159.next();) { Value x_89250 = t213159.now();
(void)({ double t213161 = double(i32(num(add(get(i_89239, NM(492), SITE(134226)), x_89250))) & i32(1023.0)); f3284(K2_89238, P15_89241, x_89250, Value(13.0), Value(t213161), ({ const Value t213160[] = {G.LEAF2_3480}; call(mat5_89242, undefined, t213160, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
// f3 112624
Value f14774(Value q2_89371, Value mat5_89364) { 
return ({ const Value t213605[] = {q2_89371}; call(mat5_89364, undefined, t213605, uint32_t(1)); });
}
// hexa 119201
Value w15284(const Call& c) { (void)c;     Value v_91629 = c[0]; 
return (equal(Value(kindOf(v_91629)), TX(523)) ? ({ const Value t219039 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219040[] = {Value(function(w15285, "", 1, {v_91629}, 2))}; invoke(t219039, NM(16), SITE(137501), t219040, uint32_t(1)); }); }) : v_91629);
}
// function 119545
Value w15307(const Call& c) { Globals& G = *now_; (void)c;   const Value i_91691 = c.fn->held_()[0]; const Value B14_91692 = c.fn->held_()[1];  Value c2_91693 = c[0]; 
Value K2_91694 = ({ const Value t219136[] = {c2_91693, null, add(Value(3.0), i_91691), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_3777, undefined, t219136, uint32_t(6)); }); double k_91695 = (1.0 - (0.5 * num(get(B14_91692, NM(126), SITE(137547)))));
(void)({ Value t219138 = get(K2_91694, NM(207), SITE(137548)); ({ const Value t219137 = Value(function(w15308, "", 1, {Value(k_91695), B14_91692}, 2)); set(t219138, NM(193), t219137, SITE(137549)); t219137; }); });
(void)f3442(K2_91694, Value(0.0), Value(1.0), ({ Obj* t219139 = object(6); copyInto(t219139, f3439(Value(((311.0 * num(i_91691)) + 17.0)))); copyInto(t219139, ((Jmod(num(i_91691), 5.0) == 4.0) ? made(SHAPE(594), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t219139->put(NM(370), Value((truthy(double(i32(num(i_91691)) & i32(1.0))) ? 1.0 : (-1.0)))); t219139->put(NM(361), ({ Value t219140 = listed({TX(497), TX(499), TX(498), TX(497), TX(499), TX(1209)}); element(t219140, Jmod(num(i_91691), 6.0)); })); t219139->put(NM(80), Value(Jmod((num(i_91691) * 7.0), 97.0))); t219139->put(NM(323), Value((0.25 + (0.1 * num(get(B14_91692, NM(126), SITE(137550))))))); Value{t219139}; }), 0.0);
return undefined;
}
// function 119547
Value w15308(const Call& c) { (void)c;   const double k_91695 = num(c.fn->held_()[0]); const Value B14_91692 = c.fn->held_()[1];  Value q2_91696 = c[0]; 
return listed({Value((num(element(q2_91696, 0.0)) * k_91695)), Value((num(element(q2_91696, 1.0)) * k_91695)), Value(({ Value t219141 = element(q2_91696, 2.0); (num(t219141) * (k_91695 + (0.06 * num(get(B14_91692, NM(126), SITE(137551)))))); }))});
}
// sunmast 119701
Value w15321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91786 = c[0]; Value i_91787 = c[1]; Value T6_91788 = c[2]; 
Value P15_91789 = ({ const Value t219379[] = {K2_91786, i_91787, T6_91788}; call(G.begin2_3838, undefined, t219379, uint32_t(3)); }); Value mat5_91790 = ({ const Value t219380[] = {K2_91786, T6_91788}; call(G.matOf_3855, undefined, t219380, uint32_t(2)); }); double n3_91791 = (3.0 + Jmod(num(get(i_91787, NM(492), SITE(137703))), 3.0));
{ double e_91792 = 0.0;
for (; (e_91792 < n3_91791); (e_91792 = (e_91792 + 1.0))) {
{
double x_91793 = ((e_91792 - ((n3_91791 - 1.0) / 2.0)) * 27.0); double h4_91794 = (24.0 + (5.0 * num(({ const Value t219382[] = {get(i_91787, NM(492), SITE(137704)), Value(e_91792)}; call(G.hash_268, undefined, t219382, uint32_t(2)); })))); double a2_91795 = (0.35 + (0.65 * std::fabs(std::cos(({ double t219386 = ({ Value t219385 = get(get(get(K2_91786, NM(602), SITE(137705)), NM(575), SITE(137706)), NM(608), SITE(137707)); (num(t219385) - num(({ const Value t219383 = get(K2_91786, NM(500), SITE(137708)); ({ const Value t219384[] = {get(i_91787, NM(103), SITE(137709))}; invoke(t219383, NM(694), SITE(137710), t219384, uint32_t(1)); }); }))); }); (t219386 + (e_91792 * 0.04)); }))))); double w_91796 = (4.4 * a2_91795);
(void)({ const Value t219387 = P15_91789; ({ const Value t219388[] = {listed({listed({listed({Value((x_91793 - 3.4)), Value(0.0)}), listed({Value(x_91793), Value(4.0)})}), listed({listed({Value((x_91793 + 3.4)), Value(0.0)}), listed({Value(x_91793), Value(4.0)})}), listed({listed({Value(x_91793), Value(0.0)}), listed({Value(x_91793), Value((h4_91794 + 1.4))})})}), ({ const Value t219389[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_91790, undefined, t219389, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_91789, NM(302), SITE(137711))))))}; invoke(t219387, NM(210), SITE(137712), t219388, uint32_t(3)); }); });
(void)({ const Value t219390 = P15_91789; ({ const Value t219391[] = {Value((x_91793 - w_91796)), Value(5.4), Value((2.0 * w_91796)), Value((h4_91794 - 5.4)), ({ const Value t219392[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_91790, undefined, t219392, uint32_t(1)); })}; invoke(t219390, NM(476), SITE(137713), t219391, uint32_t(5)); }); });
Value l_91797 = listed({listed({listed({Value(x_91793), Value(5.4)}), listed({Value(x_91793), Value(h4_91794)})})});
{ double y_91798 = 8.0;
for (; (y_91798 < h4_91794); (void)(y_91798 = (y_91798 + 3.0))) {
(void)({ const Value t219394 = l_91797; ({ const Value t219395[] = {listed({listed({Value((x_91793 - w_91796)), Value(y_91798)}), listed({Value((x_91793 + w_91796)), Value(y_91798)})})}; invoke(t219394, NM(2), SITE(137714), t219395, uint32_t(1)); }); });
} }
(void)({ const Value t219396 = P15_91789; ({ const Value t219397[] = {l_91797, ({ const Value t219398[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_91790, undefined, t219398, uint32_t(1)); }), Value(0.7)}; invoke(t219396, NM(210), SITE(137715), t219397, uint32_t(3)); }); });
if (less(get(get(K2_91786, NM(207), SITE(137716)), NM(585), SITE(137717)), Value(0.1), 1)) {
{
(void)({ const Value t219399 = get(K2_91786, NM(186), SITE(137718)); const Value t219401 = get(t219399, NM(30), SITE(137719)); const double t219402 = (num(t219401) * (0.3 * num(get(get(K2_91786, NM(207), SITE(137720)), NM(585), SITE(137721))))); set(t219399, NM(30), Value(t219402), SITE(137722)); t219402; });
(void)({ const Value t219403 = P15_91789; ({ const Value t219404[] = {listed({listed({Value((x_91793 - w_91796)), Value(9.0)}), listed({Value((x_91793 + w_91796)), Value(14.0)}), listed({Value((x_91793 + w_91796)), Value(19.0)}), listed({Value((x_91793 - w_91796)), Value(14.0)})}), ({ const Value t219405[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_91790, undefined, t219405, uint32_t(1)); }), Value(false)}; invoke(t219403, NM(562), SITE(137723), t219404, uint32_t(3)); }); });
(void)({ const Value t219406 = get(K2_91786, NM(186), SITE(137724)); const Value t219408 = get(t219406, NM(30), SITE(137725)); const double t219409 = (num(t219408) / (0.3 * num(get(get(K2_91786, NM(207), SITE(137726)), NM(585), SITE(137727))))); set(t219406, NM(30), Value(t219409), SITE(137728)); t219409; });
}
}
(void)({ const Value t219410[] = {K2_91786, P15_91789, Value(x_91793), Value((h4_91794 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_91792 * 0.7))}; call(G.blinker_3856, undefined, t219410, uint32_t(7)); });
}
} }
return undefined;
}
// kindOf7 120016
Value w15339(const Call& c) { (void)c;     Value i_91925 = c[0]; 
return ({ const Value t219859 = get(i_91925, NM(159), SITE(138009)); truthy(t219859) ? t219859 : TX(265); });
}
// mat5 120294
Value f15362(Value q2_92103, Value K2_92096, Value T6_92099) { 
return ({ const Value t220475 = K2_92096; ({ const Value t220476[] = {({ const Value t220477 = T6_92099; ({ const Value t220478[] = {q2_92103}; invoke(t220477, NM(876), SITE(138323), t220478, uint32_t(1)); }); })}; invoke(t220475, NM(555), SITE(138324), t220476, uint32_t(1)); }); });
}
Value w15362(const Call& c) { (void)c; const Value K2_92096 = c.fn->held_()[0]; const Value T6_92099 = c.fn->held_()[1]; return Value(f15362(c[0], K2_92096, T6_92099)); }
// begin2 120487
Value w15374(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92155 = c[0]; Value i_92156 = c[1]; Value T6_92157 = c[2]; 
(void)({ const double t220560 = 0.9; set(get(K2_92155, NM(186), SITE(138381)), NM(290), Value(t220560), SITE(138382)); t220560; });
return ({ const Value t220561[] = {K2_92155, get(T6_92157, NM(477), SITE(138383)), add(get(T6_92157, NM(8), SITE(138384)), Value(1.0)), get(T6_92157, NM(302), SITE(138385)), get(T6_92157, NM(49), SITE(138386))}; call(G.pen5_3174, undefined, t220561, uint32_t(5)); });
}
// highland 121482
Value w15451(const Call& c) { Globals& G = *now_; (void)c;     Value X_92593 = c[0]; Value z_92594 = c[1]; Value base11_92595 = c[2]; Value k_92596 = c[3]; Value sd_92597 = c[4]; 
double u_92598 = ({ double t221663 = ({ double t221661 = (num(({ const Value t221659[] = {sd_92597, k_92596, Value((num(X_92593) / ((num(z_92594) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t221659, uint32_t(3)); })) * 0.74); (t221661 + (num(({ const Value t221660[] = {sd_92597, add(k_92596, Value(40.0)), Value((num(X_92593) / ((num(z_92594) * 0.19) + 90.0)))}; call(G.noise_269, undefined, t221660, uint32_t(3)); })) * 0.24)); }); (t221663 + (0.03 * num(({ const Value t221662[] = {sd_92597, add(k_92596, Value(80.0)), Value((num(X_92593) / ((num(z_92594) * 0.05) + 30.0)))}; call(G.noise_269, undefined, t221662, uint32_t(3)); })))); });
return Value(({ double t221672 = ({ double t221667 = (num(base11_92595) - 0.5); (t221667 - ({ double t221666 = (5.0 * num(({ const Value t221664[] = {z_92594, Value(62.0), Value(180.0)}; call(G.ease_267, undefined, t221664, uint32_t(3)); }))); (t221666 * (1.0 - num(({ const Value t221665[] = {z_92594, Value(300.0), Value(900.0)}; call(G.ease_267, undefined, t221665, uint32_t(3)); })))); })); }); (t221672 + (({ Value t221671 = ({ const Value t221668[] = {z_92594}; call(G.upTo_3871, undefined, t221668, uint32_t(1)); }); (num(t221671) * num(({ const Value t221669[] = {({ const Value t221670[] = {Value(u_92598), Value((-0.42)), Value(0.62)}; call(G.ease_267, undefined, t221670, uint32_t(3)); })}; call(G.S18_3868, undefined, t221669, uint32_t(1)); }))); }) * 0.95)); }));
}
// yukata 121766
Value w15480(const Call& c) { (void)c;     Value d_92672 = c[0]; 
return Value((less(d_92672, Value(182.0), 1) && less(d_92672, Value(246.0), 0)));
}
// function 121777
Value w15487(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_92681 = c.fn->held_()[0]; const Value b_92682 = c.fn->held_()[1]; const Value t_92683 = c.fn->held_()[2];  Value i_92684 = c[0]; 
return ({ const Value t221765[] = {element(a2_92681, i_92684), element(b_92682, i_92684), t_92683}; call(G.mix3_265, undefined, t221765, uint32_t(3)); });
}
// flank2 122667
Value w15561(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93139 = c[0]; Value P15_93140 = c[1]; Value o_93141 = restArgs(c, 2); 
return ({ const Value t222596[] = {K2_93139, P15_93140, Value(function(w15562, "", 2, {o_93141}, 2))}; call(G.under5_2609, undefined, t222596, uint32_t(3)); });
}
// anglers 126745
Value w15816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94802 = c[0]; Value q2_94803 = c[1]; Value T6_94804 = c[2]; 
if ((less(({ const Value t226967 = get(K2_94802, NM(104), SITE(141837)); ({ const Value t226968[] = {add(get(q2_94803, NM(103), SITE(141838)), Value(4.0)), Value(70.0)}; invoke(t226967, NM(81), SITE(141839), t226968, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t226969 = get(K2_94802, NM(104), SITE(141840)); ({ const Value t226970[] = {add(get(q2_94803, NM(103), SITE(141841)), Value(4.0)), Value(96.0)}; invoke(t226969, NM(81), SITE(141842), t226970, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_94805 = (1.0 + double(i32((num(({ const Value t226971 = T6_94804; ({ const Value t226972[] = {Value(1.0)}; invoke(t226971, NM(61), SITE(141843), t226972, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P15_94806 = ({ const Value t226973[] = {K2_94802, T6_94804}; call(G.at11_4051, undefined, t226973, uint32_t(2)); });
{ double j_94807 = 0.0;
for (; (j_94807 < n3_94805); (j_94807 = (j_94807 + 1.0))) {
{
(void)({ const Value t226975 = K2_94802; ({ const Value t226976[] = {({ Value t226977 = get(q2_94803, NM(103), SITE(141844)); add(t226977, Value((j_94807 * 3.0))); }), get(q2_94803, NM(493), SITE(141845)), ({ Obj* t226978 = object(6); copyInto(t226978, ({ const Value t226979 = K2_94802; ({ const Value t226980[] = {({ Value t226981 = get(q2_94803, NM(495), SITE(141846)); add(t226981, Value(j_94807)); })}; invoke(t226979, NM(631), SITE(141847), t226980, uint32_t(1)); }); })); t226978->put(NM(361), TX(1320)); t226978->put(NM(801), TX(1384)); t226978->put(NM(370), Value(1.0)); t226978->put(NM(297), Value(2.0)); t226978->put(NM(469), TX(13792)); Value{t226978}; })}; invoke(t226975, NM(505), SITE(141848), t226976, uint32_t(3)); }); });
double w_94808 = (0.08 * std::sin(({ double t226982 = (num(get(K2_94802, NM(502), SITE(141849))) * 0.9); (t226982 + j_94807); })));
(void)({ const Value t226983 = P15_94806; ({ const Value t226984[] = {listed({listed({Value(((j_94807 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_94807 * 3.0) + 1.6)), Value(2.6), Value(((j_94807 * 3.0) + 3.4)), Value((2.9 + w_94808))})}), null, get(T6_94804, NM(190), SITE(141850))}; invoke(t226983, NM(747), SITE(141851), t226984, uint32_t(3)); }); });
(void)({ const Value t226985 = P15_94806; ({ const Value t226986[] = {listed({listed({listed({Value(((j_94807 * 3.0) + 3.4)), Value((2.9 + w_94808))}), listed({Value(((j_94807 * 3.0) + 3.6)), Value(1.2)})})}), get(T6_94804, NM(190), SITE(141852)), Value(0.5)}; invoke(t226985, NM(210), SITE(141853), t226986, uint32_t(3)); }); });
(void)({ const Value t226987 = P15_94806; ({ const Value t226988[] = {Value(((j_94807 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t226990 = ({ const Value t226989[] = {K2_94802}; call(G.near6_3171, undefined, t226989, uint32_t(1)); }); ({ const Value t226991[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t226990, undefined, t226991, uint32_t(1)); }); })}; invoke(t226987, NM(476), SITE(141854), t226988, uint32_t(5)); }); });
}
} }
return undefined;
}
// spot 128483
Value w15957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95457 = c[0]; Value o_95458 = c[1]; Value t228490 = c[2]; if (t228490.undef()) t228490 = Value(0.0); Value u_95459 = t228490; Value H7_95460 = c[3]; 
if (truthy(({ const Value t228491 = get(self, NM(1746), SITE(142654)); !truthy(t228491) ? t228491 : Value((std::fabs(num(o_95458)) > G.PLAIN4_4138)); }))) {
{
Value v_95463 = ({ const Value t228492 = self; ({ const Value t228493[] = {s2_95457, o_95458}; invoke(t228492, NM(3377), SITE(142655), t228493, uint32_t(2)); }); }); Value p2_95464 = ({ const Value t228494 = self; ({ const Value t228495[] = {s2_95457, G.P11_4144}; invoke(t228494, NM(81), SITE(142656), t228495, uint32_t(2)); }); });
return listed({({ Value t228496 = get(p2_95464, NM(7), SITE(142657)); add(t228496, element(v_95463, 0.0)); }), add(({ const Value t228497 = H7_95460; !t228497.none() ? t228497 : get(p2_95464, NM(8), SITE(142658)); }), u_95459), ({ Value t228498 = get(p2_95464, NM(493), SITE(142659)); add(t228498, element(v_95463, 1.0)); })});
}
}
Value p_95461 = ({ const Value t228499 = self; ({ const Value t228500[] = {s2_95457, G.P11_4144}; invoke(t228499, NM(81), SITE(142660), t228500, uint32_t(2)); }); }); Value a2_95462 = get(p_95461, NM(60), SITE(142661));
return listed({({ Value t228501 = get(p_95461, NM(7), SITE(142662)); add(t228501, Value((std::cos(num(a2_95462)) * num(o_95458)))); }), add(({ const Value t228502 = H7_95460; !t228502.none() ? t228502 : get(p_95461, NM(8), SITE(142663)); }), u_95459), ({ Value t228503 = get(p_95461, NM(493), SITE(142664)); add(t228503, Value((std::sin(num(a2_95462)) * num(o_95458)))); })});
}
// vents2 131299
Value w16150(const Call& c) { (void)c;     Value l_96420 = c[0]; Value at19_96421 = c[1]; 
return (truthy(({ Value t229885; t229885 = ({ const Value t229886 = l_96420; if (t229886.none()) goto L229884; lengthOf(t229886, SITE(143581)); }); L229884: t229885; })) ? ({ const Value t229882 = ({ const Value t229880 = ({ const Value t229878 = l_96420; ({ const Value t229879[] = {Value(function(w16151, "", 2, {}, 2))}; invoke(t229878, NM(78), SITE(143578), t229879, uint32_t(1)); }); }); ({ const Value t229881[] = {Value(0.0), Value(12.0)}; invoke(t229880, NM(74), SITE(143579), t229881, uint32_t(2)); }); }); ({ const Value t229883[] = {Value(function(w16152, "", 1, {at19_96421}, 2))}; invoke(t229882, NM(16), SITE(143580), t229883, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// wing3 131835
Value w16209(const Call& c) { Globals& G = *now_; (void)c;     Value e_96800 = c[0]; 
return Value(({ double t230371 = G.WING_4333; (t230371 + (0.1 * Jmax(0.0, (-num(e_96800))))); }));
}
// function 132641
Value w16221(const Call& c) { (void)c;     Value e_96828 = c[0]; 
return listed({Value(num(element(e_96828, 0.0))), Value(num(element(e_96828, 1.0)))});
}
// function 132948
Value w16263(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_97098 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_97099 = restArgs(c, 0); 
return ({ Arr* t230881 = array(3); t230881->push(i_97098->v); t230881->push(Value((670.0 + (less(get(self, NM(103), SITE(144194)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t230881, q2_97099); const Value t230881r = call(G.hash_268, undefined, t230881->a, uint32_t(t230881->n)); keep(t230881); t230881r; });
}
// build 133825
Value w16349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97710 = c[0]; Value X_97711 = c[1]; Value near15_97712 = c[2]; Value s2_97713 = c[3]; 
Value n3_97714 = get(K2_97710, NM(126), SITE(144809));
(void)({ const Value t232236 = K2_97710; ({ const Value t232237[] = {add(X_97711, Value(12.0)), Value(3.0)}; invoke(t232236, NM(81), SITE(144810), t232237, uint32_t(2)); }); });
if (less(near15_97712, Value(0.05), 1)) {
(void)({ const Value t232238[] = {K2_97710, Value((num(X_97711) - 4.0)), add(X_97711, Value(30.0)), Value(3.0)}; call(G.reeds_4392, undefined, t232238, uint32_t(4)); });
}
(void)({ const Value t232239 = near15_97712; set(K2_97710, NM(280), t232239, SITE(144811)); t232239; });
(void)({ const Value t232240 = K2_97710; ({ const Value t232241[] = {Value((num(X_97711) - 3.0)), add(X_97711, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t232240, NM(1837), SITE(144812), t232241, uint32_t(4)); }); });
(void)({ const Value t232242 = K2_97710; ({ const Value t232243[] = {Value((num(X_97711) - 3.0)), add(X_97711, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t232242, NM(1837), SITE(144813), t232243, uint32_t(5)); }); });
(void)({ const double t232244 = 1.0; set(K2_97710, NM(280), Value(t232244), SITE(144814)); t232244; });
Value x_97715 = X_97711;
if (equal(n3_97714, Value((less(s2_97713, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t232245 = K2_97710; ({ const Value t232246[] = {add(x_97715, Value(6.0)), Value(8.0)}; invoke(t232245, NM(81), SITE(144815), t232246, uint32_t(2)); }); });
for (Walk t232247(listed({Value(0.6), Value(6.0), Value(11.4)})); t232247.next();) { Value a2_97716 = t232247.now();
for (Walk t232248(listed({Value(8.0), Value(13.0)})); t232248.next();) { Value d_97717 = t232248.now();
(void)({ const Value t232249 = K2_97710; ({ const Value t232250[] = {add(x_97715, a2_97716), d_97717, Value(0.0), Value(2.6), Value(0.2), get(G.C2_4379, NM(52), SITE(144816))}; invoke(t232249, NM(725), SITE(144817), t232250, uint32_t(6)); }); });
}
}
(void)({ const Value t232251 = K2_97710; ({ const Value t232252[] = {Value((num(x_97715) - 0.6)), add(x_97715, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t232251, NM(700), SITE(144818), t232252, uint32_t(7)); }); });
(void)({ const Value t232253 = K2_97710; ({ const Value t232254[] = {Value((num(x_97715) - 0.6)), add(x_97715, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t232255[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4378, undefined, t232255, uint32_t(2)); })}; invoke(t232253, NM(700), SITE(144819), t232254, uint32_t(7)); }); });
{ double i_97718 = 0.0;
for (; (i_97718 < 12.0); (i_97718 = (i_97718 + 1.0))) {
(void)({ const Value t232257 = K2_97710; ({ const Value t232258[] = {Value(({ double t232259 = (num(x_97715) - 0.6); (t232259 + (i_97718 * 1.1)); })), Value(({ double t232260 = (num(x_97715) - 0.1); (t232260 + (i_97718 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t232261[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4378, undefined, t232261, uint32_t(2)); })}; invoke(t232257, NM(621), SITE(144820), t232258, uint32_t(6)); }); });
} }
(void)({ const Value t232262 = K2_97710; ({ const Value t232263[] = {add(x_97715, Value(1.0)), add(x_97715, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t232264[] = {get(G.C2_4379, NM(53), SITE(144821)), Value(0.9)}; call(G.dim10_4378, undefined, t232264, uint32_t(2)); })}; invoke(t232262, NM(476), SITE(144822), t232263, uint32_t(7)); }); });
{ double i_97719 = 0.0;
for (; (i_97719 < 5.0); (i_97719 = (i_97719 + 1.0))) {
(void)({ const Value t232266 = K2_97710; ({ const Value t232267[] = {({ Value t232268 = add(x_97715, Value(1.6)); add(t232268, Value((i_97719 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t232266, NM(1778), SITE(144823), t232267, uint32_t(3)); }); });
} }
(void)({ const Value t232269 = get(K2_97710, NM(197), SITE(144824)); ({ const Value t232270[] = {made(SHAPE(2251), {add(x_97715, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t232269, NM(2), SITE(144825), t232270, uint32_t(1)); }); });
(void)({ const Value t232271 = K2_97710; ({ const Value t232272[] = {add(x_97715, Value(1.0)), add(x_97715, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_4379, NM(133), SITE(144826)), Value(2.0)}; invoke(t232271, NM(621), SITE(144827), t232272, uint32_t(7)); }); });
(void)(x_97715 = add(x_97715, Value(14.0)));
}
}
if (equal(n3_97714, Value((less(s2_97713, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t232273 = K2_97710; ({ const Value t232274[] = {add(X_97711, Value(10.0)), Value(13.0)}; invoke(t232273, NM(81), SITE(144828), t232274, uint32_t(2)); }); });
(void)f4443(K2_97710, add(X_97711, Value(5.0)), 13.0);
(void)(x_97715 = add(x_97715, Value(14.0)));
}
}
if (equal(n3_97714, Value((less(s2_97713, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t232275 = K2_97710; ({ const Value t232276[] = {add(X_97711, Value(4.0)), Value(9.0)}; invoke(t232275, NM(81), SITE(144829), t232276, uint32_t(2)); }); });
for (Walk t232277(listed({Value(0.0), Value(2.4)})); t232277.next();) { Value a2_97720 = t232277.now();
for (Walk t232278(listed({Value(9.0), Value(11.4)})); t232278.next();) { Value d_97721 = t232278.now();
(void)({ const Value t232279 = K2_97710; ({ const Value t232280[] = {add(add(X_97711, Value(2.0)), a2_97720), d_97721, Value(0.0), Value(5.4), Value(0.16), get(G.C2_4379, NM(2478), SITE(144830))}; invoke(t232279, NM(725), SITE(144831), t232280, uint32_t(6)); }); });
}
}
(void)({ const Value t232281 = K2_97710; ({ const Value t232282[] = {add(X_97711, Value(1.7)), add(X_97711, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t232281, NM(476), SITE(144832), t232282, uint32_t(7)); }); });
(void)(x_97715 = add(x_97715, Value(7.0)));
}
}
while (({ Value t232283 = x_97715; less(t232283, add(X_97711, Value(23.0)), 0); })) {
{
Value q2_97722 = ({ const Value t232284 = K2_97710; invoke(t232284, NM(61), SITE(144833), nullptr, uint32_t(0)); });
if (({ Value t232286 = ({ const Value t232285 = K2_97710; invoke(t232285, NM(61), SITE(144834), nullptr, uint32_t(0)); }); less(t232286, Value((0.3 + (0.7 * num(near15_97712)))), 1); })) {
{
(void)(x_97715 = add(x_97715, Value(7.0)));
continue;
}
}
if (less(q2_97722, Value(0.4), 0)) {
{
(void)({ const Value t232287 = K2_97710; ({ const Value t232288[] = {x_97715, Value(6.4)}; invoke(t232287, NM(81), SITE(144835), t232288, uint32_t(2)); }); });
(void)({ const Value t232289 = K2_97710; ({ const Value t232290[] = {x_97715, Value(6.4), ({ const Value t232291 = K2_97710; ({ const Value t232292[] = {G.CARS3_4382}; invoke(t232291, NM(1128), SITE(144836), t232292, uint32_t(1)); }); }), Value(3.0)}; invoke(t232289, NM(1846), SITE(144837), t232290, uint32_t(4)); }); });
(void)({ const Value t232293 = K2_97710; ({ const Value t232294[] = {add(x_97715, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t232293, NM(1778), SITE(144838), t232294, uint32_t(4)); }); });
(void)(x_97715 = add(x_97715, Value(6.4)));
}
} else {
if (less(q2_97722, Value(0.62), 0)) {
{
(void)({ const Value t232295 = K2_97710; ({ const Value t232296[] = {x_97715, Value(6.0), Value(3.0), ({ const Value t232297 = K2_97710; ({ const Value t232298[] = {listed({get(G.C2_4379, NM(1840), SITE(144839)), get(G.C2_4379, NM(97), SITE(144840)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t232297, NM(1128), SITE(144841), t232298, uint32_t(1)); }); }), made(SHAPE(679), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t232295, NM(1839), SITE(144842), t232296, uint32_t(5)); }); });
(void)(x_97715 = add(x_97715, Value(4.0)));
}
} else {
if (less(q2_97722, Value(0.8), 0)) {
{
(void)({ const Value t232299 = K2_97710; ({ const Value t232300[] = {x_97715, Value(8.0), ({ const Value t232301 = K2_97710; ({ const Value t232302[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t232301, NM(1128), SITE(144843), t232302, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t232299, NM(1842), SITE(144844), t232300, uint32_t(5)); }); });
{ double i_97723 = 0.0;
for (; (i_97723 < 4.0); (i_97723 = (i_97723 + 1.0))) {
(void)({ const Value t232304 = K2_97710; ({ const Value t232305[] = {({ Value t232306 = add(x_97715, Value(0.5)); add(t232306, Value((i_97723 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t232304, NM(1778), SITE(144845), t232305, uint32_t(4)); }); });
} }
(void)(x_97715 = add(x_97715, Value(6.0)));
}
} else {
{
(void)({ const Value t232307 = K2_97710; ({ const Value t232308[] = {x_97715, Value(6.0)}; invoke(t232307, NM(81), SITE(144846), t232308, uint32_t(2)); }); });
(void)({ const Value t232309 = K2_97710; ({ const Value t232310[] = {add(x_97715, Value(1.4)), Value(6.0), ({ const Value t232311 = K2_97710; ({ const Value t232312[] = {listed({get(G.C2_4379, NM(24), SITE(144847)), get(G.C2_4379, NM(1840), SITE(144848)), get(G.C2_4379, NM(1656), SITE(144849))})}; invoke(t232311, NM(1128), SITE(144850), t232312, uint32_t(1)); }); })}; invoke(t232309, NM(1841), SITE(144851), t232310, uint32_t(3)); }); });
(void)({ const Value t232313 = K2_97710; ({ const Value t232314[] = {add(x_97715, Value(0.8)), add(x_97715, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t232313, NM(476), SITE(144852), t232314, uint32_t(7)); }); });
(void)({ const Value t232315 = K2_97710; ({ const Value t232316[] = {add(x_97715, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t232315, NM(1778), SITE(144853), t232316, uint32_t(3)); }); });
(void)(x_97715 = add(x_97715, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_97714), 3.0) == 0.0) && less(X_97711, Value(420.0), 0))) {
(void)({ const Value t232317 = K2_97710; ({ const Value t232318[] = {Value((num(X_97711) - 2.4)), Value(2.6)}; invoke(t232317, NM(3401), SITE(144854), t232318, uint32_t(2)); }); });
}
if ((Jmod(num(n3_97714), 3.0) == 1.0)) {
(void)({ const Value t232319 = K2_97710; ({ const Value t232320[] = {Value((num(X_97711) - 2.5)), Value(3.2), Value(4.6), ({ const Value t232321 = K2_97710; ({ const Value t232322[] = {listed({get(G.C2_4379, NM(1840), SITE(144855)), get(G.C2_4379, NM(97), SITE(144856)), get(G.C2_4379, NM(24), SITE(144857))})}; invoke(t232321, NM(1128), SITE(144858), t232322, uint32_t(1)); }); })}; invoke(t232319, NM(3402), SITE(144859), t232320, uint32_t(4)); }); });
}
return undefined;
}
// dome 136372
Value w16574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98843 = c[0]; Value d_98844 = c[1]; 
const Value t234707 = k_98843; needObject(t234707); Value sc_98845 = get(t234707, NM(1245), SITE(146236)); Value L5_98846 = get(t234707, NM(207), SITE(146237)); Value F6_98847 = get(t234707, NM(586), SITE(146238)); Value pt_98848 = get(t234707, NM(3429), SITE(146239)); Value band7_98849 = get(t234707, NM(417), SITE(146240)); Value line10_98850 = get(t234707, NM(49), SITE(146241)); Value fine2_98851 = get(t234707, NM(285), SITE(146242)); Value out10_98852 = get(t234707, NM(143), SITE(146243)); Value S03_98853 = get(t234707, NM(3430), SITE(146244)); Value S110_98854 = get(t234707, NM(3431), SITE(146245)); Value M7_98855 = get(t234707, NM(1416), SITE(146246)); Value w_98856 = get(self, NM(4), SITE(146247)); double a2_98857 = Jmax(num(S03_98853), (({ Value t234708 = get(d_98844, NM(331), SITE(146248)); (num(t234708) - num(get(d_98844, NM(329), SITE(146249)))); }) + 1.0)); double b_98858 = Jmin(num(S110_98854), (num(({ Value t234709 = get(d_98844, NM(331), SITE(146250)); add(t234709, get(d_98844, NM(329), SITE(146251))); })) - 1.0)); Value G22_98859 = ({ const Value t234710 = w_98856; ({ const Value t234711[] = {get(d_98844, NM(331), SITE(146252))}; invoke(t234710, NM(42), SITE(146253), t234711, uint32_t(1)); }); }); double nu_98860 = 40.0; double nv_98861 = 7.0; Value stops2_98862 = ({ const Value t234712 = get(out10_98852, NM(100), SITE(146254)); ({ const Value t234713[] = {Value(function(w16575, "", 1, {}, 2))}; invoke(t234712, NM(70), SITE(146255), t234713, uint32_t(1)); }); }); Value stopNear_98863 = Value(function(w16576, "stopNear", 1, {stops2_98862}, 2));
if ((b_98858 > a2_98857)) {
{
Value l_98877 = ({ const Value t234714[] = {Value(a2_98857), Value(b_98858), Value((truthy(fine2_98851) ? 10.0 : 40.0)), ({ const Value t234715 = get(M7_98855, NM(3333), SITE(146256)); ({ const Value t234716[] = {Value(function(w16578, "", 1, {}, 2))}; invoke(t234715, NM(206), SITE(146257), t234716, uint32_t(1)); }); })}; call(line10_98850, undefined, t234714, uint32_t(4)); }); Value Z7_98879 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows6_98880 = ({ const Value t234719 = ({ const Value t234717 = Z7_98879; ({ const Value t234718[] = {Value(function(w16580, "", 2, {}, 2))}; invoke(t234717, NM(16), SITE(146258), t234718, uint32_t(1)); }); }); invoke(t234719, NM(59), SITE(146259), nullptr, uint32_t(0)); });
(void)({ const Value t234720 = rows6_98880; ({ const Value t234721[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t234720, NM(2), SITE(146260), t234721, uint32_t(1)); }); });
(void)({ const Value t234722 = self; ({ const Value t234723[] = {k_98843, l_98877, ({ const Value t234724[] = {made(SHAPE(1940), {w_98856}), ({ const Value t234725[] = {w_98856, d_98844, Value((-1.0))}; call(G.place32_3723, undefined, t234725, uint32_t(3)); })}; call(G.lookAt_3725, undefined, t234724, uint32_t(2)); }), rows6_98880, Value(2600.0), Value(0.0), stopNear_98863, Value(function(w16581, "", 3, {d_98844}, 2))}; invoke(t234722, NM(640), SITE(146261), t234723, uint32_t(8)); }); });
double p_98881 = Jmax(a2_98857, num(get(d_98844, NM(103), SITE(146262)))); double q2_98882 = Jmin(b_98858, num(get(d_98844, NM(101), SITE(146263))));
if ((q2_98882 > p_98881)) {
(void)({ const Value t234726 = self; ({ const Value t234727[] = {k_98843, d_98844, Value(p_98881), Value(q2_98882), Value(0.0), stopNear_98863}; invoke(t234726, NM(1816), SITE(146264), t234727, uint32_t(6)); }); });
}
(void)({ const Value t234728 = self; ({ const Value t234729[] = {k_98843, d_98844, l_98877, Value(a2_98857), Value(b_98858), Value(3.0)}; invoke(t234728, NM(484), SITE(146265), t234729, uint32_t(6)); }); });
}
}
Value C7_98865 = ({ const Value t234730[] = {({ const Value t234731[] = {get(d_98844, NM(331), SITE(146266))}; call(F6_98847, undefined, t234731, uint32_t(1)); }), Value((30.0 - num(get(d_98844, NM(1745), SITE(146267))))), Value(0.0)}; call(pt_98848, undefined, t234730, uint32_t(3)); }); Value pts3_98871 = construct(global(NM(679), SITE(146268)), nullptr, uint32_t(0));

{ double i_98928 = 0.0;
for (; (i_98928 < nu_98860); (i_98928 = (i_98928 + 1.0))) {
{
double u_98929 = ((((i_98928 + 0.5) / nu_98860) * M_PI) * 2.0);
if ((!f16588(({ Value t234733 = get(d_98844, NM(331), SITE(146269)); add(t234733, Value((num(get(d_98844, NM(329), SITE(146270))) * std::cos(u_98929)))); }), S03_98853, S110_98854) && ({ double t234735 = std::fabs(({ Value t234734 = get(d_98844, NM(331), SITE(146271)); (num(t234734) - (num(add(S03_98853, S110_98854)) / 2.0)); })); less(Value(t234735), add(get(d_98844, NM(329), SITE(146272)), Value(500.0)), 1); }))) {
continue;
}
{ double j_98930 = 0.0;
for (; (j_98930 < nv_98861); (j_98930 = (j_98930 + 1.0))) {
{
Value p_98931 = ({ double t234737 = i_98928; f16589(t234737, j_98930, nu_98860, pts3_98871, nv_98861, d_98844, F6_98847, pt_98848, G22_98859, out10_98852); }); Value q2_98932 = ({ double t234738 = (i_98928 + 1.0); f16589(t234738, j_98930, nu_98860, pts3_98871, nv_98861, d_98844, F6_98847, pt_98848, G22_98859, out10_98852); }); Value r4_98933 = ({ double t234739 = (i_98928 + 1.0); f16589(t234739, (j_98930 + 1.0), nu_98860, pts3_98871, nv_98861, d_98844, F6_98847, pt_98848, G22_98859, out10_98852); }); Value g_98934 = ({ double t234740 = i_98928; f16589(t234740, (j_98930 + 1.0), nu_98860, pts3_98871, nv_98861, d_98844, F6_98847, pt_98848, G22_98859, out10_98852); }); double X_98935 = (num(({ Value t234743 = ({ Value t234742 = ({ Value t234741 = element(p_98931, 3.0); add(t234741, element(q2_98932, 3.0)); }); add(t234742, element(r4_98933, 3.0)); }); add(t234743, element(g_98934, 3.0)); })) / 4.0);
if (!f16588(Value(X_98935), S03_98853, S110_98854)) {
continue;
}
bool main_98936 = !truthy(Jmod(i_98928, 4.0)); Value st6_98937 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_98938 = ({ const Value t234744[] = {get(d_98844, NM(492), SITE(146273)), Value(i_98928), Value(j_98930)}; call(G.hash_268, undefined, t234744, uint32_t(3)); });
if (truthy(({ const bool t234745 = main_98936; t234745 ? Value(t234745) : fine2_98851; }))) {
(void)f16590(p_98931, g_98934, (main_98936 ? (truthy(fine2_98851) ? 2.4 : 3.4) : 1.1), st6_98937, C7_98865, d_98844, L5_98846);
}
bool cut3_98940 = (((j_98930 == 0.0) && (({ Value t234746 = element(p_98931, 4.0); Jmin(num(t234746), num(element(q2_98932, 4.0))); }) < 4.6)) && (({ Value t234747 = element(p_98931, 4.0); Jmax(num(t234747), num(element(q2_98932, 4.0))); }) > (-9.6))); Value ts_98941 = (cut3_98940 ? ({ const Value t234750 = ({ const Value t234748 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t234749[] = {Value(function(w16593, "", 1, {p_98931, q2_98932}, 2))}; invoke(t234748, NM(16), SITE(146274), t234749, uint32_t(1)); }); }); ({ const Value t234751[] = {Value(function(w16594, "", 2, {}, 2))}; invoke(t234750, NM(78), SITE(146275), t234751, uint32_t(1)); }); }) : null); Value runs5_98942 = (cut3_98940 ? ({ const Value t234752 = listed({listed({Value(0.0), element(ts_98941, 0.0)}), listed({element(ts_98941, 1.0), Value(1.0)})}); ({ const Value t234753[] = {Value(function(w16595, "", 1, {}, 2))}; invoke(t234752, NM(70), SITE(146276), t234753, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t234755 = ({ const bool t234754 = (j_98930 == 0.0); t234754 ? Value(t234754) : fine2_98851; }); truthy(t234755) ? t234755 : Value((Jmod(j_98930, 2.0) == 0.0)); }))) {
for (Walk t234756(runs5_98942); t234756.next();) { const Value t234757 = listOf(t234756.now()); Value t0_98950 = element(t234757, 0.0); Value t1_98951 = element(t234757, 1.0);
(void)({ Value t234758 = f16592(p_98931, q2_98932, t0_98950); Value t234759 = f16592(p_98931, q2_98932, t1_98951); f16590(t234758, t234759, ((j_98930 == 0.0) ? 3.0 : (truthy(fine2_98851) ? 1.1 : 1.8)), st6_98937, C7_98865, d_98844, L5_98846); });
}
}
if (truthy(get(self, NM(211), SITE(146277)))) {
{
Value c2_98952 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_98953 = (0.035 + ((0.075 * num(die2_98938)) * num(die2_98938)));
if (!cut3_98940) {
(void)({ const Value t234760 = self; ({ const Value t234761[] = {p_98931, q2_98932, r4_98933, g_98934, c2_98952, Value(al_98953)}; invoke(t234760, NM(1052), SITE(146278), t234761, uint32_t(6)); }); });
} else {
{
for (Walk t234762(runs5_98942); t234762.next();) { const Value t234763 = listOf(t234762.now()); Value t02_98961 = element(t234763, 0.0); Value t12_98962 = element(t234763, 1.0);
(void)({ const Value t234764 = self; ({ const Value t234765[] = {f16592(p_98931, q2_98932, t02_98961), f16592(p_98931, q2_98932, t12_98962), f16592(g_98934, r4_98933, t12_98962), f16592(g_98934, r4_98933, t02_98961), c2_98952, Value(al_98953)}; invoke(t234764, NM(1052), SITE(146279), t234765, uint32_t(6)); }); });
}
const Value t234766 = listOf(ts_98941); Value t0_98954 = element(t234766, 0.0); Value t1_98955 = element(t234766, 1.0); Value A3_98956 = f16592(p_98931, q2_98932, t0_98954); Value B14_98957 = f16592(p_98931, q2_98932, t1_98955); Value C22_98958 = f16592(g_98934, r4_98933, t1_98955); Value D22_98959 = f16592(g_98934, r4_98933, t0_98954); double h4_98960 = (9.9 / Jmax(10.0, ({ Value t234767 = element(D22_98959, 1.0); (num(t234767) - num(element(A3_98956, 1.0))); })));
(void)({ const Value t234768 = self; ({ const Value t234769[] = {f16592(A3_98956, D22_98959, Value(h4_98960)), f16592(B14_98957, C22_98958, Value(h4_98960)), C22_98958, D22_98959, c2_98952, Value(al_98953)}; invoke(t234768, NM(1052), SITE(146280), t234769, uint32_t(6)); }); });
}
}
}
}
if ((main_98936 && (j_98930 < nv_98861))) {
(void)({ const Value t234770 = get(out10_98852, NM(197), SITE(146281)); ({ const Value t234771[] = {made(SHAPE(2286), {({ const Value t234772 = g_98934; ({ const Value t234773[] = {Value(0.0), Value(3.0)}; invoke(t234772, NM(74), SITE(146282), t234773, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t234774 = (i_98928 * 9.0); (t234774 + j_98930); }))})}; invoke(t234770, NM(2), SITE(146283), t234771, uint32_t(1)); }); });
}
if ((j_98930 == 0.0)) {
for (Walk t234775(runs5_98942); t234775.next();) { const Value t234776 = listOf(t234775.now()); Value t0_98963 = element(t234776, 0.0); Value t1_98964 = element(t234776, 1.0);
{
Value p__98965 = p_98931; Value q__98966 = q2_98932;
{
Value p2_98967 = f16592(p__98965, q__98966, t0_98963); Value q3_98968 = f16592(p__98965, q__98966, t1_98964);

(void)({ const Value t234777 = L5_98846; ({ const Value t234778[] = {f16596(p2_98967), f16596(q3_98968), f16597(q3_98968), f16597(p2_98967), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t234777, NM(1749), SITE(146284), t234778, uint32_t(6)); }); });
Value o_98971 = f16587(p2_98967, f16585(f16583(p2_98967, C7_98865)), 6.0); Value e_98972 = f16587(q3_98968, f16585(f16583(q3_98968, C7_98865)), 6.0);
(void)({ const Value t234779 = L5_98846; ({ const Value t234780[] = {f16597(p2_98967), f16597(q3_98968), listed({element(e_98972, 0.0), Value((num(element(e_98972, 1.0)) - 3.0)), element(e_98972, 2.0)}), listed({element(o_98971, 0.0), Value((num(element(o_98971, 1.0)) - 3.0)), element(o_98971, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t234779, NM(1749), SITE(146285), t234780, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// paint 136832
Value w16701(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99427 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99428 = c[0]; 
return ({ const Value t235501[] = {i_99427->v, B14_99428}; call(G.bystander_3781, undefined, t235501, uint32_t(2)); });
}
// function 136980
Value w16715(const Call& c) { (void)c;     Value a2_99517 = c[0]; Value b_99518 = c[1]; 
return Value(({ Value t235683 = element(b_99518, 0.0); (num(t235683) - num(element(a2_99517, 0.0))); }));
}
// constructor 139275
Value w16845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_100002 = c[0]; Value t236500 = c[1]; if (t236500.undef()) t236500 = Value(7.0); Value seed2_100003 = t236500; 
(void)({ const Value t236503 = ({ const Value t236502 = ({ Value t236501 = G.ACTS_4592; element(t236501, get(site_100002, NM(234), SITE(147606))); }); truthy(t236502) ? t236502 : null; }); set(self, NM(1914), t236503, SITE(147607)); t236503; });
(void)({ const Value t236504 = get(site_100002, NM(234), SITE(147608)); set(self, NM(1136), t236504, SITE(147609)); t236504; });
(void)({ const Value t236507 = ({ const Value t236506 = ({ Value t236505 = G.PLACE_4590; element(t236505, get(site_100002, NM(234), SITE(147610))); }); truthy(t236506) ? t236506 : Value(0.0); }); set(self, NM(81), t236507, SITE(147611)); t236507; });
(void)({ const Value t236508 = seed2_100003; set(self, NM(492), t236508, SITE(147612)); t236508; });
(void)({ const double t236509 = 0.0; set(self, NM(174), Value(t236509), SITE(147613)); t236509; });
(void)({ const double t236510 = 0.0; set(self, NM(126), Value(t236510), SITE(147614)); t236510; });
(void)({ const Value t236511 = Value(object()); set(self, NM(2778), t236511, SITE(147615)); t236511; });
(void)({ const Value t236512 = null; set(self, NM(2190), t236512, SITE(147616)); t236512; });
(void)({ const Value t236513 = Value(array()); set(self, NM(1331), t236513, SITE(147617)); t236513; });
(void)({ const double t236514 = 0.0; set(self, NM(1073), Value(t236514), SITE(147618)); t236514; });
(void)({ const double t236515 = 14.0; set(self, NM(113), Value(t236515), SITE(147619)); t236515; });
(void)({ const bool t236516 = false; set(self, NM(1132), Value(t236516), SITE(147620)); t236516; });
(void)({ const bool t236517 = false; set(self, NM(2123), Value(t236517), SITE(147621)); t236517; });
(void)({ const double t236518 = 200.0; set(self, NM(586), Value(t236518), SITE(147622)); t236518; });
return self;
}
// function 141817
Value w17050(const Call& c) { (void)c;   const Value X2_100989 = c.fn->held_()[0]; const Value r4_100990 = c.fn->held_()[1];  Value q2_100994 = c[0]; 
return Value(({ double t238706 = std::fabs((num(X2_100989) - num(get(q2_100994, NM(103), SITE(149494))))); less(Value(t238706), add(Value(120.0), r4_100990), 0); }));
}
// rills 141971
Value w17078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101082 = c[0]; Value at19_101083 = c[1]; Value P15_101084 = c[2]; Value S03_101085 = c[3]; Value len3_101086 = c[4]; 
Value W9_101087 = get(get(self, NM(104), SITE(149683)), NM(615), SITE(149684));
for (Walk t238885(({ const Value t238886 = W9_101087; ({ const Value t238887[] = {S03_101085, add(S03_101085, len3_101086)}; invoke(t238886, NM(100), SITE(149685), t238887, uint32_t(2)); }); })); t238885.next();) { Value b_101088 = t238885.now();
{
if ((!truthy(get(get(b_101088, NM(152), SITE(149686)), NM(617), SITE(149687))) || less(get(b_101088, NM(207), SITE(149688)), Value(1.0), 0))) {
continue;
}
Value was_101089 = null;
{ double i_101090 = 0.0;
for (; ({ double t238889 = i_101090; less(Value(t238889), lengthOf(P15_101084, SITE(149689)), 2); }); (i_101090 = (i_101090 + 1.0))) {
{
Value p_101091 = element(P15_101084, i_101090); Value S44_101092 = ({ const Value t238892 = p_101091; !truthy(t238892) ? t238892 : ({ const Value t238890 = W9_101087; ({ const Value t238891[] = {b_101088, get(p_101091, NM(103), SITE(149690))}; invoke(t238890, NM(625), SITE(149691), t238891, uint32_t(2)); }); }); });
Value now4_101093 = null;
if (truthy(({ const Value t238896 = ({ const Value t238895 = ({ const Value t238893 = S44_101092; !truthy(t238893) ? t238893 : Value(less(element(S44_101092, 0.0), Value(45.0), 1)); }); !truthy(t238895) ? t238895 : Value((({ Value t238894 = element(S44_101092, 1.0); (num(t238894) - num(element(S44_101092, 0.0))); }) < 110.0)); }); !truthy(t238896) ? t238896 : Value(less(element(S44_101092, 1.0), Value(700.0), 0)); }))) {
{
(void)(now4_101093 = ({ const Value t238897 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t238898[] = {Value(function(w17079, "", 1, {S44_101092, p_101091, at19_101083, b_101088, S03_101085, self}, 2))}; invoke(t238897, NM(16), SITE(149692), t238898, uint32_t(1)); }); }));
if (truthy(({ const Value t238899 = now4_101093; ({ const Value t238900[] = {Value(function(w17080, "", 1, {b_101088}, 2))}; invoke(t238899, NM(73), SITE(149693), t238900, uint32_t(1)); }); }))) {
(void)(now4_101093 = null);
}
}
}
if (truthy(({ const Value t238901 = was_101089; !truthy(t238901) ? t238901 : now4_101093; }))) {
{ double e_101098 = 0.0;
for (; (e_101098 < 2.0); (e_101098 = (e_101098 + 1.0))) {
{
const Value t238907 = listOf(listed({({ Value t238903 = was_101089; element(t238903, (e_101098 + 1.0)); }), ({ Value t238904 = was_101089; element(t238904, e_101098); }), ({ Value t238905 = now4_101093; element(t238905, e_101098); }), ({ Value t238906 = now4_101093; element(t238906, (e_101098 + 1.0)); })})); Value q2_101099 = element(t238907, 0.0); Value r4_101100 = element(t238907, 1.0); Value t_101101 = element(t238907, 2.0); Value v_101102 = element(t238907, 3.0);
(void)({ const Value t238908 = L5_101082; ({ const Value t238909[] = {get(q2_101099, NM(124), SITE(149694)), get(r4_101100, NM(124), SITE(149695)), get(t_101101, NM(124), SITE(149696)), get(v_101102, NM(124), SITE(149697)), ({ const Value t238910 = self; ({ const Value t238911[] = {get(p_101091, NM(103), SITE(149698))}; invoke(t238910, NM(3486), SITE(149699), t238911, uint32_t(1)); }); }), Value(1.0), listed({get(q2_101099, NM(103), SITE(149700)), Value((-num(get(q2_101099, NM(493), SITE(149701)))))}), listed({get(r4_101100, NM(103), SITE(149702)), Value((-num(get(r4_101100, NM(493), SITE(149703)))))}), listed({get(t_101101, NM(103), SITE(149704)), Value((-num(get(t_101101, NM(493), SITE(149705)))))}), listed({get(v_101102, NM(103), SITE(149706)), Value((-num(get(v_101102, NM(493), SITE(149707)))))})}; invoke(t238908, NM(1749), SITE(149708), t238909, uint32_t(10)); }); });
}
} }
}
(void)(was_101089 = now4_101093);
}
} }
}
}
return undefined;
}
// rise 142912
Value w17219(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_102028 = c.fn->held_()[0]; const Value out10_102020 = c.fn->held_()[1]; const double lat2_102027 = num(c.fn->held_()[2]); const Value sg_102026 = c.fn->held_()[3]; const Value i_102019 = c.fn->held_()[4];  Value X_102039 = c[0]; 
(void)(X_102039 = Value(Jround(num(X_102039))));
Value v_102040 = ({ const Value t240819 = hs_102028; ({ const Value t240820[] = {X_102039}; invoke(t240819, NM(75), SITE(151650), t240820, uint32_t(1)); }); });
if (({ Value t240821 = v_102040; equal(t240821, ({ 0.0; undefined; })); })) {
{
Value p_102041 = ({ const Value t240822 = self; ({ const Value t240823[] = {X_102039, out10_102020}; invoke(t240822, NM(178), SITE(151651), t240823, uint32_t(2)); }); }); double o_102042 = std::fabs(lat2_102027);
(void)(v_102040 = Value(({ Value t240835 = ({ const Value t240824 = self; ({ const Value t240825[] = {({ Obj* t240826 = object(2); copyInto(t240826, p_102041); t240826->put(NM(103), X_102039); Value{t240826}; }), sg_102026, Value(o_102042), ({ const Value t240827 = self; ({ const Value t240828[] = {p_102041, Value(lat2_102027)}; invoke(t240827, NM(1807), SITE(151652), t240828, uint32_t(2)); }); })}; invoke(t240824, NM(989), SITE(151653), t240825, uint32_t(4)); }); }); (num(t240835) - num(({ const Value t240829 = get(self, NM(3390), SITE(151654)); ({ const Value t240830[] = {({ Value t240834 = get(i_102019, NM(1937), SITE(151655)); add(t240834, Value(({ double t240833 = ({ double t240832 = ({ Value t240831 = X_102039; (num(t240831) - num(get(i_102019, NM(477), SITE(151656)))); }); (t240832 - (num(get(i_102019, NM(997), SITE(151657))) / 2.0)); }); (t240833 * (-num(sg_102026))); }))); }), get(i_102019, NM(493), SITE(151658))}; invoke(t240829, NM(81), SITE(151659), t240830, uint32_t(2)); }); }))); })));
(void)({ const Value t240836 = hs_102028; ({ const Value t240837[] = {X_102039, v_102040}; invoke(t240836, NM(76), SITE(151660), t240837, uint32_t(2)); }); });
}
}
return v_102040;
}
// at19 142982
Value w17229(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_102126 = num(c.fn->held_()[0]); const Value i_102109 = c.fn->held_()[1]; const double ca_102116 = num(c.fn->held_()[2]); const Value out10_102110 = c.fn->held_()[3]; const Value o_102128 = c.fn->held_()[4]; const double sa_102117 = num(c.fn->held_()[5]); const Value p_102127 = c.fn->held_()[6]; const Value down5_102130 = c.fn->held_()[7]; const double rise_102129 = num(c.fn->held_()[8]);  Value x_102138 = c[0]; Value e_102139 = c[1]; 
Value q2_102140 = ({ const Value t240959 = self; ({ const Value t240960[] = {Value((X_102126 - ((num(get(i_102109, NM(271), SITE(151762))) * num(x_102138)) * ca_102116))), out10_102110}; invoke(t240959, NM(178), SITE(151763), t240960, uint32_t(2)); }); }); Value l_102141 = ({ const Value t240961[] = {q2_102140, add(o_102128, Value((num(x_102138) * sa_102117)))}; call(G.lay3_4147, undefined, t240961, uint32_t(2)); });
(void)({ const Value t240966 = ({ Value t240965 = ({ const Value t240962 = self; ({ const Value t240963[] = {q2_102140, add(o_102128, Value((num(x_102138) * sa_102117)))}; invoke(t240962, NM(1933), SITE(151764), t240963, uint32_t(2)); }); }); add(t240965, Value(Jmin(0.0, ({ Value t240964 = get(q2_102140, NM(542), SITE(151765)); (num(t240964) - num(get(p_102127, NM(542), SITE(151766)))); })))); }); put(down5_102130, e_102139, t240966); t240966; });
return listed({({ Value t240967 = get(q2_102140, NM(7), SITE(151767)); add(t240967, element(l_102141, 0.0)); }), Value((({ double t240968 = (num(get(p_102127, NM(542), SITE(151768))) - 0.12); (t240968 - num(get(out10_102110, NM(8), SITE(151769)))); }) - rise_102129)), ({ Value t240969 = get(q2_102140, NM(493), SITE(151770)); add(t240969, element(l_102141, 1.0)); })});
}
// function 145111
Value w17350(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_102687 = c.fn->held_()[0];  Value q2_102690 = c[0]; 
return Value(less(({ const Value t242341[] = {q2_102690, n3_102687}; call(G.dot3_4759, undefined, t242341, uint32_t(2)); }), Value(0.98), 0));
}
// function 145923
Value w17459(const Call& c) { (void)c;   const double way4_103072 = num(c.fn->held_()[0]); const Value chute2_103068 = c.fn->held_()[1]; const double v0_103071 = num(c.fn->held_()[2]);  Value v_103073 = c[0]; 
return Value(({ double t243282 = (less(v_103073, Value(30.0), 0) ? ((num(v_103073) * num(v_103073)) / 24.0) : 0.0); Jmax(t243282, (way4_103072 * (truthy(({ const Value t243281 = chute2_103068; !truthy(t243281) ? t243281 : Value(less(v_103073, Value(v0_103071), 0)); })) ? (num(v_103073) / v0_103071) : (((num(v_103073) * num(v_103073)) / v0_103071) / v0_103071)))); }));
}
// function 146133
Value w17491(const Call& c) { (void)c;   const Value k_103202 = c.fn->held_()[0];  Value v_103203 = c[0]; 
return Value(Jmin(255.0, (num(v_103203) * num(k_103202))));
}
// function 146689
Value w17547(const Call& c) { (void)c;     Value a2_103609 = c[0]; Value b_103610 = c[1]; 
return Value(({ Value t244535 = get(b_103610, NM(57), SITE(154909)); (num(t244535) - num(get(a2_103609, NM(57), SITE(154910)))); }));
}
// begin 148054
Value w17630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104170 = c[0]; 
(void)({ const double t246031 = 0.0; set(self, NM(126), Value(t246031), SITE(156338)); t246031; });
(void)({ const Value t246032 = A3_104170; set(self, NM(1502), t246032, SITE(156339)); t246032; });
return undefined;
}
// settle 148781
Value w17686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t246639 = c[0]; if (t246639.undef()) t246639 = Value(9000.0); Value ms_104453 = t246639; 
Value t_104454 = ({ const Value t246640 = global(NM(218), SITE(156742)); invoke(t246640, NM(219), SITE(156743), nullptr, uint32_t(0)); }); Value M7_104455 = get(self, NM(173), SITE(156744));
do {
{
(void)({ const Value t246641 = M7_104455; ({ const Value t246642[] = {Value(1000000000.0), Value(200.0)}; invoke(t246641, NM(681), SITE(156745), t246642, uint32_t(2)); }); });
}
} while (truthy(({ const Value t246645 = ({ const Value t246643 = get(M7_104455, NM(147), SITE(156746)); truthy(t246643) ? t246643 : lengthOf(get(M7_104455, NM(806), SITE(156747)), SITE(156748)); }); !truthy(t246645) ? t246645 : Value(less(Value((num(({ const Value t246644 = global(NM(218), SITE(156749)); invoke(t246644, NM(219), SITE(156750), nullptr, uint32_t(0)); })) - num(t_104454))), ms_104453, 0)); })));
return undefined;
}
// into 148803
Value w17689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_104462 = c[0]; Value s2_104463 = c[1]; Value st6_104464 = c[2]; Value dt_104465 = c[3]; Value jumped_104466 = c[4]; Value in__104467 = c[5]; Value cock_104468 = c[6]; 
Value T6_104469 = get(self, NM(1556), SITE(156769)); double v_104470 = std::fabs(num(({ const Value t246670 = get(st6_104464, NM(296), SITE(156770)); truthy(t246670) ? t246670 : Value(0.0); }))); double k_104471 = (12.0 + (0.35 * v_104470));
double a2_104472 = 0.0;
for (Walk t246671(listed({Value(1.0), Value(2.0), Value(3.0)})); t246671.next();) { Value d_104475 = t246671.now();
(void)(a2_104472 = ({ double t246675 = a2_104472; (t246675 + (({ Value t246674 = get(({ const Value t246672 = T6_104469; ({ const Value t246673[] = {add(s2_104463, Value((k_104471 * num(d_104475)))), G.PL_4956}; invoke(t246672, NM(81), SITE(156771), t246673, uint32_t(2)); }); }), NM(60), SITE(156772)); (num(t246674) - num(get(me_104462, NM(60), SITE(156773)))); }) / 3.0)); }));
}
Value go4_104473 = ({ const Value t246676[] = {Value(v_104470), Value(2.0), Value(12.0)}; call(G.ease_267, undefined, t246676, uint32_t(3)); }); double want_104474 = (num(({ const Value t246677[] = {Value(({ double t246682 = ({ double t246678 = a2_104472; (t246678 * (truthy(in__104467) ? 0.1 : 0.07)); }); (t246682 - (truthy(in__104467) ? 0.0 : ({ Value t246681 = get(me_104462, NM(60), SITE(156774)); (num(t246681) - num(get(({ const Value t246679 = T6_104469; ({ const Value t246680[] = {Value((num(s2_104463) - 14.0)), G.PL_4956}; invoke(t246679, NM(81), SITE(156775), t246680, uint32_t(2)); }); }), NM(60), SITE(156776)))); }))); })), Value((truthy(cock_104468) ? (-0.07) : (-0.11))), Value((truthy(cock_104468) ? 0.07 : 0.11))}; call(G.clamp4_264, undefined, t246677, uint32_t(3)); })) * num(go4_104473));
(void)({ const Value t246688 = (truthy(({ const Value t246687 = ({ const Value t246686 = jumped_104466; truthy(t246686) ? t246686 : Value(({ Value t246685 = get(self, NM(3629), SITE(156779)); equal(t246685, ({ 0.0; undefined; })); })); }); truthy(t246687) ? t246687 : Value(equal(get(self, NM(847), SITE(156780)), null)); })) ? Value(want_104474) : ({ Value t246684 = get(self, NM(3629), SITE(156777)); add(t246684, Value(({ double t246683 = (want_104474 - num(get(self, NM(3629), SITE(156778)))); (t246683 * (1.0 - std::exp(((-num(dt_104465)) * 2.2)))); }))); })); set(self, NM(3629), t246688, SITE(156781)); t246688; });
return ({ Value t246690 = get(self, NM(3629), SITE(156782)); add(t246690, Value((truthy(in__104467) ? ({ double t246689 = ((num(get(me_104462, NM(152), SITE(156783))) * v_104470) / 9.0); (t246689 + (truthy(get(st6_104464, NM(1015), SITE(156786))) ? (num(get(get(self, NM(1186), SITE(156784)), NM(639), SITE(156785))) * 0.5) : 0.0)); }) : 0.0))); });
}
// function 148925
Value w17696(const Call& c) { (void)c;     Value a2_104568 = c[0]; Value b_104569 = c[1]; 
return Value(({ Value t247459 = get(b_104569, NM(103), SITE(157551)); (num(t247459) - num(get(a2_104568, NM(103), SITE(157552)))); }));
}
// function 149124
Value w17720(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104513 = c.fn->held_()[0]; const Value st6_104478 = c.fn->held_()[1]; const Value s2_104482 = c.fn->held_()[2];   
return ({ const Value t247562 = get(self, NM(2334), SITE(157641)); ({ const Value t247563[] = {self, K2_104513, st6_104478, s2_104482}; invoke(t247562, NM(100), SITE(157642), t247563, uint32_t(4)); }); });
}
// function 149125
Value w17721(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_104513 = c.fn->held_()[0]; const Value s2_104482 = c.fn->held_()[1]; const Value yard4_104630 = c.fn->held_()[2]; const Value alive2_104631 = c.fn->held_()[3];   
return ({ const Value t247564 = get(self, NM(1570), SITE(157643)); ({ const Value t247565[] = {self, K2_104513, s2_104482, ({ Arr* t247566 = array(2); spread(t247566, yard4_104630); spread(t247566, alive2_104631); Value{t247566}; })}; invoke(t247564, NM(451), SITE(157644), t247565, uint32_t(4)); }); });
}
// run 149252
Value w17738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104675 = c[0]; Value g_104676 = c[1]; const Value t247650 = c[2]; needObject(t247650); Value v_104677 = get(t247650, NM(296), SITE(157709)); Value f3_104678 = get(t247650, NM(116), SITE(157710)); Value w_104679 = get(t247650, NM(4), SITE(157711)); Value h4_104680 = get(t247650, NM(140), SITE(157712)); Value yh_104681 = get(t247650, NM(856), SITE(157713)); Value gr_104682 = get(t247650, NM(1791), SITE(157714)); Value up6_104683 = get(t247650, NM(145), SITE(157715)); Value dir_104684 = get(t247650, NM(370), SITE(157716)); Value chase_104685 = get(t247650, NM(2971), SITE(157717)); Value hood_104686 = get(t247650, NM(164), SITE(157718)); Value K2_104687 = get(t247650, NM(1195), SITE(157719)); Value L5_104688 = get(t247650, NM(207), SITE(157720)); 
double far8_104689 = ((std::fabs(num(v_104677)) * 0.024) * num(({ const Value t247651[] = {Value(std::fabs(num(v_104677))), Value(22.0), Value(72.0)}; call(G.ease_267, undefined, t247651, uint32_t(3)); })));
(void)({ const Value t247652 = g_104676; ({ const Value t247653[] = {get(g_104676, NM(3532), SITE(157721))}; invoke(t247652, NM(1983), SITE(157722), t247653, uint32_t(1)); }); });
if ((far8_104689 > 0.06)) {
{
{
(void)({ const Value t247654 = g_104676; ({ const Value t247655[] = {get(g_104676, NM(3532), SITE(157723))}; invoke(t247654, NM(1826), SITE(157724), t247655, uint32_t(1)); }); });
(void)({ const Value t247656 = g_104676; ({ const Value t247657[] = {get(g_104676, NM(3595), SITE(157725))}; invoke(t247656, NM(3596), SITE(157726), t247657, uint32_t(1)); }); });
(void)({ const Value t247658 = g_104676; ({ const Value t247659[] = {Value(false)}; invoke(t247658, NM(1827), SITE(157727), t247659, uint32_t(1)); }); });
(void)({ const Value t247660 = g_104676; ({ const Value t247661[] = {get(g_104676, NM(1825), SITE(157728))}; invoke(t247660, NM(1983), SITE(157729), t247661, uint32_t(1)); }); });
(void)({ const Value t247662 = g_104676; ({ const Value t247663[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t247662, NM(3656), SITE(157730), t247663, uint32_t(4)); }); });
(void)({ const Value t247664 = g_104676; ({ const Value t247665[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t247664, NM(3598), SITE(157731), t247665, uint32_t(4)); }); });
(void)({ const Value t247666 = g_104676; ({ const Value t247667[] = {get(g_104676, NM(3604), SITE(157732))}; invoke(t247666, NM(530), SITE(157733), t247667, uint32_t(1)); }); });
{ double n3_104692 = 1.0;
for (; (n3_104692 < 9.0); (n3_104692 = (n3_104692 + 1.0))) {
{
(void)({ const Value t247669 = gl_104675; ({ const Value t247670[] = {TX(14012), made(SHAPE(2427), {({ const Value t247671 = gl_104675; ({ const Value t247672[] = {Value((4.0 * Jpow(1.7, (n3_104692 - 1.0))))}; invoke(t247671, NM(64), SITE(157734), t247672, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_104692)))})}; invoke(t247669, NM(839), SITE(157735), t247670, uint32_t(2)); }); });
(void)({ const Value t247673 = g_104676; ({ const Value t247674[] = {get(get(gl_104675, NM(1749), SITE(157736)), NM(296), SITE(157737))}; invoke(t247673, NM(3533), SITE(157738), t247674, uint32_t(1)); }); });
(void)({ const Value t247675 = g_104676; ({ const Value t247676[] = {get(g_104676, NM(3534), SITE(157739)), Value(0.0), Value(4.0)}; invoke(t247675, NM(3535), SITE(157740), t247676, uint32_t(3)); }); });
}
} }
(void)({ const Value t247677 = g_104676; ({ const Value t247678[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247677, NM(3656), SITE(157741), t247678, uint32_t(4)); }); });
(void)({ const Value t247679 = g_104676; ({ const Value t247680[] = {Value(true)}; invoke(t247679, NM(1827), SITE(157742), t247680, uint32_t(1)); }); });
(void)({ const Value t247681 = g_104676; ({ const Value t247682[] = {get(g_104676, NM(3532), SITE(157743))}; invoke(t247681, NM(1983), SITE(157744), t247682, uint32_t(1)); }); });
}
Value pace5_104690 = ({ const Value t247683 = get(get(self, NM(1186), SITE(157745)), NM(117), SITE(157746)); ({ const Value t247684[] = {Value(function(w17739, "", 1, {v_104677}, 2))}; invoke(t247683, NM(70), SITE(157747), t247684, uint32_t(1)); }); });
if (truthy(chase_104685)) {
(void)({ const Value t247685 = pace5_104690; ({ const Value t247686[] = {chase_104685}; invoke(t247685, NM(2), SITE(157748), t247686, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_104690, SITE(157749)))) {
{
(void)({ const Value t247687 = g_104676; ({ const Value t247688[] = {get(g_104676, NM(3532), SITE(157750))}; invoke(t247687, NM(1826), SITE(157751), t247688, uint32_t(1)); }); });
(void)({ const Value t247689 = g_104676; ({ const Value t247690[] = {Value(false)}; invoke(t247689, NM(1827), SITE(157752), t247690, uint32_t(1)); }); });
(void)({ const Value t247691 = g_104676; ({ const Value t247692[] = {get(g_104676, NM(1825), SITE(157753))}; invoke(t247691, NM(1983), SITE(157754), t247692, uint32_t(1)); }); });
(void)({ const Value t247693 = g_104676; ({ const Value t247694[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t247693, NM(3656), SITE(157755), t247694, uint32_t(4)); }); });
for (Walk t247695(pace5_104690); t247695.next();) { Value q2_104694 = t247695.now();
(void)({ const Value t247696 = self; ({ const Value t247697[] = {get(q2_104694, NM(124), SITE(157756)), listed({get(q2_104694, NM(7), SITE(157757)), get(q2_104694, NM(8), SITE(157758)), get(q2_104694, NM(493), SITE(157759))}), get(q2_104694, NM(60), SITE(157760)), get(q2_104694, NM(380), SITE(157761)), get(q2_104694, NM(374), SITE(157762)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_104687, L5_104688, Value(2.0), get(q2_104694, NM(3383), SITE(157763)), get(q2_104694, NM(171), SITE(157764))}; invoke(t247696, NM(6), SITE(157765), t247697, uint32_t(11)); }); });
}
(void)({ const Value t247698 = g_104676; ({ const Value t247699[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247698, NM(3656), SITE(157766), t247699, uint32_t(4)); }); });
(void)({ const Value t247700 = g_104676; ({ const Value t247701[] = {Value(true)}; invoke(t247700, NM(1827), SITE(157767), t247701, uint32_t(1)); }); });
(void)({ const Value t247702 = g_104676; ({ const Value t247703[] = {get(g_104676, NM(3532), SITE(157768))}; invoke(t247702, NM(1983), SITE(157769), t247703, uint32_t(1)); }); });
}
}
Value t_104691 = ({ const Value t247704 = gl_104675; invoke(t247704, NM(3667), SITE(157770), nullptr, uint32_t(0)); });
(void)({ const Value t247705 = g_104676; ({ const Value t247706[] = {get(g_104676, NM(1825), SITE(157771))}; invoke(t247705, NM(1983), SITE(157772), t247706, uint32_t(1)); }); });
(void)({ const Value t247707 = gl_104675; ({ const Value t247708[] = {TX(6830), made(SHAPE(2428), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t247709[] = {dir_104684, Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t247709, uint32_t(3)); }))) * num(f3_104678)) / num(w_104679)))), Value((1.0 - ((num(yh_104681) - (num(gr_104682) * num(f3_104678))) / num(h4_104680))))}), listed({Value(({ double t247710 = (far8_104689 * num(h4_104680)); (t247710 / (num(up6_104683) * num(f3_104678))); })), Value(({ double t247711 = (far8_104689 * num(w_104679)); (t247711 / (8.5 * num(f3_104678))); })), Value(0.3), Value(far8_104689)})})}; invoke(t247707, NM(839), SITE(157773), t247708, uint32_t(2)); }); });
(void)({ const Value t247712 = gl_104675; ({ const Value t247713[] = {t_104691}; invoke(t247712, NM(1128), SITE(157774), t247713, uint32_t(1)); }); });
(void)({ const Value t247714 = gl_104675; ({ const Value t247715[] = {({ Obj* t247716 = object(2); copyInto(t247716, get(gl_104675, NM(1749), SITE(157775))); t247716->put(NM(126), Value(0.0)); Value{t247716}; }), Value(0.0), Value(0.0)}; invoke(t247714, NM(451), SITE(157776), t247715, uint32_t(3)); }); });
(void)({ const Value t247717 = g_104676; ({ const Value t247718[] = {get(get(gl_104675, NM(1749), SITE(157777)), NM(296), SITE(157778))}; invoke(t247717, NM(3533), SITE(157779), t247718, uint32_t(1)); }); });
(void)({ const Value t247719 = g_104676; ({ const Value t247720[] = {get(g_104676, NM(3534), SITE(157780)), Value(0.0), Value(4.0)}; invoke(t247719, NM(3535), SITE(157781), t247720, uint32_t(3)); }); });
(void)({ const Value t247721 = g_104676; ({ const Value t247722[] = {get(g_104676, NM(1825), SITE(157782))}; invoke(t247721, NM(1826), SITE(157783), t247722, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t247723 = g_104676; ({ const Value t247724[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t247723, NM(3656), SITE(157784), t247724, uint32_t(4)); }); });
(void)({ const Value t247725 = g_104676; ({ const Value t247726[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t247725, NM(3598), SITE(157785), t247726, uint32_t(4)); }); });
(void)({ const Value t247727 = g_104676; ({ const Value t247728[] = {get(g_104676, NM(3604), SITE(157786))}; invoke(t247727, NM(530), SITE(157787), t247728, uint32_t(1)); }); });
(void)({ const Value t247729 = g_104676; ({ const Value t247730[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247729, NM(3656), SITE(157788), t247730, uint32_t(4)); }); });
if (truthy(({ const Value t247731 = hood_104686; !truthy(t247731) ? t247731 : Value(double(i32(num(get(self, NM(126), SITE(157789)))) & i32(1.0))); }))) {
(void)({ const Value t247732 = gl_104675; invoke(t247732, NM(3667), SITE(157790), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t247733 = g_104676; ({ const Value t247734[] = {get(g_104676, NM(3532), SITE(157791))}; invoke(t247733, NM(1826), SITE(157792), t247734, uint32_t(1)); }); });
return undefined;
}
// loft_ 149462
Value w17753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104850 = c[0]; Value L5_104851 = c[1]; Value s2_104852 = c[2]; 
Value G22_104853 = ({ const Value t248067 = self; ({ const Value t248068[] = {K2_104850, s2_104852}; invoke(t248067, NM(3626), SITE(158114), t248068, uint32_t(2)); }); }); Value m3_104854 = get(self, NM(66), SITE(158115)); Value F6_104855 = get(get(get(self, NM(522), SITE(158116)), NM(3577), SITE(158117)), NM(3625), SITE(158118)); Value o_104856 = ({ const Value t248070 = self; Value t248069 = get(t248070, NM(319), SITE(158119)); if (!truthy(t248069)) { t248069 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(t248070, NM(319), t248069, SITE(158120)); } t248069; }); double k_104857 = (0.85 * num(element(F6_104855, 3.0)));
{ double i_104858 = 0.0;
for (; (i_104858 < 3.0); (i_104858 = (i_104858 + 1.0))) {
{
Value q2_104859 = element(m3_104854, (12.0 + i_104858));
{ double n3_104860 = 0.0;
for (; (n3_104860 < 3.0); (n3_104860 = (n3_104860 + 1.0))) {
(void)(q2_104859 = ({ Value t248077 = q2_104859; add(t248077, Value(({ double t248076 = ((108.0 + (0.6 * num(({ const Value t248073[] = {({ Value t248074 = listed({Value(98.0), Value(95.0), Value(90.0)}); element(t248074, n3_104860); }), element(G22_104853, n3_104860), Value(0.3)}; call(G.mix3_265, undefined, t248073, uint32_t(3)); })))) / 255.0); (t248076 * num(element(m3_104854, ({ double t248075 = (n3_104860 * 4.0); (t248075 + i_104858); })))); }))); }));
} }
(void)({ double t248081 = i_104858; ({ const Value t248080 = ({ const Value t248078[] = {({ const Value t248079[] = {q2_104859, Value((num(element(F6_104855, i_104858)) * 0.92)), Value(k_104857)}; call(G.mix3_265, undefined, t248079, uint32_t(3)); })}; call(G.clamp4_264, undefined, t248078, uint32_t(1)); }); put(o_104856, Value(t248081), t248080); t248080; }); });
}
} }
(void)({ const Value t248083 = (equal(get(get(get(self, NM(4), SITE(158122)), NM(104), SITE(158123)), NM(80), SITE(158124)), TX(191)) ? Value(1.0) : ({ const Value t248082[] = {get(L5_104851, NM(65), SITE(158121)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t248082, uint32_t(3)); })); put(o_104856, Value(3.0), t248083); t248083; });
return o_104856;
}
// flake 150405
Value w17845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105444 = c[0]; Value w_105445 = c[1]; Value r4_105446 = c[2]; Value life_105447 = c[3]; 
Value D11_105448 = get(self, NM(1074), SITE(159442)); Value c2_105449 = ({ const Value t249566 = self; ({ const Value t249567[] = {u_105444, w_105445}; invoke(t249566, NM(1726), SITE(159443), t249567, uint32_t(2)); }); });
double last4_105450 = (-1.0); double many4_105451 = 0.0;
{ Value j_105452 = (truthy(get(self, NM(126), SITE(159446))) ? element(get(self, NM(255), SITE(159445)), c2_105449) : Value((-1.0))); double k_105453 = 0.0;
for (; ((less(j_105452, Value(0.0), 3) && ({ Value t249570 = j_105452; less(t249570, get(self, NM(126), SITE(159447)), 0); })) && (k_105453 < 12.0)); (void)(j_105452 = ({ Value t249568 = get(self, NM(113), SITE(159444)); element(t249568, j_105452); })), (k_105453 = (k_105453 + 1.0))) {
{
double e_105454 = ({ Value t249571 = j_105452; (num(t249571) * G.S21_4988); });
if ((!equal(element(D11_105448, (e_105454 + 7.0)), Value(1.0)) || less(element(D11_105448, (e_105454 + 2.0)), Value(0.0), 2))) {
continue;
}
(many4_105451 = (many4_105451 + 1.0));
if (((last4_105450 < 0.0) || ({ Value t249572 = element(D11_105448, (e_105454 + 2.0)); less(t249572, element(D11_105448, (last4_105450 + 2.0)), 0); }))) {
(void)(last4_105450 = e_105454);
}
}
} }
if ((({ double t249573 = many4_105451; (t249573 >= G.MANY4_4992); }) && !truthy(life_105447))) {
{
Value m3_105455 = element(D11_105448, (last4_105450 + 2.0));
(void)({ double t249576 = (last4_105450 + 2.0); ({ const double t249575 = Jmin(1.1, std::sqrt(({ double t249574 = (num(m3_105455) * num(m3_105455)); (t249574 + (num(r4_105446) * num(r4_105446))); }))); put(D11_105448, Value(t249576), Value(t249575)); t249575; }); });
return undefined;
}
}
(void)({ const Value t249577 = self; ({ const Value t249578[] = {u_105444, w_105445, r4_105446, Value(1.0), life_105447}; invoke(t249577, NM(307), SITE(159448), t249578, uint32_t(5)); }); });
return undefined;
}
// scratch 151311
Value w17907(const Call& c) { Globals& G = *now_; (void)c;     Value o_105887 = c[0]; Value u_105888 = c[1]; 
(void)({ const Value t250265[] = {o_105887, Value(G.STAND2_5034), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t250266[] = {u_105888}; call(G.ease10_5017, undefined, t250266, uint32_t(1)); }))))), TX(1209), TX(278)}; call(G.pose3_5050, undefined, t250265, uint32_t(6)); });
(void)({ const Value t250267 = o_105887; const Value t250268 = Value(11.0); const Value t250269 = element(t250267, t250268); const Value t250270 = add(t250269, Value(({ double t250272 = (0.025 * std::sin((num(u_105888) * 19.0))); (t250272 * num(({ const Value t250271[] = {Value(((num(u_105888) * 3.0) - 0.8))}; call(G.ease10_5017, undefined, t250271, uint32_t(1)); }))); }))); put(t250267, t250268, t250270); t250270; });
(void)({ const Value t250273 = o_105887; const Value t250274 = Value(12.0); const Value t250275 = element(t250273, t250274); const Value t250276 = add(t250275, Value((0.02 * std::cos((num(u_105888) * 19.0))))); put(t250273, t250274, t250276); t250276; });
return undefined;
}
// facepalm 151344
Value w17912(const Call& c) { Globals& G = *now_; (void)c;     Value o_105902 = c[0]; Value u_105903 = c[1]; 
return ({ const Value t250318[] = {o_105902, Value(G.STAND2_5034), Value(5.0), Value((18.0 * num(({ const Value t250319[] = {Value((num(u_105903) * 2.0))}; call(G.ease10_5017, undefined, t250319, uint32_t(1)); })))), TX(2299), (less(u_105903, Value(0.25), 1) ? TX(961) : TX(2299))}; call(G.pose3_5050, undefined, t250318, uint32_t(6)); });
}
// stand 153885
Value w18078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106954 = c[0]; Value u_106955 = c[1]; Value h4_106956 = c[2]; Value pitch_106957 = c[3]; Value heave_106958 = c[4]; Value lie2_106959 = c[5]; 
Value C7_106960 = get(self, NM(186), SITE(162927)); Value s2_106961 = get(self, NM(492), SITE(162928)); double big4_106962 = Jmin(1.0, num(h4_106956)); Value k_106963 = get(C7_106960, NM(83), SITE(162929)); double heavy2_106964 = ((equal(k_106963, TX(766)) || equal(k_106963, TX(769))) ? 0.35 : 1.0); double sw_106965 = (1.0 - std::exp(((-Jmax(0.0, (num(u_106955) - 0.03))) * 5.5))); double way4_106966 = ({ const double t253789 = (less(element(s2_106961, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(474), Value(t253789), SITE(162930)); t253789; });
(void)({ const double t253790 = ((((way4_106966 * (0.06 + (0.17 * std::fabs(num(element(s2_106961, 0.0)))))) * big4_106962) * sw_106965) * heavy2_106964); set(p_106954, NM(847), Value(t253790), SITE(162931)); t253790; });
(void)({ const double t253793 = ({ double t253792 = (-std::sin(num(get(p_106954, NM(847), SITE(162932))))); (t253792 * ({ double t253791 = (num(get(C7_106960, NM(85), SITE(162933))) / 2.0); (t253791 - num(get(p_106954, NM(1990), SITE(162934)))); })); }); set(p_106954, NM(271), Value(t253793), SITE(162935)); t253793; });
(void)({ const double t253796 = ({ double t253795 = ({ double t253794 = ((((way4_106966 * 0.1) * big4_106962) * heavy2_106964) * std::exp(((-num(u_106955)) * 2.6))); (t253794 * std::sin(((num(u_106955) * G.TAU64_5091) * 1.35))); }); (t253795 + ((num(element(s2_106961, 1.0)) * 0.012) * big4_106962)); }); set(p_106954, NM(374), Value(t253796), SITE(162936)); t253796; });
(void)({ const Value t253797 = heave_106958; set(p_106954, NM(145), t253797, SITE(162937)); t253797; });
if (truthy(pitch_106957)) {
(void)({ const Value t253798 = self; ({ const Value t253799[] = {p_106954, pitch_106957, get(C7_106960, NM(149), SITE(162938))}; invoke(t253798, NM(245), SITE(162939), t253799, uint32_t(3)); }); });
}
if (less(lie2_106959, Value(0.0), 1)) {
{
(void)({ const double t253801 = ({ double t253800 = ((way4_106966 * num(lie2_106959)) * 82.0); (t253800 * G.D7_5092); }); set(p_106954, NM(374), Value(t253801), SITE(162940)); t253801; });
(void)({ const Value t253802 = p_106954; const Value t253804 = get(t253802, NM(145), SITE(162941)); const Value t253805 = add(t253804, Value((0.16 * num(lie2_106959)))); set(t253802, NM(145), t253805, SITE(162942)); t253805; });
(void)({ const Value t253806 = p_106954; const Value t253808 = get(t253806, NM(380), SITE(162943)); const double t253809 = (num(t253808) * (1.0 - num(lie2_106959))); set(t253806, NM(380), Value(t253809), SITE(162944)); t253809; });
}
}
return undefined;
}
// constructor 154528
Value w18118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_107387 = c[0]; 
(void)({ const Value t254705 = tour2_107387; set(self, NM(174), t254705, SITE(163715)); t254705; });
(void)({ const Value t254706 = null; set(self, NM(1502), t254706, SITE(163716)); t254706; });
(void)({ const double t254707 = 0.0; set(self, NM(152), Value(t254707), SITE(163717)); t254707; });
(void)({ const Value t254709 = ({ const Value t254708[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t254708, uint32_t(2)); }); set(self, NM(746), t254709, SITE(163718)); t254709; });
(void)({ const double t254710 = 0.0; set(self, NM(1286), Value(t254710), SITE(163719)); t254710; });
(void)({ const double t254711 = 0.0; set(self, NM(1683), Value(t254711), SITE(163720)); t254711; });
(void)({ const Value t254712 = construct(G.Cab_4983, nullptr, uint32_t(0)); set(self, NM(1573), t254712, SITE(163721)); t254712; });
(void)({ const Value t254713 = construct(G.Glass2_4993, nullptr, uint32_t(0)); set(self, NM(228), t254713, SITE(163722)); t254713; });
(void)({ const double t254714 = 0.0; set(self, NM(654), Value(t254714), SITE(163723)); t254714; });
return self;
}
// headOf2 155642
Value w18220(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107906 = c[0]; 
return ({ const Value t256530 = ({ const Value t256529 = ({ Value t256523 = G.OWN8_5130; element(t256523, ({ const Value t256522 = get(c2_107906, NM(2000), SITE(165613)); !t256522.none() ? t256522 : get(c2_107906, NM(495), SITE(165614)); })); }); truthy(t256529) ? t256529 : ({ Value t256525; t256525 = ({ const Value t256528 = ({ const Value t256526 = G.HEADS_5129; ({ const Value t256527[] = {Value(function(w18221, "", 1, {c2_107906}, 2))}; invoke(t256526, NM(208), SITE(165615), t256527, uint32_t(1)); }); }); if (t256528.none()) goto L256524; element(t256528, 0.0); }); L256524: t256525; }); }); truthy(t256530) ? t256530 : G.FUN_5132; });
}
// called 155760
Value w18252(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107951 = c[0]; 
return ({ const Value t256688 = ({ const Value t256687[] = {get(c2_107951, NM(495), SITE(165735))}; call(G.own7_5152, undefined, t256687, uint32_t(1)); }); truthy(t256688) ? t256688 : get(get(c2_107951, NM(1266), SITE(165736)), NM(91), SITE(165737)); });
}
// spell2 156666
Value w18335(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108173 = c[0]; 
Value l_108174 = Value(array());
for (Walk t257340(Value(toStr(({ const Value t257341 = s2_108173; !t257341.none() ? t257341 : TX(2); })))); t257340.next();) { Value c2_108175 = t257340.now();
{
Value k_108176 = ({ const Value t257342 = G.ABC_5217; ({ const Value t257343[] = {c2_108175}; invoke(t257342, NM(229), SITE(166405), t257343, uint32_t(1)); }); });
if (less(k_108176, Value(0.0), 3)) {
(void)({ const Value t257344 = l_108174; ({ const Value t257345[] = {k_108176}; invoke(t257344, NM(2), SITE(166406), t257345, uint32_t(1)); }); });
}
}
}
return l_108174;
}
// tick 157108
Value w18376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108335 = c[0]; const Value t257911 = c[1]; needObject(t257911); Value v_108336 = get(t257911, NM(296), SITE(166944)); Value t257912 = get(t257911, NM(774), SITE(166945)); if (t257912.undef()) t257912 = Value(0.0); Value ask2_108337 = t257912; Value t257913 = get(t257911, NM(747), SITE(166946)); if (t257913.undef()) t257913 = Value(0.0); Value curve9_108338 = t257913; Value t257914 = get(t257911, NM(2019), SITE(166947)); if (t257914.undef()) t257914 = Value(0.9); Value mu_108339 = t257914; Value t257915 = get(t257911, NM(818), SITE(166948)); if (t257915.undef()) t257915 = Value(1.0); Value load_108340 = t257915; Value t257916 = get(t257911, NM(673), SITE(166949)); if (t257916.undef()) t257916 = listed({Value((-1.0)), Value(1.0)}); Value room9_108341 = t257916; Value t257917 = get(t257911, NM(621), SITE(166950)); if (t257917.undef()) t257917 = null; Value wall6_108342 = t257917; Value t257918 = get(t257911, NM(1530), SITE(166951)); if (t257918.undef()) t257918 = Value(0.5); Value loose3_108343 = t257918; Value t257919 = get(t257911, NM(642), SITE(166952)); if (t257919.undef()) t257919 = Value(0.0); Value along4_108344 = t257919; Value t257920 = get(t257911, NM(2026), SITE(166953)); if (t257920.undef()) t257920 = Value(0.0); Value gas_108345 = t257920; Value t257921 = get(t257911, NM(392), SITE(166954)); if (t257921.undef()) t257921 = Value(0.0); Value brake_108346 = t257921; Value t257922 = get(t257911, NM(110), SITE(166955)); if (t257922.undef()) t257922 = Value(false); Value wild3_108347 = t257922; Value t257923 = get(t257911, NM(620), SITE(166956)); if (t257923.undef()) t257923 = Value(0.0); Value bank7_108348 = t257923; Value t257924 = get(t257911, NM(203), SITE(166957)); if (t257924.undef()) t257924 = null; Value hard_108349 = t257924; 
double a2_108350 = std::fabs(num(v_108336)); double beyond_108351 = ({ double t257927 = ({ Value t257925 = element(room9_108341, 0.0); (num(t257925) - num(get(self, NM(8), SITE(166958)))); }); Jmax(Jmax(t257927, ({ Value t257926 = get(self, NM(8), SITE(166959)); (num(t257926) - num(element(room9_108341, 1.0))); })), 0.0); }); Value off3_108352 = ({ const Value t257929 = ({ const Value t257928[] = {Value((beyond_108351 / 1.6))}; call(G.clamp24_5225, undefined, t257928, uint32_t(1)); }); set(self, NM(442), t257929, SITE(166960)); t257929; }); double A3_108353 = (({ double t257931 = ({ double t257930 = (num(mu_108339) * num(load_108340)); (t257930 * G.G19_5224); }); (t257931 * (1.0 - (num(off3_108352) * (1.0 - num(loose3_108343))))); }) + 0.000001);
double out10_108354 = ({ double t257932 = ((num(v_108336) * num(v_108336)) * num(curve9_108338)); (t257932 - (G.G19_5224 * std::sin(num(bank7_108348)))); });
{
double o_108369 = ((a2_108350 > 8.0) ? (std::sqrt(({ double t257934 = std::fabs(out10_108354); (t257934 / ({ double t257933 = (num(mu_108339) * num(load_108340)); (t257933 * G.G19_5224); })); })) - 1.0) : 0.0);
if (less(Value(o_108369), get(self, NM(3917), SITE(166961)), 1)) {
{
(void)({ const double t257935 = o_108369; set(self, NM(3917), Value(t257935), SITE(166962)); t257935; });
(void)({ const double t257936 = std::fabs(num(curve9_108338)); set(self, NM(2697), Value(t257936), SITE(166963)); t257936; });
}
} else {
if ((o_108369 < 0.01)) {
(void)({ const Value t257937 = self; const Value t257939 = get(t257937, NM(3917), SITE(166964)); const double t257940 = (num(t257939) * std::exp(((-num(h4_108335)) / 1.2))); set(t257937, NM(3917), Value(t257940), SITE(166965)); t257940; });
}
}
}
(void)({ const Value t257941 = self; const Value t257943 = get(t257941, NM(2517), SITE(166966)); const Value t257944 = add(t257943, h4_108335); set(t257941, NM(2517), t257944, SITE(166967)); t257944; });
Value held6_108355 = ({ const Value t257949 = ({ const Value t257945 = get(self, NM(2062), SITE(166968)); !truthy(t257945) ? t257945 : Value(!truthy(get(self, NM(639), SITE(166969)))); }); !truthy(t257949) ? t257949 : Value(({ double t257948 = ({ double t257946 = out10_108354; (t257946 * num(get(self, NM(2062), SITE(166970)))); }); (t257948 > ({ double t257947 = ((0.9 * num(mu_108339)) * num(load_108340)); (t257947 * G.G19_5224); })); })); });
if (truthy(get(self, NM(2062), SITE(166971)))) {
{
if (((a2_108350 < 2.0) || (!truthy(held6_108355) && ((less(get(self, NM(2062), SITE(166974)), Value(0.0), 1) ? ({ Value t257950 = element(room9_108341, 1.0); (num(t257950) - num(get(self, NM(8), SITE(166972)))); }) : ({ Value t257951 = get(self, NM(8), SITE(166973)); (num(t257951) - num(element(room9_108341, 0.0))); })) > 0.4)))) {
(void)({ const double t257952 = 0.0; set(self, NM(2062), Value(t257952), SITE(166975)); t257952; });
} else {
{
(void)(ask2_108337 = Value((truthy(held6_108355) ? 0.0 : ((-0.7) * num(get(self, NM(2062), SITE(166976)))))));
(void)(out10_108354 = 0.0);
}
}
}
}
Value lon_108356 = ({ const Value t257953[] = {Value((std::fabs(num(along4_108344)) / (A3_108353 * 1.1)))}; call(G.clamp24_5225, undefined, t257953, uint32_t(1)); }); double have3_108357 = (A3_108353 * Jmax(0.6, std::sqrt((1.0 - (num(lon_108356) * num(lon_108356))))));
if (truthy(get(self, NM(639), SITE(166977)))) {
return ({ const Value t257954 = self; ({ const Value t257955[] = {h4_108335, Value(a2_108350), Value(A3_108353), Value(out10_108354), wall6_108342}; invoke(t257954, NM(15), SITE(166978), t257955, uint32_t(5)); }); });
}
(void)({ const Value t257956 = self; const Value t257958 = get(t257956, NM(125), SITE(166979)); const Value t257959 = add(t257958, Value(({ double t257963 = ({ Value t257961 = ({ const Value t257960[] = {ask2_108337, Value((-1.0)), Value(1.0)}; call(G.clamp24_5225, undefined, t257960, uint32_t(3)); }); (num(t257961) - num(get(self, NM(125), SITE(166980)))); }); (t257963 * (1.0 - std::exp(({ double t257962 = (-num(h4_108335)); (t257962 / num(get(self, NM(1512), SITE(166981)))); })))); }))); set(t257956, NM(125), t257959, SITE(166982)); t257959; });
double top3_108358 = Jmin((0.26 * a2_108350), (5.4 * std::sqrt(Jmin(1.2, (A3_108353 / G.G19_5224))))); double firm2_108359 = (0.6 * have3_108357); Value want_108360 = ({ const Value t257964[] = {Value(({ double t257966 = ({ double t257965 = (num(get(self, NM(125), SITE(166983))) * top3_108358); (t257965 - num(get(self, NM(850), SITE(166984)))); }); (t257966 / num(get(self, NM(1238), SITE(166985)))); })), Value((-firm2_108359)), Value(firm2_108359)}; call(G.clamp24_5225, undefined, t257964, uint32_t(3)); });
(void)({ const Value t257967 = self; const Value t257969 = get(t257967, NM(268), SITE(166986)); const Value t257970 = add(t257969, Value(({ double t257972 = (num(want_108360) - num(get(self, NM(268), SITE(166987)))); (t257972 * (1.0 - std::exp(({ double t257971 = (-num(h4_108335)); (t257971 / num(get(self, NM(2063), SITE(166988)))); })))); }))); set(t257967, NM(268), t257970, SITE(166989)); t257970; });
double need3_108361 = ({ Value t257973 = get(self, NM(268), SITE(166990)); (num(t257973) - out10_108354); }); double use_108362 = ({ const double t257974 = (std::fabs(need3_108361) / have3_108357); set(self, NM(839), Value(t257974), SITE(166991)); t257974; }); Value over25_108363 = ({ const Value t257975[] = {Value(use_108362), Value(1.0), Value(1.5)}; call(G.ease13_5226, undefined, t257975, uint32_t(3)); }); double all6_108364 = (A3_108353 * (1.0 - (0.07 * num(over25_108363)))); double scrub3_108365 = ((a2_108350 < 1.0) ? 0.0 : Jmin((0.45 * A3_108353), ({ double t257978 = (((have3_108357 * 0.12) * Jpow(Jmin(1.0, use_108362), 2.0)) + ((0.24 * A3_108353) * num(over25_108363))); (t257978 + ({ double t257977 = (num(off3_108352) * 1.5); (t257977 * num(({ const Value t257976[] = {Value(a2_108350), Value(1.0), Value(9.0)}; call(G.ease13_5226, undefined, t257976, uint32_t(3)); }))); })); }))); double got_108366 = ({ const double t257980 = (Jsign(need3_108361) * Jmin((have3_108357 * num(({ const Value t257979[] = {Value(use_108362)}; call(G.give_5236, undefined, t257979, uint32_t(1)); }))), std::sqrt(((all6_108364 * all6_108364) - (scrub3_108365 * scrub3_108365))))); set(self, NM(851), Value(t257980), SITE(166992)); t257980; });
(void)({ const double t257981 = scrub3_108365; set(self, NM(1538), Value(t257981), SITE(166993)); t257981; });
(void)({ const double t257982 = (1.0 - std::sqrt(Jmax(0.0, (1.0 - Jpow((got_108366 / A3_108353), 2.0))))); set(self, NM(3383), Value(t257982), SITE(166994)); t257982; });
(void)({ const Value t257983 = self; const Value t257985 = get(t257983, NM(850), SITE(166995)); const Value t257986 = add(t257985, Value(((got_108366 + out10_108354) * num(h4_108335)))); set(t257983, NM(850), t257986, SITE(166996)); t257986; });
double most2_108367 = (0.5 * a2_108350);
if ((std::fabs(num(get(self, NM(850), SITE(166997)))) > most2_108367)) {
(void)({ const double t257987 = (Jsign(num(get(self, NM(850), SITE(166998)))) * most2_108367); set(self, NM(850), Value(t257987), SITE(166999)); t257987; });
}
(void)({ const Value t257988 = self; const Value t257990 = get(t257988, NM(8), SITE(167000)); const Value t257991 = add(t257990, Value((num(get(self, NM(850), SITE(167001))) * num(h4_108335)))); set(t257988, NM(8), t257991, SITE(167002)); t257991; });
(void)({ const Value t257996 = ((a2_108350 < 4.0) ? Value(0.0) : ({ const Value t257992[] = {Value(({ double t257995 = (0.38 * num(({ const Value t257993[] = {Value(use_108362), Value(0.7), Value(1.06)}; call(G.ease13_5226, undefined, t257993, uint32_t(3)); }))); (t257995 + (0.62 * num(({ const Value t257994[] = {Value((std::fabs(out10_108354) / have3_108357)), Value(0.95), Value(1.4)}; call(G.ease13_5226, undefined, t257994, uint32_t(3)); })))); }))}; call(G.clamp24_5225, undefined, t257992, uint32_t(1)); })); set(self, NM(219), t257996, SITE(167003)); t257996; });
(void)({ const Value t257997 = self; const Value t257999 = get(t257997, NM(394), SITE(167004)); const Value t258000 = add(t257999, Value(({ double t258005 = ({ double t258004 = (truthy(get(self, NM(760), SITE(167005))) ? 0.0 : ({ double t258003 = (((-Jsign(got_108366)) * 0.07) * num(({ const Value t258001[] = {Value(use_108362), Value(0.6), Value(1.3)}; call(G.ease13_5226, undefined, t258001, uint32_t(3)); }))); (t258003 * num(({ const Value t258002[] = {Value(a2_108350), Value(5.0), Value(14.0)}; call(G.ease13_5226, undefined, t258002, uint32_t(3)); }))); })); (t258004 - num(get(self, NM(394), SITE(167006)))); }); (t258005 * (1.0 - std::exp(((-num(h4_108335)) / 0.16)))); }))); set(t257997, NM(394), t258000, SITE(167007)); t258000; });
(void)({ const Value t258007 = ({ double t258006 = ((a2_108350 > 0.5) ? (-std::atan2(num(get(self, NM(850), SITE(167008))), Jmax(4.0, a2_108350))) : 0.0); add(Value(t258006), get(self, NM(394), SITE(167009))); }); set(self, NM(847), t258007, SITE(167010)); t258007; });
Value bad_108368 = ({ const Value t258014 = ({ const Value t258013 = ({ const Value t258009 = ({ const Value t258008 = wild3_108347; !truthy(t258008) ? t258008 : Value(!truthy(get(self, NM(760), SITE(167011)))); }); !truthy(t258009) ? t258009 : Value((a2_108350 > 14.0)); }); !truthy(t258013) ? t258013 : Value(({ double t258012 = std::fabs(out10_108354); (t258012 > ({ double t258011 = ({ double t258010 = ((1.3 * num(mu_108339)) * num(load_108340)); (t258010 * G.G19_5224); }); (t258011 * (1.0 - (0.3 * num(off3_108352)))); })); })); }); !truthy(t258014) ? t258014 : Value((less(gas_108345, Value(0.85), 1) || less(brake_108346, Value(0.9), 1))); });
(void)({ const Value t258016 = (truthy(bad_108368) ? add(get(self, NM(2001), SITE(167012)), h4_108335) : Value(Jmax(0.0, ({ Value t258015 = get(self, NM(2001), SITE(167013)); (num(t258015) - (2.0 * num(h4_108335))); })))); set(self, NM(2001), t258016, SITE(167014)); t258016; });
if (less(get(self, NM(2001), SITE(167015)), Value(0.7), 1)) {
{
(void)({ const double t258017 = 0.0; set(self, NM(2001), Value(t258017), SITE(167016)); t258017; });
(void)({ const Value t258020 = made(SHAPE(2535), {Value(0.0), ({ const Value t258018[] = {Value((a2_108350 / (0.6 * A3_108353))), Value(1.4), Value(7.0)}; call(G.clamp24_5225, undefined, t258018, uint32_t(3)); }), Value(({ const double t258019 = Jsign(num(curve9_108338)); truthy(t258019) ? t258019 : 1.0; })), Value(((2.0 * M_PI) * ((a2_108350 > 36.0) ? 2.0 : 1.0)))}); set(self, NM(639), t258020, SITE(167017)); t258020; });
}
}
if (truthy(held6_108355)) {
{
(void)({ const double t258022 = ({ Value t258021 = get(self, NM(1538), SITE(167018)); Jmax(num(t258021), ((0.5 * A3_108353) + (1.5 * num(off3_108352)))); }); set(self, NM(1538), Value(t258022), SITE(167019)); t258022; });
(void)({ const double t258023 = Jmax(num(get(self, NM(219), SITE(167020))), 0.5); set(self, NM(219), Value(t258023), SITE(167021)); t258023; });
}
}
(void)({ const Value t258024 = self; ({ const Value t258025[] = {wall6_108342, h4_108335, hard_108349, Value((got_108366 + out10_108354)), Value(A3_108353)}; invoke(t258024, NM(1150), SITE(167022), t258025, uint32_t(5)); }); });
return undefined;
}
// soft01 157456
Value w18400(const Call& c) { Globals& G = *now_; (void)c;     Value x_108457 = c[0]; 
(void)(x_108457 = ({ const Value t258261[] = {x_108457}; call(G.clamp4_264, undefined, t258261, uint32_t(1)); }));
return Value(({ double t258263 = ({ Value t258262 = x_108457; (num(t258262) * num(x_108457)); }); (t258263 * (3.0 - (2.0 * num(x_108457)))); }));
}
// grid 157894
Value w18429(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108718 = c.fn->held_()[0];  Value n3_108727 = c[0]; Value t258848 = c[1]; if (t258848.undef()) t258848 = Value(4.6); Value len3_108728 = t258848; Value t258849 = c[2]; if (t258849.undef()) t258849 = len3_108728; Value longest2_108729 = t258849; 
return made(SHAPE(2541), {Value(({ double t258853 = ({ double t258852 = (num(get(c2_108718, NM(103), SITE(167812))) - 0.6); (t258852 - ({ double t258851 = ({ double t258850 = G.ROW7_5281; Jmax(t258850, num(add(longest2_108729, Value(3.0)))); }); (t258851 * double(i32(num(n3_108727)) >> (u32(1.0) & 31))); })); }); (t258853 - (num(len3_108728) / 2.0)); })), Value((truthy(double(i32(num(n3_108727)) & i32(1.0))) ? G.LANE_288 : 0.0))});
}
// unhurt 158938
Value w18531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260058 = c[0]; if (t260058.undef()) t260058 = Value(object()); const Value t260059 = t260058; needObject(t260059); Value t260060 = get(t260059, NM(3789), SITE(169175)); if (t260060.undef()) t260060 = Value(false); Value hurt_109006 = t260060; Value t260061 = get(t260059, NM(446), SITE(169176)); if (t260061.undef()) t260061 = Value(false); Value seen4_109007 = t260061; 
Value n3_109008 = get(self, NM(219), SITE(169177));
if (truthy(({ const Value t260062 = hurt_109006; truthy(t260062) ? t260062 : get(n3_109008, NM(2059), SITE(169178)); }))) {
return undefined;
}
if (truthy(({ const Value t260065 = get(n3_109008, NM(1070), SITE(169179)); !truthy(t260065) ? t260065 : Value(({ double t260064 = ({ Value t260063 = get(self, NM(174), SITE(169180)); (num(t260063) - num(get(n3_109008, NM(1070), SITE(169181)))); }); (t260064 < G.CALM5_5314); })); }))) {
{
(void)({ const Value t260067 = n3_109008; Value t260066 = get(t260067, NM(4012), SITE(169182)); if (t260066.none()) { t260066 = ({ Value t260070 = add(({ Value t260068 = get(n3_109008, NM(1070), SITE(169184)); add(t260068, Value(G.CALM5_5314)); }), Value(0.1)); add(t260070, Value((0.6 * num(({ const Value t260069 = self; invoke(t260069, NM(1383), SITE(169185), nullptr, uint32_t(0)); }))))); }); set(t260067, NM(4012), t260066, SITE(169183)); } t260066; });
return undefined;
}
}
(void)({ const Value t260071 = null; set(n3_109008, NM(4012), t260071, SITE(169186)); t260071; });
Value bad_109009 = ({ const Value t260073 = ({ const bool t260072 = less(get(self, NM(2366), SITE(169187)), Value(0.0), 1); t260072 ? Value(t260072) : get(n3_109008, NM(1160), SITE(169188)); }); truthy(t260073) ? t260073 : get(n3_109008, NM(1318), SITE(169189)); });
(void)({ const bool t260074 = true; set(n3_109008, NM(2059), Value(t260074), SITE(169190)); t260074; });
(void)({ const Value t260075 = null; set(n3_109008, NM(4013), t260075, SITE(169191)); t260075; });
Value was_109010 = get(self, NM(2366), SITE(169192));
(void)({ const double t260076 = 0.0; set(self, NM(2366), Value(t260076), SITE(169193)); t260076; });
(void)({ const Value t260077 = self; ({ const Value t260078[] = {Value(0.35)}; invoke(t260077, NM(3658), SITE(169194), t260078, uint32_t(1)); }); });
if (!truthy(bad_109009)) {
return ({ const Value t260079 = self; ({ const Value t260080[] = {Value(0.4), Value(1.0), TX(1428), made(SHAPE(2561), {Value(0.2)})}; invoke(t260079, NM(3998), SITE(169195), t260080, uint32_t(4)); }); });
}
(void)({ const Value t260081 = self; ({ const Value t260082[] = {Value((truthy(({ const Value t260083 = was_109010; truthy(t260083) ? t260083 : get(n3_109008, NM(1070), SITE(169196)); })) ? 3.0 : 2.0)), listed({TX(14421), TX(1428), TX(14421)}), made(SHAPE(2566), {Value(0.8), Value(0.3)})}; invoke(t260081, NM(3034), SITE(169197), t260082, uint32_t(3)); }); });
if (truthy(({ const Value t260084 = get(n3_109008, NM(1070), SITE(169198)); truthy(t260084) ? t260084 : get(n3_109008, NM(1318), SITE(169199)); }))) {
(void)({ const Value t260085 = self; ({ const Value t260086[] = {Value(0.8), Value(3.0), TX(14422), made(SHAPE(2563), {add(Value(0.8), ({ const Value t260087 = self; invoke(t260087, NM(1383), SITE(169200), nullptr, uint32_t(0)); }))})}; invoke(t260085, NM(3998), SITE(169201), t260086, uint32_t(4)); }); });
}
(void)({ const Value t260088 = self; ({ const Value t260089[] = {Value(0.7), Value(2.0), listed({TX(1236), TX(1428)}), made(SHAPE(2566), {Value(0.7), Value(2.2)})}; invoke(t260088, NM(3998), SITE(169202), t260089, uint32_t(4)); }); });
(void)({ const Value t260090 = self; ({ const Value t260091[] = {Value((0.25 + (num(get(self, NM(110), SITE(169203))) * 0.5))), Value(2.0), listed({TX(1672), TX(14408)}), made(SHAPE(2563), {Value(3.4)})}; invoke(t260090, NM(3998), SITE(169204), t260091, uint32_t(4)); }); });
return undefined;
}
// function 159557
Value w18616(const Call& c) { (void)c;     Value e_109284 = c[0]; 
return Value(({ double t261139 = ({ double t261138 = ({ Value t261135 = ({ const Value t261131 = e_109284; ({ const Value t261132[] = {TX(2054), TX(179), TX(14434)}; invoke(t261131, NM(81), SITE(170217), t261132, uint32_t(3)); }); }); (num(t261135) * ({ double t261134 = ({ double t261133 = (num(get(e_109284, NM(4064), SITE(170218))) * 1.6); (t261133 + (num(get(e_109284, NM(426), SITE(170219))) * 1.8)); }); (t261134 + (0.12 * num(get(e_109284, NM(576), SITE(170220))))); })); }); (t261138 * num(({ const Value t261136 = e_109284; ({ const Value t261137[] = {Value(50.0), Value(195.0)}; invoke(t261136, NM(678), SITE(170221), t261137, uint32_t(2)); }); }))); }); (t261139 * double(less(get(e_109284, NM(140), SITE(170222)), Value(1800.0), 0))); }));
}
// function 159608
Value w18664(const Call& c) { Globals& G = *now_; (void)c;     Value e_109332 = c[0]; 
return Value((({ double t261539 = ({ Value t261536 = ({ const Value t261534[] = {e_109332, TX(14447), TX(12805), TX(2561), TX(14445)}; call(G.at16_5326, undefined, t261534, uint32_t(5)); }); (num(t261536) * num(({ Value t261535 = get(e_109332, NM(607), SITE(170419)); add(t261535, Value((0.5 * num(get(e_109332, NM(426), SITE(170420)))))); }))); }); (t261539 * num(({ const Value t261537 = e_109332; ({ const Value t261538[] = {Value(75.0), Value(262.0)}; invoke(t261537, NM(678), SITE(170421), t261538, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159878
Value w18867(const Call& c) { (void)c;     Value e_109543 = c[0]; 
return Value(({ double t262827 = ({ double t262826 = ({ Value t262823 = ({ const Value t262819 = e_109543; ({ const Value t262820[] = {TX(265), TX(179), TX(14434)}; invoke(t262819, NM(81), SITE(171021), t262820, uint32_t(3)); }); }); (num(t262823) * num(({ const Value t262821 = e_109543; ({ const Value t262822[] = {Value(3.0), Value(8.0)}; invoke(t262821, NM(651), SITE(171022), t262822, uint32_t(2)); }); }))); }); (t262826 * num(({ const Value t262824 = e_109543; ({ const Value t262825[] = {Value(65.0), Value(310.0)}; invoke(t262824, NM(678), SITE(171023), t262825, uint32_t(2)); }); }))); }); (t262827 * (truthy(get(e_109543, NM(4066), SITE(171024))) ? 0.05 : 0.4)); }));
}
// function 160205
Value w19005(const Call& c) { (void)c;     Value r4_109742 = c[0]; 
return get(element(get(r4_109742, NM(789), SITE(171820)), 7.0), NM(2133), SITE(171821));
}
// function 162068
Value w19215(const Call& c) { (void)c;      
return Value(object());
}
// function 162163
Value w19236(const Call& c) { (void)c;   const Value c2_110654 = c.fn->held_()[0];  Value q3_110656 = c[0]; 
return Value(({ Value t267156 = get(q3_110656, NM(91), SITE(174791)); equal(t267156, get(c2_110654, NM(91), SITE(174792))); }));
}
// ago 162231
double f19257(Value c2_110714, Value past_110695, double rare4_110696) { 
Value n4_110715 = ({ const Value t267270 = past_110695; ({ const Value t267271[] = {get(c2_110714, NM(80), SITE(174860))}; invoke(t267270, NM(229), SITE(174861), t267271, uint32_t(1)); }); });
return (less(n4_110715, Value(0.0), 0) ? 1000.0 : (num(n4_110715) * (truthy(get(c2_110714, NM(481), SITE(174862))) ? rare4_110696 : 1.0)));
}
Value w19257(const Call& c) { (void)c; const Value past_110695 = c.fn->held_()[0]; const double rare4_110696 = num(c.fn->held_()[1]); return Value(f19257(c[0], past_110695, rare4_110696)); }
// white2 163839
Value f19425(Value q2_111455, Value cover3_111437, Value snow2_111438) { Globals& G = *now_; 
return (less(cover3_111437, Value(0.01), 1) ? ({ const Value t269664[] = {q2_111455, snow2_111438, Value((0.9 * num(cover3_111437)))}; call(G.mixc3_2555, undefined, t269664, uint32_t(3)); }) : q2_111455);
}
// step 165837
Value w19610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_112464 = c[0]; Value st6_112465 = c[1]; 
Value T6_112466 = get(self, NM(790), SITE(179076)); Value w_112467 = get(T6_112466, NM(4), SITE(179077)); Value N8_112468 = get(H7_112464, NM(219), SITE(179078)); Value dt_112469 = ({ const Value t272019[] = {Value(({ Value t272021 = get(st6_112465, NM(502), SITE(179079)); (num(t272021) - num(({ const Value t272020 = get(T6_112466, NM(502), SITE(179080)); !t272020.none() ? t272020 : get(st6_112465, NM(502), SITE(179081)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t272019, uint32_t(3)); }); Value l_112470 = get(self, NM(117), SITE(179082));
(void)({ const Value t272022 = get(st6_112465, NM(502), SITE(179083)); set(T6_112466, NM(502), t272022, SITE(179084)); t272022; });
(void)({ const Value t272023 = get(st6_112465, NM(103), SITE(179085)); set(T6_112466, NM(103), t272023, SITE(179086)); t272023; });
(void)({ const Value t272025 = ({ const Value t272024 = get(st6_112465, NM(296), SITE(179087)); set(T6_112466, NM(429), t272024, SITE(179088)); t272024; }); set(T6_112466, NM(296), t272025, SITE(179089)); t272025; });
(void)({ const Value t272027 = ({ const Value t272026 = get(st6_112465, NM(702), SITE(179090)); !t272026.none() ? t272026 : Value(0.0); }); set(T6_112466, NM(702), t272027, SITE(179091)); t272027; });
(void)({ const Value t272029 = ({ const Value t272028 = get(st6_112465, NM(85), SITE(179092)); truthy(t272028) ? t272028 : Value(4.6); }); set(T6_112466, NM(85), t272029, SITE(179093)); t272029; });
(void)({ const Value t272030 = get(st6_112465, NM(83), SITE(179094)); set(T6_112466, NM(83), t272030, SITE(179095)); t272030; });
(void)({ const bool t272031 = equal(get(st6_112465, NM(83), SITE(179096)), Value(15.0)); set(T6_112466, NM(834), Value(t272031), SITE(179097)); t272031; });
(void)({ const bool t272032 = !!truthy(get(st6_112465, NM(442), SITE(179098))); set(T6_112466, NM(3082), Value(t272032), SITE(179099)); t272032; });
(void)({ const double t272034 = Jmax(0.0, num(({ const Value t272033 = get(st6_112465, NM(224), SITE(179100)); truthy(t272033) ? t272033 : Value(0.0); }))); set(T6_112466, NM(224), Value(t272034), SITE(179101)); t272034; });
(void)({ const Value t272035 = dt_112469; set(T6_112466, NM(3010), t272035, SITE(179102)); t272035; });
(void)({ const Value t272036 = Value(array()); set(T6_112466, NM(2985), t272036, SITE(179103)); t272036; });
Value q2_112471 = ({ const Value t272039 = ({ const Value t272037 = w_112467; ({ const Value t272038[] = {get(st6_112465, NM(103), SITE(179104))}; invoke(t272037, NM(497), SITE(179105), t272038, uint32_t(1)); }); }); set(T6_112466, NM(732), t272039, SITE(179106)); t272039; });
(void)({ const Value t272041 = ({ const Value t272040[] = {q2_112471, Value(1.0)}; call(G.lanesOf_300, undefined, t272040, uint32_t(2)); }); set(T6_112466, NM(1509), t272041, SITE(179107)); t272041; });
(void)({ const bool t272042 = true; set(get(T6_112466, NM(1512), SITE(179108)), NM(220), Value(t272042), SITE(179109)); t272042; });
(void)({ const Value t272043 = null; set(get(T6_112466, NM(1512), SITE(179110)), NM(152), t272043, SITE(179111)); t272043; });
if (!equal(get(T6_112466, NM(117), SITE(179112)), l_112470)) {
(void)({ const Value t272044 = l_112470; set(T6_112466, NM(117), t272044, SITE(179113)); t272044; });
}
(void)({ const double t272045 = 0.0; set(l_112470, NM(82), Value(t272045), SITE(179114)); t272045; });
for (Walk t272046(get(N8_112468, NM(827), SITE(179115))); t272046.next();) { Value o_112472 = t272046.now();
{
(void)({ const double t272048 = ({ Value t272047 = get(o_112472, NM(8), SITE(179116)); (num(t272047) / G.LANE_288); }); set(o_112472, NM(81), Value(t272048), SITE(179117)); t272048; });
(void)({ const Value t272051 = ({ Value t272050 = ({ const Value t272049 = get(o_112472, NM(374), SITE(179118)); truthy(t272049) ? t272049 : Value(0.0); }); add(t272050, Value((num(get(o_112472, NM(296), SITE(179119))) * num(dt_112469)))); }); set(o_112472, NM(374), t272051, SITE(179120)); t272051; });
(void)({ const Value t272052 = l_112470; ({ const Value t272053[] = {o_112472}; invoke(t272052, NM(2), SITE(179121), t272053, uint32_t(1)); }); });
}
}
{ double i_112473 = 0.0; double n3_112474 = 0.0;
for (; ({ double t272055 = i_112473; less(Value(t272055), lengthOf(get(N8_112468, NM(1558), SITE(179122)), SITE(179123)), 0); }); (i_112473 = (i_112473 + 1.0))) {
{
Value f3_112475 = ({ Value t272056 = get(N8_112468, NM(1558), SITE(179124)); element(t272056, i_112473); });
if (truthy(get(f3_112475, NM(1062), SITE(179125)))) {
continue;
}
Value o_112476 = ({ const Value t272058 = get(self, NM(1508), SITE(179126)); const Value t272059 = Value(n3_112474); Value t272057 = element(t272058, t272059); if (!truthy(t272057)) { t272057 = ({ const Value t272060 = self; ({ const Value t272061[] = {f3_112475, Value(n3_112474)}; invoke(t272060, NM(1913), SITE(179127), t272061, uint32_t(2)); }); }); put(t272058, t272059, t272057); } t272057; });
(n3_112474 = (n3_112474 + 1.0));
(void)({ const Value t272066 = (less(dt_112469, Value(0.0), 1) ? ({ Value t272065 = get(o_112476, NM(60), SITE(179128)); add(t272065, Value(({ double t272064 = ({ double t272063 = (({ Value t272062 = get(f3_112475, NM(296), SITE(179129)); (num(t272062) - num(get(o_112476, NM(296), SITE(179130)))); }) / num(dt_112469)); (t272063 - num(get(o_112476, NM(60), SITE(179131)))); }); (t272064 * Jmin(1.0, (num(dt_112469) * 8.0))); }))); }) : get(o_112476, NM(60), SITE(179132))); set(o_112476, NM(60), t272066, SITE(179133)); t272066; });
(void)({ const Value t272067 = get(f3_112475, NM(103), SITE(179134)); set(o_112476, NM(103), t272067, SITE(179135)); t272067; });
(void)({ const Value t272068 = get(f3_112475, NM(296), SITE(179136)); set(o_112476, NM(296), t272068, SITE(179137)); t272068; });
(void)({ const double t272070 = ({ Value t272069 = get(f3_112475, NM(8), SITE(179138)); (num(t272069) / G.LANE_288); }); set(o_112476, NM(81), Value(t272070), SITE(179139)); t272070; });
(void)({ const Value t272072 = ({ const Value t272071 = get(f3_112475, NM(392), SITE(179140)); truthy(t272071) ? t272071 : Value(0.0); }); set(o_112476, NM(392), t272072, SITE(179141)); t272072; });
(void)({ const Value t272073 = o_112476; const Value t272075 = get(t272073, NM(374), SITE(179142)); const Value t272076 = add(t272075, Value((num(get(f3_112475, NM(296), SITE(179143))) * num(dt_112469)))); set(t272073, NM(374), t272076, SITE(179144)); t272076; });
(void)({ const Value t272077 = get(f3_112475, NM(2033), SITE(179145)); set(o_112476, NM(2033), t272077, SITE(179146)); t272077; });
(void)({ const Value t272078 = get(f3_112475, NM(143), SITE(179147)); set(o_112476, NM(2360), t272078, SITE(179148)); t272078; });
(void)({ const Value t272079 = l_112470; ({ const Value t272080[] = {o_112476}; invoke(t272079, NM(2), SITE(179149), t272080, uint32_t(1)); }); });
}
} }
{
Value z_112477 = add(Value(30.0), ({ const Value t272081[] = {q2_112471, get(T6_112466, NM(143), SITE(179150))}; call(G.oursAt_297, undefined, t272081, uint32_t(2)); })); double edge7_112478 = (({ double t272086 = (num(({ const Value t272082 = T6_112466; ({ const Value t272083[] = {q2_112471}; invoke(t272082, NM(2991), SITE(179151), t272083, uint32_t(1)); }); })) - num(z_112477)); Jmax(t272086, (num(z_112477) - num(({ const Value t272084 = T6_112466; ({ const Value t272085[] = {q2_112471}; invoke(t272084, NM(2992), SITE(179152), t272085, uint32_t(1)); }); })))); }) + 0.85);
(void)({ Value t272090 = get(T6_112466, NM(1049), SITE(179155)); ({ const Value t272089 = (truthy(({ const bool t272088 = (std::fabs(num(get(st6_112465, NM(296), SITE(179153)))) < 2.0); t272088 ? Value(t272088) : get(st6_112465, NM(442), SITE(179154)); })) ? Value(0.0) : ({ const Value t272087[] = {Value(edge7_112478), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t272087, uint32_t(3)); })); set(t272090, NM(1407), t272089, SITE(179156)); t272089; }); });
}
(void)({ const Value t272091 = get(T6_112466, NM(845), SITE(179157)); ({ const Value t272092[] = {st6_112465}; invoke(t272091, NM(2183), SITE(179158), t272092, uint32_t(1)); }); });
return T6_112466;
}
// function 166990
Value w19713(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_112856 = c[0]; 
(void)({ const Value t273616 = null; set(self, NM(2954), t273616, SITE(180706)); t273616; });
if (!truthy(({ const Value t273617 = m3_112856; invoke(t273617, NM(3846), SITE(180707), nullptr, uint32_t(0)); }))) {
(void)({ const Value t273618 = G.CANNOT_255; set(self, NM(2592), t273618, SITE(180708)); t273618; });
} else {
if (truthy(get(self, NM(1849), SITE(180709)))) {
(void)({ const Value t273620 = ({ const Value t273619[] = {self}; construct(get(m3_112856, NM(3848), SITE(180710)), t273619, uint32_t(1)); }); set(self, NM(1595), t273620, SITE(180711)); t273620; });
}
}
return undefined;
}
// cut 167063
Value w19724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(143), SITE(180785)))) {
(void)({ const Value t273679 = get(self, NM(1083), SITE(180786)); ({ const Value t273680[] = {get(self, NM(143), SITE(180787))}; invoke(t273679, NM(101), SITE(180788), t273680, uint32_t(1)); }); });
}
return undefined;
}
// X 167675
Value w19771(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_113224 = c.fn->held_()[0]; const double half6_113229 = num(c.fn->held_()[1]); const Value k_113226 = c.fn->held_()[2];  Value m4_113234 = c[0]; 
return add(px3_113224, Value((({ Value t275395 = add(Value(half6_113229), m4_113234); (num(t275395) - num(get(self, NM(1911), SITE(182966)))); }) * num(k_113226))));
}
// function 168485
Value w19862(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t276030 = self; invoke(t276030, NM(4261), SITE(183427), nullptr, uint32_t(0)); });
}
// function 169137
Value w19936(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_113873 = c.fn->held_()[0]; const Value p_113871 = c.fn->held_()[1];  Value q2_113880 = c[0]; 
return (truthy(({ const Value t276879 = get(get(self, NM(3577), SITE(184214)), NM(220), SITE(184215)); ({ const Value t276880[] = {q2_113880}; invoke(t276879, NM(84), SITE(184216), t276880, uint32_t(1)); }); })) ? ({ Value t276875 = get(self, NM(4267), SITE(184211)); element(t276875, ({ const Value t276873 = q2_113880; ({ const Value t276874[] = {Value(1.0)}; invoke(t276873, NM(74), SITE(184212), t276874, uint32_t(1)); }); })); }) : Value((f19934(q2_113880, p_113871) && ({ Value t276878 = ({ const Value t276876 = self; ({ const Value t276877[] = {p_113871, q2_113880}; invoke(t276876, NM(1750), SITE(184213), t276877, uint32_t(2)); }); }); less(t276878, Value(G.ON2_5597), 1); }))));
}
// lasting 169340
Value w19957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113937 = c[0]; Value dt_113938 = c[1]; Value road7_113939 = c[2]; 
Box* s2_113940 = box(Value(0.0)); Box* w_113941 = box(Value(0.0));
double v_113943 = std::fabs(num(({ const Value t277038 = get(t_113937, NM(1991), SITE(184365)); truthy(t277038) ? t277038 : Value(0.0); }))); Value beat3_113944 = Value(function(w19959, "beat3", 1, {self}, 2));
if ((less(get(t_113937, NM(2618), SITE(184366)), Value(0.0), 1) && !less(get(t_113937, NM(2532), SITE(184367)), Value(0.0), 1))) {
(void)f19958((truthy(({ const Value t277039[] = {Value(5.0)}; call(beat3_113944, undefined, t277039, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_113940, w_113941);
}
double slip3_113945 = std::fabs(num(({ const Value t277040 = get(t_113937, NM(2207), SITE(184368)); truthy(t277040) ? t277040 : Value(0.0); })));
if ((((slip3_113945 > 0.12) && (std::fabs(num(({ const Value t277041 = get(t_113937, NM(2774), SITE(184369)); truthy(t277041) ? t277041 : Value(0.0); }))) > (v_113943 + 4.0))) && less(get(t_113937, NM(2862), SITE(184370)), Value(0.1), 1))) {
(void)({ double t277044 = (0.1 + (0.22 * num(({ const Value t277042[] = {Value(slip3_113945)}; call(G.clamp38_5600, undefined, t277042, uint32_t(1)); })))); f19958(t277044, (0.22 + (0.5 * num(({ const Value t277043[] = {Value(slip3_113945)}; call(G.clamp38_5600, undefined, t277043, uint32_t(1)); })))), s2_113940, w_113941); });
}
if (less(get(t_113937, NM(1799), SITE(184371)), Value(0.0), 1)) {
(void)({ double t277047 = (truthy(({ const Value t277045[] = {Value(12.0)}; call(beat3_113944, undefined, t277045, uint32_t(1)); })) ? 0.42 : 0.08); f19958(t277047, (truthy(({ const Value t277046[] = {Value(12.0)}; call(beat3_113944, undefined, t277046, uint32_t(1)); })) ? 0.5 : 0.1), s2_113940, w_113941); });
} else {
if ((less(get(t_113937, NM(1184), SITE(184372)), Value(0.0), 1) && (v_113943 > 5.0))) {
(void)f19958(0.38, 0.3, s2_113940, w_113941);
}
}
{
double c2_113949 = (1.0 - num(({ const Value t277048 = get(t_113937, NM(2137), SITE(184373)); !t277048.none() ? t277048 : Value(1.0); }))); Value x_113950 = ({ const Value t277049[] = {Value((c2_113949 * 1.15))}; call(G.clamp38_5600, undefined, t277049, uint32_t(1)); }); double grip2_113951 = Jpow((1.0 - ({ double t277050 = (num(x_113950) * num(x_113950)); (t277050 * (3.0 - (2.0 * num(x_113950)))); })), 1.5); bool half6_113952 = (((less(get(t_113937, NM(2532), SITE(184374)), Value(0.0), 1) && !equal(({ const Value t277051 = get(t_113937, NM(38), SITE(184375)); truthy(t277051) ? t277051 : Value(0.0); }), Value(0.0))) && (c2_113949 > 0.3)) && (c2_113949 < 0.8));
if (truthy(({ const Value t277053 = ({ const bool t277052 = half6_113952; !t277052 ? Value(t277052) : get(self, NM(735), SITE(184376)); }); !truthy(t277053) ? t277053 : Value((grip2_113951 > 0.03)); }))) {
{
(void)({ const bool t277054 = false; set(self, NM(735), Value(t277054), SITE(184377)); t277054; });
(void)({ const Value t277055 = self; ({ const Value t277056[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t277055, NM(1070), SITE(184378), t277056, uint32_t(3)); }); });
}
}
if ((c2_113949 > 0.8)) {
(void)({ const bool t277057 = true; set(self, NM(735), Value(t277057), SITE(184379)); t277057; });
}
if ((half6_113952 && (less(get(t_113937, NM(4290), SITE(184380)), Value(0.0), 1) || (v_113943 < 8.0)))) {
{
double r4_113953 = (0.75 + (0.25 * std::sin((num(get(self, NM(790), SITE(184381))) * 73.0))));
(void)f19958((0.05 * r4_113953), ((0.1 + (0.22 * num(({ const Value t277058[] = {Value((grip2_113951 * 3.0))}; call(G.clamp38_5600, undefined, t277058, uint32_t(1)); })))) * r4_113953), s2_113940, w_113941);
}
}
}
if ((less(get(t_113937, NM(2006), SITE(184382)), Value(0.0), 1) && less(get(t_113937, NM(2532), SITE(184383)), Value(0.0), 1))) {
(void)f19958(0.1, (truthy(({ const Value t277059[] = {Value(14.0)}; call(beat3_113944, undefined, t277059, uint32_t(1)); })) ? 0.42 : 0.1), s2_113940, w_113941);
}
if ((less(get(t_113937, NM(2245), SITE(184384)), Value(0.0), 1) && (v_113943 > 4.0))) {
{
Value f3_113954 = ({ const Value t277060[] = {Value((v_113943 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp38_5600, undefined, t277060, uint32_t(3)); });
(void)f19958((truthy(({ const Value t277061[] = {f3_113954}; call(beat3_113944, undefined, t277061, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_113940, w_113941);
}
}
if (truthy(road7_113939)) {
{
double q2_113955 = ({ Value t277065 = ({ const Value t277062[] = {({ const Value t277063 = get(road7_113939, NM(2437), SITE(184385)); truthy(t277063) ? t277063 : Value(0.0); })}; call(G.clamp38_5600, undefined, t277062, uint32_t(1)); }); (num(t277065) * num(({ const Value t277064[] = {Value((v_113943 / 35.0))}; call(G.clamp38_5600, undefined, t277064, uint32_t(1)); }))); });
if ((q2_113955 > 0.04)) {
{
double r4_113956 = (0.7 + ({ double t277066 = (0.3 * std::sin((num(get(self, NM(790), SITE(184386))) * 41.0))); (t277066 * std::sin((num(get(self, NM(790), SITE(184387))) * 27.3))); }));
(void)f19958(((0.42 * q2_113955) * r4_113956), ((0.3 * q2_113955) * r4_113956), s2_113940, w_113941);
}
}
if (truthy(({ const Value t277068 = ({ const Value t277067 = get(road7_113939, NM(590), SITE(184388)); !truthy(t277067) ? t277067 : Value((v_113943 > 15.0)); }); !truthy(t277068) ? t277068 : Value((v_113943 < 150.0)); }))) {
(void)({ const Value t277069 = self; ({ const Value t277070[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t277069, NM(1070), SITE(184389), t277070, uint32_t(3)); }); });
}
if (less(({ Value t277072; t277072 = ({ const Value t277073 = get(road7_113939, NM(3180), SITE(184390)); if (t277073.none()) goto L277071; get(t277073, NM(1307), SITE(184391)); }); L277071: t277072; }), Value(0.0), 1)) {
{
Value k_113957 = get(get(road7_113939, NM(3180), SITE(184392)), NM(1307), SITE(184393));
(void)({ const Value t277074 = self; ({ const Value t277075[] = {Value(55.0), k_113957, Value((0.8 * num(k_113957)))}; invoke(t277074, NM(1070), SITE(184394), t277075, uint32_t(3)); }); });
(void)({ const double t277076 = 0.0; set(get(road7_113939, NM(3180), SITE(184395)), NM(1307), Value(t277076), SITE(184396)); t277076; });
}
}
if (less(get(road7_113939, NM(1851), SITE(184397)), Value(0.0), 1)) {
{
(void)({ const Value t277077 = self; ({ const Value t277078[] = {Value((70.0 + (90.0 * num(get(road7_113939, NM(1851), SITE(184398)))))), Value((0.35 + (0.5 * num(get(road7_113939, NM(1851), SITE(184399)))))), Value((0.3 + (0.4 * num(get(road7_113939, NM(1851), SITE(184400))))))}; invoke(t277077, NM(1070), SITE(184401), t277078, uint32_t(3)); }); });
(void)({ const Value t277079 = self; ({ const Value t277080[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road7_113939, NM(1851), SITE(184402)))))), Value(0.1), Value(210.0)}; invoke(t277079, NM(1070), SITE(184403), t277080, uint32_t(4)); }); });
(void)({ const double t277081 = 0.0; set(road7_113939, NM(1851), Value(t277081), SITE(184404)); t277081; });
}
}
}
}
return listed({s2_113940->v, w_113941->v});
}
// weight 169614
Value w19971(const Call& c) { Globals& G = *now_; (void)c;     Value o_114014 = c[0]; 
return ({ const Value t277278 = ({ Value t277277 = G.KG_5619; element(t277277, get(o_114014, NM(152), SITE(184537))); }); truthy(t277278) ? t277278 : Value((less(get(o_114014, NM(85), SITE(184539)), Value(7.5), 1) ? 12000.0 : (1100.0 + ((110.0 * Jmax(0.0, (num(get(o_114014, NM(85), SITE(184538))) - 3.4))) * 4.0)))); });
}
// key 170457
Value w20024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114313 = c[0]; 
return Value((!equal(get(b_114313, NM(502), SITE(185818)), null) ? (1000000000.0 - num(get(b_114313, NM(502), SITE(185810)))) : (truthy(get(b_114313, NM(143), SITE(185817))) ? ({ Value t278374 = add(Value((-1000000000.0)), get(b_114313, NM(103), SITE(185811))); (num(t278374) - num(get(get(self, NM(1556), SITE(185812)), NM(486), SITE(185813)))); }) : ({ Value t278375 = get(b_114313, NM(103), SITE(185814)); (num(t278375) - num(get(get(self, NM(1556), SITE(185815)), NM(486), SITE(185816)))); }))));
}
// only 171493
Value w20160(const Call& c) { Globals& G = *now_; (void)c;     Value x_114480 = c[0]; 
return ({ const Value t278562 = ({ const Value t278561[] = {x_114480}; call(G.know_5669, undefined, t278561, uint32_t(1)); }); !truthy(t278562) ? t278562 : Value(equal(get(get(x_114480, NM(550), SITE(186110)), NM(4305), SITE(186111)), TX(2649))); });
}
// function 171985
Value w20300(const Call& c) { Globals& G = *now_; (void)c;     Value x_114613 = c[0]; 
return ({ const Value t278670[] = {x_114613}; call(G.told2_5666, undefined, t278670, uint32_t(1)); });
}
// function 171992
Value w20305(const Call& c) { (void)c;     Value x_114618 = c[0]; 
return get(get(x_114618, NM(116), SITE(186328)), NM(2218), SITE(186329));
}
// function 171993
Value w20306(const Call& c) { (void)c;     Value x_114619 = c[0]; 
return Value((equal(get(get(get(x_114619, NM(103), SITE(186330)), NM(2197), SITE(186331)), NM(101), SITE(186332)), TX(3237)) || equal(get(get(get(x_114619, NM(103), SITE(186333)), NM(2197), SITE(186334)), NM(101), SITE(186335)), TX(2593))));
}
// pick4 172513
Value w20352(const Call& c) { (void)c;     Value s2_114674 = c[0]; Value a2_114675 = c[1]; 
return element(a2_114675, std::floor(({ double t278733 = f5755(s2_114674); (t278733 * num(lengthOf(a2_114675, SITE(186410)))); })));
}
// function 172805
Value w20398(const Call& c) { (void)c;   const Value f3_114764 = c.fn->held_()[0];  Value x_114765 = c[0]; 
return Value(equal(get(x_114765, NM(116), SITE(186476)), f3_114764));
}
// mid6 172875
Value f20425(Value l2_114828) { 
return ({ Value t278985 = ({ const Value t278983 = ({ Arr* t278982 = array(1); spread(t278982, l2_114828); Value{t278982}; }); ({ const Value t278984[] = {Value(function(w20426, "", 2, {}, 2))}; invoke(t278983, NM(78), SITE(186568), t278984, uint32_t(1)); }); }); element(t278985, std::floor(((num(lengthOf(l2_114828, SITE(186569))) - 1.0) / 2.0))); });
}
// shiftPay 172899
Value w20435(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114850 = c[0]; 
return Value(({ double t279016 = G.SHIFT_5768; (t279016 + (5.0 * Jround((num(get(s2_114850, NM(91), SITE(186593))) * 0.3)))); }));
}
// dealer 173015
Value w20465(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114901 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t279113[] = {car3_114901}; call(G.told3_5846, undefined, t279113, uint32_t(1)); })))));
}
// function 173269
Value w20494(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114944 = c[0]; 
return ({ const bool t279211 = equal(get(q2_114944, NM(152), SITE(186720)), TX(772)); t279211 ? Value(t279211) : ({ const Value t279209 = G.TWOSEATS_5872; ({ const Value t279210[] = {get(q2_114944, NM(495), SITE(186721))}; invoke(t279209, NM(443), SITE(186722), t279210, uint32_t(1)); }); }); });
}
// quick 173380
Value w20515(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114979 = c[0]; 
Value c2_114980 = element(get(s2_114979, NM(1508), SITE(186771)), 0.0);
if (!truthy(c2_114980)) {
return ({ const Value t279265 = G.GOALS_5884; ({ const Value t279266[] = {s2_114979}; invoke(t279265, NM(233), SITE(186772), t279266, uint32_t(1)); }); });
}
Value t_114981 = ({ const Value t279267[] = {Value((({ Value t279269 = ({ const Value t279268[] = {c2_114980}; call(G.expected_5817, undefined, t279268, uint32_t(1)); }); Jmin(num(t279269), f5772(c2_114980, undefined, undefined)); }) * 0.985))}; call(G.r2_5706, undefined, t279267, uint32_t(1)); });
return made(SHAPE(2823), {TX(3502), get(c2_114980, NM(495), SITE(186773)), t_114981, Value(1.0), glue({TX(15953), ({ const Value t279270[] = {t_114981}; call(G.sec5_5711, undefined, t279270, uint32_t(1)); }), TX(15954), ({ const Value t279271[] = {get(c2_114980, NM(495), SITE(186774))}; call(G.ours2_5729, undefined, t279271, uint32_t(1)); })})});
}
// function 173459
Value w20585(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115027 = c.fn->held_()[0];  Value c2_115028 = c[0]; 
return ({ const Value t279356 = ({ const Value t279353[] = {s2_115027, c2_115028}; call(G.fit2_5888, undefined, t279353, uint32_t(2)); }); !truthy(t279356) ? t279356 : ({ const Value t279354 = get(c2_115028, NM(2132), SITE(186852)); ({ const Value t279355[] = {Value(function(w20586, "", 1, {}, 2))}; invoke(t279354, NM(73), SITE(186853), t279355, uint32_t(1)); }); }); });
}
// ok 173465
Value w20598(const Call& c) { (void)c;      
return Value(true);
}
// function 173718
Value w20635(const Call& c) { (void)c;   const Value c2_115122 = c.fn->held_()[0];  Value x_115124 = c[0]; 
return Value(!equal(x_115124, c2_115122));
}
// loan 173964
Value w20657(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115222 = c[0]; Value v_115223 = c[1]; 
(void)({ const Value t280046[] = {s2_115222}; call(G.free2_5897, undefined, t280046, uint32_t(1)); });
(void)(v_115223 = Value(num(v_115223)));
(void)({ const Value t280047[] = {Value(!truthy(get(s2_115222, NM(2175), SITE(187325)))), TX(16096)}; call(G.need2_5896, undefined, t280047, uint32_t(2)); });
(void)({ const Value t280048[] = {Value((!truthy(get(get(s2_115222, NM(2143), SITE(187326)), NM(4331), SITE(187327))) || ({ Value t280050 = get(get(s2_115222, NM(2143), SITE(187328)), NM(4331), SITE(187329)); less(t280050, ({ const Value t280049[] = {s2_115222}; call(G.stamp2_5823, undefined, t280049, uint32_t(1)); }), 2); }))), TX(16097)}; call(G.need2_5896, undefined, t280048, uint32_t(2)); });
(void)({ const Value t280051[] = {({ const Value t280053 = ({ const Value t280052[] = {s2_115222}; call(G.loanSizes_5912, undefined, t280052, uint32_t(1)); }); ({ const Value t280054[] = {v_115223}; invoke(t280053, NM(443), SITE(187330), t280054, uint32_t(1)); }); }), TX(16098)}; call(G.need2_5896, undefined, t280051, uint32_t(2)); });
(void)({ const Value t280055 = made(SHAPE(911), {Value(Jround((num(v_115223) * 1.12))), v_115223}); set(s2_115222, NM(2175), t280055, SITE(187331)); t280055; });
(void)f5767(s2_115222, v_115223, TX(3353));
(void)({ const Value t280056[] = {s2_115222, glue({TX(16099), ({ const Value t280057[] = {v_115223}; call(G.money_5709, undefined, t280057, uint32_t(1)); }), TX(16100)})}; call(G.note_5786, undefined, t280056, uint32_t(2)); });
return undefined;
}
// function 174147
Value w20677(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115246 = c.fn->held_()[0];  Value c3_115269 = c[0]; 
return ({ const Value t280398 = ({ const Value t280397[] = {s2_115246, c3_115269}; call(G.fit2_5888, undefined, t280397, uint32_t(2)); }); !truthy(t280398) ? t280398 : Value(!truthy(get(c3_115269, NM(2138), SITE(187605)))); });
}
// function 174230
Value w20681(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115246 = c.fn->held_()[0];  Value c3_115278 = c[0]; 
return ({ const bool t280411 = (!truthy(get(c3_115278, NM(2133), SITE(187613))) && ({ Value t280408 = get(c3_115278, NM(143), SITE(187614)); less(t280408, ({ const Value t280407[] = {s2_115246}; call(G.stamp2_5823, undefined, t280407, uint32_t(1)); }), 2); })); !t280411 ? Value(t280411) : ({ const Value t280409 = get(c3_115278, NM(2132), SITE(187615)); ({ const Value t280410[] = {Value(function(w20682, "", 1, {}, 2))}; invoke(t280409, NM(73), SITE(187616), t280410, uint32_t(1)); }); }); });
}
// function 174398
Value w20714(const Call& c) { (void)c;     Value x_115356 = c[0]; 
return element(x_115356, 1.0);
}
// function 174510
Value w20734(const Call& c) { Globals& G = *now_; (void)c;     Value i_115391 = c[0]; 
return element(G.T5_5725, i_115391);
}
// event 175569
Value w20808(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115539 = c[0]; Value key7_115540 = c[1]; 
Value q2_115541 = f5864(s2_115539, key7_115540);
if (!truthy(q2_115541)) {
return ({ const Value t281073 = G.V4_5974; ({ const Value t281074[] = {s2_115539}; invoke(t281073, NM(2121), SITE(188292), t281074, uint32_t(1)); }); });
}
Value refs_115542 = ({ const Value t281075[] = {s2_115539}; call(G.refsOf_5961, undefined, t281075, uint32_t(1)); }); Value g_115543 = Value(array());
if (truthy(get(q2_115541, NM(1119), SITE(188293)))) {
(void)({ const Value t281076 = g_115543; ({ const Value t281077[] = {made(SHAPE(2847), {get(q2_115541, NM(1119), SITE(188294)), TX(2), listed({({ const Value t281078[] = {glue({TX(16315), ({ const Value t281079[] = {get(q2_115541, NM(1119), SITE(188295))}; call(G.carName_5726, undefined, t281079, uint32_t(1)); })}), listed({TX(16316), key7_115540, TX(3636)}), made(SHAPE(2848), {TX(16317), Value(true)})}; call(G.ch_5966, undefined, t281078, uint32_t(3)); })})})}; invoke(t281076, NM(2), SITE(188296), t281077, uint32_t(1)); }); });
}
if (truthy(get(q2_115541, NM(127), SITE(188297)))) {
{
Value r4_115544 = ({ Value t281080 = G.RIVALS_5773; element(t281080, get(get(q2_115541, NM(127), SITE(188298)), NM(1913), SITE(188299))); }); Value m3_115545 = ({ Value t281081 = get(s2_115539, NM(2166), SITE(188300)); element(t281081, get(get(q2_115541, NM(127), SITE(188301)), NM(1913), SITE(188302))); }); double k_115546 = num(element(({ const Value t281082 = key7_115540; ({ const Value t281083[] = {TX(115)}; invoke(t281082, NM(20), SITE(188303), t281083, uint32_t(1)); }); }), 1.0));
(void)({ const Value t281084 = g_115543; ({ const Value t281085[] = {made(SHAPE(2849), {get(r4_115544, NM(126), SITE(188304)), glue({get(r4_115544, NM(126), SITE(188305)), TX(2834), ({ const Value t281086[] = {get(r4_115544, NM(495), SITE(188306))}; call(G.carName_5726, undefined, t281086, uint32_t(1)); })}), glue({get(r4_115544, NM(49), SITE(188307)), TX(16318), ({ const Value t281087[] = {r4_115544}; call(G.his_5782, undefined, t281087, uint32_t(1)); }), TX(67), ({ const Value t281088[] = {get(r4_115544, NM(495), SITE(188308))}; call(G.ride5_5735, undefined, t281088, uint32_t(1)); }), TX(16173), ({ const Value t281089[] = {get(get(q2_115541, NM(127), SITE(188309)), NM(2323), SITE(188310))}; call(G.sec5_5711, undefined, t281089, uint32_t(1)); }), TX(16319), (truthy(get(m3_115545, NM(446), SITE(188320))) ? glue({TX(16320), ({ const Value t281090[] = {(({ Value t281096 = get(m3_115545, NM(446), SITE(188317)); less(t281096, Value((num(element(get(({ Value t281095 = G.T5_5725; element(t281095, get(r4_115544, NM(495), SITE(188318))); }), NM(2021), SITE(188319)), 0.0)) * 1.3)), 1); }) ? Value(({ double t281094 = ({ Value t281092 = get(m3_115545, NM(446), SITE(188311)); (num(t281092) * num(element(get(({ Value t281091 = G.T5_5725; element(t281091, get(r4_115544, NM(495), SITE(188312))); }), NM(2021), SITE(188313)), 0.0))); }); (t281094 / num(element(get(({ Value t281093 = G.T5_5725; element(t281093, get(r4_115544, NM(495), SITE(188314))); }), NM(2021), SITE(188315)), 2.0))); })) : get(m3_115545, NM(446), SITE(188316)))}; call(G.sec5_5711, undefined, t281090, uint32_t(1)); }), TX(2883)}) : TX(2)), TX(67), (truthy(({ Value t281097 = get(m3_115545, NM(4), SITE(188324)); add(t281097, get(m3_115545, NM(117), SITE(188325))); })) ? glue({TX(14364), get(m3_115545, NM(117), SITE(188321)), TX(2834), (equal(get(r4_115544, NM(4314), SITE(188322)), TX(250)) ? TX(15920) : TX(15921)), TX(67), get(m3_115545, NM(4), SITE(188323)), TX(2883)}) : TX(16321)), (truthy(get(m3_115545, NM(2285), SITE(188329))) ? add(({ Value t281103 = add(add(TX(67), ({ const Value t281098[] = {({ const Value t281099[] = {r4_115544}; call(G.he_5781, undefined, t281099, uint32_t(1)); })}; call(G.cap3_5783, undefined, t281098, uint32_t(1)); })), TX(16322)); add(t281103, ({ const Value t281100[] = {Value(({ Value t281102 = element(get(({ Value t281101 = G.T5_5725; element(t281101, get(r4_115544, NM(495), SITE(188326))); }), NM(2021), SITE(188327)), 0.0); (num(t281102) * num(get(r4_115544, NM(442), SITE(188328)))); }))}; call(G.sec5_5711, undefined, t281100, uint32_t(1)); })); }), TX(2883)) : TX(2)), (truthy(get(get(q2_115541, NM(127), SITE(188332)), NM(1283), SITE(188333))) ? add(add(TX(16323), get(get(q2_115541, NM(127), SITE(188330)), NM(1283), SITE(188331))), TX(16324)) : TX(2))}), get(r4_115544, NM(495), SITE(188334)), ({ Arr* t281104 = array(3); t281104->push(({ const Value t281105[] = {TX(16325), listed({TX(14830), Value(k_115546), TX(3026)}), made(SHAPE(858), {TX(16326), (less(get(get(q2_115541, NM(127), SITE(188335)), NM(2178), SITE(188336)), Value(2.0), 3) ? TX(16327) : TX(2))})}; call(G.ch_5966, undefined, t281105, uint32_t(3)); })); spread(t281104, (truthy(get(get(q2_115541, NM(127), SITE(188342)), NM(1027), SITE(188343))) ? Value(array()) : listed({({ const Value t281106[] = {TX(16328), listed({TX(14830), Value(k_115546), TX(16329)}), made(SHAPE(943), {(less(get(get(q2_115541, NM(127), SITE(188340)), NM(2178), SITE(188341)), Value(2.0), 3) ? TX(16327) : (({ double t281107 = (num(get(get(q2_115541, NM(127), SITE(188337)), NM(2304), SITE(188338))) * 2.0); less(Value(t281107), get(m3_115545, NM(2233), SITE(188339)), 1); }) ? TX(16196) : TX(2)))})}; call(G.ch_5966, undefined, t281106, uint32_t(3)); })}))); t281104->push(({ const Value t281108[] = {TX(16330), listed({TX(3058), Value(k_115546)})}; call(G.ch_5966, undefined, t281108, uint32_t(2)); })); Value{t281104}; })})}; invoke(t281084, NM(2), SITE(188344), t281085, uint32_t(1)); }); });
}
}
for (Walk t281109((truthy(get(q2_115541, NM(1119), SITE(188345))) ? Value(array()) : refs_115542)); t281109.next();) { Value ref_115547 = t281109.now();
{
Value m3_115548 = f5872(s2_115539, key7_115540, ref_115547);
if (truthy(({ const bool t281112 = !truthy(get(m3_115548, NM(1137), SITE(188346))); t281112 ? Value(t281112) : ({ const Value t281110 = regex(TX(16331), ""); ({ const Value t281111[] = {get(m3_115548, NM(442), SITE(188347))}; invoke(t281110, NM(72), SITE(188348), t281111, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_115549 = get(m3_115548, NM(1137), SITE(188349)); bool own__115550 = (!truthy(get(c2_115549, NM(2167), SITE(188350))) && !truthy(get(m3_115548, NM(2008), SITE(188351)))); Value txt_115551 = glue({(truthy(get(m3_115548, NM(2008), SITE(188357))) ? glue({get(({ Value t281113 = G.RIVALS_5773; element(t281113, get(get(m3_115548, NM(2008), SITE(188352)), NM(1913), SITE(188353))); }), NM(126), SITE(188354)), TX(16332), ({ const Value t281114[] = {get(get(m3_115548, NM(2008), SITE(188355)), NM(2271), SITE(188356))}; call(G.money_5709, undefined, t281114, uint32_t(1)); }), TX(16333)}) : TX(2)), (equal(get(q2_115541, NM(83), SITE(188359)), TX(3551)) ? ({ const Value t281115[] = {s2_115539, c2_115549, get(q2_115541, NM(1450), SITE(188358))}; call(G.hopeOf_5959, undefined, t281115, uint32_t(3)); }) : TX(2)), TX(16334), ({ const Value t281116[] = {({ const Value t281117[] = {c2_115549, get(q2_115541, NM(1450), SITE(188360)), get(q2_115541, NM(640), SITE(188361))}; call(G.expected_5817, undefined, t281117, uint32_t(3)); })}; call(G.sec5_5711, undefined, t281116, uint32_t(1)); }), TX(2837), ({ Value t281119 = made(SHAPE(2850), {TX(2), TX(16335), TX(16336), TX(16337)}); element(t281119, ({ const Value t281118[] = {c2_115549, get(q2_115541, NM(1450), SITE(188362)), get(q2_115541, NM(640), SITE(188363))}; call(G.basis_5819, undefined, t281118, uint32_t(3)); })); }), TX(16338), ({ const Value t281120[] = {get(c2_115549, NM(2000), SITE(188364))}; call(G.cond_5965, undefined, t281120, uint32_t(1)); }), TX(2834), ({ const Value t281122 = ({ const Value t281121[] = {get(c2_115549, NM(495), SITE(188365)), get(get(c2_115549, NM(1844), SITE(188366)), NM(83), SITE(188367))}; call(G.tyreName_5740, undefined, t281121, uint32_t(2)); }); invoke(t281122, NM(2193), SITE(188368), nullptr, uint32_t(0)); }), TX(16339), Value(Jround(num(get(get(c2_115549, NM(1844), SITE(188369)), NM(12), SITE(188370))))), TX(16340), (truthy(({ const Value t281124 = get(q2_115541, NM(127), SITE(188375)); !truthy(t281124) ? t281124 : get(get(q2_115541, NM(127), SITE(188376)), NM(1139), SITE(188377)); })) ? glue({TX(67), (less(get(get(q2_115541, NM(127), SITE(188371)), NM(1139), SITE(188372)), Value(0.0), 1) ? TX(16341) : TX(16342)), TX(67), ({ const Value t281123[] = {Value(std::fabs(num(get(get(q2_115541, NM(127), SITE(188373)), NM(1139), SITE(188374)))))}; call(G.sec5_5711, undefined, t281123, uint32_t(1)); }), TX(2939)}) : TX(2))}); Value ch__115552 = Value(array());
Value fee_115553 = (truthy(get(m3_115548, NM(2008), SITE(188379))) ? Value(0.0) : get(m3_115548, NM(2330), SITE(188378))); Value r4_115554 = Value(toStr(ref_115547));
if (!truthy(get(m3_115548, NM(2331), SITE(188380)))) {
(void)({ const Value t281125 = ch__115552; ({ const Value t281126[] = {({ const Value t281127[] = {(truthy(({ const bool t281128 = equal(get(q2_115541, NM(576), SITE(188381)), TX(3236)); !t281128 ? Value(t281128) : get(q2_115541, NM(127), SITE(188382)); })) ? TX(16343) : TX(3328)), listed({TX(16316), key7_115540, r4_115554}), made(SHAPE(2851), {fee_115553, get(m3_115548, NM(442), SITE(188383)), Value((equal(get(q2_115541, NM(576), SITE(188384)), TX(3236)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_115541, NM(127), SITE(188390))) ? (truthy(get(get(q2_115541, NM(127), SITE(188387)), NM(1027), SITE(188388))) ? TX(16344) : glue({TX(16345), ({ const Value t281129[] = {get(get(q2_115541, NM(127), SITE(188385)), NM(2304), SITE(188386))}; call(G.money_5709, undefined, t281129, uint32_t(1)); }), TX(2883)})) : ({ const Value t281130[] = {get(m3_115548, NM(798), SITE(188389))}; call(G.partsText_5930, undefined, t281130, uint32_t(1)); }))})}; call(G.ch_5966, undefined, t281127, uint32_t(3)); })}; invoke(t281125, NM(2), SITE(188391), t281126, uint32_t(1)); }); });
}
if ((((own__115550 && !truthy(get(q2_115541, NM(127), SITE(188392)))) && !equal(get(q2_115541, NM(83), SITE(188393)), TX(3553))) && !truthy(({ const Value t281131 = regex(TX(16346), ""); ({ const Value t281132[] = {get(m3_115548, NM(442), SITE(188394))}; invoke(t281131, NM(72), SITE(188395), t281132, uint32_t(1)); }); })))) {
(void)({ const Value t281133 = ch__115552; ({ const Value t281134[] = {({ const Value t281135[] = {TX(16347), listed({TX(16316), key7_115540, r4_115554, Value(1.0)}), made(SHAPE(2852), {add(fee_115553, ({ const Value t281136[] = {s2_115539, c2_115549}; call(G.premiumOf_5921, undefined, t281136, uint32_t(2)); })), get(m3_115548, NM(2331), SITE(188396)), ({ const Value t281139 = get(m3_115548, NM(442), SITE(188397)); truthy(t281139) ? t281139 : (({ Value t281138 = get(s2_115539, NM(2273), SITE(188398)); less(t281138, ({ const Value t281137[] = {s2_115539}; call(G.stamp2_5823, undefined, t281137, uint32_t(1)); }), 1); }) ? TX(3634) : TX(2)); }), glue({({ const Value t281140[] = {({ Arr* t281141 = array(2); spread(t281141, get(m3_115548, NM(798), SITE(188399))); t281141->push(listed({TX(16348), ({ const Value t281142[] = {s2_115539, c2_115549}; call(G.premiumOf_5921, undefined, t281142, uint32_t(2)); })})); Value{t281141}; })}; call(G.partsText_5930, undefined, t281140, uint32_t(1)); }), TX(3038), (truthy(get(m3_115548, NM(2331), SITE(188400))) ? TX(16349) : TX(2)), TX(16350), ({ const Value t281143[] = {({ const Value t281144[] = {s2_115539, c2_115549}; call(G.riskOf_5922, undefined, t281144, uint32_t(2)); })}; call(G.money_5709, undefined, t281143, uint32_t(1)); }), TX(16351)})})}; call(G.ch_5966, undefined, t281135, uint32_t(3)); })}; invoke(t281133, NM(2), SITE(188401), t281134, uint32_t(1)); }); });
}
for (Walk t281145((truthy(({ const Value t281146 = regex(TX(3968), ""); ({ const Value t281147[] = {get(m3_115548, NM(442), SITE(188403))}; invoke(t281146, NM(72), SITE(188404), t281147, uint32_t(1)); }); })) ? get(m3_115548, NM(2108), SITE(188402)) : Value(array()))); t281145.next();) { Value k_115555 = t281145.now();
(void)({ const Value t281148 = ch__115552; ({ const Value t281149[] = {({ const Value t281150[] = {get(element(G.GEAR_5825, k_115555), NM(91), SITE(188405)), listed({TX(2784), k_115555, get(c2_115549, NM(80), SITE(188406))}), made(SHAPE(2853), {get(element(G.GEAR_5825, k_115555), NM(743), SITE(188407)), ({ const Value t281151 = get(element(G.GEAR_5825, k_115555), NM(2173), SITE(188408)); truthy(t281151) ? t281151 : Value(0.0); }), glue({TX(16352), get(element(G.GEAR_5825, k_115555), NM(2292), SITE(188409)), TX(2883)})})}; call(G.ch_5966, undefined, t281150, uint32_t(3)); })}; invoke(t281148, NM(2), SITE(188410), t281149, uint32_t(1)); }); });
}
(void)({ const Value t281152 = g_115543; ({ const Value t281153[] = {made(SHAPE(2854), {get(c2_115549, NM(495), SITE(188411)), ({ const Value t281154[] = {c2_115549}; call(G.coatOf2_5799, undefined, t281154, uint32_t(1)); }), get(c2_115549, NM(80), SITE(188412)), (truthy(get(m3_115548, NM(442), SITE(188414))) ? Value((-1.0)) : (truthy(get(m3_115548, NM(2008), SITE(188413))) ? Value(0.0) : ({ const Value t281155[] = {c2_115549, q2_115541}; call(G.suits3_5960, undefined, t281155, uint32_t(2)); }))), (truthy(get(m3_115548, NM(2008), SITE(188422))) ? glue({get(({ Value t281156 = G.RIVALS_5773; element(t281156, get(get(m3_115548, NM(2008), SITE(188415)), NM(1913), SITE(188416))); }), NM(126), SITE(188417)), TX(3409), ({ const Value t281157[] = {get(c2_115549, NM(495), SITE(188418))}; call(G.carName_5726, undefined, t281157, uint32_t(1)); })}) : (truthy(get(c2_115549, NM(2167), SITE(188421))) ? glue({({ const Value t281158[] = {get(c2_115549, NM(495), SITE(188419))}; call(G.carName_5726, undefined, t281158, uint32_t(1)); }), TX(16353)}) : ({ const Value t281159[] = {get(c2_115549, NM(495), SITE(188420))}; call(G.ours2_5729, undefined, t281159, uint32_t(1)); }))), add(txt_115551, (truthy(({ const Value t281160[] = {s2_115539, q2_115541, c2_115549}; call(G.isThere_5928, undefined, t281160, uint32_t(3)); })) ? TX(16354) : TX(2))), ch__115552})}; invoke(t281152, NM(2), SITE(188423), t281153, uint32_t(1)); }); });
}
}
(void)({ const Value t281161 = g_115543; ({ const Value t281162[] = {Value(function(w20809, "", 2, {}, 2))}; invoke(t281161, NM(78), SITE(188424), t281162, uint32_t(1)); }); });
if (truthy(get(q2_115541, NM(1571), SITE(188425)))) {
{
for (Walk t281163(get(s2_115539, NM(1508), SITE(188426))); t281163.next();) { Value c2_115558 = t281163.now();
if (truthy(({ const Value t281168 = ({ const Value t281166 = ({ const Value t281164[] = {get(c2_115558, NM(495), SITE(188427))}; call(G.roadable_5796, undefined, t281164, uint32_t(1)); }); !truthy(t281166) ? t281166 : ({ const Value t281165[] = {s2_115539, c2_115558}; call(G.ready6_5821, undefined, t281165, uint32_t(2)); }); }); !truthy(t281168) ? t281168 : Value(!truthy(({ const Value t281167[] = {s2_115539, q2_115541, c2_115558}; call(G.isThere_5928, undefined, t281167, uint32_t(3)); }))); }))) {
(void)({ Value t281170; t281170 = ({ const Value t281174 = ({ const Value t281173 = ({ const Value t281171 = g_115543; ({ const Value t281172[] = {Value(function(w20810, "", 1, {c2_115558}, 2))}; invoke(t281171, NM(208), SITE(188428), t281172, uint32_t(1)); }); }); if (t281173.none()) goto L281169; get(t281173, NM(2168), SITE(188429)); }); ({ const Value t281175[] = {made(SHAPE(2855), {TX(16355), get(c2_115558, NM(80), SITE(188430)), get(q2_115541, NM(1571), SITE(188431)), Value(1.0), glue({({ const Value t281176[] = {Value((num(get(q2_115541, NM(1620), SITE(188432))) * 2.0))}; call(G.kms_5964, undefined, t281176, uint32_t(1)); }), TX(16356), ({ const Value t281177[] = {({ const Value t281178[] = {s2_115539, c2_115558, Value((num(get(q2_115541, NM(1620), SITE(188433))) * 2.0)), get(q2_115541, NM(1571), SITE(188434))}; call(G.fuelBill_5863, undefined, t281178, uint32_t(4)); })}; call(G.money_5709, undefined, t281177, uint32_t(1)); }), TX(16357), ({ const Value t281179[] = {Value(6.0)}; call(G.kms_5964, undefined, t281179, uint32_t(1)); }), TX(16358)}), (truthy(get(s2_115539, NM(2173), SITE(188435))) ? TX(2) : TX(3199))})}; invoke(t281174, NM(2), SITE(188436), t281175, uint32_t(1)); }); }); L281169: t281170; });
}
}
}
}
if ((!truthy(lengthOf(g_115543, SITE(188437))) || (!truthy(lengthOf(refs_115542, SITE(188438))) && !truthy(get(q2_115541, NM(1119), SITE(188439)))))) {
(void)({ const Value t281180 = g_115543; ({ const Value t281181[] = {made(SHAPE(848), {TX(16359), TX(16360), listed({({ const Value t281182[] = {TX(16361), listed({TX(3945)})}; call(G.go_5967, undefined, t281182, uint32_t(2)); }), ({ const Value t281183[] = {TX(16362), listed({TX(3945)})}; call(G.go_5967, undefined, t281183, uint32_t(2)); })})})}; invoke(t281180, NM(2), SITE(188440), t281181, uint32_t(1)); }); });
}
return made(SHAPE(2856), {TX(3932), get(q2_115541, NM(91), SITE(188441)), get(q2_115541, NM(576), SITE(188442)), ({ const Value t281185 = glue({get(q2_115541, NM(39), SITE(188443)), TX(67), ({ const Value t281184[] = {q2_115541, s2_115539}; call(G.paid_5971, undefined, t281184, uint32_t(2)); })}); invoke(t281185, NM(328), SITE(188444), nullptr, uint32_t(0)); }), listed({listed({TX(16363), (truthy(get(q2_115541, NM(2234), SITE(188446))) ? ({ const Value t281186[] = {get(q2_115541, NM(2234), SITE(188445))}; call(G.money_5709, undefined, t281186, uint32_t(1)); }) : TX(305))}), listed({TX(3964), ({ const Value t281187[] = {get(s2_115539, NM(2106), SITE(188447))}; call(G.money_5709, undefined, t281187, uint32_t(1)); })})}), g_115543});
}
// function 175626
Value w20820(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115582 = c.fn->held_()[0];  Value c3_115594 = c[0]; 
return ({ const Value t281484[] = {s2_115582, c3_115594}; call(G.ready6_5821, undefined, t281484, uint32_t(2)); });
}
// engine 175706
Value w20888(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115704 = c[0]; Value arg_115705 = c[1]; 
return ({ const Value t282004 = ({ const Value t282000 = G.W8_5975; ({ const Value t282001[] = {s2_115704, arg_115705}; invoke(t282000, NM(2125), SITE(189206), t282001, uint32_t(2)); }); }); truthy(t282004) ? t282004 : ({ const Value t282002 = G.V4_5974; ({ const Value t282003[] = {s2_115704}; invoke(t282002, NM(2329), SITE(189207), t282003, uint32_t(1)); }); }); });
}
// function 175741
Value w20922(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115757 = c.fn->held_()[0];  Value v_115765 = c[0]; 
return ({ const Value t282254[] = {glue({TX(16701), ({ const Value t282255[] = {v_115765}; call(G.money_5709, undefined, t282255, uint32_t(1)); })}), listed({TX(3344), v_115765}), made(SHAPE(2843), {v_115765, glue({TX(16702), ({ const Value t282256[] = {Value((num(v_115765) * 1.12))}; call(G.money_5709, undefined, t282256, uint32_t(1)); }), TX(2883)}), (({ Value t282258 = get(get(s2_115757, NM(2143), SITE(189481)), NM(4331), SITE(189482)); less(t282258, ({ const Value t282257[] = {s2_115757}; call(G.stamp2_5823, undefined, t282257, uint32_t(1)); }), 1); }) ? TX(16097) : TX(2))})}; call(G.ch_5966, undefined, t282254, uint32_t(3)); });
}
// slung 178433
Value w21285(const Call& c) { (void)c;     Value G22_116647 = c[0]; Value i_116648 = c[1]; Value y_116649 = c[2]; Value x_116650 = c[3]; Value H7_116651 = c[4]; Value t_116652 = c[5]; Value pull2_116653 = c[6]; Value t284515 = c[7]; if (t284515.undef()) t284515 = Value(object()); Value s2_116654 = t284515; Value t284516 = c[8]; if (t284516.undef()) t284516 = Value(1.0); Value d_116655 = t284516; 
return Value(function(w21286, "", 1, {y_116649, H7_116651, i_116648, G22_116647, x_116650, t_116652, pull2_116653, d_116655, s2_116654}, 2));
}
// at 178588
Value w21326(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116738 = c.fn->held_()[0]; const Value P15_116737 = c.fn->held_()[1];  Value t_116740 = c[0]; 
return made(SHAPE(2942), {({ const Value t284757[] = {({ const Value t284758 = w_116738; ({ const Value t284759[] = {t_116740}; invoke(t284758, NM(81), SITE(191883), t284759, uint32_t(1)); }); }), t_116740}; call(G.rings2_6115, undefined, t284757, uint32_t(2)); }), (less(t_116740, Value(5.8), 0) ? listed({Value(function(w21327, "", 1, {P15_116737, t_116740}, 2))}) : Value(array()))});
}
// at 178603
Value w21331(const Call& c) { (void)c;   const Value h4_116751 = c.fn->held_()[0]; const Value k_116750 = c.fn->held_()[1];  Value t_116753 = c[0]; 
return made(SHAPE(2943), {({ const Value t284809 = h4_116751; ({ const Value t284810[] = {t_116753}; invoke(t284809, NM(81), SITE(191913), t284810, uint32_t(1)); }); }), listed({({ const Value t284811 = k_116750; ({ const Value t284812[] = {t_116753}; invoke(t284811, NM(81), SITE(191914), t284812, uint32_t(1)); }); })})});
}
// extras 178682
Value w21379(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_6138;
}
// shell4 179373
Value w21454(const Call& c) { (void)c;     Value p_116952 = c[0]; 
(void)({ const Value t285379 = p_116952; ({ const Value t285380[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4339)}; invoke(t285379, NM(61), SITE(192361), t285380, uint32_t(5)); }); });
(void)({ const Value t285381 = p_116952; ({ const Value t285382[] = {Value(0.1), Value(0.09), Value(function(w21455, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t285381, NM(664), SITE(192362), t285382, uint32_t(6)); }); });
(void)({ const Value t285383 = p_116952; ({ const Value t285384[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4535), Value(0.006)}; invoke(t285383, NM(117), SITE(192363), t285384, uint32_t(3)); }); });
(void)({ const Value t285385 = p_116952; ({ const Value t285386[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4535), Value(0.006)}; invoke(t285385, NM(117), SITE(192364), t285386, uint32_t(3)); }); });
(void)({ const Value t285387 = p_116952; ({ const Value t285388[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4533), Value(1.0), Value(0.004)}; invoke(t285387, NM(61), SITE(192365), t285388, uint32_t(7)); }); });
(void)({ const Value t285389 = p_116952; ({ const Value t285390[] = {TX(4548), Value(0.255), Value(0.063), Value(0.03), TX(4616)}; invoke(t285389, NM(174), SITE(192366), t285390, uint32_t(5)); }); });
(void)({ const Value t285391 = p_116952; ({ const Value t285392[] = {TX(17031), Value(0.255), Value(0.034), Value(0.024), TX(4616)}; invoke(t285391, NM(174), SITE(192367), t285392, uint32_t(5)); }); });
return undefined;
}
// function 180351
Value w21583(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_117271 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_117272 = c[0]; 
(void)({ const Value t286340 = p3_117272; ({ const Value t286341[] = {TX(17127), TX(1913), Value(0.0)}; invoke(t286340, NM(550), SITE(193015), t286341, uint32_t(3)); }); });
(void)({ const Value t286342 = p3_117272; ({ const Value t286343[] = {TX(17128), ({ Value t286344 = listed({TX(4447), TX(395), TX(4458), TX(1834), TX(1941), TX(4448), TX(4161)}); element(t286344, n3_117271->v); }), G.INK14_6194, Value(0.006)}; invoke(t286342, NM(550), SITE(193016), t286343, uint32_t(4)); }); });
(void)({ const Value t286345 = p3_117272; ({ const Value t286346[] = {TX(17129), (equal(n3_117271->v, Value(4.0)) ? TX(17130) : TX(1927)), Value(0.0)}; invoke(t286345, NM(550), SITE(193017), t286346, uint32_t(3)); }); });
(void)({ const Value t286347 = p3_117272; ({ const Value t286348[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4808), Value(0.008)}; invoke(t286347, NM(117), SITE(193018), t286348, uint32_t(3)); }); });
if (equal(n3_117271->v, Value(4.0))) {
(void)({ const Value t286349 = p3_117272; ({ const Value t286350[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(794), Value(0.004)}; invoke(t286349, NM(117), SITE(193019), t286350, uint32_t(3)); }); });
}
return undefined;
}
// function 180621
Value w21624(const Call& c) { (void)c;     Value c2_117391 = c[0]; 
{ double n3_117392 = 0.0;
for (; (n3_117392 < 4.0); (n3_117392 = (n3_117392 + 1.0))) {
{
double a2_117393 = (num(({ Value t286705 = get(get(c2_117391, NM(876), SITE(193244)), NM(12), SITE(193245)); add(t286705, Value(({ double t286704 = ({ double t286702 = (num(get(c2_117391, NM(174), SITE(193246))) * 0.12); (t286702 + (n3_117392 * 2.3)); }); Jmod(t286704, (({ Value t286703 = get(get(c2_117391, NM(876), SITE(193247)), NM(595), SITE(193248)); (num(t286703) - num(get(get(c2_117391, NM(876), SITE(193249)), NM(12), SITE(193250)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t286706 = get(c2_117391, NM(124), SITE(193251)); ({ const Value t286707[] = {({ const Value t286708 = c2_117391; ({ const Value t286709[] = {Value(a2_117393)}; invoke(t286708, NM(477), SITE(193252), t286709, uint32_t(1)); }); }), Value(({ Value t286710 = get(get(c2_117391, NM(789), SITE(193253)), NM(8), SITE(193254)); (num(t286710) - (0.25 * num(get(get(c2_117391, NM(789), SITE(193255)), NM(152), SITE(193256))))); })), Value(function(w21625, "", 1, {}, 2))}; invoke(t286706, NM(81), SITE(193257), t286707, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 182569
Value w21849(const Call& c) { (void)c;      
return Value(1.0);
}
// answer 183611
Value w21990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118350 = c[0]; 
Value t_118351 = get(self, NM(1439), SITE(195475)); Value S44_118352 = Value(function(w21991, "S44", 1, {self}, 2));
(void)({ const Value t289336 = made(SHAPE(3019), {get(self, NM(174), SITE(195476)), add(({ const Value t289335 = ({ Value t289333; t289333 = ({ const Value t289334 = element(t_118351, id_118350); if (t289334.none()) goto L289332; get(t289334, NM(126), SITE(195477)); }); L289332: t289333; }); truthy(t289335) ? t289335 : Value(0.0); }), Value(1.0))}); put(t_118351, id_118350, t289336); t289336; });
if (truthy(({ Value t289338; t289338 = ({ const Value t289340 = ({ Value t289339 = G.PLACE5_6236; element(t289339, get(self, NM(673), SITE(195478))); }); if (t289340.none()) goto L289337; const Value t289341 = get(t289340, NM(2122), SITE(195479)); if (t289341.none()) goto L289337; ({ const Value t289342[] = {self, id_118350, get(element(t_118351, id_118350), NM(126), SITE(195480)), S44_118352}; call(t289341, t289340, t289342, uint32_t(4)); }); }); L289337: t289338; }))) {
return undefined;
}
if ((equal(id_118350, TX(4106)) || equal(id_118350, TX(966)))) {
{
(void)({ const Value t289343[] = {TX(11917)}; call(S44_118352, undefined, t289343, uint32_t(1)); });
if ((equal(get(element(t_118351, id_118350), NM(126), SITE(195481)), Value(3.0)) && !truthy(get(self, NM(2238), SITE(195482))))) {
(void)({ const Value t289344 = self; ({ const Value t289345[] = {TX(3158), TX(17290), Value(0.6)}; invoke(t289344, NM(4374), SITE(195483), t289345, uint32_t(3)); }); });
}
}
}
if (equal(id_118350, TX(1366))) {
(void)({ const Value t289346[] = {TX(11931)}; call(S44_118352, undefined, t289346, uint32_t(1)); });
}
if (equal(id_118350, TX(4091))) {
(void)({ const Value t289347[] = {TX(1520)}; call(S44_118352, undefined, t289347, uint32_t(1)); });
}
if (equal(id_118350, TX(4102))) {
{
(void)({ const Value t289348[] = {TX(4246), Value((-6.0))}; call(S44_118352, undefined, t289348, uint32_t(2)); });
(void)({ const Value t289349[] = {TX(17239), Value(0.0), Value(function(w21993, "", 0, {}, 2))}; call(S44_118352, undefined, t289349, uint32_t(3)); });
}
}
if (truthy(({ const Value t289352 = ({ const Value t289350 = id_118350; ({ const Value t289351[] = {TX(2302)}; invoke(t289350, NM(201), SITE(195484), t289351, uint32_t(1)); }); }); truthy(t289352) ? t289352 : Value(equal(id_118350, TX(17288))); }))) {
(void)({ const Value t289353[] = {TX(742)}; call(S44_118352, undefined, t289353, uint32_t(1)); });
}
return undefined;
}
// touch3 183654
Value w21997(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_118377 = c.fn->held_()[0];  Value id_118380 = c[0]; 
Value u_118381 = element(get(self, NM(1439), SITE(195623)), id_118380);
return Value((truthy(u_118381) ? (num(t_118377) - num(get(u_118381, NM(81), SITE(195624)))) : 99.0));
}
// function 183759
Value w22015(const Call& c) { (void)c;   const Value G22_118401 = c.fn->held_()[0]; const double up6_118409 = num(c.fn->held_()[1]);  Value p2_118456 = c[0]; 
return ({ const Value t289787 = p2_118456; ({ const Value t289788[] = {get(G22_118401, NM(2134), SITE(195896)), Value(0.0), Value(function(w22016, "", 1, {Value(up6_118409), G22_118401}, 2))}; invoke(t289787, NM(664), SITE(195897), t289788, uint32_t(3)); }); });
}
// function 183930
Value w22045(const Call& c) { (void)c;     Value p2_118568 = c[0]; 
for (Walk t290006(listed({Value(0.03), Value(0.022), Value(0.014)})); t290006.next();) { Value r4_118569 = t290006.now();
(void)({ const Value t290007 = p2_118568; ({ const Value t290008[] = {Value(0.0), Value(0.0), Value((num(r4_118569) * 0.72)), r4_118569, Value(0.0), TX(17318), Value(0.006)}; invoke(t290007, NM(549), SITE(196146), t290008, uint32_t(7)); }); });
}
return undefined;
}
// function 184293
Value w22123(const Call& c) { (void)c;   const Value c2_118734 = c.fn->held_()[0]; const Value t_118735 = c.fn->held_()[1]; const Value kick_118736 = c.fn->held_()[2];  Value p_118754 = c[0]; 
return ({ const Value t290513 = p_118754; ({ const Value t290514[] = {Value((num(get(get(c2_118734, NM(876), SITE(196614)), NM(595), SITE(196615))) - 0.62)), Value(0.02), Value(function(w22124, "", 1, {t_118735, kick_118736}, 2))}; invoke(t290513, NM(664), SITE(196616), t290514, uint32_t(3)); }); });
}
// who2 184892
Value w22215(const Call& c) { Globals& G = *now_; (void)c;     Value p_118956 = c[0]; Value m3_118957 = c[1]; Value look7_118958 = c[2]; Value T6_118959 = c[3]; 
return ({ const Value t291032[] = {p_118956, get(m3_118957, NM(7), SITE(197032)), ({ const Value t291033 = get(m3_118957, NM(8), SITE(197033)); truthy(t291033) ? t291033 : Value(0.0); }), Value(function(w22216, "", 2, {look7_118958, m3_118957, T6_118959}, 2))}; call(G.px2_6402, undefined, t291032, uint32_t(4)); });
}
// inked 185607
Value w22312(const Call& c) { (void)c;     Value p_119407 = c[0]; Value L5_119408 = c[1]; Value u_119409 = c[2]; Value col_119410 = c[3]; Value w_119411 = c[4]; 
double all6_119412 = 0.0; Box* was_119413 = box(null);
Value len3_119414 = Value(array());
for (Walk t292096(L5_119408); t292096.next();) { Value q2_119417 = t292096.now();
{
double d_119418 = (truthy(({ const Value t292100 = q2_119417; !truthy(t292100) ? t292100 : was_119413->v; })) ? ({ double t292099 = ({ Value t292097 = element(q2_119417, 0.0); (num(t292097) - num(element(was_119413->v, 0.0))); }); Jhypot(t292099, ({ Value t292098 = element(q2_119417, 1.0); (num(t292098) - num(element(was_119413->v, 1.0))); })); }) : 0.0);
(void)({ const Value t292101 = len3_119414; ({ const Value t292102[] = {Value(d_119418)}; invoke(t292101, NM(2), SITE(197599), t292102, uint32_t(1)); }); });
(void)(all6_119412 = (all6_119412 + d_119418));
(void)(was_119413->v = ({ const Value t292103 = q2_119417; truthy(t292103) ? t292103 : null; }));
}
}
Box* left_119415 = box(Value((all6_119412 * num(u_119409)))); Box* tip2_119416 = box(element(L5_119408, 0.0));
(void)(was_119413->v = null);
(void)({ const Value t292104 = get(p_119407, NM(7), SITE(197600)); invoke(t292104, NM(119), SITE(197601), nullptr, uint32_t(0)); });
(void)({ const Value t292105 = L5_119408; ({ const Value t292106[] = {Value(function(w22313, "", 2, {Value(reinterpret_cast<uint64_t>(was_119413), 0), Value(reinterpret_cast<uint64_t>(left_119415), 0), p_119407, len3_119414, Value(reinterpret_cast<uint64_t>(tip2_119416), 0)}, 2))}; invoke(t292105, NM(21), SITE(197602), t292106, uint32_t(1)); }); });
(void)({ const Value t292107 = col_119410; set(get(p_119407, NM(7), SITE(197603)), NM(289), t292107, SITE(197604)); t292107; });
(void)({ Value t292109 = get(p_119407, NM(7), SITE(197606)); ({ const double t292108 = Jmax(num(w_119411), (0.8 / num(get(p_119407, NM(152), SITE(197605))))); set(t292109, NM(290), Value(t292108), SITE(197607)); t292108; }); });
(void)({ Value t292112 = get(p_119407, NM(7), SITE(197610)); ({ const Value t292111 = ({ const Value t292110 = TX(225); set(get(p_119407, NM(7), SITE(197608)), NM(325), t292110, SITE(197609)); t292110; }); set(t292112, NM(303), t292111, SITE(197611)); t292111; }); });
if (less(u_119409, Value(0.0), 1)) {
(void)({ const Value t292113 = get(p_119407, NM(7), SITE(197612)); invoke(t292113, NM(291), SITE(197613), nullptr, uint32_t(0)); });
}
return tip2_119416->v;
}
// veil 186144
Value w22361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_119618 = c[0]; Value V5_119619 = c[1]; 
double a2_119620 = (1.0 - std::fabs(((num(m3_119618) * 2.0) - 1.0)));
(void)({ Value t292864 = get(self, NM(7), SITE(198370)); ({ const Value t292863 = glue({TX(17631), ({ const Value t292861 = Value(a2_119620); ({ const Value t292862[] = {Value(3.0)}; invoke(t292861, NM(437), SITE(198369), t292862, uint32_t(1)); }); }), TX(22)}); set(t292864, NM(27), t292863, SITE(198371)); t292863; }); });
(void)({ const Value t292865 = get(self, NM(7), SITE(198372)); ({ const Value t292866[] = {get(V5_119619, NM(7), SITE(198373)), get(V5_119619, NM(8), SITE(198374)), get(V5_119619, NM(4), SITE(198375)), get(V5_119619, NM(140), SITE(198376))}; invoke(t292865, NM(46), SITE(198377), t292866, uint32_t(4)); }); });
return undefined;
}
// stacks 186934
Value w22478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120108 = c[0]; Value q2_120109 = c[1]; 
double many4_120110 = Jmin(3.0, std::floor((num(get(q2_120109, NM(2500), SITE(199230))) / 10.0))); double few2_120111 = Jmod(num(get(q2_120109, NM(2500), SITE(199231))), 10.0);
{ double i_120112 = 0.0;
for (; (i_120112 < many4_120110); (i_120112 = (i_120112 + 1.0))) {
{
if (!truthy(i_120112)) {
(void)({ const Value t294012 = p_120108; ({ const Value t294013[] = {Value(0.295), Value(0.0), Value(function(w22479, "", 1, {}, 2))}; invoke(t294012, NM(664), SITE(199232), t294013, uint32_t(3)); }); });
}
(void)({ const Value t294014 = self; ({ const Value t294015[] = {p_120108, Value((0.295 + ((num(({ const Value t294016[] = {Value(4.0), Value(i_120112)}; call(G.hash_268, undefined, t294016, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120112 * 0.07))}; invoke(t294014, NM(1147), SITE(199233), t294015, uint32_t(3)); }); });
}
} }
for (Walk t294017(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few2_120111 - 5.0)))}), listed({Value((0.53 - ((few2_120111 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few2_120111))})})); t294017.next();) { const Value t294018 = listOf(t294017.now()); Value a2_120114 = element(t294018, 0.0); Value f3_120115 = element(t294018, 1.0); Value n3_120116 = element(t294018, 2.0);
{
if (truthy(n3_120116)) {
(void)({ const Value t294019 = p_120108; ({ const Value t294020[] = {a2_120114, Value(0.0), Value(function(w22480, "", 1, {}, 2))}; invoke(t294019, NM(664), SITE(199234), t294020, uint32_t(3)); }); });
}
{ double i_120118 = 0.0;
for (; less(Value(i_120118), n3_120116, 0); (i_120118 = (i_120118 + 1.0))) {
(void)({ const Value t294022 = self; ({ const Value t294023[] = {p_120108, add(a2_120114, Value(((num(({ const Value t294024[] = {Value(3.0), add(Value(i_120118), f3_120115)}; call(G.hash_268, undefined, t294024, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120118 * 0.021)), add(Value(i_120118), f3_120115)}; invoke(t294022, NM(510), SITE(199235), t294023, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// heardrival 187820
Value w22598(const Call& c) { (void)c;     Value q2_120630 = c[0]; 
return made(SHAPE(3086), {TX(1108), Value(9.4), Value(8.0), listed({TX(3637), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4708), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4897), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(1180), Value((-15.0)), Value(0.3)})}), Value(function(w22599, "live", 2, {q2_120630}, 2))});
}
// back 189254
Value w22807(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_121281 = c.fn->held_()[0]; const Value stop2_121280 = c.fn->held_()[1];  Value p_121282 = c[0]; Value w_121283 = c[1]; Value h4_121284 = c[2]; 
(void)({ const Value t296841[] = {p_121282, w_121283, h4_121284, listed({TX(18137), TX(18138)}), made(SHAPE(1420), {TX(18139)})}; call(G.room7_6604, undefined, t296841, uint32_t(5)); });
(void)({ const Value t296842[] = {p_121282, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_121281) ? TX(18140) : TX(18141)), (truthy(morning_121281) ? TX(18142) : TX(17875))}; call(G.window_2_6602, undefined, t296842, uint32_t(7)); });
if (!truthy(morning_121281)) {
{ double i_121285 = 0.0;
for (; (i_121285 < 5.0); (i_121285 = (i_121285 + 1.0))) {
(void)({ const Value t296844 = p_121282; ({ const Value t296845[] = {Value((0.5 + (num(({ const Value t296846[] = {Value(i_121285), Value(1.0)}; call(G.hash_268, undefined, t296846, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t296847[] = {Value(i_121285), Value(2.0)}; call(G.hash_268, undefined, t296847, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4418), Value(0.0)}; invoke(t296844, NM(61), SITE(200613), t296845, uint32_t(6)); }); });
} }
}
(void)({ const Value t296848 = p_121282; ({ const Value t296849[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t296850 = p_121282; ({ const Value t296851[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(18143)}), listed({Value(0.3), TX(18144)}), listed({Value(1.0), TX(18145)})}; invoke(t296850, NM(127), SITE(200614), t296851, uint32_t(7)); }); }), G.INK22_6575, Value(0.05)}; invoke(t296848, NM(61), SITE(200615), t296849, uint32_t(7)); }); });
(void)({ const Value t296852 = p_121282; ({ const Value t296853[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4420), Value(0.0)}; invoke(t296852, NM(61), SITE(200616), t296853, uint32_t(6)); }); });
for (Walk t296854(listed({Value(0.8), Value(1.26)})); t296854.next();) { Value y_121286 = t296854.now();
(void)({ const Value t296855 = p_121282; ({ const Value t296856[] = {Value(3.7), y_121286, Value(0.035), Value(0.26), TX(4470)}; invoke(t296855, NM(61), SITE(200617), t296856, uint32_t(5)); }); });
}
(void)({ const Value t296857 = p_121282; ({ const Value t296858[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(18146), G.INK22_6575, Value(0.003), Value(0.006)}; invoke(t296857, NM(61), SITE(200618), t296858, uint32_t(8)); }); });
{ double i_121287 = 0.0;
for (; (i_121287 < 4.0); (i_121287 = (i_121287 + 1.0))) {
(void)({ const Value t296860 = p_121282; ({ const Value t296861[] = {Value(3.96), Value((1.58 - (i_121287 * 0.065))), ({ Value t296862 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t296862, i_121287); }), Value(0.014), TX(1840), Value(0.0)}; invoke(t296860, NM(61), SITE(200619), t296861, uint32_t(6)); }); });
} }
(void)({ const Value t296863 = p_121282; ({ const Value t296864[] = {Value(4.06), Value(1.645), Value(0.018), TX(796)}; invoke(t296863, NM(171), SITE(200620), t296864, uint32_t(4)); }); });
(void)({ const Value t296865[] = {p_121282, Value(1.25), Value(1.9)}; call(G.table9_6601, undefined, t296865, uint32_t(3)); });
(void)({ const Value t296866 = p_121282; ({ const Value t296867[] = {Value(1.5), Value(0.74), Value(function(w22808, "", 1, {}, 2))}; invoke(t296866, NM(664), SITE(200621), t296867, uint32_t(3)); }); });
(void)({ const Value t296868 = p_121282; ({ const Value t296869[] = {TX(18147), Value(1.71), Value(0.84), Value(0.085), TX(6653)}; invoke(t296868, NM(174), SITE(200622), t296869, uint32_t(5)); }); });
(void)({ const Value t296870 = p_121282; ({ const Value t296871[] = {TX(18148), TX(18149)}; invoke(t296870, NM(550), SITE(200623), t296871, uint32_t(2)); }); });
(void)({ const Value t296872 = p_121282; ({ const Value t296873[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(18150), Value(0.02)}; invoke(t296872, NM(117), SITE(200624), t296873, uint32_t(3)); }); });
(void)({ const Value t296874 = p_121282; ({ const Value t296875[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(18151), G.INK22_6575, Value(0.02)}; invoke(t296874, NM(61), SITE(200625), t296875, uint32_t(7)); }); });
(void)({ const Value t296876 = p_121282; ({ const Value t296877[] = {Value(3.05), Value(1.37), Value(0.062), TX(18043)}; invoke(t296876, NM(171), SITE(200626), t296877, uint32_t(4)); }); });
{ double i_121289 = 0.0;
for (; (i_121289 < 8.0); (i_121289 = (i_121289 + 1.0))) {
(void)({ const Value t296879 = p_121282; ({ const Value t296880[] = {Value((3.05 + (num(({ const Value t296881[] = {Value((i_121289 * 0.7))}; call(G.cos11_6579, undefined, t296881, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t296882[] = {Value((i_121289 * 0.7))}; call(G.sin12_6578, undefined, t296882, uint32_t(1)); })) * 0.04))), Value(0.008), TX(4032), Value(0.0)}; invoke(t296879, NM(171), SITE(200627), t296880, uint32_t(5)); }); });
} }
(void)({ const Value t296883 = p_121282; ({ const Value t296884[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(18152)}; invoke(t296883, NM(61), SITE(200628), t296884, uint32_t(5)); }); });
if (!truthy(stop2_121280)) {
{
(void)({ const Value t296885 = p_121282; ({ const Value t296886[] = {({ const Value t296887 = global(NM(122), SITE(200629)); ({ const Value t296888[] = {made(SHAPE(6), {Value(60.0)}), Value(function(w22809, "", 2, {}, 2))}; invoke(t296887, NM(123), SITE(200630), t296888, uint32_t(2)); }); }), TX(18152), Value(0.012)}; invoke(t296885, NM(117), SITE(200631), t296886, uint32_t(3)); }); });
}
} else {
(void)({ const Value t296889 = p_121282; ({ const Value t296890[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(18152), Value(0.05)}; invoke(t296889, NM(570), SITE(200632), t296890, uint32_t(3)); }); });
}
return undefined;
}
// function 189355
Value w22826(const Call& c) { (void)c;   const Value p_121321 = c.fn->held_()[0]; const Value a2_121327 = c.fn->held_()[1]; const Value y_121328 = c.fn->held_()[2]; const Value q2_121324 = c.fn->held_()[3]; const Value i_121326 = c.fn->held_()[4]; const Value s2_121329 = c.fn->held_()[5];   
return ({ const Value t297007 = p_121321; ({ const Value t297008[] = {a2_121327, y_121328, Value(function(w22827, "", 1, {q2_121324, i_121326}, 2)), Value(0.0), s2_121329}; invoke(t297007, NM(664), SITE(200694), t297008, uint32_t(5)); }); });
}
// page 189491
Value w22849(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297160[] = {Value(0.62), Value(0.04), Value(function(w22850, "", 3, {}, 2)), made(SHAPE(3130), {Value(function(w22854, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(1139), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT3_6618, undefined, t297160, uint32_t(4)); });
}
// dawn 190103
Value w22957(const Call& c) { (void)c;      
return f6791(0.0);
}
// function 190580
Value w23041(const Call& c) { Globals& G = *now_; (void)c;     Value p_121892 = c[0]; Value w_121893 = c[1]; Value h4_121894 = c[2]; Value q3_121895 = c[3]; 
bool out10_121896 = less(({ Value t298672; t298672 = ({ const Value t298673 = get(q3_121895, NM(550), SITE(201442)); if (t298673.none()) goto L298671; get(t298673, NM(126), SITE(201443)); }); L298671: t298672; }), Value(20.0), 1);
(void)({ const Value t298674 = p_121892; ({ const Value t298675[] = {Value((-0.1)), Value((-0.1)), add(w_121893, Value(0.2)), add(h4_121894, Value(0.2)), TX(18466), Value(0.0)}; invoke(t298674, NM(61), SITE(201444), t298675, uint32_t(6)); }); });
(void)({ const Value t298676 = p_121892; ({ const Value t298677[] = {Value((-0.1)), Value((-0.1)), add(w_121893, Value(0.2)), Value((num(h4_121894) * 0.2)), ({ const Value t298678 = p_121892; ({ const Value t298679[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_121894) * 0.14)), listed({Value(0.0), TX(18467)}), listed({Value(1.0), TX(18468)})}; invoke(t298678, NM(127), SITE(201445), t298679, uint32_t(6)); }); }), Value(0.0)}; invoke(t298676, NM(61), SITE(201446), t298677, uint32_t(6)); }); });
(void)({ const Value t298680 = p_121892; ({ const Value t298681[] = {listed({listed({Value(0.06), Value((num(h4_121894) * 0.14))}), listed({Value(0.98), Value((num(h4_121894) * 0.14))}), listed({Value(0.98), Value((num(h4_121894) * 0.92))}), listed({Value(0.3), Value((num(h4_121894) * 0.92))})}), ({ const Value t298682 = p_121892; ({ const Value t298683[] = {Value(0.0), Value((num(h4_121894) * 0.14)), Value(0.6), h4_121894, listed({Value(0.0), TX(18469)}), listed({Value(0.6), TX(18470)}), listed({Value(1.0), TX(18471)})}; invoke(t298682, NM(127), SITE(201447), t298683, uint32_t(7)); }); }), G.INK22_6575, Value(0.008)}; invoke(t298680, NM(124), SITE(201448), t298681, uint32_t(4)); }); });
(void)({ const Value t298684 = p_121892; ({ const Value t298685[] = {listed({listed({Value(0.4), Value((num(h4_121894) * 0.16))}), listed({Value(0.55), Value((num(h4_121894) * 0.16))}), listed({Value(0.72), Value((num(h4_121894) * 0.9))}), listed({Value(0.57), Value((num(h4_121894) * 0.9))})}), TX(18472), Value(0.0)}; invoke(t298684, NM(124), SITE(201449), t298685, uint32_t(3)); }); });
(void)({ const Value t298686 = p_121892; ({ const Value t298687[] = {listed({listed({Value(0.0), Value((num(h4_121894) * 0.13))}), listed({Value(1.1), Value((num(h4_121894) * 0.13))}), listed({Value(1.1), Value((num(h4_121894) * 0.16))}), listed({Value(0.0), Value((num(h4_121894) * 0.16))})}), TX(5879), Value(0.0)}; invoke(t298686, NM(124), SITE(201450), t298687, uint32_t(3)); }); });
for (Walk t298688(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t298688.next();) { const Value t298689 = listOf(t298688.now()); Value d_121897 = element(t298689, 0.0); Value al_121898 = element(t298689, 1.0);
(void)({ const Value t298690 = p_121892; ({ const Value t298691[] = {TX(18174), add(Value(0.56), d_121897), add(Value(((num(h4_121894) * 0.5) - 0.06)), d_121897), Value(0.25), glue({TX(18473), al_121898, TX(22)}), TX(11), Value(500.0)}; invoke(t298690, NM(174), SITE(201451), t298691, uint32_t(7)); }); });
}
{ double i_121899 = 0.0;
for (; (i_121899 < 70.0); (i_121899 = (i_121899 + 1.0))) {
(void)({ const Value t298693 = p_121892; ({ const Value t298694[] = {Value((0.36 + (0.42 * num(({ const Value t298695[] = {Value(i_121899), Value(1.0)}; call(G.hash_268, undefined, t298695, uint32_t(2)); }))))), Value(({ double t298697 = ((num(h4_121894) * 0.5) - 0.08); (t298697 + (0.22 * num(({ const Value t298696[] = {Value(i_121899), Value(2.0)}; call(G.hash_268, undefined, t298696, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(18474), Value(0.0)}; invoke(t298693, NM(61), SITE(201452), t298694, uint32_t(6)); }); });
} }
{ double i_121900 = 0.0;
for (; (i_121900 < 14.0); (i_121900 = (i_121900 + 1.0))) {
(void)({ const Value t298699 = p_121892; ({ const Value t298700[] = {Value((0.38 + (0.36 * num(({ const Value t298701[] = {Value(i_121900), Value(7.0)}; call(G.hash_268, undefined, t298701, uint32_t(2)); }))))), Value(({ double t298703 = ((num(h4_121894) * 0.5) - 0.08); (t298703 - (0.08 * num(({ const Value t298702[] = {Value(i_121900), Value(8.0)}; call(G.hash_268, undefined, t298702, uint32_t(2)); })))); })), Value(0.0022), TX(18475), Value(0.0)}; invoke(t298699, NM(171), SITE(201453), t298700, uint32_t(5)); }); });
} }
if (out10_121896) {
{
(void)({ const Value t298704 = p_121892; ({ const Value t298705[] = {Value(0.72), Value((num(h4_121894) * 0.02)), Value(0.16), Value(0.05), TX(1864), G.INK22_6575, Value(0.02)}; invoke(t298704, NM(61), SITE(201454), t298705, uint32_t(7)); }); });
(void)({ const Value t298706 = p_121892; ({ const Value t298707[] = {Value(0.8), Value(((num(h4_121894) * 0.02) + 0.025)), Value(0.014), TX(5879)}; invoke(t298706, NM(171), SITE(201455), t298707, uint32_t(4)); }); });
}
}
return undefined;
}
// function 190631
Value w23052(const Call& c) { Globals& G = *now_; (void)c;     Value p_121925 = c[0]; Value w_121926 = c[1]; Value h4_121927 = c[2]; 
(void)({ const Value t298771 = p_121925; ({ const Value t298772[] = {Value((-0.1)), Value((-0.1)), add(w_121926, Value(0.2)), add(h4_121927, Value(0.2)), TX(18485), Value(0.0)}; invoke(t298771, NM(61), SITE(201485), t298772, uint32_t(6)); }); });
{ double i_121928 = 0.0;
for (; (i_121928 < 6.0); (i_121928 = (i_121928 + 1.0))) {
(void)({ const Value t298774 = p_121925; ({ const Value t298775[] = {listed({listed({Value((-0.1)), Value((i_121928 * 0.09))}), listed({add(w_121926, Value(0.1)), Value(((i_121928 * 0.09) + 0.004))})}), TX(18486), Value(0.002)}; invoke(t298774, NM(117), SITE(201486), t298775, uint32_t(3)); }); });
} }
(void)({ const Value t298776 = p_121925; ({ const Value t298777[] = {Value(0.31), Value((num(h4_121927) / 2.0)), Value(function(w23053, "", 1, {}, 2)), Value(0.03)}; invoke(t298776, NM(664), SITE(201487), t298777, uint32_t(4)); }); });
(void)({ const Value t298778 = p_121925; ({ const Value t298779[] = {Value(0.31), Value(((num(h4_121927) / 2.0) + 0.15)), Value(0.008), TX(18206), G.INK22_6575, Value(0.001)}; invoke(t298778, NM(171), SITE(201488), t298779, uint32_t(6)); }); });
return undefined;
}
// function 190708
Value w23066(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121973 = c.fn->held_()[0];  Value p2_121977 = c[0]; Value h4_121978 = c[1]; 
return ({ const Value t298915[] = {p2_121977, add(element(h4_121978, 0.0), Value(0.1)), element(h4_121978, 1.0), Value(0.95), t_121973, Value(1.0)}; call(G.helmet2_6634, undefined, t298915, uint32_t(6)); });
}
// function 190932
Value w23118(const Call& c) { (void)c;     Value p3_122134 = c[0]; 
(void)({ const Value t299271 = p3_122134; ({ const Value t299272[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(18194), Value(0.006), Value(0.003)}; invoke(t299271, NM(61), SITE(201724), t299272, uint32_t(8)); }); });
(void)({ const Value t299273 = p3_122134; ({ const Value t299274[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(18194), Value(0.004), Value(0.003)}; invoke(t299273, NM(61), SITE(201725), t299274, uint32_t(8)); }); });
(void)({ const Value t299275 = p3_122134; ({ const Value t299276[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(18194), Value(0.003)}; invoke(t299275, NM(117), SITE(201726), t299276, uint32_t(3)); }); });
return undefined;
}
// function 191011
Value w23131(const Call& c) { Globals& G = *now_; (void)c;     Value p_122180 = c[0]; Value w_122181 = c[1]; Value h4_122182 = c[2]; 
(void)({ const Value t299383[] = {p_122180, w_122181, h4_122182, TX(18176), TX(18570)}; call(G.night10_6539, undefined, t299383, uint32_t(5)); });
(void)({ const Value t299384 = p_122180; ({ const Value t299385[] = {Value(0.13), Value(((num(h4_122182) / 2.0) - 0.15)), Value(function(w23132, "", 1, {}, 2)), Value(0.03)}; invoke(t299384, NM(664), SITE(201780), t299385, uint32_t(4)); }); });
return undefined;
}
// who 191445
Value w23205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_122405 = c[0]; Value t300002 = c[1]; if (t300002.undef()) t300002 = get(S44_122405, NM(76), SITE(202229)); Value name_122406 = t300002; Value t300003 = c[2]; if (t300003.undef()) t300003 = Value(array()); Value more8_122407 = t300003; Value t300004 = c[3]; if (t300004.undef()) t300004 = TX(2); Value set8_122408 = t300004; 
Value l_122409 = ({ const Value t300005[] = {({ const Value t300012 = ({ const Value t300010 = ({ const Value t300009 = ({ Value t300007; t300007 = ({ const Value t300008 = get(S44_122405, NM(2040), SITE(202230)); if (t300008.none()) goto L300006; element(t300008, name_122406); }); L300006: t300007; }); truthy(t300009) ? t300009 : TX(2); }); ({ const Value t300011[] = {TX(67)}; invoke(t300010, NM(20), SITE(202231), t300011, uint32_t(1)); }); }); ({ const Value t300013[] = {global(NM(332), SITE(202232))}; invoke(t300012, NM(70), SITE(202233), t300013, uint32_t(1)); }); })}; construct(global(NM(306), SITE(202234)), t300005, uint32_t(1)); });
(void)({ Value t300014 = get(S44_122405, NM(210), SITE(202235)); f23206(t300014, get(S44_122405, NM(76), SITE(202236)), name_122406, l_122409); });
(void)f23206(more8_122407, set8_122408, name_122406, l_122409);
return l_122409;
}
// function 191501
Value w23216(const Call& c) { (void)c;     Value p2_122431 = c[0]; 
return ({ const Value t300122 = get(p2_122431, NM(18), SITE(202365)); ({ const Value t300123[] = {TX(5283)}; invoke(t300122, NM(2582), SITE(202366), t300123, uint32_t(1)); }); });
}
// frame 191595
Value w23228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_122448 = c[0]; 
if (truthy(get(self, NM(220), SITE(202506)))) {
(void)({ const Value t300233 = get(self, NM(1510), SITE(202507)); ({ const Value t300234[] = {dt_122448}; invoke(t300233, NM(386), SITE(202508), t300234, uint32_t(1)); }); });
} else {
(void)({ const Value t300235 = get(self, NM(4236), SITE(202509)); ({ const Value t300236[] = {dt_122448}; invoke(t300235, NM(386), SITE(202510), t300236, uint32_t(1)); }); });
}
return undefined;
}
// function 192442
Value w23397(const Call& c) { (void)c;   const Value E2_123008 = c.fn->held_()[0]; const Value t_123010 = c.fn->held_()[1];  Value p2_123015 = c[0]; 
return ({ const Value t301517 = E2_123008; ({ const Value t301518[] = {p2_123015, t_123010}; invoke(t301517, NM(159), SITE(203294), t301518, uint32_t(2)); }); });
}
// words 192977
Value w23496(const Call& c) { (void)c;     Value k_123190 = c[0]; 
return ({ Value t302360 = ({ const Value t302357 = element(k_123190, 0.0); invoke(t302357, NM(1689), SITE(204235), nullptr, uint32_t(0)); }); add(t302360, ({ const Value t302358 = k_123190; ({ const Value t302359[] = {Value(1.0)}; invoke(t302358, NM(74), SITE(204236), t302359, uint32_t(1)); }); })); });
}
// event 193058
Value w23531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123265 = c[0]; 
Value s2_123266 = get(self, NM(103), SITE(204507)); Value cars6_123267 = get(v_123265, NM(2171), SITE(204508)); Value out10_123268 = listed({({ const Value t302632 = self; invoke(t302632, NM(2308), SITE(204509), nullptr, uint32_t(0)); }), (truthy(({ const Value t302635 = cars6_123267; ({ const Value t302636[] = {Value(function(w23532, "", 1, {}, 2))}; invoke(t302635, NM(73), SITE(204511), t302636, uint32_t(1)); }); })) ? ({ const Value t302633 = self; ({ const Value t302634[] = {TX(305), Value(object())}; invoke(t302633, NM(4455), SITE(204510), t302634, uint32_t(2)); }); }) : TX(2)), glue({TX(18673), ({ const Value t302637[] = {get(v_123265, NM(39), SITE(204512))}; call(G.h3_6722, undefined, t302637, uint32_t(1)); }), TX(2803)})}); Value can5_123269 = ({ const Value t302640 = ({ const Value t302638 = cars6_123267; ({ const Value t302639[] = {Value(function(w23533, "", 1, {}, 2))}; invoke(t302638, NM(206), SITE(204513), t302639, uint32_t(1)); }); }); ({ const Value t302641[] = {Value(function(w23534, "", 1, {}, 2))}; invoke(t302640, NM(73), SITE(204514), t302641, uint32_t(1)); }); });
Box* main_123270 = box(null); Value whose2_123271 = TX(2);
for (Walk t302642(cars6_123267); t302642.next();) { Value g_123275 = t302642.now();
{
Value enter2_123276 = ({ const Value t302643 = get(g_123275, NM(2168), SITE(204515)); ({ const Value t302644[] = {Value(function(w23535, "", 1, {}, 2))}; invoke(t302643, NM(208), SITE(204516), t302644, uint32_t(1)); }); }); Value rest5_123277 = ({ const Value t302645 = get(g_123275, NM(2168), SITE(204517)); ({ const Value t302646[] = {Value(function(w23536, "", 1, {enter2_123276}, 2))}; invoke(t302645, NM(70), SITE(204518), t302646, uint32_t(1)); }); });
if (truthy(({ const Value t302648 = ({ const Value t302647 = enter2_123276; !truthy(t302647) ? t302647 : Value(!truthy(main_123270->v)); }); !truthy(t302648) ? t302648 : Value(!truthy(get(enter2_123276, NM(442), SITE(204519)))); }))) {
{
(void)(main_123270->v = enter2_123276);
(void)(whose2_123271 = (!looseEqual(get(g_123275, NM(80), SITE(204521)), null) ? get(g_123275, NM(107), SITE(204520)) : TX(2)));
}
}
if (truthy(({ const bool t302654 = (!truthy(can5_123269) && !truthy(main_123270->v)); !t302654 ? Value(t302654) : ({ const Value t302649 = regex(TX(3968), ""); ({ const Value t302650[] = {({ Value t302652; t302652 = ({ const Value t302653 = enter2_123276; if (t302653.none()) goto L302651; get(t302653, NM(442), SITE(204522)); }); L302651: t302652; })}; invoke(t302649, NM(72), SITE(204523), t302650, uint32_t(1)); }); }); }))) {
(void)(main_123270->v = ({ const Value t302657 = ({ const Value t302655 = get(g_123275, NM(2168), SITE(204524)); ({ const Value t302656[] = {Value(function(w23537, "", 1, {}, 2))}; invoke(t302655, NM(208), SITE(204525), t302656, uint32_t(1)); }); }); truthy(t302657) ? t302657 : null; }));
}
(void)({ const Value t302658 = out10_123268; ({ const Value t302659[] = {glue({TX(18668), (!looseEqual(get(g_123275, NM(495), SITE(204526)), null) ? glue({TX(18995), ({ const Value t302660[] = {g_123275}; call(G.pic3_6715, undefined, t302660, uint32_t(1)); }), TX(2848)}) : TX(2)), (truthy(get(g_123275, NM(107), SITE(204528))) ? glue({TX(18996), ({ const Value t302661[] = {get(g_123275, NM(107), SITE(204527))}; call(G.h3_6722, undefined, t302661, uint32_t(1)); }), TX(18943)}) : TX(2)), (truthy(get(g_123275, NM(39), SITE(204530))) ? glue({TX(2861), ({ const Value t302662[] = {get(g_123275, NM(39), SITE(204529))}; call(G.h3_6722, undefined, t302662, uint32_t(1)); }), TX(2803)}) : TX(2)), (truthy(({ const Value t302665 = enter2_123276; !truthy(t302665) ? t302665 : Value(!equal(enter2_123276, main_123270->v)); })) ? ({ const Value t302663 = self; ({ const Value t302664[] = {enter2_123276}; invoke(t302663, NM(1494), SITE(204531), t302664, uint32_t(1)); }); }) : TX(2)), ({ const Value t302670 = ({ const Value t302668 = ({ const Value t302666 = rest5_123277; ({ const Value t302667[] = {Value(function(w23538, "", 1, {Value(reinterpret_cast<uint64_t>(main_123270), 0)}, 2))}; invoke(t302666, NM(70), SITE(204532), t302667, uint32_t(1)); }); }); ({ const Value t302669[] = {Value(function(w23539, "", 1, {self}, 2))}; invoke(t302668, NM(16), SITE(204533), t302669, uint32_t(1)); }); }); ({ const Value t302671[] = {TX(2)}; invoke(t302670, NM(17), SITE(204534), t302671, uint32_t(1)); }); }), TX(2848)})}; invoke(t302658, NM(2), SITE(204535), t302659, uint32_t(1)); }); });
}
}
return made(SHAPE(3222), {get(v_123265, NM(107), SITE(204536)), get(v_123265, NM(1635), SITE(204537)), listed({TX(3166)}), ({ const Value t302672 = out10_123268; ({ const Value t302673[] = {TX(2)}; invoke(t302672, NM(17), SITE(204538), t302673, uint32_t(1)); }); }), (truthy(main_123270->v) ? ({ const Value t302674 = self; ({ const Value t302675[] = {main_123270->v, ({ const Value t302678 = ({ const Value t302676 = listed({whose2_123271, get(main_123270->v, NM(742), SITE(204539))}); ({ const Value t302677[] = {global(NM(332), SITE(204540))}; invoke(t302676, NM(70), SITE(204541), t302677, uint32_t(1)); }); }); ({ const Value t302679[] = {TX(3038)}; invoke(t302678, NM(17), SITE(204542), t302679, uint32_t(1)); }); })}; invoke(t302674, NM(2176), SITE(204543), t302675, uint32_t(2)); }); }) : glue({TX(18997)}))});
}
// say 193270
Value w23627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_123469 = c[0]; Value who3_123470 = c[1]; Value text2_123471 = c[2]; Value t303314 = c[3]; if (t303314.undef()) t303314 = TX(2); Value set8_123472 = t303314; 
(void)({ const Value t303315 = self; invoke(t303315, NM(1150), SITE(205179), nullptr, uint32_t(0)); });
Value x_123473 = ({ const Value t303316 = self; invoke(t303316, NM(123), SITE(205180), nullptr, uint32_t(0)); });
if ((!truthy(x_123473) || !truthy(who3_123470))) {
return Value(0.0);
}
(void)({ const Value t303317 = get(self, NM(296), SITE(205181)); ({ const Value t303318[] = {x_123473, listed({who3_123470})}; invoke(t303317, NM(818), SITE(205182), t303318, uint32_t(2)); }); });
return ({ const Value t303319 = get(self, NM(296), SITE(205183)); ({ const Value t303320[] = {({ const Value t303321[] = {scene3_123469, who3_123470, text2_123471}; call(G.lineId_5683, undefined, t303321, uint32_t(3)); }), made(SHAPE(3269), {(truthy(({ const Value t303324 = element(G.ROOM16_6731, set8_123472); !truthy(t303324) ? t303324 : Value(!truthy(({ const Value t303322 = G.PHONE2_6732; ({ const Value t303323[] = {scene3_123469}; invoke(t303322, NM(84), SITE(205184), t303323, uint32_t(1)); }); }))); })) ? element(G.ROOM16_6731, set8_123472) : TX(3122)), (truthy(({ const Value t303327 = G.PHONE2_6732; ({ const Value t303328[] = {scene3_123469}; invoke(t303327, NM(84), SITE(205186), t303328, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t303325 = self; ({ const Value t303326[] = {who3_123470}; invoke(t303325, NM(271), SITE(205185), t303326, uint32_t(1)); }); })), Value(0.08)})}; invoke(t303319, NM(1173), SITE(205187), t303320, uint32_t(2)); }); });
}
// bestKey 193438
Value w23650(const Call& c) { Globals& G = *now_; (void)c;     Value i_123515 = c[0]; Value t303433 = c[1]; if (t303433.undef()) t303433 = element(({ const Value t303434[] = {i_123515}; call(G.listsOf_5655, undefined, t303434, uint32_t(1)); }), 0.0); Value list5_123516 = t303433; 
Value m3_123517 = lengthOf(({ const Value t303435[] = {get(G.S43_6763, NM(702), SITE(205289)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t303435, uint32_t(2)); }), SITE(205290));
return ({ Value t303439 = ({ Value t303438 = ({ Value t303436 = add(list5_123516, i_123515); add(t303436, (equal(get(G.S43_6763, NM(1450), SITE(205292)), Value(2.0)) ? TX(2) : add(TX(2883), get(G.S43_6763, NM(1450), SITE(205291))))); }); add(t303438, ((equal(get(G.S43_6763, NM(702), SITE(205294)), Value(2.0)) && !truthy(m3_123517)) ? TX(2) : ({ Value t303437 = add(TX(19158), get(G.S43_6763, NM(702), SITE(205293))); add(t303437, (truthy(m3_123517) ? TX(249) : TX(2))); }))); }); add(t303439, call(G.under12_6767, undefined, nullptr, uint32_t(0))); });
}
// welcome 193629
Value w23675(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6763, NM(603), SITE(205425)), TX(52)) && !less(get(get(G.host4_6744, NM(219), SITE(205426)), NM(1912), SITE(205427)), Value(1.0), 3))) {
(void)({ const Value t303542 = G.pa_6745; ({ const Value t303543[] = {Value(1.0), Value(0.8), TX(19165), Value(0.35), TX(40), add(TX(2743), ({ const Value t303544[] = {get(G.S43_6763, NM(495), SITE(205428))}; call(G.engineOf_128, undefined, t303544, uint32_t(1)); }))}; invoke(t303542, NM(1173), SITE(205429), t303543, uint32_t(6)); }); });
}
return undefined;
}
// function 194760
Value w23787(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304418 = G.host4_6744; ({ const Value t304419[] = {TX(3009), made(SHAPE(1209), {Value(6.0), Value(1.0)})}; invoke(t304418, NM(2528), SITE(206235), t304419, uint32_t(2)); }); });
}
// function 194868
Value w23817(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123703 = c.fn->held_()[0];   
(void)(G.woke_6946 = ({ const Value t304519 = global(NM(218), SITE(206329)); invoke(t304519, NM(219), SITE(206330), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t304522 = equal(q2_123703, TX(14103)); !t304522 ? Value(t304522) : ({ const Value t304520 = get(G.body2_6737, NM(18), SITE(206331)); ({ const Value t304521[] = {TX(5058)}; invoke(t304520, NM(2082), SITE(206332), t304521, uint32_t(1)); }); }); }))) {
(void)call(G.peek_6947, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// raceLine 195282
Value w23862(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t304782 = get(get(G.S43_6763, NM(680), SITE(206592)), NM(695), SITE(206593)); truthy(t304782) ? t304782 : get(get(G.S43_6763, NM(680), SITE(206594)), NM(474), SITE(206595)); })) ? TX(19292) : glue({get(({ Value t304781 = G.DIST2_24; element(t304781, get(G.S43_6763, NM(1450), SITE(206590))); }), NM(91), SITE(206591)), TX(19293)}));
}
// item 195315
Value f23888(Value e_123811, Value k_123800, bool many4_123802, Value q2_123801) { Globals& G = *now_; 
Value h4_123812 = ({ Value t304867; t304867 = ({ const Value t304868 = element(G.HINT2_7016, k_123800); if (t304868.none()) goto L304866; element(t304868, element(e_123811, 0.0)); }); L304866: t304867; });
return glue({TX(19310), k_123800, TX(19302), element(e_123811, 0.0), TX(5155), (truthy(f23887(element(e_123811, 0.0), many4_123802, q2_123801)) ? TX(2612) : TX(2)), TX(2980), f23887(element(e_123811, 0.0), many4_123802, q2_123801), TX(14229), (((many4_123802 && less(lengthOf(get(q2_123801, NM(220), SITE(206632)), SITE(206633)), Value(7.0), 1)) && !truthy(f23887(element(e_123811, 0.0), many4_123802, q2_123801))) ? TX(2957) : TX(2)), TX(19325), element(e_123811, 1.0), (truthy(({ const Value t304869 = h4_123812; !truthy(t304869) ? t304869 : Value(equal(k_123800, TX(3248))); })) ? glue({TX(2963), h4_123812, TX(2964)}) : TX(2)), TX(66), (truthy(({ const Value t304870 = h4_123812; !truthy(t304870) ? t304870 : Value(!equal(k_123800, TX(3248))); })) ? glue({TX(2963), h4_123812, TX(2964)}) : TX(2)), (truthy(f23887(element(e_123811, 0.0), many4_123802, q2_123801)) ? G.TICKED_6998 : TX(2)), TX(5149)});
}
Value w23888(const Call& c) { (void)c; const Value k_123800 = c.fn->held_()[0]; const bool many4_123802 = truthy(c.fn->held_()[1]); const Value q2_123801 = c.fn->held_()[2]; return Value(f23888(c[0], k_123800, many4_123802, q2_123801)); }
// function 195319
Value w23892(const Call& c) { (void)c;   const Value item_123805 = c.fn->held_()[0]; const Value q2_123801 = c.fn->held_()[1]; const Value k_123800 = c.fn->held_()[2]; const bool many4_123802 = truthy(c.fn->held_()[3]);  Value n3_123816 = c[0]; 
return f23888(f23885(n3_123816, q2_123801), k_123800, many4_123802, q2_123801);
}
// function 195370
Value w23913(const Call& c) { Globals& G = *now_; (void)c;     Value k_123854 = c[0]; 
return Value((!truthy(({ const Value t305053 = listed({TX(5130), TX(178), TX(965), TX(15435)}); ({ const Value t305054[] = {k_123854}; invoke(t305053, NM(443), SITE(206811), t305054, uint32_t(1)); }); })) && !(equal(k_123854, TX(307)) && !equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 195400
Value w23927(const Call& c) { (void)c;     const Value t305185 = listOf(c[0]); Value k_123875 = element(t305185, 0.0); Value n3_123876 = element(t305185, 1.0); 
return listed({k_123875, n3_123876});
}
// function 196237
Value w24100(const Call& c) { (void)c;   const Value on14_124060 = c.fn->held_()[0];  Value l_124065 = c[0]; 
return Value(({ Value t306148 = get(l_124065, NM(80), SITE(207751)); equal(t306148, get(on14_124060, NM(104), SITE(207752))); }));
}
// function 196615
Value w24142(const Call& c) { Globals& G = *now_; (void)c;     Value e_124123 = c[0]; 
return ({ const bool t306422 = !truthy(({ const Value t306420[] = {e_124123}; call(G.still__7138, undefined, t306420, uint32_t(1)); })); !t306422 ? Value(t306422) : ({ const Value t306421[] = {e_124123}; call(G.inSight_7128, undefined, t306421, uint32_t(1)); }); });
}
// function 196715
Value w24197(const Call& c) { (void)c;      
return f6877();
}
// function 197458
Value w24230(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t306836 = G.sheet9_6988; !truthy(t306836) ? t306836 : Value(({ Value t306835 = G.laid2_6989; !equal(t306835, call(G.flatWay_7003, undefined, nullptr, uint32_t(0))); })); }))) {
{
(void)(G.openK_6993 = TX(2));
(void)f6862(G.sheet9_6988, Value(true));
}
}
return undefined;
}
// redraw 197843
Value w24263(const Call& c) { Globals& G = *now_; (void)c;      
if (((equal(G.sheet9_6988, TX(3026)) && !truthy(G.openK_6993)) && !equal(({ Value t306948; t306948 = ({ const Value t306949 = get(global(NM(5), SITE(208434)), NM(4521), SITE(208435)); if (t306949.none()) goto L306947; get(t306949, NM(4517), SITE(208436)); }); L306947: t306948; }), TX(19819)))) {
(void)f6862(TX(3026), Value(true));
}
return undefined;
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f6, "draw.js:156 quick"},
{(const void*)f10, "leafwork.js:18 q2"},
{(const void*)f198, "bones.js:61 drawBody"},
{(const void*)f238, "carart.js:1337 bow"},
{(const void*)w281, "carart.js:1451 function"},
{(const void*)w287, "carart.js:1458 function"},
{(const void*)w345, "carart.js:1602 function"},
{(const void*)f427, "sightnames.js:81 icon"},
{(const void*)f526, "waterface.js:31 lake"},
{(const void*)w527, "waterface.js:32 function"},
{(const void*)f636, "germanyland.js:117 chimney3"},
{(const void*)f654, "bends.js:13 least"},
{(const void*)f871, "roadcars.js:138 r4"},
{(const void*)w939, "figure.js:156 function"},
{(const void*)w951, "figure.js:164 function"},
{(const void*)w988, "figure.js:208 case"},
{(const void*)f1072, "fauna.js:174 tail4"},
{(const void*)f1169, "stationroom.js:10 layout"},
{(const void*)f1248, "roadstop.js:45 go4"}, {(const void*)w1248, "roadstop.js:45 go4"},
{(const void*)w1332, "stationlocal.js:55 function"},
{(const void*)w1411, "stationlocal.js:108 function"},
{(const void*)g1454, "stationlocal.js:127 function"}, {(const void*)w1454, "stationlocal.js:127 function"},
{(const void*)g1460, "stationlocal.js:128 function"}, {(const void*)w1460, "stationlocal.js:128 function"},
{(const void*)w1472, "stationlocal.js:139 function"},
{(const void*)g1477, "stationlocal.js:140 function"}, {(const void*)w1477, "stationlocal.js:140 function"},
{(const void*)g1603, "stationwild.js:47 function"}, {(const void*)w1603, "stationwild.js:47 function"},
{(const void*)g1625, "stationwild.js:56 function"}, {(const void*)w1625, "stationwild.js:56 function"},
{(const void*)w1668, "stationwild.js:65 function"},
{(const void*)w1710, "stationrest.js:59 function"},
{(const void*)g1714, "stationrest.js:62 function"}, {(const void*)w1714, "stationrest.js:62 function"},
{(const void*)g1741, "stationrest.js:73 function"}, {(const void*)w1741, "stationrest.js:73 function"},
{(const void*)g1757, "stationmoonrest.js:16 function"}, {(const void*)w1757, "stationmoonrest.js:16 function"},
{(const void*)g1776, "stationmoonrest.js:35 function"}, {(const void*)w1776, "stationmoonrest.js:35 function"},
{(const void*)g1797, "stationmoonrest.js:44 function"}, {(const void*)w1797, "stationmoonrest.js:44 function"},
{(const void*)f1924, "roadsky.js:54 X"},
{(const void*)f2008, "weather.js:56 filled"},
{(const void*)f2065, "roadcut.js:12 Y0"},
{(const void*)w2374, "roadview.js:521 function"},
{(const void*)f2382, "roadview.js:534 trees4"}, {(const void*)w2382, "roadview.js:534 trees4"},
{(const void*)f2431, "roadview.js:624 rested"}, {(const void*)w2431, "roadview.js:624 rested"},
{(const void*)f2443, "roadview.js:635 field5"}, {(const void*)w2443, "roadview.js:635 field5"},
{(const void*)w2538, "roadview.js:830 tone"},
{(const void*)w2639, "roadview.js:320 draw"},
{(const void*)f2734, "alpsland.js:50 dim15"}, {(const void*)w2734, "alpsland.js:50 dim15"},
{(const void*)f2738, "alpsland.js:50 area6"},
{(const void*)w2937, "nevadacity.js:132 function"},
{(const void*)w2973, "africahouses.js:26 function"},
{(const void*)w3018, "africaview.js:110 function"},
{(const void*)f3101, "asiaview.js:154 strip6"},
{(const void*)f3128, "asiaview.js:192 over12"}, {(const void*)w3128, "asiaview.js:192 over12"},
{(const void*)f3211, "africaplaces.js:35 at19"},
{(const void*)f3386, "moonlock.js:61 downs"},
{(const void*)f3423, "mooncity.js:38 r4"},
{(const void*)w3453, "mooncity.js:82 function"},
{(const void*)w3454, "mooncity.js:84 function"},
{(const void*)f3527, "mooncity.js:147 F6"},
{(const void*)f3674, "moonlockview.js:127 gateFace"},
{(const void*)w3789, "japantokyo.js:15 function"},
{(const void*)f3847, "japantokyo.js:142 oldshop_"}, {(const void*)w3847, "japantokyo.js:142 oldshop_"},
{(const void*)w3950, "japansights.js:43 function"},
{(const void*)w4017, "japancars.js:29 function"},
{(const void*)f4064, "coarse.js:92 h4"},
{(const void*)w4152, "earth.js:82 function"},
{(const void*)f4191, "earth.js:119 N36"},
{(const void*)f4251, "stand.js:28 r4"},
{(const void*)w4257, "stand.js:32 function"},
{(const void*)f4304, "terraces.js:8 quad2"},
{(const void*)f4332, "roofs.js:106 bar4"},
{(const void*)f4366, "portal.js:21 arch2"},
{(const void*)w4405, "borewall.js:36 function"},
{(const void*)f4414, "borewall.js:52 mid6"},
{(const void*)f4433, "fans.js:34 P15"},
{(const void*)f4449, "sites.js:312 each4"},
{(const void*)w4470, "sites.js:325 function"},
{(const void*)w4481, "sites.js:340 function"},
{(const void*)f4512, "mend.js:23 way4"},
{(const void*)w4526, "canyon.js:28 function"},
{(const void*)f4538, "stakes.js:15 dot4"},
{(const void*)w4571, "form3.js:21 function"},
{(const void*)f4599, "form3.js:84 go4"},
{(const void*)w4643, "form3.js:158 function"},
{(const void*)w4700, "form3.js:178 function"},
{(const void*)f4781, "lineup.js:41 crew"},
{(const void*)f4907, "gate.js:29 disc2"},
{(const void*)f4910, "gate.js:32 lampsOver"},
{(const void*)w5034, "skin.js:26 function"},
{(const void*)f5073, "solid.js:21 a2"},
{(const void*)f5088, "solid.js:39 Y"},
{(const void*)w5125, "solid.js:68 function"},
{(const void*)f5167, "solid.js:82 edge7"}, {(const void*)w5167, "solid.js:82 edge7"},
{(const void*)w5185, "solid.js:90 function"},
{(const void*)w5226, "solid.js:141 function"},
{(const void*)f5267, "out.js:76 at19"},
{(const void*)w5338, "rear.js:74 function"},
{(const void*)f5422, "rival.js:12 D11"},
{(const void*)w5555, "builder.js:31 function"},
{(const void*)f5612, "builder.js:20 bodily"}, {(const void*)w5612, "builder.js:20 bodily"},
{(const void*)w5635, "builder.js:53 unswap"},
{(const void*)f5651, "builder.js:93 late3"}, {(const void*)w5651, "builder.js:93 late3"},
{(const void*)w5800, "career.js:362 function"},
{(const void*)w5873, "career.js:701 function"},
{(const void*)f5961, "career.js:910 car3"}, {(const void*)w5961, "career.js:910 car3"},
{(const void*)w5971, "career.js:929 function"},
{(const void*)f6008, "shopcal.js:10 sky3"},
{(const void*)f6108, "shopway.js:5 man"}, {(const void*)w6108, "shopway.js:5 man"},
{(const void*)w6156, "shopollie.js:62 function"},
{(const void*)f6387, "shopshed.js:163 x"},
{(const void*)f6412, "shopshed.js:198 x"},
{(const void*)w6511, "shopshed.js:296 function"},
{(const void*)f6587, "shopacts.js:63 engineOut"}, {(const void*)w6587, "shopacts.js:63 engineOut"},
{(const void*)w6709, "shopdeal.js:115 function"},
{(const void*)w6758, "shopfilm.js:51 function"},
{(const void*)f6902, "main.js:675 free3"},
{(const void*)w6963, "draw.js:8 clamp"},
{(const void*)w7027, "draw.js:193 function"},
{(const void*)w7107, "draw.js:301 lines"},
{(const void*)f7139, "draw.js:362 plot3"},
{(const void*)w7227, "dials2.js:187 back"},
{(const void*)w7450, "dials.js:175 back"},
{(const void*)w7456, "dials.js:191 function"},
{(const void*)w7477, "dials.js:252 live"},
{(const void*)w7579, "dials.js:427 X"},
{(const void*)f7626, "dials.js:512 mid6"},
{(const void*)w7708, "clocks.js:138 on"},
{(const void*)w7819, "report.js:23 fault"},
{(const void*)w7848, "ready.js:10 parts2"},
{(const void*)w7905, "motion.js:27 place"},
{(const void*)w7918, "motion.js:80 ground"},
{(const void*)w7974, "paint.js:97 paintOf"},
{(const void*)w8031, "threewheel.js:17 roll"},
{(const void*)w8230, "traffic.js:316 function"},
{(const void*)w8270, "traffic.js:406 lamps"},
{(const void*)w8305, "traffic.js:467 back"},
{(const void*)w8382, "traffic.js:602 back"},
{(const void*)w8399, "traffic.js:627 beacon"},
{(const void*)w8442, "traffic.js:670 nose"},
{(const void*)w8499, "eight.js:440 draw"},
{(const void*)w8540, "carforms.js:381 ease2"},
{(const void*)w8541, "bodylight.js:5 clamp5"},
{(const void*)w8593, "dusk.js:22 side2"},
{(const void*)w8750, "young.js:338 rear"},
{(const void*)f8777, "young.js:597 w"},
{(const void*)w8785, "young.js:635 draw"},
{(const void*)f8879, "street.js:277 f3"},
{(const void*)w8953, "icons.js:306 draw"},
{(const void*)w8958, "icons.js:358 bonnet"},
{(const void*)w9111, "groupc.js:35 front"},
{(const void*)w9202, "hoods.js:108 draw"},
{(const void*)w9213, "room.js:11 curve2"},
{(const void*)w9217, "room.js:17 constructor"},
{(const void*)w9459, "townside.js:32 function"},
{(const void*)w9509, "flow.js:21 to"},
{(const void*)w9534, "many.js:26 function"},
{(const void*)f9605, "germanyview.js:77 wAt"},
{(const void*)w9659, "germanchurches.js:40 function"},
{(const void*)f9668, "germanydom.js:6 mat5"}, {(const void*)w9668, "germanydom.js:6 mat5"},
{(const void*)w9721, "germanydom.js:105 species"},
{(const void*)w9730, "pumproofs.js:14 ownColour"},
{(const void*)w9784, "germanystation.js:15 glow"},
{(const void*)w9828, "germanystation.js:97 function"},
{(const void*)w9923, "alpsview.js:146 sleigh"},
{(const void*)w9925, "alpsview.js:148 cattledrive"},
{(const void*)w10061, "germanyland.js:36 avenue"},
{(const void*)w10094, "germanyland.js:70 function"},
{(const void*)w10104, "germanyland.js:139 church2"},
{(const void*)w10131, "germanyregions.js:7 dusk"},
{(const void*)w10214, "germanylittles.js:109 roadworks"},
{(const void*)w10426, "roadfast.js:77 function"},
{(const void*)w10435, "roadfast.js:81 drop4"},
{(const void*)w10475, "roadknown.js:6 constructor"},
{(const void*)w10476, "roadknown.js:7 fresh"},
{(const void*)w10552, "roadhand.js:46 soil"},
{(const void*)w10574, "roadhand.js:107 gone"},
{(const void*)w10702, "traffic.js:139 function"},
{(const void*)f10803, "roadage.js:101 shore6"},
{(const void*)w10877, "figure.js:24 eat"},
{(const void*)w10900, "figure.js:48 ground"},
{(const void*)w10907, "figure.js:55 brow"},
{(const void*)w10932, "figure.js:80 tug"},
{(const void*)w11008, "fauna.js:114 seedOf"},
{(const void*)w11040, "roadbeasts.js:31 dome"},
{(const void*)w11050, "nature.js:6 lin"},
{(const void*)w11086, "roadside.js:80 open"},
{(const void*)w11105, "roadyard.js:9 choice"},
{(const void*)w11139, "moonsuit.js:6 q"},
{(const void*)w11177, "stationroom.js:54 busy3"},
{(const void*)w11220, "stationkinds.js:151 palm"},
{(const void*)w11246, "roadstop.js:110 constructor"},
{(const void*)w11323, "stationlocal.js:27 function"},
{(const void*)w11348, "stationrest.js:30 function"},
{(const void*)w11363, "stationplays.js:15 breed"},
{(const void*)w11467, "stationway.js:47 deepIn"},
{(const void*)w11505, "stationlife.js:88 function"},
{(const void*)w11535, "stationlife.js:112 function"},
{(const void*)w11611, "stationlife.js:210 function"},
{(const void*)w11621, "stationlife.js:220 one"},
{(const void*)w11643, "stationlife.js:248 line"},
{(const void*)w11650, "stationlife.js:254 courier"},
{(const void*)w11700, "stationlife.js:267 water"},
{(const void*)w11787, "shopthings.js:1 bench"},
{(const void*)w11836, "shopthings.js:1 vice"},
{(const void*)w11908, "skylight.js:6 openOf"},
{(const void*)w11918, "clouds.js:95 function"},
{(const void*)w11959, "weather.js:73 then"},
{(const void*)w12014, "wild.js:18 when"},
{(const void*)w12057, "wild.js:92 function"},
{(const void*)w12193, "shopthings.js:54 function"},
{(const void*)w12205, "shopthings.js:91 hoistHook"},
{(const void*)w12210, "shopthings.js:95 function"},
{(const void*)w12229, "shopthings.js:114 function"},
{(const void*)w12420, "light.js:148 S12"},
{(const void*)w12480, "roadview.js:128 cuts"},
{(const void*)w12618, "alpsvillage.js:30 X"},
{(const void*)f12633, "alpsvillage.js:67 p"},
{(const void*)w12684, "alpsland.js:44 has"},
{(const void*)w12726, "alpslittles.js:4 out4"},
{(const void*)w12862, "nevadaview.js:64 function"},
{(const void*)w12889, "nevadaview.js:209 function"},
{(const void*)w12994, "nevadaland.js:11 mesa2"},
{(const void*)w13123, "nevadasights.js:19 shade5"},
{(const void*)w13141, "nevadasights.js:38 rockdome"},
{(const void*)w13169, "nevadasights.js:66 volcano"},
{(const void*)f13171, "nevadasights.js:68 y"},
{(const void*)f13313, "nevadalittles.js:75 h4"},
{(const void*)w13477, "nevada.js:4 night3"},
{(const void*)w13615, "africalittles.js:47 desertlions"},
{(const void*)w13632, "africalittles.js:60 bikeman"},
{(const void*)w13870, "africamarket.js:75 goatmarket"},
{(const void*)w13889, "asiaview.js:16 disc"},
{(const void*)w13952, "asiaview.js:80 heads"},
{(const void*)w13962, "asiaview.js:219 farmer"},
{(const void*)w14177, "asiaplaces.js:239 latex"},
{(const void*)f14216, "africaplaces.js:94 band7"},
{(const void*)w14237, "africaplaces.js:140 hotsprings"},
{(const void*)w14421, "asiabazaar.js:35 function"},
{(const void*)w14473, "asia.js:22 delta"},
{(const void*)w14565, "floridaview.js:151 raceboats"},
{(const void*)w14580, "floridaview.js:170 marina"},
{(const void*)w14595, "floridaview.js:186 function"},
{(const void*)w14743, "floridaplaces.js:151 gantries"},
{(const void*)w14757, "floridaplaces.js:163 cigarworks"},
{(const void*)f14774, "floridaplaces.js:181 f3"},
{(const void*)w15284, "moonlockview.js:60 hexa"},
{(const void*)w15307, "moonlockview.js:125 function"},
{(const void*)w15308, "moonlockview.js:125 function"},
{(const void*)w15321, "moonsights.js:20 sunmast"},
{(const void*)w15339, "moonstation.js:6 kindOf7"},
{(const void*)f15362, "moonstation.js:72 mat5"}, {(const void*)w15362, "moonstation.js:72 mat5"},
{(const void*)w15374, "dreamview.js:8 begin2"},
{(const void*)w15451, "dream.js:12 highland"},
{(const void*)w15480, "japankit.js:16 yukata"},
{(const void*)w15487, "japankit.js:20 function"},
{(const void*)w15561, "japantokyo.js:21 flank2"},
{(const void*)w15816, "japanlittles.js:112 anglers"},
{(const void*)w15957, "track.js:52 spot"},
{(const void*)w16150, "steam.js:4 vents2"},
{(const void*)w16209, "portal.js:8 wing3"},
{(const void*)w16221, "sites.js:15 function"},
{(const void*)w16263, "sites.js:69 function"},
{(const void*)w16349, "sites.js:194 build"},
{(const void*)w16574, "moon.js:125 dome"},
{(const void*)w16701, "moon.js:201 paint"},
{(const void*)w16715, "moon.js:221 function"},
{(const void*)w16845, "cast.js:15 constructor"},
{(const void*)w17050, "scene.js:231 function"},
{(const void*)w17078, "scene.js:258 rills"},
{(const void*)w17219, "scene.js:432 rise"},
{(const void*)w17229, "scene.js:447 at19"},
{(const void*)w17350, "out.js:17 function"},
{(const void*)w17459, "rules.js:45 function"},
{(const void*)w17491, "moonview.js:5 function"},
{(const void*)w17547, "folk.js:30 function"},
{(const void*)w17630, "fall.js:33 begin"},
{(const void*)w17686, "view.js:33 settle"},
{(const void*)w17689, "view.js:38 into"},
{(const void*)w17696, "view.js:59 function"},
{(const void*)w17720, "view.js:80 function"},
{(const void*)w17721, "view.js:80 function"},
{(const void*)w17738, "view.js:101 run"},
{(const void*)w17753, "view.js:142 loft_"},
{(const void*)w17845, "glass.js:48 flake"},
{(const void*)w17907, "scene.js:127 scratch"},
{(const void*)w17912, "scene.js:132 facepalm"},
{(const void*)w18078, "crash.js:25 stand"},
{(const void*)w18118, "ride.js:9 constructor"},
{(const void*)w18220, "order.js:7 headOf2"},
{(const void*)w18252, "names.js:6 called"},
{(const void*)w18335, "link.js:11 spell2"},
{(const void*)w18376, "wheel.js:36 tick"},
{(const void*)w18400, "rivals.js:57 soft01"},
{(const void*)w18429, "courses.js:44 grid"},
{(const void*)w18531, "crowd.js:148 unhurt"},
{(const void*)w18616, "surroundlife.js:14 function"},
{(const void*)w18664, "surroundlife.js:64 function"},
{(const void*)w18867, "surround.js:66 function"},
{(const void*)w19005, "surround.js:218 function"},
{(const void*)w19215, "announcer.js:39 function"},
{(const void*)w19236, "announcer.js:64 function"},
{(const void*)f19257, "announcer.js:82 ago"}, {(const void*)w19257, "announcer.js:82 ago"},
{(const void*)f19425, "venue.js:76 white2"},
{(const void*)w19610, "cast.js:13 step"},
{(const void*)w19713, "tour.js:76 function"},
{(const void*)w19724, "tour.js:95 cut"},
{(const void*)w19771, "tour.js:238 X"},
{(const void*)w19862, "hello.js:31 function"},
{(const void*)w19936, "pad.js:56 function"},
{(const void*)w19957, "rumble.js:16 lasting"},
{(const void*)w19971, "others.js:10 weight"},
{(const void*)w20024, "heat.js:84 key"},
{(const void*)w20160, "story.js:240 only"},
{(const void*)w20300, "story.js:479 function"},
{(const void*)w20305, "story.js:486 function"},
{(const void*)w20306, "story.js:487 function"},
{(const void*)w20352, "career.js:21 pick4"},
{(const void*)w20398, "career.js:204 function"},
{(const void*)f20425, "career.js:242 mid6"},
{(const void*)w20435, "career.js:250 shiftPay"},
{(const void*)w20465, "career.js:317 dealer"},
{(const void*)w20494, "career.js:409 function"},
{(const void*)w20515, "career.js:464 quick"},
{(const void*)w20585, "career.js:503 function"},
{(const void*)w20598, "career.js:505 ok"},
{(const void*)w20635, "career.js:564 function"},
{(const void*)w20657, "career.js:590 loan"},
{(const void*)w20677, "career.js:611 function"},
{(const void*)w20681, "career.js:620 function"},
{(const void*)w20714, "career.js:652 function"},
{(const void*)w20734, "career.js:697 function"},
{(const void*)w20808, "career.js:980 event"},
{(const void*)w20820, "career.js:1007 function"},
{(const void*)w20888, "career.js:1041 engine"},
{(const void*)w20922, "career.js:1056 function"},
{(const void*)w21285, "shopollie.js:148 slung"},
{(const void*)w21326, "shopollie.js:184 at"},
{(const void*)w21331, "shopollie.js:185 at"},
{(const void*)w21379, "shopdrive.js:1 extras"},
{(const void*)w21454, "shophome.js:33 shell4"},
{(const void*)w21583, "shopshed.js:48 function"},
{(const void*)w21624, "shopshed.js:85 function"},
{(const void*)w21849, "shoplife.js:55 function"},
{(const void*)w21990, "shop.js:63 answer"},
{(const void*)w21997, "shop.js:72 touch3"},
{(const void*)w22015, "shop.js:92 function"},
{(const void*)w22045, "shop.js:116 function"},
{(const void*)w22123, "shopdeal.js:55 function"},
{(const void*)w22215, "firstplaces.js:12 who2"},
{(const void*)w22312, "firstevening.js:28 inked"},
{(const void*)w22361, "firstevening.js:125 veil"},
{(const void*)w22478, "tin.js:104 stacks"},
{(const void*)w22598, "weekcard.js:97 heardrival"},
{(const void*)w22807, "storyart.js:52 back"},
{(const void*)w22826, "storyart.js:68 function"},
{(const void*)w22849, "storyart.js:91 page"},
{(const void*)w22957, "storyart.js:138 dawn"},
{(const void*)w23041, "storyart.js:188 function"},
{(const void*)w23052, "storyart.js:190 function"},
{(const void*)w23066, "storyart.js:195 function"},
{(const void*)w23118, "storyart.js:212 function"},
{(const void*)w23131, "storyart.js:217 function"},
{(const void*)w23205, "storyview.js:32 who"},
{(const void*)w23216, "storyview.js:46 function"},
{(const void*)w23228, "storyview.js:68 frame"},
{(const void*)w23397, "roadcards.js:119 function"},
{(const void*)w23496, "careerview.js:158 words"},
{(const void*)w23531, "careerview.js:204 event"},
{(const void*)w23627, "storyvoice.js:20 say"},
{(const void*)w23650, "main.js:42 bestKey"},
{(const void*)w23675, "main.js:94 welcome"},
{(const void*)w23787, "main.js:302 function"},
{(const void*)w23817, "main.js:315 function"},
{(const void*)w23862, "main.js:382 raceLine"},
{(const void*)f23888, "main.js:399 item"}, {(const void*)w23888, "main.js:399 item"},
{(const void*)w23892, "main.js:400 function"},
{(const void*)w23913, "main.js:422 function"},
{(const void*)w23927, "main.js:430 function"},
{(const void*)w24100, "main.js:558 function"},
{(const void*)w24142, "main.js:620 function"},
{(const void*)w24197, "main.js:635 function"},
{(const void*)w24230, "main.js:777 function"},
{(const void*)w24263, "main.js:831 redraw"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
