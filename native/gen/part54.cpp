#include "game.hpp"
// function 9308
Value w32(const Call& c) { (void)c;     Value p_8868 = c[0]; 
return listed({element(p_8868, 0.0), Value((num(element(p_8868, 1.0)) - 0.003))});
}
// function 10902
Value w82(const Call& c) { (void)c;     Value v_9298 = c[0]; 
return Value((num(v_9298) * 0.84));
}
// wallfront 13514
Value f119(Value P15_9449, Value s2_9450, Value unit5_9451) { Globals& G = *now_; 
Value w_9452 = element(element(s2_9450, 1.0), 0.0); Value h4_9453 = element(element(s2_9450, (num(lengthOf(s2_9450, SITE(676))) - 1.0)), 1.0);
(void)({ const Value t1443 = P15_9449; ({ const Value t1444[] = {({ const Value t1445[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t1445, uint32_t(4)); }), TX(119)}; invoke(t1443, NM(129), SITE(677), t1444, uint32_t(2)); }); });
for (Walk t1446(listed({Value(40.0), Value(80.0)})); t1446.next();) { Value x_9454 = t1446.now();
(void)({ const Value t1447 = P15_9449; ({ const Value t1448[] = {glue({TX(89), x_9454, TX(131), x_9454, TX(1), Value((num(h4_9453) - 12.0))}), Value(0.8), TX(123), Value(0.4)}; invoke(t1447, NM(128), SITE(678), t1448, uint32_t(4)); }); });
}
(void)({ const Value t1449[] = {P15_9449, Value((num(w_9452) - 12.0)), Value((num(h4_9453) - 9.0)), TX(118)}; call(G.tops_524, undefined, t1449, uint32_t(4)); });
if (truthy(unit5_9451)) {
{
Value d_9455 = ({ const Value t1450[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t1450, uint32_t(7)); });
(void)({ const Value t1451 = P15_9449; ({ const Value t1452[] = {d_9455, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t1451, NM(116), SITE(679), t1452, uint32_t(2)); }); });
(void)({ const Value t1453 = P15_9449; ({ const Value t1454[] = {d_9455, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1453, NM(127), SITE(680), t1454, uint32_t(4)); }); });
(void)({ const Value t1455 = P15_9449; ({ const Value t1456[] = {d_9455, Value(0.7), TX(70), Value(0.7)}; invoke(t1455, NM(117), SITE(681), t1456, uint32_t(4)); }); });
(void)({ const Value t1457[] = {P15_9449, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents_508, undefined, t1457, uint32_t(6)); });
(void)({ const Value t1458[] = {P15_9449, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents_508, undefined, t1458, uint32_t(6)); });
}
}
return undefined;
}
// stack 13733
Value f125(Value P15_9470, double o_9471) { Globals& G = *now_; if (missing(o_9471)) o_9471 = 0.0; 
(void)({ const Value t1481 = P15_9470; ({ const Value t1482[] = {({ const Value t1483[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx3_445, undefined, t1483, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t1481, NM(116), SITE(697), t1482, uint32_t(2)); }); });
Value R6_9472 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t1484 = R6_9472; ({ const Value t1485[] = {Value(function(w126, "", 2, {Value(o_9471), P15_9470}, 2))}; invoke(t1484, NM(21), SITE(698), t1485, uint32_t(1)); }); });
return undefined;
}
// parts4 23888
Value f282(Value i_10719) { Globals& G = *now_; 
if (truthy(element(G.cache_706, i_10719))) {
return element(G.cache_706, i_10719);
}
Value d_10720 = element(G.D_685, i_10719); Value a2_10721 = element(G.ART2_708, i_10719); Value ax2_10722 = get(a2_10721, NM(236), SITE(1980)); Value voids_10723 = construct(global(NM(274), SITE(1981)), nullptr, uint32_t(0)); Value c2_10725 = made(SHAPE(41), {voids_10723}); Value V5_10726 = ({ const Value t3879[] = {i_10719, d_10720}; call(G.ventsOf_670, undefined, t3879, uint32_t(2)); }); Value E2_10727 = f224(i_10719, d_10720);
for (Keys t3880(get(E2_10727, NM(143), SITE(1982))); t3880.next();) { Value k_10731 = t3880.now();
(void)({ Value t3885 = get(V5_10726, NM(143), SITE(1986)); ({ const Value t3884 = ({ const Value t3881[] = {({ Arr* t3882 = array(2); spread(t3882, ({ const Value t3883 = element(get(V5_10726, NM(143), SITE(1983)), k_10731); truthy(t3883) ? t3883 : Value(array()); })); spread(t3882, element(get(E2_10727, NM(143), SITE(1984)), k_10731)); Value{t3882}; })}; construct(global(NM(306), SITE(1985)), t3881, uint32_t(1)); }); put(t3885, k_10731, t3884); t3884; }); });
}
(void)({ const Value t3888 = ({ const Value t3886 = get(E2_10727, NM(63), SITE(1987)); ({ const Value t3887[] = {Value(function(w284, "", 1, {ax2_10722}, 2))}; invoke(t3886, NM(16), SITE(1988), t3887, uint32_t(1)); }); }); set(c2_10725, NM(63), t3888, SITE(1989)); t3888; });
(void)({ const Value t3889 = get(E2_10727, NM(308), SITE(1990)); set(c2_10725, NM(308), t3889, SITE(1991)); t3889; });
(void)({ const Value t3890 = ({ const Value t3895 = listed({({ const Value t3894[] = {get(d_10720, NM(312), SITE(1994)), get(get(V5_10726, NM(143), SITE(1995)), NM(312), SITE(1996))}; call(G.without_671, undefined, t3894, uint32_t(2)); }), get(d_10720, NM(323), SITE(1997))}); ({ const Value t3896[] = {Value(function(w285, "", 1, {ax2_10722}, 2))}; invoke(t3895, NM(16), SITE(1998), t3896, uint32_t(1)); }); }); const Value t3891 = listOf(t3890); ({ const Value t3892 = element(t3891, 0.0); set(c2_10725, NM(354), t3892, SITE(1992)); t3892; }); ({ const Value t3893 = element(t3891, 1.0); set(c2_10725, NM(355), t3893, SITE(1993)); t3893; }); t3890; });
if (truthy(lengthOf(get(V5_10726, NM(117), SITE(1999)), SITE(2000)))) {
(void)({ const Value t3899 = ({ const Value t3897 = get(V5_10726, NM(117), SITE(2001)); ({ const Value t3898[] = {Value(function(w288, "", 1, {ax2_10722}, 2))}; invoke(t3897, NM(16), SITE(2002), t3898, uint32_t(1)); }); }); set(c2_10725, NM(356), t3899, SITE(2003)); t3899; });
}
(void)({ const Value t3901 = ({ const Value t3900[] = {get(d_10720, NM(143), SITE(2004)), ax2_10722, voids_10723}; call(G.make2_690, undefined, t3900, uint32_t(3)); }); set(c2_10725, NM(143), t3901, SITE(2005)); t3901; });
for (Walk t3902(listed({TX(272), TX(273), TX(274), TX(275), TX(276), TX(277), TX(278), TX(279), TX(280), TX(281), TX(282), TX(283), TX(284), TX(285), TX(286), TX(287), TX(116), TX(70), TX(288), TX(149), TX(289), TX(290), TX(59), TX(291), TX(292), TX(293), TX(294)})); t3902.next();) { Value k_10748 = t3902.now();
(void)({ const Value t3904 = f283((truthy(element(get(V5_10726, NM(143), SITE(2007)), k_10748)) ? ({ const Value t3903[] = {element(d_10720, k_10748), element(get(V5_10726, NM(143), SITE(2006)), k_10748)}; call(G.without_671, undefined, t3903, uint32_t(2)); }) : element(d_10720, k_10748)), ax2_10722); put(c2_10725, k_10748, t3904); t3904; });
}
Value K2_10728 = ({ const Value t3905[] = {i_10719}; call(G.kindsOf_600, undefined, t3905, uint32_t(1)); }); Value S44_10729 = ({ const Value t3906 = made(SHAPE(42), {Value(array()), Value(array()), Value(array())}); set(c2_10725, NM(233), t3906, SITE(2008)); t3906; });
for (Walk t3907(listed({listed({TX(276), TX(295)}), listed({TX(274), TX(72)}), listed({TX(275), TX(74)})})); t3907.next();) { const Value t3908 = listOf(t3907.now()); Value k_10749 = element(t3908, 0.0); Value z_10750 = element(t3908, 1.0);
{
Value real3_10751 = Value(array());
(void)({ const Value t3916 = ({ const Value t3914 = ({ const Value t3912 = ({ const Value t3909 = Value(array()); ({ const Value t3910[] = {({ const Value t3911 = element(d_10720, k_10749); truthy(t3911) ? t3911 : Value(array()); })}; invoke(t3909, NM(358), SITE(2009), t3910, uint32_t(1)); }); }); ({ const Value t3913[] = {Value(function(w291, "", 1, {}, 2))}; invoke(t3912, NM(206), SITE(2010), t3913, uint32_t(1)); }); }); ({ const Value t3915[] = {Value(function(w292, "", 1, {}, 2))}; invoke(t3914, NM(70), SITE(2011), t3915, uint32_t(1)); }); }); ({ const Value t3917[] = {Value(function(w293, "", 2, {V5_10726, k_10749, K2_10728, z_10750, d_10720, real3_10751, ax2_10722, S44_10729}, 2))}; invoke(t3916, NM(21), SITE(2012), t3917, uint32_t(1)); }); });
(void)({ const Value t3918 = (truthy(lengthOf(real3_10751, SITE(2013))) ? f283(real3_10751, ax2_10722) : null); put(S44_10729, k_10749, t3918); t3918; });
}
}
{
Value F6_10761 = ({ const Value t3919[] = {i_10719}; call(G.formsOf_607, undefined, t3919, uint32_t(1)); });
(void)({ const Value t3924 = ({ const Value t3922 = ({ const Value t3920 = F6_10761; ({ const Value t3921[] = {Value(function(w298, "", 1, {}, 2))}; invoke(t3920, NM(70), SITE(2014), t3921, uint32_t(1)); }); }); ({ const Value t3923[] = {Value(function(w299, "", 1, {ax2_10722}, 2))}; invoke(t3922, NM(16), SITE(2015), t3923, uint32_t(1)); }); }); set(S44_10729, NM(234), t3924, SITE(2016)); t3924; });
(void)({ const Value t3925 = (truthy(lengthOf(f295(TX(296), F6_10761), SITE(2017))) ? f283(f295(TX(296), F6_10761), ax2_10722) : null); set(S44_10729, NM(359), t3925, SITE(2018)); t3925; });
(void)({ const Value t3926 = (truthy(lengthOf(f295(TX(297), F6_10761), SITE(2019))) ? f283(f295(TX(297), F6_10761), ax2_10722) : null); set(S44_10729, NM(360), t3926, SITE(2020)); t3926; });
}
if (truthy(get(d_10720, NM(311), SITE(2021)))) {
{
(void)({ const Value t3927 = f185(get(d_10720, NM(311), SITE(2022))); set(c2_10725, NM(361), t3927, SITE(2023)); t3927; });
(void)({ const Value t3929 = ({ const Value t3928[] = {get(c2_10725, NM(361), SITE(2024))}; call(G.lines_646, undefined, t3928, uint32_t(1)); }); set(c2_10725, NM(311), t3929, SITE(2025)); t3929; });
}
}
if (truthy(get(d_10720, NM(362), SITE(2026)))) {
{
(void)({ const Value t3930 = f185(get(d_10720, NM(362), SITE(2027))); set(c2_10725, NM(361), t3930, SITE(2028)); t3930; });
(void)({ const Value t3932 = ({ const Value t3931[] = {get(c2_10725, NM(361), SITE(2029))}; call(G.lines_646, undefined, t3931, uint32_t(1)); }); set(c2_10725, NM(363), t3932, SITE(2030)); t3932; });
}
}
for (Walk t3933(listed({TX(298), TX(299), TX(300), TX(301), TX(302), TX(303)})); t3933.next();) { Value k_10769 = t3933.now();
(void)({ const Value t3935 = ({ const Value t3934[] = {element(d_10720, k_10769), ax2_10722}; call(G.kitOf2_693, undefined, t3934, uint32_t(2)); }); put(c2_10725, k_10769, t3935); t3935; });
}
if (truthy(element(G.MOTOR_692, i_10719))) {
{
const Value t3936 = listOf(element(G.MOTOR_692, i_10719)); Value a3_10770 = element(t3936, 0.0); Value b_10771 = element(t3936, 1.0); Value e_10772 = element(t3936, 2.0); Value f3_10773 = element(t3936, 3.0);
for (Walk t3937(listed({TX(298), TX(299), TX(300)})); t3937.next();) { Value k_10774 = t3937.now();
for (Walk t3938(({ const Value t3939 = element(c2_10725, k_10774); truthy(t3939) ? t3939 : Value(array()); })); t3938.next();) { Value q2_10775 = t3938.now();
(void)({ const bool t3940 = ((((!equal(get(q2_10775, NM(364), SITE(2031)), TX(304)) && less(element(get(q2_10775, NM(365), SITE(2032)), 0.0), a3_10770, 3)) && less(element(get(q2_10775, NM(365), SITE(2033)), 1.0), b_10771, 3)) && less(element(get(q2_10775, NM(365), SITE(2034)), 2.0), e_10772, 2)) && less(element(get(q2_10775, NM(365), SITE(2035)), 3.0), f3_10773, 2)); set(q2_10775, NM(366), Value(t3940), SITE(2036)); t3940; });
}
}
}
}
(void)({ const Value t3943 = ({ const Value t3941 = ax2_10722; ({ const Value t3942[] = {Value(function(w300, "", 1, {}, 2))}; invoke(t3941, NM(16), SITE(2037), t3942, uint32_t(1)); }); }); set(c2_10725, NM(367), t3943, SITE(2038)); t3943; });
return ({ const Value t3944 = c2_10725; put(G.cache_706, i_10719, t3944); t3944; });
}
// function 23952
Value w300(const Call& c) { (void)c;     Value w_10776 = c[0]; 
return f272(get(w_10776, NM(22), SITE(2095)));
}
// has10 39795
bool f497(double i_12244, Value N8_12229, Value land3_12235, Value i0_12228, Value dx_12231, Value world_12236) { 
return ((less(Value(i_12244), N8_12229, 0) && less(({ const Value t7431 = land3_12235; ({ const Value t7432[] = {Value((num(add(i0_12228, Value(i_12244))) * num(dx_12231)))}; invoke(t7431, NM(90), SITE(4537), t7432, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t7433 = world_12236; ({ const Value t7434[] = {Value((num(add(i0_12228, Value(i_12244))) * num(dx_12231))), Value(function(w498, "", 1, {}, 2))}; invoke(t7433, NM(267), SITE(4538), t7434, uint32_t(2)); }); }), Value(0.85), 1));
}
// modern 40437
Value f520(Value P15_12409, double a2_12410, double w_12411, double h4_12412, double i_12413, Value m3_12414, Value shops_12415) { 
Value q2_12417 = ({ Value t7759 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t7759, double(i32((num(f521(1.0, i_12413)) * 5.0)) | i32(0.0))); }); double g_12418 = (truthy(shops_12415) ? 3.8 : 1.0); double fl_12419 = Jmax(1.0, std::floor(((h4_12412 - g_12418) / 2.72))); double up6_12420 = (((h4_12412 - g_12418) - 0.3) / fl_12419); double n3_12421 = Jmax(2.0, Jround((w_12411 / 2.6)));
(void)({ const Value t7760 = P15_12409; ({ const Value t7761[] = {Value(a2_12410), Value((-1.0)), Value(w_12411), Value((h4_12412 + 1.0)), q2_12417}; invoke(t7760, NM(488), SITE(4718), t7761, uint32_t(5)); }); });
(void)({ const Value t7762 = P15_12409; ({ const Value t7763[] = {Value((a2_12410 - 0.3)), Value(h4_12412), Value((w_12411 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t7762, NM(488), SITE(4719), t7763, uint32_t(5)); }); });
if (less(f521(2.0, i_12413), Value(0.4), 0)) {
(void)({ const Value t7764 = P15_12409; ({ const Value t7765[] = {Value((a2_12410 + (w_12411 * 0.2))), Value((h4_12412 + 0.4)), Value((w_12411 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t7764, NM(488), SITE(4720), t7765, uint32_t(5)); }); });
}
if ((less(m3_12414, Value(3.0), 1) && less(f521(3.0, i_12413), Value(0.5), 0))) {
(void)({ const Value t7766 = P15_12409; ({ const Value t7767[] = {Value((a2_12410 + (w_12411 * 0.42))), Value(g_12418), Value((w_12411 * 0.16)), Value((h4_12412 - g_12418)), ({ const Value t7768 = q2_12417; ({ const Value t7769[] = {Value(function(w522, "", 1, {}, 2))}; invoke(t7768, NM(16), SITE(4721), t7769, uint32_t(1)); }); }), Value(false)}; invoke(t7766, NM(488), SITE(4722), t7767, uint32_t(6)); }); });
}
(void)({ const Value t7770 = P15_12409; ({ const Value t7771[] = {Value((a2_12410 + 0.7)), Value((g_12418 + 0.7)), Value(n3_12421), Value(fl_12419), Value(((w_12411 - 1.0) / n3_12421)), Value(up6_12420), Value(1.5), Value(1.5), Value(((i_12413 * 3.0) + 5.0)), (less(m3_12414, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t7770, NM(495), SITE(4723), t7771, uint32_t(10)); }); });
if ((less(m3_12414, Value(3.0), 1) && less(f521(4.0, i_12413), Value(0.45), 0))) {
{ double f3_12424 = 0.0;
for (; (f3_12424 < fl_12419); (f3_12424 = (f3_12424 + 1.0))) {
(void)({ const Value t7773 = P15_12409; ({ const Value t7774[] = {Value((a2_12410 + 0.4)), Value(((g_12418 + 0.35) + (f3_12424 * up6_12420))), Value((((w_12411 - 1.0) / n3_12421) + 2.1)), Value(0.95), ({ Value t7775 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t7775, double(i32((num(f521(5.0, i_12413)) * 3.0)) | i32(0.0))); })}; invoke(t7773, NM(488), SITE(4724), t7774, uint32_t(5)); }); });
} }
}
return undefined;
}
// sweep 47525
Value w614(const Call& c) { (void)c;   const Value F6_13097 = c.fn->held_()[0]; const Value d_13092 = c.fn->held_()[1]; Box* side8_13103 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* x_13101 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13100 = num(c.fn->held_()[4]); Box* over25_13104 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13098 = c.fn->held_()[6]; Box* psi_13102 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13093 = c.fn->held_()[8]; const Value turn8_13094 = c.fn->held_()[9]; const Value calm2_13099 = c.fn->held_()[10];   
(void)({ double t9460 = ({ Value t9459 = f612(0.72, 1.0, d_13092); (num(t9459) * num(get(F6_13097, NM(320), SITE(5773)))); }); f610(t9460, f612(0.42, 0.8, d_13092), 0.0, F6_13097, side8_13103, d_13092, x_13101, stop2_13100, over25_13104, arcs_13098, psi_13102, L5_13093, turn8_13094, calm2_13099); });
(void)f613(get(F6_13097, NM(359), SITE(5774)), d_13092, x_13101);
return undefined;
}
// function 47687
Value w632(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13225 = c.fn->held_()[0]; const Value floor9_13237 = c.fn->held_()[1]; Box* trend_13236 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R6_13222 = c.fn->held_()[3]; Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_13220 = c.fn->held_()[5];  Value x2_13311 = c[0]; Value i_13312 = c[1]; 
double w_13313 = ({ double t10003 = ({ Value t10002 = ({ const Value t10000[] = {x2_13311, Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10000, uint32_t(3)); }); (num(t10002) * num(({ const Value t10001[] = {Value((num(L5_13225) - num(x2_13311))), Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10001, uint32_t(3)); }))); }); (t10003 * num(f630(x2_13311, seed2_13152, id_13220))); });
return Value(Jmax(num(floor9_13237), num(({ Value t10010 = ({ const Value t10004[] = {x2_13311}; call(trend_13236->v, undefined, t10004, uint32_t(1)); }); add(t10010, Value((w_13313 * ({ double t10009 = ({ Value t10006 = get(R6_13222, NM(714), SITE(6117)); (num(t10006) * num(({ const Value t10005[] = {seed2_13152->v, add(Value(300.0), id_13220), Value(((num(x2_13311) / num(get(R6_13222, NM(96), SITE(6118)))) * 2.0))}; call(G.noise_269, undefined, t10005, uint32_t(3)); }))); }); (t10009 + ({ Value t10008 = get(R6_13222, NM(715), SITE(6119)); (num(t10008) * ((num(({ const Value t10007[] = {seed2_13152->v, Value(52.0), id_13220, i_13312}; call(G.hash_268, undefined, t10007, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// journey 47603
Value f699(Value j_13592, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152) { 
return f694(journeys9_13162->v, j_13592, Value(function(w700, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), j_13592, Value(reinterpret_cast<uint64_t>(seed2_13152), 0)}, 2)), 6.0);
}
// made5 48122
Value f748(Value s2_13729, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { 
Value c2_13730 = f736(s2_13729, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); Value l_13731 = get(c2_13730, NM(703), SITE(6518)); double x_13732 = (num(s2_13729) - num(get(c2_13730, NM(461), SITE(6519))));
double i_13733 = (num(lengthOf(l_13731, SITE(6520))) - 1.0);
while (((i_13733 > 0.0) && less(get(element(l_13731, i_13733), NM(7), SITE(6521)), Value(x_13732), 1))) {
(i_13733 = (i_13733 - 1.0));
}
return ({ const Value t10507 = get(element(l_13731, i_13733), NM(93), SITE(6522)); truthy(t10507) ? t10507 : (equal(get(element(l_13731, i_13733), NM(91), SITE(6523)), TX(613)) ? TX(613) : TX(43)); });
}
Value w748(const Call& c) { (void)c; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f748(c[0], find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// step5 48202
Value f764(Value s2_13779, Value t_13780, Value at19_13213, Box* find2_13193, Box* sky3_13208, Box* windAt_13211, Box* land3_13154, Box* self2_13219, Box* here3_13192, Box* seed2_13152, Box* of4_13207, Box* day0_13160, Box* journeys9_13162, Box* JOURNEYS_13156, Box* N8_13170, Box* chapters_13164, Box* build9_13188, Box* blend4_13197, Box* REG_13155, Box* EDGE8_13196) { if (missing(t_13780)) t_13780 = Value(12.0); 
Value a2_13781 = f692(s2_13779, t_13780, find2_13193, sky3_13208, windAt_13211, land3_13154, self2_13219, here3_13192, seed2_13152, of4_13207, day0_13160, journeys9_13162, JOURNEYS_13156, N8_13170, chapters_13164, build9_13188, blend4_13197, REG_13155, EDGE8_13196);
return listed({get(a2_13781, NM(648), SITE(6551)), get(a2_13781, NM(42), SITE(6552)), get(a2_13781, NM(608), SITE(6553)), ({ const Value t10569 = get(a2_13781, NM(744), SITE(6554)); !t10569.none() ? t10569 : get(a2_13781, NM(729), SITE(6555)); }), get(a2_13781, NM(505), SITE(6556))});
}
Value w764(const Call& c) { (void)c; const Value at19_13213 = c.fn->held_()[0]; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky3_13208 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_13211 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_13219 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of4_13207 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_13160 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_13197 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE8_13196 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f764(c[0], c[1], at19_13213, find2_13193, sky3_13208, windAt_13211, land3_13154, self2_13219, here3_13192, seed2_13152, of4_13207, day0_13160, journeys9_13162, JOURNEYS_13156, N8_13170, chapters_13164, build9_13188, blend4_13197, REG_13155, EDGE8_13196)); }
// sky 48242
Value w778(const Call& c) { (void)c;   const Value year_13161 = c.fn->held_()[0]; Box* day0_13160 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_13159 = num(c.fn->held_()[2]);  Value t_13821 = c[0]; 
return f779(year_13161, day0_13160->v, t_13821, lat2_13159, MISSING, MISSING);
}
// bendOf 48359
Value f787(Value w_13911, Value X_13912) { 
Value m3_13913 = ({ const Value t10663 = w_13911; Value t10662 = get(t10663, NM(761), SITE(6621)); if (!truthy(t10662)) { t10662 = construct(global(NM(653), SITE(6623)), nullptr, uint32_t(0)); set(t10663, NM(761), t10662, SITE(6622)); } t10662; }); double i_13914 = std::floor((num(X_13912) / 10.0));
Value q2_13915 = ({ const Value t10664 = m3_13913; ({ const Value t10665[] = {Value(i_13914)}; invoke(t10664, NM(75), SITE(6624), t10665, uint32_t(1)); }); });
if (({ Value t10666 = q2_13915; !equal(t10666, ({ 0.0; undefined; })); })) {
return q2_13915;
}
if (less(get(m3_13913, NM(111), SITE(6625)), Value(4000.0), 1)) {
(void)({ const Value t10667 = m3_13913; invoke(t10667, NM(478), SITE(6626), nullptr, uint32_t(0)); });
}
Value k_13917 = f788(i_13914, w_13911); double way4_13918 = Jsign(num(k_13917));
if ((std::fabs(num(k_13917)) < (1.0 / 700.0))) {
{
(void)({ const Value t10668 = m3_13913; ({ const Value t10669[] = {Value(i_13914), null}; invoke(t10668, NM(76), SITE(6627), t10669, uint32_t(2)); }); });
return null;
}
}
double most2_13919 = std::fabs(num(k_13917)); double from4_13920 = i_13914;
for (Walk t10670(listed({Value((-1.0)), Value(1.0)})); t10670.next();) { Value d_13924 = t10670.now();
{ double e_13925 = 1.0;
for (; (e_13925 < 60.0); (e_13925 = (e_13925 + 1.0))) {
{
double v_13926 = (num(f788((i_13914 + (num(d_13924) * e_13925)), w_13911)) * way4_13918);
if ((v_13926 < (1.0 / 900.0))) {
break;
}
(void)(most2_13919 = Jmax(most2_13919, v_13926));
if (less(d_13924, Value(0.0), 0)) {
(void)(from4_13920 = (i_13914 - e_13925));
}
}
} }
}
(void)({ const Value t10672 = m3_13913; ({ const Value t10673[] = {Value(i_13914), (q2_13915 = made(SHAPE(117), {Value(way4_13918), Value((1.0 / most2_13919)), Value(std::fabs(num(k_13917))), Value((from4_13920 * 10.0))}))}; invoke(t10672, NM(76), SITE(6628), t10673, uint32_t(2)); }); });
return q2_13915;
}
// function 50966
Value w895(const Call& c) { (void)c;     Value x_14768 = c[0]; 
return x_14768;
}
// front 56836
Value f954(Value a2_15381, Value b_15382, Value z_15383, Value tint4_15384) { Globals& G = *now_; 
(void)({ const Value t13536[] = {tint4_15384}; call(G.toned_1899, undefined, t13536, uint32_t(1)); });
return ({ const Value t13537[] = {add(TX(250), ({ Arr* t13538 = array(4); t13538->push(a2_15381); t13538->push(b_15382); t13538->push(z_15383); spread(t13538, tint4_15384); const Value t13538r = call(G.key__1900, undefined, t13538->a, uint32_t(t13538->n)); keep(t13538); t13538r; })), Value(96.0), Value(20.0), Value(function(w955, "", 2, {b_15382, z_15383, a2_15381}, 2))}; call(G.bake_1897, undefined, t13537, uint32_t(4)); });
}
// at19 59449
Value f1122(double t_15968, Value crest3_15743) { 
double u_15969 = (1.0 - t_15968);
return listed({Value(({ double t15734 = ({ double t15733 = ((u_15969 * u_15969) * num(element(crest3_15743, 0.0))); (t15733 + (((2.0 * u_15969) * t_15968) * num(element(crest3_15743, 2.0)))); }); (t15734 + ((t_15968 * t_15968) * num(element(crest3_15743, 4.0)))); })), Value(({ double t15736 = ({ double t15735 = ((u_15969 * u_15969) * num(element(crest3_15743, 1.0))); (t15735 + (((2.0 * u_15969) * t_15968) * num(element(crest3_15743, 3.0)))); }); (t15736 + ((t_15968 * t_15968) * num(element(crest3_15743, 5.0)))); }))});
}
// legs 60924
Value f1160(double f3_16377, bool go4_16361, double ph_16362, Box* c2_16347, Value fine2_16357, Value K2_16352, Value base11_16355) { Globals& G = *now_; 
double d_16378 = (truthy(f3_16377) ? 0.06 : 0.0); Value a2_16380 = f1161((truthy(f3_16377) ? 0.5 : 0.0), 0.07, go4_16361, f3_16377, ph_16362); Value h4_16381 = f1161((truthy(f3_16377) ? 0.0 : 0.5), 0.08, go4_16361, f3_16377, ph_16362); Value W9_16382 = listed({add(Value((0.17 + d_16378)), element(a2_16380, 0.0)), add(Value(0.024), element(a2_16380, 1.0))}); Value F6_16383 = listed({add(Value(((-0.235) + d_16378)), element(h4_16381, 0.0)), add(Value(0.03), element(h4_16381, 1.0))}); Value el2_16384 = listed({Value(((0.055 + d_16378) + (num(element(a2_16380, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_16380, 1.0)) * 0.5)))}); Value kn_16385 = listed({Value((((-0.125) + d_16378) + (num(element(h4_16381, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_16381, 1.0)) * 0.4)))});
(void)({ const Value t17623 = c2_16347->v; invoke(t17623, NM(119), SITE(11159), nullptr, uint32_t(0)); });
(void)({ Value t17624 = c2_16347->v; Value t17625 = listed({listed({Value((0.13 + d_16378)), Value(0.185)}), listed({Value((0.09 + d_16378)), Value(0.15)}), el2_16384}); f1088(t17624, t17625, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t17628 = c2_16347->v; Value t17629 = listed({el2_16384, listed({({ const Value t17626[] = {element(el2_16384, 0.0), element(W9_16382, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17626, uint32_t(3)); }), ({ const Value t17627[] = {element(el2_16384, 1.0), element(W9_16382, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17627, uint32_t(3)); })}), W9_16382}); f1088(t17628, t17629, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t17630 = c2_16347->v; Value t17631 = listed({listed({Value(((-0.27) + d_16378)), Value(0.15)}), listed({Value(((-0.2) + d_16378)), Value(0.165)}), kn_16385}); f1088(t17630, t17631, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t17634 = c2_16347->v; Value t17635 = listed({kn_16385, listed({({ const Value t17632[] = {element(kn_16385, 0.0), element(F6_16383, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t17632, uint32_t(3)); }), ({ const Value t17633[] = {element(kn_16385, 1.0), element(F6_16383, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t17633, uint32_t(3)); })}), F6_16383}); f1088(t17634, t17635, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t17636 = c2_16347->v; Value t17637 = listed({F6_16383, listed({add(element(F6_16383, 0.0), Value(0.05)), Value((num(element(F6_16383, 1.0)) - 0.012))})}); f1088(t17636, t17637, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine2_16357)) {
{
(void)({ const Value t17638 = K2_16352; invoke(t17638, NM(48), SITE(11160), nullptr, uint32_t(0)); });
Value col_16389 = (truthy(f3_16377) ? ({ const Value t17639[] = {base11_16355, TX(915), Value(0.38)}; call(G.blend3_1968, undefined, t17639, uint32_t(3)); }) : ({ const Value t17640[] = {base11_16355, TX(1054), Value(0.12)}; call(G.blend3_1968, undefined, t17640, uint32_t(3)); }));
(void)({ const Value t17641 = K2_16352; ({ const Value t17642[] = {col_16389}; invoke(t17641, NM(204), SITE(11161), t17642, uint32_t(1)); }); });
(void)({ const Value t17643 = c2_16347->v; invoke(t17643, NM(119), SITE(11162), nullptr, uint32_t(0)); });
for (Walk t17644(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t17644.next();) { const Value t17645 = listOf(t17644.now()); Value e_16390 = element(t17645, 0.0); Value g_16391 = element(t17645, 1.0);
{
(void)({ const Value t17646 = c2_16347->v; ({ const Value t17647[] = {Value((num(element(W9_16382, 0.0)) - 0.004)), element(W9_16382, 1.0)}; invoke(t17646, NM(326), SITE(11163), t17647, uint32_t(2)); }); });
(void)({ const Value t17648 = c2_16347->v; ({ const Value t17649[] = {({ Value t17650 = element(W9_16382, 0.0); add(t17650, Value((num(e_16390) * 0.5))); }), add(element(W9_16382, 1.0), Value(0.012)), add(element(W9_16382, 0.0), e_16390), ({ const Value t17651[] = {Value(0.005), add(Value((num(element(W9_16382, 1.0)) - 0.02)), g_16391)}; call(G.max6_2008, undefined, t17651, uint32_t(2)); })}; invoke(t17648, NM(327), SITE(11164), t17649, uint32_t(4)); }); });
}
}
for (Walk t17652(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t17652.next();) { const Value t17653 = listOf(t17652.now()); Value e_16392 = element(t17653, 0.0); Value g_16393 = element(t17653, 1.0);
{
(void)({ const Value t17654 = c2_16347->v; ({ const Value t17655[] = {add(element(F6_16383, 0.0), Value(0.04)), Value((num(element(F6_16383, 1.0)) - 0.01))}; invoke(t17654, NM(326), SITE(11165), t17655, uint32_t(2)); }); });
(void)({ const Value t17656 = c2_16347->v; ({ const Value t17657[] = {({ Value t17658 = element(F6_16383, 0.0); add(t17658, Value((num(e_16392) * 0.7))); }), add(element(F6_16383, 1.0), Value(0.012)), add(element(F6_16383, 0.0), e_16392), ({ const Value t17659[] = {Value(0.005), add(Value((num(element(F6_16383, 1.0)) - 0.024)), g_16393)}; call(G.max6_2008, undefined, t17659, uint32_t(2)); })}; invoke(t17656, NM(327), SITE(11166), t17657, uint32_t(4)); }); });
}
}
(void)({ const Value t17660 = K2_16352; ({ const Value t17661[] = {col_16389, Value(0.0095)}; invoke(t17660, NM(451), SITE(11167), t17661, uint32_t(2)); }); });
}
} else {
(void)({ const Value t17662 = K2_16352; ({ const Value t17663[] = {(truthy(f3_16377) ? get(K2_16352, NM(57), SITE(11168)) : base11_16355)}; invoke(t17662, NM(204), SITE(11169), t17663, uint32_t(1)); }); });
}
return undefined;
}
// slabPosts 62753
Value f1236(Value B14_16924, Value T6_16925, Value S44_16926) { 
Value y_16927 = ({ const Value t19123 = S44_16926; ({ const Value t19124[] = {Value(11.8)}; invoke(t19123, NM(140), SITE(12122), t19124, uint32_t(1)); }); });
for (Walk t19125(get(S44_16926, NM(1098), SITE(12123))); t19125.next();) { const Value t19126 = listOf(t19125.now()); Value x_16928 = element(t19126, 0.0); Value u_16929 = element(t19126, 1.0); Value q2_16930 = element(t19126, 2.0); Value w_16931 = element(t19126, 3.0);
{
if ((std::fabs((num(u_16929) - num(x_16928))) > 0.4)) {
{
(void)({ const Value t19127 = B14_16924; ({ const Value t19128[] = {listed({listed({Value((num(x_16928) - (num(w_16931) / 2.0))), Value(0.14)}), listed({Value((num(u_16929) - (num(w_16931) / 2.0))), y_16927}), listed({add(u_16929, Value((num(w_16931) / 2.0))), y_16927}), listed({add(x_16928, Value((num(w_16931) / 2.0))), Value(0.14)})}), ({ const Value t19129 = T6_16925; ({ const Value t19130[] = {q2_16930}; invoke(t19129, NM(892), SITE(12124), t19130, uint32_t(1)); }); })}; invoke(t19127, NM(509), SITE(12125), t19128, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t19131 = B14_16924; ({ const Value t19132[] = {listed({listed({Value((num(x_16928) - (num(w_16931) / 2.0))), Value(0.14)}), listed({Value((num(u_16929) - (num(w_16931) / 2.0))), y_16927}), listed({add(u_16929, Value((num(w_16931) / 2.0))), y_16927}), listed({add(x_16928, Value((num(w_16931) / 2.0))), Value(0.14)})}), ({ const Value t19133 = T6_16925; ({ const Value t19134[] = {q2_16930}; invoke(t19133, NM(892), SITE(12126), t19134, uint32_t(1)); }); })}; invoke(t19131, NM(509), SITE(12127), t19132, uint32_t(2)); }); });
if (truthy(get(S44_16926, NM(191), SITE(12128)))) {
(void)({ const Value t19135 = B14_16924; ({ const Value t19136[] = {Value((num(x_16928) - (num(w_16931) / 2.0))), Value(0.14), w_16931, element(get(S44_16926, NM(191), SITE(12129)), 1.0), ({ const Value t19137 = T6_16925; ({ const Value t19138[] = {element(get(S44_16926, NM(191), SITE(12130)), 0.0)}; invoke(t19137, NM(892), SITE(12131), t19138, uint32_t(1)); }); })}; invoke(t19135, NM(120), SITE(12132), t19136, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 62855
Value w1250(const Call& c) { (void)c;   const Value c2_17008 = c.fn->held_()[0]; const Value PX_17011 = c.fn->held_()[1]; const Value X_17020 = c.fn->held_()[2]; const Value z_17018 = c.fn->held_()[3]; const Value PY_17012 = c.fn->held_()[4]; const Value world_17009 = c.fn->held_()[5];  const Value t19300 = listOf(c[0]); Value a2_17024 = element(t19300, 0.0); Value b_17025 = element(t19300, 1.0); Value q2_17026 = c[1]; 
return ({ const Value t19301 = c2_17008; const Value t19302 = element(t19301, (truthy(q2_17026) ? TX(257) : TX(258))); ({ Arr* t19303 = array(1); spread(t19303, f1249(a2_17024, b_17025, PX_17011, X_17020, z_17018, PY_17012, world_17009)); const Value t19303r = call(t19302, t19301, t19303->a, uint32_t(t19303->n)); keep(t19303); t19303r; }); });
}
// function 64298
static Sleeper g1360(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17532 = c[0]; 
Value a2_17533 = ({ const Value t20789 = S44_17532; ({ const Value t20790[] = {TX(1123)}; invoke(t20789, NM(1138), SITE(13112), t20790, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20791 = a2_17533; ({ const Value t20792[] = {get(S44_17532, NM(7), SITE(13113)), get(S44_17532, NM(522), SITE(13114))}; invoke(t20791, NM(1136), SITE(13115), t20792, uint32_t(2)); }); })});
Value l_17534 = ({ const Value t20793 = S44_17532; ({ const Value t20794[] = {TX(1396), get(S44_17532, NM(7), SITE(13116)), Value((num(get(S44_17532, NM(522), SITE(13117))) - 0.02)), made(SHAPE(280), {TX(1397)})}; invoke(t20793, NM(411), SITE(13118), t20794, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20795 = a2_17533; ({ const Value t20796[] = {TX(1217), Value(2.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t20795, NM(1140), SITE(13119), t20796, uint32_t(3)); }); })});
Value t_17535 = ({ const Value t20797 = S44_17532; ({ const Value t20798[] = {TX(1398), add(get(S44_17532, NM(7), SITE(13120)), Value(0.3)), Value((num(get(S44_17532, NM(522), SITE(13121))) - 0.06)), made(SHAPE(281), {TX(1399), Value(0.8), Value(0.28)})}; invoke(t20797, NM(411), SITE(13122), t20798, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20799 = a2_17533; ({ const Value t20800[] = {TX(1265), Value(1.6)}; invoke(t20799, NM(1140), SITE(13123), t20800, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20801 = a2_17533; ({ const Value t20802[] = {Value((num(element(get(S44_17532, NM(545), SITE(13124)), 0.0)) - 1.0)), get(S44_17532, NM(522), SITE(13125))}; invoke(t20801, NM(1136), SITE(13126), t20802, uint32_t(2)); }); })});
Value b_17536 = ({ const Value t20803 = S44_17532; ({ const Value t20804[] = {TX(1122), TX(9)}; invoke(t20803, NM(1138), SITE(13127), t20804, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20805 = b_17536; ({ const Value t20806[] = {add(get(S44_17532, NM(7), SITE(13128)), Value(1.0)), get(S44_17532, NM(522), SITE(13129))}; invoke(t20805, NM(1136), SITE(13130), t20806, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20807 = b_17536; ({ const Value t20808[] = {TX(929), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t20807, NM(1140), SITE(13131), t20808, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20809 = b_17536; ({ const Value t20810[] = {TX(1400), Value(3.0)}; invoke(t20809, NM(1140), SITE(13132), t20810, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20811 = a2_17533; ({ const Value t20812[] = {Value((num(get(S44_17532, NM(7), SITE(13133))) - 1.2)), get(S44_17532, NM(522), SITE(13134))}; invoke(t20811, NM(1136), SITE(13135), t20812, uint32_t(2)); }); })});
(void)({ const double t20813 = 1.0; set(a2_17533, NM(370), Value(t20813), SITE(13136)); t20813; });
(void)(co_await Each{({ const Value t20814 = S44_17532; ({ const Value t20815[] = {({ const Value t20816 = a2_17533; ({ const Value t20817[] = {TX(1383), Value(3.0)}; invoke(t20816, NM(1140), SITE(13137), t20817, uint32_t(2)); }); }), ({ const Value t20818 = b_17536; ({ const Value t20819[] = {TX(1383), Value(3.0)}; invoke(t20818, NM(1140), SITE(13138), t20819, uint32_t(2)); }); })}; invoke(t20814, NM(292), SITE(13139), t20815, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20820 = a2_17533; ({ const Value t20821[] = {TX(929), Value(2.0)}; invoke(t20820, NM(1140), SITE(13140), t20821, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20822 = S44_17532; ({ const Value t20823[] = {({ const Value t20824 = b_17536; ({ const Value t20825[] = {Value(1.0)}; invoke(t20824, NM(143), SITE(13141), t20825, uint32_t(1)); }); }), ({ const Value t20826 = a2_17533; ({ const Value t20827[] = {TX(1401), Value(12.0)}; invoke(t20826, NM(1140), SITE(13142), t20827, uint32_t(2)); }); })}; invoke(t20822, NM(292), SITE(13143), t20823, uint32_t(2)); }); })});
(void)({ const bool t20829 = ({ const bool t20828 = true; set(t_17535, NM(1144), Value(t20828), SITE(13144)); t20828; }); set(l_17534, NM(1144), Value(t20829), SITE(13145)); t20829; });
(void)(co_await Each{({ const Value t20830 = a2_17533; ({ const Value t20831[] = {Value((-1.0))}; invoke(t20830, NM(143), SITE(13146), t20831, uint32_t(1)); }); })});
co_return undefined;
}
Value w1360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64321
Value w1363(const Call& c) { (void)c;   const Value l_17538 = c.fn->held_()[0];  Value a2_17541 = c[0]; Value i_17542 = c[1]; 
return Value(({ const double t20862 = (less(i_17542, Value((num(lengthOf(l_17538, SITE(13166))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_17541, NM(370), Value(t20862), SITE(13167)); t20862; }));
}
// function 64369
Value w1372(const Call& c) { (void)c;     Value a2_17566 = c[0]; 
return Value(({ const double t20958 = (-1.0); set(a2_17566, NM(370), Value(t20958), SITE(13233)); t20958; }));
}
// function 65245
static Sleeper g1533(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17884 = c[0]; 
const Value t22890 = listOf(({ const Value t22887[] = {S44_17884, ({ const Value t22888 = S44_17884; ({ const Value t22889[] = {TX(53), TX(1346), TX(1123)}; invoke(t22888, NM(1137), SITE(14550), t22889, uint32_t(3)); }); }), Value(2.0)}; call(G.group2_2157, undefined, t22887, uint32_t(3)); })); Value a2_17885 = element(t22890, 0.0); Value b_17886 = element(t22890, 1.0);
(void)(co_await Each{({ const Value t22891 = S44_17884; ({ const Value t22892[] = {({ const Value t22893 = a2_17885; ({ const Value t22894[] = {add(get(S44_17884, NM(7), SITE(14551)), Value(0.5)), get(S44_17884, NM(522), SITE(14552))}; invoke(t22893, NM(1136), SITE(14553), t22894, uint32_t(2)); }); }), ({ const Value t22895 = b_17886; ({ const Value t22896[] = {Value((num(get(S44_17884, NM(7), SITE(14554))) - 0.5)), get(S44_17884, NM(522), SITE(14555))}; invoke(t22895, NM(1136), SITE(14556), t22896, uint32_t(2)); }); })}; invoke(t22891, NM(292), SITE(14557), t22892, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22897 = a2_17885; ({ const Value t22898[] = {TX(929), Value(2.4)}; invoke(t22897, NM(1140), SITE(14558), t22898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22899 = S44_17884; ({ const Value t22900[] = {({ const Value t22901 = a2_17885; ({ const Value t22902[] = {TX(1075), Value(5.0)}; invoke(t22901, NM(1140), SITE(14559), t22902, uint32_t(2)); }); }), ({ const Value t22903 = b_17886; ({ const Value t22904[] = {TX(637), Value(5.0)}; invoke(t22903, NM(1140), SITE(14560), t22904, uint32_t(2)); }); })}; invoke(t22899, NM(292), SITE(14561), t22900, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22905 = S44_17884; ({ const Value t22906[] = {({ const Value t22907 = a2_17885; ({ const Value t22908[] = {TX(637), Value(2.0)}; invoke(t22907, NM(1140), SITE(14562), t22908, uint32_t(2)); }); }), ({ const Value t22909 = b_17886; ({ const Value t22910[] = {TX(1368), Value(1.7)}; invoke(t22909, NM(1140), SITE(14563), t22910, uint32_t(2)); }); })}; invoke(t22905, NM(292), SITE(14564), t22906, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22911[] = {S44_17884, a2_17885, b_17886, Value(10.0)}; call(G.chat_7562, undefined, t22911, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22912 = S44_17884; ({ const Value t22913[] = {({ const Value t22914 = a2_17885; ({ const Value t22915[] = {Value(1.0)}; invoke(t22914, NM(143), SITE(14565), t22915, uint32_t(1)); }); }), ({ const Value t22916 = b_17886; ({ const Value t22917[] = {Value(1.0)}; invoke(t22916, NM(143), SITE(14566), t22917, uint32_t(1)); }); })}; invoke(t22912, NM(292), SITE(14567), t22913, uint32_t(2)); }); })});
co_return undefined;
}
Value w1533(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1533(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65288
static Sleeper g1537(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17895 = c[0]; 
const Value t22963 = listOf(({ const Value t22962[] = {S44_17895, TX(1123), Value(2.0)}; call(G.group2_2157, undefined, t22962, uint32_t(3)); })); Value a2_17896 = element(t22963, 0.0); Value b_17897 = element(t22963, 1.0);
(void)(co_await Each{({ const Value t22964 = S44_17895; ({ const Value t22965[] = {({ const Value t22966 = a2_17896; ({ const Value t22967[] = {add(get(S44_17895, NM(7), SITE(14601)), Value(0.5)), get(S44_17895, NM(522), SITE(14602)), made(SHAPE(271), {Value(0.8)})}; invoke(t22966, NM(1136), SITE(14603), t22967, uint32_t(3)); }); }), ({ const Value t22968 = b_17897; ({ const Value t22969[] = {Value((num(get(S44_17895, NM(7), SITE(14604))) - 0.5)), get(S44_17895, NM(522), SITE(14605)), made(SHAPE(271), {Value(0.8)})}; invoke(t22968, NM(1136), SITE(14606), t22969, uint32_t(3)); }); })}; invoke(t22964, NM(292), SITE(14607), t22965, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22970[] = {S44_17895, a2_17896, b_17897, Value(14.0)}; call(G.chat_7562, undefined, t22970, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22971 = S44_17895; ({ const Value t22972[] = {({ const Value t22973 = a2_17896; ({ const Value t22974[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t22973, NM(143), SITE(14608), t22974, uint32_t(2)); }); }), ({ const Value t22975 = b_17897; ({ const Value t22976[] = {Value((-1.0)), made(SHAPE(271), {Value(0.8)})}; invoke(t22975, NM(143), SITE(14609), t22976, uint32_t(2)); }); })}; invoke(t22971, NM(292), SITE(14610), t22972, uint32_t(2)); }); })});
co_return undefined;
}
Value w1537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66470
static Sleeper g1670(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18198 = c.fn->held_()[0]; const Value v_18194 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25476 = a2_18198; ({ const Value t25477[] = {get(v_18194, NM(7), SITE(16335)), get(v_18194, NM(271), SITE(16336)), made(SHAPE(282), {Value(true)})}; invoke(t25476, NM(1136), SITE(16337), t25477, uint32_t(3)); }); })});
(void)({ const bool t25478 = true; set(a2_18198, NM(1144), Value(t25478), SITE(16338)); t25478; });
co_return undefined;
}
Value w1670(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1670(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// resting 66680
Value f1692(Value P15_18251) { Globals& G = *now_; 
Value R6_18252 = made(SHAPE(336), {TX(55)}); Value HOT3_18253 = listed({TX(48), TX(47), TX(487), TX(527)}); Value EU_18254 = listed({TX(49), TX(56)});
(void)({ const Value t25759[] = {TX(1625), Value(0.0), ({ Obj* t25760 = object(3); copyInto(t25760, R6_18252); t25760->put(NM(1121), TX(1113)); t25760->put(NM(608), Value(5.0)); Value{t25760}; }), ({ const Value t25761[] = {made(SHAPE(337), {listed({TX(1123), TX(1346), TX(1403), TX(1172), TX(1169)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_2165, undefined, t25761, uint32_t(1)); })}; call(P15_18251, undefined, t25759, uint32_t(4)); });
(void)({ const Value t25762[] = {TX(1626), Value(0.0), ({ Obj* t25763 = object(3); copyInto(t25763, R6_18252); t25763->put(NM(1121), TX(1113)); t25763->put(NM(608), Value(3.0)); Value{t25763}; }), ({ const Value t25764[] = {made(SHAPE(338), {listed({TX(53), TX(1122), TX(1123), TX(1346)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_2165, undefined, t25764, uint32_t(1)); })}; call(P15_18251, undefined, t25762, uint32_t(4)); });
(void)({ const Value t25765[] = {TX(1627), Value(0.0), ({ Obj* t25766 = object(3); copyInto(t25766, R6_18252); t25766->put(NM(1121), TX(1113)); t25766->put(NM(608), Value(0.0)); Value{t25766}; }), ({ const Value t25767[] = {made(SHAPE(339), {listed({TX(1139), TX(1130)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_2165, undefined, t25767, uint32_t(1)); })}; call(P15_18251, undefined, t25765, uint32_t(4)); });
(void)({ const Value t25768[] = {TX(1628), Value(0.0), ({ Obj* t25769 = object(3); copyInto(t25769, R6_18252); t25769->put(NM(1121), TX(1113)); t25769->put(NM(608), Value(0.0)); Value{t25769}; }), ({ const Value t25770[] = {made(SHAPE(338), {listed({TX(1130), TX(1445)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_2165, undefined, t25770, uint32_t(1)); })}; call(P15_18251, undefined, t25768, uint32_t(4)); });
(void)({ const Value t25771[] = {TX(1629), Value(0.0), ({ Obj* t25772 = object(3); copyInto(t25772, R6_18252); t25772->put(NM(1121), TX(1113)); t25772->put(NM(608), Value(12.0)); Value{t25772}; }), ({ const Value t25773[] = {made(SHAPE(340), {listed({TX(1402)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1467), TX(1144)}), listed({TX(1467), TX(1078)}), listed({TX(1623), TX(1127), TX(1624)})})})}; call(G.meal_2165, undefined, t25773, uint32_t(1)); })}; call(P15_18251, undefined, t25771, uint32_t(4)); });
(void)({ const Value t25774[] = {TX(1630), Value(0.0), ({ Obj* t25775 = object(3); copyInto(t25775, R6_18252); t25775->put(NM(1121), TX(1113)); t25775->put(NM(608), Value(10.0)); Value{t25775}; }), ({ const Value t25776[] = {made(SHAPE(340), {listed({TX(1169)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1623), TX(1127), TX(1624)}), listed({TX(1467), TX(1144)}), listed({TX(1324), TX(636)})})})}; call(G.meal_2165, undefined, t25776, uint32_t(1)); })}; call(P15_18251, undefined, t25774, uint32_t(4)); });
(void)({ const Value t25777[] = {TX(1631), Value(1.0), ({ Obj* t25778 = object(3); copyInto(t25778, R6_18252); t25778->put(NM(1121), TX(1113)); t25778->put(NM(608), Value(10.0)); Value{t25778}; }), ({ const Value t25779[] = {made(SHAPE(341), {listed({TX(53), TX(1122), TX(1123)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1468), TX(1143)}), listed({TX(1324), TX(1143)}), listed({TX(1324), ({ 0.0; undefined; })})}), Value(function(w1693, "each", 2, {}, 0))})}; call(G.meal_2165, undefined, t25779, uint32_t(1)); })}; call(P15_18251, undefined, t25777, uint32_t(4)); });
(void)({ const Value t25780[] = {TX(1632), Value(0.0), ({ Obj* t25781 = object(3); copyInto(t25781, R6_18252); t25781->put(NM(1121), TX(1113)); t25781->put(NM(608), Value(4.0)); Value{t25781}; }), ({ const Value t25782[] = {made(SHAPE(342), {listed({Value(1.0), Value(2.0)}), Value(function(w1694, "each", 3, {}, 0))})}; call(G.meal_2165, undefined, t25782, uint32_t(1)); })}; call(P15_18251, undefined, t25780, uint32_t(4)); });
(void)({ const Value t25783[] = {TX(1633), Value(0.0), ({ Obj* t25784 = object(4); copyInto(t25784, R6_18252); t25784->put(NM(1121), TX(272)); t25784->put(NM(1124), Value(1.0)); t25784->put(NM(729), Value(true)); Value{t25784}; }), Value(function(w1698, "", 1, {}, 0))}; call(P15_18251, undefined, t25783, uint32_t(4)); });
(void)({ const Value t25785[] = {TX(1634), Value(0.0), ({ Obj* t25786 = object(5); copyInto(t25786, R6_18252); t25786->put(NM(1121), TX(1149)); t25786->put(NM(1124), Value(1.0)); t25786->put(NM(729), Value(true)); t25786->put(NM(1126), Value(function(w1699, "when", 2, {}, 2))); Value{t25786}; }), Value(function(w1700, "", 1, {}, 0))}; call(P15_18251, undefined, t25785, uint32_t(4)); });
(void)({ const Value t25787[] = {TX(1635), Value(0.0), ({ Obj* t25788 = object(4); copyInto(t25788, R6_18252); t25788->put(NM(1121), TX(1149)); t25788->put(NM(4), Value(3.0)); t25788->put(NM(608), Value(9.0)); Value{t25788}; }), Value(function(w1701, "", 1, {}, 0))}; call(P15_18251, undefined, t25787, uint32_t(4)); });
(void)({ const Value t25789[] = {TX(1636), Value(0.0), ({ Obj* t25790 = object(4); copyInto(t25790, R6_18252); t25790->put(NM(1180), get(G.WC_2131, NM(129), SITE(16535))); t25790->put(NM(1121), TX(638)); t25790->put(NM(1124), Value(1.0)); Value{t25790}; }), Value(function(w1703, "", 1, {}, 0))}; call(P15_18251, undefined, t25789, uint32_t(4)); });
(void)({ const Value t25791[] = {TX(1637), Value(0.0), ({ Obj* t25792 = object(5); copyInto(t25792, R6_18252); t25792->put(NM(1180), Value((num(get(G.WC_2131, NM(1083), SITE(16536))) - 2.0))); t25792->put(NM(1121), TX(638)); t25792->put(NM(1124), Value(1.0)); t25792->put(NM(729), Value(true)); Value{t25792}; }), Value(function(w1704, "", 1, {}, 0))}; call(P15_18251, undefined, t25791, uint32_t(4)); });
(void)({ const Value t25793[] = {TX(1638), Value(0.0), ({ Obj* t25794 = object(5); copyInto(t25794, R6_18252); t25794->put(NM(1180), get(G.WC_2131, NM(1083), SITE(16537))); t25794->put(NM(1121), TX(638)); t25794->put(NM(1124), Value(1.0)); t25794->put(NM(729), Value(true)); Value{t25794}; }), Value(function(w1709, "", 1, {}, 0))}; call(P15_18251, undefined, t25793, uint32_t(4)); });
(void)({ const Value t25795[] = {TX(1639), Value(2.0), ({ Obj* t25796 = object(5); copyInto(t25796, R6_18252); t25796->put(NM(1180), get(G.WC_2131, NM(1083), SITE(16538))); t25796->put(NM(1121), TX(638)); t25796->put(NM(1124), Value(1.0)); t25796->put(NM(729), Value(true)); Value{t25796}; }), Value(function(w1710, "", 1, {}, 0))}; call(P15_18251, undefined, t25795, uint32_t(4)); });
(void)({ const Value t25797[] = {TX(1640), Value(0.0), ({ Obj* t25798 = object(5); copyInto(t25798, R6_18252); t25798->put(NM(1180), Value(G.BOARD2_2134)); t25798->put(NM(1121), TX(638)); t25798->put(NM(1124), Value(1.0)); t25798->put(NM(729), Value(true)); Value{t25798}; }), Value(function(w1711, "", 1, {}, 0))}; call(P15_18251, undefined, t25797, uint32_t(4)); });
(void)({ const Value t25799[] = {TX(1641), Value(0.0), ({ Obj* t25800 = object(5); copyInto(t25800, R6_18252); t25800->put(NM(1180), Value(G.SCOPE_2135)); t25800->put(NM(1121), TX(272)); t25800->put(NM(1124), Value(1.0)); t25800->put(NM(1165), listed({TX(191)})); Value{t25800}; }), Value(function(w1717, "", 1, {}, 0))}; call(P15_18251, undefined, t25799, uint32_t(4)); });
(void)({ const Value t25801[] = {TX(1642), Value(0.0), ({ Obj* t25802 = object(3); copyInto(t25802, R6_18252); t25802->put(NM(1121), TX(272)); t25802->put(NM(4), Value(3.0)); Value{t25802}; }), Value(function(w1718, "", 1, {}, 0))}; call(P15_18251, undefined, t25801, uint32_t(4)); });
(void)({ const Value t25803[] = {TX(1643), Value(0.0), ({ Obj* t25804 = object(4); copyInto(t25804, R6_18252); t25804->put(NM(1121), listed({TX(272), TX(1120)})); t25804->put(NM(4), Value(3.4)); t25804->put(NM(608), Value(15.0)); Value{t25804}; }), Value(function(w1720, "", 1, {}, 0))}; call(P15_18251, undefined, t25803, uint32_t(4)); });
(void)({ const Value t25805[] = {TX(1644), Value(0.0), ({ Obj* t25806 = object(4); copyInto(t25806, R6_18252); t25806->put(NM(1121), TX(272)); t25806->put(NM(4), Value(4.4)); t25806->put(NM(608), Value(7.0)); Value{t25806}; }), Value(function(w1721, "", 1, {}, 0))}; call(P15_18251, undefined, t25805, uint32_t(4)); });
(void)({ const Value t25807[] = {TX(1645), Value(0.0), ({ Obj* t25808 = object(4); copyInto(t25808, R6_18252); t25808->put(NM(1121), TX(272)); t25808->put(NM(4), Value(7.0)); t25808->put(NM(608), Value(8.0)); Value{t25808}; }), Value(function(w1727, "", 1, {}, 0))}; call(P15_18251, undefined, t25807, uint32_t(4)); });
(void)({ const Value t25809[] = {TX(1646), Value(0.0), ({ Obj* t25810 = object(4); copyInto(t25810, R6_18252); t25810->put(NM(1121), TX(272)); t25810->put(NM(4), Value(8.0)); t25810->put(NM(608), Value(12.0)); Value{t25810}; }), Value(function(w1730, "", 1, {}, 0))}; call(P15_18251, undefined, t25809, uint32_t(4)); });
(void)({ const Value t25811[] = {TX(1647), Value(0.0), ({ Obj* t25812 = object(3); copyInto(t25812, R6_18252); t25812->put(NM(1121), TX(272)); t25812->put(NM(4), Value(7.0)); Value{t25812}; }), Value(function(w1731, "", 1, {}, 0))}; call(P15_18251, undefined, t25811, uint32_t(4)); });
(void)({ const Value t25813[] = {TX(1648), Value(0.0), ({ Obj* t25814 = object(4); copyInto(t25814, R6_18252); t25814->put(NM(1121), TX(638)); t25814->put(NM(4), Value(3.0)); t25814->put(NM(608), Value(4.0)); Value{t25814}; }), Value(function(w1732, "", 1, {}, 0))}; call(P15_18251, undefined, t25813, uint32_t(4)); });
(void)({ const Value t25815[] = {TX(1649), Value(0.0), ({ Obj* t25816 = object(4); copyInto(t25816, R6_18252); t25816->put(NM(1121), TX(1120)); t25816->put(NM(4), Value(4.0)); t25816->put(NM(608), Value(9.0)); Value{t25816}; }), Value(function(w1734, "", 1, {}, 0))}; call(P15_18251, undefined, t25815, uint32_t(4)); });
(void)({ const Value t25817[] = {TX(1650), Value(1.0), ({ Obj* t25818 = object(4); copyInto(t25818, R6_18252); t25818->put(NM(1121), listed({TX(1120), TX(272)})); t25818->put(NM(4), Value(4.0)); t25818->put(NM(608), Value(7.0)); Value{t25818}; }), Value(function(w1744, "", 1, {}, 0))}; call(P15_18251, undefined, t25817, uint32_t(4)); });
(void)({ const Value t25819[] = {TX(1651), Value(1.0), ({ Obj* t25820 = object(4); t25820->put(NM(1125), TX(1196)); copyInto(t25820, R6_18252); t25820->put(NM(1121), TX(1113)); t25820->put(NM(608), Value(12.0)); Value{t25820}; }), Value(function(w1745, "", 1, {}, 0))}; call(P15_18251, undefined, t25819, uint32_t(4)); });
(void)({ const Value t25821[] = {TX(1652), Value(1.0), ({ Obj* t25822 = object(5); copyInto(t25822, R6_18252); t25822->put(NM(1121), TX(272)); t25822->put(NM(4), Value(3.0)); t25822->put(NM(608), Value(12.0)); t25822->put(NM(65), Value(false)); Value{t25822}; }), Value(function(w1746, "", 1, {}, 0))}; call(P15_18251, undefined, t25821, uint32_t(4)); });
(void)({ const Value t25823[] = {TX(1653), Value(1.0), ({ Obj* t25824 = object(4); copyInto(t25824, R6_18252); t25824->put(NM(1121), TX(272)); t25824->put(NM(4), Value(2.6)); t25824->put(NM(65), Value(false)); Value{t25824}; }), Value(function(w1748, "", 1, {}, 0))}; call(P15_18251, undefined, t25823, uint32_t(4)); });
(void)({ const Value t25825[] = {TX(1654), Value(2.0), ({ Obj* t25826 = object(5); copyInto(t25826, R6_18252); t25826->put(NM(1121), TX(272)); t25826->put(NM(4), Value(3.0)); t25826->put(NM(608), Value(23.0)); t25826->put(NM(1120), HOT3_18253); Value{t25826}; }), Value(function(w1749, "", 1, {}, 0))}; call(P15_18251, undefined, t25825, uint32_t(4)); });
(void)({ const Value t25827[] = {TX(1655), Value(2.0), ({ Obj* t25828 = object(5); copyInto(t25828, R6_18252); t25828->put(NM(1121), listed({TX(638), TX(1120)})); t25828->put(NM(4), Value(3.0)); t25828->put(NM(608), Value(13.0)); t25828->put(NM(65), Value(false)); Value{t25828}; }), Value(function(w1750, "", 1, {}, 0))}; call(P15_18251, undefined, t25827, uint32_t(4)); });
(void)({ const Value t25829[] = {TX(1656), Value(2.0), ({ Obj* t25830 = object(3); copyInto(t25830, R6_18252); t25830->put(NM(1121), TX(1113)); t25830->put(NM(608), Value(3.0)); Value{t25830}; }), Value(function(w1751, "", 1, {}, 0))}; call(P15_18251, undefined, t25829, uint32_t(4)); });
(void)({ const Value t25831[] = {TX(1657), Value(2.0), ({ Obj* t25832 = object(6); t25832->put(NM(1125), TX(1196)); copyInto(t25832, R6_18252); t25832->put(NM(1120), listed({TX(49), TX(56), TX(48), TX(47)})); t25832->put(NM(1121), TX(272)); t25832->put(NM(4), Value(6.0)); t25832->put(NM(608), Value(6.0)); Value{t25832}; }), Value(function(w1752, "", 1, {}, 0))}; call(P15_18251, undefined, t25831, uint32_t(4)); });
(void)({ const Value t25833[] = {TX(1658), Value(2.0), ({ Obj* t25834 = object(5); copyInto(t25834, R6_18252); t25834->put(NM(1121), TX(1113)); t25834->put(NM(608), Value(2.0)); t25834->put(NM(65), Value(false)); t25834->put(NM(1120), ({ Arr* t25835 = array(3); spread(t25835, EU_18254); t25835->push(TX(487)); t25835->push(TX(48)); Value{t25835}; })); Value{t25834}; }), Value(function(w1759, "", 1, {}, 0))}; call(P15_18251, undefined, t25833, uint32_t(4)); });
(void)({ const Value t25836[] = {TX(1659), Value(2.0), ({ Obj* t25837 = object(5); copyInto(t25837, R6_18252); t25837->put(NM(1121), TX(272)); t25837->put(NM(4), Value(6.0)); t25837->put(NM(1120), ({ Arr* t25838 = array(2); spread(t25838, EU_18254); t25838->push(TX(487)); Value{t25838}; })); t25837->put(NM(65), Value(false)); Value{t25837}; }), Value(function(w1762, "", 1, {}, 0))}; call(P15_18251, undefined, t25836, uint32_t(4)); });
(void)({ const Value t25839[] = {TX(1660), Value(0.0), ({ Obj* t25840 = object(3); copyInto(t25840, R6_18252); t25840->put(NM(1121), TX(1120)); t25840->put(NM(4), Value(2.6)); Value{t25840}; }), Value(function(w1767, "", 1, {}, 0))}; call(P15_18251, undefined, t25839, uint32_t(4)); });
return undefined;
}
// function 67398
static Sleeper g1778(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18514 = c[0]; 
Value T6_18515 = ({ const Value t27352 = get(S44_18514, NM(1093), SITE(17530)); ({ const Value t27353[] = {S44_18514, get(S44_18514, NM(7), SITE(17531))}; invoke(t27352, NM(1174), SITE(17532), t27353, uint32_t(2)); }); });
if (!truthy(T6_18515)) {
co_return undefined;
}
Value a2_18516 = ({ const Value t27354 = S44_18514; ({ const Value t27355[] = {({ const Value t27356 = S44_18514; ({ const Value t27357[] = {TX(1139), TX(1346), TX(1123), TX(1169), TX(53)}; invoke(t27356, NM(1137), SITE(17533), t27357, uint32_t(5)); }); }), ({ const Value t27358 = S44_18514; ({ const Value t27359[] = {TX(13), TX(9)}; invoke(t27358, NM(1137), SITE(17534), t27359, uint32_t(2)); }); })}; invoke(t27354, NM(1138), SITE(17535), t27355, uint32_t(2)); }); }); const Value t27361 = listOf(({ const Value t27360[] = {T6_18515}; call(G.seats2_2163, undefined, t27360, uint32_t(1)); })); Value q2_18517 = element(t27361, 0.0);
(void)({ const Value t27362 = ({ 0.0; undefined; }); set(a2_18516, NM(84), t27362, SITE(17536)); t27362; });
(void)(co_await Each{({ const Value t27363 = a2_18516; ({ const Value t27364[] = {element(q2_18517, 0.0), element(q2_18517, 1.0), G.slow2_2169}; invoke(t27363, NM(1136), SITE(17537), t27364, uint32_t(3)); }); })});
(void)({ const Value t27365 = element(q2_18517, 2.0); set(a2_18516, NM(370), t27365, SITE(17538)); t27365; });
Value k_18518 = ({ const Value t27366 = S44_18514; ({ const Value t27367[] = {TX(1724), Value((num(get(T6_18515, NM(7), SITE(17539))) - 0.2)), Value((G.TZ_2130 - 0.06)), made(SHAPE(295), {Value(0.77), ({ const Value t27368 = S44_18514; ({ const Value t27369[] = {TX(1725), TX(1726), TX(1698)}; invoke(t27368, NM(1137), SITE(17540), t27369, uint32_t(3)); }); })})}; invoke(t27366, NM(411), SITE(17541), t27367, uint32_t(4)); }); });
(void)({ const Value t27371 = ({ const Value t27370 = TX(1324); set(a2_18516, NM(361), t27370, SITE(17542)); t27370; }); set(a2_18516, NM(698), t27371, SITE(17543)); t27371; });
{ double i_18519 = 0.0;
for (; ({ double t27375 = i_18519; less(Value(t27375), ({ const Value t27373 = S44_18514; ({ const Value t27374[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t27373, NM(1137), SITE(17544), t27374, uint32_t(3)); }); }), 0); }); (i_18519 = (i_18519 + 1.0))) {
{
Value p_18520 = ({ const Value t27376 = S44_18514; ({ const Value t27377[] = {TX(1623), TX(1467), TX(1324), TX(1468), ((i_18519 > 3.0) ? TX(1469) : TX(1324))}; invoke(t27376, NM(1137), SITE(17545), t27377, uint32_t(5)); }); });
(void)({ const bool t27378 = equal(p_18520, TX(1467)); set(k_18518, NM(1167), Value(t27378), SITE(17546)); t27378; });
(void)(co_await Each{({ const Value t27379 = a2_18516; ({ const Value t27380[] = {p_18520, (equal(p_18520, TX(1469)) ? ({ const Value t27381 = S44_18514; ({ const Value t27382[] = {Value(10.0), Value(20.0)}; invoke(t27381, NM(126), SITE(17547), t27382, uint32_t(2)); }); }) : ({ const Value t27383 = S44_18514; ({ const Value t27384[] = {Value(4.0), Value(9.0)}; invoke(t27383, NM(126), SITE(17548), t27384, uint32_t(2)); }); })), made(SHAPE(185), {(equal(p_18520, TX(1623)) ? TX(1127) : (equal(p_18520, TX(1467)) ? TX(1144) : (equal(p_18520, TX(1468)) ? TX(636) : ({ 0.0; undefined; })))), get(k_18518, NM(792), SITE(17549))})}; invoke(t27379, NM(1140), SITE(17550), t27380, uint32_t(3)); }); })});
(void)({ const bool t27385 = false; set(k_18518, NM(1167), Value(t27385), SITE(17551)); t27385; });
}
} }
(void)({ const double t27386 = 0.0; set(a2_18516, NM(698), Value(t27386), SITE(17552)); t27386; });
(void)({ const bool t27387 = true; set(k_18518, NM(1144), Value(t27387), SITE(17553)); t27387; });
(void)(co_await Each{({ const Value t27388 = a2_18516; ({ const Value t27389[] = {TX(1182), Value(3.0)}; invoke(t27388, NM(1140), SITE(17554), t27389, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27390 = a2_18516; ({ const Value t27391[] = {Value(0.0), G.slow2_2169}; invoke(t27390, NM(143), SITE(17555), t27391, uint32_t(2)); }); })});
co_return undefined;
}
Value w1778(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1778(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drawPost 72763
Value f1966(Value K2_19294, Value kind3_19295, Value x_19296, double y_19297, double m3_19298, Value far8_19299, double g_19300, double smear_19301, Value mo_19302, Value e_19303) { Globals& G = *now_; 
const Value t30756 = K2_19294; needObject(t30756); Value c2_19304 = get(t30756, NM(186), SITE(20081)); Value css12_19305 = get(t30756, NM(479), SITE(20082)); Value mixc18_19306 = get(t30756, NM(480), SITE(20083)); Value L5_19307 = get(t30756, NM(207), SITE(20084)); Value paint4_19308 = Value(function(w1967, "paint4", 1, {mixc18_19306, kind3_19295, L5_19307, Value(g_19300)}, 2));
if (equal(kind3_19295, TX(626))) {
{
Value shines_19322 = Value(function(w1968, "shines", 1, {mixc18_19306, L5_19307, Value(g_19300)}, 2));
(void)({ Value t30766 = ({ Value t30758; t30758 = ({ const Value t30759 = e_19303; if (t30759.none()) goto L30757; get(t30759, NM(34), SITE(20085)); }); L30757: t30758; }); Value t30767 = ({ Value t30761; t30761 = ({ const Value t30762 = e_19303; if (t30762.none()) goto L30760; get(t30762, NM(256), SITE(20086)); }); L30760: t30761; }); f1970(K2_19294, x_19296, y_19297, m3_19298, paint4_19308, shines_19322, smear_19301, t30766, t30767, ({ Value t30764; t30764 = ({ const Value t30765 = e_19303; if (t30765.none()) goto L30763; get(t30765, NM(1070), SITE(20087)); }); L30763: t30764; })); });
return undefined;
}
}
Value P15_19309 = ({ const Value t30768 = element(G.POST_1454, kind3_19295); truthy(t30768) ? t30768 : get(G.POST_1454, NM(1236), SITE(20088)); }); Value w0_19310 = get(P15_19309, NM(4), SITE(20089)); double W9_19311 = ({ double t30772 = ((num(w0_19310) * m3_19298) + ((smear_19301 * m3_19298) * 0.22)); (t30772 + (truthy(({ const Value t30771 = mo_19302; !truthy(t30771) ? t30771 : Value(!truthy(far8_19299)); })) ? (0.3 * num(({ const Value t30769 = mo_19302; ({ const Value t30770[] = {Value(m3_19298)}; invoke(t30769, NM(211), SITE(20090), t30770, uint32_t(1)); }); }))) : 0.0)); }); double thin4_19312 = ({ double t30774 = Jpow(((num(w0_19310) * m3_19298) / W9_19311), 0.5); (t30774 * (truthy(({ const Value t30773 = mo_19302; !truthy(t30773) ? t30773 : Value(!truthy(far8_19299)); })) ? (1.0 - (0.5 * num(get(mo_19302, NM(452), SITE(20091))))) : 1.0)); }); double H7_19313 = (num(get(P15_19309, NM(227), SITE(20092))) * m3_19298); Value eye5_19314 = (truthy(far8_19299) ? get(P15_19309, NM(57), SITE(20093)) : get(P15_19309, NM(459), SITE(20094)));
(void)({ const Value t30776 = ({ const Value t30775[] = {f1967(get(P15_19309, NM(6), SITE(20095)), undefined, mixc18_19306, kind3_19295, L5_19307, g_19300), Value((0.95 * thin4_19312))}; call(css12_19305, undefined, t30775, uint32_t(2)); }); set(c2_19304, NM(27), t30776, SITE(20096)); t30776; });
(void)({ const Value t30777 = c2_19304; ({ const Value t30778[] = {Value((num(x_19296) - (W9_19311 / 2.0))), Value((y_19297 - H7_19313)), Value(W9_19311), Value(H7_19313)}; invoke(t30777, NM(46), SITE(20097), t30778, uint32_t(4)); }); });
if (truthy(get(P15_19309, NM(255), SITE(20098)))) {
{
const Value t30779 = listOf(get(P15_19309, NM(255), SITE(20099))); Value a2_19324 = element(t30779, 0.0); Value b_19325 = element(t30779, 1.0); double t_19326 = (({ double t30780 = (num(get(P15_19309, NM(1237), SITE(20100))) * m3_19298); (t30780 * (truthy(far8_19299) ? 0.5 : (-0.5))); }) * 0.6); double l_19327 = (num(x_19296) - (W9_19311 / 2.0)); Value r4_19328 = add(x_19296, Value((W9_19311 / 2.0)));
(void)({ const Value t30782 = ({ const Value t30781[] = {f1967(get(P15_19309, NM(178), SITE(20101)), Value(0.4), mixc18_19306, kind3_19295, L5_19307, g_19300), Value((0.9 * thin4_19312))}; call(css12_19305, undefined, t30781, uint32_t(2)); }); set(c2_19304, NM(27), t30782, SITE(20102)); t30782; });
(void)({ const Value t30783 = c2_19304; invoke(t30783, NM(119), SITE(20103), nullptr, uint32_t(0)); });
(void)({ const Value t30784 = c2_19304; ({ const Value t30785[] = {Value(l_19327), Value(((y_19297 - (num(a2_19324) * m3_19298)) - t_19326))}; invoke(t30784, NM(326), SITE(20104), t30785, uint32_t(2)); }); });
(void)({ const Value t30786 = c2_19304; ({ const Value t30787[] = {r4_19328, Value(((y_19297 - (num(a2_19324) * m3_19298)) + t_19326))}; invoke(t30786, NM(276), SITE(20105), t30787, uint32_t(2)); }); });
(void)({ const Value t30788 = c2_19304; ({ const Value t30789[] = {r4_19328, Value(((y_19297 - (num(b_19325) * m3_19298)) + t_19326))}; invoke(t30788, NM(276), SITE(20106), t30789, uint32_t(2)); }); });
(void)({ const Value t30790 = c2_19304; ({ const Value t30791[] = {Value(l_19327), Value(((y_19297 - (num(b_19325) * m3_19298)) - t_19326))}; invoke(t30790, NM(276), SITE(20107), t30791, uint32_t(2)); }); });
(void)({ const Value t30792 = c2_19304; invoke(t30792, NM(277), SITE(20108), nullptr, uint32_t(0)); });
(void)({ const Value t30793 = c2_19304; invoke(t30793, NM(204), SITE(20109), nullptr, uint32_t(0)); });
}
}
double ey_19316 = (y_19297 - (num(get(P15_19309, NM(287), SITE(20110))) * m3_19298));
if (truthy(eye5_19314)) {
{
if (truthy(get(P15_19309, NM(15), SITE(20111)))) {
{
double R6_19331 = Jmax(1.3, (num(get(P15_19309, NM(15), SITE(20112))) * m3_19298));
(void)({ const Value t30794 = f1969(eye5_19314, 0.98, css12_19305, g_19300, mixc18_19306, L5_19307, thin4_19312); set(c2_19304, NM(27), t30794, SITE(20113)); t30794; });
(void)({ const Value t30795 = c2_19304; invoke(t30795, NM(119), SITE(20114), nullptr, uint32_t(0)); });
(void)({ const Value t30796 = c2_19304; ({ const Value t30797[] = {x_19296, Value(ey_19316), Value((R6_19331 + ((W9_19311 - (num(w0_19310) * m3_19298)) / 2.0))), Value(R6_19331), Value(0.0), Value(0.0), Value(G.TAU23_2272)}; invoke(t30796, NM(324), SITE(20115), t30797, uint32_t(7)); }); });
(void)({ const Value t30798 = c2_19304; invoke(t30798, NM(204), SITE(20116), nullptr, uint32_t(0)); });
(void)({ const Value t30800 = ({ const Value t30799[] = {f1967(listed({Value(90.0), Value(96.0), Value(98.0)}), undefined, mixc18_19306, kind3_19295, L5_19307, g_19300), Value((0.5 * thin4_19312))}; call(css12_19305, undefined, t30799, uint32_t(2)); }); set(c2_19304, NM(289), t30800, SITE(20117)); t30800; });
(void)({ const double t30801 = 0.6; set(c2_19304, NM(290), Value(t30801), SITE(20118)); t30801; });
(void)({ const Value t30802 = c2_19304; invoke(t30802, NM(291), SITE(20119), nullptr, uint32_t(0)); });
}
} else {
if (equal(kind3_19295, TX(623))) {
{
double w_19332 = Jmax(W9_19311, (0.1 * m3_19298));
(void)({ const Value t30803 = f1969(eye5_19314, 0.95, css12_19305, g_19300, mixc18_19306, L5_19307, thin4_19312); set(c2_19304, NM(27), t30803, SITE(20120)); t30803; });
(void)({ const Value t30804 = c2_19304; ({ const Value t30805[] = {Value((num(x_19296) - (w_19332 / 2.0))), Value((y_19297 - (1.18 * m3_19298))), Value(w_19332), Value((0.12 * m3_19298))}; invoke(t30804, NM(46), SITE(20121), t30805, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t30808 = ({ const Value t30807 = ({ const Value t30806 = far8_19299; !truthy(t30806) ? t30806 : Value(!equal(kind3_19295, TX(624))); }); !truthy(t30807) ? t30807 : Value(!equal(kind3_19295, TX(625))); }); !truthy(t30808) ? t30808 : Value(!equal(kind3_19295, TX(452))); }))) {
{
(void)({ const Value t30809 = f1969(eye5_19314, 0.9, css12_19305, g_19300, mixc18_19306, L5_19307, thin4_19312); set(c2_19304, NM(27), t30809, SITE(20122)); t30809; });
for (Walk t30810(listed({Value(0.035), Value((-0.075))})); t30810.next();) { Value d_19333 = t30810.now();
(void)({ const Value t30811 = c2_19304; ({ const Value t30812[] = {Value((num(x_19296) - (W9_19311 * 0.24))), Value((ey_19316 + (num(d_19333) * m3_19298))), Value((W9_19311 * 0.48)), Value((0.055 * m3_19298))}; invoke(t30811, NM(46), SITE(20123), t30812, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t30813 = f1969(eye5_19314, 0.9, css12_19305, g_19300, mixc18_19306, L5_19307, thin4_19312); set(c2_19304, NM(27), t30813, SITE(20124)); t30813; });
(void)({ const Value t30814 = c2_19304; ({ const Value t30815[] = {Value((num(x_19296) - (W9_19311 * 0.3))), Value((ey_19316 - (0.085 * m3_19298))), Value((W9_19311 * 0.6)), Value((0.17 * m3_19298))}; invoke(t30814, NM(46), SITE(20125), t30815, uint32_t(4)); }); });
}
}
}
}
}
}
Value ring7_19317 = ({ const Value t30816[] = {Value(((g_19300 - 0.25) / 0.6))}; call(G.clamp4_264, undefined, t30816, uint32_t(1)); }); Value glow4_19318 = ({ const Value t30817 = eye5_19314; truthy(t30817) ? t30817 : (equal(kind3_19295, TX(25)) ? listed({Value(255.0), Value(92.0), Value(72.0)}) : G.LAMP2_2273); }); Value col_19319 = (truthy(({ const Value t30818 = eye5_19314; !truthy(t30818) ? t30818 : Value(less(element(eye5_19314, 1.0), Value(200.0), 1)); })) ? G.LAMP2_2273 : glow4_19318);
if (less(ring7_19317, Value(0.0), 1)) {
{
(void)({ const Value t30820 = ({ const Value t30819[] = {col_19319, Value(((0.05 * num(ring7_19317)) * thin4_19312))}; call(css12_19305, undefined, t30819, uint32_t(2)); }); set(c2_19304, NM(27), t30820, SITE(20126)); t30820; });
(void)({ const Value t30821 = c2_19304; invoke(t30821, NM(119), SITE(20127), nullptr, uint32_t(0)); });
(void)({ const Value t30822 = c2_19304; ({ const Value t30823[] = {x_19296, Value(ey_19316), Value(5.0), Value(0.0), Value(G.TAU23_2272)}; invoke(t30822, NM(275), SITE(20128), t30823, uint32_t(5)); }); });
(void)({ const Value t30824 = c2_19304; invoke(t30824, NM(204), SITE(20129), nullptr, uint32_t(0)); });
(void)({ Value t30826; t30826 = ({ const Value t30827 = mo_19302; if (t30827.none()) goto L30825; ({ const Value t30828[] = {K2_19294, x_19296, Value(ey_19316), Value(m3_19298), col_19319, ring7_19317}; invoke(t30827, NM(133), SITE(20130), t30828, uint32_t(6)); }); }); L30825: t30826; });
}
}
return undefined;
}
// f3 73683
Value w1985(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19644 = c.fn->held_()[0]; const double W9_19634 = num(c.fn->held_()[1]); const double e_19645 = num(c.fn->held_()[2]);  Value x_19646 = c[0]; Value y_19647 = c[1]; Value o_19648 = c[2]; 
(void)({ const Value t31367[] = {x_19646, y_19647, o_19648}; call(q2_19644, undefined, t31367, uint32_t(3)); });
(void)(G.A_2290 = Value(({ Value t31371 = G.A_2290; (num(t31371) * ({ Value t31370 = ({ const Value t31368[] = {Value(Jmin(num(x_19646), (W9_19634 - num(x_19646)))), Value(0.0), Value(e_19645)}; call(G.ease_267, undefined, t31368, uint32_t(3)); }); (num(t31370) * (1.0 - num(({ const Value t31369[] = {y_19647, Value(0.95), Value(0.998)}; call(G.ease_267, undefined, t31369, uint32_t(3)); })))); })); })));
return undefined;
}
// function 78754
Value w2057(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_20571 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t33097 = listOf(c[0]); Value a2_20572 = element(t33097, 0.0); Value b_20573 = element(t33097, 1.0); 
return listed({add(a2_20572, Value((std::cos((({ Value t33098 = n3_20571->v; (num(t33098) * num(G.TAU30_2493)); }) / 18.0)) * 0.205))), add(b_20573, Value((std::sin((({ Value t33099 = n3_20571->v; (num(t33099) * num(G.TAU30_2493)); }) / 18.0)) * 0.205)))});
}
// pt 79309
Value f2092(Value X_20755, Value v_20756, Value PX_20703, Value z_20709, Value m3_20710, Value PY_20704, Value world_20705) { 
return listed({({ const Value t33689[] = {X_20755, z_20709}; call(PX_20703, undefined, t33689, uint32_t(2)); }), Value(({ Value t33690 = f2083(X_20755, PY_20704, world_20705, z_20709); (num(t33690) - (num(v_20756) * num(m3_20710))); }))});
}
// function 79423
Value w2104(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20720 = c.fn->held_()[0]; const double line10_20849 = num(c.fn->held_()[1]); const Value S44_20848 = c.fn->held_()[2];  Value X_20852 = c[0]; Value t_20853 = c[1]; Value i_20854 = c[2]; 
double r4_20855 = (0.05 + (0.17 * Jpow(num(({ const Value t33749[] = {sd_20720, Value(1032.0), i_20854}; call(G.hash_268, undefined, t33749, uint32_t(3)); })), 2.2))); double v_20856 = ({ double t33752 = (line10_20849 + (0.5 * num(({ const Value t33750[] = {sd_20720, Value(1010.0), Value((num(X_20852) / 13.0))}; call(G.noise_269, undefined, t33750, uint32_t(3)); })))); (t33752 + ((num(({ const Value t33751[] = {sd_20720, Value(1033.0), i_20854}; call(G.hash_268, undefined, t33751, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_20856 < (num(t_20853) - 0.6))) {
(void)({ const Value t33753 = S44_20848; ({ const Value t33754[] = {listed({X_20852, Value(v_20856), Value(r4_20855), i_20854})}; invoke(t33753, NM(2), SITE(21672), t33754, uint32_t(1)); }); });
}
return undefined;
}
// function 84225
Value w2401(const Call& c) { (void)c;      
return made(SHAPE(411), {({ const Value t39633 = ({ const Value t39632[] = {Value(512.0)}; construct(global(NM(1411), SITE(25195)), t39632, uint32_t(1)); }); ({ const Value t39634[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39633, NM(204), SITE(25196), t39634, uint32_t(1)); }); }), Value(array())});
}
// function 84323
Value w2406(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39726 = c2_22179->v; invoke(t39726, NM(204), SITE(25258), nullptr, uint32_t(0)); });
}
// function 84469
Value w2422(const Call& c) { (void)c;     Value w2_23584 = c[0]; 
return get(w2_23584, NM(65), SITE(25324));
}
// function 86053
Value w2526(const Call& c) { (void)c;   const Value X_24333 = c.fn->held_()[0];  Value i_24340 = c[0]; 
return Value((((equal(get(i_24340, NM(83), SITE(26583)), TX(592)) || equal(get(i_24340, NM(83), SITE(26584)), TX(62))) && less(X_24333, get(i_24340, NM(103), SITE(26585)), 1)) && less(X_24333, get(i_24340, NM(101), SITE(26586)), 0)));
}
// climb 86465
double f2563(double z_24576, Box* PY_22216, Value world_22181, Value X3_24570, Value H02_24571, Box* PX_22215, Value X_24568, Box* yh_22212, Box* H0_22209, Box* f3_22200, Box* dz_22192, Box* carX_22210, Box* s2_22202) { 
return ({ double t42745 = ({ double t42743 = f2591(({ const Value t42741 = world_22181; ({ const Value t42742[] = {X3_24570}; invoke(t42741, NM(42), SITE(27060), t42742, uint32_t(1)); }); }), Value(z_24576), yh_22212, H0_22209, f3_22200, dz_22192); (t42743 - f2591(H02_24571, Value(z_24576), yh_22212, H0_22209, f3_22200, dz_22192)); }); std::atan2(t42745, ({ Value t42744 = f2590(X3_24570, Value(z_24576), carX_22210, s2_22202, f3_22200, dz_22192); (num(t42744) - num(f2590(X_24568, Value(z_24576), carX_22210, s2_22202, f3_22200, dz_22192))); })); });
}
// laneSign 82942
Value w2664(const Call& c) { (void)c;   Box* board10_22437 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_22438 = c.fn->held_()[1]; const Value st6_22182 = c.fn->held_()[2]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22180 = c.fn->held_()[11]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22181 = c.fn->held_()[13]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_25046 = c[0]; 
return ({ Value t43621 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); f2237(t43621, e_25046, board10_22437->v, laneTxt_22438, f2636(get(e_25046, NM(103), SITE(27556)), world_22181, land3_22197)); });
}
// rigTrailer 90221
bool f2780(Value K2_25681, Value o_25682, Value z_25683, Value H7_25684) { Globals& G = *now_; 
Value q2_25685 = ({ Value t44640 = G.RIG_2875; element(t44640, get(o_25682, NM(152), SITE(28332))); });
if (!truthy(q2_25685)) {
return false;
}
(void)f2778(K2_25681, o_25682, z_25683, H7_25684, 1.0, Value(function(w2781, "", 3, {o_25682, q2_25685, K2_25681, z_25683}, 2)));
return true;
}
Value w2780(const Call& c) { (void)c;  return Value(f2780(c[0], c[1], c[2], c[3])); }
// function 90252
Value w2787(const Call& c) { (void)c;   const Value x_25690 = c.fn->held_()[0]; const double w_25692 = num(c.fn->held_()[1]); const Value y_25691 = c.fn->held_()[2]; const double h4_25693 = num(c.fn->held_()[3]); const Value o_25694 = c.fn->held_()[4];  const Value t44768 = listOf(c[0]); Value a2_25720 = element(t44768, 0.0); Value b_25721 = element(t44768, 1.0); Value i_25722 = c[1]; 
return listed({add(x_25690, Value(((num(f2786(a2_25720, i_25722, o_25694)) * w_25692) * 0.5))), Value((num(y_25691) - ({ double t44769 = (num(f2786(b_25721, add(i_25722, Value(40.0)), o_25694)) * h4_25693); (t44769 * (truthy(b_25721) ? 1.0 : 0.0)); })))});
}
// function 92136
Value w2869(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26339 = c.fn->held_()[0]; const Value x02_26335 = c.fn->held_()[1]; const Value SP_26337 = c.fn->held_()[2]; const Value Y_26338 = c.fn->held_()[3]; const Value d_26345 = c.fn->held_()[4]; const Value sd_26342 = c.fn->held_()[5]; const Value i0_26333 = c.fn->held_()[6]; const double m3_26343 = num(c.fn->held_()[7]); const Value K2_26330 = c.fn->held_()[8]; const Value z_26332 = c.fn->held_()[9];  Value a2_26349 = c[0]; Value b_26350 = c[1]; 
{ Value e_26351 = a2_26349;
for (; less(e_26351, b_26350, 2); (e_26351 = Value((num(e_26351) + 1.0)))) {
(void)({ const Value t45967 = c2_26339; const Value t45968 = element(t45967, (equal(e_26351, a2_26349) ? TX(258) : TX(257))); ({ const Value t45969[] = {add(x02_26335, Value((num(e_26351) * num(SP_26337)))), Value(({ Value t45972 = element(Y_26338, e_26351); (num(t45972) - (({ double t45971 = Jmin(1.0, (num(element(d_26345, e_26351)) * 5.0)); (t45971 * (9.0 + (17.0 * num(({ const Value t45970[] = {sd_26342, Value(1826.0), add(i0_26333, e_26351)}; call(G.hash_268, undefined, t45970, uint32_t(3)); }))))); }) * m3_26343)); }))}; call(t45968, t45967, t45969, uint32_t(2)); }); });
} }
{ Value e_26352 = b_26350;
for (; less(e_26352, a2_26349, 3); (e_26352 = Value((num(e_26352) - 1.0)))) {
(void)({ const Value t45974 = c2_26339; ({ const Value t45975[] = {add(x02_26335, Value((num(e_26352) * num(SP_26337)))), Value(({ Value t45979 = ({ const Value t45976 = K2_26330; ({ const Value t45977[] = {add(get(G.LEVEL5_2906, NM(1656), SITE(29139)), Value(1.5)), z_26332}; invoke(t45976, NM(524), SITE(29140), t45977, uint32_t(2)); }); }); Jmin(num(t45979), num(({ Value t45978 = element(Y_26338, e_26352); add(t45978, Value((((Jmin(1.0, (num(element(d_26345, e_26352)) * 2.0)) * num(z_26332)) * 0.1) * m3_26343))); }))); }))}; invoke(t45974, NM(276), SITE(29141), t45975, uint32_t(2)); }); });
} }
(void)({ const Value t45980 = c2_26339; invoke(t45980, NM(277), SITE(29142), nullptr, uint32_t(0)); });
return undefined;
}
// r 92404
Value w2888(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26478 = c.fn->held_()[0];  Value n3_26482 = c[0]; 
return ({ const Value t46225[] = {get(q2_26478, NM(516), SITE(29286)), n3_26482}; call(G.hash_268, undefined, t46225, uint32_t(2)); });
}
// function 92581
Value w2911(const Call& c) { (void)c;   const double a2_26596 = num(c.fn->held_()[0]);  const Value t46583 = listOf(c[0]); Value x_26602 = element(t46583, 0.0); Value y_26603 = element(t46583, 1.0); 
return listed({Value((((2.0 * a2_26596) - num(x_26602)) + 0.0)), y_26603});
}
// Y 99746
Value w3027(const Call& c) { (void)c;   const Value P15_27338 = c.fn->held_()[0]; const double H7_27368 = num(c.fn->held_()[1]);  Value b_27374 = c[0]; 
return ({ const Value t48298 = P15_27338; ({ const Value t48299[] = {add(add(b_27374, Value(H7_27368)), Value(0.4))}; invoke(t48298, NM(485), SITE(30483), t48299, uint32_t(1)); }); });
}
// function 101606
Value w3123(const Call& c) { (void)c;   const Value c2_28049 = c.fn->held_()[0]; const double A3_28146 = num(c.fn->held_()[1]);  Value p_28148 = c[0]; Value i_28149 = c[1]; 
return ({ const Value t49839 = c2_28049; const Value t49840 = element(t49839, (truthy(i_28149) ? TX(257) : TX(258))); ({ const Value t49841[] = {element(p_28148, 0.0), ({ Value t49842 = element(p_28148, 1.0); add(t49842, Value((num(element(p_28148, 3.0)) * A3_28146))); })}; call(t49840, t49839, t49841, uint32_t(2)); }); });
}
// mist2 101776
Value f3139(Value K2_28276, Value n3_28277, Value z_28278, Value i0_28279, Value N8_28280, Value x02_28281, Value dx_28282, Value SP_28283, Value Y_28284, bool high4_28285) { Globals& G = *now_; 
const Value t50122 = K2_28276; needObject(t50122); Value c2_28286 = get(t50122, NM(186), SITE(31609)); Value L5_28287 = get(t50122, NM(207), SITE(31610)); Value css12_28288 = get(t50122, NM(479), SITE(31611)); Value mixc18_28289 = get(t50122, NM(480), SITE(31612)); Value here3_28290 = get(t50122, NM(504), SITE(31613)); double t_28291 = Jmod((Jmod(num(get(get(K2_28276, NM(268), SITE(31614)), NM(174), SITE(31615))), 24.0) + 24.0), 24.0); double dawn_28292 = ({ Value t50125 = ({ const Value t50123[] = {Value(t_28291), Value(3.5), Value(5.6)}; call(G.ease_267, undefined, t50123, uint32_t(3)); }); (num(t50125) * (1.0 - num(({ const Value t50124[] = {Value(t_28291), Value(7.4), Value(10.0)}; call(G.ease_267, undefined, t50124, uint32_t(3)); })))); }); Value sd_28293 = get(get(K2_28276, NM(515), SITE(31616)), NM(516), SITE(31617)); double G23_28294 = (num(z_28278) * (high4_28285 ? 0.75 : 0.55)); double T6_28295 = (num(get(K2_28276, NM(507), SITE(31618))) * (high4_28285 ? 3.0 : 0.8)); Value col_28296 = ({ const Value t50126[] = {({ const Value t50127[] = {get(L5_28287, NM(506), SITE(31619)), ({ const Value t50128[] = {get(L5_28287, NM(49), SITE(31620)), G.WHITE14_3188, Value((0.8 * num(get(L5_28287, NM(502), SITE(31621)))))}; call(mixc18_28289, undefined, t50128, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L5_28287, NM(502), SITE(31622))))))}; call(mixc18_28289, undefined, t50127, uint32_t(3)); }), Value(1.0)}; call(css12_28288, undefined, t50126, uint32_t(2)); });
(void)({ const Value t50129 = col_28296; set(c2_28286, NM(27), t50129, SITE(31623)); t50129; });
(void)({ const Value t50130 = c2_28286; invoke(t50130, NM(35), SITE(31624), nullptr, uint32_t(0)); });
{ Box* i_28297 = box(Value((std::floor((((num(i0_28279) * num(dx_28282)) - T6_28295) / G23_28294)) - 1.0)));
for (bool t50131 = false;; t50131 = true) { if (t50131) { i_28297 = box(i_28297->v); (i_28297->v = Value((num(i_28297->v) + 1.0)));
 } if (!({ Value t50132 = i_28297->v; less(t50132, Value((std::ceil((((num(add(i0_28279, N8_28280)) * num(dx_28282)) - T6_28295) / G23_28294)) + 1.0)), 2); })) break;
{
double X_28299 = ((num(({ Value t50133 = i_28297->v; add(t50133, f3140(1.0, sd_28293, n3_28277, i_28297)); })) * G23_28294) + T6_28295); double a2_28300 = ({ double t50140 = ({ double t50139 = ({ Value t50137 = ({ const Value t50134 = get(K2_28276, NM(515), SITE(31625)); ({ const Value t50135[] = {Value(X_28299), Value(function(w3141, "", 1, {}, 2))}; invoke(t50134, NM(267), SITE(31626), t50135, uint32_t(2)); }); }); (num(t50137) * ({ double t50136 = (((high4_28285 ? 0.3 : 0.08) + (0.62 * dawn_28292)) + (0.34 * num(get(here3_28290, NM(729), SITE(31627))))); (t50136 + (0.24 * num(get(here3_28290, NM(551), SITE(31628))))); })); }); (t50139 * ({ double t50138 = (0.4 + (0.6 * num(get(L5_28287, NM(502), SITE(31629))))); (t50138 + (0.2 * num(get(L5_28287, NM(548), SITE(31630))))); })); }); (t50140 - (num(f3140(0.0, sd_28293, n3_28277, i_28297)) * 0.55)); });
if ((a2_28300 < 0.04)) {
continue;
}
Value x_28301 = ({ const Value t50141 = K2_28276; ({ const Value t50142[] = {Value(X_28299), z_28278}; invoke(t50141, NM(523), SITE(31631), t50142, uint32_t(2)); }); }); Value j_28302 = ({ const Value t50143[] = {Value(Jround(((num(x_28301) - num(x02_28281)) / num(SP_28283)))), Value(0.0), Value((num(N8_28280) - 1.0))}; call(G.clamp4_264, undefined, t50143, uint32_t(3)); }); double foot8_28303 = ({ Value t50148 = get(K2_28276, NM(521), SITE(31632)); Jmin(num(t50148), num(({ const Value t50144 = K2_28276; ({ const Value t50145[] = {Value((num(({ const Value t50146 = get(K2_28276, NM(515), SITE(31633)); ({ const Value t50147[] = {Value(X_28299)}; invoke(t50146, NM(42), SITE(31634), t50147, uint32_t(1)); }); })) - 1.0)), z_28278}; invoke(t50144, NM(524), SITE(31635), t50145, uint32_t(2)); }); }))); }); Value y_28304 = (high4_28285 ? ({ const Value t50149[] = {element(Y_28284, j_28302), Value(foot8_28303), Value((0.12 + (0.4 * num(f3140(2.0, sd_28293, n3_28277, i_28297)))))}; call(G.mix3_265, undefined, t50149, uint32_t(3)); }) : ({ const Value t50150[] = {Value(foot8_28303), element(Y_28284, j_28302), Value((0.12 + (0.2 * num(f3140(2.0, sd_28293, n3_28277, i_28297)))))}; call(G.mix3_265, undefined, t50150, uint32_t(3)); })); double w_28305 = ((46.0 + (90.0 * num(f3140(3.0, sd_28293, n3_28277, i_28297)))) * (high4_28285 ? 0.8 : 1.0)); double h4_28306 = ((high4_28285 ? 5.0 : 3.0) + (5.0 * num(f3140(4.0, sd_28293, n3_28277, i_28297))));
if (((less(x_28301, Value((num(get(get(K2_28276, NM(488), SITE(31636)), NM(7), SITE(31637))) - w_28305)), 0) || less(x_28301, add(get(K2_28276, NM(526), SITE(31638)), Value(w_28305)), 1)) || (high4_28285 && ((foot8_28303 - num(element(Y_28284, j_28302))) < 16.0)))) {
continue;
}
double A3_28307 = Jmin(0.5, a2_28300);
for (Walk t50151(listed({Value(1.0), Value(0.72), Value(0.46)})); t50151.next();) { Value q2_28310 = t50151.now();
{
(void)({ const double t50152 = (A3_28307 * 0.42); set(c2_28286, NM(30), Value(t50152), SITE(31639)); t50152; });
(void)({ const Value t50153 = c2_28286; invoke(t50153, NM(119), SITE(31640), nullptr, uint32_t(0)); });
(void)({ const Value t50154 = c2_28286; ({ const Value t50155[] = {Value((num(x_28301) - (w_28305 * num(q2_28310)))), y_28304}; invoke(t50154, NM(326), SITE(31641), t50155, uint32_t(2)); }); });
(void)({ const Value t50156 = c2_28286; ({ const Value t50157[] = {Value((num(x_28301) - ((w_28305 * 0.5) * num(q2_28310)))), Value((num(y_28304) - ({ double t50158 = (h4_28306 * num(q2_28310)); (t50158 * (1.1 + (0.5 * num(f3140(5.0, sd_28293, n3_28277, i_28297))))); }))), add(x_28301, Value(((w_28305 * 0.1) * num(q2_28310)))), Value((num(y_28304) - ({ double t50159 = (h4_28306 * num(q2_28310)); (t50159 * (0.7 + (0.7 * num(f3140(6.0, sd_28293, n3_28277, i_28297))))); }))), add(x_28301, Value((w_28305 * num(q2_28310)))), add(y_28304, Value((h4_28306 * 0.15)))}; invoke(t50156, NM(338), SITE(31642), t50157, uint32_t(6)); }); });
(void)({ const Value t50160 = c2_28286; ({ const Value t50161[] = {add(x_28301, Value(((w_28305 * 0.4) * num(q2_28310)))), add(y_28304, Value(((h4_28306 * 0.7) * num(q2_28310)))), Value((num(x_28301) - ((w_28305 * 0.5) * num(q2_28310)))), add(y_28304, Value(((h4_28306 * 0.6) * num(q2_28310)))), Value((num(x_28301) - (w_28305 * num(q2_28310)))), y_28304}; invoke(t50160, NM(338), SITE(31643), t50161, uint32_t(6)); }); });
(void)({ const Value t50162 = c2_28286; invoke(t50162, NM(204), SITE(31644), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t50163 = c2_28286; invoke(t50163, NM(40), SITE(31645), nullptr, uint32_t(0)); });
return undefined;
}
// dress3 103271
Value f3159(Value K2_28448, Value o_28449, Value z_28450, Value H7_28451) { Globals& G = *now_; 
if (!truthy(({ const Value t50455 = G.DRESSED_3267; ({ const Value t50456[] = {get(o_28449, NM(152), SITE(31810))}; invoke(t50455, NM(84), SITE(31811), t50456, uint32_t(1)); }); }))) {
return undefined;
}
Value x_28452 = ({ const Value t50457 = K2_28448; ({ const Value t50458[] = {get(o_28449, NM(103), SITE(31812)), z_28450}; invoke(t50457, NM(523), SITE(31813), t50458, uint32_t(2)); }); }); double m3_28453 = ({ Value t50459 = get(K2_28448, NM(116), SITE(31814)); (num(t50459) / num(add(z_28450, get(K2_28448, NM(517), SITE(31815))))); }); Value y_28454 = ({ const Value t50460 = K2_28448; ({ const Value t50461[] = {({ const Value t50462[] = {get(o_28449, NM(103), SITE(31816))}; call(H7_28451, undefined, t50462, uint32_t(1)); }), z_28450}; invoke(t50460, NM(524), SITE(31817), t50461, uint32_t(2)); }); }); const Value t50463 = K2_28448; needObject(t50463); Value c2_28455 = get(t50463, NM(186), SITE(31818)); Value L5_28456 = get(t50463, NM(207), SITE(31819)); Value time_28457 = get(t50463, NM(507), SITE(31820));
if (((less(x_28452, Value((num(get(get(K2_28448, NM(488), SITE(31821)), NM(7), SITE(31822))) - (9.0 * m3_28453))), 0) || less(x_28452, add(get(K2_28448, NM(526), SITE(31823)), Value((9.0 * m3_28453))), 1)) || (m3_28453 < 4.0))) {
return undefined;
}
double id_28458 = std::fabs(num(({ const Value t50464 = get(o_28449, NM(80), SITE(31824)); !t50464.none() ? t50464 : Value(Jround(num(get(o_28449, NM(103), SITE(31825))))); })));
(void)({ const Value t50465 = c2_28455; invoke(t50465, NM(35), SITE(31826), nullptr, uint32_t(0)); });
(void)({ const Value t50466 = c2_28455; ({ const Value t50467[] = {x_28452, y_28454}; invoke(t50466, NM(187), SITE(31827), t50467, uint32_t(2)); }); });
(void)({ const Value t50468 = c2_28455; ({ const Value t50469[] = {Value((-std::atan((({ Value t50472 = ({ const Value t50470[] = {add(get(o_28449, NM(103), SITE(31828)), Value(1.0))}; call(H7_28451, undefined, t50470, uint32_t(1)); }); (num(t50472) - num(({ const Value t50471[] = {Value((num(get(o_28449, NM(103), SITE(31829))) - 1.0))}; call(H7_28451, undefined, t50471, uint32_t(1)); }))); }) / 2.0))))}; invoke(t50468, NM(279), SITE(31830), t50469, uint32_t(1)); }); });
Value ink2_28460 = ({ const Value t50473 = K2_28448; ({ const Value t50474[] = {get(K2_28448, NM(49), SITE(31831)), Value(0.85)}; invoke(t50473, NM(479), SITE(31832), t50474, uint32_t(2)); }); }); Value P15_28461 = ({ const Value t50475[] = {K2_28448, Value(0.0), Value(0.0), Value(m3_28453), ink2_28460, get(o_28449, NM(370), SITE(31833))}; call(G.pen5_3198, undefined, t50475, uint32_t(6)); }); Value on14_28463 = (truthy(get(o_28449, NM(442), SITE(31835))) ? Value(0.0) : get(L5_28456, NM(65), SITE(31834))); Value n12_28464 = ({ Value t50477 = G.NEON3_3193; element(t50477, ({ Value t50476 = G.COLS4_3194; element(t50476, double(i32((num(f3160(1.0, id_28458)) * 7.0)) | i32(0.0))); })); }); Value n22_28465 = ({ Value t50479 = G.NEON3_3193; element(t50479, ({ Value t50478 = G.COLS4_3194; element(t50478, double(i32((num(f3160(2.0, id_28458)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t50480 = 0.9; set(c2_28455, NM(290), Value(t50480), SITE(31836)); t50480; });

if ((equal(get(o_28449, NM(152), SITE(31837)), TX(2192)) || equal(get(o_28449, NM(152), SITE(31838)), TX(2193)))) {
{
Value A3_28473 = (equal(get(o_28449, NM(152), SITE(31839)), TX(2193)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f3160(3.0, id_28458), Value(0.8), 0) && less(on14_28463, Value(0.15), 1))) {
{
(void)({ double t50482 = (({ Value t50481 = element(A3_28473, 1.0); (num(t50481) - num(element(A3_28473, 0.0))); }) * 0.7); f3162(t50482, n22_28465, (0.7 * num(on14_28463)), c2_28455, K2_28448, m3_28453); });
(void)({ const Value t50483[] = {K2_28448, P15_28461, listed({listed({listed({element(A3_28473, 0.0), element(A3_28473, 2.0)}), listed({element(A3_28473, 1.0), element(A3_28473, 2.0)})})}), n12_28464, Value(1.2), on14_28463}; call(G.tube6_3200, undefined, t50483, uint32_t(6)); });
(void)({ const Value t50484[] = {K2_28448, P15_28461, listed({listed({listed({element(A3_28473, 0.0), element(A3_28473, 3.0)}), listed({element(A3_28473, 1.0), element(A3_28473, 3.0)})})}), n22_28465, Value(1.2), on14_28463}; call(G.tube6_3200, undefined, t50484, uint32_t(6)); });
}
}
if (less(on14_28463, Value(0.15), 1)) {
{ double e_28474 = 0.0;
for (; (e_28474 < 7.0); (e_28474 = (e_28474 + 1.0))) {
{
(void)({ const Value t50491 = ({ const Value t50486 = K2_28448; ({ const Value t50487[] = {({ Value t50490 = G.NEON3_3193; element(t50490, ({ Value t50489 = G.COLS4_3194; element(t50489, Jmod(({ double t50488 = e_28474; (t50488 + std::floor((num(time_28457) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on14_28463)))}; invoke(t50486, NM(479), SITE(31840), t50487, uint32_t(2)); }); }); set(c2_28455, NM(27), t50491, SITE(31841)); t50491; });
(void)({ const Value t50492 = c2_28455; ({ const Value t50493[] = {Value((num(({ const Value t50494 = P15_28461; ({ const Value t50495[] = {({ const Value t50496[] = {element(A3_28473, 0.0), element(A3_28473, 1.0), Value((e_28474 / 6.0))}; call(G.mix3_265, undefined, t50496, uint32_t(3)); })}; invoke(t50494, NM(481), SITE(31842), t50495, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t50497 = P15_28461; ({ const Value t50498[] = {add(element(A3_28473, 2.0), Value(0.1))}; invoke(t50497, NM(485), SITE(31843), t50498, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t50492, NM(46), SITE(31844), t50493, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_28449, NM(152), SITE(31845)), TX(2192))) {
{
(void)({ const Value t50499 = P15_28461; ({ const Value t50500[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t50501 = K2_28448; ({ const Value t50502[] = {({ const Value t50503 = K2_28448; ({ const Value t50504[] = {({ const Value t50505 = L5_28456; ({ const Value t50506[] = {n12_28464}; invoke(t50505, NM(193), SITE(31846), t50506, uint32_t(1)); }); }), G.BLACK12_3190, Value(0.25)}; invoke(t50503, NM(480), SITE(31847), t50504, uint32_t(3)); }); }), Value(0.9)}; invoke(t50501, NM(479), SITE(31848), t50502, uint32_t(2)); }); })}; invoke(t50499, NM(722), SITE(31849), t50500, uint32_t(3)); }); });
if (less(f3160(4.0, id_28458), Value(0.45), 0)) {
{
for (Walk t50507(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t50507.next();) { const Value t50508 = listOf(t50507.now()); Value a2_28475 = element(t50508, 0.0); Value w_28476 = element(t50508, 1.0); Value h4_28477 = element(t50508, 2.0); Value q2_28478 = element(t50508, 3.0);
(void)({ const Value t50509 = P15_28461; ({ const Value t50510[] = {a2_28475, Value(2.34), w_28476, h4_28477, f3161(q2_28478, MISSING, K2_28448)}; invoke(t50509, NM(488), SITE(31850), t50510, uint32_t(5)); }); });
}
(void)({ const Value t50511 = P15_28461; ({ const Value t50512[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t50511, NM(210), SITE(31851), t50512, uint32_t(1)); }); });
}
} else {
if ((less(f3160(5.0, id_28458), Value(0.16), 0) && !truthy(get(o_28449, NM(442), SITE(31852))))) {
for (Walk t50513(listed({Value((-1.6)), Value((-0.7))})); t50513.next();) { Value a2_28479 = t50513.now();
{
(void)({ const Value t50514 = P15_28461; ({ const Value t50515[] = {listed({listed({Value((num(a2_28479) - 0.2)), Value(2.34)}), listed({Value((num(a2_28479) - 0.16)), Value(2.8)}), listed({add(a2_28479, Value(0.16)), Value(2.8)}), listed({add(a2_28479, Value(0.2)), Value(2.34)})}), f3161((less(a2_28479, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K2_28448)}; invoke(t50514, NM(487), SITE(31853), t50515, uint32_t(2)); }); });
(void)({ const Value t50516 = P15_28461; ({ const Value t50517[] = {a2_28479, Value(2.95), Value(0.12), f3161(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28448)}; invoke(t50516, NM(349), SITE(31854), t50517, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_28449, NM(152), SITE(31855)), TX(2194))) {
{
(void)({ const Value t50518 = P15_28461; ({ const Value t50519[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f3161(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K2_28448), Value(Jmax(1.2, (0.1 * m3_28453)))}; invoke(t50518, NM(210), SITE(31856), t50519, uint32_t(3)); }); });
(void)({ const Value t50520 = P15_28461; ({ const Value t50521[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f3161(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K2_28448)}; invoke(t50520, NM(488), SITE(31857), t50521, uint32_t(5)); }); });
if ((less(f3160(1.0, id_28458), Value(0.4), 0) && !truthy(get(o_28449, NM(172), SITE(31858))))) {
{
(void)({ const Value t50522 = P15_28461; ({ const Value t50523[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f3161(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K2_28448), Value(Jmax(2.0, (0.2 * m3_28453)))}; invoke(t50522, NM(210), SITE(31859), t50523, uint32_t(3)); }); });
(void)({ const Value t50524 = P15_28461; ({ const Value t50525[] = {Value((-2.82)), Value(2.02), Value(0.12), f3161(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28448)}; invoke(t50524, NM(349), SITE(31860), t50525, uint32_t(4)); }); });
(void)({ const Value t50526 = P15_28461; ({ const Value t50527[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f3161(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K2_28448), Value(Jmax(1.2, (0.09 * m3_28453)))}; invoke(t50526, NM(210), SITE(31861), t50527, uint32_t(3)); }); });
}
}
if (less(f3160(2.0, id_28458), Value(0.45), 0)) {
{ double e_28480 = 0.0;
for (; (e_28480 < 3.0); (e_28480 = (e_28480 + 1.0))) {
(void)({ const Value t50529 = P15_28461; ({ const Value t50530[] = {Value(((-2.3) + (e_28480 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t50531[] = {Value(id_28458), Value(e_28480)}; call(G.hash_268, undefined, t50531, uint32_t(2)); }))))), f3161(({ Value t50532 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t50532, e_28480); }), MISSING, K2_28448)}; invoke(t50529, NM(488), SITE(31862), t50530, uint32_t(5)); }); });
} }
}
if (less(on14_28463, Value(0.15), 1)) {
{
(void)({ const Value t50533[] = {K2_28448, P15_28461, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n12_28464, Value(1.2), on14_28463}; call(G.tube6_3200, undefined, t50533, uint32_t(6)); });
(void)({ const Value t50536 = ({ const Value t50534 = K2_28448; ({ const Value t50535[] = {G.WARM15_3189, Value((0.2 * num(on14_28463)))}; invoke(t50534, NM(479), SITE(31863), t50535, uint32_t(2)); }); }); set(c2_28455, NM(27), t50536, SITE(31864)); t50536; });
(void)({ const Value t50537 = c2_28455; ({ const Value t50538[] = {Value(({ Value t50543 = ({ const Value t50539 = P15_28461; ({ const Value t50540[] = {Value((-2.5))}; invoke(t50539, NM(481), SITE(31865), t50540, uint32_t(1)); }); }); Jmin(num(t50543), num(({ const Value t50541 = P15_28461; ({ const Value t50542[] = {Value((-0.6))}; invoke(t50541, NM(481), SITE(31866), t50542, uint32_t(1)); }); }))); })), ({ const Value t50544 = P15_28461; ({ const Value t50545[] = {Value(2.05)}; invoke(t50544, NM(485), SITE(31867), t50545, uint32_t(1)); }); }), Value((1.9 * m3_28453)), Value(m3_28453)}; invoke(t50537, NM(46), SITE(31868), t50538, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_28449, NM(152), SITE(31869)), TX(175))) {
{
Value A3_28481 = (equal(get(o_28449, NM(148), SITE(31871)), TX(307)) ? null : (equal(get(o_28449, NM(148), SITE(31870)), TX(2195)) ? listed({Value((-1.84)), Value(0.54), Value(1.86)}) : listed({Value((-1.52)), Value(0.86), Value(1.74)})));
if (truthy(A3_28481)) {
{ double e_28482 = 0.0;
for (; (e_28482 < 9.0); (e_28482 = (e_28482 + 1.0))) {
(void)({ const Value t50547 = P15_28461; ({ const Value t50548[] = {({ Value t50551 = element(A3_28481, 0.0); add(t50551, Value((({ double t50550 = (e_28482 + 0.5); (t50550 * ({ Value t50549 = element(A3_28481, 1.0); (num(t50549) - num(element(A3_28481, 0.0))); })); }) / 9.0))); }), element(A3_28481, 2.0), Value(((0.5 * ({ Value t50552 = element(A3_28481, 1.0); (num(t50552) - num(element(A3_28481, 0.0))); })) / 9.0)), f3161(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K2_28448), Value(false)}; invoke(t50547, NM(349), SITE(31872), t50548, uint32_t(5)); }); });
} }
}
if (truthy(({ const bool t50553 = less(on14_28463, Value(0.15), 1); !t50553 ? Value(t50553) : A3_28481; }))) {
{
(void)({ const Value t50554[] = {K2_28448, P15_28461, listed({listed({listed({element(A3_28481, 0.0), add(element(A3_28481, 2.0), Value(0.16))}), listed({element(A3_28481, 1.0), add(element(A3_28481, 2.0), Value(0.16))})})}), n12_28464, Value(1.2), on14_28463}; call(G.tube6_3200, undefined, t50554, uint32_t(6)); });
(void)f3162(2.2, n22_28465, (0.6 * num(on14_28463)), c2_28455, K2_28448, m3_28453);
}
}
}
} else {
if (equal(get(o_28449, NM(152), SITE(31873)), TX(2196))) {
{
Value q1_28483 = ({ Value t50555 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t50555, double(i32((num(f3160(1.0, id_28458)) * 4.0)) | i32(0.0))); });
(void)({ const Value t50556 = P15_28461; ({ const Value t50557[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f3161(q1_28483, 0.15, K2_28448), Value(Jmax(1.2, (0.13 * m3_28453)))}; invoke(t50556, NM(210), SITE(31874), t50557, uint32_t(3)); }); });
{ double e_28484 = 0.0;
for (; (e_28484 < 5.0); (e_28484 = (e_28484 + 1.0))) {
{
double a2_28485 = ((-3.6) + (e_28484 * 1.2));
(void)({ const Value t50559 = P15_28461; ({ const Value t50560[] = {listed({listed({Value((a2_28485 - 0.34)), Value(1.78)}), listed({Value(a2_28485), Value(2.16)}), listed({Value((a2_28485 + 0.34)), Value(1.78)}), listed({Value(a2_28485), Value(1.4)})}), f3161(({ Value t50561 = G.FRUIT3_3260; element(t50561, Jmod((id_28458 + e_28484), 5.0)); }), 0.15, K2_28448), Value(false)}; invoke(t50559, NM(487), SITE(31875), t50560, uint32_t(3)); }); });
if ((m3_28453 > 8.0)) {
(void)({ const Value t50562 = P15_28461; ({ const Value t50563[] = {Value(a2_28485), Value(1.78), Value(0.1), f3161(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K2_28448), Value(false)}; invoke(t50562, NM(349), SITE(31876), t50563, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t50564 = P15_28461; ({ const Value t50565[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f3161(q1_28483, 0.15, K2_28448)}; invoke(t50564, NM(488), SITE(31877), t50565, uint32_t(5)); }); });
if (less(on14_28463, Value(0.15), 1)) {
{ double e_28486 = 0.0;
for (; (e_28486 < 5.0); (e_28486 = (e_28486 + 1.0))) {
{
(void)({ const Value t50570 = ({ const Value t50567 = K2_28448; ({ const Value t50568[] = {({ Value t50569 = listed({get(G.NEON3_3193, NM(1116), SITE(31878)), get(G.NEON3_3193, NM(24), SITE(31879)), get(G.NEON3_3193, NM(97), SITE(31880))}); element(t50569, Jmod(e_28486, 3.0)); }), on14_28463}; invoke(t50567, NM(479), SITE(31881), t50568, uint32_t(2)); }); }); set(c2_28455, NM(27), t50570, SITE(31882)); t50570; });
(void)({ const Value t50571 = c2_28455; ({ const Value t50572[] = {Value((num(({ const Value t50573 = P15_28461; ({ const Value t50574[] = {Value((2.4 + (e_28486 * 0.26)))}; invoke(t50573, NM(481), SITE(31883), t50574, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t50575 = P15_28461; ({ const Value t50576[] = {Value(3.02)}; invoke(t50575, NM(485), SITE(31884), t50576, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t50571, NM(46), SITE(31885), t50572, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_28449, NM(172), SITE(31886))) && !truthy(get(o_28449, NM(442), SITE(31887))))) {
{
Value k_28487 = f3160(6.0, id_28458); Value l_28488 = (truthy(get(o_28449, NM(1693), SITE(31888))) ? null : ({ const Value t50577[] = {Value(id_28458)}; call(G.loadOf_391, undefined, t50577, uint32_t(1)); }));
if (equal(l_28488, TX(93))) {
{
(void)({ const Value t50578 = P15_28461; ({ const Value t50579[] = {Value((-0.44)), Value(1.46), Value(0.13), f3161(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K2_28448), Value(true)}; invoke(t50578, NM(349), SITE(31889), t50579, uint32_t(5)); }); });
(void)({ const Value t50580 = P15_28461; ({ const Value t50581[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f3161((less(f3160(7.0, id_28458), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K2_28448)}; invoke(t50580, NM(487), SITE(31890), t50581, uint32_t(2)); }); });
(void)({ const Value t50582 = P15_28461; ({ const Value t50583[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f3161(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K2_28448)}; invoke(t50582, NM(487), SITE(31891), t50583, uint32_t(2)); }); });
(void)({ const Value t50584 = P15_28461; ({ const Value t50585[] = {Value(0.34), Value(1.24), Value(0.11), f3161(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K2_28448), Value(true)}; invoke(t50584, NM(349), SITE(31892), t50585, uint32_t(5)); }); });
(void)({ const Value t50586 = P15_28461; ({ const Value t50587[] = {Value((-0.2)), Value(1.3), Value(0.1), f3161(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K2_28448), Value(true)}; invoke(t50586, NM(349), SITE(31893), t50587, uint32_t(5)); }); });
}
} else {
if (equal(l_28488, TX(71))) {
for (Walk t50588(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t50588.next();) { const Value t50589 = listOf(t50588.now()); Value a2_28489 = element(t50589, 0.0); Value b_28490 = element(t50589, 1.0); Value w_28491 = element(t50589, 2.0); Value h4_28492 = element(t50589, 3.0); Value q2_28493 = element(t50589, 4.0);
{
(void)({ const Value t50590 = P15_28461; ({ const Value t50591[] = {a2_28489, b_28490, w_28491, h4_28492, f3161(q2_28493, MISSING, K2_28448)}; invoke(t50590, NM(488), SITE(31894), t50591, uint32_t(5)); }); });
(void)({ const Value t50592 = P15_28461; ({ const Value t50593[] = {listed({listed({listed({add(a2_28489, Value((num(w_28491) / 2.0))), b_28490}), listed({add(a2_28489, Value((num(w_28491) / 2.0))), add(b_28490, h4_28492)})})}), ({ const Value t50594 = K2_28448; ({ const Value t50595[] = {G.BLACK12_3190, Value(0.4)}; invoke(t50594, NM(479), SITE(31895), t50595, uint32_t(2)); }); }), Value(0.7)}; invoke(t50592, NM(210), SITE(31896), t50593, uint32_t(3)); }); });
}
}
} else {
if (equal(l_28488, TX(77))) {
{
(void)({ const Value t50596 = P15_28461; ({ const Value t50597[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f3161(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K2_28448)}; invoke(t50596, NM(488), SITE(31897), t50597, uint32_t(5)); }); });
(void)({ const Value t50598 = P15_28461; ({ const Value t50599[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t50600 = K2_28448; ({ const Value t50601[] = {G.BLACK12_3190, Value(0.5)}; invoke(t50600, NM(479), SITE(31898), t50601, uint32_t(2)); }); }), Value(0.8)}; invoke(t50598, NM(210), SITE(31899), t50599, uint32_t(3)); }); });
}
} else {
if (equal(l_28488, TX(81))) {
{
(void)({ const Value t50602 = P15_28461; ({ const Value t50603[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f3161(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K2_28448)}; invoke(t50602, NM(488), SITE(31900), t50603, uint32_t(5)); }); });
(void)({ const Value t50604 = P15_28461; ({ const Value t50605[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f3161(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K2_28448)}; invoke(t50604, NM(722), SITE(31901), t50605, uint32_t(2)); }); });
(void)({ const Value t50606 = P15_28461; ({ const Value t50607[] = {({ const Value t50608 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t50609[] = {Value(function(w3163, "", 1, {}, 2))}; invoke(t50608, NM(16), SITE(31902), t50609, uint32_t(1)); }); }), f3161(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K2_28448), Value(1.0)}; invoke(t50606, NM(210), SITE(31903), t50607, uint32_t(3)); }); });
}
} else {
if (equal(l_28488, TX(87))) {
{
Value l2_28496 = Value(array());
{ double e_28498 = 0.0;
for (; (e_28498 < 15.0); (e_28498 = (e_28498 + 1.0))) {
{
const Value t50611 = listOf(f3164(e_28498, id_28458, time_28457)); Value a2_28499 = element(t50611, 0.0); Value b_28500 = element(t50611, 1.0);
(void)({ const Value t50612 = l2_28496; ({ const Value t50613[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_28499, Value((num(b_28500) - 0.16))})})}; invoke(t50612, NM(2), SITE(31904), t50613, uint32_t(1)); }); });
}
} }
(void)({ const Value t50614 = P15_28461; ({ const Value t50615[] = {l2_28496, ink2_28460, Value(0.5)}; invoke(t50614, NM(210), SITE(31905), t50615, uint32_t(3)); }); });
{ double e_28501 = 0.0;
for (; (e_28501 < 15.0); (e_28501 = (e_28501 + 1.0))) {
{
const Value t50617 = listOf(f3164(e_28501, id_28458, time_28457)); Value a2_28502 = element(t50617, 0.0); Value b_28503 = element(t50617, 1.0);
(void)({ const Value t50618 = P15_28461; ({ const Value t50619[] = {a2_28502, b_28503, Value(0.19), ({ const Value t50620 = K2_28448; ({ const Value t50621[] = {({ const Value t50622 = K2_28448; ({ const Value t50623[] = {({ const Value t50624 = L5_28456; ({ const Value t50625[] = {({ Value t50627 = G.NEON3_3193; element(t50627, ({ Value t50626 = G.COLS4_3194; element(t50626, Jmod(e_28501, 7.0)); })); })}; invoke(t50624, NM(193), SITE(31906), t50625, uint32_t(1)); }); }), G.BLACK12_3190, Value(0.1)}; invoke(t50622, NM(480), SITE(31907), t50623, uint32_t(3)); }); }), Value(0.95)}; invoke(t50620, NM(479), SITE(31908), t50621, uint32_t(2)); }); }), Value(true)}; invoke(t50618, NM(349), SITE(31909), t50619, uint32_t(5)); }); });
}
} }
}
} else {
if (equal(l_28488, TX(84))) {
{

(void)({ const Value t50628 = P15_28461; ({ const Value t50629[] = {f3165(1.0, 13.0, id_28458), f3161(listed({Value(112.0), Value(142.0), Value(76.0)}), 0.15, K2_28448), Value(true)}; invoke(t50628, NM(487), SITE(31910), t50629, uint32_t(3)); }); });
{ double e_28511 = 0.0;
for (; (e_28511 < 11.0); (e_28511 = (e_28511 + 1.0))) {
{
double a2_28512 = ((-1.2) + (0.088 * e_28511)); double b_28513 = ({ double t50632 = (truthy(double(i32(e_28511) & i32(1.0))) ? 1.24 : 0.98); (t50632 + (0.1 * num(({ const Value t50631[] = {Value(id_28458), Value(e_28511), Value(6.0)}; call(G.hash_268, undefined, t50631, uint32_t(3)); })))); }); double t_28514 = (0.3 * (a2_28512 + 0.76));
(void)({ const Value t50633 = P15_28461; ({ const Value t50634[] = {listed({listed({Value((a2_28512 - 0.06)), Value(b_28513)}), listed({Value(((a2_28512 - 0.05) + t_28514)), Value((b_28513 + 0.24))}), listed({Value(((a2_28512 + 0.08) + t_28514)), Value((b_28513 + 0.25))}), listed({Value((a2_28512 + 0.06)), Value(b_28513)})}), f3161((truthy(Jmod(e_28511, 3.0)) ? listed({Value(134.0), Value(162.0), Value(92.0)}) : listed({Value(98.0), Value(126.0), Value(66.0)})), 0.15, K2_28448), Value(false)}; invoke(t50633, NM(487), SITE(31911), t50634, uint32_t(3)); }); });
if (!(Jmod(e_28511, 3.0) == 1.0)) {
(void)({ const Value t50635 = P15_28461; ({ const Value t50636[] = {Value(((a2_28512 + 0.02) + t_28514)), Value((b_28513 + 0.26)), Value(0.055), f3161(listed({Value(214.0), Value(112.0), Value(122.0)}), 0.1, K2_28448), Value(false)}; invoke(t50635, NM(349), SITE(31912), t50636, uint32_t(5)); }); });
}
}
} }
}
} else {
if (truthy(get(o_28449, NM(297), SITE(31913)))) {
(void)({ const Value t50637[] = {K2_28448, ({ const Value t50638 = P15_28461; ({ const Value t50639[] = {Value((-0.1))}; invoke(t50638, NM(481), SITE(31914), t50639, uint32_t(1)); }); }), Value(0.0), Value(m3_28453), Value(1.59), Value(0.25), Value(30.0)}; call(G.hat2_3248, undefined, t50637, uint32_t(7)); });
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
(void)({ const Value t50640 = c2_28455; invoke(t50640, NM(40), SITE(31915), nullptr, uint32_t(0)); });
return undefined;
}
Value w3159(const Call& c) { (void)c;  return Value(f3159(c[0], c[1], c[2], c[3])); }
// street3 105861
Value f3264(Value K2_29453, double G23_29454, Value draw5_29455, double free4_29456, Value rooms2_29457) { Globals& G = *now_; 
const Value t52708 = K2_29453; needObject(t52708); Value world_29458 = get(t52708, NM(515), SITE(32987)); Value right3_29459 = get(t52708, NM(526), SITE(32988)); Value box11_29460 = get(t52708, NM(488), SITE(32989)); Value PX_29461 = get(t52708, NM(523), SITE(32990)); Value PY_29462 = get(t52708, NM(524), SITE(32991)); Value f3_29463 = get(t52708, NM(116), SITE(32992)); Value dz_29464 = get(t52708, NM(517), SITE(32993)); Value s2_29465 = get(t52708, NM(103), SITE(32994)); Value around2_29466 = get(t52708, NM(450), SITE(32995)); Value clearOf_29467 = get(t52708, NM(530), SITE(32996)); Value c2_29468 = get(t52708, NM(186), SITE(32997)); double z_29469 = 60.0; double m3_29470 = (num(f3_29463) / num(add(Value(z_29469), dz_29464))); double a2_29471 = (std::floor(((num(s2_29465) - ((({ Value t52710 = ({ const Value t52709[] = {s2_29465, Value(z_29469)}; call(PX_29461, undefined, t52709, uint32_t(2)); }); (num(t52710) - num(get(box11_29460, NM(7), SITE(32998)))); }) + 60.0) / m3_29470)) / G23_29454)) - 1.0); double b_29472 = std::ceil((num(add(s2_29465, Value((((num(right3_29459) - num(({ const Value t52711[] = {s2_29465, Value(z_29469)}; call(PX_29461, undefined, t52711, uint32_t(2)); }))) + 40.0) / m3_29470)))) / G23_29454)); Value mat5_29473 = ({ const Value t52712[] = {K2_29453}; call(G.near6_3195, undefined, t52712, uint32_t(1)); }); Value ink2_29474 = ({ const Value t52713 = K2_29453; ({ const Value t52714[] = {get(K2_29453, NM(49), SITE(32999)), Value(0.7)}; invoke(t52713, NM(479), SITE(33000), t52714, uint32_t(2)); }); });
(void)({ const double t52715 = 0.9; set(c2_29468, NM(290), Value(t52715), SITE(33001)); t52715; });
(void)({ const Value t52716 = ink2_29474; set(c2_29468, NM(289), t52716, SITE(33002)); t52716; });
{ Box* i_29475 = box(Value(a2_29471));
for (bool t52717 = false;; t52717 = true) { if (t52717) { i_29475 = box(i_29475->v); (i_29475->v = Value((num(i_29475->v) + 1.0)));
 } if (!less(i_29475->v, Value(b_29472), 2)) break;
{
double X_29476 = (num(i_29475->v) * G23_29454); Value r4_29477 = Value(function(w3265, "r4", 1, {world_29458, Value(reinterpret_cast<uint64_t>(i_29475), 0)}, 2)); Value t_29478 = ({ const Value t52718[] = {K2_29453, Value(X_29476), Value((X_29476 + G23_29454))}; call(G.homeAt_996, undefined, t52718, uint32_t(3)); });
if (truthy(({ const bool t52722 = ((!truthy(t_29478) || less(f3265(Value(0.0), world_29458, i_29475), Value(free4_29456), 1)) || !truthy(({ const Value t52719[] = {Value((X_29476 + (G23_29454 / 2.0))), Value(((G23_29454 / 2.0) + 18.0))}; call(clearOf_29467, undefined, t52719, uint32_t(2)); }))); t52722 ? Value(t52722) : ({ const Value t52720 = around2_29466; ({ const Value t52721[] = {Value(function(w3266, "", 1, {Value(X_29476), Value(G23_29454), rooms2_29457}, 2))}; invoke(t52720, NM(73), SITE(33003), t52721, uint32_t(1)); }); }); }))) {
continue;
}
Value x_29479 = ({ const Value t52723[] = {Value(X_29476), Value(z_29469)}; call(PX_29461, undefined, t52723, uint32_t(2)); }); Value y_29480 = add(({ const Value t52724[] = {({ const Value t52725 = world_29458; ({ const Value t52726[] = {Value((X_29476 + (G23_29454 / 2.0)))}; invoke(t52725, NM(42), SITE(33004), t52726, uint32_t(1)); }); }), Value(z_29469)}; call(PY_29462, undefined, t52724, uint32_t(2)); }), Value(2.0));
(void)({ const Value t52727[] = {K2_29453, ({ Value t52728 = get(draw5_29455, NM(91), SITE(33005)); add(t52728, i_29475->v); }), x_29479, y_29480, Value(m3_29470), listed({Value((-6.0)), Value(130.0), Value((G23_29454 + 8.0)), Value(2.0)}), Value(function(w3267, "", 2, {ink2_29474, draw5_29455, r4_29477, Value(reinterpret_cast<uint64_t>(i_29475), 0), Value(G23_29454), Value(X_29476)}, 2)), Value(function(w3268, "", 1, {x_29479, y_29480, Value(m3_29470), ink2_29474}, 2))}; call(G.kept8_2634, undefined, t52727, uint32_t(8)); });
}
} }
return undefined;
}
// X 105882
Value w3270(const Call& c) { (void)c;   const Value P15_29487 = c.fn->held_()[0]; const Value w_29493 = c.fn->held_()[1];  Value a2_29497 = c[0]; 
return ({ const Value t52790 = P15_29487; ({ const Value t52791[] = {add(a2_29497, Value((num(w_29493) / 2.0)))}; invoke(t52790, NM(481), SITE(33026), t52791, uint32_t(1)); }); });
}
// r4 109758
Value f3283(double n3_29592, Value sd_29577, Box* e_29580, Box* i_29585) { Globals& G = *now_; 
return ({ const Value t53014[] = {sd_29577, add(Value((1630.0 + (n3_29592 * 9.0))), e_29580->v), i_29585->v}; call(G.hash_268, undefined, t53014, uint32_t(3)); });
}
// function 117611
Value w3485(const Call& c) { Globals& G = *now_; (void)c;   const double h4_31349 = num(c.fn->held_()[0]); const double sd_31350 = num(c.fn->held_()[1]); const bool rock3_31317 = truthy(c.fn->held_()[2]); const Value i_31346 = c.fn->held_()[3]; const Value Q6_31309 = c.fn->held_()[4];  Value B14_31354 = c[0]; 
return f3471(B14_31354, 14.4, h4_31349, sd_31350, rock3_31317, add(i_31346, Value(std::floor((num(({ const Value t57022[] = {get(Q6_31309, NM(516), SITE(35606)), Value(7450.0)}; call(G.hash_268, undefined, t57022, uint32_t(2)); })) * 22.0)))));
}
// function 117673
Value w3489(const Call& c) { (void)c;   Box* e_31391 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_31389 = c.fn->held_()[1];  Value B14_31393 = c[0]; 
return f3516(B14_31393, (equal(e_31391->v, Value(0.0)) ? 1.0 : (equal(e_31391->v, Value(2.0)) ? (-1.0) : 0.0)), j_31389);
}
// t 117767
Value f3515(Value q2_31451, Value K2_31443) { 
return ({ const Value t57164 = K2_31443; ({ const Value t57165[] = {({ const Value t57166 = K2_31443; ({ const Value t57167[] = {({ const Value t57168 = get(K2_31443, NM(207), SITE(35685)); ({ const Value t57169[] = {q2_31451}; invoke(t57168, NM(193), SITE(35686), t57169, uint32_t(1)); }); }), get(get(K2_31443, NM(207), SITE(35687)), NM(104), SITE(35688)), Value(0.1)}; invoke(t57166, NM(480), SITE(35689), t57167, uint32_t(3)); }); })}; invoke(t57164, NM(479), SITE(35690), t57165, uint32_t(1)); }); });
}
// put3 118865
Value f3640(Value E2_32215, Value key7_32216, Value x_32217, Value y_32218, double w_32219, double h4_32220, double a2_32221, Value draw5_32222) { 
if ((((((a2_32221 < 0.01) || ({ Value t59034 = add(x_32217, Value((w_32219 / 2.0))); less(t59034, get(get(E2_32215, NM(488), SITE(36838)), NM(7), SITE(36839)), 0); })) || ({ double t59035 = (num(x_32217) - (w_32219 / 2.0)); less(Value(t59035), get(E2_32215, NM(526), SITE(36840)), 1); })) || ({ double t59037 = (num(y_32218) - (h4_32220 / 2.0)); less(Value(t59037), ({ Value t59036 = get(get(E2_32215, NM(488), SITE(36841)), NM(8), SITE(36842)); add(t59036, get(get(E2_32215, NM(488), SITE(36843)), NM(140), SITE(36844))); }), 1); })) || ({ Value t59038 = add(y_32218, Value((h4_32220 / 2.0))); less(t59038, get(get(E2_32215, NM(488), SITE(36845)), NM(8), SITE(36846)), 0); }))) {
return undefined;
}
Value q2_32223 = f3639(E2_32215, key7_32216, w_32219, h4_32220, draw5_32222);
if (!truthy(q2_32223)) {
return undefined;
}
const Value t59039 = E2_32215; needObject(t59039); Value c2_32224 = get(t59039, NM(186), SITE(36847)); Value o_32225 = get(c2_32224, NM(30), SITE(36848));
(void)({ const double t59040 = (num(o_32225) * a2_32221); set(c2_32224, NM(30), Value(t59040), SITE(36849)); t59040; });
(void)({ const Value t59041 = c2_32224; ({ const Value t59042[] = {q2_32223, Value((num(x_32217) - (w_32219 / 2.0))), Value((num(y_32218) - (h4_32220 / 2.0))), Value(w_32219), Value(h4_32220)}; invoke(t59041, NM(47), SITE(36850), t59042, uint32_t(5)); }); });
(void)({ const Value t59043 = o_32225; set(c2_32224, NM(30), t59043, SITE(36851)); t59043; });
return undefined;
}
// screen3 123630
Value f3872(Value K2_34111, Value P15_34112, double a2_34113, double b_34114, double w_34115, double h4_34116, Value s2_34117) { Globals& G = *now_; 
const Value t63147 = K2_34111; needObject(t63147); Value c2_34118 = get(t63147, NM(186), SITE(39181)); Value L5_34119 = get(t63147, NM(207), SITE(39182)); Value time_34120 = get(t63147, NM(507), SITE(39183)); double T6_34121 = ({ double t63149 = (num(time_34120) / 7.0); (t63149 + (num(({ const Value t63148[] = {s2_34117, Value(1.0)}; call(G.hash_268, undefined, t63148, uint32_t(2)); })) * 9.0)); }); double n3_34122 = std::floor(T6_34121); double v_34123 = (T6_34121 - n3_34122); Value k_34124 = ({ const Value t63150[] = {add(Value(n3_34122), s2_34117), Value(5.0)}; call(G.mod2_3982, undefined, t63150, uint32_t(2)); }); double on14_34125 = (0.5 + (0.5 * num(({ const Value t63151[] = {K2_34111}; call(G.eve3_3928, undefined, t63151, uint32_t(1)); })))); Value q2_34126 = ({ Value t63153 = G.BAND_3915; element(t63153, ({ const Value t63152[] = {add(Value((n3_34122 * 3.0)), s2_34117), Value(8.0)}; call(G.mod2_3982, undefined, t63152, uint32_t(2)); })); }); Value q22_34127 = ({ Value t63155 = G.BAND_3915; element(t63155, ({ const Value t63154[] = {add(add(Value((n3_34122 * 5.0)), s2_34117), Value(2.0)), Value(8.0)}; call(G.mod2_3982, undefined, t63154, uint32_t(2)); })); });
(void)({ const Value t63156 = P15_34112; ({ const Value t63157[] = {Value((a2_34113 - 0.25)), Value((b_34114 - 0.25)), Value((w_34115 + 0.5)), Value((h4_34116 + 0.5)), ({ const Value t63159 = ({ const Value t63158[] = {K2_34111}; call(G.near6_3195, undefined, t63158, uint32_t(1)); }); ({ const Value t63160[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t63159, undefined, t63160, uint32_t(1)); }); })}; invoke(t63156, NM(488), SITE(39184), t63157, uint32_t(5)); }); });
(void)({ const Value t63161 = c2_34118; invoke(t63161, NM(35), SITE(39185), nullptr, uint32_t(0)); });
(void)({ const Value t63162 = c2_34118; invoke(t63162, NM(119), SITE(39186), nullptr, uint32_t(0)); });
(void)({ const Value t63163 = c2_34118; ({ const Value t63164[] = {({ const Value t63165 = P15_34112; ({ const Value t63166[] = {Value(a2_34113)}; invoke(t63165, NM(481), SITE(39187), t63166, uint32_t(1)); }); }), ({ const Value t63167 = P15_34112; ({ const Value t63168[] = {Value((b_34114 + h4_34116))}; invoke(t63167, NM(485), SITE(39188), t63168, uint32_t(1)); }); }), Value((w_34115 * num(get(P15_34112, NM(302), SITE(39189))))), Value((h4_34116 * num(get(P15_34112, NM(302), SITE(39190)))))}; invoke(t63163, NM(120), SITE(39191), t63164, uint32_t(4)); }); });
(void)({ const Value t63169 = c2_34118; invoke(t63169, NM(121), SITE(39192), nullptr, uint32_t(0)); });
(void)({ const Value t63170 = P15_34112; ({ const Value t63171[] = {Value(a2_34113), Value(b_34114), Value(w_34115), Value(h4_34116), ({ const Value t63172 = K2_34111; ({ const Value t63173[] = {({ const Value t63174 = K2_34111; ({ const Value t63175[] = {G.BLACK21_3911, q2_34126, Value(((0.55 * on14_34125) + 0.2))}; invoke(t63174, NM(480), SITE(39193), t63175, uint32_t(3)); }); })}; invoke(t63172, NM(479), SITE(39194), t63173, uint32_t(1)); }); }), Value(false)}; invoke(t63170, NM(488), SITE(39195), t63171, uint32_t(6)); }); });
if (equal(k_34124, Value(0.0))) {
{
{ double e_34128 = 0.0;
for (; (e_34128 < 9.0); (e_34128 = (e_34128 + 1.0))) {
(void)({ const Value t63177 = P15_34112; ({ const Value t63178[] = {Value((a2_34113 + (w_34115 * num(({ const Value t63179[] = {s2_34117, Value(e_34128), Value(n3_34122)}; call(G.hash_268, undefined, t63179, uint32_t(3)); }))))), Value(((b_34114 + (h4_34116 * num(({ const Value t63180[] = {({ double t63183 = (v_34123 * num(add(Value(0.6), ({ const Value t63181[] = {s2_34117, Value(e_34128)}; call(G.hash_268, undefined, t63181, uint32_t(2)); })))); add(Value(t63183), ({ const Value t63182[] = {s2_34117, Value(e_34128), Value(5.0)}; call(G.hash_268, undefined, t63182, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3982, undefined, t63180, uint32_t(2)); })))) - (h4_34116 * 0.1))), Value((w_34115 * (0.04 + (0.06 * num(({ const Value t63184[] = {s2_34117, Value(e_34128), Value(7.0)}; call(G.hash_268, undefined, t63184, uint32_t(3)); })))))), ({ const Value t63185 = K2_34111; ({ const Value t63186[] = {(truthy(double(i32(e_34128) & i32(1.0))) ? q22_34127 : G.WHITE25_3908), Value(0.7)}; invoke(t63185, NM(479), SITE(39196), t63186, uint32_t(2)); }); }), Value(false)}; invoke(t63177, NM(349), SITE(39197), t63178, uint32_t(5)); }); });
} }
(void)({ const Value t63187 = P15_34112; ({ const Value t63188[] = {TX(2435), Value((a2_34113 + (w_34115 / 2.0))), Value((b_34114 + (h4_34116 * 0.28))), Value((h4_34116 * 0.5)), ({ const Value t63189 = K2_34111; ({ const Value t63190[] = {G.WHITE25_3908, Value(0.95)}; invoke(t63189, NM(479), SITE(39198), t63190, uint32_t(2)); }); })}; invoke(t63187, NM(39), SITE(39199), t63188, uint32_t(5)); }); });
}
} else {
if (equal(k_34124, Value(1.0))) {
{
(void)({ const Value t63191 = P15_34112; ({ const Value t63192[] = {listed({listed({Value(a2_34113), Value(b_34114)}), listed({Value(a2_34113), Value((b_34114 + (h4_34116 * 0.42)))}), listed({Value((a2_34113 + (w_34115 * 0.3))), Value((b_34114 + (h4_34116 * 0.62)))}), listed({Value((a2_34113 + (w_34115 * 0.46))), Value((b_34114 + (h4_34116 * 0.8)))}), listed({Value((a2_34113 + (w_34115 * 0.54))), Value((b_34114 + (h4_34116 * 0.8)))}), listed({Value((a2_34113 + (w_34115 * 0.7))), Value((b_34114 + (h4_34116 * 0.6)))}), listed({Value((a2_34113 + w_34115)), Value((b_34114 + (h4_34116 * 0.4)))}), listed({Value((a2_34113 + w_34115)), Value(b_34114)})}), ({ const Value t63193 = K2_34111; ({ const Value t63194[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t63193, NM(479), SITE(39200), t63194, uint32_t(2)); }); }), Value(false)}; invoke(t63191, NM(487), SITE(39201), t63192, uint32_t(3)); }); });
(void)({ const Value t63195 = P15_34112; ({ const Value t63196[] = {listed({listed({Value((a2_34113 + (w_34115 * 0.38))), Value((b_34114 + (h4_34116 * 0.7)))}), listed({Value((a2_34113 + (w_34115 * 0.46))), Value((b_34114 + (h4_34116 * 0.8)))}), listed({Value((a2_34113 + (w_34115 * 0.54))), Value((b_34114 + (h4_34116 * 0.8)))}), listed({Value((a2_34113 + (w_34115 * 0.62))), Value((b_34114 + (h4_34116 * 0.7)))}), listed({Value((a2_34113 + (w_34115 * 0.5))), Value((b_34114 + (h4_34116 * 0.73)))})}), ({ const Value t63197 = K2_34111; ({ const Value t63198[] = {G.WHITE25_3908, Value(0.95)}; invoke(t63197, NM(479), SITE(39202), t63198, uint32_t(2)); }); }), Value(false)}; invoke(t63195, NM(487), SITE(39203), t63196, uint32_t(3)); }); });
(void)({ const Value t63199 = P15_34112; ({ const Value t63200[] = {Value((a2_34113 + (w_34115 * (0.15 + (0.6 * v_34123))))), Value((b_34114 + (h4_34116 * 0.8))), Value((h4_34116 * 0.09)), ({ const Value t63201 = K2_34111; ({ const Value t63202[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t63201, NM(479), SITE(39204), t63202, uint32_t(1)); }); }), Value(false)}; invoke(t63199, NM(349), SITE(39205), t63200, uint32_t(5)); }); });
}
} else {
if (equal(k_34124, Value(2.0))) {
{ double e_34129 = (-1.0);
for (; (e_34129 < 7.0); (e_34129 = (e_34129 + 1.0))) {
{
double x_34130 = (a2_34113 + (w_34115 * (((e_34129 * 0.2) + (v_34123 * 0.4)) - 0.2)));
(void)({ const Value t63204 = P15_34112; ({ const Value t63205[] = {listed({listed({Value(x_34130), Value(b_34114)}), listed({Value((x_34130 + (w_34115 * 0.1))), Value(b_34114)}), listed({Value((x_34130 + (w_34115 * 0.3))), Value((b_34114 + h4_34116))}), listed({Value((x_34130 + (w_34115 * 0.2))), Value((b_34114 + h4_34116))})}), ({ const Value t63206 = K2_34111; ({ const Value t63207[] = {(truthy(double(i32(e_34129) & i32(1.0))) ? q22_34127 : G.WHITE25_3908), Value(0.55)}; invoke(t63206, NM(479), SITE(39206), t63207, uint32_t(2)); }); }), Value(false)}; invoke(t63204, NM(487), SITE(39207), t63205, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_34124, Value(3.0))) {
{
(void)({ const Value t63208 = P15_34112; ({ const Value t63209[] = {TX(2401), Value((a2_34113 + (w_34115 * 0.5))), Value((b_34114 + (h4_34116 * 0.55))), Value((h4_34116 * 0.26)), ({ const Value t63210 = K2_34111; ({ const Value t63211[] = {G.WHITE25_3908, Value(0.95)}; invoke(t63210, NM(479), SITE(39208), t63211, uint32_t(2)); }); })}; invoke(t63208, NM(39), SITE(39209), t63209, uint32_t(5)); }); });
(void)({ const Value t63212 = P15_34112; ({ const Value t63213[] = {Value((a2_34113 + (w_34115 * 0.4))), Value((b_34114 + (h4_34116 * 0.08))), Value((w_34115 * 0.2)), Value((h4_34116 * 0.38)), ({ const Value t63214 = K2_34111; ({ const Value t63215[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t63214, NM(479), SITE(39210), t63215, uint32_t(1)); }); }), Value(false)}; invoke(t63212, NM(488), SITE(39211), t63213, uint32_t(6)); }); });
(void)({ const Value t63216 = P15_34112; ({ const Value t63217[] = {Value((a2_34113 + (w_34115 * 0.38))), Value((b_34114 + (h4_34116 * 0.42))), Value((w_34115 * 0.24)), Value((h4_34116 * 0.1)), ({ const Value t63218 = K2_34111; ({ const Value t63219[] = {G.WHITE25_3908}; invoke(t63218, NM(479), SITE(39212), t63219, uint32_t(1)); }); }), Value(false)}; invoke(t63216, NM(488), SITE(39213), t63217, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t63220 = P15_34112; ({ const Value t63221[] = {Value((a2_34113 + (w_34115 / 2.0))), Value((b_34114 + (h4_34116 / 2.0))), Value((h4_34116 * (0.12 + (0.4 * v_34123)))), null, ({ const Value t63222 = K2_34111; ({ const Value t63223[] = {G.WHITE25_3908, Value((1.0 - v_34123))}; invoke(t63222, NM(479), SITE(39214), t63223, uint32_t(2)); }); })}; invoke(t63220, NM(349), SITE(39215), t63221, uint32_t(5)); }); });
(void)({ const Value t63224 = P15_34112; ({ const Value t63225[] = {({ Value t63227 = listed({TX(2436), TX(2437), TX(2438)}); element(t63227, ({ const Value t63226[] = {Value(n3_34122), Value(3.0)}; call(G.mod2_3982, undefined, t63226, uint32_t(2)); })); }), Value((a2_34113 + (w_34115 / 2.0))), Value((b_34114 + (h4_34116 * 0.4))), Value((h4_34116 * 0.26)), ({ const Value t63228 = K2_34111; ({ const Value t63229[] = {G.WHITE25_3908, Value(0.96)}; invoke(t63228, NM(479), SITE(39216), t63229, uint32_t(2)); }); })}; invoke(t63224, NM(39), SITE(39217), t63225, uint32_t(5)); }); });
}
}
}
}
}
if (((w_34115 * num(get(P15_34112, NM(302), SITE(39218)))) > 60.0)) {
{
(void)({ const Value t63232 = ({ const Value t63230 = K2_34111; ({ const Value t63231[] = {G.BLACK21_3911, Value(0.12)}; invoke(t63230, NM(479), SITE(39219), t63231, uint32_t(2)); }); }); set(c2_34118, NM(27), t63232, SITE(39220)); t63232; });
{ Value y_34131 = ({ const Value t63234 = P15_34112; ({ const Value t63235[] = {Value((b_34114 + h4_34116))}; invoke(t63234, NM(485), SITE(39221), t63235, uint32_t(1)); }); });
for (; ({ Value t63238 = y_34131; less(t63238, ({ const Value t63236 = P15_34112; ({ const Value t63237[] = {Value(b_34114)}; invoke(t63236, NM(485), SITE(39222), t63237, uint32_t(1)); }); }), 0); }); (void)(y_34131 = add(y_34131, Value(3.0)))) {
(void)({ const Value t63239 = c2_34118; ({ const Value t63240[] = {({ const Value t63241 = P15_34112; ({ const Value t63242[] = {Value(a2_34113)}; invoke(t63241, NM(481), SITE(39223), t63242, uint32_t(1)); }); }), y_34131, Value((w_34115 * num(get(P15_34112, NM(302), SITE(39224))))), Value(0.8)}; invoke(t63239, NM(46), SITE(39225), t63240, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t63243 = c2_34118; invoke(t63243, NM(40), SITE(39226), nullptr, uint32_t(0)); });
(void)({ const Value t63244[] = {K2_34111, P15_34112, Value(a2_34113), Value(b_34114), Value(w_34115), Value(h4_34116), q2_34126, Value(0.5)}; call(G.halo4_3933, undefined, t63244, uint32_t(8)); });
return undefined;
}
// townhouse_ 123735
Value f3873(Value K2_34132, Value P15_34133, Value a2_34134, Value w_34135, Value s2_34136, Value X_34137) { Globals& G = *now_; 
const Value t63245 = K2_34132; needObject(t63245); Value L5_34138 = get(t63245, NM(207), SITE(39227)); Value f3_34139 = ({ const Value t63246[] = {K2_34132}; call(G.near6_3195, undefined, t63246, uint32_t(1)); }); double fl_34141 = (2.0 + (less(f3874(1.0, s2_34136), Value(0.4), 0) ? 1.0 : 0.0)); double h4_34142 = 2.85; double top3_34143 = (fl_34141 * h4_34142); Value ti_34144 = ({ Value t63247 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t63247, double(i32((num(f3874(2.0, s2_34136)) * 6.0)) | i32(0.0))); }); Value tile2_34145 = ({ const Value t63248[] = {({ Value t63249 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t63249, double(i32((num(f3874(3.0, s2_34136)) * 3.0)) | i32(0.0))); })}; call(f3_34139, undefined, t63248, uint32_t(1)); });
(void)({ const Value t63250[] = {K2_34132, P15_34133, X_34137, add(a2_34134, Value(0.25)), Value((num(w_34135) - 0.5)), Value(top3_34143), Value(G.FZ_3981), Value(8.0), ({ const Value t63251[] = {({ const Value t63252 = ti_34144; ({ const Value t63253[] = {Value(function(w3875, "", 1, {}, 2))}; invoke(t63252, NM(16), SITE(39228), t63253, uint32_t(1)); }); })}; call(f3_34139, undefined, t63251, uint32_t(1)); })}; call(G.flank2_3989, undefined, t63250, uint32_t(9)); });
(void)({ const Value t63254 = P15_34133; ({ const Value t63255[] = {add(a2_34134, Value(0.25)), Value(0.0), Value((num(w_34135) - 0.5)), Value(top3_34143), ({ const Value t63256[] = {ti_34144}; call(f3_34139, undefined, t63256, uint32_t(1)); })}; invoke(t63254, NM(488), SITE(39229), t63255, uint32_t(5)); }); });
if (less(f3874(4.0, s2_34136), Value(0.5), 0)) {
(void)({ const Value t63257 = P15_34133; ({ const Value t63258[] = {add(a2_34134, Value(0.25)), Value(0.0), Value((num(w_34135) - 0.5)), Value(h4_34142), ({ const Value t63259[] = {({ const Value t63260 = ti_34144; ({ const Value t63261[] = {Value(function(w3876, "", 1, {}, 2))}; invoke(t63260, NM(16), SITE(39230), t63261, uint32_t(1)); }); })}; call(f3_34139, undefined, t63259, uint32_t(1)); })}; invoke(t63257, NM(488), SITE(39231), t63258, uint32_t(5)); }); });
}
(void)({ const Value t63262[] = {K2_34132, P15_34133, add(a2_34134, Value(0.6)), Value(h4_34142), Value((num(w_34135) - 1.2)), Value(((fl_34141 - 1.0) * h4_34142)), Value(2.0), Value((fl_34141 - 1.0)), s2_34136, made(SHAPE(616), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_3935, undefined, t63262, uint32_t(10)); });
(void)({ const Value t63263 = P15_34133; ({ const Value t63264[] = {add(a2_34134, Value((num(w_34135) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t63265[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_34139, undefined, t63265, uint32_t(1)); })}; invoke(t63263, NM(488), SITE(39232), t63264, uint32_t(5)); }); });
(void)({ const Value t63266 = P15_34133; ({ const Value t63267[] = {add(add(a2_34134, Value((num(w_34135) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t63268[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_34139, undefined, t63268, uint32_t(1)); })}; invoke(t63266, NM(488), SITE(39233), t63267, uint32_t(5)); }); });
(void)({ const Value t63269 = P15_34133; ({ const Value t63270[] = {add(a2_34134, Value(0.5)), Value(0.0), Value((num(w_34135) * 0.42)), Value(2.2), ({ const Value t63271[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_34139, undefined, t63271, uint32_t(1)); })}; invoke(t63269, NM(488), SITE(39234), t63270, uint32_t(5)); }); });
double y_34146 = (h4_34142 + 0.2);
if (less(f3874(5.0, s2_34136), Value(0.7), 0)) {
{
(void)({ const Value t63272 = P15_34133; ({ const Value t63273[] = {add(a2_34134, Value(0.5)), Value(y_34146), Value((num(w_34135) - 1.0)), Value(0.85), ({ const Value t63274[] = {({ const Value t63275 = ti_34144; ({ const Value t63276[] = {Value(function(w3877, "", 1, {}, 2))}; invoke(t63275, NM(16), SITE(39235), t63276, uint32_t(1)); }); })}; call(f3_34139, undefined, t63274, uint32_t(1)); })}; invoke(t63272, NM(488), SITE(39236), t63273, uint32_t(5)); }); });
if (((less(get(get(K2_34132, NM(504), SITE(39237)), NM(542), SITE(39238)), Value(0.05), 0) && less(get(L5_34138, NM(502), SITE(39239)), Value(0.4), 1)) && less(f3874(6.0, s2_34136), Value(0.7), 0))) {
{
{ double e_34151 = 0.0;
for (; (e_34151 < 5.0); (e_34151 = (e_34151 + 1.0))) {
if (less(({ const Value t63278[] = {s2_34136, Value(e_34151), Value(8.0)}; call(G.hash_268, undefined, t63278, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t63279 = P15_34133; ({ const Value t63280[] = {({ Value t63282 = add(a2_34134, Value(0.8)); add(t63282, Value((({ double t63281 = e_34151; (t63281 * (num(w_34135) - 1.8)); }) / 5.0))); }), Value((y_34146 + 0.55)), Value(0.5), Value(0.9), ({ const Value t63283[] = {({ Value t63285 = G.BAND_3915; element(t63285, double(i32((num(({ const Value t63284[] = {s2_34136, Value(e_34151), Value(9.0)}; call(G.hash_268, undefined, t63284, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_34139, undefined, t63283, uint32_t(1)); }), Value(false)}; invoke(t63279, NM(488), SITE(39240), t63280, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3874(7.0, s2_34136), Value(0.7), 0)) {
(void)({ const Value t63286[] = {K2_34132, P15_34133, add(a2_34134, Value((num(w_34135) / 2.0))), Value((num(w_34135) - 0.5)), Value(top3_34143), Value(1.7), tile2_34145, made(SHAPE(624), {(less(f3874(8.0, s2_34136), Value(0.5), 0) ? TX(574) : TX(578)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof4_3937, undefined, t63286, uint32_t(8)); });
} else {
(void)({ const Value t63287 = P15_34133; ({ const Value t63288[] = {add(a2_34134, Value(0.15)), Value(top3_34143), Value((num(w_34135) - 0.3)), Value(0.6), ({ const Value t63289[] = {({ const Value t63290 = ti_34144; ({ const Value t63291[] = {Value(function(w3878, "", 1, {}, 2))}; invoke(t63290, NM(16), SITE(39241), t63291, uint32_t(1)); }); })}; call(f3_34139, undefined, t63289, uint32_t(1)); })}; invoke(t63287, NM(488), SITE(39242), t63288, uint32_t(5)); }); });
}
if (less(({ const Value t63292[] = {K2_34132}; call(G.eve3_3928, undefined, t63292, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63293[] = {K2_34132, P15_34133, listed({listed({add(add(a2_34134, Value((num(w_34135) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM25_3909, ({ const Value t63294[] = {K2_34132, f3874(9.0, s2_34136), Value(0.3)}; call(G.windows2_3929, undefined, t63294, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_3258, undefined, t63293, uint32_t(6)); });
}
return undefined;
}
Value w3873(const Call& c) { (void)c;  return Value(f3873(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 124090
Value w3919(const Call& c) { (void)c;   const Value c2_34406 = c.fn->held_()[0];  Value v_34441 = c[0]; Value e_34442 = c[1]; 
return ({ const Value t64033 = c2_34406; const Value t64034 = element(t64033, (truthy(e_34442) ? TX(257) : TX(258))); ({ const Value t64035[] = {element(v_34441, 0.0), element(v_34441, 1.0)}; call(t64034, t64033, t64035, uint32_t(2)); }); });
}
// rail4 129757
Value f4101(double k_35916, double y02_35917, double y12_35918, Value col_35919, Value L5_35872, Value R6_35882, Value p_35902, Value q2_35903, Value side8_35910, Value at__35874) { 
return ({ const Value t67446 = L5_35872; ({ const Value t67447[] = {f4096(p_35902, ({ const Value t67448 = f4099(k_35916, side8_35910); ({ const Value t67449[] = {p_35902}; call(t67448, undefined, t67449, uint32_t(1)); }); }), Value(y02_35917), at__35874), f4096(q2_35903, ({ const Value t67450 = f4099(k_35916, side8_35910); ({ const Value t67451[] = {q2_35903}; call(t67450, undefined, t67451, uint32_t(1)); }); }), Value(y02_35917), at__35874), f4096(q2_35903, ({ const Value t67452 = f4099(k_35916, side8_35910); ({ const Value t67453[] = {q2_35903}; call(t67452, undefined, t67453, uint32_t(1)); }); }), Value(y12_35918), at__35874), f4096(p_35902, ({ const Value t67454 = f4099(k_35916, side8_35910); ({ const Value t67455[] = {p_35902}; call(t67454, undefined, t67455, uint32_t(1)); }); }), Value(y12_35918), at__35874), col_35919, Value(3.0)}; invoke(t67446, NM(767), SITE(41348), t67447, uint32_t(6)); }); });
}
// function 130155
Value w4167(const Call& c) { (void)c;   const Value wall6_36313 = c.fn->held_()[0];  Value e_36317 = c[0]; 
return Value(Jmax(Jmax(0.004, num(wall6_36313)), num(get(get(e_36317, NM(1204), SITE(41984)), NM(61), SITE(41985)))));
}
// function 130190
Value w4175(const Call& c) { (void)c;   Box* I2_36318 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* far8_36321 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36278 = c.fn->held_()[2];  Value e_36347 = c[0]; 
return f4168(e_36347, (({ Value t68252 = get(get(e_36347, NM(1204), SITE(42025)), NM(116), SITE(42026)); equal(t68252, I2_36318->v); }) ? far8_36321->v : get(e_36347, NM(1204), SITE(42024))), sc_36278);
}
// function 130215
Value w4192(const Call& c) { (void)c;     Value e_36377 = c[0]; 
return get(get(e_36377, NM(1204), SITE(42071)), NM(61), SITE(42072));
}
// W9 130218
Value f4194(Value e_36383, Value o_36381) { 
return listed({({ Value t68293 = ({ const Value t68291 = o_36381; ({ const Value t68292[] = {e_36383}; invoke(t68291, NM(7), SITE(42081), t68292, uint32_t(1)); }); }); add(t68293, Value((0.6 * num(get(e_36383, NM(140), SITE(42082)))))); }), ({ Value t68294 = get(get(e_36383, NM(1204), SITE(42083)), NM(651), SITE(42084)); add(t68294, Value((0.8 * num(get(e_36383, NM(140), SITE(42085)))))); })});
}
Value w4194(const Call& c) { (void)c; const Value o_36381 = c.fn->held_()[0]; return Value(f4194(c[0], o_36381)); }
// function 130580
Value w4252(const Call& c) { (void)c;   Box* s2_36899 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36916 = c[0]; 
return Value((({ Value t69114 = s2_36899->v; less(t69114, Value((num(get(q2_36916, NM(103), SITE(42648))) - 4.0)), 1); }) && ({ Value t69115 = s2_36899->v; less(t69115, add(get(q2_36916, NM(101), SITE(42649)), Value(4.0)), 0); })));
}
// function 131536
Value w4362(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_37702 = c.fn->held_()[0];   
Value z_37709 = ({ const Value t70416[] = {S44_37702}; call(G.wordSize_2100, undefined, t70416, uint32_t(1)); }); Value d_37710 = (truthy(get(S44_37702, NM(627), SITE(43548))) ? add(get(S44_37702, NM(174), SITE(43546)), Value(0.12)) : Value((num(get(S44_37702, NM(174), SITE(43547))) - 0.02))); double O2_37711 = (num(({ Value t70417 = get(S44_37702, NM(1095), SITE(43549)); add(t70417, get(S44_37702, NM(1096), SITE(43550))); })) / 2.0);
return listed({listed({Value(0.0), Value((num(get(S44_37702, NM(60), SITE(43551))) - 0.04)), Value(O2_37711), ({ Value t70420 = ({ const Value t70418 = S44_37702; ({ const Value t70419[] = {Value(O2_37711)}; invoke(t70418, NM(140), SITE(43552), t70419, uint32_t(1)); }); }); add(t70420, (truthy(get(S44_37702, NM(627), SITE(43554))) ? get(S44_37702, NM(174), SITE(43553)) : d_37710)); }), z_37709}), listed({Value(1.0), Value((num(({ Value t70421 = get(S44_37702, NM(60), SITE(43555)); add(t70421, get(S44_37702, NM(129), SITE(43556))); })) / 2.0)), Value((num(get(S44_37702, NM(1095), SITE(43557))) - 0.04)), add(({ const Value t70422 = S44_37702; ({ const Value t70423[] = {get(S44_37702, NM(1095), SITE(43558))}; invoke(t70422, NM(140), SITE(43559), t70423, uint32_t(1)); }); }), d_37710), z_37709})});
}
// F6 132306
Value f4391(Value s2_38033, Value C7_37999, Value sc_37991, Value out10_37993) { 
Value p_38034 = ({ const Value t71365 = C7_37999; ({ const Value t71366[] = {s2_38033}; invoke(t71365, NM(75), SITE(43982), t71366, uint32_t(1)); }); });
if (!truthy(p_38034)) {
(void)({ const Value t71367 = C7_37999; ({ const Value t71368[] = {s2_38033, (p_38034 = ({ const Value t71369 = sc_37991; ({ const Value t71370[] = {s2_38033, out10_37993}; invoke(t71369, NM(178), SITE(43983), t71370, uint32_t(2)); }); }))}; invoke(t71367, NM(76), SITE(43984), t71368, uint32_t(2)); }); });
}
return p_38034;
}
// wall6 132311
Value f4393(Value p_38038, Value e_38039) { 
return (less(e_38039, Value(0.0), 0) ? Value(((-num(get(p_38038, NM(768), SITE(43991)))) - 1.0)) : add(get(p_38038, NM(774), SITE(43992)), Value(1.0)));
}
// function 132319
Value w4399(const Call& c) { (void)c;     Value p_38049 = c[0]; Value q2_38050 = c[1]; 
return Value((num(p_38049) - num(q2_38050)));
}
// skin3 134848
Value f4452(Value site_38544, Value a2_38545, Value b_38546, Value finish2_38547) { Globals& G = *now_; if (missing(finish2_38547)) finish2_38547 = Value((-999.0)); 
Value out10_38548 = Value(array()); const Value t71776 = listOf(G.EDGE4_4414); Value L5_38549 = element(t71776, 0.0); Value R6_38550 = element(t71776, 1.0); Value q2_38551 = get(site_38544, NM(724), SITE(44215));
if (((equal(q2_38551, TX(46)) || equal(q2_38551, TX(2603))) || equal(q2_38551, TX(2604)))) {
{
double d_38573 = (equal(q2_38551, TX(2604)) ? 10.0 : 5.0);
(void)f4454(d_38573, 0.0, Value(function(w4458, "", 3, {q2_38551, L5_38549, R6_38550, out10_38548, Value(d_38573)}, 2)), a2_38545, b_38546);
(void)f4457(Value((-1.85)), MISSING, MISSING, out10_38548, a2_38545, b_38546);
}
}
if ((equal(q2_38551, TX(53)) || equal(q2_38551, TX(2605)))) {
{
(void)f4454(9.0, 1.0, Value(function(w4459, "", 3, {q2_38551, L5_38549, out10_38548, R6_38550}, 2)), a2_38545, b_38546);
if (equal(q2_38551, TX(53))) {
(void)f4454(17.0, 2.0, Value(function(w4461, "", 3, {out10_38548, L5_38549, R6_38550}, 2)), a2_38545, b_38546);
} else {
(void)f4454(46.0, 3.0, Value(function(w4462, "", 3, {out10_38548}, 2)), a2_38545, b_38546);
}
}
}
if (equal(q2_38551, TX(917))) {
{
Value lime_38602 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH3_38603 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f4454(58.0, 8.0, Value(function(w4470, "", 3, {L5_38549, R6_38550, out10_38548}, 2)), a2_38545, b_38546);
(void)f4454(8.0, 9.0, Value(function(w4471, "", 3, {L5_38549, out10_38548}, 2)), a2_38545, b_38546);
(void)f4454(6.0, 10.0, Value(function(w4473, "", 3, {L5_38549, out10_38548}, 2)), a2_38545, b_38546);

for (Walk t71777(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t71777.next();) { const Value t71778 = listOf(t71777.now()); Value X_38672 = element(t71778, 0.0); Value l_38673 = element(t71778, 1.0); Value o_38674 = element(t71778, 2.0); Value w_38675 = element(t71778, 3.0);
if ((({ Value t71779 = add(X_38672, l_38673); less(t71779, Value((num(a2_38545) - 8.0)), 1); }) && less(X_38672, add(b_38546, Value(1.0)), 0))) {
(void)f4474(X_38672, l_38673, o_38674, w_38675, out10_38548);
}
}
(void)f4454(17.0, 11.0, Value(function(w4475, "", 3, {L5_38549, out10_38548}, 2)), a2_38545, b_38546);
if (truthy(({ const Value t71780 = get(site_38544, NM(1852), SITE(44216)); !t71780.none() ? t71780 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_38545) - 1.0)) && less(Value(131.0), b_38546, 0))) {
{
(void)({ const Value t71781 = out10_38548; ({ const Value t71782[] = {made(SHAPE(680), {listed({listed({Value(128.6), L5_38549}), listed({Value(134.0), L5_38549}), listed({Value(134.6), R6_38550}), listed({Value(129.2), R6_38550})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t71781, NM(2), SITE(44217), t71782, uint32_t(1)); }); });
(void)({ const Value t71783 = out10_38548; ({ const Value t71784[] = {made(SHAPE(680), {listed({listed({Value(130.0), L5_38549}), listed({Value(132.4), L5_38549}), listed({Value(132.8), R6_38550}), listed({Value(130.5), R6_38550})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t71783, NM(2), SITE(44218), t71784, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_38545) - 1.0)) && less(Value(66.0), b_38546, 0))) {
{
double k_38686 = 0.07; Value c2_38687 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t71785(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_38686), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_38686), Value(k_38686), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_38686), Value(0.004), Value(0.74)})})); t71785.next();) { const Value t71786 = listOf(t71785.now()); Value x02_38688 = element(t71786, 0.0); Value x12_38689 = element(t71786, 1.0); Value y02_38690 = element(t71786, 2.0); Value y12_38691 = element(t71786, 3.0); Value g_38692 = element(t71786, 4.0);
(void)({ Value t71788 = listed({listed({x02_38688, L5_38549}), listed({x12_38689, L5_38549}), listed({x12_38689, R6_38550}), listed({x02_38688, R6_38550})}); Value t71789 = ({ const Value t71787[] = {c2_38687, g_38692}; call(G.dim10_4391, undefined, t71787, uint32_t(2)); }); f4464(t71788, t71789, 6.0, listed({y02_38690, y12_38691, y12_38691, y02_38690}), out10_38548); });
}
{ double i_38693 = 0.0;
for (; (i_38693 < 8.0); (i_38693 = (i_38693 + 1.0))) {
if (!(i_38693 == 3.0)) {
{
Value o_38694 = ({ Value t71793 = ({ Value t71791 = add(L5_38549, Value(0.5)); add(t71791, Value((i_38693 * 1.24))); }); add(t71793, Value((0.1 * num(({ const Value t71792[] = {Value(i_38693), Value(651.0)}; call(G.hash_268, undefined, t71792, uint32_t(2)); }))))); }); double w_38695 = (0.4 + (0.16 * num(({ const Value t71794[] = {Value(i_38693), Value(652.0)}; call(G.hash_268, undefined, t71794, uint32_t(2)); }))));
(void)({ Value t71796 = listed({listed({Value(65.45), o_38694}), listed({Value(65.75), add(o_38694, Value(0.05))}), listed({Value(65.75), add(o_38694, Value(w_38695))}), listed({Value(65.45), Value((num(add(o_38694, Value(w_38695))) - 0.06))})}); Value t71797 = ({ const Value t71795[] = {lime_38602, Value(0.8)}; call(G.dim10_4391, undefined, t71795, uint32_t(2)); }); f4464(t71796, t71797, 7.0, listed({Value(0.02), Value((k_38686 + 0.006)), Value((k_38686 + 0.006)), Value(0.02)}), out10_38548); });
(void)({ Value t71799 = listed({listed({Value(65.75), add(o_38694, Value(0.05))}), listed({Value(66.2), add(o_38694, Value(0.1))}), listed({Value(66.2), add(add(o_38694, Value(w_38695)), Value(0.04))}), listed({Value(65.75), add(o_38694, Value(w_38695))})}); Value t71800 = ({ const Value t71798[] = {lime_38602, Value(0.76)}; call(G.dim10_4391, undefined, t71798, uint32_t(2)); }); f4464(t71799, t71800, 7.0, listed({Value((k_38686 + 0.006)), Value((k_38686 + 0.006)), Value((k_38686 + 0.006)), Value((k_38686 + 0.006))}), out10_38548); });
}
}
} }
}
}
}
}
(void)f4454(1.6, 12.0, Value(function(w4476, "", 3, {L5_38549, R6_38550, EARTH3_38603, out10_38548}, 2)), a2_38545, b_38546);
(void)f4454(12.0, 13.0, Value(function(w4478, "", 3, {L5_38549, R6_38550, out10_38548}, 2)), a2_38545, b_38546);
if (less(a2_38545, Value(24.0), 0)) {
{
for (Walk t71801(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t71801.next();) { const Value t71802 = listOf(t71801.now()); Value o_38720 = element(t71802, 0.0); Value x_38721 = element(t71802, 1.0); Value l_38722 = element(t71802, 2.0); Value v_38723 = element(t71802, 3.0);
if ((less(x_38721, a2_38545, 3) && less(x_38721, b_38546, 0))) {
(void)({ const Value t71803 = out10_38548; ({ const Value t71804[] = {made(SHAPE(681), {listed({listed({x_38721, o_38720}), listed({add(x_38721, Value((num(l_38722) * 0.5))), add(o_38720, Value(0.05))}), listed({add(x_38721, l_38722), ({ Value t71805 = add(o_38720, Value(0.02)); add(t71805, Value((0.12 * (num(v_38723) - 0.5)))); })})}), Value(0.19), listed({v_38723, v_38723, v_38723}), Value(2.0)})}; invoke(t71803, NM(2), SITE(44219), t71804, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_38545, Value(1.0), 0) && less(b_38546, Value((-1.0)), 1))) {
{ double i_38724 = 0.0;
for (; (i_38724 < 8.0); (i_38724 = (i_38724 + 1.0))) {
{
Value o0_38725 = ({ Value t71807 = add(L5_38549, Value(0.5)); add(t71807, Value((i_38724 * 1.2))); }); double w_38727 = (0.1 + (0.05 * num(({ const Value t71808[] = {Value(i_38724), Value(659.0)}; call(G.hash_268, undefined, t71808, uint32_t(2)); }))));
(void)({ Value t71810 = listed({listed({Value((f4479(i_38724) - w_38727)), o0_38725}), listed({Value((f4479(i_38724) + w_38727)), o0_38725}), listed({Value((f4479((i_38724 + 1.0)) + w_38727)), add(o0_38725, Value(1.16))}), listed({Value((f4479((i_38724 + 1.0)) - w_38727)), add(o0_38725, Value(1.16))})}); f4464(t71810, ({ const Value t71809[] = {lime_38602, Value((truthy(double(i32(i_38724) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim10_4391, undefined, t71809, uint32_t(2)); }), 7.0, undefined, out10_38548); });
if ((i_38724 < 5.0)) {
(void)({ Value t71812 = listed({listed({Value((f4479(i_38724) - 0.62)), add(o0_38725, Value(0.1))}), listed({Value((f4479(i_38724) - 0.52)), add(o0_38725, Value(0.1))}), listed({Value((f4479((i_38724 + 1.0)) - 0.5)), add(o0_38725, Value(1.2))}), listed({Value((f4479((i_38724 + 1.0)) - 0.6)), add(o0_38725, Value(1.2))})}); f4464(t71812, ({ const Value t71811[] = {lime_38602, Value(0.8)}; call(G.dim10_4391, undefined, t71811, uint32_t(2)); }), 7.0, undefined, out10_38548); });
}
}
} }
}
{

(void)f4454(1.5, 14.0, Value(function(w4482, "", 3, {lime_38602, out10_38548}, 2)), a2_38545, b_38546);
if ((less(Value(86.0), a2_38545, 3) && less(Value(86.0), b_38546, 0))) {
for (Walk t71813(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t71813.next();) { const Value t71814 = listOf(t71813.now()); Value x_38738 = element(t71814, 0.0); Value o_38739 = element(t71814, 1.0); Value r4_38740 = element(t71814, 2.0);
(void)f4464(listed({listed({Value((num(x_38738) - num(r4_38740))), Value((num(o_38739) - (num(r4_38740) * 0.5)))}), listed({add(x_38738, Value((num(r4_38740) * 0.4))), Value((num(o_38739) - num(r4_38740)))}), listed({add(x_38738, r4_38740), add(o_38739, Value((num(r4_38740) * 0.6)))}), listed({Value((num(x_38738) - (num(r4_38740) * 0.5))), add(o_38739, r4_38740)})}), lime_38602, 7.0, undefined, out10_38548);
}
}
}
if ((less(finish2_38547, a2_38545, 3) && less(finish2_38547, b_38546, 0))) {
{
{ Box* i_38741 = box(Value(0.0));
for (bool t71815 = false;; t71815 = true) { if (t71815) { i_38741 = box(i_38741->v); (i_38741->v = Value((num(i_38741->v) + 1.0)));
 } if (!less(i_38741->v, Value(11.0), 0)) break;
for (Walk t71816(listed({Value(0.0), Value(1.0)})); t71816.next();) { Value j_38742 = t71816.now();
if (truthy(double(i32(num(add(i_38741->v, j_38742))) & i32(1.0)))) {
{
double w_38743 = (((num(R6_38550) - num(L5_38549)) - 0.8) / 11.0); Value o_38744 = ({ Value t71817 = add(L5_38549, Value(0.4)); add(t71817, Value((num(i_38741->v) * w_38743))); }); Value g_38745 = Value(function(w4484, "g", 0, {Value(reinterpret_cast<uint64_t>(i_38741), 0), j_38742}, 2)); Value x_38746 = add(finish2_38547, Value((num(j_38742) * 0.74)));
(void)({ Value t71831 = listed({listed({add(x_38746, ({ const Value t71818[] = {Value(0.0)}; call(g_38745, undefined, t71818, uint32_t(1)); })), add(o_38744, ({ const Value t71819[] = {Value(1.0)}; call(g_38745, undefined, t71819, uint32_t(1)); }))}), listed({({ Value t71821 = add(x_38746, Value(0.72)); add(t71821, ({ const Value t71820[] = {Value(2.0)}; call(g_38745, undefined, t71820, uint32_t(1)); })); }), add(o_38744, ({ const Value t71822[] = {Value(3.0)}; call(g_38745, undefined, t71822, uint32_t(1)); }))}), listed({({ Value t71824 = add(x_38746, Value(0.74)); add(t71824, ({ const Value t71823[] = {Value(4.0)}; call(g_38745, undefined, t71823, uint32_t(1)); })); }), ({ Value t71826 = add(o_38744, Value(w_38743)); add(t71826, ({ const Value t71825[] = {Value(5.0)}; call(g_38745, undefined, t71825, uint32_t(1)); })); })}), listed({add(x_38746, ({ const Value t71827[] = {Value(6.0)}; call(g_38745, undefined, t71827, uint32_t(1)); })), ({ Value t71829 = add(o_38744, Value(w_38743)); add(t71829, ({ const Value t71828[] = {Value(7.0)}; call(g_38745, undefined, t71828, uint32_t(1)); })); })})}); f4464(t71831, ({ const Value t71830[] = {lime_38602, Value((truthy(double(i32(num(i_38741->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim10_4391, undefined, t71830, uint32_t(2)); }), 7.0, undefined, out10_38548); });
}
}
}
} }
}
}
(void)({ const Value t71832 = out10_38548; ({ const Value t71833[] = {Value(function(w4485, "", 2, {}, 2))}; invoke(t71832, NM(78), SITE(44220), t71833, uint32_t(1)); }); });
}
}
if (equal(q2_38551, TX(2606))) {
{
(void)f4454(8.0, 11.0, Value(function(w4486, "", 3, {L5_38549, R6_38550, out10_38548}, 2)), a2_38545, b_38546);
(void)f4457(Value((-1.85)), 0.78, 0.03, out10_38548, a2_38545, b_38546);
for (Walk t71834(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71834.next();) { Value o_38758 = t71834.now();
(void)f4457(o_38758, 0.93, 0.34, out10_38548, a2_38545, b_38546);
}
(void)f4454(11.0, 12.0, Value(function(w4487, "", 3, {L5_38549, R6_38550, out10_38548}, 2)), a2_38545, b_38546);
(void)f4454(24.0, 13.0, Value(function(w4488, "", 2, {out10_38548}, 2)), a2_38545, b_38546);
if (((48.0 >= (num(a2_38545) - 1.0)) && less(Value(48.0), b_38546, 0))) {
{
(void)({ const Value t71835 = out10_38548; ({ const Value t71836[] = {made(SHAPE(682), {listed({listed({Value(47.84), L5_38549}), listed({Value(48.16), L5_38549}), listed({Value(48.16), R6_38550}), listed({Value(47.84), R6_38550})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t71835, NM(2), SITE(44221), t71836, uint32_t(1)); }); });
(void)f4456(Value(48.0), 0.4, 0.05, out10_38548, L5_38549, R6_38550);
{ double i_38776 = 0.0;
for (; (i_38776 < 17.0); (i_38776 = (i_38776 + 1.0))) {
for (Walk t71838(listed({Value(47.88), Value(48.07)})); t71838.next();) { Value x_38777 = t71838.now();
(void)({ const Value t71839 = out10_38548; ({ const Value t71840[] = {made(SHAPE(682), {listed({listed({x_38777, ({ Value t71841 = add(L5_38549, Value(0.3)); add(t71841, Value((i_38776 * 0.6))); })}), listed({add(x_38777, Value(0.06)), ({ Value t71842 = add(L5_38549, Value(0.3)); add(t71842, Value((i_38776 * 0.6))); })}), listed({add(x_38777, Value(0.06)), ({ Value t71843 = add(L5_38549, Value(0.42)); add(t71843, Value((i_38776 * 0.6))); })}), listed({x_38777, ({ Value t71844 = add(L5_38549, Value(0.42)); add(t71844, Value((i_38776 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t71839, NM(2), SITE(44222), t71840, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_38545, Value(1.0), 0) && less(b_38546, Value((-1.0)), 1))) {
(void)f4489((-0.09), 0.18, 1.0, L5_38549, R6_38550, out10_38548);
}
if ((((100.584 >= (num(a2_38545) - 1.0)) && less(Value(100.584), b_38546, 0)) && equal(get(site_38544, NM(1458), SITE(44223)), Value(5.0)))) {
(void)f4489(100.584, 0.26, 2.0, L5_38549, R6_38550, out10_38548);
}
if (((30.0 >= (num(a2_38545) - 6.0)) && less(Value(30.0), b_38546, 0))) {
{
(void)f4453(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_38548);
(void)f4453(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_38548);
}
}
}
}
if (equal(q2_38551, TX(1955))) {
{
(void)f4454(13.0, 4.0, Value(function(w4490, "", 3, {L5_38549, R6_38550, out10_38548}, 2)), a2_38545, b_38546);
(void)f4454(31.0, 5.0, Value(function(w4491, "", 3, {out10_38548, L5_38549, R6_38550}, 2)), a2_38545, b_38546);
}
}
if (equal(q2_38551, TX(2607))) {
{
for (Walk t71845(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71845.next();) { Value o_38798 = t71845.now();
(void)f4457(o_38798, 0.93, 0.5, out10_38548, a2_38545, b_38546);
}
(void)f4454(4.0, 6.0, Value(function(w4492, "", 3, {L5_38549, R6_38550, out10_38548}, 2)), a2_38545, b_38546);
}
}
if (equal(q2_38551, TX(1956))) {
{
for (Walk t71846(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71846.next();) { Value o_38806 = t71846.now();
(void)f4457(o_38806, 1.1, 0.45, out10_38548, a2_38545, b_38546);
}
(void)f4454(6.0, 7.0, Value(function(w4493, "", 3, {L5_38549, out10_38548}, 2)), a2_38545, b_38546);
}
}
if ((equal(get(site_38544, NM(93), SITE(44224)), Value(1.0)) && less(a2_38545, Value(30.0), 0))) {
for (Walk t71847(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t71847.next();) { Value o_38811 = t71847.now();
{ double i_38812 = 0.0;
for (; (i_38812 < 5.0); (i_38812 = (i_38812 + 1.0))) {
{
Value X_38813 = ({ double t71850 = ((-3.0) + (i_38812 * 4.2)); add(Value(t71850), ({ const Value t71849[] = {Value(i_38812), Value(660.0), Value((num(o_38811) * 10.0))}; call(G.hash_268, undefined, t71849, uint32_t(3)); })); }); double v_38814 = (equal(q2_38551, TX(2607)) ? 0.8 : 0.78);
if ((less(add(X_38813, Value(5.0)), a2_38545, 1) && less(X_38813, b_38546, 0))) {
(void)({ const Value t71851 = out10_38548; ({ const Value t71852[] = {made(SHAPE(683), {listed({listed({X_38813, Value((num(o_38811) - 0.16))}), listed({add(X_38813, Value(4.5)), Value((num(o_38811) - 0.12))}), listed({add(X_38813, Value(4.5)), add(o_38811, Value(0.12))}), listed({X_38813, add(o_38811, Value(0.16))})}), listed({Value((v_38814 + (i_38812 * 0.04))), Value((v_38814 + (i_38812 * 0.04))), Value((v_38814 + (i_38812 * 0.035)))})})}; invoke(t71851, NM(2), SITE(44225), t71852, uint32_t(1)); }); });
}
}
} }
}
}
return out10_38548;
}
// bf 137957
double f4628(Value y_39805, Box* B14_39777, Value o_39792, Value r5_39786, Value rise_39793, Value back6_39794) { Globals& G = *now_; 
return ({ double t74150 = (num(B14_39777->v) - num(o_39792)); (t74150 + (num(({ const Value t74149[] = {Value(((num(y_39805) - num(get(r5_39786, NM(368), SITE(45868)))) / num(rise_39793)))}; call(G.clamp4_264, undefined, t74149, uint32_t(1)); })) * num(back6_39794))); });
}
Value w4628(const Call& c) { (void)c; Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_39792 = c.fn->held_()[1]; const Value r5_39786 = c.fn->held_()[2]; const Value rise_39793 = c.fn->held_()[3]; const Value back6_39794 = c.fn->held_()[4]; return Value(f4628(c[0], B14_39777, o_39792, r5_39786, rise_39793, back6_39794)); }
// function 138107
Value w4667(const Call& c) { (void)c;     Value a2_40006 = c[0]; Value b_40007 = c[1]; 
return Value(({ Value t74303 = element(a2_40006, 0.0); (num(t74303) - num(element(b_40007, 0.0))); }));
}
// r5 138150
Value f4679(double k_40068, Value s2_39765, Value sx_40057) { Globals& G = *now_; 
return ({ const Value t74375[] = {add(get(s2_39765, NM(126), SITE(46006)), Value(k_40068)), Value(({ double t74376 = Jround((num(get(s2_39765, NM(4), SITE(46007))) * 9.0)); (t74376 + (less(sx_40057, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_268, undefined, t74375, uint32_t(2)); });
}
// hold2 138233
Value f4691(Value f3_40131, Value lumps_40132, double near14_40133, double near24_40134) { Globals& G = *now_; 

Value all6_40138 = ({ Arr* t74402 = array(2); spread(t74402, ({ const Value t74403 = get(f3_40131, NM(117), SITE(46026)); ({ const Value t74404[] = {Value(function(w4696, "", 1, {}, 2))}; invoke(t74403, NM(16), SITE(46027), t74404, uint32_t(1)); }); })); spread(t74402, ({ const Value t74405 = lumps_40132; ({ const Value t74406[] = {Value(function(w4697, "", 1, {}, 2))}; invoke(t74405, NM(16), SITE(46028), t74406, uint32_t(1)); }); })); Value{t74402}; });



Value free4_40146 = ({ const Value t74407 = all6_40138; ({ const Value t74408[] = {Value(function(w4705, "", 1, {}, 2))}; invoke(t74407, NM(70), SITE(46029), t74408, uint32_t(1)); }); }); Value T6_40147 = construct(global(NM(653), SITE(46030)), nullptr, uint32_t(0));
for (Walk t74409(free4_40146); t74409.next();) { Value p_40174 = t74409.now();
(void)({ const Value t74410 = T6_40147; ({ const Value t74411[] = {p_40174, Value(array())}; invoke(t74410, NM(76), SITE(46031), t74411, uint32_t(2)); }); });
}
for (Walk t74412(free4_40146); t74412.next();) { Value p_40175 = t74412.now();
for (Walk t74413(all6_40138); t74413.next();) { Value q2_40176 = t74413.now();
if ((!equal(p_40175, q2_40176) && !truthy(({ const Value t74420 = ({ const Value t74414 = T6_40147; ({ const Value t74415[] = {q2_40176}; invoke(t74414, NM(84), SITE(46032), t74415, uint32_t(1)); }); }); !truthy(t74420) ? t74420 : ({ const Value t74418 = ({ const Value t74416 = T6_40147; ({ const Value t74417[] = {q2_40176}; invoke(t74416, NM(75), SITE(46033), t74417, uint32_t(1)); }); }); ({ const Value t74419[] = {Value(function(w4706, "", 1, {p_40175}, 2))}; invoke(t74418, NM(73), SITE(46034), t74419, uint32_t(1)); }); }); })))) {
{
double g_40178 = f4701(p_40175, q2_40176, near24_40134, near14_40133);
if ((g_40178 < 1000000000.0)) {
{
(void)({ const Value t74423 = ({ const Value t74421 = T6_40147; ({ const Value t74422[] = {p_40175}; invoke(t74421, NM(75), SITE(46035), t74422, uint32_t(1)); }); }); ({ const Value t74424[] = {listed({q2_40176, Value(g_40178)})}; invoke(t74423, NM(2), SITE(46036), t74424, uint32_t(1)); }); });
(void)({ Value t74426; t74426 = ({ const Value t74429 = ({ const Value t74427 = T6_40147; ({ const Value t74428[] = {q2_40176}; invoke(t74427, NM(75), SITE(46037), t74428, uint32_t(1)); }); }); if (t74429.none()) goto L74425; ({ const Value t74430[] = {listed({p_40175, Value(g_40178)})}; invoke(t74429, NM(2), SITE(46038), t74430, uint32_t(1)); }); }); L74425: t74426; });
}
}
}
}
}
}
for (Walk t74431(({ const Value t74432 = T6_40147; invoke(t74432, NM(1419), SITE(46039), nullptr, uint32_t(0)); })); t74431.next();) { Value l_40179 = t74431.now();
{
double g_40180 = num(add(({ const Value t74433 = global(NM(14), SITE(46040)); ({ Arr* t74434 = array(1); spread(t74434, ({ const Value t74435 = l_40179; ({ const Value t74436[] = {Value(function(w4707, "", 1, {}, 2))}; invoke(t74435, NM(16), SITE(46041), t74436, uint32_t(1)); }); })); const Value t74434r = invoke(t74433, NM(134), SITE(46042), t74434->a, uint32_t(t74434->n)); keep(t74434); t74434r; }); }), Value(0.8)));
for (Walk t74437(l_40179); t74437.next();) { Value e_40182 = t74437.now();
(void)({ const bool t74438 = less(element(e_40182, 1.0), Value(g_40180), 2); put(e_40182, Value(2.0), Value(t74438)); t74438; });
}
}
}

{ (void)f4708(free4_40146, T6_40147);
for (; ; ) {
{
Value best2_40187 = null;
for (Walk t74440(free4_40146); t74440.next();) { Value p2_40196 = t74440.now();
if (!truthy(get(p2_40196, NM(1336), SITE(46043)))) {
{
for (Walk t74441(({ const Value t74443 = T6_40147; ({ const Value t74444[] = {p2_40196}; invoke(t74443, NM(75), SITE(46044), t74444, uint32_t(1)); }); })); t74441.next();) { const Value t74442 = listOf(t74441.now()); Value q3_40197 = element(t74442, 0.0); Value g_40198 = element(t74442, 1.0);
if (truthy(get(q3_40197, NM(1336), SITE(46045)))) {
{
double k_40199 = ({ Value t74446 = add(g_40198, Value((f4704(p2_40196, q3_40197) * 0.002))); (num(t74446) - Jmin(0.05, (({ Value t74445 = element(get(q3_40197, NM(7), SITE(46046)), 2.0); (num(t74445) - num(element(get(q3_40197, NM(7), SITE(46047)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_40187) || less(Value(k_40199), element(best2_40187, 0.0), 0))) {
(void)(best2_40187 = listed({Value(k_40199), p2_40196, q3_40197}));
}
}
}
}
}
}
}
if (!truthy(best2_40187)) {
break;
}
const Value t74447 = listOf(best2_40187); Value p_40188 = element(t74447, 1.0); Value q2_40189 = element(t74447, 2.0); Value D11_40190 = (truthy(get(p_40188, NM(103), SITE(46050))) ? get(get(p_40188, NM(103), SITE(46048)), NM(1084), SITE(46049)) : Value(0.0)); double y_40191 = (num(({ Value t74448 = element(get(p_40188, NM(7), SITE(46051)), 1.0); add(t74448, element(get(p_40188, NM(7), SITE(46052)), 3.0)); })) / 2.0); Value s2_40192 = get(q2_40189, NM(103), SITE(46053));
Value to2_40193 = undefined;
if (!truthy(s2_40192)) {
(void)(to2_40193 = Value(({ Value t74449 = get(get(q2_40189, NM(302), SITE(46054)), NM(129), SITE(46055)); (num(t74449) - (num(D11_40190) / 2.0)); })));
} else {
if (((equal(get(s2_40192, NM(83), SITE(46056)), TX(143)) || equal(get(s2_40192, NM(83), SITE(46057)), TX(2615))) || ({ Value t74450 = element(get(p_40188, NM(7), SITE(46058)), 1.0); less(t74450, Value((num(element(get(q2_40189, NM(7), SITE(46059)), 3.0)) - near14_40133)), 1); }))) {
(void)(to2_40193 = ({ Value t74451 = get(s2_40192, NM(129), SITE(46060)); add(t74451, Value(((num(get(s2_40192, NM(1084), SITE(46061))) - num(D11_40190)) / 2.0))); }));
} else {
{
Value face7_40200 = ({ const Value t74452[] = {s2_40192, ({ const Value t74453[] = {Value(y_40191), element(get(q2_40189, NM(7), SITE(46062)), 1.0), element(get(q2_40189, NM(7), SITE(46063)), 3.0)}; call(G.clamp4_264, undefined, t74453, uint32_t(3)); })}; call(G.lean2_4524, undefined, t74452, uint32_t(2)); });
(void)(to2_40193 = (truthy(({ const Value t74457 = D11_40190; !truthy(t74457) ? t74457 : Value(({ Value t74456 = ({ const Value t74454[] = {element(get(p_40188, NM(7), SITE(46064)), 0.0), element(get(p_40188, NM(7), SITE(46065)), 2.0), get(s2_40192, NM(321), SITE(46066)), get(s2_40192, NM(322), SITE(46067))}; call(G.cross4_4518, undefined, t74454, uint32_t(4)); }); less(t74456, Value((0.5 * ({ Value t74455 = element(get(p_40188, NM(7), SITE(46068)), 2.0); (num(t74455) - num(element(get(p_40188, NM(7), SITE(46069)), 0.0))); }))), 0); })); })) ? add(face7_40200, Value(0.07)) : Value((num(face7_40200) - (truthy(D11_40190) ? (num(D11_40190) - 0.02) : 0.1)))));
}
}
}
double by3_40194 = ({ Value t74458 = to2_40193; (num(t74458) - num(f4699(p_40188))); }); Value group8_40195 = ({ const Value t74459[] = {listed({p_40188})}; construct(global(NM(306), SITE(46070)), t74459, uint32_t(1)); });
for (Walk t74460(group8_40195); t74460.next();) { Value e_40201 = t74460.now();
for (Walk t74461(({ const Value t74463 = T6_40147; ({ const Value t74464[] = {e_40201}; invoke(t74463, NM(75), SITE(46071), t74464, uint32_t(1)); }); })); t74461.next();) { const Value t74462 = listOf(t74461.now()); Value o_40202 = element(t74462, 0.0);
if ((!truthy(get(o_40202, NM(1336), SITE(46072))) && (f4704(e_40201, o_40202) < 0.7))) {
(void)({ const Value t74465 = group8_40195; ({ const Value t74466[] = {o_40202}; invoke(t74465, NM(307), SITE(46073), t74466, uint32_t(1)); }); });
}
}
}
for (Walk t74467(group8_40195); t74467.next();) { Value e_40203 = t74467.now();
{
(void)({ const bool t74468 = true; set(e_40203, NM(1336), Value(t74468), SITE(46074)); t74468; });
if (truthy(get(e_40203, NM(103), SITE(46075)))) {
{
(void)({ const Value t74469 = get(e_40203, NM(103), SITE(46076)); const Value t74471 = get(t74469, NM(129), SITE(46077)); const Value t74472 = add(t74471, Value(by3_40194)); set(t74469, NM(129), t74472, SITE(46078)); t74472; });
}
} else {
{
(void)({ const Value t74473 = get(e_40203, NM(302), SITE(46079)); const Value t74475 = get(t74473, NM(129), SITE(46080)); const Value t74476 = add(t74475, Value(by3_40194)); set(t74473, NM(129), t74476, SITE(46081)); t74476; });
for (Walk t74477(get(get(e_40203, NM(302), SITE(46082)), NM(117), SITE(46083))); t74477.next();) { Value l_40204 = t74477.now();
(void)({ const Value t74478 = l_40204; const Value t74479 = Value(4.0); const Value t74480 = element(t74478, t74479); const Value t74481 = add(t74480, Value(by3_40194)); put(t74478, t74479, t74481); t74481; });
}
}
}
}
}
(void)f4708(free4_40146, T6_40147);
}
} }
for (Walk t74482(free4_40146); t74482.next();) { Value p_40205 = t74482.now();
if (truthy(({ const Value t74484 = ({ const bool t74483 = !truthy(get(p_40205, NM(1336), SITE(46084))); !t74483 ? Value(t74483) : get(p_40205, NM(103), SITE(46085)); }); !truthy(t74484) ? t74484 : Value(less(get(get(p_40205, NM(103), SITE(46086)), NM(368), SITE(46087)), Value(4.0), 1)); }))) {
(void)({ const bool t74485 = true; set(get(p_40205, NM(103), SITE(46088)), NM(1883), Value(t74485), SITE(46089)); t74485; });
}
}
for (Walk t74486(all6_40138); t74486.next();) { Value p_40206 = t74486.now();
if (truthy(get(p_40206, NM(302), SITE(46090)))) {
{
for (Walk t74487(all6_40138); t74487.next();) { Value q2_40207 = t74487.now();
if (truthy(({ const Value t74490 = ({ const Value t74489 = get(q2_40207, NM(103), SITE(46091)); !truthy(t74489) ? t74489 : Value(less(({ const Value t74488[] = {get(p_40206, NM(7), SITE(46092)), get(q2_40207, NM(7), SITE(46093))}; call(G.apartX_4545, undefined, t74488, uint32_t(2)); }), Value(near14_40133), 0)); }); !truthy(t74490) ? t74490 : Value((f4704(p_40206, q2_40207) < 1.0)); }))) {
for (Walk t74491(get(get(p_40206, NM(302), SITE(46094)), NM(117), SITE(46095))); t74491.next();) { Value l_40208 = t74491.now();
for (Walk t74492(listed({get(get(q2_40207, NM(103), SITE(46096)), NM(124), SITE(46097)), ({ Value t74494; t74494 = ({ const Value t74495 = get(get(q2_40207, NM(103), SITE(46098)), NM(491), SITE(46099)); if (t74495.none()) goto L74493; get(t74495, NM(124), SITE(46100)); }); L74493: t74494; })})); t74492.next();) { Value e_40209 = t74492.now();
{
if (!truthy(e_40209)) {
continue;
}
Value g_40210 = ({ const bool t74498 = equal(element(l_40208, 5.0), null); !t74498 ? Value(t74498) : ({ const Value t74496[] = {e_40209, Value((num(({ Value t74497 = element(l_40208, 1.0); add(t74497, element(l_40208, 3.0)); })) / 2.0))}; call(G.span5_4511, undefined, t74496, uint32_t(2)); }); });
if (truthy(g_40210)) {
{
if ((({ Value t74499 = element(l_40208, 0.0); less(t74499, element(g_40210, 1.0), 3); }) && (({ Value t74500 = element(l_40208, 0.0); (num(t74500) - num(element(g_40210, 1.0))); }) < near14_40133))) {
(void)({ const double t74501 = (num(element(g_40210, 1.0)) - 0.03); put(l_40208, Value(0.0), Value(t74501)); t74501; });
} else {
if ((({ Value t74502 = element(l_40208, 2.0); less(t74502, element(g_40210, 0.0), 2); }) && (({ Value t74503 = element(g_40210, 0.0); (num(t74503) - num(element(l_40208, 2.0))); }) < near14_40133))) {
(void)({ const Value t74504 = add(element(g_40210, 0.0), Value(0.03)); put(l_40208, Value(2.0), t74504); t74504; });
}
}
}
}
Value h4_40211 = ({ const Value t74505[] = {e_40209, ({ const Value t74506[] = {Value((num(({ Value t74507 = element(l_40208, 0.0); add(t74507, element(l_40208, 2.0)); })) / 2.0)), add(element(get(q2_40207, NM(7), SITE(46101)), 0.0), Value(0.02)), Value((num(element(get(q2_40207, NM(7), SITE(46102)), 2.0)) - 0.02))}; call(G.clamp4_264, undefined, t74506, uint32_t(3)); })}; call(G.span22_4512, undefined, t74505, uint32_t(2)); });
if (truthy(h4_40211)) {
{
if ((({ Value t74508 = element(l_40208, 1.0); less(t74508, element(h4_40211, 1.0), 3); }) && (({ Value t74509 = element(l_40208, 1.0); (num(t74509) - num(element(h4_40211, 1.0))); }) < near14_40133))) {
(void)({ const double t74510 = (num(element(h4_40211, 1.0)) - 0.05); put(l_40208, Value(1.0), Value(t74510)); t74510; });
} else {
if ((({ Value t74511 = element(l_40208, 3.0); less(t74511, element(h4_40211, 0.0), 2); }) && (({ Value t74512 = element(h4_40211, 0.0); (num(t74512) - num(element(l_40208, 3.0))); }) < near14_40133))) {
(void)({ const Value t74513 = add(element(h4_40211, 0.0), Value(0.05)); put(l_40208, Value(3.0), t74513); t74513; });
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
(void)({ const Value t74518 = ({ const Value t74514 = global(NM(14), SITE(46103)); ({ Arr* t74515 = array(2); t74515->push(Value(0.0)); spread(t74515, ({ const Value t74516 = get(f3_40131, NM(117), SITE(46104)); ({ const Value t74517[] = {Value(function(w4710, "", 1, {}, 2))}; invoke(t74516, NM(16), SITE(46105), t74517, uint32_t(1)); }); })); const Value t74515r = invoke(t74514, NM(134), SITE(46106), t74515->a, uint32_t(t74515->n)); keep(t74515); t74515r; }); }); set(f3_40131, NM(1872), t74518, SITE(46107)); t74518; });
(void)({ const Value t74523 = ({ const Value t74519 = global(NM(14), SITE(46108)); ({ Arr* t74520 = array(2); t74520->push(Value(0.0)); spread(t74520, ({ const Value t74521 = get(f3_40131, NM(117), SITE(46109)); ({ const Value t74522[] = {Value(function(w4711, "", 1, {}, 2))}; invoke(t74521, NM(16), SITE(46110), t74522, uint32_t(1)); }); })); const Value t74520r = invoke(t74519, NM(130), SITE(46111), t74520->a, uint32_t(t74520->n)); keep(t74520); t74520r; }); }); set(f3_40131, NM(1873), t74523, SITE(46112)); t74523; });
return undefined;
}
// function 139183
Value w4794(const Call& c) { Globals& G = *now_; (void)c;   const double j_40784 = num(c.fn->held_()[0]); const double m3_40785 = num(c.fn->held_()[1]);  Value e_40789 = c[0]; 
return Value(double(i32(num(({ Value t75536 = element(element(G.HEAT_4594, j_40784), e_40789); add(t75536, Value((({ Value t75535 = element(element(G.HEAT_4594, (j_40784 + 1.0)), e_40789); (num(t75535) - num(element(element(G.HEAT_4594, j_40784), e_40789))); }) * m3_40785))); }))) | i32(0.0)));
}
// foot8 139949
Value f4840(Value g_41016, Value S44_40982, Value low9_41012, double a2_40969, Value b_40970, Value sc_40964, Value s2_41008, Value S03_40968, Value cache2_40971, Value out10_40966) { Globals& G = *now_; 
if (truthy(({ const bool t76296 = less(element(g_41016, 1.0), Value(13.0), 0); t76296 ? Value(t76296) : get(S44_40982, NM(491), SITE(47399)); }))) {
return Value(0.0);
}
Value k_41017 = ({ double t76297 = (num(element(g_41016, 0.0)) * 100.0); add(Value(t76297), element(g_41016, 1.0)); });
Value v_41018 = ({ const Value t76298 = low9_41012; ({ const Value t76299[] = {k_41017}; invoke(t76298, NM(75), SITE(47400), t76299, uint32_t(1)); }); });
if (({ Value t76300 = v_41018; equal(t76300, ({ 0.0; undefined; })); })) {
{
Value X_41019 = ({ const Value t76301[] = {element(g_41016, 0.0), Value(a2_40969), Value((num(b_40970) - 0.01))}; call(G.clamp4_264, undefined, t76301, uint32_t(3)); }); Value p_41020 = f4852(X_41019, cache2_40971, sc_40964, S03_40968, out10_40966);
(void)({ const Value t76302 = low9_41012; ({ const Value t76303[] = {k_41017, (v_41018 = Value(({ Value t76306 = ({ const Value t76304 = sc_40964; ({ const Value t76305[] = {p_41020, s2_41008, Value(std::fabs(num(f4839(element(g_41016, 1.0), s2_41008)))), add(S03_40968, X_41019)}; invoke(t76304, NM(775), SITE(47401), t76305, uint32_t(4)); }); }); (num(t76306) - num(get(p_41020, NM(552), SITE(47402)))); })))}; invoke(t76302, NM(76), SITE(47403), t76303, uint32_t(2)); }); });
}
}
return v_41018;
}
// X 140601
double f4924(Value v_41648, double x02_41639, double u_41640) { 
return (x02_41639 + ((num(v_41648) * u_41640) * 0.52));
}
// picture3 140632
Value f4930(Value sc_41664) { Globals& G = *now_; 
if (!truthy(get(get(sc_41664, NM(268), SITE(48000)), NM(1936), SITE(48001)))) {
{
(void)({ Value t77185 = get(sc_41664, NM(268), SITE(48004)); ({ const Value t77184 = ({ const Value t77182 = get(sc_41664, NM(537), SITE(48002)); ({ const Value t77183[] = {Value(G.W6_4663), Value(G.H5_4664)}; invoke(t77182, NM(1442), SITE(48003), t77183, uint32_t(2)); }); }); set(t77185, NM(1936), t77184, SITE(48005)); t77184; }); });
(void)f4922(sc_41664);
}
}
return get(get(sc_41664, NM(268), SITE(48006)), NM(1936), SITE(48007));
}
// function 144818
Value w5133(const Call& c) { Globals& G = *now_; (void)c;   const Value ring7_42818 = c.fn->held_()[0]; const Value i_42886 = c.fn->held_()[1]; const Value n3_42820 = c.fn->held_()[2]; const Value l_42885 = c.fn->held_()[3]; const Value m3_42821 = c.fn->held_()[4]; const double M7_42814 = num(c.fn->held_()[5]);  Value p_42887 = c[0]; Value j_42888 = c[1]; 
Value a2_42889 = element(element(ring7_42818, Jmax(0.0, (num(i_42886) - 1.0))), j_42888); Value b_42890 = element(element(ring7_42818, ({ double t79443 = (num(n3_42820) - 1.0); Jmin(t79443, num(add(i_42886, Value(1.0)))); })), j_42888); Value q2_42891 = element(l_42885, Jmax(0.0, (num(j_42888) - 1.0))); Value r4_42892 = element(l_42885, ({ double t79444 = (num(m3_42821) - 1.0); Jmin(t79444, num(add(j_42888, Value(1.0)))); })); Value e_42893 = listed({Value(({ Value t79445 = element(b_42890, 0.0); (num(t79445) - num(element(a2_42889, 0.0))); })), Value(({ Value t79446 = element(b_42890, 1.0); (num(t79446) - num(element(a2_42889, 1.0))); })), Value(({ Value t79447 = element(b_42890, 2.0); (num(t79447) - num(element(a2_42889, 2.0))); }))}); Value f3_42894 = listed({Value(({ Value t79448 = element(r4_42892, 0.0); (num(t79448) - num(element(q2_42891, 0.0))); })), Value(({ Value t79449 = element(r4_42892, 1.0); (num(t79449) - num(element(q2_42891, 1.0))); })), Value(({ Value t79450 = element(r4_42892, 2.0); (num(t79450) - num(element(q2_42891, 2.0))); }))});
Value v_42895 = listed({Value(({ double t79453 = ({ Value t79451 = element(e_42893, 1.0); (num(t79451) * num(element(f3_42894, 2.0))); }); (t79453 - ({ Value t79452 = element(e_42893, 2.0); (num(t79452) * num(element(f3_42894, 1.0))); })); })), Value(({ double t79456 = ({ Value t79454 = element(e_42893, 2.0); (num(t79454) * num(element(f3_42894, 0.0))); }); (t79456 - ({ Value t79455 = element(e_42893, 0.0); (num(t79455) * num(element(f3_42894, 2.0))); })); })), Value(({ double t79459 = ({ Value t79457 = element(e_42893, 0.0); (num(t79457) * num(element(f3_42894, 1.0))); }); (t79459 - ({ Value t79458 = element(e_42893, 1.0); (num(t79458) * num(element(f3_42894, 0.0))); })); }))});
double g_42896 = num(({ const Value t79462 = ({ const Value t79460 = global(NM(14), SITE(49341)); ({ Arr* t79461 = array(1); spread(t79461, v_42895); const Value t79461r = invoke(t79460, NM(1882), SITE(49342), t79461->a, uint32_t(t79461->n)); keep(t79461); t79461r; }); }); truthy(t79462) ? t79462 : Value(1.0); }));
(void)(v_42895 = ({ const Value t79463 = v_42895; ({ const Value t79464[] = {Value(function(w5134, "", 1, {Value(g_42896)}, 2))}; invoke(t79463, NM(16), SITE(49343), t79464, uint32_t(1)); }); }));
if ((({ double t79466 = ({ Value t79465 = element(v_42895, 0.0); (num(t79465) * num(element(p_42887, 0.0))); }); (t79466 + (less(j_42888, Value(M7_42814), 1) ? (num(element(v_42895, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_42895 = ({ const Value t79467 = v_42895; ({ const Value t79468[] = {Value(function(w5135, "", 1, {}, 2))}; invoke(t79467, NM(16), SITE(49344), t79468, uint32_t(1)); }); }));
}
if (equal(i_42886, Value(0.0))) {
(void)(v_42895 = ({ const Value t79469[] = {listed({element(v_42895, 0.0), element(v_42895, 1.0), Value((-0.9))})}; call(G.norm2_4766, undefined, t79469, uint32_t(1)); }));
}
if (equal(i_42886, Value((num(n3_42820) - 1.0)))) {
(void)(v_42895 = ({ const Value t79470[] = {listed({element(v_42895, 0.0), element(v_42895, 1.0), Value(0.9)})}; call(G.norm2_4766, undefined, t79470, uint32_t(1)); }));
}
if (equal(j_42888, Value((num(m3_42821) - 1.0)))) {
(void)(v_42895 = ({ const Value t79471[] = {listed({Value(0.0), element(v_42895, 1.0), element(v_42895, 2.0)})}; call(G.norm2_4766, undefined, t79471, uint32_t(1)); }));
}
return v_42895;
}
// function 144830
Value w5139(const Call& c) { (void)c;   const double z_42902 = num(c.fn->held_()[0]); const double y_42903 = num(c.fn->held_()[1]);  Value a2_42904 = c[0]; 
return Value(({ double t79476 = ({ double t79475 = (z_42902 - num(get(a2_42904, NM(7), SITE(49348)))); Jhypot(t79475, (y_42903 - num(get(a2_42904, NM(61), SITE(49349))))); }); less(Value(t79476), add(get(a2_42904, NM(61), SITE(49350)), Value(5.0)), 0); }));
}
// function 144907
Value w5159(const Call& c) { (void)c;     Value q2_42984 = c[0]; 
return element(get(q2_42984, NM(124), SITE(49407)), 2.0);
}
// moonFolk 146602
Value f5293(Value w_43712, Value a2_43713, Value b_43714, Value time_43715, Value hour_43716) { Globals& G = *now_; 
Value out10_43717 = Value(array()); Value T6_43718 = ({ const Value t80140 = get(({ const Value t80136 = w_43712; ({ const Value t80137[] = {Value((num(add(a2_43713, b_43714)) / 2.0))}; invoke(t80136, NM(455), SITE(49676), t80137, uint32_t(1)); }); }), NM(176), SITE(49677)); truthy(t80140) ? t80140 : get(({ const Value t80138 = w_43712; ({ const Value t80139[] = {b_43714}; invoke(t80138, NM(455), SITE(49678), t80139, uint32_t(1)); }); }), NM(176), SITE(49679)); }); double day17_43719 = (0.25 + ({ double t80143 = (0.75 * num(({ const Value t80141[] = {hour_43716, Value(5.5), Value(8.5)}; call(G.ease_267, undefined, t80141, uint32_t(3)); }))); (t80143 * (1.0 - num(({ const Value t80142[] = {hour_43716, Value(20.0), Value(24.0)}; call(G.ease_267, undefined, t80142, uint32_t(3)); })))); })); Value places2_43720 = ({ Arr* t80144 = array(2); spread(t80144, ({ const Value t80147 = ({ const Value t80145 = (truthy(T6_43718) ? get(T6_43718, NM(102), SITE(49680)) : Value(array())); ({ const Value t80146[] = {Value(function(w5294, "", 1, {b_43714, a2_43713}, 2))}; invoke(t80145, NM(70), SITE(49681), t80146, uint32_t(1)); }); }); ({ const Value t80148[] = {Value(function(w5295, "", 1, {w_43712}, 2))}; invoke(t80147, NM(16), SITE(49682), t80148, uint32_t(1)); }); })); spread(t80144, ({ const Value t80150 = ({ const Value t80149[] = {w_43712, a2_43713, b_43714}; call(G.domesNear_3641, undefined, t80149, uint32_t(3)); }); ({ const Value t80151[] = {Value(function(w5296, "", 1, {w_43712}, 2))}; invoke(t80150, NM(16), SITE(49683), t80151, uint32_t(1)); }); })); Value{t80144}; });
for (Walk t80152(places2_43720); t80152.next();) { const Value t80153 = listOf(t80152.now()); Value x_43724 = element(t80153, 0.0); Value y_43725 = element(t80153, 1.0); Value many4_43726 = element(t80153, 2.0); Value tram2_43727 = element(t80153, 3.0);
{ Box* f3_43728 = box(Value((std::floor((Jmax(num(a2_43713), num(x_43724)) / 60.0)) - 1.0)));
for (bool t80154 = false;; t80154 = true) { if (t80154) { f3_43728 = box(f3_43728->v); (f3_43728->v = Value((num(f3_43728->v) + 1.0)));
 } if (!((num(f3_43728->v) * 60.0) < (Jmin(num(b_43714), num(y_43725)) + 60.0))) break;
for (Walk t80155(listed({Value((-1.0)), Value(1.0)})); t80155.next();) { Value side8_43729 = t80155.now();
{
double e_43730 = (less(side8_43729, Value(0.0), 1) ? 40.0 : 0.0); double n3_43731 = std::floor(num(({ double t80159 = ({ double t80157 = (num(many4_43726) * day17_43719); (t80157 * (0.4 + (1.2 * num(({ const Value t80156[] = {get(w_43712, NM(516), SITE(49684)), Value((7840.0 + e_43730)), f3_43728->v}; call(G.hash_268, undefined, t80156, uint32_t(3)); }))))); }); add(Value(t80159), ({ const Value t80158[] = {get(w_43712, NM(516), SITE(49685)), Value((7841.0 + e_43730)), f3_43728->v}; call(G.hash_268, undefined, t80158, uint32_t(3)); })); })));
{ Box* j_43732 = box(Value(0.0));
for (bool t80160 = false;; t80160 = true) { if (t80160) { j_43732 = box(j_43732->v); (j_43732->v = Value((num(j_43732->v) + 1.0)));
 } if (!less(j_43732->v, Value(n3_43731), 0)) break;
{
double L5_43734 = (40.0 + (90.0 * Jpow(num(f5297(0.0, w_43712, e_43730, f3_43728, j_43732)), 2.0))); double x02_43735 = (({ double t80161 = (num(f3_43728->v) * 60.0); (t80161 + (60.0 * num(f5297(1.0, w_43712, e_43730, f3_43728, j_43732)))); }) - (L5_43734 / 2.0)); double x12_43736 = (x02_43735 + L5_43734);
if (truthy(({ const Value t80166 = ({ const bool t80163 = (((less(Value(x02_43735), x_43724, 0) || less(Value(x12_43736), y_43725, 1)) || less(Value(x12_43736), a2_43713, 0)) || less(Value(x02_43735), b_43714, 1)); t80163 ? Value(t80163) : lengthOf(({ const Value t80162[] = {w_43712, Value((x02_43735 - 4.0)), Value((x12_43736 + 4.0))}; call(G.locksNear_3614, undefined, t80162, uint32_t(3)); }), SITE(49686)); }); truthy(t80166) ? t80166 : ({ const bool t80165 = less(side8_43729, Value(0.0), 1); !t80165 ? Value(t80165) : ({ const Value t80164[] = {w_43712, Value(x02_43735), Value(x12_43736)}; call(G.placeNear_1555, undefined, t80164, uint32_t(3)); }); }); }))) {
continue;
}
double n12_43737 = std::floor((num(f5297(2.0, w_43712, e_43730, f3_43728, j_43732)) * 16.0)); bool kid3_43738 = (Jmod(n12_43737, 8.0) == 7.0); Value v_43739 = (kid3_43738 ? Value(1.1) : ({ const Value t80167[] = {Value(1.0), Value(1.5), f5297(3.0, w_43712, e_43730, f3_43728, j_43732)}; call(G.mix3_265, undefined, t80167, uint32_t(3)); })); double u_43740 = Jmod(({ double t80168 = ((num(time_43715) * num(v_43739)) / L5_43734); (t80168 + (num(f5297(4.0, w_43712, e_43730, f3_43728, j_43732)) * 2.0)); }), 2.0); double dir_43741 = ((u_43740 < 1.0) ? 1.0 : (-1.0)); double X_43742 = (x02_43735 + (L5_43734 * ((u_43740 < 1.0) ? u_43740 : (2.0 - u_43740)))); Value m3_43743 = f5297(5.0, w_43712, e_43730, f3_43728, j_43732); double z_43744 = (truthy(({ const Value t80169 = tram2_43727; !truthy(t80169) ? t80169 : Value(less(side8_43729, Value(0.0), 0)); })) ? (less(m3_43743, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_43743))) : (50.4 + (4.0 * (num(m3_43743) - 0.7)))) : (41.0 + (9.5 * num(m3_43743)))); double id_43745 = num(({ Value t80171 = ({ double t80170 = (num(f3_43728->v) * 16.0); add(Value(t80170), j_43732->v); }); add(t80171, Value((less(side8_43729, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_43742), a2_43713, 0) || less(Value(X_43742), b_43714, 1))) {
continue;
}
double walk6_43747 = ((((Jmod(u_43740, 1.0) * L5_43734) / (0.72 * (kid3_43738 ? 0.66 : 1.0))) * M_PI) + (num(f5297(6.0, w_43712, e_43730, f3_43728, j_43732)) * 6.0));
(void)f5298(X_43742, z_43744, made(SHAPE(783), {Value(n12_43737), Value(walk6_43747), TX(638)}), side8_43729, w_43712, out10_43717, id_43745, dir_43741);
if (less(f5297(7.0, w_43712, e_43730, f3_43728, j_43732), Value(0.72), 1)) {
(void)f5298((X_43742 - (dir_43741 * 0.2)), (z_43744 + 0.75), made(SHAPE(784), {Value(Jmod((n12_43737 + 5.0), 16.0)), Value((walk6_43747 + 1.1)), TX(638), Value((id_43745 + 0.5))}), side8_43729, w_43712, out10_43717, id_43745, dir_43741);
}
}
} }
}
}
} }
}
return out10_43717;
}
// function 165393
Value w5500(const Call& c) { (void)c;   Box* z_45370 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* short2_45371 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x_45352 = c.fn->held_()[2];  Value q2_45374 = c[0]; 
return ({ Value t83483 = z_45370->v; f5498(q2_45374, t83483, short2_45371->v, x_45352); });
}
// function 171780
Value w5562(const Call& c) { (void)c;     Value f3_45779 = c[0]; 
return made(SHAPE(838), {f3_45779, Value(false)});
}
// start3 171790
Value f5622(Value s2_45946, Value c2_45947, Value e_45948, Box* bodily_45720, Box* OWNED2_45719, Box* FAULTS2_45662) { 
(void)f5620(c2_45947, bodily_45720, OWNED2_45719, FAULTS2_45662);
(void)({ const Value t84663 = ({ const Value t84661 = get(s2_45946, NM(2166), SITE(53293)); ({ const Value t84662[] = {Value(function(w5623, "", 1, {c2_45947}, 2))}; invoke(t84661, NM(70), SITE(53294), t84662, uint32_t(1)); }); }); set(s2_45946, NM(2166), t84663, SITE(53295)); t84663; });
(void)({ const Value t84667 = made(SHAPE(865), {get(e_45948, NM(152), SITE(53296)), e_45948, Value(array()), Value(!!truthy(({ Value t84665; t84665 = ({ const Value t84666 = get(e_45948, NM(391), SITE(53297)); if (t84666.none()) goto L84664; get(t84666, NM(400), SITE(53298)); }); L84664: t84665; }))), Value(array())}); set(c2_45947, NM(692), t84667, SITE(53299)); t84667; });
return undefined;
}
// standing3 173106
Value w5674(const Call& c) { (void)c;     Value x_46071 = c[0]; Value t85051 = c[1]; if (t85051.undef()) t85051 = Value(object()); const Value t85052 = t85051; needObject(t85052); Value t85053 = get(t85052, NM(502), SITE(53633)); if (t85053.undef()) t85053 = TX(3236); Value day17_46072 = t85053; Value t85054 = get(t85052, NM(2211), SITE(53634)); if (t85054.undef()) t85054 = TX(2); Value them_46073 = t85054; 
Value l_46074 = listed({TX(2650)}); Value s2_46075 = get(get(x_46071, NM(103), SITE(53635)), NM(2212), SITE(53636));
if ((!truthy(s2_46075) || equal(day17_46072, TX(3237)))) {
return ({ const Value t85055 = l_46074; ({ const Value t85056[] = {TX(67)}; invoke(t85055, NM(17), SITE(53637), t85056, uint32_t(1)); }); });
}
Value e_46076 = get(s2_46075, NM(101), SITE(53638)); bool open11_46077 = (({ Value t85057 = get(get(x_46071, NM(473), SITE(53639)), NM(2213), SITE(53640)); equal(t85057, ({ 0.0; undefined; })); }) && less(get(x_46071, NM(126), SITE(53641)), Value(24.0), 2));
if (!equal(them_46073, TX(2652))) {
{
if (!truthy(get(s2_46075, NM(49), SITE(53642)))) {
{
if (!truthy(({ const Value t85058 = e_46076; !truthy(t85058) ? t85058 : Value(less(get(x_46071, NM(126), SITE(53643)), Value(19.0), 3)); }))) {
(void)({ const Value t85059 = l_46074; ({ const Value t85060[] = {TX(2652)}; invoke(t85059, NM(2), SITE(53644), t85060, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_46076, TX(3238)) && equal(get(x_46071, NM(126), SITE(53645)), Value(20.0)))) {
(void)({ const Value t85061 = l_46074; ({ const Value t85062[] = {TX(2653)}; invoke(t85061, NM(2), SITE(53646), t85062, uint32_t(1)); }); });
} else {
if ((open11_46077 && (equal(e_46076, TX(3239)) || (equal(e_46076, TX(3240)) && less(get(x_46071, NM(126), SITE(53647)), Value(20.0), 1))))) {
(void)({ const Value t85063 = l_46074; ({ const Value t85064[] = {TX(2652)}; invoke(t85063, NM(2), SITE(53648), t85064, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t85066 = ({ Value t85065 = get(get(x_46071, NM(473), SITE(53649)), NM(2214), SITE(53650)); !equal(t85065, ({ 0.0; undefined; })); }); t85066 ? Value(t85066) : get(get(x_46071, NM(116), SITE(53651)), NM(2214), SITE(53652)); }))) {
(void)({ const Value t85067 = l_46074; ({ const Value t85068[] = {TX(2651)}; invoke(t85067, NM(2), SITE(53653), t85068, uint32_t(1)); }); });
}
return ({ const Value t85069 = l_46074; ({ const Value t85070[] = {TX(67)}; invoke(t85069, NM(17), SITE(53654), t85070, uint32_t(1)); }); });
}
// n3 173120
double f5694(Value s2_46171, Value D11_46078) { 
return (truthy(get(s2_46171, NM(2212), SITE(53831))) ? (({ Value t85242 = ({ const Value t85240 = D11_46078; ({ const Value t85241[] = {s2_46171}; invoke(t85240, NM(1463), SITE(53828), t85241, uint32_t(1)); }); }); (num(t85242) - num(get(get(s2_46171, NM(2212), SITE(53829)), NM(81), SITE(53830)))); }) + 1.0) : 0.0);
}
Value w5694(const Call& c) { (void)c; const Value D11_46078 = c.fn->held_()[0]; return Value(f5694(c[0], D11_46078)); }
// hold 173463
Value w5741(const Call& c) { (void)c;     Value s2_46326 = c[0]; Value res_46327 = c[1]; 
if ((equal(({ Value t85491; t85491 = ({ const Value t85492 = get(s2_46326, NM(2255), SITE(54088)); if (t85492.none()) goto L85490; get(t85492, NM(83), SITE(54089)); }); L85490: t85491; }), TX(3298)) && equal(get(get(s2_46326, NM(2255), SITE(54090)), NM(1913), SITE(54091)), TX(2398)))) {
(void)({ const Value t85493 = res_46327; set(get(s2_46326, NM(2255), SITE(54092)), NM(1576), t85493, SITE(54093)); t85493; });
}
return undefined;
}
// on14 173991
Value f5782(Value k_46491, Value mine7_46482, Value car3_46479, Value out10_46486) { 
if (truthy(({ const Value t86055 = mine7_46482; !truthy(t86055) ? t86055 : Value(!truthy(element(get(car3_46479, NM(2074), SITE(54597)), k_46491))); }))) {
(void)({ const Value t86056 = out10_46486; ({ const Value t86057[] = {k_46491}; invoke(t86056, NM(2), SITE(54598), t86057, uint32_t(1)); }); });
}
return undefined;
}
// function 174154
Value w5799(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46551 = c.fn->held_()[0];  Value i2_46560 = c[0]; 
return Value((((equal(get(element(G.CARS6_5767, i2_46560), NM(83), SITE(54708)), TX(2744)) && less(get(element(G.CARS6_5767, i2_46560), NM(2261), SITE(54709)), Value(15000.0), 1)) && ({ Value t86236 = get(element(G.CARS6_5767, i2_46560), NM(2178), SITE(54710)); less(t86236, add(({ const Value t86235[] = {s2_46551}; call(G.tier_5926, undefined, t86235, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t86237 = get(s2_46551, NM(1516), SITE(54711)); ({ const Value t86238[] = {Value(function(w5800, "", 1, {i2_46560}, 2))}; invoke(t86237, NM(73), SITE(54712), t86238, uint32_t(1)); }); }))));
}
// function 174178
Value w5808(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46564 = c.fn->held_()[0];  Value i2_46580 = c[0]; 
return Value(({ Value t86307 = get(element(G.CARS6_5767, i2_46580), NM(2178), SITE(54776)); less(t86307, Value(Jmin(3.0, num(add(({ const Value t86306[] = {s2_46564}; call(G.tier_5926, undefined, t86306, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// offer 174423
Value f5844(Value s2_46685, Value id_46686, Value car3_46687) { Globals& G = *now_; 
Value r4_46688 = element(G.RIVALS_5820, id_46686); Value m3_46689 = element(get(s2_46685, NM(2181), SITE(55162)), id_46686); double theirs2_46690 = ({ Value t86729 = element(get(({ Value t86728 = G.T5_5772; element(t86728, get(r4_46688, NM(532), SITE(55163))); }), NM(2022), SITE(55164)), 0.0); (num(t86729) * num(get(r4_46688, NM(442), SITE(55165)))); }); Value thinks_46691 = ({ const Value t86733 = ({ const Value t86730[] = {s2_46685, get(car3_46687, NM(532), SITE(55166)), Value(0.0)}; call(G.shownPace_5930, undefined, t86730, uint32_t(3)); }); !t86733.none() ? t86733 : Value(({ double t86732 = f5779(car3_46687, Value(0.0), undefined); (t86732 * num(({ const Value t86731[] = {s2_46685, Value(0.975), Value(1.03)}; call(G.between5_5762, undefined, t86731, uint32_t(3)); }))); })); }); Value start3_46692 = ({ const Value t86734[] = {({ const Value t86735[] = {Value(({ double t86739 = ({ double t86737 = (num(thinks_46691) - theirs2_46690); (t86737 - num(({ const Value t86736[] = {id_46686, m3_46689, s2_46685}; call(G.edgeOf4_5822, undefined, t86736, uint32_t(3)); }))); }); (t86739 + (0.05 * num(({ const Value t86738[] = {s2_46685}; call(G.bell4_5760, undefined, t86738, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp43_5752, undefined, t86735, uint32_t(3)); })}; call(G.r2_5753, undefined, t86734, uint32_t(1)); }); Value says_46693 = ({ const Value t86740[] = {({ double t86741 = (theirs2_46690 - num(get(r4_46688, NM(801), SITE(55167)))); add(Value(t86741), get(r4_46688, NM(2336), SITE(55168))); })}; call(G.r2_5753, undefined, t86740, uint32_t(1)); });
double stake2_46694 = Jmax(50.0, num(({ const Value t86742[] = {Value(({ Value t86746 = get(m3_46689, NM(2248), SITE(55169)); Jmin(num(t86746), ({ double t86745 = ({ Value t86744 = ({ const Value t86743[] = {s2_46685, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_5761, undefined, t86743, uint32_t(2)); }); (num(t86744) * (1.0 + (num(get(s2_46685, NM(91), SITE(55170))) / 60.0))); }); (t86745 * (less(get(m3_46689, NM(2297), SITE(55171)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_5757, undefined, t86742, uint32_t(1)); }))); Value pink_46695 = ({ const Value t86754 = ({ const Value t86750 = ({ const bool t86749 = (((less(get(m3_46689, NM(2297), SITE(55172)), Value(4.0), 3) && less(get(m3_46689, NM(4), SITE(55173)), Value(2.0), 3)) && less(get(m3_46689, NM(117), SITE(55174)), Value(2.0), 3)) && !truthy(({ Value t86747 = get(s2_46685, NM(2158), SITE(55175)); element(t86747, add(TX(2257), get(s2_46685, NM(652), SITE(55176)))); }))); !t86749 ? Value(t86749) : ({ Value t86748 = G.CARS6_5767; element(t86748, get(r4_46688, NM(532), SITE(55177))); }); }); !truthy(t86750) ? t86750 : Value(!truthy(get(car3_46687, NM(2337), SITE(55178)))); }); !truthy(t86754) ? t86754 : Value(({ double t86753 = std::fabs(({ double t86752 = f5778(car3_46687); (t86752 - num(get(({ Value t86751 = G.CARS6_5767; element(t86751, get(r4_46688, NM(532), SITE(55179))); }), NM(2262), SITE(55180)))); })); (t86753 < (0.35 * f5778(car3_46687))); })); });
return made(SHAPE(937), {id_46686, get(car3_46687, NM(80), SITE(55181)), Value(stake2_46694), Value((Jround((num(start3_46692) * 20.0)) / 20.0)), says_46693, Value(0.0), pink_46695, Value(0.0), ({ const Value t86755[] = {Value((0.1 * num(({ const Value t86756[] = {s2_46685}; call(G.bell4_5760, undefined, t86756, uint32_t(1)); }))))}; call(G.r3_5754, undefined, t86755, uint32_t(1)); })});
}
// grudgeOffers 174428
Value f5845(Value s2_46696) { Globals& G = *now_; 
Value car3_46697 = element(({ const Value t86759 = ({ const Value t86757 = get(s2_46696, NM(1516), SITE(55182)); ({ const Value t86758[] = {Value(function(w5846, "", 1, {s2_46696}, 2))}; invoke(t86757, NM(70), SITE(55183), t86758, uint32_t(1)); }); }); ({ const Value t86760[] = {Value(function(w5847, "", 2, {}, 2))}; invoke(t86759, NM(78), SITE(55184), t86760, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_46697)) {
return Value(array());
}
Value now5_46698 = ({ const Value t86761[] = {s2_46696}; call(G.stamp2_5870, undefined, t86761, uint32_t(1)); }); Value out10_46699 = Value(array());
for (Walk t86762(({ const Value t86763[] = {s2_46696, ({ const Value t86764 = global(NM(50), SITE(55185)); ({ const Value t86765[] = {G.RIVALS_5820}; invoke(t86764, NM(112), SITE(55186), t86765, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t86763, uint32_t(2)); })); t86762.next();) { Value id_46703 = t86762.now();
{
Value r4_46704 = element(G.RIVALS_5820, id_46703); Value m3_46705 = element(get(s2_46696, NM(2181), SITE(55187)), id_46703);
if ((((less(lengthOf(out10_46699, SITE(55188)), Value(2.0), 3) || less(get(m3_46705, NM(143), SITE(55189)), now5_46698, 1)) || less(get(m3_46705, NM(2248), SITE(55190)), Value(50.0), 0)) || less(get(m3_46705, NM(2299), SITE(55191)), now5_46698, 1))) {
continue;
}
double theirs2_46706 = ({ Value t86767 = element(get(({ Value t86766 = G.T5_5772; element(t86766, get(r4_46704, NM(532), SITE(55192))); }), NM(2022), SITE(55193)), 0.0); (num(t86767) * num(get(r4_46704, NM(442), SITE(55194)))); }); double mine7_46707 = f5779(car3_46697, Value(0.0), undefined); double gap3_46708 = (theirs2_46706 - mine7_46707);
if (((std::fabs(gap3_46708) > 1.6) && ({ Value t86768 = get(r4_46704, NM(532), SITE(55195)); !equal(t86768, get(car3_46697, NM(532), SITE(55196))); }))) {
continue;
}
if (!truthy(({ const Value t86769[] = {s2_46696, Value(({ double t86772 = ({ double t86770 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_46705, NM(2297), SITE(55197)))))); (t86770 + (num(get(s2_46696, NM(91), SITE(55198))) / 500.0)); }); (t86772 + (((num(now5_46698) - num(({ const Value t86771 = get(get(s2_46696, NM(2158), SITE(55199)), NM(446), SITE(55200)); truthy(t86771) ? t86771 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_5763, undefined, t86769, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t86773 = out10_46699; ({ const Value t86774[] = {f5844(s2_46696, id_46703, car3_46697)}; invoke(t86773, NM(2), SITE(55201), t86774, uint32_t(1)); }); });
}
}
return out10_46699;
}
// nextRound 175726
Value f5896(Value s2_46875) { Globals& G = *now_; 
Value e_46876 = get(s2_46875, NM(2255), SITE(55803));
if (truthy(({ const Value t87416 = ({ const Value t87415 = get(e_46876, NM(15), SITE(55804)); !truthy(t87415) ? t87415 : Value(!equal(get(e_46876, NM(83), SITE(55805)), TX(3555))); }); !truthy(t87416) ? t87416 : Value(!equal(get(e_46876, NM(83), SITE(55806)), TX(771))); }))) {
{
(void)({ const Value t87417 = f5901(s2_46875, e_46876, (truthy(get(e_46876, NM(2354), SITE(55808))) ? get(e_46876, NM(2347), SITE(55807)) : TX(3155))); set(e_46876, NM(2348), t87417, SITE(55809)); t87417; });
if (truthy(get(e_46876, NM(2354), SITE(55810)))) {
{
Value k2_46878 = ({ const Value t87423 = ({ const Value t87421 = ({ const Value t87418[] = {s2_46875, ({ const Value t87419 = get(e_46876, NM(2348), SITE(55811)); ({ const Value t87420[] = {Value(function(w5897, "", 2, {}, 2))}; invoke(t87419, NM(16), SITE(55812), t87420, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t87418, uint32_t(2)); }); ({ const Value t87422[] = {Value(function(w5898, "", 2, {e_46876}, 2))}; invoke(t87421, NM(78), SITE(55813), t87422, uint32_t(1)); }); }); ({ const Value t87424[] = {Value(function(w5899, "", 1, {e_46876}, 2))}; invoke(t87423, NM(70), SITE(55814), t87424, uint32_t(1)); }); }); Value at19_46879 = ({ const Value t87427 = ({ const Value t87425 = k2_46878; ({ const Value t87426[] = {Value(function(w5900, "", 1, {e_46876}, 2))}; invoke(t87425, NM(208), SITE(55815), t87426, uint32_t(1)); }); }); !t87427.none() ? t87427 : element(k2_46878, 0.0); });
(void)({ const Value t87428 = TX(3155); put(get(e_46876, NM(2348), SITE(55816)), at19_46879, t87428); t87428; });
(void)({ const bool t87429 = false; set(e_46876, NM(2354), Value(t87429), SITE(55817)); t87429; });
}
}
}
}
({ const Value t87430 = e_46876; const Value t87432 = get(t87430, NM(15), SITE(55818)); const double t87433 = (num(t87432) + 1.0); set(t87430, NM(15), Value(t87433), SITE(55819)); t87433; });
Value k_46877 = ({ const Value t87434 = get(e_46876, NM(2348), SITE(55820)); ({ const Value t87435[] = {TX(3155)}; invoke(t87434, NM(229), SITE(55821), t87435, uint32_t(1)); }); });
if (!equal(get(e_46876, NM(83), SITE(55822)), TX(3555))) {
(void)({ const Value t87438 = ({ const Value t87437 = ({ Value t87436 = get(e_46876, NM(2348), SITE(55823)); element(t87436, double(i32(num(k_46877)) ^ i32(1.0))); }); !t87437.none() ? t87437 : null; }); set(e_46876, NM(2347), t87438, SITE(55824)); t87438; });
}
(void)({ const Value t87439 = TX(3638); set(e_46876, NM(1913), t87439, SITE(55825)); t87439; });
(void)({ const Value t87440 = TX(2); set(e_46876, NM(1230), t87440, SITE(55826)); t87440; });
(void)({ const Value t87441 = null; set(e_46876, NM(2138), t87441, SITE(55827)); t87441; });
(void)({ const Value t87445 = ({ const Value t87444 = ({ const Value t87443 = ({ const Value t87442 = null; set(e_46876, NM(2074), t87442, SITE(55828)); t87442; }); set(e_46876, NM(2065), t87443, SITE(55829)); t87443; }); set(e_46876, NM(2355), t87444, SITE(55830)); t87444; }); set(e_46876, NM(2356), t87445, SITE(55831)); t87445; });
(void)({ const Value t87446 = (truthy(get(e_46876, NM(2347), SITE(55832))) ? f5904(s2_46875, e_46876, undefined) : null); set(e_46876, NM(2211), t87446, SITE(55833)); t87446; });
(void)({ const Value t87453 = (truthy(({ const Value t87452 = ({ const Value t87451[] = {get(e_46876, NM(2347), SITE(55839))}; call(G.isRival_5874, undefined, t87451, uint32_t(1)); }); !truthy(t87452) ? t87452 : Value(!truthy(get(e_46876, NM(2035), SITE(55840)))); })) ? ({ const Value t87447 = G.TALE_6025; ({ const Value t87448[] = {s2_46875, get(e_46876, NM(2347), SITE(55834)), TX(74), ({ Obj* t87449 = object(2); copyInto(t87449, ({ Value t87450 = get(s2_46875, NM(2181), SITE(55835)); element(t87450, get(e_46876, NM(2347), SITE(55836))); })); t87449->put(NM(1458), get(e_46876, NM(1458), SITE(55837))); Value{t87449}; })}; invoke(t87447, NM(69), SITE(55838), t87448, uint32_t(4)); }); }) : TX(2)); set(e_46876, NM(2275), t87453, SITE(55841)); t87453; });
(void)({ const Value t87454 = TX(2); set(e_46876, NM(2265), t87454, SITE(55842)); t87454; });
return undefined;
}
// drop4 175969
double f5920(Value f3_46981, Value v_46982, Value start3_46970) { 
return (looseEqual(v_46982, null) ? 0.0 : Jmax(0.0, (num(element(start3_46970, f3_46981)) - num(v_46982))));
}
// endWeek 176317
Value f5945(Value s2_47101) { Globals& G = *now_; 
if ((!truthy(get(s2_47101, NM(2285), SITE(56954))) && (Jmod(num(get(s2_47101, NM(2136), SITE(56955))), 2.0) == 0.0))) {
for (Walk t88448(({ const Value t88449 = global(NM(50), SITE(56956)); ({ const Value t88450[] = {G.CLASSES_5803}; invoke(t88449, NM(112), SITE(56957), t88450, uint32_t(1)); }); })); t88448.next();) { Value c2_47102 = t88448.now();
{
Value w_47103 = f5793(s2_47101, c2_47102);
if (truthy(({ const Value t88454 = ({ const bool t88452 = equal(c2_47102, ({ const Value t88451[] = {s2_47101}; call(G.classFor_5932, undefined, t88451, uint32_t(1)); })); !t88452 ? Value(t88452) : lengthOf(get(s2_47101, NM(1516), SITE(56958)), SITE(56959)); }); !truthy(t88454) ? t88454 : ({ const Value t88453[] = {s2_47101, Value(0.4)}; call(G.hit_5763, undefined, t88453, uint32_t(2)); }); }))) {
(void)({ const Value t88455[] = {s2_47101, glue({TX(3878), ({ const Value t88456[] = {s2_47101, w_47103}; call(G.nameOf2_5876, undefined, t88456, uint32_t(2)); }), TX(3879), get(element(G.CLASSES_5803, c2_47102), NM(91), SITE(56960)), TX(2884)})}; call(G.note_5833, undefined, t88455, uint32_t(2)); });
}
}
}
}
(void)({ Value t88460 = get(s2_47101, NM(2158), SITE(56963)); ({ const Value t88459 = ({ const Value t88457[] = {Value((num(({ const Value t88458 = get(get(s2_47101, NM(2158), SITE(56961)), NM(1596), SITE(56962)); truthy(t88458) ? t88458 : Value(0.0); })) * 0.88))}; call(G.r2_5753, undefined, t88457, uint32_t(1)); }); set(t88460, NM(1596), t88459, SITE(56964)); t88459; }); });
(void)({ const Value t88461 = null; set(s2_47101, NM(2103), t88461, SITE(56965)); t88461; });
if (truthy(get(s2_47101, NM(2190), SITE(56966)))) {
{
double v_47104 = ({ Value t88463 = get(get(s2_47101, NM(2190), SITE(56967)), NM(12), SITE(56968)); Jmin(num(t88463), num(({ const Value t88462[] = {get(s2_47101, NM(2190), SITE(56969))}; call(G.weekly_5958, undefined, t88462, uint32_t(1)); }))); });
(void)({ const Value t88464 = get(s2_47101, NM(2190), SITE(56970)); const Value t88466 = get(t88464, NM(12), SITE(56971)); const double t88467 = (num(t88466) - v_47104); set(t88464, NM(12), Value(t88467), SITE(56972)); t88467; });
(void)f5774(s2_47101, Value((-v_47104)), TX(3354));
if (less(get(get(s2_47101, NM(2190), SITE(56973)), NM(12), SITE(56974)), Value(0.0), 2)) {
{
(void)({ const Value t88468 = null; set(s2_47101, NM(2190), t88468, SITE(56975)); t88468; });
(void)({ const Value t88469[] = {s2_47101, TX(3880), TX(3062)}; call(G.note_5833, undefined, t88469, uint32_t(3)); });
}
}
}
}
{
Value n3_47105 = lengthOf(({ const Value t88470 = get(s2_47101, NM(1516), SITE(56976)); ({ const Value t88471[] = {Value(function(w5946, "", 1, {}, 2))}; invoke(t88470, NM(70), SITE(56977), t88471, uint32_t(1)); }); }), SITE(56978));
if (less(n3_47105, Value(1.0), 1)) {
(void)f5774(s2_47101, Value(((-20.0) * (num(n3_47105) - 1.0))), TX(3881));
}
}
(void)({ const Value t88472[] = {s2_47101, Value((less(get(s2_47101, NM(91), SITE(56979)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known3_5837, undefined, t88472, uint32_t(2)); });
for (Keys t88473(get(s2_47101, NM(2181), SITE(56980))); t88473.next();) { Value id_47107 = t88473.now();
{
Value m3_47108 = element(get(s2_47101, NM(2181), SITE(56981)), id_47107); Value r4_47109 = element(G.RIVALS_5820, id_47107);
(void)({ const double t88476 = ({ Value t88475 = get(r4_47109, NM(2248), SITE(56982)); Jmin(num(t88475), num(({ Value t88474 = get(m3_47108, NM(2248), SITE(56983)); add(t88474, Value((num(get(r4_47109, NM(2248), SITE(56984))) * 0.08))); }))); }); set(m3_47108, NM(2248), Value(t88476), SITE(56985)); t88476; });
double p_47110 = (equal(id_47107, TX(2650)) ? 0.1 : ((equal(id_47107, TX(3882)) || equal(id_47107, TX(3496))) ? 0.05 : 0.018));
if (truthy(({ const Value t88483 = ({ const bool t88480 = ({ Value t88478 = get(m3_47108, NM(143), SITE(56986)); less(t88478, ({ const Value t88477[] = {s2_47101}; call(G.stamp2_5870, undefined, t88477, uint32_t(1)); }), 2); }); !t88480 ? Value(t88480) : ({ const Value t88479[] = {s2_47101, Value(p_47110)}; call(G.hit_5763, undefined, t88479, uint32_t(2)); }); }); !truthy(t88483) ? t88483 : Value(!truthy(({ const Value t88481 = G.TALE_6025; ({ const Value t88482[] = {s2_47101, id_47107}; invoke(t88481, NM(2218), SITE(56987), t88482, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t88486 = ({ Value t88485 = add(({ const Value t88484[] = {s2_47101}; call(G.stamp2_5870, undefined, t88484, uint32_t(1)); }), Value(1.0)); add(t88485, Value(std::floor((f5762(s2_47101) * 3.0)))); }); set(m3_47108, NM(143), t88486, SITE(56988)); t88486; });
if (truthy(({ const bool t88489 = less(({ Value t88487 = get(m3_47108, NM(4), SITE(56989)); add(t88487, get(m3_47108, NM(117), SITE(56990))); }), Value(0.0), 1); !t88489 ? Value(t88489) : ({ const Value t88488[] = {s2_47101, Value(0.5)}; call(G.hit_5763, undefined, t88488, uint32_t(2)); }); }))) {
(void)({ const Value t88490[] = {s2_47101, ({ const Value t88491[] = {s2_47101, TX(3883), listed({glue({get(r4_47109, NM(126), SITE(56991)), TX(3410), ({ const Value t88492[] = {get(r4_47109, NM(532), SITE(56992))}; call(G.carName_5773, undefined, t88492, uint32_t(1)); }), TX(3884)}), glue({TX(3885), get(r4_47109, NM(126), SITE(56993)), TX(3886)}), glue({get(r4_47109, NM(126), SITE(56994)), TX(3887), ({ const Value t88493[] = {get(r4_47109, NM(532), SITE(56995))}; call(G.carName_5773, undefined, t88493, uint32_t(1)); }), TX(3888)})})}; call(G.say3_5765, undefined, t88491, uint32_t(3)); })}; call(G.note_5833, undefined, t88490, uint32_t(2)); });
}
}
}
}
}
for (Walk t88494(({ Arr* t88495 = array(1); spread(t88495, get(s2_47101, NM(1516), SITE(56996))); Value{t88495}; })); t88494.next();) { Value c2_47111 = t88494.now();
if (truthy(({ const Value t88498 = get(c2_47111, NM(2189), SITE(56997)); !truthy(t88498) ? t88498 : Value(({ Value t88497 = get(c2_47111, NM(2189), SITE(56998)); less(t88497, ({ const Value t88496[] = {s2_47101}; call(G.stamp2_5870, undefined, t88496, uint32_t(1)); }), 2); })); }))) {
{
Value v_47112 = ({ const Value t88499[] = {c2_47111, ({ Arr* t88500 = array(2); t88500->push(s2_47101); spread(t88500, ({ const Value t88501[] = {c2_47111}; call(G.advert_5895, undefined, t88501, uint32_t(1)); })); const Value t88500r = call(G.between5_5762, undefined, t88500->a, uint32_t(t88500->n)); keep(t88500); t88500r; })}; call(G.ofWorth_5896, undefined, t88499, uint32_t(2)); });
(void)f5774(s2_47101, v_47112, TX(3573));
(void)({ const Value t88504 = ({ const Value t88502 = get(s2_47101, NM(1516), SITE(56999)); ({ const Value t88503[] = {Value(function(w5947, "", 1, {c2_47111}, 2))}; invoke(t88502, NM(70), SITE(57000), t88503, uint32_t(1)); }); }); set(s2_47101, NM(1516), t88504, SITE(57001)); t88504; });
(void)({ const Value t88505[] = {s2_47101, ({ const Value t88506[] = {s2_47101, TX(3889), listed({glue({TX(3213), ({ const Value t88507[] = {get(c2_47111, NM(532), SITE(57002))}; call(G.the_5777, undefined, t88507, uint32_t(1)); }), TX(3449), ({ const Value t88508[] = {v_47112}; call(G.money_5756, undefined, t88508, uint32_t(1)); }), TX(3890)}), glue({({ const Value t88509[] = {get(c2_47111, NM(532), SITE(57003))}; call(G.The_5778, undefined, t88509, uint32_t(1)); }), TX(3891), ({ const Value t88510[] = {v_47112}; call(G.money_5756, undefined, t88510, uint32_t(1)); }), TX(3892)}), glue({({ const Value t88511[] = {v_47112}; call(G.money_5756, undefined, t88511, uint32_t(1)); }), TX(3449), ({ const Value t88512[] = {get(c2_47111, NM(532), SITE(57004))}; call(G.the_5777, undefined, t88512, uint32_t(1)); }), TX(3893)})})}; call(G.say3_5765, undefined, t88506, uint32_t(3)); })}; call(G.note_5833, undefined, t88505, uint32_t(2)); });
}
}
}
(void)f5853(s2_47101, TX(3167), undefined);
(void)({ const Value t88513 = G.W8_6022; ({ const Value t88514[] = {s2_47101}; invoke(t88513, NM(1771), SITE(57005), t88514, uint32_t(1)); }); });
(void)({ const Value t88515 = G.TALE_6025; ({ const Value t88516[] = {s2_47101}; invoke(t88515, NM(1771), SITE(57006), t88516, uint32_t(1)); }); });
(void)({ const Value t88517 = null; set(s2_47101, NM(244), t88517, SITE(57007)); t88517; });
if (({ Value t88518 = get(s2_47101, NM(2136), SITE(57008)); less(t88518, Value(G.WEEKS_5750), 3); })) {
{
(void)f5948(s2_47101);
return undefined;
}
}
({ const Value t88519 = s2_47101; const Value t88521 = get(t88519, NM(2136), SITE(57009)); const double t88522 = (num(t88521) + 1.0); set(t88519, NM(2136), Value(t88522), SITE(57010)); t88522; });
(void)f5833(s2_47101);
return undefined;
}
// function 176548
Value w5973(const Call& c) { (void)c;   const Value s2_47162 = c.fn->held_()[0];  Value k_47183 = c[0]; 
return f5871(s2_47162, k_47183);
}
// function 178273
Value w6108(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47633 = c[0]; 
return ({ const Value t89941[] = {p3_47633, Value(0.14), TX(4224)}; call(G.spanner_2463, undefined, t89941, uint32_t(3)); });
}
// function 179097
Value w6183(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47910 = c[0]; 
(void)({ const Value t90562 = p2_47910; ({ const Value t90563[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH8_6108 - 0.74)), ({ const Value t90564 = p2_47910; ({ const Value t90565[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4356)}), listed({Value(0.35), TX(4357)}), listed({Value(1.0), TX(4358)})}; invoke(t90564, NM(127), SITE(58428), t90565, uint32_t(7)); }); }), Value(0.0)}; invoke(t90562, NM(61), SITE(58429), t90563, uint32_t(6)); }); });
for (Walk t90566(listed({Value(1.5), Value(2.4)})); t90566.next();) { Value y_47911 = t90566.now();
(void)({ const Value t90567 = p2_47910; ({ const Value t90568[] = {Value((-0.075)), y_47911, Value(0.15), Value(0.04), TX(4359)}; invoke(t90567, NM(61), SITE(58430), t90568, uint32_t(5)); }); });
}
(void)({ const Value t90569 = p2_47910; ({ const Value t90570[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1843)}; invoke(t90569, NM(61), SITE(58431), t90570, uint32_t(5)); }); });
return undefined;
}
// function 180592
Value w6282(const Call& c) { (void)c;     Value p3_48285 = c[0]; 
(void)({ const Value t91748 = p3_48285; ({ const Value t91749[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4536), Value(1.0), Value(0.02)}; invoke(t91748, NM(61), SITE(59049), t91749, uint32_t(7)); }); });
(void)({ const Value t91750 = p3_48285; ({ const Value t91751[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(661), Value(1.0), Value(0.02)}; invoke(t91750, NM(61), SITE(59050), t91751, uint32_t(7)); }); });
{ double n3_48286 = 0.0;
for (; (n3_48286 < 4.0); (n3_48286 = (n3_48286 + 1.0))) {
(void)({ const Value t91753 = p3_48285; ({ const Value t91754[] = {Value((0.06 + (n3_48286 * 0.06))), Value(0.06), Value(0.014), TX(1867), Value(0.0)}; invoke(t91753, NM(171), SITE(59051), t91754, uint32_t(5)); }); });
} }
return undefined;
}
// function 181824
Value w6364(const Call& c) { (void)c;     Value p2_48489 = c[0]; 
return f6347(p2_48489, undefined);
}
// view 181875
Value w6385(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48522 = c.fn->held_()[0];  Value t_48525 = c[0]; 
return (less(t_48525, Value(7.2), 0) ? listed({Value((num(X_48522) - 0.1)), Value(1.0), ({ const Value t92497[] = {Value(1.5), Value(1.75), ({ const Value t92498[] = {t_48525, Value(0.0), Value(6.0)}; call(G.S37_6242, undefined, t92498, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92497, uint32_t(3)); })}) : (less(t_48525, Value(12.2), 0) ? listed({({ const Value t92499[] = {add(X_48522, Value(0.16)), add(X_48522, Value(0.34)), ({ const Value t92500[] = {t_48525, Value(9.6), Value(10.8)}; call(G.S37_6242, undefined, t92500, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92499, uint32_t(3)); }), ({ const Value t92501[] = {Value(1.02), Value(0.66), ({ const Value t92502[] = {t_48525, Value(9.6), Value(10.8)}; call(G.S37_6242, undefined, t92502, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92501, uint32_t(3)); }), ({ const Value t92503[] = {Value(5.4), Value(5.8), ({ const Value t92504[] = {t_48525, Value(9.6), Value(10.8)}; call(G.S37_6242, undefined, t92504, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92503, uint32_t(3)); })}) : listed({X_48522, Value(1.0), Value(1.7)})));
}
// function 182463
Value w6540(const Call& c) { (void)c;   const double dy_49001 = num(c.fn->held_()[0]); const Value run9_49006 = c.fn->held_()[1]; const Value G23_48991 = c.fn->held_()[2]; const Value drip2_49000 = c.fn->held_()[3]; const Value deep4_49008 = c.fn->held_()[4]; const Value lit8_49009 = c.fn->held_()[5];  Value p_49025 = c[0]; 
for (Walk t93355(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t93355.next();) { const Value t93356 = listOf(t93355.now()); Value dx_49026 = element(t93356, 0.0); Value l_49027 = element(t93356, 1.0); Value w_49028 = element(t93356, 2.0);
{
double y_49029 = (dy_49001 - ({ double t93357 = (num(l_49027) * num(run9_49006)); (t93357 * (truthy(get(G23_48991, NM(589), SITE(60050))) ? 0.36 : 1.0)); }));
(void)({ const Value t93358 = p_49025; ({ const Value t93359[] = {listed({listed({add(drip2_49000, dx_49026), Value(dy_49001)}), listed({add(drip2_49000, dx_49026), Value(y_49029)})}), deep4_49008, w_49028}; invoke(t93358, NM(117), SITE(60051), t93359, uint32_t(3)); }); });
(void)({ const Value t93360 = p_49025; ({ const Value t93361[] = {add(drip2_49000, dx_49026), Value(y_49029), Value((num(w_49028) * 0.95)), deep4_49008, Value(0.0)}; invoke(t93360, NM(171), SITE(60052), t93361, uint32_t(5)); }); });
(void)({ const Value t93362 = p_49025; ({ const Value t93363[] = {Value(({ Value t93364 = add(drip2_49000, dx_49026); (num(t93364) - (num(w_49028) * 0.3)); })), Value((y_49029 + (num(w_49028) * 0.2))), Value((num(w_49028) * 0.3)), lit8_49009, Value(0.0)}; invoke(t93362, NM(171), SITE(60053), t93363, uint32_t(5)); }); });
}
}
return undefined;
}
// function 185503
Value w6708(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49760 = c.fn->held_()[0];  Value p_49768 = c[0]; 
return ({ const Value t94702[] = {p_49768, Value((num(get(y_49760, NM(7), SITE(60916))) - 0.36)), Value(1.72), TX(4879)}; call(G.over23_6404, undefined, t94702, uint32_t(4)); });
}
// at 185648
Value w6750(const Call& c) { Globals& G = *now_; (void)c;   const double B14_49907 = num(c.fn->held_()[0]); const Value G23_49902 = c.fn->held_()[1]; const double tall2_49904 = num(c.fn->held_()[2]); const Value a2_49903 = c.fn->held_()[3]; const double A3_49906 = num(c.fn->held_()[4]); const Value table11_49908 = c.fn->held_()[5]; const Value P15_49901 = c.fn->held_()[6]; const Value d_49900 = c.fn->held_()[7];  Value t_49911 = c[0]; 
Value pour_49912 = ({ const Value t94885[] = {t_49911, Value((B14_49907 + 0.4)), Value((B14_49907 + 3.4))}; call(G.on12_6413, undefined, t94885, uint32_t(3)); }); bool late3_49913 = less(t_49911, Value((B14_49907 + 3.6)), 1); Value m3_49914 = made(SHAPE(185), {TX(1078), TX(4166)});
Value men_49915 = listed({made(SHAPE(1169), {TX(4645), Value((num(get(G23_49902, NM(186), SITE(61051))) - 0.3)), Value(1.0), ((Jmod(num(t_49911), 6.0) < 3.0) ? TX(1432) : TX(509)), t_49911, Value(tall2_49904)}), ({ Obj* t94886 = object(7); t94886->put(NM(425), TX(3161)); t94886->put(NM(7), add(get(G23_49902, NM(186), SITE(61052)), Value(0.6))); t94886->put(NM(370), Value(1.0)); t94886->put(NM(361), ((less(t_49911, Value(2.1), 1) && less(t_49911, Value(4.6), 0)) ? TX(635) : (late3_49913 ? TX(1125) : TX(1400)))); t94886->put(NM(174), t_49911); t94886->put(NM(522), Value(tall2_49904)); copyInto(t94886, (late3_49913 ? m3_49914 : Value(0.0))); Value{t94886}; }), ({ Obj* t94887 = object(6); t94887->put(NM(425), TX(3155)); t94887->put(NM(7), Value((num(a2_49903) - 0.02))); t94887->put(NM(370), Value(1.0)); t94887->put(NM(361), (late3_49913 ? TX(1125) : (less(t_49911, Value(A3_49906), 0) ? TX(1240) : TX(1213)))); t94887->put(NM(174), t_49911); copyInto(t94887, (late3_49913 ? m3_49914 : Value(0.0))); Value{t94887}; }), ({ Obj* t94888 = object(7); t94888->put(NM(425), TX(3159)); t94888->put(NM(7), add(a2_49903, Value(0.5))); t94888->put(NM(370), Value(1.0)); t94888->put(NM(361), (less(t_49911, Value(2.0), 0) ? TX(635) : (late3_49913 ? TX(1125) : TX(1400)))); t94888->put(NM(174), t_49911); t94888->put(NM(522), Value(1.0)); copyInto(t94888, (late3_49913 ? m3_49914 : Value(0.0))); Value{t94888}; }), made(SHAPE(1079), {TX(3160), add(a2_49903, Value(1.55)), Value((-1.0)), TX(509), t_49911})});
Value o_49916 = ({ const Value t94889 = men_49915; ({ const Value t94890[] = {Value((-1.0))}; invoke(t94889, NM(81), SITE(61053), t94890, uint32_t(1)); }); });
if (truthy(pour_49912)) {
(void)f6116(o_49916, add(table11_49908, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_49913) {
(void)f6116(o_49916, add(table11_49908, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t94891 = object(4); t94891->put(NM(1146), made(SHAPE(988), {Value(true)})); copyInto(t94891, (truthy(({ const Value t94892[] = {t_49911, Value(A3_49906), Value(B14_49907)}; call(G.on12_6413, undefined, t94892, uint32_t(3)); })) ? made(SHAPE(1185), {Value(1.0), Value(array())}) : made(SHAPE(1186), {men_49915}))); t94891->put(NM(76), made(SHAPE(1187), {Value(1.0), Value(1.0)})); t94891->put(NM(149), (truthy(({ const Value t94893[] = {t_49911, Value(A3_49906), Value(B14_49907)}; call(G.on12_6413, undefined, t94893, uint32_t(3)); })) ? listed({Value(function(w6751, "", 1, {P15_49901, d_49900, t_49911, Value(A3_49906)}, 2))}) : listed({Value(function(w6752, "", 1, {P15_49901, t_49911}, 2)), Value(function(w6754, "", 1, {table11_49908, t_49911, Value(B14_49907), d_49900, pour_49912, Value(late3_49913)}, 2))}))); Value{t94891}; });
}
// fuelOff 197250
Value f6884() { Globals& G = *now_; 
if (truthy(G.holdOut_7132)) {
{
(void)({ const Value t96597[] = {G.holdOut_7132}; call(global(NM(1335), SITE(62698)), undefined, t96597, uint32_t(1)); });
(void)f6880(TX(1113));
}
}
(void)({ const bool t96598 = false; set(G.tour_7129, NM(751), Value(t96598), SITE(62699)); t96598; });
return undefined;
}
// set 59
Value w6954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_50588 = c[0]; Value car3_50589 = c[1]; 
if (!looseEqual(mode_50588, null)) {
(void)({ const double t98000 = num(mode_50588); set(self, NM(1230), Value(t98000), SITE(64288)); t98000; });
}
(void)({ const Value t98003 = (equal(get(self, NM(1230), SITE(64292)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t98002 = equal(get(self, NM(1230), SITE(64291)), Value(2.0)); !t98002 ? Value(t98002) : car3_50589; })) ? ({ const Value t98001[] = {get(car3_50589, NM(711), SITE(64289)), get(car3_50589, NM(652), SITE(64290))}; call(G.own_20, undefined, t98001, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(779), t98003, SITE(64293)); t98003; });
(void)({ const Value t98004 = get(get(self, NM(779), SITE(64296)), NM(1119), SITE(64297)); const Value t98005 = listOf(t98004); ({ const Value t98006 = element(t98005, 0.0); set(self, NM(152), t98006, SITE(64294)); t98006; }); ({ const Value t98007 = element(t98005, 1.0); set(self, NM(126), t98007, SITE(64295)); t98007; }); t98004; });
return undefined;
}
// name 71
Value w6957(const Call& c) { (void)c; Value self = c.self;    Value kind3_50596 = c[0]; 
return element(element(get(self, NM(779), SITE(64301)), kind3_50596), 1.0);
}
// still 932
Value w7071(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50993 = c[0]; 
return Value((equal(c2_50993, get(G.C_30, NM(211), SITE(65197))) ? (1.0 - (num(get(G.EYE_113, NM(220), SITE(65196))) * 0.3)) : 1.0));
}
// function 2425
Value w7238(const Call& c) { (void)c;   const Value p_51930 = c.fn->held_()[0];  const Value t101243 = listOf(c[0]); Value c2_51941 = element(t101243, 0.0); Value on14_51942 = element(t101243, 1.0); Value i_51943 = c[1]; 
return ({ const Value t101244 = p_51930; ({ const Value t101245[] = {Value((38.0 + (num(i_51943) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on14_51942) ? c2_51941 : TX(5707))}; invoke(t101244, NM(488), SITE(66837), t101245, uint32_t(6)); }); });
}
// live 3340
Value w7316(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51408 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value oilP2_51405 = c.fn->held_()[2]; const Value clk2_51402 = c.fn->held_()[3]; const Value clamp67_51404 = c.fn->held_()[4]; const Value SANS3_51416 = c.fn->held_()[5]; const Value SOFT11_51420 = c.fn->held_()[6]; const Value TOP17_51424 = c.fn->held_()[7]; const Value bodyOf3_51414 = c.fn->held_()[8]; const Value U2_51413 = c.fn->held_()[9];  Value p_52516 = c[0]; Value S44_52517 = c[1]; Value D11_52518 = c[2]; Value v_52519 = c[3]; 
Value t_52520 = get(v_52519, NM(174), SITE(67641)); Value N8_52521 = TX(6068); Value hub2_52522 = TX(5543);
(void)({ const Value t102649 = listed({({ const Value t102646[] = {t_52520, D11_52518}; call(fuel2_51408, undefined, t102646, uint32_t(2)); }), ({ const Value t102647[] = {t_52520}; call(water5_51407, undefined, t102647, uint32_t(1)); }), ({ const Value t102648[] = {t_52520}; call(oilP2_51405, undefined, t102648, uint32_t(1)); })}); ({ const Value t102650[] = {Value(function(w7317, "", 2, {p_52516, clk2_51402, clamp67_51404, N8_52521, hub2_52522, self}, 2))}; invoke(t102649, NM(21), SITE(67642), t102650, uint32_t(1)); }); });
(void)({ const Value t102654 = listed({listed({TX(5833), ({ const Value t102652 = get(v_52519, NM(220), SITE(67643)); !truthy(t102652) ? t102652 : Value((!truthy(get(t_52520, NM(2543), SITE(67644))) || less(({ const Value t102651 = get(t_52520, NM(2711), SITE(67645)); truthy(t102651) ? t102651 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(5557), ({ const Value t102653 = get(v_52519, NM(220), SITE(67646)); !truthy(t102653) ? t102653 : Value(!!truthy(get(t_52520, NM(2712), SITE(67647)))); })}), listed({TX(5833), Value(!!truthy(get(t_52520, NM(1520), SITE(67648))))})}); ({ const Value t102655[] = {Value(function(w7318, "", 2, {p_52516}, 2))}; invoke(t102654, NM(21), SITE(67649), t102655, uint32_t(1)); }); });
(void)f7160(p_52516, get(v_52519, NM(1119), SITE(67650)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t102656 = p_52516; ({ const Value t102657[] = {get(v_52519, NM(38), SITE(67651)), Value((-60.0)), Value(31.5), Value(12.0), ({ const Value t102658 = v_52519; ({ const Value t102659[] = {TX(6064), TX(5844)}; invoke(t102658, NM(190), SITE(67652), t102659, uint32_t(2)); }); }), ({ Obj* t102660 = object(2); copyInto(t102660, SANS3_51416); t102660->put(NM(1961), Value(14.0)); Value{t102660}; })}; invoke(t102656, NM(2747), SITE(67653), t102657, uint32_t(6)); }); });
for (Walk t102661(listed({listed({Value((-60.0)), ({ const Value t102663 = p_52516; ({ const Value t102664[] = {S44_52517, get(v_52519, NM(0), SITE(67654))}; invoke(t102663, NM(1510), SITE(67655), t102664, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t102665[] = {Value(((-140.0) + (280.0 * num(f7165(v_52519, f7161(D11_52518, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102665, uint32_t(1)); })})})); t102661.next();) { const Value t102662 = listOf(t102661.now()); Value X_52530 = element(t102662, 0.0); Value w_52531 = element(t102662, 1.0);
{
(void)({ const Value t102666 = p_52516; ({ const Value t102667[] = {X_52530, Value(8.0), w_52531, TX(5566), Value(50.0), Value(3.0), N8_52521, Value(15.0)}; invoke(t102666, NM(1520), SITE(67656), t102667, uint32_t(8)); }); });
(void)({ const Value t102668 = p_52516; ({ const Value t102669[] = {X_52530, Value(8.0), Value(11.0), hub2_52522}; invoke(t102668, NM(349), SITE(67657), t102669, uint32_t(4)); }); });
(void)({ const Value t102670 = p_52516; ({ const Value t102671[] = {X_52530, Value(8.0), Value(11.0), Value(0.9), TX(5957)}; invoke(t102670, NM(48), SITE(67658), t102671, uint32_t(5)); }); });
}
}
return undefined;
}
// live 5450
Value w7483(const Call& c) { Globals& G = *now_; (void)c;     Value p_53477 = c[0]; Value S44_53478 = c[1]; Value D11_53479 = c[2]; Value v_53480 = c[3]; 
(void)({ const Value t104809 = p_53477; ({ const Value t104810[] = {get(v_53480, NM(38), SITE(69023)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t104811 = v_53480; ({ const Value t104812[] = {TX(6314), TX(6315)}; invoke(t104811, NM(190), SITE(69024), t104812, uint32_t(2)); }); }), TX(6316), made(SHAPE(1301), {Value(18.0)})}; invoke(t104809, NM(2754), SITE(69025), t104810, uint32_t(7)); }); });
(void)({ const Value t104813 = p_53477; ({ const Value t104814[] = {get(v_53480, NM(1119), SITE(69026)), Value((-24.0)), Value(55.0), Value(13.0), TX(6314), TX(6316), made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t104813, NM(2754), SITE(69027), t104814, uint32_t(7)); }); });
(void)({ const Value t104815 = p_53477; ({ const Value t104816[] = {get(v_53480, NM(2755), SITE(69028)), Value((-24.0)), Value(68.6), Value(6.4), TX(6314), made(SHAPE(1354), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t104815, NM(39), SITE(69029), t104816, uint32_t(6)); }); });
(void)({ const Value t104817 = p_53477; ({ const Value t104818[] = {Value(75.0), Value((-12.0)), ({ const Value t104819[] = {Value((118.0 - (56.0 * num(({ const Value t104820[] = {({ const Value t104821[] = {get(v_53480, NM(174), SITE(69030))}; call(G.water_156, undefined, t104821, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104820, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104819, uint32_t(1)); }), TX(5537), Value(33.0), Value(4.4), TX(6309), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104817, NM(1520), SITE(69031), t104818, uint32_t(9)); }); });
(void)({ const Value t104822 = p_53477; ({ const Value t104823[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(6310)}; invoke(t104822, NM(349), SITE(69032), t104823, uint32_t(4)); }); });
(void)({ const Value t104824 = p_53477; ({ const Value t104825[] = {Value(75.0), Value(45.0), ({ const Value t104826[] = {Value((118.0 - (56.0 * num(({ const Value t104827[] = {get(v_53480, NM(174), SITE(69033)), D11_53479}; call(G.fuel_157, undefined, t104827, uint32_t(2)); })))))}; call(G.clk_137, undefined, t104826, uint32_t(1)); }), TX(5537), Value(33.0), Value(4.4), TX(6309), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104824, NM(1520), SITE(69034), t104825, uint32_t(9)); }); });
(void)({ const Value t104828 = p_53477; ({ const Value t104829[] = {Value(75.0), Value(45.0), Value(8.0), TX(6310)}; invoke(t104828, NM(349), SITE(69035), t104829, uint32_t(4)); }); });
(void)({ const Value t104830 = p_53477; ({ const Value t104831[] = {Value((-36.0)), Value(4.0), ({ const Value t104832 = p_53477; ({ const Value t104833[] = {S44_53478, get(v_53480, NM(0), SITE(69036))}; invoke(t104832, NM(1510), SITE(69037), t104833, uint32_t(2)); }); }), TX(5537), Value(82.0), Value(6.6), TX(6309), Value(14.0)}; invoke(t104830, NM(1520), SITE(69038), t104831, uint32_t(8)); }); });
(void)({ const Value t104834 = p_53477; ({ const Value t104835[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(6310)}; invoke(t104834, NM(349), SITE(69039), t104835, uint32_t(4)); }); });
return undefined;
}
// function 6399
Value w7560(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53879 = c.fn->held_()[0]; const Value S44_53880 = c.fn->held_()[1];  Value i_53885 = c[0]; Value f3_53886 = c[1]; 
return ({ const Value t106251 = self; ({ const Value t106252[] = {p_53879, f3_53886, (({ double t106253 = (num(f3_53886) * num(get(S44_53880, NM(130), SITE(69940)))); less(Value(t106253), get(S44_53880, NM(24), SITE(69941)), 3); }) ? TX(6567) : TX(6568))}; invoke(t106251, NM(1734), SITE(69942), t106252, uint32_t(3)); }); });
}
// function 7161
Value w7645(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value x_54224 = c.fn->held_()[0]; const Value quiet4_54233 = c.fn->held_()[1]; const Value none2_54235 = c.fn->held_()[2]; const Value D11_54225 = c.fn->held_()[3]; const Value S44_54226 = c.fn->held_()[4]; const Value t_54221 = c.fn->held_()[5]; const Value o_54222 = c.fn->held_()[6]; const double rpm_54252 = num(c.fn->held_()[7]); const bool on14_54238 = truthy(c.fn->held_()[8]); const Value L5_54237 = c.fn->held_()[9]; const Value v_54259 = c.fn->held_()[10]; const double first4_54247 = num(c.fn->held_()[11]); const Value last4_54246 = c.fn->held_()[12]; const Value said2_54261 = c.fn->held_()[13]; const Value lit8_54260 = c.fn->held_()[14];  Value k_54283 = c[0]; Value i_54284 = c[1]; 
Value p_54285 = ({ const Value t107383[] = {x_54224, k_54283}; construct(G.Pen_147, t107383, uint32_t(2)); });
(void)({ const Value t107384 = get(self, NM(219), SITE(70913)); set(p_54285, NM(382), t107384, SITE(70914)); t107384; });
(void)({ const Value t107385 = quiet4_54233; set(p_54285, NM(2349), t107385, SITE(70915)); t107385; });
(void)({ const Value t107386 = none2_54235; set(p_54285, NM(1891), t107386, SITE(70916)); t107386; });
if (!truthy(i_54284)) {
(void)({ const Value t107387 = self; ({ const Value t107388[] = {p_54285, D11_54225, S44_54226, t_54221, o_54222, Value(rpm_54252), Value(on14_54238), Value((truthy(get(element(get(L5_54237, NM(2781), SITE(70919)), 0.0), NM(61), SITE(70920))) ? (num(get(element(get(L5_54237, NM(2781), SITE(70917)), 0.0), NM(61), SITE(70918))) / num(k_54283)) : 0.0))}; invoke(t107387, NM(1224), SITE(70921), t107388, uint32_t(8)); }); });
} else {
(void)({ const double t107389 = 0.0; set(v_54259, NM(2649), Value(t107389), SITE(70922)); t107389; });
}
(void)({ const bool t107390 = (first4_54247 < 0.5); set(p_54285, NM(549), Value(t107390), SITE(70923)); t107390; });
(void)({ const Value t107391 = (((less(last4_54246, Value(0.97), 0) && !truthy(get(D11_54225, NM(2185), SITE(70924)))) && !truthy(get(D11_54225, NM(2772), SITE(70925)))) ? Value(array()) : null); set(p_54285, NM(459), t107391, SITE(70926)); t107391; });
Value f3_54286 = element(get(L5_54237, NM(2781), SITE(70927)), i_54284);
if (truthy(said2_54261)) {
{
(void)({ const double t107393 = (truthy(get(f3_54286, NM(61), SITE(70930))) ? (({ Value t107392 = get(f3_54286, NM(302), SITE(70928)); (num(t107392) - num(get(f3_54286, NM(7), SITE(70929)))); }) / num(k_54283)) : 0.0); set(said2_54261, NM(7), Value(t107393), SITE(70931)); t107393; });
(void)({ const double t107395 = (truthy(get(f3_54286, NM(61), SITE(70934))) ? (({ Value t107394 = get(f3_54286, NM(186), SITE(70932)); (num(t107394) - num(get(f3_54286, NM(8), SITE(70933)))); }) / num(k_54283)) : 0.0); set(said2_54261, NM(8), Value(t107395), SITE(70935)); t107395; });
(void)({ const double t107396 = (truthy(get(f3_54286, NM(61), SITE(70937))) ? (num(get(f3_54286, NM(61), SITE(70936))) / num(k_54283)) : 999.0); set(said2_54261, NM(61), Value(t107396), SITE(70938)); t107396; });
}
}
(void)({ const Value t107397 = said2_54261; set(p_54285, NM(751), t107397, SITE(70939)); t107397; });
(void)({ const Value t107398 = get(D11_54225, NM(780), SITE(70940)); ({ const Value t107399[] = {D11_54225, p_54285, S44_54226, self, v_54259}; invoke(t107398, NM(467), SITE(70941), t107399, uint32_t(5)); }); });
(void)({ const Value t107400 = null; set(p_54285, NM(751), t107400, SITE(70942)); t107400; });
(void)({ Value t107402; t107402 = ({ const Value t107403 = get(D11_54225, NM(149), SITE(70943)); if (t107403.none()) goto L107401; ({ const Value t107404[] = {D11_54225, p_54285, S44_54226, self}; invoke(t107403, NM(467), SITE(70944), t107404, uint32_t(4)); }); }); L107401: t107402; });
(void)({ const Value t107405 = get(p_54285, NM(459), SITE(70945)); put(lit8_54260, i_54284, t107405); t107405; });
(void)({ const Value t107406 = null; set(p_54285, NM(459), t107406, SITE(70946)); t107406; });
return undefined;
}
// lit 8572
Value w7802(const Call& c) { (void)c;     Value t_55074 = c[0]; 
return Value((({ Value t109060 = get(t_55074, NM(449), SITE(72548)); equal(t109060, ({ 0.0; undefined; })); }) || less(get(t_55074, NM(449), SITE(72549)), Value(0.0), 1)));
}
// now 8578
Value w7804(const Call& c) { (void)c;      
return ({ const Value t109063 = global(NM(218), SITE(72554)); invoke(t109063, NM(219), SITE(72555), nullptr, uint32_t(0)); });
}
// span2 9094
Value w7887(const Call& c) { (void)c;     Value L5_55316 = c[0]; Value v_55317 = c[1]; Value way4_55318 = c[2]; 
double a2_55319 = 9.0; double b_55320 = (-9.0);
for (Walk t109769(L5_55316); t109769.next();) { Value l_55321 = t109769.now();
{ double i_55322 = 0.0; double j_55323 = (num(lengthOf(l_55321, SITE(73135))) - 1.0);
for (; ({ double t109772 = i_55322; less(Value(t109772), lengthOf(l_55321, SITE(73136)), 0); }); (void)(j_55323 = ({ const double t109770 = i_55322; i_55322 = (t109770 + 1.0); t109770; }))) {
{
Value p_55324 = element(l_55321, j_55323); Value q2_55325 = element(l_55321, i_55322);
if (({ bool t109773 = less(element(p_55324, way4_55318), v_55317, 1); !(t109773 == less(element(q2_55325, way4_55318), v_55317, 1)); })) {
{
Value x_55326 = ({ Value t109778 = element(p_55324, (1.0 - num(way4_55318))); add(t109778, Value(({ double t109777 = ({ double t109775 = ({ Value t109774 = element(q2_55325, (1.0 - num(way4_55318))); (num(t109774) - num(element(p_55324, (1.0 - num(way4_55318))))); }); (t109775 * (num(v_55317) - num(element(p_55324, way4_55318)))); }); (t109777 / ({ Value t109776 = element(q2_55325, way4_55318); (num(t109776) - num(element(p_55324, way4_55318))); })); }))); });
(void)(a2_55319 = Jmin(a2_55319, num(x_55326)));
(void)(b_55320 = Jmax(b_55320, num(x_55326)));
}
}
}
} }
}
return (({ double t109779 = b_55320; (t109779 > a2_55319); }) ? listed({Value(a2_55319), Value(b_55320)}) : null);
}
// farOf 9539
Value w7898(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55362 = c[0]; 
return ({ Value t109826 = ({ Value t109825 = ({ Value t109824 = ({ const Value t109822[] = {q2_55362}; call(G.base_295, undefined, t109822, uint32_t(1)); }); add(t109824, Value(({ double t109823 = G.LANE_288; (t109823 * (num(get(q2_55362, NM(302), SITE(73159))) - 1.0)); }))); }); add(t109825, Value(G.HALF_290)); }); add(t109826, get(q2_55362, NM(57), SITE(73160))); });
}
// draw 10504
Value w7972(const Call& c) { (void)c;     Value x_55901 = c[0]; Value w_55902 = c[1]; Value h4_55903 = c[2]; 
Value g_55904 = ({ const Value t110866 = x_55901; ({ const Value t110867[] = {Value(0.0), Value(0.0), Value(0.0), h4_55903}; invoke(t110866, NM(301), SITE(73968), t110867, uint32_t(4)); }); });
(void)({ const Value t110868 = listed({listed({TX(6872), Value(0.0)}), listed({TX(6873), Value(0.3)}), listed({TX(6874), Value(0.46)}), listed({TX(4834), Value(0.5)}), listed({TX(6875), Value(0.62)}), listed({TX(6876), Value(0.82)}), listed({TX(6877), Value(1.0)})}); ({ const Value t110869[] = {Value(function(w7973, "", 1, {g_55904}, 2))}; invoke(t110868, NM(21), SITE(73969), t110869, uint32_t(1)); }); });
(void)({ const Value t110870 = g_55904; set(x_55901, NM(27), t110870, SITE(73970)); t110870; });
(void)({ const Value t110871 = x_55901; ({ const Value t110872[] = {Value(0.0), Value(0.0), w_55902, h4_55903}; invoke(t110871, NM(46), SITE(73971), t110872, uint32_t(4)); }); });
return undefined;
}
// function 10767
Value w8021(const Call& c) { (void)c;     Value v_56075 = c[0]; 
return Value((num(v_56075) * 0.7));
}
// pp 11313
Value w8079(const Call& c) { (void)c;     Value p_56294 = restArgs(c, 0); 
Box* t_56295 = box(TX(2));
Value n3_56296 = lengthOf(p_56294, SITE(74201));
(void)({ const Value t111567 = p_56294; ({ const Value t111568[] = {Value(function(w8080, "", 2, {p_56294, n3_56296, Value(reinterpret_cast<uint64_t>(t_56295), 0)}, 2))}; invoke(t111567, NM(21), SITE(74202), t111568, uint32_t(1)); }); });
return add(t_56295->v, TX(4008));
}
// nose 12312
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56537 = c[0]; 
(void)({ const Value t112457 = P15_56537; ({ const Value t112458[] = {({ const Value t112459[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx3_445, undefined, t112459, uint32_t(4)); }), TX(70), Value(0.28)}; invoke(t112457, NM(116), SITE(74466), t112458, uint32_t(3)); }); });
Value c2_56538 = ({ const Value t112460[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112460, uint32_t(8)); });
(void)({ const Value t112461 = P15_56537; ({ const Value t112462[] = {c2_56538, TX(120)}; invoke(t112461, NM(116), SITE(74467), t112462, uint32_t(2)); }); });
(void)({ const Value t112463 = P15_56537; ({ const Value t112464[] = {c2_56538, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112463, NM(127), SITE(74468), t112464, uint32_t(4)); }); });
(void)({ const Value t112465 = P15_56537; ({ const Value t112466[] = {c2_56538, Value(0.6), TX(123), Value(0.6)}; invoke(t112465, NM(117), SITE(74469), t112466, uint32_t(4)); }); });
Value a2_56539 = ({ const Value t112467[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t112467, uint32_t(7)); });
(void)({ const Value t112468 = P15_56537; ({ const Value t112469[] = {a2_56539, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.14), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112468, NM(127), SITE(74470), t112469, uint32_t(4)); }); });
(void)({ const Value t112470 = P15_56537; ({ const Value t112471[] = {({ const Value t112472[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan_447, undefined, t112472, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(1.0), TX(70), Value(0.25)})})}; invoke(t112470, NM(127), SITE(74471), t112471, uint32_t(4)); }); });
(void)({ const Value t112473 = P15_56537; ({ const Value t112474[] = {a2_56539, Value(0.5), TX(123), Value(0.5)}; invoke(t112473, NM(117), SITE(74472), t112474, uint32_t(4)); }); });
(void)({ const Value t112475[] = {P15_56537, ({ const Value t112476[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx3_445, undefined, t112476, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one_488, undefined, t112475, uint32_t(5)); });
(void)f115(P15_56537, listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}), undefined);
(void)({ const Value t112477 = P15_56537; ({ const Value t112478[] = {({ const Value t112479[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112479, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112477, NM(127), SITE(74473), t112478, uint32_t(4)); }); });
(void)({ const Value t112480[] = {P15_56537, Value(90.0)}; call(G.vanface_498, undefined, t112480, uint32_t(2)); });
(void)({ const Value t112481[] = {P15_56537, ({ const Value t112482[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112482, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112481, uint32_t(4)); });
(void)({ const Value t112483[] = {P15_56537, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112483, uint32_t(9)); });
(void)({ const Value t112484[] = {P15_56537, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7286, undefined, t112484, uint32_t(7)); });
(void)({ const Value t112485[] = {P15_56537, Value(56.0), TX(121)}; call(G.plate_7287, undefined, t112485, uint32_t(3)); });
(void)({ const Value t112486 = P15_56537; ({ const Value t112487[] = {({ const Value t112488[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx3_445, undefined, t112488, uint32_t(5)); }), TX(149)}; invoke(t112486, NM(129), SITE(74474), t112487, uint32_t(2)); }); });
return undefined;
}
// lid 13098
Value w8214(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56668 = c[0]; 
(void)({ const Value t113421 = P15_56668; ({ const Value t113422[] = {({ const Value t113423[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113423, uint32_t(4)); }), TX(165)}; invoke(t113421, NM(116), SITE(74735), t113422, uint32_t(2)); }); });
(void)({ const Value t113424 = P15_56668; ({ const Value t113425[] = {({ const Value t113426[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113426, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113424, NM(116), SITE(74736), t113425, uint32_t(3)); }); });
return undefined;
}
// trailer 13511
Value w8248(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56731 = c[0]; 
return f109(({ Obj* t113839 = object(8); t113839->put(NM(152), Value(0.2)); t113839->put(NM(142), G.BOX_467); t113839->put(NM(174), G.ART_525); t113839->put(NM(138), Value(260.0)); t113839->put(NM(175), Value(80.0)); t113839->put(NM(176), Value(26.0)); t113839->put(NM(166), Value(function(w8249, "nose", 1, {q2_56731}, 0))); copyInto(t113839, q2_56731); Value{t113839}; }));
}
// back 13554
Value w8252(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56745 = c[0]; 
(void)f117(P15_56745, 121.0, 122.0, 392.0, made(SHAPE(1420), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t113870[] = {P15_56745, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_523, undefined, t113870, uint32_t(4)); });
(void)f118(P15_56745, 118.0, undefined);
(void)({ const Value t113871[] = {P15_56745, Value(128.0)}; call(G.sheets_522, undefined, t113871, uint32_t(2)); });
(void)({ const Value t113872[] = {P15_56745, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113872, uint32_t(3)); });
return undefined;
}
// back 13574
Value w8255(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56749 = c[0]; 
(void)({ const Value t113885 = P15_56749; ({ const Value t113886[] = {({ const Value t113887[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx3_445, undefined, t113887, uint32_t(5)); }), Value(3.0), TX(119), Value(0.9)}; invoke(t113885, NM(117), SITE(74857), t113886, uint32_t(4)); }); });
(void)f117(P15_56749, 119.0, 128.0, 386.0, made(SHAPE(1421), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t113888(listed({Value(368.0)})); t113888.next();) { Value y_56750 = t113888.now();
(void)({ const Value t113889 = P15_56749; ({ const Value t113890[] = {({ const Value t113891[] = {Value(30.0), y_56750, Value(90.0), add(y_56750, Value(8.0)), Value(1.5)}; call(G.bx3_445, undefined, t113891, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t113889, NM(129), SITE(74858), t113890, uint32_t(3)); }); });
}
(void)f118(P15_56749, 118.0, undefined);
(void)({ const Value t113892[] = {P15_56749, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_523, undefined, t113892, uint32_t(4)); });
(void)({ const Value t113893[] = {P15_56749, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_522, undefined, t113893, uint32_t(4)); });
(void)({ const Value t113894[] = {P15_56749, Value(120.0), Value(392.6)}; call(G.tops_524, undefined, t113894, uint32_t(3)); });
return undefined;
}
// back 14215
Value w8298(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56853 = c[0]; 
(void)f117(P15_56853, 117.0, 114.0, 364.0, made(SHAPE(1421), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t114455[] = {P15_56853, ({ const Value t114456[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_445, undefined, t114456, uint32_t(5)); }), Value(function(w8299, "", 0, {P15_56853}, 2))}; call(G.inside3_452, undefined, t114455, uint32_t(3)); });
(void)({ const Value t114457 = P15_56853; ({ const Value t114458[] = {({ const Value t114459[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_445, undefined, t114459, uint32_t(5)); }), Value(2.4), TX(116), Value(0.9)}; invoke(t114457, NM(117), SITE(75041), t114458, uint32_t(4)); }); });
(void)({ const Value t114460 = P15_56853; ({ const Value t114461[] = {TX(7117), Value(1.4), TX(70), Value(0.7)}; invoke(t114460, NM(117), SITE(75042), t114461, uint32_t(4)); }); });
{ double x_56861 = 10.0;
for (; (x_56861 < 120.0); (void)(x_56861 = (x_56861 + 20.0))) {
(void)({ const Value t114463 = P15_56853; ({ const Value t114464[] = {({ const Value t114465[] = {Value(x_56861), Value(368.0), Value(2.6)}; call(G.ov3_446, undefined, t114465, uint32_t(3)); }), TX(149)}; invoke(t114463, NM(129), SITE(75043), t114464, uint32_t(2)); }); });
} }
{ double y_56862 = 122.0;
for (; (y_56862 < 360.0); (void)(y_56862 = (y_56862 + 20.0))) {
(void)({ const Value t114467 = P15_56853; ({ const Value t114468[] = {({ const Value t114469[] = {Value(120.6), Value(y_56862), Value(2.2)}; call(G.ov3_446, undefined, t114469, uint32_t(3)); }), TX(149)}; invoke(t114467, NM(129), SITE(75044), t114468, uint32_t(2)); }); });
} }
Value d_56854 = ({ const Value t114470[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t114470, uint32_t(5)); });
(void)({ const Value t114471 = P15_56853; ({ const Value t114472[] = {d_56854, TX(116)}; invoke(t114471, NM(116), SITE(75045), t114472, uint32_t(2)); }); });
(void)({ const Value t114473 = P15_56853; ({ const Value t114474[] = {d_56854, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(0.55), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t114473, NM(127), SITE(75046), t114474, uint32_t(4)); }); });
for (Walk t114475(listed({Value(58.0), Value(80.0), Value(102.0)})); t114475.next();) { Value x_56863 = t114475.now();
(void)f96(P15_56853, (equal(x_56863, Value(58.0)) ? TX(144) : (equal(x_56863, Value(80.0)) ? TX(143) : TX(60))), x_56863, 86.0, 8.4, TX(119), undefined);
}
{ double x_56864 = 10.0;
for (; (x_56864 < 120.0); (void)(x_56864 = (x_56864 + 16.0))) {
(void)({ const Value t114477 = P15_56853; ({ const Value t114478[] = {({ const Value t114479[] = {Value(x_56864), Value(67.0), Value(2.4)}; call(G.ov3_446, undefined, t114479, uint32_t(3)); }), TX(59)}; invoke(t114477, NM(129), SITE(75047), t114478, uint32_t(2)); }); });
} }
(void)({ const Value t114480 = P15_56853; ({ const Value t114481[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t114480, NM(136), SITE(75048), t114481, uint32_t(4)); }); });
(void)({ const Value t114482 = P15_56853; ({ const Value t114483[] = {({ const Value t114484[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx3_445, undefined, t114484, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114482, NM(116), SITE(75049), t114483, uint32_t(2)); }); });
Value m3_56855 = ({ const Value t114485[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_444, undefined, t114485, uint32_t(4)); });
(void)({ const Value t114486 = P15_56853; ({ const Value t114487[] = {m3_56855, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t114486, NM(129), SITE(75050), t114487, uint32_t(2)); }); });
(void)({ const Value t114488 = P15_56853; ({ const Value t114489[] = {m3_56855, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t114488, NM(135), SITE(75051), t114489, uint32_t(4)); }); });
(void)({ const Value t114490 = P15_56853; ({ const Value t114491[] = {TX(7118), Value(1.4), TX(116), Value(0.7)}; invoke(t114490, NM(128), SITE(75052), t114491, uint32_t(4)); }); });
return undefined;
}
// add 19676
Value w8556(const Call& c) { (void)c;     Value a2_57900 = c[0]; Value b_57901 = c[1]; Value t121368 = c[2]; if (t121368.undef()) t121368 = Value(1.0); Value k_57902 = t121368; 
return listed({({ Value t121369 = element(a2_57900, 0.0); add(t121369, Value((num(element(b_57901, 0.0)) * num(k_57902)))); }), ({ Value t121370 = element(a2_57900, 1.0); add(t121370, Value((num(element(b_57901, 1.0)) * num(k_57902)))); }), ({ Value t121371 = element(a2_57900, 2.0); add(t121371, Value((num(element(b_57901, 2.0)) * num(k_57902)))); })});
}
// dot 19678
Value w8558(const Call& c) { (void)c;     Value a2_57905 = c[0]; Value b_57906 = c[1]; 
return Value(({ double t121377 = ({ double t121375 = ({ Value t121373 = element(a2_57905, 0.0); (num(t121373) * num(element(b_57906, 0.0))); }); (t121375 + ({ Value t121374 = element(a2_57905, 1.0); (num(t121374) * num(element(b_57906, 1.0))); })); }); (t121377 + ({ Value t121376 = element(a2_57905, 2.0); (num(t121376) * num(element(b_57906, 2.0))); })); }));
}
// armTo 19689
Value w8563(const Call& c) { Globals& G = *now_; (void)c;     Value sh4_57923 = c[0]; Value g_57924 = c[1]; Value pole3_57925 = c[2]; 
Value w_57926 = g_57924; Value r4_57927 = undefined;
{ double i_57928 = 0.0;
for (; (i_57928 < 4.0); (i_57928 = (i_57928 + 1.0))) {
{
(void)(r4_57927 = ({ const Value t121403[] = {sh4_57923, w_57926, get(G.BODY_624, NM(2891), SITE(77447)), get(G.BODY_624, NM(2892), SITE(77448)), pole3_57925}; call(G.two2_632, undefined, t121403, uint32_t(5)); }));
(void)(w_57926 = ({ const Value t121404[] = {g_57924, ({ const Value t121405[] = {({ const Value t121406[] = {g_57924, get(r4_57927, NM(58), SITE(77449))}; call(G.sub_627, undefined, t121406, uint32_t(2)); })}; call(G.unit2_630, undefined, t121405, uint32_t(1)); }), Value((-num(get(G.BODY_624, NM(1520), SITE(77450)))))}; call(G.add_626, undefined, t121404, uint32_t(3)); }));
}
} }
(void)(r4_57927 = ({ const Value t121407[] = {sh4_57923, w_57926, get(G.BODY_624, NM(2891), SITE(77451)), get(G.BODY_624, NM(2892), SITE(77452)), pole3_57925}; call(G.two2_632, undefined, t121407, uint32_t(5)); }));
return made(SHAPE(1442), {sh4_57923, get(r4_57927, NM(58), SITE(77453)), get(r4_57927, NM(101), SITE(77454)), g_57924, get(r4_57927, NM(214), SITE(77455))});
}
// fine 19744
Value w8575(const Call& c) { (void)c;     Value S44_57960 = c[0]; Value m3_57961 = c[1]; 
Value q2_57962 = Value(array()); Value n3_57963 = lengthOf(S44_57960, SITE(77515));
{ double i_57966 = 0.0;
for (; ({ double t121474 = i_57966; (t121474 < (num(n3_57963) - 1.0)); }); (i_57966 = (i_57966 + 1.0))) {
{ double k_57967 = 0.0;
for (; less(Value(k_57967), m3_57961, 0); (k_57967 = (k_57967 + 1.0))) {
{
double t_57968 = (k_57967 / num(m3_57961)); Value a2_57969 = f8576((i_57966 - 1.0), S44_57960, n3_57963); Value b_57970 = f8576(i_57966, S44_57960, n3_57963); Value c2_57971 = f8576((i_57966 + 1.0), S44_57960, n3_57963); Value d_57972 = f8576((i_57966 + 2.0), S44_57960, n3_57963);
(void)({ const Value t121476 = q2_57962; ({ const Value t121477[] = {({ const Value t121478 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t121479[] = {Value(function(w8577, "", 1, {b_57970, c2_57971, a2_57969, Value(t_57968), d_57972}, 2))}; invoke(t121478, NM(16), SITE(77516), t121479, uint32_t(1)); }); })}; invoke(t121476, NM(2), SITE(77517), t121477, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t121480 = q2_57962; ({ const Value t121481[] = {element(S44_57960, (num(n3_57963) - 1.0))}; invoke(t121480, NM(2), SITE(77518), t121481, uint32_t(1)); }); });
return q2_57962;
}
// function 20014
Value w8612(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_58050 = c.fn->held_()[0];  Value v_58059 = c[0]; 
return ({ const Value t121658[] = {add(at19_58050, element(v_58059, 2.0)), element(v_58059, 1.0), element(v_58059, 4.0)}; call(G.st2_657, undefined, t121658, uint32_t(3)); });
}
// moveTo 23773
Value w8643(const Call& c) { (void)c;   Box* ox_58158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58159 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58154 = c.fn->held_()[2]; const Value B14_58156 = c.fn->held_()[3]; const Value P15_58157 = c.fn->held_()[4];  Value x_58175 = c[0]; Value y_58176 = c[1]; 
(void)({ Value t121910 = add(x_58175, ox_58158->v); f8642(t121910, add(y_58176, oy_58159->v), B14_58156, P15_58157); });
(void)({ const Value t121911 = p_58154; ({ const Value t121912[] = {add(x_58175, ox_58158->v), add(y_58176, oy_58159->v)}; invoke(t121911, NM(326), SITE(77755), t121912, uint32_t(2)); }); });
return undefined;
}
// fingers 24043
Value w8696(const Call& c) { (void)c;     Value a2_58287 = c[0]; Value on14_58288 = c[1]; 
double x_58289 = ({ Value t122201 = element(get(a2_58287, NM(183), SITE(77939)), 0.0); (num(t122201) - num(element(get(a2_58287, NM(2893), SITE(77940)), 0.0))); }); double y_58290 = ({ Value t122202 = element(get(a2_58287, NM(183), SITE(77941)), 1.0); (num(t122202) - num(element(get(a2_58287, NM(2893), SITE(77942)), 1.0))); }); double g_58291 = ({ const double t122203 = Jhypot(x_58289, y_58290); truthy(t122203) ? t122203 : 1.0; }); double ux_58292 = (x_58289 / g_58291); double uy_58293 = (y_58290 / g_58291);
return ({ const Value t122206 = ({ const Value t122204 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t122205[] = {Value(function(w8699, "", 1, {on14_58288, a2_58287, Value(ux_58292), Value(uy_58293)}, 2))}; invoke(t122204, NM(16), SITE(77943), t122205, uint32_t(1)); }); }); ({ const Value t122207[] = {f277(glue({f8697((-1.0), (-3.0), 1.6, a2_58287, ux_58292, uy_58293), TX(67), f8697(3.0, (-7.0), 1.4, a2_58287, ux_58292, uy_58293)}))}; invoke(t122206, NM(358), SITE(77944), t122207, uint32_t(1)); }); });
}
// bonnet 27052
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58698 = c[0]; 
for (Walk t125706(listed({Value((-25.0)), Value(53.0)})); t125706.next();) { Value x_58700 = t125706.now();
{
(void)({ const Value t125707 = P15_58698; ({ const Value t125708[] = {({ const Value t125709[] = {x_58700, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125709, uint32_t(5)); }), TX(116)}; invoke(t125707, NM(116), SITE(79091), t125708, uint32_t(2)); }); });
(void)({ const Value t125710 = P15_58698; ({ const Value t125711[] = {({ const Value t125712[] = {x_58700, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125712, uint32_t(5)); }), x_58700, add(x_58700, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(92)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t125710, NM(131), SITE(79092), t125711, uint32_t(4)); }); });
(void)({ const Value t125713 = P15_58698; ({ const Value t125714[] = {({ const Value t125715[] = {x_58700, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box4_742, undefined, t125715, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125713, NM(116), SITE(79093), t125714, uint32_t(2)); }); });
(void)({ const Value t125716 = P15_58698; ({ const Value t125717[] = {({ const Value t125718[] = {Value((num(x_58700) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box4_742, undefined, t125718, uint32_t(5)); }), TX(128)}; invoke(t125716, NM(116), SITE(79094), t125717, uint32_t(2)); }); });
(void)({ const Value t125719 = P15_58698; ({ const Value t125720[] = {({ const Value t125721[] = {x_58700, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125721, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125719, NM(117), SITE(79095), t125720, uint32_t(4)); }); });
}
}
Value b_58699 = ({ const Value t125722[] = {TX(8815)}; call(G.shut_739, undefined, t125722, uint32_t(1)); });
(void)({ const Value t125723 = P15_58698; ({ const Value t125724[] = {b_58699}; invoke(t125723, NM(116), SITE(79096), t125724, uint32_t(1)); }); });
(void)({ const Value t125725 = P15_58698; ({ const Value t125726[] = {b_58699, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125725, NM(127), SITE(79097), t125726, uint32_t(4)); }); });
(void)({ const Value t125727 = P15_58698; ({ const Value t125728[] = {b_58699, Value(0.5), TX(123), Value(0.7)}; invoke(t125727, NM(117), SITE(79098), t125728, uint32_t(4)); }); });
(void)({ const Value t125729 = P15_58698; ({ const Value t125730[] = {({ const Value t125731[] = {TX(8816)}; call(G.run2_740, undefined, t125731, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125729, NM(117), SITE(79099), t125730, uint32_t(4)); }); });
(void)({ const Value t125732 = P15_58698; ({ const Value t125733[] = {({ const Value t125734[] = {TX(8817)}; call(G.run2_740, undefined, t125734, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125732, NM(117), SITE(79100), t125733, uint32_t(4)); }); });
(void)({ const Value t125735 = P15_58698; ({ const Value t125736[] = {({ const Value t125737[] = {TX(8818)}; call(G.run2_740, undefined, t125737, uint32_t(1)); }), Value(0.9), TX(116), Value(1.0)}; invoke(t125735, NM(117), SITE(79101), t125736, uint32_t(4)); }); });
(void)({ const Value t125738 = P15_58698; ({ const Value t125739[] = {({ const Value t125740[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125740, uint32_t(5)); }), TX(116)}; invoke(t125738, NM(116), SITE(79102), t125739, uint32_t(2)); }); });
(void)({ const Value t125741 = P15_58698; ({ const Value t125742[] = {({ const Value t125743[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box4_742, undefined, t125743, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t125741, NM(127), SITE(79103), t125742, uint32_t(4)); }); });
(void)({ const Value t125744 = P15_58698; ({ const Value t125745[] = {({ const Value t125746[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125746, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125744, NM(117), SITE(79104), t125745, uint32_t(4)); }); });
return undefined;
}
// function 29370
Value w8903(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_59247 = c.fn->held_()[0];  const Value t128820 = listOf(c[0]); Value c2_59249 = element(t128820, 0.0); Value x_59250 = element(t128820, 1.0); Value i_59251 = c[1]; 
(void)({ const Value t128821 = P15_59247; ({ const Value t128822[] = {glue({TX(89), x_59250, TX(9395)}), Value(0.5), TX(129), Value(0.7)}; invoke(t128821, NM(117), SITE(80297), t128822, uint32_t(4)); }); });
(void)({ const Value t128823 = P15_59247; ({ const Value t128824[] = {({ const Value t128825[] = {x_59250, Value(((-22.2) - (Jmod(num(i_59251), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t128825, uint32_t(5)); }), c2_59249}; invoke(t128823, NM(116), SITE(80298), t128824, uint32_t(2)); }); });
return undefined;
}
// q2 32857
Value f9052(Value p_60215, Value s2_60212) { 
return ({ const Value t134871 = p_60215; ({ const Value t134872[] = {Value(function(w9053, "", 1, {s2_60212}, 2))}; invoke(t134871, NM(16), SITE(82674), t134872, uint32_t(1)); }); });
}
// function 32857
Value w9053(const Call& c) { (void)c;   const Value s2_60212 = c.fn->held_()[0];  const Value t134873 = listOf(c[0]); Value x_60216 = element(t134873, 0.0); Value y_60217 = element(t134873, 1.0); 
return glue({Value((num(s2_60212) * num(x_60216))), TX(1), y_60217});
}
// rear 33381
Value w9069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60353 = c[0]; 
(void)({ const Value t135670 = P15_60353; ({ const Value t135671[] = {({ const Value t135672[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135672, uint32_t(4)); }), TX(70)}; invoke(t135670, NM(116), SITE(82969), t135671, uint32_t(2)); }); });
(void)({ const Value t135673 = P15_60353; ({ const Value t135674[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135673, NM(150), SITE(82970), t135674, uint32_t(3)); }); });
(void)({ const Value t135675 = P15_60353; ({ const Value t135676[] = {({ const Value t135677[] = {TX(10743)}; call(G.half_737, undefined, t135677, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t135675, NM(127), SITE(82971), t135676, uint32_t(4)); }); });
(void)({ const Value t135678 = P15_60353; ({ const Value t135679[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t135678, NM(153), SITE(82972), t135679, uint32_t(5)); }); });
(void)({ const Value t135680[] = {P15_60353, ({ const Value t135681[] = {G.E47r_892}; call(G.half_737, undefined, t135681, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135680, uint32_t(6)); });
{
Value q2_60354 = ({ const Value t135682[] = {TX(10744)}; call(G.half_737, undefined, t135682, uint32_t(1)); });
(void)({ const Value t135683 = P15_60353; ({ const Value t135684[] = {q2_60354, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135683, NM(116), SITE(82973), t135684, uint32_t(2)); }); });
(void)({ const Value t135685 = P15_60353; ({ const Value t135686[] = {q2_60354, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t135685, NM(127), SITE(82974), t135686, uint32_t(4)); }); });
}
(void)({ const Value t135687 = P15_60353; ({ const Value t135688[] = {({ const Value t135689[] = {TX(10745)}; call(G.half_737, undefined, t135689, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135687, NM(127), SITE(82975), t135688, uint32_t(4)); }); });
(void)({ const Value t135690 = P15_60353; ({ const Value t135691[] = {({ const Value t135692[] = {TX(10746)}; call(G.half_737, undefined, t135692, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t135690, NM(116), SITE(82976), t135691, uint32_t(2)); }); });
(void)({ const Value t135693 = P15_60353; ({ const Value t135694[] = {({ const Value t135695[] = {TX(10747)}; call(G.half_737, undefined, t135695, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t135693, NM(127), SITE(82977), t135694, uint32_t(4)); }); });
(void)({ const Value t135696 = P15_60353; ({ const Value t135697[] = {({ const Value t135698[] = {TX(10748)}; call(G.shut_739, undefined, t135698, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t135696, NM(135), SITE(82978), t135697, uint32_t(4)); }); });
(void)({ const Value t135699 = P15_60353; ({ const Value t135700[] = {({ const Value t135701[] = {TX(10749)}; call(G.run2_740, undefined, t135701, uint32_t(1)); }), Value(0.7), TX(116), Value(0.85)}; invoke(t135699, NM(128), SITE(82979), t135700, uint32_t(4)); }); });
(void)({ const Value t135702 = P15_60353; ({ const Value t135703[] = {({ const Value t135704[] = {TX(10750)}; call(G.half_737, undefined, t135704, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t135702, NM(127), SITE(82980), t135703, uint32_t(4)); }); });
for (Walk t135705(listed({Value(89.2), Value(90.6)})); t135705.next();) { Value y_60355 = t135705.now();
(void)({ const Value t135706 = P15_60353; ({ const Value t135707[] = {({ const Value t135708[] = {glue({TX(8485), add(y_60355, Value(0.3)), TX(10751), y_60355, TX(10752), Value((num(y_60355) - 0.3))})}; call(G.arch_738, undefined, t135708, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t135706, NM(117), SITE(82981), t135707, uint32_t(4)); }); });
}
(void)({ const Value t135709 = P15_60353; ({ const Value t135710[] = {({ const Value t135711[] = {TX(10753)}; call(G.half_737, undefined, t135711, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135709, NM(127), SITE(82982), t135710, uint32_t(4)); }); });
(void)({ const Value t135712 = P15_60353; ({ const Value t135713[] = {({ const Value t135714[] = {TX(10754)}; call(G.run2_740, undefined, t135714, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135712, NM(117), SITE(82983), t135713, uint32_t(4)); }); });
(void)({ const Value t135715 = P15_60353; ({ const Value t135716[] = {({ const Value t135717[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box4_742, undefined, t135717, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t135715, NM(129), SITE(82984), t135716, uint32_t(3)); }); });
(void)({ const Value t135718 = P15_60353; ({ const Value t135719[] = {TX(143), ({ const Value t135720[] = {TX(10755)}; call(G.shut_739, undefined, t135720, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t135718, NM(133), SITE(82985), t135719, uint32_t(3)); }); });
(void)({ const Value t135721 = P15_60353; ({ const Value t135722[] = {TX(60), ({ const Value t135723[] = {TX(10756)}; call(G.shut_739, undefined, t135723, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t135721, NM(133), SITE(82986), t135722, uint32_t(3)); }); });
(void)({ const Value t135724 = P15_60353; ({ const Value t135725[] = {TX(144), ({ const Value t135726[] = {TX(10757)}; call(G.shut_739, undefined, t135726, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t135724, NM(133), SITE(82987), t135725, uint32_t(3)); }); });
(void)({ const Value t135727[] = {P15_60353, ({ const Value t135728[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box4_742, undefined, t135728, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_891, undefined, t135727, uint32_t(4)); });
for (Walk t135729(listed({Value(61.6), Value(64.6)})); t135729.next();) { Value y_60356 = t135729.now();
(void)({ const Value t135730 = P15_60353; ({ const Value t135731[] = {glue({TX(7505), y_60356, TX(10758)}), Value(0.25), TX(70), Value(0.35)}; invoke(t135730, NM(128), SITE(82988), t135731, uint32_t(4)); }); });
}
(void)({ const Value t135732 = P15_60353; ({ const Value t135733[] = {({ const Value t135734[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov4_741, undefined, t135734, uint32_t(3)); }), TX(116), Value(0.9)}; invoke(t135732, NM(116), SITE(82989), t135733, uint32_t(3)); }); });
(void)({ const Value t135735 = P15_60353; ({ const Value t135736[] = {({ const Value t135737[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov4_741, undefined, t135737, uint32_t(3)); }), TX(70)}; invoke(t135735, NM(116), SITE(82990), t135736, uint32_t(2)); }); });
(void)({ const Value t135738 = P15_60353; ({ const Value t135739[] = {({ const Value t135740[] = {TX(10759)}; call(G.half_737, undefined, t135740, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135738, NM(127), SITE(82991), t135739, uint32_t(4)); }); });
(void)({ const Value t135741 = P15_60353; ({ const Value t135742[] = {({ const Value t135743[] = {TX(10760)}; call(G.half_737, undefined, t135743, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135741, NM(127), SITE(82992), t135742, uint32_t(4)); }); });
(void)({ const Value t135744 = P15_60353; ({ const Value t135745[] = {({ const Value t135746[] = {TX(10759)}; call(G.half_737, undefined, t135746, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t135744, NM(117), SITE(82993), t135745, uint32_t(4)); }); });
(void)({ const Value t135747 = P15_60353; ({ const Value t135748[] = {({ const Value t135749[] = {TX(10761)}; call(G.half_737, undefined, t135749, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135747, NM(116), SITE(82994), t135748, uint32_t(3)); }); });
(void)({ const Value t135750 = P15_60353; ({ const Value t135751[] = {({ const Value t135752[] = {TX(10762)}; call(G.half_737, undefined, t135752, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135750, NM(127), SITE(82995), t135751, uint32_t(4)); }); });
(void)({ const Value t135753 = P15_60353; ({ const Value t135754[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t135753, NM(136), SITE(82996), t135754, uint32_t(4)); }); });
(void)({ const Value t135755 = P15_60353; ({ const Value t135756[] = {({ const Value t135757[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov4_741, undefined, t135757, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t135755, NM(129), SITE(82997), t135756, uint32_t(3)); }); });
(void)({ const Value t135758 = P15_60353; ({ const Value t135759[] = {({ const Value t135760[] = {TX(10763)}; call(G.arch_738, undefined, t135760, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135758, NM(117), SITE(82998), t135759, uint32_t(4)); }); });
(void)({ const Value t135761 = P15_60353; ({ const Value t135762[] = {({ const Value t135763[] = {TX(10764)}; call(G.run2_740, undefined, t135763, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135761, NM(128), SITE(82999), t135762, uint32_t(4)); }); });
return undefined;
}
// draw 35203
Value w9161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60898 = c[0]; Value L5_60899 = c[1]; Value X_60900 = c[2]; 
const Value t139210 = listOf(({ const Value t139209[] = {P15_60898, L5_60899, X_60900, made(SHAPE(1479), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t139209, uint32_t(4)); })); Value x_60901 = element(t139210, 0.0); Value y_60902 = element(t139210, 1.0);
for (Walk t139211(listed({Value(1.0), Value((-1.0))})); t139211.next();) { Value s2_60903 = t139211.now();
(void)({ const Value t139212[] = {P15_60898, listed({listed({Value((num(s2_60903) * 15.6)), Value((num(y_60902) * 0.56))}), listed({Value((num(s2_60903) * 26.0)), Value((num(y_60902) * 0.84))}), listed({Value((num(s2_60903) * 5.0)), Value((num(y_60902) * 0.84))}), listed({Value((num(s2_60903) * 13.6)), Value((num(y_60902) * 0.56))})}), made(SHAPE(1484), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t139212, uint32_t(3)); });
}
(void)({ const Value t139213[] = {P15_60898, listed({listed({Value((-7.0)), Value((num(y_60902) * 0.52))}), listed({Value(7.0), Value((num(y_60902) * 0.52))}), listed({Value(1.0), Value((num(y_60902) * 0.74))}), listed({Value((-1.0)), Value((num(y_60902) * 0.74))})}), made(SHAPE(1484), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t139213, uint32_t(3)); });
(void)({ const Value t139214[] = {P15_60898, listed({listed({Value(15.0), Value((num(y_60902) * 0.08))}), listed({Value(42.0), Value((num(y_60902) * 0.08))}), listed({Value(42.0), Value((num(y_60902) * 0.19))}), listed({Value(15.0), Value((num(y_60902) * 0.19))})}), made(SHAPE(1485), {Value(1.7)})}; call(G.hole3_930, undefined, t139214, uint32_t(3)); });
(void)({ const Value t139215[] = {P15_60898, listed({listed({Value(42.0), Value((num(y_60902) * 0.905))}), listed({Value(66.0), Value((num(y_60902) * 0.905))}), listed({Value(66.0), Value((num(y_60902) * 0.955))}), listed({Value(42.0), Value((num(y_60902) * 0.955))})}), made(SHAPE(1484), {Value(1.0), Value(1.7)})}; call(G.hole3_930, undefined, t139215, uint32_t(3)); });
(void)({ const Value t139216[] = {P15_60898, Value((num(x_60901) * 0.55)), Value((num(y_60902) * 0.34)), Value((num(y_60902) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_931, undefined, t139216, uint32_t(8)); });
for (Walk t139217(listed({Value(0.8)})); t139217.next();) { Value e_60904 = t139217.now();
{
(void)({ const Value t139218 = P15_60898; ({ const Value t139219[] = {({ const Value t139220[] = {Value(((num(x_60901) * num(e_60904)) - 2.0)), Value((num(y_60902) - 9.0)), Value(((num(x_60901) * num(e_60904)) + 2.0)), Value((num(y_60902) - 5.0)), Value(1.9)}; call(G.box6_932, undefined, t139220, uint32_t(5)); }), TX(116)}; invoke(t139218, NM(129), SITE(84181), t139219, uint32_t(2)); }); });
(void)({ const Value t139221 = P15_60898; ({ const Value t139222[] = {glue({TX(89), ({ const Value t139223[] = {Value(((num(x_60901) * num(e_60904)) - 1.4))}; call(G.N3_922, undefined, t139223, uint32_t(1)); }), TX(1), ({ const Value t139224[] = {Value((num(y_60902) - 7.0))}; call(G.N3_922, undefined, t139224, uint32_t(1)); }), TX(11322)}), Value(0.5), TX(70), Value(0.9)}; invoke(t139221, NM(128), SITE(84182), t139222, uint32_t(4)); }); });
}
}
(void)({ const Value t139225[] = {P15_60898, ({ const Value t139226[] = {Value((num(x_60901) * 0.8)), Value(0.0), Value((num(x_60901) * 0.78)), Value((num(y_60902) - 12.0))}; call(G.two3_935, undefined, t139226, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t139225, uint32_t(3)); });
return undefined;
}
// draw 35551
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61147 = c[0]; Value L5_61148 = c[1]; Value X_61149 = c[2]; 
double y_61150 = (num(L5_61148) - 4.0); double q2_61151 = (num(({ const Value t139806[] = {Value((y_61150 - 6.0))}; call(X_61149, undefined, t139806, uint32_t(1)); })) * 0.74);
(void)({ const Value t139807 = P15_61147; ({ const Value t139808[] = {glue({TX(89), ({ const Value t139809[] = {Value((-q2_61151))}; call(G.N3_922, undefined, t139809, uint32_t(1)); }), TX(1), ({ const Value t139810[] = {Value((y_61150 - 8.0))}; call(G.N3_922, undefined, t139810, uint32_t(1)); }), TX(90), ({ const Value t139811[] = {Value(((-q2_61151) * 0.5))}; call(G.N3_922, undefined, t139811, uint32_t(1)); }), TX(1), ({ const Value t139812[] = {Value((y_61150 + 0.6))}; call(G.N3_922, undefined, t139812, uint32_t(1)); }), TX(160), ({ const Value t139813[] = {Value((y_61150 + 1.0))}; call(G.N3_922, undefined, t139813, uint32_t(1)); }), TX(90), ({ const Value t139814[] = {Value((q2_61151 * 0.5))}; call(G.N3_922, undefined, t139814, uint32_t(1)); }), TX(1), ({ const Value t139815[] = {Value((y_61150 + 0.6))}; call(G.N3_922, undefined, t139815, uint32_t(1)); }), TX(67), ({ const Value t139816[] = {Value(q2_61151)}; call(G.N3_922, undefined, t139816, uint32_t(1)); }), TX(1), ({ const Value t139817[] = {Value((y_61150 - 8.0))}; call(G.N3_922, undefined, t139817, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.85)}; invoke(t139807, NM(117), SITE(84257), t139808, uint32_t(4)); }); });
(void)({ const Value t139818[] = {P15_61147, Value(26.0), Value(3.0)}; call(G.jets_934, undefined, t139818, uint32_t(3)); });
return undefined;
}
// function 38975
Value w9458(const Call& c) { (void)c;     Value p_62145 = c[0]; Value q2_62146 = c[1]; 
return Value(({ bool t142845 = equal(get(q2_62146, NM(83), SITE(85944)), TX(2275)); (double(t142845) - double(equal(get(p_62145, NM(83), SITE(85945)), TX(2275)))); }));
}
// h 41126
Value w9650(const Call& c) { (void)c;     Value o_63175 = c[0]; 
return Value((4.1 + ((16.6 - num(o_63175)) * 0.087)));
}
// hospice 42024
Value w9778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63657 = c[0]; Value i_63658 = c[1]; Value T6_63659 = c[2]; 
const Value t146639 = K2_63657; needObject(t146639); Value c2_63660 = get(t146639, NM(186), SITE(88366)); Value css12_63661 = get(t146639, NM(479), SITE(88367)); Value L5_63662 = get(t146639, NM(207), SITE(88368)); const Value t146640 = T6_63659; needObject(t146640); Value m3_63663 = get(t146640, NM(302), SITE(88369)); Value X_63664 = get(t146640, NM(481), SITE(88370)); Value y_63665 = get(t146640, NM(8), SITE(88371)); Value mat5_63666 = ({ const Value t146641[] = {K2_63657}; call(G.near2_1288, undefined, t146641, uint32_t(1)); }); double nw_63667 = (6.0 + Jmod(num(get(i_63658, NM(516), SITE(88372))), 4.0)); double nf_63668 = (2.0 + Jmod(double(i32(num(get(i_63658, NM(516), SITE(88373)))) >> (u32(2.0) & 31)), 3.0)); double w_63669 = (1.0 + (nw_63667 * 2.9)); double H0_63670 = (0.4 + (nf_63668 * 2.6)); double form2_63671 = Jmod(double(i32(num(get(i_63658, NM(516), SITE(88374)))) >> (u32(4.0) & 31)), 3.0); Value side8_63672 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_63671); Value shut3_63673 = ({ Value t146642 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t146642, Jmod(double(i32(num(get(i_63658, NM(516), SITE(88375)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t146643 = get(K2_63657, NM(190), SITE(88376)); set(c2_63660, NM(289), t146643, SITE(88377)); t146643; });
(void)({ const double t146644 = 1.0; set(c2_63660, NM(290), Value(t146644), SITE(88378)); t146644; });

(void)({ Value t146647 = ((form2_63671 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_63670)}), listed({Value((w_63669 / 2.0)), Value((H0_63670 + (w_63669 * 0.2)))}), listed({Value(w_63669), Value(H0_63670)}), listed({Value(w_63669), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_63670)}), listed({Value(w_63669), Value(H0_63670)}), listed({Value(w_63669), Value(0.0)})})); f9779(t146647, ({ const Value t146645[] = {({ Value t146646 = G.PLASTER2_1285; element(t146646, Jmod(num(get(i_63658, NM(516), SITE(88379))), 4.0)); })}; call(mat5_63666, undefined, t146645, uint32_t(1)); }), c2_63660, X_63664, m3_63663, y_63665); });
(void)({ Value t146650 = ((form2_63671 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_63670 - 0.6))}), listed({Value((w_63669 / 2.0)), Value(((H0_63670 + (w_63669 * 0.2)) + 0.5))}), listed({Value((w_63669 + 1.0)), Value((H0_63670 - 0.6))}), listed({Value((w_63669 / 2.0)), Value(((H0_63670 + (w_63669 * 0.2)) - 0.5))})}) : ((form2_63671 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_63670 - 0.2))}), listed({Value(0.6), Value((H0_63670 + 2.6))}), listed({Value(2.4), Value((H0_63670 + 4.0))}), listed({Value((w_63669 - 2.4)), Value((H0_63670 + 4.0))}), listed({Value((w_63669 - 0.6)), Value((H0_63670 + 2.6))}), listed({Value((w_63669 + 0.5)), Value((H0_63670 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_63670 - 0.2))}), listed({Value(1.6), Value((H0_63670 + 3.4))}), listed({Value((w_63669 - 1.6)), Value((H0_63670 + 3.4))}), listed({Value((w_63669 + 0.8)), Value((H0_63670 - 0.2))})}))); f9779(t146650, (less(get(K2_63657, NM(559), SITE(88380)), Value(0.3), 1) ? ({ const Value t146648[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63666, undefined, t146648, uint32_t(1)); }) : ({ const Value t146649[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_63666, undefined, t146649, uint32_t(1)); })), c2_63660, X_63664, m3_63663, y_63665); });
(void)({ Value t146652 = listed({listed({Value(w_63669), Value(0.0)}), listed({Value(w_63669), Value(3.2)}), listed({Value((w_63669 + 7.0)), Value(3.2)}), listed({Value((w_63669 + 7.0)), Value(0.0)})}); f9779(t146652, ({ const Value t146651[] = {side8_63672}; call(mat5_63666, undefined, t146651, uint32_t(1)); }), c2_63660, X_63664, m3_63663, y_63665); });
{ double f3_63680 = 0.0;
for (; (f3_63680 < nf_63668); (f3_63680 = (f3_63680 + 1.0))) {
{ double e_63681 = 0.0;
for (; (e_63681 < nw_63667); (e_63681 = (e_63681 + 1.0))) {
{
(void)({ const Value t146665 = ({ const Value t146655[] = {({ const Value t146656[] = {K2_63657, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t146657 = L5_63662; ({ const Value t146658[] = {({ const Value t146659 = T6_63659; ({ const Value t146660[] = {Value(4.0), Value(({ double t146661 = (e_63681 * 3.0); (t146661 + f3_63680); }))}; invoke(t146659, NM(61), SITE(88381), t146660, uint32_t(2)); }); }), ({ const Value t146662 = T6_63659; ({ const Value t146663[] = {Value(14.0), Value(({ double t146664 = (e_63681 * 3.0); (t146664 + f3_63680); }))}; invoke(t146662, NM(61), SITE(88382), t146663, uint32_t(2)); }); })}; invoke(t146657, NM(154), SITE(88383), t146658, uint32_t(2)); }); }))))}; call(G.lamp2_1290, undefined, t146656, uint32_t(3)); })}; call(css12_63661, undefined, t146655, uint32_t(1)); }); set(c2_63660, NM(27), t146665, SITE(88384)); t146665; });
(void)({ const Value t146666 = c2_63660; ({ const Value t146667[] = {add(X_63664, Value(((1.2 + (e_63681 * 2.9)) * num(m3_63663)))), Value((num(y_63665) - ((2.2 + (f3_63680 * 2.6)) * num(m3_63663)))), Value((1.0 * num(m3_63663))), Value((1.3 * num(m3_63663)))}; invoke(t146666, NM(46), SITE(88385), t146667, uint32_t(4)); }); });
(void)({ const Value t146669 = ({ const Value t146668[] = {shut3_63673}; call(mat5_63666, undefined, t146668, uint32_t(1)); }); set(c2_63660, NM(27), t146669, SITE(88386)); t146669; });
(void)({ const Value t146670 = c2_63660; ({ const Value t146671[] = {add(X_63664, Value(((0.75 + (e_63681 * 2.9)) * num(m3_63663)))), Value((num(y_63665) - ((2.2 + (f3_63680 * 2.6)) * num(m3_63663)))), Value((0.38 * num(m3_63663))), Value((1.3 * num(m3_63663)))}; invoke(t146670, NM(46), SITE(88387), t146671, uint32_t(4)); }); });
(void)({ const Value t146672 = c2_63660; ({ const Value t146673[] = {add(X_63664, Value(((2.27 + (e_63681 * 2.9)) * num(m3_63663)))), Value((num(y_63665) - ((2.2 + (f3_63680 * 2.6)) * num(m3_63663)))), Value((0.38 * num(m3_63663))), Value((1.3 * num(m3_63663)))}; invoke(t146672, NM(46), SITE(88388), t146673, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t146676 = ({ const Value t146674 = K2_63657; ({ const Value t146675[] = {Value(Jmin(15.0, (1.9 * num(m3_63663)))), Value(700.0)}; invoke(t146674, NM(514), SITE(88389), t146675, uint32_t(2)); }); }); set(c2_63660, NM(26), t146676, SITE(88390)); t146676; });
(void)({ const Value t146679 = (less(get(K2_63657, NM(559), SITE(88391)), Value(0.3), 1) ? ({ const Value t146677[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_63666, undefined, t146677, uint32_t(1)); }) : ({ const Value t146678[] = {((form2_63671 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_63666, undefined, t146678, uint32_t(1)); })); set(c2_63660, NM(27), t146679, SITE(88392)); t146679; });
(void)({ const Value t146680 = TX(11); set(c2_63660, NM(31), t146680, SITE(88393)); t146680; });
(void)({ const Value t146681 = c2_63660; ({ const Value t146682[] = {({ Value t146683 = listed({TX(11675), TX(11676), TX(11677), TX(11678), TX(11679)}); element(t146683, Jmod(num(get(i_63658, NM(516), SITE(88394))), 5.0)); }), add(X_63664, Value(((w_63669 / 2.0) * num(m3_63663)))), Value((num(y_63665) - (((form2_63671 == 1.0) ? (H0_63670 - 0.1) : (H0_63670 + 0.8)) * num(m3_63663))))}; invoke(t146681, NM(33), SITE(88395), t146682, uint32_t(3)); }); });
(void)({ const Value t146684 = TX(13); set(c2_63660, NM(31), t146684, SITE(88396)); t146684; });
(void)({ const Value t146686 = ({ const Value t146685[] = {G.WARM6_1283, Value((0.25 + (0.6 * num(get(L5_63662, NM(65), SITE(88397))))))}; call(css12_63661, undefined, t146685, uint32_t(2)); }); set(c2_63660, NM(27), t146686, SITE(88398)); t146686; });
(void)({ const Value t146687 = c2_63660; ({ const Value t146688[] = {add(X_63664, Value(((w_63669 + 1.0) * num(m3_63663)))), Value((num(y_63665) - (2.5 * num(m3_63663)))), Value((5.0 * num(m3_63663))), Value((1.5 * num(m3_63663)))}; invoke(t146687, NM(46), SITE(88399), t146688, uint32_t(4)); }); });
(void)({ double t146689 = (num(X_63664) - (3.0 * num(m3_63663))); f535(K2_63657, Value(t146689), y_63665, m3_63663, 8.0, get(i_63658, NM(516), SITE(88400))); });
(void)({ double t146690 = (num(X_63664) - (5.5 * num(m3_63663))); f535(K2_63657, Value(t146690), y_63665, m3_63663, 8.0, add(get(i_63658, NM(516), SITE(88401)), Value(1.0))); });
if (less(get(K2_63657, NM(559), SITE(88402)), Value(0.6), 0)) {
{
Value P15_63682 = get(get(get(get(K2_63657, NM(515), SITE(88403)), NM(104), SITE(88404)), NM(843), SITE(88405)), NM(193), SITE(88406)); Value H7_63683 = Value(function(w9781, "H7", 1, {K2_63657, i_63658}, 2));
{ double e_63685 = 0.0;
for (; (e_63685 < 5.0); (e_63685 = (e_63685 + 1.0))) {
{
Value k_63686 = ({ Value t146693 = listed({TX(1741), TX(259), TX(138), TX(187), TX(2166)}); element(t146693, Jmod(num(({ double t146692 = e_63685; add(Value(t146692), get(i_63658, NM(516), SITE(88407))); })), 5.0)); });
if (!equal(k_63686, TX(2166))) {
(void)({ const Value t146694 = K2_63657; ({ const Value t146695[] = {made(SHAPE(521), {k_63686, ({ Value t146696 = add(get(i_63658, NM(103), SITE(88408)), Value(11.0)); add(t146696, Value((e_63685 * 5.6))); }), Value((truthy(double(i32(e_63685) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P15_63682, ({ Value t146698 = ({ double t146697 = (e_63685 * 5.0); add(Value(t146697), get(i_63658, NM(516), SITE(88409))); }); Jmod(num(t146698), num(lengthOf(P15_63682, SITE(88410)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_63658, NM(522), SITE(88411))) - 3.0)), H7_63683}; invoke(t146694, NM(1604), SITE(88412), t146695, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_63687 = 0.0;
for (; (e_63687 < 6.0); (e_63687 = (e_63687 + 1.0))) {
if (({ Value t146702 = get(L5_63662, NM(577), SITE(88413)); less(t146702, Value(((-1.0) - (5.0 * num(({ const Value t146700 = T6_63659; ({ const Value t146701[] = {Value(8.0), Value(e_63687)}; invoke(t146700, NM(61), SITE(88414), t146701, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_63688 = ({ const Value t146703[] = {K2_63657, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t146704 = T6_63659; ({ const Value t146705[] = {Value(9.0), Value(e_63687)}; invoke(t146704, NM(61), SITE(88415), t146705, uint32_t(2)); }); })) * 2.0))}; call(G.loop_1291, undefined, t146703, uint32_t(5)); });
(void)({ const Value t146706 = K2_63657; ({ const Value t146707[] = {({ Value t146709 = ({ Value t146708 = add(get(i_63658, NM(103), SITE(88416)), Value(2.0)); add(t146708, Value((e_63687 * 5.0))); }); add(t146709, (truthy(double(i32(e_63687) & i32(1.0))) ? get(a2_63688, NM(7), SITE(88417)) : Value(0.0))); }), Value((num(get(i_63658, NM(522), SITE(88418))) - 4.2)), ({ Obj* t146710 = object(6); copyInto(t146710, ({ const Value t146711 = K2_63657; ({ const Value t146712[] = {({ Value t146713 = get(i_63658, NM(516), SITE(88419)); add(t146713, Value(e_63687)); })}; invoke(t146711, NM(578), SITE(88420), t146712, uint32_t(1)); }); })); t146710->put(NM(370), get(a2_63688, NM(370), SITE(88421))); t146710->put(NM(784), (truthy(double(i32(e_63687) & i32(1.0))) ? Value(((num(get(a2_63688, NM(762), SITE(88422))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t146710->put(NM(361), (truthy(double(i32(e_63687) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t146714 = listed({TX(1078), TX(1079), TX(636)}); element(t146714, Jmod(e_63687, 3.0)); }), TX(636)) ? TX(636) : TX(509)))); t146710->put(NM(84), ({ Value t146715 = listed({TX(1078), ({ 0.0; undefined; }), TX(1079)}); element(t146715, Jmod(e_63687, 3.0)); })); t146710->put(NM(297), Value(Jmod(e_63687, 3.0))); Value{t146710}; })}; invoke(t146706, NM(579), SITE(88423), t146707, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// tallship 44023
Value w9903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64600 = c[0]; Value i_64601 = c[1]; Value T6_64602 = c[2]; 
Value R6_64603 = ({ const Value t149525[] = {K2_64600}; call(G.river2_1313, undefined, t149525, uint32_t(1)); }); Value y_64604 = (truthy(R6_64603) ? ({ const Value t149526 = K2_64600; ({ const Value t149527[] = {get(R6_64603, NM(677), SITE(90418)), get(i_64601, NM(522), SITE(90419))}; invoke(t149526, NM(524), SITE(90420), t149527, uint32_t(2)); }); }) : get(T6_64602, NM(8), SITE(90421))); Value P15_64605 = ({ Value t149531 = ({ Obj* t149528 = object(2); copyInto(t149528, T6_64602); t149528->put(NM(8), y_64604); Value{t149528}; }); f419(K2_64600, t149531, made(SHAPE(273), {Value((less(({ const Value t149529 = T6_64602; ({ const Value t149530[] = {Value(1.0)}; invoke(t149529, NM(61), SITE(90422), t149530, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_64606 = (3.0 + (less(({ const Value t149532 = T6_64602; ({ const Value t149533[] = {Value(2.0)}; invoke(t149532, NM(61), SITE(90423), t149533, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__64607 = 46.0; Value q2_64608 = (less(({ const Value t149534 = T6_64602; ({ const Value t149535[] = {Value(3.0)}; invoke(t149534, NM(61), SITE(90424), t149535, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t149536 = P15_64605; ({ const Value t149537[] = {listed({listed({Value((-L__64607)), Value(5.6)}), listed({Value(((-L__64607) + 4.0)), Value(0.0)}), listed({Value((L__64607 - 7.0)), Value(0.0)}), listed({Value((L__64607 + 1.0)), Value(6.0)}), listed({Value((L__64607 + 1.0)), Value(7.0)}), listed({Value((-L__64607)), Value(6.6)})}), q2_64608}; invoke(t149536, NM(487), SITE(90425), t149537, uint32_t(2)); }); });
(void)({ const Value t149538 = P15_64605; ({ const Value t149539[] = {listed({listed({Value(((-L__64607) + 3.4)), Value(1.4)}), listed({Value(((-L__64607) + 4.0)), Value(0.0)}), listed({Value((L__64607 - 7.0)), Value(0.0)}), listed({Value((L__64607 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t149538, NM(487), SITE(90426), t149539, uint32_t(3)); }); });
(void)({ const Value t149540 = P15_64605; ({ const Value t149541[] = {listed({listed({listed({Value(L__64607), Value(6.6)}), listed({Value((L__64607 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T6_64602, NM(302), SITE(90427))))))}; invoke(t149540, NM(210), SITE(90428), t149541, uint32_t(3)); }); });
Value l_64609 = Value(array()); Value y__64610 = Value(array());
{ double e_64611 = 0.0;
for (; (e_64611 < n3_64606); (e_64611 = (e_64611 + 1.0))) {
{
double a2_64612 = ((L__64607 - 22.0) - ({ double t149544 = (e_64611 * ((L__64607 * 2.0) - 32.0)); (t149544 / ({ const double t149543 = (n3_64606 - 1.0); truthy(t149543) ? t149543 : 1.0; })); })); double h4_64613 = (44.0 - (5.0 * double((e_64611 == (n3_64606 - 1.0)))));
(void)({ const Value t149545 = l_64609; ({ const Value t149546[] = {listed({listed({Value(a2_64612), Value(6.0)}), listed({Value(a2_64612), Value(h4_64613)})})}; invoke(t149545, NM(2), SITE(90429), t149546, uint32_t(1)); }); });
if (((e_64611 < (n3_64606 - 1.0)) || (n3_64606 == 3.0))) {
for (Walk t149547(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t149547.next();) { Value b_64614 = t149547.now();
(void)({ const Value t149548 = y__64610; ({ const Value t149549[] = {listed({listed({Value(((a2_64612 - 10.0) + (num(b_64614) * 0.17))), b_64614}), listed({Value(((a2_64612 + 10.0) - (num(b_64614) * 0.17))), b_64614})})}; invoke(t149548, NM(2), SITE(90430), t149549, uint32_t(1)); }); });
}
}
(void)({ const Value t149550 = P15_64605; ({ const Value t149551[] = {listed({listed({listed({Value(a2_64612), Value(h4_64613)}), listed({Value((a2_64612 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_64612), Value(h4_64613)}), listed({Value((a2_64612 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_64612), Value((h4_64613 - 14.0))}), listed({Value((a2_64612 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_64612), Value((h4_64613 - 14.0))}), listed({Value((a2_64612 - 8.0)), Value(7.0)})})}), get(P15_64605, NM(190), SITE(90431)), Value(0.55)}; invoke(t149550, NM(210), SITE(90432), t149551, uint32_t(3)); }); });
}
} }
(void)({ const Value t149552 = P15_64605; ({ const Value t149553[] = {l_64609, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T6_64602, NM(302), SITE(90433))))))}; invoke(t149552, NM(210), SITE(90434), t149553, uint32_t(3)); }); });
(void)({ const Value t149554 = P15_64605; ({ const Value t149555[] = {y__64610, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T6_64602, NM(302), SITE(90435))))))}; invoke(t149554, NM(210), SITE(90436), t149555, uint32_t(3)); }); });
(void)({ const Value t149556 = P15_64605; ({ const Value t149557[] = {Value(((-L__64607) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t149556, NM(488), SITE(90437), t149557, uint32_t(5)); }); });
(void)({ const Value t149558 = P15_64605; ({ const Value t149559[] = {Value(((-L__64607) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_64601, NM(516), SITE(90438)), made(SHAPE(514), {Value(1.0)})}; invoke(t149558, NM(495), SITE(90439), t149559, uint32_t(10)); }); });
{ double e_64615 = 0.0;
for (; (e_64615 <= 22.0); (e_64615 = (e_64615 + 1.0))) {
{
double u_64616 = (e_64615 / 22.0);
(void)({ const Value t149561 = P15_64605; ({ const Value t149562[] = {({ const Value t149563[] = {Value((-L__64607)), Value((L__64607 + 15.0)), Value(u_64616)}; call(G.mix3_265, undefined, t149563, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_64616 - 0.5)))) + (3.0 * std::sin((e_64615 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t149564 = T6_64602; ({ const Value t149565[] = {Value(4.0)}; invoke(t149564, NM(61), SITE(90440), t149565, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t149561, NM(133), SITE(90441), t149562, uint32_t(5)); }); });
}
} }
(void)({ const Value t149566[] = {K2_64600, P15_64605, Value((-L__64607)), Value(L__64607), Value(2.0)}; call(G.mirror3_1042, undefined, t149566, uint32_t(5)); });
return undefined;
}
// tr 45148
Value f9987(double b0_65301, double b1_65302, double w_65291, Value c2_65282, Value p_65288, Value m3_65286) { 

(void)({ const Value t151620 = c2_65282; invoke(t151620, NM(119), SITE(91675), nullptr, uint32_t(0)); });
(void)({ const Value t151621 = c2_65282; ({ const Value t151622[] = {Value(({ Value t151623 = get(p_65288, NM(7), SITE(91676)); (num(t151623) - f9988(b0_65301, w_65291)); })), Value(({ Value t151624 = get(p_65288, NM(8), SITE(91677)); (num(t151624) - (b0_65301 * num(m3_65286))); }))}; invoke(t151621, NM(326), SITE(91678), t151622, uint32_t(2)); }); });
(void)({ const Value t151625 = c2_65282; ({ const Value t151626[] = {Value(({ Value t151627 = get(p_65288, NM(7), SITE(91679)); (num(t151627) - f9988(b1_65302, w_65291)); })), Value(({ Value t151628 = get(p_65288, NM(8), SITE(91680)); (num(t151628) - (b1_65302 * num(m3_65286))); }))}; invoke(t151625, NM(276), SITE(91681), t151626, uint32_t(2)); }); });
(void)({ const Value t151629 = c2_65282; ({ const Value t151630[] = {({ Value t151631 = get(p_65288, NM(7), SITE(91682)); add(t151631, Value(f9988(b1_65302, w_65291))); }), Value(({ Value t151632 = get(p_65288, NM(8), SITE(91683)); (num(t151632) - (b1_65302 * num(m3_65286))); }))}; invoke(t151629, NM(276), SITE(91684), t151630, uint32_t(2)); }); });
(void)({ const Value t151633 = c2_65282; ({ const Value t151634[] = {({ Value t151635 = get(p_65288, NM(7), SITE(91685)); add(t151635, Value(f9988(b0_65301, w_65291))); }), Value(({ Value t151636 = get(p_65288, NM(8), SITE(91686)); (num(t151636) - (b0_65301 * num(m3_65286))); }))}; invoke(t151633, NM(276), SITE(91687), t151634, uint32_t(2)); }); });
(void)({ const Value t151637 = c2_65282; invoke(t151637, NM(277), SITE(91688), nullptr, uint32_t(0)); });
(void)({ const Value t151638 = c2_65282; invoke(t151638, NM(204), SITE(91689), nullptr, uint32_t(0)); });
return undefined;
}
// stacks 45203
Value w9993(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65336 = c[0]; Value r4_65337 = c[1]; Value s2_65338 = c[2]; 
{ double e_65341 = 0.0;
for (; (e_65341 < 7.0); (e_65341 = (e_65341 + 1.0))) {
{
double a3_65342 = ((-46.0) + (e_65341 * 13.0)); double n3_65343 = (1.0 + double(i32((num(({ const Value t151693[] = {s2_65338, Value(e_65341)}; call(G.hash_268, undefined, t151693, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_65344 = 0.0;
for (; (u_65344 < n3_65343); (u_65344 = (u_65344 + 1.0))) {
(void)({ const Value t151695 = P15_65336; ({ const Value t151696[] = {Value(a3_65342), Value(((u_65344 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t151698 = G.BOXES_1339; element(t151698, double(i32((num(({ const Value t151697[] = {s2_65338, Value(e_65341), Value((u_65344 + 1.0))}; call(G.hash_268, undefined, t151697, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t151695, NM(488), SITE(91704), t151696, uint32_t(5)); }); });
} }
}
} }
Value q2_65339 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_65340 = ((-20.0) + (40.0 * num(({ const Value t151699[] = {Value(2.0)}; call(r4_65337, undefined, t151699, uint32_t(1)); }))));
(void)({ const Value t151700 = P15_65336; ({ const Value t151701[] = {listed({listed({listed({Value(a2_65340), Value(0.0)}), listed({Value(a2_65340), Value(21.0)})}), listed({listed({Value((a2_65340 + 27.0)), Value(0.0)}), listed({Value((a2_65340 + 27.0)), Value(21.0)})})}), q2_65339, Value(Jmax(1.2, (1.4 * num(get(P15_65336, NM(302), SITE(91705))))))}; invoke(t151700, NM(210), SITE(91706), t151701, uint32_t(3)); }); });
(void)({ Value t151703; t151703 = ({ const Value t151704 = P15_65336; const Value t151705 = get(t151704, NM(489), SITE(91707)); if (t151705.none()) goto L151702; ({ const Value t151706[] = {Value((a2_65340 - 3.0)), Value(22.0), Value((a2_65340 + 30.0)), Value(22.0), Value(2.4), q2_65339}; call(t151705, t151704, t151706, uint32_t(6)); }); }); L151702: t151703; });
(void)({ const Value t151707 = P15_65336; ({ const Value t151708[] = {Value((a2_65340 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t151707, NM(488), SITE(91708), t151708, uint32_t(5)); }); });
(void)({ const Value t151709 = P15_65336; ({ const Value t151710[] = {Value((a2_65340 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t151709, NM(133), SITE(91709), t151710, uint32_t(4)); }); });
return undefined;
}
// hall 45246
Value w9998(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65370 = c[0]; Value r4_65371 = c[1]; Value s2_65372 = c[2]; 
(void)({ const Value t151758 = P15_65370; ({ const Value t151759[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t151761 = G.BRICKS_1338; element(t151761, double(i32((num(({ const Value t151760[] = {Value(2.0)}; call(r4_65371, undefined, t151760, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t151758, NM(488), SITE(91728), t151759, uint32_t(5)); }); });
(void)({ const Value t151762 = P15_65370; ({ const Value t151763[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_65372, made(SHAPE(511), {Value(1.0), Value(0.4)})}; invoke(t151762, NM(495), SITE(91729), t151763, uint32_t(10)); }); });
(void)({ const Value t151764 = P15_65370; ({ const Value t151765[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t151764, NM(488), SITE(91730), t151765, uint32_t(5)); }); });
if (less(({ const Value t151766[] = {Value(3.0)}; call(r4_65371, undefined, t151766, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t151767 = P15_65370; ({ const Value t151768[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P15_65370, NM(302), SITE(91731))))))}; invoke(t151767, NM(210), SITE(91732), t151768, uint32_t(3)); }); });
(void)({ const Value t151769 = P15_65370; ({ const Value t151770[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t151769, NM(349), SITE(91733), t151770, uint32_t(4)); }); });
(void)({ const Value t151771 = P15_65370; ({ const Value t151772[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t151771, NM(210), SITE(91734), t151772, uint32_t(3)); }); });
}
} else {
(void)({ const Value t151773 = P15_65370; ({ const Value t151774[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t151773, NM(496), SITE(91735), t151774, uint32_t(6)); }); });
}
return undefined;
}
// shade3 45468
Value w10026(const Call& c) { (void)c;     Value sd_65502 = c[0]; Value e_65503 = c[1]; Value n3_65504 = c[2]; 
double v_65506 = f10027(e_65503, sd_65502, n3_65504);
return Value(((v_65506 == f10027(Value((num(e_65503) - 1.0)), sd_65502, n3_65504)) ? Jmod((v_65506 + 1.0), num(n3_65504)) : v_65506));
}
// function 46917
Value w10135(const Call& c) { (void)c;     Value a2_66015 = c[0]; 
return listed({listed({a2_66015, Value(0.0)}), listed({a2_66015, Value(1.1)})});
}
// policeAt 48330
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value w_66192 = c[0]; Value s2_66193 = c[1]; 
return (equal(get(get(w_66192, NM(104), SITE(92949)), NM(80), SITE(92950)), TX(56)) ? ({ Value t153659 = made(SHAPE(1597), {TX(738), TX(741)}); element(t153659, ({ const Value t153658[] = {w_66192, s2_66193}; call(G.kitAt_1434, undefined, t153658, uint32_t(2)); })); }) : ({ 0.0; undefined; }));
}
// lift 49134
Value w10274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_66556 = c[0]; Value X_66557 = c[1]; Value side8_66558 = c[2]; Value d_66559 = c[3]; 
if (less(d_66559, Value(0.0), 2)) {
return Value(0.0);
}
Value q2_66560 = ({ const Value t154402 = self; ({ const Value t154403[] = {M7_66556, X_66557}; invoke(t154402, NM(1734), SITE(93481), t154403, uint32_t(2)); }); });
if (!truthy(q2_66560)) {
return Value(0.0);
}
Value O2_66561 = get(q2_66560, NM(137), SITE(93482)); Value u_66562 = ({ const Value t154404[] = {Value(((num(X_66557) - (std::floor((num(X_66557) / 100.0)) * 100.0)) / 10.0)), Value(0.0), Value((G.ROWS2_1525 - 1.001))}; call(G.clamp6_1530, undefined, t154404, uint32_t(3)); }); double i_66563 = std::floor(num(u_66562)); double f3_66564 = (num(u_66562) - i_66563); double E2_66565 = ({ double t154405 = (G.ROWS2_1525 * 2.0); (t154405 * G.COLS_1526); }); double far8_66566 = (less(side8_66558, Value(0.0), 1) ? ({ double t154406 = (num(element(O2_66561, (E2_66565 + i_66563))) * (1.0 - f3_66564)); (t154406 + (num(element(O2_66561, ((E2_66565 + i_66563) + 1.0))) * f3_66564)); }) : 0.0); Value v_66567 = ({ const Value t154407[] = {Value(({ double t154408 = (num(d_66559) - far8_66566); (t154408 / G.STEP2_1527); })), Value(0.0), Value((G.COLS_1526 - 1.001))}; call(G.clamp6_1530, undefined, t154407, uint32_t(3)); }); double j_66568 = std::floor(num(v_66567)); double g_66569 = (num(v_66567) - j_66568); double n3_66570 = (less(side8_66558, Value(0.0), 0) ? 0.0 : G.COLS_1526);
if (less(d_66559, Value(far8_66566), 2)) {
return Value(0.0);
}

return Value(({ double t154411 = (({ double t154409 = (num(f10275(i_66563, j_66568, O2_66561, n3_66570)) * (1.0 - g_66569)); (t154409 + (num(f10275(i_66563, (j_66568 + 1.0), O2_66561, n3_66570)) * g_66569)); }) * (1.0 - f3_66564)); (t154411 + (({ double t154410 = (num(f10275((i_66563 + 1.0), j_66568, O2_66561, n3_66570)) * (1.0 - g_66569)); (t154410 + (num(f10275((i_66563 + 1.0), (j_66568 + 1.0), O2_66561, n3_66570)) * g_66569)); }) * f3_66564)); }));
}
// constructor 49592
Value w10298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66720 = c[0]; Value at19_66721 = c[1]; Value hole5_66722 = c[2]; 
const Value t154639 = K2_66720; needObject(t154639); Value near14_66723 = get(t154639, NM(450), SITE(93617)); Value world_66724 = get(t154639, NM(515), SITE(93618)); Value l_66725 = Value(array());
(void)({ const Value t154640 = K2_66720; set(self, NM(1204), t154640, SITE(93619)); t154640; });
(void)({ const Value t154641 = at19_66721; set(self, NM(81), t154641, SITE(93620)); t154641; });
(void)({ const Value t154644 = ({ const Value t154643 = ({ Value t154642 = G.LOOK2_1573; element(t154642, get(get(world_66724, NM(104), SITE(93621)), NM(80), SITE(93622))); }); truthy(t154643) ? t154643 : G.green_1572; }); set(self, NM(256), t154644, SITE(93623)); t154644; });
for (Walk t154645(near14_66723); t154645.next();) { Value t_66734 = t154645.now();
if ((equal(get(t_66734, NM(83), SITE(93624)), TX(486)) && !truthy(get(t_66734, NM(459), SITE(93625))))) {
{
Value a2_66735 = ({ Value t154646 = get(t_66734, NM(103), SITE(93626)); add(t154646, element(G.PAVED_992, 0.0)); }); double b_66736 = ({ Value t154647 = get(t_66734, NM(101), SITE(93627)); (num(t154647) - num(element(G.PAVED_992, 1.0))); });
if (((less(Value(b_66736), a2_66735, 1) && (b_66736 > (num(get(K2_66720, NM(613), SITE(93628))) - 90.0))) && less(a2_66735, add(get(K2_66720, NM(614), SITE(93629)), Value(90.0)), 0))) {
(void)({ const Value t154648 = l_66725; ({ const Value t154649[] = {listed({a2_66735, Value(b_66736)})}; invoke(t154648, NM(2), SITE(93630), t154649, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t154650 = l_66725; ({ const Value t154651[] = {Value(function(w10299, "", 2, {}, 2))}; invoke(t154650, NM(78), SITE(93631), t154651, uint32_t(1)); }); });
Box* R6_66726 = box(Value(array()));
for (Walk t154652(l_66725); t154652.next();) { Value q2_66739 = t154652.now();
{
Value e2_66740 = ({ Value t154653 = R6_66726->v; element(t154653, (num(lengthOf(R6_66726->v, SITE(93632))) - 1.0)); });
if (truthy(({ const Value t154655 = e2_66740; !truthy(t154655) ? t154655 : Value(({ Value t154654 = element(q2_66739, 0.0); less(t154654, add(element(e2_66740, 1.0), Value(1.0)), 2); })); }))) {
(void)({ const double t154657 = ({ Value t154656 = element(e2_66740, 1.0); Jmax(num(t154656), num(element(q2_66739, 1.0))); }); put(e2_66740, Value(1.0), Value(t154657)); t154657; });
} else {
(void)({ const Value t154658 = R6_66726->v; ({ const Value t154659[] = {({ Arr* t154660 = array(1); spread(t154660, q2_66739); Value{t154660}; })}; invoke(t154658, NM(2), SITE(93633), t154659, uint32_t(1)); }); });
}
}
}
Value cut3_66727 = Value(function(w10300, "cut3", 2, {Value(reinterpret_cast<uint64_t>(R6_66726), 0)}, 2));
for (Walk t154661(hole5_66722); t154661.next();) { Value q2_66746 = t154661.now();
(void)({ Arr* t154662 = array(1); spread(t154662, q2_66746); const Value t154662r = call(cut3_66727, undefined, t154662->a, uint32_t(t154662->n)); keep(t154662); t154662r; });
}
for (Walk t154663(near14_66723); t154663.next();) { Value i_66747 = t154663.now();
if (equal(get(i_66747, NM(83), SITE(93634)), TX(592))) {
(void)({ const Value t154664[] = {Value((num(get(i_66747, NM(103), SITE(93635))) - 1.0)), add(get(i_66747, NM(101), SITE(93636)), Value(1.0))}; call(cut3_66727, undefined, t154664, uint32_t(2)); });
}
}
(void)({ const Value t154665 = R6_66726->v; set(self, NM(329), t154665, SITE(93637)); t154665; });
(void)({ const Value t154670 = ({ const Value t154668 = ({ const Value t154666 = near14_66723; ({ const Value t154667[] = {Value(function(w10303, "", 1, {}, 2))}; invoke(t154666, NM(70), SITE(93638), t154667, uint32_t(1)); }); }); ({ const Value t154669[] = {Value(function(w10304, "", 1, {}, 2))}; invoke(t154668, NM(16), SITE(93639), t154669, uint32_t(1)); }); }); set(self, NM(98), t154670, SITE(93640)); t154670; });
(void)({ const Value t154675 = ({ const Value t154673 = ({ const Value t154671 = near14_66723; ({ const Value t154672[] = {Value(function(w10305, "", 1, {}, 2))}; invoke(t154671, NM(70), SITE(93641), t154672, uint32_t(1)); }); }); ({ const Value t154674[] = {Value(function(w10306, "", 1, {}, 2))}; invoke(t154673, NM(16), SITE(93642), t154674, uint32_t(1)); }); }); set(self, NM(1291), t154675, SITE(93643)); t154675; });
(void)({ const Value t154676 = get(world_66724, NM(516), SITE(93644)); set(self, NM(516), t154676, SITE(93645)); t154676; });
(void)({ const Value t154677 = Value(array()); set(self, NM(892), t154677, SITE(93646)); t154677; });
(void)({ const Value t154678 = Value(array()); set(self, NM(365), t154678, SITE(93647)); t154678; });
if (truthy(lengthOf(R6_66726->v, SITE(93648)))) {
{
double k_66752 = (std::floor(({ double t154679 = (num(get(K2_66720, NM(613), SITE(93649))) - 8.0); (t154679 / G.LOT_1570); })) - 1.0); double e2_66753 = (std::ceil(({ Value t154680 = add(get(K2_66720, NM(614), SITE(93650)), Value(8.0)); (num(t154680) / G.LOT_1570); })) + 1.0);
{ double i_66754 = k_66752;
for (; (i_66754 <= e2_66753); (i_66754 = (i_66754 + 1.0))) {
{
Value p_66755 = ({ const Value t154682 = self; ({ const Value t154683[] = {Value(i_66754)}; invoke(t154682, NM(1790), SITE(93651), t154683, uint32_t(1)); }); });
if (truthy(p_66755)) {
(void)({ const Value t154684 = get(self, NM(892), SITE(93652)); ({ const Value t154685[] = {p_66755}; invoke(t154684, NM(2), SITE(93653), t154685, uint32_t(1)); }); });
}
}
} }
{ double i_66756 = (std::floor(({ Value t154687 = get(K2_66720, NM(613), SITE(93654)); (num(t154687) / G.CELL6_1571); })) - 1.0);
for (; ({ double t154689 = ({ double t154688 = i_66756; (t154688 * G.CELL6_1571); }); less(Value(t154689), get(K2_66720, NM(614), SITE(93655)), 0); }); (i_66756 = (i_66756 + 1.0))) {
{
double a2_66757 = (({ double t154690 = i_66756; (t154690 * G.CELL6_1571); }) + 6.0); double b_66758 = (a2_66757 + 23.0);
if (truthy(({ const Value t154707 = ({ const Value t154704 = ({ const Value t154698 = ({ const Value t154695 = ({ const Value t154691 = get(self, NM(329), SITE(93656)); ({ const Value t154692[] = {Value(function(w10307, "", 1, {Value(a2_66757), Value(b_66758)}, 2))}; invoke(t154691, NM(73), SITE(93657), t154692, uint32_t(1)); }); }); !truthy(t154695) ? t154695 : Value(!truthy(({ const Value t154693 = get(self, NM(98), SITE(93658)); ({ const Value t154694[] = {Value(function(w10308, "", 1, {Value(a2_66757), Value(b_66758)}, 2))}; invoke(t154693, NM(73), SITE(93659), t154694, uint32_t(1)); }); }))); }); !truthy(t154698) ? t154698 : Value(!truthy(({ const Value t154696 = get(self, NM(1291), SITE(93660)); ({ const Value t154697[] = {Value(function(w10309, "", 1, {Value(b_66758), Value(a2_66757)}, 2))}; invoke(t154696, NM(73), SITE(93661), t154697, uint32_t(1)); }); }))); }); !truthy(t154704) ? t154704 : ({ const bool t154703 = less(({ const Value t154699[] = {get(self, NM(516), SITE(93662)), Value(1421.0), Value(i_66756)}; call(G.hash_268, undefined, t154699, uint32_t(3)); }), Value(0.6), 0); t154703 ? Value(t154703) : ({ const Value t154702 = get(world_66724, NM(104), SITE(93663)); !truthy(t154702) ? t154702 : ({ const Value t154700 = K2_66720; ({ const Value t154701[] = {Value(a2_66757), Value(b_66758)}; invoke(t154700, NM(1594), SITE(93664), t154701, uint32_t(2)); }); }); }); }); }); !truthy(t154707) ? t154707 : Value(!less(get(({ const Value t154705 = world_66724; ({ const Value t154706[] = {Value(((a2_66757 + b_66758) / 2.0))}; invoke(t154705, NM(661), SITE(93665), t154706, uint32_t(1)); }); }), NM(740), SITE(93666)), Value(0.02), 1)); }))) {
(void)({ const Value t154708 = get(self, NM(365), SITE(93667)); ({ const Value t154709[] = {listed({Value(a2_66757), Value(b_66758)})}; invoke(t154708, NM(2), SITE(93668), t154709, uint32_t(1)); }); });
}
}
} }
}
}
Value M7_66728 = get(at19_66721, NM(1424), SITE(93669)); double z_66729 = ({ double t154713 = ({ Value t154711 = element(get(at19_66721, NM(556), SITE(93670)), 0.0); Value t154712 = ({ Value t154710 = get(at19_66721, NM(556), SITE(93671)); element(t154710, double(i32(num(M7_66728)) >> (u32(1.0) & 31))); }); Jmax(Jmax(num(t154711), num(t154712)), num(element(get(at19_66721, NM(556), SITE(93672)), M7_66728))); }); (t154713 - G.KERB2_1565); }); double e_66730 = ({ double t154714 = (1000.0 * num(add(Value(z_66729), get(K2_66720, NM(517), SITE(93673))))); (t154714 / num(get(K2_66720, NM(116), SITE(93674)))); }); Value x02_66731 = ({ const Value t154715 = K2_66720; ({ const Value t154716[] = {get(K2_66720, NM(103), SITE(93675)), Value(z_66729)}; invoke(t154715, NM(523), SITE(93676), t154716, uint32_t(2)); }); }); double L0_66732 = (({ Value t154717 = get(K2_66720, NM(103), SITE(93677)); (num(t154717) - (((num(x02_66731) - num(get(get(K2_66720, NM(488), SITE(93678)), NM(7), SITE(93679)))) * e_66730) / 1000.0)); }) - 2.0); Value L1_66733 = add(({ Value t154718 = get(K2_66720, NM(103), SITE(93680)); add(t154718, Value((((num(get(K2_66720, NM(526), SITE(93681))) - num(x02_66731)) * e_66730) / 1000.0))); }), Value(2.0));
(void)({ const double t154719 = Jmax(L0_66732, num(get(at19_66721, NM(613), SITE(93682)))); set(self, NM(60), Value(t154719), SITE(93683)); t154719; });
(void)({ const double t154721 = Jmin(num(L1_66733), num(({ Value t154720 = get(at19_66721, NM(613), SITE(93684)); add(t154720, Value((num(M7_66728) * num(get(at19_66721, NM(1422), SITE(93685)))))); }))); set(self, NM(129), Value(t154721), SITE(93686)); t154721; });
(void)({ const Value t154724 = ({ const Value t154722 = get(self, NM(892), SITE(93687)); ({ const Value t154723[] = {Value(function(w10310, "", 1, {self}, 2))}; invoke(t154722, NM(70), SITE(93688), t154723, uint32_t(1)); }); }); set(self, NM(892), t154724, SITE(93689)); t154724; });
(void)({ const Value t154727 = ({ const Value t154725 = get(self, NM(365), SITE(93690)); ({ const Value t154726[] = {Value(function(w10311, "", 1, {self}, 2))}; invoke(t154725, NM(70), SITE(93691), t154726, uint32_t(1)); }); }); set(self, NM(365), t154727, SITE(93692)); t154727; });
(void)({ const Value t154730 = ({ const Value t154728 = get(self, NM(892), SITE(93693)); ({ const Value t154729[] = {Value(function(w10312, "", 1, {}, 2))}; invoke(t154728, NM(73), SITE(93694), t154729, uint32_t(1)); }); }); set(self, NM(211), t154730, SITE(93695)); t154730; });
return self;
}
// mind 51581
Value w10462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67368 = c[0]; Value odd3_67369 = c[1]; Value back6_67370 = c[2]; Value town2_67371 = c[3]; 
if (truthy(({ const Value t155849 = ({ const Value t155846 = get(get(self, NM(807), SITE(94439)), NM(393), SITE(94440)); truthy(t155846) ? t155846 : ({ const Value t155845 = odd3_67369; !truthy(t155845) ? t155845 : get(get(self, NM(807), SITE(94441)), NM(2373), SITE(94442)); }); }); !truthy(t155849) ? t155849 : Value(!truthy(({ const Value t155847 = G.SILENT_1704; ({ const Value t155848[] = {get(o_67368, NM(152), SITE(94443))}; invoke(t155847, NM(84), SITE(94444), t155848, uint32_t(1)); }); }))); }))) {
return ({ const Value t155850 = self; ({ const Value t155851[] = {o_67368, odd3_67369}; invoke(t155850, NM(1100), SITE(94445), t155851, uint32_t(2)); }); });
}
Value q2_67372 = get(self, NM(1262), SITE(94446)); double p_67373 = ({ double t155853 = ({ Value t155852 = (truthy(odd3_67369) ? get(q2_67372, NM(2975), SITE(94447)) : get(q2_67372, NM(891), SITE(94448))); (num(t155852) * (less(get(o_67368, NM(370), SITE(94449)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t155853 * (truthy(town2_67371) ? 0.5 : 1.0)); });
(void)({ const double t155854 = 0.0; set(o_67368, NM(2976), Value(t155854), SITE(94450)); t155854; });
Value r4_67374 = ({ const Value t155855 = self; invoke(t155855, NM(1391), SITE(94451), nullptr, uint32_t(0)); });
if (({ Value t155857 = ({ const Value t155856 = self; invoke(t155856, NM(1391), SITE(94452), nullptr, uint32_t(0)); }); less(t155857, Value((truthy(odd3_67369) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t155859 = (0.7 + (0.5 * num(({ const Value t155858 = self; invoke(t155858, NM(1391), SITE(94453), nullptr, uint32_t(0)); })))); set(o_67368, NM(66), Value(t155859), SITE(94454)); t155859; });
}
if ((less(r4_67374, Value(p_67373), 1) || ({ Value t155860 = get(get(self, NM(807), SITE(94455)), NM(507), SITE(94456)); less(t155860, get(self, NM(2349), SITE(94457)), 0); }))) {
return undefined;
}
Value how_67375 = ({ const Value t155861[] = {get(q2_67372, NM(2090), SITE(94458)), ({ const Value t155862 = self; invoke(t155862, NM(1391), SITE(94459), nullptr, uint32_t(0)); })}; call(G.pickWay_1713, undefined, t155861, uint32_t(2)); });
if (truthy(({ const Value t155866 = ({ const Value t155864 = back6_67370; !truthy(t155864) ? t155864 : Value(({ Value t155863 = how_67375; equal(t155863, Value(G.TAP_1708)); })); }); !truthy(t155866) ? t155866 : Value(less(({ const Value t155865 = self; invoke(t155865, NM(1391), SITE(94460), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_67375 = Value(G.SHORT4_1709));
}
if (truthy(({ const Value t155867 = self; ({ const Value t155868[] = {o_67368, how_67375, (truthy(odd3_67369) ? (truthy(back6_67370) ? TX(11825) : TX(11826)) : TX(509))}; invoke(t155867, NM(2966), SITE(94461), t155868, uint32_t(3)); }); }))) {
{
(void)({ const double t155869 = 1.0; set(o_67368, NM(2976), Value(t155869), SITE(94462)); t155869; });
(void)({ const Value t155874 = ({ Value t155873 = get(get(self, NM(807), SITE(94463)), NM(507), SITE(94464)); add(t155873, ({ Arr* t155870 = array(2); spread(t155870, ({ const Value t155871 = get(q2_67372, NM(698), SITE(94465)); truthy(t155871) ? t155871 : listed({Value(15.0), Value(90.0)}); })); t155870->push(Value(Jpow(num(({ const Value t155872 = self; invoke(t155872, NM(1391), SITE(94466), nullptr, uint32_t(0)); })), 2.2))); const Value t155870r = call(G.mix3_265, undefined, t155870->a, uint32_t(t155870->n)); keep(t155870); t155870r; })); }); set(self, NM(2349), t155874, SITE(94467)); t155874; });
}
}
return undefined;
}
// badge 52110
Value w10505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67553 = c[0]; 
(void)({ const Value t156358 = global(NM(50), SITE(94989)); ({ const Value t156359[] = {o_67553, ({ const Value t156360[] = {get(get(self, NM(807), SITE(94990)), NM(807), SITE(94991)), ({ const Value t156361[] = {get(get(self, NM(807), SITE(94992)), NM(4), SITE(94993)), get(o_67553, NM(103), SITE(94994))}; call(G.policeAt_1441, undefined, t156361, uint32_t(2)); })}; call(G.cop_1733, undefined, t156360, uint32_t(2)); })}; invoke(t156358, NM(55), SITE(94995), t156359, uint32_t(2)); }); });
return undefined;
}
// aisle 52851
Value w10598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67938 = c[0]; Value v_67939 = c[1]; Value N8_67940 = c[2]; 
Value T6_67941 = get(self, NM(807), SITE(95988));
if (truthy(get(T6_67941, NM(3023), SITE(95989)))) {
return null;
}
bool need3_67942 = false;
double reach9_67943 = ((num(v_67939) * 5.5) + 30.0);
for (Walk t157331(get(T6_67941, NM(117), SITE(95990))); t157331.next();) { Value o_67944 = t157331.now();
{
if (truthy(({ const Value t157332 = get(o_67944, NM(757), SITE(95991)); truthy(t157332) ? t157332 : Value(less(get(o_67944, NM(370), SITE(95992)), Value(0.0), 0)); }))) {
continue;
}
double d_67945 = (num(get(o_67944, NM(103), SITE(95993))) - num(s2_67938));
if (((d_67945 < (((-num(({ Value t157333 = get(o_67944, NM(85), SITE(95994)); add(t157333, get(T6_67941, NM(85), SITE(95995))); }))) / 2.0) - 1.0)) || (d_67945 > reach9_67943))) {
continue;
}
double slow5_67946 = (num(v_67939) - num(get(o_67944, NM(296), SITE(95996))));
if (((slow5_67946 < 2.5) || !truthy(({ const Value t157341 = ({ const Value t157337 = ({ const bool t157334 = less(get(o_67944, NM(296), SITE(95997)), Value(2.5), 0); t157334 ? Value(t157334) : get(o_67944, NM(1579), SITE(95998)); }); truthy(t157337) ? t157337 : ({ const bool t157336 = ({ Value t157335 = get(o_67944, NM(2222), SITE(95999)); !equal(t157335, ({ 0.0; undefined; })); }); !t157336 ? Value(t157336) : get(o_67944, NM(20), SITE(96000)); }); }); truthy(t157341) ? t157341 : ({ const bool t157340 = less(get(o_67944, NM(296), SITE(96001)), Value(9.0), 0); !t157340 ? Value(t157340) : ({ const Value t157338 = get(T6_67941, NM(117), SITE(96002)); ({ const Value t157339[] = {Value(function(w10599, "", 1, {o_67944}, 2))}; invoke(t157338, NM(73), SITE(96003), t157339, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_67947 = ((d_67945 - (num(({ Value t157342 = get(o_67944, NM(85), SITE(96004)); add(t157342, get(T6_67941, NM(85), SITE(96005))); })) / 2.0)) / slow5_67946);
if ((t_67947 > 5.5)) {
continue;
}
if (((less(N8_67940, Value(1.0), 1) && !truthy(({ const Value t157343 = get(T6_67941, NM(117), SITE(96006)); ({ const Value t157344[] = {Value(function(w10600, "", 1, {o_67944, v_67939}, 2))}; invoke(t157343, NM(73), SITE(96007), t157344, uint32_t(1)); }); }))) && less(get(o_67944, NM(81), SITE(96008)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t157345 = true; set(o_67944, NM(20), Value(t157345), SITE(96009)); t157345; });
(void)({ const Value t157347 = (truthy(({ const bool t157346 = less(get(o_67944, NM(81), SITE(96011)), Value(0.55), 1); t157346 ? Value(t157346) : get(o_67944, NM(753), SITE(96012)); })) ? add(get(o_67944, NM(753), SITE(96010)), Value(0.3)) : Value((less(N8_67940, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_67944, NM(2222), t157347, SITE(96013)); t157347; });
(void)({ const double t157348 = 1.2; set(o_67944, NM(3007), Value(t157348), SITE(96014)); t157348; });
if ((t_67947 < 3.0)) {
(void)(need3_67942 = true);
}
}
}
if (!need3_67942) {
return null;
}
({ const Value t157349 = get(self, NM(1973), SITE(96015)); const Value t157351 = get(t157349, NM(1171), SITE(96016)); const double t157352 = (num(t157351) + 1.0); set(t157349, NM(1171), Value(t157352), SITE(96017)); t157352; });
for (Walk t157353(get(T6_67941, NM(117), SITE(96018))); t157353.next();) { Value o_67950 = t157353.now();
if (((((less(get(o_67950, NM(370), SITE(96019)), Value(0.0), 0) && !truthy(get(o_67950, NM(757), SITE(96020)))) && ({ Value t157354 = get(o_67950, NM(103), SITE(96021)); less(t157354, Value((num(s2_67938) - 4.0)), 1); })) && ((num(get(o_67950, NM(103), SITE(96022))) - num(s2_67938)) < reach9_67943)) && equal(N8_67940, Value(1.0)))) {
{
(void)({ const double t157356 = Jmin(num(({ const Value t157355 = get(o_67950, NM(2222), SITE(96023)); !t157355.none() ? t157355 : Value(9.0); })), (-0.35)); set(o_67950, NM(2222), Value(t157356), SITE(96024)); t157356; });
(void)({ const double t157357 = 0.8; set(o_67950, NM(3007), Value(t157357), SITE(96025)); t157357; });
}
}
}
return Value((less(N8_67940, Value(1.0), 1) ? 0.5 : 0.47));
}
// others 53351
Value w10642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68158 = c[0]; Value W9_68159 = c[1]; Value but_68160 = c[2]; 
Value T6_68161 = get(self, NM(807), SITE(96549)); Value out10_68162 = Value(array());
for (Walk t157860(get(T6_68161, NM(117), SITE(96550))); t157860.next();) { Value q2_68163 = t157860.now();
{
if ((equal(q2_68163, o_68158) || equal(q2_68163, but_68160))) {
continue;
}
double d_68164 = ({ Value t157861 = get(q2_68163, NM(103), SITE(96551)); (num(t157861) - num(get(o_68158, NM(103), SITE(96552)))); });
if ((std::fabs(d_68164) > (40.0 + (num(({ Value t157862 = get(q2_68163, NM(296), SITE(96553)); add(t157862, get(o_68158, NM(296), SITE(96554))); })) * num(W9_68159))))) {
continue;
}
Value m3_68165 = ({ const Value t157863 = self; ({ const Value t157864[] = {o_68158, q2_68163, W9_68159}; invoke(t157863, NM(457), SITE(96555), t157864, uint32_t(3)); }); });
if (!truthy(m3_68165)) {
continue;
}
if (((({ Value t157865 = get(q2_68163, NM(370), SITE(96556)); equal(t157865, get(o_68158, NM(370), SITE(96557))); }) && !truthy(get(q2_68163, NM(757), SITE(96558)))) && less(element(m3_68165, 0.0), Value(0.0), 1))) {
{
double u_68169 = std::fabs(({ Value t157866 = get(q2_68163, NM(296), SITE(96559)); (num(t157866) - num(get(o_68158, NM(296), SITE(96560)))); }));
if (less(element(m3_68165, 0.0), Value((0.7 + (u_68169 / 9.0))), 1)) {
continue;
}
}
}
Value h4_68166 = ({ const Value t157867[] = {q2_68163}; call(G.halfOf_1802, undefined, t157867, uint32_t(1)); }); Value z0_68167 = ({ const Value t157870 = get(q2_68163, NM(224), SITE(96561)); !t157870.none() ? t157870 : ({ const Value t157868 = get(T6_68161, NM(4), SITE(96562)); ({ const Value t157869[] = {get(q2_68163, NM(103), SITE(96563)), get(q2_68163, NM(81), SITE(96564)), get(q2_68163, NM(370), SITE(96565))}; invoke(t157868, NM(522), SITE(96566), t157869, uint32_t(3)); }); }); }); Value z1_68168 = ({ const Value t157875 = get(q2_68163, NM(224), SITE(96567)); !t157875.none() ? t157875 : (truthy(({ const Value t157874 = get(q2_68163, NM(757), SITE(96573)); truthy(t157874) ? t157874 : Value(({ Value t157873 = get(q2_68163, NM(428), SITE(96574)); equal(t157873, ({ 0.0; undefined; })); })); })) ? z0_68167 : ({ const Value t157871 = get(T6_68161, NM(4), SITE(96568)); ({ const Value t157872[] = {get(q2_68163, NM(103), SITE(96569)), get(q2_68163, NM(428), SITE(96570)), get(q2_68163, NM(370), SITE(96571))}; invoke(t157871, NM(522), SITE(96572), t157872, uint32_t(3)); }); })); });
(void)({ const Value t157876 = out10_68162; ({ const Value t157877[] = {made(SHAPE(1654), {q2_68163, Value((Jmin(num(z0_68167), num(z1_68168)) - num(h4_68166))), add(Value(Jmax(num(z0_68167), num(z1_68168))), h4_68166), element(m3_68165, 0.0), element(m3_68165, 1.0)})}; invoke(t157876, NM(2), SITE(96575), t157877, uint32_t(1)); }); });
}
}
return out10_68162;
}
// ok2 54054
bool f10702(Value c3_68559, Value top3_68549, Value no_68548, Value me_68523) { 
if ((less(c3_68559, Value((-0.1)), 0) || less(c3_68559, top3_68549, 1))) {
return false;
}
{ double i_68560 = 0.0;
for (; ({ double t158926 = i_68560; less(Value(t158926), lengthOf(no_68548, SITE(97554)), 0); }); (void)(i_68560 = (i_68560 + 3.0))) {
{
if ((less(c3_68559, add(element(no_68548, i_68560), Value(0.000001)), 1) && less(c3_68559, Value((num(element(no_68548, (i_68560 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_68523, add(element(no_68548, i_68560), Value(0.05)), 2) && less(c3_68559, Value((num(element(no_68548, (i_68560 + 1.0))) - 0.000001)), 3)) && ({ Value t158927 = element(no_68548, (i_68560 + 2.0)); less(t158927, Value((((num(element(no_68548, (i_68560 + 1.0))) - num(me_68523)) / 1.6) + 0.15)), 0); })) || ((less(me_68523, Value((num(element(no_68548, (i_68560 + 1.0))) - 0.05)), 3) && less(c3_68559, add(element(no_68548, i_68560), Value(0.000001)), 2)) && ({ Value t158928 = element(no_68548, (i_68560 + 2.0)); less(t158928, Value((((num(me_68523) - num(element(no_68548, i_68560))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// waits 54135
Value w10709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68605 = c[0]; Value t_68606 = c[1]; 
return ({ const bool t158961 = (less(t_68606, ({ const Value t158956 = self; ({ const Value t158957[] = {o_68605}; invoke(t158956, NM(1771), SITE(97584), t158957, uint32_t(1)); }); }), 1) && less(t_68606, Value(13.0), 0)); !t158961 ? Value(t158961) : ({ const Value t158959 = o_68605; Value t158958 = get(t158959, NM(3058), SITE(97585)); if (t158958.none()) { t158958 = Value(less(({ const Value t158960 = get(self, NM(807), SITE(97587)); invoke(t158960, NM(1391), SITE(97588), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t158959, NM(3058), t158958, SITE(97586)); } t158958; }); });
}
// function 57077
Value w10921(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_69793 = c.fn->held_()[0]; const Value j_69738 = c.fn->held_()[1]; Box* i_69797 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_69798 = c[0]; 
return ({ const Value t162836[] = {get(self, NM(516), SITE(101904)), add(Value(({ double t162837 = (G.SALT_1908 + 100.0); (t162837 + (num(e_69793) * 12.0)); })), q2_69798), j_69738, i_69797->v}; call(G.hash_268, undefined, t162836, uint32_t(4)); });
}
// drip2 57220
Value w10945(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double S03_69742 = num(c.fn->held_()[0]); const Value pit3_69757 = c.fn->held_()[1]; const bool slabs2_69761 = truthy(c.fn->held_()[2]);  Value X_69943 = c[0]; Value o_69944 = c[1]; Value u_69945 = c[2]; Value i_69946 = c[3]; 
if (((less(X_69943, Value(S03_69742), 0) || less(X_69943, Value((S03_69742 + G.CELL8_1903)), 3)) || !truthy(get(({ const Value t163084 = self; ({ const Value t163085[] = {X_69943}; invoke(t163084, NM(256), SITE(101946), t163085, uint32_t(1)); }); }), NM(1723), SITE(101947))))) {
return undefined;
}
Value h4_69947 = Value(function(w10946, "h4", 1, {X_69943, i_69946, self}, 2)); double r4_69948 = (0.16 + (0.15 * num(({ const Value t163086[] = {Value(1.0)}; call(h4_69947, undefined, t163086, uint32_t(1)); }))));
if (less(({ const Value t163087[] = {Value(0.0)}; call(h4_69947, undefined, t163087, uint32_t(1)); }), u_69945, 0)) {
(void)({ const Value t163088[] = {Value(2.0), add(X_69943, Value((1.2 * (num(({ const Value t163089[] = {Value(2.0)}; call(h4_69947, undefined, t163089, uint32_t(1)); })) - 0.5)))), add(o_69944, Value(((num(({ const Value t163090[] = {Value(3.0)}; call(h4_69947, undefined, t163090, uint32_t(1)); })) - 0.5) * 0.34))), f10927(h4_69947, r4_69948, (1.5 + (1.4 * num(({ const Value t163091[] = {Value(4.0)}; call(h4_69947, undefined, t163091, uint32_t(1)); }))))), made(SHAPE(1491), {Value(((slabs2_69761 ? 1.15 : 0.95) * (0.7 + (0.3 * num(({ const Value t163092[] = {Value(5.0)}; call(h4_69947, undefined, t163092, uint32_t(1)); }))))))})}; call(pit3_69757, undefined, t163088, uint32_t(5)); });
}
return undefined;
}
// dome 61290
Value w11165(const Call& c) { (void)c;     Value s2_70565 = c[0]; 
Value n3_70566 = ({ const Value t164102 = ({ const Value t164101 = ({ const Value t164099 = s2_70565; ({ const Value t164100[] = {regex(TX(7215), "g")}; invoke(t164099, NM(309), SITE(102255), t164100, uint32_t(1)); }); }); truthy(t164101) ? t164101 : Value(array()); }); ({ const Value t164103[] = {global(NM(305), SITE(102256))}; invoke(t164102, NM(16), SITE(102257), t164103, uint32_t(1)); }); }); Value l_70567 = Value(array());
{ double i_70572 = 0.0;
for (; ({ double t164105 = (i_70572 + 1.0); less(Value(t164105), lengthOf(n3_70566, SITE(102258)), 0); }); (void)(i_70572 = (i_70572 + 2.0))) {
if (less(element(n3_70566, (i_70572 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t164106 = l_70567; ({ const Value t164107[] = {listed({element(n3_70566, i_70572), element(n3_70566, (i_70572 + 1.0))})}; invoke(t164106, NM(2), SITE(102259), t164107, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_70567, SITE(102260)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_70568 = ({ const Value t164108 = l_70567; ({ const Value t164109[] = {Value(function(w11166, "", 1, {}, 2))}; invoke(t164108, NM(16), SITE(102261), t164109, uint32_t(1)); }); }); Value b_70569 = ({ const Value t164110 = l_70567; ({ const Value t164111[] = {Value(function(w11167, "", 1, {}, 2))}; invoke(t164110, NM(16), SITE(102262), t164111, uint32_t(1)); }); }); double X_70570 = (num(({ Value t164116 = ({ const Value t164112 = global(NM(14), SITE(102263)); ({ Arr* t164113 = array(1); spread(t164113, a2_70568); const Value t164113r = invoke(t164112, NM(134), SITE(102264), t164113->a, uint32_t(t164113->n)); keep(t164113); t164113r; }); }); add(t164116, ({ const Value t164114 = global(NM(14), SITE(102265)); ({ Arr* t164115 = array(1); spread(t164115, a2_70568); const Value t164115r = invoke(t164114, NM(130), SITE(102266), t164115->a, uint32_t(t164115->n)); keep(t164115); t164115r; }); })); })) / 2.0); double Y_70571 = (num(({ Value t164121 = ({ const Value t164117 = global(NM(14), SITE(102267)); ({ Arr* t164118 = array(1); spread(t164118, b_70569); const Value t164118r = invoke(t164117, NM(134), SITE(102268), t164118->a, uint32_t(t164118->n)); keep(t164118); t164118r; }); }); add(t164121, ({ const Value t164119 = global(NM(14), SITE(102269)); ({ Arr* t164120 = array(1); spread(t164120, b_70569); const Value t164120r = invoke(t164119, NM(130), SITE(102270), t164120->a, uint32_t(t164120->n)); keep(t164120); t164120r; }); })); })) / 2.0);
return listed({Value(X_70570), Value(Y_70571), Value(((num(({ const Value t164122 = global(NM(14), SITE(102271)); ({ Arr* t164123 = array(1); spread(t164123, ({ const Value t164124 = l_70567; ({ const Value t164125[] = {Value(function(w11168, "", 1, {Value(X_70570), Value(Y_70571)}, 2))}; invoke(t164124, NM(16), SITE(102272), t164125, uint32_t(1)); }); })); const Value t164123r = invoke(t164122, NM(130), SITE(102273), t164123->a, uint32_t(t164123->n)); keep(t164123); t164123r; }); })) * 0.9) + 0.012))});
}
// front2 63056
Value w11275(const Call& c) { Globals& G = *now_; (void)c;     Value B14_71049 = c[0]; Value T6_71050 = c[1]; Value L5_71051 = c[2]; 
for (Walk t165594(L5_71051); t165594.next();) { const Value t165595 = listOf(t165594.now()); Value k_71052 = element(t165595, 0.0); Value x_71053 = element(t165595, 1.0);
{
if (equal(k_71052, TX(1813))) {
{
(void)({ const Value t165596 = B14_71049; ({ const Value t165597[] = {x_71053, Value(0.0), Value(1.3), Value(1.9), ({ const Value t165598 = T6_71050; ({ const Value t165599[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t165598, NM(892), SITE(103162), t165599, uint32_t(1)); }); })}; invoke(t165596, NM(120), SITE(103163), t165597, uint32_t(5)); }); });
(void)({ const Value t165600 = B14_71049; ({ const Value t165601[] = {add(x_71053, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t165602 = T6_71050; ({ const Value t165603[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t165602, NM(892), SITE(103164), t165603, uint32_t(1)); }); }), Value(false)}; invoke(t165600, NM(120), SITE(103165), t165601, uint32_t(6)); }); });
(void)({ const Value t165604 = B14_71049; ({ const Value t165605[] = {TX(11894), add(x_71053, Value(0.65)), Value(1.48), Value(0.3), TX(11908), Value(700.0), TX(11)}; invoke(t165604, NM(39), SITE(103166), t165605, uint32_t(7)); }); });
}
} else {
if (equal(k_71052, TX(5217))) {
{
(void)({ const Value t165606 = B14_71049; ({ const Value t165607[] = {x_71053, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t165606, NM(120), SITE(103167), t165607, uint32_t(5)); }); });
{ double e_71054 = 0.0;
for (; (e_71054 < 2.0); (e_71054 = (e_71054 + 1.0))) {
{ double q2_71055 = 0.0;
for (; (q2_71055 < 4.0); (q2_71055 = (q2_71055 + 1.0))) {
(void)({ const Value t165610 = B14_71049; ({ const Value t165611[] = {({ Value t165612 = add(x_71053, Value(0.08)); add(t165612, Value((q2_71055 * 0.35))); }), Value((0.06 + (e_71054 * 0.58))), Value(0.28), Value(0.46), ({ const Value t165613 = T6_71050; ({ const Value t165614[] = {(truthy(e_71054) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t165613, NM(892), SITE(103168), t165614, uint32_t(1)); }); }), Value(false)}; invoke(t165610, NM(120), SITE(103169), t165611, uint32_t(6)); }); });
} }
} }
(void)({ const Value t165615 = B14_71049; ({ const Value t165616[] = {listed({listed({listed({x_71053, Value(0.6)}), listed({add(x_71053, Value(1.5)), Value(0.6)})})})}; invoke(t165615, NM(210), SITE(103170), t165616, uint32_t(1)); }); });
}
} else {
if (equal(k_71052, TX(1094))) {
{
(void)({ const Value t165617 = B14_71049; ({ const Value t165618[] = {x_71053, Value(0.0), Value(0.8), Value(1.25), ({ const Value t165619 = T6_71050; ({ const Value t165620[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t165619, NM(892), SITE(103171), t165620, uint32_t(1)); }); })}; invoke(t165617, NM(120), SITE(103172), t165618, uint32_t(5)); }); });
{ double e_71056 = 0.0;
for (; (e_71056 < 3.0); (e_71056 = (e_71056 + 1.0))) {
(void)({ const Value t165622 = B14_71049; ({ const Value t165623[] = {add(x_71053, Value(0.08)), Value((0.18 + (e_71056 * 0.36))), Value(0.64), Value(0.28), ({ const Value t165624 = T6_71050; ({ const Value t165625[] = {(truthy(double(i32(e_71056) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t165624, NM(892), SITE(103173), t165625, uint32_t(1)); }); }), Value(false)}; invoke(t165622, NM(120), SITE(103174), t165623, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_71052, TX(11909))) {
{
(void)({ const Value t165626 = B14_71049; ({ const Value t165627[] = {x_71053, Value(0.0), Value(0.6), Value(0.38), ({ const Value t165628 = T6_71050; ({ const Value t165629[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t165628, NM(892), SITE(103175), t165629, uint32_t(1)); }); })}; invoke(t165626, NM(120), SITE(103176), t165627, uint32_t(5)); }); });
{ double q2_71057 = 0.0;
for (; (q2_71057 < 5.0); (q2_71057 = (q2_71057 + 1.0))) {
(void)({ const Value t165631 = B14_71049; ({ const Value t165632[] = {({ Value t165633 = add(x_71053, Value(0.05)); add(t165633, Value((q2_71057 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_71057) & i32(1.0))))), Value(0.1), ({ const Value t165634 = T6_71050; ({ const Value t165635[] = {(truthy(Jmod(q2_71057, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t165636 = T6_71050; ({ const Value t165637[] = {Value(80.0)}; invoke(t165636, NM(61), SITE(103177), t165637, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t165634, NM(892), SITE(103178), t165635, uint32_t(1)); }); })}; invoke(t165631, NM(349), SITE(103179), t165632, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_71052, TX(1737))) {
{
(void)({ const Value t165638 = B14_71049; ({ const Value t165639[] = {x_71053, Value(0.0), Value(0.42), Value(0.85), ({ const Value t165640 = T6_71050; ({ const Value t165641[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t165640, NM(892), SITE(103180), t165641, uint32_t(1)); }); })}; invoke(t165638, NM(120), SITE(103181), t165639, uint32_t(5)); }); });
(void)({ const Value t165642 = B14_71049; ({ const Value t165643[] = {Value((num(x_71053) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t165644 = T6_71050; ({ const Value t165645[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t165644, NM(892), SITE(103182), t165645, uint32_t(1)); }); })}; invoke(t165642, NM(120), SITE(103183), t165643, uint32_t(5)); }); });
}
} else {
if (equal(k_71052, TX(11910))) {
{
(void)({ const Value t165646 = B14_71049; ({ const Value t165647[] = {x_71053, Value(0.0), Value(0.95), Value(1.85), ({ const Value t165648 = T6_71050; ({ const Value t165649[] = {get(T6_71050, NM(1089), SITE(103184))}; invoke(t165648, NM(892), SITE(103185), t165649, uint32_t(1)); }); })}; invoke(t165646, NM(120), SITE(103186), t165647, uint32_t(5)); }); });
(void)({ const Value t165650 = B14_71049; ({ const Value t165651[] = {add(x_71053, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t165652 = T6_71050; ({ const Value t165653[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t165652, NM(892), SITE(103187), t165653, uint32_t(1)); }); }), Value(false)}; invoke(t165650, NM(120), SITE(103188), t165651, uint32_t(6)); }); });
{ double e_71058 = 0.0;
for (; (e_71058 < 3.0); (e_71058 = (e_71058 + 1.0))) {
{ double q2_71059 = 0.0;
for (; (q2_71059 < 3.0); (q2_71059 = (q2_71059 + 1.0))) {
(void)({ const Value t165656 = B14_71049; ({ const Value t165657[] = {({ Value t165658 = add(x_71053, Value(0.14)); add(t165658, Value((q2_71059 * 0.17))); }), Value((0.64 + (e_71058 * 0.33))), Value(0.11), Value(0.22), ({ const Value t165659 = T6_71050; ({ const Value t165660[] = {({ Value t165662 = G.GOODS2_2108; element(t165662, Jmod(({ double t165661 = (e_71058 * 3.0); (t165661 + q2_71059); }), 7.0)); })}; invoke(t165659, NM(892), SITE(103189), t165660, uint32_t(1)); }); }), Value(false)}; invoke(t165656, NM(120), SITE(103190), t165657, uint32_t(6)); }); });
} }
} }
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
// lookOf3 63591
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value world_71306 = c[0]; Value i_71307 = c[1]; 
return ({ const Value t166573 = ({ const Value t166572 = ({ const Value t166570 = ({ Value t166564; t166564 = ({ const Value t166565 = get(world_71306, NM(104), SITE(104112)); const Value t166566 = get(t166565, NM(2598), SITE(104113)); if (t166566.none()) goto L166563; ({ const Value t166567[] = {world_71306, i_71307}; call(t166566, t166565, t166567, uint32_t(2)); }); }); L166563: t166564; }); truthy(t166570) ? t166570 : ({ Value t166569 = G.HERE_2139; element(t166569, ({ const Value t166568[] = {world_71306, get(i_71307, NM(103), SITE(104114))}; call(G.peopleAt_1189, undefined, t166568, uint32_t(2)); })); }); }); truthy(t166572) ? t166572 : ({ Value t166571 = G.LOOK5_2136; element(t166571, get(get(world_71306, NM(104), SITE(104115)), NM(80), SITE(104116))); }); }); truthy(t166573) ? t166573 : get(G.LOOK5_2136, NM(816), SITE(104117)); });
}
// function 66624
Value w11389(const Call& c) { (void)c;   const Value Q6_71469 = c.fn->held_()[0];  Value a2_71477 = c[0]; Value i_71478 = c[1]; 
return ({ const Value t167328 = Value(function(w11390, "", 0, {a2_71477, Q6_71469, i_71478}, 0)); call(t167328, undefined, nullptr, uint32_t(0)); });
}
// function 68541
static Sleeper g11441(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71626 = c[0]; 
Value a2_71627 = ({ const Value t168292 = S44_71626; ({ const Value t168293[] = {({ const Value t168294 = S44_71626; ({ const Value t168295[] = {TX(1139), TX(1130), TX(1169)}; invoke(t168294, NM(1137), SITE(105379), t168295, uint32_t(3)); }); }), ({ const Value t168296 = S44_71626; ({ const Value t168297[] = {TX(13), TX(9)}; invoke(t168296, NM(1137), SITE(105380), t168297, uint32_t(2)); }); })}; invoke(t168292, NM(1138), SITE(105381), t168293, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168298 = a2_71627; ({ const Value t168299[] = {get(S44_71626, NM(7), SITE(105382)), get(S44_71626, NM(522), SITE(105383))}; invoke(t168298, NM(1136), SITE(105384), t168299, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168300 = a2_71627; ({ const Value t168301[] = {TX(1673), Value(3.2)}; invoke(t168300, NM(1140), SITE(105385), t168301, uint32_t(2)); }); })});
(void)({ const Value t168302 = a2_71627; ({ const Value t168303[] = {TX(1673), Value((-22.0))}; invoke(t168302, NM(1182), SITE(105386), t168303, uint32_t(2)); }); });
(void)({ const Value t168304 = TX(1672); set(a2_71627, NM(698), t168304, SITE(105387)); t168304; });
(void)(co_await Each{({ const Value t168305 = a2_71627; ({ const Value t168306[] = {TX(1083), Value(2.0)}; invoke(t168305, NM(1140), SITE(105388), t168306, uint32_t(2)); }); })});
(void)({ const Value t168307 = a2_71627; ({ const Value t168308[] = {TX(1465), Value((-24.0))}; invoke(t168307, NM(1182), SITE(105389), t168308, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168309 = a2_71627; ({ const Value t168310[] = {TX(1672), ({ const Value t168311 = S44_71626; ({ const Value t168312[] = {Value(20.0), Value(45.0)}; invoke(t168311, NM(126), SITE(105390), t168312, uint32_t(2)); }); })}; invoke(t168309, NM(1140), SITE(105391), t168310, uint32_t(2)); }); })});
if (truthy(({ const Value t168313 = S44_71626; ({ const Value t168314[] = {Value(0.5)}; invoke(t168313, NM(124), SITE(105392), t168314, uint32_t(1)); }); }))) {
{
Value f3_71628 = ({ const Value t168315 = S44_71626; ({ const Value t168316[] = {TX(1403)}; invoke(t168315, NM(1138), SITE(105393), t168316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168317 = f3_71628; ({ const Value t168318[] = {add(get(S44_71626, NM(7), SITE(105394)), Value(0.8)), get(S44_71626, NM(522), SITE(105395))}; invoke(t168317, NM(1136), SITE(105396), t168318, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168319 = f3_71628; ({ const Value t168320[] = {TX(929), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t168319, NM(1140), SITE(105397), t168320, uint32_t(3)); }); })});
(void)({ const Value t168321 = S44_71626; ({ const Value t168322[] = {TX(1416), Value((-20.0)), f3_71628}; invoke(t168321, NM(1122), SITE(105398), t168322, uint32_t(3)); }); });
(void)({ const Value t168323 = S44_71626; ({ const Value t168324[] = {({ const Value t168325 = f3_71628; ({ const Value t168326[] = {Value(0.0), made(SHAPE(282), {Value(true)})}; invoke(t168325, NM(143), SITE(105399), t168326, uint32_t(2)); }); })}; invoke(t168323, NM(453), SITE(105400), t168324, uint32_t(1)); }); });
(void)({ const double t168327 = 0.0; set(a2_71627, NM(698), Value(t168327), SITE(105401)); t168327; });
(void)(co_await Each{({ const Value t168328 = a2_71627; ({ const Value t168329[] = {TX(1083), Value(2.0)}; invoke(t168328, NM(1140), SITE(105402), t168329, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168330 = a2_71627; ({ const Value t168331[] = {TX(1446), Value(2.0)}; invoke(t168330, NM(1140), SITE(105403), t168331, uint32_t(2)); }); })});
}
}
(void)({ const double t168332 = 0.0; set(a2_71627, NM(698), Value(t168332), SITE(105404)); t168332; });
(void)({ const Value t168333 = TX(509); set(a2_71627, NM(361), t168333, SITE(105405)); t168333; });
(void)(co_await Each{({ const Value t168334 = a2_71627; ({ const Value t168335[] = {TX(1182), Value(3.0)}; invoke(t168334, NM(1140), SITE(105406), t168335, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168336 = a2_71627; invoke(t168336, NM(143), SITE(105407), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68956
static Sleeper g11487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71752 = c[0]; 
Value c2_71753 = ({ const Value t169169 = S44_71752; ({ const Value t169170[] = {TX(1723), null, made(SHAPE(296), {add(get(S44_71752, NM(7), SITE(105987)), Value(0.7)), Value((num(get(S44_71752, NM(522), SITE(105988))) - 0.05)), Value((-1.0))})}; invoke(t169169, NM(1139), SITE(105989), t169170, uint32_t(3)); }); }); Value a2_71754 = ({ const Value t169171 = S44_71752; ({ const Value t169172[] = {TX(1135), ({ const Value t169173 = S44_71752; ({ const Value t169174[] = {TX(13), TX(9)}; invoke(t169173, NM(1137), SITE(105990), t169174, uint32_t(2)); }); })}; invoke(t169171, NM(1138), SITE(105991), t169172, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169175 = a2_71754; ({ const Value t169176[] = {Value((num(get(S44_71752, NM(7), SITE(105992))) - 0.5)), get(S44_71752, NM(522), SITE(105993))}; invoke(t169175, NM(1136), SITE(105994), t169176, uint32_t(2)); }); })});
(void)({ const double t169177 = 1.0; set(a2_71754, NM(370), Value(t169177), SITE(105995)); t169177; });
(void)(co_await Each{({ const Value t169178 = a2_71754; ({ const Value t169179[] = {TX(1239), ({ const Value t169180 = S44_71752; ({ const Value t169181[] = {Value(5.0), Value(10.0)}; invoke(t169180, NM(126), SITE(105996), t169181, uint32_t(2)); }); })}; invoke(t169178, NM(1140), SITE(105997), t169179, uint32_t(2)); }); })});
(void)({ const Value t169182 = S44_71752; ({ const Value t169183[] = {TX(11932), Value((-22.0)), c2_71753}; invoke(t169182, NM(1122), SITE(105998), t169183, uint32_t(3)); }); });
(void)({ const double t169184 = 0.5; set(c2_71753, NM(1006), Value(t169184), SITE(105999)); t169184; });
(void)(co_await Each{({ const Value t169185 = a2_71754; ({ const Value t169186[] = {TX(1239), Value(4.0)}; invoke(t169185, NM(1140), SITE(106000), t169186, uint32_t(2)); }); })});
if (truthy(({ const Value t169187 = S44_71752; ({ const Value t169188[] = {Value(0.25)}; invoke(t169187, NM(124), SITE(106001), t169188, uint32_t(1)); }); }))) {
{
(void)({ const Value t169189 = S44_71752; ({ const Value t169190[] = {TX(1589), Value((-18.0)), c2_71753}; invoke(t169189, NM(1122), SITE(106002), t169190, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169191 = a2_71754; ({ const Value t169192[] = {TX(1386), Value(1.4)}; invoke(t169191, NM(1140), SITE(106003), t169192, uint32_t(2)); }); })});
}
}
(void)({ const Value t169193 = TX(1370); set(c2_71753, NM(1161), t169193, SITE(106004)); t169193; });
(void)({ const Value t169194 = S44_71752; ({ const Value t169195[] = {({ const Value t169196 = Value(function(w11488, "", 0, {c2_71753, S44_71752}, 0)); call(t169196, undefined, nullptr, uint32_t(0)); })}; invoke(t169194, NM(453), SITE(106005), t169195, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169197 = a2_71754; invoke(t169197, NM(143), SITE(106006), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 70066
Value w11536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106531)), NM(1077), SITE(106532));
}
// function 70643
Value w11632(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_72217 = c[0]; 
return Value(((!truthy(get(t_72217, NM(1633), SITE(107486))) && ({ Value t170851 = get(t_72217, NM(7), SITE(107487)); less(t170851, Value((num(element(get(self, NM(545), SITE(107488)), 0.0)) - 1.0)), 1); })) && ({ Value t170852 = get(t_72217, NM(7), SITE(107489)); less(t170852, add(element(get(self, NM(545), SITE(107490)), 1.0), Value(1.0)), 0); })));
}
// function 70796
Value w11661(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72336 = c[0]; 
return ({ const Value t171096 = self; ({ const Value t171097[] = {a2_72336}; invoke(t171096, NM(764), SITE(107691), t171097, uint32_t(1)); }); });
}
// function 70826
Value w11672(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72357 = c.fn->held_()[0]; const Value k_72358 = c.fn->held_()[1];  Value q2_72360 = c[0]; 
Value o_72361 = ({ const Value t171170[] = {q2_72360}; call(G.hx4_2219, undefined, t171170, uint32_t(1)); }); Value d_72362 = ({ const Value t171171 = K2_72357; ({ const Value t171172[] = {({ const Value t171173 = get(K2_72357, NM(207), SITE(107761)); ({ const Value t171174[] = {o_72361}; invoke(t171173, NM(193), SITE(107762), t171174, uint32_t(1)); }); }), get(get(K2_72357, NM(207), SITE(107763)), NM(104), SITE(107764)), Value((0.25 * num(get(get(K2_72357, NM(207), SITE(107765)), NM(65), SITE(107766)))))}; invoke(t171171, NM(480), SITE(107767), t171172, uint32_t(3)); }); });
return ({ const Value t171175 = K2_72357; ({ const Value t171176[] = {(truthy(k_72358) ? ({ const Value t171177 = K2_72357; ({ const Value t171178[] = {d_72362, listed({Value((num(element(o_72361, 0.0)) * 0.7)), Value((num(element(o_72361, 1.0)) * 0.63)), Value((num(element(o_72361, 2.0)) * 0.52))}), Value(({ double t171179 = (0.8 * num(k_72358)); (t171179 * num(get(get(K2_72357, NM(207), SITE(107768)), NM(65), SITE(107769)))); }))}; invoke(t171177, NM(480), SITE(107770), t171178, uint32_t(3)); }); }) : d_72362)}; invoke(t171175, NM(479), SITE(107771), t171176, uint32_t(1)); }); });
}
// grill 71322
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72918 = c[0]; Value a2_72919 = c[1]; Value x_72920 = c[2]; Value y_72921 = c[3]; Value m3_72922 = c[4]; Value t_72923 = c[5]; Value line10_72924 = c[6]; 
Value P15_72925 = ({ const Value t171943[] = {K2_72918, a2_72919, x_72920, y_72921, m3_72922, line10_72924}; call(G.pen2_2236, undefined, t171943, uint32_t(6)); });
(void)({ const Value t171944 = P15_72925; ({ const Value t171945[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t171946[] = {TX(2324)}; call(t_72923, undefined, t171946, uint32_t(1)); })}; invoke(t171944, NM(49), SITE(108158), t171945, uint32_t(2)); }); });
(void)({ const Value t171947 = P15_72925; ({ const Value t171948[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t171949[] = {TX(2324)}; call(t_72923, undefined, t171949, uint32_t(1)); })}; invoke(t171947, NM(49), SITE(108159), t171948, uint32_t(2)); }); });
(void)({ const Value t171950 = P15_72925; ({ const Value t171951[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t171952[] = {TX(11934)}; call(t_72923, undefined, t171952, uint32_t(1)); })}; invoke(t171950, NM(509), SITE(108160), t171951, uint32_t(2)); }); });
{ double i_72926 = 0.0;
for (; (i_72926 < 4.0); (i_72926 = (i_72926 + 1.0))) {
(void)({ const Value t171954 = P15_72925; ({ const Value t171955[] = {Value(((-0.26) + (i_72926 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t171956[] = {TX(12009)}; call(t_72923, undefined, t171956, uint32_t(1)); }), Value(false)}; invoke(t171954, NM(488), SITE(108161), t171955, uint32_t(6)); }); });
} }
(void)({ const Value t171957 = G.THINGS_2239; ({ const Value t171958[] = {K2_72918, made(SHAPE(1812), {Value(0.9), Value(0.25), Value(1.0)}), x_72920, y_72921, m3_72922, t_72923}; invoke(t171957, NM(499), SITE(108162), t171958, uint32_t(6)); }); });
return undefined;
}
// pieces 71431
Value w11758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72967 = c[0]; 
return ({ const Value t172140 = get(self, NM(117), SITE(108362)); ({ const Value t172141[] = {Value(function(w11759, "", 1, {K2_72967}, 2))}; invoke(t172140, NM(16), SITE(108363), t172141, uint32_t(1)); }); });
}
// blink 71760
Value w11768(const Call& c) { (void)c;     Value c2_73023 = c[0]; Value x_73024 = c[1]; Value y_73025 = c[2]; Value o_73026 = c[3]; 
if ((Jmod(num(get(o_73026, NM(507), SITE(108636))), 1.1) < 0.12)) {
{
(void)({ const Value t172546 = ({ const Value t172544 = o_73026; ({ const Value t172545[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_73026, NM(65), SITE(108637))}; invoke(t172544, NM(479), SITE(108638), t172545, uint32_t(2)); }); }); set(c2_73023, NM(27), t172546, SITE(108639)); t172546; });
(void)({ const Value t172547 = c2_73023; ({ const Value t172548[] = {Value((num(x_73024) - 1.0)), add(y_73025, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t172547, NM(46), SITE(108640), t172548, uint32_t(4)); }); });
}
}
return undefined;
}
// function 72108
Value w11775(const Call& c) { Globals& G = *now_; (void)c;     const Value t172617 = listOf(c[0]); Value w_73065 = element(t172617, 0.0); Value h4_73066 = element(t172617, 1.0); Value p_73067 = element(t172617, 2.0); Value col_73068 = element(t172617, 3.0); Value T6_73069 = element(t172617, 4.0); 
return listed({w_73065, h4_73066, ({ const Value t172618[] = {p_73067}; call(G.P9_2248, undefined, t172618, uint32_t(1)); }), col_73068, T6_73069});
}
// gearbox 72945
Value w11849(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_2450;
}
// vice 72973
Value w11877(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_2459;
}
// function 73191
Value w11894(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_73289 = c.fn->held_()[0]; const Value ox_73302 = c.fn->held_()[1]; const Value oy_73303 = c.fn->held_()[2]; const Value foot8_73294 = c.fn->held_()[3]; const Value torn_73296 = c.fn->held_()[4]; const Value crisp_73295 = c.fn->held_()[5]; const Value base11_73299 = c.fn->held_()[6]; const Value hazy2_73300 = c.fn->held_()[7]; const Value airy2_73301 = c.fn->held_()[8]; const Value Z7_73290 = c.fn->held_()[9]; const Value dark5_73297 = c.fn->held_()[10]; const Value high4_73298 = c.fn->held_()[11]; const Value C7_73291 = c.fn->held_()[12];  Value x_73304 = c[0]; Value y_73305 = c[1]; Value o_73306 = c[2]; 
Value s2_73307 = element(S44_73289, o_73306);
if (less(s2_73307, Value((-0.075)), 0)) {
{
(void)(G.A_2290 = (G.H3_2291 = (G.O_2292 = Value(0.0))));
(void)(G.F__2293 = Value(0.0));
return undefined;
}
}
(void)(G.F__2293 = ({ const Value t172990[] = {s2_73307, Value((-0.012)), Value(0.035)}; call(G.ease_267, undefined, t172990, uint32_t(3)); }));
Value g_73308 = ({ const Value t172991[] = {add(Value((num(x_73304) * 0.95)), ox_73302), add(Value((num(y_73305) * 0.95)), oy_73303)}; call(G.wo_2289, undefined, t172991, uint32_t(2)); }); Value f3_73309 = ({ const Value t172992[] = {add(Value((num(x_73304) * 1.3)), ox_73302), add(Value((num(y_73305) * 1.3)), oy_73303)}; call(G.fb_2288, undefined, t172992, uint32_t(2)); }); Value f22_73310 = ({ const Value t172993[] = {add(Value((num(x_73304) * 4.3)), oy_73303), add(Value((num(y_73305) * 4.3)), ox_73302)}; call(G.fb_2288, undefined, t172993, uint32_t(2)); }); Value f32_73311 = ({ const Value t172994[] = {add(Value((num(x_73304) * 9.1)), ox_73302), add(Value((num(y_73305) * 9.1)), oy_73303)}; call(G.fb_2288, undefined, t172994, uint32_t(2)); }); double low9_73312 = (1.0 - num(({ const Value t172995[] = {y_73305, foot8_73294, add(foot8_73294, Value(0.22))}; call(G.ease_267, undefined, t172995, uint32_t(3)); }))); Value t_73313 = ({ const Value t172996[] = {add(torn_73296, Value((0.5 * low9_73312)))}; call(G.clamp4_264, undefined, t172996, uint32_t(1)); }); double q2_73314 = (num(({ Value t172999 = ({ Value t172998 = ({ Value t172997 = add(s2_73307, Value((0.012 * (num(g_73308) - 0.52)))); add(t172997, Value(((0.012 + (0.022 * num(t_73313))) * num(f22_73310)))); }); add(t172998, Value(((0.008 + (0.008 * num(t_73313))) * num(f32_73311)))); }); add(t172999, Value((num(torn_73296) * ((0.05 * num(f3_73309)) - 0.012)))); })) - (0.01 * low9_73312)); double e_73315 = ({ double t173000 = ((0.022 + (0.035 * (1.0 - num(crisp_73295)))) + (0.055 * low9_73312)); (t173000 + (0.045 * num(torn_73296))); });
(void)(G.A_2290 = Value(({ double t173014 = ({ double t173011 = ({ Value t173007 = ({ const Value t173001[] = {Value(q2_73314), Value((-0.004)), Value(e_73315)}; call(G.ease_267, undefined, t173001, uint32_t(3)); }); Jmax(num(t173007), ({ double t173006 = (0.42 * num(({ const Value t173002[] = {({ Value t173003 = add(s2_73307, Value((0.03 * num(f3_73309)))); add(t173003, Value((0.034 * num(f22_73310)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_267, undefined, t173002, uint32_t(3)); }))); (t173006 * num(({ const Value t173004[] = {({ Value t173005 = add(Value(0.55), f3_73309); add(t173005, Value((0.8 * num(f22_73310)))); })}; call(G.clamp4_264, undefined, t173004, uint32_t(1)); }))); })); }); (t173011 * num(({ const Value t173008[] = {y_73305, Value(({ double t173009 = (num(foot8_73294) - 0.016); (t173009 + (num(base11_73299) * num(f3_73309))); })), ({ Value t173010 = add(foot8_73294, Value(0.03)); add(t173010, Value((num(base11_73299) * num(add(Value(1.4), f3_73309))))); })}; call(G.ease_267, undefined, t173008, uint32_t(3)); }))); }); (t173014 * num(({ const Value t173012[] = {Value((1.0 - num(hazy2_73300))), Value(1.0), ({ const Value t173013[] = {y_73305, foot8_73294, add(foot8_73294, Value(0.3))}; call(G.ease_267, undefined, t173013, uint32_t(3)); })}; call(G.mix3_265, undefined, t173012, uint32_t(3)); }))); })));
if (less(airy2_73301, Value(0.0), 1)) {
(void)(G.A_2290 = Value(({ Value t173017 = G.A_2290; (num(t173017) * (1.0 - (num(airy2_73301) * (1.0 - num(({ const Value t173015[] = {({ Value t173016 = add(s2_73307, Value((0.03 * num(f3_73309)))); add(t173016, Value((0.02 * num(f22_73310)))); }), Value(0.0), Value(0.13)}; call(G.ease_267, undefined, t173015, uint32_t(3)); })))))); })));
}
(void)(G.H3_2291 = ({ Value t173019 = ({ Value t173018 = element(Z7_73290, o_73306); add(t173018, Value((0.004 * num(g_73308)))); }); add(t173019, Value((0.01 * num(f3_73309)))); }));
(void)(G.O_2292 = ({ const Value t173020[] = {({ Value t173026 = ({ Value t173025 = ({ Value t173024 = ({ double t173023 = (num(dark5_73297) * (1.0 - num(({ const Value t173021[] = {y_73305, foot8_73294, add(foot8_73294, high4_73298)}; call(G.ease_267, undefined, t173021, uint32_t(3)); })))); add(Value(t173023), ({ const Value t173022[] = {element(C7_73291, o_73306)}; call(G.clamp4_264, undefined, t173022, uint32_t(1)); })); }); add(t173024, Value((0.5 * Jmin(0.0, num(element(C7_73291, o_73306)))))); }); add(t173025, Value((0.05 * (1.0 - num(g_73308))))); }); add(t173026, Value((0.1 * num(f3_73309)))); })}; call(G.clamp4_264, undefined, t173020, uint32_t(1)); }));
return undefined;
}
// lot 74355
Value w11972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73977 = c[0]; 
Value q2_73978 = ({ const Value t174054 = get(self, NM(1317), SITE(109307)); ({ const Value t174055[] = {id_73977}; invoke(t174054, NM(75), SITE(109308), t174055, uint32_t(1)); }); });
if ((!truthy(q2_73978) || ({ Value t174056 = get(q2_73978, NM(126), SITE(109309)); less(t174056, Value((num(get(self, NM(610), SITE(109310))) - 1.0)), 0); }))) {
(void)({ const Value t174057 = get(self, NM(1317), SITE(109311)); ({ const Value t174058[] = {id_73977, (q2_73978 = made(SHAPE(1843), {Value(0.0), Value((-1.0)), Value(1.0), Value(false), Value(0.0), Value(0.0), Value(false)}))}; invoke(t174057, NM(76), SITE(109312), t174058, uint32_t(2)); }); });
}
(void)({ Value t174060 = q2_73978; ({ const Value t174059 = get(self, NM(610), SITE(109313)); set(t174060, NM(126), t174059, SITE(109314)); t174059; }); });
return q2_73978;
}
// seeing 75137
Value w11994(const Call& c) { Globals& G = *now_; (void)c;     Value base11_74110 = c[0]; Value rain2_74111 = c[1]; Value snowy7_74112 = c[2]; Value fog_74113 = c[3]; Value sand3_74114 = c[4]; 
Value i_74115 = ({ const Value t174533[] = {rain2_74111}; call(G.mmh_2378, undefined, t174533, uint32_t(1)); });
double k_74116 = ({ double t174535 = ({ double t174534 = (3.912 / num(base11_74110)); (t174534 + (((1.0 - num(snowy7_74112)) * 0.00036) * Jpow(num(i_74115), 0.63))); }); (t174535 + ((num(snowy7_74112) * 0.009) * Jpow(num(rain2_74111), 1.5))); });
if (less(fog_74113, Value(0.0), 1)) {
(void)(k_74116 = ({ double t174539 = k_74116; (t174539 + ({ double t174538 = (num(({ const Value t174536[] = {fog_74113, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t174536, uint32_t(3)); })) * 3.912); (t174538 / std::exp(num(({ const Value t174537[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_74113), 0.55))}; call(G.mix3_265, undefined, t174537, uint32_t(3)); })))); })); }));
}
if (less(sand3_74114, Value(0.0), 1)) {
(void)(k_74116 = ({ double t174543 = k_74116; (t174543 + ({ double t174542 = (num(({ const Value t174540[] = {sand3_74114, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t174540, uint32_t(3)); })) * 3.912); (t174542 / std::exp(num(({ const Value t174541[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_74114), 0.6))}; call(G.mix3_265, undefined, t174541, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_74116));
}
// function 75682
Value w12031(const Call& c) { (void)c;     Value q2_74301 = c[0]; 
return Value((equal(get(q2_74301, NM(152), SITE(110670)), Value(0.0)) && !truthy(get(q2_74301, NM(452), SITE(110671)))));
}
// function 77245
Value w12167(const Call& c) { (void)c;   const Value R6_75020 = c.fn->held_()[0];  Value i_75075 = c[0]; 
return element(get(R6_75020, NM(1511), SITE(112448)), i_75075);
}
// grit 77759
Value w12197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75632 = c[0]; 
const Value t178474 = K2_75632; needObject(t178474); Value c2_75633 = get(t178474, NM(186), SITE(113198)); Value box11_75634 = get(t178474, NM(488), SITE(113199)); Value css12_75635 = get(t178474, NM(479), SITE(113200)); Value mixc18_75636 = get(t178474, NM(480), SITE(113201)); Value L5_75637 = get(t178474, NM(207), SITE(113202)); Value here3_75638 = get(t178474, NM(504), SITE(113203)); Value f3_75639 = get(t178474, NM(116), SITE(113204)); Value dz_75640 = get(t178474, NM(517), SITE(113205)); Value WHITE36_75641 = get(t178474, NM(1234), SITE(113206)); Value PX_75642 = get(t178474, NM(523), SITE(113207)); Value PY_75643 = get(t178474, NM(524), SITE(113208)); Value world_75644 = get(t178474, NM(515), SITE(113209)); Value time_75645 = get(t178474, NM(507), SITE(113210)); Value a2_75646 = get(here3_75638, NM(564), SITE(113211)); Value own9_75647 = ({ const Value t178475 = self; ({ const Value t178476[] = {({ const Value t178477 = get(get(K2_75632, NM(268), SITE(113212)), NM(296), SITE(113213)); truthy(t178477) ? t178477 : Value(0.0); })}; invoke(t178475, NM(446), SITE(113214), t178476, uint32_t(1)); }); }); Value speed_75648 = add(own9_75647, get(here3_75638, NM(505), SITE(113215))); Value expo_75649 = ({ const Value t178478[] = {Value((1.05 * num(({ const Value t178479 = get(self, NM(1173), SITE(113216)); truthy(t178479) ? t178479 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_264, undefined, t178478, uint32_t(3)); }); double G23_75650 = 9.0; double big4_75651 = ({ double t178481 = std::sqrt((({ Value t178480 = get(box11_75634, NM(4), SITE(113217)); (num(t178480) * num(get(box11_75634, NM(140), SITE(113218)))); }) / 100000.0)); (t178481 * num(get(self, NM(819), SITE(113219)))); }); Value light5_75652 = ({ const Value t178482[] = {({ const Value t178483 = L5_75637; ({ const Value t178484[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t178483, NM(193), SITE(113220), t178484, uint32_t(1)); }); }), WHITE36_75641, Value((0.3 * num(get(L5_75637, NM(502), SITE(113221)))))}; call(mixc18_75636, undefined, t178482, uint32_t(3)); }); Value deep4_75653 = ({ const Value t178485 = L5_75637; ({ const Value t178486[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t178485, NM(193), SITE(113222), t178486, uint32_t(1)); }); });
for (Walk t178487(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t178487.next();) { const Value t178488 = listOf(t178487.now()); Value e_75654 = element(t178488, 0.0); Value z_75655 = element(t178488, 1.0); Value n3_75656 = element(t178488, 2.0); Value w_75657 = element(t178488, 3.0); Value al_75658 = element(t178488, 4.0);
{
double m3_75659 = (num(f3_75639) / num(add(z_75655, dz_75640))); double W9_75660 = ((num(get(box11_75634, NM(4), SITE(113223))) / m3_75659) + G23_75650); double X0_75661 = (num(({ Value t178491 = get(K2_75632, NM(103), SITE(113224)); add(t178491, Value((({ Value t178490 = get(box11_75634, NM(7), SITE(113225)); (num(t178490) - num(({ const Value t178489[] = {get(K2_75632, NM(103), SITE(113226)), Value(1.0)}; call(PX_75642, undefined, t178489, uint32_t(2)); }))); }) / m3_75659))); })) - 3.0);
(void)({ const Value t178492 = c2_75633; invoke(t178492, NM(119), SITE(113227), nullptr, uint32_t(0)); });
{ double i_75662 = 0.0; double N8_75663 = Jround(((((num(n3_75656) * num(a2_75646)) * big4_75651) * W9_75660) / 40.0));
for (; (i_75662 < N8_75663); (i_75662 = (i_75662 + 1.0))) {
{
double k_75664 = (0.55 + (0.5 * num(({ const Value t178494[] = {Value(82.0), Value(i_75662), e_75654}; call(G.hash_268, undefined, t178494, uint32_t(3)); })))); const Value t178497 = listOf(({ const Value t178495[] = {({ const Value t178496[] = {Value(81.0), Value(i_75662), e_75654}; call(G.hash_268, undefined, t178496, uint32_t(3)); }), Value(W9_75660), Value(((num(get(self, NM(1308), SITE(113228))) * k_75664) + X0_75661))}; call(G.pass_2410, undefined, t178495, uint32_t(3)); })); Value d_75665 = element(t178497, 0.0); Value j_75666 = element(t178497, 1.0); Value X_75667 = add(Value(X0_75661), d_75665); double gust2_75668 = (0.5 + (0.5 * std::sin(({ double t178500 = ({ double t178499 = ({ double t178498 = (num(X_75667) * 0.21); (t178498 + (num(get(self, NM(1308), SITE(113229))) * 0.2)); }); (t178499 + (num(e_75654) * 2.0)); }); (t178500 + (std::sin((num(X_75667) * 0.07)) * 2.0)); }))));
if (less(({ const Value t178501[] = {Value(84.0), Value(i_75662), e_75654}; call(G.hash_268, undefined, t178501, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_75668))), 1)) {
continue;
}
double up6_75669 = ({ double t178504 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t178502[] = {Value(83.0), Value(i_75662), e_75654, j_75666}; call(G.hash_268, undefined, t178502, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_75668))); (t178504 + (0.05 * std::sin(({ double t178503 = (num(time_75645) * 9.0); (t178503 + i_75662); })))); }); Value x_75670 = ({ const Value t178505[] = {X_75667, z_75655}; call(PX_75642, undefined, t178505, uint32_t(2)); }); Value y_75671 = ({ const Value t178506[] = {add(({ const Value t178507 = world_75644; ({ const Value t178508[] = {X_75667}; invoke(t178507, NM(42), SITE(113230), t178508, uint32_t(1)); }); }), Value(up6_75669)), z_75655}; call(PY_75643, undefined, t178506, uint32_t(2)); });
(void)({ const Value t178509 = c2_75633; ({ const Value t178510[] = {x_75670, y_75671}; invoke(t178509, NM(326), SITE(113231), t178510, uint32_t(2)); }); });
(void)({ const Value t178511 = c2_75633; ({ const Value t178512[] = {add(x_75670, ({ const Value t178513[] = {Value(((num(add(own9_75647, Value((num(get(here3_75638, NM(505), SITE(113232))) * k_75664)))) * num(expo_75649)) * m3_75659)), Value((-34.0)), Value(34.0)}; call(G.clamp4_264, undefined, t178513, uint32_t(3)); })), Value((num(y_75671) - (0.02 * m3_75659)))}; invoke(t178511, NM(276), SITE(113233), t178512, uint32_t(2)); }); });
}
} }
(void)({ const Value t178516 = ({ const Value t178514[] = {(truthy(double(i32(num(e_75654)) & i32(1.0))) ? deep4_75653 : light5_75652), Value(({ double t178515 = (num(al_75658) * (0.4 + (0.6 * num(get(L5_75637, NM(502), SITE(113234)))))); (t178515 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_75648)) * num(expo_75649)) * m3_75659))), 0.5))); }))}; call(css12_75635, undefined, t178514, uint32_t(2)); }); set(c2_75633, NM(289), t178516, SITE(113235)); t178516; });
(void)({ const Value t178517 = w_75657; set(c2_75633, NM(290), t178517, SITE(113236)); t178517; });
(void)({ const Value t178518 = c2_75633; invoke(t178518, NM(291), SITE(113237), nullptr, uint32_t(0)); });
}
}
{ double i_75672 = 0.0;
for (; (i_75672 < 9.0); (i_75672 = (i_75672 + 1.0))) {
{
double W9_75673 = (75.0 + (45.0 * num(({ const Value t178520[] = {Value(84.0), Value(i_75672)}; call(G.hash_268, undefined, t178520, uint32_t(2)); })))); const Value t178526 = listOf(({ const Value t178521[] = {({ const Value t178522[] = {Value(86.0), Value(i_75672)}; call(G.hash_268, undefined, t178522, uint32_t(2)); }), Value(W9_75673), ({ Value t178525 = get(self, NM(103), SITE(113238)); add(t178525, Value(({ Value t178524 = get(self, NM(1308), SITE(113239)); (num(t178524) * (0.7 + (0.3 * num(({ const Value t178523[] = {Value(87.0), Value(i_75672)}; call(G.hash_268, undefined, t178523, uint32_t(2)); }))))); }))); })}; call(G.pass_2410, undefined, t178521, uint32_t(3)); })); Value d_75674 = element(t178526, 0.0); Value j_75675 = element(t178526, 1.0); double X_75676 = (num(d_75674) - (W9_75673 * 0.4)); double z_75677 = (16.0 + (34.0 * num(({ const Value t178527[] = {Value(85.0), Value(i_75672), j_75675}; call(G.hash_268, undefined, t178527, uint32_t(3)); })))); double m3_75678 = (num(f3_75639) / num(add(Value(z_75677), dz_75640)));
(void)({ Value t178536 = ({ const Value t178528[] = {add(get(self, NM(103), SITE(113240)), Value(X_75676)), Value(z_75677)}; call(PX_75642, undefined, t178528, uint32_t(2)); }); Value t178537 = ({ const Value t178529[] = {({ Value t178533 = add(({ const Value t178530 = world_75644; ({ const Value t178531[] = {add(get(self, NM(103), SITE(113241)), Value(X_75676))}; invoke(t178530, NM(42), SITE(113242), t178531, uint32_t(1)); }); }), Value(0.35)); add(t178533, Value((0.5 * num(({ const Value t178532[] = {Value(88.0), Value(i_75672), j_75675}; call(G.hash_268, undefined, t178532, uint32_t(3)); }))))); }), Value(z_75677)}; call(PY_75643, undefined, t178529, uint32_t(2)); }); double t178538 = ((5.0 + (12.0 * num(({ const Value t178534[] = {Value(89.0), Value(i_75672), j_75675}; call(G.hash_268, undefined, t178534, uint32_t(3)); })))) * m3_75678); double t178539 = ((0.3 + (0.6 * num(({ const Value t178535[] = {Value(90.0), Value(i_75672), j_75675}; call(G.hash_268, undefined, t178535, uint32_t(3)); })))) * m3_75678); Value t178540 = (truthy(double(i32(i_75672) & i32(1.0))) ? light5_75652 : deep4_75653); f2046(c2_75633, t178536, t178537, Value(t178538), Value(t178539), t178540, Value((0.26 * num(a2_75646)))); });
}
} }
return undefined;
}
// glow 78024
Value w12223(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75827 = c[0]; Value b_75828 = c[1]; Value r4_75829 = c[2]; Value c2_75830 = c[3]; Value al_75831 = c[4]; Value t178758 = c[5]; if (t178758.undef()) t178758 = r4_75829; Value q2_75832 = t178758; 
(void)f2046(get(self, NM(7), SITE(113408)), a2_75827, b_75828, r4_75829, q2_75832, c2_75830, al_75831);
return undefined;
}
// function 78506
Value w12270(const Call& c) { (void)c;     Value p3_76006 = c[0]; 
return ({ const Value t179361 = p3_76006; ({ const Value t179362[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(12165), Value(0.0)}; invoke(t179361, NM(472), SITE(113739), t179362, uint32_t(6)); }); });
}
// function 78676
Value w12301(const Call& c) { (void)c;   const Value p_76099 = c.fn->held_()[0];  const Value t179645 = listOf(c[0]); Value a2_76100 = element(t179645, 0.0); Value r4_76101 = element(t179645, 1.0); 
(void)({ const Value t179646 = p_76099; ({ const Value t179647[] = {a2_76100, Value((-num(r4_76101))), Value(0.028), Value((num(r4_76101) * 2.0)), TX(4354)}; invoke(t179646, NM(61), SITE(113899), t179647, uint32_t(5)); }); });
(void)({ const Value t179648 = p_76099; ({ const Value t179649[] = {listed({listed({add(a2_76100, Value(0.009)), Value((-num(r4_76101)))}), listed({add(a2_76100, Value(0.009)), r4_76101})}), TX(1843), Value(0.004)}; invoke(t179648, NM(117), SITE(113900), t179649, uint32_t(3)); }); });
(void)({ const Value t179650 = p_76099; ({ const Value t179651[] = {listed({listed({add(a2_76100, Value(0.019)), Value((-num(r4_76101)))}), listed({add(a2_76100, Value(0.019)), r4_76101})}), TX(1843), Value(0.004)}; invoke(t179650, NM(117), SITE(113901), t179651, uint32_t(3)); }); });
return undefined;
}
// turn8 78866
Value f12321(Value f3_76140, Value p_76131, Value hx7_76136, Value hy2_76137, Value G23_76132, double a2_76138) { 
return ({ const Value t179716 = p_76131; ({ const Value t179717[] = {hx7_76136, Value((num(hy2_76137) - num(get(G23_76132, NM(61), SITE(113930))))), Value(function(w12322, "", 1, {hx7_76136, G23_76132, hy2_76137, f3_76140}, 2)), Value(a2_76138)}; invoke(t179716, NM(638), SITE(113931), t179717, uint32_t(4)); }); });
}
// hoprow 79243
Value w12383(const Call& c) { (void)c;     Value s2_76345 = c[0]; 
return made(SHAPE(3), {({ const Value t180097 = listed({Value((-0.44)), Value((-0.22)), Value(0.0), Value(0.22), Value(0.44)}); ({ const Value t180098[] = {Value(function(w12384, "", 2, {s2_76345}, 2))}; invoke(t180097, NM(206), SITE(114118), t180098, uint32_t(1)); }); })});
}
// lerp3 81073
Value w12459(const Call& c) { (void)c;     Value a2_76809 = c[0]; Value b_76810 = c[1]; Value t_76811 = c[2]; 
return listed({({ Value t180945 = element(a2_76809, 0.0); add(t180945, Value((({ Value t180944 = element(b_76810, 0.0); (num(t180944) - num(element(a2_76809, 0.0))); }) * num(t_76811)))); }), ({ Value t180947 = element(a2_76809, 1.0); add(t180947, Value((({ Value t180946 = element(b_76810, 1.0); (num(t180946) - num(element(a2_76809, 1.0))); }) * num(t_76811)))); }), ({ Value t180949 = element(a2_76809, 2.0); add(t180949, Value((({ Value t180948 = element(b_76810, 2.0); (num(t180948) - num(element(a2_76809, 2.0))); }) * num(t_76811)))); })});
}
// constructor 81255
Value w12481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t181092 = construct(global(NM(653), SITE(114751)), nullptr, uint32_t(0)); set(self, NM(302), t181092, SITE(114752)); t181092; });
(void)({ const Value t181093 = construct(global(NM(306), SITE(114753)), nullptr, uint32_t(0)); set(self, NM(2254), t181093, SITE(114754)); t181093; });
(void)({ const double t181094 = 0.0; set(self, NM(3264), Value(t181094), SITE(114755)); t181094; });
(void)({ const double t181095 = 0.0; set(self, NM(126), Value(t181095), SITE(114756)); t181095; });
(void)({ const Value t181096 = Value(array()); set(self, NM(2715), t181096, SITE(114757)); t181096; });
(void)({ const double t181097 = 0.0; set(self, NM(473), Value(t181097), SITE(114758)); t181097; });
(void)({ const double t181099 = ({ const double t181098 = 0.0; set(self, NM(555), Value(t181098), SITE(114759)); t181098; }); set(self, NM(93), Value(t181099), SITE(114760)); t181099; });
return self;
}
// begin 81264
Value w12482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_76878 = c[0]; Value sig_76879 = c[1]; 
if (!equal(d_76878, get(self, NM(473), SITE(114761)))) {
(void)({ const Value t181100 = self; invoke(t181100, NM(478), SITE(114762), nullptr, uint32_t(0)); });
}
(void)({ const Value t181101 = d_76878; set(self, NM(473), t181101, SITE(114763)); t181101; });
(void)({ const Value t181102 = sig_76879; set(self, NM(2715), t181102, SITE(114764)); t181102; });
({ const Value t181103 = self; const Value t181105 = get(t181103, NM(126), SITE(114765)); const double t181106 = (num(t181105) + 1.0); set(t181103, NM(126), Value(t181106), SITE(114766)); t181106; });
(void)({ const double t181107 = 320000.0; set(self, NM(12), Value(t181107), SITE(114767)); t181107; });
(void)({ const double t181109 = ({ const double t181108 = 0.0; set(self, NM(555), Value(t181108), SITE(114768)); t181108; }); set(self, NM(93), Value(t181109), SITE(114769)); t181109; });
if ((Jmod(num(get(self, NM(126), SITE(114770))), 40.0) == 0.0)) {
{
for (Walk t181110(get(self, NM(302), SITE(114771))); t181110.next();) { const Value t181111 = listOf(t181110.now()); Value k_76880 = element(t181111, 0.0); Value e_76881 = element(t181111, 1.0);
if (({ double t181114 = ({ Value t181112 = get(self, NM(126), SITE(114772)); (num(t181112) - num(get(e_76881, NM(3184), SITE(114773)))); }); (t181114 > (({ Value t181113 = get(self, NM(3264), SITE(114774)); less(t181113, Value((G.MOST9_2635 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t181115 = self; ({ const Value t181116[] = {k_76880, e_76881}; invoke(t181115, NM(1131), SITE(114775), t181116, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2254), SITE(114776)), NM(111), SITE(114777)), Value(4000.0), 1)) {
(void)({ const Value t181117 = get(self, NM(2254), SITE(114778)); invoke(t181117, NM(478), SITE(114779), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// solid 81718
Value w12501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77025 = c[0]; 
Value w_77026 = get(self, NM(4), SITE(114997)); Value c2_77027 = ({ const Value t181462 = w_77026; ({ const Value t181463[] = {X_77025}; invoke(t181462, NM(455), SITE(114998), t181463, uint32_t(1)); }); }); double mid6_77028 = (num(({ Value t181464 = get(c2_77027, NM(461), SITE(114999)); add(t181464, get(c2_77027, NM(101), SITE(115000))); })) / 2.0); Value a2_77029 = get(({ const Value t181465 = w_77026; ({ const Value t181466[] = {Value((num(get(c2_77027, NM(461), SITE(115001))) - 1.0))}; invoke(t181465, NM(455), SITE(115002), t181466, uint32_t(1)); }); }), NM(199), SITE(115003)); Value b_77030 = get(({ const Value t181467 = w_77026; ({ const Value t181468[] = {add(get(c2_77027, NM(101), SITE(115004)), Value(1.0))}; invoke(t181467, NM(455), SITE(115005), t181468, uint32_t(1)); }); }), NM(199), SITE(115006));
return listed({a2_77029, b_77030, ({ const Value t181469[] = {X_77025, Value((mid6_77028 - 3000.0)), Value((mid6_77028 + 3000.0))}; call(G.ease_267, undefined, t181469, uint32_t(3)); })});
}
// turning 82082
Value w12542(const Call& c) { (void)c;     Value l_77310 = c[0]; 
return ({ const Value t181970 = l_77310; ({ const Value t181971[] = {Value(function(w12543, "", 3, {l_77310}, 2)), Value(0.0)}; invoke(t181970, NM(132), SITE(115340), t181971, uint32_t(2)); }); });
}
// function 82117
Value w12547(const Call& c) { (void)c;   const Value f3_77333 = c.fn->held_()[0];  Value __77334 = c[0]; Value i_77335 = c[1]; 
return ({ const Value t182022[] = {add(i_77335, Value(1.0))}; call(f3_77333, undefined, t182022, uint32_t(1)); });
}
// function 87445
Value w12591(const Call& c) { (void)c;     Value e_77623 = c[0]; 
return listed({listed({Value((64.0 + (num(e_77623) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_77623) * 5.0))), Value((-1.0))})});
}
// malga 87574
Value w12601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77708 = c[0]; Value i_77709 = c[1]; Value T6_77710 = c[2]; 
Value P15_77711 = f419(K2_77708, T6_77710, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t182970 = T6_77710; ({ const Value t182971[] = {Value(1.0)}; invoke(t182970, NM(61), SITE(115899), t182971, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_77712 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t182972 = P15_77711; ({ const Value t182973[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_2720, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t182972, NM(282), SITE(115900), t182973, uint32_t(9)); }); });
(void)({ const Value t182974 = P15_77711; ({ const Value t182975[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood5_77712, Value(false)}; invoke(t182974, NM(488), SITE(115901), t182975, uint32_t(6)); }); });
(void)({ const Value t182976 = P15_77711; ({ const Value t182977[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_77709, NM(516), SITE(115902))}; invoke(t182976, NM(495), SITE(115903), t182977, uint32_t(9)); }); });
(void)({ const Value t182978 = P15_77711; ({ const Value t182979[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t182978, NM(282), SITE(115904), t182979, uint32_t(9)); }); });
(void)({ const Value t182980 = P15_77711; ({ const Value t182981[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood5_77712}; invoke(t182980, NM(488), SITE(115905), t182981, uint32_t(5)); }); });
(void)({ const Value t182982 = P15_77711; ({ const Value t182983[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_77709, NM(516), SITE(115906)), Value(1.0))}; invoke(t182982, NM(495), SITE(115907), t182983, uint32_t(9)); }); });
(void)({ const Value t182984 = P15_77711; ({ const Value t182985[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_77709, NM(516), SITE(115908)), Value(2.0))}; invoke(t182984, NM(495), SITE(115909), t182985, uint32_t(9)); }); });
(void)({ const Value t182986 = P15_77711; ({ const Value t182987[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t182986, NM(488), SITE(115910), t182987, uint32_t(5)); }); });
(void)({ const Value t182988 = P15_77711; ({ const Value t182989[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t182988, NM(488), SITE(115911), t182989, uint32_t(5)); }); });
(void)({ const Value t182990 = P15_77711; ({ const Value t182991[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t182990, NM(499), SITE(115912), t182991, uint32_t(7)); }); });
(void)({ const Value t182992 = P15_77711; ({ const Value t182993[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P15_77711, NM(190), SITE(115913)), Value(0.9)}; invoke(t182992, NM(210), SITE(115914), t182993, uint32_t(3)); }); });
(void)({ const Value t182994 = P15_77711; ({ const Value t182995[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t182994, NM(487), SITE(115915), t182995, uint32_t(3)); }); });
{ double e_77713 = 0.0;
for (; (e_77713 < 4.0); (e_77713 = (e_77713 + 1.0))) {
(void)({ const Value t182997 = P15_77711; ({ const Value t182998[] = {Value(((-5.0) + (e_77713 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t182997, NM(488), SITE(115916), t182998, uint32_t(6)); }); });
} }
if (less(get(K2_77708, NM(559), SITE(115917)), Value(0.3), 0)) {
(void)({ Value t183000; t183000 = ({ const Value t183001 = K2_77708; const Value t183002 = get(t183001, NM(1579), SITE(115918)); if (t183002.none()) goto L182999; ({ const Value t183003[] = {made(SHAPE(1892), {get(i_77709, NM(103), SITE(115919)), get(i_77709, NM(522), SITE(115920)), Value(double(i32(num(get(i_77709, NM(516), SITE(115921)))) & i32(4095.0))), get(T6_77710, NM(61), SITE(115922))}), TX(11680), made(SHAPE(1117), {Value(5.0)})}; call(t183002, t183001, t183003, uint32_t(3)); }); }); L182999: t183000; });
}
return undefined;
}
// bighotel 87900
Value w12624(const Call& c) { (void)c;     Value K2_77917 = c[0]; Value i_77918 = c[1]; Value T6_77919 = c[2]; 
Value P15_77920 = f419(K2_77917, T6_77919, made(SHAPE(1523), {Value(1.0)})); Value wood5_77921 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_77922 = 2.0;
{ double e_77923 = 0.0;
for (; (e_77923 < n3_77922); (e_77923 = (e_77923 + 1.0))) {
{
double a2_77924 = (truthy(e_77923) ? 1.0 : (-30.0)); double w_77925 = (truthy(e_77923) ? 22.0 : 28.0); double f3_77926 = (truthy(e_77923) ? ({ double t183625 = (3.0 + double(i32((num(({ const Value t183621 = T6_77919; ({ const Value t183622[] = {Value(1.0), Value(0.0)}; invoke(t183621, NM(61), SITE(116319), t183622, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t183625 - (less(({ const Value t183623 = T6_77919; ({ const Value t183624[] = {Value(1.0), Value(0.0)}; invoke(t183623, NM(61), SITE(116320), t183624, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t183626 = T6_77919; ({ const Value t183627[] = {Value(1.0), Value(0.0)}; invoke(t183626, NM(61), SITE(116321), t183627, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H7_77927 = (3.6 + (f3_77926 * 3.0));
(void)({ const Value t183628 = P15_77920; ({ const Value t183629[] = {listed({listed({Value(a2_77924), Value((-0.4))}), listed({Value(a2_77924), Value(H7_77927)}), listed({Value((a2_77924 + (w_77925 / 2.0))), Value((H7_77927 + 6.4))}), listed({Value((a2_77924 + w_77925)), Value(H7_77927)}), listed({Value((a2_77924 + w_77925)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t183628, NM(487), SITE(116322), t183629, uint32_t(2)); }); });
(void)({ const Value t183630 = P15_77920; ({ const Value t183631[] = {listed({listed({Value(a2_77924), Value((H7_77927 - 5.0))}), listed({Value(a2_77924), Value(H7_77927)}), listed({Value((a2_77924 + (w_77925 / 2.0))), Value((H7_77927 + 6.4))}), listed({Value((a2_77924 + w_77925)), Value(H7_77927)}), listed({Value((a2_77924 + w_77925)), Value((H7_77927 - 5.0))})}), wood5_77921}; invoke(t183630, NM(487), SITE(116323), t183631, uint32_t(2)); }); });
{ double q2_77928 = 0.0;
for (; (q2_77928 < f3_77926); (q2_77928 = (q2_77928 + 1.0))) {
{
double b_77929 = (3.4 + (q2_77928 * 3.0));
(void)({ const Value t183633 = P15_77920; ({ const Value t183634[] = {Value((a2_77924 + 1.8)), Value((b_77929 + 0.9)), Value((truthy(e_77923) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_77923) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t183636 = ({ Value t183635 = get(i_77918, NM(516), SITE(116324)); add(t183635, Value((e_77923 * 9.0))); }); add(t183636, Value(q2_77928)); })}; invoke(t183633, NM(495), SITE(116325), t183634, uint32_t(9)); }); });
(void)({ const Value t183637 = P15_77920; ({ const Value t183638[] = {Value((a2_77924 - 0.4)), Value(b_77929), Value((w_77925 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t183637, NM(488), SITE(116326), t183638, uint32_t(5)); }); });
if ((less(get(K2_77917, NM(559), SITE(116327)), Value(0.3), 0) && less(get(get(K2_77917, NM(207), SITE(116328)), NM(502), SITE(116329)), Value(0.1), 1))) {
(void)({ const Value t183639 = P15_77920; ({ const Value t183640[] = {Value((a2_77924 - 0.2)), Value((b_77929 + 0.9)), Value((w_77925 + 0.4)), Value(0.3), (truthy(e_77923) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t183639, NM(488), SITE(116330), t183640, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t183641 = P15_77920; ({ const Value t183642[] = {Value((a2_77924 + 1.4)), Value(0.5), Value((truthy(e_77923) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t183643 = get(i_77918, NM(516), SITE(116331)); add(t183643, Value(e_77923)); }), made(SHAPE(514), {Value(1.0)})}; invoke(t183641, NM(495), SITE(116332), t183642, uint32_t(10)); }); });
{
double d_77930 = (a2_77924 + (truthy(e_77923) ? 14.0 : 23.4));
(void)({ const Value t183644 = P15_77920; ({ const Value t183645[] = {Value(d_77930), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t183644, NM(488), SITE(116333), t183645, uint32_t(5)); }); });
(void)({ const Value t183646 = P15_77920; ({ const Value t183647[] = {Value((d_77930 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t183646, NM(488), SITE(116334), t183647, uint32_t(5)); }); });
}
(void)({ const Value t183648 = P15_77920; ({ const Value t183649[] = {listed({listed({Value((a2_77924 - 1.8)), Value((H7_77927 - 0.8))}), listed({Value((a2_77924 + (w_77925 / 2.0))), Value((H7_77927 + 6.6))}), listed({Value(((a2_77924 + w_77925) + 1.8)), Value((H7_77927 - 0.8))}), listed({Value(((a2_77924 + w_77925) + 1.8)), Value((H7_77927 - 0.1))}), listed({Value((a2_77924 + (w_77925 / 2.0))), Value((H7_77927 + 7.4))}), listed({Value((a2_77924 - 1.8)), Value((H7_77927 - 0.1))})}), ({ const Value t183650 = P15_77920; ({ const Value t183651[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t183650, NM(491), SITE(116335), t183651, uint32_t(1)); }); })}; invoke(t183648, NM(487), SITE(116336), t183649, uint32_t(2)); }); });
}
} }
return undefined;
}
// heap2 89072
Value w12774(const Call& c) { (void)c;     Value P15_78528 = c[0]; Value a2_78529 = c[1]; Value b_78530 = c[2]; Value n3_78531 = c[3]; Value r4_78532 = c[4]; Value cols3_78533 = c[5]; 
{ double e_78534 = 0.0;
for (; less(Value(e_78534), n3_78531, 0); (e_78534 = (e_78534 + 1.0))) {
(void)({ const Value t184920 = P15_78528; ({ const Value t184921[] = {({ Value t184922 = add(a2_78529, Value(((Jmod(e_78534, 5.0) * num(r4_78532)) * 1.9))); add(t184922, Value(((double(i32((e_78534 / 5.0)) | i32(0.0)) * num(r4_78532)) * 0.9))); }), add(b_78530, Value(((double(i32((e_78534 / 5.0)) | i32(0.0)) * num(r4_78532)) * 1.6))), r4_78532, element(cols3_78533, ({ double t184923 = e_78534; Jmod(t184923, num(lengthOf(cols3_78533, SITE(117157)))); })), Value(false)}; invoke(t184920, NM(349), SITE(117158), t184921, uint32_t(5)); }); });
} }
return undefined;
}
// function 89158
Value w12783(const Call& c) { (void)c;     Value __78585 = c[0]; Value e_78586 = c[1]; 
return listed({add(Value((-4.0)), e_78586), Value((2.1 - (0.3 * std::sin(((num(e_78586) / 8.0) * M_PI)))))});
}
// r4 89310
Value f12796(double a2_78670, double b_78671, double t_78666, double up6_78665) { 
return listed({Value(((0.5 + (a2_78670 * std::cos(t_78666))) - (b_78671 * std::sin(t_78666)))), Value(((up6_78665 + ((a2_78670 * std::sin(t_78666)) * 0.8)) + ((b_78671 * std::cos(t_78666)) * 0.8)))});
}
// function 90201
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79112 = c[0]; 
return ({ const Value t186087[] = {({ const Value t186088[] = {s2_79112}; call(G.creosote_2869, undefined, t186088, uint32_t(1)); }), ({ const Value t186089[] = {s2_79112}; call(G.wands_2867, undefined, t186089, uint32_t(1)); })}; call(G.plain3_2865, undefined, t186087, uint32_t(2)); });
}
// pronghorn 91282
Value w12971(const Call& c) { (void)c;     Value K2_79562 = c[0]; Value q2_79563 = c[1]; Value T6_79564 = c[2]; 
(void)({ const Value t187683 = K2_79562; ({ const Value t187684[] = {q2_79563, TX(12558), made(SHAPE(1516), {Value(double(i32((3.0 + (num(({ const Value t187685 = T6_79564; ({ const Value t187686[] = {Value(1.0)}; invoke(t187685, NM(61), SITE(118810), t187686, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(12559), TX(12560)}), listed({TX(12561), TX(12562)})})})}; invoke(t187683, NM(1579), SITE(118811), t187684, uint32_t(3)); }); });
return undefined;
}
// tortoise 91305
Value w12978(const Call& c) { (void)c;     Value K2_79593 = c[0]; Value q2_79594 = c[1]; Value T6_79595 = c[2]; 
Value X_79596 = ({ Value t187725 = get(q2_79594, NM(103), SITE(118838)); add(t187725, Value((2.4 * std::sin(({ double t187724 = (num(get(K2_79593, NM(507), SITE(118839))) * 0.02); (t187724 + (num(({ const Value t187722 = T6_79595; ({ const Value t187723[] = {Value(1.0)}; invoke(t187722, NM(61), SITE(118840), t187723, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t187726 = K2_79593; ({ const Value t187727[] = {TX(1478), X_79596, get(q2_79594, NM(522), SITE(118841)), made(SHAPE(1916), {Value(((std::cos(({ double t187730 = (num(get(K2_79593, NM(507), SITE(118842))) * 0.02); (t187730 + (num(({ const Value t187728 = T6_79595; ({ const Value t187729[] = {Value(1.0)}; invoke(t187728, NM(61), SITE(118843), t187729, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_79593, NM(507), SITE(118844))) * 1.4)), TX(12572)})}; invoke(t187726, NM(1161), SITE(118845), t187727, uint32_t(4)); }); });
return undefined;
}
// verse 91406
Value w12993(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79671 = c[0]; Value q2_79672 = c[1]; Value T6_79673 = c[2]; 
Value l_79674 = ({ Value t187963 = G.VERSE_2895; element(t187963, ({ Value t187962 = get(q2_79672, NM(532), SITE(118998)); Jmod(num(t187962), num(lengthOf(G.VERSE_2895, SITE(118999)))); })); }); double dir_79675 = 1.0;
{ double j_79676 = 0.0;
for (; (j_79676 < 5.0); (j_79676 = (j_79676 + 1.0))) {
{
Value X_79677 = ({ Value t187965 = get(q2_79672, NM(103), SITE(119000)); add(t187965, Value(((dir_79675 * j_79676) * 17.0))); }); const Value t187968 = listOf(({ const Value t187966 = T6_79673; ({ const Value t187967[] = {X_79677}; invoke(t187966, NM(81), SITE(119001), t187967, uint32_t(1)); }); })); Value x_79678 = element(t187968, 0.0); Value y_79679 = element(t187968, 1.0); Value P15_79680 = ({ const Value t187969[] = {K2_79671, x_79678, y_79679, get(T6_79673, NM(302), SITE(119002)), get(T6_79673, NM(190), SITE(119003))}; call(G.pen4_2849, undefined, t187969, uint32_t(5)); }); double w_79681 = Jmax(1.5, (num(lengthOf(element(l_79674, j_79676), SITE(119004))) * 0.22));
if ((less(x_79678, Value((num(get(get(K2_79671, NM(488), SITE(119005)), NM(7), SITE(119006))) - 60.0)), 0) || less(x_79678, add(get(K2_79671, NM(526), SITE(119007)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t187970[] = {K2_79671, P15_79680, Value(0.0), Value(1.6)}; call(G.post_2894, undefined, t187970, uint32_t(4)); });
(void)({ const Value t187971 = P15_79680; ({ const Value t187972[] = {Value(((-w_79681) / 2.0)), Value(1.4), Value(w_79681), Value(0.56), ({ const Value t187973 = T6_79673; ({ const Value t187974[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t187973, NM(204), SITE(119008), t187974, uint32_t(1)); }); })}; invoke(t187971, NM(488), SITE(119009), t187972, uint32_t(5)); }); });
(void)({ const Value t187975 = P15_79680; ({ const Value t187976[] = {element(l_79674, j_79676), Value(0.0), Value(1.57), Value(0.36), ({ const Value t187977 = K2_79671; ({ const Value t187978[] = {G.WHITE11_2842, Value((0.5 + (0.45 * num(get(get(K2_79671, NM(207), SITE(119010)), NM(502), SITE(119011))))))}; invoke(t187977, NM(479), SITE(119012), t187978, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t187975, NM(39), SITE(119013), t187976, uint32_t(7)); }); });
}
} }
return undefined;
}
// mat5 91758
Value f13019(Value q2_79830, Value K2_79818, Value T6_79821) { 
return ({ const Value t188426 = K2_79818; ({ const Value t188427[] = {({ const Value t188428 = T6_79821; ({ const Value t188429[] = {q2_79830}; invoke(t188428, NM(892), SITE(119321), t188429, uint32_t(1)); }); })}; invoke(t188426, NM(479), SITE(119322), t188427, uint32_t(1)); }); });
}
// function 93799
Value w13162(const Call& c) { (void)c;     Value p_80348 = c[0]; 
return element(p_80348, 0.0);
}
// function 94012
Value w13187(const Call& c) { (void)c;   const double a2_80503 = num(c.fn->held_()[0]); const double b_80504 = num(c.fn->held_()[1]);  Value __80505 = c[0]; Value q2_80506 = c[1]; 
return listed({listed({Value(((a2_80503 + 1.0) + (num(q2_80506) * 1.4))), Value((b_80504 - 1.0))}), listed({Value(((a2_80503 + 1.0) + (num(q2_80506) * 1.4))), Value(((b_80504 + 5.4) + (num(q2_80506) * 0.34)))})});
}
// function 94407
Value w13224(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80734 = c.fn->held_()[0];  Value __80739 = c[0]; Value e_80740 = c[1]; 
return listed({Value(((-30.0) + (num(e_80740) * 12.0))), ({ Value t190282 = listed({TX(186), TX(139), TX(187)}); element(t190282, Jmod(num(e_80740), 3.0)); }), ({ Value t190283 = G.PAINT_3012; element(t190283, Jmod(num(add(e_80740, get(i_80734, NM(516), SITE(120364)))), 7.0)); }), Value((truthy(double(i32(num(e_80740)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// function 95109
Value w13287(const Call& c) { (void)c;   const Value K2_81149 = c.fn->held_()[0]; const Value i_81150 = c.fn->held_()[1];  Value X_81164 = c[0]; 
return ({ const Value t191501 = get(K2_81149, NM(104), SITE(121085)); ({ const Value t191502[] = {X_81164, Value((num(get(i_81150, NM(522), SITE(121086))) - 1.0))}; invoke(t191501, NM(81), SITE(121087), t191502, uint32_t(2)); }); });
}
// petroglyphs 95517
Value w13342(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81450 = c[0]; Value q2_81451 = c[1]; Value T6_81452 = c[2]; 
Value P15_81453 = f419(K2_81450, T6_81452, undefined);
(void)({ const Value t192186 = P15_81453; ({ const Value t192187[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t192186, NM(487), SITE(121566), t192187, uint32_t(2)); }); });
Value c2_81454 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_81455 = Jmax(1.0, (0.09 * num(get(T6_81452, NM(302), SITE(121567)))));
(void)({ const Value t192188 = P15_81453; ({ const Value t192189[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_81454, Value(w_81455)}; invoke(t192188, NM(210), SITE(121568), t192189, uint32_t(3)); }); });
Value s2_81456 = Value(array());
{ double e_81457 = 0.0;
for (; (e_81457 < 18.0); (e_81457 = (e_81457 + 1.0))) {
(void)({ const Value t192191 = s2_81456; ({ const Value t192192[] = {listed({Value((0.1 + (({ double t192193 = std::cos((e_81457 * 0.62)); (t192193 * e_81457); }) * 0.035))), Value((2.1 + (({ double t192194 = std::sin((e_81457 * 0.62)); (t192194 * e_81457); }) * 0.035)))})}; invoke(t192191, NM(2), SITE(121569), t192192, uint32_t(1)); }); });
} }
(void)({ const Value t192195 = P15_81453; ({ const Value t192196[] = {listed({s2_81456}), c2_81454, Value(w_81455)}; invoke(t192195, NM(210), SITE(121570), t192196, uint32_t(3)); }); });
if (truthy(({ const Value t192197[] = {K2_81450}; call(G.out5_3025, undefined, t192197, uint32_t(1)); }))) {
(void)({ const Value t192198[] = {K2_81450, q2_81451, Value((-5.0)), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one7_3028, undefined, t192198, uint32_t(4)); });
}
return undefined;
}
// gardeners 95766
Value w13369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81599 = c[0]; Value q2_81600 = c[1]; Value T6_81601 = c[2]; 
Value P15_81602 = f419(K2_81599, T6_81601, undefined);
(void)({ const Value t192531[] = {K2_81599, q2_81600, Value((-5.0)), TX(1738), Value(5.4), TX(11695)}; call(G.lying2_3033, undefined, t192531, uint32_t(6)); });
for (Walk t192532(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t192532.next();) { const Value t192533 = listOf(t192532.now()); Value a2_81603 = element(t192533, 0.0); Value h4_81604 = element(t192533, 1.0);
{ double e_81605 = 0.0;
for (; (e_81605 < 5.0); (e_81605 = (e_81605 + 1.0))) {
(void)({ const Value t192535 = P15_81602; ({ const Value t192536[] = {listed({listed({listed({a2_81603, Value(0.0)}), listed({add(a2_81603, Value(((e_81605 - 2.0) * 0.34))), Value((num(h4_81604) * (1.0 - (std::fabs((e_81605 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t192535, NM(210), SITE(121791), t192536, uint32_t(3)); }); });
} }
}
(void)({ const Value t192537[] = {K2_81599, q2_81600, Value(1.2), made(SHAPE(1987), {TX(1080), TX(1081), Value(1.0), Value(2.0), TX(11775)})}; call(G.one7_3028, undefined, t192537, uint32_t(4)); });
(void)({ const Value t192538[] = {K2_81599, q2_81600, Value(6.6), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(2.0), TX(11775)}), Value(1.0)}; call(G.one7_3028, undefined, t192538, uint32_t(5)); });
return undefined;
}
// function 96521
Value w13461(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_82086 = c.fn->held_()[0]; const Value a2_82082 = c.fn->held_()[1]; const Value d_82084 = c.fn->held_()[2]; const Value b_82083 = c.fn->held_()[3]; const Value e_82085 = c.fn->held_()[4]; const Value K3_82090 = c.fn->held_()[5]; const Value v_82089 = c.fn->held_()[6];  Value k_82092 = c[0]; 
double u_82093 = (num(add(k_82092, Value(0.5))) / num(n3_82086));
return listed({({ const Value t193751[] = {a2_82082, d_82084, Value(u_82093)}; call(G.mix3_265, undefined, t193751, uint32_t(3)); }), ({ const Value t193752[] = {b_82083, e_82085, Value(u_82093)}; call(G.mix3_265, undefined, t193752, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t193753 = (num(get(K3_82090, NM(507), SITE(122544))) * num(v_82089)); (t193753 - (num(k_82092) * 0.85)); })))))});
}
// function 96789
Value w13482(const Call& c) { (void)c;     Value a2_82251 = c[0]; 
return listed({listed({a2_82251, Value(4.0)}), listed({a2_82251, Value(70.0)})});
}
// lightvault 96820
Value w13483(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82259 = c[0]; Value i_82260 = c[1]; Value T6_82261 = c[2]; 
Value P15_82262 = ({ const Value t194273[] = {K2_82259, T6_82261}; call(G.kit4_3044, undefined, t194273, uint32_t(2)); }); Value c2_82263 = get(K2_82259, NM(186), SITE(122839)); Value d_82264 = get(get(K2_82259, NM(207), SITE(122840)), NM(65), SITE(122841)); Value L5_82265 = get(K2_82259, NM(207), SITE(122842)); double W9_82266 = 19.0; double H7_82267 = 27.0; double vx_82268 = 0.0; double vy_82269 = 6.0; double n3_82270 = 7.0; double lum2_82271 = (0.35 + (0.65 * num(d_82264)));
(void)({ const Value t194274 = P15_82262; ({ const Value t194275[] = {listed({listed({Value(((-W9_82266) - 6.0)), Value((-0.6))}), f13484(((-W9_82266) - 6.0), 0.0, Value(f13485(n3_82270)), vx_82268, vy_82269), f13484((W9_82266 + 6.0), 0.0, Value(f13485(n3_82270)), vx_82268, vy_82269), listed({Value((W9_82266 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t194274, NM(487), SITE(122843), t194275, uint32_t(3)); }); });
(void)({ const Value t194276 = P15_82262; ({ const Value t194277[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t194278[] = {K2_82259, Value(2.0), Value(12.0)}; call(G.hue2_2936, undefined, t194278, uint32_t(3)); }), Value(0.3)}; invoke(t194276, NM(498), SITE(122844), t194277, uint32_t(5)); }); });
{ double e_82283 = (n3_82270 - 1.0);
for (; (e_82283 >= 0.0); (e_82283 = (e_82283 - 1.0))) {
{
double u0_82284 = f13485(e_82283); double u1_82285 = f13485((e_82283 + 1.0));
for (Walk t194280(listed({Value((-1.0)), Value(1.0)})); t194280.next();) { Value s2_82286 = t194280.now();
{
double h4_82287 = (11.0 + (7.0 * num(({ const Value t194281[] = {get(i_82260, NM(516), SITE(122845)), Value(e_82283), add(s2_82286, Value(2.0))}; call(G.hash_268, undefined, t194281, uint32_t(3)); })))); Value q2_82288 = ({ Value t194283 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t194283, double(i32((num(({ const Value t194282[] = {get(i_82260, NM(516), SITE(122846)), Value(e_82283), add(s2_82286, Value(5.0))}; call(G.hash_268, undefined, t194282, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C7_82289 = ({ Value t194287 = G.NEON2_2846; element(t194287, ({ Value t194286 = G.COLS3_2881; element(t194286, Jmod(num(({ double t194285 = ({ double t194284 = (e_82283 * 2.0); (t194284 + (less(s2_82286, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t194285), get(i_82260, NM(516), SITE(122847))); })), 6.0)); })); }); double X_82290 = (W9_82266 * num(s2_82286));
(void)({ const Value t194288 = P15_82262; ({ const Value t194289[] = {listed({f13484(X_82290, 0.0, Value(u0_82284), vx_82268, vy_82269), f13484(X_82290, h4_82287, Value(u0_82284), vx_82268, vy_82269), f13484(X_82290, h4_82287, Value(u1_82285), vx_82268, vy_82269), f13484(X_82290, 0.0, Value(u1_82285), vx_82268, vy_82269)}), ({ const Value t194290 = K2_82259; ({ const Value t194291[] = {({ const Value t194292 = K2_82259; ({ const Value t194293[] = {({ const Value t194294 = get(K2_82259, NM(207), SITE(122848)); ({ const Value t194295[] = {q2_82288}; invoke(t194294, NM(193), SITE(122849), t194295, uint32_t(1)); }); }), get(get(K2_82259, NM(207), SITE(122850)), NM(104), SITE(122851)), Value((0.3 * num(get(L5_82265, NM(65), SITE(122852)))))}; invoke(t194292, NM(480), SITE(122853), t194293, uint32_t(3)); }); })}; invoke(t194290, NM(479), SITE(122854), t194291, uint32_t(1)); }); })}; invoke(t194288, NM(487), SITE(122855), t194289, uint32_t(2)); }); });
(void)({ const Value t194296[] = {K2_82259, P15_82262, listed({f13484(X_82290, 0.0, Value(u0_82284), vx_82268, vy_82269), f13484(X_82290, h4_82287, Value(u0_82284), vx_82268, vy_82269), f13484(X_82290, h4_82287, Value(u1_82285), vx_82268, vy_82269), f13484(X_82290, 0.0, Value(u1_82285), vx_82268, vy_82269)}), C7_82289, Value(0.5)}; call(G.wash3_3049, undefined, t194296, uint32_t(5)); });
(void)({ const Value t194297 = P15_82262; ({ const Value t194298[] = {listed({f13484(X_82290, 0.3, Value(u0_82284), vx_82268, vy_82269), f13484(X_82290, 3.4, Value(u0_82284), vx_82268, vy_82269), f13484(X_82290, 3.4, Value(u1_82285), vx_82268, vy_82269), f13484(X_82290, 0.3, Value(u1_82285), vx_82268, vy_82269)}), ({ const Value t194299 = K2_82259; ({ const Value t194300[] = {({ const Value t194301 = K2_82259; ({ const Value t194302[] = {({ const Value t194303 = L5_82265; ({ const Value t194304[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t194303, NM(193), SITE(122856), t194304, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t194305 = L5_82265; ({ const Value t194306[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t194305, NM(220), SITE(122857), t194306, uint32_t(4)); }); }))))}; invoke(t194301, NM(480), SITE(122858), t194302, uint32_t(3)); }); })}; invoke(t194299, NM(479), SITE(122859), t194300, uint32_t(1)); }); }), Value(false)}; invoke(t194297, NM(487), SITE(122860), t194298, uint32_t(3)); }); });
(void)({ const Value t194307[] = {K2_82259, P15_82262, listed({listed({f13484(X_82290, 4.2, Value(u0_82284), vx_82268, vy_82269), f13484(X_82290, 4.2, Value(u1_82285), vx_82268, vy_82269)}), listed({f13484(X_82290, h4_82287, Value(u0_82284), vx_82268, vy_82269), f13484(X_82290, h4_82287, Value(u1_82285), vx_82268, vy_82269)}), listed({f13484(X_82290, (h4_82287 * 0.6), Value(u0_82284), vx_82268, vy_82269), f13484(X_82290, (h4_82287 * 0.74), Value(((u0_82284 + u1_82285) / 2.0)), vx_82268, vy_82269), f13484(X_82290, (h4_82287 * 0.6), Value(u1_82285), vx_82268, vy_82269)})}), C7_82289, Value(((e_82283 < 2.0) ? 2.0 : 1.2))}; call(G.tube5_2851, undefined, t194307, uint32_t(5)); });
{ double k_82291 = 0.0;
for (; (k_82291 < 4.0); (k_82291 = (k_82291 + 1.0))) {
{
Value v_82292 = ({ const Value t194309[] = {Value(u0_82284), Value(u1_82285), Value(((k_82291 + 0.5) / 4.0))}; call(G.mix3_265, undefined, t194309, uint32_t(3)); }); Value p_82293 = f13484(X_82290, 4.8, v_82292, vx_82268, vy_82269);
(void)({ const Value t194310 = P15_82262; ({ const Value t194311[] = {element(p_82293, 0.0), element(p_82293, 1.0), Value(((e_82283 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t194313 = ({ double t194312 = (num(get(K2_82259, NM(507), SITE(122861))) * 2.4); (t194312 - k_82291); }); (t194313 - (e_82283 * 4.0)); })))))}; invoke(t194310, NM(133), SITE(122862), t194311, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_82294 = (n3_82270 - 1.0);
for (; (e_82294 >= 0.0); (e_82294 = (e_82294 - 1.0))) {
{
Value A3_82295 = f13486(f13485(e_82294), W9_82266, vx_82268, vy_82269); Value B14_82296 = f13486(f13485((e_82294 + 1.0)), W9_82266, vx_82268, vy_82269); Value g_82297 = ({ const Value t194315 = c2_82263; ({ const Value t194316[] = {({ const Value t194317 = P15_82262; ({ const Value t194318[] = {Value((-W9_82266))}; invoke(t194317, NM(481), SITE(122863), t194318, uint32_t(1)); }); }), Value(0.0), ({ const Value t194319 = P15_82262; ({ const Value t194320[] = {Value(W9_82266)}; invoke(t194319, NM(481), SITE(122864), t194320, uint32_t(1)); }); }), Value(0.0)}; invoke(t194315, NM(301), SITE(122865), t194316, uint32_t(4)); }); });
{ double k_82298 = 0.0;
for (; (k_82298 <= 6.0); (k_82298 = (k_82298 + 1.0))) {
{
double v_82299 = (0.5 + (0.5 * std::sin(({ double t194323 = ({ double t194322 = (num(get(K2_82259, NM(507), SITE(122866))) * 0.7); (t194322 + (e_82294 * 0.9)); }); (t194323 - (k_82298 * 0.8)); })))); double w_82300 = (0.5 + (0.5 * std::sin(({ double t194325 = ({ double t194324 = (num(get(K2_82259, NM(507), SITE(122867))) * 0.37); (t194324 - (e_82294 * 0.6)); }); (t194325 + (k_82298 * 1.3)); }))));
(void)({ const Value t194326 = g_82297; ({ const Value t194327[] = {Value((k_82298 / 6.0)), ({ const Value t194328 = K2_82259; ({ const Value t194329[] = {({ const Value t194330 = K2_82259; ({ const Value t194331[] = {({ const Value t194332 = K2_82259; ({ const Value t194333[] = {({ const Value t194334[] = {K2_82259, Value(Jmod(num(get(i_82260, NM(516), SITE(122868))), 5.0)), Value(12.0)}; call(G.hue2_2936, undefined, t194334, uint32_t(3)); }), ({ const Value t194335[] = {K2_82259, Value((Jmod(num(get(i_82260, NM(516), SITE(122869))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_2936, undefined, t194335, uint32_t(3)); }), Value(v_82299)}; invoke(t194332, NM(480), SITE(122870), t194333, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_82300))}; invoke(t194330, NM(480), SITE(122871), t194331, uint32_t(3)); }); }), Value(lum2_82271)}; invoke(t194328, NM(479), SITE(122872), t194329, uint32_t(2)); }); })}; invoke(t194326, NM(45), SITE(122873), t194327, uint32_t(2)); }); });
}
} }
(void)({ const Value t194336 = c2_82263; invoke(t194336, NM(119), SITE(122874), nullptr, uint32_t(0)); });
for (Walk t194337(({ Arr* t194338 = array(2); spread(t194338, A3_82295); spread(t194338, ({ const Value t194340 = ({ const Value t194339 = B14_82296; invoke(t194339, NM(74), SITE(122875), nullptr, uint32_t(0)); }); invoke(t194340, NM(59), SITE(122876), nullptr, uint32_t(0)); })); Value{t194338}; })); t194337.next();) { Value p_82301 = t194337.now();
(void)({ const Value t194341 = c2_82263; ({ const Value t194342[] = {({ const Value t194343 = P15_82262; ({ const Value t194344[] = {element(p_82301, 0.0)}; invoke(t194343, NM(481), SITE(122877), t194344, uint32_t(1)); }); }), ({ const Value t194345 = P15_82262; ({ const Value t194346[] = {element(p_82301, 1.0)}; invoke(t194345, NM(485), SITE(122878), t194346, uint32_t(1)); }); })}; invoke(t194341, NM(276), SITE(122879), t194342, uint32_t(2)); }); });
}
(void)({ const Value t194347 = c2_82263; invoke(t194347, NM(277), SITE(122880), nullptr, uint32_t(0)); });
if (less(d_82264, Value(0.9), 0)) {
{
(void)({ const Value t194350 = ({ const Value t194348 = P15_82262; ({ const Value t194349[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t194348, NM(178), SITE(122881), t194349, uint32_t(1)); }); }); set(c2_82263, NM(27), t194350, SITE(122882)); t194350; });
(void)({ const Value t194351 = c2_82263; invoke(t194351, NM(204), SITE(122883), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t194352 = g_82297; set(c2_82263, NM(27), t194352, SITE(122884)); t194352; });
(void)({ const Value t194353 = c2_82263; invoke(t194353, NM(204), SITE(122885), nullptr, uint32_t(0)); });
{ double q2_82302 = 0.0;
for (; (q2_82302 < 9.0); (q2_82302 = (q2_82302 + 1.0))) {
{
double s2_82303 = Jmod(num(get(i_82260, NM(516), SITE(122886))), 3.0); Value v_82304 = ({ Value t194355 = get(K2_82259, NM(507), SITE(122887)); f379(t194355, 0.06, q2_82302, Value(9.0), undefined); }); double a2_82305 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t194356[] = {Value(e_82294), Value(q2_82302), Value(7.0)}; call(G.hash_268, undefined, t194356, uint32_t(3)); }), v_82304)), 1.0)))); Value u_82306 = ({ const Value t194357[] = {Value(f13485(e_82294)), Value(f13485((e_82294 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t194358[] = {Value(e_82294), Value(q2_82302), Value(8.0)}; call(G.hash_268, undefined, t194358, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t194357, uint32_t(3)); }); const Value t194359 = listOf(f13484(((std::cos(a2_82305) * W9_82266) * 0.985), (15.0 + (std::sin(a2_82305) * 11.8)), u_82306, vx_82268, vy_82269)); Value px3_82307 = element(t194359, 0.0); Value py2_82308 = element(t194359, 1.0); double R6_82309 = ({ double t194362 = ({ double t194361 = (1.0 - num(u_82306)); (t194361 * (1.1 + (1.5 * num(({ const Value t194360[] = {Value(e_82294), Value(q2_82302), Value(9.0)}; call(G.hash_268, undefined, t194360, uint32_t(3)); }))))); }); (t194362 * num(get(P15_82262, NM(302), SITE(122888)))); }); double al_82310 = (lum2_82271 * ({ double t194363 = (num(v_82304) * 6.0); Jmin(Jmin(1.0, t194363), ((1.0 - num(v_82304)) * 6.0)); }));
if ((R6_82309 < 1.0)) {
continue;
}
(void)({ const Value t194364 = c2_82263; invoke(t194364, NM(35), SITE(122889), nullptr, uint32_t(0)); });
(void)({ const Value t194365 = c2_82263; ({ const Value t194366[] = {({ const Value t194367 = P15_82262; ({ const Value t194368[] = {px3_82307}; invoke(t194367, NM(481), SITE(122890), t194368, uint32_t(1)); }); }), ({ const Value t194369 = P15_82262; ({ const Value t194370[] = {py2_82308}; invoke(t194369, NM(485), SITE(122891), t194370, uint32_t(1)); }); })}; invoke(t194365, NM(187), SITE(122892), t194366, uint32_t(2)); }); });
(void)({ const Value t194371 = c2_82263; ({ const Value t194372[] = {Value(((-a2_82305) + (M_PI / 2.0)))}; invoke(t194371, NM(279), SITE(122893), t194372, uint32_t(1)); }); });
(void)({ const Value t194373 = c2_82263; ({ const Value t194374[] = {Value(1.0), Value(0.55)}; invoke(t194373, NM(188), SITE(122894), t194374, uint32_t(2)); }); });
(void)({ const Value t194375 = c2_82263; invoke(t194375, NM(119), SITE(122895), nullptr, uint32_t(0)); });
if ((s2_82303 == 0.0)) {
{ double k_82311 = 0.0;
for (; (k_82311 < 10.0); (k_82311 = (k_82311 + 1.0))) {
{
double b_82312 = ({ double t194378 = ({ double t194377 = (k_82311 / 10.0); (t194377 * G.TAU7_1029); }); (t194378 + (num(get(K2_82259, NM(507), SITE(122896))) * 0.3)); }); double rr2_82313 = (truthy(double(i32(k_82311) & i32(1.0))) ? (R6_82309 * 0.42) : R6_82309);
(void)({ const Value t194379 = c2_82263; ({ const Value t194380[] = {Value((std::cos(b_82312) * rr2_82313)), Value((std::sin(b_82312) * rr2_82313))}; invoke(t194379, NM(276), SITE(122897), t194380, uint32_t(2)); }); });
}
} }
} else {
if ((s2_82303 == 1.0)) {
{ double k_82314 = 0.0;
for (; (k_82314 <= 20.0); (k_82314 = (k_82314 + 1.0))) {
{
double b_82315 = ({ double t194382 = (k_82314 / 20.0); (t194382 * G.TAU7_1029); }); double rr2_82316 = (R6_82309 * (0.55 + (0.45 * std::fabs(std::cos((b_82315 * 2.5))))));
(void)({ const Value t194383 = c2_82263; ({ const Value t194384[] = {Value((std::cos(b_82315) * rr2_82316)), Value((std::sin(b_82315) * rr2_82316))}; invoke(t194383, NM(276), SITE(122898), t194384, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t194385 = c2_82263; ({ const Value t194386[] = {Value(0.0), Value(0.0), Value((R6_82309 * 0.8)), Value(0.0), Value(G.TAU7_1029)}; invoke(t194385, NM(275), SITE(122899), t194386, uint32_t(5)); }); });
}
}
(void)({ const Value t194387 = c2_82263; invoke(t194387, NM(277), SITE(122900), nullptr, uint32_t(0)); });
(void)({ const Value t194394 = ({ const Value t194388 = K2_82259; ({ const Value t194389[] = {({ const Value t194390 = K2_82259; ({ const Value t194391[] = {({ Value t194393 = G.HOT_3055; element(t194393, Jmod(({ double t194392 = q2_82302; (t194392 + e_82294); }), 5.0)); }), G.WHITE3_1030, Value(0.15)}; invoke(t194390, NM(480), SITE(122901), t194391, uint32_t(3)); }); }), Value(al_82310)}; invoke(t194388, NM(479), SITE(122902), t194389, uint32_t(2)); }); }); set(c2_82263, NM(27), t194394, SITE(122903)); t194394; });
(void)({ const Value t194395 = c2_82263; invoke(t194395, NM(204), SITE(122904), nullptr, uint32_t(0)); });
(void)({ const Value t194396 = c2_82263; invoke(t194396, NM(40), SITE(122905), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t194397 = P15_82262; ({ const Value t194398[] = {listed({A3_82295}), (truthy(e_82294) ? ({ const Value t194399 = K2_82259; ({ const Value t194400[] = {G.BLACK3_1032, Value(0.3)}; invoke(t194399, NM(479), SITE(122906), t194400, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_82294) ? 0.8 : Jmax(2.0, (0.7 * num(get(P15_82262, NM(302), SITE(122907)))))))}; invoke(t194397, NM(210), SITE(122908), t194398, uint32_t(3)); }); });
}
} }
for (Walk t194401(listed({Value((-1.0)), Value(1.0)})); t194401.next();) { Value s2_82317 = t194401.now();
{
(void)({ const Value t194402 = P15_82262; ({ const Value t194403[] = {listed({listed({listed({Value((num(s2_82317) * W9_82266)), Value(0.0)}), listed({Value((num(s2_82317) * W9_82266)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P15_82262, NM(302), SITE(122909))))))}; invoke(t194402, NM(210), SITE(122910), t194403, uint32_t(3)); }); });
(void)({ const Value t194404 = P15_82262; ({ const Value t194405[] = {listed({listed({listed({Value((num(s2_82317) * W9_82266)), Value(9.0)}), listed({Value((num(s2_82317) * (W9_82266 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t194404, NM(210), SITE(122911), t194405, uint32_t(3)); }); });
}
}
if (less(d_82264, Value(0.02), 1)) {
(void)({ const Value t194406[] = {K2_82259, ({ const Value t194407 = P15_82262; ({ const Value t194408[] = {Value(0.0)}; invoke(t194407, NM(481), SITE(122912), t194408, uint32_t(1)); }); }), ({ const Value t194409 = P15_82262; ({ const Value t194410[] = {Value(16.0)}; invoke(t194409, NM(485), SITE(122913), t194410, uint32_t(1)); }); }), Value((34.0 * num(get(P15_82262, NM(302), SITE(122914))))), ({ const Value t194411[] = {K2_82259, Value(Jmod(num(get(i_82260, NM(516), SITE(122915))), 5.0)), Value(12.0)}; call(G.hue2_2936, undefined, t194411, uint32_t(3)); }), Value((0.32 * num(d_82264)))}; call(G.glow2_2850, undefined, t194406, uint32_t(6)); });
}
(void)({ const Value t194412[] = {K2_82259, P15_82262, listed({f13486(0.0, W9_82266, vx_82268, vy_82269)}), get(G.NEON2_2846, NM(1116), SITE(122916)), Value(2.0)}; call(G.tube5_2851, undefined, t194412, uint32_t(5)); });
(void)({ const Value t194413 = P15_82262; ({ const Value t194414[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t194413, NM(210), SITE(122917), t194414, uint32_t(3)); }); });
(void)({ const Value t194415 = P15_82262; ({ const Value t194416[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t194415, NM(488), SITE(122918), t194416, uint32_t(5)); }); });
(void)({ const Value t194417[] = {K2_82259, P15_82262, TX(12975), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_2846, NM(1042), SITE(122919)), ({ const Value t194418[] = {K2_82259, get(i_82260, NM(516), SITE(122920))}; call(G.flick2_2853, undefined, t194418, uint32_t(2)); })}; call(G.word2_3051, undefined, t194417, uint32_t(8)); });
(void)({ const Value t194419[] = {K2_82259, P15_82262, ({ Value t194420 = listed({TX(12976), TX(12977), TX(12978)}); element(t194420, Jmod(num(get(i_82260, NM(516), SITE(122921))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_2846, NM(1663), SITE(122922))}; call(G.word2_3051, undefined, t194419, uint32_t(7)); });
Value l_82275 = Value(array());
{ double e_82318 = 0.0;
for (; (e_82318 < 15.0); (e_82318 = (e_82318 + 1.0))) {
(void)({ const Value t194422 = l_82275; ({ const Value t194423[] = {listed({Value(((num(({ const Value t194424[] = {get(i_82260, NM(516), SITE(122923)), Value(e_82318), Value(11.0)}; call(G.hash_268, undefined, t194424, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1914), {Value((less(({ const Value t194425[] = {Value(e_82318), Value(12.0)}; call(G.hash_268, undefined, t194425, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t194427 = listed({TX(509), TX(638), TX(1417), TX(509)}); element(t194427, double(i32((num(({ const Value t194426[] = {Value(e_82318), Value(13.0)}; call(G.hash_268, undefined, t194426, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t194429[] = {Value(e_82318), Value(14.0)}; call(G.hash_268, undefined, t194429, uint32_t(2)); }), Value(0.3), 0) ? TX(1078) : (less(({ const Value t194428[] = {Value(e_82318), Value(14.0)}; call(G.hash_268, undefined, t194428, uint32_t(2)); }), Value(0.8), 1) ? TX(1079) : ({ 0.0; undefined; })))})})}; invoke(t194422, NM(2), SITE(122924), t194423, uint32_t(1)); }); });
} }
(void)({ const Value t194430 = l_82275; ({ const Value t194431[] = {Value(function(w13488, "", 2, {K2_82259, i_82260}, 2))}; invoke(t194430, NM(21), SITE(122925), t194431, uint32_t(1)); }); });
(void)({ Value t194432 = get(G.NEON2_2846, NM(1116), SITE(122926)); Value t194433 = get(G.NEON2_2846, NM(24), SITE(122927)); f2951(K2_82259, P15_82262, 23.0, 22.0, 15.0, t194432, t194433, TX(12979), get(i_82260, NM(516), SITE(122928))); });
(void)({ Value t194434 = get(G.NEON2_2846, NM(1663), SITE(122929)); Value t194435 = get(G.NEON2_2846, NM(1042), SITE(122930)); f2951(K2_82259, P15_82262, (-45.0), 22.0, 13.0, t194434, t194435, TX(12980), add(get(i_82260, NM(516), SITE(122931)), Value(3.0))); });
return undefined;
}
// rafts 97125
Value w13511(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82465 = c[0]; Value q2_82466 = c[1]; Value T6_82467 = c[2]; 
Value R6_82468 = ({ const Value t194859 = get(({ Value t194857 = get(K2_82465, NM(619), SITE(123197)); element(t194857, get(K2_82465, NM(620), SITE(123198))); }), NM(676), SITE(123199)); truthy(t194859) ? t194859 : get(({ Value t194858 = get(K2_82465, NM(619), SITE(123200)); element(t194858, get(K2_82465, NM(622), SITE(123201))); }), NM(676), SITE(123202)); });
if (!truthy(R6_82468)) {
return undefined;
}
{ double b_82469 = 0.0;
for (; (b_82469 < 2.0); (b_82469 = (b_82469 + 1.0))) {
{
Value x_82470 = ({ double t194865 = ({ double t194861 = (num(get(q2_82466, NM(103), SITE(123203))) - 60.0); (t194861 + (b_82469 * 13.0)); }); add(Value(t194865), ({ const Value t194862[] = {K2_82465, Value(460.0), Value(2.2), ({ const Value t194863 = T6_82467; ({ const Value t194864[] = {Value(1.0)}; invoke(t194863, NM(61), SITE(123204), t194864, uint32_t(1)); }); }), Value(1.0)}; call(G.run3_1037, undefined, t194862, uint32_t(5)); })); }); Value z_82471 = ({ Value t194866 = get(q2_82466, NM(522), SITE(123205)); add(t194866, Value((b_82469 * 5.0))); }); double m3_82472 = ({ Value t194867 = get(K2_82465, NM(116), SITE(123206)); (num(t194867) / num(add(z_82471, get(K2_82465, NM(517), SITE(123207))))); }); Value X_82473 = ({ const Value t194868 = K2_82465; ({ const Value t194869[] = {x_82470, z_82471}; invoke(t194868, NM(523), SITE(123208), t194869, uint32_t(2)); }); });
if (((({ Value t194872 = ({ const Value t194870 = get(K2_82465, NM(104), SITE(123209)); ({ const Value t194871[] = {x_82470, z_82471}; invoke(t194870, NM(81), SITE(123210), t194871, uint32_t(2)); }); }); less(t194872, Value((num(get(R6_82468, NM(677), SITE(123211))) - 0.5)), 1); }) || less(X_82473, Value((num(get(get(K2_82465, NM(488), SITE(123212)), NM(7), SITE(123213))) - 90.0)), 0)) || less(X_82473, add(get(K2_82465, NM(526), SITE(123214)), Value(90.0)), 1))) {
continue;
}
double w_82474 = ({ double t194873 = (num(get(K2_82465, NM(507), SITE(123215))) * 1.5); (t194873 + (b_82469 * 2.0)); }); Value P15_82475 = ({ const Value t194874 = global(NM(50), SITE(123216)); ({ const Value t194875[] = {f419(K2_82465, ({ Obj* t194876 = object(4); copyInto(t194876, T6_82467); t194876->put(NM(7), X_82473); t194876->put(NM(8), ({ const Value t194877 = K2_82465; ({ const Value t194878[] = {add(get(R6_82468, NM(677), SITE(123217)), Value((0.14 * std::sin(w_82474)))), z_82471}; invoke(t194877, NM(524), SITE(123218), t194878, uint32_t(2)); }); })); t194876->put(NM(302), Value(m3_82472)); Value{t194876}; }), undefined), made(SHAPE(508), {K2_82465})}; invoke(t194874, NM(55), SITE(123219), t194875, uint32_t(2)); }); }); Value c2_82476 = ({ const Value t194881 = ({ Value t194880 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t194880, double(i32(Jmod(num(({ Value t194879 = get(q2_82466, NM(532), SITE(123220)); add(t194879, Value(b_82469)); })), 3.0)) & i32(3.0))); }); truthy(t194881) ? t194881 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t194882 = P15_82475; ({ const Value t194883[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_82476}; invoke(t194882, NM(487), SITE(123221), t194883, uint32_t(2)); }); });
(void)({ const Value t194884 = P15_82475; ({ const Value t194885[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t194884, NM(210), SITE(123222), t194885, uint32_t(3)); }); });
for (Walk t194886(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t194886.next();) { const Value t194887 = listOf(t194886.now()); Value a2_82477 = element(t194887, 0.0); Value o_82478 = element(t194887, 1.0);
{
(void)({ const Value t194888 = P15_82475; ({ const Value t194889[] = {Value((num(a2_82477) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_82478) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t194888, NM(488), SITE(123223), t194889, uint32_t(6)); }); });
(void)({ const Value t194890 = P15_82475; ({ const Value t194891[] = {a2_82477, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t194890, NM(349), SITE(123224), t194891, uint32_t(5)); }); });
(void)({ const Value t194892 = P15_82475; ({ const Value t194893[] = {Value((num(a2_82477) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_82478) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t194892, NM(488), SITE(123225), t194893, uint32_t(6)); }); });
}
}
(void)({ const Value t194894 = P15_82475; ({ const Value t194895[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t194896 = K2_82465; ({ const Value t194897[] = {({ const Value t194898 = K2_82465; ({ const Value t194899[] = {get(get(K2_82465, NM(207), SITE(123226)), NM(104), SITE(123227)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_82465, NM(207), SITE(123228)), NM(502), SITE(123229)))))}; invoke(t194898, NM(480), SITE(123230), t194899, uint32_t(3)); }); }), Value(0.5)}; invoke(t194896, NM(479), SITE(123231), t194897, uint32_t(2)); }); }), Value(1.0)}; invoke(t194894, NM(210), SITE(123232), t194895, uint32_t(3)); }); });
}
} }
return undefined;
}
// cushion2 97815
Value w13541(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82563 = c[0]; Value x_82564 = c[1]; Value y_82565 = c[2]; Value rx_82566 = c[3]; Value ry_82567 = c[4]; Value t194962 = c[5]; if (t194962.undef()) t194962 = Value(9.0); Value n3_82568 = t194962; 
Value l_82569 = listed({listed({Value((num(x_82564) - num(rx_82566))), y_82565})});
{ double e_82570 = 0.0;
for (; less(Value(e_82570), n3_82568, 2); (e_82570 = (e_82570 + 1.0))) {
{
double u_82571 = (e_82570 / num(n3_82568)); double a2_82572 = (M_PI * (1.0 - u_82571));
(void)({ const Value t194964 = l_82569; ({ const Value t194965[] = {listed({add(x_82564, Value(({ double t194967 = (std::cos(a2_82572) * num(rx_82566)); (t194967 * (0.94 + (0.1 * num(({ const Value t194966[] = {s2_82563, Value(e_82570)}; call(G.hash_268, undefined, t194966, uint32_t(2)); }))))); }))), add(y_82565, Value(({ double t194969 = (Jpow(std::sin(a2_82572), 0.7) * num(ry_82567)); (t194969 * (0.8 + (0.34 * num(({ const Value t194968[] = {s2_82563, Value(e_82570), Value(2.0)}; call(G.hash_268, undefined, t194968, uint32_t(3)); }))))); })))})}; invoke(t194964, NM(2), SITE(123267), t194965, uint32_t(1)); }); });
}
} }
(void)({ const Value t194970 = l_82569; ({ const Value t194971[] = {listed({add(x_82564, rx_82566), y_82565})}; invoke(t194970, NM(2), SITE(123268), t194971, uint32_t(1)); }); });
{ double e_82573 = 1.0;
for (; (e_82573 < 6.0); (e_82573 = (e_82573 + 1.0))) {
(void)({ const Value t194973 = l_82569; ({ const Value t194974[] = {listed({Value(({ Value t194976 = add(x_82564, rx_82566); (num(t194976) - (({ double t194975 = (2.0 * num(rx_82566)); (t194975 * e_82573); }) / 6.0)); })), Value((num(y_82565) - ({ double t194978 = (num(ry_82567) * 0.22); (t194978 * num(({ const Value t194977[] = {s2_82563, Value(e_82573), Value(3.0)}; call(G.hash_268, undefined, t194977, uint32_t(3)); }))); })))})}; invoke(t194973, NM(2), SITE(123269), t194974, uint32_t(1)); }); });
} }
return l_82569;
}
// h4 97875
Value f13549(double n4_82638, Value s2_82633) { Globals& G = *now_; 
return ({ const Value t195067[] = {s2_82633, Value(n4_82638)}; call(G.hash_268, undefined, t195067, uint32_t(2)); });
}
// karoobush 97980
Value w13566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82758 = c[0]; 
Value L5_82759 = Value(array()); Value W9_82760 = Value(array()); double n3_82761 = 5.0;
{ double i_82762 = 0.0;
for (; (i_82762 < n3_82761); (i_82762 = (i_82762 + 1.0))) {
{
double u_82763 = ((((i_82762 + 0.5) / n3_82761) * 2.0) - 1.0);
(void)({ const Value t195192 = W9_82760; ({ const Value t195193[] = {({ const Value t195194[] = {Value(0.0), Value(0.0), Value((u_82763 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_3079, undefined, t195194, uint32_t(6)); })}; invoke(t195192, NM(2), SITE(123313), t195193, uint32_t(1)); }); });
(void)({ const Value t195195 = L5_82759; ({ const Value t195196[] = {({ const Value t195197[] = {Value(({ double t195198 = (num(s2_82758) * 5.0); (t195198 + i_82762); })), Value((u_82763 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_82763 * u_82763)))) + (0.1 * num(({ const Value t195199[] = {s2_82758, Value(i_82762)}; call(G.hash_268, undefined, t195199, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t195200[] = {s2_82758, Value(i_82762), Value(2.0)}; call(G.hash_268, undefined, t195200, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t195201[] = {s2_82758, Value(i_82762), Value(3.0)}; call(G.hash_268, undefined, t195201, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_3080, undefined, t195197, uint32_t(7)); })}; invoke(t195195, NM(2), SITE(123314), t195196, uint32_t(1)); }); });
}
} }
return ({ const Value t195202[] = {({ const Value t195203[] = {L5_82759, W9_82760}; call(G.many2_3078, undefined, t195203, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far4_3082, undefined, t195202, uint32_t(2)); });
}
// function 99025
Value w13732(const Call& c) { (void)c;   const Value K2_83456 = c.fn->held_()[0]; const Value i_83457 = c.fn->held_()[1]; const Value P15_83459 = c.fn->held_()[2]; const double top3_83462 = num(c.fn->held_()[3]); const double k_83460 = num(c.fn->held_()[4]);   
(void)({ const Value t196808 = K2_83456; ({ const Value t196809[] = {TX(1607), add(get(i_83457, NM(103), SITE(124281)), Value(1.4)), get(i_83457, NM(522), SITE(124282)), made(SHAPE(1125), {Value(1.0), ({ const Value t196810 = P15_83459; ({ const Value t196811[] = {Value((top3_83462 + (4.1 * k_83460)))}; invoke(t196810, NM(485), SITE(124283), t196811, uint32_t(1)); }); })})}; invoke(t196808, NM(1161), SITE(124284), t196809, uint32_t(4)); }); });
return undefined;
}
// hippos 99286
Value w13767(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83634 = c[0]; Value i_83635 = c[1]; Value T6_83636 = c[2]; 
if (!truthy(({ const Value t197411[] = {K2_83634, i_83635, Value((-30.0)), Value(34.0)}; call(G.wide2_3142, undefined, t197411, uint32_t(4)); }))) {
return undefined;
}
Value y_83637 = ({ const Value t197412 = K2_83634; ({ const Value t197413[] = {Value(G.RIVER2_3150), get(i_83635, NM(522), SITE(124693))}; invoke(t197412, NM(524), SITE(124694), t197413, uint32_t(2)); }); }); Value P15_83638 = ({ const Value t197414[] = {K2_83634, get(T6_83636, NM(481), SITE(124695)), y_83637, get(T6_83636, NM(302), SITE(124696)), get(T6_83636, NM(49), SITE(124697))}; call(G.pen4_2849, undefined, t197414, uint32_t(5)); }); Value skin4_83639 = ({ const Value t197415 = T6_83636; ({ const Value t197416[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t197415, NM(484), SITE(124698), t197416, uint32_t(1)); }); }); Value rose_83640 = ({ const Value t197417 = T6_83636; ({ const Value t197418[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t197417, NM(484), SITE(124699), t197418, uint32_t(1)); }); });
{ double j_83641 = 0.0;
for (; (j_83641 < 8.0); (j_83641 = (j_83641 + 1.0))) {
{
double x_83642 = ({ double t197422 = ((-20.0) + (j_83641 * 5.2)); (t197422 + (2.0 * num(({ const Value t197420 = T6_83636; ({ const Value t197421[] = {Value((10.0 + j_83641))}; invoke(t197420, NM(61), SITE(124700), t197421, uint32_t(1)); }); })))); }); double t_83643 = ({ double t197425 = (num(get(K2_83634, NM(507), SITE(124701))) * 0.11); (t197425 + (num(({ const Value t197423 = T6_83636; ({ const Value t197424[] = {Value((20.0 + j_83641))}; invoke(t197423, NM(61), SITE(124702), t197424, uint32_t(1)); }); })) * 9.0)); }); bool dive_83644 = (std::sin(t_83643) > 0.86); double d_83645 = (less(({ const Value t197426 = T6_83636; ({ const Value t197427[] = {Value((30.0 + j_83641))}; invoke(t197426, NM(61), SITE(124703), t197427, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_83646 = (std::sin(((t_83643 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t197428[] = {K2_83634, ({ const Value t197429 = P15_83638; ({ const Value t197430[] = {Value(x_83642)}; invoke(t197429, NM(481), SITE(124704), t197430, uint32_t(1)); }); }), add(y_83637, Value(1.0)), Value((1.8 * num(get(T6_83636, NM(302), SITE(124705))))), Value(2.0)}; call(G.ripple_3148, undefined, t197428, uint32_t(5)); });
if (dive_83644) {
continue;
}
(void)({ const Value t197431 = P15_83638; ({ const Value t197432[] = {listed({listed({Value((x_83642 - (1.5 * d_83645))), Value(0.0)}), listed({Value((x_83642 - (1.2 * d_83645))), Value(0.45)}), listed({Value((x_83642 - (0.3 * d_83645))), Value(0.55)}), listed({Value((x_83642 + (0.4 * d_83645))), Value(0.34)}), listed({Value((x_83642 + (0.6 * d_83645))), Value(0.0)})}), skin4_83639}; invoke(t197431, NM(487), SITE(124706), t197432, uint32_t(2)); }); });
if (yawn_83646) {
{
(void)({ const Value t197433 = P15_83638; ({ const Value t197434[] = {listed({listed({Value((x_83642 + (0.5 * d_83645))), Value(0.1)}), listed({Value((x_83642 + (0.6 * d_83645))), Value(0.7)}), listed({Value((x_83642 + (1.4 * d_83645))), Value(1.5)}), listed({Value((x_83642 + (1.65 * d_83645))), Value(1.3)}), listed({Value((x_83642 + (1.1 * d_83645))), Value(0.5)}), listed({Value((x_83642 + (1.7 * d_83645))), Value(0.3)}), listed({Value((x_83642 + (1.6 * d_83645))), Value(0.0)})}), skin4_83639}; invoke(t197433, NM(487), SITE(124707), t197434, uint32_t(2)); }); });
(void)({ const Value t197435 = P15_83638; ({ const Value t197436[] = {listed({listed({Value((x_83642 + (0.8 * d_83645))), Value(0.45)}), listed({Value((x_83642 + (1.35 * d_83645))), Value(1.2)}), listed({Value((x_83642 + (1.1 * d_83645))), Value(0.5)}), listed({Value((x_83642 + (1.5 * d_83645))), Value(0.3)})}), rose_83640, Value(false)}; invoke(t197435, NM(487), SITE(124708), t197436, uint32_t(3)); }); });
}
} else {
(void)({ const Value t197437 = P15_83638; ({ const Value t197438[] = {listed({listed({Value((x_83642 + (0.5 * d_83645))), Value(0.0)}), listed({Value((x_83642 + (0.55 * d_83645))), Value(0.5)}), listed({Value((x_83642 + (0.7 * d_83645))), Value(0.62)}), listed({Value((x_83642 + (1.0 * d_83645))), Value(0.52)}), listed({Value((x_83642 + (1.6 * d_83645))), Value(0.42)}), listed({Value((x_83642 + (1.75 * d_83645))), Value(0.2)}), listed({Value((x_83642 + (1.7 * d_83645))), Value(0.0)})}), skin4_83639}; invoke(t197437, NM(487), SITE(124709), t197438, uint32_t(2)); }); });
}
(void)({ const Value t197439 = P15_83638; ({ const Value t197440[] = {Value((x_83642 + (0.62 * d_83645))), Value(0.64), Value(0.09), skin4_83639, Value(true)}; invoke(t197439, NM(349), SITE(124710), t197440, uint32_t(5)); }); });
if ((std::sin((t_83643 * 2.3)) > 0.9)) {
{
(void)({ Value t197444 = get(K2_83634, NM(186), SITE(124712)); ({ const Value t197443 = ({ const Value t197441 = K2_83634; ({ const Value t197442[] = {G.WHITE12_3109, Value(0.5)}; invoke(t197441, NM(479), SITE(124711), t197442, uint32_t(2)); }); }); set(t197444, NM(27), t197443, SITE(124713)); t197443; }); });
{ double e_83647 = 0.0;
for (; (e_83647 < 5.0); (e_83647 = (e_83647 + 1.0))) {
{
(void)({ const Value t197446 = get(K2_83634, NM(186), SITE(124714)); invoke(t197446, NM(119), SITE(124715), nullptr, uint32_t(0)); });
(void)({ const Value t197447 = get(K2_83634, NM(186), SITE(124716)); ({ const Value t197448[] = {({ const Value t197449 = P15_83638; ({ const Value t197450[] = {Value((x_83642 + ((1.7 + ({ double t197452 = (0.2 * e_83647); (t197452 * num(({ const Value t197451[] = {Value(j_83641), Value(e_83647)}; call(G.hash_268, undefined, t197451, uint32_t(2)); }))); })) * d_83645)))}; invoke(t197449, NM(481), SITE(124717), t197450, uint32_t(1)); }); }), ({ const Value t197453 = P15_83638; ({ const Value t197454[] = {Value((0.5 + (0.3 * e_83647)))}; invoke(t197453, NM(485), SITE(124718), t197454, uint32_t(1)); }); }), Value((0.16 * num(get(T6_83636, NM(302), SITE(124719))))), Value(0.0), Value(G.TAU39_3108)}; invoke(t197447, NM(275), SITE(124720), t197448, uint32_t(5)); }); });
(void)({ const Value t197455 = get(K2_83634, NM(186), SITE(124721)); invoke(t197455, NM(204), SITE(124722), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t197456 = K2_83634; ({ const Value t197457[] = {TX(13032), Value((num(get(i_83635, NM(103), SITE(124723))) - 14.6)), get(i_83635, NM(522), SITE(124724)), made(SHAPE(1125), {Value(1.0), Value((num(y_83637) - (0.5 * num(get(T6_83636, NM(302), SITE(124725))))))})}; invoke(t197456, NM(1161), SITE(124726), t197457, uint32_t(4)); }); });
return undefined;
}
// function 99603
Value w13793(const Call& c) { (void)c;   const Value K2_83815 = c.fn->held_()[0]; const Value i_83816 = c.fn->held_()[1];   
{ double j_83835 = 0.0;
for (; (j_83835 < 3.0); (j_83835 = (j_83835 + 1.0))) {
(void)({ const Value t198053 = K2_83815; ({ const Value t198054[] = {({ Value t198055 = add(get(i_83816, NM(103), SITE(125160)), Value(6.0)); add(t198055, Value((j_83835 * 1.6))); }), Value((num(get(i_83816, NM(522), SITE(125161))) - 1.0)), ({ Obj* t198056 = object(4); copyInto(t198056, ({ const Value t198057 = K2_83815; ({ const Value t198058[] = {Value(Jmod(num(({ Value t198059 = get(i_83816, NM(516), SITE(125162)); add(t198059, Value(j_83835)); })), 41.0))}; invoke(t198057, NM(578), SITE(125163), t198058, uint32_t(1)); }); })); t198056->put(NM(84), (truthy(j_83835) ? ({ 0.0; undefined; }) : TX(1079))); t198056->put(NM(297), Value(2.0)); t198056->put(NM(597), TX(13093)); Value{t198056}; })}; invoke(t198053, NM(579), SITE(125164), t198054, uint32_t(3)); }); });
} }
return undefined;
}
// function 99621
Value w13795(const Call& c) { (void)c;   const Value K2_83836 = c.fn->held_()[0]; const Value i_83837 = c.fn->held_()[1];   
(void)({ const Value t198106 = K2_83836; ({ const Value t198107[] = {TX(13042), add(get(i_83837, NM(103), SITE(125191)), Value(4.0)), Value((num(get(i_83837, NM(522), SITE(125192))) - 2.0)), made(SHAPE(2037), {Value((-1.0)), get(K2_83836, NM(507), SITE(125193))})}; invoke(t198106, NM(1161), SITE(125194), t198107, uint32_t(4)); }); });
return undefined;
}
// room 100057
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value i_83915 = c[0]; 
return ({ const Value t198299 = ({ Value t198298 = made(SHAPE(2065), {made(SHAPE(2066), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(28)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1922), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(28)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t198298, ({ const Value t198297[] = {i_83915}; call(G.look2_3154, undefined, t198297, uint32_t(1)); })); }); truthy(t198299) ? t198299 : made(SHAPE(2066), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(28)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// function 100189
Value w13821(const Call& c) { (void)c;   const Value K2_83983 = c.fn->held_()[0]; const Value i_83984 = c.fn->held_()[1]; const Value T6_83985 = c.fn->held_()[2]; const Value w_83986 = c.fn->held_()[3]; const double n3_83989 = num(c.fn->held_()[4]);  Value __83995 = c[0]; Value e_83996 = c[1]; 
return Value(({ Value t198605 = ({ const Value t198601 = K2_83983; ({ const Value t198602[] = {({ const Value t198603 = get(K2_83983, NM(104), SITE(125500)); ({ const Value t198604[] = {Value(f13820(e_83996, i_83984, w_83986, n3_83989)), get(i_83984, NM(522), SITE(125501))}; invoke(t198603, NM(81), SITE(125502), t198604, uint32_t(2)); }); }), get(i_83984, NM(522), SITE(125503))}; invoke(t198601, NM(524), SITE(125504), t198602, uint32_t(2)); }); }); (num(t198605) - num(get(T6_83985, NM(8), SITE(125505)))); }));
}
// function 100432
Value w13862(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84107 = c.fn->held_()[0]; const Value P15_84108 = c.fn->held_()[1]; const Value mat5_84109 = c.fn->held_()[2];   
{ double e_84110 = 0.0;
for (; (e_84110 < 6.0); (e_84110 = (e_84110 + 1.0))) {
(void)({ double t198866 = ((-1.7) + (e_84110 * 0.68)); Value t198867 = ({ Value t198865 = G.GRAIN2_3173; element(t198865, Jmod(double(i32(num(({ double t198864 = e_84110; add(Value(t198864), get(S44_84107, NM(532), SITE(125656))); }))) & i32(7.0)), 5.0)); }); f3069(S44_84107, t198866, t198867, 0.62, (0.5 + (0.14 * double(i32(e_84110) & i32(1.0))))); });
} }
(void)({ const Value t198868 = P15_84108; ({ const Value t198869[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t198870[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_84109, undefined, t198870, uint32_t(1)); })}; invoke(t198868, NM(488), SITE(125657), t198869, uint32_t(5)); }); });
return undefined;
}
// function 100657
Value w13895(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84213 = c.fn->held_()[0]; const Value P15_84214 = c.fn->held_()[1]; const Value mat5_84215 = c.fn->held_()[2];   
{ double e_84216 = 0.0;
for (; (e_84216 < 7.0); (e_84216 = (e_84216 + 1.0))) {
{
double x_84217 = ((-1.5) + (e_84216 * 0.5)); Value q2_84218 = ({ Value t199220 = G.SPICE_3174; element(t199220, Jmod(double(i32(num(({ double t199219 = e_84216; add(Value(t199219), get(S44_84213, NM(532), SITE(125869))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t199221 = P15_84214; ({ const Value t199222[] = {listed({listed({Value((x_84217 - 0.22)), Value(0.62)}), listed({Value(x_84217), Value(1.12)}), listed({Value((x_84217 + 0.22)), Value(0.62)})}), ({ const Value t199223[] = {q2_84218}; call(mat5_84215, undefined, t199223, uint32_t(1)); })}; invoke(t199221, NM(487), SITE(125870), t199222, uint32_t(2)); }); });
(void)({ const Value t199224 = P15_84214; ({ const Value t199225[] = {listed({listed({Value((x_84217 - 0.24)), Value(0.6)}), listed({Value((x_84217 - 0.24)), Value(0.72)}), listed({Value((x_84217 + 0.24)), Value(0.72)}), listed({Value((x_84217 + 0.24)), Value(0.6)})}), ({ const Value t199226[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_84215, undefined, t199226, uint32_t(1)); }), Value(false)}; invoke(t199224, NM(487), SITE(125871), t199225, uint32_t(3)); }); });
}
} }
{ double e_84219 = 0.0;
for (; (e_84219 < 4.0); (e_84219 = (e_84219 + 1.0))) {
(void)({ double t199230 = ((-1.4) + (e_84219 * 0.9)); f3069(S44_84213, t199230, ({ Value t199229 = G.SPICE_3174; element(t199229, Jmod(double(i32(num(({ double t199228 = (e_84219 * 2.0); add(Value(t199228), get(S44_84213, NM(532), SITE(125872))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// function 101005
Value w13938(const Call& c) { (void)c;   const Value a2_84380 = c.fn->held_()[0]; const Value b_84381 = c.fn->held_()[1];  Value i_84383 = c[0]; 
return Value((num(({ Value t199661 = element(a2_84380, i_84383); add(t199661, element(b_84381, i_84383)); })) / 2.0));
}
// ohi 101231
Value w13968(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84599 = c[0]; 
double y02_84600 = (0.17 + (0.05 * num(({ const Value t199954[] = {s2_84599, Value(1.0)}; call(G.hash_268, undefined, t199954, uint32_t(2)); })))); Value C7_84601 = listed({listed({Value((-0.31)), Value(0.5)}), listed({Value(0.3), Value(0.54)}), listed({Value((-0.36)), Value(0.68)}), listed({Value(0.35), Value(0.72)}), listed({Value((-0.13)), Value(0.62)}), listed({Value(0.12), Value(0.66)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.19), Value(0.87)}), listed({Value(0.0), Value(0.95)})}); Value bark2_84602 = listed({({ const Value t199955[] = {Value(0.0), Value(0.0), Value(0.0), Value((y02_84600 + 0.02)), Value(0.026), Value(0.02)}; call(G.stick3_3208, undefined, t199955, uint32_t(6)); })}); Value m3_84603 = Value(array());
(void)({ const Value t199956 = C7_84601; ({ const Value t199957[] = {Value(function(w13969, "", 2, {s2_84599, Value(y02_84600), bark2_84602, m3_84603}, 2))}; invoke(t199956, NM(21), SITE(126215), t199957, uint32_t(1)); }); });
Value g_84604 = ({ const Value t199958[] = {({ Arr* t199959 = array(2); spread(t199959, bark2_84602); spread(t199959, m3_84603); Value{t199959}; })}; call(G.many3_3207, undefined, t199958, uint32_t(1)); });
(void)({ const Value t199960 = listed({listed({Value((-0.026)), Value(0.0)}), listed({Value((-0.02)), Value(y02_84600)}), listed({Value((-0.17)), Value(0.45)}), listed({Value((-0.155)), Value(0.455)}), listed({Value((-0.012)), Value((y02_84600 + 0.1))}), listed({Value((-0.09)), Value(0.56)}), listed({Value((-0.075)), Value(0.565)}), listed({Value(0.004), Value((y02_84600 + 0.12))}), listed({Value(0.08), Value(0.58)}), listed({Value(0.095), Value(0.575)}), listed({Value(0.014), Value((y02_84600 + 0.09))}), listed({Value(0.16), Value(0.47)}), listed({Value(0.175), Value(0.465)}), listed({Value(0.022), Value(y02_84600)}), listed({Value(0.026), Value(0.0)})}); set(g_84604, NM(52), t199960, SITE(126216)); t199960; });
(void)({ const double t199961 = 13.0; set(g_84604, NM(56), Value(t199961), SITE(126217)); t199961; });
(void)({ const Value t199962 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.36)), Value(0.44)}), listed({Value((-0.44)), Value(0.64)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.06)), Value(0.99)}), listed({Value(0.12), Value(0.99)}), listed({Value(0.33), Value(0.86)}), listed({Value(0.44), Value(0.68)}), listed({Value(0.34), Value(0.48)}), listed({Value(0.018), Value(0.3)}), listed({Value(0.022), Value(0.0)})}); set(g_84604, NM(57), t199962, SITE(126218)); t199962; });
return g_84604;
}
// banj 101245
Value w13970(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84613 = c[0]; 
Value m3_84614 = listed({listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.2)}), listed({Value(0.03), Value(0.2)}), listed({Value(0.05), Value(0.0)})})});
{ double i_84616 = 0.0;
for (; (i_84616 < 9.0); (i_84616 = (i_84616 + 1.0))) {
{
double u_84617 = ((i_84616 < 5.0) ? (((i_84616 / 4.0) * 2.0) - 1.0) : ((((i_84616 - 5.0) / 3.0) * 1.3) - 0.65)); double y_84618 = ((i_84616 < 5.0) ? (0.3 + (0.09 * num(({ const Value t199978[] = {s2_84613, Value(i_84616)}; call(G.hash_268, undefined, t199978, uint32_t(2)); })))) : ((0.6 + (0.12 * num(({ const Value t199979[] = {s2_84613, Value(i_84616)}; call(G.hash_268, undefined, t199979, uint32_t(2)); })))) - ((0.1 * u_84617) * u_84617)));
(void)({ const Value t199980 = m3_84614; ({ const Value t199981[] = {({ const Value t199982[] = {Value(({ double t199983 = (num(s2_84613) * 5.0); (t199983 + i_84616); })), Value((u_84617 * 0.33)), Value(y_84618), Value((0.17 + (0.04 * num(({ const Value t199984[] = {s2_84613, Value(i_84616), Value(2.0)}; call(G.hash_268, undefined, t199984, uint32_t(3)); }))))), Value(0.165), Value(12.0), Value(0.2)}; call(G.blob2_3211, undefined, t199982, uint32_t(7)); })}; invoke(t199980, NM(2), SITE(126221), t199981, uint32_t(1)); }); });
}
} }
(void)({ const Value t199985 = m3_84614; ({ const Value t199986[] = {({ const Value t199987[] = {s2_84613, Value((0.1 * (num(({ const Value t199988[] = {s2_84613, Value(9.0)}; call(G.hash_268, undefined, t199988, uint32_t(2)); })) - 0.5))), Value(0.8), Value(0.2), Value(0.16), Value(12.0), Value(0.2)}; call(G.blob2_3211, undefined, t199987, uint32_t(7)); })}; invoke(t199985, NM(2), SITE(126222), t199986, uint32_t(1)); }); });
Value g_84615 = ({ const Value t199989[] = {m3_84614}; call(G.many3_3207, undefined, t199989, uint32_t(1)); });
(void)({ const double t199990 = 13.0; set(g_84615, NM(56), Value(t199990), SITE(126223)); t199990; });
(void)({ const Value t199991 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.05)), Value(0.13)}), listed({Value((-0.42)), Value(0.2)}), listed({Value((-0.48)), Value(0.42)}), listed({Value((-0.36)), Value(0.68)}), listed({Value((-0.12)), Value(0.93)}), listed({Value(0.12), Value(0.95)}), listed({Value(0.36), Value(0.7)}), listed({Value(0.48), Value(0.4)}), listed({Value(0.4), Value(0.18)}), listed({Value(0.05), Value(0.13)}), listed({Value(0.05), Value(0.0)})}); set(g_84615, NM(57), t199991, SITE(126224)); t199991; });
return g_84615;
}
// function 101961
Value w14006(const Call& c) { (void)c;   const Value G23_84691 = c.fn->held_()[0];  Value g_84696 = c[0]; 
return Value(!equal(g_84696, get(G23_84691, NM(52), SITE(126342))));
}
// kmstone 102846
Value w14070(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85333 = c[0]; Value q2_85334 = c[1]; Value T6_85335 = c[2]; 
const Value t202167 = T6_85335; needObject(t202167); Value m3_85336 = get(t202167, NM(302), SITE(127628)); Value P15_85337 = ({ const Value t202168[] = {K2_85333, get(T6_85335, NM(7), SITE(127629)), get(T6_85335, NM(8), SITE(127630)), m3_85336, get(T6_85335, NM(190), SITE(127631))}; call(G.pen5_3198, undefined, t202168, uint32_t(5)); }); Value f3_85338 = get(T6_85335, NM(204), SITE(127632)); double km_85339 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_85334, NM(103), SITE(127633))) / 1000.0))), 98.0));
(void)({ const Value t202169 = T6_85335; ({ const Value t202170[] = {get(T6_85335, NM(7), SITE(127634)), get(T6_85335, NM(8), SITE(127635)), Value(0.4)}; invoke(t202169, NM(239), SITE(127636), t202170, uint32_t(3)); }); });
(void)({ const double t202171 = 1.0; set(get(K2_85333, NM(186), SITE(127637)), NM(290), Value(t202171), SITE(127638)); t202171; });
(void)({ const Value t202172 = P15_85337; ({ const Value t202173[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t202174[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_85338, undefined, t202174, uint32_t(1)); })}; invoke(t202172, NM(722), SITE(127639), t202173, uint32_t(2)); }); });
(void)({ const Value t202175 = P15_85337; ({ const Value t202176[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t202177[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_85338, undefined, t202177, uint32_t(1)); })}; invoke(t202175, NM(722), SITE(127640), t202176, uint32_t(2)); }); });
(void)({ const Value t202178 = P15_85337; ({ const Value t202179[] = {Value(toStr(Value(km_85339))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t202180 = K2_85333; ({ const Value t202181[] = {G.BLACK12_3190, Value(0.8)}; invoke(t202180, NM(479), SITE(127641), t202181, uint32_t(2)); }); })}; invoke(t202178, NM(39), SITE(127642), t202179, uint32_t(5)); }); });
if (less(({ const Value t202182 = T6_85335; ({ const Value t202183[] = {Value(1.0)}; invoke(t202182, NM(61), SITE(127643), t202183, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_85340 = 0.0;
for (; (e_85340 < 5.0); (e_85340 = (e_85340 + 1.0))) {
{
double a2_85341 = (0.34 + (e_85340 * 0.07)); double h4_85342 = (0.16 + (0.2 * num(({ const Value t202185[] = {get(q2_85334, NM(532), SITE(127644)), Value(e_85340)}; call(G.hash_268, undefined, t202185, uint32_t(2)); })))); double s2_85343 = ((e_85340 - 2.0) * 0.05);
(void)({ const Value t202186 = P15_85337; ({ const Value t202187[] = {listed({listed({Value((a2_85341 - 0.025)), Value(0.0)}), listed({Value((a2_85341 + s2_85343)), Value(h4_85342)}), listed({Value((a2_85341 + 0.025)), Value(0.0)})}), ({ const Value t202188[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_85338, undefined, t202188, uint32_t(1)); }), Value(false)}; invoke(t202186, NM(487), SITE(127645), t202187, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// treefern 103672
Value w14125(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85754 = c[0]; 
Value m3_85755 = listed({({ const Value t203286[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_3208, undefined, t203286, uint32_t(6)); })});
{ double i_85757 = 0.0;
for (; (i_85757 < 9.0); (i_85757 = (i_85757 + 1.0))) {
{
Value a2_85758 = ({ Value t203290 = ({ const Value t203288[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_85757 / 8.0))}; call(G.mix3_265, undefined, t203288, uint32_t(3)); }); add(t203290, Value((0.12 * (num(({ const Value t203289[] = {s2_85754, Value(i_85757)}; call(G.hash_268, undefined, t203289, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t203291 = m3_85755; ({ const Value t203292[] = {({ const Value t203293[] = {Value(0.0), Value(0.72), a2_85758, Value((0.44 + (0.08 * num(({ const Value t203294[] = {s2_85754, Value(i_85757), Value(2.0)}; call(G.hash_268, undefined, t203294, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_85758)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_3212, undefined, t203293, uint32_t(7)); })}; invoke(t203291, NM(2), SITE(128457), t203292, uint32_t(1)); }); });
}
} }
Value g_85756 = ({ const Value t203295[] = {m3_85755}; call(G.many3_3207, undefined, t203295, uint32_t(1)); });
(void)({ const Value t203296 = element(m3_85755, 0.0); set(g_85756, NM(52), t203296, SITE(128458)); t203296; });
return g_85756;
}
// hillvilla 104621
Value w14168(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86068 = c[0]; Value i_86069 = c[1]; Value T6_86070 = c[2]; 
const Value t204220 = T6_86070; needObject(t204220); Value r4_86071 = get(t204220, NM(61), SITE(128963)); double k_86072 = double(i32((num(({ const Value t204221[] = {Value(1.0)}; call(r4_86071, undefined, t204221, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_86073 = ({ const Value t204222[] = {K2_86068, T6_86070, Value((less(({ const Value t204223[] = {Value(2.0)}; call(r4_86071, undefined, t204223, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3278, undefined, t204222, uint32_t(4)); }); const Value t204224 = K2_86068; needObject(t204224); Value c2_86074 = get(t204224, NM(186), SITE(128964)); Value wall6_86075 = ({ const Value t204225 = T6_86070; ({ const Value t204226[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_86072)}; invoke(t204225, NM(484), SITE(128965), t204226, uint32_t(1)); }); }); Value beam2_86076 = ({ const Value t204227 = T6_86070; ({ const Value t204228[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t204227, NM(484), SITE(128966), t204228, uint32_t(1)); }); }); Value roof6_86077 = ({ const Value t204229 = T6_86070; ({ const Value t204230[] = {({ Value t204232 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t204232, double(i32((num(({ const Value t204231[] = {Value(3.0)}; call(r4_86071, undefined, t204231, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t204229, NM(484), SITE(128967), t204230, uint32_t(1)); }); }); Value stone3_86078 = ({ const Value t204233 = T6_86070; ({ const Value t204234[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t204233, NM(484), SITE(128968), t204234, uint32_t(1)); }); });
(void)({ const Value t204235 = P15_86073; ({ const Value t204236[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone3_86078}; invoke(t204235, NM(488), SITE(128969), t204236, uint32_t(5)); }); });

(void)({ const Value t204237 = P15_86073; ({ const Value t204238[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_86072 == 2.0) ? stone3_86078 : wall6_86075)}; invoke(t204237, NM(488), SITE(128970), t204238, uint32_t(5)); }); });
(void)({ const Value t204239 = P15_86073; ({ const Value t204240[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof6_86077}; invoke(t204239, NM(487), SITE(128971), t204240, uint32_t(2)); }); });
{ double e_86084 = 0.0;
for (; (e_86084 < 7.0); (e_86084 = (e_86084 + 1.0))) {
if (!(e_86084 == 3.0)) {
(void)({ const Value t204242 = P15_86073; ({ const Value t204243[] = {Value(((-10.0) + (e_86084 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t204244[] = {K2_86068, ({ const Value t204245[] = {Value((10.0 + e_86084))}; call(r4_86071, undefined, t204245, uint32_t(1)); })}; call(G.pane7_3197, undefined, t204244, uint32_t(2)); })}; invoke(t204242, NM(488), SITE(128972), t204243, uint32_t(5)); }); });
}
} }
(void)({ const Value t204246 = P15_86073; ({ const Value t204247[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_86076}; invoke(t204246, NM(488), SITE(128973), t204247, uint32_t(5)); }); });
for (Walk t204248(listed({Value((-7.0)), Value(8.0)})); t204248.next();) { Value a2_86085 = t204248.now();
{
(void)({ const Value t204249 = P15_86073; ({ const Value t204250[] = {a2_86085, Value(7.6), Value(1.2), Value(3.0), stone3_86078}; invoke(t204249, NM(488), SITE(128974), t204250, uint32_t(5)); }); });
{ double e_86086 = 0.0;
for (; (e_86086 < 4.0); (e_86086 = (e_86086 + 1.0))) {
{
Value u_86087 = ({ Value t204252 = get(K2_86068, NM(507), SITE(128975)); f379(t204252, 0.09, e_86086, Value(4.0), undefined); });
if (({ bool t204254 = less(a2_86085, Value(0.0), 1); (t204254 == less(({ const Value t204253[] = {Value(5.0)}; call(r4_86071, undefined, t204253, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t204263 = ({ const Value t204255 = P15_86073; ({ const Value t204256[] = {({ Value t204257 = add(a2_86085, Value(0.6)); add(t204257, Value(((4.0 * num(u_86087)) * num(u_86087)))); })}; invoke(t204255, NM(481), SITE(128976), t204256, uint32_t(1)); }); }); Value t204264 = ({ const Value t204258 = P15_86073; ({ const Value t204259[] = {Value((10.9 + (5.0 * num(u_86087))))}; invoke(t204258, NM(485), SITE(128977), t204259, uint32_t(1)); }); }); double t204265 = ({ double t204260 = (0.35 + (1.4 * num(u_86087))); (t204260 * num(get(T6_86070, NM(302), SITE(128978)))); }); Value t204266 = ({ const Value t204261 = K2_86068; ({ const Value t204262[] = {get(get(K2_86068, NM(207), SITE(128979)), NM(506), SITE(128980)), G.WHITE15_3274, Value(0.3)}; invoke(t204261, NM(480), SITE(128981), t204262, uint32_t(3)); }); }); double t204267 = (0.34 * (1.0 - num(u_86087))); f417(c2_86074, t204263, t204264, t204265, t204266, Value(t204267), Value(e_86086)); });
}
}
} }
}
}
(void)f14169(((-6.4) + (1.5 * num(({ const Value t204268[] = {Value(6.0)}; call(r4_86071, undefined, t204268, uint32_t(1)); })))), 3.0, ((k_86072 == 1.0) ? 0.7 : 3.4), 3.4, P15_86073, wall6_86075, k_86072, beam2_86076, T6_86070, roof6_86077, K2_86068, r4_86071);
if (!(k_86072 == 1.0)) {
(void)f14169((6.0 - (2.0 * num(({ const Value t204269[] = {Value(7.0)}; call(r4_86071, undefined, t204269, uint32_t(1)); })))), 2.4, 3.6, 2.8, P15_86073, wall6_86075, k_86072, beam2_86076, T6_86070, roof6_86077, K2_86068, r4_86071);
} else {
{
(void)({ const Value t204270 = P15_86073; ({ const Value t204271[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_86076}; invoke(t204270, NM(488), SITE(128982), t204271, uint32_t(5)); }); });
(void)({ const Value t204272 = P15_86073; ({ const Value t204273[] = {({ const Value t204274 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t204275[] = {Value(function(w14170, "", 1, {}, 2))}; invoke(t204274, NM(16), SITE(128983), t204275, uint32_t(1)); }); }), beam2_86076, Value(Jmax(1.0, (0.2 * num(get(T6_86070, NM(302), SITE(128984))))))}; invoke(t204272, NM(210), SITE(128985), t204273, uint32_t(3)); }); });
}
}
{ double e_86089 = 0.0;
for (; (e_86089 < 8.0); (e_86089 = (e_86089 + 1.0))) {
(void)({ const Value t204277 = P15_86073; ({ const Value t204278[] = {({ const Value t204279[] = {({ Value t204280 = get(i_86069, NM(516), SITE(128986)); add(t204280, Value(e_86089)); }), Value(((-15.5) + (e_86089 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_3211, undefined, t204279, uint32_t(7)); }), ({ const Value t204281 = T6_86070; ({ const Value t204282[] = {({ Value t204283 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t204283, Jmod(e_86089, 4.0)); })}; invoke(t204281, NM(484), SITE(128987), t204282, uint32_t(1)); }); }), Value(false)}; invoke(t204277, NM(487), SITE(128988), t204278, uint32_t(3)); }); });
} }
if (less(get(get(K2_86068, NM(207), SITE(128989)), NM(65), SITE(128990)), Value(0.01), 1)) {
(void)({ const Value t204284[] = {K2_86068, P15_86073, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM16_3275, Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t204284, uint32_t(6)); });
}
return undefined;
}
// cyclos 105005
Value w14206(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86365 = c[0]; Value q2_86366 = c[1]; Value T6_86367 = c[2]; 
Value f3_86368 = get(T6_86367, NM(204), SITE(129487)); bool ride6_86369 = less(({ const Value t205100 = T6_86367; ({ const Value t205101[] = {Value(1.0)}; invoke(t205100, NM(61), SITE(129488), t205101, uint32_t(1)); }); }), Value(0.5), 0); double n3_86370 = (ride6_86369 ? 2.0 : 3.0);
{ double j_86371 = 0.0;
for (; (j_86371 < n3_86370); (j_86371 = (j_86371 + 1.0))) {
{
double dir_86372 = (less(({ const Value t205103 = T6_86367; ({ const Value t205104[] = {Value(2.0)}; invoke(t205103, NM(61), SITE(129489), t205104, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86373 = (ride6_86369 ? (Jmod((Jmod(({ double t205108 = ({ double t205105 = (num(get(K2_86365, NM(507), SITE(129490))) * 1.9); (t205105 + (j_86371 * 5.0)); }); (t205108 + (num(({ const Value t205106 = T6_86367; ({ const Value t205107[] = {Value(3.0)}; invoke(t205106, NM(61), SITE(129491), t205107, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_86371 * 2.7) - 3.0)); Value X_86374 = add(get(q2_86366, NM(103), SITE(129492)), Value((dir_86372 * u_86373))); const Value t205110 = listOf(({ const Value t205109[] = {K2_86365, X_86374, get(q2_86366, NM(522), SITE(129493))}; call(G.foot4_3249, undefined, t205109, uint32_t(3)); })); Value x_86375 = element(t205110, 0.0); Value y_86376 = element(t205110, 1.0); Value m3_86377 = element(t205110, 2.0); Value P15_86378 = ({ const Value t205111[] = {K2_86365, x_86375, y_86376, m3_86377, get(T6_86367, NM(190), SITE(129494)), Value(dir_86372)}; call(G.pen5_3198, undefined, t205111, uint32_t(6)); }); Value a2_86379 = get(get(K2_86365, NM(186), SITE(129495)), NM(30), SITE(129496));
if (ride6_86369) {
(void)({ Value t205114 = get(K2_86365, NM(186), SITE(129497)); ({ const double t205113 = (num(a2_86379) * num(({ const Value t205112[] = {Value(std::fabs(u_86373)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t205112, uint32_t(3)); }))); set(t205114, NM(30), Value(t205113), SITE(129498)); t205113; }); });
}
(void)({ const double t205115 = 0.9; set(get(K2_86365, NM(186), SITE(129499)), NM(290), Value(t205115), SITE(129500)); t205115; });
for (Walk t205116(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t205116.next();) { const Value t205117 = listOf(t205116.now()); Value b_86381 = element(t205117, 0.0); Value R6_86382 = element(t205117, 1.0);
{
(void)({ const Value t205118 = P15_86378; ({ const Value t205119[] = {b_86381, R6_86382, R6_86382, null, Value(true)}; invoke(t205118, NM(349), SITE(129501), t205119, uint32_t(5)); }); });
if (less(m3_86377, Value(7.0), 1)) {
{ double e_86383 = 0.0;
for (; (e_86383 < 3.0); (e_86383 = (e_86383 + 1.0))) {
{
double g_86384 = ({ double t205122 = (({ double t205121 = e_86383; (t205121 * G.TAU42_3273); }) / 6.0); (t205122 + (ride6_86369 ? (u_86373 / num(R6_86382)) : 0.0)); });
(void)({ const Value t205123 = P15_86378; ({ const Value t205124[] = {listed({listed({listed({Value((num(b_86381) - (std::cos(g_86384) * num(R6_86382)))), Value((num(R6_86382) - (std::sin(g_86384) * num(R6_86382))))}), listed({add(b_86381, Value((std::cos(g_86384) * num(R6_86382)))), add(R6_86382, Value((std::sin(g_86384) * num(R6_86382))))})})}), ({ const Value t205125 = K2_86365; ({ const Value t205126[] = {get(K2_86365, NM(49), SITE(129502)), Value(0.4)}; invoke(t205125, NM(479), SITE(129503), t205126, uint32_t(2)); }); }), Value(0.5)}; invoke(t205123, NM(210), SITE(129504), t205124, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t205127 = P15_86378; ({ const Value t205128[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t205129[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_86368, undefined, t205129, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_86377))))}; invoke(t205127, NM(210), SITE(129505), t205128, uint32_t(3)); }); });
(void)({ const Value t205130 = P15_86378; ({ const Value t205131[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t205132[] = {({ Value t205134 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t205134, Jmod(double(i32(num(({ Value t205133 = get(q2_86366, NM(532), SITE(129506)); add(t205133, Value(j_86371)); }))) & i32(255.0)), 3.0)); })}; call(f3_86368, undefined, t205132, uint32_t(1)); })}; invoke(t205130, NM(722), SITE(129507), t205131, uint32_t(2)); }); });
(void)({ const Value t205135 = P15_86378; ({ const Value t205136[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t205137[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_86368, undefined, t205137, uint32_t(1)); })}; invoke(t205135, NM(722), SITE(129508), t205136, uint32_t(2)); }); });
if ((ride6_86369 || (j_86371 == 0.0))) {
{
(void)({ const Value t205138 = P15_86378; ({ const Value t205139[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t205140[] = {({ Value t205141 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t205141, double(i32(num(get(q2_86366, NM(532), SITE(129509)))) & i32(1.0))); })}; call(f3_86368, undefined, t205140, uint32_t(1)); })}; invoke(t205138, NM(487), SITE(129510), t205139, uint32_t(2)); }); });
(void)({ const Value t205142 = P15_86378; ({ const Value t205143[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t205144[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_86368, undefined, t205144, uint32_t(1)); })}; invoke(t205142, NM(349), SITE(129511), t205143, uint32_t(4)); }); });
}
}
double s2_86380 = (ride6_86369 ? (std::sin((u_86373 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t205145 = P15_86378; ({ const Value t205146[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_86380))}), listed({Value((-0.62)), Value((0.26 + s2_86380))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_86380))}), listed({Value((-0.54)), Value((0.26 - s2_86380))})})}), ({ const Value t205147[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_86368, undefined, t205147, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_86377))))}; invoke(t205145, NM(210), SITE(129512), t205146, uint32_t(3)); }); });
(void)({ const Value t205148 = P15_86378; ({ const Value t205149[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t205150[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_86368, undefined, t205150, uint32_t(1)); })}; invoke(t205148, NM(487), SITE(129513), t205149, uint32_t(2)); }); });
(void)({ const Value t205151 = P15_86378; ({ const Value t205152[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t205153[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_86368, undefined, t205153, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_86377))))}; invoke(t205151, NM(210), SITE(129514), t205152, uint32_t(3)); }); });
if (less(m3_86377, Value(3.0), 1)) {
(void)({ const Value t205154[] = {K2_86365, ({ const Value t205155 = P15_86378; ({ const Value t205156[] = {Value((-0.6))}; invoke(t205155, NM(481), SITE(129515), t205156, uint32_t(1)); }); }), y_86376, m3_86377, Value(1.84), Value(0.24)}; call(G.cone4_3247, undefined, t205154, uint32_t(6)); });
}
(void)({ const Value t205157 = P15_86378; ({ const Value t205158[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t205159[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86368, undefined, t205159, uint32_t(1)); }), Value(false)}; invoke(t205157, NM(349), SITE(129516), t205158, uint32_t(5)); }); });
(void)({ const Value t205160 = a2_86379; set(get(K2_86365, NM(186), SITE(129517)), NM(30), t205160, SITE(129518)); t205160; });
}
} }
return undefined;
}
// function 106483
Value w14315(const Call& c) { (void)c;   Box* f3_87182 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __87183 = c[0]; Value e_87184 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_87184) * 1.186))), Value((num(f3_87182->v) * 5.0))}), listed({Value(((-17.2) + (num(e_87184) * 1.186))), Value(((num(f3_87182->v) * 5.0) + 1.0))})});
}
// delta 108711
Value w14514(const Call& c) { Globals& G = *now_; (void)c;     Value X_87958 = c[0]; Value z_87959 = c[1]; Value base11_87960 = c[2]; Value k_87961 = c[3]; Value sd_87962 = c[4]; Value w_87963 = c[5]; 
Value q2_87964 = ({ const Value t209218[] = {sd_87962, add(Value(1440.0), k_87961), Value((num(X_87958) / ((num(z_87959) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t209218, uint32_t(3)); }); double up6_87965 = Jmax(0.0, (num(base11_87960) - 9.5)); double W9_87966 = (G.WATER2_3412 + up6_87965);
if (((up6_87965 > 1.0) && less(z_87959, Value(60.0), 1))) {
return Value(({ double t209219 = (num(base11_87960) - 2.0); (t209219 + (0.4 * num(q2_87964))); }));
}
if (less(z_87959, Value(60.0), 0)) {
return Value(({ double t209220 = Jmax((W9_87966 + 1.9), (num(base11_87960) - 1.6)); (t209220 + (0.3 * num(q2_87964))); }));
}
if (less(z_87959, Value(80.0), 0)) {
return Value(((W9_87966 + 1.7) + (0.4 * num(q2_87964))));
}
if (less(z_87959, Value(120.0), 0)) {
return Value((W9_87966 + (less(({ const Value t209221[] = {sd_87962, Value(1450.0), Value((num(X_87958) / 500.0))}; call(G.noise_269, undefined, t209221, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_87964))) : (-3.0))));
}
if (less(z_87959, Value(200.0), 0)) {
return Value((W9_87966 - 4.0));
}
if (less(z_87959, Value(300.0), 0)) {
return Value((less(({ const Value t209222[] = {w_87963, X_87958}; call(G.far3_1114, undefined, t209222, uint32_t(2)); }), Value(262.0), 0) ? ((W9_87966 + 1.4) + (0.6 * num(q2_87964))) : (W9_87966 - 4.0)));
}
return Value(({ double t209224 = ((W9_87966 + 2.0) + (num(q2_87964) * 0.8)); (t209224 + ({ double t209223 = (Jmax(0.0, (num(z_87959) - 6000.0)) * 0.0014); (t209223 * num(add(Value(1.0), q2_87964))); })); }));
}
// mm 108731
Value w14520(const Call& c) { (void)c;      
return listed({listed({TX(13281), TX(13282), TX(13283), TX(13284), TX(13285), TX(13286), TX(13287), TX(13288)}), listed({TX(13289), TX(13290), TX(13291), TX(13292), TX(13293), TX(13294), TX(13295), TX(13296)})});
}
// function 111941
Value w14753(const Call& c) { (void)c;   const Value K2_89329 = c.fn->held_()[0]; const Value i_89331 = c.fn->held_()[1];  Value u_89336 = c[0]; 
return ({ const Value t213214 = get(K2_89329, NM(104), SITE(134384)); ({ const Value t213215[] = {add(get(i_89331, NM(103), SITE(134385)), u_89336), get(i_89331, NM(522), SITE(134386))}; invoke(t213214, NM(81), SITE(134387), t213215, uint32_t(2)); }); });
}
// function 113595
Value w14871(const Call& c) { (void)c;     Value __90187 = c[0]; Value e_90188 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_90188) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_90188) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_90188) * 0.5))), Value((-3.0))})});
}
// stateOf 115416
Value w15042(const Call& c) { Globals& G = *now_; (void)c;     Value w_90823 = c[0]; Value q2_90824 = c[1]; 
return ({ const Value t217355 = ({ Value t217349; t217349 = ({ const Value t217353 = ({ const Value t217352 = ({ const Value t217350 = G.all3_3618; ({ const Value t217351[] = {w_90823}; invoke(t217350, NM(75), SITE(136661), t217351, uint32_t(1)); }); }); if (t217352.none()) goto L217348; get(t217352, NM(863), SITE(136662)); }); ({ const Value t217354[] = {get(q2_90824, NM(80), SITE(136663))}; invoke(t217353, NM(75), SITE(136664), t217354, uint32_t(1)); }); }); L217348: t217349; }); truthy(t217355) ? t217355 : null; });
}
// r4 116054
Value f15102(double i_91108, Value sd_91103) { Globals& G = *now_; 
return ({ const Value t217847[] = {sd_91103, Value(5.0), Value(i_91108)}; call(G.hash_268, undefined, t217847, uint32_t(3)); });
}
// tree 116230
Value w15119(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91238 = c[0]; Value w_91239 = c[1]; Value h4_91240 = c[2]; Value sd_91241 = c[3]; 
double k_91243 = Jmod(num(sd_91241), 3.0); Value tr_91244 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t218085 = B14_91238; ({ const Value t218086[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f15120(1.0, sd_91241)) - 0.5)) * num(w_91239))), Value((num(h4_91240) * 0.5))})}), tr_91244, Value((num(h4_91240) * 0.045))}; invoke(t218085, NM(49), SITE(137048), t218086, uint32_t(3)); }); });
if ((k_91243 == 2.0)) {
{
{ double i_91246 = 0.0;
for (; (i_91246 < 7.0); (i_91246 = (i_91246 + 1.0))) {
{
double y_91247 = (num(h4_91240) * (0.2 + (0.11 * i_91246))); double W9_91248 = ({ double t218088 = (num(w_91239) * 0.42); (t218088 * (1.0 - (i_91246 / 8.0))); });
(void)({ const Value t218089 = B14_91238; ({ const Value t218090[] = {listed({listed({Value((-W9_91248)), Value(y_91247)}), listed({Value(((-W9_91248) * 0.3)), Value((y_91247 + (num(h4_91240) * 0.2)))}), listed({Value((W9_91248 * 0.3)), Value((y_91247 + (num(h4_91240) * 0.2)))}), listed({Value(W9_91248), Value(y_91247)})}), element(G.LEAFS_3654, 2.0), Value(0.16)}; invoke(t218089, NM(487), SITE(137049), t218090, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t218091(listed({Value((-0.2)), Value(0.22)})); t218091.next();) { Value x_91249 = t218091.now();
(void)({ const Value t218092 = B14_91238; ({ const Value t218093[] = {listed({listed({Value(0.0), Value((num(h4_91240) * 0.34))}), listed({Value((num(x_91249) * num(w_91239))), Value((num(h4_91240) * 0.6))})}), tr_91244, Value((num(h4_91240) * 0.025))}; invoke(t218092, NM(49), SITE(137050), t218093, uint32_t(3)); }); });
}
{ double e_91250 = 0.0;
for (; (e_91250 < 3.0); (e_91250 = (e_91250 + 1.0))) {
{
Value c2_91251 = get(B14_91238, NM(186), SITE(137051));
(void)({ const Value t218095 = c2_91251; invoke(t218095, NM(119), SITE(137052), nullptr, uint32_t(0)); });
{ double i_91252 = 0.0;
for (; (i_91252 < 9.0); (i_91252 = (i_91252 + 1.0))) {
{
double a2_91253 = ({ double t218097 = (i_91252 / 9.0); (t218097 * G.TAU47_3644); }); double R6_91254 = (num(w_91239) * (0.13 + (0.07 * num(f15120(({ double t218098 = i_91252; (t218098 + (e_91250 * 9.0)); }), sd_91241))))); double X_91255 = ({ double t218100 = ({ double t218099 = (std::cos(a2_91253) * num(w_91239)); (t218099 * (0.27 - (0.06 * e_91250))); }); (t218100 + (((e_91250 - 1.0) * 0.04) * num(w_91239))); }); double Y_91256 = ({ double t218102 = (num(h4_91240) * (0.66 + (0.03 * e_91250))); (t218102 + ({ double t218101 = (std::sin(a2_91253) * num(h4_91240)); (t218101 * (0.19 - (0.05 * e_91250))); })); });
(void)({ const Value t218103 = c2_91251; ({ const Value t218104[] = {Value((X_91255 + R6_91254)), Value(Y_91256)}; invoke(t218103, NM(326), SITE(137053), t218104, uint32_t(2)); }); });
(void)({ const Value t218105 = c2_91251; ({ const Value t218106[] = {Value(X_91255), Value(Y_91256), Value(R6_91254), Value(0.0), Value(G.TAU47_3644)}; invoke(t218105, NM(275), SITE(137054), t218106, uint32_t(5)); }); });
}
} }
(void)({ const Value t218111 = ({ const Value t218107 = B14_91238; ({ const Value t218108[] = {({ const Value t218109[] = {({ Value t218110 = G.LEAFS_3654; element(t218110, double(i32(num(add(sd_91241, Value(k_91243)))) & i32(3.0))); }), (truthy(e_91250) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_91250) ? (0.1 * e_91250) : 0.3))}; call(G.mixc4_3647, undefined, t218109, uint32_t(3)); })}; invoke(t218107, NM(779), SITE(137055), t218108, uint32_t(1)); }); }); set(c2_91251, NM(27), t218111, SITE(137056)); t218111; });
(void)({ const Value t218112 = c2_91251; invoke(t218112, NM(204), SITE(137057), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r4 116334
Value f15137(double i_91340, Value sd_91328, Value s2_91330) { Globals& G = *now_; 
return ({ const Value t218289[] = {add(sd_91328, Value((num(s2_91330) * 7.0))), Value(61.0), Value(i_91340)}; call(G.hash_268, undefined, t218289, uint32_t(3)); });
}
// slide 116556
Value w15158(const Call& c) { (void)c;     Value B14_91456 = c[0]; 
(void)({ const Value t218561 = B14_91456; ({ const Value t218562[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t218561, NM(49), SITE(137239), t218562, uint32_t(3)); }); });
(void)({ const Value t218563 = B14_91456; ({ const Value t218564[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t218563, NM(49), SITE(137240), t218564, uint32_t(3)); }); });
{ double y_91457 = 0.4;
for (; (y_91457 < 3.4); (void)(y_91457 = (y_91457 + 0.36))) {
(void)({ const Value t218566 = B14_91456; ({ const Value t218567[] = {listed({listed({Value((-2.0)), Value(y_91457)}), listed({Value((-1.2)), Value(y_91457)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t218566, NM(49), SITE(137241), t218567, uint32_t(3)); }); });
} }
(void)({ const Value t218568 = B14_91456; ({ const Value t218569[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t218568, NM(488), SITE(137242), t218569, uint32_t(5)); }); });
(void)({ const Value t218570 = B14_91456; ({ const Value t218571[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t218570, NM(487), SITE(137243), t218571, uint32_t(2)); }); });
(void)({ const Value t218572 = B14_91456; ({ const Value t218573[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t218572, NM(49), SITE(137244), t218573, uint32_t(3)); }); });
(void)({ const Value t218574 = B14_91456; ({ const Value t218575[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t218574, NM(49), SITE(137245), t218575, uint32_t(3)); }); });
return undefined;
}
// r4 119951
Value f15353(double n4_92109, Value i_92097) { Globals& G = *now_; 
return ({ const Value t220021[] = {get(i_92097, NM(516), SITE(138151)), Value(n4_92109)}; call(G.hash_268, undefined, t220021, uint32_t(2)); });
}
// blinker 121205
Value w15433(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92590 = c[0]; Value P15_92591 = c[1]; Value x_92592 = c[2]; Value y_92593 = c[3]; Value t221408 = c[4]; if (t221408.undef()) t221408 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_92594 = t221408; Value t221409 = c[5]; if (t221409.undef()) t221409 = Value(2.6); Value per_92595 = t221409; Value t221410 = c[6]; if (t221410.undef()) t221410 = Value(0.0); Value off3_92596 = t221410; 
double on__92597 = ((Jmod((num(add(get(K2_92590, NM(507), SITE(138977)), off3_92596)) / num(per_92595)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t221411[] = {K2_92590, P15_92591, x_92592, y_92593, col_92594, Value(on__92597)}; call(G.c4_3881, undefined, t221411, uint32_t(6)); });
return undefined;
}
// g 121551
Value f15464(Value X__92838, Value K2_92818, Value q2_92819) { 
return ({ const Value t222089 = K2_92818; ({ const Value t222090[] = {(less(get(q2_92819, NM(522), SITE(139368)), Value(52.0), 0) ? ({ const Value t222091 = get(K2_92818, NM(515), SITE(139363)); ({ const Value t222092[] = {X__92838}; invoke(t222091, NM(42), SITE(139364), t222092, uint32_t(1)); }); }) : ({ const Value t222093 = get(K2_92818, NM(104), SITE(139365)); ({ const Value t222094[] = {X__92838, get(q2_92819, NM(522), SITE(139366))}; invoke(t222093, NM(81), SITE(139367), t222094, uint32_t(2)); }); })), get(q2_92819, NM(522), SITE(139369))}; invoke(t222089, NM(524), SITE(139370), t222090, uint32_t(2)); }); });
}
// function 122150
Value w15530(const Call& c) { Globals& G = *now_; (void)c;   const Value g_93074 = c.fn->held_()[0]; const Value w_93075 = c.fn->held_()[1];  Value d_93076 = c[0]; 
return ({ const Value t222560[] = {g_93074, w_93075, Value(({ Value t222563 = ({ const Value t222561[] = {d_93076, Value(312.0), Value(350.0)}; call(G.ease_267, undefined, t222561, uint32_t(3)); }); Jmax(num(t222563), (1.0 - num(({ const Value t222562[] = {d_93076, Value(78.0), Value(116.0)}; call(G.ease_267, undefined, t222562, uint32_t(3)); })))); }))}; call(G.rgb9_3923, undefined, t222560, uint32_t(3)); });
}
// pole2 124558
Value w15669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93863 = c[0]; Value P15_93864 = c[1]; Value a2_93865 = c[2]; Value h4_93866 = c[3]; Value w_93867 = c[4]; Value hh_93868 = c[5]; Value t_93869 = c[6]; Value q2_93870 = c[7]; Value t223859 = c[8]; if (t223859.undef()) t223859 = Value(object()); Value o_93871 = t223859; 
Value f3_93872 = ({ const Value t223860[] = {K2_93863}; call(G.near6_3195, undefined, t223860, uint32_t(1)); });
(void)({ const Value t223861 = P15_93864; ({ const Value t223862[] = {listed({listed({listed({a2_93865, Value(0.0)}), listed({a2_93865, h4_93866})})}), ({ const Value t223863[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_93872, undefined, t223863, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P15_93864, NM(302), SITE(140250))))))}; invoke(t223861, NM(210), SITE(140251), t223862, uint32_t(3)); }); });
(void)({ const Value t223864[] = {K2_93863, P15_93864, Value((num(a2_93865) - (num(w_93867) / 2.0))), h4_93866, w_93867, hh_93868, t_93869, q2_93870, o_93871}; call(G.plate5_3934, undefined, t223864, uint32_t(9)); });
return undefined;
}
// function 125451
Value w15696(const Call& c) { (void)c;     Value __94082 = c[0]; Value e_94083 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_94083) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_94083) * 14.6))), Value(0.0)})});
}
// toriipath 125487
Value w15700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94106 = c[0]; Value i_94107 = c[1]; Value T6_94108 = c[2]; 
Value P15_94109 = ({ const Value t224550[] = {K2_94106, T6_94108}; call(G.at10_4036, undefined, t224550, uint32_t(2)); }); Value s2_94110 = get(i_94107, NM(516), SITE(140614)); Value f3_94111 = ({ const Value t224551[] = {K2_94106}; call(G.near6_3195, undefined, t224551, uint32_t(1)); }); double n3_94112 = 26.0; double dir_94113 = (less(({ const Value t224552 = T6_94108; ({ const Value t224553[] = {Value(1.0)}; invoke(t224552, NM(61), SITE(140615), t224553, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t224554[] = {K2_94106, P15_94109, listed({listed({Value((-20.0)), Value(20.0), TX(2389)}), listed({Value((-13.0)), Value(24.0), TX(2389)}), listed({Value((-5.0)), Value(21.0), TX(2389)}), listed({Value(4.0), Value(25.0), TX(2389)}), listed({Value(12.0), Value(22.0), TX(2389)}), listed({Value(20.0), Value(19.0), TX(2389)})}), s2_94110}; call(G.trees_4041, undefined, t224554, uint32_t(4)); });

(void)({ const Value t224555 = P15_94109; ({ const Value t224556[] = {({ Arr* t224557 = array(4); t224557->push(listed({Value((num(element(f15701(Value(0.0), dir_94113), 0.0)) - (dir_94113 * 3.0))), Value((-1.0))})); spread(t224557, ({ const Value t224558 = global(NM(122), SITE(140616)); ({ const Value t224559[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15702, "", 2, {Value(dir_94113)}, 2))}; invoke(t224558, NM(123), SITE(140617), t224559, uint32_t(2)); }); })); t224557->push(listed({add(element(f15701(Value(1.0), dir_94113), 0.0), Value((dir_94113 * 4.0))), Value(10.6)})); t224557->push(listed({add(element(f15701(Value(1.0), dir_94113), 0.0), Value((dir_94113 * 9.0))), Value(8.0), add(element(f15701(Value(1.0), dir_94113), 0.0), Value((dir_94113 * 13.0))), Value((-1.0))})); Value{t224557}; }), ({ const Value t224560[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_94111, undefined, t224560, uint32_t(1)); })}; invoke(t224555, NM(722), SITE(140618), t224556, uint32_t(2)); }); });
(void)({ const Value t224561 = P15_94109; ({ const Value t224562[] = {listed({({ const Value t224563 = global(NM(122), SITE(140619)); ({ const Value t224564[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15703, "", 2, {Value(dir_94113)}, 2))}; invoke(t224563, NM(123), SITE(140620), t224564, uint32_t(2)); }); })}), ({ const Value t224565[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_94111, undefined, t224565, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P15_94109, NM(302), SITE(140621))))))}; invoke(t224561, NM(210), SITE(140622), t224562, uint32_t(3)); }); });
{ double e_94120 = n3_94112;
for (; (e_94120 >= 0.0); (e_94120 = (e_94120 - 1.0))) {
{
const Value t224567 = listOf(f15701(Value((e_94120 / n3_94112)), dir_94113)); Value x_94121 = element(t224567, 0.0); Value y_94122 = element(t224567, 1.0); Value h4_94123 = ({ const Value t224568[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_94120 / n3_94112)))}; call(G.mix3_265, undefined, t224568, uint32_t(3)); });
(void)({ const Value t224569 = get(K2_94106, NM(186), SITE(140623)); invoke(t224569, NM(35), SITE(140624), nullptr, uint32_t(0)); });
(void)({ const Value t224570 = get(K2_94106, NM(186), SITE(140625)); ({ const Value t224571[] = {Value(0.0), Value(({ double t224572 = (-num(y_94122)); (t224572 * num(get(P15_94109, NM(302), SITE(140626)))); }))}; invoke(t224570, NM(187), SITE(140627), t224571, uint32_t(2)); }); });
(void)({ const Value t224573[] = {K2_94106, P15_94109, x_94121, h4_94123, ((Jmod(e_94120, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_3913), made(SHAPE(2218), {Value(1.0)})}; call(G.torii_3939, undefined, t224573, uint32_t(6)); });
(void)({ const Value t224574 = get(K2_94106, NM(186), SITE(140628)); invoke(t224574, NM(40), SITE(140629), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t224575[] = {K2_94106, P15_94109, Value((num(element(f15701(Value(0.0), dir_94113), 0.0)) - (dir_94113 * 4.4))), Value(1.0)}; call(G.foxes_4062, undefined, t224575, uint32_t(4)); });
if (less(({ const Value t224576[] = {K2_94106}; call(G.eve3_3928, undefined, t224576, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t224577(listed({Value(0.1), Value(0.35), Value(0.6)})); t224577.next();) { Value u_94124 = t224577.now();
{
const Value t224578 = listOf(f15701(u_94124, dir_94113)); Value x_94125 = element(t224578, 0.0); Value y_94126 = element(t224578, 1.0);
(void)({ const Value t224579[] = {K2_94106, ({ const Value t224580 = P15_94109; ({ const Value t224581[] = {x_94125}; invoke(t224580, NM(481), SITE(140630), t224581, uint32_t(1)); }); }), ({ const Value t224582 = P15_94109; ({ const Value t224583[] = {add(y_94126, Value(2.4))}; invoke(t224582, NM(485), SITE(140631), t224583, uint32_t(1)); }); }), Value((4.0 * num(get(P15_94109, NM(302), SITE(140632))))), G.WARM25_3909, Value((0.4 * num(({ const Value t224584[] = {K2_94106}; call(G.eve3_3928, undefined, t224584, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t224579, uint32_t(6)); });
}
}
}
if (less(get(get(K2_94106, NM(207), SITE(140633)), NM(502), SITE(140634)), Value(0.3), 1)) {
(void)({ const Value t224585[] = {K2_94106, ({ Value t224586 = get(i_94107, NM(103), SITE(140635)); add(t224586, element(f15701(Value(0.0), dir_94113), 0.0)); }), Value((num(get(i_94107, NM(522), SITE(140636))) - 0.4)), Value(2.0), s2_94110, Value(5.0), made(SHAPE(182), {TX(1079)})}; call(G.crowd3_4038, undefined, t224585, uint32_t(7)); });
}
return undefined;
}
// rgbOf 126393
Value f15771(Value q2_94665) { 
return ({ const Value t226161 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t226162[] = {Value(function(w15772, "", 1, {q2_94665}, 2))}; invoke(t226161, NM(16), SITE(141443), t226162, uint32_t(1)); }); });
}
// one11 127079
Value f15855(Value X_95173, Value d_95174, Value u_95175, Value K2_95169, Value q2_95170, Value T6_95171) { Globals& G = *now_; 
Value P15_95176 = ({ const Value t227666[] = {K2_95169, ({ const Value t227667 = K2_95169; ({ const Value t227668[] = {X_95173, get(q2_95170, NM(522), SITE(142312))}; invoke(t227667, NM(523), SITE(142313), t227668, uint32_t(2)); }); }), ({ const Value t227669 = K2_95169; ({ const Value t227670[] = {({ const Value t227671 = get(K2_95169, NM(515), SITE(142314)); ({ const Value t227672[] = {X_95173}; invoke(t227671, NM(42), SITE(142315), t227672, uint32_t(1)); }); }), get(q2_95170, NM(522), SITE(142316))}; invoke(t227669, NM(524), SITE(142317), t227670, uint32_t(2)); }); }), get(T6_95171, NM(302), SITE(142318)), get(T6_95171, NM(190), SITE(142319)), d_95174}; call(G.pen6_3919, undefined, t227666, uint32_t(6)); }); Value f3_95177 = ({ const Value t227673[] = {K2_95169}; call(G.near6_3195, undefined, t227673, uint32_t(1)); }); const Value t227674 = K2_95169; needObject(t227674); Value c2_95178 = get(t227674, NM(186), SITE(142320));
(void)({ const double t227675 = 0.9; set(c2_95178, NM(290), Value(t227675), SITE(142321)); t227675; });
(void)({ const Value t227676 = P15_95176; ({ const Value t227677[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t227678[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_95177, undefined, t227678, uint32_t(1)); })}; invoke(t227676, NM(722), SITE(142322), t227677, uint32_t(2)); }); });
(void)({ const Value t227679 = P15_95176; ({ const Value t227680[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t227681[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_95177, undefined, t227681, uint32_t(1)); })}; invoke(t227679, NM(488), SITE(142323), t227680, uint32_t(5)); }); });
(void)({ const Value t227682 = get(K2_95169, NM(186), SITE(142324)); invoke(t227682, NM(35), SITE(142325), nullptr, uint32_t(0)); });
(void)({ const Value t227683 = get(K2_95169, NM(186), SITE(142326)); ({ const Value t227684[] = {Value(0.0), Value(((-0.5) * num(get(T6_95171, NM(302), SITE(142327)))))}; invoke(t227683, NM(187), SITE(142328), t227684, uint32_t(2)); }); });
(void)({ const Value t227685 = K2_95169; ({ const Value t227686[] = {Value((num(X_95173) - (num(d_95174) * 0.62))), get(q2_95170, NM(522), SITE(142329)), ({ Obj* t227687 = object(5); copyInto(t227687, ({ const Value t227688 = K2_95169; ({ const Value t227689[] = {get(q2_95170, NM(532), SITE(142330))}; invoke(t227688, NM(578), SITE(142331), t227689, uint32_t(1)); }); })); t227687->put(NM(588), ({ const Value t227690[] = {({ Value t227692 = G.SILK2_4077; element(t227692, ({ const Value t227691[] = {get(q2_95170, NM(532), SITE(142332)), Value(6.0)}; call(G.mod2_3982, undefined, t227691, uint32_t(2)); })); })}; call(G.hex7_4076, undefined, t227690, uint32_t(1)); })); t227687->put(NM(258), ({ const Value t227693[] = {({ Value t227695 = G.SILK2_4077; element(t227695, ({ const Value t227694[] = {get(q2_95170, NM(532), SITE(142333)), Value(6.0)}; call(G.mod2_3982, undefined, t227694, uint32_t(2)); })); })}; call(G.hex7_4076, undefined, t227693, uint32_t(1)); })); t227687->put(NM(361), TX(1324)); t227687->put(NM(370), d_95174); Value{t227687}; })}; invoke(t227685, NM(579), SITE(142334), t227686, uint32_t(3)); }); });
(void)({ const Value t227696 = get(K2_95169, NM(186), SITE(142335)); invoke(t227696, NM(40), SITE(142336), nullptr, uint32_t(0)); });
(void)({ const Value t227698 = ({ const Value t227697[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_95177, undefined, t227697, uint32_t(1)); }); set(c2_95178, NM(289), t227698, SITE(142337)); t227698; });
(void)({ const double t227699 = Jmax(1.2, (0.07 * num(get(P15_95176, NM(302), SITE(142338))))); set(c2_95178, NM(290), Value(t227699), SITE(142339)); t227699; });
(void)({ const Value t227700 = c2_95178; invoke(t227700, NM(119), SITE(142340), nullptr, uint32_t(0)); });
(void)({ const Value t227701 = c2_95178; ({ const Value t227702[] = {({ const Value t227703 = P15_95176; ({ const Value t227704[] = {Value((-0.85))}; invoke(t227703, NM(481), SITE(142341), t227704, uint32_t(1)); }); }), ({ const Value t227705 = P15_95176; ({ const Value t227706[] = {Value(0.55)}; invoke(t227705, NM(485), SITE(142342), t227706, uint32_t(1)); }); }), Value((0.55 * num(get(P15_95176, NM(302), SITE(142343))))), Value(0.0), Value(G.TAU54_3907)}; invoke(t227701, NM(275), SITE(142344), t227702, uint32_t(5)); }); });
{ double e_95179 = 0.0;
for (; (e_95179 < 4.0); (e_95179 = (e_95179 + 1.0))) {
{
double a2_95180 = ({ double t227708 = ((num(u_95175) / 0.55) * num(d_95174)); (t227708 + ((e_95179 * M_PI) / 4.0)); });
(void)({ const Value t227709 = c2_95178; ({ const Value t227710[] = {({ Value t227713 = ({ const Value t227711 = P15_95176; ({ const Value t227712[] = {Value((-0.85))}; invoke(t227711, NM(481), SITE(142345), t227712, uint32_t(1)); }); }); add(t227713, Value(((std::cos(a2_95180) * 0.55) * num(get(P15_95176, NM(302), SITE(142346)))))); }), ({ Value t227716 = ({ const Value t227714 = P15_95176; ({ const Value t227715[] = {Value(0.55)}; invoke(t227714, NM(485), SITE(142347), t227715, uint32_t(1)); }); }); add(t227716, Value(((std::sin(a2_95180) * 0.55) * num(get(P15_95176, NM(302), SITE(142348)))))); })}; invoke(t227709, NM(326), SITE(142349), t227710, uint32_t(2)); }); });
(void)({ const Value t227717 = c2_95178; ({ const Value t227718[] = {Value(({ Value t227721 = ({ const Value t227719 = P15_95176; ({ const Value t227720[] = {Value((-0.85))}; invoke(t227719, NM(481), SITE(142350), t227720, uint32_t(1)); }); }); (num(t227721) - ((std::cos(a2_95180) * 0.55) * num(get(P15_95176, NM(302), SITE(142351))))); })), Value(({ Value t227724 = ({ const Value t227722 = P15_95176; ({ const Value t227723[] = {Value(0.55)}; invoke(t227722, NM(485), SITE(142352), t227723, uint32_t(1)); }); }); (num(t227724) - ((std::sin(a2_95180) * 0.55) * num(get(P15_95176, NM(302), SITE(142353))))); }))}; invoke(t227717, NM(276), SITE(142354), t227718, uint32_t(2)); }); });
}
} }
(void)({ const Value t227725 = c2_95178; invoke(t227725, NM(291), SITE(142355), nullptr, uint32_t(0)); });
(void)({ const Value t227726 = P15_95176; ({ const Value t227727[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t227728[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_95177, undefined, t227728, uint32_t(1)); }), Value(1.8)}; invoke(t227726, NM(210), SITE(142356), t227727, uint32_t(3)); }); });
(void)({ const Value t227729 = K2_95169; ({ const Value t227730[] = {add(X_95173, Value((num(d_95174) * 1.2))), get(q2_95170, NM(522), SITE(142357)), ({ Obj* t227731 = object(8); copyInto(t227731, ({ const Value t227732 = K2_95169; ({ const Value t227733[] = {add(get(q2_95170, NM(532), SITE(142358)), Value(1.0))}; invoke(t227732, NM(578), SITE(142359), t227733, uint32_t(1)); }); })); t227731->put(NM(588), TX(13790)); t227731->put(NM(258), TX(12898)); t227731->put(NM(297), Value(2.0)); t227731->put(NM(597), TX(13791)); t227731->put(NM(370), d_95174); t227731->put(NM(784), Value(((num(u_95175) / 0.9) * M_PI))); t227731->put(NM(563), Value(1.0)); Value{t227731}; })}; invoke(t227729, NM(579), SITE(142360), t227730, uint32_t(3)); }); });
return undefined;
}
Value w15855(const Call& c) { (void)c; const Value K2_95169 = c.fn->held_()[0]; const Value q2_95170 = c.fn->held_()[1]; const Value T6_95171 = c.fn->held_()[2]; return Value(f15855(c[0], c[1], c[2], K2_95169, q2_95170, T6_95171)); }
// boars 127303
Value w15877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95332 = c[0]; Value q2_95333 = c[1]; Value T6_95334 = c[2]; 
(void)({ const Value t228153[] = {K2_95332, get(q2_95333, NM(103), SITE(142582)), get(q2_95333, NM(522), SITE(142583)), get(q2_95333, NM(532), SITE(142584)), Value(30.0), Value(0.9), Value(object()), Value(function(w15878, "", 3, {K2_95332, q2_95333}, 2))}; call(G.goes_4040, undefined, t228153, uint32_t(8)); });
return undefined;
}
// pines 129925
Value w16089(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96219 = c[0]; Value X_96220 = c[1]; 
if (!equal(get(get(get(sc_96219, NM(4), SITE(143690)), NM(104), SITE(143691)), NM(80), SITE(143692)), TX(527))) {
return Value(0.0);
}
const Value t229853 = listOf(({ const Value t229851 = get(sc_96219, NM(4), SITE(143693)); ({ const Value t229852[] = {X_96220}; invoke(t229851, NM(658), SITE(143694), t229852, uint32_t(1)); }); })); Value a2_96221 = element(t229853, 0.0); Value b_96222 = element(t229853, 1.0); Value t_96223 = element(t229853, 2.0); Value R6_96224 = get(get(sc_96219, NM(104), SITE(143695)), NM(619), SITE(143696));
return ({ const Value t229854[] = {Value((truthy(get(element(R6_96224, a2_96221), NM(1679), SITE(143697))) ? 1.0 : 0.0)), Value((truthy(get(element(R6_96224, b_96222), NM(1679), SITE(143698))) ? 1.0 : 0.0)), t_96223}; call(G.mix3_265, undefined, t229854, uint32_t(3)); });
}
// fanOf 129950
Value w16092(const Call& c) { (void)c;     Value sc_96234 = c[0]; Value p_96235 = c[1]; Value step5_96236 = c[2]; 
Value q2_96237 = ({ const Value t229875 = get(sc_96234, NM(174), SITE(143715)); ({ const Value t229876[] = {Value((num(get(p_96235, NM(103), SITE(143716))) - num(step5_96236))), Value(object())}; invoke(t229875, NM(81), SITE(143717), t229876, uint32_t(2)); }); }); Value r4_96238 = ({ const Value t229877 = get(sc_96234, NM(174), SITE(143718)); ({ const Value t229878[] = {add(get(p_96235, NM(103), SITE(143719)), step5_96236), Value(object())}; invoke(t229877, NM(81), SITE(143720), t229878, uint32_t(2)); }); });
return listed({Value(({ Value t229879 = get(r4_96238, NM(7), SITE(143721)); (num(t229879) - num(get(q2_96237, NM(7), SITE(143722)))); })), Value(({ Value t229880 = get(r4_96238, NM(522), SITE(143723)); (num(t229880) - num(get(q2_96237, NM(522), SITE(143724)))); })), Value(({ double t229881 = std::cos(num(get(r4_96238, NM(60), SITE(143725)))); (t229881 - std::cos(num(get(q2_96237, NM(60), SITE(143726))))); })), Value(({ double t229882 = std::sin(num(get(r4_96238, NM(60), SITE(143727)))); (t229882 - std::sin(num(get(q2_96237, NM(60), SITE(143728))))); }))});
}
// edgeOf3 130223
Value w16102(const Call& c) { Globals& G = *now_; (void)c;     Value sd_96268 = c[0]; Value s2_96269 = c[1]; Value z2_96270 = c[2]; Value rise_96271 = c[3]; 
return ({ Value t229942 = ({ const Value t229940[] = {Value((0.62 - (num(rise_96271) * 0.05))), Value(0.3), Value(0.6)}; call(G.clamp4_264, undefined, t229940, uint32_t(3)); }); add(t229942, Value((0.5 * (num(({ const Value t229941[] = {sd_96268, Value(86.0), Value(Jround((num(s2_96269) * 2.0))), Value(Jround((num(z2_96270) * 2.0)))}; call(G.hash_268, undefined, t229941, uint32_t(4)); })) - 0.5)))); });
}
// kindAt2 130471
Value w16111(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96298 = c[0]; Value X_96299 = c[1]; Value z_96300 = c[2]; Value r4_96301 = c[3]; Value kinds4_96302 = c[4]; 
return element(kinds4_96302, std::floor(({ Value t229977 = lengthOf(kinds4_96302, SITE(143785)); (num(t229977) * num(({ const Value t229973[] = {Value(({ double t229976 = (0.5 + (0.75 * num(({ const Value t229974[] = {get(get(sc_96298, NM(4), SITE(143786)), NM(516), SITE(143787)), Value(1663.0), Value((num(X_96299) / 34.0)), Value((num(z_96300) / 29.0))}; call(G.noise2_270, undefined, t229974, uint32_t(4)); })))); (t229976 + ({ double t229975 = (equal(get(get(get(sc_96298, NM(4), SITE(143788)), NM(104), SITE(143789)), NM(80), SITE(143790)), TX(531)) ? 0.14 : 0.5); (t229975 * (num(r4_96301) - 0.5)); })); })), Value(0.0), Value(0.99)}; call(G.clamp4_264, undefined, t229973, uint32_t(3)); }))); })));
}
// e 131066
Value f16128(Value x_96351, Value u_96352, Value o_96353, double y_96354, Value a2_96345) { 
return ({ const Value t230011[] = {add(element(x_96351, 0.0), u_96352), add(element(x_96351, 1.0), o_96353), add(element(x_96351, 2.0), Value(y_96354))}; call(a2_96345, undefined, t230011, uint32_t(3)); });
}
// closer 131782
Value w16200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96860 = c[0]; Value F6_96861 = c[1]; 
if (truthy(({ const bool t230767 = less(get(g_96860, NM(522), SITE(144174)), Value(200.0), 0); t230767 ? Value(t230767) : get(F6_96861, NM(258), SITE(144175)); }))) {
return get(g_96860, NM(522), SITE(144176));
}
Value c2_96862 = get(self, NM(186), SITE(144177)); Value w_96863 = get(c2_96862, NM(4), SITE(144178)); double a2_96864 = ({ Value t230768 = get(g_96860, NM(103), SITE(144179)); (num(t230768) - num(get(F6_96861, NM(295), SITE(144180)))); }); Value b_96865 = ({ Value t230769 = get(g_96860, NM(103), SITE(144181)); add(t230769, get(F6_96861, NM(295), SITE(144182))); });
if (truthy(({ const Value t230772 = ({ const Value t230770 = w_96863; ({ const Value t230771[] = {Value((a2_96864 - 900.0)), b_96865, TX(486)}; invoke(t230770, NM(100), SITE(144183), t230771, uint32_t(3)); }); }); ({ const Value t230773[] = {Value(function(w16201, "", 1, {Value(a2_96864)}, 2))}; invoke(t230772, NM(73), SITE(144184), t230773, uint32_t(1)); }); }))) {
return get(g_96860, NM(522), SITE(144185));
}
Value S44_96866 = ({ const Value t230778 = ({ const Value t230776 = ({ const Value t230774 = w_96863; ({ const Value t230775[] = {Value((a2_96864 - 100.0)), add(b_96865, Value(100.0)), TX(587)}; invoke(t230774, NM(100), SITE(144186), t230775, uint32_t(3)); }); }); ({ const Value t230777[] = {Value(function(w16202, "", 1, {g_96860}, 2))}; invoke(t230776, NM(70), SITE(144187), t230777, uint32_t(1)); }); }); ({ const Value t230779[] = {Value(function(w16203, "", 1, {c2_96862}, 2))}; invoke(t230778, NM(16), SITE(144188), t230779, uint32_t(1)); }); });
for (Walk t230780(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t230780.next();) { Value z_96875 = t230780.now();
if (((less(z_96875, Value((num(get(g_96860, NM(522), SITE(144189))) - 20.0)), 0) && !truthy(({ const Value t230781 = S44_96866; ({ const Value t230782[] = {Value(function(w16205, "", 1, {z_96875}, 2))}; invoke(t230781, NM(73), SITE(144190), t230782, uint32_t(1)); }); }))) && !f16204(z_96875, a2_96864, b_96865, c2_96862))) {
return z_96875;
}
}
return get(g_96860, NM(522), SITE(144191));
}
// place9 131934
Value f16227(Value X_97033, Value h4_97024, Value o_97025, Value l_97023, Value T6_97026, Value k_97030, Value E2_97027) { Globals& G = *now_; 
double n3_97034 = std::floor((num(X_97033) / 100.0)); Value H7_97035 = ({ const Value t231019 = h4_97024; ({ const Value t231020[] = {Value(n3_97034)}; invoke(t231019, NM(75), SITE(144392), t231020, uint32_t(1)); }); }); Value O2_97036 = ({ const Value t231021 = o_97025; ({ const Value t231022[] = {Value(n3_97034)}; invoke(t231021, NM(75), SITE(144393), t231022, uint32_t(1)); }); });
if ((((!truthy(H7_97035) || !truthy(O2_97036)) || less(X_97033, get(l_97023, NM(123), SITE(144394)), 0)) || less(X_97033, get(l_97023, NM(428), SITE(144395)), 1))) {
return null;
}
double u_97037 = ({ double t231023 = (num(X_97033) - (n3_97034 * 100.0)); (t231023 / G.PACE3_4339); }); double i_97038 = Jmin((num(lengthOf(H7_97035, SITE(144396))) - 2.0), std::floor(u_97037)); Value p_97039 = ({ const Value t231024 = T6_97026; ({ const Value t231025[] = {X_97033, Value(object())}; invoke(t231024, NM(81), SITE(144397), t231025, uint32_t(2)); }); }); Value b_97040 = ({ const Value t231026 = T6_97026; ({ const Value t231027[] = {p_97039, X_97033, Value(({ Value t231029 = ({ const Value t231028[] = {element(O2_97036, i_97038), element(O2_97036, (i_97038 + 1.0)), Value((u_97037 - i_97038))}; call(G.mix3_265, undefined, t231028, uint32_t(3)); }); (num(t231029) - num(element(get(l_97023, NM(1565), SITE(144398)), k_97030))); }))}; invoke(t231026, NM(2467), SITE(144399), t231027, uint32_t(3)); }); });
return listed({Value(({ Value t231031 = ({ Value t231030 = get(p_97039, NM(7), SITE(144400)); add(t231030, element(b_97040, 0.0)); }); (num(t231031) - num(element(E2_97027, 0.0))); })), Value(({ Value t231033 = ({ const Value t231032[] = {element(H7_97035, i_97038), element(H7_97035, (i_97038 + 1.0)), Value((u_97037 - i_97038))}; call(G.mix3_265, undefined, t231032, uint32_t(3)); }); (num(t231033) - num(element(E2_97027, 1.0))); })), Value(({ Value t231035 = ({ Value t231034 = get(p_97039, NM(522), SITE(144401)); add(t231034, element(b_97040, 1.0)); }); (num(t231035) - num(element(E2_97027, 2.0))); }))});
}
// dim9 132295
Value w16250(const Call& c) { (void)c;     Value c2_97190 = c[0]; Value k_97191 = c[1]; 
return listed({Value((num(element(c2_97190, 0.0)) * num(k_97191))), Value((num(element(c2_97190, 1.0)) * num(k_97191))), Value((num(element(c2_97190, 2.0)) * num(k_97191)))});
}
// pickup 133056
Value w16280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97337 = c[0]; Value d_97338 = c[1]; Value c2_97339 = c[2]; Value t231334 = c[3]; if (t231334.undef()) t231334 = Value(0.0); Value people9_97340 = t231334; 
(void)({ const Value t231335 = self; ({ const Value t231336[] = {X_97337, d_97338}; invoke(t231335, NM(81), SITE(144557), t231336, uint32_t(2)); }); });
Value D11_97341 = add(d_97338, Value(1.9));
(void)({ const Value t231337 = self; ({ const Value t231338[] = {X_97337, add(X_97337, Value(5.3)), d_97338, D11_97341, Value(0.45), Value(1.02), c2_97339}; invoke(t231337, NM(488), SITE(144558), t231338, uint32_t(7)); }); });
(void)({ const Value t231339 = self; ({ const Value t231340[] = {add(X_97337, Value(2.2)), add(X_97337, Value(3.9)), add(d_97338, Value(0.05)), Value((num(D11_97341) - 0.05)), Value(1.02), Value(1.1), c2_97339}; invoke(t231339, NM(488), SITE(144559), t231340, uint32_t(7)); }); });
(void)({ const Value t231341 = self; ({ const Value t231342[] = {listed({listed({add(X_97337, Value(2.2)), Value(1.1), add(d_97338, Value(0.06))}), listed({add(X_97337, Value(4.3)), Value(1.1), add(d_97338, Value(0.06))}), listed({add(X_97337, Value(3.7)), Value(1.8), add(d_97338, Value(0.16))}), listed({add(X_97337, Value(2.35)), Value(1.8), add(d_97338, Value(0.16))})}), get(G.C2_4392, NM(228), SITE(144560))}; invoke(t231341, NM(169), SITE(144561), t231342, uint32_t(2)); }); });
(void)({ const Value t231343 = self; ({ const Value t231344[] = {add(X_97337, Value(2.35)), add(X_97337, Value(3.7)), add(d_97338, Value(0.16)), Value((num(D11_97341) - 0.16)), Value(1.8), Value(1.8), c2_97339}; invoke(t231343, NM(675), SITE(144562), t231344, uint32_t(7)); }); });
(void)({ const Value t231345 = self; ({ const Value t231346[] = {add(X_97337, Value(2.2)), add(d_97338, Value(0.06)), Value((num(D11_97341) - 0.06)), Value(1.1), Value(1.8), get(G.C2_4392, NM(228), SITE(144563))}; invoke(t231345, NM(271), SITE(144564), t231346, uint32_t(6)); }); });
(void)({ const Value t231347 = self; ({ const Value t231348[] = {listed({add(X_97337, Value(1.0)), add(X_97337, Value(4.35))}), Value((num(d_97338) - 0.03)), Value(0.4)}; invoke(t231347, NM(1564), SITE(144565), t231348, uint32_t(3)); }); });
{ double i_97342 = 0.0;
for (; less(Value(i_97342), people9_97340, 0); (i_97342 = (i_97342 + 1.0))) {
(void)({ const Value t231350 = self; ({ const Value t231351[] = {({ Value t231352 = add(X_97337, Value(0.35)); add(t231352, Value((i_97342 * 0.62))); }), add(d_97338, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t231350, NM(1785), SITE(144566), t231351, uint32_t(4)); }); });
} }
return undefined;
}
// conc 133661
Value w16336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97793 = c[0]; Value a2_97794 = c[1]; Value b_97795 = c[2]; 
{ Value X_97796 = a2_97794;
for (; ({ Value t232315 = X_97796; less(t232315, Value((num(b_97795) - 0.1)), 0); }); (void)(X_97796 = add(X_97796, Value(10.0)))) {
{
double i_97797 = Jround((num(X_97796) / 10.0)); Value p_97798 = ((less(X_97796, Value(140.0), 0) || (std::fabs(({ Value t232316 = X_97796; (num(t232316) - num(get(K2_97793, NM(514), SITE(145010)))); })) < 90.0)) ? Value(double(i32(i_97797) & i32(1.0))) : Value((Jmod(i_97797, 5.0) == 0.0))); Value c2_97799 = (truthy(p_97798) ? ({ const Value t232317[] = {({ Value t232319 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t232319, double(i32((num(({ const Value t232318[] = {Value(77.0), Value(i_97797), add(get(K2_97793, NM(103), SITE(145011)), Value(2.0))}; call(G.hash_268, undefined, t232318, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim10_4391, undefined, t232317, uint32_t(2)); }) : ({ const Value t232320[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim10_4391, undefined, t232320, uint32_t(2)); }));
(void)({ const Value t232321 = K2_97793; ({ const Value t232322[] = {X_97796, Value(Jmin(num(b_97795), num(add(X_97796, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t232323[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim10_4391, undefined, t232323, uint32_t(2)); })}; invoke(t232321, NM(568), SITE(145012), t232322, uint32_t(6)); }); });
(void)({ const Value t232324 = K2_97793; ({ const Value t232325[] = {X_97796, Value(Jmin(num(b_97795), num(add(X_97796, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_97799}; invoke(t232324, NM(568), SITE(145013), t232325, uint32_t(6)); }); });
(void)({ const Value t232326 = K2_97793; ({ const Value t232327[] = {X_97796, Value(Jmin(num(b_97795), num(add(X_97796, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t232328[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim10_4391, undefined, t232328, uint32_t(2)); })}; invoke(t232326, NM(675), SITE(145014), t232327, uint32_t(7)); }); });
(void)({ const Value t232329 = K2_97793; ({ const Value t232330[] = {X_97796, Value(Jmin(num(b_97795), num(add(X_97796, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t232331[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim10_4391, undefined, t232331, uint32_t(2)); })}; invoke(t232329, NM(568), SITE(145015), t232330, uint32_t(6)); }); });
}
} }
return undefined;
}
// up 133927
Value w16376(const Call& c) { (void)c;     Value X_98028 = c[0]; 
return (less(X_98028, Value(170.0), 0) ? TX(13860) : TX(2600));
}
// function 134566
Value w16415(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_98229 = c.fn->held_()[0]; const Value K2_98221 = c.fn->held_()[1]; const Value wallc_98225 = c.fn->held_()[2];  Value x_98238 = c[0]; Value i_98239 = c[1]; Value h4_98240 = c[2]; 
if (less(x_98238, end2_98229, 1)) {
return undefined;
}
for (Walk t233813(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t233813.next();) { const Value t233814 = listOf(t233813.now()); Value d0_98241 = element(t233814, 0.0); Value d1_98242 = element(t233814, 1.0);
{
Value y_98243 = get(get(K2_98221, NM(1903), SITE(145741)), NM(491), SITE(145742));
(void)({ const Value t233815 = K2_98221; ({ const Value t233816[] = {x_98238, add(x_98238, Value(8.0)), d0_98241, d1_98242, y_98243, y_98243, ({ const Value t233817[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim10_4391, undefined, t233817, uint32_t(2)); })}; invoke(t233815, NM(675), SITE(145743), t233816, uint32_t(7)); }); });
(void)({ const Value t233818 = K2_98221; ({ const Value t233819[] = {Value((num(x_98238) - 0.2)), add(x_98238, Value(0.2)), d0_98241, d1_98242, Value((num(y_98243) - 0.3)), Value((num(y_98243) - 0.3)), ({ const Value t233820[] = {wallc_98225, Value(0.5)}; call(G.dim10_4391, undefined, t233820, uint32_t(2)); })}; invoke(t233818, NM(675), SITE(145744), t233819, uint32_t(7)); }); });
}
}
(void)({ const Value t233821 = K2_98221; ({ const Value t233822[] = {Value((num(x_98238) - 0.2)), add(x_98238, Value(0.2)), Value((num(get(get(K2_98221, NM(1903), SITE(145745)), NM(491), SITE(145746))) - 0.3)), get(get(K2_98221, NM(1903), SITE(145747)), NM(491), SITE(145748)), Value(0.0), ({ const Value t233823[] = {wallc_98225, Value(0.8)}; call(G.dim10_4391, undefined, t233823, uint32_t(2)); })}; invoke(t233821, NM(568), SITE(145749), t233822, uint32_t(6)); }); });
for (Walk t233824(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t233824.next();) { const Value t233825 = listOf(t233824.now()); Value d_98244 = element(t233825, 0.0); Value long4_98245 = element(t233825, 1.0);
{
bool on14_98246 = less(({ const Value t233826[] = {d_98244}; call(h4_98240, undefined, t233826, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t233827 = K2_98221; ({ const Value t233828[] = {Value((num(add(x_98238, Value(4.0))) - num(long4_98245))), add(add(x_98238, Value(4.0)), long4_98245), d_98244, add(d_98244, Value(0.16)), Value((num(get(get(K2_98221, NM(1903), SITE(145750)), NM(491), SITE(145751))) - 0.2)), Value((num(get(get(K2_98221, NM(1903), SITE(145752)), NM(491), SITE(145753))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t233827, NM(488), SITE(145754), t233828, uint32_t(7)); }); });
(void)({ const Value t233829 = K2_98221; ({ const Value t233830[] = {Value((num(add(x_98238, Value(4.0))) - num(long4_98245))), add(add(x_98238, Value(4.0)), long4_98245), d_98244, add(d_98244, Value(0.16)), Value((num(get(get(K2_98221, NM(1903), SITE(145755)), NM(491), SITE(145756))) - 0.21)), Value((num(get(get(K2_98221, NM(1903), SITE(145757)), NM(491), SITE(145758))) - 0.21)), (on14_98246 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_98246 ? 2.0 : 3.0))}; invoke(t233829, NM(675), SITE(145759), t233830, uint32_t(8)); }); });
(void)({ const Value t233831 = K2_98221; ({ const Value t233832[] = {Value((num(add(x_98238, Value(4.0))) - num(long4_98245))), add(add(x_98238, Value(4.0)), long4_98245), Value((num(get(get(K2_98221, NM(1903), SITE(145760)), NM(491), SITE(145761))) - 0.2)), Value((num(get(get(K2_98221, NM(1903), SITE(145762)), NM(491), SITE(145763))) - 0.12)), Value((num(d_98244) - 0.01)), (on14_98246 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_98246 ? 2.0 : 3.0))}; invoke(t233831, NM(568), SITE(145764), t233832, uint32_t(7)); }); });
if ((on14_98246 && (Jmod(num(i_98239), 2.0) == 0.0))) {
(void)({ const Value t233833 = get(K2_98221, NM(197), SITE(145765)); ({ const Value t233834[] = {made(SHAPE(2271), {add(x_98238, Value(4.0)), d_98244, Value((num(get(get(K2_98221, NM(1903), SITE(145766)), NM(491), SITE(145767))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(697), {Value(1.0)})})}; invoke(t233833, NM(2), SITE(145768), t233834, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t233835[] = {Value(3.0)}; call(h4_98240, undefined, t233835, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t233836 = get(K2_98221, NM(197), SITE(145769)); ({ const Value t233837[] = {made(SHAPE(2272), {add(x_98238, Value(2.0)), Value((-3.45)), Value((num(get(get(K2_98221, NM(1903), SITE(145770)), NM(491), SITE(145771))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(2273), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t233836, NM(2), SITE(145772), t233837, uint32_t(1)); }); });
}
return undefined;
}
// a2 135519
Value f16445(Value s2_98385, Value o_98386, Value h4_98387, Value sc_98378, Value out10_98381, Value at19_98380) { 
Value p_98388 = ({ const Value t234061 = sc_98378; ({ const Value t234062[] = {s2_98385, out10_98381}; invoke(t234061, NM(178), SITE(145922), t234062, uint32_t(2)); }); });
return ({ const Value t234063[] = {p_98388, o_98386, add(get(p_98388, NM(552), SITE(145923)), h4_98387)}; call(at19_98380, undefined, t234063, uint32_t(3)); });
}
Value w16445(const Call& c) { (void)c; const Value sc_98378 = c.fn->held_()[0]; const Value out10_98381 = c.fn->held_()[1]; const Value at19_98380 = c.fn->held_()[2]; return Value(f16445(c[0], c[1], c[2], sc_98378, out10_98381, at19_98380)); }
// function 136202
Value w16507(const Call& c) { (void)c;   const Value a2_98663 = c.fn->held_()[0]; const Value b_98664 = c.fn->held_()[1];  Value h4_98674 = c[0]; 
return Value((({ Value t234640 = get(h4_98674, NM(129), SITE(146331)); less(t234640, Value((num(a2_98663) - 60.0)), 1); }) && ({ Value t234641 = get(h4_98674, NM(60), SITE(146332)); less(t234641, add(b_98664, Value(60.0)), 0); })));
}
// hoop 136429
Value f16568(double s2_98927, double wide4_98928, double d_98929, Value q2_98930, Value side8_98931, double kind3_98932, Value F6_98859, double N8_98872, Value L5_98858, Value pt_98860, Value A3_98870) { if (missing(kind3_98932)) kind3_98932 = 18.0; 
Value f3_98933 = ({ const Value t235021[] = {Value(s2_98927)}; call(F6_98859, undefined, t235021, uint32_t(1)); }); Value g_98934 = ({ const Value t235022[] = {Value((s2_98927 + wide4_98928))}; call(F6_98859, undefined, t235022, uint32_t(1)); }); Value h4_98935 = add(get(f3_98933, NM(770), SITE(146607)), Value(1.4));
{ double j_98936 = 0.0;
for (; (j_98936 < N8_98872); (j_98936 = (j_98936 + 1.0))) {
{
double u_98937 = (j_98936 / N8_98872); double v_98938 = ((j_98936 + 1.0) / N8_98872);
(void)({ const Value t235024 = L5_98858; ({ const Value t235025[] = {f16549(f3_98933, Value(u_98937), Value(d_98929), pt_98860, A3_98870), f16549(g_98934, Value(u_98937), Value(d_98929), pt_98860, A3_98870), f16549(g_98934, Value(v_98938), Value(d_98929), pt_98860, A3_98870), f16549(f3_98933, Value(v_98938), Value(d_98929), pt_98860, A3_98870), q2_98930, Value(kind3_98932)}; invoke(t235024, NM(767), SITE(146608), t235025, uint32_t(6)); }); });
if (truthy(side8_98931)) {
(void)({ const Value t235026 = L5_98858; ({ const Value t235027[] = {f16549(f3_98933, Value(u_98937), Value(0.0), pt_98860, A3_98870), f16549(f3_98933, Value(u_98937), Value(d_98929), pt_98860, A3_98870), f16549(f3_98933, Value(v_98938), Value(d_98929), pt_98860, A3_98870), f16549(f3_98933, Value(v_98938), Value(0.0), pt_98860, A3_98870), side8_98931, Value(kind3_98932)}; invoke(t235026, NM(767), SITE(146609), t235027, uint32_t(6)); }); });
}
}
} }
for (Walk t235028(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_98935, Value((-1.0))})})); t235028.next();) { const Value t235029 = listOf(t235028.now()); Value o_98939 = element(t235029, 0.0); Value i_98940 = element(t235029, 1.0);
{
(void)({ const Value t235030 = L5_98858; ({ const Value t235031[] = {({ const Value t235032[] = {f3_98933, add(o_98939, Value((num(i_98940) * d_98929))), Value(0.2)}; call(pt_98860, undefined, t235032, uint32_t(3)); }), ({ const Value t235033[] = {g_98934, add(o_98939, Value((num(i_98940) * d_98929))), Value(0.2)}; call(pt_98860, undefined, t235033, uint32_t(3)); }), ({ const Value t235034[] = {g_98934, add(o_98939, Value((num(i_98940) * d_98929))), Value(3.2)}; call(pt_98860, undefined, t235034, uint32_t(3)); }), ({ const Value t235035[] = {f3_98933, add(o_98939, Value((num(i_98940) * d_98929))), Value(3.2)}; call(pt_98860, undefined, t235035, uint32_t(3)); }), q2_98930, Value(kind3_98932)}; invoke(t235030, NM(767), SITE(146610), t235031, uint32_t(6)); }); });
if (truthy(side8_98931)) {
(void)({ const Value t235036 = L5_98858; ({ const Value t235037[] = {({ const Value t235038[] = {f3_98933, o_98939, Value(0.2)}; call(pt_98860, undefined, t235038, uint32_t(3)); }), ({ const Value t235039[] = {f3_98933, add(o_98939, Value((num(i_98940) * d_98929))), Value(0.2)}; call(pt_98860, undefined, t235039, uint32_t(3)); }), ({ const Value t235040[] = {f3_98933, add(o_98939, Value((num(i_98940) * d_98929))), Value(3.2)}; call(pt_98860, undefined, t235040, uint32_t(3)); }), ({ const Value t235041[] = {f3_98933, o_98939, Value(3.2)}; call(pt_98860, undefined, t235041, uint32_t(3)); }), side8_98931, Value(kind3_98932)}; invoke(t235036, NM(767), SITE(146611), t235037, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 136581
Value w16599(const Call& c) { (void)c;     Value f3_99148 = c[0]; 
return add(get(f3_99148, NM(770), SITE(146754)), Value(0.5));
}
// asia 140849
Value w16910(const Call& c) { (void)c;     Value R6_100488 = c[0]; 
return (truthy(get(R6_100488, NM(1703), SITE(148392))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// lowAt 141292
Value w16961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100622 = c[0]; Value o_100623 = c[1]; 
double x_100624 = (num(add(s2_100622, ({ const Value t237945 = self; ({ const Value t237946[] = {s2_100622, o_100623}; invoke(t237945, NM(2647), SITE(148722), t237946, uint32_t(2)); }); }))) / 100.0); double i_100625 = std::floor(x_100624);
return ({ const Value t237947[] = {({ const Value t237948 = self; ({ const Value t237949[] = {Value((i_100625 * 100.0))}; invoke(t237948, NM(3482), SITE(148723), t237949, uint32_t(1)); }); }), ({ const Value t237950 = self; ({ const Value t237951[] = {Value(((i_100625 * 100.0) + 100.0))}; invoke(t237950, NM(3482), SITE(148724), t237951, uint32_t(1)); }); }), Value((x_100624 - i_100625))}; call(G.mix3_265, undefined, t237947, uint32_t(3)); });
}
// f3 141441
Value f16978(Value X_100775, Value f0_100761, double out10_100765, Value H8_100766) { Globals& G = *now_; 
Value h4_100776 = ({ const Value t238210[] = {X_100775}; call(f0_100761, undefined, t238210, uint32_t(1)); });
return (((out10_100765 > 0.0) && less(h4_100776, H8_100766, 1)) ? ({ const Value t238211[] = {h4_100776, H8_100766, Value(out10_100765)}; call(G.mix3_265, undefined, t238211, uint32_t(3)); }) : h4_100776);
}
// at19 141832
Value f17036(Value p_101160, Value o_101161, Value h4_101162, Value oy_101110) { Globals& G = *now_; 
Value v_101163 = ({ const Value t239291[] = {p_101160, o_101161}; call(G.lay3_4171, undefined, t239291, uint32_t(2)); });
return listed({({ Value t239292 = get(p_101160, NM(7), SITE(149815)); add(t239292, element(v_101163, 0.0)); }), Value((num(h4_101162) - num(oy_101110))), ({ Value t239293 = get(p_101160, NM(522), SITE(149816)); add(t239293, element(v_101163, 1.0)); })});
}
Value w17036(const Call& c) { (void)c; const Value oy_101110 = c.fn->held_()[0]; return Value(f17036(c[0], c[1], c[2], oy_101110)); }
// function 142570
Value w17178(const Call& c) { (void)c;   const Value X_101829 = c.fn->held_()[0];  Value q3_101856 = c[0]; 
return Value((less(X_101829, add(get(q3_101856, NM(103), SITE(150802)), Value(60.0)), 1) && less(X_101829, Value((num(get(q3_101856, NM(101), SITE(150803))) - 60.0)), 0)));
}
// function 142822
Value w17210(const Call& c) { (void)c;     Value p_102101 = c[0]; Value q2_102102 = c[1]; 
return Value(({ Value t240849 = element(p_102101, 0.0); (num(t240849) - num(element(q2_102102, 0.0))); }));
}
// function 143091
Value w17237(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_102109 = c.fn->held_()[0]; const Value out10_102110 = c.fn->held_()[1]; const bool flip4_102231 = truthy(c.fn->held_()[2]); const Value c3_102230 = c.fn->held_()[3]; const Value r0_102232 = c.fn->held_()[4]; const Value l0_102233 = c.fn->held_()[5];  Value x_102234 = c[0]; Value y_102235 = c[1]; 
if (truthy(get(i_102109, NM(282), SITE(151881)))) {
{
Value r4_102236 = ({ const Value t241341 = self; ({ const Value t241342[] = {Value(({ Value t241344 = get(i_102109, NM(481), SITE(151882)); (num(t241344) - ({ Value t241343 = get(i_102109, NM(271), SITE(151883)); (num(t241343) * num(x_102234)); })); })), out10_102110}; invoke(t241341, NM(178), SITE(151884), t241342, uint32_t(2)); }); }); Value l_102237 = ({ const Value t241345[] = {r4_102236, Value(({ Value t241347 = get(i_102109, NM(271), SITE(151885)); (num(t241347) * ({ double t241346 = std::fabs(num(get(i_102109, NM(651), SITE(151886)))); Jmax(t241346, num(add((less(get(i_102109, NM(271), SITE(151889)), Value(0.0), 0) ? get(r4_102236, NM(768), SITE(151887)) : get(r4_102236, NM(774), SITE(151888))), Value(12.0)))); })); }))}; call(G.lay3_4171, undefined, t241345, uint32_t(2)); });
return listed({({ Value t241348 = get(r4_102236, NM(7), SITE(151890)); add(t241348, element(l_102237, 0.0)); }), add(Value(({ Value t241349 = get(i_102109, NM(191), SITE(151891)); (num(t241349) - num(get(out10_102110, NM(8), SITE(151892)))); })), y_102235), ({ Value t241350 = get(r4_102236, NM(522), SITE(151893)); add(t241350, element(l_102237, 1.0)); })});
}
}
if (flip4_102231) {
(void)(x_102234 = Value(({ Value t241352 = ({ Value t241351 = get(c3_102230, NM(321), SITE(151894)); add(t241351, get(c3_102230, NM(322), SITE(151895))); }); (num(t241352) - num(x_102234)); })));
}
return listed({({ Value t241354 = get(r0_102232, NM(7), SITE(151896)); add(t241354, Value(({ Value t241353 = get(r0_102232, NM(186), SITE(151897)); (num(t241353) * num(add(l0_102233, x_102234))); }))); }), add(Value(({ Value t241355 = get(i_102109, NM(191), SITE(151898)); (num(t241355) - num(get(out10_102110, NM(8), SITE(151899)))); })), y_102235), ({ Value t241357 = get(r0_102232, NM(522), SITE(151900)); add(t241357, Value(({ Value t241356 = get(r0_102232, NM(126), SITE(151901)); (num(t241356) * num(add(l0_102233, x_102234))); }))); })});
}
// rise 143227
Value w17257(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_102427 = c.fn->held_()[0]; const Value out10_102419 = c.fn->held_()[1]; const double lat2_102426 = num(c.fn->held_()[2]); const Value sg_102425 = c.fn->held_()[3]; const Value i_102418 = c.fn->held_()[4];  Value X_102438 = c[0]; 
(void)(X_102438 = Value(Jround(num(X_102438))));
Value v_102439 = ({ const Value t241643 = hs_102427; ({ const Value t241644[] = {X_102438}; invoke(t241643, NM(75), SITE(152231), t241644, uint32_t(1)); }); });
if (({ Value t241645 = v_102439; equal(t241645, ({ 0.0; undefined; })); })) {
{
Value p_102440 = ({ const Value t241646 = self; ({ const Value t241647[] = {X_102438, out10_102419}; invoke(t241646, NM(178), SITE(152232), t241647, uint32_t(2)); }); }); double o_102441 = std::fabs(lat2_102426);
(void)(v_102439 = Value(({ Value t241659 = ({ const Value t241648 = self; ({ const Value t241649[] = {({ Obj* t241650 = object(2); copyInto(t241650, p_102440); t241650->put(NM(103), X_102438); Value{t241650}; }), sg_102425, Value(o_102441), ({ const Value t241651 = self; ({ const Value t241652[] = {p_102440, Value(lat2_102426)}; invoke(t241651, NM(776), SITE(152233), t241652, uint32_t(2)); }); })}; invoke(t241648, NM(1005), SITE(152234), t241649, uint32_t(4)); }); }); (num(t241659) - num(({ const Value t241653 = get(self, NM(3404), SITE(152235)); ({ const Value t241654[] = {({ Value t241658 = get(i_102418, NM(1938), SITE(152236)); add(t241658, Value(({ double t241657 = ({ double t241656 = ({ Value t241655 = X_102438; (num(t241655) - num(get(i_102418, NM(481), SITE(152237)))); }); (t241656 - (num(get(i_102418, NM(1013), SITE(152238))) / 2.0)); }); (t241657 * (-num(sg_102425))); }))); }), get(i_102418, NM(522), SITE(152239))}; invoke(t241653, NM(81), SITE(152240), t241654, uint32_t(2)); }); }))); })));
(void)({ const Value t241660 = hs_102427; ({ const Value t241661[] = {X_102438, v_102439}; invoke(t241660, NM(76), SITE(152241), t241661, uint32_t(2)); }); });
}
}
return v_102439;
}
// function 145723
Value w17449(const Call& c) { (void)c;   const Value set8_103325 = c.fn->held_()[0];  Value l_103328 = c[0]; 
return Value(({ Value t243542 = get(l_103328, NM(80), SITE(153895)); equal(t243542, get(set8_103325, NM(104), SITE(153896))); }));
}
// function 146429
Value w17528(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_103546 = c.fn->held_()[0]; const Value g_103573 = c.fn->held_()[1];   
return f1964(K2_103546, ({ Value t244432 = get(g_103573, NM(103), SITE(154834)); (num(t244432) - G.SIGN2_2264); }), g_103573);
}
// function 146824
Value w17576(const Call& c) { (void)c;   const Value m3_103893 = c.fn->held_()[0];  Value k_103897 = c[0]; 
return ({ Value t245002 = ({ Value t245001 = ({ Value t245000 = element(m3_103893, k_103897); add(t245000, element(m3_103893, add(Value(4.0), k_103897))); }); add(t245001, element(m3_103893, add(Value(8.0), k_103897))); }); add(t245002, element(m3_103893, add(Value(12.0), k_103897))); });
}
// function 149012
Value w17703(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4964;
}
// function 149350
Value w17746(const Call& c) { (void)c;     Value a2_105038 = c[0]; Value b_105039 = c[1]; 
return Value(({ Value t248460 = get(b_105039, NM(103), SITE(158313)); (num(t248460) - num(get(a2_105038, NM(103), SITE(158314)))); }));
}
// stir 149757
Value w17793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105186 = c[0]; Value L5_105187 = c[1]; Value st6_105188 = c[2]; Value s2_105189 = c[3]; Value side8_105190 = c[4]; Value wind_105191 = c[5]; Value time_105192 = c[6]; 
Value C7_105193 = get(self, NM(3181), SITE(158620)); Value T6_105194 = get(self, NM(1565), SITE(158621)); Value W9_105195 = get(self, NM(4), SITE(158622)); Value here3_105196 = get(K2_105186, NM(504), SITE(158623)); Value O2_105197 = get(self, NM(1195), SITE(158624)); Value D11_105198 = ({ const Value t248794[] = {W9_105195}; call(G.dustOf_2550, undefined, t248794, uint32_t(1)); });
(void)({ const Value t248795 = C7_105193; ({ const Value t248796[] = {self}; invoke(t248795, NM(1293), SITE(158625), t248796, uint32_t(1)); }); });
(void)({ const Value t248797 = D11_105198; ({ const Value t248798[] = {K2_105186, get(O2_105197, NM(807), SITE(158626)), made(SHAPE(2434), {s2_105189, ({ const Value t248799 = get(st6_105188, NM(296), SITE(158627)); truthy(t248799) ? t248799 : Value(0.0); }), Value((30.0 - num(side8_105190))), ({ const Value t248800 = get(st6_105188, NM(85), SITE(158628)); truthy(t248800) ? t248800 : Value(4.5); }), Value(less(({ const Value t248801 = get(st6_105188, NM(442), SITE(158629)); truthy(t248801) ? t248801 : Value(0.0); }), Value(0.4), 1)), get(K2_105186, NM(559), SITE(158630)), ({ const Value t248802 = get(st6_105188, NM(661), SITE(158631)); truthy(t248802) ? t248802 : Value(0.0); }), ({ const Value t248806 = ({ Value t248804; t248804 = ({ const Value t248805 = get(st6_105188, NM(1146), SITE(158632)); if (t248805.none()) goto L248803; get(t248805, NM(392), SITE(158633)); }); L248803: t248804; }); truthy(t248806) ? t248806 : Value(0.0); }), Value((truthy(wind_105191) ? ({ double t248809 = ({ Value t248807 = element(wind_105191, 0.0); (num(t248807) * num(element(get(self, NM(1600), SITE(158634)), 0.0))); }); (t248809 + ({ Value t248808 = element(wind_105191, 2.0); (num(t248808) * num(element(get(self, NM(1600), SITE(158635)), 2.0))); })); }) : 0.0))})}; invoke(t248797, NM(655), SITE(158636), t248798, uint32_t(3)); }); });
for (Walk t248810(get(D11_105198, NM(117), SITE(158637))); t248810.next();) { Value p_105204 = t248810.now();
{
if (equal(get(p_105204, NM(83), SITE(158638)), TX(1217))) {
continue;
}
Value q2_105205 = ({ const Value t248811 = T6_105194; ({ const Value t248812[] = {get(p_105204, NM(481), SITE(158639)), Value(object())}; invoke(t248811, NM(81), SITE(158640), t248812, uint32_t(2)); }); });
(void)({ const Value t248813 = q2_105205; const Value t248815 = get(t248813, NM(8), SITE(158641)); const Value t248816 = add(t248815, ({ const Value t248818 = p_105204; Value t248817 = get(t248818, NM(472), SITE(158642)); if (t248817.none()) { t248817 = ({ const Value t248819 = get(st6_105188, NM(627), SITE(158644)); truthy(t248819) ? t248819 : Value(0.0); }); set(t248818, NM(472), t248817, SITE(158643)); } t248817; })); set(t248813, NM(8), t248816, SITE(158645)); t248816; });
double l_105206 = (30.0 - num(get(p_105204, NM(522), SITE(158646)))); Value x_105207 = ({ Value t248820 = get(q2_105205, NM(7), SITE(158647)); add(t248820, Value((std::cos(num(get(q2_105205, NM(60), SITE(158648)))) * l_105206))); }); Value z_105208 = ({ Value t248821 = get(q2_105205, NM(522), SITE(158649)); add(t248821, Value((std::sin(num(get(q2_105205, NM(60), SITE(158650)))) * l_105206))); }); double u_105209 = ({ Value t248822 = get(p_105204, NM(174), SITE(158651)); (num(t248822) / num(get(p_105204, NM(101), SITE(158652)))); });
if (truthy(get(p_105204, NM(203), SITE(158653)))) {
{
bool blade_105210 = (equal(get(p_105204, NM(83), SITE(158654)), TX(1120)) && less(get(p_105204, NM(127), SITE(158655)), Value(0.5), 0));
(void)({ const Value t248823 = C7_105193; ({ const Value t248824[] = {x_105207, ({ Value t248825 = get(q2_105205, NM(8), SITE(158656)); add(t248825, get(p_105204, NM(140), SITE(158657))); }), z_105208, Value(Jmax(0.035, (num((blade_105210 ? Value(0.05) : get(p_105204, NM(61), SITE(158658)))) * 1.6))), (blade_105210 ? ({ const Value t248826 = L5_105187; ({ const Value t248827[] = {listed({Value(96.0), Value(138.0), Value(58.0)})}; invoke(t248826, NM(193), SITE(158659), t248827, uint32_t(1)); }); }) : (equal(get(p_105204, NM(83), SITE(158664)), TX(12328)) ? get(p_105204, NM(178), SITE(158660)) : ({ const Value t248828 = K2_105186; ({ const Value t248829[] = {({ const Value t248830 = get(p_105204, NM(186), SITE(158661)); truthy(t248830) ? t248830 : get(p_105204, NM(178), SITE(158662)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t248828, NM(480), SITE(158663), t248829, uint32_t(3)); }); }))), Value(0.95)}; invoke(t248823, NM(261), SITE(158665), t248824, uint32_t(6)); }); });
}
} else {
if (equal(get(p_105204, NM(83), SITE(158666)), TX(2767))) {
{
double deep4_105211 = ({ double t248833 = ({ double t248831 = (num(x_105207) - num(element(get(self, NM(287), SITE(158667)), 0.0))); (t248831 * num(element(get(self, NM(1823), SITE(158668)), 0.0))); }); (t248833 + ({ double t248832 = (num(z_105208) - num(element(get(self, NM(287), SITE(158669)), 2.0))); (t248832 * num(element(get(self, NM(1823), SITE(158670)), 2.0))); })); });
(void)({ const Value t248834 = C7_105193; ({ const Value t248835[] = {x_105207, ({ Value t248837 = get(q2_105205, NM(8), SITE(158671)); add(t248837, Value(({ Value t248836 = get(p_105204, NM(140), SITE(158672)); Jmax(num(t248836), (num(get(p_105204, NM(61), SITE(158673))) * 0.7)); }))); }), z_105208, Value((num(get(p_105204, NM(61), SITE(158674))) * 1.3)), ({ const Value t248838 = get(p_105204, NM(186), SITE(158675)); truthy(t248838) ? t248838 : get(p_105204, NM(178), SITE(158676)); }), Value(({ double t248844 = (({ Value t248839 = get(p_105204, NM(152), SITE(158677)); (num(t248839) * Jmin(1.0, (num(get(p_105204, NM(174), SITE(158678))) * 30.0))); }) * Jpow((1.0 - u_105209), 1.2)); (t248844 * (less(get(p_105204, NM(61), SITE(158679)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t248840[] = {Value(((deep4_105211 - 5.0) / 14.0))}; call(G.clamp4_264, undefined, t248840, uint32_t(1)); })))) : ({ Value t248843 = ({ const Value t248841[] = {Value(((deep4_105211 - 0.9) / 0.9))}; call(G.clamp4_264, undefined, t248841, uint32_t(1)); }); (num(t248843) / Jmax(0.05, num(({ const Value t248842[] = {Value(((deep4_105211 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t248842, uint32_t(1)); })))); }))); })), Value(({ double t248846 = ({ Value t248845 = get(p_105204, NM(140), SITE(158680)); Jmax(num(t248845), (num(get(p_105204, NM(61), SITE(158681))) * 0.7)); }); (t248846 + (0.2 * num(get(p_105204, NM(61), SITE(158682))))); }))}; invoke(t248834, NM(261), SITE(158683), t248835, uint32_t(7)); }); });
}
} else {
(void)({ const Value t248847 = C7_105193; ({ const Value t248848[] = {x_105207, ({ Value t248850 = ({ Value t248849 = get(q2_105205, NM(8), SITE(158684)); add(t248849, get(p_105204, NM(140), SITE(158685))); }); add(t248850, Value((num(get(p_105204, NM(61), SITE(158686))) * 0.4))); }), z_105208, Value((num(get(p_105204, NM(61), SITE(158687))) * 1.1)), ({ const Value t248851 = get(p_105204, NM(186), SITE(158688)); truthy(t248851) ? t248851 : get(p_105204, NM(178), SITE(158689)); }), Value((({ Value t248852 = get(p_105204, NM(152), SITE(158690)); (num(t248852) * Jmin(1.0, (num(get(p_105204, NM(174), SITE(158691))) * 14.0))); }) * Jpow((1.0 - u_105209), 1.3))), ({ Value t248853 = get(p_105204, NM(140), SITE(158692)); add(t248853, Value((num(get(p_105204, NM(61), SITE(158693))) * 0.5))); })}; invoke(t248847, NM(261), SITE(158694), t248848, uint32_t(7)); }); });
}
}
}
}
for (Walk t248854(({ const Value t248856 = get(st6_105188, NM(2241), SITE(158695)); truthy(t248856) ? t248856 : Value(array()); })); t248854.next();) { const Value t248855 = listOf(t248854.now()); Value w_105212 = element(t248855, 0.0); Value q2_105213 = element(t248855, 1.0);
{
(void)({ const Value t248857 = w_105212; ({ const Value t248858[] = {self, q2_105213, L5_105187}; invoke(t248857, NM(499), SITE(158696), t248858, uint32_t(3)); }); });
(void)({ const Value t248859 = w_105212; ({ const Value t248860[] = {self, q2_105213, L5_105187}; invoke(t248859, NM(1129), SITE(158697), t248860, uint32_t(3)); }); });
}
}
double wet7_105199 = ({ Value t248865 = ({ const Value t248861[] = {({ const Value t248862 = get(here3_105196, NM(729), SITE(158698)); truthy(t248862) ? t248862 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t248861, uint32_t(3)); }); (num(t248865) * (1.0 - num(({ const Value t248863[] = {({ const Value t248864 = get(here3_105196, NM(1393), SITE(158699)); truthy(t248864) ? t248864 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t248863, uint32_t(3)); })))); }); Value snow2_105200 = ({ const Value t248866[] = {({ const Value t248867 = get(here3_105196, NM(1393), SITE(158700)); truthy(t248867) ? t248867 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t248866, uint32_t(3)); }); Value sand3_105201 = ({ const Value t248868 = get(here3_105196, NM(915), SITE(158701)); truthy(t248868) ? t248868 : Value(0.0); }); double much2_105202 = (truthy(({ const Value t248869 = get(here3_105196, NM(695), SITE(158702)); truthy(t248869) ? t248869 : get(here3_105196, NM(491), SITE(158703)); })) ? (0.2 * wet7_105199) : Jmax(Jmax(wet7_105199, num(snow2_105200)), (0.7 * num(sand3_105201)))); double dry6_105203 = (truthy(({ const bool t248875 = ((!truthy(get(here3_105196, NM(695), SITE(158704))) && !truthy(get(here3_105196, NM(491), SITE(158705)))) && less(({ const Value t248870 = get(here3_105196, NM(729), SITE(158706)); truthy(t248870) ? t248870 : Value(0.0); }), Value(0.1), 0)); !t248875 ? Value(t248875) : ({ Value t248872; t248872 = ({ const Value t248874 = ({ Value t248873 = get(K2_105186, NM(619), SITE(158707)); element(t248873, get(here3_105196, NM(623), SITE(158708))); }); if (t248874.none()) goto L248871; get(t248874, NM(719), SITE(158709)); }); L248871: t248872; }); })) ? 0.8 : 0.0);
if (truthy(({ const bool t248876 = (much2_105202 > 0.04); t248876 ? Value(t248876) : Value(dry6_105203); }))) {
{
Value day_2_105214 = ((much2_105202 <= 0.04) ? ({ const Value t248877 = L5_105187; ({ const Value t248878[] = {listed({Value(206.0), Value(176.0), Value(136.0)})}; invoke(t248877, NM(193), SITE(158710), t248878, uint32_t(1)); }); }) : ((less(snow2_105200, Value(wet7_105199), 3) && less(snow2_105200, sand3_105201, 3)) ? ({ const Value t248879 = K2_105186; ({ const Value t248880[] = {get(L5_105187, NM(506), SITE(158711)), ({ const Value t248881 = L5_105187; ({ const Value t248882[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t248881, NM(193), SITE(158712), t248882, uint32_t(1)); }); }), Value(0.6)}; invoke(t248879, NM(480), SITE(158713), t248880, uint32_t(3)); }); }) : (less(sand3_105201, Value(wet7_105199), 1) ? ({ const Value t248883 = L5_105187; ({ const Value t248884[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t248883, NM(193), SITE(158714), t248884, uint32_t(1)); }); }) : ({ const Value t248885 = K2_105186; ({ const Value t248886[] = {get(L5_105187, NM(506), SITE(158715)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L5_105187, NM(502), SITE(158716))))))}; invoke(t248885, NM(480), SITE(158717), t248886, uint32_t(3)); }); })))); Value raw_105215 = ((much2_105202 <= 0.04) ? listed({Value(206.0), Value(176.0), Value(136.0)}) : ((less(snow2_105200, Value(wet7_105199), 3) && less(snow2_105200, sand3_105201, 3)) ? listed({Value(236.0), Value(240.0), Value(245.0)}) : (less(sand3_105201, Value(wet7_105199), 1) ? listed({Value(204.0), Value(164.0), Value(114.0)}) : listed({Value(150.0), Value(156.0), Value(162.0)})))); Value far_2_105216 = ({ const Value t248887 = K2_105186; ({ const Value t248888[] = {day_2_105214, ({ const Value t248891 = ({ const Value t248889 = L5_105187; ({ const Value t248890[] = {raw_105215}; invoke(t248889, NM(193), SITE(158718), t248890, uint32_t(1)); }); }); ({ const Value t248892[] = {Value(function(w17794, "", 1, {}, 2))}; invoke(t248891, NM(16), SITE(158719), t248892, uint32_t(1)); }); }), ({ const Value t248893[] = {get(L5_105187, NM(65), SITE(158720)), Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t248893, uint32_t(3)); })}; invoke(t248887, NM(480), SITE(158721), t248888, uint32_t(3)); }); });
for (Walk t248894((truthy(get(O2_105197, NM(1077), SITE(158725))) ? ({ Arr* t248895 = array(2); spread(t248895, get(O2_105197, NM(117), SITE(158722))); t248895->push(get(O2_105197, NM(1077), SITE(158723))); Value{t248895}; }) : get(O2_105197, NM(117), SITE(158724)))); t248894.next();) { Value q2_105218 = t248894.now();
{
Value o_105219 = get(q2_105218, NM(171), SITE(158726)); Value v_105220 = (truthy(o_105219) ? Value(({ Value t248896 = get(o_105219, NM(296), SITE(158727)); (num(t248896) * num(get(o_105219, NM(370), SITE(158728)))); })) : ({ const Value t248897 = get(st6_105188, NM(296), SITE(158729)); truthy(t248897) ? t248897 : Value(0.0); }));
if (truthy(({ const bool t248901 = (((std::fabs(num(v_105220)) < 6.0) || less(get(q2_105218, NM(473), SITE(158730)), Value(190.0), 1)) || less(get(q2_105218, NM(473), SITE(158731)), Value((-30.0)), 0)); t248901 ? Value(t248901) : ({ Value t248899; t248899 = ({ const Value t248900 = o_105219; if (t248900.none()) goto L248898; get(t248900, NM(757), SITE(158732)); }); L248898: t248899; }); }))) {
continue;
}
Value big4_105221 = ({ const Value t248902 = o_105219; !truthy(t248902) ? t248902 : Value(less(get(get(q2_105218, NM(124), SITE(158733)), NM(140), SITE(158734)), Value(2.3), 1)); });
if (((much2_105202 <= 0.04) && !truthy(big4_105221))) {
continue;
}
Value col_105222 = far_2_105216;
(void)({ const Value t248903 = C7_105193; ({ const Value t248904[] = {Value(0.0), listed({get(q2_105218, NM(7), SITE(158735)), get(q2_105218, NM(8), SITE(158736)), get(q2_105218, NM(522), SITE(158737))}), listed({Value((std::sin(num(get(({ const Value t248905 = T6_105194; ({ const Value t248906[] = {add(s2_105189, get(q2_105218, NM(473), SITE(158738))), Value(object())}; invoke(t248905, NM(81), SITE(158739), t248906, uint32_t(2)); }); }), NM(60), SITE(158740)))) * num(v_105220))), Value(0.0), Value(((-std::cos(num(get(({ const Value t248907 = T6_105194; ({ const Value t248908[] = {add(s2_105189, get(q2_105218, NM(473), SITE(158741))), Value(object())}; invoke(t248907, NM(81), SITE(158742), t248908, uint32_t(2)); }); }), NM(60), SITE(158743))))) * num(v_105220)))}), made(SHAPE(2435), {get(get(q2_105218, NM(124), SITE(158744)), NM(85), SITE(158745)), get(get(q2_105218, NM(124), SITE(158746)), NM(4), SITE(158747)), Value(({ double t248911 = ({ double t248910 = Jmax(much2_105202, (truthy(big4_105221) ? dry6_105203 : 0.0)); (t248910 * num(({ const Value t248909[] = {Value(std::fabs(num(v_105220))), Value(7.0), Value(26.0)}; call(G.ease_267, undefined, t248909, uint32_t(3)); }))); }); (t248911 * (truthy(o_105219) ? 1.0 : 0.55)); })), col_105222, time_105192, wind_105191, Value((truthy(big4_105221) ? ((much2_105202 > 0.04) ? 2.1 : 0.35) : (truthy(o_105219) ? 0.85 : 0.5))), Value((truthy(o_105219) ? ({ double t248912 = Jmod(double(i32(num(get(o_105219, NM(80), SITE(158748)))) | i32(0.0)), 97.0); (t248912 + (num(get(q2_105218, NM(126), SITE(158749))) * 7.0)); }) : 3.0))})}; invoke(t248903, NM(1588), SITE(158750), t248904, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t248913 = self; ({ const Value t248914[] = {TX(14016), Value(function(w17795, "", 0, {C7_105193, K2_105186, L5_105187, s2_105189, time_105192, self}, 2))}; invoke(t248913, NM(527), SITE(158751), t248914, uint32_t(2)); }); });
(void)({ const Value t248915 = C7_105193; ({ const Value t248916[] = {get(self, NM(537), SITE(158752))}; invoke(t248915, NM(451), SITE(158753), t248916, uint32_t(1)); }); });
return undefined;
}
// next 151960
Value w17987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251561 = get(self, NM(171), SITE(160842)); ({ const Value t251562[] = {get(self, NM(103), SITE(160843))}; invoke(t251561, NM(76), SITE(160844), t251562, uint32_t(1)); }); });
(void)({ const Value t251563 = get(self, NM(7), SITE(160845)); set(self, NM(321), t251563, SITE(160846)); t251563; });
(void)({ const Value t251564 = get(self, NM(169), SITE(160847)); set(self, NM(3756), t251564, SITE(160848)); t251564; });
({ const Value t251565 = self; const Value t251567 = get(t251565, NM(152), SITE(160849)); const double t251568 = (num(t251567) + 1.0); set(t251565, NM(152), Value(t251568), SITE(160850)); t251568; });
(void)({ const double t251569 = 0.0; set(self, NM(174), Value(t251569), SITE(160851)); t251569; });
Value p_106449 = ({ const Value t251571 = ({ Value t251570 = get(self, NM(779), SITE(160852)); element(t251570, get(self, NM(152), SITE(160853))); }); set(self, NM(124), t251571, SITE(160854)); t251571; });
if (truthy(({ const Value t251572 = p_106449; !truthy(t251572) ? t251572 : Value(equal(get(p_106449, NM(1136), SITE(160855)), TX(638))); }))) {
(void)({ const Value t251573 = self; ({ const Value t251574[] = {p_106449}; invoke(t251573, NM(142), SITE(160856), t251574, uint32_t(1)); }); });
}
return undefined;
}
// side8 155824
Value f18248(Value n3_108306) { 
return ({ Value t257405; t257405 = ({ const Value t257408 = ({ const Value t257406 = global(NM(5), SITE(166259)); ({ const Value t257407[] = {n3_108306}; invoke(t257406, NM(2586), SITE(166260), t257407, uint32_t(1)); }); }); if (t257408.none()) goto L257404; invoke(t257408, NM(11), SITE(166261), nullptr, uint32_t(0)); }); L257404: t257405; });
}
// function 156404
Value w18324(const Call& c) { (void)c;   Box* id_108463 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle5_108479 = c.fn->held_()[1]; Box* x02_108464 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_108465 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way4_108471 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_108467 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_108466 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on14_108469 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_108468 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_108473 = c.fn->held_()[9]; Box* W9_108470 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land3_108472 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_108498 = c[0]; 
if (truthy(({ const Value t257900 = ({ const bool t257897 = !equal(id_108463->v, null); t257897 ? Value(t257897) : get(e_108498, NM(2694), SITE(166710)); }); truthy(t257900) ? t257900 : Value(!truthy(({ const Value t257898 = get(e_108498, NM(3895), SITE(166711)); ({ const Value t257899[] = {TX(14151)}; invoke(t257898, NM(2615), SITE(166712), t257899, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f18321(land3_108472);
(void)(id_108463->v = get(e_108498, NM(2575), SITE(166713)));
(void)(x02_108464->v = get(e_108498, NM(2570), SITE(166714)));
(void)(y02_108465->v = get(e_108498, NM(2571), SITE(166715)));
(void)(dx_108466->v = (vx_108467->v = (way4_108471->v = Value(0.0))));
(void)(on14_108469->v = Value(false));
(void)(last4_108468->v = get(e_108498, NM(2689), SITE(166716)));
(void)(W9_108470->v = ({ const Value t257901 = get(call(at19_108473, undefined, nullptr, uint32_t(0)), NM(3865), SITE(166717)); truthy(t257901) ? t257901 : Value(1.0); }));
return undefined;
}
// set8 156457
Value f18334(Value k_108522, Value name_108523, double lo_108524, Value hi_108525, double st6_108526, Value note2_108527, Value open11_108513) { 
return glue({TX(14232), name_108523, TX(14233), k_108522, TX(14234), k_108522, TX(14235), Value(lo_108524), TX(14236), hi_108525, TX(14237), Value(st6_108526), TX(14238), (equal(k_108522, TX(54)) ? TX(2) : (truthy(open11_108513) ? TX(2) : TX(2958))), TX(14239), note2_108527, TX(14240)});
}
// want 158623
Value w18508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value yes_109286 = c[0]; 
Value n3_109287 = get(get(self, NM(472), SITE(168798)), NM(1400), SITE(168799));
if ((!truthy(n3_109287) || equal(get(self, NM(1892), SITE(168800)), yes_109286))) {
return undefined;
}
if (truthy(yes_109286)) {
{
Value no_109288 = ({ const Value t260111 = self; ({ const Value t260112[] = {n3_109287}; invoke(t260111, NM(1165), SITE(168801), t260112, uint32_t(1)); }); });
if (truthy(no_109288)) {
return ({ const Value t260113 = get(self, NM(60), SITE(168802)); ({ const Value t260114[] = {no_109288, TX(5299), Value(4000.0)}; invoke(t260113, NM(1182), SITE(168803), t260114, uint32_t(3)); }); });
}
}
}
(void)({ const Value t260115 = yes_109286; set(self, NM(1892), t260115, SITE(168804)); t260115; });
(void)({ const Value t260116 = n3_109287; ({ const Value t260117[] = {listed({get(G.SAY4_5229, NM(3960), SITE(168805)), Value(0.0), Value((truthy(yes_109286) ? 1.0 : 0.0))})}; invoke(t260116, NM(2356), SITE(168806), t260117, uint32_t(1)); }); });
(void)({ const Value t260118 = get(self, NM(60), SITE(168807)); invoke(t260118, NM(3961), SITE(168808), nullptr, uint32_t(0)); });
(void)({ const Value t260119 = self; invoke(t260119, NM(778), SITE(168809), nullptr, uint32_t(0)); });
if (truthy(get(n3_109287, NM(3958), SITE(168810)))) {
(void)({ const Value t260120 = self; ({ const Value t260121[] = {n3_109287}; invoke(t260120, NM(99), SITE(168811), t260121, uint32_t(1)); }); });
}
return undefined;
}
// hand 159033
Value w18556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109428 = c[0]; 
const Value t260647 = get(self, NM(60), SITE(169442)); needObject(t260647); Value S44_109429 = get(t260647, NM(863), SITE(169443)); Value venue2_109430 = get(t260647, NM(3869), SITE(169444)); double his2_109431 = (num(({ const Value t260648 = n3_109428; ({ const Value t260649[] = {TX(14380)}; invoke(t260648, NM(2029), SITE(169445), t260649, uint32_t(1)); }); })) / 1000.0); Value late3_109432 = (truthy(({ const Value t260652 = get(self, NM(255), SITE(169448)); !truthy(t260652) ? t260652 : Value(!looseEqual(get(n3_109428, NM(2028), SITE(169449)), null)); })) ? ({ const Value t260650[] = {({ const Value t260651 = get(self, NM(60), SITE(169446)); invoke(t260651, NM(2022), SITE(169447), nullptr, uint32_t(0)); }), Value(his2_109431)}; call(G.headStart_5341, undefined, t260650, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)})); Value finish2_109433 = get(({ Value t260654 = G.DIST2_24; element(t260654, ({ const Value t260653 = get(venue2_109430, NM(382), SITE(169450)); !t260653.none() ? t260653 : get(S44_109429, NM(57), SITE(169451)); })); }), NM(302), SITE(169452)); Value w_109434 = ({ const Value t260655 = self; ({ const Value t260656[] = {n3_109428}; invoke(t260655, NM(477), SITE(169453), t260656, uint32_t(1)); }); }); Value q2_109435 = ({ const Value t260657 = self; invoke(t260657, NM(633), SITE(169454), nullptr, uint32_t(0)); }); Value race2_109436 = (equal(get(w_109434, NM(83), SITE(169458)), TX(3356)) ? glue({TX(14381), get(w_109434, NM(1831), SITE(169455)), TX(14382), get(w_109434, NM(2181), SITE(169456)), TX(14383), get(w_109434, NM(677), SITE(169457))}) : TX(2)); Value text2_109437 = glue({TX(14384), get(w_109434, NM(83), SITE(169459)), TX(14385), get(venue2_109430, NM(80), SITE(169460)), TX(14386), get(q2_109435, NM(140), SITE(169461)), TX(14387), get(q2_109435, NM(4), SITE(169462)), race2_109436}); Value all6_109438 = ({ const Value t260658 = listed({get(S44_109429, NM(1895), SITE(169463)), finish2_109433, late3_109432, text2_109437}); ({ const Value t260659[] = {TX(254)}; invoke(t260658, NM(17), SITE(169464), t260659, uint32_t(1)); }); });
if (truthy(({ const bool t260662 = !equal(all6_109438, get(self, NM(2334), SITE(169465))); !t260662 ? Value(t260662) : ({ const Value t260660 = n3_109428; ({ const Value t260661[] = {Value(!!truthy(get(S44_109429, NM(1895), SITE(169466)))), finish2_109433, element(late3_109432, 0.0), element(late3_109432, 1.0), text2_109437}; invoke(t260660, NM(76), SITE(169467), t260661, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t260663 = all6_109438; set(self, NM(2334), t260663, SITE(169468)); t260663; });
if (!equal(race2_109436, get(self, NM(2506), SITE(169469)))) {
{
(void)({ const Value t260664 = race2_109436; set(self, NM(2506), t260664, SITE(169470)); t260664; });
(void)({ const Value t260665 = get(self, NM(670), SITE(169471)); invoke(t260665, NM(3898), SITE(169472), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// news 159069
Value w18559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_109448 = c[0]; Value a2_109449 = c[1]; 
Value n3_109450 = get(self, NM(1400), SITE(169527)); const Value t260709 = get(self, NM(60), SITE(169528)); needObject(t260709); Value S44_109451 = get(t260709, NM(863), SITE(169529)); Value say6_109452 = get(t260709, NM(1182), SITE(169530)); Value who3_109453 = get(self, NM(424), SITE(169531)); bool strip6_109454 = (equal(get(S44_109451, NM(1230), SITE(169532)), TX(52)) && !truthy(get(S44_109451, NM(654), SITE(169533))));
if (!truthy(n3_109450)) {
return undefined;
}
if (equal(w_109448, get(G.NEWS_5209, NM(3989), SITE(169534)))) {
{
(void)({ const Value t260710 = n3_109450; invoke(t260710, NM(757), SITE(169535), nullptr, uint32_t(0)); });
(void)({ const Value t260711 = TX(2); set(self, NM(2334), t260711, SITE(169536)); t260711; });
(void)({ const Value t260712 = null; set(self, NM(778), t260712, SITE(169537)); t260712; });
}
}
if ((equal(w_109448, get(G.NEWS_5209, NM(3990), SITE(169538))) && !truthy(get(n3_109450, NM(3958), SITE(169539))))) {
(void)({ const Value t260713 = self; ({ const Value t260714[] = {n3_109450}; invoke(t260713, NM(304), SITE(169540), t260714, uint32_t(1)); }); });
}
if (((equal(w_109448, get(G.NEWS_5209, NM(3989), SITE(169541))) || equal(w_109448, get(G.NEWS_5209, NM(3934), SITE(169542)))) && strip6_109454)) {
(void)({ const Value t260715 = get(self, NM(60), SITE(169543)); invoke(t260715, NM(3973), SITE(169544), nullptr, uint32_t(0)); });
}
if (equal(w_109448, get(G.NEWS_5209, NM(3991), SITE(169545)))) {
{
(void)({ const Value t260716 = null; set(self, NM(778), t260716, SITE(169546)); t260716; });
if (truthy(get(self, NM(2177), SITE(169547)))) {
{
(void)({ const bool t260717 = false; set(get(S44_109451, NM(563), SITE(169548)), NM(555), Value(t260717), SITE(169549)); t260717; });
(void)({ const Value t260718 = self; ({ const Value t260719[] = {n3_109450}; invoke(t260718, NM(304), SITE(169550), t260719, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const bool t260723 = equal(w_109448, get(G.NEWS_5209, NM(3992), SITE(169551))); !t260723 ? Value(t260723) : ({ Value t260721; t260721 = ({ const Value t260722 = get(S44_109451, NM(2562), SITE(169552)); if (t260722.none()) goto L260720; get(t260722, NM(780), SITE(169553)); }); L260720: t260721; }); }))) {
(void)({ Value t260725 = get(S44_109451, NM(2562), SITE(169555)); ({ const Value t260724 = get(n3_109450, NM(707), SITE(169554)); set(t260725, NM(707), t260724, SITE(169556)); t260724; }); });
}
if (equal(w_109448, get(G.NEWS_5209, NM(3993), SITE(169557)))) {
{
Value drove2_109455 = ({ const Value t260727 = get(get(self, NM(670), SITE(169558)), NM(220), SITE(169559)); !truthy(t260727) ? t260727 : Value(!truthy(get(get(({ const Value t260726 = get(self, NM(60), SITE(169560)); invoke(t260726, NM(2540), SITE(169561), nullptr, uint32_t(0)); }), NM(219), SITE(169562)), NM(2087), SITE(169563)))); });
(void)({ const Value t260728 = self; invoke(t260728, NM(101), SITE(169564), nullptr, uint32_t(0)); });
return ({ const Value t260729[] = {glue({who3_109453, TX(14388), (truthy(drove2_109455) ? TX(14302) : TX(2))}), TX(5299), Value(4000.0)}; call(say6_109452, undefined, t260729, uint32_t(3)); });
}
}
if (!strip6_109454) {
return undefined;
}
if (equal(w_109448, get(G.NEWS_5209, NM(3994), SITE(169565)))) {
(void)({ const Value t260730[] = {TX(14389), TX(2), Value(2500.0)}; call(say6_109452, undefined, t260730, uint32_t(3)); });
}
if (equal(w_109448, get(G.NEWS_5209, NM(3995), SITE(169566)))) {
(void)({ const Value t260731[] = {glue({TX(14390), (equal(a2_109449, Value(4.0)) ? TX(14391) : TX(14392)), TX(14393)}), TX(5299), Value(4000.0)}; call(say6_109452, undefined, t260731, uint32_t(3)); });
}
if (equal(w_109448, get(G.NEWS_5209, NM(3996), SITE(169567)))) {
(void)({ const Value t260732[] = {glue({who3_109453, TX(14394)}), TX(5299), Value(4000.0)}; call(say6_109452, undefined, t260732, uint32_t(3)); });
}
if ((equal(w_109448, get(G.NEWS_5209, NM(3997), SITE(169568))) || equal(w_109448, get(G.NEWS_5209, NM(3699), SITE(169569))))) {
(void)({ const Value t260733[] = {glue({who3_109453, TX(14395)}), TX(3062), Value(2500.0)}; call(say6_109452, undefined, t260733, uint32_t(3)); });
}
return undefined;
}
// decode 160038
Value w18656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109745 = c[0]; 
return ({ const Value t262048 = ({ const Value t262046 = ({ const Value t262044 = self; ({ const Value t262045[] = {id_109745}; invoke(t262044, NM(1329), SITE(170864), t262045, uint32_t(1)); }); }); ({ const Value t262047[] = {Value(function(w18657, "", 1, {self}, 2))}; invoke(t262046, NM(1340), SITE(170865), t262047, uint32_t(1)); }); }); ({ const Value t262049[] = {Value(function(w18659, "", 0, {}, 2))}; invoke(t262048, NM(2830), SITE(170866), t262049, uint32_t(1)); }); });
}
// function 160184
Value w18671(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_109798 = c.fn->held_()[0];  Value b_109801 = c[0]; 
(void)({ const Value t262288 = b_109801; set(L5_109798, NM(129), t262288, SITE(171113)); t262288; });
(void)({ const bool t262289 = false; set(L5_109798, NM(1141), Value(t262289), SITE(171114)); t262289; });
if (!truthy(b_109801)) {
(void)({ const Value t262290 = add(get(self, NM(174), SITE(171115)), Value(60.0)); set(L5_109798, NM(1691), t262290, SITE(171116)); t262290; });
}
return undefined;
}
// function 160229
Value w18691(const Call& c) { Globals& G = *now_; (void)c;     Value e_109832 = c[0]; 
return Value(({ double t262423 = (({ Value t262422 = ({ const Value t262419 = get(e_109832, NM(1751), SITE(171177)); truthy(t262419) ? t262419 : ({ const Value t262418[] = {e_109832, TX(2215), TX(11660), TX(581), TX(2077), TX(14447), TX(513)}; call(G.at16_5367, undefined, t262418, uint32_t(7)); }); }); (num(t262422) * num(({ Value t262421 = ({ Value t262420 = get(e_109832, NM(502), SITE(171178)); add(t262420, get(e_109832, NM(426), SITE(171179))); }); add(t262421, Value((0.25 * num(get(e_109832, NM(549), SITE(171180)))))); }))); }) * 0.7); (t262423 * double(less(get(e_109832, NM(140), SITE(171181)), Value(1500.0), 0))); }));
}
// function 160571
Value w18960(const Call& c) { (void)c;     Value e_110109 = c[0]; 
return Value((({ Value t264216 = ({ const Value t264212 = e_110109; ({ const Value t264213[] = {TX(618)}; invoke(t264212, NM(81), SITE(172047), t264213, uint32_t(1)); }); }); (num(t264216) * num(({ const Value t264214 = e_110109; ({ const Value t264215[] = {Value((-5.0)), Value(0.0)}; invoke(t264214, NM(624), SITE(172048), t264215, uint32_t(2)); }); }))); }) * 1.2));
}
// function 160596
Value w18984(const Call& c) { (void)c;     Value e_110133 = c[0]; 
return Value((({ Value t264350 = ({ Value t264347 = get(e_110133, NM(549), SITE(172127)); add(t264347, get(e_110133, NM(426), SITE(172128))); }); (num(t264350) * num(({ const Value t264348 = e_110133; ({ const Value t264349[] = {TX(3654), TX(34), TX(600)}; invoke(t264348, NM(81), SITE(172129), t264349, uint32_t(3)); }); }))); }) * 0.9));
}
// function 160612
Value w18998(const Call& c) { (void)c;     Value e_110147 = c[0]; 
return Value((({ double t264449 = ({ Value t264446 = ({ const Value t264443 = e_110147; ({ const Value t264444[] = {TX(2057), TX(600), TX(634)}; invoke(t264443, NM(81), SITE(172182), t264444, uint32_t(3)); }); }); (num(t264446) * num(({ Value t264445 = get(e_110147, NM(549), SITE(172183)); add(t264445, Value((0.6 * num(get(e_110147, NM(426), SITE(172184)))))); }))); }); (t264449 * num(({ const Value t264447 = e_110147; ({ const Value t264448[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t264447, NM(652), SITE(172185), t264448, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160754
Value w19061(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_110236 = c.fn->held_()[0];  Value i_110237 = c[0]; 
return Value(less(Value(({ double t264979 = ({ Value t264978 = get(i_110237, NM(103), SITE(172520)); (num(t264978) - num(get(self, NM(1912), SITE(172521)))); }); Jhypot(t264979, num(get(i_110237, NM(522), SITE(172522)))); })), r4_110236, 0));
}
// clock8 162477
Value w19244(const Call& c) { (void)c;      
return Value((num(({ const Value t267775 = global(NM(745), SITE(175214)); invoke(t267775, NM(219), SITE(175215), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 162811
static Sleeper g19299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_111143 = c.fn->held_()[0]; const Value take3_111147 = c.fn->held_()[1];  
Value P15_111182 = get(self, NM(892), SITE(175681)); Value id_111183 = ({ Value t268313; t268313 = ({ const Value t268314 = P15_111182; if (t268314.none()) goto L268312; get(t268314, NM(80), SITE(175682)); }); L268312: t268313; });
if ((!truthy(P15_111182) || ({ Value t268315 = get(P15_111182, NM(2358), SITE(175683)); !equal(t268315, ({ 0.0; undefined; })); }))) {
{
if (!truthy(({ Value t268317; t268317 = ({ const Value t268318 = P15_111182; if (t268318.none()) goto L268316; get(t268318, NM(2358), SITE(175684)); }); L268316: t268317; }))) {
co_return undefined;
}
}
}
(void)({ const bool t268319 = false; set(P15_111182, NM(2358), Value(t268319), SITE(175685)); t268319; });
Value j_111184 = (co_await Wait{({ const Value t268321 = ({ const Value t268320[] = {f19291(add(id_111183, TX(14563)))}; call(global(NM(1329), SITE(175686)), undefined, t268320, uint32_t(1)); }); ({ const Value t268322[] = {Value(function(w19300, "", 0, {}, 2))}; invoke(t268321, NM(2830), SITE(175687), t268322, uint32_t(1)); }); })});
if (((!truthy(({ Value t268324; t268324 = ({ const Value t268325 = j_111184; if (t268325.none()) goto L268323; get(t268325, NM(1336), SITE(175688)); }); L268323: t268324; })) || !truthy(call(on14_111143, undefined, nullptr, uint32_t(0)))) || !equal(get(self, NM(892), SITE(175689)), P15_111182))) {
co_return undefined;
}
Value d_111185 = (co_await Wait{({ const Value t268326 = j_111184; invoke(t268326, NM(1337), SITE(175690), nullptr, uint32_t(0)); })}); Value files_111186 = ({ const Value t268327 = get(d_111185, NM(815), SITE(175691)); truthy(t268327) ? t268327 : listed({add(id_111183, TX(14440))}); }); Value all6_111187 = ({ const Value t268328 = global(NM(50), SITE(175692)); ({ const Value t268329[] = {({ const Value t268330 = get(d_111185, NM(4001), SITE(175693)); truthy(t268330) ? t268330 : d_111185; })}; invoke(t268328, NM(71), SITE(175694), t268329, uint32_t(1)); }); });
{ Box* i_111189 = box(Value(0.0));
for (bool t268331 = false;; t268331 = true) { if (t268331) { i_111189 = box(i_111189->v); (i_111189->v = Value((num(i_111189->v) + 1.0)));
 } if (!({ Value t268332 = i_111189->v; less(t268332, lengthOf(files_111186, SITE(175695)), 0); })) break;
if (truthy(call(on14_111143, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t268333[] = {id_111183, element(files_111186, i_111189->v), ({ const Value t268334 = all6_111187; ({ const Value t268335[] = {Value(function(w19301, "", 1, {Value(reinterpret_cast<uint64_t>(i_111189), 0)}, 2))}; invoke(t268334, NM(70), SITE(175696), t268335, uint32_t(1)); }); }), ({ const Value t268336 = get(d_111185, NM(1723), SITE(175697)); truthy(t268336) ? t268336 : Value(24000.0); })}; call(take3_111147, undefined, t268333, uint32_t(4)); })});
}
} }
Value g_111188 = element(get(self, NM(296), SITE(175698)), id_111183);
(void)eraseAt(get(self, NM(296), SITE(175699)), id_111183);
if ((!truthy(g_111188) || !equal(get(self, NM(892), SITE(175700)), P15_111182))) {
co_return undefined;
}
(void)({ const bool t268337 = true; set(P15_111182, NM(2358), Value(t268337), SITE(175701)); t268337; });
for (Walk t268338(({ const Value t268340 = global(NM(50), SITE(175702)); ({ const Value t268341[] = {g_111188}; invoke(t268340, NM(71), SITE(175703), t268341, uint32_t(1)); }); })); t268338.next();) { const Value t268339 = listOf(t268338.now()); Value k_111191 = element(t268339, 0.0); Value l_111192 = element(t268339, 1.0);
for (Walk t268342(l_111192); t268342.next();) { Value c2_111193 = t268342.now();
{
Value q2_111194 = ({ Value t268344; t268344 = ({ const Value t268345 = element(get(P15_111182, NM(806), SITE(175704)), k_111191); if (t268345.none()) goto L268343; ({ const Value t268346[] = {Value(function(w19302, "", 1, {c2_111193}, 2))}; invoke(t268345, NM(208), SITE(175705), t268346, uint32_t(1)); }); }); L268343: t268344; });
if (truthy(q2_111194)) {
(void)({ const Value t268347 = global(NM(50), SITE(175706)); ({ const Value t268348[] = {q2_111194, made(SHAPE(2658), {get(c2_111193, NM(85), SITE(175707)), Value(false)})}; invoke(t268347, NM(55), SITE(175708), t268348, uint32_t(2)); }); });
} else {
if (truthy(get(P15_111182, NM(459), SITE(175709)))) {
(void)({ const Value t268352 = ({ const Value t268350 = get(P15_111182, NM(806), SITE(175710)); const Value t268351 = k_111191; Value t268349 = element(t268350, t268351); if (!truthy(t268349)) { t268349 = Value(array()); put(t268350, t268351, t268349); } t268349; }); ({ const Value t268353[] = {c2_111193}; invoke(t268352, NM(2), SITE(175711), t268353, uint32_t(1)); }); });
}
}
}
}
}
co_return undefined;
}
Value w19299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162850
Value w19308(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_111203 = c.fn->held_()[0]; const Value lim9_111198 = c.fn->held_()[1];  Value a2_111204 = c[0]; const Value t268369 = listOf(c[1]); Value id_111205 = element(t268369, 0.0); Value c2_111206 = element(t268369, 1.0); 
Value p_111207 = ({ Value t268375 = get(self, NM(3036), SITE(175723)); element(t268375, ({ Value t268374 = element(q2_111203, 0.0); add(t268374, ({ const Value t268370 = id_111205; ({ const Value t268371[] = {Value(0.0), ({ const Value t268372 = id_111205; ({ const Value t268373[] = {TX(2884)}; invoke(t268372, NM(230), SITE(175724), t268373, uint32_t(1)); }); })}; invoke(t268370, NM(74), SITE(175725), t268371, uint32_t(2)); }); })); })); }); Value n3_111208 = (truthy(p_111207) ? ({ const Value t268376 = p_111207; ({ const Value t268377[] = {add(add(element(q2_111203, 0.0), TX(115)), id_111205)}; invoke(t268376, NM(229), SITE(175726), t268377, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_111204, Value((less(({ const Value t268378 = element(c2_111206, 4.0); !t268378.none() ? t268378 : Value(0.2); }), lim9_111198, 1) ? 0.0 : (less(n3_111208, Value(0.0), 0) ? 1.0 : (num(n3_111208) / num(add(lengthOf(p_111207, SITE(175727)), Value(1.0))))))));
}
// function 162965
Value w19345(const Call& c) { (void)c;     Value c2_111302 = c[0]; 
return get(c2_111302, NM(2768), SITE(175927));
}
// function 162975
Value w19351(const Call& c) { (void)c;     Value c2_111314 = c[0]; 
return (equal(Value(kindOf(c2_111314)), TX(1963)) ? c2_111314 : get(c2_111314, NM(80), SITE(175933)));
}
// wipe 162989
Value w19356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t268684(({ const Value t268685 = get(self, NM(2425), SITE(175944)); truthy(t268685) ? t268685 : Value(array()); })); t268684.next();) { Value t_111320 = t268684.now();
(void)({ const Value t268686[] = {t_111320}; call(global(NM(1335), SITE(175945)), undefined, t268686, uint32_t(1)); });
}
(void)({ const Value t268687 = Value(array()); set(self, NM(2425), t268687, SITE(175946)); t268687; });
(void)({ Value t268689; t268689 = ({ const Value t268690 = self; const Value t268691 = get(t268690, NM(4179), SITE(175947)); if (t268691.none()) goto L268688; ({ const Value t268692[] = {TX(2), Value(0.0), TX(2)}; call(t268691, t268690, t268692, uint32_t(3)); }); }); L268688: t268689; });
return undefined;
}
// pools 165111
Value w19568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_112510 = c[0]; Value k_112511 = c[1]; 
(void)({ const Value t271842 = element(element(ys_112510, 0.0), 0.0); set(self, NM(57), t271842, SITE(178616)); t271842; });
(void)({ const Value t271843 = element(element(ys_112510, 1.0), 0.0); set(self, NM(450), t271843, SITE(178617)); t271843; });
const Value t271844 = get(self, NM(1204), SITE(178618)); needObject(t271844); Value c2_112512 = get(t271844, NM(186), SITE(178619)); Value lit8_112513 = get(t271844, NM(66), SITE(178620));
if (less(lit8_112513, Value(0.04), 0)) {
return undefined;
}
Value shut3_112514 = ({ Value t271846; t271846 = ({ const Value t271847 = get(get(self, NM(1204), SITE(178621)), NM(1903), SITE(178622)); if (t271847.none()) goto L271845; get(t271847, NM(491), SITE(178623)); }); L271845: t271846; });
if (truthy(shut3_112514)) {
{
for (Walk t271848(({ const Value t271850 = get(self, NM(1932), SITE(178624)); truthy(t271850) ? t271850 : Value(array()); })); t271848.next();) { const Value t271849 = listOf(t271848.now()); Value x_112515 = element(t271849, 0.0); Value e_112516 = element(t271849, 2.0);
if (truthy(({ Value t271852; t271852 = ({ const Value t271853 = get(e_112516, NM(147), SITE(178625)); if (t271853.none()) goto L271851; get(t271853, NM(228), SITE(178626)); }); L271851: t271852; }))) {
for (Walk t271854(ys_112510); t271854.next();) { const Value t271855 = listOf(t271854.now()); Value y_112517 = element(t271855, 0.0); Value r4_112518 = element(t271855, 1.0);
{
(void)({ double t271856 = ((num(r4_112518) * 0.9) * num(k_112511)); double t271857 = (0.9 * num(k_112511)); f2046(c2_112512, x_112515, y_112517, Value(t271856), Value(t271857), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t271858 = add(y_112517, Value((0.32 * num(k_112511)))); double t271859 = (1.5 * num(k_112511)); double t271860 = (0.13 * num(k_112511)); f2046(c2_112512, x_112515, t271858, Value(t271859), Value(t271860), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t271861(({ const Value t271863 = get(self, NM(1932), SITE(178627)); truthy(t271863) ? t271863 : Value(array()); })); t271861.next();) { const Value t271862 = listOf(t271861.now()); Value x_112519 = element(t271862, 0.0);
for (Walk t271864(ys_112510); t271864.next();) { const Value t271865 = listOf(t271864.now()); Value y_112520 = element(t271865, 0.0); Value r4_112521 = element(t271865, 1.0);
(void)({ double t271866 = (num(r4_112521) * num(k_112511)); double t271867 = (0.85 * num(k_112511)); Value t271868 = G.LAMP9_5458; f2046(c2_112512, x_112519, y_112520, Value(t271866), Value(t271867), t271868, Value((0.27 * num(lit8_112513)))); });
}
}
return undefined;
}
// step 166170
Value w19650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272788 = c[0]; needObject(t272788); Value v_112853 = get(t272788, NM(296), SITE(179582)); Value dt_112854 = get(t272788, NM(2649), SITE(179583)); Value red_112855 = get(t272788, NM(24), SITE(179584)); Value t272789 = get(t272788, NM(2027), SITE(179585)); if (t272789.undef()) t272789 = Value(0.0); Value gas_112856 = t272789; Value t272790 = get(t272788, NM(191), SITE(179586)); if (t272790.undef()) t272790 = Value(0.0); Value foot8_112857 = t272790; Value t272791 = get(t272788, NM(2622), SITE(179587)); if (t272791.undef()) t272791 = Value(0.0); Value cruise_112858 = t272791; Value t272792 = get(t272788, NM(488), SITE(179588)); if (t272792.undef()) t272792 = Value(0.0); Value box11_112859 = t272792; Value t272793 = get(t272788, NM(38), SITE(179589)); if (t272793.undef()) t272793 = Value(1.0); Value gear_112860 = t272793; Value t272794 = get(t272788, NM(0), SITE(179590)); if (t272794.undef()) t272794 = Value(2000.0); Value rpm_112861 = t272794; Value t272795 = get(t272788, NM(2025), SITE(179591)); if (t272795.undef()) t272795 = Value(800.0); Value idle5_112862 = t272795; Value t272796 = get(t272788, NM(2006), SITE(179592)); if (t272796.undef()) t272796 = Value(6000.0); Value redline_112863 = t272796; Value t272797 = get(t272788, NM(2608), SITE(179593)); if (t272797.undef()) t272797 = Value(0.0); Value shifting_112864 = t272797; 
if (!less(dt_112854, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(179595))) ? get(self, NM(143), SITE(179594)) : null);
}
(void)({ const Value t272798 = self; const Value t272800 = get(t272798, NM(859), SITE(179596)); const Value t272801 = add(t272800, dt_112854); set(t272798, NM(859), t272801, SITE(179597)); t272801; });
(void)({ const Value t272802 = self; const Value t272804 = get(t272802, NM(174), SITE(179598)); const Value t272805 = add(t272804, dt_112854); set(t272802, NM(174), t272805, SITE(179599)); t272805; });
if (equal(get(self, NM(1313), SITE(179600)), null)) {
(void)({ const Value t272806 = v_112853; set(self, NM(1313), t272806, SITE(179601)); t272806; });
}
if (less(get(self, NM(859), SITE(179602)), Value(0.2), 1)) {
{
(void)({ const Value t272807 = self; const Value t272809 = get(t272807, NM(2680), SITE(179603)); const Value t272810 = add(t272809, Value((({ Value t272813 = ({ const Value t272811[] = {Value(({ double t272812 = (num(get(self, NM(1313), SITE(179604))) - num(v_112853)); (t272812 / num(get(self, NM(859), SITE(179605)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp32_5520, undefined, t272811, uint32_t(3)); }); (num(t272813) - num(get(self, NM(2680), SITE(179606)))); }) * 0.6))); set(t272807, NM(2680), t272810, SITE(179607)); t272810; });
(void)({ const Value t272814 = v_112853; set(self, NM(1313), t272814, SITE(179608)); t272814; });
(void)({ const double t272815 = 0.0; set(self, NM(859), Value(t272815), SITE(179609)); t272815; });
}
}
if (((((!truthy(red_112855) || less(gas_112856, Value(0.05), 1)) || less(cruise_112858, Value(0.0), 1)) || less(v_112853, Value((-0.2)), 0)) || (less(foot8_112857, Value(0.05), 1) && !truthy(get(self, NM(220), SITE(179610)))))) {
{
(void)({ const bool t272816 = false; set(self, NM(220), Value(t272816), SITE(179611)); t272816; });
(void)({ const double t272817 = 0.0; set(self, NM(129), Value(t272817), SITE(179612)); t272817; });
return null;
}
}
double dv3_112865 = Jmax(0.0, (num(v_112853) - num(get(red_112855, NM(296), SITE(179613))))); double need3_112866 = ((dv3_112865 * dv3_112865) / (2.0 * Jmax(0.4, num(get(red_112855, NM(473), SITE(179614))))));
if (!truthy(get(self, NM(220), SITE(179615)))) {
{
if (((((need3_112866 < 1.0) || (need3_112866 > 5.0)) || less(get(red_112855, NM(473), SITE(179616)), Value(1.0), 0)) || less(v_112853, Value(1.0), 0))) {
return null;
}
(void)({ const bool t272818 = true; set(self, NM(220), Value(t272818), SITE(179617)); t272818; });
(void)({ const double t272819 = 0.0; set(self, NM(129), Value(t272819), SITE(179618)); t272819; });
}
}
if (less(v_112853, Value(0.15), 0)) {
(void)({ const double t272820 = 0.35; set(self, NM(129), Value(t272820), SITE(179619)); t272820; });
} else {
{
double want_112868 = Jmin(4.5, ((less(get(red_112855, NM(473), SITE(179620)), Value(1.5), 0) && less(v_112853, Value(2.0), 0)) ? 1.6 : need3_112866));
(void)({ const Value t272824 = ({ const Value t272821[] = {({ Value t272823 = get(self, NM(129), SITE(179621)); add(t272823, Value((num(({ const Value t272822[] = {Value(((want_112868 - num(get(self, NM(2680), SITE(179622)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp32_5520, undefined, t272822, uint32_t(3)); })) * num(dt_112854)))); }), Value(0.0), Value(0.7)}; call(G.clamp32_5520, undefined, t272821, uint32_t(3)); }); set(self, NM(129), t272824, SITE(179623)); t272824; });
}
}
Value act5_112867 = Value(array());
if (truthy(({ const Value t272829 = ({ const Value t272827 = ({ const Value t272826 = ({ const Value t272825 = box11_112859; !truthy(t272825) ? t272825 : Value(less(gear_112860, Value(1.0), 1)); }); !truthy(t272826) ? t272826 : Value(!truthy(shifting_112864)); }); !truthy(t272827) ? t272827 : Value(less(get(self, NM(174), SITE(179624)), Value(0.45), 1)); }); !truthy(t272829) ? t272829 : Value(less(rpm_112861, Value(({ double t272828 = (num(idle5_112862) * 1.7); Jmax(t272828, (num(redline_112863) * 0.24)); })), 0)); }))) {
{
(void)({ const double t272830 = 0.0; set(self, NM(174), Value(t272830), SITE(179625)); t272830; });
(void)({ const Value t272831 = act5_112867; ({ const Value t272832[] = {TX(3003)}; invoke(t272831, NM(2), SITE(179626), t272832, uint32_t(1)); }); });
}
}
return ({ const Value t272833 = made(SHAPE(2706), {get(self, NM(129), SITE(179627)), Value(0.0), Value(true), act5_112867}); set(self, NM(143), t272833, SITE(179628)); t272833; });
}
// against 168441
Value w19833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113734 = c[0]; 
Value R6_113735 = get(self, NM(2653), SITE(182972));
return ({ const Value t276086 = ({ const Value t276085 = ({ const Value t276082 = ({ const Value t276081 = ({ const bool t276080 = !!truthy(({ Value t276078; t276078 = ({ const Value t276079 = R6_113735; if (t276079.none()) goto L276077; get(t276079, NM(1877), SITE(182973)); }); L276077: t276078; })); !t276080 ? Value(t276080) : get(R6_113735, NM(710), SITE(182974)); }); !truthy(t276081) ? t276081 : Value(less(get(R6_113735, NM(1877), SITE(182975)), Value(0.0), 1)); }); !truthy(t276082) ? t276082 : Value(!less(get(t_113734, NM(38), SITE(182976)), Value(0.0), 0)); }); !truthy(t276085) ? t276085 : Value((({ double t276084 = (num(({ const Value t276083 = global(NM(218), SITE(182977)); invoke(t276083, NM(219), SITE(182978), nullptr, uint32_t(0)); })) / 1000.0); (t276084 - num(get(R6_113735, NM(4221), SITE(182979)))); }) < 8.0)); }); !truthy(t276086) ? t276086 : Value((std::fabs(num(get(t_113734, NM(1992), SITE(182980)))) < 2.0)); });
}
// function 168613
Value w19850(const Call& c) { Globals& G = *now_; (void)c;   const Value R_2_113844 = c.fn->held_()[0];  Value k_113850 = c[0]; 
return ({ const Value t276473[] = {k_113850, get(R_2_113844, NM(2020), SITE(183525)), get(get(R_2_113844, NM(273), SITE(183526)), NM(186), SITE(183527)), Value(0.86)}; call(G.carries2_5273, undefined, t276473, uint32_t(4)); });
}
// function 169066
Value w19908(const Call& c) { (void)c;   const double y_113888 = num(c.fn->held_()[0]); const Value L0_113921 = c.fn->held_()[1]; const double e_113893 = num(c.fn->held_()[2]); const Value x_113866 = c.fn->held_()[3]; const Value at19_114097 = c.fn->held_()[4]; const Value soft9_113891 = c.fn->held_()[5]; const Value range3_113927 = c.fn->held_()[6]; Box* pour_113908 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113909 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113911 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value L5_114129 = c[0]; Value k_114130 = c[1]; 
return f19900((y_113888 + (num(k_114130) * 18.0)), L5_114129, undefined, L0_113921, e_113893, x_113866, at19_114097, soft9_113891, range3_113927, pour_113908, fuel2_113909, level2_113911);
}
// function 169544
Value w19950(const Call& c) { (void)c;      
return TX(14841);
}
// turn 169621
Value w19968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_114357 = c[0]; 
if (less(add(get(self, NM(2140), SITE(185038)), d_114357), Value(0.0), 0)) {
return undefined;
}
if (({ Value t277902 = add(get(self, NM(2140), SITE(185039)), d_114357); less(t277902, get(self, NM(126), SITE(185040)), 3); })) {
return undefined;
}
(void)({ const Value t277903 = self; ({ const Value t277904[] = {add(get(self, NM(2140), SITE(185041)), d_114357)}; invoke(t277903, NM(1136), SITE(185042), t277904, uint32_t(1)); }); });
return undefined;
}
// lay 169632
Value w19971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_114360 = get(self, NM(81), SITE(185055)); Value on14_114361 = Value(function(w19972, "on14", 1, {a2_114360, self}, 2));
(void)({ const Value t277915 = get(self, NM(4294), SITE(185056)); ({ const Value t277916[] = {Value(function(w19973, "", 2, {on14_114361, a2_114360}, 2))}; invoke(t277915, NM(21), SITE(185057), t277916, uint32_t(1)); }); });
return undefined;
}
// function 170238
Value w20034(const Call& c) { (void)c;     Value b_114629 = c[0]; Value i_114630 = c[1]; 
return (truthy(({ const Value t278710 = get(b_114629, NM(3047), SITE(185772)); truthy(t278710) ? t278710 : Value(less(get(b_114629, NM(114), SITE(185773)), Value(0.3), 1)); })) ? i_114630 : Value((-1.0)));
}
// partsOf2 171715
Value w20138(const Call& c) { Globals& G = *now_; (void)c;     Value k_115108 = c[0]; 
return ({ const Value t280321 = get(element(G.KITS_130, k_115108), NM(885), SITE(187543)); ({ const Value t280322[] = {Value(function(w20139, "", 2, {}, 2)), Value(0.0)}; invoke(t280321, NM(132), SITE(187544), t280322, uint32_t(2)); }); });
}
// none 172570
Value w20256(const Call& c) { (void)c;      
return TX(15401);
}
// only 172596
Value w20265(const Call& c) { Globals& G = *now_; (void)c;     Value x_115224 = c[0]; 
return ({ const Value t280386 = ({ const Value t280385[] = {x_115224}; call(G.know_5716, undefined, t280385, uint32_t(1)); }); !truthy(t280386) ? t280386 : Value(equal(get(get(x_115224, NM(473), SITE(187661)), NM(4339), SITE(187662)), TX(3493))); });
}
// tease 172710
Value w20305(const Call& c) { (void)c;      
return TX(15546);
}
// set 172967
Value w20365(const Call& c) { (void)c;     Value x_115330 = c[0]; 
return (truthy(({ const Value t280479 = listed({TX(3238), TX(2595)}); ({ const Value t280480[] = {get(get(get(x_115330, NM(103), SITE(187820)), NM(2212), SITE(187821)), NM(101), SITE(187822))}; invoke(t280479, NM(443), SITE(187823), t280480, uint32_t(1)); }); })) ? TX(15823) : TX(14033));
}
// log 172992
Value w20376(const Call& c) { (void)c;      
return TX(15872);
}
// only 172997
Value w20378(const Call& c) { (void)c;     Value x_115345 = c[0]; 
return get(get(x_115345, NM(116), SITE(187860)), NM(2233), SITE(187861));
}
// odoCurve 173894
Value w20499(const Call& c) { Globals& G = *now_; (void)c;     Value i_115512 = c[0]; Value km_115513 = c[1]; 
Value c2_115514 = element(G.CARS6_5767, i_115512); double f3_115515 = (less(get(c2_115514, NM(652), SITE(188036)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_115515 + ((1.0 - f3_115515) * std::exp(({ double t280694 = (-num(km_115513)); (t280694 / num(({ const Value t280693 = ({ Value t280692 = made(SHAPE(2822), {Value(900000.0), Value(40000.0)}); element(t280692, get(c2_115514, NM(83), SITE(188037))); }); truthy(t280693) ? t280693 : Value(100000.0); }))); })))));
}
// show 174455
Value w20608(const Call& c) { (void)c;     Value s2_115712 = c[0]; Value t281077 = c[1]; if (t281077.undef()) t281077 = Value(4.0); Value n3_115713 = t281077; 
return made(SHAPE(2831), {TX(771), n3_115713, glue({TX(15969), n3_115713, TX(15970)}), Value(true)});
}
// sit 175117
Value w20766(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115986 = c[0]; Value yes_115987 = c[1]; 
(void)({ const Value t281961[] = {s2_115986}; call(G.free2_5944, undefined, t281961, uint32_t(1)); });
Value q2_115988 = get(s2_115986, NM(244), SITE(188946));
(void)({ const Value t281962[] = {q2_115988, TX(3296)}; call(G.need2_5943, undefined, t281962, uint32_t(2)); });
(void)(yes_115987 = Value(num(yes_115987)));
if (equal(({ Value t281964; t281964 = ({ const Value t281966 = ({ Value t281965 = G.SITS4_5936; element(t281965, get(q2_115988, NM(152), SITE(188947))); }); if (t281966.none()) goto L281963; get(t281966, NM(670), SITE(188948)); }); L281963: t281964; }), Value(2.0))) {
{
(void)({ const Value t281967[] = {({ const bool t281971 = !truthy(yes_115987); t281971 ? Value(t281971) : ({ const Value t281969 = ({ Value t281968 = G.SITS4_5936; element(t281968, get(q2_115988, NM(152), SITE(188949))); }); ({ const Value t281970[] = {s2_115986}; invoke(t281969, NM(1336), SITE(188950), t281970, uint32_t(1)); }); }); }), (equal(get(q2_115988, NM(152), SITE(188951)), TX(3045)) ? TX(16137) : TX(16138))}; call(G.need2_5943, undefined, t281967, uint32_t(2)); });
(void)({ const Value t281972 = null; set(s2_115986, NM(244), t281972, SITE(188952)); t281972; });
(void)({ const Value t281973 = G.W8_6022; ({ const Value t281974[] = {s2_115986, q2_115988, yes_115987}; invoke(t281973, NM(2137), SITE(188953), t281974, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t281975[] = {({ const Value t281982 = ({ const bool t281978 = !truthy(yes_115987); t281978 ? Value(t281978) : ({ const Value t281976 = listed({TX(1075), TX(16139), TX(16140)}); ({ const Value t281977[] = {get(q2_115988, NM(152), SITE(188954))}; invoke(t281976, NM(443), SITE(188955), t281977, uint32_t(1)); }); }); }); truthy(t281982) ? t281982 : ({ const Value t281980 = ({ Value t281979 = G.SITS4_5936; element(t281979, get(q2_115988, NM(152), SITE(188956))); }); ({ const Value t281981[] = {s2_115986}; invoke(t281980, NM(1336), SITE(188957), t281981, uint32_t(1)); }); }); }), TX(16141)}; call(G.need2_5943, undefined, t281975, uint32_t(2)); });
(void)({ const Value t281983 = null; set(s2_115986, NM(244), t281983, SITE(188958)); t281983; });
Value r4_115989 = ({ const Value t281985 = get(q2_115988, NM(80), SITE(188959)); !truthy(t281985) ? t281985 : ({ Value t281984 = G.RIVALS_5820; element(t281984, get(q2_115988, NM(80), SITE(188960))); }); }); Value m3_115990 = ({ const Value t281987 = get(q2_115988, NM(80), SITE(188961)); !truthy(t281987) ? t281987 : ({ Value t281986 = get(s2_115986, NM(2181), SITE(188962)); element(t281986, get(q2_115988, NM(80), SITE(188963))); }); });
if (equal(get(q2_115988, NM(152), SITE(188964)), TX(16142))) {
{
if (truthy(yes_115987)) {
{
Value c2_115991 = ({ const Value t281990 = ({ const Value t281988 = get(s2_115986, NM(1516), SITE(188965)); ({ const Value t281989[] = {Value(function(w20767, "", 1, {}, 2))}; invoke(t281988, NM(208), SITE(188966), t281989, uint32_t(1)); }); }); truthy(t281990) ? t281990 : element(get(s2_115986, NM(1516), SITE(188967)), 0.0); });
if (truthy(c2_115991)) {
(void)({ Value t281992 = get(c2_115991, NM(1845), SITE(188970)); ({ const double t281991 = Jmax(5.0, (num(get(get(c2_115991, NM(1845), SITE(188968)), NM(12), SITE(188969))) - 10.0)); set(t281992, NM(12), Value(t281991), SITE(188971)); t281991; }); });
}
(void)({ const bool t281993 = true; set(m3_115990, NM(2300), Value(t281993), SITE(188972)); t281993; });
(void)({ const Value t281994[] = {s2_115986, glue({TX(16143), get(r4_115989, NM(126), SITE(188973)), TX(16144), ({ const Value t281995[] = {({ const Value t281996[] = {r4_115989}; call(G.he_5828, undefined, t281996, uint32_t(1)); })}; call(G.cap3_5830, undefined, t281995, uint32_t(1)); }), TX(16145)})}; call(G.note_5833, undefined, t281994, uint32_t(2)); });
}
} else {
{
({ const Value t281997 = m3_115990; const Value t281999 = get(t281997, NM(2297), SITE(188974)); const double t282000 = (num(t281999) + 1.0); set(t281997, NM(2297), Value(t282000), SITE(188975)); t282000; });
(void)({ const Value t282001[] = {s2_115986, glue({get(r4_115989, NM(126), SITE(188976)), TX(16146)})}; call(G.note_5833, undefined, t282001, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t282002 = equal(get(q2_115988, NM(152), SITE(188977)), TX(1075)); !t282002 ? Value(t282002) : yes_115987; }))) {
{
(void)({ const Value t282003[] = {s2_115986, Value(2.0)}; call(G.known3_5837, undefined, t282003, uint32_t(2)); });
Value c2_115993 = element(get(s2_115986, NM(1516), SITE(188978)), 0.0);
if (truthy(({ const Value t282004 = c2_115993; !truthy(t282004) ? t282004 : lengthOf(get(c2_115993, NM(2104), SITE(188979)), SITE(188980)); }))) {
(void)({ Value t282014 = get(s2_115986, NM(555), SITE(188988)); Value t282015 = get(c2_115993, NM(532), SITE(188989)); ({ const Value t282013 = ({ const Value t282005 = global(NM(14), SITE(188981)); ({ Arr* t282006 = array(3); t282006->push(({ const Value t282008 = ({ Value t282007 = get(s2_115986, NM(555), SITE(188982)); element(t282007, get(c2_115993, NM(532), SITE(188983))); }); !t282008.none() ? t282008 : Value(99.0); })); spread(t282006, ({ const Value t282011 = ({ const Value t282009 = get(c2_115993, NM(2104), SITE(188984)); ({ const Value t282010[] = {Value(function(w20768, "", 1, {}, 2))}; invoke(t282009, NM(70), SITE(188985), t282010, uint32_t(1)); }); }); ({ const Value t282012[] = {Value(function(w20769, "", 1, {}, 2))}; invoke(t282011, NM(16), SITE(188986), t282012, uint32_t(1)); }); })); t282006->push(Value(99.0)); const Value t282006r = invoke(t282005, NM(134), SITE(188987), t282006->a, uint32_t(t282006->n)); keep(t282006); t282006r; }); }); put(t282014, t282015, t282013); t282013; }); });
}
(void)({ const Value t282016[] = {s2_115986, ({ const Value t282017[] = {s2_115986, TX(16147), ({ Arr* t282018 = array(3); t282018->push(TX(16148)); t282018->push(TX(16149)); spread(t282018, (truthy(({ Value t282020; t282020 = lengthOf(({ const Value t282021 = c2_115993; if (t282021.none()) goto L282019; get(t282021, NM(2104), SITE(188990)); }), SITE(188991)); L282019: t282020; })) ? listed({TX(16150)}) : Value(array()))); Value{t282018}; })}; call(G.say3_5765, undefined, t282017, uint32_t(3)); })}; call(G.note_5833, undefined, t282016, uint32_t(2)); });
}
}
if (truthy(({ const bool t282022 = equal(get(q2_115988, NM(152), SITE(188992)), TX(16139)); !t282022 ? Value(t282022) : yes_115987; }))) {
{
(void)({ const Value t282023[] = {Value(!truthy(get(s2_115986, NM(2285), SITE(188993)))), TX(3618)}; call(G.need2_5943, undefined, t282023, uint32_t(2)); });
(void)({ const bool t282024 = true; set(s2_115986, NM(2285), Value(t282024), SITE(188994)); t282024; });
(void)f5774(s2_115986, Value(180.0), TX(3916));
(void)({ const Value t282025[] = {s2_115986, Value(3.0)}; call(G.known3_5837, undefined, t282025, uint32_t(2)); });
if ((Jmod(num(get(s2_115986, NM(2136), SITE(188995))), 2.0) == 0.0)) {
for (Walk t282026(({ const Value t282027 = global(NM(50), SITE(188996)); ({ const Value t282028[] = {G.CLASSES_5803}; invoke(t282027, NM(112), SITE(188997), t282028, uint32_t(1)); }); })); t282026.next();) { Value c2_115996 = t282026.now();
(void)f5793(s2_115986, c2_115996);
}
}
(void)({ const Value t282029[] = {s2_115986, TX(16151)}; call(G.note_5833, undefined, t282029, uint32_t(2)); });
}
}
if (equal(get(q2_115988, NM(152), SITE(188998)), TX(16140))) {
{
if (truthy(yes_115987)) {
{
(void)f5774(s2_115986, Value(250.0), TX(3051));
(void)({ Value t282032 = get(s2_115986, NM(2158), SITE(188999)); ({ const Value t282031 = ({ const Value t282030[] = {s2_115986}; call(G.stamp2_5870, undefined, t282030, uint32_t(1)); }); set(t282032, NM(2357), t282031, SITE(189000)); t282031; }); });
if (truthy(({ const Value t282033[] = {s2_115986, Value(0.25)}; call(G.hit_5763, undefined, t282033, uint32_t(2)); }))) {
{
(void)({ const Value t282034[] = {s2_115986, Value((-15.0))}; call(G.known3_5837, undefined, t282034, uint32_t(2)); });
(void)({ const Value t282036 = add(({ const Value t282035[] = {s2_115986}; call(G.stamp2_5870, undefined, t282035, uint32_t(1)); }), Value(8.0)); set(s2_115986, NM(2292), t282036, SITE(189001)); t282036; });
(void)({ const Value t282037[] = {s2_115986, TX(16152), TX(3031)}; call(G.note_5833, undefined, t282037, uint32_t(3)); });
}
} else {
(void)({ const Value t282038[] = {s2_115986, TX(16153)}; call(G.note_5833, undefined, t282038, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t282039 = Jmax(0.0, (num(get(m3_115990, NM(2297), SITE(189002))) - 1.0)); set(m3_115990, NM(2297), Value(t282039), SITE(189003)); t282039; });
(void)({ const Value t282040[] = {s2_115986, Value(1.0)}; call(G.known3_5837, undefined, t282040, uint32_t(2)); });
(void)({ const Value t282041[] = {s2_115986, TX(16154)}; call(G.note_5833, undefined, t282041, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t282042 = equal(get(q2_115988, NM(152), SITE(189004)), TX(3344)); !t282042 ? Value(t282042) : yes_115987; }))) {
{
Value c2_115997 = ({ const Value t282043 = get(s2_115986, NM(1516), SITE(189005)); ({ const Value t282044[] = {Value(function(w20770, "", 1, {s2_115986}, 2))}; invoke(t282043, NM(208), SITE(189006), t282044, uint32_t(1)); }); }); Value v_115998 = ({ const Value t282045[] = {Value(f5778(c2_115997))}; call(G.round52_5757, undefined, t282045, uint32_t(1)); });
(void)f5774(s2_115986, v_115998, TX(3573));
(void)({ const Value t282048 = ({ const Value t282046 = get(s2_115986, NM(1516), SITE(189007)); ({ const Value t282047[] = {Value(function(w20771, "", 1, {c2_115997}, 2))}; invoke(t282046, NM(70), SITE(189008), t282047, uint32_t(1)); }); }); set(s2_115986, NM(1516), t282048, SITE(189009)); t282048; });
(void)({ const Value t282051 = ({ const Value t282049 = get(s2_115986, NM(2166), SITE(189010)); ({ const Value t282050[] = {Value(function(w20772, "", 1, {c2_115997}, 2))}; invoke(t282049, NM(70), SITE(189011), t282050, uint32_t(1)); }); }); set(s2_115986, NM(2166), t282051, SITE(189012)); t282051; });
(void)({ const Value t282052[] = {s2_115986, glue({TX(3213), ({ const Value t282053[] = {get(c2_115997, NM(532), SITE(189013))}; call(G.the_5777, undefined, t282053, uint32_t(1)); }), TX(16155), ({ const Value t282054[] = {v_115998}; call(G.money_5756, undefined, t282054, uint32_t(1)); }), TX(16156), ({ const Value t282055[] = {get(c2_115997, NM(532), SITE(189014)), TX(1782), TX(1566)}; call(G.by2_5784, undefined, t282055, uint32_t(3)); }), TX(16157)})}; call(G.note_5833, undefined, t282052, uint32_t(2)); });
}
}
if (truthy(({ const bool t282056 = equal(get(q2_115988, NM(152), SITE(189015)), TX(178)); !t282056 ? Value(t282056) : yes_115987; }))) {
{
(void)({ const Value t282057[] = {s2_115986, Value(120.0)}; call(G.cash_5946, undefined, t282057, uint32_t(2)); });
(void)f5774(s2_115986, Value((-120.0)), TX(3051));
Value c2_116002 = element(get(s2_115986, NM(1516), SITE(189016)), 0.0);
if (truthy(({ const Value t282058[] = {s2_115986, Value(0.55)}; call(G.hit_5763, undefined, t282058, uint32_t(2)); }))) {
{
Value kind3_116003 = ({ const Value t282059[] = {s2_115986, ({ const Value t282060[] = {get(c2_116002, NM(532), SITE(189017))}; call(G.kindsFor_5788, undefined, t282060, uint32_t(1)); })}; call(G.pick4_5761, undefined, t282059, uint32_t(2)); });
(void)({ const Value t282065 = ({ const Value t282063 = ({ Arr* t282061 = array(2); spread(t282061, get(c2_116002, NM(1090), SITE(189018))); t282061->push(made(SHAPE(912), {kind3_116003, Value(Jround(num(({ const Value t282062[] = {s2_115986, Value(45.0), Value(90.0)}; call(G.between5_5762, undefined, t282062, uint32_t(3)); }))))})); Value{t282061}; }); ({ const Value t282064[] = {Value((-2.0))}; invoke(t282063, NM(74), SITE(189019), t282064, uint32_t(1)); }); }); set(c2_116002, NM(1090), t282065, SITE(189020)); t282065; });
(void)({ const Value t282066[] = {s2_115986, glue({TX(16158), ({ const Value t282067 = get(element(G.TYRES2_5786, kind3_116003), NM(91), SITE(189021)); invoke(t282067, NM(2208), SITE(189022), nullptr, uint32_t(0)); }), TX(16159)}), TX(3062)}; call(G.note_5833, undefined, t282066, uint32_t(3)); });
}
} else {
(void)({ const Value t282068[] = {s2_115986, TX(16160)}; call(G.note_5833, undefined, t282068, uint32_t(2)); });
}
}
}
if (equal(get(q2_115988, NM(152), SITE(189023)), TX(1403))) {
{
if (truthy(({ const Value t282069 = yes_115987; !truthy(t282069) ? t282069 : get(s2_115986, NM(2188), SITE(189024)); }))) {
{
(void)({ const Value t282070[] = {s2_115986}; call(G.evening_5945, undefined, t282070, uint32_t(1)); });
(void)({ const Value t282072 = ({ const Value t282071[] = {add(get(s2_115986, NM(260), SITE(189025)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp43_5752, undefined, t282071, uint32_t(3)); }); set(s2_115986, NM(260), t282072, SITE(189026)); t282072; });
(void)({ const bool t282073 = true; set(m3_115990, NM(2300), Value(t282073), SITE(189027)); t282073; });
(void)({ const Value t282074[] = {s2_115986, TX(16161)}; call(G.note_5833, undefined, t282074, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t282075 = equal(get(q2_115988, NM(152), SITE(189028)), TX(4925)); !t282075 ? Value(t282075) : yes_115987; }))) {
{
Value c2_116004 = ({ const Value t282078 = ({ const Value t282076 = get(s2_115986, NM(1516), SITE(189029)); ({ const Value t282077[] = {Value(function(w20773, "", 1, {s2_115986}, 2))}; invoke(t282076, NM(208), SITE(189030), t282077, uint32_t(1)); }); }); truthy(t282078) ? t282078 : element(get(s2_115986, NM(1516), SITE(189031)), 0.0); });
(void)f5774(s2_115986, Value(400.0), TX(3051));
(void)({ Value t282080 = get(c2_116004, NM(1845), SITE(189034)); ({ const double t282079 = Jmax(5.0, (num(get(get(c2_116004, NM(1845), SITE(189032)), NM(12), SITE(189033))) - 25.0)); set(t282080, NM(12), Value(t282079), SITE(189035)); t282079; }); });
(void)({ const double t282081 = Jmax(8.0, (num(get(c2_116004, NM(2152), SITE(189036))) - 14.0)); set(c2_116004, NM(2152), Value(t282081), SITE(189037)); t282081; });
(void)({ const Value t282082[] = {s2_115986, TX(16162)}; call(G.note_5833, undefined, t282082, uint32_t(2)); });
}
}
if (truthy(({ const bool t282083 = equal(get(q2_115988, NM(152), SITE(189038)), TX(13598)); !t282083 ? Value(t282083) : yes_115987; }))) {
{
(void)({ const Value t282084[] = {s2_115986}; call(G.evening_5945, undefined, t282084, uint32_t(1)); });
for (Walk t282085(({ const Value t282086 = global(NM(50), SITE(189039)); ({ const Value t282087[] = {G.RIVALS_5820}; invoke(t282086, NM(112), SITE(189040), t282087, uint32_t(1)); }); })); t282085.next();) { Value id_116006 = t282085.now();
{
Value p_116007 = element(G.RIVALS_5820, id_116006);
(void)({ Value t282092 = element(get(s2_115986, NM(2181), SITE(189044)), id_116006); ({ const Value t282091 = ({ const Value t282088[] = {Value(({ Value t282090 = element(get(({ Value t282089 = G.T5_5772; element(t282089, get(p_116007, NM(532), SITE(189041))); }), NM(2022), SITE(189042)), 0.0); (num(t282090) * num(get(p_116007, NM(442), SITE(189043)))); }))}; call(G.r2_5753, undefined, t282088, uint32_t(1)); }); set(t282092, NM(446), t282091, SITE(189045)); t282091; }); });
}
}
(void)({ const Value t282093[] = {s2_115986, TX(16163)}; call(G.note_5833, undefined, t282093, uint32_t(2)); });
}
}
if (equal(get(q2_115988, NM(152), SITE(189046)), TX(16164))) {
{
if (truthy(yes_115987)) {
{
(void)({ const Value t282094[] = {s2_115986}; call(G.evening_5945, undefined, t282094, uint32_t(1)); });
(void)({ const bool t282095 = true; set(m3_115990, NM(2300), Value(t282095), SITE(189047)); t282095; });
(void)({ const double t282096 = Jmax(0.0, (num(get(m3_115990, NM(2297), SITE(189048))) - 1.0)); set(m3_115990, NM(2297), Value(t282096), SITE(189049)); t282096; });
(void)({ const Value t282097[] = {s2_115986, glue({TX(16165), get(r4_115989, NM(126), SITE(189050)), TX(3039), ({ const Value t282098[] = {({ const Value t282099[] = {r4_115989}; call(G.he_5828, undefined, t282099, uint32_t(1)); })}; call(G.cap3_5830, undefined, t282098, uint32_t(1)); }), TX(16166)})}; call(G.note_5833, undefined, t282097, uint32_t(2)); });
}
} else {
{
({ const Value t282100 = m3_115990; const Value t282102 = get(t282100, NM(2297), SITE(189051)); const double t282103 = (num(t282102) + 1.0); set(t282100, NM(2297), Value(t282103), SITE(189052)); t282103; });
(void)({ const Value t282104[] = {s2_115986, glue({get(r4_115989, NM(126), SITE(189053)), TX(16167)})}; call(G.note_5833, undefined, t282104, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t282105 = equal(get(q2_115988, NM(152), SITE(189054)), TX(769)); !t282105 ? Value(t282105) : yes_115987; }))) {
{
(void)({ const Value t282106[] = {s2_115986}; call(G.evening_5945, undefined, t282106, uint32_t(1)); });
(void)({ const Value t282107[] = {s2_115986, Value(2.5)}; call(G.known3_5837, undefined, t282107, uint32_t(2)); });
(void)({ const Value t282108[] = {s2_115986, ({ const Value t282109[] = {s2_115986, TX(769), listed({TX(16168), TX(16169)})}; call(G.say3_5765, undefined, t282109, uint32_t(3)); })}; call(G.note_5833, undefined, t282108, uint32_t(2)); });
}
}
if (truthy(({ const bool t282110 = equal(get(q2_115988, NM(152), SITE(189055)), TX(5977)); !t282110 ? Value(t282110) : yes_115987; }))) {
{
Value c2_116008 = ({ const Value t282111 = get(s2_115986, NM(1516), SITE(189056)); ({ const Value t282112[] = {Value(function(w20774, "", 1, {s2_115986}, 2))}; invoke(t282111, NM(208), SITE(189057), t282112, uint32_t(1)); }); });
if (truthy(({ const Value t282113[] = {s2_115986, Value(0.25)}; call(G.hit_5763, undefined, t282113, uint32_t(2)); }))) {
{
(void)({ const double t282114 = Jmax(6.0, (num(get(c2_116008, NM(2001), SITE(189058))) - 9.0)); set(c2_116008, NM(2001), Value(t282114), SITE(189059)); t282114; });
(void)({ const Value t282115[] = {s2_115986, TX(16170), TX(3031)}; call(G.note_5833, undefined, t282115, uint32_t(3)); });
}
} else {
{
(void)({ const double t282116 = 0.8; set(c2_116008, NM(2153), Value(t282116), SITE(189060)); t282116; });
(void)({ const Value t282117[] = {s2_115986, TX(16171)}; call(G.note_5833, undefined, t282117, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_115988, NM(152), SITE(189061)), TX(970))) {
{
if (truthy(yes_115987)) {
{
(void)({ const Value t282118[] = {s2_115986, Value(60.0)}; call(G.cash_5946, undefined, t282118, uint32_t(2)); });
(void)f5774(s2_115986, Value((-60.0)), TX(3051));
(void)({ Value t282121 = get(s2_115986, NM(2158), SITE(189062)); ({ const Value t282120 = ({ const Value t282119[] = {s2_115986}; call(G.stamp2_5870, undefined, t282119, uint32_t(1)); }); set(t282121, NM(2327), t282120, SITE(189063)); t282120; }); });
(void)({ const Value t282122[] = {s2_115986, TX(16172), TX(3062)}; call(G.note_5833, undefined, t282122, uint32_t(3)); });
}
} else {
{
(void)({ const double t282123 = 0.0; set(get(s2_115986, NM(2158), SITE(189064)), NM(2327), Value(t282123), SITE(189065)); t282123; });
(void)({ const Value t282124[] = {s2_115986, TX(16173)}; call(G.note_5833, undefined, t282124, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t282125 = equal(get(q2_115988, NM(152), SITE(189066)), TX(772)); !t282125 ? Value(t282125) : yes_115987; }))) {
{
(void)({ const Value t282126[] = {s2_115986}; call(G.evening_5945, undefined, t282126, uint32_t(1)); });
(void)f5774(s2_115986, Value(170.0), TX(3051));
Value c2_116010 = ({ const Value t282127 = get(s2_115986, NM(1516), SITE(189067)); ({ const Value t282128[] = {Value(function(w20775, "", 1, {s2_115986}, 2))}; invoke(t282127, NM(208), SITE(189068), t282128, uint32_t(1)); }); });
(void)({ Value t282130 = get(c2_116010, NM(1845), SITE(189071)); ({ const double t282129 = Jmax(5.0, (num(get(get(c2_116010, NM(1845), SITE(189069)), NM(12), SITE(189070))) - 6.0)); set(t282130, NM(12), Value(t282129), SITE(189072)); t282129; }); });
if (truthy(get(c2_116010, NM(2164), SITE(189073)))) {
(void)({ const Value t282131 = c2_116010; const Value t282133 = get(t282131, NM(2164), SITE(189074)); const Value t282134 = add(t282133, Value(600.0)); set(t282131, NM(2164), t282134, SITE(189075)); t282134; });
}
(void)({ const bool t282135 = true; set(m3_115990, NM(2300), Value(t282135), SITE(189076)); t282135; });
(void)({ const Value t282136[] = {s2_115986, TX(16174)}; call(G.note_5833, undefined, t282136, uint32_t(2)); });
}
}
if (equal(get(q2_115988, NM(152), SITE(189077)), TX(1105))) {
{
if (truthy(yes_115987)) {
{
(void)({ const Value t282137[] = {s2_115986, Value(90.0)}; call(G.cash_5946, undefined, t282137, uint32_t(2)); });
(void)f5774(s2_115986, Value((-90.0)), TX(3051));
(void)({ const double t282138 = 1.0; set(get(s2_115986, NM(2158), SITE(189078)), NM(1193), Value(t282138), SITE(189079)); t282138; });
(void)({ const Value t282139[] = {s2_115986, TX(16175)}; call(G.note_5833, undefined, t282139, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t282140[] = {s2_115986, Value(0.3)}; call(G.hit_5763, undefined, t282140, uint32_t(2)); }))) {
{
double v_116012 = Jmin(260.0, Jmax(0.0, num(get(s2_115986, NM(2121), SITE(189080)))));
(void)f5774(s2_115986, Value((-v_116012)), TX(3051));
(void)({ const Value t282141[] = {s2_115986, glue({TX(16176), ({ const Value t282142[] = {Value(v_116012)}; call(G.money_5756, undefined, t282142, uint32_t(1)); }), TX(16177)}), TX(3031)}; call(G.note_5833, undefined, t282141, uint32_t(3)); });
}
} else {
(void)({ const Value t282143[] = {s2_115986, TX(16178)}; call(G.note_5833, undefined, t282143, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_115988, NM(152), SITE(189081)), TX(5077))) {
{
Value c2_116013 = ({ const Value t282144 = get(s2_115986, NM(1516), SITE(189082)); ({ const Value t282145[] = {Value(function(w20776, "", 1, {s2_115986}, 2))}; invoke(t282144, NM(208), SITE(189083), t282145, uint32_t(1)); }); });
if (truthy(({ const Value t282146 = yes_115987; !truthy(t282146) ? t282146 : c2_116013; }))) {
{
for (Walk t282147(get(c2_116013, NM(2147), SITE(189084))); t282147.next();) { Value x_116016 = t282147.now();
(void)({ const bool t282149 = ({ const bool t282148 = true; set(x_116016, NM(2131), Value(t282148), SITE(189085)); t282148; }); set(x_116016, NM(833), Value(t282149), SITE(189086)); t282149; });
}
if (truthy(({ const Value t282150[] = {s2_115986, Value(0.16)}; call(G.hit_5763, undefined, t282150, uint32_t(2)); }))) {
{
(void)({ const double t282151 = Jmax(40.0, (num(get(c2_116013, NM(6), SITE(189087))) - 12.0)); set(c2_116013, NM(6), Value(t282151), SITE(189088)); t282151; });
(void)({ const Value t282152[] = {s2_115986, glue({TX(16179), ({ const Value t282153[] = {get(c2_116013, NM(532), SITE(189089))}; call(G.the_5777, undefined, t282153, uint32_t(1)); }), TX(16180)}), TX(3031)}; call(G.note_5833, undefined, t282152, uint32_t(3)); });
}
} else {
(void)({ const Value t282154[] = {s2_115986, glue({TX(16179), ({ const Value t282155[] = {get(c2_116013, NM(532), SITE(189090))}; call(G.the_5777, undefined, t282155, uint32_t(1)); }), TX(16181), ({ const Value t282156[] = {get(c2_116013, NM(532), SITE(189091)), TX(2613), TX(1297)}; call(G.by2_5784, undefined, t282156, uint32_t(3)); }), TX(16182)})}; call(G.note_5833, undefined, t282154, uint32_t(2)); });
}
}
} else {
(void)({ const Value t282157[] = {s2_115986, glue({TX(16183), ({ const Value t282158[] = {({ Value t282160; t282160 = ({ const Value t282161 = c2_116013; if (t282161.none()) goto L282159; get(t282161, NM(532), SITE(189092)); }); L282159: t282160; }), TX(16184), TX(16185)}; call(G.by2_5784, undefined, t282158, uint32_t(3)); }), TX(16186)})}; call(G.note_5833, undefined, t282157, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t282162 = equal(get(q2_115988, NM(152), SITE(189093)), TX(3370)); !t282162 ? Value(t282162) : yes_115987; }))) {
{
(void)({ const Value t282163 = get(s2_115986, NM(2166), SITE(189094)); ({ const Value t282164[] = {get(q2_115988, NM(127), SITE(189095))}; invoke(t282163, NM(2), SITE(189096), t282164, uint32_t(1)); }); });
(void)({ const Value t282165[] = {s2_115986, glue({TX(16187), get(r4_115989, NM(126), SITE(189097)), TX(16188), ({ const Value t282166[] = {get(get(q2_115988, NM(127), SITE(189098)), NM(2319), SITE(189099))}; call(G.money_5756, undefined, t282166, uint32_t(1)); }), TX(16189)})}; call(G.note_5833, undefined, t282165, uint32_t(2)); });
}
}
if (truthy(({ const bool t282167 = equal(get(q2_115988, NM(152), SITE(189100)), TX(3372)); !t282167 ? Value(t282167) : yes_115987; }))) {
(void)({ const Value t282171 = ({ const Value t282169 = ({ Arr* t282168 = array(2); spread(t282168, get(s2_115986, NM(670), SITE(189101))); t282168->push(get(q2_115988, NM(580), SITE(189102))); Value{t282168}; }); ({ const Value t282170[] = {Value((-2.0))}; invoke(t282169, NM(74), SITE(189103), t282170, uint32_t(1)); }); }); set(s2_115986, NM(670), t282171, SITE(189104)); t282171; });
}
if (truthy(({ const bool t282172 = equal(get(q2_115988, NM(152), SITE(189105)), TX(3375)); !t282172 ? Value(t282172) : yes_115987; }))) {
{
(void)({ const Value t282173 = get(s2_115986, NM(1318), SITE(189106)); ({ const Value t282174[] = {get(q2_115988, NM(117), SITE(189107))}; invoke(t282173, NM(2), SITE(189108), t282174, uint32_t(1)); }); });
(void)({ const Value t282175[] = {s2_115986, glue({TX(16190), ({ const Value t282176[] = {get(get(get(q2_115988, NM(117), SITE(189109)), NM(1146), SITE(189110)), NM(532), SITE(189111))}; call(G.a_5785, undefined, t282176, uint32_t(1)); }), TX(3039), ({ const Value t282177[] = {get(get(q2_115988, NM(117), SITE(189112)), NM(751), SITE(189113))}; call(G.money_5756, undefined, t282177, uint32_t(1)); }), TX(2884)})}; call(G.note_5833, undefined, t282175, uint32_t(2)); });
}
}
if (equal(get(q2_115988, NM(152), SITE(189114)), TX(3377))) {
(void)({ Value t282179 = get(s2_115986, NM(2158), SITE(189115)); ({ const double t282178 = 1.0; put(t282179, add(TX(778), get(s2_115986, NM(652), SITE(189116))), Value(t282178)); t282178; }); });
}
if (truthy(({ const bool t282180 = equal(get(q2_115988, NM(152), SITE(189117)), TX(3377)); !t282180 ? Value(t282180) : yes_115987; }))) {
{
(void)({ const Value t282181[] = {s2_115986, Value(1.0)}; call(G.known3_5837, undefined, t282181, uint32_t(2)); });
(void)({ const Value t282182[] = {s2_115986, TX(16191)}; call(G.note_5833, undefined, t282182, uint32_t(2)); });
}
}
if (truthy(({ const bool t282183 = equal(get(q2_115988, NM(152), SITE(189118)), TX(3371)); !t282183 ? Value(t282183) : yes_115987; }))) {
{
(void)({ const Value t282184[] = {s2_115986, Value(5.0)}; call(G.cash_5946, undefined, t282184, uint32_t(2)); });
(void)f5774(s2_115986, Value((-5.0)), TX(3051));
(void)({ const Value t282188 = ({ const Value t282185[] = {Value(({ Value t282187 = element(get(({ Value t282186 = G.T5_5772; element(t282186, get(r4_115989, NM(532), SITE(189119))); }), NM(2022), SITE(189120)), 0.0); (num(t282187) * num(get(r4_115989, NM(442), SITE(189121)))); }))}; call(G.r2_5753, undefined, t282185, uint32_t(1)); }); set(m3_115990, NM(446), t282188, SITE(189122)); t282188; });
(void)({ const Value t282189[] = {s2_115986, glue({TX(16192), get(r4_115989, NM(126), SITE(189123)), TX(16193), ({ const Value t282190[] = {get(m3_115990, NM(446), SITE(189124))}; call(G.sec5_5758, undefined, t282190, uint32_t(1)); }), TX(16194), ({ const Value t282191[] = {r4_115989}; call(G.he_5828, undefined, t282191, uint32_t(1)); }), TX(16195)})}; call(G.note_5833, undefined, t282189, uint32_t(2)); });
}
}
if (truthy(({ const bool t282192 = equal(get(q2_115988, NM(152), SITE(189125)), TX(3376)); !t282192 ? Value(t282192) : yes_115987; }))) {
{
(void)({ const Value t282194 = ({ const Value t282193[] = {add(get(s2_115986, NM(260), SITE(189126)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp43_5752, undefined, t282193, uint32_t(3)); }); set(s2_115986, NM(260), t282194, SITE(189127)); t282194; });
(void)({ const Value t282195[] = {s2_115986, Value(1.5)}; call(G.known3_5837, undefined, t282195, uint32_t(2)); });
(void)({ const Value t282196[] = {s2_115986, TX(16196)}; call(G.note_5833, undefined, t282196, uint32_t(2)); });
}
}
if (truthy(({ const bool t282197 = equal(get(q2_115988, NM(152), SITE(189128)), TX(3071)); !t282197 ? Value(t282197) : yes_115987; }))) {
{
(void)({ const Value t282198[] = {s2_115986, Value(400.0)}; call(G.cash_5946, undefined, t282198, uint32_t(2)); });
(void)f5774(s2_115986, Value((-400.0)), TX(3051));
(void)({ Value t282201 = get(s2_115986, NM(2158), SITE(189129)); ({ const Value t282200 = add(({ const Value t282199[] = {s2_115986}; call(G.stamp2_5870, undefined, t282199, uint32_t(1)); }), Value(4.0)); set(t282201, NM(2335), t282200, SITE(189130)); t282200; }); });
}
}
if (equal(get(q2_115988, NM(152), SITE(189131)), TX(4933))) {
{
if (truthy(yes_115987)) {
{
Value c2_116017 = ({ const Value t282206 = ({ const Value t282202 = get(s2_115986, NM(1516), SITE(189132)); ({ const Value t282203[] = {Value(function(w20778, "", 1, {s2_115986}, 2))}; invoke(t282202, NM(208), SITE(189133), t282203, uint32_t(1)); }); }); truthy(t282206) ? t282206 : ({ const Value t282204 = get(s2_115986, NM(1516), SITE(189134)); ({ const Value t282205[] = {Value(function(w20780, "", 1, {s2_115986}, 2))}; invoke(t282204, NM(208), SITE(189135), t282205, uint32_t(1)); }); }); });
if (truthy(({ const Value t282207 = c2_116017; !truthy(t282207) ? t282207 : get(s2_115986, NM(2188), SITE(189136)); }))) {
(void)({ const Value t282208 = G.A2_5947; ({ const Value t282209[] = {s2_115986, get(c2_116017, NM(80), SITE(189137))}; invoke(t282208, NM(256), SITE(189138), t282209, uint32_t(2)); }); });
}
(void)({ const double t282210 = Jmax(0.0, (num(get(m3_115990, NM(2297), SITE(189139))) - 1.0)); set(m3_115990, NM(2297), Value(t282210), SITE(189140)); t282210; });
}
}
}
}
return undefined;
}
// function 175174
Value w20771(const Call& c) { (void)c;   const Value c2_115997 = c.fn->held_()[0];  Value x_116000 = c[0]; 
return Value(!equal(x_116000, c2_115997));
}
// hopeless 175476
Value w20809(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116093 = c[0]; 
return Value((((!!truthy(get(s2_116093, NM(2190), SITE(189344))) && less(get(get(s2_116093, NM(2190), SITE(189345)), NM(12), SITE(189346)), Value(4000.0), 1)) && ({ Value t282433 = get(get(s2_116093, NM(2190), SITE(189347)), NM(12), SITE(189348)); less(t282433, Value((num(({ const Value t282430[] = {({ const Value t282431 = get(s2_116093, NM(1516), SITE(189349)); ({ const Value t282432[] = {G.worth_8306}; invoke(t282431, NM(16), SITE(189350), t282432, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t282430, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_116093, NM(2121), SITE(189351)), Value(300.0), 0)));
}
// function 176714
Value w20922(const Call& c) { Globals& G = *now_; (void)c;     Value x_116342 = c[0]; 
return get(({ Value t283311 = G.FAULTS_5789; element(t283311, get(x_116342, NM(116), SITE(190255))); }), NM(1126), SITE(190256));
}
// function 176752
Value w20963(const Call& c) { (void)c;   const Value now6_116411 = c.fn->held_()[0];  Value h4_116413 = c[0]; 
return Value(!equal(h4_116413, now6_116411));
}
// one11 176793
Value f20987(Value v_116451, Value n3_116452, Value c2_116448, Value now5_116449, Value s2_116446) { Globals& G = *now_; 
return ({ const Value t283842[] = {n3_116452, listed({TX(1217), get(c2_116448, NM(80), SITE(190771)), v_116451}), made(SHAPE(2901), {({ const Value t283843[] = {get(c2_116448, NM(532), SITE(190772)), v_116451}; call(G.sprayPrice_5847, undefined, t283843, uint32_t(2)); }), v_116451, (equal(v_116451, now5_116449) ? TX(16044) : (truthy(({ const Value t283846 = get(c2_116448, NM(2148), SITE(190773)); truthy(t283846) ? t283846 : Value(({ Value t283845 = get(c2_116448, NM(143), SITE(190774)); less(t283845, ({ const Value t283844[] = {s2_116446}; call(G.stamp2_5870, undefined, t283844, uint32_t(1)); }), 1); })); })) ? TX(3086) : TX(2)))})}; call(G.ch_6013, undefined, t283842, uint32_t(3)); });
}
// settle 176855
Value w21029(const Call& c) { Globals& G = *now_; (void)c;     Value s0_116516 = c[0]; Value res_116517 = c[1]; 
Value s2_116518 = ({ const Value t284091[] = {s0_116516}; call(global(NM(2203), SITE(191046)), undefined, t284091, uint32_t(1)); });
(void)({ const Value t284092 = G.WAY6_6023; ({ const Value t284093[] = {s2_116518, res_116517}; invoke(t284092, NM(2245), SITE(191047), t284093, uint32_t(2)); }); });
return s2_116518;
}
// function 177813
Value w21132(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116761 = c[0]; 
return ({ const Value t284795[] = {p3_116761, listed({listed({TX(16779), Value(0.15), Value(0.12)}), listed({TX(16780), Value(0.055), Value(0.062), TX(12178)})})}; call(G.plate4_2474, undefined, t284795, uint32_t(2)); });
}
// function 177853
Value w21142(const Call& c) { (void)c;     Value c2_116789 = c[0]; 
return ({ const Value t284859 = c2_116789; ({ const Value t284860[] = {TX(4103), Value(function(w21143, "", 1, {c2_116789}, 2))}; invoke(t284859, NM(2445), SITE(192026), t284860, uint32_t(2)); }); });
}
// function 178063
Value w21184(const Call& c) { (void)c;   const Value n3_116880 = c.fn->held_()[0]; const Value B14_116899 = c.fn->held_()[1]; const Value big4_116900 = c.fn->held_()[2]; const Value paper2_116881 = c.fn->held_()[3]; const Value p_116887 = c.fn->held_()[4];  Value b_116904 = c[0]; Value i_116905 = c[1]; 
if (({ double t285207 = (num(n3_116880) * num(lengthOf(B14_116899, SITE(192383)))); less(Value(t285207), add(i_116905, Value(0.3)), 0); })) {
return undefined;
}
const Value t285210 = listOf(({ const Value t285208 = b_116904; ({ const Value t285209[] = {Value(function(w21185, "", 1, {}, 2))}; invoke(t285208, NM(16), SITE(192384), t285209, uint32_t(1)); }); })); Value a2_116906 = element(t285210, 0.0); Value c2_116907 = element(t285210, 1.0); Value d_116908 = element(t285210, 2.0); Value e_116909 = element(t285210, 3.0);
(void)f21182(a2_116906, c2_116907, d_116908, e_116909, ((equal(i_116905, big4_116900) && ((num(d_116908) - num(a2_116906)) > 0.5)) ? listed({Value(({ double t285211 = (num(add(a2_116906, d_116908)) / 2.0); (t285211 - ((num(d_116908) - num(a2_116906)) * 0.1)); })), Value(((num(add(c2_116907, e_116909)) / 2.0) - 0.1))}) : null), i_116905, paper2_116881, p_116887);
return undefined;
}
// function 178361
Value w21214(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116993 = c.fn->held_()[0];  Value p2_116995 = c[0]; 
return ({ const Value t285421[] = {p2_116995, made(SHAPE(2933), {get(c2_116993, NM(174), SITE(192585)), get(get(c2_116993, NM(103), SITE(192586)), NM(2493), SITE(192587))})}; call(G.plant2_2482, undefined, t285421, uint32_t(2)); });
}
// function 178586
Value w21287(const Call& c) { (void)c;   const Value x_117092 = c.fn->held_()[0]; const Value pull2_117094 = c.fn->held_()[1];  Value p_117095 = c[0]; 
(void)({ const Value t285564 = p_117095; ({ const Value t285565[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t285564, NM(239), SITE(192730), t285565, uint32_t(3)); }); });
for (Walk t285566(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t285566.next();) { const Value t285567 = listOf(t285566.now()); Value a2_117096 = element(t285567, 0.0); Value r4_117097 = element(t285567, 1.0);
(void)({ const Value t285568 = p_117095; ({ const Value t285569[] = {({ Value t285570 = add(x_117092, a2_117096); add(t285570, Value((0.012 * num(pull2_117094)))); }), Value(0.0), Value(function(w21288, "", 1, {}, 2)), add(r4_117097, Value((0.05 * num(pull2_117094))))}; invoke(t285568, NM(638), SITE(192731), t285569, uint32_t(4)); }); });
}
return undefined;
}
// function 179367
Value w21364(const Call& c) { (void)c;     Value c2_117311 = c[0]; 
double u_117312 = (0.5 + (0.5 * std::sin((num(get(c2_117311, NM(174), SITE(193146))) * 0.23)))); Value q2_117313 = get(get(get(c2_117311, NM(892), SITE(193147)), NM(81), SITE(193148)), NM(2228), SITE(193149));
(void)({ const Value t286198 = get(c2_117311, NM(124), SITE(193150)); ({ const Value t286199[] = {({ const Value t286200 = c2_117311; ({ const Value t286201[] = {add(get(q2_117313, NM(7), SITE(193151)), Value(0.93))}; invoke(t286200, NM(481), SITE(193152), t286201, uint32_t(1)); }); }), Value(({ Value t286202 = get(get(c2_117311, NM(806), SITE(193153)), NM(456), SITE(193154)); (num(t286202) - (2.95 * num(get(get(c2_117311, NM(806), SITE(193155)), NM(152), SITE(193156))))); })), Value(function(w21365, "", 1, {Value(u_117312)}, 2))}; invoke(t286198, NM(81), SITE(193157), t286199, uint32_t(3)); }); });
return undefined;
}
// function 179588
Value w21394(const Call& c) { (void)c;   const Value x_117418 = c.fn->held_()[0]; const Value t_117420 = c.fn->held_()[1];  Value p_117421 = c[0]; 
(void)({ const Value t286384 = p_117421; ({ const Value t286385[] = {add(x_117418, Value(0.3)), Value(1.36), Value(function(w21395, "", 1, {t_117420}, 2)), Value((-0.5)), Value(0.95)}; invoke(t286384, NM(638), SITE(193292), t286385, uint32_t(5)); }); });
(void)({ const Value t286386 = p_117421; ({ const Value t286387[] = {add(x_117418, Value(0.52)), Value(1.02), Value(function(w21396, "", 1, {}, 2))}; invoke(t286386, NM(638), SITE(193293), t286387, uint32_t(3)); }); });
(void)({ const Value t286388 = p_117421; ({ const Value t286389[] = {listed({listed({add(x_117418, Value(0.54)), Value(1.36)}), listed({add(x_117418, Value(0.54)), Value(1.12)})}), TX(16951), Value(0.012)}; invoke(t286388, NM(117), SITE(193294), t286389, uint32_t(3)); }); });
return undefined;
}
// things 181268
Value w21672(const Call& c) { (void)c;      
return Value(array());
}
// brought 181805
Value w21752(const Call& c) { (void)c;     Value d_118225 = c[0]; 
return made(SHAPE(2974), {TX(15564), listed({({ Obj* t288752 = object(6); copyInto(t288752, d_118225); t288752->put(NM(647), TX(2387)); t288752->put(NM(1145), TX(3336)); t288752->put(NM(633), Value(3.4)); t288752->put(NM(729), Value(0.0)); t288752->put(NM(1112), Value(function(w21753, "play", 1, {d_118225}, 2))); Value{t288752}; }), ({ Obj* t288753 = object(6); copyInto(t288753, d_118225); t288753->put(NM(647), TX(2387)); t288753->put(NM(1145), TX(3336)); t288753->put(NM(633), Value(7.6)); t288753->put(NM(729), Value(0.0)); t288753->put(NM(1112), Value(function(w21754, "play", 1, {d_118225}, 2))); Value{t288753}; })})});
}
// onlooker 182955
Value w21811(const Call& c) { (void)c;     Value t_118395 = c[0]; Value c2_118396 = c[1]; Value d_118397 = c[2]; Value t289010 = c[3]; if (t289010.undef()) t289010 = Value(({ Value t289011 = get(get(c2_118396, NM(678), SITE(195076)), NM(186), SITE(195077)); (num(t289011) - (num(d_118397) * 0.9)); })); Value x_118398 = t289010; 
return ({ Value t289012 = (equal(get(c2_118396, NM(425), SITE(195078)), TX(3161)) ? TX(1403) : TX(3637)); Value t289013 = (less(t_118395, Value(7.1), 0) ? listed({listed({Value(0.0), x_118398, TX(1400)})}) : listed({listed({Value(7.1), x_118398, TX(1400)}), listed({Value(8.9), x_118398, TX(509), Value(object())}), listed({Value(9.6), Value((num(x_118398) - (num(d_118397) * 0.6))), TX(272)}), listed({Value(11.3), Value((num(x_118398) - (num(d_118397) * 0.6))), TX(1432)})})); f6115(t_118395, t289012, t289013, made(SHAPE(1029), {d_118397, Value(1.0)})); });
}
// at 182959
Value w21821(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_118399 = c.fn->held_()[0];  Value t_118413 = c[0]; 
return ({ const Value t289038 = a2_118399; ({ const Value t289039[] = {Value(({ double t289040 = G.HALF9_6315; Jmax(t289040, num(add(t_118413, Value(G.HALF9_6315)))); }))}; invoke(t289038, NM(81), SITE(195095), t289039, uint32_t(1)); }); });
}
// at 183371
Value w21860(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118494 = c.fn->held_()[0]; const Value x02_118492 = c.fn->held_()[1]; const Value x12_118493 = c.fn->held_()[2];  Value t_118495 = c[0]; 
bool back6_118496 = less(t_118495, Value((num(get(w_118494, NM(174), SITE(195215))) - 3.4)), 1); Value u_118497 = (back6_118496 ? Value((1.0 - num(({ const Value t289196[] = {Value((((num(t_118495) - num(get(w_118494, NM(174), SITE(195216)))) + 3.4) / 1.2))}; call(G.clamp55_6323, undefined, t289196, uint32_t(1)); })))) : ({ const Value t289197[] = {Value(((num(t_118495) - 0.8) / 1.2))}; call(G.clamp55_6323, undefined, t289197, uint32_t(1)); })); Value x_118498 = ({ const Value t289198[] = {add(x02_118492, Value(0.2)), x12_118493, u_118497}; call(G.mix27_6324, undefined, t289198, uint32_t(3)); }); bool sit2_118499 = (!back6_118496 && less(t_118495, Value(2.0), 1));
return made(SHAPE(2990), {({ const Value t289199 = w_118494; ({ const Value t289200[] = {t_118495}; invoke(t289199, NM(81), SITE(195217), t289200, uint32_t(1)); }); }), made(SHAPE(2991), {Value(1.0)}), listed({Value(function(w21861, "", 1, {x_118498, t_118495, Value(sit2_118499), u_118497, Value(back6_118496)}, 2))})});
}
// function 183434
Value w21880(const Call& c) { (void)c;   const Value t0_118552 = c.fn->held_()[0];  Value q2_118553 = c[0]; 
return listed({Value((num(add(t0_118552, q2_118553)) - 0.02)), TX(1081), Value(0.0), Value(0.2)});
}
// function 185357
Value w22215(const Call& c) { (void)c;   const Value q2_119473 = c.fn->held_()[0]; const Value c2_119474 = c.fn->held_()[1]; const Value t_119475 = c.fn->held_()[2];  Value p_119477 = c[0]; 
return ({ Value t292306; t292306 = ({ const Value t292307 = q2_119473; const Value t292308 = get(t292307, NM(158), SITE(198143)); if (t292308.none()) goto L292305; ({ const Value t292309[] = {p_119477, get(c2_119474, NM(892), SITE(198144)), t_119475}; call(t292308, t292307, t292309, uint32_t(3)); }); }); L292305: t292306; });
}
// function 185509
Value w22241(const Call& c) { (void)c;   const Value d_119533 = c.fn->held_()[0];  Value c2_119534 = c[0]; 
return f6696(c2_119534, d_119533);
}
// done 185890
Value w22297(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t292776 = self; invoke(t292776, NM(113), SITE(198512), nullptr, uint32_t(0)); });
}
// rng7 185958
Value w22307(const Call& c) { (void)c;     Box* s2_119684 = box(c[0]); 
return Value(function(w22308, "", 0, {Value(reinterpret_cast<uint64_t>(s2_119684), 0)}, 2));
}
// function 185972
Value w22311(const Call& c) { (void)c;   const Value o_119693 = c.fn->held_()[0];  Value x_119694 = c[0]; Value k_119695 = c[1]; 
return f1128(x_119694, TX(1486), Value(0.0), Value(0.0), k_119695, ({ Obj* t292852 = object(2); t292852->put(NM(4), Value(1.0)); copyInto(t292852, o_119693); Value{t292852}; }));
}
// wet6 185985
Value w22318(const Call& c) { Globals& G = *now_; (void)c;     Value p_119724 = c[0]; Value b_119725 = c[1]; Value top3_119726 = c[2]; Value c0_119727 = c[3]; Value c1_119728 = c[4]; Value R6_119729 = c[5]; Value t292878 = c[6]; if (t292878.undef()) t292878 = Value(9.0); Value n3_119730 = t292878; 
(void)({ const Value t292879 = p_119724; ({ const Value t292880[] = {element(b_119725, 0.0), Value(G.DEEP6_6446), Value(({ Value t292881 = element(b_119725, 1.0); (num(t292881) - num(element(b_119725, 0.0))); })), Value((num(top3_119726) - G.DEEP6_6446)), ({ const Value t292882 = p_119724; ({ const Value t292883[] = {Value(0.0), top3_119726, Value(0.0), Value(G.DEEP6_6446), listed({Value(0.0), c0_119727}), listed({Value(1.0), c1_119728})}; invoke(t292882, NM(127), SITE(198588), t292883, uint32_t(6)); }); }), Value(0.0)}; invoke(t292879, NM(61), SITE(198589), t292880, uint32_t(6)); }); });
{ double i_119731 = 0.0;
for (; ({ double t292886 = i_119731; (t292886 < (({ Value t292885 = element(b_119725, 1.0); (num(t292885) - num(element(b_119725, 0.0))); }) * num(n3_119730))); }); (i_119731 = (i_119731 + 1.0))) {
{
double y_119732 = (num(top3_119726) - ({ Value t292887 = call(R6_119729, undefined, nullptr, uint32_t(0)); (num(t292887) * (num(top3_119726) - G.DEEP6_6446)); })); double s2_119733 = (0.5 + ((num(top3_119726) - y_119732) * 0.5));
(void)({ const Value t292888 = p_119724; ({ const Value t292889[] = {({ const Value t292890[] = {element(b_119725, 0.0), element(b_119725, 1.0), call(R6_119729, undefined, nullptr, uint32_t(0))}; call(G.mix31_6440, undefined, t292890, uint32_t(3)); }), Value(y_119732), Value(((0.03 + (0.05 * num(call(R6_119729, undefined, nullptr, uint32_t(0))))) * s2_119733)), Value((0.012 * s2_119733)), (less(call(R6_119729, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17431) : TX(17432)), Value(0.0)}; invoke(t292888, NM(472), SITE(198590), t292889, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 186617
Value w22395(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120112 = c.fn->held_()[0]; const double rear2_120115 = num(c.fn->held_()[1]); const Value r4_120116 = c.fn->held_()[2]; const double a2_120114 = num(c.fn->held_()[3]); const Value c2_120111 = c.fn->held_()[4];  Value p2_120118 = c[0]; 
if (truthy(get(w_120112, NM(446), SITE(199097)))) {
(void)({ const Value t293848 = p2_120118; ({ const Value t293849[] = {get(w_120112, NM(481), SITE(199098)), Value(0.0), Value(function(w22396, "", 1, {w_120112}, 2))}; invoke(t293848, NM(638), SITE(199099), t293849, uint32_t(3)); }); });
}
(void)({ const Value t293850 = p2_120118; ({ const Value t293851[] = {Value((rear2_120115 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t293850, NM(239), SITE(199100), t293851, uint32_t(4)); }); });
(void)({ const Value t293852[] = {p2_120118, Value(rear2_120115), Value(0.0), Value(function(w22397, "", 2, {r4_120116, Value(a2_120114), c2_120111, w_120112}, 2))}; call(G.px2_6449, undefined, t293852, uint32_t(4)); });
return undefined;
}
// count 187755
Value w22542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// slips 187987
Value w22568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120817 = c[0]; 
Value l_120818 = (truthy(lengthOf(get(get(self, NM(892), SITE(200743)), NM(2222), SITE(200744)), SITE(200745))) ? get(get(self, NM(892), SITE(200737)), NM(2222), SITE(200738)) : (truthy(get(get(self, NM(473), SITE(200741)), NM(4255), SITE(200742))) ? listed({listed({Value((-9.0)), TX(17777), Value((-num(get(get(self, NM(473), SITE(200739)), NM(4255), SITE(200740)))))})}) : Value(array()))); Value n3_120819 = lengthOf(l_120818, SITE(200746)); double gap3_120820 = Jmin(0.185, ((G.WIDE16_6526 - 0.03) / Jmax(1.0, num(n3_120819)))); Value size2_120821 = ({ const Value t295766[] = {Value(({ double t295768 = (14.0 * Jmin(2.0, num(({ const Value t295767 = get(self, NM(2825), SITE(200747)); truthy(t295767) ? t295767 : Value(1.0); })))); (t295768 / num(get(self, NM(152), SITE(200748)))); })), Value(0.03), Value(0.042)}; call(G.clamp62_6521, undefined, t295766, uint32_t(3)); });
(void)({ const Value t295769 = l_120818; ({ const Value t295770[] = {Value(function(w22569, "", 2, {n3_120819, Value(gap3_120820), p_120817, size2_120821, self}, 2))}; invoke(t295769, NM(21), SITE(200749), t295770, uint32_t(1)); }); });
return undefined;
}
// calendar 188220
Value w22599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120921 = c[0]; 
const Value t296068 = listOf(G.CAL_6553); Value a2_120922 = element(t296068, 0.0); Value y_120923 = element(t296068, 1.0); Value w_120924 = element(t296068, 2.0); Value raced3_120925 = ({ const Value t296069[] = {get(get(self, NM(473), SITE(200949)), NM(2506), SITE(200950))}; construct(global(NM(306), SITE(200951)), t296069, uint32_t(1)); });
(void)({ const Value t296070 = p_120921; ({ const Value t296071[] = {add(a2_120922, Value(0.005)), Value((num(y_120923) - 0.006)), w_120924, Value((1.42 * num(w_120924))), TX(17666), Value(0.0)}; invoke(t296070, NM(61), SITE(200952), t296071, uint32_t(6)); }); });
(void)({ const Value t296072 = p_120921; ({ const Value t296073[] = {a2_120922, y_120923, Value(function(w22600, "", 1, {raced3_120925, self}, 2)), Value(0.0), w_120924}; invoke(t296072, NM(638), SITE(200953), t296073, uint32_t(5)); }); });
{ double n3_120932 = 0.0;
for (; ({ double t296076 = n3_120932; (t296076 < ({ double t296075 = G.WEEKS2_6557; (t296075 - G.LEFT3_6558); })); }); (n3_120932 = (n3_120932 + 1.0))) {
(void)({ const Value t296077 = self; ({ const Value t296078[] = {p_120921, Value(n3_120932), Value(1.0)}; invoke(t296077, NM(707), SITE(200954), t296078, uint32_t(3)); }); });
} }
return undefined;
}
// function 188928
Value w22699(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121378 = c[0]; 
(void)({ const Value t297103 = p2_121378; ({ const Value t297104[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17941), G.INK21_6567, Value(0.01)}; invoke(t297103, NM(61), SITE(201444), t297104, uint32_t(7)); }); });
{ Box* i_121379 = box(Value(0.0));
for (bool t297105 = false;; t297105 = true) { if (t297105) { i_121379 = box(i_121379->v); (i_121379->v = Value((num(i_121379->v) + 1.0)));
 } if (!less(i_121379->v, Value(11.0), 0)) break;
(void)({ const Value t297106 = p2_121378; ({ const Value t297107[] = {Value((0.09 + (num(i_121379->v) * 0.13))), Value(0.16), Value(function(w22700, "", 1, {Value(reinterpret_cast<uint64_t>(i_121379), 0)}, 2)), Value(0.0)}; invoke(t297106, NM(638), SITE(201445), t297107, uint32_t(4)); }); });
} }
return undefined;
}
// function 189383
Value w22778(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121582 = c[0]; 
(void)({ const Value t297640[] = {p2_121582, Value(0.3)}; call(G.boxstand_2440, undefined, t297640, uint32_t(2)); });
return undefined;
}
// function 189427
Value w22786(const Call& c) { (void)c;     Value p2_121595 = c[0]; 
return ({ const Value t297686 = p2_121595; ({ const Value t297687[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(18010), Value(0.06)}; invoke(t297686, NM(117), SITE(201678), t297687, uint32_t(3)); }); });
}
// function 190369
Value w22909(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122036 = c[0]; 
return ({ const Value t298729[] = {p2_122036, made(SHAPE(1035), {TX(4383)})}; call(G.mug_2465, undefined, t298729, uint32_t(2)); });
}
// function 190436
Value w22923(const Call& c) { (void)c;   const Value p_122061 = c.fn->held_()[0]; const Value a2_122067 = c.fn->held_()[1]; const Value y_122068 = c.fn->held_()[2]; const Value q2_122064 = c.fn->held_()[3]; const Value i_122066 = c.fn->held_()[4]; const Value s2_122069 = c.fn->held_()[5];   
return ({ const Value t298828 = p_122061; ({ const Value t298829[] = {a2_122067, y_122068, Value(function(w22924, "", 1, {q2_122064, i_122066}, 2)), Value(0.0), s2_122069}; invoke(t298828, NM(638), SITE(202241), t298829, uint32_t(5)); }); });
}
// function 190610
Value w22954(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_122144 = c.fn->held_()[0]; const Value q2_122143 = c.fn->held_()[1]; const Value d_122146 = c.fn->held_()[2];  Value p2_122147 = c[0]; 
(void)({ const Value t299055 = p2_122147; ({ const Value t299056[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(18166), G.INK22_6622, Value(0.002), Value(0.0015)}; invoke(t299055, NM(61), SITE(202367), t299056, uint32_t(8)); }); });
(void)({ const Value t299057[] = {p2_122147, TX(18229), Value(0.03), Value(0.31), Value(0.03), TX(5932)}; call(G.hand5_6666, undefined, t299057, uint32_t(6)); });
(void)({ const Value t299058[] = {p2_122147, TX(1127), Value(0.03), Value(0.265), Value(0.03), TX(5932)}; call(G.hand5_6666, undefined, t299058, uint32_t(6)); });
(void)({ const Value t299059[] = {p2_122147, TX(18230), Value(0.03), Value(0.22), Value(0.03), TX(5932)}; call(G.hand5_6666, undefined, t299059, uint32_t(6)); });
(void)({ const Value t299060[] = {p2_122147, TX(18231), Value(0.03), Value(0.175), Value(0.03), TX(5932)}; call(G.hand5_6666, undefined, t299060, uint32_t(6)); });
if (truthy(post2_122144)) {
(void)({ const Value t299061 = p2_122147; ({ const Value t299062[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5932), Value(0.002)}; invoke(t299061, NM(117), SITE(202368), t299062, uint32_t(3)); }); });
}
if (equal(get(q2_122143, NM(1137), SITE(202369)), TX(3240))) {
(void)({ const Value t299063 = p2_122147; ({ const Value t299064[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(4133), Value(0.0025)}; invoke(t299063, NM(117), SITE(202370), t299064, uint32_t(3)); }); });
}
Value n3_122148 = ({ Value t299066 = made(SHAPE(2807), {TX(15363), TX(15365), TX(18232)}); element(t299066, ({ const Value t299065 = get(q2_122143, NM(1137), SITE(202371)); truthy(t299065) ? t299065 : get(d_122146, NM(4339), SITE(202372)); })); });
if (truthy(n3_122148)) {
(void)({ const Value t299067[] = {p2_122147, n3_122148, Value(0.03), Value(0.115), Value(0.036), TX(4133)}; call(G.hand5_6666, undefined, t299067, uint32_t(6)); });
}
(void)({ const Value t299068[] = {p2_122147, Value(0.13), Value(0.345), TX(800)}; call(G.magnet_6667, undefined, t299068, uint32_t(4)); });
return undefined;
}
// live 191330
Value w23075(const Call& c) { Globals& G = *now_; (void)c;     Value p_122428 = c[0]; Value t_122429 = c[1]; Value q3_122430 = c[2]; 
(void)({ const Value t300035[] = {p_122428, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t300037; t300037 = ({ const Value t300039 = ({ const Value t300038 = get(q3_122430, NM(267), SITE(202769)); if (t300038.none()) goto L300036; get(t300038, NM(116), SITE(202770)); }); if (t300039.none()) goto L300036; get(t300039, NM(765), SITE(202771)); }); L300036: t300037; })) ? 7.0 : 0.0)), made(SHAPE(3132), {TX(17872), t_122429})}; call(G.clockface_6641, undefined, t300035, uint32_t(7)); });
Value back6_122431 = ({ const Value t300040 = listed({TX(3248), TX(3235), TX(15230), TX(15136), TX(3160), TX(3161), TX(14972)}); ({ const Value t300041[] = {Value(function(w23076, "", 1, {q3_122430}, 2))}; invoke(t300040, NM(70), SITE(202772), t300041, uint32_t(1)); }); }); Value C7_122433 = listed({TX(17879), TX(18285), TX(17435), TX(1867), TX(18289), TX(4542), TX(5932)});
(void)({ const Value t300042 = back6_122431; ({ const Value t300043[] = {Value(function(w23078, "", 2, {p_122428, C7_122433, q3_122430, t_122429, back6_122431}, 2))}; invoke(t300042, NM(21), SITE(202773), t300043, uint32_t(1)); }); });
(void)({ const Value t300044 = p_122428; ({ const Value t300045[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(4064)}; invoke(t300044, NM(61), SITE(202774), t300045, uint32_t(5)); }); });
(void)({ const Value t300046 = p_122428; ({ const Value t300047[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(18408)}; invoke(t300046, NM(124), SITE(202775), t300047, uint32_t(2)); }); });
{ double i_122440 = 0.0;
for (; (i_122440 < 10.0); (i_122440 = (i_122440 + 1.0))) {
{
double a2_122441 = (1.25 + (i_122440 * 0.53));
if (((a2_122441 > 3.2) && (a2_122441 < 4.1))) {
continue;
}
(void)({ const Value t300049 = p_122428; ({ const Value t300050[] = {Value(a2_122441), Value(0.755), Value(0.15), Value(0.02), TX(16896)}; invoke(t300049, NM(472), SITE(202776), t300050, uint32_t(5)); }); });
(void)({ const Value t300051 = p_122428; ({ const Value t300052[] = {Value(a2_122441), Value(0.765), Value(0.09), Value(0.015), ({ Value t300053 = listed({TX(17856), TX(4162), TX(17858)}); element(t300053, Jmod(i_122440, 3.0)); }), Value(0.0)}; invoke(t300051, NM(472), SITE(202777), t300052, uint32_t(6)); }); });
(void)({ const Value t300054 = p_122428; ({ const Value t300055[] = {Value((a2_122441 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_122440, 2.0)) ? TX(18409) : TX(17936)), G.INK22_6622, Value(0.01)}; invoke(t300054, NM(61), SITE(202778), t300055, uint32_t(7)); }); });
}
} }
(void)({ const Value t300056 = p_122428; ({ const Value t300057[] = {Value(3.65), Value(0.74), Value(function(w23080, "", 1, {}, 2))}; invoke(t300056, NM(638), SITE(202779), t300057, uint32_t(3)); }); });
for (Walk t300058(listed({Value(2.95), Value(4.35)})); t300058.next();) { Value a2_122443 = t300058.now();
(void)({ const Value t300059 = p_122428; ({ const Value t300060[] = {a2_122443, Value(0.74), Value(function(w23081, "", 1, {}, 2))}; invoke(t300059, NM(638), SITE(202780), t300060, uint32_t(3)); }); });
}
(void)({ const Value t300061 = p_122428; ({ const Value t300062[] = {TX(18410), TX(18411), G.INK22_6622}; invoke(t300061, NM(473), SITE(202781), t300062, uint32_t(3)); }); });
(void)({ const Value t300063[] = {p_122428, t_122429, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_6585, undefined, t300063, uint32_t(5)); });
for (Walk t300064(listed({listed({TX(2651), Value(0.5), Value(1.0), TX(17879)}), listed({TX(14949), Value(5.2), Value((-1.0)), TX(4923)}), listed({TX(3052), Value(1.75), Value(1.0), TX(1843)})})); t300064.next();) { const Value t300065 = listOf(t300064.now()); Value who3_122445 = element(t300065, 0.0); Value a2_122446 = element(t300065, 1.0); Value dir_122447 = element(t300065, 2.0); Value c2_122448 = element(t300065, 3.0);
if (truthy(({ const Value t300066 = q3_122430; ({ const Value t300067[] = {who3_122445}; invoke(t300066, NM(84), SITE(202782), t300067, uint32_t(1)); }); }))) {
{
double y_122449 = (equal(who3_122445, TX(2651)) ? 0.0 : (-0.14));
(void)({ const Value t300068 = p_122428; ({ const Value t300069[] = {Value(0.0), Value(y_122449), Value(function(w23082, "", 1, {a2_122446, dir_122447, c2_122448}, 2))}; invoke(t300068, NM(638), SITE(202783), t300069, uint32_t(3)); }); });
(void)({ const Value t300070 = q3_122430; ({ const Value t300071[] = {p_122428, t_122429, who3_122445, a2_122446, ({ Obj* t300072 = object(5); t300072->put(NM(370), dir_122447); t300072->put(NM(818), Value(1.0)); t300072->put(NM(361), (equal(who3_122445, TX(14949)) ? TX(1324) : TX(1467))); copyInto(t300072, (equal(who3_122445, TX(14949)) ? Value(object()) : made(SHAPE(182), {TX(1078)}))); t300072->put(NM(1833), Value(1.0)); Value{t300072}; }), Value(y_122449)}; invoke(t300070, NM(2205), SITE(202784), t300071, uint32_t(6)); }); });
}
}
}
(void)({ const Value t300073[] = {p_122428, Value(6.8), Value((-1.0)), TX(4162)}; call(G.chair2_6647, undefined, t300073, uint32_t(4)); });
(void)({ const Value t300074 = q3_122430; ({ const Value t300075[] = {p_122428, t_122429, TX(2652), Value(6.8), made(SHAPE(3157), {Value((-1.0)), Value(1.0), TX(1324)})}; invoke(t300074, NM(2205), SITE(202785), t300075, uint32_t(5)); }); });
return undefined;
}
// function 191353
Value w23081(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122444 = c[0]; 
(void)({ const Value t300094 = p2_122444; ({ const Value t300095[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(18414), G.INK22_6622, Value(0.02)}; invoke(t300094, NM(61), SITE(202795), t300095, uint32_t(7)); }); });
(void)({ const Value t300096 = p2_122444; ({ const Value t300097[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(18414), G.INK22_6622, Value(0.006)}; invoke(t300096, NM(61), SITE(202796), t300097, uint32_t(7)); }); });
return undefined;
}
// live 191787
Value w23162(const Call& c) { Globals& G = *now_; (void)c;     Value p_122712 = c[0]; Value t_122713 = c[1]; Value q3_122714 = c[2]; 
bool off3_122715 = equal(get(q3_122714, NM(1137), SITE(203096)), TX(3232)); double b_122716 = (num(({ const Value t300731[] = {q3_122714, Value(1.3)}; call(G.pit2_6670, undefined, t300731, uint32_t(2)); })) - (off3_122715 ? 0.0 : 0.09));
(void)f6778(p_122712, TX(3235), 0.66, Value(b_122716), 1.3, made(SHAPE(3201), {t_122713, (off3_122715 ? TX(1379) : TX(2301)), listed({Value(0.16), Value((-0.36))}), (off3_122715 ? Value(function(w23163, "", 2, {t_122713}, 2)) : Value(0.0)), Value(1.0), ({ const Value t300732 = q3_122714; ({ const Value t300733[] = {TX(3235), t_122713}; invoke(t300732, NM(2515), SITE(203097), t300733, uint32_t(2)); }); }), (off3_122715 ? TX(2) : TX(3003)), Value((off3_122715 ? 1.0 : (-0.5))), TX(4957)}));
if (!off3_122715) {
(void)({ const Value t300734[] = {p_122712, Value(0.69), Value((b_122716 + 0.245)), Value(1.32), t_122713, Value(1.0)}; call(G.helmet2_6681, undefined, t300734, uint32_t(6)); });
}
(void)({ const Value t300735[] = {p_122712, t_122713, Value(1.7), get(q3_122714, NM(552), SITE(203098)), Value(40.0)}; call(G.drops2_6644, undefined, t300735, uint32_t(5)); });
return undefined;
}
// teonear 191978
Value w23207(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122851 = c[0]; 
return ({ const Value t301025[] = {Value(1.7), Value(0.0), Value(function(w23208, "", 3, {}, 2)), made(SHAPE(3197), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4710), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(18361), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w23209, "live", 3, {}, 2)), Value(function(w23211, "over", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301025, uint32_t(4)); });
}
// bolts 192041
Value w23217(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122883 = c[0]; 
return ({ const Value t301109[] = {Value(0.9), Value(0.0), Value(function(w23218, "", 3, {}, 2)), made(SHAPE(3197), {(less(({ Value t301111; t301111 = ({ const Value t301112 = get(q2_122883, NM(267), SITE(203280)); if (t301112.none()) goto L301110; get(t301112, NM(126), SITE(203281)); }); L301110: t301111; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t301114; t301114 = ({ const Value t301115 = get(q2_122883, NM(267), SITE(203282)); if (t301115.none()) goto L301113; get(t301115, NM(126), SITE(203283)); }); L301113: t301114; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t301117; t301117 = ({ const Value t301118 = get(q2_122883, NM(267), SITE(203284)); if (t301118.none()) goto L301116; get(t301118, NM(126), SITE(203285)); }); L301116: t301117; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(18291), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(12055), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4714), Value((-8.0)), Value(0.5)})})), Value(function(w23219, "live", 3, {}, 2)), (less(({ Value t301120; t301120 = ({ const Value t301121 = get(q2_122883, NM(267), SITE(203286)); if (t301121.none()) goto L301119; get(t301121, NM(126), SITE(203287)); }); L301119: t301120; }), Value(20.0), 1) ? null : Value(function(w23222, "", 3, {}, 2)))})}; call(G.FLAT3_6665, undefined, t301109, uint32_t(4)); });
}
// twohold 192120
Value w23233(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122932 = c[0]; 
return ({ const Value t301239[] = {Value(2.1), Value(0.0), Value(function(w23234, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(18373), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w23236, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301239, uint32_t(4)); });
}
// live 192125
Value w23236(const Call& c) { Globals& G = *now_; (void)c;     Value p_122940 = c[0]; Value t_122941 = c[1]; Value q3_122942 = c[2]; 
Value u_122943 = ({ const Value t301252[] = {q3_122942, t_122941, Value(3.0), Value(1.4)}; call(G.since2_6671, undefined, t301252, uint32_t(4)); }); Value b_122944 = ({ const Value t301253[] = {q3_122942, Value(1.2)}; call(G.pit2_6670, undefined, t301253, uint32_t(2)); });
(void)f6778(p_122940, TX(2652), 0.4, b_122944, 1.2, made(SHAPE(3213), {t_122941, TX(1379), listed({Value(0.32), Value((-0.4))}), TX(4985), TX(2), ({ const Value t301254 = q3_122942; ({ const Value t301255[] = {TX(2652), t_122941}; invoke(t301254, NM(2515), SITE(203341), t301255, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t301260 = (num(b_122944) - 0.05); f6778(p_122940, TX(2651), 1.72, Value(t301260), 1.16, made(SHAPE(3214), {t_122941, Value((-1.0)), TX(1379), listed({({ const Value t301256[] = {Value(0.06), Value(0.33), u_122943}; call(G.mix38_6624, undefined, t301256, uint32_t(3)); }), ({ const Value t301257[] = {Value((-0.6)), Value((-0.37)), u_122943}; call(G.mix38_6624, undefined, t301257, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4985), ({ const Value t301258 = q3_122942; ({ const Value t301259[] = {TX(2651), t_122941}; invoke(t301258, NM(2515), SITE(203342), t301259, uint32_t(2)); }); }), (less(u_122943, Value(0.6), 0) ? TX(3003) : TX(4836)), Value(1.2), TX(4957)})); });
double y_122945 = (num(b_122944) - 0.5);
(void)({ const Value t301261 = p_122940; ({ const Value t301262[] = {listed({listed({Value(0.8), Value(y_122945)}), listed({Value(1.32), Value((y_122945 - ((0.01 * (1.0 - num(u_122943))) * 3.0)))}), listed({Value(1.32), Value(((y_122945 + 0.05) - (0.03 * (1.0 - num(u_122943)))))}), listed({Value(0.8), Value((y_122945 + 0.05))})}), ({ const Value t301263 = p_122940; ({ const Value t301264[] = {Value(0.0), Value(y_122945), Value(0.0), Value((y_122945 + 0.05)), listed({Value(0.0), TX(4471)}), listed({Value(0.5), TX(5025)}), listed({Value(1.0), TX(4471)})}; invoke(t301263, NM(127), SITE(203343), t301264, uint32_t(7)); }); }), G.INK22_6622, Value(0.004)}; invoke(t301261, NM(124), SITE(203344), t301262, uint32_t(4)); }); });
for (Walk t301265(listed({Value(0.92), Value(1.2)})); t301265.next();) { Value a2_122946 = t301265.now();
(void)({ const Value t301266 = p_122940; ({ const Value t301267[] = {a2_122946, Value((y_122945 + 0.024)), Value(0.012), TX(4786), Value(0.0)}; invoke(t301266, NM(171), SITE(203345), t301267, uint32_t(5)); }); });
}
(void)({ double t301268 = (num(b_122944) - 0.475); f6786(p_122940, TX(4985), Value(0.76), Value(t301268), Value(0.0), 1.2, made(SHAPE(1193), {TX(18606), Value(0.5)})); });
return undefined;
}
// who 192526
Value w23302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_123145 = c[0]; Value t301823 = c[1]; if (t301823.undef()) t301823 = get(S44_123145, NM(76), SITE(203776)); Value name_123146 = t301823; Value t301824 = c[2]; if (t301824.undef()) t301824 = Value(array()); Value more8_123147 = t301824; Value t301825 = c[3]; if (t301825.undef()) t301825 = TX(2); Value set8_123148 = t301825; 
Value l_123149 = ({ const Value t301826[] = {({ const Value t301833 = ({ const Value t301831 = ({ const Value t301830 = ({ Value t301828; t301828 = ({ const Value t301829 = get(S44_123145, NM(2041), SITE(203777)); if (t301829.none()) goto L301827; element(t301829, name_123146); }); L301827: t301828; }); truthy(t301830) ? t301830 : TX(2); }); ({ const Value t301832[] = {TX(67)}; invoke(t301831, NM(20), SITE(203778), t301832, uint32_t(1)); }); }); ({ const Value t301834[] = {global(NM(332), SITE(203779))}; invoke(t301833, NM(70), SITE(203780), t301834, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203781)), t301826, uint32_t(1)); });
(void)({ Value t301835 = get(S44_123145, NM(210), SITE(203782)); f23303(t301835, get(S44_123145, NM(76), SITE(203783)), name_123146, l_123149); });
(void)f23303(more8_123147, set8_123148, name_123146, l_123149);
return l_123149;
}
// line 192581
Value w23312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_123169 = c[0]; 
(void)({ const Value t301915 = ({ const Value t301913 = get(self, NM(2338), SITE(203883)); ({ const Value t301914[] = {TX(18654)}; invoke(t301913, NM(2590), SITE(203884), t301914, uint32_t(1)); }); }); ({ const Value t301916[] = {Value(function(w23313, "", 1, {}, 2))}; invoke(t301915, NM(21), SITE(203885), t301916, uint32_t(1)); }); });
Value p_123170 = ({ const Value t301917 = global(NM(5), SITE(203886)); ({ const Value t301918[] = {TX(2594)}; invoke(t301917, NM(41), SITE(203887), t301918, uint32_t(1)); }); });
(void)({ const Value t301920 = glue({TX(5281), (truthy(element(q2_123169, 0.0)) ? (({ Value t301919 = element(q2_123169, 0.0); equal(t301919, get(self, NM(1313), SITE(203888))); }) ? TX(14340) : TX(2)) : (equal(element(q2_123169, 3.0), TX(16074)) ? TX(18655) : TX(18656)))}); set(p_123170, NM(2566), t301920, SITE(203889)); t301920; });
(void)({ const Value t301928 = glue({(truthy(({ const Value t301925 = element(q2_123169, 0.0); !truthy(t301925) ? t301925 : Value(({ Value t301924 = element(q2_123169, 0.0); !equal(t301924, get(self, NM(1313), SITE(203891))); })); })) ? glue({TX(14165), ({ const Value t301921 = self; ({ const Value t301922[] = {({ const Value t301923[] = {element(q2_123169, 0.0)}; call(G.NAME3_6690, undefined, t301923, uint32_t(1)); })}; invoke(t301921, NM(140), SITE(203890), t301922, uint32_t(1)); }); }), TX(6835)}) : TX(2)), ({ const Value t301926 = self; ({ const Value t301927[] = {element(q2_123169, 1.0)}; invoke(t301926, NM(140), SITE(203892), t301927, uint32_t(1)); }); })}); set(p_123170, NM(108), t301928, SITE(203893)); t301928; });
(void)({ const Value t301929 = get(self, NM(2338), SITE(203894)); ({ const Value t301930[] = {p_123170}; invoke(t301929, NM(2565), SITE(203895), t301930, uint32_t(1)); }); });
(void)({ const Value t301931 = element(q2_123169, 0.0); set(self, NM(1313), t301931, SITE(203896)); t301931; });
if (!truthy(get(self, NM(765), SITE(203897)))) {
(void)({ Value t301933; t301933 = ({ const Value t301934 = get(get(self, NM(3876), SITE(203898)), NM(2398), SITE(203899)); if (t301934.none()) goto L301932; ({ const Value t301935[] = {get(self, NM(80), SITE(203900)), element(q2_123169, 0.0), element(q2_123169, 1.0), get(self, NM(76), SITE(203901))}; invoke(t301934, NM(1182), SITE(203902), t301935, uint32_t(4)); }); }); L301932: t301933; });
}
(void)({ const Value t301936 = get(self, NM(1518), SITE(203903)); ({ const Value t301937[] = {element(q2_123169, 0.0), Value((1.0 + (num(lengthOf(element(q2_123169, 1.0), SITE(203904))) * 0.055)))}; invoke(t301936, NM(1182), SITE(203905), t301937, uint32_t(2)); }); });
if (truthy(({ const bool t301938 = !truthy(element(q2_123169, 0.0)); !t301938 ? Value(t301938) : element(q2_123169, 2.0); }))) {
(void)({ const Value t301939 = get(self, NM(1518), SITE(203906)); ({ const Value t301940[] = {element(q2_123169, 2.0)}; invoke(t301939, NM(1834), SITE(203907), t301940, uint32_t(1)); }); });
}
(void)({ Value t301942 = get(self, NM(2338), SITE(203910)); ({ const Value t301941 = get(get(self, NM(2338), SITE(203908)), NM(4486), SITE(203909)); set(t301942, NM(2587), t301941, SITE(203911)); t301941; }); });
return undefined;
}
// function 193126
Value w23419(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123542 = c.fn->held_()[0]; const Value t_123551 = c.fn->held_()[1]; const Value o_123544 = c.fn->held_()[2];  Value p2_123552 = c[0]; 
return ({ const Value t302864 = ({ Value t302863 = G.LAND3_6743; element(t302863, get(q2_123542, NM(104), SITE(204604))); }); ({ const Value t302865[] = {p2_123552, t_123551, o_123544}; invoke(t302864, NM(780), SITE(204605), t302865, uint32_t(3)); }); });
}
// function 193263
Value w23449(const Call& c) { Globals& G = *now_; (void)c;     Value p3_123633 = c[0]; 
return ({ const Value t303017[] = {p3_123633, made(SHAPE(1035), {TX(18836)})}; call(G.mug_2465, undefined, t303017, uint32_t(2)); });
}
// function 193645
Value w23525(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_123793 = c.fn->held_()[0]; const Value app_123778 = c.fn->held_()[1];  Value e_123794 = c[0]; 
Value b_123795 = ({ Value t303482; t303482 = ({ const Value t303483 = get(e_123794, NM(3895), SITE(204962)); const Value t303484 = get(t303483, NM(2615), SITE(204963)); if (t303484.none()) goto L303481; ({ const Value t303485[] = {TX(18905)}; call(t303484, t303483, t303485, uint32_t(1)); }); }); L303481: t303482; });
if (truthy(({ const Value t303486 = b_123795; truthy(t303486) ? t303486 : Value(!equal(n3_123793, TX(5109))); }))) {
(void)({ Value t303488; t303488 = ({ const Value t303489 = app_123778; const Value t303490 = get(t303489, NM(4496), SITE(204964)); if (t303490.none()) goto L303487; ({ const Value t303491[] = {Value(equal(n3_123793, TX(5109)))}; call(t303490, t303489, t303491, uint32_t(1)); }); }); L303487: t303488; });
}
Value o_123796 = ({ Value t303493; t303493 = ({ const Value t303494 = get(e_123794, NM(3895), SITE(204965)); const Value t303495 = get(t303494, NM(2615), SITE(204966)); if (t303495.none()) goto L303492; ({ const Value t303496[] = {TX(18906)}; call(t303495, t303494, t303496, uint32_t(1)); }); }); L303492: t303493; });
if (truthy(({ const Value t303497 = o_123796; truthy(t303497) ? t303497 : Value(!equal(n3_123793, TX(5109))); }))) {
(void)({ Value t303499; t303499 = ({ const Value t303500 = get(G.Runs_6035, NM(219), SITE(204967)); if (t303500.none()) goto L303498; ({ const Value t303501[] = {Value((equal(n3_123793, TX(5109)) ? num(get(get(o_123796, NM(105), SITE(204968)), NM(1028), SITE(204969))) : 0.0))}; invoke(t303500, NM(2966), SITE(204970), t303501, uint32_t(1)); }); }); L303498: t303499; });
}
return undefined;
}
// function 193908
Value w23553(const Call& c) { (void)c;   const Value c2_123839 = c.fn->held_()[0];  Value x_123844 = c[0]; 
return Value(({ Value t303844 = get(x_123844, NM(80), SITE(205364)); equal(t303844, get(c2_123839, NM(2148), SITE(205365))); }));
}
// function 194792
Value w23777(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124283 = c.fn->held_()[0];  Value l_124284 = c[0]; 
return ({ const Value t305378 = G.store4_5170; ({ const Value t305379[] = {({ const Value t305380[] = {i_124283, l_124284}; call(G.bestKey_6816, undefined, t305380, uint32_t(2)); }), null}; invoke(t305378, NM(75), SITE(206986), t305379, uint32_t(2)); }); });
}
// function 194862
Value w23783(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_124295 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_124296 = c[0]; Value i_124297 = c[1]; 
if ((Jmod(num(i_124297), 2.0) == 0.0)) {
(void)({ const Value t305410 = G.rum_7199; ({ const Value t305411[] = {Value(Jmax(50.0, num(q2_124296))), Value(0.75), Value(0.6), at19_124295->v}; invoke(t305410, NM(860), SITE(207016), t305411, uint32_t(4)); }); });
}
(void)(at19_124295->v = add(at19_124295->v, q2_124296));
return undefined;
}
// overHeat 195105
Value w23792(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ Value t305646; t305646 = ({ const Value t305647 = get(G.tour_7129, NM(2540), SITE(207202)); if (t305647.none()) goto L305645; get(t305647, NM(555), SITE(207203)); }); L305645: t305646; })) ? get(G.tour_7129, NM(2540), SITE(207201)) : null);
}
// R6 196476
Value f24018(Value k_124607) { Globals& G = *now_; 
return ({ const Value t306935 = G.RULES_4805; ({ const Value t306936[] = {Value(function(w24019, "", 1, {k_124607}, 2))}; invoke(t306935, NM(208), SITE(208425), t306936, uint32_t(1)); }); });
}
// display 196652
Value w24094(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307360 = ({ const bool t307355 = (((((((((({ Value t307352 = get(get(G.tour_7129, NM(76), SITE(208758)), NM(656), SITE(208759)); equal(t307352, get(G.TOUR_5588, NM(656), SITE(208760))); }) && !truthy(get(get(G.S43_6810, NM(233), SITE(208761)), NM(1087), SITE(208762)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208763)), NM(424), SITE(208764)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208765)), NM(2306), SITE(208766)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208767)), NM(189), SITE(208768)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208769)), NM(271), SITE(208770)))) && equal(get(get(G.S43_6810, NM(233), SITE(208771)), NM(2584), SITE(208772)), Value(2.0))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208773)), NM(91), SITE(208774)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208775)), NM(4530), SITE(208776)))) && !truthy(get(get(G.S43_6810, NM(233), SITE(208777)), NM(4529), SITE(208778)))); !t307355 ? Value(t307355) : ({ const Value t307353 = G.TOUCH_7107; ({ const Value t307354[] = {Value(function(w24095, "", 1, {}, 2))}; invoke(t307353, NM(529), SITE(208779), t307354, uint32_t(1)); }); }); }); !truthy(t307360) ? t307360 : ({ const Value t307358 = ({ const Value t307356 = global(NM(50), SITE(208780)); ({ const Value t307357[] = {G.SPEED2_323}; invoke(t307356, NM(112), SITE(208781), t307357, uint32_t(1)); }); }); ({ const Value t307359[] = {Value(function(w24096, "", 1, {}, 2))}; invoke(t307358, NM(529), SITE(208782), t307359, uint32_t(1)); }); }); });
}
// function 196696
Value w24107(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_124710 = c.fn->held_()[0];   
if (truthy(({ const bool t307442 = !G.clicked_7119; !t307442 ? Value(t307442) : get(element(q2_124710, 0.0), NM(2017), SITE(208841)); }))) {
(void)({ const Value t307443 = element(q2_124710, 0.0); invoke(t307443, NM(4495), SITE(208842), nullptr, uint32_t(0)); });
}
return undefined;
}
// venue 197286
Value w24163(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_7130;
}
// covered 197292
Value w24176(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_7036));
}
// dragging 197343
Value w24196(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(get(G.S43_6810, NM(654), SITE(209296))) || equal(get(G.pick6_7139, NM(603), SITE(209297)), TX(5140))));
}
// function 197797
Value w24281(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_6950, undefined, nullptr, uint32_t(0));
}
// function 198894
Value w24344(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124987 = c.fn->held_()[0];   
Value w_124988 = get(get(b_124987, NM(105), SITE(209980)), NM(762), SITE(209981));
if (equal(w_124988, TX(3356))) {
(void)({ const Value t308767 = TX(3356); set(G.pick6_7139, NM(603), t308767, SITE(209982)); t308767; });
}
(void)f6877((equal(w_124988, TX(3356)) ? TX(3063) : w_124988), undefined);
(void)call(G.begin3_8561, undefined, nullptr, uint32_t(0));
if (equal(w_124988, TX(3356))) {
(void)f6869(TX(3027), undefined);
}
return undefined;
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)w32, "leafwork.js:54 function"},
{(const void*)w82, "loads.js:62 function"},
{(const void*)f119, "traffic.js:347 wallfront"},
{(const void*)f125, "traffic.js:376 stack"},
{(const void*)f282, "carart.js:1457 parts4"},
{(const void*)w300, "carart.js:1466 function"},
{(const void*)f497, "germanyview.js:113 has10"},
{(const void*)f520, "germanydom.js:38 modern"},
{(const void*)w614, "bends.js:19 sweep"},
{(const void*)w632, "road.js:72 function"},
{(const void*)f699, "road.js:26 journey"},
{(const void*)f748, "road.js:194 made5"}, {(const void*)w748, "road.js:194 made5"},
{(const void*)f764, "road.js:217 step5"}, {(const void*)w764, "road.js:217 step5"},
{(const void*)w778, "road.js:222 sky"},
{(const void*)f787, "roadkit.js:45 bendOf"},
{(const void*)w895, "roadcars.js:98 function"},
{(const void*)f954, "townlight.js:27 front"},
{(const void*)f1122, "fauna.js:213 at19"},
{(const void*)f1160, "wildkin.js:96 legs"},
{(const void*)f1236, "stationkinds.js:155 slabPosts"},
{(const void*)w1250, "roadstop.js:29 function"},
{(const void*)g1360, "stationlocal.js:60 function"}, {(const void*)w1360, "stationlocal.js:60 function"},
{(const void*)w1363, "stationlocal.js:61 function"},
{(const void*)w1372, "stationlocal.js:65 function"},
{(const void*)g1533, "stationlocal.js:168 function"}, {(const void*)w1533, "stationlocal.js:168 function"},
{(const void*)g1537, "stationlocal.js:173 function"}, {(const void*)w1537, "stationlocal.js:173 function"},
{(const void*)g1670, "stationwild.js:62 function"}, {(const void*)w1670, "stationwild.js:62 function"},
{(const void*)f1692, "stationrest.js:39 resting"},
{(const void*)g1778, "stationmoonrest.js:22 function"}, {(const void*)w1778, "stationmoonrest.js:22 function"},
{(const void*)f1966, "roadposts.js:5 drawPost"},
{(const void*)w1985, "cloudpaint.js:209 f3"},
{(const void*)w2057, "shopwrecks.js:25 function"},
{(const void*)f2092, "roadcut.js:21 pt"},
{(const void*)w2104, "roadcut.js:39 function"},
{(const void*)w2401, "roadview.js:537 function"},
{(const void*)w2406, "roadview.js:554 function"},
{(const void*)w2422, "roadview.js:571 function"},
{(const void*)w2526, "roadview.js:779 function"},
{(const void*)f2563, "roadview.js:850 climb"},
{(const void*)w2664, "roadview.js:329 laneSign"},
{(const void*)f2780, "nevadaview.js:67 rigTrailer"}, {(const void*)w2780, "nevadaview.js:67 rigTrailer"},
{(const void*)w2787, "nevadaview.js:81 function"},
{(const void*)w2869, "nevadaland.js:68 function"},
{(const void*)w2888, "nevadaland.js:125 r"},
{(const void*)w2911, "nevadaland.js:161 function"},
{(const void*)w3027, "africaview.js:91 Y"},
{(const void*)w3123, "asiaview.js:154 function"},
{(const void*)f3139, "asiaview.js:180 mist2"},
{(const void*)f3159, "asiaview.js:417 dress3"}, {(const void*)w3159, "asiaview.js:417 dress3"},
{(const void*)f3264, "africaplaces.js:106 street3"},
{(const void*)w3270, "africaplaces.js:113 X"},
{(const void*)f3283, "floridaview.js:66 r4"},
{(const void*)w3485, "mooncity.js:97 function"},
{(const void*)w3489, "mooncity.js:106 function"},
{(const void*)f3515, "mooncity.js:116 t"},
{(const void*)f3640, "moonsky.js:33 put3"},
{(const void*)f3872, "japantokyo.js:146 screen3"},
{(const void*)f3873, "japantokyo.js:161 townhouse_"}, {(const void*)w3873, "japantokyo.js:161 townhouse_"},
{(const void*)w3919, "japantokyo.js:217 function"},
{(const void*)f4101, "bridges.js:19 rail4"},
{(const void*)w4167, "earth.js:77 function"},
{(const void*)w4175, "earth.js:83 function"},
{(const void*)w4192, "earth.js:90 function"},
{(const void*)f4194, "earth.js:93 W9"}, {(const void*)w4194, "earth.js:93 W9"},
{(const void*)w4252, "gorge.js:74 function"},
{(const void*)w4362, "roofs.js:153 function"},
{(const void*)f4391, "borewall.js:6 F6"},
{(const void*)f4393, "borewall.js:7 wall6"},
{(const void*)w4399, "borewall.js:9 function"},
{(const void*)f4452, "sites.js:311 skin3"},
{(const void*)f4628, "form3.js:144 bf"}, {(const void*)w4628, "form3.js:144 bf"},
{(const void*)w4667, "form3.js:131 function"},
{(const void*)f4679, "form3.js:136 r5"},
{(const void*)f4691, "form3.js:171 hold2"},
{(const void*)w4794, "loose.js:35 function"},
{(const void*)f4840, "meet.js:41 foot8"},
{(const void*)f4924, "lines.js:7 X"},
{(const void*)f4930, "lines.js:12 picture3"},
{(const void*)w5133, "solid.js:69 function"},
{(const void*)w5139, "solid.js:71 function"},
{(const void*)w5159, "solid.js:80 function"},
{(const void*)f5293, "moonview.js:27 moonFolk"},
{(const void*)w5500, "board.js:69 function"},
{(const void*)w5562, "builder.js:31 function"},
{(const void*)f5622, "builder.js:34 start3"},
{(const void*)w5674, "story.js:524 standing3"},
{(const void*)f5694, "story.js:530 n3"}, {(const void*)w5694, "story.js:530 n3"},
{(const void*)w5741, "careerroad.js:46 hold"},
{(const void*)f5782, "career.js:258 on14"},
{(const void*)w5799, "career.js:353 function"},
{(const void*)w5808, "career.js:363 function"},
{(const void*)f5844, "career.js:435 offer"},
{(const void*)f5845, "career.js:440 grudgeOffers"},
{(const void*)f5896, "career.js:731 nextRound"},
{(const void*)f5920, "career.js:788 drop4"},
{(const void*)f5945, "career.js:869 endWeek"},
{(const void*)w5973, "career.js:929 function"},
{(const void*)w6108, "shopmarta.js:21 function"},
{(const void*)w6183, "shopollie.js:72 function"},
{(const void*)w6282, "shophome.js:48 function"},
{(const void*)w6364, "shopshed.js:123 function"},
{(const void*)w6385, "shopshed.js:143 view"},
{(const void*)w6540, "shoppaint.js:36 function"},
{(const void*)w6708, "shopdeal.js:100 function"},
{(const void*)w6750, "shopbig.js:52 at"},
{(const void*)f6884, "main.js:545 fuelOff"},
{(const void*)w6954, "units.js:17 set"},
{(const void*)w6957, "units.js:20 name"},
{(const void*)w7071, "draw.js:248 still"},
{(const void*)w7238, "dials2.js:194 function"},
{(const void*)w7316, "dials2.js:388 live"},
{(const void*)w7483, "dials.js:245 live"},
{(const void*)w7560, "dials.js:405 function"},
{(const void*)w7645, "dials.js:550 function"},
{(const void*)w7802, "clocks.js:347 lit"},
{(const void*)w7804, "report.js:6 now"},
{(const void*)w7887, "leafwork.js:14 span2"},
{(const void*)w7898, "roadshape.js:21 farOf"},
{(const void*)w7972, "paint.js:84 draw"},
{(const void*)w8021, "loads.js:34 function"},
{(const void*)w8079, "traffic.js:9 pp"},
{(const void*)w8161, "traffic.js:187 nose"},
{(const void*)w8214, "traffic.js:283 lid"},
{(const void*)w8248, "traffic.js:345 trailer"},
{(const void*)w8252, "traffic.js:353 back"},
{(const void*)w8255, "traffic.js:357 back"},
{(const void*)w8298, "traffic.js:435 back"},
{(const void*)w8556, "bones.js:5 add"},
{(const void*)w8558, "bones.js:5 dot"},
{(const void*)w8563, "bones.js:8 armTo"},
{(const void*)w8575, "bones.js:29 fine"},
{(const void*)w8612, "dusk.js:32 function"},
{(const void*)w8643, "carart.js:1429 moveTo"},
{(const void*)w8696, "carart.js:1505 fingers"},
{(const void*)w8783, "young.js:586 bonnet"},
{(const void*)w8903, "street.js:416 function"},
{(const void*)f9052, "cars3.js:382 q2"},
{(const void*)w9053, "cars3.js:382 function"},
{(const void*)w9069, "cars2.js:85 rear"},
{(const void*)w9161, "hoods.js:46 draw"},
{(const void*)w9207, "hoods.js:104 draw"},
{(const void*)w9458, "water.js:64 function"},
{(const void*)w9650, "pumproofs.js:20 h"},
{(const void*)w9778, "alpsview.js:42 hospice"},
{(const void*)w9903, "germanysights.js:66 tallship"},
{(const void*)f9987, "germanyland.js:37 tr"},
{(const void*)w9993, "germanyland.js:45 stacks"},
{(const void*)w9998, "germanyland.js:50 hall"},
{(const void*)w10026, "germanyland.js:111 shade3"},
{(const void*)w10135, "germanylittles.js:103 function"},
{(const void*)w10186, "roadkit.js:31 policeAt"},
{(const void*)w10274, "openland.js:16 lift"},
{(const void*)w10298, "townside.js:24 constructor"},
{(const void*)w10462, "roadhorn.js:43 mind"},
{(const void*)w10505, "roadfast.js:53 badge"},
{(const void*)w10598, "roadclose.js:86 aisle"},
{(const void*)w10642, "roadroom.js:29 others"},
{(const void*)f10702, "roadhand.js:98 ok2"},
{(const void*)w10709, "roadhand.js:114 waits"},
{(const void*)w10921, "roadage.js:91 function"},
{(const void*)w10945, "roadage.js:132 drip2"},
{(const void*)w11165, "roadbeasts.js:31 dome"},
{(const void*)w11275, "roadstop.js:80 front2"},
{(const void*)w11336, "restplace.js:16 lookOf3"},
{(const void*)w11389, "stationrest.js:30 function"},
{(const void*)g11441, "stationplays.js:97 function"}, {(const void*)w11441, "stationplays.js:97 function"},
{(const void*)g11487, "stationplays.js:123 function"}, {(const void*)w11487, "stationplays.js:123 function"},
{(const void*)w11536, "stationlife.js:72 me"},
{(const void*)w11632, "stationlife.js:185 function"},
{(const void*)w11661, "stationlife.js:219 function"},
{(const void*)w11672, "stationlife.js:229 function"},
{(const void*)w11749, "stationlife.js:267 grill"},
{(const void*)w11758, "roadsky.js:51 pieces"},
{(const void*)w11768, "roadsky.js:79 blink"},
{(const void*)w11775, "africabeasts.js:78 function"},
{(const void*)w11849, "shopthings.js:1 gearbox"},
{(const void*)w11877, "shopthings.js:1 vice"},
{(const void*)w11894, "cloudpaint.js:64 function"},
{(const void*)w11972, "clouds.js:147 lot"},
{(const void*)w11994, "weather.js:52 seeing"},
{(const void*)w12031, "weather.js:196 function"},
{(const void*)w12167, "weatherview.js:89 function"},
{(const void*)w12197, "weatherview.js:187 grit"},
{(const void*)w12223, "shopthings.js:36 glow"},
{(const void*)w12270, "shopthings.js:114 function"},
{(const void*)w12301, "shopthings.js:138 function"},
{(const void*)f12321, "shopwrecks.js:67 turn8"},
{(const void*)w12383, "cropforms.js:15 hoprow"},
{(const void*)w12459, "light.js:143 lerp3"},
{(const void*)w12481, "stills.js:15 constructor"},
{(const void*)w12482, "stills.js:16 begin"},
{(const void*)w12501, "roadview.js:75 solid"},
{(const void*)w12542, "roadview.js:153 turning"},
{(const void*)w12547, "roadview.js:158 function"},
{(const void*)w12591, "alpssights.js:42 function"},
{(const void*)w12601, "alpssights.js:57 malga"},
{(const void*)w12624, "alpssights.js:97 bighotel"},
{(const void*)w12774, "alpslittles.js:8 heap2"},
{(const void*)w12783, "alpslittles.js:25 function"},
{(const void*)f12796, "alpslittles.js:47 r4"},
{(const void*)w12894, "nevadaview.js:46 function"},
{(const void*)w12971, "nevadaview.js:272 pronghorn"},
{(const void*)w12978, "nevadaview.js:277 tortoise"},
{(const void*)w12993, "nevadaview.js:290 verse"},
{(const void*)f13019, "nevadaview.js:350 mat5"},
{(const void*)w13162, "nevadasights.js:17 function"},
{(const void*)w13187, "nevadasights.js:42 function"},
{(const void*)w13224, "nevadasights.js:81 function"},
{(const void*)w13287, "nevadasights.js:155 function"},
{(const void*)w13342, "nevadalittles.js:60 petroglyphs"},
{(const void*)w13369, "nevadalittles.js:94 gardeners"},
{(const void*)w13461, "nevadacity.js:11 function"},
{(const void*)w13482, "nevadacity.js:58 function"},
{(const void*)w13483, "nevadacity.js:64 lightvault"},
{(const void*)w13511, "nevadacity.js:121 rafts"},
{(const void*)w13541, "africaplants.js:7 cushion2"},
{(const void*)f13549, "africaplants.js:16 h4"},
{(const void*)w13566, "africaplants.js:29 karoobush"},
{(const void*)w13732, "africaview.js:18 function"},
{(const void*)w13767, "africaview.js:50 hippos"},
{(const void*)w13793, "africaview.js:71 function"},
{(const void*)w13795, "africaview.js:73 function"},
{(const void*)w13806, "africaview.js:150 room"},
{(const void*)w13821, "stalls.js:9 function"},
{(const void*)w13862, "africamarket.js:15 function"},
{(const void*)w13895, "africamarket.js:40 function"},
{(const void*)w13938, "asiaview.js:30 function"},
{(const void*)w13968, "asiaview.js:61 ohi"},
{(const void*)w13970, "asiaview.js:63 banj"},
{(const void*)w14006, "asiaview.js:220 function"},
{(const void*)w14070, "asiaview.js:358 kmstone"},
{(const void*)w14125, "asiaplaces.js:15 treefern"},
{(const void*)w14168, "asiaplaces.js:181 hillvilla"},
{(const void*)w14206, "asiaplaces.js:219 cyclos"},
{(const void*)w14315, "africaplaces.js:182 function"},
{(const void*)w14514, "asia.js:22 delta"},
{(const void*)w14520, "asia.js:33 mm"},
{(const void*)w14753, "floridaplaces.js:11 function"},
{(const void*)w14871, "floridaplaces.js:235 function"},
{(const void*)w15042, "moonlock.js:29 stateOf"},
{(const void*)f15102, "moonstamp.js:62 r4"},
{(const void*)w15119, "moonstamp.js:82 tree"},
{(const void*)f15137, "moontown.js:30 r4"},
{(const void*)w15158, "moontown.js:57 slide"},
{(const void*)f15353, "moonsights.js:9 r4"},
{(const void*)w15433, "dreamview.js:99 blinker"},
{(const void*)f15464, "dreamview.js:141 g"},
{(const void*)w15530, "japankit.js:21 function"},
{(const void*)w15669, "japansights.js:14 pole2"},
{(const void*)w15696, "japanplaces.js:36 function"},
{(const void*)w15700, "japanplaces.js:40 toriipath"},
{(const void*)f15771, "japanlittles.js:18 rgbOf"},
{(const void*)f15855, "japanlittles.js:109 one11"}, {(const void*)w15855, "japanlittles.js:109 one11"},
{(const void*)w15877, "japanlittles.js:133 boars"},
{(const void*)w16089, "earth.js:20 pines"},
{(const void*)w16092, "earth.js:32 fanOf"},
{(const void*)w16102, "earth.js:96 edgeOf3"},
{(const void*)w16111, "gorge.js:36 kindAt2"},
{(const void*)f16128, "roofs.js:7 e"},
{(const void*)w16200, "rails.js:18 closer"},
{(const void*)f16227, "rails.js:69 place9"},
{(const void*)w16250, "borewall.js:4 dim9"},
{(const void*)w16280, "sites.js:43 pickup"},
{(const void*)w16336, "sites.js:125 conc"},
{(const void*)w16376, "sites.js:171 up"},
{(const void*)w16415, "sites.js:256 function"},
{(const void*)f16445, "stop.js:14 a2"}, {(const void*)w16445, "stop.js:14 a2"},
{(const void*)w16507, "moon.js:23 function"},
{(const void*)f16568, "moon.js:81 hoop"},
{(const void*)w16599, "moon.js:112 function"},
{(const void*)w16910, "skyline.js:5 asia"},
{(const void*)w16961, "scene.js:68 lowAt"},
{(const void*)f16978, "scene.js:104 f3"},
{(const void*)f17036, "scene.js:195 at19"}, {(const void*)w17036, "scene.js:195 at19"},
{(const void*)w17178, "scene.js:312 function"},
{(const void*)w17210, "scene.js:367 function"},
{(const void*)w17237, "scene.js:394 function"},
{(const void*)w17257, "scene.js:435 rise"},
{(const void*)w17449, "maker.js:15 function"},
{(const void*)w17528, "herd.js:24 function"},
{(const void*)w17576, "moonview.js:85 function"},
{(const void*)w17703, "hall.js:9 function"},
{(const void*)w17746, "view.js:62 function"},
{(const void*)w17793, "view.js:120 stir"},
{(const void*)w17987, "scene.js:160 next"},
{(const void*)f18248, "strip.js:95 side8"},
{(const void*)w18324, "garage.js:38 function"},
{(const void*)f18334, "garage.js:50 set8"},
{(const void*)w18508, "eveningroad.js:15 want"},
{(const void*)w18556, "evening.js:95 hand"},
{(const void*)w18559, "evening.js:102 news"},
{(const void*)w18656, "crowd.js:278 decode"},
{(const void*)w18671, "crowd.js:314 function"},
{(const void*)w18691, "surroundlife.js:23 function"},
{(const void*)w18960, "surround.js:95 function"},
{(const void*)w18984, "surround.js:120 function"},
{(const void*)w18998, "surround.js:135 function"},
{(const void*)w19061, "surround.js:190 function"},
{(const void*)w19244, "radio.js:28 clock8"},
{(const void*)g19299, "announcer.js:64 function"}, {(const void*)w19299, "announcer.js:64 function"},
{(const void*)w19308, "announcer.js:69 function"},
{(const void*)w19345, "announcer.js:103 function"},
{(const void*)w19351, "announcer.js:104 function"},
{(const void*)w19356, "announcer.js:108 wipe"},
{(const void*)w19568, "venue.js:177 pools"},
{(const void*)w19650, "roadaid.js:47 step"},
{(const void*)w19833, "tour.js:168 against"},
{(const void*)w19850, "tour.js:225 function"},
{(const void*)w19908, "tour.js:317 function"},
{(const void*)w19950, "hello.js:30 function"},
{(const void*)w19968, "hello.js:41 turn"},
{(const void*)w19971, "hello.js:44 lay"},
{(const void*)w20034, "pad.js:63 function"},
{(const void*)w20138, "builder.js:10 partsOf2"},
{(const void*)w20256, "story.js:237 none"},
{(const void*)w20265, "story.js:252 only"},
{(const void*)w20305, "story.js:312 tease"},
{(const void*)w20365, "story.js:418 set"},
{(const void*)w20376, "story.js:432 log"},
{(const void*)w20378, "story.js:435 only"},
{(const void*)w20499, "career.js:208 odoCurve"},
{(const void*)w20608, "career.js:461 show"},
{(const void*)w20766, "career.js:599 sit"},
{(const void*)w20771, "career.js:604 function"},
{(const void*)w20809, "career.js:650 hopeless"},
{(const void*)w20922, "career.js:1009 function"},
{(const void*)w20963, "career.js:1026 function"},
{(const void*)f20987, "career.js:1043 one11"},
{(const void*)w21029, "career.js:1073 settle"},
{(const void*)w21132, "shoprudy.js:61 function"},
{(const void*)w21142, "shoprudy.js:66 function"},
{(const void*)w21184, "shopcar.js:33 function"},
{(const void*)w21214, "shopmarta.js:40 function"},
{(const void*)w21287, "shopunder.js:23 function"},
{(const void*)w21364, "shopollie.js:112 function"},
{(const void*)w21394, "shopollie.js:177 function"},
{(const void*)w21672, "shopshed.js:5 things"},
{(const void*)w21752, "shopshed.js:113 brought"},
{(const void*)w21811, "shopacts.js:167 onlooker"},
{(const void*)w21821, "shopacts.js:169 at"},
{(const void*)w21860, "shoplife.js:25 at"},
{(const void*)w21880, "shoplife.js:31 function"},
{(const void*)w22215, "shopdeal.js:54 function"},
{(const void*)w22241, "shopdeal.js:106 function"},
{(const void*)w22297, "shopfilm.js:44 done"},
{(const void*)w22307, "firstplaces.js:7 rng7"},
{(const void*)w22311, "firstplaces.js:12 function"},
{(const void*)w22318, "firstplaces.js:16 wet6"},
{(const void*)w22395, "firstplaces.js:158 function"},
{(const void*)w22542, "tin.js:46 count"},
{(const void*)w22568, "tin.js:95 slips"},
{(const void*)w22599, "lastweek.js:40 calendar"},
{(const void*)w22699, "weekcard.js:101 function"},
{(const void*)w22778, "weekcard.js:150 function"},
{(const void*)w22786, "weekcard.js:156 function"},
{(const void*)w22909, "storyart.js:57 function"},
{(const void*)w22923, "storyart.js:68 function"},
{(const void*)w22954, "storyart.js:92 function"},
{(const void*)w23075, "storyart.js:146 live"},
{(const void*)w23081, "storyart.js:149 function"},
{(const void*)w23162, "storyart.js:195 live"},
{(const void*)w23207, "storyart.js:210 teonear"},
{(const void*)w23217, "storyart.js:214 bolts"},
{(const void*)w23233, "storyart.js:219 twohold"},
{(const void*)w23236, "storyart.js:219 live"},
{(const void*)w23302, "storyview.js:32 who"},
{(const void*)w23312, "storyview.js:45 line"},
{(const void*)w23419, "roadcards.js:59 function"},
{(const void*)w23449, "roadcards.js:81 function"},
{(const void*)w23525, "careerview.js:73 function"},
{(const void*)w23553, "careerview.js:122 function"},
{(const void*)w23777, "main.js:113 function"},
{(const void*)w23783, "main.js:127 function"},
{(const void*)w23792, "main.js:178 overHeat"},
{(const void*)f24018, "main.js:425 R6"},
{(const void*)w24094, "main.js:474 display"},
{(const void*)w24107, "main.js:484 function"},
{(const void*)w24163, "main.js:552 venue"},
{(const void*)w24176, "main.js:553 covered"},
{(const void*)w24196, "main.js:559 dragging"},
{(const void*)w24281, "main.js:634 function"},
{(const void*)w24344, "main.js:824 function"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
