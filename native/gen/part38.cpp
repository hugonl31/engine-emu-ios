#include "game.hpp"
// function 10914
Value w83(const Call& c) { (void)c;     Value v_9280 = c[0]; 
return Value((num(v_9280) * 0.85));
}
// rlf 11845
Value f107(Value P15_9382, double x_9383, double y_9384, double r4_9385) { Globals& G = *now_; 
(void)({ const Value t1202 = P15_9382; ({ const Value t1203[] = {({ const Value t1204[] = {Value(x_9383), Value(y_9384), Value(r4_9385)}; call(G.ov3_446, undefined, t1204, uint32_t(3)); }), TX(118), Value(0.75)}; invoke(t1202, NM(129), SITE(571), t1203, uint32_t(3)); }); });
(void)({ const Value t1205 = P15_9382; ({ const Value t1206[] = {({ const Value t1207[] = {Value(x_9383), Value(y_9384), Value(r4_9385)}; call(G.ov3_446, undefined, t1207, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1205, NM(128), SITE(572), t1206, uint32_t(4)); }); });
return undefined;
}
// lug 14885
Value f138(Value P15_9544, double x_9545, double r4_9546, double w_9547, Value small11_9548) { Globals& G = *now_; 
(void)({ const Value t1809 = P15_9544; ({ const Value t1810[] = {Value(x_9545), Value(r4_9546), Value(w_9547)}; invoke(t1809, NM(150), SITE(824), t1810, uint32_t(3)); }); });
Value d_9549 = ({ const Value t1811[] = {Value((x_9545 - (w_9547 / 2.0))), Value(0.0), Value((x_9545 + (w_9547 / 2.0))), Value((2.0 * r4_9546)), Value((w_9547 * 0.22))}; call(G.bx3_445, undefined, t1811, uint32_t(5)); });
(void)({ const Value t1812 = P15_9544; ({ const Value t1813[] = {d_9549, TX(154)}; invoke(t1812, NM(129), SITE(825), t1813, uint32_t(2)); }); });
double n3_9550 = (truthy(small11_9548) ? 9.0 : 11.0);
{ double i_9551 = 0.0;
for (; (i_9551 < n3_9550); (i_9551 = (i_9551 + 1.0))) {
{
Value y_9552 = ({ const Value t1815[] = {Value(4.0), Value(((2.0 * r4_9546) - 8.0)), Value((i_9551 / (n3_9550 - 1.0)))}; call(G.I_443, undefined, t1815, uint32_t(3)); }); double k_9553 = (std::cos((((num(y_9552) / r4_9546) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t1816 = P15_9544; ({ const Value t1817[] = {glue({TX(89), Value(((x_9545 - (w_9547 / 2.0)) + 1.0)), TX(1), ({ const Value t1818[] = {Value((num(y_9552) - (k_9553 * 0.2)))}; call(G.N2_442, undefined, t1818, uint32_t(1)); }), TX(69), Value((x_9545 - 1.0)), TX(1), ({ const Value t1819[] = {add(y_9552, Value(k_9553))}; call(G.N2_442, undefined, t1819, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1816, NM(128), SITE(826), t1817, uint32_t(4)); }); });
(void)({ const Value t1820 = P15_9544; ({ const Value t1821[] = {glue({TX(89), Value(((x_9545 + (w_9547 / 2.0)) - 1.0)), TX(1), ({ const Value t1822[] = {Value(((num(y_9552) - (k_9553 * 0.2)) + 3.0))}; call(G.N2_442, undefined, t1822, uint32_t(1)); }), TX(69), Value((x_9545 + 1.0)), TX(1), ({ const Value t1823[] = {add(add(y_9552, Value(k_9553)), Value(3.0))}; call(G.N2_442, undefined, t1823, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t1820, NM(128), SITE(827), t1821, uint32_t(4)); }); });
}
} }
(void)({ const Value t1824 = P15_9544; ({ const Value t1825[] = {d_9549, Value(0.0), Value((2.0 * r4_9546)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t1824, NM(135), SITE(828), t1825, uint32_t(4)); }); });
return undefined;
}
// leg3 19729
Value f189(double n3_10025, Value l_10020, Value hips2_10021, Value J4_10017, Value o_10018) { Globals& G = *now_; 
if (!truthy(n3_10025)) {
(void)({ const Value t2710 = l_10020; ({ const Value t2711[] = {made(SHAPE(22), {TX(203), Value(n3_10025), Value(1.0), hips2_10021})}; invoke(t2710, NM(2), SITE(1245), t2711, uint32_t(1)); }); });
}
(void)({ const Value t2712 = l_10020; ({ const Value t2713[] = {made(SHAPE(23), {TX(203), Value(n3_10025), ({ const Value t2714[] = {element(get(J4_10017, NM(258), SITE(1246)), n3_10025)}; call(G.LEG_639, undefined, t2714, uint32_t(1)); })})}; invoke(t2712, NM(2), SITE(1247), t2713, uint32_t(1)); }); });
if (!truthy(get(o_10018, NM(273), SITE(1248)))) {
(void)({ const Value t2715 = l_10020; ({ const Value t2716[] = {made(SHAPE(23), {TX(204), Value(n3_10025), ({ const Value t2717[] = {element(get(J4_10017, NM(258), SITE(1249)), n3_10025)}; call(G.SHAFT_640, undefined, t2717, uint32_t(1)); })})}; invoke(t2715, NM(2), SITE(1250), t2716, uint32_t(1)); }); });
}
(void)({ const Value t2718 = l_10020; ({ const Value t2719[] = {made(SHAPE(24), {TX(204), Value(n3_10025), Value(1.0), ({ const Value t2720[] = {element(get(J4_10017, NM(258), SITE(1251)), n3_10025)}; call(G.FOOT_641, undefined, t2720, uint32_t(1)); })})}; invoke(t2718, NM(2), SITE(1252), t2719, uint32_t(1)); }); });
return undefined;
}
// function 20237
Value w229(const Call& c) { (void)c;     Value a2_10290 = c[0]; Value b_10291 = c[1]; 
return add(a2_10290, b_10291);
}
// parts4 23888
Value f282(Value i_10699) { Globals& G = *now_; 
if (truthy(element(G.cache_706, i_10699))) {
return element(G.cache_706, i_10699);
}
Value d_10700 = element(G.D_685, i_10699); Value a2_10701 = element(G.ART2_708, i_10699); Value ax2_10702 = get(a2_10701, NM(236), SITE(1980)); Value voids_10703 = construct(global(NM(274), SITE(1981)), nullptr, uint32_t(0)); Value c2_10705 = made(SHAPE(41), {voids_10703}); Value V5_10706 = ({ const Value t3879[] = {i_10699, d_10700}; call(G.ventsOf_670, undefined, t3879, uint32_t(2)); }); Value E2_10707 = f224(i_10699, d_10700);
for (Keys t3880(get(E2_10707, NM(143), SITE(1982))); t3880.next();) { Value k_10711 = t3880.now();
(void)({ Value t3885 = get(V5_10706, NM(143), SITE(1986)); ({ const Value t3884 = ({ const Value t3881[] = {({ Arr* t3882 = array(2); spread(t3882, ({ const Value t3883 = element(get(V5_10706, NM(143), SITE(1983)), k_10711); truthy(t3883) ? t3883 : Value(array()); })); spread(t3882, element(get(E2_10707, NM(143), SITE(1984)), k_10711)); Value{t3882}; })}; construct(global(NM(306), SITE(1985)), t3881, uint32_t(1)); }); put(t3885, k_10711, t3884); t3884; }); });
}
(void)({ const Value t3888 = ({ const Value t3886 = get(E2_10707, NM(63), SITE(1987)); ({ const Value t3887[] = {Value(function(w284, "", 1, {ax2_10702}, 2))}; invoke(t3886, NM(16), SITE(1988), t3887, uint32_t(1)); }); }); set(c2_10705, NM(63), t3888, SITE(1989)); t3888; });
(void)({ const Value t3889 = get(E2_10707, NM(308), SITE(1990)); set(c2_10705, NM(308), t3889, SITE(1991)); t3889; });
(void)({ const Value t3890 = ({ const Value t3895 = listed({({ const Value t3894[] = {get(d_10700, NM(312), SITE(1994)), get(get(V5_10706, NM(143), SITE(1995)), NM(312), SITE(1996))}; call(G.without_671, undefined, t3894, uint32_t(2)); }), get(d_10700, NM(323), SITE(1997))}); ({ const Value t3896[] = {Value(function(w285, "", 1, {ax2_10702}, 2))}; invoke(t3895, NM(16), SITE(1998), t3896, uint32_t(1)); }); }); const Value t3891 = listOf(t3890); ({ const Value t3892 = element(t3891, 0.0); set(c2_10705, NM(354), t3892, SITE(1992)); t3892; }); ({ const Value t3893 = element(t3891, 1.0); set(c2_10705, NM(355), t3893, SITE(1993)); t3893; }); t3890; });
if (truthy(lengthOf(get(V5_10706, NM(117), SITE(1999)), SITE(2000)))) {
(void)({ const Value t3899 = ({ const Value t3897 = get(V5_10706, NM(117), SITE(2001)); ({ const Value t3898[] = {Value(function(w288, "", 1, {ax2_10702}, 2))}; invoke(t3897, NM(16), SITE(2002), t3898, uint32_t(1)); }); }); set(c2_10705, NM(356), t3899, SITE(2003)); t3899; });
}
(void)({ const Value t3901 = ({ const Value t3900[] = {get(d_10700, NM(143), SITE(2004)), ax2_10702, voids_10703}; call(G.make2_690, undefined, t3900, uint32_t(3)); }); set(c2_10705, NM(143), t3901, SITE(2005)); t3901; });
for (Walk t3902(listed({TX(272), TX(273), TX(274), TX(275), TX(276), TX(277), TX(278), TX(279), TX(280), TX(281), TX(282), TX(283), TX(284), TX(285), TX(286), TX(287), TX(116), TX(70), TX(288), TX(149), TX(289), TX(290), TX(59), TX(291), TX(292), TX(293), TX(294)})); t3902.next();) { Value k_10728 = t3902.now();
(void)({ const Value t3904 = f283((truthy(element(get(V5_10706, NM(143), SITE(2007)), k_10728)) ? ({ const Value t3903[] = {element(d_10700, k_10728), element(get(V5_10706, NM(143), SITE(2006)), k_10728)}; call(G.without_671, undefined, t3903, uint32_t(2)); }) : element(d_10700, k_10728)), ax2_10702); put(c2_10705, k_10728, t3904); t3904; });
}
Value K2_10708 = ({ const Value t3905[] = {i_10699}; call(G.kindsOf_600, undefined, t3905, uint32_t(1)); }); Value S44_10709 = ({ const Value t3906 = made(SHAPE(42), {Value(array()), Value(array()), Value(array())}); set(c2_10705, NM(233), t3906, SITE(2008)); t3906; });
for (Walk t3907(listed({listed({TX(276), TX(295)}), listed({TX(274), TX(72)}), listed({TX(275), TX(74)})})); t3907.next();) { const Value t3908 = listOf(t3907.now()); Value k_10729 = element(t3908, 0.0); Value z_10730 = element(t3908, 1.0);
{
Value real3_10731 = Value(array());
(void)({ const Value t3916 = ({ const Value t3914 = ({ const Value t3912 = ({ const Value t3909 = Value(array()); ({ const Value t3910[] = {({ const Value t3911 = element(d_10700, k_10729); truthy(t3911) ? t3911 : Value(array()); })}; invoke(t3909, NM(358), SITE(2009), t3910, uint32_t(1)); }); }); ({ const Value t3913[] = {Value(function(w291, "", 1, {}, 2))}; invoke(t3912, NM(206), SITE(2010), t3913, uint32_t(1)); }); }); ({ const Value t3915[] = {Value(function(w292, "", 1, {}, 2))}; invoke(t3914, NM(70), SITE(2011), t3915, uint32_t(1)); }); }); ({ const Value t3917[] = {Value(function(w293, "", 2, {V5_10706, k_10729, K2_10708, z_10730, d_10700, real3_10731, ax2_10702, S44_10709}, 2))}; invoke(t3916, NM(21), SITE(2012), t3917, uint32_t(1)); }); });
(void)({ const Value t3918 = (truthy(lengthOf(real3_10731, SITE(2013))) ? f283(real3_10731, ax2_10702) : null); put(S44_10709, k_10729, t3918); t3918; });
}
}
{
Value F6_10741 = ({ const Value t3919[] = {i_10699}; call(G.formsOf_607, undefined, t3919, uint32_t(1)); });
(void)({ const Value t3924 = ({ const Value t3922 = ({ const Value t3920 = F6_10741; ({ const Value t3921[] = {Value(function(w298, "", 1, {}, 2))}; invoke(t3920, NM(70), SITE(2014), t3921, uint32_t(1)); }); }); ({ const Value t3923[] = {Value(function(w299, "", 1, {ax2_10702}, 2))}; invoke(t3922, NM(16), SITE(2015), t3923, uint32_t(1)); }); }); set(S44_10709, NM(234), t3924, SITE(2016)); t3924; });
(void)({ const Value t3925 = (truthy(lengthOf(f295(TX(296), F6_10741), SITE(2017))) ? f283(f295(TX(296), F6_10741), ax2_10702) : null); set(S44_10709, NM(359), t3925, SITE(2018)); t3925; });
(void)({ const Value t3926 = (truthy(lengthOf(f295(TX(297), F6_10741), SITE(2019))) ? f283(f295(TX(297), F6_10741), ax2_10702) : null); set(S44_10709, NM(360), t3926, SITE(2020)); t3926; });
}
if (truthy(get(d_10700, NM(311), SITE(2021)))) {
{
(void)({ const Value t3927 = f185(get(d_10700, NM(311), SITE(2022))); set(c2_10705, NM(361), t3927, SITE(2023)); t3927; });
(void)({ const Value t3929 = ({ const Value t3928[] = {get(c2_10705, NM(361), SITE(2024))}; call(G.lines_646, undefined, t3928, uint32_t(1)); }); set(c2_10705, NM(311), t3929, SITE(2025)); t3929; });
}
}
if (truthy(get(d_10700, NM(362), SITE(2026)))) {
{
(void)({ const Value t3930 = f185(get(d_10700, NM(362), SITE(2027))); set(c2_10705, NM(361), t3930, SITE(2028)); t3930; });
(void)({ const Value t3932 = ({ const Value t3931[] = {get(c2_10705, NM(361), SITE(2029))}; call(G.lines_646, undefined, t3931, uint32_t(1)); }); set(c2_10705, NM(363), t3932, SITE(2030)); t3932; });
}
}
for (Walk t3933(listed({TX(298), TX(299), TX(300), TX(301), TX(302), TX(303)})); t3933.next();) { Value k_10749 = t3933.now();
(void)({ const Value t3935 = ({ const Value t3934[] = {element(d_10700, k_10749), ax2_10702}; call(G.kitOf2_693, undefined, t3934, uint32_t(2)); }); put(c2_10705, k_10749, t3935); t3935; });
}
if (truthy(element(G.MOTOR_692, i_10699))) {
{
const Value t3936 = listOf(element(G.MOTOR_692, i_10699)); Value a3_10750 = element(t3936, 0.0); Value b_10751 = element(t3936, 1.0); Value e_10752 = element(t3936, 2.0); Value f3_10753 = element(t3936, 3.0);
for (Walk t3937(listed({TX(298), TX(299), TX(300)})); t3937.next();) { Value k_10754 = t3937.now();
for (Walk t3938(({ const Value t3939 = element(c2_10705, k_10754); truthy(t3939) ? t3939 : Value(array()); })); t3938.next();) { Value q2_10755 = t3938.now();
(void)({ const bool t3940 = ((((!equal(get(q2_10755, NM(364), SITE(2031)), TX(304)) && less(element(get(q2_10755, NM(365), SITE(2032)), 0.0), a3_10750, 3)) && less(element(get(q2_10755, NM(365), SITE(2033)), 1.0), b_10751, 3)) && less(element(get(q2_10755, NM(365), SITE(2034)), 2.0), e_10752, 2)) && less(element(get(q2_10755, NM(365), SITE(2035)), 3.0), f3_10753, 2)); set(q2_10755, NM(366), Value(t3940), SITE(2036)); t3940; });
}
}
}
}
(void)({ const Value t3943 = ({ const Value t3941 = ax2_10702; ({ const Value t3942[] = {Value(function(w300, "", 1, {}, 2))}; invoke(t3941, NM(16), SITE(2037), t3942, uint32_t(1)); }); }); set(c2_10705, NM(367), t3943, SITE(2038)); t3943; });
return ({ const Value t3944 = c2_10705; put(G.cache_706, i_10699, t3944); t3944; });
}
// roof2 37322
Value f375(Value P15_11268, Value i_11269, double room9_11270, Value side8_11271) { 
double e_11272 = 47.4; double s2_11273 = (equal(side8_11271, TX(9)) ? 1.0 : (-1.0)); double y_11274 = (e_11272 + 2.6);
if ((room9_11270 < (e_11272 - 1.0))) {
return undefined;
}

(void)({ const Value t5802 = P15_11268; ({ const Value t5803[] = {glue({TX(474), Value((e_11272 - 0.5)), TX(475), Value((e_11272 + 0.4)), TX(476), Value((e_11272 + 0.6)), TX(477), Value((e_11272 + 0.6)), TX(478), Value((e_11272 + 0.6)), TX(479), Value((e_11272 + 0.4)), TX(480), Value((e_11272 - 0.5)), TX(91)}), Value((e_11272 - 1.0)), Value((e_11272 + 34.0)), listed({listed({Value(0.0), TX(119)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t5802, NM(127), SITE(3491), t5803, uint32_t(4)); }); });
for (Walk t5804(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t5804.next();) { const Value t5805 = listOf(t5804.now()); Value a2_11278 = element(t5805, 0.0); Value b_11279 = element(t5805, 1.0);
{
Value v_11280 = f376(a2_11278, b_11279, s2_11273, y_11274);
(void)({ const Value t5806 = P15_11268; ({ const Value t5807[] = {v_11280, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t5806, NM(116), SITE(3492), t5807, uint32_t(2)); }); });
(void)({ const Value t5808 = P15_11268; ({ const Value t5809[] = {v_11280, Value(y_11274), Value((y_11274 + 14.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t5808, NM(127), SITE(3493), t5809, uint32_t(4)); }); });
(void)({ const Value t5810 = P15_11268; ({ const Value t5811[] = {v_11280, Value(0.5), TX(70), Value(0.75)}; invoke(t5810, NM(117), SITE(3494), t5811, uint32_t(4)); }); });
(void)({ const Value t5812 = P15_11268; ({ const Value t5813[] = {glue({TX(89), Value(((num(a2_11278) - 3.0) * s2_11273)), TX(1), Value((y_11274 + 1.5)), TX(69), Value((num(add(b_11279, Value(3.0))) * s2_11273)), TX(1), Value((y_11274 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t5812, NM(117), SITE(3495), t5813, uint32_t(4)); }); });
(void)({ const Value t5814 = P15_11268; ({ const Value t5815[] = {glue({TX(89), Value(((num(a2_11278) - 6.0) * s2_11273)), TX(1), Value((y_11274 + 13.4)), TX(69), Value((num(add(b_11279, Value(6.0))) * s2_11273)), TX(1), Value((y_11274 + 13.4))}), Value(0.9), TX(70), Value(0.6)}; invoke(t5814, NM(117), SITE(3496), t5815, uint32_t(4)); }); });
}
}
return undefined;
}
// function 37937
Value w413(const Call& c) { (void)c; Value self = c.self;  Box* cur_11358 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_11357 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_11356 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_11467 = c[0]; Value y_11468 = c[1]; Value r4_11469 = c[2]; Value s2_11470 = c[3]; Value t_11471 = c[4]; Value a2_11472 = c[5]; Value b_11473 = c[6]; Value q2_11474 = c[7]; 
double d_11475 = (num(b_11473) - num(a2_11472));
if (truthy(({ const Value t6054 = q2_11474; !truthy(t6054) ? t6054 : Value((d_11475 > 0.0)); }))) {
(void)(d_11475 = (d_11475 - (2.0 * M_PI)));
}
if ((!truthy(q2_11474) && (d_11475 < 0.0))) {
(void)(d_11475 = (d_11475 + (2.0 * M_PI)));
}
if ((std::fabs(d_11475) > (2.0 * M_PI))) {
(void)(d_11475 = (2.0 * M_PI));
}
double N8_11476 = Jmax(3.0, std::ceil((std::fabs(d_11475) / 0.5))); double ct_11477 = std::cos(num(t_11471)); double st6_11478 = std::sin(num(t_11471));
if (!truthy(cur_11358->v)) {
(void)({ const Value t6055 = subs_11357->v; ({ const Value t6056[] = {(cur_11358->v = Value(array()))}; invoke(t6055, NM(2), SITE(3654), t6056, uint32_t(1)); }); });
}
{ double i_11479 = 0.0;
for (; (i_11479 <= N8_11476); (i_11479 = (i_11479 + 1.0))) {
{
Value e_11480 = add(a2_11472, Value((({ double t6058 = d_11475; (t6058 * i_11479); }) / N8_11476))); double u_11481 = (num(r4_11469) * std::cos(num(e_11480))); double v_11482 = (num(s2_11470) * std::sin(num(e_11480)));
(void)({ double t6059 = (num(add(x_11467, Value((u_11481 * ct_11477)))) - (v_11482 * st6_11478)); f394(self, Value(t6059), add(add(y_11468, Value((u_11481 * st6_11478))), Value((v_11482 * ct_11477))), Value(1.0), cur_11358, subs_11357, M7_11356); });
}
} }
if ((less(r4_11469, Value(0.0), 1) && (std::fabs(d_11475) > 6.2))) {
(void)({ const double t6060 = 1.0; set(cur_11358->v, NM(349), Value(t6060), SITE(3655)); t6060; });
}
return undefined;
}
// at19 39328
double f486(double b_12139, double H7_12124, double rise_12125, Value w_12121) { 
return ((b_12139 <= H7_12124) ? 0.0 : ((((b_12139 - H7_12124) / rise_12125) * num(w_12121)) / 2.0));
}
// function 39762
Value w493(const Call& c) { (void)c;   const Value c2_12160 = c.fn->held_()[0];  const Value t7390 = listOf(c[0]); Value x_12191 = element(t7390, 0.0); Value y_12192 = element(t7390, 1.0); Value e_12193 = c[1]; 
return ({ const Value t7391 = c2_12160; const Value t7392 = element(t7391, (truthy(e_12193) ? TX(257) : TX(258))); ({ const Value t7393[] = {x_12191, add(y_12192, Value(0.4))}; call(t7392, t7391, t7393, uint32_t(2)); }); });
}
// of4 41047
Value f525(Value l_12429, double n3_12430, Value r4_12417) { 
return element(l_12429, double(i32(({ Value t7884 = ({ const Value t7883[] = {Value(n3_12430)}; call(r4_12417, undefined, t7883, uint32_t(1)); }); (num(t7884) * num(lengthOf(l_12429, SITE(4811)))); })) | i32(0.0)));
}
// function 47626
Value w713(const Call& c) { (void)c;   Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13609 = c[0]; 
return f693(q2_13609, TX(620), REG_13135);
}
// function 48147
Value w759(const Call& c) { (void)c;     Value R6_13746 = c[0]; 
return Value((truthy(get(R6_13746, NM(699), SITE(6545))) ? 1.0 : 0.0));
}
// q2 48257
double f780(Value a2_13833) { Globals& G = *now_; 
return ({ double t10615 = Jmod(num(a2_13833), 360.0); (t10615 * G.RAD4_1409); });
}
// function 50643
Value w880(const Call& c) { (void)c;     Value a2_14629 = c[0]; Value b_14630 = c[1]; 
return Value(({ Value t11903 = get(a2_14629, NM(522), SITE(7555)); (num(t11903) - num(get(b_14630, NM(522), SITE(7556)))); }));
}
// pipe 58255
Value w1066(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
return ({ Value t14439 = listed({listed({Value((num(x_15496) - 0.13)), add(y_15497, Value(0.05))}), listed({add(x_15496, Value(0.34)), Value((num(y_15497) - 0.12))})}); f984(t14439, 0.032, ({ const Value t14438[] = {TX(887)}; call(tint4_15488, undefined, t14438, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
}
// function 59089
Value w1112(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_15578 = c.fn->held_()[1]; const Value base11_15600 = c.fn->held_()[2]; const Value other2_15602 = c.fn->held_()[3]; const Value pat_15601 = c.fn->held_()[4]; const bool fine2_15592 = truthy(c.fn->held_()[5]); const bool close3_15594 = truthy(c.fn->held_()[6]); const Value id_15589 = c.fn->held_()[7]; const Value given3_15599 = c.fn->held_()[8]; const Value suit2_15597 = c.fn->held_()[9]; const double drop4_15624 = num(c.fn->held_()[10]); const Value q2_15583 = c.fn->held_()[11]; const Value o_15582 = c.fn->held_()[12]; const double m3_15586 = num(c.fn->held_()[13]);   
return ({ const Value t15454[] = {c2_15577->v, glue({name_15578, TX(254), base11_15600, TX(254), other2_15602, TX(254), pat_15601, TX(254), Value(fine2_15592), Value(close3_15594), TX(254), Value(Jmod(num(id_15589), 997.0)), TX(254), Value((truthy(given3_15599) ? 1.0 : 0.0)), (truthy(suit2_15597) ? TX(295) : TX(2)), TX(254), ({ const Value t15455 = Value(drop4_15624); ({ const Value t15456[] = {Value(2.0)}; invoke(t15455, NM(437), SITE(9829), t15456, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f1110(Value(function(w1113, "", 0, {base11_15600, Value(reinterpret_cast<uint64_t>(c2_15577), 0), q2_15583, Value(fine2_15592), suit2_15597, pat_15601, other2_15602, id_15589, o_15582, Value(drop4_15624), Value(close3_15594), Value(m3_15586)}, 2)), c2_15577)}; call(G.still5_1929, undefined, t15454, uint32_t(4)); });
}
// q2 60925
Value f1163(double u_16393, double v_16394, double X_16388, Value dx_16384, double L5_16383, double nx_16386, double w_16390, double Y_16389, Value dy_16385, Value ny_16387) { 
return listed({Value(((X_16388 + ((num(dx_16384) * L5_16383) * u_16393)) + ((nx_16386 * w_16390) * v_16394))), Value(({ double t17759 = (Y_16389 + ((num(dy_16385) * L5_16383) * u_16393)); (t17759 + ((num(ny_16387) * w_16390) * v_16394)); }))});
}
// function 62007
Value w1205(const Call& c) { (void)c;   const Value r4_16661 = c.fn->held_()[0]; Box* e_16715 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_16716 = c[0]; 
return Value((num(v_16716) * (0.78 + (0.34 * num(({ const Value t18837[] = {Value(70.0), e_16715->v}; call(r4_16661, undefined, t18837, uint32_t(2)); }))))));
}
// at19 62830
Value f1249(Value a2_17001, Value b_17002, Value PX_16990, Value X_16999, Value z_16997, Value PY_16991, Value world_16988) { 
return listed({({ const Value t19278[] = {add(X_16999, a2_17001), add(z_16997, b_17002)}; call(PX_16990, undefined, t19278, uint32_t(2)); }), ({ const Value t19279[] = {({ const Value t19280 = world_16988; ({ const Value t19281[] = {add(X_16999, a2_17001)}; invoke(t19280, NM(42), SITE(12233), t19281, uint32_t(1)); }); }), add(z_16997, b_17002)}; call(PY_16991, undefined, t19279, uint32_t(2)); })});
}
// X 62845
Value w1254(const Call& c) { (void)c;   const Value PX_17014 = c.fn->held_()[0]; const Value i_17007 = c.fn->held_()[1]; const Value z_17021 = c.fn->held_()[2];  Value x_17023 = c[0]; 
return ({ const Value t19290[] = {add(get(i_17007, NM(103), SITE(12244)), x_17023), z_17021}; call(PX_17014, undefined, t19290, uint32_t(2)); });
}
// function 64822
Value w1459(const Call& c) { (void)c;   const Value S44_17705 = c.fn->held_()[0];  Value h4_17712 = c[0]; Value i_17713 = c[1]; 
return ({ const Value t21966 = h4_17712; ({ const Value t21967[] = {({ Value t21968 = add(get(S44_17705, NM(7), SITE(13939)), Value(2.0)); add(t21968, Value((num(i_17713) * 1.3))); }), Value((num(get(S44_17705, NM(522), SITE(13940))) - 0.05)), made(SHAPE(271), {Value(2.4)})}; invoke(t21966, NM(1136), SITE(13941), t21967, uint32_t(3)); }); });
}
// function 65222
static Sleeper g1533(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17863 = c[0]; 
const Value t22872 = listOf(({ const Value t22869[] = {S44_17863, ({ const Value t22870 = S44_17863; ({ const Value t22871[] = {TX(53), TX(1345), TX(1122)}; invoke(t22870, NM(1137), SITE(14542), t22871, uint32_t(3)); }); }), Value(2.0)}; call(G.group2_2155, undefined, t22869, uint32_t(3)); })); Value a2_17864 = element(t22872, 0.0); Value b_17865 = element(t22872, 1.0);
(void)(co_await Each{({ const Value t22873 = S44_17863; ({ const Value t22874[] = {({ const Value t22875 = a2_17864; ({ const Value t22876[] = {add(get(S44_17863, NM(7), SITE(14543)), Value(0.5)), get(S44_17863, NM(522), SITE(14544))}; invoke(t22875, NM(1136), SITE(14545), t22876, uint32_t(2)); }); }), ({ const Value t22877 = b_17865; ({ const Value t22878[] = {Value((num(get(S44_17863, NM(7), SITE(14546))) - 0.5)), get(S44_17863, NM(522), SITE(14547))}; invoke(t22877, NM(1136), SITE(14548), t22878, uint32_t(2)); }); })}; invoke(t22873, NM(292), SITE(14549), t22874, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22879 = a2_17864; ({ const Value t22880[] = {TX(928), Value(2.4)}; invoke(t22879, NM(1140), SITE(14550), t22880, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22881 = S44_17863; ({ const Value t22882[] = {({ const Value t22883 = a2_17864; ({ const Value t22884[] = {TX(1074), Value(5.0)}; invoke(t22883, NM(1140), SITE(14551), t22884, uint32_t(2)); }); }), ({ const Value t22885 = b_17865; ({ const Value t22886[] = {TX(636), Value(5.0)}; invoke(t22885, NM(1140), SITE(14552), t22886, uint32_t(2)); }); })}; invoke(t22881, NM(292), SITE(14553), t22882, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22887 = S44_17863; ({ const Value t22888[] = {({ const Value t22889 = a2_17864; ({ const Value t22890[] = {TX(636), Value(2.0)}; invoke(t22889, NM(1140), SITE(14554), t22890, uint32_t(2)); }); }), ({ const Value t22891 = b_17865; ({ const Value t22892[] = {TX(1367), Value(1.7)}; invoke(t22891, NM(1140), SITE(14555), t22892, uint32_t(2)); }); })}; invoke(t22887, NM(292), SITE(14556), t22888, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22893[] = {S44_17863, a2_17864, b_17865, Value(10.0)}; call(G.chat_7542, undefined, t22893, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22894 = S44_17863; ({ const Value t22895[] = {({ const Value t22896 = a2_17864; ({ const Value t22897[] = {Value(1.0)}; invoke(t22896, NM(143), SITE(14557), t22897, uint32_t(1)); }); }), ({ const Value t22898 = b_17865; ({ const Value t22899[] = {Value(1.0)}; invoke(t22898, NM(143), SITE(14558), t22899, uint32_t(1)); }); })}; invoke(t22894, NM(292), SITE(14559), t22895, uint32_t(2)); }); })});
co_return undefined;
}
Value w1533(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1533(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66398
Value w1664(const Call& c) { (void)c;   const Value S44_18159 = c.fn->held_()[0];  Value m3_18166 = c[0]; Value i_18167 = c[1]; 
(void)({ const Value t25403 = TX(1035); set(m3_18166, NM(1161), t25403, SITE(16291)); t25403; });
(void)({ const double t25404 = 1.0; set(m3_18166, NM(1001), Value(t25404), SITE(16292)); t25404; });
if (less(i_18167, Value(3.0), 0)) {
{
(void)({ const double t25405 = (equal(i_18167, Value(1.0)) ? 2.35 : 1.0); set(m3_18166, NM(145), Value(t25405), SITE(16293)); t25405; });
(void)({ const Value t25406 = get(S44_18159, NM(522), SITE(16294)); set(m3_18166, NM(522), t25406, SITE(16295)); t25406; });
}
}
return undefined;
}
// function 67222
static Sleeper g1761(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18418 = c.fn->held_()[0]; const Value g_18422 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27033 = S44_18418; ({ const Value t27034[] = {Value(0.8)}; invoke(t27033, NM(1079), SITE(17331), t27034, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27035 = g_18422; ({ const Value t27036[] = {Value((-1.0)), made(SHAPE(271), {Value(0.95)})}; invoke(t27035, NM(143), SITE(17332), t27036, uint32_t(2)); }); })});
co_return undefined;
}
Value w1761(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1761(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67569
Value w1801(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18553 = c.fn->held_()[0]; const Value at19_18559 = c.fn->held_()[1];  Value a2_18560 = c[0]; Value i_18561 = c[1]; 
return ({ const Value t27851[] = {S44_18553, a2_18560, add(at19_18559, Value(((num(i_18561) - 1.0) * 0.9))), ({ const Value t27852 = S44_18553; ({ const Value t27853[] = {Value(0.3), Value(0.6)}; invoke(t27852, NM(126), SITE(17831), t27853, uint32_t(2)); }); })}; call(G.leap_7532, undefined, t27851, uint32_t(4)); });
}
// function 69219
Value w1861(const Call& c) { (void)c;     Value a2_18773 = c[0]; 
return ({ const Value t29090 = a2_18773; ({ const Value t29091[] = {TX(636), Value(5.0)}; invoke(t29090, NM(1140), SITE(18642), t29091, uint32_t(2)); }); });
}
// solids 69521
Value f1910(Value P15_18882, Value land2_18883) { Globals& G = *now_; 
Value l_18884 = Value(array());
if (equal(get(P15_18882, NM(83), SITE(19070)), TX(55))) {
{
bool shade10_18892 = (!equal(get(land2_18883, NM(80), SITE(19071)), TX(49)) && !equal(get(land2_18883, NM(80), SITE(19072)), TX(56)));
for (Walk t29714(G.TABLES_2126); t29714.next();) { Value x_18894 = t29714.now();
{
(void)f1911(TX(1112), x_18894, Value(G.TZ_2128), 0.6, 0.4, undefined, l_18884);
for (Walk t29715(listed({Value((-1.0)), Value(1.0)})); t29715.next();) { Value q2_18895 = t29715.now();
{
(void)({ Value t29716 = add(x_18894, Value((num(q2_18895) * 1.05))); f1911(TX(1781), t29716, Value(G.TZ_2128), 0.45, 0.3, undefined, l_18884); });
if (shade10_18892) {
{
(void)({ Value t29717 = add(x_18894, Value((num(q2_18895) * 1.75))); f1911(TX(1782), t29717, Value((G.TZ_2128 - 0.8)), 0.06, 0.06, undefined, l_18884); });
(void)({ Value t29718 = add(x_18894, Value((num(q2_18895) * 1.6))); f1911(TX(1782), t29718, Value((G.TZ_2128 + 0.9)), 0.06, 0.06, undefined, l_18884); });
}
}
}
}
}
}
for (Walk t29719(G.LAMPS3_2130); t29719.next();) { Value x_18896 = t29719.now();
(void)f1911(TX(1783), x_18896, Value(24.55), 0.1, 0.1, undefined, l_18884);
}
(void)f1911(TX(1736), Value((G.BIN_2131 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_18884);
(void)({ double t29722 = (num(({ Value t29720 = get(G.WC_2129, NM(60), SITE(19073)); add(t29720, get(G.WC_2129, NM(129), SITE(19074))); })) / 2.0); Value t29723 = add(get(G.WC_2129, NM(522), SITE(19075)), Value(1.6)); f1911(TX(1110), Value(t29722), t29723, ((({ Value t29721 = get(G.WC_2129, NM(129), SITE(19076)); (num(t29721) - num(get(G.WC_2129, NM(60), SITE(19077)))); }) / 2.0) + 0.1), 1.55, undefined, l_18884); });
(void)({ Value t29724 = add(get(G.WC_2129, NM(129), SITE(19078)), Value(0.35)); f1911(TX(1784), t29724, get(G.WC_2129, NM(522), SITE(19079)), 0.28, 0.22, undefined, l_18884); });
(void)f1911(TX(1111), Value(G.BOARD2_2132), Value(25.4), 1.0, 0.1, undefined, l_18884);
(void)f1911(TX(1785), Value(G.SCOPE_2133), Value(27.4), 0.15, 0.15, undefined, l_18884);
if (((equal(get(land2_18883, NM(80), SITE(19080)), TX(49)) || equal(get(land2_18883, NM(80), SITE(19081)), TX(56))) || equal(get(land2_18883, NM(80), SITE(19082)), TX(47)))) {
{
(void)f1911(TX(1786), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_18884);
(void)f1911(TX(1095), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_18884);
}
}

(void)({ const Value t29725 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t29726[] = {Value(function(w1913, "", 2, {P15_18882, l_18884}, 2))}; invoke(t29725, NM(21), SITE(19083), t29726, uint32_t(1)); }); });
}
} else {
{
{ double q2_18901 = (-2.0);
for (; (q2_18901 < 3.0); (q2_18901 = (q2_18901 + 1.0))) {
(void)f1911(TX(622), Value((q2_18901 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_18884);
} }
Value S44_18900 = ({ const Value t29728 = get(land2_18883, NM(756), SITE(19084)); truthy(t29728) ? t29728 : Value(object()); });
if (!truthy(get(S44_18900, NM(294), SITE(19085)))) {
for (Walk t29729(({ const Value t29730 = get(S44_18900, NM(1098), SITE(19086)); truthy(t29730) ? t29730 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t29729.next();) { Value x_18902 = t29729.now();
(void)f1911(TX(1782), Value(({ double t29731 = (num(x_18902) * 0.99); (t29731 + (equal(x_18902, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_18884);
}
}
for (Walk t29732((equal(get(land2_18883, NM(80), SITE(19088)), TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land2_18883, NM(80), SITE(19087)), TX(49)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t29732.next();) { Value x_18903 = t29732.now();
(void)f1911(TX(1782), x_18903, Value(14.3), 0.3, 0.2, undefined, l_18884);
}
}
}
return l_18884;
}
// fetchLive 75764
static Sleeper g2029(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_20372 = c[0]; Value t32646 = c[1]; if (t32646.undef()) t32646 = get(global(NM(421), SITE(21128)), NM(1329), SITE(21129)); Value get_20373 = t32646; 
{ bool t32649 = false; Value t32648; try {
Value u_20374 = glue({TX(1814), get(place9_20372, NM(651), SITE(21130)), TX(1815), get(place9_20372, NM(1330), SITE(21131)), TX(1816)}); Value stop2_20375 = construct(global(NM(1331), SITE(21132)), nullptr, uint32_t(0)); Value k_20376 = ({ const Value t32650[] = {Value(function(w2030, "", 0, {stop2_20375}, 2)), Value(8000.0)}; call(global(NM(223), SITE(21133)), undefined, t32650, uint32_t(2)); }); Value r4_20377 = (co_await Wait{({ const Value t32651[] = {u_20374, made(SHAPE(394), {get(stop2_20375, NM(1332), SITE(21134)), TX(1817), TX(1818)})}; call(get_20373, undefined, t32651, uint32_t(2)); })});
(void)({ const Value t32652[] = {k_20376}; call(global(NM(1335), SITE(21135)), undefined, t32652, uint32_t(1)); });
if (!truthy(get(r4_20377, NM(1336), SITE(21136)))) {
co_return null;
}
Value d_20378 = (co_await Wait{({ const Value t32653 = r4_20377; invoke(t32653, NM(1337), SITE(21137), nullptr, uint32_t(0)); })});
co_return f2032(d_20378);
}
 catch (Thrown& t32647) { t32649 = true; t32648 = t32647.v; } if (t32649) { 
co_return null;
} }
}
Value w2029(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g2029(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ocean 82684
bool f2294(Value world_22160, Box* s2_22181, Box* L5_22216, Box* here3_22186, Box* c2_22158, Box* yh_22191, Box* bot_22192, Value box11_22159, Box* w_22163, Box* sunEl_22198, Box* right2_22193, Box* k_22178, Box* pale2_22254, Box* view10_22196, Box* f3_22179, Value st6_22161, Box* sky3_22197, Box* PX_22194, Box* PY_22195, Box* dz_22171, Box* time_22173, Box* WX_22217, Box* H0_22188, Box* carX_22189) { Globals& G = *now_; 
const Value t37619 = listOf(({ const Value t37617 = world_22160; ({ const Value t37618[] = {s2_22181->v}; invoke(t37617, NM(658), SITE(24102), t37618, uint32_t(1)); }); })); Value a2_22584 = element(t37619, 0.0); Value b_22585 = element(t37619, 1.0); Value t_22586 = element(t37619, 2.0);
Value W_2_22587 = get(get(world_22160, NM(104), SITE(24103)), NM(561), SITE(24104));
Value deep5_22588 = ({ const Value t37620[] = {get(L5_22216->v, NM(104), SITE(24105)), (truthy(W_2_22587) ? ({ const Value t37621[] = {({ const Value t37623 = ({ const Value t37622 = element(W_2_22587, a2_22584); truthy(t37622) ? t37622 : element(W_2_22587, b_22585); }); truthy(t37623) ? t37623 : element(W_2_22587, TX(2)); }), ({ const Value t37625 = ({ const Value t37624 = element(W_2_22587, b_22585); truthy(t37624) ? t37624 : element(W_2_22587, a2_22584); }); truthy(t37625) ? t37625 : element(W_2_22587, TX(2)); }), t_22586}; call(G.mixc3_2577, undefined, t37621, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t37626 = get(L5_22216->v, NM(502), SITE(24106)); (num(t37626) * (0.9 - (0.45 * num(get(here3_22186->v, NM(551), SITE(24107)))))); }))}; call(G.mixc3_2577, undefined, t37620, uint32_t(3)); });
{
Value a__22596 = ({ Value t37628; t37628 = ({ const Value t37630 = get(({ const Value t37629[] = {world_22160}; call(G.heavenOf_2357, undefined, t37629, uint32_t(1)); }), NM(329), SITE(24108)); if (t37630.none()) goto L37627; get(t37630, NM(60), SITE(24109)); }); L37627: t37628; }); double shut3_22597 = (truthy(a__22596) ? ({ Value t37633 = ({ const Value t37631[] = {get(here3_22186->v, NM(551), SITE(24110)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37631, uint32_t(3)); }); (num(t37633) * (1.0 - num(({ const Value t37632[] = {a__22596}; call(G.openOf_2321, undefined, t37632, uint32_t(1)); })))); }) : 0.0);
if ((shut3_22597 > 0.02)) {
(void)(deep5_22588 = ({ const Value t37634[] = {deep5_22588, ({ const Value t37635[] = {get(L5_22216->v, NM(104), SITE(24111)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L5_22216->v, NM(502), SITE(24112)))))}; call(G.mixc3_2577, undefined, t37635, uint32_t(3)); }), Value((0.72 * shut3_22597))}; call(G.mixc3_2577, undefined, t37634, uint32_t(3)); }));
}
}
Value g_22589 = ({ const Value t37636 = c2_22158->v; ({ const Value t37637[] = {Value(0.0), yh_22191->v, Value(0.0), bot_22192->v}; invoke(t37636, NM(301), SITE(24113), t37637, uint32_t(4)); }); });
(void)({ const Value t37638 = g_22589; ({ const Value t37639[] = {Value(0.0), ({ const Value t37640[] = {({ const Value t37641[] = {({ const Value t37642[] = {get(L5_22216->v, NM(506), SITE(24114)), get(L5_22216->v, NM(13), SITE(24115)), Value(0.3)}; call(G.mixc3_2577, undefined, t37642, uint32_t(3)); }), deep5_22588, Value((0.3 * num(get(L5_22216->v, NM(502), SITE(24116)))))}; call(G.mixc3_2577, undefined, t37641, uint32_t(3)); })}; call(G.css2_2576, undefined, t37640, uint32_t(1)); })}; invoke(t37638, NM(45), SITE(24117), t37639, uint32_t(2)); }); });
(void)({ const Value t37643 = g_22589; ({ const Value t37644[] = {Value(0.3), ({ const Value t37645[] = {({ const Value t37646[] = {get(L5_22216->v, NM(13), SITE(24118)), deep5_22588, Value((0.35 + (0.5 * num(get(L5_22216->v, NM(502), SITE(24119))))))}; call(G.mixc3_2577, undefined, t37646, uint32_t(3)); })}; call(G.css2_2576, undefined, t37645, uint32_t(1)); })}; invoke(t37643, NM(45), SITE(24120), t37644, uint32_t(2)); }); });
(void)({ const Value t37647 = g_22589; ({ const Value t37648[] = {Value(1.0), ({ const Value t37649[] = {({ const Value t37650[] = {({ const Value t37651[] = {get(L5_22216->v, NM(104), SITE(24121)), deep5_22588, get(L5_22216->v, NM(502), SITE(24122))}; call(G.mixc3_2577, undefined, t37651, uint32_t(3)); }), get(L5_22216->v, NM(104), SITE(24123)), Value(0.35)}; call(G.mixc3_2577, undefined, t37650, uint32_t(3)); })}; call(G.css2_2576, undefined, t37649, uint32_t(1)); })}; invoke(t37647, NM(45), SITE(24124), t37648, uint32_t(2)); }); });
(void)({ const Value t37652 = g_22589; set(c2_22158->v, NM(27), t37652, SITE(24125)); t37652; });
(void)({ const Value t37653 = c2_22158->v; ({ const Value t37654[] = {get(box11_22159, NM(7), SITE(24126)), yh_22191->v, w_22163->v, Value((num(bot_22192->v) - num(yh_22191->v)))}; invoke(t37653, NM(46), SITE(24127), t37654, uint32_t(4)); }); });
{
double q2_22598 = (0.74 * (1.0 - (0.6 * num(({ const Value t37655[] = {sunEl_22198->v, Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t37655, uint32_t(3)); }))))); Value g2_22599 = ({ const Value t37656 = c2_22158->v; ({ const Value t37657[] = {get(box11_22159, NM(7), SITE(24128)), Value(0.0), right2_22193->v, Value(0.0)}; invoke(t37656, NM(301), SITE(24129), t37657, uint32_t(4)); }); });
{ double i_22601 = 0.0;
for (; (i_22601 <= 4.0); (i_22601 = (i_22601 + 1.0))) {
(void)({ const Value t37659 = g2_22599; ({ const Value t37660[] = {Value((i_22601 / 4.0)), ({ const Value t37661[] = {({ const Value t37662[] = {({ const Value t37663 = L5_22216->v; ({ const Value t37664[] = {Value((i_22601 / 4.0))}; invoke(t37663, NM(573), SITE(24130), t37664, uint32_t(1)); }); }), get(L5_22216->v, NM(104), SITE(24131)), Value((0.3 - (0.16 * num(get(L5_22216->v, NM(874), SITE(24132))))))}; call(G.mixc3_2577, undefined, t37662, uint32_t(3)); }), Value((q2_22598 + (0.2 * num(get(L5_22216->v, NM(874), SITE(24133))))))}; call(G.css2_2576, undefined, t37661, uint32_t(2)); })}; invoke(t37659, NM(45), SITE(24134), t37660, uint32_t(2)); }); });
} }
(void)({ const Value t37665 = g2_22599; set(c2_22158->v, NM(27), t37665, SITE(24135)); t37665; });
double deepY_22600 = Jmin(num(bot_22192->v), num(add(yh_22191->v, Value(((26.0 * num(k_22178->v)) / 14.0)))));
(void)({ const double t37666 = 0.127; set(c2_22158->v, NM(30), Value(t37666), SITE(24136)); t37666; });
{ double e_22602 = 1.0;
for (; (e_22602 < 13.0); (e_22602 = (e_22602 + 1.0))) {
(void)({ const Value t37668 = c2_22158->v; ({ const Value t37669[] = {get(box11_22159, NM(7), SITE(24137)), yh_22191->v, w_22163->v, Value(((({ double t37670 = (deepY_22600 - num(yh_22191->v)); (t37670 * e_22602); }) / 12.0) * 1.15))}; invoke(t37668, NM(46), SITE(24138), t37669, uint32_t(4)); }); });
} }
(void)({ const double t37671 = 1.0; set(c2_22158->v, NM(30), Value(t37671), SITE(24139)); t37671; });
}
(void)({ Value t37674 = c2_22158->v; ({ const Value t37673 = ({ const Value t37672[] = {pale2_22254->v, Value(0.5)}; call(G.css2_2576, undefined, t37672, uint32_t(2)); }); set(t37674, NM(27), t37673, SITE(24140)); t37673; }); });
(void)({ const Value t37675 = c2_22158->v; ({ const Value t37676[] = {get(box11_22159, NM(7), SITE(24141)), Value((num(yh_22191->v) - 0.4)), w_22163->v, Value(0.8)}; invoke(t37675, NM(46), SITE(24142), t37676, uint32_t(4)); }); });
const Value t37679 = listOf(({ Value t37678 = get(sky3_22197->v, NM(501), SITE(24143)); f2295(t37678, (0.8 * num(({ const Value t37677[] = {sunEl_22198->v, Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t37677, uint32_t(3)); }))), view10_22196, box11_22159, w_22163, f3_22179, st6_22161, here3_22186); })); Value gx_22591 = element(t37679, 0.0); Value on14_22592 = element(t37679, 1.0); const Value t37684 = listOf(({ Value t37683 = get(sky3_22197->v, NM(548), SITE(24144)); f2295(t37683, ({ double t37682 = ({ Value t37680 = get(get(sky3_22197->v, NM(548), SITE(24145)), NM(66), SITE(24146)); (num(t37680) * num(get(L5_22216->v, NM(549), SITE(24147)))); }); (t37682 * num(({ const Value t37681[] = {get(get(sky3_22197->v, NM(548), SITE(24148)), NM(547), SITE(24149)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t37681, uint32_t(3)); }))); }), view10_22196, box11_22159, w_22163, f3_22179, st6_22161, here3_22186); })); Value gm_22593 = element(t37684, 0.0); Value om_22594 = element(t37684, 1.0); Value wave2_22595 = ({ const Value t37685[] = {get(L5_22216->v, NM(49), SITE(24150)), G.WHITE10_2653, Value((0.25 + (0.3 * num(get(L5_22216->v, NM(502), SITE(24151))))))}; call(G.mixc3_2577, undefined, t37685, uint32_t(3)); });
if (((num(on14_22592) * num(get(L5_22216->v, NM(874), SITE(24152)))) > 0.02)) {
{
double R6_22606 = (num(w_22163->v) * 0.16); Value g3_22607 = ({ const Value t37686 = c2_22158->v; ({ const Value t37687[] = {Value((num(gx_22591) - R6_22606)), Value(0.0), add(gx_22591, Value(R6_22606)), Value(0.0)}; invoke(t37686, NM(301), SITE(24153), t37687, uint32_t(4)); }); });
for (Walk t37688(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t37688.next();) { const Value t37689 = listOf(t37688.now()); Value u_22608 = element(t37689, 0.0); Value q2_22609 = element(t37689, 1.0);
(void)({ const Value t37690 = g3_22607; ({ const Value t37691[] = {u_22608, ({ const Value t37692[] = {({ const Value t37693[] = {get(L5_22216->v, NM(349), SITE(24154)), G.WHITE10_2653, Value(0.2)}; call(G.mixc3_2577, undefined, t37693, uint32_t(3)); }), Value(({ double t37694 = ((0.55 * num(q2_22609)) * num(on14_22592)); (t37694 * num(get(L5_22216->v, NM(874), SITE(24155)))); }))}; call(G.css2_2576, undefined, t37692, uint32_t(2)); })}; invoke(t37690, NM(45), SITE(24156), t37691, uint32_t(2)); }); });
}
(void)({ const Value t37695 = g3_22607; set(c2_22158->v, NM(27), t37695, SITE(24157)); t37695; });
(void)({ const Value t37696 = c2_22158->v; ({ const Value t37697[] = {Value((num(gx_22591) - R6_22606)), yh_22191->v, Value((2.0 * R6_22606)), Value((num(bot_22192->v) - num(yh_22191->v)))}; invoke(t37696, NM(46), SITE(24158), t37697, uint32_t(4)); }); });
}
}
(void)({ Value t37699 = made(SHAPE(458), {c2_22158->v, box11_22159, right2_22193->v, yh_22191->v}); f1994(t37699, ({ const Value t37698[] = {world_22160}; call(G.heavenOf_2357, undefined, t37698, uint32_t(1)); }), bot_22192->v); });
{
Value K2_22610 = made(SHAPE(459), {c2_22158->v, G.css2_2576, G.mixc3_2577, L5_22216->v, PX_22194->v, PY_22195->v, box11_22159, right2_22193->v, s2_22181->v, f3_22179->v, dz_22171->v, time_22173->v, here3_22186->v, st6_22161, sky3_22197->v, view10_22196->v, sunEl_22198->v, world_22160}); double r4_22611 = Jmax(0.14, num(({ const Value t37700[] = {K2_22610}; call(G.roughOf_1092, undefined, t37700, uint32_t(1)); })));
(void)({ const Value t37701 = c2_22158->v; invoke(t37701, NM(119), SITE(24159), nullptr, uint32_t(0)); });
(void)({ const Value t37702 = c2_22158->v; ({ const Value t37703[] = {get(box11_22159, NM(7), SITE(24160)), yh_22191->v, w_22163->v, Value((num(bot_22192->v) - num(yh_22191->v)))}; invoke(t37702, NM(120), SITE(24161), t37703, uint32_t(4)); }); });
(void)f472(K2_22610, 0.8);
(void)({ const Value t37704[] = {K2_22610, made(SHAPE(460), {(truthy(WX_22217->v) ? ({ const Value t37705 = get(WX_22217->v, NM(627), SITE(24162)); truthy(t37705) ? t37705 : Value(0.0); }) : Value(0.0)), ({ const Value t37706[] = {Value(({ double t37707 = (num(H0_22188->v) * num(f3_22179->v)); (t37707 / Jmax(4.0, (num(bot_22192->v) - num(yh_22191->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_264, undefined, t37706, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r4_22611), (truthy(W_2_22587) ? ({ const Value t37710 = ({ const Value t37709 = ({ const Value t37708 = element(W_2_22587, a2_22584); truthy(t37708) ? t37708 : element(W_2_22587, b_22585); }); truthy(t37709) ? t37709 : element(W_2_22587, TX(2)); }); truthy(t37710) ? t37710 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_7356, undefined, t37704, uint32_t(2)); });
}
if ((less(get(L5_22216->v, NM(65), SITE(24163)), Value(0.95), 0) && less(get(here3_22186->v, NM(551), SITE(24164)), Value(0.97), 0))) {
{ double i_22612 = 0.0;
for (; (i_22612 < 2.0); (i_22612 = (i_22612 + 1.0))) {
{
double z_22613 = (900.0 + (1500.0 * num(({ const Value t37712[] = {get(world_22160, NM(516), SITE(24165)), Value(870.0), Value(i_22612)}; call(G.hash_268, undefined, t37712, uint32_t(3)); })))); double gap3_22614 = (z_22613 * 1.9); double sway2_22615 = (60.0 + (0.35 * gap3_22614));
{ double n3_22616 = std::floor((((num(s2_22181->v) - (({ double t37714 = ((num(carX_22189->v) - num(get(box11_22159, NM(7), SITE(24166)))) + 30.0); (t37714 * num(add(Value(z_22613), dz_22171->v))); }) / num(f3_22179->v))) - sway2_22615) / gap3_22614));
for (; ({ double t37716 = n3_22616; (t37716 <= std::ceil((num(add(add(s2_22181->v, Value((({ double t37715 = ((num(right2_22193->v) - num(carX_22189->v)) + 30.0); (t37715 * num(add(Value(z_22613), dz_22171->v))); }) / num(f3_22179->v)))), Value(sway2_22615))) / gap3_22614))); }); (n3_22616 = (n3_22616 + 1.0))) {
{
Value X_22617 = f2590(Value(({ double t37720 = (({ double t37718 = n3_22616; (t37718 + ((num(({ const Value t37717[] = {get(world_22160, NM(516), SITE(24167)), Value((871.0 + i_22612)), Value(n3_22616)}; call(G.hash_268, undefined, t37717, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_22614); (t37720 + (std::sin(({ double t37719 = (num(time_22173->v) * 0.02); (t37719 + i_22612); })) * 60.0)); })), Value(z_22613), carX_22189, s2_22181, f3_22179, dz_22171); double y_22618 = num(add(yh_22191->v, Value(({ double t37721 = (num(H0_22188->v) * num(f3_22179->v)); (t37721 / num(add(Value(z_22613), dz_22171->v))); })))); double q2_22619 = Jmax(4.5, ({ double t37722 = (11.0 * num(f3_22179->v)); (t37722 / num(add(Value(z_22613), dz_22171->v))); }));
if ((less(({ const Value t37723[] = {get(world_22160, NM(516), SITE(24168)), Value((873.0 + i_22612)), Value(n3_22616)}; call(G.hash_268, undefined, t37723, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_22618), bot_22192->v, 1))) {
continue;
}
double sail2_22620 = ({ double t37726 = (0.9 * (1.0 - num(({ const Value t37724[] = {get(L5_22216->v, NM(65), SITE(24169)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37724, uint32_t(3)); })))); (t37726 * (1.0 - num(({ const Value t37725[] = {get(here3_22186->v, NM(551), SITE(24170)), Value(0.85), Value(0.97)}; call(G.ease_267, undefined, t37725, uint32_t(3)); })))); });
(void)({ Value t37732 = c2_22158->v; ({ const Value t37731 = ({ const Value t37727[] = {({ const Value t37728[] = {({ const Value t37729 = L5_22216->v; ({ const Value t37730[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t37729, NM(66), SITE(24171), t37730, uint32_t(1)); }); }), G.WHITE10_2653, Value((0.3 * num(get(L5_22216->v, NM(502), SITE(24172)))))}; call(G.mixc3_2577, undefined, t37728, uint32_t(3)); }), Value(sail2_22620)}; call(G.css2_2576, undefined, t37727, uint32_t(2)); }); set(t37732, NM(27), t37731, SITE(24173)); t37731; }); });
(void)({ const Value t37733 = c2_22158->v; invoke(t37733, NM(119), SITE(24174), nullptr, uint32_t(0)); });
(void)({ const Value t37734 = c2_22158->v; ({ const Value t37735[] = {X_22617, Value((y_22618 - 1.0))}; invoke(t37734, NM(326), SITE(24175), t37735, uint32_t(2)); }); });
(void)({ const Value t37736 = c2_22158->v; ({ const Value t37737[] = {X_22617, Value((y_22618 - (q2_22619 * 1.5)))}; invoke(t37736, NM(276), SITE(24176), t37737, uint32_t(2)); }); });
(void)({ const Value t37738 = c2_22158->v; ({ const Value t37739[] = {add(X_22617, Value((q2_22619 * 0.62))), Value((y_22618 - 1.0))}; invoke(t37738, NM(276), SITE(24177), t37739, uint32_t(2)); }); });
(void)({ const Value t37740 = c2_22158->v; ({ const Value t37741[] = {Value((num(X_22617) - 0.8)), Value((y_22618 - 1.0))}; invoke(t37740, NM(326), SITE(24178), t37741, uint32_t(2)); }); });
(void)({ const Value t37742 = c2_22158->v; ({ const Value t37743[] = {Value((num(X_22617) - 0.8)), Value((y_22618 - (q2_22619 * 1.2)))}; invoke(t37742, NM(276), SITE(24179), t37743, uint32_t(2)); }); });
(void)({ const Value t37744 = c2_22158->v; ({ const Value t37745[] = {Value((num(X_22617) - (q2_22619 * 0.4))), Value((y_22618 - 1.0))}; invoke(t37744, NM(276), SITE(24180), t37745, uint32_t(2)); }); });
(void)({ const Value t37746 = c2_22158->v; invoke(t37746, NM(204), SITE(24181), nullptr, uint32_t(0)); });
(void)({ Value t37749 = c2_22158->v; ({ const Value t37748 = ({ const Value t37747[] = {get(L5_22216->v, NM(104), SITE(24182)), Value((sail2_22620 / 0.9))}; call(G.css2_2576, undefined, t37747, uint32_t(2)); }); set(t37749, NM(27), t37748, SITE(24183)); t37748; }); });
(void)({ const Value t37750 = c2_22158->v; ({ const Value t37751[] = {Value((num(X_22617) - (q2_22619 * 0.5))), Value((y_22618 - 1.0)), Value((q2_22619 * 1.15)), Value(1.3)}; invoke(t37750, NM(46), SITE(24184), t37751, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// cliffsides 83274
Value f2315(double n3_22732, Value z_22733, double dx_22734, double i0_22735, double N8_22736, Value x02_22737, Value Y2_22738, Value world_22160, Box* land2_22176, Value FRONT5_22308, Box* f3_22179, Box* tone3_22259, Box* frost_22249, Box* L5_22216, Box* c2_22158, Box* SP_22261, Box* dz_22171, Box* PX_22194, Box* PY_22195, Value box11_22159, Box* right2_22193, Box* sunD_22199, Box* bot_22192, Box* ground8_22252, Box* rock3_22253, Box* snowy7_22248, Box* white2_22210, Box* carX_22189, Box* s2_22181, Box* yh_22191, Box* H0_22188, Box* airy2_22257, Value st6_22161, Box* here3_22186) { Globals& G = *now_; 
(void)({ const double t37954 = n3_22732; set(G.ROCK_2648, NM(126), Value(t37954), SITE(24320)); t37954; });
(void)({ Value t37956 = G.ROCK_2648; ({ const Value t37955 = Value(array()); set(t37956, NM(117), t37955, SITE(24321)); t37955; }); });
Value id_22739 = get(get(world_22160, NM(104), SITE(24322)), NM(80), SITE(24323)); bool dry7_22740 = equal(id_22739, TX(48)); Value from4_22741 = ({ const Value t37957 = element(G.STEEP__2644, id_22739); truthy(t37957) ? t37957 : Value(0.84); }); Value R6_22742 = element(get(land2_22176->v, NM(866), SITE(24324)), n3_22732); double gap3_22743 = Jmax(1.0, Jround((15.0 / dx_22734))); bool wet__22744 = (equal(id_22739, TX(527)) || equal(id_22739, TX(531))); Value warm__22745 = f2303(id_22739, rock3_22253, ground8_22252);
for (Walk t37958(get(land2_22176->v, NM(1503), SITE(24325))); t37958.next();) { Value b_22746 = t37958.now();
{
if (truthy(({ const Value t37959 = get(b_22746, NM(137), SITE(24326)); truthy(t37959) ? t37959 : Value(less(get(b_22746, NM(693), SITE(24327)), Value((dry7_22740 ? 5.0 : 15.0)), 0)); }))) {
continue;
}
double a2_22747 = Jmax(1.0, (std::ceil((({ double t37960 = (num(get(b_22746, NM(103), SITE(24328))) - 60.0); (t37960 - (num(z_22733) * 0.16)); }) / dx_22734)) - i0_22735)); double e_22748 = Jmin((N8_22736 - 2.0), (std::floor((num(({ Value t37961 = add(get(b_22746, NM(101), SITE(24329)), Value(60.0)); add(t37961, Value((num(z_22733) * 0.16))); })) / dx_22734)) - i0_22735));
if ((e_22748 <= a2_22747)) {
continue;
}
Value z2_22749 = (less(Value((n3_22732 + 1.0)), lengthOf(G.Z3_2646, SITE(24330)), 0) ? element(G.Z3_2646, (n3_22732 + 1.0)) : FRONT5_22308); double dx2_22750 = ((G.STEP8_2647 * num(z2_22749)) / num(f3_22179->v)); Value R22_22751 = (less(Value((n3_22732 + 1.0)), lengthOf(G.Z3_2646, SITE(24332)), 0) ? element(get(land2_22176->v, NM(866), SITE(24331)), (n3_22732 + 1.0)) : null);
if ((equal(id_22739, TX(56)) && less(get(b_22746, NM(693), SITE(24333)), Value(18.0), 1))) {
{
Value scrub3_22754 = ({ const Value t37962[] = {f2611(z_22733, f2607(({ const Value t37963 = L5_22216->v; ({ const Value t37964[] = {listed({Value(99.0), Value(106.0), Value(62.0)})}; invoke(t37963, NM(193), SITE(24334), t37964, uint32_t(1)); }); }), Value(0.7), snowy7_22248, white2_22210), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186)}; call(G.css2_2576, undefined, t37962, uint32_t(1)); });
double from__22755 = (-1.0);
{ double i_22756 = a2_22747;
for (; (i_22756 <= (e_22748 + 1.0)); (i_22756 = (i_22756 + 1.0))) {
{
bool in__22757 = ((i_22756 <= e_22748) && less(({ const Value t37966 = land2_22176->v; ({ const Value t37967[] = {Value(((i0_22735 + i_22756) * dx_22734)), z_22733}; invoke(t37966, NM(531), SITE(24335), t37967, uint32_t(2)); }); }), Value(14.0), 1));
if ((in__22757 && (from__22755 < 0.0))) {
(void)(from__22755 = i_22756);
}
if ((!in__22757 && (from__22755 >= 0.0))) {
{
if ((({ double t37968 = i_22756; (t37968 - from__22755); }) > 1.0)) {
{
(void)({ const Value t37969 = c2_22158->v; invoke(t37969, NM(119), SITE(24336), nullptr, uint32_t(0)); });
{ double j_22758 = from__22755;
for (; ({ double t37971 = j_22758; (t37971 < i_22756); }); (j_22758 = (j_22758 + 1.0))) {
{
double X_22759 = ((i0_22735 + j_22758) * dx_22734);
(void)({ const Value t37972 = c2_22158->v; ({ const Value t37973[] = {add(x02_22737, Value(({ double t37974 = j_22758; (t37974 * num(SP_22261->v)); }))), Value(({ Value t37984 = element(Y2_22738, j_22758); (num(t37984) - (less(z_22733, Value(700.0), 0) ? ({ double t37983 = ({ double t37979 = (num(f3_22179->v) / num(add(z_22733, dz_22171->v))); (t37979 * num(({ const Value t37975[] = {Value((({ double t37978 = ({ double t37976 = j_22758; (t37976 - from__22755); }); Jmin(t37978, ({ double t37977 = (i_22756 - 1.0); (t37977 - j_22758); })); }) * dx_22734)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t37975, uint32_t(3)); }))); }); (t37983 * Jmax(0.0, ({ double t37982 = (1.3 + (2.2 * num(({ const Value t37980[] = {get(world_22160, NM(516), SITE(24337)), Value((1754.0 + n3_22732)), Value((X_22759 / 6.5))}; call(G.noise_269, undefined, t37980, uint32_t(3)); })))); (t37982 + (1.1 * num(({ const Value t37981[] = {get(world_22160, NM(516), SITE(24338)), Value((1755.0 + n3_22732)), Value((X_22759 / 1.7))}; call(G.noise_269, undefined, t37981, uint32_t(3)); })))); }))); }) : 0.0)); }))}; invoke(t37972, NM(276), SITE(24339), t37973, uint32_t(2)); }); });
}
} }
{ double j_22760 = (i_22756 - 1.0);
for (; ({ double t37986 = j_22760; (t37986 >= from__22755); }); (j_22760 = (j_22760 - 1.0))) {
{
double X_22761 = ((i0_22735 + j_22760) * dx_22734);
(void)({ const Value t37987 = c2_22158->v; ({ const Value t37988[] = {f2590(Value(X_22761), z2_22749, carX_22189, s2_22181, f3_22179, dz_22171), Value((({ Value t37989 = element(Y2_22738, j_22760); Jmax(num(t37989), f2591(f2316(X_22761, R22_22751, land2_22176, n3_22732, f3_22179, dx2_22750, world_22160), z2_22749, yh_22191, H0_22188, f3_22179, dz_22171)); }) + 1.0))}; invoke(t37987, NM(276), SITE(24340), t37988, uint32_t(2)); }); });
}
} }
(void)({ const Value t37990 = c2_22158->v; invoke(t37990, NM(277), SITE(24341), nullptr, uint32_t(0)); });
(void)({ const Value t37991 = scrub3_22754; set(c2_22158->v, NM(27), t37991, SITE(24342)); t37991; });
(void)({ const Value t37992 = c2_22158->v; invoke(t37992, NM(204), SITE(24343), nullptr, uint32_t(0)); });
}
}
(void)(from__22755 = (-1.0));
}
}
}
} }
}
}
if (((less(z_22733, Value(300.0), 0) && (equal(id_22739, TX(56)) || equal(id_22739, TX(49)))) && less(get(b_22746, NM(693), SITE(24344)), Value(18.0), 1))) {
{
double G23_22762 = 3.2; double m3_22763 = (num(f3_22179->v) / num(add(z_22733, dz_22171->v))); Value bushes2_22764 = Value(array()); Value blocks4_22765 = Value(array());
{ Box* q2_22767 = box(Value(std::floor((((i0_22735 + a2_22747) * dx_22734) / G23_22762))));
for (bool t37993 = false;; t37993 = true) { if (t37993) { q2_22767 = box(q2_22767->v); (q2_22767->v = Value((num(q2_22767->v) + 1.0)));
 } if (!((num(q2_22767->v) * G23_22762) < ((i0_22735 + e_22748) * dx_22734))) break;
{ Box* k2_22768 = box(Value(0.0));
for (bool t37994 = false;; t37994 = true) { if (t37994) { k2_22768 = box(k2_22768->v); (k2_22768->v = Value((num(k2_22768->v) + 1.0)));
 } if (!less(k2_22768->v, Value(2.0), 0)) break;
{
Value h5_22769 = Value(function(w2317, "h5", 1, {world_22160, Value(n3_22732), Value(reinterpret_cast<uint64_t>(k2_22768), 0), Value(reinterpret_cast<uint64_t>(q2_22767), 0)}, 2)); double X_22770 = (num(({ Value t37995 = q2_22767->v; add(t37995, f2317(Value(0.0), world_22160, n3_22732, k2_22768, q2_22767)); })) * G23_22762); Value r4_22771 = f2317(Value(1.0), world_22160, n3_22732, k2_22768, q2_22767);
if ((less(r4_22771, Value(0.62), 1) || ({ Value t37998 = ({ const Value t37996 = land2_22176->v; ({ const Value t37997[] = {Value(X_22770), z_22733}; invoke(t37996, NM(531), SITE(24345), t37997, uint32_t(2)); }); }); less(t37998, Value((num(get(b_22746, NM(693), SITE(24346))) * 0.6)), 0); }))) {
continue;
}
double y12_22772 = f2591(({ Value t38001 = get(R6_22742, NM(140), SITE(24347)); element(t38001, ({ const Value t37999 = land2_22176->v; ({ const Value t38000[] = {Value(n3_22732), f3_22179->v, Value(Jround((X_22770 / dx_22734)))}; invoke(t37999, NM(1502), SITE(24348), t38000, uint32_t(3)); }); })); }), z_22733, yh_22191, H0_22188, f3_22179, dz_22171); double y2_22773 = f2591(f2316(X_22770, R22_22751, land2_22176, n3_22732, f3_22179, dx2_22750, world_22160), z2_22749, yh_22191, H0_22188, f3_22179, dz_22171); Value u_22774 = (truthy(k2_22768->v) ? f2317(Value(2.0), world_22160, n3_22732, k2_22768, q2_22767) : Value((0.1 * num(f2317(Value(2.0), world_22160, n3_22732, k2_22768, q2_22767))))); Value x_22775 = ({ const Value t38002[] = {f2590(Value(X_22770), z_22733, carX_22189, s2_22181, f3_22179, dz_22171), f2590(Value(X_22770), z2_22749, carX_22189, s2_22181, f3_22179, dz_22171), u_22774}; call(G.mix3_265, undefined, t38002, uint32_t(3)); }); Value y_22776 = ({ const Value t38003[] = {Value(y12_22772), Value(Jmax(y12_22772, y2_22773)), u_22774}; call(G.mix3_265, undefined, t38003, uint32_t(3)); }); Value M8_22777 = ({ const Value t38004[] = {Value(m3_22763), Value((num(f3_22179->v) / num(add(z2_22749, dz_22171->v)))), u_22774}; call(G.mix3_265, undefined, t38004, uint32_t(3)); });
if (((({ double t38008 = (y12_22772 - f2591(({ Value t38007 = get(R6_22742, NM(140), SITE(24349)); element(t38007, ({ const Value t38005 = land2_22176->v; ({ const Value t38006[] = {Value(n3_22732), f3_22179->v, Value(Jround(((X_22770 + 5.0) / dx_22734)))}; invoke(t38005, NM(1502), SITE(24350), t38006, uint32_t(3)); }); })); }), z_22733, yh_22191, H0_22188, f3_22179, dz_22171)); (t38008 > (6.0 * num(M8_22777))); }) || less(x_22775, Value((num(get(box11_22159, NM(7), SITE(24351))) - 20.0)), 0)) || less(x_22775, add(right2_22193->v, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t38009 = (less(r4_22771, Value(0.44), 0) ? bushes2_22764 : blocks4_22765); ({ const Value t38010[] = {listed({x_22775, y_22776, Value(((less(r4_22771, Value(0.44), 0) ? (0.7 + (1.1 * num(f2317(Value(3.0), world_22160, n3_22732, k2_22768, q2_22767)))) : (0.4 + ({ double t38011 = (0.9 * num(f2317(Value(3.0), world_22160, n3_22732, k2_22768, q2_22767))); (t38011 * num(f2317(Value(3.0), world_22160, n3_22732, k2_22768, q2_22767))); }))) * num(M8_22777))), h5_22769})}; invoke(t38009, NM(2), SITE(24352), t38010, uint32_t(1)); }); });
}
} }
} }

(void)f2318(bushes2_22764, listed({Value(74.0), Value(86.0), Value(50.0)}), 1.15, c2_22158, tone3_22259, z_22733, frost_22249, L5_22216, snowy7_22248, white2_22210, ground8_22252, airy2_22257, st6_22161, here3_22186);
(void)f2318(blocks4_22765, listed({Value(150.0), Value(147.0), Value(136.0)}), 0.8, c2_22158, tone3_22259, z_22733, frost_22249, L5_22216, snowy7_22248, white2_22210, ground8_22252, airy2_22257, st6_22161, here3_22186);
}
}
for (Walk t38012(listed({Value((-1.0)), Value(1.0)})); t38012.next();) { Value way4_22786 = t38012.now();
{
Value runs5_22787 = Value(array());
double run9_22789 = (-1.0); double last4_22790 = (-1.0);
{ double i_22809 = a2_22747;
for (; (i_22809 <= (e_22748 + 1.0)); (i_22809 = (i_22809 + 1.0))) {
{
double X_22810 = ((i0_22735 + i_22809) * dx_22734); double k2_22811 = ((i_22809 > e_22748) ? 0.0 : f2319(X_22810, Value(i_22809), way4_22786, R6_22742, land2_22176, n3_22732, f3_22179, i0_22735, dx_22734, z_22733, z2_22749, R22_22751, dx2_22750, world_22160));
if ((((i_22809 <= e_22748) && less(Value(k2_22811), add(from4_22741, Value((0.3 * num(({ const Value t38014[] = {get(world_22160, NM(516), SITE(24353)), Value((1744.0 + n3_22732)), Value((X_22810 / 9.0))}; call(G.noise_269, undefined, t38014, uint32_t(3)); }))))), 1)) && (less(({ const Value t38015 = land2_22176->v; ({ const Value t38016[] = {Value(X_22810), z_22733}; invoke(t38015, NM(531), SITE(24354), t38016, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t38017 = land2_22176->v; ({ const Value t38018[] = {Value(X_22810), z2_22749}; invoke(t38017, NM(531), SITE(24355), t38018, uint32_t(2)); }); }), Value(6.0), 1)))) {
{
if ((run9_22789 < 0.0)) {
(void)(run9_22789 = i_22809);
}
(void)(last4_22790 = i_22809);
}
} else {
if (((run9_22789 >= 0.0) && ((i_22809 > e_22748) || (({ double t38019 = i_22809; (t38019 - last4_22790); }) > gap3_22743)))) {
{
if (({ double t38021 = (({ double t38020 = last4_22790; (t38020 - run9_22789); }) * dx_22734); (t38021 > (equal(id_22739, TX(56)) ? 4.0 : 14.0)); })) {
(void)({ const Value t38022 = runs5_22787; ({ const Value t38023[] = {listed({Value(run9_22789), Value(last4_22790)})}; invoke(t38022, NM(2), SITE(24356), t38023, uint32_t(1)); }); });
}
(void)(run9_22789 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22787, SITE(24357)))) {
continue;
}
double lit8_22791 = (0.955 - ({ double t38025 = (0.095 * num(way4_22786)); (t38025 * num(({ const Value t38024[] = {Value(std::sin(num(sunD_22199->v)))}; call(G.sunLean_1026, undefined, t38024, uint32_t(1)); }))); }));
double G23_22793 = 6.0;
double M_2_22796 = (num(f3_22179->v) / num(add(z_22733, dz_22171->v))); bool rough_22797 = (less(z_22733, Value(300.0), 0) && (equal(id_22739, TX(56)) || equal(id_22739, TX(49))));

Value thin4_22800 = Value(array());
Box* some2_22801 = box(Value(array()));
for (Walk t38026(runs5_22787); t38026.next();) { Value r4_22849 = t38026.now();
{
const Value t38027 = listOf(r4_22849); Value p_22850 = element(t38027, 0.0); Value q2_22851 = element(t38027, 1.0); Value o_22852 = Value(array());
double wide4_22853 = 0.0; double len__22854 = 0.0; Value P_4_22855 = null;
{ Value j_22857 = p_22850;
for (; less(j_22857, q2_22851, 2); (j_22857 = Value((num(j_22857) + 1.0)))) {
{
Value A4_22858 = listed({add(x02_22737, Value(({ Value t38029 = j_22857; (num(t38029) * num(SP_22261->v)); }))), element(Y2_22738, j_22857)}); Value B15_22859 = f2322(j_22857, 1.0, i0_22735, dx_22734, way4_22786, from4_22741, world_22160, n3_22732, x02_22737, SP_22261, PX_22194, z2_22749, Y2_22738, PY_22195, R6_22742, land2_22176, f3_22179, z_22733, R22_22751, dx2_22750, G23_22793, carX_22189, s2_22181, dz_22171, yh_22191, H0_22188);
(void)({ const Value t38030 = o_22852; ({ const Value t38031[] = {Value((num(j_22857) - num(p_22850))), Value(0.0), A4_22858}; invoke(t38030, NM(540), SITE(24358), t38031, uint32_t(3)); }); });
(void)({ const Value t38032 = o_22852; ({ const Value t38033[] = {Value(({ Value t38034 = lengthOf(o_22852, SITE(24359)); (num(t38034) - (num(j_22857) - num(p_22850))); })), Value(0.0), B15_22859}; invoke(t38032, NM(540), SITE(24360), t38033, uint32_t(3)); }); });
if (truthy(P_4_22855)) {
{
const Value t38035 = listOf(P_4_22855); Value C7_22860 = element(t38035, 0.0); Value D11_22861 = element(t38035, 1.0);
(void)(wide4_22853 = ({ double t38043 = wide4_22853; (t38043 + std::fabs(({ double t38042 = ({ double t38038 = ({ Value t38036 = element(B15_22859, 0.0); (num(t38036) - num(element(C7_22860, 0.0))); }); (t38038 * ({ Value t38037 = element(A4_22858, 1.0); (num(t38037) - num(element(D11_22861, 1.0))); })); }); (t38042 - ({ double t38041 = ({ Value t38039 = element(A4_22858, 0.0); (num(t38039) - num(element(D11_22861, 0.0))); }); (t38041 * ({ Value t38040 = element(B15_22859, 1.0); (num(t38040) - num(element(C7_22860, 1.0))); })); })); }))); }));
(void)(len__22854 = ({ double t38051 = len__22854; (t38051 + ({ double t38050 = ({ double t38046 = ({ Value t38044 = element(A4_22858, 0.0); (num(t38044) - num(element(C7_22860, 0.0))); }); Jhypot(t38046, ({ Value t38045 = element(A4_22858, 1.0); (num(t38045) - num(element(C7_22860, 1.0))); })); }); (t38050 + ({ double t38049 = ({ Value t38047 = element(B15_22859, 0.0); (num(t38047) - num(element(D11_22861, 0.0))); }); Jhypot(t38049, ({ Value t38048 = element(B15_22859, 1.0); (num(t38048) - num(element(D11_22861, 1.0))); })); })); })); }));
}
} else {
(void)(len__22854 = ({ double t38055 = len__22854; (t38055 + ({ double t38054 = ({ Value t38052 = element(A4_22858, 0.0); (num(t38052) - num(element(B15_22859, 0.0))); }); Jhypot(t38054, ({ Value t38053 = element(A4_22858, 1.0); (num(t38053) - num(element(B15_22859, 1.0))); })); })); }));
}
if (equal(j_22857, q2_22851)) {
(void)(len__22854 = ({ double t38059 = len__22854; (t38059 + ({ double t38058 = ({ Value t38056 = element(A4_22858, 0.0); (num(t38056) - num(element(B15_22859, 0.0))); }); Jhypot(t38058, ({ Value t38057 = element(A4_22858, 1.0); (num(t38057) - num(element(B15_22859, 1.0))); })); })); }));
}
(void)(P_4_22855 = listed({A4_22858, B15_22859}));
}
} }
Value al_22856 = ({ const Value t38060[] = {Value(((({ double t38062 = wide4_22853; (t38062 / ({ const double t38061 = len__22854; truthy(t38061) ? t38061 : 1.0; })); }) - 3.0) / 3.0))}; call(G.clamp4_264, undefined, t38060, uint32_t(1)); });
if (less(al_22856, Value(0.0), 2)) {
continue;
}
(void)({ const Value t38063 = get(G.ROCK_2648, NM(117), SITE(24361)); ({ const Value t38064[] = {o_22852}; invoke(t38063, NM(2), SITE(24362), t38064, uint32_t(1)); }); });
if (less(al_22856, Value(1.0), 0)) {
(void)({ const Value t38065 = thin4_22800; ({ const Value t38066[] = {listed({r4_22849, al_22856})}; invoke(t38065, NM(2), SITE(24363), t38066, uint32_t(1)); }); });
} else {
(void)({ const Value t38067 = some2_22801->v; ({ const Value t38068[] = {r4_22849}; invoke(t38067, NM(2), SITE(24364), t38068, uint32_t(1)); }); });
}
}
}
Value solid3_22802 = some2_22801->v; Value al0_22803 = get(c2_22158->v, NM(30), SITE(24365));
{ double t__22862 = (-1.0);
for (; ({ double t38070 = t__22862; less(Value(t38070), lengthOf(thin4_22800, SITE(24366)), 0); }); (t__22862 = (t__22862 + 1.0))) {
{
(void)(some2_22801->v = ((t__22862 < 0.0) ? solid3_22802 : listed({element(element(thin4_22800, t__22862), 0.0)})));
if (!truthy(lengthOf(some2_22801->v, SITE(24367)))) {
continue;
}
(void)({ Value t38072 = c2_22158->v; ({ const double t38071 = (num(al0_22803) * num(((t__22862 < 0.0) ? Value(1.0) : element(element(thin4_22800, t__22862), 1.0)))); set(t38072, NM(30), Value(t38071), SITE(24368)); t38071; }); });
double lip_22863 = ((n3_22732 == (num(lengthOf(G.Z3_2646, SITE(24369))) - 1.0)) ? 0.05 : 0.0);
if (rough_22797) {
{
(void)f2324(lip_22863, 1.03, 2.2, c2_22158, some2_22801, x02_22737, SP_22261, Y2_22738, land2_22176, i0_22735, dx_22734, z_22733, M_2_22796, world_22160, n3_22732, way4_22786, from4_22741, PX_22194, z2_22749, PY_22195, R6_22742, f3_22179, R22_22751, dx2_22750, G23_22793, carX_22189, s2_22181, dz_22171, yh_22191, H0_22188, bot_22192);
(void)({ Value t38079 = c2_22158->v; ({ const Value t38078 = ({ const Value t38073[] = {f2611(z_22733, ({ const Value t38076 = ({ const Value t38074[] = {({ const Value t38075[] = {warm__22745, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2577, undefined, t38075, uint32_t(3)); }), ground8_22252->v, Value(0.25)}; call(G.mixc3_2577, undefined, t38074, uint32_t(3)); }); ({ const Value t38077[] = {Value(function(w2326, "", 1, {Value(lit8_22791)}, 2))}; invoke(t38076, NM(16), SITE(24370), t38077, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186)}; call(G.css2_2576, undefined, t38073, uint32_t(1)); }); set(t38079, NM(27), t38078, SITE(24371)); t38078; }); });
(void)({ const Value t38080 = c2_22158->v; invoke(t38080, NM(204), SITE(24372), nullptr, uint32_t(0)); });
}
}
(void)f2324(lip_22863, 1.0, (rough_22797 ? 0.8 : 0.0), c2_22158, some2_22801, x02_22737, SP_22261, Y2_22738, land2_22176, i0_22735, dx_22734, z_22733, M_2_22796, world_22160, n3_22732, way4_22786, from4_22741, PX_22194, z2_22749, PY_22195, R6_22742, f3_22179, R22_22751, dx2_22750, G23_22793, carX_22189, s2_22181, dz_22171, yh_22191, H0_22188, bot_22192);
(void)({ Value t38085 = c2_22158->v; ({ const Value t38084 = ({ const Value t38081[] = {f2611(z_22733, ({ const Value t38082 = warm__22745; ({ const Value t38083[] = {Value(function(w2327, "", 1, {Value(lit8_22791)}, 2))}; invoke(t38082, NM(16), SITE(24373), t38083, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186)}; call(G.css2_2576, undefined, t38081, uint32_t(1)); }); set(t38085, NM(27), t38084, SITE(24374)); t38084; }); });
(void)({ const Value t38086 = c2_22158->v; invoke(t38086, NM(204), SITE(24375), nullptr, uint32_t(0)); });
(void)f2324(0.74, 1.12, MISSING, c2_22158, some2_22801, x02_22737, SP_22261, Y2_22738, land2_22176, i0_22735, dx_22734, z_22733, M_2_22796, world_22160, n3_22732, way4_22786, from4_22741, PX_22194, z2_22749, PY_22195, R6_22742, f3_22179, R22_22751, dx2_22750, G23_22793, carX_22189, s2_22181, dz_22171, yh_22191, H0_22188, bot_22192);
(void)({ Value t38092 = c2_22158->v; ({ const Value t38091 = ({ const Value t38087[] = {f2611(z_22733, ({ const Value t38089 = ({ const Value t38088[] = {warm__22745, (wet__22744 ? listed({Value(96.0), Value(84.0), Value(58.0)}) : ground8_22252->v), Value((wet__22744 ? 0.5 : 0.3))}; call(G.mixc3_2577, undefined, t38088, uint32_t(3)); }); ({ const Value t38090[] = {Value(function(w2328, "", 2, {Value(lit8_22791), Value(wet__22744)}, 2))}; invoke(t38089, NM(16), SITE(24376), t38090, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), Value(0.7)}; call(G.css2_2576, undefined, t38087, uint32_t(2)); }); set(t38092, NM(27), t38091, SITE(24377)); t38091; }); });
if (!rough_22797) {
(void)({ const Value t38093 = c2_22158->v; invoke(t38093, NM(204), SITE(24378), nullptr, uint32_t(0)); });
}
if (less(z_22733, Value(600.0), 0)) {
{
(void)({ const Value t38094 = c2_22158->v; invoke(t38094, NM(119), SITE(24379), nullptr, uint32_t(0)); });
for (Walk t38095(some2_22801->v); t38095.next();) { const Value t38096 = listOf(t38095.now()); Value p_22868 = element(t38096, 0.0); Value q2_22869 = element(t38096, 1.0);
{ Value j_22870 = p_22868;
for (; less(j_22870, q2_22869, 2); (j_22870 = Value((num(j_22870) + 1.0)))) {
{
Value h5_22871 = ({ const Value t38098[] = {get(world_22160, NM(516), SITE(24380)), Value((1746.0 + n3_22732)), add(Value(i0_22735), j_22870)}; call(G.hash_268, undefined, t38098, uint32_t(3)); });
if (less(h5_22871, Value(0.16), 1)) {
continue;
}
Value x_22872 = add(x02_22737, Value(({ Value t38099 = j_22870; (num(t38099) * num(SP_22261->v)); }))); Value y_22873 = ({ Value t38100 = element(Y2_22738, j_22870); add(t38100, Value((60.0 * num(h5_22871)))); }); Value foot_2_22874 = f2322(j_22870, 0.9, i0_22735, dx_22734, way4_22786, from4_22741, world_22160, n3_22732, x02_22737, SP_22261, PX_22194, z2_22749, Y2_22738, PY_22195, R6_22742, land2_22176, f3_22179, z_22733, R22_22751, dx2_22750, G23_22793, carX_22189, s2_22181, dz_22171, yh_22191, H0_22188); double t_22875 = ({ double t38101 = (14.0 + (260.0 * num(h5_22871))); Jmin(t38101, (num(element(foot_2_22874, 1.0)) - num(y_22873))); });
if (((t_22875 < 12.0) || (((num(way4_22786) * (num(element(foot_2_22874, 0.0)) - num(x_22872))) < 0.0) && (std::fabs((num(element(foot_2_22874, 0.0)) - num(x_22872))) > t_22875)))) {
continue;
}
(void)({ const Value t38102 = c2_22158->v; ({ const Value t38103[] = {x_22872, y_22873}; invoke(t38102, NM(326), SITE(24381), t38103, uint32_t(2)); }); });
(void)({ const Value t38104 = c2_22158->v; ({ const Value t38105[] = {({ Value t38106 = add(x_22872, Value(((num(way4_22786) * t_22875) * 0.1))); add(t38106, Value(f2320(j_22870, world_22160, n3_22732))); }), add(y_22873, Value((t_22875 * 0.55)))}; invoke(t38104, NM(276), SITE(24382), t38105, uint32_t(2)); }); });
(void)({ const Value t38107 = c2_22158->v; ({ const Value t38108[] = {add(x_22872, Value(((num(way4_22786) * t_22875) * 0.16))), add(y_22873, Value(t_22875))}; invoke(t38107, NM(276), SITE(24383), t38108, uint32_t(2)); }); });
}
} }
}
(void)({ Value t38113 = c2_22158->v; ({ const Value t38112 = ({ const Value t38109[] = {f2611(z_22733, ({ const Value t38110 = warm__22745; ({ const Value t38111[] = {Value(function(w2329, "", 1, {Value(lit8_22791)}, 2))}; invoke(t38110, NM(16), SITE(24384), t38111, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), Value(0.7)}; call(G.css2_2576, undefined, t38109, uint32_t(2)); }); set(t38113, NM(289), t38112, SITE(24385)); t38112; }); });
(void)({ const double t38114 = 1.0; set(c2_22158->v, NM(290), Value(t38114), SITE(24386)); t38114; });
(void)({ const Value t38115 = c2_22158->v; invoke(t38115, NM(291), SITE(24387), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t38116 = al0_22803; set(c2_22158->v, NM(30), t38116, SITE(24388)); t38116; });
}
}
}
}
return undefined;
}
// glowOver 83464
Value f2331(double sun_22885, double all6_22886, Box* c2_22158, Value box11_22159, Box* right2_22193, Box* w_22163, Box* sunX_22200, Box* L5_22216) { Globals& G = *now_; 
Value g_22887 = ({ const Value t38247 = c2_22158->v; ({ const Value t38248[] = {get(box11_22159, NM(7), SITE(24442)), Value(0.0), right2_22193->v, Value(0.0)}; invoke(t38247, NM(301), SITE(24443), t38248, uint32_t(4)); }); });
{ double i_22888 = 0.0;
for (; (i_22888 <= 6.0); (i_22888 = (i_22888 + 1.0))) {
{
double u_22889 = (i_22888 / 6.0); double d_22890 = ({ double t38251 = (num(({ Value t38250 = get(box11_22159, NM(7), SITE(24444)); add(t38250, Value((num(w_22163->v) * u_22889))); })) - num(sunX_22200->v)); (t38251 / (num(w_22163->v) * 0.42)); }); double n3_22891 = (std::exp(((-d_22890) * d_22890)) * num(get(L5_22216->v, NM(1447), SITE(24445))));
(void)({ const Value t38252 = g_22887; ({ const Value t38253[] = {Value(u_22889), ({ const Value t38254[] = {({ const Value t38255[] = {({ const Value t38256 = L5_22216->v; ({ const Value t38257[] = {Value(u_22889)}; invoke(t38256, NM(573), SITE(24446), t38257, uint32_t(1)); }); }), get(L5_22216->v, NM(349), SITE(24447)), Value((0.7 * n3_22891))}; call(G.mixc3_2577, undefined, t38255, uint32_t(3)); }), Value(((all6_22886 * num(get(L5_22216->v, NM(874), SITE(24448)))) + (sun_22885 * n3_22891)))}; call(G.css2_2576, undefined, t38254, uint32_t(2)); })}; invoke(t38252, NM(45), SITE(24449), t38253, uint32_t(2)); }); });
}
} }
return g_22887;
}
// rested 85030
Value f2449(Value a2_23808, Value b_23809, Value side8_23810, Value world_22160, Box* land2_22176, Box* L5_22216, Box* white2_22210, Box* here3_22186, Box* bare6_22207, Box* autumn2_22206, Box* sunEl_22198, Box* doy_22205) { 
Value out11_23811 = Value(array());
Value no_23812 = ({ const Value t40686 = world_22160; Value t40685 = get(t40686, NM(1561), SITE(25798)); if (!truthy(t40685)) { t40685 = construct(global(NM(306), SITE(25800)), nullptr, uint32_t(0)); set(t40686, NM(1561), t40685, SITE(25799)); } t40685; });
for (Walk t40687(({ const Value t40689 = get(land2_22176->v, NM(271), SITE(25802)); ({ const Value t40690[] = {a2_23808, b_23809, side8_23810}; invoke(t40689, NM(1562), SITE(25803), t40690, uint32_t(3)); }); })); t40687.next();) { const Value t40688 = t40687.now(); needObject(t40688); Value q2_23813 = get(t40688, NM(780), SITE(25801));
if (truthy(q2_23813)) {
{
if (truthy(({ const bool t40693 = !truthy(get(q2_23813, NM(1126), SITE(25804))); t40693 ? Value(t40693) : ({ const Value t40691 = q2_23813; ({ const Value t40692[] = {made(SHAPE(473), {get(L5_22216->v, NM(65), SITE(25805)), white2_22210->v, here3_22186->v, Value((1.0 - num(bare6_22207->v))), autumn2_22206->v, sunEl_22198->v, doy_22205->v})}; invoke(t40691, NM(1126), SITE(25806), t40692, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t40694 = no_23812; ({ const Value t40695[] = {get(q2_23813, NM(532), SITE(25807))}; invoke(t40694, NM(115), SITE(25808), t40695, uint32_t(1)); }); });
(void)({ const Value t40696 = out11_23811; ({ const Value t40697[] = {q2_23813}; invoke(t40696, NM(2), SITE(25809), t40697, uint32_t(1)); }); });
}
} else {
{
if (less(get(no_23812, NM(111), SITE(25810)), Value(400.0), 1)) {
(void)({ const Value t40698 = no_23812; invoke(t40698, NM(478), SITE(25811), nullptr, uint32_t(0)); });
}
(void)({ const Value t40699 = no_23812; ({ const Value t40700[] = {get(q2_23813, NM(532), SITE(25812))}; invoke(t40699, NM(307), SITE(25813), t40700, uint32_t(1)); }); });
}
}
}
}
}
return out11_23811;
}
Value w2449(const Call& c) { (void)c; const Value world_22160 = c.fn->held_()[0]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f2449(c[0], c[1], c[2], world_22160, land2_22176, L5_22216, white2_22210, here3_22186, bare6_22207, autumn2_22206, sunEl_22198, doy_22205)); }
// sign4 86092
Value f2532(Value i_24351, Value hot4_24352, Value world_22160, Box* f3_22179, Box* dz_22171, Box* PX_22194, Value box11_22159, Box* right2_22193, Box* L5_22216, Box* c2_22158, Box* near14_22310, Box* board10_22416, Value st6_22161, Box* PY_22195, Box* line10_22255, Box* pale2_22254, Box* smear_22260, Box* RG_22172, Box* land2_22176, Box* carX_22189, Box* s2_22181, Box* yh_22191, Box* H0_22188, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* v_22168, Box* vel_22167, Box* k_22178, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* white2_22210, Box* here3_22186, Box* here__22214, Box* time_22173, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* tone3_22259, Box* across4_22342, Box* airy2_22257, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* clearOf_22317, Box* kit__22266) { Globals& G = *now_; 
bool US3_24353 = equal(get(get(world_22160, NM(104), SITE(26618)), NM(1435), SITE(26619)), TX(623));
Value z_24354 = f2636(get(i_24351, NM(103), SITE(26620)), world_22160, land2_22176); double K2_24355 = (num(f3_22179->v) / num(add(z_24354, dz_22171->v))); Value txt_24358 = Value(function(w2535, "txt", 4, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2));
if (equal(get(i_24351, NM(83), SITE(26621)), TX(54))) {
for (Walk t42101(({ const Value t42102[] = {get(world_22160, NM(104), SITE(26622))}; call(G.boardsOf_1427, undefined, t42102, uint32_t(1)); })); t42101.next();) { Value d_24370 = t42101.now();
{
Box* X_24371 = box(Value((({ Value t42103 = get(i_24351, NM(103), SITE(26623)); (num(t42103) - num(get(G.STOP_1423, NM(123), SITE(26624)))); }) - num(d_24370))));
if (truthy(({ const Value t42104 = near14_22310->v; ({ const Value t42105[] = {Value(function(w2536, "", 1, {Value(reinterpret_cast<uint64_t>(X_24371), 0)}, 2))}; invoke(t42104, NM(73), SITE(26625), t42105, uint32_t(1)); }); }))) {
(void)(X_24371->v = Value((num(X_24371->v) - 26.0)));
}
if (!f2533(X_24371->v, MISSING, PX_22194, z_24354, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171)) {
continue;
}
Value a2_24372 = f2534(X_24371->v, L5_22216, hot4_24352); bool last4_24373 = (equal(d_24370, Value(300.0)) && !truthy(({ const Value t42106[] = {get(world_22160, NM(104), SITE(26626))}; call(G.countsDown_1426, undefined, t42106, uint32_t(1)); }))); double W9_24374 = (less(d_24370, Value(300.0), 1) ? 44.0 : (last4_24373 ? (US3_24353 ? 58.0 : 34.0) : 13.0)); const Value t42112 = listOf(({ Value t42110 = X_24371->v; Value t42111 = ({ const Value t42107[] = {({ const Value t42108[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_24372}; call(G.mixc3_2577, undefined, t42108, uint32_t(3)); })}; call(G.css2_2576, undefined, t42107, uint32_t(1)); }); f2530(t42110, z_24354, Value(1.5), Value(W9_24374), Value(((last4_24373 && US3_24353) ? 26.0 : 17.0)), t42111, ({ const Value t42109[] = {G.WHITE10_2653, Value((0.8 * num(a2_24372)))}; call(G.css2_2576, undefined, t42109, uint32_t(2)); }), undefined, f3_22179, dz_22171, PX_22194, PY_22195, world_22160, smear_22260, line10_22255, c2_22158, carX_22189, s2_22181, yh_22191, H0_22188); })); Value x_24375 = element(t42112, 0.0); Value y_24376 = element(t42112, 1.0);
if (less(d_24370, Value(300.0), 1)) {
{
(void)f2539((num(x_24375) - 15.0), y_24376, a2_24372, c2_22158);
(void)({ Value t42114 = (equal(get(st6_22161, NM(1087), SITE(26627)), TX(1109)) ? add((equal(d_24370, Value(2000.0)) ? TX(2035) : TX(2036)), TX(2037)) : add(Value((num(d_24370) / 1000.0)), TX(2038))); Value t42115 = add(x_24375, Value(7.0)); Value t42116 = add(y_24376, Value(4.0)); f2535(t42114, t42115, t42116, ({ const Value t42113[] = {G.WHITE10_2653, a2_24372}; call(G.css2_2576, undefined, t42113, uint32_t(2)); }), Value(10.5), undefined, c2_22158); });
}
} else {
if (last4_24373) {
{
double h5_24378 = (US3_24353 ? (-5.0) : 0.0); Value q2_24379 = add(x_24375, Value((US3_24353 ? 10.0 : 7.0)));
(void)({ double t42117 = (US3_24353 ? (num(x_24375) - 9.0) : (num(x_24375) - 8.0)); f2539(t42117, add(y_24376, Value(h5_24378)), a2_24372, c2_22158); });
(void)({ Value t42120 = c2_22158->v; ({ const Value t42119 = ({ const Value t42118[] = {G.WHITE10_2653, a2_24372}; call(G.css2_2576, undefined, t42118, uint32_t(2)); }); set(t42120, NM(289), t42119, SITE(26628)); t42119; }); });
(void)({ const double t42121 = 1.8; set(c2_22158->v, NM(290), Value(t42121), SITE(26629)); t42121; });
(void)({ const Value t42122 = c2_22158->v; invoke(t42122, NM(119), SITE(26630), nullptr, uint32_t(0)); });
(void)({ const Value t42123 = c2_22158->v; ({ const Value t42124[] = {Value((num(q2_24379) - 4.0)), add(add(y_24376, Value(h5_24378)), Value(4.0))}; invoke(t42123, NM(326), SITE(26631), t42124, uint32_t(2)); }); });
(void)({ const Value t42125 = c2_22158->v; ({ const Value t42126[] = {add(q2_24379, Value(4.0)), Value((num(add(y_24376, Value(h5_24378))) - 4.0))}; invoke(t42125, NM(276), SITE(26632), t42126, uint32_t(2)); }); });
(void)({ const Value t42127 = c2_22158->v; ({ const Value t42128[] = {Value((num(q2_24379) - 1.5)), Value((num(add(y_24376, Value(h5_24378))) - 4.0))}; invoke(t42127, NM(326), SITE(26633), t42128, uint32_t(2)); }); });
(void)({ const Value t42129 = c2_22158->v; ({ const Value t42130[] = {add(q2_24379, Value(4.0)), Value((num(add(y_24376, Value(h5_24378))) - 4.0))}; invoke(t42129, NM(276), SITE(26634), t42130, uint32_t(2)); }); });
(void)({ const Value t42131 = c2_22158->v; ({ const Value t42132[] = {add(q2_24379, Value(4.0)), add(add(y_24376, Value(h5_24378)), Value(1.5))}; invoke(t42131, NM(276), SITE(26635), t42132, uint32_t(2)); }); });
(void)({ const Value t42133 = c2_22158->v; invoke(t42133, NM(291), SITE(26636), nullptr, uint32_t(0)); });
if (US3_24353) {
(void)({ Value t42135 = add(y_24376, Value(9.5)); f2535(TX(2039), x_24375, t42135, ({ const Value t42134[] = {G.WHITE10_2653, a2_24372}; call(G.css2_2576, undefined, t42134, uint32_t(2)); }), Value(9.5), undefined, c2_22158); });
}
}
} else {
{
(void)({ Value t42138 = c2_22158->v; ({ const Value t42137 = ({ const Value t42136[] = {G.WHITE10_2653, a2_24372}; call(G.css2_2576, undefined, t42136, uint32_t(2)); }); set(t42138, NM(289), t42137, SITE(26637)); t42137; }); });
(void)({ const double t42139 = 1.5; set(c2_22158->v, NM(290), Value(t42139), SITE(26638)); t42139; });
(void)({ const Value t42140 = c2_22158->v; invoke(t42140, NM(119), SITE(26639), nullptr, uint32_t(0)); });
{ double e_24380 = 0.0;
for (; ({ double t42142 = e_24380; (t42142 < (num(d_24370) / 100.0)); }); (e_24380 = (e_24380 + 1.0))) {
{
(void)({ const Value t42143 = c2_22158->v; ({ const Value t42144[] = {Value((num(x_24375) - 3.5)), Value(({ Value t42145 = add(y_24376, Value(5.0)); (num(t42145) - (e_24380 * 4.4)); }))}; invoke(t42143, NM(326), SITE(26640), t42144, uint32_t(2)); }); });
(void)({ const Value t42146 = c2_22158->v; ({ const Value t42147[] = {add(x_24375, Value(3.5)), Value(({ Value t42148 = add(y_24376, Value(2.0)); (num(t42148) - (e_24380 * 4.4)); }))}; invoke(t42146, NM(276), SITE(26641), t42147, uint32_t(2)); }); });
}
} }
(void)({ const Value t42149 = c2_22158->v; invoke(t42149, NM(291), SITE(26642), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t42150 = 1.0; set(c2_22158->v, NM(30), Value(t42150), SITE(26643)); t42150; });
}
}
}
if ((equal(get(i_24351, NM(83), SITE(26644)), TX(614)) && US3_24353)) {
{
if (!f2533(get(i_24351, NM(103), SITE(26645)), MISSING, PX_22194, z_24354, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171)) {
return undefined;
}
Value a2_24381 = f2534(get(i_24351, NM(103), SITE(26646)), L5_22216, hot4_24352); Value n3_24382 = (equal(get(st6_22161, NM(1087), SITE(26649)), TX(1109)) ? Value((Jround(((num(get(i_24351, NM(296), SITE(26647))) / 1.609) / 5.0)) * 5.0)) : get(i_24351, NM(296), SITE(26648))); const Value t42154 = listOf(({ Value t42153 = get(i_24351, NM(103), SITE(26650)); f2530(t42153, z_24354, Value(1.9), Value(19.0), Value(24.0), ({ const Value t42151[] = {({ const Value t42152[] = {get(L5_22216->v, NM(104), SITE(26651)), G.WHITE10_2653, Value((0.82 * num(a2_24381)))}; call(G.mixc3_2577, undefined, t42152, uint32_t(3)); })}; call(G.css2_2576, undefined, t42151, uint32_t(1)); }), TX(2040), undefined, f3_22179, dz_22171, PX_22194, PY_22195, world_22160, smear_22260, line10_22255, c2_22158, carX_22189, s2_22181, yh_22191, H0_22188); })); Value x_24383 = element(t42154, 0.0); Value y_24384 = element(t42154, 1.0);
(void)f2535(TX(2041), x_24383, Value((num(y_24384) - 5.4)), TX(2040), Value(5.0), Value(700.0), c2_22158);
(void)f2535(TX(2042), x_24383, Value((num(y_24384) - 0.6)), TX(2040), Value(5.0), Value(700.0), c2_22158);
(void)({ Value t42155 = add(y_24384, Value(9.4)); f2535(n3_24382, x_24383, t42155, TX(2040), Value((less(n3_24382, Value(99.0), 1) ? 9.6 : 11.5)), Value(700.0), c2_22158); });
(void)({ const double t42156 = 1.0; set(c2_22158->v, NM(30), Value(t42156), SITE(26652)); t42156; });
return undefined;
}
}
if ((equal(get(i_24351, NM(83), SITE(26653)), TX(614)) && f2533(get(i_24351, NM(103), SITE(26654)), MISSING, PX_22194, z_24354, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171))) {
{
Value a2_24385 = f2534(get(i_24351, NM(103), SITE(26655)), L5_22216, hot4_24352); Value x_24386 = f2590(get(i_24351, NM(103), SITE(26656)), z_24354, carX_22189, s2_22181, f3_22179, dz_22171); double y_24387 = f2591(({ const Value t42157 = world_22160; ({ const Value t42158[] = {get(i_24351, NM(103), SITE(26657))}; invoke(t42157, NM(42), SITE(26658), t42158, uint32_t(1)); }); }), z_24354, yh_22191, H0_22188, f3_22179, dz_22171); double yy_24388 = (y_24387 - (2.5 * K2_24355)); double R6_24389 = 8.6;
(void)({ Value t42162 = c2_22158->v; ({ const Value t42161 = ({ const Value t42159[] = {({ const Value t42160[] = {line10_22255->v, pale2_22254->v, Value(0.45)}; call(G.mixc3_2577, undefined, t42160, uint32_t(3)); }), Value(0.9)}; call(G.css2_2576, undefined, t42159, uint32_t(2)); }); set(t42162, NM(289), t42161, SITE(26659)); t42161; }); });
(void)({ const double t42163 = Jmax(1.4, (0.07 * K2_24355)); set(c2_22158->v, NM(290), Value(t42163), SITE(26660)); t42163; });
(void)({ const Value t42164 = c2_22158->v; invoke(t42164, NM(119), SITE(26661), nullptr, uint32_t(0)); });
(void)({ const Value t42165 = c2_22158->v; ({ const Value t42166[] = {x_24386, Value(y_24387)}; invoke(t42165, NM(326), SITE(26662), t42166, uint32_t(2)); }); });
(void)({ const Value t42167 = c2_22158->v; ({ const Value t42168[] = {x_24386, Value((yy_24388 + R6_24389))}; invoke(t42167, NM(276), SITE(26663), t42168, uint32_t(2)); }); });
(void)({ const Value t42169 = c2_22158->v; invoke(t42169, NM(291), SITE(26664), nullptr, uint32_t(0)); });
(void)({ Value t42172 = c2_22158->v; ({ const double t42171 = (1.0 - (0.5 * num(({ const Value t42170[] = {Value(((num(smear_22260->v) * K2_24355) / 30.0))}; call(G.clamp4_264, undefined, t42170, uint32_t(1)); })))); set(t42172, NM(30), Value(t42171), SITE(26665)); t42171; }); });
(void)({ const Value t42173 = c2_22158->v; invoke(t42173, NM(119), SITE(26666), nullptr, uint32_t(0)); });
(void)({ const Value t42174 = c2_22158->v; ({ const Value t42175[] = {x_24386, Value(yy_24388), Value(R6_24389), Value(0.0), Value(G.TAU35_2639)}; invoke(t42174, NM(275), SITE(26667), t42175, uint32_t(5)); }); });
(void)({ Value t42179 = c2_22158->v; ({ const Value t42178 = ({ const Value t42176[] = {({ const Value t42177[] = {get(L5_22216->v, NM(104), SITE(26668)), G.WHITE10_2653, Value((0.82 * num(a2_24385)))}; call(G.mixc3_2577, undefined, t42177, uint32_t(3)); })}; call(G.css2_2576, undefined, t42176, uint32_t(1)); }); set(t42179, NM(27), t42178, SITE(26669)); t42178; }); });
(void)({ const Value t42180 = c2_22158->v; invoke(t42180, NM(204), SITE(26670), nullptr, uint32_t(0)); });
if (truthy(get(i_24351, NM(296), SITE(26671)))) {
{
(void)({ Value t42184 = c2_22158->v; ({ const Value t42183 = ({ const Value t42181[] = {({ const Value t42182[] = {get(L5_22216->v, NM(104), SITE(26672)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_24385}; call(G.mixc3_2577, undefined, t42182, uint32_t(3)); })}; call(G.css2_2576, undefined, t42181, uint32_t(1)); }); set(t42184, NM(289), t42183, SITE(26673)); t42183; }); });
(void)({ const double t42185 = 2.2; set(c2_22158->v, NM(290), Value(t42185), SITE(26674)); t42185; });
(void)({ const Value t42186 = c2_22158->v; invoke(t42186, NM(119), SITE(26675), nullptr, uint32_t(0)); });
(void)({ const Value t42187 = c2_22158->v; ({ const Value t42188[] = {x_24386, Value(yy_24388), Value((R6_24389 - 1.2)), Value(0.0), Value(G.TAU35_2639)}; invoke(t42187, NM(275), SITE(26676), t42188, uint32_t(5)); }); });
(void)({ const Value t42189 = c2_22158->v; invoke(t42189, NM(291), SITE(26677), nullptr, uint32_t(0)); });
(void)({ Value t42192 = (equal(get(st6_22161, NM(1087), SITE(26680)), TX(1109)) ? Value((Jround(((num(get(i_24351, NM(296), SITE(26678))) / 1.609) / 5.0)) * 5.0)) : get(i_24351, NM(296), SITE(26679))); Value t42193 = ({ const Value t42190[] = {({ const Value t42191[] = {world_22160, get(i_24351, NM(103), SITE(26681))}; call(G.figureAt_1461, undefined, t42191, uint32_t(2)); })}; call(G.css2_2576, undefined, t42190, uint32_t(1)); }); f2535(t42192, x_24386, Value((yy_24388 + 3.8)), t42193, Value((less(get(i_24351, NM(296), SITE(26682)), Value(99.0), 1) ? 10.0 : 11.5)), Value(700.0), c2_22158); });
}
} else {
{
(void)({ const Value t42194 = TX(795); set(c2_22158->v, NM(289), t42194, SITE(26683)); t42194; });
(void)({ const double t42195 = 1.0; set(c2_22158->v, NM(290), Value(t42195), SITE(26684)); t42195; });
(void)({ const Value t42196 = c2_22158->v; invoke(t42196, NM(119), SITE(26685), nullptr, uint32_t(0)); });
for (Walk t42197(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t42197.next();) { Value q2_24390 = t42197.now();
{
(void)({ const Value t42198 = c2_22158->v; ({ const Value t42199[] = {add(Value((num(x_24386) - 5.0)), q2_24390), Value(((yy_24388 + 5.0) + (num(q2_24390) * 0.5)))}; invoke(t42198, NM(326), SITE(26686), t42199, uint32_t(2)); }); });
(void)({ const Value t42200 = c2_22158->v; ({ const Value t42201[] = {add(add(x_24386, Value(5.0)), q2_24390), Value(((yy_24388 - 5.0) + (num(q2_24390) * 0.5)))}; invoke(t42200, NM(276), SITE(26687), t42201, uint32_t(2)); }); });
}
}
(void)({ const Value t42202 = c2_22158->v; invoke(t42202, NM(291), SITE(26688), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42203 = 1.0; set(c2_22158->v, NM(30), Value(t42203), SITE(26689)); t42203; });
}
}
if (equal(get(i_24351, NM(83), SITE(26690)), TX(627))) {
{
if (f2533(get(i_24351, NM(103), SITE(26691)), MISSING, PX_22194, z_24354, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171)) {
(void)({ Value t42206 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); Value t42207 = f2590(get(i_24351, NM(103), SITE(26692)), z_24354, carX_22189, s2_22181, f3_22179, dz_22171); double t42208 = f2591(({ const Value t42204 = world_22160; ({ const Value t42205[] = {get(i_24351, NM(103), SITE(26693))}; invoke(t42204, NM(42), SITE(26694), t42205, uint32_t(1)); }); }), z_24354, yh_22191, H0_22188, f3_22179, dz_22171); Value t42209 = get(i_24351, NM(126), SITE(26695)); f1972(t42206, t42207, t42208, K2_24355, t42209, f2534(get(i_24351, NM(103), SITE(26696)), L5_22216, hot4_24352), txt_24358); });
}
return undefined;
}
}

if (equal(get(i_24351, NM(83), SITE(26697)), TX(594))) {
(void)({ Value t42214 = get(i_24351, NM(103), SITE(26698)); Value t42215 = get(i_24351, NM(91), SITE(26699)); f2537(t42214, t42215, (equal(get(st6_22161, NM(1087), SITE(26704)), TX(1109)) ? add(({ const Value t42210 = Value(Jround((num(get(i_24351, NM(42), SITE(26700))) * 3.281))); ({ const Value t42211[] = {TX(2043)}; invoke(t42210, NM(1585), SITE(26701), t42211, uint32_t(1)); }); }), TX(2044)) : add(({ const Value t42212 = get(i_24351, NM(42), SITE(26702)); ({ const Value t42213[] = {TX(2043)}; invoke(t42212, NM(1585), SITE(26703), t42213, uint32_t(1)); }); }), TX(1966))), undefined, undefined, US3_24353, world_22160, c2_22158, board10_22416, z_24354, L5_22216, txt_24358, PX_22194, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171, hot4_24352, PY_22195, smear_22260, line10_22255, yh_22191, H0_22188); });
}
if (equal(get(i_24351, NM(83), SITE(26705)), TX(486))) {
(void)({ Value t42216 = get(i_24351, NM(103), SITE(26706)); f2537(t42216, get(i_24351, NM(91), SITE(26707)), null, Value(true), undefined, US3_24353, world_22160, c2_22158, board10_22416, z_24354, L5_22216, txt_24358, PX_22194, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171, hot4_24352, PY_22195, smear_22260, line10_22255, yh_22191, H0_22188); });
}
if (equal(get(i_24351, NM(83), SITE(26708)), TX(369))) {
(void)({ Value t42221 = get(i_24351, NM(103), SITE(26709)); Value t42222 = Value(toStr(get(i_24351, NM(126), SITE(26710)))); f2537(t42221, t42222, (equal(get(st6_22161, NM(1087), SITE(26715)), TX(1109)) ? add(({ const Value t42217 = Value(Jround((num(get(i_24351, NM(42), SITE(26711))) * 3.281))); ({ const Value t42218[] = {TX(2043)}; invoke(t42217, NM(1585), SITE(26712), t42218, uint32_t(1)); }); }), TX(2044)) : add(({ const Value t42219 = get(i_24351, NM(42), SITE(26713)); ({ const Value t42220[] = {TX(2043)}; invoke(t42219, NM(1585), SITE(26714), t42220, uint32_t(1)); }); }), TX(1966))), Value(false), Value(true), US3_24353, world_22160, c2_22158, board10_22416, z_24354, L5_22216, txt_24358, PX_22194, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171, hot4_24352, PY_22195, smear_22260, line10_22255, yh_22191, H0_22188); });
}
if (equal(get(i_24351, NM(83), SITE(26716)), TX(592))) {
(void)({ double t42223 = (num(get(i_24351, NM(103), SITE(26717))) - 45.0); f2537(Value(t42223), get(i_24351, NM(91), SITE(26718)), undefined, undefined, undefined, US3_24353, world_22160, c2_22158, board10_22416, z_24354, L5_22216, txt_24358, PX_22194, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171, hot4_24352, PY_22195, smear_22260, line10_22255, yh_22191, H0_22188); });
}
if (equal(get(i_24351, NM(83), SITE(26719)), TX(61))) {
(void)({ double t42228 = (num(get(i_24351, NM(103), SITE(26720))) - 130.0); Value t42229 = get(i_24351, NM(91), SITE(26721)); f2537(Value(t42228), t42229, (equal(get(st6_22161, NM(1087), SITE(26728)), TX(1109)) ? add(({ const Value t42224 = Value((num(get(i_24351, NM(85), SITE(26722))) / 1609.0)); ({ const Value t42225[] = {Value(1.0)}; invoke(t42224, NM(437), SITE(26723), t42225, uint32_t(1)); }); }), TX(2037)) : (less(get(i_24351, NM(85), SITE(26727)), Value(950.0), 1) ? add(({ const Value t42226 = Value((num(get(i_24351, NM(85), SITE(26724))) / 1000.0)); ({ const Value t42227[] = {Value(1.0)}; invoke(t42226, NM(437), SITE(26725), t42227, uint32_t(1)); }); }), TX(2038)) : add(Value((Jround((num(get(i_24351, NM(85), SITE(26726))) / 10.0)) * 10.0)), TX(1966)))), undefined, undefined, US3_24353, world_22160, c2_22158, board10_22416, z_24354, L5_22216, txt_24358, PX_22194, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171, hot4_24352, PY_22195, smear_22260, line10_22255, yh_22191, H0_22188); });
}
if (equal(get(i_24351, NM(83), SITE(26729)), TX(55))) {
for (Walk t42230(listed({Value(1000.0), Value(300.0)})); t42230.next();) { Value e_24405 = t42230.now();
{
double X_24406 = (({ Value t42231 = get(i_24351, NM(103), SITE(26730)); (num(t42231) - num(get(G.STOP_1423, NM(123), SITE(26731)))); }) - num(e_24405));
if (!f2533(Value(X_24406), 90.0, PX_22194, z_24354, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171)) {
continue;
}
Value q2_24407 = f2534(Value(X_24406), L5_22216, hot4_24352); Value t_24408 = (equal(e_24405, Value(1000.0)) ? (equal(get(st6_22161, NM(1087), SITE(26732)), TX(1109)) ? TX(2045) : TX(2046)) : (equal(get(st6_22161, NM(1087), SITE(26733)), TX(1109)) ? TX(2047) : TX(2048))); const Value t42236 = listOf(({ Value t42235 = ({ const Value t42232[] = {({ const Value t42233[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_24407}; call(G.mixc3_2577, undefined, t42233, uint32_t(3)); })}; call(G.css2_2576, undefined, t42232, uint32_t(1)); }); f2530(Value(X_24406), z_24354, Value(1.6), Value((US3_24353 ? 66.0 : 56.0)), Value((US3_24353 ? 26.0 : 17.0)), t42235, ({ const Value t42234[] = {G.WHITE10_2653, Value((0.7 * num(q2_24407)))}; call(G.css2_2576, undefined, t42234, uint32_t(2)); }), undefined, f3_22179, dz_22171, PX_22194, PY_22195, world_22160, smear_22260, line10_22255, c2_22158, carX_22189, s2_22181, yh_22191, H0_22188); })); Value x_24409 = element(t42236, 0.0); Value y_24410 = element(t42236, 1.0);
if (US3_24353) {
{
(void)({ double t42238 = (num(y_24410) - 1.0); f2535(TX(2049), x_24409, Value(t42238), ({ const Value t42237[] = {G.WHITE10_2653, q2_24407}; call(G.css2_2576, undefined, t42237, uint32_t(2)); }), Value(10.5), undefined, c2_22158); });
(void)({ Value t42240 = add(y_24410, Value(9.5)); f2535(t_24408, x_24409, t42240, ({ const Value t42239[] = {G.WHITE10_2653, q2_24407}; call(G.css2_2576, undefined, t42239, uint32_t(2)); }), Value(9.5), undefined, c2_22158); });
}
} else {
{
(void)({ double t42242 = (num(x_24409) - 20.0); Value t42243 = add(y_24410, Value(4.8)); f2535(TX(304), Value(t42242), t42243, ({ const Value t42241[] = {G.WHITE10_2653, q2_24407}; call(G.css2_2576, undefined, t42241, uint32_t(2)); }), Value(13.0), Value(700.0), c2_22158); });
(void)f2538((num(x_24409) - 6.0), y_24410, q2_24407, c2_22158);
(void)({ Value t42245 = add(x_24409, Value(14.0)); Value t42246 = add(y_24410, Value(4.0)); f2535(t_24408, t42245, t42246, ({ const Value t42244[] = {G.WHITE10_2653, q2_24407}; call(G.css2_2576, undefined, t42244, uint32_t(2)); }), Value(10.0), undefined, c2_22158); });
}
}
(void)({ const double t42247 = 1.0; set(c2_22158->v, NM(30), Value(t42247), SITE(26734)); t42247; });
}
}
}
if ((((equal(get(i_24351, NM(83), SITE(26735)), TX(55)) || equal(get(i_24351, NM(83), SITE(26736)), TX(595))) && f2533(Value((num(get(i_24351, NM(103), SITE(26737))) - 20.0)), MISSING, PX_22194, z_24354, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171)) && !truthy(get(element(RG_22172->v, get(({ const Value t42248 = world_22160; ({ const Value t42249[] = {get(i_24351, NM(103), SITE(26738))}; invoke(t42248, NM(455), SITE(26739), t42249, uint32_t(1)); }); }), NM(199), SITE(26740))), NM(64), SITE(26741))))) {
{
bool wide4_24411 = (US3_24353 && equal(get(i_24351, NM(83), SITE(26742)), TX(55))); const Value t42256 = listOf(({ double t42253 = (num(get(i_24351, NM(103), SITE(26743))) - 20.0); double t42254 = (equal(get(i_24351, NM(83), SITE(26744)), TX(55)) ? 2.9 : 1.5); Value t42255 = ({ const Value t42250[] = {({ const Value t42251[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2534(get(i_24351, NM(103), SITE(26745)), L5_22216, hot4_24352)}; call(G.mixc3_2577, undefined, t42251, uint32_t(3)); })}; call(G.css2_2576, undefined, t42250, uint32_t(1)); }); f2530(Value(t42253), z_24354, Value(t42254), Value((wide4_24411 ? 54.0 : 15.0)), Value(15.0), t42255, ({ const Value t42252[] = {G.WHITE10_2653, Value(0.7)}; call(G.css2_2576, undefined, t42252, uint32_t(2)); }), undefined, f3_22179, dz_22171, PX_22194, PY_22195, world_22160, smear_22260, line10_22255, c2_22158, carX_22189, s2_22181, yh_22191, H0_22188); })); Value x_24412 = element(t42256, 0.0); Value y_24413 = element(t42256, 1.0);
if (equal(get(i_24351, NM(83), SITE(26746)), TX(55))) {
(void)({ Value t42258 = add(y_24413, Value((wide4_24411 ? 3.8 : 4.6))); f2535((wide4_24411 ? TX(2049) : TX(304)), x_24412, t42258, ({ const Value t42257[] = {G.WHITE10_2653, Value(0.95)}; call(G.css2_2576, undefined, t42257, uint32_t(2)); }), Value((wide4_24411 ? 10.5 : 13.0)), undefined, c2_22158); });
} else {
{
(void)({ Value t42261 = c2_22158->v; ({ const Value t42260 = ({ const Value t42259[] = {G.WHITE10_2653, Value(0.95)}; call(G.css2_2576, undefined, t42259, uint32_t(2)); }); set(t42261, NM(289), t42260, SITE(26747)); t42260; }); });
(void)({ const double t42262 = 1.1; set(c2_22158->v, NM(290), Value(t42262), SITE(26748)); t42262; });
(void)({ const Value t42263 = c2_22158->v; invoke(t42263, NM(119), SITE(26749), nullptr, uint32_t(0)); });
(void)({ const Value t42264 = c2_22158->v; ({ const Value t42265[] = {Value((num(x_24412) - 5.0)), add(y_24413, Value(3.5))}; invoke(t42264, NM(326), SITE(26750), t42265, uint32_t(2)); }); });
(void)({ const Value t42266 = c2_22158->v; ({ const Value t42267[] = {Value((num(x_24412) - 1.5)), Value((num(y_24413) - 2.5))}; invoke(t42266, NM(276), SITE(26751), t42267, uint32_t(2)); }); });
(void)({ const Value t42268 = c2_22158->v; ({ const Value t42269[] = {add(x_24412, Value(1.0)), add(y_24413, Value(1.0))}; invoke(t42268, NM(276), SITE(26752), t42269, uint32_t(2)); }); });
(void)({ const Value t42270 = c2_22158->v; ({ const Value t42271[] = {add(x_24412, Value(2.8)), Value((num(y_24413) - 1.0))}; invoke(t42270, NM(276), SITE(26753), t42271, uint32_t(2)); }); });
(void)({ const Value t42272 = c2_22158->v; ({ const Value t42273[] = {add(x_24412, Value(5.4)), add(y_24413, Value(3.5))}; invoke(t42272, NM(276), SITE(26754), t42273, uint32_t(2)); }); });
(void)({ const Value t42274 = c2_22158->v; invoke(t42274, NM(291), SITE(26755), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42275 = 1.0; set(c2_22158->v, NM(30), Value(t42275), SITE(26756)); t42275; });
}
}
return undefined;
}
Value w2532(const Call& c) { (void)c; const Value world_22160 = c.fn->held_()[0]; Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22159 = c.fn->held_()[4]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board10_22416 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22161 = c.fn->held_()[10]; Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2532(c[0], c[1], world_22160, f3_22179, dz_22171, PX_22194, box11_22159, right2_22193, L5_22216, c2_22158, near14_22310, board10_22416, st6_22161, PY_22195, line10_22255, pale2_22254, smear_22260, RG_22172, land2_22176, carX_22189, s2_22181, yh_22191, H0_22188, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266)); }
// seaRaw 82326
bool f2628(Value X_24867, Value world_22160, Box* RG_22172) { 
const Value t43343 = listOf(({ const Value t43341 = world_22160; ({ const Value t43342[] = {X_24867}; invoke(t43341, NM(658), SITE(27371), t43342, uint32_t(1)); }); })); Value a2_24868 = element(t43343, 0.0); Value b_24869 = element(t43343, 1.0); Value t_24870 = element(t43343, 2.0);
return !!truthy(({ const Value t43346 = ({ const Value t43344 = get(element(RG_22172->v, a2_24868), NM(699), SITE(27372)); !truthy(t43344) ? t43344 : Value(less(t_24870, Value(0.985), 0)); }); truthy(t43346) ? t43346 : ({ const Value t43345 = get(element(RG_22172->v, b_24869), NM(699), SITE(27373)); !truthy(t43345) ? t43345 : Value(less(t_24870, Value(0.015), 1)); }); }));
}
// function 86899
Value w2717(const Call& c) { (void)c;   Box* WX_22217 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_22437 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_22436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_22425 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_22424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ2_22426 = c.fn->held_()[6]; Box* T6_22422 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_22227 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22161 = c.fn->held_()[10]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box11_22159 = c.fn->held_()[19]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_22160 = c.fn->held_()[21]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43854 = WX_22217->v; ({ const Value t43855[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), made(SHAPE(499), {myX_22437->v, carY_22436->v, me_22425->v, zMe_22424->v, len3_22177->v, laneZ2_22426, get(T6_22422->v, NM(117), SITE(27739)), Value(Jmax(num(lampK_22226->v), num(highK_22227->v)))})}; invoke(t43854, NM(149), SITE(27740), t43855, uint32_t(2)); }); });
}
// function 92069
Value w2863(const Call& c) { (void)c;     Value p_26278 = c[0]; Value q2_26279 = c[1]; 
return Value(({ Value t45887 = element(p_26278, 1.0); (num(t45887) - num(element(q2_26279, 1.0))); }));
}
// function 101440
Value w3114(const Call& c) { (void)c;   const Value stacks2_27994 = c.fn->held_()[0]; const bool isles2_27993 = truthy(c.fn->held_()[1]);  Value q2_28011 = c[0]; 
return ({ const Value t49574 = (truthy(stacks2_27994) ? get(q2_28011, NM(1677), SITE(31301)) : (isles2_27993 ? get(q2_28011, NM(1416), SITE(31302)) : get(q2_28011, NM(1678), SITE(31303)))); truthy(t49574) ? t49574 : Value(0.0); });
}
// seen4 101691
bool f3135(Value q2_28224, Value K2_28181, double W9_28203) { 
return (({ Value t50099 = element(q2_28224, 0.0); less(t50099, Value((num(get(get(K2_28181, NM(488), SITE(31598)), NM(7), SITE(31599))) - (W9_28203 * 1.5))), 1); }) && ({ Value t50100 = element(q2_28224, 0.0); less(t50100, add(get(K2_28181, NM(526), SITE(31600)), Value((W9_28203 * 1.5))), 0); }));
}
// r4 101713
Value f3137(double n3_28243, Value sd_28195, Value q2_28237, Box* e_28238) { Globals& G = *now_; 
return ({ const Value t50102[] = {sd_28195, Value((1944.0 + n3_28243)), element(q2_28237, 3.0), e_28238->v}; call(G.hash_268, undefined, t50102, uint32_t(4)); });
}
// at19 105460
Value f3232(Value X_29112, Value z_29113, Value PX_29105, Value PY_29106, Value H7_29109) { 
return listed({({ const Value t52036[] = {X_29112, z_29113}; call(PX_29105, undefined, t52036, uint32_t(2)); }), ({ const Value t52037[] = {H7_29109, z_29113}; call(PY_29106, undefined, t52037, uint32_t(2)); })});
}
// function 105768
Value w3259(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_29374 = c.fn->held_()[0];  Value j_29390 = c[0]; 
return ({ const Value t52634[] = {get(get(K2_29374, NM(515), SITE(32952)), NM(516), SITE(32953)), Value(2551.0), j_29390}; call(G.hash_268, undefined, t52634, uint32_t(3)); });
}
// lockSounds 115608
Value f3413(Value w_30806, Value s2_30807) { Globals& G = *now_; 
Value q2_30808 = ({ const Value t55787[] = {w_30806, s2_30807}; call(G.lockAt_3611, undefined, t55787, uint32_t(2)); }); Value S44_30809 = ({ const Value t55789 = q2_30808; !truthy(t55789) ? t55789 : ({ const Value t55788[] = {w_30806, q2_30808}; call(G.stateOf_3618, undefined, t55788, uint32_t(2)); }); });
return (truthy(S44_30809) ? ({ const Value t55792 = ({ const Value t55790 = get(S44_30809, NM(143), SITE(34787)); ({ const Value t55791[] = {Value(0.0)}; invoke(t55790, NM(540), SITE(34788), t55791, uint32_t(1)); }); }); ({ const Value t55793[] = {Value(function(w3414, "", 1, {s2_30807}, 2))}; invoke(t55792, NM(16), SITE(34789), t55793, uint32_t(1)); }); }) : Value(array()));
}
Value w3413(const Call& c) { (void)c;  return Value(f3413(c[0], c[1])); }
// span 118738
Value w3621(const Call& c) { (void)c;   const Value a2_32118 = c.fn->held_()[0]; const Value b_32119 = c.fn->held_()[1];  Value z_32126 = c[0]; Value pad3_32127 = c[1]; 
return listed({Value((num(a2_32118) - num(pad3_32127))), add(b_32119, pad3_32127)});
}
// after 118769
Value w3630(const Call& c) { Globals& G = *now_; (void)c;   const double v_32150 = num(c.fn->held_()[0]); const double d_32151 = num(c.fn->held_()[1]);  Value L5_32155 = c[0]; Value q2_32156 = c[1]; 
(void)({ const double t58920 = 1.0; set(L5_32155, NM(1472), Value(t58920), SITE(36756)); t58920; });
{
double up6_32159 = (num(({ const Value t58921[] = {get(q2_32156, NM(1754), SITE(36757)), Value((-0.9)), Value(1.0)}; call(G.ease_267, undefined, t58921, uint32_t(3)); })) * (1.0 - v_32150)); double e_32160 = ({ double t58922 = Jmax(num(get(q2_32156, NM(1754), SITE(36758))), 2.6); (t58922 * G.RAD9_3749); }); double len3_32161 = Jmin(16.0, (1.0 / std::tan(e_32160)));
(void)({ const Value t58925 = made(SHAPE(418), {Value(((-std::sin(num(({ const Value t58923 = get(q2_32156, NM(550), SITE(36759)); !t58923.none() ? t58923 : Value(1.4); })))) * len3_32161)), Value(((-std::cos(num(({ const Value t58924 = get(q2_32156, NM(550), SITE(36760)); !t58924.none() ? t58924 : Value(1.4); })))) * len3_32161)), Value(len3_32161), Value(0.95)}); set(L5_32155, NM(234), t58925, SITE(36761)); t58925; });
(void)({ const double t58926 = up6_32159; set(L5_32155, NM(513), Value(t58926), SITE(36762)); t58926; });
(void)({ const double t58928 = (up6_32159 * (1.0 - num(({ const Value t58927[] = {get(q2_32156, NM(1754), SITE(36763)), Value(6.0), Value(46.0)}; call(G.ease_267, undefined, t58927, uint32_t(3)); })))); set(L5_32155, NM(433), Value(t58928), SITE(36764)); t58928; });
}
Value T6_32157 = get(L5_32155, NM(1442), SITE(36765));
{ double r4_32162 = 0.0;
for (; ({ double t58930 = r4_32162; less(Value(t58930), get(L5_32155, NM(1444), SITE(36766)), 0); }); (r4_32162 = (r4_32162 + 1.0))) {
{
Value c2_32163 = ({ const Value t58931[] = {Value(((1.0 - ({ double t58932 = r4_32162; (t58932 / (num(get(L5_32155, NM(1444), SITE(36767))) - 1.0)); })) * 0.48))}; call(G.space_3753, undefined, t58931, uint32_t(1)); });
{ double k_32164 = 0.0;
for (; ({ double t58934 = k_32164; less(Value(t58934), get(L5_32155, NM(1443), SITE(36768)), 0); }); (k_32164 = (k_32164 + 1.0))) {
{
double o_32165 = (({ double t58936 = ({ double t58935 = r4_32162; (t58935 * num(get(L5_32155, NM(1443), SITE(36769)))); }); (t58936 + k_32164); }) * 4.0);
(void)({ const Value t58937 = element(c2_32163, 0.0); put(T6_32157, Value(o_32165), t58937); t58937; });
(void)({ const Value t58938 = element(c2_32163, 1.0); put(T6_32157, Value((o_32165 + 1.0)), t58938); t58938; });
(void)({ const Value t58939 = element(c2_32163, 2.0); put(T6_32157, Value((o_32165 + 2.0)), t58939); t58939; });
}
} }
}
} }
(void)({ const Value t58941 = ({ const Value t58940[] = {Value(0.005)}; call(G.space_3753, undefined, t58940, uint32_t(1)); }); set(L5_32155, NM(506), t58941, SITE(36770)); t58941; });
(void)({ const Value t58943 = ({ const Value t58942[] = {Value(0.37)}; call(G.space_3753, undefined, t58942, uint32_t(1)); }); set(L5_32155, NM(13), t58943, SITE(36771)); t58943; });
(void)({ const Value t58945 = ({ const Value t58944[] = {Value(1.0)}; call(G.space_3753, undefined, t58944, uint32_t(1)); }); set(L5_32155, NM(159), t58945, SITE(36772)); t58945; });
(void)({ const Value t58946 = Value(function(w3631, "", 0, {}, 2)); set(L5_32155, NM(573), t58946, SITE(36773)); t58946; });
(void)({ const Value t58947 = Value(function(w3632, "", 2, {}, 2)); set(L5_32155, NM(544), t58947, SITE(36774)); t58947; });
Value cl_32158 = get(L5_32155, NM(551), SITE(36775));
(void)({ const Value t58948 = Value(function(w3633, "", 3, {cl_32158}, 2)); set(L5_32155, NM(551), t58948, SITE(36776)); t58948; });
(void)({ const double t58949 = 0.0; set(L5_32155, NM(874), Value(t58949), SITE(36777)); t58949; });
(void)({ const double t58950 = 0.0; set(L5_32155, NM(1447), Value(t58950), SITE(36778)); t58950; });
(void)({ const Value t58952 = ({ const Value t58951[] = {Value(0.01)}; call(G.space_3753, undefined, t58951, uint32_t(1)); }); set(L5_32155, NM(57), t58952, SITE(36779)); t58952; });
if (truthy(get(L5_32155, NM(1446), SITE(36780)))) {
(void)({ const Value t58953 = Value(function(w3635, "", 0, {}, 2)); set(L5_32155, NM(1446), t58953, SITE(36781)); t58953; });
}
(void)({ const Value t58954 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L5_32155, NM(349), t58954, SITE(36782)); t58954; });
(void)({ const Value t58956 = ({ const Value t58955[] = {get(L5_32155, NM(104), SITE(36783)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L5_32155, NM(502), SITE(36784))))) * (1.0 - v_32150)))}; call(G.mixc3_2577, undefined, t58955, uint32_t(3)); }); set(L5_32155, NM(104), t58956, SITE(36785)); t58956; });
if ((v_32150 > 0.0)) {
(void)({ const Value t58958 = ({ const Value t58957[] = {get(L5_32155, NM(104), SITE(36786)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_32150) * (1.0 - d_32151)))}; call(G.mixc3_2577, undefined, t58957, uint32_t(3)); }); set(L5_32155, NM(104), t58958, SITE(36787)); t58958; });
}
(void)({ const Value t58959 = L5_32155; const Value t58961 = get(t58959, NM(68), SITE(36788)); const double t58962 = (num(t58961) * 0.4); set(t58959, NM(68), Value(t58962), SITE(36789)); t58962; });
(void)({ const Value t58963 = L5_32155; const Value t58965 = get(t58963, NM(501), SITE(36790)); const double t58966 = (num(t58965) * (1.0 - v_32150)); set(t58963, NM(501), Value(t58966), SITE(36791)); t58966; });
(void)({ const Value t58967 = listed({Value(0.0), Value(0.0)}); set(L5_32155, NM(1326), t58967, SITE(36792)); t58967; });
return undefined;
}
// function 121147
Value w3742(const Call& c) { (void)c;   const Value x_33098 = c.fn->held_()[0]; const Value u_33119 = c.fn->held_()[1]; const Value R6_33099 = c.fn->held_()[2]; const Value h4_33105 = c.fn->held_()[3];  Value __33120 = c[0]; Value i_33121 = c[1]; 
double a2_33122 = (((num(i_33121) / 8.0) * M_PI) / 2.0);
return listed({add(x_33098, Value(((num(u_33119) * num(R6_33099)) * std::cos(a2_33122)))), Value(((std::sin(a2_33122) * num(R6_33099)) * num(h4_33105)))});
}
// half6 123303
Value f3834(double h4_33848) { Globals& G = *now_; 
return ((h4_33848 < 300.0) ? ({ const Value t62458[] = {Value(34.0), Value(15.0), Value(Jpow((h4_33848 / 300.0), 0.7))}; call(G.mix3_265, undefined, t62458, uint32_t(3)); }) : ((h4_33848 < 497.0) ? ({ const Value t62459[] = {Value(15.0), Value(9.0), Value(((h4_33848 - 300.0) / 197.0))}; call(G.mix3_265, undefined, t62459, uint32_t(3)); }) : ({ const Value t62460[] = {Value(4.0), Value(1.6), Value(((h4_33848 - 497.0) / 137.0))}; call(G.mix3_265, undefined, t62460, uint32_t(3)); })));
}
// townhouse_ 123712
Value f3873(Value K2_34111, Value P15_34112, Value a2_34113, Value w_34114, Value s2_34115, Value X_34116) { Globals& G = *now_; 
const Value t63227 = K2_34111; needObject(t63227); Value L5_34117 = get(t63227, NM(207), SITE(39219)); Value f3_34118 = ({ const Value t63228[] = {K2_34111}; call(G.near6_3193, undefined, t63228, uint32_t(1)); }); double fl_34120 = (2.0 + (less(f3874(1.0, s2_34115), Value(0.4), 0) ? 1.0 : 0.0)); double h4_34121 = 2.85; double top3_34122 = (fl_34120 * h4_34121); Value ti_34123 = ({ Value t63229 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t63229, double(i32((num(f3874(2.0, s2_34115)) * 6.0)) | i32(0.0))); }); Value tile2_34124 = ({ const Value t63230[] = {({ Value t63231 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t63231, double(i32((num(f3874(3.0, s2_34115)) * 3.0)) | i32(0.0))); })}; call(f3_34118, undefined, t63230, uint32_t(1)); });
(void)({ const Value t63232[] = {K2_34111, P15_34112, X_34116, add(a2_34113, Value(0.25)), Value((num(w_34114) - 0.5)), Value(top3_34122), Value(G.FZ_3979), Value(8.0), ({ const Value t63233[] = {({ const Value t63234 = ti_34123; ({ const Value t63235[] = {Value(function(w3875, "", 1, {}, 2))}; invoke(t63234, NM(16), SITE(39220), t63235, uint32_t(1)); }); })}; call(f3_34118, undefined, t63233, uint32_t(1)); })}; call(G.flank2_3987, undefined, t63232, uint32_t(9)); });
(void)({ const Value t63236 = P15_34112; ({ const Value t63237[] = {add(a2_34113, Value(0.25)), Value(0.0), Value((num(w_34114) - 0.5)), Value(top3_34122), ({ const Value t63238[] = {ti_34123}; call(f3_34118, undefined, t63238, uint32_t(1)); })}; invoke(t63236, NM(488), SITE(39221), t63237, uint32_t(5)); }); });
if (less(f3874(4.0, s2_34115), Value(0.5), 0)) {
(void)({ const Value t63239 = P15_34112; ({ const Value t63240[] = {add(a2_34113, Value(0.25)), Value(0.0), Value((num(w_34114) - 0.5)), Value(h4_34121), ({ const Value t63241[] = {({ const Value t63242 = ti_34123; ({ const Value t63243[] = {Value(function(w3876, "", 1, {}, 2))}; invoke(t63242, NM(16), SITE(39222), t63243, uint32_t(1)); }); })}; call(f3_34118, undefined, t63241, uint32_t(1)); })}; invoke(t63239, NM(488), SITE(39223), t63240, uint32_t(5)); }); });
}
(void)({ const Value t63244[] = {K2_34111, P15_34112, add(a2_34113, Value(0.6)), Value(h4_34121), Value((num(w_34114) - 1.2)), Value(((fl_34120 - 1.0) * h4_34121)), Value(2.0), Value((fl_34120 - 1.0)), s2_34115, made(SHAPE(616), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_3933, undefined, t63244, uint32_t(10)); });
(void)({ const Value t63245 = P15_34112; ({ const Value t63246[] = {add(a2_34113, Value((num(w_34114) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t63247[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_34118, undefined, t63247, uint32_t(1)); })}; invoke(t63245, NM(488), SITE(39224), t63246, uint32_t(5)); }); });
(void)({ const Value t63248 = P15_34112; ({ const Value t63249[] = {add(add(a2_34113, Value((num(w_34114) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t63250[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_34118, undefined, t63250, uint32_t(1)); })}; invoke(t63248, NM(488), SITE(39225), t63249, uint32_t(5)); }); });
(void)({ const Value t63251 = P15_34112; ({ const Value t63252[] = {add(a2_34113, Value(0.5)), Value(0.0), Value((num(w_34114) * 0.42)), Value(2.2), ({ const Value t63253[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_34118, undefined, t63253, uint32_t(1)); })}; invoke(t63251, NM(488), SITE(39226), t63252, uint32_t(5)); }); });
double y_34125 = (h4_34121 + 0.2);
if (less(f3874(5.0, s2_34115), Value(0.7), 0)) {
{
(void)({ const Value t63254 = P15_34112; ({ const Value t63255[] = {add(a2_34113, Value(0.5)), Value(y_34125), Value((num(w_34114) - 1.0)), Value(0.85), ({ const Value t63256[] = {({ const Value t63257 = ti_34123; ({ const Value t63258[] = {Value(function(w3877, "", 1, {}, 2))}; invoke(t63257, NM(16), SITE(39227), t63258, uint32_t(1)); }); })}; call(f3_34118, undefined, t63256, uint32_t(1)); })}; invoke(t63254, NM(488), SITE(39228), t63255, uint32_t(5)); }); });
if (((less(get(get(K2_34111, NM(504), SITE(39229)), NM(542), SITE(39230)), Value(0.05), 0) && less(get(L5_34117, NM(502), SITE(39231)), Value(0.4), 1)) && less(f3874(6.0, s2_34115), Value(0.7), 0))) {
{
{ double e_34130 = 0.0;
for (; (e_34130 < 5.0); (e_34130 = (e_34130 + 1.0))) {
if (less(({ const Value t63260[] = {s2_34115, Value(e_34130), Value(8.0)}; call(G.hash_268, undefined, t63260, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t63261 = P15_34112; ({ const Value t63262[] = {({ Value t63264 = add(a2_34113, Value(0.8)); add(t63264, Value((({ double t63263 = e_34130; (t63263 * (num(w_34114) - 1.8)); }) / 5.0))); }), Value((y_34125 + 0.55)), Value(0.5), Value(0.9), ({ const Value t63265[] = {({ Value t63267 = G.BAND_3913; element(t63267, double(i32((num(({ const Value t63266[] = {s2_34115, Value(e_34130), Value(9.0)}; call(G.hash_268, undefined, t63266, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_34118, undefined, t63265, uint32_t(1)); }), Value(false)}; invoke(t63261, NM(488), SITE(39232), t63262, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3874(7.0, s2_34115), Value(0.7), 0)) {
(void)({ const Value t63268[] = {K2_34111, P15_34112, add(a2_34113, Value((num(w_34114) / 2.0))), Value((num(w_34114) - 0.5)), Value(top3_34122), Value(1.7), tile2_34124, made(SHAPE(624), {(less(f3874(8.0, s2_34115), Value(0.5), 0) ? TX(574) : TX(578)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof4_3935, undefined, t63268, uint32_t(8)); });
} else {
(void)({ const Value t63269 = P15_34112; ({ const Value t63270[] = {add(a2_34113, Value(0.15)), Value(top3_34122), Value((num(w_34114) - 0.3)), Value(0.6), ({ const Value t63271[] = {({ const Value t63272 = ti_34123; ({ const Value t63273[] = {Value(function(w3878, "", 1, {}, 2))}; invoke(t63272, NM(16), SITE(39233), t63273, uint32_t(1)); }); })}; call(f3_34118, undefined, t63271, uint32_t(1)); })}; invoke(t63269, NM(488), SITE(39234), t63270, uint32_t(5)); }); });
}
if (less(({ const Value t63274[] = {K2_34111}; call(G.eve3_3926, undefined, t63274, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63275[] = {K2_34111, P15_34112, listed({listed({add(add(a2_34113, Value((num(w_34114) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM25_3907, ({ const Value t63276[] = {K2_34111, f3874(9.0, s2_34115), Value(0.3)}; call(G.windows2_3927, undefined, t63276, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_3256, undefined, t63275, uint32_t(6)); });
}
return undefined;
}
Value w3873(const Call& c) { (void)c;  return Value(f3873(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 124320
Value w3943(const Call& c) { (void)c;   const double x_34553 = num(c.fn->held_()[0]); const Value d_34563 = c.fn->held_()[1]; const double w_34554 = num(c.fn->held_()[2]); const double h4_34558 = num(c.fn->held_()[3]);  Value __34564 = c[0]; Value e_34565 = c[1]; 
return listed({listed({Value(({ double t64338 = ((x_34553 + ((num(d_34563) * w_34554) * 0.34)) - (w_34554 * 0.13)); (t64338 + (((num(e_34565) * w_34554) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t64339 = ((x_34553 + ((num(d_34563) * w_34554) * 0.34)) - (w_34554 * 0.13)); (t64339 + (((num(e_34565) * w_34554) * 0.26) / 6.0)); })), Value(h4_34558)})});
}
// function 124721
Value w3971(const Call& c) { (void)c;     Value __34777 = c[0]; Value e_34778 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_34778) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_34778) * 3.0))), Value(9.5)})});
}
// function 129433
Value w4054(const Call& c) { (void)c;     Value q2_35530 = c[0]; 
return Value((truthy(get(q2_35530, NM(1679), SITE(41050))) ? 1.0 : 0.0));
}
// function 129489
Value w4066(const Call& c) { (void)c;   const double M7_35610 = num(c.fn->held_()[0]); const double wide4_35602 = num(c.fn->held_()[1]); const double h4_35601 = num(c.fn->held_()[2]); const Value put7_35605 = c.fn->held_()[3]; const Value q2_35606 = c.fn->held_()[4]; const Value side8_35600 = c.fn->held_()[5]; const double d0_35607 = num(c.fn->held_()[6]); const Value y02_35608 = c.fn->held_()[7]; const double lean6_35611 = num(c.fn->held_()[8]); const Value seed2_35603 = c.fn->held_()[9];  const Value t67033 = listOf(c[0]); Value u_35619 = element(t67033, 0.0); Value k_35620 = element(t67033, 1.0); Value e_35621 = c[1]; 
return ({ const Value t67034 = global(NM(122), SITE(41095)); ({ const Value t67035[] = {made(SHAPE(6), {Value(M7_35610)}), Value(function(w4067, "", 2, {Value(M7_35610), Value(wide4_35602), k_35620, e_35621, Value(h4_35601), u_35619, put7_35605, q2_35606, side8_35600, Value(d0_35607), y02_35608, Value(lean6_35611), seed2_35603}, 2))}; invoke(t67034, NM(123), SITE(41096), t67035, uint32_t(2)); }); });
}
// build4 129712
Value f4094(Value sc_35850, Value L5_35851, Value P15_35852, Value at__35853, Value out10_35854, Value step5_35855) { Globals& G = *now_; 
Value w_35856 = get(sc_35850, NM(4), SITE(41307)); Value S03_35857 = get(out10_35854, NM(103), SITE(41308)); Value S110_35858 = add(S03_35857, get(out10_35854, NM(85), SITE(41309))); Value C7_35859 = construct(global(NM(653), SITE(41310)), nullptr, uint32_t(0)); Value F6_35860 = Value(function(w4095, "F6", 1, {C7_35859, sc_35850, out10_35854}, 2)); Value R6_35861 = Value(function(w4096, "R6", 3, {at__35853}, 2));
for (Walk t67355(({ const Value t67356 = w_35856; ({ const Value t67357[] = {S03_35857, S110_35858, TX(592)}; invoke(t67356, NM(100), SITE(41311), t67357, uint32_t(3)); }); })); t67355.next();) { Value b_35873 = t67355.now();
{
double a0_35874 = Jmax(num(get(b_35873, NM(103), SITE(41312))), num(S03_35857)); double a1_35875 = Jmin(num(get(b_35873, NM(101), SITE(41313))), num(S110_35858));
if (((a1_35875 - a0_35874) < 0.05)) {
continue;
}
Value X_35876 = listed({Value(a0_35874)});
{ Value s2_35879 = Value((std::ceil(((a0_35874 + 0.5) / num(step5_35855))) * num(step5_35855)));
for (; less(s2_35879, Value((a1_35875 - 0.5)), 0); (void)(s2_35879 = add(s2_35879, step5_35855))) {
(void)({ const Value t67359 = X_35876; ({ const Value t67360[] = {s2_35879}; invoke(t67359, NM(2), SITE(41314), t67360, uint32_t(1)); }); });
} }
(void)({ const Value t67361 = X_35876; ({ const Value t67362[] = {Value(a1_35875)}; invoke(t67361, NM(2), SITE(41315), t67362, uint32_t(1)); }); });
double deep4_35877 = (less(get(b_35873, NM(85), SITE(41316)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_35880 = 0.0;
for (; ({ double t67364 = (i_35880 + 1.0); less(Value(t67364), lengthOf(X_35876, SITE(41317)), 0); }); (i_35880 = (i_35880 + 1.0))) {
{
Value p_35881 = f4095(element(X_35876, i_35880), C7_35859, sc_35850, out10_35854); Value q2_35882 = f4095(element(X_35876, (i_35880 + 1.0)), C7_35859, sc_35850, out10_35854);
for (Walk t67365(listed({Value((-1.0)), Value(1.0)})); t67365.next();) { Value side8_35889 = t67365.now();
{
double s__35891 = (less(side8_35889, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t67367 = f4099(0.02, side8_35889); Value t67368 = f4099(0.02, side8_35889); f4098(t67367, 0.0, t67368, 0.17, ({ const Value t67366[] = {G.CONCRETE2_4202, Value(0.8)}; call(G.dim5_4206, undefined, t67366, uint32_t(2)); }), R6_35861, p_35881, q2_35882, at__35853, L5_35851); });
(void)({ Value t67372 = f4099(0.02, side8_35889); Value t67373 = f4099(0.55, side8_35889); f4098(t67372, 0.17, t67373, 0.17, ({ const Value t67369 = sc_35850; ({ const Value t67370[] = {({ const Value t67371[] = {G.CONCRETE2_4202, Value(1.1)}; call(G.dim5_4206, undefined, t67371, uint32_t(2)); }), Value(0.9)}; invoke(t67369, NM(512), SITE(41318), t67370, uint32_t(2)); }); }), R6_35861, p_35881, q2_35882, at__35853, L5_35851); });
(void)({ Value t67375 = f4099(0.55, side8_35889); Value t67376 = f4099(0.55, side8_35889); f4098(t67375, 0.17, t67376, (-0.5), ({ const Value t67374[] = {G.CONCRETE2_4202, Value(s__35891)}; call(G.dim5_4206, undefined, t67374, uint32_t(2)); }), R6_35861, p_35881, q2_35882, at__35853, L5_35851); });
(void)({ Value t67378 = f4099(0.55, side8_35889); Value t67379 = f4099((-1.1), side8_35889); f4098(t67378, (-0.5), t67379, (-0.72), ({ const Value t67377[] = {G.CONCRETE2_4202, Value(0.42)}; call(G.dim5_4206, undefined, t67377, uint32_t(2)); }), R6_35861, p_35881, q2_35882, at__35853, L5_35851); });
(void)({ Value t67381 = f4099((-1.1), side8_35889); Value t67382 = f4099((-1.1), side8_35889); f4098(t67381, (-0.72), t67382, (-deep4_35877), ({ const Value t67380[] = {G.CONCRETE2_4202, Value((0.68 * s__35891))}; call(G.dim5_4206, undefined, t67380, uint32_t(2)); }), R6_35861, p_35881, q2_35882, at__35853, L5_35851); });

(void)f4101(0.24, 0.82, 0.94, ({ const Value t67383[] = {G.STEEL5_4203, Value(0.86)}; call(G.dim5_4206, undefined, t67383, uint32_t(2)); }), L5_35851, R6_35861, p_35881, q2_35882, side8_35889, at__35853);
(void)f4101(0.24, 0.94, 1.1, G.STEEL5_4203, L5_35851, R6_35861, p_35881, q2_35882, side8_35889, at__35853);
(void)f4101(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L5_35851, R6_35861, p_35881, q2_35882, side8_35889, at__35853);
(void)f4101(0.26, 0.48, 0.56, ({ const Value t67384[] = {G.STEEL5_4203, Value(0.84)}; call(G.dim5_4206, undefined, t67384, uint32_t(2)); }), L5_35851, R6_35861, p_35881, q2_35882, side8_35889, at__35853);
}
}
(void)({ Value t67386 = f4096(p_35881, Value(((-num(get(p_35881, NM(768), SITE(41319)))) + 1.1)), Value((-deep4_35877)), at__35853); Value t67387 = f4096(p_35881, Value((num(get(p_35881, NM(770), SITE(41320))) - 1.1)), Value((-deep4_35877)), at__35853); Value t67388 = f4096(q2_35882, Value((num(get(q2_35882, NM(770), SITE(41321))) - 1.1)), Value((-deep4_35877)), at__35853); Value t67389 = f4096(q2_35882, Value(((-num(get(q2_35882, NM(768), SITE(41322)))) + 1.1)), Value((-deep4_35877)), at__35853); f4097(t67386, t67387, t67388, t67389, ({ const Value t67385[] = {G.CONCRETE2_4202, Value(0.36)}; call(G.dim5_4206, undefined, t67385, uint32_t(2)); }), L5_35851); });
}
} }
{ double s2_35899 = (std::ceil((a0_35874 / 4.0)) * 4.0);
for (; (s2_35899 < a1_35875); (void)(s2_35899 = (s2_35899 + 4.0))) {
{
Value p_35900 = f4095(Value(s2_35899), C7_35859, sc_35850, out10_35854);
for (Walk t67391(listed({Value((-1.0)), Value(1.0)})); t67391.next();) { Value side8_35901 = t67391.now();
(void)({ const Value t67392 = sc_35850; ({ const Value t67393[] = {L5_35851, p_35900, at__35853, Value((num(side8_35901) * num(add((less(side8_35901, Value(0.0), 0) ? get(p_35900, NM(768), SITE(41323)) : get(p_35900, NM(770), SITE(41324))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE_4204, Value(0.17)}; invoke(t67392, NM(766), SITE(41325), t67393, uint32_t(9)); }); });
}
}
} }
double n3_35878 = Jmax(1.0, Jround(({ Value t67394 = get(b_35873, NM(85), SITE(41326)); (num(t67394) / G.SPAN3_4207); })));
{ double i_35902 = 1.0;
for (; (i_35902 < n3_35878); (i_35902 = (i_35902 + 1.0))) {
{
Value s2_35903 = ({ Value t67397 = get(b_35873, NM(103), SITE(41327)); add(t67397, Value((({ Value t67396 = get(b_35873, NM(85), SITE(41328)); (num(t67396) * i_35902); }) / n3_35878))); });
if ((less(s2_35903, S03_35857, 0) || less(s2_35903, S110_35858, 3))) {
continue;
}
(void)f4102(sc_35850, L5_35851, F6_35860, R6_35861, b_35873, s2_35903, deep4_35877, out10_35854);
}
} }
for (Walk t67398(listed({listed({get(b_35873, NM(103), SITE(41329)), Value(1.0)}), listed({get(b_35873, NM(101), SITE(41330)), Value((-1.0))})})); t67398.next();) { const Value t67399 = listOf(t67398.now()); Value m3_35904 = element(t67399, 0.0); Value dir_35905 = element(t67399, 1.0);
if ((((less(m3_35904, Value((num(S03_35857) - 2.1)), 3) && less(m3_35904, add(S110_35858, Value(2.1)), 0)) && less(add(m3_35904, Value((num(dir_35905) * 2.0))), S03_35857, 3)) && less(add(m3_35904, Value((num(dir_35905) * 2.0))), S110_35858, 0))) {
{
Value p_35906 = f4095(add(m3_35904, Value((num(dir_35905) * 2.0))), C7_35859, sc_35850, out10_35854); Value g_35907 = f4095(Value((num(m3_35904) - (num(dir_35905) * 0.6))), C7_35859, sc_35850, out10_35854); double l_35908 = ((-num(get(p_35906, NM(768), SITE(41331)))) - 0.55); Value r4_35909 = add(get(p_35906, NM(770), SITE(41332)), Value(0.55)); double D11_35910 = ((-G.HEAD3_4208) - 1.0);
(void)({ Value t67401 = f4096(p_35906, Value(l_35908), Value(D11_35910), at__35853); Value t67402 = f4096(p_35906, r4_35909, Value(D11_35910), at__35853); Value t67403 = f4096(p_35906, r4_35909, Value((-0.5)), at__35853); Value t67404 = f4096(p_35906, Value(l_35908), Value((-0.5)), at__35853); f4097(t67401, t67402, t67403, t67404, ({ const Value t67400[] = {G.CONCRETE2_4202, Value(0.72)}; call(G.dim5_4206, undefined, t67400, uint32_t(2)); }), L5_35851); });
for (Walk t67405(listed({listed({Value(l_35908), Value(0.9)}), listed({r4_35909, Value(0.8)})})); t67405.next();) { const Value t67406 = listOf(t67405.now()); Value o_35911 = element(t67406, 0.0); Value k_35912 = element(t67406, 1.0);
(void)({ Value t67408 = f4096(g_35907, o_35911, Value(D11_35910), at__35853); Value t67409 = f4096(p_35906, o_35911, Value(D11_35910), at__35853); Value t67410 = f4096(p_35906, o_35911, Value(0.17), at__35853); Value t67411 = f4096(g_35907, o_35911, Value(0.17), at__35853); f4097(t67408, t67409, t67410, t67411, ({ const Value t67407[] = {G.CONCRETE2_4202, k_35912}; call(G.dim5_4206, undefined, t67407, uint32_t(2)); }), L5_35851); });
}
}
}
}
}
}
return undefined;
}
// band7 129726
Value f4098(Value o0_35884, double y02_35885, Value o1_35886, double y12_35887, Value col_35888, Value R6_35861, Value p_35881, Value q2_35882, Value at__35853, Value L5_35851) { 
return ({ Value t67425 = f4096(p_35881, ({ const Value t67421[] = {p_35881}; call(o0_35884, undefined, t67421, uint32_t(1)); }), Value(y02_35885), at__35853); Value t67426 = f4096(q2_35882, ({ const Value t67422[] = {q2_35882}; call(o0_35884, undefined, t67422, uint32_t(1)); }), Value(y02_35885), at__35853); Value t67427 = f4096(q2_35882, ({ const Value t67423[] = {q2_35882}; call(o1_35886, undefined, t67423, uint32_t(1)); }), Value(y12_35887), at__35853); f4097(t67425, t67426, t67427, f4096(p_35881, ({ const Value t67424[] = {p_35881}; call(o1_35886, undefined, t67424, uint32_t(1)); }), Value(y12_35887), at__35853), col_35888, L5_35851); });
}
// function 130075
Value w4147(const Call& c) { (void)c;     Value n3_36255 = c[0]; Value e_36256 = c[1]; 
return add(n3_36255, Value((!equal(get(e_36256, NM(729), SITE(41799)), null) ? 1.0 : 0.0)));
}
// function 130172
Value w4178(const Call& c) { (void)c;   const Value o_36262 = c.fn->held_()[0]; const Value F6_36271 = c.fn->held_()[1];  Value e_36330 = c[0]; 
return listed({get(e_36330, NM(522), SITE(42020)), Value(({ Value t68238 = ({ const Value t68236 = o_36262; ({ const Value t68237[] = {e_36330}; invoke(t68236, NM(7), SITE(42021), t68237, uint32_t(1)); }); }); (num(t68238) / num(get(F6_36271, NM(866), SITE(42022)))); }))});
}
// function 130217
Value w4203(const Call& c) { (void)c;     Value e_36398 = c[0]; 
return ({ const Value t68321 = get(e_36398, NM(58), SITE(42147)); truthy(t68321) ? t68321 : Value(!equal(get(e_36398, NM(729), SITE(42148)), null)); });
}
// function 130223
Value w4206(const Call& c) { (void)c;   const Value o_36370 = c.fn->held_()[0];   
return get(o_36370, NM(699), SITE(42152));
}
// bedOf2 130253
double f4211(Value X_36451, double v_36452, double mid6_36423, Value Q6_36414, Value cut3_36410, Value sd_36415) { Globals& G = *now_; 
return ({ double t68477 = ({ double t68476 = ({ double t68474 = (v_36452 + ({ double t68472 = (num(X_36451) - mid6_36423); (t68472 * num((equal(get(Q6_36414, NM(152), SITE(42266)), Value(21.0)) ? get(cut3_36410, NM(1068), SITE(42265)) : Value(0.0)))); })); (t68474 + (1.1 * num(({ const Value t68473[] = {sd_36415, Value(990.0), Value((num(X_36451) / 17.0))}; call(G.noise_269, undefined, t68473, uint32_t(3)); })))); }); (t68476 + (0.35 * num(({ const Value t68475[] = {sd_36415, Value(991.0), Value((num(X_36451) / 4.3))}; call(G.noise_269, undefined, t68475, uint32_t(3)); })))); }); (t68477 / num(get(Q6_36414, NM(835), SITE(42267)))); });
}
// function 130557
Value w4253(const Call& c) { (void)c;   Box* s2_36878 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36896 = c[0]; 
return Value((std::fabs(({ Value t69098 = s2_36878->v; (num(t69098) - num(get(q2_36896, NM(103), SITE(42642)))); })) < 150.0));
}
// function 130645
Value w4274(const Call& c) { (void)c;   const double X_37023 = num(c.fn->held_()[0]);  Value q3_37036 = c[0]; 
return Value(((X_37023 > (num(get(q3_37036, NM(103), SITE(42817))) - 4.0)) && less(Value(X_37023), add(get(q3_37036, NM(101), SITE(42818)), Value(4.0)), 0)));
}
// place9 130774
Value f4290(Value u_37189, Value o_37190, Value dir_37191, Value A3_37180, Value along4_37183, Value road7_37185, Value X_37173) { 
Value q2_37192 = Value(function(w4291, "q2", 1, {A3_37180, along4_37183, u_37189, road7_37185, o_37190, dir_37191}, 2));
(void)({ const Value t69598 = X_37173; set(q2_37192, NM(481), t69598, SITE(42967)); t69598; });
return q2_37192;
}
// function 130956
Value w4329(const Call& c) { (void)c;   const Value D11_37423 = c.fn->held_()[0]; const double wide4_37424 = num(c.fn->held_()[1]); const double X_37421 = num(c.fn->held_()[2]);  Value q2_37444 = c[0]; 
return Value(((equal(get(q2_37444, NM(83), SITE(43307)), TX(587)) && ({ Value t70056 = get(q2_37444, NM(522), SITE(43308)); less(t70056, add(add(D11_37423, Value(wide4_37424)), Value(60.0)), 0); })) && (std::fabs((num(get(q2_37444, NM(103), SITE(43309))) - X_37421)) < (wide4_37424 + 40.0))));
}
// at19 131311
Value f4342(Value p_37530, Value d_37531, Value a2_37522, Value m3_37524, Value S44_37521) { if (missing(d_37531)) d_37531 = Value(0.0); 
return ({ const Value t70185[] = {add(m3_37524, element(p_37530, 0.0)), element(p_37530, 1.0), add(({ const Value t70186 = S44_37521; ({ const Value t70187[] = {element(p_37530, 1.0)}; invoke(t70186, NM(140), SITE(43413), t70187, uint32_t(1)); }); }), d_37531)}; call(a2_37522, undefined, t70185, uint32_t(3)); });
}
// own9 134866
Value f4464(Value p_38592, Value c2_38593, double z_38594, Value y_38595, Value out10_38527) { 
return ({ const Value t71910 = out10_38527; ({ const Value t71911[] = {made(SHAPE(685), {p_38592, c2_38593, Value(z_38594), y_38595})}; invoke(t71910, NM(2), SITE(44230), t71911, uint32_t(1)); }); });
}
// strips 135114
Value w4497(const Call& c) { (void)c;      
return Value(array());
}
// function 137391
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_39520 = c.fn->held_()[0];  Value q2_39528 = c[0]; 
if (truthy(({ const Value t73410 = get(H7_39520, NM(295), SITE(45042)); !truthy(t73410) ? t73410 : Value((({ Value t73408 = get(q2_39528, NM(321), SITE(45043)); less(t73408, add(get(H7_39520, NM(295), SITE(45044)), Value(1.0)), 1); }) || ({ Value t73409 = get(q2_39528, NM(322), SITE(45045)); less(t73409, Value(((-num(get(H7_39520, NM(295), SITE(45046)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t73412 = ({ Value t73411 = get(q2_39528, NM(322), SITE(45047)); (num(t73411) - num(get(q2_39528, NM(321), SITE(45048)))); }); set(q2_39528, NM(4), Value(t73412), SITE(45049)); t73412; });
(void)({ const double t73414 = ({ Value t73413 = get(q2_39528, NM(369), SITE(45050)); (num(t73413) - num(get(q2_39528, NM(368), SITE(45051)))); }); set(q2_39528, NM(140), Value(t73414), SITE(45052)); t73414; });
(void)({ const Value t73417 = ({ const Value t73415[] = {({ const Value t73416[] = {get(q2_39528, NM(124), SITE(45053))}; call(G.area5_4508, undefined, t73416, uint32_t(1)); })}; call(G.abs10_4507, undefined, t73415, uint32_t(1)); }); set(q2_39528, NM(857), t73417, SITE(45054)); t73417; });
(void)({ const double t73420 = ({ Value t73419 = get(q2_39528, NM(857), SITE(45055)); (num(t73419) / Jmax(0.01, ({ Value t73418 = get(q2_39528, NM(4), SITE(45056)); (num(t73418) * num(get(q2_39528, NM(140), SITE(45057)))); }))); }); set(q2_39528, NM(204), Value(t73420), SITE(45058)); t73420; });
return Value((less(get(q2_39528, NM(4), SITE(45059)), Value(0.3), 1) && less(get(q2_39528, NM(140), SITE(45060)), Value(0.3), 1)));
}
// function 137535
Value w4586(const Call& c) { (void)c;     Value a2_39580 = c[0]; Value b_39581 = c[1]; 
return Value(({ double t73531 = ({ Value t73529 = get(a2_39580, NM(4), SITE(45244)); (num(t73529) * num(get(a2_39580, NM(140), SITE(45245)))); }); (t73531 - ({ Value t73530 = get(b_39581, NM(4), SITE(45246)); (num(t73530) * num(get(b_39581, NM(140), SITE(45247)))); })); }));
}
// clusters 138490
Value f4727(Value f3_40317) { 
Value g_40318 = ({ const Value t74771 = get(f3_40317, NM(117), SITE(46349)); ({ const Value t74772[] = {Value(function(w4728, "", 1, {}, 2))}; invoke(t74771, NM(70), SITE(46350), t74772, uint32_t(1)); }); });
(void)({ const Value t74773 = g_40318; ({ const Value t74774[] = {Value(function(w4729, "", 2, {}, 2))}; invoke(t74773, NM(21), SITE(46351), t74774, uint32_t(1)); }); });
{ double r4_40323 = 0.0;
for (; (r4_40323 < 4.0); (r4_40323 = (r4_40323 + 1.0))) {
for (Walk t74776(g_40318); t74776.next();) { Value s2_40324 = t74776.now();
for (Walk t74777(g_40318); t74777.next();) { Value q2_40325 = t74777.now();
if (((({ Value t74778 = get(s2_40324, NM(1318), SITE(46352)); !equal(t74778, get(q2_40325, NM(1318), SITE(46353))); }) && (({ double t74781 = ({ Value t74779 = get(s2_40324, NM(322), SITE(46354)); Jmin(num(t74779), num(get(q2_40325, NM(322), SITE(46355)))); }); (t74781 - ({ Value t74780 = get(s2_40324, NM(321), SITE(46356)); Jmax(num(t74780), num(get(q2_40325, NM(321), SITE(46357)))); })); }) > (-0.6))) && (({ double t74786 = ({ Value t74784 = ({ Value t74782 = get(s2_40324, NM(129), SITE(46358)); add(t74782, get(s2_40324, NM(1084), SITE(46359))); }); Jmin(num(t74784), num(({ Value t74783 = get(q2_40325, NM(129), SITE(46360)); add(t74783, get(q2_40325, NM(1084), SITE(46361))); }))); }); (t74786 - ({ Value t74785 = get(s2_40324, NM(129), SITE(46362)); Jmax(num(t74785), num(get(q2_40325, NM(129), SITE(46363)))); })); }) > (-0.9)))) {
{
double n3_40326 = ({ Value t74787 = get(s2_40324, NM(1318), SITE(46364)); Jmin(num(t74787), num(get(q2_40325, NM(1318), SITE(46365)))); });
(void)({ const double t74789 = ({ const double t74788 = n3_40326; set(q2_40325, NM(1318), Value(t74788), SITE(46366)); t74788; }); set(s2_40324, NM(1318), Value(t74789), SITE(46367)); t74789; });
}
}
}
}
} }

for (Walk t74790(get(f3_40317, NM(117), SITE(46368))); t74790.next();) { Value s2_40329 = t74790.now();
(void)({ const Value t74791 = f4730(s2_40329); set(s2_40329, NM(1318), t74791, SITE(46369)); t74791; });
}
return undefined;
}
// L5 139694
Value f4817(Value pts3_40893, double w_40894, Value col_40895, Value tone3_40879, Value c2_40874, Value m3_40877, Value x_40875, double e_40890, Value y_40876) { 
(void)({ const Value t75868 = ({ const Value t75867[] = {col_40895}; call(tone3_40879, undefined, t75867, uint32_t(1)); }); set(c2_40874, NM(289), t75868, SITE(47250)); t75868; });
(void)({ const double t75869 = Jmax(0.9, (w_40894 * num(m3_40877))); set(c2_40874, NM(290), Value(t75869), SITE(47251)); t75869; });
(void)({ const Value t75870 = c2_40874; invoke(t75870, NM(119), SITE(47252), nullptr, uint32_t(0)); });
(void)({ const Value t75871 = pts3_40893; ({ const Value t75872[] = {Value(function(w4818, "", 2, {c2_40874, x_40875, Value(e_40890), y_40876, m3_40877}, 2))}; invoke(t75871, NM(21), SITE(47253), t75872, uint32_t(1)); }); });
(void)({ const Value t75873 = c2_40874; invoke(t75873, NM(291), SITE(47254), nullptr, uint32_t(0)); });
return undefined;
}
// level2 139799
Value f4821(Value X_40930, Value m3_40923) { Globals& G = *now_; 
return ({ const Value t75913[] = {Value((less(X_40930, get(m3_40923, NM(103), SITE(47284)), 0) ? ((num(get(m3_40923, NM(103), SITE(47281))) - 500.0) - num(X_40930)) : (({ double t75914 = (num(X_40930) - num(get(m3_40923, NM(103), SITE(47282)))); (t75914 - num(get(m3_40923, NM(101), SITE(47283)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t75913, uint32_t(3)); });
}
// handmade 140046
Value f4848(Value L5_40944, Value F6_40960, Value out10_40945, Value cache2_40950, Value sc_40943, Value S03_40947) { Globals& G = *now_; 
Value bam_41037 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_41038 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4849((G.EL2_4611 - 0.75), 5.3, 0.12, L5_40944, F6_40960, bam_41037, out10_40945, cache2_40950, sc_40943, S03_40947);
(void)f4849((G.ER2_4612 + 0.7), 5.5, (-0.08), L5_40944, F6_40960, bam_41037, out10_40945, cache2_40950, sc_40943, S03_40947);
double W9_41040 = (({ double t76315 = G.ER2_4612; (t76315 - G.EL2_4611); }) + 1.5); double n3_41041 = 20.0;
{ double i_41051 = 0.0;
for (; (i_41051 < n3_41041); (i_41051 = (i_41051 + 1.0))) {
{ double j_41052 = 0.0;
for (; (j_41052 < 2.0); (j_41052 = (j_41052 + 1.0))) {
(void)({ const Value t76318 = L5_40944; ({ const Value t76319[] = {({ double t76320 = (i_41051 / n3_41041); f4851(t76320, (j_41052 * 0.42), F6_40960, W9_41040, out10_40945, cache2_40950, sc_40943, S03_40947); }), ({ double t76321 = ((i_41051 + 1.0) / n3_41041); f4851(t76321, (j_41052 * 0.42), F6_40960, W9_41040, out10_40945, cache2_40950, sc_40943, S03_40947); }), ({ double t76322 = ((i_41051 + 1.0) / n3_41041); f4851(t76322, ((j_41052 * 0.42) + 0.42), F6_40960, W9_41040, out10_40945, cache2_40950, sc_40943, S03_40947); }), ({ double t76323 = (i_41051 / n3_41041); f4851(t76323, ((j_41052 * 0.42) + 0.42), F6_40960, W9_41040, out10_40945, cache2_40950, sc_40943, S03_40947); }), (truthy(double(i32(({ double t76324 = i_41051; (t76324 + j_41052); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t76318, NM(767), SITE(47416), t76319, uint32_t(6)); }); });
} }
} }
{ double i_41053 = 0.0;
for (; (i_41053 < 46.0); (i_41053 = (i_41053 + 1.0))) {
{
double u_41054 = ((i_41053 + 0.5) / 46.0); Value p_41055 = ({ double t76326 = (num(F6_40960) - 0.07); double t76327 = ((G.EL2_4611 - 0.7) + (u_41054 * W9_41040)); f4853(Value(t76326), Value(t76327), Value(((f4850(u_41054) - 0.1) - (0.22 * std::fabs(std::sin(((u_41054 * M_PI) * 7.0)))))), out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ const Value t76328 = L5_40944; ({ const Value t76329[] = {listed({Value((num(element(p_41055, 0.0)) - 0.1)), Value((num(element(p_41055, 1.0)) - 0.1)), element(p_41055, 2.0)}), listed({add(element(p_41055, 0.0), Value(0.1)), Value((num(element(p_41055, 1.0)) - 0.1)), element(p_41055, 2.0)}), listed({add(element(p_41055, 0.0), Value(0.1)), add(element(p_41055, 1.0), Value(0.1)), element(p_41055, 2.0)}), listed({Value((num(element(p_41055, 0.0)) - 0.1)), add(element(p_41055, 1.0), Value(0.1)), element(p_41055, 2.0)}), element(gold2_41038, (truthy(Jmod(i_41053, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76328, NM(767), SITE(47417), t76329, uint32_t(6)); }); });
}
} }
for (Walk t76330(listed({listed({Value((G.EL2_4611 - 0.75)), Value(0.12)}), listed({Value((G.ER2_4612 + 0.7)), Value((-0.08))})})); t76330.next();) { const Value t76331 = listOf(t76330.now()); Value o_41056 = element(t76331, 0.0); Value l_41057 = element(t76331, 1.0);
{ double i_41058 = 0.0;
for (; (i_41058 < 26.0); (i_41058 = (i_41058 + 1.0))) {
{
double h4_41059 = (0.5 + (i_41058 * 0.16)); double t_41060 = (i_41058 * 1.1);
Value p_41061 = ({ double t76334 = ((num(F6_40960) - 0.1) - (0.03 * std::cos(t_41060))); f4853(Value(t76334), add(({ Value t76333 = add(o_41056, Value(0.06)); add(t76333, Value(((num(l_41057) * h4_41059) / 5.3))); }), Value((0.1 * std::sin(t_41060)))), Value(h4_41059), out10_40945, cache2_40950, sc_40943, S03_40947); });
(void)({ const Value t76335 = L5_40944; ({ const Value t76336[] = {listed({Value((num(element(p_41061, 0.0)) - 0.09)), Value((num(element(p_41061, 1.0)) - 0.09)), element(p_41061, 2.0)}), listed({add(element(p_41061, 0.0), Value(0.09)), Value((num(element(p_41061, 1.0)) - 0.09)), element(p_41061, 2.0)}), listed({add(element(p_41061, 0.0), Value(0.09)), add(element(p_41061, 1.0), Value(0.09)), element(p_41061, 2.0)}), listed({Value((num(element(p_41061, 0.0)) - 0.09)), add(element(p_41061, 1.0), Value(0.09)), element(p_41061, 2.0)}), element(gold2_41038, (truthy(Jmod(i_41058, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76335, NM(767), SITE(47418), t76336, uint32_t(6)); }); });
}
} }
}
for (Walk t76337(listed({Value(0.22), Value(0.5), Value(0.78)})); t76337.next();) { Value u_41062 = t76337.now();
(void)({ const Value t76338 = get(out10_40945, NM(197), SITE(47419)); ({ const Value t76339[] = {made(SHAPE(675), {({ double t76342 = (num(F6_40960) - 0.4); f4853(Value(t76342), Value(({ double t76341 = G.EL2_4611; (t76341 + (num(u_41062) * ({ double t76340 = G.ER2_4612; (t76340 - G.EL2_4611); }))); })), Value(4.0), out10_40945, cache2_40950, sc_40943, S03_40947); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t76345 = (num(F6_40960) - 0.8); f4853(Value(t76345), Value(({ double t76344 = G.EL2_4611; (t76344 + (num(u_41062) * ({ double t76343 = G.ER2_4612; (t76343 - G.EL2_4611); }))); })), Value(0.05), out10_40945, cache2_40950, sc_40943, S03_40947); })})}; invoke(t76338, NM(2), SITE(47420), t76339, uint32_t(1)); }); });
}
return undefined;
}
// slab4 139846
Value f4858(Value X0_41081, Value X1_41082, double o0_41083, Value o1_41084, Value y_41085, Value c2_41086, double k_41087, Value L5_40944, Value out10_40945, Value cache2_40950, Value sc_40943, Value S03_40947) { if (missing(k_41087)) k_41087 = 3.0; 
return ({ const Value t76364 = L5_40944; ({ const Value t76365[] = {f4853(X0_41081, Value(o0_41083), y_41085, out10_40945, cache2_40950, sc_40943, S03_40947), f4853(X0_41081, o1_41084, y_41085, out10_40945, cache2_40950, sc_40943, S03_40947), f4853(X1_41082, o1_41084, y_41085, out10_40945, cache2_40950, sc_40943, S03_40947), f4853(X1_41082, Value(o0_41083), y_41085, out10_40945, cache2_40950, sc_40943, S03_40947), c2_41086, Value(k_41087)}; invoke(t76364, NM(767), SITE(47433), t76365, uint32_t(6)); }); });
}
// X 140578
double f4924(Value v_41627, double x02_41618, double u_41619) { 
return (x02_41618 + ((num(v_41627) * u_41619) * 0.52));
}
// up6 140622
Value f4933(Value p_41652, double h4_41653) { 
return listed({element(p_41652, 0.0), add(element(p_41652, 1.0), Value(h4_41653)), element(p_41652, 2.0)});
}
// function 140870
Value w4965(const Call& c) { (void)c;   const Value w_41881 = c.fn->held_()[0]; const Value name_41884 = c.fn->held_()[1];  Value p_41887 = c[0]; 
return ({ const Value t77514 = w_41881; ({ const Value t77515[] = {get(p_41887, NM(103), SITE(48229)), Value(function(w4966, "", 1, {name_41884}, 2))}; invoke(t77514, NM(267), SITE(48230), t77515, uint32_t(2)); }); });
}
// function 140947
Value w4996(const Call& c) { Globals& G = *now_; (void)c;   const Value k_42060 = c.fn->held_()[0]; const Value mid6_42051 = c.fn->held_()[1]; const double at0_42053 = num(c.fn->held_()[2]); const Value side8_42043 = c.fn->held_()[3]; const double z_42042 = num(c.fn->held_()[4]);  const Value t77710 = listOf(c[0]); Value p_42064 = element(t77710, 0.0); Value u_42065 = element(t77710, 1.0); Value v_42066 = element(t77710, 2.0); 
return listed({(equal(k_42060, Value(1.0)) ? p_42064 : ({ const Value t77711 = p_42064; ({ const Value t77712[] = {Value(function(w4997, "", 2, {mid6_42051, k_42060}, 2))}; invoke(t77711, NM(16), SITE(48326), t77712, uint32_t(1)); }); })), listed({({ const Value t77713[] = {Value(at0_42053), u_42065, k_42060}; call(G.mix3_265, undefined, t77713, uint32_t(3)); }), ({ const Value t77714[] = {Value((num(side8_42043) * z_42042)), v_42066, k_42060}; call(G.mix3_265, undefined, t77714, uint32_t(3)); })})});
}
// function 144535
Value w5096(const Call& c) { (void)c;   const Value l_42619 = c.fn->held_()[0]; const Value o_42618 = c.fn->held_()[1];  Value a2_42620 = restArgs(c, 0); 
(void)({ const Value t79271 = l_42619; ({ const Value t79272[] = {a2_42620}; invoke(t79271, NM(2), SITE(49256), t79272, uint32_t(1)); }); });
(void)({ Arr* t79273 = array(1); spread(t79273, a2_42620); const Value t79273r = call(o_42618, undefined, t79273->a, uint32_t(t79273->n)); keep(t79273); t79273r; });
return undefined;
}
// function 144628
Value w5106(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_42563 = c.fn->held_()[0]; const Value wideOf4_42575 = c.fn->held_()[1]; const Value form2_42572 = c.fn->held_()[2]; const Value E2_42526 = c.fn->held_()[3];  Value x_42654 = c[0]; Value y_42655 = c[1]; 
Value v_42656 = ({ const Value t79302[] = {y_42655, Value(0.0), Value((num(Lh_42563) - 1.0))}; call(G.clamp4_264, undefined, t79302, uint32_t(3)); }); Value W9_42657 = ({ const Value t79303[] = {element(wideOf4_42575, std::floor(num(v_42656))), element(wideOf4_42575, (std::floor(num(v_42656)) + 1.0)), Value(Jmod(num(v_42656), 1.0))}; call(G.mix3_265, undefined, t79303, uint32_t(3)); }); double a2_42658 = std::fabs(num(x_42654)); double q2_42659 = Jmin(1.0, (a2_42658 / num(W9_42657)));
double h5_42660 = 0.0;
for (Walk t79304(form2_42572); t79304.next();) { Value e_42661 = t79304.now();
{
Value t_42662 = ({ const Value t79305[] = {Value(({ double t79307 = (num(y_42655) - num(get(e_42661, NM(368), SITE(49264)))); (t79307 / ({ Value t79306 = get(e_42661, NM(369), SITE(49265)); (num(t79306) - num(get(e_42661, NM(368), SITE(49266)))); })); }))}; call(G.clamp4_264, undefined, t79305, uint32_t(1)); }); Value m3_42663 = ({ Value t79312 = ({ const Value t79308[] = {get(e_42661, NM(321), SITE(49267)), get(e_42661, NM(322), SITE(49268)), t_42662}; call(G.mix3_265, undefined, t79308, uint32_t(3)); }); add(t79312, Value(({ double t79311 = ({ double t79309 = (2.0 * num(t_42662)); (t79309 * (1.0 - num(t_42662))); }); (t79311 * num(({ const Value t79310 = get(e_42661, NM(1966), SITE(49269)); truthy(t79310) ? t79310 : Value(0.0); }))); }))); }); double b_42664 = (truthy(get(e_42661, NM(81), SITE(49271))) ? ({ double t79313 = std::fabs((a2_42658 - num(m3_42663))); (t79313 / num(get(e_42661, NM(103), SITE(49270)))); }) : 0.0);
(void)(h5_42660 = ({ double t79322 = h5_42660; (t79322 + ({ double t79321 = ({ double t79318 = ({ Value t79315 = get(e_42661, NM(140), SITE(49272)); (num(t79315) * (truthy(get(e_42661, NM(81), SITE(49274))) ? ((b_42664 < 1.0) ? ((1.0 + std::cos((b_42664 * M_PI))) / 2.0) : 0.0) : (1.0 - f5103(Value((({ double t79314 = (a2_42658 - num(m3_42663)); (t79314 / num(get(e_42661, NM(103), SITE(49273)))); }) + 0.5)))))); }); (t79318 * (less(get(e_42661, NM(368), SITE(49277)), Value(0.0), 1) ? f5103(Value(({ double t79317 = (num(y_42655) - num(get(e_42661, NM(368), SITE(49275)))); (t79317 / num(({ const Value t79316 = get(e_42661, NM(1967), SITE(49276)); truthy(t79316) ? t79316 : Value(8.0); }))); }))) : 1.0)); }); (t79321 * f5103(Value(({ double t79320 = (num(get(e_42661, NM(369), SITE(49278))) - num(y_42655)); (t79320 / num(({ const Value t79319 = get(e_42661, NM(472), SITE(49279)); truthy(t79319) ? t79319 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t79326 = ({ double t79324 = h5_42660; (t79324 * num(({ const Value t79323[] = {Value(((num(W9_42657) - a2_42658) / 5.0))}; call(G.clamp4_264, undefined, t79323, uint32_t(1)); }))); }); (t79326 + (num(({ const Value t79325 = get(get(E2_42526, NM(164), SITE(49280)), NM(1968), SITE(49281)); !t79325.none() ? t79325 : Value(2.4); })) * (1.0 - (q2_42659 * q2_42659)))); }));
}
// function 144899
Value w5165(const Call& c) { (void)c;     Value p_42981 = c[0]; 
return Value(std::fabs(num(element(get(p_42981, NM(124), SITE(49435)), 0.0))));
}
// o 145559
Value f5273(double R6_43604, Value c2_43605, Value P15_43589) { 
return ({ const Value t80034 = P15_43589; ({ const Value t80035[] = {glue({TX(89), Value((30.0 - R6_43604)), TX(2757), Value(R6_43604), TX(1), Value(R6_43604), TX(2758), Value((30.0 + R6_43604)), TX(2757), Value(R6_43604), TX(1), Value(R6_43604), TX(2758), Value((30.0 - R6_43604)), TX(2759)}), c2_43605}; invoke(t80034, NM(116), SITE(49588), t80035, uint32_t(2)); }); });
}
// function 146499
Value w5294(const Call& c) { (void)c;   const Value b_43693 = c.fn->held_()[0]; const Value a2_43692 = c.fn->held_()[1];  Value h4_43700 = c[0]; 
return Value(((!equal(get(h4_43700, NM(83), SITE(49679)), TX(1994)) && less(get(h4_43700, NM(60), SITE(49680)), b_43693, 0)) && less(get(h4_43700, NM(129), SITE(49681)), a2_43692, 1)));
}
// lens3 147443
Value w5306(const Call& c) { Globals& G = *now_; (void)c;     const Value t80198 = c[0]; needObject(t80198); Value yaw_43753 = get(t80198, NM(858), SITE(49717)); Value pitch_43754 = get(t80198, NM(380), SITE(49718)); Value t80199 = get(t80198, NM(374), SITE(49719)); if (t80199.undef()) t80199 = Value(0.0); Value roll6_43755 = t80199; Value F6_43756 = get(t80198, NM(514), SITE(49720)); Value asp_43757 = get(t80198, NM(1971), SITE(49721)); Value t80200 = get(t80198, NM(330), SITE(49722)); if (t80200.undef()) t80200 = Value(0.0); Value cy_43758 = t80200; Value t80201 = get(t80198, NM(450), SITE(49723)); if (t80201.undef()) t80201 = Value(0.35); Value near14_43759 = t80201; Value t80202 = get(t80198, NM(57), SITE(49724)); if (t80202.undef()) t80202 = Value(60000.0); Value far8_43760 = t80202; 
double cy__43761 = std::cos(num(yaw_43753)); double sy_43762 = std::sin(num(yaw_43753)); double cp_43763 = std::cos(num(pitch_43754)); double sp_43764 = std::sin(num(pitch_43754)); double cr_43765 = std::cos(num(roll6_43755)); double sr_43766 = std::sin(num(roll6_43755));
Box* X_43767 = box(listed({Value(cy__43761), Value(0.0), Value(sy_43762)})); Value f3_43768 = listed({Value((sy_43762 * cp_43763)), Value(sp_43764), Value(((-cy__43761) * cp_43763))}); Box* Y_43769 = box(listed({Value(((-sy_43762) * sp_43764)), Value(cp_43763), Value((cy__43761 * sp_43764))}));
Value X1_43770 = ({ const Value t80203 = X_43767->v; ({ const Value t80204[] = {Value(function(w5307, "", 2, {Value(cr_43765), Value(reinterpret_cast<uint64_t>(Y_43769), 0), Value(sr_43766)}, 2))}; invoke(t80203, NM(16), SITE(49725), t80204, uint32_t(1)); }); }); Value Y1_43771 = ({ const Value t80205 = Y_43769->v; ({ const Value t80206[] = {Value(function(w5308, "", 2, {Value(cr_43765), Value(reinterpret_cast<uint64_t>(X_43767), 0), Value(sr_43766)}, 2))}; invoke(t80205, NM(16), SITE(49726), t80206, uint32_t(1)); }); });
(void)(X_43767->v = X1_43770);
(void)(Y_43769->v = Y1_43771);
Value m3_43772 = call(G.M42_4858, undefined, nullptr, uint32_t(0)); double a2_43773 = ({ Value t80207 = add(far8_43760, near14_43759); (num(t80207) / (num(far8_43760) - num(near14_43759))); }); double b_43774 = ({ double t80208 = (((-2.0) * num(far8_43760)) * num(near14_43759)); (t80208 / (num(far8_43760) - num(near14_43759))); });
{ double i_43779 = 0.0;
for (; (i_43779 < 3.0); (i_43779 = (i_43779 + 1.0))) {
{
(void)({ double t80212 = (i_43779 * 4.0); ({ const double t80211 = (num(({ Value t80210 = X_43767->v; element(t80210, i_43779); })) * num(F6_43756)); put(m3_43772, Value(t80212), Value(t80211)); t80211; }); });
(void)({ double t80216 = ((i_43779 * 4.0) + 1.0); ({ const double t80215 = ({ double t80214 = ((num(({ Value t80213 = Y_43769->v; element(t80213, i_43779); })) * num(F6_43756)) * num(asp_43757)); (t80214 + (num(cy_43758) * num(element(f3_43768, i_43779)))); }); put(m3_43772, Value(t80216), Value(t80215)); t80215; }); });
(void)({ double t80218 = ((i_43779 * 4.0) + 2.0); ({ const double t80217 = (num(element(f3_43768, i_43779)) * a2_43773); put(m3_43772, Value(t80218), Value(t80217)); t80217; }); });
(void)({ double t80220 = ((i_43779 * 4.0) + 3.0); ({ const Value t80219 = element(f3_43768, i_43779); put(m3_43772, Value(t80220), t80219); t80219; }); });
}
} }
(void)({ const double t80221 = b_43774; put(m3_43772, Value(14.0), Value(t80221)); t80221; });
(void)({ const double t80224 = ({ const double t80223 = ({ const double t80222 = 0.0; put(m3_43772, Value(15.0), Value(t80222)); t80222; }); put(m3_43772, Value(13.0), Value(t80223)); t80223; }); put(m3_43772, Value(12.0), Value(t80224)); t80224; });
return m3_43772;
}
// face7 154728
Value f5376(Value l_44500, double v_44501, Value x_44470, Value P15_44485, Value light5_44476, Value c2_44484) { Globals& G = *now_; 
(void)({ const Value t81830 = x_44470; invoke(t81830, NM(119), SITE(50869), nullptr, uint32_t(0)); });
(void)({ const Value t81831 = l_44500; ({ const Value t81832[] = {Value(function(w5377, "", 2, {x_44470, P15_44485}, 2))}; invoke(t81831, NM(21), SITE(50870), t81832, uint32_t(1)); }); });
(void)({ const Value t81833 = x_44470; invoke(t81833, NM(277), SITE(50871), nullptr, uint32_t(0)); });
(void)({ const Value t81835 = ({ const Value t81834[] = {f5373(v_44501, light5_44476, c2_44484)}; call(G.css8_5111, undefined, t81834, uint32_t(1)); }); set(x_44470, NM(27), t81835, SITE(50872)); t81835; });
(void)({ const Value t81836 = x_44470; invoke(t81836, NM(204), SITE(50873), nullptr, uint32_t(0)); });
(void)({ const Value t81838 = ({ const Value t81837[] = {f5373(v_44501, light5_44476, c2_44484)}; call(G.css8_5111, undefined, t81837, uint32_t(1)); }); set(x_44470, NM(289), t81838, SITE(50874)); t81838; });
(void)({ const double t81839 = 1.0; set(x_44470, NM(290), Value(t81839), SITE(50875)); t81839; });
(void)({ const Value t81840 = x_44470; invoke(t81840, NM(291), SITE(50876), nullptr, uint32_t(0)); });
return undefined;
}
// function 156676
Value w5432(const Call& c) { (void)c;   const Value finish2_44771 = c.fn->held_()[0];  Value p2_44778 = c[0]; 
return Value(less(p2_44778, finish2_44771, 3));
}
// function 165511
Value w5520(const Call& c) { (void)c;     Value q2_45473 = c[0]; 
return element(q2_45473, 1.0);
}
// function 171868
Value w5583(const Call& c) { (void)c;     Value f3_45830 = c[0]; 
return get(f3_45830, NM(718), SITE(53034));
}
// unswap 171672
Value w5642(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45675 = c.fn->held_()[0]; Box* own9_45650 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45646 = c.fn->held_()[2]; Box* stamp3_45649 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45644 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45643 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45636 = c.fn->held_()[6];  Value s2_45988 = c[0]; Value id_45989 = c[1]; 
(void)({ const Value t84866[] = {s2_45988}; call(free4_45675, undefined, t84866, uint32_t(1)); });
Value c2_45990 = ({ const Value t84867[] = {s2_45988, id_45989}; call(own9_45650->v, undefined, t84867, uint32_t(2)); });
(void)({ const Value t84868[] = {({ const Value t84880 = ({ const Value t84876 = ({ const Value t84873 = ({ const Value t84872 = ({ Value t84870; t84870 = ({ const Value t84871 = c2_45990; if (t84871.none()) goto L84869; get(t84871, NM(584), SITE(53475)); }); L84869: t84870; }); !truthy(t84872) ? t84872 : get(c2_45990, NM(692), SITE(53476)); }); !truthy(t84873) ? t84873 : Value(!truthy(get(c2_45990, NM(2161), SITE(53477)))); }); !truthy(t84876) ? t84876 : Value(({ Value t84875 = get(c2_45990, NM(143), SITE(53478)); less(t84875, ({ const Value t84874[] = {s2_45988}; call(stamp3_45649->v, undefined, t84874, uint32_t(1)); }), 2); })); }); !truthy(t84880) ? t84880 : Value(!truthy(({ Value t84878; t84878 = ({ const Value t84879 = get(c2_45990, NM(2148), SITE(53479)); if (t84879.none()) goto L84877; get(t84879, NM(12), SITE(53480)); }); L84877: t84878; }))); }), TX(3086)}; call(need3_45646, undefined, t84868, uint32_t(2)); });
(void)({ const Value t84881[] = {Value(!truthy(get(c2_45990, NM(2189), SITE(53481)))), TX(3099)}; call(need3_45646, undefined, t84881, uint32_t(2)); });
(void)({ const Value t84882[] = {Value(less(lengthOf(f5598(s2_45988), SITE(53482)), Value(2.0), 0)), TX(3189)}; call(need3_45646, undefined, t84882, uint32_t(2)); });
(void)({ const Value t84883[] = {Value(less(get(s2_45988, NM(2188), SITE(53483)), Value(0.0), 1)), TX(3200)}; call(need3_45646, undefined, t84883, uint32_t(2)); });
double p_45991 = (truthy(f5603(c2_45990)) ? 0.0 : G.GASKETS_5687);
(void)({ const Value t84884[] = {s2_45988, Value(p_45991)}; call(cash3_45644->v, undefined, t84884, uint32_t(2)); });
if (truthy(p_45991)) {
(void)({ const Value t84885[] = {s2_45988, Value((-p_45991)), TX(3194)}; call(pay3_45643->v, undefined, t84885, uint32_t(3)); });
}
(void)({ const Value t84888 = ({ const Value t84886 = get(s2_45988, NM(2166), SITE(53484)); ({ const Value t84887[] = {Value(function(w5643, "", 1, {c2_45990}, 2))}; invoke(t84886, NM(70), SITE(53485), t84887, uint32_t(1)); }); }); set(s2_45988, NM(2166), t84888, SITE(53486)); t84888; });
(void)({ const Value t84889 = made(SHAPE(869), {TX(3020), TX(272), Value((truthy(f5603(c2_45990)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_45990, NM(2148), t84889, SITE(53487)); t84889; });
(void)({ const Value t84890 = get(K2_45636, NM(2205), SITE(53488)); ({ const Value t84891[] = {s2_45988, id_45989}; invoke(t84890, NM(2206), SITE(53489), t84891, uint32_t(2)); }); });
return undefined;
}
// week2 172981
Value f5682(Value s2_46111, Box* begin4_46065, Box* ctx_46057, Value D11_46055, Box* CATCH_46060, Box* SPARE2_46062, Box* TELL_46061, Box* FIXED_46063, Box* n3_46056) { 
(void)f5678(s2_46111, CATCH_46060, D11_46055, SPARE2_46062, TELL_46061, FIXED_46063);
Value x_46112 = f5695(s2_46111, n3_46056, D11_46055);
if (truthy(({ const Value t85131 = ({ const bool t85130 = (less(get(x_46112, NM(126), SITE(53721)), Value(8.0), 3) && less(get(x_46112, NM(126), SITE(53722)), Value(18.0), 0)); !t85130 ? Value(t85130) : get(get(x_46112, NM(116), SITE(53723)), NM(100), SITE(53724)); }); !truthy(t85131) ? t85131 : Value(!truthy(get(get(x_46112, NM(116), SITE(53725)), NM(1098), SITE(53726)))); }))) {
{
(void)({ const double t85132 = 1.0; set(get(x_46112, NM(116), SITE(53727)), NM(1098), Value(t85132), SITE(53728)); t85132; });
(void)({ const Value t85133 = D11_46055; ({ const Value t85134[] = {s2_46111, TX(3258)}; invoke(t85133, NM(717), SITE(53729), t85134, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5682(const Call& c) { (void)c; Box* begin4_46065 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_46057 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46055 = c.fn->held_()[2]; Box* CATCH_46060 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE2_46062 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_46061 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_46063 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_46056 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f5682(c[0], begin4_46065, ctx_46057, D11_46055, CATCH_46060, SPARE2_46062, TELL_46061, FIXED_46063, n3_46056)); }
// enter 173166
Value w5739(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_46212 = c.fn->held_()[0]; const Value own9_46213 = c.fn->held_()[1]; const Value need3_46201 = c.fn->held_()[2]; const Value may_46223 = c.fn->held_()[3]; const Value terms_46226 = c.fn->held_()[4]; const Value cash3_46214 = c.fn->held_()[5]; const Value evening3_46211 = c.fn->held_()[6]; const Value day17_46228 = c.fn->held_()[7]; const Value pay3_46203 = c.fn->held_()[8]; const Value stamp3_46200 = c.fn->held_()[9]; const Value D11_46197 = c.fn->held_()[10]; const Value ready7_46210 = c.fn->held_()[11]; const Value round53_46207 = c.fn->held_()[12]; const Value speedOf_46220 = c.fn->held_()[13]; const Value wrecks_46224 = c.fn->held_()[14]; const Value worth3_46208 = c.fn->held_()[15]; const Value RIVALS2_46199 = c.fn->held_()[16]; const Value CARS7_46198 = c.fn->held_()[17];  Value s2_46291 = c[0]; Value id_46292 = c[1]; 
(void)({ const Value t85431[] = {s2_46291}; call(free4_46212, undefined, t85431, uint32_t(1)); });
Value q2_46293 = ({ Value t85433; t85433 = ({ const Value t85434 = get(s2_46291, NM(2090), SITE(54037)); if (t85434.none()) goto L85432; get(t85434, NM(219), SITE(54038)); }); L85432: t85433; }); Value c2_46294 = ({ const Value t85435[] = {s2_46291, id_46292}; call(own9_46213, undefined, t85435, uint32_t(2)); });
(void)({ const Value t85436[] = {q2_46293, TX(3296)}; call(need3_46201, undefined, t85436, uint32_t(2)); });
Value no_46295 = f5720(s2_46291, c2_46294, D11_46197, stamp3_46200, ready7_46210);
(void)({ const Value t85437[] = {Value(!truthy(no_46295)), no_46295}; call(need3_46201, undefined, t85437, uint32_t(2)); });
(void)({ const Value t85438[] = {Value(less(get(s2_46291, NM(2121), SITE(54039)), Value(0.0), 3)), TX(3297)}; call(need3_46201, undefined, t85438, uint32_t(2)); });
Value t_46296 = f5724(s2_46291, c2_46294, undefined, round53_46207, speedOf_46220, D11_46197, wrecks_46224, worth3_46208);
(void)({ const Value t85439[] = {s2_46291, get(t_46296, NM(2249), SITE(54040))}; call(cash3_46214, undefined, t85439, uint32_t(2)); });
(void)({ const Value t85440[] = {s2_46291}; call(evening3_46211, undefined, t85440, uint32_t(1)); });
Value k_46297 = ({ const Value t85441[] = {get(q2_46293, NM(80), SITE(54041))}; call(G.courseIn_5730, undefined, t85441, uint32_t(1)); }); Value rival_46298 = f5726(s2_46291, c2_46294, q2_46293, speedOf_46220, RIVALS2_46199, stamp3_46200, D11_46197, CARS7_46198);
(void)({ const Value t85444 = made(SHAPE(892), {TX(3298), TX(3298), get(k_46297, NM(91), SITE(54042)), f5728(s2_46291, stamp3_46200), get(q2_46293, NM(80), SITE(54043)), get(q2_46293, NM(104), SITE(54044)), get(c2_46294, NM(80), SITE(54045)), get(c2_46294, NM(532), SITE(54046)), TX(2397), TX(2), get(t_46296, NM(2249), SITE(54047)), get(t_46296, NM(2248), SITE(54048)), get(t_46296, NM(87), SITE(54049)), get(q2_46293, NM(2250), SITE(54050)), rival_46298, Value((1.0 + std::floor((num(({ const Value t85442[] = {({ const Value t85443 = get(s2_46291, NM(516), SITE(54051)); truthy(t85443) ? t85443 : Value(1.0); }), get(q2_46293, NM(4), SITE(54052)), Value(4160.0), get(c2_46294, NM(80), SITE(54053))}; call(G.hash_268, undefined, t85442, uint32_t(4)); })) * 1000000.0)))), Value(array()), Value(array()), Value(array()), Value(array())}); set(s2_46291, NM(2255), t85444, SITE(54054)); t85444; });
(void)({ const Value t85445[] = {s2_46291, Value((-num(get(t_46296, NM(2249), SITE(54055))))), TX(3299)}; call(pay3_46203, undefined, t85445, uint32_t(3)); });
(void)f5731(s2_46291, stamp3_46200);
Value b_46299 = f5729(s2_46291, TX(2397), made(SHAPE(893), {rival_46298}));
if (truthy(b_46299)) {
{
(void)({ const Value t85446 = b_46299; set(get(s2_46291, NM(2255), SITE(54056)), NM(2217), t85446, SITE(54057)); t85446; });
(void)({ Value t85449 = get(get(s2_46291, NM(2090), SITE(54058)), NM(2251), SITE(54059)); Value t85450 = get(b_46299, NM(152), SITE(54060)); ({ const Value t85448 = ({ const Value t85447[] = {s2_46291}; call(stamp3_46200, undefined, t85447, uint32_t(1)); }); put(t85449, t85450, t85448); t85448; }); });
}
}
return undefined;
}
// clear2 174337
Value f5863(Value p_46758, Value car3_46746) { 
return ({ const Value t86979 = ({ const Value t86977 = get(car3_46746, NM(2147), SITE(55396)); ({ const Value t86978[] = {Value(function(w5864, "", 1, {p_46758}, 2))}; invoke(t86977, NM(70), SITE(55397), t86978, uint32_t(1)); }); }); set(car3_46746, NM(2147), t86979, SITE(55398)); t86979; });
}
// settle3 175595
Value f5917(Value s0_46925, Value result_46926) { 
Value s2_46927 = ({ const Value t87646[] = {s0_46925}; call(global(NM(2203), SITE(56101)), undefined, t87646, uint32_t(1)); });
(void)f5918(s2_46927, result_46926);
return s2_46927;
}
// drop4 175712
double f5920(Value f3_46958, Value v_46959, Value start3_46947) { 
return (looseEqual(v_46959, null) ? 0.0 : Jmax(0.0, (num(element(start3_46947, f3_46958)) - num(v_46959))));
}
// function 177275
Value w6031(const Call& c) { (void)c;     Value p2_47353 = c[0]; 
return f2053(p2_47353, Value(22.0), made(SHAPE(992), {Value(0.0)}));
}
// function 177407
Value w6047(const Call& c) { (void)c;   const Value s2_47389 = c.fn->held_()[0];  Value p4_47433 = c[0]; 
return ({ const Value t89526 = p4_47433; ({ const Value t89527[] = {Value((truthy(get(s2_47389, NM(2411), SITE(57812))) ? 0.42 : 0.0)), Value(0.0), Value(function(w6048, "", 1, {s2_47389}, 2)), Value((truthy(get(s2_47389, NM(2411), SITE(57813))) ? M_PI : 0.0))}; invoke(t89526, NM(638), SITE(57814), t89527, uint32_t(4)); }); });
}
// function 177413
Value w6050(const Call& c) { (void)c;   const Value s2_47389 = c.fn->held_()[0];  Value p2_47436 = c[0]; 
(void)({ const Value t89532 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t89533[] = {Value(function(w6051, "", 2, {p2_47436, s2_47389}, 2))}; invoke(t89532, NM(21), SITE(57818), t89533, uint32_t(1)); }); });
return undefined;
}
// function 177451
Value w6063(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47455 = c[0]; 
return ({ const Value t89587[] = {p2_47455}; call(G.radio_2468, undefined, t89587, uint32_t(1)); });
}
// bury 177495
Value f6080(Value m3_47489, double y_47490, Value f3_47491, double rot_47492, double sc_47493, Value p_47475, Value X_47478, Value g_47479, Value k_47477) { if (missing(rot_47492)) rot_47492 = 0.0; if (missing(sc_47493)) sc_47493 = 1.0; 
return ({ const Value t89672 = p_47475; ({ const Value t89673[] = {({ const Value t89674[] = {m3_47489}; call(X_47478, undefined, t89674, uint32_t(1)); }), add(g_47479, Value((y_47490 * num(k_47477)))), Value(function(w6081, "", 1, {f3_47491, Value(rot_47492), Value(sc_47493)}, 2))}; invoke(t89672, NM(81), SITE(57891), t89673, uint32_t(3)); }); });
}
// function 178020
Value w6110(const Call& c) { (void)c;     Value p2_47612 = c[0]; 
return undefined;
}
// onStand 178024
Value f6112(Value p_47614, Value u_47615) { 
(void)({ const Value t89923 = p_47614; ({ const Value t89924[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t89923, NM(239), SITE(58093), t89924, uint32_t(3)); }); });
(void)({ const Value t89925 = p_47614; ({ const Value t89926[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1842), Value(0.05)}; invoke(t89925, NM(496), SITE(58094), t89926, uint32_t(3)); }); });
(void)({ const Value t89927 = p_47614; ({ const Value t89928[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1842), Value(0.055)}; invoke(t89927, NM(496), SITE(58095), t89928, uint32_t(3)); }); });
for (Walk t89929(listed({Value(0.02), Value(0.94)})); t89929.next();) { Value q2_47616 = t89929.now();
(void)({ const Value t89930 = p_47614; ({ const Value t89931[] = {q2_47616, Value(0.035), Value(0.035), TX(680)}; invoke(t89930, NM(171), SITE(58096), t89931, uint32_t(4)); }); });
}
(void)({ const Value t89932 = p_47614; ({ const Value t89933[] = {Value(0.42), Value(0.62), Value(function(w6113, "", 1, {u_47615}, 2))}; invoke(t89932, NM(638), SITE(58097), t89933, uint32_t(3)); }); });
return undefined;
}
// plan6 178449
Value f6152(Value i_47767, Value wide4_47768, Value G23_47769) { Globals& G = *now_; if (missing(wide4_47768)) wide4_47768 = Value(0.0); 
Value A3_47770 = element(G.ART2_708, i_47767); double c2_47771 = (num(({ Value t90189 = get(A3_47770, NM(394), SITE(58245)); add(t90189, get(A3_47770, NM(166), SITE(58246))); })) / 2.0); double h4_47772 = ({ double t90190 = G.HALF6_6093; Jmax(t90190, (num(lengthOf(A3_47770, SITE(58247))) / 2.0)); }); double l_47773 = ((c2_47771 - h4_47772) - 0.22); double r4_47774 = ((c2_47771 + h4_47772) + 0.2); Value W9_47775 = Value(array());
(void)f6153(TX(4250), (l_47773 - 1.66), 0.0, TX(2605), undefined, W9_47775);
(void)f6153(TX(4251), (l_47773 - 1.6), 1.62, TX(1534), undefined, W9_47775);
(void)f6153(TX(4252), (c2_47771 - 2.16), 1.34, TX(1534), undefined, W9_47775);
(void)f6153(TX(4253), (c2_47771 - 0.88), 1.96, TX(1534), undefined, W9_47775);
(void)f6153(TX(4254), (c2_47771 - 0.22), 1.44, TX(1534), undefined, W9_47775);
(void)f6153(TX(4255), (c2_47771 - 0.16), 2.1, TX(4254), made(SHAPE(287), {listed({Value(1.06), Value(0.2)})}), W9_47775);
(void)f6153(TX(4256), (c2_47771 + 1.2), 1.5, TX(1534), undefined, W9_47775);
(void)f6153(TX(1074), (c2_47771 + 1.36), 2.3, TX(1534), made(SHAPE(287), {listed({Value(0.4), Value(0.3)})}), W9_47775);
(void)f6153(TX(4257), (r4_47774 + 0.06), 0.0, TX(2605), undefined, W9_47775);
(void)f6153(TX(4258), (r4_47774 + 0.15), 0.74, TX(4257), undefined, W9_47775);
(void)f6153(TX(4259), (r4_47774 + 0.64), 0.0, TX(2605), undefined, W9_47775);
(void)f6153(TX(4260), (r4_47774 + 1.86), 0.0, TX(2605), undefined, W9_47775);
(void)f6153(TX(4261), (r4_47774 + 0.7), 1.72, TX(1534), undefined, W9_47775);
if (less(wide4_47768, Value(0.8), 1)) {
(void)f6153(TX(4262), (l_47773 - 2.5), 0.0, TX(2605), made(SHAPE(287), {listed({Value(0.74), Value(0.8)})}), W9_47775);
}
if (less(wide4_47768, Value(1.7), 1)) {
(void)f6153(TX(4263), (r4_47774 + 2.7), 0.0, TX(2605), made(SHAPE(287), {listed({Value(0.8), Value(0.9)})}), W9_47775);
}
Value R6_47777 = ({ const Value t90191[] = {({ const Value t90192 = G23_47769; truthy(t90192) ? t90192 : made(SHAPE(1016), {Value(c2_47771), made(SHAPE(754), {Value(c2_47771), Value(0.0)}), made(SHAPE(754), {Value(c2_47771), Value(0.0)})}); })}; call(G.run8_6105, undefined, t90191, uint32_t(1)); });
return made(SHAPE(1017), {W9_47775, ({ const Value t90193 = global(NM(50), SITE(58248)); ({ const Value t90194[] = {({ const Value t90195 = W9_47775; ({ const Value t90196[] = {Value(function(w6154, "", 1, {}, 2))}; invoke(t90195, NM(16), SITE(58249), t90196, uint32_t(1)); }); })}; invoke(t90193, NM(1388), SITE(58250), t90194, uint32_t(1)); }); }), Value(l_47773), Value(r4_47774), Value(c2_47771), R6_47777, listed({Value(((c2_47771 - num(R6_47777)) - 0.13)), add(add(Value(c2_47771), R6_47777), Value(0.13))}), listed({Value((c2_47771 - 1.25)), Value((c2_47771 + 1.05))}), Value((r4_47774 + 1.22)), Value((l_47773 - 0.58)), Value((l_47773 - 0.06)), ({ const bool t90198 = !!truthy(G23_47769); !t90198 ? Value(t90198) : ({ const Value t90197[] = {G23_47769}; call(G.fits_6103, undefined, t90197, uint32_t(1)); }); }), Value((r4_47774 + 0.27)), Value(Jmin((c2_47771 - 0.5), 9.0))});
}
Value w6152(const Call& c) { (void)c;  return Value(f6152(c[0], c[1], c[2])); }
// function 178790
Value w6175(const Call& c) { (void)c;     Value p2_47870 = c[0]; 
return ({ const Value t90467 = p2_47870; ({ const Value t90468[] = {Value(0.2), Value(0.28), Value(function(w6176, "", 1, {}, 2)), Value((-0.03))}; invoke(t90467, NM(638), SITE(58387), t90468, uint32_t(4)); }); });
}
// put7 180051
Value f6274(Value id_48211, double x_48212, double y_48213, Value on14_48214, Value more8_48215, Value W9_48207) { Globals& G = *now_; 
const Value t91511 = listOf(({ const Value t91510 = ({ const Value t91509 = ({ Value t91502; t91502 = ({ const Value t91503 = more8_48215; if (t91503.none()) goto L91501; get(t91503, NM(111), SITE(58906)); }); L91501: t91502; }); truthy(t91509) ? t91509 : ({ Value t91508 = G.SIZE6_6175; element(t91508, ({ const Value t91507 = ({ Value t91505; t91505 = ({ const Value t91506 = more8_48215; if (t91506.none()) goto L91504; get(t91506, NM(2407), SITE(58907)); }); L91504: t91505; }); truthy(t91507) ? t91507 : id_48211; })); }); }); truthy(t91510) ? t91510 : listed({Value(0.3), Value(0.3)}); })); Value w_48216 = element(t91511, 0.0); Value h5_48217 = element(t91511, 1.0);
(void)({ const Value t91512 = W9_48207; ({ const Value t91513[] = {({ Obj* t91514 = object(7); t91514->put(NM(80), id_48211); t91514->put(NM(7), Value(x_48212)); t91514->put(NM(8), Value(y_48213)); t91514->put(NM(4), w_48216); t91514->put(NM(140), h5_48217); t91514->put(NM(220), on14_48214); copyInto(t91514, more8_48215); Value{t91514}; })}; invoke(t91512, NM(2), SITE(58908), t91513, uint32_t(1)); }); });
return undefined;
}
// function 180367
Value w6284(const Call& c) { (void)c;     Value p2_48268 = c[0]; 
return ({ const Value t91741 = p2_48268; ({ const Value t91742[] = {TX(4539), Value(0.0), Value(0.0), Value(0.03), TX(4540)}; invoke(t91741, NM(174), SITE(59048), t91742, uint32_t(5)); }); });
}
// function 180504
Value w6315(const Call& c) { (void)c;     Value p3_48316 = c[0]; 
(void)({ const Value t91910 = p3_48316; ({ const Value t91911[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4382), Value(1.0), Value(0.012)}; invoke(t91910, NM(61), SITE(59132), t91911, uint32_t(7)); }); });
(void)({ const Value t91912 = p3_48316; ({ const Value t91913[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1902), Value(0.012)}; invoke(t91912, NM(117), SITE(59133), t91913, uint32_t(3)); }); });
return undefined;
}
// function 181871
Value w6446(const Call& c) { (void)c;     Value p2_48694 = c[0]; 
(void)({ const Value t92779 = p2_48694; ({ const Value t92780[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1866), Value(0.014)}; invoke(t92779, NM(117), SITE(59637), t92780, uint32_t(3)); }); });
for (Walk t92781(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t92781.next();) { Value a2_48695 = t92781.now();
(void)({ const Value t92782 = p2_48694; ({ const Value t92783[] = {listed({listed({a2_48695, Value(0.11)}), listed({a2_48695, Value(0.17)})}), TX(1866), Value(0.006)}; invoke(t92782, NM(117), SITE(59638), t92783, uint32_t(3)); }); });
}
return undefined;
}
// view 182080
Value w6516(const Call& c) { Globals& G = *now_; (void)c;   const double c1_48902 = num(c.fn->held_()[0]); const double c22_48903 = num(c.fn->held_()[1]); const Value v_48898 = c.fn->held_()[2]; const Value m3_48900 = c.fn->held_()[3]; const Value G23_48897 = c.fn->held_()[4]; const Value P15_48896 = c.fn->held_()[5];  Value t_48907 = c[0]; 
return (truthy(({ const Value t93157[] = {t_48907, Value(c1_48902), Value(c22_48903)}; call(G.on7_6225, undefined, t93157, uint32_t(3)); })) ? (truthy(v_48898) ? listed({add(element(m3_48900, 0.0), Value(0.05)), element(m3_48900, 1.0), Value(5.2)}) : listed({add(get(G23_48897, NM(186), SITE(59902)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P15_48896, NM(186), SITE(59903)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// function 182707
Value w6649(const Call& c) { (void)c;   const Value id_49440 = c.fn->held_()[0]; const Value q2_49444 = c.fn->held_()[1];  Value l_49446 = c[0]; 
return (equal(element(l_49446, 2.0), id_49440) ? listed({element(l_49446, 0.0), element(l_49446, 1.0), q2_49444}) : l_49446);
}
// function 182718
Value w6652(const Call& c) { (void)c;     Value q2_49453 = c[0]; 
return (truthy(element(q2_49453, 4.0)) ? ({ Arr* t94143 = array(2); spread(t94143, ({ const Value t94144 = q2_49453; ({ const Value t94145[] = {Value(0.0), Value(4.0)}; invoke(t94144, NM(74), SITE(60493), t94145, uint32_t(2)); }); })); t94143->push(Value(4.0)); Value{t94143}; }) : q2_49453);
}
// function 183467
Value w6664(const Call& c) { (void)c;   const Value R6_49505 = c.fn->held_()[0];  Value v_49514 = c[0]; Value i_49515 = c[1]; 
return Value((num(v_49514) - num(element(get(R6_49505, NM(144), SITE(60564)), i_49515))));
}
// view 185304
Value w6724(const Call& c) { (void)c;   const double cut3_49780 = num(c.fn->held_()[0]); const Value e_49777 = c.fn->held_()[1]; const Value G23_49776 = c.fn->held_()[2]; const Value a2_49778 = c.fn->held_()[3];  Value t_49782 = c[0]; 
return (less(t_49782, Value(cut3_49780), 0) ? listed({add(get(e_49777, NM(7), SITE(60979)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G23_49776, NM(394), SITE(60980)), a2_49778), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// function 196836
Value w6876(const Call& c) { Globals& G = *now_; (void)c;     Value k_50359 = c[0]; 
return glue({TX(3000), Value(((num(k_50359) * 4.0) + 0.5)), TX(2988), Value((11.0 - (2.5 * num(k_50359)))), TX(5190), Value((4.0 + (2.5 * num(k_50359)))), TX(5191), Value((less(k_50359, get(G.S43_6792, NM(677), SITE(62594)), 2) ? 1.0 : 0.28)), TX(3002)});
}
// back 89
Value w6962(const Call& c) { (void)c; Value self = c.self;    Value kind3_50584 = c[0]; Value v_50585 = c[1]; 
const Value t98007 = listOf(element(get(self, NM(780), SITE(64302)), kind3_50584)); Value k_50586 = element(t98007, 0.0); Value t98008 = element(t98007, 2.0); if (t98008.undef()) t98008 = Value(0.0); Value p_50587 = t98008;
return Value(((num(v_50585) - num(p_50587)) / num(k_50586)));
}
// tell 277
Value w6974(const Call& c) { Globals& G = *now_; (void)c;     Value y_50622 = c[0]; Value t98163 = c[1]; if (t98163.undef()) t98163 = Value(8.0); Value r4_50623 = t98163; Value t98164 = c[2]; if (t98164.undef()) t98164 = Value(8.0); Value l_50624 = t98164; 
(void)(l_50624 = Value(Jround(num(l_50624))));
if ((std::fabs(({ Value t98165 = l_50624; (num(t98165) - num(G.from_45)); })) >= 4.0)) {
{
(void)(G.from_45 = l_50624);
(void)({ const Value t98166 = get(get(global(NM(5), SITE(64448)), NM(6), SITE(64449)), NM(22), SITE(64450)); ({ const Value t98167[] = {TX(5377), add(l_50624, TX(8))}; invoke(t98166, NM(23), SITE(64451), t98167, uint32_t(2)); }); });
}
}
double n3_50625 = Jround((num(global(NM(10), SITE(64452))) - num(y_50622))); double q2_50626 = Jround(num(r4_50623));
if ((std::fabs((n3_50625 - G.said_43)) >= 6.0)) {
{
(void)(G.said_43 = n3_50625);
(void)({ const Value t98168 = get(get(global(NM(5), SITE(64453)), NM(6), SITE(64454)), NM(22), SITE(64455)); ({ const Value t98169[] = {TX(5378), add(Value(n3_50625), TX(8))}; invoke(t98168, NM(23), SITE(64456), t98169, uint32_t(2)); }); });
}
}
if (!(q2_50626 == G.edge_44)) {
{
(void)(G.edge_44 = q2_50626);
(void)({ const Value t98170 = get(get(global(NM(5), SITE(64457)), NM(6), SITE(64458)), NM(22), SITE(64459)); ({ const Value t98171[] = {TX(5379), add(Value(q2_50626), TX(8))}; invoke(t98170, NM(23), SITE(64460), t98171, uint32_t(2)); }); });
}
}
return undefined;
}
// raced 752
Value w7041(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50825 = c[0]; Value t_50826 = c[1]; Value calm2_50827 = c[2]; Value all__50828 = c[3]; 
Value id_50829 = ({ Value t98699 = ({ Value t98696 = ({ Value t98693 = get(G.U_21, NM(1230), SITE(64991)); add(t98693, get(G.U_21, NM(126), SITE(64992))); }); add(t98696, ({ const Value t98694 = G.U_21; ({ const Value t98695[] = {TX(5297)}; invoke(t98694, NM(91), SITE(64993), t98695, uint32_t(1)); }); })); }); add(t98699, ({ const Value t98697 = G.U_21; ({ const Value t98698[] = {TX(2824)}; invoke(t98697, NM(91), SITE(64994), t98698, uint32_t(1)); }); })); });
if ((!equal(({ Value t98701; t98701 = ({ const Value t98702 = G.ran_93; if (t98702.none()) goto L98700; get(t98702, NM(1146), SITE(64995)); }); L98700: t98701; }), car3_50825) || !equal(get(G.ran_93, NM(80), SITE(64996)), id_50829))) {
{
Value all6_50833 = ({ const Value t98703[] = {car3_50825}; call(G.byKey_89, undefined, t98703, uint32_t(1)); });
(void)(G.ran_93 = made(SHAPE(1264), {car3_50825, id_50829, ({ const Value t98706 = ({ const Value t98704 = G.RUN_91; ({ const Value t98705[] = {Value(0.0), Value(4.0)}; invoke(t98704, NM(74), SITE(64997), t98705, uint32_t(2)); }); }); ({ const Value t98707[] = {Value(function(w7042, "", 1, {all6_50833}, 2))}; invoke(t98706, NM(16), SITE(64998), t98707, uint32_t(1)); }); })}));
}
}
Value dry6_50830 = ({ const Value t98708[] = {t_50826, car3_50825}; call(G.thirsty_92, undefined, t98708, uint32_t(2)); }); double n3_50831 = (equal(get(G.HUD_71, NM(474), SITE(65000)), Value(0.0)) ? 4.0 : (truthy(({ const bool t98709 = equal(get(G.HUD_71, NM(474), SITE(64999)), Value(1.0)); t98709 ? Value(t98709) : all__50828; })) ? 2.0 : 0.0)); Value shot3_50832 = ({ const Value t98712 = ({ const Value t98711 = ({ const Value t98710 = get(G.HUD_71, NM(2304), SITE(65001)); !truthy(t98710) ? t98710 : Value(less(get(G.HUD_71, NM(474), SITE(65002)), Value(0.0), 1)); }); !truthy(t98711) ? t98711 : Value(!truthy(get(G.HUD_71, NM(147), SITE(65003)))); }); !truthy(t98712) ? t98712 : Value(!truthy(all__50828)); });
return ({ Arr* t98713 = array(3); spread(t98713, ({ const Value t98716 = ({ const Value t98714 = get(G.ran_93, NM(207), SITE(65004)); ({ const Value t98715[] = {Value(0.0), Value(n3_50831)}; invoke(t98714, NM(74), SITE(65005), t98715, uint32_t(2)); }); }); ({ const Value t98717[] = {Value(function(w7043, "", 2, {shot3_50832, t_50826, calm2_50827}, 2))}; invoke(t98716, NM(16), SITE(65006), t98717, uint32_t(1)); }); })); spread(t98713, (truthy(({ const Value t98719 = shot3_50832; !truthy(t98719) ? t98719 : Value(!truthy(n3_50831)); })) ? listed({({ const Value t98718[] = {t_50826}; call(G.nitrous_84, undefined, t98718, uint32_t(1)); })}) : Value(array()))); spread(t98713, (truthy(({ const Value t98724 = ({ const bool t98723 = (n3_50831 == 4.0); t98723 ? Value(t98723) : dry6_50830; }); truthy(t98724) ? t98724 : get(G.HUD_71, NM(147), SITE(65011)); })) ? listed({listed({TX(5198), ({ const Value t98720[] = {get(t_50826, NM(2596), SITE(65007))}; call(G.litres_90, undefined, t98720, uint32_t(1)); }), ({ const Value t98721 = G.U_21; ({ const Value t98722[] = {TX(5324)}; invoke(t98721, NM(91), SITE(65008), t98722, uint32_t(1)); }); }), (truthy(dry6_50830) ? get(G.C_30, NM(32), SITE(65009)) : get(G.C_30, NM(39), SITE(65010))), TX(2902)})}) : Value(array()))); Value{t98713}; });
}
// glare 841
Value w7058(const Call& c) { Globals& G = *now_; (void)c;     Value mic_50900 = c[0]; Value ride6_50901 = c[1]; 
(void)({ Value t98842 = G.HUD_71; ({ const Value t98841 = (truthy(({ const bool t98840 = equal(mic_50900, Value(1.0)); !t98840 ? Value(t98840) : ({ Value t98838; t98838 = ({ const Value t98839 = ride6_50901; if (t98839.none()) goto L98837; get(t98839, NM(2641), SITE(65092)); }); L98837: t98838; }); })) ? ({ const Value t98835[] = {Value(((num(({ const Value t98836 = get(ride6_50901, NM(1232), SITE(65091)); truthy(t98836) ? t98836 : Value(0.0); })) - 0.5) * 3.0))}; call(G.clamp_34, undefined, t98835, uint32_t(1)); }) : Value(0.0)); set(t98842, NM(1452), t98841, SITE(65093)); t98841; }); });
return undefined;
}
// function 948
Value w7077(const Call& c) { (void)c;   const Value car3_50975 = c.fn->held_()[0];  Value k_50980 = c[0]; 
return ((equal(k_50980, TX(5411)) && less(({ Value t99039; t99039 = ({ const Value t99040 = get(car3_50975, NM(2359), SITE(65240)); if (t99040.none()) goto L99038; get(t99040, NM(2304), SITE(65241)); }); L99038: t99039; }), Value(0.0), 1)) ? TX(1262) : (truthy(({ const bool t99037 = equal(k_50980, TX(199)); !t99037 ? Value(t99037) : get(car3_50975, NM(1574), SITE(65239)); })) ? TX(5385) : k_50980));
}
// function 1821
Value w7197(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51602 = c.fn->held_()[0];  Value f3_51607 = c[0]; Value i_51608 = c[1]; 
return ({ const Value t100361 = p_51602; ({ Arr* t100362 = array(6); spread(t100362, element(get(self, NM(552), SITE(66321)), i_51608)); t100362->push(Value(20.0)); t100362->push(Value((-125.0))); t100362->push(Value(125.0)); t100362->push(f3_51607); t100362->push(TX(5655)); const Value t100362r = invoke(t100361, NM(2753), SITE(66322), t100362->a, uint32_t(t100362->n)); keep(t100362); t100362r; }); });
}
// function 2545
Value w7247(const Call& c) { (void)c;   const Value p_51987 = c.fn->held_()[0];  const Value t101406 = listOf(c[0]); Value c2_51999 = element(t101406, 0.0); Value on14_52000 = element(t101406, 1.0); Value i_52001 = c[1]; 
return ({ const Value t101407 = p_51987; ({ const Value t101408[] = {Value(((-24.0) + (num(i_52001) * 16.0))), Value(80.0), Value(4.0), (truthy(on14_52000) ? c2_51999 : TX(409))}; invoke(t101407, NM(349), SITE(66938), t101408, uint32_t(4)); }); });
}
// back 5516
Value w7486(const Call& c) { Globals& G = *now_; (void)c;     Value p_53469 = c[0]; Value S44_53470 = c[1]; Value D11_53471 = c[2]; 
(void)({ const Value t104885 = p_53469; ({ const Value t104886[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5780), TX(5883), Value(1.4)}; invoke(t104885, NM(509), SITE(69075), t104886, uint32_t(5)); }); });
(void)({ const Value t104887 = p_53469; ({ const Value t104888[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(6336)}; invoke(t104887, NM(509), SITE(69076), t104888, uint32_t(3)); }); });
(void)({ const Value t104889 = p_53469; ({ const Value t104890[] = {Value(50.0), Value(3.0), Value(87.0), TX(6337)}; invoke(t104889, NM(349), SITE(69077), t104890, uint32_t(4)); }); });
(void)({ const Value t104891 = p_53469; ({ const Value t104892[] = {Value(50.0), Value(3.0), Value(85.6), TX(6338), TX(5580)}; invoke(t104891, NM(925), SITE(69078), t104892, uint32_t(5)); }); });
(void)({ const Value t104893 = p_53469; ({ const Value t104894[] = {S44_53470, Value(83.0), made(SHAPE(1297), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(6339), TX(6339), TX(6340)}), TX(5589)})}; invoke(t104893, NM(2748), SITE(69079), t104894, uint32_t(3)); }); });
(void)({ const Value t104895 = p_53469; ({ const Value t104896[] = {S44_53470, get(S44_53470, NM(24), SITE(69080)), get(S44_53470, NM(130), SITE(69081)), Value(84.2), Value(2.6), TX(5589)}; invoke(t104895, NM(1121), SITE(69082), t104896, uint32_t(6)); }); });
(void)({ const Value t104897 = p_53469; ({ const Value t104898[] = {S44_53470, Value(60.0), Value(13.5), TX(6339), made(SHAPE(1298), {made(SHAPE(1271), {Value(0.72), Value(0.13), Value(0.5)}), TX(6341)})}; invoke(t104897, NM(2749), SITE(69083), t104898, uint32_t(5)); }); });
(void)({ const Value t104899 = p_53469; ({ const Value t104900[] = {add(TX(5796), get(S44_53470, NM(2750), SITE(69084))), Value(50.0), Value(32.0), Value(8.0), TX(6342)}; invoke(t104899, NM(440), SITE(69085), t104900, uint32_t(5)); }); });
(void)({ const Value t104901 = p_53469; ({ const Value t104902[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(6343), TX(6344)}; invoke(t104901, NM(154), SITE(69086), t104902, uint32_t(7)); }); });
for (Walk t104903(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t104905[] = {D11_53471}; call(G.two_160, undefined, t104905, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(4147)}), listed({Value((-109.0)), Value(27.0), TX(5492)}), listed({Value((-61.0)), Value(27.0), TX(5491)})})); t104903.next();) { const Value t104904 = listOf(t104903.now()); Value px3_53472 = element(t104904, 0.0); Value py2_53473 = element(t104904, 1.0); Value n3_53474 = element(t104904, 2.0);
(void)({ const Value t104906 = p_53469; ({ const Value t104907[] = {px3_53472, py2_53473, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1355), {Value(4.0), n3_53474, TX(6339), TX(6337), Value(1.2), (equal(n3_53474, TX(5492)) ? TX(5589) : null), Value(8.4), Value(0.56)})}; invoke(t104906, NM(589), SITE(69087), t104907, uint32_t(6)); }); });
}
return undefined;
}
// lit 7154
Value w7643(const Call& c) { (void)c;   const bool on14_54214 = truthy(c.fn->held_()[0]); const bool test_54227 = truthy(c.fn->held_()[1]); const double rpm_54228 = num(c.fn->held_()[2]);  Value f3_54258 = c[0]; 
return Value((on14_54214 && (test_54227 || less(Value(rpm_54228), f3_54258, 3))));
}
// spoken 7280
Value w7652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54312 = c[0]; Value L5_54313 = c[1]; Value v_54314 = c[2]; 
double y_54315 = (num(get(L5_54313, NM(2096), SITE(71018))) - 21.0); const Value t107464 = listOf(get(self, NM(2768), SITE(71019))); Value g_54316 = element(t107464, 0.0); Value s2_54317 = element(t107464, 1.0); const Value t107465 = listOf(get(L5_54313, NM(2781), SITE(71020))); Value a2_54318 = element(t107465, 0.0); Value b_54319 = element(t107465, 1.0);
(void)({ const Value t107466 = TX(2630); set(x_54312, NM(1897), t107466, SITE(71021)); t107466; });
if (truthy(({ const Value t107467 = g_54316; !truthy(t107467) ? t107467 : b_54319; }))) {
{
(void)({ const Value t107470 = ({ const Value t107468[] = {({ const Value t107469[] = {Value((num(get(a2_54318, NM(61), SITE(71022))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_136, undefined, t107469, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t107468, uint32_t(2)); }); set(x_54312, NM(26), t107470, SITE(71023)); t107470; });
(void)({ const Value t107471 = get(G.C_30, NM(211), SITE(71024)); set(x_54312, NM(27), t107471, SITE(71025)); t107471; });
(void)({ const Value t107472 = TX(11); set(x_54312, NM(31), t107472, SITE(71026)); t107472; });
(void)({ const Value t107473 = x_54312; ({ const Value t107474[] = {Value(toStr(get(v_54314, NM(38), SITE(71027)))), Value((num(({ Value t107475 = get(a2_54318, NM(302), SITE(71028)); add(t107475, get(b_54319, NM(302), SITE(71029))); })) / 2.0)), Value((y_54315 + 4.0))}; invoke(t107473, NM(33), SITE(71030), t107474, uint32_t(3)); }); });
}
} else {
if (truthy(g_54316)) {
{
(void)({ const Value t107477 = ({ const Value t107476[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t107476, uint32_t(2)); }); set(x_54312, NM(26), t107477, SITE(71031)); t107477; });
(void)({ const Value t107478 = get(G.C_30, NM(211), SITE(71032)); set(x_54312, NM(27), t107478, SITE(71033)); t107478; });
(void)({ const Value t107479 = TX(13); set(x_54312, NM(31), t107479, SITE(71034)); t107479; });
(void)({ const Value t107480 = x_54312; ({ const Value t107481[] = {Value(toStr(get(v_54314, NM(38), SITE(71035)))), Value((({ Value t107482 = get(L5_54313, NM(331), SITE(71036)); (num(t107482) - num(get(L5_54313, NM(295), SITE(71037)))); }) + 2.0)), Value(y_54315)}; invoke(t107480, NM(33), SITE(71038), t107481, uint32_t(3)); }); });
}
}
}
Value tight2_54320 = ({ const Value t107483 = get(G.EYE_113, NM(654), SITE(71039)); !truthy(t107483) ? t107483 : Value(less(global(NM(9), SITE(71040)), Value(380.0), 0)); }); double e_54321 = (truthy(tight2_54320) ? 8.0 : 0.0);
if (truthy(({ const Value t107487 = s2_54317; !truthy(t107487) ? t107487 : Value(!truthy(({ const Value t107486 = tight2_54320; !truthy(t107486) ? t107486 : Value(!truthy(({ const Value t107484 = get(get(global(NM(5), SITE(71041)), NM(6), SITE(71042)), NM(18), SITE(71043)); ({ const Value t107485[] = {TX(1951)}; invoke(t107484, NM(2097), SITE(71044), t107485, uint32_t(1)); }); }))); }))); }))) {
{
(void)({ const Value t107489 = ({ const Value t107488[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t107488, uint32_t(2)); }); set(x_54312, NM(26), t107489, SITE(71045)); t107489; });
(void)({ const Value t107490 = get(G.C_30, NM(215), SITE(71046)); set(x_54312, NM(27), t107490, SITE(71047)); t107490; });
(void)({ const Value t107491 = TX(9); set(x_54312, NM(31), t107491, SITE(71048)); t107491; });
double X_54322 = ({ Value t107493 = ({ Value t107492 = get(L5_54313, NM(331), SITE(71049)); add(t107492, get(L5_54313, NM(295), SITE(71050))); }); (num(t107493) - (truthy(get(self, NM(34), SITE(71051))) ? 0.0 : 7.0)); });
(void)({ const Value t107494 = x_54312; ({ const Value t107495[] = {get(v_54314, NM(2755), SITE(71052)), Value(X_54322), Value((y_54315 + e_54321))}; invoke(t107494, NM(33), SITE(71053), t107495, uint32_t(3)); }); });
(void)({ Value t107497 = get(v_54314, NM(1119), SITE(71054)); Value t107498 = ({ const Value t107496[] = {Value((truthy(e_54321) ? 17.0 : 22.0)), Value(600.0)}; call(G.F_31, undefined, t107496, uint32_t(2)); }); f4(x_54312, t107497, Value(X_54322), Value(((y_54315 - 11.0) + e_54321)), t107498, get(G.C_30, NM(39), SITE(71055)), undefined); });
}
}
(void)({ const Value t107499 = TX(13); set(x_54312, NM(31), t107499, SITE(71056)); t107499; });
return undefined;
}
// on 7881
Value w7722(const Call& c) { Globals& G = *now_; (void)c;     Value p_54631 = c[0]; Value v_54632 = c[1]; 
Value I2_54633 = TX(6754);
(void)({ const Value t108020 = p_54631; ({ const Value t108021[] = {TX(622), Value((-7.2)), Value(0.0), Value(1.9), I2_54633}; invoke(t108020, NM(1630), SITE(71532), t108021, uint32_t(5)); }); });
(void)({ const Value t108022[] = {p_54631, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_54632, NM(685), SITE(71533)), I2_54633, TX(6755)}; call(G.bar_214, undefined, t108022, uint32_t(8)); });
(void)({ const Value t108023 = p_54631; ({ const Value t108024[] = {TX(5976), Value(1.2), Value(0.0), Value(1.9), I2_54633}; invoke(t108023, NM(1630), SITE(71534), t108024, uint32_t(5)); }); });
(void)({ const Value t108025[] = {p_54631, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_54632, NM(777), SITE(71535))) - 40.0) / 90.0)), (less(get(v_54632, NM(777), SITE(71536)), Value(116.0), 1) ? TX(6756) : I2_54633), TX(6755)}; call(G.bar_214, undefined, t108025, uint32_t(8)); });
return undefined;
}
// ink2 8149
Value f7766(Value day17_54773, Value night11_54774, Value a2_54775, Value tone3_54758, Value glow4_54759) { Globals& G = *now_; 
return ({ const Value t108411[] = {f7764(day17_54773, night11_54774, tone3_54758, glow4_54759), a2_54775}; call(G.css_193, undefined, t108411, uint32_t(2)); });
}
Value w7766(const Call& c) { (void)c; const Value tone3_54758 = c.fn->held_()[0]; const Value glow4_54759 = c.fn->held_()[1]; return Value(f7766(c[0], c[1], c[2], tone3_54758, glow4_54759)); }
// shine 8241
Value w7770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54801 = c[0]; Value glow4_54802 = c[1]; Value D11_54803 = c[2]; 
if (!less(glow4_54802, Value(0.02), 1)) {
return undefined;
}
Value l_54804 = ({ const Value t108432 = ({ const Value t108430 = get(self, NM(207), SITE(71951)); ({ const Value t108431[] = {Value(function(w7771, "", 1, {}, 2))}; invoke(t108430, NM(70), SITE(71952), t108431, uint32_t(1)); }); }); ({ const Value t108433[] = {Value(function(w7772, "", 1, {}, 2))}; invoke(t108432, NM(16), SITE(71953), t108433, uint32_t(1)); }); });
if (truthy(({ const Value t108434 = D11_54803; !truthy(t108434) ? t108434 : Value(!truthy(get(D11_54803, NM(150), SITE(71954)))); }))) {
(void)({ const Value t108435 = l_54804; ({ const Value t108436[] = {listed({get(D11_54803, NM(7), SITE(71955)), Value((-num(get(D11_54803, NM(8), SITE(71956))))), get(D11_54803, NM(61), SITE(71957)), ({ const Value t108445 = ({ const Value t108444 = ({ Value t108438; t108438 = ({ const Value t108439 = element(get(self, NM(207), SITE(71958)), 0.0); if (t108439.none()) goto L108437; get(t108439, NM(126), SITE(71959)); }); L108437: t108438; }); truthy(t108444) ? t108444 : ({ Value t108441; t108441 = ({ const Value t108443 = ({ const Value t108442 = element(get(self, NM(207), SITE(71960)), 0.0); if (t108442.none()) goto L108440; get(t108442, NM(2795), SITE(71961)); }); if (t108443.none()) goto L108440; element(t108443, 0.0); }); L108440: t108441; }); }); truthy(t108445) ? t108445 : TX(6612); })})}; invoke(t108435, NM(2), SITE(71962), t108436, uint32_t(1)); }); });
}
(void)({ const Value t108446 = x_54801; invoke(t108446, NM(35), SITE(71963), nullptr, uint32_t(0)); });
(void)({ const Value t108447 = TX(494); set(x_54801, NM(468), t108447, SITE(71964)); t108447; });
for (Walk t108448(l_54804); t108448.next();) { const Value t108449 = listOf(t108448.now()); Value X_54807 = element(t108449, 0.0); Value Y_54808 = element(t108449, 1.0); Value r4_54809 = element(t108449, 2.0); Value n3_54810 = element(t108449, 3.0);
{
Value q2_54811 = ({ const Value t108450[] = {n3_54810}; call(G.rgb_192, undefined, t108450, uint32_t(1)); }); Value y_54812 = add(Y_54808, Value((num(r4_54809) * 0.22))); double R6_54813 = (num(r4_54809) * 1.9); Value g_54814 = ({ const Value t108451 = x_54801; ({ const Value t108452[] = {X_54807, y_54812, Value((num(r4_54809) * 0.7)), X_54807, y_54812, Value(R6_54813)}; invoke(t108451, NM(44), SITE(71965), t108452, uint32_t(6)); }); });
for (Walk t108453(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t108453.next();) { const Value t108454 = listOf(t108453.now()); Value at19_54815 = element(t108454, 0.0); Value a2_54816 = element(t108454, 1.0);
(void)({ const Value t108455 = g_54814; ({ const Value t108456[] = {at19_54815, ({ const Value t108457[] = {q2_54811, Value((num(a2_54816) * num(glow4_54802)))}; call(G.css_193, undefined, t108457, uint32_t(2)); })}; invoke(t108455, NM(45), SITE(71966), t108456, uint32_t(2)); }); });
}
(void)({ const Value t108458 = x_54801; invoke(t108458, NM(35), SITE(71967), nullptr, uint32_t(0)); });
(void)({ const Value t108459 = x_54801; invoke(t108459, NM(119), SITE(71968), nullptr, uint32_t(0)); });
(void)({ const Value t108460 = x_54801; ({ const Value t108461[] = {Value((num(X_54807) - R6_54813)), Value((num(Y_54808) - (num(r4_54809) * 1.36))), Value((2.0 * R6_54813)), Value((num(r4_54809) * 3.6))}; invoke(t108460, NM(120), SITE(71969), t108461, uint32_t(4)); }); });
(void)({ const Value t108462 = x_54801; invoke(t108462, NM(121), SITE(71970), nullptr, uint32_t(0)); });
(void)({ const Value t108463 = g_54814; set(x_54801, NM(27), t108463, SITE(71971)); t108463; });
(void)({ const Value t108464 = x_54801; invoke(t108464, NM(119), SITE(71972), nullptr, uint32_t(0)); });
(void)({ const Value t108465 = x_54801; ({ const Value t108466[] = {X_54807, y_54812, Value(R6_54813), Value(0.0), Value(G.TAU3_187)}; invoke(t108465, NM(275), SITE(71973), t108466, uint32_t(5)); }); });
(void)({ const Value t108467 = x_54801; invoke(t108467, NM(204), SITE(71974), nullptr, uint32_t(0)); });
(void)({ const Value t108468 = x_54801; invoke(t108468, NM(40), SITE(71975), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108469 = x_54801; invoke(t108469, NM(40), SITE(71976), nullptr, uint32_t(0)); });
return undefined;
}
// function 8639
Value w7817(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_55070 = c[0]; 
return ({ const Value t109141 = self; ({ const Value t109142[] = {TX(5299), t_55070}; invoke(t109141, NM(2832), SITE(72635), t109142, uint32_t(2)); }); });
}
// function 8916
Value w7857(const Call& c) { (void)c;   const Value v_55173 = c.fn->held_()[0];  const Value t109496 = listOf(c[0]); Value w_55174 = element(t109496, 0.0); Value g_55175 = element(t109496, 1.0); Value i_55176 = c[1]; 
return listed({(equal(i_55176, Value(1.0)) ? TX(6824) : (equal(i_55176, Value(2.0)) ? TX(6825) : w_55174)), element(v_55173, i_55176), g_55175});
}
// noise2 9042
Value w7880(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55256 = c[0]; Value k_55257 = c[1]; Value x_55258 = c[2]; Value y_55259 = c[3]; 
double i_55260 = std::floor(num(x_55258)); double j_55261 = std::floor(num(y_55259)); Value u_55262 = ({ const Value t109698[] = {Value((num(x_55258) - i_55260))}; call(G.S2_266, undefined, t109698, uint32_t(1)); });
return Value(((num(({ const Value t109699[] = {({ const Value t109700[] = {({ const Value t109701[] = {seed2_55256, k_55257, Value(i_55260), Value(j_55261)}; call(G.hash_268, undefined, t109701, uint32_t(4)); }), ({ const Value t109702[] = {seed2_55256, k_55257, Value((i_55260 + 1.0)), Value(j_55261)}; call(G.hash_268, undefined, t109702, uint32_t(4)); }), u_55262}; call(G.mix3_265, undefined, t109700, uint32_t(3)); }), ({ const Value t109703[] = {({ const Value t109704[] = {seed2_55256, k_55257, Value(i_55260), Value((j_55261 + 1.0))}; call(G.hash_268, undefined, t109704, uint32_t(4)); }), ({ const Value t109705[] = {seed2_55256, k_55257, Value((i_55260 + 1.0)), Value((j_55261 + 1.0))}; call(G.hash_268, undefined, t109705, uint32_t(4)); }), u_55262}; call(G.mix3_265, undefined, t109703, uint32_t(3)); }), ({ const Value t109706[] = {Value((num(y_55259) - j_55261))}; call(G.S2_266, undefined, t109706, uint32_t(1)); })}; call(G.mix3_265, undefined, t109699, uint32_t(3)); })) * 2.0) - 1.0));
}
// bush3 10067
Value f7940(double X_55648, double z_55649, double W9_55650, double H7_55651, Value col_55652, double k_55653, Value f3_55600, Value dz_55601, double sm_55616, Value PX_55602, Value PY_55603, Value world_55604, Value q2_55614, Value box11_55610, Value right2_55611, Value open11_55617, Value c2_55599, Value css12_55607) { Globals& G = *now_; 
double m3_55654 = (num(f3_55600) / num(add(Value(z_55649), dz_55601))); double sx_55655 = (sm_55616 * m3_55654); double w_55656 = (W9_55650 * m3_55654); Value x_55657 = ({ const Value t110476[] = {Value(X_55648), Value(z_55649)}; call(PX_55602, undefined, t110476, uint32_t(2)); }); Value y_55658 = ({ const Value t110477[] = {({ const Value t110478 = world_55604; ({ const Value t110479[] = {Value(X_55648)}; invoke(t110478, NM(42), SITE(73704), t110479, uint32_t(1)); }); }), Value(z_55649)}; call(PY_55603, undefined, t110477, uint32_t(2)); }); double a2_55659 = (((w_55656 / (w_55656 + sx_55655)) * num(q2_55614)) * k_55653);
if (((({ Value t110480 = add(add(x_55657, Value(w_55656)), Value(sx_55655)); less(t110480, get(box11_55610, NM(7), SITE(73705)), 0); }) || less(Value(((num(x_55657) - w_55656) - sx_55655)), right2_55611, 1)) || !truthy(({ const Value t110481[] = {Value(X_55648)}; call(open11_55617, undefined, t110481, uint32_t(1)); })))) {
return undefined;
}
double h4_55660 = (H7_55651 * m3_55654); double x02_55661 = (num(x_55657) - ((w_55656 + sx_55655) / 2.0)); Value x12_55662 = add(x_55657, Value(((w_55656 + sx_55655) / 2.0))); Value g_55663 = ({ const Value t110482 = c2_55599; ({ const Value t110483[] = {Value(x02_55661), Value(0.0), x12_55662, Value(0.0)}; invoke(t110482, NM(301), SITE(73706), t110483, uint32_t(4)); }); }); Value e_55664 = ({ const Value t110484[] = {Value((sx_55655 / (w_55656 + sx_55655))), Value(0.08), Value(0.5)}; call(G.clamp4_264, undefined, t110484, uint32_t(3)); });
(void)({ const Value t110485 = g_55663; ({ const Value t110486[] = {Value(0.0), ({ const Value t110487[] = {col_55652, Value(0.0)}; call(css12_55607, undefined, t110487, uint32_t(2)); })}; invoke(t110485, NM(45), SITE(73707), t110486, uint32_t(2)); }); });
(void)({ const Value t110488 = g_55663; ({ const Value t110489[] = {e_55664, ({ const Value t110490[] = {col_55652, Value(a2_55659)}; call(css12_55607, undefined, t110490, uint32_t(2)); })}; invoke(t110488, NM(45), SITE(73708), t110489, uint32_t(2)); }); });
(void)({ const Value t110491 = g_55663; ({ const Value t110492[] = {Value((1.0 - num(e_55664))), ({ const Value t110493[] = {col_55652, Value(a2_55659)}; call(css12_55607, undefined, t110493, uint32_t(2)); })}; invoke(t110491, NM(45), SITE(73709), t110492, uint32_t(2)); }); });
(void)({ const Value t110494 = g_55663; ({ const Value t110495[] = {Value(1.0), ({ const Value t110496[] = {col_55652, Value(0.0)}; call(css12_55607, undefined, t110496, uint32_t(2)); })}; invoke(t110494, NM(45), SITE(73710), t110495, uint32_t(2)); }); });
(void)({ const Value t110497 = g_55663; set(c2_55599, NM(27), t110497, SITE(73711)); t110497; });
(void)({ const Value t110498 = c2_55599; invoke(t110498, NM(119), SITE(73712), nullptr, uint32_t(0)); });
(void)({ const Value t110499 = c2_55599; ({ const Value t110500[] = {x_55657, y_55658, Value(((w_55656 + sx_55655) / 2.0)), Value(h4_55660), Value(0.0), Value(M_PI), Value(G.TAU5_316)}; invoke(t110499, NM(324), SITE(73713), t110500, uint32_t(7)); }); });
(void)({ const Value t110501 = c2_55599; invoke(t110501, NM(204), SITE(73714), nullptr, uint32_t(0)); });
return undefined;
}
// spray 10686
Value w8005(const Call& c) { (void)c;     Value q2_55994 = c[0]; Value top3_55995 = c[1]; 
return Value(function(w8006, "", 3, {q2_55994, top3_55995}, 2));
}
// rod 10751
Value w8017(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56039 = c[0]; Value w_56040 = c[1]; Value h4_56041 = c[2]; 
(void)({ const Value t111132 = P15_56039; ({ const Value t111133[] = {({ const Value t111134[] = {Value((-9.0)), Value((-9.0)), add(w_56040, Value(9.0)), add(h4_56041, Value(9.0))}; call(G.bx_400, undefined, t111134, uint32_t(4)); }), listed({Value(150.0), Value(124.0), Value(78.0)})}; invoke(t111132, NM(116), SITE(74067), t111133, uint32_t(2)); }); });
return undefined;
}
// g 10929
Value f8028(Value v_56084, Value s2_56078) { 
return listed({add(element(v_56084, 0.0), Value(1.6)), Value((num(element(v_56084, 1.0)) - 2.0)), Value((num(s2_56078) * (std::fabs(num(element(v_56084, 2.0))) - 2.2))), Value(1.5), Value(1.5)});
}
// function 10940
Value w8030(const Call& c) { (void)c;   const double n3_56100 = num(c.fn->held_()[0]); const Value ax2_56066 = c.fn->held_()[1]; const double dx2_56097 = num(c.fn->held_()[2]); const Value ay2_56067 = c.fn->held_()[3]; const Value am_56069 = c.fn->held_()[4]; const double dy2_56098 = num(c.fn->held_()[5]); const Value aw_56068 = c.fn->held_()[6]; const double r5_56099 = num(c.fn->held_()[7]);  Value __56101 = c[0]; Value i_56102 = c[1]; 
double t_56103 = (((num(i_56102) / n3_56100) * 2.0) - 1.0);
return listed({Value(((num(ax2_56066) - ((1.0 - (t_56103 * t_56103)) * 2.0)) + dx2_56097)), add(add(ay2_56067, Value(((num(am_56069) - num(ay2_56067)) * (1.0 - (t_56103 * t_56103))))), Value(dy2_56098)), Value((t_56103 * num(aw_56068))), Value(r5_56099), Value((r5_56099 * 1.3))});
}
// built 11256
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56254 = c[0]; 
(void)({ const Value t111479 = K2_56254; ({ const Value t111480[] = {listed({Value(120.0), Value(66.0), Value(9.0)}), listed({Value(261.0), Value(0.0), Value(9.0)}), listed({Value(386.0), Value(0.0), Value(9.0)})}; invoke(t111479, NM(1854), SITE(74173), t111480, uint32_t(3)); }); });
for (Walk t111481(listed({Value(75.0), Value(200.0)})); t111481.next();) { Value x_56255 = t111481.now();
(void)({ const Value t111482[] = {K2_56254, x_56255, Value(30.0), Value(0.0), Value(9.0), TX(6929)}; call(G.roll_435, undefined, t111482, uint32_t(6)); });
}
(void)({ const Value t111483[] = {Value(function(w8071, "", 1, {K2_56254}, 2))}; call(G.both_434, undefined, t111483, uint32_t(1)); });
(void)({ const Value t111484 = K2_56254; ({ const Value t111485[] = {listed({listed({Value(178.0), Value(58.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(200.0), Value(64.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(222.0), Value(56.0), Value(0.0), Value(2.0), Value(6.0)})}), TX(120), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111484, NM(496), SITE(74174), t111485, uint32_t(5)); }); });
(void)({ const Value t111486[] = {K2_56254, Value(118.0), Value(30.0), Value((-13.0)), Value(148.0), Value(60.0), Value(13.0), TX(6930)}; call(G.box2_432, undefined, t111486, uint32_t(8)); });
(void)({ const Value t111487 = K2_56254; ({ const Value t111488[] = {listed({listed({Value(118.0), Value(42.0), Value(15.0), Value(3.0), Value(3.0)}), listed({Value(60.0), Value(34.0), Value(16.0), Value(5.0), Value(5.0)})}), G.CHROME_417, Value(8.0), Value(1.0), Value(0.1)}; invoke(t111487, NM(496), SITE(74175), t111488, uint32_t(5)); }); });
(void)({ const Value t111489 = K2_56254; ({ const Value t111490[] = {listed({listed({Value(130.0), Value(86.0), Value(0.0), Value(8.0), Value(10.0)}), listed({Value(150.0), Value(90.0), Value(0.0), Value(12.0), Value(14.0)}), listed({Value(170.0), Value(92.0), Value(0.0), Value(9.0), Value(9.0)})}), TX(120), Value(12.0), Value(2.0), Value(0.4)}; invoke(t111489, NM(496), SITE(74176), t111490, uint32_t(5)); }); });
(void)({ const Value t111491 = K2_56254; ({ const Value t111492[] = {listed({listed({Value(64.0), Value(82.0), Value(0.0), Value(4.0), Value(11.0)}), listed({Value(96.0), Value(80.0), Value(0.0), Value(5.0), Value(14.0)}), listed({Value(132.0), Value(80.0), Value(0.0), Value(5.0), Value(11.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111491, NM(496), SITE(74177), t111492, uint32_t(5)); }); });
(void)({ const Value t111493 = K2_56254; ({ const Value t111494[] = {listed({listed({Value(78.0), Value(62.0), Value(0.0), Value(8.0), Value(9.0)}), listed({Value(124.0), Value(66.0), Value(0.0), Value(10.0), Value(9.0)})}), TX(120), Value(10.0), Value(1.0), Value(0.4)}; invoke(t111493, NM(496), SITE(74178), t111494, uint32_t(5)); }); });
(void)({ const Value t111495[] = {K2_56254, listed({Value(178.0), Value(90.0), Value(0.0)}), listed({Value(174.0), Value(103.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111495, uint32_t(5)); });
(void)({ const Value t111496[] = {K2_56254, listed({Value(176.0), Value(104.0), Value((-35.0))}), listed({Value(176.0), Value(104.0), Value(35.0)}), Value(1.6), G.DARK3_418}; call(G.rod_433, undefined, t111496, uint32_t(5)); });
(void)({ const Value t111497 = K2_56254; ({ const Value t111498[] = {listed({listed({Value(186.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(196.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111497, NM(496), SITE(74179), t111498, uint32_t(5)); }); });
(void)({ const Value t111499 = K2_56254; ({ const Value t111500[] = {listed({listed({Value(197.4), Value(87.0), Value((-9.0))}), listed({Value(197.4), Value(87.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value((-9.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111499, NM(1962), SITE(74180), t111500, uint32_t(3)); }); });
(void)({ const Value t111501[] = {Value(function(w8072, "", 1, {K2_56254}, 2))}; call(G.both_434, undefined, t111501, uint32_t(1)); });
(void)({ const Value t111502[] = {Value(function(w8073, "", 1, {K2_56254}, 2))}; call(G.both_434, undefined, t111502, uint32_t(1)); });
(void)({ const Value t111503[] = {K2_56254, listed({Value(74.0), Value(78.0), Value(0.0)}), listed({Value(40.0), Value(52.0), Value(0.0)}), Value(3.0), G.DARK3_418}; call(G.rod_433, undefined, t111503, uint32_t(5)); });
(void)({ const Value t111504[] = {Value(function(w8074, "", 1, {K2_56254}, 2))}; call(G.both_434, undefined, t111504, uint32_t(1)); });
(void)({ const Value t111505[] = {K2_56254, Value((-170.0)), Value(44.0), Value((-58.0)), Value(40.0), Value(50.0), Value(58.0), G.FLOOR_422}; call(G.box2_432, undefined, t111505, uint32_t(8)); });
(void)({ const Value t111506[] = {Value(function(w8075, "", 1, {K2_56254}, 2))}; call(G.both_434, undefined, t111506, uint32_t(1)); });
(void)({ const Value t111507[] = {K2_56254, Value((-174.0)), Value(46.0), Value((-62.0)), Value((-170.0)), Value(96.0), Value(62.0), TX(120)}; call(G.box2_432, undefined, t111507, uint32_t(8)); });
(void)({ const Value t111508 = K2_56254; ({ const Value t111509[] = {listed({listed({Value((-174.6)), Value(47.0), Value((-62.0))}), listed({Value((-174.6)), Value(47.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value((-62.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111508, NM(1962), SITE(74181), t111509, uint32_t(3)); }); });
(void)({ const Value t111510[] = {K2_56254, Value(36.0), Value(50.0), Value((-58.0)), Value(40.0), Value(96.0), Value(58.0), TX(120)}; call(G.box2_432, undefined, t111510, uint32_t(8)); });
for (Walk t111511(listed({Value((-116.0)), Value(14.0)})); t111511.next();) { Value x_56263 = t111511.now();
{
(void)({ const Value t111512[] = {K2_56254, Value((num(x_56263) - 20.0)), Value(50.0), Value((-57.0)), add(x_56263, Value(20.0)), Value(70.0), Value(57.0), G.DARK3_418}; call(G.box2_432, undefined, t111512, uint32_t(8)); });
(void)({ const Value t111513 = K2_56254; ({ const Value t111514[] = {listed({listed({x_56263, Value(73.0), Value((-56.0)), Value(5.0), Value(21.0)}), listed({x_56263, Value(73.0), Value(56.0), Value(5.0), Value(21.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111513, NM(496), SITE(74182), t111514, uint32_t(5)); }); });
}
}
(void)({ const Value t111515 = K2_56254; ({ const Value t111516[] = {listed({listed({Value((-140.0)), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value((-146.0)), Value(122.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111515, NM(496), SITE(74183), t111516, uint32_t(5)); }); });
(void)({ const Value t111517 = K2_56254; ({ const Value t111518[] = {listed({listed({Value(30.0), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value(34.0), Value(118.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111517, NM(496), SITE(74184), t111518, uint32_t(5)); }); });
(void)({ const Value t111519[] = {Value(function(w8076, "", 1, {K2_56254}, 2))}; call(G.both_434, undefined, t111519, uint32_t(1)); });
(void)({ const Value t111520[] = {K2_56254, Value((-184.0)), Value(54.0), Value(194.0), Value(68.0), Value(13.0), TX(120), Value(9.0), G.GOLD2_421}; call(G.roof_437, undefined, t111520, uint32_t(9)); });
(void)({ const Value t111521[] = {K2_56254, listed({Value((-178.0)), Value(46.0), Value((-58.0))}), listed({Value((-178.0)), Value(46.0), Value(58.0)}), Value(2.6), G.CHROME_417, Value(8.0)}; call(G.rod_433, undefined, t111521, uint32_t(6)); });
return undefined;
}
// back 11566
Value w8104(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56382 = c[0]; 
(void)({ const Value t111724 = P15_56382; ({ const Value t111725[] = {({ const Value t111726[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx3_445, undefined, t111726, uint32_t(4)); }), TX(119)}; invoke(t111724, NM(116), SITE(74238), t111725, uint32_t(2)); }); });
(void)({ const Value t111727[] = {P15_56382, TX(6933), TX(6934)}; call(G.line_468, undefined, t111727, uint32_t(3)); });
(void)({ const Value t111728 = P15_56382; ({ const Value t111729[] = {({ const Value t111730[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_445, undefined, t111730, uint32_t(4)); }), TX(119)}; invoke(t111728, NM(129), SITE(74239), t111729, uint32_t(2)); }); });
(void)({ const Value t111731[] = {P15_56382, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(6935), Value(true), Value(0.8)}; call(G.lam_7263, undefined, t111731, uint32_t(5)); });
(void)({ const Value t111732 = P15_56382; ({ const Value t111733[] = {({ const Value t111734[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx3_445, undefined, t111734, uint32_t(5)); }), TX(116)}; invoke(t111732, NM(116), SITE(74240), t111733, uint32_t(2)); }); });
return undefined;
}
// face 11939
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56436 = c[0]; 
Value k_56437 = ({ const Value t112064 = get(get(P15_56436, NM(171), SITE(74337)), NM(829), SITE(74338)); truthy(t112064) ? t112064 : TX(715); }); Value c2_56438 = element(made(SHAPE(1416), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)}), listed({Value(238.0), Value(241.0), Value(242.0)}), listed({Value(255.0), Value(122.0), Value(26.0)})}), k_56437);
if (truthy(c2_56438)) {
(void)({ const Value t112065 = P15_56436; ({ const Value t112066[] = {TX(6978), c2_56438, Value(0.95)}; invoke(t112065, NM(129), SITE(74339), t112066, uint32_t(3)); }); });
}
if (equal(k_56437, TX(742))) {
(void)({ const Value t112067[] = {P15_56436, G.WAGON_475, listed({listed({Value(18.0), Value(53.0), c2_56438})})}; call(G.livery_478, undefined, t112067, uint32_t(3)); });
}
return undefined;
}
// back 13870
Value w8273(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56761 = c[0]; 
(void)({ const Value t114045 = P15_56761; ({ const Value t114046[] = {({ const Value t114047[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx3_445, undefined, t114047, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t114045, NM(116), SITE(74900), t114046, uint32_t(2)); }); });
(void)({ const Value t114048 = P15_56761; ({ const Value t114049[] = {({ const Value t114050[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx3_445, undefined, t114050, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114048, NM(117), SITE(74901), t114049, uint32_t(4)); }); });
for (Walk t114051(listed({Value(40.0), Value(78.0)})); t114051.next();) { Value x_56762 = t114051.now();
(void)({ const Value t114052 = P15_56761; ({ const Value t114053[] = {glue({TX(89), x_56762, TX(7085), x_56762, TX(7086)}), Value(0.8), TX(123), Value(0.4)}; invoke(t114052, NM(128), SITE(74902), t114053, uint32_t(4)); }); });
}
(void)({ const Value t114054 = P15_56761; ({ const Value t114055[] = {({ const Value t114056[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t114056, uint32_t(4)); }), TX(129)}; invoke(t114054, NM(116), SITE(74903), t114055, uint32_t(2)); }); });
(void)({ const Value t114057 = P15_56761; ({ const Value t114058[] = {({ const Value t114059[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx3_445, undefined, t114059, uint32_t(4)); }), TX(70)}; invoke(t114057, NM(116), SITE(74904), t114058, uint32_t(2)); }); });
(void)({ const Value t114060 = P15_56761; ({ const Value t114061[] = {({ const Value t114062[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov3_446, undefined, t114062, uint32_t(3)); }), TX(119)}; invoke(t114060, NM(129), SITE(74905), t114061, uint32_t(2)); }); });
(void)f131(P15_56761, 96.0, made(SHAPE(9), {Value(0.0)}));
(void)({ const Value t114063 = P15_56761; ({ const Value t114064[] = {TX(7087), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t114063, NM(117), SITE(74906), t114064, uint32_t(4)); }); });
(void)({ const Value t114065 = P15_56761; ({ const Value t114066[] = {TX(7088), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t114065, NM(117), SITE(74907), t114066, uint32_t(4)); }); });
(void)({ const Value t114067[] = {P15_56761, Value(104.0), Value(364.0)}; call(G.tops_524, undefined, t114067, uint32_t(3)); });
return undefined;
}
// function 14974
Value w8361(const Call& c) { (void)c;   const Value s2_57005 = c.fn->held_()[0];  Value i_57006 = c[0]; 
return ({ const Value t115306[] = {({ const Value t115307 = s2_57005; ({ const Value t115308[] = {i_57006, add(i_57006, Value(2.0))}; invoke(t115307, NM(74), SITE(75307), t115308, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(75306)), undefined, t115306, uint32_t(2)); });
}
// back 15554
Value w8394(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57109 = c[0]; 
(void)f144(P15_57109);
(void)({ const Value t116079[] = {P15_57109, TX(60), ({ const Value t116080[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t116080, uint32_t(5)); })}; call(G.strip_564, undefined, t116079, uint32_t(3)); });
(void)({ const Value t116081[] = {P15_57109, TX(143), ({ const Value t116082[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t116082, uint32_t(5)); })}; call(G.strip_564, undefined, t116081, uint32_t(3)); });
(void)({ const Value t116083 = P15_57109; ({ const Value t116084[] = {TX(287), ({ const Value t116085[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx3_445, undefined, t116085, uint32_t(5)); })}; invoke(t116083, NM(133), SITE(75625), t116084, uint32_t(2)); }); });
return undefined;
}
// lid 15745
Value w8412(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57154 = c[0]; 
(void)({ const Value t116241 = P15_57154; ({ const Value t116242[] = {({ const Value t116243[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t116243, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116241, NM(116), SITE(75669), t116242, uint32_t(3)); }); });
return undefined;
}
// nose 16150
Value w8450(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57227 = c[0]; 
(void)({ const Value t116698[] = {P15_57227, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_569, undefined, t116698, uint32_t(5)); });
(void)({ const Value t116699[] = {P15_57227, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_566, undefined, t116699, uint32_t(5)); });
(void)({ const Value t116700[] = {P15_57227, ({ const Value t116701[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx3_445, undefined, t116701, uint32_t(4)); }), Value(function(w8451, "", 0, {P15_57227}, 2))}; call(G.inside3_452, undefined, t116700, uint32_t(3)); });
for (Walk t116702(listed({Value(40.0), Value(84.0)})); t116702.next();) { Value x_57228 = t116702.now();
{
(void)({ const Value t116703 = P15_57227; ({ const Value t116704[] = {({ const Value t116705[] = {Value((num(x_57228) - 9.0)), Value(312.0), add(x_57228, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx3_445, undefined, t116705, uint32_t(5)); }), TX(70)}; invoke(t116703, NM(129), SITE(75801), t116704, uint32_t(2)); }); });
(void)({ const Value t116706 = P15_57227; ({ const Value t116707[] = {({ const Value t116708[] = {Value((num(x_57228) - 7.0)), Value(313.4), add(x_57228, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx3_445, undefined, t116708, uint32_t(5)); }), TX(118)}; invoke(t116706, NM(129), SITE(75802), t116707, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 17242
Value w8500(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57497 = c[0]; 
Value T6_57498 = ({ const Value t118868[] = {TX(7736)}; call(G.m_577, undefined, t118868, uint32_t(1)); }); Value c2_57499 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t118869 = P15_57497; ({ const Value t118870[] = {T6_57498, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t118869, NM(117), SITE(76536), t118870, uint32_t(4)); }); });
(void)({ const Value t118871 = P15_57497; ({ const Value t118872[] = {T6_57498, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t118871, NM(117), SITE(76537), t118872, uint32_t(4)); }); });
for (Walk t118873(listed({Value((-1.0)), Value(1.0)})); t118873.next();) { Value k_57500 = t118873.now();
(void)({ const Value t118874 = P15_57497; ({ const Value t118875[] = {glue({TX(89), Value((num(k_57500) * 18.1)), TX(7737), Value((num(k_57500) * 21.0)), TX(7738)}), Value(0.3), TX(70), Value(0.7)}; invoke(t118874, NM(117), SITE(76538), t118875, uint32_t(4)); }); });
}
for (Walk t118876(listed({Value((-1.0)), Value(1.0)})); t118876.next();) { Value k_57501 = t118876.now();
{

(void)({ const Value t118877 = P15_57497; ({ const Value t118878[] = {f8501(TX(7739), k_57501), c2_57499}; invoke(t118877, NM(116), SITE(76539), t118878, uint32_t(2)); }); });
(void)({ const Value t118879 = P15_57497; ({ const Value t118880[] = {f8501(TX(7739), k_57501), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t118879, NM(127), SITE(76540), t118880, uint32_t(4)); }); });
(void)({ const Value t118881 = P15_57497; ({ const Value t118882[] = {f8501(TX(7740), k_57501), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118881, NM(116), SITE(76541), t118882, uint32_t(2)); }); });
(void)({ const Value t118883 = P15_57497; ({ const Value t118884[] = {({ const Value t118885[] = {Value((num(k_57501) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box3_580, undefined, t118885, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118883, NM(116), SITE(76542), t118884, uint32_t(2)); }); });
(void)({ const Value t118886 = P15_57497; ({ const Value t118887[] = {glue({TX(89), Value((num(k_57501) * 14.6)), TX(7741)}), Value(0.3), TX(70), Value(0.9)}; invoke(t118886, NM(117), SITE(76543), t118887, uint32_t(4)); }); });
(void)({ const Value t118888 = P15_57497; ({ const Value t118889[] = {glue({TX(89), Value(((num(k_57501) * 12.0) - 0.8)), TX(7742)}), Value(0.4), TX(152), Value(0.8)}; invoke(t118888, NM(117), SITE(76544), t118889, uint32_t(4)); }); });
}
}
(void)({ const Value t118890 = P15_57497; ({ const Value t118891[] = {({ const Value t118892[] = {TX(7743)}; call(G.s_576, undefined, t118892, uint32_t(1)); }), c2_57499}; invoke(t118890, NM(116), SITE(76545), t118891, uint32_t(2)); }); });
(void)({ const Value t118893 = P15_57497; ({ const Value t118894[] = {({ const Value t118895[] = {TX(7744)}; call(G.s_576, undefined, t118895, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118893, NM(116), SITE(76546), t118894, uint32_t(2)); }); });
(void)({ const Value t118896 = P15_57497; ({ const Value t118897[] = {({ const Value t118898[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118898, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t118896, NM(116), SITE(76547), t118897, uint32_t(2)); }); });
(void)({ const Value t118899 = P15_57497; ({ const Value t118900[] = {({ const Value t118901[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118901, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t118899, NM(127), SITE(76548), t118900, uint32_t(4)); }); });
(void)({ const Value t118902 = P15_57497; ({ const Value t118903[] = {({ const Value t118904[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118904, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t118902, NM(117), SITE(76549), t118903, uint32_t(4)); }); });
(void)({ const Value t118905 = P15_57497; ({ const Value t118906[] = {({ const Value t118907[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring_579, undefined, t118907, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t118905, NM(117), SITE(76550), t118906, uint32_t(4)); }); });
(void)({ const Value t118908 = P15_57497; ({ const Value t118909[] = {TX(7745), Value(0.3), TX(92), Value(0.2)}; invoke(t118908, NM(117), SITE(76551), t118909, uint32_t(4)); }); });
return undefined;
}
// function 19772
Value w8581(const Call& c) { Globals& G = *now_; (void)c;   const double m3_57956 = num(c.fn->held_()[0]); const Value o_57955 = c.fn->held_()[1];  Value q2_57959 = c[0]; 
return ({ Obj* t121507 = object(5); copyInto(t121507, q2_57959); t121507->put(NM(302), Value(m3_57956)); t121507->put(NM(295), (truthy(({ const Value t121512 = get(o_57955, NM(273), SITE(77553)); !truthy(t121512) ? t121512 : ({ const Value t121511[] = {q2_57959}; call(G.HALF2_644, undefined, t121511, uint32_t(1)); }); })) ? f191(({ const Value t121509 = ({ const Value t121508[] = {q2_57959}; call(G.HALF2_644, undefined, t121508, uint32_t(1)); }); ({ const Value t121510[] = {Value(function(w8582, "", 1, {}, 2))}; invoke(t121509, NM(16), SITE(77552), t121510, uint32_t(1)); }); }), 1.0, 0.0, 0.0, Value(false), Value(m3_57956)) : null)); t121507->put(NM(124), ({ Value t121513 = get(q2_57959, NM(268), SITE(77554)); f191(t121513, 1.0, 0.0, 0.0, get(q2_57959, NM(269), SITE(77555)), Value(m3_57956)); })); t121507->put(NM(66), (truthy(({ const Value t121519 = ({ const bool t121518 = equal(get(q2_57959, NM(267), SITE(77561)), TX(201)); t121518 ? Value(t121518) : get(q2_57959, NM(272), SITE(77562)); }); truthy(t121519) ? t121519 : Value(equal(get(q2_57959, NM(267), SITE(77563)), TX(205))); })) ? null : ({ Value t121516 = ({ const Value t121514 = get(q2_57959, NM(268), SITE(77556)); ({ const Value t121515[] = {Value(function(w8583, "", 3, {}, 2))}; invoke(t121514, NM(16), SITE(77557), t121515, uint32_t(1)); }); }); double t121517 = (truthy(get(q2_57959, NM(191), SITE(77559))) ? 0.0 : ((-num(element(element(get(q2_57959, NM(268), SITE(77558)), 1.0), 3.0))) * 0.3)); f191(t121516, 0.4, t121517, (num(element(element(get(q2_57959, NM(268), SITE(77560)), 1.0), 3.0)) * 0.32), Value(false), Value(m3_57956)); }))); Value{t121507}; });
}
// function 19788
Value w8587(const Call& c) { (void)c;     Value q2_57975 = c[0]; 
return get(q2_57975, NM(124), SITE(77572));
}
// sitting 19991
Value w8594(const Call& c) { Globals& G = *now_; (void)c;     Value S44_57988 = c[0]; 
return f185(({ const Value t121556[] = {S44_57988}; call(G.seatOf_655, undefined, t121556, uint32_t(1)); }));
}
// rear 26187
Value w8753(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58550 = c[0]; 
(void)({ const Value t123816 = P15_58550; ({ const Value t123817[] = {({ const Value t123818[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123818, uint32_t(4)); }), TX(70)}; invoke(t123816, NM(116), SITE(78463), t123817, uint32_t(2)); }); });
(void)({ const Value t123819 = P15_58550; ({ const Value t123820[] = {Value(72.2), Value(29.3), Value(20.5)}; invoke(t123819, NM(150), SITE(78464), t123820, uint32_t(3)); }); });
(void)({ const Value t123821 = P15_58550; ({ const Value t123822[] = {({ const Value t123823[] = {Value((-54.0)), Value(17.0), Value(34.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123823, uint32_t(5)); }), Value(17.0), Value(26.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t123821, NM(127), SITE(78465), t123822, uint32_t(4)); }); });
(void)({ const Value t123824[] = {P15_58550, ({ const Value t123825[] = {G.E57r_763}; call(G.half_737, undefined, t123825, uint32_t(1)); }), Value(169.5), Value(20.0), Value(140.5), Value(91.0)}; call(G.paint_744, undefined, t123824, uint32_t(6)); });
(void)({ const Value t123826 = P15_58550; ({ const Value t123827[] = {({ const Value t123828[] = {TX(8446)}; call(G.shut_739, undefined, t123828, uint32_t(1)); }), TX(70), Value(0.55)}; invoke(t123826, NM(129), SITE(78466), t123827, uint32_t(3)); }); });
(void)({ const Value t123829 = P15_58550; ({ const Value t123830[] = {({ const Value t123831[] = {TX(8447)}; call(G.run2_740, undefined, t123831, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t123829, NM(128), SITE(78467), t123830, uint32_t(4)); }); });
(void)({ const Value t123832 = P15_58550; ({ const Value t123833[] = {({ const Value t123834[] = {TX(8448)}; call(G.arch_738, undefined, t123834, uint32_t(1)); }), Value(0.45), TX(123), Value(0.55)}; invoke(t123832, NM(117), SITE(78468), t123833, uint32_t(4)); }); });
(void)({ const Value t123835[] = {P15_58550, ({ const Value t123836[] = {TX(8449)}; call(G.half_737, undefined, t123836, uint32_t(1)); }), ({ const Value t123837[] = {TX(8450)}; call(G.half_737, undefined, t123837, uint32_t(1)); }), Value(96.0), Value(128.0)}; call(G.pane2_746, undefined, t123835, uint32_t(5)); });
(void)({ const Value t123838 = P15_58550; ({ const Value t123839[] = {({ const Value t123840[] = {TX(8451)}; call(G.half_737, undefined, t123840, uint32_t(1)); }), Value(128.0), Value(133.2), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t123838, NM(127), SITE(78469), t123839, uint32_t(4)); }); });
(void)({ const Value t123841 = P15_58550; ({ const Value t123842[] = {({ const Value t123843[] = {Value((-10.0)), Value(124.4), Value(20.0), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t123843, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t123841, NM(116), SITE(78470), t123842, uint32_t(3)); }); });
(void)({ const Value t123844 = P15_58550; ({ const Value t123845[] = {TX(287), ({ const Value t123846[] = {Value((-9.2)), Value(124.8), Value(18.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t123846, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t123844, NM(133), SITE(78471), t123845, uint32_t(3)); }); });
(void)({ const Value t123847 = P15_58550; ({ const Value t123848[] = {TX(8452), Value(1.1), TX(70)}; invoke(t123847, NM(117), SITE(78472), t123848, uint32_t(3)); }); });
(void)({ const Value t123849 = P15_58550; ({ const Value t123850[] = {TX(8453), Value(0.9), TX(70)}; invoke(t123849, NM(117), SITE(78473), t123850, uint32_t(3)); }); });
(void)({ const Value t123851 = P15_58550; ({ const Value t123852[] = {({ const Value t123853[] = {Value((-9.8)), Value(92.0), Value(2.1), Value(1.7)}; call(G.ov4_741, undefined, t123853, uint32_t(4)); }), TX(70)}; invoke(t123851, NM(116), SITE(78474), t123852, uint32_t(2)); }); });
(void)({ const Value t123854 = P15_58550; ({ const Value t123855[] = {({ const Value t123856[] = {TX(8454)}; call(G.shut_739, undefined, t123856, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t123854, NM(129), SITE(78475), t123855, uint32_t(3)); }); });
(void)({ const Value t123857 = P15_58550; ({ const Value t123858[] = {TX(143), ({ const Value t123859[] = {TX(8455)}; call(G.shut_739, undefined, t123859, uint32_t(1)); }), listed({Value(136.0), Value(74.0), Value(34.0)})}; invoke(t123857, NM(133), SITE(78476), t123858, uint32_t(3)); }); });
(void)({ const Value t123860 = P15_58550; ({ const Value t123861[] = {TX(144), ({ const Value t123862[] = {TX(8456)}; call(G.shut_739, undefined, t123862, uint32_t(1)); }), listed({Value(52.0), Value(48.0), Value(50.0)})}; invoke(t123860, NM(133), SITE(78477), t123861, uint32_t(3)); }); });
(void)({ const Value t123863 = P15_58550; ({ const Value t123864[] = {TX(60), ({ const Value t123865[] = {TX(8457)}; call(G.shut_739, undefined, t123865, uint32_t(1)); }), listed({Value(82.0), Value(14.0), Value(18.0)})}; invoke(t123863, NM(133), SITE(78478), t123864, uint32_t(3)); }); });
for (Walk t123866(listed({Value(71.4), Value(73.4), Value(75.4), Value(77.2)})); t123866.next();) { Value y_58552 = t123866.now();
(void)({ const Value t123867 = P15_58550; ({ const Value t123868[] = {glue({TX(8458), y_58552, TX(8459)}), Value(0.25), TX(70), Value(0.5)}; invoke(t123867, NM(128), SITE(78479), t123868, uint32_t(4)); }); });
}
(void)({ const Value t123869 = P15_58550; ({ const Value t123870[] = {({ const Value t123871[] = {TX(8460)}; call(G.shut_739, undefined, t123871, uint32_t(1)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t123869, NM(135), SITE(78480), t123870, uint32_t(4)); }); });
(void)({ const Value t123872 = P15_58550; ({ const Value t123873[] = {({ const Value t123874[] = {TX(8461)}; call(G.half_737, undefined, t123874, uint32_t(1)); }), Value(68.0), Value(85.0), listed({listed({Value(0.0), TX(1973), Value(0.1)}), listed({Value(1.0), TX(1973), Value(0.62)})})}; invoke(t123872, NM(127), SITE(78481), t123873, uint32_t(4)); }); });
(void)({ const Value t123875 = P15_58550; ({ const Value t123876[] = {({ const Value t123877[] = {TX(8462)}; call(G.half_737, undefined, t123877, uint32_t(1)); }), Value(81.6), Value(84.0), listed({listed({Value(0.0), TX(1973), Value(0.2)}), listed({Value(1.0), TX(1973), Value(0.8)})})}; invoke(t123875, NM(127), SITE(78482), t123876, uint32_t(4)); }); });
Value G23_58551 = ({ const Value t123878[] = {Value((-38.0)), Value(83.8), Value(76.0), Value(4.0), Value(0.9)}; call(G.box4_742, undefined, t123878, uint32_t(5)); });
(void)({ const Value t123879 = P15_58550; ({ const Value t123880[] = {G23_58551}; invoke(t123879, NM(116), SITE(78483), t123880, uint32_t(1)); }); });
(void)({ const Value t123881 = P15_58550; ({ const Value t123882[] = {G23_58551, Value(83.8), Value(87.8), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t123881, NM(127), SITE(78484), t123882, uint32_t(4)); }); });
(void)({ const Value t123883 = P15_58550; ({ const Value t123884[] = {G23_58551, Value(0.35), TX(123), Value(0.6)}; invoke(t123883, NM(117), SITE(78485), t123884, uint32_t(4)); }); });
(void)({ const Value t123885 = P15_58550; ({ const Value t123886[] = {TX(8463), Value(0.7), TX(70), Value(0.75)}; invoke(t123885, NM(117), SITE(78486), t123886, uint32_t(4)); }); });
(void)({ const Value t123887 = P15_58550; ({ const Value t123888[] = {({ const Value t123889[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box4_742, undefined, t123889, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t123887, NM(116), SITE(78487), t123888, uint32_t(3)); }); });
(void)({ const Value t123890 = P15_58550; ({ const Value t123891[] = {({ const Value t123892[] = {Value((-3.2)), Value(84.1), Value(6.4), Value(3.4), Value(1.2)}; call(G.box4_742, undefined, t123892, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t123890, NM(117), SITE(78488), t123891, uint32_t(4)); }); });
(void)({ const Value t123893 = P15_58550; ({ const Value t123894[] = {({ const Value t123895[] = {TX(8461)}; call(G.half_737, undefined, t123895, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t123893, NM(117), SITE(78489), t123894, uint32_t(4)); }); });
(void)({ const Value t123896 = P15_58550; ({ const Value t123897[] = {Value(0.0), Value(75.8), Value(52.0), Value(11.0)}; invoke(t123896, NM(136), SITE(78490), t123897, uint32_t(4)); }); });
(void)({ const Value t123898 = P15_58550; ({ const Value t123899[] = {({ const Value t123900[] = {Value(0.0), Value(85.8), Value(1.1)}; call(G.ov4_741, undefined, t123900, uint32_t(3)); }), TX(152)}; invoke(t123898, NM(116), SITE(78491), t123899, uint32_t(2)); }); });
(void)({ const Value t123901 = P15_58550; ({ const Value t123902[] = {({ const Value t123903[] = {Value(0.0), Value(85.8), Value(0.5)}; call(G.ov4_741, undefined, t123903, uint32_t(3)); }), TX(70)}; invoke(t123901, NM(116), SITE(78492), t123902, uint32_t(2)); }); });
(void)({ const Value t123904 = P15_58550; ({ const Value t123905[] = {({ const Value t123906[] = {TX(8464)}; call(G.run2_740, undefined, t123906, uint32_t(1)); }), Value(0.55), TX(123), Value(0.9)}; invoke(t123904, NM(128), SITE(78493), t123905, uint32_t(4)); }); });
(void)({ const Value t123907 = P15_58550; ({ const Value t123908[] = {({ const Value t123909[] = {TX(8465)}; call(G.arch_738, undefined, t123909, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123907, NM(117), SITE(78494), t123908, uint32_t(4)); }); });
(void)({ const Value t123910 = P15_58550; ({ const Value t123911[] = {({ const Value t123912[] = {TX(8466)}; call(G.half_737, undefined, t123912, uint32_t(1)); }), Value(61.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123910, NM(127), SITE(78495), t123911, uint32_t(4)); }); });
(void)({ const Value t123913 = P15_58550; ({ const Value t123914[] = {({ const Value t123915[] = {TX(8467)}; call(G.run2_740, undefined, t123915, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123913, NM(128), SITE(78496), t123914, uint32_t(4)); }); });
(void)({ const Value t123916 = P15_58550; ({ const Value t123917[] = {({ const Value t123918[] = {TX(8468)}; call(G.shut_739, undefined, t123918, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t123916, NM(129), SITE(78497), t123917, uint32_t(2)); }); });
(void)({ const Value t123919 = P15_58550; ({ const Value t123920[] = {({ const Value t123921[] = {TX(8469)}; call(G.half_737, undefined, t123921, uint32_t(1)); }), Value(48.0), Value(60.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t123919, NM(127), SITE(78498), t123920, uint32_t(4)); }); });
(void)({ const Value t123922 = P15_58550; ({ const Value t123923[] = {({ const Value t123924[] = {TX(8470)}; call(G.arch_738, undefined, t123924, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123922, NM(117), SITE(78499), t123923, uint32_t(4)); }); });
(void)({ const Value t123925 = P15_58550; ({ const Value t123926[] = {({ const Value t123927[] = {TX(8471)}; call(G.arch_738, undefined, t123927, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123925, NM(117), SITE(78500), t123926, uint32_t(4)); }); });
(void)({ const Value t123928 = P15_58550; ({ const Value t123929[] = {({ const Value t123930[] = {TX(8472)}; call(G.arch_738, undefined, t123930, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t123928, NM(117), SITE(78501), t123929, uint32_t(4)); }); });
(void)({ const Value t123931 = P15_58550; ({ const Value t123932[] = {({ const Value t123933[] = {TX(8473)}; call(G.half_737, undefined, t123933, uint32_t(1)); }), Value(20.0), Value(34.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(61.0)})})})}; invoke(t123931, NM(127), SITE(78502), t123932, uint32_t(4)); }); });
(void)({ const Value t123934 = P15_58550; ({ const Value t123935[] = {({ const Value t123936[] = {TX(8474)}; call(G.shut_739, undefined, t123936, uint32_t(1)); }), TX(70)}; invoke(t123934, NM(116), SITE(78503), t123935, uint32_t(2)); }); });
(void)({ const Value t123937 = P15_58550; ({ const Value t123938[] = {Value((-40.6)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t123937, NM(153), SITE(78504), t123938, uint32_t(5)); }); });
(void)({ const Value t123939 = P15_58550; ({ const Value t123940[] = {Value((-34.0)), Value(23.4), Value(2.9), Value(2.9), Value(false)}; invoke(t123939, NM(153), SITE(78505), t123940, uint32_t(5)); }); });
(void)({ const Value t123941 = P15_58550; ({ const Value t123942[] = {({ const Value t123943[] = {TX(8475)}; call(G.run2_740, undefined, t123943, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123941, NM(128), SITE(78506), t123942, uint32_t(4)); }); });
return undefined;
}
// bonnet 29208
Value w8897(const Call& c) { (void)c;     Value P15_59193 = c[0]; 
(void)({ const Value t128486 = P15_59193; ({ const Value t128487[] = {TX(9338), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128486, NM(127), SITE(80164), t128487, uint32_t(4)); }); });
(void)({ const Value t128488 = P15_59193; ({ const Value t128489[] = {TX(9339), Value(0.4), TX(123), Value(0.6)}; invoke(t128488, NM(117), SITE(80165), t128489, uint32_t(4)); }); });
return undefined;
}
// bonnet 30895
Value w8978(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59639 = c[0]; 
for (Walk t131426(listed({Value((-1.0)), Value(1.0)})); t131426.next();) { Value s2_59641 = t131426.now();
{
Value d_59643 = glue({TX(89), Value(f8979(9.0, s2_59641)), TX(9909), Value(f8979(12.0, s2_59641)), TX(9910), Value(f8979(18.0, s2_59641)), TX(9911), Value(f8979(24.0, s2_59641)), TX(9912), Value(f8979(31.0, s2_59641)), TX(9913), Value(f8979(36.0, s2_59641)), TX(9914), Value(f8979(38.0, s2_59641)), TX(9915), Value(f8979(10.0, s2_59641)), TX(9916)});
(void)({ const Value t131427 = P15_59639; ({ const Value t131428[] = {d_59643, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1973)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131427, NM(127), SITE(81310), t131428, uint32_t(4)); }); });
(void)({ const Value t131429 = P15_59639; ({ const Value t131430[] = {d_59643, Value(0.35), TX(123), Value(0.6)}; invoke(t131429, NM(117), SITE(81311), t131430, uint32_t(4)); }); });
(void)({ const Value t131431 = P15_59639; ({ const Value t131432[] = {glue({TX(89), Value(f8979(14.0, s2_59641)), TX(9917), Value(f8979(20.0, s2_59641)), TX(9918)}), Value(1.0), TX(128), Value(1.0)}; invoke(t131431, NM(117), SITE(81312), t131432, uint32_t(4)); }); });
(void)({ const Value t131433 = P15_59639; ({ const Value t131434[] = {({ const Value t131435[] = {Value(f8979(20.4, s2_59641)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131435, uint32_t(3)); }), TX(152)}; invoke(t131433, NM(116), SITE(81313), t131434, uint32_t(2)); }); });
(void)({ const Value t131436 = P15_59639; ({ const Value t131437[] = {({ const Value t131438[] = {Value(f8979(20.4, s2_59641)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131438, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131436, NM(127), SITE(81314), t131437, uint32_t(4)); }); });
(void)({ const Value t131439 = P15_59639; ({ const Value t131440[] = {({ const Value t131441[] = {Value(f8979(20.4, s2_59641)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131441, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t131439, NM(117), SITE(81315), t131440, uint32_t(4)); }); });
}
}
Value b_59640 = TX(9919);
(void)({ const Value t131442 = P15_59639; ({ const Value t131443[] = {b_59640, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131442, NM(127), SITE(81316), t131443, uint32_t(4)); }); });
(void)({ const Value t131444 = P15_59639; ({ const Value t131445[] = {b_59640, Value(0.4), TX(123), Value(0.6)}; invoke(t131444, NM(117), SITE(81317), t131445, uint32_t(4)); }); });
for (Walk t131446(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t131446.next();) { const Value t131447 = listOf(t131446.now()); Value x02_59645 = element(t131447, 0.0); Value x12_59646 = element(t131447, 1.0);
(void)({ const Value t131448 = P15_59639; ({ const Value t131449[] = {glue({TX(89), x02_59645, TX(9920), Value((num(add(x02_59645, x12_59646)) / 2.0)), TX(9921), x12_59646, TX(9922)}), Value(0.4), ((equal(x02_59645, Value(10.0)) || equal(x02_59645, Value(56.0))) ? TX(281) : TX(113)), Value(0.7)}; invoke(t131448, NM(117), SITE(81318), t131449, uint32_t(4)); }); });
}
(void)({ const Value t131450 = P15_59639; ({ const Value t131451[] = {TX(9923), Value(0.4), TX(113), Value(0.6)}; invoke(t131450, NM(117), SITE(81319), t131451, uint32_t(4)); }); });
return undefined;
}
// rear 33527
Value w9074(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60350 = c[0]; 
(void)({ const Value t135941 = P15_60350; ({ const Value t135942[] = {({ const Value t135943[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135943, uint32_t(4)); }), TX(70)}; invoke(t135941, NM(116), SITE(83052), t135942, uint32_t(2)); }); });
(void)({ const Value t135944 = P15_60350; ({ const Value t135945[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t135944, NM(150), SITE(83053), t135945, uint32_t(3)); }); });
(void)({ const Value t135946 = P15_60350; ({ const Value t135947[] = {({ const Value t135948[] = {G.E55r_896}; call(G.half_737, undefined, t135948, uint32_t(1)); })}; invoke(t135946, NM(116), SITE(83054), t135947, uint32_t(1)); }); });
(void)({ const Value t135949 = P15_60350; ({ const Value t135950[] = {({ const Value t135951[] = {G.E55r_896}; call(G.half_737, undefined, t135951, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1973), Value(0.7)}), listed({Value(1.0), TX(1973), Value(0.1)})})}; invoke(t135949, NM(127), SITE(83055), t135950, uint32_t(4)); }); });
(void)({ const Value t135952[] = {P15_60350, get(get(P15_60350, NM(171), SITE(83056)), NM(328), SITE(83057)), Value(function(w9075, "", 0, {P15_60350}, 2))}; call(G.dress2_747, undefined, t135952, uint32_t(3)); });
(void)({ const Value t135953 = P15_60350; ({ const Value t135954[] = {({ const Value t135955[] = {TX(10801)}; call(G.half_737, undefined, t135955, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135953, NM(116), SITE(83058), t135954, uint32_t(2)); }); });
(void)({ const Value t135956 = P15_60350; ({ const Value t135957[] = {({ const Value t135958[] = {TX(10801)}; call(G.half_737, undefined, t135958, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.8), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t135956, NM(127), SITE(83059), t135957, uint32_t(4)); }); });
(void)({ const Value t135959 = P15_60350; ({ const Value t135960[] = {({ const Value t135961[] = {TX(10802)}; call(G.arch_738, undefined, t135961, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t135959, NM(117), SITE(83060), t135960, uint32_t(4)); }); });
Value L5_60351 = ({ const Value t135962[] = {TX(10803)}; call(G.shut_739, undefined, t135962, uint32_t(1)); });
(void)({ const Value t135963 = P15_60350; ({ const Value t135964[] = {L5_60351, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t135963, NM(129), SITE(83061), t135964, uint32_t(2)); }); });
(void)({ const Value t135965 = P15_60350; ({ const Value t135966[] = {TX(60), ({ const Value t135967[] = {TX(10804)}; call(G.shut_739, undefined, t135967, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t135965, NM(133), SITE(83062), t135966, uint32_t(3)); }); });
(void)({ const Value t135968 = P15_60350; ({ const Value t135969[] = {TX(279), ({ const Value t135970[] = {TX(10805)}; call(G.shut_739, undefined, t135970, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t135968, NM(133), SITE(83063), t135969, uint32_t(3)); }); });
(void)({ const Value t135971 = P15_60350; ({ const Value t135972[] = {TX(144), ({ const Value t135973[] = {TX(10806)}; call(G.shut_739, undefined, t135973, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t135971, NM(133), SITE(83064), t135972, uint32_t(3)); }); });
(void)({ const Value t135974 = P15_60350; ({ const Value t135975[] = {TX(143), ({ const Value t135976[] = {TX(10807)}; call(G.shut_739, undefined, t135976, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t135974, NM(133), SITE(83065), t135975, uint32_t(3)); }); });
(void)({ const Value t135977 = P15_60350; ({ const Value t135978[] = {TX(10808), Value(0.4), TX(70), Value(0.7)}; invoke(t135977, NM(128), SITE(83066), t135978, uint32_t(4)); }); });
for (Walk t135979(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t135979.next();) { Value y_60353 = t135979.now();
(void)({ const Value t135980 = P15_60350; ({ const Value t135981[] = {glue({TX(10809), y_60353, TX(10810)}), Value(0.22), TX(70), Value(0.4)}; invoke(t135980, NM(128), SITE(83067), t135981, uint32_t(4)); }); });
}
(void)({ const Value t135982 = P15_60350; ({ const Value t135983[] = {L5_60351, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t135982, NM(135), SITE(83068), t135983, uint32_t(4)); }); });
(void)({ const Value t135984 = P15_60350; ({ const Value t135985[] = {({ const Value t135986[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box4_742, undefined, t135986, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t135984, NM(129), SITE(83069), t135985, uint32_t(3)); }); });
(void)({ const Value t135987 = P15_60350; ({ const Value t135988[] = {({ const Value t135989[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box4_742, undefined, t135989, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t135987, NM(116), SITE(83070), t135988, uint32_t(3)); }); });
(void)({ const Value t135990 = P15_60350; ({ const Value t135991[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t135990, NM(136), SITE(83071), t135991, uint32_t(4)); }); });
(void)({ const Value t135992 = P15_60350; ({ const Value t135993[] = {({ const Value t135994[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box4_742, undefined, t135994, uint32_t(5)); }), TX(70)}; invoke(t135992, NM(129), SITE(83072), t135993, uint32_t(2)); }); });
(void)({ const Value t135995 = P15_60350; ({ const Value t135996[] = {({ const Value t135997[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box4_742, undefined, t135997, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t135995, NM(128), SITE(83073), t135996, uint32_t(4)); }); });
(void)({ const Value t135998[] = {P15_60350, get(get(P15_60350, NM(171), SITE(83074)), NM(328), SITE(83075)), Value(function(w9076, "", 0, {P15_60350}, 2))}; call(G.dress2_747, undefined, t135998, uint32_t(3)); });
(void)({ const Value t135999 = P15_60350; ({ const Value t136000[] = {({ const Value t136001[] = {TX(10811)}; call(G.arch_738, undefined, t136001, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t135999, NM(117), SITE(83076), t136000, uint32_t(4)); }); });
(void)({ const Value t136002 = P15_60350; ({ const Value t136003[] = {({ const Value t136004[] = {TX(10812)}; call(G.arch_738, undefined, t136004, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t136002, NM(117), SITE(83077), t136003, uint32_t(4)); }); });
(void)({ const Value t136005 = P15_60350; ({ const Value t136006[] = {({ const Value t136007[] = {TX(10813)}; call(G.half_737, undefined, t136007, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.86), TX(113), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t136005, NM(127), SITE(83078), t136006, uint32_t(4)); }); });
(void)({ const Value t136008 = P15_60350; ({ const Value t136009[] = {({ const Value t136010[] = {TX(10814)}; call(G.half_737, undefined, t136010, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t136008, NM(116), SITE(83079), t136009, uint32_t(3)); }); });
(void)({ const Value t136011 = P15_60350; ({ const Value t136012[] = {({ const Value t136013[] = {TX(10815)}; call(G.arch_738, undefined, t136013, uint32_t(1)); }), Value(0.4), TX(113), Value(0.3)}; invoke(t136011, NM(117), SITE(83080), t136012, uint32_t(4)); }); });
(void)({ const Value t136014 = P15_60350; ({ const Value t136015[] = {({ const Value t136016[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t136016, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t136014, NM(116), SITE(83081), t136015, uint32_t(2)); }); });
(void)({ const Value t136017 = P15_60350; ({ const Value t136018[] = {({ const Value t136019[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t136019, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t136017, NM(127), SITE(83082), t136018, uint32_t(4)); }); });
(void)({ const Value t136020 = P15_60350; ({ const Value t136021[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t136020, NM(153), SITE(83083), t136021, uint32_t(5)); }); });
(void)({ const Value t136022 = P15_60350; ({ const Value t136023[] = {({ const Value t136024[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box4_742, undefined, t136024, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t136022, NM(129), SITE(83084), t136023, uint32_t(2)); }); });
(void)({ const Value t136025 = P15_60350; ({ const Value t136026[] = {({ const Value t136027[] = {TX(10816)}; call(G.run2_740, undefined, t136027, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t136025, NM(128), SITE(83085), t136026, uint32_t(4)); }); });
return undefined;
}
// cut3 35084
Value f9144(double y_60772, Value pts3_60759) { 
Value c2_60773 = Value(array());
{ double i_60774 = 0.0;
for (; ({ double t138995 = i_60774; less(Value(t138995), lengthOf(pts3_60759, SITE(84140)), 0); }); (i_60774 = (i_60774 + 1.0))) {
{
Value a2_60775 = element(pts3_60759, i_60774); Value b_60776 = element(pts3_60759, ({ double t138996 = (i_60774 + 1.0); Jmod(t138996, num(lengthOf(pts3_60759, SITE(84141)))); }));
if (({ bool t138997 = less(element(a2_60775, 1.0), Value(y_60772), 2); !(t138997 == less(element(b_60776, 1.0), Value(y_60772), 2)); })) {
(void)({ const Value t138998 = c2_60773; ({ const Value t138999[] = {({ Value t139004 = element(a2_60775, 0.0); add(t139004, Value(({ double t139003 = ({ double t139001 = ({ Value t139000 = element(b_60776, 0.0); (num(t139000) - num(element(a2_60775, 0.0))); }); (t139001 * (y_60772 - num(element(a2_60775, 1.0)))); }); (t139003 / ({ Value t139002 = element(b_60776, 1.0); (num(t139002) - num(element(a2_60775, 1.0))); })); }))); })}; invoke(t138998, NM(2), SITE(84142), t138999, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_60773, SITE(84147)), Value(2.0), 0) ? null : listed({({ const Value t139005 = global(NM(14), SITE(84143)); ({ Arr* t139006 = array(1); spread(t139006, c2_60773); const Value t139006r = invoke(t139005, NM(134), SITE(84144), t139006->a, uint32_t(t139006->n)); keep(t139006); t139006r; }); }), ({ const Value t139007 = global(NM(14), SITE(84145)); ({ Arr* t139008 = array(1); spread(t139008, c2_60773); const Value t139008r = invoke(t139007, NM(130), SITE(84146), t139008->a, uint32_t(t139008->n)); keep(t139008); t139008r; }); })}));
}
// function 35710
Value w9243(const Call& c) { (void)c;   const Value uf_61280 = c.fn->held_()[0];  const Value t140034 = listOf(c[0]); Value u_61288 = element(t140034, 0.0); 
return Value(less(u_61288, uf_61280, 1));
}
// door 36279
Value w9292(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61499 = c[0]; 
Value I2_61500 = TX(11413); Value M7_61501 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t140838 = D11_61499; ({ const Value t140839[] = {I2_61500, M7_61501}; invoke(t140838, NM(127), SITE(84762), t140839, uint32_t(2)); }); });
(void)({ const Value t140840 = D11_61499; ({ const Value t140841[] = {I2_61500, Value(0.6), TX(152), Value(0.85)}; invoke(t140840, NM(48), SITE(84763), t140841, uint32_t(4)); }); });
(void)({ const Value t140842 = D11_61499; ({ const Value t140843[] = {({ const Value t140844 = D11_61499; ({ const Value t140845[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t140844, NM(15), SITE(84764), t140845, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140842, NM(116), SITE(84765), t140843, uint32_t(4)); }); });
(void)({ const Value t140846 = D11_61499; ({ const Value t140847[] = {TX(11414), Value(1.7), TX(116), Value(1.0), Value(3.0)}; invoke(t140846, NM(117), SITE(84766), t140847, uint32_t(5)); }); });
(void)({ const Value t140848 = D11_61499; ({ const Value t140849[] = {TX(11415), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t140848, NM(117), SITE(84767), t140849, uint32_t(5)); }); });
(void)({ const Value t140850[] = {D11_61499, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_955, undefined, t140850, uint32_t(5)); });
(void)({ const Value t140851 = D11_61499; ({ const Value t140852[] = {TX(11416), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t140851, NM(116), SITE(84768), t140852, uint32_t(4)); }); });
(void)({ const Value t140853 = D11_61499; ({ const Value t140854[] = {TX(11417), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t140853, NM(117), SITE(84769), t140854, uint32_t(5)); }); });
{ double i_61502 = 0.0;
for (; (i_61502 < 6.0); (i_61502 = (i_61502 + 1.0))) {
(void)({ const Value t140856 = D11_61499; ({ const Value t140857[] = {listed({listed({Value(4.0), Value((30.0 + (i_61502 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_61502 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t140856, NM(117), SITE(84770), t140857, uint32_t(4)); }); });
} }
(void)({ const Value t140858 = D11_61499; ({ const Value t140859[] = {TX(11418), Value(0.4), TX(152), Value(0.5)}; invoke(t140858, NM(48), SITE(84771), t140859, uint32_t(4)); }); });
return undefined;
}
// toFro 38346
Value w9407(const Call& c) { (void)c;     Value K2_61934 = c[0]; Value reach9_61935 = c[1]; Value speed_61936 = c[2]; Value t142521 = c[3]; if (t142521.undef()) t142521 = Value(0.0); Value ph_61937 = t142521; 
double T6_61938 = ((num(reach9_61935) * 2.0) / num(speed_61936)); double u_61939 = Jmod(num(add(Value((num(get(K2_61934, NM(507), SITE(85673))) / T6_61938)), ph_61937)), 2.0); double go4_61940 = ((u_61939 < 1.0) ? u_61939 : (2.0 - u_61939));
return made(SHAPE(1511), {Value((((go4_61940 - 0.5) * 2.0) * num(reach9_61935))), Value(((u_61939 < 1.0) ? 1.0 : (-1.0))), Value(((go4_61940 * num(reach9_61935)) * 2.0))});
}
// closePath 38680
Value w9427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142630 = get(G.P2_1043, NM(277), SITE(85745)); ({ const Value t142631[] = {self}; invoke(t142630, NM(467), SITE(85746), t142631, uint32_t(1)); }); });
return undefined;
}
// far3 39822
Value w9520(const Call& c) { Globals& G = *now_; (void)c;     Value w_62533 = c[0]; Value X_62534 = c[1]; 
const Value t143832 = listOf(({ const Value t143830 = w_62533; ({ const Value t143831[] = {X_62534}; invoke(t143830, NM(658), SITE(86633), t143831, uint32_t(1)); }); })); Value a2_62535 = element(t143832, 0.0); Value b_62536 = element(t143832, 1.0); Value t_62537 = element(t143832, 2.0); double A3_62538 = (truthy(get(element(get(get(w_62533, NM(104), SITE(86634)), NM(649), SITE(86635)), a2_62535), NM(676), SITE(86636))) ? (1.0 - num(t_62537)) : 0.0); Value B14_62539 = (truthy(get(element(get(get(w_62533, NM(104), SITE(86637)), NM(649), SITE(86638)), b_62536), NM(676), SITE(86639))) ? t_62537 : Value(0.0));
Value o_62540 = (truthy(get(element(get(get(w_62533, NM(104), SITE(86644)), NM(649), SITE(86645)), a2_62535), NM(676), SITE(86646))) ? element(get(get(w_62533, NM(104), SITE(86640)), NM(649), SITE(86641)), a2_62535) : element(get(get(w_62533, NM(104), SITE(86642)), NM(649), SITE(86643)), b_62536));
return ({ const Value t143833[] = {Value(60.0), (truthy(get(o_62540, NM(567), SITE(86650))) ? ({ const Value t143834 = o_62540; ({ const Value t143835[] = {get(w_62533, NM(516), SITE(86647)), X_62534}; invoke(t143834, NM(567), SITE(86648), t143835, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t143836[] = {get(w_62533, NM(516), SITE(86649)), Value(1420.0), Value((num(X_62534) / 2600.0))}; call(G.noise_269, undefined, t143836, uint32_t(3)); })))))), ({ const Value t143837[] = {add(Value(A3_62538), B14_62539), Value(0.72), Value(0.96)}; call(G.ease_267, undefined, t143837, uint32_t(3)); })}; call(G.mix3_265, undefined, t143833, uint32_t(3)); });
}
// draw 40004
Value w9538(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62632 = c[0]; Value r4_62633 = c[1]; Value s2_62634 = c[2]; 
Value q2_62635 = (less(({ const Value t144049[] = {Value(1.0)}; call(r4_62633, undefined, t144049, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_1118 : G.GREY2_1126); Value R6_62636 = (less(({ const Value t144050[] = {Value(2.0)}; call(r4_62633, undefined, t144050, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_1124 : G.TILE2_1125);
(void)({ const Value t144051[] = {P15_62632, Value(43.0), Value(15.0), Value(18.0), q2_62635, R6_62636, add(s2_62634, Value(5.0))}; call(G.apse_1131, undefined, t144051, uint32_t(7)); });
(void)({ const Value t144052 = P15_62632; ({ const Value t144053[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_62635}; invoke(t144052, NM(488), SITE(86768), t144053, uint32_t(5)); }); });
(void)({ const Value t144054 = P15_62632; ({ const Value t144055[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t144056 = P15_62632; ({ const Value t144057[] = {R6_62636}; invoke(t144056, NM(491), SITE(86769), t144057, uint32_t(1)); }); })}; invoke(t144054, NM(487), SITE(86770), t144055, uint32_t(2)); }); });
(void)({ const Value t144058[] = {P15_62632, ({ const Value t144059 = global(NM(122), SITE(86771)); ({ const Value t144060[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w9539, "", 2, {}, 2))}; invoke(t144059, NM(123), SITE(86772), t144060, uint32_t(2)); }); }), G.DARK4_1134}; call(G.gothic_1133, undefined, t144058, uint32_t(3)); });
(void)({ const Value t144061[] = {P15_62632, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_62634, Value(0.3)}; call(G.win_1128, undefined, t144061, uint32_t(9)); });
{ double e_62639 = 0.0;
for (; (e_62639 < 8.0); (e_62639 = (e_62639 + 1.0))) {
{
(void)({ const Value t144063 = P15_62632; ({ const Value t144064[] = {Value((12.0 + (e_62639 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_62635}; invoke(t144063, NM(488), SITE(86773), t144064, uint32_t(5)); }); });
(void)({ const Value t144065[] = {P15_62632, Value((12.0 + (e_62639 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_62635, Value(0.1)}; call(G.tri_1127, undefined, t144065, uint32_t(7)); });
}
} }
(void)({ const Value t144066 = P15_62632; ({ const Value t144067[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_62635}; invoke(t144066, NM(488), SITE(86774), t144067, uint32_t(5)); }); });
(void)({ const Value t144068[] = {P15_62632, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK4_1134}; call(G.gothic_1133, undefined, t144068, uint32_t(3)); });
(void)({ const Value t144069[] = {P15_62632, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_1130, undefined, t144069, uint32_t(4)); });
for (Walk t144070(listed({Value(0.0), Value(10.0)})); t144070.next();) { Value a2_62640 = t144070.now();
{
(void)({ const Value t144071 = P15_62632; ({ const Value t144072[] = {a2_62640, Value((-2.0)), Value(1.4), Value(44.0), q2_62635}; invoke(t144071, NM(488), SITE(86775), t144072, uint32_t(5)); }); });
(void)({ const Value t144073[] = {P15_62632, a2_62640, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_1124, Value(0.1)}; call(G.tri_1127, undefined, t144073, uint32_t(7)); });
}
}
(void)({ const Value t144074 = P15_62632; ({ const Value t144075[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t144076 = P15_62632; ({ const Value t144077[] = {(less(({ const Value t144078[] = {Value(3.0)}; call(r4_62633, undefined, t144078, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_1123 : G.SLATE2_1124)}; invoke(t144076, NM(491), SITE(86776), t144077, uint32_t(1)); }); })}; invoke(t144074, NM(487), SITE(86777), t144075, uint32_t(2)); }); });
(void)({ const Value t144079[] = {P15_62632, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross2_1129, undefined, t144079, uint32_t(4)); });
return undefined;
}
// has 40480
Value w9580(const Call& c) { (void)c;     Value R6_62830 = c[0]; 
return get(R6_62830, NM(2920), SITE(87071));
}
// na 40953
Value w9631(const Call& c) { (void)c;     Value p_63101 = c[0]; 
return ({ const Value t145280 = Value((num(p_63101) * 12.8)); ({ const Value t145281[] = {Value(2.0)}; invoke(t145280, NM(437), SITE(87528), t145281, uint32_t(1)); }); });
}
// leg3 41218
Value w9692(const Call& c) { (void)c;   const Value c2_63218 = c.fn->held_()[0]; const Value F6_63212 = c.fn->held_()[1]; const Value K2_63205 = c.fn->held_()[2]; const Value P15_63213 = c.fn->held_()[3];  Value x02_63228 = c[0]; Value y02_63229 = c[1]; Value x12_63230 = c[2]; Value y12_63231 = c[3]; Value w_63232 = c[4]; Value col_63233 = c[5]; 
(void)({ const Value t145534 = c2_63218; invoke(t145534, NM(119), SITE(87683), nullptr, uint32_t(0)); });
(void)({ const Value t145535 = c2_63218; ({ const Value t145536[] = {({ const Value t145537 = F6_63212; ({ const Value t145538[] = {x02_63228}; invoke(t145537, NM(481), SITE(87684), t145538, uint32_t(1)); }); }), ({ const Value t145539 = F6_63212; ({ const Value t145540[] = {y02_63229}; invoke(t145539, NM(485), SITE(87685), t145540, uint32_t(1)); }); })}; invoke(t145535, NM(326), SITE(87686), t145536, uint32_t(2)); }); });
(void)({ const Value t145541 = c2_63218; ({ const Value t145542[] = {({ const Value t145543 = F6_63212; ({ const Value t145544[] = {x12_63230}; invoke(t145543, NM(481), SITE(87687), t145544, uint32_t(1)); }); }), ({ const Value t145545 = F6_63212; ({ const Value t145546[] = {y12_63231}; invoke(t145545, NM(485), SITE(87688), t145546, uint32_t(1)); }); })}; invoke(t145541, NM(276), SITE(87689), t145542, uint32_t(2)); }); });
(void)({ const double t145547 = Jmax(1.4, (num(w_63232) * num(get(F6_63212, NM(302), SITE(87690))))); set(c2_63218, NM(290), Value(t145547), SITE(87691)); t145547; });
(void)({ const Value t145551 = ({ const Value t145548 = K2_63205; ({ const Value t145549[] = {({ const Value t145550[] = {col_63233}; call(P15_63213, undefined, t145550, uint32_t(1)); })}; invoke(t145548, NM(479), SITE(87692), t145549, uint32_t(1)); }); }); set(c2_63218, NM(289), t145551, SITE(87693)); t145551; });
(void)({ const Value t145552 = c2_63218; invoke(t145552, NM(291), SITE(87694), nullptr, uint32_t(0)); });
return undefined;
}
// at19 41550
Value f9742(Value X_63490, double z_63491, double k_63492, Value K2_63474) { 
return listed({({ const Value t146352 = K2_63474; ({ const Value t146353[] = {X_63490, Value(z_63491)}; invoke(t146352, NM(523), SITE(88164), t146353, uint32_t(2)); }); }), add(({ const Value t146354 = K2_63474; ({ const Value t146355[] = {({ const Value t146356 = get(K2_63474, NM(104), SITE(88165)); ({ const Value t146357[] = {X_63490, Value(z_63491)}; invoke(t146356, NM(81), SITE(88166), t146357, uint32_t(2)); }); }), Value(z_63491)}; invoke(t146354, NM(524), SITE(88167), t146355, uint32_t(2)); }); }), Value(k_63492))});
}
// function 42296
Value w9819(const Call& c) { (void)c;   const Value foot8_63846 = c.fn->held_()[0]; const double h4_63842 = num(c.fn->held_()[1]); const Value i_63833 = c.fn->held_()[2]; const Value K2_63832 = c.fn->held_()[3]; const double w_63843 = num(c.fn->held_()[4]);  Value a2_63866 = c[0]; 
return Value(({ double t147269 = f9813(a2_63866, h4_63842, i_63833); Jmax(t147269, f9815(a2_63866, i_63833, K2_63832, w_63843)); }));
}
// merlons 44821
Value f9958(double a2_65046, double b_65047, double w_65048, Value q2_65049, Value P15_65038, Value T6_65032, double g_65033) { 
{ double e_65050 = 0.0;
for (; (e_65050 <= std::floor(((w_65048 / 2.4) - 0.5))); (e_65050 = (e_65050 + 1.0))) {
(void)({ const Value t151083 = P15_65038; ({ const Value t151084[] = {Value(((a2_65046 + (e_65050 * 2.4)) + 0.2)), Value((b_65047 - 0.1)), Value(1.3), Value(1.5), q2_65049, Value(((num(get(T6_65032, NM(302), SITE(91363))) * g_65033) > 1.2))}; invoke(t151083, NM(488), SITE(91364), t151084, uint32_t(6)); }); });
} }
return undefined;
}
// cyc 46295
Value w10077(const Call& c) { (void)c;     Value K2_65600 = c[0]; Value q2_65601 = c[1]; Value X_65602 = c[2]; Value dir_65603 = c[3]; Value way4_65604 = c[4]; Value i_65605 = c[5]; Value t152190 = c[6]; if (t152190.undef()) t152190 = Value(object()); Value o_65606 = t152190; 
return ({ const Value t152191 = K2_65600; ({ const Value t152192[] = {({ Obj* t152193 = object(9); t152193->put(NM(152), TX(2165)); t152193->put(NM(103), X_65602); t152193->put(NM(370), dir_65603); t152193->put(NM(296), Value(4.0)); t152193->put(NM(85), Value(1.8)); t152193->put(NM(193), ({ Value t152194 = listed({TX(11737), TX(11738), TX(11739), TX(11740)}); element(t152194, double(i32(num(i_65605)) & i32(3.0))); })); t152193->put(NM(374), Value((num(way4_65604) * 3.0))); t152193->put(NM(442), Value(less(get(get(K2_65600, NM(207), SITE(92061)), NM(577), SITE(92062)), Value(1.0), 1))); copyInto(t152193, o_65606); Value{t152193}; }), get(q2_65601, NM(522), SITE(92063)), Value(function(w10078, "", 1, {K2_65600, q2_65601}, 2))}; invoke(t152191, NM(1604), SITE(92064), t152192, uint32_t(3)); }); });
}
// dice2 47560
Value w10171(const Call& c) { (void)c;     Value a2_66140 = c[0]; Value b_66141 = c[1]; Value c2_66142 = c[2]; 
Box* n3_66143 = box(Value(0.0));
Value r4_66144 = Value(function(w10172, "r4", 0, {a2_66140, b_66141, c2_66142, Value(reinterpret_cast<uint64_t>(n3_66143), 0)}, 2));
(void)({ const Value t153608 = Value(function(w10173, "", 2, {r4_66144, a2_66140, b_66141, c2_66142, Value(reinterpret_cast<uint64_t>(n3_66143), 0)}, 2)); set(r4_66144, NM(638), t153608, SITE(92915)); t153608; });
(void)({ const Value t153609 = Value(function(w10174, "", 1, {r4_66144, a2_66140, b_66141, c2_66142, Value(reinterpret_cast<uint64_t>(n3_66143), 0)}, 2)); set(r4_66144, NM(267), t153609, SITE(92916)); t153609; });
(void)({ const Value t153610 = Value(function(w10175, "", 1, {r4_66144, a2_66140, b_66141, c2_66142, Value(reinterpret_cast<uint64_t>(n3_66143), 0)}, 2)); set(r4_66144, NM(642), t153610, SITE(92917)); t153610; });
(void)({ const Value t153611 = Value(function(w10176, "", 0, {r4_66144, a2_66140, b_66141, c2_66142, Value(reinterpret_cast<uint64_t>(n3_66143), 0)}, 2)); set(r4_66144, NM(626), t153611, SITE(92918)); t153611; });
return r4_66144;
}
// postOff 48740
Value w10212(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66250 = c[0]; Value side8_66251 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t153748[] = {q2_66250, side8_66251}; call(G.paved_1511, undefined, t153748, uint32_t(2)); })))));
}
// each 50072
Value w10364(const Call& c) { (void)c;     Value a2_67041 = c[0]; Value n3_67042 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_67041))), (1.0 / num(n3_67042)))));
}
// glazed 50526
Value w10383(const Call& c) { (void)c;     Value q2_67129 = c[0]; 
return ({ const Value t155301 = ({ const Value t155299 = get(q2_67129, NM(129), SITE(94065)); !truthy(t155299) ? t155299 : Value(!truthy(get(q2_67129, NM(294), SITE(94066)))); }); !truthy(t155301) ? t155301 : ({ const Value t155300 = get(q2_67129, NM(127), SITE(94067)); truthy(t155300) ? t155300 : get(q2_67129, NM(255), SITE(94068)); }); });
}
// sits 50575
Value w10384(const Call& c) { Globals& G = *now_; (void)c;     Value w_67130 = c[0]; Value k_67131 = c[1]; 
return ({ const Value t155303 = G.SITS2_1644; const Value t155304 = add(w_67130, k_67131); Value t155302 = element(t155303, t155304); if (t155302.none()) { t155302 = ({ const Value t155305 = Value(function(w10385, "", 1, {}, 2)); ({ const Value t155306[] = {f185((truthy(w_67130) ? made(SHAPE(1448), {listed({Value((-1.0)), Value((-61.0))}), Value((-8.0)), Value(2.0), listed({Value(38.0), Value((-26.0)), Value(16.0)}), Value(0.4), Value(2.0)}) : made(SHAPE(1614), {listed({Value(2.0), Value((-61.0))}), Value((truthy(k_67131) ? 3.0 : (-4.0))), Value((truthy(k_67131) ? 8.0 : 0.0)), listed({Value((truthy(k_67131) ? 27.0 : 22.0)), Value((-49.0)), Value((truthy(k_67131) ? 12.0 : 7.0))}), listed({Value(44.0), Value((-100.0)), Value(11.0)}), Value(0.5), Value(3.5)})))}; call(t155305, undefined, t155306, uint32_t(1)); }); }); put(t155303, t155304, t155302); } t155302; });
}
// function 50753
Value w10422(const Call& c) { (void)c;   const Value a2_67210 = c.fn->held_()[0]; const Value b_67211 = c.fn->held_()[1]; const Value n3_67212 = c.fn->held_()[2];  Value __67213 = c[0]; Value i_67214 = c[1]; 
return glue({TX(89), ({ const Value t155463 = add(a2_67210, Value((((num(b_67211) - num(a2_67210)) * num(i_67214)) / num(n3_67212)))); ({ const Value t155464[] = {Value(2.0)}; invoke(t155463, NM(437), SITE(94147), t155464, uint32_t(1)); }); }), TX(11817)});
}
// nameOf 50918
Value w10438(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67267 = c[0]; Value k_67268 = c[1]; 
return ({ const Value t155582 = q2_67267; Value t155581 = get(t155582, NM(833), SITE(94209)); if (t155581.none()) { t155581 = (equal(q2_67267, G.CAB_1671) ? TX(176) : ({ const Value t155587 = ({ const Value t155585 = ({ const Value t155583 = global(NM(50), SITE(94211)); ({ const Value t155584[] = {G.CARS_1680}; invoke(t155583, NM(112), SITE(94212), t155584, uint32_t(1)); }); }); ({ const Value t155586[] = {Value(function(w10439, "", 1, {q2_67267}, 2))}; invoke(t155585, NM(208), SITE(94213), t155586, uint32_t(1)); }); }); truthy(t155587) ? t155587 : k_67268; })); set(t155582, NM(833), t155581, SITE(94210)); } t155581; });
}
// rnd 51892
Value w10484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t155964 = get(self, NM(807), SITE(94627)); invoke(t155964, NM(1391), SITE(94628), nullptr, uint32_t(0)); });
}
// ask 53538
Value w10653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_68294 = c[0]; 
Value T6_68295 = get(self, NM(807), SITE(96842)); Value s2_68296 = get(T6_68295, NM(103), SITE(96843)); Value v_68297 = get(T6_68295, NM(296), SITE(96844));
if (truthy(({ const Value t158145 = ({ const bool t158144 = less(side8_68294, Value(0.0), 1); !t158144 ? Value(t158144) : get(self, NM(3028), SITE(96845)); }); !truthy(t158145) ? t158145 : Value(!equal(get(self, NM(152), SITE(96846)), null)); }))) {
{
if (truthy(get(self, NM(3043), SITE(96847)))) {
{
(void)({ const bool t158146 = false; set(self, NM(3043), Value(t158146), SITE(96848)); t158146; });
if (({ Value t158155 = get(T6_68295, NM(143), SITE(96849)); less(t158155, add(({ Value t158154 = ({ Value t158151 = get(self, NM(152), SITE(96850)); add(t158151, ({ const Value t158150 = ({ Value t158148; t158148 = ({ const Value t158149 = get(self, NM(780), SITE(96851)); if (t158149.none()) goto L158147; get(t158149, NM(126), SITE(96852)); }); L158147: t158148; }); !t158150.none() ? t158150 : get(self, NM(126), SITE(96853)); })); }); add(t158154, ({ const Value t158152 = self; ({ const Value t158153[] = {Value(99.0)}; invoke(t158152, NM(440), SITE(96854), t158153, uint32_t(1)); }); })); }), Value(0.15)), 1); })) {
return Value(true);
}
}
}
(void)({ const bool t158156 = false; set(self, NM(3028), Value(t158156), SITE(96855)); t158156; });
(void)({ const double t158159 = (num(({ const Value t158157 = self; ({ const Value t158158[] = {s2_68296, v_68297}; invoke(t158157, NM(1893), SITE(96856), t158158, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t158159), SITE(96857)); t158159; });
return Value(true);
}
}
if (less(side8_68294, Value(0.0), 1)) {
{
if (equal(get(self, NM(152), SITE(96858)), null)) {
{
bool ok2_68298 = less(get(self, NM(117), SITE(96859)), Value(0.0), 1);
(void)({ const double t158160 = Jmax(0.0, (num(get(self, NM(117), SITE(96860))) - 1.0)); set(self, NM(117), Value(t158160), SITE(96861)); t158160; });
return Value(ok2_68298);
}
}
if (less(get(self, NM(152), SITE(96862)), Value(0.0), 1)) {
{
({ const Value t158161 = self; const Value t158163 = get(t158161, NM(152), SITE(96863)); const double t158164 = (num(t158163) - 1.0); set(t158161, NM(152), Value(t158164), SITE(96864)); t158164; });
return Value(true);
}
}
if (truthy(get(self, NM(629), SITE(96865)))) {
return Value(false);
}
(void)({ const Value t158165 = null; set(self, NM(152), t158165, SITE(96866)); t158165; });
(void)({ const double t158166 = Jmax(0.0, (num(get(self, NM(126), SITE(96867))) - 1.0)); set(self, NM(117), Value(t158166), SITE(96868)); t158166; });
return Value(true);
}
}
if (!equal(get(self, NM(152), SITE(96869)), null)) {
{
if (({ Value t158169 = add(get(self, NM(152), SITE(96870)), Value(1.0)); less(t158169, ({ const Value t158167 = self; ({ const Value t158168[] = {s2_68296, v_68297}; invoke(t158167, NM(1893), SITE(96871), t158168, uint32_t(2)); }); }), 3); })) {
{
if (truthy(get(self, NM(629), SITE(96872)))) {
return Value(false);
}
if (truthy(get(self, NM(3028), SITE(96873)))) {
{
if (truthy(({ const Value t158177 = get(self, NM(3043), SITE(96874)); truthy(t158177) ? t158177 : Value(({ Value t158176 = (truthy(get(self, NM(459), SITE(96877))) ? ({ const Value t158170 = self; ({ const Value t158171[] = {s2_68296, v_68297}; invoke(t158170, NM(615), SITE(96875), t158171, uint32_t(2)); }); }) : ({ const Value t158172 = self; ({ const Value t158173[] = {s2_68296, v_68297}; invoke(t158172, NM(611), SITE(96876), t158173, uint32_t(2)); }); })); less(t158176, add(({ const Value t158174 = self; ({ const Value t158175[] = {Value(99.0)}; invoke(t158174, NM(440), SITE(96878), t158175, uint32_t(1)); }); }), Value(0.15)), 0); })); }))) {
return Value(false);
}
return Value(({ const bool t158178 = true; set(self, NM(3043), Value(t158178), SITE(96879)); t158178; }));
}
}
(void)({ const bool t158179 = false; set(self, NM(3043), Value(t158179), SITE(96880)); t158179; });
(void)({ const Value t158182 = ({ const Value t158180 = self; ({ const Value t158181[] = {s2_68296, (truthy(get(self, NM(459), SITE(96881))) ? Value((num(v_68297) * 0.5)) : v_68297)}; invoke(t158180, NM(611), SITE(96882), t158181, uint32_t(2)); }); }); set(self, NM(62), t158182, SITE(96883)); t158182; });
if (({ Value t158183 = get(self, NM(62), SITE(96884)); less(t158183, Value((G.SLIM_1769 + 0.08)), 0); })) {
{
(void)({ const Value t158184 = get(T6_68295, NM(507), SITE(96885)); set(self, NM(2059), t158184, SITE(96886)); t158184; });
return Value(false);
}
}
(void)({ const Value t158190 = ({ const Value t158185 = self; ({ const Value t158186[] = {(truthy(get(self, NM(459), SITE(96889))) ? Value(({ double t158189 = (G.SLIM_1769 + 0.08); Jmax(t158189, num(({ const Value t158187 = self; ({ const Value t158188[] = {s2_68296, v_68297}; invoke(t158187, NM(615), SITE(96887), t158188, uint32_t(2)); }); }))); })) : get(self, NM(62), SITE(96888)))}; invoke(t158185, NM(440), SITE(96890), t158186, uint32_t(1)); }); }); set(self, NM(62), t158190, SITE(96891)); t158190; });
(void)({ const bool t158191 = true; set(self, NM(3028), Value(t158191), SITE(96892)); t158191; });
({ const Value t158192 = get(self, NM(1973), SITE(96893)); const Value t158194 = get(t158192, NM(3042), SITE(96894)); const double t158195 = (num(t158194) + 1.0); set(t158192, NM(3042), Value(t158195), SITE(96895)); t158195; });
return Value(true);
}
}
({ const Value t158196 = self; const Value t158198 = get(t158196, NM(152), SITE(96896)); const double t158199 = (num(t158198) + 1.0); set(t158196, NM(152), Value(t158199), SITE(96897)); t158199; });
return Value(true);
}
}
if (({ Value t158200 = get(self, NM(117), SITE(96898)); less(t158200, Value((num(get(self, NM(126), SITE(96899))) - 1.0)), 0); })) {
{
({ const Value t158201 = self; const Value t158203 = get(t158201, NM(117), SITE(96900)); const double t158204 = (num(t158203) + 1.0); set(t158201, NM(117), Value(t158204), SITE(96901)); t158204; });
return Value(true);
}
}
if (!equal(({ const Value t158205 = self; ({ const Value t158206[] = {s2_68296, ({ const Value t158207 = self; ({ const Value t158208[] = {v_68297, Value(1.35)}; invoke(t158207, NM(656), SITE(96902), t158208, uint32_t(2)); }); })}; invoke(t158205, NM(740), SITE(96903), t158206, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t158209 = get(T6_68295, NM(507), SITE(96904)); set(self, NM(1291), t158209, SITE(96905)); t158209; });
return Value(false);
}
}
(void)({ const double t158210 = 0.0; set(self, NM(152), Value(t158210), SITE(96906)); t158210; });
return Value(true);
}
// want 55508
Value w10806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69179 = c[0]; Value v_69180 = c[1]; Value st6_69181 = c[2]; Value N8_69182 = c[3]; 
bool moto2_69183 = less(N8_69182, Value(1.0), 1);
if (less(get(self, NM(1163), SITE(99963)), Value((-0.2)), 1)) {
(void)({ const double t160992 = 0.0; set(self, NM(3110), Value(t160992), SITE(99964)); t160992; });
}
(void)({ const double t160993 = 99.0; set(self, NM(1322), Value(t160993), SITE(99965)); t160993; });
(void)({ const Value t160994 = null; set(self, NM(2059), t160994, SITE(99966)); t160994; });
(void)({ const bool t160995 = false; set(self, NM(1164), Value(t160995), SITE(99967)); t160995; });
if (truthy(get(st6_69181, NM(442), SITE(99968)))) {
{
(void)({ const double t160996 = 0.0; set(self, NM(1931), Value(t160996), SITE(99969)); t160996; });
(void)({ const bool t160997 = false; set(self, NM(12), Value(t160997), SITE(99970)); t160997; });
(void)({ const double t160998 = 0.0; set(self, NM(1136), Value(t160998), SITE(99971)); t160998; });
(void)({ const Value t160999 = null; set(self, NM(1642), t160999, SITE(99972)); t160999; });
(void)({ const Value t161000 = null; set(get(self, NM(1520), SITE(99973)), NM(152), t161000, SITE(99974)); t161000; });
(void)({ const double t161001 = 0.0; set(get(self, NM(1520), SITE(99975)), NM(117), Value(t161001), SITE(99976)); t161001; });
return Value(0.0);
}
}
if (truthy(({ const Value t161005 = ({ const Value t161002 = get(get(self, NM(1520), SITE(99977)), NM(220), SITE(99978)); !truthy(t161002) ? t161002 : get(get(self, NM(1520), SITE(99979)), NM(3037), SITE(99980)); }); !truthy(t161005) ? t161005 : Value(!truthy(({ const Value t161003 = get(self, NM(765), SITE(99981)); ({ const Value t161004[] = {s2_69179}; invoke(t161003, NM(2038), SITE(99982), t161004, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t161006 = false; set(self, NM(271), Value(t161006), SITE(99983)); t161006; });
return ({ const Value t161007 = get(self, NM(1520), SITE(99984)); ({ const Value t161008[] = {({ const Value t161009 = get(self, NM(3029), SITE(99985)); truthy(t161009) ? t161009 : Value(0.0); }), s2_69179, v_69180, N8_69182}; invoke(t161007, NM(2537), SITE(99986), t161008, uint32_t(4)); }); });
}
}
(void)({ const Value t161012 = ({ const Value t161010 = self; ({ const Value t161011[] = {v_69180}; invoke(t161010, NM(3111), SITE(99987), t161011, uint32_t(1)); }); }); set(self, NM(271), t161012, SITE(99988)); t161012; });
if ((less(v_69180, Value((-0.3)), 0) && !truthy(get(self, NM(271), SITE(99989))))) {
return ({ const Value t161013 = get(self, NM(1520), SITE(99990)); ({ const Value t161014[] = {({ const Value t161015 = get(self, NM(3029), SITE(99991)); truthy(t161015) ? t161015 : Value(0.0); }), s2_69179, v_69180, N8_69182}; invoke(t161013, NM(2537), SITE(99992), t161014, uint32_t(4)); }); });
}
if (truthy(({ const Value t161018 = get(self, NM(271), SITE(99993)); !truthy(t161018) ? t161018 : Value(!truthy(({ const Value t161016 = get(self, NM(765), SITE(99994)); ({ const Value t161017[] = {s2_69179}; invoke(t161016, NM(2038), SITE(99995), t161017, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(143), SITE(99996)), Value(0.3), 1)) {
{
for (Walk t161019(get(self, NM(117), SITE(99997))); t161019.next();) { Value o_69192 = t161019.now();
if ((((less(get(o_69192, NM(370), SITE(99998)), Value(0.0), 1) && !truthy(get(o_69192, NM(757), SITE(99999)))) && less(get(o_69192, NM(81), SITE(100000)), Value(0.6), 0)) && ({ double t161022 = std::fabs((num(get(o_69192, NM(103), SITE(100001))) - num(s2_69179))); (t161022 < ({ double t161021 = ((num(({ Value t161020 = get(o_69192, NM(85), SITE(100002)); add(t161020, get(self, NM(85), SITE(100003))); })) / 2.0) + 2.0); (t161021 + (num(get(o_69192, NM(296), SITE(100004))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
Value g_69191 = ({ const Value t161023 = self; ({ const Value t161024[] = {s2_69179, v_69180, ({ const Value t161027 = ({ const Value t161025 = self; ({ const Value t161026[] = {s2_69179, v_69180}; invoke(t161025, NM(3103), SITE(100005), t161026, uint32_t(2)); }); }); set(self, NM(3106), t161027, SITE(100006)); t161027; })}; invoke(t161023, NM(3046), SITE(100007), t161024, uint32_t(3)); }); });
if (truthy(get(get(self, NM(1520), SITE(100008)), NM(220), SITE(100009)))) {
(void)({ const Value t161028 = get(self, NM(1520), SITE(100010)); ({ const Value t161029[] = {({ const Value t161030 = get(self, NM(3029), SITE(100011)); truthy(t161030) ? t161030 : Value(0.0); }), s2_69179, v_69180, N8_69182, g_69191}; invoke(t161028, NM(432), SITE(100012), t161029, uint32_t(5)); }); });
}
return g_69191;
}
}
if ((less(get(self, NM(143), SITE(100013)), Value((-0.35)), 0) && !truthy(({ const Value t161031 = get(self, NM(765), SITE(100014)); ({ const Value t161032[] = {s2_69179}; invoke(t161031, NM(2038), SITE(100015), t161032, uint32_t(1)); }); })))) {
{
for (Walk t161033(get(self, NM(117), SITE(100016))); t161033.next();) { Value o_69193 = t161033.now();
if (((less(get(o_69193, NM(370), SITE(100017)), Value(0.0), 1) && !truthy(get(o_69193, NM(757), SITE(100018)))) && (less(get(o_69193, NM(81), SITE(100019)), Value(0.5), 0) || equal(get(o_69193, NM(753), SITE(100020)), Value(0.0))))) {
{
double d_69194 = (num(get(o_69193, NM(103), SITE(100021))) - num(s2_69179)); double g_69195 = (std::fabs(d_69194) - (num(({ Value t161034 = get(o_69193, NM(85), SITE(100022)); add(t161034, get(self, NM(85), SITE(100023))); })) / 2.0));
if (((g_69195 < 3.0) || (((d_69194 < 0.0) && less(get(o_69193, NM(296), SITE(100024)), v_69180, 1)) && ((g_69195 / (num(get(o_69193, NM(296), SITE(100025))) - num(v_69180))) < 3.0)))) {
return Value(({ Value t161037 = get(self, NM(143), SITE(100026)); Jmax(num(t161037), num(({ const Value t161035 = self; ({ const Value t161036[] = {s2_69179, v_69180}; invoke(t161035, NM(611), SITE(100027), t161036, uint32_t(2)); }); }))); }));
}
}
}
}
}
}
if (truthy(({ const Value t161038 = get(get(self, NM(1520), SITE(100028)), NM(220), SITE(100029)); truthy(t161038) ? t161038 : get(self, NM(1149), SITE(100030)); }))) {
return ({ const Value t161039 = get(self, NM(1520), SITE(100031)); ({ const Value t161040[] = {({ const Value t161041 = get(self, NM(3029), SITE(100032)); truthy(t161041) ? t161041 : Value(0.0); }), s2_69179, v_69180, N8_69182}; invoke(t161039, NM(2537), SITE(100033), t161040, uint32_t(4)); }); });
}
bool need3_69184 = false; bool slip3_69185 = less(get(self, NM(143), SITE(100034)), Value(0.6), 0); double t_69186 = 99.0; Value hit3_69187 = null;
for (Walk t161042(get(self, NM(117), SITE(100035))); t161042.next();) { Value o_69196 = t161042.now();
if (((((less(get(o_69196, NM(370), SITE(100036)), Value(0.0), 1) && !truthy(get(o_69196, NM(757), SITE(100037)))) && !less(get(o_69196, NM(3007), SITE(100038)), Value(1.0), 1)) && (less(get(o_69196, NM(81), SITE(100039)), Value(0.7), 0) || ((equal(get(o_69196, NM(753), SITE(100040)), Value(0.0)) && less(get(o_69196, NM(81), SITE(100041)), Value(1.1), 0)) && less(get(o_69196, NM(103), SITE(100042)), s2_69179, 1)))) && ((equal(get(o_69196, NM(753), SITE(100043)), Value(0.0)) || less(get(o_69196, NM(81), SITE(100044)), Value(0.3), 0)) || ((less(get(o_69196, NM(81), SITE(100045)), Value(0.62), 0) && ({ Value t161043 = get(o_69196, NM(103), SITE(100046)); less(t161043, Value((num(s2_69179) - 6.0)), 1); })) && ((num(get(o_69196, NM(103), SITE(100047))) - num(s2_69179)) < 14.0))))) {
{
double half6_69197 = (num(({ Value t161044 = get(o_69196, NM(85), SITE(100048)); add(t161044, get(self, NM(85), SITE(100049))); })) / 2.0); double gap3_69198 = ((num(get(o_69196, NM(103), SITE(100050))) - num(s2_69179)) - half6_69197); double rel_69199 = ({ double t161045 = Jmax(num(v_69180), num(get(self, NM(1233), SITE(100051)))); (t161045 - num(get(o_69196, NM(296), SITE(100052)))); });
if ((gap3_69198 > 0.0)) {
{
if ((rel_69199 > 0.6)) {
{
double q2_69200 = (gap3_69198 / rel_69199);
if (less(Value((q2_69200 - 2.8)), get(self, NM(1322), SITE(100053)), 0)) {
(void)({ const double t161046 = Jmax(0.0, (q2_69200 - 2.8)); set(self, NM(1322), Value(t161046), SITE(100054)); t161046; });
}
if ((gap3_69198 < ({ double t161047 = (rel_69199 * ((less(get(self, NM(1136), SITE(100055)), Value(0.0), 1) && !moto2_69183) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t161047), (truthy(get(self, NM(1233), SITE(100056))) ? (5.0 + (num(v_69180) * 2.2)) : 0.0)); }))) {
{
(void)(need3_69184 = true);
(void)(slip3_69185 = false);
if ((q2_69200 < t_69186)) {
{
(void)(t_69186 = q2_69200);
(void)(hit3_69187 = o_69196);
}
}
}
}
}
} else {
if ((((rel_69199 > 0.02) && (gap3_69198 < 2.5)) || (less(get(self, NM(143), SITE(100057)), Value(0.3), 1) && (gap3_69198 < (2.0 + (num(v_69180) * 0.05)))))) {
{
(void)(need3_69184 = true);
(void)(slip3_69185 = false);
}
}
}
}
} else {
if ((gap3_69198 > ((-2.0) * half6_69197))) {
{
if ((less(get(self, NM(143), SITE(100058)), Value(0.12), 1) || less(get(o_69196, NM(81), SITE(100059)), Value((-0.25)), 0))) {
{
(void)(need3_69184 = true);
(void)(t_69186 = 0.0);
(void)(hit3_69187 = o_69196);
}
}
}
} else {
if ((less(get(self, NM(143), SITE(100060)), Value(0.3), 1) && (gap3_69198 > ((((-2.0) * half6_69197) - 2.0) - (Jmax(0.0, num(v_69180)) * 0.08))))) {
(void)(need3_69184 = true);
}
}
}
}
}
}
if (truthy(({ const bool t161048 = !moto2_69183; t161048 ? Value(t161048) : get(self, NM(271), SITE(100061)); }))) {
(void)({ const bool t161049 = false; set(self, NM(12), Value(t161049), SITE(100062)); t161049; });
}
if ((less(v_69180, Value(3.0), 1) && !less(get(self, NM(1233), SITE(100063)), Value(0.0), 1))) {
{
Value a2_69201 = ({ const Value t161050 = get(self, NM(1059), SITE(100064)); ({ const Value t161051[] = {s2_69179, v_69180, N8_69182}; invoke(t161050, NM(1171), SITE(100065), t161051, uint32_t(3)); }); });
if (!equal(a2_69201, null)) {
return a2_69201;
}
}
}
if ((!need3_69184 && !truthy(get(self, NM(12), SITE(100066))))) {
return Value(0.0);
}
if (truthy(({ const bool t161055 = (need3_69184 && slip3_69185); !t161055 ? Value(t161055) : ({ const bool t161054 = less(get(self, NM(143), SITE(100067)), Value(0.3), 1); t161054 ? Value(t161054) : ({ const Value t161053 = ({ const Value t161052 = hit3_69187; !truthy(t161052) ? t161052 : Value(less(get(hit3_69187, NM(81), SITE(100068)), Value((-0.25)), 0)); }); !truthy(t161053) ? t161053 : Value((t_69186 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t161056 = hit3_69187; !truthy(t161056) ? t161056 : Value(less(get(hit3_69187, NM(81), SITE(100069)), Value((-0.2)), 0)); }))) {
(void)({ Value t161059 = hit3_69187; ({ const double t161058 = Jmax(num(({ const Value t161057 = get(hit3_69187, NM(2467), SITE(100070)); truthy(t161057) ? t161057 : Value(0.0); })), 0.5); set(t161059, NM(2467), Value(t161058), SITE(100071)); t161058; }); });
}
return Value(0.42);
}
}
bool over25_69188 = less(get(self, NM(143), SITE(100072)), Value(0.75), 1); double more8_69189 = (truthy(hit3_69187) ? Jmax(0.0, (num(({ const Value t161060 = get(get(self, NM(1520), SITE(100073)), NM(857), SITE(100074)); ({ const Value t161061[] = {hit3_69187, Value(1.85)}; invoke(t161060, NM(166), SITE(100075), t161061, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block8_69190 = false;
for (Walk t161062(get(self, NM(117), SITE(100076))); t161062.next();) { Value q2_69202 = t161062.now();
if (((less(get(q2_69202, NM(370), SITE(100077)), Value(0.0), 1) && !truthy(get(q2_69202, NM(757), SITE(100078)))) && ((less(get(q2_69202, NM(81), SITE(100079)), Value(0.45), 1) && less(get(q2_69202, NM(81), SITE(100080)), Value(1.5), 0)) || equal(get(q2_69202, NM(753), SITE(100081)), Value(1.0))))) {
{
double d_69203 = (num(get(q2_69202, NM(103), SITE(100082))) - num(s2_69179)); double g_69204 = (std::fabs(d_69203) - (num(({ Value t161063 = get(q2_69202, NM(85), SITE(100083)); add(t161063, get(self, NM(85), SITE(100084))); })) / 2.0)); double dv3_69205 = ((d_69203 > 0.0) ? (num(v_69180) - num(get(q2_69202, NM(296), SITE(100085)))) : (num(get(q2_69202, NM(296), SITE(100086))) - num(v_69180)));
if ((over25_69188 ? ((d_69203 > 0.0) && ((g_69204 < 0.8) || ((dv3_69205 > 0.0) && ((g_69204 / dv3_69205) < 1.5)))) : ((g_69204 < 2.5) || ((dv3_69205 > 0.0) && ((g_69204 / dv3_69205) < ((d_69203 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_69190 = true);
}
}
}
}
if ((!moto2_69183 && !over25_69188)) {
{
for (Walk t161064(get(self, NM(117), SITE(100087))); t161064.next();) { Value q2_69206 = t161064.now();
if ((((((less(get(q2_69206, NM(370), SITE(100088)), Value(0.0), 0) && !truthy(get(q2_69206, NM(757), SITE(100089)))) && less(get(q2_69206, NM(296), SITE(100090)), Value(4.0), 0)) && less(get(q2_69206, NM(81), SITE(100091)), Value((-1.45)), 1)) && ({ Value t161065 = get(q2_69206, NM(103), SITE(100092)); less(t161065, Value((num(s2_69179) - 6.0)), 1); })) && ({ double t161066 = (num(get(q2_69206, NM(103), SITE(100093))) - num(s2_69179)); (t161066 < (40.0 + (num(v_69180) * 7.0))); }))) {
(void)(block8_69190 = true);
}
}
}
}
if (truthy(({ const Value t161068 = ({ const bool t161067 = (less(get(self, NM(1132), SITE(100094)), Value(0.0), 1) && !moto2_69183); !t161067 ? Value(t161067) : hit3_69187; }); !truthy(t161068) ? t161068 : Value((t_69186 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_69183 && !over25_69188) && !block8_69190) && need3_69184) && less(get(self, NM(143), SITE(100095)), Value(0.3), 0)) && !less(get(self, NM(1136), SITE(100096)), Value(0.0), 1)) && !truthy(({ const Value t161069 = get(self, NM(1059), SITE(100097)); ({ const Value t161070[] = {s2_69179, (less(get(self, NM(1233), SITE(100099)), v_69180, 1) ? Value((num(add(v_69180, get(self, NM(1233), SITE(100098)))) / 2.0)) : v_69180), hit3_69187, Value(t_69186)}; invoke(t161069, NM(1933), SITE(100100), t161070, uint32_t(4)); }); })))) {
{
if ((t_69186 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t161077 = ({ const Value t161076 = ({ const Value t161075 = ({ const Value t161073 = ({ const Value t161072 = ({ const bool t161071 = moto2_69183; !t161071 ? Value(t161071) : hit3_69187; }); !truthy(t161072) ? t161072 : Value(less(get(hit3_69187, NM(753), SITE(100101)), Value(0.0), 1)); }); !truthy(t161073) ? t161073 : Value(less(get(hit3_69187, NM(81), SITE(100102)), Value(0.25), 1)); }); !truthy(t161075) ? t161075 : Value(({ Value t161074 = get(hit3_69187, NM(81), SITE(100103)); less(t161074, add(get(self, NM(143), SITE(100104)), Value(0.1)), 1); })); }); !truthy(t161076) ? t161076 : Value(less(get(self, NM(143), SITE(100105)), Value(0.5), 0)); }); !truthy(t161077) ? t161077 : Value((t_69186 < (1.7 + more8_69189))); }))) {
{
(void)({ const bool t161078 = true; set(self, NM(1164), Value(t161078), SITE(100106)); t161078; });
(void)({ const double t161079 = 1.0; set(hit3_69187, NM(2222), Value(t161079), SITE(100107)); t161079; });
(void)({ Value t161082 = hit3_69187; ({ const double t161081 = Jmax(num(({ const Value t161080 = get(hit3_69187, NM(3005), SITE(100108)); truthy(t161080) ? t161080 : Value(0.0); })), 0.5); set(t161082, NM(3005), Value(t161081), SITE(100109)); t161081; }); });
(void)({ const bool t161083 = true; set(hit3_69187, NM(1233), Value(t161083), SITE(100110)); t161083; });
return Value(0.0);
}
}
if (truthy(({ const Value t161085 = ({ const Value t161084 = hit3_69187; !truthy(t161084) ? t161084 : Value((less(get(self, NM(143), SITE(100111)), Value(0.6), 0) || block8_69190)); }); !truthy(t161085) ? t161085 : Value((t_69186 < (1.7 + more8_69189))); }))) {
{
(void)({ const bool t161086 = true; set(self, NM(1164), Value(t161086), SITE(100112)); t161086; });
for (Walk t161087(get(self, NM(117), SITE(100113))); t161087.next();) { Value o_69207 = t161087.now();
if (((((((less(get(o_69207, NM(370), SITE(100114)), Value(0.0), 1) && !truthy(get(o_69207, NM(757), SITE(100115)))) && less(get(o_69207, NM(81), SITE(100116)), Value(0.45), 0)) && less(get(o_69207, NM(81), SITE(100117)), Value((-0.45)), 1)) && less(get(o_69207, NM(103), SITE(100118)), s2_69179, 1)) && less(v_69180, get(o_69207, NM(296), SITE(100119)), 1)) && (({ double t161090 = ({ double t161089 = (num(get(o_69207, NM(103), SITE(100120))) - num(s2_69179)); (t161089 - (num(({ Value t161088 = get(o_69207, NM(85), SITE(100121)); add(t161088, get(self, NM(85), SITE(100122))); })) / 2.0)); }); (t161090 / (num(v_69180) - num(get(o_69207, NM(296), SITE(100123))))); }) < (1.7 + more8_69189)))) {
{
(void)({ const double t161091 = (-0.5); set(o_69207, NM(2222), Value(t161091), SITE(100124)); t161091; });
(void)({ const double t161093 = Jmax(num(({ const Value t161092 = get(o_69207, NM(3005), SITE(100125)); truthy(t161092) ? t161092 : Value(0.0); })), 0.5); set(o_69207, NM(3005), Value(t161093), SITE(100126)); t161093; });
(void)({ const bool t161094 = true; set(o_69207, NM(1233), Value(t161094), SITE(100127)); t161094; });
}
}
}
}
}
if (!block8_69190) {
return ((less(N8_69182, Value(2.0), 1) && need3_69184) ? ({ const Value t161095 = self; ({ const Value t161096[] = {s2_69179, v_69180}; invoke(t161095, NM(3112), SITE(100128), t161096, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_69182, Value(2.0), 1) && less(get(self, NM(143), SITE(100129)), Value(1.4), 1))) {
return ({ const Value t161097 = self; ({ const Value t161098[] = {s2_69179, v_69180}; invoke(t161097, NM(3112), SITE(100130), t161098, uint32_t(2)); }); });
}
if (!need3_69184) {
{
if (over25_69188) {
(void)({ const bool t161099 = false; set(self, NM(12), Value(t161099), SITE(100131)); t161099; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t161106 = !over25_69188; !t161106 ? Value(t161106) : ({ const bool t161105 = (t_69186 > 1.15); t161105 ? Value(t161105) : ({ const Value t161104 = ({ const bool t161100 = less(get(self, NM(1233), SITE(100132)), Value(0.0), 1); !t161100 ? Value(t161100) : hit3_69187; }); !truthy(t161104) ? t161104 : Value(({ double t161103 = ({ double t161102 = (num(get(hit3_69187, NM(103), SITE(100133))) - num(s2_69179)); (t161102 - (num(({ Value t161101 = get(hit3_69187, NM(85), SITE(100134)); add(t161101, get(self, NM(85), SITE(100135))); })) / 2.0)); }); (t161103 > (1.15 * (num(v_69180) - num(get(hit3_69187, NM(296), SITE(100136)))))); })); }); }); }))) {
return Value(0.0);
}
if (over25_69188) {
(void)({ const bool t161107 = true; set(self, NM(1164), Value(t161107), SITE(100137)); t161107; });
}
if (truthy(hit3_69187)) {
{
if (less(get(hit3_69187, NM(81), SITE(100138)), Value(0.45), 0)) {
(void)({ const double t161108 = 0.8; set(hit3_69187, NM(2467), Value(t161108), SITE(100139)); t161108; });
}
(void)({ const Value t161109 = hit3_69187; set(self, NM(2059), t161109, SITE(100140)); t161109; });
for (Walk t161110(get(self, NM(117), SITE(100141))); t161110.next();) { Value o_69208 = t161110.now();
if (((((((less(get(o_69208, NM(370), SITE(100142)), Value(0.0), 1) && !truthy(get(o_69208, NM(757), SITE(100143)))) && less(get(o_69208, NM(81), SITE(100144)), Value(0.45), 0)) && equal(get(o_69208, NM(753), SITE(100145)), Value(0.0))) && less(get(o_69208, NM(103), SITE(100146)), s2_69179, 1)) && less(v_69180, get(o_69208, NM(296), SITE(100147)), 1)) && (({ double t161113 = ({ double t161112 = (num(get(o_69208, NM(103), SITE(100148))) - num(s2_69179)); (t161112 - (num(({ Value t161111 = get(o_69208, NM(85), SITE(100149)); add(t161111, get(self, NM(85), SITE(100150))); })) / 2.0)); }); (t161113 / (num(v_69180) - num(get(o_69208, NM(296), SITE(100151))))); }) < 2.6))) {
(void)({ const double t161115 = Jmax(num(({ const Value t161114 = get(o_69208, NM(2467), SITE(100152)); truthy(t161114) ? t161114 : Value(0.0); })), 0.8); set(o_69208, NM(2467), Value(t161115), SITE(100153)); t161115; });
}
}
}
}
return Value(0.42);
}
// worn2 56665
Value w10834(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69473 = c[0]; Value k_69474 = c[1]; 
double x_69475 = Jmod(num(s2_69473), G.LOOP_1878);
return Value(({ double t162150 = ({ double t162148 = (0.5 + (0.23 * num(({ const Value t162146[] = {Value(((x_69475 * 0.83) + (num(k_69474) * 2.1)))}; call(G.sin2_1870, undefined, t162146, uint32_t(1)); })))); (t162148 + (0.15 * num(({ const Value t162147[] = {Value(((x_69475 * 0.197) + (num(k_69474) * 4.3)))}; call(G.sin2_1870, undefined, t162147, uint32_t(1)); })))); }); (t162150 + (0.12 * num(({ const Value t162149[] = {Value(((x_69475 * 2.17) + (num(k_69474) * 1.3)))}; call(G.sin2_1870, undefined, t162149, uint32_t(1)); })))); }));
}
// g 56920
Value w10903(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value j_69595 = c.fn->held_()[0]; Box* e_69766 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value h4_69760 = c.fn->held_()[2];  Value q2_69770 = c[0]; 
return ({ const Value t162723 = self; ({ const Value t162724[] = {add(Value(213.0), q2_69770), ({ double t162725 = (num(j_69595) * 8.0); add(Value(t162725), e_69766->v); }), ({ const Value t162726[] = {Value((num(({ const Value t162727[] = {Value(6.0)}; call(h4_69760, undefined, t162727, uint32_t(1)); })) * 999.0))}; call(G.floor_1865, undefined, t162726, uint32_t(1)); })}; invoke(t162723, NM(140), SITE(101713), t162724, uint32_t(3)); }); });
}
// way 57115
Value w10933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69970 = c[0]; Value b_69971 = c[1]; Value side8_69972 = c[2]; 
return ({ const bool t163071 = less(side8_69972, Value(0.0), 1); !t163071 ? Value(t163071) : ({ const Value t163069 = get(({ const Value t163067 = self; ({ const Value t163068[] = {a2_69970}; invoke(t163067, NM(1485), SITE(101801), t163068, uint32_t(1)); }); }), NM(1159), SITE(101802)); ({ const Value t163070[] = {Value(function(w10934, "", 1, {b_69971, a2_69970}, 2))}; invoke(t163069, NM(73), SITE(101803), t163070, uint32_t(1)); }); }); });
}
// laugh 57298
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value t_70116 = c[0]; 
return made(SHAPE(1702), {Value((0.1 + (0.1 * num(({ const Value t163326[] = {({ const Value t163327[] = {Value((num(t_70116) * 6.0))}; call(G.sin3_1887, undefined, t163327, uint32_t(1)); })}; call(G.abs2_1889, undefined, t163326, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t163328[] = {Value((num(t_70116) * 12.0))}; call(G.sin3_1887, undefined, t163328, uint32_t(1)); })))))});
}
// step 61350
Value w11140(const Call& c) { Globals& G = *now_; (void)c;     Value x_70472 = c[0]; Value a2_70473 = c[1]; Value b_70474 = c[2]; 
Value u_70475 = ({ const Value t163913[] = {Value(({ double t163914 = (num(x_70472) - num(a2_70473)); (t163914 / (num(b_70474) - num(a2_70473))); }))}; call(G.clamp4_264, undefined, t163913, uint32_t(1)); });
return Value(({ double t163915 = (num(u_70475) * num(u_70475)); (t163915 * (3.0 - (2.0 * num(u_70475)))); }));
}
// function 61744
Value w11197(const Call& c) { (void)c;     Value a2_70623 = c[0]; 
return ({ const bool t164234 = !truthy(get(a2_70623, NM(1144), SITE(102371))); !t164234 ? Value(t164234) : lengthOf(get(get(a2_70623, NM(857), SITE(102372)), NM(1623), SITE(102373)), SITE(102374)); });
}
// function 62377
Value w11233(const Call& c) { (void)c;   const Value B14_70772 = c.fn->held_()[0]; const double t_70789 = num(c.fn->held_()[1]); const double w_70788 = num(c.fn->held_()[2]); const Value P15_70774 = c.fn->held_()[3]; const bool swiss_70792 = truthy(c.fn->held_()[4]); const Value red_70790 = c.fn->held_()[5]; const Value WH_70791 = c.fn->held_()[6];  const Value t164909 = listOf(c[0]); Value x_70794 = element(t164909, 0.0); Value q2_70795 = element(t164909, 1.0); Value n3_70796 = c[1]; 
(void)({ const Value t164910 = B14_70772; ({ const Value t164911[] = {listed({listed({listed({x_70794, Value(0.0)}), listed({x_70794, Value(7.4)})})}), Value(Jmax(1.2, (0.09 * num(get(B14_70772, NM(302), SITE(102835)))))), Value(1.0), listed({Value(206.0), Value(206.0), Value(202.0)})}; invoke(t164910, NM(210), SITE(102836), t164911, uint32_t(4)); }); });

if (swiss_70792) {
{
(void)f11235(0.0, 1.35, 5.9, 7.25, red_70790, B14_70772, x_70794, w_70788, P15_70774, t_70789, n3_70796);
(void)f11235(0.27, 1.08, 6.44, 6.71, WH_70791, B14_70772, x_70794, w_70788, P15_70774, t_70789, n3_70796);
(void)f11235(0.54, 0.81, 6.17, 6.98, WH_70791, B14_70772, x_70794, w_70788, P15_70774, t_70789, n3_70796);
return undefined;
}
}
if (!truthy(q2_70795)) {
{
(void)({ const Value t164912 = listed({listed({Value(92.0), Value(140.0), Value(90.0)}), WH_70791, red_70790}); ({ const Value t164913[] = {Value(function(w11236, "", 2, {B14_70772, x_70794, Value(w_70788), P15_70774, Value(t_70789), n3_70796}, 2))}; invoke(t164912, NM(21), SITE(102837), t164913, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t164914 = q2_70795; ({ const Value t164915[] = {Value(function(w11237, "", 2, {q2_70795, B14_70772, x_70794, Value(w_70788), P15_70774, Value(t_70789), n3_70796}, 2))}; invoke(t164914, NM(21), SITE(102838), t164915, uint32_t(1)); }); });
return undefined;
}
// r 63163
Value w11285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165752[] = {get(get(self, NM(4), SITE(103228)), NM(516), SITE(103229)), Value(1450.0), ({ const Value t165756 = ({ Value t165754; t165754 = ({ const Value t165755 = get(self, NM(532), SITE(103230)); if (t165755.none()) goto L165753; get(t165755, NM(516), SITE(103231)); }); L165753: t165754; }); truthy(t165756) ? t165756 : Value(0.0); }), Value(({ const Value t165757 = self; const Value t165759 = get(t165757, NM(126), SITE(103232)); const double t165760 = (num(t165759) + 1.0); set(t165757, NM(126), Value(t165760), SITE(103233)); t165760; }))}; call(G.hash_268, undefined, t165752, uint32_t(4)); });
}
// function 63251
Value w11301(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71120 = c.fn->held_()[0]; const Value len3_71104 = c.fn->held_()[1]; const Value lane3_71103 = c.fn->held_()[2]; const bool rest5_71109 = truthy(c.fn->held_()[3]);  const Value t165962 = listOf(c[0]); Value s2_71121 = element(t165962, 0.0); Value n3_71122 = element(t165962, 1.0); Value t165963 = element(t165962, 2.0); if (t165963.undef()) t165963 = Value(0.0); Value in__71123 = t165963; 
return Value((less(s2_71121, x_71120, 1) ? ({ double t165967 = (num(s2_71121) - num(x_71120)); (t165967 >= (({ double t165966 = (num(add(n3_71122, len3_71104)) / 2.0); (t165966 + ({ double t165965 = G.KEEP6_2024; Jmax(Jmax(t165965, num(add(({ const Value t165964[] = {len3_71104}; call(G.need_2049, undefined, t165964, uint32_t(1)); }), Value(0.15)))), num(in__71123)); })); }) - 0.01)); }) : (({ double t165972 = (num(x_71120) - num(s2_71121)); (t165972 >= ({ double t165971 = (num(add(n3_71122, len3_71104)) / 2.0); (t165971 + ({ Value t165970 = ({ const Value t165968[] = {len3_71104}; call(G.into_2047, undefined, t165968, uint32_t(1)); }); Jmax(num(t165970), num(add(({ const Value t165969[] = {n3_71122}; call(G.need_2049, undefined, t165969, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_71103, TX(1564)) || rest5_71109) || less(len3_71104, Value(5.6), 0)))));
}
// function 63510
Value w11330(const Call& c) { (void)c;   const Value K2_71257 = c.fn->held_()[0]; const Value g_71259 = c.fn->held_()[1]; const Value z_71260 = c.fn->held_()[2]; const double k_71261 = num(c.fn->held_()[3]);   
Value X_71263 = ({ const Value t166484 = K2_71257; ({ const Value t166485[] = {get(g_71259, NM(103), SITE(104057)), z_71260}; invoke(t166484, NM(523), SITE(104058), t166485, uint32_t(2)); }); });
(void)({ const Value t166486 = get(K2_71257, NM(186), SITE(104059)); invoke(t166486, NM(35), SITE(104060), nullptr, uint32_t(0)); });
(void)({ const Value t166487 = get(K2_71257, NM(186), SITE(104061)); ({ const Value t166488[] = {X_71263, Value(0.0)}; invoke(t166487, NM(187), SITE(104062), t166488, uint32_t(2)); }); });
(void)({ const Value t166489 = get(K2_71257, NM(186), SITE(104063)); ({ const Value t166490[] = {Value(k_71261), Value(1.0)}; invoke(t166489, NM(188), SITE(104064), t166490, uint32_t(2)); }); });
(void)({ const Value t166491 = get(K2_71257, NM(186), SITE(104065)); ({ const Value t166492[] = {Value((-num(X_71263))), Value(0.0)}; invoke(t166491, NM(187), SITE(104066), t166492, uint32_t(2)); }); });
(void)({ const Value t166493 = K2_71257; ({ const Value t166494[] = {g_71259, z_71260}; invoke(t166493, NM(1603), SITE(104067), t166494, uint32_t(2)); }); });
(void)({ const Value t166495 = get(K2_71257, NM(186), SITE(104068)); invoke(t166495, NM(40), SITE(104069), nullptr, uint32_t(0)); });
return undefined;
}
// function 64089
Value w11368(const Call& c) { (void)c;   const Value S44_71379 = c.fn->held_()[0]; const Value X_71384 = c.fn->held_()[1];  Value a2_71388 = c[0]; Value i_71389 = c[1]; 
return ({ const Value t167085 = a2_71388; ({ const Value t167086[] = {({ Value t167087 = get(S44_71379, NM(7), SITE(104495)); add(t167087, element(X_71384, i_71389)); }), ({ Value t167088 = get(S44_71379, NM(522), SITE(104496)); add(t167088, Value((less(i_71389, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t167085, NM(1136), SITE(104497), t167086, uint32_t(2)); }); });
}
// packets 70939
Value w11687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72391 = c[0]; Value a2_72392 = c[1]; Value x_72393 = c[2]; Value y_72394 = c[3]; Value m3_72395 = c[4]; Value t_72396 = c[5]; Value line10_72397 = c[6]; 
Value P15_72398 = ({ const Value t171220[] = {K2_72391, a2_72392, x_72393, y_72394, m3_72395, line10_72397}; call(G.pen2_2234, undefined, t171220, uint32_t(6)); });
(void)({ const Value t171221 = P15_72398; ({ const Value t171222[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t171223[] = {TX(654)}; call(t_72396, undefined, t171223, uint32_t(1)); })}; invoke(t171221, NM(488), SITE(107798), t171222, uint32_t(5)); }); });
for (Walk t171224(listed({listed({Value((-0.16)), TX(1699), Value(0.12)}), listed({Value((-0.03)), TX(1725), Value(0.16)}), listed({Value(0.09), TX(11968), Value(0.1)})})); t171224.next();) { const Value t171225 = listOf(t171224.now()); Value u_72399 = element(t171225, 0.0); Value q2_72400 = element(t171225, 1.0); Value h4_72401 = element(t171225, 2.0);
{
(void)({ const Value t171226 = P15_72398; ({ const Value t171227[] = {listed({listed({u_72399, Value(0.025)}), listed({add(u_72399, Value(0.1)), Value(0.025)}), listed({add(u_72399, Value(0.09)), h4_72401}), listed({add(u_72399, Value(0.01)), h4_72401})}), ({ const Value t171228[] = {q2_72400}; call(t_72396, undefined, t171228, uint32_t(1)); })}; invoke(t171226, NM(509), SITE(107799), t171227, uint32_t(2)); }); });
(void)({ const Value t171229 = P15_72398; ({ const Value t171230[] = {listed({listed({add(u_72399, Value(0.05)), h4_72401}), listed({add(u_72399, Value(0.06)), add(h4_72401, Value(0.07))})}), ({ const Value t171231[] = {TX(801)}; call(t_72396, undefined, t171231, uint32_t(1)); }), Value(0.012)}; invoke(t171229, NM(49), SITE(107800), t171230, uint32_t(3)); }); });
}
}
return undefined;
}
// tint2 72444
Value w11774(const Call& c) { (void)c;     Value q2_73035 = c[0]; Value f3_73036 = c[1]; Value t172556 = c[2]; if (t172556.undef()) t172556 = Value(object()); Value o_73037 = t172556; 
Value n3_73038 = ({ const Value t172557 = get(o_73037, NM(239), SITE(108630)); !t172557.none() ? t172557 : Value(1.0); }); Value C7_73040 = ({ const Value t172558 = get(o_73037, NM(178), SITE(108631)); truthy(t172558) ? t172558 : get(q2_73035, NM(178), SITE(108632)); });
return made(SHAPE(1815), {f11775(get(C7_73040, NM(116), SITE(108633)), MISSING, f3_73036, n3_73038), f11775(get(C7_73040, NM(116), SITE(108634)), 0.74, f3_73036, n3_73038), f11775(get(C7_73040, NM(473), SITE(108635)), MISSING, f3_73036, n3_73038), f11775(get(C7_73040, NM(117), SITE(108636)), MISSING, f3_73036, n3_73038), f11775(get(C7_73040, NM(117), SITE(108637)), 0.74, f3_73036, n3_73038), f11775(get(C7_73040, NM(140), SITE(108638)), MISSING, f3_73036, n3_73038), f11775(({ const Value t172559 = get(q2_73035, NM(294), SITE(108639)); truthy(t172559) ? t172559 : get(C7_73040, NM(117), SITE(108640)); }), MISSING, f3_73036, n3_73038), f11775(({ const Value t172560 = get(q2_73035, NM(294), SITE(108641)); truthy(t172560) ? t172560 : get(C7_73040, NM(117), SITE(108642)); }), 0.74, f3_73036, n3_73038), get(o_73037, NM(49), SITE(108643))});
}
// spot 72494
Value w11778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_73050 = c[0]; 
Value q2_73051 = ({ const Value t172575 = get(self, NM(1032), SITE(108661)); ({ const Value t172576[] = {n3_73050}; invoke(t172575, NM(75), SITE(108662), t172576, uint32_t(1)); }); });
if (({ Value t172577 = q2_73051; !equal(t172577, ({ 0.0; undefined; })); })) {
return q2_73051;
}
(void)(q2_73051 = null);
Value w_73052 = get(self, NM(4), SITE(108663)); Value H7_73053 = get(get(w_73052, NM(104), SITE(108664)), NM(3006), SITE(108665));
if (truthy(({ const Value t172578 = H7_73053; !truthy(t172578) ? t172578 : Value(less(n3_73050, Value(0.0), 1)); }))) {
{ double i_73057 = 0.0;
for (; ((i_73057 < 5.0) && !truthy(q2_73051)); (i_73057 = (i_73057 + 1.0))) {
{
double s2_73058 = ({ Value t172581 = ({ Value t172580 = add(n3_73050, Value(0.08)); add(t172580, Value((0.84 * num(f11779(1.0, i_73057, w_73052, n3_73050))))); }); (num(t172581) * G.CELL9_2259); }); Value c2_73059 = ({ const Value t172582 = w_73052; ({ const Value t172583[] = {Value(s2_73058)}; invoke(t172582, NM(455), SITE(108666), t172583, uint32_t(1)); }); }); Value R6_73060 = ({ Value t172584 = get(get(w_73052, NM(104), SITE(108667)), NM(649), SITE(108668)); element(t172584, get(c2_73059, NM(199), SITE(108669))); });
if (truthy(({ const bool t172587 = (({ Value t172586 = f11779(2.0, MISSING, w_73052, n3_73050); less(t172586, ({ const Value t172585 = get(R6_73060, NM(707), SITE(108670)); truthy(t172585) ? t172585 : Value(0.0); }), 1); }) || !truthy(element(H7_73053, get(c2_73059, NM(199), SITE(108671))))); t172587 ? Value(t172587) : get(R6_73060, NM(681), SITE(108672)); }))) {
break;
}
if (truthy(({ const Value t172605 = ({ const Value t172600 = ({ const Value t172595 = ({ const Value t172588 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t172589[] = {Value(function(w11780, "", 1, {w_73052, Value(s2_73058)}, 2))}; invoke(t172588, NM(529), SITE(108673), t172589, uint32_t(1)); }); }); !truthy(t172595) ? t172595 : Value(!truthy(({ Value t172591; t172591 = ({ const Value t172592 = self; const Value t172593 = get(t172592, NM(568), SITE(108674)); if (t172593.none()) goto L172590; ({ const Value t172594[] = {Value((s2_73058 - 45.0)), Value((s2_73058 + 45.0))}; call(t172593, t172592, t172594, uint32_t(2)); }); }); L172590: t172591; }))); }); !truthy(t172600) ? t172600 : Value(!truthy(({ const Value t172598 = ({ const Value t172596 = w_73052; ({ const Value t172597[] = {Value((s2_73058 - 420.0)), Value((s2_73058 + 420.0))}; invoke(t172596, NM(100), SITE(108675), t172597, uint32_t(2)); }); }); ({ const Value t172599[] = {Value(function(w11781, "", 1, {Value(s2_73058)}, 2))}; invoke(t172598, NM(73), SITE(108676), t172599, uint32_t(1)); }); }))); }); !truthy(t172605) ? t172605 : Value(!truthy(({ const Value t172603 = ({ const Value t172601 = w_73052; ({ const Value t172602[] = {Value((s2_73058 - 9000.0)), Value((s2_73058 + 60.0))}; invoke(t172601, NM(100), SITE(108677), t172602, uint32_t(2)); }); }); ({ const Value t172604[] = {Value(function(w11782, "", 1, {Value(s2_73058)}, 2))}; invoke(t172603, NM(73), SITE(108678), t172604, uint32_t(1)); }); }))); }))) {
(void)(q2_73051 = made(SHAPE(1817), {Value(s2_73058), n3_73050, get(c2_73059, NM(199), SITE(108679))}));
}
}
} }
}
if (less(get(get(self, NM(1032), SITE(108680)), NM(111), SITE(108681)), Value(400.0), 1)) {
(void)({ const Value t172606 = get(self, NM(1032), SITE(108682)); invoke(t172606, NM(478), SITE(108683), nullptr, uint32_t(0)); });
}
(void)({ const Value t172607 = get(self, NM(1032), SITE(108684)); ({ const Value t172608[] = {n3_73050, q2_73051}; invoke(t172607, NM(76), SITE(108685), t172608, uint32_t(2)); }); });
return q2_73051;
}
// bench 72901
Value w11825(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_2459;
}
// kh 73431
Value w11911(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73498 = c[0]; Value seed2_73499 = c[1]; Value ph_73500 = c[2]; 
Value r4_73501 = ({ const Value t173364[] = {seed2_73499, Value(17.0)}; call(G.dice3_2292, undefined, t173364, uint32_t(2)); }); Value P15_73502 = ({ const Value t173365[] = {Value(0.72), Value(0.92)}; call(r4_73501, undefined, t173365, uint32_t(2)); }); Value s2_73503 = ({ const Value t173366[] = {seed2_73499, Value(4.0)}; call(G.hash_268, undefined, t173366, uint32_t(2)); }); Value C7_73504 = Value(array()); double turn8_73505 = (2.7 + (0.2 * std::sin((num(ph_73500) * 0.7))));
{ double i_73506 = (-1.0);
for (; ({ double t173368 = i_73506; (t173368 < ((num(W9_73498) / num(P15_73502)) + 1.0)); }); (i_73506 = (i_73506 + 1.0))) {
(void)({ const Value t173369 = C7_73504; ({ const Value t173370[] = {listed({Value((num(({ double t173372 = (i_73506 + 0.5); add(Value(t173372), ({ const Value t173371[] = {Value((-0.13)), Value(0.13)}; call(r4_73501, undefined, t173371, uint32_t(2)); })); })) * num(P15_73502))), add(Value(0.56), ({ const Value t173373[] = {Value((-0.03)), Value(0.05)}; call(r4_73501, undefined, t173373, uint32_t(2)); })), ({ const Value t173374[] = {Value(0.75), Value(1.12)}; call(r4_73501, undefined, t173374, uint32_t(2)); })})}; invoke(t173369, NM(2), SITE(109016), t173370, uint32_t(1)); }); });
} }
return Value(function(w11912, "", 2, {s2_73503, ph_73500, C7_73504, P15_73502, Value(turn8_73505), W9_73498}, 2));
}
// four 74146
Value w11957(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_73872 = c[0]; Value n3_73873 = c[1]; 
Value l_73874 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)});
{ double i_73875 = 3.0;
for (; (i_73875 > 0.0); (i_73875 = (i_73875 - 1.0))) {
{
double k_73876 = std::floor(({ Value t173785 = ({ const Value t173784[] = {seed2_73872, Value(3270.0), n3_73873, Value(i_73875)}; call(G.hash_268, undefined, t173784, uint32_t(4)); }); (num(t173785) * (i_73875 + 1.0)); })); Value q2_73877 = element(l_73874, i_73875);
(void)({ double t173787 = i_73875; ({ const Value t173786 = element(l_73874, k_73876); put(l_73874, Value(t173787), t173786); t173786; }); });
(void)({ const Value t173788 = q2_73877; put(l_73874, Value(k_73876), t173788); t173788; });
}
} }
return l_73874;
}
// blend_ 74267
Value w11964(const Call& c) { (void)c;   const Value world_73893 = c.fn->held_()[0]; const Value s2_73894 = c.fn->held_()[1];  Value k_73902 = c[0]; 
return ({ const Value t173907 = world_73893; ({ const Value t173908[] = {s2_73894, Value(function(w11965, "", 1, {k_73902}, 2))}; invoke(t173907, NM(267), SITE(109183), t173908, uint32_t(2)); }); });
}
// ink 74643
Value w11987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74021 = c[0]; 
const Value t174369 = get(q2_74021, NM(189), SITE(109738)); needObject(t174369); Value L5_74022 = get(t174369, NM(207), SITE(109739)); Value X_74023 = get(t174369, NM(481), SITE(109740)); Value t_74024 = get(t174369, NM(174), SITE(109741)); Value lay5_74025 = get(t174369, NM(1309), SITE(109742)); Value K2_74026 = get(t174369, NM(1204), SITE(109743)); Value grim_74027 = get(t174369, NM(1321), SITE(109744)); Value haze2_74028 = get(t174369, NM(612), SITE(109745)); Value k_74029 = get(q2_74021, NM(1067), SITE(109746)); Value el2_74030 = get(L5_74022, NM(547), SITE(109747)); const Value t174372 = listOf(({ const Value t174370 = L5_74022; ({ const Value t174371[] = {X_74023, Value((std::atan(num(t_74024)) / G.RAD5_2325)), lay5_74025}; invoke(t174370, NM(551), SITE(109748), t174371, uint32_t(3)); }); })); Value under13_74031 = element(t174372, 0.0); Value rim4_74032 = element(t174372, 1.0); Value sky3_74033 = ({ const Value t174373 = L5_74022; ({ const Value t174374[] = {X_74023, Value((std::atan(num(t_74024)) / G.RAD5_2325))}; invoke(t174373, NM(544), SITE(109749), t174374, uint32_t(2)); }); }); const Value t174375 = K2_74026; needObject(t174375); Value mixc18_74034 = get(t174375, NM(480), SITE(109750)); double cover3_74035 = ({ Value t174381 = ({ const Value t174376 = get(get(K2_74026, NM(504), SITE(109751)), NM(551), SITE(109752)); truthy(t174376) ? t174376 : Value(0.0); }); (num(t174381) * (1.0 - (0.5 * num(({ const Value t174377[] = {({ Value t174379; t174379 = ({ const Value t174380 = get(self, NM(329), SITE(109753)); if (t174380.none()) goto L174378; get(t174380, NM(60), SITE(109754)); }); L174378: t174379; })}; call(G.openOf_2321, undefined, t174377, uint32_t(1)); }))))); }); Value deck4_74036 = ({ const Value t174382[] = {Value(cover3_74035), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t174382, uint32_t(3)); });
(void)({ Value t174384 = get(self, NM(3176), SITE(109756)); ({ const Value t174383 = get(L5_74022, NM(126), SITE(109755)); set(t174384, NM(126), t174383, SITE(109757)); t174383; }); });
double sun_74037 = ({ double t174388 = ({ double t174387 = ({ Value t174386 = ({ const Value t174385[] = {el2_74030, Value(1.0), Value(15.0)}; call(G.ease_267, undefined, t174385, uint32_t(3)); }); (num(t174386) * (1.0 - num(get(L5_74022, NM(1255), SITE(109758))))); }); (t174387 * (1.0 - (0.62 * num(deck4_74036)))); }); (t174388 * (1.0 - (0.6 * num(grim_74027)))); }); double low9_74038 = ({ Value t174391 = ({ const Value t174389[] = {el2_74030, Value((-9.0)), Value((-2.0))}; call(G.ease_267, undefined, t174389, uint32_t(3)); }); (num(t174391) * (1.0 - num(({ const Value t174390[] = {el2_74030, Value(5.0), Value(16.0)}; call(G.ease_267, undefined, t174390, uint32_t(3)); })))); });
Value lit8_74039 = ({ const Value t174392[] = {rim4_74032, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_74029, NM(559), SITE(109759))) * sun_74037))}; call(mixc18_74034, undefined, t174392, uint32_t(3)); }); Value shade10_74040 = ({ const Value t174393[] = {({ const Value t174394[] = {under13_74031, sky3_74033, Value(0.35)}; call(mixc18_74034, undefined, t174394, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t174395 = ((0.34 * num(get(L5_74022, NM(502), SITE(109760)))) * (1.0 - low9_74038)); (t174395 * (equal(k_74029, get(G.LOOK6_2342, NM(3188), SITE(109761))) ? 0.3 : 1.0)); }))}; call(mixc18_74034, undefined, t174393, uint32_t(3)); }); Value mid6_74041 = ({ const Value t174396[] = {under13_74031, lit8_74039, Value(0.52)}; call(mixc18_74034, undefined, t174396, uint32_t(3)); });
if ((less(get(L5_74022, NM(549), SITE(109762)), Value(0.0), 1) && !equal(k_74029, get(G.LOOK6_2342, NM(3188), SITE(109763))))) {
(void)(shade10_74040 = ({ const Value t174397[] = {shade10_74040, get(L5_74022, NM(104), SITE(109764)), Value((0.42 * num(get(L5_74022, NM(549), SITE(109765)))))}; call(mixc18_74034, undefined, t174397, uint32_t(3)); }));
}
if (less(grim_74027, Value(0.0), 1)) {
{
(void)(shade10_74040 = ({ const Value t174398[] = {shade10_74040, ({ const Value t174399[] = {get(L5_74022, NM(104), SITE(109766)), get(L5_74022, NM(13), SITE(109767)), Value(0.5)}; call(mixc18_74034, undefined, t174399, uint32_t(3)); }), Value((0.62 * num(grim_74027)))}; call(mixc18_74034, undefined, t174398, uint32_t(3)); }));
(void)(mid6_74041 = ({ const Value t174400[] = {mid6_74041, shade10_74040, Value((0.55 * num(grim_74027)))}; call(mixc18_74034, undefined, t174400, uint32_t(3)); }));
(void)(lit8_74039 = ({ const Value t174401[] = {lit8_74039, mid6_74041, Value((0.3 * num(grim_74027)))}; call(mixc18_74034, undefined, t174401, uint32_t(3)); }));
}
}
if (equal(get(q2_74021, NM(83), SITE(109768)), TX(1808))) {
{
(void)(shade10_74040 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid6_74041 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit8_74039 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_74021, NM(83), SITE(109769)), TX(1800))) {
{
Value base11_74054 = ({ const Value t174402[] = {({ const Value t174403[] = {get(L5_74022, NM(506), SITE(109770)), get(L5_74022, NM(57), SITE(109771)), Value((0.4 * (1.0 - num(({ const Value t174404[] = {el2_74030, Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t174404, uint32_t(3)); })))))}; call(mixc18_74034, undefined, t174403, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L5_74022, NM(502), SITE(109772))))))}; call(mixc18_74034, undefined, t174402, uint32_t(3)); });
(void)(shade10_74040 = ({ const Value t174405[] = {base11_74054, get(L5_74022, NM(57), SITE(109773)), Value(0.35)}; call(mixc18_74034, undefined, t174405, uint32_t(3)); }));
(void)(mid6_74041 = base11_74054);
(void)(lit8_74039 = ({ const Value t174406[] = {base11_74054, rim4_74032, Value(0.3)}; call(mixc18_74034, undefined, t174406, uint32_t(3)); }));
}
}
if ((equal(k_74029, get(G.LOOK6_2342, NM(1807), SITE(109774))) && equal(lay5_74025, Value(0.0)))) {
{
double gone2_74055 = ({ Value t174409 = ({ const Value t174407[] = {Value((-num(el2_74030))), Value(0.3), Value(2.2)}; call(G.ease_267, undefined, t174407, uint32_t(3)); }); (num(t174409) * (1.0 - num(({ const Value t174408[] = {Value((-num(el2_74030))), Value(6.0), Value(10.0)}; call(G.ease_267, undefined, t174408, uint32_t(3)); })))); }); Value blue2_74056 = ({ const Value t174410[] = {({ const Value t174411[] = {sky3_74033, get(L5_74022, NM(13), SITE(109775)), Value(0.55)}; call(mixc18_74034, undefined, t174411, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc18_74034, undefined, t174410, uint32_t(3)); });
if ((gone2_74055 > 0.0)) {
{
(void)(shade10_74040 = ({ const Value t174412[] = {shade10_74040, blue2_74056, Value((0.82 * gone2_74055))}; call(mixc18_74034, undefined, t174412, uint32_t(3)); }));
(void)(mid6_74041 = ({ const Value t174413[] = {mid6_74041, blue2_74056, Value((0.7 * gone2_74055))}; call(mixc18_74034, undefined, t174413, uint32_t(3)); }));
(void)(lit8_74039 = ({ const Value t174414[] = {lit8_74039, blue2_74056, Value((0.34 * gone2_74055))}; call(mixc18_74034, undefined, t174414, uint32_t(3)); }));
}
}
}
}
if (equal(k_74029, get(G.LOOK6_2342, NM(3189), SITE(109776)))) {
{
double dusk5_74057 = (low9_74038 * (1.0 - num(get(L5_74022, NM(549), SITE(109777)))));
(void)(shade10_74040 = ({ const Value t174415[] = {({ const Value t174416[] = {sky3_74033, get(L5_74022, NM(13), SITE(109778)), Value(0.5)}; call(mixc18_74034, undefined, t174416, uint32_t(3)); }), ({ const Value t174417[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_74027), num(({ const Value t174418[] = {({ const Value t174419 = get(get(K2_74026, NM(504), SITE(109779)), NM(542), SITE(109780)); truthy(t174419) ? t174419 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t174418, uint32_t(3)); }))))}; call(mixc18_74034, undefined, t174417, uint32_t(3)); }), Value(({ double t174421 = ((0.84 * num(get(L5_74022, NM(502), SITE(109781)))) * (1.0 - (0.35 * dusk5_74057))); (t174421 * (1.0 - (0.55 * num(({ const Value t174420 = get(L5_74022, NM(486), SITE(109782)); truthy(t174420) ? t174420 : Value(0.0); }))))); }))}; call(mixc18_74034, undefined, t174415, uint32_t(3)); }));
if ((dusk5_74057 > 0.0)) {
(void)(shade10_74040 = ({ const Value t174422[] = {shade10_74040, ({ const Value t174423[] = {get(L5_74022, NM(13), SITE(109783)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc18_74034, undefined, t174423, uint32_t(3)); }), Value((0.7 * dusk5_74057))}; call(mixc18_74034, undefined, t174422, uint32_t(3)); }));
}
if (less(get(L5_74022, NM(549), SITE(109784)), Value(0.0), 1)) {
(void)(shade10_74040 = ({ const Value t174424[] = {shade10_74040, get(L5_74022, NM(104), SITE(109785)), Value((0.5 * num(get(L5_74022, NM(549), SITE(109786)))))}; call(mixc18_74034, undefined, t174424, uint32_t(3)); }));
}
(void)(lit8_74039 = ({ const Value t174425[] = {rim4_74032, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L5_74022, NM(502), SITE(109787)))) * (1.0 - dusk5_74057)))}; call(mixc18_74034, undefined, t174425, uint32_t(3)); }));
(void)(mid6_74041 = ({ const Value t174426[] = {shade10_74040, lit8_74039, Value(0.36)}; call(mixc18_74034, undefined, t174426, uint32_t(3)); }));
if (less(grim_74027, Value(0.0), 1)) {
{
(void)(mid6_74041 = ({ const Value t174427[] = {mid6_74041, shade10_74040, Value((0.4 * num(grim_74027)))}; call(mixc18_74034, undefined, t174427, uint32_t(3)); }));
(void)(lit8_74039 = ({ const Value t174428[] = {lit8_74039, mid6_74041, Value((0.55 * num(grim_74027)))}; call(mixc18_74034, undefined, t174428, uint32_t(3)); }));
}
}
}
}
if (equal(k_74029, get(G.LOOK6_2342, NM(1275), SITE(109788)))) {
{
Value dark5_74058 = ({ const Value t174429[] = {({ const Value t174430[] = {sky3_74033, get(L5_74022, NM(13), SITE(109789)), Value(0.5)}; call(mixc18_74034, undefined, t174430, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L5_74022, NM(502), SITE(109790)))) * (1.0 - (0.5 * low9_74038))))}; call(mixc18_74034, undefined, t174429, uint32_t(3)); });
(void)(shade10_74040 = (less(get(L5_74022, NM(549), SITE(109793)), Value(0.0), 1) ? ({ const Value t174431[] = {dark5_74058, get(L5_74022, NM(104), SITE(109791)), Value((0.5 * num(get(L5_74022, NM(549), SITE(109792)))))}; call(mixc18_74034, undefined, t174431, uint32_t(3)); }) : dark5_74058));
(void)(mid6_74041 = ({ const Value t174432[] = {shade10_74040, sky3_74033, Value(0.42)}; call(mixc18_74034, undefined, t174432, uint32_t(3)); }));
(void)(lit8_74039 = ({ const Value t174433[] = {sky3_74033, rim4_74032, Value((0.25 * num(get(L5_74022, NM(502), SITE(109794)))))}; call(mixc18_74034, undefined, t174433, uint32_t(3)); }));
}
}
if ((less(haze2_74028, Value(0.0), 1) && !equal(get(q2_74021, NM(83), SITE(109795)), TX(1808)))) {
{
(void)(shade10_74040 = ({ const Value t174434[] = {shade10_74040, sky3_74033, haze2_74028}; call(mixc18_74034, undefined, t174434, uint32_t(3)); }));
(void)(mid6_74041 = ({ const Value t174435[] = {mid6_74041, sky3_74033, haze2_74028}; call(mixc18_74034, undefined, t174435, uint32_t(3)); }));
(void)(lit8_74039 = ({ const Value t174436[] = {lit8_74039, sky3_74033, Value((num(haze2_74028) * 0.8))}; call(mixc18_74034, undefined, t174436, uint32_t(3)); }));
}
}
Value T6_74042 = get(self, NM(3179), SITE(109796)); double crisp_74043 = (sun_74037 * (equal(k_74029, get(G.LOOK6_2342, NM(1807), SITE(109799))) ? 0.55 : (equal(k_74029, get(G.LOOK6_2342, NM(136), SITE(109798))) ? 0.7 : (equal(k_74029, get(G.LOOK6_2342, NM(775), SITE(109797))) ? 0.45 : 0.0))));
{ double i_74059 = 0.0;
for (; (i_74059 < 256.0); (i_74059 = (i_74059 + 1.0))) {
{
double u_74060 = (i_74059 / 255.0);
(void)(u_74060 = ({ double t174440 = u_74060; (t174440 + ((({ Value t174439 = ({ const Value t174438[] = {Value(u_74060), Value(0.16), Value(0.72)}; call(G.ease_267, undefined, t174438, uint32_t(3)); }); (num(t174439) - u_74060); }) * 0.85) * crisp_74043)); }));
double a2_74061 = ((u_74060 < 0.5) ? (u_74060 * 2.0) : ((u_74060 * 2.0) - 1.0)); Value p_74062 = ((u_74060 < 0.5) ? shade10_74040 : mid6_74041); Value r4_74063 = ((u_74060 < 0.5) ? mid6_74041 : lit8_74039);
{ double e2_74064 = 0.0;
for (; (e2_74064 < 3.0); (e2_74064 = (e2_74064 + 1.0))) {
(void)({ double t174446 = ({ double t174444 = (i_74059 * 3.0); (t174444 + e2_74064); }); ({ const Value t174445 = ({ Value t174443 = element(p_74062, e2_74064); add(t174443, Value((({ Value t174442 = element(r4_74063, e2_74064); (num(t174442) - num(element(p_74062, e2_74064))); }) * a2_74061))); }); put(T6_74042, Value(t174446), t174445); t174445; }); });
} }
}
} }
Value o_74044 = ((less(get(L5_74022, NM(549), SITE(109804)), Value(0.6), 1) && less(get(L5_74022, NM(548), SITE(109805)), Value(0.05), 1)) ? get(get(K2_74026, NM(544), SITE(109800)), NM(548), SITE(109801)) : get(get(K2_74026, NM(544), SITE(109802)), NM(501), SITE(109803))); double e_74045 = Jmax((-0.12), num(get(o_74044, NM(547), SITE(109806)))); double d_74046 = ({ double t174448 = ({ Value t174447 = get(o_74044, NM(550), SITE(109807)); (num(t174447) - num(get(K2_74026, NM(545), SITE(109808)))); }); (t174448 - num((truthy(get(get(K2_74026, NM(268), SITE(109809)), NM(15), SITE(109810))) ? X_74023 : Value(std::atan(num(X_74023)))))); }); double up6_74047 = std::sin(e_74045); Value fire4_74048 = (truthy(get(L5_74022, NM(1326), SITE(109812))) ? element(get(L5_74022, NM(1326), SITE(109811)), lay5_74025) : Value(0.0));
double lx2_74049 = ((std::sin(d_74046) * std::cos(e_74045)) * 1.1); double ly2_74050 = ({ double t174451 = ((up6_74047 * 1.15) + (0.24 * (1.0 - num(fire4_74048)))); (t174451 - ({ double t174450 = (0.1 * num(fire4_74048)); (t174450 * (1.0 - num(({ const Value t174449[] = {el2_74030, Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t174449, uint32_t(3)); })))); })); }); double lz_74051 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_74046))));
double l_74052 = ({ const double t174452 = Jhypot({lx2_74049, ly2_74050, lz_74051}); truthy(t174452) ? t174452 : 1.0; }); double flat12_74053 = (1.0 - (0.5 * num(deck4_74036)));
(void)({ const Value t174461 = made(SHAPE(1849), {({ const Value t174453 = get(get(q2_74021, NM(189), SITE(109813)), NM(265), SITE(109814)); !t174453.none() ? t174453 : Value(0.4); }), Value((lx2_74049 / l_74052)), Value((ly2_74050 / l_74052)), Value((lz_74051 / l_74052)), Value(({ Value t174455 = get(k_74029, NM(459), SITE(109815)); (num(t174455) * num(({ const Value t174454[] = {Value(1.0), Value(0.55), fire4_74048}; call(G.mix3_265, undefined, t174454, uint32_t(3)); }))); })), Value(({ Value t174456 = get(k_74029, NM(1252), SITE(109816)); (num(t174456) - (0.1 * num(grim_74027))); })), Value(({ double t174459 = (num(get(k_74029, NM(881), SITE(109817))) * flat12_74053); (t174459 * num(({ const Value t174457[] = {Value(0.45), Value(1.0), Value(({ Value t174458 = get(L5_74022, NM(502), SITE(109818)); Jmax(num(t174458), num(get(L5_74022, NM(548), SITE(109819)))); }))}; call(G.mix3_265, undefined, t174457, uint32_t(3)); }))); })), Value(({ double t174460 = (num(get(k_74029, NM(68), SITE(109820))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_74046))))); (t174460 * (1.0 - num(deck4_74036))); }))}); set(self, NM(1870), t174461, SITE(109821)); t174461; });
return undefined;
}
// floods 75673
Value w12033(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74290 = c[0]; Value b_74291 = c[1]; 
Value out10_74292 = Value(array()); double G23_74293 = 900.0; Value w_74294 = get(self, NM(515), SITE(110646));
if (less(get(get(self, NM(611), SITE(110647)), NM(493), SITE(110648)), Value(2.0), 0)) {
return out10_74292;
}
{ double i_74295 = (std::floor((num(a2_74290) / G23_74293)) - 1.0);
for (; ({ double t175368 = i_74295; (t175368 <= (std::floor((num(b_74291) / G23_74293)) + 1.0)); }); (i_74295 = (i_74295 + 1.0))) {
{
Box* d_74296 = box(({ const Value t175369 = get(self, NM(3203), SITE(110649)); ({ const Value t175370[] = {Value(i_74295)}; invoke(t175369, NM(75), SITE(110650), t175370, uint32_t(1)); }); }));
if (({ Value t175371 = d_74296->v; equal(t175371, ({ 0.0; undefined; })); })) {
{
(void)(d_74296->v = null);
Value lo_74301 = Value(1000000000.0); Value at19_74302 = Value(0.0);
{ double q2_74305 = 0.0;
for (; (q2_74305 <= G23_74293); (void)(q2_74305 = (q2_74305 + 30.0))) {
{
Value h4_74306 = ({ const Value t175373 = w_74294; ({ const Value t175374[] = {Value(({ double t175375 = (i_74295 * G23_74293); (t175375 + q2_74305); }))}; invoke(t175373, NM(42), SITE(110651), t175374, uint32_t(1)); }); });
if (less(h4_74306, lo_74301, 0)) {
{
(void)(lo_74301 = h4_74306);
(void)(at19_74302 = Value(({ double t175376 = (i_74295 * G23_74293); (t175376 + q2_74305); })));
}
}
}
} }
{ double e_74307 = 15.0;
for (; (e_74307 > 0.4); (void)(e_74307 = (e_74307 / 2.0))) {
for (Walk t175378(listed({Value(({ Value t175379 = at19_74302; (num(t175379) - e_74307); })), ({ Value t175380 = at19_74302; add(t175380, Value(e_74307)); })})); t175378.next();) { Value q2_74308 = t175378.now();
if (({ Value t175383 = ({ const Value t175381 = w_74294; ({ const Value t175382[] = {q2_74308}; invoke(t175381, NM(42), SITE(110652), t175382, uint32_t(1)); }); }); less(t175383, lo_74301, 0); })) {
{
(void)(lo_74301 = ({ const Value t175384 = w_74294; ({ const Value t175385[] = {q2_74308}; invoke(t175384, NM(42), SITE(110653), t175385, uint32_t(1)); }); }));
(void)(at19_74302 = q2_74308);
}
}
}
} }
Value p_74303 = ({ const Value t175386 = w_74294; ({ const Value t175387[] = {at19_74302, Value(12.0)}; invoke(t175386, NM(81), SITE(110654), t175387, uint32_t(2)); }); }); double slope2_74304 = ({ double t175393 = ({ Value t175392 = ({ const Value t175388 = w_74294; ({ const Value t175389[] = {Value((num(at19_74302) - 120.0))}; invoke(t175388, NM(42), SITE(110655), t175389, uint32_t(1)); }); }); Jmin(num(t175392), num(({ const Value t175390 = w_74294; ({ const Value t175391[] = {add(at19_74302, Value(120.0))}; invoke(t175390, NM(42), SITE(110656), t175391, uint32_t(1)); }); }))); }); (t175393 - num(lo_74301)); });
if ((((((((({ Value t175394 = at19_74302; less(t175394, Value(((i_74295 * G23_74293) + 30.0)), 1); }) && ({ Value t175395 = at19_74302; less(t175395, Value((((i_74295 * G23_74293) + G23_74293) - 30.0)), 0); })) && (slope2_74304 > 0.5)) && !truthy(get(p_74303, NM(695), SITE(110657)))) && !truthy(get(p_74303, NM(726), SITE(110658)))) && !truthy(get(p_74303, NM(462), SITE(110659)))) && !truthy(lengthOf(({ const Value t175396 = w_74294; ({ const Value t175397[] = {Value((num(at19_74302) - 160.0)), add(at19_74302, Value(160.0)), TX(54)}; invoke(t175396, NM(100), SITE(110660), t175397, uint32_t(3)); }); }), SITE(110661)))) && less(get(p_74303, NM(42), SITE(110662)), Value(1500.0), 0))) {
(void)(d_74296->v = made(SHAPE(1856), {at19_74302, lo_74301}));
}
if (less(get(get(self, NM(3203), SITE(110663)), NM(111), SITE(110664)), Value(60.0), 1)) {
(void)({ const Value t175398 = get(self, NM(3203), SITE(110665)); invoke(t175398, NM(478), SITE(110666), nullptr, uint32_t(0)); });
}
(void)({ const Value t175399 = get(self, NM(3203), SITE(110667)); ({ const Value t175400[] = {Value(i_74295), d_74296->v}; invoke(t175399, NM(76), SITE(110668), t175400, uint32_t(2)); }); });
}
}
if (!truthy(d_74296->v)) {
continue;
}
Value top3_74297 = ({ Value t175401 = get(d_74296->v, NM(319), SITE(110669)); add(t175401, Value((num(get(get(self, NM(611), SITE(110670)), NM(493), SITE(110671))) / 100.0))); }); double l_74299 = f12034((-1.0), w_74294, d_74296, top3_74297); double r4_74300 = f12034(1.0, w_74294, d_74296, top3_74297);
if (((less(add(get(d_74296->v, NM(103), SITE(110672)), Value(r4_74300)), a2_74290, 1) && less(Value((num(get(d_74296->v, NM(103), SITE(110673))) - l_74299)), b_74291, 0)) && ((l_74299 + r4_74300) > 6.0))) {
(void)({ const Value t175402 = out10_74292; ({ const Value t175403[] = {made(SHAPE(1857), {get(d_74296->v, NM(103), SITE(110674)), Value((num(get(d_74296->v, NM(103), SITE(110675))) - l_74299)), add(get(d_74296->v, NM(103), SITE(110676)), Value(r4_74300)), top3_74297})}; invoke(t175402, NM(2), SITE(110677), t175403, uint32_t(1)); }); });
}
}
} }
return out10_74292;
}
// l 77915
Value w12207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75719 = c[0]; Value s2_75720 = c[1]; Value w_75721 = c[2]; 
Value x_75722 = get(self, NM(7), SITE(113307));
(void)({ const Value t178608 = x_75722; invoke(t178608, NM(119), SITE(113308), nullptr, uint32_t(0)); });
(void)({ const Value t178609 = q2_75719; ({ const Value t178610[] = {Value(function(w12208, "", 2, {x_75722}, 2))}; invoke(t178609, NM(21), SITE(113309), t178610, uint32_t(1)); }); });
(void)({ const Value t178611 = self; ({ const Value t178612[] = {s2_75720, w_75721}; invoke(t178611, NM(190), SITE(113310), t178612, uint32_t(2)); }); });
return undefined;
}
// p 77926
Value w12210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75728 = c[0]; Value f3_75729 = c[1]; Value t178621 = c[2]; if (t178621.undef()) t178621 = Value(1.0); Value s2_75730 = t178621; Value lw_75731 = c[3]; 
Value x_75732 = get(self, NM(7), SITE(113316));
(void)({ const Value t178622 = x_75732; invoke(t178622, NM(119), SITE(113317), nullptr, uint32_t(0)); });
(void)({ const Value t178623 = q2_75728; ({ const Value t178624[] = {Value(function(w12211, "", 2, {x_75732}, 2))}; invoke(t178623, NM(21), SITE(113318), t178624, uint32_t(1)); }); });
(void)({ const Value t178625 = x_75732; invoke(t178625, NM(277), SITE(113319), nullptr, uint32_t(0)); });
if (truthy(f3_75729)) {
{
(void)({ const Value t178626 = f3_75729; set(x_75732, NM(27), t178626, SITE(113320)); t178626; });
(void)({ const Value t178627 = x_75732; invoke(t178627, NM(204), SITE(113321), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178628 = self; ({ const Value t178629[] = {s2_75730, lw_75731}; invoke(t178628, NM(190), SITE(113322), t178629, uint32_t(2)); }); });
return undefined;
}
// boxstand 78053
Value w12228(const Call& c) { (void)c;     Value p_75827 = c[0]; Value h4_75828 = c[1]; 
(void)({ const Value t178744 = p_75827; ({ const Value t178745[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_75828}), listed({Value((-0.17)), h4_75828})}), TX(12077)}; invoke(t178744, NM(124), SITE(113401), t178745, uint32_t(2)); }); });
(void)({ const Value t178746 = p_75827; ({ const Value t178747[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_75828) - 0.07))}), listed({Value((-0.1)), Value((num(h4_75828) - 0.07))})}), TX(12078), Value(0.0)}; invoke(t178746, NM(124), SITE(113402), t178747, uint32_t(3)); }); });
(void)({ const Value t178748 = p_75827; ({ const Value t178749[] = {Value((-0.19)), Value((num(h4_75828) - 0.025)), Value(0.38), Value(0.025), TX(660), Value(1.0), Value(0.008)}; invoke(t178748, NM(61), SITE(113403), t178749, uint32_t(7)); }); });
return undefined;
}
// doomed 79081
Value w12363(const Call& c) { Globals& G = *now_; (void)c;     Value place9_76233 = c[0]; 
return Value(!!truthy(({ const Value t179949 = element(G.OUT2_2514, place9_76233); !truthy(t179949) ? t179949 : ({ Value t179948 = G.DOOM_2515; element(t179948, element(element(G.OUT2_2514, place9_76233), 0.0)); }); })));
}
// function 79203
Value w12376(const Call& c) { (void)c;     Value l_76290 = c[0]; 
return Value(less(lengthOf(l_76290, SITE(114074)), Value(4.0), 1));
}
// function 79889
Value w12409(const Call& c) { (void)c;     Value q2_76523 = c[0]; Value i_76524 = c[1]; 
return Value(Jmin(255.0, (num(q2_76523) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76524)))));
}
// function 79899
Value w12411(const Call& c) { (void)c;     Value v_76535 = c[0]; Value i_76536 = c[1]; 
return Value(Jmin(255.0, (num(v_76535) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_76536)))));
}
// function 79900
Value w12412(const Call& c) { (void)c;     Value v_76537 = c[0]; 
return Value((num(v_76537) * 0.95));
}
// pieces 79924
Value w12420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76572 = c[0]; 
if (!truthy(lengthOf(get(self, NM(117), SITE(114482)), SITE(114483)))) {
return Value(array());
}
const Value t180598 = K2_76572; needObject(t180598); Value box11_76573 = get(t180598, NM(488), SITE(114484)); Value right2_76574 = get(t180598, NM(526), SITE(114485)); Value PX_76575 = get(t180598, NM(523), SITE(114486)); Value PY_76576 = get(t180598, NM(524), SITE(114487)); Value world_76577 = get(t180598, NM(515), SITE(114488)); Value f3_76578 = get(t180598, NM(116), SITE(114489)); Value dz_76579 = get(t180598, NM(517), SITE(114490)); Value css12_76580 = get(t180598, NM(479), SITE(114491)); Value mixc18_76581 = get(t180598, NM(480), SITE(114492)); Value L5_76582 = get(t180598, NM(207), SITE(114493)); Value c2_76583 = get(t180598, NM(186), SITE(114494)); Value WHITE36_76584 = get(t180598, NM(1234), SITE(114495)); Value BLACK23_76585 = get(t180598, NM(1235), SITE(114496)); Value H7_76586 = get(world_76577, NM(42), SITE(114497)); Value rows6_76587 = construct(global(NM(653), SITE(114498)), nullptr, uint32_t(0));
for (Walk t180599(get(self, NM(117), SITE(114499))); t180599.next();) { Value p_76588 = t180599.now();
{
double k_76589 = Jround((num(get(p_76588, NM(522), SITE(114500))) / 1.2));
(void)({ const Value t180607 = ({ const Value t180606 = ({ const Value t180600 = rows6_76587; ({ const Value t180601[] = {Value(k_76589)}; invoke(t180600, NM(75), SITE(114501), t180601, uint32_t(1)); }); }); truthy(t180606) ? t180606 : ({ const Value t180604 = ({ const Value t180602 = rows6_76587; ({ const Value t180603[] = {Value(k_76589), Value(array())}; invoke(t180602, NM(76), SITE(114502), t180603, uint32_t(2)); }); }); ({ const Value t180605[] = {Value(k_76589)}; invoke(t180604, NM(75), SITE(114503), t180605, uint32_t(1)); }); }); }); ({ const Value t180608[] = {p_76588}; invoke(t180607, NM(2), SITE(114504), t180608, uint32_t(1)); }); });
}
}
return ({ const Value t180610 = ({ Arr* t180609 = array(1); spread(t180609, rows6_76587); Value{t180609}; }); ({ const Value t180611[] = {Value(function(w12421, "", 1, {f3_76578, dz_76579, PX_76575, PY_76576, H7_76586, box11_76573, right2_76574, c2_76583, css12_76580, mixc18_76581, K2_76572, L5_76582, WHITE36_76584, BLACK23_76585}, 2))}; invoke(t180610, NM(16), SITE(114505), t180611, uint32_t(1)); }); });
}
// hex5 80615
Value w12435(const Call& c) { (void)c;     Value s2_76681 = c[0]; 
return ({ const Value t180735 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t180736[] = {Value(function(w12436, "", 1, {s2_76681}, 2))}; invoke(t180735, NM(16), SITE(114613), t180736, uint32_t(1)); }); });
}
// sunFor 80699
Value w12449(const Call& c) { Globals& G = *now_; (void)c;     Value l_76753 = c[0]; 
if (less(l_76753, element(G.LX_2596, 0.0), 2)) {
return Value((-18.0));
}
double a2_76754 = 0.0; double b_76755 = (num(lengthOf(G.LX_2596, SITE(114621))) - 1.0);
if (less(l_76753, ({ Value t180850 = G.LX_2596; element(t180850, b_76755); }), 3)) {
return Value(66.0);
}
while ((({ double t180851 = b_76755; (t180851 - a2_76754); }) > 1.0)) {
{
double m3_76756 = double(i32(({ double t180852 = a2_76754; (t180852 + b_76755); })) >> (u32(1.0) & 31));
if (less(element(G.LX_2596, m3_76756), l_76753, 2)) { (void)(a2_76754 = m3_76756);
 } else { (void)(b_76755 = m3_76756);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t180858 = a2_76754; (t180858 + ({ double t180857 = (num(l_76753) - num(({ Value t180853 = G.LX_2596; element(t180853, a2_76754); }))); (t180857 / ({ Value t180856 = ({ Value t180854 = G.LX_2596; element(t180854, b_76755); }); (num(t180856) - num(({ Value t180855 = G.LX_2596; element(t180855, a2_76754); }))); })); })); }))));
}
// cactus 82010
Value w12530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77219 = c[0]; 
double a2_77220 = (0.3 + (0.2 * num(({ const Value t181858[] = {s2_77219, Value(1.0)}; call(G.hash_268, undefined, t181858, uint32_t(2)); })))); double b_77221 = (0.4 + (0.2 * num(({ const Value t181859[] = {s2_77219, Value(2.0)}; call(G.hash_268, undefined, t181859, uint32_t(2)); })))); double w_77222 = 0.045;
return listed({listed({Value((-w_77222)), Value(0.0)}), listed({Value((-w_77222)), Value(a2_77220)}), listed({Value((-0.2)), Value(a2_77220)}), listed({Value((-0.2)), Value((a2_77220 + 0.3))}), listed({Value((-0.13)), Value((a2_77220 + 0.3))}), listed({Value((-0.13)), Value((a2_77220 + 0.08))}), listed({Value((-w_77222)), Value((a2_77220 + 0.08))}), listed({Value((-w_77222)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_77222), Value(0.97)}), listed({Value(w_77222), Value((b_77221 + 0.08))}), listed({Value(0.14), Value((b_77221 + 0.08))}), listed({Value(0.14), Value((b_77221 + 0.24))}), listed({Value(0.21), Value((b_77221 + 0.24))}), listed({Value(0.21), Value(b_77221)}), listed({Value(w_77222), Value(b_77221)}), listed({Value(w_77222), Value(0.0)})});
}
// watercastle 87399
Value w12586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77565 = c[0]; Value i_77566 = c[1]; Value T6_77567 = c[2]; 
Value R6_77568 = ({ const Value t182637[] = {K2_77565}; call(G.river3_2715, undefined, t182637, uint32_t(1)); });
if (!truthy(R6_77568)) {
return undefined;
}
Value B14_77569 = ({ const Value t182638[] = {get(K2_77565, NM(515), SITE(115696)), get(i_77566, NM(103), SITE(115697))}; call(G.far3_1114, undefined, t182638, uint32_t(2)); }); Value z_77570 = ({ const Value t182639[] = {Value((150.0 + (230.0 * num(({ const Value t182640 = T6_77567; ({ const Value t182641[] = {Value(6.0)}; invoke(t182640, NM(61), SITE(115698), t182641, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B14_77569) - 60.0)))}; call(G.clamp4_264, undefined, t182639, uint32_t(3)); });
if ((less(B14_77569, Value(200.0), 0) || ({ Value t182644 = ({ const Value t182642 = get(K2_77565, NM(104), SITE(115699)); ({ const Value t182643[] = {get(i_77566, NM(103), SITE(115700)), z_77570}; invoke(t182642, NM(81), SITE(115701), t182643, uint32_t(2)); }); }); less(t182644, Value((num(get(R6_77568, NM(677), SITE(115702))) - 0.6)), 1); }))) {
return undefined;
}
double m3_77571 = ({ Value t182645 = get(K2_77565, NM(116), SITE(115703)); (num(t182645) / num(add(z_77570, get(K2_77565, NM(517), SITE(115704))))); }); Value P15_77572 = ({ Value t182653 = ({ Obj* t182646 = object(4); copyInto(t182646, T6_77567); t182646->put(NM(481), ({ const Value t182647 = K2_77565; ({ const Value t182648[] = {get(i_77566, NM(103), SITE(115705)), z_77570}; invoke(t182647, NM(523), SITE(115706), t182648, uint32_t(2)); }); })); t182646->put(NM(8), ({ const Value t182649 = K2_77565; ({ const Value t182650[] = {get(R6_77568, NM(677), SITE(115707)), z_77570}; invoke(t182649, NM(524), SITE(115708), t182650, uint32_t(2)); }); })); t182646->put(NM(302), Value(m3_77571)); Value{t182646}; }); f419(K2_77565, t182653, made(SHAPE(273), {Value((less(({ const Value t182651 = T6_77567; ({ const Value t182652[] = {Value(1.0)}; invoke(t182651, NM(61), SITE(115709), t182652, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_77573 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile2_77574 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t182654 = P15_77572; ({ const Value t182655[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_2718}; invoke(t182654, NM(487), SITE(115710), t182655, uint32_t(2)); }); });
(void)({ const Value t182656 = P15_77572; ({ const Value t182657[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_77573}; invoke(t182656, NM(488), SITE(115711), t182657, uint32_t(5)); }); });
(void)({ const Value t182658 = P15_77572; ({ const Value t182659[] = {listed({({ const Value t182660 = global(NM(122), SITE(115712)); ({ const Value t182661[] = {made(SHAPE(6), {Value(67.0)}), Value(function(w12587, "", 2, {}, 2))}; invoke(t182660, NM(123), SITE(115713), t182661, uint32_t(2)); }); })}), s2_77573, Value(Jmax(1.0, (0.7 * m3_77571)))}; invoke(t182658, NM(210), SITE(115714), t182659, uint32_t(3)); }); });
(void)({ const Value t182662 = P15_77572; ({ const Value t182663[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_77566, NM(516), SITE(115715)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182662, NM(495), SITE(115716), t182663, uint32_t(10)); }); });
(void)({ const Value t182664 = P15_77572; ({ const Value t182665[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_77566, NM(516), SITE(115717)), Value(5.0)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182664, NM(495), SITE(115718), t182665, uint32_t(10)); }); });
(void)({ const Value t182666 = P15_77572; ({ const Value t182667[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_77566, NM(516), SITE(115719)), Value(6.0)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182666, NM(495), SITE(115720), t182667, uint32_t(10)); }); });
for (Walk t182668(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t182668.next();) { const Value t182669 = listOf(t182668.now()); Value a2_77577 = element(t182669, 0.0); Value w_77578 = element(t182669, 1.0); Value h4_77579 = element(t182669, 2.0);
{
(void)({ const Value t182670 = P15_77572; ({ const Value t182671[] = {a2_77577, Value(1.0), w_77578, h4_77579, s2_77573}; invoke(t182670, NM(496), SITE(115721), t182671, uint32_t(5)); }); });
(void)({ const Value t182672 = P15_77572; ({ const Value t182673[] = {listed({listed({Value((num(a2_77577) - 1.0)), add(h4_77579, Value(1.0))}), listed({add(a2_77577, Value((num(w_77578) / 2.0))), add(h4_77579, Value(9.0))}), listed({add(add(a2_77577, w_77578), Value(1.0)), add(h4_77579, Value(1.0))})}), ({ const Value t182674 = P15_77572; ({ const Value t182675[] = {tile2_77574}; invoke(t182674, NM(491), SITE(115722), t182675, uint32_t(1)); }); })}; invoke(t182672, NM(487), SITE(115723), t182673, uint32_t(2)); }); });
}
}
(void)({ const Value t182676 = P15_77572; ({ const Value t182677[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_77573}; invoke(t182676, NM(488), SITE(115724), t182677, uint32_t(5)); }); });
(void)({ const Value t182678 = P15_77572; ({ const Value t182679[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t182680 = P15_77572; ({ const Value t182681[] = {tile2_77574}; invoke(t182680, NM(491), SITE(115725), t182681, uint32_t(1)); }); })}; invoke(t182678, NM(487), SITE(115726), t182679, uint32_t(2)); }); });
(void)({ const Value t182682 = P15_77572; ({ const Value t182683[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_77573, tile2_77574, Value(2.0), Value(0.6)}; invoke(t182682, NM(282), SITE(115727), t182683, uint32_t(9)); }); });
(void)({ const Value t182684 = P15_77572; ({ const Value t182685[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_77573, tile2_77574, Value(1.0), Value(0.6)}; invoke(t182684, NM(282), SITE(115728), t182685, uint32_t(9)); }); });
for (Walk t182686(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t182686.next();) { const Value t182687 = listOf(t182686.now()); Value a2_77580 = element(t182687, 0.0); Value b_77581 = element(t182687, 1.0);
(void)({ const Value t182688 = P15_77572; ({ const Value t182689[] = {a2_77580, b_77581, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_77566, NM(516), SITE(115729)), a2_77580), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t182688, NM(495), SITE(115730), t182689, uint32_t(10)); }); });
}
(void)({ const Value t182690 = P15_77572; ({ const Value t182691[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_77566, NM(516), SITE(115731)), Value(2.0))}; invoke(t182690, NM(495), SITE(115732), t182691, uint32_t(9)); }); });
(void)({ const Value t182692 = P15_77572; ({ const Value t182693[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_77571)))}; invoke(t182692, NM(210), SITE(115733), t182693, uint32_t(3)); }); });
(void)({ const Value t182694 = P15_77572; ({ const Value t182695[] = {({ const Value t182696 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t182697[] = {Value(function(w12588, "", 1, {}, 2))}; invoke(t182696, NM(16), SITE(115734), t182697, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_77571)))}; invoke(t182694, NM(210), SITE(115735), t182695, uint32_t(3)); }); });
(void)({ const Value t182698 = P15_77572; ({ const Value t182699[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t182698, NM(487), SITE(115736), t182699, uint32_t(2)); }); });
(void)({ const Value t182700 = P15_77572; ({ const Value t182701[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t182700, NM(493), SITE(115737), t182701, uint32_t(3)); }); });
(void)({ const Value t182702 = P15_77572; ({ const Value t182703[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P15_77572, NM(190), SITE(115738)), Value(0.9)}; invoke(t182702, NM(210), SITE(115739), t182703, uint32_t(3)); }); });
(void)({ const Value t182704 = P15_77572; ({ const Value t182705[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t182704, NM(487), SITE(115740), t182705, uint32_t(3)); }); });
(void)({ const Value t182706[] = {K2_77565, P15_77572, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror3_1042, undefined, t182706, uint32_t(5)); });
return undefined;
}
// malga 87551
Value w12598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77667 = c[0]; Value i_77668 = c[1]; Value T6_77669 = c[2]; 
Value P15_77670 = f419(K2_77667, T6_77669, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t182905 = T6_77669; ({ const Value t182906[] = {Value(1.0)}; invoke(t182905, NM(61), SITE(115858), t182906, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_77671 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t182907 = P15_77670; ({ const Value t182908[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_2718, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t182907, NM(282), SITE(115859), t182908, uint32_t(9)); }); });
(void)({ const Value t182909 = P15_77670; ({ const Value t182910[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood5_77671, Value(false)}; invoke(t182909, NM(488), SITE(115860), t182910, uint32_t(6)); }); });
(void)({ const Value t182911 = P15_77670; ({ const Value t182912[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_77668, NM(516), SITE(115861))}; invoke(t182911, NM(495), SITE(115862), t182912, uint32_t(9)); }); });
(void)({ const Value t182913 = P15_77670; ({ const Value t182914[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t182913, NM(282), SITE(115863), t182914, uint32_t(9)); }); });
(void)({ const Value t182915 = P15_77670; ({ const Value t182916[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood5_77671}; invoke(t182915, NM(488), SITE(115864), t182916, uint32_t(5)); }); });
(void)({ const Value t182917 = P15_77670; ({ const Value t182918[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_77668, NM(516), SITE(115865)), Value(1.0))}; invoke(t182917, NM(495), SITE(115866), t182918, uint32_t(9)); }); });
(void)({ const Value t182919 = P15_77670; ({ const Value t182920[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_77668, NM(516), SITE(115867)), Value(2.0))}; invoke(t182919, NM(495), SITE(115868), t182920, uint32_t(9)); }); });
(void)({ const Value t182921 = P15_77670; ({ const Value t182922[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t182921, NM(488), SITE(115869), t182922, uint32_t(5)); }); });
(void)({ const Value t182923 = P15_77670; ({ const Value t182924[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t182923, NM(488), SITE(115870), t182924, uint32_t(5)); }); });
(void)({ const Value t182925 = P15_77670; ({ const Value t182926[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t182925, NM(499), SITE(115871), t182926, uint32_t(7)); }); });
(void)({ const Value t182927 = P15_77670; ({ const Value t182928[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P15_77670, NM(190), SITE(115872)), Value(0.9)}; invoke(t182927, NM(210), SITE(115873), t182928, uint32_t(3)); }); });
(void)({ const Value t182929 = P15_77670; ({ const Value t182930[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t182929, NM(487), SITE(115874), t182930, uint32_t(3)); }); });
{ double e_77672 = 0.0;
for (; (e_77672 < 4.0); (e_77672 = (e_77672 + 1.0))) {
(void)({ const Value t182932 = P15_77670; ({ const Value t182933[] = {Value(((-5.0) + (e_77672 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t182932, NM(488), SITE(115875), t182933, uint32_t(6)); }); });
} }
if (less(get(K2_77667, NM(559), SITE(115876)), Value(0.3), 0)) {
(void)({ Value t182935; t182935 = ({ const Value t182936 = K2_77667; const Value t182937 = get(t182936, NM(1579), SITE(115877)); if (t182937.none()) goto L182934; ({ const Value t182938[] = {made(SHAPE(1892), {get(i_77668, NM(103), SITE(115878)), get(i_77668, NM(522), SITE(115879)), Value(double(i32(num(get(i_77668, NM(516), SITE(115880)))) & i32(4095.0))), get(T6_77669, NM(61), SITE(115881))}), TX(11680), made(SHAPE(1117), {Value(5.0)})}; call(t182937, t182936, t182938, uint32_t(3)); }); }); L182934: t182935; });
}
return undefined;
}
// function 87941
Value w12625(const Call& c) { (void)c;   const double a2_77919 = num(c.fn->held_()[0]); const double W9_77920 = num(c.fn->held_()[1]); Box* e_77918 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_77921 = c[0]; 
return listed({listed({Value((a2_77919 + ((W9_77920 * num(add(q2_77921, Value(0.5)))) / 4.0))), Value(((num(e_77918->v) * 13.0) - 3.0))}), listed({Value((a2_77919 + ((W9_77920 * num(add(q2_77921, Value(0.5)))) / 4.0))), Value(((num(e_77918->v) * 13.0) + 9.0))})});
}
// over7 88015
Value w12642(const Call& c) { (void)c;     Value first4_77978 = c[0]; 
return Value(function(w12643, "", 9, {first4_77978}, 2));
}
// function 88439
Value w12701(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_78245 = c.fn->held_()[0];  Value K2_78246 = c[0]; Value l_78247 = c[1]; Value T6_78248 = c[2]; 
for (Walk t184439(l_78247); t184439.next();) { Value p_78249 = t184439.now();
{
Value P15_78250 = ({ const Value t184440 = global(NM(50), SITE(116799)); ({ const Value t184441[] = {f419(K2_78246, made(SHAPE(76), {get(p_78249, NM(7), SITE(116800)), get(p_78249, NM(8), SITE(116801)), get(T6_78248, NM(302), SITE(116802)), ({ const Value t184442[] = {K2_78246, get(T6_78248, NM(522), SITE(116803))}; call(G.near23_2778, undefined, t184442, uint32_t(2)); }), get(T6_78248, NM(190), SITE(116804)), get(T6_78248, NM(61), SITE(116805))}), undefined), made(SHAPE(508), {K2_78246})}; invoke(t184440, NM(55), SITE(116806), t184441, uint32_t(2)); }); });
(void)({ const Value t184443[] = {P15_78250, p_78249, T6_78248}; call(f3_78245, undefined, t184443, uint32_t(3)); });
}
}
return undefined;
}
// ashore 88749
Value w12733(const Call& c) { (void)c;     Value f3_78410 = c[0]; 
return ({ const Value t184765 = global(NM(50), SITE(117025)); ({ const Value t184766[] = {Value(function(w12734, "", 3, {f3_78410}, 2)), made(SHAPE(1002), {f3_78410})}; invoke(t184765, NM(55), SITE(117026), t184766, uint32_t(2)); }); });
}
// stall2 89043
Value w12770(const Call& c) { (void)c;     Value P15_78480 = c[0]; Value a2_78481 = c[1]; Value w_78482 = c[2]; Value q1_78483 = c[3]; Value q2_78484 = c[4]; Value t184836 = c[5]; if (t184836.undef()) t184836 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood5_78485 = t184836; 
(void)({ const Value t184837 = P15_78480; ({ const Value t184838[] = {listed({listed({listed({a2_78481, Value(0.0)}), listed({a2_78481, Value(2.4)})}), listed({listed({add(a2_78481, w_78482), Value(0.0)}), listed({add(a2_78481, w_78482), Value(2.4)})})}), get(P15_78480, NM(190), SITE(117110)), Value(1.1)}; invoke(t184837, NM(210), SITE(117111), t184838, uint32_t(3)); }); });
(void)({ const Value t184839 = P15_78480; ({ const Value t184840[] = {Value((num(a2_78481) - 0.1)), Value(0.35), add(w_78482, Value(0.2)), Value(0.6), wood5_78485}; invoke(t184839, NM(488), SITE(117112), t184840, uint32_t(5)); }); });
{ double e_78486 = 0.0;
for (; (e_78486 < 6.0); (e_78486 = (e_78486 + 1.0))) {
(void)({ const Value t184842 = P15_78480; ({ const Value t184843[] = {listed({listed({Value(({ double t184845 = (num(a2_78481) - 0.2); (t184845 + (({ Value t184844 = add(w_78482, Value(0.4)); (num(t184844) * e_78486); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t184847 = (num(a2_78481) - 0.2); (t184847 + (({ Value t184846 = add(w_78482, Value(0.4)); (num(t184846) * (e_78486 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t184849 = (num(a2_78481) - 0.5); (t184849 + (({ Value t184848 = add(w_78482, Value(1.0)); (num(t184848) * (e_78486 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t184851 = (num(a2_78481) - 0.5); (t184851 + (({ Value t184850 = add(w_78482, Value(1.0)); (num(t184850) * e_78486); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_78486) & i32(1.0))) ? q1_78483 : q2_78484), Value(false)}; invoke(t184842, NM(487), SITE(117113), t184843, uint32_t(3)); }); });
} }
(void)({ const Value t184852 = P15_78480; ({ const Value t184853[] = {listed({listed({listed({Value((num(a2_78481) - 0.5)), Value(2.25)}), listed({add(add(a2_78481, w_78482), Value(0.5)), Value(2.25)})})}), get(P15_78480, NM(190), SITE(117114)), Value(0.8)}; invoke(t184852, NM(210), SITE(117115), t184853, uint32_t(3)); }); });
return undefined;
}
// scooters 89104
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78523 = c[0]; Value q2_78524 = c[1]; Value T6_78525 = c[2]; 
Value P15_78526 = f419(K2_78523, T6_78525, undefined);
{ double e_78527 = 0.0;
for (; (e_78527 < 4.0); (e_78527 = (e_78527 + 1.0))) {
{
double a2_78528 = ((-4.0) + (e_78527 * 1.9)); Value c2_78529 = ({ Value t184919 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t184919, double(i32(num(({ double t184918 = e_78527; add(Value(t184918), get(q2_78524, NM(532), SITE(117148))); }))) & i32(3.0))); });
for (Walk t184920(listed({Value((-0.55)), Value(0.6)})); t184920.next();) { Value b_78530 = t184920.now();
(void)({ const Value t184921 = P15_78526; ({ const Value t184922[] = {add(Value(a2_78528), b_78530), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t184921, NM(349), SITE(117149), t184922, uint32_t(4)); }); });
}
(void)({ const Value t184923 = P15_78526; ({ const Value t184924[] = {listed({listed({Value((a2_78528 - 0.9)), Value(0.4)}), listed({Value((a2_78528 - 0.75)), Value(0.85)}), listed({Value((a2_78528 - 0.1)), Value(0.8)}), listed({Value((a2_78528 + 0.05)), Value(0.38)}), listed({Value((a2_78528 + 0.35)), Value(0.36)}), listed({Value((a2_78528 + 0.5)), Value(1.02)}), listed({Value((a2_78528 + 0.64)), Value(0.98)}), listed({Value((a2_78528 + 0.55)), Value(0.24)}), listed({Value((a2_78528 - 0.3)), Value(0.22)})}), c2_78529}; invoke(t184923, NM(487), SITE(117150), t184924, uint32_t(2)); }); });
(void)({ const Value t184925 = P15_78526; ({ const Value t184926[] = {listed({listed({Value((a2_78528 - 0.75)), Value(0.85)}), listed({Value((a2_78528 - 0.7)), Value(0.98)}), listed({Value((a2_78528 - 0.05)), Value(0.95)}), listed({Value((a2_78528 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t184925, NM(487), SITE(117151), t184926, uint32_t(2)); }); });
(void)({ const Value t184927 = P15_78526; ({ const Value t184928[] = {listed({listed({listed({Value((a2_78528 + 0.5)), Value(1.02)}), listed({Value((a2_78528 + 0.36)), Value(1.12)})})}), get(P15_78526, NM(190), SITE(117152)), Value(1.1)}; invoke(t184927, NM(210), SITE(117153), t184928, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t184929[] = {K2_78523}; call(G.out4_2811, undefined, t184929, uint32_t(1)); }))) {
{
(void)({ const Value t184930[] = {K2_78523, q2_78524, Value(4.0), made(SHAPE(277), {Value((-1.0)), TX(1077)})}; call(G.one6_2814, undefined, t184930, uint32_t(4)); });
(void)({ const Value t184931[] = {K2_78523, q2_78524, Value(4.9), made(SHAPE(1574), {Value((-1.0)), TX(1416)}), Value(1.0)}; call(G.one6_2814, undefined, t184931, uint32_t(5)); });
}
}
return undefined;
}
// boccia 89119
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78531 = c[0]; Value q2_78532 = c[1]; Value T6_78533 = c[2]; 
Value P15_78534 = f419(K2_78531, T6_78533, undefined);
(void)({ const Value t184932 = P15_78534; ({ const Value t184933[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t184932, NM(488), SITE(117154), t184933, uint32_t(5)); }); });
(void)({ const Value t184934 = P15_78534; ({ const Value t184935[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t184934, NM(210), SITE(117155), t184935, uint32_t(3)); }); });
for (Walk t184936(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t184936.next();) { const Value t184937 = listOf(t184936.now()); Value a2_78536 = element(t184937, 0.0); Value c2_78537 = element(t184937, 1.0);
(void)({ const Value t184938 = P15_78534; ({ const Value t184939[] = {a2_78536, Value(0.22), Value(0.11), c2_78537}; invoke(t184938, NM(349), SITE(117156), t184939, uint32_t(4)); }); });
}
(void)({ const Value t184940 = P15_78534; ({ const Value t184941[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE3_1030}; invoke(t184940, NM(349), SITE(117157), t184941, uint32_t(4)); }); });
if (!truthy(({ const Value t184942[] = {K2_78531}; call(G.out4_2811, undefined, t184942, uint32_t(1)); }))) {
return undefined;
}
double u_78535 = Jmod(num(get(K2_78531, NM(507), SITE(117158))), 7.0);
(void)({ const Value t184943[] = {K2_78531, q2_78532, Value((-7.4)), made(SHAPE(1577), {((u_78535 < 1.2) ? TX(1416) : TX(509)), Value(1.0), Value(2.0), TX(12458)})}; call(G.one6_2814, undefined, t184943, uint32_t(4)); });
if (((u_78535 > 0.9) && (u_78535 < 3.0))) {
(void)({ const Value t184944 = P15_78534; ({ const Value t184945[] = {Value(((-6.6) + (9.6 * num(({ const Value t184946[] = {Value(u_78535), Value(0.9), Value(3.0)}; call(G.ease_267, undefined, t184946, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t184944, NM(349), SITE(117159), t184945, uint32_t(4)); }); });
}
{ double e_78538 = 0.0;
for (; (e_78538 < 3.0); (e_78538 = (e_78538 + 1.0))) {
(void)({ const Value t184948[] = {K2_78531, q2_78532, Value((6.4 + (e_78538 * 1.1))), made(SHAPE(1906), {Value((-1.0)), Value((truthy(double(i32(e_78538) & i32(1.0))) ? 2.0 : 0.0)), TX(12459), ((e_78538 == 2.0) ? TX(1392) : ({ 0.0; undefined; }))}), Value((e_78538 + 1.0))}; call(G.one6_2814, undefined, t184948, uint32_t(5)); });
} }
return undefined;
}
// snowy4 89514
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value e_78763 = c[0]; 
return ({ const Value t185486 = ({ const Value t185484[] = {e_78763}; call(G.cold_2823, undefined, t185484, uint32_t(1)); }); !truthy(t185486) ? t185486 : ({ const Value t185485[] = {e_78763}; call(G.day3_2824, undefined, t185485, uint32_t(1)); }); });
}
// X 89950
Value f12857(Value a2_78873, Value x_78865, Value m3_78867, Value dir_78869) { 
return add(x_78865, Value(((num(a2_78873) * num(m3_78867)) * num(dir_78869))));
}
Value w12857(const Call& c) { (void)c; const Value x_78865 = c.fn->held_()[0]; const Value m3_78867 = c.fn->held_()[1]; const Value dir_78869 = c.fn->held_()[2]; return Value(f12857(c[0], x_78865, m3_78867, dir_78869)); }
// disc 89980
Value w12862(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_78870 = c.fn->held_()[0]; const Value X_78871 = c.fn->held_()[1]; const Value Y_78872 = c.fn->held_()[2]; const Value m3_78867 = c.fn->held_()[3]; const Value ink2_78868 = c.fn->held_()[4]; const Value x_78865 = c.fn->held_()[5]; const Value dir_78869 = c.fn->held_()[6]; const Value y_78866 = c.fn->held_()[7];  Value a2_78891 = c[0]; Value b_78892 = c[1]; Value r4_78893 = c[2]; Value f3_78894 = c[3]; Value s2_78895 = c[4]; 
(void)({ const Value t185761 = c2_78870; invoke(t185761, NM(119), SITE(117653), nullptr, uint32_t(0)); });
(void)({ const Value t185762 = c2_78870; ({ const Value t185763[] = {f12857(a2_78891, x_78865, m3_78867, dir_78869), Value(f12858(b_78892, y_78866, m3_78867)), Value((num(r4_78893) * num(m3_78867))), Value(0.0), Value(G.TAU36_2839)}; invoke(t185762, NM(275), SITE(117654), t185763, uint32_t(5)); }); });
if (truthy(f3_78894)) {
{
(void)({ const Value t185764 = f3_78894; set(c2_78870, NM(27), t185764, SITE(117655)); t185764; });
(void)({ const Value t185765 = c2_78870; invoke(t185765, NM(204), SITE(117656), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_78895)) {
{
(void)({ const Value t185766 = ink2_78868; set(c2_78870, NM(289), t185766, SITE(117657)); t185766; });
(void)({ const Value t185767 = c2_78870; invoke(t185767, NM(291), SITE(117658), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 91872
Value w13048(const Call& c) { (void)c;   const double lean6_79935 = num(c.fn->held_()[0]); const double y_79942 = num(c.fn->held_()[1]);  const Value t188562 = listOf(c[0]); Value a2_79943 = element(t188562, 0.0); Value b_79944 = element(t188562, 1.0); 
return listed({add(a2_79943, Value((lean6_79935 * y_79942))), b_79944});
}
// function 93237
Value w13129(const Call& c) { (void)c;   const Value K2_80182 = c.fn->held_()[0]; const Value k_80183 = c.fn->held_()[1];  Value X_80184 = c[0]; 
return ({ const Value t188953 = get(K2_80182, NM(515), SITE(119575)); ({ const Value t188954[] = {X_80184, Value(function(w13130, "", 1, {k_80183}, 2))}; invoke(t188953, NM(267), SITE(119576), t188954, uint32_t(2)); }); });
}
// localcasino 94349
Value w13215(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80681 = c[0]; Value i_80682 = c[1]; Value T6_80683 = c[2]; 
(void)({ const Value t190131[] = {K2_80681, i_80682, Value(function(w13216, "", 0, {K2_80681, T6_80683, i_80682}, 2))}; call(G.rooted_3009, undefined, t190131, uint32_t(3)); });
(void)({ const Value t190132[] = {K2_80681, i_80682, Value(Jmax(53.0, (num(get(i_80682, NM(522), SITE(120268))) - 5.0))), ({ const Value t190133 = global(NM(122), SITE(120269)); ({ const Value t190134[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13217, "", 2, {i_80682}, 2))}; invoke(t190133, NM(123), SITE(120270), t190134, uint32_t(2)); }); })}; call(G.cars2_3007, undefined, t190132, uint32_t(4)); });
return undefined;
}
// marina 94441
Value w13224(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80725 = c[0]; Value i_80726 = c[1]; Value T6_80727 = c[2]; 
Value o_80728 = ({ const Value t190294[] = {K2_80725, i_80726, T6_80727, Value(0.0), Value(1.0)}; call(G.afloat2_2722, undefined, t190294, uint32_t(5)); });
if (!truthy(o_80728)) {
return undefined;
}
Value P15_80729 = ({ const Value t190295[] = {K2_80725, get(o_80728, NM(807), SITE(120377)), made(SHAPE(965), {Value(Jmax(1.0, (2.6 / num(get(o_80728, NM(302), SITE(120378))))))})}; call(G.kit3_3000, undefined, t190295, uint32_t(3)); });
(void)({ const Value t190296 = P15_80729; ({ const Value t190297[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t190296, NM(488), SITE(120379), t190297, uint32_t(5)); }); });
{ double e_80730 = 0.0;
for (; (e_80730 < 3.0); (e_80730 = (e_80730 + 1.0))) {
{
double a2_80731 = ((-44.0) + (e_80730 * 19.0));
(void)({ const Value t190299 = P15_80729; ({ const Value t190300[] = {({ const Value t190301 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t190302[] = {Value(function(w13225, "", 1, {Value(a2_80731)}, 2))}; invoke(t190301, NM(16), SITE(120380), t190302, uint32_t(1)); }); }), get(P15_80729, NM(190), SITE(120381)), Value(1.0)}; invoke(t190299, NM(210), SITE(120382), t190300, uint32_t(3)); }); });
(void)({ const Value t190303 = P15_80729; ({ const Value t190304[] = {listed({listed({Value((a2_80731 - 1.0)), Value(4.0)}), listed({Value((a2_80731 + 8.4)), Value(5.2)}), listed({Value((a2_80731 + 17.8)), Value(4.0)}), listed({Value((a2_80731 + 17.8)), Value(3.6)}), listed({Value((a2_80731 - 1.0)), Value(3.6)})}), ({ const Value t190305 = P15_80729; ({ const Value t190306[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t190305, NM(491), SITE(120383), t190306, uint32_t(1)); }); })}; invoke(t190303, NM(487), SITE(120384), t190304, uint32_t(2)); }); });
{ double q2_80733 = 0.0;
for (; (q2_80733 < 3.0); (q2_80733 = (q2_80733 + 1.0))) {
{
double b_80734 = ((a2_80731 + 0.6) + (q2_80733 * 5.7)); double h4_80735 = (0.9 + (0.3 * num(({ const Value t190308[] = {get(i_80726, NM(516), SITE(120385)), Value(e_80730), Value(q2_80733)}; call(G.hash_268, undefined, t190308, uint32_t(3)); }))));
(void)({ const Value t190309 = P15_80729; ({ const Value t190310[] = {listed({listed({Value(b_80734), Value(0.1)}), listed({Value((b_80734 - 0.2)), Value(h4_80735)}), listed({Value((b_80734 + 3.4)), Value(h4_80735)}), listed({Value((b_80734 + 4.8)), Value(0.8)}), listed({Value((b_80734 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190309, NM(487), SITE(120386), t190310, uint32_t(2)); }); });
(void)({ const Value t190311 = P15_80729; ({ const Value t190312[] = {listed({listed({Value((b_80734 + 0.9)), Value(h4_80735)}), listed({Value((b_80734 + 1.3)), Value((h4_80735 + 0.8))}), listed({Value((b_80734 + 2.8)), Value((h4_80735 + 0.7))}), listed({Value((b_80734 + 3.4)), Value(h4_80735)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t190311, NM(487), SITE(120387), t190312, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t190313 = P15_80729; ({ const Value t190314[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t190313, NM(488), SITE(120388), t190314, uint32_t(5)); }); });
(void)({ const Value t190315 = P15_80729; ({ const Value t190316[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t190315, NM(488), SITE(120389), t190316, uint32_t(5)); }); });
(void)({ const Value t190317 = P15_80729; ({ const Value t190318[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_80726, NM(516), SITE(120390)), made(SHAPE(519), {Value(0.9)})}; invoke(t190317, NM(495), SITE(120391), t190318, uint32_t(10)); }); });
(void)({ const Value t190319 = P15_80729; ({ const Value t190320[] = {TX(12866), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t190319, NM(39), SITE(120392), t190320, uint32_t(5)); }); });
{ double e_80736 = 0.0;
for (; (e_80736 < 6.0); (e_80736 = (e_80736 + 1.0))) {
(void)({ const Value t190322 = P15_80729; ({ const Value t190323[] = {Value((17.0 + (e_80736 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t190322, NM(133), SITE(120393), t190323, uint32_t(4)); }); });
} }
for (Walk t190324(listed({Value(36.0), Value(41.0)})); t190324.next();) { Value a2_80737 = t190324.now();
(void)({ const Value t190325 = P15_80729; ({ const Value t190326[] = {listed({listed({listed({a2_80737, Value(0.0)}), listed({a2_80737, Value(11.0)})}), listed({listed({a2_80737, Value(2.0)}), listed({add(a2_80737, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t190325, NM(210), SITE(120394), t190326, uint32_t(3)); }); });
}
(void)({ const Value t190327 = P15_80729; ({ const Value t190328[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t190327, NM(487), SITE(120395), t190328, uint32_t(2)); }); });
(void)({ const Value t190329 = P15_80729; ({ const Value t190330[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190329, NM(487), SITE(120396), t190330, uint32_t(2)); }); });
(void)({ const Value t190331[] = {K2_80725, P15_80729, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror3_1042, undefined, t190331, uint32_t(5)); });
(void)({ const double t190332 = 1.0; set(get(K2_80725, NM(186), SITE(120397)), NM(30), Value(t190332), SITE(120398)); t190332; });
return undefined;
}
// function 94473
Value w13227(const Call& c) { (void)c;     Value v_80745 = c[0]; 
return Value((num(v_80745) * 0.5));
}
// function 94689
Value w13245(const Call& c) { Globals& G = *now_; (void)c;   const double w_80853 = num(c.fn->held_()[0]);  Value __80861 = c[0]; Value e_80862 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_80853 + ((num(e_80862) * G.TAU7_1029) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_80853 + ((num(e_80862) * G.TAU7_1029) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_80853 + ((num(e_80862) * G.TAU7_1029) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_80853 + ((num(e_80862) * G.TAU7_1029) / 12.0))))))})});
}
// table5 95282
Value w13313(const Call& c) { (void)c;     Value P15_81268 = c[0]; Value a2_81269 = c[1]; Value t191792 = c[2]; if (t191792.undef()) t191792 = Value(1.8); Value w_81270 = t191792; 
(void)({ const Value t191793 = P15_81268; ({ const Value t191794[] = {a2_81269, Value(0.7), w_81270, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t191793, NM(488), SITE(121302), t191794, uint32_t(5)); }); });
(void)({ const Value t191795 = P15_81268; ({ const Value t191796[] = {listed({listed({listed({add(a2_81269, Value(0.2)), Value(0.0)}), listed({add(a2_81269, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_81269, w_81270)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_81269, w_81270)) - 0.2)), Value(0.7)})})}), get(P15_81268, NM(190), SITE(121303)), Value(1.0)}; invoke(t191795, NM(210), SITE(121304), t191796, uint32_t(3)); }); });
return undefined;
}
// function 96976
Value w13496(const Call& c) { (void)c;     Value __82347 = c[0]; Value j_82348 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_82348) * 0.52))}), listed({Value(5.0), Value((num(j_82348) * 0.52))})});
}
// species 97705
Value w13529(const Call& c) { (void)c;     Value r4_82490 = c[0]; 
return (less(r4_82490, Value(0.6), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_82490, Value(0.82), 0) ? listed({TX(2568), Value(2.0), Value(4.6)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// umbrella4 97808
Value w13540(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82535 = c[0]; 
double lean6_82537 = (0.12 * (num(f13541(1.0, s2_82535)) - 0.5)); Value L5_82538 = Value(array()); Value W9_82539 = listed({({ const Value t194915[] = {Value(0.0), Value(0.0), Value((lean6_82537 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_3077, undefined, t194915, uint32_t(6)); })}); double n3_82540 = (3.0 + double(i32((num(f13541(2.0, s2_82535)) * 2.6)) | i32(0.0))); double y02_82541 = (0.74 + (0.06 * num(f13541(3.0, s2_82535))));
{ double i_82543 = 0.0;
for (; (i_82543 < n3_82540); (i_82543 = (i_82543 + 1.0))) {
{
double u_82544 = ((n3_82540 > 1.0) ? (((i_82543 / (n3_82540 - 1.0)) * 2.0) - 1.0) : 0.0); double x_82545 = (lean6_82537 + (u_82544 * (0.46 + (0.14 * num(f13541(4.0, s2_82535)))))); double y_82546 = ((y02_82541 - ((0.05 * u_82544) * u_82544)) + (0.06 * num(f13541((10.0 + i_82543), s2_82535))));
(void)({ const Value t194917 = W9_82539; ({ const Value t194918[] = {({ const Value t194919[] = {Value((lean6_82537 * 0.6)), Value(0.33), Value((x_82545 * 0.55)), Value((y02_82541 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_3077, undefined, t194919, uint32_t(6)); }), ({ const Value t194920[] = {Value((x_82545 * 0.55)), Value((y02_82541 - 0.16)), Value(x_82545), Value((y_82546 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_3077, undefined, t194920, uint32_t(6)); })}; invoke(t194917, NM(2), SITE(123230), t194918, uint32_t(2)); }); });
(void)({ const Value t194921 = L5_82538; ({ const Value t194922[] = {({ const Value t194923[] = {Value(({ double t194924 = (num(s2_82535) * 9.0); (t194924 + i_82543); })), Value(x_82545), Value(y_82546), Value((0.27 + (0.12 * num(f13541((20.0 + i_82543), s2_82535))))), Value((0.13 + (0.07 * num(f13541((30.0 + i_82543), s2_82535)))))}; call(G.cushion2_3079, undefined, t194923, uint32_t(5)); })}; invoke(t194921, NM(2), SITE(123231), t194922, uint32_t(1)); }); });
}
} }
(void)({ const Value t194925 = L5_82538; ({ const Value t194926[] = {({ const Value t194927[] = {Value(((num(s2_82535) * 9.0) + 8.0)), Value(lean6_82537), Value((y02_82541 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion2_3079, undefined, t194927, uint32_t(5)); })}; invoke(t194925, NM(2), SITE(123232), t194926, uint32_t(1)); }); });
return ({ const Value t194928[] = {({ const Value t194929[] = {L5_82538, W9_82539}; call(G.many2_3076, undefined, t194929, uint32_t(2)); }), G.flat6_3081}; call(G.far4_3080, undefined, t194928, uint32_t(2)); });
}
// fever 97869
Value w13549(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82614 = c[0]; 
Value L5_82616 = Value(array()); Value W9_82617 = listed({({ const Value t195016[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_3077, undefined, t195016, uint32_t(6)); })}); double n3_82618 = 6.0;
{ double i_82620 = 0.0;
for (; (i_82620 < n3_82618); (i_82620 = (i_82620 + 1.0))) {
{
double u_82621 = (((i_82620 / (n3_82618 - 1.0)) * 2.0) - 1.0); double x_82622 = (u_82621 * 0.36); double y_82623 = ((0.62 + (0.28 * num(({ const Value t195018[] = {s2_82614, Value(i_82620), Value(5.0)}; call(G.hash_268, undefined, t195018, uint32_t(3)); })))) - (0.1 * std::fabs(u_82621)));
(void)({ const Value t195019 = W9_82617; ({ const Value t195020[] = {({ const Value t195021[] = {Value(0.02), Value(0.34), Value((x_82622 * 0.6)), Value((y_82623 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_3077, undefined, t195021, uint32_t(6)); }), ({ const Value t195022[] = {Value((x_82622 * 0.6)), Value((y_82623 - 0.12)), Value(x_82622), Value(y_82623), Value(0.01), Value(0.005)}; call(G.stick2_3077, undefined, t195022, uint32_t(6)); })}; invoke(t195019, NM(2), SITE(123254), t195020, uint32_t(2)); }); });
(void)({ const Value t195023 = L5_82616; ({ const Value t195024[] = {({ const Value t195025[] = {Value(({ double t195026 = (num(s2_82614) * 9.0); (t195026 + i_82620); })), Value(x_82622), Value(y_82623), Value((0.17 + (0.08 * num(f13550((20.0 + i_82620), s2_82614))))), Value((0.1 + (0.05 * num(f13550((30.0 + i_82620), s2_82614))))), Value(7.0)}; call(G.cushion2_3079, undefined, t195025, uint32_t(6)); })}; invoke(t195023, NM(2), SITE(123255), t195024, uint32_t(1)); }); });
}
} }
return ({ const Value t195027[] = {({ const Value t195028[] = {L5_82616, W9_82617}; call(G.many2_3076, undefined, t195028, uint32_t(2)); }), G.ball2_3082}; call(G.far4_3080, undefined, t195027, uint32_t(2)); });
}
// plantain 98005
Value w13587(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195187[] = {Value(5.0), G.banana_3090}; call(G.set6_3075, undefined, t195187, uint32_t(2)); });
}
// sacks 98259
Value w13610(const Call& c) { (void)c;     Value c2_82846 = c[0]; Value a2_82847 = c[1]; Value b_82848 = c[2]; Value y_82849 = c[3]; 
{ double r4_82850 = 0.0;
for (; (r4_82850 < 3.0); (r4_82850 = (r4_82850 + 1.0))) {
{ Value x_82851 = add(a2_82847, Value((r4_82850 * 0.22)));
for (; ({ Value t195331 = x_82851; less(t195331, Value(({ double t195330 = (num(b_82848) - 0.4); (t195330 - (r4_82850 * 0.2)); })), 0); }); (void)(x_82851 = add(x_82851, Value(0.56)))) {
{
Value Y_82852 = add(y_82849, Value((r4_82850 * 0.24)));
(void)({ const Value t195332 = c2_82846; ({ const Value t195333[] = {add(x_82851, Value(0.06)), Y_82852}; invoke(t195332, NM(326), SITE(123343), t195333, uint32_t(2)); }); });
(void)({ const Value t195334 = c2_82846; ({ const Value t195335[] = {Value((num(x_82851) - 0.03)), add(Y_82852, Value(0.12)), add(x_82851, Value(0.08)), add(Y_82852, Value(0.24))}; invoke(t195334, NM(327), SITE(123344), t195335, uint32_t(4)); }); });
(void)({ const Value t195336 = c2_82846; ({ const Value t195337[] = {add(x_82851, Value(0.48)), add(Y_82852, Value(0.24))}; invoke(t195336, NM(276), SITE(123345), t195337, uint32_t(2)); }); });
(void)({ const Value t195338 = c2_82846; ({ const Value t195339[] = {add(x_82851, Value(0.58)), add(Y_82852, Value(0.12)), add(x_82851, Value(0.48)), Y_82852}; invoke(t195338, NM(327), SITE(123346), t195339, uint32_t(4)); }); });
(void)({ const Value t195340 = c2_82846; invoke(t195340, NM(277), SITE(123347), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// function 98384
Value w13639(const Call& c) { (void)c;   const Value q2_82953 = c.fn->held_()[0]; const Value K2_82952 = c.fn->held_()[1];  Value X1_82957 = c[0]; 
return (less(get(q2_82953, NM(522), SITE(123421)), Value(52.0), 0) ? ({ const Value t195448 = get(K2_82952, NM(515), SITE(123416)); ({ const Value t195449[] = {X1_82957}; invoke(t195448, NM(42), SITE(123417), t195449, uint32_t(1)); }); }) : ({ const Value t195450 = get(K2_82952, NM(104), SITE(123418)); ({ const Value t195451[] = {X1_82957, get(q2_82953, NM(522), SITE(123419))}; invoke(t195450, NM(81), SITE(123420), t195451, uint32_t(2)); }); }));
}
// function 99048
Value w13735(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_83460 = c.fn->held_()[0]; const Value T6_83453 = c.fn->held_()[1]; const Value i_83452 = c.fn->held_()[2];   
(void)({ const Value t196850 = W9_83460; ({ const Value t196851[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T6_83453, NM(49), SITE(124305)), Value(0.7)}; invoke(t196850, NM(210), SITE(124306), t196851, uint32_t(3)); }); });
{ double e_83469 = 0.0;
for (; (e_83469 < 5.0); (e_83469 = (e_83469 + 1.0))) {
(void)({ const Value t196853 = W9_83460; ({ const Value t196854[] = {Value(((-1.8) + (e_83469 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t196855 = T6_83453; ({ const Value t196856[] = {({ Value t196858 = G.STRONG_3110; element(t196858, Jmod(num(({ Value t196857 = get(i_83452, NM(516), SITE(124307)); add(t196857, Value((e_83469 * 3.0))); })), 9.0)); })}; invoke(t196855, NM(484), SITE(124308), t196856, uint32_t(1)); }); }), Value(false)}; invoke(t196853, NM(488), SITE(124309), t196854, uint32_t(6)); }); });
} }
return undefined;
}
// windpump 99166
Value w13753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83536 = c[0]; Value i_83537 = c[1]; Value T6_83538 = c[2]; 
if (!truthy(({ const Value t197115[] = {K2_83536, i_83537, Value((-16.0)), Value(16.0)}; call(G.wide2_3140, undefined, t197115, uint32_t(4)); }))) {
return undefined;
}
Value P15_83539 = ({ const Value t197116[] = {K2_83536, i_83537, T6_83538}; call(G.at9_3139, undefined, t197116, uint32_t(3)); });
(void)({ const Value t197117[] = {K2_83536, P15_83539, get(T6_83538, NM(484), SITE(124504)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t197118 = T6_83538; ({ const Value t197119[] = {Value(1.0)}; invoke(t197118, NM(61), SITE(124505), t197119, uint32_t(1)); }); })))))}; call(G.pumpWheel_3142, undefined, t197117, uint32_t(5)); });
(void)({ const Value t197120[] = {K2_83536, P15_83539, get(T6_83538, NM(484), SITE(124506)), Value(2.4), Value(7.0)}; call(G.dam_3143, undefined, t197120, uint32_t(5)); });
(void)({ const Value t197121 = P15_83539; ({ const Value t197122[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T6_83538, NM(49), SITE(124507)), Value(1.4)}; invoke(t197121, NM(210), SITE(124508), t197122, uint32_t(3)); }); });
(void)({ const Value t197123 = P15_83539; ({ const Value t197124[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t197125 = T6_83538; ({ const Value t197126[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t197125, NM(484), SITE(124509), t197126, uint32_t(1)); }); })}; invoke(t197123, NM(488), SITE(124510), t197124, uint32_t(5)); }); });
Value k_83540 = (equal(get(get(K2_83536, NM(504), SITE(124511)), NM(623), SITE(124512)), TX(13078)) ? TX(1687) : TX(1613));
(void)({ const Value t197127[] = {K2_83536, ({ const Value t197128[] = {K2_83536, get(i_83537, NM(516), SITE(124513)), Value((-2.0))}; call(G.day10_3102, undefined, t197128, uint32_t(3)); }), Value(function(w13754, "", 0, {K2_83536, k_83540, i_83537}, 2))}; call(G.show_3104, undefined, t197127, uint32_t(3)); });
(void)({ Value t197129 = add(get(i_83537, NM(103), SITE(124514)), Value(12.0)); Value t197130 = get(i_83537, NM(522), SITE(124515)); Value t197131 = get(i_83537, NM(516), SITE(124516)); f3001(K2_83536, TX(2229), t197129, t197130, Value(5.0), t197131, get(T6_83538, NM(484), SITE(124517)), undefined, undefined); });
return undefined;
}
// domes 99217
Value w13757(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83562 = c[0]; Value i_83563 = c[1]; Value T6_83564 = c[2]; 
Value P15_83565 = ({ const Value t197232[] = {K2_83562, i_83563, T6_83564}; call(G.at9_3139, undefined, t197232, uint32_t(3)); }); double n3_83566 = (3.0 + double(i32((num(({ const Value t197233 = T6_83564; ({ const Value t197234[] = {Value(1.0)}; invoke(t197233, NM(61), SITE(124585), t197234, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_83567 = 1.5;
{ double e_83568 = 0.0;
for (; (e_83568 < n3_83566); (e_83568 = (e_83568 + 1.0))) {
{
double x_83569 = ({ double t197238 = ((e_83568 - (n3_83566 / 2.0)) * 34.0); (t197238 + (10.0 * num(({ const Value t197236 = T6_83564; ({ const Value t197237[] = {Value((e_83568 + 4.0))}; invoke(t197236, NM(61), SITE(124586), t197237, uint32_t(1)); }); })))); }); double R6_83570 = ((6.0 + (5.0 * num(({ const Value t197239 = T6_83564; ({ const Value t197240[] = {Value((e_83568 + 9.0))}; invoke(t197239, NM(61), SITE(124587), t197240, uint32_t(1)); }); })))) * k_83567); Value l_83571 = Value(array());
{ double q2_83572 = 0.0;
for (; (q2_83572 <= 10.0); (q2_83572 = (q2_83572 + 1.0))) {
{
double a2_83573 = (M_PI * (1.0 - (q2_83572 / 10.0)));
(void)({ const Value t197242 = l_83571; ({ const Value t197243[] = {listed({Value((x_83569 + (std::cos(a2_83573) * R6_83570))), Value(((R6_83570 * 0.7) + (std::sin(a2_83573) * R6_83570)))})}; invoke(t197242, NM(2), SITE(124588), t197243, uint32_t(1)); }); });
}
} }
(void)({ const Value t197244 = P15_83565; ({ const Value t197245[] = {Value((x_83569 - (R6_83570 * 0.96))), Value((-4.0)), Value((R6_83570 * 1.92)), Value(((R6_83570 * 0.7) + 4.0)), ({ const Value t197246 = T6_83564; ({ const Value t197247[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t197246, NM(484), SITE(124589), t197247, uint32_t(1)); }); }), Value(false)}; invoke(t197244, NM(488), SITE(124590), t197245, uint32_t(6)); }); });
(void)({ const Value t197248 = P15_83565; ({ const Value t197249[] = {l_83571, ({ const Value t197250 = T6_83564; ({ const Value t197251[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t197250, NM(484), SITE(124591), t197251, uint32_t(1)); }); }), Value(false)}; invoke(t197248, NM(487), SITE(124592), t197249, uint32_t(3)); }); });
(void)({ const Value t197252 = P15_83565; ({ const Value t197253[] = {({ Arr* t197254 = array(4); t197254->push(listed({Value((x_83569 + (R6_83570 * 0.3))), Value((-4.0))})); t197254->push(listed({Value((x_83569 + (R6_83570 * 0.3))), Value((R6_83570 * 0.7))})); spread(t197254, ({ const Value t197255 = l_83571; ({ const Value t197256[] = {Value(function(w13758, "", 1, {Value(x_83569), Value(R6_83570)}, 2))}; invoke(t197255, NM(70), SITE(124593), t197256, uint32_t(1)); }); })); t197254->push(listed({Value((x_83569 + (R6_83570 * 0.96))), Value((-4.0))})); Value{t197254}; }), ({ const Value t197257[] = {K2_83562}; call(G.SKIRT_3136, undefined, t197257, uint32_t(1)); }), Value(false)}; invoke(t197252, NM(487), SITE(124594), t197253, uint32_t(3)); }); });
(void)({ const Value t197258 = P15_83565; ({ const Value t197259[] = {listed({listed({listed({Value(x_83569), Value((R6_83570 * 0.75))}), listed({Value(x_83569), Value((R6_83570 * 1.7))})})}), ({ const Value t197260[] = {K2_83562}; call(G.SKIRT_3136, undefined, t197260, uint32_t(1)); }), Value(0.8)}; invoke(t197258, NM(210), SITE(124595), t197259, uint32_t(3)); }); });
(void)({ const Value t197261[] = {K2_83562, ({ const Value t197262 = get(K2_83562, NM(207), SITE(124596)); ({ const Value t197263[] = {({ const Value t197264 = T6_83564; ({ const Value t197265[] = {Value((e_83568 + 30.0))}; invoke(t197264, NM(61), SITE(124597), t197265, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t197262, NM(220), SITE(124598), t197263, uint32_t(4)); }); }), Value(function(w13759, "", 0, {P15_83565, Value(x_83569), Value(R6_83570), K2_83562}, 2))}; call(G.show_3104, undefined, t197261, uint32_t(3)); });
}
} }
return undefined;
}
// function 100468
Value w13867(const Call& c) { (void)c;   const Value K2_84089 = c.fn->held_()[0]; const Value S44_84085 = c.fn->held_()[1];   
return ({ const Value t198866 = K2_84089; ({ const Value t198867[] = {add(get(S44_84085, NM(481), SITE(125651)), Value(0.7)), Value((num(get(S44_84085, NM(522), SITE(125652))) - 0.5)), ({ Obj* t198868 = object(6); copyInto(t198868, ({ const Value t198869 = K2_84089; ({ const Value t198870[] = {Value(double(i32(num(get(S44_84085, NM(532), SITE(125653)))) & i32(1023.0)))}; invoke(t198869, NM(578), SITE(125654), t198870, uint32_t(1)); }); })); t198868->put(NM(361), TX(1323)); t198868->put(NM(818), TX(1387)); t198868->put(NM(370), Value((-1.0))); t198868->put(NM(297), Value(2.0)); t198868->put(NM(597), TX(2173)); Value{t198868}; })}; invoke(t198866, NM(579), SITE(125655), t198867, uint32_t(3)); }); });
}
// function 100815
Value w13911(const Call& c) { (void)c;   const Value K2_84220 = c.fn->held_()[0]; const Value z_84224 = c.fn->held_()[1];  Value X_84237 = c[0]; 
return ({ const Value t199363 = get(K2_84220, NM(104), SITE(125948)); ({ const Value t199364[] = {X_84237, Value((num(z_84224) - 1.4))}; invoke(t199363, NM(81), SITE(125949), t199364, uint32_t(2)); }); });
}
// many3 100994
Value w13939(const Call& c) { Globals& G = *now_; (void)c;     Value l_84352 = c[0]; 
return ({ const Value t199609 = global(NM(50), SITE(126108)); ({ const Value t199610[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {({ const Value t199611 = l_84352; ({ const Value t199612[] = {G.turned_3204}; invoke(t199611, NM(16), SITE(126109), t199612, uint32_t(1)); }); })})}; invoke(t199609, NM(55), SITE(126110), t199610, uint32_t(2)); }); });
}
// ledboards 102644
Value w14054(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85175 = c[0]; Value i_85176 = c[1]; Value T6_85177 = c[2]; 
const Value t201705 = T6_85177; needObject(t201705); Value r4_85178 = get(t201705, NM(61), SITE(127328)); Value P15_85179 = ({ const Value t201706[] = {K2_85175, get(T6_85177, NM(481), SITE(127329)), add(get(T6_85177, NM(8), SITE(127330)), Value(1.0)), get(T6_85177, NM(302), SITE(127331)), get(T6_85177, NM(49), SITE(127332))}; call(G.pen5_3196, undefined, t201706, uint32_t(5)); }); Value mat5_85180 = ({ const Value t201707[] = {K2_85175}; call(G.near6_3193, undefined, t201707, uint32_t(1)); }); const Value t201708 = K2_85175; needObject(t201708); Value c2_85181 = get(t201708, NM(186), SITE(127333)); Value css12_85182 = get(t201708, NM(479), SITE(127334)); Value L5_85183 = get(t201708, NM(207), SITE(127335)); Value time_85184 = get(t201708, NM(507), SITE(127336)); Value q2_85185 = ({ Value t201710 = G.NEON3_3191; element(t201710, ({ Value t201709 = G.COLS4_3192; element(t201709, Jmod(num(get(i_85176, NM(516), SITE(127337))), 7.0)); })); }); Value q22_85186 = ({ Value t201712 = G.NEON3_3191; element(t201712, ({ Value t201711 = G.COLS4_3192; element(t201711, Jmod(num(add(get(i_85176, NM(516), SITE(127338)), Value(3.0))), 7.0)); })); }); double H7_85187 = 9.0; double W9_85188 = 15.0; double on14_85189 = (0.45 + (0.55 * num(get(L5_85183, NM(65), SITE(127339)))));
(void)({ const double t201713 = 1.0; set(c2_85181, NM(290), Value(t201713), SITE(127340)); t201713; });
(void)({ const Value t201714 = P15_85179; ({ const Value t201715[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H7_85187), ({ const Value t201716[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_85180, undefined, t201716, uint32_t(1)); })}; invoke(t201714, NM(488), SITE(127341), t201715, uint32_t(5)); }); });
(void)({ const Value t201717 = P15_85179; ({ const Value t201718[] = {Value((((-W9_85188) / 2.0) - 0.3)), Value((H7_85187 - 0.3)), Value((W9_85188 + 0.6)), Value(7.6), ({ const Value t201719[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_85180, undefined, t201719, uint32_t(1)); })}; invoke(t201717, NM(488), SITE(127342), t201718, uint32_t(5)); }); });
(void)({ const Value t201720[] = {K2_85175, ({ const Value t201721 = P15_85179; ({ const Value t201722[] = {Value(0.0)}; invoke(t201721, NM(481), SITE(127343), t201722, uint32_t(1)); }); }), ({ const Value t201723 = P15_85179; ({ const Value t201724[] = {Value((H7_85187 + 3.5))}; invoke(t201723, NM(485), SITE(127344), t201724, uint32_t(1)); }); }), Value((17.0 * num(get(T6_85177, NM(302), SITE(127345))))), q2_85185, Value((0.3 * num(get(L5_85183, NM(65), SITE(127346)))))}; call(G.glow3_3197, undefined, t201720, uint32_t(6)); });
(void)({ const Value t201725 = c2_85181; invoke(t201725, NM(35), SITE(127347), nullptr, uint32_t(0)); });
(void)({ const Value t201726 = c2_85181; invoke(t201726, NM(119), SITE(127348), nullptr, uint32_t(0)); });
(void)({ const Value t201727 = c2_85181; ({ const Value t201728[] = {({ const Value t201729 = P15_85179; ({ const Value t201730[] = {Value(((-W9_85188) / 2.0))}; invoke(t201729, NM(481), SITE(127349), t201730, uint32_t(1)); }); }), ({ const Value t201731 = P15_85179; ({ const Value t201732[] = {Value((H7_85187 + 7.0))}; invoke(t201731, NM(485), SITE(127350), t201732, uint32_t(1)); }); }), Value((W9_85188 * num(get(T6_85177, NM(302), SITE(127351))))), Value((7.0 * num(get(T6_85177, NM(302), SITE(127352)))))}; invoke(t201727, NM(120), SITE(127353), t201728, uint32_t(4)); }); });
(void)({ const Value t201733 = c2_85181; invoke(t201733, NM(121), SITE(127354), nullptr, uint32_t(0)); });
(void)({ const Value t201737 = ({ const Value t201734[] = {({ const Value t201735 = K2_85175; ({ const Value t201736[] = {G.BLACK12_3188, q2_85185, Value((0.16 * on14_85189))}; invoke(t201735, NM(480), SITE(127355), t201736, uint32_t(3)); }); })}; call(css12_85182, undefined, t201734, uint32_t(1)); }); set(c2_85181, NM(27), t201737, SITE(127356)); t201737; });
(void)({ const Value t201738 = c2_85181; ({ const Value t201739[] = {({ const Value t201740 = P15_85179; ({ const Value t201741[] = {Value(((-W9_85188) / 2.0))}; invoke(t201740, NM(481), SITE(127357), t201741, uint32_t(1)); }); }), ({ const Value t201742 = P15_85179; ({ const Value t201743[] = {Value((H7_85187 + 7.0))}; invoke(t201742, NM(485), SITE(127358), t201743, uint32_t(1)); }); }), Value((W9_85188 * num(get(T6_85177, NM(302), SITE(127359))))), Value((7.0 * num(get(T6_85177, NM(302), SITE(127360)))))}; invoke(t201738, NM(46), SITE(127361), t201739, uint32_t(4)); }); });
double k_85190 = Jmod(std::floor(num(({ double t201744 = (num(time_85184) / 7.0); add(Value(t201744), get(i_85176, NM(516), SITE(127362))); }))), 3.0); double u_85191 = Jmod((num(time_85184) / 7.0), 1.0);
if ((k_85190 == 0.0)) {
{
Value x_85192 = ({ const Value t201745[] = {Value((-10.0)), Value(10.0), Value(u_85191)}; call(G.mix3_265, undefined, t201745, uint32_t(3)); });
(void)({ const Value t201746 = P15_85179; ({ const Value t201747[] = {listed({listed({Value((num(x_85192) - 3.0)), Value((H7_85187 + 3.5))}), listed({Value((num(x_85192) - 1.0)), Value((H7_85187 + 6.2)), add(x_85192, Value(2.4)), Value((H7_85187 + 3.6))}), listed({Value((num(x_85192) - 1.0)), Value((H7_85187 + 1.0)), Value((num(x_85192) - 3.0)), Value((H7_85187 + 3.5))})}), ({ const Value t201748[] = {q22_85186, Value(on14_85189)}; call(css12_85182, undefined, t201748, uint32_t(2)); }), Value(false)}; invoke(t201746, NM(722), SITE(127363), t201747, uint32_t(3)); }); });
(void)({ const Value t201749 = P15_85179; ({ const Value t201750[] = {listed({listed({Value((num(x_85192) - 2.6)), Value((H7_85187 + 3.5))}), listed({Value((num(x_85192) - 4.6)), Value((H7_85187 + 5.2))}), listed({Value((num(x_85192) - 4.2)), Value((H7_85187 + 3.5))}), listed({Value((num(x_85192) - 4.6)), Value((H7_85187 + 1.9))})}), ({ const Value t201751[] = {q22_85186, Value(on14_85189)}; call(css12_85182, undefined, t201751, uint32_t(2)); }), Value(false)}; invoke(t201749, NM(487), SITE(127364), t201750, uint32_t(3)); }); });
(void)({ const Value t201752 = P15_85179; ({ const Value t201753[] = {add(x_85192, Value(1.2)), Value((H7_85187 + 4.0)), Value(0.3), ({ const Value t201754[] = {G.BLACK12_3188, Value(0.9)}; call(css12_85182, undefined, t201754, uint32_t(2)); })}; invoke(t201752, NM(349), SITE(127365), t201753, uint32_t(4)); }); });
{ double e_85193 = 0.0;
for (; (e_85193 < 6.0); (e_85193 = (e_85193 + 1.0))) {
{
const Value t201756 = listOf(f380(time_85184, Value(0.13), Value(e_85193), Value(53.0))); Value u2_85194 = element(t201756, 0.0); Value r5_85195 = element(t201756, 1.0);
(void)({ const Value t201757 = P15_85179; ({ const Value t201758[] = {Value(((-7.0) + (14.0 * num(({ const Value t201759[] = {Value(1.0)}; call(r5_85195, undefined, t201759, uint32_t(1)); }))))), Value((H7_85187 + (7.0 * num(u2_85194)))), Value((0.14 + (0.14 * num(({ const Value t201760[] = {Value(2.0)}; call(r5_85195, undefined, t201760, uint32_t(1)); }))))), ({ const Value t201761[] = {G.WHITE14_3186, Value((0.5 * on14_85189))}; call(css12_85182, undefined, t201761, uint32_t(2)); })}; invoke(t201757, NM(349), SITE(127366), t201758, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_85190 == 1.0)) {
{
double o_85196 = std::sin((u_85191 * M_PI));
{ double e_85197 = 0.0;
for (; (e_85197 < 8.0); (e_85197 = (e_85197 + 1.0))) {
{
double a2_85198 = ({ double t201764 = (({ double t201763 = e_85197; (t201763 * G.TAU41_3185); }) / 8.0); (t201764 + (num(time_85184) * 0.2)); });
(void)({ const Value t201765 = P15_85179; ({ const Value t201766[] = {listed({listed({Value(0.0), Value((H7_85187 + 3.5))}), listed({Value(((std::cos((a2_85198 - 0.3)) * 3.0) * o_85196)), Value(((H7_85187 + 3.5) + ((std::sin((a2_85198 - 0.3)) * 3.0) * o_85196))), Value(((std::cos(a2_85198) * 3.4) * o_85196)), Value(((H7_85187 + 3.5) + ((std::sin(a2_85198) * 3.4) * o_85196)))}), listed({Value(((std::cos((a2_85198 + 0.3)) * 3.0) * o_85196)), Value(((H7_85187 + 3.5) + ((std::sin((a2_85198 + 0.3)) * 3.0) * o_85196))), Value(0.0), Value((H7_85187 + 3.5))})}), ({ const Value t201767[] = {(truthy(double(i32(e_85197) & i32(1.0))) ? q2_85185 : q22_85186), Value(on14_85189)}; call(css12_85182, undefined, t201767, uint32_t(2)); }), Value(false)}; invoke(t201765, NM(722), SITE(127367), t201766, uint32_t(3)); }); });
}
} }
(void)({ const Value t201768 = P15_85179; ({ const Value t201769[] = {Value(0.0), Value((H7_85187 + 3.5)), Value(0.8), ({ const Value t201770[] = {get(G.NEON3_3191, NM(1116), SITE(127368)), Value(on14_85189)}; call(css12_85182, undefined, t201770, uint32_t(2)); })}; invoke(t201768, NM(349), SITE(127369), t201769, uint32_t(4)); }); });
}
} else {
{
Value t_85199 = ({ const Value t201771[] = {K2_85175, get(i_85176, NM(103), SITE(127370)), get(i_85176, NM(516), SITE(127371))}; call(G.shopAt_3240, undefined, t201771, uint32_t(3)); });
(void)({ const Value t201772 = P15_85179; ({ const Value t201773[] = {t_85199, ({ const Value t201774[] = {Value(12.0), Value((-12.0)), Value(u_85191)}; call(G.mix3_265, undefined, t201774, uint32_t(3)); }), Value((H7_85187 + 2.2)), Value(3.4), ({ const Value t201775[] = {({ const Value t201776 = K2_85175; ({ const Value t201777[] = {q2_85185, G.WHITE14_3186, Value(0.4)}; invoke(t201776, NM(480), SITE(127372), t201777, uint32_t(3)); }); }), Value(on14_85189)}; call(css12_85182, undefined, t201775, uint32_t(2)); })}; invoke(t201772, NM(39), SITE(127373), t201773, uint32_t(5)); }); });
(void)({ const Value t201778 = P15_85179; ({ const Value t201779[] = {Value(((-W9_85188) / 2.0)), Value((H7_85187 + 1.0)), Value((W9_85188 * u_85191)), Value(0.4), ({ const Value t201780[] = {q22_85186, Value(on14_85189)}; call(css12_85182, undefined, t201780, uint32_t(2)); }), Value(false)}; invoke(t201778, NM(488), SITE(127374), t201779, uint32_t(6)); }); });
}
}
}
if (less(get(T6_85177, NM(302), SITE(127375)), Value(4.0), 1)) {
{
(void)({ const Value t201781 = c2_85181; invoke(t201781, NM(119), SITE(127376), nullptr, uint32_t(0)); });
{ double e_85200 = 1.0;
for (; (e_85200 < 30.0); (e_85200 = (e_85200 + 1.0))) {
{
(void)({ const Value t201783 = c2_85181; ({ const Value t201784[] = {({ const Value t201785 = P15_85179; ({ const Value t201786[] = {Value((((-W9_85188) / 2.0) + (e_85200 * 0.5)))}; invoke(t201785, NM(481), SITE(127377), t201786, uint32_t(1)); }); }), ({ const Value t201787 = P15_85179; ({ const Value t201788[] = {Value(H7_85187)}; invoke(t201787, NM(485), SITE(127378), t201788, uint32_t(1)); }); })}; invoke(t201783, NM(326), SITE(127379), t201784, uint32_t(2)); }); });
(void)({ const Value t201789 = c2_85181; ({ const Value t201790[] = {({ const Value t201791 = P15_85179; ({ const Value t201792[] = {Value((((-W9_85188) / 2.0) + (e_85200 * 0.5)))}; invoke(t201791, NM(481), SITE(127380), t201792, uint32_t(1)); }); }), ({ const Value t201793 = P15_85179; ({ const Value t201794[] = {Value((H7_85187 + 7.0))}; invoke(t201793, NM(485), SITE(127381), t201794, uint32_t(1)); }); })}; invoke(t201789, NM(276), SITE(127382), t201790, uint32_t(2)); }); });
}
} }
(void)({ const Value t201796 = ({ const Value t201795[] = {G.BLACK12_3188, Value(0.28)}; call(css12_85182, undefined, t201795, uint32_t(2)); }); set(c2_85181, NM(289), t201796, SITE(127383)); t201796; });
(void)({ const double t201797 = 0.6; set(c2_85181, NM(290), Value(t201797), SITE(127384)); t201797; });
(void)({ const Value t201798 = c2_85181; invoke(t201798, NM(291), SITE(127385), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t201799 = c2_85181; invoke(t201799, NM(40), SITE(127386), nullptr, uint32_t(0)); });
(void)({ r4_85178; undefined; });
return undefined;
}
// sulphur 105045
Value w14206(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86368 = c[0]; Value q2_86369 = c[1]; Value T6_86370 = c[2]; 
double n3_86371 = (2.0 + double(i32((num(({ const Value t205167 = T6_86370; ({ const Value t205168[] = {Value(1.0)}; invoke(t205167, NM(61), SITE(129529), t205168, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_86372 = (less(({ const Value t205169 = T6_86370; ({ const Value t205170[] = {Value(2.0)}; invoke(t205169, NM(61), SITE(129530), t205170, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86373 = (Jmod((Jmod(({ double t205173 = (num(get(K2_86368, NM(507), SITE(129531))) * 0.9); (t205173 + (num(({ const Value t205171 = T6_86370; ({ const Value t205172[] = {Value(3.0)}; invoke(t205171, NM(61), SITE(129532), t205172, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_86374 = 0.0;
for (; (j_86374 < n3_86371); (j_86374 = (j_86374 + 1.0))) {
{
Value X_86375 = ({ Value t205175 = get(q2_86369, NM(103), SITE(129533)); add(t205175, Value((dir_86372 * (u_86373 - (j_86374 * 3.6))))); }); Value a2_86376 = get(get(K2_86368, NM(186), SITE(129534)), NM(30), SITE(129535));
(void)({ Value t205178 = get(K2_86368, NM(186), SITE(129536)); ({ const double t205177 = (num(a2_86376) * num(({ const Value t205176[] = {Value(std::fabs(u_86373)), Value(32.0), Value(27.0)}; call(G.ease_267, undefined, t205176, uint32_t(3)); }))); set(t205178, NM(30), Value(t205177), SITE(129537)); t205177; }); });
(void)({ const Value t205179 = K2_86368; ({ const Value t205180[] = {X_86375, get(q2_86369, NM(522), SITE(129538)), ({ Obj* t205181 = object(3); copyInto(t205181, ({ const Value t205182 = K2_86368; ({ const Value t205183[] = {({ Value t205184 = get(q2_86369, NM(532), SITE(129539)); add(t205184, Value(j_86374)); })}; invoke(t205182, NM(578), SITE(129540), t205183, uint32_t(1)); }); })); t205181->put(NM(784), Value(((u_86373 * 4.0) + j_86374))); t205181->put(NM(370), Value(dir_86372)); Value{t205181}; })}; invoke(t205179, NM(579), SITE(129541), t205180, uint32_t(3)); }); });
const Value t205186 = listOf(({ const Value t205185[] = {K2_86368, X_86375, get(q2_86369, NM(522), SITE(129542))}; call(G.foot4_3247, undefined, t205185, uint32_t(3)); })); Value x_86377 = element(t205186, 0.0); Value y_86378 = element(t205186, 1.0); Value m3_86379 = element(t205186, 2.0); Value P15_86380 = ({ const Value t205187[] = {K2_86368, x_86377, y_86378, m3_86379, get(T6_86370, NM(190), SITE(129543)), Value(dir_86372)}; call(G.pen5_3196, undefined, t205187, uint32_t(6)); }); double b_86381 = (0.05 * std::sin(((u_86373 * 8.0) + j_86374)));
if (less(m3_86379, Value(3.0), 1)) {
{
(void)({ const Value t205188 = P15_86380; ({ const Value t205189[] = {listed({listed({Value((-1.0)), Value((1.3 + b_86381))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_86381))})}), null, ({ const Value t205190 = T6_86370; ({ const Value t205191[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t205190, NM(204), SITE(129544), t205191, uint32_t(1)); }); })}; invoke(t205188, NM(722), SITE(129545), t205189, uint32_t(3)); }); });
for (Walk t205192(listed({Value((-1.0)), Value(1.0)})); t205192.next();) { Value d_86382 = t205192.now();
{
(void)({ const Value t205193 = P15_86380; ({ const Value t205194[] = {listed({listed({listed({d_86382, Value((1.3 + b_86381))}), listed({Value((num(d_86382) - 0.24)), Value((0.6 + b_86381))})}), listed({listed({d_86382, Value((1.3 + b_86381))}), listed({add(d_86382, Value(0.24)), Value((0.6 + b_86381))})})}), get(T6_86370, NM(190), SITE(129546)), Value(0.7)}; invoke(t205193, NM(210), SITE(129547), t205194, uint32_t(3)); }); });
(void)({ const Value t205195 = P15_86380; ({ const Value t205196[] = {listed({listed({Value((num(d_86382) - 0.3)), Value((0.62 + b_86381))}), listed({Value((num(d_86382) - 0.22)), Value((0.24 + b_86381))}), listed({add(d_86382, Value(0.22)), Value((0.24 + b_86381))}), listed({add(d_86382, Value(0.3)), Value((0.62 + b_86381))})}), ({ const Value t205197 = T6_86370; ({ const Value t205198[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t205197, NM(204), SITE(129548), t205198, uint32_t(1)); }); })}; invoke(t205195, NM(487), SITE(129549), t205196, uint32_t(2)); }); });
(void)({ const Value t205199 = P15_86380; ({ const Value t205200[] = {({ const Value t205201[] = {add(get(q2_86369, NM(532), SITE(129550)), d_86382), d_86382, Value((0.74 + b_86381)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_3209, undefined, t205201, uint32_t(7)); }), ({ const Value t205202 = T6_86370; ({ const Value t205203[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t205202, NM(204), SITE(129551), t205203, uint32_t(1)); }); })}; invoke(t205199, NM(487), SITE(129552), t205200, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t205204 = a2_86376; set(get(K2_86368, NM(186), SITE(129553)), NM(30), t205204, SITE(129554)); t205204; });
}
} }
return undefined;
}
// bowl 106045
Value w14270(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86818 = c[0]; Value i_86819 = c[1]; Value T6_86820 = c[2]; 
Value P15_86821 = ({ const Value t206291[] = {K2_86818, T6_86820}; call(G.P02_3312, undefined, t206291, uint32_t(2)); }); const Value t206292 = K2_86818; needObject(t206292); Value L5_86822 = get(t206292, NM(207), SITE(130206)); const Value t206293 = T6_86820; needObject(t206293); Value r4_86823 = get(t206293, NM(61), SITE(130207));
(void)({ const Value t206294 = P15_86821; ({ const Value t206295[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t206296 = T6_86820; ({ const Value t206297[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t206296, NM(484), SITE(130208), t206297, uint32_t(1)); }); })}; invoke(t206294, NM(722), SITE(130209), t206295, uint32_t(2)); }); });
{ double y_86824 = 0.0;
for (; (y_86824 < 6.0); (y_86824 = (y_86824 + 1.0))) {
{ double e_86825 = 0.0;
for (; (e_86825 < 26.0); (e_86825 = (e_86825 + 1.0))) {
{
double x_86826 = ((-74.0) + (e_86825 * 5.8)); Value k_86827 = ({ const Value t206300[] = {get(i_86819, NM(516), SITE(130210)), Value(y_86824), Value(e_86825)}; call(G.hash_268, undefined, t206300, uint32_t(3)); });
if ((std::fabs((x_86826 + 2.8)) > (62.0 + (y_86824 * 3.0)))) {
continue;
}
(void)({ const Value t206301 = P15_86821; ({ const Value t206302[] = {Value(x_86826), Value((3.0 + (y_86824 * 5.0))), Value(5.2), Value(4.4), ({ const Value t206303 = T6_86820; ({ const Value t206304[] = {({ Value t206305 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t206305, double(i32((num(k_86827) * 5.0)) | i32(0.0))); })}; invoke(t206303, NM(484), SITE(130211), t206304, uint32_t(1)); }); }), Value(false)}; invoke(t206301, NM(488), SITE(130212), t206302, uint32_t(6)); }); });
if (less(k_86827, Value(0.86), 1)) {
(void)({ const Value t206306 = P15_86821; ({ const Value t206307[] = {Value((x_86826 + 0.6)), Value((4.0 + (y_86824 * 5.0))), Value(4.0), Value(2.4), ({ const Value t206308[] = {K2_86818, Value(Jmod((num(k_86827) * 7.0), 1.0))}; call(G.pane7_3195, undefined, t206308, uint32_t(2)); }), Value(false)}; invoke(t206306, NM(488), SITE(130213), t206307, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t206309 = P15_86821; ({ const Value t206310[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t206311 = T6_86820; ({ const Value t206312[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t206311, NM(484), SITE(130214), t206312, uint32_t(1)); }); })}; invoke(t206309, NM(487), SITE(130215), t206310, uint32_t(2)); }); });
for (Walk t206313(listed({Value((-12.0)), Value(12.0)})); t206313.next();) { Value a2_86828 = t206313.now();
(void)({ const Value t206314 = P15_86821; ({ const Value t206315[] = {Value((num(a2_86828) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t206316[] = {K2_86818, Value(0.5)}; call(G.shade8_3314, undefined, t206316, uint32_t(2)); })}; invoke(t206314, NM(488), SITE(130216), t206315, uint32_t(5)); }); });
}
if (less(get(L5_86822, NM(65), SITE(130217)), Value(0.01), 1)) {
(void)({ const Value t206317[] = {K2_86818, ({ const Value t206318 = P15_86821; ({ const Value t206319[] = {Value(0.0)}; invoke(t206318, NM(481), SITE(130218), t206319, uint32_t(1)); }); }), ({ const Value t206320 = P15_86821; ({ const Value t206321[] = {Value(38.0)}; invoke(t206320, NM(485), SITE(130219), t206321, uint32_t(1)); }); }), Value((80.0 * num(get(T6_86820, NM(302), SITE(130220))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L5_86822, NM(65), SITE(130221)))))}; call(G.glow3_3197, undefined, t206317, uint32_t(6)); });
}
(void)({ r4_86823; undefined; });
return undefined;
}
// function 106462
Value w14313(const Call& c) { (void)c;     Value __87144 = c[0]; Value e_87145 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_87145) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_87145) * 3.44))), Value(14.6)})});
}
// steep 108664
Value w14505(const Call& c) { Globals& G = *now_; (void)c;     Value X_87881 = c[0]; Value z_87882 = c[1]; Value base11_87883 = c[2]; Value k_87884 = c[3]; Value sd_87885 = c[4]; 
Value n3_87886 = ({ const Value t209109[] = {sd_87885, k_87884, X_87881, Value(((num(z_87882) * 0.42) + 230.0)), Value(((num(z_87882) * 0.15) + 70.0)), Value(((num(z_87882) * 0.05) + 22.0))}; call(G.N32_3411, undefined, t209109, uint32_t(6)); }); double off3_87887 = Jmax(0.0, (num(z_87882) - 38.0)); double s2_87888 = std::tanh(((num(({ const Value t209110[] = {sd_87885, Value(610.0), Value((num(X_87881) / 3000.0))}; call(G.noise_269, undefined, t209110, uint32_t(3)); })) * 1.9) + 0.35)); Value r4_87889 = ({ const Value t209111[] = {sd_87885, add(k_87884, Value(100.0)), X_87881, Value(((num(z_87882) * 0.3) + 700.0))}; call(G.ridge5_3412, undefined, t209111, uint32_t(4)); });
if (less(z_87882, Value(60.0), 0)) {
return add(base11_87883, Value(((off3_87887 * 0.1) * s2_87888)));
}
Value near14_87890 = ({ Value t209113 = add(base11_87883, Value(((s2_87888 > 0.0) ? (((Jmin(off3_87887, 1300.0) * 0.28) * s2_87888) * (0.75 + (0.6 * num(n3_87886)))) : ((Jmax(((-off3_87887) * 0.34), (-170.0)) * (-s2_87888)) + ((Jmax(0.0, (off3_87887 - 700.0)) * 0.2) * num(({ const Value t209112[] = {Value((-s2_87888)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t209112, uint32_t(3)); }))))))); add(t209113, Value(((off3_87887 * 0.03) * num(n3_87886)))); });
return ({ const Value t209114[] = {near14_87890, ({ Value t209117 = ({ Value t209116 = ({ Value t209115 = add(base11_87883, Value(260.0)); add(t209115, Value((less(z_87882, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t209116, Value(((700.0 * num(r4_87889)) * num(r4_87889)))); }); add(t209117, Value((260.0 * num(n3_87886)))); }), ({ const Value t209118[] = {Value(std::log(num(z_87882))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_267, undefined, t209118, uint32_t(3)); })}; call(G.mix3_265, undefined, t209114, uint32_t(3)); });
}
// small6 109533
Value w14552(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87983 = c[0]; Value T6_87984 = c[1]; 
(void)({ const double t209238 = 0.9; set(get(K2_87983, NM(186), SITE(131913)), NM(290), Value(t209238), SITE(131914)); t209238; });
return ({ const Value t209239[] = {K2_87983, get(T6_87984, NM(7), SITE(131915)), get(T6_87984, NM(8), SITE(131916)), get(T6_87984, NM(302), SITE(131917)), get(T6_87984, NM(190), SITE(131918))}; call(G.pen5_3196, undefined, t209239, uint32_t(5)); });
}
// function 110583
Value w14635(const Call& c) { (void)c;     Value x_88518 = c[0]; 
return listed({listed({x_88518, Value(19.6)}), listed({x_88518, Value(22.0)})});
}
// function 110888
Value w14658(const Call& c) { (void)c;   const Value K2_88711 = c.fn->held_()[0]; const Value i_88712 = c.fn->held_()[1];  Value X_88727 = c[0]; 
return ({ const Value t211540 = get(K2_88711, NM(104), SITE(133222)); ({ const Value t211541[] = {X_88727, Value((num(get(i_88712, NM(522), SITE(133223))) - 3.0))}; invoke(t211540, NM(81), SITE(133224), t211541, uint32_t(2)); }); });
}
// volley 110999
Value w14664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88775 = c[0]; Value q2_88776 = c[1]; Value T6_88777 = c[2]; 
Value P15_88778 = ({ const Value t211681[] = {K2_88775, T6_88777}; call(G.small6_3444, undefined, t211681, uint32_t(2)); }); Value t_88779 = get(K2_88775, NM(507), SITE(133305)); double u_88780 = Jmod((num(t_88779) * 0.55), 1.0); double side8_88781 = double(i32(std::floor((num(t_88779) * 0.55))) & i32(1.0)); Value x_88782 = ({ const Value t211682[] = {Value((-3.4)), Value(3.4), Value((truthy(side8_88781) ? (1.0 - u_88780) : u_88780))}; call(G.mix3_265, undefined, t211682, uint32_t(3)); }); double y_88783 = (2.0 + (((5.4 * u_88780) * (1.0 - u_88780)) * 1.6));
(void)({ const Value t211683 = P15_88778; ({ const Value t211684[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t211685 = T6_88777; ({ const Value t211686[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t211685, NM(204), SITE(133306), t211686, uint32_t(1)); }); }), Value(1.4)}; invoke(t211683, NM(210), SITE(133307), t211684, uint32_t(3)); }); });
(void)({ const Value t211687 = P15_88778; ({ const Value t211688[] = {({ Arr* t211689 = array(2); spread(t211689, ({ const Value t211690 = global(NM(122), SITE(133308)); ({ const Value t211691[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14665, "", 2, {}, 2))}; invoke(t211690, NM(123), SITE(133309), t211691, uint32_t(2)); }); })); spread(t211689, ({ const Value t211692 = global(NM(122), SITE(133310)); ({ const Value t211693[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14666, "", 2, {}, 2))}; invoke(t211692, NM(123), SITE(133311), t211693, uint32_t(2)); }); })); Value{t211689}; }), ({ const Value t211694 = T6_88777; ({ const Value t211695[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t211694, NM(204), SITE(133312), t211695, uint32_t(1)); }); }), Value(0.7)}; invoke(t211687, NM(210), SITE(133313), t211688, uint32_t(3)); }); });
(void)({ const Value t211696 = P15_88778; ({ const Value t211697[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t211698 = T6_88777; ({ const Value t211699[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t211698, NM(204), SITE(133314), t211699, uint32_t(1)); }); }), Value(1.6)}; invoke(t211696, NM(210), SITE(133315), t211697, uint32_t(3)); }); });
for (Walk t211700(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t211700.next();) { const Value t211701 = listOf(t211700.now()); Value a2_88788 = element(t211701, 0.0); Value d_88789 = element(t211701, 1.0);
{
bool hot3_88790 = (std::fabs((num(a2_88788) - num(x_88782))) < 1.6);
(void)({ const Value t211702[] = {K2_88775, ({ Value t211703 = add(get(q2_88776, NM(103), SITE(133316)), a2_88788); add(t211703, Value((0.3 * std::sin(num(add(Value((num(t_88779) * 1.3)), a2_88788)))))); }), get(q2_88776, NM(522), SITE(133317)), Value(({ double t211704 = (double(i32((num(a2_88788) * 10.0)) | i32(0.0)) + 80.0); (t211704 + double(i32(num(get(q2_88776, NM(532), SITE(133318)))) & i32(7.0))); })), made(SHAPE(2119), {d_88789, TX(509), (hot3_88790 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_88780)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_3450, undefined, t211702, uint32_t(5)); });
}
}
(void)({ const Value t211705 = P15_88778; ({ const Value t211706[] = {x_88782, Value(y_88783), Value(0.15), ({ const Value t211707 = T6_88777; ({ const Value t211708[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t211707, NM(204), SITE(133319), t211708, uint32_t(1)); }); })}; invoke(t211705, NM(349), SITE(133320), t211706, uint32_t(4)); }); });
return undefined;
}
// gatorfloat 111384
Value w14711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89104 = c[0]; Value q2_89105 = c[1]; Value T6_89106 = c[2]; 
Value lev_89107 = (truthy(get(({ Value t212554 = get(K2_89104, NM(619), SITE(133918)); element(t212554, get(K2_89104, NM(620), SITE(133919))); }), NM(3342), SITE(133920))) ? ({ const Value t212553[] = {K2_89104, get(q2_89105, NM(103), SITE(133917))}; call(G.lev__3482, undefined, t212553, uint32_t(2)); }) : Value(0.0)); Value z_89108 = get(q2_89105, NM(522), SITE(133921)); double m3_89109 = ({ Value t212555 = get(K2_89104, NM(116), SITE(133922)); (num(t212555) / num(add(z_89108, get(K2_89104, NM(517), SITE(133923))))); }); Value y_89110 = add(lev_89107, Value((0.05 * std::sin((num(get(K2_89104, NM(507), SITE(133924))) * 1.2))))); Value P15_89111 = ({ const Value t212556[] = {K2_89104, ({ const Value t212557 = K2_89104; ({ const Value t212558[] = {({ Value t212559 = get(q2_89105, NM(103), SITE(133925)); add(t212559, Value((2.0 * std::sin((num(get(K2_89104, NM(507), SITE(133926))) * 0.07))))); }), z_89108}; invoke(t212557, NM(523), SITE(133927), t212558, uint32_t(2)); }); }), ({ const Value t212560 = K2_89104; ({ const Value t212561[] = {y_89110, z_89108}; invoke(t212560, NM(524), SITE(133928), t212561, uint32_t(2)); }); }), Value((m3_89109 * 1.15)), get(T6_89106, NM(190), SITE(133929))}; call(G.pen5_3196, undefined, t212556, uint32_t(5)); }); Value pink_89112 = ({ const Value t212562 = T6_89106; ({ const Value t212563[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t212562, NM(204), SITE(133930), t212563, uint32_t(1)); }); });
(void)({ const Value t212564 = P15_89111; ({ const Value t212565[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_89112}; invoke(t212564, NM(722), SITE(133931), t212565, uint32_t(2)); }); });
(void)({ const Value t212566 = P15_89111; ({ const Value t212567[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t212568 = T6_89106; ({ const Value t212569[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t212568, NM(204), SITE(133932), t212569, uint32_t(1)); }); }), Value(false)}; invoke(t212566, NM(487), SITE(133933), t212567, uint32_t(3)); }); });
(void)({ const Value t212570 = P15_89111; ({ const Value t212571[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t212572 = K2_89104; ({ const Value t212573[] = {G.BLACK15_3434}; invoke(t212572, NM(479), SITE(133934), t212573, uint32_t(1)); }); }), Value(false)}; invoke(t212570, NM(349), SITE(133935), t212571, uint32_t(5)); }); });
(void)({ const Value t212574 = K2_89104; ({ const Value t212575[] = {TX(1453), Value((num(({ Value t212576 = get(q2_89105, NM(103), SITE(133936)); add(t212576, Value((2.0 * std::sin((num(get(K2_89104, NM(507), SITE(133937))) * 0.07))))); })) - 0.3)), z_89108, made(SHAPE(2127), {({ const Value t212577 = P15_89111; ({ const Value t212578[] = {Value(0.66)}; invoke(t212577, NM(485), SITE(133938), t212578, uint32_t(1)); }); }), Value(1.0), TX(13433), Value(0.72)})}; invoke(t212574, NM(1161), SITE(133939), t212575, uint32_t(4)); }); });
return undefined;
}
// P04 111902
Value w14743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89275 = c[0]; Value T6_89276 = c[1]; Value t213119 = c[2]; if (t213119.undef()) t213119 = Value(1.0); Value dir_89277 = t213119; 
(void)({ const double t213120 = 0.9; set(get(K2_89275, NM(186), SITE(134310)), NM(290), Value(t213120), SITE(134311)); t213120; });
return ({ const Value t213121[] = {K2_89275, get(T6_89276, NM(481), SITE(134312)), add(get(T6_89276, NM(8), SITE(134313)), Value(1.0)), get(T6_89276, NM(302), SITE(134314)), get(T6_89276, NM(49), SITE(134315)), dir_89277}; call(G.pen5_3196, undefined, t213121, uint32_t(6)); });
}
// species 114690
Value w14985(const Call& c) { (void)c;     Value r4_90687 = c[0]; 
return (less(r4_90687, Value(0.4), 0) ? listed({TX(2240), Value(7.0), Value(12.0)}) : (less(r4_90687, Value(0.6), 0) ? listed({TX(2242), Value(8.0), Value(12.0)}) : (less(r4_90687, Value(0.8), 0) ? listed({TX(2284), Value(2.0), Value(4.0)}) : listed({TX(2248), Value(5.0), Value(9.0)}))));
}
// lockState 115394
Value w15040(const Call& c) { Globals& G = *now_; (void)c;     Value w_90784 = c[0]; Value q2_90785 = c[1]; 
return ({ const Value t217293 = ({ const Value t217291[] = {w_90784, q2_90785}; call(G.stateOf_3618, undefined, t217291, uint32_t(2)); }); truthy(t217293) ? t217293 : ({ const Value t217292[] = {q2_90785}; call(G.fresh2_3617, undefined, t217292, uint32_t(1)); }); });
}
// twin 116030
Value w15098(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91059 = c[0]; Value w_91060 = c[1]; Value h4_91061 = c[2]; Value sd_91062 = c[3]; 
Value st6_91064 = ({ Value t217759 = G.STONE3_3653; element(t217759, Jmod(num(add(sd_91062, Value(1.0))), 5.0)); }); double W9_91065 = (num(w_91060) * 0.36); double k_91066 = (0.78 + (0.18 * num(f15099(1.0, sd_91062))));
for (Walk t217760(listed({listed({Value(((-num(w_91060)) * 0.32)), h4_91061, st6_91064}), listed({Value((num(w_91060) * 0.32)), Value((num(h4_91061) * k_91066)), ({ const Value t217762[] = {st6_91064, element(G.METAL2_3654, 0.0), Value(0.4)}; call(G.mixc4_3645, undefined, t217762, uint32_t(3)); })})})); t217760.next();) { const Value t217761 = listOf(t217760.now()); Value x_91068 = element(t217761, 0.0); Value hh_91069 = element(t217761, 1.0); Value q2_91070 = element(t217761, 2.0);
{
(void)({ const Value t217763 = B14_91059; ({ const Value t217764[] = {Value((num(x_91068) - (W9_91065 / 2.0))), Value(0.0), Value(W9_91065), hh_91069, q2_91070}; invoke(t217763, NM(488), SITE(136912), t217764, uint32_t(5)); }); });
(void)({ const Value t217765 = B14_91059; ({ const Value t217766[] = {Value(((num(x_91068) - (W9_91065 / 2.0)) + 0.8)), Value((num(add(x_91068, Value((W9_91065 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_91069) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_91062, Value(double(i32(num(x_91068)) | i32(0.0))))}; invoke(t217765, NM(1738), SITE(136913), t217766, uint32_t(9)); }); });
(void)({ const Value t217767 = B14_91059; ({ const Value t217768[] = {Value((num(x_91068) - (W9_91065 / 2.0))), Value(0.0), Value(W9_91065), hh_91069, Value(0.26)}; invoke(t217767, NM(15), SITE(136914), t217768, uint32_t(5)); }); });
(void)({ const Value t217769 = B14_91059; ({ const Value t217770[] = {Value((num(x_91068) - (W9_91065 / 2.0))), hh_91069, Value(W9_91065), Value(2.0), add(sd_91062, Value(4.0))}; invoke(t217769, NM(97), SITE(136915), t217770, uint32_t(5)); }); });
}
}
{ double y_91071 = (22.0 + (12.0 * num(f15099(2.0, sd_91062))));
for (; ({ double t217773 = y_91071; (t217773 < ((num(h4_91061) * k_91066) - 8.0)); }); (void)(y_91071 = ({ double t217771 = y_91071; (t217771 + (30.0 + (14.0 * num(f15099(double(i32(y_91071) | i32(0.0)), sd_91062))))); }))) {
{
(void)({ const Value t217774 = B14_91059; ({ const Value t217775[] = {Value(((-num(w_91060)) * 0.16)), Value(y_91071), Value((num(w_91060) * 0.32)), Value(4.0), element(G.STONE3_3653, 2.0)}; invoke(t217774, NM(488), SITE(136916), t217775, uint32_t(5)); }); });
(void)({ const Value t217776 = B14_91059; ({ const Value t217777[] = {Value(((-num(w_91060)) * 0.16)), Value((y_91071 + 1.0)), Value((num(w_91060) * 0.32)), Value(1.7), ({ const Value t217778 = B14_91059; ({ const Value t217779[] = {G.WARM21_3646, Value(0.95), Value(0.35)}; invoke(t217778, NM(220), SITE(136917), t217779, uint32_t(3)); }); }), Value(0.0)}; invoke(t217776, NM(488), SITE(136918), t217777, uint32_t(6)); }); });
(void)({ const Value t217780 = B14_91059; ({ const Value t217781[] = {Value(((-num(w_91060)) * 0.15)), Value((y_91071 + 4.0)), Value((num(w_91060) * 0.3)), Value(1.4), sd_91062}; invoke(t217780, NM(97), SITE(136919), t217781, uint32_t(5)); }); });
}
} }
return undefined;
}
// r4 116182
Value f15114(double q2_91187, Value sd_91171, Box* i_91174) { Globals& G = *now_; 
return ({ const Value t218004[] = {sd_91171, Value((40.0 + q2_91187)), i_91174->v}; call(G.hash_268, undefined, t218004, uint32_t(3)); });
}
// juggler 116800
Value w15194(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91558 = c[0]; 
if (less(get(E2_91558, NM(1141), SITE(137455)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t218901 = E2_91558; ({ const Value t218902[] = {Value(1.0), Value(0.0), made(SHAPE(2161), {TX(1575), Value(1.0), Value(2.0), TX(13605), TX(13606), Value(0.0)})}; invoke(t218901, NM(425), SITE(137456), t218902, uint32_t(3)); }); });
{ double k_91559 = 0.0;
for (; (k_91559 < 7.0); (k_91559 = (k_91559 + 1.0))) {
{
Value b_91560 = ({ const Value t218904[] = {({ Value t218905 = get(E2_91558, NM(174), SITE(137457)); add(t218905, Value((k_91559 * 0.52))); }), Value(3.64)}; call(G.flight2_3688, undefined, t218904, uint32_t(2)); });
(void)({ const Value t218906[] = {E2_91558, Value(({ double t218908 = (truthy(double(i32(num(get(b_91560, NM(126), SITE(137458)))) & i32(1.0))) ? 1.0 : (-1.0)); (t218908 * num(({ const Value t218907[] = {Value((-0.35)), Value(0.35), get(b_91560, NM(125), SITE(137459))}; call(G.mix3_265, undefined, t218907, uint32_t(3)); }))); })), add(Value(1.1), get(b_91560, NM(140), SITE(137460))), ({ Value t218909 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t218909, Jmod(k_91559, 3.0)); }), Value(0.07)}; call(G.ball3_3691, undefined, t218906, uint32_t(5)); });
}
} }
for (Walk t218910(({ const Value t218912 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t218912, NM(71), SITE(137461), nullptr, uint32_t(0)); })); t218910.next();) { const Value t218911 = listOf(t218910.now()); Value i_91561 = element(t218911, 0.0); Value x_91562 = element(t218911, 1.0);
(void)({ const Value t218913[] = {E2_91558, add(Value(2.0), i_91561), x_91562, made(SHAPE(124), {element(listed({TX(1239), TX(1431), TX(636)}), i_91561), Value((less(x_91562, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_3692, undefined, t218913, uint32_t(4)); });
}
return undefined;
}
// b 117815
Value w15267(const Call& c) { (void)c;      
return Value(100000000.0);
}
// sunmast 120050
Value w15359(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92134 = c[0]; Value i_92135 = c[1]; Value T6_92136 = c[2]; 
Value P15_92137 = ({ const Value t220106[] = {K2_92134, i_92135, T6_92136}; call(G.begin2_3860, undefined, t220106, uint32_t(3)); }); Value mat5_92138 = ({ const Value t220107[] = {K2_92134, T6_92136}; call(G.matOf_3877, undefined, t220107, uint32_t(2)); }); double n3_92139 = (3.0 + Jmod(num(get(i_92135, NM(516), SITE(138202))), 3.0));
{ double e_92140 = 0.0;
for (; (e_92140 < n3_92139); (e_92140 = (e_92140 + 1.0))) {
{
double x_92141 = ((e_92140 - ((n3_92139 - 1.0) / 2.0)) * 27.0); double h4_92142 = (24.0 + (5.0 * num(({ const Value t220109[] = {get(i_92135, NM(516), SITE(138203)), Value(e_92140)}; call(G.hash_268, undefined, t220109, uint32_t(2)); })))); double a2_92143 = (0.35 + (0.65 * std::fabs(std::cos(({ double t220113 = ({ Value t220112 = get(get(get(K2_92134, NM(544), SITE(138204)), NM(501), SITE(138205)), NM(550), SITE(138206)); (num(t220112) - num(({ const Value t220110 = get(K2_92134, NM(515), SITE(138207)); ({ const Value t220111[] = {get(i_92135, NM(103), SITE(138208))}; invoke(t220110, NM(669), SITE(138209), t220111, uint32_t(1)); }); }))); }); (t220113 + (e_92140 * 0.04)); }))))); double w_92144 = (4.4 * a2_92143);
(void)({ const Value t220114 = P15_92137; ({ const Value t220115[] = {listed({listed({listed({Value((x_92141 - 3.4)), Value(0.0)}), listed({Value(x_92141), Value(4.0)})}), listed({listed({Value((x_92141 + 3.4)), Value(0.0)}), listed({Value(x_92141), Value(4.0)})}), listed({listed({Value(x_92141), Value(0.0)}), listed({Value(x_92141), Value((h4_92142 + 1.4))})})}), ({ const Value t220116[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_92138, undefined, t220116, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_92137, NM(302), SITE(138210))))))}; invoke(t220114, NM(210), SITE(138211), t220115, uint32_t(3)); }); });
(void)({ const Value t220117 = P15_92137; ({ const Value t220118[] = {Value((x_92141 - w_92144)), Value(5.4), Value((2.0 * w_92144)), Value((h4_92142 - 5.4)), ({ const Value t220119[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_92138, undefined, t220119, uint32_t(1)); })}; invoke(t220117, NM(488), SITE(138212), t220118, uint32_t(5)); }); });
Value l_92145 = listed({listed({listed({Value(x_92141), Value(5.4)}), listed({Value(x_92141), Value(h4_92142)})})});
{ double y_92146 = 8.0;
for (; (y_92146 < h4_92142); (void)(y_92146 = (y_92146 + 3.0))) {
(void)({ const Value t220121 = l_92145; ({ const Value t220122[] = {listed({listed({Value((x_92141 - w_92144)), Value(y_92146)}), listed({Value((x_92141 + w_92144)), Value(y_92146)})})}; invoke(t220121, NM(2), SITE(138213), t220122, uint32_t(1)); }); });
} }
(void)({ const Value t220123 = P15_92137; ({ const Value t220124[] = {l_92145, ({ const Value t220125[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_92138, undefined, t220125, uint32_t(1)); }), Value(0.7)}; invoke(t220123, NM(210), SITE(138214), t220124, uint32_t(3)); }); });
if (less(get(get(K2_92134, NM(207), SITE(138215)), NM(513), SITE(138216)), Value(0.1), 1)) {
{
(void)({ const Value t220126 = get(K2_92134, NM(186), SITE(138217)); const Value t220128 = get(t220126, NM(30), SITE(138218)); const double t220129 = (num(t220128) * (0.3 * num(get(get(K2_92134, NM(207), SITE(138219)), NM(513), SITE(138220))))); set(t220126, NM(30), Value(t220129), SITE(138221)); t220129; });
(void)({ const Value t220130 = P15_92137; ({ const Value t220131[] = {listed({listed({Value((x_92141 - w_92144)), Value(9.0)}), listed({Value((x_92141 + w_92144)), Value(14.0)}), listed({Value((x_92141 + w_92144)), Value(19.0)}), listed({Value((x_92141 - w_92144)), Value(14.0)})}), ({ const Value t220132[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_92138, undefined, t220132, uint32_t(1)); }), Value(false)}; invoke(t220130, NM(487), SITE(138222), t220131, uint32_t(3)); }); });
(void)({ const Value t220133 = get(K2_92134, NM(186), SITE(138223)); const Value t220135 = get(t220133, NM(30), SITE(138224)); const double t220136 = (num(t220135) / (0.3 * num(get(get(K2_92134, NM(207), SITE(138225)), NM(513), SITE(138226))))); set(t220133, NM(30), Value(t220136), SITE(138227)); t220136; });
}
}
(void)({ const Value t220137[] = {K2_92134, P15_92137, Value(x_92141), Value((h4_92142 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_92140 * 0.7))}; call(G.blinker_3878, undefined, t220137, uint32_t(7)); });
}
} }
return undefined;
}
// kindOf7 120365
Value w15377(const Call& c) { (void)c;     Value i_92273 = c[0]; 
return ({ const Value t220586 = get(i_92273, NM(159), SITE(138508)); truthy(t220586) ? t220586 : TX(265); });
}
// room4 120815
Value w15409(const Call& c) { (void)c;     Value c2_92496 = c[0]; Value x_92497 = c[1]; 
Value s2_92498 = add(get(c2_92496, NM(461), SITE(138863)), x_92497); Value t_92499 = get(c2_92496, NM(176), SITE(138864)); Value d_92500 = get(c2_92496, NM(1070), SITE(138865));
if (truthy(({ Value t221272; t221272 = ({ const Value t221275 = ({ const Value t221274 = ({ const Value t221273 = t_92499; truthy(t221273) ? t221273 : d_92500; }); if (t221274.none()) goto L221271; get(t221274, NM(2939), SITE(138866)); }); ({ const Value t221276[] = {Value(function(w15410, "", 1, {s2_92498}, 2))}; invoke(t221275, NM(73), SITE(138867), t221276, uint32_t(1)); }); }); L221271: t221272; }))) {
return Value(false);
}
if (truthy(({ const Value t221278 = ({ const Value t221277 = t_92499; !truthy(t221277) ? t221277 : Value(less(s2_92498, Value((num(get(t_92499, NM(103), SITE(138868))) - 300.0)), 1)); }); !truthy(t221278) ? t221278 : Value(less(s2_92498, add(get(t_92499, NM(101), SITE(138869)), Value(300.0)), 0)); }))) {
return ({ const Value t221279 = get(t_92499, NM(102), SITE(138870)); ({ const Value t221280[] = {Value(function(w15411, "", 1, {s2_92498}, 2))}; invoke(t221279, NM(73), SITE(138871), t221280, uint32_t(1)); }); });
}
if (truthy(({ const Value t221282 = ({ const Value t221281 = d_92500; !truthy(t221281) ? t221281 : Value(less(s2_92498, Value((num(get(d_92500, NM(103), SITE(138872))) - 300.0)), 1)); }); !truthy(t221282) ? t221282 : Value(less(s2_92498, add(get(d_92500, NM(101), SITE(138873)), Value(300.0)), 0)); }))) {
return Value((({ double t221283 = (num(s2_92498) - 190.0); less(Value(t221283), get(d_92500, NM(103), SITE(138874)), 1); }) && ({ Value t221284 = add(s2_92498, Value(190.0)); less(t221284, get(d_92500, NM(101), SITE(138875)), 0); })));
}
return Value(true);
}
// iceblock 121770
Value w15480(const Call& c) { (void)c;     Value q2_92912 = c[0]; 
return ({ const Value t222358[] = {Value(5.0), Value(function(w15481, "", 1, {}, 2))}; call(q2_92912, undefined, t222358, uint32_t(2)); });
}
// way 122985
Value w15590(const Call& c) { Globals& G = *now_; (void)c;     Value time_93459 = c[0]; Value v_93460 = c[1]; Value len3_93461 = c[2]; Value t223304 = c[3]; if (t223304.undef()) t223304 = Value(0.0); Value off3_93462 = t223304; Value t223305 = c[4]; if (t223305.undef()) t223305 = Value(6.0); Value r4_93463 = t223305; 
double u_93464 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_93459) * num(v_93460))), off3_93462)), num(len3_93461))), len3_93461)), num(len3_93461));
return listed({Value((u_93464 - (num(len3_93461) / 2.0))), ({ const Value t223306[] = {Value(u_93464), Value(0.0), len3_93461, r4_93463}; call(G.fadeAt_3976, undefined, t223306, uint32_t(4)); })});
}
// localtrain 125298
Value w15680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93940 = c[0]; Value i_93941 = c[1]; Value T6_93942 = c[2]; 
const Value t224085 = K2_93940; needObject(t224085); Value c2_93943 = get(t224085, NM(186), SITE(140369)); Value L5_93944 = get(t224085, NM(207), SITE(140370)); Value z_93945 = get(i_93941, NM(522), SITE(140371)); double A3_93946 = 900.0; double m3_93947 = ({ Value t224086 = get(K2_93940, NM(116), SITE(140372)); (num(t224086) / num(add(z_93945, get(K2_93940, NM(517), SITE(140373))))); }); Value f3_93949 = get(T6_93942, NM(484), SITE(140374)); double xa_93950 = ({ double t224091 = (num(get(i_93941, NM(103), SITE(140375))) - A3_93946); Jmax(t224091, (({ Value t224090 = get(K2_93940, NM(103), SITE(140376)); (num(t224090) - (({ Value t224089 = ({ const Value t224087 = K2_93940; ({ const Value t224088[] = {get(K2_93940, NM(103), SITE(140377)), z_93945}; invoke(t224087, NM(523), SITE(140378), t224088, uint32_t(2)); }); }); (num(t224089) - num(get(get(K2_93940, NM(488), SITE(140379)), NM(7), SITE(140380)))); }) / m3_93947)); }) - 12.0)); }); double xb_93951 = ({ Value t224096 = add(get(i_93941, NM(103), SITE(140381)), Value(A3_93946)); Jmin(num(t224096), num(add(({ Value t224095 = get(K2_93940, NM(103), SITE(140382)); add(t224095, Value((({ Value t224094 = get(K2_93940, NM(526), SITE(140383)); (num(t224094) - num(({ const Value t224092 = K2_93940; ({ const Value t224093[] = {get(K2_93940, NM(103), SITE(140384)), z_93945}; invoke(t224092, NM(523), SITE(140385), t224093, uint32_t(2)); }); }))); }) / m3_93947))); }), Value(12.0)))); });
double n3_93952 = 14.0;
if ((xb_93951 > xa_93950)) {
{
(void)({ const Value t224097 = c2_93943; invoke(t224097, NM(119), SITE(140386), nullptr, uint32_t(0)); });
{ double e_93958 = 0.0;
for (; (e_93958 <= n3_93952); (e_93958 = (e_93958 + 1.0))) {
(void)({ const Value t224099 = c2_93943; ({ const Value t224100[] = {f15682(({ const Value t224101[] = {Value(xa_93950), Value(xb_93951), Value((e_93958 / n3_93952))}; call(G.mix3_265, undefined, t224101, uint32_t(3)); }), K2_93940, z_93945), f15681(({ const Value t224102[] = {Value(xa_93950), Value(xb_93951), Value((e_93958 / n3_93952))}; call(G.mix3_265, undefined, t224102, uint32_t(3)); }), K2_93940, z_93945)}; invoke(t224099, NM(276), SITE(140387), t224100, uint32_t(2)); }); });
} }
{ double e_93959 = n3_93952;
for (; (e_93959 >= 0.0); (e_93959 = (e_93959 - 1.0))) {
(void)({ const Value t224104 = c2_93943; ({ const Value t224105[] = {f15682(({ const Value t224106[] = {Value(xa_93950), Value(xb_93951), Value((e_93959 / n3_93952))}; call(G.mix3_265, undefined, t224106, uint32_t(3)); }), K2_93940, z_93945), add(f15681(({ const Value t224107[] = {Value(xa_93950), Value(xb_93951), Value((e_93959 / n3_93952))}; call(G.mix3_265, undefined, t224107, uint32_t(3)); }), K2_93940, z_93945), Value((2.4 * m3_93947)))}; invoke(t224104, NM(276), SITE(140388), t224105, uint32_t(2)); }); });
} }
(void)({ const Value t224108 = c2_93943; invoke(t224108, NM(277), SITE(140389), nullptr, uint32_t(0)); });
(void)({ const Value t224110 = ({ const Value t224109[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_93949, undefined, t224109, uint32_t(1)); }); set(c2_93943, NM(27), t224110, SITE(140390)); t224110; });
(void)({ const Value t224111 = c2_93943; invoke(t224111, NM(204), SITE(140391), nullptr, uint32_t(0)); });
(void)({ const Value t224112 = c2_93943; invoke(t224112, NM(119), SITE(140392), nullptr, uint32_t(0)); });
{ double e_93960 = 0.0;
for (; (e_93960 <= n3_93952); (e_93960 = (e_93960 + 1.0))) {
(void)({ const Value t224114 = c2_93943; ({ const Value t224115[] = {f15682(({ const Value t224116[] = {Value(xa_93950), Value(xb_93951), Value((e_93960 / n3_93952))}; call(G.mix3_265, undefined, t224116, uint32_t(3)); }), K2_93940, z_93945), Value((num(f15681(({ const Value t224117[] = {Value(xa_93950), Value(xb_93951), Value((e_93960 / n3_93952))}; call(G.mix3_265, undefined, t224117, uint32_t(3)); }), K2_93940, z_93945)) - 1.0))}; invoke(t224114, NM(276), SITE(140393), t224115, uint32_t(2)); }); });
} }
(void)({ const Value t224119 = ({ const Value t224118[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_93949, undefined, t224118, uint32_t(1)); }); set(c2_93943, NM(289), t224119, SITE(140394)); t224119; });
(void)({ const double t224120 = Jmax(1.2, (0.3 * m3_93947)); set(c2_93943, NM(290), Value(t224120), SITE(140395)); t224120; });
(void)({ const Value t224121 = c2_93943; invoke(t224121, NM(291), SITE(140396), nullptr, uint32_t(0)); });
Value t_93956 = f532(i_93941, get(K2_93940, NM(507), SITE(140397))); Value col_93957 = ({ Value t224123 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t224123, ({ const Value t224122[] = {get(i_93941, NM(516), SITE(140398)), Value(4.0)}; call(G.mod2_3980, undefined, t224122, uint32_t(2)); })); });
if (truthy(t_93956)) {
{ double e_93961 = 0.0;
for (; ({ double t224125 = e_93961; less(Value(t224125), get(t_93956, NM(126), SITE(140399)), 0); }); (e_93961 = (e_93961 + 1.0))) {
{
double X_93962 = ({ Value t224128 = get(t_93956, NM(7), SITE(140400)); (num(t224128) - ({ Value t224127 = get(t_93956, NM(370), SITE(140401)); (num(t224127) * (10.0 + ({ double t224126 = e_93961; (t224126 * num(get(t_93956, NM(380), SITE(140402)))); }))); })); });
if (((((X_93962 < (num(get(i_93941, NM(103), SITE(140403))) - A3_93946)) || less(Value(X_93962), add(get(i_93941, NM(103), SITE(140404)), Value(A3_93946)), 1)) || (X_93962 < (xa_93950 - 10.0))) || (X_93962 > (xb_93951 + 10.0)))) {
continue;
}
(void)({ const Value t224129 = c2_93943; invoke(t224129, NM(35), SITE(140405), nullptr, uint32_t(0)); });
(void)({ const Value t224130 = c2_93943; ({ const Value t224131[] = {f15682(Value(X_93962), K2_93940, z_93945), Value((num(f15681(Value(X_93962), K2_93940, z_93945)) - 1.5))}; invoke(t224130, NM(187), SITE(140406), t224131, uint32_t(2)); }); });
(void)({ const Value t224132 = c2_93943; ({ const Value t224133[] = {Value((-std::atan((({ Value t224138 = ({ const Value t224134 = get(K2_93940, NM(104), SITE(140407)); ({ const Value t224135[] = {Value((X_93962 + 6.0)), z_93945}; invoke(t224134, NM(81), SITE(140408), t224135, uint32_t(2)); }); }); (num(t224138) - num(({ const Value t224136 = get(K2_93940, NM(104), SITE(140409)); ({ const Value t224137[] = {Value((X_93962 - 6.0)), z_93945}; invoke(t224136, NM(81), SITE(140410), t224137, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t224132, NM(279), SITE(140411), t224133, uint32_t(1)); }); });
Value P15_93963 = ({ const Value t224139[] = {K2_93940, Value(0.0), Value(0.0), Value(m3_93947), get(T6_93942, NM(49), SITE(140412))}; call(G.pen6_3917, undefined, t224139, uint32_t(5)); });
(void)({ const Value t224140 = P15_93963; ({ const Value t224141[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t224142[] = {col_93957}; call(f3_93949, undefined, t224142, uint32_t(1)); })}; invoke(t224140, NM(488), SITE(140413), t224141, uint32_t(5)); }); });
(void)({ const Value t224143 = P15_93963; ({ const Value t224144[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t224145[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_93949, undefined, t224145, uint32_t(1)); }), Value(false)}; invoke(t224143, NM(488), SITE(140414), t224144, uint32_t(6)); }); });
(void)({ const Value t224146 = P15_93963; ({ const Value t224147[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t224148[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_93949, undefined, t224148, uint32_t(1)); })}; invoke(t224146, NM(488), SITE(140415), t224147, uint32_t(5)); }); });
{ double q2_93964 = 0.0;
for (; (q2_93964 < 7.0); (q2_93964 = (q2_93964 + 1.0))) {
(void)({ const Value t224150 = P15_93963; ({ const Value t224151[] = {Value(((-7.0) + (q2_93964 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t224152 = K2_93940; ({ const Value t224153[] = {({ const Value t224154 = K2_93940; ({ const Value t224155[] = {({ const Value t224156 = L5_93944; ({ const Value t224157[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t224156, NM(193), SITE(140416), t224157, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t224158[] = {K2_93940}; call(G.eve3_3926, undefined, t224158, uint32_t(1)); })}; invoke(t224154, NM(480), SITE(140417), t224155, uint32_t(3)); }); })}; invoke(t224152, NM(479), SITE(140418), t224153, uint32_t(1)); }); }), Value(false)}; invoke(t224150, NM(488), SITE(140419), t224151, uint32_t(6)); }); });
} }
for (Walk t224159(listed({Value((-9.0)), Value(7.8)})); t224159.next();) { Value q2_93965 = t224159.now();
(void)({ const Value t224160 = P15_93963; ({ const Value t224161[] = {q2_93965, Value(1.1), Value(1.2), Value(2.2), ({ const Value t224162[] = {({ const Value t224163 = K2_93940; ({ const Value t224164[] = {col_93957, G.WHITE25_3906, Value(0.25)}; invoke(t224163, NM(480), SITE(140420), t224164, uint32_t(3)); }); })}; call(f3_93949, undefined, t224162, uint32_t(1)); })}; invoke(t224160, NM(488), SITE(140421), t224161, uint32_t(5)); }); });
}
(void)({ const Value t224165 = P15_93963; ({ const Value t224166[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t224167[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_93949, undefined, t224167, uint32_t(1)); })}; invoke(t224165, NM(488), SITE(140422), t224166, uint32_t(5)); }); });
(void)({ const Value t224168 = P15_93963; ({ const Value t224169[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t224170[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_93949, undefined, t224170, uint32_t(1)); })}; invoke(t224168, NM(488), SITE(140423), t224169, uint32_t(5)); }); });
if ((e_93961 == 0.0)) {
(void)({ const Value t224171[] = {K2_93940, ({ const Value t224172 = P15_93963; ({ const Value t224173[] = {Value((num(get(t_93956, NM(370), SITE(140424))) * 9.6))}; invoke(t224172, NM(481), SITE(140425), t224173, uint32_t(1)); }); }), ({ const Value t224174 = P15_93963; ({ const Value t224175[] = {Value(1.6)}; invoke(t224174, NM(485), SITE(140426), t224175, uint32_t(1)); }); }), Value((3.0 * m3_93947)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t224176[] = {K2_93940}; call(G.eve3_3926, undefined, t224176, uint32_t(1)); })))))}; call(G.glow3_3197, undefined, t224171, uint32_t(6)); });
}
(void)({ const Value t224177 = c2_93943; invoke(t224177, NM(40), SITE(140427), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t224178(listed({Value((-1.0)), Value(1.0)})); t224178.next();) { Value e_93966 = t224178.now();
{
Value X_93967 = ({ Value t224179 = get(i_93941, NM(103), SITE(140428)); add(t224179, Value((num(e_93966) * A3_93946))); }); Value x_93968 = f15682(X_93967, K2_93940, z_93945);
if ((less(x_93968, Value((num(get(get(K2_93940, NM(488), SITE(140429)), NM(7), SITE(140430))) - (60.0 * m3_93947))), 0) || less(x_93968, add(get(K2_93940, NM(526), SITE(140431)), Value((60.0 * m3_93947))), 1))) {
continue;
}
Value P15_93969 = ({ const Value t224180[] = {K2_93940, x_93968, add(f15681(X_93967, K2_93940, z_93945), Value((2.0 * m3_93947))), Value(m3_93947), get(T6_93942, NM(49), SITE(140432))}; call(G.pen6_3917, undefined, t224180, uint32_t(5)); });
{ double k_93970 = 0.0;
for (; (k_93970 < 14.0); (k_93970 = (k_93970 + 1.0))) {
(void)({ const Value t224182[] = {K2_93940, P15_93969, Value(((-26.0) + (k_93970 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t224183 = T6_93942; ({ const Value t224184[] = {Value((70.0 + k_93970))}; invoke(t224183, NM(61), SITE(140433), t224184, uint32_t(1)); }); }))))), ({ Value t224185 = listed({TX(2388), TX(2389), TX(2577)}); element(t224185, Jmod(k_93970, 3.0)); }), ({ const Value t224186[] = {({ Value t224187 = get(i_93941, NM(516), SITE(140434)); add(t224187, Value(k_93970)); }), Value(6.0)}; call(G.mod2_3980, undefined, t224186, uint32_t(2)); })}; call(G.grow2_3967, undefined, t224182, uint32_t(6)); });
} }
}
}
return undefined;
}
// function 125428
Value w15693(const Call& c) { (void)c;     Value __94041 = c[0]; Value e_94042 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_94042) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_94042) * 14.6))), Value(0.0)})});
}
// waterwheel 125819
Value w15727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94327 = c[0]; Value i_94328 = c[1]; Value T6_94329 = c[2]; 
Value P15_94330 = ({ const Value t225309[] = {K2_94327, T6_94329}; call(G.at10_4034, undefined, t225309, uint32_t(2)); }); Value f3_94331 = ({ const Value t225310[] = {K2_94327}; call(G.near6_3193, undefined, t225310, uint32_t(1)); }); const Value t225311 = K2_94327; needObject(t225311); Value c2_94332 = get(t225311, NM(186), SITE(140995)); Value a2_94333 = ({ const Value t225312 = K2_94327; ({ const Value t225313[] = {add(TX(13072), ({ const Value t225314[] = {get(i_94328, NM(516), SITE(140996)), Value(9.0)}; call(G.mod2_3980, undefined, t225314, uint32_t(2)); })), Value(0.5)}; invoke(t225312, NM(610), SITE(140997), t225313, uint32_t(2)); }); }); double R6_94334 = 2.6;
(void)({ const Value t225315 = P15_94330; ({ const Value t225316[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t225317[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_94331, undefined, t225317, uint32_t(1)); })}; invoke(t225315, NM(488), SITE(140998), t225316, uint32_t(5)); }); });
(void)({ const Value t225318 = P15_94330; ({ const Value t225319[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t225320[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_94331, undefined, t225320, uint32_t(1)); })}; invoke(t225318, NM(488), SITE(140999), t225319, uint32_t(5)); }); });
(void)({ const Value t225321[] = {K2_94327, P15_94330, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t225322[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_94331, undefined, t225322, uint32_t(1)); }), get(i_94328, NM(516), SITE(141000))}; call(G.lattice2_4027, undefined, t225321, uint32_t(8)); });
(void)({ const Value t225323[] = {K2_94327, P15_94330, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t225324[] = {G.THATCH4_4049}; call(f3_94331, undefined, t225324, uint32_t(1)); }), made(SHAPE(2215), {Value(0.9), Value(1.0)})}; call(G.roof4_3935, undefined, t225323, uint32_t(8)); });
(void)({ const Value t225325 = P15_94330; ({ const Value t225326[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t225327[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_94331, undefined, t225327, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P15_94330, NM(302), SITE(141001))))))}; invoke(t225325, NM(210), SITE(141002), t225326, uint32_t(3)); }); });
(void)({ const Value t225329 = ({ const Value t225328[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_94331, undefined, t225328, uint32_t(1)); }); set(c2_94332, NM(289), t225329, SITE(141003)); t225329; });
(void)({ const double t225330 = Jmax(1.4, (0.26 * num(get(P15_94330, NM(302), SITE(141004))))); set(c2_94332, NM(290), Value(t225330), SITE(141005)); t225330; });
(void)({ const Value t225331 = c2_94332; invoke(t225331, NM(119), SITE(141006), nullptr, uint32_t(0)); });
(void)({ const Value t225332 = c2_94332; ({ const Value t225333[] = {({ const Value t225334 = P15_94330; ({ const Value t225335[] = {Value(2.8)}; invoke(t225334, NM(481), SITE(141007), t225335, uint32_t(1)); }); }), ({ const Value t225336 = P15_94330; ({ const Value t225337[] = {Value(2.5)}; invoke(t225336, NM(485), SITE(141008), t225337, uint32_t(1)); }); }), Value((R6_94334 * num(get(P15_94330, NM(302), SITE(141009))))), Value(0.0), Value(G.TAU54_3905)}; invoke(t225332, NM(275), SITE(141010), t225333, uint32_t(5)); }); });
(void)({ const Value t225338 = c2_94332; ({ const Value t225339[] = {({ const Value t225340 = P15_94330; ({ const Value t225341[] = {Value((2.8 + (R6_94334 * 0.8)))}; invoke(t225340, NM(481), SITE(141011), t225341, uint32_t(1)); }); }), ({ const Value t225342 = P15_94330; ({ const Value t225343[] = {Value(2.5)}; invoke(t225342, NM(485), SITE(141012), t225343, uint32_t(1)); }); })}; invoke(t225338, NM(326), SITE(141013), t225339, uint32_t(2)); }); });
(void)({ const Value t225344 = c2_94332; ({ const Value t225345[] = {({ const Value t225346 = P15_94330; ({ const Value t225347[] = {Value(2.8)}; invoke(t225346, NM(481), SITE(141014), t225347, uint32_t(1)); }); }), ({ const Value t225348 = P15_94330; ({ const Value t225349[] = {Value(2.5)}; invoke(t225348, NM(485), SITE(141015), t225349, uint32_t(1)); }); }), Value(((R6_94334 * 0.8) * num(get(P15_94330, NM(302), SITE(141016))))), Value(0.0), Value(G.TAU54_3905)}; invoke(t225344, NM(275), SITE(141017), t225345, uint32_t(5)); }); });
(void)({ const Value t225350 = c2_94332; invoke(t225350, NM(291), SITE(141018), nullptr, uint32_t(0)); });
(void)({ const Value t225351 = P15_94330; ({ const Value t225352[] = {({ const Value t225353 = global(NM(122), SITE(141019)); ({ const Value t225354[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w15728, "", 2, {a2_94333, Value(R6_94334)}, 2))}; invoke(t225353, NM(123), SITE(141020), t225354, uint32_t(2)); }); }), ({ const Value t225355[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_94331, undefined, t225355, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P15_94330, NM(302), SITE(141021))))))}; invoke(t225351, NM(210), SITE(141022), t225352, uint32_t(3)); }); });
{
Value wet7_94337 = ({ const Value t225356 = K2_94327; ({ const Value t225357[] = {({ const Value t225358 = get(K2_94327, NM(207), SITE(141023)); ({ const Value t225359[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t225358, NM(193), SITE(141024), t225359, uint32_t(1)); }); }), Value(0.62)}; invoke(t225356, NM(479), SITE(141025), t225357, uint32_t(2)); }); }); Value l_94338 = Value(array());
{ double e_94339 = 0.0;
for (; (e_94339 < 14.0); (e_94339 = (e_94339 + 1.0))) {
{
Value u_94340 = ({ Value t225361 = get(K2_94327, NM(507), SITE(141026)); double t225362 = e_94339; f379(t225361, 0.5, t225362, Value(14.0), get(i_94328, NM(516), SITE(141027))); }); double g_94341 = ((-1.25) + (2.5 * num(u_94340))); double r4_94342 = (R6_94334 * (1.06 + (0.1 * num(({ const Value t225363[] = {Value(e_94339), Value(3.0)}; call(G.hash_268, undefined, t225363, uint32_t(2)); }))))); double x_94343 = (2.8 + (std::cos(g_94341) * r4_94342)); double y_94344 = Jmax(0.2, (2.5 - (std::sin(g_94341) * r4_94342)));
(void)({ const Value t225364 = l_94338; ({ const Value t225365[] = {listed({listed({Value(x_94343), Value(y_94344)}), listed({Value((x_94343 + 0.02)), Value(Jmax(0.1, (y_94344 - 0.34)))})})}; invoke(t225364, NM(2), SITE(141028), t225365, uint32_t(1)); }); });
}
} }
(void)({ const Value t225366 = P15_94330; ({ const Value t225367[] = {l_94338, wet7_94337, Value(Jmax(1.0, (0.07 * num(get(P15_94330, NM(302), SITE(141029))))))}; invoke(t225366, NM(210), SITE(141030), t225367, uint32_t(3)); }); });
(void)({ const Value t225368 = P15_94330; ({ const Value t225369[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_94337}; invoke(t225368, NM(722), SITE(141031), t225369, uint32_t(3)); }); });
(void)({ const Value t225370 = P15_94330; ({ const Value t225371[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t225372[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_94331, undefined, t225372, uint32_t(1)); }), Value(1.3)}; invoke(t225370, NM(210), SITE(141032), t225371, uint32_t(3)); }); });
}
(void)({ const Value t225373 = P15_94330; ({ const Value t225374[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t225375 = K2_94327; ({ const Value t225376[] = {({ const Value t225377 = K2_94327; ({ const Value t225378[] = {get(get(K2_94327, NM(207), SITE(141033)), NM(506), SITE(141034)), ({ const Value t225379 = get(K2_94327, NM(207), SITE(141035)); ({ const Value t225380[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t225379, NM(193), SITE(141036), t225380, uint32_t(1)); }); }), Value(0.4)}; invoke(t225377, NM(480), SITE(141037), t225378, uint32_t(3)); }); }), Value(0.9)}; invoke(t225375, NM(479), SITE(141038), t225376, uint32_t(2)); }); }), Value(false)}; invoke(t225373, NM(487), SITE(141039), t225374, uint32_t(3)); }); });
(void)({ const Value t225381[] = {K2_94327, P15_94330, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_94328, NM(516), SITE(141040)), Value(9.0)}; call(G.rim3_4057, undefined, t225381, uint32_t(7)); });
(void)({ const Value t225382[] = {K2_94327, P15_94330, Value(11.4), Value(6.0), TX(2478), ({ const Value t225383[] = {get(i_94328, NM(516), SITE(141041)), Value(6.0)}; call(G.mod2_3980, undefined, t225383, uint32_t(2)); })}; call(G.grow2_3967, undefined, t225382, uint32_t(6)); });
return undefined;
}
// crows 126757
Value w15816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94899 = c[0]; Value q2_94900 = c[1]; Value T6_94901 = c[2]; 
Value P15_94902 = ({ const Value t226894[] = {K2_94899, T6_94901}; call(G.at11_4073, undefined, t226894, uint32_t(2)); }); double n3_94903 = (3.0 + double(i32((num(({ const Value t226895 = T6_94901; ({ const Value t226896[] = {Value(1.0)}; invoke(t226895, NM(61), SITE(141842), t226896, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_94904 = ({ const Value t226898 = ({ const Value t226897[] = {K2_94899}; call(G.near6_3193, undefined, t226897, uint32_t(1)); }); ({ const Value t226899[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t226898, undefined, t226899, uint32_t(1)); }); });
{ double e_94905 = 0.0;
for (; (e_94905 < n3_94903); (e_94905 = (e_94905 + 1.0))) {
{
Value u_94906 = ({ double t226902 = (num(get(K2_94899, NM(507), SITE(141843))) * 0.13); add(Value(t226902), ({ const Value t226901[] = {get(q2_94900, NM(532), SITE(141844)), Value(e_94905)}; call(G.hash_268, undefined, t226901, uint32_t(2)); })); }); double hop2_94907 = (Jpow(Jmax(0.0, std::sin(((num(u_94906) * G.TAU54_3905) * 3.0))), 8.0) * 0.16);
(void)({ const Value t226903[] = {P15_94902, Value((((num(({ const Value t226904[] = {get(q2_94900, NM(532), SITE(141845)), Value(e_94905), Value(2.0)}; call(G.hash_268, undefined, t226904, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_94906))))), Value((less(({ const Value t226905[] = {get(q2_94900, NM(532), SITE(141846)), Value(e_94905), Value(3.0)}; call(G.hash_268, undefined, t226905, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_94904, Value(hop2_94907)}; call(G.crowBird_4088, undefined, t226903, uint32_t(5)); });
}
} }
return undefined;
}
// truckshow 127047
Value w15848(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95116 = c[0]; Value q2_95117 = c[1]; Value T6_95118 = c[2]; 
Value H7_95119 = get(get(K2_95116, NM(515), SITE(142248)), NM(42), SITE(142249)); Value P15_95120 = get(get(get(get(K2_95116, NM(515), SITE(142250)), NM(104), SITE(142251)), NM(843), SITE(142252)), NM(193), SITE(142253));
{ double e_95121 = 0.0;
for (; (e_95121 < 1.0); (e_95121 = (e_95121 + 1.0))) {
(void)({ const Value t227588 = K2_95116; ({ const Value t227589[] = {made(SHAPE(564), {TX(13786), add(Value(40.0), ({ const Value t227590[] = {get(q2_95117, NM(532), SITE(142254)), Value(60.0)}; call(G.mod2_3980, undefined, t227590, uint32_t(2)); })), ({ Value t227591 = get(q2_95117, NM(103), SITE(142255)); add(t227591, Value((e_95121 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P15_95120, ({ const Value t227592[] = {get(q2_95117, NM(532), SITE(142256)), lengthOf(P15_95120, SITE(142257))}; call(G.mod2_3980, undefined, t227592, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_95117, NM(522), SITE(142258)), H7_95119}; invoke(t227588, NM(1604), SITE(142259), t227589, uint32_t(3)); }); });
} }
return undefined;
}
// B8 127681
Value w15918(const Call& c) { (void)c;     Value w_95531 = c[0]; Value d_95532 = c[1]; Value h4_95533 = c[2]; Value m3_95534 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_95531, d_95532, h4_95533}), m3_95534});
}
// shore4 127919
Value w15946(const Call& c) { Globals& G = *now_; (void)c;     Value X_95629 = c[0]; Value z_95630 = c[1]; Value base11_95631 = c[2]; Value k_95632 = c[3]; Value sd_95633 = c[4]; 
Value s2_95634 = ({ const Value t228763[] = {sd_95633, X_95629}; call(G.SHORE2_4135, undefined, t228763, uint32_t(2)); }); Value n3_95635 = ({ const Value t228764[] = {sd_95633, k_95632, X_95629, Value(((num(z_95630) * 0.42) + 230.0)), Value(((num(z_95630) * 0.15) + 70.0)), Value(((num(z_95630) * 0.05) + 22.0))}; call(G.N35_4123, undefined, t228764, uint32_t(6)); });
if (less(z_95630, s2_95634, 0)) {
return ({ Value t228769 = ({ const Value t228765[] = {Value((num(base11_95631) - 0.6)), ({ const Value t228766[] = {Value(Jmax(2.2, (num(base11_95631) - 3.4))), Value(0.9), ({ const Value t228767[] = {z_95630, Value(58.0), s2_95634}; call(G.ease_267, undefined, t228767, uint32_t(3)); })}; call(G.mix3_265, undefined, t228766, uint32_t(3)); }), ({ const Value t228768[] = {z_95630, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t228768, uint32_t(3)); })}; call(G.mix3_265, undefined, t228765, uint32_t(3)); }); add(t228769, Value((0.2 * num(n3_95635)))); });
}
double cape2_95636 = (less(z_95630, Value(420.0), 1) ? (num(({ const Value t228770[] = {sd_95633, add(k_95632, Value(200.0)), Value((num(X_95629) / ((num(z_95630) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t228770, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_95636 > 0.0) ? ({ double t228772 = ((1.0 - std::exp(((-cape2_95636) * 4.4))) * (110.0 + (num(z_95630) * 0.035))); (t228772 * (0.55 + (0.7 * num(({ const Value t228771[] = {sd_95633, add(k_95632, Value(100.0)), X_95629, Value(((num(z_95630) * 0.2) + 200.0))}; call(G.ribs2_4125, undefined, t228771, uint32_t(4)); }))))); }) : (-8.0)));
}
// p 131397
Value f16174(double e_96709, double r4_96710, double y_96711, Value a2_96696, double m3_96698, double N8_96702, double O2_96699) { 
return ({ const Value t230547[] = {Value((m3_96698 + (r4_96710 * std::cos((((e_96709 / N8_96702) * 2.0) * M_PI))))), Value((O2_96699 + (r4_96710 * std::sin((((e_96709 / N8_96702) * 2.0) * M_PI))))), Value(y_96711)}; call(a2_96696, undefined, t230547, uint32_t(3)); });
}
// function 134391
Value w16399(const Call& c) { (void)c;   const Value K2_98091 = c.fn->held_()[0];  Value a2_98145 = c[0]; 
return ({ const Value t233528 = K2_98091; ({ const Value t233529[] = {a2_98145, Value(5.4), Value(2.8), Value(3.0)}; invoke(t233528, NM(3423), SITE(145582), t233529, uint32_t(4)); }); });
}
// B12 135093
Value w16423(const Call& c) { Globals& G = *now_; (void)c;     Value v_98258 = c[0]; 
return ({ const Value t233880[] = {Value(0.0), ({ const Value t233881[] = {Value(255.0), Value(Jround(num(v_98258)))}; call(G.min10_4416, undefined, t233881, uint32_t(2)); })}; call(G.max10_4417, undefined, t233880, uint32_t(2)); });
}
// linesOf 136133
Value w16498(const Call& c) { Globals& G = *now_; (void)c;     Value w_98604 = c[0]; Value q2_98605 = c[1]; Value side8_98606 = c[2]; 
Value m3_98607 = ({ const Value t234503 = G.LINES3_4500; ({ const Value t234504[] = {w_98604}; invoke(t234503, NM(75), SITE(146231), t234504, uint32_t(1)); }); });
if (!truthy(m3_98607)) {
(void)({ const Value t234505 = G.LINES3_4500; ({ const Value t234506[] = {w_98604, (m3_98607 = construct(global(NM(653), SITE(146232)), nullptr, uint32_t(0)))}; invoke(t234505, NM(76), SITE(146233), t234506, uint32_t(2)); }); });
}
Value id_98608 = add(({ Value t234509 = (({ Value t234507 = get(q2_98605, NM(60), SITE(146234)); !equal(t234507, ({ 0.0; undefined; })); }) ? TX(2091) : TX(392)); add(t234509, Value(Jround(num(({ const Value t234508 = get(q2_98605, NM(60), SITE(146235)); !t234508.none() ? t234508 : get(q2_98605, NM(103), SITE(146236)); }))))); }), side8_98606);
Box* l_98609 = box(({ const Value t234510 = m3_98607; ({ const Value t234511[] = {id_98608}; invoke(t234510, NM(75), SITE(146237), t234511, uint32_t(1)); }); }));
if (!truthy(l_98609->v)) {
{
Value Q6_98610 = ({ const Value t234512[] = {w_98604, q2_98605, side8_98606}; call(G.place32_3745, undefined, t234512, uint32_t(3)); }); Value mid6_98611 = (({ Value t234514 = get(q2_98605, NM(60), SITE(146241)); !equal(t234514, ({ 0.0; undefined; })); }) ? Value((num(({ Value t234513 = get(q2_98605, NM(60), SITE(146238)); add(t234513, get(q2_98605, NM(129), SITE(146239))); })) / 2.0)) : get(q2_98605, NM(331), SITE(146240)));
(void)(l_98609->v = made(SHAPE(2280), {Q6_98610, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t234515 = add(mid6_98611, Value(1.0)); f3618(w_98604, Q6_98610, mid6_98611, t234515, Value(function(w16499, "", 2, {Value(reinterpret_cast<uint64_t>(l_98609), 0)}, 2)), undefined); });
if (less(get(m3_98607, NM(111), SITE(146242)), Value(60.0), 1)) {
(void)({ const Value t234516 = m3_98607; invoke(t234516, NM(478), SITE(146243), nullptr, uint32_t(0)); });
}
(void)({ const Value t234517 = m3_98607; ({ const Value t234518[] = {id_98608, l_98609->v}; invoke(t234517, NM(76), SITE(146244), t234518, uint32_t(2)); }); });
}
}
return l_98609->v;
}
// function 136456
Value w16568(const Call& c) { (void)c;   const double last4_98938 = num(c.fn->held_()[0]);  Value v_98943 = c[0]; 
return Value(less(v_98943, Value((last4_98938 - 30.0)), 0));
}
// ground 136718
Value w16631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99323 = c[0]; Value l_99324 = c[1]; Value st6_99325 = c[2]; Value rows6_99326 = c[3]; Value deep4_99327 = c[4]; Value U2_99328 = c[5]; Value stopNear_99329 = c[6]; Value clip2_99330 = c[7]; 
const Value t235560 = k_99323; needObject(t235560); Value band7_99331 = get(t235560, NM(417), SITE(146814)); Value F6_99332 = get(t235560, NM(514), SITE(146815)); Value fine2_99333 = get(t235560, NM(285), SITE(146816));
for (Walk t235561(listed({Value((-1.0)), Value(1.0)})); t235561.next();) { Value side8_99334 = t235561.now();
{
Value o_99335 = Value(function(w16632, "o", 1, {clip2_99330, side8_99334, k_99323}, 2)); Value pave2_99336 = get(st6_99325, NM(1741), SITE(146817)); Value lawn_99337 = ({ const Value t235562 = get(st6_99325, NM(1109), SITE(146818)); truthy(t235562) ? t235562 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two11_99338 = ({ const Value t235563 = get(st6_99325, NM(1740), SITE(146819)); truthy(t235563) ? t235563 : lawn_99337; });
(void)({ const Value t235564[] = {l_99324, f16632(Value(35.6), clip2_99330, side8_99334, k_99323), Value(0.0), f16632(Value(36.0), clip2_99330, side8_99334, k_99323), Value(0.0), f16635(listed({Value(96.0), Value(96.0), Value(94.0)}), side8_99334, stopNear_99329), add(U2_99328, Value(3.0))}; call(band7_99331, undefined, t235564, uint32_t(7)); });
(void)({ const Value t235565[] = {l_99324, f16632(Value(36.0), clip2_99330, side8_99334, k_99323), Value(0.0), f16632(Value(36.0), clip2_99330, side8_99334, k_99323), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_99328, Value(3.0))}; call(band7_99331, undefined, t235565, uint32_t(7)); });
(void)({ const Value t235566[] = {l_99324, f16632(Value(36.0), clip2_99330, side8_99334, k_99323), Value(0.1), f16632(Value(43.0), clip2_99330, side8_99334, k_99323), Value(0.1), f16635(pave2_99336, side8_99334, stopNear_99329), add(U2_99328, Value(5.0))}; call(band7_99331, undefined, t235566, uint32_t(7)); });
(void)({ const Value t235567[] = {l_99324, f16632(Value(43.0), clip2_99330, side8_99334, k_99323), Value(0.1), f16632(Value(50.5), clip2_99330, side8_99334, k_99323), Value(0.1), f16635(pave2_99336, side8_99334, stopNear_99329), add(U2_99328, Value(5.0))}; call(band7_99331, undefined, t235567, uint32_t(7)); });
(void)({ const Value t235568[] = {l_99324, f16632(Value(50.5), clip2_99330, side8_99334, k_99323), Value(0.1), f16632(Value(53.0), clip2_99330, side8_99334, k_99323), Value(0.08), f16635(two11_99338, side8_99334, stopNear_99329), add(U2_99328, Value((truthy(get(st6_99325, NM(1740), SITE(146820))) ? 5.0 : 0.0)))}; call(band7_99331, undefined, t235568, uint32_t(7)); });
(void)({ const Value t235569[] = {l_99324, f16632(Value(53.0), clip2_99330, side8_99334, k_99323), Value(0.08), f16632(Value(61.5), clip2_99330, side8_99334, k_99323), Value(0.02), f16635(lawn_99337, side8_99334, stopNear_99329), add(U2_99328, Value(((({ Value t235574 = ({ const Value t235570 = global(NM(14), SITE(146821)); ({ Arr* t235571 = array(1); spread(t235571, lawn_99337); const Value t235571r = invoke(t235570, NM(130), SITE(146822), t235571->a, uint32_t(t235571->n)); keep(t235571); t235571r; }); }); (num(t235574) - num(({ const Value t235572 = global(NM(14), SITE(146823)); ({ Arr* t235573 = array(1); spread(t235573, lawn_99337); const Value t235573r = invoke(t235572, NM(134), SITE(146824), t235573->a, uint32_t(t235573->n)); keep(t235573); t235573r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band7_99331, undefined, t235569, uint32_t(7)); });
(void)({ const Value t235575[] = {l_99324, f16632(Value(61.5), clip2_99330, side8_99334, k_99323), Value(0.02), f16632(Value(62.0), clip2_99330, side8_99334, k_99323), Value((-0.3)), lawn_99337, U2_99328}; call(band7_99331, undefined, t235575, uint32_t(7)); });
Value z_99340 = Value(62.0);
for (Walk t235576(rows6_99326); t235576.next();) { const Value t235577 = listOf(t235576.now()); Value z1_99349 = element(t235577, 0.0); Value q2_99350 = element(t235577, 1.0);
{
if (less(z1_99349, z_99340, 2)) {
continue;
}
double n3_99351 = (truthy(fine2_99333) ? Jmax(1.0, Jround(((num(z1_99349) - num(z_99340)) / 60.0))) : 1.0);
if (truthy(q2_99350)) {
{ double e_99352 = 0.0;
for (; (e_99352 < n3_99351); (e_99352 = (e_99352 + 1.0))) {
(void)({ const Value t235579[] = {l_99324, f16632(({ const Value t235580[] = {z_99340, z1_99349, Value((e_99352 / n3_99351))}; call(G.mix3_265, undefined, t235580, uint32_t(3)); }), clip2_99330, side8_99334, k_99323), Value((-0.3)), f16632(({ const Value t235581[] = {z_99340, z1_99349, Value(((e_99352 + 1.0) / n3_99351))}; call(G.mix3_265, undefined, t235581, uint32_t(3)); }), clip2_99330, side8_99334, k_99323), Value((-0.3)), q2_99350, U2_99328}; call(band7_99331, undefined, t235579, uint32_t(7)); });
} }
} else {
(void)({ const Value t235582 = self; ({ const Value t235583[] = {k_99323, l_99324, o_99335, z_99340, z1_99349, U2_99328}; invoke(t235582, NM(1751), SITE(146825), t235583, uint32_t(6)); }); });
}
(void)(z_99340 = z1_99349);
if (less(z1_99349, deep4_99327, 3)) {
break;
}
}
}
(void)({ F6_99332; undefined; });
}
}
return undefined;
}
// free 137022
Value w16724(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_99744 = c.fn->held_()[0];   
return ({ const Value t236112 = get(self, NM(537), SITE(147241)); ({ const Value t236113[] = {t_99744}; invoke(t236112, NM(1144), SITE(147242), t236113, uint32_t(1)); }); });
}
// look 137049
Value w16728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_99752 = (truthy(get(get(self, NM(780), SITE(147281)), NM(1718), SITE(147282))) ? (less(get(get(self, NM(780), SITE(147271)), NM(271), SITE(147272)), Value(0.0), 1) ? Value((num(get(get(self, NM(780), SITE(147267)), NM(60), SITE(147268))) - 20.0)) : add(get(get(self, NM(780), SITE(147269)), NM(129), SITE(147270)), Value(20.0))) : (({ Value t236130 = get(get(self, NM(780), SITE(147279)), NM(60), SITE(147280)); !equal(t236130, ({ 0.0; undefined; })); }) ? Value((num(({ Value t236129 = get(get(self, NM(780), SITE(147273)), NM(60), SITE(147274)); add(t236129, get(get(self, NM(780), SITE(147275)), NM(129), SITE(147276))); })) / 2.0)) : get(get(self, NM(780), SITE(147277)), NM(331), SITE(147278)))); Value n3_99753 = ({ const Value t236131 = get(self, NM(1424), SITE(147283)); ({ const Value t236132[] = {s2_99752}; invoke(t236131, NM(3451), SITE(147284), t236132, uint32_t(1)); }); });
if ((std::fabs((num(n3_99753) - num(get(self, NM(126), SITE(147285))))) > 0.04)) {
{
(void)({ const Value t236133 = n3_99753; set(self, NM(126), t236133, SITE(147286)); t236133; });
if (truthy(get(self, NM(2113), SITE(147287)))) {
(void)({ const Value t236136 = ({ const Value t236134 = get(self, NM(100), SITE(147288)); ({ const Value t236135[] = {Value(function(w16729, "", 1, {}, 2))}; invoke(t236134, NM(70), SITE(147289), t236135, uint32_t(1)); }); }); set(self, NM(1763), t236136, SITE(147290)); t236136; });
}
}
}
return undefined;
}
// BACK 138772
Value w16822(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK4_4616);
}
// MID 138774
Value w16824(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID3_4617);
}
// gateOf 140381
Value w16894(const Call& c) { (void)c;     Value c2_100411 = c[0]; 
return made(SHAPE(2309), {get(c2_100411, NM(103), SITE(148320)), get(c2_100411, NM(101), SITE(148321)), get(c2_100411, NM(629), SITE(148322)), Value(8.0), Value(0.0), Value(0.3)});
}
// ditch 140917
Value w16916(const Call& c) { (void)c;     Value w_100465 = c[0]; Value X_100466 = c[1]; 
return Value(((equal(get(get(w_100465, NM(104), SITE(148371)), NM(80), SITE(148372)), TX(47)) && !truthy(get(w_100465, NM(457), SITE(148373)))) && (less(({ const Value t237511 = w_100465; ({ const Value t237512[] = {X_100466, Value(function(w16917, "", 1, {}, 2))}; invoke(t237511, NM(267), SITE(148374), t237512, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t237513 = w_100465; ({ const Value t237514[] = {X_100466, Value(function(w16918, "", 1, {}, 2))}; invoke(t237513, NM(267), SITE(148375), t237514, uint32_t(2)); }); }), Value(0.6), 1))));
}
// at19 141622
Value w16997(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  Box* A3_100880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value side8_100870 = c.fn->held_()[1]; Box* B14_100881 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_100882 = num(c.fn->held_()[3]); const Value u_100884 = c.fn->held_()[4];  Value j2_100898 = c[0]; 
(void)({ const Value t238470 = self; ({ const Value t238471[] = {A3_100880->v, side8_100870, j2_100898}; invoke(t238470, NM(3491), SITE(149128), t238471, uint32_t(3)); }); });
(void)({ const Value t238472 = self; ({ const Value t238473[] = {B14_100881->v, side8_100870, j2_100898}; invoke(t238472, NM(3491), SITE(149129), t238473, uint32_t(3)); }); });
return ({ const Value t238474[] = {element(element(get(A3_100880->v, NM(61), SITE(149130)), n3_100882), j2_100898), element(element(get(B14_100881->v, NM(61), SITE(149131)), n3_100882), j2_100898), u_100884}; call(G.mix3_265, undefined, t238474, uint32_t(3)); });
}
// function 141796
Value w17026(const Call& c) { (void)c;   const Value s2_101105 = c.fn->held_()[0];  Value i_101106 = c[0]; 
return Value((less(s2_101105, get(i_101106, NM(103), SITE(149754)), 1) && less(s2_101105, get(i_101106, NM(101), SITE(149755)), 0)));
}
// stopAt 141796
Value f17029(Value s2_101109, Value stops2_101083) { 
return ({ const Value t239208 = stops2_101083; ({ const Value t239209[] = {Value(function(w17030, "", 1, {s2_101109}, 2))}; invoke(t239208, NM(208), SITE(149759), t239209, uint32_t(1)); }); });
}
// R03 142311
Value w17124(const Call& c) { (void)c;   const Value at19_101503 = c.fn->held_()[0];  Value p_101514 = c[0]; Value o_101515 = c[1]; Value h4_101516 = c[2]; 
return ({ const Value t239925[] = {p_101514, o_101515, add(get(p_101514, NM(552), SITE(150393)), h4_101516)}; call(at19_101503, undefined, t239925, uint32_t(3)); });
}
// free4 142682
Value w17191(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_101966 = c.fn->held_()[0]; const Value tun_101962 = c.fn->held_()[1]; const Value bri_101963 = c.fn->held_()[2];  Value X_101979 = c[0]; Value r4_101980 = c[1]; 
return Value(((!truthy(({ const Value t240703 = get(self, NM(548), SITE(151067)); !truthy(t240703) ? t240703 : ({ const Value t240702 = ({ const Value t240699[] = {w_101966, X_101979}; call(G.domeAt_3629, undefined, t240699, uint32_t(2)); }); truthy(t240702) ? t240702 : lengthOf(({ const Value t240700 = get(self, NM(548), SITE(151068)); ({ const Value t240701[] = {Value((num(X_101979) - num(r4_101980))), add(X_101979, r4_101980)}; invoke(t240700, NM(1818), SITE(151069), t240701, uint32_t(2)); }); }), SITE(151070)); }); })) && !truthy(({ const Value t240704 = tun_101962; ({ const Value t240705[] = {Value(function(w17192, "", 1, {X_101979, r4_101980}, 2))}; invoke(t240704, NM(73), SITE(151071), t240705, uint32_t(1)); }); }))) && !truthy(({ const Value t240706 = bri_101963; ({ const Value t240707[] = {Value(function(w17193, "", 1, {X_101979, r4_101980}, 2))}; invoke(t240706, NM(73), SITE(151072), t240707, uint32_t(1)); }); }))));
}
// great2 143473
Value w17287(const Call& c) { (void)c;     Value e_102638 = c[0]; 
return Value((equal(get(e_102638, NM(83), SITE(152613)), TX(1799)) || equal(get(e_102638, NM(83), SITE(152614)), TX(1803))));
}
// making 143497
static Sleeper g17292(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_102646 = c[0]; 
Box* kind3_102657 = box();
Value c2_102647 = get(self, NM(186), SITE(152627)); const Value t242052 = q2_102646; needObject(t242052); Value a2_102648 = get(t242052, NM(60), SITE(152628)); Value W9_102649 = get(t242052, NM(1008), SITE(152629)); Value H7_102650 = get(t242052, NM(552), SITE(152630)); Value F6_102651 = get(t242052, NM(514), SITE(152631)); Value B14_102652 = (truthy(({ const Value t242055 = get(self, NM(456), SITE(152637)); !truthy(t242055) ? t242055 : Value((std::fabs(({ Value t242054 = get(get(q2_102646, NM(268), SITE(152638)), NM(103), SITE(152639)); (num(t242054) - num(get(get(self, NM(456), SITE(152640)), NM(81), SITE(152641)))); })) < 6000.0)); })) ? get(self, NM(456), SITE(152632)) : ({ const Value t242053 = made(SHAPE(2355), {a2_102648, Value(0.0), get(get(q2_102646, NM(268), SITE(152633)), NM(103), SITE(152634)), construct(global(NM(653), SITE(152635)), nullptr, uint32_t(0))}); set(self, NM(456), t242053, SITE(152636)); t242053; }));
(void)({ const Value t242056 = B14_102652; const Value t242058 = get(t242056, NM(1297), SITE(152642)); const Value t242059 = add(t242058, ({ const Value t242060[] = {Value((num(a2_102648) - num(get(B14_102652, NM(60), SITE(152643)))))}; call(G.wrap_4734, undefined, t242060, uint32_t(1)); })); set(t242056, NM(1297), t242059, SITE(152644)); t242059; });
(void)({ const Value t242061 = a2_102648; set(B14_102652, NM(60), t242061, SITE(152645)); t242061; });
(void)({ const Value t242062 = get(get(q2_102646, NM(268), SITE(152646)), NM(103), SITE(152647)); set(B14_102652, NM(81), t242062, SITE(152648)); t242062; });
Value stay_102653 = made(SHAPE(2356), {get(B14_102652, NM(103), SITE(152649)), get(B14_102652, NM(1297), SITE(152650)), get(get(q2_102646, NM(268), SITE(152651)), NM(103), SITE(152652)), get(B14_102652, NM(866), SITE(152653)), ({ const Value t242063 = get(get(q2_102646, NM(268), SITE(152654)), NM(507), SITE(152655)); truthy(t242063) ? t242063 : Value(0.0); }), Value(array()), Value(!!truthy(get(q2_102646, NM(1398), SITE(152656))))}); double low9_102654 = (({ double t242064 = (num(H7_102650) - (G.DOWN_4732 * num(F6_102651))); (t242064 + ((num(F6_102651) / 30.0) * 4.6)); }) / num(H7_102650));
if ((!equal(get(self, NM(1008), SITE(152657)), W9_102649) || !equal(get(self, NM(552), SITE(152658)), H7_102650))) {
{
(void)({ const Value t242065 = W9_102649; set(self, NM(1008), t242065, SITE(152659)); t242065; });
(void)({ const Value t242066 = H7_102650; set(self, NM(552), t242066, SITE(152660)); t242066; });
(void)({ const Value t242067 = W9_102649; set(get(c2_102647, NM(1626), SITE(152661)), NM(29), t242067, SITE(152662)); t242067; });
(void)({ const Value t242068 = H7_102650; set(get(c2_102647, NM(1626), SITE(152663)), NM(42), t242068, SITE(152664)); t242068; });
}
}
Box* r4_102655 = box(undefined);
Value one11_102656 = Value(function(w17293, "one11", 1, {Value(reinterpret_cast<uint64_t>(kind3_102657), 0), stay_102653, c2_102647, W9_102649, H7_102650, q2_102646, F6_102651, a2_102648, Value(low9_102654), Value(reinterpret_cast<uint64_t>(r4_102655), 0), self}, 2)); kind3_102657->v = get(({ const Value t242069[] = {get(self, NM(4), SITE(152665))}; call(G.heavenOf_2357, undefined, t242069, uint32_t(1)); }), NM(1260), SITE(152666));
Value d0_102658 = Value(0.0);
{ double i_102669 = 0.0;
for (; (i_102669 < 40.0); (i_102669 = (i_102669 + 1.0))) {
{
(void)({ const Value t242071[] = {Value(true)}; call(one11_102656, undefined, t242071, uint32_t(1)); });
if (((i_102669 > 1.0) && !truthy(get(({ const Value t242072[] = {get(self, NM(4), SITE(152667))}; call(G.heavenOf_2357, undefined, t242072, uint32_t(1)); }), NM(1141), SITE(152668))))) {
break;
}
(void)({ Value t242073 = d0_102658; if (!truthy(t242073)) { t242073 = ({ const Value t242075 = get(({ const Value t242074[] = {get(self, NM(4), SITE(152669))}; call(G.heavenOf_2357, undefined, t242074, uint32_t(1)); }), NM(3178), SITE(152670)); truthy(t242075) ? t242075 : Value(1.0); }); d0_102658 = t242073; } t242073; });
(void)(co_await Rest{Value(({ double t242079 = (0.05 + (0.15 * (1.0 - ({ Value t242077 = get(({ const Value t242076[] = {get(self, NM(4), SITE(152671))}; call(G.heavenOf_2357, undefined, t242076, uint32_t(1)); }), NM(3178), SITE(152672)); (num(t242077) / num(d0_102658)); })))); (t242079 + ({ double t242078 = (0.3 * i_102669); (t242078 / (i_102669 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(152673)), NM(104), SITE(152674)), NM(1074), SITE(152675)))) {
{
(void)(co_await Each{({ const Value t242081 = ({ const Value t242080[] = {get(self, NM(4), SITE(152676))}; call(G.heavenOf_2357, undefined, t242080, uint32_t(1)); }); invoke(t242081, NM(3534), SITE(152677), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one11_102656, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t242084 = ({ const bool t242082 = !truthy(get(self, NM(1469), SITE(152678))); t242082 ? Value(t242082) : get(q2_102646, NM(1398), SITE(152679)); }); truthy(t242084) ? t242084 : Value((std::fabs(({ Value t242083 = get(get(q2_102646, NM(268), SITE(152680)), NM(103), SITE(152681)); (num(t242083) - num(get(get(self, NM(1469), SITE(152682)), NM(103), SITE(152683)))); })) > 5200.0)); }))) {
(void)({ const Value t242085 = made(SHAPE(2357), {get(get(q2_102646, NM(268), SITE(152684)), NM(103), SITE(152685)), a2_102648}); set(self, NM(1469), t242085, SITE(152686)); t242085; });
}
double off3_102659 = ((-num(({ const Value t242086[] = {Value((num(a2_102648) - num(get(get(self, NM(1469), SITE(152687)), NM(60), SITE(152688)))))}; call(G.wrap_4734, undefined, t242086, uint32_t(1)); }))) * num(F6_102651));
double top3_102660 = Jmax(0.0, std::floor(({ Value t242087 = get(r4_102655->v, NM(867), SITE(152689)); (num(t242087) - (0.62 * num(F6_102651))); }))); double HH2_102661 = (num(H7_102650) - top3_102660); Value far8_102662 = ({ const Value t242089 = self; Value t242088 = get(t242089, NM(57), SITE(152690)); if (!truthy(t242088)) { t242088 = ({ const Value t242092 = ({ const Value t242090 = global(NM(5), SITE(152692)); ({ const Value t242091[] = {TX(19)}; invoke(t242090, NM(41), SITE(152693), t242091, uint32_t(1)); }); }); ({ const Value t242093[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242092, NM(43), SITE(152694), t242093, uint32_t(2)); }); }); set(t242089, NM(57), t242088, SITE(152691)); } t242088; });
if ((!equal(get(get(far8_102662, NM(1626), SITE(152695)), NM(29), SITE(152696)), W9_102649) || !equal(get(get(far8_102662, NM(1626), SITE(152697)), NM(42), SITE(152698)), Value(HH2_102661)))) {
{
(void)({ const Value t242094 = W9_102649; set(get(far8_102662, NM(1626), SITE(152699)), NM(29), t242094, SITE(152700)); t242094; });
(void)({ const double t242095 = HH2_102661; set(get(far8_102662, NM(1626), SITE(152701)), NM(42), Value(t242095), SITE(152702)); t242095; });
}
} else {
{
(void)({ const Value t242096 = far8_102662; ({ const Value t242097[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242096, NM(118), SITE(152703), t242097, uint32_t(6)); }); });
(void)({ const Value t242098 = far8_102662; ({ const Value t242099[] = {Value(0.0), Value(0.0), W9_102649, Value(HH2_102661)}; invoke(t242098, NM(1928), SITE(152704), t242099, uint32_t(4)); }); });
}
}
(void)({ Value t242101 = made(SHAPE(2235), {Value(0.0), Value((-top3_102660)), W9_102649, H7_102650}); Value t242102 = get(self, NM(4), SITE(152705)); f2279(far8_102662, t242101, t242102, ({ Obj* t242100 = object(15); copyInto(t242100, get(q2_102646, NM(268), SITE(152706))); t242100->put(NM(507), get(self, NM(2227), SITE(152707))); t242100->put(NM(103), get(get(self, NM(1469), SITE(152708)), NM(103), SITE(152709))); t242100->put(NM(1460), null); t242100->put(NM(81), Value(0.5)); t242100->put(NM(188), Value((num(F6_102651) / 30.0))); t242100->put(NM(1461), Value(1.0)); t242100->put(NM(450), Value(0.0)); t242100->put(NM(256), Value(0.0)); t242100->put(NM(442), Value(0.0)); t242100->put(NM(545), a2_102648); t242100->put(NM(382), TX(1971)); t242100->put(NM(15), Value(true)); t242100->put(NM(982), Value(off3_102659)); t242100->put(NM(433), Value(low9_102654)); Value{t242100}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_102663 = Value(function(w17294, "sheet10", 2, {self}, 2));
Value all6_102664 = ({ const Value t242104 = self; Value t242103 = get(t242104, NM(1920), SITE(152710)); if (!truthy(t242103)) { t242103 = construct(global(NM(306), SITE(152712)), nullptr, uint32_t(0)); set(t242104, NM(1920), t242103, SITE(152711)); } t242103; }); Value clouds2_102665 = Value(array()); Value old3_102666 = ({ const Value t242106 = self; Value t242105 = get(t242106, NM(584), SITE(152713)); if (!truthy(t242105)) { t242105 = Value(array()); set(t242106, NM(584), t242105, SITE(152714)); } t242105; });
{ Value i_102675 = lengthOf(old3_102666, SITE(152715));
for (; truthy(({ const double t242108 = num(i_102675); i_102675 = Value((t242108 - 1.0)); t242108; })); ) {
if (!truthy(({ Value t242110; t242110 = ({ const Value t242111 = get(q2_102646, NM(400), SITE(152716)); if (t242111.none()) goto L242109; ({ const Value t242112[] = {get(element(old3_102666, i_102675), NM(80), SITE(152717))}; invoke(t242111, NM(443), SITE(152718), t242112, uint32_t(1)); }); }); L242109: t242110; }))) {
{
(void)({ const Value t242113 = get(self, NM(537), SITE(152719)); ({ const Value t242114[] = {element(old3_102666, i_102675)}; invoke(t242113, NM(1144), SITE(152720), t242114, uint32_t(1)); }); });
(void)({ const Value t242115 = old3_102666; ({ const Value t242116[] = {i_102675, Value(1.0)}; invoke(t242115, NM(540), SITE(152721), t242116, uint32_t(2)); }); });
}
}
} }
for (Walk t242117(get(stay_102653, NM(100), SITE(152722))); t242117.next();) { Value e_102676 = t242117.now();
{
Value p_102677 = get(e_102676, NM(780), SITE(152723));
if (!truthy(get(p_102677, NM(918), SITE(152724)))) {
continue;
}
if ((({ Value t242118 = get(p_102677, NM(2334), SITE(152725)); !equal(t242118, get(p_102677, NM(81), SITE(152726))); }) || !truthy(get(p_102677, NM(1442), SITE(152727))))) {
{
Value t_102678 = ({ const Value t242119 = get(self, NM(537), SITE(152728)); ({ const Value t242120[] = {get(p_102677, NM(874), SITE(152729)), get(p_102677, NM(1261), SITE(152730)), Value(false)}; invoke(t242119, NM(1442), SITE(152731), t242120, uint32_t(3)); }); });
(void)({ const Value t242121 = get(self, NM(537), SITE(152732)); ({ const Value t242122[] = {t_102678, get(p_102677, NM(918), SITE(152733)), Value(0.0), Value(0.0), Value(false)}; invoke(t242121, NM(204), SITE(152734), t242122, uint32_t(5)); }); });
if (truthy(get(p_102677, NM(1442), SITE(152735)))) {
(void)({ const Value t242123 = old3_102666; ({ const Value t242124[] = {get(p_102677, NM(1442), SITE(152736))}; invoke(t242123, NM(2), SITE(152737), t242124, uint32_t(1)); }); });
}
(void)({ const Value t242125 = t_102678; set(p_102677, NM(1442), t242125, SITE(152738)); t242125; });
(void)({ const Value t242126 = get(p_102677, NM(81), SITE(152739)); set(p_102677, NM(2334), t242126, SITE(152740)); t242126; });
(void)({ const Value t242127 = all6_102664; ({ const Value t242128[] = {p_102677}; invoke(t242127, NM(307), SITE(152741), t242128, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_102665, SITE(152742))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t242129 = clouds2_102665; ({ const Value t242130[] = {made(SHAPE(2358), {get(e_102676, NM(80), SITE(152743)), get(get(p_102677, NM(1442), SITE(152744)), NM(80), SITE(152745)), get(e_102676, NM(1323), SITE(152746)), get(e_102676, NM(522), SITE(152747)), get(e_102676, NM(1305), SITE(152748)), get(e_102676, NM(4), SITE(152749)), get(e_102676, NM(140), SITE(152750)), get(e_102676, NM(265), SITE(152751)), get(e_102676, NM(124), SITE(152752)), get(e_102676, NM(604), SITE(152753)), get(e_102676, NM(1280), SITE(152754)), get(e_102676, NM(83), SITE(152755))})}; invoke(t242129, NM(2), SITE(152756), t242130, uint32_t(1)); }); });
}
}
for (Walk t242131(all6_102664); t242131.next();) { Value p_102679 = t242131.now();
if (!truthy(get(p_102679, NM(918), SITE(152757)))) {
{
if (truthy(get(p_102679, NM(1442), SITE(152758)))) {
(void)({ const Value t242132 = old3_102666; ({ const Value t242133[] = {get(p_102679, NM(1442), SITE(152759))}; invoke(t242132, NM(2), SITE(152760), t242133, uint32_t(1)); }); });
}
(void)({ const Value t242134 = null; set(p_102679, NM(1442), t242134, SITE(152761)); t242134; });
(void)({ const Value t242135 = all6_102664; ({ const Value t242136[] = {p_102679}; invoke(t242135, NM(115), SITE(152762), t242136, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2359), {({ const Value t242137[] = {get(self, NM(152), SITE(152763)), get(c2_102647, NM(1626), SITE(152764))}; call(sheet10_102663, undefined, t242137, uint32_t(2)); }), a2_102648, get(r4_102655->v, NM(867), SITE(152765)), W9_102649, H7_102650, F6_102651, ({ const Value t242138[] = {({ const Value t242140 = self; Value t242139 = get(t242140, NM(3536), SITE(152766)); if (!truthy(t242139)) { t242139 = Value(array()); set(t242140, NM(3536), t242139, SITE(152767)); } t242139; }), get(far8_102662, NM(1626), SITE(152768))}; call(sheet10_102663, undefined, t242138, uint32_t(2)); }), Value(top3_102660), Value(HH2_102661), clouds2_102665, get(get(q2_102646, NM(268), SITE(152769)), NM(103), SITE(152770)), ({ const Value t242142 = get(({ const Value t242141[] = {get(self, NM(4), SITE(152771))}; call(G.heavenOf_2357, undefined, t242141, uint32_t(1)); }), NM(1377), SITE(152772)); truthy(t242142) ? t242142 : listed({Value(0.0), Value(0.0)}); }), get(({ const Value t242143[] = {get(self, NM(4), SITE(152773))}; call(G.heavenOf_2357, undefined, t242143, uint32_t(1)); }), NM(460), SITE(152774))});
}
Value w17292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g17292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// quad 145404
Value w17387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103053 = c[0]; Value n3_103054 = c[1]; Value col_103055 = c[2]; Value uv_103056 = c[3]; 
if (!truthy(({ const Value t243092 = global(NM(122), SITE(153602)); ({ const Value t243093[] = {element(n3_103054, 0.0)}; invoke(t243092, NM(773), SITE(153603), t243093, uint32_t(1)); }); }))) {
(void)(n3_103054 = listed({n3_103054, n3_103054, n3_103054, n3_103054}));
}

(void)({ const Value t243094 = self; ({ const Value t243095[] = {f17388(p_103053), f17388(n3_103054), col_103055, f17388(uv_103056)}; invoke(t243094, NM(3566), SITE(153604), t243095, uint32_t(4)); }); });
(void)({ const Value t243096 = self; ({ const Value t243097[] = {f17389(p_103053), f17389(n3_103054), col_103055, f17389(uv_103056)}; invoke(t243096, NM(3566), SITE(153605), t243097, uint32_t(4)); }); });
return undefined;
}
// warm13 145878
Value w17464(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_4790) && !equal(Value(kindOf(globalOr(NM(3576)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2095)))), TX(0)))) {
(void)(G.spare2_4790 = call(G.born_4789, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t243670 = G.spare2_4790; !truthy(t243670) ? t243670 : Value(!truthy(G.spare22_4791)); }))) {
(void)(G.spare22_4791 = call(G.born_4789, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t243669) { (void)t243669; 
(void)(G.spare22_4791 = null);
} }
return undefined;
}
// glows 146768
Value w17568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3593), SITE(155156)))) {
for (Walk t244910(get(get(self, NM(3593), SITE(155157)), NM(197), SITE(155158))); t244910.next();) { const Value t244911 = listOf(t244910.now()); Value p_103853 = element(t244911, 0.0); Value c2_103854 = element(t244911, 1.0); Value r4_103855 = element(t244911, 2.0);
(void)({ const Value t244912 = get(self, NM(1510), SITE(155159)); ({ const Value t244913[] = {listed({({ Value t244914 = element(p_103853, 0.0); add(t244914, element(get(get(self, NM(1510), SITE(155160)), NM(287), SITE(155161)), 0.0)); }), ({ Value t244915 = element(p_103853, 1.0); add(t244915, element(get(get(self, NM(1510), SITE(155162)), NM(287), SITE(155163)), 1.0)); }), ({ Value t244916 = element(p_103853, 2.0); add(t244916, element(get(get(self, NM(1510), SITE(155164)), NM(287), SITE(155165)), 2.0)); })}), r4_103855, c2_103854, Value(0.5)}; invoke(t244912, NM(1054), SITE(155166), t244913, uint32_t(4)); }); });
}
}
Value A3_103847 = get(self, NM(1510), SITE(155167)); Value s2_103848 = get(A3_103847, NM(1313), SITE(155168)); Value w_103849 = get(self, NM(4), SITE(155169)); Value e_103850 = get(A3_103847, NM(287), SITE(155170)); Value time_103851 = get(A3_103847, NM(1294), SITE(155171)); Value spot7_103852 = Value(function(w17569, "spot7", 6, {A3_103847, e_103850, self}, 2));
for (Walk t244917(get(self, NM(100), SITE(155172))); t244917.next();) { Value q2_103863 = t244917.now();
{
Value S44_103864 = ({ const Value t244918[] = {w_103849, q2_103863}; call(G.lockState_3619, undefined, t244918, uint32_t(2)); }); double jr_103865 = ((30.0 - num(({ const Value t244919[] = {({ const Value t244920 = w_103849; ({ const Value t244921[] = {get(q2_103863, NM(60), SITE(155173))}; invoke(t244920, NM(661), SITE(155174), t244921, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244919, uint32_t(1)); }))) + 0.7);
(void)({ const Value t244922 = get(q2_103863, NM(1718), SITE(155175)); ({ const Value t244923[] = {Value(function(w17570, "", 2, {s2_103848, S44_103864, time_103851, spot7_103852, Value(jr_103865)}, 2))}; invoke(t244922, NM(21), SITE(155176), t244923, uint32_t(1)); }); });
{ double i_103877 = 0.0;
for (; ({ double t244925 = i_103877; less(Value(t244925), get(q2_103863, NM(1719), SITE(155177)), 0); }); (i_103877 = (i_103877 + 1.0))) {
{
Value a2_103878 = ({ Value t244926 = get(q2_103863, NM(1718), SITE(155178)); element(t244926, i_103877); }); Value b_103879 = ({ Value t244927 = get(q2_103863, NM(1718), SITE(155179)); element(t244927, (i_103877 + 1.0)); });
if ((less(b_103879, s2_103848, 0) || less(a2_103878, add(s2_103848, Value(260.0)), 1))) {
continue;
}
Value T6_103880 = (truthy(get(q2_103863, NM(271), SITE(155181))) ? ({ const Value t244928[] = {({ Value t244929 = get(S44_103864, NM(124), SITE(155180)); element(t244929, i_103877); })}; call(G.tone_3780, undefined, t244928, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_103883 = (std::ceil((num(add(a2_103878, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t244931 = x_103883; (t244931 < (num(b_103879) - 3.0)); }); (void)(x_103883 = (x_103883 + 6.0))) {
if (less(Value(x_103883), s2_103848, 1)) {
(void)({ const Value t244932[] = {Value(x_103883), Value((-2.95)), Value(5.95), Value(1.9), T6_103880, Value(0.3)}; call(spot7_103852, undefined, t244932, uint32_t(6)); });
}
} }
if (((({ double t244933 = std::fabs((num(a2_103878) - num(s2_103848))); Jmin(t244933, std::fabs((num(b_103879) - num(s2_103848)))); }) > 90.0) && ({ Value t244935 = ({ const Value t244934[] = {q2_103863, s2_103848}; call(G.roomAt_3615, undefined, t244934, uint32_t(2)); }); !equal(t244935, Value(i_103877)); }))) {
continue;
}
double d_103881 = std::fabs(num(({ Value t244936 = get(S44_103864, NM(473), SITE(155182)); element(t244936, i_103877); }))); double m3_103882 = (truthy(get(q2_103863, NM(271), SITE(155185))) ? ({ double t244940 = (0.3 * num(({ const Value t244937[] = {Value((d_103881 / 0.12))}; call(G.clamp4_264, undefined, t244937, uint32_t(1)); }))); (t244940 * num(({ const Value t244938[] = {({ Value t244939 = get(S44_103864, NM(124), SITE(155183)); element(t244939, i_103877); }), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t244938, uint32_t(3)); }))); }) : (0.34 * num(({ Value t244941 = get(S44_103864, NM(1725), SITE(155184)); element(t244941, i_103877); }))));
if ((m3_103882 > 0.02)) {
{
{ double x_103884 = (std::ceil((num(add(a2_103878, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t244943 = x_103884; (t244943 < (num(b_103879) - 2.0)); }); (void)(x_103884 = (x_103884 + 6.0))) {
if ((({ double t244944 = x_103884; less(Value(t244944), add(s2_103848, Value(1.0)), 1); }) && ({ double t244945 = x_103884; less(Value(t244945), add(s2_103848, Value(90.0)), 0); }))) {
for (Walk t244946(listed({listed({Value((jr_103865 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t244946.next();) { const Value t244947 = listOf(t244946.now()); Value o_103885 = element(t244947, 0.0); Value z_103886 = element(t244947, 1.0);
{ double n3_103887 = 0.0;
for (; (n3_103887 < 2.0); (n3_103887 = (n3_103887 + 1.0))) {
{
double u_103888 = Jmod(({ double t244950 = ({ double t244949 = (num(time_103851) * (truthy(get(q2_103863, NM(271), SITE(155186))) ? 0.42 : 1.3)); (t244949 + (n3_103887 / 2.0)); }); (t244950 + std::fabs(std::sin(num(add(Value((x_103884 * 7.3)), z_103886))))); }), 1.0);
(void)({ const Value t244951[] = {Value((x_103884 + (u_103888 * 0.8))), Value((num(o_103885) - (num(z_103886) * (1.2 + (1.2 * u_103888))))), Value((truthy(n3_103887) ? (5.6 - (2.4 * u_103888)) : (0.3 + (1.8 * u_103888)))), Value((1.3 + (2.4 * u_103888))), (truthy(get(q2_103863, NM(271), SITE(155187))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_103882) * std::sin((M_PI * Jmin(1.0, ((u_103888 * 1.1) + 0.06))))))}; call(spot7_103852, undefined, t244951, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// h4 148396
double f17668(double q3_104574, Box* i_104563, Value seed2_104557) { 
double s2_104575 = (std::sin(({ double t246870 = ((num(add(i_104563->v, Value(1.0))) * 12.99) + (q3_104574 * 78.23)); (t246870 + (num(seed2_104557) * 3.7)); })) * 43758.5);
return (s2_104575 - std::floor(s2_104575));
}
// function 149445
Value w17760(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104844 = c.fn->held_()[0]; const Value K2_104885 = c.fn->held_()[1]; const Value L5_104886 = c.fn->held_()[2];   
return f4874(self, st6_104844, K2_104885, L5_104886);
}
// facing 149829
Value w17793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105263 = c[0]; Value turn8_105264 = c[1]; Value who3_105265 = c[2]; Value crew3_105266 = c[3]; 
double c2_105267 = ({ double t248982 = std::fabs(({ double t248977 = ({ Value t248975 = element(turn8_105264, 8.0); (num(t248975) * num(element(at19_105263, 0.0))); }); (t248977 + ({ Value t248976 = element(turn8_105264, 10.0); (num(t248976) * num(element(at19_105263, 2.0))); })); })); (t248982 / ({ const double t248981 = ({ double t248980 = ({ Value t248978 = element(turn8_105264, 8.0); Jhypot(num(t248978), num(element(turn8_105264, 10.0))); }); (t248980 * ({ Value t248979 = element(at19_105263, 0.0); Jhypot(num(t248979), num(element(at19_105263, 2.0))); })); }); truthy(t248981) ? t248981 : 1.0; })); });
if (!truthy(who3_105265)) {
return Value(((c2_105267 > (truthy(crew3_105266) ? 0.94 : 0.79)) ? 1.0 : 0.0));
}
Value t_105268 = ({ const Value t248983 = get(get(self, NM(1195), SITE(158751)), NM(507), SITE(158752)); truthy(t248983) ? t248983 : Value(0.0); }); Value w_105269 = ({ const Value t248985 = who3_105265; Value t248984 = get(t248985, NM(3631), SITE(158753)); if (!truthy(t248984)) { t248984 = made(SHAPE(2435), {Value(0.0), Value((-9.0)), Value((-9.0))}); set(t248985, NM(3631), t248984, SITE(158754)); } t248984; }); double d_105270 = (num(t_105268) - num(get(w_105269, NM(174), SITE(158755))));
if (((d_105270 < 0.0) || (d_105270 > 0.6))) {
{
(void)({ const double t248986 = ((c2_105267 > (truthy(crew3_105266) ? 0.94 : 0.79)) ? 1.0 : 0.0); set(w_105269, NM(428), Value(t248986), SITE(158756)); t248986; });
(void)({ const double t248987 = (-9.0); set(w_105269, NM(81), Value(t248987), SITE(158757)); t248987; });
}
} else {
if (truthy(d_105270)) {
{
Value to2_105271 = ((c2_105267 > (truthy(crew3_105266) ? 0.96 : 0.87)) ? Value(1.0) : ((c2_105267 < (truthy(crew3_105266) ? 0.92 : 0.7)) ? Value(0.0) : get(w_105269, NM(428), SITE(158758))));
if ((!equal(to2_105271, get(w_105269, NM(428), SITE(158759))) && (((((num(t_105268) - num(get(w_105269, NM(81), SITE(158760)))) > 1.2) || less(t_105268, get(w_105269, NM(81), SITE(158761)), 0)) || (c2_105267 > 0.96)) || (c2_105267 < 0.3)))) {
{
(void)({ const Value t248988 = to2_105271; set(w_105269, NM(428), t248988, SITE(158762)); t248988; });
(void)({ const Value t248989 = t_105268; set(w_105269, NM(81), t248989, SITE(158763)); t248989; });
}
}
}
}
}
(void)({ const Value t248990 = t_105268; set(w_105269, NM(174), t248990, SITE(158764)); t248990; });
return get(w_105269, NM(428), SITE(158765));
}
// thrown_ 149918
Value w17805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105339 = c[0]; 
Value l_105340 = get(self, NM(3704), SITE(158964));
if ((!truthy(l_105340) || less(element(l_105340, 2.0), Value(0.01), 0))) {
return Value(0.0);
}
double x_105341 = ({ Value t249173 = element(at19_105339, 0.0); (num(t249173) - num(element(element(l_105340, 0.0), 0.0))); }); double z_105342 = ({ Value t249174 = element(at19_105339, 2.0); (num(t249174) - num(element(element(l_105340, 0.0), 2.0))); }); double a2_105343 = ({ double t249175 = (x_105341 * num(element(element(l_105340, 1.0), 0.0))); (t249175 + (z_105342 * num(element(element(l_105340, 1.0), 2.0)))); }); double b_105344 = std::fabs(({ double t249176 = (z_105342 * num(element(element(l_105340, 1.0), 0.0))); (t249176 - (x_105341 * num(element(element(l_105340, 1.0), 2.0)))); })); double w_105345 = (1.6 + (0.2 * Jmax(0.0, a2_105343)));
return Value(((a2_105343 < 0.0) ? 0.0 : ((({ Value t249178 = element(l_105340, 2.0); (num(t249178) * num(({ const Value t249177[] = {Value(a2_105343), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t249177, uint32_t(3)); }))); }) * std::exp(((-Jmax(0.0, (a2_105343 - 10.0))) / 34.0))) * std::exp((((-b_105344) * b_105344) / (w_105345 * w_105345))))));
}
// constructor 150160
Value w17838(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_105530 = c[0]; Value o_105531 = c[1]; Value f3_105532 = c[2]; 
(void)({ const Value t249483[] = {c2_105530, o_105531}; superCall(self, c.fn, t249483, uint32_t(2), fresh); });
(void)({ const Value t249484 = f3_105532; set(self, NM(372), t249484, SITE(159161)); t249484; });
return self;
}
// foot5 150170
Value w17841(const Call& c) { Globals& G = *now_; (void)c;     Value P15_105537 = c[0]; Value i_105538 = c[1]; Value C7_105539 = c[2]; 
Value w_105540 = get(C7_105539, NM(150), SITE(159166)); Value y_105541 = ({ const Value t249492 = G.Cab_4995; ({ const Value t249493[] = {i_105538}; invoke(t249492, NM(3711), SITE(159167), t249493, uint32_t(1)); }); });
if (!equal(i_105538, Value(5.0))) {
{
Value d_105542 = glue({TX(89), Value((num(get(w_105540, NM(7), SITE(159168))) - 4.2)), TX(1), y_105541, TX(69), add(get(w_105540, NM(7), SITE(159169)), Value(4.2)), TX(1), y_105541, TX(69), add(get(w_105540, NM(7), SITE(159170)), Value(5.4)), TX(14018), Value((num(get(w_105540, NM(7), SITE(159171))) - 5.4)), TX(14019)});
(void)({ const Value t249494 = P15_105537; ({ const Value t249495[] = {d_105542, Value((num(get(w_105540, NM(7), SITE(159172))) - 5.0)), add(get(w_105540, NM(7), SITE(159173)), Value(5.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t249494, NM(131), SITE(159174), t249495, uint32_t(4)); }); });
}
}
(void)({ const Value t249496 = P15_105537; ({ const Value t249497[] = {TX(14020), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.22), TX(70), Value(0.3)}), listed({Value(0.44), TX(70), Value(0.93)}), listed({Value(0.6), TX(70), Value(1.0)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t249496, NM(127), SITE(159175), t249497, uint32_t(4)); }); });
return undefined;
}
// P15 151062
Value f17905(Value A3_106080, double r4_106081, Value a2_106082, Value o_106083, Value p_106039) { 
(void)({ const Value t250859 = p_106039; ({ const Value t250860[] = {Value(({ Value t250861 = add(get(A3_106080, NM(125), SITE(160432)), Value((std::cos(num(a2_106082)) * r4_106081))); (num(t250861) - (std::sin(num(a2_106082)) * num(o_106083))); })), ({ Value t250862 = add(get(A3_106080, NM(4), SITE(160433)), Value((std::sin(num(a2_106082)) * r4_106081))); add(t250862, Value((std::cos(num(a2_106082)) * num(o_106083)))); })}; invoke(t250859, NM(428), SITE(160434), t250860, uint32_t(2)); }); });
return listed({get(p_106039, NM(481), SITE(160435)), get(p_106039, NM(485), SITE(160436))});
}
// function 152741
Value w18030(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t252395 = 0.0; set(self, NM(3764), Value(t252395), SITE(161470)); t252395; });
(void)({ const double t252396 = Jmin(num(get(self, NM(164), SITE(161471))), 0.45); set(self, NM(164), Value(t252396), SITE(161472)); t252396; });
return undefined;
}
// rest 152888
Value w18041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106688 = c[0]; 
bool fun_106689 = less(get(self, NM(677), SITE(161702)), Value(1.0), 1);
if ((less(get(t_106688, NM(2001), SITE(161703)), Value(0.0), 2) || less(get(t_106688, NM(1326), SITE(161704)), Value(0.03), 1))) {
return ({ const Value t252644 = self; ({ const Value t252645[] = {TX(1566), t_106688}; invoke(t252644, NM(3240), SITE(161705), t252645, uint32_t(2)); }); });
}
if (less(get(t_106688, NM(2008), SITE(161706)), Value(0.0), 2)) {
return ({ const Value t252646 = self; ({ const Value t252647[] = {TX(178), t_106688}; invoke(t252646, NM(3240), SITE(161707), t252647, uint32_t(2)); }); });
}
if (less(get(t_106688, NM(2260), SITE(161708)), Value(0.0), 1)) {
return ({ const Value t252648 = self; ({ const Value t252649[] = {TX(11935), t_106688}; invoke(t252648, NM(3240), SITE(161709), t252649, uint32_t(2)); }); });
}
if (truthy(({ const Value t252650 = get(self, NM(575), SITE(161710)); truthy(t252650) ? t252650 : Value(less(get(t_106688, NM(2596), SITE(161711)), Value(0.0), 2)); }))) {
return ({ const Value t252651 = self; ({ const Value t252652[] = {TX(14045), t_106688}; invoke(t252651, NM(3240), SITE(161712), t252652, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2086), SITE(161713)))) {
(void)({ const Value t252653 = made(SHAPE(2462), {Value(0.0), TX(14033)}); set(self, NM(404), t252653, SITE(161714)); t252653; });
} else {
if (((less(get(self, NM(3773), SITE(161715)), Value(2.5), 0) && fun_106689) && less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t252654 = self; ({ const Value t252655[] = {TX(5328), t_106688}; invoke(t252654, NM(3240), SITE(161716), t252655, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t252657 = fun_106689; !t252657 ? Value(t252657) : ({ const Value t252656 = get(self, NM(2235), SITE(161717)); truthy(t252656) ? t252656 : Value(less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t252658 = made(SHAPE(2462), {Value(0.0), TX(1416)}); set(self, NM(404), t252658, SITE(161718)); t252658; });
}
}
}
return undefined;
}
// fold 153520
Value w18067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107009 = c[0]; Value ox_107010 = c[1]; Value y_107011 = c[2]; Value k_107012 = c[3]; Value c2_107013 = c[4]; Value o_107014 = c[5]; 
Value g_107015 = get(self, NM(3463), SITE(162667)); Value f3_107016 = get(c2_107013, NM(116), SITE(162668)); Value s2_107017 = get(c2_107013, NM(516), SITE(162669)); bool bus_107018 = equal(get(self, NM(83), SITE(162670)), TX(772)); double split4_107019 = (bus_107018 ? 0.01 : ((num(get(g_107015, NM(3467), SITE(162671))) * 2.0) + 0.03)); Value H7_107020 = add(get(g_107015, NM(227), SITE(162672)), Value(1.2)); double wA_107021 = (({ Value t253664 = get(g_107015, NM(149), SITE(162673)); (num(t253664) - num(get(g_107015, NM(3467), SITE(162674)))); }) - 0.05); double wB_107022 = ({ Value t253666 = get(g_107015, NM(166), SITE(162675)); Jmin(num(t253666), num(add(({ Value t253665 = get(g_107015, NM(149), SITE(162676)); add(t253665, get(g_107015, NM(3467), SITE(162677))); }), Value(0.05)))); }); double cowl_107023 = (bus_107018 ? (num(get(g_107015, NM(166), SITE(162678))) - 0.75) : Jmax((wA_107021 - 0.4), ({ double t253667 = (num(get(g_107015, NM(166), SITE(162679))) - 1.9); (t253667 - (num(f3_107016) * 0.3)); }))); Value sev_107024 = ({ const Value t253668[] = {Value((num(f3_107016) / 0.8))}; call(G.clamp20_5027, undefined, t253668, uint32_t(1)); }); double room9_107025 = (num(get(g_107015, NM(166), SITE(162680))) - cowl_107023);
(void)({ const Value t253669 = x_107009; invoke(t253669, NM(35), SITE(162681), nullptr, uint32_t(0)); });
(void)({ const Value t253670 = x_107009; invoke(t253670, NM(119), SITE(162682), nullptr, uint32_t(0)); });
(void)({ const Value t253671 = x_107009; ({ const Value t253672[] = {add(ox_107010, Value(((num(get(g_107015, NM(394), SITE(162683))) - 1.0) * num(k_107012)))), Value((num(y_107011) - (num(H7_107020) * num(k_107012)))), Value(((((cowl_107023 - num(get(g_107015, NM(394), SITE(162684)))) + 1.0) * num(k_107012)) + 0.6)), Value(((num(H7_107020) * num(k_107012)) + 6.0))}; invoke(t253671, NM(120), SITE(162685), t253672, uint32_t(4)); }); });
(void)({ const Value t253673 = x_107009; invoke(t253673, NM(121), SITE(162686), nullptr, uint32_t(0)); });
(void)f301(x_107009, get(self, NM(532), SITE(162687)), ox_107010, y_107011, k_107012, o_107014);
(void)({ const Value t253674 = x_107009; invoke(t253674, NM(40), SITE(162688), nullptr, uint32_t(0)); });
double W9_107026 = (room9_107025 / 4.0); double sum5_107027 = (4.0 + (0.35 * num(({ Value t253677 = ({ Value t253676 = ({ Value t253675 = element(s2_107017, 0.0); add(t253675, element(s2_107017, 1.0)); }); add(t253676, element(s2_107017, 2.0)); }); add(t253677, element(s2_107017, 3.0)); })))); double rise_107028 = (bus_107018 ? 0.3 : 1.0);
double a2_107029 = cowl_107023; double h0_107030 = 0.0;
{ double i_107036 = 0.0;
for (; (i_107036 < 4.0); (i_107036 = (i_107036 + 1.0))) {
{
double h1_107037 = ((((i_107036 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_107017, 4.0))))) : ((i_107036 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_107017, 5.0))))) : ((i_107036 == 2.0) ? 0.1 : (-0.12)))) * num(sev_107024)) * rise_107028); double b2_107038 = ((i_107036 == 3.0) ? (num(get(g_107015, NM(166), SITE(162689))) - num(f3_107016)) : ({ double t253679 = a2_107029; (t253679 + Jmax((0.08 * W9_107026), (W9_107026 - ((num(f3_107016) * (1.0 + (0.35 * num(element(s2_107017, i_107036))))) / sum5_107027)))); }));
(void)({ const Value t253680 = self; ({ const Value t253681[] = {x_107009, ox_107010, y_107011, k_107012, o_107014, Value((cowl_107023 + (i_107036 * W9_107026))), Value((cowl_107023 + ((i_107036 + 1.0) * W9_107026))), Value(a2_107029), Value(Jmax((a2_107029 + 0.02), b2_107038)), Value(split4_107019), H7_107020, Value(h0_107030), Value(h1_107037)}; invoke(t253680, NM(3530), SITE(162690), t253681, uint32_t(13)); }); });
(void)(a2_107029 = Jmax((a2_107029 + 0.02), b2_107038));
(void)(h0_107030 = h1_107037);
}
} }
if (bus_107018) {
return undefined;
}
double over25_107031 = Jmax(0.0, (num(get(g_107015, NM(166), SITE(162691))) - wB_107022)); double t1_107032 = Jmin(num(f3_107016), (over25_107031 * 0.72)); double t2_107033 = (num(f3_107016) - t1_107032); double A3_107034 = Jmax((cowl_107023 + 0.02), (wA_107021 - t2_107033)); double B14_107035 = (A3_107034 + ((wB_107022 - wA_107021) * 0.97));
(void)({ const Value t253682 = self; ({ const Value t253683[] = {x_107009, ox_107010, y_107011, k_107012, o_107014, Value(cowl_107023), Value(wA_107021), Value(cowl_107023), Value(A3_107034), Value(0.0), Value(split4_107019), Value(0.0), Value((0.02 * num(sev_107024)))}; invoke(t253682, NM(3530), SITE(162692), t253683, uint32_t(13)); }); });
(void)({ const Value t253684 = self; ({ const Value t253685[] = {x_107009, ox_107010, y_107011, k_107012, o_107014, Value(wB_107022), get(g_107015, NM(166), SITE(162693)), Value(B14_107035), Value(Jmax((B14_107035 + 0.03), (num(get(g_107015, NM(166), SITE(162694))) - num(f3_107016)))), Value(0.0), Value(split4_107019), Value(0.0), Value(((-0.05) * num(sev_107024)))}; invoke(t253684, NM(3530), SITE(162695), t253685, uint32_t(13)); }); });
(void)({ const Value t253686 = self; ({ const Value t253687[] = {x_107009, ox_107010, y_107011, k_107012, o_107014, Value(wA_107021), Value(wB_107022), Value(A3_107034), Value(B14_107035), Value(0.0), Value(split4_107019), Value(0.0), Value(0.0)}; invoke(t253686, NM(3530), SITE(162696), t253687, uint32_t(13)); }); });
return undefined;
}
// under 155009
Value w18176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107829 = c[0]; Value t_107830 = c[1]; Value r4_107831 = c[2]; Value b_107832 = c[3]; 
return ({ const Value t255718 = get(self, NM(2641), SITE(164521)); !truthy(t255718) ? t255718 : ({ const Value t255716 = ({ Arr* t255713 = array(2); spread(t255713, ({ const Value t255714 = get(get(self, NM(1582), SITE(164522)), NM(1032), SITE(164523)); truthy(t255714) ? t255714 : Value(array()); })); spread(t255713, ({ const Value t255715 = get(get(self, NM(1582), SITE(164524)), NM(3730), SITE(164525)); truthy(t255715) ? t255715 : Value(array()); })); Value{t255713}; }); ({ const Value t255717[] = {Value(function(w18177, "", 1, {l_107829, r4_107831, t_107830, b_107832}, 2))}; invoke(t255716, NM(73), SITE(164526), t255717, uint32_t(1)); }); }); });
}
// skip 155213
Value w18202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t256140 = get(self, NM(2217), SITE(164950)); invoke(t256140, NM(1764), SITE(164951), nullptr, uint32_t(0)); });
return undefined;
}
// broken 155273
Value w18211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107967 = c[0]; Value rival_107968 = c[1]; Value dt_107969 = c[2]; Value s2_107970 = c[3]; 
Value sc_107971 = get(self, NM(2217), SITE(165027)); Value a2_107972 = ({ Value t256198 = G.ART2_708; element(t256198, get(self, NM(83), SITE(165028))); }); Value g_107973 = get(sc_107971, NM(3463), SITE(165029)); Value W9_107974 = ({ const Value t256200 = self; Value t256199 = get(t256200, NM(1572), SITE(165030)); if (!truthy(t256199)) { t256199 = construct(get(self, NM(3867), SITE(165032)), nullptr, uint32_t(0)); set(t256200, NM(1572), t256199, SITE(165031)); } t256199; }); Value l_107975 = Value(array());
if (truthy(({ const Value t256201 = get(sc_107971, NM(677), SITE(165033)); !truthy(t256201) ? t256201 : g_107973; }))) {
{
Value coat3_107986 = get(({ const Value t256202[] = {get(self, NM(83), SITE(165034))}; call(G.worn_383, undefined, t256202, uint32_t(1)); }), NM(186), SITE(165035)); Value k_107987 = add(add(get(self, NM(83), SITE(165036)), TX(254)), coat3_107986);
if (!equal(({ Value t256204; t256204 = ({ const Value t256205 = get(W9_107974, NM(186), SITE(165037)); if (t256205.none()) goto L256203; get(t256205, NM(80), SITE(165038)); }); L256203: t256204; }), k_107987)) {
(void)({ const Value t256206 = W9_107974; ({ const Value t256207[] = {({ Obj* t256208 = object(2); copyInto(t256208, ({ Value t256209 = get(self, NM(83), SITE(165039)); Value t256210 = get(sc_107971, NM(83), SITE(165040)); f18212(t256209, t256210, get(sc_107971, NM(652), SITE(165041)), coat3_107986, k_107987); })); t256208->put(NM(2149), Value(({ Value t256212 = get(get(sc_107971, NM(186), SITE(165042)), NM(2149), SITE(165043)); (num(t256212) - (num(({ Value t256211 = get(g_107973, NM(166), SITE(165044)); add(t256211, get(g_107973, NM(394), SITE(165045))); })) / 2.0)); }))); Value{t256208}; })}; invoke(t256206, NM(1146), SITE(165046), t256207, uint32_t(1)); }); });
}
(void)({ const Value t256213 = W9_107974; ({ const Value t256214[] = {sc_107971, Value(({ Value t256219 = ({ Value t256216 = get(sc_107971, NM(321), SITE(165047)); add(t256216, Value((num(({ Value t256215 = get(g_107973, NM(166), SITE(165048)); add(t256215, get(g_107973, NM(394), SITE(165049))); })) / 2.0))); }); (num(t256219) - ({ Value t256218 = ({ const Value t256217 = get(t_107967, NM(1912), SITE(165050)); truthy(t256217) ? t256217 : Value(0.0); }); (num(t256218) - (num(lengthOf(a2_107972, SITE(165051))) / 2.0)); })); })), dt_107969}; invoke(t256213, NM(2707), SITE(165052), t256214, uint32_t(3)); }); });
(void)({ const Value t256220 = l_107975; ({ const Value t256221[] = {listed({W9_107974, made(SHAPE(2503), {s2_107970, Value(0.0)})})}; invoke(t256220, NM(2), SITE(165053), t256221, uint32_t(1)); }); });
}
}
Value V5_107977 = ({ const Value t256223 = self; Value t256222 = get(t256223, NM(3869), SITE(165054)); if (!truthy(t256222)) { t256222 = construct(get(self, NM(3867), SITE(165056)), nullptr, uint32_t(0)); set(t256223, NM(3869), t256222, SITE(165055)); } t256222; });
if (truthy(({ const Value t256227 = ({ const Value t256225 = rival_107968; !truthy(t256225) ? t256225 : Value(({ Value t256224 = get(rival_107968, NM(2162), SITE(165057)); !equal(t256224, ({ 0.0; undefined; })); })); }); !truthy(t256227) ? t256227 : Value(({ Value t256226 = get(rival_107968, NM(1912), SITE(165058)); less(t256226, get(rival_107968, NM(2162), SITE(165059)), 3); })); }))) {
{
Value i_107988 = get(rival_107968, NM(83), SITE(165060)); Value A3_107989 = element(G.ART2_708, i_107988); Value k_107990 = add(i_107988, get(rival_107968, NM(91), SITE(165061)));
if (!equal(({ Value t256229; t256229 = ({ const Value t256230 = get(V5_107977, NM(186), SITE(165062)); if (t256230.none()) goto L256228; get(t256230, NM(80), SITE(165063)); }); L256228: t256229; }), k_107990)) {
(void)({ const Value t256231 = V5_107977; ({ const Value t256232[] = {({ Obj* t256233 = object(2); copyInto(t256233, ({ Value t256237 = (equal(i_107988, Value(5.0)) ? TX(13908) : (less(lengthOf(A3_107989, SITE(165064)), Value(2.6), 0) ? TX(775) : TX(2744))); f18212(i_107988, t256237, Value(2000.0), ({ Value t256235; t256235 = ({ const Value t256236 = get(rival_107968, NM(1232), SITE(165065)); if (t256236.none()) goto L256234; get(t256236, NM(186), SITE(165066)); }); L256234: t256235; }), k_107990); })); t256233->put(NM(2149), Value((num(lengthOf(A3_107989, SITE(165067))) * 0.22))); Value{t256233}; })}; invoke(t256231, NM(1146), SITE(165068), t256232, uint32_t(1)); }); });
}
Value v_107991 = ({ const Value t256241 = ({ Value t256239; t256239 = ({ const Value t256240 = get(self, NM(3870), SITE(165069)); if (t256240.none()) goto L256238; get(t256240, NM(296), SITE(165070)); }); L256238: t256239; }); truthy(t256241) ? t256241 : Value(0.0); });
if (!truthy(get(V5_107977, NM(220), SITE(165071)))) {
{
(void)({ const Value t256242 = V5_107977; ({ const Value t256243[] = {made(SHAPE(2504), {TX(1566), Value(Jmax(20.0, (num(v_107991) * 3.6))), add(i_107988, Value(1.0))})}; invoke(t256242, NM(1148), SITE(165072), t256243, uint32_t(1)); }); });
(void)({ const double t256245 = ({ Value t256244 = get(rival_107968, NM(1912), SITE(165073)); (num(t256244) - (num(lengthOf(A3_107989, SITE(165074))) / 2.0)); }); set(V5_107977, NM(123), Value(t256245), SITE(165075)); t256245; });
}
}
(void)({ const Value t256246 = V5_107977; ({ const Value t256247[] = {Value(({ double t256249 = ({ Value t256248 = get(rival_107968, NM(1912), SITE(165076)); (num(t256248) - (num(lengthOf(A3_107989, SITE(165077))) / 2.0)); }); (t256249 - num(get(V5_107977, NM(123), SITE(165078)))); })), v_107991}; invoke(t256246, NM(721), SITE(165079), t256247, uint32_t(2)); }); });
(void)({ const Value t256250 = V5_107977; ({ const Value t256251[] = {dt_107969}; invoke(t256250, NM(655), SITE(165080), t256251, uint32_t(1)); }); });
(void)({ const Value t256252 = V5_107977; set(rival_107968, NM(1572), t256252, SITE(165081)); t256252; });
(void)({ const Value t256253 = l_107975; ({ const Value t256254[] = {listed({V5_107977, made(SHAPE(2503), {add(s2_107970, get(V5_107977, NM(123), SITE(165082))), Value((-3.7))})})}; invoke(t256253, NM(2), SITE(165083), t256254, uint32_t(1)); }); });
}
} else {
if (truthy(get(V5_107977, NM(220), SITE(165084)))) {
(void)({ const Value t256255 = V5_107977; invoke(t256255, NM(478), SITE(165085), nullptr, uint32_t(0)); });
}
}
return l_107975;
}
// dot4 155757
Value f18239(Value m3_108231, Value y_108232, Value c2_108233, Value big4_108234, Value x_108207, double P15_108216, Value FIN_108211, Value end2_108210, double W9_108217) { 
double p_108235 = f18236(m3_108231, P15_108216, FIN_108211, end2_108210, W9_108217);
(void)({ const Value t257261 = c2_108233; set(x_108207, NM(27), t257261, SITE(166113)); t257261; });
(void)({ const Value t257262 = x_108207; ({ const Value t257263[] = {Value(f18236(Value(0.0), P15_108216, FIN_108211, end2_108210, W9_108217)), Value((num(y_108232) - (truthy(big4_108234) ? 0.5 : 0.0))), Value((p_108235 - f18236(Value(0.0), P15_108216, FIN_108211, end2_108210, W9_108217))), Value((truthy(big4_108234) ? 3.0 : 2.0))}; invoke(t257262, NM(46), SITE(166114), t257263, uint32_t(4)); }); });
double q2_108236 = (truthy(big4_108234) ? 1.35 : 1.1);
(void)({ const Value t257264 = x_108207; invoke(t257264, NM(119), SITE(166115), nullptr, uint32_t(0)); });
(void)({ const Value t257265 = x_108207; ({ const Value t257266[] = {Value((p_108235 + (6.0 * q2_108236))), add(y_108232, Value(0.7))}; invoke(t257265, NM(326), SITE(166116), t257266, uint32_t(2)); }); });
(void)({ const Value t257267 = x_108207; ({ const Value t257268[] = {Value((p_108235 - (5.0 * q2_108236))), Value((num(add(y_108232, Value(0.7))) - (4.5 * q2_108236)))}; invoke(t257267, NM(276), SITE(166117), t257268, uint32_t(2)); }); });
(void)({ const Value t257269 = x_108207; ({ const Value t257270[] = {Value((p_108235 - (5.0 * q2_108236))), add(add(y_108232, Value(0.7)), Value((4.5 * q2_108236)))}; invoke(t257269, NM(276), SITE(166118), t257270, uint32_t(2)); }); });
(void)({ const Value t257271 = x_108207; invoke(t257271, NM(204), SITE(166119), nullptr, uint32_t(0)); });
return undefined;
}
// push 157590
Value w18421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258817 = c[0]; if (t258817.undef()) t258817 = Value(0.0); Value dv3_108747 = t258817; Value t258818 = c[1]; if (t258818.undef()) t258818 = Value(0.0); Value dy_108748 = t258818; 
(void)({ const Value t258819 = self; const Value t258821 = get(t258819, NM(2057), SITE(167609)); const Value t258822 = add(t258821, dv3_108747); set(t258819, NM(2057), t258822, SITE(167610)); t258822; });
if (truthy(get(self, NM(710), SITE(167611)))) {
(void)({ const Value t258823[] = {self, dy_108748}; call(G.shaken_5249, undefined, t258823, uint32_t(2)); });
}
(void)({ const Value t258825 = ({ const Value t258824[] = {add(get(self, NM(861), SITE(167612)), dy_108748), Value((-9.0)), Value(9.0)}; call(G.clamp26_5252, undefined, t258824, uint32_t(3)); }); set(self, NM(861), t258825, SITE(167613)); t258825; });
(void)({ const double t258828 = ({ Value t258827 = get(self, NM(2222), SITE(167614)); Jmax(num(t258827), num(({ const Value t258826[] = {Value((std::fabs(num(dy_108748)) / 4.0))}; call(G.clamp26_5252, undefined, t258826, uint32_t(1)); }))); }); set(self, NM(2222), Value(t258828), SITE(167615)); t258828; });
return undefined;
}
// behind 158108
Value w18462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108945 = c[0]; Value v_108946 = c[1]; 
double want_108947 = 999.0; double tow_108948 = 0.0;
(void)({ const bool t259460 = false; set(self, NM(2059), Value(t259460), SITE(168169)); t259460; });
Value S44_108949 = get(self, NM(857), SITE(168170)); double B14_108950 = (({ double t259463 = ({ double t259462 = ({ Value t259461 = get(self, NM(1159), SITE(168171)); (num(t259461) * num(get(get(self, NM(780), SITE(168172)), NM(392), SITE(168173)))); }); (t259462 * num(get(get(self, NM(1565), SITE(168174)), NM(2020), SITE(168175)))); }); (t259463 * num(get(self, NM(3941), SITE(168176)))); }) * 0.8);
{ double i_108951 = 0.0;
for (; ({ double t259465 = i_108951; less(Value(t259465), get(H7_108945, NM(126), SITE(168177)), 0); }); (i_108951 = (i_108951 + 1.0))) {
{
Value b_108952 = ({ Value t259466 = get(H7_108945, NM(292), SITE(168178)); element(t259466, i_108951); });
if (equal(b_108952, self)) {
continue;
}
double ds_108953 = ({ Value t259467 = get(b_108952, NM(103), SITE(168179)); (num(t259467) - num(get(self, NM(103), SITE(168180)))); });
if (((ds_108953 <= 0.0) || (ds_108953 > 260.0))) {
continue;
}
double gap3_108954 = (ds_108953 - (num(({ Value t259468 = get(b_108952, NM(85), SITE(168181)); add(t259468, get(self, NM(85), SITE(168182))); })) / 2.0)); Value h4_108955 = (truthy(({ const Value t259474 = ({ const bool t259473 = less(v_108946, Value(8.0), 0); !t259473 ? Value(t259473) : get(b_108952, NM(3931), SITE(168185)); }); !truthy(t259474) ? t259474 : Value((gap3_108954 < 12.0)); })) ? add(({ Value t259471 = ({ const Value t259469[] = {b_108952}; call(G.halfWide_5207, undefined, t259469, uint32_t(1)); }); add(t259471, ({ const Value t259470[] = {self}; call(G.halfWide_5207, undefined, t259470, uint32_t(1)); })); }), Value(0.1)) : Value(((num(({ Value t259472 = get(b_108952, NM(4), SITE(168183)); add(t259472, get(self, NM(4), SITE(168184))); })) / 2.0) + 0.12))); double d_108956 = std::fabs(({ Value t259475 = get(b_108952, NM(8), SITE(168186)); (num(t259475) - num(get(self, NM(8), SITE(168187)))); })); Value by3_108957 = (truthy(get(b_108952, NM(3931), SITE(168191))) ? ({ Value t259477 = get(b_108952, NM(8), SITE(168188)); add(t259477, ({ const Value t259476[] = {get(b_108952, NM(861), SITE(168189)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t259476, uint32_t(3)); })); }) : get(b_108952, NM(8), SITE(168190)));
if (((gap3_108954 < 60.0) && (d_108956 < 1.6))) {
{
double share9_108964 = ({ double t259482 = ({ Value t259480 = ({ const Value t259478[] = {Value((1.6 - d_108956))}; call(G.clamp4_264, undefined, t259478, uint32_t(1)); }); (num(t259480) * Jmin(1.0, (({ Value t259479 = get(b_108952, NM(4), SITE(168192)); (num(t259479) * num(get(b_108952, NM(85), SITE(168193)))); }) / 7.5))); }); (t259482 * num(({ const Value t259481[] = {Value((num(get(b_108952, NM(296), SITE(168194))) / 30.0))}; call(G.clamp4_264, undefined, t259481, uint32_t(1)); }))); });
(void)(tow_108948 = ({ double t259483 = tow_108948; Jmax(t259483, (((less(get(b_108952, NM(2011), SITE(168195)), Value(6000.0), 1) ? 0.42 : 0.3) * share9_108964) * (1.0 - (gap3_108954 / 62.0)))); }));
}
}
bool now4_108958 = less(Value(d_108956), h4_108955, 0);
bool then_108959 = less(Value(std::fabs((num(by3_108957) - num(get(self, NM(809), SITE(168196)))))), h4_108955, 0);
if (((!now4_108958 && !then_108959) && !equal(b_108952, get(self, NM(3940), SITE(168197))))) {
continue;
}
Value bv_108960 = (truthy(get(b_108952, NM(3931), SITE(168200))) ? ({ const Value t259484 = self; ({ const Value t259485[] = {H7_108945, b_108952, Value(gap3_108954)}; invoke(t259484, NM(1322), SITE(168198), t259485, uint32_t(3)); }); }) : get(b_108952, NM(296), SITE(168199))); double u_108961 = (num(v_108946) - num(bv_108960));
if (((((u_108961 > 0.0) && now4_108958) && !then_108959) && !equal(b_108952, get(self, NM(3940), SITE(168201))))) {
{
double ay2_108965 = Jmin(4.0, (0.7 * num(get(self, NM(661), SITE(168202))))); double n3_108966 = (num(h4_108955) - d_108956); double w_108967 = std::fabs(num(get(self, NM(861), SITE(168203)))); double t_108968 = Jmax(((std::sqrt(((w_108967 * w_108967) + ((2.0 * ay2_108965) * n3_108966))) - w_108967) / ay2_108965), (n3_108966 / Jmax(0.4, Jmin((0.3 * num(v_108946)), 4.6))));
if (((gap3_108954 - (u_108961 * t_108968)) > (truthy(get(b_108952, NM(3931), SITE(168204))) ? (1.0 + (0.25 * u_108961)) : 0.6))) {
continue;
}
}
}
if (((!now4_108958 && then_108959) && (gap3_108954 < 0.0))) {
continue;
}
if ((equal(b_108952, get(self, NM(3940), SITE(168205))) && !then_108959)) {
{
double n3_108969 = (num(add(({ Value t259489 = ({ Value t259487 = ({ const Value t259486[] = {b_108952}; call(G.halfWide_5207, undefined, t259486, uint32_t(1)); }); add(t259487, Value((num(get(self, NM(4), SITE(168206))) / 2.0))); }); add(t259489, Value((2.2 * std::sin(num(({ const Value t259488[] = {Value(std::fabs(num(get(self, NM(858), SITE(168207))))), Value(0.12), Value(0.5)}; call(G.clamp4_264, undefined, t259488, uint32_t(3)); })))))); }), Value(0.12))) - d_108956); double room9_108970 = (gap3_108954 - 0.4);
if ((n3_108969 <= 0.0)) {
continue;
}
(void)(now4_108958 = true);
double w_108971 = std::fabs(num(get(self, NM(861), SITE(168208)))); double t_108972 = Jmax(((std::sqrt(((w_108971 * w_108971) + (6.0 * n3_108969))) - w_108971) / 3.0), (n3_108969 / (1.2 + (0.12 * Jmax(0.0, room9_108970)))));
if ((room9_108970 > ({ double t259492 = ({ double t259491 = (n3_108969 / G.TURN2_5302); (t259491 * num(({ const Value t259490[] = {Value((u_108961 / Jmax(1.0, num(v_108946)))), Value(0.2), Value((less(bv_108960, Value((-0.3)), 0) ? 2.0 : 1.0))}; call(G.clamp4_264, undefined, t259490, uint32_t(3)); }))); }); (t259492 + (truthy(get(self, NM(158), SITE(168209))) ? 0.5 : 0.0)); }))) {
{
(void)(want_108947 = ({ double t259493 = want_108947; Jmin(t259493, num(add(bv_108960, Value(Jmax(1.2, (room9_108970 / t_108972)))))); }));
continue;
}
}
if ((less(bv_108960, Value(1.0), 0) && (room9_108970 < 6.0))) {
{
(void)(want_108947 = 0.0);
(void)({ const bool t259494 = true; set(self, NM(2059), Value(t259494), SITE(168210)); t259494; });
(void)({ const double t259495 = Jmin(4.0, (1.6 - (Jmin(0.0, num(bv_108960)) * 1.5))); set(self, NM(3060), Value(t259495), SITE(168211)); t259495; });
continue;
}
}
}
}
Value g0_108962 = (truthy(get(b_108952, NM(3931), SITE(168216))) ? Value(({ double t259497 = (num(get(S44_108949, NM(1059), SITE(168212))) * 0.55); (t259497 + ((truthy(({ const Value t259496 = get(b_108952, NM(1072), SITE(168213)); truthy(t259496) ? t259496 : get(b_108952, NM(1614), SITE(168214)); })) ? 0.05 : 0.03) * num(v_108946))); })) : ({ Value t259498 = get(S44_108949, NM(1059), SITE(168215)); add(t259498, Value((0.03 * num(v_108946)))); })); double r4_108963 = (gap3_108954 - num((truthy(({ const Value t259499[] = {b_108952}; call(G.lame_5299, undefined, t259499, uint32_t(1)); })) ? Value(Jmax(num(g0_108962), 5.8)) : g0_108962)));
if (truthy(({ const Value t259502 = ({ const Value t259501 = ({ const Value t259500[] = {b_108952}; call(G.lame_5299, undefined, t259500, uint32_t(1)); }); !truthy(t259501) ? t259501 : Value(less(bv_108960, Value(0.5), 0)); }); !truthy(t259502) ? t259502 : Value((r4_108963 < 0.3)); }))) {
{
(void)(want_108947 = 0.0);
if ((less(bv_108960, Value((-0.3)), 0) && (gap3_108954 < 4.0))) {
{
(void)({ const bool t259503 = true; set(self, NM(2059), Value(t259503), SITE(168217)); t259503; });
(void)({ const double t259504 = Jmin(4.0, (1.2 - num(bv_108960))); set(self, NM(3060), Value(t259504), SITE(168218)); t259504; });
}
}
continue;
}
}
(void)(want_108947 = ({ double t259505 = want_108947; Jmin(t259505, num(((r4_108963 > 0.0) ? add(bv_108960, Value(std::sqrt(((2.0 * B14_108950) * r4_108963)))) : Value(Jmax(0.0, num(add(bv_108960, Value((r4_108963 * 0.8))))))))); }));
if (truthy(({ const Value t259506 = get(b_108952, NM(3931), SITE(168219)); !truthy(t259506) ? t259506 : Value(!truthy(get(b_108952, NM(143), SITE(168220)))); }))) {
{
bool lit8_108973 = less(get(b_108952, NM(1163), SITE(168221)), Value(1.5), 1); bool near14_108974 = ({ Value t259513 = ({ const Value t259507 = get(self, NM(1565), SITE(168222)); ({ const Value t259508[] = {get(b_108952, NM(142), SITE(168223)), Value(({ double t259512 = ({ double t259510 = ({ Value t259509 = get(b_108952, NM(103), SITE(168224)); (num(t259509) - num(get(get(self, NM(1565), SITE(168225)), NM(461), SITE(168226)))); }); (t259510 + (num(get(b_108952, NM(296), SITE(168227))) * 1.5)); }); (t259512 + (({ Value t259511 = get(b_108952, NM(296), SITE(168228)); (num(t259511) * num(get(b_108952, NM(296), SITE(168229)))); }) * 0.045)); }))}; invoke(t259507, NM(267), SITE(168230), t259508, uint32_t(2)); }); }); less(t259513, get(b_108952, NM(296), SITE(168231)), 0); });
if ((lit8_108973 || near14_108974)) {
(void)(want_108947 = ({ double t259516 = want_108947; Jmin(t259516, std::sqrt(Jmax(0.0, ({ double t259515 = ((2.0 * B14_108950) * Jmax(0.0, ((gap3_108954 - 1.2) - ((lit8_108973 ? 0.1 : 0.03) * num(v_108946))))); (t259515 + ({ double t259514 = ((num(bv_108960) * num(bv_108960)) * B14_108950); (t259514 / Jmax(B14_108950, num(get(b_108952, NM(1163), SITE(168232))))); })); })))); }));
}
}
}
}
} }
(void)({ const Value t259517 = self; const Value t259519 = get(t259517, NM(2270), SITE(168233)); const Value t259520 = add(t259519, Value((({ double t259521 = tow_108948; (t259521 - num(get(self, NM(2270), SITE(168234)))); }) * 0.08))); set(t259517, NM(2270), t259520, SITE(168235)); t259520; });
return Value(want_108947);
}
// function 158407
Value w18474(const Call& c) { (void)c;   const Value id_109142 = c.fn->held_()[0];  Value q2_109146 = c[0]; 
return Value(equal(get(q2_109146, NM(80), SITE(168499)), id_109142));
}
// choose 158704
Value w18517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109231 = c[0]; 
bool mine7_109232 = (equal(v_109231, TX(14297)) || equal(v_109231, TX(14299)));
if (equal(get(self, NM(2537), SITE(168868)), v_109231)) {
return Value(true);
}
if (truthy(get(self, NM(2537), SITE(168869)))) {
(void)({ const Value t260136 = self; invoke(t260136, NM(101), SITE(168870), nullptr, uint32_t(0)); });
}
if ((!mine7_109232 || !truthy(call(G.net3_5188, undefined, nullptr, uint32_t(0))))) {
return Value(false);
}
(void)({ const Value t260137 = v_109231; set(self, NM(2537), t260137, SITE(168871)); t260137; });
(void)({ const Value t260138 = self; invoke(t260138, NM(1148), SITE(168872), nullptr, uint32_t(0)); });
return Value(true);
}
// function 158985
Value w18547(const Call& c) { (void)c;   const Value c2_109350 = c.fn->held_()[0]; const Value f3_109352 = c.fn->held_()[1]; const Value speed_109353 = c.fn->held_()[2];  const Value t260538 = listOf(c[0]); Value w_109363 = element(t260538, 0.0); Value k_109364 = element(t260538, 1.0); 
return glue({TX(2855), w_109363, TX(2970), f18546(get(c2_109350, NM(1892), SITE(169436)), k_109364, f3_109352, speed_109353), TX(2975), f18546(get(c2_109350, NM(2120), SITE(169437)), k_109364, f3_109352, speed_109353), TX(2857)});
}
// maybe 159641
Value w18592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109483 = c[0]; Value pri_109484 = c[1]; Value g_109485 = c[2]; Value o_109486 = c[3]; 
if (({ Value t261306 = ({ const Value t261303 = self; invoke(t261303, NM(1391), SITE(170153), nullptr, uint32_t(0)); }); less(t261306, Value((1.0 - ({ double t261305 = (1.0 - num(({ const Value t261304[] = {p_109483, Value(0.0), Value(0.98)}; call(G.lim2_5345, undefined, t261304, uint32_t(3)); }))); Jpow(t261305, (2.0 * num(get(self, NM(3997), SITE(170154))))); }))), 0); })) {
return ({ const Value t261307 = self; ({ const Value t261308[] = {pri_109484, g_109485, o_109486}; invoke(t261307, NM(1112), SITE(170155), t261308, uint32_t(3)); }); });
}
return undefined;
}
// often 159690
Value w18599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109517 = c[0]; 
(void)({ const Value t261420 = ({ const Value t261418 = get(self, NM(4000), SITE(170223)); ({ const Value t261419[] = {Value(function(w18600, "", 1, {self}, 2))}; invoke(t261418, NM(70), SITE(170224), t261419, uint32_t(1)); }); }); set(self, NM(4000), t261420, SITE(170225)); t261420; });
return ({ const Value t261426 = ({ const Value t261421 = G.FEW3_5340; ({ const Value t261422[] = {Value(function(w18601, "", 1, {self}, 2))}; invoke(t261421, NM(73), SITE(170226), t261422, uint32_t(1)); }); }); truthy(t261426) ? t261426 : Value((({ Value t261425 = get(self, NM(174), SITE(170227)); (num(t261425) - num(({ const Value t261424 = ({ Value t261423 = get(self, NM(2253), SITE(170228)); element(t261423, get(c2_109517, NM(1182), SITE(170229))); }); !t261424.none() ? t261424 : Value((-99.0)); }))); }) < 30.0)); });
}
// wet4 160266
Value w18836(const Call& c) { (void)c;     Value e_109882 = c[0]; 
return Value((truthy(get(e_109882, NM(1449), SITE(171527))) ? 1.0 : 0.0));
}
// function 160271
Value w18842(const Call& c) { Globals& G = *now_; (void)c;     Value e_109888 = c[0]; 
return Value((({ double t263413 = ({ Value t263412 = ({ const Value t263410 = get(e_109888, NM(1751), SITE(171543)); truthy(t263410) ? t263410 : ({ const Value t263409[] = {e_109888, TX(2214), TX(11660)}; call(G.at16_5353, undefined, t263409, uint32_t(3)); }); }); (num(t263412) * num(({ const Value t263411[] = {get(e_109888, NM(505), SITE(171544)), Value(1.0), Value(4.0)}; call(G.up3_5351, undefined, t263411, uint32_t(3)); }))); }); (t263413 * double(less(get(e_109888, NM(608), SITE(171545)), Value((-2.0)), 1))); }) * 0.9));
}
// function 161122
Value w19105(const Call& c) { (void)c;   const Value i_110384 = c.fn->held_()[0]; const Value T6_110385 = c.fn->held_()[1];  Value q3_110399 = c[0]; 
return Value(((equal(get(q3_110399, NM(603), SITE(173302)), TX(14517)) && ({ double t265764 = std::fabs(({ Value t265763 = get(q3_110399, NM(103), SITE(173303)); (num(t265763) - num(get(i_110384, NM(103), SITE(173304)))); })); (t265764 < (num(get(T6_110385, NM(604), SITE(173305))) / 2.0)); })) && ({ Value t265765 = get(q3_110399, NM(522), SITE(173306)); less(t265765, Value((num(get(i_110384, NM(522), SITE(173307))) - 60.0)), 1); })));
}
// chain 161768
Value w19183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_110643 = get(get(self, NM(140), SITE(174176)), NM(2220), SITE(174177));
if (equal(c2_110643, get(self, NM(2220), SITE(174178)))) {
{
if (({ Value t266698 = get(self, NM(4139), SITE(174179)); !equal(t266698, get(self, NM(104), SITE(174180))); })) {
(void)({ const Value t266699 = self; invoke(t266699, NM(192), SITE(174181), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t266700 = c2_110643; set(self, NM(2220), t266700, SITE(174182)); t266700; });
(void)({ const Value t266701 = Value(object()); set(self, NM(518), t266701, SITE(174183)); t266701; });
for (Walk t266702(get(self, NM(1482), SITE(174184))); t266702.next();) { Value v_110649 = t266702.now();
(void)({ const Value t266703 = null; set(v_110649, NM(881), t266703, SITE(174185)); t266703; });
}
Value m3_110644 = get(self, NM(219), SITE(174186));
if (truthy(({ Value t266705; t266705 = ({ const Value t266706 = m3_110644; if (t266706.none()) goto L266704; get(t266706, NM(881), SITE(174187)); }); L266704: t266705; }))) {
{
(void)({ const bool t266707 = true; set(m3_110644, NM(2373), Value(t266707), SITE(174188)); t266707; });
(void)({ const Value t266712 = made(SHAPE(2633), {get(m3_110644, NM(152), SITE(174189)), ({ const Value t266708[] = {Value(({ Value t266710 = ({ Value t266709 = get(m3_110644, NM(81), SITE(174190)); add(t266709, get(self, NM(174), SITE(174191))); }); (num(t266710) - num(get(m3_110644, NM(4136), SITE(174192)))); })), Value(0.0), Value((num(get(({ Value t266711 = get(self, NM(4120), SITE(174193)); element(t266711, get(m3_110644, NM(152), SITE(174194))); }), NM(103), SITE(174195))) - 6.0))}; call(G.lim5_5385, undefined, t266708, uint32_t(3)); }), Value(true)}); set(self, NM(219), t266712, SITE(174196)); t266712; });
}
}

(void)({ const Value t266713 = f19184(Value(0.0), c2_110643); set(self, NM(143), t266713, SITE(174197)); t266713; });
Value top3_110648 = ({ const Value t266714 = c2_110643; invoke(t266714, NM(4054), SITE(174198), nullptr, uint32_t(0)); });
(void)({ const double t266715 = (-10.0); set(get(top3_110648, NM(4055), SITE(174199)), NM(114), Value(t266715), SITE(174200)); t266715; });
(void)({ const double t266716 = 8.0; set(get(top3_110648, NM(250), SITE(174201)), NM(114), Value(t266716), SITE(174202)); t266716; });
(void)({ const double t266717 = 8.0; set(get(top3_110648, NM(2026), SITE(174203)), NM(114), Value(t266717), SITE(174204)); t266717; });
(void)({ const double t266718 = 0.004; set(get(top3_110648, NM(4056), SITE(174205)), NM(114), Value(t266718), SITE(174206)); t266718; });
(void)({ const double t266719 = 0.2; set(get(top3_110648, NM(4057), SITE(174207)), NM(114), Value(t266719), SITE(174208)); t266719; });
(void)({ const Value t266720 = f19185(TX(14430), Value(16000.0), undefined, c2_110643); set(self, NM(372), t266720, SITE(174209)); t266720; });
(void)({ const Value t266721 = get(self, NM(372), SITE(174210)); ({ const Value t266722[] = {top3_110648}; invoke(t266721, NM(4053), SITE(174211), t266722, uint32_t(1)); }); });
(void)({ const Value t266723 = top3_110648; ({ const Value t266724[] = {get(self, NM(143), SITE(174212))}; invoke(t266723, NM(4053), SITE(174213), t266724, uint32_t(1)); }); });
(void)({ const Value t266725 = get(self, NM(143), SITE(174214)); ({ const Value t266726[] = {get(c2_110643, NM(4051), SITE(174215))}; invoke(t266725, NM(4053), SITE(174216), t266726, uint32_t(1)); }); });
(void)({ const Value t266727 = f19184(Value(1.0), c2_110643); set(self, NM(2393), t266727, SITE(174217)); t266727; });
(void)({ const Value t266728 = get(self, NM(2393), SITE(174218)); ({ const Value t266729[] = {get(self, NM(372), SITE(174219))}; invoke(t266728, NM(4053), SITE(174220), t266729, uint32_t(1)); }); });
(void)({ const Value t266730 = f19184(Value(1.0), c2_110643); set(self, NM(1023), t266730, SITE(174221)); t266730; });
(void)({ const Value t266731 = f19185(TX(14538), Value(560.0), Value(2.4), c2_110643); set(self, NM(4140), t266731, SITE(174222)); t266731; });
(void)({ const double t266732 = 5.0; set(get(get(self, NM(4140), SITE(174223)), NM(881), SITE(174224)), NM(114), Value(t266732), SITE(174225)); t266732; });
(void)({ const Value t266733 = f19185(TX(14538), Value(2700.0), Value(2.0), c2_110643); set(self, NM(4141), t266733, SITE(174226)); t266733; });
(void)({ const double t266734 = 7.0; set(get(get(self, NM(4141), SITE(174227)), NM(881), SITE(174228)), NM(114), Value(t266734), SITE(174229)); t266734; });
(void)({ const Value t266735 = f19185(TX(14539), Value(8000.0), Value(1.6), c2_110643); set(self, NM(4142), t266735, SITE(174230)); t266735; });
(void)({ const Value t266736 = f19184(Value(0.16), c2_110643); set(self, NM(4143), t266736, SITE(174231)); t266736; });
(void)({ const Value t266737 = f19185(TX(14431), Value(300.0), Value(0.8), c2_110643); set(self, NM(4144), t266737, SITE(174232)); t266737; });
(void)({ const Value t266738 = f19185(TX(14431), Value(240.0), undefined, c2_110643); set(self, NM(4145), t266738, SITE(174233)); t266738; });
(void)({ const Value t266740 = ({ const Value t266739 = c2_110643; invoke(t266739, NM(4146), SITE(174234), nullptr, uint32_t(0)); }); set(self, NM(203), t266740, SITE(174235)); t266740; });
(void)({ const Value t266741 = f19185(TX(14538), Value(1300.0), Value(0.9), c2_110643); set(self, NM(4147), t266741, SITE(174236)); t266741; });
(void)({ const Value t266742 = f19185(TX(14430), Value(4500.0), Value(0.8), c2_110643); set(self, NM(4148), t266742, SITE(174237)); t266742; });
(void)({ const Value t266743 = f19185(TX(14430), Value(5200.0), undefined, c2_110643); set(self, NM(4149), t266743, SITE(174238)); t266743; });
(void)({ const Value t266744 = f19184(Value(1.0), c2_110643); set(self, NM(328), t266744, SITE(174239)); t266744; });
(void)({ const Value t266745 = f19184(Value(0.0), c2_110643); set(self, NM(137), t266745, SITE(174240)); t266745; });
(void)({ const Value t266746 = f19184(Value(0.16), c2_110643); set(self, NM(4093), t266746, SITE(174241)); t266746; });
(void)({ const Value t266747 = get(self, NM(1023), SITE(174242)); ({ const Value t266748[] = {get(self, NM(4144), SITE(174243))}; invoke(t266747, NM(4053), SITE(174244), t266748, uint32_t(1)); }); });
(void)({ const Value t266749 = get(self, NM(4144), SITE(174245)); ({ const Value t266750[] = {get(self, NM(203), SITE(174246))}; invoke(t266749, NM(4053), SITE(174247), t266750, uint32_t(1)); }); });
(void)({ const Value t266751 = get(self, NM(203), SITE(174248)); ({ const Value t266752[] = {get(self, NM(4145), SITE(174249))}; invoke(t266751, NM(4053), SITE(174250), t266752, uint32_t(1)); }); });
(void)({ const Value t266753 = get(self, NM(4145), SITE(174251)); ({ const Value t266754[] = {get(self, NM(4140), SITE(174252))}; invoke(t266753, NM(4053), SITE(174253), t266754, uint32_t(1)); }); });
(void)({ const Value t266755 = get(self, NM(4140), SITE(174254)); ({ const Value t266756[] = {get(self, NM(4147), SITE(174255))}; invoke(t266755, NM(4053), SITE(174256), t266756, uint32_t(1)); }); });
(void)({ const Value t266757 = get(self, NM(4147), SITE(174257)); ({ const Value t266758[] = {get(self, NM(4141), SITE(174258))}; invoke(t266757, NM(4053), SITE(174259), t266758, uint32_t(1)); }); });
(void)({ const Value t266759 = get(self, NM(4141), SITE(174260)); ({ const Value t266760[] = {get(self, NM(4148), SITE(174261))}; invoke(t266759, NM(4053), SITE(174262), t266760, uint32_t(1)); }); });
(void)({ const Value t266761 = get(self, NM(4148), SITE(174263)); ({ const Value t266762[] = {get(self, NM(4149), SITE(174264))}; invoke(t266761, NM(4053), SITE(174265), t266762, uint32_t(1)); }); });
(void)({ const Value t266763 = get(self, NM(4149), SITE(174266)); ({ const Value t266764[] = {get(self, NM(328), SITE(174267))}; invoke(t266763, NM(4053), SITE(174268), t266764, uint32_t(1)); }); });
(void)({ const Value t266765 = get(self, NM(4147), SITE(174269)); ({ const Value t266766[] = {get(self, NM(4142), SITE(174270))}; invoke(t266765, NM(4053), SITE(174271), t266766, uint32_t(1)); }); });
(void)({ const Value t266767 = get(self, NM(4142), SITE(174272)); ({ const Value t266768[] = {get(self, NM(4143), SITE(174273))}; invoke(t266767, NM(4053), SITE(174274), t266768, uint32_t(1)); }); });
(void)({ const Value t266769 = get(self, NM(4143), SITE(174275)); ({ const Value t266770[] = {get(self, NM(328), SITE(174276))}; invoke(t266769, NM(4053), SITE(174277), t266770, uint32_t(1)); }); });
(void)({ const Value t266771 = get(self, NM(328), SITE(174278)); ({ const Value t266772[] = {get(self, NM(137), SITE(174279))}; invoke(t266771, NM(4053), SITE(174280), t266772, uint32_t(1)); }); });
(void)({ const Value t266773 = get(self, NM(137), SITE(174281)); ({ const Value t266774[] = {get(self, NM(372), SITE(174282))}; invoke(t266773, NM(4053), SITE(174283), t266774, uint32_t(1)); }); });
for (Walk t266775(G.ABOVE_5394); t266775.next();) { const Value t266776 = listOf(t266775.now()); Value s2_110658 = element(t266776, 0.0); Value g_110659 = element(t266776, 1.0); Value side8_110660 = element(t266776, 2.0); Value dull_110661 = element(t266776, 3.0);
{
Value d_110662 = f19186(s2_110658, c2_110643); Value l_110663 = f19185(TX(14430), dull_110661, undefined, c2_110643); Value e_110664 = f19184(g_110659, c2_110643);
(void)({ const Value t266777 = get(self, NM(4149), SITE(174284)); ({ const Value t266778[] = {d_110662}; invoke(t266777, NM(4053), SITE(174285), t266778, uint32_t(1)); }); });
(void)({ const Value t266779 = d_110662; ({ const Value t266780[] = {l_110663}; invoke(t266779, NM(4053), SITE(174286), t266780, uint32_t(1)); }); });
(void)({ const Value t266781 = l_110663; ({ const Value t266782[] = {e_110664}; invoke(t266781, NM(4053), SITE(174287), t266782, uint32_t(1)); }); });
Value end2_110665 = e_110664;
if (truthy(get(c2_110643, NM(4071), SITE(174288)))) {
{
(void)(end2_110665 = ({ const Value t266783 = c2_110643; invoke(t266783, NM(4071), SITE(174289), nullptr, uint32_t(0)); }));
(void)({ const Value t266784 = side8_110660; set(get(end2_110665, NM(982), SITE(174290)), NM(114), t266784, SITE(174291)); t266784; });
(void)({ const Value t266785 = e_110664; ({ const Value t266786[] = {end2_110665}; invoke(t266785, NM(4053), SITE(174292), t266786, uint32_t(1)); }); });
}
}
(void)({ const Value t266787 = end2_110665; ({ const Value t266788[] = {get(self, NM(4093), SITE(174293))}; invoke(t266787, NM(4053), SITE(174294), t266788, uint32_t(1)); }); });
}
}
(void)({ const Value t266789 = get(self, NM(4093), SITE(174295)); ({ const Value t266790[] = {get(self, NM(328), SITE(174296))}; invoke(t266789, NM(4053), SITE(174297), t266790, uint32_t(1)); }); });
(void)({ const Value t266791 = self; invoke(t266791, NM(192), SITE(174298), nullptr, uint32_t(0)); });
return undefined;
}
// hall 162005
Value w19196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_110745 = ({ const Value t267064 = ({ Value t267062; t267062 = ({ const Value t267063 = get(get(self, NM(4123), SITE(174555)), NM(472), SITE(174556)); if (t267063.none()) goto L267061; get(t267063, NM(4093), SITE(174557)); }); L267061: t267062; }); truthy(t267064) ? t267064 : TX(265); }); Value H7_110746 = ({ const Value t267066 = self; Value t267065 = get(t267066, NM(102), SITE(174558)); if (!truthy(t267065)) { t267065 = Value(object()); set(t267066, NM(102), t267065, SITE(174559)); } t267065; });
if ((({ Value t267067 = get(H7_110746, NM(267), SITE(174560)); equal(t267067, get(self, NM(2220), SITE(174561))); }) && equal(get(H7_110746, NM(83), SITE(174562)), kind3_110745))) {
return get(H7_110746, NM(638), SITE(174563));
}
Value c2_110747 = get(self, NM(2220), SITE(174564));
if (truthy(({ const bool t267069 = ({ Value t267068 = get(H7_110746, NM(267), SITE(174565)); equal(t267068, get(self, NM(2220), SITE(174566))); }); !t267069 ? Value(t267069) : get(H7_110746, NM(143), SITE(174567)); }))) {
{
Value old3_110752 = get(H7_110746, NM(143), SITE(174568)); Value o2_110753 = get(H7_110746, NM(638), SITE(174569));
(void)({ const Value t267070 = get(old3_110752, NM(881), SITE(174570)); ({ const Value t267071[] = {Value(0.0), get(c2_110747, NM(4043), SITE(174571)), Value(0.8)}; invoke(t267070, NM(4045), SITE(174572), t267071, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(140), SITE(174573)), NM(4138), SITE(174574)))) {
(void)({ const Value t267072[] = {Value(function(w19197, "", 0, {old3_110752, o2_110753}, 2)), Value(5000.0)}; call(global(NM(223), SITE(174575)), undefined, t267072, uint32_t(2)); });
}
}
}
Value b_110748 = ({ const Value t267074 = ({ const Value t267077 = H7_110746; Value t267076 = get(t267077, NM(93), SITE(174576)); if (!truthy(t267076)) { t267076 = Value(object()); set(t267077, NM(93), t267076, SITE(174577)); } t267076; }); const Value t267075 = add(kind3_110745, get(c2_110747, NM(4157), SITE(174578))); Value t267073 = element(t267074, t267075); if (!truthy(t267073)) { t267073 = ({ const Value t267078 = self; ({ const Value t267079[] = {c2_110747, element(G.ECHO_5377, kind3_110745)}; invoke(t267078, NM(48), SITE(174579), t267079, uint32_t(2)); }); }); put(t267074, t267075, t267073); } t267073; });
Value v_110749 = ({ const Value t267080 = c2_110747; invoke(t267080, NM(4160), SITE(174580), nullptr, uint32_t(0)); }); Value low9_110750 = ({ const Value t267081 = c2_110747; invoke(t267081, NM(4062), SITE(174581), nullptr, uint32_t(0)); }); Value out10_110751 = ({ const Value t267082 = c2_110747; invoke(t267082, NM(4061), SITE(174582), nullptr, uint32_t(0)); });
(void)({ const bool t267083 = false; set(v_110749, NM(4161), Value(t267083), SITE(174583)); t267083; });
(void)({ const Value t267084 = b_110748; set(v_110749, NM(1788), t267084, SITE(174584)); t267084; });
(void)({ const Value t267085 = TX(14431); set(low9_110750, NM(199), t267085, SITE(174585)); t267085; });
(void)({ const double t267086 = 180.0; set(get(low9_110750, NM(4063), SITE(174586)), NM(114), Value(t267086), SITE(174587)); t267086; });
(void)({ const Value t267087 = low9_110750; ({ const Value t267088[] = {v_110749}; invoke(t267087, NM(4053), SITE(174588), t267088, uint32_t(1)); }); });
(void)({ const Value t267089 = v_110749; ({ const Value t267090[] = {out10_110751}; invoke(t267089, NM(4053), SITE(174589), t267090, uint32_t(1)); }); });
(void)({ const Value t267091 = out10_110751; ({ const Value t267092[] = {get(self, NM(2393), SITE(174590))}; invoke(t267091, NM(4053), SITE(174591), t267092, uint32_t(1)); }); });
(void)({ const Value t267093 = c2_110747; set(H7_110746, NM(267), t267093, SITE(174592)); t267093; });
(void)({ const Value t267094 = kind3_110745; set(H7_110746, NM(83), t267094, SITE(174593)); t267094; });
(void)({ const Value t267095 = low9_110750; set(H7_110746, NM(638), t267095, SITE(174594)); t267095; });
(void)({ const Value t267096 = out10_110751; set(H7_110746, NM(143), t267096, SITE(174595)); t267096; });
return low9_110750;
}
// take3 162646
static Sleeper g19274(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_111030 = c.fn->held_()[0]; Box* first4_111032 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who3_111037 = c[0]; Value file2_111038 = c[1]; Value clips2_111039 = c[2]; Value rate_111040 = c[3]; 
Value raw_111041 = (co_await Wait{({ const Value t268001 = ({ const Value t268000[] = {f19273(file2_111038)}; call(global(NM(1329), SITE(175422)), undefined, t268000, uint32_t(1)); }); ({ const Value t268002[] = {Value(function(w19275, "", 1, {file2_111038}, 2))}; invoke(t268001, NM(1340), SITE(175423), t268002, uint32_t(1)); }); })});
if (!truthy(call(on14_111030, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_111042 = Value(object());
if (truthy(first4_111032->v)) {
(void)({ const Value t268003 = Value(object()); set(self, NM(296), t268003, SITE(175424)); t268003; });
}
Value g_111043 = ({ const Value t268005 = get(self, NM(296), SITE(175425)); const Value t268006 = who3_111037; Value t268004 = element(t268005, t268006); if (!truthy(t268004)) { t268004 = Value(object()); put(t268005, t268006, t268004); } t268004; });
for (Walk t268007(clips2_111039); t268007.next();) { const Value t268008 = listOf(t268007.now()); Value id_111045 = element(t268008, 0.0); const Value t268009 = listOf(element(t268008, 1.0)); Value s2_111046 = element(t268009, 0.0); Value len3_111047 = element(t268009, 1.0); Value t268010 = element(t268009, 2.0); if (t268010.undef()) t268010 = Value(1.0); Value rank_111048 = t268010; Value t268011 = element(t268009, 3.0); if (t268011.undef()) t268011 = TX(2580); Value mood_111049 = t268011; Value t268012 = element(t268009, 4.0); if (t268012.undef()) t268012 = Value(0.2); Value wild3_111050 = t268012; Value t268013 = element(t268009, 5.0); if (t268013.undef()) t268013 = Value(0.0); Value part3_111051 = t268013;
{
Value dot4_111052 = ({ const Value t268014 = id_111045; ({ const Value t268015[] = {TX(2884)}; invoke(t268014, NM(230), SITE(175426), t268015, uint32_t(1)); }); }); Value grp_111053 = (less(dot4_111052, Value(0.0), 1) ? ({ const Value t268016 = id_111045; ({ const Value t268017[] = {Value(0.0), dot4_111052}; invoke(t268016, NM(74), SITE(175427), t268017, uint32_t(2)); }); }) : id_111045);
(void)({ Value t268019 = add(add(who3_111037, TX(115)), id_111045); ({ const Value t268018 = listed({s2_111046, len3_111047}); put(map_111042, t268019, t268018); t268018; }); });
(void)({ const Value t268023 = ({ const Value t268021 = g_111043; const Value t268022 = grp_111053; Value t268020 = element(t268021, t268022); if (!truthy(t268020)) { t268020 = Value(array()); put(t268021, t268022, t268020); } t268020; }); ({ const Value t268024[] = {made(SHAPE(2655), {add(add(who3_111037, TX(115)), id_111045), id_111045, len3_111047, mood_111049, wild3_111050, rank_111048, Value(!truthy(part3_111051))})}; invoke(t268023, NM(2), SITE(175428), t268024, uint32_t(1)); }); });
}
}
(void)({ const Value t268025 = get(self, NM(140), SITE(175429)); ({ const Value t268026[] = {TX(14548), made(SHAPE(2656), {get(raw_111041, NM(4167), SITE(175430)), map_111042, rate_111040, first4_111032->v})}; invoke(t268025, NM(2539), SITE(175431), t268026, uint32_t(2)); }); });
(void)(first4_111032->v = Value(false));
co_return undefined;
}
Value w19274(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19274(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// way 162908
Value w19356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_111262 = c[0]; Value f3_111263 = c[1]; 
if (truthy(({ const Value t268578 = get(f3_111263, NM(1000), SITE(175825)); !truthy(t268578) ? t268578 : Value(!equal(who3_111262, TX(1973))); }))) {
return Value(array());
}
for (Walk t268579(get(f3_111263, NM(2090), SITE(175826))); t268579.next();) { Value l_111264 = t268579.now();
{
Value c2_111265 = ({ const Value t268580 = l_111264; ({ const Value t268581[] = {Value(function(w19357, "", 1, {who3_111262, self}, 2))}; invoke(t268580, NM(16), SITE(175827), t268581, uint32_t(1)); }); });
if (truthy(({ const Value t268582 = c2_111265; ({ const Value t268583[] = {Value(function(w19358, "", 1, {}, 2))}; invoke(t268582, NM(529), SITE(175828), t268583, uint32_t(1)); }); }))) {
return (truthy(get(f3_111263, NM(1000), SITE(175830))) ? ({ const Value t268584 = c2_111265; ({ const Value t268585[] = {Value(function(w19359, "", 1, {}, 2))}; invoke(t268584, NM(16), SITE(175829), t268585, uint32_t(1)); }); }) : c2_111265);
}
}
}
return Value(array());
}
// function 163595
Value w19407(const Call& c) { (void)c;   const Value now4_111516 = c.fn->held_()[0];  Value n3_111544 = c[0]; 
return ({ const Value t269452 = now4_111516; ({ const Value t269453[] = {Value(function(w19408, "", 2, {n3_111544}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t269452, NM(132), SITE(176590), t269453, uint32_t(2)); }); });
}
// blind 164295
Value w19458(const Call& c) { (void)c;      
return Value(false);
}
// lampPost 164940
Value w19547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112376 = c[0]; Value y_112377 = c[1]; Value m3_112378 = c[2]; Value ink2_112379 = c[3]; Value S44_112380 = c[4]; 
const Value t271571 = get(self, NM(1204), SITE(178379)); needObject(t271571); Value c2_112381 = get(t271571, NM(186), SITE(178380));
if (truthy(get(S44_112380, NM(1520), SITE(178381)))) {
{
for (Walk t271572(listed({Value((-0.18)), Value(0.14)})); t271572.next();) { Value e_112388 = t271572.now();
(void)({ Value t271573 = add(e_112388, Value(0.05)); f19548(e_112388, t271573, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink2_112379, c2_112381, x_112376, m3_112378, y_112377); });
}
(void)f19548(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink2_112379, c2_112381, x_112376, m3_112378, y_112377);
(void)f19548(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink2_112379, c2_112381, x_112376, m3_112378, y_112377);
{ double i_112389 = 0.0;
for (; (i_112389 < 3.0); (i_112389 = (i_112389 + 1.0))) {
(void)({ double t271575 = ((-0.3) + (i_112389 * 0.3)); double t271576 = ((-0.02) + (i_112389 * 0.3)); f19548(Value(t271575), Value(t271576), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink2_112379, c2_112381, x_112376, m3_112378, y_112377); });
} }
}
} else {
{
(void)f19548(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink2_112379, c2_112381, x_112376, m3_112378, y_112377);
(void)f19548(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink2_112379, c2_112381, x_112376, m3_112378, y_112377);
(void)f19548(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink2_112379, c2_112381, x_112376, m3_112378, y_112377);
}
}
if (truthy(get(S44_112380, NM(1520), SITE(178382)))) {
{
Value bk_112390 = Value(function(w19549, "bk", 2, {x_112376, m3_112378, y_112377}, 2));
(void)({ const Value t271578 = ({ const Value t271577[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink2_112379, undefined, t271577, uint32_t(1)); }); set(c2_112381, NM(289), t271578, SITE(178383)); t271578; });
(void)({ const double t271579 = Jmax(1.0, (0.05 * num(m3_112378))); set(c2_112381, NM(290), Value(t271579), SITE(178384)); t271579; });
for (Walk t271580(listed({Value(0.0), Value(1.05)})); t271580.next();) { Value q2_112393 = t271580.now();
{
(void)({ const Value t271581 = c2_112381; invoke(t271581, NM(119), SITE(178385), nullptr, uint32_t(0)); });
(void)({ const Value t271582 = c2_112381; ({ Arr* t271583 = array(4); spread(t271583, ({ const Value t271584[] = {q2_112393, Value(0.33)}; call(bk_112390, undefined, t271584, uint32_t(2)); })); t271583->push(Value((0.33 * num(m3_112378)))); t271583->push(Value(0.0)); t271583->push(Value(G.TAU67_5442)); const Value t271583r = invoke(t271582, NM(275), SITE(178386), t271583->a, uint32_t(t271583->n)); keep(t271583); t271583r; }); });
(void)({ const Value t271585 = c2_112381; invoke(t271585, NM(291), SITE(178387), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t271587 = ({ const Value t271586[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink2_112379, undefined, t271586, uint32_t(1)); }); set(c2_112381, NM(289), t271587, SITE(178388)); t271587; });
(void)({ const Value t271588 = c2_112381; invoke(t271588, NM(119), SITE(178389), nullptr, uint32_t(0)); });
for (Walk t271589(({ const Value t271591 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t271591, NM(71), SITE(178390), nullptr, uint32_t(0)); })); t271589.next();) { const Value t271590 = listOf(t271589.now()); Value i_112394 = element(t271590, 0.0); Value q2_112395 = element(t271590, 1.0);
if (truthy(i_112394)) { (void)({ const Value t271592 = c2_112381; ({ Arr* t271593 = array(1); spread(t271593, ({ Arr* t271594 = array(1); spread(t271594, q2_112395); const Value t271594r = call(bk_112390, undefined, t271594->a, uint32_t(t271594->n)); keep(t271594); t271594r; })); const Value t271593r = invoke(t271592, NM(276), SITE(178391), t271593->a, uint32_t(t271593->n)); keep(t271593); t271593r; }); });
 } else { (void)({ const Value t271595 = c2_112381; ({ Arr* t271596 = array(1); spread(t271596, ({ Arr* t271597 = array(1); spread(t271597, q2_112395); const Value t271597r = call(bk_112390, undefined, t271597->a, uint32_t(t271597->n)); keep(t271597); t271597r; })); const Value t271596r = invoke(t271595, NM(326), SITE(178392), t271596->a, uint32_t(t271596->n)); keep(t271596); t271596r; }); });
 }
}
(void)({ const Value t271598 = c2_112381; invoke(t271598, NM(291), SITE(178393), nullptr, uint32_t(0)); });
(void)f19548(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink2_112379, c2_112381, x_112376, m3_112378, y_112377);
}
} else {
{ double i_112396 = 0.0;
for (; (i_112396 < 7.0); (i_112396 = (i_112396 + 1.0))) {
(void)({ double t271600 = (2.62 - (i_112396 * 0.28)); double t271601 = (2.74 - (i_112396 * 0.28)); f19548(Value((-0.16)), Value((-0.08)), t271600, t271601, ((i_112396 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_112396 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink2_112379, c2_112381, x_112376, m3_112378, y_112377); });
} }
}
return undefined;
}
// mile 165030
Value w19559(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(G.U_21, NM(152), SITE(178442)), Value(1.0), 0));
}
// function 166572
Value w19672(const Call& c) { (void)c;   const Value tour2_112964 = c.fn->held_()[0];  Value k_112965 = c[0]; Value v_112966 = c[1]; 
return ({ const Value t273250 = get(tour2_112964, NM(3871), SITE(180029)); ({ const Value t273251[] = {k_112965, v_112966}; invoke(t273250, NM(2539), SITE(180030), t273251, uint32_t(2)); }); });
}
// steel 166814
bool f19701(double x_113082, Value w_113059, Value s2_113054, double dir_113064) { 
return less(get(({ const Value t273621 = w_113059; ({ const Value t273622[] = {add(s2_113054, Value((dir_113064 * x_113082)))}; invoke(t273621, NM(661), SITE(180430), t273622, uint32_t(1)); }); }), NM(740), SITE(180431)), Value(0.02), 1);
}
// X 168500
Value w19837(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_113784 = c.fn->held_()[0]; const double half6_113789 = num(c.fn->held_()[1]); const Value k_113786 = c.fn->held_()[2];  Value m4_113794 = c[0]; 
return add(px3_113784, Value((({ Value t276799 = add(Value(half6_113789), m4_113794); (num(t276799) - num(get(self, NM(1912), SITE(184112)))); }) * num(k_113786))));
}
// function 168806
Value w19883(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113722 = c.fn->held_()[0]; const Value x_113697 = c.fn->held_()[1]; const double n3_113938 = num(c.fn->held_()[2]); const Value range3_113758 = c.fn->held_()[3]; const double e_113724 = num(c.fn->held_()[4]); const double y2_113931 = num(c.fn->held_()[5]); Box* X_113940 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_113739 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113740 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113742 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L5_113932 = c.fn->held_()[10]; const double gap3_113939 = num(c.fn->held_()[11]);  const Value t276991 = listOf(c[0]); Value s2_113949 = element(t276991, 0.0); Value c2_113950 = element(t276991, 3.0); Value sign4_113951 = element(t276991, 4.0); Value k_113952 = c[1]; 
(void)({ const Value t276993 = ({ const Value t276992 = c2_113950; truthy(t276992) ? t276992 : soft9_113722; }); set(x_113697, NM(27), t276993, SITE(184234)); t276993; });
if (truthy(({ const bool t276995 = equal(k_113952, Value(n3_113938)); !t276995 ? Value(t276995) : ({ const double t276994 = n3_113938; truthy(t276994) ? Value(t276994) : Value(equal(s2_113949, range3_113758)); }); }))) {
{
(void)({ const Value t276996 = TX(9); set(x_113697, NM(31), t276996, SITE(184235)); t276996; });
(void)({ const Value t276997[] = {x_113697, s2_113949, Value(e_113724), Value(y2_113931), Value((equal(c2_113950, get(G.C_30, NM(32), SITE(184236))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t276997, uint32_t(5)); });
(void)({ const Value t276998 = TX(13); set(x_113697, NM(31), t276998, SITE(184237)); t276998; });
}
} else {
{
if (truthy(({ const Value t276999 = sign4_113951; !truthy(t276999) ? t276999 : s2_113949; }))) {
(void)({ const Value t277000[] = {X_113940->v, Value(y2_113931)}; call(sign4_113951, undefined, t277000, uint32_t(2)); });
}
if (truthy(({ const Value t277001 = pour_113739->v; !truthy(t277001) ? t277001 : Value(equal(s2_113949, fuel2_113740->v)); }))) {
{
(void)({ const Value t277002[] = {X_113940->v, Value(y2_113931)}; call(level2_113742->v, undefined, t277002, uint32_t(2)); });
(void)({ const Value t277003 = TX(12); set(x_113697, NM(27), t277003, SITE(184238)); t277003; });
}
}
(void)({ const Value t277004[] = {x_113697, s2_113949, ({ Value t277005 = X_113940->v; add(t277005, Value((truthy(sign4_113951) ? 16.0 : 0.0))); }), Value(y2_113931), Value((equal(c2_113950, get(G.C_30, NM(32), SITE(184239))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t277004, uint32_t(5)); });
}
}
(void)(X_113940->v = ({ Value t277006 = X_113940->v; add(t277006, add(f19878(element(L5_113932, k_113952), x_113697), Value(gap3_113939))); }));
return undefined;
}
// step 169003
Value w19898(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_113988 = c[0]; Value now4_113989 = c[1]; 
Value F6_113990 = get(self, NM(1870), SITE(184307));
double dt_113991 = (truthy(get(self, NM(174), SITE(184309))) ? Jmin(0.2, ((num(now4_113989) - num(get(self, NM(174), SITE(184308)))) / 1000.0)) : 0.0);
(void)({ const Value t277071 = now4_113989; set(self, NM(174), t277071, SITE(184310)); t277071; });

if (equal(get(self, NM(58), SITE(184311)), null)) {
{
(void)({ const double t277072 = f19899(raw_113988); set(self, NM(58), Value(t277072), SITE(184312)); t277072; });
(void)({ const Value t277073 = raw_113988; set(self, NM(296), t277073, SITE(184313)); t277073; });
}
}
(void)({ const Value t277074 = self; const Value t277076 = get(t277074, NM(296), SITE(184314)); const Value t277077 = add(t277076, Value(({ double t277078 = (num(raw_113988) - num(get(self, NM(296), SITE(184315)))); (t277078 * (1.0 - std::exp(((-dt_113991) / num(get(F6_113990, NM(1000), SITE(184316))))))); }))); set(t277074, NM(296), t277077, SITE(184317)); t277077; });
double d_113993 = ({ Value t277079 = get(self, NM(296), SITE(184318)); (num(t277079) - num(get(self, NM(58), SITE(184319)))); });
(void)({ const double t277080 = d_113993; set(self, NM(2664), Value(t277080), SITE(184320)); t277080; });
if (less(Value(std::fabs(d_113993)), get(F6_113990, NM(158), SITE(184321)), 0)) {
{
(void)({ const double t277081 = 0.0; set(self, NM(143), Value(t277081), SITE(184322)); t277081; });
if (!truthy(get(self, NM(2655), SITE(184323)))) {
(void)({ const double t277082 = f19899(add(get(self, NM(58), SITE(184324)), Value((d_113993 * (1.0 - std::exp(((-dt_113991) / 6.0))))))); set(self, NM(58), Value(t277082), SITE(184325)); t277082; });
}
}
}
if ((!truthy(get(self, NM(143), SITE(184326))) && less(Value(std::fabs(d_113993)), get(F6_113990, NM(143), SITE(184327)), 1))) {
{
(void)({ const double t277083 = Jsign(d_113993); set(self, NM(143), Value(t277083), SITE(184328)); t277083; });
if (truthy(({ const Value t277084 = self; invoke(t277084, NM(1314), SITE(184329), nullptr, uint32_t(0)); }))) {
(void)({ const Value t277085 = self; ({ const Value t277086[] = {get(self, NM(143), SITE(184330))}; invoke(t277085, NM(2624), SITE(184331), t277086, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 169480
Value w19955(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_114208 = c[0]; 
return ({ const Value t277615 = ({ Value t277614 = get(self, NM(4283), SITE(184782)); element(t277614, get(self, NM(2140), SITE(184783))); }); ({ const Value t277616[] = {glue({TX(14836), element(q2_114208, 0.0), TX(14272)})}; invoke(t277615, NM(2586), SITE(184784), t277616, uint32_t(1)); }); });
}
// k 170407
Value w20032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114556 = c[0]; 
return Value((less(x_114556, Value(0.0), 2) ? 0.0 : ({ Value t278658 = get(self, NM(126), SITE(185674)); Jmin(num(t278658), double(i32((num(x_114556) / G.STEP17_5634)) | i32(0.0))); })));
}
// none 172289
Value w20217(const Call& c) { (void)c;      
return TX(15360);
}
// tease 172428
Value w20266(const Call& c) { (void)c;      
return TX(15493);
}
// him 173551
Value w20450(const Call& c) { (void)c;     Value r4_115304 = c[0]; 
return (equal(get(r4_115304, NM(4337), SITE(187595)), TX(250)) ? TX(15918) : TX(15919));
}
// function 173848
Value w20539(const Call& c) { (void)c;   const Value s2_115470 = c.fn->held_()[0]; const Value car3_115471 = c.fn->held_()[1]; const Value x_115472 = c.fn->held_()[2];  Value h4_115476 = c[0]; 
return f5859(s2_115470, car3_115471, get(x_115472, NM(116), SITE(187820)), h4_115476);
}
// function 174283
Value w20648(const Call& c) { (void)c;     Value x_115586 = c[0]; 
return Value(!truthy(get(x_115586, NM(833), SITE(187992))));
}
// runin 174766
Value w20721(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115776 = c[0]; Value id_115777 = c[1]; 
(void)({ const Value t281419[] = {s2_115776}; call(G.free2_5926, undefined, t281419, uint32_t(1)); });
Value c2_115778 = ({ const Value t281420[] = {s2_115776, id_115777}; call(G.own8_5853, undefined, t281420, uint32_t(2)); });
(void)({ const Value t281421[] = {Value(!truthy(({ Value t281423; t281423 = ({ const Value t281424 = c2_115778; if (t281424.none()) goto L281422; get(t281424, NM(2161), SITE(188459)); }); L281422: t281423; }))), TX(16091)}; call(G.need2_5925, undefined, t281421, uint32_t(2)); });
(void)({ const Value t281425[] = {({ const Value t281428 = ({ const Value t281427 = c2_115778; !truthy(t281427) ? t281427 : ({ const Value t281426[] = {s2_115776, c2_115778}; call(G.ready6_5850, undefined, t281426, uint32_t(2)); }); }); !truthy(t281428) ? t281428 : Value(less(get(c2_115778, NM(1628), SITE(188460)), Value(800.0), 0)); }), TX(16091)}; call(G.need2_5925, undefined, t281425, uint32_t(2)); });
(void)({ const Value t281429[] = {s2_115776, Value(G.RUNIN_5801)}; call(G.cash_5928, undefined, t281429, uint32_t(2)); });
(void)({ const Value t281430[] = {s2_115776}; call(G.evening_5927, undefined, t281430, uint32_t(1)); });
(void)({ const Value t281431 = c2_115778; const Value t281433 = get(t281431, NM(1628), SITE(188461)); const Value t281434 = add(t281433, Value(270.0)); set(t281431, NM(1628), t281434, SITE(188462)); t281434; });
if (truthy(get(c2_115778, NM(2164), SITE(188463)))) {
(void)({ const Value t281435 = c2_115778; const Value t281437 = get(t281435, NM(2164), SITE(188464)); const Value t281438 = add(t281437, Value(270.0)); set(t281435, NM(2164), t281438, SITE(188465)); t281438; });
}
(void)({ const Value t281439[] = {c2_115778, Value(0.05)}; call(G.learn_5871, undefined, t281439, uint32_t(2)); });
(void)f5774(s2_115776, Value((-G.RUNIN_5801)), TX(54));
if (less(get(c2_115778, NM(1628), SITE(188466)), Value(800.0), 3)) {
{
(void)({ const double t281440 = 9999.0; set(c2_115778, NM(1628), Value(t281440), SITE(188467)); t281440; });
(void)({ const Value t281441[] = {s2_115776, glue({({ const Value t281442[] = {get(c2_115778, NM(532), SITE(188468))}; call(G.The_5760, undefined, t281442, uint32_t(1)); }), TX(16092), ({ const Value t281443[] = {s2_115776, TX(4769), listed({TX(16093), TX(16094), TX(16095)})}; call(G.say3_5747, undefined, t281443, uint32_t(3)); })}), TX(3062)}; call(G.note_5815, undefined, t281441, uint32_t(3)); });
}
}
return undefined;
}
// function 176457
Value w20893(const Call& c) { (void)c;   const Value k_116163 = c.fn->held_()[0];  Value d_116164 = c[0]; 
return Value(equal(element(d_116164, 0.0), k_116163));
}
// function 177603
Value w21117(const Call& c) { (void)c;   const Value c2_116614 = c.fn->held_()[0];  Value p_116615 = c[0]; 
(void)({ const Value t284454 = p_116615; ({ const Value t284455[] = {Value(0.041), Value(0.0), Value(function(w21118, "", 1, {}, 2))}; invoke(t284454, NM(638), SITE(191643), t284455, uint32_t(3)); }); });
{ double n3_116617 = 0.0;
for (; (n3_116617 < 3.0); (n3_116617 = (n3_116617 + 1.0))) {
{
Value f3_116618 = ({ Value t284457 = get(c2_116614, NM(174), SITE(191644)); f379(t284457, 0.32, n3_116617, Value(3.0), undefined); });
(void)({ const Value t284458 = p_116615; ({ const Value t284459[] = {Value((0.041 + (0.025 * std::sin(({ double t284461 = ({ double t284460 = (num(get(c2_116614, NM(174), SITE(191645))) * 1.6); (t284460 + (n3_116617 * 2.0)); }); (t284461 + (num(f3_116618) * 3.0)); }))))), Value((0.11 + (num(f3_116618) * 0.34))), Value((0.025 + (num(f3_116618) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_116618) * M_PI))))}; invoke(t284458, NM(470), SITE(191646), t284459, uint32_t(5)); }); });
}
} }
return undefined;
}
// Hall 177671
Value w21136(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_6050;
}
// coated 177740
Value w21148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116676 = c[0]; Value V5_116677 = c[1]; Value s2_116678 = c[2]; 
Value q2_116679 = get(s2_116678, NM(1804), SITE(191866)); Value to2_116680 = get(self, NM(1232), SITE(191867)); Value rest5_116681 = ({ Obj* t284638 = object(2); copyInto(t284638, s2_116678); t284638->put(NM(1804), null); Value{t284638}; }); Value M7_116682 = ({ const Value t284643 = get(q2_116679, NM(1064), SITE(191868)); !truthy(t284643) ? t284643 : ({ Value t284640; t284640 = ({ const Value t284641 = x_116676; const Value t284642 = get(t284641, NM(471), SITE(191869)); if (t284642.none()) goto L284639; call(t284642, t284641, nullptr, uint32_t(0)); }); L284639: t284640; }); }); Value k_116683 = get(V5_116677, NM(152), SITE(191870)); Value X_116684 = ({ const Value t284644 = V5_116677; ({ const Value t284645[] = {get(get(self, NM(1254), SITE(191871)), NM(321), SITE(191872))}; invoke(t284644, NM(481), SITE(191873), t284645, uint32_t(1)); }); });
if (truthy(get(q2_116679, NM(1064), SITE(191874)))) {
{
(void)({ const Value t284646 = get(q2_116679, NM(123), SITE(191875)); set(self, NM(1232), t284646, SITE(191876)); t284646; });
(void)({ const Value t284647 = self; ({ const Value t284648[] = {x_116676, V5_116677, rest5_116681}; invoke(t284647, NM(451), SITE(191877), t284648, uint32_t(3)); }); });
(void)({ const Value t284649 = to2_116680; set(self, NM(1232), t284649, SITE(191878)); t284649; });
}
} else {
(void)({ const Value t284650 = self; ({ const Value t284651[] = {x_116676, V5_116677, rest5_116681}; invoke(t284650, NM(451), SITE(191879), t284651, uint32_t(3)); }); });
}
if (truthy(({ const Value t284652 = M7_116682; !truthy(t284652) ? t284652 : lengthOf(get(q2_116679, NM(1064), SITE(191880)), SITE(191881)); }))) {
{
Value W9_116685 = get(get(x_116676, NM(1626), SITE(191882)), NM(29), SITE(191883)); Value H7_116686 = get(get(x_116676, NM(1626), SITE(191884)), NM(42), SITE(191885)); Value page4_116687 = Value(function(w21149, "page4", 1, {W9_116685, H7_116686, M7_116682, self}, 2)); Value a2_116688 = ({ const Value t284653[] = {Value(0.0)}; call(page4_116687, undefined, t284653, uint32_t(1)); }); Value b_116689 = ({ const Value t284654[] = {Value(1.0)}; call(page4_116687, undefined, t284654, uint32_t(1)); });
(void)({ const Value t284655 = self; ({ const Value t284656[] = {a2_116688, V5_116677, rest5_116681}; invoke(t284655, NM(451), SITE(191886), t284656, uint32_t(3)); }); });
(void)({ const Value t284657 = TX(15); set(b_116689, NM(27), t284657, SITE(191887)); t284657; });
(void)({ const double t284658 = 0.34; set(b_116689, NM(30), Value(t284658), SITE(191888)); t284658; });
for (Walk t284659(get(q2_116679, NM(1064), SITE(191889))); t284659.next();) { const Value t284660 = listOf(t284659.now()); Value x02_116692 = element(t284660, 0.0); Value x12_116693 = element(t284660, 1.0); Value y02_116694 = element(t284660, 2.0); Value y12_116695 = element(t284660, 3.0);
{ double n3_116696 = 0.0;
for (; (n3_116696 < 8.0); (n3_116696 = (n3_116696 + 1.0))) {
{
double e_116697 = (((n3_116696 - 5.0) * 0.022) * num(k_116683));
(void)({ const Value t284662 = b_116689; ({ const Value t284663[] = {Value((num(add(X_116684, Value((num(x02_116692) * num(k_116683))))) - e_116697)), Value((({ Value t284664 = get(V5_116677, NM(8), SITE(191890)); (num(t284664) - (num(y12_116695) * num(k_116683))); }) - e_116697)), Value((((num(x12_116693) - num(x02_116692)) * num(k_116683)) + (2.0 * e_116697))), Value((((num(y12_116695) - num(y02_116694)) * num(k_116683)) + (2.0 * e_116697)))}; invoke(t284662, NM(46), SITE(191891), t284663, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t284665 = a2_116688; ({ const Value t284666[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t284665, NM(118), SITE(191892), t284666, uint32_t(6)); }); });
(void)({ const Value t284667 = TX(2070); set(a2_116688, NM(468), t284667, SITE(191893)); t284667; });
(void)({ const Value t284668 = a2_116688; ({ const Value t284669[] = {get(b_116689, NM(1626), SITE(191894)), Value(0.0), Value(0.0)}; invoke(t284668, NM(47), SITE(191895), t284669, uint32_t(3)); }); });
(void)({ const Value t284670 = x_116676; invoke(t284670, NM(35), SITE(191896), nullptr, uint32_t(0)); });
(void)({ const Value t284671 = x_116676; ({ const Value t284672[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t284671, NM(118), SITE(191897), t284672, uint32_t(6)); }); });
(void)({ const Value t284673 = x_116676; ({ const Value t284674[] = {get(a2_116688, NM(1626), SITE(191898)), Value(0.0), Value(0.0)}; invoke(t284673, NM(47), SITE(191899), t284674, uint32_t(3)); }); });
(void)({ const Value t284675 = x_116676; invoke(t284675, NM(40), SITE(191900), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_116679, NM(1073), SITE(191901)))) {
(void)({ const Value t284676 = self; ({ const Value t284677[] = {x_116676, V5_116677, get(q2_116679, NM(1073), SITE(191902))}; invoke(t284676, NM(1073), SITE(191903), t284677, uint32_t(3)); }); });
}
return undefined;
}
// cover 177779
Value w21150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116698 = c[0]; Value V5_116699 = c[1]; const Value t284697 = c[2]; needObject(t284697); Value t284698 = get(t284697, NM(126), SITE(191922)); if (t284698.undef()) t284698 = Value(1.0); Value n3_116700 = t284698; Value paper2_116701 = get(t284697, NM(942), SITE(191923)); 
Value A3_116702 = ({ Value t284699 = G.ART2_708; element(t284699, get(self, NM(532), SITE(191924))); }); Value G23_116703 = get(self, NM(127), SITE(191925)); Value P15_116704 = ({ const Value t284700[] = {get(self, NM(532), SITE(191926))}; call(G.panes_710, undefined, t284700, uint32_t(1)); }); Value k_116705 = get(V5_116699, NM(152), SITE(191927)); Value tape2_116706 = (truthy(paper2_116701) ? TX(16777) : TX(16778)); Value p_116707 = ({ const Value t284701[] = {x_116698, k_116705}; construct(G.Pen2_2427, t284701, uint32_t(2)); });
(void)({ const Value t284702 = x_116698; invoke(t284702, NM(35), SITE(191928), nullptr, uint32_t(0)); });
(void)({ const Value t284703 = x_116698; ({ const Value t284704[] = {({ const Value t284705 = V5_116699; ({ const Value t284706[] = {get(get(self, NM(1254), SITE(191929)), NM(321), SITE(191930))}; invoke(t284705, NM(481), SITE(191931), t284706, uint32_t(1)); }); }), get(V5_116699, NM(8), SITE(191932))}; invoke(t284703, NM(187), SITE(191933), t284704, uint32_t(2)); }); });

(void)({ const Value t284707 = x_116698; ({ const Value t284708[] = {Value(1.0), Value((-1.0))}; invoke(t284707, NM(188), SITE(191934), t284708, uint32_t(2)); }); });
(void)({ const Value t284709 = x_116698; ({ const Value t284710[] = {k_116705, k_116705}; invoke(t284709, NM(188), SITE(191935), t284710, uint32_t(2)); }); });
if (truthy(P15_116704)) {
{
Value B14_116719 = get(P15_116704, NM(488), SITE(191936)); Value big4_116720 = ({ const Value t284711 = B14_116719; ({ const Value t284712[] = {Value(function(w21152, "", 3, {B14_116719}, 2)), Value(0.0)}; invoke(t284711, NM(132), SITE(191937), t284712, uint32_t(2)); }); });
(void)({ const Value t284713 = x_116698; invoke(t284713, NM(35), SITE(191938), nullptr, uint32_t(0)); });
(void)({ const Value t284714 = x_116698; ({ const Value t284715[] = {Value(0.01), Value(0.01)}; invoke(t284714, NM(188), SITE(191939), t284715, uint32_t(2)); }); });
(void)({ const Value t284716 = x_116698; ({ const Value t284717[] = {get(P15_116704, NM(314), SITE(191940))}; invoke(t284716, NM(121), SITE(191941), t284717, uint32_t(1)); }); });
(void)({ const Value t284718 = x_116698; ({ const Value t284719[] = {Value(100.0), Value(100.0)}; invoke(t284718, NM(188), SITE(191942), t284719, uint32_t(2)); }); });
(void)({ const Value t284720 = B14_116719; ({ const Value t284721[] = {Value(function(w21153, "", 2, {n3_116700, B14_116719, big4_116720, paper2_116701, p_116707}, 2))}; invoke(t284720, NM(21), SITE(191943), t284721, uint32_t(1)); }); });
(void)({ const Value t284722 = x_116698; invoke(t284722, NM(40), SITE(191944), nullptr, uint32_t(0)); });
if (less(n3_116700, Value(0.3), 1)) {
{
(void)({ const Value t284723 = x_116698; invoke(t284723, NM(35), SITE(191945), nullptr, uint32_t(0)); });
(void)({ const Value t284724 = x_116698; const Value t284726 = get(t284724, NM(30), SITE(191946)); const double t284727 = (num(t284726) * Jmin(1.0, ((num(n3_116700) * 1.4) - 0.4))); set(t284724, NM(30), Value(t284727), SITE(191947)); t284727; });
(void)({ const Value t284728 = x_116698; ({ const Value t284729[] = {Value(0.01), Value(0.01)}; invoke(t284728, NM(188), SITE(191948), t284729, uint32_t(2)); }); });
(void)({ const Value t284730 = tape2_116706; set(x_116698, NM(289), t284730, SITE(191949)); t284730; });
(void)({ const double t284731 = Jmax(3.0, (120.0 / num(k_116705))); set(x_116698, NM(290), Value(t284731), SITE(191950)); t284731; });
(void)({ const Value t284732 = x_116698; ({ const Value t284733[] = {get(P15_116704, NM(314), SITE(191951))}; invoke(t284732, NM(291), SITE(191952), t284733, uint32_t(1)); }); });
(void)({ const Value t284734 = x_116698; invoke(t284734, NM(40), SITE(191953), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t284735 = !truthy(P15_116704); t284735 ? Value(t284735) : get(G23_116703, NM(589), SITE(191954)); }))) {
{
double w_116731 = Jmin(0.3, (num(get(G23_116703, NM(85), SITE(191955))) * 0.16)); double a2_116732 = (num(get(G23_116703, NM(2149), SITE(191956))) - w_116731); double b_116733 = Jmax(0.24, num(get(G23_116703, NM(813), SITE(191957)))); double h4_116734 = Jmax(0.24, (num(get(G23_116703, NM(227), SITE(191958))) * 0.34));
if (less(n3_116700, Value(0.4), 1)) {
{
(void)({ const Value t284736 = p_116707; ({ const Value t284737[] = {listed({listed({Value(a2_116732), Value(b_116733)}), listed({Value((a2_116732 + (2.0 * w_116731))), Value((b_116733 + 0.02))}), listed({Value(((a2_116732 + (2.0 * w_116731)) - 0.03)), Value((b_116733 + h4_116734))}), listed({Value((a2_116732 + 0.02)), Value(((b_116733 + h4_116734) + 0.02))})}), (truthy(paper2_116701) ? TX(16779) : TX(16780)), TX(16781), Value(0.008)}; invoke(t284736, NM(124), SITE(191959), t284737, uint32_t(4)); }); });
(void)({ const Value t284738 = x_116698; invoke(t284738, NM(35), SITE(191960), nullptr, uint32_t(0)); });
(void)({ const Value t284739 = x_116698; invoke(t284739, NM(119), SITE(191961), nullptr, uint32_t(0)); });
(void)({ const Value t284740 = x_116698; ({ const Value t284741[] = {Value(a2_116732), Value(b_116733), Value((2.0 * w_116731)), Value(h4_116734)}; invoke(t284740, NM(120), SITE(191962), t284741, uint32_t(4)); }); });
(void)({ const Value t284742 = x_116698; invoke(t284742, NM(121), SITE(191963), nullptr, uint32_t(0)); });
if (truthy(paper2_116701)) {
{
(void)f21151(Value(a2_116732), Value(b_116733), Value((a2_116732 + (2.0 * w_116731))), Value((b_116733 + h4_116734)), null, Value(0.0), paper2_116701, p_116707);
(void)({ const Value t284743 = p_116707; ({ const Value t284744[] = {Value((a2_116732 + 0.02)), Value((b_116733 + (h4_116734 * 0.42))), Value(((2.0 * w_116731) - 0.04)), Value((h4_116734 * 0.44)), TX(16779), Value(0.0)}; invoke(t284743, NM(61), SITE(191964), t284744, uint32_t(6)); }); });
(void)({ const Value t284745 = p_116707; ({ const Value t284746[] = {TX(16782), Value((a2_116732 + w_116731)), Value((b_116733 + (h4_116734 * 0.66))), Value((w_116731 * 0.3)), TX(12190)}; invoke(t284745, NM(174), SITE(191965), t284746, uint32_t(5)); }); });
(void)({ const Value t284747 = p_116707; ({ const Value t284748[] = {TX(16783), Value((a2_116732 + w_116731)), Value((b_116733 + (h4_116734 * 0.46))), Value((w_116731 * 0.27)), TX(12190)}; invoke(t284747, NM(174), SITE(191966), t284748, uint32_t(5)); }); });
}
}
(void)({ const Value t284749 = x_116698; invoke(t284749, NM(40), SITE(191967), nullptr, uint32_t(0)); });
for (Walk t284750(listed({listed({Value(a2_116732), Value((b_116733 + h4_116734))}), listed({Value(((a2_116732 + (2.0 * w_116731)) - 0.03)), Value(((b_116733 + h4_116734) - 0.02))})})); t284750.next();) { Value q2_116735 = t284750.now();
(void)({ const Value t284751 = p_116707; ({ const Value t284752[] = {element(q2_116735, 0.0), element(q2_116735, 1.0), Value(function(w21155, "", 1, {tape2_116706}, 2)), Value(0.7)}; invoke(t284751, NM(638), SITE(191968), t284752, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t284753 = get(A3_116702, NM(236), SITE(191969)); ({ const Value t284754[] = {Value(function(w21156, "", 2, {n3_116700, p_116707, paper2_116701}, 2))}; invoke(t284753, NM(21), SITE(191970), t284754, uint32_t(1)); }); });
(void)({ const Value t284755 = x_116698; invoke(t284755, NM(40), SITE(191971), nullptr, uint32_t(0)); });
return undefined;
}
// function 178063
Value w21170(const Call& c) { (void)c;     Value c2_116797 = c[0]; 
return ({ const Value t284937 = get(c2_116797, NM(1621), SITE(192111)); ({ const Value t284938[] = {get(c2_116797, NM(7), SITE(192112))}; invoke(t284937, NM(2227), SITE(192113), t284938, uint32_t(1)); }); });
}
// function 180710
Value w21569(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117626 = c[0]; 
Value d_117627 = ({ const Value t287122[] = {({ const Value t287123 = get(get(c2_117626, NM(103), SITE(193751)), NM(633), SITE(193752)); !t287123.none() ? t287123 : Value(14.0); })}; call(G.dayOf4_6024, undefined, t287122, uint32_t(1)); }); Value x_117628 = get(c2_117626, NM(7), SITE(193753)); Value a2_117629 = ({ const Value t287124 = c2_117626; ({ const Value t287125[] = {get(get(c2_117626, NM(887), SITE(193754)), NM(12), SITE(193755))}; invoke(t287124, NM(481), SITE(193756), t287125, uint32_t(1)); }); }); Value k_117630 = get(get(c2_117626, NM(806), SITE(193757)), NM(152), SITE(193758));
(void)({ const Value t287126 = glue({TX(17082), Value((0.16 * num(d_117627))), TX(22)}); set(x_117628, NM(27), t287126, SITE(193759)); t287126; });
(void)({ const Value t287127 = x_117628; invoke(t287127, NM(119), SITE(193760), nullptr, uint32_t(0)); });
(void)({ const Value t287128 = x_117628; ({ const Value t287129[] = {Value((num(a2_117629) - 2.0)), Value(({ Value t287130 = get(get(c2_117626, NM(806), SITE(193761)), NM(8), SITE(193762)); (num(t287130) - (1.9 * num(k_117630))); }))}; invoke(t287128, NM(326), SITE(193763), t287129, uint32_t(2)); }); });
(void)({ const Value t287131 = x_117628; ({ const Value t287132[] = {add(a2_117629, Value((0.7 * num(k_117630)))), get(get(c2_117626, NM(806), SITE(193764)), NM(8), SITE(193765))}; invoke(t287131, NM(276), SITE(193766), t287132, uint32_t(2)); }); });
(void)({ const Value t287133 = x_117628; ({ const Value t287134[] = {Value((num(a2_117629) - 2.0)), get(get(c2_117626, NM(806), SITE(193767)), NM(8), SITE(193768))}; invoke(t287133, NM(276), SITE(193769), t287134, uint32_t(2)); }); });
(void)({ const Value t287135 = x_117628; invoke(t287135, NM(277), SITE(193770), nullptr, uint32_t(0)); });
(void)({ const Value t287136 = x_117628; invoke(t287136, NM(204), SITE(193771), nullptr, uint32_t(0)); });
return undefined;
}
// story2 183448
Value w21934(const Call& c) { Globals& G = *now_; (void)c;     Value id_118577 = c[0]; Value c2_118578 = c[1]; 
return ({ Obj* t289406 = object(2); t289406->put(NM(80), id_118577); copyInto(t289406, ({ const Value t289407 = element(G.STORIES3_6313, id_118577); const Value t289408 = element(t289407, Value(1.0)); ({ const Value t289409[] = {c2_118578}; call(t289408, t289407, t289409, uint32_t(1)); }); })); Value{t289406}; });
}
// function 183676
Value w21955(const Call& c) { (void)c;   const Value b_118654 = c.fn->held_()[0];  Value v_118656 = c[0]; Value i_118657 = c[1]; 
return ({ const Value t289692 = ({ const Value t289690 = b_118654; ({ const Value t289691[] = {i_118657}; invoke(t289690, NM(4159), SITE(195581), t289691, uint32_t(1)); }); }); ({ const Value t289693[] = {v_118656}; invoke(t289692, NM(76), SITE(195582), t289693, uint32_t(1)); }); });
}
// function 183904
Value w21984(const Call& c) { (void)c;      
return null;
}
// constructor 184152
Value w22010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_118809 = c[0]; Value t290186 = c[1]; if (t290186.undef()) t290186 = Value(object()); Value host5_118810 = t290186; 
(void)({ const Value t290188 = (truthy(el2_118809) ? ({ const Value t290187[] = {el2_118809}; construct(G.Surface_53, t290187, uint32_t(1)); }) : null); set(self, NM(103), t290188, SITE(196042)); t290188; });
(void)({ const Value t290189 = host5_118810; set(self, NM(2428), t290189, SITE(196043)); t290189; });
(void)({ const Value t290195 = ({ const Value t290194 = ({ Value t290191; t290191 = ({ const Value t290192 = host5_118810; const Value t290193 = get(t290192, NM(834), SITE(196044)); if (t290193.none()) goto L290190; call(t290193, t290192, nullptr, uint32_t(0)); }); L290190: t290191; }); truthy(t290194) ? t290194 : Value(object()); }); set(self, NM(2855), t290195, SITE(196045)); t290195; });
(void)({ const double t290196 = 0.0; set(self, NM(174), Value(t290196), SITE(196046)); t290196; });
(void)({ const Value t290197 = made(SHAPE(3016), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1464), t290197, SITE(196047)); t290197; });
(void)({ const Value t290198 = null; set(self, NM(428), t290198, SITE(196048)); t290198; });
(void)({ const Value t290199 = construct(G.ShopCar_6043, nullptr, uint32_t(0)); set(self, NM(1146), t290199, SITE(196049)); t290199; });
(void)({ const Value t290200 = construct(G.Hall_6050, nullptr, uint32_t(0)); set(self, NM(1717), t290200, SITE(196050)); t290200; });
(void)({ const Value t290201 = Value(object()); set(self, NM(1447), t290201, SITE(196051)); t290201; });
(void)({ const Value t290202 = null; set(self, NM(2253), t290202, SITE(196052)); t290202; });
(void)({ const Value t290203 = null; set(self, NM(647), t290203, SITE(196053)); t290203; });
(void)({ const double t290204 = 2.0; set(self, NM(2584), Value(t290204), SITE(196054)); t290204; });
(void)({ const Value t290205 = Value(object()); set(self, NM(4281), t290205, SITE(196055)); t290205; });
(void)({ const double t290206 = 0.0; set(self, NM(4008), Value(t290206), SITE(196056)); t290206; });
return self;
}
// function 184386
Value w22046(const Call& c) { (void)c;   const Value V5_118883 = c.fn->held_()[0];  Value q2_118886 = c[0]; 
return made(SHAPE(2938), {get(q2_118886, NM(80), SITE(196531)), ({ const Value t290655 = V5_118883; ({ const Value t290656[] = {get(q2_118886, NM(7), SITE(196532))}; invoke(t290655, NM(481), SITE(196533), t290656, uint32_t(1)); }); }), Value(({ Value t290659 = get(V5_118883, NM(456), SITE(196534)); (num(t290659) - ({ Value t290658 = ({ Value t290657 = get(q2_118886, NM(8), SITE(196535)); add(t290657, get(q2_118886, NM(140), SITE(196536))); }); (num(t290658) * num(get(V5_118883, NM(152), SITE(196537)))); })); })), Value(({ Value t290660 = get(q2_118886, NM(4), SITE(196538)); (num(t290660) * num(get(V5_118883, NM(152), SITE(196539)))); })), Value(({ Value t290661 = get(q2_118886, NM(140), SITE(196540)); (num(t290661) * num(get(V5_118883, NM(152), SITE(196541)))); }))});
}
// function 184700
Value w22098(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_119083 = num(c.fn->held_()[0]);  Value p3_119086 = c[0]; 
(void)({ const Value t291311 = p3_119086; ({ const Value t291312[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_119083))}), listed({Value(0.02), Value((std::fabs(w_119083) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_119083) - 0.04))})}), ({ const Value t291316 = ({ Value t291314; t291314 = ({ const Value t291315 = get(get(get(self, NM(1146), SITE(197206)), NM(1254), SITE(197207)), NM(256), SITE(197208)); if (t291315.none()) goto L291313; get(t291315, NM(2191), SITE(197209)); }); L291313: t291314; }); truthy(t291316) ? t291316 : TX(4321); })}; invoke(t291311, NM(124), SITE(197210), t291312, uint32_t(2)); }); });
return undefined;
}
// on12 185275
Value w22215(const Call& c) { (void)c;     Value t_119363 = c[0]; Value a2_119364 = c[1]; Value b_119365 = c[2]; 
return Value((less(t_119363, a2_119364, 3) && less(t_119363, b_119365, 0)));
}
// box 185783
Value w22294(const Call& c) { (void)c;     Value v_119587 = c[0]; 
return listed({Value((((-num(v_119587)) / 2.0) - 0.4)), Value(((num(v_119587) / 2.0) + 0.4))});
}
// turning 186713
Value w22410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_120046 = get(self, NM(174), SITE(199098));
return ({ const bool t293882 = (equal(get(self, NM(220), SITE(199099)), TX(3346)) && !truthy(get(self, NM(563), SITE(199100)))); !t293882 ? Value(t293882) : ({ const Value t293881 = ({ const Value t293879 = G.TRY2_6447; ({ const Value t293880[] = {Value(function(w22411, "", 1, {t_120046}, 2))}; invoke(t293879, NM(73), SITE(199101), t293880, uint32_t(1)); }); }); truthy(t293881) ? t293881 : Value(less(t_120046, Value(G.START5_6448), 3)); }); });
}
// function 187293
Value w22477(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120409 = c.fn->held_()[0]; const double h4_120405 = num(c.fn->held_()[1]); Box* z_120439 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_120403 = num(c.fn->held_()[3]);  Value p2_120441 = c[0]; 
Value u_120442 = ({ const Value t294844[] = {Value(0.052), Value((-0.098)), b_120409}; call(G.mix34_6478, undefined, t294844, uint32_t(3)); });
(void)({ const Value t294845 = p2_120441; ({ const Value t294846[] = {listed({listed({u_120442, Value((((-h4_120405) / 2.0) - 0.0015))}), listed({add(u_120442, Value(0.002)), Value((less(z_120439->v, Value((th2_120403 - 0.004)), 1) ? ((h4_120405 / 2.0) + 0.001) : ((-h4_120405) / 2.0)))})}), (less(z_120439->v, Value((th2_120403 - 0.004)), 1) ? TX(17699) : TX(17700)), Value(0.0062)}; invoke(t294845, NM(117), SITE(199944), t294846, uint32_t(3)); }); });
return undefined;
}
// held 187823
Value w22556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120705 = c[0]; Value a2_120706 = c[1]; Value t295521 = c[2]; if (t295521.undef()) t295521 = Value(0.0); Value off3_120707 = t295521; 
if (!equal(Value(kindOf(get(a2_120706, NM(737), SITE(200452)))), TX(1962))) {
return undefined;
}
{ Box* i_120708 = box(Value(0.0));
for (bool t295522 = false;; t295522 = true) { if (t295522) { i_120708 = box(i_120708->v); (i_120708->v = Value((num(i_120708->v) + 1.0)));
 } if (!({ Value t295523 = i_120708->v; less(t295523, get(a2_120706, NM(737), SITE(200453)), 0); })) break;
(void)({ const Value t295524 = p_120705; ({ const Value t295525[] = {({ Value t295527 = add(get(a2_120706, NM(7), SITE(200454)), off3_120707); add(t295527, Value((({ Value t295526 = i_120708->v; (num(t295526) - ((num(get(a2_120706, NM(737), SITE(200455))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_120706, NM(8), SITE(200456)), Value(0.006)), Value(function(w22557, "", 1, {Value(reinterpret_cast<uint64_t>(i_120708), 0), self}, 2)), Value((({ Value t295528 = i_120708->v; (num(t295528) - ((num(get(a2_120706, NM(737), SITE(200457))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t295524, NM(638), SITE(200458), t295525, uint32_t(4)); }); });
} }
return undefined;
}
// function 188009
Value w22579(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_120775 = c.fn->held_()[0]; const Value b_120773 = c.fn->held_()[1];  Value p_120797 = c[0]; 
for (Walk t295749(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t295749.next();) { const Value t295750 = listOf(t295749.now()); Value a2_120798 = element(t295750, 0.0); Value W0_120799 = element(t295750, 1.0); Value H0_120800 = element(t295750, 2.0); Value r4_120801 = element(t295750, 3.0);
{
Value m3_120802 = add(a2_120798, Value((num(W0_120799) / 2.0)));
(void)({ const Value t295751 = p_120797; ({ const Value t295752[] = {listed({listed({Value((num(a2_120798) - 0.3)), Value((num(H0_120800) - 0.08))}), listed({m3_120802, add(add(H0_120800, r4_120801), Value(0.08))}), listed({add(add(a2_120798, W0_120799), Value(0.3)), Value((num(H0_120800) - 0.08))}), listed({add(add(a2_120798, W0_120799), Value(0.1)), Value((num(H0_120800) - 0.05))}), listed({m3_120802, Value((num(add(H0_120800, r4_120801)) - 0.5))}), listed({Value((num(a2_120798) - 0.1)), Value((num(H0_120800) - 0.05))})}), W9_120775, Value(0.0)}; invoke(t295751, NM(124), SITE(200588), t295752, uint32_t(3)); }); });
(void)({ const Value t295753 = p_120797; ({ const Value t295754[] = {Value((num(add(a2_120798, Value((num(W0_120799) * 0.68)))) - 0.04)), Value((num(add(H0_120800, Value((num(r4_120801) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W9_120775, Value(0.0), Value(0.05)}; invoke(t295753, NM(61), SITE(200589), t295754, uint32_t(7)); }); });
}
}
(void)({ const Value t295755 = get(p_120797, NM(7), SITE(200590)); invoke(t295755, NM(119), SITE(200591), nullptr, uint32_t(0)); });
(void)({ const Value t295756 = get(p_120797, NM(7), SITE(200592)); ({ const Value t295757[] = {element(b_120773, 0.0), Value((-4.0))}; invoke(t295756, NM(326), SITE(200593), t295757, uint32_t(2)); }); });
{ Value a2_120803 = element(b_120773, 0.0);
for (; ({ Value t295759 = a2_120803; less(t295759, element(b_120773, 1.0), 2); }); (void)(a2_120803 = add(a2_120803, Value(0.15)))) {
(void)({ const Value t295760 = get(p_120797, NM(7), SITE(200594)); ({ const Value t295761[] = {a2_120803, Value(({ double t295762 = (0.2 + (0.05 * std::sin((num(a2_120803) * 1.7)))); (t295762 + (0.03 * std::sin((num(a2_120803) * 4.1)))); }))}; invoke(t295760, NM(276), SITE(200595), t295761, uint32_t(2)); }); });
} }
(void)({ const Value t295763 = get(p_120797, NM(7), SITE(200596)); ({ const Value t295764[] = {element(b_120773, 1.0), Value((-4.0))}; invoke(t295763, NM(276), SITE(200597), t295764, uint32_t(2)); }); });
(void)({ const Value t295765 = get(p_120797, NM(7), SITE(200598)); invoke(t295765, NM(277), SITE(200599), nullptr, uint32_t(0)); });
(void)({ Value t295769 = get(p_120797, NM(7), SITE(200601)); ({ const Value t295768 = ({ const Value t295766 = p_120797; ({ const Value t295767[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17805)}), listed({Value(1.0), TX(17806)})}; invoke(t295766, NM(127), SITE(200600), t295767, uint32_t(6)); }); }); set(t295769, NM(27), t295768, SITE(200602)); t295768; }); });
(void)({ const Value t295770 = get(p_120797, NM(7), SITE(200603)); invoke(t295770, NM(204), SITE(200604), nullptr, uint32_t(0)); });
{ double i_120804 = 0.0;
for (; (i_120804 < 26.0); (i_120804 = (i_120804 + 1.0))) {
(void)({ const Value t295772 = p_120797; ({ const Value t295773[] = {({ const Value t295774[] = {element(b_120773, 0.0), element(b_120773, 1.0), ({ const Value t295775[] = {Value(41.0), Value(i_120804)}; call(G.hash_268, undefined, t295775, uint32_t(2)); })}; call(G.mix36_6529, undefined, t295774, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t295776[] = {Value(42.0), Value(i_120804)}; call(G.hash_268, undefined, t295776, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t295777[] = {Value(43.0), Value(i_120804)}; call(G.hash_268, undefined, t295777, uint32_t(2)); }))))), Value(0.025), TX(17807), Value(0.0)}; invoke(t295772, NM(472), SITE(200605), t295773, uint32_t(6)); }); });
} }
{ Value a2_120805 = element(b_120773, 0.0);
for (; ({ Value t295779 = a2_120805; less(t295779, element(b_120773, 1.0), 0); }); (void)(a2_120805 = add(a2_120805, Value(0.16)))) {
if (((std::fabs(num(add(a2_120805, Value(1.55)))) > 0.16) && (std::fabs((num(a2_120805) - 1.55)) > 0.12))) {
(void)({ const Value t295780 = p_120797; ({ const Value t295781[] = {a2_120805, Value(({ double t295783 = (1.14 + (0.06 * std::sin((num(a2_120805) * 3.0)))); (t295783 + (0.03 * num(({ const Value t295782[] = {Value(44.0), Value(Jround((num(a2_120805) * 9.0)))}; call(G.hash_268, undefined, t295782, uint32_t(2)); })))); })), Value(0.11), W9_120775, Value(0.0)}; invoke(t295780, NM(171), SITE(200606), t295781, uint32_t(5)); }); });
}
} }
{ double a2_120806 = std::ceil(num(element(b_120773, 0.0)));
for (; ({ double t295785 = a2_120806; less(Value(t295785), element(b_120773, 1.0), 0); }); (void)(a2_120806 = (a2_120806 + 1.5))) {
(void)({ const Value t295786 = p_120797; ({ const Value t295787[] = {Value((a2_120806 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W9_120775, Value(0.0), Value(0.04)}; invoke(t295786, NM(61), SITE(200607), t295787, uint32_t(7)); }); });
} }
for (Walk t295788(listed({Value(0.42), Value(0.92)})); t295788.next();) { Value y_120807 = t295788.now();
(void)({ const Value t295789 = p_120797; ({ const Value t295790[] = {listed({listed({element(b_120773, 0.0), y_120807}), listed({element(b_120773, 1.0), y_120807})}), W9_120775, Value(0.045)}; invoke(t295789, NM(117), SITE(200608), t295790, uint32_t(3)); }); });
}
(void)({ const Value t295791 = p_120797; ({ const Value t295792[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W9_120775, Value(0.0), Value(0.07)}; invoke(t295791, NM(61), SITE(200609), t295792, uint32_t(7)); }); });
(void)({ const Value t295793 = p_120797; ({ const Value t295794[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W9_120775, Value(0.0), Value(0.05)}; invoke(t295793, NM(61), SITE(200610), t295794, uint32_t(7)); }); });
(void)({ const Value t295795 = p_120797; ({ const Value t295796[] = {TX(17808), W9_120775, Value(0.0)}; invoke(t295795, NM(473), SITE(200611), t295796, uint32_t(3)); }); });
return undefined;
}
// burst 188105
Value w22588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120872 = c[0]; Value u_120873 = c[1]; const Value t295919 = listOf(c[2]); Value at19_120874 = element(t295919, 0.0); Value a2_120875 = element(t295919, 1.0); Value b_120876 = element(t295919, 2.0); Value r4_120877 = element(t295919, 3.0); Value col_120878 = element(t295919, 4.0); 
double n3_120879 = 38.0; Value c2_120880 = glue({TX(470), col_120878, TX(22)});
if (less(u_120873, Value(0.5), 0)) {
(void)({ const Value t295920 = p_120872; ({ const Value t295921[] = {a2_120875, b_120876, Value(({ double t295922 = (num(r4_120877) * 0.7); (t295922 * num(add(Value(0.4), u_120873))); })), col_120878, Value((0.5 * (1.0 - (num(u_120873) / 0.5))))}; invoke(t295920, NM(470), SITE(200692), t295921, uint32_t(5)); }); });
}
{ double i_120881 = 0.0;
for (; (i_120881 < n3_120879); (i_120881 = (i_120881 + 1.0))) {
{
double e_120882 = ({ double t295926 = ({ double t295924 = (i_120881 / n3_120879); (t295924 * num(G.TAU86_6526)); }); (t295926 + (num(({ const Value t295925[] = {Value(double(i32((num(at19_120874) * 10.0)) | i32(0.0))), Value(i_120881)}; call(G.hash_268, undefined, t295925, uint32_t(2)); })) * 0.2)); }); double v_120883 = (num(r4_120877) * (0.62 + (0.42 * num(({ const Value t295927[] = {Value(51.0), Value(i_120881), Value(double(i32((num(at19_120874) * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t295927, uint32_t(3)); }))))); double life_120884 = (1.35 + (0.7 * num(({ const Value t295928[] = {Value(52.0), Value(i_120881)}; call(G.hash_268, undefined, t295928, uint32_t(2)); })))); double q2_120885 = (num(u_120873) / life_120884);
if ((q2_120885 >= 1.0)) {
continue;
}

(void)({ const Value t295929 = p_120872; ({ const Value t295930[] = {Value(Jpow((1.0 - q2_120885), 0.8)), Value(function(w22590, "", 1, {u_120873, c2_120880, a2_120875, Value(e_120882), Value(v_120883), b_120876}, 2))}; invoke(t295929, NM(1200), SITE(200693), t295930, uint32_t(2)); }); });
}
} }
return undefined;
}
// heardpump 188692
Value w22674(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121206 = c[0]; 
return made(SHAPE(3099), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6576, listed({listed({Value(0.4), TX(14532), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14533), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14534), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(5031), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w22675, "back", 3, {q2_121206}, 2)), Value(function(w22676, "live", 2, {q2_121206}, 2))});
}
// function 188706
Value w22677(const Call& c) { Globals& G = *now_; (void)c;   const double a2_121218 = num(c.fn->held_()[0]); const Value how_121212 = c.fn->held_()[1]; const Value t_121211 = c.fn->held_()[2];  Value p2_121219 = c[0]; 
return ({ const Value t296733[] = {p2_121219, Value(a2_121218), element(how_121212, 2.0), made(SHAPE(3098), {t_121211, element(how_121212, 3.0), (less(t_121211, Value(3.0), 0) ? TX(509) : ({ const Value t296734 = element(how_121212, 4.0); truthy(t296734) ? t296734 : TX(634); }))})}; call(G.man2_6559, undefined, t296733, uint32_t(4)); });
}
// live 188858
Value w22701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_121277 = c.fn->held_()[0];  Value p_121285 = c[0]; Value t_121286 = c[1]; 
double a2_121287 = 4.9; double l_121288 = ((a2_121287 - (num(({ const Value t296878[] = {get(q2_121277, NM(2938), SITE(201123))}; call(G.long3_6561, undefined, t296878, uint32_t(1)); })) / 2.0)) - 0.25); double up6_121289 = (num(({ const Value t296879[] = {t_121286, Value(4.6), Value(5.4)}; call(G.st5_6506, undefined, t296879, uint32_t(3)); })) * 0.75); Value c2_121290 = ({ const Value t296880[] = {self, get(q2_121277, NM(2938), SITE(201124)), get(p_121285, NM(152), SITE(201125))}; call(G.sheeted_6584, undefined, t296880, uint32_t(3)); });
(void)({ const Value t296881 = p_121285; ({ const Value t296882[] = {Value(a2_121287), Value((num(({ const Value t296883[] = {get(q2_121277, NM(2938), SITE(201126))}; call(G.long3_6561, undefined, t296883, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t296881, NM(239), SITE(201127), t296882, uint32_t(4)); }); });
if (truthy(up6_121289)) {
(void)({ const Value t296884[] = {p_121285, get(q2_121277, NM(2938), SITE(201128)), Value(a2_121287), Value(1.0)}; call(G.auto_6563, undefined, t296884, uint32_t(4)); });
}
double lift6_121291 = ((l_121288 + 0.1) + (0.9 * up6_121289));
if (truthy(up6_121289)) {
{
(void)({ const Value t296885 = get(p_121285, NM(7), SITE(201129)); invoke(t296885, NM(35), SITE(201130), nullptr, uint32_t(0)); });
(void)({ const Value t296886 = get(p_121285, NM(7), SITE(201131)); invoke(t296886, NM(119), SITE(201132), nullptr, uint32_t(0)); });
(void)({ const Value t296887 = get(p_121285, NM(7), SITE(201133)); ({ const Value t296888[] = {Value((lift6_121291 + (0.3 * up6_121289))), Value((-0.3))}; invoke(t296887, NM(326), SITE(201134), t296888, uint32_t(2)); }); });
(void)({ const Value t296889 = get(p_121285, NM(7), SITE(201135)); ({ const Value t296890[] = {Value((lift6_121291 + (0.75 * up6_121289))), Value(0.55)}; invoke(t296889, NM(276), SITE(201136), t296890, uint32_t(2)); }); });
(void)({ const Value t296891 = get(p_121285, NM(7), SITE(201137)); ({ const Value t296892[] = {Value((l_121288 + 0.2)), Value(1.05)}; invoke(t296891, NM(276), SITE(201138), t296892, uint32_t(2)); }); });
(void)({ const Value t296893 = get(p_121285, NM(7), SITE(201139)); ({ const Value t296894[] = {Value((l_121288 - 0.4)), Value(2.6)}; invoke(t296893, NM(276), SITE(201140), t296894, uint32_t(2)); }); });
(void)({ const Value t296895 = get(p_121285, NM(7), SITE(201141)); ({ const Value t296896[] = {Value(11.0), Value(2.6)}; invoke(t296895, NM(276), SITE(201142), t296896, uint32_t(2)); }); });
(void)({ const Value t296897 = get(p_121285, NM(7), SITE(201143)); ({ const Value t296898[] = {Value(11.0), Value((-0.3))}; invoke(t296897, NM(276), SITE(201144), t296898, uint32_t(2)); }); });
(void)({ const Value t296899 = get(p_121285, NM(7), SITE(201145)); invoke(t296899, NM(277), SITE(201146), nullptr, uint32_t(0)); });
(void)({ const Value t296900 = get(p_121285, NM(7), SITE(201147)); invoke(t296900, NM(121), SITE(201148), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t296901[] = {p_121285, Value(a2_121287), Value(0.0), Value(function(w22702, "", 2, {c2_121290}, 2))}; call(G.px2_6431, undefined, t296901, uint32_t(4)); });
if (truthy(up6_121289)) {
{
(void)({ const Value t296902 = get(p_121285, NM(7), SITE(201149)); invoke(t296902, NM(40), SITE(201150), nullptr, uint32_t(0)); });
(void)({ const Value t296903 = p_121285; ({ const Value t296904[] = {listed({listed({Value((lift6_121291 + (0.3 * up6_121289))), Value((-0.02))}), listed({Value((lift6_121291 + (0.75 * up6_121289))), Value(0.55)}), listed({Value((l_121288 + 0.25)), Value(1.05)}), listed({Value((l_121288 + 0.12)), Value(0.92)}), listed({Value((l_121288 + 0.3)), Value(0.62)})}), TX(17941), G.INK21_6549}; invoke(t296903, NM(124), SITE(201151), t296904, uint32_t(3)); }); });
}
}
double f3_121292 = ({ double t296906 = (0.05 * num(({ const Value t296905[] = {Value((num(t_121286) * 3.1))}; call(G.sin10_6554, undefined, t296905, uint32_t(1)); }))); (t296906 * (less(t_121286, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t296907 = p_121285; ({ const Value t296908[] = {listed({listed({Value(((a2_121287 + (num(({ const Value t296909[] = {get(q2_121277, NM(2938), SITE(201152))}; call(G.long3_6561, undefined, t296909, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_121287 + (num(({ const Value t296910[] = {get(q2_121277, NM(2938), SITE(201153))}; call(G.long3_6561, undefined, t296910, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_121287 + (num(({ const Value t296911[] = {get(q2_121277, NM(2938), SITE(201154))}; call(G.long3_6561, undefined, t296911, uint32_t(1)); })) / 2.0)) + 0.42) + f3_121292)), Value((0.14 + f3_121292))}), listed({Value(((a2_121287 + (num(({ const Value t296912[] = {get(q2_121277, NM(2938), SITE(201155))}; call(G.long3_6561, undefined, t296912, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17942), G.INK21_6549}; invoke(t296907, NM(124), SITE(201156), t296908, uint32_t(3)); }); });
(void)({ const Value t296913[] = {p_121285, t_121286, TX(3637), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_121288 - 0.32))}), listed({Value(9.0), Value((l_121288 - 0.32))})}), (less(t_121286, Value(4.4), 0) ? made(SHAPE(636), {TX(636)}) : made(SHAPE(1041), {made(SHAPE(1716), {listed({({ const Value t296914[] = {Value(0.2), Value(0.5), Value((up6_121289 / 0.75))}; call(G.mix37_6551, undefined, t296914, uint32_t(3)); }), ({ const Value t296915[] = {Value((-0.5)), Value((-0.36)), Value((up6_121289 / 0.75))}; call(G.mix37_6551, undefined, t296915, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk4_6560, undefined, t296913, uint32_t(5)); });
return undefined;
}
// function 189207
Value w22761(const Call& c) { (void)c;   const double u_121428 = num(c.fn->held_()[0]); const Value k_121427 = c.fn->held_()[1];  Value x_121429 = c[0]; Value m3_121430 = c[1]; 
{ double i_121431 = 0.0;
for (; (i_121431 < 5.0); (i_121431 = (i_121431 + 1.0))) {
{
double v_121432 = (u_121428 - (i_121431 * 0.05));
if ((v_121432 > 0.0)) {
(void)({ double t297338 = ((-(0.12 + ((v_121432 * 1.0) * num(k_121427)))) * num(m3_121430)); double t297339 = ((-((0.1 * i_121431) + ((0.7 * v_121432) * v_121432))) * num(m3_121430)); double t297340 = (((0.06 + (0.24 * v_121432)) * num(k_121427)) * num(m3_121430)); Value t297341 = listed({Value(222.0), Value(224.0), Value(222.0)}); f417(x_121429, Value(t297338), Value(t297339), t297340, t297341, Value(((0.7 * (1.0 - u_121428)) * Jmin(1.0, (v_121432 * 9.0)))), Value(i_121431)); });
}
}
} }
return undefined;
}
// function 189437
Value w22798(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121534 = c[0]; 
(void)({ const Value t297654 = p2_121534; ({ const Value t297655[] = {TX(18042), TX(18043), G.INK21_6549, Value(0.01)}; invoke(t297654, NM(473), SITE(201405), t297655, uint32_t(4)); }); });
(void)({ const Value t297656 = p2_121534; ({ const Value t297657[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4471), G.INK21_6549, Value(0.008)}; invoke(t297656, NM(61), SITE(201406), t297657, uint32_t(7)); }); });
(void)({ const Value t297658 = p2_121534; ({ const Value t297659[] = {Value(0.04), Value(0.06), Value(0.03), TX(4471), G.INK21_6549, Value(0.008)}; invoke(t297658, NM(171), SITE(201407), t297659, uint32_t(6)); }); });
return undefined;
}
// HALL4 190169
Value w22890(const Call& c) { (void)c;     Value kind3_121880 = c[0]; 
return made(SHAPE(1194), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4710), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w22891, "back", 4, {}, 2)), Value(function(w22894, "live", 3, {kind3_121880}, 2)), Value(function(w22895, "over", 1, {}, 2))});
}
// function 190317
Value w22917(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121952 = c[0]; 
(void)({ const Value t298568 = p2_121952; ({ const Value t298569[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(18196), G.INK22_6604, Value(0.002), Value(0.0016)}; invoke(t298568, NM(61), SITE(201934), t298569, uint32_t(8)); }); });
{ double i_121953 = 0.0;
for (; (i_121953 < 14.0); (i_121953 = (i_121953 + 1.0))) {
(void)({ const Value t298571 = p2_121952; ({ const Value t298572[] = {listed({listed({Value(0.01), Value((0.285 - (i_121953 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_121953 * 0.02)))})}), TX(18197), Value(0.0008)}; invoke(t298571, NM(117), SITE(201935), t298572, uint32_t(3)); }); });
} }
(void)({ const Value t298573 = p2_121952; ({ const Value t298574[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(18198), Value(0.001)}; invoke(t298573, NM(117), SITE(201936), t298574, uint32_t(3)); }); });
for (Walk t298575(listed({Value(0.1), Value(0.2)})); t298575.next();) { Value a2_121954 = t298575.now();
(void)({ const Value t298576 = p2_121952; ({ const Value t298577[] = {listed({listed({a2_121954, Value(0.0)}), listed({a2_121954, Value(0.32)})}), TX(18199), Value(0.0016)}; invoke(t298576, NM(117), SITE(201937), t298577, uint32_t(3)); }); });
}
(void)({ const Value t298578 = p2_121952; ({ const Value t298579[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(18199), Value(0.0016)}; invoke(t298578, NM(117), SITE(201938), t298579, uint32_t(3)); }); });
(void)({ const Value t298580[] = {p2_121952, TX(18200), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_6648, undefined, t298580, uint32_t(5)); });
(void)({ const Value t298581[] = {p2_121952, TX(18201), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_6648, undefined, t298581, uint32_t(5)); });
(void)({ const Value t298582[] = {p2_121952, TX(18202), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_6648, undefined, t298582, uint32_t(5)); });
(void)({ const Value t298583[] = {p2_121952, TX(18203), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_6648, undefined, t298583, uint32_t(5)); });
(void)({ const Value t298584[] = {p2_121952, TX(18204), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_6648, undefined, t298584, uint32_t(5)); });
(void)({ const Value t298585[] = {p2_121952, TX(18205), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_6648, undefined, t298585, uint32_t(5)); });
(void)({ const Value t298586 = p2_121952; ({ const Value t298587[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(18206), Value(0.003)}; invoke(t298586, NM(117), SITE(201939), t298587, uint32_t(3)); }); });
(void)({ const Value t298588 = p2_121952; ({ const Value t298589[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(18206), Value(0.003)}; invoke(t298588, NM(117), SITE(201940), t298589, uint32_t(3)); }); });
return undefined;
}
// function 191192
Value w23057(const Call& c) { Globals& G = *now_; (void)c;   const Value w_122282 = c.fn->held_()[0]; const Value k_122286 = c.fn->held_()[1]; const Value o_122284 = c.fn->held_()[2];  Value p2_122287 = c[0]; 
(void)({ Arr* t299708 = array(4); t299708->push(p2_122287); t299708->push(Value((num(w_122282) / num(k_122286)))); t299708->push(Value(0.12)); spread(t299708, ({ const Value t299709 = get(o_122284, NM(2528), SITE(202419)); truthy(t299709) ? t299709 : Value(array()); })); const Value t299708r = call(G.hills4_6613, undefined, t299708->a, uint32_t(t299708->n)); keep(t299708); t299708r; });
(void)({ const Value t299710[] = {p2_122287, Value((num(w_122282) / num(k_122286))), Value(0.08), get(o_122284, NM(475), SITE(202420))}; call(G.trees2_6614, undefined, t299710, uint32_t(4)); });
return undefined;
}
// what 191921
Value w23218(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122798 = c[0]; 
(void)({ const Value t300913 = get(p2_122798, NM(7), SITE(202974)); invoke(t300913, NM(35), SITE(202975), nullptr, uint32_t(0)); });
(void)({ const Value t300914 = get(p2_122798, NM(7), SITE(202976)); ({ const Value t300915[] = {Value(0.56), Value((-0.3))}; invoke(t300914, NM(187), SITE(202977), t300915, uint32_t(2)); }); });
(void)({ const Value t300916 = get(p2_122798, NM(7), SITE(202978)); ({ const Value t300917[] = {Value((-0.35))}; invoke(t300916, NM(279), SITE(202979), t300917, uint32_t(1)); }); });
(void)({ const Value t300918 = p2_122798; ({ const Value t300919[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_6604, Value(0.034)}; invoke(t300918, NM(472), SITE(202980), t300919, uint32_t(7)); }); });
(void)({ const Value t300920 = p2_122798; ({ const Value t300921[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18602), Value(0.024)}; invoke(t300920, NM(472), SITE(202981), t300921, uint32_t(7)); }); });
(void)({ const Value t300922 = get(p2_122798, NM(7), SITE(202982)); invoke(t300922, NM(40), SITE(202983), nullptr, uint32_t(0)); });
return undefined;
}
// subtract 191987
Value w23232(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122845 = c[0]; 
return ({ const Value t301007[] = {Value(0.56), Value(0.0), Value(function(w23233, "", 3, {}, 2)), made(SHAPE(3184), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(1142), Value((-8.0)), Value(0.5)})}), Value(function(w23234, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t301007, uint32_t(4)); });
}
// function 192075
Value w23248(const Call& c) { (void)c;     Value a2_122887 = c[0]; Value b_122888 = c[1]; 
return Value(({ Value t301138 = element(a2_122887, 0.0); (num(t301138) - num(element(b_122888, 0.0))); }));
}
// LINE5 192469
Value w23298(const Call& c) { (void)c;     Value l_123014 = c[0]; Value w_123015 = c[1]; Value h4_123016 = c[2]; Value pad3_123017 = c[3]; Value flat12_123018 = c[4]; 
Value xs_123019 = ({ const Value t301651 = l_123014; ({ const Value t301652[] = {Value(function(w23299, "", 1, {}, 2))}; invoke(t301651, NM(16), SITE(203664), t301652, uint32_t(1)); }); }); Value ys_123020 = ({ const Value t301653 = l_123014; ({ const Value t301654[] = {Value(function(w23300, "", 1, {}, 2))}; invoke(t301653, NM(16), SITE(203665), t301654, uint32_t(1)); }); }); double x02_123021 = num(({ const Value t301655 = global(NM(14), SITE(203666)); ({ Arr* t301656 = array(1); spread(t301656, xs_123019); const Value t301656r = invoke(t301655, NM(134), SITE(203667), t301656->a, uint32_t(t301656->n)); keep(t301656); t301656r; }); })); double y02_123022 = num(({ const Value t301657 = global(NM(14), SITE(203668)); ({ Arr* t301658 = array(1); spread(t301658, ys_123020); const Value t301658r = invoke(t301657, NM(134), SITE(203669), t301658->a, uint32_t(t301658->n)); keep(t301658); t301658r; }); })); double k_123023 = (truthy(flat12_123018) ? 1.0 : ({ double t301665 = ({ double t301661 = (num(w_123015) - (2.0 * num(pad3_123017))); (t301661 / Jmax(0.000001, (num(({ const Value t301659 = global(NM(14), SITE(203670)); ({ Arr* t301660 = array(1); spread(t301660, xs_123019); const Value t301660r = invoke(t301659, NM(130), SITE(203671), t301660->a, uint32_t(t301660->n)); keep(t301660); t301660r; }); })) - x02_123021))); }); Jmin(t301665, ({ double t301664 = (num(h4_123016) - (2.0 * num(pad3_123017))); (t301664 / Jmax(0.000001, (num(({ const Value t301662 = global(NM(14), SITE(203672)); ({ Arr* t301663 = array(1); spread(t301663, ys_123020); const Value t301663r = invoke(t301662, NM(130), SITE(203673), t301663->a, uint32_t(t301663->n)); keep(t301663); t301663r; }); })) - y02_123022))); })); }));
return ({ const Value t301666 = l_123014; ({ const Value t301667[] = {Value(function(w23301, "", 1, {pad3_123017, Value(x02_123021), Value(k_123023), Value(y02_123022)}, 2))}; invoke(t301666, NM(16), SITE(203674), t301667, uint32_t(1)); }); });
}
// start 192511
Value w23314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_123057 = c[0]; 
Value e_123058 = get(s2_123057, NM(2255), SITE(203744)); Value f3_123059 = ({ const Value t301742 = self; ({ const Value t301743[] = {s2_123057}; invoke(t301742, NM(1567), SITE(203745), t301743, uint32_t(1)); }); });
return made(SHAPE(3226), {get(s2_123057, NM(677), SITE(203746)), get(get(f3_123059, NM(1072), SITE(203747)), NM(2511), SITE(203748)), get(e_123058, NM(80), SITE(203749)), glue({get(e_123058, NM(91), SITE(203750)), TX(2835), ({ const Value t301744[] = {s2_123057}; call(G.dayOf3_5983, undefined, t301744, uint32_t(1)); })}), made(SHAPE(3227), {get(f3_123059, NM(2600), SITE(203751)), get(f3_123059, NM(995), SITE(203752)), get(e_123058, NM(516), SITE(203753)), get(get(f3_123059, NM(1072), SITE(203754)), NM(2011), SITE(203755)), get(get(f3_123059, NM(1072), SITE(203756)), NM(449), SITE(203757)), get(get(f3_123059, NM(1072), SITE(203758)), NM(459), SITE(203759)), get(get(get(f3_123059, NM(1072), SITE(203760)), NM(2511), SITE(203761)), NM(183), SITE(203762))})});
}
// function 192821
Value w23373(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123320 = c[0]; 
(void)({ const Value t302341 = p2_123320; ({ const Value t302342[] = {Value((-0.15)), Value(0.0), Value(0.3), Value(0.035), TX(18823), G.INK23_6687, Value(0.008)}; invoke(t302341, NM(61), SITE(204162), t302342, uint32_t(7)); }); });
(void)({ const Value t302343 = p2_123320; ({ const Value t302344[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.1), Value(0.035)}), listed({Value(0.025), Value(0.48)}), listed({Value((-0.025)), Value(0.48)})}), TX(18824), G.INK23_6687, Value(0.01)}; invoke(t302343, NM(124), SITE(204163), t302344, uint32_t(4)); }); });
(void)({ const Value t302345 = p2_123320; ({ const Value t302346[] = {listed({listed({Value((-0.073)), Value(0.17)}), listed({Value(0.073), Value(0.17)}), listed({Value(0.05), Value(0.3)}), listed({Value((-0.05)), Value(0.3)})}), TX(6411), Value(0.0)}; invoke(t302345, NM(124), SITE(204164), t302346, uint32_t(3)); }); });
return undefined;
}
// function 193003
Value w23416(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123451 = c[0]; 
(void)({ const Value t302590[] = {p2_123451, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6701, undefined, t302590, uint32_t(4)); });
(void)({ const Value t302591 = p2_123451; ({ const Value t302592[] = {Value(0.3), Value(0.74), Value(function(w23417, "", 1, {}, 2))}; invoke(t302591, NM(638), SITE(204263), t302592, uint32_t(3)); }); });
(void)({ const Value t302593 = p2_123451; ({ const Value t302594[] = {Value(0.62), Value(0.74), Value(function(w23418, "", 1, {}, 2))}; invoke(t302593, NM(638), SITE(204264), t302594, uint32_t(3)); }); });
return undefined;
}
// draw 193255
Value w23460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(204419)))) {
(void)({ const Value t302898 = self; invoke(t302898, NM(4460), SITE(204420), nullptr, uint32_t(0)); });
}
Value E2_123568 = get(self, NM(679), SITE(204421)); Value x_123569 = get(self, NM(7), SITE(204422)); Value t_123570 = ({ const Value t302899 = self; invoke(t302899, NM(219), SITE(204423), nullptr, uint32_t(0)); }); Value p_123571 = ({ const Value t302900[] = {x_123569, get(self, NM(1424), SITE(204424))}; construct(G.Pen10_6685, t302900, uint32_t(2)); }); Value at19_123572 = Value(function(w23461, "at19", 1, {p_123571, self}, 2));
(void)({ const Value t302901 = x_123569; ({ const Value t302902[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t302901, NM(118), SITE(204425), t302902, uint32_t(6)); }); });
(void)({ const Value t302903 = TX(493); set(x_123569, NM(468), t302903, SITE(204426)); t302903; });
(void)({ const double t302904 = 1.0; set(x_123569, NM(30), Value(t302904), SITE(204427)); t302904; });
(void)({ const Value t302905 = x_123569; ({ const Value t302906[] = {get(self, NM(456), SITE(204428)), Value(0.0), Value(0.0)}; invoke(t302905, NM(47), SITE(204429), t302906, uint32_t(3)); }); });
(void)({ const Value t302907[] = {Value(function(w23462, "", 1, {E2_123568, t_123570}, 2))}; call(at19_123572, undefined, t302907, uint32_t(1)); });
(void)({ const Value t302908 = TX(2069); set(x_123569, NM(468), t302908, SITE(204430)); t302908; });
(void)({ const Value t302909 = x_123569; ({ const Value t302910[] = {get(self, NM(189), SITE(204431)), Value(0.0), Value(0.0)}; invoke(t302909, NM(47), SITE(204432), t302910, uint32_t(3)); }); });
(void)({ const Value t302911 = TX(493); set(x_123569, NM(468), t302911, SITE(204433)); t302911; });
if (truthy(get(E2_123568, NM(159), SITE(204434)))) {
(void)({ const Value t302912[] = {Value(function(w23463, "", 1, {E2_123568, t_123570}, 2))}; call(at19_123572, undefined, t302912, uint32_t(1)); });
}
return undefined;
}
// constructor 193338
Value w23480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_123597 = c[0]; Value app_123598 = c[1]; 
(void)({ const Value t302960 = el2_123597; set(self, NM(547), t302960, SITE(204478)); t302960; });
(void)({ const Value t302961 = app_123598; set(self, NM(3871), t302961, SITE(204479)); t302961; });
(void)({ Value t302963 = ({ const Value t302962 = get(app_123598, NM(292), SITE(204480)); truthy(t302962) ? t302962 : get(app_123598, NM(1516), SITE(204481)); }); f5763(t302963, get(app_123598, NM(4448), SITE(204482))); });
(void)({ const Value t302964[] = {G.own7_5164}; call(G.useNames_5757, undefined, t302964, uint32_t(1)); });
(void)({ const Value t302971 = ({ const Value t302969 = ({ const Value t302967 = ({ const Value t302965[] = {({ const Value t302966[] = {TX(18879), TX(13947)}; construct(global(NM(3575), SITE(204484)), t302966, uint32_t(2)); })}; call(global(NM(1329), SITE(204483)), undefined, t302965, uint32_t(1)); }); ({ const Value t302968[] = {Value(function(w23481, "", 1, {}, 2))}; invoke(t302967, NM(1340), SITE(204485), t302968, uint32_t(1)); }); }); ({ const Value t302970[] = {Value(function(w23482, "", 1, {}, 2))}; invoke(t302969, NM(1340), SITE(204486), t302970, uint32_t(1)); }); }); ({ const Value t302972[] = {Value(function(w23483, "", 0, {}, 2))}; invoke(t302971, NM(2830), SITE(204487), t302972, uint32_t(1)); }); });
(void)({ const Value t302973 = listed({TX(3167)}); set(self, NM(81), t302973, SITE(204488)); t302973; });
(void)({ const Value t302974 = Value(object()); set(self, NM(1991), t302974, SITE(204489)); t302974; });
if (!truthy(({ const Value t302975 = global(NM(5), SITE(204490)); ({ const Value t302976[] = {TX(18880)}; invoke(t302975, NM(4481), SITE(204491), t302976, uint32_t(1)); }); }))) {
{
Value s2_123601 = ({ const Value t302977 = global(NM(5), SITE(204492)); ({ const Value t302978[] = {TX(18881)}; invoke(t302977, NM(41), SITE(204493), t302978, uint32_t(1)); }); });
(void)({ const Value t302979 = TX(18880); set(s2_123601, NM(80), t302979, SITE(204494)); t302979; });
(void)({ const Value t302989 = ({ Value t302988 = ({ Value t302987 = ({ Value t302986 = ({ Value t302985 = ({ Value t302984 = ({ Value t302983 = ({ Value t302982 = ({ Value t302981 = ({ Value t302980 = G.CSS10_6753; add(t302980, G.CSS_6360); }); add(t302981, G.CSS2_6411); }); add(t302982, G.CSS3_6485); }); add(t302983, G.CSS4_6517); }); add(t302984, G.CSS5_6542); }); add(t302985, G.CSS6_6556); }); add(t302986, G.CSS7_6671); }); add(t302987, G.CSS8_6681); }); add(t302988, G.CSS9_6710); }); set(s2_123601, NM(109), t302989, SITE(204495)); t302989; });
(void)({ const Value t302990 = get(global(NM(5), SITE(204496)), NM(255), SITE(204497)); ({ const Value t302991[] = {s2_123601}; invoke(t302990, NM(2565), SITE(204498), t302991, uint32_t(1)); }); });
}
}
(void)({ const Value t302992 = G.h3_6751; set(self, NM(477), t302992, SITE(204499)); t302992; });
(void)({ const Value t302993 = G.bars6_6757; set(self, NM(4479), t302993, SITE(204500)); t302993; });
(void)({ const Value t302995 = ({ const Value t302994[] = {self}; construct(G.RoadPages_6684, t302994, uint32_t(1)); }); set(self, NM(670), t302995, SITE(204501)); t302995; });
(void)({ const Value t302997 = ({ const Value t302996[] = {app_123598}; construct(G.ShopView_6362, t302996, uint32_t(1)); }); set(self, NM(606), t302997, SITE(204502)); t302997; });
(void)({ const Value t302999 = ({ const Value t302998[] = {app_123598, el2_123597, get(get(self, NM(606), SITE(204503)), NM(1122), SITE(204504))}; construct(G.FilmView_6414, t302998, uint32_t(3)); }); set(self, NM(744), t302999, SITE(204505)); t302999; });
(void)({ const Value t303002 = ({ const Value t303000[] = {({ Obj* t303001 = object(3); copyInto(t303001, app_123598); t303001->put(NM(477), G.h3_6751); t303001->put(NM(1122), get(get(self, NM(606), SITE(204506)), NM(1122), SITE(204507))); Value{t303001}; }), Value(function(w23484, "", 1, {self}, 2))}; construct(G.FirstEvening_6499, t303000, uint32_t(2)); }); set(self, NM(4482), t303002, SITE(204508)); t303002; });
(void)({ const Value t303005 = ({ const Value t303003[] = {({ Obj* t303004 = object(2); copyInto(t303004, app_123598); t303004->put(NM(1122), get(get(self, NM(606), SITE(204509)), NM(1122), SITE(204510))); Value{t303004}; })}; construct(G.LastWeek_6546, t303003, uint32_t(1)); }); set(self, NM(101), t303005, SITE(204511)); t303005; });
(void)({ const Value t303008 = ({ const Value t303006[] = {({ Obj* t303007 = object(2); copyInto(t303007, app_123598); t303007->put(NM(1122), get(get(self, NM(606), SITE(204512)), NM(1122), SITE(204513))); Value{t303007}; })}; construct(G.WeekCard_6588, t303006, uint32_t(1)); }); set(self, NM(219), t303008, SITE(204514)); t303008; });
(void)({ const Value t303011 = ({ const Value t303009[] = {({ Obj* t303010 = object(2); copyInto(t303010, app_123598); t303010->put(NM(1122), get(get(self, NM(606), SITE(204515)), NM(1122), SITE(204516))); Value{t303010}; })}; construct(G.RoadCard_6743, t303009, uint32_t(1)); }); set(self, NM(778), t303011, SITE(204517)); t303011; });
(void)({ const Value t303014 = ({ const Value t303012[] = {({ Obj* t303013 = object(3); copyInto(t303013, app_123598); t303013->put(NM(1122), get(get(self, NM(606), SITE(204518)), NM(1122), SITE(204519))); t303013->put(NM(1973), Value(function(w23485, "count", 1, {el2_123597}, 2))); Value{t303013}; })}; construct(G.Tin_6524, t303012, uint32_t(1)); }); set(self, NM(1899), t303014, SITE(204520)); t303014; });
(void)({ const Value t303017 = ({ const Value t303015[] = {el2_123597, ({ Obj* t303016 = object(9); copyInto(t303016, app_123598); t303016->put(NM(477), G.h3_6751); t303016->put(NM(1122), get(get(self, NM(606), SITE(204521)), NM(1122), SITE(204522))); t303016->put(NM(2220), Value(function(w23486, "ctx", 0, {self}, 2))); t303016->put(NM(1072), Value(function(w23487, "me", 0, {self}, 2))); t303016->put(NM(2217), Value(function(w23488, "scene", 1, {self}, 2))); t303016->put(NM(1449), Value(function(w23489, "after", 2, {self}, 2))); t303016->put(NM(1082), Value(function(w23490, "done", 2, {self}, 2))); t303016->put(NM(1818), Value(function(w23491, "closed", 0, {self}, 2))); Value{t303016}; })}; construct(G.StoryView_6673, t303015, uint32_t(2)); }); set(self, NM(2251), t303017, SITE(204523)); t303017; });
(void)({ const Value t303018 = get(el2_123597, NM(18), SITE(204524)); ({ const Value t303019[] = {TX(4836)}; invoke(t303018, NM(307), SITE(204525), t303019, uint32_t(1)); }); });
(void)({ const Value t303020 = el2_123597; ({ const Value t303021[] = {TX(4714), Value(function(w23492, "", 1, {self}, 2))}; invoke(t303020, NM(2572), SITE(204526), t303021, uint32_t(2)); }); });
(void)({ const Value t303022[] = {TX(18882), Value(function(w23493, "", 0, {el2_123597, self}, 2))}; call(global(NM(2572), SITE(204527)), undefined, t303022, uint32_t(2)); });
for (Walk t303023(listed({TX(5109), TX(5111), TX(5112), TX(18883)})); t303023.next();) { Value n3_123613 = t303023.now();
(void)({ const Value t303024 = el2_123597; ({ const Value t303025[] = {n3_123613, Value(function(w23494, "", 1, {n3_123613, app_123598}, 2)), Value(true)}; invoke(t303024, NM(2572), SITE(204528), t303025, uint32_t(3)); }); });
}
return self;
}
// function 193651
Value w23522(const Call& c) { (void)c;   const Value c2_123659 = c.fn->held_()[0];  Value x_123664 = c[0]; 
return Value(({ Value t303423 = get(x_123664, NM(80), SITE(204961)); equal(t303423, get(c2_123659, NM(2148), SITE(204962))); }));
}
// function 193877
Value w23595(const Call& c) { Globals& G = *now_; (void)c;     Value l_123823 = c[0]; 
return glue({TX(17600), ({ const Value t304026 = ({ const Value t304025[] = {l_123823}; call(G.h3_6751, undefined, t304025, uint32_t(1)); }); ({ const Value t304027[] = {regex(TX(18993), "g"), TX(18994)}; invoke(t304026, NM(1662), SITE(205648), t304027, uint32_t(2)); }); }), TX(66)});
}
// function 193913
Value w23616(const Call& c) { (void)c;     Value c2_123866 = c[0]; 
return get(c2_123866, NM(2191), SITE(205803));
}
// function 194024
Value w23676(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more8_123989 = c.fn->held_()[0];   
return ({ const Value t304548 = ({ const Value t304546 = more8_123989; ({ const Value t304547[] = {Value(function(w23677, "", 1, {self}, 2))}; invoke(t304546, NM(16), SITE(206170), t304547, uint32_t(1)); }); }); ({ const Value t304549[] = {TX(2)}; invoke(t304548, NM(17), SITE(206171), t304549, uint32_t(1)); }); });
}
// unpark 195351
Value w23816(const Call& c) { Globals& G = *now_; (void)c;     Value t_124212 = c[0]; 
if (truthy(({ const Value t305589 = ({ const Value t305588 = ({ const bool t305587 = !truthy(G.handOn_6891); t305587 ? Value(t305587) : G.aided_6843; }); truthy(t305588) ? t305588 : Value(G.pulled_6896); }); truthy(t305589) ? t305589 : Value((!G.handSelf_6894 && less(G.drawn_6913, Value(0.0), 1))); }))) {
return undefined;
}
Value g_124213 = get(t_124212, NM(38), SITE(207189));
if (!truthy(g_124213)) {
(void)(G.heldIn_6911 = Value(0.0));
}
if (!G.handSelf_6894) {
{
if ((((((!equal(get(G.S43_6792, NM(1230), SITE(207190)), TX(52)) && less(get(G.S43_6792, NM(2027), SITE(207191)), Value(0.05), 1)) && !equal(g_124213, Value(0.0))) && less(get(G.S43_6792, NM(2152), SITE(207192)), Value(0.6), 0)) && less(get(t_124212, NM(2543), SITE(207193)), Value(0.0), 1)) && (std::fabs(num(get(t_124212, NM(1992), SITE(207194)))) < 4.0))) {
(void)({ const Value t305590[] = {Value(false)}; call(G.hand6_6895, undefined, t305590, uint32_t(1)); });
}
return undefined;
}
}
double up6_124214 = (num(({ const Value t305594 = ({ Value t305592; t305592 = ({ const Value t305593 = get(G.tour_7109, NM(504), SITE(207195)); if (t305593.none()) goto L305591; element(t305593, 0.0); }); L305591: t305592; }); truthy(t305594) ? t305594 : Value(0.0); })) * Jsign(num(g_124213)));
if (truthy((less(get(G.S43_6792, NM(2027), SITE(207202)), Value(0.05), 1) ? Value(((!equal(g_124213, Value(0.0)) && less(get(G.S43_6792, NM(2152), SITE(207196)), Value(0.6), 0)) && less(get(t_124212, NM(2543), SITE(207197)), Value(0.0), 1))) : ({ const Value t305597 = ({ const bool t305596 = ((((!equal(g_124213, Value(0.0)) && !equal(g_124213, G.heldIn_6911)) && !truthy(get(t_124212, NM(2607), SITE(207198)))) && less(get(G.S43_6792, NM(2152), SITE(207199)), Value(0.6), 0)) && less(get(t_124212, NM(2543), SITE(207200)), Value(0.0), 1)); !t305596 ? Value(t305596) : ({ const Value t305595 = call(G.easy_6963, undefined, nullptr, uint32_t(0)); truthy(t305595) ? t305595 : get(G.S43_6792, NM(1905), SITE(207201)); }); }); !truthy(t305597) ? t305597 : Value((up6_124214 < 0.02)); })))) {
{
(void)(G.handSelf_6894 = false);
(void)({ const Value t305598[] = {Value(false)}; call(G.hand6_6895, undefined, t305598, uint32_t(1)); });
}
}
return undefined;
}
// function 195454
Value w23833(const Call& c) { Globals& G = *now_; (void)c;     Value k_124238 = c[0]; Value v_124239 = c[1]; 
return ({ const Value t305718 = G.host4_6773; ({ const Value t305719[] = {TX(3010), made(SHAPE(1211), {k_124238, v_124239})}; invoke(t305718, NM(2539), SITE(207275), t305719, uint32_t(2)); }); });
}
// function 195537
Value w23843(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6939 = Value(0.0));
(void)({ const Value t305773[] = {Value(false)}; call(G.power_6945, undefined, t305773, uint32_t(1)); });
return undefined;
}
// function 195976
Value w23917(const Call& c) { Globals& G = *now_; (void)c;     Value e_124308 = c[0]; 
if (!equal(get(G.S43_6792, NM(545), SITE(207692)), TX(3063))) {
(void)f23914(e_124308);
}
return undefined;
}
// level 196192
Value w23975(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19404), ({ const Value t306420 = ({ const Value t306418 = G.LEVELS3_4806; ({ const Value t306419[] = {Value(function(w23976, "", 2, {}, 2))}; invoke(t306418, NM(16), SITE(207927), t306419, uint32_t(1)); }); }); ({ const Value t306421[] = {TX(2)}; invoke(t306420, NM(17), SITE(207928), t306421, uint32_t(1)); }); }), TX(2849), (truthy(lengthOf(({ const Value t306423[] = {get(G.S43_6792, NM(677), SITE(207932)), call(G.ruled2_6876, undefined, nullptr, uint32_t(0))}; call(G.changed_4807, undefined, t306423, uint32_t(2)); }), SITE(207933))) ? glue({TX(19405), get(G.S43_6792, NM(677), SITE(207929)), TX(19406), get(({ Value t306422 = G.LEVELS3_4806; element(t306422, get(G.S43_6792, NM(677), SITE(207930))); }), NM(91), SITE(207931)), TX(5146)}) : TX(2)), TX(19407)});
}
// sound 196386
Value w24058(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306916 = ({ const bool t306911 = (equal(get(G.S43_6792, NM(2551), SITE(208335)), Value(0.9)) && !truthy(get(G.S43_6792, NM(2557), SITE(208336)))); !t306911 ? Value(t306911) : ({ const Value t306909 = ({ const Value t306907 = global(NM(50), SITE(208337)); ({ const Value t306908[] = {G.TALKS_6791}; invoke(t306907, NM(112), SITE(208338), t306908, uint32_t(1)); }); }); ({ const Value t306910[] = {Value(function(w24059, "", 1, {}, 2))}; invoke(t306909, NM(529), SITE(208339), t306910, uint32_t(1)); }); }); }); !truthy(t306916) ? t306916 : ({ const Value t306914 = ({ const Value t306912 = global(NM(50), SITE(208340)); ({ const Value t306913[] = {G.MIX3_6788}; invoke(t306912, NM(112), SITE(208341), t306913, uint32_t(1)); }); }); ({ const Value t306915[] = {Value(function(w24060, "", 1, {}, 2))}; invoke(t306914, NM(529), SITE(208342), t306915, uint32_t(1)); }); }); });
}
// writes 197445
Value w24204(const Call& c) { Globals& G = *now_; (void)c;     Value e_124671 = c[0]; Value d_124672 = c[1]; 
Value s2_124673 = get(e_124671, NM(114), SITE(209093)); bool big4_124674 = equal(get(e_124671, NM(80), SITE(209094)), TX(19734)); Value low9_124675 = ({ const bool t307776 = (!big4_124674 && less(lengthOf(s2_124673, SITE(209095)), Value(1.0), 1)); !t307776 ? Value(t307776) : ({ const Value t307772 = regex(TX(19783), "i"); ({ const Value t307773[] = {({ const Value t307774 = s2_124673; ({ const Value t307775[] = {Value((-2.0))}; invoke(t307774, NM(81), SITE(209096), t307775, uint32_t(1)); }); })}; invoke(t307772, NM(72), SITE(209097), t307773, uint32_t(1)); }); }); }); Value c2_124676 = ({ const Value t307779 = ({ const Value t307777 = s2_124673; ({ const Value t307778[] = {Value((-1.0))}; invoke(t307777, NM(74), SITE(209098), t307778, uint32_t(1)); }); }); invoke(t307779, NM(1697), SITE(209099), nullptr, uint32_t(0)); }); Value l_124677 = (big4_124674 ? ({ const Value t307780 = G.LETTERS2_7162; ({ const Value t307781[] = {Value(0.0), Value(26.0)}; invoke(t307780, NM(74), SITE(209100), t307781, uint32_t(2)); }); }) : G.LETTERS2_7162); Value n3_124678 = lengthOf(l_124677, SITE(209101));
if (equal(d_124672, TX(13))) {
(void)({ const Value t307784 = ({ const Value t307782 = s2_124673; ({ const Value t307783[] = {Value(0.0), Value((-1.0))}; invoke(t307782, NM(74), SITE(209102), t307783, uint32_t(2)); }); }); set(e_124671, NM(114), t307784, SITE(209103)); t307784; });
} else {
if (equal(d_124672, TX(9))) {
{
if (({ Value t307785 = lengthOf(s2_124673, SITE(209104)); less(t307785, (big4_124674 ? Value(4.0) : (less(get(e_124671, NM(4537), SITE(209106)), Value(0.0), 1) ? get(e_124671, NM(4537), SITE(209105)) : Value(18.0))), 0); })) {
(void)({ const Value t307789 = add(s2_124673, (truthy(({ const bool t307788 = (big4_124674 || !truthy(s2_124673)); t307788 ? Value(t307788) : ({ const Value t307786 = s2_124673; ({ const Value t307787[] = {TX(67)}; invoke(t307786, NM(202), SITE(209107), t307787, uint32_t(1)); }); }); })) ? TX(11873) : TX(72))); set(e_124671, NM(114), t307789, SITE(209108)); t307789; });
}
}
} else {
(void)({ const Value t307796 = (truthy(s2_124673) ? ({ Value t307795 = ({ const Value t307790 = s2_124673; ({ const Value t307791[] = {Value(0.0), Value((-1.0))}; invoke(t307790, NM(74), SITE(209109), t307791, uint32_t(2)); }); }); add(t307795, f24205(element(l_124677, Jmod(num(add(Value(({ double t307794 = Jmax(0.0, num(({ const Value t307792 = l_124677; ({ const Value t307793[] = {c2_124676}; invoke(t307792, NM(229), SITE(209110), t307793, uint32_t(1)); }); }))); (t307794 + (equal(d_124672, TX(286)) ? 1.0 : (-1.0))); })), n3_124678)), num(n3_124678))), low9_124675)); }) : TX(11873)); set(e_124671, NM(114), t307796, SITE(209111)); t307796; });
}
}
return undefined;
}
// ask2 198558
Value f24307(Box* t0_124796, Box* every2_124798, Box* id_124797, Box* ask2_124799) { Globals& G = *now_; 
Value n3_124800 = ({ const Value t308311 = global(NM(218), SITE(209536)); invoke(t308311, NM(219), SITE(209537), nullptr, uint32_t(0)); }); double dt_124801 = Jmin(0.1, ((num(n3_124800) - num(t0_124796->v)) / 1000.0));
(void)(t0_124796->v = n3_124800);
if (truthy(({ const Value t308312 = get(G.S43_6792, NM(1146), SITE(209538)); !truthy(t308312) ? t308312 : Value(!truthy(get(global(NM(5), SITE(209539)), NM(1167), SITE(209540)))); }))) {
{
(void)({ const Value t308313 = G.pad2_7180; ({ const Value t308314[] = {Value(dt_124801)}; invoke(t308313, NM(4540), SITE(209541), t308314, uint32_t(1)); }); });
if (truthy(get(G.pad2_7180, NM(220), SITE(209542)))) {
{
(void)call(G.footwork_7081, undefined, nullptr, uint32_t(0));
(void)({ Value t308318 = G.rum_7179; ({ const Value t308317 = ({ const Value t308316 = ({ Value t308315 = G.POWER3_5630; element(t308315, get(get(G.S43_6792, NM(2577), SITE(209543)), NM(3622), SITE(209544))); }); !t308316.none() ? t308316 : Value(1.0); }); set(t308318, NM(449), t308317, SITE(209545)); t308317; }); });
bool road7_124803 = equal(get(G.S43_6792, NM(1230), SITE(209546)), TX(3063));
(void)({ const Value t308319 = G.rum_7179; ({ const Value t308320[] = {get(G.host4_6773, NM(219), SITE(209547)), Value(dt_124801), made(SHAPE(3305), {({ const Value t308323 = get(G.S43_6792, NM(2558), SITE(209548)); !truthy(t308323) ? t308323 : ({ const Value t308321 = listed({TX(3063), TX(52), TX(2386)}); ({ const Value t308322[] = {get(G.S43_6792, NM(545), SITE(209549))}; invoke(t308321, NM(443), SITE(209550), t308322, uint32_t(1)); }); }); }), (road7_124803 ? get(G.tour_7109, NM(2201), SITE(209551)) : null)})}; invoke(t308319, NM(655), SITE(209552), t308320, uint32_t(3)); }); });
if (truthy(({ const bool t308324 = road7_124803; !t308324 ? Value(t308324) : get(G.tour_7109, NM(2201), SITE(209553)); }))) {
(void)({ const bool t308325 = false; set(get(G.tour_7109, NM(2201), SITE(209554)), NM(520), Value(t308325), SITE(209555)); t308325; });
}
}
}
}
}
double e_124802 = (truthy(({ const Value t308326 = get(G.pad2_7180, NM(220), SITE(209556)); !truthy(t308326) ? t308326 : Value(!truthy(get(global(NM(5), SITE(209557)), NM(1167), SITE(209558)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_124802), every2_124798->v)) {
{
(void)({ const Value t308327[] = {id_124797->v}; call(global(NM(2556), SITE(209559)), undefined, t308327, uint32_t(1)); });
(void)(id_124797->v = ({ const Value t308328[] = {ask2_124799->v, (every2_124798->v = Value(e_124802))}; call(global(NM(2559), SITE(209560)), undefined, t308328, uint32_t(2)); }));
}
}
return undefined;
}
Value w24307(const Call& c) { (void)c; Box* t0_124796 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every2_124798 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_124797 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_124799 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f24307(t0_124796, every2_124798, id_124797, ask2_124799)); }
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)w83, "loads.js:63 function"},
{(const void*)f107, "traffic.js:109 rlf"},
{(const void*)f138, "traffic.js:521 lug"},
{(const void*)f189, "bones.js:25 leg3"},
{(const void*)w229, "carpipes.js:25 function"},
{(const void*)f282, "carart.js:1457 parts4"},
{(const void*)f375, "sides.js:14 roof2"},
{(const void*)w413, "mould.js:43 function"},
{(const void*)f486, "germanyview.js:13 at19"},
{(const void*)w493, "germanyview.js:108 function"},
{(const void*)f525, "peoples.js:73 of4"},
{(const void*)w713, "road.js:38 function"},
{(const void*)w759, "road.js:203 function"},
{(const void*)f780, "road.js:236 q2"},
{(const void*)w880, "roadfine.js:62 function"},
{(const void*)w1066, "figure.js:215 pipe"},
{(const void*)w1112, "fauna.js:199 function"},
{(const void*)f1163, "wildkin.js:132 q2"},
{(const void*)w1205, "stationroom.js:81 function"},
{(const void*)f1249, "roadstop.js:29 at19"},
{(const void*)w1254, "roadstop.js:34 X"},
{(const void*)w1459, "stationlocal.js:124 function"},
{(const void*)g1533, "stationlocal.js:168 function"}, {(const void*)w1533, "stationlocal.js:168 function"},
{(const void*)w1664, "stationwild.js:61 function"},
{(const void*)g1761, "stationrest.js:73 function"}, {(const void*)w1761, "stationrest.js:73 function"},
{(const void*)w1801, "stationmoonrest.js:38 function"},
{(const void*)w1861, "stationmoon.js:20 function"},
{(const void*)f1910, "stationway.js:18 solids"},
{(const void*)g2029, "weather.js:233 fetchLive"}, {(const void*)w2029, "weather.js:233 fetchLive"},
{(const void*)f2294, "roadview.js:279 ocean"},
{(const void*)f2315, "roadview.js:388 cliffsides"},
{(const void*)f2331, "roadview.js:409 glowOver"},
{(const void*)f2449, "roadview.js:624 rested"}, {(const void*)w2449, "roadview.js:624 rested"},
{(const void*)f2532, "roadview.js:789 sign4"}, {(const void*)w2532, "roadview.js:789 sign4"},
{(const void*)f2628, "roadview.js:223 seaRaw"},
{(const void*)w2717, "roadview.js:924 function"},
{(const void*)w2863, "nevadaland.js:63 function"},
{(const void*)w3114, "asiaview.js:127 function"},
{(const void*)f3135, "asiaview.js:172 seen4"},
{(const void*)f3137, "asiaview.js:175 r4"},
{(const void*)f3232, "africaplaces.js:35 at19"},
{(const void*)w3259, "africaplaces.js:97 function"},
{(const void*)f3413, "moonlock.js:80 lockSounds"}, {(const void*)w3413, "moonlock.js:80 lockSounds"},
{(const void*)w3621, "mooncity.js:247 span"},
{(const void*)w3630, "moonsky.js:12 after"},
{(const void*)w3742, "dreamview.js:92 function"},
{(const void*)f3834, "japantokyo.js:77 half6"},
{(const void*)f3873, "japantokyo.js:161 townhouse_"}, {(const void*)w3873, "japantokyo.js:161 townhouse_"},
{(const void*)w3943, "japantowns.js:23 function"},
{(const void*)w3971, "japansights.js:43 function"},
{(const void*)w4054, "coarse.js:25 function"},
{(const void*)w4066, "coarse.js:53 function"},
{(const void*)f4094, "bridges.js:11 build4"},
{(const void*)f4098, "bridges.js:15 band7"},
{(const void*)w4147, "earth.js:65 function"},
{(const void*)w4178, "earth.js:84 function"},
{(const void*)w4203, "earth.js:101 function"},
{(const void*)w4206, "earth.js:102 function"},
{(const void*)f4211, "earth.js:118 bedOf2"},
{(const void*)w4253, "gorge.js:74 function"},
{(const void*)w4274, "stand.js:29 function"},
{(const void*)f4290, "sown.js:31 place9"},
{(const void*)w4329, "craters.js:10 function"},
{(const void*)f4342, "roofs.js:86 at19"},
{(const void*)f4464, "sites.js:317 own9"},
{(const void*)w4497, "mend.js:12 strips"},
{(const void*)w4573, "form3.js:17 function"},
{(const void*)w4586, "form3.js:39 function"},
{(const void*)f4727, "houses.js:13 clusters"},
{(const void*)f4817, "cast.js:51 L5"},
{(const void*)f4821, "meet.js:8 level2"},
{(const void*)f4848, "meet.js:67 handmade"},
{(const void*)f4858, "meet.js:18 slab4"},
{(const void*)f4924, "lines.js:7 X"},
{(const void*)f4933, "lines.js:17 up6"},
{(const void*)w4965, "cliffs.js:7 function"},
{(const void*)w4996, "wetland.js:17 function"},
{(const void*)w5096, "solid.js:39 function"},
{(const void*)w5106, "solid.js:49 function"},
{(const void*)w5165, "solid.js:81 function"},
{(const void*)f5273, "out.js:76 o"},
{(const void*)w5294, "moonview.js:28 function"},
{(const void*)w5306, "gl.js:342 lens3"},
{(const void*)f5376, "crash.js:131 face7"},
{(const void*)w5432, "rival.js:23 function"},
{(const void*)w5520, "board.js:131 function"},
{(const void*)w5583, "builder.js:111 function"},
{(const void*)w5642, "builder.js:53 unswap"},
{(const void*)f5682, "story.js:564 week2"}, {(const void*)w5682, "story.js:564 week2"},
{(const void*)w5739, "careerroad.js:37 enter"},
{(const void*)f5863, "career.js:535 clear2"},
{(const void*)f5917, "career.js:772 settle3"},
{(const void*)f5920, "career.js:788 drop4"},
{(const void*)w6031, "shopyard.js:26 function"},
{(const void*)w6047, "shoprudy.js:31 function"},
{(const void*)w6050, "shoprudy.js:33 function"},
{(const void*)w6063, "shoprudy.js:39 function"},
{(const void*)f6080, "shoprudy.js:48 bury"},
{(const void*)w6110, "shopmarta.js:22 function"},
{(const void*)f6112, "shopmarta.js:26 onStand"},
{(const void*)f6152, "shopollie.js:15 plan6"}, {(const void*)w6152, "shopollie.js:15 plan6"},
{(const void*)w6175, "shopollie.js:68 function"},
{(const void*)f6274, "shophome.js:15 put7"},
{(const void*)w6284, "shophome.js:50 function"},
{(const void*)w6315, "shophome.js:64 function"},
{(const void*)w6446, "shopshed.js:226 function"},
{(const void*)w6516, "shopshed.js:294 view"},
{(const void*)w6649, "shopacts.js:174 function"},
{(const void*)w6652, "shopacts.js:177 function"},
{(const void*)w6664, "shopvoice.js:19 function"},
{(const void*)w6724, "shopbig.js:15 view"},
{(const void*)w6876, "main.js:528 function"},
{(const void*)w6962, "units.js:25 back"},
{(const void*)w6974, "draw.js:35 tell"},
{(const void*)w7041, "draw.js:200 raced"},
{(const void*)w7058, "draw.js:227 glare"},
{(const void*)w7077, "draw.js:255 function"},
{(const void*)w7197, "dials2.js:72 function"},
{(const void*)w7247, "dials2.js:220 function"},
{(const void*)w7486, "dials.js:256 back"},
{(const void*)w7643, "dials.js:549 lit"},
{(const void*)w7652, "dials.js:572 spoken"},
{(const void*)w7722, "clocks.js:162 on"},
{(const void*)f7766, "clocks.js:248 ink2"}, {(const void*)w7766, "clocks.js:248 ink2"},
{(const void*)w7770, "clocks.js:267 shine"},
{(const void*)w7817, "report.js:17 function"},
{(const void*)w7857, "ready.js:12 function"},
{(const void*)w7880, "noise.js:8 noise2"},
{(const void*)f7940, "motion.js:126 bush3"},
{(const void*)w8005, "loads.js:24 spray"},
{(const void*)w8017, "loads.js:31 rod"},
{(const void*)f8028, "stands.js:16 g"},
{(const void*)w8030, "stands.js:18 function"},
{(const void*)w8070, "threewheel.js:62 built"},
{(const void*)w8104, "traffic.js:74 back"},
{(const void*)w8131, "traffic.js:129 face"},
{(const void*)w8273, "traffic.js:401 back"},
{(const void*)w8361, "traffic.js:542 function"},
{(const void*)w8394, "traffic.js:606 back"},
{(const void*)w8412, "traffic.js:634 lid"},
{(const void*)w8450, "traffic.js:670 nose"},
{(const void*)w8500, "eight.js:376 draw"},
{(const void*)w8581, "bones.js:40 function"},
{(const void*)w8587, "bones.js:47 function"},
{(const void*)w8594, "dusk.js:18 sitting"},
{(const void*)w8753, "young.js:284 rear"},
{(const void*)w8897, "street.js:356 bonnet"},
{(const void*)w8978, "icons.js:493 bonnet"},
{(const void*)w9074, "cars2.js:147 rear"},
{(const void*)f9144, "hoods.js:17 cut3"},
{(const void*)w9243, "room.js:36 function"},
{(const void*)w9292, "street.js:47 door"},
{(const void*)w9407, "germanykit.js:42 toFro"},
{(const void*)w9427, "form.js:42 closePath"},
{(const void*)w9520, "germanyview.js:116 far3"},
{(const void*)w9538, "germanchurches.js:23 draw"},
{(const void*)w9580, "germanydom.js:45 has"},
{(const void*)w9631, "peoples.js:21 na"},
{(const void*)w9692, "pumproofs.js:65 leg3"},
{(const void*)f9742, "germanystation.js:96 at19"},
{(const void*)w9819, "alpsview.js:86 function"},
{(const void*)f9958, "germanysights.js:161 merlons"},
{(const void*)w10077, "germanylittles.js:5 cyc"},
{(const void*)w10171, "road.js:7 dice2"},
{(const void*)w10212, "roadside.js:18 postOff"},
{(const void*)w10364, "shadows.js:12 each"},
{(const void*)w10383, "roadfine.js:27 glazed"},
{(const void*)w10384, "roadfine.js:39 sits"},
{(const void*)w10422, "roadcars.js:23 function"},
{(const void*)w10438, "roadcars.js:91 nameOf"},
{(const void*)w10484, "roadfast.js:11 rnd"},
{(const void*)w10653, "roadhand.js:58 ask"},
{(const void*)w10806, "traffic.js:164 want"},
{(const void*)w10834, "roadage.js:44 worn2"},
{(const void*)w10903, "roadage.js:121 g"},
{(const void*)w10933, "roadage.js:168 way"},
{(const void*)w11010, "figure.js:70 laugh"},
{(const void*)w11140, "nature.js:6 step"},
{(const void*)w11197, "stationroom.js:24 function"},
{(const void*)w11233, "stationkinds.js:57 function"},
{(const void*)w11285, "roadstop.js:111 r"},
{(const void*)w11301, "roadstop.js:134 function"},
{(const void*)w11330, "roadstop.js:189 function"},
{(const void*)w11368, "stationlocal.js:36 function"},
{(const void*)w11687, "stationlife.js:253 packets"},
{(const void*)w11774, "africabeasts.js:121 tint2"},
{(const void*)w11778, "roadherd.js:17 spot"},
{(const void*)w11825, "shopthings.js:1 bench"},
{(const void*)w11911, "cloudpaint.js:150 kh"},
{(const void*)w11957, "clouds.js:101 four"},
{(const void*)w11964, "clouds.js:129 blend_"},
{(const void*)w11987, "clouds.js:194 ink"},
{(const void*)w12033, "weather.js:206 floods"},
{(const void*)w12207, "shopthings.js:26 l"},
{(const void*)w12210, "shopthings.js:28 p"},
{(const void*)w12228, "shopthings.js:49 boxstand"},
{(const void*)w12363, "outside.js:14 doomed"},
{(const void*)w12376, "cropforms.js:9 function"},
{(const void*)w12409, "roaddust.js:73 function"},
{(const void*)w12411, "roaddust.js:77 function"},
{(const void*)w12412, "roaddust.js:77 function"},
{(const void*)w12420, "roaddust.js:84 pieces"},
{(const void*)w12435, "light.js:10 hex5"},
{(const void*)w12449, "light.js:32 sunFor"},
{(const void*)w12530, "roadview.js:145 cactus"},
{(const void*)w12586, "alpssights.js:42 watercastle"},
{(const void*)w12598, "alpssights.js:57 malga"},
{(const void*)w12625, "alpssights.js:102 function"},
{(const void*)w12642, "alpsvillage.js:16 over7"},
{(const void*)w12701, "alpsland.js:23 function"},
{(const void*)w12733, "alpsland.js:94 ashore"},
{(const void*)w12770, "alpslittles.js:7 stall2"},
{(const void*)w12777, "alpslittles.js:21 scooters"},
{(const void*)w12778, "alpslittles.js:23 boccia"},
{(const void*)w12821, "alps.js:4 snowy4"},
{(const void*)f12857, "nevadaview.js:12 X"}, {(const void*)w12857, "nevadaview.js:12 X"},
{(const void*)w12862, "nevadaview.js:16 disc"},
{(const void*)w13048, "nevadaland.js:28 function"},
{(const void*)w13129, "nevadacanyon.js:29 function"},
{(const void*)w13215, "nevadasights.js:79 localcasino"},
{(const void*)w13224, "nevadasights.js:88 marina"},
{(const void*)w13227, "nevadasights.js:90 function"},
{(const void*)w13245, "nevadasights.js:112 function"},
{(const void*)w13313, "nevadalittles.js:21 table5"},
{(const void*)w13496, "nevadacity.js:95 function"},
{(const void*)w13529, "nevada.js:57 species"},
{(const void*)w13540, "africaplants.js:9 umbrella4"},
{(const void*)w13549, "africaplants.js:18 fever"},
{(const void*)w13587, "africaplants.js:35 plantain"},
{(const void*)w13610, "africahouses.js:59 sacks"},
{(const void*)w13639, "africalittles.js:38 function"},
{(const void*)w13735, "africaview.js:27 function"},
{(const void*)w13753, "africaview.js:39 windpump"},
{(const void*)w13757, "africaview.js:45 domes"},
{(const void*)w13867, "africamarket.js:21 function"},
{(const void*)w13911, "africamarket.js:78 function"},
{(const void*)w13939, "asiaview.js:33 many3"},
{(const void*)w14054, "asiaview.js:335 ledboards"},
{(const void*)w14206, "asiaplaces.js:225 sulphur"},
{(const void*)w14270, "africaplaces.js:136 bowl"},
{(const void*)w14313, "africaplaces.js:182 function"},
{(const void*)w14505, "asia.js:13 steep"},
{(const void*)w14552, "floridaview.js:12 small6"},
{(const void*)w14635, "floridaview.js:188 function"},
{(const void*)w14658, "floridaview.js:213 function"},
{(const void*)w14664, "floridaview.js:228 volley"},
{(const void*)w14711, "floridaview.js:276 gatorfloat"},
{(const void*)w14743, "floridaplaces.js:7 P04"},
{(const void*)w14985, "florida.js:53 species"},
{(const void*)w15040, "moonlock.js:30 lockState"},
{(const void*)w15098, "moonstamp.js:62 twin"},
{(const void*)f15114, "moonstamp.js:78 r4"},
{(const void*)w15194, "moontown.js:102 juggler"},
{(const void*)w15267, "mooncity.js:127 b"},
{(const void*)w15359, "moonsights.js:20 sunmast"},
{(const void*)w15377, "moonstation.js:6 kindOf7"},
{(const void*)w15409, "moonrest.js:48 room4"},
{(const void*)w15480, "dreamview.js:188 iceblock"},
{(const void*)w15590, "japankit.js:189 way"},
{(const void*)w15680, "japanplaces.js:25 localtrain"},
{(const void*)w15693, "japanplaces.js:36 function"},
{(const void*)w15727, "japanplaces.js:69 waterwheel"},
{(const void*)w15816, "japanlittles.js:75 crows"},
{(const void*)w15848, "japanlittles.js:106 truckshow"},
{(const void*)w15918, "japanview.js:24 B8"},
{(const void*)w15946, "japan.js:26 shore4"},
{(const void*)f16174, "roofs.js:112 p"},
{(const void*)w16399, "sites.js:229 function"},
{(const void*)w16423, "mend.js:5 B12"},
{(const void*)w16498, "moon.js:17 linesOf"},
{(const void*)w16568, "moon.js:89 function"},
{(const void*)w16631, "moon.js:138 ground"},
{(const void*)w16724, "moon.js:182 free"},
{(const void*)w16728, "moon.js:190 look"},
{(const void*)w16822, "meet.js:1 BACK"},
{(const void*)w16824, "meet.js:1 MID"},
{(const void*)w16894, "gate.js:8 gateOf"},
{(const void*)w16916, "wetland.js:6 ditch"},
{(const void*)w16997, "scene.js:146 at19"},
{(const void*)w17026, "scene.js:191 function"},
{(const void*)f17029, "scene.js:191 stopAt"},
{(const void*)w17124, "scene.js:271 R03"},
{(const void*)w17191, "scene.js:348 free4"},
{(const void*)w17287, "sky.js:7 great2"},
{(const void*)g17292, "sky.js:14 making"}, {(const void*)w17292, "sky.js:14 making"},
{(const void*)w17387, "out.js:18 quad"},
{(const void*)w17464, "mirror.js:7 warm13"},
{(const void*)w17568, "moonview.js:93 glows"},
{(const void*)f17668, "fall.js:38 h4"},
{(const void*)w17760, "view.js:82 function"},
{(const void*)w17793, "view.js:157 facing"},
{(const void*)w17805, "view.js:181 thrown_"},
{(const void*)w17838, "cab.js:28 constructor"},
{(const void*)w17841, "cab.js:30 foot5"},
{(const void*)f17905, "glass.js:98 P15"},
{(const void*)w18030, "scene.js:396 function"},
{(const void*)w18041, "scene.js:424 rest"},
{(const void*)w18067, "scene.js:576 fold"},
{(const void*)w18176, "ride.js:53 under"},
{(const void*)w18202, "strip.js:16 skip"},
{(const void*)w18211, "strip.js:27 broken"},
{(const void*)f18239, "strip.js:104 dot4"},
{(const void*)w18421, "wheel.js:31 push"},
{(const void*)w18462, "rivals.js:91 behind"},
{(const void*)w18474, "courses.js:41 function"},
{(const void*)w18517, "evening.js:30 choose"},
{(const void*)w18547, "evening.js:120 function"},
{(const void*)w18592, "crowd.js:210 maybe"},
{(const void*)w18599, "crowd.js:227 often"},
{(const void*)w18836, "surroundlife.js:197 wet4"},
{(const void*)w18842, "surroundlife.js:199 function"},
{(const void*)w19105, "surround.js:293 function"},
{(const void*)w19183, "station.js:160 chain"},
{(const void*)w19196, "station.js:199 hall"},
{(const void*)g19274, "announcer.js:56 take3"}, {(const void*)w19274, "announcer.js:56 take3"},
{(const void*)w19356, "announcer.js:128 way"},
{(const void*)w19407, "stage.js:122 function"},
{(const void*)w19458, "venue.js:54 blind"},
{(const void*)w19547, "venue.js:173 lampPost"},
{(const void*)w19559, "board.js:11 mile"},
{(const void*)w19672, "reins.js:9 function"},
{(const void*)f19701, "reins.js:55 steel"},
{(const void*)w19837, "tour.js:242 X"},
{(const void*)w19883, "tour.js:309 function"},
{(const void*)w19898, "tilt.js:22 step"},
{(const void*)w19955, "hello.js:54 function"},
{(const void*)w20032, "track.js:19 k"},
{(const void*)w20217, "story.js:223 none"},
{(const void*)w20266, "story.js:300 tease"},
{(const void*)w20450, "career.js:172 him"},
{(const void*)w20539, "career.js:322 function"},
{(const void*)w20648, "career.js:503 function"},
{(const void*)w20721, "career.js:586 runin"},
{(const void*)w20893, "career.js:1009 function"},
{(const void*)w21117, "shoprudy.js:68 function"},
{(const void*)w21136, "shopmarta.js:1 Hall"},
{(const void*)w21148, "shopcar.js:16 coated"},
{(const void*)w21150, "shopcar.js:26 cover"},
{(const void*)w21170, "shopmarta.js:34 function"},
{(const void*)w21569, "shophome.js:99 function"},
{(const void*)w21934, "shoplife.js:81 story2"},
{(const void*)w21955, "shopvoice.js:68 function"},
{(const void*)w21984, "shopsound.js:33 function"},
{(const void*)w22010, "shop.js:17 constructor"},
{(const void*)w22046, "shop.js:57 function"},
{(const void*)w22098, "shop.js:107 function"},
{(const void*)w22215, "shopbig.js:4 on12"},
{(const void*)w22294, "firstplaces.js:29 box"},
{(const void*)w22410, "firstevening.js:77 turning"},
{(const void*)w22477, "firstevening.js:181 function"},
{(const void*)w22556, "tin.js:115 held"},
{(const void*)w22579, "lastweek.js:55 function"},
{(const void*)w22588, "lastweek.js:77 burst"},
{(const void*)w22674, "weekcard.js:104 heardpump"},
{(const void*)w22677, "weekcard.js:107 function"},
{(const void*)w22701, "weekcard.js:123 live"},
{(const void*)w22761, "weekcard.js:161 function"},
{(const void*)w22798, "weekcard.js:186 function"},
{(const void*)w22890, "storyart.js:67 HALL4"},
{(const void*)w22917, "storyart.js:91 function"},
{(const void*)w23057, "storyart.js:160 function"},
{(const void*)w23218, "storyart.js:224 what"},
{(const void*)w23232, "storyart.js:230 subtract"},
{(const void*)w23248, "storyart.js:247 function"},
{(const void*)w23298, "roadpages.js:19 LINE5"},
{(const void*)w23314, "roadpages.js:28 start"},
{(const void*)w23373, "roadcards.js:52 function"},
{(const void*)w23416, "roadcards.js:81 function"},
{(const void*)w23460, "roadcards.js:118 draw"},
{(const void*)w23480, "careerview.js:69 constructor"},
{(const void*)w23522, "careerview.js:122 function"},
{(const void*)w23595, "careerview.js:201 function"},
{(const void*)w23616, "careerview.js:214 function"},
{(const void*)w23676, "careerview.js:272 function"},
{(const void*)w23816, "main.js:278 unpark"},
{(const void*)w23833, "main.js:286 function"},
{(const void*)w23843, "main.js:296 function"},
{(const void*)w23917, "main.js:352 function"},
{(const void*)w23975, "main.js:421 level"},
{(const void*)w24058, "main.js:473 sound"},
{(const void*)w24204, "main.js:619 writes"},
{(const void*)f24307, "main.js:819 ask2"}, {(const void*)w24307, "main.js:819 ask2"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
