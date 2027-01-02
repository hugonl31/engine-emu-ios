#include "game.hpp"
// leg3 19729
Value f189(double n3_10045, Value l_10040, Value hips2_10041, Value J4_10037, Value o_10038) { Globals& G = *now_; 
if (!truthy(n3_10045)) {
(void)({ const Value t2710 = l_10040; ({ const Value t2711[] = {made(SHAPE(22), {TX(203), Value(n3_10045), Value(1.0), hips2_10041})}; invoke(t2710, NM(2), SITE(1245), t2711, uint32_t(1)); }); });
}
(void)({ const Value t2712 = l_10040; ({ const Value t2713[] = {made(SHAPE(23), {TX(203), Value(n3_10045), ({ const Value t2714[] = {element(get(J4_10037, NM(258), SITE(1246)), n3_10045)}; call(G.LEG_639, undefined, t2714, uint32_t(1)); })})}; invoke(t2712, NM(2), SITE(1247), t2713, uint32_t(1)); }); });
if (!truthy(get(o_10038, NM(273), SITE(1248)))) {
(void)({ const Value t2715 = l_10040; ({ const Value t2716[] = {made(SHAPE(23), {TX(204), Value(n3_10045), ({ const Value t2717[] = {element(get(J4_10037, NM(258), SITE(1249)), n3_10045)}; call(G.SHAFT_640, undefined, t2717, uint32_t(1)); })})}; invoke(t2715, NM(2), SITE(1250), t2716, uint32_t(1)); }); });
}
(void)({ const Value t2718 = l_10040; ({ const Value t2719[] = {made(SHAPE(24), {TX(204), Value(n3_10045), Value(1.0), ({ const Value t2720[] = {element(get(J4_10037, NM(258), SITE(1251)), n3_10045)}; call(G.FOOT_641, undefined, t2720, uint32_t(1)); })})}; invoke(t2718, NM(2), SITE(1252), t2719, uint32_t(1)); }); });
return undefined;
}
// put7 20303
Value f236(double dy_10353, double w_10354, Value col_10355, double a2_10356, Value A3_10342, Value c2_10340, Value tone3_10343, Value l_10346, Value n3_10348) { if (missing(a2_10356)) a2_10356 = 1.0; 
(void)({ const double t3253 = (num(A3_10342) * a2_10356); set(c2_10340, NM(30), Value(t3253), SITE(1605)); t3253; });
(void)({ const Value t3255 = ({ const Value t3254[] = {col_10355}; call(tone3_10343, undefined, t3254, uint32_t(1)); }); set(c2_10340, NM(289), t3255, SITE(1606)); t3255; });
(void)({ const double t3256 = w_10354; set(c2_10340, NM(290), Value(t3256), SITE(1607)); t3256; });
(void)f235(dy_10353, c2_10340, l_10346, n3_10348);
(void)({ const Value t3257 = c2_10340; invoke(t3257, NM(291), SITE(1608), nullptr, uint32_t(0)); });
return undefined;
}
// go4 23458
Value w243(const Call& c) { (void)c;   Box* open11_10385 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_10378 = c.fn->held_()[1];  Value x_10436 = c[0]; Value y_10437 = c[1]; 
if (truthy(open11_10385->v)) {
(void)({ const Value t3391 = p_10378; ({ const Value t3392[] = {x_10436, y_10437}; invoke(t3391, NM(276), SITE(1719), t3392, uint32_t(2)); }); });
} else {
{
(void)({ const Value t3393 = p_10378; ({ const Value t3394[] = {x_10436, y_10437}; invoke(t3393, NM(326), SITE(1720), t3394, uint32_t(2)); }); });
(void)(open11_10385->v = Value(true));
}
}
return undefined;
}
// moto 23809
Value f275(Value st6_10671) { Globals& G = *now_; 
const Value t3795 = listOf(({ const Value t3793 = ({ const Value t3791 = ({ const Value t3789 = st6_10671; ({ const Value t3790[] = {Value(5.0)}; invoke(t3789, NM(74), SITE(1937), t3790, uint32_t(1)); }); }); ({ const Value t3792[] = {TX(255)}; invoke(t3791, NM(20), SITE(1938), t3792, uint32_t(1)); }); }); ({ const Value t3794[] = {Value(function(w276, "", 1, {}, 2))}; invoke(t3793, NM(16), SITE(1939), t3794, uint32_t(1)); }); })); Value a2_10672 = element(t3795, 0.0); Value rim4_10673 = element(t3795, 1.0); Value disc2_10674 = element(t3795, 2.0); Value hub2_10675 = element(t3795, 3.0); Value laced_10676 = ({ const Value t3796 = a2_10672; ({ const Value t3797[] = {TX(269)}; invoke(t3796, NM(201), SITE(1940), t3797, uint32_t(1)); }); }); double n3_10677 = (truthy(laced_10676) ? num(element(({ const Value t3798 = a2_10672; ({ const Value t3799[] = {TX(67)}; invoke(t3798, NM(20), SITE(1941), t3799, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate6_10678 = construct(global(NM(274), SITE(1942)), nullptr, uint32_t(0)); Value hole5_10679 = construct(global(NM(274), SITE(1943)), nullptr, uint32_t(0)); const Value t3803 = listOf(({ const Value t3801 = ({ const Value t3800 = hub2_10675; truthy(t3800) ? t3800 : TX(270); }); ({ const Value t3802[] = {TX(1)}; invoke(t3801, NM(20), SITE(1944), t3802, uint32_t(1)); }); })); Value hr_10680 = element(t3803, 0.0); Value t3804 = element(t3803, 1.0); if (t3804.undef()) t3804 = TX(271); Value hm_10681 = t3804; Value p_10682 = construct(global(NM(274), SITE(1945)), nullptr, uint32_t(0)); Value q2_10683 = construct(global(NM(274), SITE(1946)), nullptr, uint32_t(0));
if (truthy(laced_10676)) {
{ double i_10685 = 0.0;
for (; (i_10685 < n3_10677); (i_10685 = (i_10685 + 1.0))) {
{
double t_10686 = (({ double t3806 = i_10685; (t3806 * G.TAU6_678); }) / n3_10677); double g_10687 = ((Jmod(i_10685, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_10688 = 0.2; double b_10689 = (t_10686 + (g_10687 * 0.98));
(void)({ const Value t3807 = p_10682; ({ const Value t3808[] = {Value((h4_10688 * std::cos(b_10689))), Value((h4_10688 * std::sin(b_10689)))}; invoke(t3807, NM(326), SITE(1947), t3808, uint32_t(2)); }); });
(void)({ const Value t3809 = p_10682; ({ const Value t3810[] = {Value((0.95 * std::cos(t_10686))), Value((0.95 * std::sin(t_10686)))}; invoke(t3809, NM(276), SITE(1948), t3810, uint32_t(2)); }); });
if ((Jmod(i_10685, 4.0) == 0.0)) {
{
(void)({ const Value t3811 = q2_10683; ({ const Value t3812[] = {Value((0.1 * std::cos(t_10686))), Value((0.1 * std::sin(t_10686)))}; invoke(t3811, NM(326), SITE(1949), t3812, uint32_t(2)); }); });
(void)({ const Value t3813 = q2_10683; ({ const Value t3814[] = {Value((0.95 * std::cos(t_10686))), Value((0.95 * std::sin(t_10686)))}; invoke(t3813, NM(276), SITE(1950), t3814, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t3815 = plate6_10678; ({ const Value t3816[] = {Value(1.0), Value(0.0)}; invoke(t3815, NM(326), SITE(1951), t3816, uint32_t(2)); }); });
(void)({ const Value t3817 = plate6_10678; ({ const Value t3818[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3817, NM(275), SITE(1952), t3818, uint32_t(5)); }); });
(void)({ const Value t3819 = plate6_10678; invoke(t3819, NM(277), SITE(1953), nullptr, uint32_t(0)); });
(void)f250(plate6_10678, hole5_10679, element(({ const Value t3822 = ({ const Value t3820 = a2_10672; ({ const Value t3821[] = {Value(5.0)}; invoke(t3820, NM(74), SITE(1954), t3821, uint32_t(1)); }); }); ({ const Value t3823[] = {TX(254)}; invoke(t3822, NM(20), SITE(1955), t3823, uint32_t(1)); }); }), 0.0), Value(true));
(void)f250(p_10682, q2_10683, ({ const Value t3824 = a2_10672; ({ const Value t3825[] = {Value(5.0)}; invoke(t3824, NM(74), SITE(1956), t3825, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t3826 = global(NM(50), SITE(1957)); ({ const Value t3827[] = {listed({p_10682, q2_10683, Value(0.0)}), made(SHAPE(39), {made(SHAPE(40), {laced_10676, Value(n3_10677), plate6_10678, ({ const Value t3829 = ({ const Value t3828[] = {rim4_10673}; call(global(NM(352), SITE(1958)), undefined, t3828, uint32_t(1)); }); truthy(t3829) ? t3829 : Value(1.6); }), element(({ const Value t3831 = ({ const Value t3830 = rim4_10673; truthy(t3830) ? t3830 : TX(2); }); ({ const Value t3832[] = {TX(1)}; invoke(t3831, NM(20), SITE(1959), t3832, uint32_t(1)); }); }), 1.0), (truthy(disc2_10674) ? ({ const Value t3835 = ({ const Value t3833 = disc2_10674; ({ const Value t3834[] = {TX(1)}; invoke(t3833, NM(20), SITE(1960), t3834, uint32_t(1)); }); }); ({ const Value t3836[] = {global(NM(305), SITE(1961))}; invoke(t3835, NM(16), SITE(1962), t3836, uint32_t(1)); }); }) : null), Value(num(hr_10680)), hm_10681})})}; invoke(t3826, NM(55), SITE(1963), t3827, uint32_t(2)); }); });
}
// function 24053
Value w302(const Call& c) { (void)c;     Value h4_10848 = c[0]; 
return h4_10848;
}
// glow4 24088
Value f307(Value l_10860, Value low9_10861, Value ctx_10777, Value topL_10808, Value footL_10809, Value lum2_10798, Value fill_10797, Value d_10784) { Globals& G = *now_; 
Value g_10862 = ({ const Value t4341 = ctx_10777; ({ const Value t4342[] = {Value(0.0), topL_10808, Value(0.0), footL_10809}; invoke(t4341, NM(301), SITE(2418), t4342, uint32_t(4)); }); }); double n3_10863 = (truthy(element(l_10860, 5.0)) ? 0.62 : (less(lum2_10798, Value(0.7), 1) ? 0.85 : (less(lum2_10798, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_10864 = ({ const Value t4343[] = {element(l_10860, 3.0), element(l_10860, 4.0), Value(n3_10863)}; call(G.mix4_712, undefined, t4343, uint32_t(3)); }); Value down5_10865 = ({ const Value t4344[] = {fill_10797, element(l_10860, 4.0), Value(n3_10863)}; call(G.mix4_712, undefined, t4344, uint32_t(3)); }); double Y_10866 = (equal(element(l_10860, 3.0), fill_10797) ? 0.0 : (1.0 - ({ double t4346 = (num(({ const Value t4345 = get(d_10784, NM(231), SITE(2419)); truthy(t4345) ? t4345 : Value((num(get(d_10784, NM(227), SITE(2420))) * 0.56)); })) - num(footL_10809)); (t4346 / (num(topL_10808) - num(footL_10809))); })));
for (Walk t4347(low9_10861); t4347.next();) { const Value t4348 = listOf(t4347.now()); Value t_10867 = element(t4348, 0.0); Value a3_10868 = element(t4348, 1.0);
(void)({ const Value t4349 = g_10862; ({ const Value t4350[] = {t_10867, glue({TX(218), ({ const Value t4353 = ({ const Value t4351 = (less(t_10867, Value(Y_10866), 0) ? up6_10864 : down5_10865); ({ const Value t4352[] = {regex(TX(310), "gi")}; invoke(t4351, NM(309), SITE(2421), t4352, uint32_t(1)); }); }); ({ const Value t4354[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4353, NM(16), SITE(2422), t4354, uint32_t(1)); }); }), TX(1), a3_10868, TX(22)})}; invoke(t4349, NM(45), SITE(2423), t4350, uint32_t(2)); }); });
}
return g_10862;
}
// function 25244
Value w359(const Call& c) { (void)c;   const Value g_11169 = c.fn->held_()[0]; const Value L5_11168 = c.fn->held_()[1]; const Value tone3_10795 = c.fn->held_()[2];  Value c2_11170 = c[0]; Value n3_11171 = c[1]; 
return ({ const Value t5703 = g_11169; ({ const Value t5704[] = {Value((num(n3_11171) / (num(lengthOf(L5_11168, SITE(3439))) - 1.0))), ({ const Value t5705[] = {c2_11170}; call(tone3_10795, undefined, t5705, uint32_t(1)); })}; invoke(t5703, NM(45), SITE(3440), t5704, uint32_t(2)); }); });
}
// at19 42570
Value w552(const Call& c) { (void)c;   const Value a2_12666 = c.fn->held_()[0]; const double d_12622 = num(c.fn->held_()[1]); const Value m3_12618 = c.fn->held_()[2];  Value q2_12670 = c[0]; Value h4_12671 = c[1]; 
return listed({({ Value t8513 = element(a2_12666, 0.0); add(t8513, Value(((d_12622 * num(q2_12670)) * num(m3_12618)))); }), Value(({ Value t8514 = element(a2_12666, 1.0); (num(t8514) - (num(h4_12671) * num(m3_12618))); }))});
}
// function 45359
Value w576(const Call& c) { (void)c;     Value R6_12897 = c[0]; 
return Value((truthy(get(R6_12897, NM(621), SITE(5488))) ? 1.0 : 0.0));
}
// function 47603
Value w700(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_13592 = c.fn->held_()[1]; Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_13593 = element(JOURNEYS_13156->v, f697(j_13592, JOURNEYS_13156, seed2_13152)); Value raw_13594 = ({ const Value t10309 = list6_13593; ({ const Value t10310[] = {Value(function(w701, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_13152), 0), j_13592}, 2))}; invoke(t10309, NM(16), SITE(6334), t10310, uint32_t(1)); }); }); Value sum5_13595 = ({ const Value t10311 = raw_13594; ({ const Value t10312[] = {Value(function(w702, "", 2, {}, 2))}; invoke(t10311, NM(132), SITE(6335), t10312, uint32_t(1)); }); }); Value out10_13596 = Value(array());
Box* s2_13597 = box(Value((num(j_13592) * G.J2_1413)));
(void)({ const Value t10313 = list6_13593; ({ const Value t10314[] = {Value(function(w703, "", 2, {raw_13594, sum5_13595, out10_13596, Value(reinterpret_cast<uint64_t>(s2_13597), 0), j_13592}, 2))}; invoke(t10313, NM(21), SITE(6336), t10314, uint32_t(1)); }); });
(void)({ Value t10318 = element(out10_13596, (num(lengthOf(out10_13596, SITE(6339))) - 1.0)); ({ const double t10317 = ({ double t10316 = ({ Value t10315 = add(j_13592, Value(1.0)); (num(t10315) * G.J2_1413); }); (t10316 - num(get(element(out10_13596, (num(lengthOf(out10_13596, SITE(6337))) - 1.0)), NM(461), SITE(6338)))); }); set(t10318, NM(207), Value(t10317), SITE(6340)); t10317; }); });
return out10_13596;
}
// even 47624
Value f710(Value q2_13626, Box* REG_13155) { 
return ({ const Value t10354 = f693(q2_13626, TX(486), REG_13155); truthy(t10354) ? t10354 : f693(q2_13626, TX(617), REG_13155); });
}
// function 47626
Value w714(const Call& c) { (void)c;   Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13630 = c[0]; 
return f693(q2_13630, TX(606), REG_13155);
}
// function 47649
Value w730(const Call& c) { (void)c;   const Value q2_13662 = c.fn->held_()[0];  Value o_13663 = c[0]; 
return Value((({ double t10407 = ({ Value t10406 = get(q2_13662, NM(461), SITE(6402)); (num(t10406) - num(get(o_13663, NM(461), SITE(6403)))); }); (t10407 - num(get(o_13663, NM(207), SITE(6404)))); }) > 120000.0));
}
// function 48144
Value w754(const Call& c) { (void)c;     Value R6_13750 = c[0]; 
return ({ const Value t10543 = get(R6_13750, NM(741), SITE(6537)); truthy(t10543) ? t10543 : Value(0.0); });
}
// survey 49221
Value f818(Value sc_14123, Value q2_14124) { Globals& G = *now_; 
Value out10_14125 = ({ const Value t10979[] = {Value(({ double t10981 = ({ double t10980 = (G.ROWS2_1525 * 2.0); (t10980 * G.COLS_1526); }); (t10981 + G.ROWS2_1525); }))}; construct(global(NM(122), SITE(6826)), t10979, uint32_t(1)); });
{ double i_14126 = 0.0;
for (; ({ double t10983 = i_14126; (t10983 < G.ROWS2_1525); }); (i_14126 = (i_14126 + 1.0))) {
{
Value X_14127 = ({ Value t10984 = get(q2_14124, NM(103), SITE(6827)); add(t10984, Value(Jmin(99.9, (i_14126 * 10.0)))); }); Value p_14128 = ({ const Value t10985 = sc_14123; ({ const Value t10986[] = {X_14127, q2_14124}; invoke(t10985, NM(178), SITE(6828), t10986, uint32_t(2)); }); });
(void)({ double t10992 = ({ double t10990 = ({ double t10989 = (G.ROWS2_1525 * 2.0); (t10989 * G.COLS_1526); }); (t10990 + i_14126); }); ({ const double t10991 = Jmax(0.0, ({ Value t10988 = get(p_14128, NM(774), SITE(6829)); (num(t10988) - num(({ const Value t10987[] = {p_14128}; call(G.right_1535, undefined, t10987, uint32_t(1)); }))); })); put(out10_14125, Value(t10992), Value(t10991)); t10991; }); });
for (Walk t10993(listed({Value((-1.0)), Value(1.0)})); t10993.next();) { Value side8_14129 = t10993.now();
{ double j_14130 = 0.0;
for (; ({ double t10995 = j_14130; (t10995 < G.COLS_1526); }); (j_14130 = (j_14130 + 1.0))) {
{
Value o_14131 = ({ Value t10997 = (less(side8_14129, Value(0.0), 0) ? get(p_14128, NM(768), SITE(6830)) : get(p_14128, NM(774), SITE(6831))); add(t10997, Value(Jmax(0.05, ({ double t10996 = j_14130; (t10996 * G.STEP2_1527); })))); }); Value h4_14132 = ({ const Value t10998 = sc_14123; ({ const Value t10999[] = {p_14128, side8_14129, o_14131, X_14127}; invoke(t10998, NM(775), SITE(6832), t10999, uint32_t(4)); }); }); bool wet7_14133 = ((less(side8_14129, Value(0.0), 0) && (j_14130 > 1.0)) && !equal(({ const Value t11000 = sc_14123; ({ const Value t11001[] = {X_14127, ({ const Value t11002 = sc_14123; ({ const Value t11003[] = {p_14128, Value((num(side8_14129) * num(o_14131)))}; invoke(t11002, NM(776), SITE(6833), t11003, uint32_t(2)); }); }), h4_14132}; invoke(t11000, NM(777), SITE(6834), t11001, uint32_t(3)); }); }), null));
(void)({ double t11008 = ({ double t11006 = ({ double t11005 = ({ double t11004 = (i_14126 * 2.0); (t11004 * G.COLS_1526); }); (t11005 + (less(side8_14129, Value(0.0), 0) ? 0.0 : G.COLS_1526)); }); (t11006 + j_14130); }); ({ const double t11007 = (wet7_14133 ? 99.0 : (Jround(((num(h4_14132) - num(get(p_14128, NM(552), SITE(6835)))) * 100.0)) / 100.0)); put(out10_14125, Value(t11008), Value(t11007)); t11007; }); });
}
} }
}
}
} }
return out10_14125;
}
// disc2 57783
Value f976(Value X_15513, Value Y_15514, Value R7_15515, Value col_15516, Value ink2_15517, Box* few2_15443, Value got_15444, Value c2_15417, bool big4_15430, Value line10_15427, double w_15424) { Globals& G = *now_; if (missing(ink2_15517)) ink2_15517 = Value(true); 
if (truthy(({ const Value t13873 = few2_15443->v; !truthy(t13873) ? t13873 : Value(!truthy(ink2_15517)); }))) {
return ({ ({ const Value t13874 = got_15444; ({ const Value t13875[] = {listed({listed({listed({X_15513, Y_15514})}), Value((2.0 * num(R7_15515))), col_15516, Value(false)})}; invoke(t13874, NM(2), SITE(9052), t13875, uint32_t(1)); }); }); undefined; });
}
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
(void)({ const Value t13876 = c2_15417; invoke(t13876, NM(119), SITE(9053), nullptr, uint32_t(0)); });
(void)({ const Value t13877 = c2_15417; ({ const Value t13878[] = {X_15513, Y_15514, R7_15515, Value(0.0), Value(G.TAU16_1931)}; invoke(t13877, NM(275), SITE(9054), t13878, uint32_t(5)); }); });
(void)({ const Value t13879 = col_15516; set(c2_15417, NM(27), t13879, SITE(9055)); t13879; });
(void)({ const Value t13880 = c2_15417; invoke(t13880, NM(204), SITE(9056), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13881 = ink2_15517; !truthy(t13881) ? t13881 : Value(big4_15430); }))) {
{
(void)({ const Value t13882 = line10_15427; set(c2_15417, NM(289), t13882, SITE(9057)); t13882; });
(void)({ const double t13883 = (0.7 * w_15424); set(c2_15417, NM(290), Value(t13883), SITE(9058)); t13883; });
(void)({ const Value t13884 = c2_15417; invoke(t13884, NM(291), SITE(9059), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w976(const Call& c) { (void)c; Box* few2_15443 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_15444 = c.fn->held_()[1]; const Value c2_15417 = c.fn->held_()[2]; const bool big4_15430 = truthy(c.fn->held_()[3]); const Value line10_15427 = c.fn->held_()[4]; const double w_15424 = num(c.fn->held_()[5]); return Value(f976(c[0], c[1], c[2], c[3], c[4], few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424)); }
// jack 58421
Value w1051(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14512 = listed({listed({x_15593, y_15594}), listed({add(x_15593, Value(0.3)), Value(0.1)})}); f992(t14512, 0.03, ({ const Value t14511[] = {TX(863)}; call(tint4_15585, undefined, t14511, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// body3 58928
Value f1094(Value f3_15813, Box* c2_15674, double tilt2_15724, double drop4_15721, double bob_15719, Value px0_15725, Value py0_15726) { 
(void)({ const Value t15173 = c2_15674->v; invoke(t15173, NM(35), SITE(9666), nullptr, uint32_t(0)); });
if (truthy(({ const double t15175 = ({ const double t15174 = tilt2_15724; truthy(t15174) ? t15174 : drop4_15721; }); truthy(t15175) ? t15175 : bob_15719; }))) {
{
(void)({ const Value t15176 = c2_15674->v; ({ const Value t15177[] = {px0_15725, Value(((num(py0_15726) - drop4_15721) + bob_15719))}; invoke(t15176, NM(187), SITE(9667), t15177, uint32_t(2)); }); });
(void)({ const Value t15178 = c2_15674->v; ({ const Value t15179[] = {Value(tilt2_15724)}; invoke(t15178, NM(279), SITE(9668), t15179, uint32_t(1)); }); });
(void)({ const Value t15180 = c2_15674->v; ({ const Value t15181[] = {Value((-num(px0_15725))), Value((-num(py0_15726)))}; invoke(t15180, NM(187), SITE(9669), t15181, uint32_t(2)); }); });
}
}
(void)call(f3_15813, undefined, nullptr, uint32_t(0));
(void)({ const Value t15182 = c2_15674->v; invoke(t15182, NM(40), SITE(9670), nullptr, uint32_t(0)); });
return undefined;
}
// function 59226
Value w1109(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_15719 = num(c.fn->held_()[1]); const Value other2_15699 = c.fn->held_()[2]; const Value R6_15729 = c.fn->held_()[3]; const bool young2_15685 = truthy(c.fn->held_()[4]); const Value crest3_15743 = c.fn->held_()[5]; const Value C7_15736 = c.fn->held_()[6]; const bool fine2_15689 = truthy(c.fn->held_()[7]); const double drop4_15721 = num(c.fn->held_()[8]); const bool near14_15690 = truthy(c.fn->held_()[9]); const Value N8_15741 = c.fn->held_()[10]; const Value ha_15742 = c.fn->held_()[11]; const double hs_15739 = num(c.fn->held_()[12]);   
(void)({ const Value t15549 = c2_15674->v; ({ const Value t15550[] = {Value(0.0), Value((-bob_15719))}; invoke(t15549, NM(187), SITE(9908), t15550, uint32_t(2)); }); });
(void)({ const Value t15551 = other2_15699; set(c2_15674->v, NM(27), t15551, SITE(9909)); t15551; });
Value chin_15924 = f1105(0.27, (-0.09), N8_15741, ha_15742, hs_15739); Value thr_15925 = f1105(0.06, (-0.15), N8_15741, ha_15742, hs_15739); Value top3_15926 = f1105((-0.08), 0.14, N8_15741, ha_15742, hs_15739); Value S45_15927 = ({ const Value t15552 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t15553[] = {Value(function(w1110, "", 1, {R6_15729}, 2))}; invoke(t15552, NM(16), SITE(9910), t15553, uint32_t(1)); }); }); Value low9_15928 = ({ const Value t15554[] = {Value(0.05), Value((num(element(chin_15924, 1.0)) - 0.17))}; call(G.max5_1957, undefined, t15554, uint32_t(2)); }); double len3_15929 = (young2_15685 ? 0.05 : 0.085);
(void)({ const Value t15555 = c2_15674->v; invoke(t15555, NM(119), SITE(9911), nullptr, uint32_t(0)); });
(void)({ const Value t15556 = c2_15674->v; ({ const Value t15557[] = {Value(({ double t15558 = (num(element(crest3_15743, 2.0)) * 0.5); (t15558 + (num(element(top3_15926, 0.0)) * 0.5)); })), Value((({ double t15559 = (num(element(crest3_15743, 3.0)) * 0.5); (t15559 + (num(element(top3_15926, 1.0)) * 0.5)); }) - 0.02))}; invoke(t15556, NM(326), SITE(9912), t15557, uint32_t(2)); }); });
(void)({ const Value t15560 = c2_15674->v; ({ const Value t15561[] = {element(top3_15926, 0.0), element(top3_15926, 1.0)}; invoke(t15560, NM(276), SITE(9913), t15561, uint32_t(2)); }); });
(void)({ const Value t15562 = c2_15674->v; ({ const Value t15563[] = {element(chin_15924, 0.0), element(chin_15924, 1.0)}; invoke(t15562, NM(276), SITE(9914), t15563, uint32_t(2)); }); });
(void)f1106(listed({listed({element(chin_15924, 0.0), element(chin_15924, 1.0)}), listed({Value((num(element(chin_15924, 0.0)) - 0.035)), ({ const Value t15564[] = {element(chin_15924, 1.0), low9_15928, Value(0.6)}; call(G.mix3_265, undefined, t15564, uint32_t(3)); })}), listed({Value((num(element(chin_15924, 0.0)) - 0.085)), low9_15928}), listed({Value((num(({ const Value t15565[] = {element(chin_15924, 0.0), element(thr_15925, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15565, uint32_t(3)); })) - 0.04)), add(low9_15928, Value(0.03))})}), len3_15929, 0.05, c2_15674);
Value p_15930 = listed({Value((num(({ const Value t15566[] = {element(chin_15924, 0.0), element(thr_15925, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15566, uint32_t(3)); })) - 0.04)), add(low9_15928, Value(0.03))});
(void)f1106(listed({p_15930, listed({Value((num(element(C7_15736, 0.0)) - 0.05)), ({ const Value t15567[] = {Value(0.14), Value((num(element(C7_15736, 1.0)) - 0.07))}; call(G.max5_1957, undefined, t15567, uint32_t(2)); })}), element(S45_15927, 4.0)}), len3_15929, 0.065, c2_15674);
(void)f1106(listed({element(S45_15927, 4.0), element(S45_15927, 3.0), element(S45_15927, 2.0), element(S45_15927, 1.0), element(S45_15927, 0.0)}), 0.055, 0.075, c2_15674);
(void)({ const Value t15568 = c2_15674->v; invoke(t15568, NM(277), SITE(9915), nullptr, uint32_t(0)); });
(void)({ const Value t15569 = c2_15674->v; invoke(t15569, NM(204), SITE(9916), nullptr, uint32_t(0)); });
if (!fine2_15689) {
return ({ ({ const Value t15570 = c2_15674->v; ({ const Value t15571[] = {Value(0.0), Value(bob_15719)}; invoke(t15570, NM(187), SITE(9917), t15571, uint32_t(2)); }); }); undefined; });
}
Value g2_15931 = ({ const Value t15572 = c2_15674->v; ({ const Value t15573[] = {Value(0.0), Value((1.1 - drop4_15721)), Value(0.0), Value(0.2)}; invoke(t15572, NM(301), SITE(9918), t15573, uint32_t(4)); }); });
(void)({ const Value t15574 = g2_15931; ({ const Value t15575[] = {Value(0.0), TX(947)}; invoke(t15574, NM(45), SITE(9919), t15575, uint32_t(2)); }); });
(void)({ const Value t15576 = g2_15931; ({ const Value t15577[] = {Value(0.5), TX(948)}; invoke(t15576, NM(45), SITE(9920), t15577, uint32_t(2)); }); });
(void)({ const Value t15578 = g2_15931; ({ const Value t15579[] = {Value(1.0), TX(949)}; invoke(t15578, NM(45), SITE(9921), t15579, uint32_t(2)); }); });
(void)({ const Value t15580 = g2_15931; set(c2_15674->v, NM(27), t15580, SITE(9922)); t15580; });
(void)({ const Value t15581 = c2_15674->v; invoke(t15581, NM(204), SITE(9923), nullptr, uint32_t(0)); });
if (near14_15690) {
{
(void)({ const Value t15582 = c2_15674->v; invoke(t15582, NM(119), SITE(9924), nullptr, uint32_t(0)); });
{ double i_15933 = 0.0;
for (; (i_15933 < 22.0); (i_15933 = (i_15933 + 1.0))) {
{
Value u_15934 = ({ const Value t15584[] = {Value(i_15933), Value(91.0)}; call(G.hash_268, undefined, t15584, uint32_t(2)); }); Value v_15935 = ({ const Value t15585[] = {Value(i_15933), Value(92.0)}; call(G.hash_268, undefined, t15585, uint32_t(2)); }); Value X_15936 = ({ const Value t15586[] = {add(element(element(S45_15927, 2.0), 0.0), Value(0.06)), add(element(thr_15925, 0.0), Value(0.02)), u_15934}; call(G.mix3_265, undefined, t15586, uint32_t(3)); }); Value Y_15937 = ({ const Value t15587[] = {Value(({ double t15588 = (num(element(element(S45_15927, 1.0), 1.0)) - 0.02); (t15588 - (0.16 * num(u_15934))); })), ({ const Value t15589[] = {Value(0.2), Value((num(element(C7_15736, 1.0)) - 0.02))}; call(G.max5_1957, undefined, t15589, uint32_t(2)); }), v_15935}; call(G.mix3_265, undefined, t15587, uint32_t(3)); });
(void)({ const Value t15590 = c2_15674->v; ({ const Value t15591[] = {X_15936, Y_15937}; invoke(t15590, NM(326), SITE(9925), t15591, uint32_t(2)); }); });
(void)({ const Value t15592 = c2_15674->v; ({ const Value t15593[] = {Value((num(X_15936) - 0.014)), Value((num(Y_15937) - 0.03)), add(X_15936, Value(0.004)), Value((num(Y_15937) - 0.062))}; invoke(t15592, NM(327), SITE(9926), t15593, uint32_t(4)); }); });
}
} }
(void)({ const Value t15594 = TX(950); set(c2_15674->v, NM(289), t15594, SITE(9927)); t15594; });
(void)({ const double t15595 = 0.012; set(c2_15674->v, NM(290), Value(t15595), SITE(9928)); t15595; });
(void)({ const Value t15596 = c2_15674->v; invoke(t15596, NM(291), SITE(9929), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15597 = c2_15674->v; ({ const Value t15598[] = {Value(0.0), Value(bob_15719)}; invoke(t15597, NM(187), SITE(9930), t15598, uint32_t(2)); }); });
return undefined;
}
// at19 62853
Value f1249(Value a2_17022, Value b_17023, Value PX_17011, Value X_17020, Value z_17018, Value PY_17012, Value world_17009) { 
return listed({({ const Value t19296[] = {add(X_17020, a2_17022), add(z_17018, b_17023)}; call(PX_17011, undefined, t19296, uint32_t(2)); }), ({ const Value t19297[] = {({ const Value t19298 = world_17009; ({ const Value t19299[] = {add(X_17020, a2_17022)}; invoke(t19298, NM(42), SITE(12241), t19299, uint32_t(1)); }); }), add(z_17018, b_17023)}; call(PY_17012, undefined, t19297, uint32_t(2)); })});
}
// function 63551
Value w1281(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_17173 = c.fn->held_()[0]; const Value z_17180 = c.fn->held_()[1]; const Value i_17174 = c.fn->held_()[2]; const Value s2_17176 = c.fn->held_()[3]; const Value x_17182 = c.fn->held_()[4]; const double px3_17184 = num(c.fn->held_()[5]); const Value ahead3_17178 = c.fn->held_()[6]; const Value car3_17181 = c.fn->held_()[7]; const Value near14_17183 = c.fn->held_()[8]; const Value c2_17179 = c.fn->held_()[9]; const Value me_17175 = c.fn->held_()[10];   
double m3_17185 = ({ Value t19651 = get(K2_17173, NM(116), SITE(12484)); (num(t19651) / num(add(z_17180, get(K2_17173, NM(517), SITE(12485))))); }); Value sx_17187 = add(Value((num(s2_17176) - num(get(i_17174, NM(103), SITE(12486))))), x_17182); Value a2_17188 = f1282(Value((px3_17184 + 0.4)), 1.4, get(G.AT2_2101, NM(1102), SITE(12487)), K2_17173, i_17174); Value b_17189 = (truthy(ahead3_17178) ? f1282(add(sx_17187, Value(0.98)), 0.9, z_17180, K2_17173, i_17174) : f1282(add(sx_17187, Value(0.1)), 0.86, car3_17181, K2_17173, i_17174)); Value mid6_17190 = (truthy(ahead3_17178) ? f1282(add(sx_17187, Value(0.1)), (-0.35), z_17180, K2_17173, i_17174) : ({ double t19652 = (num(add(Value(px3_17184), sx_17187)) / 2.0); f1282(Value(t19652), 0.15, add(z_17180, Value((less(z_17180, Value(18.2), 1) ? (-0.05) : 0.05))), K2_17173, i_17174); }));
if (truthy(ahead3_17178)) {
{
Value q2_17197 = f1282(Value(((num(sx_17187) - 0.55) - num(near14_17183))), 1.3, z_17180, K2_17173, i_17174);
(void)({ const Value t19653 = element(q2_17197, 0.0); put(a2_17188, Value(0.0), t19653); t19653; });
(void)({ const Value t19654 = element(q2_17197, 1.0); put(a2_17188, Value(1.0), t19654); t19654; });
}
}
(void)({ const Value t19657 = ({ const Value t19655 = K2_17173; ({ const Value t19656[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t19655, NM(479), SITE(12488), t19656, uint32_t(1)); }); }); set(c2_17179, NM(289), t19657, SITE(12489)); t19657; });
(void)({ const double t19658 = Jmax(1.2, (0.07 * m3_17185)); set(c2_17179, NM(290), Value(t19658), SITE(12490)); t19658; });
if (equal(get(me_17175, NM(754), SITE(12491)), TX(490))) {
{
(void)({ const Value t19659 = c2_17179; invoke(t19659, NM(119), SITE(12492), nullptr, uint32_t(0)); });
(void)({ const Value t19660 = c2_17179; ({ Arr* t19661 = array(1); spread(t19661, a2_17188); const Value t19661r = invoke(t19660, NM(326), SITE(12493), t19661->a, uint32_t(t19661->n)); keep(t19661); t19661r; }); });
(void)({ const Value t19662 = c2_17179; ({ Arr* t19663 = array(2); spread(t19663, mid6_17190); spread(t19663, b_17189); const Value t19663r = invoke(t19662, NM(327), SITE(12494), t19663->a, uint32_t(t19663->n)); keep(t19663); t19663r; }); });
(void)({ const Value t19664 = c2_17179; invoke(t19664, NM(291), SITE(12495), nullptr, uint32_t(0)); });
}
}
const Value t19665 = listOf(f1282(add(sx_17187, Value(0.55)), 0.0, z_17180, K2_17173, i_17174)); Value X_17191 = element(t19665, 0.0); Value Y_17192 = element(t19665, 1.0); Value tint4_17193 = Value(function(w1283, "tint4", 1, {K2_17173}, 2));
(void)f959(c2_17179, X_17191, Y_17192, Value(m3_17185), ({ Obj* t19666 = object(7); t19666->put(NM(361), (equal(get(me_17175, NM(754), SITE(12496)), TX(490)) ? TX(490) : TX(637))); t19666->put(NM(370), Value((truthy(ahead3_17178) ? 1.0 : (-1.0)))); t19666->put(NM(507), get(K2_17173, NM(507), SITE(12497))); copyInto(t19666, G.DRIVER_2126); copyInto(t19666, ((equal(get(get(get(K2_17173, NM(515), SITE(12498)), NM(104), SITE(12499)), NM(80), SITE(12500)), TX(191)) && !truthy(({ const Value t19669 = get(get(K2_17173, NM(515), SITE(12501)), NM(104), SITE(12502)); ({ const Value t19670[] = {get(K2_17173, NM(515), SITE(12503)), get(i_17174, NM(103), SITE(12504))}; invoke(t19669, NM(601), SITE(12505), t19670, uint32_t(2)); }); }))) ? ({ const Value t19667[] = {K2_17173, ({ Obj* t19668 = object(2); copyInto(t19668, G.DRIVER_2126); t19668->put(NM(83), TX(1087)); Value{t19668}; })}; call(G.outfit_2069, undefined, t19667, uint32_t(2)); }) : Value(0.0))); t19666->put(NM(168), tint4_17193); t19666->put(NM(49), ({ const Value t19671 = K2_17173; ({ const Value t19672[] = {({ const Value t19673 = K2_17173; ({ const Value t19674[] = {get(K2_17173, NM(49), SITE(12506)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t19673, NM(480), SITE(12507), t19674, uint32_t(3)); }); }), Value(0.85)}; invoke(t19671, NM(479), SITE(12508), t19672, uint32_t(2)); }); })); Value{t19666}; }));
return undefined;
}
// function 64583
Value w1421(const Call& c) { (void)c;     Value b_17652 = c[0]; 
return ({ const Value t21431 = b_17652; ({ const Value t21432[] = {Value(1.0)}; invoke(t21431, NM(143), SITE(13538), t21432, uint32_t(1)); }); });
}
// function 65209
Value w1520(const Call& c) { (void)c;   const Value S44_17862 = c.fn->held_()[0];   
return ({ const Value t22786 = S44_17862; ({ const Value t22787[] = {({ const Value t22788 = S44_17862; ({ const Value t22789[] = {TX(1139), TX(1130), TX(53), TX(1122)}; invoke(t22788, NM(1137), SITE(14493), t22789, uint32_t(4)); }); }), TX(13)}; invoke(t22786, NM(1138), SITE(14494), t22787, uint32_t(2)); }); });
}
// function 65212
Value w1522(const Call& c) { (void)c;   const Value S44_17862 = c.fn->held_()[0]; const Value p_17867 = c.fn->held_()[1]; const Value d_17868 = c.fn->held_()[2];  Value a2_17869 = c[0]; Value i_17870 = c[1]; 
return ({ const Value t22794 = Value(function(w1523, "", 0, {S44_17862, i_17870, a2_17869, p_17867, d_17868}, 0)); call(t22794, undefined, nullptr, uint32_t(0)); });
}
// function 67184
Value w1753(const Call& c) { (void)c;   const Value S44_18426 = c.fn->held_()[0];  Value __18430 = c[0]; Value i_18431 = c[1]; 
Value a2_18432 = ({ const Value t26954 = S44_18426; ({ const Value t26955[] = {({ const Value t26956 = S44_18426; ({ const Value t26957[] = {TX(53), TX(1122), TX(1346), TX(1123)}; invoke(t26956, NM(1137), SITE(17273), t26957, uint32_t(4)); }); }), TX(13)}; invoke(t26954, NM(1138), SITE(17274), t26955, uint32_t(2)); }); });
(void)({ const Value t26958 = a2_18432; const Value t26960 = get(t26958, NM(7), SITE(17275)); const double t26961 = (num(t26960) - (num(i_18431) * 0.8)); set(t26958, NM(7), Value(t26961), SITE(17276)); t26961; });
(void)({ const Value t26962 = TX(1687); set(a2_18432, NM(588), t26962, SITE(17277)); t26962; });
(void)({ const double t26964 = ({ double t26963 = (num(get(S44_18426, NM(7), SITE(17278))) - 1.8); (t26963 + (num(i_18431) * 0.85)); }); set(a2_18432, NM(428), Value(t26964), SITE(17279)); t26964; });
return a2_18432;
}
// function 67630
Value w1812(const Call& c) { (void)c;     Value a2_18601 = c[0]; 
return ({ const Value t27962 = a2_18601; ({ const Value t27963[] = {TX(1183), Value(2.0)}; invoke(t27962, NM(1140), SITE(17896), t27963, uint32_t(2)); }); });
}
// takeIn 67758
static Sleeper g1818(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18625 = c[0]; Value a2_18626 = c[1]; Value b_18627 = c[2]; 
(void)(co_await Each{({ const Value t28144 = a2_18626; ({ const Value t28145[] = {({ Value t28147 = get(b_18627, NM(7), SITE(18022)); add(t28147, Value((({ Value t28146 = get(b_18627, NM(7), SITE(18023)); less(t28146, get(a2_18626, NM(7), SITE(18024)), 0); }) ? 0.5 : (-0.5)))); }), get(S44_18625, NM(522), SITE(18025))}; invoke(t28144, NM(1136), SITE(18026), t28145, uint32_t(2)); }); })});
(void)({ const double t28149 = (({ Value t28148 = get(b_18627, NM(7), SITE(18027)); less(t28148, get(a2_18626, NM(7), SITE(18028)), 0); }) ? (-1.0) : 1.0); set(a2_18626, NM(370), Value(t28149), SITE(18029)); t28149; });
(void)({ const double t28150 = 1.0; set(a2_18626, NM(400), Value(t28150), SITE(18030)); t28150; });
(void)({ const Value t28151 = TX(1379); set(a2_18626, NM(361), t28151, SITE(18031)); t28151; });
(void)({ const Value t28152[] = {S44_18625, a2_18626, b_18627}; call(G.wheel2_2181, undefined, t28152, uint32_t(3)); });
if (equal(get(get(S44_18625, NM(1145), SITE(18032)), NM(83), SITE(18033)), TX(55))) {
(void)(co_await Each{({ const Value t28153 = a2_18626; ({ const Value t28154[] = {Value(0.0), made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t28153, NM(143), SITE(18034), t28154, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t28155 = a2_18626; ({ const Value t28156[] = {made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t28155, NM(690), SITE(18035), t28156, uint32_t(1)); }); })});
}
(void)({ const bool t28157 = true; set(b_18627, NM(1144), Value(t28157), SITE(18036)); t28157; });
co_return undefined;
}
Value w1818(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1818(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67905
Value w1828(const Call& c) { (void)c;   const Value more8_18669 = c.fn->held_()[0];   
return ({ const Value t28385 = more8_18669; ({ const Value t28386[] = {Value(function(w1829, "", 1, {}, 2))}; invoke(t28385, NM(529), SITE(18197), t28386, uint32_t(1)); }); });
}
// billow 73094
static Sleeper g1978(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_19437 = c[0]; Value h4_19438 = c[1]; Value seed2_19439 = c[2]; Value ph_19440 = c[3]; Value roots_19441 = c[4]; Value t31040 = c[5]; if (t31040.undef()) t31040 = Value(object()); const Value t31041 = t31040; needObject(t31041); Value t31042 = get(t31041, NM(1157), SITE(20225)); if (t31042.undef()) t31042 = Value(3.0); Value gen_19442 = t31042; Value t31043 = get(t31041, NM(1242), SITE(20226)); if (t31043.undef()) t31043 = Value(7.0); Value kids2_19443 = t31043; Value t31044 = get(t31041, NM(589), SITE(20227)); if (t31044.undef()) t31044 = Value(0.01); Value small11_19444 = t31044; Value t31045 = get(t31041, NM(1243), SITE(20228)); if (t31045.undef()) t31045 = Value(1.0); Value warp_19445 = t31045; Value t31046 = get(t31041, NM(191), SITE(20229)); if (t31046.undef()) t31046 = Value(0.06); Value foot8_19446 = t31046; Value t31047 = get(t31041, NM(1005), SITE(20230)); if (t31047.undef()) t31047 = null; Value calm2_19447 = t31047; Value t31048 = get(t31041, NM(211), SITE(20231)); if (t31048.undef()) t31048 = Value(1.0); Value soft9_19448 = t31048; 
double n3_19449 = (num(w_19437) * num(h4_19438)); double W9_19450 = (num(w_19437) / num(h4_19438)); Value S44_19451 = ({ const Value t31050 = ({ const Value t31049[] = {Value(n3_19449)}; construct(global(NM(205), SITE(20232)), t31049, uint32_t(1)); }); ({ const Value t31051[] = {Value((-1.0))}; invoke(t31050, NM(204), SITE(20233), t31051, uint32_t(1)); }); }); Value Z7_19452 = ({ const Value t31052[] = {Value(n3_19449)}; construct(global(NM(205), SITE(20234)), t31052, uint32_t(1)); }); Value wx_19453 = ({ const Value t31053[] = {Value(n3_19449)}; construct(global(NM(205), SITE(20235)), t31053, uint32_t(1)); }); Value wy_19454 = ({ const Value t31054[] = {Value(n3_19449)}; construct(global(NM(205), SITE(20236)), t31054, uint32_t(1)); }); Value ox_19455 = ({ const Value t31055[] = {seed2_19439, Value(1.0)}; call(G.hash_268, undefined, t31055, uint32_t(2)); }); Value oy_19456 = ({ Value t31057 = ({ const Value t31056[] = {seed2_19439, Value(2.0)}; call(G.hash_268, undefined, t31056, uint32_t(2)); }); add(t31057, Value((num(ph_19440) * 0.01))); }); Value r4_19457 = ({ const Value t31058[] = {seed2_19439, Value(31.0)}; call(G.dice3_2294, undefined, t31058, uint32_t(2)); });
{ double j_19466 = 0.0;
for (; less(Value(j_19466), h4_19438, 0); (j_19466 = (j_19466 + 1.0))) {
{
double y_19467 = (1.0 - ((j_19466 + 0.5) / num(h4_19438)));
{ double i_19468 = 0.0;
for (; less(Value(i_19468), w_19437, 0); (i_19468 = (i_19468 + 1.0))) {
{
double x_19469 = ((i_19468 + 0.5) / num(h4_19438)); Value a2_19470 = ({ const Value t31061[] = {add(Value((x_19469 * 0.8)), ox_19455), add(Value((y_19467 * 0.8)), oy_19456)}; call(G.fb_2288, undefined, t31061, uint32_t(2)); }); Value b_19471 = ({ const Value t31062[] = {add(add(Value((x_19469 * 0.8)), oy_19456), Value(0.37)), add(Value((y_19467 * 0.8)), ox_19455)}; call(G.fb_2288, undefined, t31062, uint32_t(2)); }); Value c2_19472 = ({ const Value t31063[] = {add(Value((x_19469 * 2.6)), oy_19456), add(Value((y_19467 * 2.6)), ox_19455)}; call(G.fb_2288, undefined, t31063, uint32_t(2)); });
(void)({ double t31067 = ({ double t31065 = (j_19466 * num(w_19437)); (t31065 + i_19468); }); ({ const double t31066 = (x_19469 + (num(warp_19445) * ({ double t31064 = (0.05 * num(a2_19470)); (t31064 + (0.012 * num(c2_19472))); }))); put(wx_19453, Value(t31067), Value(t31066)); t31066; }); });
(void)({ double t31071 = ({ double t31069 = (j_19466 * num(w_19437)); (t31069 + i_19468); }); ({ const double t31070 = (y_19467 + (num(warp_19445) * ({ double t31068 = (0.04 * num(b_19471)); (t31068 - (0.01 * num(c2_19472))); }))); put(wy_19454, Value(t31071), Value(t31070)); t31070; }); });
}
} }
(void)(co_await Rest{Value((num(w_19437) * 0.3))});
}
} }
Value level2_19458 = roots_19441; Value all6_19459 = ({ const Value t31072 = roots_19441; invoke(t31072, NM(74), SITE(20237), nullptr, uint32_t(0)); });
{ double g_19473 = 1.0;
for (; less(Value(g_19473), gen_19442, 0); (g_19473 = (g_19473 + 1.0))) {
{
Value next3_19474 = Value(array());
for (Walk t31074(level2_19458); t31074.next();) { const Value t31075 = listOf(t31074.now()); Value x_19475 = element(t31075, 0.0); Value y_19476 = element(t31075, 1.0); Value z_19477 = element(t31075, 2.0); Value R6_19478 = element(t31075, 3.0);
{
Value c2_19479 = (truthy(calm2_19447) ? ({ const Value t31076[] = {x_19475, y_19476}; call(calm2_19447, undefined, t31076, uint32_t(2)); }) : Value(0.0)); double m3_19480 = Jround((num(kids2_19443) * ((g_19473 == 1.0) ? 1.0 : 0.8)));
{ double k_19481 = 0.0;
for (; (k_19481 < m3_19480); (k_19481 = (k_19481 + 1.0))) {
{
Value a2_19482 = ({ Value t31081 = ({ const Value t31078[] = {Value(0.0), Value(G.TAU24_2278)}; call(r4_19457, undefined, t31078, uint32_t(2)); }); add(t31081, Value(({ double t31080 = (num(ph_19440) * 0.03); (t31080 * num(({ const Value t31079[] = {Value((-1.0)), Value(1.0)}; call(r4_19457, undefined, t31079, uint32_t(2)); }))); }))); }); double q2_19483 = std::sqrt(num(({ const Value t31082[] = {Value(0.05), Value(1.0)}; call(r4_19457, undefined, t31082, uint32_t(2)); }))); double up6_19484 = std::sin(num(a2_19482)); double size2_19485 = (num(R6_19478) * num(({ const Value t31083[] = {Value(0.3), Value(0.6)}; call(r4_19457, undefined, t31083, uint32_t(2)); }))); double far8_19486 = (0.8 + (0.1 * num(({ const Value t31084[] = {Value((-1.0)), Value(1.0)}; call(r4_19457, undefined, t31084, uint32_t(2)); })))); Value keep4_19487 = call(r4_19457, undefined, nullptr, uint32_t(0));
if (((((up6_19484 < (-0.2)) && less(keep4_19487, Value(0.6), 0)) || less(keep4_19487, Value((num(c2_19479) * 0.8)), 0)) || less(Value(size2_19485), small11_19444, 0))) {
continue;
}
Value Y_19488 = add(y_19476, Value((((num(R6_19478) * far8_19486) * q2_19483) * up6_19484)));
if (less(Y_19488, Value((num(foot8_19446) - (size2_19485 * 0.4))), 0)) {
continue;
}
(void)({ const Value t31085 = next3_19474; ({ const Value t31086[] = {listed({add(x_19475, Value((((num(R6_19478) * far8_19486) * q2_19483) * std::cos(num(a2_19482))))), Y_19488, add(z_19477, Value(((num(R6_19478) * far8_19486) * std::sqrt((1.0 - ((q2_19483 * q2_19483) * 0.96)))))), Value(size2_19485)})}; invoke(t31085, NM(2), SITE(20238), t31086, uint32_t(1)); }); });
}
} }
}
}
for (Walk t31087(next3_19474); t31087.next();) { Value q2_19489 = t31087.now();
(void)({ const Value t31088 = all6_19459; ({ const Value t31089[] = {q2_19489}; invoke(t31088, NM(2), SITE(20239), t31089, uint32_t(1)); }); });
}
(void)(level2_19458 = next3_19474);
}
} }
double done2_19460 = 0.0;
for (Walk t31090(all6_19459); t31090.next();) { const Value t31091 = listOf(t31090.now()); Value cx_19490 = element(t31091, 0.0); Value cy_19491 = element(t31091, 1.0); Value cz_19492 = element(t31091, 2.0); Value R6_19493 = element(t31091, 3.0);
{
Value m3_19494 = add(add(R6_19493, Value((0.05 * num(warp_19445)))), Value(0.02)); double i0_19495 = Jmax(0.0, std::floor(((num(cx_19490) - num(m3_19494)) * num(h4_19438)))); double i1_19496 = ({ double t31092 = (num(w_19437) - 1.0); Jmin(t31092, std::ceil((num(add(cx_19490, m3_19494)) * num(h4_19438)))); }); double j0_19497 = Jmax(0.0, std::floor((((1.0 - num(cy_19491)) - num(m3_19494)) * num(h4_19438)))); double j1_19498 = ({ double t31093 = (num(h4_19438) - 1.0); Jmin(t31093, std::ceil((num(add(Value((1.0 - num(cy_19491))), m3_19494)) * num(h4_19438)))); }); double R22_19499 = (num(R6_19493) * num(R6_19493)); double lim9_19500 = Jpow(num(add(R6_19493, Value(0.03))), 2.0); double kz_19501 = (num(R6_19493) * 0.24); double ks_19502 = (0.006 + (num(R6_19493) * 0.05));
{ double j_19503 = j0_19497;
for (; (j_19503 <= j1_19498); (j_19503 = (j_19503 + 1.0))) {
{
{ double o_19504 = ((j_19503 * num(w_19437)) + i0_19495); double e_19505 = ((j_19503 * num(w_19437)) + i1_19496);
for (; (o_19504 <= e_19505); (o_19504 = (o_19504 + 1.0))) {
{
double dx_19506 = (num(element(wx_19453, o_19504)) - num(cx_19490)); double dy_19507 = (num(element(wy_19454, o_19504)) - num(cy_19491)); double d2_19508 = ((dx_19506 * dx_19506) + (dy_19507 * dy_19507));
if ((d2_19508 > lim9_19500)) {
continue;
}
double s2_19509 = (num(R6_19493) - std::sqrt(d2_19508));
(void)({ double t31098 = o_19504; ({ const Value t31097 = (less(element(S44_19451, o_19504), Value((s2_19509 - ks_19502)), 0) ? Value(s2_19509) : (less(element(S44_19451, o_19504), Value((s2_19509 + ks_19502)), 1) ? element(S44_19451, o_19504) : ({ const Value t31096[] = {Value(s2_19509), element(S44_19451, o_19504), Value(ks_19502)}; call(G.join_2295, undefined, t31096, uint32_t(3)); }))); put(S44_19451, Value(t31098), t31097); t31097; }); });
if ((d2_19508 < R22_19499)) {
{
Value z_19510 = add(cz_19492, Value(std::sqrt((R22_19499 - d2_19508))));
(void)({ double t31103 = o_19504; ({ const Value t31102 = (({ Value t31101 = element(Z7_19452, o_19504); less(t31101, Value((num(z_19510) - kz_19501)), 0); }) ? z_19510 : (({ Value t31100 = element(Z7_19452, o_19504); less(t31100, add(z_19510, Value(kz_19501)), 1); }) ? element(Z7_19452, o_19504) : ({ const Value t31099[] = {z_19510, element(Z7_19452, o_19504), Value(kz_19501)}; call(G.join_2295, undefined, t31099, uint32_t(3)); }))); put(Z7_19452, Value(t31103), t31102); t31102; }); });
}
}
}
} }
if (((done2_19460 = (done2_19460 + ((i1_19496 - i0_19495) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_19460)});
(void)(done2_19460 = 0.0);
}
}
}
} }
}
}
Value C7_19461 = ({ const Value t31104[] = {Value(n3_19449)}; construct(global(NM(205), SITE(20240)), t31104, uint32_t(1)); }); Value box11_19462 = Value(function(w1979, "box11", 1, {Value(n3_19449), h4_19438, w_19437, S44_19451, Z7_19452}, 0));
Value B0_19463 = (co_await Each{({ const Value t31105[] = {Value(Jmax(3.0, Jround((num(h4_19438) * 0.075))))}; call(box11_19462, undefined, t31105, uint32_t(1)); })}); Value B1_19464 = (co_await Each{({ const Value t31106[] = {Value(Jmax(2.0, Jround((num(h4_19438) * 0.026))))}; call(box11_19462, undefined, t31106, uint32_t(1)); })}); Value B25_19465 = (co_await Each{({ const Value t31107[] = {Value(Jmax(1.0, Jround((num(h4_19438) * 0.009))))}; call(box11_19462, undefined, t31107, uint32_t(1)); })});
{ double o_19529 = 0.0;
for (; (o_19529 < n3_19449); (o_19529 = (o_19529 + 1.0))) {
{
if (!truthy(element(B1_19464, o_19529))) {
(void)({ double t31110 = o_19529; ({ const Value t31109 = element(B0_19463, o_19529); put(B1_19464, Value(t31110), t31109); t31109; }); });
}
if (!truthy(element(B25_19465, o_19529))) {
(void)({ double t31112 = o_19529; ({ const Value t31111 = element(B1_19464, o_19529); put(B25_19465, Value(t31112), t31111); t31111; }); });
}
Value z_19530 = (less(element(S44_19451, o_19529), Value(0.0), 1) ? element(Z7_19452, o_19529) : element(B25_19465, o_19529));
(void)({ double t31118 = o_19529; ({ const Value t31117 = ({ const Value t31113[] = {Value(({ double t31116 = (1.25 * ({ Value t31114 = element(B0_19463, o_19529); (num(t31114) - num(element(B1_19464, o_19529))); })); (t31116 + (1.5 * ({ Value t31115 = element(B1_19464, o_19529); (num(t31115) - num(element(B25_19465, o_19529))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_264, undefined, t31113, uint32_t(3)); }); put(C7_19461, Value(t31118), t31117); t31117; }); });
(void)({ double t31127 = o_19529; ({ const Value t31126 = ({ Value t31125 = ({ Value t31123 = ({ Value t31120 = element(B0_19463, o_19529); add(t31120, Value((0.8 * ({ Value t31119 = element(B1_19464, o_19529); (num(t31119) - num(element(B0_19463, o_19529))); })))); }); add(t31123, Value(({ double t31122 = (num(soft9_19448) * 0.42); (t31122 * ({ Value t31121 = element(B25_19465, o_19529); (num(t31121) - num(element(B1_19464, o_19529))); })); }))); }); add(t31125, Value(({ double t31124 = (num(soft9_19448) * 0.05); (t31124 * (num(z_19530) - num(element(B25_19465, o_19529)))); }))); }); put(Z7_19452, Value(t31127), t31126); t31126; }); });
}
} }
(void)(co_await Rest{Value((num(w_19437) * 4.0))});
co_return made(SHAPE(376), {S44_19451, Z7_19452, C7_19461});
}
Value w1978(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1978(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 79390
Value w2100(const Call& c) { Globals& G = *now_; (void)c;   const double side8_20731 = num(c.fn->held_()[0]); const double see3_20732 = num(c.fn->held_()[1]); const Value c2_20699 = c.fn->held_()[2]; const Value css12_20700 = c.fn->held_()[3]; const Value mixc18_20701 = c.fn->held_()[4]; const Value col_20714 = c.fn->held_()[5];  Value l_20819 = c[0]; Value o2_20820 = c[1]; 
double lit8_20821 = ({ double t33717 = ((side8_20731 * (truthy(o2_20820) ? 1.0 : (-1.0))) * 0.7); (t33717 + (truthy(o2_20820) ? (-0.55) : 0.45)); }); double al_20822 = ((std::fabs(lit8_20821) * 0.19) * see3_20732);
if (((al_20822 < 0.01) || !truthy(lengthOf(l_20819, SITE(21660))))) {
return undefined;
}
(void)({ const Value t33718 = c2_20699; invoke(t33718, NM(119), SITE(21661), nullptr, uint32_t(0)); });
for (Walk t33719(l_20819); t33719.next();) { Value p_20823 = t33719.now();
{
(void)f2093(p_20823, c2_20699);
(void)({ const Value t33720 = c2_20699; invoke(t33720, NM(277), SITE(21662), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33724 = ({ const Value t33721[] = {((lit8_20821 > 0.0) ? ({ const Value t33722[] = {col_20714, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc18_20701, undefined, t33722, uint32_t(3)); }) : ({ const Value t33723[] = {col_20714, G.BLACK7_2540, Value(0.5)}; call(mixc18_20701, undefined, t33723, uint32_t(3)); })), Value(Jmin(0.5, (al_20822 * 1.5)))}; call(css12_20700, undefined, t33721, uint32_t(2)); }); set(c2_20699, NM(27), t33724, SITE(21663)); t33724; });
(void)({ const Value t33725 = c2_20699; invoke(t33725, NM(204), SITE(21664), nullptr, uint32_t(0)); });
return undefined;
}
// function 79600
Value w2121(const Call& c) { (void)c;   const Value c2_20930 = c.fn->held_()[0];  Value p_21029 = c[0]; Value x_21030 = c[1]; Value y_21031 = c[2]; Value k_21032 = c[3]; 
if (equal(get(p_21029, NM(152), SITE(21793)), TX(1952))) {
(void)f2119(p_21029, x_21030, y_21031, k_21032, (0.05 * num(k_21032)), 1.0, c2_20930);
}
return undefined;
}
// function 80344
Value w2184(const Call& c) { (void)c;   const Value loose3_21342 = c.fn->held_()[0]; const Value S44_21325 = c.fn->held_()[1];  Value q2_21419 = c[0]; 
return Value((less(get(q2_21419, NM(452), SITE(22299)), Value(0.3), 1) && !truthy(f2178(q2_21419, S44_21325))));
}
// rimmed2 81482
Value f2274(Value K2_22152, Value ink2_22153, Value a2_22154) { Globals& G = *now_; 
const Value t35905 = K2_22152; needObject(t35905); Value c2_22155 = get(t35905, NM(186), SITE(22884)); Value L5_22156 = get(t35905, NM(207), SITE(22885)); Value css12_22157 = get(t35905, NM(479), SITE(22886)); Value mixc18_22158 = get(t35905, NM(480), SITE(22887)); Value box11_22159 = get(t35905, NM(488), SITE(22888)); Value right3_22160 = get(t35905, NM(526), SITE(22889));
if (less(get(L5_22156, NM(68), SITE(22890)), Value(0.02), 0)) {
return ({ const Value t35906[] = {ink2_22153, a2_22154}; call(css12_22157, undefined, t35906, uint32_t(2)); });
}
Value g_22161 = ({ const Value t35907 = c2_22155; ({ const Value t35908[] = {get(box11_22159, NM(7), SITE(22891)), Value(0.0), right3_22160, Value(0.0)}; invoke(t35907, NM(301), SITE(22892), t35908, uint32_t(4)); }); }); Value S44_22162 = get(L5_22156, NM(271), SITE(22893));
{ double i_22163 = 0.0;
for (; (i_22163 <= 2.0); (i_22163 = (i_22163 + 1.0))) {
(void)({ const Value t35910 = g_22161; ({ const Value t35911[] = {Value((i_22163 / 2.0)), ({ const Value t35912[] = {({ const Value t35913[] = {ink2_22153, get(L5_22156, NM(349), SITE(22894)), Value(({ Value t35916 = get(L5_22156, NM(68), SITE(22895)); (num(t35916) * num(({ const Value t35914[] = {Value((0.35 + ({ double t35915 = (0.45 * num(S44_22162)); (t35915 * (i_22163 - 1.0)); })))}; call(G.clamp4_264, undefined, t35914, uint32_t(1)); }))); }))}; call(mixc18_22158, undefined, t35913, uint32_t(3)); }), a2_22154}; call(css12_22157, undefined, t35912, uint32_t(2)); })}; invoke(t35910, NM(45), SITE(22896), t35911, uint32_t(2)); }); });
} }
return g_22161;
}
// show4 83218
Value f2302(Value q2_22674, Box* f3_22200, Box* dz_22192, Box* PX_22215, Box* PY_22216, Value world_22181, Box* airy2_22278, Box* tone3_22280, Box* L5_22237, Value MATS_22267, Value line__22277, Box* win3_22259, Box* c2_22179, Box* time_22194, Box* bot_22213, Box* big4_22284, Box* here3_22207, Box* land3_22197, Box* turn8_22196, Value box11_22180, Box* right3_22214, Box* hour_22255, Box* k_22199, Box* rests_22183, Box* carX_22210, Box* s2_22202, Value st6_22182, Box* yh_22212, Box* H0_22209, Box* ground9_22273, Box* gone__22195, Box* keep4_22291, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* v_22189, Box* vel_22188, Box* X0_22315, Box* X1_22316, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* frost_22270, Box* dry6_22271, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287, Box* SOFT11_22240, Box* LEAFS2_22265, Box* WX_22238, Box* note2_22285, Box* snowy7_22269, Box* mo_22186, Box* need3_22245, Box* LIT6_22322, Box* facing_22224, Box* w_22184) { 
if (truthy(get(q2_22674, NM(451), SITE(24288)))) { (void)({ const Value t37856 = q2_22674; invoke(t37856, NM(451), SITE(24289), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_22674, NM(603), SITE(24290)))) { (void)f2433(q2_22674, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, airy2_22278, tone3_22280, L5_22237, MATS_22267, line__22277, win3_22259, c2_22179, time_22194, bot_22213, big4_22284, here3_22207, land3_22197, turn8_22196, box11_22180, right3_22214, hour_22255, k_22199, carX_22210, s2_22202, st6_22182, yh_22212, H0_22209, ground9_22273, gone__22195, keep4_22291, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, X0_22315, X1_22316, line10_22276, pale2_22275, white2_22231, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287);
 } else { (void)f2455(q2_22674, rests_22183, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, land3_22197, line10_22276, airy2_22278, tone3_22280, L5_22237, c2_22179, SOFT11_22240, herd_22408, time_22194, here3_22207, dust2_22409, veh_22452, turn8_22196, white2_22231, blinkOn_22410, folk4_22404, looks_22403, RG_22193, v_22189, s2_22202, frost_22270, LEAFS2_22265, stroll2_22405, st6_22182, carX_22210, yh_22212, H0_22209, keep4_22291, big4_22284, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, lives_22400, animal_22406, headlamp_22454, near14_22331, clearOf_22338, kit__22287, WX_22238, note2_22285, gone__22195, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184);
 }
 }
return undefined;
}
// function 83956
Value w2379(const Call& c) { (void)c;   const Value world_22181 = c.fn->held_()[0]; const Value x12_23268 = c.fn->held_()[1]; const double yj_23271 = num(c.fn->held_()[2]); const double m3_23253 = num(c.fn->held_()[3]); Box* i_23257 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_23246 = num(c.fn->held_()[5]); const Value z_23247 = c.fn->held_()[6]; const double X_23258 = num(c.fn->held_()[7]); const bool awake_23266 = truthy(c.fn->held_()[8]); const double on14_23265 = num(c.fn->held_()[9]); const Value r4_23259 = c.fn->held_()[10]; const double p_23260 = num(c.fn->held_()[11]);  Value K2_23278 = c[0]; 
return ({ const Value t39106 = get(world_22181, NM(104), SITE(24858)); ({ const Value t39107[] = {K2_23278, x12_23268, Value((yj_23271 + 1.5)), Value(m3_23253), made(SHAPE(467), {i_23257->v, Value(n3_23246), z_23247, Value(X_23258), Value((awake_23266 ? on14_23265 : 0.0)), Value(less(r4_23259, Value((p_23260 * 0.5)), 0))})}; invoke(t39106, NM(1545), SITE(24859), t39107, uint32_t(5)); }); });
}
// dim15 83973
Value f2380(Value o_23279, Box* tone3_22280, Value z_23247, Box* L5_22237, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
return ({ const Value t39108[] = {({ const Value t39109[] = {f2611(z_23247, ({ const Value t39110 = L5_22237->v; ({ const Value t39111[] = {o_23279}; invoke(t39110, NM(193), SITE(24860), t39111, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(24861)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(24862)))))))}; call(G.mixc3_2579, undefined, t39109, uint32_t(3)); })}; call(G.css2_2578, undefined, t39108, uint32_t(1)); });
}
// function 84345
Value w2408(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23475 = c.fn->held_()[0]; Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23476 = c.fn->held_()[2]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_23419 = num(c.fn->held_()[4]);  Value i_23504 = c[0]; 
if (truthy(get(element(l_23475, i_23504), NM(53), SITE(25262)))) {
{
if (truthy(WX_22238->v)) {
(void)(G.BEND_2694 = ({ const Value t39731 = WX_22238->v; ({ const Value t39732[] = {element(l_23475, add(i_23504, Value(1.0))), element(l_23475, add(i_23504, Value(4.0))), name_23476}; invoke(t39731, NM(683), SITE(25263), t39732, uint32_t(3)); }); }));
}
for (Walk t39733(get(element(l_23475, i_23504), NM(53), SITE(25264))); t39733.next();) { Value q2_23505 = t39733.now();
(void)({ const Value t39734[] = {c2_22179->v, q2_23505, element(l_23475, add(i_23504, Value(1.0))), element(l_23475, add(i_23504, Value(2.0))), element(l_23475, add(i_23504, Value(3.0))), Value((1.0 + (blur3_23419 / ((num(element(l_23475, add(i_23504, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_2696, undefined, t39734, uint32_t(6)); });
}
}
}
return undefined;
}
// w2 85798
double f2504(Value X_24186, Value q2_24181) { Globals& G = *now_; 
return ({ Value t41668 = get(G.BAY2_1500, NM(62), SITE(26379)); (num(t41668) * ({ Value t41667 = ({ const Value t41663[] = {X_24186, get(q2_24181, NM(60), SITE(26380)), ({ Value t41664 = get(q2_24181, NM(60), SITE(26381)); add(t41664, get(G.BAY2_1500, NM(563), SITE(26382))); })}; call(G.ease_267, undefined, t41663, uint32_t(3)); }); Jmin(num(t41667), (1.0 - num(({ const Value t41665[] = {X_24186, Value(({ Value t41666 = get(q2_24181, NM(129), SITE(26383)); (num(t41666) - num(get(G.BAY2_1500, NM(563), SITE(26384)))); })), get(q2_24181, NM(129), SITE(26385))}; call(G.ease_267, undefined, t41665, uint32_t(3)); })))); })); });
}
// lobe2 86411
Value f2561(Value x_24555, double y_24556, Value dir_24557, double R6_24558, double h5_24559, double turn9_24560, double a2_24561, Value own10_24562, Box* c2_22179) { Globals& G = *now_; 
if ((a2_24561 < 0.004)) {
return undefined;
}
(void)({ const Value t42665 = c2_22179->v; invoke(t42665, NM(35), SITE(27024), nullptr, uint32_t(0)); });
(void)({ const Value t42666 = c2_22179->v; ({ const Value t42667[] = {x_24555, Value(y_24556)}; invoke(t42666, NM(187), SITE(27025), t42667, uint32_t(2)); }); });
(void)({ const Value t42668 = c2_22179->v; ({ const Value t42669[] = {dir_24557, Value(1.0)}; invoke(t42668, NM(188), SITE(27026), t42669, uint32_t(2)); }); });
(void)({ const Value t42670 = c2_22179->v; ({ const Value t42671[] = {Value(turn9_24560)}; invoke(t42670, NM(279), SITE(27027), t42671, uint32_t(1)); }); });
(void)({ const Value t42672 = c2_22179->v; ({ const Value t42673[] = {Value((R6_24558 / 2.0)), Value(h5_24559)}; invoke(t42672, NM(188), SITE(27028), t42673, uint32_t(2)); }); });
Value g_24563 = ({ const Value t42674 = c2_22179->v; ({ const Value t42675[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t42674, NM(44), SITE(27029), t42675, uint32_t(6)); }); });
for (Walk t42676(G.BEAM_2644); t42676.next();) { const Value t42677 = listOf(t42676.now()); Value t_24564 = element(t42677, 0.0); Value q2_24565 = element(t42677, 1.0);
(void)({ const Value t42678 = g_24563; ({ const Value t42679[] = {t_24564, ({ const Value t42680[] = {G.LAMP4_2657, Value((a2_24561 * num(q2_24565)))}; call(G.css2_2578, undefined, t42680, uint32_t(2)); })}; invoke(t42678, NM(45), SITE(27030), t42679, uint32_t(2)); }); });
}
(void)({ const Value t42681 = g_24563; set(c2_22179->v, NM(27), t42681, SITE(27031)); t42681; });
if (!truthy(own10_24562)) {
{
(void)({ const Value t42682 = c2_22179->v; invoke(t42682, NM(119), SITE(27032), nullptr, uint32_t(0)); });
(void)({ const Value t42683 = c2_22179->v; ({ const Value t42684[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t42683, NM(120), SITE(27033), t42684, uint32_t(4)); }); });
}
}
(void)({ const Value t42685 = c2_22179->v; invoke(t42685, NM(204), SITE(27034), nullptr, uint32_t(0)); });
(void)({ const Value t42686 = c2_22179->v; invoke(t42686, NM(40), SITE(27035), nullptr, uint32_t(0)); });
return undefined;
}
// self2 86463
Value f2562(Box* lamps4_22250, Box* highK_22248, Box* here3_22207, Box* own9_22187, Box* len3_22198, Box* PX_22215, Box* zMe_22445, Value world_22181, Box* PY_22216, Box* lampK_22247, Box* thick_22256, Box* glare2_22254, Box* L5_22237, Box* me_22446, Box* c2_22179, Box* myX_22458, Box* carY_22457, Box* vel_22188, Box* stopK_22249, Box* WX_22238, Box* bored_22204, Value st6_22182, Box* T6_22443, Box* v_22189, Box* pitch_22459, Box* mine7_22463, Box* out10_22444, Box* time_22194, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* bore2_22244, Box* SOFT11_22240, Box* onGround_22243, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Value box11_22180, Box* right3_22214, Box* land3_22197, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here__22235, Box* sky3_22218, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287, Box* eye5_22208) { Globals& G = *now_; 
if (truthy(lamps4_22250->v)) {
{
double reach9_24567 = ({ Value t42688 = ({ const Value t42687[] = {Value(75.0), Value(120.0), highK_22248->v}; call(G.mix3_265, undefined, t42687, uint32_t(3)); }); Jmin(num(t42688), (14.0 + (0.9 * num(get(here3_22207->v, NM(730), SITE(27036)))))); }); Value X_24568 = add(own9_22187->v, Value((num(len3_22198->v) * 0.46))); Value fx2_24569 = f2590(X_24568, zMe_22445->v, carX_22210, s2_22202, f3_22200, dz_22192); Value X3_24570 = add(X_24568, Value(20.0)); Value H02_24571 = ({ const Value t42689 = world_22181; ({ const Value t42690[] = {X_24568}; invoke(t42689, NM(42), SITE(27037), t42690, uint32_t(1)); }); });
double air__24573 = ({ double t42700 = ({ double t42693 = ({ double t42691 = (Jmax(num(lampK_22247->v), num(highK_22248->v)) * (1.0 + (0.6 * num(highK_22248->v)))); (t42691 * (0.03 + (0.42 * num(thick_22256->v)))); }); (t42693 * num(({ const Value t42692[] = {Value(0.3), Value(1.0), glare2_22254->v}; call(G.mix3_265, undefined, t42692, uint32_t(3)); }))); }); (t42700 * (truthy(({ const Value t42699 = get(L5_22237->v, NM(1472), SITE(27038)); !truthy(t42699) ? t42699 : Value(!truthy(({ Value t42695; t42695 = ({ const Value t42696 = get(world_22181, NM(104), SITE(27039)); const Value t42697 = get(t42696, NM(601), SITE(27040)); if (t42697.none()) goto L42694; ({ const Value t42698[] = {world_22181, X_24568}; call(t42697, t42696, t42698, uint32_t(2)); }); }); L42694: t42695; }))); })) ? 0.0 : 1.0)); }); double hi_24574 = ((num(({ const Value t42701[] = {Value(1.7), Value(3.6), highK_22248->v}; call(G.mix3_265, undefined, t42701, uint32_t(3)); })) * reach9_24567) / 75.0); double y02_24575 = f2591(add(H02_24571, Value(0.66)), zMe_22445->v, yh_22212, H0_22209, f3_22200, dz_22192);
(void)({ double t42702 = (reach9_24567 * num(me_22446->v)); double t42703 = (hi_24574 * num(me_22446->v)); f2561(fx2_24569, y02_24575, Value(1.0), t42702, t42703, (f2563(num(zMe_22445->v), PY_22216, world_22181, X3_24570, H02_24571, PX_22215, X_24568, yh_22212, H0_22209, f3_22200, dz_22192, carX_22210, s2_22202) - std::atan(((hi_24574 - 0.9) / (reach9_24567 / 2.0)))), (air__24573 * 1.5), undefined, c2_22179); });
}
}

(void)f2540(myX_22458->v, num(carY_22457->v), (num(len3_22198->v) * num(me_22446->v)), zMe_22445->v, undefined, f3_22200, dz_22192, world_22181, L5_22237, bore2_22244, SOFT11_22240, onGround_22243, s2_22202, carX_22210, PX_22215, PY_22216, c2_22179, yh_22212, H0_22209);
(void)({ Value t42705; t42705 = ({ const Value t42706 = get(world_22181, NM(104), SITE(27041)); const Value t42707 = get(t42706, NM(1588), SITE(27042)); if (t42707.none()) goto L42704; ({ const Value t42708[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), made(SHAPE(489), {own9_22187->v, vel_22188->v, Value(1.0), len3_22198->v, Value(true)}), myX_22458->v, carY_22457->v, me_22446->v, zMe_22445->v}; call(t42707, t42706, t42708, uint32_t(6)); }); }); L42704: t42705; });
if (truthy(lamps4_22250->v)) {
(void)({ Value t42709 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t42710 = add(myX_22458->v, Value(((num(len3_22198->v) * 0.47) * num(me_22446->v)))); double t42711 = (num(carY_22457->v) - (0.66 * num(me_22446->v))); double t42712 = (4.0 * num(me_22446->v)); Value t42713 = G.LAMP4_2657; f2269(t42709, t42710, t42711, t42712, t42713, ((0.7 * Jmax(num(lampK_22247->v), num(highK_22248->v))) * (0.2 + (0.8 * num(glare2_22254->v))))); });
}
if (less(stopK_22249->v, Value(0.01), 1)) {
(void)({ Value t42714 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); double t42715 = (num(myX_22458->v) - ((num(len3_22198->v) * 0.485) * num(me_22446->v))); f2272(t42714, t42715, num(carY_22457->v), num(me_22446->v), stopK_22249->v, get(here3_22207->v, NM(729), SITE(27043))); });
}
if (truthy(({ const Value t42716 = WX_22238->v; !truthy(t42716) ? t42716 : Value(((truthy(bored_22204->v) ? f60(world_22181, own9_22187->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t42717 = WX_22238->v; ({ const Value t42718[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), myX_22458->v, carY_22457->v, me_22446->v, len3_22198->v}; invoke(t42717, NM(1591), SITE(27044), t42718, uint32_t(5)); }); });
}
if (truthy(get(st6_22182, NM(1146), SITE(27045)))) {
{
(void)({ const Value t42719 = c2_22179->v; invoke(t42719, NM(35), SITE(27046), nullptr, uint32_t(0)); });
(void)f2544(Value(1.0), Value((num(get(T6_22443->v, NM(1592), SITE(27047))) * 3.7)), v_22189->v, myX_22458->v, num(carY_22457->v), undefined, c2_22179, eye5_22208);
(void)({ const Value t42720[] = {Value(function(w2565, "", 0, {st6_22182, Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(myX_22458), 0), Value(reinterpret_cast<uint64_t>(carY_22457), 0), Value(reinterpret_cast<uint64_t>(me_22446), 0), Value(reinterpret_cast<uint64_t>(pitch_22459), 0), Value(reinterpret_cast<uint64_t>(mine7_22463), 0)}, 2))}; call(G.plain2_1077, undefined, t42720, uint32_t(1)); });
(void)({ const Value t42721 = c2_22179->v; invoke(t42721, NM(40), SITE(27048), nullptr, uint32_t(0)); });
}
}
if (less(highK_22248->v, Value(0.01), 1)) {
(void)({ Value t42722 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t42723 = add(myX_22458->v, Value(((num(len3_22198->v) * 0.475) * num(me_22446->v)))); f2271(t42722, t42723, (num(carY_22457->v) - (0.66 * num(me_22446->v))), num(me_22446->v), highK_22248->v); });
}
if (truthy(({ const Value t42727 = ({ const bool t42726 = !equal(get(st6_22182, NM(449), SITE(27049)), Value(false)); !t42726 ? Value(t42726) : ({ const Value t42725 = ({ const Value t42724 = get(st6_22182, NM(1066), SITE(27050)); truthy(t42724) ? t42724 : Value(((!truthy(get(st6_22182, NM(442), SITE(27051))) && less(out10_22444->v, Value((-0.6)), 0)) && less(v_22189->v, Value(8.0), 0))); }); truthy(t42725) ? t42725 : Value(((std::fabs((num(get(T6_22443->v, NM(809), SITE(27052))) - num(out10_22444->v))) > 0.12) && less(v_22189->v, Value(1.0), 1))); }); }); !truthy(t42727) ? t42727 : Value((Jmod(num(time_22194->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t42728 = c2_22179->v; invoke(t42728, NM(35), SITE(27053), nullptr, uint32_t(0)); });
(void)({ const Value t42729 = c2_22179->v; ({ const Value t42730[] = {myX_22458->v, carY_22457->v}; invoke(t42729, NM(187), SITE(27054), t42730, uint32_t(2)); }); });
(void)({ const Value t42731 = c2_22179->v; ({ const Value t42732[] = {Value((-num(pitch_22459->v)))}; invoke(t42731, NM(279), SITE(27055), t42732, uint32_t(1)); }); });
(void)({ Value t42735 = c2_22179->v; ({ const Value t42734 = ({ const Value t42733[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_2578, undefined, t42733, uint32_t(1)); }); set(t42735, NM(27), t42734, SITE(27056)); t42734; }); });
(void)({ const Value t42736 = c2_22179->v; ({ const Value t42737[] = {Value((((-num(len3_22198->v)) * 0.485) * num(me_22446->v))), Value(((-0.72) * num(me_22446->v))), Value(2.2), Value(2.0)}; invoke(t42736, NM(46), SITE(27057), t42737, uint32_t(4)); }); });
(void)({ const Value t42738 = c2_22179->v; ({ const Value t42739[] = {Value(((num(len3_22198->v) * 0.47) * num(me_22446->v))), Value(((-0.66) * num(me_22446->v))), Value(2.2), Value(2.0)}; invoke(t42738, NM(46), SITE(27058), t42739, uint32_t(4)); }); });
(void)({ const Value t42740 = c2_22179->v; invoke(t42740, NM(40), SITE(27059), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2562(const Call& c) { (void)c; Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_22248 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_22445 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22181 = c.fn->held_()[7]; Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_22446 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_22458 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_22457 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_22249 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_22204 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22182 = c.fn->held_()[21]; Box* T6_22443 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_22459 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine7_22463 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_22444 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_22244 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT11_22240 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_22243 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box11_22180 = c.fn->held_()[44]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye5_22208 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2562(lamps4_22250, highK_22248, here3_22207, own9_22187, len3_22198, PX_22215, zMe_22445, world_22181, PY_22216, lampK_22247, thick_22256, glare2_22254, L5_22237, me_22446, c2_22179, myX_22458, carY_22457, vel_22188, stopK_22249, WX_22238, bored_22204, st6_22182, T6_22443, v_22189, pitch_22459, mine7_22463, out10_22444, time_22194, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209, bore2_22244, SOFT11_22240, onGround_22243, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, land3_22197, k_22199, bot_22213, X0_22315, X1_22316, line10_22276, pale2_22275, white2_22231, here__22235, sky3_22218, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287, eye5_22208)); }
// course2 86770
Value f2586(double u_24773, Value col_24774, double al_24775, double w2_24776, Box* c2_22179, Value XS_24763, Value world_22181, Value q2_24608, Value A4_24750, Value B15_24751, Box* PX_22215, double z_24629, Box* PY_22216, double m3_24630, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
(void)({ const Value t43240 = c2_22179->v; invoke(t43240, NM(119), SITE(27326), nullptr, uint32_t(0)); });
bool on14_24777 = false;
for (Walk t43241(XS_24763); t43241.next();) { Value X_24778 = t43241.now();
{
if ((f2584(X_24778, world_22181, q2_24608, A4_24750, B15_24751) > (u_24773 + 0.07))) {
{
(void)({ const Value t43242 = c2_22179->v; const Value t43243 = element(t43242, (on14_24777 ? TX(257) : TX(258))); ({ Arr* t43244 = array(1); spread(t43244, f2585(X_24778, Value(u_24773), PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209)); const Value t43244r = call(t43243, t43242, t43244->a, uint32_t(t43244->n)); keep(t43244); t43244r; }); });
(void)(on14_24777 = true);
}
} else {
(void)(on14_24777 = false);
}
}
}
(void)({ Value t43247 = c2_22179->v; ({ const Value t43246 = ({ const Value t43245[] = {col_24774, Value(al_24775)}; call(G.css2_2578, undefined, t43245, uint32_t(2)); }); set(t43247, NM(289), t43246, SITE(27327)); t43246; }); });
(void)({ const double t43248 = w2_24776; set(c2_22179->v, NM(290), Value(t43248), SITE(27328)); t43248; });
(void)({ const Value t43249 = c2_22179->v; invoke(t43249, NM(291), SITE(27329), nullptr, uint32_t(0)); });
return undefined;
}
// big4 82301
Value f2612(Value v2_24844, Value m3_24845, Value real3_24846, Value st6_22182, Box* f3_22200) { 
return ({ const Value t43300 = ({ const Value t43299 = get(st6_22182, NM(1463), SITE(27354)); !truthy(t43299) ? t43299 : real3_24846; }); truthy(t43300) ? t43300 : Value(Jmax(1.0, (num(v2_24844) / num((truthy(get(st6_22182, NM(1463), SITE(27355))) ? Value(((900.0 * num(m3_24845)) / num(f3_22200->v))) : m3_24845))))); });
}
Value w2612(const Call& c) { (void)c; const Value st6_22182 = c.fn->held_()[0]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2612(c[0], c[1], c[2], st6_22182, f3_22200)); }
// nearAt 82772
Value f2635(Value X_24967, Value world_22181) { Globals& G = *now_; 
return ({ const Value t43513[] = {({ const Value t43514 = world_22181; ({ const Value t43515[] = {X_24967}; invoke(t43514, NM(661), SITE(27470), t43515, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t43513, uint32_t(1)); });
}
// function 82897
Value w2655(const Call& c) { (void)c;     Value i_25017 = c[0]; 
return Value(less(get(i_25017, NM(522), SITE(27548)), Value(45.0), 1));
}
// hut3 88581
Value f2753(Value K2_25556, Value x_25557, Value y_25558, Value m3_25559, Value o_25560) { Globals& G = *now_; 
const Value t44396 = K2_25556; needObject(t44396); Value c2_25561 = get(t44396, NM(186), SITE(28147)); Value css12_25562 = get(t44396, NM(479), SITE(28148)); Value mixc18_25563 = get(t44396, NM(480), SITE(28149)); Value L5_25564 = get(t44396, NM(207), SITE(28150)); Value type_25566 = get(({ const Value t44397 = get(K2_25556, NM(515), SITE(28151)); ({ const Value t44398[] = {get(o_25560, NM(481), SITE(28152)), Value(12.0)}; invoke(t44397, NM(81), SITE(28153), t44398, uint32_t(2)); }); }), NM(623), SITE(28154)); Value k_25567 = ({ const Value t44399 = element(G.HOUSE_2785, type_25566); !t44399.none() ? t44399 : Value(5.0); }); Value dim15_25568 = Value(function(w2755, "dim15", 1, {css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564}, 2)); Value X_25570 = Value(function(w2757, "X", 1, {x_25557, m3_25559}, 2)); Value Yb_25571 = Value(function(w2758, "Yb", 1, {y_25558, m3_25559}, 2));
(void)({ const Value t44404 = ({ const Value t44400[] = {({ const Value t44401[] = {get(K2_25556, NM(49), SITE(28155)), get(L5_25564, NM(506), SITE(28156)), ({ const Value t44402 = K2_25556; ({ const Value t44403[] = {get(o_25560, NM(522), SITE(28157))}; invoke(t44402, NM(519), SITE(28158), t44403, uint32_t(1)); }); })}; call(mixc18_25563, undefined, t44401, uint32_t(3)); }), Value((less(get(o_25560, NM(522), SITE(28159)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_25562, undefined, t44400, uint32_t(2)); }); set(c2_25561, NM(289), t44404, SITE(28160)); t44404; });
(void)({ const double t44405 = 0.7; set(c2_25561, NM(290), Value(t44405), SITE(28161)); t44405; });
Value walls2_25573 = Value(array()); Value WOOD8_25576 = ({ Value t44406 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t44406, double(i32((num(f2754(3.0, K2_25556, o_25560)) * 4.0)) | i32(0.0))); }); double w_25577 = (9.0 + (4.0 * num(f2754(2.0, K2_25556, o_25560))));
double W9_25578 = w_25577;
if (equal(k_25567, Value(0.0))) {
{
Value q2_25600 = ({ Value t44407 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t44407, double(i32((num(f2754(4.0, K2_25556, o_25560)) * 5.0)) | i32(0.0))); });
(void)({ double t44408 = (W9_25578 = w_25577); double t44409 = (6.0 + (3.0 * double(less(f2754(5.0, K2_25556, o_25560), Value(0.4), 0)))); f2761(0.0, t44408, t44409, 1.8, q2_25600, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
if (truthy(get(o_25560, NM(34), SITE(28162)))) {
{
(void)({ Value t44410 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2761((w_25577 + 0.4), 7.0, 5.0, 1.4, t44410, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
(void)(W9_25578 = (W9_25578 + 7.0));
}
}
if ((less(f2754(6.0, K2_25556, o_25560), Value(0.5), 0) && less(m3_25559, Value(0.5), 1))) {
(void)({ Value t44411 = listed({listed({Value((W9_25578 + 2.0)), Value(0.0)}), listed({Value((W9_25578 + 1.2)), Value(4.0)}), listed({Value((W9_25578 + 2.4)), Value(13.0)}), listed({Value((W9_25578 + 3.6)), Value(4.0)}), listed({Value((W9_25578 + 2.8)), Value(0.0)})}); f2759(t44411, f2755(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564), c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
}
}
} else {
if (equal(k_25567, Value(1.0))) {
{
(void)({ double t44413 = (W9_25578 = (w_25577 + 3.0)); Value t44414 = ({ Value t44412 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t44412, double(i32((num(f2754(4.0, K2_25556, o_25560)) * 3.0)) | i32(0.0))); }); f2760(0.0, t44413, 7.4, 2.8, t44414, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
if (truthy(get(o_25560, NM(34), SITE(28163)))) {
(void)({ double t44415 = W9_25578; f2761(t44415, 12.0, 6.0, 2.4, WOOD8_25576, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
}
}
} else {
if (equal(k_25567, Value(2.0))) {
{
(void)({ double t44416 = (W9_25578 = (w_25577 * 0.7)); Value t44417 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2760(0.0, t44416, 2.6, 2.0, t44417, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
}
} else {
if (equal(k_25567, Value(3.0))) {
{
(void)({ double t44418 = (W9_25578 = (w_25577 * 0.85)); Value t44419 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2760(0.0, t44418, 5.0, 2.4, t44419, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD8_25576, walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
if (truthy(get(o_25560, NM(34), SITE(28164)))) {
(void)({ double t44420 = (W9_25578 + 3.0); f2761(t44420, 11.0, 3.6, 2.6, WOOD8_25576, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
}
}
} else {
if (equal(k_25567, Value(4.0))) {
{
if (less(f2754(4.0, K2_25556, o_25560), Value(0.5), 0)) {
(void)({ double t44421 = (W9_25578 = (w_25577 * 0.8)); Value t44422 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2760(0.0, t44421, 7.0, 2.8, t44422, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
} else {
(void)({ double t44423 = (W9_25578 = (w_25577 * 0.8)); Value t44424 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t44425 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2760(0.0, t44423, 6.4, 2.8, t44424, t44425, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
}
if (truthy(get(o_25560, NM(34), SITE(28165)))) {
(void)({ double t44426 = (W9_25578 + 1.0); Value t44427 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2760(t44426, 6.0, 5.0, 2.4, t44427, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
}
}
} else {
{
(void)({ double t44428 = (W9_25578 = (w_25577 + 1.0)); Value t44429 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2760(0.0, t44428, 6.0, 3.2, t44429, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD8_25576, walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
if (truthy(get(o_25560, NM(34), SITE(28166)))) {
(void)({ double t44430 = W9_25578; f2761(t44430, 13.0, 4.8, 3.2, WOOD8_25576, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_25573, dim15_25568, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564, c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
}
}
}
}
}
}
}
if (less(m3_25559, Value(0.6), 1)) {
(void)({ const Value t44431[] = {c2_25561, walls2_25573, X_25570, Yb_25571, m3_25559, dim15_25568}; call(G.panes2_1349, undefined, t44431, uint32_t(6)); });
}
if (less(get(o_25560, NM(66), SITE(28167)), Value(0.01), 1)) {
{
Value s2_25601 = ({ const Value t44432[] = {Value((1.5 * num(m3_25559))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t44432, uint32_t(3)); });
(void)({ const Value t44434 = ({ const Value t44433[] = {G.WARM3_1031, get(o_25560, NM(66), SITE(28168))}; call(css12_25562, undefined, t44433, uint32_t(2)); }); set(c2_25561, NM(27), t44434, SITE(28169)); t44434; });
(void)({ const Value t44435 = c2_25561; ({ const Value t44436[] = {f2757(Value((W9_25578 * 0.2)), x_25557, m3_25559), Value(f2758(Value(2.6), y_25558, m3_25559)), s2_25601, Value((num(s2_25601) * 1.1))}; invoke(t44435, NM(46), SITE(28170), t44436, uint32_t(4)); }); });
if (less(f2754(8.0, K2_25556, o_25560), Value(0.6), 0)) {
(void)({ const Value t44437 = c2_25561; ({ const Value t44438[] = {f2757(Value((W9_25578 * 0.62)), x_25557, m3_25559), Value(f2758(Value(2.6), y_25558, m3_25559)), s2_25601, Value((num(s2_25601) * 1.1))}; invoke(t44437, NM(46), SITE(28171), t44438, uint32_t(4)); }); });
}
if (less(f2754(9.0, K2_25556, o_25560), Value(0.4), 0)) {
(void)({ const Value t44439 = c2_25561; ({ const Value t44440[] = {f2757(Value((W9_25578 * 0.4)), x_25557, m3_25559), Value(f2758(Value(5.0), y_25558, m3_25559)), s2_25601, s2_25601}; invoke(t44439, NM(46), SITE(28172), t44440, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2753(const Call& c) { (void)c;  return Value(f2753(c[0], c[1], c[2], c[3], c[4])); }
// skyline2 92408
Value f2889(Value K2_26483, Value zr_26484) { Globals& G = *now_; 
const Value t46226 = K2_26483; needObject(t46226); Value world_26485 = get(t46226, NM(515), SITE(29287)); Value sd_26486 = get(world_26485, NM(516), SITE(29288)); Value on14_26487 = ({ const Value t46227[] = {K2_26483, TX(2111)}; call(G.share3_2917, undefined, t46227, uint32_t(2)); }); Value towns2_26488 = ({ const Value t46228 = get(K2_26483, NM(450), SITE(29289)); ({ const Value t46229[] = {Value(function(w2890, "", 1, {}, 2))}; invoke(t46228, NM(70), SITE(29290), t46229, uint32_t(1)); }); }); Value great__26489 = ({ const Value t46230 = towns2_26488; ({ const Value t46231[] = {Value(function(w2891, "", 1, {K2_26483}, 2))}; invoke(t46230, NM(206), SITE(29291), t46231, uint32_t(1)); }); });
Value set__26491 = (equal(zr_26484, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_26484, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t46232(set__26491); t46232.next();) { const Value t46233 = listOf(t46232.now()); Value z_26499 = element(t46233, 0.0); Value G23_26500 = element(t46233, 1.0); Value lo_26501 = element(t46233, 2.0); Value hi_26502 = element(t46233, 3.0); Value w0_26503 = element(t46233, 4.0); Value w1_26504 = element(t46233, 5.0); Value p_26505 = element(t46233, 6.0);
{
double m3_26506 = ({ Value t46234 = get(K2_26483, NM(116), SITE(29292)); (num(t46234) / num(add(z_26499, get(K2_26483, NM(517), SITE(29293))))); }); Value xl_26507 = ({ const Value t46235 = K2_26483; ({ const Value t46236[] = {get(K2_26483, NM(103), SITE(29294)), z_26499}; invoke(t46235, NM(523), SITE(29295), t46236, uint32_t(2)); }); }); double a2_26508 = (std::floor((({ Value t46237 = get(K2_26483, NM(103), SITE(29296)); (num(t46237) - ((num(xl_26507) - num(get(get(K2_26483, NM(488), SITE(29297)), NM(7), SITE(29298)))) / m3_26506)); }) / num(G23_26500))) - 2.0); double b_26509 = (std::ceil((num(({ Value t46238 = get(K2_26483, NM(103), SITE(29299)); add(t46238, Value(((num(get(K2_26483, NM(526), SITE(29300))) - num(xl_26507)) / m3_26506))); })) / num(G23_26500))) + 1.0);
{ Box* g_26510 = box(Value(a2_26508));
for (bool t46239 = false;; t46239 = true) { if (t46239) { g_26510 = box(g_26510->v); (g_26510->v = Value((num(g_26510->v) + 1.0)));
 } if (!less(g_26510->v, Value(b_26509), 2)) break;
{
Value r4_26511 = Value(function(w2895, "r4", 1, {sd_26486, zr_26484, Value(reinterpret_cast<uint64_t>(g_26510), 0)}, 2)); double X_26512 = (num(({ Value t46240 = g_26510->v; add(t46240, Value((0.24 * num(f2895(Value(1.0), sd_26486, zr_26484, g_26510))))); })) * num(G23_26500)); Value W9_26513 = ({ const Value t46241[] = {w0_26503, w1_26504, f2895(Value(2.0), sd_26486, zr_26484, g_26510)}; call(G.mix3_265, undefined, t46241, uint32_t(3)); }); Value H7_26514 = ({ const Value t46242[] = {lo_26501, hi_26502, Value(Jpow(num(f2895(Value(3.0), sd_26486, zr_26484, g_26510)), 1.3))}; call(G.mix3_265, undefined, t46242, uint32_t(3)); });
if ((((less(f2895(Value(0.0), sd_26486, zr_26484, g_26510), p_26505, 1) || less(({ const Value t46243[] = {Value((X_26512 + (num(W9_26513) / 2.0)))}; call(on14_26487, undefined, t46243, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t46244 = towns2_26488; ({ const Value t46245[] = {Value(function(w2896, "", 1, {Value(X_26512), W9_26513}, 2))}; invoke(t46244, NM(73), SITE(29301), t46245, uint32_t(1)); }); }))) || !f2892(X_26512, W9_26513, z_26499, great__26489, K2_26483))) {
continue;
}
Value x_26515 = ({ const Value t46246 = K2_26483; ({ const Value t46247[] = {Value(X_26512), z_26499}; invoke(t46246, NM(523), SITE(29302), t46247, uint32_t(2)); }); }); Value y_26516 = add(({ const Value t46248 = K2_26483; ({ const Value t46249[] = {({ const Value t46250 = get(K2_26483, NM(104), SITE(29303)); ({ const Value t46251[] = {Value((X_26512 + (num(W9_26513) / 2.0))), z_26499}; invoke(t46250, NM(81), SITE(29304), t46251, uint32_t(2)); }); }), z_26499}; invoke(t46248, NM(524), SITE(29305), t46249, uint32_t(2)); }); }), Value(2.0));
if ((less(x_26515, add(get(K2_26483, NM(526), SITE(29306)), Value(20.0)), 1) || ({ Value t46252 = add(x_26515, Value((num(W9_26513) * m3_26506))); less(t46252, Value((num(get(get(K2_26483, NM(488), SITE(29307)), NM(7), SITE(29308))) - 20.0)), 0); }))) {
continue;
}
double s2_26517 = double(i32(num(add(Value((num(g_26510->v) * 13.0)), zr_26484))) & i32(1023.0));
(void)({ const Value t46253 = K2_26483; ({ const Value t46254[] = {glue({TX(1721), zr_26484, TX(115), g_26510->v}), x_26515, y_26516, Value(m3_26506), listed({Value((-2.0)), add(H7_26514, Value(6.0)), add(W9_26513, Value(3.0)), Value((equal(zr_26484, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2897, "", 2, {zr_26484, W9_26513, H7_26514, Value(s2_26517), world_26485, Value(X_26512), towns2_26488, G23_26500, Value(reinterpret_cast<uint64_t>(g_26510), 0), sd_26486}, 2)), Value(function(w2898, "", 1, {x_26515, y_26516, Value(m3_26506), z_26499, r4_26511}, 2))}; invoke(t46253, NM(400), SITE(29309), t46254, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// piece2 93278
Value f2929(double a3_26694, double b_26695, Value K2_26668, Value D11_26689, double sh4_26690, Value z_26670, double m3_26685, Value sd_26684, Value i0_26671, Value dx_26674, Value on14_26686, Value css12_26679, Value c2_26678, Value x02_26673, Value SP_26675, Value Y_26676, double st6_26687, Value tone3_26683, Value L5_26681, Value n3_26669, Value mixc18_26680) { Globals& G = *now_; 
double X0_26697 = (num(add(i0_26671, Value(a3_26694))) * num(dx_26674)); double X1_26698 = (num(add(i0_26671, Value(b_26695))) * num(dx_26674)); Value w0_26699 = ({ const Value t46731[] = {Value(X0_26697)}; call(on14_26686, undefined, t46731, uint32_t(1)); }); Value w1_26700 = ({ const Value t46732[] = {Value(X1_26698)}; call(on14_26686, undefined, t46732, uint32_t(1)); }); bool whole3_26701 = (less(w0_26699, Value(0.98), 1) && less(w1_26700, Value(0.98), 1));
double hi_26703 = 1000000000.0;
{ double i_26720 = a3_26694;
for (; (i_26720 <= b_26695); (i_26720 = (i_26720 + 1.0))) {
(void)(hi_26703 = ({ double t46734 = hi_26703; Jmin(t46734, num(element(Y_26676, i_26720))); }));
} }
(void)({ const Value t46735 = c2_26678; invoke(t46735, NM(35), SITE(29582), nullptr, uint32_t(0)); });
(void)({ const Value t46736 = c2_26678; invoke(t46736, NM(119), SITE(29583), nullptr, uint32_t(0)); });
(void)({ const Value t46737 = c2_26678; ({ const Value t46738[] = {add(x02_26673, Value((a3_26694 * num(SP_26675)))), element(Y_26676, a3_26694)}; invoke(t46737, NM(326), SITE(29584), t46738, uint32_t(2)); }); });
{ double i_26721 = (a3_26694 + 1.0);
for (; (i_26721 <= b_26695); (i_26721 = (i_26721 + 1.0))) {
(void)({ const Value t46740 = c2_26678; ({ const Value t46741[] = {add(x02_26673, Value((i_26721 * num(SP_26675)))), element(Y_26676, i_26721)}; invoke(t46740, NM(276), SITE(29585), t46741, uint32_t(2)); }); });
} }
(void)({ const Value t46742 = c2_26678; ({ const Value t46743[] = {add(x02_26673, Value((b_26695 * num(SP_26675)))), add(get(K2_26668, NM(521), SITE(29586)), Value(4.0))}; invoke(t46742, NM(276), SITE(29587), t46743, uint32_t(2)); }); });
(void)({ const Value t46744 = c2_26678; ({ const Value t46745[] = {add(x02_26673, Value((a3_26694 * num(SP_26675)))), add(get(K2_26668, NM(521), SITE(29588)), Value(4.0))}; invoke(t46744, NM(276), SITE(29589), t46745, uint32_t(2)); }); });
(void)({ const Value t46746 = c2_26678; invoke(t46746, NM(277), SITE(29590), nullptr, uint32_t(0)); });
(void)({ const Value t46747 = c2_26678; invoke(t46747, NM(121), SITE(29591), nullptr, uint32_t(0)); });
Value edges2_26704 = Value(object()); Value warm16_26706 = listed({Value(array()), Value(array())});
Value at19_26707 = null; Value seen4_26708 = get(K2_26668, NM(521), SITE(29592));
{
double m22_26725 = ({ Value t46748 = get(K2_26668, NM(116), SITE(29593)); (num(t46748) / num(add(Value(53.0), get(K2_26668, NM(517), SITE(29594))))); }); Value x2_26726 = ({ const Value t46749 = K2_26668; ({ const Value t46750[] = {get(K2_26668, NM(103), SITE(29595)), Value(53.0)}; invoke(t46749, NM(523), SITE(29596), t46750, uint32_t(2)); }); });
(void)(seen4_26708 = Value((-1000000000.0)));
{ double e_26727 = 0.0;
for (; (e_26727 <= 6.0); (e_26727 = (e_26727 + 1.0))) {
{
Value X_26728 = ({ Value t46753 = get(K2_26668, NM(103), SITE(29597)); add(t46753, Value(((num(add(x02_26673, Value((num(({ const Value t46752[] = {Value(a3_26694), Value(b_26695), Value((e_26727 / 6.0))}; call(G.mix3_265, undefined, t46752, uint32_t(3)); })) * num(SP_26675))))) - num(x2_26726)) / m22_26725))); });
(void)(seen4_26708 = Value(({ Value t46758 = seen4_26708; Jmax(num(t46758), num(add(({ const Value t46754 = K2_26668; ({ const Value t46755[] = {({ const Value t46756 = get(K2_26668, NM(104), SITE(29598)); ({ const Value t46757[] = {X_26728, Value(53.0)}; invoke(t46756, NM(81), SITE(29599), t46757, uint32_t(2)); }); }), Value(53.0)}; invoke(t46754, NM(524), SITE(29600), t46755, uint32_t(2)); }); }), Value(6.0)))); })));
}
} }
}
{ Box* e_26729 = box(Value(0.0));
for (bool t46759 = false;; t46759 = true) { if (t46759) { e_26729 = box(e_26729->v); (e_26729->v = Value((num(e_26729->v) + 1.0)));
 } if (!({ Value t46760 = e_26729->v; less(t46760, lengthOf(G.LAYERS2_2975, SITE(29601)), 0); })) break;
{
const Value t46762 = listOf(({ Value t46761 = G.LAYERS2_2975; element(t46761, e_26729->v); })); Value h4_26730 = element(t46762, 0.0); Value q2_26731 = element(t46762, 1.0); Value h1_26732 = ({ const Value t46767 = ({ Value t46764; t46764 = ({ const Value t46766 = ({ Value t46765 = G.LAYERS2_2975; element(t46765, add(e_26729->v, Value(1.0))); }); if (t46766.none()) goto L46763; element(t46766, 0.0); }); L46763: t46764; }); !t46767.none() ? t46767 : Value(0.0); }); Value y02_26733 = ({ const Value t46768 = K2_26668; ({ const Value t46769[] = {add(h4_26730, D11_26689), z_26670}; invoke(t46768, NM(524), SITE(29602), t46769, uint32_t(2)); }); }); Value y12_26734 = ({ const Value t46770 = K2_26668; ({ const Value t46771[] = {add(h1_26732, D11_26689), z_26670}; invoke(t46770, NM(524), SITE(29603), t46771, uint32_t(2)); }); });
if ((((less(y12_26734, Value((hi_26703 - 6.0)), 0) && ({ Value t46772 = e_26729->v; less(t46772, Value((num(lengthOf(G.LAYERS2_2975, SITE(29604))) - 1.0)), 0); })) || less(y02_26733, add(get(K2_26668, NM(521), SITE(29605)), Value(6.0)), 1)) || ({ Value t46776 = ({ const Value t46773 = K2_26668; ({ const Value t46774[] = {add(add(h4_26730, D11_26689), Value(sh4_26690)), z_26670}; invoke(t46773, NM(524), SITE(29606), t46774, uint32_t(2)); }); }); less(t46776, add(({ Value t46775 = seen4_26708; add(t46775, Value(((2.0 * m3_26685) * ((num(z_26670) * 0.0014) + 3.0)))); }), Value(6.0)), 1); }))) {
continue;
}
(void)({ const Value t46777 = c2_26678; invoke(t46777, NM(119), SITE(29607), nullptr, uint32_t(0)); });
Value E2_26735 = ({ const Value t46778 = e_26729->v; !truthy(t46778) ? t46778 : f2932(h4_26730, edges2_26704, a3_26694, b_26695, st6_26687, K2_26668, D11_26689, sh4_26690, z_26670, m3_26685, sd_26684, i0_26671, dx_26674); });
{ double i_26738 = a3_26694; double k_26739 = 0.0;
for (; (i_26738 <= (b_26695 + st6_26687)); (void)(i_26738 = (i_26738 + st6_26687)), (k_26739 = (k_26739 + 1.0))) {
(void)({ const Value t46780 = c2_26678; ({ const Value t46781[] = {add(x02_26673, Value((Jmin(i_26738, b_26695) * num(SP_26675)))), (truthy(e_26729->v) ? element(E2_26735, k_26739) : Value((hi_26703 - 4.0)))}; invoke(t46780, NM(276), SITE(29608), t46781, uint32_t(2)); }); });
} }
if ((whole3_26701 || ({ Value t46782 = e_26729->v; equal(t46782, Value((num(lengthOf(G.LAYERS2_2975, SITE(29609))) - 1.0))); }))) {
{
(void)({ const Value t46783 = c2_26678; ({ const Value t46784[] = {add(x02_26673, Value((b_26695 * num(SP_26675)))), add(get(K2_26668, NM(521), SITE(29610)), Value(6.0))}; invoke(t46783, NM(276), SITE(29611), t46784, uint32_t(2)); }); });
(void)({ const Value t46785 = c2_26678; ({ const Value t46786[] = {add(x02_26673, Value((a3_26694 * num(SP_26675)))), add(get(K2_26668, NM(521), SITE(29612)), Value(6.0))}; invoke(t46785, NM(276), SITE(29613), t46786, uint32_t(2)); }); });
}
} else {
{
Value F6_26740 = f2932(h1_26732, edges2_26704, a3_26694, b_26695, st6_26687, K2_26668, D11_26689, sh4_26690, z_26670, m3_26685, sd_26684, i0_26671, dx_26674);
{ Value k_26741 = lengthOf(F6_26740, SITE(29614));
for (; truthy(({ const double t46788 = num(k_26741); k_26741 = Value((t46788 - 1.0)); t46788; })); ) {
(void)({ const Value t46789 = c2_26678; ({ const Value t46790[] = {add(x02_26673, Value((Jmin((a3_26694 + (num(k_26741) * st6_26687)), b_26695) * num(SP_26675)))), add(element(F6_26740, k_26741), Value(0.6))}; invoke(t46789, NM(276), SITE(29615), t46790, uint32_t(2)); }); });
} }
}
}
(void)({ const Value t46791 = c2_26678; invoke(t46791, NM(277), SITE(29616), nullptr, uint32_t(0)); });
(void)({ const Value t46798 = f2931(({ const Value t46792[] = {z_26670, ({ const Value t46793 = K2_26668; ({ const Value t46794[] = {({ const Value t46795 = L5_26681; ({ const Value t46796[] = {q2_26731}; invoke(t46795, NM(193), SITE(29617), t46796, uint32_t(1)); }); }), Value((truthy(element(({ Value t46797 = G.LAYERS2_2975; element(t46797, e_26729->v); }), 2.0)) ? 0.22 : 0.85))}; invoke(t46793, NM(512), SITE(29618), t46794, uint32_t(2)); }); })}; call(tone3_26683, undefined, t46792, uint32_t(2)); }), MISSING, whole3_26701, css12_26679, c2_26678, x02_26673, a3_26694, SP_26675, b_26695, on14_26686, X0_26697, X1_26698); set(c2_26678, NM(27), t46798, SITE(29619)); t46798; });
(void)({ const Value t46799[] = {Value(function(w2933, "", 0, {c2_26678}, 2))}; call(G.row_1074, undefined, t46799, uint32_t(1)); });
double tall2_26736 = ((num(y12_26734) - num(y02_26733)) / m3_26685); Value beds__26737 = ({ const Value t46803 = ({ const Value t46802 = ({ const bool t46801 = less(z_26670, Value(1000.0), 0); !t46801 ? Value(t46801) : element(({ Value t46800 = G.LAYERS2_2975; element(t46800, e_26729->v); }), 2.0); }); !truthy(t46802) ? t46802 : Value(((num(y12_26734) - num(y02_26733)) > 40.0)); }); !truthy(t46803) ? t46803 : Value(less(y02_26733, add(seen4_26708, Value((std::fabs(sh4_26690) * m3_26685))), 0)); });
if (truthy(beds__26737)) {
{
double nb_26742 = Jmin(9.0, Jround((tall2_26736 / (less(z_26670, Value(200.0), 0) ? 3.2 : 6.0)))); double st22_26743 = (st6_26687 * 6.0);
if (!truthy(at19_26707)) {
{
(void)(at19_26707 = Value(array()));
{ double i_26744 = (a3_26694 - Jmod((Jmod(num(add(i0_26671, Value(a3_26694))), st22_26743) + st22_26743), st22_26743));
for (; (i_26744 < (b_26695 + st22_26743)); (void)(i_26744 = (i_26744 + st22_26743))) {
{
Value p_26745 = ({ const Value t46805[] = {Value(i_26744), Value(a3_26694), Value(b_26695)}; call(G.clamp4_264, undefined, t46805, uint32_t(3)); }); double X_26746 = (num(add(i0_26671, p_26745)) * num(dx_26674));
(void)({ const Value t46806 = at19_26707; ({ const Value t46807[] = {listed({add(x02_26673, Value((num(p_26745) * num(SP_26675)))), Value((0.35 * (num(f2930(p_26745, h4_26730, K2_26668, D11_26689, sh4_26690, z_26670, m3_26685, sd_26684, i0_26671, dx_26674)) - num(y02_26733)))), ({ const Value t46808[] = {sd_26684, Value(1776.0), Value((X_26746 / ((num(z_26670) * 0.16) + 12.0)))}; call(G.noise_269, undefined, t46808, uint32_t(3)); }), ({ const Value t46809[] = {sd_26684, Value(1778.0), Value((X_26746 / ((num(z_26670) * 0.05) + 4.0)))}; call(G.noise_269, undefined, t46809, uint32_t(3)); })})}; invoke(t46806, NM(2), SITE(29620), t46807, uint32_t(1)); }); });
}
} }
}
}
{ Box* j_26747 = box(Value(0.0));
for (bool t46810 = false;; t46810 = true) { if (t46810) { j_26747 = box(j_26747->v); (j_26747->v = Value((num(j_26747->v) + 1.0)));
 } if (!less(j_26747->v, Value(nb_26742), 0)) break;
{
double v0_26749 = (num(({ Value t46811 = add(j_26747->v, Value(0.15)); add(t46811, Value((0.6 * num(f2934(0.0, sd_26684, e_26729, j_26747, n3_26669))))); })) / nb_26742); double t0_26750 = ({ double t46812 = ((num(y12_26734) - num(y02_26733)) / nb_26742); (t46812 * (0.14 + (0.5 * Jpow(num(f2934(1.0, sd_26684, e_26729, j_26747, n3_26669)), 1.6)))); }); Value up6_26751 = Value(array()); Value lo_26752 = Value(array());
if ((({ Value t46813 = add(Value((v0_26749 * (num(y12_26734) - num(y02_26733)))), y02_26733); less(t46813, add(seen4_26708, Value((std::fabs(sh4_26690) * m3_26685))), 1); }) || ({ Value t46814 = add(y02_26733, Value(((v0_26749 + 0.3) * (num(y12_26734) - num(y02_26733))))); less(t46814, Value(hi_26703), 0); }))) {
continue;
}
Value y__26753 = ({ const Value t46815[] = {y02_26733, y12_26734, Value(v0_26749)}; call(G.mix3_265, undefined, t46815, uint32_t(3)); }); double q1_26754 = (truthy(double(i32(num(j_26747->v)) & i32(1.0))) ? 0.8 : (-0.8)); double q22_26755 = (Jmod(num(j_26747->v), 3.0) - 1.0);
for (Walk t46816(at19_26707); t46816.next();) { const Value t46817 = listOf(t46816.now()); Value x_26757 = element(t46817, 0.0); Value o_26758 = element(t46817, 1.0); Value u_26759 = element(t46817, 2.0); Value w_26760 = element(t46817, 3.0);
{
Value y_26761 = ({ Value t46819 = add(y__26753, o_26758); add(t46819, Value((1.2 * ({ double t46818 = (q22_26755 * num(w_26760)); (t46818 + (0.4 * num(u_26759))); })))); });
(void)({ const Value t46820 = up6_26751; ({ const Value t46821[] = {listed({x_26757, y_26761})}; invoke(t46820, NM(2), SITE(29621), t46821, uint32_t(1)); }); });
(void)({ const Value t46822 = lo_26752; ({ const Value t46823[] = {listed({x_26757, add(y_26761, Value((t0_26750 * num(({ const Value t46824[] = {Value(({ double t46825 = (0.7 + (q1_26754 * num(u_26759))); (t46825 + ((0.5 * q22_26755) * num(w_26760))); })), Value(0.12), Value(1.3)}; call(G.clamp4_264, undefined, t46824, uint32_t(3)); })))))})}; invoke(t46822, NM(2), SITE(29622), t46823, uint32_t(1)); }); });
}
}
(void)({ const Value t46826 = element(warm16_26706, (less(f2934(2.0, sd_26684, e_26729, j_26747, n3_26669), Value(0.36), 0) ? 1.0 : 0.0)); ({ const Value t46827[] = {listed({up6_26751, lo_26752})}; invoke(t46826, NM(2), SITE(29623), t46827, uint32_t(1)); }); });
}
} }
}
}
if (truthy(({ const Value t46831 = ({ const Value t46830 = ({ const bool t46829 = ((num(y12_26734) - num(y02_26733)) > 7.0); !t46829 ? Value(t46829) : element(({ Value t46828 = G.LAYERS2_2975; element(t46828, e_26729->v); }), 2.0); }); !truthy(t46830) ? t46830 : Value(!truthy(beds__26737)); }); !truthy(t46831) ? t46831 : Value(less(y02_26733, add(seen4_26708, Value((std::fabs(sh4_26690) * m3_26685))), 0)); }))) {
{
(void)({ const Value t46832 = c2_26678; invoke(t46832, NM(119), SITE(29624), nullptr, uint32_t(0)); });
for (Walk t46833(listed({Value(0.36), Value(0.7)})); t46833.next();) { Value v_26762 = t46833.now();
{
bool pen7_26763 = false;
{ double i_26764 = a3_26694;
for (; (i_26764 <= (b_26695 + st6_26687)); (void)(i_26764 = (i_26764 + st6_26687))) {
{
double p_26765 = Jmin(i_26764, b_26695);
if (less(({ const Value t46835[] = {sd_26684, ({ Value t46836 = add(Value(1720.0), e_26729->v); add(t46836, Value((num(v_26762) * 10.0))); }), Value(({ double t46837 = (num(add(i0_26671, Value(p_26765))) * num(dx_26674)); (t46837 / (num(z_26670) * 0.06)); }))}; call(G.noise_269, undefined, t46835, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_26763 = false);
continue;
}
}
Value x_26766 = add(x02_26673, Value((p_26765 * num(SP_26675)))); Value y_26767 = ({ const Value t46838[] = {f2930(Value(p_26765), h4_26730, K2_26668, D11_26689, sh4_26690, z_26670, m3_26685, sd_26684, i0_26671, dx_26674), y12_26734, v_26762}; call(G.mix3_265, undefined, t46838, uint32_t(3)); });
if (pen7_26763) { (void)({ const Value t46839 = c2_26678; ({ const Value t46840[] = {x_26766, y_26767}; invoke(t46839, NM(276), SITE(29625), t46840, uint32_t(2)); }); });
 } else { (void)({ const Value t46841 = c2_26678; ({ const Value t46842[] = {x_26766, y_26767}; invoke(t46841, NM(326), SITE(29626), t46842, uint32_t(2)); }); });
 }
(void)(pen7_26763 = true);
}
} }
}
}
(void)({ const Value t46850 = ({ Value t46849 = ({ const Value t46843[] = {({ const Value t46844[] = {z_26670, ({ const Value t46845 = L5_26681; ({ const Value t46846[] = {q2_26731}; invoke(t46845, NM(193), SITE(29627), t46846, uint32_t(1)); }); })}; call(tone3_26683, undefined, t46844, uint32_t(2)); }), G.BLACK3_1032, Value(0.34)}; call(mixc18_26680, undefined, t46843, uint32_t(3)); }); f2931(t46849, (0.34 * (1.0 - num(({ const Value t46847 = K2_26668; ({ const Value t46848[] = {z_26670}; invoke(t46847, NM(519), SITE(29628), t46848, uint32_t(1)); }); })))), whole3_26701, css12_26679, c2_26678, x02_26673, a3_26694, SP_26675, b_26695, on14_26686, X0_26697, X1_26698); }); set(c2_26678, NM(289), t46850, SITE(29629)); t46850; });
(void)({ const double t46851 = 0.8; set(c2_26678, NM(290), Value(t46851), SITE(29630)); t46851; });
(void)({ const Value t46852 = c2_26678; invoke(t46852, NM(291), SITE(29631), nullptr, uint32_t(0)); });
}
}
}
} }
for (Walk t46853(({ const Value t46855 = warm16_26706; invoke(t46855, NM(71), SITE(29632), nullptr, uint32_t(0)); })); t46853.next();) { const Value t46854 = listOf(t46853.now()); Value k_26768 = element(t46854, 0.0); Value l_26769 = element(t46854, 1.0);
{
if (!truthy(lengthOf(l_26769, SITE(29633)))) {
continue;
}
(void)({ const Value t46856 = c2_26678; invoke(t46856, NM(119), SITE(29634), nullptr, uint32_t(0)); });
for (Walk t46857(l_26769); t46857.next();) { const Value t46858 = listOf(t46857.now()); Value up6_26770 = element(t46858, 0.0); Value lo_26771 = element(t46858, 1.0);
{
(void)({ const Value t46859 = up6_26770; ({ const Value t46860[] = {Value(function(w2935, "", 2, {c2_26678}, 2))}; invoke(t46859, NM(21), SITE(29635), t46860, uint32_t(1)); }); });
{ double i_26774 = (num(lengthOf(lo_26771, SITE(29636))) - 1.0);
for (; (i_26774 >= 0.0); (i_26774 = (i_26774 - 1.0))) {
(void)({ const Value t46862 = c2_26678; ({ const Value t46863[] = {element(element(lo_26771, i_26774), 0.0), element(element(lo_26771, i_26774), 1.0)}; invoke(t46862, NM(276), SITE(29637), t46863, uint32_t(2)); }); });
} }
(void)({ const Value t46864 = c2_26678; invoke(t46864, NM(277), SITE(29638), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46870 = f2931(({ const Value t46865[] = {z_26670, ({ const Value t46866 = K2_26668; ({ const Value t46867[] = {({ const Value t46868 = L5_26681; ({ const Value t46869[] = {(truthy(k_26768) ? listed({Value(168.0), Value(112.0), Value(80.0)}) : listed({Value(184.0), Value(146.0), Value(104.0)}))}; invoke(t46868, NM(193), SITE(29639), t46869, uint32_t(1)); }); }), Value(0.22)}; invoke(t46866, NM(512), SITE(29640), t46867, uint32_t(2)); }); })}; call(tone3_26683, undefined, t46865, uint32_t(2)); }), 0.5, whole3_26701, css12_26679, c2_26678, x02_26673, a3_26694, SP_26675, b_26695, on14_26686, X0_26697, X1_26698); set(c2_26678, NM(27), t46870, SITE(29641)); t46870; });
(void)({ const Value t46871[] = {Value(function(w2936, "", 0, {c2_26678}, 2))}; call(G.plain2_1077, undefined, t46871, uint32_t(1)); });
}
}
double sun_26709 = 1.0; double day17_26710 = (0.25 + (0.75 * num(get(L5_26681, NM(502), SITE(29642))))); Value airy2_26711 = ({ const Value t46872 = K2_26668; ({ const Value t46873[] = {z_26670}; invoke(t46872, NM(519), SITE(29643), t46873, uint32_t(1)); }); }); double hard_26712 = ({ double t46874 = (1.0 - (0.6 * num(airy2_26711))); (t46874 * (0.35 + (0.65 * num(get(L5_26681, NM(513), SITE(29644)))))); }); Value beds3_26713 = ({ const Value t46875 = G.LAYERS2_2975; ({ const Value t46876[] = {Value(function(w2937, "", 1, {K2_26668, D11_26689, z_26670}, 2))}; invoke(t46875, NM(16), SITE(29645), t46876, uint32_t(1)); }); });
for (Walk t46877(listed({listed({Value(((num(z_26670) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK3_1032, Value(0.62)}), listed({Value(((num(z_26670) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK3_1032, Value(0.42)}), listed({Value(((num(z_26670) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)}), Value(0.5)})})); t46877.next();) { const Value t46878 = listOf(t46877.now()); Value w_26776 = element(t46878, 0.0); Value k_26777 = element(t46878, 1.0); Value al_26778 = element(t46878, 2.0); Value col_26779 = element(t46878, 3.0); Value few2_26780 = element(t46878, 4.0);
{
if (((num(w_26776) * m3_26685) < 3.0)) {
continue;
}

(void)({ const Value t46879 = c2_26678; invoke(t46879, NM(119), SITE(29646), nullptr, uint32_t(0)); });
double p0_26783 = (-1.0);
{ double i_26786 = a3_26694;
for (; (i_26786 <= (b_26695 + 1.0)); (i_26786 = (i_26786 + 1.0))) {
{
bool q2_26787 = ((i_26786 <= b_26695) && (f2939(i_26786, i0_26671, dx_26674, w_26776, sun_26709, k_26777, sd_26684, n3_26669) > 0.16));
if ((q2_26787 && (p0_26783 < 0.0))) {
(void)(p0_26783 = i_26786);
}
if ((q2_26787 || (p0_26783 < 0.0))) {
continue;
}
Value at20_26788 = add(i0_26671, Value(p0_26783)); Value xa_26790 = add(x02_26673, Value((p0_26783 * num(SP_26675)))); Value xb_26791 = add(x02_26673, Value(((i_26786 - 1.0) * num(SP_26675)))); double W9_26792 = (num(xb_26791) - num(xa_26790)); double mid6_26793 = double(i32((({ double t46881 = p0_26783; (t46881 + i_26786); }) - 1.0)) >> (u32(1.0) & 31)); double y02_26794 = (({ Value t46882 = element(Y_26676, p0_26783); Value t46883 = element(Y_26676, (i_26786 - 1.0)); Jmin(Jmin(num(t46882), num(t46883)), num(element(Y_26676, mid6_26793))); }) - 1.0);
(void)(p0_26783 = (-1.0));
if (((W9_26792 < 1.0) || less(f2940(0.0, sd_26684, at20_26788), few2_26780, 1))) {
continue;
}
Value end2_26795 = ({ Value t46885 = element(Y_26676, mid6_26793); add(t46885, Value(({ double t46884 = (((num(z_26670) * 0.05) + 26.0) * m3_26685); (t46884 * (0.35 + (2.6 * Jpow(num(f2940(1.0, sd_26684, at20_26788)), 2.2)))); }))); });
Value u_26796 = xa_26790; Value v_26797 = xb_26791; Value y_26798 = Value(y02_26794);
Value left_26799 = listed({listed({u_26796, Value(y02_26794)})}); Value right3_26800 = listed({listed({v_26797, Value(y02_26794)})});
{ Box* e_26802 = box(Value(1.0));
for (bool t46886 = false;; t46886 = true) { if (t46886) { e_26802 = box(e_26802->v); (e_26802->v = Value((num(e_26802->v) + 1.0)));
 } if (!({ Value t46887 = e_26802->v; less(t46887, lengthOf(beds3_26713, SITE(29647)), 0); })) break;
{
Value to2_26803 = element(beds3_26713, e_26802->v);
if (less(to2_26803, add(y_26798, Value(2.0)), 0)) {
continue;
}
Value cliff_26804 = element(({ Value t46888 = G.LAYERS2_2975; element(t46888, (num(e_26802->v) - 1.0)); }), 2.0);
if (truthy(cliff_26804)) {
{
double part3_26805 = ((less(z_26670, Value(200.0), 0) ? 4.2 : ((num(z_26670) * 0.022) + 8.0)) * m3_26685); Value y12_26806 = y_26798;
{ Box* g_26807 = box(Value(1.0));
for (bool t46889 = false;; t46889 = true) { if (t46889) { g_26807 = box(g_26807->v); (g_26807->v = Value((num(g_26807->v) + 1.0)));
 } if (!less(g_26807->v, Value(7.0), 0)) break;
{
double V5_26809 = ({ Value t46890 = v_26797; (num(t46890) - num(u_26796)); }); Value yy_26810 = add(y12_26806, Value((part3_26805 * num(({ Value t46891 = g_26807->v; add(t46891, Value((0.6 * (num(f2941(0.0, sd_26684, at20_26788, e_26802, g_26807)) - 0.5)))); })))));
if ((less(yy_26810, end2_26795, 1) || less(yy_26810, Value((num(to2_26803) - (part3_26805 * 0.4))), 1))) {
break;
}
double in0_26811 = ((V5_26809 * 0.3) * Jpow(num(f2941(1.0, sd_26684, at20_26788, e_26802, g_26807)), 2.0)); double in1_26812 = ((V5_26809 * 0.34) * Jpow(num(f2941(2.0, sd_26684, at20_26788, e_26802, g_26807)), 2.0)); double aside7_26813 = ((V5_26809 * 0.1) * (num(f2941(3.0, sd_26684, at20_26788, e_26802, g_26807)) - 0.5));
(void)({ const Value t46892 = left_26799; ({ const Value t46893[] = {listed({u_26796, Value((num(yy_26810) - (part3_26805 * 0.18)))})}; invoke(t46892, NM(2), SITE(29648), t46893, uint32_t(1)); }); });
(void)({ const Value t46894 = right3_26800; ({ const Value t46895[] = {listed({v_26797, yy_26810})}; invoke(t46894, NM(2), SITE(29649), t46895, uint32_t(1)); }); });
(void)(u_26796 = add(u_26796, Value((in0_26811 + aside7_26813))));
(void)(v_26797 = Value((num(v_26797) - (in1_26812 - aside7_26813))));
(void)({ const Value t46896 = left_26799; ({ const Value t46897[] = {listed({u_26796, yy_26810})}; invoke(t46896, NM(2), SITE(29650), t46897, uint32_t(1)); }); });
(void)({ const Value t46898 = right3_26800; ({ const Value t46899[] = {listed({v_26797, add(yy_26810, Value((part3_26805 * 0.18)))})}; invoke(t46898, NM(2), SITE(29651), t46899, uint32_t(1)); }); });
}
} }
}
}
if (!truthy(cliff_26804)) {
{
(void)(u_26796 = ({ Value t46903 = u_26796; add(t46903, Value(({ double t46902 = (({ Value t46900 = v_26797; (num(t46900) - num(u_26796)); }) * 0.26); (t46902 * num(({ const Value t46901[] = {sd_26684, Value(1734.0), at20_26788, e_26802->v}; call(G.hash_268, undefined, t46901, uint32_t(4)); }))); }))); }));
(void)(v_26797 = Value(({ Value t46907 = v_26797; (num(t46907) - ({ double t46906 = (({ Value t46904 = v_26797; (num(t46904) - num(u_26796)); }) * 0.3); (t46906 * num(({ const Value t46905[] = {sd_26684, Value(1735.0), at20_26788, e_26802->v}; call(G.hash_268, undefined, t46905, uint32_t(4)); }))); })); })));
}
}
(void)(y_26798 = to2_26803);
(void)({ const Value t46908 = left_26799; ({ const Value t46909[] = {listed({u_26796, y_26798})}; invoke(t46908, NM(2), SITE(29652), t46909, uint32_t(1)); }); });
(void)({ const Value t46910 = right3_26800; ({ const Value t46911[] = {listed({v_26797, y_26798})}; invoke(t46910, NM(2), SITE(29653), t46911, uint32_t(1)); }); });
if (truthy(cliff_26804)) {
{
double g_26815 = ({ double t46914 = (({ Value t46912 = v_26797; (num(t46912) - num(u_26796)); }) * 0.12); (t46914 * (num(({ const Value t46913[] = {sd_26684, Value(1736.0), at20_26788, e_26802->v}; call(G.hash_268, undefined, t46913, uint32_t(4)); })) - 0.3)); });
(void)(u_26796 = add(u_26796, Value(g_26815)));
(void)(v_26797 = add(v_26797, Value(((g_26815 * 0.4) * sun_26709))));
(void)({ const Value t46915 = left_26799; ({ const Value t46916[] = {listed({u_26796, y_26798})}; invoke(t46915, NM(2), SITE(29654), t46916, uint32_t(1)); }); });
(void)({ const Value t46917 = right3_26800; ({ const Value t46918[] = {listed({v_26797, y_26798})}; invoke(t46917, NM(2), SITE(29655), t46918, uint32_t(1)); }); });
}
}
if ((less(y_26798, end2_26795, 1) || (({ Value t46919 = v_26797; (num(t46919) - num(u_26796)); }) < 1.0))) {
break;
}
}
} }
if (less(lengthOf(left_26799, SITE(29656)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t46920 = c2_26678; ({ const Value t46921[] = {element(element(left_26799, 0.0), 0.0), Value(y02_26794)}; invoke(t46920, NM(326), SITE(29657), t46921, uint32_t(2)); }); });
for (Walk t46922(left_26799); t46922.next();) { Value q3_26816 = t46922.now();
(void)({ const Value t46923 = c2_26678; ({ const Value t46924[] = {element(q3_26816, 0.0), element(q3_26816, 1.0)}; invoke(t46923, NM(276), SITE(29658), t46924, uint32_t(2)); }); });
}
(void)({ const Value t46925 = c2_26678; ({ const Value t46926[] = {({ const Value t46927[] = {u_26796, v_26797, Value((0.2 + (0.6 * num(f2940(2.0, sd_26684, at20_26788)))))}; call(G.mix3_265, undefined, t46927, uint32_t(3)); }), ({ Value t46929 = y_26798; add(t46929, Value(Jmin(14.0, (({ Value t46928 = v_26797; (num(t46928) - num(u_26796)); }) * 0.8)))); })}; invoke(t46925, NM(276), SITE(29659), t46926, uint32_t(2)); }); });
{ Value e_26817 = lengthOf(right3_26800, SITE(29660));
for (; truthy(({ const double t46931 = num(e_26817); e_26817 = Value((t46931 - 1.0)); t46931; })); ) {
(void)({ const Value t46932 = c2_26678; ({ const Value t46933[] = {element(element(right3_26800, e_26817), 0.0), element(element(right3_26800, e_26817), 1.0)}; invoke(t46932, NM(276), SITE(29661), t46933, uint32_t(2)); }); });
} }
(void)({ const Value t46934 = c2_26678; invoke(t46934, NM(277), SITE(29662), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t46938 = f2931(col_26779, ({ double t46937 = ({ double t46936 = ({ double t46935 = (num(al_26778) * day17_26710); (t46935 * (less(z_26670, Value(9000.0), 1) ? 0.5 : 1.0)); }); (t46936 * (truthy(k_26777) ? (hard_26712 * num(get(L5_26681, NM(502), SITE(29663)))) : (0.4 + (0.6 * hard_26712)))); }); (t46937 * (1.0 - (0.55 * num(airy2_26711)))); }), whole3_26701, css12_26679, c2_26678, x02_26673, a3_26694, SP_26675, b_26695, on14_26686, X0_26697, X1_26698); set(c2_26678, NM(27), t46938, SITE(29664)); t46938; });
(void)({ const Value t46939 = c2_26678; invoke(t46939, NM(204), SITE(29665), nullptr, uint32_t(0)); });
}
}
if (less(z_26670, Value(5000.0), 0)) {
{
(void)({ const Value t46940 = c2_26678; invoke(t46940, NM(119), SITE(29666), nullptr, uint32_t(0)); });
double G23_26818 = ((num(z_26670) * 0.012) + 3.0);
{ double j_26819 = std::floor((X0_26697 / G23_26818));
for (; (j_26819 < (X1_26698 / G23_26818)); (j_26819 = (j_26819 + 1.0))) {
{
Value r4_26820 = ({ const Value t46942[] = {sd_26684, add(Value(1741.0), n3_26669), Value(j_26819)}; call(G.hash_268, undefined, t46942, uint32_t(3)); });
if (less(r4_26820, Value(0.7), 1)) {
continue;
}
double X_26821 = (num(add(Value(j_26819), r4_26820)) * G23_26818); double i_26822 = Jround(((X_26821 / num(dx_26674)) - num(i0_26671))); Value e_26823 = ({ Value t46944 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t46944, double(i32((num(({ const Value t46943[] = {sd_26684, add(Value(1742.0), n3_26669), Value(j_26819)}; call(G.hash_268, undefined, t46943, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_26822 <= a3_26694) || (i_26822 >= b_26695))) {
continue;
}
double y02_26824 = ({ Value t46945 = element(Y_26676, i_26822); Jmax(num(t46945), num(f2930(Value(i_26822), element(element(G.LAYERS2_2975, e_26823), 0.0), K2_26668, D11_26689, sh4_26690, z_26670, m3_26685, sd_26684, i0_26671, dx_26674))); }); Value y12_26825 = ({ const Value t46946 = K2_26668; ({ const Value t46947[] = {add(element(({ Value t46948 = G.LAYERS2_2975; element(t46948, add(e_26823, Value(1.0))); }), 0.0), D11_26689), z_26670}; invoke(t46946, NM(524), SITE(29667), t46947, uint32_t(2)); }); });
if (((num(y12_26825) - y02_26824) < 5.0)) {
continue;
}
Value x_26826 = add(x02_26673, Value((i_26822 * num(SP_26675))));
(void)({ const Value t46949 = c2_26678; ({ const Value t46950[] = {x_26826, Value((y02_26824 + 1.0))}; invoke(t46949, NM(326), SITE(29668), t46950, uint32_t(2)); }); });
(void)({ const Value t46951 = c2_26678; ({ const Value t46952[] = {add(x_26826, Value(((num(r4_26820) - 0.35) * 3.0))), ({ const Value t46953[] = {Value(y02_26824), y12_26825, Value((0.5 + (0.4 * num(r4_26820))))}; call(G.mix3_265, undefined, t46953, uint32_t(3)); })}; invoke(t46951, NM(276), SITE(29669), t46952, uint32_t(2)); }); });
}
} }
(void)({ const Value t46955 = f2931(({ const Value t46954[] = {get(L5_26681, NM(104), SITE(29670)), G.BLACK3_1032, Value(0.3)}; call(mixc18_26680, undefined, t46954, uint32_t(3)); }), (0.3 * day17_26710), whole3_26701, css12_26679, c2_26678, x02_26673, a3_26694, SP_26675, b_26695, on14_26686, X0_26697, X1_26698); set(c2_26678, NM(289), t46955, SITE(29671)); t46955; });
(void)({ const double t46956 = 0.8; set(c2_26678, NM(290), Value(t46956), SITE(29672)); t46956; });
(void)({ const Value t46957 = c2_26678; invoke(t46957, NM(291), SITE(29673), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46958 = c2_26678; invoke(t46958, NM(40), SITE(29674), nullptr, uint32_t(0)); });
return undefined;
}
// woman 98321
Value f3005(Value K2_27272, Value X_27273, Value z_27274, Value i_27275, Value o_27276) { Globals& G = *now_; if (missing(o_27276)) o_27276 = Value(object()); 
Value lk_27277 = ({ const Value t48020 = K2_27272; ({ const Value t48021[] = {i_27275}; invoke(t48020, NM(578), SITE(30332), t48021, uint32_t(1)); }); }); Value cl_27278 = ({ const Value t48022[] = {K2_27272, i_27275}; call(G.shirtOf_3125, undefined, t48022, uint32_t(2)); }); Value P15_27279 = ({ const Value t48023[] = {K2_27272, X_27273, z_27274, get(K2_27272, NM(190), SITE(30333)), ({ const Value t48024 = get(o_27276, NM(370), SITE(30334)); truthy(t48024) ? t48024 : Value(1.0); })}; call(G.spot_3115, undefined, t48023, uint32_t(5)); }); Value walk6_27280 = get(o_27276, NM(784), SITE(30335)); double s2_27281 = (equal(walk6_27280, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_27280)) * 0.07));
(void)({ const Value t48025 = K2_27272; ({ const Value t48026[] = {X_27273, z_27274, ({ Obj* t48027 = object(6); copyInto(t48027, lk_27277); t48027->put(NM(588), cl_27278); t48027->put(NM(258), cl_27278); t48027->put(NM(297), Value(1.0)); t48027->put(NM(597), ({ Value t48029 = G.CLOTH4_3123; element(t48029, double(i32((num(({ const Value t48028[] = {i_27275, Value(502.0)}; call(G.hash_268, undefined, t48028, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t48027, o_27276); Value{t48027}; })}; invoke(t48025, NM(579), SITE(30336), t48026, uint32_t(3)); }); });
Value mat5_27282 = get(K2_27272, NM(450), SITE(30337));
(void)({ mat5_27282; undefined; });
Value rgb12_27283 = ({ const Value t48030 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t48031[] = {Value(function(w3006, "", 1, {cl_27278}, 2))}; invoke(t48030, NM(16), SITE(30338), t48031, uint32_t(1)); }); }); Value col_27284 = ({ const Value t48032 = K2_27272; ({ const Value t48033[] = {({ const Value t48034 = K2_27272; ({ const Value t48035[] = {({ const Value t48036 = K2_27272; ({ const Value t48037[] = {z_27274, ({ const Value t48038 = get(K2_27272, NM(207), SITE(30339)); ({ const Value t48039[] = {rgb12_27283}; invoke(t48038, NM(193), SITE(30340), t48039, uint32_t(1)); }); })}; invoke(t48036, NM(372), SITE(30341), t48037, uint32_t(2)); }); }), get(get(K2_27272, NM(207), SITE(30342)), NM(104), SITE(30343)), Value((0.35 * num(get(get(K2_27272, NM(207), SITE(30344)), NM(65), SITE(30345)))))}; invoke(t48034, NM(480), SITE(30346), t48035, uint32_t(3)); }); })}; invoke(t48032, NM(479), SITE(30347), t48033, uint32_t(1)); }); });
(void)({ const Value t48040 = P15_27279; ({ const Value t48041[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_27281)), Value(0.16)}), listed({Value((0.24 + s2_27281)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_27284}; invoke(t48040, NM(487), SITE(30348), t48041, uint32_t(2)); }); });
(void)({ const Value t48042 = P15_27279; ({ const Value t48043[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t48044 = K2_27272; ({ const Value t48045[] = {G.WHITE12_3109, Value(0.35)}; invoke(t48044, NM(479), SITE(30349), t48045, uint32_t(2)); }); }), Value(0.8)}; invoke(t48042, NM(210), SITE(30350), t48043, uint32_t(3)); }); });
return P15_27279;
}
// bicycle 98341
Value f3007(Value K2_27286, double X_27287, Value z_27288, double dir_27289, double roll6_27290, Value load_27291, Value i_27292) { Globals& G = *now_; 
(void)({ const Value t48049 = K2_27286; ({ const Value t48050[] = {made(SHAPE(521), {TX(2166), Value(X_27287), Value(dir_27289), Value(4.0), Value(1.8), ({ Value t48051 = listed({TX(2008), TX(2167), TX(2168)}); element(t48051, Jmod(num(i_27292), 3.0)); }), Value(roll6_27290), Value(1.0), Value(true)}), z_27288, get(get(K2_27286, NM(515), SITE(30353)), NM(42), SITE(30354))}; invoke(t48049, NM(1604), SITE(30355), t48050, uint32_t(3)); }); });
Value P15_27293 = ({ const Value t48052[] = {K2_27286, Value(X_27287), z_27288, get(K2_27286, NM(190), SITE(30356)), Value(dir_27289)}; call(G.spot_3115, undefined, t48052, uint32_t(5)); }); Value o_27294 = ({ const Value t48053 = K2_27286; ({ const Value t48054[] = {Value(((num(i_27292) * 7.0) + 3.0))}; invoke(t48053, NM(578), SITE(30357), t48054, uint32_t(1)); }); }); Value tint4_27295 = Value(function(w3008, "tint4", 1, {K2_27286}, 2));
(void)({ Value t48057 = ({ Obj* t48055 = object(2); copyInto(t48055, o_27294); t48055->put(NM(283), TX(2164)); Value{t48055}; }); f2986(P15_27293, roll6_27290, t48057, tint4_27295, ({ const Value t48056 = load_27291; !truthy(t48056) ? t48056 : Value(function(w3009, "", 1, {K2_27286, load_27291}, 2)); })); });
return undefined;
}
// jag 99892
double f3043(double q2_27520, Value K2_27463, Value n3_27464, Value i0_27466) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t48659[] = {get(get(K2_27463, NM(515), SITE(30702)), NM(516), SITE(30703)), add(Value(1810.0), n3_27464), add(i0_27466, Value(q2_27520))}; call(G.hash_268, undefined, t48659, uint32_t(3)); }))));
}
// function 103441
Value w3171(const Call& c) { (void)c;   const double w_28560 = num(c.fn->held_()[0]);  Value y_28572 = c[0]; 
return listed({listed({Value(0.3), y_28572}), listed({Value((w_28560 - 0.3)), y_28572})});
}
// function 104078
Value w3209(const Call& c) { (void)c;   const double X_28921 = num(c.fn->held_()[0]); const Value wide4_28916 = c.fn->held_()[1];  Value q2_28925 = c[0]; 
return Value(((equal(get(q2_28925, NM(83), SITE(32403)), TX(587)) && less(get(q2_28925, NM(522), SITE(32404)), Value(90.0), 0)) && ({ double t51575 = std::fabs(((X_28921 + 3.2) - num(get(q2_28925, NM(103), SITE(32405))))); less(Value(t51575), ({ const Value t51574 = element(wide4_28916, get(q2_28925, NM(603), SITE(32406))); truthy(t51574) ? t51574 : Value(11.0); }), 0); })));
}
// function 112203
Value w3352(const Call& c) { (void)c;   const Value c2_30243 = c.fn->held_()[0];   
return ({ const Value t54334 = c2_30243; invoke(t54334, NM(204), SITE(33969), nullptr, uint32_t(0)); });
}
// fig 117014
Value w3425(const Call& c) { (void)c;   const Value K2_30885 = c.fn->held_()[0]; const double z_30890 = num(c.fn->held_()[1]); const Value Q6_30886 = c.fn->held_()[2]; const Value i_30892 = c.fn->held_()[3];  Value k_30909 = c[0]; Value x_30910 = c[1]; Value y_30911 = c[2]; Value t55940 = c[3]; if (t55940.undef()) t55940 = Value(object()); Value o_30912 = t55940; 
return f3463(K2_30885, null, Value(z_30890), ({ Obj* t55941 = object(4); copyInto(t55941, f3460(Value(f3421(k_30909, Q6_30886, i_30892)))); copyInto(t55941, o_30912); t55941->put(NM(80), Value(Jmod(f3421(k_30909, Q6_30886, i_30892), 97.0))); t55941->put(NM(81), listed({x_30910, y_30911})); Value{t55941}; }), MISSING);
}
// function 117063
Value w3433(const Call& c) { (void)c;     Value v2_30973 = c[0]; 
return Value((num(v2_30973) * 0.7));
}
// function 117780
Value w3517(const Call& c) { (void)c;   const double end2_31455 = num(c.fn->held_()[0]);  Value p_31458 = c[0]; 
return listed({Value((num(element(p_31458, 0.0)) * end2_31455)), element(p_31458, 1.0)});
}
// sparks 117875
Value f3534(Value K2_31513, Value P15_31514, double x_31515, double y_31516, Value m3_31517, Value k_31518, double n3_31519) { if (missing(n3_31519)) n3_31519 = 16.0; 
const Value t57341 = K2_31513; needObject(t57341); Value c2_31520 = get(t57341, NM(186), SITE(35778)); Value time_31521 = get(t57341, NM(507), SITE(35779));
(void)({ const double t57342 = Jmax(1.0, (0.05 * num(m3_31517))); set(c2_31520, NM(290), Value(t57342), SITE(35780)); t57342; });
{ double i_31522 = 0.0;
for (; (i_31522 < n3_31519); (i_31522 = (i_31522 + 1.0))) {
{
const Value t57344 = listOf(f380(time_31521, Value(0.55), Value(i_31522), k_31518)); Value u_31523 = element(t57344, 0.0); Value r4_31524 = element(t57344, 1.0); double T6_31525 = (num(u_31523) * 2.2); double v_31526 = (1.4 + (2.6 * num(({ const Value t57345[] = {Value(1.0)}; call(r4_31524, undefined, t57345, uint32_t(1)); })))); double a2_31527 = (0.3 + (1.5 * num(({ const Value t57346[] = {Value(2.0)}; call(r4_31524, undefined, t57346, uint32_t(1)); })))); double X_31528 = (x_31515 - ((std::cos(a2_31527) * v_31526) * T6_31525)); double Y_31529 = ((y_31516 + ((std::sin(a2_31527) * v_31526) * T6_31525)) - ((0.81 * T6_31525) * T6_31525));
if ((Y_31529 < 0.05)) {
continue;
}
(void)({ const Value t57351 = ({ const Value t57347 = K2_31513; ({ const Value t57348[] = {({ const Value t57349 = K2_31513; ({ const Value t57350[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_31523}; invoke(t57349, NM(480), SITE(35781), t57350, uint32_t(3)); }); }), Value((1.0 - (num(u_31523) * 0.8)))}; invoke(t57347, NM(479), SITE(35782), t57348, uint32_t(2)); }); }); set(c2_31520, NM(27), t57351, SITE(35783)); t57351; });
(void)({ const Value t57352 = c2_31520; ({ const Value t57353[] = {({ const Value t57354 = P15_31514; ({ const Value t57355[] = {Value(X_31528)}; invoke(t57354, NM(481), SITE(35784), t57355, uint32_t(1)); }); }), ({ const Value t57356 = P15_31514; ({ const Value t57357[] = {Value(Y_31529)}; invoke(t57356, NM(485), SITE(35785), t57357, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_31517)))), Value(Jmax(1.3, (0.07 * num(m3_31517))))}; invoke(t57352, NM(46), SITE(35786), t57353, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 118594
Value w3593(const Call& c) { Globals& G = *now_; (void)c;   const Value d_31994 = c.fn->held_()[0];   
Value l_32013 = Value(array());
{ double i_32014 = 0.0;
for (; ({ double t58751 = i_32014; (t58751 <= G.NU_3745); }); (i_32014 = (i_32014 + 1.0))) {
{
double u_32015 = ({ double t58753 = ({ double t58752 = i_32014; (t58752 / G.NU_3745); }); (t58753 * G.TAU49_3701); }); Value row9_32016 = Value(array());
{ double j_32017 = 0.0;
for (; ({ double t58755 = j_32017; (t58755 <= G.NV2_3746); }); (j_32017 = (j_32017 + 1.0))) {
{
double e_32018 = ((Jpow(({ double t58756 = j_32017; (t58756 / G.NV2_3746); }), 0.86) * M_PI) / 2.0); double r4_32019 = std::cos(e_32018);
(void)({ const Value t58757 = row9_32016; ({ const Value t58758[] = {listed({({ Value t58759 = get(d_31994, NM(331), SITE(36612)); add(t58759, Value(((num(get(d_31994, NM(329), SITE(36613))) * r4_32019) * std::cos(u_32015)))); }), ({ Value t58760 = get(d_31994, NM(1753), SITE(36614)); add(t58760, Value(((num(get(d_31994, NM(329), SITE(36615))) * r4_32019) * std::sin(u_32015)))); }), Value((num(get(d_31994, NM(227), SITE(36616))) * std::sin(e_32018))), Value(((r4_32019 * std::cos(u_32015)) / num(get(d_31994, NM(329), SITE(36617))))), Value(((r4_32019 * std::sin(u_32015)) / num(get(d_31994, NM(329), SITE(36618))))), Value((std::sin(e_32018) / num(get(d_31994, NM(227), SITE(36619)))))})}; invoke(t58757, NM(2), SITE(36620), t58758, uint32_t(1)); }); });
}
} }
(void)({ const Value t58761 = l_32013; ({ const Value t58762[] = {row9_32016}; invoke(t58761, NM(2), SITE(36621), t58762, uint32_t(1)); }); });
}
} }
return l_32013;
}
// cut3 118606
Value f3597(Value p_32023, Value q2_32024, double near14_32010) { 
if ((less(element(p_32023, 1.0), Value(near14_32010), 0) && less(element(q2_32024, 1.0), Value(near14_32010), 0))) {
return null;
}
if ((less(element(p_32023, 1.0), Value(near14_32010), 3) && less(element(q2_32024, 1.0), Value(near14_32010), 3))) {
return listed({p_32023, q2_32024});
}
double u_32025 = ({ double t58775 = (near14_32010 - num(element(p_32023, 1.0))); (t58775 / ({ Value t58774 = element(q2_32024, 1.0); (num(t58774) - num(element(p_32023, 1.0))); })); }); Value m3_32026 = ({ const Value t58776 = p_32023; ({ const Value t58777[] = {Value(function(w3598, "", 2, {q2_32024, Value(u_32025)}, 2))}; invoke(t58776, NM(16), SITE(36626), t58777, uint32_t(1)); }); });
return (less(element(p_32023, 1.0), Value(near14_32010), 0) ? listed({m3_32026, q2_32024}) : listed({p_32023, m3_32026}));
}
// frontRow 118766
Value f3626(Value K0_32152, Value Q6_32153, Value X_32154, double W9_32155) { 
double z_32156 = 60.0; double m3_32157 = ({ Value t58917 = get(K0_32152, NM(116), SITE(36751)); (num(t58917) / num(add(Value(z_32156), get(K0_32152, NM(517), SITE(36752))))); }); Value x_32158 = ({ const Value t58918 = K0_32152; ({ const Value t58919[] = {X_32154, Value(z_32156)}; invoke(t58918, NM(523), SITE(36753), t58919, uint32_t(2)); }); }); double r4_32159 = (((W9_32155 / 2.0) + 9.0) * m3_32157);
(void)f3476(({ Obj* t58920 = object(4); copyInto(t58920, K0_32152); t58920->put(NM(1739), Value(true)); t58920->put(NM(488), ({ Obj* t58921 = object(3); copyInto(t58921, get(K0_32152, NM(488), SITE(36754))); t58921->put(NM(7), Value((num(x_32158) - r4_32159))); t58921->put(NM(4), Value((2.0 * r4_32159))); Value{t58921}; })); t58920->put(NM(526), add(x_32158, Value(r4_32159))); Value{t58920}; }), Q6_32153);
return undefined;
}
// function 121151
Value w3741(const Call& c) { (void)c;   const Value x_33119 = c.fn->held_()[0]; const Value R6_33120 = c.fn->held_()[1]; const Value h4_33126 = c.fn->held_()[2];  Value __33133 = c[0]; Value i_33134 = c[1]; 
double a2_33135 = (M_PI * (1.0 - (num(i_33134) / 24.0)));
return listed({add(x_33119, Value((std::cos(a2_33135) * num(R6_33120)))), Value(((std::sin(a2_33135) * num(R6_33120)) * num(h4_33126)))});
}
// shopfront2 123402
Value f3838(Value K2_33913, Value P15_33914, Value a2_33915, double w_33916, double h4_33917, Value s2_33918, Value X_33919, Value o_33920) { Globals& G = *now_; if (missing(o_33920)) o_33920 = Value(object()); 
const Value t62573 = K2_33913; needObject(t62573); Value L5_33921 = get(t62573, NM(207), SITE(38990)); Value k_33922 = ({ const Value t62575 = get(o_33920, NM(152), SITE(38991)); !t62575.none() ? t62575 : ({ const Value t62574[] = {s2_33918, Value(1.0)}; call(G.hash_268, undefined, t62574, uint32_t(2)); }); }); Value f3_33923 = ({ const Value t62576[] = {K2_33913}; call(G.near6_3195, undefined, t62576, uint32_t(1)); }); bool big4_33924 = less(get(P15_33914, NM(302), SITE(38992)), Value(5.0), 1); Value t_33925 = ({ const Value t62577[] = {K2_33913}; call(G.hourOf_3917, undefined, t62577, uint32_t(1)); }); bool open11_33926 = ((less(t_33925, Value((7.0 + (3.0 * num(({ const Value t62578[] = {s2_33918, Value(2.0)}; call(G.hash_268, undefined, t62578, uint32_t(2)); }))))), 1) && less(t_33925, Value((22.5 + (2.0 * num(({ const Value t62579[] = {s2_33918, Value(3.0)}; call(G.hash_268, undefined, t62579, uint32_t(2)); }))))), 0)) || less(t_33925, Value((1.4 * num(({ const Value t62580[] = {s2_33918, Value(4.0)}; call(G.hash_268, undefined, t62580, uint32_t(2)); })))), 0)); Value warm16_33927 = ({ const Value t62581 = K2_33913; ({ const Value t62582[] = {({ const Value t62583 = K2_33913; ({ const Value t62584[] = {({ const Value t62585 = L5_33921; ({ const Value t62586[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t62585, NM(193), SITE(38993), t62586, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_33926 ? ((0.86 * num(({ const Value t62587[] = {K2_33913}; call(G.eve3_3928, undefined, t62587, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t62583, NM(480), SITE(38994), t62584, uint32_t(3)); }); })}; invoke(t62581, NM(479), SITE(38995), t62582, uint32_t(1)); }); }); Value cool_33928 = ({ const Value t62588 = K2_33913; ({ const Value t62589[] = {({ const Value t62590 = K2_33913; ({ const Value t62591[] = {({ const Value t62592 = L5_33921; ({ const Value t62593[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t62592, NM(193), SITE(38996), t62593, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_33926 ? ((0.9 * num(({ const Value t62594[] = {K2_33913}; call(G.eve3_3928, undefined, t62594, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t62590, NM(480), SITE(38997), t62591, uint32_t(3)); }); })}; invoke(t62588, NM(479), SITE(38998), t62589, uint32_t(1)); }); }); Value q2_33929 = ({ Value t62596 = G.BAND_3915; element(t62596, double(i32((num(({ const Value t62595[] = {s2_33918, Value(5.0)}; call(G.hash_268, undefined, t62595, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_33926 && less(({ const Value t62597[] = {K2_33913}; call(G.eve3_3928, undefined, t62597, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t62598[] = {K2_33913, add(add(X_33919, a2_33915), Value((w_33916 / 2.0))), ({ Value t62599 = G.SHOPLIGHT_4004; element(t62599, (less(k_33922, Value(0.26), 0) ? 0.0 : (less(k_33922, Value(0.46), 0) ? 1.0 : (less(k_33922, Value(0.6), 0) ? 2.0 : (less(k_33922, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine3_4020, undefined, t62598, uint32_t(4)); });
}
if (!open11_33926) {
{
(void)({ const Value t62600 = P15_33914; ({ const Value t62601[] = {a2_33915, Value(0.0), Value(w_33916), Value((h4_33917 - 0.7)), ({ const Value t62602[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_33923, undefined, t62602, uint32_t(1)); })}; invoke(t62600, NM(488), SITE(38999), t62601, uint32_t(5)); }); });
if (big4_33924) {
(void)({ const Value t62603 = P15_33914; ({ const Value t62604[] = {({ const Value t62605 = global(NM(122), SITE(39000)); ({ const Value t62606[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3839, "", 2, {a2_33915, Value(w_33916)}, 2))}; invoke(t62605, NM(123), SITE(39001), t62606, uint32_t(2)); }); }), ({ const Value t62607[] = {K2_33913, Value(0.18)}; call(G.shade9_3936, undefined, t62607, uint32_t(2)); }), Value(0.6)}; invoke(t62603, NM(210), SITE(39002), t62604, uint32_t(3)); }); });
}
(void)({ const Value t62608[] = {K2_33913, P15_33914, a2_33915, Value((h4_33917 - 0.75)), Value(w_33916), Value(0.75), ({ const Value t62609[] = {get(G.WORD_3925, NM(1083), SITE(39003)), s2_33918}; call(G.turnOf2_3980, undefined, t62609, uint32_t(2)); }), q2_33929, made(SHAPE(613), {Value(0.1)})}; call(G.plate5_3934, undefined, t62608, uint32_t(9)); });
return undefined;
}
}
if (less(k_33922, Value(0.3), 0)) {
{
(void)({ const Value t62610 = P15_33914; ({ const Value t62611[] = {a2_33915, Value(0.0), Value(w_33916), Value(h4_33917), ({ const Value t62612[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_33923, undefined, t62612, uint32_t(1)); })}; invoke(t62610, NM(488), SITE(39004), t62611, uint32_t(5)); }); });
(void)({ const Value t62613 = P15_33914; ({ const Value t62614[] = {add(a2_33915, Value(0.3)), Value(0.9), Value((w_33916 * 0.5)), Value(1.35), warm16_33927}; invoke(t62613, NM(488), SITE(39005), t62614, uint32_t(5)); }); });
(void)({ const Value t62615 = P15_33914; ({ const Value t62616[] = {add(a2_33915, Value((w_33916 * 0.6))), Value(0.0), Value((w_33916 * 0.32)), Value(2.15), warm16_33927}; invoke(t62615, NM(488), SITE(39006), t62616, uint32_t(5)); }); });
if (big4_33924) {
(void)({ const Value t62617 = P15_33914; ({ const Value t62618[] = {({ Arr* t62619 = array(1); spread(t62619, ({ const Value t62620 = global(NM(122), SITE(39007)); ({ const Value t62621[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3840, "", 2, {a2_33915, Value(w_33916)}, 2))}; invoke(t62620, NM(123), SITE(39008), t62621, uint32_t(2)); }); })); Value{t62619}; }), ({ const Value t62622[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_33923, undefined, t62622, uint32_t(1)); }), Value(0.8)}; invoke(t62617, NM(210), SITE(39009), t62618, uint32_t(3)); }); });
}
(void)({ const Value t62623[] = {K2_33913, P15_33914, add(a2_33915, Value((w_33916 * 0.55))), Value(2.35), Value((w_33916 * 0.42)), Value(0.78), ({ Value t62624 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t62624, (truthy(double(i32(num(s2_33918)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t62625[] = {listed({TX(2404), TX(2405), TX(2406), TX(2407), TX(2408), TX(2407)}), s2_33918}; call(G.turnOf2_3980, undefined, t62625, uint32_t(2)); })}; call(G.noren_3942, undefined, t62623, uint32_t(8)); });
(void)({ const Value t62626[] = {K2_33913, P15_33914, Value(function(w3841, "", 2, {a2_33915, Value(h4_33917), Value(w_33916), s2_33918}, 2))}; call(G.alive_2632, undefined, t62626, uint32_t(3)); });
(void)({ const Value t62627[] = {K2_33913, P15_33914, Value(function(w3842, "", 2, {a2_33915, Value(w_33916), s2_33918}, 2))}; call(G.alive_2632, undefined, t62627, uint32_t(3)); });
if (less(({ const Value t62628[] = {s2_33918, Value(10.0)}; call(G.hash_268, undefined, t62628, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t62629 = P15_33914; ({ const Value t62630[] = {add(a2_33915, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t62631[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_33923, undefined, t62631, uint32_t(1)); })}; invoke(t62629, NM(488), SITE(39010), t62630, uint32_t(5)); }); });
}
}
} else {
if (less(k_33922, Value(0.46), 0)) {
{
(void)({ const Value t62632 = P15_33914; ({ const Value t62633[] = {a2_33915, Value(0.0), Value(w_33916), Value(h4_33917), cool_33928}; invoke(t62632, NM(488), SITE(39011), t62633, uint32_t(5)); }); });
{ double e_33938 = 0.0;
for (; (e_33938 < (w_33916 / 0.62)); (e_33938 = (e_33938 + 1.0))) {
{ double j_33939 = 0.0;
for (; (j_33939 < 3.0); (j_33939 = (j_33939 + 1.0))) {
(void)({ const Value t62636 = P15_33914; ({ const Value t62637[] = {({ Value t62638 = add(a2_33915, Value(0.1)); add(t62638, Value((e_33938 * 0.62))); }), Value((0.1 + (j_33939 * 0.58))), Value(0.5), Value(0.46), ({ const Value t62639[] = {({ Value t62641 = G.BAND_3915; element(t62641, double(i32((num(({ const Value t62640[] = {s2_33918, Value(e_33938), Value((j_33939 + 20.0))}; call(G.hash_268, undefined, t62640, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33923, undefined, t62639, uint32_t(1)); }), Value(false)}; invoke(t62636, NM(488), SITE(39012), t62637, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62642[] = {K2_33913, P15_33914, a2_33915, Value((h4_33917 - 0.95)), Value(w_33916), Value(0.95), ({ const Value t62643[] = {listed({TX(2409), TX(2410), TX(2411), TX(2412), TX(2403), TX(2413)}), s2_33918}; call(G.turnOf2_3980, undefined, t62643, uint32_t(2)); }), (less(({ const Value t62644[] = {s2_33918, Value(8.0)}; call(G.hash_268, undefined, t62644, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_33929), made(SHAPE(614), {Value(1.0), (less(({ const Value t62645[] = {s2_33918, Value(8.0)}; call(G.hash_268, undefined, t62645, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate5_3934, undefined, t62642, uint32_t(9)); });
}
} else {
if (less(k_33922, Value(0.53), 0)) {
{
(void)({ const Value t62646 = P15_33914; ({ const Value t62647[] = {a2_33915, Value(0.0), Value(w_33916), Value(h4_33917), ({ const Value t62648 = K2_33913; ({ const Value t62649[] = {({ const Value t62650 = K2_33913; ({ const Value t62651[] = {({ const Value t62652 = L5_33921; ({ const Value t62653[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t62652, NM(193), SITE(39013), t62653, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t62654[] = {K2_33913}; call(G.eve3_3928, undefined, t62654, uint32_t(1)); }))))}; invoke(t62650, NM(480), SITE(39014), t62651, uint32_t(3)); }); })}; invoke(t62648, NM(479), SITE(39015), t62649, uint32_t(1)); }); })}; invoke(t62646, NM(488), SITE(39016), t62647, uint32_t(5)); }); });
{ double e_33940 = 0.0;
for (; (e_33940 < 4.0); (e_33940 = (e_33940 + 1.0))) {
{
(void)({ const Value t62656 = P15_33914; ({ const Value t62657[] = {({ Value t62658 = add(a2_33915, Value(0.3)); add(t62658, Value(((e_33940 * (w_33916 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_33916 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t62659 = K2_33913; ({ const Value t62660[] = {({ const Value t62661 = K2_33913; ({ const Value t62662[] = {({ const Value t62663 = L5_33921; ({ const Value t62664[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t62663, NM(193), SITE(39017), t62664, uint32_t(1)); }); }), ({ const Value t62665[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t62666[] = {s2_33918, Value(e_33940), Value(3.0)}; call(G.hash_268, undefined, t62666, uint32_t(3)); })}; call(G.pickOf3_3983, undefined, t62665, uint32_t(2)); }), Value(((0.85 * num(({ const Value t62667[] = {K2_33913}; call(G.eve3_3928, undefined, t62667, uint32_t(1)); }))) + 0.1))}; invoke(t62661, NM(480), SITE(39018), t62662, uint32_t(3)); }); })}; invoke(t62659, NM(479), SITE(39019), t62660, uint32_t(1)); }); })}; invoke(t62656, NM(488), SITE(39020), t62657, uint32_t(5)); }); });
}
} }
(void)({ const Value t62668[] = {K2_33913, P15_33914, a2_33915, Value((h4_33917 - 1.0)), Value(w_33916), Value(1.0), ({ const Value t62669[] = {listed({TX(2414), TX(2415), TX(2416), TX(2417)}), ({ const Value t62670[] = {s2_33918, Value(7.0)}; call(G.hash_268, undefined, t62670, uint32_t(2)); })}; call(G.pickOf3_3983, undefined, t62669, uint32_t(2)); }), ({ const Value t62671[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t62672[] = {s2_33918, Value(8.0)}; call(G.hash_268, undefined, t62672, uint32_t(2)); })}; call(G.pickOf3_3983, undefined, t62671, uint32_t(2)); }), made(SHAPE(614), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate5_3934, undefined, t62668, uint32_t(9)); });
(void)({ const Value t62673[] = {K2_33913, P15_33914, ({ const Value t62676 = ({ const Value t62674 = global(NM(122), SITE(39021)); ({ const Value t62675[] = {made(SHAPE(6), {Value(Jmax(3.0, double(i32((w_33916 * 1.4)) | i32(0.0))))}), Value(function(w3843, "", 3, {a2_33915, Value(h4_33917)}, 2))}; invoke(t62674, NM(123), SITE(39022), t62675, uint32_t(2)); }); }); ({ const Value t62677[] = {Value(function(w3844, "", 2, {K2_33913}, 2))}; invoke(t62676, NM(70), SITE(39023), t62677, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_3258, undefined, t62673, uint32_t(6)); });
}
} else {
if (less(k_33922, Value(0.8), 0)) {
{
(void)({ const Value t62678 = P15_33914; ({ const Value t62679[] = {a2_33915, Value(0.0), Value(w_33916), Value(h4_33917), ({ const Value t62680[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_33923, undefined, t62680, uint32_t(1)); })}; invoke(t62678, NM(488), SITE(39024), t62679, uint32_t(5)); }); });
(void)({ const Value t62681 = P15_33914; ({ const Value t62682[] = {add(a2_33915, Value(0.3)), Value(0.25), Value((w_33916 - 0.6)), Value((h4_33917 - 1.3)), warm16_33927}; invoke(t62681, NM(488), SITE(39025), t62682, uint32_t(5)); }); });
if (big4_33924) {
{
(void)({ const Value t62683 = P15_33914; ({ const Value t62684[] = {listed({listed({listed({add(a2_33915, Value((w_33916 * 0.5))), Value(0.25)}), listed({add(a2_33915, Value((w_33916 * 0.5))), Value((h4_33917 - 1.05))})})}), ({ const Value t62685[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_33923, undefined, t62685, uint32_t(1)); }), Value(1.0)}; invoke(t62683, NM(210), SITE(39026), t62684, uint32_t(3)); }); });
Value what_33946 = ({ const Value t62686[] = {listed({TX(2418), TX(2419), TX(2420), TX(2421), TX(2422), TX(2423)}), s2_33918}; call(G.turnOf2_3980, undefined, t62686, uint32_t(2)); }); Value wood5_33947 = ({ const Value t62687[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_33923, undefined, t62687, uint32_t(1)); });
if (equal(what_33946, TX(2419))) {
{ double e_33948 = 0.0;
for (; (e_33948 < 3.0); (e_33948 = (e_33948 + 1.0))) {
{
Value x_33949 = add(a2_33915, Value((w_33916 * (0.2 + (0.24 * e_33948)))));
(void)({ const Value t62689 = P15_33914; ({ const Value t62690[] = {x_33949, Value(1.62), Value(0.13), ({ const Value t62691[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_33923, undefined, t62691, uint32_t(1)); }), Value(false)}; invoke(t62689, NM(349), SITE(39027), t62690, uint32_t(5)); }); });
(void)({ const Value t62692 = P15_33914; ({ const Value t62693[] = {listed({listed({Value((num(x_33949) - 0.24)), Value(1.44)}), listed({add(x_33949, Value(0.24)), Value(1.44)}), listed({add(x_33949, Value(0.17)), Value(0.6)}), listed({Value((num(x_33949) - 0.17)), Value(0.6)})}), ({ const Value t62694[] = {({ Value t62696 = G.BAND_3915; element(t62696, double(i32((num(({ const Value t62695[] = {s2_33918, Value(e_33948), Value(9.0)}; call(G.hash_268, undefined, t62695, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_33923, undefined, t62694, uint32_t(1)); }), Value(false)}; invoke(t62692, NM(487), SITE(39028), t62693, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_33946, TX(2420)) || equal(what_33946, TX(2422)))) {
{ double e_33950 = 0.0;
for (; (e_33950 < 3.0); (e_33950 = (e_33950 + 1.0))) {
{
Value x_33951 = add(a2_33915, Value((w_33916 * (0.2 + (0.27 * e_33950)))));
(void)({ const Value t62698 = P15_33914; ({ const Value t62699[] = {Value((num(x_33951) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood5_33947, Value(false)}; invoke(t62698, NM(488), SITE(39029), t62699, uint32_t(6)); }); });
(void)({ const Value t62700 = P15_33914; ({ const Value t62701[] = {Value((num(x_33951) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood5_33947, Value(false)}; invoke(t62700, NM(488), SITE(39030), t62701, uint32_t(6)); }); });
for (Walk t62702(listed({Value((-1.0)), Value(1.0)})); t62702.next();) { Value d_33952 = t62702.now();
if (less(({ const Value t62703[] = {s2_33918, Value(e_33950), add(Value(20.0), d_33952)}; call(G.hash_268, undefined, t62703, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t62704 = P15_33914; ({ const Value t62705[] = {add(x_33951, Value((num(d_33952) * 0.66))), Value(1.5), Value(0.12), ({ const Value t62706[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_33923, undefined, t62706, uint32_t(1)); }), Value(false)}; invoke(t62704, NM(349), SITE(39031), t62705, uint32_t(5)); }); });
(void)({ const Value t62707 = P15_33914; ({ const Value t62708[] = {listed({listed({add(x_33951, Value((num(d_33952) * 0.5))), Value(1.36)}), listed({add(x_33951, Value((num(d_33952) * 0.84))), Value(1.36)}), listed({add(x_33951, Value((num(d_33952) * 0.88))), Value(0.7)}), listed({add(x_33951, Value((num(d_33952) * 0.46))), Value(0.7)})}), ({ const Value t62709[] = {({ const Value t62712 = ({ Value t62711 = G.BAND_3915; element(t62711, double(i32((num(({ const Value t62710[] = {s2_33918, Value(e_33950), add(Value(30.0), d_33952)}; call(G.hash_268, undefined, t62710, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t62713[] = {Value(function(w3845, "", 1, {}, 2))}; invoke(t62712, NM(16), SITE(39032), t62713, uint32_t(1)); }); })}; call(f3_33923, undefined, t62709, uint32_t(1)); }), Value(false)}; invoke(t62707, NM(487), SITE(39033), t62708, uint32_t(3)); }); });
}
}
}
(void)({ const Value t62714 = P15_33914; ({ const Value t62715[] = {Value((num(x_33951) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t62716[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_33923, undefined, t62716, uint32_t(1)); }), Value(false)}; invoke(t62714, NM(488), SITE(39034), t62715, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_33946, TX(2423))) {
{ double j_33954 = 0.0;
for (; (j_33954 < 3.0); (j_33954 = (j_33954 + 1.0))) {
{
(void)({ const Value t62718 = P15_33914; ({ const Value t62719[] = {add(a2_33915, Value(0.5)), Value((0.5 + (j_33954 * 0.55))), Value((w_33916 - 1.0)), Value(0.06), wood5_33947, Value(false)}; invoke(t62718, NM(488), SITE(39035), t62719, uint32_t(6)); }); });
{ double e_33955 = 0.0;
for (; (e_33955 < ((w_33916 - 1.2) / 0.3)); (e_33955 = (e_33955 + 1.0))) {
(void)({ const Value t62721 = P15_33914; ({ const Value t62722[] = {({ Value t62723 = add(a2_33915, Value(0.6)); add(t62723, Value((e_33955 * 0.3))); }), Value((0.56 + (j_33954 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t62724[] = {s2_33918, Value(e_33955), Value(j_33954)}; call(G.hash_268, undefined, t62724, uint32_t(3)); }))))), ({ const Value t62725[] = {({ Value t62727 = G.BAND_3915; element(t62727, double(i32((num(({ const Value t62726[] = {s2_33918, Value(e_33955), Value((j_33954 + 40.0))}; call(G.hash_268, undefined, t62726, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33923, undefined, t62725, uint32_t(1)); }), Value(false)}; invoke(t62721, NM(488), SITE(39036), t62722, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_33946, TX(2421))) {
{ double e_33956 = 0.0;
for (; (e_33956 < 7.0); (e_33956 = (e_33956 + 1.0))) {
{
Value x_33957 = ({ Value t62729 = add(a2_33915, Value(0.8)); add(t62729, Value(((e_33956 * (w_33916 - 1.6)) / 6.0))); }); Value q3_33958 = ({ Value t62731 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t62731, double(i32((num(({ const Value t62730[] = {s2_33918, Value(e_33956), Value(44.0)}; call(G.hash_268, undefined, t62730, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t62732 = P15_33914; ({ const Value t62733[] = {Value((num(x_33957) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t62734[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_33923, undefined, t62734, uint32_t(1)); }), Value(false)}; invoke(t62732, NM(488), SITE(39037), t62733, uint32_t(6)); }); });
(void)({ const Value t62735 = P15_33914; ({ const Value t62736[] = {listed({listed({Value((num(x_33957) - 0.15)), Value(0.7)}), listed({add(x_33957, Value(0.15)), Value(0.7)}), listed({add(x_33957, Value(0.28)), Value(1.15)}), listed({Value((num(x_33957) - 0.28)), Value(1.15)})}), ({ const Value t62737[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_33923, undefined, t62737, uint32_t(1)); }), Value(false)}; invoke(t62735, NM(487), SITE(39038), t62736, uint32_t(3)); }); });
for (Walk t62738(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t62738.next();) { Value d_33959 = t62738.now();
(void)({ const Value t62739 = P15_33914; ({ const Value t62740[] = {add(x_33957, d_33959), Value((1.2 + (0.08 * num(({ const Value t62741[] = {s2_33918, Value(e_33956), Value(((num(d_33959) * 9.0) + 5.0))}; call(G.hash_268, undefined, t62741, uint32_t(3)); }))))), Value(0.1), ({ const Value t62742[] = {q3_33958}; call(f3_33923, undefined, t62742, uint32_t(1)); }), Value(false)}; invoke(t62739, NM(349), SITE(39039), t62740, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_33960 = 0.0;
for (; (j_33960 < 2.0); (j_33960 = (j_33960 + 1.0))) {
{
(void)({ const Value t62744 = P15_33914; ({ const Value t62745[] = {add(a2_33915, Value(0.5)), Value((0.8 + (j_33960 * 0.6))), Value((w_33916 - 1.0)), Value(0.05), ({ const Value t62746[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_33923, undefined, t62746, uint32_t(1)); }), Value(false)}; invoke(t62744, NM(488), SITE(39040), t62745, uint32_t(6)); }); });
{ double e_33961 = 0.0;
for (; (e_33961 < ((w_33916 - 1.4) / 0.62)); (e_33961 = (e_33961 + 1.0))) {
{
(void)({ const Value t62748 = P15_33914; ({ const Value t62749[] = {({ Value t62750 = add(a2_33915, Value(0.7)); add(t62750, Value((e_33961 * 0.62))); }), Value((0.9 + (j_33960 * 0.6))), Value(0.15), Value(0.1), ({ const Value t62751[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33923, undefined, t62751, uint32_t(1)); }), Value(false)}; invoke(t62748, NM(488), SITE(39041), t62749, uint32_t(6)); }); });
(void)({ const Value t62752 = P15_33914; ({ const Value t62753[] = {({ Value t62754 = add(a2_33915, Value(0.9)); add(t62754, Value((e_33961 * 0.62))); }), Value((0.9 + (j_33960 * 0.6))), Value(0.15), Value(0.1), ({ const Value t62755[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33923, undefined, t62755, uint32_t(1)); }), Value(false)}; invoke(t62752, NM(488), SITE(39042), t62753, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t62756[] = {K2_33913, P15_33914, add(a2_33915, Value(0.2)), Value((h4_33917 - 0.92)), Value((w_33916 - 0.4)), Value(0.74), ({ const Value t62757[] = {listed({TX(2418), TX(2419), TX(2420), TX(2421), TX(2422), TX(2423)}), s2_33918}; call(G.turnOf2_3980, undefined, t62757, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(615), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate5_3934, undefined, t62756, uint32_t(9)); });
}
} else {
{
(void)({ const Value t62758 = P15_33914; ({ const Value t62759[] = {a2_33915, Value(0.0), Value(w_33916), Value(h4_33917), ({ const Value t62760[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_33923, undefined, t62760, uint32_t(1)); })}; invoke(t62758, NM(488), SITE(39043), t62759, uint32_t(5)); }); });
(void)({ const Value t62761 = P15_33914; ({ const Value t62762[] = {add(a2_33915, Value((w_33916 * 0.56))), Value(0.0), Value((w_33916 * 0.36)), Value(2.4), cool_33928}; invoke(t62761, NM(488), SITE(39044), t62762, uint32_t(5)); }); });
(void)({ const Value t62763 = P15_33914; ({ const Value t62764[] = {add(a2_33915, Value(0.2)), Value(0.7), Value((w_33916 * 0.3)), Value(1.9), ({ const Value t62765[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_33923, undefined, t62765, uint32_t(1)); })}; invoke(t62763, NM(488), SITE(39045), t62764, uint32_t(5)); }); });
if (big4_33924) {
{ double e_33962 = 0.0;
for (; (e_33962 < 5.0); (e_33962 = (e_33962 + 1.0))) {
(void)({ const Value t62767 = P15_33914; ({ const Value t62768[] = {add(a2_33915, Value(0.28)), Value((0.84 + (e_33962 * 0.34))), Value(((w_33916 * 0.3) - 0.16)), Value(0.26), ({ const Value t62769[] = {K2_33913, ({ Value t62771 = G.BAND_3915; element(t62771, double(i32((num(({ const Value t62770[] = {s2_33918, Value(e_33962)}; call(G.hash_268, undefined, t62770, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit6_3930, undefined, t62769, uint32_t(3)); }), Value(false)}; invoke(t62767, NM(488), SITE(39046), t62768, uint32_t(6)); }); });
} }
}
(void)f3846(K2_33913, P15_33914, add(a2_33915, Value((w_33916 * 0.36))), s2_33918, MISSING);
(void)({ const Value t62772[] = {K2_33913, P15_33914, a2_33915, Value((h4_33917 - 0.7)), Value(w_33916), Value(0.7), ({ const Value t62773[] = {get(G.WORD_3925, NM(1769), SITE(39047)), s2_33918}; call(G.turnOf2_3980, undefined, t62773, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(615), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate5_3934, undefined, t62772, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// arcadegate 124711
Value f3967(Value K2_34761, Value i_34762, Value T6_34763) { Globals& G = *now_; 
Value P15_34764 = ({ const Value t64907[] = {K2_34761, T6_34763}; call(G.at10_4036, undefined, t64907, uint32_t(2)); }); Value f3_34765 = ({ const Value t64908[] = {K2_34761}; call(G.near6_3195, undefined, t64908, uint32_t(1)); }); const Value t64909 = K2_34761; needObject(t64909); Value L5_34766 = get(t64909, NM(207), SITE(40021)); Value c2_34767 = get(t64909, NM(186), SITE(40022)); Value s2_34768 = get(i_34762, NM(516), SITE(40023)); Value n3_34769 = ({ const Value t64910[] = {K2_34761}; call(G.eve3_3928, undefined, t64910, uint32_t(1)); }); Value name_34770 = ({ Value t64912 = listed({TX(2485), TX(2486), TX(2487), TX(2488)}); element(t64912, ({ const Value t64911[] = {s2_34768, Value(4.0)}; call(G.mod2_3982, undefined, t64911, uint32_t(2)); })); });
Value signs_34771 = Value(array());
{ Box* q2_34773 = box(Value(0.0));
for (bool t64913 = false;; t64913 = true) { if (t64913) { q2_34773 = box(q2_34773->v); (q2_34773->v = Value((num(q2_34773->v) + 1.0)));
 } if (!less(q2_34773->v, Value(5.0), 2)) break;
{
double k_34774 = (1.0 - (num(q2_34773->v) * 0.13)); double y_34775 = (1.6 * (1.0 - k_34774));
(void)({ const Value t64914 = P15_34764; ({ const Value t64915[] = {listed({listed({Value(((-5.6) * k_34774)), Value(y_34775)}), listed({Value(((-5.6) * k_34774)), Value(((6.0 * k_34774) + y_34775))}), listed({Value(((-5.4) * k_34774)), Value(((9.0 * k_34774) + y_34775)), Value(0.0), Value(((9.2 * k_34774) + y_34775))}), listed({Value((5.4 * k_34774)), Value(((9.0 * k_34774) + y_34775)), Value((5.6 * k_34774)), Value(((6.0 * k_34774) + y_34775))}), listed({Value((5.6 * k_34774)), Value(y_34775)})}), ({ const Value t64916 = K2_34761; ({ const Value t64917[] = {({ const Value t64918 = K2_34761; ({ const Value t64919[] = {({ const Value t64920 = K2_34761; ({ const Value t64921[] = {({ const Value t64922 = L5_34766; ({ const Value t64923[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t64922, NM(193), SITE(40024), t64923, uint32_t(1)); }); }), G.BLACK21_3911, Value((0.1 * num(q2_34773->v)))}; invoke(t64920, NM(480), SITE(40025), t64921, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_34769))))}; invoke(t64918, NM(480), SITE(40026), t64919, uint32_t(3)); }); })}; invoke(t64916, NM(479), SITE(40027), t64917, uint32_t(1)); }); })}; invoke(t64914, NM(722), SITE(40028), t64915, uint32_t(2)); }); });
for (Walk t64924(listed({Value((-1.0)), Value(1.0)})); t64924.next();) { Value d_34776 = t64924.now();
(void)({ const Value t64925 = signs_34771; ({ const Value t64926[] = {Value(function(w3968, "", 0, {Value(reinterpret_cast<uint64_t>(q2_34773), 0), K2_34761, P15_34764, d_34776, Value(k_34774), Value(y_34775), s2_34768}, 2))}; invoke(t64925, NM(1190), SITE(40029), t64926, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t64927 = P15_34764; ({ const Value t64928[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t64929 = K2_34761; ({ const Value t64930[] = {({ const Value t64931 = K2_34761; ({ const Value t64932[] = {({ const Value t64933 = L5_34766; ({ const Value t64934[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t64933, NM(193), SITE(40030), t64934, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_34769))))}; invoke(t64931, NM(480), SITE(40031), t64932, uint32_t(3)); }); })}; invoke(t64929, NM(479), SITE(40032), t64930, uint32_t(1)); }); }), Value(false)}; invoke(t64927, NM(487), SITE(40033), t64928, uint32_t(3)); }); });
for (Walk t64935(listed({Value((-1.0)), Value(1.0)})); t64935.next();) { Value d_34778 = t64935.now();
{ double q2_34779 = 0.0;
for (; (q2_34779 < 5.0); (q2_34779 = (q2_34779 + 1.0))) {
{
double k_34780 = (1.0 - (q2_34779 * 0.13)); double k2_34781 = (k_34780 - 0.115); double y_34782 = (1.6 * (1.0 - k_34780)); double y2_34783 = (1.6 * (1.0 - k2_34781));
(void)({ const Value t64937 = P15_34764; ({ const Value t64938[] = {listed({listed({Value(((num(d_34778) * 5.55) * k_34780)), Value(y_34782)}), listed({Value(((num(d_34778) * 5.55) * k2_34781)), Value(y2_34783)}), listed({Value(((num(d_34778) * 5.55) * k2_34781)), Value((y2_34783 + (2.5 * k2_34781)))}), listed({Value(((num(d_34778) * 5.55) * k_34780)), Value((y_34782 + (2.5 * k_34780)))})}), ({ const Value t64939 = K2_34761; ({ const Value t64940[] = {({ const Value t64941 = K2_34761; ({ const Value t64942[] = {({ const Value t64943 = K2_34761; ({ const Value t64944[] = {({ const Value t64945 = L5_34766; ({ const Value t64946[] = {({ Value t64948 = G.BAND_3915; element(t64948, ({ const Value t64947[] = {add(add(s2_34768, Value((q2_34779 * 3.0))), d_34778), Value(8.0)}; call(G.mod2_3982, undefined, t64947, uint32_t(2)); })); })}; invoke(t64945, NM(193), SITE(40034), t64946, uint32_t(1)); }); }), ({ const Value t64949 = K2_34761; ({ const Value t64950[] = {G.WARM25_3909, get(L5_34766, NM(104), SITE(40035)), Value(0.4)}; invoke(t64949, NM(480), SITE(40036), t64950, uint32_t(3)); }); }), Value(0.55)}; invoke(t64943, NM(480), SITE(40037), t64944, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_34769)))}; invoke(t64941, NM(480), SITE(40038), t64942, uint32_t(3)); }); })}; invoke(t64939, NM(479), SITE(40039), t64940, uint32_t(1)); }); }), Value(false)}; invoke(t64937, NM(487), SITE(40040), t64938, uint32_t(3)); }); });
}
} }
}
for (Walk t64951(signs_34771); t64951.next();) { Value g_34784 = t64951.now();
(void)call(g_34784, undefined, nullptr, uint32_t(0));
}
{ double e_34785 = 0.0;
for (; (e_34785 < 5.0); (e_34785 = (e_34785 + 1.0))) {
(void)({ const Value t64953[] = {K2_34761, get(i_34762, NM(103), SITE(40041)), add(get(i_34762, NM(522), SITE(40042)), Value(0.1)), Value(({ double t64954 = (num(s2_34768) * 9.0); (t64954 + e_34785); })), Value(9.0), Value((0.9 + (0.1 * e_34785))), made(SHAPE(230), {Value(0.86)})}; call(G.goes_4040, undefined, t64953, uint32_t(7)); });
} }
for (Walk t64955(listed({Value((-1.0)), Value(1.0)})); t64955.next();) { Value d_34786 = t64955.now();
(void)({ const Value t64956 = P15_34764; ({ const Value t64957[] = {Value(((num(d_34786) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t64958[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_34765, undefined, t64958, uint32_t(1)); })}; invoke(t64956, NM(488), SITE(40043), t64957, uint32_t(5)); }); });
}
(void)({ const Value t64959 = P15_34764; ({ const Value t64960[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t64961[] = {K2_34761, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit6_3930, undefined, t64961, uint32_t(3)); })}; invoke(t64959, NM(722), SITE(40044), t64960, uint32_t(2)); }); });
(void)({ const Value t64962[] = {K2_34761, P15_34764, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_34770, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(614), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate5_3934, undefined, t64962, uint32_t(9)); });
Value l_34772 = Value(array());
{ double e_34787 = 0.0;
for (; (e_34787 <= 22.0); (e_34787 = (e_34787 + 1.0))) {
{
double a2_34788 = ((M_PI * e_34787) / 22.0);
(void)({ const Value t64964 = l_34772; ({ const Value t64965[] = {listed({Value(((-std::cos(a2_34788)) * 6.7)), Value((6.0 + (std::sin(a2_34788) * 5.0)))})}; invoke(t64964, NM(2), SITE(40045), t64965, uint32_t(1)); }); });
}
} }
(void)({ const Value t64966[] = {K2_34761, P15_34764, l_34772, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_34769))), Value(1.2)}; call(G.lampRow_3258, undefined, t64966, uint32_t(6)); });
return undefined;
}
Value w3967(const Call& c) { (void)c;  return Value(f3967(c[0], c[1], c[2])); }
// commuter 124989
Value f3990(Value K2_34987, Value P15_34988, double x_34989, double dir_34990, bool head6_34991, bool tail4_34992, Value k_34993) { Globals& G = *now_; 
Value f3_34994 = ({ const Value t65552[] = {K2_34987}; call(G.near6_3195, undefined, t65552, uint32_t(1)); }); Value q2_34995 = ({ Value t65553 = G.LINE2_4048; element(t65553, double(i32(num(k_34993)) & i32(3.0))); }); const Value t65554 = K2_34987; needObject(t65554); Value L5_34996 = get(t65554, NM(207), SITE(40298)); double a2_34997 = (x_34989 - 9.9);
if ((({ Value t65557 = ({ const Value t65555 = P15_34988; ({ const Value t65556[] = {Value((a2_34997 + 20.0))}; invoke(t65555, NM(481), SITE(40299), t65556, uint32_t(1)); }); }); less(t65557, Value((num(get(get(K2_34987, NM(488), SITE(40300)), NM(7), SITE(40301))) - 5.0)), 0); }) || ({ Value t65560 = ({ const Value t65558 = P15_34988; ({ const Value t65559[] = {Value(a2_34997)}; invoke(t65558, NM(481), SITE(40302), t65559, uint32_t(1)); }); }); less(t65560, add(get(K2_34987, NM(526), SITE(40303)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t65561 = P15_34988; ({ const Value t65562[] = {Value(a2_34997), Value(1.0), Value(19.8), Value(2.75), ({ const Value t65563[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_34994, undefined, t65563, uint32_t(1)); })}; invoke(t65561, NM(488), SITE(40304), t65562, uint32_t(5)); }); });
(void)({ const Value t65564 = P15_34988; ({ const Value t65565[] = {Value(a2_34997), Value(3.3), Value(19.8), Value(0.3), ({ const Value t65566[] = {q2_34995}; call(f3_34994, undefined, t65566, uint32_t(1)); }), Value(false)}; invoke(t65564, NM(488), SITE(40305), t65565, uint32_t(6)); }); });
(void)({ const Value t65567 = P15_34988; ({ const Value t65568[] = {Value(a2_34997), Value(1.5), Value(19.8), Value(0.22), ({ const Value t65569[] = {q2_34995}; call(f3_34994, undefined, t65569, uint32_t(1)); }), Value(false)}; invoke(t65567, NM(488), SITE(40306), t65568, uint32_t(6)); }); });
Value l_34998 = ({ const Value t65570 = K2_34987; ({ const Value t65571[] = {({ const Value t65572 = K2_34987; ({ const Value t65573[] = {({ const Value t65574 = K2_34987; ({ const Value t65575[] = {({ const Value t65576 = L5_34996; ({ const Value t65577[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t65576, NM(193), SITE(40307), t65577, uint32_t(1)); }); }), get(L5_34996, NM(506), SITE(40308)), Value(0.25)}; invoke(t65574, NM(480), SITE(40309), t65575, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t65578[] = {K2_34987}; call(G.eve3_3928, undefined, t65578, uint32_t(1)); }))))}; invoke(t65572, NM(480), SITE(40310), t65573, uint32_t(3)); }); })}; invoke(t65570, NM(479), SITE(40311), t65571, uint32_t(1)); }); });
{ double e_34999 = 0.0;
for (; (e_34999 < 4.0); (e_34999 = (e_34999 + 1.0))) {
{
(void)({ const Value t65580 = P15_34988; ({ const Value t65581[] = {Value(((a2_34997 + 1.0) + (e_34999 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t65582[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_34994, undefined, t65582, uint32_t(1)); })}; invoke(t65580, NM(488), SITE(40312), t65581, uint32_t(5)); }); });
(void)({ const Value t65583 = P15_34988; ({ const Value t65584[] = {Value(((a2_34997 + 1.15) + (e_34999 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_34998, Value(false)}; invoke(t65583, NM(488), SITE(40313), t65584, uint32_t(6)); }); });
(void)({ const Value t65585 = P15_34988; ({ const Value t65586[] = {Value(((a2_34997 + 2.7) + (e_34999 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_34998, Value(false)}; invoke(t65585, NM(488), SITE(40314), t65586, uint32_t(6)); }); });
}
} }
if ((head6_34991 || tail4_34992)) {
{
double e_35000 = ((((head6_34991 ? 1.0 : (-1.0)) * dir_34990) > 0.0) ? (a2_34997 + 18.9) : (a2_34997 - 0.05));
(void)({ const Value t65587 = P15_34988; ({ const Value t65588[] = {Value(e_35000), Value(2.2), Value(0.95), Value(1.2), ({ const Value t65589[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_34994, undefined, t65589, uint32_t(1)); })}; invoke(t65587, NM(488), SITE(40315), t65588, uint32_t(5)); }); });
if ((less(({ const Value t65590[] = {K2_34987}; call(G.eve3_3928, undefined, t65590, uint32_t(1)); }), Value(0.05), 1) || head6_34991)) {
(void)({ const Value t65591[] = {K2_34987, ({ const Value t65592 = P15_34988; ({ const Value t65593[] = {Value(((((head6_34991 ? 1.0 : (-1.0)) * dir_34990) > 0.0) ? (a2_34997 + 19.9) : a2_34997))}; invoke(t65592, NM(481), SITE(40316), t65593, uint32_t(1)); }); }), ({ const Value t65594 = P15_34988; ({ const Value t65595[] = {Value(1.6)}; invoke(t65594, NM(485), SITE(40317), t65595, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34988, NM(302), SITE(40318))))), (head6_34991 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED17_3912), Value((0.3 + (0.5 * num(({ const Value t65596[] = {K2_34987}; call(G.eve3_3928, undefined, t65596, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t65591, uint32_t(6)); });
}
}
}
(void)({ const Value t65597 = P15_34988; ({ const Value t65598[] = {Value((a2_34997 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65599[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34994, undefined, t65599, uint32_t(1)); })}; invoke(t65597, NM(488), SITE(40319), t65598, uint32_t(5)); }); });
(void)({ const Value t65600 = P15_34988; ({ const Value t65601[] = {Value((a2_34997 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t65602[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_34994, undefined, t65602, uint32_t(1)); })}; invoke(t65600, NM(488), SITE(40320), t65601, uint32_t(5)); }); });
(void)({ const Value t65603 = P15_34988; ({ const Value t65604[] = {listed({listed({listed({Value((a2_34997 + 9.0)), Value(3.75)}), listed({Value((a2_34997 + 9.8)), Value(4.7)}), listed({Value((a2_34997 + 10.6)), Value(3.75)})})}), ({ const Value t65605[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_34994, undefined, t65605, uint32_t(1)); }), Value(1.0)}; invoke(t65603, NM(210), SITE(40321), t65604, uint32_t(3)); }); });
return undefined;
}
// most2 129354
Value f4045(double x_35487, Value s2_35488, double h0_35489, double h1_35490, double k_35458, Value m3_35460, double k2_35459, double foot8_35465, double W9_35456, Value d_35463) { 
if ((h1_35490 <= h0_35489)) {
return null;
}
Value n4_35491 = construct(global(NM(653), SITE(41033)), nullptr, uint32_t(0)); double dx_35492 = Jmax(1.0, double(i32(((k_35458 * num(m3_35460)) * 0.22)) | i32(0.0))); double dy_35493 = Jmax(1.0, double(i32(((k2_35459 * num(m3_35460)) * 0.16)) | i32(0.0)));
Value best2_35494 = null;
{ double y_35495 = Jmax(0.0, (foot8_35465 - Jround(((h1_35490 * k2_35459) * num(m3_35460)))));
for (; ({ double t66850 = y_35495; (t66850 < (foot8_35465 - ((h0_35489 * k2_35459) * num(m3_35460)))); }); (void)(y_35495 = (y_35495 + dy_35493))) {
{ double e_35496 = 0.0;
for (; ({ double t66852 = e_35496; (t66852 < ((5.0 * k_35458) * num(m3_35460))); }); (void)(e_35496 = (e_35496 + dx_35492))) {
{
double X_35497 = (x_35487 + (num(s2_35488) * e_35496));
if (((X_35497 < 0.0) || (X_35497 >= W9_35456))) {
break;
}
double q2_35498 = (((y_35495 * W9_35456) + X_35497) * 4.0);
if ((less(element(d_35463, (q2_35498 + 3.0)), Value(200.0), 0) || (({ Value t66853 = element(d_35463, (q2_35498 + 2.0)); less(t66853, Value((num(element(d_35463, q2_35498)) - 8.0)), 1); }) && less(({ Value t66855 = ({ Value t66854 = element(d_35463, q2_35498); add(t66854, element(d_35463, (q2_35498 + 1.0))); }); add(t66855, element(d_35463, (q2_35498 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_35499 = ({ double t66857 = ({ double t66856 = double(int32_t(u32(double(i32(num(element(d_35463, q2_35498))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t66856) | i32(double(int32_t(u32(double(i32(num(element(d_35463, (q2_35498 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t66857) | i32(double(i32(num(element(d_35463, (q2_35498 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_35500 = ({ const Value t66858 = n4_35491; ({ const Value t66859[] = {Value(id_35499)}; invoke(t66858, NM(75), SITE(41034), t66859, uint32_t(1)); }); });
if (!truthy(v_35500)) {
(void)({ const Value t66860 = n4_35491; ({ const Value t66861[] = {Value(id_35499), (v_35500 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t66860, NM(76), SITE(41035), t66861, uint32_t(2)); }); });
}
(void)({ const Value t66862 = v_35500; const Value t66863 = Value(0.0); const Value t66864 = element(t66862, t66863); const Value t66865 = add(t66864, element(d_35463, q2_35498)); put(t66862, t66863, t66865); t66865; });
(void)({ const Value t66866 = v_35500; const Value t66867 = Value(1.0); const Value t66868 = element(t66866, t66867); const Value t66869 = add(t66868, element(d_35463, (q2_35498 + 1.0))); put(t66866, t66867, t66869); t66869; });
(void)({ const Value t66870 = v_35500; const Value t66871 = Value(2.0); const Value t66872 = element(t66870, t66871); const Value t66873 = add(t66872, element(d_35463, (q2_35498 + 2.0))); put(t66870, t66871, t66873); t66873; });
({ const Value t66874 = v_35500; const Value t66875 = Value(3.0); const Value t66876 = element(t66874, t66875); const double t66877 = (num(t66876) + 1.0); put(t66874, t66875, Value(t66877)); t66877; });
if ((!truthy(best2_35494) || ({ Value t66878 = element(v_35500, 3.0); less(t66878, element(best2_35494, 3.0), 1); }))) {
(void)(best2_35494 = v_35500);
}
}
} }
} }
return ({ const Value t66882 = best2_35494; !truthy(t66882) ? t66882 : listed({Value(({ Value t66879 = element(best2_35494, 0.0); (num(t66879) / num(element(best2_35494, 3.0))); })), Value(({ Value t66880 = element(best2_35494, 1.0); (num(t66880) / num(element(best2_35494, 3.0))); })), Value(({ Value t66881 = element(best2_35494, 2.0); (num(t66881) / num(element(best2_35494, 3.0))); }))}); });
}
// farms 129622
Value f4081(Value sc_35756, Value L5_35757, Value out10_35758, double S03_35759, Value len3_35760, Value free4_35761) { Globals& G = *now_; 
Value w_35762 = get(sc_35756, NM(4), SITE(41247)); Value F6_35763 = ({ Value t67222 = G.FORM3_4199; element(t67222, get(get(w_35762, NM(104), SITE(41248)), NM(80), SITE(41249))); }); Value sd_35764 = get(w_35762, NM(516), SITE(41250));
if (truthy(({ const bool t67223 = !truthy(F6_35763); t67223 ? Value(t67223) : get(w_35762, NM(457), SITE(41251)); }))) {
return undefined;
}
Value snow2_35767 = (less(get(sc_35756, NM(559), SITE(41252)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t67224(listed({Value((-1.0)), Value(1.0)})); t67224.next();) { Value side8_35772 = t67224.now();
{ double n3_35773 = 5.0;
for (; (n3_35773 <= 7.0); (n3_35773 = (n3_35773 + 1.0))) {
{
Value z_35774 = ({ Value t67226 = G.Z4_4184; element(t67226, n3_35773); }); Value G23_35775 = ({ const Value t67227[] = {z_35774, Value(1.0)}; call(G.HOME4_4198, undefined, t67227, uint32_t(2)); });
{ double i_35776 = std::ceil((S03_35759 / num(G23_35775)));
for (; ({ double t67229 = (i_35776 * num(G23_35775)); less(Value(t67229), add(Value(S03_35759), len3_35760), 0); }); (i_35776 = (i_35776 + 1.0))) {
{
double X_35777 = (i_35776 * num(G23_35775)); double k_35778 = ({ double t67230 = i_35776; (t67230 + (less(side8_35772, Value(0.0), 1) ? G.OTHER2_4185 : 0.0)); }); Value r4_35779 = ({ const Value t67231[] = {sd_35764, Value((760.0 + n3_35773)), Value(k_35778)}; call(G.hash_268, undefined, t67231, uint32_t(3)); }); double p_35780 = (num(({ const Value t67232 = w_35762; ({ const Value t67233[] = {Value(X_35777), Value(function(w4084, "", 1, {}, 2))}; invoke(t67232, NM(267), SITE(41253), t67233, uint32_t(2)); }); })) * 0.8);
if (((((less(r4_35779, Value(0.85), 1) || less(r4_35779, Value(p_35780), 1)) || ({ Value t67234 = f814(w_35762, Value(X_35777), side8_35772); less(t67234, Value((num(z_35774) - 20.0)), 0); })) || !truthy(({ const Value t67235[] = {Value(X_35777), Value(30.0)}; call(free4_35761, undefined, t67235, uint32_t(2)); }))) || !truthy(({ const Value t67236 = get(sc_35756, NM(104), SITE(41254)); ({ const Value t67237[] = {Value(X_35777), z_35774, side8_35772}; invoke(t67236, NM(1544), SITE(41255), t67237, uint32_t(3)); }); })))) {
continue;
}
Value q0_35781 = ({ const Value t67238 = sc_35756; ({ const Value t67239[] = {Value(X_35777), out10_35758}; invoke(t67238, NM(178), SITE(41256), t67239, uint32_t(2)); }); }); double o_35782 = (num(side8_35772) * (less(side8_35772, Value(0.0), 0) ? (num(z_35774) - 30.0) : (num(add(get(q0_35781, NM(774), SITE(41257)), z_35774)) - 47.5))); Value q2_35783 = ({ const Value t67240[] = {q0_35781, Value(o_35782)}; call(G.square_4173, undefined, t67240, uint32_t(2)); });
if ((less(side8_35772, Value(0.0), 0) && !equal(({ const Value t67241 = sc_35756; ({ const Value t67242[] = {Value(X_35777), z_35774, ({ const Value t67243 = sc_35756; ({ const Value t67244[] = {q2_35783, side8_35772, Value(std::fabs(o_35782)), Value(X_35777)}; invoke(t67243, NM(775), SITE(41258), t67244, uint32_t(4)); }); })}; invoke(t67241, NM(777), SITE(41259), t67242, uint32_t(3)); }); }), null))) {
continue;
}
const Value t67245 = listOf(F6_35763); Value walls2_35785 = element(t67245, 0.0); Value roofs_35786 = element(t67245, 1.0); Value H7_35787 = element(t67245, 2.0); Value R6_35788 = element(t67245, 3.0); Value w0_35789 = element(t67245, 4.0); Value w1_35790 = element(t67245, 5.0); Value eaves_35791 = element(t67245, 6.0); Value wood5_35792 = element(t67245, 7.0); bool big4_35793 = less(r4_35779, Value((p_35780 * 0.5)), 0);
Value v_35794 = ({ const Value t67246[] = {q2_35783, Value(o_35782)}; call(G.bow2_4175, undefined, t67246, uint32_t(2)); });
Box* y02_35796 = box(Value(0.0));
{
double lo_35810 = 1000000000.0; double hi_35811 = (-1000000000.0);
for (Walk t67247(listed({Value((-8.0)), add(w0_35789, Value(6.0)), Value(((2.0 * num(w0_35789)) + 12.0))})); t67247.next();) { Value a2_35812 = t67247.now();
for (Walk t67248(listed({Value((-10.0)), Value(4.0), Value(20.0)})); t67248.next();) { Value b_35813 = t67248.now();
{
Value g_35814 = f4086(a2_35812, b_35813, sc_35756, out10_35758, q2_35783, v_35794, side8_35772, X_35777);
(void)(lo_35810 = Jmin(lo_35810, num(g_35814)));
(void)(hi_35811 = Jmax(hi_35811, num(g_35814)));
}
}
}
if (({ double t67250 = ({ double t67249 = hi_35811; (t67249 - lo_35810); }); (t67250 > (equal(get(get(w_35762, NM(104), SITE(41260)), NM(80), SITE(41261)), TX(56)) ? 13.0 : 7.5)); })) {
continue;
}
}

Value W9_35800 = add(w0_35789, Value((num(w1_35790) * num(f4085(0.0, sd_35764, k_35778))))); Value u_35801 = f4085(1.0, sd_35764, k_35778); Value wall6_35802 = f4082(walls2_35785, u_35801); Value roof6_35803 = f4082(roofs_35786, f4085(2.0, sd_35764, k_35778)); double deep4_35804 = (truthy(eaves_35791) ? 8.0 : 11.0);
(void)f4089(Value(0.0), W9_35800, 0.0, deep4_35804, H7_35787, R6_35788, wall6_35802, roof6_35803, eaves_35791, snow2_35767, y02_35796, out10_35758, L5_35757, wood5_35792, sc_35756, q2_35783, v_35794, side8_35772, X_35777);
Value lamp8_35805 = f4087(Value((num(W9_35800) * 0.3)), (-0.3), Value(1.7), q2_35783, v_35794, side8_35772, y02_35796, out10_35758);
if ((big4_35793 && !equal(get(get(w_35762, NM(104), SITE(41262)), NM(80), SITE(41263)), TX(487)))) {
(void)({ Value t67252 = add(W9_35800, Value(3.0)); Value t67253 = ({ Value t67251 = add(W9_35800, Value(3.0)); add(t67251, Value((num(W9_35800) * 1.1))); }); double t67254 = (num(H7_35787) * 0.8); f4089(t67252, t67253, 2.0, 11.0, Value(t67254), Value(2.2), ((equal(get(get(w_35762, NM(104), SITE(41264)), NM(80), SITE(41265)), TX(49)) && less(u_35801, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f4083(wall6_35802, 0.86)), roof6_35803, Value(1.0), snow2_35767, y02_35796, out10_35758, L5_35757, wood5_35792, sc_35756, q2_35783, v_35794, side8_35772, X_35777); });
} else {
if (big4_35793) {
(void)({ Value t67255 = add(W9_35800, Value(3.0)); Value t67256 = add(W9_35800, Value(7.5)); f4089(t67255, t67256, 1.0, 6.0, Value(2.5), Value(2.0), f4083(wall6_35802, 0.96), roof6_35803, eaves_35791, snow2_35767, y02_35796, out10_35758, L5_35757, wood5_35792, sc_35756, q2_35783, v_35794, side8_35772, X_35777); });
}
}
if (less(({ const Value t67257[] = {sd_35764, Value(761.0), Value(k_35778), Value(n3_35773)}; call(G.hash_268, undefined, t67257, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t67258 = get(out10_35758, NM(197), SITE(41266)); ({ const Value t67259[] = {made(SHAPE(660), {lamp8_35805, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t67258, NM(2), SITE(41267), t67259, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// function 130155
Value w4166(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36316 = c[0]; 
return ({ const Value t68223[] = {sc_36278, get(e_36316, NM(1204), SITE(41983))}; call(G.R__4233, undefined, t68223, uint32_t(2)); });
}
// function 130180
Value w4171(const Call& c) { (void)c;   const Value A3_36323 = c.fn->held_()[0];  Value e_36338 = c[0]; 
double v_36339 = f4144(A3_36323, e_36338); bool is_36340 = (!!truthy(get(get(e_36338, NM(1204), SITE(42007)), NM(514), SITE(42008))) && ({ Value t68243 = get(get(get(e_36338, NM(1204), SITE(42009)), NM(514), SITE(42010)), NM(80), SITE(42011)); equal(t68243, get(A3_36323, NM(80), SITE(42012))); }));
return Value((is_36340 ? Jmax(v_36339, 0.3) : Jmin(v_36339, (-0.3))));
}
// function 130691
Value w4281(const Call& c) { (void)c;   const Value b_37071 = c.fn->held_()[0]; Box* j_37073 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value bank7_37075 = c.fn->held_()[2]; Box* m3_37076 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value side8_37072 = c.fn->held_()[4];  Value e_37089 = c[0]; 
return f4280(add(Value(20.0), e_37089), b_37071, j_37073, bank7_37075, m3_37076, side8_37072);
}
// Y 132559
double f4425(Value v_38308, double h4_38278, double high4_38279, double k_38284) { 
return ((h4_38278 + (high4_38279 * 0.2)) + (num(v_38308) * k_38284));
}
// function 134958
Value w4476(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value R6_38550 = c.fn->held_()[1]; const Value EARTH3_38603 = c.fn->held_()[2]; const Value out10_38548 = c.fn->held_()[3];  Value i_38696 = c[0]; Value X_38697 = c[1]; Value h4_38698 = c[2]; 
for (Walk t72008(listed({listed({L5_38549, Value(1.0), Value(0.0)}), listed({R6_38550, Value((-1.0)), Value(1.0)})})); t72008.next();) { const Value t72009 = listOf(t72008.now()); Value e_38699 = element(t72009, 0.0); Value g_38700 = element(t72009, 1.0); Value j_38701 = element(t72009, 2.0);
{
double d0_38703 = (f4477(i_38696, j_38701) * num(g_38700)); double d1_38704 = (f4477(add(i_38696, Value(1.0)), j_38701) * num(g_38700));
(void)({ Value t72014 = listed({listed({X_38697, Value(({ Value t72010 = add(e_38699, Value(d0_38703)); (num(t72010) - (0.01 * num(g_38700))); }))}), listed({add(X_38697, Value(1.6)), Value(({ Value t72011 = add(e_38699, Value(d1_38704)); (num(t72011) - (0.01 * num(g_38700))); }))}), listed({add(X_38697, Value(1.6)), ({ Value t72012 = add(e_38699, Value(d1_38704)); add(t72012, Value((0.09 * num(g_38700)))); })}), listed({X_38697, ({ Value t72013 = add(e_38699, Value(d0_38703)); add(t72013, Value((0.07 * num(g_38700)))); })})}); f4464(t72014, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_38548); });
(void)({ Value t72017 = listed({listed({X_38697, Value((num(e_38699) - (0.1 * num(g_38700))))}), listed({add(X_38697, Value(1.6)), Value((num(e_38699) - (0.1 * num(g_38700))))}), listed({add(X_38697, Value(1.6)), add(e_38699, Value(d1_38704))}), listed({X_38697, add(e_38699, Value(d0_38703))})}); f4464(t72017, ({ const Value t72015[] = {EARTH3_38603, Value((less(({ const Value t72016[] = {j_38701}; call(h4_38698, undefined, t72016, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim10_4391, undefined, t72015, uint32_t(2)); }), 4.0, undefined, out10_38548); });
}
}
return undefined;
}
// uv 137957
Value f4630(Value x_39807, Value y_39808, Value r5_39786, double g_39798, Value rise_39793) { 
return listed({x_39807, Value((((num(y_39808) - num(get(r5_39786, NM(368), SITE(45870)))) * g_39798) / num(rise_39793)))});
}
Value w4630(const Call& c) { (void)c; const Value r5_39786 = c.fn->held_()[0]; const double g_39798 = num(c.fn->held_()[1]); const Value rise_39793 = c.fn->held_()[2]; return Value(f4630(c[0], c[1], r5_39786, g_39798, rise_39793)); }
// function 138015
Value w4646(const Call& c) { (void)c;     Value v_39898 = c[0]; 
return element(v_39898, 1.0);
}
// col 138659
Value f4757(Value x_40528, Value cols3_40522, Value sc_40513, Value mid6_40516, double sg_40518, Value out10_40515) { 
double k_40529 = Jround((num(x_40528) * 50.0));
Value p_40530 = ({ const Value t75027 = cols3_40522; ({ const Value t75028[] = {Value(k_40529)}; invoke(t75027, NM(75), SITE(46575), t75028, uint32_t(1)); }); });
if (!truthy(p_40530)) {
(void)({ const Value t75029 = cols3_40522; ({ const Value t75030[] = {Value(k_40529), (p_40530 = ({ const Value t75031 = sc_40513; ({ const Value t75032[] = {Value((num(mid6_40516) - (sg_40518 * num(x_40528)))), out10_40515}; invoke(t75031, NM(178), SITE(46576), t75032, uint32_t(2)); }); }))}; invoke(t75029, NM(76), SITE(46577), t75030, uint32_t(2)); }); });
}
return p_40530;
}
// function 138741
Value w4772(const Call& c) { (void)c;   const Value f3_40621 = c.fn->held_()[0]; const Value P15_40620 = c.fn->held_()[1];  Value x_40629 = c[0]; Value y_40630 = c[1]; 
Value s2_40631 = null;
for (Walk t75168(get(f3_40621, NM(117), SITE(46738))); t75168.next();) { Value e_40633 = t75168.now();
if ((((less(x_40629, Value((num(get(e_40633, NM(321), SITE(46739))) - 0.5)), 1) && less(x_40629, add(get(e_40633, NM(322), SITE(46740)), Value(0.5)), 0)) && ({ Value t75169 = (truthy(get(e_40633, NM(491), SITE(46744))) ? get(get(e_40633, NM(491), SITE(46741)), NM(369), SITE(46742)) : get(e_40633, NM(369), SITE(46743))); less(t75169, add(y_40630, Value(1.2)), 0); })) && !truthy(({ const Value t75171 = s2_40631; !truthy(t75171) ? t75171 : Value(({ Value t75170 = get(s2_40631, NM(369), SITE(46745)); less(t75170, get(e_40633, NM(369), SITE(46746)), 1); })); })))) {
(void)(s2_40631 = e_40633);
}
}
if (truthy(s2_40631)) {
return ({ const Value t75174 = ({ const Value t75172 = P15_40620; ({ const Value t75173[] = {s2_40631}; invoke(t75172, NM(6), SITE(46747), t75173, uint32_t(1)); }); }); ({ const Value t75175[] = {x_40629, y_40630, ({ Value t75176 = get(s2_40631, NM(129), SITE(46748)); add(t75176, Value((num(get(s2_40631, NM(1084), SITE(46749))) / 2.0))); })}; invoke(t75174, NM(81), SITE(46750), t75175, uint32_t(3)); }); });
}
Value q2_40632 = ({ const Value t75177 = P15_40620; ({ const Value t75178[] = {x_40629, Value((num(get(f3_40621, NM(1872), SITE(46751))) - 0.4)), Value(false)}; invoke(t75177, NM(775), SITE(46752), t75178, uint32_t(3)); }); });
return listed({element(q2_40632, 0.0), add(element(q2_40632, 1.0), y_40630), element(q2_40632, 2.0)});
}
// gap2 138922
Value f4784(Value x_40698, Value X_40699, double Y_40700, Value W9_40701, Value pos_40702) { Globals& G = *now_; 
double a2_40704 = f4785(Value(0.0), X_40699, W9_40701); double b_40705 = f4785(Value(G.WIDE11_4558), X_40699, W9_40701); double p_40706 = f4785(pos_40702, X_40699, W9_40701); bool in__40707 = (less(pos_40702, Value((-G.EARLY_4559)), 3) && less(pos_40702, Value(G.WIDE11_4558), 0)); Value c2_40708 = (in__40707 ? TX(2623) : (less(pos_40702, Value(G.WIDE11_4558), 3) ? get(G.C_30, NM(24), SITE(46851)) : get(G.C_30, NM(39), SITE(46852))));
(void)({ const Value t75313 = TX(2635); set(x_40698, NM(27), t75313, SITE(46853)); t75313; });
(void)({ const Value t75314 = x_40698; invoke(t75314, NM(119), SITE(46854), nullptr, uint32_t(0)); });
(void)({ const Value t75315 = x_40698; ({ const Value t75316[] = {Value(((num(X_40699) - num(W9_40701)) - 8.0)), Value((Y_40700 - 25.0)), add(W9_40701, Value(16.0)), Value(41.0), Value(6.0)}; invoke(t75315, NM(1634), SITE(46855), t75316, uint32_t(5)); }); });
(void)({ const Value t75317 = x_40698; invoke(t75317, NM(204), SITE(46856), nullptr, uint32_t(0)); });
(void)({ const Value t75318 = TX(2621); set(x_40698, NM(27), t75318, SITE(46857)); t75318; });
(void)({ const Value t75319 = x_40698; ({ const Value t75320[] = {Value((num(X_40699) - num(W9_40701))), Value(Y_40700), W9_40701, Value(3.0)}; invoke(t75319, NM(46), SITE(46858), t75320, uint32_t(4)); }); });
(void)({ const Value t75321 = c2_40708; set(x_40698, NM(27), t75321, SITE(46859)); t75321; });
(void)({ const Value t75322 = x_40698; ({ const Value t75323[] = {Value((num(X_40699) - num(W9_40701))), Value(Y_40700), Value(Jmax(0.0, num(add(Value((p_40706 - num(X_40699))), W9_40701)))), Value(3.0)}; invoke(t75322, NM(46), SITE(46860), t75323, uint32_t(4)); }); });
(void)({ const Value t75324 = (in__40707 ? TX(2623) : TX(2636)); set(x_40698, NM(27), t75324, SITE(46861)); t75324; });
(void)({ const Value t75325 = x_40698; ({ const Value t75326[] = {Value(a2_40704), Value((Y_40700 - 4.0)), Value((b_40705 - a2_40704)), Value(11.0)}; invoke(t75325, NM(46), SITE(46862), t75326, uint32_t(4)); }); });
(void)({ const Value t75327 = x_40698; invoke(t75327, NM(119), SITE(46863), nullptr, uint32_t(0)); });
(void)({ const Value t75328 = x_40698; ({ const Value t75329[] = {Value((p_40706 + 5.0)), Value((Y_40700 + 1.5))}; invoke(t75328, NM(326), SITE(46864), t75329, uint32_t(2)); }); });
(void)({ const Value t75330 = x_40698; ({ const Value t75331[] = {Value((p_40706 - 6.0)), Value((Y_40700 - 5.0))}; invoke(t75330, NM(276), SITE(46865), t75331, uint32_t(2)); }); });
(void)({ const Value t75332 = x_40698; ({ const Value t75333[] = {Value((p_40706 - 6.0)), Value((Y_40700 + 8.0))}; invoke(t75332, NM(276), SITE(46866), t75333, uint32_t(2)); }); });
(void)({ const Value t75334 = x_40698; invoke(t75334, NM(277), SITE(46867), nullptr, uint32_t(0)); });
(void)({ const Value t75335 = TX(200); set(x_40698, NM(27), t75335, SITE(46868)); t75335; });
(void)({ const Value t75336 = x_40698; invoke(t75336, NM(204), SITE(46869), nullptr, uint32_t(0)); });
(void)({ const Value t75337 = TX(2637); set(x_40698, NM(289), t75337, SITE(46870)); t75337; });
(void)({ const double t75338 = 1.0; set(x_40698, NM(290), Value(t75338), SITE(46871)); t75338; });
(void)({ const Value t75339 = x_40698; invoke(t75339, NM(291), SITE(46872), nullptr, uint32_t(0)); });
(void)({ const Value t75341 = ({ const Value t75340[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t75340, uint32_t(2)); }); set(x_40698, NM(26), t75341, SITE(46873)); t75341; });
(void)({ const Value t75342 = c2_40708; set(x_40698, NM(27), t75342, SITE(46874)); t75342; });
(void)({ const Value t75343 = x_40698; ({ const Value t75344[] = {(in__40707 ? TX(2638) : (less(pos_40702, Value(0.0), 1) ? glue({({ const Value t75345 = G.U_21; ({ const Value t75346[] = {TX(2639), pos_40702, Value(1.0)}; invoke(t75345, NM(103), SITE(46875), t75346, uint32_t(3)); }); }), TX(2640)}) : glue({({ const Value t75347 = G.U_21; ({ const Value t75348[] = {TX(2639), Value((-num(pos_40702))), Value(1.0)}; invoke(t75347, NM(103), SITE(46876), t75348, uint32_t(3)); }); }), TX(2641)}))), Value((num(X_40699) - num(W9_40701))), Value((Y_40700 - 9.0))}; invoke(t75343, NM(33), SITE(46877), t75344, uint32_t(3)); }); });
return undefined;
}
// w 139504
Value f4805(double a2_40852, double b_40853, double y02_40854, double y12_40855, Value c2_40856, double z_40857, Value K2_40846, Value X_40847, Value e_40849) { if (missing(z_40857)) z_40857 = 0.0; 
return ({ const Value t75710 = K2_40846; ({ const Value t75711[] = {add(X_40847, Value(a2_40852)), add(X_40847, Value(b_40853)), Value(y02_40854), Value(y12_40855), Value((num(e_40849) - z_40857)), c2_40856}; invoke(t75710, NM(568), SITE(47116), t75711, uint32_t(6)); }); });
}
// disc2 140052
Value f4846(double X_41047, Value o_41048, Value y_41049, double r4_41050, Value c2_41051, Value L5_40965, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { 
{ double i_41052 = 0.0;
for (; (i_41052 < 6.0); (i_41052 = (i_41052 + 1.0))) {
{
double t_41053 = ((i_41052 * M_PI) / 3.0); double u_41054 = (t_41053 + (M_PI / 3.0));
(void)({ const Value t76330 = L5_40965; ({ const Value t76331[] = {f4847(t_41053, 1.0, X_41047, o_41048, r4_41050, y_41049, out10_40966, cache2_40971, sc_40964, S03_40968), f4847(u_41054, 1.0, X_41047, o_41048, r4_41050, y_41049, out10_40966, cache2_40971, sc_40964, S03_40968), f4847(u_41054, 0.02, X_41047, o_41048, r4_41050, y_41049, out10_40966, cache2_40971, sc_40964, S03_40968), f4847(t_41053, 0.02, X_41047, o_41048, r4_41050, y_41049, out10_40966, cache2_40971, sc_40964, S03_40968), c2_41051, Value(2.0)}; invoke(t76330, NM(767), SITE(47423), t76331, uint32_t(6)); }); });
}
} }
return undefined;
}
// at19 140141
Value f4865(double X_41216, Value o_41217, double h4_41218, Value d_41219, Value mid6_41210, double ca_41208, double sa_41209) { 
double n3_41220 = std::exp((-Jpow(((num(o_41217) - num(mid6_41210)) / 1.7), 4.0))); double Q6_41221 = (X_41216 + (num(d_41219) * n3_41220));
return listed({Value(((ca_41208 * num(o_41217)) + (sa_41209 * Q6_41221))), Value(h4_41218), Value(((sa_41209 * num(o_41217)) - (ca_41208 * Q6_41221)))});
}
// pond2 140964
Value f4994(double X_42062, double z_42063, Value side8_42064, double r4_42065, double b_42066, Value c2_42067, Value rim4_42068, Value L5_41986, Value sc_41985, Value out10_41989) { 
double M7_42069 = 12.0; double y_42070 = (0.12 + (z_42063 * 0.0012)); Value s2_42071 = f4988(X_42062, Value(z_42063), side8_42064, sc_41985, out10_41989); Value mid6_42072 = ({ const Value t77715 = s2_42071; ({ const Value t77716[] = {add(add(get(s2_42071, NM(140), SITE(48326)), Value(y_42070)), Value(0.06))}; invoke(t77715, NM(472), SITE(48327), t77716, uint32_t(1)); }); }); Value edge8_42073 = ({ const Value t77717 = global(NM(122), SITE(48328)); ({ const Value t77718[] = {made(SHAPE(6), {Value(M7_42069)}), Value(function(w4995, "", 2, {Value(M7_42069), Value(X_42062), Value(r4_42065), Value(z_42063), Value(b_42066), side8_42064, Value(y_42070), sc_41985, out10_41989}, 2))}; invoke(t77717, NM(123), SITE(48329), t77718, uint32_t(2)); }); }); double at0_42074 = Jmod(X_42062, 4000.0);
for (Walk t77719(listed({listed({Value(1.0), rim4_42068, Value(0.0)}), listed({Value(0.9), c2_42067, Value(1.0)})})); t77719.next();) { const Value t77720 = listOf(t77719.now()); Value k_42081 = element(t77720, 0.0); Value col_42082 = element(t77720, 1.0); Value kind3_42083 = element(t77720, 2.0);
{
Value l_42084 = ({ const Value t77721 = edge8_42073; ({ const Value t77722[] = {Value(function(w4996, "", 1, {k_42081, mid6_42072, Value(at0_42074), side8_42064, Value(z_42063)}, 2))}; invoke(t77721, NM(16), SITE(48330), t77722, uint32_t(1)); }); });
{ double i_42090 = 1.0;
for (; ((i_42090 + 2.0) < M7_42069); (void)(i_42090 = (i_42090 + 2.0))) {
(void)({ const Value t77724 = L5_41986; ({ const Value t77725[] = {element(element(l_42084, 0.0), 0.0), element(element(l_42084, i_42090), 0.0), element(element(l_42084, (i_42090 + 1.0)), 0.0), element(element(l_42084, (i_42090 + 2.0)), 0.0), col_42082, kind3_42083, element(element(l_42084, 0.0), 1.0), element(element(l_42084, i_42090), 1.0), element(element(l_42084, (i_42090 + 1.0)), 1.0), element(element(l_42084, (i_42090 + 2.0)), 1.0)}; invoke(t77724, NM(767), SITE(48331), t77725, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// r4 140992
Value f4999(double e_42116, Value sd_41993, Value n3_42110, double j_42112) { Globals& G = *now_; 
return ({ const Value t77736[] = {sd_41993, Value(((1700.0 + e_42116) + (num(n3_42110) * 11.0))), Value(j_42112)}; call(G.hash_268, undefined, t77736, uint32_t(3)); });
}
// mean 144196
Value f5030(Value l_42269, Value p_42270, Value least_42271, Value D11_42226) { 
double a2_42272 = 0.0; double b_42273 = 0.0; double g_42274 = 0.0; double w_42275 = 0.0;
for (Walk t78054(l_42269); t78054.next();) { Value i_42276 = t78054.now();
{
double k_42277 = f5028(i_42276, p_42270, least_42271, D11_42226);
(void)(w_42275 = (w_42275 + k_42277));
(void)(a2_42272 = ({ double t78055 = a2_42272; (t78055 + (num(element(D11_42226, i_42276)) * k_42277)); }));
(void)(b_42273 = ({ double t78056 = b_42273; (t78056 + (num(element(D11_42226, add(i_42276, Value(1.0)))) * k_42277)); }));
(void)(g_42274 = ({ double t78057 = g_42274; (t78057 + (num(element(D11_42226, add(i_42276, Value(2.0)))) * k_42277)); }));
}
}
return (({ double t78061 = w_42275; (t78061 > (num(lengthOf(l_42269, SITE(48489))) * 0.4)); }) ? listed({Value(({ double t78058 = a2_42272; (t78058 / w_42275); })), Value(({ double t78059 = b_42273; (t78059 / w_42275); })), Value(({ double t78060 = g_42274; (t78060 / w_42275); }))}) : null);
}
// fade 144285
Value f5043(double t_42361, Value W22_42342) { 
return ((t_42361 <= 0.0) ? Value(0.5) : ((t_42361 >= 1.0) ? Value(0.0) : element(W22_42342, double(i32((t_42361 * 256.0)) | i32(0.0)))));
}
// plain10 144462
Value f5080(double w_42529, double h4_42530, double belt2_42531, Value box11_42532) { 
double W9_42533 = (w_42529 / 2.0); Value sec7_42534 = (truthy(box11_42532) ? listed({listed({Value((W9_42533 * 0.8)), Value(26.0)}), listed({Value((W9_42533 * 0.97)), Value(34.0)}), listed({Value(W9_42533), Value(60.0)}), listed({Value(W9_42533), Value((h4_42530 * 0.93))}), listed({Value((W9_42533 * 0.97)), Value((h4_42530 * 0.98))}), listed({Value((W9_42533 * 0.8)), Value(h4_42530)}), listed({Value(0.0), Value(h4_42530)})}) : listed({listed({Value((W9_42533 * 0.78)), Value(16.0)}), listed({Value((W9_42533 * 0.92)), Value(22.0)}), listed({Value(W9_42533), Value(45.0)}), listed({Value((W9_42533 * 0.99)), Value((belt2_42531 * 0.85))}), listed({Value((W9_42533 * 0.93)), Value(belt2_42531)}), listed({Value((W9_42533 * 0.74)), Value((h4_42530 * 0.93))}), listed({Value((W9_42533 * 0.6)), Value((h4_42530 * 0.985))}), listed({Value((W9_42533 * 0.3)), Value(h4_42530)}), listed({Value(0.0), Value(h4_42530)})}));
Value glass3_42536 = glue({TX(89), Value(((-W9_42533) * 0.68)), TX(1), Value((belt2_42531 + 2.0)), TX(69), Value(((-W9_42533) * 0.56)), TX(1), Value((h4_42530 * 0.93)), TX(69), Value((W9_42533 * 0.56)), TX(1), Value((h4_42530 * 0.93)), TX(69), Value((W9_42533 * 0.68)), TX(1), Value((belt2_42531 + 2.0)), TX(91)}); double low9_42537 = Jmin(belt2_42531, 100.0);
return made(SHAPE(760), {Value(w_42529), Value(h4_42530), Value(belt2_42531), sec7_42534, (truthy(box11_42532) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w5086, "rear", 1, {box11_42532, glass3_42536, Value(h4_42530), Value(W9_42533), Value(low9_42537), sec7_42534}, 0)), Value(function(w5087, "front", 1, {box11_42532, Value(W9_42533), Value(h4_42530), glass3_42536, Value(low9_42537), sec7_42534}, 0))});
}
// f3 144843
Value w5145(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// flip4 144997
Value f5185(Value p_43074) { 
return listed({Value((-num(element(p_43074, 0.0)))), element(p_43074, 1.0), element(p_43074, 2.0)});
}
Value w5185(const Call& c) { (void)c;  return Value(f5185(c[0])); }
// function 145035
Value w5195(const Call& c) { (void)c;   const Value a2_43123 = c.fn->held_()[0]; const double near14_43128 = num(c.fn->held_()[1]);  Value q2_43132 = c[0]; 
return Value((std::fabs(({ Value t79761 = element(q2_43132, 1.0); (num(t79761) - num(get(a2_43123, NM(61), SITE(49485)))); })) < (near14_43128 + 1.5)));
}
// ink3 145123
bool f5213(double x_43294, double y_43295, Value d_43288, double sideY_42565, double kS_42564, double S44_42556) { 
return less(element(d_43288, ((((Jround(((sideY_42565 - 3.0) - (y_43295 * kS_42564))) * S44_42556) + Jround(((3.0 * kS_42564) + (x_43294 * kS_42564)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// function 145192
Value w5216(const Call& c) { (void)c;   const Value a2_43346 = c.fn->held_()[0];  Value v_43352 = c[0]; Value i_43353 = c[1]; 
return Value((num(v_43352) - num(element(a2_43346, i_43353))));
}
// rim4 145232
Value w5227(const Call& c) { (void)c;   const double N8_43416 = num(c.fn->held_()[0]); const Value M_2_43415 = c.fn->held_()[1];  Value f3_43423 = c[0]; Value dz_43424 = c[1]; Value t_43425 = c[2]; 
double a2_43426 = (((num(t_43425) / N8_43416) * 2.0) * M_PI); double c__43427 = std::cos(a2_43426); double i_43428 = std::sin(a2_43426);
return listed({({ Value t79845 = get(M_2_43415, NM(7), SITE(49512)); add(t79845, Value(((({ double t79844 = f5228(c__43427); (t79844 * num(get(M_2_43415, NM(4), SITE(49513)))); }) / 2.0) * num(f3_43423)))); }), ({ Value t79847 = get(M_2_43415, NM(8), SITE(49514)); add(t79847, Value(((({ double t79846 = f5228(i_43428); (t79846 * num(get(M_2_43415, NM(140), SITE(49515)))); }) / 2.0) * num(f3_43423)))); }), add(get(M_2_43415, NM(522), SITE(49516)), dz_43424)});
}
// function 145296
Value w5251(const Call& c) { (void)c;     Value v_43542 = c[0]; 
return Value((-num(v_43542)));
}
// function 147551
Value w5307(const Call& c) { (void)c;   const double cr_43786 = num(c.fn->held_()[0]); Box* Y_43790 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43787 = num(c.fn->held_()[2]);  Value q2_43796 = c[0]; Value i_43797 = c[1]; 
return Value(({ double t80243 = (num(q2_43796) * cr_43786); (t80243 + (num(element(Y_43790->v, i_43797)) * sr_43787)); }));
}
// two10 165337
Value w5491(const Call& c) { Globals& G = *now_; (void)c;     Value x_45317 = c[0]; Value L5_45318 = c[1]; Value l_45319 = c[2]; Value X_45320 = c[3]; Value e_45321 = c[4]; Value y_45322 = c[5]; Value t83415 = c[6]; if (t83415.undef()) t83415 = Value(object()); const Value t83416 = t83415; needObject(t83416); Value grey2_45323 = get(t83416, NM(1276), SITE(52012)); Value t83417 = get(t83416, NM(2083), SITE(52013)); if (t83417.undef()) t83417 = Value(19.0); Value fz_45324 = t83417; 
(void)({ const Value t83418[] = {x_45317, L5_45318, l_45319, e_45321, Value((num(y_45322) - 37.0)), made(SHAPE(820), {grey2_45323})}; call(G.big3_8270, undefined, t83418, uint32_t(6)); });
(void)({ const Value t83419[] = {x_45317, ({ const Value t83420 = listed({TX(13), TX(2904), TX(2907), TX(2917)}); ({ const Value t83421[] = {Value(function(w5492, "", 1, {L5_45318}, 2))}; invoke(t83420, NM(16), SITE(52014), t83421, uint32_t(1)); }); }), X_45320, e_45321, y_45322, made(SHAPE(821), {grey2_45323, fz_45324, Value(40.0), Value(1.0)})}; call(G.row6_8274, undefined, t83419, uint32_t(6)); });
return undefined;
}
// function 165634
Value w5516(const Call& c) { Globals& G = *now_; (void)c;   const Value win3_45462 = c.fn->held_()[0];  Value q2_45468 = c[0]; 
return glue({TX(2966), (truthy(get(q2_45468, NM(1077), SITE(52272))) ? TX(2967) : TX(2)), TX(2968), (truthy(get(q2_45468, NM(143), SITE(52274))) ? TX(2921) : get(q2_45468, NM(1145), SITE(52273))), TX(2969), ({ const Value t83680[] = {get(q2_45468, NM(91), SITE(52275))}; call(G.esc2_5497, undefined, t83680, uint32_t(1)); }), f5514(q2_45468), TX(2970), (truthy(get(q2_45468, NM(143), SITE(52283))) ? TX(2920) : (equal(q2_45468, win3_45462) ? (truthy(get(q2_45468, NM(2089), SITE(52279))) ? glue({TX(2971), ({ const Value t83682 = ({ const Value t83681[] = {Value(Jround(num(get(q2_45468, NM(507), SITE(52276)))))}; call(G.clock3_5498, undefined, t83681, uint32_t(1)); }); ({ const Value t83683[] = {regex(TX(2972), ""), TX(2)}; invoke(t83682, NM(1662), SITE(52277), t83683, uint32_t(2)); }); })}) : ({ const Value t83684[] = {get(q2_45468, NM(507), SITE(52278))}; call(G.clock3_5498, undefined, t83684, uint32_t(1)); })) : (truthy(get(q2_45468, NM(2089), SITE(52282))) ? glue({TX(2973), Value(Jround(num(get(q2_45468, NM(359), SITE(52280)))))}) : add(TX(2974), ({ const Value t83685[] = {get(q2_45468, NM(359), SITE(52281))}; call(G.clock3_5498, undefined, t83685, uint32_t(1)); }))))), TX(2975), (truthy(get(q2_45468, NM(13), SITE(52286))) ? ({ const Value t83686 = G.U_21; ({ const Value t83687[] = {get(q2_45468, NM(13), SITE(52284))}; invoke(t83686, NM(296), SITE(52285), t83687, uint32_t(1)); }); }) : TX(2921)), TX(2856), Value(std::ceil(num(({ const Value t83688[] = {({ const Value t83689 = get(q2_45468, NM(2034), SITE(52287)); !t83689.none() ? t83689 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp30_5469, undefined, t83688, uint32_t(3)); })))), TX(2857)});
}
// chance 171733
Value f5615(Value s2_45934, Value c2_45935, Value x_45936, Value who3_45937, Box* clamp67_45694, Box* HANDS3_45661) { 
return (equal(who3_45937, TX(3155)) ? ({ const Value t84635[] = {Value(({ double t84638 = ({ double t84636 = (0.21 * (1.0 - (num(get(s2_45934, NM(260), SITE(53268))) / 100.0))); (t84636 * (less(get(x_45936, NM(2188), SITE(53269)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t84638 * (1.0 - ((0.4 * num(({ const Value t84637 = get(c2_45935, NM(2201), SITE(53270)); truthy(t84637) ? t84637 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp67_45694->v, undefined, t84635, uint32_t(3)); }) : Value(({ Value t84639 = get(element(HANDS3_45661->v, who3_45937), NM(2202), SITE(53271)); (num(t84639) * (equal(who3_45937, TX(3159)) ? 0.6 : 1.0)); })));
}
// function 172165
Value w5669(const Call& c) { (void)c;     Value t2_46064 = c[0]; 
return made(SHAPE(850), {get(t2_46064, NM(91), SITE(53609)), get(t2_46064, NM(39), SITE(53610)), Value(array())});
}
// fall2 173034
Value f5673(Value x_46068, Value k_46069, Value D11_46070) { 
if (equal(k_46069, TX(3232))) {
return undefined;
}
(void)({ Value t85048 = get(x_46068, NM(116), SITE(53627)); ({ const Value t85047 = (truthy(get(get(x_46068, NM(116), SITE(53625)), NM(100), SITE(53626))) ? TX(3233) : TX(3234)); set(t85048, NM(2210), t85047, SITE(53628)); t85047; }); });
(void)({ const Value t85049 = D11_46070; ({ const Value t85050[] = {get(x_46068, NM(103), SITE(53629)), TX(3235), Value((truthy(get(get(x_46068, NM(116), SITE(53630)), NM(100), SITE(53631))) ? 2.0 : 0.0))}; invoke(t85049, NM(143), SITE(53632), t85050, uint32_t(3)); }); });
return undefined;
}
// standing 173310
Value w5712(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46078 = c.fn->held_()[2];  Value s2_46218 = c[0]; Value o_46219 = c[1]; 
return ({ const Value t85328[] = {f5695(s2_46218, n3_46079, D11_46078), o_46219}; call(G.standing3_8297, undefined, t85328, uint32_t(2)); });
}
// mayEnter 175594
Value f5879(Value s2_46823, Value key7_46824, Value ref_46825) { Globals& G = *now_; 
Value q2_46826 = f5871(s2_46823, key7_46824);
if (!truthy(q2_46826)) {
return made(SHAPE(945), {TX(3613)});
}
if (truthy(get(q2_46826, NM(1128), SITE(55524)))) {
return made(SHAPE(946), {TX(2), null, q2_46826, Value(array())});
}
Value drive3_46827 = (truthy(({ const Value t87146 = Value(toStr(ref_46825)); ({ const Value t87147[] = {TX(2387)}; invoke(t87146, NM(201), SITE(55527), t87147, uint32_t(1)); }); })) ? ({ Value t87145 = get(s2_46823, NM(2291), SITE(55525)); element(t87145, num(element(({ const Value t87143 = Value(toStr(ref_46825)); ({ const Value t87144[] = {TX(115)}; invoke(t87143, NM(20), SITE(55526), t87144, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t87148 = drive3_46827; !truthy(t87148) ? t87148 : Value(!equal(get(drive3_46827, NM(221), SITE(55528)), key7_46824)); }))) {
return made(SHAPE(945), {TX(3614)});
}
Value car3_46828 = (truthy(drive3_46827) ? ({ const Value t87149[] = {s2_46823, drive3_46827}; call(G.lent_5978, undefined, t87149, uint32_t(2)); }) : (equal(ref_46825, TX(3615)) ? get(s2_46823, NM(2103), SITE(55529)) : ({ const Value t87150[] = {s2_46823, ref_46825}; call(G.own8_5871, undefined, t87150, uint32_t(2)); })));
if (!truthy(car3_46828)) {
return made(SHAPE(945), {TX(3616)});
}
double et_46829 = ({ Value t87152 = ({ const Value t87151[] = {car3_46828}; call(G.expected_5864, undefined, t87151, uint32_t(1)); }); Jmin(num(t87152), (f5779(car3_46828, undefined, undefined) * 1.0)); }); Value all6_46830 = ({ Arr* t87153 = array(2); t87153->push(Value(et_46829)); spread(t87153, ({ const Value t87158 = ({ const Value t87156 = ({ const Value t87154 = get(car3_46828, NM(2104), SITE(55530)); ({ const Value t87155[] = {Value(function(w5880, "", 1, {}, 2))}; invoke(t87154, NM(70), SITE(55531), t87155, uint32_t(1)); }); }); ({ const Value t87157[] = {Value(function(w5881, "", 1, {}, 2))}; invoke(t87156, NM(16), SITE(55532), t87157, uint32_t(1)); }); }); ({ const Value t87159[] = {Value((-8.0))}; invoke(t87158, NM(74), SITE(55533), t87159, uint32_t(1)); }); })); Value{t87153}; }); double quick2_46831 = (num(({ const Value t87160 = global(NM(14), SITE(55534)); ({ Arr* t87161 = array(1); spread(t87161, all6_46830); const Value t87161r = invoke(t87160, NM(134), SITE(55535), t87161->a, uint32_t(t87161->n)); keep(t87161); t87161r; }); })) * 0.997);
Value off3_46832 = TX(2);
if (less(get(s2_46823, NM(2121), SITE(55536)), Value(0.0), 0)) {
(void)(off3_46832 = TX(3297));
} else {
if ((equal(get(q2_46826, NM(502), SITE(55537)), TX(3237)) && less(get(s2_46823, NM(2188), SITE(55538)), Value(1.0), 0))) {
(void)(off3_46832 = TX(3200));
} else {
if (truthy(({ const bool t87163 = equal(get(q2_46826, NM(502), SITE(55539)), TX(3237)); !t87163 ? Value(t87163) : ({ const Value t87162 = get(s2_46823, NM(2284), SITE(55540)); truthy(t87162) ? t87162 : get(s2_46823, NM(2285), SITE(55541)); }); }))) {
(void)(off3_46832 = TX(3617));
} else {
if (truthy(({ const bool t87164 = !equal(get(q2_46826, NM(502), SITE(55542)), TX(3237)); !t87164 ? Value(t87164) : get(s2_46823, NM(2285), SITE(55543)); }))) {
(void)(off3_46832 = TX(3618));
} else {
if (!truthy(({ const Value t87165[] = {s2_46823, car3_46828}; call(G.ready6_5868, undefined, t87165, uint32_t(2)); }))) {
(void)(off3_46832 = (({ Value t87167 = get(car3_46828, NM(143), SITE(55545)); less(t87167, ({ const Value t87166[] = {s2_46823}; call(G.stamp2_5870, undefined, t87166, uint32_t(1)); }), 1); }) ? TX(3141) : (truthy(get(car3_46828, NM(2148), SITE(55544))) ? TX(3288) : TX(3220))));
} else {
if (less(get(get(car3_46828, NM(1845), SITE(55546)), NM(12), SITE(55547)), Value(4.0), 2)) {
(void)(off3_46832 = TX(3619));
} else {
if (truthy(({ const Value t87170 = get(q2_46826, NM(1516), SITE(55548)); !truthy(t87170) ? t87170 : Value(!truthy(({ const Value t87168 = get(q2_46826, NM(1516), SITE(55549)); ({ const Value t87169[] = {get(car3_46828, NM(532), SITE(55550))}; invoke(t87168, NM(443), SITE(55551), t87169, uint32_t(1)); }); }))); }))) {
(void)(off3_46832 = TX(3620));
} else {
if (truthy(({ const Value t87171 = get(q2_46826, NM(319), SITE(55552)); !truthy(t87171) ? t87171 : Value(less(Value(quick2_46831), get(q2_46826, NM(319), SITE(55553)), 0)); }))) {
(void)(off3_46832 = glue({TX(3621)}));
} else {
if (truthy(({ const Value t87172 = get(q2_46826, NM(320), SITE(55554)); !truthy(t87172) ? t87172 : Value(less(Value(quick2_46831), get(q2_46826, NM(320), SITE(55555)), 1)); }))) {
(void)(off3_46832 = TX(3622));
} else {
if (truthy(({ const Value t87177 = ({ const Value t87176 = get(q2_46826, NM(2310), SITE(55556)); !truthy(t87176) ? t87176 : ({ Value t87174; t87174 = ({ const Value t87175 = get(get(s2_46823, NM(2158), SITE(55557)), NM(145), SITE(55558)); if (t87175.none()) goto L87173; element(t87175, get(q2_46826, NM(2310), SITE(55559))); }); L87173: t87174; }); }); !truthy(t87177) ? t87177 : Value(!truthy(drive3_46827)); }))) {
(void)(off3_46832 = TX(3623));
} else {
if (truthy(({ const Value t87181 = ({ const Value t87179 = ({ const Value t87178 = get(q2_46826, NM(127), SITE(55560)); !truthy(t87178) ? t87178 : Value(!truthy(drive3_46827)); }); !truthy(t87179) ? t87179 : Value(!equal(ref_46825, TX(3615))); }); !truthy(t87181) ? t87181 : Value(({ Value t87180 = get(get(q2_46826, NM(127), SITE(55561)), NM(1146), SITE(55562)); !equal(t87180, get(car3_46828, NM(80), SITE(55563))); })); }))) {
(void)(off3_46832 = TX(3624));
} else {
if (truthy(({ const Value t87182 = get(q2_46826, NM(127), SITE(55564)); !truthy(t87182) ? t87182 : Value(equal(ref_46825, TX(3615))); }))) {
(void)(off3_46832 = TX(3625));
} else {
if (truthy(({ const bool t87184 = equal(get(q2_46826, NM(1903), SITE(55565)), TX(609)); !t87184 ? Value(t87184) : ({ const Value t87183[] = {get(car3_46828, NM(532), SITE(55566))}; call(G.noRoof_5974, undefined, t87183, uint32_t(1)); }); }))) {
(void)(off3_46832 = (equal(get(({ Value t87185 = G.CARS6_5767; element(t87185, get(car3_46828, NM(532), SITE(55567))); }), NM(83), SITE(55568)), TX(3356)) ? TX(3626) : TX(3627)));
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
Value miss_46833 = ({ Value t87187 = ({ const Value t87186[] = {car3_46828, Value(quick2_46831)}; call(G.trapOf_5854, undefined, t87186, uint32_t(2)); }); f5780(s2_46823, car3_46828, Value(quick2_46831), t87187, Value((!truthy(get(car3_46828, NM(2182), SITE(55569))) && !truthy(drive3_46827)))); }); Value parts5_46834 = (truthy(drive3_46827) ? Value(array()) : ({ const Value t87192 = listed({listed({TX(3628), get(q2_46826, NM(2249), SITE(55570))}), listed({TX(3305), (truthy(({ const Value t87189[] = {s2_46823, q2_46826, car3_46828}; call(G.isThere_5975, undefined, t87189, uint32_t(3)); })) ? Value(0.0) : ({ const Value t87188 = get(q2_46826, NM(2270), SITE(55571)); truthy(t87188) ? t87188 : Value(0.0); }))}), listed({TX(54), (truthy(({ const Value t87191[] = {s2_46823, q2_46826, car3_46828}; call(G.isThere_5975, undefined, t87191, uint32_t(3)); })) ? Value(0.0) : ({ const Value t87190[] = {q2_46826, car3_46828}; call(G.tripFuel_5976, undefined, t87190, uint32_t(2)); }))})}); ({ const Value t87193[] = {Value(function(w5882, "", 1, {}, 2))}; invoke(t87192, NM(70), SITE(55572), t87193, uint32_t(1)); }); })); Value fee_46835 = ({ const Value t87194[] = {({ const Value t87195 = parts5_46834; ({ const Value t87196[] = {Value(function(w5883, "", 1, {}, 2))}; invoke(t87195, NM(16), SITE(55573), t87196, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t87194, uint32_t(1)); });
if (truthy(({ const bool t87197 = !truthy(off3_46832); !t87197 ? Value(t87197) : lengthOf(miss_46833, SITE(55574)); }))) {
(void)(off3_46832 = glue({get(({ Value t87198 = G.GEAR_5872; element(t87198, element(miss_46833, 0.0)); }), NM(91), SITE(55575)), TX(3629), get(({ Value t87199 = G.GEAR_5872; element(t87199, element(miss_46833, 0.0)); }), NM(2307), SITE(55576)), TX(3630)}));
}
if ((!truthy(off3_46832) && less(get(s2_46823, NM(2121), SITE(55577)), fee_46835, 0))) {
(void)(off3_46832 = TX(3527));
}
bool must_46836 = ((!!truthy(({ Value t87201; t87201 = ({ const Value t87202 = get(s2_46823, NM(2190), SITE(55578)); if (t87202.none()) goto L87200; get(t87202, NM(220), SITE(55579)); }); L87200: t87201; })) && ({ Value t87203 = get(get(s2_46823, NM(2190), SITE(55580)), NM(220), SITE(55581)); equal(t87203, get(car3_46828, NM(80), SITE(55582))); })) && equal(get(q2_46826, NM(502), SITE(55583)), TX(3236)));
if (((!truthy(off3_46832) && must_46836) && ({ Value t87205 = get(s2_46823, NM(2288), SITE(55584)); less(t87205, ({ const Value t87204[] = {s2_46823}; call(G.stamp2_5870, undefined, t87204, uint32_t(1)); }), 1); }))) {
(void)(off3_46832 = TX(3631));
}
if (truthy(({ const Value t87209 = ({ const Value t87208 = ({ const bool t87206 = !truthy(off3_46832); !t87206 ? Value(t87206) : get(q2_46826, NM(127), SITE(55585)); }); !truthy(t87208) ? t87208 : Value(({ Value t87207 = get(s2_46823, NM(2121), SITE(55586)); less(t87207, get(get(q2_46826, NM(127), SITE(55587)), NM(2319), SITE(55588)), 0); })); }); !truthy(t87209) ? t87209 : Value(!truthy(get(get(q2_46826, NM(127), SITE(55589)), NM(1042), SITE(55590)))); }))) {
(void)(off3_46832 = TX(3632));
}
return made(SHAPE(947), {off3_46832, q2_46826, car3_46828, drive3_46827, miss_46833, fee_46835, parts5_46834, Value(must_46836)});
}
// function 176549
Value w5978(const Call& c) { Globals& G = *now_; (void)c;     Value i_47191 = c[0]; 
return element(get(element(G.T5_5772, i_47191), NM(2022), SITE(57392)), 2.0);
}
// function 176615
Value w6008(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47237 = c.fn->held_()[0];  Value c2_47242 = c[0]; 
return (truthy(get(c2_47242, NM(1140), SITE(57515))) ? ({ const Value t89050[] = {s2_47237, c2_47242}; call(G.guard_6015, undefined, t89050, uint32_t(2)); }) : c2_47242);
}
// frame3 177729
Value f6078(Value p_47493) { 
(void)({ const Value t89637 = p_47493; ({ const Value t89638[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(4167)}; invoke(t89637, NM(61), SITE(57868), t89638, uint32_t(5)); }); });
(void)({ const Value t89639 = p_47493; ({ const Value t89640[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(4080)}; invoke(t89639, NM(61), SITE(57869), t89640, uint32_t(5)); }); });
return undefined;
}
// function 178603
Value w6127(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47712 = c[0]; 
(void)({ const Value t90085 = p2_47712; ({ const Value t90086[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t90085, NM(239), SITE(58185), t90086, uint32_t(3)); }); });
(void)({ const Value t90087[] = {p2_47712, Value(0.16), Value(0.4)}; call(G.jack_2443, undefined, t90087, uint32_t(3)); });
(void)({ const Value t90088[] = {p2_47712, Value(0.16)}; call(G.wood3_6095, undefined, t90088, uint32_t(2)); });
return undefined;
}
// function 180811
Value w6324(const Call& c) { (void)c;   const Value s2_48248 = c.fn->held_()[0];  Value p2_48355 = c[0]; 
(void)({ const Value t91992 = p2_48355; ({ const Value t91993[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t91992, NM(239), SITE(59172), t91993, uint32_t(3)); }); });
(void)({ const Value t91996 = listed({listed({TX(4607), Value(0.0), Value(0.0)}), listed({TX(4608), Value(0.02), Value(0.28)}), listed({({ Value t91995 = listed({TX(4609), TX(4610), TX(4611), TX(4612)}); element(t91995, Jmod(num(({ const Value t91994 = get(s2_48248, NM(2461), SITE(59173)); truthy(t91994) ? t91994 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t91997[] = {Value(function(w6325, "", 1, {p2_48355}, 2))}; invoke(t91996, NM(21), SITE(59174), t91997, uint32_t(1)); }); });
return undefined;
}
// function 181336
Value w6356(const Call& c) { Globals& G = *now_; (void)c;     Value i_48454 = c[0]; 
return listed({Value((std::cos(((num(i_48454) * num(G.TAU76_6240)) / 6.0)) * 0.024)), Value((std::sin(((num(i_48454) * num(G.TAU76_6240)) / 6.0)) * 0.024))});
}
// slide4 182153
Value f6455(Value t_48755, double x02_48750, Value G23_48747, double t0_48749) { Globals& G = *now_; 
return ({ const Value t92844[] = {Value(x02_48750), Value((num(get(G23_48747, NM(394), SITE(59668))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_48755) - t0_48749))) * 1.8))))}; call(G.mix24_6237, undefined, t92844, uint32_t(3)); });
}
// at 182743
Value w6595(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49260 = num(c.fn->held_()[0]); const Value clear2_49261 = c.fn->held_()[1]; const Value c2_49258 = c.fn->held_()[2]; const Value G23_49259 = c.fn->held_()[3]; const Value d_49262 = c.fn->held_()[4]; const Value i_49263 = c.fn->held_()[5];  Value t_49264 = c[0]; 
Value y_49265 = ({ const Value t93805[] = {Value(y02_49260), clear2_49261, ({ const Value t93806[] = {t_49264, Value(0.25), Value(2.5)}; call(G.S39_6300, undefined, t93806, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93805, uint32_t(3)); }); double dx_49266 = (1.05 * num(({ const Value t93807[] = {t_49264, Value(2.9), Value(4.3)}; call(G.S39_6300, undefined, t93807, uint32_t(3)); }))); Value h4_49267 = f6590(c2_49258, G23_49259, y_49265, dx_49266, (less(t_49264, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_49264) * 9.0)))) : 0.0)); double swing3_49268 = (less(t_49264, Value(2.9), 1) ? ({ double t93808 = (0.05 * std::sin(((num(t_49264) - 2.9) * 5.0))); (t93808 * std::exp(((-(num(t_49264) - 2.9)) * 0.7))); }) : 0.0); Value m3_49269 = ({ Value t93812 = get(c2_49258, NM(425), SITE(60296)); Value t93813 = listed({listed({Value(0.0), ({ Value t93811 = get(h4_49267, NM(481), SITE(60297)); add(t93811, Value((num(d_49262) * num(({ const Value t93809[] = {Value(0.72), Value(0.62), ({ const Value t93810[] = {t_49264, Value(2.5), Value(2.9)}; call(G.S39_6300, undefined, t93810, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93809, uint32_t(3)); }))))); }), (less(t_49264, Value(2.6), 0) ? TX(622) : TX(1387))})}); f6115(t_49264, t93812, t93813, made(SHAPE(273), {Value((-num(d_49262)))})); });
if (less(t_49264, Value(2.6), 0)) {
(void)({ Value t93815 = ({ Value t93814 = get(h4_49267, NM(481), SITE(60298)); add(t93814, Value((num(d_49262) * 0.42))); }); f6116(m3_49269, t93815, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49264) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t93816 = ((less(t_49264, Value(2.9), 1) && less(t_49264, Value(4.3), 0)) ? Value(((-num(t_49264)) * 6.0)) : ({ 0.0; undefined; })); set(m3_49269, NM(784), t93816, SITE(60299)); t93816; });
if (less(t_49264, Value(4.4), 1)) {
{
(void)({ const Value t93817 = TX(1213); set(m3_49269, NM(361), t93817, SITE(60300)); t93817; });
}
}
}
}
return made(SHAPE(1134), {made(SHAPE(1025), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(1246)}), listed({m3_49269}), listed({Value(function(w6596, "", 1, {h4_49267, i_49263, Value(swing3_49268), c2_49258}, 2))}), Value(less(y_49265, Value((num(clear2_49261) - 0.02)), 0))});
}
// at 185609
Value w6742(const Call& c) { Globals& G = *now_; (void)c;   const double run9_49880 = num(c.fn->held_()[0]); const Value d_49875 = c.fn->held_()[1];  Value t_49881 = c[0]; 
return made(SHAPE(1183), {Value(1.0), Value(array()), made(SHAPE(1177), {(less(t_49881, Value(run9_49880), 0) ? ({ const Value t94859[] = {Value(({ Value t94860 = get(d_49875, NM(2105), SITE(61028)); (num(t94860) * Jmin(1.0, (num(t_49881) / run9_49880))); }))}; call(G.sec6_6420, undefined, t94859, uint32_t(1)); }) : (truthy(({ const Value t94862[] = {Value(Jmod((num(t_49881) - run9_49880), 0.5)), Value(0.34), Value(0.5)}; call(G.on12_6413, undefined, t94862, uint32_t(3)); })) ? TX(2) : ({ const Value t94861[] = {get(d_49875, NM(2105), SITE(61029))}; call(G.sec6_6420, undefined, t94861, uint32_t(1)); }))), Value((less(t_49881, Value(run9_49880), 1) ? 1.0 : 0.0))})});
}
// function 194750
Value w6837(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_50230 = c.fn->held_()[0]; Box* ran3_50231 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_50232 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at19_50233 = (num(({ const Value t95790 = global(NM(218), SITE(61876)); invoke(t95790, NM(219), SITE(61877), nullptr, uint32_t(0)); })) - num(t0_50230)); Value t_50234 = get(G.host4_6791, NM(219), SITE(61878));
if (!equal(get(G.S43_6810, NM(545), SITE(61879)), TX(609))) {
return f6835(undefined);
}
if (truthy(ran3_50231->v)) {
{
double q2_50235 = ({ Value t95792 = ({ const Value t95791 = global(NM(218), SITE(61880)); invoke(t95791, NM(219), SITE(61881), nullptr, uint32_t(0)); }); (num(t95792) - num(ran3_50231->v)); });
(void)({ const Value t95793 = G.host4_6791; ({ const Value t95794[] = {TX(5054), made(SHAPE(1217), {Value((((q2_50235 > 1100.0) && (q2_50235 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t95793, NM(2539), SITE(61882), t95794, uint32_t(2)); }); });
if ((q2_50235 > 4200.0)) {
(void)f6835(Value(true));
}
return undefined;
}
}
if (((at19_50233 > 400.0) && !truthy(key7_50232->v))) {
{
(void)(key7_50232->v = Value(true));
(void)({ const Value t95795 = G.host4_6791; ({ const Value t95796[] = {TX(1601), made(SHAPE(107), {Value(true)})}; invoke(t95795, NM(2539), SITE(61883), t95796, uint32_t(2)); }); });
}
}
if (((at19_50233 > 700.0) && less(get(t_50234, NM(2543), SITE(61884)), Value(0.0), 1))) {
{
(void)(ran3_50231->v = ({ const Value t95797 = global(NM(218), SITE(61885)); invoke(t95797, NM(219), SITE(61886), nullptr, uint32_t(0)); }));
(void)({ const Value t95798 = G.host4_6791; ({ const Value t95799[] = {TX(1601), made(SHAPE(107), {Value(false)})}; invoke(t95798, NM(2539), SITE(61887), t95799, uint32_t(2)); }); });
}
} else {
if (((at19_50233 > 9000.0) || ((at19_50233 > 700.0) && less(get(t_50234, NM(2001), SITE(61888)), Value(0.0), 2)))) {
(void)f6835(Value(true));
}
}
return undefined;
}
// padSet 198009
Value f6903() { Globals& G = *now_; 
Value c2_50461 = ({ const Value t96918 = G.store4_5170; ({ const Value t96919[] = {TX(31), Value(object())}; invoke(t96918, NM(75), SITE(63068), t96919, uint32_t(2)); }); });
if (truthy(({ const Value t96920 = get(c2_50461, NM(16), SITE(63069)); !truthy(t96920) ? t96920 : Value(isIn(TX(3027), get(c2_50461, NM(16), SITE(63070)))); }))) {
{
(void)eraseName(c2_50461, NM(16));
(void)({ const Value t96921 = G.store4_5170; ({ const Value t96922[] = {TX(31), c2_50461}; invoke(t96921, NM(76), SITE(63071), t96922, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96924; t96924 = ({ const Value t96925 = get(c2_50461, NM(16), SITE(63072)); if (t96925.none()) goto L96923; get(t96925, NM(221), SITE(63073)); }); L96923: t96924; }), TX(5240)) && equal(get(get(c2_50461, NM(16), SITE(63074)), NM(2623), SITE(63075)), TX(5241)))) {
{
(void)({ const Value t96926 = TX(5241); set(get(c2_50461, NM(16), SITE(63076)), NM(221), t96926, SITE(63077)); t96926; });
(void)({ const Value t96927 = TX(5240); set(get(c2_50461, NM(16), SITE(63078)), NM(2623), t96927, SITE(63079)); t96927; });
(void)({ const Value t96928 = G.store4_5170; ({ const Value t96929[] = {TX(31), c2_50461}; invoke(t96928, NM(76), SITE(63080), t96929, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96931; t96931 = ({ const Value t96932 = get(c2_50461, NM(16), SITE(63081)); if (t96932.none()) goto L96930; get(t96932, NM(1028), SITE(63082)); }); L96930: t96931; }), TX(5242)) && equal(get(get(c2_50461, NM(16), SITE(63083)), NM(972), SITE(63084)), TX(5243)))) {
{
(void)({ const Value t96933 = TX(5243); set(get(c2_50461, NM(16), SITE(63085)), NM(1028), t96933, SITE(63086)); t96933; });
(void)({ const Value t96934 = TX(5242); set(get(c2_50461, NM(16), SITE(63087)), NM(972), t96934, SITE(63088)); t96934; });
(void)({ const Value t96935 = G.store4_5170; ({ const Value t96936[] = {TX(31), c2_50461}; invoke(t96935, NM(76), SITE(63089), t96936, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96938; t96938 = ({ const Value t96939 = get(c2_50461, NM(16), SITE(63090)); if (t96939.none()) goto L96937; get(t96939, NM(972), SITE(63091)); }); L96937: t96938; }), TX(5242)) && equal(get(get(c2_50461, NM(16), SITE(63092)), NM(1850), SITE(63093)), TX(5244)))) {
{
(void)({ const Value t96940 = TX(5244); set(get(c2_50461, NM(16), SITE(63094)), NM(972), t96940, SITE(63095)); t96940; });
(void)({ const Value t96941 = TX(5242); set(get(c2_50461, NM(16), SITE(63096)), NM(1850), t96941, SITE(63097)); t96941; });
(void)({ const Value t96942 = G.store4_5170; ({ const Value t96943[] = {TX(31), c2_50461}; invoke(t96942, NM(76), SITE(63098), t96943, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96944 = get(c2_50461, NM(16), SITE(63099)); !truthy(t96944) ? t96944 : Value(!less(get(c2_50461, NM(296), SITE(63100)), Value(3.0), 3)); }))) {
{
Value m3_50464 = get(c2_50461, NM(16), SITE(63101));
if (equal(get(m3_50464, NM(2623), SITE(63102)), TX(5240))) {
(void)eraseName(m3_50464, NM(2623));
}
if (equal(get(m3_50464, NM(972), SITE(63103)), TX(5244))) {
(void)eraseName(m3_50464, NM(972));
}
if (equal(get(c2_50461, NM(296), SITE(63104)), Value(2.0))) {
{
(void)({ const double t96945 = 3.0; set(c2_50461, NM(296), Value(t96945), SITE(63105)); t96945; });
(void)({ const Value t96946 = G.store4_5170; ({ const Value t96947[] = {TX(31), c2_50461}; invoke(t96946, NM(76), SITE(63106), t96947, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t96948 = get(c2_50461, NM(16), SITE(63107)); !truthy(t96948) ? t96948 : Value(!less(get(c2_50461, NM(296), SITE(63108)), Value(3.0), 3)); }))) {
{
Value m3_50465 = get(c2_50461, NM(16), SITE(63109));
if ((equal(get(m3_50465, NM(2622), SITE(63110)), TX(5245)) && !truthy(get(m3_50465, NM(526), SITE(63111))))) {
{
(void)({ const Value t96949 = TX(5245); set(m3_50465, NM(526), t96949, SITE(63112)); t96949; });
(void)({ const Value t96950 = TX(2); set(m3_50465, NM(2622), t96950, SITE(63113)); t96950; });
}
}
if (equal(get(m3_50465, NM(2027), SITE(63114)), TX(5246))) {
{
(void)({ const double t96951 = 3.0; set(c2_50461, NM(2624), Value(t96951), SITE(63115)); t96951; });
for (Walk t96952(listed({TX(5217), TX(5218), TX(4928)})); t96952.next();) { Value a2_50467 = t96952.now();
(void)eraseAt(m3_50465, a2_50467);
}
}
}
Value base11_50466 = ({ const Value t96953[] = {Value(0.0), ({ const Value t96954 = get(c2_50461, NM(2624), SITE(63116)); truthy(t96954) ? t96954 : Value(1.0); })}; call(G.layout3_5639, undefined, t96953, uint32_t(2)); });
(void)({ const Value t96961 = ({ const Value t96955 = global(NM(50), SITE(63117)); ({ const Value t96956[] = {({ const Value t96959 = ({ const Value t96957 = global(NM(50), SITE(63118)); ({ const Value t96958[] = {m3_50465}; invoke(t96957, NM(71), SITE(63119), t96958, uint32_t(1)); }); }); ({ const Value t96960[] = {Value(function(w6904, "", 1, {base11_50466}, 2))}; invoke(t96959, NM(70), SITE(63120), t96960, uint32_t(1)); }); })}; invoke(t96955, NM(1388), SITE(63121), t96956, uint32_t(1)); }); }); set(c2_50461, NM(16), t96961, SITE(63122)); t96961; });
(void)({ const double t96962 = 3.0; set(c2_50461, NM(296), Value(t96962), SITE(63123)); t96962; });
(void)({ const Value t96963 = G.store4_5170; ({ const Value t96964[] = {TX(31), c2_50461}; invoke(t96963, NM(76), SITE(63124), t96964, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96965 = get(c2_50461, NM(16), SITE(63125)); !truthy(t96965) ? t96965 : Value(equal(get(c2_50461, NM(296), SITE(63126)), Value(3.0))); }))) {
{
if (!truthy(get(get(c2_50461, NM(16), SITE(63127)), NM(2623), SITE(63128)))) {
(void)eraseName(get(c2_50461, NM(16), SITE(63129)), NM(2623));
}
(void)({ const double t96966 = 4.0; set(c2_50461, NM(296), Value(t96966), SITE(63130)); t96966; });
(void)({ const Value t96967 = G.store4_5170; ({ const Value t96968[] = {TX(31), c2_50461}; invoke(t96967, NM(76), SITE(63131), t96968, uint32_t(2)); }); });
}
}
Value own9_50462 = ({ const Value t96969 = get(c2_50461, NM(16), SITE(63132)); truthy(t96969) ? t96969 : Value(object()); }); Value used_50463 = ({ const Value t96972 = ({ const Value t96970 = global(NM(50), SITE(63133)); ({ const Value t96971[] = {own9_50462}; invoke(t96970, NM(1419), SITE(63134), t96971, uint32_t(1)); }); }); ({ const Value t96973[] = {G.codes_5630}; invoke(t96972, NM(206), SITE(63135), t96973, uint32_t(1)); }); });
(void)({ Value t96984 = G.pad2_7200; ({ const Value t96983 = ({ const Value t96974[] = {({ const Value t96975 = global(NM(50), SITE(63136)); ({ const Value t96976[] = {({ const Value t96981 = ({ const Value t96977 = global(NM(50), SITE(63137)); ({ const Value t96978[] = {({ const Value t96979[] = {get(c2_50461, NM(2625), SITE(63138)), (G.padFeet_7099 = ({ const Value t96980[] = {c2_50461}; call(G.feet3_7100, undefined, t96980, uint32_t(1)); }))}; call(G.layout3_5639, undefined, t96979, uint32_t(2)); })}; invoke(t96977, NM(71), SITE(63139), t96978, uint32_t(1)); }); }); ({ const Value t96982[] = {Value(function(w6905, "", 1, {own9_50462, used_50463}, 2))}; invoke(t96981, NM(16), SITE(63140), t96982, uint32_t(1)); }); })}; invoke(t96975, NM(1388), SITE(63141), t96976, uint32_t(1)); }); })}; call(G.withMenu_5633, undefined, t96974, uint32_t(1)); }); set(t96984, NM(16), t96983, SITE(63142)); t96983; }); });
(void)({ Value t96987 = G.pad2_7200; ({ const Value t96986 = ({ const Value t96985 = get(c2_50461, NM(632), SITE(63143)); truthy(t96985) ? t96985 : TX(307); }); set(t96987, NM(632), t96986, SITE(63144)); t96986; }); });
(void)({ Value t96990 = G.pad2_7200; ({ const Value t96989 = ({ const Value t96988 = get(c2_50461, NM(722), SITE(63145)); !t96988.none() ? t96988 : Value(1.0); }); set(t96990, NM(722), t96989, SITE(63146)); t96989; }); });
(void)f6902();
return undefined;
}
// swap 725
Value w7032(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50830 = c[0]; Value t_50831 = c[1]; 
Value o_50832 = ({ Arr* t98670 = array(1); spread(t98670, q2_50830); Value{t98670}; });
if (truthy(get(G.HUD_71, NM(2304), SITE(64977)))) {
(void)({ const Value t98672 = ({ const Value t98671[] = {t_50831}; call(G.nitrous_84, undefined, t98671, uint32_t(1)); }); set(o_50832, NM(638), t98672, SITE(64978)); t98672; });
}
return o_50832;
}
// Y 1341
Value w7136(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base11_51297 = num(c.fn->held_()[0]); const double H7_51298 = num(c.fn->held_()[1]);  Value v_51312 = c[0]; 
return Value((base11_51297 - (num(({ const Value t99717[] = {Value((num(v_51312) / num(get(self, NM(13), SITE(65879)))))}; call(G.clamp_34, undefined, t99717, uint32_t(1)); })) * H7_51298)));
}
// live 2023
Value w7208(const Call& c) { (void)c;   const Value U2_51413 = c.fn->held_()[0]; const Value oilT2_51406 = c.fn->held_()[1]; const Value water5_51407 = c.fn->held_()[2]; const Value fuel2_51408 = c.fn->held_()[3]; const Value clamp67_51404 = c.fn->held_()[4]; const Value num22_51411 = c.fn->held_()[5];  Value p_51719 = c[0]; Value S44_51720 = c[1]; Value D11_51721 = c[2]; Value v_51722 = c[3]; 
Value t_51723 = get(v_51722, NM(174), SITE(66487)); Value W9_51724 = TX(2781); Value dim15_51725 = TX(5731);
if (truthy(get(v_51722, NM(220), SITE(66488)))) {
{
(void)({ const Value t100664 = listed({listed({TX(5487), glue({Value(Jround(num(({ const Value t100654 = U2_51413; ({ const Value t100655[] = {TX(5297), ({ const Value t100656 = get(t_51723, NM(2544), SITE(66489)); !t100656.none() ? t100656 : Value(20.0); })}; invoke(t100654, NM(267), SITE(66490), t100655, uint32_t(2)); }); })))), TX(5395)}), ({ const Value t100657[] = {t_51723}; call(oilT2_51406, undefined, t100657, uint32_t(1)); })}), listed({TX(5495), glue({Value(Jround(num(({ const Value t100658 = U2_51413; ({ const Value t100659[] = {TX(5297), ({ const Value t100660 = get(t_51723, NM(2710), SITE(66491)); !t100660.none() ? t100660 : Value(20.0); })}; invoke(t100658, NM(267), SITE(66492), t100659, uint32_t(2)); }); })))), TX(5395)}), ({ const Value t100661[] = {t_51723}; call(water5_51407, undefined, t100661, uint32_t(1)); })}), listed({TX(5491), glue({Value(Jround((100.0 * num(({ const Value t100662[] = {t_51723, D11_51721}; call(fuel2_51408, undefined, t100662, uint32_t(2)); }))))), TX(5114)}), ({ const Value t100663[] = {t_51723, D11_51721}; call(fuel2_51408, undefined, t100663, uint32_t(2)); })})}); ({ const Value t100665[] = {Value(function(w7209, "", 2, {p_51719, dim15_51725, W9_51724, clamp67_51404}, 2))}; invoke(t100664, NM(21), SITE(66493), t100665, uint32_t(1)); }); });
(void)({ const Value t100666 = p_51719; ({ const Value t100667[] = {TX(5732), Value(115.5), Value((-32.0)), Value(7.0), dim15_51725, made(SHAPE(1316), {Value(32.0), Value(9.0)})}; invoke(t100666, NM(440), SITE(66494), t100667, uint32_t(6)); }); });
}
}
(void)({ const Value t100668 = p_51719; ({ const Value t100669[] = {get(v_51722, NM(38), SITE(66495)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t100670 = v_51722; ({ const Value t100671[] = {W9_51724, TX(5733)}; invoke(t100670, NM(190), SITE(66496), t100671, uint32_t(2)); }); }), made(SHAPE(1317), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t100668, NM(2747), SITE(66497), t100669, uint32_t(6)); }); });
(void)({ const Value t100672[] = {p_51719, get(v_51722, NM(1119), SITE(66498)), Value(115.5), Value(27.0), Value(17.0), W9_51724, Value(32.0)}; call(num22_51411, undefined, t100672, uint32_t(7)); });
(void)({ const Value t100673 = p_51719; ({ const Value t100674[] = {get(v_51722, NM(2755), SITE(66499)), Value(115.5), Value(42.0), Value(7.0), dim15_51725, made(SHAPE(1303), {Value(1.0), Value(32.0)})}; invoke(t100673, NM(39), SITE(66500), t100674, uint32_t(6)); }); });
(void)({ const Value t100675 = p_51719; ({ const Value t100676[] = {Value(0.0), Value((-2.0)), ({ const Value t100677 = p_51719; ({ const Value t100678[] = {S44_51720, get(v_51722, NM(0), SITE(66501))}; invoke(t100677, NM(1510), SITE(66502), t100678, uint32_t(2)); }); }), TX(5537), Value(77.0), Value(5.0), ({ const Value t100679 = p_51719; ({ const Value t100680[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(309), TX(5734)}; invoke(t100679, NM(335), SITE(66503), t100680, uint32_t(6)); }); }), Value(13.0)}; invoke(t100675, NM(1520), SITE(66504), t100676, uint32_t(8)); }); });
(void)({ const Value t100681 = p_51719; ({ const Value t100682[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5735)}; invoke(t100681, NM(349), SITE(66505), t100682, uint32_t(4)); }); });
(void)({ const Value t100683 = p_51719; ({ const Value t100684[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5736)}; invoke(t100683, NM(48), SITE(66506), t100684, uint32_t(5)); }); });
return undefined;
}
// max 2709
Value w7260(const Call& c) { (void)c;      
return Value(10000.0);
}
// screw 4713
Value w7400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53052 = c[0]; Value py2_53053 = c[1]; Value r4_53054 = c[2]; Value t103690 = c[3]; if (t103690.undef()) t103690 = Value(0.6); Value a2_53055 = t103690; 
(void)({ const Value t103691 = self; ({ const Value t103692[] = {px3_53052, py2_53053, r4_53054, ({ const Value t103693 = self; ({ const Value t103694[] = {px3_53052, py2_53053, r4_53054}; invoke(t103693, NM(1848), SITE(68302), t103694, uint32_t(3)); }); })}; invoke(t103691, NM(349), SITE(68303), t103692, uint32_t(4)); }); });
(void)({ const Value t103695 = self; ({ const Value t103696[] = {TX(6152), Value((num(r4_53054) * 0.32)), Value((num(px3_53052) - ((std::cos(num(a2_53055)) * num(r4_53054)) * 0.7))), Value((num(py2_53053) - ((std::sin(num(a2_53055)) * num(r4_53054)) * 0.7))), add(px3_53052, Value(((std::cos(num(a2_53055)) * num(r4_53054)) * 0.7))), add(py2_53053, Value(((std::sin(num(a2_53055)) * num(r4_53054)) * 0.7)))}; invoke(t103695, NM(49), SITE(68304), t103696, uint32_t(6)); }); });
return undefined;
}
// rnd5 4741
double f7404(Box* s2_53084) { 
return (num((s2_53084->v = Value(Jmod((num(s2_53084->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// X 5699
Value w7497(const Call& c) { (void)c;     Value f3_53565 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_53565))));
}
// at19 7247
Value f7651(Value r4_54324, Value D11_54314, Value S44_54315, Value rpm_54318, Value p_54313, Value rim4_54320, double size2_54322) { 
if (truthy(get(D11_54314, NM(1912), SITE(71023)))) {
return ({ const Value t107481 = D11_54314; ({ const Value t107482[] = {S44_54315, r4_54324, rpm_54318}; invoke(t107481, NM(1912), SITE(71024), t107482, uint32_t(3)); }); });
}
Value a2_54325 = ({ const Value t107483 = p_54313; ({ const Value t107484[] = {S44_54315, r4_54324}; invoke(t107483, NM(1510), SITE(71025), t107484, uint32_t(2)); }); }); double c2_54326 = std::cos(num(a2_54325)); double s2_54327 = std::sin(num(a2_54325)); Value R6_54328 = (truthy(rim4_54320) ? Value(({ Value t107486 = ({ const Value t107485 = get(D11_54314, NM(1002), SITE(71026)); truthy(t107485) ? t107485 : add(get(S44_54315, NM(61), SITE(71027)), Value(3.0)); }); Jmin(num(t107486), (num(rim4_54320) - (size2_54322 * 1.6))); })) : ({ const Value t107487 = get(D11_54314, NM(1002), SITE(71028)); truthy(t107487) ? t107487 : add(get(S44_54315, NM(61), SITE(71029)), Value(3.0)); }));
return listed({({ Value t107488 = get(S44_54315, NM(7), SITE(71030)); add(t107488, Value((c2_54326 * num(R6_54328)))); }), ({ Value t107489 = get(S44_54315, NM(8), SITE(71031)); add(t107489, Value((s2_54327 * num(R6_54328)))); }), Value(c2_54326), Value(s2_54327)});
}
// spoken 7280
Value w7652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54336 = c[0]; Value L5_54337 = c[1]; Value v_54338 = c[2]; 
double y_54339 = (num(get(L5_54337, NM(2096), SITE(71032))) - 21.0); const Value t107490 = listOf(get(self, NM(2768), SITE(71033))); Value g_54340 = element(t107490, 0.0); Value s2_54341 = element(t107490, 1.0); const Value t107491 = listOf(get(L5_54337, NM(2781), SITE(71034))); Value a2_54342 = element(t107491, 0.0); Value b_54343 = element(t107491, 1.0);
(void)({ const Value t107492 = TX(2630); set(x_54336, NM(1897), t107492, SITE(71035)); t107492; });
if (truthy(({ const Value t107493 = g_54340; !truthy(t107493) ? t107493 : b_54343; }))) {
{
(void)({ const Value t107496 = ({ const Value t107494[] = {({ const Value t107495[] = {Value((num(get(a2_54342, NM(61), SITE(71036))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_136, undefined, t107495, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t107494, uint32_t(2)); }); set(x_54336, NM(26), t107496, SITE(71037)); t107496; });
(void)({ const Value t107497 = get(G.C_30, NM(211), SITE(71038)); set(x_54336, NM(27), t107497, SITE(71039)); t107497; });
(void)({ const Value t107498 = TX(11); set(x_54336, NM(31), t107498, SITE(71040)); t107498; });
(void)({ const Value t107499 = x_54336; ({ const Value t107500[] = {Value(toStr(get(v_54338, NM(38), SITE(71041)))), Value((num(({ Value t107501 = get(a2_54342, NM(302), SITE(71042)); add(t107501, get(b_54343, NM(302), SITE(71043))); })) / 2.0)), Value((y_54339 + 4.0))}; invoke(t107499, NM(33), SITE(71044), t107500, uint32_t(3)); }); });
}
} else {
if (truthy(g_54340)) {
{
(void)({ const Value t107503 = ({ const Value t107502[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t107502, uint32_t(2)); }); set(x_54336, NM(26), t107503, SITE(71045)); t107503; });
(void)({ const Value t107504 = get(G.C_30, NM(211), SITE(71046)); set(x_54336, NM(27), t107504, SITE(71047)); t107504; });
(void)({ const Value t107505 = TX(13); set(x_54336, NM(31), t107505, SITE(71048)); t107505; });
(void)({ const Value t107506 = x_54336; ({ const Value t107507[] = {Value(toStr(get(v_54338, NM(38), SITE(71049)))), Value((({ Value t107508 = get(L5_54337, NM(331), SITE(71050)); (num(t107508) - num(get(L5_54337, NM(295), SITE(71051)))); }) + 2.0)), Value(y_54339)}; invoke(t107506, NM(33), SITE(71052), t107507, uint32_t(3)); }); });
}
}
}
Value tight2_54344 = ({ const Value t107509 = get(G.EYE_113, NM(654), SITE(71053)); !truthy(t107509) ? t107509 : Value(less(global(NM(9), SITE(71054)), Value(380.0), 0)); }); double e_54345 = (truthy(tight2_54344) ? 8.0 : 0.0);
if (truthy(({ const Value t107513 = s2_54341; !truthy(t107513) ? t107513 : Value(!truthy(({ const Value t107512 = tight2_54344; !truthy(t107512) ? t107512 : Value(!truthy(({ const Value t107510 = get(get(global(NM(5), SITE(71055)), NM(6), SITE(71056)), NM(18), SITE(71057)); ({ const Value t107511[] = {TX(1952)}; invoke(t107510, NM(2097), SITE(71058), t107511, uint32_t(1)); }); }))); }))); }))) {
{
(void)({ const Value t107515 = ({ const Value t107514[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t107514, uint32_t(2)); }); set(x_54336, NM(26), t107515, SITE(71059)); t107515; });
(void)({ const Value t107516 = get(G.C_30, NM(215), SITE(71060)); set(x_54336, NM(27), t107516, SITE(71061)); t107516; });
(void)({ const Value t107517 = TX(9); set(x_54336, NM(31), t107517, SITE(71062)); t107517; });
double X_54346 = ({ Value t107519 = ({ Value t107518 = get(L5_54337, NM(331), SITE(71063)); add(t107518, get(L5_54337, NM(295), SITE(71064))); }); (num(t107519) - (truthy(get(self, NM(34), SITE(71065))) ? 0.0 : 7.0)); });
(void)({ const Value t107520 = x_54336; ({ const Value t107521[] = {get(v_54338, NM(2755), SITE(71066)), Value(X_54346), Value((y_54339 + e_54345))}; invoke(t107520, NM(33), SITE(71067), t107521, uint32_t(3)); }); });
(void)({ Value t107523 = get(v_54338, NM(1119), SITE(71068)); Value t107524 = ({ const Value t107522[] = {Value((truthy(e_54345) ? 17.0 : 22.0)), Value(600.0)}; call(G.F_31, undefined, t107522, uint32_t(2)); }); f4(x_54336, t107523, Value(X_54346), Value(((y_54339 - 11.0) + e_54345)), t107524, get(G.C_30, NM(39), SITE(71069)), undefined); });
}
}
(void)({ const Value t107525 = TX(13); set(x_54336, NM(31), t107525, SITE(71070)); t107525; });
return undefined;
}
// saying 7574
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value i_54541 = c[0]; 
Value L5_54542 = ({ const Value t107834 = ({ Value t107832; t107832 = ({ const Value t107833 = element(G.PANELS_224, i_54541); if (t107833.none()) goto L107831; get(t107833, NM(100), SITE(71371)); }); L107831: t107832; }); truthy(t107834) ? t107834 : Value(array()); });
return made(SHAPE(1387), {({ const Value t107839 = ({ const Value t107835 = G.SAYS_SPEED_220; ({ const Value t107836[] = {i_54541}; invoke(t107835, NM(443), SITE(71372), t107836, uint32_t(1)); }); }); truthy(t107839) ? t107839 : ({ const Value t107837 = L5_54542; ({ const Value t107838[] = {Value(function(w7697, "", 1, {}, 2))}; invoke(t107837, NM(73), SITE(71373), t107838, uint32_t(1)); }); }); }), Value(!truthy(({ const Value t107840 = G.NO_GEAR_221; ({ const Value t107841[] = {i_54541}; invoke(t107840, NM(443), SITE(71374), t107841, uint32_t(1)); }); }))), ({ const Value t107844 = ({ const Value t107842 = L5_54542; ({ const Value t107843[] = {Value(function(w7698, "", 1, {}, 2))}; invoke(t107842, NM(16), SITE(71375), t107843, uint32_t(1)); }); }); ({ const Value t107845[] = {global(NM(332), SITE(71376))}; invoke(t107844, NM(70), SITE(71377), t107845, uint32_t(1)); }); })});
}
// large 7996
Value w7726(const Call& c) { Globals& G = *now_; (void)c;     Value i_54672 = c[0]; 
Value q2_54673 = ({ const Value t108096 = G.mains_226; ({ const Value t108097[] = {i_54672}; invoke(t108096, NM(75), SITE(71584), t108097, uint32_t(1)); }); });
if (!truthy(q2_54673)) {
(void)({ const Value t108098 = G.mains_226; ({ const Value t108099[] = {i_54672, (q2_54673 = ({ const Value t108103 = ({ const Value t108101 = ({ const Value t108100[] = {i_54672}; call(G.norm_225, undefined, t108100, uint32_t(1)); }); ({ const Value t108102[] = {Value(function(w7727, "", 1, {}, 2))}; invoke(t108101, NM(70), SITE(71585), t108102, uint32_t(1)); }); }); ({ const Value t108104[] = {Value(function(w7728, "", 1, {}, 2))}; invoke(t108103, NM(16), SITE(71586), t108104, uint32_t(1)); }); }))}; invoke(t108098, NM(76), SITE(71587), t108099, uint32_t(2)); }); });
}
return q2_54673;
}
// clear 8598
Value w7809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109078 = Value(array()); set(self, NM(1429), t109078, SITE(72571)); t109078; });
(void)({ const Value t109079 = Value(array()); set(self, NM(459), t109079, SITE(72572)); t109079; });
(void)({ const Value t109080 = Value(object()); set(self, NM(815), t109080, SITE(72573)); t109080; });
(void)({ const Value t109081 = Value(array()); set(self, NM(1163), t109081, SITE(72574)); t109081; });
(void)({ const Value t109082 = Value(array()); set(self, NM(2809), t109082, SITE(72575)); t109082; });
(void)({ const double t109083 = 0.0; set(self, NM(1507), Value(t109083), SITE(72576)); t109083; });
(void)({ const double t109084 = 0.0; set(self, NM(1576), Value(t109084), SITE(72577)); t109084; });
(void)({ const double t109085 = 0.0; set(self, NM(145), Value(t109085), SITE(72578)); t109085; });
(void)({ const double t109086 = 0.0; set(self, NM(2810), Value(t109086), SITE(72579)); t109086; });
(void)({ const Value t109087 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(123), t109087, SITE(72580)); t109087; });
(void)({ const Value t109088 = null; set(self, NM(2811), t109088, SITE(72581)); t109088; });
return undefined;
}
// kindOf 9068
Value w7882(const Call& c) { Globals& G = *now_; (void)c;     Value n3_55293 = c[0]; 
return element(G.KIND2_273, n3_55293);
}
// lamps 11069
Value w8046(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56214 = c[0]; Value x_56215 = c[1]; Value y_56216 = c[2]; Value w_56217 = c[3]; Value h4_56218 = c[4]; 
(void)({ const Value t111280 = P15_56214; ({ const Value t111281[] = {({ const Value t111282[] = {Value((num(x_56215) - 1.4)), Value((num(y_56216) - 1.4)), add(add(x_56215, w_56217), Value(1.4)), add(add(y_56216, h4_56218), Value(1.4))}; call(G.bx2_415, undefined, t111282, uint32_t(4)); }), TX(116)}; invoke(t111280, NM(129), SITE(74120), t111281, uint32_t(2)); }); });
(void)({ const Value t111283 = P15_56214; ({ const Value t111284[] = {TX(60), ({ const Value t111285[] = {x_56215, add(y_56216, Value((num(h4_56218) * 0.34))), add(x_56215, w_56217), add(y_56216, h4_56218)}; call(G.bx2_415, undefined, t111285, uint32_t(4)); })}; invoke(t111283, NM(133), SITE(74121), t111284, uint32_t(2)); }); });
(void)({ const Value t111286 = P15_56214; ({ const Value t111287[] = {TX(143), ({ const Value t111288[] = {x_56215, y_56216, add(x_56215, w_56217), add(y_56216, Value((num(h4_56218) * 0.3)))}; call(G.bx2_415, undefined, t111288, uint32_t(4)); })}; invoke(t111286, NM(133), SITE(74122), t111287, uint32_t(2)); }); });
return undefined;
}
// function 11353
Value w8090(const Call& c) { (void)c;     const Value t111677 = listOf(c[0]); Value x_56351 = element(t111677, 0.0); Value y_56352 = element(t111677, 1.0); 
return listed({Value((-num(x_56351))), y_56352});
}
// first 12558
Value w8177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56583 = c[0]; Value back6_56584 = c[1]; 
if (truthy(back6_56584)) {
(void)({ const Value t112755[] = {P15_56583, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119), Value(true)}; call(G.ears_461, undefined, t112755, uint32_t(7)); });
}
double y_56585 = 211.0;
(void)({ const Value t112756 = P15_56583; ({ const Value t112757[] = {({ const Value t112758[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx3_445, undefined, t112758, uint32_t(5)); }), TX(119)}; invoke(t112756, NM(116), SITE(74544), t112757, uint32_t(2)); }); });
(void)({ const Value t112759 = P15_56583; ({ const Value t112760[] = {({ const Value t112761[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx3_445, undefined, t112761, uint32_t(4)); }), TX(119)}; invoke(t112759, NM(129), SITE(74545), t112760, uint32_t(2)); }); });
Value t_56586 = ({ const Value t112762[] = {Value(y_56585), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112762, uint32_t(7)); });
(void)({ const Value t112763 = P15_56583; ({ const Value t112764[] = {t_56586, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t112763, NM(116), SITE(74546), t112764, uint32_t(2)); }); });
(void)({ const Value t112765 = P15_56583; ({ const Value t112766[] = {t_56586, Value(y_56585), Value(248.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112765, NM(127), SITE(74547), t112766, uint32_t(4)); }); });
(void)({ const Value t112767 = P15_56583; ({ const Value t112768[] = {glue({TX(7015)}), Value(1.0), TX(70), Value(0.5)}; invoke(t112767, NM(117), SITE(74548), t112768, uint32_t(4)); }); });
for (Walk t112769(listed({Value(36.0)})); t112769.next();) { Value x_56588 = t112769.now();
(void)({ const Value t112770 = P15_56583; ({ const Value t112771[] = {glue({TX(89), x_56588, TX(1), Value(y_56585), TX(69), x_56588, TX(7016)}), Value(1.8), TX(119), Value(1.0)}; invoke(t112770, NM(128), SITE(74549), t112771, uint32_t(4)); }); });
}
double sd_56587 = (truthy(back6_56584) ? 1.0 : (-1.0));
(void)({ const Value t112772 = P15_56583; ({ const Value t112773[] = {({ const Value t112774[] = {Value((82.0 * sd_56587)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112774, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t112772, NM(116), SITE(74550), t112773, uint32_t(2)); }); });
(void)({ const Value t112775 = P15_56583; ({ const Value t112776[] = {({ const Value t112777[] = {Value((82.0 * sd_56587)), Value(208.0), Value(6.4)}; call(G.ov3_446, undefined, t112777, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t112775, NM(117), SITE(74551), t112776, uint32_t(4)); }); });
return undefined;
}
// lid 12974
Value w8206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56644 = c[0]; 
for (Walk t113242(listed({Value(98.0), Value(128.0), Value(158.0)})); t113242.next();) { Value y_56645 = t113242.now();
{
(void)({ const Value t113243 = P15_56644; ({ const Value t113244[] = {({ const Value t113245[] = {Value((-122.0)), y_56645, Value(122.0), add(y_56645, Value(5.0))}; call(G.bx3_445, undefined, t113245, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113243, NM(116), SITE(74683), t113244, uint32_t(2)); }); });
}
}
return undefined;
}
// lid 13048
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56660 = c[0]; 
(void)({ const Value t113363 = P15_56660; ({ const Value t113364[] = {({ const Value t113365[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t113365, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113363, NM(116), SITE(74720), t113364, uint32_t(3)); }); });
(void)({ const Value t113366 = P15_56660; ({ const Value t113367[] = {({ const Value t113368[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t113368, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t113366, NM(116), SITE(74721), t113367, uint32_t(3)); }); });
return undefined;
}
// face 14842
Value w8351(const Call& c) { (void)c;     Value P15_56982 = c[0]; 
(void)({ const Value t115185 = P15_56982; ({ const Value t115186[] = {TX(7156), TX(165), Value(0.9)}; invoke(t115185, NM(116), SITE(75268), t115186, uint32_t(3)); }); });
return undefined;
}
// function 14974
Value w8361(const Call& c) { (void)c;   const Value s2_57029 = c.fn->held_()[0];  Value i_57030 = c[0]; 
return ({ const Value t115332[] = {({ const Value t115333 = s2_57029; ({ const Value t115334[] = {i_57030, add(i_57030, Value(2.0))}; invoke(t115333, NM(74), SITE(75321), t115334, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(75320)), undefined, t115332, uint32_t(2)); });
}
// front 18223
Value w8528(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57765 = c[0]; 
Value B14_57766 = ({ const Value t120836[] = {G.S4_593, TX(8075)}; call(G.hull_578, undefined, t120836, uint32_t(2)); });
(void)({ const Value t120837 = P15_57765; ({ const Value t120838[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t120837, NM(150), SITE(77245), t120838, uint32_t(3)); }); });
(void)({ const Value t120839 = P15_57765; ({ const Value t120840[] = {({ const Value t120841[] = {TX(8076)}; call(G.m_577, undefined, t120841, uint32_t(1)); }), TX(70)}; invoke(t120839, NM(116), SITE(77246), t120840, uint32_t(2)); }); });
(void)({ const Value t120842 = P15_57765; ({ const Value t120843[] = {B14_57766}; invoke(t120842, NM(116), SITE(77247), t120843, uint32_t(1)); }); });
(void)({ const Value t120844[] = {P15_57765, B14_57766, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round3_581, undefined, t120844, uint32_t(6)); });
(void)({ const Value t120845 = P15_57765; ({ const Value t120846[] = {({ const Value t120847[] = {TX(8077)}; call(G.s_576, undefined, t120847, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120845, NM(128), SITE(77248), t120846, uint32_t(4)); }); });
(void)({ const Value t120848 = P15_57765; ({ const Value t120849[] = {({ const Value t120850[] = {TX(8078)}; call(G.m_577, undefined, t120850, uint32_t(1)); }), TX(70)}; invoke(t120848, NM(116), SITE(77249), t120849, uint32_t(2)); }); });
(void)({ const Value t120851 = P15_57765; ({ const Value t120852[] = {({ const Value t120853[] = {TX(8079)}; call(G.m_577, undefined, t120853, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t120851, NM(127), SITE(77250), t120852, uint32_t(4)); }); });
(void)({ const Value t120854 = P15_57765; ({ const Value t120855[] = {({ const Value t120856[] = {TX(8080)}; call(G.s_576, undefined, t120856, uint32_t(1)); }), Value(0.7), TX(70), Value(1.0)}; invoke(t120854, NM(117), SITE(77251), t120855, uint32_t(4)); }); });
(void)({ const Value t120857 = P15_57765; ({ const Value t120858[] = {({ const Value t120859[] = {TX(8081)}; call(G.s_576, undefined, t120859, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120857, NM(117), SITE(77252), t120858, uint32_t(4)); }); });
(void)({ const Value t120860 = P15_57765; ({ const Value t120861[] = {({ const Value t120862[] = {TX(8082)}; call(G.s_576, undefined, t120862, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120860, NM(128), SITE(77253), t120861, uint32_t(4)); }); });
Value R6_57767 = ({ const Value t120863[] = {TX(8083)}; call(G.s_576, undefined, t120863, uint32_t(1)); });
(void)({ const Value t120864 = P15_57765; ({ const Value t120865[] = {({ const Value t120866[] = {TX(8084)}; call(G.s_576, undefined, t120866, uint32_t(1)); }), Value(1.4), TX(281), Value(1.0)}; invoke(t120864, NM(128), SITE(77254), t120865, uint32_t(4)); }); });
(void)({ const Value t120867 = P15_57765; ({ const Value t120868[] = {R6_57767}; invoke(t120867, NM(129), SITE(77255), t120868, uint32_t(1)); }); });
(void)({ const Value t120869 = P15_57765; ({ const Value t120870[] = {R6_57767, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120869, NM(135), SITE(77256), t120870, uint32_t(4)); }); });
(void)({ const Value t120871 = P15_57765; ({ const Value t120872[] = {R6_57767, Value(0.35), TX(123), Value(0.6)}; invoke(t120871, NM(128), SITE(77257), t120872, uint32_t(4)); }); });
Value K2_57768 = ({ const Value t120873[] = {TX(8085)}; call(G.m_577, undefined, t120873, uint32_t(1)); });
(void)({ const Value t120874 = P15_57765; ({ const Value t120875[] = {K2_57768, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.35), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t120874, NM(127), SITE(77258), t120875, uint32_t(4)); }); });
(void)({ const Value t120876 = P15_57765; ({ const Value t120877[] = {({ const Value t120878[] = {TX(8086)}; call(G.s_576, undefined, t120878, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t120876, NM(135), SITE(77259), t120877, uint32_t(4)); }); });
(void)({ const Value t120879 = P15_57765; ({ const Value t120880[] = {({ const Value t120881[] = {TX(8087)}; call(G.s_576, undefined, t120881, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120879, NM(128), SITE(77260), t120880, uint32_t(4)); }); });
(void)({ const Value t120882 = P15_57765; ({ const Value t120883[] = {({ const Value t120884[] = {TX(8088)}; call(G.s_576, undefined, t120884, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t120882, NM(117), SITE(77261), t120883, uint32_t(4)); }); });
(void)({ const Value t120885 = P15_57765; ({ const Value t120886[] = {TX(8089), Value(0.45), TX(123), Value(0.75)}; invoke(t120885, NM(128), SITE(77262), t120886, uint32_t(4)); }); });
(void)({ const Value t120887 = P15_57765; ({ const Value t120888[] = {({ const Value t120889[] = {TX(8090)}; call(G.s_576, undefined, t120889, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t120887, NM(128), SITE(77263), t120888, uint32_t(4)); }); });
(void)({ const Value t120890 = P15_57765; ({ const Value t120891[] = {({ const Value t120892[] = {TX(8091)}; call(G.s_576, undefined, t120892, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120890, NM(135), SITE(77264), t120891, uint32_t(4)); }); });
(void)({ const Value t120893 = P15_57765; ({ const Value t120894[] = {({ const Value t120895[] = {TX(8092)}; call(G.m_577, undefined, t120895, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t120893, NM(127), SITE(77265), t120894, uint32_t(4)); }); });
Value A3_57769 = ({ const Value t120896[] = {TX(8093)}; call(G.s_576, undefined, t120896, uint32_t(1)); });
(void)({ const Value t120897 = P15_57765; ({ const Value t120898[] = {A3_57769, TX(70)}; invoke(t120897, NM(129), SITE(77266), t120898, uint32_t(2)); }); });
(void)({ const Value t120899 = P15_57765; ({ const Value t120900[] = {A3_57769, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120899, NM(135), SITE(77267), t120900, uint32_t(4)); }); });
(void)({ const Value t120901 = P15_57765; ({ const Value t120902[] = {A3_57769, Value(0.4), TX(123), Value(0.7)}; invoke(t120901, NM(128), SITE(77268), t120902, uint32_t(4)); }); });
Value L5_57770 = ({ const Value t120903[] = {TX(8094)}; call(G.s_576, undefined, t120903, uint32_t(1)); });
(void)({ const Value t120904 = P15_57765; ({ const Value t120905[] = {L5_57770, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t120904, NM(129), SITE(77269), t120905, uint32_t(2)); }); });
(void)({ const Value t120906 = P15_57765; ({ const Value t120907[] = {L5_57770, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t120906, NM(135), SITE(77270), t120907, uint32_t(4)); }); });
(void)({ const Value t120908 = P15_57765; ({ const Value t120909[] = {({ const Value t120910[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring_579, undefined, t120910, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t120908, NM(129), SITE(77271), t120909, uint32_t(2)); }); });
(void)({ const Value t120911 = P15_57765; ({ const Value t120912[] = {TX(117), ({ const Value t120913[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring_579, undefined, t120913, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t120911, NM(133), SITE(77272), t120912, uint32_t(3)); }); });
(void)({ const Value t120914 = P15_57765; ({ const Value t120915[] = {({ const Value t120916[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring_579, undefined, t120916, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t120914, NM(128), SITE(77273), t120915, uint32_t(4)); }); });
{ double q2_57776 = 0.0;
for (; (q2_57776 < 3.0); (q2_57776 = (q2_57776 + 1.0))) {
(void)({ const Value t120918 = P15_57765; ({ const Value t120919[] = {({ const Value t120920[] = {Value((80.6 + (q2_57776 * 0.5))), Value((75.4 - (q2_57776 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box3_580, undefined, t120920, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t120918, NM(129), SITE(77274), t120919, uint32_t(2)); }); });
} }
(void)({ const Value t120921 = P15_57765; ({ const Value t120922[] = {TX(143), ({ const Value t120923[] = {TX(8095)}; call(G.s_576, undefined, t120923, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t120921, NM(133), SITE(77275), t120922, uint32_t(3)); }); });
(void)({ const Value t120924 = P15_57765; ({ const Value t120925[] = {TX(7020), ({ const Value t120926[] = {TX(8096)}; call(G.s_576, undefined, t120926, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t120924, NM(133), SITE(77276), t120925, uint32_t(3)); }); });
(void)({ const Value t120927 = P15_57765; ({ const Value t120928[] = {L5_57770, Value(0.5), TX(123), Value(0.9)}; invoke(t120927, NM(128), SITE(77277), t120928, uint32_t(4)); }); });
Value M7_57771 = ({ const Value t120929[] = {TX(8097)}; call(G.m_577, undefined, t120929, uint32_t(1)); });
(void)({ const Value t120930 = P15_57765; ({ const Value t120931[] = {M7_57771, TX(70)}; invoke(t120930, NM(116), SITE(77278), t120931, uint32_t(2)); }); });
(void)({ const Value t120932 = P15_57765; ({ const Value t120933[] = {M7_57771, Value(0.5), TX(123), Value(0.8)}; invoke(t120932, NM(117), SITE(77279), t120933, uint32_t(4)); }); });
Value N8_57772 = ({ const Value t120934[] = {TX(8098)}; call(G.m_577, undefined, t120934, uint32_t(1)); });
(void)({ const Value t120935 = P15_57765; ({ const Value t120936[] = {N8_57772, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t120935, NM(116), SITE(77280), t120936, uint32_t(2)); }); });
{ double y_57777 = 26.2; double q2_57778 = 0.0;
for (; (y_57777 < 47.4); (void)(y_57777 = (y_57777 + 1.2)), (q2_57778 = (q2_57778 + 1.0))) {
{ double x_57779 = (Jmod(q2_57778, 2.0) * 1.1);
for (; (x_57779 < 60.0); (void)(x_57779 = (x_57779 + 2.2))) {
if ((x_57779 < 0.1)) {
(void)({ const Value t120939 = P15_57765; ({ const Value t120940[] = {glue({TX(8099), Value(y_57777), TX(127), Value((y_57777 + 0.5)), TX(8100), Value(y_57777), TX(127), Value((y_57777 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120939, NM(116), SITE(77281), t120940, uint32_t(3)); }); });
} else {
if (({ double t120941 = x_57779; (t120941 < ((y_57777 < 32.0) ? (42.0 + ((y_57777 - 25.4) * 1.6)) : (52.6 + ((y_57777 - 32.0) * 0.52)))); })) {
(void)({ const Value t120942 = P15_57765; ({ const Value t120943[] = {glue({TX(89), Value((x_57779 - 0.9)), TX(1), Value(y_57777), TX(69), Value(x_57779), TX(1), Value((y_57777 + 0.5)), TX(69), Value((x_57779 + 0.9)), TX(1), Value(y_57777), TX(69), Value(x_57779), TX(1), Value((y_57777 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120942, NM(129), SITE(77282), t120943, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t120944 = P15_57765; ({ const Value t120945[] = {({ const Value t120946[] = {TX(8101)}; call(G.s_576, undefined, t120946, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t120944, NM(117), SITE(77283), t120945, uint32_t(4)); }); });
Value T6_57773 = ({ const Value t120947[] = {TX(8102)}; call(G.s_576, undefined, t120947, uint32_t(1)); });
(void)({ const Value t120948 = P15_57765; ({ const Value t120949[] = {T6_57773, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t120948, NM(129), SITE(77284), t120949, uint32_t(2)); }); });
(void)({ const Value t120950 = P15_57765; ({ const Value t120951[] = {T6_57773, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t120950, NM(135), SITE(77285), t120951, uint32_t(4)); }); });
(void)({ const Value t120952 = P15_57765; ({ const Value t120953[] = {({ const Value t120954[] = {TX(8103)}; call(G.s_576, undefined, t120954, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120952, NM(128), SITE(77286), t120953, uint32_t(4)); }); });
{ double y_57780 = 27.0; double q2_57781 = 0.0;
for (; (y_57780 < 46.6); (void)(y_57780 = (y_57780 + 1.2)), (q2_57781 = (q2_57781 + 1.0))) {
{ double x_57782 = (58.0 + (Jmod(q2_57781, 2.0) * 1.1));
for (; (x_57782 < 74.0); (void)(x_57782 = (x_57782 + 2.2))) {
if ((({ double t120957 = x_57782; (t120957 > (57.6 + ((y_57780 - 27.0) * 0.42))); }) && ({ double t120958 = x_57782; (t120958 < (66.6 + ((y_57780 - 26.0) * 0.44))); }))) {
(void)({ const Value t120959 = P15_57765; ({ const Value t120960[] = {glue({TX(89), Value((x_57782 - 0.9)), TX(1), Value(y_57780), TX(69), Value(x_57782), TX(1), Value((y_57780 + 0.5)), TX(69), Value((x_57782 + 0.9)), TX(1), Value(y_57780), TX(69), Value(x_57782), TX(1), Value((y_57780 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120959, NM(129), SITE(77287), t120960, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120961 = P15_57765; ({ const Value t120962[] = {({ const Value t120963[] = {TX(8104)}; call(G.s_576, undefined, t120963, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120961, NM(129), SITE(77288), t120962, uint32_t(2)); }); });
(void)({ const Value t120964[] = {P15_57765, ({ const Value t120965[] = {TX(8105)}; call(G.m_577, undefined, t120965, uint32_t(1)); }), Value(46.0), Value(53.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t120964, uint32_t(6)); });
(void)({ const Value t120966 = P15_57765; ({ const Value t120967[] = {({ const Value t120968[] = {TX(8106)}; call(G.s_576, undefined, t120968, uint32_t(1)); }), Value(0.3), TX(123), Value(0.45)}; invoke(t120966, NM(117), SITE(77289), t120967, uint32_t(4)); }); });
(void)({ const Value t120969 = P15_57765; ({ const Value t120970[] = {({ const Value t120971[] = {TX(8107)}; call(G.s_576, undefined, t120971, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t120969, NM(135), SITE(77290), t120970, uint32_t(4)); }); });
Value Y_57774 = ({ const Value t120972[] = {TX(8108)}; call(G.m_577, undefined, t120972, uint32_t(1)); });
(void)({ const Value t120973 = P15_57765; ({ const Value t120974[] = {Y_57774}; invoke(t120973, NM(116), SITE(77291), t120974, uint32_t(1)); }); });
(void)({ const Value t120975 = P15_57765; ({ const Value t120976[] = {Y_57774, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.3)}), listed({Value(0.36), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t120975, NM(127), SITE(77292), t120976, uint32_t(4)); }); });
(void)({ const Value t120977 = P15_57765; ({ const Value t120978[] = {({ const Value t120979[] = {TX(8109)}; call(G.s_576, undefined, t120979, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t120977, NM(117), SITE(77293), t120978, uint32_t(4)); }); });
Value W9_57775 = ({ const Value t120980[] = {TX(8110)}; call(G.s_576, undefined, t120980, uint32_t(1)); });
(void)({ const Value t120981 = P15_57765; ({ const Value t120982[] = {W9_57775, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t120981, NM(129), SITE(77294), t120982, uint32_t(2)); }); });
(void)({ const Value t120983 = P15_57765; ({ const Value t120984[] = {W9_57775, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t120983, NM(135), SITE(77295), t120984, uint32_t(4)); }); });
(void)({ const Value t120985 = P15_57765; ({ const Value t120986[] = {({ const Value t120987[] = {TX(8111)}; call(G.s_576, undefined, t120987, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t120985, NM(128), SITE(77296), t120986, uint32_t(4)); }); });
return undefined;
}
// hole2 18411
Value w8533(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57813 = c[0]; 
Value h4_57814 = ({ const Value t121219 = G.holes_595; ({ const Value t121220[] = {q2_57813}; invoke(t121219, NM(75), SITE(77376), t121220, uint32_t(1)); }); });
if (!truthy(h4_57814)) {
{
(void)(h4_57814 = construct(global(NM(274), SITE(77377)), nullptr, uint32_t(0)));
(void)({ const Value t121221 = h4_57814; ({ const Value t121222[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t121221, NM(120), SITE(77378), t121222, uint32_t(4)); }); });
(void)({ const Value t121223 = h4_57814; ({ const Value t121224[] = {q2_57813}; invoke(t121223, NM(379), SITE(77379), t121224, uint32_t(1)); }); });
(void)({ const Value t121225 = G.holes_595; ({ const Value t121226[] = {q2_57813, h4_57814}; invoke(t121225, NM(76), SITE(77380), t121226, uint32_t(2)); }); });
}
}
return h4_57814;
}
// moveTo 18503
Value w8538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57823 = c[0]; Value y_57824 = c[1]; 
(void)({ const Value t121245 = listed({listed({x_57823, y_57824})}); set(self, NM(779), t121245, SITE(77390)); t121245; });
(void)({ const Value t121246 = get(self, NM(292), SITE(77391)); ({ const Value t121247[] = {get(self, NM(779), SITE(77392))}; invoke(t121246, NM(2), SITE(77393), t121247, uint32_t(1)); }); });
return undefined;
}
// face2 19995
Value w8600(const Call& c) { Globals& G = *now_; (void)c;     Value x_58022 = c[0]; Value y_58023 = c[1]; 
return listed({listed({({ const Value t121591[] = {Value((num(x_58022) - 2.6)), add(y_58023, Value(2.4)), Value(8.7)}; call(G.st2_657, undefined, t121591, uint32_t(3)); }), ({ const Value t121592[] = {add(x_58022, Value(0.7)), add(y_58023, Value(3.0)), Value(8.3)}; call(G.st2_657, undefined, t121592, uint32_t(3)); })}), listed({({ const Value t121593[] = {add(x_58022, Value(1.0)), Value((num(y_58023) - 1.4)), Value(7.6)}; call(G.st2_657, undefined, t121593, uint32_t(3)); }), ({ const Value t121594[] = {add(x_58022, Value(4.4)), Value((num(y_58023) - 7.4)), Value(4.1)}; call(G.st2_657, undefined, t121594, uint32_t(3)); })}), listed({({ const Value t121595[] = {Value((num(x_58022) - 3.0)), Value((num(y_58023) - 2.0)), Value(7.0)}; call(G.st2_657, undefined, t121595, uint32_t(3)); }), ({ const Value t121596[] = {Value((num(x_58022) - 2.6)), Value((num(y_58023) - 8.0)), Value(5.4)}; call(G.st2_657, undefined, t121596, uint32_t(3)); })}), listed({({ const Value t121597[] = {add(x_58022, Value(6.6)), add(y_58023, Value(0.6)), Value(2.4)}; call(G.st2_657, undefined, t121597, uint32_t(3)); }), ({ const Value t121598[] = {add(x_58022, Value(9.4)), Value((num(y_58023) - 2.0)), Value(1.5)}; call(G.st2_657, undefined, t121598, uint32_t(3)); })})});
}
// shape3 20028
Value w8616(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58064 = c[0]; Value l_58065 = c[1]; Value t121675 = c[2]; if (t121675.undef()) t121675 = Value(0.0); Value eye5_58066 = t121675; 
Value q2_58067 = ({ const Value t121676 = G.made2_663; ({ const Value t121677[] = {key7_58064}; invoke(t121676, NM(75), SITE(77653), t121677, uint32_t(1)); }); });
if (!truthy(q2_58067)) {
{

(void)({ const Value t121678 = G.made2_663; ({ const Value t121679[] = {key7_58064, (q2_58067 = made(SHAPE(1450), {f8617(1.3, l_58065), f8617(0.0, l_58065), eye5_58066}))}; invoke(t121678, NM(76), SITE(77654), t121679, uint32_t(2)); }); });
}
}
return q2_58067;
}
// rear 26338
Value w8758(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58592 = c[0]; 
(void)({ const Value t124168 = P15_58592; ({ const Value t124169[] = {({ const Value t124170[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t124170, uint32_t(4)); }), TX(70)}; invoke(t124168, NM(116), SITE(78584), t124169, uint32_t(2)); }); });
(void)({ const Value t124171 = P15_58592; ({ const Value t124172[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t124171, NM(150), SITE(78585), t124172, uint32_t(3)); }); });
(void)({ const Value t124173 = P15_58592; ({ const Value t124174[] = {({ const Value t124175[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t124175, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t124173, NM(127), SITE(78586), t124174, uint32_t(4)); }); });
(void)({ const Value t124176[] = {P15_58592, ({ const Value t124177[] = {G.E58r_765}; call(G.half_737, undefined, t124177, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint_744, undefined, t124176, uint32_t(6)); });
(void)({ const Value t124178 = P15_58592; ({ const Value t124179[] = {({ const Value t124180[] = {TX(8520)}; call(G.run2_740, undefined, t124180, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t124178, NM(128), SITE(78587), t124179, uint32_t(4)); }); });
(void)({ const Value t124181 = P15_58592; ({ const Value t124182[] = {({ const Value t124183[] = {TX(8521)}; call(G.shut_739, undefined, t124183, uint32_t(1)); }), TX(70), Value(0.5)}; invoke(t124181, NM(129), SITE(78588), t124182, uint32_t(3)); }); });
(void)({ const Value t124184[] = {P15_58592, ({ const Value t124185[] = {TX(8522)}; call(G.half_737, undefined, t124185, uint32_t(1)); }), ({ const Value t124186[] = {TX(8523)}; call(G.half_737, undefined, t124186, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane2_746, undefined, t124184, uint32_t(5)); });
(void)({ const Value t124187 = P15_58592; ({ const Value t124188[] = {({ const Value t124189[] = {TX(8524)}; call(G.half_737, undefined, t124189, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t124187, NM(116), SITE(78589), t124188, uint32_t(2)); }); });
(void)({ const Value t124190 = P15_58592; ({ const Value t124191[] = {({ const Value t124192[] = {TX(8525)}; call(G.arch_738, undefined, t124192, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t124190, NM(117), SITE(78590), t124191, uint32_t(4)); }); });
(void)({ const Value t124193 = P15_58592; ({ const Value t124194[] = {({ const Value t124195[] = {TX(8526)}; call(G.shut_739, undefined, t124195, uint32_t(1)); }), TX(70)}; invoke(t124193, NM(116), SITE(78591), t124194, uint32_t(2)); }); });
(void)({ const Value t124196 = P15_58592; ({ const Value t124197[] = {({ const Value t124198[] = {TX(8527)}; call(G.shut_739, undefined, t124198, uint32_t(1)); }), TX(70)}; invoke(t124196, NM(129), SITE(78592), t124197, uint32_t(2)); }); });
(void)({ const Value t124199 = P15_58592; ({ const Value t124200[] = {({ const Value t124201[] = {TX(8528)}; call(G.half_737, undefined, t124201, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t124199, NM(127), SITE(78593), t124200, uint32_t(4)); }); });
for (Walk t124202(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t124202.next();) { Value y_58593 = t124202.now();
(void)({ const Value t124203 = P15_58592; ({ const Value t124204[] = {glue({TX(8529), y_58593, TX(8530)}), Value(0.4), TX(70), Value(0.75)}; invoke(t124203, NM(117), SITE(78594), t124204, uint32_t(4)); }); });
}
(void)({ const Value t124205 = P15_58592; ({ const Value t124206[] = {({ const Value t124207[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t124207, uint32_t(3)); }), TX(70)}; invoke(t124205, NM(116), SITE(78595), t124206, uint32_t(2)); }); });
(void)({ const Value t124208 = P15_58592; ({ const Value t124209[] = {({ const Value t124210[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t124210, uint32_t(3)); }), Value(0.35), TX(129), Value(0.6)}; invoke(t124208, NM(117), SITE(78596), t124209, uint32_t(4)); }); });
(void)({ const Value t124211 = P15_58592; ({ const Value t124212[] = {TX(143), ({ const Value t124213[] = {TX(8531)}; call(G.shut_739, undefined, t124213, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t124211, NM(133), SITE(78597), t124212, uint32_t(3)); }); });
(void)({ const Value t124214 = P15_58592; ({ const Value t124215[] = {TX(60), ({ const Value t124216[] = {TX(8532)}; call(G.shut_739, undefined, t124216, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t124214, NM(133), SITE(78598), t124215, uint32_t(3)); }); });
(void)({ const Value t124217 = P15_58592; ({ const Value t124218[] = {TX(144), ({ const Value t124219[] = {TX(8533)}; call(G.shut_739, undefined, t124219, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t124217, NM(133), SITE(78599), t124218, uint32_t(3)); }); });
(void)({ const Value t124220 = P15_58592; ({ const Value t124221[] = {({ const Value t124222[] = {TX(8534)}; call(G.shut_739, undefined, t124222, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t124220, NM(129), SITE(78600), t124221, uint32_t(2)); }); });
for (Walk t124223(listed({Value(57.2), Value(62.6), Value(65.0)})); t124223.next();) { Value y_58594 = t124223.now();
(void)({ const Value t124224 = P15_58592; ({ const Value t124225[] = {glue({TX(8535), y_58594, TX(8536)}), Value(0.25), TX(70), Value(0.4)}; invoke(t124224, NM(128), SITE(78601), t124225, uint32_t(4)); }); });
}
(void)({ const Value t124226 = P15_58592; ({ const Value t124227[] = {({ const Value t124228[] = {TX(8537)}; call(G.shut_739, undefined, t124228, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t124226, NM(135), SITE(78602), t124227, uint32_t(4)); }); });
(void)({ const Value t124229 = P15_58592; ({ const Value t124230[] = {({ const Value t124231[] = {TX(8538)}; call(G.shut_739, undefined, t124231, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t124229, NM(129), SITE(78603), t124230, uint32_t(2)); }); });
(void)({ const Value t124232 = P15_58592; ({ const Value t124233[] = {({ const Value t124234[] = {TX(8539)}; call(G.half_737, undefined, t124234, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t124232, NM(127), SITE(78604), t124233, uint32_t(4)); }); });
(void)({ const Value t124235 = P15_58592; ({ const Value t124236[] = {({ const Value t124237[] = {TX(8540)}; call(G.arch_738, undefined, t124237, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124235, NM(117), SITE(78605), t124236, uint32_t(4)); }); });
(void)({ const Value t124238 = P15_58592; ({ const Value t124239[] = {({ const Value t124240[] = {TX(8541)}; call(G.arch_738, undefined, t124240, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t124238, NM(117), SITE(78606), t124239, uint32_t(4)); }); });
(void)({ const Value t124241 = P15_58592; ({ const Value t124242[] = {({ const Value t124243[] = {TX(8542)}; call(G.arch_738, undefined, t124243, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124241, NM(117), SITE(78607), t124242, uint32_t(4)); }); });
(void)({ const Value t124244 = P15_58592; ({ const Value t124245[] = {({ const Value t124246[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box4_742, undefined, t124246, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t124244, NM(129), SITE(78608), t124245, uint32_t(3)); }); });
(void)({ const Value t124247 = P15_58592; ({ const Value t124248[] = {({ const Value t124249[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t124249, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t124247, NM(129), SITE(78609), t124248, uint32_t(2)); }); });
(void)({ const Value t124250 = P15_58592; ({ const Value t124251[] = {({ const Value t124252[] = {TX(8543)}; call(G.half_737, undefined, t124252, uint32_t(1)); }), TX(70), Value(0.45)}; invoke(t124250, NM(116), SITE(78610), t124251, uint32_t(3)); }); });
(void)({ const Value t124253 = P15_58592; ({ const Value t124254[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t124253, NM(136), SITE(78611), t124254, uint32_t(4)); }); });
(void)({ const Value t124255 = P15_58592; ({ const Value t124256[] = {({ const Value t124257[] = {TX(8544)}; call(G.arch_738, undefined, t124257, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t124255, NM(117), SITE(78612), t124256, uint32_t(4)); }); });
(void)({ const Value t124258 = P15_58592; ({ const Value t124259[] = {({ const Value t124260[] = {TX(8545)}; call(G.shut_739, undefined, t124260, uint32_t(1)); }), TX(70)}; invoke(t124258, NM(116), SITE(78613), t124259, uint32_t(2)); }); });
(void)({ const Value t124261 = P15_58592; ({ const Value t124262[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t124261, NM(153), SITE(78614), t124262, uint32_t(5)); }); });
(void)({ const Value t124263 = P15_58592; ({ const Value t124264[] = {({ const Value t124265[] = {TX(8546)}; call(G.run2_740, undefined, t124265, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124263, NM(128), SITE(78615), t124264, uint32_t(4)); }); });
return undefined;
}
// rear 28461
Value w8871(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59070 = c[0]; 
Value D11_59071 = ({ const Value t127262[] = {G.B10_815}; call(G.sym_803, undefined, t127262, uint32_t(1)); });
(void)({ const Value t127263 = P15_59070; ({ const Value t127264[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t127263, NM(150), SITE(79670), t127264, uint32_t(3)); }); });
(void)({ const Value t127265[] = {P15_59070, Value(124.0), Value(14.0), Value(33.0)}; call(G.under2_809, undefined, t127265, uint32_t(4)); });
(void)({ const Value t127266 = P15_59070; ({ const Value t127267[] = {D11_59071}; invoke(t127266, NM(116), SITE(79671), t127267, uint32_t(1)); }); });
(void)({ const Value t127268[] = {P15_59070, D11_59071, Value(87.0), Value(25.0), Value(144.0)}; call(G.round6_807, undefined, t127268, uint32_t(5)); });
(void)({ const Value t127269[] = {P15_59070, D11_59071, Value(57.0), Value(62.6), Value(65.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t127269, uint32_t(7)); });
(void)({ const Value t127270[] = {P15_59070, D11_59071, Value(34.0), Value(46.0), Value(58.0), TX(281), Value(0.4)}; call(G.band3_808, undefined, t127270, uint32_t(7)); });
(void)({ const Value t127271[] = {P15_59070, TX(9042), TX(9043), Value(104.0), Value(136.0)}; call(G.pane3_810, undefined, t127271, uint32_t(5)); });
(void)({ const Value t127272 = P15_59070; ({ const Value t127273[] = {TX(9044), Value(0.4), TX(123), Value(0.3)}; invoke(t127272, NM(128), SITE(79672), t127273, uint32_t(4)); }); });
(void)({ const Value t127274 = P15_59070; ({ const Value t127275[] = {TX(9045), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t127274, NM(127), SITE(79673), t127275, uint32_t(4)); }); });
(void)({ const Value t127276 = P15_59070; ({ const Value t127277[] = {TX(9046), Value(0.5), TX(123), Value(0.55)}; invoke(t127276, NM(117), SITE(79674), t127277, uint32_t(4)); }); });
(void)({ const Value t127278 = P15_59070; ({ const Value t127279[] = {TX(9047), Value(0.55), TX(123), Value(0.85)}; invoke(t127278, NM(128), SITE(79675), t127279, uint32_t(4)); }); });
(void)({ const Value t127280 = P15_59070; ({ const Value t127281[] = {TX(9048), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t127280, NM(135), SITE(79676), t127281, uint32_t(4)); }); });
(void)({ const Value t127282 = P15_59070; ({ const Value t127283[] = {({ const Value t127284[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_805, undefined, t127284, uint32_t(3)); }), TX(281)}; invoke(t127282, NM(116), SITE(79677), t127283, uint32_t(2)); }); });
(void)({ const Value t127285 = P15_59070; ({ const Value t127286[] = {({ const Value t127287[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_805, undefined, t127287, uint32_t(3)); }), TX(152)}; invoke(t127285, NM(116), SITE(79678), t127286, uint32_t(2)); }); });
(void)({ const Value t127288 = P15_59070; ({ const Value t127289[] = {TX(9049), Value(0.9), TX(70)}; invoke(t127288, NM(117), SITE(79679), t127289, uint32_t(3)); }); });
(void)({ const Value t127290 = P15_59070; ({ const Value t127291[] = {TX(9050), Value(0.7), TX(70), Value(0.9)}; invoke(t127290, NM(117), SITE(79680), t127291, uint32_t(4)); }); });
(void)({ const Value t127292 = P15_59070; ({ const Value t127293[] = {({ const Value t127294[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_805, undefined, t127294, uint32_t(4)); }), TX(70)}; invoke(t127292, NM(116), SITE(79681), t127293, uint32_t(2)); }); });
Value L5_59072 = TX(9051);
(void)({ const Value t127295 = P15_59070; ({ const Value t127296[] = {L5_59072, TX(70)}; invoke(t127295, NM(129), SITE(79682), t127296, uint32_t(2)); }); });
(void)({ const Value t127297 = P15_59070; ({ const Value t127298[] = {TX(60), TX(9052), listed({Value(168.0), Value(28.0), Value(30.0)})}; invoke(t127297, NM(133), SITE(79683), t127298, uint32_t(3)); }); });
Value C7_59073 = TX(9053);
(void)({ const Value t127299 = P15_59070; ({ const Value t127300[] = {C7_59073, listed({Value(178.0), Value(183.0), Value(187.0)})}; invoke(t127299, NM(129), SITE(79684), t127300, uint32_t(2)); }); });
(void)({ const Value t127301 = P15_59070; ({ const Value t127302[] = {C7_59073, Value(68.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t127301, NM(135), SITE(79685), t127302, uint32_t(4)); }); });
(void)({ const Value t127303 = P15_59070; ({ const Value t127304[] = {C7_59073, Value(0.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.8)}; invoke(t127303, NM(128), SITE(79686), t127304, uint32_t(4)); }); });
for (Walk t127305(listed({Value(84.0), Value(86.6), Value(89.0)})); t127305.next();) { Value y_59076 = t127305.now();
(void)({ const Value t127306 = P15_59070; ({ const Value t127307[] = {glue({TX(89), Value((56.0 - ((89.0 - num(y_59076)) * 0.5))), TX(1), y_59076, TX(7205), add(y_59076, Value(0.8))}), Value(0.22), TX(70), Value(0.3)}; invoke(t127306, NM(128), SITE(79687), t127307, uint32_t(4)); }); });
}
for (Walk t127308(listed({listed({TX(144), Value(56.0), Value(73.8), Value(4.5)}), listed({TX(143), Value(69.4), Value(74.9), Value(5.3)})})); t127308.next();) { const Value t127309 = listOf(t127308.now()); Value k_59077 = element(t127309, 0.0); Value x_59078 = element(t127309, 1.0); Value y_59079 = element(t127309, 2.0); Value r4_59080 = element(t127309, 3.0);
{
(void)({ const Value t127310 = P15_59070; ({ const Value t127311[] = {({ const Value t127312[] = {x_59078, y_59079, add(r4_59080, Value(0.7))}; call(G.ell_805, undefined, t127312, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t127310, NM(129), SITE(79688), t127311, uint32_t(2)); }); });
(void)({ const Value t127313 = P15_59070; ({ const Value t127314[] = {k_59077, ({ const Value t127315[] = {x_59078, y_59079, r4_59080}; call(G.ell_805, undefined, t127315, uint32_t(3)); }), listed({Value(206.0), Value(211.0), Value(214.0)})}; invoke(t127313, NM(133), SITE(79689), t127314, uint32_t(3)); }); });
(void)({ const Value t127316 = P15_59070; ({ const Value t127317[] = {({ const Value t127318[] = {x_59078, y_59079, Value((num(r4_59080) * 0.55))}; call(G.ell_805, undefined, t127318, uint32_t(3)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(131.0)}), Value(0.8)}; invoke(t127316, NM(128), SITE(79690), t127317, uint32_t(4)); }); });
(void)({ const Value t127319 = P15_59070; ({ const Value t127320[] = {({ const Value t127321[] = {Value((num(x_59078) - (num(r4_59080) * 0.3))), add(y_59079, Value((num(r4_59080) * 0.4))), Value((num(r4_59080) * 0.32)), Value((num(r4_59080) * 0.2))}; call(G.ell_805, undefined, t127321, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t127319, NM(129), SITE(79691), t127320, uint32_t(3)); }); });
}
}
(void)({ const Value t127322 = P15_59070; ({ const Value t127323[] = {L5_59072, Value(0.5), TX(123), Value(0.8)}; invoke(t127322, NM(128), SITE(79692), t127323, uint32_t(4)); }); });
(void)({ const Value t127324 = P15_59070; ({ const Value t127325[] = {TX(9054), Value(0.5), TX(123), Value(0.75)}; invoke(t127324, NM(128), SITE(79693), t127325, uint32_t(4)); }); });
Value N8_59074 = TX(9055);
(void)({ const Value t127326 = P15_59070; ({ const Value t127327[] = {N8_59074, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.8), TX(281), Value(0.75)}), listed({Value(1.0), TX(1974), Value(0.85)})})}; invoke(t127326, NM(127), SITE(79694), t127327, uint32_t(4)); }); });
(void)({ const Value t127328 = P15_59070; ({ const Value t127329[] = {N8_59074, Value(0.4), TX(123), Value(0.5)}; invoke(t127328, NM(117), SITE(79695), t127329, uint32_t(4)); }); });
(void)({ const Value t127330 = P15_59070; ({ const Value t127331[] = {({ const Value t127332[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t127332, uint32_t(5)); }), TX(70)}; invoke(t127330, NM(116), SITE(79696), t127331, uint32_t(2)); }); });
(void)({ const Value t127333 = P15_59070; ({ const Value t127334[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t127333, NM(136), SITE(79697), t127334, uint32_t(4)); }); });
(void)({ const Value t127335 = P15_59070; ({ const Value t127336[] = {TX(9056), TX(70)}; invoke(t127335, NM(116), SITE(79698), t127336, uint32_t(2)); }); });
(void)({ const Value t127337 = P15_59070; ({ const Value t127338[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t127337, NM(153), SITE(79699), t127338, uint32_t(5)); }); });
(void)({ const Value t127339 = P15_59070; ({ const Value t127340[] = {TX(9057), Value(0.5), TX(123), Value(0.6)}; invoke(t127339, NM(128), SITE(79700), t127340, uint32_t(4)); }); });
Value G23_59075 = TX(9058);
(void)({ const Value t127341 = P15_59070; ({ const Value t127342[] = {G23_59075}; invoke(t127341, NM(116), SITE(79701), t127342, uint32_t(1)); }); });
(void)({ const Value t127343 = P15_59070; ({ const Value t127344[] = {G23_59075, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.6), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t127343, NM(127), SITE(79702), t127344, uint32_t(4)); }); });
(void)({ const Value t127345 = P15_59070; ({ const Value t127346[] = {TX(9059), Value(0.5), TX(123), Value(0.8)}; invoke(t127345, NM(117), SITE(79703), t127346, uint32_t(4)); }); });
(void)({ const Value t127347 = P15_59070; ({ const Value t127348[] = {TX(287), TX(9060)}; invoke(t127347, NM(133), SITE(79704), t127348, uint32_t(2)); }); });
if (!truthy(get(get(P15_59070, NM(171), SITE(79705)), NM(1194), SITE(79706)))) {
{
Value U2_59081 = TX(9061);
(void)({ const Value t127349 = P15_59070; ({ const Value t127350[] = {U2_59081}; invoke(t127349, NM(129), SITE(79707), t127350, uint32_t(1)); }); });
(void)({ const Value t127351 = P15_59070; ({ const Value t127352[] = {TX(9061), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.45), TX(1974), Value(0.15)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t127351, NM(131), SITE(79708), t127352, uint32_t(4)); }); });
(void)({ const Value t127353 = P15_59070; ({ const Value t127354[] = {TX(9062), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.45), TX(1974), Value(0.15)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t127353, NM(131), SITE(79709), t127354, uint32_t(4)); }); });
(void)({ const Value t127355 = P15_59070; ({ const Value t127356[] = {U2_59081, Value(0.4), TX(123), Value(0.6)}; invoke(t127355, NM(128), SITE(79710), t127356, uint32_t(4)); }); });
Value W9_59082 = TX(9063);
(void)({ const Value t127357 = P15_59070; ({ const Value t127358[] = {W9_59082}; invoke(t127357, NM(116), SITE(79711), t127358, uint32_t(1)); }); });
(void)({ const Value t127359 = P15_59070; ({ const Value t127360[] = {W9_59082, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t127359, NM(127), SITE(79712), t127360, uint32_t(4)); }); });
(void)({ const Value t127361 = P15_59070; ({ const Value t127362[] = {W9_59082, Value(0.4), TX(123), Value(0.6)}; invoke(t127361, NM(117), SITE(79713), t127362, uint32_t(4)); }); });
}
}
return undefined;
}
// function 29760
Value w8921(const Call& c) { (void)c;     Value n3_59372 = c[0]; 
return Value(num(({ const Value t129463 = n3_59372; ({ const Value t129464[] = {Value(2.0)}; invoke(t129463, NM(437), SITE(80557), t129464, uint32_t(1)); }); })));
}
// front 32564
Value w9044(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60132 = c[0]; 
Value D11_60133 = ({ const Value t134259[] = {G.F40_881}; call(G.sym_803, undefined, t134259, uint32_t(1)); }); Value Q6_60134 = TX(10462);
(void)({ const Value t134260 = P15_60132; ({ const Value t134261[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t134260, NM(150), SITE(82436), t134261, uint32_t(3)); }); });
(void)({ const Value t134262[] = {P15_60132, Value(116.0), Value(13.0), Value(24.0)}; call(G.under2_809, undefined, t134262, uint32_t(4)); });
(void)({ const Value t134263 = P15_60132; ({ const Value t134264[] = {Q6_60134, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t134263, NM(129), SITE(82437), t134264, uint32_t(2)); }); });
(void)({ const Value t134265 = P15_60132; ({ const Value t134266[] = {D11_60133}; invoke(t134265, NM(116), SITE(82438), t134266, uint32_t(1)); }); });
(void)({ const Value t134267[] = {P15_60132, D11_60133, Value(88.0), Value(22.0), Value(141.6)}; call(G.round6_807, undefined, t134267, uint32_t(5)); });
(void)({ const Value t134268 = P15_60132; ({ const Value t134269[] = {Q6_60134, Value(0.3), TX(123), Value(0.7)}; invoke(t134268, NM(128), SITE(82439), t134269, uint32_t(4)); }); });
Value W9_60135 = TX(10479);
(void)({ const Value t134270[] = {P15_60132, W9_60135, TX(10480), Value(96.0), Value(134.0)}; call(G.pane3_810, undefined, t134270, uint32_t(5)); });
(void)({ const Value t134271 = P15_60132; ({ const Value t134272[] = {TX(10481), Value(1.0), TX(70)}; invoke(t134271, NM(117), SITE(82440), t134272, uint32_t(3)); }); });
(void)({ const Value t134273 = P15_60132; ({ const Value t134274[] = {({ const Value t134275[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_805, undefined, t134275, uint32_t(3)); }), TX(70)}; invoke(t134273, NM(116), SITE(82441), t134274, uint32_t(2)); }); });
(void)({ const Value t134276 = P15_60132; ({ const Value t134277[] = {({ const Value t134278[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_805, undefined, t134278, uint32_t(3)); }), TX(70)}; invoke(t134276, NM(116), SITE(82442), t134277, uint32_t(2)); }); });
Value N8_60136 = TX(10482);
(void)({ const Value t134279 = P15_60132; ({ const Value t134280[] = {N8_60136, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134279, NM(127), SITE(82443), t134280, uint32_t(4)); }); });
(void)({ const Value t134281 = P15_60132; ({ const Value t134282[] = {TX(10483), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.6), TX(281), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t134281, NM(135), SITE(82444), t134282, uint32_t(4)); }); });
(void)({ const Value t134283 = P15_60132; ({ const Value t134284[] = {TX(10484), Value(0.45), TX(113), Value(0.65)}; invoke(t134283, NM(128), SITE(82445), t134284, uint32_t(4)); }); });
(void)({ const Value t134285 = P15_60132; ({ const Value t134286[] = {TX(10485), Value(0.5), TX(123), Value(0.8)}; invoke(t134285, NM(128), SITE(82446), t134286, uint32_t(4)); }); });
(void)({ const Value t134287 = P15_60132; ({ const Value t134288[] = {TX(10486), Value(0.45), TX(123), Value(0.7)}; invoke(t134287, NM(117), SITE(82447), t134288, uint32_t(4)); }); });
(void)({ const Value t134289 = P15_60132; ({ const Value t134290[] = {TX(10487), Value(0.5), TX(123), Value(0.8)}; invoke(t134289, NM(128), SITE(82448), t134290, uint32_t(4)); }); });
Value G23_60137 = TX(10488);
(void)({ const Value t134291 = P15_60132; ({ const Value t134292[] = {TX(10489), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t134291, NM(127), SITE(82449), t134292, uint32_t(4)); }); });
(void)({ const Value t134293 = P15_60132; ({ const Value t134294[] = {G23_60137, TX(116)}; invoke(t134293, NM(116), SITE(82450), t134294, uint32_t(2)); }); });
(void)({ const Value t134295 = P15_60132; ({ const Value t134296[] = {G23_60137, Value(0.4), TX(123), Value(0.8)}; invoke(t134295, NM(117), SITE(82451), t134296, uint32_t(4)); }); });
Value V5_60138 = TX(10490);
(void)({ const Value t134297 = P15_60132; ({ const Value t134298[] = {V5_60138, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134297, NM(116), SITE(82452), t134298, uint32_t(2)); }); });
{ double x_60142 = (-26.0);
for (; (x_60142 < 27.0); (void)(x_60142 = (x_60142 + 2.2))) {
(void)({ const Value t134300 = P15_60132; ({ const Value t134301[] = {glue({TX(89), Value((x_60142 * 0.98)), TX(10491), Value((x_60142 * 1.05)), TX(9253)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t134300, NM(117), SITE(82453), t134301, uint32_t(4)); }); });
} }
(void)({ const Value t134302 = P15_60132; ({ const Value t134303[] = {TX(10492), Value(1.7), TX(116)}; invoke(t134302, NM(117), SITE(82454), t134303, uint32_t(3)); }); });
(void)({ const Value t134304 = P15_60132; ({ const Value t134305[] = {({ const Value t134306[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t134306, uint32_t(5)); }), TX(116)}; invoke(t134304, NM(116), SITE(82455), t134305, uint32_t(2)); }); });
(void)({ const Value t134307 = P15_60132; ({ const Value t134308[] = {({ const Value t134309[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box5_806, undefined, t134309, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t134307, NM(116), SITE(82456), t134308, uint32_t(2)); }); });
(void)({ const Value t134310 = P15_60132; ({ const Value t134311[] = {({ const Value t134312[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t134312, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134310, NM(117), SITE(82457), t134311, uint32_t(4)); }); });
Value L5_60139 = TX(10493);
(void)({ const Value t134313 = P15_60132; ({ const Value t134314[] = {L5_60139, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t134313, NM(129), SITE(82458), t134314, uint32_t(2)); }); });
(void)({ const Value t134315 = P15_60132; ({ const Value t134316[] = {TX(10494), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t134315, NM(129), SITE(82459), t134316, uint32_t(2)); }); });
(void)({ const Value t134317 = P15_60132; ({ const Value t134318[] = {TX(7020), ({ const Value t134319[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box5_806, undefined, t134319, uint32_t(5)); })}; invoke(t134317, NM(133), SITE(82460), t134318, uint32_t(2)); }); });
(void)({ const Value t134320 = P15_60132; ({ const Value t134321[] = {TX(117), ({ const Value t134322[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box5_806, undefined, t134322, uint32_t(5)); })}; invoke(t134320, NM(133), SITE(82461), t134321, uint32_t(2)); }); });
(void)({ const Value t134323 = P15_60132; ({ const Value t134324[] = {({ const Value t134325[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_805, undefined, t134325, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t134323, NM(129), SITE(82462), t134324, uint32_t(3)); }); });
{ double x_60143 = 36.6;
for (; (x_60143 < 66.0); (void)(x_60143 = (x_60143 + 1.5))) {
(void)({ const Value t134327 = P15_60132; ({ const Value t134328[] = {glue({TX(89), Value(x_60143), TX(10495), Value(x_60143), TX(10496)}), Value(0.18), TX(129), Value(0.5)}; invoke(t134327, NM(128), SITE(82463), t134328, uint32_t(4)); }); });
} }
(void)({ const Value t134329 = P15_60132; ({ const Value t134330[] = {TX(143), TX(10497), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t134329, NM(133), SITE(82464), t134330, uint32_t(3)); }); });
(void)({ const Value t134331 = P15_60132; ({ const Value t134332[] = {TX(10498), Value(0.5), TX(70), Value(0.8)}; invoke(t134331, NM(128), SITE(82465), t134332, uint32_t(4)); }); });
(void)({ const Value t134333 = P15_60132; ({ const Value t134334[] = {L5_60139, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134333, NM(135), SITE(82466), t134334, uint32_t(4)); }); });
(void)({ const Value t134335 = P15_60132; ({ const Value t134336[] = {L5_60139, Value(0.5), TX(123), Value(0.85)}; invoke(t134335, NM(128), SITE(82467), t134336, uint32_t(4)); }); });
(void)({ const Value t134337 = P15_60132; ({ const Value t134338[] = {TX(10499), Value(0.4), TX(123), Value(0.5)}; invoke(t134337, NM(128), SITE(82468), t134338, uint32_t(4)); }); });
Value U2_60140 = TX(10500);
(void)({ const Value t134339 = P15_60132; ({ const Value t134340[] = {U2_60140, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t134339, NM(116), SITE(82469), t134340, uint32_t(2)); }); });
(void)({ const Value t134341 = P15_60132; ({ const Value t134342[] = {U2_60140, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t134341, NM(127), SITE(82470), t134342, uint32_t(4)); }); });
(void)({ const Value t134343 = P15_60132; ({ const Value t134344[] = {U2_60140, Value(0.4), TX(123), Value(0.8)}; invoke(t134343, NM(117), SITE(82471), t134344, uint32_t(4)); }); });
(void)({ const Value t134345 = P15_60132; ({ const Value t134346[] = {TX(10501), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t134345, NM(127), SITE(82472), t134346, uint32_t(4)); }); });
(void)({ const Value t134347 = P15_60132; ({ const Value t134348[] = {TX(10502), Value(0.35), TX(123), Value(0.4)}; invoke(t134347, NM(117), SITE(82473), t134348, uint32_t(4)); }); });
(void)({ const Value t134349 = P15_60132; ({ const Value t134350[] = {({ const Value t134351[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box5_806, undefined, t134351, uint32_t(5)); }), TX(70)}; invoke(t134349, NM(116), SITE(82474), t134350, uint32_t(2)); }); });
{ double y_60144 = 30.0;
for (; (y_60144 < 36.0); (void)(y_60144 = (y_60144 + 1.4))) {
(void)({ const Value t134353 = P15_60132; ({ const Value t134354[] = {glue({TX(9346), Value(y_60144), TX(10503), Value(y_60144)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t134353, NM(117), SITE(82475), t134354, uint32_t(4)); }); });
} }
Value O2_60141 = TX(10504);
(void)({ const Value t134355 = P15_60132; ({ const Value t134356[] = {O2_60141, TX(70)}; invoke(t134355, NM(129), SITE(82476), t134356, uint32_t(2)); }); });
(void)({ const Value t134357 = P15_60132; ({ const Value t134358[] = {O2_60141, Value(0.45), TX(123), Value(0.7)}; invoke(t134357, NM(128), SITE(82477), t134358, uint32_t(4)); }); });
(void)({ const Value t134359 = P15_60132; ({ const Value t134360[] = {({ const Value t134361[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box5_806, undefined, t134361, uint32_t(5)); }), TX(116)}; invoke(t134359, NM(129), SITE(82478), t134360, uint32_t(2)); }); });
(void)({ const Value t134362 = P15_60132; ({ const Value t134363[] = {TX(7020), ({ const Value t134364[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box5_806, undefined, t134364, uint32_t(5)); })}; invoke(t134362, NM(133), SITE(82479), t134363, uint32_t(2)); }); });
{ double y_60145 = 30.2;
for (; (y_60145 < 36.0); (void)(y_60145 = (y_60145 + 1.4))) {
(void)({ const Value t134366 = P15_60132; ({ const Value t134367[] = {glue({TX(10505), Value(y_60145), TX(10506), Value(y_60145)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t134366, NM(128), SITE(82480), t134367, uint32_t(4)); }); });
} }
(void)({ const Value t134368 = P15_60132; ({ const Value t134369[] = {TX(10507), Value(0.5), TX(123), Value(0.6)}; invoke(t134368, NM(117), SITE(82481), t134369, uint32_t(4)); }); });
(void)({ const Value t134370 = P15_60132; ({ const Value t134371[] = {TX(10508), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t134370, NM(127), SITE(82482), t134371, uint32_t(4)); }); });
(void)({ const Value t134372 = P15_60132; ({ const Value t134373[] = {({ const Value t134374[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t134374, uint32_t(5)); }), TX(70)}; invoke(t134372, NM(116), SITE(82483), t134373, uint32_t(2)); }); });
(void)({ const Value t134375 = P15_60132; ({ const Value t134376[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t134375, NM(136), SITE(82484), t134376, uint32_t(4)); }); });
(void)({ const Value t134377 = P15_60132; ({ const Value t134378[] = {({ const Value t134379[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_805, undefined, t134379, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t134377, NM(129), SITE(82485), t134378, uint32_t(2)); }); });
return undefined;
}
// high 35667
Value w9232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61249 = c[0]; Value o_61250 = c[1]; 
Value y_61251 = ({ const Value t139978 = (equal(Value(kindOf(t_61249)), TX(495)) ? ({ const Value t139977[] = {t_61249}; call(G.list2_948, undefined, t139977, uint32_t(1)); }) : t_61249); ({ const Value t139979[] = {Value(function(w9233, "", 1, {o_61250, self}, 2))}; invoke(t139978, NM(16), SITE(84312), t139979, uint32_t(1)); }); });
return listed({({ const Value t139980 = global(NM(14), SITE(84313)); ({ Arr* t139981 = array(1); spread(t139981, y_61251); const Value t139981r = invoke(t139980, NM(134), SITE(84314), t139981->a, uint32_t(t139981->n)); keep(t139981); t139981r; }); }), ({ const Value t139982 = global(NM(14), SITE(84315)); ({ Arr* t139983 = array(1); spread(t139983, y_61251); const Value t139983r = invoke(t139982, NM(130), SITE(84316), t139983->a, uint32_t(t139983->n)); keep(t139983); t139983r; }); })});
}
// edge8 37488
Value w9361(const Call& c) { (void)c;     const Value t142250 = c[0]; needObject(t142250); const Value t142251 = listOf(get(t142250, NM(191), SITE(85446))); Value a2_61772 = element(t142251, 0.0); Value b_61773 = element(t142251, 1.0); const Value t142252 = listOf(get(t142250, NM(13), SITE(85447))); Value c2_61774 = element(t142252, 0.0); Value d_61775 = element(t142252, 1.0); Value y_61776 = c[1]; 
return add(a2_61772, Value(({ double t142254 = ({ double t142253 = (num(c2_61774) - num(a2_61772)); (t142253 * (num(y_61776) - num(b_61773))); }); (t142254 / (num(d_61775) - num(b_61773))); })));
}
// function 38975
Value w9457(const Call& c) { (void)c;   const Value n3_62142 = c.fn->held_()[0]; const Value q2_62141 = c.fn->held_()[1];  Value o_62143 = c[0]; Value m3_62144 = c[1]; 
return Value((((less(m3_62144, n3_62142, 0) && ({ double t142842 = std::fabs(({ Value t142840 = get(o_62143, NM(103), SITE(85936)); (num(t142840) - num(get(q2_62141, NM(103), SITE(85937)))); })); (t142842 < (num(({ Value t142841 = get(o_62143, NM(295), SITE(85938)); add(t142841, get(q2_62141, NM(295), SITE(85939))); })) * 1.1)); })) && ({ Value t142843 = get(o_62143, NM(450), SITE(85940)); less(t142843, Value((num(get(q2_62141, NM(57), SITE(85941))) * 1.25)), 0); })) && ({ Value t142844 = get(q2_62141, NM(450), SITE(85942)); less(t142844, Value((num(get(o_62143, NM(57), SITE(85943))) * 1.25)), 0); })));
}
// draw 40026
Value w9540(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62665 = c[0]; Value r4_62666 = c[1]; Value s2_62667 = c[2]; 
(void)({ const Value t144106 = P15_62665; ({ const Value t144107[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED5_1119}; invoke(t144106, NM(488), SITE(86792), t144107, uint32_t(5)); }); });
(void)({ const Value t144108 = P15_62665; ({ const Value t144109[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t144110 = P15_62665; ({ const Value t144111[] = {G.SLATE2_1124}; invoke(t144110, NM(491), SITE(86793), t144111, uint32_t(1)); }); })}; invoke(t144108, NM(487), SITE(86794), t144109, uint32_t(2)); }); });
{ double e_62668 = 0.0;
for (; (e_62668 < 3.0); (e_62668 = (e_62668 + 1.0))) {
{
double a2_62669 = (13.0 + (e_62668 * 11.0));
(void)({ const Value t144113 = P15_62665; ({ const Value t144114[] = {listed({listed({Value(a2_62669), Value((-2.0))}), listed({Value(a2_62669), Value(13.0)}), listed({Value((a2_62669 + 4.6)), Value(21.5)}), listed({Value((a2_62669 + 9.2)), Value(13.0)}), listed({Value((a2_62669 + 9.2)), Value((-2.0))})}), G.RED5_1119}; invoke(t144113, NM(487), SITE(86795), t144114, uint32_t(2)); }); });
(void)({ const Value t144115 = P15_62665; ({ const Value t144116[] = {listed({listed({listed({Value(a2_62669), Value(13.0)}), listed({Value((a2_62669 + 4.6)), Value(21.5)}), listed({Value((a2_62669 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62665, NM(302), SITE(86796))))))}; invoke(t144115, NM(210), SITE(86797), t144116, uint32_t(3)); }); });
(void)({ const Value t144117[] = {P15_62665, listed({listed({Value((a2_62669 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK4_1134}; call(G.gothic_1133, undefined, t144117, uint32_t(3)); });
(void)({ const Value t144118[] = {P15_62665, Value((a2_62669 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_62667, Value(e_62668)), Value(0.3)}; call(G.win_1128, undefined, t144118, uint32_t(9)); });
}
} }
(void)({ const Value t144119 = P15_62665; ({ const Value t144120[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED5_1119}; invoke(t144119, NM(488), SITE(86798), t144120, uint32_t(5)); }); });
for (Walk t144121(listed({Value(12.0), Value(24.0), Value(35.0)})); t144121.next();) { Value b_62670 = t144121.now();
(void)({ const Value t144122 = P15_62665; ({ const Value t144123[] = {listed({listed({listed({Value(0.0), b_62670}), listed({Value(10.0), b_62670})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P15_62665, NM(302), SITE(86799))))))}; invoke(t144122, NM(210), SITE(86800), t144123, uint32_t(3)); }); });
}
(void)({ const Value t144124[] = {P15_62665, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK4_1134}; call(G.gothic_1133, undefined, t144124, uint32_t(3)); });
(void)({ const Value t144125[] = {P15_62665, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_1130, undefined, t144125, uint32_t(4)); });
(void)({ const Value t144126 = P15_62665; ({ const Value t144127[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t144128 = P15_62665; ({ const Value t144129[] = {G.COPPER_1123}; invoke(t144128, NM(491), SITE(86801), t144129, uint32_t(1)); }); })}; invoke(t144126, NM(487), SITE(86802), t144127, uint32_t(2)); }); });
for (Walk t144130(listed({Value((-0.4)), Value(8.2)})); t144130.next();) { Value a2_62671 = t144130.now();
{
(void)({ const Value t144131 = P15_62665; ({ const Value t144132[] = {a2_62671, Value(33.0), Value(2.2), Value(5.0), G.RED5_1119}; invoke(t144131, NM(488), SITE(86803), t144132, uint32_t(5)); }); });
(void)({ const Value t144133[] = {P15_62665, a2_62671, Value(38.0), Value(2.2), Value(6.4), G.COPPER_1123, Value(0.2)}; call(G.tri_1127, undefined, t144133, uint32_t(7)); });
}
}
(void)({ const Value t144134[] = {P15_62665, Value(5.0), Value(63.0)}; call(G.cross2_1129, undefined, t144134, uint32_t(3)); });
return undefined;
}
// species 40859
Value w9609(const Call& c) { (void)c;     Value r4_63092 = c[0]; 
return (less(r4_63092, Value(0.8), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// function 41244
Value w9695(const Call& c) { (void)c;   const Value c2_63242 = c.fn->held_()[0]; const Value Q6_63268 = c.fn->held_()[1];  const Value t145609 = listOf(c[0]); Value x_63270 = element(t145609, 0.0); Value y2_63271 = element(t145609, 1.0); Value n3_63272 = c[1]; 
return ({ const Value t145610 = c2_63242; const Value t145611 = element(t145610, (truthy(n3_63272) ? TX(257) : TX(258))); ({ const Value t145612[] = {({ const Value t145613 = Q6_63268; ({ const Value t145614[] = {x_63270}; invoke(t145613, NM(481), SITE(87725), t145614, uint32_t(1)); }); }), ({ const Value t145615 = Q6_63268; ({ const Value t145616[] = {y2_63271}; invoke(t145615, NM(485), SITE(87726), t145616, uint32_t(1)); }); })}; call(t145611, t145610, t145612, uint32_t(2)); }); });
}
// function 42163
Value w9790(const Call& c) { (void)c;   const Value K2_63733 = c.fn->held_()[0]; const Value i_63734 = c.fn->held_()[1]; const Value P15_63736 = c.fn->held_()[2];  Value q2_63766 = c[0]; 
return Value(({ Value t146967 = element(q2_63766, 1.0); less(t146967, Value((f9787(element(q2_63766, 0.0), K2_63733, i_63734, P15_63736) + 24.0)), 1); }));
}
// function 42223
Value w9806(const Call& c) { (void)c;   const Value z_63818 = c.fn->held_()[0]; const double z2_63820 = num(c.fn->held_()[1]); const Value i_63813 = c.fn->held_()[2]; const double up6_63819 = num(c.fn->held_()[3]); const Value K2_63812 = c.fn->held_()[4]; const double w_63821 = num(c.fn->held_()[5]);  Value e_63827 = c[0]; 
return f9805((num(e_63827) / 12.0), z_63818, z2_63820, i_63813, up6_63819, K2_63812, w_63821);
}
// high4 42442
double f9825(double u_63956, Value i_63948) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_63956)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t147437[] = {get(i_63948, NM(516), SITE(88916)), Value(4.0), Value((u_63956 * 5.0))}; call(G.noise_269, undefined, t147437, uint32_t(3)); }))) * (1.0 - (u_63956 * u_63956))));
}
// function 42753
Value w9840(const Call& c) { (void)c;   const Value T6_64041 = c.fn->held_()[0];  Value a2_64043 = c[0]; 
return ({ const Value t147669 = T6_64041; ({ const Value t147670[] = {a2_64043}; invoke(t147669, NM(204), SITE(89101), t147670, uint32_t(1)); }); });
}
// function 49816
Value w10339(const Call& c) { (void)c;     Value p_66929 = c[0]; 
return Value(equal(get(p_66929, NM(83), SITE(93867)), TX(11808)));
}
// function 50614
Value w10403(const Call& c) { Globals& G = *now_; (void)c;     const Value t155419 = listOf(c[0]); Value x_67196 = element(t155419, 0.0); Value z_67197 = element(t155419, 1.0); Value n3_67198 = element(t155419, 2.0); 
return listed({({ const Value t155420[] = {get(({ const Value t155421[] = {Value(0.0), Value(double(i32(num(n3_67198)) & i32(1.0)))}; call(G.sits_1647, undefined, t155421, uint32_t(2)); }), NM(817), SITE(94135)), x_67196, Value(1.6)}; call(G.placed2_1648, undefined, t155420, uint32_t(3)); }), z_67197, n3_67198});
}
// useHorns 51452
Value w10449(const Call& c) { Globals& G = *now_; (void)c;     Value map_67322 = c[0]; 
return ({ const Value t155662 = global(NM(50), SITE(94253)); ({ const Value t155663[] = {G.number_1700, map_67322}; invoke(t155662, NM(55), SITE(94254), t155663, uint32_t(2)); }); });
}
// rnd 51482
Value w10454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t155682 = get(self, NM(807), SITE(94273)); invoke(t155682, NM(1391), SITE(94274), nullptr, uint32_t(0)); });
}
// function 52200
Value w10517(const Call& c) { (void)c;   const Value q2_67600 = c.fn->held_()[0]; Box* x_67604 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at19_67603 = num(c.fn->held_()[2]); const Value T6_67599 = c.fn->held_()[3];  Value o_67605 = c[0]; Value i_67606 = c[1]; 
if (truthy(i_67606)) {
(void)(x_67604->v = Value(({ Value t156498 = x_67604->v; (num(t156498) - ({ double t156497 = (num(({ Value t156496 = get(o_67605, NM(85), SITE(95148)); add(t156496, get(({ Value t156495 = get(q2_67600, NM(1516), SITE(95149)); element(t156495, (num(i_67606) - 1.0)); }), NM(85), SITE(95150))); })) / 2.0); (t156497 + (equal(i_67606, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t156499 = global(NM(50), SITE(95151)); ({ const Value t156500[] = {o_67605, made(SHAPE(1632), {x_67604->v, Value(at19_67603), Value(at19_67603), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_67605, NM(838), SITE(95152)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_67606, Value(0.0)) && less(lengthOf(get(q2_67600, NM(1516), SITE(95156)), SITE(95157)), Value(1.0), 1)) ? get(get(get(T6_67599, NM(807), SITE(95153)), NM(2983), SITE(95154)), NM(256), SITE(95155)) : null), Value(equal(i_67606, Value(0.0)))})}; invoke(t156499, NM(55), SITE(95158), t156500, uint32_t(2)); }); });
if (!truthy(({ const Value t156501 = get(T6_67599, NM(117), SITE(95159)); ({ const Value t156502[] = {o_67605}; invoke(t156501, NM(443), SITE(95160), t156502, uint32_t(1)); }); }))) {
(void)({ const Value t156503 = get(T6_67599, NM(117), SITE(95161)); ({ const Value t156504[] = {o_67605}; invoke(t156503, NM(2), SITE(95162), t156504, uint32_t(1)); }); });
}
(void)({ const Value t156505 = get(q2_67600, NM(117), SITE(95163)); ({ const Value t156506[] = {o_67605}; invoke(t156505, NM(2), SITE(95164), t156506, uint32_t(1)); }); });
return undefined;
}
// function 52222
Value w10523(const Call& c) { (void)c;   const Value used_67623 = c.fn->held_()[0];  Value i_67626 = c[0]; 
return Value(!truthy(({ const Value t156585 = used_67623; ({ const Value t156586[] = {i_67626}; invoke(t156585, NM(84), SITE(95231), t156586, uint32_t(1)); }); })));
}
// box8 52310
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value x_67679 = c[0]; Value y_67680 = c[1]; Value len3_67681 = c[2]; Value wid_67682 = c[3]; Value t156696 = c[4]; if (t156696.undef()) t156696 = Value(0.0); Value yaw_67683 = t156696; 
return made(SHAPE(154), {x_67679, y_67680, Value((num(len3_67681) / 2.0)), Value((num(wid_67682) / 2.0)), ({ const Value t156697[] = {yaw_67683}; call(G.cos2_1737, undefined, t156697, uint32_t(1)); }), ({ const Value t156698[] = {yaw_67683}; call(G.sin2_1736, undefined, t156698, uint32_t(1)); })});
}
// claim 53512
Value w10659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68284 = c[0]; Value t_68285 = c[1]; Value me_68286 = c[2]; Value W9_68287 = c[3]; 
Value l_68288 = ({ const Value t158089 = self; ({ const Value t158090[] = {o_68284, t_68285, me_68286, W9_68287}; invoke(t158089, NM(100), SITE(96745), t158090, uint32_t(4)); }); }); Value E2_68289 = ({ const Value t158091 = self; ({ const Value t158092[] = {o_68284, W9_68287}; invoke(t158091, NM(1428), SITE(96746), t158092, uint32_t(2)); }); }); Value wrong_68290 = ({ const Value t158093 = l_68288; ({ const Value t158094[] = {Value(function(w10660, "", 1, {o_68284, E2_68289, self}, 2))}; invoke(t158093, NM(70), SITE(96747), t158094, uint32_t(1)); }); });
for (Walk t158095(wrong_68290); t158095.next();) { Value e_68292 = t158095.now();
{
Value rest5_68293 = ({ const Value t158096 = l_68288; ({ const Value t158097[] = {Value(function(w10661, "", 1, {e_68292}, 2))}; invoke(t158096, NM(70), SITE(96748), t158097, uint32_t(1)); }); }); Value r4_68294 = ({ const Value t158098 = self; ({ const Value t158099[] = {o_68284, t_68285, me_68286, W9_68287, rest5_68293}; invoke(t158098, NM(208), SITE(96749), t158099, uint32_t(5)); }); });
if (truthy(({ const Value t158101 = ({ const bool t158100 = !truthy(r4_68294); t158100 ? Value(t158100) : get(r4_68294, NM(3039), SITE(96750)); }); truthy(t158101) ? t158101 : Value(less(get(r4_68294, NM(859), SITE(96751)), Value(0.0), 1)); }))) {
continue;
}
Value q2_68295 = get(e_68292, NM(779), SITE(96752)); Value h4_68296 = ({ const Value t158102[] = {o_68284}; call(G.halfOf_1802, undefined, t158102, uint32_t(1)); }); Value L5_68297 = ({ const Value t158103 = self; ({ const Value t158104[] = {q2_68295, W9_68287, o_68284}; invoke(t158103, NM(1195), SITE(96753), t158104, uint32_t(3)); }); }); Value u_68298 = ({ Value t158106; t158106 = ({ const Value t158107 = self; const Value t158108 = get(t158107, NM(2682), SITE(96754)); if (t158108.none()) goto L158105; ({ const Value t158109[] = {q2_68295}; call(t158108, t158107, t158109, uint32_t(1)); }); }); L158105: t158106; });
if (truthy(u_68298)) {
(void)({ const Value t158110 = L5_68297; ({ const Value t158111[] = {u_68298}; invoke(t158110, NM(2), SITE(96755), t158111, uint32_t(1)); }); });
}
Value m3_68299 = Value(function(w10662, "m3", 1, {r4_68294, o_68284, h4_68296, self}, 2)); Value way4_68301 = ({ const Value t158112 = self; ({ const Value t158113[] = {q2_68295, Value(function(w10664, "", 0, {q2_68295, e_68292, m3_68299, W9_68287, h4_68296, L5_68297, o_68284, self}, 2))}; invoke(t158112, NM(634), SITE(96756), t158113, uint32_t(2)); }); });
if (truthy(({ const Value t158114 = way4_68301; !truthy(t158114) ? t158114 : Value(!less(get(way4_68301, NM(859), SITE(96757)), Value(0.0), 1)); }))) {
return ({ Obj* t158115 = object(4); copyInto(t158115, r4_68294); t158115->put(NM(453), q2_68295); t158115->put(NM(428), get(way4_68301, NM(522), SITE(96758))); t158115->put(NM(762), way4_68301); Value{t158115}; });
}
}
}
return null;
}
// when 53932
Value w10694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68474 = c[0]; 
Value T6_68475 = get(self, NM(807), SITE(97262)); double d_68476 = ({ Value t158610 = get(o_68474, NM(103), SITE(97263)); (num(t158610) - num(get(T6_68475, NM(103), SITE(97264)))); }); double u_68477 = ({ Value t158612 = get(T6_68475, NM(296), SITE(97265)); (num(t158612) - ({ Value t158611 = get(o_68474, NM(296), SITE(97266)); (num(t158611) * num(get(o_68474, NM(370), SITE(97267)))); })); }); double L5_68478 = (num(({ Value t158613 = get(o_68474, NM(85), SITE(97268)); add(t158613, get(T6_68475, NM(85), SITE(97269))); })) / 2.0);
if ((std::fabs(d_68476) < L5_68478)) {
return listed({Value(0.0), Value(((u_68477 > 0.1) ? ((d_68476 + L5_68478) / u_68477) : 9.0))});
}
if (((d_68476 < 0.0) || (u_68477 < 0.1))) {
return null;
}
return listed({Value(((d_68476 - L5_68478) / u_68477)), Value(((d_68476 + L5_68478) / u_68477))});
}
// pick0 55154
Value w10785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_69020 = c[0]; 
return ({ const Value t160385 = self; ({ const Value t160386[] = {({ const Value t160387 = self; ({ const Value t160388[] = {p_69020}; invoke(t160387, NM(3093), SITE(99116), t160388, uint32_t(1)); }); }), get(p_69020, NM(670), SITE(99117))}; invoke(t160385, NM(425), SITE(99118), t160386, uint32_t(2)); }); });
}
// look 55262
Value w10799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69094 = c[0]; Value at19_69095 = c[1]; Value r4_69096 = c[2]; 
(void)({ const double t160617 = ({ const double t160616 = G.FAR2_1860; set(r4_69096, NM(158), Value(t160616), SITE(99322)); t160616; }); set(r4_69096, NM(149), Value(t160617), SITE(99323)); t160617; });
(void)({ const double t160619 = ({ const double t160618 = 0.0; set(r4_69096, NM(3096), Value(t160618), SITE(99324)); t160618; }); set(r4_69096, NM(3090), Value(t160619), SITE(99325)); t160619; });
(void)({ const double t160620 = G.FAR2_1860; set(r4_69096, NM(1077), Value(t160620), SITE(99326)); t160620; });
(void)({ const Value t160621 = null; set(r4_69096, NM(425), t160621, SITE(99327)); t160621; });
for (Walk t160622(get(self, NM(117), SITE(99328))); t160622.next();) { Value q2_69097 = t160622.now();
{
if (truthy(({ const Value t160635 = ({ const Value t160626 = ({ const bool t160624 = (equal(q2_69097, o_69094) || ({ Value t160623 = get(q2_69097, NM(370), SITE(99329)); !equal(t160623, get(o_69094, NM(370), SITE(99330))); })); t160624 ? Value(t160624) : get(q2_69097, NM(757), SITE(99331)); }); truthy(t160626) ? t160626 : ({ const Value t160625 = get(o_69094, NM(15), SITE(99332)); !truthy(t160625) ? t160625 : Value(equal(get(q2_69097, NM(152), SITE(99333)), TX(2166))); }); }); truthy(t160635) ? t160635 : Value(((({ double t160633 = std::fabs((num(((less(get(q2_69097, NM(370), SITE(99335)), Value(0.0), 1) && less(get(q2_69097, NM(81), SITE(99336)), Value(0.0), 0)) ? Value(0.0) : get(q2_69097, NM(81), SITE(99334)))) - num(at19_69095))); (t160633 > (truthy(get(o_69094, NM(1015), SITE(99338))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t160632 = (num(add(({ Value t160629 = ({ const Value t160627[] = {o_69094}; call(G.halfOf_1802, undefined, t160627, uint32_t(1)); }); add(t160629, ({ const Value t160628[] = {q2_69097}; call(G.halfOf_1802, undefined, t160628, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t160632), ({ const Value t160630 = self; ({ const Value t160631[] = {q2_69097}; invoke(t160630, NM(2449), SITE(99337), t160631, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_69097, NM(370), SITE(99340)), Value(0.0), 1) && less(get(q2_69097, NM(428), SITE(99341)), Value(0.0), 0)) ? Value(0.0) : get(q2_69097, NM(428), SITE(99339)))) - num(at19_69095))) > 0.3)) && !(((less(at19_69095, Value((-0.6)), 0) && ({ Value t160634 = get(o_69094, NM(3010), SITE(99342)); !equal(t160634, ({ 0.0; undefined; })); })) && less(get(q2_69097, NM(370), SITE(99343)), Value(0.0), 1)) && (std::fabs((num(get(q2_69097, NM(81), SITE(99344))) - num(at19_69095))) < 0.55)))); }))) {
continue;
}
double d_69098 = ({ double t160637 = ({ Value t160636 = get(q2_69097, NM(103), SITE(99345)); (num(t160636) - num(get(o_69094, NM(103), SITE(99346)))); }); (t160637 * num(get(o_69094, NM(370), SITE(99347)))); }); double g_69099 = (std::fabs(d_69098) - (num(({ Value t160638 = get(q2_69097, NM(85), SITE(99348)); add(t160638, get(o_69094, NM(85), SITE(99349))); })) / 2.0));
if (((d_69098 > 0.0) || ((d_69098 == 0.0) && ({ Value t160639 = get(q2_69097, NM(80), SITE(99350)); less(t160639, get(o_69094, NM(80), SITE(99351)), 1); })))) {
{
if (less(Value(g_69099), get(r4_69096, NM(149), SITE(99352)), 0)) {
{
(void)({ const double t160640 = g_69099; set(r4_69096, NM(149), Value(t160640), SITE(99353)); t160640; });
(void)({ const Value t160641 = get(q2_69097, NM(296), SITE(99354)); set(r4_69096, NM(3090), t160641, SITE(99355)); t160641; });
(void)({ const Value t160642 = q2_69097; set(r4_69096, NM(425), t160642, SITE(99356)); t160642; });
}
}
}
} else {
if (less(Value(g_69099), get(r4_69096, NM(158), SITE(99357)), 0)) {
{
(void)({ const double t160643 = g_69099; set(r4_69096, NM(158), Value(t160643), SITE(99358)); t160643; });
(void)({ const Value t160644 = get(q2_69097, NM(296), SITE(99359)); set(r4_69096, NM(3096), t160644, SITE(99360)); t160644; });
}
}
}
}
}
if ((less(get(o_69094, NM(370), SITE(99361)), Value(0.0), 1) && (!equal(get(self, NM(3046), SITE(99362)), null) || less(get(get(self, NM(3036), SITE(99363)), NM(12), SITE(99364)), Value((-50.0)), 1)))) {
{
double d_69100 = ({ Value t160645 = get(self, NM(103), SITE(99365)); (num(t160645) - num(get(o_69094, NM(103), SITE(99366)))); }); double g_69101 = (std::fabs(d_69100) - (num(({ Value t160646 = get(self, NM(85), SITE(99367)); add(t160646, get(o_69094, NM(85), SITE(99368))); })) / 2.0));
if (truthy(({ const bool t160648 = (d_69100 > 0.0); !t160648 ? Value(t160648) : ({ const Value t160647 = get(get(self, NM(3036), SITE(99369)), NM(1163), SITE(99370)); truthy(t160647) ? t160647 : get(o_69094, NM(3009), SITE(99371)); }); }))) {
{
if ((((((g_69101 > (-1.0)) || (std::fabs((num(at19_69095) - num(get(o_69094, NM(81), SITE(99372))))) > 0.5)) && less(get(get(self, NM(3036), SITE(99373)), NM(12), SITE(99374)), Value((-50.0)), 1)) && (!truthy(({ const Value t160649 = get(self, NM(3036), SITE(99375)); ({ const Value t160650[] = {o_69094, at19_69095, Value(g_69101)}; invoke(t160649, NM(478), SITE(99376), t160650, uint32_t(3)); }); })) || ((less(get(self, NM(143), SITE(99377)), Value(0.3), 1) && less(get(self, NM(809), SITE(99378)), Value((-0.1)), 1)) && (std::fabs((num(({ const Value t160651 = self; ({ const Value t160652[] = {get(self, NM(809), SITE(99379))}; invoke(t160651, NM(159), SITE(99380), t160652, uint32_t(1)); }); })) - num(at19_69095))) < 0.3)))) && less(Value(g_69101), get(r4_69096, NM(149), SITE(99381)), 0))) {
{
(void)({ const double t160653 = g_69101; set(r4_69096, NM(149), Value(t160653), SITE(99382)); t160653; });
(void)({ const double t160654 = Jmax(0.0, num(get(self, NM(296), SITE(99383)))); set(r4_69096, NM(3090), Value(t160654), SITE(99384)); t160654; });
(void)({ const Value t160655 = self; set(r4_69096, NM(425), t160655, SITE(99385)); t160655; });
}
}
return r4_69096;
}
}
if (equal(get(self, NM(3046), SITE(99386)), null)) {
return r4_69096;
}
if (truthy(({ const Value t160658 = get(self, NM(1721), SITE(99387)); !truthy(t160658) ? t160658 : Value(((g_69101 < 3.0) || (((d_69100 > 0.0) && ({ Value t160656 = get(o_69094, NM(296), SITE(99388)); less(t160656, get(self, NM(296), SITE(99389)), 1); })) && ((g_69101 / ({ Value t160657 = get(o_69094, NM(296), SITE(99390)); (num(t160657) - num(get(self, NM(296), SITE(99391)))); })) < 3.0)))); }))) {
return r4_69096;
}
double me_69102 = Jmax(0.0, num(({ const Value t160659 = self; ({ const Value t160660[] = {get(self, NM(143), SITE(99392))}; invoke(t160659, NM(159), SITE(99393), t160660, uint32_t(1)); }); })));
bool here3_69103 = (({ double t160664 = std::fabs((me_69102 - num(at19_69095))); less(Value(t160664), ((less(get(self, NM(296), SITE(99396)), Value((-0.3)), 0) && ({ Value t160663 = get(o_69094, NM(3010), SITE(99397)); !equal(t160663, ({ 0.0; undefined; })); })) ? ({ const Value t160661 = self; ({ const Value t160662[] = {o_69094}; invoke(t160661, NM(1447), SITE(99394), t160662, uint32_t(1)); }); }) : Value((truthy(get(o_69094, NM(1015), SITE(99395))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t160665 = self; ({ const Value t160666[] = {get(self, NM(809), SITE(99398))}; invoke(t160665, NM(159), SITE(99399), t160666, uint32_t(1)); }); })) - num(at19_69095))) < 0.3));
if ((((!here3_69103 && less(at19_69095, Value(0.5), 1)) && less(get(self, NM(1322), SITE(99400)), Value(9.0), 0)) && (d_69100 > 0.0))) {
{
double t_69104 = (({ Value t160670 = get(o_69094, NM(296), SITE(99405)); less(t160670, add(get(self, NM(296), SITE(99406)), Value(0.3)), 1); }) ? ({ double t160669 = ((d_69100 + (num(({ Value t160667 = get(self, NM(85), SITE(99401)); add(t160667, get(o_69094, NM(85), SITE(99402))); })) / 2.0)) + 6.0); (t160669 / ({ Value t160668 = get(o_69094, NM(296), SITE(99403)); (num(t160668) - num(get(self, NM(296), SITE(99404)))); })); }) : 99.0);
(void)(here3_69103 = (t_69104 > (num(get(self, NM(1322), SITE(99407))) - 0.8)));
}
}
if (here3_69103) {
{
if ((d_69100 > 0.0)) {
{
if (less(Value(g_69101), get(r4_69096, NM(149), SITE(99408)), 0)) {
{
(void)({ const double t160671 = g_69101; set(r4_69096, NM(149), Value(t160671), SITE(99409)); t160671; });
(void)({ const double t160672 = Jmax(0.0, num(get(self, NM(296), SITE(99410)))); set(r4_69096, NM(3090), Value(t160672), SITE(99411)); t160672; });
(void)({ const Value t160673 = self; set(r4_69096, NM(425), t160673, SITE(99412)); t160673; });
}
}
}
} else {
{
(void)({ const double t160674 = g_69101; set(r4_69096, NM(1077), Value(t160674), SITE(99413)); t160674; });
if (less(Value(g_69101), get(r4_69096, NM(158), SITE(99414)), 0)) {
{
(void)({ const double t160675 = g_69101; set(r4_69096, NM(158), Value(t160675), SITE(99415)); t160675; });
(void)({ const double t160676 = Jmax(0.0, num(get(self, NM(296), SITE(99416)))); set(r4_69096, NM(3096), Value(t160676), SITE(99417)); t160676; });
}
}
}
}
}
}
}
}
return r4_69096;
}
// function 55382
Value w10811(const Call& c) { (void)c;   const Value o_69149 = c.fn->held_()[0]; const Value secs2_69150 = c.fn->held_()[1]; const Value E2_69151 = c.fn->held_()[2];  Value x_69152 = c[0]; 
return Value((((less(get(x_69152, NM(370), SITE(99483)), Value(0.0), 0) && !truthy(get(x_69152, NM(757), SITE(99484)))) && ({ Value t160757 = get(x_69152, NM(103), SITE(99485)); less(t160757, Value((num(get(o_69149, NM(103), SITE(99486))) - 6.0)), 1); })) && less(Value(({ double t160761 = ({ Value t160758 = get(x_69152, NM(103), SITE(99487)); (num(t160758) - (num(get(x_69152, NM(85), SITE(99488))) / 2.0)); }); (t160761 - ((less(get(x_69152, NM(296), SITE(99491)), Value(0.5), 1) ? ({ Value t160760 = get(x_69152, NM(296), SITE(99489)); Jmax(num(t160760), num(({ const Value t160759 = get(x_69152, NM(2537), SITE(99490)); truthy(t160759) ? t160759 : Value(0.0); }))); }) : 0.0) * num(secs2_69150))); })), E2_69151, 0)));
}
// aims 55588
Value w10826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1931), SITE(99920))) ? Value((-1.0)) : (truthy(get(get(self, NM(1520), SITE(99918)), NM(220), SITE(99919))) ? (truthy(({ const bool t161087 = !equal(get(get(self, NM(1520), SITE(99912)), NM(152), SITE(99913)), null); !t161087 ? Value(t161087) : get(get(self, NM(1520), SITE(99914)), NM(3030), SITE(99915)); })) ? Value(99.0) : get(get(self, NM(1520), SITE(99910)), NM(753), SITE(99911))) : Value((truthy(({ const Value t161088 = get(self, NM(12), SITE(99916)); truthy(t161088) ? t161088 : Value(less(get(self, NM(1136), SITE(99917)), Value(0.0), 1)); })) ? 1.0 : 0.0))));
}
// forget 55594
Value w10828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_69250 = get(self, NM(1520), SITE(99926)); double x_69251 = Jmax(0.0, Jround(num(get(self, NM(143), SITE(99927))))); Value n3_69252 = ({ const Value t161094 = ({ Value t161092; t161092 = ({ const Value t161093 = get(H7_69250, NM(779), SITE(99928)); if (t161093.none()) goto L161091; get(t161093, NM(126), SITE(99929)); }); L161091: t161092; }); !t161094.none() ? t161094 : get(H7_69250, NM(126), SITE(99930)); });
(void)({ const Value t161095 = null; set(self, NM(1642), t161095, SITE(99931)); t161095; });
(void)({ const Value t161097 = (less(get(self, NM(143), SITE(99933)), Value((-0.35)), 0) ? ({ const Value t161096 = get(self, NM(1931), SITE(99932)); truthy(t161096) ? t161096 : Value(1.0); }) : Value(0.0)); set(self, NM(1931), t161097, SITE(99934)); t161097; });
if (truthy(({ const Value t161101 = get(self, NM(3045), SITE(99935)); !truthy(t161101) ? t161101 : Value(({ Value t161100 = get(self, NM(143), SITE(99936)); less(t161100, Value((num(({ const Value t161098 = self; ({ const Value t161099[] = {get(self, NM(103), SITE(99937)), get(self, NM(296), SITE(99938)), Value(false)}; invoke(t161098, NM(3105), SITE(99939), t161099, uint32_t(3)); }); })) - 0.3)), 1); })); }))) {
(void)({ const bool t161102 = false; set(self, NM(3045), Value(t161102), SITE(99940)); t161102; });
}
if (!truthy(get(H7_69250, NM(220), SITE(99941)))) {
{
(void)({ const bool t161103 = ((x_69251 > 0.0) && less(get(self, NM(1517), SITE(99942)), Value(1.0), 1)); set(self, NM(12), Value(t161103), SITE(99943)); t161103; });
(void)({ const double t161104 = 0.0; set(self, NM(1136), Value(t161104), SITE(99944)); t161104; });
}
} else {
if ((!(!equal(get(H7_69250, NM(146), SITE(99945)), null) && equal(get(H7_69250, NM(152), SITE(99946)), null)) && !truthy(get(H7_69250, NM(629), SITE(99947))))) {
{
if (truthy(({ const Value t161109 = ({ const Value t161107 = get(H7_69250, NM(3030), SITE(99948)); !truthy(t161107) ? t161107 : Value(({ Value t161106 = get(self, NM(143), SITE(99949)); less(t161106, Value(({ Value t161105 = get(H7_69250, NM(753), SITE(99950)); (num(t161105) - (num(get(H7_69250, NM(62), SITE(99951))) * 0.6)); })), 1); })); }); truthy(t161109) ? t161109 : ({ const Value t161108 = H7_69250; invoke(t161108, NM(3107), SITE(99952), nullptr, uint32_t(0)); }); }))) {
return undefined;
}
(void)({ const bool t161110 = false; set(H7_69250, NM(3030), Value(t161110), SITE(99953)); t161110; });
if ((x_69251 > (num(n3_69252) - 0.5))) {
(void)({ const double t161111 = Jround((x_69251 - num(n3_69252))); set(H7_69250, NM(152), Value(t161111), SITE(99954)); t161111; });
} else {
{
(void)({ const Value t161112 = null; set(H7_69250, NM(152), t161112, SITE(99955)); t161112; });
(void)({ const double t161113 = Jmax(0.0, Jmin(x_69251, (std::floor(num(add(n3_69252, Value(0.02)))) - 1.0))); set(H7_69250, NM(117), Value(t161113), SITE(99956)); t161113; });
}
}
}
}
}
return undefined;
}
// wave 56776
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value d_69590 = c[0]; 
return Value(((std::fabs(num(d_69590)) < G.APART3_1884) ? Jpow(std::cos(({ double t162381 = (num(d_69590) * M_PI); (t162381 / (2.0 * G.APART3_1884)); })), 2.0) : 0.0));
}
// near14 57074
double f10916(Value X_69786, Value w_69740) { Globals& G = *now_; 
return ({ Value t162822 = ({ const Value t162819[] = {({ const Value t162820 = w_69740; ({ const Value t162821[] = {X_69786}; invoke(t162820, NM(661), SITE(101897), t162821, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t162819, uint32_t(1)); }); (num(t162822) - G.OURS_289); });
}
Value w10916(const Call& c) { (void)c; const Value w_69740 = c.fn->held_()[0]; return Value(f10916(c[0], w_69740)); }
// dab 57279
Value w10951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70008 = c[0]; Value o_70009 = c[1]; Value r4_70010 = c[2]; Value long4_70011 = c[3]; Value id_70012 = c[4]; 
Value c2_70013 = Value(array()); Value p_70014 = Value(array()); double n3_70015 = 7.0;
{ double i_70016 = 0.0;
for (; (i_70016 < n3_70015); (i_70016 = (i_70016 + 1.0))) {
{
double a2_70017 = ((({ double t163162 = i_70016; (t163162 + (0.3 * num(({ const Value t163160 = self; ({ const Value t163161[] = {Value(204.0), id_70012, Value(i_70016)}; invoke(t163160, NM(140), SITE(101965), t163161, uint32_t(3)); }); })))); }) / n3_70015) * 6.283); double q2_70018 = (num(r4_70010) * (0.74 + (0.42 * num(({ const Value t163163 = self; ({ const Value t163164[] = {Value(205.0), id_70012, Value(i_70016)}; invoke(t163163, NM(140), SITE(101966), t163164, uint32_t(3)); }); })))));
(void)({ const Value t163165 = c2_70013; ({ const Value t163166[] = {listed({add(X_70008, Value(((std::cos(a2_70017) * q2_70018) * num(long4_70011)))), add(o_70009, Value((num(({ const Value t163167[] = {Value(a2_70017)}; call(G.sin3_1915, undefined, t163167, uint32_t(1)); })) * q2_70018)))})}; invoke(t163165, NM(2), SITE(101967), t163166, uint32_t(1)); }); });
}
} }
{ Box* i_70019 = box(Value(0.0));
for (bool t163168 = false;; t163168 = true) { if (t163168) { i_70019 = box(i_70019->v); (i_70019->v = Value((num(i_70019->v) + 1.0)));
 } if (!less(i_70019->v, Value(n3_70015), 0)) break;
{
Value a2_70020 = element(c2_70013, i_70019->v); Value b_70021 = element(c2_70013, Jmod(num(add(i_70019->v, Value(1.0))), n3_70015));
for (Walk t163169(listed({Value(0.2), Value(0.5), Value(0.8)})); t163169.next();) { Value u_70022 = t163169.now();
(void)({ const Value t163170 = p_70014; ({ const Value t163171[] = {(equal(u_70022, Value(0.5)) ? ({ const Value t163172 = a2_70020; ({ const Value t163173[] = {Value(function(w10952, "", 2, {b_70021, c2_70013, Value(reinterpret_cast<uint64_t>(i_70019), 0), Value(n3_70015)}, 2))}; invoke(t163172, NM(16), SITE(101968), t163173, uint32_t(1)); }); }) : ({ const Value t163174 = a2_70020; ({ const Value t163175[] = {Value(function(w10953, "", 2, {b_70021, u_70022, c2_70013, Value(reinterpret_cast<uint64_t>(i_70019), 0), Value(n3_70015)}, 2))}; invoke(t163174, NM(16), SITE(101969), t163175, uint32_t(1)); }); }))}; invoke(t163170, NM(2), SITE(101970), t163171, uint32_t(1)); }); });
}
}
} }
return p_70014;
}
// gunup 57636
Value w11103(const Call& c) { Globals& G = *now_; (void)c;     Value t_70319 = c[0]; 
return made(SHAPE(1747), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t163703[] = {Value((num(t_70319) * 70.0))}; call(G.sin4_1932, undefined, t163703, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// function 58576
Value w11119(const Call& c) { (void)c;   const Value s2_70345 = c.fn->held_()[0];  Value i_70348 = c[0]; 
return ({ const Value t163755[] = {({ const Value t163756 = s2_70345; ({ const Value t163757[] = {i_70348, add(i_70348, Value(2.0))}; invoke(t163756, NM(74), SITE(102096), t163757, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(102095)), undefined, t163755, uint32_t(2)); });
}
// function 62534
Value w11249(const Call& c) { (void)c;     Value v_70926 = c[0]; 
return Value((num(v_70926) * 0.86));
}
// try_ 63385
Value f11317(Value V5_71238, double far8_71239, double back6_71240, Value tightest_71241, Value g_71198, Value i_71199, Value solid3_71233) { Globals& G = *now_; 
Value rec_71242 = Value(array()); Value q2_71243 = ({ Value t166459 = element(G.YARD_1743, V5_71238); Value t166460 = get(i_71199, NM(103), SITE(103990)); f920(g_71198, t166459, t166460, solid3_71233, Value(far8_71239), back6_71240, tightest_71241, rec_71242, Value(less(get(g_71198, NM(858), SITE(103991)), Value(6.0), 1))); });
return (({ Value t166462 = get(q2_71243, NM(862), SITE(103992)); equal(t166462, ({ 0.0; undefined; })); }) ? null : ({ Obj* t166461 = object(5); copyInto(t166461, q2_71243); t166461->put(NM(117), rec_71242); t166461->put(NM(428), V5_71238); t166461->put(NM(2059), tightest_71241); t166461->put(NM(158), Value(back6_71240)); Value{t166461}; }));
}
// function 63402
Value w11319(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_71198 = c.fn->held_()[0]; const Value i_71199 = c.fn->held_()[1]; Box* r4_71249 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_71251 = c[0]; 
return ({ const Value t166475 = ({ const Value t166471 = ({ const Value t166470 = ({ const bool t166469 = ((!equal(q3_71251, g_71198) && !truthy(get(q3_71251, NM(1594), SITE(104003)))) && !truthy(get(q3_71251, NM(610), SITE(104004)))); !t166469 ? Value(t166469) : ({ const bool t166468 = less(get(q3_71251, NM(174), SITE(104005)), Value(0.0), 0); t166468 ? Value(t166468) : get(q3_71251, NM(1144), SITE(104006)); }); }); !truthy(t166470) ? t166470 : Value((std::fabs(num(get(q3_71251, NM(296), SITE(104007)))) < 0.1)); }); !truthy(t166471) ? t166471 : Value(!less(get(q3_71251, NM(158), SITE(104008)), Value(0.0), 1)); }); !truthy(t166475) ? t166475 : Value(({ Value t166474 = get(q3_71251, NM(488), SITE(104009)); f918(t166474, ({ const Value t166472 = self; ({ const Value t166473[] = {g_71198, i_71199, add(r4_71249->v, Value(0.5))}; invoke(t166472, NM(148), SITE(104010), t166473, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 63425
Value w11321(const Call& c) { (void)c;   Box* plan9_71236 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_71198 = c.fn->held_()[1];  Value t_71259 = c[0]; 
return ({ const Value t166479 = ({ const Value t166476 = get(plan9_71236->v, NM(117), SITE(104011)); ({ const Value t166477[] = {Value(function(w11322, "", 1, {t_71259}, 2))}; invoke(t166476, NM(73), SITE(104012), t166477, uint32_t(1)); }); }); !truthy(t166479) ? t166479 : Value(!({ Value t166478 = get(g_71198, NM(488), SITE(104013)); f918(t166478, get(t_71259, NM(488), SITE(104014)), Value((-0.1)), undefined); })); });
}
// function 64063
Value w11363(const Call& c) { (void)c;     Value q2_71408 = c[0]; 
return Value(!truthy(get(q2_71408, NM(862), SITE(104441))));
}
// function 68207
static Sleeper g11420(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71550 = c[0]; 
(void)({ const Value t167613 = S44_71550; ({ const Value t167614[] = {TX(2021), get(S44_71550, NM(7), SITE(104884)), add(get(S44_71550, NM(522), SITE(104885)), Value(0.1))}; invoke(t167613, NM(411), SITE(104886), t167614, uint32_t(3)); }); });
Value side8_71551 = ({ const Value t167615 = S44_71550; ({ const Value t167616[] = {TX(13), TX(9)}; invoke(t167615, NM(1137), SITE(104887), t167616, uint32_t(2)); }); }); Value a2_71552 = ({ const Value t167617 = S44_71550; ({ const Value t167618[] = {({ const Value t167619 = S44_71550; ({ const Value t167620[] = {TX(53), TX(1123)}; invoke(t167619, NM(1137), SITE(104888), t167620, uint32_t(2)); }); }), side8_71551}; invoke(t167617, NM(1138), SITE(104889), t167618, uint32_t(2)); }); }); Value b_71553 = ({ const Value t167621 = S44_71550; ({ const Value t167622[] = {({ const Value t167623 = S44_71550; ({ const Value t167624[] = {TX(1122), TX(1346)}; invoke(t167623, NM(1137), SITE(104890), t167624, uint32_t(2)); }); }), side8_71551}; invoke(t167621, NM(1138), SITE(104891), t167622, uint32_t(2)); }); });
(void)({ const Value t167625 = b_71553; const Value t167627 = get(t167625, NM(7), SITE(104892)); const double t167628 = (num(t167627) - (num(get(b_71553, NM(370), SITE(104893))) * 0.9)); set(t167625, NM(7), Value(t167628), SITE(104894)); t167628; });
(void)(co_await Each{({ const Value t167629 = S44_71550; ({ const Value t167630[] = {({ const Value t167631 = a2_71552; ({ const Value t167632[] = {Value((num(get(S44_71550, NM(7), SITE(104895))) - 0.45)), get(S44_71550, NM(522), SITE(104896))}; invoke(t167631, NM(1136), SITE(104897), t167632, uint32_t(2)); }); }), ({ const Value t167633 = b_71553; ({ const Value t167634[] = {add(get(S44_71550, NM(7), SITE(104898)), Value(0.35)), get(S44_71550, NM(522), SITE(104899))}; invoke(t167633, NM(1136), SITE(104900), t167634, uint32_t(2)); }); })}; invoke(t167629, NM(292), SITE(104901), t167630, uint32_t(2)); }); })});
(void)({ const double t167636 = ({ const double t167635 = 1.0; set(b_71553, NM(370), Value(t167635), SITE(104902)); t167635; }); set(a2_71552, NM(370), Value(t167636), SITE(104903)); t167636; });
(void)({ const Value t167638 = ({ const Value t167637 = TX(1324); set(b_71553, NM(698), t167637, SITE(104904)); t167637; }); set(a2_71552, NM(698), t167638, SITE(104905)); t167638; });
{ double i_71554 = 0.0;
for (; (i_71554 < 4.0); (i_71554 = (i_71554 + 1.0))) {
{
(void)(co_await Each{({ const Value t167640 = S44_71550; ({ const Value t167641[] = {({ const Value t167642 = a2_71552; ({ const Value t167643[] = {({ const Value t167644 = S44_71550; ({ const Value t167645[] = {TX(1468), TX(1324), TX(1623), TX(1467)}; invoke(t167644, NM(1137), SITE(104906), t167645, uint32_t(4)); }); }), ({ const Value t167646 = S44_71550; ({ const Value t167647[] = {Value(5.0), Value(9.0)}; invoke(t167646, NM(126), SITE(104907), t167647, uint32_t(2)); }); }), made(SHAPE(182), {({ const Value t167648 = S44_71550; ({ const Value t167649[] = {TX(1127), TX(1078)}; invoke(t167648, NM(1137), SITE(104908), t167649, uint32_t(2)); }); })})}; invoke(t167642, NM(1140), SITE(104909), t167643, uint32_t(3)); }); }), ({ const Value t167650 = b_71553; ({ const Value t167651[] = {({ const Value t167652 = S44_71550; ({ const Value t167653[] = {TX(1468), TX(1324), TX(1623)}; invoke(t167652, NM(1137), SITE(104910), t167653, uint32_t(3)); }); }), ({ const Value t167654 = S44_71550; ({ const Value t167655[] = {Value(5.0), Value(9.0)}; invoke(t167654, NM(126), SITE(104911), t167655, uint32_t(2)); }); })}; invoke(t167650, NM(1140), SITE(104912), t167651, uint32_t(2)); }); })}; invoke(t167640, NM(292), SITE(104913), t167641, uint32_t(2)); }); })});
if (truthy(({ const Value t167656 = S44_71550; ({ const Value t167657[] = {Value(0.3)}; invoke(t167656, NM(124), SITE(104914), t167657, uint32_t(1)); }); }))) {
(void)({ const Value t167658 = S44_71550; ({ const Value t167659[] = {TX(1492), Value((-24.0)), b_71553}; invoke(t167658, NM(1122), SITE(104915), t167659, uint32_t(3)); }); });
}
}
} }
(void)({ const double t167661 = ({ const double t167660 = 0.0; set(b_71553, NM(698), Value(t167660), SITE(104916)); t167660; }); set(a2_71552, NM(698), Value(t167661), SITE(104917)); t167661; });
(void)(co_await Each{({ const Value t167662 = S44_71550; ({ const Value t167663[] = {({ const Value t167664 = a2_71552; invoke(t167664, NM(143), SITE(104918), nullptr, uint32_t(0)); }), ({ const Value t167665 = b_71553; invoke(t167665, NM(143), SITE(104919), nullptr, uint32_t(0)); })}; invoke(t167662, NM(292), SITE(104920), t167663, uint32_t(2)); }); })});
co_return undefined;
}
Value w11420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68799
Value w11471(const Call& c) { (void)c;   const Value q2_71699 = c.fn->held_()[0]; const Value S44_71690 = c.fn->held_()[1];   
return ({ const Value t168859 = ({ const Value t168858 = ({ const Value t168856 = q2_71699; ({ const Value t168857[] = {Value(function(w11472, "", 1, {}, 2))}; invoke(t168856, NM(529), SITE(105756), t168857, uint32_t(1)); }); }); truthy(t168858) ? t168858 : get(get(S44_71690, NM(219), SITE(105757)), NM(1028), SITE(105758)); }); truthy(t168859) ? t168859 : Value(less(get(get(S44_71690, NM(219), SITE(105759)), NM(1162), SITE(105760)), Value(0.6), 1)); });
}
// pet 70162
Value w11547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71973 = c[0]; Value owner_71974 = c[1]; Value t170016 = c[2]; if (t170016.undef()) t170016 = Value(object()); Value o_71975 = t170016; 
Value c2_71976 = element(G.COATS_2191, kind3_71973); Value a2_71977 = ({ const Value t170017 = self; ({ const Value t170018[] = {({ Obj* t170019 = object(10); t170019->put(NM(1161), kind3_71973); t170019->put(NM(178), (truthy(c2_71976) ? element(c2_71976, double(i32(({ Value t170021 = ({ const Value t170020 = self; invoke(t170020, NM(61), SITE(106657), nullptr, uint32_t(0)); }); (num(t170021) * num(lengthOf(c2_71976, SITE(106658)))); })) | i32(0.0))) : TX(517))); t170019->put(NM(1002), element(G.MARKS2_2192, kind3_71973)); t170019->put(NM(152), ({ const Value t170022 = self; ({ const Value t170023[] = {Value(0.92), Value(1.08)}; invoke(t170022, NM(126), SITE(106659), t170023, uint32_t(2)); }); })); t170019->put(NM(1172), owner_71974); t170019->put(NM(1143), ({ const Value t170024 = get(o_71975, NM(1143), SITE(106660)); !t170024.none() ? t170024 : Value(!!truthy(owner_71974)); })); t170019->put(NM(1154), (truthy(owner_71974) ? ({ const Value t170025 = self; ({ const Value t170026[] = {Value(0.8), Value(1.15)}; invoke(t170025, NM(126), SITE(106661), t170026, uint32_t(2)); }); }) : Value(0.0))); t170019->put(NM(1119), Value(1.25)); t170019->put(NM(1001), Value(!!truthy(get(o_71975, NM(178), SITE(106662))))); copyInto(t170019, o_71975); Value{t170019}; }), ({ const Value t170028 = get(o_71975, NM(7), SITE(106663)); !t170028.none() ? t170028 : (truthy(owner_71974) ? Value(({ Value t170027 = get(owner_71974, NM(7), SITE(106664)); (num(t170027) - (num(get(owner_71974, NM(370), SITE(106665))) * 0.9)); })) : get(self, NM(7), SITE(106666))); }), ({ const Value t170030 = get(o_71975, NM(522), SITE(106667)); !t170030.none() ? t170030 : (truthy(owner_71974) ? ({ const Value t170029[] = {Value(10.0), Value((num(get(owner_71974, NM(522), SITE(106668))) - 0.12))}; call(G.max9_2213, undefined, t170029, uint32_t(2)); }) : get(self, NM(522), SITE(106669))); })}; invoke(t170017, NM(691), SITE(106670), t170018, uint32_t(3)); }); });
(void)({ const Value t170032 = a2_71977; Value t170031 = get(t170032, NM(178), SITE(106671)); if (!truthy(t170031)) { t170031 = (truthy(c2_71976) ? element(c2_71976, 0.0) : TX(517)); set(t170032, NM(178), t170031, SITE(106672)); } t170031; });
if (truthy(owner_71974)) {
(void)({ const Value t170033 = get(owner_71974, NM(370), SITE(106673)); set(a2_71977, NM(370), t170033, SITE(106674)); t170033; });
}
return a2_71977;
}
// back 70236
Value w11565(const Call& c) { (void)c; Value self = c.self;  const Value g_72007 = c.fn->held_()[0];   
return Value(({ Value t170098 = get(self, NM(7), SITE(106731)); (num(t170098) - ({ double t170097 = (num(get(g_72007, NM(85), SITE(106732))) / 2.0); (t170097 * num(({ const Value t170096 = get(g_72007, NM(370), SITE(106733)); truthy(t170096) ? t170096 : Value(1.0); }))); })); }));
}
// step 70391
Value w11586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72079 = c[0]; 
Value dt_72080 = ({ const Value t170360[] = {Value(({ Value t170362 = get(st6_72079, NM(507), SITE(106958)); (num(t170362) - num(({ const Value t170361 = get(self, NM(507), SITE(106959)); !t170361.none() ? t170361 : get(st6_72079, NM(507), SITE(106960)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp8_2218, undefined, t170360, uint32_t(3)); });
(void)({ const Value t170363 = get(st6_72079, NM(507), SITE(106961)); set(self, NM(507), t170363, SITE(106962)); t170363; });
(void)({ const Value t170364 = get(st6_72079, NM(1145), SITE(106963)); set(self, NM(1145), t170364, SITE(106964)); t170364; });
(void)({ const Value t170366 = ({ const Value t170365 = get(st6_72079, NM(219), SITE(106965)); truthy(t170365) ? t170365 : get(self, NM(219), SITE(106966)); }); set(self, NM(219), t170366, SITE(106967)); t170366; });
if (truthy(({ const Value t170368 = get(st6_72079, NM(1145), SITE(106968)); !truthy(t170368) ? t170368 : Value(({ Value t170367 = get(get(st6_72079, NM(1145), SITE(106969)), NM(103), SITE(106970)); !equal(t170367, get(self, NM(81), SITE(106971))); })); }))) {
{
(void)({ const Value t170369 = get(get(st6_72079, NM(1145), SITE(106972)), NM(103), SITE(106973)); set(self, NM(81), t170369, SITE(106974)); t170369; });
(void)({ const Value t170371 = ({ const Value t170370[] = {get(self, NM(4), SITE(106975)), get(get(st6_72079, NM(1145), SITE(106976)), NM(103), SITE(106977))}; call(G.wearAt_1211, undefined, t170370, uint32_t(2)); }); set(self, NM(785), t170371, SITE(106978)); t170371; });
(void)({ const Value t170373 = (truthy(get(get(self, NM(4), SITE(106982)), NM(455), SITE(106983))) ? ({ const Value t170372[] = {get(self, NM(4), SITE(106979)), get(get(st6_72079, NM(1145), SITE(106980)), NM(103), SITE(106981))}; call(G.peopleAt_1189, undefined, t170372, uint32_t(2)); }) : TX(2)); set(self, NM(200), t170373, SITE(106984)); t170373; });
}
}
Value far8_72081 = ({ const Value t170374 = get(st6_72079, NM(545), SITE(106985)); !truthy(t170374) ? t170374 : Value((less(element(get(st6_72079, NM(545), SITE(106986)), 0.0), Value(45.0), 1) || less(element(get(st6_72079, NM(545), SITE(106987)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st6_72079, NM(545), SITE(106988)))) {
(void)({ const Value t170377 = (truthy(({ const bool t170376 = ({ Value t170375 = get(st6_72079, NM(287), SITE(106991)); equal(t170375, ({ 0.0; undefined; })); }); t170376 ? Value(t170376) : far8_72081; })) ? null : made(SHAPE(1794), {get(st6_72079, NM(287), SITE(106989)), get(st6_72079, NM(517), SITE(106990))})); set(self, NM(287), t170377, SITE(106992)); t170377; });
}
(void)({ const Value t170378 = (truthy(far8_72081) ? listed({Value((-14.0)), Value(15.0)}) : get(st6_72079, NM(545), SITE(106993))); set(self, NM(545), t170378, SITE(106994)); t170378; });
(void)({ const Value t170381 = (truthy(({ const Value t170380 = get(st6_72079, NM(1077), SITE(106996)); !truthy(t170380) ? t170380 : Value(less(({ const Value t170379[] = {get(get(st6_72079, NM(1077), SITE(106997)), NM(7), SITE(106998))}; call(G.abs8_2214, undefined, t170379, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st6_72079, NM(1077), SITE(106995)) : null); set(self, NM(1077), t170381, SITE(106999)); t170381; });
(void)({ const Value t170384 = (truthy(({ const Value t170383 = get(st6_72079, NM(1077), SITE(107001)); !truthy(t170383) ? t170383 : Value(less(({ const Value t170382[] = {get(get(st6_72079, NM(1077), SITE(107002)), NM(7), SITE(107003))}; call(G.abs8_2214, undefined, t170382, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st6_72079, NM(1077), SITE(107000)) : null); set(self, NM(2682), t170384, SITE(107004)); t170384; });
(void)({ const Value t170388 = (truthy(({ const Value t170387 = get(self, NM(2682), SITE(107006)); !truthy(t170387) ? t170387 : Value(less(({ const Value t170385[] = {({ const Value t170386 = get(st6_72079, NM(296), SITE(107007)); truthy(t170386) ? t170386 : Value(0.0); })}; call(G.abs8_2214, undefined, t170385, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st6_72079, NM(296), SITE(107005)) : Value(0.0)); set(self, NM(374), t170388, SITE(107008)); t170388; });
if (!truthy(get(st6_72079, NM(1145), SITE(107009)))) {
{
if (truthy(({ const Value t170389 = lengthOf(get(self, NM(3166), SITE(107010)), SITE(107011)); truthy(t170389) ? t170389 : lengthOf(get(self, NM(12), SITE(107012)), SITE(107013)); }))) {
(void)({ const Value t170390 = self; invoke(t170390, NM(478), SITE(107014), nullptr, uint32_t(0)); });
}
(void)({ const Value t170391 = null; set(self, NM(1313), t170391, SITE(107015)); t170391; });
return undefined;
}
}
if (({ Value t170392 = get(self, NM(1313), SITE(107016)); !equal(t170392, get(get(st6_72079, NM(1145), SITE(107017)), NM(103), SITE(107018))); })) {
{
(void)({ const Value t170393 = self; invoke(t170393, NM(478), SITE(107019), nullptr, uint32_t(0)); });
(void)({ const Value t170394 = get(get(st6_72079, NM(1145), SITE(107020)), NM(103), SITE(107021)); set(self, NM(1313), t170394, SITE(107022)); t170394; });
(void)({ const double t170395 = 0.0; set(self, NM(1298), Value(t170395), SITE(107023)); t170395; });
(void)({ const Value t170396 = self; invoke(t170396, NM(1148), SITE(107024), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_72080)) {
return undefined;
}
(void)({ const Value t170397 = self; const Value t170399 = get(t170397, NM(174), SITE(107025)); const Value t170400 = add(t170399, dt_72080); set(t170397, NM(174), t170400, SITE(107026)); t170400; });
if (truthy(get(st6_72079, NM(504), SITE(107027)))) {
(void)({ const Value t170401 = self; const Value t170403 = get(t170401, NM(1298), SITE(107028)); const Value t170404 = add(t170403, dt_72080); set(t170401, NM(1298), t170404, SITE(107029)); t170404; });
} else {
if (less(({ const Value t170405[] = {get(st6_72079, NM(296), SITE(107030))}; call(G.abs8_2214, undefined, t170405, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t170407 = ({ const Value t170406[] = {Value(0.0), Value((num(get(self, NM(1298), SITE(107031))) - num(dt_72080)))}; call(G.max9_2213, undefined, t170406, uint32_t(2)); }); set(self, NM(1298), t170407, SITE(107032)); t170407; });
}
}
for (Walk t170408(get(get(self, NM(1524), SITE(107033)), NM(117), SITE(107034))); t170408.next();) { Value g_72082 = t170408.now();
if (truthy(({ const Value t170409 = get(g_72082, NM(1398), SITE(107035)); !truthy(t170409) ? t170409 : Value(less(get(g_72082, NM(174), SITE(107036)), Value(0.8), 3)); }))) {
{
(void)({ const bool t170410 = false; set(g_72082, NM(1398), Value(t170410), SITE(107037)); t170410; });
(void)({ const Value t170414 = ({ const Value t170411[] = {({ const Value t170412 = get(self, NM(359), SITE(107038)); truthy(t170412) ? t170412 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t170413 = self; invoke(t170413, NM(1391), SITE(107039), nullptr, uint32_t(0)); })))))}; call(G.max9_2213, undefined, t170411, uint32_t(2)); }); set(self, NM(359), t170414, SITE(107040)); t170414; });
Value S44_72083 = ({ const Value t170415[] = {self, made(SHAPE(1795), {TX(11962), Value(0.0), Value(true)}), made(SHAPE(288), {Value(({ Value t170416 = get(g_72082, NM(103), SITE(107041)); (num(t170416) - num(get(get(st6_72079, NM(1145), SITE(107042)), NM(103), SITE(107043)))); })), Value((30.0 - num(get(g_72082, NM(442), SITE(107044)))))})}; construct(G.Scene_2228, t170415, uint32_t(3)); });
(void)({ const Value t170417 = get(S44_72083, NM(1516), SITE(107045)); ({ const Value t170418[] = {g_72082}; invoke(t170417, NM(2), SITE(107046), t170418, uint32_t(1)); }); });
(void)({ const Value t170419 = S44_72083; set(g_72082, NM(2217), t170419, SITE(107047)); t170419; });
(void)({ const Value t170420 = self; ({ const Value t170421[] = {S44_72083, ({ const Value t170422[] = {S44_72083, ({ const Value t170423 = S44_72083; ({ const Value t170424[] = {g_72082}; invoke(t170423, NM(3162), SITE(107048), t170424, uint32_t(1)); }); })}; call(G.visit_7563, undefined, t170422, uint32_t(2)); })}; invoke(t170420, NM(563), SITE(107049), t170421, uint32_t(2)); }); });
}
}
}
{ Value i_72084 = lengthOf(get(self, NM(3166), SITE(107050)), SITE(107051));
for (; truthy(({ const double t170426 = num(i_72084); i_72084 = Value((t170426 - 1.0)); t170426; })); ) {
{
Value S44_72085 = ({ Value t170427 = get(self, NM(3166), SITE(107052)); element(t170427, i_72084); });
Value on14_72086 = undefined;
{ try {
(void)(on14_72086 = ({ const Value t170429 = S44_72085; ({ const Value t170430[] = {dt_72080}; invoke(t170429, NM(655), SITE(107053), t170430, uint32_t(1)); }); }));
}
 catch (Thrown& t170428) { (void)t170428; Value e_72087 = t170428.v;
(void)(on14_72086 = Value(false));
if (truthy(get(self, NM(3167), SITE(107054)))) {
throw Thrown{({ const Value t170431 = global(NM(50), SITE(107055)); ({ const Value t170432[] = {e_72087, made(SHAPE(1796), {get(get(S44_72085, NM(1112), SITE(107056)), NM(80), SITE(107057))})}; invoke(t170431, NM(55), SITE(107058), t170432, uint32_t(2)); }); })};
}
(void)({ const Value t170433 = global(NM(2510), SITE(107059)); ({ const Value t170434[] = {TX(11963), get(get(S44_72085, NM(1112), SITE(107060)), NM(80), SITE(107061)), e_72087}; invoke(t170433, NM(32), SITE(107062), t170434, uint32_t(3)); }); });
} }
if (!truthy(on14_72086)) {
(void)({ const Value t170435 = self; ({ const Value t170436[] = {S44_72085}; invoke(t170435, NM(101), SITE(107063), t170436, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(647), SITE(107064)))) {
{
(void)({ const Value t170437 = get(self, NM(647), SITE(107065)); ({ const Value t170438[] = {dt_72080}; invoke(t170437, NM(655), SITE(107066), t170438, uint32_t(1)); }); });
{ try {
(void)({ const Value t170440 = get(self, NM(3168), SITE(107067)); ({ const Value t170441[] = {dt_72080}; invoke(t170440, NM(655), SITE(107068), t170441, uint32_t(1)); }); });
}
 catch (Thrown& t170439) { (void)t170439; Value e_72088 = t170439.v;
if (truthy(get(self, NM(3167), SITE(107069)))) {
throw Thrown{({ const Value t170442 = global(NM(50), SITE(107070)); ({ const Value t170443[] = {e_72088, made(SHAPE(1796), {TX(1593)})}; invoke(t170442, NM(55), SITE(107071), t170443, uint32_t(2)); }); })};
}
(void)({ const Value t170444 = global(NM(2510), SITE(107072)); ({ const Value t170445[] = {TX(1593), e_72088}; invoke(t170444, NM(32), SITE(107073), t170445, uint32_t(2)); }); });
(void)({ const Value t170447 = ({ const Value t170446 = null; set(self, NM(647), t170446, SITE(107074)); t170446; }); set(self, NM(3168), t170447, SITE(107075)); t170447; });
} }
}
}
if (truthy(get(self, NM(374), SITE(107076)))) {
{
for (Walk t170448(get(self, NM(3166), SITE(107077))); t170448.next();) { Value S44_72089 = t170448.now();
for (Walk t170449(get(S44_72089, NM(117), SITE(107078))); t170449.next();) { Value a2_72090 = t170449.now();
if (truthy(({ const bool t170452 = ((((!truthy(get(a2_72090, NM(1152), SITE(107079))) && !truthy(get(a2_72090, NM(638), SITE(107080)))) && !truthy(get(a2_72090, NM(1167), SITE(107081)))) && !less(get(a2_72090, NM(145), SITE(107082)), Value(0.3), 1)) && !equal(get(a2_72090, NM(83), SITE(107083)), TX(1087))); !t170452 ? Value(t170452) : ({ const Value t170450 = self; ({ const Value t170451[] = {get(a2_72090, NM(7), SITE(107084)), get(a2_72090, NM(522), SITE(107085))}; invoke(t170450, NM(3165), SITE(107086), t170451, uint32_t(2)); }); }); }))) {
{
double u_72091 = ({ Value t170455 = get(a2_72090, NM(522), SITE(107087)); (num(t170455) - num(({ const Value t170453 = self; ({ const Value t170454[] = {get(a2_72090, NM(7), SITE(107088))}; invoke(t170453, NM(753), SITE(107089), t170454, uint32_t(1)); }); }))); }); Value e_72092 = ({ const Value t170456[] = {Value(0.0), Value((({ Value t170459 = ({ const Value t170457[] = {Value(({ Value t170458 = get(a2_72090, NM(7), SITE(107090)); (num(t170458) - num(get(get(self, NM(2682), SITE(107091)), NM(7), SITE(107092)))); }))}; call(G.abs8_2214, undefined, t170457, uint32_t(1)); }); (num(t170459) - (num(get(get(self, NM(2682), SITE(107093)), NM(85), SITE(107094))) / 2.0)); }) - 0.6))}; call(G.max9_2213, undefined, t170456, uint32_t(2)); }); Value v_72093 = ({ const Value t170460[] = {Value(({ double t170464 = (1.45 - num(({ const Value t170461[] = {Value(u_72091)}; call(G.abs8_2214, undefined, t170461, uint32_t(1)); }))); (t170464 / num(({ const Value t170462[] = {Value(0.25), Value(((num(e_72092) / num(({ const Value t170463[] = {get(self, NM(374), SITE(107095))}; call(G.abs8_2214, undefined, t170463, uint32_t(1)); }))) - 0.3))}; call(G.max9_2213, undefined, t170462, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp8_2218, undefined, t170460, uint32_t(3)); }); double q2_72094 = (num(v_72093) * num(dt_72080));
(void)({ const Value t170465 = a2_72090; const Value t170467 = get(t170465, NM(522), SITE(107096)); const Value t170468 = add(t170467, Value((((u_72091 < 0.0) ? (-1.0) : 1.0) * q2_72094))); set(t170465, NM(522), t170468, SITE(107097)); t170468; });
(void)({ const Value t170471 = ({ const Value t170469[] = {({ const Value t170470 = get(a2_72090, NM(2981), SITE(107098)); truthy(t170470) ? t170470 : Value(0.0); }), Value((num(dt_72080) * 1.5))}; call(G.max9_2213, undefined, t170469, uint32_t(2)); }); set(a2_72090, NM(2981), t170471, SITE(107099)); t170471; });
if (({ Value t170472 = get(a2_72090, NM(784), SITE(107100)); !equal(t170472, ({ 0.0; undefined; })); })) {
(void)({ const Value t170473 = a2_72090; ({ const Value t170474[] = {Value(q2_72094), v_72093}; invoke(t170473, NM(1878), SITE(107101), t170474, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t170477 = ({ const Value t170475 = get(self, NM(12), SITE(107102)); ({ const Value t170476[] = {Value(function(w11587, "", 1, {self}, 2))}; invoke(t170475, NM(70), SITE(107103), t170476, uint32_t(1)); }); }); set(self, NM(12), t170477, SITE(107104)); t170477; });
(void)({ const bool t170478 = false; set(get(self, NM(1524), SITE(107105)), NM(710), Value(t170478), SITE(107106)); t170478; });
if (truthy(({ const Value t170479 = get(st6_72079, NM(504), SITE(107107)); !truthy(t170479) ? t170479 : Value(less(get(self, NM(1298), SITE(107108)), Value(1.5), 1)); }))) {
(void)({ const Value t170480 = self; ({ const Value t170481[] = {dt_72080}; invoke(t170480, NM(1448), SITE(107109), t170481, uint32_t(1)); }); });
}
for (Walk t170482(get(self, NM(3166), SITE(107110))); t170482.next();) { Value S44_72096 = t170482.now();
for (Walk t170483(get(S44_72096, NM(117), SITE(107111))); t170483.next();) { Value a2_72097 = t170483.now();
if (!truthy(get(a2_72097, NM(3169), SITE(107112)))) {
{
(void)({ const double t170484 = 1.0; set(a2_72097, NM(3169), Value(t170484), SITE(107113)); t170484; });
if (truthy(({ const Value t170486 = ({ const Value t170485 = get(a2_72097, NM(1152), SITE(107114)); truthy(t170485) ? t170485 : get(a2_72097, NM(638), SITE(107115)); }); truthy(t170486) ? t170486 : get(a2_72097, NM(1167), SITE(107116)); }))) {
continue;
}
double sg_72098 = (({ Value t170488 = get(a2_72097, NM(7), SITE(107117)); less(t170488, Value((num(({ Value t170487 = element(get(self, NM(545), SITE(107118)), 0.0); add(t170487, element(get(self, NM(545), SITE(107119)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_72099 = 0.0;
for (; truthy(({ const bool t170492 = (n3_72099 < 20.0); !t170492 ? Value(t170492) : ({ const Value t170490 = get(get(self, NM(1524), SITE(107120)), NM(117), SITE(107121)); ({ const Value t170491[] = {Value(function(w11588, "", 1, {a2_72097, self}, 2))}; invoke(t170490, NM(73), SITE(107122), t170491, uint32_t(1)); }); }); })); (n3_72099 = (n3_72099 + 1.0))) {
(void)({ const Value t170493 = a2_72097; const Value t170495 = get(t170493, NM(7), SITE(107123)); const Value t170496 = add(t170495, Value((sg_72098 * 0.5))); set(t170493, NM(7), t170496, SITE(107124)); t170496; });
} }
}
}
}
}
return undefined;
}
// n3 70582
double f11612(double a2_72159, double b_72160, Value R6_72150) { 
return (a2_72159 + ((b_72160 - a2_72159) * num(call(R6_72150, undefined, nullptr, uint32_t(0)))));
}
// vac 70609
Value w11614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(219), SITE(107316)), NM(104), SITE(107317)), TX(191)) && !truthy(get(get(self, NM(219), SITE(107318)), NM(732), SITE(107319)))));
}
// stream 71010
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72494 = c[0]; Value a2_72495 = c[1]; Value x_72496 = c[2]; Value y_72497 = c[3]; Value m3_72498 = c[4]; Value t_72499 = c[5]; 
Value P15_72500 = ({ const Value t171377[] = {K2_72494, a2_72495, x_72496, y_72497, m3_72498}; call(G.pen2_2236, undefined, t171377, uint32_t(5)); });
(void)({ const Value t171378 = P15_72500; ({ const Value t171379[] = {listed({listed({Value(0.0), ({ const Value t171380 = get(a2_72495, NM(140), SITE(107873)); truthy(t171380) ? t171380 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t171381 = get(a2_72495, NM(140), SITE(107874)); truthy(t171381) ? t171381 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t171382 = K2_72494; ({ const Value t171383[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t171382, NM(479), SITE(107875), t171383, uint32_t(2)); }); }), Value(0.012)}; invoke(t171378, NM(49), SITE(107876), t171379, uint32_t(3)); }); });
return undefined;
}
// ready3 72103
Value w11774(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73063 = c[0]; 
if (truthy(get(q2_73063, NM(1336), SITE(108654)))) {
return q2_73063;
}
if (equal(Value(kindOf(get(q2_73063, NM(1028), SITE(108655)))), TX(495))) {
(void)({ const Value t172607 = ({ const Value t172605 = ({ const Value t172603 = ({ const Value t172601 = get(q2_73063, NM(1028), SITE(108656)); ({ const Value t172602[] = {regex(TX(8175), "g")}; invoke(t172601, NM(309), SITE(108657), t172602, uint32_t(1)); }); }); ({ const Value t172604[] = {Value(0.0), Value(2.0)}; invoke(t172603, NM(74), SITE(108658), t172604, uint32_t(2)); }); }); ({ const Value t172606[] = {global(NM(305), SITE(108659))}; invoke(t172605, NM(16), SITE(108660), t172606, uint32_t(1)); }); }); set(q2_73063, NM(1216), t172607, SITE(108661)); t172607; });
}
for (Walk t172608(listed({TX(74), TX(979), TX(12014), TX(12015), TX(778), TX(11875), TX(12016), TX(12017), TX(12018), TX(1964), TX(12019), TX(12020)})); t172608.next();) { Value k_73064 = t172608.now();
if (equal(Value(kindOf(element(q2_73063, k_73064))), TX(495))) {
(void)({ const Value t172610 = ({ const Value t172609[] = {element(q2_73063, k_73064)}; call(G.P9_2248, undefined, t172609, uint32_t(1)); }); put(q2_73063, k_73064, t172610); t172610; });
}
}
if (truthy(get(q2_73063, NM(1021), SITE(108662)))) {
(void)({ const Value t172612 = listed({({ const Value t172611[] = {element(get(q2_73063, NM(1021), SITE(108663)), 0.0)}; call(G.P9_2248, undefined, t172611, uint32_t(1)); }), element(get(q2_73063, NM(1021), SITE(108664)), 1.0)}); set(q2_73063, NM(1021), t172612, SITE(108665)); t172612; });
}
if (truthy(get(q2_73063, NM(1224), SITE(108666)))) {
(void)({ const Value t172615 = ({ const Value t172613 = get(q2_73063, NM(1224), SITE(108667)); ({ const Value t172614[] = {Value(function(w11775, "", 1, {}, 2))}; invoke(t172613, NM(16), SITE(108668), t172614, uint32_t(1)); }); }); set(q2_73063, NM(1224), t172615, SITE(108669)); t172615; });
}
(void)({ const bool t172616 = true; set(q2_73063, NM(1336), Value(t172616), SITE(108670)); t172616; });
return q2_73063;
}
// turbo 72972
Value w11876(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_2452;
}
// med 73316
Value w11903(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73406 = c[0]; Value seed2_73407 = c[1]; Value r4_73408 = c[2]; 
Value l_73409 = Value(array()); double foot8_73410 = 0.07; double n3_73411 = (2.0 + double(i32((num(call(r4_73408, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top3_73412 = double(i32((num(call(r4_73408, undefined, nullptr, uint32_t(0))) * n3_73411)) | i32(0.0));
(void)({ const Value t173210[] = {l_73409, r4_73408, Value((num(W9_73406) * 0.08)), Value((num(W9_73406) * 0.92)), Value(foot8_73410), ({ const Value t173211[] = {Value(0.12), Value(0.2)}; call(r4_73408, undefined, t173211, uint32_t(2)); }), Value((std::ceil((num(W9_73406) * 6.0)) + 3.0))}; call(G.bank3_2298, undefined, t173210, uint32_t(7)); });
{ double i_73413 = 0.0;
for (; (i_73413 < n3_73411); (i_73413 = (i_73413 + 1.0))) {
{
double at19_73414 = (num(W9_73406) * (0.17 + ((0.66 * num(({ double t173214 = i_73413; add(Value(t173214), ({ const Value t173213[] = {Value(0.15), Value(0.85)}; call(r4_73408, undefined, t173213, uint32_t(2)); })); }))) / n3_73411))); Value t_73415 = ((i_73413 == top3_73412) ? ({ const Value t173215[] = {Value(0.54), Value(0.69)}; call(r4_73408, undefined, t173215, uint32_t(2)); }) : ({ const Value t173216[] = {Value(0.25), Value(0.5)}; call(r4_73408, undefined, t173216, uint32_t(2)); })); double wa_73416 = ({ double t173218 = ((num(W9_73406) * num(({ const Value t173217[] = {Value(0.13), Value(0.24)}; call(r4_73408, undefined, t173217, uint32_t(2)); }))) * std::sqrt((2.6 / n3_73411))); double t173219 = (num(W9_73406) * 0.28); Jmin(Jmin(t173218, t173219), (num(t_73415) * 2.2)); });
(void)({ Value t173224 = ({ const Value t173220[] = {W9_73406, Value(at19_73414), Value(wa_73416)}; call(G.within3_2297, undefined, t173220, uint32_t(3)); }); Value t173225 = ({ const Value t173221[] = {Value(1.4), Value(2.3)}; call(r4_73408, undefined, t173221, uint32_t(2)); }); Value t173226 = ({ const Value t173222[] = {Value((-0.25)), Value(0.04)}; call(r4_73408, undefined, t173222, uint32_t(2)); }); f1980(l_73409, r4_73408, t173224, Value(foot8_73410), t_73415, Value(wa_73416), t173225, t173226, ({ const Value t173223[] = {Value((-0.05)), Value(0.08)}; call(r4_73408, undefined, t173223, uint32_t(2)); })); });
}
} }
return listed({l_73409, made(SHAPE(1829), {Value(3.0), Value(6.0), Value(foot8_73410), Value(1.15)}), made(SHAPE(1828), {Value(foot8_73410), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// sc 73421
Value w11911(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73494 = c[0]; Value seed2_73495 = c[1]; Value ph_73496 = c[2]; 
Value r4_73497 = ({ const Value t173369[] = {seed2_73495, Value(14.0)}; call(G.dice3_2294, undefined, t173369, uint32_t(2)); }); Value l_73498 = Value(array()); double n3_73499 = std::ceil((num(W9_73494) * 1.8)); Value slope2_73500 = ({ const Value t173370[] = {Value((-0.05)), Value(0.05)}; call(r4_73497, undefined, t173370, uint32_t(2)); }); Value gap3_73501 = ({ const Value t173371[] = {Value(0.2), Value(0.9)}; call(r4_73497, undefined, t173371, uint32_t(2)); });
{ double i_73502 = 0.0;
for (; (i_73502 < n3_73499); (i_73502 = (i_73502 + 1.0))) {
{
double u_73503 = (num(({ double t173374 = i_73502; add(Value(t173374), ({ const Value t173373[] = {Value(0.05), Value(0.95)}; call(r4_73497, undefined, t173373, uint32_t(2)); })); })) / n3_73499); double e_73504 = Jpow(std::sin((M_PI * u_73503)), 0.7);
if (((std::fabs((u_73503 - num(gap3_73501))) < 0.05) && less(call(r4_73497, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_73505 = ({ double t173376 = (0.3 + ((num(slope2_73500) * (u_73503 - 0.5)) * num(W9_73494))); add(Value(t173376), ({ const Value t173375[] = {Value((-0.07)), Value(0.1)}; call(r4_73497, undefined, t173375, uint32_t(2)); })); });
(void)({ const Value t173377 = l_73498; ({ const Value t173378[] = {listed({Value((num(W9_73494) * (0.09 + (0.82 * u_73503)))), y_73505, Value((num(({ const Value t173379[] = {Value(0.3), Value(0.9)}; call(r4_73497, undefined, t173379, uint32_t(2)); })) * (0.3 + (0.7 * e_73504)))), ({ const Value t173380[] = {Value(0.0), Value(0.1)}; call(r4_73497, undefined, t173380, uint32_t(2)); })})}; invoke(t173377, NM(2), SITE(109055), t173378, uint32_t(1)); }); });
if (less(call(r4_73497, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t173381 = l_73498; ({ const Value t173382[] = {listed({Value((num(W9_73494) * (0.12 + (0.76 * u_73503)))), add(y_73505, ({ const Value t173383[] = {Value(0.04), Value(0.2)}; call(r4_73497, undefined, t173383, uint32_t(2)); })), Value((num(({ const Value t173384[] = {Value(0.2), Value(0.5)}; call(r4_73497, undefined, t173384, uint32_t(2)); })) * e_73504)), ({ const Value t173385[] = {Value(0.02), Value(0.12)}; call(r4_73497, undefined, t173385, uint32_t(2)); })})}; invoke(t173381, NM(2), SITE(109056), t173382, uint32_t(1)); }); });
}
}
} }
return ({ const Value t173386[] = {W9_73494, l_73498, seed2_73495, ph_73496, made(SHAPE(1832), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_7590, undefined, t173386, uint32_t(5)); });
}
// function 73585
Value w11933(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73742 = num(c.fn->held_()[0]); const double sa_73743 = num(c.fn->held_()[1]); const Value s0_73744 = c.fn->held_()[2]; const Value s1_73745 = c.fn->held_()[3]; const Value ph_73739 = c.fn->held_()[4];  Value U2_73746 = c[0]; Value Z7_73747 = c[1]; Value lod_73748 = c[2]; 
double x_73749 = ({ double t173651 = (num(U2_73746) * ca_73742); (t173651 + (num(Z7_73747) * sa_73743)); }); double y_73750 = ({ double t173652 = ((-num(U2_73746)) * sa_73743); (t173652 + (num(Z7_73747) * ca_73742)); }); Value m3_73751 = ({ const Value t173653[] = {add(Value((x_73749 * 0.07)), s0_73744), ({ Value t173654 = add(Value((y_73750 * 0.16)), s1_73745); add(t173654, Value((num(ph_73739) * 0.004))); })}; call(G.fb_2288, undefined, t173653, uint32_t(2)); }); Value n3_73752 = ({ const Value t173655[] = {add(Value((x_73749 * 0.22)), s1_73745), Value(((y_73750 * 0.55) + (0.2 * num(m3_73751))))}; call(G.fb_2288, undefined, t173655, uint32_t(2)); }); Value f3_73753 = ({ const Value t173656[] = {Value((x_73749 * 0.8)), add(Value((y_73750 * 2.2)), s0_73744)}; call(G.fb_2288, undefined, t173656, uint32_t(2)); });
(void)(G.A_2290 = ({ const Value t173657[] = {Value(({ double t173658 = (0.8 + (0.38 * num(m3_73751))); (t173658 + ((0.22 * num(n3_73752)) * num(lod_73748))); }))}; call(G.clamp4_264, undefined, t173657, uint32_t(1)); }));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = ({ const Value t173659[] = {Value(({ double t173661 = ({ double t173660 = (0.4 + (0.6 * num(m3_73751))); (t173660 + ((0.42 * num(n3_73752)) * num(lod_73748))); }); (t173661 + ((0.12 * num(f3_73753)) * num(lod_73748))); }))}; call(G.clamp4_264, undefined, t173659, uint32_t(1)); }));
return undefined;
}
// cone 76244
Value w12081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74537 = c[0]; Value e_74538 = c[1]; Value c2_74539 = c[2]; Value P15_74540 = c[3]; Value t_74541 = c[4]; 
(void)({ const Value t176070 = c2_74539; ({ const Value t176071[] = {Value(0.0), Value(0.28)}; invoke(t176070, NM(187), SITE(111184), t176071, uint32_t(2)); }); });
(void)({ const Value t176072 = c2_74539; ({ const Value t176073[] = {Value(({ double t176074 = ((-num(t_74541)) * 5.0); (t176074 * Jsign(num(get(e_74538, NM(3227), SITE(111185))))); }))}; invoke(t176072, NM(279), SITE(111186), t176073, uint32_t(1)); }); });
(void)({ const Value t176076 = ({ const Value t176075[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P15_74540, undefined, t176075, uint32_t(1)); }); set(c2_74539, NM(27), t176076, SITE(111187)); t176076; });
(void)({ const Value t176077 = c2_74539; invoke(t176077, NM(119), SITE(111188), nullptr, uint32_t(0)); });
(void)({ const Value t176078 = c2_74539; ({ const Value t176079[] = {Value((-0.3)), Value((-0.35))}; invoke(t176078, NM(326), SITE(111189), t176079, uint32_t(2)); }); });
(void)({ const Value t176080 = c2_74539; ({ const Value t176081[] = {Value(0.3), Value((-0.35))}; invoke(t176080, NM(276), SITE(111190), t176081, uint32_t(2)); }); });
(void)({ const Value t176082 = c2_74539; ({ const Value t176083[] = {Value(0.3), Value((-0.28))}; invoke(t176082, NM(276), SITE(111191), t176083, uint32_t(2)); }); });
(void)({ const Value t176084 = c2_74539; ({ const Value t176085[] = {Value(0.2), Value((-0.28))}; invoke(t176084, NM(276), SITE(111192), t176085, uint32_t(2)); }); });
(void)({ const Value t176086 = c2_74539; ({ const Value t176087[] = {Value(0.05), Value(0.4)}; invoke(t176086, NM(276), SITE(111193), t176087, uint32_t(2)); }); });
(void)({ const Value t176088 = c2_74539; ({ const Value t176089[] = {Value((-0.05)), Value(0.4)}; invoke(t176088, NM(276), SITE(111194), t176089, uint32_t(2)); }); });
(void)({ const Value t176090 = c2_74539; ({ const Value t176091[] = {Value((-0.2)), Value((-0.28))}; invoke(t176090, NM(276), SITE(111195), t176091, uint32_t(2)); }); });
(void)({ const Value t176092 = c2_74539; ({ const Value t176093[] = {Value((-0.3)), Value((-0.28))}; invoke(t176092, NM(276), SITE(111196), t176093, uint32_t(2)); }); });
(void)({ const Value t176094 = c2_74539; invoke(t176094, NM(277), SITE(111197), nullptr, uint32_t(0)); });
(void)({ const Value t176095 = c2_74539; invoke(t176095, NM(204), SITE(111198), nullptr, uint32_t(0)); });
(void)({ const Value t176097 = ({ const Value t176096[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P15_74540, undefined, t176096, uint32_t(1)); }); set(c2_74539, NM(27), t176097, SITE(111199)); t176097; });
(void)({ const Value t176098 = c2_74539; ({ const Value t176099[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t176098, NM(46), SITE(111200), t176099, uint32_t(4)); }); });
return undefined;
}
// wide4 76810
double f12127(Value h4_74791, Value q2_74758, double slim4_74773, double H7_74769, Value time_74764, double tip2_74772) { Globals& G = *now_; 
return ({ double t177035 = ({ double t177033 = ({ double t177030 = ({ double t177029 = ({ double t177028 = (num(get(q2_74758, NM(61), SITE(111942))) * slim4_74773); (t177028 * (0.55 + (0.45 * num(get(q2_74758, NM(125), SITE(111943)))))); }); (t177029 + (95.0 * Jpow((num(h4_74791) / H7_74769), 3.1))); }); (t177030 + (26.0 * Jpow((num(h4_74791) / H7_74769), 1.2))); }); (t177033 * (1.0 + (0.07 * num(({ const Value t177031[] = {Value(8.0), Value(2.0), Value(({ double t177032 = (num(h4_74791) / 24.0); (t177032 - (num(time_74764) * 1.8)); }))}; call(G.noise_269, undefined, t177031, uint32_t(3)); }))))); }); (t177035 * num(({ const Value t177034[] = {Value((num(h4_74791) - tip2_74772)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_74758, NM(125), SITE(111944))))) + 8.0))}; call(G.ease_267, undefined, t177034, uint32_t(3)); }))); });
}
// between 77071
Value w12147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74933 = c[0]; Value was_74934 = c[1]; Value z_74935 = c[2]; 
if (less(get(get(K2_74933, NM(504), SITE(112167)), NM(730), SITE(112168)), Value(1800.0), 0)) {
{
for (Walk t177279(listed({Value(700.0), Value(150.0)})); t177279.next();) { Value q2_74937 = t177279.now();
if ((less(was_74934, q2_74937, 3) && less(z_74935, q2_74937, 0))) {
(void)({ const Value t177280 = self; ({ const Value t177281[] = {K2_74933, q2_74937}; invoke(t177280, NM(3244), SITE(112169), t177281, uint32_t(2)); }); });
}
}
}
}
Value t_74936 = get(get(self, NM(1013), SITE(112170)), NM(3201), SITE(112171));
if (truthy(({ const Value t177283 = ({ const Value t177282 = t_74936; !truthy(t177282) ? t177282 : Value(less(was_74934, get(t_74936, NM(522), SITE(112172)), 3)); }); !truthy(t177283) ? t177283 : Value(less(z_74935, get(t_74936, NM(522), SITE(112173)), 0)); }))) {
(void)({ const Value t177284 = get(self, NM(110), SITE(112174)); ({ const Value t177285[] = {K2_74933}; invoke(t177284, NM(3198), SITE(112175), t177285, uint32_t(1)); }); });
}
(void)f2021(K2_74933, was_74934, z_74935);
return undefined;
}
// e 77970
Value w12216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75783 = c[0]; Value b_75784 = c[1]; Value r4_75785 = c[2]; Value q2_75786 = c[3]; Value f3_75787 = c[4]; Value t178707 = c[5]; if (t178707.undef()) t178707 = Value(1.0); Value s2_75788 = t178707; Value lw_75789 = c[6]; 
Value x_75790 = get(self, NM(7), SITE(113372));
(void)({ const Value t178708 = x_75790; invoke(t178708, NM(119), SITE(113373), nullptr, uint32_t(0)); });
(void)({ const Value t178709 = x_75790; ({ const Value t178710[] = {a2_75783, b_75784, r4_75785, q2_75786, Value(0.0), Value(0.0), Value(G.TAU29_2421)}; invoke(t178709, NM(324), SITE(113374), t178710, uint32_t(7)); }); });
if (truthy(f3_75787)) {
{
(void)({ const Value t178711 = f3_75787; set(x_75790, NM(27), t178711, SITE(113375)); t178711; });
(void)({ const Value t178712 = x_75790; invoke(t178712, NM(204), SITE(113376), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178713 = self; ({ const Value t178714[] = {s2_75788, lw_75789}; invoke(t178713, NM(190), SITE(113377), t178714, uint32_t(2)); }); });
return undefined;
}
// function 78392
Value w12259(const Call& c) { Globals& G = *now_; (void)c;   const double L5_75963 = num(c.fn->held_()[0]); const Value n3_75960 = c.fn->held_()[1];  Value p2_75964 = c[0]; 
return ({ const Value t179191[] = {p2_75964, Value(L5_75963), (equal(n3_75960, Value(10.0)) ? TX(4387) : TX(4354))}; call(G.spanner_2463, undefined, t179191, uint32_t(3)); });
}
// mug 78404
Value w12260(const Call& c) { Globals& G = *now_; (void)c;     Value p_75965 = c[0]; Value t179192 = c[1]; if (t179192.undef()) t179192 = Value(object()); Value s2_75966 = t179192; 
(void)({ const Value t179193 = p_75965; ({ const Value t179194[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t179195 = get(s2_75966, NM(186), SITE(113642)); truthy(t179195) ? t179195 : TX(4166); }), Value(1.0), Value(0.008)}; invoke(t179193, NM(61), SITE(113643), t179194, uint32_t(7)); }); });
if (!equal(get(s2_75966, NM(2492), SITE(113644)), Value(0.0))) {
(void)({ const Value t179196 = p_75965; ({ const Value t179197[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t179198 = get(s2_75966, NM(186), SITE(113645)); truthy(t179198) ? t179198 : TX(4166); }), Value(0.014)}; invoke(t179196, NM(275), SITE(113646), t179197, uint32_t(7)); }); });
}
if (truthy(get(s2_75966, NM(121), SITE(113647)))) {
{
(void)({ const Value t179199 = p_75965; ({ const Value t179200[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t179201 = get(s2_75966, NM(186), SITE(113648)); truthy(t179201) ? t179201 : TX(4166); }), Value(0.014)}; invoke(t179199, NM(275), SITE(113649), t179200, uint32_t(7)); }); });
for (Walk t179202(listed({Value(0.017), Value(0.08)})); t179202.next();) { Value y_75967 = t179202.now();
{
(void)({ const Value t179203 = p_75965; ({ const Value t179204[] = {listed({listed({Value((-0.043)), y_75967}), listed({Value(0.05), y_75967})}), TX(461), Value(0.011)}; invoke(t179203, NM(117), SITE(113650), t179204, uint32_t(3)); }); });
(void)({ const Value t179205 = p_75965; ({ const Value t179206[] = {listed({listed({Value((-0.042)), add(y_75967, Value(0.002))}), listed({Value(0.05), add(y_75967, Value(0.002))})}), TX(4069), Value(0.005)}; invoke(t179205, NM(117), SITE(113651), t179206, uint32_t(3)); }); });
(void)({ const Value t179207 = p_75965; ({ const Value t179208[] = {Value((-0.014)), Value((num(y_75967) - 0.008)), Value(0.028), Value(0.016), TX(1867), Value(0.8)}; invoke(t179207, NM(61), SITE(113652), t179208, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_75966, NM(2416), SITE(113653)))) {
(void)({ const Value t179209 = p_75965; ({ const Value t179210[] = {TX(12128), Value(0.0), Value(0.035), Value(0.03), G.RED8_2436}; invoke(t179209, NM(174), SITE(113654), t179210, uint32_t(5)); }); });
}
return undefined;
}
// lamp3 78682
Value w12302(const Call& c) { Globals& G = *now_; (void)c;     Value p_76102 = c[0]; 
(void)({ const Value t179652 = p_76102; ({ const Value t179653[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4382)}; invoke(t179652, NM(61), SITE(113902), t179653, uint32_t(5)); }); });
(void)({ const Value t179654 = p_76102; ({ const Value t179655[] = {TX(12235), TX(12236), TX(1843), Value(0.01)}; invoke(t179654, NM(473), SITE(113903), t179655, uint32_t(4)); }); });
(void)({ const Value t179656 = p_76102; ({ const Value t179657[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU29_2421), G.STEEL4_2430, Value(0.008)}; invoke(t179656, NM(275), SITE(113904), t179657, uint32_t(7)); }); });
return undefined;
}
// key 79017
Value w12350(const Call& c) { (void)c;      
return TX(12310);
}
// function 79226
Value w12378(const Call& c) { (void)c;     const Value t180082 = listOf(c[0]); Value x_76329 = element(t180082, 0.0); Value y_76330 = element(t180082, 1.0); 
return listed({x_76329, add(y_76330, Value(0.004))});
}
// between 81840
Value w12513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_77120 = c[0]; Value f3_77121 = c[1]; Value u_77122 = c[2]; 
double i_77123 = std::floor(num(u_77122)); Value r4_77124 = element(get(self, NM(871), SITE(115172)), n3_77120); Value a2_77125 = ({ Value t181698 = get(r4_77124, NM(140), SITE(115173)); element(t181698, ({ const Value t181696 = self; ({ const Value t181697[] = {n3_77120, f3_77121, Value(i_77123)}; invoke(t181696, NM(1502), SITE(115174), t181697, uint32_t(3)); }); })); }); Value b_77126 = ({ Value t181701 = get(r4_77124, NM(140), SITE(115175)); element(t181701, ({ const Value t181699 = self; ({ const Value t181700[] = {n3_77120, f3_77121, Value((i_77123 + 1.0))}; invoke(t181699, NM(1502), SITE(115176), t181700, uint32_t(3)); }); })); });
return add(a2_77125, Value(({ double t181702 = (num(b_77126) - num(a2_77125)); (t181702 * (num(u_77122) - i_77123)); })));
}
// scrub 82059
Value w12537(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77288 = c[0]; 
Value l_77289 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_77290 = 0.0;
for (; (i_77290 <= 34.0); (i_77290 = (i_77290 + 1.0))) {
{
double a2_77291 = ({ double t181947 = ((-1.3) + ((2.6 * i_77290) / 34.0)); (t181947 + (0.05 * (num(({ const Value t181946[] = {s2_77288, Value(i_77290), Value(2.0)}; call(G.hash_268, undefined, t181946, uint32_t(3)); })) - 0.5))); }); double r4_77292 = (truthy(double(i32(i_77290) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t181948[] = {s2_77288, Value(i_77290)}; call(G.hash_268, undefined, t181948, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t181949[] = {s2_77288, Value(i_77290)}; call(G.hash_268, undefined, t181949, uint32_t(2)); })))));
(void)({ const Value t181950 = l_77289; ({ const Value t181951[] = {listed({Value(((std::sin(a2_77291) * r4_77292) * 1.05)), Value(Jmax(0.02, (std::cos(a2_77291) * r4_77292)))})}; invoke(t181950, NM(2), SITE(115333), t181951, uint32_t(1)); }); });
}
} }
(void)({ const Value t181952 = l_77289; ({ const Value t181953[] = {listed({Value(0.1), Value(0.0)})}; invoke(t181952, NM(2), SITE(115334), t181953, uint32_t(1)); }); });
return l_77289;
}
// borgo 87308
Value w12582(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77555 = c[0]; Value i_77556 = c[1]; Value T6_77557 = c[2]; 
Value A3_77558 = (truthy(({ const Value t182499[] = {K2_77555}; call(G.river3_2717, undefined, t182499, uint32_t(1)); })) ? ({ const Value t182498[] = {K2_77555, i_77556, T6_77557, Value(12.0)}; call(G.across_2723, undefined, t182498, uint32_t(4)); }) : made(SHAPE(1889), {T6_77557}));
if (!truthy(A3_77558)) {
return undefined;
}
Value P15_77559 = ({ const Value t182500[] = {K2_77555, get(A3_77558, NM(807), SITE(115615)), made(SHAPE(273), {Value((less(({ const Value t182501 = T6_77557; ({ const Value t182502[] = {Value(1.0)}; invoke(t182501, NM(61), SITE(115616), t182502, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2728, undefined, t182500, uint32_t(3)); }); double n3_77560 = (11.0 + double(i32((num(({ const Value t182503 = T6_77557; ({ const Value t182504[] = {Value(2.0)}; invoke(t182503, NM(61), SITE(115617), t182504, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_77561 = 3.0;
for (; (q2_77561 >= 0.0); (q2_77561 = (q2_77561 - 1.0))) {
{
double k_77562 = (n3_77560 - (q2_77561 * 2.0));
{ double e_77563 = 0.0;
for (; (e_77563 < k_77562); (e_77563 = (e_77563 + 1.0))) {
{
double a2_77564 = ({ double t182510 = ((e_77563 - (k_77562 / 2.0)) * 11.4); (t182510 + (5.0 * num(({ const Value t182507 = T6_77557; ({ const Value t182508[] = {Value(({ double t182509 = (q2_77561 * 20.0); (t182509 + e_77563); }))}; invoke(t182507, NM(61), SITE(115618), t182508, uint32_t(1)); }); })))); }); double b_77565 = ({ double t182513 = (q2_77561 * 8.5); (t182513 + (2.5 * num(({ const Value t182511 = T6_77557; ({ const Value t182512[] = {Value((40.0 + e_77563)), Value(q2_77561)}; invoke(t182511, NM(61), SITE(115619), t182512, uint32_t(2)); }); })))); });
if (less(({ const Value t182514 = T6_77557; ({ const Value t182515[] = {Value((60.0 + e_77563)), Value(q2_77561)}; invoke(t182514, NM(61), SITE(115620), t182515, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t182516[] = {P15_77559, Value((a2_77564 + 4.0)), Value(b_77565), Value(13.0), Value(double(i32(e_77563) & i32(3.0)))}; call(G.cypress_2726, undefined, t182516, uint32_t(5)); });
continue;
}
}
(void)({ const Value t182517[] = {P15_77559, Value(a2_77564), Value((b_77565 - (5.0 * double((q2_77561 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t182518 = T6_77557; ({ const Value t182519[] = {Value((80.0 + e_77563)), Value(q2_77561)}; invoke(t182518, NM(61), SITE(115621), t182519, uint32_t(2)); }); }))))), Value(({ double t182522 = (2.0 + double(i32((num(({ const Value t182520 = T6_77557; ({ const Value t182521[] = {Value((90.0 + e_77563)), Value(q2_77561)}; invoke(t182520, NM(61), SITE(115622), t182521, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t182522 + ((q2_77561 > 0.0) ? 1.0 : 0.0)); })), ({ Value t182524 = ({ Value t182523 = get(i_77556, NM(516), SITE(115623)); add(t182523, Value((e_77563 * 7.0))); }); add(t182524, Value((q2_77561 * 41.0))); }), made(SHAPE(1890), {Value(((q2_77561 == 0.0) && less(get(T6_77557, NM(302), SITE(115624)), Value(0.8), 1)))})}; call(G.casa_2729, undefined, t182517, uint32_t(7)); });
}
} }
if ((q2_77561 == 2.0)) {
(void)({ const Value t182525[] = {P15_77559, Value((6.0 + (20.0 * (num(({ const Value t182526 = T6_77557; ({ const Value t182527[] = {Value(4.0)}; invoke(t182526, NM(61), SITE(115625), t182527, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_77556, NM(516), SITE(115626)), Value(double(i32((num(({ const Value t182528 = T6_77557; ({ const Value t182529[] = {Value(5.0)}; invoke(t182528, NM(61), SITE(115627), t182529, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_2730, undefined, t182525, uint32_t(7)); });
}
}
} }
(void)({ const Value t182530 = P15_77559; ({ const Value t182531[] = {Value(((-n3_77560) * 6.0)), Value((-1.6)), Value((n3_77560 * 12.4)), Value(2.0), G.STONE2_2720}; invoke(t182530, NM(488), SITE(115628), t182531, uint32_t(5)); }); });
{ double e_77566 = 0.0;
for (; truthy(({ const bool t182533 = (e_77566 < 7.0); !t182533 ? Value(t182533) : get(A3_77558, NM(329), SITE(115629)); })); (e_77566 = (e_77566 + 1.0))) {
{
double a2_77567 = (((-n3_77560) * 5.6) + ((e_77566 * n3_77560) * 1.8));
(void)({ const Value t182534 = P15_77559; ({ const Value t182535[] = {listed({listed({Value(a2_77567), Value((-1.5))}), listed({Value((a2_77567 + 0.6)), Value((-2.6))}), listed({Value((a2_77567 + 5.0)), Value((-2.6))}), listed({Value((a2_77567 + 6.0)), Value((-1.4))})}), ({ Value t182536 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t182536, Jmod(e_77566, 3.0)); }), Value(false)}; invoke(t182534, NM(487), SITE(115630), t182535, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_77558, NM(329), SITE(115631)))) {
(void)({ const Value t182537[] = {K2_77555, P15_77559, Value(((-n3_77560) * 6.0)), Value((n3_77560 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror3_1042, undefined, t182537, uint32_t(6)); });
}
return undefined;
}
// fivetowers 87544
Value w12598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77682 = c[0]; Value i_77683 = c[1]; Value T6_77684 = c[2]; 
Value g_77685 = ({ const Value t182918 = K2_77682; ({ const Value t182919[] = {Value(0.42), get(T6_77684, NM(302), SITE(115876)), Value(2.2)}; invoke(t182918, NM(34), SITE(115877), t182919, uint32_t(3)); }); }); Value P15_77686 = f419(K2_77682, T6_77684, made(SHAPE(1560), {g_77685, Value((less(({ const Value t182920 = T6_77684; ({ const Value t182921[] = {Value(1.0)}; invoke(t182920, NM(61), SITE(115878), t182921, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182922[] = {K2_77682, P15_77686, Value(190.0), Value(24.0), get(i_77683, NM(516), SITE(115879))}; call(G.scree_2732, undefined, t182922, uint32_t(5)); });
for (Walk t182923(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t182923.next();) { const Value t182924 = listOf(t182923.now()); Value a2_77687 = element(t182924, 0.0); Value w_77688 = element(t182924, 1.0); Value h4_77689 = element(t182924, 2.0);
(void)({ const Value t182925[] = {K2_77682, P15_77686, a2_77687, Value((num(w_77688) * (0.9 + (0.3 * num(({ const Value t182926 = T6_77684; ({ const Value t182927[] = {Value(4.0), a2_77687}; invoke(t182926, NM(61), SITE(115880), t182927, uint32_t(2)); }); })))))), Value((num(h4_77689) * (0.85 + (0.3 * num(({ const Value t182928 = T6_77684; ({ const Value t182929[] = {Value(5.0), a2_77687}; invoke(t182928, NM(61), SITE(115881), t182929, uint32_t(2)); }); })))))), add(get(i_77683, NM(516), SITE(115882)), a2_77687)}; call(G.tower2_2731, undefined, t182925, uint32_t(6)); });
}
(void)({ const Value t182930[] = {K2_77682, P15_77686, Value(185.0), Value(15.0), add(get(i_77683, NM(516), SITE(115883)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2732, undefined, t182930, uint32_t(6)); });
return undefined;
}
// lago 88403
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78209 = c[0]; Value X_78210 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t184421[] = {sd_78209, Value(1421.0), Value((num(X_78210) / 3400.0))}; call(G.noise_269, undefined, t184421, uint32_t(3)); })))));
}
// function 88552
Value w12720(const Call& c) { (void)c;     Value R7_78377 = c[0]; 
return ({ const Value t184707 = get(R7_78377, NM(1118), SITE(116973)); truthy(t184707) ? t184707 : Value(0.0); });
}
// function 88793
Value w12750(const Call& c) { (void)c;   const double y_78473 = num(c.fn->held_()[0]); const Value k_78474 = c.fn->held_()[1];  Value q2_78477 = c[0]; Value e_78478 = c[1]; 
return Value((less(Value(y_78473), element(q2_78477, 0.0), 3) && less(Value(y_78473), element(element(k_78474, add(e_78478, Value(1.0))), 0.0), 2)));
}
// prickly 90108
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79028 = c[0]; 
Value m3_79029 = Value(array());
for (Walk t185977(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t185977.next();) { Value d_79042 = t185977.now();
(void)({ double t185979 = (num(d_79042) * 0.22); double t185980 = (num(d_79042) * 0.5); double t185981 = (0.22 + (0.06 * num(({ const Value t185978[] = {s2_79028, add(d_79042, Value(5.0))}; call(G.hash_268, undefined, t185978, uint32_t(2)); })))); f12882(t185979, 0.0, t185980, t185981, (truthy(d_79042) ? 1.0 : 2.0), m3_79029, s2_79028); });
}
return ({ const Value t185982[] = {({ const Value t185983[] = {m3_79029}; call(G.many_2855, undefined, t185983, uint32_t(1)); }), Value(0.62)}; call(G.low3_2856, undefined, t185982, uint32_t(2)); });
}
// plain3 90143
Value w12885(const Call& c) { (void)c;     Value g_79057 = c[0]; Value lite_79058 = c[1]; 
(void)({ const Value t186010 = lite_79058; set(g_79057, NM(1550), t186010, SITE(117782)); t186010; });
return g_79057;
}
// function 91114
Value w12947(const Call& c) { (void)c;   const Value K2_79417 = c.fn->held_()[0]; const Value i_79418 = c.fn->held_()[1]; Box* e_79429 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_79420 = c.fn->held_()[3];   
return ({ const Value t187285 = K2_79417; ({ const Value t187286[] = {TX(1688), Value(({ double t187289 = ({ double t187287 = (num(get(i_79418, NM(103), SITE(118495))) - 26.0); (t187287 + (num(e_79429->v) * 3.0)); }); (t187289 + (1.4 * std::sin(num(({ double t187288 = (num(get(K2_79417, NM(507), SITE(118496))) * 0.07); add(Value(t187288), e_79429->v); }))))); })), Value(({ double t187290 = (num(get(i_79418, NM(522), SITE(118497))) - 2.0); (t187290 + double(i32(num(e_79429->v)) & i32(1.0))); })), made(SHAPE(1929), {Value((less(({ const Value t187291[] = {add(Value(20.0), e_79429->v)}; call(r4_79420, undefined, t187291, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(12520), TX(12521), get(K2_79417, NM(507), SITE(118498))})}; invoke(t187285, NM(1161), SITE(118499), t187286, uint32_t(4)); }); });
}
// rider4 91209
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79496 = c[0]; Value X_79497 = c[1]; Value z_79498 = c[2]; Value dir_79499 = c[3]; Value seed2_79500 = c[4]; Value walk6_79501 = c[5]; 
double m3_79502 = ({ Value t187502 = get(K2_79496, NM(116), SITE(118671)); (num(t187502) / num(add(z_79498, get(K2_79496, NM(517), SITE(118672))))); }); Value x_79503 = ({ const Value t187503 = K2_79496; ({ const Value t187504[] = {X_79497, z_79498}; invoke(t187503, NM(523), SITE(118673), t187504, uint32_t(2)); }); }); Value y_79504 = ({ const Value t187505 = K2_79496; ({ const Value t187506[] = {({ const Value t187507 = get(K2_79496, NM(104), SITE(118674)); ({ const Value t187508[] = {X_79497, z_79498}; invoke(t187507, NM(81), SITE(118675), t187508, uint32_t(2)); }); }), z_79498}; invoke(t187505, NM(524), SITE(118676), t187506, uint32_t(2)); }); }); Value P15_79505 = ({ const Value t187509[] = {K2_79496, x_79503, y_79504, Value(m3_79502), ({ const Value t187510 = K2_79496; ({ const Value t187511[] = {get(K2_79496, NM(49), SITE(118677)), Value(0.85)}; invoke(t187510, NM(479), SITE(118678), t187511, uint32_t(2)); }); }), dir_79499}; call(G.pen4_2849, undefined, t187509, uint32_t(6)); }); Value o_79506 = ({ const Value t187512 = K2_79496; ({ const Value t187513[] = {seed2_79500}; invoke(t187512, NM(578), SITE(118679), t187513, uint32_t(1)); }); }); double bob_79508 = (equal(walk6_79501, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk6_79501) * 2.0)))); const Value t187514 = K2_79496; needObject(t187514); Value c2_79509 = get(t187514, NM(186), SITE(118680));
(void)({ const Value t187515 = K2_79496; ({ const Value t187516[] = {TX(2141), X_79497, z_79498, made(SHAPE(540), {dir_79499, walk6_79501, Value(((equal(walk6_79501, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K2_79496, NM(507), SITE(118681))) * 0.13)), seed2_79500))) > 0.3)) ? 1.0 : 0.0)), ({ Value t187517 = listed({TX(12535), TX(901), TX(12536), TX(12537)}); element(t187517, Jmod(num(seed2_79500), 4.0)); }), TX(12538), add(Value((num(get(K2_79496, NM(507), SITE(118682))) * 1.4)), seed2_79500)})}; invoke(t187515, NM(1161), SITE(118683), t187516, uint32_t(4)); }); });
(void)({ const Value t187518 = TX(225); set(c2_79509, NM(325), t187518, SITE(118684)); t187518; });
Value leg3_79510 = listed({listed({Value(0.02), Value((1.66 + bob_79508))}), listed({Value(0.26), Value((1.22 + bob_79508))}), listed({Value(0.14), Value((0.82 + bob_79508))}), listed({Value(0.3), Value((0.8 + bob_79508))})}); double w_79511 = Jmax(1.3, (0.15 * m3_79502));
(void)({ const Value t187519 = P15_79505; ({ const Value t187520[] = {listed({leg3_79510}), ({ const Value t187521 = K2_79496; ({ const Value t187522[] = {get(K2_79496, NM(49), SITE(118685)), Value(0.8)}; invoke(t187521, NM(479), SITE(118686), t187522, uint32_t(2)); }); }), Value((w_79511 + 1.4))}; invoke(t187519, NM(210), SITE(118687), t187520, uint32_t(3)); }); });
(void)({ const Value t187523 = P15_79505; ({ const Value t187524[] = {listed({leg3_79510}), f12959(get(o_79506, NM(258), SITE(118688)), K2_79496, z_79498), Value(w_79511)}; invoke(t187523, NM(210), SITE(118689), t187524, uint32_t(3)); }); });
(void)({ const Value t187525 = P15_79505; ({ const Value t187526[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_79508))}), listed({Value(0.03), Value((2.2 + bob_79508))})})}), f12959(get(o_79506, NM(588), SITE(118690)), K2_79496, z_79498), Value(Jmax(2.0, (0.26 * m3_79502)))}; invoke(t187525, NM(210), SITE(118691), t187526, uint32_t(3)); }); });
(void)({ const Value t187527 = P15_79505; ({ const Value t187528[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_79508))}), listed({Value(0.2), Value((1.86 + bob_79508))}), listed({Value(0.46), Value((1.84 + bob_79508))})})}), f12959(get(o_79506, NM(588), SITE(118692)), K2_79496, z_79498), Value(Jmax(1.1, (0.1 * m3_79502)))}; invoke(t187527, NM(210), SITE(118693), t187528, uint32_t(3)); }); });
(void)({ const Value t187529 = P15_79505; ({ const Value t187530[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_79508))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t187531 = K2_79496; ({ const Value t187532[] = {get(K2_79496, NM(49), SITE(118694)), Value(0.6)}; invoke(t187531, NM(479), SITE(118695), t187532, uint32_t(2)); }); }), Value(0.7)}; invoke(t187529, NM(210), SITE(118696), t187530, uint32_t(3)); }); });
(void)({ const Value t187533 = P15_79505; ({ const Value t187534[] = {Value(0.05), Value((2.4 + bob_79508)), Value(0.125), f12959(get(o_79506, NM(284), SITE(118697)), K2_79496, z_79498)}; invoke(t187533, NM(349), SITE(118698), t187534, uint32_t(4)); }); });
(void)({ const Value t187535 = P15_79505; ({ const Value t187536[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_79508))}), listed({Value((-0.08)), Value((2.47 + bob_79508))}), listed({Value((-0.06)), Value((2.66 + bob_79508))}), listed({Value(0.14), Value((2.66 + bob_79508))}), listed({Value(0.17), Value((2.47 + bob_79508))}), listed({Value(0.32), Value((2.45 + bob_79508))}), listed({Value(0.3), Value((2.42 + bob_79508))}), listed({Value((-0.18)), Value((2.42 + bob_79508))})}), f12959(({ Value t187537 = G.HATS2_2889; element(t187537, Jmod(num(seed2_79500), 4.0)); }), K2_79496, z_79498), Value((m3_79502 > 6.0))}; invoke(t187535, NM(487), SITE(118699), t187536, uint32_t(3)); }); });
(void)({ const Value t187538 = TX(241); set(c2_79509, NM(325), t187538, SITE(118700)); t187538; });
return undefined;
}
// shop 91753
Value w13017(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79818 = c[0]; Value i_79819 = c[1]; Value B14_79820 = c[2]; Value T6_79821 = c[3]; 
if (equal(({ const Value t188365[] = {TX(48), i_79819}; call(G.kindOf2_1242, undefined, t188365, uint32_t(2)); }), TX(530))) {
{
(void)({ const Value t188366[] = {K2_79818, i_79819, B14_79820, T6_79821}; call(G.sweptShop_2904, undefined, t188366, uint32_t(4)); });
return undefined;
}
}
Value P15_79822 = ({ const Value t188367[] = {K2_79818, ({ const Value t188368 = B14_79820; ({ const Value t188369[] = {Value(0.0)}; invoke(t188368, NM(481), SITE(119275), t188369, uint32_t(1)); }); }), ({ const Value t188370 = B14_79820; ({ const Value t188371[] = {Value(0.0)}; invoke(t188370, NM(485), SITE(119276), t188371, uint32_t(1)); }); }), get(B14_79820, NM(302), SITE(119277)), get(T6_79821, NM(190), SITE(119278))}; call(G.pen4_2849, undefined, t188367, uint32_t(5)); }); Value acc_79825 = ({ const Value t188372 = K2_79818; ({ const Value t188373[] = {({ const Value t188374 = T6_79821; ({ const Value t188375[] = {get(T6_79821, NM(1089), SITE(119279))}; invoke(t188374, NM(892), SITE(119280), t188375, uint32_t(1)); }); })}; invoke(t188372, NM(479), SITE(119281), t188373, uint32_t(1)); }); }); const Value t188376 = K2_79818; needObject(t188376); Value c2_79826 = get(t188376, NM(186), SITE(119282)); Value L5_79827 = get(t188376, NM(207), SITE(119283));
(void)({ const double t188377 = 1.0; set(c2_79826, NM(290), Value(t188377), SITE(119284)); t188377; });
(void)({ const Value t188378 = P15_79822; ({ const Value t188379[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f13019(listed({Value(214.0), Value(194.0), Value(160.0)}), K2_79818, T6_79821)}; invoke(t188378, NM(488), SITE(119285), t188379, uint32_t(5)); }); });
(void)({ const Value t188380 = P15_79822; ({ const Value t188381[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f13019(listed({Value(164.0), Value(82.0), Value(60.0)}), K2_79818, T6_79821)}; invoke(t188380, NM(488), SITE(119286), t188381, uint32_t(5)); }); });
(void)({ const Value t188382 = P15_79822; ({ const Value t188383[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f13019(listed({Value(70.0), Value(44.0), Value(38.0)}), K2_79818, T6_79821)}; invoke(t188382, NM(488), SITE(119287), t188383, uint32_t(5)); }); });
(void)({ const Value t188384[] = {K2_79818, P15_79822, ({ const Value t188385 = get(i_79819, NM(91), SITE(119288)); truthy(t188385) ? t188385 : TX(5468); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t188386 = get(i_79819, NM(91), SITE(119289)); truthy(t188386) ? t188386 : TX(5468); }), SITE(119290)))))), get(G.NEON2_2846, NM(1116), SITE(119291)), ({ const Value t188387[] = {K2_79818, get(i_79819, NM(516), SITE(119292))}; call(G.flick2_2853, undefined, t188387, uint32_t(2)); })}; call(G.neonText_2852, undefined, t188384, uint32_t(8)); });
(void)({ const Value t188388 = T6_79821; ({ const Value t188389[] = {B14_79820}; invoke(t188388, NM(647), SITE(119293), t188389, uint32_t(1)); }); });
(void)({ const Value t188390 = P15_79822; ({ const Value t188391[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f13019(listed({Value(132.0), Value(98.0), Value(76.0)}), K2_79818, T6_79821)}; invoke(t188390, NM(487), SITE(119294), t188391, uint32_t(2)); }); });
(void)({ const Value t188392 = P15_79822; ({ const Value t188393[] = {({ const Value t188394 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t188395[] = {Value(function(w13020, "", 1, {}, 2))}; invoke(t188394, NM(16), SITE(119295), t188395, uint32_t(1)); }); }), f13019(listed({Value(140.0), Value(108.0), Value(84.0)}), K2_79818, T6_79821), Value(Jmax(1.5, (0.14 * num(get(B14_79820, NM(302), SITE(119296))))))}; invoke(t188392, NM(210), SITE(119297), t188393, uint32_t(3)); }); });
(void)({ const Value t188396 = P15_79822; ({ const Value t188397[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f13019(listed({Value(140.0), Value(112.0), Value(86.0)}), K2_79818, T6_79821)}; invoke(t188396, NM(488), SITE(119298), t188397, uint32_t(5)); }); });
(void)({ const Value t188398 = P15_79822; ({ const Value t188399[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f13019(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79818, T6_79821)}; invoke(t188398, NM(488), SITE(119299), t188399, uint32_t(5)); }); });
(void)({ const Value t188400 = P15_79822; ({ const Value t188401[] = {TX(11894), Value(7.15), Value(0.8), Value(0.56), ({ const Value t188402 = K2_79818; ({ const Value t188403[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t188402, NM(479), SITE(119300), t188403, uint32_t(2)); }); })}; invoke(t188400, NM(39), SITE(119301), t188401, uint32_t(5)); }); });
(void)({ const Value t188404 = P15_79822; ({ const Value t188405[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f13019(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79818, T6_79821)}; invoke(t188404, NM(488), SITE(119302), t188405, uint32_t(5)); }); });
(void)({ const Value t188406 = P15_79822; ({ const Value t188407[] = {TX(12604), Value(10.35), Value(1.2), Value(0.38), ({ const Value t188408 = K2_79818; ({ const Value t188409[] = {G.WHITE11_2842, Value(0.9)}; invoke(t188408, NM(479), SITE(119303), t188409, uint32_t(2)); }); })}; invoke(t188406, NM(39), SITE(119304), t188407, uint32_t(5)); }); });
Value Q6_79828 = ({ Obj* t188410 = object(2); copyInto(t188410, P15_79822); t188410->put(NM(485), Value(function(w13021, "Y", 1, {P15_79822}, 2))); Value{t188410}; });
if (less(f13018(3.0, i_79819), Value(0.75), 0)) {
(void)({ const Value t188411[] = {K2_79818, ({ Obj* t188412 = object(3); copyInto(t188412, Q6_79828); t188412->put(NM(210), get(P15_79822, NM(210), SITE(119305))); t188412->put(NM(487), get(P15_79822, NM(487), SITE(119306))); Value{t188412}; }), Value((-6.2)), Value(double(i32(num(get(i_79819, NM(516), SITE(119307)))) & i32(63.0)))}; call(G.sleeper_2892, undefined, t188411, uint32_t(4)); });
}
(void)({ const Value t188413[] = {K2_79818, P15_79822, Value(1.9), get(i_79819, NM(516), SITE(119308))}; call(G.lyingDog_2893, undefined, t188413, uint32_t(4)); });
(void)({ const Value t188414 = P15_79822; ({ const Value t188415[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f13019(listed({Value(101.0), Value(119.0), Value(80.0)}), K2_79818, T6_79821), Value(Jmax(2.4, (0.3 * num(get(B14_79820, NM(302), SITE(119309))))))}; invoke(t188414, NM(210), SITE(119310), t188415, uint32_t(3)); }); });
if (less(get(L5_79827, NM(65), SITE(119311)), Value(0.01), 1)) {
{
(void)({ const Value t188418 = ({ const Value t188416 = K2_79818; ({ const Value t188417[] = {G.WARM12_2843, Value((0.12 * num(get(L5_79827, NM(65), SITE(119312)))))}; invoke(t188416, NM(479), SITE(119313), t188417, uint32_t(2)); }); }); set(c2_79826, NM(27), t188418, SITE(119314)); t188418; });
(void)({ const Value t188419 = c2_79826; ({ const Value t188420[] = {({ const Value t188421 = P15_79822; ({ const Value t188422[] = {Value((-8.0))}; invoke(t188421, NM(481), SITE(119315), t188422, uint32_t(1)); }); }), ({ const Value t188423 = P15_79822; ({ const Value t188424[] = {Value(2.7)}; invoke(t188423, NM(485), SITE(119316), t188424, uint32_t(1)); }); }), Value((17.0 * num(get(B14_79820, NM(302), SITE(119317))))), Value((2.7 * num(get(B14_79820, NM(302), SITE(119318)))))}; invoke(t188419, NM(46), SITE(119319), t188420, uint32_t(4)); }); });
}
}
return undefined;
}
// has5 91868
Value w13040(const Call& c) { (void)c;     Value K2_79939 = c[0]; Value k_79940 = c[1]; 
return ({ const Value t188585 = element(({ Value t188583 = get(K2_79939, NM(619), SITE(119374)); element(t188583, get(K2_79939, NM(620), SITE(119375))); }), k_79940); truthy(t188585) ? t188585 : element(({ Value t188584 = get(K2_79939, NM(619), SITE(119376)); element(t188584, get(K2_79939, NM(622), SITE(119377))); }), k_79940); });
}
// rooms 92282
Value w13071(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80053 = c[0]; Value P15_80054 = c[1]; Value a2_80055 = c[2]; Value b_80056 = c[3]; Value w_80057 = c[4]; Value h4_80058 = c[5]; Value s2_80059 = c[6]; 
if (less(get(get(K2_80053, NM(207), SITE(119434)), NM(65), SITE(119435)), Value(0.02), 0)) {
return undefined;
}
Value nx_80060 = ({ const Value t188758[] = {Value(Jround((num(w_80057) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_264, undefined, t188758, uint32_t(3)); }); Value ny_80061 = ({ const Value t188759[] = {Value(Jround((num(h4_80058) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_264, undefined, t188759, uint32_t(3)); });
(void)({ const Value t188760 = P15_80054; ({ const Value t188761[] = {add(a2_80055, Value(1.4)), add(b_80056, Value(2.0)), nx_80060, ny_80061, Value(((num(w_80057) - 2.0) / num(nx_80060))), Value(((num(h4_80058) - 2.0) / num(ny_80061))), Value(Jmax(1.4, ((num(w_80057) / num(nx_80060)) * 0.5))), Value(Jmax(1.4, ((num(h4_80058) / num(ny_80061)) * 0.4))), s2_80059, made(SHAPE(1520), {Value(0.6)})}; invoke(t188760, NM(495), SITE(119436), t188761, uint32_t(10)); }); });
return undefined;
}
// dusk4 93534
Value w13136(const Call& c) { (void)c;     Value e_80229 = c[0]; 
return Value(less(get(e_80229, NM(65), SITE(119620)), Value(0.45), 1));
}
// function 94373
Value w13219(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80722 = c.fn->held_()[0]; const Value T6_80724 = c.fn->held_()[1]; const Value i_80723 = c.fn->held_()[2];   
Value P15_80725 = ({ const Value t190200[] = {K2_80722, T6_80724}; call(G.kit3_3002, undefined, t190200, uint32_t(2)); }); Value Q6_80726 = ({ const Value t190201[] = {K2_80722, get(T6_80724, NM(481), SITE(120312)), get(T6_80724, NM(8), SITE(120313)), get(T6_80724, NM(302), SITE(120314)), get(T6_80724, NM(49), SITE(120315))}; call(G.pen4_2849, undefined, t190201, uint32_t(5)); }); Value C7_80727 = ({ Value t190203 = G.NEON2_2846; element(t190203, ({ Value t190202 = listed({TX(2257), TX(2182), TX(2255)}); element(t190202, Jmod(num(get(i_80723, NM(516), SITE(120316))), 3.0)); })); }); Value q2_80728 = ({ Value t190204 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t190204, Jmod(num(get(i_80723, NM(516), SITE(120317))), 3.0)); });
(void)({ const Value t190205 = P15_80725; ({ const Value t190206[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_80728}; invoke(t190205, NM(488), SITE(120318), t190206, uint32_t(5)); }); });
(void)({ const Value t190207 = P15_80725; ({ const Value t190208[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t190207, NM(488), SITE(120319), t190208, uint32_t(5)); }); });
(void)({ const Value t190209 = P15_80725; ({ const Value t190210[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_80728}; invoke(t190209, NM(488), SITE(120320), t190210, uint32_t(5)); }); });
(void)({ const Value t190211 = P15_80725; ({ const Value t190212[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t190211, NM(492), SITE(120321), t190212, uint32_t(5)); }); });
(void)({ const Value t190213 = P15_80725; ({ const Value t190214[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_80723, NM(516), SITE(120322))}; invoke(t190213, NM(495), SITE(120323), t190214, uint32_t(9)); }); });
(void)({ const Value t190215 = P15_80725; ({ const Value t190216[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t190215, NM(488), SITE(120324), t190216, uint32_t(5)); }); });
(void)({ const Value t190217 = P15_80725; ({ const Value t190218[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t190217, NM(488), SITE(120325), t190218, uint32_t(5)); }); });
(void)({ const Value t190219[] = {K2_80722, Q6_80726, ({ Value t190220 = listed({TX(12861), TX(12862), TX(12863)}); element(t190220, Jmod(num(get(i_80723, NM(516), SITE(120326))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C7_80727, Value(1.0)}; call(G.neonText_2852, undefined, t190219, uint32_t(8)); });
(void)({ const Value t190221 = P15_80725; ({ const Value t190222[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t190223 = K2_80722; ({ const Value t190224[] = {({ const Value t190225 = K2_80722; ({ const Value t190226[] = {({ const Value t190227 = get(K2_80722, NM(207), SITE(120327)); ({ const Value t190228[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t190227, NM(193), SITE(120328), t190228, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t190229 = get(K2_80722, NM(207), SITE(120329)); ({ const Value t190230[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t190229, NM(220), SITE(120330), t190230, uint32_t(4)); }); }))))}; invoke(t190225, NM(480), SITE(120331), t190226, uint32_t(3)); }); })}; invoke(t190223, NM(479), SITE(120332), t190224, uint32_t(1)); }); })}; invoke(t190221, NM(488), SITE(120333), t190222, uint32_t(5)); }); });
{ double e_80729 = 0.0;
for (; (e_80729 < 12.0); (e_80729 = (e_80729 + 1.0))) {
(void)({ const Value t190232 = P15_80725; ({ const Value t190233[] = {Value(((-9.4) + (e_80729 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t190234 = (num(get(K2_80722, NM(507), SITE(120334))) * 2.0); (t190234 - e_80729); })))))}; invoke(t190232, NM(133), SITE(120335), t190233, uint32_t(5)); }); });
} }
for (Walk t190235(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t190235.next();) { Value a2_80730 = t190235.now();
(void)({ const Value t190236[] = {P15_80725, a2_80730, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_80730)) & i32(15.0)))}; call(G.palm2_2727, undefined, t190236, uint32_t(5)); });
}
(void)({ const Value t190237 = P15_80725; ({ const Value t190238[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80725, NM(190), SITE(120336))}; invoke(t190237, NM(488), SITE(120337), t190238, uint32_t(5)); }); });
(void)({ const Value t190239 = P15_80725; ({ const Value t190240[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P15_80725, NM(190), SITE(120338))}; invoke(t190239, NM(488), SITE(120339), t190240, uint32_t(5)); }); });
(void)({ const Value t190241 = P15_80725; ({ const Value t190242[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t190241, NM(488), SITE(120340), t190242, uint32_t(5)); }); });
(void)({ const Value t190243[] = {K2_80722, Q6_80726, TX(12864), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_2846, NM(1116), SITE(120341))}; call(G.neonText_2852, undefined, t190243, uint32_t(7)); });
(void)({ const Value t190244[] = {K2_80722, Q6_80726, TX(12865), Value(47.2), Value(14.6), Value(2.4), C7_80727, ({ const Value t190245[] = {K2_80722, get(i_80723, NM(516), SITE(120342))}; call(G.flick2_2853, undefined, t190245, uint32_t(2)); })}; call(G.neonText_2852, undefined, t190244, uint32_t(8)); });
return undefined;
}
// h4 95315
Value f13320(double j_81327, Value q2_81319, Box* e_81324) { Globals& G = *now_; 
return ({ const Value t191886[] = {get(q2_81319, NM(532), SITE(121363)), e_81324->v, Value((j_81327 + 60.0))}; call(G.hash_268, undefined, t191886, uint32_t(3)); });
}
// sunkcar 95405
Value w13331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81386 = c[0]; Value q2_81387 = c[1]; Value T6_81388 = c[2]; 
Value P15_81389 = f419(K2_81386, T6_81388, made(SHAPE(273), {Value((less(({ const Value t192024 = T6_81388; ({ const Value t192025[] = {Value(1.0)}; invoke(t192024, NM(61), SITE(121448), t192025, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192026 = get(K2_81386, NM(186), SITE(121449)); invoke(t192026, NM(35), SITE(121450), nullptr, uint32_t(0)); });
(void)({ const Value t192027 = get(K2_81386, NM(186), SITE(121451)); invoke(t192027, NM(119), SITE(121452), nullptr, uint32_t(0)); });
(void)({ const Value t192028 = get(K2_81386, NM(186), SITE(121453)); ({ const Value t192029[] = {Value((num(get(T6_81388, NM(7), SITE(121454))) - 90.0)), Value((num(get(T6_81388, NM(8), SITE(121455))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t192028, NM(120), SITE(121456), t192029, uint32_t(4)); }); });
(void)({ const Value t192030 = get(K2_81386, NM(186), SITE(121457)); invoke(t192030, NM(121), SITE(121458), nullptr, uint32_t(0)); });
(void)({ const Value t192031 = get(K2_81386, NM(186), SITE(121459)); ({ const Value t192032[] = {get(T6_81388, NM(7), SITE(121460)), get(T6_81388, NM(8), SITE(121461))}; invoke(t192031, NM(187), SITE(121462), t192032, uint32_t(2)); }); });
(void)({ const Value t192033 = get(K2_81386, NM(186), SITE(121463)); ({ const Value t192034[] = {Value((0.16 * num(get(P15_81389, NM(370), SITE(121464)))))}; invoke(t192033, NM(279), SITE(121465), t192034, uint32_t(1)); }); });
(void)({ const Value t192035 = get(K2_81386, NM(186), SITE(121466)); ({ const Value t192036[] = {Value((-num(get(T6_81388, NM(7), SITE(121467))))), Value((-num(get(T6_81388, NM(8), SITE(121468)))))}; invoke(t192035, NM(187), SITE(121469), t192036, uint32_t(2)); }); });
(void)({ const Value t192037 = P15_81389; ({ const Value t192038[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t192037, NM(487), SITE(121470), t192038, uint32_t(2)); }); });
(void)({ const Value t192039 = P15_81389; ({ const Value t192040[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t192039, NM(487), SITE(121471), t192040, uint32_t(2)); }); });
(void)({ const Value t192041 = get(K2_81386, NM(186), SITE(121472)); invoke(t192041, NM(40), SITE(121473), nullptr, uint32_t(0)); });
(void)({ const Value t192042 = P15_81389; ({ const Value t192043[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t192044 = K2_81386; ({ const Value t192045[] = {({ const Value t192046 = K2_81386; ({ const Value t192047[] = {get(get(K2_81386, NM(207), SITE(121474)), NM(104), SITE(121475)), G.WHITE3_1030, Value((0.3 * num(get(get(K2_81386, NM(207), SITE(121476)), NM(502), SITE(121477)))))}; invoke(t192046, NM(480), SITE(121478), t192047, uint32_t(3)); }); }), Value(0.5)}; invoke(t192044, NM(479), SITE(121479), t192045, uint32_t(2)); }); }), Value(1.4)}; invoke(t192042, NM(210), SITE(121480), t192043, uint32_t(3)); }); });
return undefined;
}
// desertlions 98470
Value w13656(const Call& c) { (void)c;     Value K2_83057 = c[0]; Value q2_83058 = c[1]; Value T6_83059 = c[2]; 
(void)f3004(K2_83057, q2_83058, T6_83059, TX(13038), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(2020), {Value(function(w13657, "each", 1, {}, 2))}));
return undefined;
}
// brassband 98729
Value w13699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83270 = c[0]; Value q2_83271 = c[1]; Value T6_83272 = c[2]; 
{ double j_83275 = 0.0;
for (; (j_83275 < 5.0); (j_83275 = (j_83275 + 1.0))) {
(void)({ const Value t196264 = K2_83270; ({ const Value t196265[] = {({ Value t196266 = get(q2_83271, NM(103), SITE(123923)); add(t196266, Value((j_83275 * 1.3))); }), get(q2_83271, NM(522), SITE(123924)), ({ Obj* t196267 = object(8); copyInto(t196267, ({ const Value t196268 = K2_83270; ({ const Value t196269[] = {({ Value t196270 = get(q2_83271, NM(532), SITE(123925)); add(t196270, Value(j_83275)); })}; invoke(t196268, NM(578), SITE(123926), t196269, uint32_t(1)); }); })); t196267->put(NM(588), TX(13067)); t196267->put(NM(258), TX(12930)); t196267->put(NM(297), Value(1.0)); t196267->put(NM(597), TX(13067)); t196267->put(NM(84), TX(778)); t196267->put(NM(784), Value(({ double t196271 = (num(get(K2_83270, NM(507), SITE(123927))) * 3.0); (t196271 + j_83275); }))); t196267->put(NM(370), Value(1.0)); Value{t196267}; })}; invoke(t196264, NM(579), SITE(123928), t196265, uint32_t(3)); }); });
} }
Value P15_83273 = ({ const Value t196272[] = {K2_83270, add(get(q2_83271, NM(103), SITE(123929)), Value(6.6)), get(q2_83271, NM(522), SITE(123930)), get(T6_83272, NM(190), SITE(123931))}; call(G.spot_3115, undefined, t196272, uint32_t(4)); }); Value g_83274 = ({ const Value t196273 = K2_83270; ({ const Value t196274[] = {({ const Value t196275 = K2_83270; ({ const Value t196276[] = {({ const Value t196277 = get(K2_83270, NM(207), SITE(123932)); ({ const Value t196278[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t196277, NM(193), SITE(123933), t196278, uint32_t(1)); }); }), get(get(K2_83270, NM(207), SITE(123934)), NM(104), SITE(123935)), Value(0.1)}; invoke(t196275, NM(480), SITE(123936), t196276, uint32_t(3)); }); })}; invoke(t196273, NM(479), SITE(123937), t196274, uint32_t(1)); }); });
{ double j_83276 = 0.0;
for (; (j_83276 < 4.0); (j_83276 = (j_83276 + 1.0))) {
{
Value Q6_83277 = ({ const Value t196280[] = {K2_83270, ({ Value t196281 = get(q2_83271, NM(103), SITE(123938)); add(t196281, Value((j_83276 * 1.3))); }), get(q2_83271, NM(522), SITE(123939)), get(T6_83272, NM(190), SITE(123940))}; call(G.spot_3115, undefined, t196280, uint32_t(4)); });
(void)({ const Value t196282 = Q6_83277; ({ const Value t196283[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_83274, Value(Jmax(1.6, (0.06 * num(get(Q6_83277, NM(302), SITE(123941))))))}; invoke(t196282, NM(210), SITE(123942), t196283, uint32_t(3)); }); });
(void)({ const Value t196284 = Q6_83277; ({ const Value t196285[] = {Value(0.62), Value(1.43), Value(0.12), g_83274, Value(true)}; invoke(t196284, NM(349), SITE(123943), t196285, uint32_t(5)); }); });
}
} }
(void)({ const Value t196286 = P15_83273; ({ const Value t196287[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t196288 = T6_83272; ({ const Value t196289[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t196288, NM(204), SITE(123944), t196289, uint32_t(1)); }); }), Value(true)}; invoke(t196286, NM(349), SITE(123945), t196287, uint32_t(5)); }); });
(void)({ const Value t196290 = K2_83270; ({ const Value t196291[] = {add(get(q2_83271, NM(103), SITE(123946)), Value(6.1)), add(get(q2_83271, NM(522), SITE(123947)), Value(0.1)), ({ Obj* t196292 = object(4); copyInto(t196292, ({ const Value t196293 = K2_83270; ({ const Value t196294[] = {add(get(q2_83271, NM(532), SITE(123948)), Value(9.0))}; invoke(t196293, NM(578), SITE(123949), t196294, uint32_t(1)); }); })); t196292->put(NM(588), TX(13067)); t196292->put(NM(258), TX(12930)); t196292->put(NM(784), Value((num(get(K2_83270, NM(507), SITE(123950))) * 3.0))); Value{t196292}; })}; invoke(t196290, NM(579), SITE(123951), t196291, uint32_t(3)); }); });
return undefined;
}
// angler 98822
Value w13710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83329 = c[0]; Value q2_83330 = c[1]; Value T6_83331 = c[2]; 
Value P15_83332 = ({ const Value t196523[] = {K2_83329, q2_83330, T6_83331}; call(G.straight3_3121, undefined, t196523, uint32_t(3)); });
(void)({ const Value t196524[] = {K2_83329, q2_83330, made(SHAPE(2045), {TX(1738), Value((num(get(q2_83330, NM(103), SITE(124089))) - 5.0)), Value(5.4), TX(12867)})}; call(G.van_3135, undefined, t196524, uint32_t(3)); });
{ double j_83333 = 0.0;
for (; (j_83333 < 2.0); (j_83333 = (j_83333 + 1.0))) {
{
(void)({ const Value t196526 = K2_83329; ({ const Value t196527[] = {({ Value t196528 = get(q2_83330, NM(103), SITE(124090)); add(t196528, Value((j_83333 * 2.4))); }), get(q2_83330, NM(522), SITE(124091)), ({ Obj* t196529 = object(3); copyInto(t196529, ({ const Value t196530 = K2_83329; ({ const Value t196531[] = {({ Value t196532 = get(q2_83330, NM(532), SITE(124092)); add(t196532, Value(j_83333)); })}; invoke(t196530, NM(578), SITE(124093), t196531, uint32_t(1)); }); })); t196529->put(NM(297), Value(1.0)); t196529->put(NM(361), TX(490)); Value{t196529}; })}; invoke(t196526, NM(579), SITE(124094), t196527, uint32_t(3)); }); });
(void)({ const Value t196533 = P15_83332; ({ const Value t196534[] = {listed({listed({listed({Value(((j_83333 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_83333 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_83333)))}), listed({Value(((j_83333 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_83333)))})})}), get(T6_83331, NM(190), SITE(124095)), Value(1.0)}; invoke(t196533, NM(210), SITE(124096), t196534, uint32_t(3)); }); });
}
} }
(void)({ const Value t196535 = P15_83332; ({ const Value t196536[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t196537 = T6_83331; ({ const Value t196538[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t196537, NM(204), SITE(124097), t196538, uint32_t(1)); }); })}; invoke(t196535, NM(488), SITE(124098), t196536, uint32_t(5)); }); });
return undefined;
}
// devil 98859
Value w13714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83361 = c[0]; Value q2_83362 = c[1]; Value T6_83363 = c[2]; 
const Value t196575 = K2_83361; needObject(t196575); Value c2_83364 = get(t196575, NM(186), SITE(124112)); double u_83365 = Jmod(num(({ double t196578 = (num(get(K2_83361, NM(507), SITE(124113))) * 0.012); add(Value(t196578), ({ const Value t196576 = T6_83363; ({ const Value t196577[] = {Value(1.0)}; invoke(t196576, NM(61), SITE(124114), t196577, uint32_t(1)); }); })); })), 1.0); Value X_83366 = add(get(q2_83362, NM(103), SITE(124115)), Value(((u_83365 - 0.5) * 420.0))); double a2_83367 = (std::sin((u_83365 * M_PI)) * 0.5); Value x_83368 = ({ const Value t196579 = K2_83361; ({ const Value t196580[] = {X_83366, get(q2_83362, NM(522), SITE(124116))}; invoke(t196579, NM(523), SITE(124117), t196580, uint32_t(2)); }); }); Value y_83369 = ({ const Value t196581 = K2_83361; ({ const Value t196582[] = {({ const Value t196583 = get(K2_83361, NM(104), SITE(124118)); ({ const Value t196584[] = {X_83366, get(q2_83362, NM(522), SITE(124119))}; invoke(t196583, NM(81), SITE(124120), t196584, uint32_t(2)); }); }), get(q2_83362, NM(522), SITE(124121))}; invoke(t196581, NM(524), SITE(124122), t196582, uint32_t(2)); }); }); double H7_83370 = (60.0 + (50.0 * num(({ const Value t196585 = T6_83363; ({ const Value t196586[] = {Value(2.0)}; invoke(t196585, NM(61), SITE(124123), t196586, uint32_t(1)); }); }))));
{ double j_83371 = 0.0;
for (; (j_83371 < 22.0); (j_83371 = (j_83371 + 1.0))) {
{
double h4_83372 = (j_83371 / 22.0); double w_83373 = ((1.6 + ((h4_83372 * h4_83372) * 9.0)) * num(get(T6_83363, NM(302), SITE(124124)))); double s2_83374 = ((std::sin(({ double t196588 = (num(get(K2_83361, NM(507), SITE(124125))) * 5.0); (t196588 - (j_83371 * 0.9)); })) * w_83373) * 0.5);
(void)({ const Value t196597 = ({ const Value t196589 = K2_83361; ({ const Value t196590[] = {({ const Value t196591 = K2_83361; ({ const Value t196592[] = {({ const Value t196593 = K2_83361; ({ const Value t196594[] = {get(q2_83362, NM(522), SITE(124126))}; invoke(t196593, NM(372), SITE(124127), t196594, uint32_t(1)); }); }), ({ const Value t196595 = K2_83361; ({ const Value t196596[] = {get(get(K2_83361, NM(207), SITE(124128)), NM(506), SITE(124129)), G.WARM13_3110, Value(0.2)}; invoke(t196595, NM(480), SITE(124130), t196596, uint32_t(3)); }); }), Value(0.5)}; invoke(t196591, NM(480), SITE(124131), t196592, uint32_t(3)); }); }), Value(((a2_83367 * 0.28) * (1.0 - (h4_83372 * 0.8))))}; invoke(t196589, NM(479), SITE(124132), t196590, uint32_t(2)); }); }); set(c2_83364, NM(27), t196597, SITE(124133)); t196597; });
(void)({ const Value t196598 = c2_83364; invoke(t196598, NM(119), SITE(124134), nullptr, uint32_t(0)); });
(void)({ const Value t196599 = c2_83364; ({ const Value t196600[] = {({ Value t196601 = add(x_83368, Value(s2_83374)); add(t196601, Value(((((h4_83372 * h4_83372) * 14.0) * num(get(T6_83363, NM(302), SITE(124135)))) * 0.8))); }), Value((num(y_83369) - ((h4_83372 * H7_83370) * num(get(T6_83363, NM(302), SITE(124136)))))), Value(w_83373), Value(((H7_83370 * num(get(T6_83363, NM(302), SITE(124137)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t196599, NM(324), SITE(124138), t196600, uint32_t(7)); }); });
(void)({ const Value t196602 = c2_83364; invoke(t196602, NM(204), SITE(124139), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 100236
Value w13837(const Call& c) { (void)c;   const Value X_84040 = c.fn->held_()[0]; const Value z_84041 = c.fn->held_()[1]; const Value o_84042 = c.fn->held_()[2];  Value K3_84043 = c[0]; 
return f13835(K3_84043, X_84040, z_84041, Value(function(w13838, "", 0, {K3_84043, X_84040, z_84041, o_84042}, 2)));
}
// box 100940
Value w13929(const Call& c) { (void)c; Value self = c.self;    Value a2_84326 = c[0]; Value b_84327 = c[1]; Value w_84328 = c[2]; Value h4_84329 = c[3]; Value f3_84330 = c[4]; Value s2_84331 = c[5]; 
(void)({ const Value t199545 = self; ({ const Value t199546[] = {listed({listed({a2_84326, b_84327}), listed({add(a2_84326, w_84328), b_84327}), listed({add(a2_84326, w_84328), add(b_84327, h4_84329)}), listed({a2_84326, add(b_84327, h4_84329)})}), f3_84330, s2_84331}; invoke(t199545, NM(487), SITE(126073), t199546, uint32_t(3)); }); });
return undefined;
}
// cone4 101928
Value w13999(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84652 = c[0]; Value x_84653 = c[1]; Value y_84654 = c[2]; Value m3_84655 = c[3]; Value t200083 = c[4]; if (t200083.undef()) t200083 = Value(1.74); Value up6_84656 = t200083; Value t200084 = c[5]; if (t200084.undef()) t200084 = Value(0.27); Value w_84657 = t200084; Value t200085 = c[6]; if (t200085.undef()) t200085 = Value(53.0); Value z_84658 = t200085; 
if ((less(m3_84655, Value(2.6), 3) && equal(({ const Value t200086[] = {get(K2_84652, NM(515), SITE(126278)), get(K2_84652, NM(103), SITE(126279))}; call(G.peopleAt_1189, undefined, t200086, uint32_t(2)); }), TX(1277)))) {
(void)({ const Value t200087[] = {K2_84652, x_84653, y_84654, m3_84655, up6_84656, w_84657, z_84658}; call(G.hat2_3248, undefined, t200087, uint32_t(7)); });
}
return undefined;
}
// function 102475
Value w14042(const Call& c) { (void)c;     Value a2_85079 = c[0]; 
return listed({a2_85079, Value(5.8)});
}
// scoot 102736
Value w14062(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85260 = c[0]; Value X_85261 = c[1]; Value z_85262 = c[2]; Value k_85263 = c[3]; Value t201906 = c[4]; if (t201906.undef()) t201906 = Value(1.0); Value dir_85264 = t201906; 
return ({ const Value t201907 = K2_85260; ({ const Value t201908[] = {made(SHAPE(521), {TX(1618), X_85261, dir_85264, Value(0.0), Value(1.84), ({ Value t201909 = G.BIKES_3261; element(t201909, Jmod(num(k_85263), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_85262, (less(z_85262, Value(52.0), 0) ? get(get(K2_85260, NM(515), SITE(127444)), NM(42), SITE(127445)) : Value(function(w14063, "", 1, {K2_85260, z_85262}, 2)))}; invoke(t201907, NM(1604), SITE(127446), t201908, uint32_t(3)); }); });
}
// teapickers 105122
Value w14211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86440 = c[0]; Value q2_86441 = c[1]; Value T6_86442 = c[2]; 
double n3_86443 = (5.0 + double(i32((num(({ const Value t205314 = T6_86442; ({ const Value t205315[] = {Value(1.0)}; invoke(t205314, NM(61), SITE(129626), t205315, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_86444 = get(T6_86442, NM(204), SITE(129627)); const Value t205316 = K2_86440; needObject(t205316); Value c2_86445 = get(t205316, NM(186), SITE(129628));
{ double j_86446 = 0.0;
for (; (j_86446 < n3_86443); (j_86446 = (j_86446 + 1.0))) {
{
Value X_86447 = ({ Value t205321 = ({ Value t205318 = get(q2_86441, NM(103), SITE(129629)); add(t205318, Value(((j_86446 - (n3_86443 / 2.0)) * 2.3))); }); add(t205321, Value((0.7 * num(({ const Value t205319 = T6_86442; ({ const Value t205320[] = {Value((3.0 + j_86446))}; invoke(t205319, NM(61), SITE(129630), t205320, uint32_t(1)); }); }))))); }); Value z_86448 = ({ Value t205322 = get(q2_86441, NM(522), SITE(129631)); add(t205322, Value((Jmod(j_86446, 3.0) * 0.9))); });
(void)({ const Value t205323 = K2_86440; ({ const Value t205324[] = {X_86447, z_86448, ({ Obj* t205325 = object(4); copyInto(t205325, ({ const Value t205326 = K2_86440; ({ const Value t205327[] = {Value(({ double t205328 = (num(get(q2_86441, NM(532), SITE(129632))) * 3.0); (t205328 + j_86446); }))}; invoke(t205326, NM(578), SITE(129633), t205327, uint32_t(1)); }); })); t205325->put(NM(361), ((std::sin(({ double t205329 = (num(get(K2_86440, NM(507), SITE(129634))) * 0.3); (t205329 + (j_86446 * 2.0)); })) > 0.8) ? TX(509) : TX(1080))); t205325->put(NM(370), Value((truthy(Jmod(j_86446, 4.0)) ? 1.0 : (-1.0)))); t205325->put(NM(152), Value(0.96)); Value{t205325}; })}; invoke(t205323, NM(579), SITE(129635), t205324, uint32_t(3)); }); });
const Value t205331 = listOf(({ const Value t205330[] = {K2_86440, X_86447, z_86448}; call(G.foot4_3249, undefined, t205330, uint32_t(3)); })); Value x_86449 = element(t205331, 0.0); Value y_86450 = element(t205331, 1.0); Value m3_86451 = element(t205331, 2.0); Value P15_86452 = ({ const Value t205332[] = {K2_86440, x_86449, y_86450, m3_86451, get(T6_86442, NM(190), SITE(129636)), Value((truthy(Jmod(j_86446, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t205332, uint32_t(6)); });
if (less(m3_86451, Value(3.0), 1)) {
{
(void)({ const Value t205333 = P15_86452; ({ const Value t205334[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t205335[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_86444, undefined, t205335, uint32_t(1)); })}; invoke(t205333, NM(487), SITE(129637), t205334, uint32_t(2)); }); });
(void)({ const Value t205336 = P15_86452; ({ const Value t205337[] = {({ const Value t205338[] = {({ Value t205339 = get(q2_86441, NM(532), SITE(129638)); add(t205339, Value(j_86446)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t205338, uint32_t(7)); }), ({ const Value t205340[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_86444, undefined, t205340, uint32_t(1)); })}; invoke(t205336, NM(487), SITE(129639), t205337, uint32_t(2)); }); });
(void)({ const Value t205341[] = {K2_86440, add(x_86449, Value(({ double t205342 = (0.1 * num(m3_86451)); (t205342 * num(get(P15_86452, NM(370), SITE(129640)))); }))), y_86450, m3_86451, Value(1.7), Value(0.27), z_86448}; call(G.cone4_3247, undefined, t205341, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t205343 = c2_86445; invoke(t205343, NM(119), SITE(129641), nullptr, uint32_t(0)); });
for (Walk t205344(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t205344.next();) { const Value t205345 = listOf(t205344.now()); Value dz__86453 = element(t205345, 0.0); Value y02_86454 = element(t205345, 1.0);
{
Value z_86455 = add(get(q2_86441, NM(522), SITE(129642)), dz__86453);
{ double e_86456 = 0.0;
for (; (e_86456 < 30.0); (e_86456 = (e_86456 + 1.0))) {
{
const Value t205352 = listOf(({ const Value t205347[] = {K2_86440, ({ Value t205351 = ({ Value t205348 = get(q2_86441, NM(103), SITE(129643)); add(t205348, Value(((e_86456 - 15.0) * 0.8))); }); add(t205351, Value((0.2 * num(({ const Value t205349 = T6_86442; ({ const Value t205350[] = {Value(e_86456)}; invoke(t205349, NM(61), SITE(129644), t205350, uint32_t(1)); }); }))))); }), z_86455}; call(G.foot4_3249, undefined, t205347, uint32_t(3)); })); Value px3_86457 = element(t205352, 0.0); Value y_86458 = element(t205352, 1.0); Value m3_86459 = element(t205352, 2.0); double h4_86460 = (num(add(y02_86454, Value((0.12 * num(({ const Value t205353 = T6_86442; ({ const Value t205354[] = {Value((e_86456 + 40.0))}; invoke(t205353, NM(61), SITE(129645), t205354, uint32_t(1)); }); })))))) * num(m3_86459));
(void)({ const Value t205355 = c2_86445; ({ const Value t205356[] = {add(px3_86457, Value((0.52 * num(m3_86459)))), Value((num(y_86458) - (h4_86460 * 0.6)))}; invoke(t205355, NM(326), SITE(129646), t205356, uint32_t(2)); }); });
(void)({ const Value t205357 = c2_86445; ({ const Value t205358[] = {px3_86457, Value((num(y_86458) - (h4_86460 * 0.6))), Value((0.52 * num(m3_86459))), Value((h4_86460 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU42_3273)}; invoke(t205357, NM(324), SITE(129647), t205358, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t205360 = ({ const Value t205359[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_86444, undefined, t205359, uint32_t(1)); }); set(c2_86445, NM(27), t205360, SITE(129648)); t205360; });
(void)({ const Value t205361 = c2_86445; invoke(t205361, NM(204), SITE(129649), nullptr, uint32_t(0)); });
return undefined;
}
// noviceride 105305
Value w14228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86572 = c[0]; Value q2_86573 = c[1]; Value T6_86574 = c[2]; 
double dir_86575 = (less(({ const Value t205728 = T6_86574; ({ const Value t205729[] = {Value(1.0)}; invoke(t205728, NM(61), SITE(129905), t205729, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86576 = (Jmod((Jmod(({ double t205732 = (num(get(K2_86572, NM(507), SITE(129906))) * 0.7); (t205732 + (num(({ const Value t205730 = T6_86574; ({ const Value t205731[] = {Value(2.0)}; invoke(t205730, NM(61), SITE(129907), t205731, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_86577 = get(T6_86574, NM(204), SITE(129908)); Value a2_86578 = get(get(K2_86572, NM(186), SITE(129909)), NM(30), SITE(129910));
(void)({ Value t205735 = get(K2_86572, NM(186), SITE(129911)); ({ const double t205734 = (num(a2_86578) * num(({ const Value t205733[] = {Value(std::fabs(u_86576)), Value(35.0), Value(30.0)}; call(G.ease_267, undefined, t205733, uint32_t(3)); }))); set(t205735, NM(30), Value(t205734), SITE(129912)); t205734; }); });
{ double j_86579 = 0.0;
for (; (j_86579 < 3.0); (j_86579 = (j_86579 + 1.0))) {
{
Value X_86580 = ({ Value t205737 = get(q2_86573, NM(103), SITE(129913)); add(t205737, Value((dir_86575 * (u_86576 - (j_86579 * 4.0))))); }); const Value t205739 = listOf(({ const Value t205738[] = {K2_86572, X_86580, get(q2_86573, NM(522), SITE(129914))}; call(G.foot4_3249, undefined, t205738, uint32_t(3)); })); Value x_86581 = element(t205739, 0.0); Value y_86582 = element(t205739, 1.0); Value m3_86583 = element(t205739, 2.0); Value P15_86584 = ({ const Value t205740[] = {K2_86572, x_86581, y_86582, m3_86583, get(T6_86574, NM(190), SITE(129915)), Value(dir_86575)}; call(G.pen5_3198, undefined, t205740, uint32_t(6)); });
(void)({ const Value t205741 = K2_86572; ({ const Value t205742[] = {TX(1435), X_86580, get(q2_86573, NM(522), SITE(129916)), made(SHAPE(2098), {Value(dir_86575), Value(((u_86576 * 1.5) + j_86579)), ({ Value t205743 = listed({TX(1491), TX(12535), TX(13188)}); element(t205743, j_86579); }), ({ Value t205744 = get(K2_86572, NM(507), SITE(129917)); add(t205744, Value(j_86579)); }), Value(0.84)})}; invoke(t205741, NM(1161), SITE(129918), t205742, uint32_t(4)); }); });
(void)({ const Value t205745 = P15_86584; ({ const Value t205746[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t205747[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_86577, undefined, t205747, uint32_t(1)); })}; invoke(t205745, NM(722), SITE(129919), t205746, uint32_t(2)); }); });
(void)({ const Value t205748 = P15_86584; ({ const Value t205749[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t205750[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_86577, undefined, t205750, uint32_t(1)); })}; invoke(t205748, NM(487), SITE(129920), t205749, uint32_t(2)); }); });
(void)({ const Value t205751 = P15_86584; ({ const Value t205752[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t205753[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_86577, undefined, t205753, uint32_t(1)); })}; invoke(t205751, NM(349), SITE(129921), t205752, uint32_t(4)); }); });
(void)({ const Value t205754 = P15_86584; ({ const Value t205755[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t205756[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_86577, undefined, t205756, uint32_t(1)); })}; invoke(t205754, NM(487), SITE(129922), t205755, uint32_t(2)); }); });
(void)({ const Value t205757 = K2_86572; ({ const Value t205758[] = {Value((num(X_86580) - (dir_86575 * 0.9))), Value((num(get(q2_86573, NM(522), SITE(129923))) - 0.3)), ({ Obj* t205759 = object(3); copyInto(t205759, ({ const Value t205760 = K2_86572; ({ const Value t205761[] = {({ Value t205762 = get(q2_86573, NM(532), SITE(129924)); add(t205762, Value(j_86579)); })}; invoke(t205760, NM(578), SITE(129925), t205761, uint32_t(1)); }); })); t205759->put(NM(784), Value(((u_86576 * 4.2) + j_86579))); t205759->put(NM(370), Value(dir_86575)); Value{t205759}; })}; invoke(t205757, NM(579), SITE(129926), t205758, uint32_t(3)); }); });
(void)({ const Value t205763 = P15_86584; ({ const Value t205764[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T6_86574, NM(190), SITE(129927)), Value(1.2)}; invoke(t205763, NM(210), SITE(129928), t205764, uint32_t(3)); }); });
(void)({ const Value t205765 = P15_86584; ({ const Value t205766[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t205767[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_86577, undefined, t205767, uint32_t(1)); })}; invoke(t205765, NM(722), SITE(129929), t205766, uint32_t(2)); }); });
}
} }
{ double j_86585 = 0.0;
for (; (j_86585 < 3.0); (j_86585 = (j_86585 + 1.0))) {
{
(void)({ const Value t205769 = K2_86572; ({ const Value t205770[] = {({ Value t205771 = get(q2_86573, NM(103), SITE(129930)); add(t205771, Value((dir_86575 * ((u_86576 + 3.4) + (j_86585 * 1.2))))); }), get(q2_86573, NM(522), SITE(129931)), ({ Obj* t205772 = object(3); copyInto(t205772, ({ const Value t205773 = K2_86572; ({ const Value t205774[] = {({ Value t205775 = add(get(q2_86573, NM(532), SITE(129932)), Value(5.0)); add(t205775, Value(j_86585)); })}; invoke(t205773, NM(578), SITE(129933), t205774, uint32_t(1)); }); })); t205772->put(NM(784), Value(((u_86576 * 4.2) + j_86585))); t205772->put(NM(370), Value(dir_86575)); Value{t205772}; })}; invoke(t205769, NM(579), SITE(129934), t205770, uint32_t(3)); }); });
const Value t205778 = listOf(({ const Value t205776[] = {K2_86572, ({ Value t205777 = get(q2_86573, NM(103), SITE(129935)); add(t205777, Value((dir_86575 * ((u_86576 + 3.4) + (j_86585 * 1.2))))); }), get(q2_86573, NM(522), SITE(129936))}; call(G.foot4_3249, undefined, t205776, uint32_t(3)); })); Value x_86586 = element(t205778, 0.0); Value y_86587 = element(t205778, 1.0); Value m3_86588 = element(t205778, 2.0); Value P15_86589 = ({ const Value t205779[] = {K2_86572, x_86586, y_86587, m3_86588, get(T6_86574, NM(190), SITE(129937)), Value(dir_86575)}; call(G.pen5_3198, undefined, t205779, uint32_t(6)); });
if ((j_86585 < 2.0)) {
(void)({ const Value t205780 = P15_86589; ({ const Value t205781[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t205782[] = {(truthy(j_86585) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_86577, undefined, t205782, uint32_t(1)); })}; invoke(t205780, NM(349), SITE(129938), t205781, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t205783 = a2_86578; set(get(K2_86572, NM(186), SITE(129939)), NM(30), t205783, SITE(129940)); t205783; });
return undefined;
}
// ropebridge 106083
Value w14274(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86870 = c[0]; Value i_86871 = c[1]; Value T6_86872 = c[2]; 
Value P15_86873 = ({ const Value t206387[] = {K2_86870, T6_86872, ({ const Value t206388[] = {T6_86872}; call(G.flip2_3317, undefined, t206388, uint32_t(1)); })}; call(G.P02_3314, undefined, t206387, uint32_t(3)); }); Value st6_86874 = ({ const Value t206389 = T6_86872; ({ const Value t206390[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t206389, NM(484), SITE(130263), t206390, uint32_t(1)); }); });
(void)({ const Value t206391 = P15_86873; ({ const Value t206392[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st6_86874}; invoke(t206391, NM(488), SITE(130264), t206392, uint32_t(5)); }); });
{ double e_86875 = (-4.0);
for (; (e_86875 < 5.0); (e_86875 = (e_86875 + 1.0))) {
(void)({ const Value t206394 = P15_86873; ({ const Value t206395[] = {Value(((e_86875 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st6_86874}; invoke(t206394, NM(488), SITE(130265), t206395, uint32_t(5)); }); });
} }
(void)({ const Value t206396 = P15_86873; ({ const Value t206397[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st6_86874}; invoke(t206396, NM(487), SITE(130266), t206397, uint32_t(2)); }); });
(void)({ const Value t206398 = P15_86873; ({ const Value t206399[] = {({ const Value t206402 = ({ const Value t206400 = global(NM(122), SITE(130267)); ({ const Value t206401[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14275, "", 2, {}, 2))}; invoke(t206400, NM(123), SITE(130268), t206401, uint32_t(2)); }); }); ({ const Value t206403[] = {({ const Value t206404 = global(NM(122), SITE(130269)); ({ const Value t206405[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14276, "", 2, {}, 2))}; invoke(t206404, NM(123), SITE(130270), t206405, uint32_t(2)); }); })}; invoke(t206402, NM(358), SITE(130271), t206403, uint32_t(1)); }); }), ({ const Value t206406 = T6_86872; ({ const Value t206407[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t206406, NM(484), SITE(130272), t206407, uint32_t(1)); }); }), Value(1.0)}; invoke(t206398, NM(210), SITE(130273), t206399, uint32_t(3)); }); });
if (less(get(get(K2_86870, NM(207), SITE(130274)), NM(65), SITE(130275)), Value(0.01), 1)) {
(void)({ const Value t206408[] = {K2_86870, P15_86873, ({ Arr* t206409 = array(2); t206409->push(listed({Value(0.0), Value(46.0)})); spread(t206409, ({ const Value t206410 = global(NM(122), SITE(130276)); ({ const Value t206411[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14277, "", 2, {}, 2))}; invoke(t206410, NM(123), SITE(130277), t206411, uint32_t(2)); }); })); Value{t206409}; }), G.WARM17_3310, Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t206408, uint32_t(6)); });
}
return undefined;
}
// snow 106996
Value w14387(const Call& c) { (void)c;     Value d_87582 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_87582) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// dry 107901
Value w14417(const Call& c) { Globals& G = *now_; (void)c;     Value d_87615 = c[0]; 
return Value(((0.2 * num(({ const Value t208347[] = {d_87615}; call(G.rainNorth_3369, undefined, t208347, uint32_t(1)); }))) - 0.4));
}
// flat7 108677
Value w14506(const Call& c) { Globals& G = *now_; (void)c;     Value X_87905 = c[0]; Value z_87906 = c[1]; Value base11_87907 = c[2]; Value k_87908 = c[3]; Value sd_87909 = c[4]; 
Value n3_87910 = ({ const Value t209161[] = {sd_87909, k_87908, X_87905, Value(((num(z_87906) * 0.42) + 230.0)), Value(((num(z_87906) * 0.15) + 70.0)), Value(((num(z_87906) * 0.05) + 22.0))}; call(G.N32_3413, undefined, t209161, uint32_t(6)); }); double low9_87911 = ({ double t209162 = (num(base11_87907) - 0.9); (t209162 + ((Jmin(num(z_87906), 900.0) * 0.0012) * num(n3_87910))); });
if (less(z_87906, Value(3000.0), 0)) {
return Value(low9_87911);
}
Value on14_87912 = ({ const Value t209163[] = {({ const Value t209164[] = {sd_87909, add(k_87908, Value(160.0)), Value((num(X_87905) / 13000.0))}; call(G.noise_269, undefined, t209164, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_267, undefined, t209163, uint32_t(3)); }); Value r4_87913 = ({ const Value t209165[] = {sd_87909, add(k_87908, Value(100.0)), X_87905, Value(((num(z_87906) * 0.3) + 900.0))}; call(G.ridge5_3414, undefined, t209165, uint32_t(4)); });
return Value((low9_87911 + ({ double t209167 = (num(on14_87912) * (less(z_87906, Value(5000.0), 0) ? 60.0 : (less(z_87906, Value(9000.0), 0) ? 190.0 : (less(z_87906, Value(20000.0), 0) ? 520.0 : 980.0)))); (t209167 * ({ double t209166 = (0.25 + ((0.6 * num(r4_87913)) * num(r4_87913))); (t209166 + (0.3 * num(n3_87910))); })); })));
}
// snow 108754
Value w14525(const Call& c) { (void)c;      
return Value(9000.0);
}
// species 108841
Value w14529(const Call& c) { (void)c;     Value r4_87978 = c[0]; 
return (less(r4_87978, Value(0.44), 0) ? listed({TX(12610), Value(8.0), Value(15.0)}) : (less(r4_87978, Value(0.56), 0) ? listed({TX(13313), Value(7.0), Value(12.0)}) : (less(r4_87978, Value(0.8), 0) ? listed({TX(1494), Value(2.6), Value(4.8)}) : listed({TX(34), Value(7.0), Value(13.0)}))));
}
// function 109520
Value w14550(const Call& c) { (void)c;   const Value K2_88004 = c.fn->held_()[0];  Value q2_88007 = c[0]; 
return Value(((equal(get(q2_88007, NM(83), SITE(131910)), TX(486)) && ({ double t209268 = (num(get(q2_88007, NM(103), SITE(131911))) - 60.0); less(Value(t209268), add(get(K2_88004, NM(103), SITE(131912)), Value(400.0)), 0); })) && ({ Value t209269 = add(get(q2_88007, NM(101), SITE(131913)), Value(400.0)); less(t209269, get(K2_88004, NM(103), SITE(131914)), 1); })));
}
// slashpine 109596
Value w14564(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88071 = c[0]; 
Value bark2_88072 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_88073 = listed({bark2_88072}); double n3_88074 = 8.0;
{ double i_88076 = 0.0;
for (; (i_88076 < n3_88074); (i_88076 = (i_88076 + 1.0))) {
{
double u_88077 = (i_88076 / (n3_88074 - 1.0)); double y_88078 = (0.58 + (0.38 * u_88077)); double d_88079 = (truthy(double(i32(i_88076) & i32(1.0))) ? 1.0 : (-1.0)); double w_88080 = ((0.17 - (0.11 * u_88077)) * (0.6 + (0.6 * num(({ const Value t209364[] = {s2_88071, Value(i_88076)}; call(G.hash_268, undefined, t209364, uint32_t(2)); })))));
(void)({ const Value t209365 = m3_88073; ({ const Value t209366[] = {({ const Value t209367[] = {Value(0.0), Value((y_88078 - 0.03)), Value(((d_88079 * w_88080) * 0.8)), Value((y_88078 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_3208, undefined, t209367, uint32_t(6)); })}; invoke(t209365, NM(2), SITE(132005), t209366, uint32_t(1)); }); });
(void)({ const Value t209368 = m3_88073; ({ const Value t209369[] = {({ const Value t209370[] = {Value(({ double t209371 = (num(s2_88071) * 17.0); (t209371 + i_88076); })), Value((d_88079 * w_88080)), Value((y_88078 + 0.03)), Value((0.085 - (0.03 * u_88077))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_3211, undefined, t209370, uint32_t(7)); })}; invoke(t209368, NM(2), SITE(132006), t209369, uint32_t(1)); }); });
}
} }
(void)({ const Value t209372 = m3_88073; ({ const Value t209373[] = {({ const Value t209374[] = {Value((num(s2_88071) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_3211, undefined, t209374, uint32_t(7)); })}; invoke(t209372, NM(2), SITE(132007), t209373, uint32_t(1)); }); });
Value g_88075 = ({ const Value t209375[] = {m3_88073}; call(G.many3_3207, undefined, t209375, uint32_t(1)); });
(void)({ const Value t209376 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_88075, NM(52), t209376, SITE(132008)); t209376; });
(void)({ const double t209377 = 16.0; set(g_88075, NM(56), Value(t209377), SITE(132009)); t209377; });
(void)({ const Value t209378 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_88075, NM(57), t209378, SITE(132010)); t209378; });
return g_88075;
}
// cattle 111436
Value w14719(const Call& c) { (void)c;     Value K2_89174 = c[0]; Value q2_89175 = c[1]; Value T6_89176 = c[2]; 
double n3_89177 = (3.0 + double(i32((num(({ const Value t212706 = T6_89176; ({ const Value t212707[] = {Value(1.0)}; invoke(t212706, NM(61), SITE(134021), t212707, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_89178 = 0.0;
for (; (j_89178 < n3_89177); (j_89178 = (j_89178 + 1.0))) {
{
Value X_89179 = ({ Value t212712 = ({ Value t212709 = get(q2_89175, NM(103), SITE(134022)); add(t212709, Value(((j_89178 - (n3_89177 / 2.0)) * 6.0))); }); add(t212712, Value((3.0 * num(({ const Value t212710 = T6_89176; ({ const Value t212711[] = {Value((30.0 + j_89178))}; invoke(t212710, NM(61), SITE(134023), t212711, uint32_t(1)); }); }))))); }); Value z_89180 = ({ Value t212715 = get(q2_89175, NM(522), SITE(134024)); add(t212715, Value((8.0 * num(({ const Value t212713 = T6_89176; ({ const Value t212714[] = {Value((20.0 + j_89178))}; invoke(t212713, NM(61), SITE(134025), t212714, uint32_t(1)); }); }))))); });
(void)({ const Value t212716 = K2_89174; ({ const Value t212717[] = {TX(910), X_89179, z_89180, made(SHAPE(2130), {Value((less(({ const Value t212718 = T6_89176; ({ const Value t212719[] = {Value((4.0 + j_89178))}; invoke(t212718, NM(61), SITE(134026), t212719, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t212720 = (num(get(K2_89174, NM(507), SITE(134027))) * 0.16); (t212720 + (j_89178 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t212722 = listed({TX(1411), TX(1491), TX(13441), TX(13442)}); element(t212722, double(i32(num(({ Value t212721 = get(q2_89175, NM(532), SITE(134028)); add(t212721, Value(j_89178)); }))) & i32(3.0))); }), ({ Value t212723 = get(K2_89174, NM(507), SITE(134029)); add(t212723, Value(j_89178)); })})}; invoke(t212716, NM(1161), SITE(134030), t212717, uint32_t(4)); }); });
if (less(({ const Value t212724 = T6_89176; ({ const Value t212725[] = {Value((40.0 + j_89178))}; invoke(t212724, NM(61), SITE(134031), t212725, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t212726 = K2_89174; ({ const Value t212727[] = {TX(13142), add(X_89179, Value(1.6)), Value((num(z_89180) - 0.5)), made(SHAPE(1933), {Value(1.0), TX(13439)})}; invoke(t212726, NM(1161), SITE(134032), t212727, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// buoyqueue 111528
Value w14731(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89254 = c[0]; Value q2_89255 = c[1]; Value T6_89256 = c[2]; 
Value P15_89257 = ({ const Value t212952[] = {K2_89254, T6_89256}; call(G.small6_3446, undefined, t212952, uint32_t(2)); }); Value f3_89258 = get(T6_89256, NM(204), SITE(134186));
(void)({ const Value t212953 = P15_89257; ({ const Value t212954[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t212955[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_89258, undefined, t212955, uint32_t(1)); })}; invoke(t212953, NM(722), SITE(134187), t212954, uint32_t(2)); }); });
(void)({ const Value t212956 = P15_89257; ({ const Value t212957[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t212958[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_89258, undefined, t212958, uint32_t(1)); }), Value(false)}; invoke(t212956, NM(488), SITE(134188), t212957, uint32_t(6)); }); });
(void)({ const Value t212959 = P15_89257; ({ const Value t212960[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t212961[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_89258, undefined, t212961, uint32_t(1)); }), Value(false)}; invoke(t212959, NM(488), SITE(134189), t212960, uint32_t(6)); }); });
(void)({ const Value t212962 = P15_89257; ({ const Value t212963[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t212964[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_89258, undefined, t212964, uint32_t(1)); }), Value(false)}; invoke(t212962, NM(488), SITE(134190), t212963, uint32_t(6)); }); });
(void)({ const Value t212965 = P15_89257; ({ const Value t212966[] = {TX(13446), Value(0.0), Value(1.7), Value(0.32), ({ const Value t212967 = K2_89254; ({ const Value t212968[] = {G.BLACK15_3436}; invoke(t212967, NM(479), SITE(134191), t212968, uint32_t(1)); }); })}; invoke(t212965, NM(39), SITE(134192), t212966, uint32_t(5)); }); });
(void)({ const Value t212969 = P15_89257; ({ const Value t212970[] = {TX(13447), Value(0.0), Value(1.24), Value(0.36), ({ const Value t212971 = K2_89254; ({ const Value t212972[] = {G.BLACK15_3436}; invoke(t212971, NM(479), SITE(134193), t212972, uint32_t(1)); }); })}; invoke(t212969, NM(39), SITE(134194), t212970, uint32_t(5)); }); });
{ double j_89259 = 0.0;
for (; (j_89259 < 7.0); (j_89259 = (j_89259 + 1.0))) {
(void)({ const Value t212974 = K2_89254; ({ const Value t212975[] = {({ Value t212976 = add(get(q2_89255, NM(103), SITE(134195)), Value(2.6)); add(t212976, Value((j_89259 * 0.95))); }), add(get(q2_89255, NM(522), SITE(134196)), Value(0.3)), ({ Obj* t212977 = object(5); copyInto(t212977, ({ const Value t212978 = K2_89254; ({ const Value t212979[] = {({ Value t212980 = get(q2_89255, NM(532), SITE(134197)); add(t212980, Value((j_89259 * 5.0))); })}; invoke(t212978, NM(578), SITE(134198), t212979, uint32_t(1)); }); })); t212977->put(NM(152), Value(((j_89259 == 3.0) ? 0.66 : 1.0))); t212977->put(NM(370), Value((-1.0))); t212977->put(NM(361), ((j_89259 == 5.0) ? TX(636) : TX(509))); t212977->put(NM(84), ((j_89259 == 0.0) ? TX(1079) : TX(2))); Value{t212977}; })}; invoke(t212974, NM(579), SITE(134199), t212975, uint32_t(3)); }); });
} }
(void)({ const Value t212981 = K2_89254; ({ const Value t212982[] = {Value((num(get(q2_89255, NM(103), SITE(134200))) - 2.1)), get(q2_89255, NM(522), SITE(134201)), ({ Obj* t212983 = object(3); copyInto(t212983, ({ const Value t212984 = K2_89254; ({ const Value t212985[] = {add(get(q2_89255, NM(532), SITE(134202)), Value(60.0))}; invoke(t212984, NM(578), SITE(134203), t212985, uint32_t(1)); }); })); t212983->put(NM(361), TX(1417)); t212983->put(NM(507), Value((num(get(K2_89254, NM(507), SITE(134204))) * 0.4))); Value{t212983}; })}; invoke(t212981, NM(579), SITE(134205), t212982, uint32_t(3)); }); });
return undefined;
}
// doyOf2 111934
Value w14749(const Call& c) { (void)c;     Value K2_89325 = c[0]; 
return Value(Jmod(num(({ Value t213196 = get(get(K2_89325, NM(515), SITE(134368)), NM(576), SITE(134369)); add(t213196, Value((num(get(get(K2_89325, NM(268), SITE(134370)), NM(174), SITE(134371))) / 24.0))); })), 365.0));
}
// function 112992
Value w14814(const Call& c) { (void)c;     Value x_89757 = c[0]; 
return listed({listed({x_89757, Value(1.6)}), listed({x_89757, Value(4.6)})});
}
// canefire 113400
Value w14855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90061 = c[0]; Value i_90062 = c[1]; Value T6_90063 = c[2]; 
Value P15_90064 = ({ const Value t215356[] = {K2_90061, T6_90063}; call(G.P04_3508, undefined, t215356, uint32_t(2)); }); const Value t215357 = T6_90063; needObject(t215357); Value m3_90065 = get(t215357, NM(302), SITE(135494)); Value r4_90066 = get(t215357, NM(61), SITE(135495)); double on14_90067 = ({ Value t215359 = ({ const Value t215358[] = {K2_90061}; call(G.season2_3512, undefined, t215358, uint32_t(1)); }); (num(t215359) * (less(get(get(K2_90061, NM(504), SITE(135496)), NM(542), SITE(135497)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t215360 = P15_90064; ({ const Value t215361[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t215362 = T6_90063; ({ const Value t215363[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t215362, NM(484), SITE(135498), t215363, uint32_t(1)); }); }), Value(false)}; invoke(t215360, NM(487), SITE(135499), t215361, uint32_t(3)); }); });
if ((on14_90067 < 0.1)) {
return undefined;
}
double n3_90068 = 26.0;
{ double e_90070 = 0.0;
for (; (e_90070 < n3_90068); (e_90070 = (e_90070 + 1.0))) {
{
double x_90071 = ({ double t215366 = ((-100.0) + (e_90070 * 8.0)); (t215366 + ((num(({ const Value t215365[] = {Value((e_90070 + 80.0))}; call(r4_90066, undefined, t215365, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_90072 = (0.5 + (1.5 * num(({ const Value t215367[] = {Value((e_90070 + 120.0))}; call(r4_90066, undefined, t215367, uint32_t(1)); })))); double lean6_90073 = (0.6 * std::sin(({ double t215368 = (num(get(K2_90061, NM(507), SITE(135500))) * 2.1); (t215368 + (e_90070 * 2.3)); }))); double h4_90074 = ((({ double t215373 = (3.0 + (4.0 * num(({ const Value t215369[] = {Value(e_90070)}; call(r4_90066, undefined, t215369, uint32_t(1)); })))); (t215373 + (2.4 * std::sin(({ double t215372 = ({ Value t215371 = get(K2_90061, NM(507), SITE(135501)); (num(t215371) * (2.4 + (1.6 * num(({ const Value t215370[] = {Value((e_90070 + 60.0))}; call(r4_90066, undefined, t215370, uint32_t(1)); }))))); }); (t215372 + (e_90070 * 1.7)); })))); }) * g_90072) * on14_90067);
(void)({ const Value t215374 = P15_90064; ({ const Value t215375[] = {listed({listed({Value((x_90071 - (3.4 * g_90072))), Value(1.0)}), listed({Value((x_90071 - (1.8 * g_90072))), Value(((h4_90074 * 0.45) + 1.0))}), listed({Value(((x_90071 + lean6_90073) - 0.8)), Value(((h4_90074 * 0.7) + 1.0))}), listed({Value((x_90071 + lean6_90073)), Value((h4_90074 + 1.0))}), listed({Value((x_90071 + (0.9 * g_90072))), Value(((h4_90074 * 0.55) + 1.0))}), listed({Value((x_90071 + (1.9 * g_90072))), Value(((h4_90074 * 0.72) + 1.0))}), listed({Value((x_90071 + (3.4 * g_90072))), Value(1.0)})}), ({ const Value t215376 = K2_90061; ({ const Value t215377[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t215378[] = {Value((e_90070 + 40.0))}; call(r4_90066, undefined, t215378, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t215376, NM(479), SITE(135502), t215377, uint32_t(2)); }); }), Value(false)}; invoke(t215374, NM(487), SITE(135503), t215375, uint32_t(3)); }); });
}
} }
(void)({ const Value t215379[] = {K2_90061, ({ const Value t215380 = P15_90064; ({ const Value t215381[] = {Value(0.0)}; invoke(t215380, NM(481), SITE(135504), t215381, uint32_t(1)); }); }), ({ const Value t215382 = P15_90064; ({ const Value t215383[] = {Value(4.0)}; invoke(t215382, NM(485), SITE(135505), t215383, uint32_t(1)); }); }), Value((90.0 * num(m3_90065))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K2_90061, NM(207), SITE(135506)), NM(65), SITE(135507))))) * on14_90067))}; call(G.glow3_3199, undefined, t215379, uint32_t(6)); });
Value far8_90069 = ({ const Value t215386 = ({ const Value t215384[] = {Value(((-num(({ const Value t215385 = get(get(K2_90061, NM(504), SITE(135508)), NM(505), SITE(135509)); truthy(t215385) ? t215385 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_264, undefined, t215384, uint32_t(3)); }); truthy(t215386) ? t215386 : Value(90.0); });
{ double e_90075 = 0.0;
for (; (e_90075 < 60.0); (e_90075 = (e_90075 + 1.0))) {
{
const Value t215390 = listOf(({ Value t215388 = get(K2_90061, NM(507), SITE(135510)); double t215389 = e_90075; f380(t215388, Value(0.012), Value(t215389), get(i_90062, NM(516), SITE(135511))); })); Value u_90076 = element(t215390, 0.0); Value f3_90077 = element(t215390, 1.0); double x_90078 = ({ double t215393 = ({ double t215392 = (num(({ const Value t215391[] = {Value(1.0)}; call(f3_90077, undefined, t215391, uint32_t(1)); })) - 0.5); (t215392 * (150.0 - (60.0 * num(u_90076)))); }); (t215393 + ((num(u_90076) * num(u_90076)) * num(far8_90069))); }); double y_90079 = (3.0 + (Jpow(num(u_90076), 0.85) * 230.0));
(void)({ Value t215405 = get(K2_90061, NM(186), SITE(135512)); Value t215406 = ({ const Value t215394 = P15_90064; ({ const Value t215395[] = {Value(x_90078)}; invoke(t215394, NM(481), SITE(135513), t215395, uint32_t(1)); }); }); Value t215407 = ({ const Value t215396 = P15_90064; ({ const Value t215397[] = {Value(y_90079)}; invoke(t215396, NM(485), SITE(135514), t215397, uint32_t(1)); }); }); double t215408 = (({ double t215399 = (14.0 + (6.0 * num(({ const Value t215398[] = {Value(2.0)}; call(f3_90077, undefined, t215398, uint32_t(1)); })))); (t215399 + (44.0 * num(u_90076))); }) * num(m3_90065)); Value t215409 = ({ const Value t215400 = K2_90061; ({ const Value t215401[] = {({ const Value t215402 = get(K2_90061, NM(207), SITE(135515)); ({ const Value t215403[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t215402, NM(193), SITE(135516), t215403, uint32_t(1)); }); }), get(get(K2_90061, NM(207), SITE(135517)), NM(506), SITE(135518)), Value((0.25 + (0.55 * num(u_90076))))}; invoke(t215400, NM(480), SITE(135519), t215401, uint32_t(3)); }); }); double t215410 = ({ double t215404 = ((0.34 * on14_90067) * Jpow((1.0 - num(u_90076)), 1.2)); (t215404 * Jmin(1.0, (num(u_90076) * 14.0))); }); f417(t215405, t215406, t215407, t215408, t215409, Value(t215410), Value(e_90075)); });
}
} }
return undefined;
}
// crawler 113537
Value w14865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90147 = c[0]; Value i_90148 = c[1]; Value T6_90149 = c[2]; 
const Value t215693 = T6_90149; needObject(t215693); Value mat5_90150 = get(t215693, NM(484), SITE(135641)); Value r4_90151 = get(t215693, NM(61), SITE(135642)); Value m3_90152 = get(t215693, NM(302), SITE(135643)); Value u_90153 = element(({ const Value t215694[] = {({ Value t215696 = get(K2_90147, NM(507), SITE(135644)); add(t215696, Value((num(({ const Value t215695[] = {Value(1.0)}; call(r4_90151, undefined, t215695, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_3477, undefined, t215694, uint32_t(3)); }), 0.0); Value P15_90154 = ({ const Value t215697[] = {K2_90147, ({ Value t215698 = get(T6_90149, NM(481), SITE(135645)); add(t215698, Value((num(u_90153) * num(m3_90152)))); }), add(get(T6_90149, NM(8), SITE(135646)), Value(1.0)), m3_90152, get(T6_90149, NM(49), SITE(135647))}; call(G.pen5_3198, undefined, t215697, uint32_t(5)); }); Value st6_90155 = ({ const Value t215699[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_90150, undefined, t215699, uint32_t(1)); }); Value or_90156 = ({ const Value t215700[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_90150, undefined, t215700, uint32_t(1)); }); Value w_90157 = ({ const Value t215701[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_90150, undefined, t215701, uint32_t(1)); });
for (Walk t215702(listed({Value((-17.0)), Value(9.0)})); t215702.next();) { Value x_90158 = t215702.now();
{
(void)({ const Value t215703 = P15_90154; ({ const Value t215704[] = {x_90158, Value(0.4), Value(9.0), Value(3.0), ({ const Value t215705[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_90150, undefined, t215705, uint32_t(1)); })}; invoke(t215703, NM(488), SITE(135648), t215704, uint32_t(5)); }); });
(void)({ const Value t215706 = P15_90154; ({ const Value t215707[] = {listed({listed({listed({add(x_90158, Value(0.6)), Value(1.9)}), listed({add(x_90158, Value(8.4)), Value(1.9)})})}), ({ const Value t215708[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_90150, undefined, t215708, uint32_t(1)); }), Value(1.4)}; invoke(t215706, NM(210), SITE(135649), t215707, uint32_t(3)); }); });
}
}
(void)({ const Value t215709 = P15_90154; ({ const Value t215710[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st6_90155}; invoke(t215709, NM(488), SITE(135650), t215710, uint32_t(5)); }); });
(void)({ const Value t215711 = P15_90154; ({ const Value t215712[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st6_90155}; invoke(t215711, NM(488), SITE(135651), t215712, uint32_t(5)); }); });
if (less(m3_90152, Value(0.7), 1)) {
(void)({ const Value t215713 = P15_90154; ({ const Value t215714[] = {({ const Value t215715[] = {P15_90154, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__3548, undefined, t215715, uint32_t(6)); }), ({ const Value t215716[] = {K2_90147, Value(0.2)}; call(G.dark3_3510, undefined, t215716, uint32_t(2)); }), Value(0.8)}; invoke(t215713, NM(210), SITE(135652), t215714, uint32_t(3)); }); });
}
(void)({ const Value t215717 = P15_90154; ({ const Value t215718[] = {({ Arr* t215719 = array(4); t215719->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t215719->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t215719, ({ const Value t215720 = global(NM(122), SITE(135653)); ({ const Value t215721[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14866, "", 2, {}, 2))}; invoke(t215720, NM(123), SITE(135654), t215721, uint32_t(2)); }); })); spread(t215719, ({ const Value t215722 = global(NM(122), SITE(135655)); ({ const Value t215723[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14867, "", 2, {}, 2))}; invoke(t215722, NM(123), SITE(135656), t215723, uint32_t(2)); }); })); Value{t215719}; }), st6_90155, Value(Jmax(1.1, (0.9 * num(m3_90152))))}; invoke(t215717, NM(210), SITE(135657), t215718, uint32_t(3)); }); });
(void)({ const Value t215724 = P15_90154; ({ const Value t215725[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st6_90155, Value(Jmax(1.1, (1.2 * num(m3_90152))))}; invoke(t215724, NM(210), SITE(135658), t215725, uint32_t(3)); }); });
(void)({ const Value t215726 = P15_90154; ({ const Value t215727[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_90156}; invoke(t215726, NM(487), SITE(135659), t215727, uint32_t(2)); }); });
(void)({ const Value t215728 = P15_90154; ({ const Value t215729[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_90157}; invoke(t215728, NM(487), SITE(135660), t215729, uint32_t(2)); }); });
(void)({ const Value t215730 = P15_90154; ({ const Value t215731[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_90157}; invoke(t215730, NM(487), SITE(135661), t215731, uint32_t(2)); }); });
for (Walk t215732(listed({Value((-2.6)), Value(11.9)})); t215732.next();) { Value x_90163 = t215732.now();
{
(void)({ const Value t215733 = P15_90154; ({ const Value t215734[] = {x_90163, Value(15.0), Value(3.9), Value(50.0), w_90157}; invoke(t215733, NM(488), SITE(135662), t215734, uint32_t(5)); }); });
(void)({ const Value t215735 = P15_90154; ({ const Value t215736[] = {listed({listed({x_90163, Value(65.0)}), listed({add(x_90163, Value(1.95)), Value(71.0)}), listed({add(x_90163, Value(3.9)), Value(65.0)})}), w_90157}; invoke(t215735, NM(487), SITE(135663), t215736, uint32_t(2)); }); });
(void)({ const Value t215737 = P15_90154; ({ const Value t215738[] = {x_90163, Value(40.0), Value(3.9), Value(1.4), ({ const Value t215739[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_90150, undefined, t215739, uint32_t(1)); }), Value(false)}; invoke(t215737, NM(488), SITE(135664), t215738, uint32_t(6)); }); });
}
}
(void)({ const Value t215740 = P15_90154; ({ const Value t215741[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t215742[] = {K2_90147, Value(0.1)}; call(G.dark3_3510, undefined, t215742, uint32_t(2)); }), Value(false)}; invoke(t215740, NM(487), SITE(135665), t215741, uint32_t(3)); }); });
(void)({ const Value t215743 = P15_90154; ({ const Value t215744[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t215745[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_90150, undefined, t215745, uint32_t(1)); }), Value(false)}; invoke(t215743, NM(487), SITE(135666), t215744, uint32_t(3)); }); });
if (less(get(get(K2_90147, NM(207), SITE(135667)), NM(65), SITE(135668)), Value(0.01), 1)) {
{
(void)({ const Value t215746[] = {K2_90147, ({ const Value t215747 = P15_90154; ({ const Value t215748[] = {Value(5.0)}; invoke(t215747, NM(481), SITE(135669), t215748, uint32_t(1)); }); }), ({ const Value t215749 = P15_90154; ({ const Value t215750[] = {Value(50.0)}; invoke(t215749, NM(485), SITE(135670), t215750, uint32_t(1)); }); }), Value((56.0 * num(m3_90152))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K2_90147, NM(207), SITE(135671)), NM(65), SITE(135672)))))}; call(G.glow3_3199, undefined, t215746, uint32_t(6)); });
(void)({ const Value t215751[] = {K2_90147, P15_90154, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED15_3503}; call(G.lampRow_3258, undefined, t215751, uint32_t(4)); });
}
}
return undefined;
}
// paddleboards 113835
Value w14901(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90371 = c[0]; Value q2_90372 = c[1]; Value T6_90373 = c[2]; 
Value f3_90374 = get(T6_90373, NM(204), SITE(136017));
{ double e_90375 = 0.0;
for (; (e_90375 < 3.0); (e_90375 = (e_90375 + 1.0))) {
{
Value z_90376 = ({ Value t216351 = get(q2_90372, NM(522), SITE(136018)); add(t216351, Value((e_90375 * 9.0))); }); Value X_90377 = ({ Value t216357 = ({ Value t216356 = get(q2_90372, NM(103), SITE(136019)); add(t216356, element(({ const Value t216352[] = {({ Value t216355 = get(K2_90371, NM(507), SITE(136020)); add(t216355, Value((num(({ const Value t216353 = T6_90373; ({ const Value t216354[] = {Value(e_90375)}; invoke(t216353, NM(61), SITE(136021), t216354, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3477, undefined, t216352, uint32_t(3)); }), 0.0)); }); add(t216357, Value((e_90375 * 5.0))); }); Value dir_90378 = element(({ const Value t216358[] = {({ Value t216361 = get(K2_90371, NM(507), SITE(136022)); add(t216361, Value((num(({ const Value t216359 = T6_90373; ({ const Value t216360[] = {Value(e_90375)}; invoke(t216359, NM(61), SITE(136023), t216360, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3477, undefined, t216358, uint32_t(3)); }), 1.0);
if (less(({ const Value t216362 = get(K2_90371, NM(104), SITE(136024)); ({ const Value t216363[] = {X_90377, z_90376}; invoke(t216362, NM(81), SITE(136025), t216363, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_90379 = ({ const Value t216364[] = {K2_90371, ({ const Value t216365 = K2_90371; ({ const Value t216366[] = {X_90377, z_90376}; invoke(t216365, NM(523), SITE(136026), t216366, uint32_t(2)); }); }), ({ const Value t216367 = K2_90371; ({ const Value t216368[] = {Value(0.0), z_90376}; invoke(t216367, NM(524), SITE(136027), t216368, uint32_t(2)); }); }), Value(({ Value t216369 = get(K2_90371, NM(116), SITE(136028)); (num(t216369) / num(add(z_90376, get(K2_90371, NM(517), SITE(136029))))); })), get(T6_90373, NM(190), SITE(136030)), dir_90378}; call(G.pen5_3198, undefined, t216364, uint32_t(6)); }); double s2_90380 = std::sin(({ double t216370 = (num(get(K2_90371, NM(507), SITE(136031))) * 1.6); (t216370 + e_90375); })); Value sk_90381 = ({ const Value t216371[] = {({ Value t216372 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t216372, e_90375); })}; call(f3_90374, undefined, t216371, uint32_t(1)); });
(void)({ const Value t216373 = P15_90379; ({ const Value t216374[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t216375[] = {({ Value t216376 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t216376, e_90375); })}; call(f3_90374, undefined, t216375, uint32_t(1)); })}; invoke(t216373, NM(722), SITE(136032), t216374, uint32_t(2)); }); });
(void)({ const Value t216377 = P15_90379; ({ const Value t216378[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_90381, Value(Jmax(1.3, (0.14 * num(get(P15_90379, NM(302), SITE(136033))))))}; invoke(t216377, NM(210), SITE(136034), t216378, uint32_t(3)); }); });
(void)({ const Value t216379 = P15_90379; ({ const Value t216380[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t216381[] = {({ Value t216383 = G.SHADE_3441; element(t216383, Jmod(double(i32(num(({ Value t216382 = get(q2_90372, NM(532), SITE(136035)); add(t216382, Value(e_90375)); }))) & i32(1023.0)), 6.0)); })}; call(f3_90374, undefined, t216381, uint32_t(1)); }), Value(false)}; invoke(t216379, NM(488), SITE(136036), t216380, uint32_t(6)); }); });
(void)({ const Value t216384 = P15_90379; ({ const Value t216385[] = {Value(0.02), Value(1.72), Value(0.14), sk_90381, Value(false)}; invoke(t216384, NM(349), SITE(136037), t216385, uint32_t(5)); }); });
(void)({ const Value t216386 = P15_90379; ({ const Value t216387[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_90380))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_90380))), Value((-0.1))})})}), ({ const Value t216388[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_90374, undefined, t216388, uint32_t(1)); }), Value(1.1)}; invoke(t216386, NM(210), SITE(136038), t216387, uint32_t(3)); }); });
(void)({ const Value t216389 = P15_90379; ({ const Value t216390[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_90381, Value(1.3)}; invoke(t216389, NM(210), SITE(136039), t216390, uint32_t(3)); }); });
}
} }
return undefined;
}
// B6 114069
Value w14926(const Call& c) { (void)c;     Value w_90541 = c[0]; Value d_90542 = c[1]; Value h4_90543 = c[2]; Value m3_90544 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_90541, d_90542, h4_90543}), m3_90544});
}
// species 114598
Value w14979(const Call& c) { (void)c;     Value r4_90719 = c[0]; 
return (less(r4_90719, Value(0.36), 0) ? listed({TX(2241), Value(6.0), Value(11.0)}) : (less(r4_90719, Value(0.7), 0) ? listed({TX(13514), Value(3.0), Value(5.5)}) : (less(r4_90719, Value(0.86), 0) ? listed({TX(2285), Value(2.0), Value(4.0)}) : listed({TX(2249), Value(5.0), Value(8.0)}))));
}
// species 114713
Value w14988(const Call& c) { (void)c;     Value r4_90728 = c[0]; 
return (less(r4_90728, Value(0.4), 0) ? listed({TX(2241), Value(7.0), Value(12.0)}) : (less(r4_90728, Value(0.6), 0) ? listed({TX(2243), Value(8.0), Value(12.0)}) : (less(r4_90728, Value(0.8), 0) ? listed({TX(2285), Value(2.0), Value(4.0)}) : listed({TX(2249), Value(5.0), Value(9.0)}))));
}
// r4 116303
Value f15135(Value i_91316, Value sd_91307) { Globals& G = *now_; 
return ({ const Value t218226[] = {sd_91307, Value(60.0), i_91316}; call(G.hash_268, undefined, t218226, uint32_t(3)); });
}
// market 116492
Value w15149(const Call& c) { (void)c;     Value r4_91423 = c[0]; 
return Value((8.6 + (5.0 * num(r4_91423))));
}
// hives 116517
Value w15153(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91434 = c[0]; 
for (Walk t218503(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t218503.next();) { const Value t218504 = listOf(t218503.now()); Value x_91435 = element(t218504, 0.0); Value q2_91436 = element(t218504, 1.0);
{
for (Walk t218505(listed({Value((-0.3)), Value(0.3)})); t218505.next();) { Value e_91437 = t218505.now();
(void)({ const Value t218506 = B14_91434; ({ const Value t218507[] = {Value((num(add(x_91435, e_91437)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST2_3688}; invoke(t218506, NM(488), SITE(137218), t218507, uint32_t(5)); }); });
}
{ double i_91438 = 0.0;
for (; (i_91438 < 3.0); (i_91438 = (i_91438 + 1.0))) {
(void)({ const Value t218509 = B14_91434; ({ const Value t218510[] = {Value((num(x_91435) - 0.42)), Value((0.3 + (i_91438 * 0.32))), Value(0.84), Value(0.3), q2_91436}; invoke(t218509, NM(488), SITE(137219), t218510, uint32_t(5)); }); });
} }
(void)({ const Value t218511 = B14_91434; ({ const Value t218512[] = {Value((num(x_91435) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t218511, NM(488), SITE(137220), t218512, uint32_t(5)); }); });
(void)({ const Value t218513 = B14_91434; ({ const Value t218514[] = {Value((num(x_91435) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t218513, NM(488), SITE(137221), t218514, uint32_t(6)); }); });
}
}
return undefined;
}
// ground 117838
Value w15268(const Call& c) { (void)c;      
return Value((-0.3));
}
// wood 122134
Value w15517(const Call& c) { Globals& G = *now_; (void)c;     Value d_93057 = c[0]; 
return ({ const Value t222547[] = {d_93057, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_3920, undefined, t222547, uint32_t(5)); });
}
// function 123036
Value w15601(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93519 = c.fn->held_()[0];  Value K3_93527 = c[0]; 
return ({ const Value t223383[] = {K3_93527, ({ const Value t223384 = P15_93519; ({ const Value t223385[] = {Value(0.0)}; invoke(t223384, NM(481), SITE(140019), t223385, uint32_t(1)); }); }), ({ const Value t223386 = P15_93519; ({ const Value t223387[] = {Value(0.0)}; invoke(t223386, NM(485), SITE(140020), t223387, uint32_t(1)); }); }), get(P15_93519, NM(302), SITE(140021)), get(P15_93519, NM(190), SITE(140022))}; call(G.pen6_3919, undefined, t223383, uint32_t(5)); });
}
// kannon 125430
Value w15693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94067 = c[0]; Value i_94068 = c[1]; Value T6_94069 = c[2]; 
(void)({ const double t224433 = 0.9; set(get(K2_94067, NM(186), SITE(140553)), NM(290), Value(t224433), SITE(140554)); t224433; });
Value P15_94070 = ({ const Value t224434[] = {K2_94067, get(T6_94069, NM(481), SITE(140555)), add(get(T6_94069, NM(8), SITE(140556)), Value(1.0)), Value((num(get(T6_94069, NM(302), SITE(140557))) * 0.46)), get(T6_94069, NM(49), SITE(140558))}; call(G.pen6_3919, undefined, t224434, uint32_t(5)); }); Value q2_94071 = ({ const Value t224435 = T6_94069; ({ const Value t224436[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t224435, NM(484), SITE(140559), t224436, uint32_t(1)); }); }); Value dk_94072 = ({ const Value t224437 = T6_94069; ({ const Value t224438[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t224437, NM(484), SITE(140560), t224438, uint32_t(1)); }); }); double k_94073 = 0.62;

(void)({ const Value t224439 = P15_94070; ({ const Value t224440[] = {Value(f15694((-14.0), k_94073)), Value(0.0), Value(f15694(28.0, k_94073)), Value(6.0), ({ const Value t224441 = T6_94069; ({ const Value t224442[] = {G.CONC2_4052}; invoke(t224441, NM(484), SITE(140561), t224442, uint32_t(1)); }); })}; invoke(t224439, NM(488), SITE(140562), t224440, uint32_t(5)); }); });
(void)({ const Value t224443 = P15_94070; ({ const Value t224444[] = {listed({listed({Value(f15694((-11.0), k_94073)), Value(6.0)}), listed({Value(f15694((-13.0), k_94073)), Value(34.0), Value(f15694((-10.0), k_94073)), Value(52.0)}), listed({Value(f15694((-12.0), k_94073)), Value(66.0), Value(f15694((-7.0), k_94073)), Value(72.0)}), listed({Value(f15694((-5.0), k_94073)), Value(74.0), Value(f15694((-4.0), k_94073)), Value(76.0)}), listed({Value(f15694((-6.4), k_94073)), Value(82.0), Value(f15694((-4.0), k_94073)), Value(90.0)}), listed({Value(f15694(0.0, k_94073)), Value(97.0), Value(f15694(4.0, k_94073)), Value(90.0)}), listed({Value(f15694(6.4, k_94073)), Value(82.0), Value(f15694(4.0, k_94073)), Value(76.0)}), listed({Value(f15694(5.0, k_94073)), Value(74.0), Value(f15694(7.0, k_94073)), Value(72.0)}), listed({Value(f15694(12.0, k_94073)), Value(66.0), Value(f15694(10.0, k_94073)), Value(52.0)}), listed({Value(f15694(13.0, k_94073)), Value(34.0), Value(f15694(11.0, k_94073)), Value(6.0)})}), q2_94071}; invoke(t224443, NM(722), SITE(140563), t224444, uint32_t(2)); }); });
(void)({ const Value t224445 = P15_94070; ({ const Value t224446[] = {listed({listed({listed({Value(f15694((-7.0), k_94073)), Value(60.0)}), listed({Value(f15694((-3.0), k_94073)), Value(40.0)}), listed({Value(f15694((-4.0), k_94073)), Value(8.0)})}), listed({listed({Value(f15694(7.0, k_94073)), Value(60.0)}), listed({Value(f15694(3.0, k_94073)), Value(40.0)}), listed({Value(f15694(5.0, k_94073)), Value(8.0)})}), listed({listed({Value(f15694((-6.0), k_94073)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f15694(6.0, k_94073)), Value(66.0)})}), listed({listed({Value(f15694((-3.0), k_94073)), Value(82.0)}), listed({Value(f15694(3.0, k_94073)), Value(82.0)})})}), dk_94072, Value(1.0)}; invoke(t224445, NM(210), SITE(140564), t224446, uint32_t(3)); }); });
(void)({ const Value t224447 = P15_94070; ({ const Value t224448[] = {listed({listed({Value(f15694((-3.6), k_94073)), Value(85.0)}), listed({Value(f15694((-3.4), k_94073)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f15694(3.4, k_94073)), Value(79.4), Value(f15694(3.6, k_94073)), Value(85.0)}), listed({Value(f15694(2.6, k_94073)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f15694((-2.6), k_94073)), Value(89.6), Value(f15694((-3.6), k_94073)), Value(85.0)})}), ({ const Value t224449 = T6_94069; ({ const Value t224450[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t224449, NM(484), SITE(140565), t224450, uint32_t(1)); }); }), Value(false)}; invoke(t224447, NM(722), SITE(140566), t224448, uint32_t(3)); }); });
if (less(get(P15_94070, NM(302), SITE(140567)), Value(0.5), 1)) {
{
for (Walk t224451(listed({Value((-1.0)), Value(1.0)})); t224451.next();) { Value d_94076 = t224451.now();
(void)({ const Value t224452 = P15_94070; ({ const Value t224453[] = {listed({listed({Value((num(d_94076) * f15694(0.8, k_94073))), Value(85.2)}), listed({Value((num(d_94076) * f15694(1.7, k_94073))), Value(84.7), Value((num(d_94076) * f15694(2.6, k_94073))), Value(85.2)})}), null, dk_94072}; invoke(t224452, NM(722), SITE(140568), t224453, uint32_t(3)); }); });
}
(void)({ const Value t224454 = P15_94070; ({ const Value t224455[] = {listed({listed({Value(f15694((-0.9), k_94073)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f15694(0.9, k_94073)), Value(81.4)})}), null, dk_94072}; invoke(t224454, NM(722), SITE(140569), t224455, uint32_t(3)); }); });
(void)({ const Value t224456 = P15_94070; ({ const Value t224457[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f15694(0.3, k_94073)), Value(83.0)}), listed({Value(f15694((-0.3), k_94073)), Value(82.8)})})}), dk_94072, Value(0.8)}; invoke(t224456, NM(210), SITE(140570), t224457, uint32_t(3)); }); });
}
}
(void)({ const Value t224458 = P15_94070; ({ const Value t224459[] = {listed({listed({Value(f15694((-3.2), k_94073)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f15694(3.2, k_94073)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f15694((-3.2), k_94073)), Value(89.6)})}), dk_94072, Value(false)}; invoke(t224458, NM(722), SITE(140571), t224459, uint32_t(3)); }); });
(void)({ const Value t224460 = P15_94070; ({ const Value t224461[] = {listed({listed({Value(f15694((-3.0), k_94073)), Value(60.0)}), listed({Value(f15694((-1.4), k_94073)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f15694(1.4, k_94073)), Value(63.6), Value(f15694(3.0, k_94073)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f15694((-3.0), k_94073)), Value(60.0)})}), q2_94071}; invoke(t224460, NM(722), SITE(140572), t224461, uint32_t(2)); }); });
if (less(({ const Value t224462[] = {K2_94067}; call(G.eve3_3928, undefined, t224462, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224463[] = {K2_94067, P15_94070, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_3933, undefined, t224463, uint32_t(8)); });
}
return undefined;
}
// campers 125725
Value w15720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94289 = c[0]; Value i_94290 = c[1]; Value T6_94291 = c[2]; 
Value P15_94292 = ({ const Value t225095[] = {K2_94289, T6_94291}; call(G.at10_4036, undefined, t225095, uint32_t(2)); }); Value f3_94293 = ({ const Value t225096[] = {K2_94289}; call(G.near6_3195, undefined, t225096, uint32_t(1)); }); Value s2_94294 = get(i_94290, NM(516), SITE(140875)); const Value t225097 = K2_94289; needObject(t225097); Value L5_94295 = get(t225097, NM(207), SITE(140876));
{ double e_94296 = 0.0;
for (; (e_94296 < 4.0); (e_94296 = (e_94296 + 1.0))) {
{
double a2_94297 = ({ double t225101 = ((-14.0) + (e_94296 * 8.0)); (t225101 + (2.0 * num(({ const Value t225099 = T6_94291; ({ const Value t225100[] = {Value(e_94296)}; invoke(t225099, NM(61), SITE(140877), t225100, uint32_t(1)); }); })))); }); Value q2_94298 = ({ Value t225103 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t225103, ({ const Value t225102[] = {add(Value(e_94296), s2_94294), Value(4.0)}; call(G.mod2_3982, undefined, t225102, uint32_t(2)); })); });
(void)({ const Value t225104 = P15_94292; ({ const Value t225105[] = {listed({listed({Value((a2_94297 - 2.3)), Value(0.0)}), listed({Value(a2_94297), Value(2.3)}), listed({Value((a2_94297 + 2.6)), Value(0.0)})}), ({ const Value t225106 = K2_94289; ({ const Value t225107[] = {({ const Value t225108 = K2_94289; ({ const Value t225109[] = {({ const Value t225110 = K2_94289; ({ const Value t225111[] = {({ const Value t225112 = L5_94295; ({ const Value t225113[] = {q2_94298}; invoke(t225112, NM(193), SITE(140878), t225113, uint32_t(1)); }); }), get(L5_94295, NM(104), SITE(140879)), Value(0.14)}; invoke(t225110, NM(480), SITE(140880), t225111, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t225114[] = {K2_94289}; call(G.eve3_3928, undefined, t225114, uint32_t(1)); }))))}; invoke(t225108, NM(480), SITE(140881), t225109, uint32_t(3)); }); })}; invoke(t225106, NM(479), SITE(140882), t225107, uint32_t(1)); }); })}; invoke(t225104, NM(487), SITE(140883), t225105, uint32_t(2)); }); });
(void)({ const Value t225115 = P15_94292; ({ const Value t225116[] = {listed({listed({Value((a2_94297 - 0.7)), Value(0.0)}), listed({Value(a2_94297), Value(1.5)}), listed({Value((a2_94297 + 0.6)), Value(0.0)})}), ({ const Value t225117[] = {({ const Value t225118 = K2_94289; ({ const Value t225119[] = {q2_94298, G.BLACK21_3911, Value(0.3)}; invoke(t225118, NM(480), SITE(140884), t225119, uint32_t(3)); }); })}; call(f3_94293, undefined, t225117, uint32_t(1)); }), Value(false)}; invoke(t225115, NM(487), SITE(140885), t225116, uint32_t(3)); }); });
if (less(({ const Value t225120[] = {K2_94289}; call(G.eve3_3928, undefined, t225120, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t225121[] = {K2_94289, ({ const Value t225122 = P15_94292; ({ const Value t225123[] = {Value(a2_94297)}; invoke(t225122, NM(481), SITE(140886), t225123, uint32_t(1)); }); }), ({ const Value t225124 = P15_94292; ({ const Value t225125[] = {Value(1.0)}; invoke(t225124, NM(485), SITE(140887), t225125, uint32_t(1)); }); }), Value((3.0 * num(get(P15_94292, NM(302), SITE(140888))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t225126[] = {K2_94289}; call(G.eve3_3928, undefined, t225126, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t225121, uint32_t(6)); });
}
}
} }
(void)({ const Value t225127[] = {K2_94289, P15_94292, Value(1.4), s2_94294}; call(G.fire3_4061, undefined, t225127, uint32_t(4)); });
(void)({ const Value t225128[] = {K2_94289, add(get(i_94290, NM(103), SITE(140889)), Value(1.6)), Value((num(get(i_94290, NM(522), SITE(140890))) - 0.5)), Value(3.0), s2_94294, Value(5.0), made(SHAPE(1576), {TX(1324), TX(1388)})}; call(G.crowd3_4038, undefined, t225128, uint32_t(7)); });
(void)({ const Value t225129[] = {K2_94289, P15_94292, listed({listed({Value((-19.0)), Value(9.0), TX(2441)}), listed({Value(18.0), Value(8.0), TX(2479)}), listed({Value(22.0), Value(10.0), TX(2441)})}), s2_94294}; call(G.trees_4041, undefined, t225129, uint32_t(4)); });
(void)({ const Value t225130[] = {K2_94289, add(get(i_94290, NM(103), SITE(140891)), Value(12.0)), get(i_94290, NM(522), SITE(140892)), TX(2440), Value((-1.0)), s2_94294}; call(G.park3_4039, undefined, t225130, uint32_t(6)); });
return undefined;
}
// vending 126499
Value w15793(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94743 = c[0]; Value q2_94744 = c[1]; Value T6_94745 = c[2]; 
Value P15_94746 = ({ const Value t226309[] = {K2_94743, T6_94745}; call(G.at11_4075, undefined, t226309, uint32_t(2)); }); double n3_94747 = (1.0 + double(i32((num(({ const Value t226310 = T6_94745; ({ const Value t226311[] = {Value(1.0)}; invoke(t226310, NM(61), SITE(141507), t226311, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_94748 = ({ const Value t226312[] = {K2_94743}; call(G.near6_3195, undefined, t226312, uint32_t(1)); }); const Value t226313 = K2_94743; needObject(t226313); Value L5_94749 = get(t226313, NM(207), SITE(141508));
(void)({ const Value t226314 = T6_94745; ({ const Value t226315[] = {get(T6_94745, NM(7), SITE(141509)), get(T6_94745, NM(8), SITE(141510)), Value((n3_94747 * 0.7))}; invoke(t226314, NM(239), SITE(141511), t226315, uint32_t(3)); }); });
(void)({ const Value t226316 = P15_94746; ({ const Value t226317[] = {Value((((-n3_94747) * 0.55) - 0.1)), Value(0.0), Value(((n3_94747 * 1.1) + 0.2)), Value(0.08), ({ const Value t226318[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_94748, undefined, t226318, uint32_t(1)); })}; invoke(t226316, NM(488), SITE(141512), t226317, uint32_t(5)); }); });
{ double e_94750 = 0.0;
for (; (e_94750 < n3_94747); (e_94750 = (e_94750 + 1.0))) {
(void)({ double t226321 = (((-n3_94747) * 0.55) + (e_94750 * 1.1)); f3846(K2_94743, P15_94746, Value(t226321), ({ Value t226320 = get(q2_94744, NM(532), SITE(141513)); add(t226320, Value(e_94750)); }), MISSING); });
} }
(void)({ const Value t226322 = P15_94746; ({ const Value t226323[] = {Value(((n3_94747 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t226324[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_94748, undefined, t226324, uint32_t(1)); })}; invoke(t226322, NM(488), SITE(141514), t226323, uint32_t(5)); }); });
(void)({ const Value t226325 = P15_94746; ({ const Value t226326[] = {Value(((n3_94747 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t226327[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94748, undefined, t226327, uint32_t(1)); }), Value(false)}; invoke(t226325, NM(349), SITE(141515), t226326, uint32_t(5)); }); });
(void)({ const Value t226328 = P15_94746; ({ const Value t226329[] = {Value(((n3_94747 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t226330[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94748, undefined, t226330, uint32_t(1)); }), Value(false)}; invoke(t226328, NM(349), SITE(141516), t226329, uint32_t(5)); }); });
if (less(({ const Value t226331[] = {K2_94743}; call(G.eve3_3928, undefined, t226331, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t226332 = get(K2_94743, NM(186), SITE(141517)); invoke(t226332, NM(35), SITE(141518), nullptr, uint32_t(0)); });
(void)({ const Value t226333 = get(K2_94743, NM(186), SITE(141519)); ({ const Value t226334[] = {({ const Value t226335 = P15_94746; ({ const Value t226336[] = {Value(0.0)}; invoke(t226335, NM(481), SITE(141520), t226336, uint32_t(1)); }); }), ({ const Value t226337 = P15_94746; ({ const Value t226338[] = {Value((-0.05))}; invoke(t226337, NM(485), SITE(141521), t226338, uint32_t(1)); }); })}; invoke(t226333, NM(187), SITE(141522), t226334, uint32_t(2)); }); });
(void)({ const Value t226339 = get(K2_94743, NM(186), SITE(141523)); ({ const Value t226340[] = {Value(1.0), Value(0.16)}; invoke(t226339, NM(188), SITE(141524), t226340, uint32_t(2)); }); });
(void)({ const Value t226341[] = {K2_94743, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_94746, NM(302), SITE(141525))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t226342[] = {K2_94743}; call(G.eve3_3928, undefined, t226342, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t226341, uint32_t(6)); });
(void)({ const Value t226343 = get(K2_94743, NM(186), SITE(141526)); invoke(t226343, NM(40), SITE(141527), nullptr, uint32_t(0)); });
{ double e_94751 = 0.0;
for (; (e_94751 < 4.0); (e_94751 = (e_94751 + 1.0))) {
{
double a2_94752 = ({ double t226346 = ({ Value t226345 = get(K2_94743, NM(507), SITE(141528)); (num(t226345) * (1.7 + (e_94751 * 0.3))); }); (t226346 + (e_94751 * 2.0)); });
(void)({ const Value t226347 = P15_94746; ({ const Value t226348[] = {Value((std::sin(a2_94752) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_94752 * 1.7) + e_94751))))), Value(0.03), ({ const Value t226349 = K2_94743; ({ const Value t226350[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t226351[] = {K2_94743}; call(G.eve3_3928, undefined, t226351, uint32_t(1)); }))))}; invoke(t226349, NM(479), SITE(141529), t226350, uint32_t(2)); }); }), Value(false)}; invoke(t226347, NM(349), SITE(141530), t226348, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t226352 = T6_94745; ({ const Value t226353[] = {Value(3.0)}; invoke(t226352, NM(61), SITE(141531), t226353, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t226354[] = {K2_94743}; call(G.hourOf_3917, undefined, t226354, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t226355 = K2_94743; ({ const Value t226356[] = {Value((num(get(q2_94744, NM(103), SITE(141532))) - 0.3)), Value((num(get(q2_94744, NM(522), SITE(141533))) - 0.3)), ({ Obj* t226357 = object(3); copyInto(t226357, ({ const Value t226358 = K2_94743; ({ const Value t226359[] = {get(q2_94744, NM(532), SITE(141534))}; invoke(t226358, NM(578), SITE(141535), t226359, uint32_t(1)); }); })); t226357->put(NM(361), TX(490)); t226357->put(NM(370), Value(1.0)); Value{t226357}; })}; invoke(t226355, NM(579), SITE(141536), t226356, uint32_t(3)); }); });
}
return undefined;
}
// routesign 126635
Value w15808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94837 = c[0]; Value q2_94838 = c[1]; Value T6_94839 = c[2]; 
Value P15_94840 = ({ const Value t226629[] = {K2_94837, T6_94839}; call(G.at11_4075, undefined, t226629, uint32_t(2)); }); Value f3_94841 = ({ const Value t226630[] = {K2_94837}; call(G.near6_3195, undefined, t226630, uint32_t(1)); }); const Value t226633 = listOf(({ Value t226632 = G.ROUTES_4089; element(t226632, ({ const Value t226631[] = {get(q2_94838, NM(532), SITE(141697)), Value(8.0)}; call(G.mod2_3982, undefined, t226631, uint32_t(2)); })); })); Value near1_94842 = element(t226633, 0.0); Value far1_94843 = element(t226633, 1.0); Value gap3_94844 = element(t226633, 2.0); Value no_94845 = element(t226633, 3.0); Value n3_94846 = ({ Value t226635; t226635 = ({ const Value t226639 = ({ Value t226638 = get(get(get(K2_94837, NM(515), SITE(141698)), NM(104), SITE(141699)), NM(649), SITE(141700)); element(t226638, get(({ const Value t226636 = get(K2_94837, NM(515), SITE(141701)); ({ const Value t226637[] = {get(q2_94838, NM(103), SITE(141702))}; invoke(t226636, NM(81), SITE(141703), t226637, uint32_t(1)); }); }), NM(623), SITE(141704))); }); if (t226639.none()) goto L226634; get(t226639, NM(366), SITE(141705)); }); L226634: t226635; });
double w_94847 = 3.4; Value col_94848 = (truthy(n3_94846) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W9_94849 = ({ const Value t226640[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94841, undefined, t226640, uint32_t(1)); });
(void)({ const Value t226641 = P15_94840; ({ const Value t226642[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t226643[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94841, undefined, t226643, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P15_94840, NM(302), SITE(141706))))))}; invoke(t226641, NM(210), SITE(141707), t226642, uint32_t(3)); }); });
(void)({ const Value t226644[] = {K2_94837, P15_94840, Value(((-w_94847) / 2.0)), Value(2.3), Value(w_94847), Value(1.7), col_94848}; call(G.blue_4086, undefined, t226644, uint32_t(7)); });
{ double e_94850 = 0.0;
for (; (e_94850 < 2.0); (e_94850 = (e_94850 + 1.0))) {
{
const Value t226647 = listOf(({ Value t226646 = G.PLACES4_4088; element(t226646, (truthy(e_94850) ? far1_94843 : near1_94842)); })); Value jp_94851 = element(t226647, 0.0); Value en_94852 = element(t226647, 1.0); double y_94853 = (3.32 - (e_94850 * 0.74)); double km_94854 = ({ double t226649 = (3.0 + double(i32((num(({ const Value t226648[] = {get(q2_94838, NM(532), SITE(141708)), Value(8.0)}; call(G.hash_268, undefined, t226648, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t226649 + (e_94850 * num(gap3_94844))); });
(void)({ const Value t226650 = P15_94840; ({ const Value t226651[] = {jp_94851, Value((-1.5)), Value(y_94853), Value(0.42), W9_94849, TX(13)}; invoke(t226650, NM(39), SITE(141709), t226651, uint32_t(6)); }); });
(void)({ const Value t226652 = P15_94840; ({ const Value t226653[] = {en_94852, Value((-0.42)), Value((y_94853 + 0.04)), Value(0.22), W9_94849, TX(13)}; invoke(t226652, NM(39), SITE(141710), t226653, uint32_t(6)); }); });
(void)({ const Value t226654 = P15_94840; ({ const Value t226655[] = {add(Value(km_94854), TX(2)), Value(1.52), Value(y_94853), Value(0.36), W9_94849, TX(9)}; invoke(t226654, NM(39), SITE(141711), t226655, uint32_t(6)); }); });
}
} }
(void)({ const Value t226656 = P15_94840; ({ const Value t226657[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t226658[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94841, undefined, t226658, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P15_94840, NM(302), SITE(141712))))))}; invoke(t226656, NM(210), SITE(141713), t226657, uint32_t(3)); }); });
(void)({ const Value t226659 = P15_94840; ({ const Value t226660[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t226661[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_94841, undefined, t226661, uint32_t(1)); })}; invoke(t226659, NM(487), SITE(141714), t226660, uint32_t(2)); }); });
(void)({ const Value t226662 = P15_94840; ({ const Value t226663[] = {Value(toStr(no_94845)), Value(0.0), Value(1.78), Value(0.27), W9_94849}; invoke(t226662, NM(39), SITE(141715), t226663, uint32_t(5)); }); });
return undefined;
}
// bow2 128944
Value w16009(const Call& c) { (void)c;     Value p_95920 = c[0]; Value o_95921 = c[1]; 
Value k_95922 = (less(o_95921, Value(0.0), 0) ? get(p_95920, NM(1859), SITE(143251)) : get(p_95920, NM(1503), SITE(143252))); double d_95923 = std::fabs(num(o_95921));
if ((!less(k_95922, Value(0.00002), 1) || (d_95923 < 60.0))) {
return o_95921;
}
double R6_95924 = ((0.9 / num(k_95922)) - 60.0);
return Value((Jsign(num(o_95921)) * (60.0 + (R6_95924 * std::tanh(((d_95923 - 60.0) / R6_95924))))));
}
// function 129720
Value w16081(const Call& c) { (void)c;   const Value X_96198 = c.fn->held_()[0];  Value b_96199 = c[0]; 
return Value((less(X_96198, get(b_96199, NM(103), SITE(143675)), 1) && less(X_96198, get(b_96199, NM(101), SITE(143676)), 0)));
}
// face 132955
Value w16264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97218 = c[0]; Value c2_97219 = c[1]; Value t231200 = c[2]; if (t231200.undef()) t231200 = Value(3.0); Value k_97220 = t231200; Value t231201 = c[3]; if (t231201.undef()) t231201 = Value(0.0); Value t_97221 = t231201; 
(void)({ const Value t231202 = get(self, NM(116), SITE(144484)); ({ const Value t231203[] = {made(SHAPE(2252), {p_97218, c2_97219, k_97220, t_97221, get(self, NM(127), SITE(144485)), Value(({ Value t231204 = element(element(p_97218, 0.0), 2.0); Value t231205 = element(element(p_97218, 1.0), 2.0); Value t231206 = element(element(p_97218, 2.0), 2.0); Jmin(Jmin(Jmin(num(t231204), num(t231205)), num(t231206)), num(element(element(p_97218, 3.0), 2.0))); }))})}; invoke(t231202, NM(2), SITE(144486), t231203, uint32_t(1)); }); });
return undefined;
}
// function 136858
Value w16678(const Call& c) { (void)c;   const Value h4_99546 = c.fn->held_()[0];  Value s2_99556 = c[0]; 
return Value((less(s2_99556, add(get(h4_99546, NM(60), SITE(147065)), Value(12.0)), 1) && less(s2_99556, Value((num(get(h4_99546, NM(129), SITE(147066))) - 12.0)), 0)));
}
// function 136894
Value w16696(const Call& c) { (void)c;   const Value o_99604 = c.fn->held_()[0];  Value f3_99608 = c[0]; 
return Value((num(({ const Value t235945[] = {f3_99608}; call(o_99604, undefined, t235945, uint32_t(1)); })) - 1.15));
}
// function 136899
Value w16701(const Call& c) { (void)c;   const Value h4_99614 = c.fn->held_()[0];  Value s2_99623 = c[0]; 
return Value((less(s2_99623, add(get(h4_99614, NM(60), SITE(147107)), Value(8.0)), 1) && less(s2_99623, Value((num(get(h4_99614, NM(129), SITE(147108))) - 8.0)), 0)));
}
// across4 137348
Value f16773(Value key7_100029, double o_100030, double w_100031, double y_100032, double h4_100033, Value put7_99983, Value f3_100027, Value out10_99974) { 
return ({ const Value t236581[] = {key7_100029, f16766(f3_100027, Value((o_100030 - (w_100031 / 2.0))), Value(y_100032), out10_99974), f16766(f3_100027, Value((o_100030 + (w_100031 / 2.0))), Value(y_100032), out10_99974), f16766(f3_100027, Value((o_100030 + (w_100031 / 2.0))), Value((y_100032 + h4_100033)), out10_99974), f16766(f3_100027, Value((o_100030 - (w_100031 / 2.0))), Value((y_100032 + h4_100033)), out10_99974)}; call(put7_99983, undefined, t236581, uint32_t(5)); });
}
// barrier 138801
Value w16831(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_8165;
}
// stalls2 141065
Value w16931(const Call& c) { (void)c;     Value w_100528 = c[0]; Value X_100529 = c[1]; 
Value R6_100530 = ({ const Value t237626 = get(({ const Value t237624 = w_100528; ({ const Value t237625[] = {X_100529}; invoke(t237624, NM(455), SITE(148436), t237625, uint32_t(1)); }); }), NM(329), SITE(148437)); truthy(t237626) ? t237626 : Value(object()); });
return Value((equal(get(get(w_100528, NM(104), SITE(148442)), NM(80), SITE(148443)), TX(487)) ? (truthy(get(R6_100530, NM(1675), SITE(148438))) ? 5.6 : 0.0) : ((equal(get(get(w_100528, NM(104), SITE(148439)), NM(80), SITE(148440)), TX(527)) && !equal(get(R6_100530, NM(256), SITE(148441)), TX(53))) ? 7.3 : 0.0)));
}
// calm 141396
Value w16972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100708 = c[0]; Value side8_100709 = c[1]; Value o_100710 = c[2]; Value z_100711 = c[3]; 
return ({ const Value t238101 = self; ({ const Value t238102[] = {p_100708, side8_100709, o_100710, z_100711}; invoke(t238101, NM(1528), SITE(148827), t238102, uint32_t(4)); }); });
}
// linesOf 141490
Value w16985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100799 = c[0]; 
Value L5_100800 = ({ const Value t238255 = self; Value t238254 = get(t238255, NM(3489), SITE(148944)); if (t238254.none()) { t238254 = construct(global(NM(653), SITE(148946)), nullptr, uint32_t(0)); set(t238255, NM(3489), t238254, SITE(148945)); } t238254; });
Value q2_100801 = ({ const Value t238256 = L5_100800; ({ const Value t238257[] = {k_100799}; invoke(t238256, NM(75), SITE(148947), t238257, uint32_t(1)); }); });
if (truthy(q2_100801)) {
return q2_100801;
}
if (less(get(L5_100800, NM(111), SITE(148948)), Value(160.0), 1)) {
(void)({ const Value t238258 = L5_100800; invoke(t238258, NM(478), SITE(148949), nullptr, uint32_t(0)); });
}
double S03_100802 = (num(k_100799) * G.PIECE_4692); Value l_100803 = Value(array());
for (Walk t238259(({ const Value t238260 = self; ({ const Value t238261[] = {k_100799}; invoke(t238260, NM(1480), SITE(148950), t238261, uint32_t(1)); }); })); t238259.next();) { Value u_100807 = t238259.now();
(void)({ const Value t238262 = l_100803; ({ const Value t238263[] = {add(Value(S03_100802), u_100807)}; invoke(t238262, NM(2), SITE(148951), t238263, uint32_t(1)); }); });
}
for (Walk t238264(({ const Value t238265 = self; ({ const Value t238266[] = {Value(S03_100802), Value(G.PIECE_4692), Value(true)}; invoke(t238265, NM(1224), SITE(148952), t238266, uint32_t(3)); }); })); t238264.next();) { Value s2_100808 = t238264.now();
if ((less(s2_100808, Value((S03_100802 + 0.005)), 1) && less(s2_100808, Value(((S03_100802 + G.PIECE_4692) - 0.005)), 0))) {
(void)({ const Value t238267 = l_100803; ({ const Value t238268[] = {s2_100808}; invoke(t238267, NM(2), SITE(148953), t238268, uint32_t(1)); }); });
}
}
(void)({ const Value t238269 = l_100803; ({ const Value t238270[] = {Value(function(w16986, "", 2, {}, 2))}; invoke(t238269, NM(78), SITE(148954), t238270, uint32_t(1)); }); });
{ double i_100811 = (num(lengthOf(l_100803, SITE(148955))) - 2.0);
for (; (i_100811 > 0.0); (i_100811 = (i_100811 - 1.0))) {
if ((({ Value t238272 = element(l_100803, (i_100811 + 1.0)); (num(t238272) - num(element(l_100803, i_100811))); }) < 0.000001)) {
(void)({ const Value t238273 = l_100803; ({ const Value t238274[] = {Value(i_100811), Value(1.0)}; invoke(t238273, NM(540), SITE(148956), t238274, uint32_t(2)); }); });
}
} }
Value out10_100804 = made(SHAPE(2313), {({ const Value t238275 = get(self, NM(4), SITE(148957)); ({ const Value t238276[] = {Value((S03_100802 - 700.0)), Value(((S03_100802 + G.PIECE_4692) + 700.0))}; invoke(t238275, NM(100), SITE(148958), t238276, uint32_t(2)); }); }), Value(0.0), Value(0.0), Value(0.0)});
Value D11_100805 = ({ const Value t238277 = self; ({ const Value t238278[] = {k_100799}; invoke(t238277, NM(3490), SITE(148959), t238278, uint32_t(1)); }); }); double n3_100806 = (num(lengthOf(l_100803, SITE(148960))) - 1.0);
(void)({ const Value t238279 = L5_100800; ({ const Value t238280[] = {k_100799, (q2_100801 = ({ const Value t238281 = l_100803; ({ const Value t238282[] = {Value(function(w16987, "", 2, {out10_100804, D11_100805, k_100799, Value(n3_100806), self}, 2))}; invoke(t238281, NM(16), SITE(148961), t238282, uint32_t(1)); }); }))}; invoke(t238279, NM(76), SITE(148962), t238280, uint32_t(2)); }); });
if (truthy(({ const Value t238283 = self; invoke(t238283, NM(3023), SITE(148963), nullptr, uint32_t(0)); }))) {
{
Value far8_100814 = ({ const Value t238284[] = {D11_100805}; call(G.outer_4702, undefined, t238284, uint32_t(1)); });
Value lo_100815 = element(q2_100801, 0.0);
{ double i_100816 = 1.0;
for (; (i_100816 <= n3_100806); (i_100816 = (i_100816 + 1.0))) {
if (truthy(({ const Value t238286[] = {Value((num(get(({ Value t238287 = q2_100801; element(t238287, i_100816); }), NM(103), SITE(148964))) - S03_100802))}; call(G.onGrid_4703, undefined, t238286, uint32_t(1)); }))) {
{
for (Walk t238288(q2_100801); t238288.next();) { Value e_100817 = t238288.now();
if ((({ Value t238289 = get(e_100817, NM(103), SITE(148965)); less(t238289, get(lo_100815, NM(103), SITE(148966)), 1); }) && ({ Value t238291 = get(e_100817, NM(103), SITE(148967)); less(t238291, get(({ Value t238290 = q2_100801; element(t238290, i_100816); }), NM(103), SITE(148968)), 0); }))) {
{
(void)({ const Value t238292 = lo_100815; set(e_100817, NM(319), t238292, SITE(148969)); t238292; });
(void)({ const Value t238294 = ({ Value t238293 = q2_100801; element(t238293, i_100816); }); set(e_100817, NM(320), t238294, SITE(148970)); t238294; });
(void)({ const double t238299 = ({ double t238298 = ({ Value t238295 = get(e_100817, NM(103), SITE(148971)); (num(t238295) - num(get(lo_100815, NM(103), SITE(148972)))); }); (t238298 / ({ Value t238297 = get(({ Value t238296 = q2_100801; element(t238296, i_100816); }), NM(103), SITE(148973)); (num(t238297) - num(get(lo_100815, NM(103), SITE(148974)))); })); }); set(e_100817, NM(125), Value(t238299), SITE(148975)); t238299; });
(void)({ const Value t238300 = far8_100814; set(e_100817, NM(57), t238300, SITE(148976)); t238300; });
}
}
}
(void)(lo_100815 = ({ Value t238301 = q2_100801; element(t238301, i_100816); }));
}
}
} }
}
}
return q2_100801;
}
// one11 141750
Value f17014(Value R6_101048, Value m3_101049, Value side8_101039, Value w_101040, Value X_101036, Value z_101037, Value h4_101038, Box* k_101046) { Globals& G = *now_; 
Value F6_101050 = get(R6_101048, NM(138), SITE(149311));
if ((!truthy(F6_101050) || less(m3_101049, Value(0.01), 0))) {
return undefined;
}
double S44_101051 = ((num(side8_101039) * 40.0) + 760.0); Value g_101052 = ({ const Value t238743[] = {get(w_101040, NM(516), SITE(149312)), Value((S44_101051 + 10.0)), Value(({ double t238744 = (num(X_101036) / (90.0 + (num(z_101037) * 0.22))); (t238744 + (num(z_101037) / 700.0)); }))}; call(G.noise_269, undefined, t238743, uint32_t(3)); }); double more8_101053 = (Jmax(0.0, (num(({ const Value t238745 = get(R6_101048, NM(1118), SITE(149313)); truthy(t238745) ? t238745 : Value(0.0); })) - 0.5)) * 1.2); double lo_101054 = ({ Value t238752 = ({ Value t238748 = element(F6_101050, 0.0); add(t238748, Value((46.0 * num(({ const Value t238746[] = {get(w_101040, NM(516), SITE(149314)), Value((S44_101051 + 14.0)), Value(({ double t238747 = (num(X_101036) / 90.0); (t238747 + (num(z_101037) / 160.0)); }))}; call(G.noise_269, undefined, t238746, uint32_t(3)); }))))); }); Jmax(num(t238752), num(({ Value t238751 = add(({ const Value t238749 = w_101040; ({ const Value t238750[] = {X_101036}; invoke(t238749, NM(42), SITE(149315), t238750, uint32_t(1)); }); }), Value(10.0)); add(t238751, Value((50.0 * num(g_101052)))); }))); }); Value hi_101055 = ({ Value t238754 = element(F6_101050, 1.0); add(t238754, Value((110.0 * num(({ const Value t238753[] = {get(w_101040, NM(516), SITE(149316)), Value(S44_101051), Value((num(X_101036) / 220.0))}; call(G.noise_269, undefined, t238753, uint32_t(3)); }))))); });
(void)(k_101046->v = ({ Value t238760 = k_101046->v; add(t238760, Value(({ double t238759 = ({ double t238757 = (num(m3_101049) * num(({ const Value t238755[] = {h4_101038, Value(lo_101054), Value((lo_101054 + 9.0))}; call(G.ease_267, undefined, t238755, uint32_t(3)); }))); (t238757 * (1.0 - num(({ const Value t238756[] = {h4_101038, Value((num(hi_101055) - 30.0)), add(hi_101055, Value(10.0))}; call(G.ease_267, undefined, t238756, uint32_t(3)); })))); }); (t238759 * (1.0 - num(({ const Value t238758[] = {g_101052, Value((0.1 + more8_101053)), Value((0.4 + more8_101053))}; call(G.ease_267, undefined, t238758, uint32_t(3)); })))); }))); }));
return undefined;
}
// function 142088
Value w17073(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_101355 = c.fn->held_()[0]; const Value a2_101351 = c.fn->held_()[1]; const Value b_101352 = c.fn->held_()[2]; const double ds_101353 = num(c.fn->held_()[3]);  Value v_101365 = c[0]; 
return Value((num(v_101365) * num((truthy(bore2_101355) ? ({ const Value t239468[] = {Value((1.0 + ((({ Value t239469 = get(a2_101351, NM(1012), SITE(150005)); (num(t239469) - num(get(b_101352, NM(1012), SITE(150006)))); }) / Jmax(0.1, ds_101353)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t239468, uint32_t(3)); }) : Value(0.62)))));
}
// function 142118
Value w17086(const Call& c) { (void)c;   const Value X2_101379 = c.fn->held_()[0]; const Value r4_101380 = c.fn->held_()[1];  Value q2_101384 = c[0]; 
return Value(({ double t239499 = std::fabs((num(X2_101379) - num(get(q2_101384, NM(103), SITE(150038))))); less(Value(t239499), add(Value(120.0), r4_101380), 0); }));
}
// function 142443
Value w17144(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101660 = c.fn->held_()[0];  Value i_101665 = c[0]; 
return Value(((equal(get(i_101665, NM(83), SITE(150503)), TX(54)) || (equal(get(i_101665, NM(83), SITE(150504)), TX(55)) && ({ Value t240066 = get(i_101665, NM(516), SITE(150505)); !equal(t240066, ({ 0.0; undefined; })); }))) && ({ double t240067 = std::fabs((num(s2_101660) - num(get(i_101665, NM(103), SITE(150506))))); less(Value(t240067), add(get(G.STOP_1423, NM(123), SITE(150507)), Value(40.0)), 0); })));
}
// Q6 142481
Value f17160(Value X_101721, double off3_101722, Value h4_101723, Value C7_101675, Value at19_101667, Value o_101708, Value side8_101687, Box* gb_101703, Value g_101701, Box* ga_101702, Value to2_101704) { 
Value p_101724 = ({ const Value t240218[] = {X_101721}; call(C7_101675, undefined, t240218, uint32_t(1)); }); Value u_101725 = f17157(X_101721, gb_101703, g_101701, ga_101702);
return ({ const Value t240219[] = {p_101724, ({ Value t240221 = ({ const Value t240220[] = {p_101724}; call(o_101708, undefined, t240220, uint32_t(1)); }); add(t240221, Value((num(side8_101687) * off3_101722))); }), Value(({ Value t240223 = ({ Value t240222 = get(p_101724, NM(552), SITE(150635)); add(t240222, Value((num(add(h4_101723, Value(f17159(X_101721, g_101701, to2_101704)))) * num(u_101725)))); }); (num(t240223) - (less(u_101725, Value(0.999), 0) ? (0.3 * (1.0 - num(u_101725))) : 0.0)); }))}; call(at19_101667, undefined, t240219, uint32_t(3)); });
}
// S44 142493
Value f17163(double h0_101734, double h1_101735, Value col_101736, double off3_101737, double off1_101738, Value L5_101666, Value A3_101731, Value B14_101732, Value C7_101675, Value at19_101667, Value o_101708, Value side8_101687, Box* gb_101703, Value g_101701, Box* ga_101702, Value to2_101704) { if (missing(off3_101737)) off3_101737 = 0.0; if (missing(off1_101738)) off1_101738 = off3_101737; 
return ({ const Value t240230 = L5_101666; ({ const Value t240231[] = {f17160(A3_101731, off3_101737, Value(h0_101734), C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704), f17160(B14_101732, off3_101737, Value(h0_101734), C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704), f17160(B14_101732, off1_101738, Value(h1_101735), C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704), f17160(A3_101731, off1_101738, Value(h1_101735), C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704), col_101736, Value(3.0)}; invoke(t240230, NM(767), SITE(150641), t240231, uint32_t(6)); }); });
}
// quad2 143239
Value f17261(Value L5_102447, Value a2_102448, Value b_102449, Value y02_102450, Value y12_102451, double ua_102452, double ub_102453, Value c2_102422) { 
double va_102454 = ({ double t241671 = (num(get(c2_102422, NM(369), SITE(152248))) - num(y02_102450)); (t241671 / ({ Value t241670 = get(c2_102422, NM(369), SITE(152249)); (num(t241670) - num(get(c2_102422, NM(368), SITE(152250)))); })); }); double vb_102455 = ({ double t241673 = (num(get(c2_102422, NM(369), SITE(152251))) - num(y12_102451)); (t241673 / ({ Value t241672 = get(c2_102422, NM(369), SITE(152252)); (num(t241672) - num(get(c2_102422, NM(368), SITE(152253)))); })); });
(void)({ const Value t241674 = L5_102447; ({ const Value t241675[] = {element(a2_102448, 0.0), add(element(a2_102448, 2.0), y02_102450), element(a2_102448, 1.0), Value(ua_102452), Value(va_102454), element(b_102449, 0.0), add(element(b_102449, 2.0), y02_102450), element(b_102449, 1.0), Value(ub_102453), Value(va_102454), element(b_102449, 0.0), add(element(b_102449, 2.0), y12_102451), element(b_102449, 1.0), Value(ub_102453), Value(vb_102455), element(a2_102448, 0.0), add(element(a2_102448, 2.0), y02_102450), element(a2_102448, 1.0), Value(ua_102452), Value(va_102454), element(b_102449, 0.0), add(element(b_102449, 2.0), y12_102451), element(b_102449, 1.0), Value(ub_102453), Value(vb_102455), element(a2_102448, 0.0), add(element(a2_102448, 2.0), y12_102451), element(a2_102448, 1.0), Value(ua_102452), Value(vb_102455)}; invoke(t241674, NM(2), SITE(152254), t241675, uint32_t(30)); }); });
return undefined;
}
// lifeOf 143501
Value w17291(const Call& c) { Globals& G = *now_; (void)c;     Value p_102681 = c[0]; 
return Value(({ Value t242112 = ({ const Value t242110[] = {Value((num(p_102681) / 0.16))}; call(G.soft7_4743, undefined, t242110, uint32_t(1)); }); (num(t242112) * num(({ const Value t242111[] = {Value(((1.0 - num(p_102681)) / 0.2))}; call(G.soft7_4743, undefined, t242111, uint32_t(1)); }))); }));
}
// line6 144368
Value w17366(const Call& c) { Globals& G = *now_; (void)c;     Value l_103011 = c[0]; Value x_103012 = c[1]; 
if (less(x_103012, element(element(l_103011, 0.0), 0.0), 2)) {
return element(element(l_103011, 0.0), 1.0);
}
{ double i_103013 = 1.0;
for (; ({ double t243048 = i_103013; less(Value(t243048), lengthOf(l_103011, SITE(153592)), 0); }); (i_103013 = (i_103013 + 1.0))) {
if (less(x_103012, element(element(l_103011, i_103013), 0.0), 2)) {
return ({ const Value t243049[] = {element(element(l_103011, (i_103013 - 1.0)), 1.0), element(element(l_103011, i_103013), 1.0), Value(({ double t243051 = (num(x_103012) - num(element(element(l_103011, (i_103013 - 1.0)), 0.0))); (t243051 / Jmax(0.000001, ({ Value t243050 = element(element(l_103011, i_103013), 0.0); (num(t243050) - num(element(element(l_103011, (i_103013 - 1.0)), 0.0))); }))); }))}; call(G.mix3_265, undefined, t243049, uint32_t(3)); });
}
} }
return element(({ const Value t243052 = l_103011; ({ const Value t243053[] = {Value((-1.0))}; invoke(t243052, NM(81), SITE(153593), t243053, uint32_t(1)); }); }), 1.0);
}
// specOf 145661
Value w17438(const Call& c) { Globals& G = *now_; (void)c;     Value o_103294 = c[0]; Value land3_103295 = c[1]; 
return (truthy(get(o_103294, NM(1518), SITE(153811))) ? listed({glue({TX(72), get(o_103294, NM(152), SITE(153790)), TX(115), Value(Jmod(num(({ const Value t243441 = get(o_103294, NM(80), SITE(153791)); truthy(t243441) ? t243441 : Value(0.0); })), 60.0)), (truthy(get(o_103294, NM(654), SITE(153792))) ? TX(246) : TX(2)), (truthy(({ const Value t243442[] = {o_103294}; call(G.nobody_4784, undefined, t243442, uint32_t(1)); })) ? TX(6147) : TX(2))}), made(SHAPE(2370), {get(o_103294, NM(152), SITE(153793)), Value(Jmod(num(({ const Value t243443 = get(o_103294, NM(80), SITE(153794)); truthy(t243443) ? t243443 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_103294, NM(654), SITE(153795)))), ({ const Value t243444[] = {o_103294}; call(G.nobody_4784, undefined, t243444, uint32_t(1)); })})}) : listed({({ const Value t243459 = ({ Arr* t243445 = array(10); t243445->push(get(o_103294, NM(152), SITE(153796))); t243445->push(({ const Value t243446 = get(o_103294, NM(148), SITE(153797)); truthy(t243446) ? t243446 : TX(2); })); t243445->push(get(o_103294, NM(193), SITE(153798))); t243445->push(({ const Value t243447 = get(o_103294, NM(1150), SITE(153799)); truthy(t243447) ? t243447 : TX(2); })); t243445->push(({ const Value t243448 = get(o_103294, NM(829), SITE(153800)); truthy(t243448) ? t243448 : TX(2); })); t243445->push(({ const Value t243449 = get(o_103294, NM(417), SITE(153801)); truthy(t243449) ? t243449 : TX(2); })); t243445->push(({ const Value t243451 = ({ const Value t243450[] = {o_103294, land3_103295}; call(G.carries_4782, undefined, t243450, uint32_t(2)); }); truthy(t243451) ? t243451 : TX(2); })); spread(t243445, ({ const Value t243452 = global(NM(50), SITE(153802)); ({ const Value t243453[] = {({ const Value t243455 = ({ const Value t243454[] = {o_103294}; call(G.wears_4783, undefined, t243454, uint32_t(1)); }); truthy(t243455) ? t243455 : Value(object()); })}; invoke(t243452, NM(1419), SITE(153803), t243453, uint32_t(1)); }); })); t243445->push((truthy(({ const Value t243456[] = {o_103294}; call(G.nobody_4784, undefined, t243456, uint32_t(1)); })) ? TX(6147) : TX(2))); t243445->push(({ const Value t243458 = ({ const Value t243457[] = {land3_103295}; call(G.HAND3_4785, undefined, t243457, uint32_t(1)); }); truthy(t243458) ? t243458 : TX(2); })); Value{t243445}; }); ({ const Value t243460[] = {TX(254)}; invoke(t243459, NM(17), SITE(153804), t243460, uint32_t(1)); }); }), made(SHAPE(2371), {get(o_103294, NM(152), SITE(153805)), get(o_103294, NM(148), SITE(153806)), get(o_103294, NM(193), SITE(153807)), get(o_103294, NM(1150), SITE(153808)), get(o_103294, NM(829), SITE(153809)), get(o_103294, NM(417), SITE(153810)), land3_103295, ({ const Value t243462 = ({ const Value t243461[] = {o_103294, land3_103295}; call(G.carries_4782, undefined, t243461, uint32_t(2)); }); truthy(t243462) ? t243462 : ({ 0.0; undefined; }); }), ({ const Value t243463[] = {o_103294}; call(G.wears_4783, undefined, t243463, uint32_t(1)); }), ({ const Value t243464[] = {o_103294}; call(G.nobody_4784, undefined, t243464, uint32_t(1)); })})}));
}
// function 146033
Value w17484(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t243885; t243885 = ({ const Value t243886 = G.spare2_4792; if (t243886.none()) goto L243884; invoke(t243886, NM(3578), SITE(154338), nullptr, uint32_t(0)); }); L243884: t243885; });
(void)({ Value t243888; t243888 = ({ const Value t243889 = G.spare22_4793; if (t243889.none()) goto L243887; invoke(t243889, NM(3578), SITE(154339), nullptr, uint32_t(0)); }); L243887: t243888; });
(void)(G.spare2_4792 = (G.spare22_4793 = null));
return undefined;
}
// cut3 150218
double f17839(Value m4_105609, Value L5_105604, Value half6_105599) { 
double n3_105610 = 0.0;
for (Walk t249666(L5_105604); t249666.next();) { Value q2_105611 = t249666.now();
for (Walk t249667(listed({Value(((num(m4_105609) - num(half6_105599)) - 0.8)), add(add(m4_105609, half6_105599), Value(0.8))})); t249667.next();) { Value e_105612 = t249667.now();
if ((({ Value t249668 = element(q2_105611, 0.0); less(t249668, Value((num(e_105612) - 0.15)), 0); }) && ({ Value t249669 = element(q2_105611, 1.0); less(t249669, add(e_105612, Value(0.15)), 1); }))) {
(n3_105610 = (n3_105610 + 1.0));
}
}
}
return n3_105610;
}
// set 150676
Value w17889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105824 = c[0]; 
if (({ Value t250339 = get(self, NM(1146), SITE(160070)); !equal(t250339, get(q2_105824, NM(1146), SITE(160071))); })) {
{
(void)({ const Value t250340 = get(q2_105824, NM(1146), SITE(160072)); set(self, NM(1146), t250340, SITE(160073)); t250340; });
(void)({ const Value t250342 = ({ const Value t250341[] = {get(q2_105824, NM(1146), SITE(160074))}; call(G.paneOf_983, undefined, t250341, uint32_t(1)); }); set(self, NM(124), t250342, SITE(160075)); t250342; });
(void)({ const Value t250343 = self; invoke(t250343, NM(478), SITE(160076), nullptr, uint32_t(0)); });
(void)({ const Value t250347 = ({ const Value t250346 = ({ const Value t250345 = ({ const Value t250344 = null; set(self, NM(193), t250344, SITE(160077)); t250344; }); set(self, NM(3189), t250345, SITE(160078)); t250345; }); set(self, NM(54), t250346, SITE(160079)); t250346; }); set(self, NM(49), t250347, SITE(160080)); t250347; });
(void)({ const double t250349 = ({ const double t250348 = 0.0; set(self, NM(1313), Value(t250348), SITE(160081)); t250348; }); set(self, NM(81), Value(t250349), SITE(160082)); t250349; });
}
}
(void)({ const Value t250350 = q2_105824; set(self, NM(779), t250350, SITE(160083)); t250350; });
(void)({ const bool t250351 = false; set(self, NM(3741), Value(t250351), SITE(160084)); t250351; });
return undefined;
}
// script 151955
Value w17986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_106448 = c[0]; 
(void)({ const Value t251558 = q2_106448; set(self, NM(779), t251558, SITE(160839)); t251558; });
(void)({ const double t251559 = (-1.0); set(self, NM(152), Value(t251559), SITE(160840)); t251559; });
(void)({ const Value t251560 = self; invoke(t251560, NM(113), SITE(160841), nullptr, uint32_t(0)); });
return undefined;
}
// place 152554
Value w18018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106564 = c[0]; Value y_106565 = c[1]; 
Value g_106566 = get(self, NM(3464), SITE(161227)); double a2_106567 = ({ Value t251923 = get(g_106566, NM(244), SITE(161228)); (num(t251923) * (1.0 - num(get(self, NM(381), SITE(161229))))); });
if (!truthy(a2_106567)) {
{
(void)({ const Value t251924 = x_106564; set(self, NM(185), t251924, SITE(161230)); t251924; });
(void)({ const Value t251925 = y_106565; set(self, NM(881), t251925, SITE(161231)); t251925; });
return undefined;
}
}
double C1_106568 = std::cos(a2_106567); double S110_106569 = std::sin(a2_106567);
(void)({ const double t251927 = ({ double t251926 = (num(x_106564) * C1_106568); (t251926 - ((num(y_106565) - num(get(g_106566, NM(61), SITE(161232)))) * S110_106569)); }); set(self, NM(185), Value(t251927), SITE(161233)); t251927; });
(void)({ const Value t251930 = ({ Value t251929 = ({ Value t251928 = get(g_106566, NM(61), SITE(161234)); add(t251928, Value(((num(y_106565) - num(get(g_106566, NM(61), SITE(161235)))) * C1_106568))); }); add(t251929, Value((num(x_106564) * S110_106569))); }); set(self, NM(881), t251930, SITE(161236)); t251930; });
return undefined;
}
// stop 154601
Value w18142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107622 = get(self, NM(744), SITE(164149));
return Value((num(({ Value t255305 = get(f3_107622, NM(166), SITE(164150)); add(t255305, ({ const Value t255304 = ({ Value t255302; t255302 = ({ const Value t255303 = get(self, NM(196), SITE(164151)); if (t255303.none()) goto L255301; get(t255303, NM(127), SITE(164152)); }); L255301: t255302; }); truthy(t255304) ? t255304 : Value(0.0); })); })) - 0.1));
}
// own7 156227
Value w18306(const Call& c) { Globals& G = *now_; (void)c;     Value i_108445 = c[0]; 
Value v_108446 = element(call(G.all5_5175, undefined, nullptr, uint32_t(0)), i_108445);
return (equal(Value(kindOf(v_108446)), TX(495)) ? ({ const Value t257785[] = {v_108446}; call(G.clean2_5176, undefined, t257785, uint32_t(1)); }) : TX(2));
}
// function 156415
Value w18325(const Call& c) { (void)c;   Box* id_108463 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_108464 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on14_108469 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_108465 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at19_108473 = c.fn->held_()[4]; Box* last4_108468 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_108466 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_108467 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W9_108470 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way4_108471 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_108476 = c.fn->held_()[10];  Value e_108499 = c[0]; 
if (({ Value t257902 = get(e_108499, NM(2575), SITE(166718)); !equal(t257902, id_108463->v); })) {
return undefined;
}
double n3_108500 = ({ Value t257903 = get(e_108499, NM(2570), SITE(166719)); (num(t257903) - num(x02_108464->v)); });
if (!truthy(on14_108469->v)) {
{
if (((std::fabs(n3_108500) < 8.0) || (std::fabs(n3_108500) < std::fabs(({ Value t257904 = get(e_108499, NM(2571), SITE(166720)); (num(t257904) - num(y02_108465->v)); }))))) {
return undefined;
}
if (!truthy(call(at19_108473, undefined, nullptr, uint32_t(0)))) {
return ({ (id_108463->v = null); undefined; });
}
(void)(on14_108469->v = Value(true));
(void)(x02_108464->v = add(x02_108464->v, Value((Jsign(n3_108500) * 8.0))));
return undefined;
}
}
double dt_108501 = Jmax(1.0, ({ Value t257905 = get(e_108499, NM(2689), SITE(166721)); (num(t257905) - num(last4_108468->v)); }));
(void)(vx_108467->v = ({ Value t257907 = vx_108467->v; add(t257907, Value((({ double t257906 = ((n3_108500 - num(dx_108466->v)) / dt_108501); (t257906 - num(vx_108467->v)); }) * Jmin(1.0, (dt_108501 / 40.0))))); }));
(void)(last4_108468->v = get(e_108499, NM(2689), SITE(166722)));
(void)(dx_108466->v = Value(({ double t257908 = (-num(W9_108470->v)); Jmax(t257908, Jmin(num(W9_108470->v), n3_108500)); })));
(void)(way4_108471->v = Value((-Jsign(num(dx_108466->v)))));
if (truthy(way4_108471->v)) {
(void)({ const Value t257909[] = {way4_108471->v}; call(show4_108476, undefined, t257909, uint32_t(1)); });
}
(void)f18319(num(dx_108466->v), MISSING, at19_108473);
return undefined;
}
// function 156475
Value w18341(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_108539 = c.fn->held_()[0]; Box* was_108540 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now5_108541 = ({ Value t258100 = add(get(t2_108539, NM(3865), SITE(166917)), TX(2687)); add(t258100, get(t2_108539, NM(3907), SITE(166918))); });
if (truthy(({ const bool t258101 = !equal(now5_108541, was_108540->v); !t258101 ? Value(t258101) : get(t2_108539, NM(3865), SITE(166919)); }))) {
{
(void)(was_108540->v = now5_108541);
(void)({ const Value t258102 = self; invoke(t258102, NM(271), SITE(166920), nullptr, uint32_t(0)); });
(void)({ Value t258104; t258104 = ({ const Value t258107 = ({ const Value t258105 = get(self, NM(100), SITE(166921)); ({ const Value t258106[] = {TX(14158)}; invoke(t258105, NM(2586), SITE(166922), t258106, uint32_t(1)); }); }); if (t258107.none()) goto L258103; ({ const Value t258108[] = {made(SHAPE(2529), {TX(14159), TX(11)})}; invoke(t258107, NM(3902), SITE(166923), t258108, uint32_t(1)); }); }); L258103: t258104; });
}
}
return undefined;
}
// watch 157361
Value w18413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108757 = c[0]; Value c2_108758 = c[1]; 
bool busy3_108759 = (!truthy(get(get(self, NM(153), SITE(167549)), NM(1580), SITE(167550))) && less(get(get(self, NM(153), SITE(167551)), NM(2349), SITE(167552)), Value(1000.0), 0));
Value go4_108760 = ((!equal(get(self, NM(3922), SITE(167554)), null) && less(c2_108758, get(self, NM(3922), SITE(167555)), 1)) ? get(self, NM(3922), SITE(167553)) : null);
for (Walk t258754(({ const Value t258755 = get(H7_108757, NM(200), SITE(167556)); invoke(t258755, NM(74), SITE(167557), nullptr, uint32_t(0)); })); t258754.next();) { Value b_108761 = t258754.now();
{
double at19_108762 = ({ Value t258757 = get(b_108761, NM(3935), SITE(167558)); Value t258758 = get(self, NM(3077), SITE(167559)); Jmax(Jmax(num(t258757), num(t258758)), num(({ const Value t258756 = go4_108760; !t258756.none() ? t258756 : Value(0.0); }))); });
if ((({ double t258759 = (num(c2_108758) - at19_108762); (t258759 > ((equal(go4_108760, null) || busy3_108759) ? G.LOADS2_5241 : G.GONE3_5232)); }) && !truthy(({ const bool t258760 = !equal(get(b_108761, NM(507), SITE(167560)), null); t258760 ? Value(t258760) : get(b_108761, NM(143), SITE(167561)); })))) {
return ({ const Value t258761 = self; ({ const Value t258762[] = {TX(3306)}; invoke(t258761, NM(634), SITE(167562), t258762, uint32_t(1)); }); });
}
}
}
return undefined;
}
// hit 157394
Value w18416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108767 = c[0]; Value m3_108768 = c[1]; Value o_108769 = c[2]; Value u_108770 = c[3]; Value side8_108771 = c[4]; 
{ double i_108772 = (num(lengthOf(get(self, NM(2), SITE(167593)), SITE(167594))) - 1.0);
for (; (i_108772 >= 0.0); (i_108772 = (i_108772 - 1.0))) {
if (equal(get(({ Value t258786 = get(self, NM(2), SITE(167595)); element(t258786, i_108772); }), NM(1633), SITE(167596)), o_108769)) {
(void)({ const Value t258787 = get(self, NM(2), SITE(167597)); ({ const Value t258788[] = {Value(i_108772), Value(1.0)}; invoke(t258787, NM(540), SITE(167598), t258788, uint32_t(2)); }); });
}
} }
if (truthy(({ const bool t258792 = (less(u_108770, Value(0.2), 0) || !truthy(get(self, NM(450), SITE(167599)))); t258792 ? Value(t258792) : ({ const Value t258791 = ({ const Value t258789 = get(self, NM(2269), SITE(167600)); !truthy(t258789) ? t258789 : Value(equal(get(get(self, NM(2269), SITE(167601)), NM(1633), SITE(167602)), o_108769)); }); !truthy(t258791) ? t258791 : Value((({ Value t258790 = get(get(self, NM(153), SITE(167603)), NM(2227), SITE(167604)); (num(t258790) - num(get(get(self, NM(2269), SITE(167605)), NM(81), SITE(167606)))); }) < 700.0)); }); }))) {
return undefined;
}
(void)({ const Value t258793 = self; ({ const Value t258794[] = {get(G.SAY4_5229, NM(3933), SITE(167607)), listed({get(self, NM(1291), SITE(167608)), get(o_108769, NM(1291), SITE(167609)), Value((truthy(side8_108771) ? 1.0 : 0.0)), Value((truthy(side8_108771) ? (({ Value t258795 = get(o_108769, NM(8), SITE(167610)); less(t258795, get(m3_108768, NM(8), SITE(167611)), 3); }) ? 1.0 : (-1.0)) : (({ Value t258796 = get(o_108769, NM(103), SITE(167612)); less(t258796, get(m3_108768, NM(103), SITE(167613)), 3); }) ? 1.0 : (-1.0)))), ({ const Value t258797[] = {u_108770, Value(100.0)}; call(G.r_5246, undefined, t258797, uint32_t(2)); }), ({ const Value t258798[] = {get(get(self, NM(153), SITE(167614)), NM(2227), SITE(167615)), Value(10.0)}; call(G.r_5246, undefined, t258798, uint32_t(2)); })})}; invoke(t258793, NM(1182), SITE(167616), t258794, uint32_t(2)); }); });
return undefined;
}
// constructor 158591
Value w18503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value evening3_109277 = c[0]; 
(void)({ const Value t260069 = evening3_109277; set(self, NM(472), t260069, SITE(168758)); t260069; });
(void)({ const Value t260070 = get(evening3_109277, NM(60), SITE(168759)); set(self, NM(60), t260070, SITE(168760)); t260070; });
(void)({ const Value t260071 = self; invoke(t260071, NM(478), SITE(168761), nullptr, uint32_t(0)); });
return self;
}
// take 158669
Value w18514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109303 = c[0]; Value l_109304 = c[1]; 
if (({ Value t260177 = element(l_109304, 0.0); equal(t260177, get(G.SAY4_5229, NM(3963), SITE(168873))); })) {
{
Value c2_109310 = ({ Value t260178 = G.COURSES_5325; element(t260178, element(l_109304, 2.0)); });
(void)({ const Value t260185 = (truthy(({ const Value t260184 = ({ const Value t260183 = ({ const Value t260182 = c2_109310; !truthy(t260182) ? t260182 : Value(less(element(l_109304, 1.0), Value(0.0), 1)); }); !truthy(t260183) ? t260183 : Value(less(element(l_109304, 6.0), Value(0.0), 3)); }); !truthy(t260184) ? t260184 : Value(less(element(l_109304, 6.0), Value(3.0), 2)); })) ? made(SHAPE(2551), {element(l_109304, 1.0), get(c2_109310, NM(80), SITE(168874)), ({ const Value t260179[] = {Value(double(i32(num(element(l_109304, 3.0))) | i32(0.0))), Value(1.0), Value(1000000000.0)}; call(G.clamp4_264, undefined, t260179, uint32_t(3)); }), ({ const Value t260180[] = {Value((num(element(l_109304, 4.0)) / 10000.0)), Value(0.05), Value(1.5)}; call(G.clamp4_264, undefined, t260180, uint32_t(3)); }), ({ const Value t260181[] = {Value(double(i32(num(element(l_109304, 5.0))) | i32(0.0))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t260181, uint32_t(3)); }), element(l_109304, 6.0), listed({element(l_109304, 7.0), element(l_109304, 8.0)}), Value(array())}) : null); set(self, NM(142), t260185, SITE(168875)); t260185; });
}
} else {
if (truthy(({ const Value t260189 = ({ const Value t260187 = get(self, NM(142), SITE(168876)); !truthy(t260187) ? t260187 : Value(({ Value t260186 = element(l_109304, 1.0); equal(t260186, get(get(self, NM(142), SITE(168877)), NM(80), SITE(168878))); })); }); !truthy(t260189) ? t260189 : Value(({ Value t260188 = element(l_109304, 2.0); equal(t260188, lengthOf(get(get(self, NM(142), SITE(168879)), NM(2601), SITE(168880)), SITE(168881))); })); }))) {
{
Value t_109311 = ({ const Value t260191 = ({ const Value t260190[] = {l_109304, Value(7.0), Value(120.0)}; call(G.word4_5245, undefined, t260190, uint32_t(3)); }); ({ const Value t260192[] = {TX(254)}; invoke(t260191, NM(20), SITE(168882), t260192, uint32_t(1)); }); }); Value i_109312 = ({ const Value t260193[] = {element(l_109304, 3.0)}; call(G.KIND13_5328, undefined, t260193, uint32_t(1)); });
(void)({ const Value t260194 = get(get(self, NM(142), SITE(168883)), NM(2601), SITE(168884)); ({ const Value t260195[] = {made(SHAPE(2552), {({ double t260196 = G.RIVAL0_5230; add(Value(t260196), element(l_109304, 2.0)); }), i_109312, ({ const Value t260197[] = {({ const Value t260198 = element(l_109304, 4.0); truthy(t260198) ? t260198 : Value(1400.0); }), Value(100.0), Value(40000.0)}; call(G.clamp4_264, undefined, t260197, uint32_t(3)); }), ({ const Value t260199[] = {Value(({ const double t260200 = (num(element(l_109304, 5.0)) / 10000.0); truthy(t260200) ? t260200 : 1.0; })), Value(0.3), Value(4.0)}; call(G.clamp4_264, undefined, t260199, uint32_t(3)); }), ({ const Value t260202 = ({ Value t260201 = G.DRIVERS_5299; element(t260201, element(l_109304, 6.0)); }); truthy(t260202) ? t260202 : element(G.DRIVERS_5299, 0.0); }), ({ const Value t260203[] = {i_109312, element(t_109311, 0.0)}; call(G.coatOf_5205, undefined, t260203, uint32_t(2)); }), ({ const Value t260204 = element(t_109311, 1.0); truthy(t260204) ? t260204 : TX(2); })})}; invoke(t260194, NM(2), SITE(168885), t260195, uint32_t(1)); }); });
}
}
}
Value p_109305 = get(self, NM(142), SITE(168886));
if ((!truthy(p_109305) || ({ Value t260205 = lengthOf(get(p_109305, NM(2601), SITE(168887)), SITE(168888)); less(t260205, get(p_109305, NM(2181), SITE(168889)), 0); }))) {
return undefined;
}
(void)({ const Value t260206 = null; set(self, NM(142), t260206, SITE(168890)); t260206; });
Value all6_109306 = add(get(p_109305, NM(2181), SITE(168891)), Value(2.0)); const Value t260207 = listOf(get(p_109305, NM(2990), SITE(168892))); Value a2_109307 = element(t260207, 0.0); Value b_109308 = element(t260207, 1.0);
if (!((((less(a2_109307, Value(0.0), 3) && less(b_109308, Value(0.0), 3)) && less(a2_109307, all6_109306, 0)) && less(b_109308, all6_109306, 0)) && !equal(a2_109307, b_109308))) {
return undefined;
}
(void)({ const Value t260208 = get(p_109305, NM(80), SITE(168893)); set(self, NM(80), t260208, SITE(168894)); t260208; });
Value link2_109309 = ({ const Value t260209[] = {made(SHAPE(2548), {({ const Value t260210[] = {n3_109303}; construct(G.Pipe_5327, t260210, uint32_t(1)); }), Value(false), get(p_109305, NM(80), SITE(168895)), Value(1.0)})}; construct(G.Link_5248, t260209, uint32_t(1)); });
(void)({ const Value t260211 = n3_109303; ({ const Value t260212[] = {Value(true)}; invoke(t260211, NM(670), SITE(168896), t260212, uint32_t(1)); }); });
(void)({ const Value t260213 = self; ({ const Value t260214[] = {Value(false)}; invoke(t260213, NM(1149), SITE(168897), t260214, uint32_t(1)); }); });
(void)({ const Value t260215 = self; ({ const Value t260216[] = {link2_109309}; invoke(t260215, NM(1293), SITE(168898), t260216, uint32_t(1)); }); });
if (truthy(({ const Value t260224 = ({ const bool t260219 = looseEqual(get(n3_109303, NM(2028), SITE(168899)), null); t260219 ? Value(t260219) : ({ const Value t260217[] = {({ const Value t260218[] = {get(n3_109303, NM(2028), SITE(168900))}; call(G.bodyOf_127, undefined, t260218, uint32_t(1)); })}; call(G.mayRace_5307, undefined, t260217, uint32_t(1)); }); }); truthy(t260224) ? t260224 : Value(!truthy(({ const Value t260220 = get(self, NM(60), SITE(168901)); ({ const Value t260221[] = {made(SHAPE(2549), {get(p_109305, NM(1831), SITE(168902)), get(p_109305, NM(2181), SITE(168903)), get(p_109305, NM(677), SITE(168904)), made(SHAPE(2553), {link2_109309, b_109308, listed({({ const Value t260222 = self; ({ const Value t260223[] = {n3_109303, a2_109307}; invoke(t260222, NM(2211), SITE(168905), t260223, uint32_t(2)); }); })}), get(p_109305, NM(2601), SITE(168906)), get(p_109305, NM(516), SITE(168907)), get(p_109305, NM(2020), SITE(168908))})})}; invoke(t260220, NM(3962), SITE(168909), t260221, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t260225 = n3_109303; ({ const Value t260226[] = {listed({get(G.SAY4_5229, NM(3930), SITE(168910)), get(p_109305, NM(80), SITE(168911))})}; invoke(t260225, NM(2356), SITE(168912), t260226, uint32_t(1)); }); });
(void)({ const Value t260227 = null; set(self, NM(2609), t260227, SITE(168913)); t260227; });
(void)({ const Value t260228 = n3_109303; ({ const Value t260229[] = {Value(false)}; invoke(t260228, NM(670), SITE(168914), t260229, uint32_t(1)); }); });
}
}
return undefined;
}
// step 158717
Value w18517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109319 = get(get(self, NM(472), SITE(168950)), NM(1400), SITE(168951)); Value L5_109320 = get(self, NM(2609), SITE(168952)); Value H7_109321 = ({ const Value t260262 = get(self, NM(60), SITE(168953)); invoke(t260262, NM(2540), SITE(168954), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260265 = ({ const Value t260263 = get(self, NM(1892), SITE(168955)); !truthy(t260263) ? t260263 : Value(!truthy(H7_109321)); }); !truthy(t260265) ? t260265 : Value(!equal(({ const Value t260264 = get(self, NM(60), SITE(168956)); invoke(t260264, NM(775), SITE(168957), nullptr, uint32_t(0)); }), TX(3027))); }))) {
(void)({ const Value t260266 = self; ({ const Value t260267[] = {Value(false)}; invoke(t260266, NM(2537), SITE(168958), t260267, uint32_t(1)); }); });
}
if ((!truthy(L5_109320) || !equal(({ Value t260269; t260269 = ({ const Value t260270 = H7_109321; if (t260270.none()) goto L260268; get(t260270, NM(2609), SITE(168959)); }); L260268: t260269; }), L5_109320))) {
return undefined;
}
if (truthy(({ const Value t260272 = get(L5_109320, NM(2307), SITE(168960)); !truthy(t260272) ? t260272 : Value(({ Value t260271 = get(self, NM(2253), SITE(168961)); !equal(t260271, get(L5_109320, NM(2307), SITE(168962))); })); }))) {
{
(void)({ const Value t260273 = get(L5_109320, NM(2307), SITE(168963)); set(self, NM(2253), t260273, SITE(168964)); t260273; });
if (truthy(get(L5_109320, NM(441), SITE(168965)))) {
(void)({ const Value t260274 = get(self, NM(60), SITE(168966)); ({ const Value t260275[] = {glue({get(L5_109320, NM(441), SITE(168967)), TX(67), (equal(get(L5_109320, NM(2307), SITE(168968)), TX(13)) ? TX(14300) : TX(14301)), TX(14302)}), TX(5299), Value(4500.0)}; invoke(t260274, NM(1182), SITE(168969), t260275, uint32_t(3)); }); });
}
}
} else {
if (truthy(({ const Value t260279 = ({ const Value t260278 = ({ const bool t260277 = (!truthy(get(L5_109320, NM(2307), SITE(168970))) && equal(get(get(H7_109321, NM(219), SITE(168971)), NM(1913), SITE(168972)), TX(2398))); !t260277 ? Value(t260277) : ({ Value t260276 = get(L5_109320, NM(1851), SITE(168973)); element(t260276, get(L5_109320, NM(1291), SITE(168974))); }); }); !truthy(t260278) ? t260278 : Value(!truthy(get(L5_109320, NM(2113), SITE(168975)))); }); !truthy(t260279) ? t260279 : Value(less(get(H7_109321, NM(507), SITE(168976)), Value(4.0), 1)); }))) {
(void)({ const Value t260280 = get(self, NM(60), SITE(168977)); ({ const Value t260281[] = {glue({TX(5144), get(get(self, NM(472), SITE(168978)), NM(424), SITE(168979))}), TX(2), Value(900.0)}; invoke(t260280, NM(1182), SITE(168980), t260281, uint32_t(3)); }); });
}
}
(void)({ const Value t260282 = self; invoke(t260282, NM(1973), SITE(168981), nullptr, uint32_t(0)); });
Value s2_109322 = ({ const Value t260284 = listed({get(self, NM(1892), SITE(168982)), get(self, NM(1893), SITE(168983)), Value(!!truthy(n3_109319)), get(L5_109320, NM(2307), SITE(168984)), ({ const Value t260283 = get(self, NM(2438), SITE(168985)); invoke(t260283, NM(17), SITE(168986), nullptr, uint32_t(0)); })}); invoke(t260284, NM(17), SITE(168987), nullptr, uint32_t(0)); });
if (!equal(s2_109322, get(self, NM(626), SITE(168988)))) {
{
(void)({ const Value t260285 = s2_109322; set(self, NM(626), t260285, SITE(168989)); t260285; });
(void)({ const Value t260286 = self; invoke(t260286, NM(778), SITE(168990), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fixed 158838
Value w18534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109343 = c[0]; 
return ({ const Value t260371 = ({ const Value t260368 = get(self, NM(736), SITE(169084)); !truthy(t260368) ? t260368 : Value(!truthy(get(get(self, NM(1400), SITE(169085)), NM(3958), SITE(169086)))); }); !truthy(t260371) ? t260371 : ({ const Value t260369 = listed({TX(2639), TX(5044), TX(3655)}); ({ const Value t260370[] = {k_109343}; invoke(t260369, NM(443), SITE(169087), t260370, uint32_t(1)); }); }); });
}
// function 160249
Value w18711(const Call& c) { (void)c;     Value e_109852 = c[0]; 
return Value((({ double t262597 = ({ Value t262594 = ({ const Value t262590 = e_109852; ({ const Value t262591[] = {TX(634)}; invoke(t262590, NM(81), SITE(171269), t262591, uint32_t(1)); }); }); (num(t262594) * num(({ const Value t262592 = e_109852; ({ const Value t262593[] = {Value((-2.0)), Value(4.0)}; invoke(t262592, NM(624), SITE(171270), t262593, uint32_t(2)); }); }))); }); (t262597 * num(add(Value(0.4), ({ const Value t262595 = e_109852; ({ const Value t262596[] = {Value(330.0), Value(170.0)}; invoke(t262595, NM(652), SITE(171271), t262596, uint32_t(2)); }); })))); }) * 0.7));
}
// function 160319
Value w18775(const Call& c) { (void)c;     Value e_109916 = c[0]; 
return Value((({ Value t263020 = ({ Value t263017 = ({ const Value t263013 = e_109916; ({ const Value t263014[] = {TX(600), TX(486)}; invoke(t263013, NM(81), SITE(171473), t263014, uint32_t(2)); }); }); add(t263017, Value((0.5 * num(({ const Value t263015 = e_109916; ({ const Value t263016[] = {Value(500.0)}; invoke(t263015, NM(450), SITE(171474), t263016, uint32_t(1)); }); }))))); }); (num(t263020) * num(({ Value t263019 = ({ Value t263018 = get(e_109916, NM(549), SITE(171475)); add(t263018, get(e_109916, NM(426), SITE(171476))); }); add(t263019, Value((0.1 * num(get(e_109916, NM(502), SITE(171477)))))); }))); }) * 1.1));
}
// function 160342
Value w18796(const Call& c) { (void)c;     Value e_109937 = c[0]; 
return Value((({ double t263161 = ({ Value t263158 = ({ const Value t263154 = e_109937; ({ const Value t263155[] = {TX(3654)}; invoke(t263154, NM(81), SITE(171544), t263155, uint32_t(1)); }); }); (num(t263158) * num(({ const Value t263156 = e_109937; ({ const Value t263157[] = {Value((-3.0)), Value(2.0)}; invoke(t263156, NM(624), SITE(171545), t263157, uint32_t(2)); }); }))); }); (t263161 * num(({ const Value t263159 = e_109937; ({ const Value t263160[] = {Value(52.0), Value(196.0)}; invoke(t263159, NM(652), SITE(171546), t263160, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160410
Value w18859(const Call& c) { Globals& G = *now_; (void)c;     Value e_110000 = c[0]; 
return Value(({ double t263644 = ({ double t263642 = ({ Value t263640 = ({ const Value t263637 = e_110000; ({ const Value t263638[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t263637, NM(652), SITE(171759), t263638, uint32_t(3)); }); }); (num(t263640) * num(({ Value t263639 = get(e_110000, NM(549), SITE(171760)); add(t263639, Value((0.5 * num(get(e_110000, NM(426), SITE(171761)))))); }))); }); (t263642 * num(({ const Value t263641[] = {get(e_110000, NM(608), SITE(171762)), Value(14.0), Value(18.0)}; call(G.up3_5365, undefined, t263641, uint32_t(3)); }))); }); (t263644 * num(({ const Value t263643[] = {e_110000, TX(11660), TX(11726), TX(1949)}; call(G.at16_5367, undefined, t263643, uint32_t(4)); }))); }));
}
// function 160445
Value w18886(const Call& c) { (void)c;     Value e_110030 = c[0]; 
return Value(1.0);
}
// function 160458
Value w18896(const Call& c) { Globals& G = *now_; (void)c;     Value e_110040 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t263754[] = {e_110040}; call(G.warm15_5382, undefined, t263754, uint32_t(1)); })))));
}
// function 160637
Value w19024(const Call& c) { (void)c;     Value e_110173 = c[0]; 
return Value(({ double t264647 = ({ double t264646 = ({ Value t264643 = ({ const Value t264639 = e_110173; ({ const Value t264640[] = {Value(90.0), Value(195.0)}; invoke(t264639, NM(652), SITE(172289), t264640, uint32_t(2)); }); }); (num(t264643) * num(({ const Value t264641 = e_110173; ({ const Value t264642[] = {Value((-3.0)), Value(3.0)}; invoke(t264641, NM(624), SITE(172290), t264642, uint32_t(2)); }); }))); }); (t264646 * num(({ const Value t264644 = e_110173; ({ const Value t264645[] = {TX(2057)}; invoke(t264644, NM(81), SITE(172291), t264645, uint32_t(1)); }); }))); }); (t264647 * double(less(get(e_110173, NM(140), SITE(172292)), Value(1700.0), 0))); }));
}
// D11 161931
Value f19204(Value s2_110769, Value c2_110756) { 
Value d_110770 = ({ const Value t267034 = c2_110756; ({ const Value t267035[] = {Value(0.4)}; invoke(t267034, NM(4063), SITE(174528), t267035, uint32_t(1)); }); });
(void)({ const Value t267036 = s2_110769; set(get(d_110770, NM(4064), SITE(174529)), NM(114), t267036, SITE(174530)); t267036; });
return d_110770;
}
// function 162330
Value w19235(const Call& c) { (void)c;   Box* r4_110932 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_110967 = c[0]; Value n3_110968 = c[1]; 
double y_110969 = 0.0;
{ double i_110970 = 0.0;
for (; less(Value(i_110970), n3_110968, 0); (i_110970 = (i_110970 + 1.0))) {
(void)({ double t267601 = i_110970; ({ const double t267600 = (y_110969 = ({ double t267599 = y_110969; (t267599 + (0.32 * ({ double t267598 = f19230(r4_110932); (t267598 - y_110969); }))); })); put(x_110967, Value(t267601), Value(t267600)); t267600; }); });
} }
return undefined;
}
// step 162528
Value w19256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_111038 = c[0]; 
if (!equal(on14_111038, Value(!!truthy(get(self, NM(220), SITE(175282)))))) {
{
(void)({ const Value t267843 = on14_111038; set(self, NM(220), t267843, SITE(175283)); t267843; });
(void)({ const Value t267844 = self; ({ const Value t267845[] = {Value((truthy(on14_111038) ? 0.5 : 0.12))}; invoke(t267844, NM(610), SITE(175284), t267845, uint32_t(1)); }); });
(void)({ const Value t267847 = ({ const Value t267846 = self; invoke(t267846, NM(2227), SITE(175285), nullptr, uint32_t(0)); }); set(self, NM(12), t267847, SITE(175286)); t267847; });
}
}
Value ok2_111039 = ({ const Value t267849 = ({ const Value t267848 = get(get(self, NM(140), SITE(175287)), NM(2220), SITE(175288)); !truthy(t267848) ? t267848 : Value(equal(get(get(get(self, NM(140), SITE(175289)), NM(2220), SITE(175290)), NM(754), SITE(175291)), TX(14443))); }); !truthy(t267849) ? t267849 : Value(less(get(self, NM(677), SITE(175292)), Value(0.0), 1)); });
if (truthy(({ const Value t267853 = get(self, NM(219), SITE(175293)); !truthy(t267853) ? t267853 : Value(((!truthy(ok2_111039) || ({ Value t267850 = get(get(self, NM(219), SITE(175294)), NM(2220), SITE(175295)); !equal(t267850, get(get(self, NM(140), SITE(175296)), NM(2220), SITE(175297))); })) || (!truthy(on14_111038) && (({ Value t267852 = ({ const Value t267851 = self; invoke(t267851, NM(2227), SITE(175298), nullptr, uint32_t(0)); }); (num(t267852) - num(get(self, NM(12), SITE(175299)))); }) > 6.0)))); }))) {
return ({ const Value t267854 = self; invoke(t267854, NM(1159), SITE(175300), nullptr, uint32_t(0)); });
}
if (((!truthy(on14_111038) || !truthy(ok2_111039)) || ({ Value t267856 = ({ const Value t267855 = self; invoke(t267855, NM(2227), SITE(175301), nullptr, uint32_t(0)); }); less(t267856, get(self, NM(1691), SITE(175302)), 0); }))) {
{
if (truthy(on14_111038)) {
return undefined;
}
(void)({ const double t267860 = ({ Value t267859 = ({ const Value t267857 = get(self, NM(12), SITE(175303)); !t267857.none() ? t267857 : Value(0.0); }); Jmin(num(t267859), num(({ const Value t267858 = self; invoke(t267858, NM(2227), SITE(175304), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t267860), SITE(175305)); t267860; });
return undefined;
}
}
(void)({ const Value t267862 = ({ const Value t267861 = self; invoke(t267861, NM(2227), SITE(175306), nullptr, uint32_t(0)); }); set(self, NM(12), t267862, SITE(175307)); t267862; });
if (!truthy(get(self, NM(100), SITE(175308)))) {
{
(void)({ const Value t267863 = self; invoke(t267863, NM(834), SITE(175309), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_111040 = ({ const Value t267864 = self; invoke(t267864, NM(732), SITE(175310), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(219), SITE(175317))) ? ({ Value t267865 = get(a2_111040, NM(81), SITE(175311)); less(t267865, Value((num(get(get(a2_111040, NM(779), SITE(175312)), NM(103), SITE(175313))) - 3.0)), 0); }) : ({ Value t267866 = get(a2_111040, NM(779), SITE(175314)); !equal(t267866, get(get(self, NM(219), SITE(175315)), NM(779), SITE(175316))); }))) {
(void)({ const Value t267867 = self; ({ const Value t267868[] = {get(a2_111040, NM(779), SITE(175318))}; invoke(t267867, NM(1112), SITE(175319), t267868, uint32_t(1)); }); });
}
return undefined;
}
// now 162749
Value w19282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t268123; t268123 = ({ const Value t268124 = get(self, NM(892), SITE(175560)); if (t268124.none()) goto L268122; get(t268124, NM(459), SITE(175561)); }); L268122: t268123; })) ? ({ Obj* t268121 = object(1); { const Name k_ = nameOf(get(get(self, NM(892), SITE(175555)), NM(80), SITE(175556))); t268121->put(k_, get(get(self, NM(892), SITE(175557)), NM(806), SITE(175558))); } Value{t268121}; }) : get(self, NM(296), SITE(175559)));
}
// local 162753
Value w19283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111127 = c[0]; 
Value l_111128 = ({ Value t268126; t268126 = element(({ const Value t268127 = get(self, NM(892), SITE(175562)); if (t268127.none()) goto L268125; get(t268127, NM(806), SITE(175563)); }), g_111127); L268125: t268126; });
if (!truthy(l_111128)) {
return null;
}
Value t_111129 = ({ const Value t268128 = global(NM(745), SITE(175564)); invoke(t268128, NM(219), SITE(175565), nullptr, uint32_t(0)); }); Value H7_111130 = get(self, NM(2131), SITE(175566)); Value m3_111131 = ({ Value t268130; t268130 = ({ const Value t268131 = self; const Value t268132 = get(t268131, NM(2237), SITE(175567)); if (t268132.none()) goto L268129; call(t268132, t268131, nullptr, uint32_t(0)); }); L268129: t268130; }); Value lim9_111132 = ({ Value t268133 = G.LIMIT_5432; element(t268133, get(get(self, NM(76), SITE(175568)), NM(110), SITE(175569))); }); Value ok2_111133 = ({ const Value t268134 = l_111128; ({ const Value t268135[] = {Value(function(w19284, "", 1, {m3_111131}, 2))}; invoke(t268134, NM(70), SITE(175570), t268135, uint32_t(1)); }); }); Value fresh5_111134 = ({ const Value t268136 = ok2_111133; ({ const Value t268137[] = {Value(function(w19285, "", 1, {t_111129, H7_111130}, 2))}; invoke(t268136, NM(70), SITE(175571), t268137, uint32_t(1)); }); });
if (truthy(({ const bool t268140 = !truthy(lengthOf(fresh5_111134, SITE(175572))); !t268140 ? Value(t268140) : ({ const Value t268138 = G.ONCE3_5436; ({ const Value t268139[] = {g_111127}; invoke(t268138, NM(84), SITE(175573), t268139, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_111135 = ({ const Value t268141 = fresh5_111134; ({ const Value t268142[] = {Value(function(w19286, "", 1, {lim9_111132}, 2))}; invoke(t268141, NM(70), SITE(175574), t268142, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_111135, SITE(175575)))) {
(void)(pool4_111135 = (truthy(lengthOf(fresh5_111134, SITE(175580))) ? fresh5_111134 : ({ const Value t268146 = ({ const Value t268144 = ({ const Value t268143 = ok2_111133; invoke(t268143, NM(74), SITE(175576), nullptr, uint32_t(0)); }); ({ const Value t268145[] = {Value(function(w19287, "", 2, {H7_111130}, 2))}; invoke(t268144, NM(78), SITE(175577), t268145, uint32_t(1)); }); }); ({ const Value t268147[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_111133, SITE(175578)))) >> (u32(1.0) & 31))))}; invoke(t268146, NM(74), SITE(175579), t268147, uint32_t(2)); }); })));
}
Value c2_111136 = ({ Value t268150 = pool4_111135; element(t268150, std::floor(({ Value t268149 = ({ const Value t268148 = self; invoke(t268148, NM(1391), SITE(175581), nullptr, uint32_t(0)); }); (num(t268149) * num(lengthOf(pool4_111135, SITE(175582)))); }))); });
if (truthy(c2_111136)) {
{
(void)({ const Value t268151 = t_111129; put(H7_111130, get(c2_111136, NM(80), SITE(175583)), t268151); t268151; });
(void)({ const Value t268152 = self; invoke(t268152, NM(400), SITE(175584), nullptr, uint32_t(0)); });
}
}
return ({ const Value t268153 = c2_111136; truthy(t268153) ? t268153 : null; });
}
// open11 162802
static Sleeper g19294(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_111147 = c.fn->held_()[0]; const Value on14_111143 = c.fn->held_()[1]; const Value more8_111146 = c.fn->held_()[2]; Value who3_111167 = c[0]; Value name_111168 = c[1]; 
Value j_111169 = (co_await Wait{({ const Value t268265[] = {f19291(add(name_111168, TX(14563)))}; call(global(NM(1329), SITE(175655)), undefined, t268265, uint32_t(1)); })});
if (!truthy(get(j_111169, NM(1336), SITE(175656)))) {
co_return undefined;
}
Value d_111170 = (co_await Wait{({ const Value t268266 = j_111169; invoke(t268266, NM(1337), SITE(175657), nullptr, uint32_t(0)); })}); Value files_111171 = ({ const Value t268267 = get(d_111170, NM(815), SITE(175658)); truthy(t268267) ? t268267 : listed({add(name_111168, TX(14440))}); }); Value all6_111172 = ({ const Value t268268 = global(NM(50), SITE(175659)); ({ const Value t268269[] = {({ const Value t268270 = get(d_111170, NM(4001), SITE(175660)); truthy(t268270) ? t268270 : d_111170; })}; invoke(t268268, NM(71), SITE(175661), t268269, uint32_t(1)); }); });
for (Walk t268271(all6_111172); t268271.next();) { const Value t268272 = listOf(t268271.now()); Value id_111176 = element(t268272, 0.0); Value c2_111177 = element(t268272, 1.0);
(void)({ const Value t268280 = ({ const Value t268274 = get(self, NM(292), SITE(175662)); const Value t268275 = add(who3_111167, ({ const Value t268276 = id_111176; ({ const Value t268277[] = {Value(0.0), ({ const Value t268278 = id_111176; ({ const Value t268279[] = {TX(2884)}; invoke(t268278, NM(230), SITE(175663), t268279, uint32_t(1)); }); })}; invoke(t268276, NM(74), SITE(175664), t268277, uint32_t(2)); }); })); Value t268273 = element(t268274, t268275); if (!truthy(t268273)) { t268273 = Value(array()); put(t268274, t268275, t268273); } t268273; }); ({ const Value t268281[] = {({ const Value t268282 = element(c2_111177, 4.0); !t268282.none() ? t268282 : Value(0.2); })}; invoke(t268280, NM(2), SITE(175665), t268281, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t268283[] = {who3_111167, element(files_111171, 0.0), f19295(Value(0.0), all6_111172), ({ const Value t268284 = get(d_111170, NM(1723), SITE(175666)); truthy(t268284) ? t268284 : Value(24000.0); })}; call(take3_111147, undefined, t268283, uint32_t(4)); })});
for (Walk t268285(({ const Value t268286 = get(d_111170, NM(1833), SITE(175667)); truthy(t268286) ? t268286 : Value(array()); })); t268285.next();) { Value n3_111178 = t268285.now();
if (truthy(call(on14_111143, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t268289 = ({ const Value t268287[] = {who3_111167, element(files_111171, n3_111178), f19295(n3_111178, all6_111172), ({ const Value t268288 = get(d_111170, NM(1723), SITE(175668)); truthy(t268288) ? t268288 : Value(24000.0); })}; call(take3_111147, undefined, t268287, uint32_t(4)); }); ({ const Value t268290[] = {Value(function(w19297, "", 1, {files_111171, n3_111178}, 2))}; invoke(t268289, NM(2830), SITE(175669), t268290, uint32_t(1)); }); })});
}
}
(void)({ const Value t268293 = ({ const Value t268291 = files_111171; ({ const Value t268292[] = {Value(1.0)}; invoke(t268291, NM(74), SITE(175670), t268292, uint32_t(1)); }); }); ({ const Value t268294[] = {Value(function(w19298, "", 2, {d_111170, more8_111146, who3_111167, all6_111172}, 2))}; invoke(t268293, NM(21), SITE(175671), t268294, uint32_t(1)); }); });
co_return undefined;
}
Value w19294(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19294(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162808
Value w19297(const Call& c) { (void)c;   const Value files_111171 = c.fn->held_()[0]; const Value n3_111178 = c.fn->held_()[1];  Value e_111179 = c[0]; 
return ({ const Value t268299 = global(NM(2510), SITE(175673)); ({ const Value t268300[] = {TX(14560), element(files_111171, n3_111178), e_111179}; invoke(t268299, NM(32), SITE(175674), t268300, uint32_t(3)); }); });
}
// function 162975
Value w19352(const Call& c) { (void)c;     Value c2_111315 = c[0]; 
return ({ const Value t268662 = get(c2_111315, NM(2551), SITE(175934)); !t268662.none() ? t268662 : Value(1.0); });
}
// function 163730
Value w19424(const Call& c) { (void)c;     Value q2_111656 = c[0]; 
return Value(less(element(q2_111656, 0.0), Value(300.0), 1));
}
// function 164749
Value w19517(const Call& c) { (void)c;     Value a2_112179 = c[0]; Value b_112180 = c[1]; 
return Value(({ Value t271213 = element(b_112180, 1.0); (num(t271213) - num(element(a2_112179, 1.0))); }));
}
// seen4 165012
bool f19559(Value a2_112457, Value b_112458, Value box11_112435, Value right3_112436, Value K2_112433, Value s2_112437, Value k_112432) { 
return (({ Value t271789 = f19556(b_112458, box11_112435, K2_112433, s2_112437, k_112432); less(t271789, get(box11_112435, NM(7), SITE(178589)), 1); }) && less(f19556(a2_112457, box11_112435, K2_112433, s2_112437, k_112432), right3_112436, 0));
}
// LEN 165171
Value w19579(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? TX(1255) : TX(627));
}
// pass 165766
Value w19625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t272252 = false; set(self, NM(610), Value(t272252), SITE(179042)); t272252; });
(void)({ const bool t272253 = true; set(self, NM(3178), Value(t272253), SITE(179043)); t272253; });
return undefined;
}
// clamp37 167557
Value w19753(const Call& c) { (void)c;     Value x_113454 = c[0]; Value t274768 = c[1]; if (t274768.undef()) t274768 = Value(0.0); Value a2_113455 = t274768; Value t274769 = c[2]; if (t274769.undef()) t274769 = Value(1.0); Value b_113456 = t274769; 
return (less(x_113454, a2_113455, 0) ? a2_113455 : (less(x_113454, b_113456, 1) ? b_113456 : x_113454));
}
// blind 167997
Value w19791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_113572 = ({ Value t275299; t275299 = ({ const Value t275301 = ({ const Value t275300 = get(self, NM(2540), SITE(182088)); if (t275300.none()) goto L275298; get(t275300, NM(219), SITE(182089)); }); if (t275301.none()) goto L275298; get(t275301, NM(1913), SITE(182090)); }); L275298: t275299; });
return Value(((equal(p_113572, TX(2897)) || equal(p_113572, TX(2896))) && !truthy(({ const Value t275309 = ({ Value t275303; t275303 = ({ const Value t275305 = ({ const Value t275304 = self; invoke(t275304, NM(1721), SITE(182091), nullptr, uint32_t(0)); }); if (t275305.none()) goto L275302; get(t275305, NM(220), SITE(182092)); }); L275302: t275303; }); !truthy(t275309) ? t275309 : Value(!less(({ Value t275307; t275307 = ({ const Value t275308 = get(self, NM(1078), SITE(182093)); if (t275308.none()) goto L275306; get(t275308, NM(152), SITE(182094)); }); L275306: t275307; }), Value(0.05), 1)); }))));
}
// resting 168071
Value w19806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t275391; t275391 = ({ const Value t275392 = get(self, NM(685), SITE(182187)); if (t275392.none()) goto L275390; get(t275392, NM(754), SITE(182188)); }); L275390: t275391; }), TX(55)));
}
// car 168716
Value w19859(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_113869 = c.fn->held_()[0]; const Value w_113867 = c.fn->held_()[1]; const Value H7_113879 = c.fn->held_()[2];  Value c2_113952 = c[0]; Value px3_113953 = c[1]; Value py2_113954 = c[2]; Value k_113955 = c[3]; Value pitch_113956 = c[4]; Value now5_113957 = c[5]; 
double half6_113958 = (({ Value t277156 = get(element(G.ART2_708, i_113869), NM(166), SITE(184419)); (num(t277156) - num(get(element(G.ART2_708, i_113869), NM(394), SITE(184420)))); }) / 2.0); Value sc_113959 = get(self, NM(2217), SITE(184421));
(void)({ const Value t277157 = c2_113952; invoke(t277157, NM(35), SITE(184422), nullptr, uint32_t(0)); });
(void)({ const Value t277158 = c2_113952; ({ const Value t277159[] = {px3_113953, py2_113954}; invoke(t277158, NM(187), SITE(184423), t277159, uint32_t(2)); }); });
(void)({ const Value t277160 = c2_113952; ({ const Value t277161[] = {Value((-num(pitch_113956)))}; invoke(t277160, NM(279), SITE(184424), t277161, uint32_t(1)); }); });
(void)({ const Value t277162 = c2_113952; ({ const Value t277163[] = {Value((-num(px3_113953))), Value((-num(py2_113954)))}; invoke(t277162, NM(187), SITE(184425), t277163, uint32_t(2)); }); });
Value o2_113960 = made(SHAPE(2500), {Value(function(w19860, "X", 1, {px3_113953, Value(half6_113958), k_113955, self}, 2)), py2_113954, k_113955, w_113867, H7_113879});
Value mo_113961 = get(self, NM(1460), SITE(184426)); Value A3_113962 = element(G.ART2_708, i_113869);
if (truthy(get(mo_113961, NM(220), SITE(184427)))) {
(void)({ const Value t277164 = mo_113961; ({ const Value t277165[] = {c2_113952, px3_113953, py2_113954, k_113955, lengthOf(A3_113962, SITE(184428)), ({ const Value t277166 = self; invoke(t277166, NM(498), SITE(184429), nullptr, uint32_t(0)); })}; invoke(t277164, NM(394), SITE(184430), t277165, uint32_t(6)); }); });
}
(void)({ Value t277168 = get(sc_113959, NM(2040), SITE(184432)); ({ const bool t277167 = !truthy(get(self, NM(4278), SITE(184431))); set(t277168, NM(362), Value(t277167), SITE(184433)); t277167; }); });
(void)({ const Value t277169 = sc_113959; ({ const Value t277170[] = {c2_113952, o2_113960}; invoke(t277169, NM(1507), SITE(184434), t277170, uint32_t(2)); }); });
(void)({ const Value t277171 = sc_113959; ({ const Value t277172[] = {c2_113952, o2_113960, made(SHAPE(2775), {({ const Value t277173 = self; invoke(t277173, NM(498), SITE(184435), nullptr, uint32_t(0)); }), Value(less(({ Value t277175; t277175 = ({ const Value t277176 = get(self, NM(197), SITE(184436)); if (t277176.none()) goto L277174; get(t277176, NM(392), SITE(184437)); }); L277174: t277175; }), Value(0.05), 1)), ({ const Value t277177 = get(now5_113957, NM(190), SITE(184438)); truthy(t277177) ? t277177 : get(G.C_30, NM(39), SITE(184439)); }), get(now5_113957, NM(372), SITE(184440)), get(now5_113957, NM(66), SITE(184441)), get(mo_113961, NM(448), SITE(184442)), get(mo_113961, NM(698), SITE(184443))})}; invoke(t277171, NM(1146), SITE(184444), t277172, uint32_t(3)); }); });
if (truthy(({ const Value t277178 = get(mo_113961, NM(220), SITE(184445)); !truthy(t277178) ? t277178 : get(self, NM(695), SITE(184446)); }))) {
(void)({ const Value t277179 = mo_113961; ({ const Value t277180[] = {c2_113952, px3_113953, py2_113954, k_113955, lengthOf(A3_113962, SITE(184447)), get(A3_113962, NM(42), SITE(184448)), get(self, NM(1912), SITE(184449))}; invoke(t277179, NM(4282), SITE(184450), t277180, uint32_t(7)); }); });
}
(void)({ const Value t277181 = sc_113959; ({ const Value t277182[] = {c2_113952, o2_113960}; invoke(t277181, NM(149), SITE(184451), t277182, uint32_t(2)); }); });
(void)({ const Value t277183 = c2_113952; invoke(t277183, NM(40), SITE(184452), nullptr, uint32_t(0)); });
return undefined;
}
// gauge 169954
Value w19995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114505 = c[0]; Value cx_114506 = c[1]; Value cy_114507 = c[2]; Value R6_114508 = c[3]; Value turn8_114509 = c[4]; Value flat12_114510 = c[5]; 
bool live3_114512 = equal(get(self, NM(1230), SITE(185445)), TX(5130)); bool out10_114513 = (std::fabs(num(turn8_114509)) > G.MARK2_5617); double side8_114514 = Jsign(num(turn8_114509)); double T6_114515 = 45.0;
(void)({ const Value t278302 = x_114505; invoke(t278302, NM(35), SITE(185446), nullptr, uint32_t(0)); });
(void)({ const Value t278303 = x_114505; ({ const Value t278304[] = {cx_114506, cy_114507}; invoke(t278303, NM(187), SITE(185447), t278304, uint32_t(2)); }); });
(void)({ const Value t278305 = TX(225); set(x_114505, NM(325), t278305, SITE(185448)); t278305; });
(void)({ const Value t278306 = TX(14875); set(x_114505, NM(27), t278306, SITE(185449)); t278306; });
(void)({ const Value t278307 = x_114505; invoke(t278307, NM(119), SITE(185450), nullptr, uint32_t(0)); });
(void)({ const Value t278308 = x_114505; ({ const Value t278309[] = {Value(0.0), Value(0.0), Value((num(R6_114508) * 1.02)), Value(0.0), Value(G.TAU69_5611)}; invoke(t278308, NM(275), SITE(185451), t278309, uint32_t(5)); }); });
(void)({ const Value t278310 = x_114505; invoke(t278310, NM(204), SITE(185452), nullptr, uint32_t(0)); });
(void)({ const double t278311 = (num(R6_114508) * 0.085); set(x_114505, NM(290), Value(t278311), SITE(185453)); t278311; });
(void)({ const Value t278312 = TX(14876); set(x_114505, NM(289), t278312, SITE(185454)); t278312; });
(void)({ const Value t278313 = x_114505; invoke(t278313, NM(119), SITE(185455), nullptr, uint32_t(0)); });
(void)({ const Value t278314 = x_114505; ({ const Value t278315[] = {Value(0.0), Value(0.0), R6_114508, Value(f19996((-T6_114515))), Value(f19996(T6_114515))}; invoke(t278314, NM(275), SITE(185456), t278315, uint32_t(5)); }); });
(void)({ const Value t278316 = x_114505; invoke(t278316, NM(291), SITE(185457), nullptr, uint32_t(0)); });
for (Walk t278317(listed({Value((-1.0)), Value(1.0)})); t278317.next();) { Value s2_114527 = t278317.now();
{
(void)({ const Value t278318 = ((out10_114513 && equal(Value(side8_114514), s2_114527)) ? TX(1941) : TX(14877)); set(x_114505, NM(289), t278318, SITE(185458)); t278318; });
(void)({ const Value t278319 = x_114505; invoke(t278319, NM(119), SITE(185459), nullptr, uint32_t(0)); });
(void)({ const Value t278320 = x_114505; ({ const Value t278321[] = {Value(0.0), Value(0.0), R6_114508, Value(f19996((less(s2_114527, Value(0.0), 0) ? (-T6_114515) : (G.MARK2_5617 + 3.0)))), Value(f19996((less(s2_114527, Value(0.0), 0) ? ((-G.MARK2_5617) - 3.0) : T6_114515)))}; invoke(t278320, NM(275), SITE(185460), t278321, uint32_t(5)); }); });
(void)({ const Value t278322 = x_114505; invoke(t278322, NM(291), SITE(185461), nullptr, uint32_t(0)); });
double e_114528 = f19996((num(s2_114527) * (T6_114515 + 13.0))); double px3_114529 = (std::cos(e_114528) * num(R6_114508)); double py2_114530 = (std::sin(e_114528) * num(R6_114508)); double u_114531 = (num(R6_114508) * 0.11);
(void)({ const Value t278323 = x_114505; invoke(t278323, NM(35), SITE(185462), nullptr, uint32_t(0)); });
(void)({ const Value t278324 = x_114505; ({ const Value t278325[] = {Value(px3_114529), Value(py2_114530)}; invoke(t278324, NM(187), SITE(185463), t278325, uint32_t(2)); }); });
(void)({ const Value t278326 = x_114505; ({ const Value t278327[] = {Value((e_114528 + (less(s2_114527, Value(0.0), 1) ? (M_PI / 2.0) : ((-M_PI) / 2.0))))}; invoke(t278326, NM(279), SITE(185464), t278327, uint32_t(1)); }); });
(void)({ const Value t278328 = ((out10_114513 && equal(Value(side8_114514), s2_114527)) ? TX(438) : TX(2925)); set(x_114505, NM(289), t278328, SITE(185465)); t278328; });
(void)({ const double t278329 = (num(R6_114508) * 0.05); set(x_114505, NM(290), Value(t278329), SITE(185466)); t278329; });
(void)({ const Value t278330 = TX(225); set(x_114505, NM(303), t278330, SITE(185467)); t278330; });
(void)({ const Value t278331 = x_114505; invoke(t278331, NM(119), SITE(185468), nullptr, uint32_t(0)); });
(void)({ const Value t278332 = x_114505; ({ const Value t278333[] = {Value(((-u_114531) * 0.5)), Value((-u_114531))}; invoke(t278332, NM(326), SITE(185469), t278333, uint32_t(2)); }); });
(void)({ const Value t278334 = x_114505; ({ const Value t278335[] = {Value((u_114531 * 0.5)), Value(0.0)}; invoke(t278334, NM(276), SITE(185470), t278335, uint32_t(2)); }); });
(void)({ const Value t278336 = x_114505; ({ const Value t278337[] = {Value(((-u_114531) * 0.5)), Value(u_114531)}; invoke(t278336, NM(276), SITE(185471), t278337, uint32_t(2)); }); });
(void)({ const Value t278338 = x_114505; invoke(t278338, NM(291), SITE(185472), nullptr, uint32_t(0)); });
(void)({ const Value t278339 = x_114505; invoke(t278339, NM(40), SITE(185473), nullptr, uint32_t(0)); });
}
}
Value a2_114516 = ({ const Value t278340[] = {turn8_114509, Value((-T6_114515)), Value(T6_114515)}; call(G.clamp39_5612, undefined, t278340, uint32_t(3)); });
(void)({ const Value t278341 = x_114505; invoke(t278341, NM(35), SITE(185474), nullptr, uint32_t(0)); });
(void)({ const Value t278342 = x_114505; ({ const Value t278343[] = {Value(((num(a2_114516) * M_PI) / 180.0))}; invoke(t278342, NM(279), SITE(185475), t278343, uint32_t(1)); }); });
(void)({ const Value t278344 = (out10_114513 ? TX(309) : (live3_114512 ? TX(6169) : TX(438))); set(x_114505, NM(27), t278344, SITE(185476)); t278344; });
(void)({ const Value t278345 = x_114505; invoke(t278345, NM(119), SITE(185477), nullptr, uint32_t(0)); });
(void)({ const Value t278346 = x_114505; ({ const Value t278347[] = {Value(0.0), Value(((-num(R6_114508)) * 0.95))}; invoke(t278346, NM(326), SITE(185478), t278347, uint32_t(2)); }); });
(void)({ const Value t278348 = x_114505; ({ const Value t278349[] = {Value(((-num(R6_114508)) * 0.075)), Value(((-num(R6_114508)) * 0.8))}; invoke(t278348, NM(276), SITE(185479), t278349, uint32_t(2)); }); });
(void)({ const Value t278350 = x_114505; ({ const Value t278351[] = {Value((num(R6_114508) * 0.075)), Value(((-num(R6_114508)) * 0.8))}; invoke(t278350, NM(276), SITE(185480), t278351, uint32_t(2)); }); });
(void)({ const Value t278352 = x_114505; invoke(t278352, NM(204), SITE(185481), nullptr, uint32_t(0)); });
double pw_114517 = (num(R6_114508) * 0.62); double ph_114518 = (num(R6_114508) * 1.26); const Value t278353 = listOf((truthy(flat12_114510) ? listed({Value(ph_114518), Value(pw_114517)}) : listed({Value(pw_114517), Value(ph_114518)}))); Value a0_114519 = element(t278353, 0.0); Value b0_114520 = element(t278353, 1.0); double r4_114521 = (num(R6_114508) * 0.11);
(void)({ const Value t278354 = TX(14878); set(x_114505, NM(27), t278354, SITE(185482)); t278354; });
(void)({ const Value t278355 = TX(438); set(x_114505, NM(289), t278355, SITE(185483)); t278355; });
(void)({ const double t278356 = (num(R6_114508) * 0.035); set(x_114505, NM(290), Value(t278356), SITE(185484)); t278356; });
(void)({ const Value t278357 = x_114505; invoke(t278357, NM(119), SITE(185485), nullptr, uint32_t(0)); });
(void)({ const Value t278358 = x_114505; ({ const Value t278359[] = {Value(((-num(a0_114519)) / 2.0)), Value(((-num(b0_114520)) / 2.0)), a0_114519, b0_114520, Value(r4_114521)}; invoke(t278358, NM(1634), SITE(185486), t278359, uint32_t(5)); }); });
(void)({ const Value t278360 = x_114505; invoke(t278360, NM(204), SITE(185487), nullptr, uint32_t(0)); });
(void)({ const Value t278361 = x_114505; invoke(t278361, NM(291), SITE(185488), nullptr, uint32_t(0)); });
(void)({ const Value t278362 = TX(438); set(x_114505, NM(27), t278362, SITE(185489)); t278362; });
(void)({ const Value t278363 = x_114505; invoke(t278363, NM(119), SITE(185490), nullptr, uint32_t(0)); });
if (truthy(flat12_114510)) { (void)({ const Value t278364 = x_114505; ({ const Value t278365[] = {Value(({ double t278366 = ((-num(a0_114519)) / 2.0); (t278366 + (num(R6_114508) * 0.07)); })), Value(((-num(R6_114508)) * 0.1)), Value((num(R6_114508) * 0.055)), Value((num(R6_114508) * 0.2)), Value((num(R6_114508) * 0.027))}; invoke(t278364, NM(1634), SITE(185491), t278365, uint32_t(5)); }); });
 } else { (void)({ const Value t278367 = x_114505; ({ const Value t278368[] = {Value(((-num(R6_114508)) * 0.1)), Value(({ double t278369 = ((-num(b0_114520)) / 2.0); (t278369 + (num(R6_114508) * 0.07)); })), Value((num(R6_114508) * 0.2)), Value((num(R6_114508) * 0.055)), Value((num(R6_114508) * 0.027))}; invoke(t278367, NM(1634), SITE(185492), t278368, uint32_t(5)); }); });
 }
(void)({ const Value t278370 = x_114505; invoke(t278370, NM(204), SITE(185493), nullptr, uint32_t(0)); });
(void)({ const Value t278371 = TX(411); set(x_114505, NM(27), t278371, SITE(185494)); t278371; });
(void)({ const Value t278372 = x_114505; invoke(t278372, NM(119), SITE(185495), nullptr, uint32_t(0)); });
double rw_114522 = (truthy(flat12_114510) ? (num(R6_114508) * 0.46) : (num(R6_114508) * 0.26)); double t0_114523 = ((-num(b0_114520)) * 0.1); double t1_114524 = (num(b0_114520) * 0.42);
(void)({ const Value t278373 = x_114505; ({ const Value t278374[] = {Value(((-num(R6_114508)) * 0.03)), Value(t0_114523)}; invoke(t278373, NM(326), SITE(185496), t278374, uint32_t(2)); }); });
(void)({ const Value t278375 = x_114505; ({ const Value t278376[] = {Value((num(R6_114508) * 0.03)), Value(t0_114523)}; invoke(t278375, NM(276), SITE(185497), t278376, uint32_t(2)); }); });
(void)({ const Value t278377 = x_114505; ({ const Value t278378[] = {Value(rw_114522), Value(t1_114524)}; invoke(t278377, NM(276), SITE(185498), t278378, uint32_t(2)); }); });
(void)({ const Value t278379 = x_114505; ({ const Value t278380[] = {Value((-rw_114522)), Value(t1_114524)}; invoke(t278379, NM(276), SITE(185499), t278380, uint32_t(2)); }); });
(void)({ const Value t278381 = x_114505; invoke(t278381, NM(204), SITE(185500), nullptr, uint32_t(0)); });
(void)({ const Value t278382 = TX(14879); set(x_114505, NM(27), t278382, SITE(185501)); t278382; });
double q2_114525 = ((num(({ const Value t278383[] = {Value((num(get(self, NM(7), SITE(185502))) - 1.0)), Value((-1.0)), Value(1.0)}; call(G.clamp39_5612, undefined, t278383, uint32_t(3)); })) * rw_114522) * 0.5);
(void)({ const Value t278384 = x_114505; invoke(t278384, NM(119), SITE(185503), nullptr, uint32_t(0)); });
(void)({ const Value t278385 = x_114505; ({ const Value t278386[] = {Value((q2_114525 - (num(R6_114508) * 0.085))), Value((t1_114524 - (num(R6_114508) * 0.2))), Value((num(R6_114508) * 0.17)), Value((num(R6_114508) * 0.12)), Value((num(R6_114508) * 0.03))}; invoke(t278385, NM(1634), SITE(185504), t278386, uint32_t(5)); }); });
(void)({ const Value t278387 = x_114505; invoke(t278387, NM(204), SITE(185505), nullptr, uint32_t(0)); });
(void)({ const Value t278388 = x_114505; invoke(t278388, NM(40), SITE(185506), nullptr, uint32_t(0)); });
(void)({ const Value t278389 = x_114505; invoke(t278389, NM(40), SITE(185507), nullptr, uint32_t(0)); });
return undefined;
}
// met 171337
Value w20116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_114987 = c[0]; Value b_114988 = c[1]; Value u_114989 = c[2]; Value side8_114990 = c[3]; Value fresh5_114991 = c[4]; 
({ const Value t279913 = self; const Value t279915 = get(t279913, NM(3203), SITE(187048)); const double t279916 = (num(t279915) + 1.0); set(t279913, NM(3203), Value(t279916), SITE(187049)); t279916; });
if ((!truthy(side8_114990) && !(less(get(a2_114987, NM(507), SITE(187050)), Value(0.0), 1) || less(get(b_114988, NM(507), SITE(187051)), Value(0.0), 1)))) {
{
Value q2_114996 = (({ Value t279917 = get(a2_114987, NM(103), SITE(187052)); less(t279917, get(b_114988, NM(103), SITE(187053)), 0); }) ? a2_114987 : b_114988); Value f3_114997 = (equal(q2_114996, a2_114987) ? b_114988 : a2_114987); Value z_114998 = get(self, NM(148), SITE(187054));
if (truthy(({ const Value t279918 = get(q2_114996, NM(3936), SITE(187055)); !truthy(t279918) ? t279918 : Value(!truthy(get(q2_114996, NM(143), SITE(187056)))); }))) {
{
if (!truthy(get(f3_114997, NM(3936), SITE(187057)))) {
({ const Value t279919 = z_114998; const Value t279921 = get(t279919, NM(670), SITE(187058)); const double t279922 = (num(t279921) + 1.0); set(t279919, NM(670), Value(t279922), SITE(187059)); t279922; });
} else {
if (truthy(get(f3_114997, NM(1077), SITE(187060)))) {
{
if (((std::fabs(({ Value t279923 = get(f3_114997, NM(8), SITE(187061)); (num(t279923) - num(get(self, NM(1173), SITE(187062)))); })) > 0.9) || (std::fabs(num(get(f3_114997, NM(866), SITE(187063)))) > 0.9))) {
({ const Value t279924 = z_114998; const Value t279926 = get(t279924, NM(460), SITE(187064)); const double t279927 = (num(t279926) + 1.0); set(t279924, NM(460), Value(t279927), SITE(187065)); t279927; });
} else {
{
({ const Value t279928 = z_114998; const Value t279930 = get(t279928, NM(2682), SITE(187066)); const double t279931 = (num(t279930) + 1.0); set(t279928, NM(2682), Value(t279931), SITE(187067)); t279931; });
if (less(u_114989, Value(1.5), 1)) {
({ const Value t279932 = z_114998; const Value t279934 = get(t279932, NM(203), SITE(187068)); const double t279935 = (num(t279934) + 1.0); set(t279932, NM(203), Value(t279935), SITE(187069)); t279935; });
}
}
}
}
} else {
if (truthy(get(q2_114996, NM(1077), SITE(187070)))) {
({ const Value t279936 = z_114998; const Value t279938 = get(t279936, NM(4330), SITE(187071)); const double t279939 = (num(t279938) + 1.0); set(t279936, NM(4330), Value(t279939), SITE(187072)); t279939; });
} else {
({ const Value t279940 = z_114998; const Value t279942 = get(t279940, NM(2211), SITE(187073)); const double t279943 = (num(t279942) + 1.0); set(t279940, NM(2211), Value(t279943), SITE(187074)); t279943; });
}
}
}
}
}
}
}
Value m3_114992 = (truthy(get(a2_114987, NM(1077), SITE(187076))) ? a2_114987 : (truthy(get(b_114988, NM(1077), SITE(187075))) ? b_114988 : null));
Value all6_114993 = ({ Value t279944 = get(a2_114987, NM(2011), SITE(187077)); add(t279944, get(b_114988, NM(2011), SITE(187078))); });
if (!truthy(get(b_114988, NM(3936), SITE(187079)))) {
(void)({ const Value t279945 = b_114988; const Value t279947 = get(t279945, NM(3811), SITE(187080)); const Value t279948 = add(t279947, Value((2.0 * Jpow(((num(u_114989) * num(get(a2_114987, NM(2011), SITE(187081)))) / num(all6_114993)), 2.0)))); set(t279945, NM(3811), t279948, SITE(187082)); t279948; });
}
if (!truthy(get(a2_114987, NM(3936), SITE(187083)))) {
(void)({ const Value t279949 = a2_114987; const Value t279951 = get(t279949, NM(3811), SITE(187084)); const Value t279952 = add(t279951, Value((2.0 * Jpow(((num(u_114989) * num(get(b_114988, NM(2011), SITE(187085)))) / num(all6_114993)), 2.0)))); set(t279949, NM(3811), t279952, SITE(187086)); t279952; });
}
if (truthy(get(a2_114987, NM(3936), SITE(187087)))) {
(void)({ const Value t279953 = u_114989; set(a2_114987, NM(1294), t279953, SITE(187088)); t279953; });
}
if (truthy(get(b_114988, NM(3936), SITE(187089)))) {
(void)({ const Value t279954 = u_114989; set(b_114988, NM(1294), t279954, SITE(187090)); t279954; });
}
if (!truthy(m3_114992)) {
return undefined;
}
Value o_114994 = (equal(m3_114992, a2_114987) ? b_114988 : a2_114987); Value h4_114995 = get(self, NM(860), SITE(187091));
if (truthy(fresh5_114991)) {
({ const Value t279955 = h4_114995; const Value t279957 = get(t279955, NM(126), SITE(187092)); const double t279958 = (num(t279957) + 1.0); set(t279955, NM(126), Value(t279958), SITE(187093)); t279958; });
}
if (truthy(({ const Value t279959 = get(o_114994, NM(2039), SITE(187094)); !truthy(t279959) ? t279959 : get(self, NM(2609), SITE(187095)); }))) {
(void)({ const Value t279960 = get(self, NM(2609), SITE(187096)); ({ const Value t279961[] = {self, m3_114992, o_114994, u_114989, side8_114990}; invoke(t279960, NM(860), SITE(187097), t279961, uint32_t(5)); }); });
}
if (less(u_114989, get(h4_114995, NM(3006), SITE(187098)), 3)) {
{
(void)({ const double t279962 = Jmax(num(u_114989), 0.05); set(h4_114995, NM(3006), Value(t279962), SITE(187099)); t279962; });
(void)({ const double t279964 = (truthy(side8_114990) ? Jsign(({ Value t279963 = get(o_114994, NM(8), SITE(187100)); (num(t279963) - num(get(m3_114992, NM(8), SITE(187101)))); })) : 0.0); set(h4_114995, NM(271), Value(t279964), SITE(187102)); t279964; });
(void)({ const Value t279965 = (truthy(get(o_114994, NM(3936), SITE(187104))) ? get(o_114994, NM(91), SITE(187103)) : G.NONE10_5693); set(h4_114995, NM(425), t279965, SITE(187105)); t279965; });
}
}
return undefined;
}
// signed 172202
Value w20145(const Call& c) { (void)c;     Value x_115117 = c[0]; 
return Value(equal(get(get(x_115117, NM(473), SITE(187554)), NM(2222), SITE(187555)), TX(630)));
}
// log 172263
Value w20161(const Call& c) { (void)c;     Value x_115134 = c[0]; Value k_115135 = c[1]; 
return (equal(k_115135, TX(4247)) ? TX(14997) : TX(14998));
}
// act 172497
Value w20233(const Call& c) { (void)c;     Value x_115197 = c[0]; Value k_115198 = c[1]; Value D11_115199 = c[2]; 
return f5673(x_115197, k_115198, D11_115199);
}
// then 172544
Value w20246(const Call& c) { (void)c;     Value x_115209 = c[0]; Value k_115210 = c[1]; 
return (equal(k_115210, TX(2652)) ? listed({listed({TX(2), TX(15371)})}) : (equal(k_115210, TX(2650)) ? listed({listed({TX(2), TX(15372)})}) : (equal(k_115210, TX(3493)) ? listed({listed({TX(2), TX(15373)})}) : listed({listed({TX(2), TX(15374)})}))));
}
// faultCost 173745
Value w20472(const Call& c) { Globals& G = *now_; (void)c;     Value x_115468 = c[0]; Value b_115469 = c[1]; 
return Value(({ double t280620 = ({ Value t280616 = get(({ Value t280613 = G.FAULTS_5789; element(t280613, get(x_115468, NM(116), SITE(187975))); }), NM(758), SITE(187976)); (num(t280616) * num(({ const Value t280615 = element(b_115469, get(({ Value t280614 = G.FAULTS_5789; element(t280614, get(x_115468, NM(116), SITE(187977))); }), NM(1946), SITE(187978))); truthy(t280615) ? t280615 : Value(0.0); }))); }); (t280620 * num((truthy(({ const Value t280618 = G.ONCE4_5792; ({ const Value t280619[] = {get(x_115468, NM(116), SITE(187979))}; invoke(t280618, NM(443), SITE(187980), t280619, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t280617[] = {x_115468}; call(G.grown5_5791, undefined, t280617, uint32_t(1)); })))); }));
}
// advert 174097
Value w20563(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115642 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t280935[] = {car3_115642}; call(G.told4_5893, undefined, t280935, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t280936[] = {car3_115642}; call(G.told4_5893, undefined, t280936, uint32_t(1)); })))))});
}
// b 174525
Value w20636(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115742 = c[0]; 
return listed({add(TX(15988), ({ const Value t281122[] = {r4_115742}; call(G.him_5827, undefined, t281122, uint32_t(1)); })), TX(15989)});
}
// stage 175388
Value w20788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116049 = c[0]; Value v_116050 = c[1]; 
Value e_116051 = get(s2_116049, NM(2255), SITE(189258));
(void)({ const Value t282334[] = {({ const Value t282335 = e_116051; !truthy(t282335) ? t282335 : Value(equal(get(e_116051, NM(1913), SITE(189259)), TX(3638))); }), TX(16067)}; call(G.need2_5943, undefined, t282334, uint32_t(2)); });
if (truthy(({ const bool t282336 = !looseEqual(v_116050, null); !t282336 ? Value(t282336) : get(e_116051, NM(2305), SITE(189260)); }))) {
(void)({ const Value t282337 = G.A2_5947; ({ const Value t282338[] = {s2_116049, v_116050}; invoke(t282337, NM(2306), SITE(189261), t282338, uint32_t(2)); }); });
}
(void)({ const Value t282339 = TX(3356); set(e_116051, NM(1230), t282339, SITE(189262)); t282339; });
(void)({ const Value t282340 = TX(969); set(e_116051, NM(1913), t282340, SITE(189263)); t282340; });
return undefined;
}
// function 176714
Value w20923(const Call& c) { Globals& G = *now_; (void)c;     Value k_116343 = c[0]; 
return ({ const Value t283312[] = {element(({ const Value t283313 = G.ROADDO_5897; ({ const Value t283314[] = {Value(function(w20924, "", 1, {k_116343}, 2))}; invoke(t283313, NM(208), SITE(190257), t283314, uint32_t(1)); }); }), 1.0)}; call(G.low6_5831, undefined, t283312, uint32_t(1)); });
}
// function 176740
Value w20953(const Call& c) { (void)c;     Value x_116396 = c[0]; 
return get(x_116396, NM(116), SITE(190616));
}
// function 176805
Value w21002(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116470 = c.fn->held_()[0];  Value f3_116480 = c[0]; 
return get(({ const Value t283978[] = {f3_116480, get(c2_116470, NM(532), SITE(190935))}; call(G.faultOf_5799, undefined, t283978, uint32_t(2)); }), NM(186), SITE(190936));
}
// function 177818
Value w21135(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116764 = c[0]; 
Value on14_116765 = ({ const Value t284799[] = {get(c2_116764, NM(174), SITE(191963)), get(c2_116764, NM(103), SITE(191964))}; call(G.lampOf2_6053, undefined, t284799, uint32_t(2)); }); Value B14_116766 = get(get(c2_116764, NM(806), SITE(191965)), NM(456), SITE(191966));
(void)({ const Value t284800 = get(get(c2_116764, NM(892), SITE(191967)), NM(197), SITE(191968)); ({ const Value t284801[] = {Value(function(w21136, "", 2, {c2_116764, B14_116766, on14_116765}, 2))}; invoke(t284800, NM(21), SITE(191969), t284801, uint32_t(1)); }); });
return undefined;
}
// function 178313
Value w21200(const Call& c) { (void)c;   const Value c2_116969 = c.fn->held_()[0];  Value p_116976 = c[0]; 
return ({ const Value t285356 = p_116976; ({ const Value t285357[] = {add(TX(16819), get(get(c2_116969, NM(103), SITE(192509)), NM(4393), SITE(192510))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_116969, NM(806), SITE(192511)), NM(152), SITE(192512))))), TX(4221)}; invoke(t285356, NM(174), SITE(192513), t285357, uint32_t(5)); }); });
}
// function 179292
Value w21340(const Call& c) { (void)c;     Value c2_117265 = c[0]; 
return ({ const Value t286082 = get(get(c2_117265, NM(892), SITE(193025)), NM(197), SITE(193026)); ({ const Value t286083[] = {Value(function(w21341, "", 2, {c2_117265}, 2))}; invoke(t286082, NM(21), SITE(193027), t286083, uint32_t(1)); }); });
}
// bl 179325
Value f21355(Value q2_117291, double a2_117285, double R6_117286, Value p_117288) { Globals& G = *now_; 
double u_117292 = std::cos(num(add(Value(a2_117285), q2_117291))); double v_117293 = std::sin(num(add(Value(a2_117285), q2_117291))); double y_117294 = (v_117293 * 0.05); double e_117295 = (u_117292 * R6_117286); double th2_117296 = (0.035 + (0.03 * std::fabs(v_117293)));
(void)({ const Value t286146 = p_117288; ({ const Value t286147[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_117295 * 0.3)), Value(((y_117294 * 0.3) + (th2_117296 * 1.25)))}), listed({Value((e_117295 * 0.8)), Value(((y_117294 * 0.8) + th2_117296))}), listed({Value(e_117295), Value((y_117294 + (th2_117296 * 0.4)))}), listed({Value(e_117295), Value((y_117294 - (th2_117296 * 0.4)))}), listed({Value((e_117295 * 0.8)), Value(((y_117294 * 0.8) - th2_117296))}), listed({Value((e_117295 * 0.3)), Value(((y_117294 * 0.3) - (th2_117296 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_117293 > 0.0) ? TX(16930) : TX(16931))}; invoke(t286146, NM(124), SITE(193091), t286147, uint32_t(2)); }); });
(void)({ const Value t286148 = p_117288; ({ const Value t286149[] = {listed({listed({Value((e_117295 * 0.12)), Value((y_117294 * 0.1))}), listed({Value((e_117295 * 0.78)), Value((y_117294 * 0.78))})}), TX(16932), Value(0.008)}; invoke(t286148, NM(117), SITE(193092), t286149, uint32_t(3)); }); });
(void)({ const Value t286150 = p_117288; ({ const Value t286151[] = {listed({listed({Value((e_117295 * 0.86)), Value(((y_117294 * 0.86) + (th2_117296 * 0.8)))}), listed({Value(e_117295), Value((y_117294 + (th2_117296 * 0.4)))}), listed({Value(e_117295), Value((y_117294 - (th2_117296 * 0.4)))}), listed({Value((e_117295 * 0.86)), Value(((y_117294 * 0.86) - (th2_117296 * 0.8)))})}), G.BRASS_6116}; invoke(t286150, NM(124), SITE(193093), t286151, uint32_t(2)); }); });
return undefined;
}
// dim 179821
Value w21493(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps4_117526 = c.fn->held_()[0]; const Value d_117527 = c.fn->held_()[1]; const Value dusk5_117528 = c.fn->held_()[2];  Value c2_117530 = c[0]; Value t286728 = c[1]; if (t286728.undef()) t286728 = Value(1.0); Value a2_117531 = t286728; 
return ({ const Value t286729[] = {({ const Value t286731 = (equal(Value(kindOf(c2_117530)), TX(495)) ? ({ const Value t286730[] = {c2_117530}; call(G.hex13_6179, undefined, t286730, uint32_t(1)); }) : c2_117530); ({ const Value t286732[] = {Value(function(w21494, "", 2, {lamps4_117526, d_117527, dusk5_117528}, 2))}; invoke(t286731, NM(16), SITE(193531), t286732, uint32_t(1)); }); }), a2_117531}; call(G.css11_6178, undefined, t286729, uint32_t(2)); });
}
// function 180840
Value w21564(const Call& c) { (void)c;   const Value d_117724 = c.fn->held_()[0];  Value q2_117729 = c[0]; 
return Value(double(i32((num(q2_117729) * (0.2 + (0.8 * num(d_117724))))) | i32(0.0)));
}
// function 180906
Value w21577(const Call& c) { (void)c;   const double o_117763 = num(c.fn->held_()[0]); const Value t_117761 = c.fn->held_()[1]; const Value s2_117760 = c.fn->held_()[2];  Value p_117766 = c[0]; 
return ({ const Value t287437 = p_117766; ({ const Value t287438[] = {Value(0.0), Value(0.0), Value(function(w21578, "", 1, {Value(o_117763)}, 2)), Value(({ double t287441 = (0.02 * std::sin((num(t_117761) * 0.8))); (t287441 + ({ double t287440 = (num(({ const Value t287439 = get(s2_117760, NM(2052), SITE(194046)); truthy(t287439) ? t287439 : Value(0.0); })) * 0.2); (t287440 * std::sin((num(t_117761) * 5.0))); })); }))}; invoke(t287437, NM(638), SITE(194047), t287438, uint32_t(4)); }); });
}
// function 180958
Value w21595(const Call& c) { (void)c;     Value c2_117799 = c[0]; 
return ({ const Value t287526 = c2_117799; ({ const Value t287527[] = {TX(4495), Value(function(w21596, "", 1, {c2_117799}, 2))}; invoke(t287526, NM(2445), SITE(194128), t287527, uint32_t(2)); }); });
}
// function 181232
Value w21650(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117944 = c[0]; 
const Value t287979 = c2_117944; needObject(t287979); Value P15_117945 = get(t287979, NM(892), SITE(194467)); Value w_117946 = ({ const Value t287980[] = {TX(3155), get(P15_117945, NM(690), SITE(194468))}; construct(G.Way2_6083, t287980, uint32_t(2)); });
(void)({ const Value t287991 = ({ const Value t287989 = ({ const Value t287987 = ({ const Value t287985 = ({ const Value t287983 = ({ const Value t287981 = w_117946; ({ const Value t287982[] = {Value(1.0)}; invoke(t287981, NM(169), SITE(194469), t287982, uint32_t(1)); }); }); ({ const Value t287984[] = {TX(1182), Value(3.0)}; invoke(t287983, NM(1140), SITE(194470), t287984, uint32_t(2)); }); }); ({ const Value t287986[] = {TX(1673), Value(3.0)}; invoke(t287985, NM(1140), SITE(194471), t287986, uint32_t(2)); }); }); ({ const Value t287988[] = {TX(1408), Value(1.6)}; invoke(t287987, NM(1140), SITE(194472), t287988, uint32_t(2)); }); }); ({ const Value t287990[] = {TX(1511), Value(2.6)}; invoke(t287989, NM(1140), SITE(194473), t287990, uint32_t(2)); }); }); invoke(t287991, NM(101), SITE(194474), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117946, NM(174), SITE(194475)), Value(array()), Value(array()), Value(function(w21651, "at", 1, {w_117946}, 2))});
}
// function 181447
Value w21682(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_117981 = c.fn->held_()[0]; const bool truck3_117993 = truthy(c.fn->held_()[1]);  Value p3_118015 = c[0]; 
(void)({ const Value t288181 = p3_118015; ({ const Value t288182[] = {Value(0.0), Value(0.06), Value(0.012), TX(1903)}; invoke(t288181, NM(171), SITE(194571), t288182, uint32_t(4)); }); });
Value D11_118016 = get(get(shop2_117981, NM(779), SITE(194572)), NM(2161), SITE(194573));
if (truck3_117993) {
{
(void)({ const Value t288183 = p3_118015; ({ const Value t288184[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(4133), G.INK14_6241, Value(0.01)}; invoke(t288183, NM(61), SITE(194574), t288184, uint32_t(7)); }); });
(void)({ const Value t288185 = p3_118015; ({ const Value t288186[] = {TX(17153), Value(0.0), Value((-0.07)), Value(0.045), TX(17154)}; invoke(t288185, NM(174), SITE(194575), t288186, uint32_t(5)); }); });
}
} else {
if (equal(D11_118016, TX(2748))) {
{
(void)({ const Value t288187 = p3_118015; ({ const Value t288188[] = {TX(17155), TX(17156), G.INK14_6241, Value(0.008)}; invoke(t288187, NM(473), SITE(194576), t288188, uint32_t(4)); }); });
(void)({ const Value t288189 = p3_118015; ({ const Value t288190[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1930), G.INK14_6241, Value(0.02)}; invoke(t288189, NM(61), SITE(194577), t288190, uint32_t(7)); }); });
(void)({ const Value t288191 = p3_118015; ({ const Value t288192[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1930), G.INK14_6241, Value(0.02)}; invoke(t288191, NM(61), SITE(194578), t288192, uint32_t(7)); }); });
}
} else {
if (equal(D11_118016, TX(4700))) {
{
(void)({ const Value t288193 = p3_118015; ({ const Value t288194[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1867), Value(0.014)}; invoke(t288193, NM(117), SITE(194579), t288194, uint32_t(3)); }); });
(void)({ const Value t288195 = p3_118015; ({ const Value t288196[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(17157), G.INK14_6241, Value(0.012)}; invoke(t288195, NM(61), SITE(194580), t288196, uint32_t(7)); }); });
(void)({ const Value t288197 = p3_118015; ({ const Value t288198[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1940), G.INK14_6241, Value(0.004)}; invoke(t288197, NM(61), SITE(194581), t288198, uint32_t(7)); }); });
(void)({ const Value t288199 = p3_118015; ({ const Value t288200[] = {TX(17158), Value(0.0), Value((-0.238)), Value(0.045), TX(1916)}; invoke(t288199, NM(174), SITE(194582), t288200, uint32_t(5)); }); });
}
} else {
(void)({ const Value t288201[] = {p3_118015}; call(G.shadesOn_6249, undefined, t288201, uint32_t(1)); });
}
}
}
return undefined;
}
// baked 182096
Value w21787(const Call& c) { (void)c;     Value p_118304 = c[0]; Value x_118305 = c[1]; Value y_118306 = c[2]; Value t_118307 = c[3]; 
return ({ const Value t288899 = p_118304; ({ const Value t288900[] = {x_118305, y_118306, Value(function(w21788, "", 1, {t_118307}, 2))}; invoke(t288899, NM(638), SITE(194990), t288900, uint32_t(3)); }); });
}
// function 183298
Value w21834(const Call& c) { (void)c;     Value q2_118432 = c[0]; 
return get(q2_118432, NM(174), SITE(195101));
}
// at 183330
Value w21843(const Call& c) { (void)c;   const Value w_118451 = c.fn->held_()[0]; const double way4_118450 = num(c.fn->held_()[1]); const Value t1_118452 = c.fn->held_()[2]; const Value P15_118449 = c.fn->held_()[3]; const Value c2_118448 = c.fn->held_()[4];  Value t_118453 = c[0]; 
Value m3_118454 = ({ const Value t289108 = w_118451; ({ const Value t289109[] = {t_118453}; invoke(t289108, NM(81), SITE(195141), t289109, uint32_t(1)); }); }); bool got_118455 = ((way4_118450 == 0.0) ? less(t_118453, add(t1_118452, Value(4.4)), 1) : ((way4_118450 == 1.0) ? less(t_118453, ({ Value t289111 = add(t1_118452, Value(5.4)); add(t289111, Value((({ Value t289110 = add(get(P15_118449, NM(61), SITE(195142)), Value(0.52)); (num(t289110) - num(get(P15_118449, NM(690), SITE(195143)))); }) / 1.15))); }), 1) : less(t_118453, ({ Value t289113 = add(t1_118452, Value(4.0)); add(t289113, Value((({ double t289112 = (num(get(P15_118449, NM(186), SITE(195144))) - 0.4); (t289112 - num(get(P15_118449, NM(690), SITE(195145)))); }) / 1.15))); }), 1)));
if (got_118455) {
(void)({ const Value t289114 = TX(1583); set(m3_118454, NM(84), t289114, SITE(195146)); t289114; });
}
return made(SHAPE(2943), {m3_118454, ({ Obj* t289115 = object(3); t289115->put(NM(4387), Value(((way4_118450 == 1.0) && less(t_118453, Value(5.0), 1)))); t289115->put(NM(4389), Value((((way4_118450 == 1.0) && less(t_118453, add(t1_118452, Value(5.0)), 1)) && less(t_118453, add(t1_118452, Value(12.0)), 0)))); copyInto(t289115, (((way4_118450 == 1.0) && !got_118455) ? made(SHAPE(996), {TX(970)}) : Value(0.0))); Value{t289115}; }), (((way4_118450 == 2.0) && !got_118455) ? listed({Value(function(w21844, "", 1, {P15_118449, c2_118448}, 2))}) : Value(array()))});
}
// at 183557
Value w21916(const Call& c) { (void)c;   const Value h4_118659 = c.fn->held_()[0]; const Value g_118658 = c.fn->held_()[1];  Value t_118662 = c[0]; 
return made(SHAPE(2953), {({ const Value t289655 = h4_118659; ({ const Value t289656[] = {t_118662}; invoke(t289655, NM(81), SITE(195580), t289656, uint32_t(1)); }); }), listed({({ const Value t289657 = g_118658; ({ const Value t289658[] = {t_118662}; invoke(t289657, NM(81), SITE(195581), t289658, uint32_t(1)); }); })})});
}
// function 183654
Value w21950(const Call& c) { (void)c;     Value c2_118744 = c[0]; 
return Value(!looseEqual(get(c2_118744, NM(177), SITE(195724)), null));
}
// story2 183705
Value w21965(const Call& c) { Globals& G = *now_; (void)c;     Value id_118757 = c[0]; Value c2_118758 = c[1]; 
return ({ Obj* t289827 = object(2); t289827->put(NM(80), id_118757); copyInto(t289827, ({ const Value t289828 = element(G.STORIES3_6331, id_118757); const Value t289829 = element(t289828, Value(1.0)); ({ const Value t289830[] = {c2_118758}; call(t289829, t289828, t289830, uint32_t(1)); }); })); Value{t289827}; });
}
// has 183827
Value w21978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118786 = c[0]; 
Value c2_118787 = ({ Value t289933; t289933 = element(({ const Value t289934 = get(self, NM(16), SITE(195834)); if (t289934.none()) goto L289932; get(t289934, NM(4001), SITE(195835)); }), id_118786); L289932: t289933; });
return Value((!!truthy(c2_118787) && !!truthy(({ Value t289936 = get(self, NM(4430), SITE(195836)); element(t289936, ({ const Value t289935 = element(c2_118787, 5.0); truthy(t289935) ? t289935 : Value(0.0); })); }))));
}
// play 184223
Value w22023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118928 = c[0]; Value t290376 = c[1]; if (t290376.undef()) t290376 = Value(0.0); Value dB_118929 = t290376; Value t290377 = c[2]; if (t290377.undef()) t290377 = Value(0.5); Value at19_118930 = t290377; Value t290378 = c[3]; if (t290378.undef()) t290378 = Value(function(w22024, "due2", 0, {}, 2)); Value due2_118931 = t290378; Value t290379 = c[4]; if (t290379.undef()) t290379 = null; Value end2_118932 = t290379; Value t290380 = c[5]; if (t290380.undef()) t290380 = Value(object()); Value o_118933 = t290380; 
Value c2_118934 = get(self, NM(2220), SITE(196203));
if ((!truthy(c2_118934) || !truthy(get(self, NM(886), SITE(196204))))) {
return null;
}
Value mine7_118935 = ({ const Value t290381[] = {({ const Value t290382 = get(self, NM(4433), SITE(196205)); truthy(t290382) ? t290382 : Value(object()); }), k_118928}; call(G.takes_6363, undefined, t290381, uint32_t(2)); }); Value all6_118936 = ({ const Value t290385 = (truthy(lengthOf(mine7_118935, SITE(196208))) ? mine7_118935 : ({ const Value t290383[] = {({ const Value t290384 = get(get(self, NM(268), SITE(196206)), NM(4001), SITE(196207)); truthy(t290384) ? t290384 : Value(object()); }), k_118928}; call(G.takes_6363, undefined, t290383, uint32_t(2)); })); ({ const Value t290386[] = {Value(function(w22025, "", 1, {self}, 2))}; invoke(t290385, NM(70), SITE(196209), t290386, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_118936, SITE(196210)))) {
return null;
}
Value n3_118937 = element(all6_118936, double(i32(({ Value t290388 = ({ const Value t290387 = self; invoke(t290387, NM(1391), SITE(196211), nullptr, uint32_t(0)); }); (num(t290388) * num(lengthOf(all6_118936, SITE(196212)))); })) | i32(0.0)));
if ((less(lengthOf(all6_118936, SITE(196213)), Value(1.0), 1) && ({ Value t290389 = n3_118937; equal(t290389, element(get(self, NM(1294), SITE(196214)), k_118928)); }))) {
(void)(n3_118937 = element(all6_118936, ({ Value t290392 = add(({ const Value t290390 = all6_118936; ({ const Value t290391[] = {n3_118937}; invoke(t290390, NM(229), SITE(196215), t290391, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t290392), num(lengthOf(all6_118936, SITE(196216)))); })));
}
(void)({ Value t290394 = get(self, NM(1294), SITE(196217)); ({ const Value t290393 = n3_118937; put(t290394, k_118928, t290393); t290393; }); });
Value q2_118938 = ({ const Value t290395 = self; ({ const Value t290396[] = {n3_118937}; invoke(t290395, NM(2274), SITE(196218), t290396, uint32_t(1)); }); }); Value v_118939 = made(SHAPE(3017), {k_118928, n3_118937, q2_118938, due2_118931, end2_118932, o_118933, ({ const Value t290397[] = {add(Value(({ Value t290399 = ({ const Value t290398 = element(G.LEVEL12_6358, k_118928); !t290398.none() ? t290398 : Value((-34.0)); }); (num(t290399) - num(get(q2_118938, NM(117), SITE(196219)))); })), dB_118929)}; call(G.db4_6353, undefined, t290397, uint32_t(1)); }), ({ const Value t290400[] = {Value(((num(at19_118930) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_6354, undefined, t290400, uint32_t(3)); }), ({ const Value t290401 = element(G.SOFT9_6362, k_118928); truthy(t290401) ? t290401 : Value(0.03); })});
(void)({ const Value t290402 = self; ({ const Value t290403[] = {c2_118934, v_118939}; invoke(t290402, NM(1293), SITE(196220), t290403, uint32_t(2)); }); });
(void)({ const Value t290404 = get(self, NM(1482), SITE(196221)); ({ const Value t290405[] = {v_118939}; invoke(t290404, NM(307), SITE(196222), t290405, uint32_t(1)); }); });
return v_118939;
}
// tick 185051
Value w22153(const Call& c) { (void)c;   const Value snd_119318 = c.fn->held_()[0];  Value l_119323 = c[0]; 
return ({ const Value t291885 = snd_119318; ({ const Value t291886[] = {l_119323}; invoke(t291885, NM(1315), SITE(197735), t291886, uint32_t(1)); }); });
}
// function 185143
Value w22182(const Call& c) { (void)c;   const Value id_119377 = c.fn->held_()[0];  Value c3_119393 = c[0]; 
return Value(({ Value t292124 = get(c3_119393, NM(80), SITE(197963)); equal(t292124, Value(num(id_119377))); }));
}
// card3 185300
Value w22198(const Call& c) { (void)c;     Value p_119433 = c[0]; Value x_119434 = c[1]; Value y_119435 = c[2]; Value w_119436 = c[3]; Value l_119437 = c[4]; Value t292234 = c[5]; if (t292234.undef()) t292234 = Value(0.0); Value tilt2_119438 = t292234; 
return ({ const Value t292235 = p_119433; ({ const Value t292236[] = {x_119434, y_119435, Value(function(w22199, "", 1, {w_119436, l_119437}, 2)), tilt2_119438}; invoke(t292235, NM(638), SITE(198093), t292236, uint32_t(4)); }); });
}
// sign 186416
Value w22370(const Call& c) { (void)c;     Value l_120010 = c[0]; 
return Value(((num(({ Value t293507 = get(element(l_120010, 2.0), NM(302), SITE(198887)); add(t293507, get(element(l_120010, 3.0), NM(302), SITE(198888))); })) / 2.0) + 0.1));
}
// function 186877
Value w22434(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_120195 = c[0]; 
return Value(({ Value t294167 = get(q2_120195, NM(80), SITE(199377)); equal(t294167, get(self, NM(220), SITE(199378))); }));
}
// function 187640
Value w22531(const Call& c) { (void)c;   const Value keep4_120700 = c.fn->held_()[0];  Value q2_120706 = c[0]; 
return Value(!truthy(({ const Value t295374 = keep4_120700; ({ const Value t295375[] = {q2_120706}; invoke(t295374, NM(84), SITE(200401), t295375, uint32_t(1)); }); })));
}
// last2 187709
Value w22534(const Call& c) { (void)c;     Value l_120710 = c[0]; Value t_120711 = c[1]; 
Value q2_120712 = element(l_120710, 0.0);
for (Walk t295378(l_120710); t295378.next();) { Value e_120713 = t295378.now();
if (less(element(e_120713, 0.0), t_120711, 2)) {
(void)(q2_120712 = e_120713);
}
}
return q2_120712;
}
// function 188186
Value w22597(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_120912 = c.fn->held_()[0]; const double f3_120916 = num(c.fn->held_()[1]); const double g_120917 = num(c.fn->held_()[2]); const Value y02_120913 = c.fn->held_()[3]; const Value w_120914 = c.fn->held_()[4]; const Value h4_120915 = c.fn->held_()[5];  Value p2_120919 = c[0]; 
(void)({ const Value t296030 = p2_120919; ({ const Value t296031[] = {Value((((num(a2_120912) - f3_120916) - g_120917) + 0.006)), Value((((num(y02_120913) - f3_120916) - g_120917) - 0.008)), add(w_120914, Value((2.0 * (f3_120916 + g_120917)))), add(h4_120915, Value((2.0 * (f3_120916 + g_120917)))), TX(17815), Value(0.0)}; invoke(t296030, NM(61), SITE(200930), t296031, uint32_t(6)); }); });
(void)({ const Value t296032 = p2_120919; ({ const Value t296033[] = {Value(((num(a2_120912) - f3_120916) - g_120917)), Value((num(y02_120913) - f3_120916)), add(w_120914, Value((2.0 * (f3_120916 + g_120917)))), add(add(h4_120915, Value((2.0 * f3_120916))), Value(g_120917)), TX(17634), G.INK20_6545, Value(0.0), Value(0.002)}; invoke(t296032, NM(61), SITE(200931), t296033, uint32_t(8)); }); });
(void)({ const Value t296034 = p2_120919; ({ const Value t296035[] = {Value((num(a2_120912) - g_120917)), Value((num(y02_120913) - g_120917)), add(w_120914, Value((2.0 * g_120917))), add(h4_120915, Value((2.0 * g_120917))), TX(17635), G.INK20_6545, Value(0.0), Value(0.002)}; invoke(t296034, NM(61), SITE(200932), t296035, uint32_t(8)); }); });
(void)({ const Value t296036 = p2_120919; ({ const Value t296037[] = {Value((num(a2_120912) - g_120917)), add(add(y02_120913, h4_120915), Value((g_120917 * 0.6))), add(w_120914, Value((2.0 * g_120917))), Value((g_120917 * 0.4)), TX(17638), Value(0.0)}; invoke(t296036, NM(61), SITE(200933), t296037, uint32_t(6)); }); });
(void)({ const Value t296038 = p2_120919; ({ const Value t296039[] = {add(add(a2_120912, w_120914), Value((g_120917 * 0.25))), add(y02_120913, Value((num(h4_120915) * 0.46))), Value((g_120917 * 0.5)), Value(0.03), TX(17573), G.INK20_6545, Value(0.0), Value(0.0014)}; invoke(t296038, NM(61), SITE(200934), t296039, uint32_t(8)); }); });
(void)({ const Value t296040 = p2_120919; ({ const Value t296041[] = {add(add(a2_120912, w_120914), Value((g_120917 * 0.3))), Value((num(add(y02_120913, Value((num(h4_120915) * 0.46)))) - 0.045)), Value((g_120917 * 0.36)), Value(0.055), TX(432), G.INK20_6545, Value(0.003), Value(0.0014)}; invoke(t296040, NM(61), SITE(200935), t296041, uint32_t(8)); }); });
(void)({ const Value t296042 = p2_120919; ({ const Value t296043[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17778), Value(0.0)}; invoke(t296042, NM(61), SITE(200936), t296043, uint32_t(6)); }); });
(void)({ const Value t296044 = self; ({ const Value t296045[] = {p2_120919}; invoke(t296044, NM(1868), SITE(200937), t296045, uint32_t(1)); }); });
(void)({ const Value t296046 = self; ({ const Value t296047[] = {p2_120919}; invoke(t296046, NM(4472), SITE(200938), t296047, uint32_t(1)); }); });
(void)({ const Value t296048 = p2_120919; ({ const Value t296049[] = {element(G.NAIL_6554, 0.0), element(G.NAIL_6554, 1.0), Value(0.005), TX(12100), G.INK20_6545, Value(0.0014)}; invoke(t296048, NM(171), SITE(200939), t296049, uint32_t(6)); }); });
(void)({ const Value t296050 = p2_120919; ({ const Value t296051[] = {Value((((num(a2_120912) - f3_120916) - g_120917) - 0.012)), Value((((num(y02_120913) - f3_120916) - g_120917) - 0.006)), add(add(w_120914, Value((2.0 * (f3_120916 + g_120917)))), Value(0.024)), Value(0.02), TX(17637), G.INK20_6545, Value(0.002), Value(0.0018)}; invoke(t296050, NM(61), SITE(200940), t296051, uint32_t(8)); }); });
(void)({ const Value t296052 = p2_120919; ({ const Value t296053[] = {Value(0.66), Value(0.0), Value(function(w22598, "", 1, {}, 2))}; invoke(t296052, NM(638), SITE(200941), t296053, uint32_t(3)); }); });
return undefined;
}
// live 189380
Value w22776(const Call& c) { Globals& G = *now_; (void)c;     Value p_121577 = c[0]; Value t_121578 = c[1]; 
bool kick_121579 = less(t_121578, Value(6.0), 0); double u_121580 = num(({ const Value t297619 = global(NM(14), SITE(201650)); ({ Arr* t297620 = array(2); t297620->push(Value(0.0)); spread(t297620, ({ const Value t297621 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t297622[] = {Value(function(w22777, "", 1, {t_121578}, 2))}; invoke(t297621, NM(16), SITE(201651), t297622, uint32_t(1)); }); })); const Value t297620r = invoke(t297619, NM(130), SITE(201652), t297620->a, uint32_t(t297620->n)); keep(t297620); t297620r; }); }));
(void)({ const Value t297623 = p_121577; ({ const Value t297624[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t297623, NM(239), SITE(201653), t297624, uint32_t(3)); }); });
(void)({ const Value t297625 = p_121577; ({ const Value t297626[] = {Value(3.5), Value(0.0), Value(function(w22778, "", 1, {}, 2))}; invoke(t297625, NM(638), SITE(201654), t297626, uint32_t(3)); }); });
(void)({ const Value t297627 = p_121577; ({ const Value t297628[] = {Value(0.0), Value(((-0.02) * u_121580)), Value(function(w22779, "", 1, {}, 2))}; invoke(t297627, NM(638), SITE(201655), t297628, uint32_t(3)); }); });
if ((less(t_121578, Value(4.7), 1) && less(t_121578, Value(6.4), 0))) {
(void)({ const Value t297629[] = {p_121577, t_121578, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t297630[] = {t_121578, Value(5.6), Value(6.4)}; call(G.st5_6524, undefined, t297630, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_6584, undefined, t297629, uint32_t(11)); });
}
(void)({ const Value t297631 = p_121577; ({ const Value t297632[] = {Value(1.5), Value(0.0), Value(function(w22780, "", 1, {}, 2))}; invoke(t297631, NM(638), SITE(201656), t297632, uint32_t(3)); }); });
(void)({ const Value t297633 = p_121577; ({ const Value t297634[] = {Value(0.62), Value(0.0), Value(function(w22781, "", 1, {}, 2))}; invoke(t297633, NM(638), SITE(201657), t297634, uint32_t(3)); }); });
if (kick_121579) {
(void)({ const Value t297635[] = {p_121577, Value(2.72), TX(3235), made(SHAPE(3118), {t_121578, made(SHAPE(3119), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_121580))), Value((0.92 - (0.12 * u_121580))), Value((0.03 * (1.0 - u_121580))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_121580)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_121580)))})})}; call(G.man2_6577, undefined, t297635, uint32_t(4)); });
} else {
(void)({ const Value t297636[] = {p_121577, Value(2.2), TX(3235), made(SHAPE(3118), {t_121578, made(SHAPE(1716), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_6577, undefined, t297636, uint32_t(4)); });
}
if (!kick_121579) {
(void)({ const Value t297637 = p_121577; ({ const Value t297638[] = {Value(2.0), Value(0.0), Value(function(w22782, "", 1, {}, 2))}; invoke(t297637, NM(638), SITE(201658), t297638, uint32_t(3)); }); });
}
return undefined;
}
// function 189581
Value w22812(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121669 = c[0]; 
{ double i_121670 = 0.0;
for (; (i_121670 < 2.0); (i_121670 = (i_121670 + 1.0))) {
(void)({ const Value t297935 = p2_121669; ({ const Value t297936[] = {Value((-0.05)), Value((0.008 * i_121670)), Value(0.1), Value(0.01), TX(18047), G.INK21_6567, Value(0.0), Value(0.004)}; invoke(t297935, NM(61), SITE(201756), t297936, uint32_t(8)); }); });
} }
return undefined;
}
// shows3 189796
Value w22846(const Call& c) { Globals& G = *now_; (void)c;     Value k_121752 = c[0]; 
return Value((equal(k_121752, TX(3040)) || !!truthy(element(G.SHOW2_6603, k_121752))));
}
// function 190217
Value w22882(const Call& c) { (void)c;   const Value a2_121909 = c.fn->held_()[0]; const Value h4_121912 = c.fn->held_()[1]; const Value b_121910 = c.fn->held_()[2]; const Value y_121911 = c.fn->held_()[3];  Value p2_121914 = c[0]; 
(void)({ const Value t298465 = TX(18136); set(get(p2_121914, NM(7), SITE(202062)), NM(289), t298465, SITE(202063)); t298465; });
(void)({ Value t298469 = get(p2_121914, NM(7), SITE(202065)); ({ const Value t298468 = ({ const Value t298466 = p2_121914; ({ const Value t298467[] = {Value(0.008)}; invoke(t298466, NM(4), SITE(202064), t298467, uint32_t(1)); }); }); set(t298469, NM(290), t298468, SITE(202066)); t298468; }); });
(void)({ const Value t298470 = get(p2_121914, NM(7), SITE(202067)); invoke(t298470, NM(119), SITE(202068), nullptr, uint32_t(0)); });
{ double x_121915 = (num(a2_121909) - num(h4_121912));
for (; less(Value(x_121915), b_121910, 0); (void)(x_121915 = (x_121915 + 0.11))) {
{
(void)({ const Value t298472 = get(p2_121914, NM(7), SITE(202069)); ({ const Value t298473[] = {Value(x_121915), y_121911}; invoke(t298472, NM(326), SITE(202070), t298473, uint32_t(2)); }); });
(void)({ const Value t298474 = get(p2_121914, NM(7), SITE(202071)); ({ const Value t298475[] = {add(Value(x_121915), h4_121912), add(y_121911, h4_121912)}; invoke(t298474, NM(276), SITE(202072), t298475, uint32_t(2)); }); });
(void)({ const Value t298476 = get(p2_121914, NM(7), SITE(202073)); ({ const Value t298477[] = {add(Value(x_121915), h4_121912), y_121911}; invoke(t298476, NM(326), SITE(202074), t298477, uint32_t(2)); }); });
(void)({ const Value t298478 = get(p2_121914, NM(7), SITE(202075)); ({ const Value t298479[] = {Value(x_121915), add(y_121911, h4_121912)}; invoke(t298478, NM(276), SITE(202076), t298479, uint32_t(2)); }); });
}
} }
(void)({ const Value t298480 = get(p2_121914, NM(7), SITE(202077)); invoke(t298480, NM(291), SITE(202078), nullptr, uint32_t(0)); });
return undefined;
}
// martas 190793
Value w22989(const Call& c) { (void)c;      
return made(SHAPE(1199), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4709), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(18188), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w22990, "back", 3, {}, 2)), Value(function(w22992, "live", 3, {}, 2))});
}
// photo 191712
Value w23148(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122664 = c[0]; 
return ({ const Value t300591[] = {Value(0.62), Value(0.0), Value(function(w23149, "", 3, {}, 2)), made(SHAPE(3199), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w23151, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300591, uint32_t(4)); });
}
// function 191751
Value w23156(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122692 = c[0]; 
(void)({ const Value t300670 = p3_122692; ({ const Value t300671[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_6622, Value(0.026)}; invoke(t300670, NM(275), SITE(203070), t300671, uint32_t(7)); }); });
(void)({ const Value t300672 = p3_122692; ({ const Value t300673[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(18173), Value(0.018)}; invoke(t300672, NM(275), SITE(203071), t300673, uint32_t(7)); }); });
(void)({ const Value t300674 = p3_122692; ({ const Value t300675[] = {TX(18520), TX(18173), G.INK22_6622, Value(0.003)}; invoke(t300674, NM(473), SITE(203072), t300675, uint32_t(4)); }); });
(void)({ const Value t300676 = p3_122692; ({ const Value t300677[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(18173), Value(0.026)}; invoke(t300676, NM(496), SITE(203073), t300677, uint32_t(3)); }); });
(void)({ const Value t300678 = p3_122692; ({ const Value t300679[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(18521), G.INK22_6622, Value(0.002)}; invoke(t300678, NM(472), SITE(203074), t300679, uint32_t(7)); }); });
(void)({ const Value t300680 = p3_122692; ({ const Value t300681[] = {Value(0.0), Value(0.17), Value(0.013), TX(18521)}; invoke(t300680, NM(171), SITE(203075), t300681, uint32_t(4)); }); });
return undefined;
}
// function 192171
Value w23247(const Call& c) { Globals& G = *now_; (void)c;     Value p_122971 = c[0]; Value w_122972 = c[1]; Value h4_122973 = c[2]; 
(void)({ const Value t301316[] = {p_122971, w_122972, h4_122973, made(SHAPE(3215), {Value(0.46), listed({TX(18616), TX(18617)}), listed({TX(18618), TX(18619)}), TX(18620), TX(18621), listed({Value(0.8), Value(0.14)})})}; call(G.FAR15_6674, undefined, t301316, uint32_t(4)); });
(void)({ const Value t301317 = p_122971; ({ const Value t301318[] = {Value((-0.1)), Value((num(h4_122973) * 0.9)), add(w_122972, Value(0.2)), Value((num(h4_122973) * 0.2)), TX(18486), G.INK22_6622, Value(0.0), Value(0.005)}; invoke(t301317, NM(61), SITE(203367), t301318, uint32_t(8)); }); });
(void)({ const Value t301319 = p_122971; ({ const Value t301320[] = {listed({listed({Value(1.42), Value((num(h4_122973) * 0.9))}), listed({Value(1.52), Value((num(h4_122973) * 0.9))}), listed({Value(1.8), Value((num(h4_122973) * 0.24))}), listed({Value(1.7), Value((num(h4_122973) * 0.24))})}), TX(18486), G.INK22_6622, Value(0.005)}; invoke(t301319, NM(124), SITE(203368), t301320, uint32_t(4)); }); });
(void)({ const Value t301321 = p_122971; ({ const Value t301322[] = {Value((-0.1)), Value((num(h4_122973) * 0.86)), add(w_122972, Value(0.2)), Value((num(h4_122973) * 0.045)), TX(5879), Value(0.0)}; invoke(t301321, NM(61), SITE(203369), t301322, uint32_t(6)); }); });
return undefined;
}
// function 192263
Value w23270(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123044 = c[0]; 
(void)({ const Value t301454 = p2_123044; ({ const Value t301455[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1867), Value(0.005)}; invoke(t301454, NM(171), SITE(203445), t301455, uint32_t(6)); }); });
(void)({ const Value t301456 = p2_123044; ({ const Value t301457[] = {Value(0.0), Value((-0.04)), Value(function(w23271, "", 1, {}, 2)), Value(0.25)}; invoke(t301456, NM(638), SITE(203446), t301457, uint32_t(4)); }); });
(void)({ const Value t301458 = p2_123044; ({ const Value t301459[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17879), Value(0.005)}; invoke(t301458, NM(117), SITE(203447), t301459, uint32_t(3)); }); });
(void)({ const Value t301460 = p2_123044; ({ const Value t301461[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(18486), G.INK22_6622, Value(0.006), Value(0.002)}; invoke(t301460, NM(61), SITE(203448), t301461, uint32_t(8)); }); });
(void)({ const Value t301462 = p2_123044; ({ const Value t301463[] = {TX(4905), Value((-0.031)), Value((-0.136)), Value(0.034), TX(18166)}; invoke(t301462, NM(174), SITE(203449), t301463, uint32_t(5)); }); });
return undefined;
}
// constructor 192300
Value w23275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_123060 = c[0]; Value name_123061 = c[1]; Value t301502 = c[2]; if (t301502.undef()) t301502 = Value(0.62); Value high4_123062 = t301502; 
(void)({ const Value t301503[] = {app_123060, name_123061, Value(array())}; superCall(self, c.fn, t301503, uint32_t(3), fresh); });
(void)({ const Value t301504 = high4_123062; set(self, NM(227), t301504, SITE(203463)); t301504; });
(void)({ const Value t301505 = made(SHAPE(3222), {Value(0.0), Value(array())}); set(self, NM(892), t301505, SITE(203464)); t301505; });
(void)({ const double t301506 = 0.0; set(self, NM(174), Value(t301506), SITE(203465)); t301506; });
return self;
}
// cap4 192714
Value w23327(const Call& c) { (void)c;     Value t_123191 = c[0]; 
return ({ Value t302064 = ({ const Value t302061 = element(t_123191, 0.0); invoke(t302061, NM(1697), SITE(204062), nullptr, uint32_t(0)); }); add(t302064, ({ const Value t302062 = t_123191; ({ const Value t302063[] = {Value(1.0)}; invoke(t302062, NM(74), SITE(204063), t302063, uint32_t(1)); }); })); });
}
// function 193257
Value w23446(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123627 = c.fn->held_()[0]; const Value a2_123629 = c.fn->held_()[1];  Value p2_123630 = c[0]; 
return ({ const Value t303010[] = {p2_123630, v_123627, Value(0.0), Value(1.0), made(SHAPE(3244), {Value(true), Value((num(a2_123629) * 3.0))}), Value(0.0001)}; call(G.auto_6581, undefined, t303010, uint32_t(6)); });
}
// live 193296
Value w23456(const Call& c) { (void)c;      
return Value(0.0);
}
// function 193600
Value w23512(const Call& c) { (void)c;     Value r4_123779 = c[0]; 
return (truthy(get(r4_123779, NM(1336), SITE(204933))) ? ({ const Value t303447 = r4_123779; invoke(t303447, NM(1337), SITE(204932), nullptr, uint32_t(0)); }) : null);
}
// click 193792
Value w23543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_123824 = c[0]; 
Value b_123825 = ({ const Value t303680 = get(e_123824, NM(3895), SITE(205175)); ({ const Value t303681[] = {TX(14147)}; invoke(t303680, NM(2615), SITE(205176), t303681, uint32_t(1)); }); });
if (truthy(({ const Value t303685 = ({ const bool t303682 = !truthy(b_123825); t303682 ? Value(t303682) : get(b_123825, NM(2613), SITE(205177)); }); truthy(t303685) ? t303685 : Value(!truthy(({ const Value t303683 = get(self, NM(547), SITE(205178)); ({ const Value t303684[] = {b_123825}; invoke(t303683, NM(2097), SITE(205179), t303684, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_123826 = get(b_123825, NM(105), SITE(205180));
if (!looseEqual(get(d_123826, NM(1028), SITE(205181)), null)) {
{
if (!truthy(get(e_123824, NM(371), SITE(205182)))) {
{
(void)({ Value t303687; t303687 = ({ const Value t303688 = get(G.Runs_6035, NM(219), SITE(205183)); if (t303688.none()) goto L303686; ({ const Value t303689[] = {Value(num(get(d_123826, NM(1028), SITE(205184))))}; invoke(t303688, NM(2966), SITE(205185), t303689, uint32_t(1)); }); }); L303686: t303687; });
(void)({ const Value t303690[] = {Value(function(w23544, "", 0, {}, 2)), Value(700.0)}; call(global(NM(223), SITE(205186)), undefined, t303690, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_123826, NM(4496), SITE(205187)), null)) {
{
if (!truthy(get(e_123824, NM(371), SITE(205188)))) {
{
(void)({ Value t303692; t303692 = ({ const Value t303693 = get(self, NM(3876), SITE(205189)); const Value t303694 = get(t303693, NM(4496), SITE(205190)); if (t303694.none()) goto L303691; ({ const Value t303695[] = {Value(true)}; call(t303694, t303693, t303695, uint32_t(1)); }); }); L303691: t303692; });
(void)({ const Value t303696[] = {Value(function(w23545, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(223), SITE(205191)), undefined, t303696, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_123825, get(get(self, NM(101), SITE(205192)), NM(488), SITE(205193)))) {
return ({ ({ const Value t303697 = get(self, NM(101), SITE(205194)); invoke(t303697, NM(1764), SITE(205195), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123825, get(get(self, NM(219), SITE(205196)), NM(488), SITE(205197)))) {
return ({ ({ const Value t303698 = get(self, NM(219), SITE(205198)); invoke(t303698, NM(1764), SITE(205199), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123825, get(get(self, NM(778), SITE(205200)), NM(488), SITE(205201)))) {
return ({ ({ const Value t303699 = get(self, NM(778), SITE(205202)); invoke(t303699, NM(1764), SITE(205203), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_123825, get(get(self, NM(1899), SITE(205204)), NM(488), SITE(205205)))) {
{
if (truthy(({ const Value t303701 = ({ const Value t303700 = get(self, NM(1899), SITE(205206)); invoke(t303700, NM(1764), SITE(205207), nullptr, uint32_t(0)); }); truthy(t303701) ? t303701 : Value(!truthy(get(d_123826, NM(1136), SITE(205208)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_123826, NM(647), SITE(205209)), null)) {
{
(void)({ const Value t303702 = get(self, NM(606), SITE(205210)); ({ const Value t303703[] = {get(d_123826, NM(647), SITE(205211))}; invoke(t303702, NM(1147), SITE(205212), t303703, uint32_t(1)); }); });
return ({ const Value t303704 = self; ({ const Value t303705[] = {Value(true)}; invoke(t303704, NM(451), SITE(205213), t303705, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123826, NM(744), SITE(205214)), null)) {
{
(void)({ const Value t303706 = self; invoke(t303706, NM(2349), SITE(205215), nullptr, uint32_t(0)); });
Value f3_123827 = (equal(get(d_123826, NM(744), SITE(205220)), TX(225)) ? ({ const Value t303707[] = {get(self, NM(103), SITE(205216)), element(get(self, NM(81), SITE(205217)), 1.0)}; call(G.walkRound_6434, undefined, t303707, uint32_t(2)); }) : ({ Value t303708 = get(self, NM(4500), SITE(205218)); element(t303708, num(get(d_123826, NM(744), SITE(205219)))); }));
if (truthy(({ const bool t303709 = equal(get(d_123826, NM(744), SITE(205221)), TX(225)); !t303709 ? Value(t303709) : f3_123827; }))) {
{
Value l_123828 = ({ const Value t303710 = get(get(self, NM(103), SITE(205222)), NM(1318), SITE(205223)); ({ const Value t303711[] = {Value(function(w23546, "", 1, {self}, 2))}; invoke(t303710, NM(208), SITE(205224), t303711, uint32_t(1)); }); });
if (truthy(l_123828)) {
{
(void)({ const Value t303716 = ({ const Value t303714 = ({ const Value t303712 = global(NM(50), SITE(205225)); ({ const Value t303713[] = {get(get(f3_123827, NM(473), SITE(205226)), NM(302), SITE(205227))}; invoke(t303712, NM(112), SITE(205228), t303713, uint32_t(1)); }); }); ({ const Value t303715[] = {Value(function(w23547, "", 1, {f3_123827}, 2))}; invoke(t303714, NM(70), SITE(205229), t303715, uint32_t(1)); }); }); set(l_123828, NM(3909), t303716, SITE(205230)); t303716; });
(void)({ const Value t303717 = self; invoke(t303717, NM(35), SITE(205231), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_123827)) {
(void)({ const Value t303718 = get(self, NM(744), SITE(205232)); ({ const Value t303719[] = {f3_123827, Value(function(w23548, "", 0, {self}, 2))}; invoke(t303718, NM(137), SITE(205233), t303719, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_123826, NM(1136), SITE(205234)), null)) {
{
(void)({ const Value t303720 = e_123824; invoke(t303720, NM(3917), SITE(205235), nullptr, uint32_t(0)); });
return ({ const Value t303721 = self; ({ Arr* t303722 = array(1); spread(t303722, ({ const Value t303723 = global(NM(2616), SITE(205236)); ({ const Value t303724[] = {get(d_123826, NM(1136), SITE(205237))}; invoke(t303723, NM(3889), SITE(205238), t303724, uint32_t(1)); }); })); const Value t303722r = invoke(t303721, NM(4494), SITE(205239), t303722->a, uint32_t(t303722->n)); keep(t303722); t303722r; }); });
}
}
if (!looseEqual(get(d_123826, NM(1991), SITE(205240)), null)) {
{
bool on14_123831 = ({ Value t303727 = get(self, NM(1991), SITE(205243)); Value t303728 = get(d_123826, NM(1991), SITE(205244)); ({ const bool t303726 = !truthy(({ Value t303725 = get(self, NM(1991), SITE(205241)); element(t303725, get(d_123826, NM(1991), SITE(205242))); })); put(t303727, t303728, Value(t303726)); t303726; }); });
(void)({ const Value t303729 = self; ({ const Value t303730[] = {Value(true)}; invoke(t303729, NM(451), SITE(205245), t303730, uint32_t(1)); }); });
if (on14_123831) {
(void)({ const Value t303731 = self; ({ const Value t303732[] = {get(d_123826, NM(1991), SITE(205246))}; invoke(t303731, NM(4501), SITE(205247), t303732, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_123826, NM(2306), SITE(205248)), null)) {
{
(void)({ const double t303734 = (Jround((num(({ Value t303733 = get(self, NM(2306), SITE(205249)); add(t303733, Value(num(get(d_123826, NM(2306), SITE(205250))))); })) * 100.0)) / 100.0); set(self, NM(2306), Value(t303734), SITE(205251)); t303734; });
return ({ const Value t303735 = self; ({ const Value t303736[] = {Value(true)}; invoke(t303735, NM(451), SITE(205252), t303736, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123826, NM(76), SITE(205253)), null)) {
{
(void)({ const double t303737 = num(get(d_123826, NM(76), SITE(205254))); set(self, NM(2306), Value(t303737), SITE(205255)); t303737; });
return ({ const Value t303738 = self; ({ const Value t303739[] = {Value(true)}; invoke(t303738, NM(451), SITE(205256), t303739, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123826, NM(2356), SITE(205257)), null)) {
{
(void)({ const Value t303740 = self; invoke(t303740, NM(2349), SITE(205258), nullptr, uint32_t(0)); });
return ({ const Value t303741 = get(self, NM(2251), SITE(205259)); ({ const Value t303742[] = {get(d_123826, NM(2356), SITE(205260))}; invoke(t303741, NM(137), SITE(205261), t303742, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123826, NM(4502), SITE(205262)), null)) {
return ({ const Value t303743 = self; ({ const Value t303744[] = {listed({TX(18916), get(d_123826, NM(4502), SITE(205263))})}; invoke(t303743, NM(1140), SITE(205264), t303744, uint32_t(1)); }); });
}
if (!looseEqual(get(d_123826, NM(1398), SITE(205265)), null)) {
{
if (!equal(get(self, NM(527), SITE(205266)), TX(5259))) {
{
(void)({ const Value t303745 = TX(5259); set(self, NM(527), t303745, SITE(205267)); t303745; });
return ({ const Value t303746 = self; ({ const Value t303747[] = {Value(true)}; invoke(t303746, NM(451), SITE(205268), t303747, uint32_t(1)); }); });
}
}
(void)({ Value t303749; t303749 = ({ const Value t303750 = get(self, NM(3876), SITE(205269)); const Value t303751 = get(t303750, NM(4503), SITE(205270)); if (t303751.none()) goto L303748; call(t303751, t303750, nullptr, uint32_t(0)); }); L303748: t303749; });
return ({ const Value t303752 = self; invoke(t303752, NM(137), SITE(205271), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_123826, NM(2198), SITE(205272)), null)) {
{
(void)({ const double t303753 = num(get(d_123826, NM(2198), SITE(205273))); set(self, NM(220), Value(t303753), SITE(205274)); t303753; });
Value l_123832 = ({ const Value t303754 = get(get(self, NM(103), SITE(205275)), NM(1318), SITE(205276)); ({ const Value t303755[] = {Value(function(w23549, "", 1, {self}, 2))}; invoke(t303754, NM(208), SITE(205277), t303755, uint32_t(1)); }); });
if (truthy(l_123832)) {
{
(void)({ const Value t303757 = ({ const Value t303756[] = {get(self, NM(103), SITE(205278)), TX(16655), get(l_123832, NM(80), SITE(205279))}; call(G.act2_8331, undefined, t303756, uint32_t(3)); }); set(self, NM(103), t303757, SITE(205280)); t303757; });
(void)({ const Value t303758 = self; invoke(t303758, NM(35), SITE(205281), nullptr, uint32_t(0)); });
}
}
Value own9_123833 = (truthy(l_123832) ? null : ({ const Value t303759 = get(get(self, NM(103), SITE(205282)), NM(1516), SITE(205283)); ({ const Value t303760[] = {Value(function(w23550, "", 1, {self}, 2))}; invoke(t303759, NM(208), SITE(205284), t303760, uint32_t(1)); }); }));
(void)({ Value t303762; t303762 = ({ const Value t303763 = get(self, NM(3876), SITE(205285)); const Value t303764 = get(t303763, NM(2198), SITE(205286)); if (t303764.none()) goto L303761; ({ const Value t303765[] = {({ Value t303767 = get(self, NM(103), SITE(205287)); f5907(t303767, ({ const Value t303766 = own9_123833; truthy(t303766) ? t303766 : get(l_123832, NM(1146), SITE(205288)); })); }), (truthy(({ Value t303769; t303769 = ({ const Value t303770 = own9_123833; if (t303770.none()) goto L303768; get(t303770, NM(2161), SITE(205289)); }); L303768: t303769; })) ? Value(function(w23551, "", 0, {own9_123833, self}, 2)) : null)}; call(t303764, t303763, t303765, uint32_t(2)); }); }); L303761: t303762; });
return ({ const Value t303771 = self; ({ const Value t303772[] = {Value(true)}; invoke(t303771, NM(451), SITE(205290), t303772, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123826, NM(224), SITE(205291)), null)) {
{
(void)({ Value t303774; t303774 = ({ const Value t303775 = get(self, NM(3876), SITE(205292)); const Value t303776 = get(t303775, NM(224), SITE(205293)); if (t303776.none()) goto L303773; ({ const Value t303777[] = {Value(num(get(d_123826, NM(224), SITE(205294))))}; call(t303776, t303775, t303777, uint32_t(1)); }); }); L303773: t303774; });
return ({ const Value t303778 = self; ({ const Value t303779[] = {Value(true)}; invoke(t303778, NM(451), SITE(205295), t303779, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123826, NM(762), SITE(205296)), null)) {
return ({ const Value t303780 = self; invoke(t303780, NM(762), SITE(205297), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_123826, NM(654), SITE(205298)), null)) {
return ({ const Value t303781 = self; invoke(t303781, NM(654), SITE(205299), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_123826, NM(1621), SITE(205300)), null)) {
{
Value a2_123836 = listed({TX(2357)});
if (truthy(get(self, NM(2306), SITE(205301)))) {
(void)({ const Value t303782 = a2_123836; ({ const Value t303783[] = {get(self, NM(2306), SITE(205302))}; invoke(t303782, NM(2), SITE(205303), t303783, uint32_t(1)); }); });
}
return ({ const Value t303784 = self; ({ const Value t303785[] = {a2_123836}; invoke(t303784, NM(1140), SITE(205304), t303785, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_123826, NM(126), SITE(205305)), null)) {
{
Value c2_123837 = ({ Value t303786 = get(self, NM(100), SITE(205306)); element(t303786, num(get(d_123826, NM(126), SITE(205307)))); });
if (!truthy(c2_123837)) {
return undefined;
}
if (truthy(get(c2_123837, NM(428), SITE(205308)))) {
return ({ const Value t303787 = self; ({ Arr* t303788 = array(1); spread(t303788, get(c2_123837, NM(428), SITE(205309))); const Value t303788r = invoke(t303787, NM(4494), SITE(205310), t303788->a, uint32_t(t303788->n)); keep(t303788); t303788r; }); });
}
if (!looseEqual(get(c2_123837, NM(670), SITE(205311)), null)) {
return ({ const Value t303789 = self; ({ const Value t303790[] = {c2_123837}; invoke(t303789, NM(143), SITE(205312), t303790, uint32_t(1)); }); });
}
Value key7_123838 = ({ const Value t303791 = global(NM(2616), SITE(205313)); ({ const Value t303792[] = {get(c2_123837, NM(1140), SITE(205314))}; invoke(t303791, NM(2617), SITE(205315), t303792, uint32_t(1)); }); });
if (truthy(({ const Value t303794 = ({ Value t303793 = G.SURE2_6773; element(t303793, element(get(c2_123837, NM(1140), SITE(205316)), 0.0)); }); !truthy(t303794) ? t303794 : Value(!equal(get(self, NM(527), SITE(205317)), key7_123838)); }))) {
{
(void)({ const Value t303795 = key7_123838; set(self, NM(527), t303795, SITE(205318)); t303795; });
return ({ const Value t303796 = self; ({ const Value t303797[] = {Value(true)}; invoke(t303796, NM(451), SITE(205319), t303797, uint32_t(1)); }); });
}
}
return ({ const Value t303798 = self; ({ const Value t303799[] = {get(c2_123837, NM(1140), SITE(205320))}; invoke(t303798, NM(1140), SITE(205321), t303799, uint32_t(1)); }); });
}
}
return undefined;
}
// function 194054
Value w23591(const Call& c) { (void)c;     Value q2_123927 = c[0]; 
return element(q2_123927, 1.0);
}
// function 194482
Value w23741(const Call& c) { (void)c;     Value t_124246 = c[0]; 
return ({ Obj* t305217 = object(2); copyInto(t305217, t_124246); t305217->put(NM(425), Value(double(equal(get(t_124246, NM(425), SITE(206789)), Value(1.0))))); Value{t305217}; });
}
// dress8 194548
Value w23753(const Call& c) { Globals& G = *now_; (void)c;      
Value own9_124266 = ({ const Value t305281 = G.store4_5170; ({ const Value t305282[] = {TX(528), Value(object())}; invoke(t305281, NM(75), SITE(206871), t305282, uint32_t(2)); }); });
for (Walk t305283(({ Arr* t305284 = array(2); spread(t305284, G.cars5_6788); spread(t305284, G.swaps_6787); Value{t305284}; })); t305283.next();) { Value c2_124267 = t305283.now();
(void)({ const Value t305285[] = {get(c2_124267, NM(532), SITE(206872)), (({ Value t305298 = ({ Value t305296; t305296 = get(({ const Value t305297 = get(G.S43_6810, NM(654), SITE(206881)); if (t305297.none()) goto L305295; get(t305297, NM(1146), SITE(206882)); }), NM(532), SITE(206883)); L305295: t305296; }); equal(t305298, get(c2_124267, NM(532), SITE(206884))); }) ? ({ const Value t305286 = get(get(get(G.S43_6810, NM(654), SITE(206873)), NM(1146), SITE(206874)), NM(1232), SITE(206875)); !t305286.none() ? t305286 : Value(0.0); }) : ({ const Value t305294 = ({ const Value t305292 = element(own9_124266, get(c2_124267, NM(532), SITE(206876))); !t305292.none() ? t305292 : (less(get(c2_124267, NM(532), SITE(206879)), Value(0.0), 0) ? ({ Value t305288; t305288 = ({ const Value t305291 = ({ const Value t305289 = call(G.built2_6789, undefined, nullptr, uint32_t(0)); ({ const Value t305290[] = {Value(function(w23754, "", 1, {c2_124267}, 2))}; invoke(t305289, NM(208), SITE(206877), t305290, uint32_t(1)); }); }); if (t305291.none()) goto L305287; get(t305291, NM(1232), SITE(206878)); }); L305287: t305288; }) : null); }); !t305294.none() ? t305294 : ({ const Value t305293[] = {get(c2_124267, NM(532), SITE(206880))}; call(G.first_380, undefined, t305293, uint32_t(1)); }); }))}; call(G.wear2_382, undefined, t305285, uint32_t(2)); });
}
return undefined;
}
// function 194902
Value w23787(const Call& c) { (void)c;     Value q2_124306 = c[0]; 
return Value(equal(element(q2_124306, 0.0), Value(3.0)));
}
// function 195172
Value w23798(const Call& c) { Globals& G = *now_; (void)c;     Value e_124325 = c[0]; 
Value x_124326 = get(get(get(e_124325, NM(3895), SITE(207231)), NM(105), SITE(207232)), NM(7), SITE(207233));
if (truthy(({ Value t305674; t305674 = ({ const Value t305675 = x_124326; if (t305675.none()) goto L305673; ({ const Value t305676[] = {TX(19249)}; invoke(t305675, NM(201), SITE(207234), t305676, uint32_t(1)); }); }); L305673: t305674; }))) {
return ({ const Value t305677[] = {x_124326}; call(G.afterHeat_7161, undefined, t305677, uint32_t(1)); });
}
if (equal(x_124326, TX(5051))) {
{
(void)f6877(TX(609), undefined);
(void)({ const Value t305678 = G.garage2_7135; invoke(t305678, NM(4521), SITE(207235), nullptr, uint32_t(0)); });
}
}
if (equal(x_124326, TX(14255))) {
{
(void)f6830();
(void)f6850();
}
}
if (equal(x_124326, TX(5042))) {
(void)f6850();
}
if (equal(x_124326, TX(19250))) {
{
(void)({ const Value t305679 = G.evening2_7047; invoke(t305679, NM(101), SITE(207236), nullptr, uint32_t(0)); });
return f6850();
}
}
if (equal(x_124326, TX(5101))) {
(void)f6877(TX(5101), undefined);
}
if (equal(x_124326, TX(3302))) {
(void)f6877(TX(5101), Value(true));
}
if (equal(x_124326, TX(2613))) {
(void)({ const bool t305681 = true; set(({ const Value t305680[] = {TX(5066)}; call(G.__6783, undefined, t305680, uint32_t(1)); }), NM(1167), Value(t305681), SITE(207237)); t305681; });
}
return undefined;
}
// handName 195542
Value w23837(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t305975 = G.BIKE_6906; ({ const Value t305976[] = {get(G.S43_6810, NM(532), SITE(207549))}; invoke(t305975, NM(443), SITE(207550), t305976, uint32_t(1)); }); })) ? TX(19254) : (equal(get(G.S43_6810, NM(532), SITE(207548)), Value(1.0)) ? TX(19255) : (equal(get(G.S43_6810, NM(532), SITE(207547)), Value(15.0)) ? TX(19256) : TX(19257))));
}
// function 195845
Value w23885(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306235 = G.host4_6791; ({ const Value t306236[] = {TX(3010), made(SHAPE(1211), {Value(6.0), Value(1.0)})}; invoke(t306235, NM(2539), SITE(207778), t306236, uint32_t(2)); }); });
}
// function 195956
Value w23916(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124444 = c[0]; 
return ({ const Value t306340[] = {q2_124444}; call(G.__6783, undefined, t306340, uint32_t(1)); });
}
// no3D 195997
Value w23929(const Call& c) { Globals& G = *now_; (void)c;     Value why_124457 = c[0]; Value out10_124458 = c[1]; 
if ((!truthy(call(G.early2_7155, undefined, nullptr, uint32_t(0))) && !truthy(out10_124458))) {
{
if ((({ Value t306394 = ({ const Value t306393 = global(NM(218), SITE(207918)); invoke(t306393, NM(219), SITE(207919), nullptr, uint32_t(0)); }); (num(t306394) - num(G.anewAt_6999)); }) > 2000.0)) {
{
(void)(G.anewAt_6999 = ({ const Value t306395 = global(NM(218), SITE(207920)); invoke(t306395, NM(219), SITE(207921), nullptr, uint32_t(0)); }));
(void)({ const Value t306396 = G.tour_7129; invoke(t306396, NM(2605), SITE(207922), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value words2_124459 = (equal(why_124457, G.CANNOT_255) ? TX(19282) : TX(19283));
(void)({ const Value t306397 = G.tour_7129; invoke(t306397, NM(2605), SITE(207923), nullptr, uint32_t(0)); });
if (truthy(({ Value t306399; t306399 = ({ const Value t306400 = get(G.S43_6810, NM(654), SITE(207924)); if (t306400.none()) goto L306398; get(t306400, NM(762), SITE(207925)); }); L306398: t306399; }))) {
{
(void)({ const Value t306401 = words2_124459; set(G.Runs_6035, NM(1642), t306401, SITE(207926)); t306401; });
(void)f6877(TX(5101), Value(true));
}
} else {
{
(void)f6891();
(void)({ const Value t306402 = TX(3356); set(G.pick6_7139, NM(603), t306402, SITE(207927)); t306402; });
(void)f6869(TX(3027), undefined);
(void)({ const Value t306403[] = {words2_124459, TX(5299), Value(6000.0)}; call(G.say4_8514, undefined, t306403, uint32_t(3)); });
}
}
return undefined;
}
// togThree 196177
Value w23936(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S43_6810, NM(545), SITE(208046)), TX(3063)) && !equal(get(G.S43_6810, NM(545), SITE(208047)), TX(52)))) {
return undefined;
}
if (truthy(get(G.tour_7129, NM(2540), SITE(208048)))) {
return ({ const Value t306508[] = {TX(19301), TX(2), Value(2000.0)}; call(G.say4_8514, undefined, t306508, uint32_t(3)); });
}
if (truthy(({ const bool t306509 = equal(get(G.S43_6810, NM(545), SITE(208049)), TX(3063)); !t306509 ? Value(t306509) : call(G.stands4_6920, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6928, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t306510 = G.tour_7129; ({ const Value t306511[] = {Value(!truthy(get(G.tour_7129, NM(1850), SITE(208050))))}; invoke(t306510, NM(1100), SITE(208051), t306511, uint32_t(1)); }); });
(void)f6873();
return undefined;
}
// tiltNow 196348
static Sleeper g23958(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
(void)({ Value t306577 = G.tilt_7032; ({ const Value t306576 = ({ const Value t306575 = get(get(G.S43_6810, NM(2577), SITE(208118)), NM(2201), SITE(208119)); truthy(t306575) ? t306575 : Value(0.0); }); set(t306577, NM(2201), t306576, SITE(208120)); t306576; }); });
Value was_124491 = get(G.tilt_7032, NM(754), SITE(208121)); Value now5_124492 = (co_await Wait{({ const Value t306578 = G.tilt_7032; ({ const Value t306579[] = {Value(!!truthy(get(get(G.S43_6810, NM(2577), SITE(208122)), NM(1237), SITE(208123))))}; invoke(t306578, NM(76), SITE(208124), t306579, uint32_t(1)); }); })});
if (truthy(({ const Value t306581 = ({ const bool t306580 = !equal(now5_124492, was_124491); !t306580 ? Value(t306580) : element(G.TILTED_7030, now5_124492); }); !truthy(t306581) ? t306581 : G.sheet9_7036; }))) {
{
(void)({ const Value t306582 = G.shown2_7040; ({ const Value t306583[] = {TX(19308)}; invoke(t306582, NM(307), SITE(208125), t306583, uint32_t(1)); }); });
(void)({ const Value t306584[] = {(equal(now5_124492, TX(3059)) ? TX(19309) : TX(19310)), TX(5299), Value(4000.0)}; call(G.say4_8514, undefined, t306584, uint32_t(3)); });
}
}
if (truthy(G.sheet9_7036)) {
(void)f6869(G.sheet9_7036, Value(true));
}
co_return undefined;
}
Value w23958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// start 196472
Value w24016(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.dragging_7147, undefined, nullptr, uint32_t(0))) ? ({ const Value t306893 = G.PAGE_7074; invoke(t306893, NM(654), SITE(208369), nullptr, uint32_t(0)); }) : call(G.raceBits_7148, undefined, nullptr, uint32_t(0)));
}
// tag 196546
Value w24060(const Call& c) { Globals& G = *now_; (void)c;     Value b_124666 = c[0]; 
Value n3_124667 = ({ const Value t307191 = ({ const Value t307189 = b_124666; ({ const Value t307190[] = {TX(64)}; invoke(t307189, NM(4533), SITE(208633), t307190, uint32_t(1)); }); }); truthy(t307191) ? t307191 : get(b_124666, NM(109), SITE(208634)); });
if (truthy(({ const Value t307198 = ({ const bool t307197 = !truthy(n3_124667); t307197 ? Value(t307197) : ({ const Value t307196 = ({ const Value t307192 = get(G.body2_6784, NM(18), SITE(208635)); ({ const Value t307193[] = {TX(19719)}; invoke(t307192, NM(2097), SITE(208636), t307193, uint32_t(1)); }); }); !truthy(t307196) ? t307196 : ({ const Value t307194 = get(b_124666, NM(18), SITE(208637)); ({ const Value t307195[] = {TX(63)}; invoke(t307194, NM(2097), SITE(208638), t307195, uint32_t(1)); }); }); }); }); truthy(t307198) ? t307198 : Value((equal(get(b_124666, NM(80), SITE(208639)), TX(14434)) && ((G.often2_7096 = (G.often2_7096 + 1.0)) > 2.0))); }))) {
return undefined;
}
(void)(G.tagged_7095 = b_124666);
(void)({ const Value t307199 = n3_124667; set(G.TAG2_7093, NM(109), t307199, SITE(208640)); t307199; });
(void)({ const bool t307200 = false; set(G.TAG2_7093, NM(1167), Value(t307200), SITE(208641)); t307200; });
Value r4_124668 = ({ const Value t307201 = b_124666; invoke(t307201, NM(11), SITE(208642), nullptr, uint32_t(0)); }); Value q2_124669 = ({ const Value t307202 = G.TAG2_7093; invoke(t307202, NM(11), SITE(208643), nullptr, uint32_t(0)); });
(void)({ Value t307208 = get(G.TAG2_7093, NM(22), SITE(208649)); ({ const Value t307207 = add(Value(Jmax(6.0, ({ double t307206 = (({ Value t307203 = global(NM(9), SITE(208644)); (num(t307203) - num(get(q2_124669, NM(29), SITE(208645)))); }) - 6.0); Jmin(t307206, (({ Value t307205 = ({ Value t307204 = get(r4_124668, NM(12), SITE(208646)); add(t307204, get(r4_124668, NM(526), SITE(208647))); }); (num(t307205) - num(get(q2_124669, NM(29), SITE(208648)))); }) / 2.0)); }))), TX(8)); set(t307208, NM(12), t307207, SITE(208650)); t307207; }); });
(void)({ Value t307211 = get(G.TAG2_7093, NM(22), SITE(208653)); ({ const Value t307210 = add(Value(Jmax(6.0, (({ Value t307209 = get(r4_124668, NM(13), SITE(208651)); (num(t307209) - num(get(q2_124669, NM(42), SITE(208652)))); }) - 8.0))), TX(8)); set(t307211, NM(13), t307210, SITE(208654)); t307210; }); });
(void)(G.tagT_7094 = ({ const Value t307212[] = {G.untag_7097, Value(1600.0)}; call(global(NM(223), SITE(208655)), undefined, t307212, uint32_t(2)); }));
return undefined;
}
// aboutOf 197329
Value w24195(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124796 = c[0]; 
Value q2_124797 = ({ const Value t307930[] = {c2_124796}; call(G.traceOf_7145, undefined, t307930, uint32_t(1)); }); Value b_124798 = ({ const Value t307931[] = {get(G.S43_6810, NM(532), SITE(209268))}; call(G.bodyOf_127, undefined, t307931, uint32_t(1)); }); Value key7_124799 = ({ Value t307932 = add(b_124798, TX(67)); add(t307932, get(get(get(G.S43_6810, NM(1146), SITE(209269)), NM(2359), SITE(209270)), NM(2070), SITE(209271))); });
if (!equal(get(q2_124797, NM(221), SITE(209272)), key7_124799)) {
{
(void)({ const Value t307933 = key7_124799; set(q2_124797, NM(221), t307933, SITE(209273)); t307933; });
(void)({ const Value t307934[] = {G.cars5_6788}; call(G.useCars_5283, undefined, t307934, uint32_t(1)); });
(void)({ const Value t307936 = q2_124797; Value t307935 = get(t307936, NM(1565), SITE(209274)); if (!truthy(t307935)) { t307935 = ({ const Value t307937[] = {({ const Value t307938[] = {get(c2_124796, NM(80), SITE(209276))}; call(G.courseOf_5326, undefined, t307938, uint32_t(1)); }), get(q2_124797, NM(515), SITE(209277))}; construct(G.Track2_5656, t307937, uint32_t(2)); }); set(t307936, NM(1565), t307935, SITE(209275)); } t307935; });
(void)({ const Value t307940 = q2_124797; Value t307939 = get(t307940, NM(2654), SITE(209278)); if (!truthy(t307939)) { t307939 = f5522(get(q2_124797, NM(1831), SITE(209280)), MISSING); set(t307940, NM(2654), t307939, SITE(209279)); } t307939; });
(void)({ const Value t307941 = null; set(get(q2_124797, NM(2654), SITE(209281)), NM(203), t307941, SITE(209282)); t307941; });
double t_124800 = (truthy(({ const Value t307947[] = {b_124798}; call(G.hasPace_5285, undefined, t307947, uint32_t(1)); })) ? ({ Value t307944 = get(q2_124797, NM(1565), SITE(209283)); Value t307945 = get(get(({ Value t307942 = G.cars5_6788; element(t307942, get(G.S43_6810, NM(532), SITE(209284))); }), NM(1274), SITE(209285)), NM(2529), SITE(209286)); Value t307946 = get(get(get(G.S43_6810, NM(1146), SITE(209287)), NM(2359), SITE(209288)), NM(2070), SITE(209289)); f5453(b_124798, t307944, t307945, t307946, ({ const Value t307943[] = {get(q2_124797, NM(2654), SITE(209290))}; call(G.slows_5499, undefined, t307943, uint32_t(1)); }), undefined, undefined); }) : 0.0);
(void)({ const Value t307949 = ({ const Value t307948[] = {get(q2_124797, NM(2654), SITE(209291))}; call(G.ways_5500, undefined, t307948, uint32_t(1)); }); set(q2_124797, NM(2090), t307949, SITE(209292)); t307949; });
(void)({ const double t307950 = (((t_124800 > 0.0) && (t_124800 < 3000.0)) ? Jmax(1.0, Jround((t_124800 / 60.0))) : 0.0); set(q2_124797, NM(134), Value(t307950), SITE(209293)); t307950; });
}
}
return q2_124797;
}
// safely 198563
Value w24330(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124964 = c[0]; 
{ try {
(void)call(f3_124964, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t308674) { (void)t308674; Value e_124965 = t308674.v;
(void)({ const Value t308675 = G.report_247; ({ const Value t308676[] = {TX(19851), ({ const Value t308677 = get(e_124965, NM(1620), SITE(209867)); truthy(t308677) ? t308677 : e_124965; })}; invoke(t308675, NM(2832), SITE(209868), t308676, uint32_t(2)); }); });
if (!truthy(({ const Value t308678 = G.told5_7240; ({ const Value t308679[] = {get(e_124965, NM(2831), SITE(209869))}; invoke(t308678, NM(84), SITE(209870), t308679, uint32_t(1)); }); }))) {
{
(void)({ const Value t308680 = G.told5_7240; ({ const Value t308681[] = {get(e_124965, NM(2831), SITE(209871))}; invoke(t308680, NM(307), SITE(209872), t308681, uint32_t(1)); }); });
(void)({ const Value t308682 = global(NM(2510), SITE(209873)); ({ const Value t308683[] = {({ const Value t308684 = get(e_124965, NM(1620), SITE(209874)); truthy(t308684) ? t308684 : e_124965; })}; invoke(t308682, NM(2833), SITE(209875), t308683, uint32_t(1)); }); });
}
}
for (Walk t308685(listed({G.tour_7129, G.strip5_6802, G.stage_6803})); t308685.next();) { Value q2_124966 = t308685.now();
{ double i_124967 = 0.0;
for (; (i_124967 < 40.0); (i_124967 = (i_124967 + 1.0))) {
(void)({ Value t308688; t308688 = ({ const Value t308690 = ({ const Value t308689 = get(q2_124966, NM(103), SITE(209876)); if (t308689.none()) goto L308687; get(t308689, NM(7), SITE(209877)); }); if (t308690.none()) goto L308687; const Value t308691 = get(t308690, NM(40), SITE(209878)); if (t308691.none()) goto L308687; call(t308691, t308690, nullptr, uint32_t(0)); }); L308687: t308688; });
} }
}
} }
return undefined;
}
// remeasure 198581
Value w24332(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t308696 = G.tour_7129; ({ const double t308695 = ({ const double t308694 = 0.0; set(G.strip5_6802, NM(1823), Value(t308694), SITE(209879)); t308694; }); set(t308696, NM(1823), Value(t308695), SITE(209880)); t308695; }); });
(void)({ Value t308699 = get(G.mini_6798, NM(103), SITE(209883)); ({ const bool t308698 = ({ const bool t308697 = true; set(get(G.tach_6796, NM(103), SITE(209881)), NM(2580), Value(t308697), SITE(209882)); t308697; }); set(t308699, NM(2580), Value(t308698), SITE(209884)); t308698; }); });
return undefined;
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f189, "bones.js:25 leg3"},
{(const void*)f236, "carpipes.js:44 put7"},
{(const void*)w243, "carart.js:1350 go4"},
{(const void*)f275, "carart.js:1436 moto"},
{(const void*)w302, "carart.js:1511 function"},
{(const void*)f307, "carart.js:1518 glow4"},
{(const void*)w359, "carart.js:1644 function"},
{(const void*)w552, "alpsview.js:121 at19"},
{(const void*)w576, "germanyland.js:82 function"},
{(const void*)w700, "road.js:26 function"},
{(const void*)f710, "road.js:36 even"},
{(const void*)w714, "road.js:38 function"},
{(const void*)w730, "road.js:50 function"},
{(const void*)w754, "road.js:201 function"},
{(const void*)f818, "openland.js:45 survey"},
{(const void*)f976, "figure.js:159 disc2"}, {(const void*)w976, "figure.js:159 disc2"},
{(const void*)w1051, "figure.js:212 jack"},
{(const void*)f1094, "fauna.js:155 body3"},
{(const void*)w1109, "fauna.js:188 function"},
{(const void*)f1249, "roadstop.js:29 at19"},
{(const void*)w1281, "roadstop.js:197 function"},
{(const void*)w1421, "stationlocal.js:95 function"},
{(const void*)w1520, "stationlocal.js:161 function"},
{(const void*)w1522, "stationlocal.js:161 function"},
{(const void*)w1753, "stationrest.js:71 function"},
{(const void*)w1812, "stationmoonrest.js:41 function"},
{(const void*)g1818, "stationplays.js:22 takeIn"}, {(const void*)w1818, "stationplays.js:22 takeIn"},
{(const void*)w1828, "stationplays.js:42 function"},
{(const void*)g1978, "cloudpaint.js:49 billow"}, {(const void*)w1978, "cloudpaint.js:49 billow"},
{(const void*)w2100, "roadcut.js:33 function"},
{(const void*)w2121, "groundwork.js:19 function"},
{(const void*)w2184, "roadpaint.js:69 function"},
{(const void*)f2274, "lightview.js:38 rimmed2"},
{(const void*)f2302, "roadview.js:370 show4"},
{(const void*)w2379, "roadview.js:497 function"},
{(const void*)f2380, "roadview.js:497 dim15"},
{(const void*)w2408, "roadview.js:556 function"},
{(const void*)f2504, "roadview.js:745 w2"},
{(const void*)f2561, "roadview.js:836 lobe2"},
{(const void*)f2562, "roadview.js:849 self2"}, {(const void*)w2562, "roadview.js:849 self2"},
{(const void*)f2586, "roadview.js:896 course2"},
{(const void*)f2612, "roadview.js:213 big4"}, {(const void*)w2612, "roadview.js:213 big4"},
{(const void*)f2635, "roadview.js:293 nearAt"},
{(const void*)w2655, "roadview.js:320 function"},
{(const void*)f2753, "alpsland.js:49 hut3"}, {(const void*)w2753, "alpsland.js:49 hut3"},
{(const void*)f2889, "nevadaland.js:127 skyline2"},
{(const void*)f2929, "nevadacanyon.js:36 piece2"},
{(const void*)f3005, "africalittles.js:16 woman"},
{(const void*)f3007, "africalittles.js:20 bicycle"},
{(const void*)f3043, "africaview.js:126 jag"},
{(const void*)w3171, "asiaview.js:445 function"},
{(const void*)w3209, "asiaplaces.js:102 function"},
{(const void*)w3352, "floridaplaces.js:73 function"},
{(const void*)w3425, "moontown.js:142 fig"},
{(const void*)w3433, "moontown.js:149 function"},
{(const void*)w3517, "mooncity.js:117 function"},
{(const void*)f3534, "mooncity.js:133 sparks"},
{(const void*)w3593, "mooncity.js:211 function"},
{(const void*)f3597, "mooncity.js:212 cut3"},
{(const void*)f3626, "mooncity.js:251 frontRow"},
{(const void*)w3741, "dreamview.js:90 function"},
{(const void*)f3838, "japantokyo.js:92 shopfront2"},
{(const void*)f3967, "japansights.js:38 arcadegate"}, {(const void*)w3967, "japansights.js:38 arcadegate"},
{(const void*)f3990, "japansights.js:75 commuter"},
{(const void*)f4045, "stamps.js:72 most2"},
{(const void*)f4081, "coarse.js:88 farms"},
{(const void*)w4166, "earth.js:77 function"},
{(const void*)w4171, "earth.js:82 function"},
{(const void*)w4281, "stand.js:41 function"},
{(const void*)f4425, "borewall.js:57 Y"},
{(const void*)w4476, "sites.js:329 function"},
{(const void*)f4630, "form3.js:144 uv"}, {(const void*)w4630, "form3.js:144 uv"},
{(const void*)w4646, "form3.js:158 function"},
{(const void*)f4757, "houses.js:41 col"},
{(const void*)w4772, "houses.js:56 function"},
{(const void*)f4784, "lineup.js:19 gap2"},
{(const void*)f4805, "storypeople.js:29 w"},
{(const void*)f4846, "meet.js:61 disc2"},
{(const void*)f4865, "meet.js:82 at19"},
{(const void*)f4994, "wetland.js:16 pond2"},
{(const void*)f4999, "wetland.js:23 r4"},
{(const void*)f5030, "skin.js:22 mean"},
{(const void*)f5043, "skin.js:30 fade"},
{(const void*)f5080, "solid.js:23 plain10"},
{(const void*)w5145, "solid.js:73 f3"},
{(const void*)f5185, "solid.js:88 flip4"}, {(const void*)w5185, "solid.js:88 flip4"},
{(const void*)w5195, "solid.js:98 function"},
{(const void*)f5213, "solid.js:120 ink3"},
{(const void*)w5216, "solid.js:134 function"},
{(const void*)w5227, "solid.js:140 rim4"},
{(const void*)w5251, "solid.js:151 function"},
{(const void*)w5307, "gl.js:346 function"},
{(const void*)w5491, "board.js:57 two10"},
{(const void*)w5516, "board.js:124 function"},
{(const void*)f5615, "builder.js:17 chance"},
{(const void*)w5669, "builder.js:135 function"},
{(const void*)f5673, "story.js:452 fall2"},
{(const void*)w5712, "story.js:588 standing"},
{(const void*)f5879, "career.js:699 mayEnter"},
{(const void*)w5978, "career.js:929 function"},
{(const void*)w6008, "career.js:960 function"},
{(const void*)f6078, "shoprudy.js:43 frame3"},
{(const void*)w6127, "shopunder.js:28 function"},
{(const void*)w6324, "shophome.js:68 function"},
{(const void*)w6356, "shopshed.js:26 function"},
{(const void*)f6455, "shopshed.js:237 slide4"},
{(const void*)w6595, "shopacts.js:65 at"},
{(const void*)w6742, "shopbig.js:39 at"},
{(const void*)w6837, "main.js:104 function"},
{(const void*)f6903, "main.js:655 padSet"},
{(const void*)w7032, "draw.js:192 swap"},
{(const void*)w7136, "draw.js:344 Y"},
{(const void*)w7208, "dials2.js:110 live"},
{(const void*)w7260, "dials2.js:257 max"},
{(const void*)w7400, "dials.js:89 screw"},
{(const void*)f7404, "dials.js:95 rnd5"},
{(const void*)w7497, "dials.js:288 X"},
{(const void*)f7651, "dials.js:567 at19"},
{(const void*)w7652, "dials.js:572 spoken"},
{(const void*)w7696, "clocks.js:47 saying"},
{(const void*)w7726, "clocks.js:210 large"},
{(const void*)w7809, "report.js:10 clear"},
{(const void*)w7882, "leafwork.js:9 kindOf"},
{(const void*)w8046, "threewheel.js:23 lamps"},
{(const void*)w8090, "traffic.js:16 function"},
{(const void*)w8177, "traffic.js:226 first"},
{(const void*)w8206, "traffic.js:272 lid"},
{(const void*)w8210, "traffic.js:278 lid"},
{(const void*)w8351, "traffic.js:516 face"},
{(const void*)w8361, "traffic.js:542 function"},
{(const void*)w8528, "v12.js:42 front"},
{(const void*)w8533, "edgelight.js:3 hole2"},
{(const void*)w8538, "carlines.js:69 moveTo"},
{(const void*)w8600, "dusk.js:21 face2"},
{(const void*)w8616, "dusk.js:37 shape3"},
{(const void*)w8758, "young.js:338 rear"},
{(const void*)w8871, "street.js:110 rear"},
{(const void*)w8921, "icons.js:3 function"},
{(const void*)w9044, "cars3.js:300 front"},
{(const void*)w9232, "room.js:27 high"},
{(const void*)w9361, "blades.js:31 edge8"},
{(const void*)w9457, "water.js:64 function"},
{(const void*)w9540, "germanchurches.js:26 draw"},
{(const void*)w9609, "germanydom.js:105 species"},
{(const void*)w9695, "pumproofs.js:68 function"},
{(const void*)w9790, "alpsview.js:61 function"},
{(const void*)w9806, "alpsview.js:79 function"},
{(const void*)f9825, "alpsview.js:103 high4"},
{(const void*)w9840, "alpsview.js:137 function"},
{(const void*)w10339, "townside.js:72 function"},
{(const void*)w10403, "roadfine.js:48 function"},
{(const void*)w10449, "roadhorn.js:7 useHorns"},
{(const void*)w10454, "roadhorn.js:16 rnd"},
{(const void*)w10517, "roadfast.js:71 function"},
{(const void*)w10523, "roadfast.js:77 function"},
{(const void*)w10546, "roadyard.js:35 box8"},
{(const void*)w10659, "roadroom.js:67 claim"},
{(const void*)w10694, "roadhand.js:74 when"},
{(const void*)w10785, "traffic.js:28 pick0"},
{(const void*)w10799, "traffic.js:55 look"},
{(const void*)w10811, "traffic.js:83 function"},
{(const void*)w10826, "traffic.js:128 aims"},
{(const void*)w10828, "traffic.js:130 forget"},
{(const void*)w10862, "townlight.js:8 wave"},
{(const void*)f10916, "roadage.js:90 near14"}, {(const void*)w10916, "roadage.js:90 near14"},
{(const void*)w10951, "roadage.js:146 dab"},
{(const void*)w11103, "figure.js:127 gunup"},
{(const void*)w11119, "fauna.js:10 function"},
{(const void*)w11249, "stationkinds.js:99 function"},
{(const void*)f11317, "roadstop.js:162 try_"},
{(const void*)w11319, "roadstop.js:165 function"},
{(const void*)w11321, "roadstop.js:168 function"},
{(const void*)w11363, "stationlocal.js:27 function"},
{(const void*)g11420, "stationplays.js:83 function"}, {(const void*)w11420, "stationplays.js:83 function"},
{(const void*)w11471, "stationplays.js:112 function"},
{(const void*)w11547, "stationlife.js:90 pet"},
{(const void*)w11565, "stationlife.js:106 back"},
{(const void*)w11586, "stationlife.js:129 step"},
{(const void*)f11612, "stationlife.js:167 n3"},
{(const void*)w11614, "stationlife.js:173 vac"},
{(const void*)w11697, "stationlife.js:259 stream"},
{(const void*)w11774, "africabeasts.js:78 ready3"},
{(const void*)w11876, "shopthings.js:1 turbo"},
{(const void*)w11903, "cloudpaint.js:106 med"},
{(const void*)w11911, "cloudpaint.js:142 sc"},
{(const void*)w11933, "cloudpaint.js:186 function"},
{(const void*)w12081, "wild.js:71 cone"},
{(const void*)f12127, "wild.js:145 wide4"},
{(const void*)w12147, "weatherview.js:60 between"},
{(const void*)w12216, "shopthings.js:30 e"},
{(const void*)w12259, "shopthings.js:103 function"},
{(const void*)w12260, "shopthings.js:104 mug"},
{(const void*)w12302, "shopthings.js:139 lamp3"},
{(const void*)w12350, "shopwrecks.js:107 key"},
{(const void*)w12378, "cropforms.js:9 function"},
{(const void*)w12513, "roadview.js:114 between"},
{(const void*)w12537, "roadview.js:149 scrub"},
{(const void*)w12582, "alpssights.js:31 borgo"},
{(const void*)w12598, "alpssights.js:53 fivetowers"},
{(const void*)w12687, "alpsland.js:5 lago"},
{(const void*)w12720, "alpsland.js:40 function"},
{(const void*)w12750, "alpsregions.js:7 function"},
{(const void*)w12881, "nevadaview.js:34 prickly"},
{(const void*)w12885, "nevadaview.js:40 plain3"},
{(const void*)w12947, "nevadaview.js:235 function"},
{(const void*)w12958, "nevadaview.js:257 rider4"},
{(const void*)w13017, "nevadaview.js:350 shop"},
{(const void*)w13040, "nevadaland.js:23 has5"},
{(const void*)w13071, "nevadaland.js:103 rooms"},
{(const void*)w13136, "nevadathird.js:4 dusk4"},
{(const void*)w13219, "nevadasights.js:79 function"},
{(const void*)f13320, "nevadalittles.js:23 h4"},
{(const void*)w13331, "nevadalittles.js:40 sunkcar"},
{(const void*)w13656, "africalittles.js:47 desertlions"},
{(const void*)w13699, "africalittles.js:80 brassband"},
{(const void*)w13710, "africalittles.js:93 angler"},
{(const void*)w13714, "africalittles.js:97 devil"},
{(const void*)w13837, "stalls.js:22 function"},
{(const void*)w13929, "asiaview.js:15 box"},
{(const void*)w13999, "asiaview.js:214 cone4"},
{(const void*)w14042, "asiaview.js:314 function"},
{(const void*)w14062, "asiaview.js:344 scoot"},
{(const void*)w14211, "asiaplaces.js:229 teapickers"},
{(const void*)w14228, "asiaplaces.js:248 noviceride"},
{(const void*)w14274, "africaplaces.js:138 ropebridge"},
{(const void*)w14387, "africa.js:47 snow"},
{(const void*)w14417, "africa.js:152 dry"},
{(const void*)w14506, "asia.js:9 flat7"},
{(const void*)w14525, "asia.js:39 snow"},
{(const void*)w14529, "asia.js:49 species"},
{(const void*)w14550, "asia.js:152 function"},
{(const void*)w14564, "floridaview.js:21 slashpine"},
{(const void*)w14719, "floridaview.js:281 cattle"},
{(const void*)w14731, "floridaview.js:295 buoyqueue"},
{(const void*)w14749, "floridaplaces.js:9 doyOf2"},
{(const void*)w14814, "floridaplaces.js:181 function"},
{(const void*)w14855, "floridaplaces.js:220 canefire"},
{(const void*)w14865, "floridaplaces.js:231 crawler"},
{(const void*)w14901, "floridaplaces.js:268 paddleboards"},
{(const void*)w14926, "floridaplaces.js:300 B6"},
{(const void*)w14979, "florida.js:40 species"},
{(const void*)w14988, "florida.js:53 species"},
{(const void*)f15135, "moontown.js:25 r4"},
{(const void*)w15149, "moontown.js:46 market"},
{(const void*)w15153, "moontown.js:52 hives"},
{(const void*)w15268, "mooncity.js:127 ground"},
{(const void*)w15517, "japankit.js:16 wood"},
{(const void*)w15601, "japantokyo.js:18 function"},
{(const void*)w15693, "japanplaces.js:35 kannon"},
{(const void*)w15720, "japanplaces.js:57 campers"},
{(const void*)w15793, "japanlittles.js:51 vending"},
{(const void*)w15808, "japanlittles.js:64 routesign"},
{(const void*)w16009, "track.js:70 bow2"},
{(const void*)w16081, "bridges.js:8 function"},
{(const void*)w16264, "sites.js:23 face"},
{(const void*)w16678, "moon.js:158 function"},
{(const void*)w16696, "moon.js:161 function"},
{(const void*)w16701, "moon.js:162 function"},
{(const void*)f16773, "moon.js:242 across4"},
{(const void*)w16831, "meet.js:1 barrier"},
{(const void*)w16931, "scene.js:25 stalls2"},
{(const void*)w16972, "scene.js:89 calm"},
{(const void*)w16985, "scene.js:115 linesOf"},
{(const void*)f17014, "scene.js:172 one11"},
{(const void*)w17073, "scene.js:221 function"},
{(const void*)w17086, "scene.js:231 function"},
{(const void*)w17144, "scene.js:289 function"},
{(const void*)f17160, "scene.js:296 Q6"},
{(const void*)f17163, "scene.js:298 S44"},
{(const void*)f17261, "scene.js:435 quad2"},
{(const void*)w17291, "sky.js:8 lifeOf"},
{(const void*)w17366, "solid.js:5 line6"},
{(const void*)w17438, "fleet.js:18 specOf"},
{(const void*)w17484, "mirror.js:24 function"},
{(const void*)f17839, "cab.js:14 cut3"},
{(const void*)w17889, "glass.js:14 set"},
{(const void*)w17986, "scene.js:159 script"},
{(const void*)w18018, "scene.js:290 place"},
{(const void*)w18142, "crash.js:80 stop"},
{(const void*)w18306, "names.js:5 own7"},
{(const void*)w18325, "garage.js:39 function"},
{(const void*)w18341, "garage.js:63 function"},
{(const void*)w18413, "link.js:56 watch"},
{(const void*)w18416, "link.js:63 hit"},
{(const void*)w18503, "eveningroad.js:8 constructor"},
{(const void*)w18514, "eveningroad.js:24 take"},
{(const void*)w18517, "eveningroad.js:35 step"},
{(const void*)w18534, "evening.js:27 fixed"},
{(const void*)w18711, "surroundlife.js:43 function"},
{(const void*)w18775, "surroundlife.js:111 function"},
{(const void*)w18796, "surroundlife.js:133 function"},
{(const void*)w18859, "surroundlife.js:199 function"},
{(const void*)w18886, "surroundlife.js:210 function"},
{(const void*)w18896, "surroundlife.js:211 function"},
{(const void*)w19024, "surround.js:161 function"},
{(const void*)f19204, "station.js:162 D11"},
{(const void*)w19235, "station.js:227 function"},
{(const void*)w19256, "radio.js:40 step"},
{(const void*)w19282, "announcer.js:44 now"},
{(const void*)w19283, "announcer.js:46 local"},
{(const void*)g19294, "announcer.js:62 open11"}, {(const void*)w19294, "announcer.js:62 open11"},
{(const void*)w19297, "announcer.js:62 function"},
{(const void*)w19352, "announcer.js:104 function"},
{(const void*)w19424, "stage.js:120 function"},
{(const void*)w19517, "venue.js:119 function"},
{(const void*)f19559, "venue.js:164 seen4"},
{(const void*)w19579, "board.js:11 LEN"},
{(const void*)w19625, "roaddock.js:30 pass"},
{(const void*)w19753, "roadfeel.js:4 clamp37"},
{(const void*)w19791, "tour.js:72 blind"},
{(const void*)w19806, "tour.js:92 resting"},
{(const void*)w19859, "tour.js:244 car"},
{(const void*)w19995, "hello.js:92 gauge"},
{(const void*)w20116, "heat.js:58 met"},
{(const void*)w20145, "story.js:24 signed"},
{(const void*)w20161, "story.js:56 log"},
{(const void*)w20233, "story.js:193 act"},
{(const void*)w20246, "story.js:221 then"},
{(const void*)w20472, "career.js:115 faultCost"},
{(const void*)w20563, "career.js:317 advert"},
{(const void*)w20636, "career.js:491 b"},
{(const void*)w20788, "career.js:631 stage"},
{(const void*)w20923, "career.js:1009 function"},
{(const void*)w20953, "career.js:1019 function"},
{(const void*)w21002, "career.js:1052 function"},
{(const void*)w21135, "shoprudy.js:63 function"},
{(const void*)w21200, "shopmarta.js:33 function"},
{(const void*)w21340, "shopollie.js:103 function"},
{(const void*)f21355, "shopollie.js:108 bl"},
{(const void*)w21493, "shopdrive.js:27 dim"},
{(const void*)w21564, "shophome.js:77 function"},
{(const void*)w21577, "shophome.js:89 function"},
{(const void*)w21595, "shophome.js:97 function"},
{(const void*)w21650, "shophome.js:141 function"},
{(const void*)w21682, "shopshed.js:50 function"},
{(const void*)w21787, "shopshed.js:213 baked"},
{(const void*)w21834, "shoplife.js:16 function"},
{(const void*)w21843, "shoplife.js:21 at"},
{(const void*)w21916, "shoplife.js:42 at"},
{(const void*)w21950, "shoplife.js:56 function"},
{(const void*)w21965, "shoplife.js:81 story2"},
{(const void*)w21978, "shopvoice.js:51 has"},
{(const void*)w22023, "shopsound.js:45 play"},
{(const void*)w22153, "shopview.js:18 tick"},
{(const void*)w22182, "shopview.js:44 function"},
{(const void*)w22198, "shopdeal.js:38 card3"},
{(const void*)w22370, "firstplaces.js:117 sign"},
{(const void*)w22434, "firstevening.js:57 function"},
{(const void*)w22531, "tin.js:16 function"},
{(const void*)w22534, "tin.js:35 last2"},
{(const void*)w22597, "lastweek.js:30 function"},
{(const void*)w22776, "weekcard.js:150 live"},
{(const void*)w22812, "weekcard.js:175 function"},
{(const void*)w22846, "weekcard.js:197 shows3"},
{(const void*)w22882, "storyart.js:30 function"},
{(const void*)w22989, "storyart.js:107 martas"},
{(const void*)w23148, "storyart.js:190 photo"},
{(const void*)w23156, "storyart.js:191 function"},
{(const void*)w23247, "storyart.js:224 function"},
{(const void*)w23270, "storyart.js:231 function"},
{(const void*)w23275, "storyart.js:244 constructor"},
{(const void*)w23327, "roadpages.js:7 cap4"},
{(const void*)w23446, "roadcards.js:81 function"},
{(const void*)w23456, "roadcards.js:85 live"},
{(const void*)w23512, "careerview.js:70 function"},
{(const void*)w23543, "careerview.js:105 click"},
{(const void*)w23591, "careerview.js:157 function"},
{(const void*)w23741, "main.js:34 function"},
{(const void*)w23753, "main.js:57 dress8"},
{(const void*)w23787, "main.js:137 function"},
{(const void*)w23798, "main.js:202 function"},
{(const void*)w23837, "main.js:270 handName"},
{(const void*)w23885, "main.js:302 function"},
{(const void*)w23916, "main.js:315 function"},
{(const void*)w23929, "main.js:323 no3D"},
{(const void*)w23936, "main.js:347 togThree"},
{(const void*)g23958, "main.js:373 tiltNow"}, {(const void*)w23958, "main.js:373 tiltNow"},
{(const void*)w24016, "main.js:424 start"},
{(const void*)w24060, "main.js:456 tag"},
{(const void*)w24195, "main.js:558 aboutOf"},
{(const void*)w24330, "main.js:776 safely"},
{(const void*)w24332, "main.js:779 remeasure"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
